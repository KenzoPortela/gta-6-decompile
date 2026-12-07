#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144896a70.h"

void sub_144896a70(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22;

    v1 = *(uint128_t *)a3;
    v2 = v_fsub32x4(*(uint128_t *)a4, v1);
    v3 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v4 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v5 = v_fsub32x4(*(uint128_t *)a5, v1);
    v6 = v_fsub32x4(*(uint128_t *)a2, v1);
    v7 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v10 = v_fneg32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7));
    v11 = v_fmuladd32x4(v10, v4, v_fmul32x4(v7, v3));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v9), v4, v_fmul32x4(v8, v3)), v11), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v16 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v10, v8, v_fmul32x4(v9, v7)), v11), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v19 = rcpps(v18);
    v20 = v_fcmp_une32x4(v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19);
    v21 = v_fmul32x4(v20, v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    v22 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v20);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(0x3f800000, v_fadd32x4(v21, v22)), v21, 0, 4, 1, 5), v22, 0, 4, 1, 5);
    return;
}
