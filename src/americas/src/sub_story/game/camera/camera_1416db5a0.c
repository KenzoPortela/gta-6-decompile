#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1416db5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/peds/peds_1404b7d40.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8d670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

int32_t sub_1416db5a0(struct s_1416db5a0_0 *a1, struct s_1416db5a0_1 *a2)
{
    uint32_t v1, v6, v10, v11;
    struct s_1416db5a0_32 *v2;
    struct s_1416db5a0_33 *v3;
    struct s_1416db5a0_1 *v4;
    struct s_140079270_0 *v5;
    struct s_1416db5a0_34 *v7;
    struct s_1416db5a0_35 *v8;
    struct s_1416db5a0_36 *v9;
    uint128_t v12, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v40, v42, v43, v44, v48, v49;
    struct s_144db8640_0 *v13;
    uint64_t v17;
    float v39, v41, v45, v46, v47;
    uint64_t local_e8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1416dbad0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_1416db5a0_32 *)sub_144dd7540(v1);
    if (v2 != NULL && (v2->f0x11_8 & 8) != 0 && v2->f0x8e8_64 != 0) {
        return 0;
    }
    v3 = (struct s_1416db5a0_33 *)sub_144dd7540(a2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_1416db5a0_1 *)v3->f0x8e8_64;
        if (((v4 == NULL) | ((v3->f0x11_8 & 8) == 0)) == 1) {
            v4 = a2;
        }
    } else {
        v4 = a2;
    }
    v5 = (struct s_140079270_0 *)sub_144d9f7c0(v4->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144eea730(v5, 1, 0) != 0) {
        return 0;
    }
    v6 = a1->f0x9c_32;
    if ((uint8_t)sub_140e69890(v6) != 0) {
        if ((uint8_t)sub_140e69830(v6, a2) == 0) {
            return 0;
        }
    }
    v7 = (struct s_1416db5a0_34 *)sub_1450718b0(a1, 1);
    if (v7 == NULL) {
        return 1;
    }
    sub_1404d85c0(a1);
    v8 = (struct s_1416db5a0_35 *)sub_144da6540(a1->f0x9c_32);
    if (v8 != NULL) {
        v9 = (struct s_1416db5a0_36 *)v8->f0x10b8_64;
        if (v9 != NULL) {
            sub_140b8d670((void *)v9 + 3288, 0);
            if (v9->f0xe0e_8 > 3) goto L_1416db7ae;
        }
    }
    sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, &local_e8, v7->f0x2b10_16, v7->f0x2b12_8);
    v10 = *(uint32_u *)&g_14a9b3f50;
    if ((uint8_t)sub_1404b7d40(sub_14501bc50(local_e8), 0, 250, 0.5f, v10, 1) == 0) {
        return 0;
    }
L_1416db7ae:
    sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, &local_e8, v7->f0x2b58_16, v7->f0x2b5a_8);
    v11 = *(uint32_u *)&g_14a9b3f50;
    v12 = sub_14501bc80(sub_14501bc50(local_e8), v11) ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, &local_d0, v7->f0x2b54_16, v7->f0x2b56_8);
    v13 = (struct s_144db8640_0 *)sub_14501bc50(local_d0);
    v14 = sub_14501bc80(v13, v11);
    v15 = *(uint32_u *)&g_14a951450;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = *(uint64_u *)atan2f;
    v18 = v_shuffle32x4(v_shuffle32x4(v14, v12, 0, 4, 1, 5), v14, 0, 1, -1, 4);
    v19 = (uint128_t)as_u32(as_f32((uint32_t)v16) * 0.63661975f);
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = (v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v22 = v_ftosi_rtz32x4(v_fadd32x4(v20, v21));
    v23 = v_sitof32x4(v22);
    v24 = v_fmuladd32x4(v23, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v23, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v16));
    v25 = v_fmul32x4(v24, v24);
    v26 = v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v24);
    v27 = v22 & u128(0x100000001, 0x100000001);
    v28 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = v_select32x4(v_eq32x4(v27, 0), v26, v28);
    v30 = v_select32x4(v_sub32x4(0, v27), v26, v28);
    v31 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v22, v_eq32x4(v21, v21)) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)), v18);
    v32 = v_fmul32x4(v_select32x4(v_eq32x4(v22 & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), v18);
    v33 = v_shuffle32x4(v31, v31, 1, 0, 7, 7);
    v34 = v_fsub32x4(v33, v32);
    v35 = v_fadd32x4(v32, v33);
    v36 = v_shuffle32x4(v_shuffle32x4(v35, v35, 0, 0, 6, 5), v34, 5, 1, -1, 3);
    v37 = ((fn_t)v17)(v13, v35, v34, v30);
    local_b8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_b8, &local_e8);
    local_c8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_c8, local_a8);
    v38 = ((fn_t)v17)(&local_c8, local_a8);
    v39 = as_f32((uint32_t)v38) - as_f32((uint32_t)v37);
    v40 = insert128(v38, as_u32(v39), 0, 32);
    v41 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v39), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v42 = fmodf(v41 + v39, 6.2831855f);
    v43 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
    v46 = as_f32(rsqrtss(as_u32(v45)));
    if (0.9f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v45) & as_u32(f32_fma(f32_fma(v46 * v46 * v45, -0.5f, 0.5f), v46, v46) * v45))) {
        return 0;
    }
    v47 = as_f32((uint32_t)v42) - v41;
    v48 = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(v47 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v42, as_u32(v47), 0, 32));
    v49 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v39 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v39), v40, v48), v48);
    if (f32_max_x86(as_f32((uint32_t)(v49 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v49)) * 57.295776f > 80.0f) {
        return 0;
    }
    return 1;
}

int8_t sub_1416dbad0(uint32_t a1)
{
    struct s_1416dbad0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1416dbad0_32 *)sub_144e23bb0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (v1->f0x10_8 & 1) == 0;
    } else {
        v2 = 1;
    }
    return v2;
}
