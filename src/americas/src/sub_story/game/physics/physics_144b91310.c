#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144b91310.h"

uint128_t sub_144b91310(void *a1, void *a2, void *a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15;
    float v8, v9;

    v1 = *(uint128_t *)a1;
    v2 = v_fsub32x4(v1, *(uint128_u *)a2);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6);
    v8 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v5)) & as_u32(as_f32((uint32_t)v7) * as_f32((uint32_t)v5)));
    if (!(1e-6f > v8)) {
        v9 = v8 * as_f32((uint32_t)a4);
        v10 = v_fmul32x4(v7, v2);
        v11 = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0);
        v12 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v1, v_fmuladd32x4(v_fneg32x4(v10), v11, v_fneg32x4(*(uint128_t *)a3))), v10), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32((uint32_t)v14)), 0, 32), insert128(v14, as_u32(as_f32((uint32_t)v14) + v9), 0, 32), v11);
        a4 = insert128(v15, as_u32(as_f32((uint32_t)v15) / v8), 0, 32);
    }
    return a4;
}
