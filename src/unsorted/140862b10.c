#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140862b10.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/144fc69b0.h"
#include "unsorted/144fc6a50.h"
#include "unsorted/1450a5e80.h"
#include "unsorted/1453f9fa0.h"

void sub_140862b10(struct s_140862b10_0 *a1, struct s_144fc69b0_1 *a2, uint8_t a3)
{
    sub_1453fa0a0(a1);
    if (a3 != 0) {
        sub_144fc6a50(a1, 0, 0, 1);
    }
    sub_144fc69b0(a1, a2, 1, 1);
    a1->f0x1237c_8 = 1;
    a1->f0x12522_8 = a1->f0x12522_8 | 0x40;
    a1->f0x121a4_8 = 1;
    sub_1450a5e80(a1, 0, 0, 0, 255);
    return;
}
