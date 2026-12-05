#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402a5e10.h"
#include "unsorted/14011f550.h"
#include "unsorted/14014a630.h"
#include "unsorted/14500dbc0.h"

uint64_t sub_1402a5e10(struct s_1402a5e10_0 *a1, uint16_t a2, void *a3)
{
    void *v1, *v3, *v4, *v37;
    struct s_1402a5e10_32 *v2;
    uint128_t v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v41, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v81, v82, v83, v84, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103;
    struct s_1402a5e10_33 *v7, *v8;
    uint32_t v34, v36, v40, v43;
    uint64_t v35, v38, v39, v42, v44, v85;
    bool v46, v80;
    uint8_t local_f0[24];

    if ((a1->f0x1c0_8 & 2) != 0 && a1->f0x74_32 != 0) {
        v1 = (void *)a1->f0x78_64;
        if (v1 != NULL) {
            v2 = (struct s_1402a5e10_32 *)a1->f0x0_64;
            v3 = ((char *)(v1)) + ((uint32_t)v2->f0x30_16 << 4);
            v4 = NULL;
            v5 = u128(0x3f80000000000000, 0x0);
            v6 = 0;
            goto L_b8;
        }
    }
    v7 = (struct s_1402a5e10_33 *)a1->f0x1b0_64;
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_f0))->ctor_8(((struct s_1400ebd90_0 *)(v7->f0x0_64)), v7->f0x8_32, 0x7fffffff);
    v8 = (struct s_1402a5e10_33 *)a1->f0x1b0_64;
    if (v8->f0x80_32 == -1) {
        v5 = u128(0x3f80000000000000, 0x0);
        v6 = 0;
    } else {
        v9 = *(uint128_t *)&v8->f0x90_32;
        v10 = *(uint128_t *)(((char *)((void *)v8)) + 160);
        v11 = *(uint128_t *)(((char *)((void *)v8)) + 176);
        v12 = v_shuffle32x4(v11, v_shuffle32x4(v9, v10, 0, 5, 2, 3), 4, 5, 2, 3);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 6), v_shuffle32x4(v12, v12, 1, 2, 4, 5));
        v14 = v_fadd32x4(v13, v_shuffle32x4(v12, v12, 0, 1, 6, 4));
        v15 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v12, v13), v14, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v16 = rsqrtps(v15);
        v17 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v9, 2, 0, 5, 4);
        v18 = v_shuffle32x4(v_shuffle32x4(v9, v10, 4, 5, 2, 3), v11, 0, 5, 2, 3);
        v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 4);
        v20 = v_fadd32x4(v17, v19);
        v21 = v_fsub32x4(v17, v19);
        v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v23 = v8->f0xb8_32;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = v_shuffle32x4(v20, v21, 4, 1, 2, 3);
        v26 = v_shuffle32x4(v20, v21, 0, 5, 2, 3);
        v27 = (uint32_t)v22;
        v28 = v8->f0x90_32;
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v30 = v8->f0xa4_32;
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = (uint32_t)v_fcmp_olt32x4(0, v14);
        v33 = v_select32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), v_shuffle32x4(v21, v15, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v29, v24) & v_fcmp_olt32x4(v31, v24), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v20, v21, 1, 0, 6, 6), v15, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v29, v31), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v26, v26, 1, 2), v15, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v25, v25, 0, 2, 5, 4), v15, 4, 1, 2, 3)))));
        v5 = v_shuffle32x4(v33 ^ u128(0x8000000080000000, 0x8000000080000000), v33, 0, 1, 2, 7);
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 400);
    }
    v2 = (struct s_1402a5e10_32 *)a1->f0x0_64;
    v3 = *(ptr_u *)&local_f0[16];
    v4 = (void *)v8->f0x40_64;
