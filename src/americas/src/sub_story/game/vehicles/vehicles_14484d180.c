#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14484d180.h"

float sub_14484d180(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4;
    float v5, v6, v7, v8, v9;

    if ((uint32_t)(a1 - 1) > 4) {
        return 0.0f;
    }
    v1 = (uint32_t)a1;
    v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5));
    if (8.0f >= v7) {
        v8 = 1.0f;
    } else {
        v9 = *(float_u *)(g_149e53710 + (v1 << 2));
        if (!(v9 > 0.0f)) {
            v8 = 0.0f;
        } else {
            v8 = 1.0f - v7 / v9;
        }
    }
    return f32_min_x86(f32_min_x86(v8, 1.0f) * *(float_u *)(g_149e536f0 + (v1 << 2)), 1.0f);
}
