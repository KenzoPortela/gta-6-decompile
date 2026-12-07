#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140398d30.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14026e160.h"
#include "americas/src/sub_story/game/camera/camera_140b29440.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/physics/physics_1451ee960.h"
#include "americas/src/sub_story/game/physics/physics_1451ee9b0.h"
#include "americas/src/sub_story/game/peds/peds_145232c20.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"
#include "americas/src/sub_story/game/physics/physics_1453f8750.h"

void sub_140398d30(struct class_14653e240 *a1, float a2)
{
    uint64_t v1;
    uint128_t v2, v3, v5, v8, v9, v10, v11, v12, v13;
    struct class_14651c380 *v4;
    uint32_t v6;
    float v7;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;

    if ((~a1->f0x234_32 & 0x4000020) != 0) {
        if (a1->f0x808_f32 >= 0.0f) {
            if (sub_1450021b0(a1->f0x688_64) != 0) goto L_b1;
        }
        if ((a1->f0x222_8 & 4) == 0) {
            return;
        }
    }
L_b1:
    local_58 = *(uint128_t *)((void *)a1 + 1632);
    v1 = a1->f0x680_64;
    v2 = (uint32_t)sub_1403992b0(a1, sub_1450021b0(a1->f0x688_64), v1, &local_58);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = (struct class_14651c380 *)a1->f0x860_64;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v5);
    v6 = (uint32_t)(uint16_t)v5 | 0x10000;
    sub_14026db50(local_68, v4, v6);
    sub_14026e160(&local_78, a1->f0x860_64, v6);
    v7 = a1->f0xb60_f32;
    v8 = *(uint128_t *)((void *)a1 + 2080);
    v9 = *(uint128_t *)((void *)a1 + 2112);
    v10 = local_78;
    v11 = (uint128_t)as_u32(f32_max_x86(0.0f, f32_fma(-as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v7), (uint128_t)as_u32(v7), u128(0x3fe000003fe00000, 0x3fe000003fe00000))), a2, 1.0f)));
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = *(uint32_u *)&local_68[8];
    local_98 = v_shuffle32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v3, v_fmul32x4(v12, v_fsub32x4(*(uint128_t *)local_68, v8)), v8), 4, 5, 2, 3);
    local_88 = v_shuffle32x4(v10, v_fmuladd32x4(v3, v_fmul32x4(v12, v_fsub32x4(v10, v9)), v9), 0, 1, 6, 6);
    sub_145232c20(a1, &local_98, &local_88);
    return;
}

