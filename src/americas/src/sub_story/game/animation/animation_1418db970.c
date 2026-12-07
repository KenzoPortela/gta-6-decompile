#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418db970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/animation/animation_1420c9800.h"
#include "americas/src/sub_story/game/script/script_144f62380.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1418db970_0 *sub_1418db970(struct s_1418db970_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    uint64_t v1, v2, v5, v9;
    uint8_t v3;
    struct s_1418db970_39 *v4;
    void *v6, *v8;
    struct s_1418db970_40 *v7;
    struct s_1418db970_41 *v10;
    struct s_144fb4f10_0 *v11;
    float v12;
    struct class_1463ce850 *v13;
    uint32_t v14;
    struct class_1463ce850 *v15;
    struct s_140937c20_0 *v16;
    uint8_t local_48[12];

    a1->f0x0_64 = 2;
    *(uint64_u *)((void *)a1 + 16) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 24) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 96) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 104) = 0x8080808080808080;
    a1->f0xb0_64 = 2;
    a1->f0xc8_64 = 2;
    *(uint128_t *)((void *)a1 + 224) = 0;
    a1->f0xf0_64 = 0xffffffff00000000;
    a1->f0xf8_64 = 0;
    a1->f0x100_32 = a3;
    a1->f0x108_64 = 0xffffffffffffffff;
    sub_14047fe70((void *)a1 + 272);
    a1->f0x118_32 = 0;
    *(uint64_u *)((void *)a1 + 284) = 0x7f7fffffbf800000;
    *(uint64_u *)((void *)a1 + 292) = 0xbf800000bf800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x12c_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x12d_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x12e_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x12f_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x130_8 = 0;
    }
    a1->f0x131_16 = 1;
    v3 = *(uint8_t *)(a2 + *(uint8_t *)&g_14a952378 + 192);
    if (v3 != 255) {
        v4 = *(ptr_u *)(a2 + ((uint64_t)v3 << 3) + 16);
        if (v4 != NULL) {
            v5 = sub_140937c20(v4->f0x20_64);
            a1->f0x118_32 = v5;
            if (((uint8_t)v5 & 1) == 0) {
                sub_1420c9800(a1, a2, a4);
                return a1;
            }
            v6 = (void *)a5;
            if (v6 == NULL) {
                v7 = (struct s_1418db970_40 *)sub_144f62380(v4->f0x28_64);
                if (v7->f0x7b_8 != 1) {
                    sub_1420c9800(a1, a2, a4);
                    return a1;
                }
                v8 = (void *)v7 + 112;
                v6 = (void *)v7 + 56;
            } else {
                v8 = v6 + 8;
            }
            v9 = *(uint64_u *)v8;
            if ((uint32_t)v9 == 0) {
                sub_1420c9800(a1, a2, a4);
                return a1;
            }
            v10 = *(ptr_u *)(a2 + 128);
            if (v10 != NULL) {
                v11 = (struct s_144fb4f10_0 *)v10->f0x40_64;
                if (v11 != NULL) {
                    v12 = *(float_u *)v6;
                    sub_144fb4f10(v11, local_48, 0);
                    a1->f0x120_f32 = *(float_u *)&local_48[8] - v12;
                }
            }
            a1->f0xf0_64 = v9;
            sub_1420c9800(a1, a2, a4);
            return a1;
        }
    }
    v13 = *(ptr_u *)&g_14a9b1b48;
    v13->vt->vf64(v13, local_48, a2, 0);
    v14 = *(uint32_u *)local_48;
    if (v14 == 0) {
        sub_1420c9800(a1, a2, a4);
        return a1;
    }
    v15 = *(ptr_u *)&g_14a9b1b48;
    v16 = (struct s_140937c20_0 *)v15->vt->vf8(v15, v14);
    if (v16 == NULL) {
        sub_1420c9800(a1, a2, a4);
        return a1;
    }
    a1->f0x118_32 = (uint32_t)sub_140937c20(v16);
    sub_1420c9800(a1, a2, a4);
    return a1;
}
