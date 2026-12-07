#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b7bd50.h"

void *sub_142b7bd50(void *a1, void *a2)
{
    uint128_t v1, v3, v4;
    void *v2;
    float v5, v6;

    v1 = *(uint128_t *)a2;
    v2 = *(ptr_u *)a1;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    *(float_u *)v2 = f32_max_x86(*(float_u *)v2, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5)));
    return v2;
}
