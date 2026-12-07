#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e27620.h"

uint128_t sub_144e27620(void *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    float v12, v13, v14, v15;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7), u128(0x3f800000, 0x0)))), u128(0xbf800000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v3 = v_shuffle32x4(v_fmul32x4(v1, 0x3f800000), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = rcpps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), v6);
    v10 = rcpps(v9);
    v11 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v12 = as_f32((uint32_t)v_select32x4(v11, v_fmuladd32x4(v_fmuladd32x4(v9, v10, u128(0xbf800000bf800000, 0xbf800000bf800000)), v10, v_fneg32x4(v10)), v9));
    v13 = v12 * v12;
    v14 = v13 * v13;
    v15 = f32_fma(v14 * v14 * v12, f32_fma(v13, f32_fma(v13, f32_fma(v13, f32_fma(v13, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v13 * v12, f32_fma(v13, f32_fma(v13, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v11 & (((uint32_t)v9 & 0x80000000) | 0x3fc90fdb)) + v12));
    return v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v6)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v15 + as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v15), 0, 32)));
}
