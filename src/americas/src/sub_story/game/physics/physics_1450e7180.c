#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1450e7180.h"

void sub_1450e7180(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v9;
    float v6, v7, v8;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    v3 = v_fsub32x4(v2, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v6) & as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6));
    v9 = (uint128_t)as_u32(f32_max_x86(v8 * 0.01f, 0.1f) / v8);
    *(uint128_t *)a3 = v_fmuladd32x4(v_fneg32x4(v3), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v1);
    *(uint128_t *)(a3 + 16) = v2;
    return;
}
