#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140b74ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/scene/scene_1405295c0.h"
#include "americas/src/sub_story/game/scene/scene_140529610.h"
#include "americas/src/sub_story/game/peds/peds_1405429d0.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/audio/audio_140676520.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/control/control_1409f23f0.h"
#include "americas/src/sub_story/game/stats/stats_140a28be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73e00.h"
#include "americas/src/sub_story/game/task/ai_140b74120.h"
#include "americas/src/sub_story/game/camera/camera_140f0a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141203010.h"
#include "americas/src/sub_story/game/audio/audio_1439884d0.h"
#include "americas/src/sub_story/game/task/ai_143c5a110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/audio/audio_144fc5f20.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/task/ai_14523a4c0.h"
#include "americas/src/sub_story/game/task/ai_1452effe0.h"
#include "americas/src/sub_story/game/task/ai_1452f0250.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/task/ai_145362760.h"
#include "americas/src/sub_story/game/scene/scene_14547dc20.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_1456f2240.h"
#include "americas/src/sub_story/game/peds/peds_1456f2620.h"
#include "americas/src/sub_story/game/system/system_1456f2c80.h"

void sub_140b74ae0(struct s_140b74ae0_0 *a1)
{
    uint64_t v1, v4;
    uint8_t v2;
    void *v3;
    uint32_t v5;

    if ((uint8_t)sub_14501cbf0(*(uint32_u *)(a1->f0x360_64 + 156)) == 0) {
        return;
    }
    v1 = sub_140b74b90(a1);
    v2 = a1->f0x3a8_8;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (__builtin_expect(!!((uint32_t)v1 == 4), 0)) {
            v3 = (void *)a1 + 32;
            v4 = 1;
            for (;;) {
                v5 = *(uint32_u *)v3;
                if (__builtin_expect(!!(((v4 >= v2) | (v5 != 4)) == 0), 1)) {
                    v3 = v3 + 96;
                    v4 = v4 + 1;
                } else {
                    break;
                }
            }
            if (__builtin_expect(!!(v5 == 4), 1)) {
                sub_140b77200(a1);
                goto L_140b74b58;
            }
            if (v5 == 3) {
                return;
            }
            sub_140b75570(a1);
            goto L_140b74b58;
        }
    }
    if ((uint32_t)v1 != 4) {
        return;
    }
    sub_140b77200(a1);
L_140b74b58:
    sub_140b74c70(a1);
    sub_140b74be0(a1);
    sub_140b74e30(a1); return;
}

int32_t sub_140b74b90(struct s_140b74b90_0 *a1)
{
    uint32_t v1, v2, v4;
    bool v3;

    if (__builtin_expect(!!(a1->f0x3a0_32 != 3), 1)) {
        return 4;
    }
    v1 = a1->f0x1a0_32;
    v2 = a1->f0x200_32;
    v3 = ((v1 ^ 4) | (v2 ^ 4)) == 0;
    v4 = (uint32_t)v3 + 3;
    if (__builtin_expect(!!(v3 || v1 == 3), 0)) {
        return v4;
    }
    if (v2 == 3) {
        return v4;
    }
    return 4;
}

void sub_140b74be0(struct s_140b74be0_0 *a1)
{
    uint128_t v1, v3, v5;
    float v2;
    void *v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    ((__regs_t (*)(FD_ANYARGS))sub_140b74dd0)(a1->f0x360_64,   &v1);
    v2 = as_f32((uint32_t)v1) * 10.0f;
    v3 = *(uint128_t *)((void *)a1 + 784);
    v4 = (void *)a1 + 800;
    v5 = (uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2));
    local_48 = *(uint128_t *)v4;
    local_58 = v3;
    local_38 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    sub_145180510(&local_28, &local_38, &local_48, &local_58);
    *(uint128_t *)v4 = local_28;
    return;
}

void sub_140b74c70(struct s_140b74c70_0 *a1)
{
    void *v1, *v4;
    struct s_140b74dd0_0 *v2;
    uint128_t v3, v5, v7, v8, v10, v11, v12, v14;
    float v6, v9, v13;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a1 + 768;
    local_58 = *(uint128_t *)v1;
    v2 = (struct s_140b74dd0_0 *)a1->f0x360_64;
    v3 = sub_144fc5f20(v2, &local_58);
    v4 = (void *)a1 + 752;
    local_68 = *(uint128_t *)v4;
    v5 = sub_144fc5f20(v2, &local_68);
    v6 = a1->f0x358_f32;
    ((__regs_t (*)(FD_ANYARGS))sub_140b74dd0)(v2,   &v7);
    v8 = (uint128_t)as_u32(f32_max_x86(0.0f, v6 - as_f32((uint32_t)v7)));
    v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v3)), v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), v8), v8));
    a1->f0x358_f32 = v9;
    v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v9), u128(0x40c0000040c00000, 0x40c0000040c00000), u128(0x41a0000041a00000, 0x41a0000041a00000));
    ((__regs_t (*)(FD_ANYARGS))sub_140b74dd0)(v2,   &v11);
    v12 = *(uint128_t *)v4;
    v13 = as_f32((uint32_t)v10) * as_f32((uint32_t)v11);
    local_98 = *(uint128_t *)v1;
    local_a8 = v12;
    v14 = (uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(1.0f, v13));
    local_88 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    sub_145180510(&local_78, &local_88, &local_98, &local_a8);
    *(uint128_t *)v1 = local_78;
    return;
}

__regs_t sub_140b74dd0(struct s_140b74dd0_0 *a1)
{
    struct s_140b74dd0_32 *rax;
    float v1;

    if (a1 != NULL) {
        rax = (struct s_140b74dd0_32 *)sub_144e371c0(a1->f0x9c_32);
        if (rax != NULL) {
            v1 = rax->f0x54_f32;
            return __regs(  (uint64_t)rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 0.016666668f), u128(0x3c8888893c888889, 0x3c8888893c888889), insert128(0x3dcccccd, as_u32(f32_min_x86(0.1f, v1)), 0, 32)));
        }
    }
    return __regs(  (uint64_t)rax,   *(uint32_u *)&g_14abbef4c);
}

void sub_140b74e30(struct s_140b74e30_0 *a1)
{
    struct s_140b74e30_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_140b74e30_33 *v4;
    float v5, v33;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76;
    void *v43;
    uint8_t local_148[16];
    uint32_t local_12c;
    uint128_t local_128;
    uint8_t local_118[12];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_140b74e30_32 *)a1->f0x360_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144dd1230(v2);
    v4 = (struct s_140b74e30_33 *)sub_144d9f7c0(v2);
    if (__builtin_expect(!!(v3 == 0 || v4 == NULL), 0)) {
        return;
    }
    v5 = (float)(int32_t)(*(uint32_u *)&g_14abbef40 % 233);
    v6 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v4->f0x14a0_f32), 0, 32), 0x3fd9999a, 0x40000000);
    v7 = (uint128_t)as_u32(v5 * 0.017167382f);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = (uint128_t)as_u32(v5 * 0.026966462f);
    v10 = v_shuffle32x4(v6, v6, -1, 4, -1, -1);
    v11 = (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v12 = v_ftosi_rtz32x4(v_fadd32x4(v8, v11));
    v13 = v_sitof32x4(v12);
    v14 = v_fmuladd32x4(v13, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v13, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v9, v9, 0, 0, 0, 0)));
    v15 = v_fmul32x4(v14, v14);
    v16 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
    v18 = v12 & u128(0x100000001, 0x100000001);
    v19 = v_select32x4(v_eq32x4(v18, 0), v17, v16);
    v20 = v_select32x4(v_sub32x4(0, v18), v17, v16);
    v21 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v12, v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), v10);
    v22 = v_fmul32x4(v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000)), v10);
    v23 = v_shuffle32x4(v21, v21, 1, 0, 7, 7);
    v24 = v_fsub32x4(v23, v22);
    v25 = v_fadd32x4(v22, v23);
    local_108 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_108, &local_e8);
    local_e8 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v25, v25, 0, 0, 6, 5), v24, 5, 1, -1, 3), local_e8);
    sub_140529840(local_118, &local_e8);
    sub_144f7ac60(local_148);
    local_12c = 0;
    sub_145362750(&local_128);
    if (!((uint32_t)sub_144f413e0(&local_e8, &local_12c, 2, (__clobbered_r9 & 0xffffffffffffff00) | 1, local_148, 0, 1, &local_128, 0) == 0)) {
        sub_144f7ac60(&local_f8);
        v27 = *(uint128_t *)local_148;
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        v32 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v30), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27), local_f8);
        *(uint128_t *)local_148 = v32;
        v26 = v_shuffle64x2(v32, v32, 1, 2);
    } else {
        v26 = *(uint32_u *)&local_148[8];
    }
    v33 = *(float_u *)&local_118[8];
    if (!(v33 > 0.6f)) {
        if (((uint8_t)(v_fcmp_olt32x4(0x3eb33333, (uint128_t)as_u32(v33)) & v_fcmp_olt32x4(v26, 0x3f7851ec)) & 1) == 0) {
            return;
        }
    }
    v34 = *(uint128_t *)local_148;
    v35 = v_shuffle32x4(v34, 0, 0, 1, 6, 3);
    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = rsqrtps(v38);
    v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35);
    v41 = v_shuffle32x4(v25, v24, 0, 5, 2, 3);
    v42 = v_fmul32x4(v40, v_shuffle32x4(v41, v41, 1, 0, 6, 7));
    if (__builtin_expect(!!(-0.7f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)))), 0)) {
        v43 = (void *)sub_144e6ea40(*(uint32_u *)(a1->f0x360_64 + 156));
        if (v43 != NULL) {
            v44 = v_fmul32x4(v40, v40);
            v45 = v_shuffle32x4(v44, 0, 0, 1, 2, 7);
            v46 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v49 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
            v50 = rsqrtps(v49);
            v51 = v_shuffle32x4(v_fmul32x4(v34, v40), 0, 0, 1, 2, 7);
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v54 = v53 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v55 = v_fmul32x4(v53, v53);
            v56 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v54);
            v57 = v_fmuladd32x4(v_fmul32x4(v55, v55), v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v58 = rsqrtps(v56);
            v59 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v56) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v56);
            v60 = insert128(0x3fc90fdb, as_u32(1.5707964f - as_f32((uint32_t)v_select32x4(v53, v_fmuladd32x4(v_fneg32x4(v57), v59, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v59, v57)))), 0, 32);
            sub_144fb81a0(sub_144ecfea0(v4), &local_128, 1);
            v61 = local_128;
            v62 = v_fmul32x4(v61, v61);
            v63 = v_fmul32x4(v40, v61);
            v64 = (uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))));
            v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
            v67 = rsqrtps(v66);
            v68 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v_shuffle32x4(v64, v64, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v69 = v68 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v70 = v_fmul32x4(v68, v68);
            v71 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v69);
            v72 = v_fmuladd32x4(v_fmul32x4(v70, v70), v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v73 = rsqrtps(v71);
            v74 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v71) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v71);
            v75 = v_select32x4(v68, v_fmuladd32x4(v_fneg32x4(v72), v74, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v72, v74));
            v76 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 7)), v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_shuffle32x4(v40, v40, 2, 0, 5, 7))));
            sub_140917780(v43, 0xc66f727d, v_select32x4(v_shuffle64x2(v76, v76, 1, 3), v75, v75 ^ u128(0x8000000080000000, 0x8000000080000000)), 200);
            sub_140917780(v43, 0xdb259d02, v60, 200);
        }
    }
    return;
}

