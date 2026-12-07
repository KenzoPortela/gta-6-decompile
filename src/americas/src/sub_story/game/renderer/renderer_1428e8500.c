#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428e8500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_140006b10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_140094360.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/physics/physics_140428280.h"
#include "americas/src/sub_story/game/renderer/renderer_1407a05e0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/task/ai_1408738e0.h"
#include "americas/src/sub_story/game/script/script_14088cec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140983660.h"
#include "americas/src/sub_story/game/script/script_140c99d70.h"
#include "americas/src/sub_story/game/audio/audio_1411a2940.h"
#include "americas/src/sub_story/game/renderer/renderer_14123aee0.h"
#include "americas/src/sub_story/game/renderer/renderer_141565b50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722930.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb3df0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b60f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145568ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_145568c30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1428e8500(struct s_1428e8500_0 *a1, struct s_140004430_0 *a2, struct s_1428e8500_2 *a3)
{
    struct s_1428e8500_32 *v1;
    uint128_t v2, v3, v5, v6, v7;
    uint64_t v4, v20, v22, v24;
    void *v8;
    int32_t v9, v10, v11;
    struct s_1428e8500_34 *v12;
    struct s_1428e8500_35 *v13;
    float v14, v17, v18, v19;
    uint16_t v15, v21, v23;
    uint32_t v16;
    uint8_t local_148[256];

    v1 = (struct s_1428e8500_32 *)a1->f0x50_64;
    if (v1 == NULL) {
        v2 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v2 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v1->f0x8_64 + 56), (uint64_t)(((uint32_t)v1->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
    }
    v3 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v2);
    *(v256_u *)&local_148[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[48] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_148[144] = 0;
    *(uint64_u *)&local_148[16] = v3;
    v4 = a1->f0x0_64;
    v5 = v_sitof32x4((uint128_t)v4);
    v6 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5);
    *(uint64_u *)&local_148[40] = v6;
    *(uint128_u *)&local_148[24] = insert128(v_fmul32x4(v3, v6), (uint64_t)v5, 64, 64);
    *(uint128_t *)local_148 = *(uint128_u *)((void *)a3 + 80);
    v7 = *(uint128_u *)((void *)a3 + 100);
    v8 = (void *)a3 + 96;
    *(uint128_u *)&local_148[156] = v_shuffle32x4(v_shuffle32x4(v_shuffle64x2(v7, *(uint128_u *)v8, 0, 2), v7, 2, 0, 5, 7), (uint128_t)a3->f0x80_32, 0, 1, 2, 4);
    *(uint64_u *)&local_148[172] = v_fmul32x4((uint128_t)a3->f0x70_64, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
    v9 = a1->f0x110_32;
    v10 = (int32_t)((uint32_t)v9 + v4 - 1) / v9;
    *(uint32_u *)&local_148[184] = v10;
    v11 = (int32_t)((uint32_t)v9 + (v4 >> 32) - 1) / v9;
    *(uint32_u *)&local_148[188] = v11;
    *(uint64_u *)&local_148[192] = v4;
    *(uint32_u *)&local_148[96] = v11 * v10;
    *(uint32_u *)&local_148[112] = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_14123aee0)(a1, __noarg);
    *(uint32_u *)&local_148[128] = (uint32_t)sub_14123af20((uint32_t)v9);
    sub_1428ea760(local_148, (void *)a1 + 408);
    v12 = (struct s_1428e8500_34 *)a3->f0x0_64;
    v13 = (struct s_1428e8500_35 *)v12->f0x30_64;
    if (__builtin_expect(!!(v13 == NULL), 1)) {
        v13 = (struct s_1428e8500_35 *)v12->f0x0_64;
    }
    if (v13 == NULL) {
        v14 = 2160.0f;
    } else {
        v15 = *(uint16_u *)(v13->f0x8_64 + 58);
        v16 = (uint32_t)v15 >> ((v13->f0x12_8 >> 1) & 0xf);
        v12 = (struct s_1428e8500_34 *)(uint64_t)v15;
        v14 = (float)(int32_t)(v16 + (v16 == 0));
    }
    if ((uint8_t)sub_140005970(((uint64_t)v12 & 0xffffffffffffff00) | a1->f0x138_8) != 0) {
        v17 = 1440.0f;
    } else {
        v17 = 2880.0f;
    }
    v18 = v17 / v14;
    *(float_u *)&local_148[200] = v18;
    v19 = 1.0f / v18;
    *(float_u *)&local_148[204] = v19;
    *(float_u *)&local_148[180] = v19;
    *(uint32_u *)&local_148[228] = 0x3f000000;
    *(uint64_u *)&local_148[220] = 0x3f80000045070000;
    v20 = a1->f0x170_64;
    if (v20 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v20))(a1->f0xdc_16, v8, v5)   != 0) goto L_b14;
    }
    v21 = a1->f0xdc_16;
    if (v21 != 0) {
        v22 = (uint32_t)v21 >> 2;
        sub_144d9dcb0(a2, v21, sub_144e51990(a2, v21, v8, 48, 48, 0));
        *(uint16_u *)((void *)a2 + (v22 << 1) + 0x6200) = 0;
    }
L_b14:
    *(uint32_u *)&local_148[232] = a3->f0x90_8;
    *(uint128_t *)&local_148[80] = *(uint128_u *)((void *)a3 + 156);
    *(uint64_u *)&local_148[144] = a3->f0x94_64;
    *(uint32_u *)&local_148[236] = 0x3e000000;
    *(uint64_u *)&local_148[240] = ~(uint64_t)v_ashr32x4(v_shl32x4(pshufb((uint128_t)a1->f0x13e_16, u128(0x7000600050004, 0x3000000010001)) & u128(0x1000100010001, 0x1000100010001), 31), 31) & 0x3f8000003f800000;
    *(uint64_u *)&local_148[248] = a1->f0x130_64;
    v23 = a1->f0xe4_16;
    if (v23 != 0) {
        v24 = (uint32_t)v23 >> 2;
        sub_144da8e20(a2, v23, sub_144e3d460(a2, v23, local_148, 256));
        *(uint16_u *)((void *)a2 + (v24 << 1) + 0x70c0) = 0;
    }
    return;
}

void sub_1428e8870(struct s_1428e8870_0 *a1, struct s_140006b10_0 *a2, struct s_1428e8870_2 *a3)
{
    uint8_t v1;
    struct s_140428280_3 *v2;
    uint128_t local_38;

    v1 = (uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x138_8);
    v2 = *(ptr_u *)(a3->f0x28_64 + 8);
    local_38 = *(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + 8) + 56);
    sub_140428280(a1, a2, &local_38, v2);
    sub_145568c30(a2, a1->f0xcc_16, a3->f0x28_64);
    sub_145568c30(a2, a1->f0xce_16, a3->f0x30_64);
    sub_145568c30(a2, a1->f0xd0_16, a3->f0x38_64);
    sub_141fb3df0(a2, a1->f0xd2_16, a3->f0x10_64);
    sub_1428ea010(a2, a1->f0x10_64, a1->f0x100_64, (__clobbered_r9 & 0xffffffffffffff00) | a1->f0xb9_8, v1, *(uint64_u *)((void *)a1 + ((uint64_t)v1 << 3) + 440));
    return;
}

uint64_t sub_1428e8940(struct s_1428e9b40_0 *a1, struct s_140006b10_0 *a2, struct s_1428e8940_2 *a3)
{
    uint64_t v1;
    uint64_t local_40;

    sub_1407cc710(&local_40);
    local_40 = a3->f0x28_64;
    sub_1428e9b40(a1, a2, &local_40);
    sub_1428e9d30(a1, a2, a3);
    sub_1428e9de0(a1, a2, a3);
    ((void (*)(FD_ANYARGS))sub_1428e9ee0)(a1, a2, a3,   &v1);
    return v1;
}

