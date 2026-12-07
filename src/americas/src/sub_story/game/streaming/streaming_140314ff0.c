#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140314ff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/script/script_1453c6aa0.h"

void sub_140314ff0(struct s_140314ff0_0 *a1, uint128_t a2)
{
    void *v1;
    v256_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99;
    struct s_140314ff0_33 *v10;
    struct s_140314ff0_34 *v11;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (void *)a1 + 128;
    v2 = *(v256_u *)v1;
    *(uint128_t *)local_118 = a2;
    *(v256_u *)((void *)a1 + 160) = v2;
    v3 = *(uint128_t *)&a1->f0x40_32;
    v4 = *(uint128_t *)((void *)a1 + 80);
    v5 = *(uint128_t *)((void *)a1 + 96);
    v6 = a1->f0x40_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = a1->f0x54_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = *(ptr_u *)(a1->f0xc0_64 + 8);
    v11 = (struct s_140314ff0_34 *)v10->f0x20_64;
    v12 = v_shuffle32x4(v5, v_shuffle32x4(v3, v4, 0, 5, 2, 3), 4, 5, 2, 3);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 6), v_shuffle32x4(v12, v12, 1, 2, 4, 5));
    v14 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v5, 0, 5, 2, 3);
    v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
    v16 = v_fadd32x4(v13, v_shuffle32x4(v12, v12, 0, 1, 6, 4));
    v17 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v12, v13), v16, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = rsqrtps(v17);
    v19 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v3, 2, 0, 5, 4);
    v20 = v_fadd32x4(v15, v19);
    v21 = v_fsub32x4(v19, v15);
    v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v17, v_fmul32x4(v18, v18)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v23 = v_shuffle32x4(v20, v21, 4, 1, 2, 3);
    v24 = v_shuffle32x4(v20, v21, 0, 5, 2, 3);
    v25 = (uint32_t)v22;
    v26 = v11->f0x50_32;
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = a1->f0x68_32;
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = *(uint128_t *)a1;
    v31 = *(uint128_t *)((void *)a1 + 48);
    v32 = *(uint128_t *)((void *)a1 + 112);
    v33 = v11->f0x54_32;
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = *(uint128_t *)((void *)a1 + 16);
    v36 = *(uint128_t *)((void *)a1 + 32);
    v37 = v_shuffle32x4(v36, v_shuffle32x4(v30, v35, 0, 5, 2, 3), 4, 5, 2, 3);
    v38 = v_shuffle32x4(v_shuffle32x4(v35, v36, 4, 5, 2, 3), v30, 2, 0, 5, 4);
    v39 = v11->f0x58_32;
    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    v41 = v_fmuladd32x4(v5, v40, v_fmuladd32x4(v4, v34, v_fmuladd32x4(v3, v27, v32)));
    v42 = v_fmuladd32x4(v40, v36, v_fmuladd32x4(v34, v35, v_fmuladd32x4(v27, v30, v31)));
    v43 = v_fadd32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 6), v_shuffle32x4(v37, v37, 1, 2, 4, 5));
    v44 = (uint32_t)v_fcmp_olt32x4(0, v16);
    v45 = a1->f0x14_32;
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = v_fadd32x4(v43, v_shuffle32x4(v37, v37, 0, 1, 6, 4));
    v48 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v37, v43), v47, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v49 = rsqrtps(v48);
    v50 = v_shuffle32x4(v_shuffle32x4(v30, v35, 4, 5, 2, 3), v36, 0, 5, 2, 3);
    v51 = v_shuffle32x4(v50, v50, 1, 2, 4, 4);
    v52 = v_fadd32x4(v38, v51);
    v53 = v_fsub32x4(v38, v51);
    v54 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v55 = v_shuffle32x4(v52, v53, 4, 1, 2, 3);
    v56 = (uint32_t)v54;
    v57 = v_shuffle32x4(v52, v53, 0, 5, 2, 3);
    v58 = a1->f0x0_32;
    v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
    v60 = a1->f0x28_32;
    v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
    v62 = *(uint32_u *)local_118;
    v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
    v64 = rcpps(v63);
    v65 = v_fcmp_une32x4(v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v63, v64, u128(0xbf800000bf800000, 0xbf800000bf800000))), v64, v64);
    v66 = v_shuffle32x4(v42, v31, 0, 1, 2, 7);
    v67 = (uint32_t)v_fcmp_olt32x4(0, v47);
    v68 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v69 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v68), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v68, v68);
    v70 = v_fround_rtz32x4(v_fmul32x4(v69, v66));
    v71 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v70));
    v72 = v_shuffle32x4(v41, v32, 0, 1, 2, 7);
    v73 = v_shuffle32x4(v_shuffle32x4(v42, v_fmuladd32x4(v_fneg32x4(v70), u128(0x4200000042000000, 0x4200000042000000), v66), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v31), 0, 1, 2, 7);
    v74 = v_fround_rtz32x4(v_fmul32x4(v69, v72));
    v75 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v74));
    v76 = v_shuffle32x4(v_shuffle32x4(v41, v_fmuladd32x4(v_fneg32x4(v74), u128(0x4200000042000000, 0x4200000042000000), v72), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v32), 0, 1, 2, 7);
    local_108 = v_sub16x8(v73, v76);
    v77 = v_shuffle32x4(v_fsub32x4(v73, v76), local_108, 0, 1, 2, 7);
    local_d8 = v_select32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), v_shuffle32x4(v21, v17, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v7, v29) & v_fcmp_olt32x4(v9, v29), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v20, v21, 1, 0, 6, 6), v17, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v7, v9), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v24, v24, 1, 2), v17, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 2, 5, 4), v17, 4, 1, 2, 3)))));
    local_e8 = v_select32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v54, v54, 3, 3, 7, 7), v_shuffle32x4(v53, v48, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v46, v61) & v_fcmp_olt32x4(v59, v61), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v52, v53, 1, 0, 6, 6), v48, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v59, v46), v_fmul32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v57, v57, 1, 2), v48, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v55, v55, 0, 2, 5, 4), v48, 4, 1, 2, 3)))));
    local_f8 = v65;
    v78 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v77, v77, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v79 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v78, v78, 1, 3), 0x4200000042000000, v77), v65);
    sub_1453c6aa0(&local_c8, &local_e8, &local_d8, &local_f8);
    v80 = ((uint32_t (*)(FD_ANYARGS))VCALL(v10, 16))(v10, __noarg, __noarg, &local_f8);
    v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
    v82 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    v85 = rsqrtps(v84);
    v86 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v84) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v84);
    v87 = rcpps(v86);
    v88 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v86, v87, u128(0xbf800000bf800000, 0xbf800000bf800000))), v87, v87);
    v89 = v_fmul32x4(v_fmul32x4(v79, v81), v88);
    *(uint128_t *)v1 = v_select32x4(v_fcmp_olt32x4(v81, v86), v89, v79);
    v90 = VCALL(v10, 17)(v10, v86, v89, v88);
    v91 = local_c8;
    v92 = (uint32_t)v90;
    v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
    v94 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
    v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
    v97 = rsqrtps(v96);
    v98 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v96) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v96);
    v99 = rcpps(v98);
    *(uint128_t *)((void *)a1 + 144) = v_select32x4(v_fcmp_olt32x4(v93, v98), v_fmul32x4(v_fmul32x4(v93, v91), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v98, v99, u128(0xbf800000bf800000, 0xbf800000bf800000))), v99, v99)), v91);
    return;
}
