#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455cd5a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/streaming/streaming_1401be7e0.h"

void sub_1455cd5a0(struct s_1455cd5a0_0 *a1, struct s_1455cd5a0_1 *a2, struct s_1455cd5a0_2 *a3, struct s_1455cd5a0_3 *a4)
{
    struct s_1455cd5a0_32 *v1, *v70;
    void *v2, *v17, *v19, *v37;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v71, v72, v73, v74;

    v1 = (struct s_1455cd5a0_32 *)a2->f0x8_64;
    v2 = (void *)a2->f0x0_64;
    v3 = *(uint128_t *)v2;
    v4 = v1->f0x20_32;
    v5 = *(uint128_t *)(v2 + 16);
    v6 = v1->f0x24_32;
    v7 = *(uint128_t *)(v2 + 32);
    v8 = v1->f0x28_32;
    v9 = v1->f0x38_32;
    v10 = v1->f0x48_32;
    v11 = v1->f0x30_32;
    v12 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0))));
    v13 = v1->f0x34_32;
    v14 = v1->f0x40_32;
    v15 = v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v11, v11, 0, 0, 0, 0))));
    v16 = v1->f0x44_32;
    v17 = (void *)a3 + 16;
    v18 = *(uint128_t *)v17;
    v19 = (void *)a3 + 32;
    v20 = *(uint128_t *)v19;
    v21 = v_shuffle32x4(v18, 0, 0, 4, 1, 5);
    v22 = v_fmuladd32x4(v7, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
    v23 = *(uint128_t *)a3;
    v24 = v_shuffle32x4(v23, v20, 0, 4, 1, 5);
    v25 = v_shuffle32x4(v_shuffle32x4(v23, v20, 2, 6, 3, 7), v_shuffle32x4(v18, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v26 = v_shuffle32x4(v24, v21, 0, 4, 1, 5);
    v27 = v_shuffle32x4(v24, v21, 2, 6, 3, 7);
    v28 = (uint32_t)v12;
    v29 = (uint32_t)v15;
    v30 = v_fmuladd32x4(v25, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v26, v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
    v31 = (uint32_t)v22;
    *(uint128_t *)a1 = v30;
    v32 = v_fmuladd32x4(v25, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v26, v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
    *(uint128_t *)((void *)a1 + 16) = v32;
    v33 = v_fmuladd32x4(v25, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v26, v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
    *(uint128_t *)((void *)a1 + 32) = v33;
    v34 = *(uint128_t *)v17;
    v35 = *(uint128_t *)a3;
    v36 = *(uint128_t *)v19;
    v37 = (void *)a3 + 48;
    v38 = v_fsub32x4(*(uint128_t *)((void *)v1 + 16), *(uint128_u *)v37);
    v39 = v_shuffle32x4(v35, v36, 0, 4, 1, 5);
    v40 = v_shuffle32x4(v34, 0, 0, 4, 1, 5);
    v41 = (uint32_t)v38;
    v42 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v35, v36, 2, 6, 3, 7), v_shuffle32x4(v34, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v39, v40, 2, 6, 3, 7), v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4(v39, v40, 0, 4, 1, 5))));
    *(uint128_t *)((void *)a1 + 64) = v42;
    v43 = *(uint128_t *)v37;
    v44 = *(uint128_t *)a3;
    v45 = *(uint128_t *)v17;
    v46 = *(uint128_t *)v19;
    if (__builtin_expect(!!(a4->f0xc_32 != 0), 0)) {
        v47 = *(uint128_t *)((void *)a4 + 96);
        v48 = a4->f0x6c_32;
        v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
        v50 = v_fadd32x4(v47, v47);
        v51 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
        v52 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
        v53 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
        v54 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
        v55 = v_fmuladd32x4(v_fneg32x4(v49), v54, v_fmul32x4(v51, v50));
        v56 = v_fmuladd32x4(v_fneg32x4(v54), v52, v_fneg32x4(v_fmuladd32x4(v51, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v57 = v_fmuladd32x4(v52, v50, v_fmul32x4(v53, v49));
        v58 = (uint32_t)v56;
        v59 = (uint32_t)v55;
        v60 = v_fneg32x4(v46);
        v61 = (uint32_t)v57;
        v62 = a4->f0x78_32;
        v63 = a4->f0x74_32;
        v64 = a4->f0x70_32;
        v65 = v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v60, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v45, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v44)))), v46), v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v60, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v45, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v44)))), v45), v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v60, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v45, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v44)))), v44), v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fsub32x4(v43, *(uint128_u *)((void *)a4 + 80)))));
    } else {
        v65 = v43;
    }
    v66 = v_fsub32x4(v43, v65);
    v67 = v_shuffle32x4(v44, v46, 0, 4, 1, 5);
    v68 = v_shuffle32x4(v45, 0, 0, 4, 1, 5);
    v69 = (uint32_t)v66;
    *(uint128_t *)((void *)a1 + 112) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v44, v46, 2, 6, 3, 7), v_shuffle32x4(v45, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v67, v68, 2, 6, 3, 7), v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v67, v68, 0, 4, 1, 5), v_shuffle32x4(v69, v69, 0, 0, 0, 0))));
    a1->f0x80_8 = a3->f0x2c_8 & 1;
    v70 = (struct s_1455cd5a0_32 *)a2->f0x8_64;
    v71 = v70->f0x4_32;
    v72 = v70->f0x0_32;
    v73 = v70->f0x8_32;
    v74 = v_fmuladd32x4(v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    *(uint128_t *)((void *)a1 + 80) = v_fsub32x4(v42, v74);
    *(uint128_t *)((void *)a1 + 96) = v_fadd32x4(v74, v42);
    return;
}
