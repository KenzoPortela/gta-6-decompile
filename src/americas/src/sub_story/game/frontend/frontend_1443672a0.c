#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1443672a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/scene/scene_1404a57c0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_140a585f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140ef6950.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/frontend/frontend_1413a56a0.h"
#include "americas/src/sub_story/game/text/text_14153eef0.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/frontend/frontend_141680ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_14169e930.h"
#include "americas/src/sub_story/game/stats/stats_1419274d0.h"
#include "americas/src/sub_story/game/network/network_14192a410.h"
#include "americas/src/sub_story/game/network/network_14192a430.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d350.h"
#include "americas/src/sub_story/game/network/network_141a38a50.h"
#include "americas/src/sub_story/game/frontend/frontend_141aa7da0.h"
#include "americas/src/sub_story/game/stats/stats_141aa8150.h"
#include "americas/src/sub_story/game/text/text_141b11230.h"
#include "americas/src/sub_story/game/control/control_141bc00c0.h"
#include "americas/src/sub_story/game/peds/peds_141c3d480.h"
#include "americas/src/sub_story/game/system/system_141cfccc0.h"
#include "americas/src/sub_story/game/audio/audio_1420ca5f0.h"
#include "americas/src/sub_story/game/audio/audio_1420ca670.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1457eff50.h"
#include "americas/src/sub_story/game/system/system_145c4ccd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0db40.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0db60.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0db90.h"

struct s_1443672a0_0 *sub_1443672a0(struct s_1443672a0_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_32 = 0;
    a1->f0x38_32 = 0;
    *(uint128_u *)((void *)a1 + 40) = 0;
    sub_141623d30((void *)a1 + 72);
    sub_141623cc0((void *)a1 + 128);
    a1->f0x1d0_16 = 0;
    return a1;
}

__regs_t sub_1443672f0(struct s_1443672f0_0 *a1, uint128_t a2, float a3, struct s_1443672f0_3 *a4)
{
    uint128_t xmm4;
    int64_t rax;
    struct s_1443672f0_32 *v1;
    float v2, v7, v9;
    int32_t v3, v5, v8, v11, v15;
    uint128_t v4, v6, v10, v12, v14;
    void *v13;
    uint64_t local_108;
    uint8_t local_100[20];
    uint8_t local_e8[28];
    uint128_t local_c8;
    uint8_t local_b0[8];

    v1 = (struct s_1443672f0_32 *)a1->f0x0_64;
    v2 = v1->f0x48_f32;
    v3 = f32_to_i64_trunc(f32_round_ceil(a3 / f32_max_x86(0.04f, v2)));
    if (v3 < 2) {
        v4 = a2;
    } else {
        local_108 = f32_to_i64_trunc(f32_round_ceil(f32_max_x86(0.15f / v2, 0.0f)));
        v5 = 0;
        v6 = 0;
        v7 = 3.4028235e38f;
        v4 = a2;
        do {
            v8 = (int16_t)v1->f0x50_16;
            v9 = f32_fma((float)(int64_t)(uint64_t)v5, 0.04f, as_f32((uint32_t)a2));
            v10 = insert128(xmm4, as_u32(v9), 0, 32);
            *(uint64_u *)local_100 = ((void * (*)(FD_ANYARGS))sub_140ef6950)(v8 << 3, v6);
            *(uint32_u *)&local_100[16] = v8;
            *(uint64_u *)&local_100[8] = 0;
            *(uint128_t *)local_e8 = *(uint128_u *)a4;
            *(uint64_u *)&local_e8[16] = a4->f0x10_64;
            *(uint32_u *)&local_e8[24] = a4->f0x18_32;
            v11 = f32_to_i64_trunc(v9 / *(float_u *)(a1->f0x0_64 + 72));
            sub_140433170(local_b0);
            sub_14192a430(a1, local_e8, v11, local_100, local_b0);
            sub_140a585f0(a1, &local_c8, local_e8, local_100, local_b0, v11, (uint32_t)local_108);
            v12 = local_c8;
            v13 = *(ptr_u *)local_100;
            if (v13 != NULL) {
                sub_1404a57c0(v13);
            }
            rax = a1->f0x70_32;
            v1 = (struct s_1443672f0_32 *)a1->f0x0_64;
            ((float (*)(FD_ANYARGS))sub_14198d440)((float)rax * v1->f0x48_f32, v10, v9 + 0.04f, v12,   &v14);
            v6 = insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < v7), 0, 32);
            v15 = v5 + 1;
            v4 = v_select32x4(v6, v10, v4);
            v5 = v15;
            xmm4 = __clobbered_xmm4;
            v7 = f32_min_x86(as_f32((uint32_t)v14), v7);
        } while (v3 != v5);
    }
    return __regs(  rax,   v4);
}

int8_t sub_144367510(struct s_144367510_0 *a1)
{
    struct s_144367510_32 *v1;
    int64_t v2;
    struct s_144367510_33 *v3;
    struct s_144367510_34 *v4;
    uint32_t v5, v6, v8;
    float v7;
    void *v9;
    uint8_t local_b0[8];
    uint32_t local_a8;
    uint8_t local_90[20];
    uint8_t local_78[28];

    v1 = (struct s_144367510_32 *)a1->f0x18_64;
    v2 = a1->f0x20_32;
    v3 = (struct s_144367510_33 *)v1->f0x0_64;
    v4 = (struct s_144367510_34 *)v1->f0x8_64;
    v5 = (int16_t)v3->f0x50_16;
    v6 = f32_to_i64_trunc(f32_round_ceil(f32_max_x86(0.15f / v3->f0x48_f32, 0.0f)));
    v7 = f32_fma((float)v2, 0.04f, v4->f0x2c_f32);
    *(uint64_u *)local_90 = sub_140ef6950(v5 << 3);
    *(uint32_u *)&local_90[16] = v5;
    *(uint64_u *)&local_90[8] = 0;
    *(uint128_t *)local_78 = *(uint128_u *)((void *)v4 + 16);
    *(uint64_u *)&local_78[16] = v4->f0x20_64;
    *(uint32_u *)&local_78[24] = v4->f0x28_32;
    v8 = f32_to_i64_trunc(v7 / *(float_u *)(v1->f0x0_64 + 72));
    sub_140433170(local_b0);
    sub_14192a430(v1, local_78, v8, local_90, local_b0);
    sub_140a585f0(v1, &local_a8, local_78, local_90, local_b0, v8, v6);
    *(uint32_u *)(v4->f0x0_64 + (v2 << 2)) = local_a8;
    v9 = *(ptr_u *)local_90;
    if (v9 != NULL) {
        sub_1404a57c0(v9);
    }
    return 1;
}

void sub_144367650(struct s_144367650_0 *a1, struct s_1443672f0_3 *a2)
{
    uint64_t v1;

    v1 = a1->f0x10_64 + (uint64_t)(a1->f0x18_32 % a1->f0x20_32) * 368;
    sub_1443672f0(a1, *(uint32_u *)(v1 + 352), *(float_u *)(v1 + 320) * 0.95f, a2); return;
}

void sub_144367690(struct s_144367690_0 *a1)
{
    uint32_t v1, v4, v9, v11, v12;
    void *v2, *v13, *v15, *v16;
    uint64_t v3, v6, v8, v14;
    float v5, v7;
    struct s_144367690_33 *v10;
    uint8_t local_40[28];

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)((uint32_t)(v1 + (uint64_t)a1->f0x18_32 - 1) % a1->f0x20_32) * 368;
    v4 = a1->f0x34_32;
    if (v4 != 0) {
        v5 = *(float_u *)(v2 + v3 + 352);
        v6 = a1->f0x70_32;
        v7 = *(float_u *)(a1->f0x0_64 + 72);
        v8 = v4;
        for (;;) {
            if (!(v7 * (float)(int64_t)(uint64_t)(uint32_t)(v6 + v8) > v5)) break;
            v9 = (uint32_t)v8 - 1;
            a1->f0x34_32 = v9;
            if ((uint32_t)v8 != 1) {
                v8 = v9;
            } else {
                break;
            }
        }
    }
    v10 = *(ptr_u *)(v2 + v3 + 32);
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        v11 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
        if (v11 == 1) {
            VCALL(v10, 0)(v10, 1);
        }
    }
    v12 = a1->f0x1c_32;
    a1->f0x1c_32 = v12 - 1;
    if (v12 == 1) {
        a1->f0x78_32 = a1->f0x78_32 - 1;
    } else {
        v13 = (void *)a1->f0x10_64;
        v14 = (uint64_t)((uint32_t)(v12 + (uint64_t)a1->f0x18_32 - 2) % a1->f0x20_32) * 368;
        sub_141623d30(local_40);
        v15 = v13 + v14;
        *(uint64_u *)(v15 + 264) = *(uint64_u *)local_40;
        *(uint64_u *)(v15 + 272) = *(uint64_u *)&local_40[8];
        *(uint64_u *)(v15 + 280) = *(uint64_u *)&local_40[16];
        *(uint32_u *)(v15 + 288) = *(uint32_u *)&local_40[24];
        a1->f0x78_32 = a1->f0x78_32 - 1;
        v16 = v15 + 332;
        *(uint32_u *)v16 = *(uint32_u *)v16 & 0xfffffbf9;
    }
    return;
}

