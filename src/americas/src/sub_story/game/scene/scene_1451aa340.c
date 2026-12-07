#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451aa340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/animation/animation_140371ae0.h"

void sub_1451aa340(void *a1, struct s_1451aa340_1 *a2, struct s_1451aa390_3 *a3, uint64_t a4, uint64_t a5)
{
    uint128_t v1;
    uint64_t v2;
    uint128_t local_28;
    uint128_t local_18;

    if (a2->f0x4_32 <= 255) {
        v1 = *(uint128_t *)(a1 + 48);
        v2 = a5;
        local_28 = *(uint128_t *)(a1 + 32);
        local_18 = v1;
        sub_1451aa390(&local_18, &local_28, a2, a3, a4, v2);
    }
    return;
}

void sub_1451aa390(struct s_1451aa390_0 *a1, struct s_1451aa390_1 *a2, struct s_1451aa390_2 *a3, struct s_1451aa390_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1451aa390_33 *v1;
    struct s_1451aa390_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67;
    uint32_t v68, v69;

    v1 = (struct s_1451aa390_33 *)a5;
    v2 = (struct s_1451aa390_32 *)a6;
    v3 = a2->f0x4_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = a1->f0x4_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = a1->f0x0_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = a1->f0x8_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = *(uint128_t *)&v2->f0x10_32;
    v12 = *(uint128_t *)&v2->f0x20_32;
    v13 = *(uint128_t *)v1;
    v14 = v2->f0x4_32;
    v15 = *(uint128_t *)((void *)v1 + 16);
    v16 = *(uint128_t *)v2;
    v17 = v_fmul32x4(v6, v11);
    v18 = v_fmul32x4(v4, v11);
    v19 = a2->f0x8_32;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v_fmul32x4(v10, v12);
    v22 = v_fmul32x4(v20, v12);
    v23 = v2->f0x0_32;
    v24 = v2->f0x24_32;
    v25 = v2->f0x10_32;
    v26 = v2->f0x14_32;
    v27 = v2->f0x20_32;
    v28 = v2->f0x30_32;
    v29 = *(uint128_t *)((void *)v1 + 32);
    v30 = v2->f0x34_32;
    v31 = v2->f0x8_32;
    v32 = a2->f0x0_32;
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = v_fmuladd32x4(v29, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
    v35 = v2->f0x18_32;
    v36 = v_fmuladd32x4(v29, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v25, v25, 0, 0, 0, 0))));
    v37 = v2->f0x28_32;
    v38 = v_fmuladd32x4(v29, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
    v39 = v2->f0x38_32;
    v40 = v_fmuladd32x4(v29, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 48))));
    v41 = v_fmul32x4(v16, v8);
    v42 = v_fmul32x4(v33, v16);
    v43 = v_fmuladd32x4(v34, v8, v40);
    v44 = v_fmuladd32x4(v33, v34, v40);
    v45 = *(uint128_t *)&v2->f0x30_32;
    v46 = v_fmuladd32x4(v6, v36, v43);
    v47 = v_fmuladd32x4(v36, v6, v44);
    v48 = v_fmuladd32x4(v10, v38, v46);
    v49 = v_fmuladd32x4(v20, v38, v46);
    v50 = v_shuffle32x4(v48, v48, 2, 2, 6, 6);
    v51 = v_fmuladd32x4(v4, v36, v44);
    v52 = v_fmuladd32x4(v4, v36, v43);
    v53 = v_fmuladd32x4(v10, v38, v47);
    v54 = v_fmuladd32x4(v20, v38, v47);
    v55 = v_fmuladd32x4(v10, v38, v51);
    v56 = v_fmuladd32x4(v20, v38, v51);
    v57 = v_fmuladd32x4(v38, v10, v52);
    v58 = v_fmuladd32x4(v20, v38, v52);
    v59 = v_shuffle32x4(v53, v53, 2, 2, 6, 6);
    v60 = v_shuffle32x4(v54, v54, 2, 2, 6, 6);
    v61 = v_shuffle32x4(v56, v56, 2, 2, 6, 6);
    v62 = v_shuffle32x4(v58, v58, 2, 2, 6, 6);
    v63 = v_shuffle32x4(v55, v55, 2, 2, 6, 6);
    v64 = v_shuffle32x4(v57, v57, 2, 2, 6, 6);
    v65 = v_shuffle32x4(v49, v49, 2, 2, 6, 6);
    v66 = v1->f0x38_32;
    v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
    v68 = a3->f0x4_32;
    a3->f0x4_32 = v68 + 1;
    *(uint128_t *)((void *)a3 + ((uint64_t)v68 << 4) + 16) = v_shuffle32x4(v_fadd32x4(v45, v_fmin_x86_32x4(v_fmin_x86_32x4(v41, v42), v_fmin_x86_32x4(v_fmin_x86_32x4(v17, v18), v_fmin_x86_32x4(v21, v22)))), v_fsub32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v50), v59), v63), v64), v65), v60), v61), v62), v67), 0, 1, 2, 7);
    v69 = a4->f0x4_32;
    a4->f0x4_32 = v69 + 1;
    *(uint128_t *)((void *)a4 + ((uint64_t)v69 << 4) + 16) = v_shuffle32x4(v_fadd32x4(v45, v_fmax_x86_32x4(v_fmax_x86_32x4(v41, v42), v_fmax_x86_32x4(v_fmax_x86_32x4(v17, v18), v_fmax_x86_32x4(v21, v22)))), v_fsub32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v50), v59), v63), v64), v65), v60), v61), v62), v67), 0, 1, 2, 7);
    return;
}
