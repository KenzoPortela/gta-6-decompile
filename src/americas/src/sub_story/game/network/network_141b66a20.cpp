#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b66a20.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/network/network_141b66c70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/peds/peds_14586a540.h"

struct s_141b66a20_0 *sub_141b66a20(struct s_141b66a20_0 *a1)
{
    struct s_141b66a20_32 *v1;
    int32_t v2;
    uint64_t v3, v4;
    struct s_141b66b00_0 *v5, *v6;

    sub_14586ac30(((struct s_142caa0f0_0 *)(a1)));
    sub_14586ac30(((struct s_142caa0f0_0 *)(((char *)((void *)a1)) + 240)));
    sub_14586ac30(((struct s_142caa0f0_0 *)(((char *)((void *)a1)) + 480)));
    sub_14586ac30(((struct s_142caa0f0_0 *)(((char *)((void *)a1)) + 720)));
    sub_14586b2a0(((struct s_14586b2a0_0 *)(((char *)((void *)a1)) + 960)));
    *(uint128_t *)&a1->f0x670_64 = 0;
    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = (uint32_t)sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x9aad80fc, 1);
    a1->f0x678_32 = v2;
    if (v2 < 1) {
        return a1;
    }
    v3 = (uint64_t)(uint32_t)v2 * 272;
    v4 = sub_144f97130(v3 + 16);
    if (__builtin_expect(!!(v4 != 0), 1)) {
        *(uint64_u *)v4 = (uint32_t)v2;
        v5 = (struct s_141b66b00_0 *)(v4 + 16);
        v6 = v5;
        for (;;) {
            sub_141b66b00(v6);
            if (v3 == 272) {
                a1->f0x670_64 = (uint64_t)v5;
                return a1;
            }
            v6 = ((struct s_141b66b00_0 *)(((char *)((void *)v6)) + 272));
            v3 = v3 - 272;
        }
    }
    v5 = NULL;
    a1->f0x670_64 = (uint64_t)v5;
    return a1;
}

struct s_141b66b00_0 *sub_141b66b00(struct s_141b66b00_0 *a1)
{
    a1->f0x10_64 = 0;
    sub_141b66ba0(((struct s_14014bac0_33 *)(((char *)((void *)a1)) + 16)), 0);
    a1->f0x24_64 = 0;
    sub_141b66ba0(((struct s_14014bac0_33 *)(((char *)((void *)a1)) + 36)), 0);
    sub_141b66bf0(((struct s_141b66bf0_0 *)(((char *)((void *)a1)) + 56)));
    a1->f0x104_8 = 0;
    a1->f0xc8_64 = 0;
    a1->f0xd0_8 = 0;
    a1->f0xd4_64 = 0;
    a1->f0xdc_8 = 0;
    a1->f0xf8_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 232) = 0;
    sub_141b66ba0(((struct s_14014bac0_33 *)(((char *)((void *)a1)) + 16)), 0);
    sub_141b66ba0(((struct s_14014bac0_33 *)(((char *)((void *)a1)) + 36)), 1);
    return a1;
}

void sub_141b66ba0(struct s_141b66ba0_0 *a1, uint32_t a2)
{
    bool v1;
    uint32_t v2, v3;

    v1 = a2 == 1;
    v2 = *(uint32_u *)(v1 ? (uint64_t)&g_149e3f474 : (uint64_t)&g_149e3f46c);
    v3 = *(uint32_u *)(v1 ? (uint64_t)&g_149e3f478 : (uint64_t)&g_149e3f470);
    a1->f0x8_32 = *(uint32_u *)(v1 ? (uint64_t)&g_149e3f480 : (uint64_t)&g_149e3f47c);
    a1->f0xc_32 = v3;
    a1->f0x10_32 = v2;
    return;
}

struct s_141b66bf0_0 *sub_141b66bf0(struct s_141b66bf0_0 *a1)
{
    sub_141b66c50(((struct s_140003340_34 *)(a1)));
    ((struct class_146661d20 *)((struct class_146661d20 *)&a1->f0x18_64))->ctor(1.0f);
    a1->f0x18_64 = (uint64_t)&g_146661ce0;
    ((struct class_146661d20 *)((struct class_146661d20 *)&a1->f0x50_64))->ctor(1.0f);
    a1->f0x50_64 = (uint64_t)&g_146661ce0;
    a1->f0x88_16 = 257;
    return a1;
}

struct s_141b66c50_0 *sub_141b66c50(struct s_141b66c50_0 *a1)
{
    *(uint64_u *)a1 = 0x3f80000040a00000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0xbf800000bf800000;
    a1->f0x10_32 = 0xbf800000;
    return a1;
}