void sub_140b75570(struct s_140b75570_0 *a1)
{
    uint32_t v1, v6, v7, v9, v23, v34, v44;
    struct s_140b75570_32 *v2, *v8, *v53;
    uint64_t v3, v4, v10, v11, v19, v24, v25, v30, v43, v54, v56, v57, v58, v60, v64, v65;
    struct s_140b75570_39 *v5;
    uint128_t v12, v13, v17, v21, v26, v27, v28, v32;
    float v14, v18;
    bool v15;
    struct s_140b75570_34 *v16;
    uint8_t v20, v22;
    void *v29, *v31, *v33, *v37, *v42, *v45, *v49, *v55, *v62;
    v256_t v35, v36, v38, v39, v40, v41, v46, v47, v48, v50, v51, v52;
    uint16_t v59;
    struct s_140b75570_38 *v61, *v63;
    uint8_t local_1789;
    uint64_t local_1788;
    uint64_t local_1780;
    uint64_t local_1778;
    uint64_t local_1770;
    uint8_t local_1768[80];
    uint128_t local_1718;
    uint128_t local_1708;
    uint128_t local_16f8;
    uint128_t local_16e8;
    uint128_t local_16d8;
    uint128_t local_16c8;
    uint128_t local_16b8;
    uint128_t local_16a8;
    uint8_t local_1698[40];
    uint8_t local_1670[1133];
    uint8_t local_11f8[372];
    uint8_t local_1080[24];
    uint8_t local_1068[572];
    uint8_t local_e28[40];
    uint8_t local_e00[1024];
    uint8_t local_a00[120];
    uint8_t local_988[372];
    uint8_t local_810[24];
    uint8_t local_7f8[572];
    uint8_t local_5b8[40];
    uint8_t local_590[1024];
    uint8_t local_190[120];
    uint8_t local_118[80];

    __chkstk();
    sub_14547e690(a1);
    if (__builtin_expect(!!(sub_144d9f7c0(*(uint32_u *)(a1->f0x360_64 + 156)) == 0), 1)) {
        return;
    }
    if (a1->f0x3a0_32 == 1) {
        v1 = *(uint32_u *)&g_14abbef40;
        if (v1 - a1->f0x388_32 <= 199) {
            return;
        }
        a1->f0x388_32 = v1;
    }
    sub_140b75f30(a1, &local_16f8);
    v2 = (struct s_140b75570_32 *)a1->f0x360_64;
    local_16c8 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_16c8, local_1768);
    v3 = sub_144f874e0(v2->f0x9c_32);
    v4 = sub_144ead9e0(*(uint32_u *)(v2->f0x20_64 + 612));
    local_1789 = v3;
    if (__builtin_expect(!!((uint8_t)v3 != 0 && (uint8_t)v4 != 0), 0)) {
        if ((uint8_t)sub_144ead8e0(v2, 0) == 0) {
            v5 = (struct s_140b75570_39 *)sub_144e63d10(*(uint32_u *)(a1->f0x360_64 + 156));
            if (v5 != NULL) {
                local_16a8 = u128(0x80000000bf800000, 0x8000000080000000);
                sub_141204020(v5->f0x860_64, local_e28, &local_16a8);
                *(uint64_u *)local_1768 = *(uint64_u *)local_e28;
            }
        }
    }
    v6 = a1->f0x3a0_32;
    if (v6 == 3) {
        local_16b8 = *(uint128_t *)local_1768;
        sub_1456f2240(a1, &local_16b8);
        v7 = a1->f0x3a0_32;
    } else {
        v7 = v6;
    }
    v8 = (struct s_140b75570_32 *)a1->f0x360_64;
    v9 = v8->f0x9c_32;
    v10 = sub_140b74700(v9);
    v11 = sub_14523a4d0(v8);
    v12 = sub_140b75ea0(v9);
    v13 = *(uint128_t *)local_1768;
    v14 = *(float_u *)&local_1768[8];
    v15 = v7 == 1;
    v16 = (struct s_140b75570_34 *)sub_144dd1230(v9);
    if (v16 == NULL || (v16->f0x10_8 & 1) == 0 || v16->f0x14_32 == 0) {
        v17 = 0xccbebc20;
    } else {
        v18 = v16->f0x18_f32;
        if (!(2700.0f > v18)) goto L_b13;
        v17 = (uint128_t)as_u32(v18);
    }
    v13 = v_shuffle32x4(v13, insert128(v17, as_u32(f32_max_x86(as_f32((uint32_t)v17), v14) + 2.0f), 0, 32), 0, 1, 4, 3);
L_b13:
    v19 = sub_140b75e70(v8);
    v20 = a1->f0x3a8_8;
    local_1780 = v19;
    if (v20 == 0) {
        return;
    }
    v21 = local_16f8;
    v22 = (uint8_t)v10 | (uint8_t)v11;
    v23 = *(uint32_u *)(g_14616c7b8 + ((uint64_t)v15 << 2));
    *(ptr_u *)&local_1768[72] = local_1080;
    local_1770 = (uint64_t)local_7f8;
    *(ptr_u *)&local_1768[64] = local_810;
    local_1788 = (uint64_t)local_988;
    *(ptr_u *)&local_1768[32] = local_a00;
    local_1778 = (uint64_t)local_1068;
    *(ptr_u *)&local_1768[24] = local_190;
    *(ptr_u *)&local_1768[16] = local_118;
    *(uint64_u *)&local_1768[56] = v22 != 0 ? (uint64_t)0x80002084 : 0x80040002084;
    *(uint64_u *)&local_1768[48] = v22 == 0 ? (uint64_t)0x88040000 : 0x8040000;
    v24 = sub_144febb80(local_e28);
    local_1789 = local_1789 ^ 1;
    *(uint64_u *)&local_1768[40] = v24;
    v25 = 0;
    do {
        v26 = v23;
        v27 = v_fmuladd32x4(v21, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v13);
        sub_144f7ac60(local_e28);
        v28 = *(uint128_t *)local_e28;
        v29 = *(ptr_u *)&local_1768[64];
        v30 = local_1770;
        v31 = (void *)a1 + v25 * 96;
        *(uint128_t *)(v31 + 48) = v27;
        v32 = v_fmuladd32x4(v28, u128(0xc1200000c1200000, 0xc1200000c1200000), v27);
        *(uint128_t *)(v31 + 64) = v32;
        *(uint32_u *)&local_988[368] = 0;
        *(uint128_u *)v29 = 0;
        *(uint64_u *)&local_810[16] = v30;
        *(uint32_u *)&local_810[8] = 6;
        *(uint64_u *)&local_7f8[48] = 128;
        *(uint32_u *)&local_7f8[568] = 0;
        sub_1451ae520(local_1698);
        if (*(uint8_t *)(*(uint64_u *)local_1698 + 30) != 3) {
            memcpy(local_e28, local_1698, 1264);
            v33 = (void *)local_1788;
        } else {
            v34 = *(uint32_u *)&local_1698[36];
            *(v256_u *)local_e28 = *(v256_u *)local_1698;
            *(uint64_u *)&local_e28[32] = 256;
            if (v34 != 0) {
                if (v34 >= 257) {
                    *(uint32_u *)&local_e28[32] = v34;
                }
                memcpy(local_e00, local_1670, (uint64_t)v34 << 2);
                *(uint32_u *)&local_e28[36] = v34;
            }
            v35 = *(v256_u *)&local_1670[1024];
            v36 = *(v256_u *)&local_1670[1056];
            v37 = *(ptr_u *)&local_1768[32];
            v38 = *(v256_u *)&local_1670[1088];
            *(v256_u *)(v37 + 77) = *(v256_u *)&local_1670[1101];
            *(v256_u *)(v37 + 32) = v36;
            *(v256_u *)v37 = v35;
            v39 = *(v256_u *)local_11f8;
            v40 = *(v256_u *)&local_11f8[32];
            v41 = *(v256_u *)&local_11f8[48];
            *(v256_u *)(v37 + 64) = v38;
            v33 = (void *)local_1788;
            *(v256_u *)(v33 + 48) = v41;
            *(v256_u *)(v33 + 32) = v40;
            *(v256_u *)v33 = v39;
        }
        *(ptr_u *)local_e28 = v33;
        local_1718 = v32;
        local_1708 = v27;
        sub_1451ae4b0(*(uint64_u *)&local_1768[40], &local_1708, &local_1718);
        v42 = *(ptr_u *)&local_1768[72];
        v43 = local_1778;
        *(uint32_u *)&local_11f8[368] = 0;
        *(uint128_u *)v42 = 0;
        *(uint64_u *)&local_1080[16] = v43;
        *(uint32_u *)&local_1080[8] = 6;
        *(uint64_u *)&local_1068[48] = 128;
        *(uint32_u *)&local_1068[568] = 0;
        sub_140682e10(local_5b8);
        if (*(uint8_t *)(*(uint64_u *)local_5b8 + 30) != 3) {
            memcpy(local_1698, local_5b8, 1264);
        } else {
            v44 = *(uint32_u *)&local_5b8[36];
            *(v256_u *)local_1698 = *(v256_u *)local_5b8;
            *(uint64_u *)&local_1698[32] = 256;
            if (v44 != 0) {
                if (v44 >= 257) {
                    *(uint32_u *)&local_1698[32] = v44;
                }
                memcpy(local_1670, local_590, (uint64_t)v44 << 2);
                *(uint32_u *)&local_1698[36] = v44;
            }
            v45 = *(ptr_u *)&local_1768[24];
            v46 = *(v256_u *)v45;
            v47 = *(v256_u *)(v45 + 32);
            v48 = *(v256_u *)(v45 + 64);
            v49 = *(ptr_u *)&local_1768[16];
            *(v256_u *)&local_1670[1101] = *(v256_u *)(v45 + 77);
            *(v256_u *)&local_1670[1056] = v47;
            *(v256_u *)&local_1670[1024] = v46;
            v50 = *(v256_u *)v49;
            v51 = *(v256_u *)(v49 + 32);
            v52 = *(v256_u *)(v49 + 48);
            *(v256_u *)&local_1670[1088] = v48;
            *(v256_u *)&local_11f8[48] = v52;
            *(v256_u *)&local_11f8[32] = v51;
            *(v256_u *)local_11f8 = v50;
        }
        *(ptr_u *)local_1698 = local_11f8;
        v53 = (struct s_140b75570_32 *)a1->f0x360_64;
        if (__builtin_expect(!!(((v25 != 0) | local_1789) == 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(v53->f0x20_64 + 612)) == 0), 1)) {
                v54 = (uint64_t)local_e28;
            } else {
                v55 = (void *)sub_14010a570(local_1698);
                local_16e8 = v32;
                local_16d8 = v27;
                sub_140682df0(v55, &local_16d8, &local_16e8);
                v53 = (struct s_140b75570_32 *)a1->f0x360_64;
                v54 = (uint64_t)local_1698;
            }
        } else {
            v54 = (uint64_t)local_e28;
        }
        v56 = sub_144da28f0(v53->f0x9c_32);
        v57 = ((uint64_t)(uint8_t)v56 << 41) | *(uint64_u *)&local_1768[56];
        *(uint64_u *)(v54 + 1152) = *(uint64_u *)&local_1768[48];
        *(uint64_u *)(v54 + 1136) = v57;
        *(ptr_u *)(v54 + 1560) = v31;
        if (__builtin_expect(!!(*(uint32_u *)(v31 + 32) == 3), 0)) {
            sub_144e710b0(v31);
        }
        v58 = *(uint64_u *)v31;
        if (v58 == 0) {
            sub_144ec6720();
            v59 = *(uint16_u *)(v31 + 28);
            v60 = (uint32_t)v59 << 6;
            v61 = (struct s_140b75570_38 *)sub_144f97130(v60);
            if (v59 != 0 && v61 != NULL) {
                v62 = (void *)v61 + v60;
                v63 = v61;
                do {
                    *(v256_u *)((void *)v63 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v63 = v256(0, 0, 0, 0);
                    v63->f0x20_64 = 0xffffffff00000000;
                    v63->f0x28_16 = 0xffff;
                    v63 = (void *)v63 + 64;
                } while (v63 != v62);
            }
            *(ptr_u *)v31 = v61;
            sub_144ec6670();
            *(uint8_t *)(v31 + 36) = 1;
            v58 = *(uint64_u *)v31;
        }
        sub_144f65500(*(uint64_u *)v54, v58, *(uint16_u *)(v31 + 28), 0);
        *(ptr_u *)(*(uint64_u *)v54 + 16) = v31;
        *(uint64_u *)(v54 + 1144) = 0x800200;
        ((void (*)(FD_ANYARGS))sub_1400d0320)(v54, a1->f0x360_64, 0, 0);
        if (__builtin_expect(!!(local_1780 != 0), 0)) {
            sub_1400d0320(v54, local_1780, 0);
        }
        sub_1400d0610(v54, 1);
        *(uint64_u *)&local_1068[48] = 128;
        *(uint32_u *)&local_1080[12] = 0;
        v64 = *(uint64_u *)&local_1080[16];
        if (local_1778 != v64 && v64 != 0) {
            sub_144d9c130(v64);
        }
        *(uint32_u *)&local_1080[8] = 6;
        *(uint64_u *)&local_1080[16] = 0;
        sub_144f67c80(local_1698);
        *(uint64_u *)&local_7f8[48] = 128;
        *(uint32_u *)&local_810[12] = 0;
        v65 = *(uint64_u *)&local_810[16];
        if (local_1770 != v65 && v65 != 0) {
            sub_144d9c130(v65);
        }
        *(uint32_u *)&local_810[8] = 6;
        *(uint64_u *)&local_810[16] = 0;
        sub_144f67c80(local_e28);
        v25 = v25 + 1;
        v23 = as_u32(as_f32(v23) + as_f32((uint32_t)v12));
    } while (v25 < a1->f0x3a8_8);
    return;
}