void sub_1428e89b0(struct s_1428e89b0_0 *a1)
{
    uint8_t v1;
    uint16_t v2, v3;
    uint64_t v4, v5;

    v1 = *(uint8_t *)&g_14a9583d8;
    if (__builtin_expect(!!(a1->f0x1236c_8 != v1), 0)) {
        a1->f0x1236c_8 = v1;
        a1->f0x12520_64 = ((uint32_t)(a1->f0x123ec_8 != v1) << 19) | (a1->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v2 = *(uint16_u *)&g_149c3d7e8;
    if (a1->f0x12378_16 != v2) {
        a1->f0x12378_16 = v2;
        a1->f0x12522_8 = a1->f0x12522_8 | 0x20;
    }
    v3 = *(uint16_u *)&g_149dd6f40;
    if (a1->f0x1236e_16 == v3) {
        return;
    }
    a1->f0x1236e_16 = v3;
    v4 = a1->f0x12520_64;
    if (__builtin_expect(!!(a1->f0x123ee_16 == v3), 0)) {
        v5 = v4 & 0xffffffffffefffff;
    } else {
        v5 = v4 | 0x100000;
    }
    a1->f0x12520_64 = v5;
    return;
}

uint64_t sub_1428e8a50(struct s_1428e8a50_0 *a1, struct s_1428e8a50_1 *a2, struct s_1428e8a50_2 *a3)
{
    struct s_1428e8a50_32 *v1;
    struct s_1428e8a50_33 *v2;
    struct s_1428e8a50_34 *v3;
    uint64_t v4;
    uint8_t local_46[6];
    uint8_t local_40[32];

    sub_1428e8500(a1, a2, a3);
    if (a1->f0x179_8 == 0) {
        sub_1428e8bc0(a1, a2);
        sub_1407cc710(local_40);
        *(uint64_u *)local_40 = a3->f0x28_64;
        v1 = (struct s_1428e8a50_32 *)a3->f0x48_64;
        *(ptr_u *)&local_40[24] = v1;
        if (v1 != NULL) {
            if ((uint16_t)(v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                a2->f0x121a4_8 = 1;
                *(uint32_u *)local_46 = 0xffffffff;
                *(uint16_u *)&local_46[4] = 0xffff;
                sub_144dbce00(a2, 0, v1, local_46, 257);
            }
        }
        sub_1428e8c30(a1, a2, local_40);
    }
    sub_145568ba0(a2, a1->f0xf4_16, a1->f0x90_64);
    v2 = (struct s_1428e8a50_33 *)a1->f0xa8_64;
    if (v2 != NULL) {
        if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            a2->f0x121a4_8 = 1;
            *(uint32_u *)local_40 = 0xffffffff;
            *(uint16_u *)&local_40[4] = 0xffff;
            sub_144dbce00(a2, 1, v2, local_40, 262);
        }
    }
    v3 = (struct s_1428e8a50_34 *)a1->f0xb0_64;
    if (v3 != NULL) {
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            a2->f0x121a4_8 = 1;
            *(uint32_u *)local_40 = 0xffffffff;
            *(uint16_u *)&local_40[4] = 0xffff;
            sub_144dbce00(a2, 1, v3, local_40, 262);
        }
    }
    sub_1428e9050(a1, a2, a3);
    sub_1428e9120(a1, a2, a3);
    ((void (*)(FD_ANYARGS))sub_1428e9220)(a1, a2, a3,   &v4);
    return v4;
}

void sub_1428e8bc0(struct s_1428e8bc0_0 *a1, struct s_1428e9960_0 *a2)
{
    sub_145568ba0(a2, a1->f0xf0_16, a1->f0x98_64);
    sub_145568ba0(a2, a1->f0xf2_16, a1->f0xa0_64);
    sub_1428e9960(a2, a1->f0x100_64, a1->f0xca_8, 0, 1, 1);
    return;
}

void sub_1428e8c30(struct s_1428e8c30_0 *a1, struct s_1428e8c30_1 *a2, struct s_1428e8c30_2 *a3)
{
    struct s_145568ba0_2 *v1;
    struct s_1428e8c30_35 *v2, *v4;
    struct s_1428e8c30_32 *v3;
    uint8_t v5, v13, v27, v33, v39;
    uint32_t v6, v7, v14, v15, v28, v29, v40, v41;
    struct s_1428e8c30_36 *v8, *v17;
    struct s_1428e8c30_33 *v9;
    struct s_145568ba0_2 *v10;
    struct s_1428e8c30_34 *v11;
    struct s_1428e8c30_37 *v12, *v19;
    struct s_1428e8c30_38 *v16, *v30;
    struct s_145568ba0_2 *v18;
    struct s_1428e8c30_40 *v20, *v32;
    uint64_t v21, v23, v24, v25, v35, v36, v37;
    uint16_t v22, v34;
    struct s_1428e8c30_39 *v26, *v31, *v38;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_145568ba0_2 *)a1->f0x78_64;
    v2 = *(ptr_u *)(a1->f0x10_64 + 8);
    local_48 = *(uint32_u *)(*(uint64_u *)(a1->f0x40_64 + 8) + 56);
    sub_140428280(a1, a2, &local_48, v2);
    if (a1->f0x179_8 == 1) {
        sub_141fb3df0(a2, a1->f0xe2_16, a3->f0x8_64);
        sub_141fb3df0(a2, a1->f0xd2_16, a3->f0x10_64);
    }
    sub_145568c30(a2, a1->f0xcc_16, a3->f0x0_64);
    sub_145568ba0(a2, a1->f0xea_16, v1);
    v3 = (struct s_1428e8c30_32 *)a1->f0x10_64;
    v4 = (struct s_1428e8c30_35 *)v3->f0x8_64;
    v5 = (v3->f0x12_8 >> 1) & 0xf;
    v6 = lshr32((uint32_t)v4->f0x38_16, v5);
    v7 = lshr32((uint32_t)v4->f0x3a_16, v5);
    sub_1428e9960(a2, a1->f0x100_64, a1->f0xc0_8, 1, (v6 + 7 + (v6 == 0)) >> 3, (v7 + 7 + (v7 == 0)) >> 3);
    v8 = (struct s_1428e8c30_36 *)a1->f0x50_64;
    v9 = (struct s_1428e8c30_33 *)a1->f0x40_64;
    v10 = (struct s_145568ba0_2 *)a1->f0x88_64;
    v11 = (struct s_1428e8c30_34 *)v9->f0x8_64;
    local_58 = *(uint32_u *)(v8->f0x8_64 + 56);
    sub_140428280(a1, a2, &local_58, v11);
    sub_145568c30(a2, a1->f0xd4_16, v9);
    sub_145568ba0(a2, a1->f0xea_16, v10);
    v12 = (struct s_1428e8c30_37 *)v8->f0x8_64;
    v13 = (v8->f0x12_8 >> 1) & 0xf;
    v14 = lshr32((uint32_t)v12->f0x38_16, v13);
    v15 = lshr32((uint32_t)v12->f0x3a_16, v13);
    sub_1428e9960(a2, a1->f0x100_64, a1->f0xc1_8, 0, (v14 + 7 + (v14 == 0)) >> 3, (v15 + 7 + (v15 == 0)) >> 3);
    v16 = (struct s_1428e8c30_38 *)a1->f0x48_64;
    v17 = (struct s_1428e8c30_36 *)a1->f0x50_64;
    v18 = (struct s_145568ba0_2 *)a1->f0x80_64;
    v19 = (struct s_1428e8c30_37 *)v17->f0x8_64;
    local_68 = *(uint32_u *)(v16->f0x8_64 + 56);
    sub_140428280(a1, a2, &local_68, v19);
    sub_145568c30(a2, a1->f0xd4_16, v17);
    sub_145568ba0(a2, a1->f0xea_16, v18);
    sub_145568ba0(a2, a1->f0xf0_16, a1->f0x98_64);
    sub_145568ba0(a2, a1->f0xf2_16, a1->f0xa0_64);
    sub_145568ba0(a2, a1->f0xf4_16, a1->f0x90_64);
    v20 = (struct s_1428e8c30_40 *)a3->f0x18_64;
    if (v20 == NULL) {
        v21 = 0;
    } else {
        v22 = a1->f0xe0_16;
        if (v22 != 0) {
            v23 = v20->f0x28_64;
            v24 = (uint32_t)v22 >> 2;
            v25 = (uint64_t)a2 + (v24 << 3) + 64;
            if (*(uint64_u *)v25 != v23) {
                *(uint64_u *)v25 = v23;
                a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v22 & 3));
                ((void (*)(FD_ANYARGS))sub_144d9dcb0)(a2, v22, 0, 0);
                *(uint16_u *)((void *)a2 + (v24 << 1) + 0x6200) = 0;
            }
        }
        v21 = 1;
    }
    v26 = (struct s_1428e8c30_39 *)v16->f0x8_64;
    v27 = (v16->f0x12_8 >> 1) & 0xf;
    v28 = lshr32((uint32_t)v26->f0x38_16, v27);
    v29 = lshr32((uint32_t)v26->f0x3a_16, v27);
    sub_1428e9960(a2, a1->f0x100_64, a1->f0xc2_8, v21, (v28 + 7 + (v28 == 0)) >> 3, (v29 + 7 + (v29 == 0)) >> 3);
    v30 = (struct s_1428e8c30_38 *)a1->f0x48_64;
    v31 = (struct s_1428e8c30_39 *)v30->f0x8_64;
    local_78 = v31->f0x38_32;
    sub_140428280(a1, a2, &local_78, v31);
    sub_145568c30(a2, a1->f0xd6_16, v30);
    sub_145568ba0(a2, a1->f0xf0_16, a1->f0x98_64);
    sub_145568ba0(a2, a1->f0xf2_16, a1->f0xa0_64);
    sub_145568ba0(a2, a1->f0xf4_16, a1->f0x90_64);
    v32 = (struct s_1428e8c30_40 *)a3->f0x18_64;
    if (__builtin_expect(!!(v32 == NULL), 0)) {
        v33 = 0;
    } else {
        v34 = a1->f0xe0_16;
        if (v34 == 0) {
            v33 = 1;
        } else {
            v35 = v32->f0x28_64;
            v36 = (uint32_t)v34 >> 2;
            v37 = (uint64_t)a2 + (v36 << 3) + 64;
            if (*(uint64_u *)v37 == v35) {
                v33 = 1;
            } else {
                *(uint64_u *)v37 = v35;
                a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v34 & 3));
                sub_144d9dcb0(a2, v34, 0);
                *(uint16_u *)((void *)a2 + (v36 << 1) + 0x6200) = 0;
                v33 = 1;
            }
        }
    }
    v38 = (struct s_1428e8c30_39 *)v30->f0x8_64;
    v39 = (v30->f0x12_8 >> 1) & 0xf;
    v40 = lshr32((uint32_t)v38->f0x38_16, v39);
    v41 = lshr32((uint32_t)v38->f0x3a_16, v39);
    sub_1428e9960(a2, a1->f0x100_64, a1->f0xc3_8, v33, (v40 + 7 + (v40 == 0)) >> 3, (v41 + 7 + (v41 == 0)) >> 3);
    return;
}

