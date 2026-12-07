#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141434990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/scene/scene_1409559f0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a3c0.h"
#include "americas/src/sub_story/game/scene/scene_14296f9c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_145068190.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_145334cc0.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141434990(void *a1, struct s_141434990_1 *a2, struct s_141434990_2 *a3)
{
    uint64_t v1, v10, v14, v23, v24, v46, v47, v58, v59;
    struct s_140140130_0 *v2;
    void *v3, *v22, *v29, *v30, *v57, *v60, *v61;
    float v4, v5, v6, v15, v16, v18, v43, v53, v62, v63, v65;
    bool v7;
    uint32_t v8, v9, v20, v25, v27, v28;
    uint128_t v11, v12, v17, v21, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v48,
        v49, v50, v51, v52, v64;
    struct s_141435150_0 *v13;
    struct s_141434990_36 *v19;
    struct s_141434990_37 *v26;
    struct s_140447980_0 *v44;
    uint8_t v54, v55;
    uint16_t v56;
    uint8_t local_17a;
    uint8_t local_179;
    uint8_t local_178[48];
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[32];
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = sub_144e6ea40(a2->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    *(ptr_u *)&local_178[40] = a1;
    v2 = (struct s_140140130_0 *)sub_144e6e9f0(v1);
    v3 = (void *)sub_1408e7d50(a3->f0x184_32);
    v4 = as_f32((uint32_t)sub_1414357e0(a3, a2));
    local_13c = as_u32(v4);
    v5 = as_f32((uint32_t)sub_1414350d0(a3, 2));
    local_140 = as_u32(v5);
    v6 = as_f32((uint32_t)sub_141435110(a3));
    local_144 = as_u32(v6);
    v7 = v3 == NULL;
    if (__builtin_expect(!!(v7), 0)) {
        v8 = 0;
        v9 = 0;
        v10 = 0;
    } else {
        v11 = sub_140bf3b80(v3);
        v9 = *(uint32_u *)(sub_141111d50(v3) + 4);
        v10 = sub_1414355a0(v3 + 104, 3);
        v8 = v11;
    }
    local_10c = v8;
    local_110 = v9;
    local_114 = v10;
    v12 = sub_140440d80(a2);
    local_e8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_e8, local_138);
    sub_1404b8950(v2, 0x1692a1d3, &local_110, 0x8000);
    sub_1404b8950(v2, 0xa5d185b9, &local_114, 0x8000);
    sub_14017c310(v2, 0xd8ba3947, &local_10c, 0x8000);
    sub_14017c310(v2, 0x222b34da, &local_13c, 0x8000);
    *(uint8_t *)local_178 = v4 > 0.0f;
    sub_140264ac0(v2, 0x6ede0e7b, local_178, 0x8000);
    sub_14017c310(v2, 0x2e0dcd07, &local_13c, 0x8000);
    if (v6 != -1.0f) {
        sub_14017c310(v2, 0x5538f1d1, &local_144, 0x8000);
    }
    v13 = *(ptr_u *)&local_178[40];
    if (__builtin_expect(!!(v5 > 0.0f), 0)) {
        sub_14017c310(v2, 0x2d34c501, &local_140, 0x8000);
    }
    sub_141435150(v13, a2, v2);
    if (!v7) {
        *(uint32_u *)local_178 = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint32_u *)local_178 = 0;
        }
        local_d8 = *(uint128_t *)local_138;
        v14 = sub_1414351e0(v3, &local_d8, local_178, 1.0f);
        if (__builtin_expect(!!(v14 != 0), 0)) {
            local_f8 = *(uint128_t *)(v14 + 112);
            sub_144dc3790(&local_f8, local_178);
            v15 = as_f32((uint32_t)sub_145334cc0(*(uint32_u *)local_178, *(uint32_u *)&local_178[4], *(uint32_u *)local_138, *(uint32_u *)&local_138[4])) - as_f32((uint32_t)v12);
            v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v17 = fmodf(v16 + v15, 6.2831855f);
            v18 = as_f32((uint32_t)v17) - v16;
            *(uint32_u *)local_178 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v17, as_u32(v18), 0, 32));
            sub_14017c310(v2, 0x7bb3a9f5, local_178, 0x8000);
        }
        local_179 = 0;
        local_17a = 0;
        v19 = (struct s_141434990_36 *)sub_141111d50(v3);
        v20 = v19->f0x4_32;
        if (v20 != 0) {
            v21 = *(uint128_t *)local_138;
            v22 = (void *)v19->f0x8_64;
            *(ptr_u *)&local_138[24] = a3;
            v23 = (uint64_t)v20 << 3;
            *(ptr_u *)&local_178[40] = v2;
            *(uint64_u *)&local_178[32] = 0;
            *(uint64_u *)&local_178[24] = 0;
            v24 = 0;
            for (;;) {
                v25 = *(uint32_u *)(v22 + v24);
                if (v25 == 0x1ffff) goto continue_b19;
                v26 = *(ptr_u *)&g_14abb6918;
                v27 = v25 & 0x1ffff;
                v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
                if ((~v28 & v26->f0x30_32) != 0 || (v28 & 0x7fe0000) != (v25 & 0xfffe0000)) goto continue_b19;
                v29 = (void *)v26->f0x0_64;
                if (v29 == NULL) goto continue_b19;
                v30 = v29 + v27 * v26->f0x8_32;
                local_108 = *(uint128_t *)(v30 + 112);
                sub_144dc3790(&local_108, local_178);
                v31 = v_fsub32x4(*(uint128_t *)local_178, v21);
                v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                if (as_f32((uint32_t)v34) > 100.0f) goto continue_b19;
                v35 = rsqrtps(v34);
                v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31);
                v37 = *(uint128_t *)((void *)a2 + 80);
                v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = rsqrtps(v40);
                v42 = v_fmul32x4(v36, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37));
                v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
                if (v43 > 0.707f || 0.0f > v43) goto continue_b19;
                v44 = (struct s_140447980_0 *)sub_144fe0500(*(uint32_u *)(v30 + 156));
                if (v44 == NULL) goto continue_b19;
                if ((uint8_t)sub_140447980(v44) != 0) {
                    v45 = *(uint128_t *)((void *)a2 + 64);
                    v46 = *(uint64_u *)&local_178[24];
                    v47 = *(uint64_u *)&local_178[32];
                    v48 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                    v51 = rsqrtps(v50);
                    v52 = v_fmul32x4(v36, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v45));
                    v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
                    v54 = (uint8_t)v46 | (0.0f > v53);
                    *(uint64_u *)&local_178[24] = (v46 & 0xffffffffffffff00) | v54;
                    v55 = (uint8_t)v47 | (v53 > 0.0f);
                    *(uint64_u *)&local_178[32] = (v47 & 0xffffffffffffff00) | v55;
                    if (((v55 != 0) & v54) != 0) break;
                }
            continue_b19:
                v24 = v24 + 8;
                if (v23 == v24) break;
            }
            v2 = *(ptr_u *)&local_178[40];
            a3 = *(ptr_u *)&local_138[24];
            local_17a = *(uint64_u *)&local_178[24];
            local_179 = *(uint64_u *)&local_178[32];
        }
        sub_140264ac0(v2, 0xa6fd9bc7, &local_17a, 0x8000);
        sub_140264ac0(v2, 0x7c931f3d, &local_179, 0x8000);
    }
    v56 = a3->f0x118_16;
    if (__builtin_expect(!!(v56 == 0), 0)) {
        return;
    }
    v57 = (void *)a3->f0x110_64;
    v58 = (uint32_t)v56 << 3;
    v59 = 0;
    v60 = NULL;
    do {
        v61 = *(ptr_u *)(v57 + v59);
        if (__builtin_expect(!!((*(uint8_t *)VCALL(v61, 1)(v61)   & 1) != 0), 0)) {
            v60 = (void *)VCALL(v61, 0)(v61);
        }
        v59 = v59 + 8;
    } while (v58 != v59);
    if (v60 != NULL) {
        VCALL(v60, 15)(v60, local_178);
        v62 = as_f32((uint32_t)sub_145334cc0(*(uint32_u *)local_178, *(uint32_u *)&local_178[4], *(uint32_u *)local_138, *(uint32_u *)&local_138[4])) - as_f32((uint32_t)v12);
        v63 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v62), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v64 = fmodf(v63 + v62, 6.2831855f);
        v65 = as_f32((uint32_t)v64) - v63;
        *(uint32_u *)local_178 = v_select32x4(insert128(v64, (uint32_t)-(int32_t)(v65 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v64, as_u32(v65), 0, 32));
        sub_14017c310(v2, 0x48bde661, local_178, 0x8000);
    }
    return;
}

