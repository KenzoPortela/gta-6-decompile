#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1451c9340.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"

void sub_1451c9340(struct s_1451c9340_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;

    v1 = a2 & 0x3fffff;
    v2 = v1 != 0x3fffff ? v1 : 0xffffffff;
    *(uint16_u *)(a1->f0x18_64 + ((uint64_t)v2 << 1)) = (uint32_t)a3 << 9;
    if (__builtin_expect(!!(a1->f0x24_8 == 1), 0)) {
        v3 = (void *)(((uint64_t)v2 << 2) + a1->f0x30_64);
    } else {
        v4 = a1->f0x40_64 + (uint64_t)v2 * 12;
        *(uint64_u *)v4 = 0;
        v3 = (void *)(v4 + 8);
    }
    *(uint32_u *)v3 = 0;
    if (a1->f0x4c_32 > v2) {
        *(uint32_u *)(a1->f0x80_64 + ((uint64_t)v2 << 2)) = 0xbf800000;
    }
    return;
}