uint64_t sub_140b75e70(struct s_140b75e70_0 *a1)
{
    uint64_t v1;

    v1 = sub_144eb3780(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return sub_144eb37f0(v1 + 64);
    }
    return 0;
}

float sub_140b75ea0(uint32_t a1)
{
    struct s_140b75ea0_32 *v1;
    struct s_140b75ea0_33 *v2;
    struct s_140b75ea0_34 *v3;
    float v4;

    v1 = (struct s_140b75ea0_32 *)sub_144d9f7c0(a1);
    v2 = (struct s_140b75ea0_33 *)sub_144e63d10(a1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_140b75ea0_34 *)v2->f0x928_64;
        if (v3 != NULL && v3->f0xc_8 == 3) {
            v4 = v3->f0x74_f32;
            if (v1 == NULL) {
                return v4 * 1.2f;
            }
            if (!(v1->f0x14a0_f32 > 2.0f)) {
                return v4 * 1.2f;
            }
            return v4 * 1.5f;
        }
    }
    if (v1 == NULL) {
        return 0.5f;
    }
    if (v1->f0x14a0_f32 > 1.5f) {
        return 1.0f;
    }
    return 0.5f;
}

void sub_140b75f30(struct s_140b75f30_0 *a1, void *a2)
{
    struct s_144e40a00_0 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v11;
    uint64_t v10;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(a1->f0x360_64 + 156));
    sub_140b76020(a1, &local_48);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        sub_144e40a00(v1, local_38);
        *(uint32_u *)&local_38[8] = 0;
        v2 = *(uint128_t *)local_38;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (as_f32((uint32_t)v5) > 1.0f) {
            v6 = rsqrtps(v5);
            v7 = v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
            *(uint128_t *)local_38 = v7;
            v8 = v_shuffle32x4(v_fmul32x4(v7, local_48), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
                v10 = (uint64_t)local_38;
                v11 = *(uint128_t *)v10;
                *(uint128_t *)a2 = v11;
                return;
            }
        }
        v10 = (uint64_t)&local_48;
        v11 = *(uint128_t *)v10;
        *(uint128_t *)a2 = v11;
        return;
    }
    v11 = local_48;
    *(uint128_t *)a2 = v11;
    return;
}

void sub_140b76020(struct s_140b76020_0 *a1, void *a2)
{
    struct s_140b76020_32 *v1;
    struct s_140b76020_33 *v2;
    uint32_t v3;
    uint128_t v4, v5, v6, v7, v9, v10, v11;
    void *v8;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_140b76020_32 *)a1->f0x360_64;
    v2 = (struct s_140b76020_33 *)sub_145033e90(sub_144d9f7c0(v1->f0x9c_32));
    local_48 = *(uint128_t *)v2;
    v3 = v2->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v3, 1,   &v4);
    v5 = cosf(v4);
    v6 = as_u128(sinf(v4)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = v_shuffle32x4(v_shuffle32x4(v6, v5, 0, 4, -1, -1), v6, 0, 1, -1, 4);
    *(uint128_t *)a2 = v7;
    v8 = (void *)a1 + 720;
    v9 = *(uint128_t *)v8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) == 0) {
        v9 = *(uint128_t *)v8;
        *(uint128_t *)v8 = *(uint128_t *)a2;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_140b74dd0)(v1,   &v10);
    local_68 = v9;
    local_78 = v7;
    v11 = (uint128_t)as_u32(as_f32((uint32_t)v10) * 4.0f);
    local_58 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    sub_145180510(a2, &local_58, &local_68, &local_78);
    *(uint128_t *)v8 = *(uint128_t *)a2;
    return;
}

int32_t sub_140b76130(struct s_140b76130_0 *a1, void *a2, uint128_t a3)
{
    uint64_t rbp;
    struct s_140b76130_32 *v1, *v6, *v20, *v30;
    uint32_t v2, v4, v7, v23, v28, v33, v34, v43;
    int8_t v3, v16, v18, v19, v24, v39, v44;
    struct s_140b76130_33 *v5;
    struct s_140b76130_34 *v8;
    struct s_140b76130_35 *v9;
    uint128_t v10, v14, v38;
    float v11, v13, v22, v26, v27;
    bool v12, v15, v29;
    struct s_140b76130_36 *v17;
    struct s_140b76130_37 *v21;
    uint64_t v25, v31, v35, v37, v40, v45;
    struct s_140b76130_38 *v32;
    struct s_140066b50_0 *v36;
    struct s_140b76130_40 *v41;
    struct s_140b76130_41 *v42;
    uint8_t local_b1;
    uint32_t local_b0;
    uint8_t local_ac[4];
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[12];

    if (__builtin_expect(!!((uint8_t)sub_140b766d0(*(uint32_u *)(a1->f0x360_64 + 156)) == 0), 0)) {
        if ((uint8_t)sub_140b76710(a1->f0x360_64, a1->f0x384_32) != 0) {
            return 0;
        }
    }
    v1 = (struct s_140b76130_32 *)a1->f0x360_64;
    v2 = v1->f0x9c_32;
    v3 = (uint8_t)sub_144f874e0(v2);
    if (__builtin_expect(!!(v3 != 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144ead8e0(v1, 0) != 0), 0)) {
            return (rbp & 0xffffffffffffff00) | 1;
        }
        v1 = (struct s_140b76130_32 *)a1->f0x360_64;
        v4 = v1->f0x9c_32;
    } else {
        v4 = v2;
    }
    v5 = (struct s_140b76130_33 *)sub_144fa1860(v4);
    if (__builtin_expect(!!(v5 != NULL && (v5->f0xe40_8 & 4) != 0), 0)) {
        if ((uint8_t)sub_144eadc30(v1) == 0) {
            return 0;
        }
    }
    if ((a1->f0x3c0_8 & 0x40) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140b768d0(a1) != 0), 0)) {
        return 0;
    }
    v6 = (struct s_140b76130_32 *)a1->f0x360_64;
    v7 = v6->f0x9c_32;
    v8 = (struct s_140b76130_34 *)sub_144d9f7c0(v7);
    v9 = (struct s_140b76130_35 *)sub_144e63d10(v7);
    v10 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32), (uint128_t)a1->f0x3ac_32, a3);
    if (__builtin_expect(!!(a2 != NULL && (a1->f0x3c1_8 & 0x10) != 0), 0)) {
        v11 = v9->f0xa48_f32;
        if (as_f32((uint32_t)v10) >= v11 + v11) {
            sub_140b74120(local_98, v6, v8);
            if (a1->f0x3b4_f32 - *(float_u *)&local_98[8] >= 0.15f) {
                *(uint8_t *)a2 = 1;
            }
        }
    }
    v12 = v8 == NULL;
    if (v12) {
        v13 = 100000000.0f;
        v14 = 0x4cbebc20;
    } else {
        v14 = sub_140b76970(v8);
        v13 = f32_max_x86(as_f32((uint32_t)v14), as_f32((uint32_t)sub_140529610(v8, 0)));
    }
    v15 = v9 == NULL;
    if (__builtin_expect(!!(v15), 0)) {
        v16 = 0;
    } else {
        v17 = (struct s_140b76130_36 *)v9->f0x928_64;
        v16 = v17->f0xc_8 == 3;
    }
    v18 = (as_f32((uint32_t)v10) > v13) | v16;
    v19 = v18;
    if ((uint8_t)sub_1452effe0(*(uint32_u *)(a1->f0x360_64 + 156), 0) == 0 && (v15 || (v9->f0x239_8 & 8) == 0)) {
        v20 = (struct s_140b76130_32 *)a1->f0x360_64;
        v21 = (struct s_140b76130_37 *)sub_144dd1230(v20->f0x9c_32);
        if (v21 != NULL) {
            v22 = v21->f0x44_f32;
            if (__builtin_expect(!!(v22 == 1.0f), 0)) {
                v23 = (rbp & 0xffffffffffffff00) | 1;
                if (((as_f32((uint32_t)v10) > as_f32((uint32_t)v14)) & v3) != 0) {
                    return v23;
                }
                if (((v18 ^ 1) | v3) == 0) {
                    return v23;
                }
            }
        }
        if (v12) {
            v24 = 0;
        } else {
            v25 = sub_144edcaf0(v8);
            if (*(float_u *)v25 > 0.0f) {
                v24 = v8->f0x1490_f32 > 0.4f;
            } else {
                v24 = 0;
            }
        }
        if (!(0.0f > as_f32((uint32_t)a3))) {
            v26 = as_f32((uint32_t)a3);
        } else if (v24 != 0) {
            v26 = a1->f0x36c_f32;
        } else {
            v26 = a1->f0x3ac_f32;
        }
        v27 = f32_max_x86(as_f32((uint32_t)v14), as_f32((uint32_t)sub_140f0b590(v20, 0, 0)));
        if (__builtin_expect(!!(v27 == -1.0f), 0)) {
            return 0;
        }
        if (__builtin_expect(!!(!(as_f32((uint32_t)v10) > as_f32((uint32_t)v14)) || as_f32((uint32_t)v10) > v27), 1)) {
            v28 = 0;
        } else {
            v28 = v26 > f32_max_x86(as_f32((uint32_t)v14), as_f32((uint32_t)sub_140f0b590(a1->f0x360_64, 1, 0)));
        }
        local_b1 = v18;
        v29 = as_f32((uint32_t)v10) > v27;
        if (v15) {
            v30 = (struct s_140b76130_32 *)a1->f0x360_64;
            *(uint32_u *)local_ac = 0;
        } else {
            v31 = sub_144fc6390(v9);
            v30 = (struct s_140b76130_32 *)a1->f0x360_64;
            if (__builtin_expect(!!((uint8_t)v31 == 0), 1)) {
                *(uint32_u *)local_ac = 0;
            } else {
                v32 = (struct s_140b76130_38 *)sub_144fdf400(v30->f0x9c_32);
                if (v32 == NULL) {
                    v33 = ((uint64_t)v32 & 0xffffffffffffff00) | 1;
                } else {
                    v33 = ((uint64_t)v32 & 0xffffffffffffff00) | (uint8_t)(v32->f0x5f44_16 == 0);
                }
                *(uint32_u *)local_ac = v33;
            }
        }
        v34 = v30->f0x9c_32;
        local_b0 = v28;
        v35 = sub_144e6ea40(v34);
        local_a0 = (uint64_t)v8;
        if (__builtin_expect(!!(v35 == 0), 0)) {
            v36 = NULL;
        } else {
            v36 = (struct s_140066b50_0 *)sub_144e6e9f0(v35);
        }
        v37 = sub_1405295a0(v34);
        local_a8 = sub_144fa1860(v34);
        if (v36 == NULL) {
            v38 = 0x3ecccccd;
            v39 = 0;
            rbp = local_b0;
        } else if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v30->f0x20_64 + 612)) == 0) {
            v38 = 0x3ecccccd;
            v39 = 0;
            rbp = local_b0;
        } else if ((v3 | ((uint8_t)sub_144da28f0(v34) ^ 1)) == 0) {
            if ((uint8_t)sub_144eadc30(v30) != 0) {
                v38 = 0x3ecccccd;
                v39 = 0;
                rbp = local_b0;
            } else if ((uint8_t)sub_140b766d0(*(uint32_u *)(a1->f0x360_64 + 156)) != 0) {
                v38 = 0x3ecccccd;
                v39 = 0;
                rbp = local_b0;
            } else {
                v40 = sub_140066b50(v36, 0x3f33ec53);
                v39 = 1;
                if (__builtin_expect(!!((uint8_t)v40 != 0), 0)) {
                    v38 = 0x3c23d70a;
                    rbp = local_b0;
                } else {
                    v41 = (struct s_140b76130_40 *)local_a0;
                    rbp = local_b0;
                    if (v41 == NULL || *(uint32_u *)&g_14abbef40 - v41->f0xe90_32 >= 100) {
                        if (v37 != 0) {
                            if ((uint8_t)sub_1405295c0(v37 + 16) != 0) {
                                v38 = 0x3c23d70a;
                                goto L_b41;
                            }
                        }
                        v42 = (struct s_140b76130_41 *)local_a8;
                        if (v42 == NULL) {
                            v38 = 0x3ecccccd;
                            v39 = 0;
                        } else {
                            v43 = (uint32_t)v42->f0xe40_64 & 4;
                            v38 = *(uint32_u *)(g_146178318 + v43);
                            v39 = v43 >> 2;
                        }
                    } else {
                        v38 = 0x3c23d70a;
                    }
                }
            }
        } else {
            v38 = 0x3ecccccd;
            v39 = 0;
            rbp = local_b0;
        }
    L_b41:
        v44 = v29 | (uint8_t)rbp;
        if (__builtin_expect(!!((uint8_t)sub_140b76770(a1, v38, 0, __noarg) != 0), 1)) {
            if (__builtin_expect(!!(v44 != 0), 0)) {
                return (rbp & 0xffffffffffffff00) | 1;
            }
            v19 = local_b1;
        } else {
            if ((v39 | ((v44 & *(uint8_t *)local_ac) ^ 1)) == 0) {
                return (rbp & 0xffffffffffffff00) | 1;
            }
            v19 = local_b1;
        }
    }
    v45 = sub_140b76770(a1, 0.1f, 0, __noarg);
    v23 = (rbp & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((v19 & ((a1->f0x3a4_32 != 2) & (uint8_t)v45)) != 0), 0)) {
        return v23;
    }
    if (__builtin_expect(!!(v15 || (v9->f0x234_8 & 0x40) == 0 || !(as_f32((uint32_t)v10) > as_f32((uint32_t)v14)) || (a1->f0x3c0_8 & 8) != 0), 0)) {
        return 0;
    }
    return v23;
}

