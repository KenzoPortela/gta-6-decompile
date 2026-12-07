#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432073a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/network/network_140e16b00.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_143206b80.h"
#include "americas/src/sub_story/game/peds/peds_14347edc0.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/peds/peds_143aa56c0.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/scene/scene_145384e50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1432073a0(struct s_1432073a0_0 *a1, void *a2, void *a3, struct s_143206b80_0 *a4)
{
    void *v1, *v6, *v27;
    struct s_1432073a0_32 *v2;
    struct s_1432073a0_33 *v3;
    uint8_t v4, v51;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v21, v22, v25, v26, v28, v29,
        v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v47;
    struct s_1432073a0_34 *v14;
    bool v20, v48, v49;
    float v23, v24, v31;
    uint64_t v45;
    uint32_t v50;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[32];

    if ((uint8_t)sub_143206b80(a4) == 0) {
        return 0;
    }
    v1 = (void *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1432073a0_32 *)VCALL(v1, 1)(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1432073a0_33 *)sub_144fbbe70(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_143ae7600(*(uint32_u *)(v3->f0x40_64 + 52), v3->f0x7e_8) == 0) {
        return 0;
    }
    v4 = *(uint8_t *)(v3->f0x50_64 + 13);
    if (v4 != 1 && (v4 != 3 || *(uint16_u *)(v3->f0x40_64 + 32) != 1)) {
        return 0;
    }
    VCALL(v1, 4)(v1, local_108);
    v5 = v_fsub32x4(*(uint128_t *)local_108, *(uint128_u *)a2);
    VCALL(v1, 4)(v1, local_158);
    v6 = (void *)a4 + 112;
    v7 = v_fsub32x4(*(uint128_t *)local_158, *(uint128_u *)a3);
    local_138 = *(uint128_t *)v6;
    sub_144dc3790(&local_138, &local_118);
    v8 = v_fsub32x4(*(uint128_t *)a2, local_118);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    sub_145310bd0(v3, local_108);
    v13 = *(uint128_t *)&local_108[16];
    if ((v3->f0x96_8 & 0x40) != 0) {
        v13 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v14 = (struct s_1432073a0_34 *)v3->f0x40_64;
    v15 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    if ((uint8_t)sub_144fbdf20(v14, v3->f0x50_64) != 0) {
        v13 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v17 = v_fmul32x4(v13, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8));
    v18 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 0.0f;
    if (v20) {
        v21 = 0x3ecccccd;
    } else {
        v21 = 0x3f800000;
    }
    v22 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if (v20) {
        v23 = -1.0f;
    } else {
        v23 = -0.4f;
    }
    v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    v25 = insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) < v24), 0, 32);
    v26 = v_select32x4(v25, v21, u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd));
    if (!(v24 > as_f32((uint32_t)v22))) {
        v23 = -0.4f;
    }
    v27 = *(ptr_u *)v1;
    __unknown("unlifted vcvtph2ps",   v14->f0xe4_16,   &v28);
    if (((uint8_t (*)(FD_ANYARGS))VTCALL(v27, 22))(v1, 0, v25, v22)   == 0) {
        if (v23 > as_f32((uint32_t)v28) || as_f32((uint32_t)v28) > as_f32((uint32_t)v26)) {
            return 0;
        }
    }
    v29 = v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (0.95f > as_f32((uint32_t)v29)) {
        if (as_f32((uint32_t)v26) >= as_f32((uint32_t)v28) && as_f32((uint32_t)v28) >= v23 && v3->f0x80_8 != 0) {
            __unknown("unlifted vcvtph2ps",   v14->f0xe6_16,   &v30);
            v31 = as_f32((uint32_t)v28) - as_f32((uint32_t)v30);
            if ((uint8_t)(v20 ? (uint32_t)!(v31 > 0.01f) : (uint32_t)!(-0.01f > v31)) != 1) {
                return 0;
            }
        }
    }
    if (as_f32((uint32_t)v29) > 0.85f) {
        VCALL(v1, 18)(v1, local_158, 1);
        local_148 = *(uint128_t *)v6;
        sub_144dc3790(&local_148, &local_128);
        v32 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
        v33 = local_128;
        v34 = v_fmuladd32x4(v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)a3), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v32), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32, v32), v_fneg32x4(v33));
        v35 = v_fsub32x4(*(uint128_t *)local_158, v33);
        v36 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v37 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v42 = rsqrtps(v40);
        v43 = rsqrtps(v41);
        v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v_fmul32x4(v34, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v35)));
        v29 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        if (0.2f > as_f32((uint32_t)v29)) {
            return 0;
        }
    }
    v45 = sub_144fbdf10(*(uint8_t *)(v3->f0x50_64 + 2));
    if ((uint8_t)v45 != 0) {
        ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(v29, v3->f0x7c_16, 0, 16),   &v46);
        ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(v46, v3->f0x7a_16, 0, 16),   &v47);
        v48 = 0.17453292f > as_f32((uint32_t)v46);
        v49 = 0.17453292f > as_f32((uint32_t)v47);
        v50 = v20 ? (uint32_t)v48 : (uint32_t)v49;
        if ((v48 | v49) == 1 && (uint8_t)v50 != 0) {
            return 0;
        }
        v45 = v50;
    }
    v51 = a1->f0x7c_8;
    if ((v51 & 2) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1430b95a0(a1->f0x71_8) == 0 || (v14->f0x38_8 & 0x40) != 0 || (v3->f0x65_8 & 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1436e5830(v1, (v51 & 4) >> 2) != 0) {
        return 0;
    }
    *(uint32_u *)local_158 = 0;
    v45 = VCALL(v1, 25)(v1, local_158);
    if ((uint8_t)v45 != 0) {
        return 0;
    }
    return 1;
}

