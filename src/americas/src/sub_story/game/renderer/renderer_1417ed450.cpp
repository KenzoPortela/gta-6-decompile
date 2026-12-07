#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ed450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_140193ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/audio/audio_14027ed50.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/control/control_1406f96b0.h"
#include "americas/src/sub_story/game/control/control_1406f96d0.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/system/system_1408bb260.h"
#include "americas/src/sub_story/game/renderer/renderer_140938400.h"
#include "americas/src/sub_story/game/camera/camera_140b98160.h"
#include "americas/src/sub_story/game/physics/physics_140bdb960.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/text/text_14109a270.h"
#include "americas/src/sub_story/game/audio/audio_1411b2910.h"
#include "americas/src/sub_story/game/animation/animation_141266040.h"
#include "americas/src/sub_story/game/renderer/renderer_141346f70.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415caa50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/physics/physics_1416dcbd0.h"
#include "americas/src/sub_story/game/physics/physics_1416dd0c0.h"
#include "americas/src/sub_story/game/animation/animation_141abb820.h"
#include "americas/src/sub_story/game/animation/animation_14212bed0.h"
#include "americas/src/sub_story/game/text/text_14212dc80.h"
#include "americas/src/sub_story/game/animation/animation_1449118c0.h"
#include "americas/src/sub_story/game/animation/animation_1449118e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144911b50.h"
#include "americas/src/sub_story/game/renderer/renderer_144912aa0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99290.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/audio/audio_1451e8ce0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_14570e0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14570ea40.h"
#include "americas/src/sub_story/game/renderer/renderer_14570ece0.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f630.h"
#include "americas/src/sub_story/game/renderer/renderer_1457c57f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b710.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145acd130.h"
#include "americas/src/sub_story/game/animation/animation_145bab5f0.h"
#include "americas/src/sub_story/game/animation/animation_145bab790.h"
#include "americas/src/sub_story/game/animation/animation_145bab7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e84740.h"
#include "americas/src/sub_story/game/audio/audio_145e84750.h"
#include "americas/src/sub_story/game/audio/audio_145e84760.h"
#include "americas/src/sub_story/game/renderer/renderer_145f31a10.h"

uint64_t sub_1417ed450(struct class_14669d2f0 *a1, uint32_t a2, struct s_1417ed450_2 *a3)
{
    void *v1, *v3, *v7;
    struct s_144f62a80_2 *v2;
    uint64_t v4, v5;
    struct s_144f62a80_2 *v6;
    uint64_t local_3b68;
    uint8_t local_3b58[15176];

    __chkstk();
    if (__builtin_expect(!!(a2 == 4), 1)) {
        v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b68))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), ((struct s_140034e90_1 *)(a3->f0x8_64)));
        sub_1417ed8b0(a1, ((struct class_1466998a0 *)(&local_3b68)));
        local_3b68 = (uint64_t)&g_146696f80;
    } else {
        if (a2 == 2) {
            v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
            v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2);
            sub_1417ed620(a1);
            sub_1417ee8f0(a1, ((struct s_1416dcbd0_1 *)(&local_3b68)));
            sub_1417eda90(a1, ((struct class_1466998a0 *)(&local_3b68)));
            sub_1417edd50(a1, ((struct class_1466998a0 *)(&local_3b68)));
            sub_1417ed680(a1, ((struct class_1466998a0 *)(&local_3b68)));
            if (a1->f0x118_32 == 4 && a1->f0x198_32 == 4 && (int8_t)a1->f0x1d0_8 >= 0) {
                a1->f0x61_8 = 1;
                a1->f0x62_8 = a1->f0x62_8 & 0xfd;
            }
            local_3b68 = (uint64_t)&g_146696f80;
            v4 = (uint64_t)local_3b58;
            v5 = sub_144e2aa90(((void *)(v4)));
            return v5;
        }
        if (a2 != 1) {
            return 0x3b78;
        }
        v6 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v7 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint8_t *)(((char *)(v7)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v6);
        sub_1417ed720(a1, ((struct class_1466998a0 *)(&local_3b68)));
        sub_1417ee020(a1, ((struct s_1417ee020_1 *)(&local_3b68)));
        local_3b68 = (uint64_t)&g_146696f80;
    }
    v4 = (uint64_t)local_3b58;
    v5 = sub_144e2aa90(((void *)(v4)));
    return v5;
}

void sub_1417ed620(struct class_14669d2f0 *a1)
{
    struct s_141266040_0 *v1;
    uint32_t v2;
    uint32_t local_1c;

    v1 = (struct s_141266040_0 *)((struct class_146695010 *)(a1))->sub_14036ec40();
    v2 = a1->f0x1d0_32;
    if ((v2 & 0x240) == 512) {
        local_1c = 0;
        sub_141266040(v1, 0x68a9300d, &local_1c);
        if (local_1c == 0x6623ad27) {
            a1->f0x1d0_32 = v2 | 0x40;
        }
    }
    return;
}

void sub_1417ed680(struct class_14669d2f0 *a1, struct class_1466998a0 *a2)
{
    struct s_1417ed680_32 *v1;
    struct class_1465e2860 *v2;

    v1 = (struct s_1417ed680_32 *)a1->f0x20_64;
    if (0.0f > v1->f0x10c_f32) {
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 10, 0); return;
    }
    if (v1->f0x15e_8 == 1) {
        if (a1->f0x118_32 != 3 && a1->f0x198_32 != 3) {
            sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 10, 0); return;
        }
    }
    if (__builtin_expect(!!(((struct class_146695010 *)(a1))->sub_1457c57f0(10) == 0), 0)) {
        v2 = (struct class_1465e2860 *)sub_14578f630(((struct s_14036ec40_0 *)(a1)), 10);
        sub_1415fe3d0(v2, ((struct class_146696f80 *)(a2)), 0x4fffff, v1->f0x10c_32); return;
    }
    return;
}

void sub_1417ed720(struct class_14669d2f0 *a1, struct class_1466998a0 *a2)
{
    uint32_t v1, v2, v3;
    uint8_t v4, v6, v10;
    void *v5;
    struct class_1465e2ef0 *v7;
    uint128_t v8, v9, v12, v13;
    struct class_1465e2ef0 *v11;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_60;
    uint8_t local_40[17];

    v1 = a1->f0x1d0_32;
    v2 = (v1 & 4) | a1->f0x118_32;
    v3 = (v1 & 8) | a1->f0x198_32;
    if (((v2 == 0) | (v3 == 0)) != 1) {
        return;
    }
    v4 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 141);
    *(ptr_u *)&local_40[8] = a2;
    *(uint8_t *)&local_40[16] = v4;
    *(ptr_u *)local_40 = (void *)&g_14669b1c0;
    ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_40))->vf2(&local_98);
    if (v2 == 0) {
        v5 = ((char *)((void *)a1)) + 192;
        v6 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 142);
        ((struct class_146698b00 *)((struct class_146698b00 *)&local_60))->ctor_2(a2, v6, 0);
        local_60 = (uint64_t)&g_14669b000;
        v7 = (struct class_1465e2ef0 *)((struct class_1465e2ef0 * (*)(FD_ANYARGS))sub_140b98160)(a1, 4, 0, 0);
        v8 = a1->f0x40_32;
        v9 = local_98;
        local_78 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        local_88 = v9;
        sub_14212dc80(v5, ((struct s_14212dc80_1 *)(&local_60)), &local_88, &local_78, ((uint64_t)(v7)));
    }
    if (v3 == 0) {
        v10 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 143);
        ((struct class_146698b00 *)((struct class_146698b00 *)&local_60))->ctor_2(a2, v10, 1);
        local_60 = (uint64_t)&g_14669b000;
        v11 = (struct class_1465e2ef0 *)((struct class_1465e2ef0 * (*)(FD_ANYARGS))sub_140b98160)(a1, 5, 0, 1);
        v12 = a1->f0x40_32;
        v13 = local_98;
        local_78 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        local_88 = v13;
        sub_14212dc80(((char *)((void *)a1)) + 320, ((struct s_14212dc80_1 *)(&local_60)), &local_88, &local_78, ((uint64_t)(v11)));
    }
    return;
}

