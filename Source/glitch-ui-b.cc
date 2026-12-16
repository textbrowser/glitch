/*
** Copyright (c) 2015 - 10^10^10, Alexis Megas.
** All rights reserved.
**
** Redistribution and use in source and binary forms, with or without
** modification, are permitted provided that the following conditions
** are met:
** 1. Redistributions of source code must retain the above copyright
**    notice, this list of conditions and the following disclaimer.
** 2. Redistributions in binary form must reproduce the above copyright
**    notice, this list of conditions and the following disclaimer in the
**    documentation and/or other materials provided with the distribution.
** 3. The name of the author may not be used to endorse or promote products
**    derived from Glitch without specific prior written permission.
**
** GLITCH IS PROVIDED BY THE AUTHOR ``AS IS'' AND ANY EXPRESS OR
** IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES
** OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE DISCLAIMED.
** IN NO EVENT SHALL THE AUTHOR BE LIABLE FOR ANY DIRECT, INDIRECT,
** INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT
** NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE,
** DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY
** THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT
** (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF
** GLITCH, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
*/

#include <QFileDialog>
#include <QProgressBar>
#include <QSettings>
#include <QToolButton>

#include "Arduino/glitch-object-function-arduino.h"
#include "glitch-preferences.h"
#include "glitch-recent-diagram.h"
#include "glitch-recent-diagrams-view.h"
#include "glitch-serial-port-window.h"
#include "glitch-ui.h"
#include "glitch-variety.h"
#include "glitch-view.h"
#include "ui_glitch-errors-dialog.h"

QList<glitch_object *> glitch_ui::copySelected
(QGraphicsView *view,
 QList<QPointF> *points,
 const bool deselectOriginal,
 const bool selected)
{
  QList<glitch_object *> objects;

  if(!view || !view->scene())
    return objects;

  QApplication::setOverrideCursor(QCursor(Qt::WaitCursor));

  auto const list
    (!selected ? view->scene()->items() : view->scene()->selectedItems());

  foreach(auto i, list)
    {
      if(!i)
	continue;

      auto proxy = qgraphicsitem_cast<glitch_proxy_widget *> (i);

      if(!proxy || proxy->isMandatory())
	continue;
      else if((!(proxy->flags() & QGraphicsItem::ItemIsSelectable) ||
	       !(proxy->isSelected())) &&
	      (selected))
	continue;

      auto object = proxy->object();

      if(!object)
	continue;

      auto const point(object->scenePos());
      glitch_object *clone = nullptr;

      if(qobject_cast<glitch_object_function_arduino *> (object))
	{
	  /*
	  ** Clone the real function.
	  */

	  object = qobject_cast<glitch_object_function_arduino *>
	    (object)->parentFunction();

	  if(!object)
	    object = proxy->object();

	  if(object)
	    {
	      clone = object->clone(nullptr);

	      if(clone)
		{
		  clone->setOriginalPosition(point);
		  clone->setProperty("clone-id", object->id());
		}
	    }
	}
      else
	{
	  clone = object->clone(nullptr);

	  if(clone)
	    clone->setProperty("clone-id", object->id());
	}

      if(deselectOriginal)
	proxy->setSelected(false);

      if(!clone)
	continue;

      objects << clone;

      if(points)
	points->append(point);
    }

  QApplication::restoreOverrideCursor();
  return objects;
}

QString glitch_ui::about(void) const
{
  return m_about.text();
}

#ifdef Q_OS_ANDROID
void glitch_ui::copyExamplesForAndroid(void)
{
  QApplication::setOverrideCursor(QCursor(Qt::WaitCursor));

  QDir dir(glitch_variety::homePath());

  dir.mkdir("Examples");
  dir = QDir("assets:/Examples");

  foreach(auto const &string, dir.entryList())
    if(!QFileInfo::exists(glitch_variety::homePath() +
			  QDir::separator() +
			  "Examples" +
			  QDir::separator() +
			  string))
      {
	QFile file(dir.absolutePath() + QDir::separator() + string);

	Q_UNUSED(file.copy(glitch_variety::homePath() +
			   QDir::separator() +
			   "Examples" +
			   QDir::separator() +
			   string));
      }

  QApplication::restoreOverrideCursor();
}
#endif

