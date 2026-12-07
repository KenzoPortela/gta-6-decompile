#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455ce460.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/physics/physics_1453c1f60.h"

void sub_1455ce460(void *a1, void *a2, struct s_1455ce460_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    v4 = *(uint128_t *)&a3->f0x20_32;
    v3 = *(uint128_t *)&a3->f0x10_32;
    v5 = *(uint128_t *)(a1 + 16);
    v6 = *(uint128_t *)(a1 + 32);
    v7 = v_fsub32x4(*(uint128_t *)(a1 + 48), *(uint128_u *)&a3->f0x30_32);
    v8 = v_shuffle32x4(v_fmul32x4(v2, v1), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v3, v1), 0, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v_fmul32x4(v4, v1), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v2, v5), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmul32x4(v3, v5), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v4, v5), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v2, v6), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v3, v6), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v4, v6), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v8, v9, 0, 2, 4, 6), v_shuffle32x4(v8, v9, 1, 3, 5, 7));
    v19 = v_shuffle32x4(v_fmul32x4(v2, v7), 0, 0, 1, 2, 7);
    v20 = v_shuffle32x4(v_fmul32x4(v3, v7), 0, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v_fmul32x4(v7, v4), 0, 0, 1, 2, 7);
    *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v18, v17, 0, 2, 4, 6), v_shuffle32x4(v18, v17, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v13, v12, 0, 2, 4, 6), v_shuffle32x4(v13, v12, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v11, v12, 0, 2, 4, 6), v_shuffle32x4(v11, v12, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v14, v15, 0, 2, 4, 6), v_shuffle32x4(v14, v15, 1, 3, 5, 7));
    *(uint128_t *)(a2 + 16) = v_fadd32x4(v_shuffle32x4(v23, v22, 0, 2, 4, 6), v_shuffle32x4(v23, v22, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v16, v15, 0, 2, 4, 6), v_shuffle32x4(v16, v15, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v19, v20, 0, 2, 4, 6), v_shuffle32x4(v19, v20, 1, 3, 5, 7));
    *(uint128_t *)(a2 + 32) = v_fadd32x4(v_shuffle32x4(v24, v25, 0, 2, 4, 6), v_shuffle32x4(v24, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v21, v20, 0, 2, 4, 6), v_shuffle32x4(v21, v20, 1, 3, 5, 7));
    *(uint128_t *)(a2 + 48) = v_fadd32x4(v_shuffle32x4(v26, v27, 0, 2, 4, 6), v_shuffle32x4(v26, v27, 1, 3, 5, 7));
    v28 = *(uint128_t *)(a1 + 64);
    v29 = a3->f0x0_32;
    v30 = *(uint128_t *)(a1 + 80);
    v31 = a3->f0x4_32;
    v32 = *(uint128_t *)(a1 + 96);
    v33 = a3->f0x8_32;
    v34 = a3->f0x18_32;
    v35 = a3->f0x28_32;
    v36 = a3->f0x38_32;
    v37 = a3->f0x10_32;
    v38 = a3->f0x14_32;
    v39 = a3->f0x20_32;
    v40 = a3->f0x24_32;
    v41 = a3->f0x30_32;
    v42 = v_fmuladd32x4(v28, v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)(a1 + 112));
    v43 = a3->f0x34_32;
    *(uint128_t *)(a2 + 64) = v_fmuladd32x4(v32, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
    *(uint128_t *)(a2 + 80) = v_fmuladd32x4(v32, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v28, v_shuffle32x4(v37, v37, 0, 0, 0, 0))));
    *(uint128_t *)(a2 + 96) = v_fmuladd32x4(v32, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v28, v_shuffle32x4(v39, v39, 0, 0, 0, 0))));
    *(uint128_t *)(a2 + 112) = v_fmuladd32x4(v32, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v30, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v42));
    v44 = *(uint128_t *)(a1 + 128);
    v45 = *(uint128_t *)a3;
    v46 = *(uint128_t *)&a3->f0x10_32;
    v47 = *(uint128_t *)&a3->f0x20_32;
    v48 = *(uint128_t *)(a1 + 144);
    v49 = *(uint128_t *)(a1 + 160);
    v50 = v_fsub32x4(*(uint128_t *)(a1 + 176), *(uint128_u *)&a3->f0x30_32);
    v51 = v_shuffle32x4(v_fmul32x4(v45, v44), 0, 0, 1, 2, 7);
    v52 = v_shuffle32x4(v_fmul32x4(v46, v44), 0, 0, 1, 2, 7);
    v53 = v_shuffle32x4(v_fmul32x4(v47, v44), 0, 0, 1, 2, 7);
    v54 = v_shuffle32x4(v_fmul32x4(v45, v48), 0, 0, 1, 2, 7);
    v55 = v_shuffle32x4(v_fmul32x4(v46, v48), 0, 0, 1, 2, 7);
    v56 = v_shuffle32x4(v_fmul32x4(v47, v48), 0, 0, 1, 2, 7);
    v57 = v_shuffle32x4(v_fmul32x4(v45, v49), 0, 0, 1, 2, 7);
    v58 = v_shuffle32x4(v_fmul32x4(v46, v49), 0, 0, 1, 2, 7);
    v59 = v_shuffle32x4(v_fmul32x4(v47, v49), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v53, v52, 0, 2, 4, 6), v_shuffle32x4(v53, v52, 1, 3, 5, 7));
    v61 = v_shuffle32x4(v_fmul32x4(v45, v50), 0, 0, 1, 2, 7);
    v62 = v_shuffle32x4(v_fmul32x4(v46, v50), 0, 0, 1, 2, 7);
    v63 = v_shuffle32x4(v_fmul32x4(v50, v47), 0, 0, 1, 2, 7);
    v64 = v_fadd32x4(v_shuffle32x4(v51, v52, 0, 2, 4, 6), v_shuffle32x4(v51, v52, 1, 3, 5, 7));
    v65 = v_fadd32x4(v_shuffle32x4(v63, v62, 0, 2, 4, 6), v_shuffle32x4(v63, v62, 1, 3, 5, 7));
    *(uint128_t *)(a2 + 128) = v_fadd32x4(v_shuffle32x4(v64, v60, 0, 2, 4, 6), v_shuffle32x4(v64, v60, 1, 3, 5, 7));
    v66 = v_fadd32x4(v_shuffle32x4(v56, v55, 0, 2, 4, 6), v_shuffle32x4(v56, v55, 1, 3, 5, 7));
    v67 = v_fadd32x4(v_shuffle32x4(v54, v55, 0, 2, 4, 6), v_shuffle32x4(v54, v55, 1, 3, 5, 7));
    v68 = v_fadd32x4(v_shuffle32x4(v57, v58, 0, 2, 4, 6), v_shuffle32x4(v57, v58, 1, 3, 5, 7));
    *(uint128_t *)(a2 + 144) = v_fadd32x4(v_shuffle32x4(v67, v66, 0, 2, 4, 6), v_shuffle32x4(v67, v66, 1, 3, 5, 7));
    v69 = v_fadd32x4(v_shuffle32x4(v59, v58, 0, 2, 4, 6), v_shuffle32x4(v59, v58, 1, 3, 5, 7));
    *(uint128_t *)(a2 + 160) = v_fadd32x4(v_shuffle32x4(v68, v69, 0, 2, 4, 6), v_shuffle32x4(v68, v69, 1, 3, 5, 7));
    v70 = v_fadd32x4(v_shuffle32x4(v61, v62, 0, 2, 4, 6), v_shuffle32x4(v61, v62, 1, 3, 5, 7));
    *(uint128_t *)(a2 + 176) = v_fadd32x4(v_shuffle32x4(v70, v65, 0, 2, 4, 6), v_shuffle32x4(v70, v65, 1, 3, 5, 7));
    v71 = *(uint128_t *)(a1 + 192);
    v72 = a3->f0x0_32;
    v73 = *(uint128_t *)(a1 + 208);
    v74 = a3->f0x4_32;
    v75 = *(uint128_t *)(a1 + 224);
    v76 = a3->f0x8_32;
    v77 = a3->f0x18_32;
    v78 = a3->f0x28_32;
    v79 = a3->f0x38_32;
    v80 = a3->f0x10_32;
    v81 = a3->f0x14_32;
    v82 = a3->f0x20_32;
    v83 = a3->f0x24_32;
    v84 = a3->f0x30_32;
    v85 = v_fmuladd32x4(v71, v_shuffle32x4(v84, v84, 0, 0, 0, 0), *(uint128_u *)(a1 + 240));
    v86 = a3->f0x34_32;
    *(uint128_t *)(a2 + 192) = v_fmuladd32x4(v75, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmuladd32x4(v73, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmul32x4(v71, v_shuffle32x4(v72, v72, 0, 0, 0, 0))));
    *(uint128_t *)(a2 + 208) = v_fmuladd32x4(v75, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(v73, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmul32x4(v71, v_shuffle32x4(v80, v80, 0, 0, 0, 0))));
    *(uint128_t *)(a2 + 224) = v_fmuladd32x4(v75, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmuladd32x4(v73, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmul32x4(v71, v_shuffle32x4(v82, v82, 0, 0, 0, 0))));
    *(uint128_t *)(a2 + 240) = v_fmuladd32x4(v75, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmuladd32x4(v73, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v85));
    return;
}
