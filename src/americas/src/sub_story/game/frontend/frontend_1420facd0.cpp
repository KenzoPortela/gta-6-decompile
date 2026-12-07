#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420facd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/peds/peds_140e431b0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1400dbe70_16 *class_14662b830::vf29()
{
    int16_t v1, v11;
    uint32_t v2, v8;
    struct s_1420facd0_37 *v3;
    struct s_1420facd0_16 *v4;
    float v5;
    uint128_t v6, v12, v13;
    uint64_t v7;
    struct s_1420facd0_38 *v9;
    struct s_1420facd0_40 *v10;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 32) + 248) + 202);
    if (v1 != -1) {
        sub_140e431b0(((struct s_140118050_0 *)(local_a8)), ((void *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))), (uint32_t)v1);
        *(uint128_t *)(((char *)((void *)this)) + 128) = *(uint128_t *)&local_a8[48];
    }
    v2 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v3 = (struct s_1420facd0_37 *)sub_14515d910(v2);
    if (v3 == NULL) {
        v4 = (struct s_1420facd0_16 *)this->f0x48_64;
        v4->f0x1e_16 = v4->f0x1e_16 | 0x200;
        return v4;
    }
    if (v3->f0x94_32 == 0) {
        v5 = 0.0f;
        v6 = 0;
    } else {
        v7 = 0;
        v6 = 0;
        v8 = 0;
        do {
            v9 = ((struct s_1420facd0_38 *)(*(ptr_u *)(v3->f0x98_64 + (v7 << 3))));
            if (v9 == NULL || (v9->f0x1198_8 & 0x10) == 0) goto continue_b12;
            if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 == -1) {
                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v10 = (struct s_1420facd0_40 *)v9->f0x1188_64;
            if (v10 == NULL) {
                v10 = ((struct s_1400044d0_16 *)(*(ptr_u *)&g_14a01fe40));
            }
            if (v10->f0x8_f32 > 0.0f) {
                v11 = v9->f0x11a0_16;
                sub_140453350(&local_b8, ((struct s_14031a940_35 *)(*(uint64_u *)(*(uint64_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 32) + 248))), (uint32_t)v11);
                v6 = v_fadd32x4(v6, local_b8);
                v8 = v8 + 1;
            }
        continue_b12:
            v7 = v7 + 1;
        } while (v7 < v3->f0x94_32);
        v5 = (float)(int64_t)(uint64_t)v8;
    }
    v12 = v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0);
    v13 = rcpps(v12);
    *(uint128_t *)(((char *)((void *)this)) + 144) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v6);
    v4 = (struct s_1420facd0_16 *)this->f0x48_64;
    v4->f0x1e_16 = v4->f0x1e_16 | 0x200;
    return v4;
}
