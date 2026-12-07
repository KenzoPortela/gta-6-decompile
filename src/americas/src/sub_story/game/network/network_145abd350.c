#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abd350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac6de0.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/animation/animation_142b88530.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/frontend/frontend_14588c5e0.h"

void sub_145abd350(struct s_145abd350_0 *a1, struct s_145abd4a0_1 *a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v2;
    struct s_145abd4a0_0 *v3;
    struct s_140651480_0 *v4;
    struct s_145abd350_32 *v5;
    uint64_t v6, v9;
    void *v7;
    uint128_t v8;
    uint32_t local_98;
    uint8_t local_90[4];
    uint8_t local_7c[20];
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = a5;
    v2 = a1->f0x9c_32;
    v3 = (struct s_145abd4a0_0 *)sub_145049640(v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = *(ptr_u *)&g_14ab56e30;
        *(uint128_u *)&local_7c[4] = *(uint128_u *)a4;
        if (__builtin_expect(!!((uint8_t)sub_1451e64e0(v2) == 0), 1)) {
            v5 = (struct s_145abd350_32 *)sub_140651480(v4, a1, 21, 0, 1, 5);
            if (v5 == NULL) {
                return;
            }
            v6 = v5->f0x70_64;
            v7 = (void *)(((uint64_t)v5 + 31) & 0xfffffffffffffff0);
            if (v6 != 0) {
                ((fn_t)v6)(v7);
            }
            if (v7 != NULL) {
                *(ptr_u *)v7 = a2;
                *(uint32_u *)(v7 + 8) = a3;
                *(uint128_u *)(v7 + 12) = *(uint128_u *)local_7c;
                *(uint32_u *)(v7 + 28) = *(uint32_u *)&local_7c[16];
                *(uint32_u *)(v7 + 32) = v1;
                *(uint8_t *)(v7 + 36) = 0;
                *(ptr_u *)(v7 + 48) = a1;
            }
            v5->f0x60_64 = (uint64_t)sub_142b88530;
            v5->f0x68_64 = (uint64_t)sub_14226c570;
            v5->f0x70_64 = (uint64_t)sub_140004380;
            return;
        }
        v8 = *(uint128_t *)a4;
        local_98 = v1;
        *(uint8_t *)local_90 = 0;
        v9 = (uint64_t)local_58;
        v3 = NULL;
    } else {
        v8 = *(uint128_t *)a4;
        local_98 = v1;
        *(uint8_t *)local_90 = 0;
        v9 = (uint64_t)local_68;
    }
    *(uint128_t *)v9 = v8;
    sub_145abd4a0(v3, a2, a3, v9, local_98, *(uint32_u *)local_90);
    return;
}

void sub_145abd4a0(struct s_145abd4a0_0 *a1, struct s_145abd4a0_1 *a2, uint32_t a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1, v4;
    uint32_t v2, v3, v6;
    struct s_145abd4a0_32 *v5;

    v1 = a6;
    v2 = a5;
    if ((a1->f0x2b0_8 & 0x40) != 0) {
        return;
    }
    if (*(uint8_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 48) != 2) {
        return;
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v3 = 0x1ffff;
    } else {
        v4 = a2->f0x30_8;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
        v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x270_32 = v3;
    a1->f0x274_32 = a3;
    *(uint128_t *)((void *)a1 + 640) = *(uint128_t *)a4;
    a1->f0x290_32 = v2;
    a1->f0x294_8 = v1;
    sub_14588c620(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2112), a1);
    a1->f0x2b0_8 = a1->f0x2b0_8 | 0x40;
    return;
}
