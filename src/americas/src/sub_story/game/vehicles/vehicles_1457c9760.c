#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c9760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401645b0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/physics/physics_1409f59d0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/task/ai_1418885d0.h"
#include "americas/src/sub_story/game/task/ai_14188e470.h"
#include "americas/src/sub_story/game/audio/audio_1443b86b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d1070.h"

void sub_1457c9760(struct class_14640ee90 *a1, struct s_1457c9760_1 *a2)
{
    void *v1, *v2, *v23;
    struct s_1457c9760_32 *v3;
    struct s_1457c9760_41 *v4;
    struct s_1457c9760_33 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v29, v31, v33, v34, v35, v36,
        v37, v38, v40;
    uint32_t v19, v39, v41;
    struct s_1457c9760_34 *v20;
    uint8_t v21;
    struct s_1457c9760_36 *v22;
    struct s_1457c9760_37 *v24;
    struct s_1457c9760_39 *v25;
    struct s_1457c9760_40 *v26, *v28;
    float v27, v32;
    bool v30;
    uint128_t local_108;
    uint8_t local_ec[4];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a1->f0x68_32 == 0) {
        return;
    }
    v1 = (void *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)VCALL(v1, 51)(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1457c9760_32 *)sub_1414c6fc0(a1);
    if (v3 == NULL) {
        v4 = (struct s_1457c9760_41 *)sub_1443b86b0(a1);
        if (v4 != NULL) {
            v4->f0x2fc_16 = 257;
        }
    } else {
        v3->f0x397_8 = 1;
        v3->f0x2fd_8 = 1;
        v3->f0x3d8_32 = v3->f0x3d8_32 & 0xfffbfff7;
    }
    v5 = (struct s_1457c9760_33 *)sub_1409f59d0(a1);
    if ((v5->f0x3d8_8 & 8) != 0) {
        v6 = *(uint128_t *)((void *)a2 + 80);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = *(uint128_t *)((void *)a2 + 112);
        v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    } else {
        sub_14188b9f0(a1, &local_e8);
        v11 = *(uint128_t *)((void *)a2 + 112);
        local_c8 = v11;
        sub_144dc3790(&local_c8, &local_68);
        v13 = v_fsub32x4(local_e8, local_68);
        sub_1406d8a30(&local_78, a2->f0x9c_32);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v12 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13), local_78);
    }
    local_d8 = v11;
    sub_144dc3790(&local_d8, &local_e8);
    v18 = local_e8;
    local_108 = v18;
    v19 = a2->f0x9c_32;
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x140000) {
        v20 = (struct s_1457c9760_34 *)sub_144e63d10(v19);
        local_108 = v_fsub32x4(local_108, v_shuffle32x4(v18, (uint128_t)*(uint32_u *)(v20->f0x928_64 + 40), -1, -1, 4, -1));
    }
    v21 = a1->f0x6f9_8;
    v22 = (struct s_1457c9760_36 *)sub_144d9f7c0(v19);
    if ((uint8_t)sub_14188ada0(a1) != 0 && v22 != NULL) {
        if ((uint8_t)sub_144e2caf0((void *)v22 + 5296) != 0 && (v22->f0x170_32 & 0x800) == 0 && v22->f0x1610_64 == (uint64_t)a1) {
            v23 = (void *)v22 + 5520;
            sub_140066dc0(v23);
            local_108 = *(uint128_t *)v23;
            goto L_b15;
        }
    }
    v24 = (struct s_1457c9760_37 *)sub_144da10f0(a2->f0x9c_32);
    v25 = *(ptr_u *)(v24->f0x668_64 + 32);
    if (v25 != NULL && v25->f0x68_32 != 0) {
        v26 = (struct s_1457c9760_40 *)v25->f0x20_64;
        if (v26 != NULL) {
            if ((v26->f0xd0_32 & 0x7ff) == 269) {
                v27 = f32_max_x86(0.15f, as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v26, 146))(v26, 0)));
                goto L_b26;
            }
        }
    }
    v28 = (struct s_1457c9760_40 *)sub_14501ee50(v24);
    if (v28 == NULL) {
        v27 = 1.0f;
    } else {
        v27 = f32_max_x86(0.15f, as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v28, 146))(v28, 0)));
    }
L_b26:
    if ((uint8_t)sub_144ed25d0(a2->f0x9c_32) != 0) {
        v27 = v27 * 0.5f;
    }
    v29 = sub_144e2d5a0((void *)v22 + 5264, a2, local_ec, 2, 0);
    v30 = v22->f0x14a0_f32 > 1.501f;
    if (v30) {
        v31 = 0x3f99999a;
    } else {
        v31 = 0x3fc00000;
    }
    v32 = f32_min_x86(as_f32((uint32_t)v31), f32_max_x86(as_f32((uint32_t)v29), v27));
    v33 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = local_e8;
    local_108 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0), v12), local_108);
    v38 = *(uint128_t *)((void *)v5 + 1232);
    v39 = v5->f0x5b8_32;
    local_98 = v12;
    local_a8 = v37;
    local_88 = v38;
    v21 = (uint8_t)sub_1457d1070(a1, &local_a8, &local_98, insert128(v31, as_u32(v32), 0, 32), &local_88, v39, v30, &local_108);
L_b15:
    local_b8 = local_108;
    ((void (*)(FD_ANYARGS))sub_14188e470)(a1, &local_b8,   &v40);
    if (v5->f0x526_8 == 1) {
        v41 = ((uint64_t)v22 & 0xffffffffffffff00) | v5->f0x5ce_8;
    } else {
        v41 = ((uint64_t)v22 & 0xffffffffffffff00) | 1;
    }
    if (v21 == 0) {
        if (((uint8_t)sub_14188ada0(a1) & (uint8_t)v41) == 0) {
            if ((uint8_t)sub_144e72530(a2->f0x9c_32) == 0) {
                v41 = 0;
            }
        }
    }
    VCALL(v2, 143)(v2, a2, v40, v41, &local_108);
    return;
}
