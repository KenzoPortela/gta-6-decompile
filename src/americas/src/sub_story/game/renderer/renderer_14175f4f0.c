#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14175f4f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1411cb9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dba70.h"
#include "americas/src/sub_story/game/renderer/renderer_14161b270.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"

void sub_14175f4f0(struct class_1463c6360 *a1)
{
    struct s_14175f4f0_32 *v1;
    struct s_14175f4f0_33 *v2;
    struct s_14175f4f0_34 *v3;
    struct s_14175f4f0_35 *v4;
    struct s_14175f4f0_36 *v5;
    uint32_t v6, v86, v89;
    uint128_t v7, v11, v13, v14, v16, v17, v19, v20, v21, v22, v23, v24, v28, v31, v32, v33, v36, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v87, v91, v93, v95;
    struct s_140066b50_0 *v8;
    uint8_t v9, v25;
    float v10, v26, v27, v29, v30, v34, v35, v37, v88, v90, v92, v94;
    void *v12, *v15, *v18;
    struct s_14175f4f0_37 *v85;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[12];

    v1 = (struct s_14175f4f0_32 *)a1->f0x290_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1413de200(v1) != 0) {
        sub_14175fd70(a1); return;
    }
    v2 = (struct s_14175f4f0_33 *)a1->f0x10_64;
    v3 = (struct s_14175f4f0_34 *)sub_144d9f7c0(v2->f0x9c_32);
    v4 = (struct s_14175f4f0_35 *)v3->f0x28d8_64;
    if (v4 == NULL) {
        return;
    }
    a1->f0x310_32 = 1;
    if (v1->f0x1bb_8 == 1) {
        a1->f0x314_32 = 4;
    }
    v5 = (struct s_14175f4f0_36 *)sub_145033e90(v3);
    v6 = v5->f0x10_32;
    local_f8 = *(uint128_t *)v5;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v6, 1,   &v7);
    v8 = (struct s_140066b50_0 *)sub_144e6e9f0(sub_144e6ea40(v2->f0x9c_32));
    v9 = (uint8_t)sub_140066b50(v8, 0x1aede49f8);
    if (v9 == 0) {
        if (a1->f0x808_8 != 1) {
            v10 = as_f32((uint32_t)v7);
            goto L_b8;
        }
    }
    sub_145404590(v2->f0x9c_32, local_e8);
    v11 = *(uint32_u *)local_e8;
    v12 = (void *)v2 + 64;
    v13 = *(uint128_t *)v12;
    v14 = *(uint32_u *)&local_e8[4];
    v15 = (void *)v2 + 80;
    v16 = *(uint128_t *)v15;
    v17 = *(uint32_u *)&local_e8[8];
    v18 = (void *)v2 + 96;
    v19 = *(uint128_t *)v18;
    v20 = v_fmuladd32x4(v19, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v13)));
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v23) > 0.01f)) {
        a1->f0x809_8 = 1;
        v13 = *(uint128_t *)v12;
        v16 = *(uint128_t *)v15;
        v19 = *(uint128_t *)v18;
        local_118 = *(uint128_t *)((void *)v3 + 0x2910);
        v24 = local_118;
        v25 = 0;
    } else {
        v26 = as_f32((uint32_t)v7) - a1->f0x750_f32;
        v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v26), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v28 = fmodf(v27 + v26, 6.2831855f);
        v29 = as_f32((uint32_t)v28) - v27;
        v30 = as_f32((uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v29 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v28, as_u32(v29), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (!(v30 > 1.1920929e-7f)) {
            a1->f0x809_8 = 1;
            v13 = *(uint128_t *)v12;
            v16 = *(uint128_t *)v15;
            v19 = *(uint128_t *)v18;
            local_118 = *(uint128_t *)((void *)v3 + 0x2910);
            v24 = local_118;
            v25 = 0;
        } else {
            v31 = rsqrtps(v23);
            v32 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v23, v_fmul32x4(v31, v31)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31);
            v33 = v_fmul32x4(v20, v32);
            v34 = as_f32((uint32_t)v7) - as_f32((uint32_t)as_u128(atan2f(v_fmuladd32x4(v_fneg32x4(v20), v32, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v33, v33, 1, 1, 3, 3))));
            v35 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v34), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v36 = fmodf(v35 + v34, 6.2831855f);
            v37 = as_f32((uint32_t)v36) - v35;
            if ((v9 & !(1.0f - f32_min_x86(1.0f, as_f32((uint32_t)v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v37 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v36, as_u32(v37), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) / v30) > 0.6f)) == 0) {
                a1->f0x809_8 = 1;
                v13 = *(uint128_t *)v12;
                v16 = *(uint128_t *)v15;
                v19 = *(uint128_t *)v18;
                local_118 = *(uint128_t *)((void *)v3 + 0x2910);
                v24 = local_118;
                v25 = 0;
            } else if (a1->f0x809_8 != 0) {
                local_118 = *(uint128_t *)((void *)v3 + 0x2910);
                v24 = local_118;
                v25 = 0;
            } else {
                v38 = a1->f0x750_32;
                v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                v40 = v_fcmp_olt32x4(v39, 0);
                v41 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v39, v_select32x4(v40, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v40, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v39);
                v42 = v_fmul32x4(v41, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v43 = (v42 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v44 = v_ftosi_rtz32x4(v_fadd32x4(v42, v43));
                v45 = v_sitof32x4(v44);
                v46 = v_fmuladd32x4(v45, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v45, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v41, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                v47 = v_fmul32x4(v46, v46);
                v48 = v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v49 = v44 & u128(0x100000001, 0x100000001);
                v50 = v_fmuladd32x4(v_fmul32x4(v47, v46), v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v46);
                v51 = v_select32x4(v_eq32x4(v49, 0), v50, v48);
                v52 = v_select32x4(v_sub32x4(0, v49), v50, v48);
                v53 = v_select32x4(v_eq32x4(v44 & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000));
                v54 = v_select32x4(v_eq32x4(v_sub32x4(v44, v_eq32x4(v43, v43)) & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000));
                v55 = v_shuffle32x4(v53, v54, -1, 1, -1, 5);
                v56 = v_shuffle32x4(v_shuffle32x4(v53, v54, 0, 4, 1, 5), v53, 5, -1, -1, 3);
                v57 = v_fmuladd32x4(v56, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v55, u128(0x3f800000, 0x0)));
                v58 = v_fadd32x4(v57, v57);
                v24 = v_fadd32x4(v_fmuladd32x4(v58, v_shuffle32x4(v54, v54, 1, 1, 5, 5), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v56), v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v55)));
                local_118 = v24;
                v25 = 1;
            }
        }
    }
    v59 = v_shuffle32x4(v19, v_shuffle32x4(v13, v16, 0, 5, 2, 3), 4, 5, 2, 3);
    v60 = v_shuffle32x4(v_shuffle32x4(v13, v16, 4, 5, 2, 3), v19, 0, 5, 2, 3);
    v61 = v_shuffle32x4(v60, v60, 1, 2, 4, 4);
    v62 = v_fadd32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 6), v_shuffle32x4(v59, v59, 1, 2, 4, 5));
    v63 = v_fadd32x4(v62, v_shuffle32x4(v59, v59, 0, 1, 6, 4));
    v64 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v59, v62), v63, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v65 = rsqrtps(v64);
    v66 = v_shuffle32x4(v_shuffle32x4(v16, v19, 4, 5, 2, 3), v13, 2, 0, 5, 4);
    v67 = v_fadd32x4(v61, v66);
    v68 = v_fsub32x4(v66, v61);
    v69 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v70 = v_shuffle32x4(v67, v68, 4, 1, 2, 3);
    v71 = v_shuffle32x4(v67, v68, 0, 5, 2, 3);
    v72 = (uint32_t)v69;
    v73 = (uint32_t)v13;
    v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
    v75 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
    v76 = v_shuffle32x4(v19, v19, 2, 2, 6, 6);
    v77 = (uint32_t)v_fcmp_olt32x4(0, v63);
    v78 = v_select32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v69, v69, 3, 3, 7, 7), v_shuffle32x4(v68, v64, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v74, v76) & v_fcmp_olt32x4(v75, v76), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v67, v68, 1, 0, 6, 6), v64, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v74, v75), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v71, v71, 1, 2), v64, 0, 5, 2, 3), v_shuffle32x4(v69, v69, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v70, v70, 0, 2, 5, 4), v64, 4, 1, 2, 3)))));
    v79 = v_shuffle32x4(v78 ^ u128(0x8000000080000000, 0x8000000080000000), v78, 0, 1, 2, 7);
    v80 = v_shuffle32x4(v79, v79, 1, 2, 4, 7);
    v81 = v_fneg32x4(v_shuffle32x4(v79, v79, 2, 0, 5, 7));
    v82 = v_fmuladd32x4(v81, v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v80, v_shuffle32x4(v24, v24, 2, 0, 5, 7)));
    v83 = v_fadd32x4(v82, v82);
    if (v25 == 0) {
        v10 = as_f32((uint32_t)v7);
    } else {
        v10 = a1->f0x734_f32;
    }
    sub_1411cc220(a1, &local_118);
    v84 = v3->f0x2990_32;
    *(uint128_t *)((void *)a1 + 800) = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v83, v_shuffle32x4(v78, v78, 3, 3, 7, 7), v24), v_fmuladd32x4(v81, v_shuffle32x4(v83, v83, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v83, v83, 2, 0, 5, 7), v80))), v_shuffle32x4(v84, v84, 0, 0, 0, 0));
    a1->f0x310_32 = 2;
    a1->f0x808_8 = 1;