int32_t sub_140b766d0(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        v2 = v1;
    } else {
        v2 = sub_140066b50(sub_144e6e9f0(v1), 0x115894f9);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != 0) & (uint8_t)v2);
}

int8_t sub_140b76710(struct s_140b76710_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;
    struct s_14004d4a0_0 *v4;
    uint8_t local_9;

    if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 < a2), 0)) {
        v1 = 1;
    } else {
        v2 = a1->f0x9c_32;
        if (sub_144d9f7c0(v2) != 0) {
            v3 = sub_144e6ea40(v2);
            if (v3 != 0) {
                v4 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v3);
                local_9 = 0;
                sub_14004d4a0(v4, 0xb01a324d, &local_9);
                return local_9 & 1;
            }
        }
        v1 = 0;
    }
    return v1 & 1;
}

int8_t sub_140b76770(struct s_140b76770_0 *a1, uint128_t a2, uint8_t a3, uint64_t a4)
{
    struct s_140b76770_32 *v1;
    uint32_t v2;
    struct s_140b74590_2 *v3;
    float v4, v5, v7;
    struct s_140b76770_33 *v6;
    uint128_t local_a8;
    uint32_t local_7c;
    uint8_t local_78[12];
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = (struct s_140b76770_32 *)a1->f0x360_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140b74590_2 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = a1->f0x3b4_f32;
    local_7c = as_u32(v4);
    if (!(v4 >= 100000000.0f)) {
        v5 = v4;
    } else {
        v6 = (struct s_140b76770_33 *)sub_144dd1230(v2);
        if (v6 == NULL || v6->f0x14_32 == 0) {
            v5 = v4;
            a4 = __clobbered_r9;
        } else {
            v7 = v6->f0x18_f32;
            if (__builtin_expect(!!(v7 > -100000000.0f), 0)) {
                local_7c = as_u32(v7);
                v5 = v7;
                a4 = __clobbered_r9;
            } else {
                v5 = v4;
                a4 = __clobbered_r9;
            }
        }
    }
    if (__builtin_expect(!!(v5 >= 100000000.0f), 0)) {
        if (__builtin_expect(!!(a3 == 0), 1)) {
            return 0;
        }
        sub_145362750(local_78);
        local_68 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_68, local_58);
        local_a8 = 0;
        if ((uint32_t)sub_144f413e0(local_58, &local_7c, 2, (a4 & 0xffffffffffffff00) | 1, __unset(stack_28), __unset(stack_30), 1, local_78, 0) == 0) {
            return 0;
        }
        v1 = (struct s_140b76770_32 *)a1->f0x360_64;
    }
    sub_140b74120(local_78, v1, v3);
    return as_f32((uint32_t)a2) > *(float_u *)&local_78[8] - as_f32(local_7c);
}

int8_t sub_140b768d0(struct s_140b768d0_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;
    uint128_t v4, v5;
    uint128_t local_18;

    v1 = (void *)a1->f0x360_64;
    if (v1 == NULL || (int32_t)a1->f0x3a0_32 < 2) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)&g_14abbef40;
        if (__builtin_expect(!!(v3 - a1->f0x394_32 < 200), 0)) {
            v2 = ((uint64_t)v3 & 0xffffffffffffff00) | (a1->f0x3c1_8 >> 7);
        } else {
            a1->f0x394_32 = v3;
            v4 = *(uint128_t *)(v1 + 112);
            v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_18 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
            v2 = sub_140a28be0(&local_18, 137);
            a1->f0x3c1_8 = (a1->f0x3c1_8 & 0x7f) | ((uint8_t)v2 << 7);
        }
    }
    return v2;
}

float sub_140b76970(struct s_140b76970_0 *a1)
{
    void *v1;
    uint128_t v2, v5;
    float v3, v4;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 612)) == 0) {
        return sub_140f0b590(v1, 0, 0);
    }
    ((void (*)(FD_ANYARGS))sub_140529240)(*(uint32_u *)(v1 + 156),   &v2);
    if (!(*(float_u *)sub_144edcaf0(a1) > 0.0f)) {
        if ((uint8_t)sub_144eadc30(v1) == 0) {
            v3 = 0.64f;
            v4 = v3 + as_f32((uint32_t)v2);
            ((uint128_t (*)(FD_ANYARGS))sub_1452f0250)(__noarg, __noarg, 0,   &v5);
            return v4 * as_f32((uint32_t)v5);
        }
    }
    v3 = 0.45f;
    v4 = v3 + as_f32((uint32_t)v2);
    ((uint128_t (*)(FD_ANYARGS))sub_1452f0250)(__noarg, __noarg, 0,   &v5);
    return v4 * as_f32((uint32_t)v5);
}

void sub_140b76a30(struct s_140b76a30_0 *a1, void *a2)
{
    struct s_140b76a30_32 *v1;
    uint32_t v2, v13, v20, v21, v22, v23, v24, v27;
    struct s_140b76a30_33 *v3;
    uint8_t v4, v8, v9, v30;
    struct s_144fb8950_0 *v5;
    struct s_140b74590_2 *v6;
    uint64_t v7, v31;
    uint128_t v10, v12, v14, v15, v17;
    void *v11;
    float v16, v19, v25;
    bool v18, v26, v28, v29;
    uint8_t local_c1;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    a1->f0x3c0_8 = a1->f0x3c0_8 & 0xfe;
    v1 = (struct s_140b76a30_32 *)a1->f0x360_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140b76a30_33 *)sub_144e63d10(v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v4 = v3->f0xb79_8;
    if (__builtin_expect(!!((v4 & 2) != 0), 1)) {
        return;
    }
    if ((v4 & 1) != 0) {
        return;
    }
    v5 = (struct s_144fb8950_0 *)sub_144fab120(v2);
    v6 = (struct s_140b74590_2 *)sub_144d9f7c0(v2);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v7 = sub_1439884d0(v5);
        v8 = (uint8_t)sub_140066da0(v5);
        v9 = (uint8_t)v7 & v8;
        if (v8 != 0) {
            v10 = 0;
        } else {
            v10 = 0x4cbebc20;
        }
        if (v9 == 1) {
            v11 = (void *)v3->f0x928_64;
            if (v11 == NULL) {
                v10 = 0x3f000000;
            } else {
                v10 = VCALL(v11, 5)(v11);
                v1 = (struct s_140b76a30_32 *)a1->f0x360_64;
            }
        }
    } else {
        v10 = 0x3f000000;
    }
    local_a8 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_a8, &local_b8);
    sub_140b74120(&local_68, v1, v6);
    v12 = local_68;
    if (a2 != NULL) {
        v12 = v_fadd32x4(v_fsub32x4(v12, local_b8), *(uint128_u *)a2);
    }
    v13 = v3->f0x234_32;
    local_bc = 0x4cbebc20;
    local_c0 = 0x4cbebc20;
    local_78 = v12;
    sub_140b76d40(a1->f0x360_64, &local_78, &local_bc, &local_c0);
    v14 = local_bc;
    local_88 = v12;
    ((__regs_t (*)(FD_ANYARGS))sub_140b76e10)(&local_88, v14, 0, 0,   &v15);
    v16 = as_f32(local_bc);
    v17 = v_shuffle64x2(v12, v12, 1, 2);
    v18 = !(100000000.0f > v16);
    if (__builtin_expect(!!(v18 || !(v16 >= as_f32((uint32_t)v17))), 1)) {
        v19 = as_f32(local_c0);
        if (__builtin_expect(!!(!(100000000.0f > v19)), 1)) {
            v20 = 0;
        } else {
            v20 = v19 >= as_f32((uint32_t)v17);
        }
    } else {
        v20 = 1;
    }
    v21 = v13 & 0x40;
    if (!v18) {
        if (__builtin_expect(!!(v16 - as_f32((uint32_t)v10) > as_f32((uint32_t)v17)), 1)) {
            local_c1 = 0;
            v22 = 1;
            v23 = 0;
            v24 = 1;
            goto L_b15;
        }
    }
    v25 = as_f32(local_c0);
    if (__builtin_expect(!!(100000000.0f > v25), 1)) {
        if (v25 - as_f32((uint32_t)v10) > as_f32((uint32_t)v17)) {
            local_c1 = 0;
            v22 = 1;
            v23 = 0;
            v24 = 1;
            goto L_b15;
        }
    }
    local_c1 = 0;
    v22 = (uint8_t)sub_140b76130(a1, &local_c1, v15);
    v23 = local_c1;
    v24 = 0;
L_b15:
    v26 = v21 != 0;
    v27 = (v22 & v20) | v23;
    v28 = v27 != 0;
    v29 = (v24 | v23) != 0;
    v30 = v29;
    a1->f0x3c0_8 = (a1->f0x3c0_8 & 0xfe) | ((v27 == 0) & v26);
    v3->f0x234_32 = ((uint32_t)v28 << 6) | ((v3->f0x234_32 & 0xf7ffffbf) | (v21 << 21));
    if (v28) {
        sub_144e40a00(v3, local_98);
        sub_1456f2620(a1->f0x360_64, local_98, __noarg);
    } else {
        if (!v26) {
            a1->f0x3c0_8 = a1->f0x3c0_8 & 0xfe;
            return;
        }
        sub_1456f2c80(a1->f0x360_64, 0);
        v31 = sub_144ead8e0(a1->f0x360_64, 0);
        if (v29 || (uint8_t)v31 == 0) {
            a1->f0x3c0_8 = a1->f0x3c0_8 & 0xfe;
            return;
        }
        v30 = 0;
    }
    sub_1456f2ab0(a1->f0x360_64, v30);
    a1->f0x3c0_8 = a1->f0x3c0_8 & 0xfe;
    return;
}

