#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140824c60.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/140810f10.h"
#include "unsorted/1408248e0.h"
#include "unsorted/140825100.h"
#include "unsorted/141b93fe0.h"

uint64_t sub_140824c60(struct s_140824c60_0 *a1, struct class_14655f2f0 *a2, uint64_t a3, void *a4)
{
    void *v1, *v4, *v56, *v89;
    uint64_t v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104;
    uint8_t local_a8[60];

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v1 = (void *)a1 + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a1->f0x0_32 = 0x3f800000;
    a1->f0x14_32 = 0x3f800000;
    a1->f0x28_32 = 0x3f800000;
    if (a2 == NULL) {
        return 0x3f800000;
    }
    if ((uint32_t)a3 == 2) {
        v2 = sub_1408248e0(a1, a2, a3, ((uint64_t)a4 & 0xffffffffffffff00) | 1);
        v3 = *(uint128_t *)a1;
        v4 = (void *)a1 + 16;
        v5 = *(uint128_t *)v4;
        v6 = *(uint128_t *)v1;
        v7 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v8 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v10 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v12 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v13 = v_fmuladd32x4(v_fneg32x4(v10), v9, v_fmul32x4(v7, v8));
        v14 = v_fmuladd32x4(v_fneg32x4(v7), v12, v_fmul32x4(v9, v11));
        v15 = v_fmuladd32x4(v_fneg32x4(v11), v8, v_fmul32x4(v10, v12));
        v16 = v_shuffle32x4(v_fmul32x4(v13, v6), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rcpps(v18);
        v20 = v_shuffle32x4(v15, v13, 0, 4, 1, 5);
        v21 = a1->f0x38_32;
        v22 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19);
        v23 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
        v24 = a1->f0x30_32;
        v25 = v_shuffle32x4(v_shuffle32x4(v15, v13, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v26 = v_shuffle32x4(v20, v23, 0, 4, 1, 5);
        v27 = v_shuffle32x4(v20, v23, 2, 6, 3, 7);
        v28 = a1->f0x34_32;
        *(uint128_t *)a1 = v_fmul32x4(v26, v22);
        *(uint128_t *)v4 = v_fmul32x4(v27, v22);
        *(uint128_t *)v1 = v_fmul32x4(v25, v22);
        v29 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v27, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v24, v24, 0, 0, 0, 0))))), v22);
    } else {
        if ((uint32_t)a3 != 0) {
            if ((uint32_t)a3 == 3) {
                v2 = sub_1408248e0(local_a8, a2, a3, ((uint64_t)a4 & 0xffffffffffffff00) | 1);
                v30 = *(uint128_t *)local_a8;
                v31 = *(uint128_t *)&local_a8[16];
                v32 = *(uint128_t *)&local_a8[32];
                v33 = *(uint32_u *)&local_a8[48];
                v34 = *(uint32_u *)&local_a8[52];
                v35 = *(uint32_u *)&local_a8[56];
                v36 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
                v37 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
                v38 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
                v39 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
                v40 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
                v41 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
                v42 = v_fmuladd32x4(v_fneg32x4(v39), v38, v_fmul32x4(v37, v36));
                v43 = v_fmuladd32x4(v_fneg32x4(v36), v41, v_fmul32x4(v40, v38));
                v44 = v_fmuladd32x4(v_fneg32x4(v40), v37, v_fmul32x4(v41, v39));
                v45 = v_shuffle32x4(v_fmul32x4(v42, v32), 0, 0, 1, 2, 7);
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v48 = rcpps(v47);
                v49 = v_shuffle32x4(v44, v42, 0, 4, 1, 5);
                v50 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v48, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v48, v48);
                v51 = v_shuffle32x4(v43, 0, 0, 4, 1, 5);
                v52 = v_shuffle32x4(v49, v51, 0, 4, 1, 5);
                v53 = v_shuffle32x4(v49, v51, 2, 6, 3, 7);
                v54 = v_shuffle32x4(v_shuffle32x4(v44, v42, 2, 6, 3, 7), v_shuffle32x4(v43, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v55 = v_fmul32x4(v50, v53);
                v56 = (void *)a1 + 16;
                v57 = *(uint128_t *)v56;
                v58 = v_fmul32x4(v50, v52);
                v59 = v_fmul32x4(v50, v54);
                v60 = *(uint128_t *)v1;
                v61 = (uint32_t)v58;
                v62 = v_fmul32x4(v50, v_fmuladd32x4(v_fneg32x4(v54), v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v53, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v52, v_shuffle32x4(v33, v33, 0, 0, 0, 0))))));
                v63 = *(uint128_t *)a1;
                v64 = (uint32_t)v55;
                *(uint128_t *)a1 = v_fmuladd32x4(v60, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v63, v_shuffle32x4(v61, v61, 0, 0, 0, 0))));
                v65 = (uint32_t)v59;
                *(uint128_t *)v56 = v_fmuladd32x4(v60, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v63, v_shuffle32x4(v64, v64, 0, 0, 0, 0))));
                v66 = (uint32_t)v62;
                *(uint128_t *)v1 = v_fmuladd32x4(v60, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v63, v_shuffle32x4(v65, v65, 0, 0, 0, 0))));
                *(uint128_t *)&a1->f0x30_32 = v_fmuladd32x4(v60, v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmul32x4(v63, v_shuffle32x4(v66, v66, 0, 0, 0, 0))));
            } else {
                v2 = 0x3f800000;
            }
            return v2;
        }
        v2 = sub_140825740(a2->f0x48_64);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
        sub_141b93fe0(a2, a1);
        v2 = sub_1408248e0(local_a8, a2, __noarg, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        v67 = *(uint128_t *)local_a8;
        v68 = *(uint128_t *)&local_a8[16];
        v69 = *(uint128_t *)&local_a8[32];
        v70 = *(uint32_u *)&local_a8[48];
        v71 = *(uint32_u *)&local_a8[52];
        v72 = *(uint32_u *)&local_a8[56];
        v73 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
        v74 = v_shuffle32x4(v68, v68, 2, 0, 5, 7);
        v75 = v_shuffle32x4(v67, v67, 2, 0, 5, 7);
        v76 = v_shuffle32x4(v68, v68, 1, 2, 4, 7);
        v77 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
        v78 = v_shuffle32x4(v69, v69, 2, 0, 5, 7);
        v79 = v_fmuladd32x4(v_fneg32x4(v76), v75, v_fmul32x4(v74, v73));
        v80 = v_fmuladd32x4(v_fneg32x4(v73), v78, v_fmul32x4(v77, v75));
        v81 = v_fmuladd32x4(v_fneg32x4(v77), v74, v_fmul32x4(v78, v76));
        v82 = v_shuffle32x4(v_fmul32x4(v79, v69), 0, 0, 1, 2, 7);
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v85 = rcpps(v84);
        v86 = v_shuffle32x4(v81, v79, 0, 4, 1, 5);
        v87 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v85, v84, u128(0xbf800000bf800000, 0xbf800000bf800000))), v85, v85);
        v88 = v_shuffle32x4(v80, 0, 0, 4, 1, 5);
        v89 = (void *)a1 + 16;
        v90 = *(uint128_t *)v89;
        v91 = v_shuffle32x4(v_shuffle32x4(v81, v79, 2, 6, 3, 7), v_shuffle32x4(v80, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v92 = v_shuffle32x4(v86, v88, 0, 4, 1, 5);
        v93 = v_shuffle32x4(v86, v88, 2, 6, 3, 7);
        v94 = v_fmul32x4(v87, v92);
        v95 = v_fmul32x4(v87, v93);
        v96 = (uint32_t)v94;
        v97 = v_fmul32x4(v87, v91);
        v98 = *(uint128_t *)v1;
        v99 = v_fmul32x4(v87, v_fmuladd32x4(v_fneg32x4(v91), v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v93, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmul32x4(v92, v_shuffle32x4(v70, v70, 0, 0, 0, 0))))));
        v100 = *(uint128_t *)a1;
        v101 = (uint32_t)v95;
        v102 = (uint32_t)v97;
        v103 = (uint32_t)v99;
        v104 = v_fmuladd32x4(v100, v_shuffle32x4(v103, v103, 0, 0, 0, 0), *(uint128_u *)&a1->f0x30_32);
        *(uint128_t *)a1 = v_fmuladd32x4(v98, v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_fmuladd32x4(v90, v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmul32x4(v100, v_shuffle32x4(v96, v96, 0, 0, 0, 0))));
        *(uint128_t *)v89 = v_fmuladd32x4(v98, v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_fmuladd32x4(v90, v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_fmul32x4(v100, v_shuffle32x4(v101, v101, 0, 0, 0, 0))));
        *(uint128_t *)v1 = v_fmuladd32x4(v98, v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_fmuladd32x4(v90, v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_fmul32x4(v100, v_shuffle32x4(v102, v102, 0, 0, 0, 0))));
        v29 = v_fmuladd32x4(v98, v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_fmuladd32x4(v90, v_shuffle32x4(v99, v99, 1, 1, 5, 5), v104));
    }
    *(uint128_t *)&a1->f0x30_32 = v29;
    return v2;
}