L_b8:
    if (a1->f0x807_8 == 0) {
        if ((uint8_t)sub_140066b50(v8, 0xd74d43bf) == 1) {
            a1->f0x3d0_8 = a1->f0x3d0_8 | 1;
        }
    }
    v85 = (struct s_14175f4f0_37 *)sub_144ecfea0(v3);
    v86 = v85->f0x10_32;
    local_108 = *(uint128_t *)v85;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v86, 1,   &v87);
    v88 = v10 - as_f32((uint32_t)v87);
    v89 = v3->f0x2bb8_32;
    v90 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v88), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v91 = fmodf(v90 + v88, 6.2831855f);
    v92 = as_f32((uint32_t)v91) - v90;
    v93 = v_select32x4(insert128(v91, (uint32_t)-(int32_t)(v92 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v91, as_u32(v92), 0, 32));
    if (v89 == 3) {
        v94 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v93)), v93, insert128(v93, as_u32(as_f32((uint32_t)v93) + 6.2831855f), 0, 32)));
    } else if (v89 == 2) {
        v94 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v93)), insert128(v93, as_u32(as_f32((uint32_t)v93) + -6.2831855f), 0, 32), v93));
    } else if (v89 == 1) {
        v94 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v93)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))) + as_f32((uint32_t)v93);
    } else {
        v94 = as_f32((uint32_t)v93);
    }
    a1->f0x358_f32 = v94;
    a1->f0x3dc_8 = (a1->f0x3dc_8 & 0xf) | 0x40;
    v95 = v4->f0x60_64;
    a1->f0x390_64 = v_shuffle32x4(v95, v95, 1, 0, 6, 7);
    return;
}