int8_t sub_1432078c0(struct s_1432078c0_0 *a1)
{
    void *v1;
    struct s_1432078c0_32 *v2;
    uint128_t v3;
    struct s_1432078c0_33 *v4;
    uint8_t v5;
    struct s_1432078c0_34 *v6;
    uint32_t v7;

    v1 = (void *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1432078c0_32 *)VCALL(v1, 1)(v1,   &v3);
    if (v2 == NULL) {
        return 0;
    }
    v4 = (struct s_1432078c0_33 *)sub_144fbbe70(v2->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x80_8;
    if (v5 != 0) {
        v6 = (struct s_1432078c0_34 *)v4->f0x40_64;
        if ((uint8_t)sub_140e7cd70(insert128(v3, v6->f0xe4_16, 0, 16), insert128(v3, v6->f0xf0_16, 0, 16), v5) != 0) {
            if ((uint8_t)sub_1430aa310(v2->f0x38_64) != 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_1430b95a0(a1->f0x71_8) != 0) {
        v7 = *(uint32_u *)(v4->f0x40_64 + 56);
        if (((uint8_t)v7 & 0x40) == 0) {
            return !((v7 >> 19) & 1);
        }
    }
    return 0;
}

uint64_t sub_143207960(struct s_143207960_0 *a1, void *a2)
{
    uint64_t v1, v7, v9, v16;
    struct s_143207960_32 *v2;
    struct s_143207960_33 *v3;
    uint32_t v4, v10;
    struct s_143207960_35 *v5;
    struct s_143207960_36 *v6;
    struct s_140140130_0 *v8;
    uint128_t v11, v12, v13, v15, v17, v18, v19, v20, v21, v22, v23, v24, v27, v29;
    void *v14;
    float v25, v26, v28;
    uint8_t local_98[8];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    if (((a2 != NULL) & (uint8_t)sub_14347edc0(a1->f0x9c_32)) != 1) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_143207960_32 *)VCALL(a2, 1)(a2);
    if (v2 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = (struct s_143207960_33 *)sub_144fbbe70(v2->f0x9c_32);
    if (v3 == NULL || (*(uint8_t *)(v3->f0x40_64 + 58) & 0x10) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_143207960_35 *)sub_1450bd950(v4);
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_143207960_36 *)v5->f0x2148_64;
    }
    v7 = sub_144e6ea40(v4);
    if (v7 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v8 = (struct s_140140130_0 *)sub_144e6e9f0(v7);
    if (v6 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((int32_t)v6->f0x308d4_32 < 1) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v9 = sub_140140130(v8, 0xbbe1b626, local_88);
    v10 = *(uint32_u *)local_88;
    if (((v10 != -1) & (uint8_t)v9) != 1) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    sub_143aa56c0(local_98);
    if (v10 == 0) {
        *(uint128_t *)local_88 = 0;
        sub_1451ba8a0((void *)v6 + 0x308e0, &local_78, local_88);
        v11 = local_78;
        v12 = 0x3f9c61aa;
        v13 = 0xbf490fdb;
    } else {
        v14 = (void *)v6 + (uint64_t)(v6->f0x308d4_32 - 1) * 80 + 0x308e0;
        *(uint64_u *)local_88 = 0x3f8000003f800000;
        *(uint64_u *)&local_88[8] = 0x3f8000003f800000;
        sub_1451ba8a0(v14, &local_78, local_88);
        v11 = local_78;
        v12 = 0x3f490fdb;
        v13 = 0xbf9c61aa;
    }
    sub_144f7ac60(&local_68);
    v15 = local_68;
    v16 = *(uint64_u *)atan2f;
    v17 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7)), v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v_shuffle32x4(v11, v11, 1, 2, 4, 7)));
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v21, v_fneg32x4(v21)), v17);
    v23 = ((fn_t)v16)(&local_68, v_shuffle32x4(v22, v22, 1, 1, 3, 3), 0.0, v17);
    v24 = *(uint32_u *)local_98;
    v25 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v16))(v24 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_98[4], v24)) - as_f32((uint32_t)v23);
    v26 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v25), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v27 = fmodf(v26 + v25, 6.2831855f);
    v28 = as_f32((uint32_t)v27) - v26;
    v29 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v28 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v27, as_u32(v28), 0, 32));
    v1 = (uint32_t)(v_fcmp_olt32x4(v13, v29) & v_fcmp_olt32x4(v29, v12));
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_143207c10(struct s_143200250_0 *a1, struct s_1432000d0_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint128_t local_38;

    local_38 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    *(uint64_u *)a4 = 0x7f8000007f800000;
    *(uint64_u *)(a4 + 8) = 0x7f8000007f800000;
    sub_1432000d0(a1, a2, a3, &local_38);
    v1 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v2 = local_38;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v3 = v_fsub32x4(v2, v1);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = rsqrtps(v6);
            *(uint128_t *)a4 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
        }
    }
    return;
}