void sub_1443677b0(struct s_1443677b0_0 *a1)
{
    int32_t v1, v2, v3;

    v1 = a1->f0x1c_32;
    v3 = (v1 > 2 ? v1 : 2) - 2;
    v2 = a1->f0x74_32 + 1;
    a1->f0x74_32 = v2 >= v3 ? v3 : v2;
    return;
}

struct s_1443677e0_0 *sub_1443677e0(struct s_1443677e0_0 *a1)
{
    uint64_t v1;

    sub_1443672a0(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        a1->f0x1f0_64 = 0;
    }
    sub_141623d30((void *)a1 + 504);
    sub_141623d30((void *)a1 + 532);
    sub_141623d30((void *)a1 + 560);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        a1->f0x274_32 = 0;
    }
    return a1;
}

void sub_1443678a0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14;
    float v9;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = v_fmul32x4(v1, v1);
    v4 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = rsqrtps(v5);
    v7 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v5), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1), v2);
    v8 = v_fmul32x4(v7, v7);
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = (uint128_t)as_u32(v9 + -0.001f);
    v11 = (uint128_t)as_u32(v9 + 0.001f);
    v12 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), 0) & v_fcmp_ole32x4(0, v_shuffle32x4(v11, v11, 0, 0, 0, 0)), v2, v7);
    v13 = v_fmul32x4(v12, v2);
    v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), 0), v12 ^ u128(0x8000000080000000, 0x8000000080000000), v12);
    return;
}

void sub_144367960(struct s_144367960_0 *a1)
{
    a1->f0x274_8 = a1->f0x274_8 | 8;
    return;
}

