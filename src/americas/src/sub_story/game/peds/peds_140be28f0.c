#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140be28f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/camera/camera_14045f4a0.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/control/control_140be3610.h"
#include "americas/src/sub_story/game/control/control_140be3710.h"
#include "americas/src/sub_story/game/network/network_140d67110.h"
#include "americas/src/sub_story/game/peds/peds_143aa56c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203a10.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"
#include "americas/src/sub_story/game/scene/scene_145384e50.h"

void sub_140be28f0(void *a1, struct s_140be28f0_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v2;
    struct s_140be28f0_32 *v3;
    void *v4, *v5;
    uint128_t v6, v7, v8, v9, v10, v11;
    uint128_t local_38;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = *(uint32_u *)156;
    } else {
        v2 = a2->f0x9c_32;
        v3 = (struct s_140be28f0_32 *)sub_1450bd950(v2);
        if (v3 == NULL) {
            v1 = v2;
        } else {
            v4 = (void *)v3->f0x2148_64;
            if (v4 == NULL) {
                v1 = v2;
            } else {
                v5 = v4 + 0x30760;
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    v6 = *(uint128_t *)v5;
                    *(uint128_t *)a1 = v6;
                    return;
                }
                if (__builtin_expect(!!(a4 == 0), 1)) {
                    v1 = v2;
                } else {
                    v5 = v4 + 0x305a0;
                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                        v6 = *(uint128_t *)v5;
                        *(uint128_t *)a1 = v6;
                        return;
                    }
                    v1 = v2;
                }
            }
        }
    }
    sub_140be2a20(&local_38, v1, 0, 1);
    v7 = local_38;
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (__builtin_expect(!!(1.1920929e-7f >= as_f32((uint32_t)v10)), 0)) {
        *(uint128_t *)a1 = 0;
        return;
    }
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v6 = local_38;
        *(uint128_t *)a1 = v6;
        return;
    }
    v11 = rsqrtps(v10);
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
    return;
}

void sub_140be2a20(void *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    sub_140be2a30(a1, a2, a3, a4); return;
}

void sub_140be2a30(void *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_140be2a30_32 *v1;
    struct s_140be2d30_1 *v2;

    v1 = (struct s_140be2a30_32 *)sub_144da10f0(a2);
    if (v1 != NULL) {
        v2 = (struct s_140be2d30_1 *)sub_145203a10(v1->f0x660_64, 14);
        if (v2 != NULL) {
            sub_140be2d30(a1, v2, 0xffffffff, &g_1466ff380, a3, 1, a4);
            return;
        }
    }
    *(uint128_t *)a1 = 0;
    return;
}

void sub_140be2aa0(struct s_140be2aa0_0 *a1, struct s_140be2aa0_1 *a2, uint32_t a3)
{
    struct s_140be2aa0_32 *v1;
    struct s_140be2aa0_33 *v2;
    struct s_140be2aa0_34 *v3;
    float v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26;

    v1 = (struct s_140be2aa0_32 *)sub_140be2d00(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_1451fccf0(a1);
    } else {
        *(uint128_t *)a1 = *(uint128_t *)(((v1->f0x29c_8 & 2) != 0 ? (uint64_t)v1 + 208 : (uint64_t)v1 + 32) + 16);
    }
    v2 = (struct s_140be2aa0_33 *)sub_1450bd950(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_140be2aa0_34 *)v2->f0x2148_64;
        if (v3 != NULL) {
            v4 = v3->f0x30810_f32 * 0.25f / *(float_u *)&g_14abbef4c;
            v5 = *(uint128_t *)a1;
            v6 = (uint128_t)as_u32(v4 * 0.63661975f);
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
            v10 = v_sitof32x4(v9);
            v11 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0)));
            v12 = v_fmul32x4(v11, v11);
            v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
            v14 = v9 & u128(0x100000001, 0x100000001);
            v15 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v16 = v_select32x4(v_eq32x4(v14, 0), v13, v15);
            v17 = v_select32x4(v_sub32x4(0, v14), v13, v15);
            v18 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), v5);
            v19 = v_fmul32x4(v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), v5);
            v20 = v_shuffle32x4(v18, v18, 1, 0, 7, 7);
            v21 = v_fadd32x4(v19, v20);
            *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v20, v19), v21, 0, 4, 1, 5), v_shuffle32x4(v5, v21, 2, 1, 5, 7), 2, 1, 4, 6);
        }
    }
    if ((uint8_t)a3 != 0) {
        a1->f0x8_32 = 0;
        v22 = *(uint128_t *)a1;
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
    }
    return;
}

