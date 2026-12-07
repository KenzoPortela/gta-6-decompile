#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141112cc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369480.h"
#include "americas/src/sub_story/game/scene/scene_14159bda0.h"
#include "americas/src/sub_story/game/animation/animation_141bcd800.h"
#include "americas/src/sub_story/game/animation/animation_141fd9e60.h"
#include "americas/src/sub_story/game/peds/peds_142d9cd70.h"
#include "americas/src/sub_story/game/peds/peds_142d9d2e0.h"
#include "americas/src/sub_story/game/peds/peds_142d9d340.h"
#include "americas/src/sub_story/game/scene/scene_145214090.h"

void sub_141112cc0(struct s_141112cc0_0 *a1, uint8_t a2, uint8_t a3, struct s_141112cc0_3 *a4)
{
    uint64_t v1;

    sub_1452140c0(a1);
    if (__builtin_expect(!!(a4 == NULL), 0)) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!(a4->f0x78_16 == 0), 0)) {
            sub_142d9d2e0(a1->f0x1c_32, a1->f0x20_64);
        }
        v1 = (__clobbered_r9 & 0xffffffffffffff00) | ((a4->f0x41_8 & 0x20) >> 5);
    }
    sub_141112d60(a1, a2, a3, v1);
    sub_141112d30(a1->f0x1c_32, a1->f0x20_64); return;
}

void sub_141112d30(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3, v4;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        for (;;) {
            v3 = v2 + 8;
            v4 = *(uint64_u *)(a2 + v2) + 252;
            *(uint32_u *)v4 = *(uint32_u *)v4 & 0xffffffb7;
            if (v1 == v3) break;
            v2 = v3;
        }
    }
    return;
}

void sub_141112d60(struct s_141112d60_0 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    if (a3 == 0) {
        sub_142d9cd70(a1, a4, 0);
        sub_14159bda0(a1, a4, 0);
        sub_141fd9e60(a1->f0x1c_32, a1->f0x20_64); return;
    }
    sub_141bcd800(a1, a4);
    sub_142d9cd70(a1, a4, 1);
    sub_14159bda0(a1, a4, 1);
    sub_141fd9e60(a1->f0x1c_32, a1->f0x20_64);
    if (a2 == 0) {
        return;
    }
    sub_142d9d340(a1, a4); return;
}
