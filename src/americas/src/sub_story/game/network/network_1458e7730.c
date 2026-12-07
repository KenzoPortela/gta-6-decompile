#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458e7730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"

void sub_1458e7730(void *a1, struct s_1458e7740_1 *a2, struct s_1458e7740_2 *a3, uint8_t a4)
{
    sub_1458e7740(a1 + 112, a2, a3, a4); return;
}

void sub_1458e7740(struct s_1458e7740_0 *a1, struct s_1458e7740_1 *a2, struct s_1458e7740_2 *a3, uint8_t a4)
{
    uint8_t v1, v5;
    struct s_1458e7740_32 *v2;
    uint32_t v3, v4, v7;
    struct s_1458e7740_33 *v6;

    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x0_32 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v4 = 0x1ffff;
    } else {
        v5 = a3->f0x30_8;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
        v7 = (uint32_t)(((uint64_t)a3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x4_32 = v4;
    a1->f0x8_8 = a4;
    return;
}
