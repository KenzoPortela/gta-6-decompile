#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140af3140.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"

void sub_140af3140(struct class_146721410 *a1, struct s_140af3140_1 *a2, struct s_140af3140_2 *a3)
{
    struct s_140af3140_32 *v1, *v76, *v82, *v83, *v84;
    uint128_t v2, v5, v6, v7, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v77, v78, v81, v95, v96;
    uint64_t v3, v79, v80;
    uint8_t v4, v9, v10, v85, v86, v87, v88, v89, v90, v91, v92, v93;
    void *v8;
    uint32_t v94, v97;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_140af3140_32 *)a1->f0x310_64;
    if ((*(uint8_t *)(a1->f0x408_64 + 204) & 1) != 0) {
        v2 = 0x447a0000;
    } else {
        v2 = v1->f0x294_32;
    }
    if (__builtin_expect(!!(v1->f0x29c_8 == 0), 0)) {
        if (v1->f0x29d_8 != 0) {
            v3 = 1;
        } else if (v1->f0x29e_8 != 0) {
            v3 = 2;
        } else {
            if (v1->f0x29f_8 == 0) {
                v3 = 3;
                goto L_b30;
            }
            v3 = 3;
        }
    } else {
        v3 = 0;
    }
    if (*(uint8_t *)((void *)a1 + v3 + 1146) == 1) {
        v4 = a1->f0x482_8;
        v5 = *(uint128_t *)v1;
        v6 = *(uint128_t *)((void *)v1 + 16);
        v7 = *(uint128_t *)((void *)v1 + 32);
        a1->f0x482_8 = v4 | 8;
        v8 = (void *)a2->f0x10_64;
        goto L_b7;
    }
L_b30:
    v9 = a1->f0x482_8;
    if ((v9 & 8) != 0) {
        v10 = v9;
        v5 = *(uint128_t *)v1;
        v6 = *(uint128_t *)((void *)v1 + 16);
        v7 = *(uint128_t *)((void *)v1 + 32);
        a1->f0x482_8 = v10 | 8;
        v8 = (void *)a2->f0x10_64;
    } else {
        v8 = (void *)a2->f0x10_64;
        v5 = *(uint128_t *)v8;
        v6 = *(uint128_t *)(v8 + 16);
        v7 = *(uint128_t *)(v8 + 32);
    }
