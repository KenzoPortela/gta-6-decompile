#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1444465e0.h"

void *sub_1444465e0(struct s_1444465e0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v11, *v21, *v22;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)((void *)a1 + 64);
    v5 = a1->f0x50_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a4);
    v8 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v10 = v_fneg32x4(v9);
    v11 = (void *)a1 + 288;
    v12 = a1->f0x12c_32;
    v13 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v11), v_fmuladd32x4(v10, v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 1, 2, 4, 7), v8))), v4), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = a1->f0x130_32;
    v16 = v_fmax_x86_32x4(v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v6), 0);
    a1->f0x50_32 = v16;
    a1->f0x60_32 = v16;
    v17 = v_fmul32x4(v_fsub32x4(v16, v6), v4);
    *(uint128_t *)a2 = v_fmuladd32x4(v17, *(uint128_t *)v2, *(uint128_u *)a2);
    v18 = v_fneg32x4(v8);
    v19 = v_fmuladd32x4(v18, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v9));
    v20 = (uint32_t)v19;
    v21 = v1 + 16;
    v22 = v1 + 32;
    v23 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), *(uint128_u *)v22, v_fmuladd32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), *(uint128_u *)v21, v_fmuladd32x4(*(uint128_t *)v1, v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)a3)));
    *(uint128_t *)a3 = v23;
    v24 = *(uint128_t *)((void *)a1 + 256);
    v25 = a1->f0x134_32;
    v26 = a1->f0x54_32;
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = a1->f0x2c_32;
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v11), v_fmuladd32x4(v10, v_shuffle32x4(v23, v23, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 2, 4, 7), v8))), v24), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v27), v_fmuladd32x4(v_fneg32x4(v29), v16, u128(0x8000000080000000, 0x8000000080000000))), v_fmul32x4(v29, v16));
    a1->f0x54_32 = v32;
    v33 = v_fmul32x4(v_fsub32x4(v32, v27), v24);
    *(uint128_t *)a2 = v_fmuladd32x4(v33, *(uint128_t *)v2, *(uint128_u *)a2);
    v34 = v_fmuladd32x4(v18, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v9));
    v35 = (uint32_t)v34;
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), *(uint128_u *)v22, v_fmuladd32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), *(uint128_u *)v21, v_fmuladd32x4(*(uint128_t *)v1, v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)a3)));
    return v1;
}