uint128_t sub_143207cd0(struct s_143207cd0_0 *a1)
{
    struct s_143207cd0_33 *v1;
    struct s_143207cd0_34 *v2;
    uint64_t v3, v9;
    struct s_140140130_0 *v4;
    uint128_t v5, v6, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    int32_t v10;
    void *v11;
    uint8_t local_118[12];
    uint8_t local_108[12];
    uint128_t local_f8;
    uint8_t local_e8[48];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;

    if ((uint8_t)sub_140e16e20(a1) == 0) {
        return 0xbf800000;
    }
    v1 = *(ptr_u *)(sub_1450bd950(a1->f0x9c_32) + 8520);
    v2 = (struct s_143207cd0_34 *)sub_140e17100(v1->f0x35b28_64);
    v3 = sub_144e6ea40(a1->f0x9c_32);
    if (v3 == 0 || v2 == NULL) {
        return 0xbf800000;
    }
    v4 = (struct s_140140130_0 *)sub_144e6e9f0(v3);
    sub_143207c10(a1, sub_145310cd0(v2->f0x8_64), local_108, local_98);
    v5 = *(uint128_t *)((void *)a1 + 80);
    local_a8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_a8, local_118);
    sub_143200250(a1, local_118);
    sub_145310bd0(v2, &local_88);
    v6 = local_88;
    v7 = v_shuffle32x4(v_fmul32x4(v6, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 0.0f)) {
        v6 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v9 = sub_140140130(v4, 0xbbe1b626, local_e8);
    v10 = v1->f0x308d4_32;
    if (v10 >= 1) {
        v11 = (void *)v1 + 0x308e0;
        if (((uint8_t)v9 & (*(uint32_u *)local_e8 == 0)) != 1) {
            *(uint64_u *)local_e8 = 0x3f8000003f800000;
            *(uint64_u *)&local_e8[8] = 0x3f8000003f800000;
            sub_1451ba8a0(v11 + (int64_t)v10 * 80 - 80, &local_f8, local_e8);
            v6 = local_f8;
        } else {
            *(uint128_t *)local_e8 = 0;
            sub_1451ba8a0(v11, &local_f8, local_e8);
            v6 = local_f8 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    local_b8 = v6;
    sub_1452445a0(local_e8, &local_b8);
    v12 = *(uint128_t *)local_e8;
    v13 = *(uint128_t *)&local_e8[32];
    v14 = *(uint128_t *)&local_e8[16];
    v15 = *(uint32_u *)&local_108[8];
    v16 = v_shuffle32x4(v12, v13, 0, 4, 1, 5);
    v17 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
    v18 = *(uint32_u *)&local_118[4];
    v19 = v_shuffle32x4(v16, v17, 0, 4, 1, 5);
    v20 = v_shuffle32x4(v16, v17, 2, 6, 3, 7);
    v21 = *(uint32_u *)local_118;
    v22 = *(uint32_u *)&local_118[8];
    v23 = v_shuffle32x4(v_shuffle32x4(v12, v13, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v24 = *(uint32_u *)local_108;
    v25 = *(uint32_u *)&local_108[4];
    v26 = v_fmuladd32x4(v23, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v20), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v19), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v19)))))));
    return v_shuffle32x4(v26, v26, 1, 1, 3, 3);
}