void sub_1428e9050(struct s_1428e9050_0 *a1, struct s_140006b10_0 *a2, struct s_1428e9050_2 *a3)
{
    struct s_140428280_3 *v1;
    struct s_145568c30_2 *v2;
    uint8_t v3;
    uint128_t local_38;

    v1 = (struct s_140428280_3 *)a3->f0x8_64;
    v2 = (struct s_145568c30_2 *)a1->f0x8_64;
    local_38 = *(uint32_u *)(*(uint64_u *)(a1->f0x30_64 + 8) + 56);
    sub_140428280(a1, a2, &local_38, v1);
    sub_145568c30(a2, a1->f0xcc_16, v2);
    sub_141fb3df0(a2, a1->f0xd2_16, a3->f0x10_64);
    v3 = *(uint8_t *)((void *)a1 + (uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x138_8) + 196);
    sub_145568ba0(a2, a1->f0xec_16, a1->f0x60_64);
    sub_145568ba0(a2, a1->f0xee_16, a1->f0x68_64);
    sub_1428e9780(a2, a1->f0x100_64, v3, 1, a1->f0xa8_64, 64);
    return;
}

void sub_1428e9120(struct s_1428e9120_0 *a1, struct s_140006b10_0 *a2, struct s_1428e9120_2 *a3)
{
    uint8_t v1;
    struct s_140428280_3 *v2;
    uint128_t local_38;

    v1 = a3->f0xac_32;
    v2 = *(ptr_u *)(a1->f0x10_64 + 8);
    local_38 = *(uint32_u *)(*(uint64_u *)(a1->f0x28_64 + 8) + 56);
    sub_140428280(a1, a2, &local_38, v2);
    sub_141fb3df0(a2, a1->f0xd2_16, a3->f0x10_64);
    sub_145568c30(a2, a1->f0xda_16, a1->f0x10_64);
    sub_145568c30(a2, a1->f0xd6_16, a1->f0x48_64);
    sub_145568c30(a2, a1->f0xd4_16, a1->f0x50_64);
    sub_145568c30(a2, a1->f0xcc_16, a1->f0x8_64);
    sub_145568ba0(a2, a1->f0xec_16, a1->f0x60_64);
    sub_145568ba0(a2, a1->f0xee_16, a1->f0x58_64);
    sub_1428e9780(a2, a1->f0x100_64, a1->f0xc7_8, v1, a1->f0xa8_64, 0);
    return;
}