int8_t sub_144367970(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a1);
    v2 = *(uint128_t *)a5;
    v3 = v_fmul32x4(v1, v1);
    v4 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fmul32x4(v1, v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a2));
    v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return ((v_fcmp_olt32x4(0, v_shuffle32x4(v6, v6, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) & ((v_fcmp_olt32x4(v_fmul32x4(v2, v2), v_shuffle32x4(v4, v4, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
}

void sub_1443679d0(struct s_1443679d0_0 *a1, struct s_1443679d0_1 *a2)
{
    uint128_t v1, v2, v7, v8, v12, v15, v16;
    uint64_t v3, v18, v23;
    void *v4;
    uint32_t v5, v9, v10, v17, v20, v21, v22, v24;
    struct s_1443679d0_32 *v6;
    struct s_1443679d0_33 *v11;
    float v13, v14;
    struct s_1443679d0_34 *v19;
    uint8_t local_ca;
    uint8_t local_c9;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = a1->f0x24c_64;
    local_b8 = v_shuffle32x4(v1, v1, 0, 1, 4, 4);
    v2 = a1->f0x254_32;
    local_c9 = 1;
    local_ca = 1;
    local_c8 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v3 = a2->f0x18_64;
    *(ptr_u *)local_a8 = a1;
    *(uint128_u *)&local_a8[8] = *(uint128_u *)((void *)a2 + 8);
    *(uint64_u *)&local_a8[24] = v3;
    *(ptr_u *)&local_a8[32] = &local_b8;
    *(ptr_u *)&local_a8[40] = &local_c8;
    *(ptr_u *)&local_a8[48] = &local_c9;
    *(ptr_u *)&local_a8[56] = &local_ca;
    v4 = (void *)a2->f0x0_64;
    VCALL(v4, 14)(v4, local_a8, &local_c9, &local_ca);
    v5 = a1->f0x1c_32;
    if (v5 != 0) {
        v6 = (struct s_1443679d0_32 *)a2->f0x18_64;
        v7 = local_b8;
        v8 = local_c8;
        v9 = v6->f0xac_32 + 1;
        v10 = 0;
        do {
            v11 = (struct s_1443679d0_33 *)sub_1412eed10(a1, v10);
            if (v11->f0x148_32 != v9) {
                v12 = v7;
                v13 = v11->f0x134_f32;
                v14 = as_f32((uint32_t)v8);
            } else {
                v15 = (uint128_t)as_u32(1.0f - v6->f0xa0_f32);
                v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
                v12 = v_fmul32x4(v16, v7);
                v11->f0x12c_64 = v_fadd32x4(v_fsub32x4(v7, v12), *(uint128_u *)&v11->f0x12c_64);
                v14 = as_f32((uint32_t)v_fmul32x4(v16, v8));
                v11->f0x138_f32 = as_f32((uint32_t)v8) - v14 + v11->f0x138_f32;
                v13 = v11->f0x134_f32;
            }
            v17 = v10 + 1;
            v11->f0x124_64 = v_fadd32x4(v12, *(uint128_u *)&v11->f0x124_64);
            v11->f0x134_f32 = v13 + v14;
            v10 = v17;
        } while (v5 != v10);
    }
    if (local_ca != 0) {
        v18 = sub_141c407d0(a1, a1->f0x258_32);
        v19 = (struct s_1443679d0_34 *)sub_1412eed10(a1, (uint32_t)v18);
        v20 = v19->f0x14c_32;
        if (((uint8_t)v20 & 2) == 0) {
            v21 = v20;
            v19->f0x14c_32 = v21 | 0x10;
        } else if ((uint8_t)sub_14153eef0(a1) == 0) {
            v22 = v20;
            v19->f0x14c_32 = v22 | 0x10;
        } else {
            v23 = sub_1412eed10(a1, (uint32_t)v18 + 1) + 332;
            *(uint8_t *)v23 = *(uint8_t *)v23 | 0x10;
            if ((a1->f0x274_8 & 4) == 0) {
                if (v19->f0x148_32 == a2->f0x40_32) {
                    v24 = v19->f0x14c_32;
                    v19->f0x14c_32 = v24 | 0x10;
                }
            }
        }
    }
    if (local_c9 == 1) {
        sub_144367960(a1);
    }
    a1->f0x24c_64 = 0;
    a1->f0x254_32 = 0;
    a1->f0x274_8 = a1->f0x274_8 & 0xdf;
    return;
}

int32_t sub_144367c00(struct s_144367c00_0 *a1, struct s_144367c00_1 *a2, uint64_t a3, uint128_t a4)
{
    uint128_t xmm9;
    v256_t v1, v2, v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v29, v37,
        v43, v46, v52, v53, v54, v80, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94,
        v95, v96, v97, v105;
    struct s_144367c00_41 *v5;
    struct s_144367c00_44 *v22, *v26;
    float v23, v25, v27, v28, v41, v99, v101, v103, v104;
    struct s_144367c00_54 *v24;
    void *v30, *v36, *v47, *v60, *v76, *v77, *v106;
    struct s_144367c00_45 *v31;
    int32_t v32, v42, v44, v56, v58, v61, v62, v65, v66, v67, v71, v78;
    int16_t v33;
    uint64_t v34, v35, v39, v48, v50, v57, v64, v70, v72, v73, v74, v75;
    struct s_144367c00_33 *v38;
    bool v40, v68;
    uint8_t v45, v55, v63, v69;
    struct s_144367c00_34 *v49;
    struct s_144367c00_36 *v51;
    struct s_144367c00_38 *v59;
    struct s_141b112f0_1 *v79;
    struct s_144367c00_46 *v81;
    struct s_144367c00_49 *v98, *v102;
    struct s_144367c00_53 *v100;
    struct s_144367c00_50 *v107;
    uint8_t local_22d;
    uint32_t local_22c;
    uint8_t local_228[80];
    uint8_t local_1d8[8];
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[104];
    uint8_t local_90[34];

    v1 = *(v256_u *)a2;
    v2 = *(v256_u *)&a2->f0x20_64;
    v3 = *(v256_u *)((void *)a2 + 48);
    *(ptr_u *)local_1c8 = a1;
    *(ptr_u *)&local_1c8[8] = local_228;
    *(v256_u *)&local_228[48] = v3;
    *(v256_u *)&local_228[32] = v2;
    *(v256_u *)local_228 = v1;
    if (__builtin_expect(!!(a1->f0x278_8 == 1), 0)) {
        ((void (*)(FD_ANYARGS))sub_1457eff50)(a1,   &v4);
        if (a1->f0x1d1_8 == 1) {
            v5 = (struct s_144367c00_41 *)sub_1412eed00(a1, 1);
            v6 = v_fsub32x4((uint128_t)v5->f0xf8_64, (uint128_t)a1->f0x178_64);
            v7 = v_fmul32x4(v6, v6);
            v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            v10 = rsqrtps(v9);
            v11 = v_fsub32x4((uint128_t)v5->f0xf0_64, (uint128_t)a1->f0x170_64);
            v12 = v_fmul32x4(v11, v11);
            v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            v15 = rsqrtps(v14);
            v16 = *(uint64_u *)(*(uint64_u *)&local_228[24] + 80);
            v17 = (uint64_t)v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14) & (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
            v18 = v_fmul32x4(v_shuffle64x2(v17, v17, 0, 0), v_shuffle64x2(v16, v16, 0, 0));
            v19 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), u128(0x40c0000040c00000, 0x40c0000040c00000));
            v20 = rcpps(v19);
            v21 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9));
            if (__builtin_expect(!!(a1->f0x1c_32 == 1), 1)) {
                v22 = (struct s_144367c00_44 *)sub_1412eed20(a1, 0);
                v23 = v22->f0x160_f32 + v22->f0x140_f32;
                v4 = insert128(v4, as_u32(f32_min_x86(as_f32((uint32_t)v4), f32_max_x86(v23 - as_f32((uint32_t)v21), 0.0f))), 0, 32);
            } else if ((*(uint8_t *)(sub_1412eed10(a1, 1) + 228) & 2) != 0) {
                v24 = (struct s_144367c00_54 *)sub_1412eed20(a1, 1);
                v25 = f32_fma(v24->f0xa4_f32, v24->f0x140_f32, v24->f0x160_f32);
                v4 = insert128(v4, as_u32(f32_min_x86(as_f32((uint32_t)v4), f32_max_x86(v25 - as_f32((uint32_t)v21), 0.0f))), 0, 32);
            } else {
                v26 = (struct s_144367c00_44 *)sub_1412eed20(a1, 0);
                v27 = v26->f0x160_f32 + v26->f0x140_f32;
                v4 = insert128(v4, as_u32(f32_min_x86(as_f32((uint32_t)v4), f32_max_x86(v27 - as_f32((uint32_t)v21), 0.0f))), 0, 32);
            }
        }
        if ((a1->f0x274_8 & 4) != 0) {
            a1->f0x270_f32 = f32_fma(-(float)(int64_t)(uint64_t)a1->f0x70_32, *(float_u *)(a1->f0x0_64 + 72), as_f32((uint32_t)v4) + a1->f0x270_f32);
        }
        sub_141a38a80(a1, v4);
        v28 = (float)(int64_t)(uint64_t)a1->f0x70_32 * *(float_u *)(a1->f0x0_64 + 72);
        a1->f0x258_f32 = v28;
        a1->f0x260_f32 = v28;
        a1->f0x25c_f32 = v28;
        ((void (*)(FD_ANYARGS))sub_14169f7f0)(a1, insert128(xmm9, as_u32(v28), 0, 32),   &v29);
        a1->f0x210_32 = v29;
        sub_14192a410(a1, (void *)a1 + 504);
        v30 = (void *)a1 + 560;
        a1->f0x240_64 = a1->f0x208_64;
        *(uint128_t *)v30 = *(uint128_u *)&a1->f0x1f8_64;
        a1->f0x248_32 = a1->f0x210_32;
        v31 = (struct s_144367c00_45 *)sub_1412eed10(a1, 0);
        sub_140a584c0(a1, local_108, v31->f0xa4_f32 * v31->f0x140_f32, v30);
        sub_1443687a0(local_1c8);
        v32 = 0;
    } else {
        v33 = a2->f0x4a_16;
        v34 = a2->f0x0_64;
        v35 = a2->f0x20_64;
        *(ptr_u *)&local_228[32] = local_90;
        *(ptr_u *)local_90 = (void *)&g_14669b930;
        *(ptr_u *)&local_90[8] = a1;
        *(uint64_u *)&local_90[16] = v35;
        *(uint64_u *)&local_90[24] = v34;
        *(uint16_u *)&local_90[32] = v33;
        v36 = *(ptr_u *)&local_228[56];
        if (v36 != NULL) {
            *(uint32_u *)v36 = 0xffffffff;
        }
        if (__builtin_expect(!!(*(uint8_t *)&local_228[73] != 0), 0)) {
            v37 = 0;
        } else {
            a1->f0x270_f32 = f32_max_x86(f32_fma(*(float_u *)(a1->f0x0_64 + 72), -0.59880245f, a1->f0x270_f32), 0.0f);
            v38 = *(ptr_u *)&local_228[24];
            sub_141aa7da0(a1, v38, v38->f0xac_32);
            v39 = a1->f0x24c_64;
            v40 = f32_unordered(as_f32((uint32_t)v39), 0.0f);
            if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v39), 0.0f) && !v40), 0)) {
                v41 = as_f32((uint32_t)v_shuffle32x4((uint128_t)v39, (uint128_t)v39, 1, 1, 3, 3));
                if (v41 == 0.0f) goto L_144367d4f;
            }
            v42 = a1->f0x274_32;
            if (((uint8_t)v42 & 0x40) != 0) {
                if ((uint8_t)sub_14153eef0(a1) != 0 && *(uint8_t *)&local_228[72] == 1) {
                    a1->f0x274_32 = v42 | 0x20;
                }
            }
        L_144367d4f:
            v43 = a1->f0x254_32;
            v37 = v_shuffle32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), (uint128_t)v39, 4, 5, 2, 3);
            if (*(uint8_t *)&local_228[77] == 0) {
                v44 = a1->f0x274_32;
                if (((uint8_t)v44 & 4) == 0) {
                    v45 = v44;
                    goto L_b15;
                }
            }
            v46 = *(uint128_u *)&local_228[8];
            v47 = *(ptr_u *)local_228;
            *(ptr_u *)local_108 = a1;
            *(uint128_u *)&local_108[8] = v46;
            *(ptr_u *)&local_108[24] = v38;
            *(uint128_t *)&local_108[32] = v37;
            VCALL(v47, 6)(v47, local_108);
            v45 = a1->f0x274_32;
        L_b15:
            if ((v45 & 0x20) == 0) {
                a4 = __clobbered_xmm3;
                v37 = 0;
            } else {
                sub_1443679d0(a1, local_228);
                a4 = __clobbered_xmm3;
            }
        }
        if (*(uint8_t *)&local_228[68] == 1) {
            if (__builtin_expect(!!(*(uint8_t *)&local_228[72] == 1), 0)) {
                v48 = sub_145e0db60(a1, *(uint32_u *)(*(uint64_u *)&local_228[24] + 172));
                sub_141bc00c0(a1, (uint32_t)v48);
            } else {
                sub_1443677b0(a1);
            }
            sub_14169feb0(a1);
            a4 = __clobbered_xmm3;
        }
        v49 = (struct s_144367c00_34 *)sub_1412eed20(a1, a1->f0x1c_32 - 1);
        if (*(uint8_t *)&local_228[70] == 1) {
            if (__builtin_expect(!!(*(uint8_t *)&local_228[68] == 0), 1)) {
                v50 = sub_140a59320(a1, insert128(a4, as_u32((float)(int64_t)(uint64_t)a1->f0x70_32 * *(float_u *)(a1->f0x0_64 + 72)), 0, 32));
                if ((*(uint8_t *)(sub_1412eed20(a1, (uint32_t)v50) + 332) & 2) == 0) goto L_b26;
            }
            sub_141623d30(local_108);
            v51 = *(ptr_u *)&local_228[24];
            local_118 = *(uint128_t *)((void *)a1 + 480);
            sub_141aa8150(&local_118, v51, local_108);
            v52 = a1->f0x1f8_64;
            v53 = *(uint64_u *)local_108;
            v54 = *(uint128_u *)&local_108[8];
            local_138 = *(uint128_t *)((void *)a1 + 512);
            local_128 = v52;
            local_148 = v53;
            local_158 = v54;
            local_168 = u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd);
            v55 = (uint8_t)sub_144367970(&local_128, &local_138, &local_148, &local_158, &local_168);
            a1->f0x274_32 = (a1->f0x274_32 & 0xffffffef) | ((uint32_t)v55 << 4);
            if (v55 != 0) {
                v56 = v51->f0xac_32;
                v57 = sub_140a59320(a1, insert128(__clobbered_xmm3, as_u32((float)(int64_t)(uint64_t)a1->f0x70_32 * *(float_u *)(a1->f0x0_64 + 72)), 0, 32));
                v58 = v56 + ((*(uint32_u *)(sub_1412eed20(a1, (uint32_t)v57) + 332) >> 1) & 1);
                v59 = (struct s_144367c00_38 *)sub_1415707b0(a1, v58);
                local_188 = 0;
                local_178 = v_shuffle32x4(v54, v54, 0, 1, 4, 4);
                local_198 = u128(0x4120000041200000, 0x4120000041200000);
                local_1a8 = 0;
                sub_140a59550(local_1d8, &local_178, &local_188, &local_198, &local_1a8);
                v59->f0x48_64 = *(uint64_u *)local_1d8;
                sub_144367960(a1);
            }
        }
    L_b26:
        v60 = *(ptr_u *)local_228;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v60, 16))(v60)   != 0) {
            if (0.6f > a1->f0x26c_f32) {
                sub_144367960(a1);
            }
        }
        v61 = a1->f0x274_32;
        if (((uint8_t)v61 & 1) == 0) {
            v62 = v61;
            v63 = 0;
        } else {
            if ((uint8_t)sub_14153eef0(a1) == 0) {
                v64 = a1->f0x1c_32;
                v65 = 0;
                v63 = 0;
            } else {
                v66 = a1->f0x1c_32;
                if (*(uint8_t *)&local_228[72] != 1) {
                    v64 = v66;
                    v65 = 0;
                    v63 = 0;
                } else {
                    v67 = *(uint32_u *)(*(uint64_u *)&local_228[24] + 172) + 1;
                    v68 = v67 == *(uint32_u *)(sub_1412eed20(a1, v66 - 1) + 328);
                    v65 = (uint32_t)v68 << 8;
                    v64 = v66;
                    v63 = v68;
                }
            }
            a1->f0x274_32 = (v61 & 0xfffffeff) | v65;
            v69 = v49->f0x14c_8;
            *(uint32_u *)local_1d8 = 0;
            local_22c = 0x3e99999a;
            local_22d = v69 & 1;
            if (__builtin_expect(!!((uint32_t)v64 < 2), 1)) {
                v70 = sub_1412eed10(a1, 0xffffffff) + 16;
                if ((uint32_t)v64 == 0) {
                    v71 = 0xffffffff;
                } else {
                    v71 = (uint32_t)v64 - 1;
                }
            } else {
                v70 = sub_1412eed10(a1, (uint32_t)(v64 - 2)) + 16;
                v71 = (uint32_t)v64 - 1;
            }
            v72 = sub_1412eed10(a1, v71);
            v73 = *(uint64_u *)&local_228[16];
            v74 = *(uint64_u *)&local_228[24];
            v75 = *(uint64_u *)&local_228[8];
            v76 = *(ptr_u *)local_228;
            *(uint128_t *)local_108 = v37;
            *(ptr_u *)&local_108[16] = a1;
            *(ptr_u *)&local_108[24] = local_90;
            *(uint64_u *)&local_108[32] = v75;
            *(uint64_u *)&local_108[40] = v74;
            *(uint64_u *)&local_108[48] = v70;
            *(uint64_u *)&local_108[56] = v72 + 16;
            *(uint64_u *)&local_108[64] = v73;
            *(ptr_u *)&local_108[72] = local_1d8;
            *(ptr_u *)&local_108[80] = &local_22c;
            *(uint8_t *)&local_108[88] = v63;
            *(ptr_u *)&local_108[96] = &local_22d;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v76, 11))(v76, local_108, &local_22d, &local_22c)   == 0) {
                v62 = a1->f0x274_32;
                v63 = 0;
            } else {
                if (__builtin_expect(!!(v63 != 0), 0)) {
                    if (*(uint32_u *)(sub_1412eed10(a1, a1->f0x1c_32 - 1) + 328) >= 2) {
                        sub_144368ac0(a1, *(uint64_u *)&local_228[24]);
                        v77 = *(ptr_u *)local_228;
                        VCALL(v77, 11)(v77, local_108);
                    }
                    sub_145c4ccd0(a1, (void *)a1 + 504, a1->f0x258_32, *(uint32_u *)local_1d8, local_22c, local_22d != (v49->f0x14c_8 & 1));
                } else {
                    sub_1420ca670(a1);
                }
                v78 = a1->f0x274_32 & 0xfffffffe;
                a1->f0x274_32 = v78;
                v62 = v78;
            }
        }
        *(uint8_t *)&local_228[76] = v63;
        local_1b8 = v37;
        sub_144369510(a1, local_228, &local_1b8);
        if (__builtin_expect(!!(v63 == 0 && (v62 & 4) == 0), 0)) {
            sub_1443687a0(local_1c8);
            return 0;
        }
        if (__builtin_expect(!!(((uint8_t)v62 & 4) != 0 && (int8_t)a1->f0x274_8 <= -1), 1)) {
            v79 = *(ptr_u *)&local_228[40];
            if (v79 == NULL) {
                ((void (*)(FD_ANYARGS))sub_144367650)(a1, (void *)a1 + 504,   &v80);
            } else {
                if ((uint8_t)sub_141b11230(a1, v79, (void *)a1 + 504) != 0) {
                    a1->f0x278_8 = 1;
                    sub_145e0db40(a1->f0x8_64);
                    return ((uint64_t)v49 & 0xffffffffffffff00) | 1;
                }
                v80 = 0;
            }
            if (__builtin_expect(!!(a1->f0x1d1_8 == 1), 1)) {
                v81 = (struct s_144367c00_46 *)sub_1412eed00(a1, 1);
                v82 = v_fsub32x4((uint128_t)v81->f0xf8_64, (uint128_t)a1->f0x178_64);
                v83 = v_fmul32x4(v82, v82);
                v84 = (uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
                v86 = rsqrtps(v85);
                v87 = v_fsub32x4((uint128_t)v81->f0xf0_64, (uint128_t)a1->f0x170_64);
                v88 = v_fmul32x4(v87, v87);
                v89 = (uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
                v91 = rsqrtps(v90);
                v92 = *(uint64_u *)(*(uint64_u *)&local_228[24] + 80);
                v93 = (uint64_t)v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v90) & (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v87);
                v94 = v_fmul32x4(v_shuffle64x2(v93, v93, 0, 0), v_shuffle64x2(v92, v92, 0, 0));
                v95 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)), u128(0x40c0000040c00000, 0x40c0000040c00000));
                v96 = rcpps(v95);
                v97 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v96, v95, u128(0xbf800000bf800000, 0xbf800000bf800000))), v96, v96), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v85) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v85));
                if (a1->f0x1c_32 == 1) {
                    v98 = (struct s_144367c00_49 *)sub_1412eed20(a1, 0);
                    v99 = v98->f0x160_f32 + v98->f0x140_f32;
                    v80 = insert128(v80, as_u32(f32_min_x86(as_f32((uint32_t)v80), f32_max_x86(v99 - as_f32((uint32_t)v97), 0.0f))), 0, 32);
                } else if ((*(uint8_t *)(sub_1412eed10(a1, 1) + 228) & 2) != 0) {
                    v100 = (struct s_144367c00_53 *)sub_1412eed20(a1, 1);
                    v101 = f32_fma(v100->f0xa4_f32, v100->f0x140_f32, v100->f0x160_f32);
                    v80 = insert128(v80, as_u32(f32_min_x86(as_f32((uint32_t)v80), f32_max_x86(v101 - as_f32((uint32_t)v97), 0.0f))), 0, 32);
                } else {
                    v102 = (struct s_144367c00_49 *)sub_1412eed20(a1, 0);
                    v103 = v102->f0x160_f32 + v102->f0x140_f32;
                    v80 = insert128(v80, as_u32(f32_min_x86(as_f32((uint32_t)v80), f32_max_x86(v103 - as_f32((uint32_t)v97), 0.0f))), 0, 32);
                }
            }
            if ((a1->f0x274_8 & 4) != 0) {
                a1->f0x270_f32 = f32_fma(-(float)(int64_t)(uint64_t)a1->f0x70_32, *(float_u *)(a1->f0x0_64 + 72), as_f32((uint32_t)v80) + a1->f0x270_f32);
            }
            sub_141a38a80(a1, v80);
            v104 = (float)(int64_t)(uint64_t)a1->f0x70_32 * *(float_u *)(a1->f0x0_64 + 72);
            a1->f0x258_f32 = v104;
            a1->f0x260_f32 = v104;
            a1->f0x25c_f32 = v104;
        }
        ((void (*)(FD_ANYARGS))sub_14169f7f0)(a1, insert128(xmm9, as_u32((float)(int64_t)(uint64_t)a1->f0x70_32 * *(float_u *)(a1->f0x0_64 + 72)), 0, 32),   &v105);
        a1->f0x210_32 = v105;
        sub_14192a410(a1, (void *)a1 + 504);
        v106 = (void *)a1 + 560;
        *(uint128_t *)v106 = *(uint128_u *)&a1->f0x1f8_64;
        a1->f0x240_64 = a1->f0x208_64;
        a1->f0x248_32 = a1->f0x210_32;
        v107 = (struct s_144367c00_50 *)sub_1412eed10(a1, 0);
        sub_140a584c0(a1, local_108, v107->f0xa4_f32 * v107->f0x140_f32, v106);
        sub_1443687a0(local_1c8);
        v32 = 0;
    }
    return v32;
}

