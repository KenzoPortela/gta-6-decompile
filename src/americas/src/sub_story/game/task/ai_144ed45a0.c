#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ed45a0.h"

float sub_144ed45a0(void *a1, void *a2, float a3, float a4, uint32_t a5)
{
    float v1, v5, v6, v7;
    uint128_t v2, v3, v4;
    uint32_t v8;

    v1 = as_f32(a5);
    if (__builtin_expect(!!(!(a3 >= a4)), 0)) {
        v2 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        v7 = (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5)) - a3) / (a4 - a3);
        v8 = as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7))), v1 + -1.0f, 1.0f));
    } else {
        v8 = 0x3f800000;
    }
    return as_f32(v8);
}
