/*
 * 01 - Variables and types
 * Build and run:  gcc variables.c -o variables && ./variables
 */
#include <stdio.h>
#include <stdint.h>

int main(void)
{
    int     count   = 42;       /* whole number, usually 32 bit */
    float   voltage = 3.3f;     /* single-precision decimal */
    char    letter  = 'G';      /* one character (8 bit) */
    uint8_t reg     = 0xA5;     /* exactly 8 bit, unsigned - common in embedded */

    printf("count   = %d (size %zu bytes)\n", count, sizeof(count));
    printf("voltage = %.2f (size %zu bytes)\n", voltage, sizeof(voltage));
    printf("letter  = %c (size %zu bytes)\n", letter, sizeof(letter));
    printf("reg     = 0x%02X (size %zu bytes)\n", reg, sizeof(reg));

    return 0;
}