void glitch_ui::prepareRecentDiagramsView(void)
{
  auto pushButton = findChild<QPushButton *> ("recent-diagrams");

  if(pushButton)
    return;

  pushButton = new QPushButton(this);
  connect(pushButton,
	  SIGNAL(clicked(void)),
	  m_recentDiagramsView,
	  SIGNAL(openDiagram(void)));
  m_ui.tab->setPushButton(pushButton, 0);
  pushButton->setFlat(true);
  pushButton->setIcon(QIcon(":/open.png"));
  pushButton->setIconSize(QSize(24, 24));
  pushButton->setObjectName("recent-diagrams");
  pushButton->setToolTip(tr("Open Diagram(s)"));
}

void glitch_ui::prepareTab(void)
{
#ifdef Q_OS_ANDROID
  return;
#endif
  auto const index = m_ui.tab->indexOf(m_recentDiagramsView);

  if(index == -1)
    return;

  QApplication::setOverrideCursor(QCursor(Qt::WaitCursor));
  m_ui.tab->setTabsClosable(m_ui.tab->count() > 1);

  QList<QTabBar::ButtonPosition> const static list
    (QList<QTabBar::ButtonPosition> () << QTabBar::LeftSide
                                       << QTabBar::RightSide);

  for(int i = 0; i < list.size(); i++)
    {
      auto button = m_ui.tab->tabBar()->tabButton(index, list.at(i));

      if(button == nullptr || button->objectName() == "recent-diagrams")
	continue;

      button->deleteLater();
      m_ui.tab->tabBar()->setTabButton(index, list.at(i), nullptr);
    }

  QApplication::restoreOverrideCursor();
}

void glitch_ui::separate(const bool resize, glitch_view *view)
{
  if(!view)
    {
      /*
      ** Separation via a drag from the tab bar.
      */

      if(m_separatedWindow)
	{
	  m_separatedWindow->move(QCursor::pos() + QPoint(10, 10));
	  m_separatedWindow->showNormal();
	  m_separatedWindow->activateWindow();
	  m_separatedWindow->raise();
	}

      m_separatedWindow = nullptr;
      return;
    }

  m_ui.tab->removeTab(m_ui.tab->indexOf(view));

  auto window = new glitch_separated_diagram_window(this);

  connect(m_preferences,
	  &glitch_preferences::accepted,
	  window,
	  &glitch_separated_diagram_window::slotPreferencesAccepted);
  connect(window,
	  SIGNAL(copy(glitch_view *)),
	  this,
	  SLOT(slotCopy(glitch_view *)));
  connect(window,
	  SIGNAL(destroyed(QObject *)),
	  this,
	  SLOT(slotSeparatedWindowDestroyed(QObject *)),
	  Qt::QueuedConnection);
  connect(window,
	  SIGNAL(paste(glitch_view *)),
	  this,
	  SLOT(slotPaste(glitch_view *)));
  m_separatedWindow = m_separatedWindows[window] = window;
  window->setCentralWidget(view);
  view->separate();
  view->show();
  window->resize(view->size());

  if(view->hasChanged())
    window->setWindowTitle(tr("Glitch: %1 (*)").arg(view->fileNameOrName()));
  else
    window->setWindowTitle(tr("Glitch: %1").arg(view->fileNameOrName()));

  if(qobject_cast<QTabWidget *> (sender()))
    m_separatedWindow = window;
  else
    window->show();

  prepareActionWidgets();
  prepareStatusBar();
  prepareTab();
  prepareTabShortcuts();
  setWindowTitle(nullptr);
  slotAboutToShowTabsMenu();
  window->activateWindow();
  window->raise();
  resize ?
    QTimer::singleShot(500, window, SLOT(slotResizeToContents(void))) :
    (void) 0;
}

void glitch_ui::slotAboutToShowProjectMenu(void)
{
  m_ui.action_Generate_Source_Clipboard->setEnabled
    (QApplication::clipboard() && m_currentView);
}

void glitch_ui::slotAboutToShowRecentDiagrams(void)
{
  prepareRecentFiles();
}

void glitch_ui::slotCloseAllClosablePages(void)
{
  slotCloseAllDiagrams();
}

void glitch_ui::slotCloseAllDiagrams(void)
{
  for(int i = m_ui.tab->count() - 1; i >= 0; i--)
    if(qobject_cast<glitch_view *> (m_ui.tab->widget(i)))
      slotCloseDiagram(i);
}

void glitch_ui::slotCloseCurrentPage(void)
{
  slotCloseDiagram(m_ui.tab->currentIndex());
}

void glitch_ui::slotCloseOtherClosablePages(void)
{
  for(int i = m_ui.tab->count() - 1; i >= 0; i--)
    if(i != m_ui.tab->currentIndex())
      slotCloseDiagram(i);
}