uint64_t sub_1414350c0(uint64_t a1)
{
    return a1 - 40;
}

float sub_1414350d0(void *a1, int32_t a2)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)(a1 + ((int64_t)a2 << 2) + 480);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v1) * 0.001f);
    } else {
        v2 = 0;
    }
    return as_f32(v2);
}

float sub_141435110(struct s_141435110_0 *a1)
{
    uint32_t v1;
    float v2;

    if (a1->f0x3a4_8 != 1) {
        v1 = 0xbf800000;
    } else {
        v2 = a1->f0x39c_f32;
        if (v2 != 0.0f) {
            v1 = as_u32((a1->f0x390_f32 - a1->f0x398_f32) / v2);
        } else {
            v1 = 0xbf800000;
        }
    }
    return as_f32(v1);
}

void sub_141435150(struct s_141435150_0 *a1, struct s_141435490_0 *a2, struct s_140140130_0 *a3)
{
    uint8_t local_12;
    uint8_t local_11;

    local_12 = 0;
    if ((uint8_t)sub_141435490(a2, a3, &local_12) != 0) {
        sub_1414351c0(a1, local_12);
    }
    if (__builtin_expect(!!(a1->f0x260_32 < *(uint32_u *)&g_14abbef40), 0)) {
        local_11 = 1;
        sub_140264ac0(a3, 0x18117be5, &local_11, 0x8000);
        return;
    }
    sub_14120a4c0(a3); return;
}

