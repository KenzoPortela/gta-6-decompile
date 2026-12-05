#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140be8c30.h"
#include "unsorted/140215840.h"

void sub_140be8c30(struct class_1463fa7c0 *a1, uint8_t a2)
{
    float v1;

    if (__builtin_expect(!!(a1->f0x10_64 == 0), 1)) {
        return;
    }
    if (a2 == 0) {
        a1->f0x10_64 = 0;
        return;
    }
    if ((a1->f0xc0_8 & 1) != 0) {
        return;
    }
    if (((uint32_t)a1->f0xd2_16 & 0x1fc) != 0) {
        return;
    }
    v1 = a1->f0xd8_f32;
    if (v1 != 0.0f) {
        return;
    }
    a1->f0x10_64 = 0;
    return;
}