void sub_1428e9220(struct s_1428e9220_0 *a1, struct s_140006b10_0 *a2, struct s_1428e9220_2 *a3)
{
    struct s_1428e9220_33 *v1;
    struct s_1428e9220_34 *v2;
    struct s_145568c30_2 *v3;
    struct s_140428280_3 *v4;
    void *v5;
    struct s_1428e9220_39 *v6;
    uint64_t v7;
    uint64_t local_40;
    uint128_t local_38;

    v1 = (struct s_1428e9220_33 *)a3->f0x0_64;
    v2 = (struct s_1428e9220_34 *)v1->f0x18_64;
    v3 = (struct s_145568c30_2 *)v1->f0x30_64;
    if (v3 == NULL) {
        v3 = (struct s_145568c30_2 *)v1->f0x0_64;
    }
    v4 = *(ptr_u *)(a1->f0x28_64 + 8);
    local_38 = *(uint32_u *)(v2->f0x8_64 + 56);
    sub_140428280(a1, a2, &local_38, v4);
    sub_145568c30(a2, a1->f0xcc_16, a3->f0x28_64);
    sub_145568c30(a2, a1->f0xce_16, a3->f0x30_64);
    sub_145568c30(a2, a1->f0xd0_16, a3->f0x38_64);
    sub_145568c30(a2, a1->f0xd2_16, a1->f0x28_64);
    sub_145568c30(a2, a1->f0xda_16, v3);
    sub_145568c30(a2, a1->f0xd8_16, a1->f0x20_64);
    sub_145568c30(a2, a1->f0xd6_16, a1->f0x48_64);
    sub_145568c30(a2, a1->f0xd4_16, a1->f0x50_64);
    if (__builtin_expect(!!((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x13b_8) == 0), 0)) {
        sub_145568ba0(a2, a1->f0xec_16, *(uint64_u *)(a3->f0x0_64 + 32));
        sub_1428e9780(a2, a1->f0x100_64, a1->f0xc9_8, 0, a1->f0xa8_64, 0);
        sub_1428e9780(a2, a1->f0x100_64, a1->f0xc9_8, 1, a1->f0xa8_64, 32);
        sub_1428e4ba0(a3->f0x0_64); return;
    }
    sub_141fb3df0(a2, a1->f0xde_16, *(uint64_u *)(a1->f0xf8_64 + 40));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (void *)*(uint64_t __seg_gs *)0x58;
    v6 = *(ptr_u *)v5;
    local_40 = (uint64_t)v3;
    sub_1453b60f0(v6->f0x12a8_64, v3 != NULL, &local_40, 0, 0, 0, 0);
    sub_1428e9490((void *)a1 + 384, a2, a1->f0x100_64, a1->f0xbd_8, a1->f0x210_64, a1->f0xb0_64);
    if (*(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = v6->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v7 == 1) {
        *(uint8_t *)v7 = 0;
    }
    return;
}

void sub_1428e9490(struct s_1428e9490_0 *a1, struct s_1428e9490_1 *a2, struct s_1428e9490_2 *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    struct s_14248d350_1 *v1;
    struct s_1428e9490_34 *v2;
    uint64_t v3, v6, v7, v8, v13, v14, v16, v17, v19, v20, v22;
    uint8_t v4, v11, v12;
    struct s_1428e9490_32 *v5;
    void *v9;
    struct s_1428e9490_33 *v10;
    uint16_t v15, v21;
    uint32_t v18;

    v1 = (struct s_14248d350_1 *)a6;
    v2 = (struct s_1428e9490_34 *)a5;
    v3 = a1->f0x0_64;
    if (a2->f0x12320_64 != v3) {
        a2->f0x12320_64 = v3;
        a2->f0x12522_8 = a2->f0x12522_8 | 0x80;
    }
    sub_14517acd0(a3->f0xc68_64, a3->f0xc70_64, a2, v2, a4, 0);
    v4 = v2->f0x1e_8;
    if (a2->f0x1237d_8 != v4) {
        a2->f0x1237d_8 = v4;
        a2->f0x12520_64 = ((uint32_t)(a2->f0x123fd_8 != v4) << 18) | (a2->f0x12520_64 & 0xfffffffffffbffff);
    }
    v5 = (struct s_1428e9490_32 *)a1->f0x8_64;
    v6 = (uint32_t)v5->f0xc_16 & 0xfff;
    if (a2->f0x12420_64 != (uint64_t)v5 || a2->f0x12538_64 != v6) {
        a2->f0x12420_64 = (uint64_t)v5;
        a2->f0x12538_64 = v6;
        a2->f0x12523_8 = a2->f0x12523_8 | 0x20;
    }
    a2->f0x12530_32 = 1;
    v7 = a1->f0x10_64;
    if (a2->f0x12638_64 != v7) {
        a2->f0x12638_64 = v7;
        a2->f0x12523_8 = a2->f0x12523_8 | 1;
    }
    v8 = sub_1400c4de0(0);
    sub_14248d350(a2, v1, 0, __noarg);
    if ((*(uint32_u *)a2->f0x12198_64 & 0xc000000) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144e88f60(a2) != 0), 0)) {
            v9 = (void *)a2->f0x12198_64;
            while ((*(uint32_u *)v9 & 0xe000000) != 0x2000000) {
                sub_140037a50(v9, 0, 1);
            }
            sub_140056cb0(a2, __noarg, __noarg);
        }
    }
    sub_144f5da20((uint32_t)v8);
    v10 = (struct s_1428e9490_33 *)a2->f0x12748_64;
    if (v10 != NULL) {
        v11 = v10->f0xa_8;
        if ((v11 & 0xf) != 0) {
            if (__builtin_expect(!!((v11 & 1) != 0), 1)) {
                v12 = a2->f0x12750_8;
                if (__builtin_expect(!!(a2->f0x1236c_8 != v12), 0)) {
                    a2->f0x1236c_8 = v12;
                    v13 = a2->f0x12520_64;
                    if (__builtin_expect(!!(a2->f0x123ec_8 == v12), 0)) {
                        v14 = v13 & 0xfffffffffff7ffff;
                    } else {
                        v14 = v13 | 0x80000;
                    }
                    a2->f0x12520_64 = v14;
                }
            }
            if (__builtin_expect(!!((v11 & 2) != 0), 0)) {
                v15 = a2->f0x12752_16;
                if (__builtin_expect(!!(a2->f0x1236e_16 != v15), 1)) {
                    a2->f0x1236e_16 = v15;
                    v16 = a2->f0x12520_64;
                    if (__builtin_expect(!!(a2->f0x123ee_16 == v15), 0)) {
                        v17 = v16 & 0xffffffffffefffff;
                    } else {
                        v17 = v16 | 0x100000;
                    }
                    a2->f0x12520_64 = v17;
                }
            }
            if (__builtin_expect(!!((v11 & 8) != 0), 0)) {
                v18 = a2->f0x12758_32;
                if (__builtin_expect(!!(a2->f0x12368_32 != v18), 1)) {
                    a2->f0x12368_32 = v18;
                    v19 = a2->f0x12520_64;
                    if (__builtin_expect(!!(a2->f0x123e8_32 == v18), 0)) {
                        v20 = v19 & 0xfffffffffdffffff;
                    } else {
                        v20 = v19 | 0x2000000;
                    }
                    a2->f0x12520_64 = v20;
                }
            }
            if ((v11 & 4) != 0) {
                v21 = a2->f0x12754_16;
                if (a2->f0x12378_16 != v21) {
                    a2->f0x12378_16 = v21;
                    a2->f0x12522_8 = a2->f0x12522_8 | 0x20;
                }
            }
        }
    }
    a2->f0x12748_64 = 0;
    if (a2->f0x12330_64 != 0) {
        a2->f0x12330_64 = 0;
        v22 = a2->f0x12520_64;
        a2->f0x12520_64 = a2->f0x123b0_64 == 0 ? v22 & 0xfffffff37f46ffff : v22 | 0x480b90000;
    }
    return;
}