L_b7:
    v11 = *(uint128_t *)v8;
    v12 = *(uint128_t *)(v8 + 16);
    v13 = *(uint128_t *)(v8 + 32);
    v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
    v16 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v17 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v18 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v19 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v20 = v_fmuladd32x4(v_fneg32x4(v17), v16, v_fmul32x4(v15, v14));
    v21 = v_fmuladd32x4(v_fneg32x4(v19), v15, v_fmul32x4(v18, v17));
    v22 = v_fmuladd32x4(v_fneg32x4(v14), v18, v_fmul32x4(v19, v16));
    v23 = v_shuffle32x4(v_fmul32x4(v20, v13), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
    v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v27 = rcpps(v26);
    v28 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27);
    v29 = v_shuffle32x4(v21, v20, 0, 4, 1, 5);
    v30 = v_fmul32x4(v_shuffle32x4(v29, v25, 0, 4, 1, 5), v28);
    v31 = v_fmul32x4(v_shuffle32x4(v29, v25, 2, 6, 3, 7), v28);
    v32 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v21, v20, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5), v28);
    v33 = (uint32_t)v5;
    v34 = (uint32_t)v6;
    v35 = (uint32_t)v7;
    v36 = v1->f0x204_32;
    v37 = v1->f0x208_32;
    v38 = v1->f0x200_32;
    v39 = v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 224), v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 208), v_fmuladd32x4(*(uint128_t *)((void *)v1 + 192), v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 240))));
    v40 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
    v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), 0x3f80000000000000);
    v42 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = rsqrtps(v44);
    v46 = v_fmul32x4(v39, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45));
    v47 = v_shuffle32x4(v_fmul32x4(v46, v41), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v49, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v50 = u128(0x3fb504f300000000, 0x0);
    } else {
        v51 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v49, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), u128(0x3f800000, 0x0), v46);
        v52 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7)), v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7), v_shuffle32x4(v41, v41, 1, 2, 4, 7))), v_fadd32x4(v49, 0x3f800000), 0, 1, 2, 4);
        v53 = v_fmul32x4(v52, v52);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = rsqrtps(v55);
        v50 = v_fmul32x4(v_fmul32x4(v52, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56));
    }
    v57 = v_fmul32x4(v50, v50);
    v58 = v_shuffle32x4(v50, v50, 3, 3, 7, 7);
    v59 = v_fmuladd32x4(v50, v58, v_fmul32x4(v_shuffle32x4(v50, v50, 1, 0, 4, 4), v_shuffle32x4(v50, v50, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v60 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v59, v59)));
    v61 = rsqrtps(v60);
    v62 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v59, v59, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v63 = v_shuffle32x4(0, v62, 4, 1, 2, 3);
    v64 = v_select32x4(v63, v58, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v57, v_shuffle32x4(v57, v57, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v60) & v_fmul32x4(v60, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61)), 0, 5, 2, 3));
    v65 = (uint32_t)v50;
    v66 = v_select32x4(v63, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v59);
    v67 = rcpps(v64);
    v68 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v64, v67, u128(0xbf800000bf800000, 0xbf800000bf800000))), v67, v67), v66);
    v69 = rcpps(v68);
    v70 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v68 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v71 = v_select32x4(v70, v_fmuladd32x4(v_fmuladd32x4(v68, v69, u128(0xbf800000bf800000, 0xbf800000bf800000)), v69, v_fneg32x4(v69)), v68);
    v72 = v_fmul32x4(v71, v71);
    v73 = v_fmul32x4(v72, v72);
    v74 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v73, v73), v71), v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v72, v71), v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v70 & ((v68 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v71)));
    v75 = v64 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&v1->f0x210_32 = v_fmul32x4(v_select32x4(v62, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v64, v75), v_select32x4(v_fcmp_olt32x4(0, v66), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v64, v75), v_fadd32x4(v74, v_select32x4(v_fcmp_olt32x4(v66, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v74)));
    v76 = (struct s_140af3140_32 *)a1->f0x310_64;
    v77 = v76->f0x210_32;
    v78 = v76->f0x218_32;
    *(uint128_t *)&v76->f0x210_32 = v_shuffle32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), *(uint128_u *)&v76->f0x210_32, 4, 5, 2, 7);
    v79 = a1->f0x310_64 + 528;
    *(uint128_t *)v79 = v_shuffle32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), *(uint128_u *)v79, 0, 5, 6, 7);
    v80 = a1->f0x310_64 + 528;
    v81 = *(uint128_t *)v80;
    *(uint128_t *)v80 = v_shuffle32x4(v81, v81 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 5, 2, 3);
    v82 = (struct s_140af3140_32 *)a1->f0x310_64;
    *(uint128_t *)((void *)v82 + 560) = *(uint128_u *)&v82->f0x210_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v83 = (struct s_140af3140_32 *)a1->f0x310_64;
    *(uint128_t *)((void *)v83 + 320) = v_fmuladd32x4(v32, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v30, v_shuffle32x4(v33, v33, 0, 0, 0, 0))));
    *(uint128_t *)((void *)v83 + 336) = v_fmuladd32x4(v32, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v30, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
    *(uint128_t *)((void *)v83 + 352) = v_fmuladd32x4(v32, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v30, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
    sub_140af3ae0(a1, &local_128, a3->f0x348_64, v2);
    v84 = (struct s_140af3140_32 *)a1->f0x310_64;
    if (v84->f0x2a5_8 != 1) {
        v85 = 0;
    } else if (v84->f0x29c_8 != 0) {
        v85 = 1;
    } else {
        v85 = 1.0f > a1->f0x2c0_f32;
    }
    if (v84->f0x2a6_8 != 1) {
        v86 = 0;
    } else if (v84->f0x29d_8 != 0) {
        v86 = 1;
    } else {
        v86 = 1.0f > a1->f0x2c4_f32;
    }
    if (v84->f0x2a7_8 != 1) {
        v87 = 0;
    } else if (v84->f0x29e_8 != 0) {
        v87 = 1;
    } else {
        v87 = 1.0f > a1->f0x2c8_f32;
    }
    v88 = a1->f0x468_8;
    v89 = a1->f0x469_8;
    v90 = a1->f0x46a_8;
    v91 = a1->f0x46b_8;
    v92 = a1->f0x46c_8;
    v93 = a1->f0x46d_8;
    if (__builtin_expect(!!(v84->f0x2a8_8 != 1), 1)) {
        v94 = 0;
    } else if (v84->f0x29f_8 == 0) {
        v94 = (uint32_t)(1.0f > a1->f0x2cc_f32) << 3;
    } else {
        v94 = 8;
    }
    v95 = (uint128_t)as_u32(as_f32((uint32_t)v2) * a3->f0x354_f32);
    v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
    v97 = (uint32_t)(((v89 != 0) & v85) + ((uint64_t)((v91 != 0) & v86) << 1) + ((uint64_t)((v93 != 0) & v87) << 2)) | v94;
    local_f8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_e8 = v96;
    sub_140af39e0(a1, (void *)a1 + 928, (uint32_t)(((v88 != 0) & v85) + ((uint64_t)((v90 != 0) & v86) << 1) + ((uint64_t)((v92 != 0) & v87) << 2)) | v94, &local_e8, &local_f8);
    local_118 = local_128;
    local_108 = v96;
    sub_140af39e0(a1, (void *)a1 + 944, v97, &local_108, &local_118);
    return;
}

void sub_140af39e0(struct class_146721410 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = *(uint128_t *)a2;
    v2 = a1->f0x3d0_32;
    v3 = a1->f0x3d4_32;
    v4 = v_fmuladd32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)(g_146721390 + ((uint64_t)((uint32_t)a1->f0x482_8 & 0x10) << 2) + ((uint64_t)a3 << 2)))), *(uint128_u *)a5, v_fneg32x4(v1));
    v5 = v_fcmp_une32x4(v4, 0);
    v6 = v_select32x4(v5 & v_fcmp_olt32x4(0, (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), (uint128_t)a1->f0x3d8_32, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&a1->f0x3d0_32, 0, 1, 2, 7));
    v7 = v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v8 = rcpps(v7);
    *(uint128_t *)a2 = v_fmuladd32x4(v4, v_select32x4(v_fcmp_oeq32x4(v6, 0), u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(v_fmul32x4(v_fmul32x4(v5 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), *(uint128_u *)a4), v6), u128(0x3f8000003f800000, 0x3f8000003f800000))), v1);
    return;
}

