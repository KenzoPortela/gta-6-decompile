#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140824c60.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_1408248e0.h"
#include "americas/src/sub_story/game/camera/camera_140825100.h"
#include "americas/src/sub_story/game/renderer/renderer_141b93fe0.h"

void sub_140824c60(struct s_140824c60_0 *a1, struct class_14655f2f0 *a2, uint64_t a3, void *a4)
{
    void *v1, *v3, *v55, *v88;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103;
    uint8_t local_a8[60];

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v1 = (void *)a1 + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a1->f0x0_32 = 0x3f800000;
    a1->f0x14_32 = 0x3f800000;
    a1->f0x28_32 = 0x3f800000;
    if (a2 == NULL) {
        return;
    }
    if ((uint32_t)a3 == 2) {
        sub_1408248e0(a1, a2, a3, ((uint64_t)a4 & 0xffffffffffffff00) | 1);
        v2 = *(uint128_t *)a1;
        v3 = (void *)a1 + 16;
        v4 = *(uint128_t *)v3;
        v5 = *(uint128_t *)v1;
        v6 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v7 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v8 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v9 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v12 = v_fmuladd32x4(v_fneg32x4(v9), v8, v_fmul32x4(v6, v7));
        v13 = v_fmuladd32x4(v_fneg32x4(v6), v11, v_fmul32x4(v8, v10));
        v14 = v_fmuladd32x4(v_fneg32x4(v10), v7, v_fmul32x4(v9, v11));
        v15 = v_shuffle32x4(v_fmul32x4(v12, v5), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rcpps(v17);
        v19 = v_shuffle32x4(v14, v12, 0, 4, 1, 5);
        v20 = a1->f0x38_32;
        v21 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18);
        v22 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
        v23 = a1->f0x30_32;
        v24 = v_shuffle32x4(v_shuffle32x4(v14, v12, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v25 = v_shuffle32x4(v19, v22, 0, 4, 1, 5);
        v26 = v_shuffle32x4(v19, v22, 2, 6, 3, 7);
        v27 = a1->f0x34_32;
        *(uint128_t *)a1 = v_fmul32x4(v25, v21);
        *(uint128_t *)v3 = v_fmul32x4(v26, v21);
        *(uint128_t *)v1 = v_fmul32x4(v24, v21);
        v28 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v26, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v25, v_shuffle32x4(v23, v23, 0, 0, 0, 0))))), v21);
    } else {
        if ((uint32_t)a3 != 0) {
            if ((uint32_t)a3 == 3) {
                sub_1408248e0(local_a8, a2, a3, ((uint64_t)a4 & 0xffffffffffffff00) | 1);
                v29 = *(uint128_t *)local_a8;
                v30 = *(uint128_t *)&local_a8[16];
                v31 = *(uint128_t *)&local_a8[32];
                v32 = *(uint32_u *)&local_a8[48];
                v33 = *(uint32_u *)&local_a8[52];
                v34 = *(uint32_u *)&local_a8[56];
                v35 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
                v36 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
                v37 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
                v38 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
                v39 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
                v40 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
                v41 = v_fmuladd32x4(v_fneg32x4(v38), v37, v_fmul32x4(v36, v35));
                v42 = v_fmuladd32x4(v_fneg32x4(v35), v40, v_fmul32x4(v39, v37));
                v43 = v_fmuladd32x4(v_fneg32x4(v39), v36, v_fmul32x4(v40, v38));
                v44 = v_shuffle32x4(v_fmul32x4(v41, v31), 0, 0, 1, 2, 7);
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v47 = rcpps(v46);
                v48 = v_shuffle32x4(v43, v41, 0, 4, 1, 5);
                v49 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47);
                v50 = v_shuffle32x4(v42, 0, 0, 4, 1, 5);
                v51 = v_shuffle32x4(v48, v50, 0, 4, 1, 5);
                v52 = v_shuffle32x4(v48, v50, 2, 6, 3, 7);
                v53 = v_shuffle32x4(v_shuffle32x4(v43, v41, 2, 6, 3, 7), v_shuffle32x4(v42, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v54 = v_fmul32x4(v49, v52);
                v55 = (void *)a1 + 16;
                v56 = *(uint128_t *)v55;
                v57 = v_fmul32x4(v49, v51);
                v58 = v_fmul32x4(v49, v53);
                v59 = *(uint128_t *)v1;
                v60 = (uint32_t)v57;
                v61 = v_fmul32x4(v49, v_fmuladd32x4(v_fneg32x4(v53), v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v52, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v51, v_shuffle32x4(v32, v32, 0, 0, 0, 0))))));
                v62 = *(uint128_t *)a1;
                v63 = (uint32_t)v54;
                *(uint128_t *)a1 = v_fmuladd32x4(v59, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v56, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v62, v_shuffle32x4(v60, v60, 0, 0, 0, 0))));
                v64 = (uint32_t)v58;
                *(uint128_t *)v55 = v_fmuladd32x4(v59, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v56, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v62, v_shuffle32x4(v63, v63, 0, 0, 0, 0))));
                v65 = (uint32_t)v61;
                *(uint128_t *)v1 = v_fmuladd32x4(v59, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v56, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v62, v_shuffle32x4(v64, v64, 0, 0, 0, 0))));
                *(uint128_t *)&a1->f0x30_32 = v_fmuladd32x4(v59, v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v56, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v62, v_shuffle32x4(v65, v65, 0, 0, 0, 0))));
            }
            return;
        }
        if ((uint8_t)sub_140825740(a2->f0x48_64) == 0) {
            return;
        }
        sub_141b93fe0(a2, a1);
        sub_1408248e0(local_a8, a2, __noarg, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        v66 = *(uint128_t *)local_a8;
        v67 = *(uint128_t *)&local_a8[16];
        v68 = *(uint128_t *)&local_a8[32];
        v69 = *(uint32_u *)&local_a8[48];
        v70 = *(uint32_u *)&local_a8[52];
        v71 = *(uint32_u *)&local_a8[56];
        v72 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
        v73 = v_shuffle32x4(v67, v67, 2, 0, 5, 7);
        v74 = v_shuffle32x4(v66, v66, 2, 0, 5, 7);
        v75 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
        v76 = v_shuffle32x4(v68, v68, 1, 2, 4, 7);
        v77 = v_shuffle32x4(v68, v68, 2, 0, 5, 7);
        v78 = v_fmuladd32x4(v_fneg32x4(v75), v74, v_fmul32x4(v73, v72));
        v79 = v_fmuladd32x4(v_fneg32x4(v72), v77, v_fmul32x4(v76, v74));
        v80 = v_fmuladd32x4(v_fneg32x4(v76), v73, v_fmul32x4(v77, v75));
        v81 = v_shuffle32x4(v_fmul32x4(v78, v68), 0, 0, 1, 2, 7);
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v84 = rcpps(v83);
        v85 = v_shuffle32x4(v80, v78, 0, 4, 1, 5);
        v86 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v84, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))), v84, v84);
        v87 = v_shuffle32x4(v79, 0, 0, 4, 1, 5);
        v88 = (void *)a1 + 16;
        v89 = *(uint128_t *)v88;
        v90 = v_shuffle32x4(v_shuffle32x4(v80, v78, 2, 6, 3, 7), v_shuffle32x4(v79, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v91 = v_shuffle32x4(v85, v87, 0, 4, 1, 5);
        v92 = v_shuffle32x4(v85, v87, 2, 6, 3, 7);
        v93 = v_fmul32x4(v86, v91);
        v94 = v_fmul32x4(v86, v92);
        v95 = (uint32_t)v93;
        v96 = v_fmul32x4(v86, v90);
        v97 = *(uint128_t *)v1;
        v98 = v_fmul32x4(v86, v_fmuladd32x4(v_fneg32x4(v90), v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v92, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v91, v_shuffle32x4(v69, v69, 0, 0, 0, 0))))));
        v99 = *(uint128_t *)a1;
        v100 = (uint32_t)v94;
        v101 = (uint32_t)v96;
        v102 = (uint32_t)v98;
        v103 = v_fmuladd32x4(v99, v_shuffle32x4(v102, v102, 0, 0, 0, 0), *(uint128_u *)&a1->f0x30_32);
        *(uint128_t *)a1 = v_fmuladd32x4(v97, v_shuffle32x4(v93, v93, 2, 2, 6, 6), v_fmuladd32x4(v89, v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_fmul32x4(v99, v_shuffle32x4(v95, v95, 0, 0, 0, 0))));
        *(uint128_t *)v88 = v_fmuladd32x4(v97, v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_fmuladd32x4(v89, v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmul32x4(v99, v_shuffle32x4(v100, v100, 0, 0, 0, 0))));
        *(uint128_t *)v1 = v_fmuladd32x4(v97, v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_fmuladd32x4(v89, v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_fmul32x4(v99, v_shuffle32x4(v101, v101, 0, 0, 0, 0))));
        v28 = v_fmuladd32x4(v97, v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_fmuladd32x4(v89, v_shuffle32x4(v98, v98, 1, 1, 5, 5), v103));
    }
    *(uint128_t *)&a1->f0x30_32 = v28;
    return;
}
