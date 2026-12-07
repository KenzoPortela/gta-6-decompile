#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e490f0.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"

float sub_142e490f0(uint128_t a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    float v7, v8;

    v2 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a2;
    v3 = v_fmul32x4(v1, v1);
    v4 = v_fmul32x4(v2, v2);
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = as_f32(rsqrtss((uint32_t)v5));
    v8 = as_f32(rsqrtss((uint32_t)v6));
    return sub_14138a5b0(a1, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v5)), 0, 32) & insert128(v5, as_u32(f32_fma(f32_fma(-0.5f, v7 * v7 * as_f32((uint32_t)v5), 0.5f), v7, v7) * as_f32((uint32_t)v5)), 0, 32), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v6)), 0, 32) & insert128(v6, as_u32(f32_fma(f32_fma(-0.5f, v8 * v8 * as_f32((uint32_t)v6), 0.5f), v8, v8) * as_f32((uint32_t)v6)), 0, 32));
}