void sub_1443687a0(struct s_1443687a0_0 *a1)
{
    struct s_1443687a0_32 *v1;
    uint64_t v2, v6, v18, v26;
    struct s_1443687a0_33 *v3;
    uint32_t v4, v5, v9, v10, v11, v19;
    struct s_1443687a0_35 *v7;
    uint128_t v8, v13, v16;
    struct s_1443687a0_37 *v12, *v15;
    struct s_1443687a0_42 *v14;
    void *v17, *v25;
    struct s_1443687a0_40 *v20, *v22;
    struct s_1443687a0_45 *v21;
    struct s_1443687a0_41 *v23;
    struct s_1443687a0_44 *v24;
    uint8_t local_b8[48];
    uint64_t local_88;

    v1 = (struct s_1443687a0_32 *)a1->f0x0_64;
    v2 = sub_141c407d0(v1, v1->f0x258_32);
    v3 = (struct s_1443687a0_33 *)a1->f0x8_64;
    *(ptr_u *)&local_b8[32] = a1;
    v4 = (uint32_t)sub_1415707e0(v1, *(uint32_u *)(v3->f0x18_64 + 172));
    *(ptr_u *)&local_b8[40] = (void *)v1 + 96;
    v5 = v4 > (uint32_t)v2 ? v4 : (uint32_t)v2;
    v6 = 0;
    do {
        v7 = (struct s_1443687a0_35 *)sub_1412eed10(v1, (uint32_t)v6);
        v8 = v7->f0x108_64;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v_shuffle32x4(v8, v8, 0, 1, 4, 4))) & 3) != 0) {
            v9 = (uint32_t)v6 + 1;
        } else {
            sub_141623d30(local_b8);
            v10 = v1->f0x1c_32;
            v11 = v6 + 1;
            if (v11 == v10) {
                v12 = (struct s_1443687a0_37 *)sub_1412eed20(v1, (uint32_t)v6);
                v13 = (uint128_t)as_u32(v12->f0x160_f32 + v12->f0x140_f32);
            } else if ((*(uint8_t *)(sub_1412eed10(v1, v11) + 228) & 2) != 0) {
                v14 = (struct s_1443687a0_42 *)sub_1412eed20(v1, v11);
                v13 = (uint128_t)as_u32(f32_fma(v14->f0xa4_f32, v14->f0x140_f32, v14->f0x160_f32));
            } else {
                v15 = (struct s_1443687a0_37 *)sub_1412eed20(v1, (uint32_t)v6);
                v13 = (uint128_t)as_u32(v15->f0x160_f32 + v15->f0x140_f32);
            }
            if (__builtin_expect(!!(!(as_f32((uint32_t)v13) > (float)(int64_t)(uint64_t)v1->f0x70_32 * *(float_u *)(v1->f0x0_64 + 72))), 1)) {
                if ((uint32_t)v6 == 0) {
                    if (v10 == 0) {
                        v16 = 0;
                    } else {
                        v16 = *(uint32_u *)(v1->f0x10_64 + (uint64_t)(v1->f0x18_32 % v1->f0x20_32) * 368 + 352);
                    }
                    v17 = *(ptr_u *)&local_b8[40];
                    *(uint128_t *)local_b8 = *(uint128_u *)((void *)v1 + 72);
                    v18 = v1->f0x58_64;
                } else {
                    v19 = v6 - 1;
                    if ((uint32_t)v6 == v10) {
                        v20 = (struct s_1443687a0_40 *)sub_1412eed20(v1, v19);
                        v16 = (uint128_t)as_u32(v20->f0x160_f32 + v20->f0x140_f32);
                    } else if ((*(uint8_t *)(sub_1412eed10(v1, (uint32_t)v6) + 228) & 2) != 0) {
                        v21 = (struct s_1443687a0_45 *)sub_1412eed20(v1, (uint32_t)v6);
                        v16 = (uint128_t)as_u32(f32_fma(v21->f0xa4_f32, v21->f0x140_f32, v21->f0x160_f32));
                    } else {
                        v22 = (struct s_1443687a0_40 *)sub_1412eed20(v1, v19);
                        v16 = (uint128_t)as_u32(v22->f0x160_f32 + v22->f0x140_f32);
                    }
                    v23 = (struct s_1443687a0_41 *)sub_1412eed10(v1, v19);
                    *(uint128_t *)local_b8 = *(uint128_u *)((void *)v23 + 264);
                    v18 = v23->f0x118_64;
                    v17 = (void *)v23 + 288;
                }
                *(uint64_u *)&local_b8[16] = v18;
                *(uint32_u *)&local_b8[24] = *(uint32_u *)v17;
                sub_145e0db90(v1, &local_88, v16, v13, local_b8);
            } else {
                sub_140a58480(v1, &local_88, v13, local_b8);
            }
            *(uint128_u *)&v7->f0x108_64 = *(uint128_t *)local_b8;
            v7->f0x118_64 = *(uint64_u *)&local_b8[16];
            v7->f0x120_32 = *(uint32_u *)&local_b8[24];
            v9 = v11;
        }
        v6 = v9;
    } while (v9 <= v5);
    v24 = *(ptr_u *)(*(uint64_u *)&local_b8[32] + 8);
    v25 = (void *)v24->f0x0_64;
    v26 = v24->f0x18_64;
    *(ptr_u *)local_b8 = v1;
    *(uint128_u *)&local_b8[8] = *(uint128_u *)((void *)v24 + 8);
    *(uint64_u *)&local_b8[24] = v26;
    VCALL(v25, 17)(v25, &local_88, local_b8);
    v1->f0x1f0_64 = local_88;
    v1->f0x264_32 = 0;
    v1->f0x278_8 = 0;
    v1->f0x274_8 = v1->f0x274_8 & 0xbf;
    return;
}

