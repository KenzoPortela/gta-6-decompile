#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fde00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140441170.h"
#include "americas/src/sub_story/game/animation/animation_1418e6d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c150d0.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"

void sub_1458fde00(void *a1, uint64_t a2, struct s_1458fde90_1 *a3)
{
    uint32_t v1, v3, v4;
    struct s_1458fde00_32 *v2;
    void *v5, *v6;
    uint64_t v7;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = v5 + v3 * v2->f0x8_32;
            v7 = sub_1418e6d10(*(uint32_u *)(v6 + 156));
            if (v7 != 0) {
                sub_1458fde90(v7 + 16, a3, v6); return;
            }
        }
    }
    return;
}

void sub_1458fde90(struct s_1458fde90_0 *a1, struct s_1458fde90_1 *a2, struct s_1458fde90_2 *a3)
{
    struct s_1458fde90_32 *v1;
    uint32_t v2;
    struct s_1458fde90_33 *v3;
    uint64_t v4;

    if (a2 == NULL) {
        return;
    }
    if ((uint8_t)sub_140441170(a3->f0x9c_32) != 0) {
        v1 = *(ptr_u *)&g_14abbe2e8;
        v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        a1->f0x154_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
        v3 = (struct s_1458fde90_33 *)sub_1453c0100(a2->f0x9c_32);
        if (v3 != NULL) {
            v4 = v3->f0x18_64 + 444;
            *(uint8_t *)v4 = *(uint8_t *)v4 | 0x10;
        }
        sub_141c150d0(a2);
        a1->f0xf8_32 = 0xffffffff;
    }
    return;
}