void sub_1417ed8b0(struct class_14669d2f0 *a1, struct class_1466998a0 *a2)
{
    struct s_1417ed8b0_32 *v1;
    uint8_t v2, v8;
    uint128_t v3, v4, v5, v9, v10, v11;
    float v6, v7, v12, v13;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_50;

    v1 = (struct s_1417ed8b0_32 *)a1->f0x20_64;
    if (a1->f0x118_32 == 3) {
        v2 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 142);
        ((struct class_146698b00 *)((struct class_146698b00 *)&local_50))->ctor_2(a2, v2, 0);
        local_50 = (uint64_t)&g_14669b000;
        sub_144e04300(((struct s_14212dc80_1 *)(&local_50)), &local_78);
        VCALL(&local_50, 11)(&local_50, &local_68);
        v3 = local_68;
        v4 = rcpps(v3);
        v5 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v4, v4), local_78);
        v6 = v1->f0x14c_f32;
        v7 = v1->f0x150_f32;
        if (__builtin_expect(!!(v6 > as_f32((uint32_t)v5) || as_f32((uint32_t)v5) > v7), 0)) {
            local_88 = v_fmin_x86_32x4(v_fmax_x86_32x4(v5, v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0)), v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0));
            sub_14212bed0(&local_50, &local_88, 0);
        }
    }
    if (a1->f0x198_32 == 3) {
        v8 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 143);
        ((struct class_146698b00 *)((struct class_146698b00 *)&local_50))->ctor_2(a2, v8, 1);
        local_50 = (uint64_t)&g_14669b000;
        sub_144e04300(((struct s_14212dc80_1 *)(&local_50)), &local_78);
        VCALL(&local_50, 11)(&local_50, &local_68);
        v9 = local_68;
        v10 = rcpps(v9);
        v11 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), local_78);
        v12 = v1->f0x14c_f32;
        v13 = v1->f0x150_f32;
        if (v12 > as_f32((uint32_t)v11) || as_f32((uint32_t)v11) > v13) {
            local_88 = v_fmin_x86_32x4(v_fmax_x86_32x4(v11, v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0)), v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0));
            sub_14212bed0(&local_50, &local_88, 0);
        }
    }
    return;
}

void sub_1417eda90(struct class_14669d2f0 *a1, struct class_1466998a0 *a2)
{
    struct s_1417eda90_32 *v1;
    struct class_1465e2ae0 *v2;
    uint32_t v3, v5;
    uint64_t v4, v6;
    uint8_t local_68[40];

    v1 = (struct s_1417eda90_32 *)a1->f0x20_64;
    v2 = (struct class_1465e2ae0 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 0, 0);
    if (v2 == NULL) {
        v2 = (struct class_1465e2ae0 *)sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 0, 0);
    }
    if (__builtin_expect(!!(v1->f0x15d_8 == 1), 1)) {
        if (__builtin_expect(!!(a1->f0x118_32 != 3 && a1->f0x198_32 != 3), 1)) {
            sub_1417edc70(v2, a2, 0x78001);
            goto L_b5;
        }
    }
    *(ptr_u *)local_68 = (void *)&g_14669b6a0;
    *(uint128_t *)&local_68[16] = *(uint128_t *)(((char *)((void *)v1)) + 48);
    *(uint64_u *)&local_68[32] = v1->f0x40_64;
    sub_141373140(v2, ((struct class_146696f80 *)(a2)), 0x78001, 0xe4df46d5, ((uint64_t)(local_68)));
L_b5:
    v3 = a1->f0x118_32;
    if (!(v1->f0x15f_8 != 1 || v3 - 4 > 0xfffffffc)) {
        sub_1417edc70(v2, a2, 1920);
    } else {
        v4 = v3 == 3 ? (uint64_t)v1 + 96 : (uint64_t)v1 + 144;
        *(ptr_u *)local_68 = (void *)&g_14669b6a0;
        *(uint64_u *)&local_68[32] = *(uint64_u *)(v4 + 16);
        *(uint128_t *)&local_68[16] = *(uint128_t *)v4;
        sub_141373140(v2, ((struct class_146696f80 *)(a2)), 1920, 0xe4df46d5, ((uint64_t)(local_68)));
    }
    v5 = a1->f0x198_32;
    if (!(v1->f0x15f_8 != 1 || v5 - 4 > 0xfffffffc)) {
        sub_1417edc70(v2, a2, 0x7800);
    } else {
        v6 = v5 != 3 ? (uint64_t)v1 + 144 : (uint64_t)v1 + 96;
        *(ptr_u *)local_68 = (void *)&g_14669b6a0;
        *(uint64_u *)&local_68[32] = *(uint64_u *)(v6 + 16);
        *(uint128_t *)&local_68[16] = *(uint128_t *)v6;
        sub_141373140(v2, ((struct class_146696f80 *)(a2)), 0x7800, 0xe4df46d5, ((uint64_t)(local_68)));
    }
    return;
}

void sub_1417edc70(struct class_1465e2ae0 *a1, struct class_1466998a0 *a2, uint64_t a3)
{
    uint64_t rbp;
    uint32_t v1;
    void *v2;
    uint8_t local_38[12];

    v1 = (rbp & 0xffffffffffff0000) | 1;
    for (;;) {
        if ((int16_t)v1 >= (int16_t)sub_14536c1f0(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16))))) break;
        a2->vt->vf6(a2, local_38, v1);
        v2 = *(ptr_u *)local_38;
        if (__builtin_expect(!!((a3 >> (VCALL(v2, 52)(v2, *(uint32_u *)&local_38[8])   & 0x3f)) & 1), 0)) {
            sub_1417edcf0(a1, ((struct s_14001cf40_32 *)(local_38)));
        }
        v1 = v1 + 1;
    }
    return;
}

void sub_1417edcf0(struct class_1465e2ae0 *a1, struct s_1417edcf0_1 *a2)
{
    void *v1;

    if (a2->f0x0_64 != 0) {
        if ((int16_t)sub_1451e8ce0(a2) >= 0) {
            if ((uint16_t)sub_1451e8ce0(a2) != 0) {
                v1 = ((char *)((void *)a1)) + (int64_t)(int16_t)sub_1451e8ce0(a2) * 20;
                *(uint128_u *)(((char *)(v1)) + 36) = 0;
                *(uint32_u *)(((char *)(v1)) + 52) = 0;
            }
        }
    }
    return;
}