void sub_1428e9780(struct s_1428e9780_0 *a1, struct s_1428e9780_1 *a2, uint8_t a3, uint8_t a4, uint64_t a5, uint32_t a6)
{
    struct s_14248ca90_1 *v1;
    uint64_t v2, v3, v6, v8, v15;
    struct s_1428e9780_32 *v4, *v5;
    void *v7, *v9, *v10, *v11, *v12, *v13, *v14, *v16, *v17;

    v1 = (struct s_14248ca90_1 *)a5;
    v2 = a6;
    v3 = a2->f0xc70_64 + (uint64_t)(((*(uint32_u *)(a2->f0xc68_64 + ((uint64_t)a3 << 2)) >> 15) & 0x1ff) + a4) * 24;
    a1->f0x12298_64 = v3;
    v4 = *(ptr_u *)(a2->f0xc60_64 + ((uint64_t)*(uint8_t *)(v3 + 5) << 3));
    v5 = (struct s_1428e9780_32 *)a1->f0x10_64;
    if (v5 != v4) {
        if (__builtin_expect(!!(v4 == NULL || v5 == NULL), 0)) {
            v6 = 0x700002f0ff;
        } else {
            v7 = (void *)v5->f0xe8_64;
            if (v7 == NULL) {
                v8 = 4113;
            } else {
                v9 = (void *)v4->f0xe8_64;
                if (v9 == NULL) {
                    v8 = 4113;
                } else if (*(uint64_u *)v7 != *(uint64_u *)v9) {
                    v8 = 4113;
                } else if (v4->f0x108_8 != v5->f0x108_8) {
                    v8 = 4113;
                } else {
                    v8 = 0;
                }
            }
            v10 = (void *)v5->f0xf0_64;
            if (v10 == NULL) {
                v8 = v8 | 0x2022;
            } else {
                v11 = (void *)v4->f0xf0_64;
                if (v11 == NULL) {
                    v8 = v8 | 0x2022;
                } else if (*(uint64_u *)v10 != *(uint64_u *)v11) {
                    v8 = v8 | 0x2022;
                } else if (v4->f0x109_8 != v5->f0x109_8) {
                    v8 = v8 | 0x2022;
                }
            }
            v12 = (void *)v5->f0xf8_64;
            if (v12 == NULL) {
                v8 = v8 | 0x4044;
            } else {
                v13 = (void *)v4->f0xf8_64;
                if (v13 == NULL) {
                    v8 = v8 | 0x4044;
                } else if (*(uint64_u *)v12 != *(uint64_u *)v13) {
                    v8 = v8 | 0x4044;
                } else if (v4->f0x10a_8 != v5->f0x10a_8) {
                    v8 = v8 | 0x4044;
                }
            }
            v14 = (void *)v5->f0x100_64;
            if (v14 == NULL) {
                v15 = v8 | 0x8088;
                v6 = v15 | 0x20000;
            } else {
                v16 = (void *)v4->f0x100_64;
                if (v16 == NULL) {
                    v8 = v8 | 0x8088;
                } else if (*(uint64_u *)v14 != *(uint64_u *)v16) {
                    v8 = v8 | 0x8088;
                } else if (v4->f0x10b_8 != v5->f0x10b_8) {
                    v8 = v8 | 0x8088;
                }
                v6 = v8 | 0x20000;
            }
        }
        a1->f0x10_64 = (uint64_t)v4;
        a1->f0x20_64 = a1->f0x20_64 | v6;
    }
    a1->f0x121a4_8 = 1;
    sub_14248ca90(a1, v1, v2);
    if ((*(uint32_u *)a1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e88f60(a1) == 0), 1)) {
        return;
    }
    v17 = (void *)a1->f0x12198_64;
    while ((*(uint32_u *)v17 & 0xe000000) != 0x2000000) {
        sub_140037a50(v17, 0, 1);
    }
    sub_140056cb0(a1, __noarg, __noarg); return;
}

uint64_t sub_1428e9960(struct s_1428e9960_0 *a1, struct s_1428e9960_1 *a2, uint8_t a3, uint8_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1;
    uint64_t v2, v3, v6, v8, v15;
    struct s_1428e9960_32 *v4, *v5;
    void *v7, *v9, *v10, *v11, *v12, *v13, *v14, *v16, *v17, *v18;

    v1 = a5;
    v2 = a6;
    v3 = a2->f0xc70_64 + (uint64_t)(((*(uint32_u *)(a2->f0xc68_64 + ((uint64_t)a3 << 2)) >> 15) & 0x1ff) + a4) * 24;
    a1->f0x12298_64 = v3;
    v4 = *(ptr_u *)(a2->f0xc60_64 + ((uint64_t)*(uint8_t *)(v3 + 5) << 3));
    v5 = (struct s_1428e9960_32 *)a1->f0x10_64;
    if (v5 != v4) {
        if (__builtin_expect(!!(v4 == NULL || v5 == NULL), 0)) {
            v6 = 0x700002f0ff;
        } else {
            v7 = (void *)v5->f0xe8_64;
            if (v7 == NULL) {
                v8 = 4113;
            } else {
                v9 = (void *)v4->f0xe8_64;
                if (v9 == NULL) {
                    v8 = 4113;
                } else if (*(uint64_u *)v7 != *(uint64_u *)v9) {
                    v8 = 4113;
                } else if (v4->f0x108_8 != v5->f0x108_8) {
                    v8 = 4113;
                } else {
                    v8 = 0;
                }
            }
            v10 = (void *)v5->f0xf0_64;
            if (v10 == NULL) {
                v8 = v8 | 0x2022;
            } else {
                v11 = (void *)v4->f0xf0_64;
                if (v11 == NULL) {
                    v8 = v8 | 0x2022;
                } else if (*(uint64_u *)v10 != *(uint64_u *)v11) {
                    v8 = v8 | 0x2022;
                } else if (v4->f0x109_8 != v5->f0x109_8) {
                    v8 = v8 | 0x2022;
                }
            }
            v12 = (void *)v5->f0xf8_64;
            if (v12 == NULL) {
                v8 = v8 | 0x4044;
            } else {
                v13 = (void *)v4->f0xf8_64;
                if (v13 == NULL) {
                    v8 = v8 | 0x4044;
                } else if (*(uint64_u *)v12 != *(uint64_u *)v13) {
                    v8 = v8 | 0x4044;
                } else if (v4->f0x10a_8 != v5->f0x10a_8) {
                    v8 = v8 | 0x4044;
                }
            }
            v14 = (void *)v5->f0x100_64;
            if (v14 == NULL) {
                v15 = v8 | 0x8088;
                v6 = v15 | 0x20000;
            } else {
                v16 = (void *)v4->f0x100_64;
                if (v16 == NULL) {
                    v8 = v8 | 0x8088;
                } else if (*(uint64_u *)v14 != *(uint64_u *)v16) {
                    v8 = v8 | 0x8088;
                } else if (v4->f0x10b_8 != v5->f0x10b_8) {
                    v8 = v8 | 0x8088;
                }
                v6 = v8 | 0x20000;
            }
        }
        a1->f0x10_64 = (uint64_t)v4;
        a1->f0x20_64 = a1->f0x20_64 | v6;
    }
    a1->f0x121a4_8 = 1;
    sub_140056a20(a1, v1, v2, 1);
    v17 = (void *)a1->f0x12198_64;
    if ((*(uint32_u *)v17 & 0xc000000) != 0) {
        return (uint64_t)v17;
    }
    v17 = (void *)sub_144e88f60(a1);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v17 == 0), 1)) {
        return (uint64_t)v17;
    }
    v18 = (void *)a1->f0x12198_64;
    while ((*(uint32_u *)v18 & 0xe000000) != 0x2000000) {
        sub_140037a50(v18, 0, 1);
    }
    return sub_140056cb0(a1, __noarg, __noarg);
}