void sub_143207f30(struct s_143207f30_0 *a1, void *a2, void *a3, struct s_143207f30_3 *a4)
{
    void *v1;
    struct s_14096b6e0_1 *v2;
    uint128_t v3, v4, v5, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29;
    float v6;
    struct s_143207f30_35 *v13;
    struct s_143207f30_36 *v14;
    uint8_t local_f8[16];
    uint8_t local_e0[5];
    uint8_t local_d8[16];
    uint8_t local_c8[64];
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_68;

    v1 = (void *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14096b6e0_1 *)VCALL(v1, 1)(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1432073a0(a1, a2, a3, a4) == 0) {
        return;
    }
    sub_145071840(local_c8);
    *(uint32_u *)local_e0 = 0;
    *(uint8_t *)&local_e0[4] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)&local_e0[4] = 0;
    }
    sub_140c82160(local_c8, v1, local_e0);
    sub_144fa06a0(local_c8, local_f8);
    VCALL(v1, 18)(v1, &local_68, 1);
    *(uint64_u *)local_f8 = local_68;
    local_88 = *(uint128_t *)((void *)a4 + 112);
    sub_144dc3790(&local_88, local_d8);
    v3 = *(uint128_t *)local_f8;
    v4 = v_fsub32x4(*(uint128_t *)local_d8, v3);
    v5 = v_fmul32x4(v4, v4);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 3.2399998f)) {
        v6 = *(float_u *)&local_f8[8];
    } else {
        v7 = *(uint128_t *)a2;
        v8 = v_shuffle32x4(v_fsub32x4(v3, v7), 0, 0, 1, 6, 3);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        *(uint128_t *)local_f8 = v_fadd32x4(v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmul32x4(v8, u128(0x3f19999a3f19999a, 0x3f19999a3f19999a)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12)), v7);
        v6 = as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2));
        *(float_u *)&local_f8[8] = v6;
    }
    v13 = (struct s_143207f30_35 *)sub_144e63d10(a4->f0x9c_32);
    if (v13 == NULL) {
        sub_145384e50(local_d8, a4);
    } else {
        v14 = (struct s_143207f30_36 *)v13->f0x928_64;
        if (v14 == NULL) {
            sub_145384e50(local_d8, a4);
        } else if ((uint8_t)(v14->f0xc_8 - 1) > 1) {
            sub_145384e50(local_d8, a4);
        } else {
            sub_145384e50(local_d8, a4);
            *(float_u *)&local_f8[8] = f32_min_x86(f32_fma(v14->f0xb0_f32, 2.0f, *(float_u *)&local_d8[8]), v6);
        }
    }
    v15 = *(uint128_t *)((void *)v2 + 64);
    v16 = *(uint128_t *)((void *)v2 + 112);
    v17 = *(uint128_t *)((void *)v2 + 80);
    v18 = *(uint128_t *)((void *)v2 + 96);
    v19 = *(uint32_u *)local_f8;
    v20 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v22 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v16);
    v23 = v_shuffle32x4(v15, v18, 0, 4, 1, 5);
    v24 = v_shuffle32x4(v_shuffle32x4(v15, v18, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v25 = v_shuffle32x4(v23, v20, 0, 4, 1, 5);
    v26 = v_shuffle32x4(v23, v20, 2, 6, 3, 7);
    v27 = *(uint32_u *)&local_f8[8];
    v28 = (uint32_t)v22;
    v29 = *(uint32_u *)&local_f8[4];
    local_78 = v_fmuladd32x4(v24, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v26), v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v25)))))));
    sub_14096b6e0(local_c8, v2, &local_78, 1);
    if ((uint8_t)sub_1432078c0(a1) != 0) {
        sub_140417e80(*(uint64_u *)&g_14a9b3e18, 0xb12305d9, local_c8);
    }
    if ((uint8_t)sub_143207960(a4, a1->f0x28_64) != 0) {
        sub_140417e80(*(uint64_u *)&g_14a9b3e18, 0xf5292d1e, local_c8);
        sub_140417e80(*(uint64_u *)&g_14a9b3e18, 0xd5d918d0, local_c8);
    }
    return;
}