void glitch_ui::slotGenerateSourceClipboard(void)
{
  if(m_currentView)
    m_currentView->generateSourceClipboard();
}

void glitch_ui::slotHideTearOffMenu(void)
{
  auto menu = qobject_cast<QMenu *> (sender());

#if (QT_VERSION >= QT_VERSION_CHECK(5, 7, 0))
#ifdef Q_OS_ANDROID
  if(menu)
    menu->hideTearOffMenu();
#else
  if(menu)
    menu->hide();
#endif
#else
  if(menu)
    menu->hide();
#endif
}

void glitch_ui::slotIDEUpload(void)
{
  if(m_currentView)
    m_currentView->upload();
}

void glitch_ui::slotIDEProcessFinished(void)
{
  if(m_currentView)
    m_ideProcessIndicator->setVisible(false);
}

void glitch_ui::slotIDEProcessStarted(void)
{
  if(m_currentView)
    m_ideProcessIndicator->setVisible(true);
}

void glitch_ui::slotIDETerminate(void)
{
  if(m_currentView)
    m_currentView->terminate();
}

void glitch_ui::slotIDEVerify(void)
{
  if(m_currentView)
    m_currentView->verify();
}

void glitch_ui::slotOpenDiagram(const QString &fileName)
{
  if(fileName.trimmed().isEmpty())
    return;

  QString error("");
  QString errors("");

  if(openDiagram(fileName, error))
    prepareActionWidgets();

  if(!error.isEmpty())
    errors.append
      (tr("An error occurred while processing "
	  "the file %1. (%2)\n\n").arg(fileName.trimmed()).arg(error));

  if(!errors.isEmpty())
    {
      QDialog dialog(this);
      Ui_glitch_errors_dialog ui;

      ui.setupUi(&dialog);
      ui.label->setText(tr("The following errors occurred."));
      ui.text->setPlainText(errors.trimmed());
#ifdef Q_OS_ANDROID
      dialog.showMaximized();
#endif
      dialog.exec();
    }
}

void glitch_ui::slotPrepareStatusBar(void)
{
  prepareStatusBar();
}

void glitch_ui::slotPrint(void)
{
  if(m_currentView)
    m_currentView->print();
}

void glitch_ui::slotRecentDiagramHovered(QAction *action)
{
  if(m_recentDiagramHoveredAction)
    {
      auto widget = qobject_cast<glitch_recent_diagram *>
	(m_recentDiagramHoveredAction);

      if(widget)
	widget->highlight(false);
    }

  auto widget = qobject_cast<glitch_recent_diagram *> (action);

  if(widget)
    widget->highlight(true);

  m_recentDiagramHoveredAction = action;
}

void glitch_ui::slotSaveAsPNG(void)
{
  if(!m_currentView || !m_currentView->scene())
    return;

  QFileDialog dialog
    (this, tr("Glitch: Save Current Diagram As PNG Image File(s)"));

  dialog.setAcceptMode(QFileDialog::AcceptSave);
  dialog.setDirectory(QDir::homePath());
  dialog.setFileMode(QFileDialog::Directory);
  dialog.setNameFilter("PNG Image Files (*.png)");
  dialog.setOption(QFileDialog::DontConfirmOverwrite, true);
  dialog.setOption(QFileDialog::DontUseNativeDialog);
  dialog.setWindowIcon(windowIcon());
#ifdef Q_OS_ANDROID
  dialog.showMaximized();
#endif

  if(dialog.exec() == QDialog::Accepted)
    {
      QApplication::setOverrideCursor(QCursor(Qt::WaitCursor));

      auto const image(m_currentView->snap());
      auto fileName(dialog.selectedFiles().value(0));
      auto name(m_currentView->name().trimmed());

      name.replace(QRegularExpression("[^a-zA-Z0-9_-]"), "_");

      while(name.contains("__"))
	name.replace("__", "_");

      name = name.isEmpty() ? "untitled" : name;
      fileName.append(QDir::separator());
      fileName.append(name);
      fileName.append(".png");
      image.save(fileName, "PNG", 100);

      int i = 0;

      foreach(auto object, m_currentView->scene()->allObjects())
	if(object)
	  {
	    auto const image(object->image());

	    if(image.isNull() == false)
	      {
		auto fileName(dialog.selectedFiles().value(0));

		fileName.append(QDir::separator());
		fileName.append(name);
		fileName.append("_");
		fileName.append(object->objectType());
		fileName.append("_");
		fileName.append(QString::number(i));
		fileName.append(".png");
		i += 1;
		image.save(fileName, "PNG", 100);
	      }
	  }

      QApplication::restoreOverrideCursor();
    }
}

