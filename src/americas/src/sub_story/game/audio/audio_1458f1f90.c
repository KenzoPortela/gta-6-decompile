#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f1f90.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"

float sub_1458f1f90(struct s_1458f1f90_0 *a1, void *a2, float a3)
{
    uint32_t v1;
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    if (__builtin_expect(!!(0.2f > as_f32((uint32_t)sub_1458f1ff0(a1, &local_28)) && a3 > 0.98f), 0)) {
        v1 = a1->f0x40c_32;
    } else {
        v1 = 0x3f800000;
    }
    return as_f32(v1);
}

float sub_1458f1ff0(struct s_1458f1ff0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11;
    float v10;
    uint128_t local_48;

    v1 = a1->f0x3b4_32;
    v2 = *(uint128_t *)((void *)a1 + 944);
    v3 = *(uint128_t *)((void *)a1 + 960);
    v4 = a1->f0x3c4_32;
    v5 = v_fmin_x86_32x4(v_shuffle32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), 0, 5, 2, 7), v_fmax_x86_32x4(v_shuffle32x4(v2, v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0, 5, 2, 7), *(uint128_u *)a2));
    sub_1458f20d0(a1, &local_48);
    v6 = v_fsub32x4(local_48, v5);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32(rsqrtss((uint32_t)v9));
    v11 = v_fsub32x4(v3, v2);
    return as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v9)), 0, 32) & insert128(v9, as_u32(f32_fma(f32_fma(v10 * v10 * as_f32((uint32_t)v9), -0.5f, 0.5f), v10, v10) * as_f32((uint32_t)v9)), 0, 32))) / f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3)) * 0.5f, 1e-6f);
}

void sub_1458f20d0(struct s_1458f20d0_0 *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)((void *)a1 + 960);
    *(uint128_t *)a2 = v1;
    *(float_u *)a2 = (as_f32((uint32_t)v1) + a1->f0x3b0_f32) * 0.5f;
    *(uint128_t *)a2 = v_fmul32x4(*(uint128_t *)a2, *(uint128_u *)((void *)a1 + 1024));
    return;
}
