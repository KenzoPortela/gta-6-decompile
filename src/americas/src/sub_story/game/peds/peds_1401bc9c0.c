#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401bc9c0.h"

void *sub_1401bc9c0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a5;
    v5 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7)), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
    v6 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_fcmp_olt32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v9 = v_shuffle32x4(v4, 0, 2, 6, 3, 7);
    v10 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v10, 0, 2, 4, 6), v_shuffle32x4(v11, v10, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(0, v10, 0, 2, 4, 6), v_shuffle32x4(0, v10, 1, 3, 5, 7));
    v14 = v_shuffle32x4(v3, v5, 0, 4, 1, 5);
    v15 = v_shuffle32x4(v3, v5, 2, 6, 3, 7);
    v16 = v_shuffle32x4(v14, v6, 0, 4, 1, 5);
    v17 = v_shuffle32x4(v14, v6, 3, 2, 6, 7);
    v18 = v_shuffle32x4(v14, v6, 2, 6, 3, 7);
    v19 = v_shuffle32x4(v14, v6, 1, 0, 4, 5);
    v20 = v_shuffle32x4(v15, v9, 0, 4, 1, 5);
    v21 = v_shuffle32x4(v15, v9, 1, 0, 4, 5);
    v22 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    v23 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v24 = v_fmuladd32x4(v_fneg32x4(v23), v19, v_fmul32x4(v17, v22));
    v25 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v26 = v_fmuladd32x4(v_fneg32x4(v25), v17, v_fmul32x4(v23, v21));
    v27 = v_fmuladd32x4(v_fneg32x4(v22), v21, v_fmul32x4(v25, v19));
    v28 = v_shuffle32x4(v_fmul32x4(v24, v20), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rcpps(v30);
    v32 = v_shuffle32x4(v26, v24, 0, 4, 1, 5);
    v33 = v_shuffle32x4(v27, 0, 0, 4, 1, 5);
    v34 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31), v_fadd32x4(v_shuffle32x4(v12, v13, 0, 2, 4, 6), v_shuffle32x4(v12, v13, 1, 3, 5, 7)));
    v35 = (uint32_t)v34;
    *(uint128_t *)v2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v26, v24, 2, 6, 3, 7), v_shuffle32x4(v27, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v32, v33, 2, 6, 3, 7), v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v32, v33, 0, 4, 1, 5))));
    *(uint128_t *)v1 = v5;
    return v1;
}