L_b8:
    v34 = a2;
    v35 = a2;
    if ((uint32_t)v2->f0x590_16 - 1 < v34) {
        return v35;
    }
    v36 = v2->f0x744_32;
    v37 = (void *)v2->f0x748_64;
    v38 = v34 << 1;
    v39 = (uint32_t)*(uint16_u *)(v2->f0x6d0_64 + v38) << 4;
    v40 = mulhi_u32(v36, 0x24924925);
    v41 = *(uint128_t *)(((char *)(v3)) + v39);
    v42 = (((v36 - v40) >> 1) + v40) & 0xfffffffc;
    v43 = v36 / 7;
    v44 = (uint32_t)*(uint16_u *)(v2->f0x6e0_64 + v38) << 4;
    v45 = *(uint128_t *)(((char *)(v3)) + v44);
    v46 = v4 == NULL;
    if (!v46) {
        v45 = v_fadd32x4(v45, *(uint128_u *)(((char *)(v4)) + v44));
        v41 = v_fadd32x4(v41, *(uint128_u *)(((char *)(v4)) + v39));
    }
    v47 = v_fsub32x4(v45, v41);
    v35 = v35 << 2;
    v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))), v47);
    v51 = *(uint32_u *)(((char *)(v37)) + ((uint64_t)(v43 * 3) << 2) + v35);
    v52 = v_shuffle32x4(v_shuffle32x4(v51, (uint128_t)*(uint32_u *)(((char *)(v37)) + (v42 << 2) + v35), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v37)) + ((uint64_t)(v43 * 5) << 2) + v35), 0, 1, 4, 3);
    v53 = v_shuffle32x4(v52, v51, 0, 1, 2, 4);
    v54 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = rsqrtps(v56);
    v58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v53);
    v59 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = rsqrtps(v61);
    v63 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v50);
    v64 = v_shuffle32x4(v_fmul32x4(v63, v58), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v66, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v67 = u128(0x3f80000000000000, 0x0);
    } else {
        v68 = v53 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v69 = v_shuffle32x4(v68, v68, 1, 1, 5, 5);
        v70 = (uint32_t)v68;
        v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
        v72 = v_shuffle32x4(v68, v68, 2, 2, 6, 6);
        v73 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v66) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v71, v69), v_select32x4(v_fcmp_olt32x4(v71, v72), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v69, v72), 0x3f80000000000000, u128(0x3f800000, 0x0))), v63);
        v74 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7)), v_shuffle32x4(v73, v73, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v73, v73, 2, 0, 5, 7), v_shuffle32x4(v58, v58, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v66), 0, 1, 2, 4);
        v75 = v_fmul32x4(v74, v74);
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = rsqrtps(v77);
        v67 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v74);
    }
    v79 = v_shuffle32x4(v5, v5, 3, 3, 7, 7);
    v80 = *(uint32_u *)(a1->f0x1b0_64 + 128) == -1;
    if (!v80) {
        v81 = (uint32_t)v5;
        v82 = v67 ^ u128(0x8000000080000000, 0x8000000080000000);
        v83 = v_shuffle32x4(v82, v67, 0, 5, 2, 7);
        v84 = v_shuffle32x4(v82, v67, 4, 1, 2, 7);
        v67 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_shuffle32x4(v84, v84, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_shuffle64x2(v67, v82, 1, 2), v_fmuladd32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_shuffle32x4(v83, v83, 3, 2, 5, 4), v_fmul32x4(v67, v79))));
    }
    v85 = v34 << 4;
    v86 = *(uint128_t *)(((char *)(v3)) + v85);
    if (!v46) {
        v86 = v_fadd32x4(v86, *(uint128_u *)(((char *)(v4)) + v85));
    }
    if (!v80) {
        v87 = v_fsub32x4(v86, v6);
        v88 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v89 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
        v90 = v_fmuladd32x4(v89, v_shuffle32x4(v87, v87, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v87, v87, 2, 0, 5, 7), v88));
        v91 = v_fadd32x4(v90, v90);
        v86 = v_fadd32x4(v_fmuladd32x4(v91, v79, v87), v_fmuladd32x4(v89, v_shuffle32x4(v91, v91, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v91, v91, 2, 0, 5, 7), v88)));
    }
    v92 = v_shuffle32x4(v67, v67, 2, 0, 5, 7);
    v93 = *(uint32_u *)(((char *)(v37)) + v35);
    v94 = v_shuffle32x4(v_shuffle32x4(v93, (uint128_t)*(uint32_u *)(((char *)(v37)) + v42 + v35), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v37)) + ((uint64_t)(v43 << 1) << 2) + v35), 0, 1, 4, 3);
    *(uint128_t *)a3 = v67;
    v95 = v_shuffle32x4(v94, v93, 0, 1, 2, 4);
    v96 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
    v97 = v_fmuladd32x4(v_fneg32x4(v92), v_shuffle32x4(v95, v95, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v95, v95, 2, 0, 5, 7), v96));
    v98 = v_fadd32x4(v97, v97);
    v99 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v98), v_shuffle32x4(v67, v67, 3, 3, 7, 7), v86), v_fsub32x4(v_fmuladd32x4(v92, v_shuffle32x4(v98, v98, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v98, v98, 2, 0, 5, 7), v96))), v95));
    v100 = (uint32_t)v99;
    v101 = v67 ^ u128(0x8000000080000000, 0x8000000080000000);
    v102 = v_shuffle32x4(v101, v67, 0, 5, 2, 7);
    v103 = v_shuffle32x4(v101, v67, 4, 1, 2, 7);
    *(uint128_t *)(((char *)(a3)) + 16) = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_shuffle32x4(v103, v103, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_shuffle64x2(v67, v101, 1, 2), v_fmul32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_shuffle32x4(v102, v102, 3, 2, 5, 4)))), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return v35;
}
