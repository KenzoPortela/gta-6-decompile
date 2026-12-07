#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b7eee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140a5bdf0.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"

struct s_142b7eee0_0 *sub_142b7eee0(struct s_142b7eee0_0 *a1, void *a2, struct s_142b7eee0_2 *a3)
{
    struct s_142b7eee0_32 *v1;
    uint32_t v2, v4, v7, v8;
    struct s_142b7eee0_33 *v3;
    uint8_t v5;
    struct s_142b7eee0_34 *v6;

    a1->f0x0_32 = 0x1ffff;
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x0_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v3 = (struct s_142b7eee0_33 *)a3->f0x40_64;
    a1->f0x4_32 = 0x1ffff;
    if (v3 == NULL) {
        v4 = 0x1ffff;
    } else {
        v5 = v3->f0x30_8;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
        v7 = (uint32_t)(((uint64_t)v3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x4_32 = v4;
    a1->f0x8_64 = sub_1413d7da0(a3->f0xf0_32);
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)((void *)a3 + 400);
    a1->f0x20_64 = a3->f0x1a0_64;
    a1->f0x28_64 = a3->f0x1c8_64;
    a1->f0x30_32 = a3->f0x1f8_32;
    a1->f0x34_16 = 0;
    v8 = a3->f0x1e0_64;
    a1->f0x36_8 = ((uint8_t)v8 >> 1) & 1;
    a1->f0x37_8 = (uint8_t)(v8 >> 28) & 1;
    a1->f0x38_8 = (a3->f0x230_8 >> 1) & 1;
    a1->f0x39_8 = (uint8_t)sub_1413d7e30(a3, v2 * v1->f0x8_32 + v1->f0x0_64);
    a1->f0x3a_8 = (uint8_t)(a3->f0x1e0_64 >> 33) & 1;
    return a1;
}
