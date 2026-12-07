#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d40020.h"

void sub_141d40020(struct s_141d40020_0 *a1, uint32_t a2)
{
    int32_t v1, v2;

    a1->f0x60_32 = a2;
    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x4_32;
    if (!(v1 < 301)) {
        a1->f0x4_32 = 300;
        v2 = 300;
    } else {
        v2 = v1;
    }
    if (__builtin_expect(!!(0.0f > a1->f0x14_f32), 0)) {
        a1->f0x14_f32 = (float)v2;
    }
    if (0.0f > a1->f0x10_f32) {
        a1->f0x10_32 = a1->f0x8_32;
    }
    return;
}