void sub_1428e9b40(struct s_1428e9b40_0 *a1, struct s_1428e9b40_1 *a2, void *a3)
{
    uint8_t v1;
    uint16_t v2, v3;
    struct s_140428280_3 *v4;
    struct s_1428e9b40_34 *v5;
    struct s_1428e9b40_36 *v6;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint8_t *)&g_14a9583d8;
    if (a2->f0x1236c_8 != v1) {
        a2->f0x1236c_8 = v1;
        a2->f0x12520_64 = ((uint32_t)(a2->f0x123ec_8 != v1) << 19) | (a2->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v2 = *(uint16_u *)&g_149c3d7e8;
    if (a2->f0x12378_16 != v2) {
        a2->f0x12378_16 = v2;
        a2->f0x12522_8 = a2->f0x12522_8 | 0x20;
    }
    v3 = *(uint16_u *)&g_149dd6f40;
    if (a2->f0x1236e_16 != v3) {
        a2->f0x1236e_16 = v3;
        a2->f0x12520_64 = ((uint32_t)(a2->f0x123ee_16 != v3) << 20) | (a2->f0x12520_64 & 0xffffffffffefffff);
    }
    v4 = *(ptr_u *)(*(uint64_u *)a3 + 8);
    local_28 = *(uint32_u *)(*(uint64_u *)(a1->f0x38_64 + 8) + 56);
    sub_140428280(a1, a2, &local_28, v4);
    sub_145568c30(a2, a1->f0xcc_16, *(uint64_u *)a3);
    sub_1428ea010(a2, a1->f0x38_64, a1->f0x100_64, (__clobbered_r9 & 0xffffffffffffff00) | a1->f0xbe_8, 0, a1->f0x1c8_64);
    v5 = *(ptr_u *)(a1->f0x38_64 + 8);
    local_38 = *(uint32_u *)(*(uint64_u *)(a1->f0x50_64 + 8) + 56);
    sub_140428280(a1, a2, &local_38, v5);
    sub_145568c30(a2, a1->f0xd4_16, a1->f0x38_64);
    sub_1428ea010(a2, a1->f0x50_64, a1->f0x100_64, (__clobbered_r9 & 0xffffffffffffff00) | a1->f0xbe_8, 1, a1->f0x1d0_64);
    v6 = *(ptr_u *)(a1->f0x50_64 + 8);
    local_48 = *(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 8) + 56);
    sub_140428280(a1, a2, &local_48, v6);
    sub_145568c30(a2, a1->f0xd4_16, a1->f0x50_64);
    sub_1428ea010(a2, a1->f0x48_64, a1->f0x100_64, (__clobbered_r9 & 0xffffffffffffff00) | a1->f0xbf_8, 0, a1->f0x1d8_64);
    return;
}

void sub_1428e9d30(struct s_1428e9d30_0 *a1, struct s_140006b10_0 *a2, struct s_1428e9d30_2 *a3)
{
    uint8_t v1;
    struct s_140428280_3 *v2;
    struct s_145568c30_2 *v3;
    uint128_t local_38;

    v1 = (uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x138_8);
    v2 = (struct s_140428280_3 *)a3->f0x8_64;
    v3 = (struct s_145568c30_2 *)a1->f0x8_64;
    local_38 = *(uint32_u *)(*(uint64_u *)(a1->f0x30_64 + 8) + 56);
    sub_140428280(a1, a2, &local_38, v2);
    sub_145568c30(a2, a1->f0xcc_16, v3);
    sub_141fb3df0(a2, a1->f0xd2_16, a3->f0x10_64);
    sub_1428ea010(a2, a1->f0x30_64, a1->f0x100_64, (__clobbered_r9 & 0xffffffffffffff00) | a1->f0xba_8, v1, *(uint64_u *)((void *)a1 + ((uint64_t)v1 << 3) + 480));
    return;
}

void sub_1428e9de0(struct s_1428e9de0_0 *a1, struct s_140006b10_0 *a2, struct s_1428e9de0_2 *a3)
{
    uint64_t v1;
    struct s_140428280_3 *v2;
    uint128_t v3;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = sub_1428ea3b0(a3->f0xac_32);
    v2 = (struct s_140428280_3 *)a3->f0x8_64;
    local_78 = *(uint32_u *)(*(uint64_u *)(a1->f0x28_64 + 8) + 56);
    sub_140428280(a1, a2, &local_78, v2);
    sub_145568c30(a2, a1->f0xda_16, a1->f0x10_64);
    sub_141fb3df0(a2, a1->f0xd2_16, a3->f0x10_64);
    sub_145568c30(a2, a1->f0xd6_16, a1->f0x48_64);
    sub_145568c30(a2, a1->f0xd4_16, a1->f0x50_64);
    sub_145568c30(a2, a1->f0xcc_16, a1->f0x8_64);
    *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_68[16] = v256(0, 0, 0, 0);
    v3 = *(uint128_u *)((void *)a1 + 32);
    *(uint128_t *)local_68 = v_shuffle32x4(v3, v3, 2, 3, 0, 1);
    sub_1428ea3c0(a2, local_68, a1->f0x100_64, (__clobbered_r9 & 0xffffffffffffff00) | a1->f0xbb_8, (uint32_t)v1, *(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)v1 << 3) + 496));
    return;
}

void sub_1428e9ee0(struct s_1428e9ee0_0 *a1, struct s_140006b10_0 *a2, struct s_1428e9ee0_2 *a3)
{
    struct s_1428e9ee0_32 *v1;
    struct s_1428e9ee0_33 *v2;
    struct s_145568c30_2 *v3;
    struct s_140428280_3 *v4;
    uint128_t local_38;

    v1 = (struct s_1428e9ee0_32 *)a3->f0x0_64;
    v2 = (struct s_1428e9ee0_33 *)v1->f0x18_64;
    v3 = (struct s_145568c30_2 *)v1->f0x30_64;
    if (v3 == NULL) {
        v3 = (struct s_145568c30_2 *)v1->f0x0_64;
    }
    v4 = *(ptr_u *)(a1->f0x28_64 + 8);
    local_38 = *(uint32_u *)(v2->f0x8_64 + 56);
    sub_140428280(a1, a2, &local_38, v4);
    sub_145568c30(a2, a1->f0xcc_16, a3->f0x28_64);
    sub_145568c30(a2, a1->f0xce_16, a3->f0x30_64);
    sub_145568c30(a2, a1->f0xd0_16, a3->f0x38_64);
    sub_145568c30(a2, a1->f0xd2_16, a1->f0x28_64);
    sub_145568c30(a2, a1->f0xda_16, v3);
    sub_145568c30(a2, a1->f0xd8_16, a1->f0x20_64);
    sub_145568c30(a2, a1->f0xd6_16, a1->f0x48_64);
    sub_145568c30(a2, a1->f0xd4_16, a1->f0x50_64);
    sub_1428ea010(a2, v2, a1->f0x100_64, (__clobbered_r9 & 0xffffffffffffff00) | a1->f0xbc_8, 0, a1->f0x200_64);
    sub_1428e4ba0(a3->f0x0_64); return;
}

