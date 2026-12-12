static int topbar = 1;
static const char *fonts[] = {
	"monospace:size=10"
};
static const char *prompt      = NULL;

/* declaring patch */
static int centered = 0;
static int min_width = 500;
static unsigned int border_width = 2;

static const char *colors[SchemeLast][2] = {
	/*     fg         bg       */
	[SchemeNorm] = { "#bbbbbb", "#222222" },
	[SchemeSel] = { "#eeeeee", "#005577" },
	[SchemeOut] = { "#000000", "#00ffff" },
};
/* -l option; if nonzero, dmenu uses vertical list with given number of lines */
static unsigned int lines      = 0;

static const char worddelimiters[] = " ";
/* Xresources */
static const XResPref resources[] = {
    { "dmenu.font",          STRING,  &fonts[0] },
    { "dmenu.prompt",        STRING,  &prompt },
    { "dmenu.foreground",    STRING,  &colors[SchemeNorm][ColFg] },
    { "dmenu.background",    STRING,  &colors[SchemeNorm][ColBg] },
    { "dmenu.foregroundSel", STRING,  &colors[SchemeSel][ColFg] },
    { "dmenu.backgroundSel", STRING,  &colors[SchemeSel][ColBg] },
    { "dmenu.foregroundOut", STRING,  &colors[SchemeOut][ColFg] },
    { "dmenu.backgroundOut", STRING,  &colors[SchemeOut][ColBg] },
    { "dmenu.topbar",        INTEGER, &topbar },
    { "dmenu.lines",         INTEGER, &lines },
};