void sub_144368ac0(struct s_144368ac0_0 *a1, void *a2)
{
    int32_t v1, v31, v55, v56, v84, v85;
    struct s_144368ac0_32 *v2;
    struct s_144368ac0_33 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v36, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v86, v87, v88, v90, v91, v92, v93, v94,
        v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105;
    float v27, v28, v29, v30;
    void *v32, *v34, *v35, *v38, *v89;
    uint64_t v33;
    uint8_t local_338[192];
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
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint32_t local_108;
    uint32_t local_f8;

    v1 = (uint32_t)sub_14013d470(a1->f0x1c_32);
    v2 = (struct s_144368ac0_32 *)sub_1412eed10(a1, v1 - 1);
    v3 = (struct s_144368ac0_33 *)sub_1412eed10(a1, v1 - 2);
    v4 = v2->f0x6c_32;
    v5 = (uint128_t)as_u32(v2->f0x6c_f32 * 0.63661975f);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
    v9 = v_sitof32x4(v8);
    v10 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v4, v4, 0, 0, 0, 0)));
    v11 = v_fmul32x4(v10, v10);
    v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
    v13 = v8 & u128(0x100000001, 0x100000001);
    v14 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v_select32x4(v_eq32x4(v13, 0), v12, v14);
    v16 = v_select32x4(v_sub32x4(0, v13), v12, v14);
    v17 = v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = (uint32_t)v17;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = (uint32_t)v18;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    *(uint128_t *)&local_338[128] = v20;
    v23 = rcpps(v22);
    v24 = v_fmul32x4(v20, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23));
    v25 = rcpps(v24);
    *(uint64_u *)&local_338[48] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_338[56] = 0x7fffffff7fffffff;
    v26 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    *(uint64_u *)&local_338[32] = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_338[40] = 0x3fc90fdb3fc90fdb;
    v27 = as_f32((uint32_t)v_select32x4(v26, v_fmuladd32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000)), v25, v_fneg32x4(v25)), v24));
    v28 = v27 * v27;
    v29 = v28 * v28;
    v30 = f32_fma(v29 * v29 * v27, f32_fma(v28, f32_fma(v28, f32_fma(v28, f32_fma(v28, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v28 * v27, f32_fma(v28, f32_fma(v28, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v26 & (((uint32_t)v24 & 0x80000000) | 0x3fc90fdb)) + v27));
    v3->f0x6c_32 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v17)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v30 + as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v30), 0, 32)));
    v31 = v3->f0x14c_32 & 1;
    if (v31 != 0) {
        v32 = a2 + 16;
        v33 = 48;
        v34 = a2;
        v35 = a2 + 32;
    } else {
        v32 = a2 + 48;
        v33 = 16;
        v34 = a2 + 32;
        v35 = a2;
    }
    v36 = *(uint128_t *)(a2 + v33);
    v37 = v_shuffle32x4(v18, v17, 0, 4, 1, 5);
    v38 = (void *)a1 + 480;
    v39 = *(uint128_t *)v38;
    *(uint128_t *)&local_338[64] = *(uint128_t *)v32;
    v40 = *(uint128_t *)v34;
    v41 = *(uint128_t *)v35;
    *(uint128_t *)&local_338[144] = v36;
    *(uint128_t *)&local_338[176] = v_sub16x8(v40, v39);
    v42 = v_shuffle32x4(v_fsub32x4(v40, v39), *(uint128_u *)&local_338[176], 0, 1, 2, 7);
    v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v44 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v43, v43, 1, 3), v42);
    *(uint128_t *)&local_338[160] = v_sub16x8(v41, v39);
    v45 = v_shuffle32x4(v_fsub32x4(v41, v39), *(uint128_u *)&local_338[160], 0, 1, 2, 7);
    v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v47 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v46, v46, 1, 3), v45);
    v48 = v2->f0x48_64;
    local_128 = v47;
    local_148 = v37;
    local_138 = v44;
    local_158 = v_shuffle32x4(v48, v48, 0, 1, 4, 4);
    *(ptr_u *)&local_338[24] = a2;
    sub_141cff090(&local_138, &local_128, &local_148, &local_158, &local_118, &local_278);
    v49 = local_118;
    local_258 = v37;
    v50 = -v31;
    v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
    *(uint128_t *)&local_338[80] = v51;
    local_268 = v51;
    local_178 = v49;
    local_168 = v44;
    sub_1416818a0(&local_268, &local_168, &local_178, &local_258, &local_108, &local_f8);
    v52 = a1->f0x64_32;
    v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
    v54 = local_108;
    v55 = a1->f0x64_32;
    v56 = a1->f0x68_32;
    *(uint128_t *)&local_338[96] = v53;
    local_198 = v53;
    local_188 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    sub_141681870(local_338, &local_188, &local_198);
    v57 = local_f8;
    v58 = *(uint128_t *)local_338;
    local_1a8 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
    sub_141681900(local_338, v55, v56, &local_1a8);
    v59 = v_shuffle32x4(*(uint128_t *)local_338, v58, 0, 4, -1, -1);
    *(uint64_u *)&local_338[112] = 0xbf800000bfc00000;
    *(uint64_u *)&local_338[120] = 0xbf800000bfc00000;
    v60 = *(uint128_t *)&local_338[64];
    v3->f0x98_64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v59, u128(0xbf800000bfc00000, 0xbf800000bfc00000)), u128(0x3f80000040000000, 0x3f80000040000000));
    *(uint128_t *)((void *)v3 + 240) = insert128(v49, (uint64_t)v44, 64, 64);
    local_1c8 = v60;
    local_1b8 = v37;
    sub_1443678a0(local_338, &local_1b8, &local_1c8);
    v61 = *(uint128_t *)local_338;
    v62 = v_fmul32x4(v37, v61);
    v63 = v_shuffle32x4(*(uint128_u *)&local_338[128] ^ u128(0x8000000080000000, 0x8000000080000000), v18, 0, 4, -1, -1);
    v64 = v_fmul32x4(v63, v61);
    v65 = (uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
    v67 = rcpps(v66);
    v68 = (uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
    v70 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v66, v67, u128(0xbf800000bf800000, 0xbf800000bf800000))), v67, v67), v69);
    v71 = rcpps(v70);
    v72 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v70 & *(uint128_u *)&local_338[48]);
    v73 = v_select32x4(v72, v_fmuladd32x4(v_fmuladd32x4(v70, v71, u128(0xbf800000bf800000, 0xbf800000bf800000)), v71, v_fneg32x4(v71)), v70);
    v74 = v_fmul32x4(v73, v73);
    v75 = v_fmul32x4(v74, v74);
    v76 = v66 ^ u128(0x8000000080000000, 0x8000000080000000);
    v77 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v75, v75), v73), v_fmuladd32x4(v74, v_fmuladd32x4(v74, v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v74, v73), v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v72 & ((v70 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_338[32]), v73)));
    v78 = v_select32x4(v_fcmp_oeq32x4(v66, v76), v_select32x4(v_fcmp_olt32x4(0, v69), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v66, v76), v_fadd32x4(v77, v_select32x4(v_fcmp_olt32x4(v69, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v77));
    v3->f0x8c_f32 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_select32x4(*(uint128_t *)&local_338[80], v78, v78 ^ u128(0x8000000080000000, 0x8000000080000000))), -1.0471976f), 1.5707964f);
    local_258 = v37;
    v79 = local_278;
    v80 = -(v2->f0x14c_32 & 1);
    v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
    local_268 = v81;
    local_1e8 = v79;
    local_1d8 = v47;
    sub_1416818a0(&local_268, &local_1d8, &local_1e8, &local_258, &local_108, &local_f8);
    v82 = local_108;
    local_208 = *(uint128_t *)&local_338[96];
    local_1f8 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
    sub_141681870(local_338, &local_1f8, &local_208);
    v83 = local_f8;
    v84 = a1->f0x64_32;
    v85 = a1->f0x68_32;
    v86 = *(uint128_t *)local_338;
    local_218 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
    sub_141681900(local_338, v84, v85, &local_218);
    v87 = *(uint128_t *)&local_338[144];
    v2->f0x98_64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(*(uint128_t *)local_338, v86, 0, 4, -1, -1), *(uint128_u *)&local_338[112]), u128(0x3f80000040000000, 0x3f80000040000000));
    *(uint128_t *)((void *)v2 + 240) = insert128(v79, (uint64_t)v47, 64, 64);
    local_238 = v87;
    local_228 = v37;
    sub_1443678a0(local_338, &local_228, &local_238);
    v88 = *(uint128_t *)local_338;
    v89 = (void *)a1 + 504;
    v90 = v_fmul32x4(v37, v88);
    v91 = v_fmul32x4(v63, v88);
    v92 = (uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
    v94 = rcpps(v93);
    v95 = (uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
    v97 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v93, v94, u128(0xbf800000bf800000, 0xbf800000bf800000))), v94, v94), v96);
    v98 = rcpps(v97);
    v99 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v97 & *(uint128_u *)&local_338[48]);
    v100 = v_select32x4(v99, v_fmuladd32x4(v_fmuladd32x4(v97, v98, u128(0xbf800000bf800000, 0xbf800000bf800000)), v98, v_fneg32x4(v98)), v97);
    v101 = v_fmul32x4(v100, v100);
    v102 = v_fmul32x4(v101, v101);
    v103 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v102, v102), v100), v_fmuladd32x4(v101, v_fmuladd32x4(v101, v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v101, v100), v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v99 & ((v97 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_338[32]), v100)));
    v104 = v93 ^ u128(0x8000000080000000, 0x8000000080000000);
    v105 = v_select32x4(v_fcmp_oeq32x4(v93, v104), v_select32x4(v_fcmp_olt32x4(0, v96), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v93, v104), v_fadd32x4(v103, v_select32x4(v_fcmp_olt32x4(v96, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v103));
    v2->f0x8c_f32 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_select32x4(v81, v105, v105 ^ u128(0x8000000080000000, 0x8000000080000000))), -1.0471976f), 1.5707964f);
    local_248 = *(uint128_t *)v38;
    sub_141aa8150(&local_248, *(uint64_u *)&local_338[24], v89);
    *(uint128_u *)((void *)a1 + 532) = *(uint128_u *)v89;
    a1->f0x224_64 = a1->f0x208_64;
    a1->f0x22c_32 = a1->f0x210_32;
    return;
}

