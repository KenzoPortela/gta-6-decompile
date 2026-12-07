#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455cf9a0.h"

void sub_1455cf9a0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = (void *)a6;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)a5;
    v5 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v4, v2), v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(0, v7) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v8 = *(uint128_t *)a2;
        v9 = *(uint128_t *)v1;
        v10 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v4, v8), v3), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(0, v12) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            v13 = v_fsub32x4(v2, v8);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v3), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = rcpps(v16);
            v18 = v_fmuladd32x4(v13, v_fcmp_une32x4(v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v12), v8);
        } else {
            v18 = v_fmuladd32x4(v3, v12, v8);
        }
        *(uint128_t *)a1 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v3, v7, v2), v18), v9, v18);
    } else {
        *(uint128_t *)a1 = *(uint128_t *)a3;
    }
    return;
}