void sub_14175fd70(struct class_1463c6360 *a1)
{
    uint32_t v1, v7, v10, v13;
    struct s_14175fd70_33 *v2;
    struct s_14175fd70_34 *v3;
    uint64_t v4;
    float v5, v12, v14, v16, v18;
    struct s_14175fd70_37 *v6;
    uint128_t v8, v11, v15, v17, v19;
    struct s_14175fd70_36 *v9;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_14175fd70_33 *)sub_144d9f7c0(v1);
    v3 = (struct s_14175fd70_34 *)v2->f0x28d8_64;
    v4 = sub_140066b50(sub_144e6e9f0(sub_144e6ea40(v1)), 0xd74d43bf);
    a1->f0x310_64 = 0x200000002;
    a1->f0x3dc_8 = (a1->f0x3dc_8 & 0xf0) + 1;
    *(uint128_t *)local_88 = *(uint128_t *)((void *)v2 + 0x2910);
    if (*(uint8_t *)(a1->f0x290_64 + 443) == 1) {
        if (a1->f0x84c_8 != 0) {
            v5 = a1->f0x734_f32;
        } else {
            a1->f0x314_32 = 6;
            if ((uint8_t)v4 == 1) {
                v6 = (struct s_14175fd70_37 *)sub_145033e90(v2);
                v7 = v6->f0x10_32;
                local_68 = *(uint128_t *)v6;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v7, 1,   &v8);
                v5 = as_f32((uint32_t)v8);
            } else {
                v5 = as_f32((uint32_t)as_u128(atan2f((uint128_t)*(uint32_u *)local_88 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_88[4])));
            }
        }
        v9 = (struct s_14175fd70_36 *)sub_144ecfea0(v2);
        v10 = v9->f0x10_32;
        local_78 = *(uint128_t *)v9;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v10, 1,   &v11);
        v12 = v5 - as_f32((uint32_t)v11);
        v13 = v2->f0x2bb8_32;
        v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v15 = fmodf(v14 + v12, 6.2831855f);
        v16 = as_f32((uint32_t)v15) - v14;
        v17 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32));
        if (v13 == 3) {
            v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v17)), v17, insert128(v17, as_u32(as_f32((uint32_t)v17) + 6.2831855f), 0, 32)));
        } else if (v13 == 2) {
            v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v17)), insert128(v17, as_u32(as_f32((uint32_t)v17) + -6.2831855f), 0, 32), v17));
        } else if (v13 == 1) {
            v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v17)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))) + as_f32((uint32_t)v17);
        } else {
            v18 = as_f32((uint32_t)v17);
        }
        a1->f0x358_f32 = v18;
        a1->f0x3dc_8 = 65;
    }
    sub_1411cc220(a1, local_88);
    v19 = v3->f0x60_64;
    a1->f0x390_64 = v_shuffle32x4(v19, v19, 1, 0, 6, 7);
    a1->f0x3d0_8 = a1->f0x3d0_8 | 1;
    return;
}