void sub_144369510(struct s_144369510_0 *a1, struct s_144369510_1 *a2, void *a3)
{
    uint64_t r15;
    uint64_t r12;
    uint128_t v1;
    void *v2, *v28, *v29, *v32, *v40, *v44;
    uint64_t v3, v4, v5, v22, v37, v48, v49;
    struct s_144369510_33 *v6;
    uint32_t v7, v8, v10, v11, v12, v16, v23, v25, v27, v34, v36, v38, v39, v46, v47, v51;
    struct s_144369510_34 *v9;
    int32_t v13, v35;
    uint8_t v14, v15, v20, v21, v26, v31, v43;
    struct s_144369510_37 *v17;
    struct s_144369510_38 *v18;
    float v19;
    struct s_144369510_39 *v24;
    v256_t v30, v41;
    struct s_144369510_40 *v33;
    bool v42;
    struct s_144369510_42 *v45;
    struct s_144369510_43 *v50;
    uint8_t local_11b8[64];
    uint8_t local_1178[77];
    uint128_t local_1128;
    uint8_t local_1118[24];
    uint8_t local_1038[8];
    uint8_t local_1028[4032];

    __chkstk();
    v1 = *(uint128_t *)a3;
    v2 = (void *)a2->f0x30_64;
    if (v2 != NULL) {
        *(uint32_u *)v2 = 0xffffffff;
    }
    v3 = sub_1415707e0(a1, *(uint32_u *)(a2->f0x18_64 + 172));
    local_1128 = v1;
    v4 = sub_1413a56a0(a1, a2, (uint32_t)v3, &local_1128);
    if ((uint32_t)v4 != -1 && a2->f0x49_8 != 0) {
        v5 = sub_1415707e0(a1, (uint32_t)v4);
        if ((uint32_t)v5 != 0) {
            v6 = (struct s_144369510_33 *)sub_1412eed10(a1, (uint32_t)v5 - 1);
            if ((uint32_t)v5 < a1->f0x1c_32) {
                v7 = v6->f0x13c_32;
                v8 = v5;
                do {
                    v9 = (struct s_144369510_34 *)sub_1412eed10(a1, (uint32_t)v5);
                    v9->f0x13c_32 = v7;
                    v9->f0x14d_8 = v9->f0x14d_8 & 0xf7;
                    v10 = v8 + 1;
                    v8 = v10;
                } while (v8 < a1->f0x1c_32);
                r15 = v10;
            }
        }
    }
    v11 = a1->f0x274_32;
    if (((uint8_t)v11 & 1) != 0) {
        if ((uint32_t)v4 > *(uint32_u *)(sub_1412eed20(a1, a1->f0x1c_32 - 1) + 328)) {
            a1->f0x274_32 = v11 & 0xfffffff3;
            return;
        }
    }
    v12 = v11 & 4;
    a1->f0x274_32 = v11 & 0xfffffffc;
    *(uint64_u *)local_1038 = 12;
    v13 = (uint32_t)sub_1443699f0(a1, (uint32_t)v3, a2->f0x48_8, (uint32_t)v4, local_1038);
    if (v12 != 0) {
        v14 = (*(uint8_t *)(sub_1412eed20(a1, a1->f0x1c_32 - 1) + 332) & 4) == 0;
    } else {
        v14 = 0;
    }
    v15 = a2->f0x4c_8;
    v16 = (r12 & 0xffffffffffffff00) | v15;
    v17 = (struct s_144369510_37 *)sub_1412eed20(a1, (uint32_t)v3);
    v18 = (struct s_144369510_38 *)a1->f0x0_64;
    v19 = f32_fma((float)(int32_t)(int16_t)v18->f0x50_16, v18->f0x48_f32, f32_min_x86(a1->f0x258_f32, v17->f0x160_f32 + v17->f0x140_f32));
    if (__builtin_expect(!!(v19 >= as_f32((uint32_t)sub_14169fca0(a1))), 1)) {
        if (a1->f0x1c_32 != a1->f0x20_32) {
            *(uint64_u *)&local_11b8[48] = 0;
            v20 = ((uint8_t)v11 >> 3) & 1;
            v21 = (v13 > 0) | v14;
            v22 = *(uint32_u *)&local_1038[4] != 0 ? (uint64_t)local_1028 : 0;
            sub_141623d50(local_1118, 1);
            v23 = a1->f0x1c_32 - 1;
            *(uint32_u *)&local_11b8[60] = a2->f0x40_32;
            v24 = (struct s_144369510_39 *)sub_1412eed20(a1, v23);
            v25 = *(uint32_u *)&local_11b8[60];
            v26 = v21 & 1;
            v27 = v24->f0x148_32;
            v28 = (void *)a2->f0x0_64;
            *(uint128_t *)local_1178 = v1;
            *(ptr_u *)&local_1178[16] = a1;
            *(uint64_u *)&local_1178[24] = v22;
            v29 = (void *)a2 + 8;
            v30 = *(v256_u *)v29;
            *(v256_u *)&local_1178[32] = v_shuffle64x4(v30, v30, 3, 0, 1, 2);
            *(ptr_u *)&local_1178[64] = local_1118;
            *(uint8_t *)&local_1178[72] = v26;
            *(uint8_t *)&local_1178[73] = (uint8_t)(v12 >> 2);
            *(uint8_t *)&local_1178[74] = v20;
            *(uint8_t *)&local_1178[75] = v25 == v27;
            *(uint8_t *)&local_1178[76] = v15;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v28, 10))(v28, local_1178, v16)   != 0 || v26 != 0) {
                if (__builtin_expect(!!((uint8_t)sub_144369d50(a1, a2, local_1118, v22, v26) == 0), 0)) {
                    v31 = 0;
                } else {
                    v32 = (void *)a2->f0x38_64;
                    *(uint64_u *)&local_11b8[48] = 1;
                    if (v32 == NULL || *(uint32_u *)v32 != -1) {
                        v31 = 1;
                    } else {
                        *(uint32_u *)v32 = a1->f0x1c_32 - 1;
                        v31 = 1;
                    }
                }
            } else {
                *(uint64_u *)&local_11b8[48] = 0;
                sub_1420ca5f0(a1, 0);
                a1->f0x274_8 = a1->f0x274_8 | 1;
                v31 = 0;
            }
            v33 = *(ptr_u *)&local_1118[16];
            if (v33 != NULL) {
                v34 = atomic_add32((uint64_t)&v33->f0x10_32, 0xffffffff);
                if (v34 == 1) {
                    VCALL(v33, 0)(v33, 1);
                }
            }
            if (__builtin_expect(!!(v31 != 0), 1)) {
                v35 = v13;
                do {
                    if (!(v19 >= as_f32((uint32_t)sub_14169fca0(a1))) || a1->f0x1c_32 == a1->f0x20_32) break;
                    v36 = *(uint64_u *)&local_11b8[48];
                    v37 = v36 >= *(uint32_u *)&local_1038[4] ? 0 : (uint64_t)v36 * 336 + (uint64_t)local_1028;
                    sub_141623d50(local_1118, 1);
                    v38 = a2->f0x40_32;
                    v39 = *(uint32_u *)(sub_1412eed20(a1, a1->f0x1c_32 - 1) + 328);
                    v40 = (void *)a2->f0x0_64;
                    *(uint128_t *)local_1178 = 0;
                    *(ptr_u *)&local_1178[16] = a1;
                    *(uint64_u *)&local_1178[24] = v37;
                    v41 = *(v256_u *)v29;
                    *(uint8_t *)&local_1178[75] = v38 == v39;
                    *(v256_u *)&local_1178[32] = v_shuffle64x4(v41, v41, 3, 0, 1, 2);
                    *(ptr_u *)&local_1178[64] = local_1118;
                    *(uint8_t *)&local_1178[73] = (uint8_t)(v12 >> 2);
                    *(uint8_t *)&local_1178[74] = v20;
                    v42 = v35 > 1;
                    *(uint8_t *)&local_1178[72] = v42;
                    *(uint8_t *)&local_1178[76] = 0;
                    if (!(((uint8_t (*)(FD_ANYARGS))VCALL(v40, 10))(v40, local_1178)   != 0 || v42)) {
                        sub_1420ca5f0(a1, 0);
                        a1->f0x274_8 = a1->f0x274_8 | 1;
                        v43 = 0;
                    } else {
                        if (__builtin_expect(!!((uint8_t)sub_144369d50(a1, a2, local_1118, v37, v42) == 0), 0)) {
                            v43 = 0;
                        } else {
                            v44 = (void *)a2->f0x38_64;
                            if (v44 != NULL && *(uint32_u *)v44 == -1) {
                                *(uint32_u *)v44 = a1->f0x1c_32 - 1;
                            }
                            *(uint64_u *)&local_11b8[48] = (uint32_t)*(uint64_u *)&local_11b8[48] + 1;
                            v43 = 1;
                        }
                    }
                    v45 = *(ptr_u *)&local_1118[16];
                    if (v45 == NULL) goto continue_b42;
                    v46 = atomic_add32((uint64_t)&v45->f0x10_32, 0xffffffff);
                    if (v46 == 1) {
                        VCALL(v45, 0)(v45, 1);
                    }
                continue_b42:
                    v35 = v35 - 1;
                } while (v43 != 0);
            }
        }
    }
    a1->f0x274_8 = a1->f0x274_8 & 0xf3;
    v47 = *(uint32_u *)&local_1038[4];
    if (v47 == 0) {
        return;
    }
    v48 = (uint64_t)v47 * 336;
    v49 = 0;
    for (;;) {
        v50 = *(ptr_u *)(local_11b8 + v49 + 432);
        if (v50 == NULL) goto continue_b48;
        v51 = atomic_add32((uint64_t)&v50->f0x10_32, 0xffffffff);
        if (v51 == 1) {
            VCALL(v50, 0)(v50, 1);
        }
    continue_b48:
        v49 = v49 + 336;
        if (v48 == v49) {
            return;
        }
    }
}

