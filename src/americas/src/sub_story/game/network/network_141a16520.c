#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a16520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/network/network_141a16c70.h"
#include "americas/src/sub_story/game/peds/peds_142fe6ff0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"

int8_t sub_141a16520(struct s_141a16520_0 *a1, struct s_141a16520_1 *a2)
{
    struct s_144db7a60_0 *v1;
    struct s_141a16520_32 *v2;
    struct s_141a16520_33 *v3;
    struct s_141a165f0_0 *v4;
    uint32_t v5;
    uint128_t v6, v7;
    bool v8;

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = (struct s_141a16520_32 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x36_8 & 6) != 0 || (v2->f0x31_8 & 0x41) != 0) {
        a2->f0x4_8 = 1;
        return 0;
    }
    v3 = (struct s_141a16520_33 *)v2->f0x38_64;
    if (v3 != NULL && (v3->f0x18_8 & 0x20) != 0) {
        a2->f0x4_8 = 1;
        return 0;
    }
    v4 = (struct s_141a165f0_0 *)sub_144e63d10(v2->f0x9c_32);
    if (v4 == NULL) {
        sub_141a16610(a1, a2);
        return 1;
    }
    v5 = *(uint32_u *)(*(uint64_u *)(sub_144db7a60(v1) + 32) + 612);
    if ((uint8_t)sub_144ead9e0(v5) == 0) {
        v6 = 0xbf800000;
        v7 = 0x3f800000;
    } else {
        v8 = (a1->f0xd0_8 & 1) == 0;
        if (v8) {
            v6 = 0;
        } else {
            v6 = 0xc0c90fdb;
        }
        if (v8) {
            v7 = 0;
        } else {
            v7 = 0x40c90fdb;
        }
    }
    sub_141a165f0(v4, v6, v7);
    sub_141a16610(a1, a2);
    return 1;
}

void sub_141a165f0(struct s_141a165f0_0 *a1, float a2, float a3)
{
    a1->f0x818_32 = as_u32(a2);
    a1->f0x81c_32 = as_u32(a3);
    return;
}