void sub_140398ed0(struct s_140398ed0_0 *a1, void *a2, void *a3)
{
    struct s_140398ed0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    uint64_t v12, v31;
    struct s_140398ed0_34 *v20;
    struct s_140398ed0_35 *v44;
    uint8_t local_58[32];

    v1 = (struct s_140398ed0_32 *)sub_1453f8750(a1, &g_14ab440c8);
    if (v1 == NULL) {
        return;
    }
    if ((a1->f0x1c_8 & 8) != 0 || (a1->f0x1a_8 & 0x20) != 0) {
        return;
    }
    v2 = *(uint128_t *)a3;
    if (sub_144ece020(v1) == 0) {
        sub_1451ee960(*(uint64_u *)(v1->f0x8_64 + 8), local_58);
        v3 = *(uint128_t *)local_58;
        v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6);
        v9 = rcpps(v8);
        v10 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9);
        v11 = v_fmul32x4(v_fmul32x4(v3, v2), v10);
        v2 = v_select32x4(v_fcmp_olt32x4(v3, v8), v11, v2);
    } else {
        v12 = sub_144ece020(v1);
        sub_1451ee960(*(uint64_u *)(v1->f0x8_64 + 8), local_58);
        v13 = *(uint128_t *)(v12 + 96);
        v11 = *(uint128_t *)local_58;
        v14 = v_fsub32x4(v2, v13);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fmul32x4(v11, v11), v10) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v17 = rsqrtps(v10);
            v10 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v10);
            v18 = rcpps(v10);
            v19 = v_fcmp_olt32x4(v11, v10);
            v2 = v_fadd32x4(v_select32x4(v19, v_fmul32x4(v_fmul32x4(v11, v14), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18)), v14), v13);
            v11 = v19;
        }
    }
    *(uint128_t *)local_58 = v2;
    VCALL(v1, 8)(v1, local_58, v11, v10);
    v20 = (struct s_140398ed0_34 *)sub_144ece020(v1);
    if (v20 != NULL) {
        v20->f0x8_8 = v20->f0x8_8 | 1;
    }
    v21 = *(uint128_t *)a2;
    if (sub_144ece020(v1) == 0) {
        sub_1451ee9b0(*(uint64_u *)(v1->f0x8_64 + 8), local_58);
        v22 = *(uint128_t *)local_58;
        v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
        v28 = rcpps(v27);
        v29 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28);
        v30 = v_fmul32x4(v_fmul32x4(v22, v21), v29);
        v21 = v_select32x4(v_fcmp_olt32x4(v22, v27), v30, v21);
    } else {
        v31 = sub_144ece020(v1);
        sub_1451ee9b0(*(uint64_u *)(v1->f0x8_64 + 8), local_58);
        v32 = *(uint128_t *)((void *)v1 + 192);
        v33 = *(uint128_t *)(v31 + 64);
        v34 = *(uint128_t *)local_58;
        *(uint128_t *)&local_58[16] = v_sub16x8(v32, v33);
        v35 = v_shuffle32x4(v_fsub32x4(v32, v33), *(uint128_u *)&local_58[16], 0, 1, 2, 7);
        v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v37 = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v35);
        v38 = *(uint128_t *)(v31 + 96);
        v39 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7)), v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_shuffle32x4(v37, v37, 2, 0, 5, 7), *(uint128_u *)(v31 + 80)));
        v30 = v_fsub32x4(v21, v39);
        v40 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fmul32x4(v34, v34), v29) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v42 = rsqrtps(v29);
            v29 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v29);
            v43 = rcpps(v29);
            v21 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v34, v29), v_fmul32x4(v_fmul32x4(v30, v34), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43)), v30), v39);
        }
    }
    *(uint128_t *)local_58 = v21;
    VCALL(v1, 7)(v1, local_58, v30, v29);
    v44 = (struct s_140398ed0_35 *)sub_144ece020(v1);
    if (v44 != NULL) {
        v44->f0x8_8 = v44->f0x8_8 | 1;
    }
    VCALL(v1, 15)(v1);
    return;
}

void sub_1403992a0(struct s_1403992a0_0 *a1)
{
    a1->f0x58_8 = a1->f0x58_8 | 4;
    return;
}

uint128_t sub_1403992b0(struct s_1403992b0_0 *a1, struct s_1403992b0_1 *a2, uint64_t a3, void *a4)
{
    uint64_t v1;
    float v2, v3, v4;
    uint128_t local_28;

    if (a2 != NULL && a2->f0x30_8 == 2) {
        if ((uint8_t)sub_140b29440(a1->f0x8_64 & 0xfffffffffffffff0, a2) == 0) {
            return 0x3f800000;
        }
    }
    local_28 = *(uint128_t *)a4;
    v1 = sub_145279700(a1, &local_28, 0);
    if ((a3 >> 37) & 1 || (uint8_t)v1 == 0) {
        return 0x3f800000;
    }
    v2 = a1->f0x808_f32;
    if (0.0f >= v2) {
        return 0x3f800000;
    }
    v3 = v2 * 3.3333333f;
    v4 = v3 + -0.6666667f;
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v4), 0, 32) & insert128(0x3fd55556, as_u32(1.6666667f - v3), 0, 32));
}
