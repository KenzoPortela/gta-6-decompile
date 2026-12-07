#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14183afb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/audio/audio_1412a85c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141518330.h"
#include "americas/src/sub_story/game/peds/peds_14183b1a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_14183afb0(struct s_14183afc0_0 *a1, struct s_14183b0f0_2 *a2)
{
    sub_14183afc0(a1, a2); return;
}

void sub_14183afc0(struct s_14183afc0_0 *a1, struct s_14183b0f0_2 *a2)
{
    uint64_t v1, v2;
    struct s_14183afc0_32 *v3;
    uint16_t v4;
    void *v5, *v6, *v9, *v11;
    uint8_t v7;
    struct s_14183afc0_33 *v8;
    struct s_140054d50_0 *v10;
    uint8_t local_30[16];

    sub_140004b40(&g_149c3b600);
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        sub_144d9dab0(&g_149c3b600); return;
    }
    v3 = (struct s_14183afc0_32 *)sub_140350170(local_30);
    if (v3 == NULL) {
        sub_144d9dab0(&g_149c3b600); return;
    }
    v4 = *(uint16_u *)&g_149c3b628;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_149c3b620;
        v6 = v5 + ((uint64_t)v4 << 3);
        v7 = 0;
        for (;;) {
            v8 = *(ptr_u *)v5;
            if ((uint64_t)v3 == v8->f0x0_64) {
                sub_14183b0f0(v8, v3, a2);
                v5 = v5 + 8;
                if (v5 == v6) break;
                v7 = 1;
            } else {
                v5 = v5 + 8;
                if (v5 == v6) {
                    if ((v7 & 1) == 0) goto L_b13;
                    break;
                }
            }
        }
        v9 = (void *)sub_1450da490(v3->f0x9c_32);
        if (v9 == NULL) {
            sub_144d9dab0(&g_149c3b600); return;
        }
        v10 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 216);
        sub_1407394d0(v10, v9);
        sub_144d9dab0(&g_149c3b600); return;
    }
L_b13:
    v9 = (void *)sub_1412a85c0(*(uint64_u *)&g_14ab56e30, v3);
    if (v9 != NULL) {
        v11 = v9 + 4176;
        sub_14183b1a0(v11, v3);
        sub_14183b0f0(v11, v3, a2);
        v10 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 216);
        sub_1407394d0(v10, v9);
    }
    sub_144d9dab0(&g_149c3b600); return;
}

void sub_14183b0f0(struct s_14183b0f0_0 *a1, void *a2, struct s_14183b0f0_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_145302dc0_1 *v4;
    uint8_t local_18[16];

    if (a1->f0x0_64 != (uint64_t)a2) {
        return;
    }
    v1 = a3->f0x18_32;
    if (v1 < a1->f0x20_32) {
        return;
    }
    *(uint128_u *)((void *)a1 + 8) = *(uint128_t *)a3;
    a1->f0x18_64 = a3->f0x10_64;
    a1->f0x20_32 = v1;
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)((void *)a3 + 32);
    a1->f0x40_32 = a3->f0x30_32;
    a1->f0x50_32 = a3->f0x44_32;
    a1->f0x54_32 = a3->f0x48_32;
    a1->f0x58_32 = a3->f0x4c_32;
    a1->f0x5c_32 = a3->f0x50_32;
    v2 = a3->f0x34_64;
    v3 = a3->f0x3c_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 != 0) {
        v4 = (struct s_145302dc0_1 *)sub_140350170(local_18);
        if (v4 != NULL) {
            sub_145302dc0((void *)a1 + 72, v4);
        }
    }
    if ((a1->f0x1d_8 & 8) != 0) {
        a1->f0x69_8 = 1;
    }
    a1->f0x60_32 = 2;
    return;
}