int32_t sub_1443699f0(struct s_1443699f0_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint64_t a5)
{
    uint128_t xmm0;
    struct s_1443699f0_38 *v1;
    uint32_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v13, v17, v21, v30, v31;
    uint64_t v6, v14, v15, v18, v20, v24;
    uint8_t v12;
    struct s_1443699f0_37 *v16;
    struct s_141623cc0_0 *v19;
    int32_t v22;
    void *v23, *v26, *v28;
    struct s_1443699f0_34 *v25;
    struct s_1443699f0_35 *v27;
    struct s_1443699f0_36 *v29;
    v256_t v32, v33, v34;

    v1 = (struct s_1443699f0_38 *)a5;
    v2 = a1->f0x274_32;
    if (((v2 & 8) | ~a4) == 0) {
        return 0;
    }
    if (((uint8_t)v2 & 8) != 0) {
        v3 = a2 + (uint64_t)a3 + 1;
        v4 = a2 + 1;
    } else {
        v3 = (uint32_t)sub_1415707e0(a1, a4);
        v4 = a2 + 1;
    }
    if (v3 == v4) {
        if (v4 != 1) {
            v5 = 0;
        } else {
            v5 = (*(uint32_u *)(sub_1412eed10(a1, 0) + 332) >> 1) & 1;
        }
        v3 = v5 + v4;
    }
    v6 = sub_140a59320(a1, insert128(xmm0, as_u32((float)(int64_t)(uint64_t)a1->f0x70_32 * *(float_u *)(a1->f0x0_64 + 72)), 0, 32));
    v7 = a1->f0x1c_32;
    v8 = (uint32_t)v6 < v3 ? 0 : (uint32_t)v6 - v3 + 1;
    if (v7 <= v3) {
        return v8;
    }
    v9 = v7 - v3;
    v10 = v3 == 0;
    v11 = v9 - v10;
    v12 = (v3 == v4) & (v9 != v10);
    v13 = v1->f0x4_32;
    if (__builtin_expect(!!(v13 >= v11), 0)) {
        if (v13 > v11) {
            v14 = (uint64_t)v13 * 336;
            v15 = (uint64_t)v11 * 336;
            do {
                v16 = *(ptr_u *)((void *)v1 + v15 + 48);
                if (v16 == NULL) goto continue_b29;
                v17 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
                if (v17 == 1) {
                    VCALL(v16, 0)(v16, 1);
                }
            continue_b29:
                v15 = v15 + 336;
            } while (v14 != v15);
        }
    } else {
        v18 = (uint64_t)v13 * 336;
        v19 = (void *)v1 + v18 + 16;
        v20 = (uint64_t)v11 * 336 - v18;
        do {
            sub_141623cc0(v19);
            v19 = (void *)v19 + 336;
            v20 = v20 - 336;
        } while (v20 != 0);
    }
    v21 = v8 + v12;
    v1->f0x4_32 = v11;
    v22 = v11 - 1;
    if (v22 < 0) {
        return v21;
    }
    v23 = (void *)v1 + 348;
    v24 = (uint64_t)(uint32_t)v22 * 336;
    do {
        v25 = (struct s_1443699f0_34 *)sub_1412eed20(a1, a1->f0x1c_32 - 1);
        v26 = v23 + v24;
        *(uint128_t *)(v26 - 332) = *(uint128_t *)v25;
        *(uint128_t *)(v26 - 316) = *(uint128_t *)((void *)v25 + 16);
        v27 = (struct s_1443699f0_35 *)v25->f0x20_64;
        v28 = v26 - 300;
        v29 = *(ptr_u *)v28;
        if ((void *)v29 == v27) goto continue_144369b7a;
        if (v27 != NULL) {
            v30 = atomic_add32((uint64_t)&v27->f0x10_32, 1);
            v29 = *(ptr_u *)v28;
        }
        if (__builtin_expect(!!(v29 != NULL), 0)) {
            v31 = atomic_add32((uint64_t)&v29->f0x10_32, 0xffffffff);
            if (v31 == 1) {
                VCALL(v29, 0)(v29, 1);
            }
        }
        *(ptr_u *)v28 = v27;
    continue_144369b7a:
        *(v256_u *)(v26 - 292) = *(v256_u *)((void *)v25 + 40);
        *(uint64_u *)(v26 - 260) = v25->f0x48_64;
        *(uint64_u *)(v26 - 252) = v25->f0x50_64;
        *(uint64_u *)(v26 - 244) = v25->f0x58_64;
        *(uint64_u *)(v26 - 236) = v25->f0x60_64;
        v32 = *(v256_u *)((void *)v25 + 104);
        v33 = *(v256_u *)((void *)v25 + 136);
        v34 = *(v256_u *)((void *)v25 + 196);
        *(v256_u *)(v26 - 164) = *(v256_u *)((void *)v25 + 168);
        *(v256_u *)(v26 - 228) = v32;
        *(v256_u *)(v26 - 196) = v33;
        *(v256_u *)(v26 - 136) = v34;
        *(uint32_u *)(v26 - 104) = v25->f0xe4_32;
        *(uint64_u *)(v26 - 92) = v25->f0xf0_64;
        *(uint64_u *)(v26 - 84) = v25->f0xf8_64;
        *(uint64_u *)(v26 - 76) = v25->f0x100_64;
        *(uint64_u *)(v26 - 68) = v25->f0x108_64;
        *(uint64_u *)(v26 - 60) = v25->f0x110_64;
        *(uint64_u *)(v26 - 52) = v25->f0x118_64;
        *(uint64_u *)(v26 - 44) = v25->f0x120_64;
        *(uint64_u *)(v26 - 36) = v25->f0x128_64;
        *(uint32_u *)(v26 - 28) = v25->f0x130_32;
        *(uint128_u *)(v26 - 24) = *(uint128_u *)((void *)v25 + 308);
        *(uint64_u *)(v26 - 8) = v25->f0x144_64;
        *(uint32_u *)v26 = v25->f0x14c_32;
        sub_144367690(a1);
        v24 = v24 - 336;
    } while (v24 != -336);
    return v21;
}

