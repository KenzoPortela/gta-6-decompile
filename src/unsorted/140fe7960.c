#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fe7960.h"
#include "unsorted/141545e20.h"

void sub_140fe7960(struct class_1465bbe50 *a1)
{
    if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf15)(a1)   != 0) {
        sub_141545e20(a1->f0x38_64);
        a1->f0x40_8 = a1->f0x40_8 | 1;
    }
    return;
}
