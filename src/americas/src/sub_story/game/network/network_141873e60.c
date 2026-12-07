#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141873e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/renderer/renderer_14518bae0.h"

int8_t sub_141873e60(struct s_141873e60_0 *a1, struct s_141873e60_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    void *v1, *v2, *v6, *v37, *v38;
    uint128_t v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98;
    uint8_t v5;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (void *)a2 + 48;
    v2 = (void *)a1 + 48;
    v3 = *(uint128_t *)v2;
    v4 = *(uint128_t *)a4;
    v5 = a7;
    local_1d8 = *(uint128_t *)v1;
    v6 = a3 + 48;
    v7 = *(uint128_t *)v6;
    v8 = v_fsub32x4(v4, v3);
    local_1c8 = v7;
    v9 = v_fsub32x4(v7, v3);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
    v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v8);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v16), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v22, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v23 = u128(0x3f80000000000000, 0x0);
    } else {
        v24 = v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v25 = (uint32_t)v24;
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = v_shuffle32x4(v24, v24, 1, 1, 5, 5);
        v28 = v_shuffle32x4(v24, v24, 2, 2, 6, 6);
        v29 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), v_select32x4(v_fcmp_olt32x4(v26, v27), v_select32x4(v_fcmp_olt32x4(v26, v28), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v27, v28), 0x3f80000000000000, u128(0x3f800000, 0x0))), v19);
        v30 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7)), v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7), v_shuffle32x4(v16, v16, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v22), 0, 1, 2, 4);
        v31 = v_fmul32x4(v30, v30);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = rsqrtps(v33);
        v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
    }
    v35 = v_shuffle32x4(v23, v23, 3, 3, 7, 7);
    v36 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    v37 = (void *)a6;
    v38 = (void *)a5;
    v39 = v_fsub32x4(local_1d8, v3);
    v40 = v_fadd32x4(v23, v23);
    v41 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
    v42 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
    v43 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
    v44 = v_fmuladd32x4(v41, v40, v_fmul32x4(v42, v35));
    v45 = v_fmuladd32x4(v_fneg32x4(v35), v43, v_fmul32x4(v36, v40));
    v46 = v_fmuladd32x4(v_fneg32x4(v43), v41, v_fneg32x4(v_fmuladd32x4(v36, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v47 = v_shuffle32x4(v46, v_shuffle32x4(v44, v45, 0, 5, 2, 3), 4, 5, 2, 3);
    v48 = v_shuffle32x4(v45, v_shuffle32x4(v46, v44, 0, 5, 2, 3), 4, 5, 2, 3);
    v49 = v_shuffle32x4(v44, v_shuffle32x4(v45, v46, 0, 5, 2, 3), 4, 5, 2, 3);
    if (__builtin_expect(!!(v5 != 0), 0)) {
        local_158 = v8;
        v50 = *(uint128_t *)v38;
        local_148 = v50;
        sub_14518c0a0(&local_e8, &local_148, &local_158);
        v51 = v_fsub32x4(v50, local_e8);
        v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = rsqrtps(v54);
        v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v51);
    } else {
        local_138 = v9;
        local_128 = v39;
        sub_14518c0a0(&local_f8, &local_128, &local_138);
        v57 = v_fsub32x4(v39, local_f8);
        v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = rsqrtps(v60);
        v62 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v60) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v60);
        v63 = rcpps(v62);
        v64 = v_select32x4(v_fcmp_olt32x4(v62, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), *(uint128_u *)v38, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v62, v63, u128(0xbf800000bf800000, 0xbf800000bf800000))), v63, v63), v57));
        v65 = (uint32_t)v64;
        v56 = v_fmuladd32x4(v47, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmul32x4(v48, v_shuffle32x4(v65, v65, 0, 0, 0, 0))));
    }
    v66 = a1->f0x28_32;
    v67 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = rsqrtps(v69);
    v71 = a1->f0x18_32;
    v72 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v69) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v69);
    v73 = v_fsub32x4(local_1d8, local_1c8);
    v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
    v77 = rsqrtps(v76);
    v78 = a1->f0x4_32;
    v79 = a1->f0x8_32;
    v80 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v76) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v76);
    v81 = a1->f0x0_32;
    v82 = a1->f0x10_32;
    v83 = a1->f0x14_32;
    v84 = a1->f0x20_32;
    v85 = a1->f0x24_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v47, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmul32x4(v48, v_shuffle32x4(v81, v81, 0, 0, 0, 0))));
    *(uint128_t *)&a1->f0x10_32 = v_fmuladd32x4(v47, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmul32x4(v48, v_shuffle32x4(v82, v82, 0, 0, 0, 0))));
    *(uint128_t *)&a1->f0x20_32 = v_fmuladd32x4(v47, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmul32x4(v48, v_shuffle32x4(v84, v84, 0, 0, 0, 0))));
    v86 = a2->f0x0_32;
    v87 = a2->f0x4_32;
    v88 = a2->f0x8_32;
    v89 = a2->f0x18_32;
    v90 = a2->f0x28_32;
    v91 = a2->f0x10_32;
    v92 = a2->f0x14_32;
    v93 = a2->f0x20_32;
    v94 = a2->f0x24_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v47, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmul32x4(v48, v_shuffle32x4(v86, v86, 0, 0, 0, 0))));
    *(uint128_t *)&a2->f0x10_32 = v_fmuladd32x4(v47, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmul32x4(v48, v_shuffle32x4(v91, v91, 0, 0, 0, 0))));
    *(uint128_t *)&a2->f0x20_32 = v_fmuladd32x4(v47, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmul32x4(v48, v_shuffle32x4(v93, v93, 0, 0, 0, 0))));
    v95 = v_fmul32x4(v_fadd32x4(v80, v72), *(uint128_u *)v37);
    v96 = v_fcmp_ole32x4(v17, v_fmul32x4(v95, v95));
    v97 = v_select32x4(v96, *(uint128_u *)a4, v_fmuladd32x4(v95, v19, *(uint128_u *)v2));
    *(uint128_t *)v6 = v97;
    local_178 = v3;
    local_168 = v97;
    local_188 = v80;
    local_198 = v72;
    sub_141874570(&local_168, &local_178, &local_188, &local_198, &local_108, &local_118);
    v98 = v_fmuladd32x4(v56, local_118, local_108);
    *(uint128_t *)v1 = v98;
    local_1a8 = v98;
    sub_1418744a0(a1, &local_1a8);
    local_1b8 = *(uint128_t *)v6;
    sub_1418744a0(a2, &local_1b8);
    return (v96 & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}

void sub_1418744a0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16;
    void *v9;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(a1 + 48));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    *(uint128_t *)a1 = v6;
    v7 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v9 = a1 + 32;
    v10 = *(uint128_t *)v9;
    v11 = v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_fmul32x4(v7, v_shuffle32x4(v10, v10, 1, 2, 4, 7)));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
    *(uint128_t *)(a1 + 16) = v16;
    *(uint128_t *)v9 = v_fmuladd32x4(v_fneg32x4(v7), v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v8));
    return;
}

void sub_141874570(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = (void *)a6;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a4;
    v5 = v_fsub32x4(*(uint128_t *)a2, v2);
    v6 = v_fmul32x4(v3, v3);
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10);
    v12 = v_fmul32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v9, v_fmuladd32x4(v_fneg32x4(v4), v4, v6))), v11);
    v13 = v_fmuladd32x4(v_fneg32x4(v12), v12, v6);
    v14 = rsqrtps(v13);
    *(uint128_t *)a5 = v_fmuladd32x4(v12, v_fmul32x4(v11, v5), v2);
    *(uint128_t *)v1 = v_fcmp_uge32x4(v13, 0) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
    return;
}