void sub_1428ea010(struct s_1428ea010_0 *a1, void *a2, struct s_1428ea010_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    struct s_14517acd0_3 *v1;
    uint32_t v2, v14;
    struct s_1428ea010_34 *v3;
    uint64_t v4, v9, v10, v12, v13, v15, v16, v18, v19;
    void *v5;
    struct s_1428ea010_36 *v6;
    uint8_t v7, v8;
    uint16_t v11, v17;
    uint64_t local_40;

    v1 = (struct s_14517acd0_3 *)a6;
    v2 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_40 = (uint64_t)a2;
    v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    sub_1453b60f0(v3->f0x12a8_64, a2 != NULL, &local_40, 0, 0, 0, 0);
    sub_14517acd0(a3->f0xc68_64, a3->f0xc70_64, a1, v1, (uint8_t)a4, v2);
    v4 = sub_1400c4de0(0);
    if (a1->f0x12320_64 != 0) {
        a1->f0x12320_64 = 0;
        a1->f0x12522_8 = a1->f0x12522_8 | 0x80;
    }
    if (a1->f0x12530_32 != 0) {
        *(v256_t *)((void *)a1 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x12618) = v256(0, 0, 0, 0);
        a1->f0x12523_8 = a1->f0x12523_8 | 0x20;
    }
    a1->f0x12530_32 = 0;
    sub_14517acc0(a1, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)a1->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(a1) != 0) {
            v5 = (void *)a1->f0x12198_64;
            while ((*(uint32_u *)v5 & 0xe000000) != 0x2000000) {
                sub_140037a50(v5, 0, 1);
            }
            sub_140056cb0(a1, __noarg, __noarg);
        }
    }
    sub_144f5da20((uint32_t)v4);
    v6 = (struct s_1428ea010_36 *)a1->f0x12748_64;
    if (v6 != NULL) {
        v7 = v6->f0xa_8;
        if ((v7 & 0xf) != 0) {
            if (__builtin_expect(!!((v7 & 1) != 0), 0)) {
                v8 = a1->f0x12750_8;
                if (a1->f0x1236c_8 != v8) {
                    a1->f0x1236c_8 = v8;
                    v9 = a1->f0x12520_64;
                    if (__builtin_expect(!!(a1->f0x123ec_8 == v8), 0)) {
                        v10 = v9 & 0xfffffffffff7ffff;
                    } else {
                        v10 = v9 | 0x80000;
                    }
                    a1->f0x12520_64 = v10;
                }
            }
            if ((v7 & 2) != 0) {
                v11 = a1->f0x12752_16;
                if (a1->f0x1236e_16 != v11) {
                    a1->f0x1236e_16 = v11;
                    v12 = a1->f0x12520_64;
                    if (__builtin_expect(!!(a1->f0x123ee_16 == v11), 0)) {
                        v13 = v12 & 0xffffffffffefffff;
                    } else {
                        v13 = v12 | 0x100000;
                    }
                    a1->f0x12520_64 = v13;
                }
            }
            if (__builtin_expect(!!((v7 & 8) != 0), 1)) {
                v14 = a1->f0x12758_32;
                if (a1->f0x12368_32 != v14) {
                    a1->f0x12368_32 = v14;
                    v15 = a1->f0x12520_64;
                    if (__builtin_expect(!!(a1->f0x123e8_32 == v14), 0)) {
                        v16 = v15 & 0xfffffffffdffffff;
                    } else {
                        v16 = v15 | 0x2000000;
                    }
                    a1->f0x12520_64 = v16;
                }
            }
            if ((v7 & 4) != 0) {
                v17 = a1->f0x12754_16;
                if (a1->f0x12378_16 != v17) {
                    a1->f0x12378_16 = v17;
                    a1->f0x12522_8 = a1->f0x12522_8 | 0x20;
                }
            }
        }
    }
    a1->f0x12748_64 = 0;
    if (a1->f0x12330_64 != 0) {
        a1->f0x12330_64 = 0;
        v18 = a1->f0x12520_64;
        a1->f0x12520_64 = a1->f0x123b0_64 == 0 ? v18 & 0xfffffff37f46ffff : v18 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = v3->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v19 == 1) {
        *(uint8_t *)v19 = 0;
    }
    return;
}

int32_t sub_1428ea3b0(uint32_t a1)
{
    return (uint32_t)(a1 != 0) << 1;
}

void sub_1428ea3c0(struct s_1428ea3c0_0 *a1, void *a2, struct s_1428ea3c0_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v14;
    struct s_14517acd0_3 *v2;
    uint64_t v3, v4, v9, v10, v12, v13, v15, v16, v18, v19;
    void *v5;
    struct s_1428ea3c0_36 *v6;
    uint8_t v7, v8;
    uint16_t v11, v17;

    v1 = a5;
    v2 = (struct s_14517acd0_3 *)a6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_1453b60f0(*(uint64_u *)v3, 8, a2, 0, 0, 0, 0);
    sub_14517acd0(a3->f0xc68_64, a3->f0xc70_64, a1, v2, (uint8_t)a4, v1);
    v4 = sub_1400c4de0(0);
    if (a1->f0x12320_64 != 0) {
        a1->f0x12320_64 = 0;
        a1->f0x12522_8 = a1->f0x12522_8 | 0x80;
    }
    if (a1->f0x12530_32 != 0) {
        *(v256_t *)((void *)a1 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a1 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 0x12618) = v256(0, 0, 0, 0);
        a1->f0x12523_8 = a1->f0x12523_8 | 0x20;
    }
    a1->f0x12530_32 = 0;
    sub_14517acc0(a1, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)a1->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(a1) != 0) {
            v5 = (void *)a1->f0x12198_64;
            while ((*(uint32_u *)v5 & 0xe000000) != 0x2000000) {
                sub_140037a50(v5, 0, 1);
            }
            sub_140056cb0(a1, __noarg, __noarg);
        }
    }
    sub_144f5da20((uint32_t)v4);
    v6 = (struct s_1428ea3c0_36 *)a1->f0x12748_64;
    if (v6 != NULL) {
        v7 = v6->f0xa_8;
        if ((v7 & 0xf) != 0) {
            if (__builtin_expect(!!((v7 & 1) != 0), 0)) {
                v8 = a1->f0x12750_8;
                if (a1->f0x1236c_8 != v8) {
                    a1->f0x1236c_8 = v8;
                    v9 = a1->f0x12520_64;
                    if (__builtin_expect(!!(a1->f0x123ec_8 == v8), 0)) {
                        v10 = v9 & 0xfffffffffff7ffff;
                    } else {
                        v10 = v9 | 0x80000;
                    }
                    a1->f0x12520_64 = v10;
                }
            }
            if ((v7 & 2) != 0) {
                v11 = a1->f0x12752_16;
                if (a1->f0x1236e_16 != v11) {
                    a1->f0x1236e_16 = v11;
                    v12 = a1->f0x12520_64;
                    if (__builtin_expect(!!(a1->f0x123ee_16 == v11), 0)) {
                        v13 = v12 & 0xffffffffffefffff;
                    } else {
                        v13 = v12 | 0x100000;
                    }
                    a1->f0x12520_64 = v13;
                }
            }
            if (__builtin_expect(!!((v7 & 8) != 0), 1)) {
                v14 = a1->f0x12758_32;
                if (a1->f0x12368_32 != v14) {
                    a1->f0x12368_32 = v14;
                    v15 = a1->f0x12520_64;
                    if (__builtin_expect(!!(a1->f0x123e8_32 == v14), 0)) {
                        v16 = v15 & 0xfffffffffdffffff;
                    } else {
                        v16 = v15 | 0x2000000;
                    }
                    a1->f0x12520_64 = v16;
                }
            }
            if ((v7 & 4) != 0) {
                v17 = a1->f0x12754_16;
                if (a1->f0x12378_16 != v17) {
                    a1->f0x12378_16 = v17;
                    a1->f0x12522_8 = a1->f0x12522_8 | 0x20;
                }
            }
        }
    }
    a1->f0x12748_64 = 0;
    if (a1->f0x12330_64 != 0) {
        a1->f0x12330_64 = 0;
        v18 = a1->f0x12520_64;
        a1->f0x12520_64 = a1->f0x123b0_64 == 0 ? v18 & 0xfffffff37f46ffff : v18 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = *(uint64_u *)v3 + 0x1237c;
    if (*(uint8_t *)v19 == 1) {
        *(uint8_t *)v19 = 0;
    }
    return;
}

void sub_1428ea760(struct s_1428ea760_0 *a1, struct s_1428ea760_1 *a2)
{
    a1->f0xd0_64 = a2->f0x0_64;
    a1->f0xd8_32 = a2->f0x8_32;
    return;
}

