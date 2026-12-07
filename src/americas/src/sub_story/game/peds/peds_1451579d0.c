#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451579d0.h"

void sub_1451579d0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = v_fmul32x4(v1, v1);
    v4 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a4, v2), v1);
    v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = rcpps(v6);
    v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v9 = v_fmuladd32x4(v1, v_fmax_x86_32x4(0, v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7), v_shuffle32x4(v8, v8, 0, 0, 0, 0)))), v2);
    *(uint128_t *)a5 = v9;
    v10 = v_fsub32x4(v9, *(uint128_u *)a4);
    v11 = v_fmul32x4(v10, v10);
    v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    return;
}
