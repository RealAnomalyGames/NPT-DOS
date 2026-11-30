#ifndef NPT_DOS_TERMINAL_H
#define NPT_DOS_TERMINAL_H

#include <stddef.h>
#include <stdint.h>

#define TERMINAL_WIDTH  80
#define TERMINAL_HEIGHT 25

void terminal_initialize(void);
void terminal_clear(void);
void terminal_putchar(char character);
void terminal_write(const char *text);
void terminal_writeline(const char *text);
void terminal_backspace(void);

/* Screen drawing support */
void terminal_save_screen(void);
void terminal_restore_screen(void);
void terminal_write_at(
    size_t column,
    size_t row,
    const char *text,
    uint8_t color
);
void terminal_fill_row(
    size_t row,
    char character,
    uint8_t color
);

#endif