void sub_140b76d40(struct s_140b76d40_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2;
    uint128_t local_98;
    uint8_t local_88[40];
    uint8_t local_50[48];

    if (a1 == NULL) {
        v1 = a4;
    } else {
        v2 = sub_144dd1230(a1->f0x9c_32);
        if (v2 != 0) {
            *(uint128_t *)local_88 = *(uint128_t *)a2;
            *(uint64_u *)&local_88[16] = 0x3e4ccccd00000002;
            *(uint64_u *)&local_50[16] = 0;
            *(uint64_u *)local_50 = a3;
            *(uint64_u *)&local_50[8] = a4;
            *(uint64_u *)&local_50[40] = 0;
            *(uint128_u *)&local_88[24] = 0;
            *(uint128_u *)&local_50[24] = 0;
            sub_1453325c0(v2 + 16, local_88, local_50);
            return;
        }
        v1 = __clobbered_r9;
    }
    sub_145362750(local_88);
    local_98 = *(uint128_t *)a2;
    sub_144f413e0(&local_98, a3, 2, (v1 & 0xffffffffffffff00) | 1, 0, a4, 1, local_88, 0);
    return;
}

__regs_t sub_140b76e10(struct s_140b76e10_0 *a1, uint128_t a2, struct s_1400d0320_1 *a3, uint32_t a4)
{
    uint64_t rax;
    bool v1;
    uint128_t v2, v3, v4, v14;
    uint32_t v5;
    uint64_t v6, v15;
    v256_t v7, v8, v9, v10, v11, v12;
    void *v13;
    uint8_t local_e68[48];
    uint128_t local_e28;
    uint8_t local_e18[32];
    uint8_t local_df8[40];
    uint8_t local_dd0[1256];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)a2), 100000000.0f) && !f32_unordered(as_f32((uint32_t)a2), 100000000.0f)), 1)) {
        return __regs(  rax,   0xbf800000);
    }
    v1 = f32_unordered(as_f32((uint32_t)a2), -100000000.0f);
    if (!f32_lessgreater(as_f32((uint32_t)a2), -100000000.0f) && !v1) {
        return __regs(  rax,   0xbf800000);
    }
    v2 = a1->f0x0_64;
    v3 = v_shuffle32x4(v_shuffle32x4(v2, insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2) + 1.0f, 1.0f + a1->f0x8_f32)), 0, 32), 0, 1, 4, 3), v2, 0, 1, 2, 4);
    sub_144f7ac60(local_8e8);
    v4 = v_fmuladd32x4(u128(0xc2480000c2480000, 0xc2480000c2480000), *(uint128_u *)local_8e8, v3);
    *(v256_u *)&local_e68[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_e68 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_e68[32] = 0xffffffff00000000;
    *(uint16_u *)&local_e68[40] = 0xffff;
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_144f63ee0(local_df8);
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8e8, local_df8, 1296);
    } else {
        v5 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 2;
            if (v5 >= 257) {
                *(uint32_u *)&local_8e8[32] = v5;
            }
            memcpy(local_8c0, local_dd0, v6);
            *(uint32_u *)&local_8e8[36] = v5;
        }
        v7 = *(v256_u *)&local_dd0[1056];
        v8 = *(v256_u *)&local_dd0[1088];
        v9 = *(v256_u *)&local_dd0[1024];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_dd0[1101];
        *(v256_u *)&local_8c0[1088] = v8;
        *(v256_u *)&local_8c0[1056] = v7;
        v10 = *(v256_u *)&local_dd0[1144];
        v11 = *(v256_u *)&local_dd0[1176];
        *(v256_u *)&local_8c0[1024] = v9;
        *(v256_u *)local_448 = v10;
        *(v256_u *)&local_448[32] = v11;
        v12 = *(v256_u *)&local_dd0[1224];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_dd0[1208];
        *(v256_u *)&local_448[80] = v12;
    }
    *(ptr_u *)local_df8 = local_e68;
    *(uint128_u *)&local_df8[8] = 0;
    *(uint64_u *)&local_df8[24] = 0x1ffffffff;
    *(uint32_u *)&local_df8[32] = 0;
    *(ptr_u *)local_8e8 = local_448;
    *(uint8_t *)&local_df8[36] = 0;
    v13 = (void *)sub_144febb80(local_8e8);
    *(uint128_t *)local_e18 = v3;
    *(uint128_t *)&local_e18[16] = v4;
    local_e28 = u128(0x3e19999a3e19999a, 0x3e19999a3e19999a);
    sub_1453159b0(v13, local_e18, &local_e28);
    *(uint64_u *)&local_8c0[1096] = (uint8_t)a4 != 0 ? (uint64_t)4 : 0x20000c4;
    *(uint64_u *)&local_8c0[1112] = 0x88040000;
    *(ptr_u *)&local_448[376] = local_df8;
    sub_144f65500(*(uint64_u *)local_8e8, local_e68, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = local_df8;
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        ((void (*)(FD_ANYARGS))sub_144f64030)(local_8e8, a3, 0, 0);
    }
    if ((uint8_t)sub_1400d0610(local_8e8, 0) != 0) {
        v14 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)a2) - *(float_u *)(*(uint64_u *)local_df8 + 8)));
    } else {
        v14 = (uint128_t)(uint32_t)-(int32_t)(a1->f0x8_f32 < as_f32((uint32_t)a2)) & 0x42480000;
    }
    sub_144e510e0(local_df8);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v15 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v15 && v15 != 0), 1)) {
        sub_144d9c130(v15);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    ((void (*)(FD_ANYARGS))sub_144f67c80)(local_8e8,   &rax);
    return __regs(  rax,   v14);
}

void sub_140b77200(struct s_140b77200_0 *a1)
{
    uint8_t v1, v5, v6, v21, v25, v31, v45, v52, v96, v113, v115, v116, v117;
    uint128_t v2, v7, v8, v17, v18, v19, v22, v27, v29, v30, v32, v33, v36, v37, v46, v47, v48, v49, v53,
        v54, v56, v57, v59, v60, v61, v62, v63, v65, v66, v67, v68, v69, v70, v71, v72, v77, v83, v84,
        v85, v86, v87, v89, v92, v93, v94, v95, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v109, v110, v111, v114, v118, v119, v120, v121;
    uint32_t v3, v4, v12, v13, v14, v23, v28, v34, v35, v44, v51, v74, v75, v78, v80, v82, v91;
    uint64_t v9, v11, v20, v38, v39, v40, v41, v81, v88, v90, v108;
    struct s_140b77200_0 *v10;
    float v15, v24, v26, v42, v43, v73, v76, v112;
    struct s_140b77200_33 *v16;
    struct s_140b77200_32 *v50, *v55;
    void *v58, *v64, *v79, *v97;
    uint8_t local_658[80];
    uint8_t local_608[32];
    uint8_t local_5e8[16];
    uint32_t local_5d8;
    uint8_t local_5d4[12];
    uint8_t local_5c8[16];
    uint8_t local_5b8[16];
    uint8_t local_5a8[273];
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint8_t local_458[129];
    uint8_t local_3c0[8];
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint8_t local_338[16];
    uint8_t local_328[16];
    uint8_t local_318[16];
    uint8_t local_308[16];
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[256];

    *(uint128_t *)&local_5a8[160] = 0;
    *(uint8_t *)&local_5a8[176] = 0;
    *(uint128_t *)&local_5a8[192] = 0;
    *(uint8_t *)&local_5a8[208] = 0;
    *(uint128_t *)&local_5a8[224] = 0;
    *(uint8_t *)&local_5a8[240] = 0;
    *(uint128_t *)&local_5a8[256] = 0;
    *(uint8_t *)&local_5a8[272] = 0;
    *(uint8_t *)&local_458[32] = 0;
    *(uint128_t *)&local_458[16] = 0;
    *(uint128_t *)&local_458[48] = 0;
    *(uint8_t *)&local_458[64] = 0;
    *(uint128_t *)&local_458[80] = 0;
    *(uint8_t *)&local_458[96] = 0;
    *(uint128_t *)&local_458[112] = 0;
    *(uint8_t *)&local_458[128] = 0;
    *(uint8_t *)&local_5a8[48] = 0;
    *(uint128_t *)&local_5a8[32] = 0;
    *(uint128_t *)&local_5a8[64] = 0;
    *(uint8_t *)&local_5a8[80] = 0;
    *(uint128_t *)&local_5a8[96] = 0;
    *(uint8_t *)&local_5a8[112] = 0;
    *(uint128_t *)&local_5a8[128] = 0;
    *(uint8_t *)&local_5a8[144] = 0;
    sub_140b78b80(a1);
    if (__builtin_expect(!!((a1->f0x3c0_8 & 8) == 0), 0)) {
        v1 = 1;
    } else {
        v1 = a1->f0x3a8_32;
    }
    sub_144f414d0(local_1b8);
    if (v1 == 0) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
    } else {
        *(uint64_u *)&local_658[72] = sub_144dd1230(*(uint32_u *)(a1->f0x360_64 + 156));
        *(uint64_u *)&local_5d4[4] = v1;
        v9 = (uint32_t)v1 << 5;
        v10 = a1;
        v11 = 0;
        do {
            v12 = v10->f0x30_32;
            v13 = v10->f0x34_32;
            v14 = v10->f0x3c_32;
            local_468 = *(uint128_t *)(a1->f0x360_64 + 112);
            sub_144dc3790(&local_468, local_5a8);
            v15 = 1.0f + *(float_u *)&local_5a8[8];
            *(uint32_u *)local_5e8 = 0xccbebc20;
            *(uint32_u *)local_608 = 0xccbebc20;
            sub_145362750(local_5a8);
            *(uint32_u *)local_5b8 = v12;
            *(uint32_u *)&local_5b8[4] = v13;
            *(float_u *)&local_5b8[8] = v15;
            *(uint32_u *)&local_5b8[12] = v14;
            if ((uint32_t)sub_145362760(local_1b8, local_5b8, local_5e8, 2, 1, 0, local_608, 0, local_5a8) == 0) {
                v16 = *(ptr_u *)&local_658[72];
                if (v16 == NULL || v16->f0x14_32 == 0) {
                    v17 = 0xccbebc20;
                } else {
                    v17 = v16->f0x18_32;
                }
                *(uint32_u *)local_608 = v17;
                *(uint32_u *)local_5e8 = v17;
                v18 = v17;
            } else {
                v17 = *(uint32_u *)local_5e8;
                v18 = *(uint32_u *)local_608;
            }
            v19 = v_shuffle32x4((uint128_t)v12, (uint128_t)v13, 0, 4, 2, 3);
            *(uint32_u *)local_5c8 = v12;
            *(uint32_u *)&local_5c8[4] = v13;
            *(float_u *)&local_5c8[8] = v15;
            *(uint32_u *)&local_5c8[12] = v14;
            v20 = (uint64_t)local_658 + v11;
            *(uint8_t *)(v20 + 352) = f32_lessgreater(as_f32((uint32_t)v17), -100000000.0f) | f32_unordered(as_f32((uint32_t)v17), -100000000.0f);
            *(uint128_t *)(v20 + 336) = v_shuffle32x4(v_shuffle32x4(v19, v17, 0, 1, 4, 3), (uint128_t)v12, 0, 1, 2, 4);
            *(uint8_t *)(v20 + 544) = f32_lessgreater(as_f32((uint32_t)v18), -100000000.0f) | f32_unordered(as_f32((uint32_t)v18), -100000000.0f);
            *(uint128_t *)(v20 + 528) = v_shuffle32x4(v_shuffle32x4(v19, v18, 0, 1, 4, 3), (uint128_t)v12, 0, 1, 2, 4);
            sub_140b78750(a1, local_5a8, v10, local_5c8, (uint32_t)v17, v11 == 0);
            *(v256_u *)(v20 + 208) = *(v256_u *)local_5a8;
            v11 = v11 + 32;
            v10 = (void *)v10 + 96;
        } while (v9 != v11);
        v21 = *(uint8_t *)&local_5a8[176];
        if (__builtin_expect(!!(v21 != 1), 0)) {
            v22 = 0;
            v3 = 0;
            v23 = 0;
        } else {
            v24 = *(float_u *)&local_5a8[168];
            if (*(uint8_t *)&local_5a8[48] != 1) {
                v22 = 0;
                v3 = 1;
                v23 = 0;
            } else {
                v22 = (uint128_t)as_u32(f32_max_x86(0.0f, v24 - *(float_u *)&local_5a8[40]));
                v3 = 1;
                v23 = 1;
            }
        }
        v25 = *(uint8_t *)&local_458[32];
        v6 = v25;
        if (v25 != 1) {
            v4 = 0;
        } else {
            v26 = *(float_u *)&local_458[24];
            if (*(uint8_t *)&local_5a8[48] == 1) {
                v27 = (uint128_t)as_u32(f32_max_x86(0.0f, v26 - *(float_u *)&local_5a8[40]));
                if (v1 == 1) {
                    v28 = 1;
                    v29 = v_shuffle32x4(v22, v27, 0, 4, 2, 3);
                    v4 = 1;
                    v5 = v21;
                    v7 = 0;
                    v8 = 0;
                    v30 = insert128((uint128_t)v23, v28, 32, 32);
                    v2 = ~v_eq32x4(v30, 0) & v_fdiv32x4(v29, v_sitof32x4(v30));
                    goto L_b29;
                }
                v31 = *(uint8_t *)&local_5a8[80];
                *(uint32_u *)&local_608[28] = v21;
                if (v31 != 1) {
                    *(uint32_u *)&local_658[72] = 1;
                    v7 = 0;
                } else {
                    v32 = *(uint128_t *)&local_5a8[32];
                    v33 = *(uint128_t *)&local_5a8[64];
                    *(uint32_u *)&local_658[72] = 1;
                    local_238 = v33;
                    local_228 = v32;
                    sub_140b78430(local_5a8, &local_228, &local_238);
                    v7 = *(uint128_t *)local_5a8;
                }
                v34 = 1;
                goto L_b16;
            }
            v4 = 1;
        }
        if (__builtin_expect(!!(v1 == 1), 0)) {
            v35 = 0;
            v36 = v_shuffle32x4(0, v22, 4, 1, 2, 3);
            v5 = v21;
            v7 = 0;
            v8 = 0;
            v37 = insert128((uint128_t)v23, v35, 32, 32);
            v2 = ~v_eq32x4(v37, 0) & v_fdiv32x4(v36, v_sitof32x4(v37));
            goto L_b29;
        }
        *(uint32_u *)&local_658[72] = v4;
        *(uint32_u *)&local_608[28] = v21;
        v7 = 0;
        v34 = 0;
        v27 = 0;
    L_b16:
        v38 = 1 - *(uint64_u *)&local_5d4[4];
        v39 = 40;
        v40 = 2;
        v8 = v7;
        for (;;) {
            v41 = (uint64_t)local_658 + v39;
            if (*(uint8_t *)(v41 + 344) == 1) {
                v42 = *(float_u *)(v41 + 336);
                v3 = v3 + 1;
                if (*(uint8_t *)(v41 + 216) == 1) {
                    v23 = v23 + 1;
                    v22 = (uint128_t)as_u32(f32_max_x86(0.0f, v42 - *(float_u *)(v41 + 208)) + as_f32((uint32_t)v22));
                }
            }
            if (*(uint8_t *)(v41 + 536) != 1) goto continue_b26;
            v43 = *(float_u *)(v41 + 528);
            *(uint32_u *)&local_658[72] = *(uint32_u *)&local_658[72] + 1;
            if (*(uint8_t *)(v41 + 216) != 1) goto continue_b26;
            v44 = v34 + 1;
            v27 = (uint128_t)as_u32(f32_max_x86(0.0f, v43 - *(float_u *)(v41 + 208)) + as_f32((uint32_t)v27));
            if (v40 >= *(uint64_u *)&local_5d4[4]) {
                v34 = v44;
                goto continue_b26;
            }
            v45 = *(uint8_t *)(v41 + 248);
            *(uint32_u *)&local_608[16] = v3;
            *(uint32_u *)&local_608[24] = v44;
            *(uint32_u *)&local_608[20] = v23;
            if (v45 == 1) {
                v46 = *(uint128_t *)(v41 + 200);
                local_488 = *(uint128_t *)(v41 + 232);
                local_478 = v46;
                sub_140b78430(local_5a8, &local_478, &local_488);
                v8 = v_fadd32x4(v8, *(uint128_u *)local_5a8);
            }
            v3 = *(uint32_u *)&local_608[16];
            v23 = *(uint32_u *)&local_608[20];
            v34 = *(uint32_u *)&local_608[24];
        continue_b26:
            if (__builtin_expect(!!(v38 + v40 != 1), 0)) {
                v39 = v39 + 32;
                v40 = v40 + 1;
            } else {
                break;
            }
        }
        v47 = v_shuffle32x4(v22, v27, 0, 4, 2, 3);
        v4 = *(uint32_u *)&local_658[72];
        v5 = *(uint32_u *)&local_608[28];
        v48 = insert128((uint128_t)v23, v34, 32, 32);
        v2 = ~v_eq32x4(v48, 0) & v_fdiv32x4(v47, v_sitof32x4(v48));
    }