void sub_1414351c0(struct s_1414351c0_0 *a1, uint8_t a2)
{
    a1->f0x260_32 = (a2 != 0 ? (uint32_t)1000 : 5000) + *(uint32_u *)&g_14abbef40;
    return;
}

void *sub_1414351e0(void *a1, void *a2, uint64_t a3, float a4)
{
    struct s_1414351e0_32 *v1;
    uint32_t v2, v7, v9, v10;
    void *v3, *v4, *v11, *v12;
    uint64_t v5, v6;
    struct s_1414351e0_33 *v8;
    uint32_t local_74;
    uint64_t local_70;
    uint128_t local_68;

    local_70 = 0;
    local_74 = 0x7f7fffff;
    v1 = (struct s_1414351e0_32 *)sub_141111d50(a1);
    v2 = v1->f0x4_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = NULL;
    } else {
        v4 = (void *)v1->f0x8_64;
        v5 = (uint64_t)v2 << 3;
        v6 = 0;
        do {
            v7 = *(uint32_u *)(v4 + v6);
            if (v7 == 0x1ffff) goto continue_b7;
            v8 = *(ptr_u *)&g_14abb6918;
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b7;
            v11 = (void *)v8->f0x0_64;
            if (v11 != NULL) {
                local_68 = *(uint128_t *)a2;
                v12 = v11 + v9 * v8->f0x8_32;
                sub_1414352e0(&local_68, v12, &local_70, &local_74, a3, a4);
            }
        continue_b7:
            v6 = v6 + 8;
        } while (v5 != v6);
        v3 = (void *)local_70;
    }
    return v3;
}

void sub_1414352e0(void *a1, struct s_1414352e0_1 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    struct s_1414352e0_32 *v1;
    uint128_t v2, v8, v9, v10, v11, v12, v13, v14;
    void *v3;
    uint32_t v4;
    struct s_1414352e0_1 *v5;
    float v6;
    bool v7;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1414352e0_32 *)sub_144fe0500(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0x3f800000;
    } else {
        if ((uint8_t)sub_140447980(v1) == 0) {
            return;
        }
        if (!(v1->f0x80_f32 >= v1->f0x88_f32)) {
            return;
        }
        if ((uint8_t)sub_1409559f0(v1, 0, 0, 0) == 0) {
            return;
        }
        v2 = sub_14296f9c0(v1);
        if (0.0f > as_f32((uint32_t)v2) || as_f32((uint32_t)v2) > as_f32(a6)) {
            return;
        }
        v3 = (void *)a5;
        if (*(uint32_u *)v3 != 0) {
            v4 = v1->f0x4c_32;
            if (!((*(uint32_u *)(v3 + ((uint64_t)(v4 >> 5) << 2)) >> (v4 & 0x1f)) & 1)) {
                return;
            }
        }
    }
    v5 = *(ptr_u *)a3;
    if (v5 != NULL) {
        v6 = *(float_u *)a4;
        if (!(v6 > as_f32((uint32_t)v2))) {
            v7 = f32_unordered(as_f32((uint32_t)v2), v6);
            if (f32_lessgreater(as_f32((uint32_t)v2), v6) || v7) {
                return;
            }
            local_88 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_88, &local_68);
            v8 = *(uint128_t *)a1;
            v9 = v_fsub32x4(local_68, v8);
            local_98 = *(uint128_t *)((void *)v5 + 112);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            sub_144dc3790(&local_98, &local_78);
            v12 = v_fsub32x4(local_78, v8);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))) {
                return;
            }
            *(ptr_u *)a3 = a2;
            return;
        }
    }
    *(ptr_u *)a3 = a2;
    *(uint32_u *)a4 = v2;
    return;
}

