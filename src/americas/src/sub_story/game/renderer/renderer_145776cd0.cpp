#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145776cd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d54b0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"

void sub_145776cd0(struct class_146697800 *a1, uint64_t a2, struct class_146696f80 *a3)
{
    uint8_t v1;
    bool v2, v6;
    uint32_t v3, v74;
    struct s_145776cd0_33 *v4;
    uint64_t v5, v77;
    struct s_145776cd0_35 *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v75, v76, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117;
    float v23, v58;
    uint64_t local_1b0;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[48];
    uint64_t local_f8;

    v1 = a1->f0x60_8;
    local_1b0 = a2;
    v2 = v1 == 0;
    if (v1 < 2) {
        v3 = v2;
    } else {
        v3 = a1->f0x1060_32;
    }
    v4 = (struct s_145776cd0_33 *)a1->f0x20_64;
    v5 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8))));
    v6 = v3 == 1;
    ((struct class_146698b00 *)((struct class_146698b00 *)&local_f8))->ctor_2(a3, *(uint8_t *)(v5 + (int32_t)(5 - v3) + 140), -(v3 - 1));
    local_f8 = (uint64_t)&g_14669b0e0;
    a3->vt->vf22(a3, local_198);
    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 123) != 1) {
        local_1a8 = *(uint128_t *)local_198;
    } else {
        v7 = (struct s_145776cd0_35 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8))));
        v8 = v7->f0x40_32;
        v9 = v7->f0x44_32;
        v10 = v7->f0x48_32;
        a3->vt->vf17(a3, local_138);
        v11 = *(uint128_t *)local_138;
        v12 = *(uint128_t *)&local_138[32];
        v13 = *(uint128_t *)&local_138[16];
        v14 = v_shuffle32x4(v11, v12, 0, 4, 1, 5);
        v15 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
        local_1a8 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v14, v15, 0, 4, 1, 5), v_shuffle32x4(v8, v8, 0, 0, 0, 0))))), *(uint128_u *)local_198);
    }
    sub_1415d4110(a3, &local_148, &local_1a8);
    VCALL(a3, 60)(a3, &local_158);
    v16 = local_148;
    v17 = v_shuffle32x4(v_fmul32x4(v16, local_158), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if ((int8_t)a1->f0x1084_8 < 0) {
        v20 = *(uint128_t *)(((char *)((void *)a1)) + 2912);
        *(uint128_t *)local_1b0 = v20;
        if ((a1->f0x1089_8 & 0x10) == 0) {
            return;
        }
        v21 = v4->f0x60c_32;
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = *(float_u *)(a1->f0x20_64 + 1488);
        v24 = rcpps(v22);
        v25 = (uint32_t)-(int32_t)(v23 > 0.0f);
        v26 = (uint128_t)as_u32(f32_min_x86(a1->f0x1044_f32 / v23, 1.0f));
        v27 = (uint128_t)as_u32(0.017453292f * v4->f0x610_f32);
        v28 = (uint128_t)as_u32(0.017453292f * v4->f0x614_f32);
        v29 = v_fmul32x4(v20, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
        v30 = v_fmul32x4(v29, v29);
        v31 = v_shuffle32x4(v29, v29, 3, 3, 7, 7);
        v32 = v_fmuladd32x4(v29, v31, v_fmul32x4(v_shuffle32x4(v29, v29, 1, 0, 4, 4), v_shuffle32x4(v29, v29, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v33 = (uint32_t)v29;
        v34 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v32, v32)));
        v35 = rsqrtps(v34);
        v36 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v32, v32, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v37 = v_shuffle32x4(0, v36, 4, 1, 2, 3);
        v38 = v_select32x4(v37, v31, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), v30)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34), 0, 5, 2, 3));
        v39 = v_select32x4(v37, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v32);
        v40 = rcpps(v38);
        v41 = v38 ^ u128(0x8000000080000000, 0x8000000080000000);
        v42 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40), v39);
        v43 = rcpps(v42);
        v44 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v42 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v45 = v_select32x4(v44, v_fmuladd32x4(v_fmuladd32x4(v42, v43, u128(0xbf800000bf800000, 0xbf800000bf800000)), v43, v_fneg32x4(v43)), v42);
        v46 = v_fmul32x4(v45, v45);
        v47 = v_fmul32x4(v46, v46);
        v48 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v45), v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v46, v45), v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v44 & ((v42 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v45)));
        v49 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v41, v38), v_select32x4(v_fcmp_olt32x4(0, v39), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v38, v41), v_fadd32x4(v48, v_select32x4(v_fcmp_olt32x4(v39, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v48)), v_select32x4(v36, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v50 = (uint32_t)v49;
        v51 = v_shuffle32x4(v49, v_fmin_x86_32x4(v_fmul32x4(v_fmul32x4(v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v26, v26, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_olt32x4(0, v19), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v28, v28, 0, 0, 0, 0))), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24), v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)) ^ u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v50, v50, 0, 0, 0, 0)), 4, 1, 2, 3);
    } else {
        if ((a1->f0x1089_8 & 0x10) == 0) {
            if ((v_fcmp_uge32x4(0, v19) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v52 = 0;
            } else if ((a1->f0xf78_8 & 1) != 0) {
                v53 = (uint128_t)as_u32(v4->f0x6d4_f32 * 0.017453292f);
                v52 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
            } else {
                v54 = (uint128_t)as_u32(0.017453292f * v4->f0x6cc_f32);
                v55 = (uint128_t)as_u32(0.017453292f * v4->f0x6d0_f32);
                v52 = v_fmin_x86_32x4(v_fmuladd32x4(v19, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v54, v54, 0, 0, 0, 0)), u128(0x3f32b8c23f32b8c2, 0x3f32b8c23f32b8c2));
            }
        } else {
            v56 = v4->f0x60c_32;
            v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
            v58 = *(float_u *)(a1->f0x20_64 + 1488);
            v59 = rcpps(v57);
            v60 = (uint32_t)-(int32_t)(v58 > 0.0f);
            v61 = (uint128_t)as_u32(f32_min_x86(a1->f0x1044_f32 / v58, 1.0f));
            v62 = (uint128_t)as_u32(0.017453292f * v4->f0x610_f32);
            v63 = (uint128_t)as_u32(0.017453292f * v4->f0x614_f32);
            v52 = v_fmul32x4(v_fmul32x4(v_select32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4(v61, v61, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_olt32x4(0, v19), v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_shuffle32x4(v63, v63, 0, 0, 0, 0))), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v59, v57, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59), v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        }
        if (a1->f0x60_8 > 1) {
            v64 = 0;
        } else {
            VCALL(a3, 61)(a3, &local_178);
            v65 = local_178;
            sub_1415d54b0(((struct s_1415d54b0_0 *)(&local_f8)), &local_168);
            v66 = local_168;
            if ((v_fcmp_olt32x4(0, v66) & v_fcmp_olt32x4(v66, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v67 = (uint32_t)-(int32_t)v6;
                v68 = v_shuffle32x4(v_fmul32x4(v16, v_select32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000))), 0, 0, 1, 2, 7);
                v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v64 = 0;
                } else {
                    v70 = (uint128_t)as_u32(v4->f0x6dc_f32 * 0.017453292f);
                    v71 = rcpps(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
                    v72 = v_shuffle32x4(v_fmul32x4(v16, local_178), 0, 0, 1, 2, 7);
                    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                    v64 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v71), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), u128(0x3f8000003f800000, 0x3f8000003f800000)), v71, v71), v_fmul32x4(v_fsub32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v66), v_shuffle32x4(v70, v70, 0, 0, 0, 0))), v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)));
                }
            } else {
                v64 = 0;
            }
            if (0.5f > as_f32((uint32_t)sub_141570640(((struct s_14036ec40_0 *)(a1))))) {
                v74 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 56);
                sub_1451e9330(a3, v74, ((struct s_14031f560_33 *)(local_198)), 0);
                sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_198)), *(uint64_u *)&local_198[8], ((struct s_14029a420_1 *)(local_138)));
                v75 = *(uint128_t *)&local_138[16];
                if (v74 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a3->f0x8_64)))) {
                    v76 = u128(0x3f80000000000000, 0x0);
                } else {
                    v77 = a3->vt->vf30(a3, v74);
                    a3->vt->vf33(a3, (uint32_t)v77, local_138);
                    v76 = *(uint128_t *)local_138;
                }
                v78 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
                v79 = v_shuffle32x4(v76, v76, 2, 0, 5, 7);
                v80 = v_fmuladd32x4(v79, v_shuffle32x4(v75, v75, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v78, v_shuffle32x4(v75, v75, 2, 0, 5, 7))));
                v81 = v_fadd32x4(v80, v80);
                v82 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v79), v_shuffle32x4(v81, v81, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 7), v78)), v_fmuladd32x4(v81, v_shuffle32x4(v76, v76, 3, 3, 7, 7), v_fneg32x4(v75)));
                a3->vt->vf17(a3, local_138);
                v83 = (uint32_t)v82;
                v84 = v_fmuladd32x4(v_shuffle32x4(v82, v82, 2, 2, 6, 6), *(uint128_u *)&local_138[32], v_fmuladd32x4(v_shuffle32x4(v82, v82, 1, 1, 5, 5), *(uint128_u *)&local_138[16], v_fmul32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), *(uint128_u *)local_138)));
                v85 = v_fmul32x4(v84, v84);
                v86 = v_shuffle32x4(v84, v84, 2, 2, 6, 6);
                v87 = (uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
                v89 = rsqrtps(v88);
                v90 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v88) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v88);
                v91 = rcpps(v90);
                v92 = v90 ^ u128(0x8000000080000000, 0x8000000080000000);
                v93 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v90, v91, u128(0xbf800000bf800000, 0xbf800000bf800000))), v91, v91), v86);
                v94 = rcpps(v93);
                v95 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v93 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v96 = v_select32x4(v95, v_fmuladd32x4(v_fmuladd32x4(v93, v94, u128(0xbf800000bf800000, 0xbf800000bf800000)), v94, v_fneg32x4(v94)), v93);
                v97 = v_fmul32x4(v96, v96);
                v98 = v_fmul32x4(v97, v97);
                v99 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v98, v98), v96), v_fmuladd32x4(v97, v_fmuladd32x4(v97, v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v97, v96), v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v95 & ((v93 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v96)));
                v100 = v4->f0x6d8_32;
                v64 = v_fmuladd32x4(v_select32x4(v_fcmp_oeq32x4(v90, v92), v_select32x4(v_fcmp_olt32x4(0, v86), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v90, v92), v_fadd32x4(v99, v_select32x4(v_fcmp_olt32x4(v86, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v99)), v_shuffle32x4(v100, v100, 0, 0, 0, 0), v64);
            }
        }
        v51 = v_shuffle32x4(v_shuffle32x4(0, v52 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v64, 0, 4, 1, 5);
    }
    v101 = v_fmul32x4(v51, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v102 = (v101 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v103 = v_ftosi_rtz32x4(v_fadd32x4(v101, v102));
    v104 = v_sitof32x4(v103);
    v105 = v_fmuladd32x4(v104, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v104, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v51, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v106 = v_fmul32x4(v105, v105);
    v107 = v_fmuladd32x4(v_fmul32x4(v106, v105), v_fmuladd32x4(v106, v_fmuladd32x4(v106, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v105);
    v108 = v103 & u128(0x100000001, 0x100000001);
    v109 = v_fmuladd32x4(v106, v_fmuladd32x4(v106, v_fmuladd32x4(v106, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v110 = v_select32x4(v_eq32x4(v108, 0), v107, v109);
    v111 = v_select32x4(v_sub32x4(0, v108), v107, v109);
    v112 = v_select32x4(v_eq32x4(v_sub32x4(v103, v_eq32x4(v102, v102)) & u128(0x200000002, 0x200000002), 0), v111, v111 ^ u128(0x8000000080000000, 0x8000000080000000));
    v113 = v_select32x4(v_eq32x4(v103 & u128(0x200000002, 0x200000002), 0), v110, v110 ^ u128(0x8000000080000000, 0x8000000080000000));
    v114 = (uint32_t)v112;
    v115 = (uint32_t)v113;
    v116 = v_shuffle32x4(v113, v112, 2, 2, 6, 6);
    v117 = v_shuffle32x4(v112, v113, 2, 2, 6, 6);
    *(uint128_t *)local_1b0 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v113, v112, 1, 1, 5, 5), v_shuffle32x4(v114, v114, 0, 0, 0, 0)), v_shuffle32x4(v116, v116, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_shuffle32x4(v112, v113, 1, 1, 5, 5)), v_shuffle32x4(v117, v117, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    return;
}