void sub_1417edd50(struct class_14669d2f0 *a1, struct class_1466998a0 *a2)
{
    struct class_1465e3520 *v1;
    void *v2, *v7;
    uint32_t v3, v8;
    struct class_1465e3520 *v4;
    uint64_t v5, v10;
    uint8_t v6, v11;
    struct class_1465e3520 *v9;
    uint8_t local_78[60];

    if (*(uint8_t *)(a1->f0x20_64 + 352) != 1) {
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 3, 0);
    } else if (a1->f0x118_32 == 3 || a1->f0x198_32 == 3) {
        if (sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 3, 0) == 0) {
            v1 = (struct class_1465e3520 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 3, 0);
            *(ptr_u *)local_78 = (void *)&g_14669b968;
            *(uint128_t *)&local_78[16] = 0;
            *(uint128_t *)&local_78[32] = 0;
            *(uint64_u *)&local_78[48] = 0;
            *(uint32_u *)&local_78[56] = 0x3f800000;
            sub_141abb820(v1, a2, 0x4d7a5337, ((uint64_t)(local_78)));
        }
    } else {
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 3, 0);
    }
    v2 = (void *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 1, 0);
    v3 = a1->f0x118_32;
    if (v3 == 1 || (*(uint8_t *)(a1->f0x20_64 + 355) == 0 && (v3 & 0xfffffffe) == 2)) {
        if (v2 == NULL) {
            v4 = (struct class_1465e3520 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 1, 0);
            v4->f0x28_32 = 0x3e4ccccd;
            v4->f0x30_32 = (uint32_t)sub_1407f4f10(v4);
            v4->f0x2c_32 = 0x3e4ccccd;
            v4->f0x30_32 = (uint32_t)sub_1407f4f10(v4);
            v5 = a1->f0x20_64 + 176;
            v6 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 142);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_78))->ctor_2(a2, v6, 0);
            *(ptr_u *)local_78 = (void *)&g_14669b000;
            sub_141489c90(v4, ((struct s_140fea4a0_35 *)(local_78)), 0x4d7a5337, ((void *)(v5)), 0x3f800000, 0x3f800000);
        }
    } else if (v2 != NULL) {
        VCALL(v2, 2)(v2);
    }
    v7 = (void *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 2, 0);
    v8 = a1->f0x198_32;
    if (v8 == 1 || (*(uint8_t *)(a1->f0x20_64 + 355) == 0 && (v8 & 0xfffffffe) == 2)) {
        if (v7 == NULL) {
            v9 = (struct class_1465e3520 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 2, 0);
            v9->f0x28_32 = 0x3e4ccccd;
            v9->f0x30_32 = (uint32_t)sub_1407f4f10(v9);
            v9->f0x2c_32 = 0x3e4ccccd;
            v9->f0x30_32 = (uint32_t)sub_1407f4f10(v9);
            v10 = a1->f0x20_64 + 176;
            v11 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 143);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_78))->ctor_2(a2, v11, 1);
            *(ptr_u *)local_78 = (void *)&g_14669b000;
            sub_141489c90(v9, ((struct s_140fea4a0_35 *)(local_78)), 0x4d7a5337, ((void *)(v10)), 0x3f800000, 0x3f800000);
        }
    } else if (v7 != NULL) {
        VCALL(v7, 2)(v7);
    }
    return;
}

