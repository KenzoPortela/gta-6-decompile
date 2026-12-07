#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5e10.h"
#include "americas/src/sub_story/game/system/system_14011f550.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/physics/physics_14500dbc0.h"

void sub_1402a5e10(struct s_1402a5e10_0 *a1, uint16_t a2, void *a3)
{
    void *v1, *v3, *v4, *v36, *v43, *v45, *v46, *v92;
    struct s_1402a5e10_32 *v2;
    uint128_t v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v40, v47, v49, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v83, v85, v86, v87, v88, v90, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109;
    struct s_1402a5e10_33 *v7, *v8;
    uint32_t v34, v35, v39, v42;
    uint64_t v37, v38, v41, v44, v50, v82, v89, v91;
    bool v48, v84;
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
    if ((uint32_t)v2->f0x590_16 - 1 < v34) {
        return;
    }
    v35 = v2->f0x744_32;
    v36 = (void *)v2->f0x748_64;
    v37 = v34 << 1;
    v38 = (uint32_t)*(uint16_u *)(v2->f0x6d0_64 + v37) << 4;
    v39 = mulhi_u32(v35, 0x24924925);
    v40 = *(uint128_t *)(((char *)(v3)) + v38);
    v41 = (((v35 - v39) >> 1) + v39) & 0xfffffffc;
    v42 = v35 / 7;
    v43 = ((char *)(v36)) + (v41 << 2);
    v44 = (uint32_t)*(uint16_u *)(v2->f0x6e0_64 + v37) << 4;
    v45 = ((char *)(v36)) + ((uint64_t)(v42 * 3) << 2);
    v46 = ((char *)(v36)) + ((uint64_t)(v42 * 5) << 2);
    v47 = *(uint128_t *)(((char *)(v3)) + v44);
    v48 = v4 == NULL;
    if (!v48) {
        v47 = v_fadd32x4(v47, *(uint128_u *)(((char *)(v4)) + v44));
        v40 = v_fadd32x4(v40, *(uint128_u *)(((char *)(v4)) + v38));
    }
    v49 = v_fsub32x4(v47, v40);
    v50 = (uint64_t)a2 << 2;
    v51 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))), v49);
    v54 = *(uint32_u *)(((char *)(v45)) + v50);
    v55 = v_shuffle32x4(v_shuffle32x4(v54, (uint128_t)*(uint32_u *)(((char *)(v43)) + v50), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v46)) + v50), 0, 1, 4, 3);
    v56 = v_shuffle32x4(v55, v54, 0, 1, 2, 4);
    v57 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = rsqrtps(v59);
    v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v56);
    v62 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = rsqrtps(v64);
    v66 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v53);
    v67 = v_shuffle32x4(v_fmul32x4(v66, v61), 0, 0, 1, 2, 7);
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v69, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v70 = u128(0x3f80000000000000, 0x0);
    } else {
        v71 = v56 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v72 = v_shuffle32x4(v71, v71, 1, 1, 5, 5);
        v73 = (uint32_t)v71;
        v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
        v75 = v_shuffle32x4(v71, v71, 2, 2, 6, 6);
        v76 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v69) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v74, v72), v_select32x4(v_fcmp_olt32x4(v74, v75), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v72, v75), 0x3f80000000000000, u128(0x3f800000, 0x0))), v66);
        v77 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 7)), v_shuffle32x4(v76, v76, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 7), v_shuffle32x4(v61, v61, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v69), 0, 1, 2, 4);
        v78 = v_fmul32x4(v77, v77);
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = rsqrtps(v80);
        v70 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v77);
    }
    v82 = v42 << 1;
    v83 = v_shuffle32x4(v5, v5, 3, 3, 7, 7);
    v84 = *(uint32_u *)(a1->f0x1b0_64 + 128) == -1;
    if (!v84) {
        v85 = (uint32_t)v5;
        v86 = v70 ^ u128(0x8000000080000000, 0x8000000080000000);
        v87 = v_shuffle32x4(v86, v70, 0, 5, 2, 7);
        v88 = v_shuffle32x4(v86, v70, 4, 1, 2, 7);
        v70 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_shuffle32x4(v88, v88, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_shuffle64x2(v70, v86, 1, 2), v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_shuffle32x4(v87, v87, 3, 2, 5, 4), v_fmul32x4(v70, v83))));
    }
    v89 = v34 << 4;
    v90 = *(uint128_t *)(((char *)(v3)) + v89);
    if (!v48) {
        v90 = v_fadd32x4(v90, *(uint128_u *)(((char *)(v4)) + v89));
    }
    v91 = v41 + (uint64_t)v36;
    v92 = ((char *)(v36)) + (v82 << 2);
    if (!v84) {
        v93 = v_fsub32x4(v90, v6);
        v94 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v95 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
        v96 = v_fmuladd32x4(v95, v_shuffle32x4(v93, v93, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v93, v93, 2, 0, 5, 7), v94));
        v97 = v_fadd32x4(v96, v96);
        v90 = v_fadd32x4(v_fmuladd32x4(v97, v83, v93), v_fmuladd32x4(v95, v_shuffle32x4(v97, v97, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v97, v97, 2, 0, 5, 7), v94)));
    }
    v98 = v_shuffle32x4(v70, v70, 2, 0, 5, 7);
    v99 = *(uint32_u *)(((char *)(v36)) + v50);
    v100 = v_shuffle32x4(v_shuffle32x4(v99, (uint128_t)*(uint32_u *)(v91 + v50), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v92)) + v50), 0, 1, 4, 3);
    *(uint128_t *)a3 = v70;
    v101 = v_shuffle32x4(v100, v99, 0, 1, 2, 4);
    v102 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
    v103 = v_fmuladd32x4(v_fneg32x4(v98), v_shuffle32x4(v101, v101, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v101, v101, 2, 0, 5, 7), v102));
    v104 = v_fadd32x4(v103, v103);
    v105 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v104), v_shuffle32x4(v70, v70, 3, 3, 7, 7), v90), v_fsub32x4(v_fmuladd32x4(v98, v_shuffle32x4(v104, v104, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v104, v104, 2, 0, 5, 7), v102))), v101));
    v106 = (uint32_t)v105;
    v107 = v70 ^ u128(0x8000000080000000, 0x8000000080000000);
    v108 = v_shuffle32x4(v107, v70, 0, 5, 2, 7);
    v109 = v_shuffle32x4(v107, v70, 4, 1, 2, 7);
    *(uint128_t *)(((char *)(a3)) + 16) = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v105, v105, 2, 2, 6, 6), v_shuffle32x4(v109, v109, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v105, v105, 1, 1, 5, 5), v_shuffle64x2(v70, v107, 1, 2), v_fmul32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_shuffle32x4(v108, v108, 3, 2, 5, 4)))), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return;
}
