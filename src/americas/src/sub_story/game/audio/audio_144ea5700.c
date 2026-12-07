#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ea5700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/scene/scene_14509a140.h"
#include "americas/src/sub_story/game/physics/physics_1455bf1c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint128_t sub_144ea5700(struct s_144ea5700_0 *a1)
{
    uint128_t v1, v5, v8, v9, v10;
    float v2, v3, v4, v11;
    uint8_t v6;
    uint64_t v7;
    uint128_t local_48;

    if (__builtin_expect(!!(a1->f0x138_8 == 22), 0)) {
        v1 = 0x3f800000;
    } else {
        v2 = *(float_u *)&g_1468b6cdc;
        v3 = *(float_u *)&g_1468b6ce4;
        if (__builtin_expect(!!(v2 != 0.0f), 0)) {
            v4 = 1.0f / (*(float_u *)&g_147650504 - v3);
        } else {
            v4 = 1.0f;
        }
        v5 = a1->f0xf0_32;
        v6 = a1->f0x11a_8;
        v7 = *(uint64_u *)(a1->f0x0_64 + 192);
        if (__builtin_expect(!!(v7 != (uint64_t)sub_1455bf1c0), 0)) {
            if (v7 != (uint64_t)class_14646f9d0__vf24) {
                ((fn_t)v7)(a1, &local_48, v6);
            } else {
                local_48 = *(uint128_t *)((void *)a1 + 320);
            }
        } else {
            v8 = *(uint128_t *)((void *)a1 + 112);
            v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_48 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
        }
        ((void (*)(FD_ANYARGS))sub_144ea5840)(&local_48, v5, v6 & 1,   &v10);
        v11 = (as_f32((uint32_t)v10) - v3) * v4;
        v1 = ~insert128(v10, (uint32_t)-(int32_t)(v11 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v11)), 0, 32);
    }
    return v1;
}

void sub_144ea5840(void *a1, uint128_t a2, uint64_t a3)
{
    uint64_t v1;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    v1 = (int64_t)*(int32_u *)(g_14a210d10 + ((uint64_t)((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0) << 2)) * 1840 + (uint64_t)g_14a94bca0;
    local_38 = *(uint128_t *)v1;
    local_48 = *(uint128_t *)a1;
    sub_144ea58f0(&local_48, a2, a3, &local_38);
    return;
}

float sub_144ea58f0(void *a1, uint128_t a2, uint8_t a3, void *a4)
{
    uint32_t v1;
    uint128_t v2, v3, v4;
    float v5, v6;
    uint64_t v7;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = 0x3f800000;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v2 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a4);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        v7 = (int64_t)*(int32_u *)(g_14a210d10 + ((uint64_t)((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0) << 2)) * 1840 + (uint64_t)g_14a94c2a0;
        v1 = as_u32(as_f32((uint32_t)a2) / (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5)) * *(float_u *)v7));
    }
    return as_f32(v1);
}
