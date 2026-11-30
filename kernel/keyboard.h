
#ifndef NPT_DOS_KEYBOARD_H
#define NPT_DOS_KEYBOARD_H

enum {
    KEY_NONE = 0,

    KEY_UP = 256,
    KEY_DOWN,
    KEY_LEFT,
    KEY_RIGHT,
    KEY_HOME,
    KEY_END,
    KEY_PAGE_UP,
    KEY_PAGE_DOWN,
    KEY_ESCAPE,
    KEY_ENTER
};

void keyboard_initialize(void);

/* Existing character input, preserved for the shell. */
char keyboard_getchar(void);

/* Reads either a character or a special key. */
int keyboard_getkey(void);

#endif