void *sub_140be2d00(uint32_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_14045f4a0(a1) != 0), 0)) {
        v1 = sub_144e74840() + 568;
    } else {
        v1 = sub_145073c10() + 2320;
    }
    return *(ptr_u *)v1;
}

void sub_140be2d30(void *a1, struct s_140be2d30_1 *a2, uint64_t a3, void *a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint128_t v1, v3, v5, v7, v9, v15, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v61, v63, v67, v68, v69, v70, v71, v72, v73, v75, v76,
        v77, v78, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102;
    uint8_t v2;
    float v4, v6, v8, v10, v11, v12, v13, v14, v16, v18, v59, v60, v62, v74, v79, v80;
    uint64_t v47, v64, v66;
    struct s_140066b50_0 *v65;
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[48];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = a5;
        if (a7 == 0) {
            if (__builtin_expect(!!(a6 != 0), 0)) {
                if ((uint8_t)sub_140d67740(a2, __noarg, a3)   != 0) {
                    v3 = a2->f0x494_32;
                    v4 = a2->f0x490_f32;
                    ((uint128_t (*)(FD_ANYARGS))sub_140be3610)(a2->f0x10_64, 1,   &v5);
                    v6 = as_f32((uint32_t)v5) + v4;
                    v7 = (uint32_t)-(int32_t)(0.0f <= v6);
                    goto L_b4;
                }
            }
            v8 = a2->f0x368_f32;
            v3 = a2->f0x494_32;
            goto L_b5;
        }
        ((uint128_t (*)(FD_ANYARGS))sub_140be3610)(a2->f0x10_64, 1,   &v9);
        sub_1409628c0(a2, local_138);
        v10 = *(float_u *)local_138;
        v11 = *(float_u *)&local_138[4];
        v12 = f32_min_x86(1.0f, f32_sqrt(f32_fma(v11, v11, v10 * v10)));
        v3 = insert128(0x3f800000, as_u32(v12), 0, 32);
        if (v12 > 1.1920929e-7f) {
            v13 = as_f32((uint32_t)as_u128(atan2f((uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000), v11)));
        } else {
            v13 = 0.0f;
        }
        v6 = v13 + as_f32((uint32_t)v9);
        v7 = (uint32_t)-(int32_t)(0.0f <= v6);
    L_b4:
        v14 = as_f32((uint32_t)v_select32x4(v7, 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v15 = fmodf(v14 + v6, 6.2831855f);
        v16 = as_f32((uint32_t)v15) - v14;
        v8 = as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32)));
    L_b5:
        sub_145384e50(local_138, a2->f0x10_64);
        ((__regs_t (*)(FD_ANYARGS))sub_140be3710)(local_138,   &v17);
        v18 = as_f32((uint32_t)v17) + v8;
        v19 = (uint128_t)as_u32(v18 * 0.63661975f);
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = v_ftosi_rtz32x4(v_fadd32x4(v20, (v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v22 = v_sitof32x4(v21);
        v23 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v22, v_fmuladd32x4(v22, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0)));
        v24 = v_fmul32x4(v23, v23);
        v25 = v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v23);
        v26 = v_eq32x4(v21 & u128(0x200000002, 0x200000002), 0);
        v27 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = v21 & u128(0x100000001, 0x100000001);
        v29 = v_select32x4(v_eq32x4(v28, 0), v25, v27);
        v30 = v_select32x4(v_sub32x4(0, v28), v25, v27);
        v31 = v_select32x4(v_eq32x4(v_sub32x4(v21, v_eq32x4(v26, v26)) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000));
        v32 = v_shuffle32x4(v31, v3, -1, 4, -1, -1);
        v33 = v_fmul32x4(v31, v32);
        v34 = v_fmul32x4(v_select32x4(v26, v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), v32);
        v35 = v_shuffle32x4(v33, v33, 1, 0, 7, 7);
        v36 = v_fadd32x4(v34, v35);
        v1 = v_shuffle32x4(v_shuffle32x4(v36, v36, 0, 0, 6, 5), v_fsub32x4(v35, v34), 5, 1, -1, 3);
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v37 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            *(uint128_t *)local_1b8 = v39;
            if (__builtin_expect(!!(0.040000003f > as_f32((uint32_t)v39)), 1)) {
                v1 = 0;
                *(uint128_t *)a1 = v1;
                return;
            }
            v40 = *(uint128_t *)local_1b8;
            v41 = rsqrtps(v40);
            v42 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41);
            v43 = v_fmul32x4(v42, v1);
            v44 = *(uint128_t *)a4;
            local_148 = v42;
            local_178 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v45 = v_fcmp_olt32x4(v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
            if ((uint32_t)a3 > 1 || ((uint8_t)movemask32x4(v45) & 7) != 7) {
                v46 = (uint32_t)v43;
                local_1a8 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
                local_198 = v_shuffle32x4(v43, v43, 1, 1, 5, 5);
                local_188 = v_shuffle32x4(v43, v43, 2, 2, 6, 6);
            } else {
                v47 = (uint32_t)a3 == 0;
                local_f8 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
                sub_1452445a0(local_138, &local_f8);
                v48 = *(uint128_t *)local_138;
                v49 = *(uint128_t *)&local_138[32];
                v50 = *(uint128_t *)&local_138[16];
                v51 = v_shuffle32x4(v43, v43, 1, 1, 5, 5);
                local_198 = v51;
                v52 = v_shuffle32x4(v48, v49, 0, 4, 1, 5);
                v53 = v_shuffle32x4(v50, 0, 0, 4, 1, 5);
                v54 = (uint32_t)v43;
                v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
                v56 = v_shuffle32x4(v43, v43, 2, 2, 6, 6);
                local_1a8 = v55;
                local_188 = v56;
                v57 = v_fmuladd32x4(v56, v_shuffle32x4(v_shuffle32x4(v48, v49, 2, 6, 3, 7), v_shuffle32x4(v50, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v51, v_shuffle32x4(v52, v53, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v52, v53, 0, 4, 1, 5), v55)));
                v58 = atan2f(v57 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v57, v57, 1, 1, 3, 3));
                v59 = as_f32((uint32_t)v58) - *(float_u *)(g_146171438 + (v47 << 2));
                v60 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v59), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v61 = fmodf(v60 + v59, 6.2831855f);
                v62 = as_f32((uint32_t)v61) - v60;
                v63 = v_select32x4(insert128(v61, (uint32_t)-(int32_t)(v62 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(v61, as_u32(v62 * 57.295776f), 0, 32) & local_178);
                if (0.3025f > *(float_u *)local_1b8 && as_f32((uint32_t)v63) > 75.0f) {
                    v1 = 0;
                    *(uint128_t *)a1 = v1;
                    return;
                }
                v64 = sub_144e6ea40(*(uint32_u *)(a2->f0x10_64 + 156));
                if (v64 != 0) {
                    v65 = (struct s_140066b50_0 *)sub_144e6e9f0(v64);
                    if ((uint8_t)sub_140066b50(v65, 0xbfe2778) == 0) {
                        sub_14013fb30(v65, local_138, 0xa00b0502);
                        if (*(uint32_u *)local_138 != 0x88aa9658) {
                            v66 = sub_140066b50(v65, 0x1826f4f53);
                            if (__builtin_expect(!!(as_f32((uint32_t)v63) > 115.0f), 0)) {
                                if ((uint8_t)v66 != 0) {
                                    v1 = 0;
                                    *(uint128_t *)a1 = v1;
                                    return;
                                }
                            }
                        }
                    }
                }
            }
            sub_143aa56c0(&local_e8);
            local_108 = local_e8;
            sub_1452445a0(local_138, &local_108);
            v67 = *(uint128_t *)local_138;
            v68 = *(uint128_t *)&local_138[32];
            v69 = *(uint128_t *)&local_138[16];
            v70 = v_shuffle32x4(v69, 0, 0, 4, 1, 5);
            v71 = v_shuffle32x4(v67, v68, 0, 4, 1, 5);
            local_158 = v68;
            local_168 = v67;
            v72 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v67, v68, 2, 6, 3, 7), v_shuffle32x4(v69, 0, 2, 6, 3, 7), 0, 4, 1, 5), local_188, v_fmuladd32x4(v_shuffle32x4(v71, v70, 2, 6, 3, 7), local_198, v_fmul32x4(v_shuffle32x4(v71, v70, 0, 4, 1, 5), local_1a8)));
            v73 = atan2f(v72 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v72, v72, 1, 1, 3, 3));
            v74 = as_f32((uint32_t)v73) * 57.295776f;
            v75 = insert128(v73, as_u32(v74), 0, 32) & local_178;
            if (!(15.0f > as_f32((uint32_t)v75))) {
                if (!(25.0f > as_f32((uint32_t)v75))) {
                    v76 = (uint32_t)v72;
                    v77 = *(uint128_t *)local_1b8;
                    v78 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v77) & (uint32_t)v_fmul32x4(v77, local_148);
                    v1 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v72, v72, 2, 2, 6, 6), local_158, v_fmuladd32x4(v_shuffle32x4(v72, v72, 1, 1, 5, 5), v69, v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), local_168))), v_shuffle32x4(v78, v78, 0, 0, 0, 0));
                    *(uint128_t *)a1 = v1;
                    return;
                }
                v79 = as_f32((uint32_t)v75) + -15.0f;
                if (v79 != 0.0f) {
                    v80 = v79 * 0.1f;
                    v81 = ~insert128(v75, (uint32_t)-(int32_t)(v80 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v80) * 25.0f), 0, 32);
                } else {
                    v81 = 0;
                }
                v82 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v74), v81, v81 ^ u128(0x8000000080000000, 0x8000000080000000))) * 0.017453292f);
                v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
                v84 = v_fcmp_olt32x4(v83, 0);
                v85 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v83, v_select32x4(v84, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v84, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v83);
                v86 = v_fmul32x4(v85, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v87 = v_ftosi_rtz32x4(v_fadd32x4(v86, (v86 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v88 = v_sitof32x4(v87);
                v89 = v_eq32x4(v87 & u128(0x200000002, 0x200000002), 0);
                v90 = v_fmuladd32x4(v88, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v88, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v85, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                v91 = v_fmul32x4(v90, v90);
                v92 = v_fmuladd32x4(v91, v_fmuladd32x4(v91, v_fmuladd32x4(v91, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v93 = v_fmuladd32x4(v_fmul32x4(v91, v90), v_fmuladd32x4(v91, v_fmuladd32x4(v91, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v90);
                v94 = v87 & u128(0x100000001, 0x100000001);
                v95 = v_select32x4(v_eq32x4(v94, 0), v93, v92);
                v96 = v_select32x4(v_sub32x4(0, v94), v93, v92);
                v97 = v_select32x4(v89, v95, v95 ^ u128(0x8000000080000000, 0x8000000080000000));
                v98 = v_select32x4(v_eq32x4(v_sub32x4(v87, v_eq32x4(v89, v89)) & u128(0x200000002, 0x200000002), 0), v96, v96 ^ u128(0x8000000080000000, 0x8000000080000000));
                v99 = v_shuffle32x4(v97, v98, -1, 1, -1, 5);
                v100 = v_shuffle32x4(v_shuffle32x4(v97, v98, 0, 4, 1, 5), v97, 5, -1, -1, 3);
                v101 = v_fmuladd32x4(v100, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v99, u128(0x3f800000, 0x0)));
                v102 = v_fadd32x4(v101, v101);
                v72 = v_fadd32x4(v_fmuladd32x4(v102, v_shuffle32x4(v98, v98, 1, 1, 5, 5), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v100), v_shuffle32x4(v102, v102, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v102, v102, 2, 0, 5, 7), v99)));
            } else {
                v72 = 0x3f80000000000000;
            }
            v76 = (uint32_t)v72;
            v77 = *(uint128_t *)local_1b8;
            v78 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v77) & (uint32_t)v_fmul32x4(v77, local_148);
            v1 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v72, v72, 2, 2, 6, 6), local_158, v_fmuladd32x4(v_shuffle32x4(v72, v72, 1, 1, 5, 5), v69, v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), local_168))), v_shuffle32x4(v78, v78, 0, 0, 0, 0));
        }
    }
    *(uint128_t *)a1 = v1;
    return;
}