void sub_1428ea780(struct s_1428ea780_0 *a1, struct s_1428ea780_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v6, v11, v13;
    uint8_t v5;
    float v7, v8, v9, v12;
    uint128_t v10;
    v256_t v14;
    struct s_1428ea780_34 *v15, *v16;

    v1 = a1->f0x1b8_32;
    if ((uint8_t)sub_140006170(v1) == 0) {
        return;
    }
    if ((uint8_t)sub_140005970(((uint64_t)v1 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_147b943c8 + 377)) == 0) {
        return;
    }
    if (v1 == 4 || v1 == 2) {
        sub_1408738e0(a1, a2->f0x38_64);
    }
    *(v256_u *)((void *)a1 + 472) = *(v256_u *)((void *)a2 + 8);
    a1->f0x1f8_64 = a2->f0x28_64;
    a1->f0x208_64 = a2->f0x30_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v3 = *(uint32_u *)v2;
    if (((uint8_t)v3 & 6) != 0) {
        v4 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v5 = *(uint32_u *)v2;
        } else {
            v5 = v3;
        }
        if ((v5 & 0x20) == 0) {
            v4 = 88;
        } else {
            v4 = 92;
        }
    }
    v6 = (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 1840;
    v7 = *(float_u *)(g_14a94c280 + v6);
    v8 = *(float_u *)(g_14a94c284 + v6);
    v9 = v8 - v7;
    if (__builtin_expect(!!(*(uint8_t *)(g_14a94c2c4 + v6) != 1), 0)) {
        v10 = *(uint128_t *)(g_14a94c100 + v6);
        v11 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v10, v10, 1, 2, 6, 7), v_shuffle32x4(v10, v10, 0, 3, 6, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    } else {
        v12 = v8 / v9;
        v11 = *(uint64_u *)(g_14a94c2a0 + v6);
        v7 = v12 * as_f32(as_u32(v7) ^ 0x80000000);
        v9 = as_f32(as_u32(v12) ^ 0x80000000);
    }
    a1->f0x210_64 = v11;
    a1->f0x218_f32 = v7;
    a1->f0x21c_f32 = v9;
    v13 = ((void * (*)(FD_ANYARGS))sub_1401ec990)(a2->f0x38_64, 176);
    v14 = *(v256_u *)v13;
    *(v256_u *)((void *)a1 + 560) = *(v256_u *)(v13 + 16);
    *(v256_u *)((void *)a1 + 544) = v14;
    v15 = (struct s_1428ea780_34 *)a2->f0x38_64;
    *(uint128_t *)((void *)a1 + 592) = *(uint128_t *)((void *)v15 + 144);
    *(uint128_u *)((void *)a1 + 604) = *(uint128_u *)((void *)v15 + 156);
    v16 = (struct s_1428ea780_34 *)a2->f0x38_64;
    a1->f0x26c_32 = v16->f0x150_32;
    a1->f0x270_8 = v16->f0x164_8;
    a1->f0x271_8 = v16->f0x165_8;
    a1->f0x1c0_64 = a2->f0x0_64;
    a1->f0x278_8 = 1;
    return;
}

void sub_1428ea9b0(uint64_t a1, struct s_1428ea9b0_1 *a2, struct s_1428eabf0_2 *a3)
{
    uint64_t v1, v3, v5, v10, v13;
    uint32_t v2;
    uint8_t v4;
    float v6, v7, v8, v11;
    uint128_t v9, v16;
    struct s_1428ea9b0_37 *v12;
    v256_t v14;
    struct s_1428eabf0_0 *v15;
    uint8_t local_e0[178];

    if ((uint8_t)sub_140006170((uint32_t)a1) == 0) {
        return;
    }
    if ((uint8_t)sub_140005970((a1 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_147b943c8 + 377)) == 0) {
        return;
    }
    *(uint32_u *)&local_e0[96] = 0;
    *(uint64_u *)&local_e0[100] = 0x400c0000420c0000;
    *(v256_u *)&local_e0[24] = *(v256_u *)((void *)a2 + 8);
    *(uint64_u *)&local_e0[56] = a2->f0x28_64;
    *(uint64_u *)&local_e0[72] = a2->f0x30_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) == 0) {
            v3 = 88;
        } else {
            v3 = 92;
        }
    }
    v5 = (int64_t)*(int32_u *)(g_14a210cb8 + v3) * 1840;
    v6 = *(float_u *)(g_14a94c280 + v5);
    v7 = *(float_u *)(g_14a94c284 + v5);
    v8 = v7 - v6;
    if (__builtin_expect(!!(*(uint8_t *)(g_14a94c2c4 + v5) != 1), 0)) {
        v9 = *(uint128_t *)(g_14a94c100 + v5);
        v10 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v9, v9, 1, 2, 6, 7), v_shuffle32x4(v9, v9, 0, 3, 6, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    } else {
        v11 = v7 / v8;
        v10 = *(uint64_u *)(g_14a94c2a0 + v5);
        v6 = v11 * as_f32(as_u32(v6) ^ 0x80000000);
        v8 = as_f32(as_u32(v11) ^ 0x80000000);
    }
    *(uint64_u *)&local_e0[80] = v10;
    *(float_u *)&local_e0[88] = v6;
    *(float_u *)&local_e0[92] = v8;
    v12 = (struct s_1428ea9b0_37 *)a2->f0x38_64;
    v13 = ((void * (*)(FD_ANYARGS))sub_1401ec990)(v12, 176);
    v14 = *(v256_u *)v13;
    v15 = *(ptr_u *)&g_147b943c8;
    *(v256_u *)&local_e0[112] = *(v256_u *)(v13 + 16);
    *(v256_u *)&local_e0[96] = v14;
    v16 = *(uint128_u *)((void *)v12 + 156);
    *(uint128_u *)&local_e0[144] = *(uint128_u *)((void *)v12 + 144);
    *(uint32_u *)&local_e0[172] = v12->f0x150_32;
    *(uint128_u *)&local_e0[156] = v16;
    *(uint8_t *)&local_e0[176] = v12->f0x164_8;
    *(uint8_t *)&local_e0[177] = v12->f0x165_8;
    *(uint64_u *)local_e0 = a2->f0x0_64;
    sub_1428eabf0(v15, local_e0, a3);
    return;
}

void sub_1428eabf0(struct s_1428eabf0_0 *a1, struct s_1428eabf0_1 *a2, struct s_1428eabf0_2 *a3)
{
    struct s_1428eabf0_35 *v1;
    struct s_1428eabf0_36 *v2;
    uint8_t local_4e[6];
    uint8_t local_48[32];

    if (a1->f0x179_8 != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    sub_1428e8500(a1, v1, a2);
    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x13a_8) != 0) {
        return;
    }
    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x139_8) == 0) {
        return;
    }
    sub_1428e89b0(v1);
    sub_1428e8500(a1, v1, a2);
    sub_1428e8bc0(a1, v1);
    sub_1407cc710(local_48);
    *(uint64_u *)local_48 = a2->f0x28_64;
    v2 = (struct s_1428eabf0_36 *)a2->f0x48_64;
    *(ptr_u *)&local_48[24] = v2;
    if (v2 != NULL) {
        if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_4e = 0xffffffff;
            *(uint16_u *)&local_4e[4] = 0xffff;
            sub_144dbce00(v1, 0, v2, local_4e, 257);
        }
    }
    *(uint128_u *)&local_48[8] = *(uint128_u *)((void *)a2 + 24);
    sub_1428e8c30(a1, v1, local_48);
    a3->f0x0_8 = 1;
    a3->f0x8_64 = *(uint64_u *)(a1->f0xf8_64 + 40);
    a3->f0x10_64 = a1->f0xa8_64;
    a3->f0x1c_32 = 32;
    a3->f0x20_32 = (uint32_t)sub_14123aee0(a1);
    a3->f0x18_32 = 3;
    return;
}
