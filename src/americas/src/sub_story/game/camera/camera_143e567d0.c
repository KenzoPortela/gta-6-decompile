#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e567d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"

void sub_143e567d0(struct s_143e567d0_0 *a1, struct s_143e567d0_1 *a2, float a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v9, v10, v11, v12, v14;
    uint64_t v7;
    struct s_143e567d0_33 *v8;
    float v13;

    v1 = v_shuffle32x4(0, *(uint128_u *)((void *)a2 + 32), 4, 5, 6, 3);
    v2 = v_shuffle32x4(0, *(uint128_u *)((void *)a2 + 16), 4, 5, 6, 3);
    v3 = a2->f0x30_32;
    v4 = a2->f0x34_32;
    v5 = a2->f0x38_32;
    v6 = v_shuffle32x4(*(uint128_t *)&a2->f0x30_32, 0x3f800000, 0, 1, 2, 4);
    v7 = *(uint64_u *)(*(uint64_u *)&g_14a02cf00 + 1896);
    *(uint128_t *)a1 = v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 6, 3);
    *(uint128_t *)((void *)a1 + 16) = v2;
    *(uint128_t *)((void *)a1 + 32) = v1;
    *(uint128_t *)((void *)a1 + 48) = v6;
    v8 = (struct s_143e567d0_33 *)sub_144e3bfa0(v7);
    v9 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)((void *)v8 + 96), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)((void *)v8 + 64), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_t *)((void *)v8 + 80), *(uint128_u *)((void *)v8 + 112))));
    *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)((void *)v8 + 240);
    a1->f0x50_32 = v8->f0x6d0_32;
    a1->f0x54_f32 = 0.5f / as_f32((uint32_t)as_u128(tanf(v8->f0x6d8_f32 * 0.008726646f)));
    a1->f0x58_32 = as_u32(a3);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32(rsqrtss((uint32_t)v12));
    v14 = sub_143e56980(a4, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v12)), 0, 32) & insert128(v12, as_u32(f32_fma(f32_fma(v13 * v13 * as_f32((uint32_t)v12), -0.5f, 0.5f), v13, v13) * as_f32((uint32_t)v12)), 0, 32));
    a1->f0x5c_f32 = as_f32((uint32_t)v14) * 0.25f * f32_round_trunc(f32_fma(v8->f0x214_f32, -2.0f, 0.5f));
    return;
}

float sub_143e56980(float a1, float a2)
{
    float v1;

    v1 = 1.0f - 1.0f / (as_f32((uint32_t)as_u128(expf(f32_fma(-a1, 0.5f, a2) / (a1 * -0.1f)))) + 1.0f);
    return v1;
}
