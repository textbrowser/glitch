Glitch is a graphical lightweight interactive tool and compiler hybrid.
Generate Arduino software via beautiful graphical diagrams (blueprints).
Now with device readers and natural language processors!

<b>Version 2027.01.01 is the newest LTS release.</b><br>
<b>Version 2027.01.01 is the newest source release.</b>

<h3><b>Summary of Glitch</b></h3>

<ul>
<li>AMD, ARM, Apple Silicon, PowerPC, Sparc, etc.</li>
<li>ASH, or, a natural language shell.</li>
<li>Android, FreeBSD, Linux, MacOS, PiOS, Windows, etc.</li>
<li>Android-friendly design.</li>
<li>Apple Silicon!</li>
<li>Arduino, of course!</li>
<li>Available almost everywhere!</li>
<li>Configurable widgets.</li>
<li>Copy-and-paste.</li>
<li>Device displays!</li>
<li>Diagrams are recorded in portable SQLite databases.</li>
<li>Drag-and-drop.</li>
<li>Extensible with other frameworks.</li>
<li><b>G</b>raphical <b>l</b>ightweight <b>i</b>nteractive <b>t</b>ool and
    <b>c</b>ompiler <b>h</b>ybrid.</li>
<li>Infinite diagrams.</li>
<li>Mindful drawing.</li>
<li>Modern C++.</li>
<li>Qt 5.5.1 (PowerPC)!</li>
<li>Qt LTS.</li>
<li>Qt-only dependency.</li>
<li>Raspberry Pi!</li>
<li>Rich redo / undo stack.</li>
<li>Serial port readers and writers.</li>
<li>Tabbed edit windows!</li>
</ul>

<h3><b>Release Notes</b></h3>

<p>2027.01.01<p>
<ul>
<li>Added a semicolon to shiftIn() in
glitch_object_advanced_io_arduino::code().</li>
<li>An initial selection rectangle moves the first contacted widget.
  Corrected by initializing position members.</li>
<li>Allow adding of multiple objects via single drag-and-drop from
  structures tree.</li>
<li>ASH: allow return to empty command via down arrow.</li>
<li>Avoid infinite recursion in glitch_object::allObjects()
  by ignoring visited objects.</li>
<li>Canvas name will have invalid characters removed. Invalid
  characters are characters which may interfere with a file name.</li>
<li>Clear m_highlightingRules in
  glitch_syntax_highlighter::setKeywordsColors().</li>
<li>Close edit windows of flow-control objects if edit windows
  are not supported during redo / undo events.</li>
<li>Corrected Wire (Connect) and Wire (Disconnect) modes. Invalid
  items were highlighted on hover events.</li>
<li>Corrected Wire (Connect) and Wire (Disconnect) modes. Items
  must also be selectable.</li>
<li>Corrected glitch_floating_context_menu::setPushButtonColors() and
  glitch_floating_context_menu::slotActionChanged().
  Push-buttons are children of m_ui.property_frame.</li>
<li>Corrected glitch_object_arrow::glitch_object_arrow(). The
  text parameter must be first inspected for both "left"
  and "right".</li>
<li>Corrected glitch_object_random_arduino::code(): RANDOM
  created randomSeed().</li>
<li>Corrected glitch_object_random_arduino::isFullyWired():
  RANDOM_SEED has at most one input.</li>