int32_t sub_141435490(struct s_141435490_0 *a1, struct s_140140130_0 *a2, void *a3)
{
    uint64_t rdi;
    uint64_t v1;
    struct s_141435490_32 *v2;
    struct s_141435490_33 *v3;
    struct s_141435490_34 *v4;
    void *v5;
    struct s_141435490_35 *v6;
    struct s_141435490_36 *v7;
    uint32_t local_2c;

    *(uint8_t *)a3 = 0;
    v1 = sub_14044d3a0(a2, 0xc5ed8095);
    v2 = (struct s_141435490_32 *)((rdi & 0xffffffffffffff00) | 1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return (uint64_t)v2;
    }
    v3 = (struct s_141435490_33 *)sub_144da6540(a1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_141435490_34 *)v3->f0x1078_64;
        if (v4 != NULL && v4->f0x1a0_32 + v4->f0x1ac_32 != 0) {
            return (uint64_t)v2;
        }
    }
    local_2c = 0;
    sub_140140130(a2, 0xa5d185b9, &local_2c);
    if (local_2c != 0) {
        return (uint64_t)v2;
    }
    if ((uint8_t)sub_144edd090(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) != 0) {
        *(uint8_t *)a3 = 1;
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v5 = (void *)sub_144f3a1d0(a1->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_141435490_35 *)sub_144f3a100(v5, 0, 0);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_141435490_36 *)v6->f0x28_64;
    v2 = (struct s_141435490_32 *)v6->f0x10_64;
    if (((v2 == NULL) | (v7 == NULL)) == 0) {
        if (v7->f0x4_32 == 8) {
            *(uint8_t *)a3 = 1;
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        if ((uint8_t)sub_1450aae20(v6->f0xc4_32) != 0 && v2->f0x4_32 == 8) {
            *(uint8_t *)a3 = 1;
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int32_t sub_1414355a0(struct s_1414355a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    sub_140004b40(&g_147f032b8);
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v3 = 0;
        } else {
            v3 = a1->f0x4_32 == a2;
        }
    } else if (v2 != 0) {
        if (v2 == -1) {
            v3 = a1->f0x4_32 == a2;
        } else if (v2 <= v1) {
            a1->f0xc_32 = 0;
            a1->f0x0_64 = 0;
            v3 = 0;
        } else {
            v3 = a1->f0x4_32 == a2;
        }
    } else {
        v3 = v2;
    }
    v4 = a1->f0x24_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        if (v4 == -1 || v4 > v1) {
            v3 = v3 + (a1->f0x1c_32 == a2);
        } else {
            a1->f0x24_32 = 0;
            a1->f0x18_64 = 0;
        }
    }
    v5 = a1->f0x3c_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        if (v5 == -1 || v5 > v1) {
            v3 = v3 + (a1->f0x34_32 == a2);
        } else {
            a1->f0x3c_32 = 0;
            a1->f0x30_64 = 0;
        }
    }
    v6 = a1->f0x54_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        if (v6 == -1 || v6 > v1) {
            v3 = v3 + (a1->f0x4c_32 == a2);
        } else {
            a1->f0x54_32 = 0;
            a1->f0x48_64 = 0;
        }
    }
    v7 = a1->f0x6c_32;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        if (v7 == -1 || v7 > v1) {
            v3 = v3 + (a1->f0x64_32 == a2);
        } else {
            a1->f0x6c_32 = 0;
            a1->f0x60_64 = 0;
        }
    }
    v8 = a1->f0x84_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        if (v8 == -1 || v8 > v1) {
            v3 = v3 + (a1->f0x7c_32 == a2);
        } else {
            a1->f0x84_32 = 0;
            a1->f0x78_64 = 0;
        }
    }
    v9 = a1->f0x9c_32;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        if (v9 == -1 || v9 > v1) {
            v3 = v3 + (a1->f0x94_32 == a2);
        } else {
            a1->f0x9c_32 = 0;
            a1->f0x90_64 = 0;
        }
    }
    v10 = a1->f0xb4_32;
    if (__builtin_expect(!!(v10 == 0), 1)) {
        sub_144d9dab0(&g_147f032b8);
        return v3;
    }
    if (__builtin_expect(!!(v10 == -1 || v10 > v1), 1)) {
        v3 = v3 + (a1->f0xac_32 == a2);
    } else {
        a1->f0xb4_32 = 0;
        a1->f0xa8_64 = 0;
    }
    sub_144d9dab0(&g_147f032b8);
    return v3;
}