void sub_1417ee020(struct class_14669d2f0 *a1, struct s_1417ee020_1 *a2)
{
    struct s_144e4df70_0 *v1;
    struct s_1417ee020_33 *v2;
    void *v3, *v13, *v16, *v17;
    struct s_1417ee020_36 *v4;
    uint64_t v5, v9, v14, v20, v23, v25, v27, v29, v35, v54, v55, v56, v60, v61, v65;
    uint32_t v6, v7, v8, v10, v12, v18, v21, v34, v36, v47, v53, v57, v58, v63;
    uint16_t v11;
    uint8_t v15, v19, v59;
    struct class_146696f80 *v22;
    uint128_t v24, v26, v28, v30, v31, v32, v33, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48,
        v49, v50, v64, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76;
    struct s_1417ee020_41 *v51;
    float v52;
    struct s_1417ee020_44 *v62;
    uint8_t local_1f8[16];
    uint64_t local_1e0;
    uint8_t local_1d8[80];
    uint8_t local_188[80];
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    v2 = (struct s_1417ee020_33 *)a1->f0x20_64;
    v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v4 = (struct s_1417ee020_36 *)sub_14036f1c0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
    v5 = sub_1406f96d0(((struct s_14521d610_0 *)(v4->f0x68_64)));
    local_1e0 = (uint64_t)v2;
    if ((uint8_t)v5 == 0) {
        if (v2->f0x15c_8 == 1) {
            v6 = a1->f0x118_32;
            if (v6 != 2) {
                v7 = a1->f0x198_32;
                if (v7 != 2) {
                    if (v6 != 3 && v7 != 3) goto L_1417ee11e;
                }
            }
        }
        v8 = a1->f0x1d0_32;
        if (__builtin_expect(!!(((uint8_t)v8 & 0x40) == 0), 0)) {
            v9 = VCALL(a2, 63)(a2);
            v10 = a1->f0x1d0_32;
            if ((uint8_t)v9 == 0) {
                if ((v10 >> 9) & 1) goto L_b7;
                sub_144ff7ca0(v1, 0xc9698bab);
                a1->f0x1d0_32 = (a1->f0x1d0_32 & 0xffffcdff) | 0x200;
                sub_144f99290(v1, 0x44f24985, 43);
                goto L_b7;
            }
            v11 = v10;
        } else {
            v11 = v8;
        }
        if (!((v11 >> 12) & 1)) {
            sub_144ff7ca0(v1, 0x860596bb);
            v12 = (a1->f0x1d0_32 & 0xffffcdff) | 0x1000;
            a1->f0x1d0_32 = v12;
            v11 = v12;
        }
        if ((v11 >> 11) & 1) goto L_b7;
        if ((uint8_t)sub_141346f70(((struct s_14010ab40_32 *)(a1->f0x28_64)), 0x5d619d7, 7)   == 0) goto L_b7;
        sub_144ff7ca0(v1, 0x33321d3b);
        a1->f0x1d1_8 = a1->f0x1d1_8 | 8;
        goto L_b7;
    }
L_1417ee11e:
    if ((a1->f0x1d1_8 & 0x20) == 0) {
        sub_144ff7ca0(v1, 0x9ea38ac9);
        a1->f0x1d0_32 = (a1->f0x1d0_32 & 0xffffcdff) | 0x2000;
    }
L_b7:
    v13 = ((char *)((void *)a1)) + 192;
    v14 = 0;
    v15 = 1;
    for (;;) {
        v16 = ((char *)(v13)) + (v14 << 7);
        v17 = ((char *)(v16)) + 88;
        v18 = *(uint32_u *)v17;
        if (__builtin_expect(!!(v18 != 0 && v18 != 4), 0)) {
            v19 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + v14 + 142);
            *(ptr_u *)&local_1d8[72] = a2;
            ((struct class_146698b00 *)((struct class_146698b00 *)local_1d8))->ctor_2(a2, v19, (uint32_t)v14);
            *(ptr_u *)local_1d8 = (void *)&g_14669b000;
            v20 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_1d8[8] + 0x3b30) + 8))));
            v21 = *(uint32_u *)(v20 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_1d8, 1))(local_1d8)   << 2) + 108);
            v22 = ((struct class_146696f80 *)(*(ptr_u *)&local_1d8[8]));
            *(uint64_u *)local_1d8 = 0x3f800000;
            *(uint64_u *)&local_1d8[8] = 0;
            *(uint64_u *)&local_1d8[24] = 0;
            *(uint64_u *)&local_1d8[16] = 0x3f80000000000000;
            *(uint64_u *)&local_1d8[32] = 0;
            *(uint64_u *)&local_1d8[40] = 0x3f800000;
            *(uint128_t *)&local_1d8[48] = 0;
            *(ptr_u *)local_188 = v22;
            *(uint32_u *)&local_188[8] = v21;
            sub_1417ef910(((struct s_1416dd0c0_0 *)(v16)), v22, v21, local_1d8);
            sub_1415f93a0(((struct s_14001cf40_32 *)(local_188)), &local_138);
            v23 = sub_144e05fa0(((struct class_146699e40 *)(v22->f0x8_64)));
            *(uint32_u *)local_1f8 = v21;
            if (v21 == (uint32_t)v23) {
                v24 = u128(0x3f80000000000000, 0x0);
            } else {
                v25 = v22->vt->vf30(v22, *(uint32_u *)local_1f8);
                v22->vt->vf33(v22, (uint32_t)v25, local_128);
                v24 = *(uint128_t *)local_128;
            }
            v26 = local_138;
            v27 = sub_144e05fa0(((struct class_146699e40 *)(v22->f0x8_64)));
            if (*(uint32_u *)local_1f8 == (uint32_t)v27) {
                v28 = u128(0x3f80000000000000, 0x0);
            } else {
                v29 = v22->vt->vf30(v22, *(uint32_u *)local_1f8);
                v22->vt->vf33(v22, (uint32_t)v29, local_128);
                v28 = *(uint128_t *)local_128;
            }
            v30 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
            v31 = v_fneg32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7));
            v32 = v_fmuladd32x4(v31, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v30, v_shuffle32x4(v26, v26, 2, 0, 5, 7)));
            v33 = v_fadd32x4(v32, v32);
            v34 = *(uint8_t *)(local_1e0 + 346) != 0 ? (uint32_t)0xdfce8928 : 0x1d632ba1;
            v35 = v14 << 2;
            v36 = *(uint32_u *)(g_146697e68 + v35);
            v37 = v_fadd32x4(v_fmuladd32x4(v33, v_shuffle32x4(v24, v24, 3, 3, 7, 7), v26), v_fmuladd32x4(v31, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v30)));
            v38 = v_shuffle32x4(v28 ^ u128(0x8000000080000000, 0x8000000080000000), v28, 0, 1, 2, 7);
            v39 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
            v40 = v_fneg32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7));
            v41 = v_fmuladd32x4(v40, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v39, v_shuffle32x4(v37, v37, 2, 0, 5, 7)));
            v42 = v_fadd32x4(v41, v41);
            v43 = v_fadd32x4(v_fmuladd32x4(v42, v_shuffle32x4(v28, v28, 3, 3, 7, 7), v37), v_fmuladd32x4(v40, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v39)));
            v44 = *(uint128_t *)local_1d8;
            *(uint128_t *)&local_188[64] = *(uint128_t *)&local_1d8[16];
            v45 = (uint32_t)v43;
            *(uint128_t *)&local_188[32] = v_shuffle32x4(v43, v43, 1, 1, 5, 5);
            *(uint128_t *)&local_188[16] = v_shuffle32x4(v43, v43, 2, 2, 6, 6);
            *(uint128_t *)&local_188[48] = v44;
            *(uint128_t *)local_1f8 = *(uint128_t *)&local_1d8[32];
            sub_144e4e110(v1, v36, v34);
            sub_144e4df00(v1, *(uint32_u *)(g_146697e60 + v35), 1.0f);
            sub_144e4df00(v1, *(uint32_u *)(g_146697e58 + v35), 0.0);
            v46 = *(uint128_t *)&local_1d8[48];
            v47 = *(uint32_u *)(g_146697e50 + v35);
            v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v49 = v_fmuladd32x4(v_shuffle64x2(v48, v48, 1, 3), 0x4200000042000000, v46);
            *(uint128_t *)local_128 = v_fmuladd32x4(*(uint128_t *)&local_188[16], *(uint128_u *)local_1f8, v_fmuladd32x4(*(uint128_t *)&local_188[32], *(uint128_u *)&local_188[64], v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)&local_188[48], v49)));
            sub_144fe4690(v1, v47, local_128);
            *(uint128_t *)local_128 = v49;
            sub_144fe4690(v1, *(uint32_u *)(g_146697e48 + v35), local_128);
            a2 = ((struct s_1417ee020_1 *)(*(ptr_u *)&local_1d8[72]));
        } else {
            sub_144e4df00(v1, *(uint32_u *)(g_146697e60 + (v14 << 2)), 0.0);
        }
        sub_144ffb0b0(v1, *(uint32_u *)(g_146697e70 + (v14 << 2)), *(uint32_u *)v17 == 3);
        if ((v15 & 1) != 0) goto continue_1417ee1d2;
        if (a1->f0x118_32 != 3) {
            if (a1->f0x198_32 != 3) {
                v50 = 0;
                sub_144e4df00(v1, 0xc08e9b96, v50);
                return;
            }
        }
        v51 = (struct s_1417ee020_41 *)local_1e0;
        v52 = a1->f0x1cc_f32 + a1->f0x40_f32;
        a1->f0x1cc_f32 = v52;
        if (!(v52 > v51->f0x110_f32)) {
            v53 = a1->f0x1c8_32;
            if (v53 != -1) {
                v54 = v53;
                goto L_b29;
            }
        }
        a1->f0x1cc_32 = 0;
        v55 = a1->f0x88_64;
        v56 = (uint64_t)(uint32_t)v55 * 0x5cdcfaa7 + (v55 >> 32);
        a1->f0x88_64 = v56;
        v57 = (uint32_t)v56 & 1;
        v58 = (*(uint32_u *)(((char *)(v13)) + ((v57 ^ 1) << 7) + 88) != 3) ^ v57;
        a1->f0x1c8_32 = v58;
        v54 = v58;
    L_b29:
        v59 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(v54 + 2) + 140);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_1d8))->ctor_2(a2, v59, (uint32_t)v54);
        *(ptr_u *)local_1d8 = (void *)&g_14669b000;
        v60 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_1d8[8] + 0x3b30) + 8))));
        v61 = VCALL(local_1d8, 1)(local_1d8);
        v62 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_1d8[8]));
        v63 = *(uint32_u *)(v60 + ((int64_t)(int32_t)v61 << 2) + 108);
        if (v63 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v62->f0x8_64)))) {
            v64 = 0;
        } else {
            v65 = VCALL(v62, 30)(v62, v63);
            VCALL(v62, 33)(v62, (uint32_t)v65, local_1d8);
            v64 = *(uint128_t *)&local_1d8[16];
        }
        VCALL(v62, 17)(v62, local_1d8);
        v66 = *(uint128_t *)&local_1d8[16];
        v67 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v66, v_shuffle32x4(v66, *(uint128_u *)&local_1d8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v64);
        VCALL(v62, 17)(v62, local_128);
        v68 = *(uint128_t *)&local_128[48];
        v69 = (uint32_t)v67;
        v70 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v71 = v_fmuladd32x4(v_shuffle32x4(v67, v67, 2, 2, 6, 6), *(uint128_u *)&local_128[32], v_fmuladd32x4(v_shuffle32x4(v67, v67, 1, 1, 5, 5), *(uint128_u *)&local_128[16], v_fmuladd32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), *(uint128_u *)local_128, v68)));
        v72 = v_shuffle32x4(v71, v68, 0, 1, 2, 7);
        v73 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v70), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v70, v70), v72));
        v74 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v73));
        v75 = v_shuffle32x4(v_shuffle32x4(v71, v_fmuladd32x4(v_fneg32x4(v73), u128(0x4200000042000000, 0x4200000042000000), v72), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v68), 0, 1, 2, 7);
        v76 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v75, v75, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)local_1d8 = v_fmuladd32x4(v_shuffle64x2(v76, v76, 1, 3), 0x4200000042000000, v75);
        sub_144fe4690(v1, 0xbdb95962, local_1d8);
        v50 = 0x3f800000;
        sub_144e4df00(v1, 0xc08e9b96, v50);
        return;
    continue_1417ee1d2:
        v14 = 1;
        v15 = 0;
    }
}

