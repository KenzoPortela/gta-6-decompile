#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1444467c0.h"
#include "americas/src/sub_story/game/physics/physics_1444465e0.h"

void sub_1444467c0(struct s_1444467c0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v19, *v30, *v31, *v34, *v35;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v32, v33, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53;

    v1 = (void *)a11;
    v2 = (void *)a10;
    v3 = (void *)a6;
    v4 = (void *)a5;
    v5 = (void *)a7;
    v6 = (void *)a8;
    v7 = *(uint128_t *)a3;
    v8 = *(uint128_t *)((void *)a1 + 64);
    v9 = a1->f0x50_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a4);
    v12 = v_fsub32x4(*(uint128_t *)((void *)a1 + 16), *(uint128_u *)a9);
    v13 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
    v16 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v17 = v_fneg32x4(v14);
    v18 = *(uint128_t *)v6;
    v19 = (void *)a1 + 288;
    v20 = a1->f0x12c_32;
    v21 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 1, 2, 4, 7), v15))), v_fadd32x4(*(uint128_t *)v5, *(uint128_u *)v19)), v_fadd32x4(v_fmuladd32x4(v17, v_shuffle32x4(v7, v7, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 1, 2, 4, 7), v13)), *(uint128_u *)a2)), v8), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = a1->f0x130_32;
    v24 = v_fmax_x86_32x4(v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))), v_shuffle32x4(v23, v23, 0, 0, 0, 0), v10), 0);
    a1->f0x50_32 = v24;
    a1->f0x60_32 = v24;
    v25 = v_fmul32x4(v_fsub32x4(v24, v10), v8);
    v26 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    *(uint128_t *)a2 = v_fmuladd32x4(v25, *(uint128_t *)v4, *(uint128_u *)a2);
    v27 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
    v28 = v_fmuladd32x4(v_fneg32x4(v26), v13, v_fmul32x4(v27, v14));
    v29 = (uint32_t)v28;
    v30 = v3 + 16;
    v31 = v3 + 32;
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), *(uint128_u *)v31, v_fmuladd32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), *(uint128_u *)v30, v_fmuladd32x4(*(uint128_t *)v3, v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)a3)));
    v32 = v_fmuladd32x4(v_fneg32x4(v15), v26, v_fmul32x4(v27, v16));
    v33 = (uint32_t)v32;
    *(uint128_t *)v5 = v_fmuladd32x4(v_fneg32x4(v25), *(uint128_t *)v2, *(uint128_u *)v5);
    v34 = v1 + 16;
    v35 = v1 + 32;
    v36 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6)), *(uint128_u *)v35, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), *(uint128_u *)v34, v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)v1)))), *(uint128_u *)v6);
    *(uint128_t *)v6 = v36;
    v37 = *(uint128_t *)a3;
    v38 = *(uint128_t *)((void *)a1 + 256);
    v39 = a1->f0x134_32;
    v40 = a1->f0x54_32;
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    v42 = a1->f0x2c_32;
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    v44 = v_shuffle32x4(v_fmul32x4(v38, v_fadd32x4(v_fsub32x4(v_fmuladd32x4(v16, v_shuffle32x4(v36, v36, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 1, 2, 4, 7), v15))), v_fadd32x4(*(uint128_t *)v5, *(uint128_u *)v19)), v_fadd32x4(v_fmuladd32x4(v17, v_shuffle32x4(v37, v37, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 1, 2, 4, 7), v13)), *(uint128_u *)a2))), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))), v_shuffle32x4(v39, v39, 0, 0, 0, 0), v41), v_fmuladd32x4(v_fneg32x4(v43), v24, u128(0x8000000080000000, 0x8000000080000000))), v_fmul32x4(v43, v24));
    a1->f0x54_32 = v46;
    v47 = v_fmul32x4(v38, v_fsub32x4(v46, v41));
    v48 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
    *(uint128_t *)a2 = v_fmuladd32x4(v47, *(uint128_t *)v4, *(uint128_u *)a2);
    v49 = v_fneg32x4(v_shuffle32x4(v47, v47, 1, 2, 4, 7));
    v50 = v_fmuladd32x4(v49, v13, v_fmul32x4(v48, v14));
    v51 = v_fmuladd32x4(v49, v15, v_fmul32x4(v48, v16));
    v52 = (uint32_t)v50;
    v53 = (uint32_t)v51;
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v50, v50, 2, 2, 6, 6), *(uint128_u *)v31, v_fmuladd32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), *(uint128_u *)v30, v_fmuladd32x4(*(uint128_t *)v3, v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)a3)));
    *(uint128_t *)v5 = v_fmuladd32x4(v_fneg32x4(v47), *(uint128_t *)v2, *(uint128_u *)v5);
    *(uint128_t *)v6 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v51, v51, 2, 2, 6, 6)), *(uint128_u *)v35, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v51, v51, 1, 1, 5, 5), *(uint128_u *)v34, v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)v1)))), *(uint128_u *)v6);
    return;
}
