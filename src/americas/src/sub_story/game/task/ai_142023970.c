#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142023970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/vfx/vfx_141094af0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"

int32_t sub_142023970(struct class_146404bd0 *a1, float a2, struct s_145224ba0_1 *a3)
{
    uint64_t rbp;
    uint64_t v1, v9, v12, v14;
    struct s_142023970_33 *v2;
    struct s_142023970_34 *v3;
    uint32_t v4, v6;
    float v5, v7, v8, v11, v13;
    int32_t v10;
    struct s_14017c310_0 *v15;
    uint32_t local_448;
    uint8_t local_2c0[216];
    uint8_t local_1e8[148];
    uint8_t local_60[24];

    v1 = sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 120;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        a1->f0xa2f_8 = a1->f0xa2f_8 & 0x7f;
        return 0;
    }
    if (v2->f0x34_32 == 0) {
        a1->f0xa2f_8 = a1->f0xa2f_8 & 0x7f;
        return 0;
    }
    v3 = (struct s_142023970_34 *)a1->f0x10_64;
    v4 = a1->f0xb4c_32;
    if (v4 != 0) {
        v5 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v4) * 0.001f;
        if (v5 > 0.0f) {
            if (!(4.0f > v5)) {
                a1->f0xa2f_8 = a1->f0xa2f_8 & 0x7f;
                return 0;
            }
            v6 = (rbp & 0xffffffffffffff00) | 1;
            sub_141095770(a1, 1, a3);
            return v6;
        }
    }
    v7 = a1->f0xa84_f32;
    if (v7 != 0.0f) {
        v8 = v7;
    } else {
        v9 = *(uint64_u *)&g_146df5b88;
        v10 = f32_to_i32_trunc(v2->f0x20_f32);
        v11 = v2->f0x24_f32 + 1.0f;
        v12 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        *(uint64_u *)&g_146df5b88 = v12;
        v13 = (float)(int32_t)(f32_to_i32_trunc((float)(int32_t)(f32_to_i32_trunc(v11) - v10) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v12 & 0x7fff)) + v10);
        a1->f0xa84_f32 = v13;
        v8 = v13;
    }
    if (v8 * v8 >= a2) {
        return 0;
    }
    v14 = sub_144e6ea40(v3->f0x9c_32);
    if (v14 != 0) {
        v15 = (struct s_14017c310_0 *)sub_144e6e9f0(v14);
        local_448 = as_u32(f32_sqrt(a2));
        sub_14017c310(v15, 0x9e58fc15, &local_448, 0x8000);
        v2 = *(ptr_u *)v1;
    }
    sub_1452a2590(local_1e8);
    *(uint32_u *)&local_1e8[144] = v2->f0x34_32;
    sub_145224ba0(local_1e8, a3, 0);
    v6 = (rbp & 0xffffffffffffff00) | 1;
    sub_140908a10(&local_448, 0, 142, 3500, local_1e8, 1, 1);
    sub_1452a2530(v3, (void *)a1 + 2620, &local_448, 1);
    a1->f0xb4c_32 = *(uint32_u *)&g_14abbef40;
    a1->f0xa84_32 = 0;
    a1->f0xa28_64 = a1->f0xa28_64 | 0x8000000000000000;
    sub_1452a2430(local_2c0);
    sub_1452a2430(local_60);
    return v6;
}