float sub_1414357e0(struct s_1414357e0_0 *a1, struct s_1414357e0_1 *a2)
{
    struct s_1414357e0_33 *v1;
    uint32_t v2;
    struct s_1414357e0_34 *v3;
    bool v4, v9;
    int32_t v5;
    float v6, v10, v11, v12;
    void *v7;
    uint64_t v8;
    struct s_1414357e0_37 *v13;
    struct s_14296f9c0_0 *v14;
    uint32_t local_4c;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_1414357e0_33 *)sub_1406e5ea0(a1->f0xf0_64, a1->f0xf8_16, a2, 0);
    if (v1 == NULL) {
        return 0.0f;
    }
    if ((v1->f0x18_32 & 0x21) != 1) {
        return 0.0f;
    }
    if ((uint8_t)sub_1454387b0(a2->f0x9c_32) == 0) {
        if ((uint8_t)sub_145068190(a2->f0x20_64, a2->f0x9c_32) != 0) {
            v2 = 0x3c23d70a;
        } else {
            v2 = 0;
        }
        v3 = (struct s_1414357e0_34 *)sub_1408e7d50(a1->f0x184_32);
        v4 = v3 == NULL;
        if (__builtin_expect(!!(!v4), 0)) {
            v5 = v3->f0x204_32;
            if (v5 > 0) {
                v2 = as_u32(f32_min_x86(f32_max_x86(f32_fma((float)v5, 0.25f, -0.25f), 0.1f), 0.3f));
            }
        }
        if (a1->f0x3a4_8 != 0) {
            v6 = a1->f0x39c_f32;
            if (__builtin_expect(!!(v6 != 0.0f), 0)) {
                v7 = (void *)a1 + 912;
                v8 = 920;
                goto L_b22;
            }
        } else {
            if (a1->f0x3bc_8 == 0) goto L_b12;
            v6 = a1->f0x3b4_f32;
            v9 = f32_unordered(v6, 0.0f);
            if (f32_lessgreater(v6, 0.0f) || v9) {
                v7 = (void *)a1 + 936;
                v8 = 944;
                goto L_b22;
            }
        }
        v10 = -1.0f;
        v2 = as_u32(f32_max_x86(as_f32(v2), f32_min_x86(f32_max_x86(f32_fma(v10, -0.033333335f, 1.0f), 0.0f), 1.0f)));
        goto L_b12;
    L_b22:
        v11 = (*(float_u *)v7 - *(float_u *)((void *)a1 + v8)) / v6;
        if (30.0f > v11) {
            v12 = v11;
            v2 = as_u32(f32_max_x86(as_f32(v2), f32_min_x86(f32_max_x86(f32_fma(v12, -0.033333335f, 1.0f), 0.0f), 1.0f)));
        }
    L_b12:
        if (v4) {
            return as_f32(v2);
        }
        local_4c = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_4c = 0;
        }
        local_48 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_48, local_38);
        v13 = (struct s_1414357e0_37 *)sub_1414351e0(v3, local_38, &local_4c, 0.6f);
        if (v13 != NULL) {
            v14 = (struct s_14296f9c0_0 *)sub_144fe0500(v13->f0x9c_32);
            if (v14 != NULL) {
                v2 = as_u32(f32_max_x86(as_f32(v2), f32_min_x86(f32_max_x86(1.0f - as_f32((uint32_t)sub_14296f9c0(v14)), 0.0f), 1.0f)));
            }
        }
    } else {
        v2 = 0x3f800000;
    }
    return as_f32(v2);
}