void sub_140af3ae0(struct class_146721410 *a1, void *a2, void *a3, float a4)
{
    struct s_140af3ae0_32 *v1;
    uint128_t v2, v19;
    void *v3;
    uint64_t v4, v5, v6;
    float v7, v8, v9, v11, v12, v14, v15, v16, v17, v23, v25, v26;
    uint32_t v10;
    bool v13, v18, v21;
    uint8_t v20, v22, v24;

    if ((int8_t)a1->f0x302_8 <= -1) {
        if ((*(uint8_t *)(a1->f0x408_64 + 332) & 0x40) != 0 && a3 != NULL) {
            v1 = (struct s_140af3ae0_32 *)a1->f0x310_64;
            v2 = *(uint128_t *)((void *)v1 + 528);
            if (!(v1->f0x218_f32 > 0.0f)) {
                v3 = a3;
                v4 = 4;
                v5 = 8;
                v6 = 12;
            } else {
                v3 = a3 + 16;
                v4 = 20;
                v5 = 24;
                v6 = 28;
            }
            v7 = *(float_u *)v3;
            v8 = *(float_u *)(a3 + v4);
            v9 = *(float_u *)(a3 + v5);
            v10 = *(uint32_u *)(a3 + v6);
            v11 = as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2) & 0x7fffffff) * 57.29578f;
            v12 = a1->f0x2f4_f32;
            v13 = f32_unordered(v12, -1.0f);
            if (f32_lessgreater(v12, -1.0f) || v13) {
                v14 = v7 - v11;
                if (!(v8 > 0.0f)) {
                    v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v14 == 0.0f) & 0x3f800000));
                } else {
                    v15 = a4 * 0.01f * v9 * v14 / v8;
                }
                v16 = v15 + v12;
                v17 = as_f32((uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(1.0f, v16)));
                v18 = f32_unordered(v17, 1.0f);
                a1->f0x2f4_f32 = v17;
                if (!f32_lessgreater(v17, 1.0f) && !v18) {
                    a1->f0x303_8 = a1->f0x303_8 | 0x10;
                    v19 = v_shuffle32x4((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0);
                    *(uint128_t *)a2 = v_shuffle32x4(v19, 0x3f800000, 0, 1, 2, 4);
                    return;
                }
                v20 = a1->f0x303_8;
                v21 = f32_unordered(v17, 0.0f);
                if (!f32_lessgreater(v17, 0.0f) && !v21) {
                    a1->f0x303_8 = v20 & 0xef;
                    v19 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    *(uint128_t *)a2 = v_shuffle32x4(v19, 0x3f800000, 0, 1, 2, 4);
                    return;
                }
                v22 = v20 & 0x10;
            } else {
                v24 = !(v11 > v7) << 4;
                v23 = v7 - v11;
                v22 = v24;
                a1->f0x303_8 = (a1->f0x303_8 & 0xef) | v24;
                if (!(v8 > 0.0f)) {
                    v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v23 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v23 == 0.0f) & 0x3f800000));
                } else {
                    v25 = v23 * 0.01f * v9 / v8;
                }
                v26 = v25 + 0.5f;
                a1->f0x2f4_32 = (uint32_t)~(int32_t)-(int32_t)(v26 < 0.0f) & as_u32(f32_min_x86(1.0f, v26));
            }
            if (v22 == 0) {
                v19 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                *(uint128_t *)a2 = v_shuffle32x4(v19, 0x3f800000, 0, 1, 2, 4);
                return;
            }
            v19 = v_shuffle32x4((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0);
            *(uint128_t *)a2 = v_shuffle32x4(v19, 0x3f800000, 0, 1, 2, 4);
            return;
        }
    }
    a1->f0x2f4_32 = 0xbf800000;
    a1->f0x303_8 = a1->f0x303_8 & 0xef;
    v19 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    *(uint128_t *)a2 = v_shuffle32x4(v19, 0x3f800000, 0, 1, 2, 4);
    return;
}