void sub_141a16610(struct s_141a16610_0 *a1, struct s_141a16610_1 *a2)
{
    struct s_141a16610_32 *v1;
    uint32_t v2, v9, v15;
    struct s_141a16610_33 *v3;
    struct s_141a16610_34 *v4;
    uint8_t v5;
    float v6, v8, v44, v45, v48, v50;
    struct s_141a16610_35 *v7;
    uint128_t v10, v11, v12, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v46, v47, v49, v51, v52,
        v53, v54, v55, v56;
    struct s_141a16610_36 *v13;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;

    v1 = (struct s_141a16610_32 *)sub_144db7a60(a1->f0x10_64);
    v2 = v1->f0x9c_32;
    v3 = (struct s_141a16610_33 *)sub_144da6540(v2);
    v4 = (struct s_141a16610_34 *)sub_144e63d10(v2);
    if (v4 == NULL) {
        return;
    }
    v5 = (uint8_t)sub_140845a20(v1);
    if (((v3 == NULL) | (v5 ^ 1)) == 0) {
        v6 = v3->f0xcd0_f32 * 1.25f;
    } else {
        v6 = 1.25f;
    }
    if (((*(uint32_u *)&g_14abbef40 <= v4->f0x994_32 + 100) | v5) == 0) {
        v7 = (struct s_141a16610_35 *)sub_144dd7540(v1->f0x9c_32);
        if (v7 != NULL && (v7->f0x11_8 & 2) != 0) {
            v8 = 0.0f;
        } else {
            v8 = 2.0f;
        }
        a1->f0x90_f32 = f32_max_x86(f32_fma(-a2->f0x0_f32, v8, 1.0f), 0.0f) * a1->f0x90_f32;
        a1->f0x94_f32 = f32_max_x86(f32_fma(-v8, a2->f0x0_f32, 1.0f), 0.0f) * a1->f0x94_f32;
    }
    if ((a1->f0xd1_8 & 0x10) != 0) {
        if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
            if (a1->f0x98_f32 > 0.0f) {
                if (sub_141083560(v1) == 0) {
                    sub_14501bda0(*(uint64_u *)776, *(uint8_t *)0x2a45, &local_b8, *(uint16_u *)0x2b14, *(uint8_t *)0x2b16);
                    v9 = *(uint32_u *)&g_14a9b3f50;
                    if ((uint8_t)sub_1452d2970(sub_14501bc50(local_b8), 0, 0.5f, v9) != 0) {
                        a1->f0x98_f32 = f32_fma(a2->f0x0_f32, -2.0f, 1.0f) * a1->f0x98_f32;
                    }
                }
            }
        }
    }
    if (v5 != 0) {
        sub_142fe6ff0(a2, v1, (void *)a1 + 144);
        v10 = *(uint128_t *)&a1->f0x90_32;
    } else {
        v11 = (uint128_t)as_u32(v6 * a2->f0x0_f32);
        v12 = v_fmuladd32x4(*(uint128_t *)&g_146dd5290, v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)&a1->f0x90_32);
        *(uint128_t *)&a1->f0x90_32 = v12;
        if ((a1->f0xd1_8 & 8) != 0) {
            if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
                v13 = (struct s_141a16610_36 *)((uint64_t (*)(FD_ANYARGS))sub_141083560)(v1,   &v14);
                if (v13 != NULL) {
                    sub_14501bda0(v13->f0x308_64, v13->f0x2a45_8, &local_b8, v13->f0x2b58_16, v13->f0x2b5a_8);
                    v15 = *(uint32_u *)&g_14a9b3f50;
                    v16 = sub_14501bc80(sub_14501bc50(local_b8), v15) ^ u128(0x8000000080000000, 0x8000000080000000);
                    sub_14501bda0(v13->f0x308_64, v13->f0x2a45_8, &local_b0, v13->f0x2b54_16, v13->f0x2b56_8);
                    v17 = sub_14501bc80(sub_14501bc50(local_b0), v15);
                    v18 = *(uint32_u *)&g_14a951450;
                    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
                    v20 = v_shuffle32x4(v_shuffle32x4(v17, v16, 0, 4, 1, 5), v17, 0, 1, -1, 4);
                    v21 = (uint128_t)as_u32(as_f32((uint32_t)v19) * 0.63661975f);
                    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                    v23 = (v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v24 = v_ftosi_rtz32x4(v_fadd32x4(v22, v23));
                    v25 = v_sitof32x4(v24);
                    v26 = v_fmuladd32x4(v25, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v25, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v19));
                    v27 = v_fmul32x4(v26, v26);
                    v28 = v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v26);
                    v29 = v24 & u128(0x100000001, 0x100000001);
                    v30 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v31 = v_select32x4(v_eq32x4(v29, 0), v28, v30);
                    v32 = v_select32x4(v_sub32x4(0, v29), v28, v30);
                    v33 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v24, v_eq32x4(v23, v23)) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), v20);
                    v34 = v_fmul32x4(v_select32x4(v_eq32x4(v24 & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000)), v20);
                    v35 = v_shuffle32x4(v33, v33, 1, 0, 7, 7);
                    v36 = v_fsub32x4(v35, v34);
                    v37 = v_fadd32x4(v34, v35);
                    v38 = v_shuffle32x4(v37, v36, 0, 5, 2, 3);
                    v39 = v_shuffle32x4(v38, v38, 1, 0, 6, 7);
                    a1->f0xc4_64 = v_select32x4(v_fcmp_olt32x4(v39, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39));
                    v14 = v_shuffle32x4(v_shuffle32x4(v37, v37, 0, 0, 6, 5), v36, 5, 1, -1, 3);
                }
                v40 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                if (as_f32((uint32_t)v42) > 0.0f) {
                    v43 = v_fmul32x4(v12, v12);
                    v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
                    v45 = as_f32(rsqrtss(as_u32(v44)));
                    v46 = rsqrtps(v42);
                    v47 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v44) & as_u32(f32_fma(f32_fma(v45 * v45 * v44, -0.5f, 0.5f), v45, v45) * v44)) * *(float_u *)&g_14a94ba64, 2.0f));
                    v48 = *(float_u *)&g_14a94ba70;
                    v49 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v14), v_shuffle32x4(v47, v47, 0, 0, 0, 0)), v12, 0, 1, 6, 6);
                    if (!(v48 > 1.0f)) {
                        if (f32_max_x86(0.0f, v48) > 0.0f) {
                            v50 = 1.0f / f32_fma(v48 * v48, 0.5f, v48 + 1.0f);
                            v51 = (uint32_t)~(int32_t)-(int32_t)(v50 < 0.0f) & as_u32(f32_min_x86(1.0f, v50));
                            v12 = v_fmuladd32x4(v_fsub32x4(v12, v49), v_shuffle32x4(v51, v51, 0, 0, 0, 0), v49);
                        }
                    } else {
                        v12 = v49;
                    }
                }
            }
        }
        v10 = v_fadd32x4(v12, *(uint128_u *)(sub_144e63d10(v1->f0x9c_32) + 2096));
    }
    v52 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = rsqrtps(v54);
    v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v10);
    local_a8 = v_select32x4(v_fcmp_olt32x4(u128(0x4df166184df16618, 0x4df166184df16618), v54), v_fmul32x4(v56, u128(0x46afc80046afc800, 0x46afc80046afc800)), v_select32x4(v_fcmp_olt32x4(v54, 0), v_fmul32x4(v56, 0), v10));
    sub_141a16c70(v4, &local_a8, 100.0f);
    return;
}