L_b29:
    a1->f0x368_32 = (uint32_t)sub_140b78300(a1, a1->f0x368_32, v2, (a1->f0x3c0_8 & 8) >> 3);
    v49 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
    a1->f0x36c_32 = (uint32_t)sub_140b78300(a1, a1->f0x36c_32, v49, (a1->f0x3c0_8 & 8) >> 3);
    v50 = (struct s_140b77200_32 *)a1->f0x360_64;
    v51 = a1->f0x3a0_32;
    v52 = (a1->f0x3c0_8 & 8) >> 3;
    ((__regs_t (*)(FD_ANYARGS))sub_140b78390)(v50, v51, a1->f0x370_32, __noarg, v52,   &v53);
    a1->f0x370_32 = v53;
    ((__regs_t (*)(FD_ANYARGS))sub_140b78390)(v50, v51, a1->f0x374_32, __noarg, v52,   &v54);
    a1->f0x374_32 = v54;
    sub_140b74120(local_5a8, v50, sub_144d9f7c0(v50->f0x9c_32));
    sub_140b75f30(a1, local_5e8);
    v55 = (struct s_140b77200_32 *)a1->f0x360_64;
    v56 = sub_140b75ea0(v55->f0x9c_32);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) != 0) {
        v57 = *(uint128_t *)local_5e8;
        local_258 = v7;
        local_248 = v57;
        a1->f0x354_32 = (uint32_t)sub_144fc5fd0(&local_248, &local_258);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) == 0) {
        sub_144f7ac60(&local_1c8);
        v58 = (void *)a1 + 816;
        v59 = *(uint128_t *)v58;
        ((__regs_t (*)(FD_ANYARGS))sub_140b74dd0)(v55,   &v60);
        v61 = local_1c8;
        v62 = (uint32_t)v60;
        local_2c8 = v59;
        local_2b8 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
        local_2d8 = v61;
        sub_145180510(local_608, &local_2b8, &local_2c8, &local_2d8);
        *(uint128_t *)&a1->f0x340_64 = *(uint128_t *)local_608;
        v63 = *(uint128_t *)local_5e8;
        local_2f8 = a1->f0x340_64;
        local_2e8 = v63;
        a1->f0x350_32 = (uint32_t)sub_144fc5fd0(&local_2e8, &local_2f8);
        sub_144f7ac60(local_608);
        *(uint128_t *)v58 = *(uint128_t *)local_608;
        a1->f0x3a4_32 = 0;
    } else {
        v64 = (void *)a1 + 816;
        v65 = *(uint128_t *)v64;
        v66 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = rsqrtps(v68);
        v70 = v_fcmp_olt32x4(0, v68) & v_fmul32x4(v8, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69));
        ((__regs_t (*)(FD_ANYARGS))sub_140b74dd0)(v55,   &v71);
        v72 = (uint32_t)v71;
        local_278 = v65;
        local_268 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
        local_288 = v70;
        sub_145180510(local_608, &local_268, &local_278, &local_288);
        *(uint128_t *)&a1->f0x340_64 = *(uint128_t *)local_608;
        *(uint128_t *)v64 = v70;
        v63 = *(uint128_t *)local_5e8;
        local_2a8 = a1->f0x340_64;
        local_298 = v63;
        v73 = as_f32((uint32_t)sub_144fc5fd0(&local_298, &local_2a8));
        a1->f0x350_f32 = v73;
        if (__builtin_expect(!!(!(0.1f > f32_max_x86(as_f32(as_u32(v73) ^ 0x80000000), v73))), 1)) {
            if (!(v73 > 0.0f)) {
                a1->f0x3a4_32 = 1;
            } else {
                a1->f0x3a4_32 = 2;
            }
        } else {
            a1->f0x3a4_32 = 0;
        }
    }
    a1->f0x3ac_32 = 0;
    if (*(uint8_t *)&local_5a8[48] != 1) {
        a1->f0x3b0_32 = 0;
        v74 = *(uint32_u *)&local_5a8[168];
        if (v5 != 0) {
            v75 = v74;
        } else {
            v75 = 0x4cbebc20;
        }
        a1->f0x3b4_32 = v75;
        if (v6 == 0) {
            v76 = 100000000.0f;
            v77 = v74;
        } else {
            v76 = *(float_u *)&local_458[24];
            v77 = v74;
        }
    } else {
        if (v5 != 0) {
            a1->f0x3ac_f32 = f32_max_x86(0.0f, *(float_u *)&local_5a8[168] - *(float_u *)&local_5a8[40]);
        }
        a1->f0x3b0_32 = 0;
        if (v6 == 0) {
            v78 = *(uint32_u *)&local_5a8[168];
            if (v5 != 0) {
                v76 = 100000000.0f;
                v77 = v78;
            } else {
                v76 = 100000000.0f;
                v77 = v78;
                v78 = 0x4cbebc20;
            }
        } else {
            v76 = *(float_u *)&local_458[24];
            a1->f0x3b0_f32 = f32_max_x86(0.0f, v76 - *(float_u *)&local_5a8[40]);
            v78 = *(uint32_u *)&local_5a8[168];
            if (v5 != 0) {
                v77 = v78;
            } else {
                v77 = v78;
                v78 = 0x4cbebc20;
            }
        }
        a1->f0x3b4_32 = v78;
    }
    a1->f0x3b8_f32 = v76;
    sub_144f7ac60(local_608);
    v79 = (void *)a1 + 752;
    *(uint128_t *)v79 = *(uint128_t *)local_608;
    local_1d8 = *(uint128_t *)((void *)a1 + 768);
    if (__builtin_expect(!!(!(as_f32((uint32_t)sub_144fc5f20(v55, &local_1d8)) >= 0.0f) || *(uint8_t *)&local_5a8[208] != 1 || *(uint8_t *)&local_5a8[240] != 1), 1)) {
        if (v5 == 0) {
            v80 = a1->f0x3a0_32;
            v81 = __clobbered_rax;
            goto L_b52;
        }
        v82 = a1->f0x3a0_32;
        if (*(uint8_t *)&local_5a8[208] != 1) {
            v80 = v82;
            v81 = __clobbered_rax;
            goto L_b52;
        }
        v83 = *(uint128_t *)local_5a8;
        v81 = v82 == 1;
        v84 = *(uint32_u *)(g_14616c7b8 + (v81 << 2));
        v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
        v86 = (uint128_t)as_u32(as_f32((uint32_t)v85) + as_f32((uint32_t)v56));
        v87 = v_shuffle32x4(v_fmuladd32x4(v63, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v83), (uint128_t)*(uint32_u *)&local_5a8[200], 0, 1, 4, 3);
        v88 = (uint64_t)local_338;
        v89 = v_shuffle32x4(v_fmuladd32x4(v85, v63, v83), v77, 0, 1, 4, 3);
        v90 = (uint64_t)local_328;
        v80 = v82;
    } else {
        v92 = *(uint128_t *)local_5a8;
        v91 = a1->f0x3a0_32;
        v81 = v91 == 1;
        v93 = *(uint32_u *)(g_14616c7b8 + (v81 << 2));
        v94 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
        v95 = (uint128_t)as_u32(as_f32((uint32_t)v94) + as_f32((uint32_t)v56));
        v87 = v_shuffle32x4(v_fmuladd32x4(v63, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v92), (uint128_t)*(uint32_u *)&local_5a8[232], 0, 1, 4, 3);
        v88 = (uint64_t)local_318;
        v89 = v_shuffle32x4(v_fmuladd32x4(v94, v63, v92), (uint128_t)*(uint32_u *)&local_5a8[200], 0, 1, 4, 3);
        v90 = (uint64_t)local_308;
        v80 = v91;
    }
    *(uint128_t *)v88 = v87;
    *(uint128_t *)v90 = v89;
    sub_140b78430(local_608, v90, v88);
    *(uint128_t *)v79 = *(uint128_t *)local_608;
