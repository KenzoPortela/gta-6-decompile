#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e46c00.h"

void sub_144e46c00(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint128_t *)(a2 + 16);
    v2 = *(uint128_t *)(a2 + 32);
    v3 = *(uint128_t *)(a2 + 48);
    v4 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v1, v_shuffle32x4(v2, v1, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)a3);
    v5 = (uint32_t)v4;
    v6 = v_shuffle32x4(v_fmuladd32x4(v2, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v1, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)a2, v3))), v3, 0, 1, 2, 7);
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v6));
    v9 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), v6), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v6), 0, 1, 2, 7);
    return;
}
