#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140be8c30.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"

void sub_140be8c30(struct class_1463fa7c0 *a1, uint8_t a2)
{
    float v1;
    bool v2;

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
    v2 = f32_unordered(v1, 0.0f);
    if (f32_lessgreater(v1, 0.0f) || v2) {
        return;
    }
    a1->f0x10_64 = 0;
    return;
}