void sub_1417ee8f0(struct class_14669d2f0 *a1, struct s_1417ee8f0_1 *a2)
{
    uint64_t rdi;
    struct s_1417ee8f0_33 *v1;
    uint8_t v2, v8, v98, v115, v122, v130;
    uint128_t v3, v5, v24, v25, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v86, v87, v88, v89, v92, v93, v94, v95, v117, v119, v120,
        v133;
    uint64_t v4, v6, v9, v10, v16, v26, v29, v61, v71, v73, v74, v77, v96, v102, v103, v108, v110, v112,
        v113, v124, v125, v128, v129, v131;
    void *v7, *v17, *v20, *v72, *v79, *v81, *v121, *v126, *v134;
    struct class_146696f80 *v11;
    int32_t v12, v14, v15, v18, v19, v21, v22, v23, v27, v82, v99, v100, v101, v132;
    struct class_14669d2f0 *v13;
    struct s_1417ee8f0_38 *v75;
    struct s_1417ee8f0_40 *v76;
    int16_t v78, v107, v109, v111, v114, v123, v127;
    struct s_1417ee8f0_48 *v80;
    struct class_1465e25e0 *v83;
    struct class_1465e27c0 *v84;
    struct s_1417ee8f0_56 *v85;
    struct class_1465e27c0 *v90;
    v256_t v91;
    struct s_1417ee8f0_37 *v97;
    struct s_14026db50_1 *v104;
    struct class_1463ce850 *v105;
    struct s_1417ee8f0_43 *v106;
    struct s_1417ee8f0_51 *v116;
    float v118;
    uint8_t local_330[8];
    uint64_t local_328;
    uint64_t local_320;
    uint64_t local_318;
    uint64_t local_310;
    uint64_t local_308;
    uint64_t local_300;
    uint8_t local_2f8[88];
    uint8_t local_2a0[32];
    uint64_t local_280;
    uint8_t local_278[64];
    uint128_t local_238;
    uint8_t local_228[48];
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
    uint128_t local_108;
    uint8_t local_f8[16];

    v1 = (struct s_1417ee8f0_33 *)((rdi & 0xffffffffffffff00) | 1);
    v2 = 1;
    local_318 = a1->f0x20_64;
    *(ptr_u *)&local_2a0[24] = ((char *)((void *)a1)) + 192;
    *(ptr_u *)&local_2a0[16] = ((char *)((void *)a1)) + 144;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    local_300 = (uint64_t)a2;
    local_328 = (uint64_t)a1;
    *(uint64_u *)&local_2f8[72] = v4 + 5026;
    *(uint64_u *)&local_2f8[80] = v4 + 4994;
    local_308 = v4 + 5176;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v5);
    *(uint128_t *)&local_228[32] = v5;
    v6 = 0;
    for (;;) {
        v7 = (void *)((v6 << 7) + *(uint64_u *)&local_2a0[24]);
        v8 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + v6 + 142);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_2f8))->ctor_2(a2, v8, (uint32_t)v6);
        *(ptr_u *)local_2f8 = (void *)&g_14669b000;
        v9 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_2f8[8] + 0x3b30) + 8))));
        v10 = VCALL(local_2f8, 1)(local_2f8);
        v11 = ((struct class_146696f80 *)(*(ptr_u *)&local_2f8[8]));
        v12 = *(uint32_u *)(v9 + ((int64_t)(int32_t)v10 << 2) + 108);
        v13 = (struct class_14669d2f0 *)local_328;
        *(ptr_u *)local_2a0 = v11;
        *(uint32_u *)&local_2a0[8] = v12;
        if (__builtin_expect(!!((uint8_t)sub_1416dcbd0(v13, a2, (uint32_t)v6) == 0), 0)) {
            v14 = *(uint32_u *)(((char *)(v7)) + 88);
            if (v14 == 3) {
                v1 = (struct s_1417ee8f0_33 *)local_318;
                v15 = (uint32_t)v6 | 6;
                if (v1->f0x157_8 != 1) {
                    v16 = sub_145e84750(v13, v15);
                } else {
                    v16 = sub_145e84740(v13, v15);
                }
                sub_145e84760(((struct s_145e84760_0 *)(v7)), ((void *)(v16)), v13->f0x48_32, v1->f0x148_32);
                if (v1->f0xf0_8 == 1) {
                    v17 = (void *)sub_145e84740(v13, (uint32_t)v6 | 8);
                    VCALL(v17, 2)(v17);
                }
                v18 = v13->f0x118_32;
                v19 = v13->f0x198_32;
                if (__builtin_expect(!!(((v19 == 3) | (v18 == 3)) == 0 && ((v19 == 2) | (v18 == 2)) == 0), 1)) {
                    v13->f0x1d1_8 = v13->f0x1d1_8 & 0xfb;
                }
            } else if (v14 == 1) {
                sub_145f31a10(((struct s_145f31a10_0 *)(v7)));
            }
            sub_1449118c0(((struct s_1400bf940_16 *)(v7)), 0);
        } else {
            sub_1449118c0(((struct s_1400bf940_16 *)(v7)), 1);
            v20 = ((char *)(v7)) + 88;
            v21 = *(uint32_u *)v20;
            if (__builtin_expect(!!(v21 == 0), 0)) {
                v22 = v13->f0x1d0_32;
                if (((uint8_t)(v22 >> ((uint8_t)v6 & 0x1f)) & 4) == 0) goto continue_b19;
                v23 = v13->f0x48_32;
                v24 = *(uint128_t *)(*(uint64_u *)&local_2a0[16] + (v6 << 4));
                v25 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v24));
                v26 = v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
                local_108 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), ((uint128_t)v26 << 64) | v26, 0, 1, 2, 4);
                sub_14570e0c0(((struct s_140cf3750_0 *)(v7)), v11, v12, *(uint64_u *)(((char *)((void *)v13)) + (v6 << 3) + 176), ((uint64_t)(&local_108)), v23, (uint8_t)((v22 & 0x10) >> 4));
                v27 = *(uint32_u *)v20;
            } else {
                v27 = v21;
            }
            if (v27 == 1) {
                if ((v13->f0x1d0_8 & 0x20) == 0) goto continue_b19;
                *(uint64_u *)local_278 = 0x3f800000;
                *(uint64_u *)&local_278[8] = 0;
                *(uint64_u *)&local_278[16] = 0x3f80000000000000;
                *(uint64_u *)&local_278[24] = 0;
                *(uint64_u *)&local_278[32] = 0;
                *(uint64_u *)&local_278[40] = 0x3f800000;
                *(uint128_t *)&local_278[48] = 0;
                sub_1416dd0c0(((struct s_1416dd0c0_0 *)(v7)), local_278);
                if (__builtin_expect(!!(v12 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v11->f0x8_64)))), 0)) {
                    v28 = 0;
                } else {
                    v29 = v11->vt->vf30(v11, v12);
                    v11->vt->vf33(v11, (uint32_t)v29, local_2f8);
                    v28 = *(uint128_t *)&local_2f8[16];
                }
                v30 = *(uint128_t *)&local_278[48];
                a2 = (struct s_1417ee8f0_1 *)local_300;
                v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v32 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v31, v31, 1, 3), v30);
                VCALL(a2, 17)(a2, local_2f8);
                v33 = *(uint128_t *)&local_2f8[32];
                v34 = *(uint128_t *)&local_2f8[16];
                v35 = *(uint128_t *)&local_2f8[48];
                v36 = *(uint128_t *)local_2f8;
                v37 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
                v38 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
                v39 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
                v40 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
                v41 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v34, v_shuffle32x4(v33, v34, 3, 0, 7, 4), 3, 3, 4, 6));
                v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v43 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
                v44 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
                v45 = v_fmuladd32x4(v_fneg32x4(v40), v44, v_fmul32x4(v37, v43));
                v46 = v_fmuladd32x4(v_fneg32x4(v43), v38, v_fmul32x4(v39, v44));
                v47 = v_fmuladd32x4(v_fneg32x4(v39), v37, v_fmul32x4(v38, v40));
                v48 = v_shuffle32x4(v_fmul32x4(v45, v33), 0, 0, 1, 2, 7);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = rcpps(v50);
                v52 = v_shuffle32x4(v46, 0, 0, 4, 1, 5);
                v53 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v42, v42, 1, 3), v35), v32), v_fmuladd32x4(v_fmuladd32x4(v51, v50, u128(0xbf800000bf800000, 0xbf800000bf800000)), v51, v_fneg32x4(v51)));
                v54 = v_shuffle32x4(v47, v45, 0, 4, 1, 5);
                v55 = (uint32_t)v53;
                v56 = rcpps(v41);
                v57 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v47, v45, 2, 6, 3, 7), v_shuffle32x4(v46, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v54, v52, 2, 6, 3, 7), v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v54, v52, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v56, v41, u128(0xbf800000bf800000, 0xbf800000bf800000)), v56, v_fneg32x4(v56)), v_fneg32x4(v28));
                v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)), u128(0x3d8000003d800000, 0x3d8000003d800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    local_238 = v32;
                    *(uint64_u *)local_330 = *(uint64_u *)(((char *)(v7)) + 80);
                    sub_1415f93a0(((struct s_14001cf40_32 *)(local_2a0)), local_228);
                    if (v12 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v11->f0x8_64)))) {
                        v60 = u128(0x3f80000000000000, 0x0);
                    } else {
                        v61 = v11->vt->vf30(v11, v12);
                        v11->vt->vf33(v11, (uint32_t)v61, local_2f8);
                        v60 = *(uint128_t *)local_2f8;
                    }
                    v62 = *(uint128_t *)local_228;
                    v63 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
                    v64 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
                    v65 = v_fneg32x4(v64);
                    v66 = v_fmuladd32x4(v65, v_shuffle32x4(v62, v62, 1, 2, 4, 7), v_fmul32x4(v63, v_shuffle32x4(v62, v62, 2, 0, 5, 7)));
                    v67 = v_fadd32x4(v66, v66);
                    v68 = v_fmuladd32x4(v65, v_shuffle32x4(v67, v67, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v67, v67, 2, 0, 5, 7), v63));
                    v69 = v_fadd32x4(v_fmuladd32x4(v67, v_shuffle32x4(v60, v60, 3, 3, 7, 7), v62), v68);
                    VCALL(a2, 17)(a2, local_2f8, v68, v64);
                    v70 = (uint32_t)v69;
                    v71 = *(uint64_u *)local_330;
                    local_118 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v69, v69, 2, 2, 6, 6)), *(uint128_u *)&local_2f8[32], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v69, v69, 1, 1, 5, 5), *(uint128_u *)&local_2f8[16], v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), *(uint128_u *)local_2f8))));
                    sub_14570ece0(((struct s_140cf4200_0 *)(v7)), ((struct s_14001cf40_32 *)(local_2a0)), ((struct s_140005a50_0 *)(&local_118)), v71, ((uint64_t)(&local_238)));
                    v13 = (struct class_14669d2f0 *)local_328;
                }
                v27 = *(uint32_u *)v20;
            }
            if (v27 == 2) {
                v72 = ((char *)(v7)) + 80;
                v73 = *(uint64_u *)v72;
                v74 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v73 << 4);
                if (*(uint16_u *)(v74 + 8) == (uint16_t)(v73 >> 16)) {
                    v75 = ((struct s_1417ee8f0_38 *)(*(ptr_u *)v74));
                    if (v75 != NULL) {
                        v76 = ((struct s_1417ee8f0_40 *)(*(ptr_u *)(v75->f0x8_64 + 32)));
                        if (v76 != NULL) {
                            v77 = v73 >> 32;
                            if ((uint16_t)(v73 >> 32) != 0xfffe && v76->f0x10_8 == 6) {
                                v78 = (uint16_t)sub_1403dc2f0(v75, v77);
                                if (v78 == 0xffff || v78 >= v76->f0x9a_16 || *(uint64_u *)(v76->f0x70_64 + ((uint64_t)v78 << 3)) == 0) goto L_b27;
                            }
                            v13 = (struct class_14669d2f0 *)local_328;
                            v79 = *(ptr_u *)(*(uint64_u *)(v13->f0x28_64 + 56) + 152);
                            v80 = (struct s_1417ee8f0_48 *)sub_1415cab80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v79)) + ((uint64_t)*(uint8_t *)(((char *)(v79)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
                            v81 = (void *)v80->f0x30_64;
                            if (v81 != NULL && *(uint32_u *)(((char *)(v81)) + (v6 << 2) + 192) != 0) {
                                *(uint8_t *)(((char *)(v81)) + 216) = (uint8_t)(uint64_t)v1;
                                *(uint8_t *)(((char *)(v81)) + 217) = 0;
                            }
                            v1 = (struct s_1417ee8f0_33 *)local_318;
                            v82 = (uint32_t)v6 | 6;
                            if (v1->f0x157_8 != 1) {
                                v83 = (struct class_1465e25e0 *)sub_145acd130(((struct s_14036ec40_0 *)(v13)), v82);
                                sub_145bab5f0(((struct s_1449118e0_0 *)(v7)), v11, v12, v83, v13->f0x48_32, v1->f0x11c_32, v1->f0x159_8);
                            } else {
                                v84 = (struct class_1465e27c0 *)sub_145a8b710(((struct s_14036ec40_0 *)(v13)), v82);
                                sub_1449118e0(((struct s_1449118e0_0 *)(v7)), v11, v12, v84, v13->f0x48_32, v1->f0x11c_32, v1->f0x159_8);
                            }
                            if (v1->f0xf0_8 != 1) {
                                v27 = *(uint32_u *)v20;
                                goto L_b10;
                            }
                            v85 = (struct s_1417ee8f0_56 *)local_318;
                            v86 = v85->f0xf8_32;
                            v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
                            local_158 = v87;
                            v88 = v85->f0xf4_32;
                            local_168 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
                            sub_1406a0da0(&local_168, &local_158, &local_238, &local_128);
                            local_178 = v87;
                            v89 = v85->f0xfc_32;
                            local_188 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
                            sub_1406a0da0(&local_188, &local_178, &local_138, &local_148);
                            v90 = (struct class_1465e27c0 *)sub_145a8b710(((struct s_14036ec40_0 *)(v13)), (uint32_t)v6 | 8);
                            v91 = *(v256_u *)v7;
                            v92 = local_148;
                            v93 = local_138;
                            v94 = local_128;
                            *(v256_u *)&local_2f8[32] = *(v256_u *)(((char *)(v7)) + 32);
                            *(v256_u *)local_2f8 = v91;
                            *(uint64_u *)local_278 = 0x3f800000;
                            *(uint64_u *)&local_278[8] = 0;
                            *(uint64_u *)&local_278[24] = 0;
                            *(uint64_u *)&local_278[16] = 0x3f80000000000000;
                            *(uint64_u *)&local_278[32] = 0;
                            *(uint64_u *)&local_278[40] = 0x3f800000;
                            v95 = *(uint128_t *)(((char *)(v7)) + 48);
                            v1 = ((struct s_1417ee8f0_33 *)(*(ptr_u *)v72));
                            sub_1451e9330(v11, v12, ((struct s_14031f560_33 *)(local_228)), 0);
                            sub_1451e9320(*(uint64_u *)&local_228[8], &local_280);
                            v96 = local_280;
                            local_1a8 = v95;
                            local_198 = 0;
                            local_1b8 = v94;
                            local_1c8 = v94;
                            local_1d8 = v93;
                            local_1e8 = v92;
                            sub_145a8b7a0(((struct class_1465e25e0 *)(v90)), v96, v1, &local_198, ((uint64_t)(&local_1a8)), ((uint64_t)(local_278)), ((uint64_t)(local_2f8)), ((uint64_t)(&local_1b8)), ((uint64_t)(&local_1c8)), ((uint64_t)(&local_1d8)), ((uint64_t)(&local_1e8)));
                            sub_145bab790(v90->f0x28_32);
                            v13 = (struct class_14669d2f0 *)local_328;
                            sub_145bab7c0(v90->f0x28_32, 1);
                            v27 = *(uint32_u *)v20;
                            goto L_b10;
                        }
                    }
                }
            L_b27:
                sub_145f31a10(((struct s_145f31a10_0 *)(v7)));
                sub_1449118c0(((struct s_1400bf940_16 *)(v7)), 0);
                v13 = (struct class_14669d2f0 *)local_328;
                v27 = *(uint32_u *)v20;
            }
        L_b10:
            if (v27 != 3) goto continue_b19;
            v97 = (struct s_1417ee8f0_37 *)local_318;
            v98 = v97->f0x157_8;
            if ((v13->f0x1d1_8 & 1) != 0) {
                v99 = (uint32_t)v6 | 6;
                if (v98 == 0) {
                    v100 = *(uint32_u *)(sub_145e84750(v13, v99) + 40);
                    local_1f8 = *(uint128_t *)(((char *)(v7)) + 48);
                    sub_144911b90(&local_1f8, v100);
                } else {
                    sub_144911b50(v7, ((struct s_1400ca9a0_35 *)(sub_145e84740(v13, v99))));
                }
            } else if (v98 != 0 && v97->f0x158_8 == 1) {
                sub_144911bb0(v13, (uint32_t)v6, ((struct s_14001cf40_32 *)(local_2a0)));
            }
            v101 = *(uint32_u *)(((char *)(v7)) + 80);
            v102 = v101 >> 16;
            v103 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v101 << 4);
            if (*(uint16_u *)(v103 + 8) != (uint16_t)(v101 >> 16)) {
                v104 = NULL;
            } else {
                v104 = ((struct s_14002cd70_0 *)(*(ptr_u *)v103));
            }
            v105 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
            if (((uint32_t (*)(FD_ANYARGS))v105->vt->vf32)(v105, v104, v102)   != 1) {
                *(uint32_u *)(((char *)(v7)) + 96) = 0;
            } else if (!(v97->f0x120_f32 >= 0.0f)) {
                *(uint32_u *)(((char *)(v7)) + 96) = 0;
            } else {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 1)) {
                    v106 = ((struct s_1417ee8f0_43 *)(*(ptr_u *)&local_2f8[72]));
                    v107 = v106->f0x0_16;
                } else {
                    sub_1455db994();
                    v106 = ((struct s_1417ee8f0_43 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v107 = *(uint16_u *)*(uint64_u *)&local_2f8[72];
                    if (v106->f0x8_8 == 0) {
                        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v108);
                        if (v107 == 0) goto L_b52;
                        local_310 = 0;
                        local_320 = 0;
                        *(uint32_u *)local_330 = (v108 & 0xffffffffffffff00) | 1;
                        goto L_b67;
                    }
                }
                if (v107 != 0) {
                    local_320 = 0;
                    local_310 = 0;
                    *(uint32_u *)local_330 = ((uint64_t)v106 & 0xffffffffffffff00) | 1;
                    v109 = *(uint16_u *)*(uint64_u *)&local_2f8[80];
                    goto L_b101;
                }
            L_b52:
                v110 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
                v111 = *(uint16_u *)v110;
                *(uint16_u *)v110 = (uint32_t)v111 + 1;
                if (v111 != 0) {
                    *(uint32_u *)local_330 = 0;
                    local_310 = v110;
                    local_320 = (uint64_t)&g_14aad4568;
                } else {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
                    v112 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
                    *(uint32_u *)local_330 = 0;
                    local_320 = (uint64_t)&g_14aad4568;
                    local_310 = v112 + 5024;
                }
            L_b67:
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v109 = *(uint16_u *)*(uint64_u *)&local_2f8[80];
                } else {
                    sub_1455db994();
                    v109 = *(uint16_u *)*(uint64_u *)&local_2f8[80];
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
            L_b101:
                if (v109 == 0) {
                    v113 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4712;
                    v114 = *(uint16_u *)v113;
                    *(uint16_u *)v113 = (uint32_t)v114 + 1;
                    if (v114 != 0) {
                        v115 = 0;
                        v116 = (struct s_1417ee8f0_51 *)&g_14a95de00;
                    } else {
                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95de00)));
                        v115 = 0;
                        v113 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4712;
                        v116 = (struct s_1417ee8f0_51 *)&g_14a95de00;
                    }
                } else {
                    v115 = 1;
                    v113 = 0;
                    v116 = NULL;
                }
                sub_14026db50(local_2f8, v104, (uint32_t)(uint16_t)*(uint128_t *)&local_228[32] | 0x10000);
                v117 = *(uint128_t *)local_2f8;
                v118 = *(float_u *)(local_318 + 288);
                v119 = v_shuffle32x4(v_fmul32x4(v117, v117), 0, 0, 1, 2, 7);
                v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                if (v118 * v118 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7)))) {
                    v121 = ((char *)(v7)) + 96;
                    *(float_u *)v121 = *(float_u *)v121 + *(float_u *)(local_328 + 64);
                } else {
                    *(uint32_u *)(((char *)(v7)) + 96) = 0;
                }
                v122 = *(uint32_u *)local_330;
                if (v115 == 0) {
                    v123 = *(uint16_u *)v113;
                    *(uint16_u *)v113 = v123 - 1;
                    if (v123 == 1) {
                        v124 = v116->f0x18_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v125 = sub_1400063f0();
                            *(uint64_u *)local_308 = v125;
                        } else {
                            v125 = *(uint64_u *)local_308;
                        }
                        if (v125 != v124) {
                            sub_1402c59f0(v116);
                        }
                    }
                }
                v97 = (struct s_1417ee8f0_37 *)local_318;
                if (v122 == 0) {
                    v126 = (void *)local_310;
                    v127 = *(uint16_u *)v126;
                    *(uint16_u *)v126 = v127 - 1;
                    if (v127 == 1) {
                        v128 = *(uint64_u *)(local_320 + 24);
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v129 = sub_1400063f0();
                            *(uint64_u *)local_308 = v129;
                        } else {
                            v129 = *(uint64_u *)local_308;
                        }
                        if (v129 != v128) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(local_320)));
                        }
                    }
                }
            }
            v1 = (struct s_1417ee8f0_33 *)(v6 | 2);
            v130 = *(uint8_t *)(((char *)((void *)v1)) + sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 140);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_2f8))->ctor_2(a2, v130, (uint32_t)v6);
            *(ptr_u *)local_2f8 = (void *)&g_14669b000;
            v131 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_2f8[8] + 0x3b30) + 8))));
            v132 = *(uint32_u *)(v131 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_2f8, 1))(local_2f8)   << 2) + 108);
            *(uint64_u *)local_278 = *(uint64_u *)&local_2f8[8];
            *(uint32_u *)&local_278[8] = v132;
            v133 = v97->f0x138_32;
            sub_144912aa0(((struct s_1416dd0c0_0 *)(v7)), ((struct s_140005a50_0 *)(local_f8)));
            if ((uint8_t)sub_14570ea40(((struct s_14001cf40_32 *)(local_278)), ((struct s_140005a50_0 *)(local_f8)), v133) == 0) {
                v134 = ((char *)(v7)) + 100;
                a2 = (struct s_1417ee8f0_1 *)local_300;
                *(float_u *)v134 = *(float_u *)v134 + *(float_u *)(local_328 + 64);
            } else {
                a2 = (struct s_1417ee8f0_1 *)local_300;
                *(uint32_u *)(((char *)(v7)) + 100) = 0;
            }
        }
    continue_b19:
        if ((v2 & 1) != 0) {
            v6 = 1;
            v1 = (struct s_1417ee8f0_33 *)(((uint64_t)v1 & 0xffffffffffffff00) | 2);
            v2 = 0;
        } else {
            break;
        }
    }
    return;
}