<li>Corrected glitch_ui::openDiagram(() and glitch_view::open():
  the diagram file must be readable and writable.</li>
<li>Corrected glitch_view::glitch_view(): utilize projectType
  instead of m_projectType when creating m_scene.</li>
<li>Corrected initialization of Properties::CONSTANT_OTHER for
  Constant object.</li>
<li>Corrected invalid font verification in
  glitch_preferences::slotSelectFont().</li>
<li>Corrected tool tip for Serial.peek() object.</li>
<li>Create the local glitch directory before issuing
  QSettings::setPath().</li>
<li>Device reader: if a read size is negative one for a process
  device, launch the process after the specified interval expires
  instead of after 100 ms.</li>
<li>Device reader port: assume a port value of zero.</li>
<li>Device reader: do not attempt a TCP connection if the host
  is empty.</li>
<li>Device reader: limit the accumulated content read from the
  device before processing to 10 MiB.</li>
<li>Do not allow empty function names in User Functions.</li>
<li>Do not synchronize Find Objects tree if Find Objects is
  invisible.</li>
<li>Dragging while disconnecting wires caused termination. Removed
  m_wires from glitch_scene.</li>
<li>Happy New Year!</li>
<li>Initialize preferences/QT_STYLE_OVERRIDE to Fusion on
  MacOS and Windows if the setting is not defined.</li>
<li>Inspect proxy objects in glitch_object::cloneWires().</li>
<li>Inspect treeWidget() in glitch_find_objects_position_item::
  operator<().</li>
<li>MacOS deployment target (QMAKE_MACOSX_DEPLOYMENT_TARGET) is
  now 14.4 for Apple Silicon.</li>
<li>New swifty version-download file.</li>
<li>Prevent negative sizes in glitch_object::setProperties().
  Minimum of QSize(5, 5).</li>
<li>Prevent glitch_proxy_widget::setWidget() from setting
  a new widget if one has already been set.</li>
<li>Prefer QDir::mkpath() for creating the local glitch
  directories.</li>
<li>QPoint::isNull() is true if an object is located at (0, 0).
  A redo-undo event in glitch_alignment will not be recorded
  correctly for a widget positioned at (0, 0).</li>
<li>Qt 6.12.1 LTS on MacOS.</li>
<li>Recent files: regular files only.</li>
<li>Removed CocoaInitializer from MacOS.</li>
<li>Replaced the table in the Redo / Undo Stack panel with a
  QUndoView.</li>
<li>Retain shortcut states in glitch_docked_container::add(). Restore
  in glitch_docked_container::detach().</li>
<li>Sanitize the base file name (derived from the canvas name) in
  void glitch_ui::slotSaveAsPNG().</li>
<li>Scrolling through a combination box list via arrow keys
  moved the parent widget in the scene. Corrected.</li>
<li>Serial Port: disconnect on configuration error.</li>
<li>Serial Port: do not buffer more than 10 MiB of data on read
  events.</li>
<li>Show parent categories in structures tree on filtering.</li>
<li>Some QAction objects will be children of the menus in which the
  objects reside.</li>
<li>Sort model contents in glitch_variety::sortCombinationBox() instead
  of recreating items.</li>
<li>The member m_index in glitch_canvas_settings_item_delegate is now
  a QPersistentModelIndex instead of a QModelIndex.</li>
<li>The method glitch_scene::primaryView() will return the
  non-preview primary view.</li>
<li>The QJniObject object in main() must be valid before
  issuing callMethod().</li>
<li>Validate glitch_ui::mainWindow().</li>
<li>Verify that preferences/QT_STYLE_OVERRIDE exists in
  QStyleFactory::keys() before setting QT_STYLE_OVERRIDE.</li>
<li>Wire objects via the original identifiers after paste events.
  This corrects objects which occupy identical positions.</li>
<li>Yet another LTS release: Kubuntu 26.04 AMD64,
  MacOS 15 Universal,
  PiOS 13 ARM64,
  Windows 11 AMD64.</li>
</ul>

<p>2026.08.03</p>
<ul>
<li>New Tabs actions: Close All Closable Pages, Close Current Page,
 Close Other Closable Pages.</li>
</ul>

<p>2026.05.22</p>
<ul>
<li>Prepare the glitch_recent_files.db database for new Glitch
  instances.</li>
<li>Process a device reader's data after its process terminates.
  New option.</li>
<li>Scroll canvas preview with arrow keys.</li>
<li>Second LTS release of 2026: Kubuntu 26.04 AMD64,
  MacOS 15 Universal, PiOS 13 ARM64,
  Windows 11 AMD64.</li>
</ul>

<p>2026.05.10</p>
<ul>
<li>First LTS release of 2026: Kubuntu 26.04 AMD64, MacOS 15 Universal,
  PiOS 13 ARM64, Windows 11 AMD64.</li>
</ul>

<p>2026.04.29</p>
<ul>
<li>Grid alignment. Please notice new widget in tool bar.</li>
<li>Ignore locked widgets during alignment.</li>
<li>Less jitter during widget resizing.</li>
<li>New default grid-size of 100 pixels.</li>
<li>New grid-size option; per canvas.</li>
<li>New optional snap-to-grid; per canvas.</li>
<li>Prevent duplicate function names.</li>
<li>Single QApplication::processEvents() instance shortly before a
  diagram is opened.</li>
<li>The papaya release!</li>
<li>Wayland improvements: docked property editors.</li>
</ul>

<p>2026.04.04</p>
<ul>
<li>Corrected tab button preparation. As the pages in the main
  tab bar are movable, we cannot assume that the Recent Diagrams
  page resides at index zero.</li>
<li>Removed all instances of QCoreApplication::processEvents(). This
  method may cause strange behavior with respect to deleted
  objects.</li>
</ul>

<p>2026.03.28</p>
<ul>
<li>Improved minimumSizeHint() of comment and device-display
  widgets by considering the dimensions of the widget text.</li>
<li>New resize-to-contents context menu options for a separated
  canvas.</li>
<li>New scroll-bar policies. Please see
  Canvas Settings -> Canvas.</li>
<li>Optional status bars for separated canvases.</li>
<li>Optional tab bars for separated canvases.</li>
</ul>

<p>2026.03.20</p>
<ul>
<li>Allow clearing of the redo / undo stack via the Redo / Undo Stack
  panel.</li>
<li>Escape special characters from device-display data.</li>
<li>New View -> Tool Bars for separated canvases.</li>
<li>New maximum widget height and width of 2500.</li>
<li>The Redo / Undo Stack is not accessible from a separated
  canvas. Corrected!</li>
</ul>

<p>2026.02.28</p>
<ul>
<li>Delete Serial Port Window panels on close events.</li>
<li>New numeric display widget.</li>
<li>Replaced the comment block's QPlainTextEdit with a custom painter.</li>
</ul>

<p>2026.01.01</p>
<ul>
<li>Disable font property for arrow widget.</li>
<li>New Canvas Settings -> Display -> Show Function Name Widget.</li>
<li>New frame widget.</li>
</ul>

<p>2025.12.25</p>
<ul>
<li>Final LTS release of 2025.</li>
<li>New Canvas Settings -> Display -> Show Structures Tree Widget.</li>
<li>New object visibility property.</li>
<li>New tool for setting widget visibility to true.</li>
</ul>

<p>2025.11.05</p>
<ul>
<li>Scroll views with keyboard arrow keys.</li>
</ul>

<p>2025.10.26</p>
<ul>
<li>Display a flow-control object's signature in the parent tab's title.</li>
<li>Display a function object's signature in the edit window's
  header and the parent tab's title.</li>
</ul>

<p>2025.10.03</p>
<ul>
<li>Display serial data in a table widget. Only UTF-8-printable
  data will be shown.</li>
<li>ISODate will now include milliseconds.</li>
<li>New serial port default value: 8-bit frame size.</li>
</ul>

<p>2025.09.17</p>
<ul>
<li>Animated push and tool buttons.</li>
<li>Modify tool button stylesheets on MacOS if QT_STYLE_OVERRIDE
  is assigned. The stylesheets resemble stylesheets on other
  operating systems.</li>
<li>Report serial-port configuration errors after open().</li>
</ul>

<p>2025.09.04</p>
<ul>
<li>ASH: close.</li>
<li>Adjust the number of columns in the recent-diagrams-view on
  resize events.</li>
<li>Serial port windows are now children of the main window.</li>
<li>Show objects as quickly as possible after a diagram is
  opened.</li>
</ul>

<p>2025.07.15</p>
<ul>
<li>Compress-widget and generate-source are not applicable
  for decorative arrow widgets.</li>
<li>Do not translate: Arduino, loop(), setup().</li>
<li>Hide the right-side panel on a separated edit window if
  necessary. The panel is visible when it should not be.</li>
<li>Record smaller images for diagram previews.</li>
<li>Removed edit-window-geometry object property. An object's
  edit window will be resized relative to the main window's
  geometry.</li>
<li>Removed hefty cursor whenever the mouse hovers
  over an object.</li>
<li>Render the main scene when saving a diagram as a set of
  PNG images.</li>
<li>Retain selected index in glitch_variety::sortCombinationBox().</li>
</ul>

<p>2025.06.16</p>
<ul>
<li>Display potential wiring ports only for input and output or
  output and input objects.</li>
</ul>

<p>2025.06.08</p>
<ul>
<li>Constant objects.</li>
<li>Control + S will now activate a save in Canvas Settings.</li>
<li>Display a hefty cursor whenever the mouse hovers
  over an object.</li>
<li>Fully-connected input ports are depicted with red colors for
  displays created with Glitch versions before 2025.05.10.</li>
<li>Highlight a connection port during the wiring process.</li>
<li>Highlight object wiring port from its parent scene.</li>
<li>New tool tips in Categories widget.</li>
<li>Utilize m_scene in glitch_proxy_widget::objectOrder(). Speedier
  results.</li>
</ul>

<p>2025.05.31</p>
<ul>
<li>Denote active IDE processes in status bars.</li>
<li>Do not translate the text Arduino-Diagram.</li>
<li>New option for terminating an Arduino process in a
  separated canvas.</li>
<li>The Arduino process requires an INO file to reside
  in its own directory.</li>
</ul>

<p>2025.05.26</p>
<ul>
<li>Allow Serial Port Window instances to be separate of
  the main window. A separated dialog provides an individual
  dock icon.</li>
<li>Allow reading of raw serial data. Please see
  Serial Port Window.</li>
</ul>

<p>2025.05.10</p>
<ul>
<li>Another blue-balloon-papa release!</li>
<li>Added new color property in Port Colors.</li>
<li>Depict full input ports on objects.</li>
<li>Simplified color-selection item delegate.</li>
</ul>

<p>2025.05.05</p>
<ul>
<li>Another blue-balloon-papa release!</li>
<li>Optional tab bar. Please see Glitch Preferences and View.</li>
</ul>

<p>2025.05.03</p>
<ul>
<li>Altered Examples database files.</li>
<li>An SQLite REPLACE statement is not necessary during
  the saving of a canvas's settings.</li>
<li>Clicking on a recent-diagram item will now open it.</li>
<li>Create a view's preview image after the view is initialized
  and recorded.</li>
<li>Ctrl + G will now open Glitch Preferences. The shortcut
  was previously responsible for generating the current diagram's
  source.</li>
<li>Detect removal of wires in objects.</li>
<li>Determine if the recent-diagrams view should be populated via
  cryptographic digests.</li>
<li>Display information on termination of Arduino process.</li>
<li>Do not create a cursor from an invalid image in
  glitch_structures_treewidget::slotPressAndHoldTimeout().</li>
<li>Elegant recent-diagrams view.</li>
<li>Fewer paint events in wire objects.</li>
<li>Issue a close() on an object's edit window if the window
  is closed via its tab's close button.</li>
<li>Multiple Serial Port Windows.</li>
<li>New Canvas Settings -> Canvas -> Show Preview. Initially
  false.</li>
<li>New Glitch Preferences -> Style Override. For a pleasant
  Qt style, please consider Kvantum.</li>
<li>Observe as many failures as possible on saving of diagrams.
  Unfortunately, SQLite write errors are not recoverable.</li>
<li>Qt 6.8.3 LTS on Android.</li>
<li>Qt 6.8.3 LTS on MacOS.</li>
<li>Qt 6.8.3 LTS on Windows.</li>
<li>Removed some database alter statements. Statements included
  with the 2025.03.15 release remain.</li>
<li>Scrolling-per-pixel.</li>
<li>Second LTS release of 2025.</li>
<li>Source previews are now attached to objects.</li>
<li>Super-simple window-centering algorithm.</li>
<li>The Blue-Balloon-Papa release!</li>
<li>The MacOS build is a universal build; AMD64 and ARM64. The Glitch
  bundle is manufactured on an Apple Silicon device.</li>
<li>The bottom and right children of the right-most splitter are
  now not collapsible.</li>
<li>The center, left, and right children of a canvas are now not
  collapsible.</li>
</ul>

<p>2025.04.13</p>
<ul>
<li>Altered Examples database files.</li>
<li>Ctrl + G will now open Glitch Preferences. The shortcut
  was previously responsible for generating the current diagram's
  source.</li>
<li>Detect removal of wires in objects.</li>
<li>Display information on termination of Arduino process.</li>
<li>Fewer paint events in wire objects.</li>
<li>Multiple Serial Port Windows.</li>
<li>New Canvas Settings -> Canvas -> Show Preview. Initially
  false.</li>
<li>New Glitch Preferences -> Style Override. For a pleasant
  Qt style, please consider Kvantum.</li>
<li>Qt 6.8.3 LTS on Android.</li>
<li>Qt 6.8.3 LTS on MacOS.</li>
<li>Qt 6.8.3 LTS on Windows.</li>
<li>Removed some database alter statements. Statements included
  with the 2025.03.15 release remain.</li>
<li>Second LTS release of 2025.</li>
<li>Source previews are now attached to objects.</li>
<li>Super-simple window-centering algorithm.</li>
<li>The Blue-Balloon-Papa release!</li>
<li>The bottom and right children of the right-most splitter are
  now not collapsible.</li>
<li>The center, left, and right children of a canvas are now not
  collapsible.</li>
</ul>

<p>2025.03.15</p>
<ul>
<li>New Canvas Settings -> Project -> Board, Canvas Settings ->
  Project -> Communications Port.</li>
<li>New shortcut Ctrl + N: create new Arduino diagram.</li>
<li>Process double-click events in the recent-diagrams view.</li>
<li>Sort the Port Name combination box contents in the Serial Port
  Window before assigning the previously-connected value.</li>
</ul>

<p>2025.02.28</p>
<ul>
<li>Allow termination of Arduino IDE process.</li>
<li>Central views are required and therefore must not be
  collapsible.</li>
<li>Clear the IDE text field before launching a new IDE process.</li>
<li>Display either the canvas file name or the canvas name in
  the main window's title and a separated window's title.</li>
<li>Finer repainting during opening of edit windows.</li>
<li>Floating clear-text button attached to IDE output widget.</li>
<li>Forward-only SQL queries.</li>
<li>Improved removal of ambiguous shortcuts.</li>
<li>Interpret file arguments having the suffix db.</li>
<li>Limit of 100 items in the recent-diagrams view.</li>
<li>New Tab Position in Canvas Settings -> Display. A tab's
  corner widgets are not shown for East and West positions and
  this is fine.</li>
<li>Non-native dialogs for non-Android operating systems.</li>
<li>Removed static numeric constants.</li>
<li>Uniform tab widths.</li>
</ul>

<p>2025.01.30</p>
<ul>
<li>Android: showMaximized() instead of show() and showNormal()
  for child dialogs and windows. Android is strange.</li>
<li>Ascertain the absolute-file-paths of --open-arduino-diagrams
  arguments.</li>
<li>First LTS of 2025.</li>
<li>New Glitch Preferences -> Download Version Information After
  Launch. Off.</li>
<li>New recently-accessed views in the main window. Image
  data are gathered in a separate task and presented in the
  main thread.</li>
<li>Q_OS_WINDOWS replaces Q_OS_WIN and Q_OS_WIN32.</li>
<li>Qt 6.8.1 LTS on Android.</li>
<li>Qt 6.8.1 LTS on MacOS.</li>
<li>Qt 6.8.1 LTS on Windows.</li>
<li>Thread-safe glitch_common::sqliteDatabase().</li>
<li>Twenty-one years of glitches!</li>
</ul>

<p>2024.11.30</p>
<ul>
<li>Disable full-screen menu option for tabbed edit window.</li>
<li>Enable Copy and Delete widgets intelligently.</li>
<li>Full-screen option for separated canvas.</li>
<li>Include widget name in port-colors dialog title.</li>
<li>Menu for tabbed edit windows.</li>
<li>New Edit Selected Widget(s) tool.</li>
<li>Non-modal port-colors dialog.</li>
<li>Stretch contents of splitters.</li>
<li>Tab tool tips.</li>
</ul>

<p>2024.11.25</p>
<ul>
<li>Edit window title shall now include the canvas name.</li>
<li>Eliminated tool bar flicker. So many wonderful details.</li>
<li>Include scaling information in the status bar of an edit
  window.</li>
<li>Maximize Edit Windows canvas setting.</li>
<li>Removed Doxygen.</li>
<li>Tabbed edit windows. Enabled. New canvas setting.</li>
</ul>

<p>2024.11.12</p>
<ul>
<li>Arduino: upload and verify functions.</li>
<li>Generate output file before launching the IDE.</li>
<li>Include scaling information in the status bar.</li>
<li>New LTS version string information for About.</li>
<li>Object order was incorrect upon loading of diagram because
  of invalid object position.</li>
<li>Print.</li>
</ul>

<p>2024.09.25</p>
<ul>
<li>ASH: copy, paste commands.</li>
<li>Allow for canvas color alphas: background color,
  dots / grids color, lock color, selection color, source text color,
  wire color.</li>
<li>Arrow object and background color alpha; in addition to
  transparency property!</li>
<li>Awesome button colors.</li>
<li>Bold ASH text.</li>
<li>Corrected glitch.pro. Deleting debug plugins may delete
  required plugins files in the Windows install target. Qt 6.5 LTS
  has separated the debug and release files and the additional logic in
  glitch.pro is not necessary.</li>
<li>Ctrl + W and docked property editors. Duplicating shortcuts
  causes problems.</li>
<li>Default Arduino IDE of /usr/bin/arduino on Linux.</li>
<li>Display icons of dragged objects.</li>
<li>Fewer changed() signals during the saving of a diagram.</li>
<li>LTS release!</li>
<li>Many constants.</li>
<li>Object background color alpha.</li>
<li>Pasting into a canvas preview is now natural. Previously,
  a paste event's coordinates would be translated.</li>
<li>Pasting into a view will not require a mouse click event.</li>
<li>Save periodically. New Edit -> Canvas Settings -> Project ->
  Save Periodically.</li>
<li>The Windows bundle includes some additional revisions.
Please read
<a href = "https://github.com/textbrowser/glitch/compare/2024.09.25...master">
https://github.com/textbrowser/glitch/compare/2024.09.25...master</a>.</li>
<li>Twenty years of Glitch!</li>
</ul>

<p>2024.07.30</p>
<ul>
<li>Allow categories to exist in their own floating dialogs. Dialogs
  are available via context menus.</li>
<li>Constant variables and paint events.</li>
<li>Drag-and-drop: display an item's icon if the item is ready for a
  drag.</li>
</ul>

<p>2024.06.05</p>
<ul>
<li>Corrected dragging and dropping of multiple items. The
  current implementation creates multiple copies of a single
  item.</li>
<li>Dragging a category onto a canvas will cause an abnormal
  termination because the category's parent() object does not
  exist because a category is a top-level item.</li>
<li>First Apple Silicon release.</li>
<li>LTS release!</li>
<li>Redo / undo history panel.</li>
<li>Serial port in the PowerPC distribution.</li>
<li>Source Preview Close icon.</li>
</ul>

<p>2024.04.30</p>
<ul>
<li>ASH behavior: list local objects if a list argument is not
  provided.</li>
<li>ASH: list local must return local objects only.</li>
<li>ASH: list-statistics.</li>
<li>ASH: sort list results.</li>
<li>Added Ctrl+W shortcut to User Functions's Close button.</li>
<li>Avoid noisy signals between Find Objects and modified
  objects.</li>
<li>Avoid verbose signals after committing canvas settings.</li>
<li>Center child window with respect to separated diagram if
  necessary.</li>
<li>Copy selected ASH text via Control + C.</li>
<li>Destroy magic proxies in glitch_scene::purgeRedoUndoProxies().
  Such local proxies exist within the universal redo / undo stack
  and must be purged when their parent scenes are destroyed.</li>
<li>Display the number of objects in Find Objects.</li>
<li>Do not generate a canvas's source view unless a
  Source View window is visible.</li>
<li>Floating source preview for child items.</li>
<li>Inspect scene() results. Curious mishaps.</li>
<li>Interrupt an ASH prompt via Control + Shift + C instead of
  Control + C.</li>
<li>New --generate-source terminal option.</li>
<li>New File -> Close All Diagrams.</li>
<li>New default value of false: Canvas Settings -> Source View ->
  Generate Source View Periodically.</li>
<li>Page scrolling in ASH.</li>
<li>QString::split() and skip-empty-parts.</li>
<li>Remove leading and trailing space characters from ASH
  commands.</li>
<li>Removed all iterators from recent-diagrams highlight logic.</li>
<li>Renamed database table properties to diagram_properties.</li>
<li>Separated diagrams and source previews.</li>
<li>Speedier object instantiation.</li>
<li>The option --open-arduino-diagram does not require absolute
  file names.</li>
<li>The option --open-arduino-diagram is now
  --open-arduino-diagrams.</li>
</ul>

<p>2024.03.25</p>
<ul>
<li>Block signals in glitch_misc::sortCombinationBox() before
  altering the provided combination box widget.</li>
<li>Floating source preview. Please see Windows. Click an object
  and read its source!</li>
<li>Improved text search in documentation class.</li>
<li>Inspect redo / undo stack objects and provide
  alternate logic if necessary.</li>
<li>New Arduino keyword: //.</li>
<li>New default canvas background color #55aaff.</li>
<li>Write comments on multiple lines. Modifies an item from the
  2023.09.10 release.</li>
</ul>

<p>2024.02.29</p>
<ul>
<li>A source-only review for a planet of lunatics.</li>
<li>ASH of child views.</li>
<li>ASH: !history-item (repeat),
  clear-history,
  delete,
  history,
  list all,
  list local,
  save-history-desktop.</li>
<li>ASH: support the Home key.</li>
<li>Drag and copy!</li>
<li>Editable size in widget context menu.</li>
<li>This release is dedicated to the glitchy Mr. D. Peace out!</li>
</ul>

<p>2024.01.15</p>
<ul>
<li>ASH, design via a human-like language. An introduction.</li>
<li>Connect close shortcuts to close buttons.</li>
<li>Corrected Debian control files. The files do not contain
  the required dependencies. GitHub ticket #9.</li>
<li>Find Objects is now a dialog instead of a window.</li>
<li>Highlight Recent Diagrams item if selected via the keyboard.</li>
<li>Icons: zoom-reset on canvas context menu.</li>
<li>Include object identifier in Find Objects.</li>
<li>LTS release!</li>
<li>New --full-screen.</li>
<li>New errors covering Examples permissions. GitHub ticket #10.</li>
<li>QString::split() and skip-empty-parts.</li>
<li>Qt 6: size_t qHash() instead of uint qHash().</li>
<li>Show image of dragged item during creation.</li>
<li>The option --help did not include --show-serial-port-window.</li>
</ul>

<p>2023.11.20</p>
<ul>
<li>Center edit windows with respect to the main window.</li>
<li>Improved resizing of syntax object.</li>
<li>New Arduino constants and conversions.</li>
<li>Zoom Reset tool.</li>
</ul>

<p>2023.10.30</p>
<ul>
<li>Adjust-size created shadows. Corrected!</li>
<li>Added Other to Syntax category.</li>
<li>Allow assignment of value during initialization of array variable.</li>
<li>Beautiful zoom tool bar.</li>
<li>Comment-like object property: Generate Source. Objects will appear
  transparent.</li>
<li>Corrected spelling: macros() -> micros().</li>
<li>Disable some keyboard events on read-only text-input fields.</li>
<li>Improved recording of splitter states.</li>
<li>Initialize the Tabs menu on MacOS.</li>
<li>LTS release! See the bundles of love.</li>
<li>New Arduino type: uint32_t.</li>
<li>New Catalog category.</li>
<li>New auto keyword as variable type.</li>
<li>New input dialog sizes.</li>
<li>New tool bar titles. Mostly invisible, however, present.</li>
<li>Qt 6.5.3 LTS Android.</li>
<li>Qt 6.5.3 LTS MacOS.</li>
<li>Qt 6.5.3 LTS Windows.</li>
<li>Removed bounces which are observable during resizing of compact
  widgets.</li>
<li>Save edit window states on close events.</li>
<li>Synchronize diagram name with Tabs menu.</li>
<li>The size property of a widget must be restored in a delayed
  manner as some properties are prepared in derived classes.</li>
</ul>

<p>2023.09.25</p>
<ul>
<li>Bouncy-less object resizing.</li>
<li>New Serial Port Window layout.</li>
<li>New show-serial-port-window terminal option.</li>
<li>Object resize optimizations: object caches, switch statements.</li>
<li>Prepared the project file for FreeBSD and Qt 6.</li>
<li>Removed duplicate instructions in widget resizing.</li>
<li>Retain Serial Port Window geometry and layout.</li>
<li>Source-only release. Adopting an LTS-release format.</li>
<li>Variable spelling: m_rectanges -> m_rectangles.</li>
<li>Write serial port data as UTF-8 instead of Latin.</li>
</ul>

<p>2023.09.10</p>
<ul>
<li>Added QPainter::LosslessImageRendering where supported. Requires
  Qt 5.13 and newer.</li>
<li>Added context menu item to variable object for setting the
  variable's type.</li>
<li>Added default keyword to Arduino flow control object.</li>
<li>Clearer rendering of diagram previews.</li>
<li>Destroy a tab's save push-button whenever its diagram is
  destroyed. Otherwise, resources will not be released.</li>
<li>Disable WA_AcceptTouchEvents on MacOS. Resolves
  qt.pointer.dispatch: skipping QEventPoint() warning.</li>
<li>Display a diagram's tab before loading it.</li>
<li>Display only non-array types in Variables category.</li>
<li>Do not register a redo / undo if a widget is moved to its current
  position.</li>
<li>Emit editingFinished() in glitch_object_lineedit::leaveEvent().</li>
<li>Highlight problematic Recent Diagrams entries on non-Android and
  non-MacOS.</li>
<li>Improved processing of restoring diagrams from database containers.
  PowerPC and Windows only. Other systems will receive this item in a
  future release.</li>
<li>Increased generate-source-view timer interval to 1.5 seconds.</li>
<li>Initialize the output_directory INI setting to the operator's
  home directory. If the setting is not initialized, a source file
  cannot be generated.</li>
<li>New lock and selection colors.</li>
<li>New minimum height for comment object.</li>
<li>New sizeHint() implementation for flow-control object.</li>
<li>Partially completed SipHash example. Cryptography in Arduino
  through Glitch!</li>
<li>Resize edit windows to 85% of the main window's size. New
  windows only.</li>
<li>Serial Port Window. Please see Windows menu.</li>
<li>Simplified selection border of selected objects.</li>
<li>Write comments on single lines.</li>
</ul>

<p>2023.08.19</p>
<ul>
<li>Corrected abnormal termination caused by redo / undo delete of
  nested functions.</li>
<li>Corrected move and resize cursors.</li>
<li>Corrected redo / undo of function return type.</li>
<li>Create actions for special tools. If the actions are not created,
  special functions such as group locking will fail.</li>
<li>Disable diagram separation on Android.</li>
<li>Double-clicking on an empty portion of a canvas will
  display the diagram's context menu.</li>
<li>Hide a widget's resize helpers whenever the widget is dragged.</li>
<li>Improved mouse interaction in proximity of wires.</li>
<li>Improved positioning of context menus. A menu's top-left-corner
  position should be the cursor's position.</li>
<li>Interactive scene previews. Double-clicking on a scene will place
  the major theme into view.</li>
<li>New Glitch preference: Override Widget Fonts.</li>
<li>Nicer Recent Diagrams for non-Android and non-MacOS.</li>
<li>Open function edit windows via double-click on docked function
  views.</li>
<li>Set a minimum width when restoring a widget from its
  database.</li>
<li>Set icon sizes on separated window tool bars.</li>
<li>Show context menu on widget double-click event.</li>
<li>Simplified block comment widget.</li>
<li>Support returning pointers in functions.</li>
<li>Zoom feature: View -> Zoom. See Windows -> Glitch Preferences.</li>
</ul>

<p>2023.07.30</p>
<ul>
<li>Android: new close buttons, properly close windows
  (hide() instead of close()), showMaximized() instead of showNormal(),
  tools menus (menus are shown in separate windows).</li>
<li>Attached descriptive tool tips to objects.</li>
<li>Darkmode for Windows.</li>
<li>Double-clicking a function clone will now launch the function's
  edit window.</li>
<li>Edit menu items are now present in the tool bar.</li>
<li>File menu items are now present in the main window's tool bar.</li>
<li>Font tool will now cover all widgets of a diagram.</li>
<li>Generate Source View Periodically is now enabled for new diagrams.</li>
<li>Intelligent timers preserve resources.</li>
<li>Linux-like distributions: /usr/local -> /opt.</li>
<li>New Arduino variable types: BitOrder, PinStatus, pin_size_t,
  uint8_t, uint16_t.</li>
<li>New minimum-size-hint methods.</li>
<li>New tool: Adjust Size(s) (All Widgets).</li>
<li>New tool: Widget(s) Properties (Selected Widget(s)).</li>
<li>New widget sizes. Please resize existing widgets!</li>
<li>Properly sort User Functions whenever a function is added or
  renamed.</li>
<li>Qt 6.5.2 LTS for Android.</li>
<li>Qt 6.5.2 LTS for Windows.</li>
<li>Removed Stream object as this is an abstract, base class.</li>
<li>Saving a diagram as PNG image(s).</li>
<li>Scoped C++ enumerators.</li>
<li>Special method for installing Examples on Android.</li>
<li>User Functions are now docked in edit windows.</li>
<li>Widgets now ignore the application-level font. Widgets provide
  custom fonts.</li>
</ul>

<p>2023.06.30</p>
<ul>
<li>A widget may be deleted in glitch_scene::artificialDrop() because
  of an addObject() failure. Improved the logic of artificialDrop().</li>
<li>Added Generate -> Source View to separated canvases.</li>
<li>Added Tools to tool bars.</li>
<li>Added analogReadResolution().</li>
<li>Adjust the size of a widget after it's been compressed or
  decompressed.</li>
<li>All distributions now include the Examples directory.</li>
<li>Allow selecting of text in widgets housing text fields.</li>
<li>Arrow object may or may not be transparent; corrected action
  availability.</li>
<li>Attempt to prepare a widget's edit window's geometry.</li>
<li>Center an edit window if restoreGeometry() fails.</li>
<li>Copying wired function clones is now complete!</li>
<li>Corrected MacOS Qt warning: outside any known screen, using
  primary screen.</li>
<li>Corrected adding of compound operator -= via drag & drop.</li>
<li>Corrected derelict 'else' in glitch_object_variable_arduino::
  setProperties().</li>
<li>Corrected drawing of arrow object. Large arrows are distorted.</li>
<li>Corrected state of Clear Copied Widgets Buffer in the main window.</li>
<li>Corrected state of Paste function in canvas floating menu.</li>
<li>Corrected widget transformations. Function types were incomplete.</li>
<li>Decreased the number of instructions in glitch_object():
  retrieve a new identifier for only a new widget.</li>
<li>Default Arduino syntax colors for new diagrams.</li>
<li>Denote widget type in context menu.</li>
<li>Display a constant's value as its name.</li>
<li>Display the Canvas Settings dialog if the IDE is
  not accessible after a Show Project IDE request.</li>
<li>Do not draw dots and grids if their colors match the
  brush color of their parent canvas. Fewer instructions!</li>
<li>Double-click events will open context menus or edit windows.</li>
<li>Emit changed() signal in glitch_object::slotPropertyChanged(),
  glitch_object::slotSelectColor() if necessary.</li>
<li>File Tool Bar now precedes the Tool Bar. New Glitch instances.</li>
<li>Find Objects now includes a search field.</li>
<li>Functions added via User Functions are mislabeled (toLower()).
  Corrected!</li>
<li>Generate source and copy it into the clipboard buffer.</li>
<li>Glitch will be shown in a maximized window for flawed or new
  instances.</li>
<li>Group operations will now create grouped redo / undo commands.</li>
<li>Highlight syntax widget text.</li>
<li>Improved detection of invalid variable names.</li>
<li>Initialize Docked Widget Properties Editor's size.</li>
<li>Native icons.</li>
<li>New Canvas Settings option: Source View -> Generate Source
  View Periodically.</li>
<li>New Edit -> Separate Current Canvas.</li>
<li>New Find Objects column: Type Total.</li>
<li>New default redo / undo stack size of 1500.</li>
<li>New icons added to several widgets.</li>
<li>New layout in Glitch Preferences.</li>
<li>New tool: (Un)lock Position(s) (Selected Widget(s)).</li>
<li>New tool: Disconnect Selected Widget(s).</li>
<li>New tool: Fonts (All Widgets).</li>
<li>Non-empty Arduino variable names.</li>
<li>Qt 5.15.10 LTS for MacOS.</li>
<li>Qt 6.5.1 LTS for Android.</li>
<li>Qt 6.5.1 LTS for Windows. Windows 7 has been removed.</li>
<li>Raise newly-separated diagrams.</li>
<li>Record absolute file paths for recent files.</li>
<li>Reinitialize Glitch Preferences on show event. That is,
  discard revisions which have not been committed.</li>
<li>Removed --show-arduino-structures as it's deprecated.</li>
<li>Removed Qt::WindowStaysOnTopHint.</li>
<li>Removed legacy SQLite statements.</li>
<li>Removed virtual methods from constructors.</li>
<li>Render property colors in floating context menus through
  manufactured icons!</li>
<li>Repaint a wire whenever its parent scene is updated.</li>
<li>Replaced QLabel Object Name widget with QLineEdit in
  Floating Context Menu panel.</li>
<li>Resize widgets upon drop events.</li>
<li>Retain Find Objects selection after a synchronization event.</li>
<li>Retain Tools mode before the Tools window is displayed.</li>
<li>Saving newly-created diagrams was incomplete because of
  invalid object identifiers. For example, a widget attached to
  an editable widget would not be saved.</li>
<li>Set function return type via context menu.</li>
<li>Simplified block comments: /*\nText\n*/.</li>
<li>Synchronize the contents of Find Objects if the synchronization
  widget is activated.</li>
<li>The Tools value does not retain the proper setting after a
  separated canvas is united.</li>
<li>Widget font.</li>
<li>Widget input fields have been replaced with special widgets
  so that double-click events are now required to interact
  with the field text. The new widgets provide more natural widget
  manipulation.</li>
<li>Windows x86-64 only.</li>
<li>Wired objects may now be disconnected via wire clicks.</li>
<li>loop and setup are Arduino keywords.</li>
</ul>

<p>2023.05.20</p>
<ul>
<li>Activate minimized windows if necessary.</li>
<li>An object's context menu is now accessible via Find Objects.
  Simply ignite a context menu over the desired object in Find Objects.</li>
<li>Arduino IDE is optional. Do not prevent file generation.</li>
<li>Corrected color sorting in Canvas Settings -> Source View.</li>
<li>Corrected tear-off-menus default INI value.</li>
<li>If necessary, highlight required variable name on creation.</li>
<li>Multiple objects may now be dragged onto a diagram.</li>
<li>Natively-drawn widgets may now be optionally transparent.</li>
<li>New tools: Adjust Size, Compress.</li>
<li>Object transformation. For example, noTone() -> tone()
  via context menu.</li>
<li>Portable output files. New Glitch Preferences setting.</li>
<li>PowerPC Debian release!</li>
<li>Removed Other, block comment, and function() from Arduino keywords.</li>
<li>Removed redundant sorting from Canvas Settings -> Source View.</li>
<li>Scroll a view if an object is moved via keyboard arrow keys.</li>
</ul>

<p>2023.04.30</p>
<ul>
<li>Added New Diagram -> Arduino tool bar action.</li>
<li>Background color property for natively-drawn widget.</li>
<li>Corrected default value of setting
  preferences/docked_widget_property_editors.</li>
<li>Corrected pointer comparison in
  glitch_canvas_settings::slotSelectColor().</li>
<li>Dock property editors of children of editable objects.</li>
<li>Edit tool bar.</li>
<li>Enable native dialogs and menus. File dialogs are excluded.</li>
<li>Font color property for natively-drawn widget.</li>
<li>Lock color. Please see Canvas Settings -> Canvas.</li>
<li>Manually resize objects!</li>
<li>Native drawing of many Arduino structures.</li>
<li>Pi-64 (aarch64) for Debian. A package will not be created.</li>
<li>Properties tool tips.</li>
<li>Q_OS_MAC is deprecated. Replaced with Q_OS_MACOS.</li>
<li>Qt 6.5 LTS compliant!</li>
<li>Replaced color property with background color for arrow object.</li>
<li>Retain an edit window's geometry and state upon save event.</li>
<li>Save state of a separated canvas is not reflected in the window's
  title.</li>
<li>Simplified Recent Diagrams menu; native menus.</li>
<li>Smoother preparation of tool bars through delayed painting.</li>
<li>Vacuum glitch_recent_files.db after processing.</li>
</ul>

<p>2023.04.04</p>
<ul>
<li>A function name may not represent a reserved word.</li>
<li>Added Edit -> Unite menu action to separated window.</li>
<li>Added filter utility to Arduino structures widget.</li>
<li>Android and Qt 6.2 LTS.</li>
<li>Application font hinting. Please see Glitch Preferences.</li>
<li>C++17 is the new C++ standard.</li>
<li>Corrected syntax highlighting of #define and #include.</li>
<li>Delete selected items via Backspace and Delete keys if the Alt
  modifier key is also pressed.</li>
<li>Denote the number of objects in Find Objects status bar.</li>
<li>Disable Border Color property for arrow object.</li>
<li>Disable a diagram's tool bar's context menu.</li>
<li>Display categories icons for new diagrams.</li>
<li>Do not display a disconnect symbol over a disconnected port.</li>
<li>Docked widget property editors. Please see Glitch Preferences.</li>
<li>Enabled sorting of Canvas Settings -> Source View -> table.</li>
<li>Highlight an invalid variable name after editing completes.</li>
<li>Native drawing of boolean operators.</li>
<li>New initial color for arrow object.</li>
<li>Removed QPainter::HighQualityAntialiasing render hint.</li>
<li>Replaced Shift modifier with Control modifier: disconnect wires,
  move objects via arrow keys.</li>
<li>SQLite database of new diagram was missing keyword_colors field.</li>
<li>Sensible notification of undefined source file.</li>
<li>Separate pages via Control and drag.</li>
<li>Show tool bars for new diagrams.</li>
<li>Stack widgets. New z-value property.</li>
<li>Super render hints for arrow object.</li>
<li>The main window's title will be incorrect if a non-current diagram
  is saved.</li>
<li>Underline function clone name if parent function has members.</li>
</ul>

<p>2023.02.28</p>
<ul>
<li>Categories icons.</li>
<li>Corrected buddies (mnemonics).</li>
<li>Do not display order indicators for decorative widgets.</li>
<li>Eliminated background color of arrow widget.</li>
<li>Improved adjust-size of constant object.</li>
<li>New colorful icons.</li>
<li>Qt 5.15.8 LTS for MacOS.</li>
<li>Retain scrollbar values in Source View.</li>
<li>Set cursor position to 0 after setText() for textfields.</li>
<li>Source preview highlighting. See also Canvas Settings.</li>
<li>The first Android release was available in 2023.02.10!</li>
</ul>

<p>2023.02.10</p>
<ul>
<li>Arduino Documentation and Release Notes window titles.</li>
<li>Corrected changed states of views. Function object revisions may cause
  multiple signals.</li>
<li>Do not create a source file after a canvas's settings are applied.</li>
<li>Intelligent tree collapse / expand.</li>
<li>Object border color via context menu item.</li>
<li>Set object opacity after a paste event.</li>
<li>Source view. See Project -> Generate Source View.</li>
</ul>

<p>2023.02.05</p>
<ul>
<li>Floating context menu items are now sorted by name.</li>
<li>Horizontal arrow object for decorating diagrams.</li>
<li>Qt 5.5.1 corrections.</li>
</ul>

<p>2023.01.15</p>
<ul>
<li>Copy Object context menu item will not require that the object be
  selected.</li>
<li>Download official version information and display it in About.</li>
<li>Enable Set Port Colors menu item if the parent widget has input or
  output.</li>
<li>Include diagram name in Find Objects.</li>
<li>Save option from object views.</li>
<li>Show object floating menu via context menu action.</li>
</ul>

<p>2023.01.01</p>
<ul>
<li>Added Find action to separated window.</li>
<li>Arduino IDE Linux path was incorrect.</li>
<li>Close button added in Find Objects.</li>
<li>Double-click event in Find Objects.</li>
<li>New widget heights.</li>
<li>Object input and output port colors.</li>
<li>Open the Arduino IDE even if the output file is not defined.</li>
<li>Optionally synchronize Find Objects with parent diagram.</li>
<li>QKeyEvent::modifiers() is not reliable. Replaced with
  QGuiApplication::keyboardModifiers().</li>
<li>Scroll-on-selection in diagrams.</li>
<li>Select a widget if its combination box is clicked on by the left mouse
  button.</li>
<li>Simplified flow-control conditional text.</li>
</ul>

<p>2022.11.30</p>
<ul>
<li>Detect clean states of redo / undo stacks and adjust states of parent
  diagrams.</li>
<li>Project IDE. Please see Project menu.</li>
<li>Renamed Generate menu to Project.</li>
<li>Special copying of loop() and setup() contents.</li>
</ul>

<p>2022.11.25</p>
<ul>
<li>Copy context-menu action.</li>
<li>Detect clean-state of redo / undo stack and adjust diagram state.</li>
<li>Establish wires after undo events.</li>
<li>Fancy collapse widgets for trees.</li>
<li>New Position column in Find Objects. Proper sorting is included.</li>
<li>Paste context-menu actions attached to diagrams.</li>
</ul>

<p>2022.11.20</p>
<ul>
<li>Connect (wire) copied items if necessary.</li>
<li>Copy correct locations of function clones.</li>
<li>New selection color canvas property.</li>
<li>Optimization level three.</li>
<li>Prevent artificial redo / undo stack entries caused by copying and
  pasting of objects.</li>
</ul>

<p>2022.11.15</p>
<ul>
<li>Application fonts.</li>
<li>Glitch Preferences. Please see Windows -> Glitch Preferences.</li>
<li>New Canvas Settings layout.</li>
<li>Prepare for future translations.</li>
<li>Wire color alphas.</li>
<li>Wire widths.</li>
</ul>

<p>2022.11.10</p>
<ul>
<li>Find objects.</li>
<li>Minimum widget heights.</li>
<li>Precise object names (context menus, find).</li>
<li>Prevent pasting of object beyond scene boundary.</li>
<li>Qt 5.15.7 LTS for MacOS.</li>
<li>Removed logical operator as it duplicates boolean operator.</li>
</ul>

<p>2022.11.05</p>
<ul>
<li>Initial release!</li>
</ul>

<p>2004.09.25</p>
<ul>
<li>A splendid idea is born.</li>
</ul>