void glitch_ui::slotSeparate(void)
{
  slotSeparate(m_currentView);
}

void glitch_ui::slotSeparatedWindowDestroyed(QObject *object)
{
  m_separatedWindows.remove(object);
}

void glitch_ui::slotShowRedoUndoStack(void)
{
  if(m_currentView)
    m_currentView->showRedoUndoStack();
}

void glitch_ui::slotShowSerialPortWindow(void)
{
  auto window = new glitch_serial_port_window(this);

  window->setAttribute(Qt::WA_DeleteOnClose);
#ifdef Q_OS_ANDROID
  window->showMaximized();
#else
  window->showNormal();
#endif
  window->activateWindow();
  window->raise();
}

void glitch_ui::slotShowTearOffMenu(void)
{
  auto toolButton = qobject_cast<QToolButton *> (sender());

#if (QT_VERSION >= QT_VERSION_CHECK(5, 7, 0))
#ifdef Q_OS_ANDROID
  if(toolButton && toolButton->menu())
    toolButton->menu()->showTearOffMenu();
#else
  if(toolButton)
    toolButton->showMenu();
#endif
#else
  if(toolButton)
    toolButton->showMenu();
#endif
}

void glitch_ui::slotSpecialTools(void)
{
  auto action = qobject_cast<QAction *> (sender());

  if(!action)
    return;

  if(!m_currentView || !m_currentView->scene())
    return;

  auto const type(action->data().toString());

  if(type == "adjust-all-sizes")
    m_currentView->slotAllWidgetsAdjustSize();
  else if(type == "adjust-sizes")
    m_currentView->scene()->slotSelectedWidgetsAdjustSize();
  else if(type == "compress-widgets")
    m_currentView->scene()->slotSelectedWidgetsCompress();
  else if(type == "disconnect-widgets")
    m_currentView->scene()->slotSelectedWidgetsDisconnect();
  else if(type == "edit-widgets")
    m_currentView->editWidgets();
  else if(type == "fonts")
    m_currentView->slotFonts();
  else if(type == "lock-positions")
    m_currentView->scene()->slotSelectedWidgetsLock();
  else if(type == "visible-all")
    m_currentView->slotAllWidgetsVisible();
  else if(type == "widget-properties")
    m_currentView->slotSelectedWidgetsProperties();
}

void glitch_ui::slotUniteAllDiagrams(void)
{
  QApplication::setOverrideCursor(QCursor(Qt::WaitCursor));

  QHashIterator<QObject *, QPointer<glitch_separated_diagram_window> >
    it(m_separatedWindows);

  while(it.hasNext())
    {
      it.next();

      if(!it.value())
	continue;

      auto view = it.value()->view();

      if(!view)
	continue;

      auto window = qobject_cast<QMainWindow *> (view->parentWidget());

      if(!window)
	continue;

      m_ui.tab->addTab(view, view->menuAction()->icon(), view->name());
      m_ui.tab->setCurrentWidget(view);
      m_ui.tab->setTabToolTip(m_ui.tab->indexOf(view), view->name());
      setTabText(view);
      setWindowTitle(view);
      view->unite();
      window->deleteLater();
    }

  m_separatedWindows.clear();
  prepareActionWidgets();
  prepareStatusBar();
  prepareTab();
  prepareTabShortcuts();
  slotAboutToShowTabsMenu();
  QApplication::restoreOverrideCursor();
}

void glitch_ui::slotViewStatusBar(void)
{
  QSettings().setValue
    ("preferences/status_bar", m_ui.action_View_Status_Bar->isChecked());
  statusBar() ? statusBar()->setVisible
    (QSettings().value("preferences/status_bar", true).toBool()) :
    (void) 0;
}

void glitch_ui::slotViewTabBar(void)
{
  QSettings().setValue
    ("preferences/tab_bar", m_ui.action_View_Tab_Bar->isChecked());
  m_ui.tab->tabBar()->setVisible
    (QSettings().value("preferences/tab_bar", true).toBool());
}

void glitch_ui::slotZoom(void)
{
  auto action = qobject_cast<QAction *> (sender());

  if(!action || !m_currentView)
    return;

  if(action == m_ui.action_Zoom_In)
    m_currentView->zoom(1);
  else if(action == m_ui.action_Zoom_Out)
    m_currentView->zoom(-1);
  else
    m_currentView->zoom(0);

  prepareStatusBar();
}
