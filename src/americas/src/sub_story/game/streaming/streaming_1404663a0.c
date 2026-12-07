#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1404663a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

uint64_t class_14632dc10__vf2(uint64_t a1, void *a2, void *a3, float a4)
{
    uint128_t v1, v2, v3;
    float v4, v5;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    return (uint32_t)f32_to_i64_trunc(f32_fma(f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v4) & as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4)) - a4, 0.0010526315f, -0.052631576f), 0.0f), 1.0f), 29000.0f, 1000.0f)) + *(uint32_u *)&g_14abbef40;
}
