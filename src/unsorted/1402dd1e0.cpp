#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402dd1e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/140093430.h"
#include "unsorted/140217360.h"
#include "unsorted/14027f120.h"
#include "unsorted/1402d95b0.h"
#include "unsorted/1402d96d0.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/140ea58b0.h"
#include "unsorted/1414d56f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f7b090.h"
#include "unsorted/1450bb4a0.h"

void class_1465c6250::vf3(struct s_1402d95b0_1 *a2, struct s_1402dca20_2 *a3)
{
    struct s_1402dd1e0_32 *v1;
    uint32_t v2, v8, v13, v16, v21, v22, v31, v32, v35, v36, v39, v87, v91, v92, v95, v98, v99;
    uint64_t v3, v4, v10, v15, v19, v33, v37, v89, v93, v96, v100;
    struct s_1402dd1e0_33 *v5;
    struct s_1402dd1e0_36 *v6;
    struct s_1402dd1e0_37 *v7;
    void *v9, *v14, *v23, *v24, *v34, *v38, *v90, *v94, *v97, *v101;
    struct s_1402dd1e0_35 *v11;
    struct s_1402dd1e0_34 *v12;
    struct s_1402dd1e0_38 *v17;
    struct s_1402dd1e0_39 *v18;
    struct s_1402dd1e0_40 *v20;
    struct s_14027f120_0 *v25;
    struct s_144e409c0_0 *v26;
    uint128_t v27, v28, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v79, v81,
        v82, v83, v85, v88;
    float v29, v30, v74, v75, v76, v77, v78, v80, v84, v86;
    struct s_1402dd1e0_41 *v40;
    uint8_t local_12c[20];
    uint8_t local_118[64];

    sub_1402d96d0(((struct class_14647d050 *)(this)), a2, ((struct s_1402d96d0_2 *)(a3)));
    v1 = (struct s_1402dd1e0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    v2 = v1->f0x9c_32;
    v3 = sub_144dd7540(v2);
    v4 = sub_144e6ea40(v2);
    if (((v4 == 0) | (v3 == 0)) != 0) {
        return;
    }
    v5 = (struct s_1402dd1e0_33 *)a2->f0x40_64;
    *(uint64_u *)&local_12c[12] = v3;
    *(ptr_u *)&local_12c[4] = this;
    if (v5 == NULL) {
        v6 = (struct s_1402dd1e0_36 *)a2->f0x38_64;
        if (v6 == NULL) {
            return;
        }
        v7 = (struct s_1402dd1e0_37 *)v6->f0x20_64;
        for (;;) {
            v8 = v7->f0xc_32;
            if (v8 != 0) {
                v9 = (void *)v7->f0x10_64;
                v10 = 0;
                do {
                    v11 = ((struct class_1465c6350 *)(*(ptr_u *)(((char *)(v9)) + v10)));
                    if (v11 != NULL) {
                        if ((uint8_t)VCALL(v11, 0)(v11, 0x1da56761)   != 0) goto break_b19;
                    }
                    v10 = v10 + 8;
                } while ((uint64_t)v8 << 3 != v10);
            }
            v7 = (struct s_1402dd1e0_37 *)v7->f0x28_64;
            if (v7 == NULL) {
                return;
            }
        }
    } else {
        v12 = (struct s_1402dd1e0_34 *)v5->f0x20_64;
        for (;;) {
            v13 = v12->f0xc_32;
            if (v13 != 0) {
                v14 = (void *)v12->f0x10_64;
                v15 = 0;
                do {
                    v11 = ((struct class_1465c6350 *)(*(ptr_u *)(((char *)(v14)) + v15)));
                    if (v11 != NULL) {
                        if ((uint8_t)VCALL(v11, 0)(v11, 0x1da56761)   != 0) goto break_b19;
                    }
                    v15 = v15 + 8;
                } while ((uint64_t)v13 << 3 != v15);
            }
            v12 = (struct s_1402dd1e0_34 *)v12->f0x28_64;
            if (v12 == NULL) {
                return;
            }
        }
    }
break_b19:
    v16 = v11->f0x48_32;
    v17 = ((struct s_140217690_32 *)(*(ptr_u *)&local_12c[12]));
    v18 = ((struct s_140093430_1 *)(*(ptr_u *)&local_12c[4]));
    v19 = (uint64_t)v16 & 0x1ffff;
    if (v19 == 0x1ffff) {
        return;
    }
    v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
    if (v20 == NULL) {
        return;
    }
    v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
    if (((v21 >> 17) & 0x3ff) != v16 >> 22 || (v22 = v20->f0x30_32, (v21 & v22) != v22)) {
        return;
    }
    v23 = (void *)v20->f0x0_64;
    if (v23 == NULL) {
        return;
    }
    v24 = ((char *)(v23)) + (uint32_t)v19 * v20->f0x8_32;
    v25 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(v4)));
    *(uint32_u *)local_12c = 0;
    if ((uint8_t)sub_14027f120(v25, 0x31fbb4b30, local_12c) == 0) {
        v26 = (struct s_144e409c0_0 *)sub_1450bb780(*(uint32_u *)(((char *)(v24)) + 156));
        if (v26 != NULL) {
            sub_144e409c0(v26, local_118);
            v27 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_118, *(uint128_u *)(((char *)(v24)) + 80)), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
            *(float_u *)local_12c = v29;
            v30 = v18->f0x48_f32;
            if (v30 != 0.0f) {
                *(float_u *)local_12c = v29 / v30;
            }
        }
    }
    v31 = *(uint32_u *)local_12c;
    v32 = a3->f0x174_32;
    if (v32 != a3->f0x170_32) {
        v33 = v32;
        v34 = (void *)a3->f0x178_64;
    } else {
        v35 = (v32 > 1 ? v32 >> 1 : 1) + v32;
        v34 = (void *)sub_144d9c140(4, ((uint64_t)v35 << 2) + ((uint64_t)v35 << 3));
        v36 = a3->f0x174_32;
        if (v36 != 0) {
            memcpy(v34, ((void *)(a3->f0x178_64)), ((uint64_t)v36 << 2) + ((uint64_t)v36 << 3));
        }
        v37 = a3->f0x178_64;
        if (v37 != 0) {
            sub_144d9c130(v37);
        }
        a3->f0x178_64 = (uint64_t)v34;
        a3->f0x170_32 = v35;
        v33 = a3->f0x174_32;
    }
    a3->f0x174_32 = v33 + 1;
    v38 = ((char *)(v34)) + (uint64_t)(uint32_t)v33 * 12;
    *(uint32_u *)v38 = 0xf997622b;
    *(uint32_u *)(((char *)(v38)) + 4) = v31;
    *(uint8_t *)(((char *)(v38)) + 8) = 1;
    sub_1414d56f0(v11, v1->f0x9c_32, 1);
    v39 = v17->f0x5f0_32;
    if (v39 == -1) {
        return;
    }
    v40 = (struct s_1402dd1e0_41 *)sub_144eb3780(*(uint32_u *)(((char *)(v24)) + 156));
    if (v40 == NULL) {
        return;
    }
    if (sub_140ea58b0(v40->f0x8_64, v40->f0xf40_32, v39) == 0) {
        return;
    }
    sub_14096c770(local_118, ((struct s_1400016d0_33 *)(v24)), v39, v1, 1);
    v41 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v42 = *(uint128_t *)&local_118[16];
    v43 = *(uint128_t *)local_118;
    v44 = *(uint128_t *)&local_118[32];
    v45 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
    v46 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
    v47 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
    v48 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
    v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v50 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v41), *(uint128_u *)&local_118[48]);
    v51 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
    v52 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
    v53 = v_fmuladd32x4(v_fneg32x4(v46), v52, v_fmul32x4(v51, v45));
    v54 = v_fmuladd32x4(v_fneg32x4(v51), v48, v_fmul32x4(v47, v52));
    v55 = v_fmuladd32x4(v_fneg32x4(v47), v45, v_fmul32x4(v46, v48));
    v56 = v_shuffle32x4(v_fmul32x4(v53, v44), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = rcpps(v58);
    v60 = v_shuffle32x4(v54, 0, 0, 4, 1, 5);
    v61 = v_shuffle32x4(v55, v53, 0, 4, 1, 5);
    v62 = v1->f0x54_32;
    v63 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59) & v_fcmp_une32x4(v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000));
    v64 = v1->f0x58_32;
    v65 = v_fmul32x4(v63, v_shuffle32x4(v61, v60, 0, 4, 1, 5));
    v66 = v_fmul32x4(v63, v_shuffle32x4(v61, v60, 2, 6, 3, 7));
    v67 = v_fmul32x4(v63, v_shuffle32x4(v_shuffle32x4(v55, v53, 2, 6, 3, 7), v_shuffle32x4(v54, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v68 = v1->f0x50_32;
    v69 = (uint32_t)v50;
    v70 = v_fmuladd32x4(v67, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v66, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v65, v_shuffle32x4(v68, v68, 0, 0, 0, 0))));
    v71 = v_fmuladd32x4(v67, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v65, v_shuffle32x4(v69, v69, 0, 0, 0, 0))));
    v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v74 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)));
    v75 = as_f32(rsqrtss(as_u32(v74)));
    if (0.5f >= as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v74) & as_u32(f32_fma(f32_fma(v75 * v75 * v74, -0.5f, 0.5f), v75, v75) * v74))) {
        v71 = v70 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v76 = as_f32((uint32_t)sub_144f7b090(v71, v_shuffle32x4(v71, v71, 1, 1, 3, 3)));
    v77 = 3.1415927f + v76;
    v78 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v77), 0x40490fdb, 0xc0490fdb));
    v79 = fmodf(v78 + v77, 6.2831855f);
    v80 = as_f32((uint32_t)v79) - v78;
    v81 = v_select32x4(insert128(v79, (uint32_t)-(int32_t)(v80 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v79, as_u32(v80), 0, 32));
    v82 = sub_144f7b090(v70, v_shuffle32x4(v70, v70, 1, 1, 3, 3));
    v83 = v82 ^ u128(0x8000000080000000, 0x8000000080000000);
    v84 = as_f32((uint32_t)v_select32x4(insert128(v82, (uint32_t)-(int32_t)(as_f32((uint32_t)v82) <= as_f32((uint32_t)v83)), 0, 32), 0x40490fdb, 0xc0490fdb));
    v85 = fmodf(v84 - as_f32((uint32_t)v82), 6.2831855f);
    v86 = as_f32((uint32_t)v85) - v84;
    v87 = a3->f0x174_32;
    v88 = v82 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (v87 != a3->f0x170_32) {
        v89 = v87;
        v90 = (void *)a3->f0x178_64;
    } else {
        v91 = (v87 > 1 ? v87 >> 1 : 1) + v87;
        v90 = (void *)sub_144d9c140(4, ((uint64_t)v91 << 2) + ((uint64_t)v91 << 3));
        v92 = a3->f0x174_32;
        if (v92 != 0) {
            memcpy(v90, ((void *)(a3->f0x178_64)), ((uint64_t)v92 << 2) + ((uint64_t)v92 << 3));
        }
        v93 = a3->f0x178_64;
        if (v93 != 0) {
            sub_144d9c130(v93);
        }
        a3->f0x178_64 = (uint64_t)v90;
        a3->f0x170_32 = v91;
        v89 = a3->f0x174_32;
    }
    a3->f0x174_32 = v89 + 1;
    v94 = ((char *)(v90)) + (uint64_t)(uint32_t)v89 * 12;
    *(uint32_u *)v94 = 0x772452c5;
    *(uint32_u *)(((char *)(v94)) + 4) = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(v77 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 6.2831855f + v76), insert128(0x40490fdb, as_u32(v77), 0, 32), v81), v81);
    *(uint8_t *)(((char *)(v94)) + 8) = 0;
    v95 = a3->f0x174_32;
    if (v95 != a3->f0x170_32) {
        v96 = v95;
        v97 = (void *)a3->f0x178_64;
    } else {
        v98 = (v95 > 1 ? v95 >> 1 : 1) + v95;
        v97 = (void *)sub_144d9c140(4, ((uint64_t)v98 << 2) + ((uint64_t)v98 << 3));
        v99 = a3->f0x174_32;
        if (v99 != 0) {
            memcpy(v97, ((void *)(a3->f0x178_64)), ((uint64_t)v99 << 2) + ((uint64_t)v99 << 3));
        }
        v100 = a3->f0x178_64;
        if (v100 != 0) {
            sub_144d9c130(v100);
        }
        a3->f0x178_64 = (uint64_t)v97;
        a3->f0x170_32 = v98;
        v96 = a3->f0x174_32;
    }
    a3->f0x174_32 = v96 + 1;
    v101 = ((char *)(v97)) + (uint64_t)(uint32_t)v96 * 12;
    *(uint32_u *)v101 = 0x6f50198b;
    *(uint32_u *)(((char *)(v101)) + 4) = v_select32x4(insert128(v88, (uint32_t)-(int32_t)(as_f32((uint32_t)v88) <= 3.1415927f), 0, 32), v83, v_select32x4(insert128(v85, (uint32_t)-(int32_t)(v86 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v85, as_u32(v86), 0, 32)));
    *(uint8_t *)(((char *)(v101)) + 8) = 0;
    return;
}
