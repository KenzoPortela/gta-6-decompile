#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14421f3f0.h"

float sub_14421f3f0(void *a1, void *a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v6, v7, v8, v9, v10, v11;
    uint128_t v3, v4, v5;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32)));
    v9 = v1 - a4;
    if (v9 >= 1e-6f) {
        v10 = (v8 - a4) / v9;
        v11 = as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10))) * v2;
    } else {
        v11 = as_f32((uint32_t)-(int32_t)(v1 <= v8) & as_u32(v2));
    }
    return f32_min_x86(a3, v11);
}