void sub_1417ef910(struct s_1417ef910_0 *a1, struct class_146696f80 *a2, uint32_t a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v34, v35, v36, v37, v40, v41, v42, v43, v47, v48, v49,
        v50, v51, v52, v53, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v98;
    uint32_t v9;
    uint64_t v30, v33, v46, v54;
    void *v31, *v32;
    struct s_1417ef910_33 *v38;
    struct s_1417ef910_35 *v39;
    int16_t v44, v45;
    uint8_t local_148[16];
    uint128_t local_138;
    uint8_t local_120[16];
    uint8_t local_108[60];

    sub_1451e9330(a2, a3, ((struct s_14031f560_33 *)(local_120)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_120)), *(uint64_u *)&local_120[8], ((struct s_14029a420_1 *)(local_108)));
    v1 = *(uint128_t *)local_108;
    v2 = *(uint128_t *)&local_108[32];
    v3 = *(uint128_t *)&local_108[16];
    v4 = *(uint32_u *)&local_108[48];
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v6 = *(uint32_u *)&local_108[32];
    v7 = *(uint32_u *)&local_108[36];
    v8 = *(uint32_u *)&local_108[40];
    v9 = a1->f0x50_32;
    v10 = v_shuffle32x4(v1, v2, 0, 4, 1, 5);
    v11 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v12 = *(uint32_u *)&local_108[52];
    v13 = *(uint32_u *)&local_108[16];
    v14 = *(uint32_u *)&local_108[56];
    v15 = *(uint128_t *)a1;
    v16 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v1, v2, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v10, v11, 2, 6, 3, 7), v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v10, v11, 0, 4, 1, 5), v_shuffle32x4(v4, v4, 0, 0, 0, 0)))));
    v17 = *(uint32_u *)local_108;
    v18 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v19 = *(uint32_u *)&local_108[4];
    v20 = v_fmuladd32x4(v18, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v15, v_shuffle32x4(v17, v17, 0, 0, 0, 0))));
    v21 = *(uint32_u *)&local_108[20];
    v22 = *(uint32_u *)&local_108[8];
    v23 = v_fmuladd32x4(v18, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v15, v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
    v24 = *(uint32_u *)&local_108[24];
    v25 = (uint32_t)v16;
    v26 = v_fmuladd32x4(v18, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v15, v_shuffle32x4(v22, v22, 0, 0, 0, 0))));
    v27 = v_fmuladd32x4(v18, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmuladd32x4(v15, v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 48))));
    if (v9 == 0) {
        *(uint128_t *)a4 = v20;
        v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v29 = v_fround_rtz32x4(v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28)));
        v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
        *(uint128_t *)(((char *)(a4)) + 48) = v_shuffle32x4(v_shuffle32x4(v27, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v27), 4, 5, 2, 3), ((uint128_t)v30 << 64) | v30, 0, 1, 2, 4);
        v31 = ((char *)(a4)) + 16;
        *(uint128_t *)v31 = v_shuffle32x4(v23, *(uint128_u *)v31, 0, 1, 2, 7);
        v32 = ((char *)(a4)) + 32;
        *(uint128_t *)v32 = v_shuffle32x4(v26, *(uint128_u *)v32, 0, 1, 2, 7);
    } else {
        v33 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
        if (*(uint16_u *)(v33 + 8) != (uint16_t)(v9 >> 16)) {
            v34 = u128(0x3f800000, 0x0);
            v35 = 0x3f80000000000000;
            v36 = 0x3f800000;
            v37 = 0;
        } else {
            v38 = ((struct s_1417ef910_33 *)(*(ptr_u *)v33));
            if (v38 == NULL) {
                v34 = u128(0x3f800000, 0x0);
                v35 = 0x3f80000000000000;
                v36 = 0x3f800000;
                v37 = 0;
            } else {
                v39 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v38->f0x8_64 + 32)));
                if (__builtin_expect(!!(v39 == NULL), 0)) {
                    v40 = 0;
                    v41 = 0x3f800000;
                    v42 = 0x3f80000000000000;
                    v43 = u128(0x3f800000, 0x0);
                } else if (v39->f0x10_8 != 6) {
                    v40 = 0;
                    v41 = 0x3f800000;
                    v42 = 0x3f80000000000000;
                    v43 = u128(0x3f800000, 0x0);
                } else {
                    v44 = a1->f0x54_16;
                    if (v44 == 0xfffe) {
                        v40 = 0;
                        v41 = 0x3f800000;
                        v42 = 0x3f80000000000000;
                        v43 = u128(0x3f800000, 0x0);
                    } else {
                        v45 = (uint16_t)sub_1403dc2f0(v38, v44);
                        if (v45 == 0xffff) {
                            v40 = 0;
                            v41 = 0x3f800000;
                            v42 = 0x3f80000000000000;
                            v43 = u128(0x3f800000, 0x0);
                        } else if (v45 >= v39->f0x9a_16) {
                            v40 = 0;
                            v41 = 0x3f800000;
                            v42 = 0x3f80000000000000;
                            v43 = u128(0x3f800000, 0x0);
                        } else {
                            v46 = v39->f0x78_64 + ((uint32_t)v45 << 6);
                            v40 = *(uint128_t *)(v46 + 48);
                            v41 = *(uint128_t *)v46;
                            v42 = *(uint128_t *)(v46 + 16);
                            v43 = *(uint128_t *)(v46 + 32);
                        }
                    }
                }
                local_138 = v40;
                v47 = *(uint128_t *)(((char *)((void *)v38)) + 128);
                v48 = *(uint128_t *)(((char *)((void *)v38)) + 80);
                v49 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v51 = v_fmuladd32x4(v_shuffle64x2(v50, v50, 1, 3), 0x4200000042000000, v47);
                v52 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v49, v49);
                v53 = v_fround_rtz32x4(v_fmul32x4(v51, v52));
                v54 = v_truncsats32to16x4(v_ftosi_rtz32x4(v53));
                v55 = ((uint128_t)v54 << 64) | v54;
                *(uint128_t *)local_148 = v55;
                v56 = v_shuffle32x4(v_shuffle32x4(v51, v_fmuladd32x4(v_fneg32x4(v53), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), v55, 0, 1, 2, 4);
                v57 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                v60 = rsqrtps(v59);
                v61 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v38)) + 96), 4, 5, 6, 3);
                v62 = local_138;
                v63 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v59) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v59);
                v64 = rcpps(v63);
                v65 = v_select32x4(v_fcmp_oeq32x4(v63 ^ u128(0x8000000080000000, 0x8000000080000000), v63), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v63, v64, u128(0xbf800000bf800000, 0xbf800000bf800000))), v64, v64));
                v66 = v_fmul32x4(v41, v65);
                v67 = v_fmul32x4(v42, v65);
                v68 = v_fmul32x4(v65, v43);
                v69 = (uint32_t)v66;
                v70 = (uint32_t)v67;
                v71 = (uint32_t)v68;
                v72 = (uint32_t)v62;
                v73 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v38)) + 112), 4, 5, 6, 3);
                v74 = v_fmuladd32x4(v73, v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmuladd32x4(v48, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v56)));
                v75 = v_shuffle32x4(v74, (uint128_t)*(uint32_u *)local_148, 0, 1, 2, 4);
                v76 = v_fround_rtz32x4(v_fmul32x4(v75, v52));
                v77 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v76));
                v34 = v_shuffle32x4(v_fmuladd32x4(v73, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v48))), 0, 0, 1, 2, 7);
                v35 = v_shuffle32x4(v_fmuladd32x4(v73, v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v48))), 0, 0, 1, 2, 7);
                v36 = v_fmuladd32x4(v73, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v48)));
                v37 = v_shuffle32x4(v_shuffle32x4(v74, v_fmuladd32x4(v_fneg32x4(v76), u128(0x4200000042000000, 0x4200000042000000), v75), 4, 5, 2, 3), v_add16x8(v56, v_shuffle32x4(v77, v77, 0, 0, 0, 0)), 0, 1, 2, 7);
            }
        }
        v78 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = v_fmul32x4(v27, v_fadd32x4(v_shuffle32x4(v35, v_shuffle32x4(v34, v35, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v82 = rsqrtps(v80);
        v83 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v80) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v82, v82), v80), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v80);
        v84 = rcpps(v83);
        v85 = v_select32x4(v_fcmp_oeq32x4(v83, v83 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v83, v84, u128(0xbf800000bf800000, 0xbf800000bf800000))), v84, v84));
        v86 = (uint32_t)v81;
        v87 = v_fmul32x4(v85, v20);
        v88 = v_fmul32x4(v85, v23);
        v89 = v_fmul32x4(v85, v26);
        v90 = (uint32_t)v87;
        v91 = (uint32_t)v88;
        *(uint128_t *)a4 = v_fmuladd32x4(v34, v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v36)));
        v92 = (uint32_t)v89;
        v93 = v_fadd32x4(v83, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v94 = v_fmuladd32x4(v34, v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmuladd32x4(v36, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v37)));
        *(uint128_t *)(((char *)(a4)) + 16) = v_shuffle32x4(v_fmuladd32x4(v34, v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v36))), v93, 0, 1, 2, 4);
        v95 = v_shuffle32x4(v94, v37, 0, 1, 2, 7);
        *(uint128_t *)(((char *)(a4)) + 32) = v_shuffle32x4(v_fmuladd32x4(v34, v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v36))), v93, 0, 1, 2, 6);
        v96 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v97 = v_fround_rtz32x4(v_fmul32x4(v95, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v96), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v96, v96)));
        v98 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v97));
        *(uint128_t *)(((char *)(a4)) + 48) = v_shuffle32x4(v_shuffle32x4(v94, v_fmuladd32x4(v_fneg32x4(v97), u128(0x4200000042000000, 0x4200000042000000), v95), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v37), 0, 1, 2, 7);
    }
    return;
}
