#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286ec80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/control/control_140a12790.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

float sub_14286ec80(struct s_14286ec80_0 *a1)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint8_t local_c8[16];
    uint64_t local_b0;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;

    v1 = (void *)a1 + 64;
    sub_144fa06a0(v1, local_98);
    sub_140082ad0(&local_b0, local_98);
    sub_14520bd90(&local_88);
    v2 = local_88;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = a1->f0x124_32;
    sub_144fa06a0(v1, local_c8);
    local_a8 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v2), *(uint128_u *)local_c8);
    sub_140082ad0(local_c8, &local_a8);
    v8 = v_fsub32x4((uint128_t)*(uint64_u *)local_c8, (uint128_t)local_b0);
    v9 = v_fmul32x4(v8, v8);
    return f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))));
}

int64_t sub_14286ed80(struct s_14286ec80_0 *a1)
{
    uint128_t v1;
    float v2, v3, v4, v5, v6;
    uint32_t v7;

    v1 = sub_14286ec80(a1);
    v2 = *(float_u *)&g_148efecbc;
    v3 = *(float_u *)&g_148efecc0 - v2;
    if (v3 != 0.0f) {
        v4 = as_f32((uint32_t)v1) - v2;
        if (v4 != 0.0f) {
            v5 = v4 / v3;
            v6 = as_f32((uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(1.0f, v5)));
        } else {
            v6 = 0.0f;
        }
    } else {
        v6 = 0.0f;
    }
    v7 = *(uint32_u *)&g_148efecc4;
    return f32_to_i64_trunc(f32_fma(v6, (float)(int64_t)(uint64_t)(*(uint32_u *)&g_148efecc8 - v7), (float)(int64_t)(uint64_t)v7));
}

int8_t sub_14286ee00(struct s_14286ee00_0 *a1, void *a2, void *a3)
{
    uint128_t v1;
    float v2, v3, v4, v6, v7, v8, v9, v10;
    uint32_t v5;
    uint8_t local_80[8];
    uint8_t local_78[16];

    sub_144fa06a0(a2 + 64, local_78);
    sub_140082ad0(local_80, local_78);
    v1 = sub_14286ef30(local_80);
    v2 = 0.5f * *(float_u *)&g_148efecb8;
    v3 = v2 * as_f32((uint32_t)sub_14280ec60());
    v4 = f32_fma(0.5f, a1->f0x120_f32, v3);
    if (!(v4 > as_f32((uint32_t)v1))) {
        v5 = 0;
        *(uint32_u *)a3 = v5;
        return v4 > as_f32((uint32_t)v1);
    }
    v6 = *(float_u *)&g_148efecb4 * 0.5f;
    v7 = v6 * as_f32((uint32_t)sub_14280ec60());
    v8 = v3 - v7;
    if (v8 != 0.0f) {
        v9 = as_f32((uint32_t)v1) - v7;
        if (v9 != 0.0f) {
            v10 = v9 / v8;
            v5 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v10), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v10), 0, 32));
        } else {
            v5 = 0x3f800000;
        }
    } else {
        v5 = 0x3f800000;
    }
    *(uint32_u *)a3 = v5;
    return v4 > as_f32((uint32_t)v1);
}

float sub_14286ef30(struct s_14286ef30_0 *a1)
{
    void *v1, *v4, *v7, *v11;
    uint8_t v2, v3;
    uint64_t v5;
    struct s_14286ef30_36 *v6;
    struct s_14286ef30_37 *v8;
    struct s_14286ef30_38 *v9;
    uint32_t v10;
    float v12, v13;

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_1455db994();
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v6 = *(ptr_u *)v5;
    if (v6 == NULL) {
        v7 = (void *)&g_14a9438cc;
        v6 = NULL;
    } else {
        if (v3 == 0) {
            sub_1455db994();
            v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v6 = *(ptr_u *)v5;
            v3 = v8->f0x8_8;
        }
        if (v6->f0x126e4_32 == 0) {
            v7 = (void *)&g_14a9438cc;
        } else {
            if (v3 == 0) {
                sub_1455db994();
                v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = *(ptr_u *)v5;
                v3 = v9->f0x8_8;
            }
            v7 = (void *)v6 + 0x126e4;
        }
    }
    v10 = *(uint32_u *)v7;
    if (v3 == 0) {
        sub_1455db994();
        v6 = *(ptr_u *)v5;
    }
    if (v6 == NULL) {
        v11 = (void *)&g_14a9438d0;
        v12 = -0.5f + a1->f0x0_f32;
        v13 = (-0.5f + a1->f0x4_f32) * (float)(int64_t)(uint64_t)*(uint32_u *)v11 / (float)(int64_t)(uint64_t)v10;
        return f32_sqrt(f32_fma(v13, v13, v12 * v12));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(ptr_u *)v5;
    }
    if (v6->f0x126e8_32 == 0) {
        v11 = (void *)&g_14a9438d0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = *(ptr_u *)v5;
        }
        v11 = (void *)v6 + 0x126e8;
    }
    v12 = -0.5f + a1->f0x0_f32;
    v13 = (-0.5f + a1->f0x4_f32) * (float)(int64_t)(uint64_t)*(uint32_u *)v11 / (float)(int64_t)(uint64_t)v10;
    return f32_sqrt(f32_fma(v13, v13, v12 * v12));
}

int8_t sub_14286f0b0(struct s_14286f0e0_0 *a1, void *a2, struct s_14286ec80_0 *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    return sub_14286f0e0(a1, a3, &local_18);
}

int8_t sub_14286f0e0(struct s_14286f0e0_0 *a1, struct s_14286ec80_0 *a2, void *a3)
{
    uint128_t v1, v2;
    uint8_t local_40[8];
    uint128_t local_38;

    local_38 = *(uint128_t *)a3;
    sub_140082ad0(local_40, &local_38);
    v1 = sub_14286ef30(local_40);
    if (a2 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_14286ec80(a2);
    }
    return f32_fma(a1->f0x120_f32, 0.5f, as_f32((uint32_t)v2)) > as_f32((uint32_t)v1);
}