L_b52:
    sub_144f7ac60(local_608);
    v96 = v80 == 3;
    v97 = (void *)a1 + 784;
    *(uint128_t *)v97 = *(uint128_t *)local_608;
    if (__builtin_expect(!!((v5 & v96) == 1), 0)) {
        local_348 = *(uint128_t *)((void *)v55 + 112);
        sub_144dc3790(&local_348, local_608);
        v98 = *(uint128_t *)local_608;
        v99 = v_shuffle32x4(v98, v77, 0, 1, 4, 3);
        v100 = v_shuffle32x4(v99, v98, 0, 1, 2, 4);
        v101 = v_fmul32x4(v63, v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(v99, v99)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)));
        v102 = v_fmul32x4(v63, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v103 = v_shuffle32x4(v101, v101, 1, 0, 7, 7);
        v104 = v_fadd32x4(v102, v103);
        v105 = (uint128_t)as_u32(as_f32((uint32_t)v56) + 0.15f);
        v106 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v103, v102), v104, 0, 4, 1, 5), v_shuffle32x4(v63, v104, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4(v105, v105, 0, 0, 0, 0));
        v107 = v_fadd32x4(v106, v100);
        sub_145362750(local_458);
        local_1e8 = v107;
        *(uint128_u *)&local_658[40] = 0;
        v108 = sub_145362760(local_1b8, &local_1e8, local_5d4, 2, 1, *(uint64_u *)&local_658[40], *(uint64_u *)&local_658[48], 0, local_458);
        if ((uint32_t)v108 == 0) {
        } else {
            v109 = v_fsub32x4(v100, v106);
            sub_145362750(local_3c0);
            local_1f8 = v109;
            *(uint128_u *)&local_658[40] = 0;
            v108 = sub_145362760(local_1b8, &local_1f8, &local_5d8, 2, 1, *(uint64_u *)&local_658[40], *(uint64_u *)&local_658[48], 0, local_3c0);
            if ((uint32_t)v108 == 0) {
            } else {
                v110 = v_shuffle32x4(v107, (uint128_t)*(uint32_u *)local_5d4, 0, 1, 4, 3);
                local_368 = v_shuffle32x4(v109, (uint128_t)local_5d8, 0, 1, 4, 3);
                local_358 = v100;
                sub_140b78430(&local_208, &local_358, &local_368);
                local_388 = v100;
                local_378 = v110;
                sub_140b78430(&local_218, &local_378, &local_388);
                v111 = local_208;
                local_3a8 = local_218;
                local_398 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                local_3b8 = v111;
                ((int8_t (*)(FD_ANYARGS))sub_145180510)(local_458, &local_398, &local_3a8, &local_3b8,   &v108);
                *(uint128_t *)v97 = *(uint128_t *)local_458;
            }
        }
    } else {
        v108 = (v81 & 0xffffffffffffff00) | v96;
    }
    v112 = a1->f0x36c_f32;
    if (__builtin_expect(!!(v112 - as_f32((uint32_t)v49) > 0.6f), 0)) {
        v113 = 16;
    } else if (a1->f0x350_f32 > 0.4f) {
        v114 = ((float (*)(FD_ANYARGS))sub_140f0b590)(a1->f0x360_64, 0, 0,   &v108);
        v112 = a1->f0x36c_f32;
        v113 = (as_f32((uint32_t)v114) > as_f32((uint32_t)v49)) << 4;
    } else {
        v113 = 0;
    }
    v115 = (a1->f0x3c0_8 & 0xef) | v113;
    v116 = v115;
    a1->f0x3c0_8 = v115;
    if (__builtin_expect(!!(as_f32((uint32_t)v49) - v112 > 0.6f), 1)) {
        v117 = 32;
    } else if (-0.4f > a1->f0x350_f32) {
        v118 = sub_140f0b590(a1->f0x360_64, 0, 0);
        v116 = a1->f0x3c0_8;
        v117 = (as_f32((uint32_t)v49) > as_f32((uint32_t)v118)) << 5;
    } else {
        v117 = 0;
    }
    a1->f0x3c0_8 = (v116 & 0xdf) | v117;
    if (__builtin_expect(!!((uint8_t)sub_140b78560(a1) != 0), 0)) {
        sub_144d9f7c0(*(uint32_u *)(a1->f0x360_64 + 156));
        ((uint128_t (*)(FD_ANYARGS))sub_1452f0250)(__noarg, __noarg, 0,   &v119);
        v120 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v119), 0.45f, -0.1f));
        v121 = v_fmin_x86_32x4((uint128_t)a1->f0x368_64, v_shuffle32x4(v120, v120, 0, 0, 0, 0));
        a1->f0x368_64 = v121;
        a1->f0x3ac_32 = v121;
        a1->f0x3b0_32 = v121;
    }
    sub_140b78610(a1);
    a1->f0x3c0_8 = a1->f0x3c0_8 & 0xfd;
    sub_14547e690(a1);
    return;
}

uint128_t sub_140b78300(struct s_140b78300_0 *a1, uint128_t a2, uint128_t a3, uint8_t a4)
{
    uint128_t v1, v3, v4;
    float v2;

    v1 = sub_140f0b590(a1->f0x360_64, 0, 0);
    v2 = as_f32((uint32_t)v1) + 4.0f;
    v3 = ~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32) & insert128(v1, as_u32(f32_min_x86(v2, as_f32((uint32_t)a3))), 0, 32);
    if (a1->f0x3a0_32 != 3) {
        v4 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(v1, as_u32(f32_min_x86(v2, as_f32((uint32_t)a2))), 0, 32);
        if (a4 == 0) {
            v3 = insert128(v4, as_u32(f32_max_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v3))), 0, 32);
        } else {
            v3 = insert128(v3, as_u32(f32_fma(as_f32((uint32_t)v3) - as_f32((uint32_t)v4), 0.5f, as_f32((uint32_t)v4))), 0, 32);
        }
    }
    return v3;
}

__regs_t sub_140b78390(struct s_140b74dd0_0 *a1, uint32_t a2, uint128_t a3, uint64_t a4, uint8_t a5)
{
    uint128_t xmm3;
    uint64_t rax;
    uint8_t v1;
    uint128_t v2, v3;

    v1 = a5;
    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)a3), 100000000.0f) && !f32_unordered(as_f32((uint32_t)a3), 100000000.0f)), 0)) {
        return __regs(  rax,   xmm3);
    }
    rax = (rax & 0xffffffffffffff00) | v1;
    if (a2 == 3) {
        if (v1 != 0) {
            v2 = 0x40000000;
        } else {
            v2 = 0x40a00000;
        }
        rax = ((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_140b74dd0)(a1,   &v3)).reg[0]);
        xmm3 = insert128(v2, as_u32(f32_fma(as_f32((uint32_t)v3), as_f32((uint32_t)v2) * (as_f32((uint32_t)xmm3) - as_f32((uint32_t)a3)), as_f32((uint32_t)a3))), 0, 32);
    } else if (v1 == 0) {
        xmm3 = insert128(a3, as_u32(f32_max_x86(as_f32((uint32_t)a3), as_f32((uint32_t)xmm3))), 0, 32);
    } else {
        xmm3 = insert128(xmm3, as_u32(f32_fma(as_f32((uint32_t)xmm3) - as_f32((uint32_t)a3), 0.5f, as_f32((uint32_t)a3))), 0, 32);
    }
    return __regs(  rax,   xmm3);
}

void sub_140b78430(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint128_t local_78;

    v1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v4), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), 0x3f800000);
    sub_144f7ac60(&local_78);
    v7 = local_78;
    v8 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v8, v_shuffle32x4(v7, v7, 2, 0, 5, 7)));
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v13), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10), 0x3f800000);
    *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v15, v15, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 2, 4, 7), v9));
    return;
}

int8_t sub_140b78560(struct s_140b78560_0 *a1)
{
    struct s_140b78560_32 *v1;
    uint32_t v2;
    uint128_t v3, v4;
    uint64_t v5;
    uint128_t local_28;

    v1 = (struct s_140b78560_32 *)a1->f0x360_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
        v2 = *(uint32_u *)&g_14abbef40;
        if (__builtin_expect(!!(v2 - a1->f0x38c_32 < 100), 0)) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | ((a1->f0x3c1_8 & 0x20) >> 5);
        }
        a1->f0x38c_32 = v2;
        v3 = *(uint128_t *)((void *)v1 + 112);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_28 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
        v5 = sub_140a28be0(&local_28, 136);
        a1->f0x3c1_8 = (a1->f0x3c1_8 & 0xdf) | ((uint8_t)v5 << 5);
        return v5;
    }
    return 0;
}

void sub_140b78610(struct s_140b78610_0 *a1)
{
    struct s_140b78610_32 *v1;
    float v2, v9, v12;
    uint32_t v3, v5;
    struct s_140b78610_34 *v4;
    uint16_t v6;
    void *v7, *v11;
    uint64_t v8, v10;
    uint8_t local_68[12];
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_140b78610_32 *)a1->f0x360_64;
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
        return;
    }
    a1->f0x3c1_8 = a1->f0x3c1_8 & 0xef;
    if (a1->f0x3a8_8 == 0 || a1->f0x20_32 != 4) {
        return;
    }
    local_58 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_58, local_68);
    v2 = *(float_u *)&local_68[8];
    v3 = v1->f0x9c_32;
    v4 = (struct s_140b78610_34 *)sub_144e63d10(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        sub_144f7ac60(local_48);
        sub_141204020(v4->f0x860_64, local_68, local_48);
        v2 = *(float_u *)&local_68[8];
        v1 = (struct s_140b78610_32 *)a1->f0x360_64;
        v5 = v1->f0x9c_32;
    }
    sub_140b74120(local_68, v1, sub_144d9f7c0(v5));
    v6 = a1->f0x1e_16;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)a1->f0x0_64;
    v8 = (uint32_t)v6 << 6;
    v9 = f32_max_x86(v2 - *(float_u *)&local_68[8], 0.25f);
    v10 = 0;
    do {
        v11 = v7 + v10;
        if ((*(uint8_t *)(v11 + 31) & 2) != 0) goto continue_140b7871e;
        v12 = *(float_u *)(v11 + 8);
        if (__builtin_expect(!!(v12 - v2 > -0.2f && v9 >= v12 - a1->f0x3b4_f32), 0)) {
            a1->f0x3c1_8 = a1->f0x3c1_8 | 0x10;
            break;
        }
    continue_140b7871e:
        v10 = v10 + 64;
    } while (v8 != v10);
    return;
}

