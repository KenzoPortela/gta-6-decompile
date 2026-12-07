#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204fc10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/audio/audio_140acc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14204fc10(uint8_t a1, struct s_14204fc10_1 *a2, struct s_14204fc10_2 *a3)
{
    uint64_t v1, v5, v7, v8, v10, v12, v13, v14, v16;
    uint16_t v2, v11;
    struct s_14204fc10_33 *v3;
    uint128_t v4, v6;
    struct s_14204fc10_35 *v9, *v15;

    v1 = a1 != 2 ? (a1 == 1 ? (uint64_t)2448 : 2400) : 2496;
    v2 = *(uint16_u *)&g_148fc7248;
    if (v2 != 0) {
        v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        __unknown("unlifted vcvtps2ph",   *(uint32_u *)(g_14aaeb710 + v1),   &v4);
        if (v3->f0x8_8 == 0) {
            sub_1455db994();
            v5 = *(uint16_u *)&g_148fc7248;
        } else {
            v5 = v2;
        }
        __unknown("unlifted vcvtph2ps",   v4,   &v6);
        if (!(as_f32((uint32_t)v6) > 0.0f)) {
            a2 = *(ptr_u *)&g_149f361d0;
        }
        if (a2 == NULL) {
            v7 = 0;
        } else {
            v7 = a2->f0x28_64;
        }
        if ((uint16_t)v5 != 0) {
            v8 = (uint32_t)(uint16_t)v5 >> 2;
            v9 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
            v10 = (uint64_t)v9 + (v8 << 3) + 64;
            if (*(uint64_u *)v10 != v7) {
                *(uint64_u *)v10 = v7;
                v9->f0x20_64 = v9->f0x20_64 | ((uint64_t)1 << ((uint8_t)v5 & 3));
                sub_144d9dcb0(v9, v5, 0);
                *(uint16_u *)((void *)v9 + (v8 << 1) + 0x6200) = 0;
            }
        }
    }
    v11 = *(uint16_u *)&g_148fc7250;
    if (v11 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = *(uint16_u *)&g_148fc7250;
    } else {
        v12 = v11;
    }
    if (a3 == NULL) {
        a3 = *(ptr_u *)&g_14a92da38;
    }
    if (a3 == NULL) {
        v13 = 0;
    } else {
        v13 = a3->f0x28_64;
    }
    if ((uint16_t)v12 != 0) {
        v14 = (uint32_t)(uint16_t)v12 >> 2;
        v15 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v16 = (uint64_t)v15 + (v14 << 3) + 64;
        if (__builtin_expect(!!(*(uint64_u *)v16 != v13), 0)) {
            *(uint64_u *)v16 = v13;
            v15->f0x20_64 = v15->f0x20_64 | ((uint64_t)1 << ((uint8_t)v12 & 3));
            sub_144d9dcb0(v15, v12, 0);
            *(uint16_u *)((void *)v15 + (v14 << 1) + 0x6200) = 0;
        }
    }
    return;
}
