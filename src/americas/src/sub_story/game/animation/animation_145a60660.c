#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a60660.h"
#include "americas/src/sub_story/game/network/network_1420a21e0.h"

void sub_145a60660(struct s_145a60660_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_1420a21e0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
        a3 = (uint32_t)a3;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = v3 + ((uint64_t)(uint32_t)v2 << 4);
    *(ptr_u *)v4 = a2;
    *(uint32_u *)(v4 + 8) = a3;
    a1->f0x10_32 = a1->f0x10_32 + (uint32_t)a3;
    return;
}
