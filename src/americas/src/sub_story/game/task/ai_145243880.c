#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145243880.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140608310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145243880(struct s_145243880_0 *a1, struct s_145243880_1 *a2, struct s_145243880_2 *a3, struct s_145243880_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_145243880_33 *v1;
    struct s_145243880_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68;
    uint32_t v19, v69, v71, v75, v76, v78;
    void *v70, *v72, *v77, *v79;
    uint64_t v73, v74, v80, v81;

    v1 = (struct s_145243880_33 *)a5;
    v2 = (struct s_145243880_32 *)a6;
    v3 = a1->f0x0_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(uint128_t *)v2;
    v6 = *(uint128_t *)v1;
    v7 = v2->f0x4_32;
    v8 = *(uint128_t *)((void *)v1 + 16);
    v9 = v2->f0x24_32;
    v10 = *(uint128_t *)&v2->f0x10_32;
    v11 = *(uint128_t *)&v2->f0x20_32;
    v12 = v_fmul32x4(v4, v5);
    v13 = a2->f0x0_32;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = a1->f0x4_32;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = a1->f0x8_32;
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = a3->f0x4_32;
    v20 = v_fmul32x4(v14, v5);
    v21 = v2->f0x0_32;
    v22 = v_fmul32x4(v16, v10);
    v23 = v_fmul32x4(v18, v11);
    v24 = v2->f0x10_32;
    v25 = v2->f0x14_32;
    v26 = v2->f0x20_32;
    v27 = v2->f0x30_32;
    v28 = v2->f0x34_32;
    v29 = v2->f0x8_32;
    v30 = *(uint128_t *)((void *)v1 + 32);
    v31 = v_fmuladd32x4(v30, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v6, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
    v32 = v2->f0x18_32;
    v33 = v_fmuladd32x4(v30, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v6, v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
    v34 = v2->f0x28_32;
    v35 = v_fmuladd32x4(v30, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v6, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
    v36 = v2->f0x38_32;
    v37 = v_fmuladd32x4(v30, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 48))));
    v38 = a2->f0x4_32;
    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    v40 = v_fmuladd32x4(v31, v4, v37);
    v41 = v_fmuladd32x4(v14, v31, v37);
    v42 = v_fmul32x4(v39, v10);
    v43 = a2->f0x8_32;
    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    v45 = v_fmuladd32x4(v16, v33, v40);
    v46 = v_fmuladd32x4(v33, v16, v41);
    v47 = v_fmuladd32x4(v39, v33, v41);
    v48 = v_fmuladd32x4(v39, v33, v40);
    v49 = v_fmuladd32x4(v18, v35, v46);
    v50 = v_fmuladd32x4(v18, v35, v47);
    v51 = v_fmul32x4(v44, v11);
    v52 = v_fmuladd32x4(v44, v35, v46);
    v53 = v_fmuladd32x4(v44, v35, v47);
    v54 = v_fmuladd32x4(v18, v35, v45);
    v55 = v_fmuladd32x4(v35, v18, v48);
    v56 = v_fmuladd32x4(v44, v35, v48);
    v57 = v_fmuladd32x4(v44, v35, v45);
    v58 = v1->f0x38_32;
    v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
    v60 = v_shuffle32x4(v49, v49, 2, 2, 6, 6);
    v61 = v_shuffle32x4(v50, v50, 2, 2, 6, 6);
    v62 = v_shuffle32x4(v52, v52, 2, 2, 6, 6);
    v63 = v_shuffle32x4(v53, v53, 2, 2, 6, 6);
    v64 = v_shuffle32x4(v56, v56, 2, 2, 6, 6);
    v65 = v_shuffle32x4(v54, v54, 2, 2, 6, 6);
    v66 = *(uint128_t *)&v2->f0x30_32;
    v67 = v_shuffle32x4(v55, v55, 2, 2, 6, 6);
    v68 = v_shuffle32x4(v57, v57, 2, 2, 6, 6);
    if (v19 == a3->f0x0_32) {
        v69 = (v19 > 1 ? v19 >> 1 : 1) + v19;
        v70 = (void *)sub_144d9c140(16, (uint64_t)v69 << 4);
        v71 = a3->f0x4_32;
        if (v71 != 0) {
            v72 = (void *)a3->f0x8_64;
            if (v71 == 1) {
                *(uint128_t *)v70 = *(uint128_t *)v72;
            } else if (v71 != 2) {
                memcpy(v70, v72, (uint64_t)v71 << 4);
            } else {
                *(v256_u *)v70 = *(v256_u *)v72;
            }
        }
        v73 = a3->f0x8_64;
        if (v73 != 0) {
            sub_144d9c130(v73);
        }
        a3->f0x8_64 = (uint64_t)v70;
        a3->f0x0_32 = v69;
        v74 = a3->f0x4_32;
    } else {
        v74 = v19;
        v70 = (void *)a3->f0x8_64;
    }
    a3->f0x4_32 = v74 + 1;
    *(uint128_t *)(v70 + ((uint64_t)(uint32_t)v74 << 4)) = v_shuffle32x4(v_fadd32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v12, v20), v_fmin_x86_32x4(v_fmin_x86_32x4(v22, v42), v_fmin_x86_32x4(v23, v51))), v66), v_fsub32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v65), v60), v61), v67), v68), v62), v63), v64), v59), 0, 1, 2, 7);
    v75 = a4->f0x4_32;
    if (v75 == a4->f0x0_32) {
        v76 = (v75 > 1 ? v75 >> 1 : 1) + v75;
        v77 = (void *)sub_144d9c140(16, (uint64_t)v76 << 4);
        v78 = a4->f0x4_32;
        if (v78 != 0) {
            v79 = (void *)a4->f0x8_64;
            if (v78 == 1) {
                *(uint128_t *)v77 = *(uint128_t *)v79;
            } else if (v78 != 2) {
                memcpy(v77, v79, (uint64_t)v78 << 4);
            } else {
                *(v256_u *)v77 = *(v256_u *)v79;
            }
        }
        v80 = a4->f0x8_64;
        if (v80 != 0) {
            sub_144d9c130(v80);
        }
        a4->f0x8_64 = (uint64_t)v77;
        a4->f0x0_32 = v76;
        v81 = a4->f0x4_32;
    } else {
        v81 = v75;
        v77 = (void *)a4->f0x8_64;
    }
    a4->f0x4_32 = v81 + 1;
    *(uint128_t *)(v77 + ((uint64_t)(uint32_t)v81 << 4)) = v_shuffle32x4(v_fadd32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v12, v20), v_fmax_x86_32x4(v_fmax_x86_32x4(v22, v42), v_fmax_x86_32x4(v23, v51))), v66), v_fsub32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v65), v60), v61), v67), v68), v62), v63), v64), v59), 0, 1, 2, 7);
    return;
}
