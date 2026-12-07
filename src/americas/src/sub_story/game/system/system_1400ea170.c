#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1400ea170.h"

uint128_t sub_1400ea170(struct s_1400ea170_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = a2 + 48;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)a4;
    v4 = a1->f0x2c_32;
    v5 = (uint128_t)as_u32(a1->f0x28_f32 - a1->f0x2c_f32);
    v6 = v_shuffle32x4(v_fmul32x4(v3, u128(0xbf800000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fneg32x4(v2)), *(uint128_u *)a3), v3), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rcpps(v8);
    *(uint128_t *)v1 = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_fcmp_une32x4(v8, v8 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_shuffle32x4(v4, v4, 0, 0, 0, 0))), v2);
    return v2;
}