int32_t sub_144369d50(struct s_144369d50_0 *a1, struct s_144369d50_1 *a2, struct s_144369d50_2 *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25;
    float v26, v27, v28, v29;
    void *v30;
    struct s_144369d50_32 *v31;
    uint32_t v32;
    uint8_t local_259;
    uint8_t local_258[25];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint64_t local_1f8;
    uint8_t local_1e8[116];

    v1 = a5;
    *(uint128_t *)local_258 = 0;
    *(uint64_u *)&local_258[16] = 0xffffffff;
    *(uint8_t *)&local_258[24] = 0;
    sub_141623cc0(local_1e8);
    v2 = sub_141680ec0(a1, a2, a3, a4, v1, local_1e8, local_258, &local_259);
    if ((uint8_t)v2 == 0) {
        sub_1420ca5f0(a1, local_259);
        a1->f0x274_8 = a1->f0x274_8 | 1;
    } else {
        v3 = a3->f0x38_64;
        local_218 = 0;
        local_208 = v_shuffle32x4(v3, v3, 0, 1, 4, 4);
        local_228 = u128(0x4120000041200000, 0x4120000041200000);
        local_238 = 0;
        sub_140a59550(&local_1f8, &local_208, &local_218, &local_228, &local_238);
        *(uint64_u *)&local_1e8[80] = local_1f8;
        v4 = a3->f0x5c_32;
        v5 = (uint128_t)as_u32(a3->f0x5c_f32 * 0.63661975f);
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
        v9 = v_sitof32x4(v8);
        v10 = v8 & u128(0x100000001, 0x100000001);
        v11 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v4, v4, 0, 0, 0, 0)));
        v12 = v_fmul32x4(v11, v11);
        v13 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = v_fmuladd32x4(v_fmul32x4(v11, v12), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
        v15 = v_select32x4(v_eq32x4(v10, 0), v14, v13);
        v16 = v_select32x4(v_sub32x4(0, v10), v14, v13);
        v17 = v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
        v18 = v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
        v19 = (uint32_t)v17;
        v20 = (uint32_t)v18;
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = rcpps(v21);
        v23 = v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22));
        v24 = rcpps(v23);
        v25 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v26 = as_f32((uint32_t)v_select32x4(v25, v_fmuladd32x4(v_fmuladd32x4(v23, v24, u128(0xbf800000bf800000, 0xbf800000bf800000)), v24, v_fneg32x4(v24)), v23));
        v27 = v26 * v26;
        v28 = v27 * v27;
        v29 = f32_fma(v28 * v28 * v26, f32_fma(v27, f32_fma(v27, f32_fma(v27, f32_fma(v27, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v27 * v26, f32_fma(v27, f32_fma(v27, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v25 & (((uint32_t)v23 & 0x80000000) | 0x3fc90fdb)) + v26));
        *(uint32_u *)&local_1e8[112] = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v17)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v29 + as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v29), 0, 32)));
        sub_141623b10(a1, local_1e8);
        a1->f0x274_32 = (a1->f0x274_32 & 0xfffffffd) | (-*(uint8_t *)&local_258[24] & 2);
    }
    v30 = (void *)a2->f0x30_64;
    if (v30 != NULL && *(uint32_u *)v30 == -1 && *(uint8_t *)&local_258[24] == 0) {
        *(uint32_u *)v30 = *(uint32_u *)&local_258[16];
    }
    v31 = *(ptr_u *)&local_1e8[32];
    if (v31 != NULL) {
        v32 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
        if (v32 == 1) {
            VCALL(v31, 0)(v31, 1);
        }
    }
    return v2;
}