void sub_140b78750(struct s_140b78750_0 *a1, struct s_140b78750_1 *a2, struct s_140b78750_2 *a3, void *a4, uint32_t a5, uint8_t a6)
{
    float v1, v10, v16, v17, v19, v24, v27, v29, v34, v40, v42, v48;
    uint128_t v2, v4, v43, v44, v50, v51;
    uint16_t v3;
    struct s_140b78750_32 *v5, *v14, *v18;
    uint32_t v6, v21, v25, v36, v45;
    struct s_140b78750_33 *v7;
    uint64_t v8, v13, v22, v26, v31, v35, v37;
    struct s_140b74590_2 *v9;
    uint8_t v11, v28, v33, v41;
    struct s_140b78750_34 *v12;
    struct s_140b78750_40 *v15;
    void *v20, *v23, *v32;
    struct s_140b78750_36 *v30;
    struct s_140b78750_38 *v38;
    struct s_140b78750_39 *v39;
    struct s_140529610_0 *v46;
    struct s_140b78750_37 *v47;
    bool v49;
    uint32_t local_b4;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[12];
    uint128_t local_88;
    uint128_t local_78;

    v1 = as_f32(a5);
    a2->f0x10_8 = 0;
    *(uint128_t *)a2 = 0;
    if (__builtin_expect(!!(v1 >= 100000000.0f), 0)) {
        return;
    }
    v2 = sub_140f0b590(a1->f0x360_64, 0, 0);
    v3 = a3->f0x1e_16;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        a2->f0x10_8 = 1;
        v4 = (uint128_t)as_u32(v1 + -4.0f - as_f32((uint32_t)v2));
    } else {
        v5 = (struct s_140b78750_32 *)a1->f0x360_64;
        v6 = v5->f0x9c_32;
        v7 = (struct s_140b78750_33 *)sub_144dd1230(v6);
        local_a8 = v3;
        local_a0 = (uint64_t)v7;
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            local_b4 = 0;
        } else {
            local_b4 = ((uint64_t)v7 & 0xffffffffffffff00) | v7->f0x10_8;
        }
        local_b0 = (uint64_t)a4;
        v8 = sub_144f874e0(v6);
        v9 = (struct s_140b74590_2 *)sub_144d9f7c0(v6);
        if (__builtin_expect(!!(v9 == NULL), 1)) {
            local_88 = *(uint128_t *)((void *)v5 + 112);
            sub_144dc3790(&local_88, local_98);
            v10 = *(float_u *)&local_98[8];
            a4 = (void *)local_b0;
        } else {
            v11 = a6;
            v12 = (struct s_140b78750_34 *)sub_144e63d10(v6);
            if (((v11 ^ 1) | (v12 == NULL)) != 0) {
                a4 = (void *)local_b0;
                sub_140b74120(local_98, v5, v9);
                v10 = *(float_u *)&local_98[8];
            } else if (((uint8_t)sub_144ead9e0(*(uint32_u *)(v5->f0x20_64 + 612)) & (uint8_t)v8) == 1) {
                v13 = sub_144ead8e0(v5, 0);
                v14 = (struct s_140b78750_32 *)a1->f0x360_64;
                if ((uint8_t)v13 != 0) {
                    a4 = (void *)local_b0;
                    sub_140b74120(local_98, v14, v9);
                    v10 = *(float_u *)&local_98[8];
                } else if ((uint8_t)sub_1452effe0(v14->f0x9c_32, 1) == 0) {
                    v15 = (struct s_140b78750_40 *)v12->f0x928_64;
                    if (v15 == NULL || (uint8_t)(v15->f0xc_8 - 3) < 254) {
                        v16 = 0.1f;
                    } else {
                        v17 = v15->f0x9c_f32;
                        v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 == 0.0f), (uint128_t)v15->f0x70_32, (uint128_t)as_u32(v17)));
                    }
                    local_78 = u128(0x80000000bf800000, 0x8000000080000000);
                    sub_141204020(v12->f0x860_64, local_98, &local_78);
                    v10 = v16 + *(float_u *)&local_98[8];
                    a4 = (void *)local_b0;
                } else {
                    v18 = (struct s_140b78750_32 *)a1->f0x360_64;
                    a4 = (void *)local_b0;
                    sub_140b74120(local_98, v18, v9);
                    v10 = *(float_u *)&local_98[8];
                }
            } else {
                a4 = (void *)local_b0;
                sub_140b74120(local_98, v5, v9);
                v10 = *(float_u *)&local_98[8];
            }
        }
        v19 = v1 + 0.5f;
        v20 = (void *)a3->f0x0_64;
        v21 = local_b4;
        if ((uint8_t)v8 == 0) {
            v22 = local_a8;
            v23 = v20 + 8;
            v24 = 3.4028235e38f;
            v25 = 0xffffffff;
            v26 = 0;
            do {
                v27 = *(float_u *)v23;
                v28 = !(v19 > v27);
                if (v27 > v10) goto continue_b21;
                if ((v28 & (uint8_t)v21) == 0) {
                    v29 = v1 - v27;
                    v25 = v24 > v29 ? (uint32_t)v26 : v25;
                    v24 = f32_min_x86(v29, v24);
                }
            continue_b21:
                v26 = v26 + 1;
                v23 = v23 + 64;
            } while (v22 != v26);
        } else {
            v30 = *(ptr_u *)&g_14abbf348;
            v31 = local_a8;
            v32 = v20 + 32;
            v33 = v21;
            v34 = 3.4028235e38f;
            v25 = 0xffffffff;
            v35 = 0;
            for (;;) {
                if ((*(uint8_t *)(v32 - 1) & 2) != 0 && (*(uint32_u *)(v32 - 20) & 0x20) == 0) {
                    v36 = *(uint32_u *)v32;
                    v37 = v30->f0x28_64 + ((uint32_t)(uint16_t)v36 << 4);
                    if (*(uint16_u *)(v37 + 8) == (uint16_t)(v36 >> 16)) {
                        v38 = *(ptr_u *)v37;
                        if (v38 != NULL) {
                            v39 = (struct s_140b78750_39 *)v38->f0x48_64;
                            if (((v39 == NULL) | ((v38->f0x154_8 & 1) == 0)) == 0) {
                                a4 = (void *)local_b0;
                                v33 = local_b4;
                                if (v39->f0x30_8 == 2) goto L_b12;
                                goto L_b15;
                            }
                        }
                    }
                    v33 = local_b4;
                    a4 = (void *)local_b0;
                    goto L_b15;
                }
            L_b12:
                v40 = *(float_u *)(v32 - 24);
                v41 = !(v19 > v40);
                if (!(v40 > v10) && (v41 & v33) == 0) {
                    v42 = v1 - v40;
                    v25 = v34 > v42 ? (uint32_t)v35 : v25;
                    v34 = f32_min_x86(v42, v34);
                }
            L_b15:
                v35 = v35 + 1;
                v32 = v32 + 64;
                if (v31 == v35) break;
            }
        }
        if ((int32_t)v25 >= 0) {
            a2->f0x10_8 = 1;
            v43 = *(uint64_u *)a4;
            v44 = v_shuffle32x4(v_shuffle32x4(v43, (uint128_t)*(uint32_u *)(v20 + ((uint64_t)v25 << 6) + 8), 0, 1, 4, 3), v43, 0, 1, 2, 4);
            *(uint128_t *)a2 = v44;
            return;
        }
        v45 = *(uint32_u *)(a1->f0x360_64 + 156);
        v46 = (struct s_140529610_0 *)sub_144d9f7c0(v45);
        v47 = (struct s_140b78750_37 *)local_a0;
        if (v46 == NULL) {
            return;
        }
        if (__builtin_expect(!!(v47 != NULL), 0)) {
            v48 = v47->f0x44_f32;
            v49 = f32_unordered(v48, 1.0f);
            if (!f32_lessgreater(v48, 1.0f) && !v49) {
                if (v1 > v10 + 0.5f) goto L_b32;
            }
        }
        if ((uint8_t)sub_144f874e0(v45) == 0) {
            return;
        }
    L_b32:
        a2->f0x10_8 = 1;
        v50 = sub_140529610(v46, 0);
        v4 = (uint128_t)as_u32(v1 - f32_max_x86(a1->f0x368_f32, as_f32((uint32_t)v50) + 0.01f));
    }
    v51 = *(uint64_u *)a4;
    v44 = v_shuffle32x4(v_shuffle32x4(v51, v4, 0, 1, 4, 3), v51, 0, 1, 2, 4);
    *(uint128_t *)a2 = v44;
    return;
}

void sub_140b78b80(struct s_140b78b80_0 *a1)
{
    struct s_140b78b80_32 *v1;
    uint32_t v2;
    struct s_140b78b80_33 *v3;
    void *v4, *v8;
    uint64_t v5, v6, v7, v9, v10, v11;
    uint128_t v12, v13, v15, v16, v17, v20;
    float v14, v19;
    uint8_t v18;
    uint8_t local_ba;
    uint8_t local_b9;
    uint8_t local_b8[12];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[12];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[12];

    v1 = (struct s_140b78b80_32 *)a1->f0x360_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140b78b80_33 *)sub_144e63d10(v2);
    if (__builtin_expect(!!(a1->f0x3a0_32 != 3 || (v3->f0x234_32 & 0x40) == 0), 1)) {
        a1->f0x1d0_32 = 0;
        *(v256_u *)((void *)a1 + 432) = v256(0, 0, 0, 0);
        sub_144e71130(a1->f0x198_32);
        a1->f0x19e_16 = 0;
        a1->f0x1a0_32 = 0;
        v4 = (void *)a1->f0x180_64;
        if (__builtin_expect(!!(v4 != NULL), 1)) {
            memset(v4, 0, (uint32_t)a1->f0x19c_16 << 6);
            if (a1->f0x19c_16 != 0) {
                v5 = 0;
                v6 = 42;
                do {
                    v5 = v5 + 1;
                    v7 = a1->f0x180_64 + v6;
                    *(uint64_u *)(v7 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v7 = 0;
                    *(uint16_u *)(v7 - 2) = 0xffff;
                    v6 = v6 + 64;
                } while (v5 < a1->f0x19c_16);
            }
        }
        a1->f0x230_32 = 0;
        *(v256_u *)((void *)a1 + 528) = v256(0, 0, 0, 0);
        sub_144e71130(a1->f0x1f8_32);
        a1->f0x1fe_16 = 0;
        a1->f0x200_32 = 0;
        v8 = (void *)a1->f0x1e0_64;
        if (v8 != NULL) {
            memset(v8, 0, (uint32_t)a1->f0x1fc_16 << 6);
            if (a1->f0x1fc_16 != 0) {
                v9 = 0;
                v10 = 42;
                do {
                    v9 = v9 + 1;
                    v11 = a1->f0x1e0_64 + v10;
                    *(uint64_u *)(v11 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v11 = 0;
                    *(uint16_u *)(v11 - 2) = 0xffff;
                    v10 = v10 + 64;
                } while (v9 < a1->f0x1fc_16);
            }
        }
    } else {
        sub_140b74120(&local_98, v1, sub_144d9f7c0(v2));
        v12 = v_fsub32x4(*(uint128_t *)((void *)a1 + 448), *(uint128_u *)((void *)a1 + 432));
        sub_143c5a110(a1, (void *)a1 + 384, &local_b9, &local_a8, local_b8);
        sub_143c5a110(a1, (void *)a1 + 480, &local_ba, &local_78, local_88);
        if (local_b9 != 1) {
            a1->f0x3c0_8 = a1->f0x3c0_8 | 0xc;
            return;
        }
        v13 = v_fmul32x4(v12, v12);
        if (__builtin_expect(!!(local_ba == 0), 0)) {
            v14 = *(float_u *)&local_b8[8];
        } else {
            v15 = local_a8;
            v16 = v_fsub32x4(v15, local_98);
            local_68 = local_78;
            local_58 = v15;
            sub_140b78430(local_48, &local_58, &local_68);
            if (0.5f >= *(float_u *)&local_48[8]) {
                v17 = v_fmul32x4(v16, v16);
                v18 = a1->f0x3c0_8;
                a1->f0x3c0_8 = (v18 & 0xf3) | ((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) * 0.25f) << 2);
                return;
            }
            v19 = *(float_u *)&local_b8[8];
            if (0.5f >= v19 && 0.5f >= *(float_u *)&local_88[8]) {
                v17 = v_fmul32x4(v16, v16);
                v18 = a1->f0x3c0_8;
                a1->f0x3c0_8 = (v18 & 0xf3) | ((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) * 0.25f) << 2);
                return;
            }
            v14 = v19;
        }
        if (0.5f >= v14) {
            v20 = v_fsub32x4(local_a8, local_98);
            v17 = v_fmul32x4(v20, v20);
            v18 = a1->f0x3c0_8;
            a1->f0x3c0_8 = (v18 & 0xf3) | ((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) * 0.25f) << 2);
            return;
        }
    }
    a1->f0x3c0_8 = a1->f0x3c0_8 | 0xc;
    return;
}
