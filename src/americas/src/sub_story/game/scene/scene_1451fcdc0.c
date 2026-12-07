#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff5eb0.h"
#include "americas/src/sub_story/game/physics/physics_144ff6190.h"
#include "americas/src/sub_story/game/scene/scene_14509f530.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1451fcdc0(void *a1, struct s_1451fcdc0_1 *a2, struct s_1451fcdc0_2 *a3, struct s_1451fcdc0_3 *a4, uint8_t a5)
{
    uint64_t v1, v3, v9, v10, v14, v17, v33;
    int32_t v2, v6, v12, v13, v19, v25, v29, v30;
    uint8_t v4, v18;
    float v5, v11, v15, v27, v28, v31;
    uint16_t v7, v8, v20;
    uint128_t v16, v21, v23, v26, v32;
    void *v22;
    struct s_144ff5eb0_1 *v24;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint8_t local_ac[4];
    uint128_t local_a8;
    uint32_t local_98;

    if (__builtin_expect(!!(!(0.0f >= a4->f0xa8_f32)), 1)) {
        if (__builtin_expect(!!(!(0.0f >= a3->f0x44_f32)), 1)) {
            if (__builtin_expect(!!(!(0.0f >= a4->f0xb4_f32)), 1)) {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
                v2 = *(uint32_u *)v1;
                if (((uint8_t)v2 & 6) != 0) {
                    v3 = 92;
                } else {
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                        v4 = *(uint32_u *)v1;
                    } else {
                        v4 = v2;
                    }
                    if ((v4 & 0x20) == 0) {
                        v3 = 88;
                    } else {
                        v3 = 92;
                    }
                }
                v5 = a3->f0x44_f32;
                v6 = a3->f0x84_32;
                v7 = a3->f0x34a_16;
                local_b8 = (uint64_t)a1;
                v8 = a3->f0x348_16;
                local_c0 = *(int32_u *)(g_14a210cb8 + v3);
                v9 = v6 == 2;
                v10 = sub_144d9d7a0(v8, v7);
                v11 = a3->f0x70_f32;
                v12 = a3->f0x40_32;
                v13 = a4->f0x98_32;
                v14 = ((uint32_t)(uint8_t)v10 << 11) + (v9 << 1);
                v15 = f32_max_x86(a3->f0x6c_f32, v11);
                if (v6 == 4) {
                    v16 = (uint128_t)as_u32(v11);
                } else {
                    v16 = 0;
                }
                v17 = sub_1451fd100((uint8_t)v6, v12, v16, v15, v13);
                v18 = a3->f0x7c_8 & 8;
                v19 = a5 | ((v13 >> 16) & 1) | ((v13 >> 14) & 8) | (v6 != 2 ? (uint32_t)v14 : ((uint32_t)v17 == 0 ? (uint32_t)v14 : (v18 != 0 ? (uint32_t)v14 : (uint32_t)(v14 + 32))));
                if (v18 == 0) {
                    v20 = v19;
                } else {
                    v20 = v19 | ((uint32_t)a4->f0xa2_16 & 0x200);
                }
                v21 = *(uint128_t *)a3;
                v22 = (void *)a3 + 32;
                v23 = *(uint128_t *)v22;
                v24 = (struct s_144ff5eb0_1 *)local_b8;
                local_a8 = *(uint128_t *)(g_14a94bca0 + local_c0 * 1840);
                sub_144ff6190(a3, &local_a8, &local_98, local_ac);
                v25 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
                v26 = sub_144ff5eb0(local_98, v24, a3, 1);
                v27 = as_f32((uint32_t)v26) * v5 * a4->f0xb4_f32;
                v28 = a4->f0xa8_f32;
                v29 = a4->f0xb8_32;
                if (a3->f0x84_32 != 2) {
                    v30 = 0x5a0000;
                } else {
                    v31 = *(float_u *)a4->f0x50_64;
                    v32 = a3->f0x388_32;
                    v21 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)v22, v21);
                    v30 = (uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v31 < 0.0f) & as_u32(f32_min_x86(90.0f, v31)))) << 16;
                }
                *(uint128_t *)a2 = v21;
                a2->f0x20_32 = (uint32_t)-(int32_t)(v28 != 0.0f) & as_u32(f32_max_x86(v28, 0.01f));
                sub_14509f530(a4->f0x3c_32, &local_b0);
                a2->f0x24_32 = local_b0;
                a2->f0x28_f32 = v27;
                a2->f0x2c_32 = v29;
                *(uint128_t *)((void *)a2 + 16) = v_shuffle32x4(v23, 0x3f800000, 0, 1, 2, 4);
                a2->f0xc_32 = v20 | v30;
                a2->f0x30_32 = a3->f0x40_32;
                v33 = a3->f0x2cc_64;
                a2->f0x34_64 = a3->f0x2dc_64;
                a2->f0x3c_64 = v33;
                return v25;
            }
        }
    }
    a2->f0x28_32 = 0;
    a2->f0x20_32 = 0;
    return 0;
}

int32_t sub_1451fd100(uint8_t a1, float a2, float a3, float a4, uint32_t a5)
{
    uint32_t v1;
    float v2;

    v1 = a5;
    if (__builtin_expect(!!((v1 >> 22) & 1), 0)) {
        return 2;
    }
    if (__builtin_expect(!!((v1 >> 28) & 1), 0)) {
        return 1;
    }
    if (__builtin_expect(!!(a1 == 32), 1)) {
        v2 = a4 + a2;
    } else if (a1 == 4) {
        v2 = f32_fma(a2, 2.0f, a3);
    } else {
        v2 = a2;
    }
    return !(v2 >= 15.0f) ? (uint32_t)(v2 >= 7.0f) : 2;
}
