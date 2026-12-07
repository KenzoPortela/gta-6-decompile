#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ebae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/stats/stats_1403559d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/peds/peds_1404e1a20.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/audio/audio_1405b6780.h"
#include "americas/src/sub_story/game/scene/scene_140638650.h"
#include "americas/src/sub_story/game/renderer/renderer_140668840.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/task/ai_14068ab70.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/physics/physics_14086db80.h"
#include "americas/src/sub_story/game/system/system_1409e93d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29530.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29540.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/control/control_140d02b40.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/peds/peds_140de0380.h"
#include "americas/src/sub_story/game/peds/peds_140de03c0.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/audio/audio_141163960.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/physics/physics_141249e50.h"
#include "americas/src/sub_story/game/physics/physics_141249eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dd410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dd420.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dd4f0.h"
#include "americas/src/sub_story/game/network/network_1416e7390.h"
#include "americas/src/sub_story/game/peds/peds_1416fb3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141761630.h"
#include "americas/src/sub_story/game/peds/peds_14206be20.h"
#include "americas/src/sub_story/game/camera/camera_142141d80.h"
#include "americas/src/sub_story/game/system/system_14246cc70.h"
#include "americas/src/sub_story/game/system/system_14246ccb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286eb00.h"
#include "americas/src/sub_story/game/renderer/renderer_142906b90.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/task/ai_1436f7f30.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/peds/peds_144ad8d10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/audio/audio_144e586e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e98420.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f62f60.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/scene/scene_145098bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/renderer/renderer_1452327e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a2b0.h"
#include "americas/src/sub_story/game/task/ai_145362640.h"
#include "americas/src/sub_story/game/system/system_1454ea160.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145908ca0.h"

void sub_1439ebae0(struct s_1439ebae0_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v3;

    v1 = a5;
    v2 = *(uint64_u *)&g_14ab4e7c0;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v3;
    a1->f0x0_f32 = (float)(int32_t)((uint32_t)v3 & 0x7fffff) * 1.1920929e-7f;
    a1->f0x4_32 = insert128(insert128(insert128((uint128_t)(uint32_t)a2, a3, 8, 8), a4, 16, 8), v1, 24, 8);
    return;
}

void sub_1439ebb40(struct s_1432a77f0_0 *a1)
{
    if ((uint8_t)sub_1432a86e0(a1) == 0) {
        return;
    }
    sub_1432a7750(a1, 0); return;
}

void sub_1439ebb70(struct s_1439ebb70_0 *a1, struct s_1439ebb70_1 *a2, struct s_1439ebb70_2 *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2;
    uint128_t v3, v4;
    bool v5;
    float v6, v7;
    uint64_t v8;
    struct s_1416e7390_1 *v9;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[24];

    v1 = a8;
    v2 = a7;
    v3 = a6;
    v4 = a5;
    if (__builtin_expect(!!((uint8_t)sub_1439ebd70(a2) != 0), 0)) {
        sub_1432a7750(a2, 0); return;
    }
    v5 = a2 == NULL;
    if (v5) {
        local_b8 = 0;
    } else {
        local_a8 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_a8, &local_b8);
    }
    v6 = as_f32((uint32_t)sub_1439ebdc0(a1, &local_b8, v4, v3, v2, v1));
    a3->f0x0_64 = v_fmul32x4((uint128_t)a3->f0x0_64, v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0));
    a3->f0x8_f32 = v6 * a3->f0x8_f32;
    if (!(*(uint8_t *)&g_1498f6a29 != 0)) {
        v7 = as_f32((uint32_t)sub_1439ec030(a1->f0x0_32));
    } else {
        v7 = v6;
    }
    v8 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    a3->f0xc_f32 = v7 * a3->f0xc_f32;
    *(uint128_t *)local_88 = *(uint128_u *)a3;
    *(uint64_u *)&local_88[16] = 0;
    sub_1432a77f0(a2, local_88, a4, 1, a1->f0x4_8, a1->f0x5_8, 0);
    if (*(uint32_u *)&g_1498f6a24 == 1) {
        v9 = *(ptr_u *)&g_14ab56e38;
        if (((v9 == NULL) | v5) == 0 && a2->f0x30_8 == 3) {
            local_98 = 0;
            sub_1432ab340(v9, a2, &local_98, v8, 1, 1, v6);
        }
    }
    return;
}

int32_t sub_1439ebd70(struct s_1439ebd70_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3;
    uint64_t v2;
    struct s_1439ebd70_32 *v4;

    if (a1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1), 1)) {
        v1 = a1->f0x9c_32;
        v2 = ((int8_t (*)(FD_ANYARGS))sub_14286eb00)(v1, 28);
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
        v4 = (struct s_1439ebd70_32 *)sub_1450da490(v1);
        if (v4 != NULL && (v4->f0x58_8 & 1) != 0) {
            return v3;
        }
    }
    return 0;
}

float sub_1439ebdc0(void *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    int32_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint128_t local_c8;

    v1 = a5;
    v2 = a6;
    sub_144e75fe0(&local_c8);
    v3 = sub_1439ec030(*(uint32_u *)a1);
    v4 = v_fsub32x4(*(uint128_t *)a2, local_c8);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
    v10 = sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)), 0, 32) & insert128(v9, as_u32(as_f32((uint32_t)v9) * as_f32((uint32_t)v7)), 0, 32), a3, a4);
    v11 = v_shuffle32x4(v_fmul32x4(v9, v_fmul32x4(v4, *(uint128_u *)&g_146be96f0)), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v15 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14);
    v16 = rsqrtps(v15);
    v17 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15);
    v18 = v_fmul32x4(v13, v13);
    v19 = v_fmuladd32x4(v_fmul32x4(v18, v18), v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v20 = v_select32x4(v13, v_fmuladd32x4(v_fneg32x4(v19), v17, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v19, v17));
    v21 = sub_144e8f130(insert128(v20, as_u32(as_f32((uint32_t)v20) * 57.295776f), 0, 32), v1, v2);
    return as_f32((uint32_t)v10) * as_f32((uint32_t)v3) * as_f32((uint32_t)v21) * *(float_u *)&g_1498f6a30;
}

float sub_1439ec030(float a1)
{
    float v1, v2, v3;
    uint32_t v4;

    v1 = (float)(int32_t)(((uint32_t)f32_to_i64_trunc(a1 * 1000.0f) + *(uint32_u *)&g_14a943768) % 1250);
    v2 = v1 * 0.001f;
    if (!(0.1875f > v2)) {
        if (0.375f > v2) {
            return 1.0f;
        }
        if (!(0.75f > v2)) {
            return 0.0f;
        }
        v3 = 0.008377582f;
    } else {
        v3 = 0.016755164f;
    }
    v4 = as_u32(f32_fma(as_f32((uint32_t)as_u128(cosf(f32_fma(v1, v3, -3.1415927f)))), 0.5f, 0.5f));
    return as_f32(v4);
}

void sub_1439ec0e0(uint32_t a1)
{
    *(uint32_u *)&g_1498f6a18 = a1;
    return;
}

void sub_1439ec0f0(struct s_1439ec0f0_0 *a1, void *a2, uint8_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint32_t a10)
{
    uint32_t v1, v4, v7;
    uint64_t v2, v3;
    void *v5;
    uint128_t v6;
    uint128_t local_68;
    uint128_t local_58;

    if ((uint8_t)sub_14206be20() == 0) {
        return;
    }
    if (a3 == 0) {
        if (a1->f0x8_8 == 1) {
            sub_1439ec3b0(a1);
            a1->f0x4_32 = 0;
            a1->f0x8_8 = 0;
        }
    } else {
        v1 = a10;
        v2 = a9;
        v3 = a8;
        v4 = a7;
        v5 = (void *)a5;
        if (__builtin_expect(!!((uint8_t)sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000) != 0), 1)) {
            v6 = 0;
        } else {
            v6 = a6;
        }
        local_58 = *(uint128_t *)v5;
        local_68 = *(uint128_t *)a4;
        v7 = (uint32_t)sub_1439ec210(a1, a2, a1->f0x0_32, v6, v4, v3, v2, a1->f0x9_8, &local_68, &local_58, v1);
        a1->f0x4_32 = v7;
        a1->f0x8_8 = v7 != 0;
    }
    return;
}

int32_t sub_1439ec210(void *a1, void *a2, uint32_t a3, float a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint64_t a10, uint32_t a11)
{
    float v1;
    void *v2, *v3, *v5, *v6, *v9;
    uint8_t v4;
    int32_t v7;
    struct s_1439ec210_32 *v8;
    uint128_t v10, v11;
    uint64_t v12, v13;
    uint8_t local_99;
    uint8_t local_98[24];
    uint8_t local_80[24];

    v1 = as_f32(a11);
    v2 = (void *)a10;
    v3 = (void *)a9;
    v4 = a8;
    v5 = (void *)a7;
    v6 = (void *)a6;
    v7 = a5;
    *(uint64_u *)local_80 = 0x1ffff;
    *(ptr_u *)&local_80[8] = a1;
    *(uint64_u *)&local_80[16] = 0;
    v8 = (struct s_1439ec210_32 *)sub_140058310(local_80, a3, &local_99, 0, 0, 0);
    if (v8 == NULL) {
        return 0;
    }
    sub_144e911f0(v8, local_98, a2);
    v9 = (void *)v8 + 768;
    *(uint128_t *)v9 = v_shuffle32x4(*(uint128_t *)v2, *(uint128_u *)v9, 0, 1, 2, 7);
    v8->f0x30c_32 = as_u32(a4);
    v10 = *(uint128_u *)v3;
    __unknown("unlifted vcvtps2ph",   v10,   v10,   &v11);
    v8->f0xc48_64 = v11;
    if (v1 > 1.0f) {
        v8->f0x35c_f32 = f32_min_x86(50.0f, v1);
    }
    if (v7 >= 1) {
        v12 = 0;
        do {
            v13 = v12 << 2;
            sub_144e90390(v8, *(uint32_u *)(v6 + v13), *(uint32_u *)(v5 + v13));
            v12 = v12 + 1;
        } while ((uint32_t)v7 != v12);
    }
    if (local_99 != 0) {
        if (v4 != 0) {
            v8->f0x3be_8 = v8->f0x3be_8 | 8;
        }
        sub_140b6c9d0(v8);
    }
    return sub_144e98420(v8);
}

void sub_1439ec3b0(void *a1)
{
    struct s_1439ec3b0_32 *v1;
    struct s_1439ec3b0_33 *v2;
    uint8_t local_20[24];

    *(uint64_u *)local_20 = 0x1ffff;
    *(ptr_u *)&local_20[8] = a1;
    *(uint64_u *)&local_20[16] = 0;
    v1 = (struct s_1439ec3b0_32 *)sub_1452327e0(local_20);
    if (v1 != NULL) {
        v2 = (struct s_1439ec3b0_33 *)sub_144e40400(v1->f0x18_32);
        if (v2 != NULL) {
            sub_140397460(v2);
            v2->f0x3be_8 = v2->f0x3be_8 & 0xef;
        }
    }
    return;
}

void sub_1439ec400(struct s_1439ec400_0 *a1, struct s_1439ec400_1 *a2)
{
    uint64_t v1, v2, v4, v8, v10;
    uint32_t v3, v17;
    float v5, v6, v7, v9, v11, v12, v13, v15, v16;
    uint128_t v14;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    sub_1415dd410((void *)a1 + 32, a2->f0x0_32, 1);
    sub_1415dd410((void *)a1 + 44, a2->f0x0_32, 1);
    sub_1415dd410((void *)a1 + 56, a2->f0x0_32, 1);
    a1->f0x80_32 = 0;
    v1 = *(uint64_u *)&g_14ab4e7c0;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v2;
    a1->f0x7c_f32 = (float)(int32_t)((uint32_t)v2 & 0x7fffff) * 4.2915344e-5f;
    a1->f0x70_32 = 0;
    if (__builtin_expect(!!(*(int32_u *)&g_1490a2ea0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1490a2ea0);
        if (*(uint32_u *)&g_1490a2ea0 == -1) {
            *(uint128_u *)&g_1490a2e8c = 0;
            *(uint128_t *)&g_1490a2e80 = 0;
            sub_1455db934(&g_1490a2ea0);
        }
    }
    sub_145098bb0(a1, &g_1490a2e80);
    local_d8 = 0;
    local_e8 = 0;
    sub_141249e50(a1, &local_e8, &local_d8);
    if (a2->f0x1c_32 != 0) {
        v3 = 0;
        do {
            v4 = *(uint64_u *)&g_14ab4e7c0;
            v5 = a2->f0x20_f32;
            v6 = a2->f0x28_f32;
            v7 = v6 - a2->f0x2c_f32;
            v8 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
            v9 = (a2->f0x24_f32 - v5) * 1.1920929e-7f;
            v10 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
            *(uint64_u *)&g_14ab4e7c0 = v10;
            v11 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fffff), v9, v5);
            v12 = (float)(int32_t)((uint32_t)v10 & 0x7fffff);
            v13 = a1->f0x70_f32;
            local_f8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v14 = (uint128_t)as_u32(f32_fma(v11, -0.5f, v13));
            local_128 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            sub_141249eb0(a1, &local_128, &local_f8, 1);
            v15 = a1->f0x70_f32 - v11;
            a1->f0x70_f32 = v15;
            local_108 = 0;
            local_138 = v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0);
            sub_141249eb0(a1, &local_138, &local_108, 1);
            v16 = f32_fma(v12, v7 * 1.1920929e-7f, -v6) + a1->f0x70_f32;
            a1->f0x70_f32 = v16;
            local_118 = 0;
            local_148 = v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0);
            sub_141249eb0(a1, &local_148, &local_118, 1);
            v17 = v3 + 1;
            v3 = v17;
        } while (v3 < a2->f0x1c_32);
    }
    return;
}

void sub_1439ec710(struct s_1439ec710_0 *a1, void *a2, uint8_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1;
    void *v2;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a7;
    v2 = (void *)a5;
    a1->f0x7c_32 = (uint32_t)as_u128(fmodf(f32_fma(as_f32(a6), *(float_u *)&g_14a943774, a1->f0x7c_f32), 360.0f));
    local_58 = *(uint128_t *)v2;
    local_68 = *(uint128_t *)a4;
    sub_1439ec0f0((void *)a1 + 32, a2, a3, &local_68, &local_58, 0x3f800000, 1, &g_146520ad0, v1, 0xbf800000);
    local_58 = *(uint128_t *)a5;
    local_68 = *(uint128_t *)a4;
    sub_1439ec0f0((void *)a1 + 44, a2, a3, &local_68, &local_58, 0x3f800000, 1, &g_146520ad0, v1, 0xbf800000);
    local_58 = *(uint128_t *)a5;
    local_68 = *(uint128_t *)a4;
    sub_1439ec0f0((void *)a1 + 56, a2, a3, &local_68, &local_58, 0x3f800000, 1, &g_146520ad0, v1, 0xbf800000);
    return;
}

void sub_1439ec890(struct s_1439ec890_0 *a1, struct class_1466d25d8 *a2, struct class_1466d25d8 *a3)
{
    struct s_140684450_2 *v1;
    struct s_140684450_1 *v2;
    struct s_140684450_1 *v3;
    struct s_140684450_2 *v4;
    struct s_140684450_2 *v5;

    v1 = (struct s_140684450_2 *)sub_144e40400(a1->f0x24_32);
    if (v1 == NULL) {
        v2 = NULL;
        v3 = NULL;
    } else {
        v2 = (struct s_140684450_1 *)sub_140684380(v1, a2);
        v3 = (struct s_140684450_1 *)sub_140684380(v1, a3);
    }
    v4 = (struct s_140684450_2 *)sub_144e40400(a1->f0x30_32);
    if (v4 != NULL) {
        if (v2 == NULL) {
            v2 = (struct s_140684450_1 *)sub_140684380(v4, a2);
        } else {
            sub_144ad8d10(v4, v2);
        }
        if (v3 == NULL) {
            v3 = (struct s_140684450_1 *)sub_140684380(v4, a3);
        } else {
            sub_144ad8d10(v4, v3);
        }
    }
    v5 = (struct s_140684450_2 *)sub_144e40400(a1->f0x3c_32);
    if (v5 == NULL) {
        return;
    }
    if (v2 == NULL) {
        sub_140684380(v5, a2);
    } else {
        sub_144ad8d10(v5, v2);
    }
    if (v3 == NULL) {
        sub_140684380(v5, a3); return;
    }
    sub_144ad8d10(v5, v3); return;
}

void sub_1439ec990(struct s_1439ec990_0 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (float)(int64_t)(uint64_t)a2 * as_f32(a5);
    if (__builtin_expect(!!(a1->f0x28_8 == 1), 0)) {
        if (sub_144e40400(a1->f0x24_32) != 0) {
            v2 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3);
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = rsqrtps(v5);
            v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
            v8 = v_shuffle32x4(v_fmul32x4(v7, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if ((v_fcmp_ole32x4(u128(0x3f7d70a43f7d70a4, 0x3f7d70a43f7d70a4), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v10 = u128(0x3f800000, 0x0);
            } else {
                v10 = 0x3f800000;
            }
            v11 = (uint32_t)as_u128(fmodf(v1 + a1->f0x7c_f32, 360.0f));
            local_98 = v7;
            local_a8 = v10;
            local_58 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            sub_14590bf70(local_88, &local_a8, &local_98, &local_58);
        }
    }
    if (__builtin_expect(!!(a1->f0x34_8 == 1), 0)) {
        if (sub_144e40400(a1->f0x30_32) != 0) {
            v12 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
            v18 = v_shuffle32x4(v_fmul32x4(v17, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if ((v_fcmp_ole32x4(u128(0x3f7d70a43f7d70a4, 0x3f7d70a43f7d70a4), v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v20 = u128(0x3f800000, 0x0);
            } else {
                v20 = 0x3f800000;
            }
            v21 = (uint32_t)as_u128(fmodf(v1 + 120.0f + a1->f0x7c_f32, 360.0f));
            local_98 = v17;
            local_a8 = v20;
            local_68 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            sub_14590bf70(local_88, &local_a8, &local_98, &local_68);
        }
    }
    if (__builtin_expect(!!(a1->f0x40_8 != 1), 1)) {
        return;
    }
    if (sub_144e40400(a1->f0x3c_32) == 0) {
        return;
    }
    v22 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
    v28 = v_shuffle32x4(v_fmul32x4(v27, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    if ((v_fcmp_ole32x4(u128(0x3f7d70a43f7d70a4, 0x3f7d70a43f7d70a4), v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v30 = u128(0x3f800000, 0x0);
    } else {
        v30 = 0x3f800000;
    }
    v31 = (uint32_t)as_u128(fmodf(v1 + 240.0f + a1->f0x7c_f32, 360.0f));
    local_98 = v27;
    local_a8 = v30;
    local_78 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    sub_14590bf70(local_88, &local_a8, &local_98, &local_78);
    return;
}

void sub_1439eccd0(struct s_1439eccd0_0 *a1, struct s_1439eccd0_1 *a2, uint32_t a3)
{
    uint8_t v1;
    struct s_1439eccd0_32 *v2;
    uint32_t v3;
    uint64_t v4, v5;

    a1->f0x8_32 = a3;
    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0xc_32 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v1 & 0x1f) << 17) | v3);
    a1->f0x10_8 = 0;
    a1->f0x54_32 = 0;
    v4 = a1->f0x58_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x58_64 = 0;
    a1->f0x50_32 = 0;
    if (a1->f0x64_32 != 0) {
        a1->f0x64_32 = 0;
    }
    a1->f0x68_64 = 0;
    v5 = a1->f0x70_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x70_64 = 0;
    a1->f0x60_32 = 0;
    sub_1439ecdd0(a1);
    sub_1439ecf10(a1);
    *(uint64_u *)((void *)a1 + 304) = 0;
    *(uint64_u *)((void *)a1 + 312) = 0x3f800000;
    a1->f0x140_32 = 0;
    *(v256_u *)((void *)a1 + 336) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 368) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 376) = 0x3f8000003f800000;
    a1->f0x180_32 = 0;
    return;
}

void sub_1439ecdd0(struct s_1439ecdd0_0 *a1)
{
    void *v1;
    struct s_1439ecdd0_32 *v2;
    uint64_t v3, v4, v6, v9, v11;
    struct s_1439ecdd0_34 *v5;
    struct s_1439ecdd0_35 *v7;
    struct s_1439ecdd0_33 *v8, *v10;
    uint32_t v12;

    v1 = (void *)a1 + 280;
    sub_1415dd410(v1, 0, 0);
    a1->f0x124_64 = 0;
    a1->f0x12c_32 = 0;
    v2 = (struct s_1439ecdd0_32 *)sub_1404e2c40(a1->f0xc_32);
    v3 = sub_1439ed020(a1->f0x8_32);
    if (v3 == 0) {
        return;
    }
    if (*(uint8_t *)(v3 + 113) != 1) {
        if (v2->f0x30_8 == 3) {
            v4 = sub_144f54fa0(*(uint32_u *)(v2->f0x20_64 + 648));
            if (v4 == 0) {
                return;
            }
            v5 = (struct s_1439ecdd0_34 *)sub_144f205d0(*(uint32_u *)v4);
            if (v5 == NULL) {
                return;
            }
            v6 = sub_1439ecfb0(v5->f0x4_32);
            if (v6 == 0) {
                return;
            }
            v7 = (struct s_1439ecdd0_35 *)(v6 + 88);
            goto L_b17;
        }
        if (*(uint8_t *)(v3 + 114) != 1) {
            return;
        }
        v8 = (struct s_1439ecdd0_33 *)v2->f0x20_64;
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = v8->f0x60_64;
        }
        v7 = (struct s_1439ecdd0_35 *)sub_1439ed0b0(v9);
        if (v7 != NULL) goto L_b17;
        v7 = (struct s_1439ecdd0_35 *)sub_1439ed0b0(0xa18b3a56cab3dcf3);
    } else {
        v10 = (struct s_1439ecdd0_33 *)v2->f0x20_64;
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v11 = v10->f0x60_64;
        }
        v7 = (struct s_1439ecdd0_35 *)sub_1439ed040(v11);
        if (v7 != NULL) goto L_b17;
        v7 = (struct s_1439ecdd0_35 *)sub_1439ed040(0xa18b3a56cab3dcf3);
    }
    if (v7 == NULL) {
        return;
    }
L_b17:
    v12 = v7->f0x0_32;
    if (v12 != 0) {
        sub_1415dd410(v1, v12, 1);
        a1->f0x124_64 = v7->f0x4_64;
        a1->f0x12c_32 = v7->f0xc_32;
    }
    return;
}

void sub_1439ecf10(struct s_1439ecf10_0 *a1)
{
    struct s_1439ecf10_32 *v1;
    uint8_t v2;
    struct s_1439ecf10_35 *v3;
    uint64_t v4, v5, v7;
    struct s_1439ecf10_34 *v6;
    void *v8;

    a1->f0x110_64 = 0;
    v1 = (struct s_1439ecf10_32 *)sub_1404e2c40(a1->f0xc_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x30_8;
    if (v2 == 2) {
        v3 = (struct s_1439ecf10_35 *)sub_14525a3b0(v1);
        if (v3 == NULL) {
            return;
        }
        v4 = v3->f0x48_32;
    } else if (v2 != 3) {
        v4 = 0x49bfe5ff;
    } else {
        v5 = sub_144f54fa0(*(uint32_u *)(v1->f0x20_64 + 648));
        if (v5 == 0) {
            return;
        }
        v6 = (struct s_1439ecf10_34 *)sub_144f205d0(*(uint32_u *)v5);
        if (v6 == NULL) {
            return;
        }
        v4 = v6->f0x4_32;
    }
    v7 = sub_1439ecfb0(v4);
    if (v7 != 0) {
        v8 = (void *)(v7 + 40);
        a1->f0x110_64 = (uint64_t)v8;
        sub_1439ec400((void *)a1 + 128, v8); return;
    }
    return;
}

void *sub_1439ecfb0(uint32_t a1)
{
    int16_t v1;
    struct s_1439ecfb0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_1490a2f88;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1490a2f80;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1439ecfb0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

void *sub_1439ed020(int32_t a1)
{
    return (void *)(a1 > -1 ? (uint64_t)(uint32_t)a1 * 144 + (uint64_t)g_1490bc0f0 : 0);
}

void *sub_1439ed040(uint64_t a1)
{
    int16_t v1;
    struct s_1439ed040_32 *v2, *v4;
    uint64_t v3, v5, v7;
    void *v6;

    v1 = *(uint16_u *)&g_1490a2f40;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1490a2f38;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint64_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1439ed040_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_64 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

void *sub_1439ed0b0(uint64_t a1)
{
    int16_t v1;
    struct s_1439ed0b0_32 *v2, *v4;
    uint64_t v3, v5, v7;
    void *v6;

    v1 = *(uint16_u *)&g_1490a2f70;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1490a2f68;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint64_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1439ed0b0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_64 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

void sub_1439ed120(struct s_1439ed120_0 *a1)
{
    struct s_1439ed1e0_0 *v1;
    uint64_t v2, v3, v4, v5;

    v1 = (struct s_1439ed1e0_0 *)sub_1439ed020(a1->f0x8_32);
    if (v1 != NULL) {
        sub_1439ed1e0(v1);
    }
    a1->f0x8_32 = 0xffffffff;
    if (a1->f0x10_8 == 1) {
        sub_1439ed220(a1->f0xc_32);
        a1->f0x10_8 = 0;
    }
    if (a1->f0x54_32 != 0) {
        v2 = 32;
        v3 = 0;
        do {
            sub_1439ed290(*(uint32_u *)(a1->f0x58_64 + v2));
            v3 = v3 + 1;
            v2 = v2 + 64;
        } while (v3 < a1->f0x54_32);
    }
    a1->f0x54_32 = 0;
    v4 = a1->f0x58_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x58_64 = 0;
    a1->f0x50_32 = 0;
    if (a1->f0x64_32 != 0) {
        a1->f0x64_32 = 0;
    }
    a1->f0x68_64 = 0;
    v5 = a1->f0x70_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x70_64 = 0;
    a1->f0x60_32 = 0;
    return;
}

int32_t sub_1439ed1e0(struct s_1439ed1e0_0 *a1)
{
    struct s_1439ed1e0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1439ed1e0_32 *)sub_1404e2c40(a1->f0x4_32);
    if (v1 != NULL) {
        v1->f0xb2_8 = v1->f0xb2_8 & 0xbf;
    }
    a1->f0x4_32 = 0x1ffff;
    v2 = sub_1415dd4f0((void *)a1 + 16);
    a1->f0x80_8 = 0;
    return v2;
}

void sub_1439ed220(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_1439ed220_32 *v2;
    void *v5;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) == a1 >> 22) {
        v4 = v2->f0x30_32;
        if ((v3 & v4) == v4) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                sub_1439ebb40(v5 + v1 * v2->f0x8_32); return;
            }
        }
    }
    return;
}

void sub_1439ed290(uint32_t a1)
{
    struct s_1432a77f0_0 *v1;

    v1 = (struct s_1432a77f0_0 *)sub_1404e2c40(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1439ebb40(v1); return;
}

void sub_1439ed2b0(struct s_1439ed2b0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t v2, v4;
    float v3;
    void *v5;

    v1 = sub_1439ed020(a1->f0x8_32);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    a1->f0x138_32 = 0x3f800000;
    v2 = a1->f0x130_32;
    if (v2 != 0) {
        if (a1->f0x140_32 == 0) {
            v3 = 0.0f;
        } else {
            v4 = a1->f0x134_32 + *(uint32_u *)&g_14a943778;
            a1->f0x134_32 = v4;
            v3 = f32_max_x86(0.0f, 1.0f - (float)(int64_t)(uint64_t)v4 / (float)(int64_t)(uint64_t)v2);
        }
        a1->f0x138_32 = as_u32(v3);
    }
    v5 = (void *)(v1 + 16);
    sub_1439ed390(a1, a2, *(uint8_t *)(v1 + 106), *(uint8_t *)(v1 + 115));
    sub_1439ed530(a1);
    sub_1439ed640(a1, v5);
    sub_1439ed840(a1, *(uint8_t *)(v1 + 112));
    sub_1439ed860(a1, a2, v5); return;
}

void sub_1439ed390(struct s_1439ed390_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_1439ed390_32 *v1;
    uint128_t v2, v3;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint8_t local_78[32];
    uint64_t local_50;

    v1 = (struct s_1439ed390_32 *)sub_1404e2c40(a1->f0xc_32);
    if (v1 != NULL) {
        if (a2 != 0 && a1->f0x47_8 == 0 && v1->f0x30_8 == 3) {
            *(ptr_u *)local_78 = &local_50;
            *(ptr_u *)&local_78[8] = (void *)sub_1439edc10;
            local_50 = (uint64_t)v1;
            *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_78[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_78);
        }
    }
    sub_1439edd20(local_78, a3 & 1, a4 & 1);
    v2 = *(uint128_t *)local_78;
    v3 = *(uint128_t *)&a1->f0x150_32;
    if ((v_fcmp_une32x4(v3, v2) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v4 = *(float_u *)&local_78[4];
    v5 = a1->f0x154_f32;
    v6 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a943778 * 0.002f;
    if (!(as_f32((uint32_t)v2) > as_f32((uint32_t)v3))) {
        v7 = f32_max_x86(as_f32((uint32_t)v3) - v6, as_f32((uint32_t)v2));
    } else {
        v7 = f32_min_x86(as_f32((uint32_t)v3) + v6, as_f32((uint32_t)v2));
    }
    v8 = *(float_u *)&local_78[8];
    v9 = a1->f0x158_f32;
    v10 = *(float_u *)&local_78[12];
    v11 = a1->f0x15c_f32;
    a1->f0x150_f32 = v7;
    if (!(v4 > v5)) {
        v12 = f32_max_x86(v5 - v6, v4);
    } else {
        v12 = f32_min_x86(v5 + v6, v4);
    }
    a1->f0x154_f32 = v12;
    if (!(v8 > v9)) {
        v13 = f32_max_x86(v9 - v6, v8);
    } else {
        v13 = f32_min_x86(v9 + v6, v8);
    }
    a1->f0x158_f32 = v13;
    if (!(v10 > v11)) {
        v14 = f32_max_x86(v11 - v6, v10);
    } else {
        v14 = f32_min_x86(v11 + v6, v10);
    }
    a1->f0x15c_f32 = v14;
    if (__builtin_expect(!!(*(uint8_t *)&g_1498f6a29 != 1 || *(uint8_t *)&g_1498f6a28 == 0), 0)) {
        a1->f0x15c_f32 = v10;
    }
    return;
}

void sub_1439ed530(struct s_1439ed530_0 *a1)
{
    uint128_t v1, v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint8_t local_48[16];

    sub_1439edc00(local_48);
    v1 = *(uint128_t *)local_48;
    v2 = *(uint128_t *)&a1->f0x160_32;
    if ((v_fcmp_une32x4(v2, v1) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v3 = *(float_u *)&local_48[4];
    v4 = a1->f0x164_f32;
    v5 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a943778 * 0.002f;
    if (!(as_f32((uint32_t)v1) > as_f32((uint32_t)v2))) {
        v6 = f32_max_x86(as_f32((uint32_t)v2) - v5, as_f32((uint32_t)v1));
    } else {
        v6 = f32_min_x86(as_f32((uint32_t)v2) + v5, as_f32((uint32_t)v1));
    }
    v7 = *(float_u *)&local_48[8];
    v8 = a1->f0x168_f32;
    v9 = *(float_u *)&local_48[12];
    v10 = a1->f0x16c_f32;
    a1->f0x160_f32 = v6;
    if (!(v3 > v4)) {
        v11 = f32_max_x86(v4 - v5, v3);
    } else {
        v11 = f32_min_x86(v4 + v5, v3);
    }
    a1->f0x164_f32 = v11;
    if (!(v7 > v8)) {
        v12 = f32_max_x86(v8 - v5, v7);
    } else {
        v12 = f32_min_x86(v8 + v5, v7);
    }
    a1->f0x168_f32 = v12;
    if (!(v9 > v10)) {
        v13 = f32_max_x86(v10 - v5, v9);
    } else {
        v13 = f32_min_x86(v10 + v5, v9);
    }
    a1->f0x16c_f32 = v13;
    return;
}

void sub_1439ed640(void *a1, struct s_1439ed640_1 *a2)
{
    uint8_t v1, v2, v3, v4, v5, v7, v8;
    uint32_t v6;
    uint128_t v9, v11, v14, v16;
    uint64_t v10;
    float v12, v17, v18, v19, v20, v21, v22, v23, v24;
    bool v13;
    struct s_1439ed640_32 *v15;
    uint8_t local_71;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x5a_8;
    v2 = a2->f0x5b_8;
    v4 = a2->f0x5e_8;
    v5 = a2->f0x5f_8;
    v3 = a2->f0x5d_8;
    v6 = a2->f0x50_32;
    local_71 = a2->f0x5c_8;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = (uint32_t)sub_144dc06d0(v6, *(uint32_u *)&g_14a943768) < 3000;
    }
    v8 = v7 | a2->f0x64_8;
    if (__builtin_expect(!!(v8 == 0), 1)) {
        v9 = *(uint128_t *)((void *)a2 + 48);
        if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) != 7) {
            *(uint128_t *)(a1 + 368) = v9;
            return;
        }
    }
    local_70 = (uint64_t)a1;
    local_58 = 0;
    if ((v3 | v5) != 0) {
        v10 = (uint64_t)&local_68;
    } else {
        sub_1439eda30(&local_68, v1, v2, v8);
        v11 = local_68;
        local_58 = v11;
        v10 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) == 0 ? (uint64_t)&local_68 : (uint64_t)&local_58;
    }
    sub_1439edae0(&local_68, local_71, v3, v4, v5, v8);
    v12 = *(float_u *)&g_1498f6a2c;
    v13 = f32_unordered(v12, 0.0f);
    v14 = *(uint128_t *)(*(float_u *)&g_1490a2f24 > v12 ? (uint64_t)&local_68 : v10);
    if (!f32_lessgreater(v12, 0.0f) && !v13) {
        *(uint128_t *)(local_70 + 368) = v14;
        return;
    }
    v15 = (struct s_1439ed640_32 *)local_70;
    v16 = *(uint128_t *)&v15->f0x170_32;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v16, v14)) & 7) == 0) {
        return;
    }
    v17 = v15->f0x174_f32;
    v18 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a943778 / (*(float_u *)&g_1490a2f28 * 1000.0f);
    if (!(as_f32((uint32_t)v14) > as_f32((uint32_t)v16))) {
        v19 = f32_max_x86(as_f32((uint32_t)v16) - v18, as_f32((uint32_t)v14));
    } else {
        v19 = f32_min_x86(as_f32((uint32_t)v16) + v18, as_f32((uint32_t)v14));
    }
    v20 = v15->f0x178_f32;
    v15->f0x170_f32 = v19;
    v21 = as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3));
    if (!(v21 > v17)) {
        v22 = f32_max_x86(v17 - v18, v21);
    } else {
        v22 = f32_min_x86(v17 + v18, v21);
    }
    v15->f0x174_f32 = v22;
    v23 = as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2));
    if (!(v23 > v20)) {
        v24 = f32_max_x86(v20 - v18, v23);
    } else {
        v24 = f32_min_x86(v20 + v18, v23);
    }
    v15->f0x178_f32 = v24;
    return;
}

void sub_1439ed840(struct s_1439ed840_0 *a1, uint8_t a2)
{
    a1->f0x180_32 = (uint32_t)sub_140e19240(a2 & 1);
    return;
}

void sub_1439ed860(struct s_1439ed860_0 *a1, uint8_t a2, struct s_1439ed860_2 *a3)
{
    void *v1, *v2;
    uint8_t v3;
    struct s_1439ed860_32 *v4;
    uint32_t v5, v6;
    uint32_t local_16c;
    uint8_t local_168[64];
    uint128_t local_128;
    uint128_t local_118;
    uint64_t local_108;
    uint8_t local_f8[69];
    uint8_t local_a8[85];

    if (a1->f0x110_64 == 0) {
        return;
    }
    if ((uint8_t)sub_14206be20() == 0) {
        return;
    }
    v1 = (void *)a1 + 128;
    *(v256_u *)local_168 = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_168 = 0x3f800000;
    *(uint32_u *)&local_168[20] = 0x3f800000;
    *(uint32_u *)&local_168[40] = 0x3f800000;
    v2 = (void *)a1 + 208;
    *(uint128_t *)&local_168[48] = *(uint128_t *)v2;
    if (a2 == 0) {
        v3 = 0;
    } else if (a1->f0x64_32 == 0) {
        v3 = 0;
    } else {
        v3 = a1->f0x140_32 != 0;
    }
    v4 = (struct s_1439ed860_32 *)a1->f0x110_64;
    v5 = v4->f0xc_32;
    local_16c = v4->f0x10_32;
    local_118 = *(uint128_t *)((void *)a1 + 368);
    local_128 = *(uint128_t *)((void *)a1 + 352);
    sub_1439ec710(v1, local_168, v3, &local_128, &local_118, v5, &local_16c);
    if (v3 != 0) {
        local_108 = (uint64_t)&g_1466d25d8;
        *(uint128_t *)&local_f8[16] = 0;
        *(uint32_u *)&local_f8[48] = 0;
        *(ptr_u *)local_a8 = (void *)&g_1466d25d8;
        *(uint16_u *)&local_f8[52] = 3;
        *(uint128_t *)&local_a8[32] = 0;
        *(uint32_u *)&local_a8[64] = 0;
        *(uint16_u *)&local_a8[68] = 3;
        *(uint32_u *)&local_f8[64] = 0xffffff;
        *(uint8_t *)&local_f8[68] = 1;
        *(uint16_u *)&local_f8[40] = 0;
        sub_144e75fe0(local_f8);
        *(uint32_u *)&local_f8[36] = a3->f0x0_32;
        v6 = a3->f0x4_32;
        *(uint32_u *)&local_a8[80] = 0xffffff;
        *(uint8_t *)&local_a8[84] = 1;
        *(uint16_u *)&local_a8[56] = 0;
        *(uint32_u *)&local_f8[32] = v6;
        *(uint8_t *)&local_f8[42] = 1;
        *(uint128_t *)&local_a8[16] = *(uint128_t *)v2;
        *(uint64_u *)&local_a8[48] = *(uint64_u *)(a1->f0x110_64 + 20);
        *(uint8_t *)&local_a8[58] = 0;
        sub_1439ec890(v1, &local_108, local_a8);
    }
    return;
}

void sub_1439eda30(void *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint128_t v1, v2;

    if (__builtin_expect(!!(*(uint32_u *)&g_1498f6a24 != 1), 0)) {
        if (a2 == 0) {
            if (__builtin_expect(!!(a3 == 0), 1)) {
                v1 = 0;
                *(uint128_t *)a1 = v1;
                return;
            }
            if (a4 == 0) {
                v2 = insert128((uint128_t)*(uint32_u *)&g_1490a2f06, *(uint8_t *)&g_1490a2f08, 16, 8);
            } else {
                v2 = insert128((uint128_t)*(uint32_u *)&g_1490a2f21, *(uint8_t *)&g_1490a2f23, 16, 8);
            }
        } else if (a4 == 0) {
            v2 = insert128((uint128_t)*(uint32_u *)&g_1490a2f03, *(uint8_t *)&g_1490a2f05, 16, 8);
        } else {
            v2 = insert128((uint128_t)*(uint32_u *)&g_1490a2f1e, *(uint8_t *)&g_1490a2f20, 16, 8);
        }
    } else {
        v2 = insert128((uint128_t)*(uint32_u *)&g_1490a2f15, *(uint8_t *)&g_1490a2f17, 16, 8);
    }
    v1 = v_fmul32x4(v_sitof32x4(pshufb(v2, u128(0x8080800080808002, 0x8080800180808000))), u128(0x3b8080813b808081, 0x3b8080813b808081));
    *(uint128_t *)a1 = v1;
    return;
}

void sub_1439edae0(void *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    bool v1, v2, v3, v4, v5, v6;
    uint128_t v7;

    v1 = a4 != 0;
    v2 = a5 == 0;
    v3 = a3 == 0;
    v4 = a2 == 0;
    v5 = a6 == 0;
    v6 = *(uint32_u *)&g_1498f6a24 != 1;
    v7 = v_sitof32x4(pshufb(insert128(insert128((uint128_t)*(uint8_t *)(g_1490a2ea8 + (v6 ? (v5 ? (v4 ? (v3 ? (v2 ? (v1 ? (uint64_t)103 : 88) : 106) : 100) : 97) : 115) : 109)), *(uint8_t *)(g_1490a2ea8 + (v6 ? (v5 ? (v4 ? (v3 ? (v2 ? (v1 ? (uint64_t)104 : 89) : 107) : 101) : 98) : 116) : 110)), 8, 8), *(uint8_t *)(g_1490a2ea8 + (v6 ? (v5 ? (v4 ? (v3 ? (v2 ? (v1 ? (uint64_t)105 : 90) : 108) : 102) : 99) : 117) : 111)), 16, 8), u128(0x8080800080808002, 0x8080800180808000)));
    *(uint128_t *)a1 = v_fmul32x4(v7, u128(0x3b8080813b808081, 0x3b8080813b808081));
    return;
}

void sub_1439edc00(void *a1)
{
    *(uint64_u *)a1 = 0x3f80000000000000;
    *(uint64_u *)(a1 + 8) = 0;
    return;
}

uint64_t sub_1439edc10(void *a1)
{
    struct s_1439edc10_32 *v1;
    struct s_1439edc10_33 *v2;
    uint8_t v3;
    struct s_1439edc10_34 *v4;
    uint64_t v5;
    int32_t v6, v7;
    uint128_t v8, v9;
    float v10, v11, v12;

    v1 = *(ptr_u *)a1;
    v2 = (struct s_1439edc10_33 *)sub_144e586e0(v1->f0x28_64);
    v3 = v1->f0x30_8;
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
    v5 = ((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32;
    if (v2 == NULL) {
        return v5;
    }
    v6 = (uint32_t)v5 << 2;
    v7 = ((uint32_t)1 << ((uint8_t)v6 & 0x1f)) & *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v3 << 4)) + ((uint64_t)(v6 >> 5) << 2));
    if (v7 == 0) {
        return v7;
    }
    v8 = sub_140de0380(v1);
    v9 = ((float (*)(FD_ANYARGS))sub_140de03c0)(v1,   &v5);
    v10 = v2->f0xbc_f32;
    v11 = as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 100000000.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v9)), v8, 0xbf800000), 0xbf800000));
    if (v10 != v11) {
        v2->f0xbc_f32 = v11;
        v5 = sub_1450b6bd0(v2);
    }
    v12 = v2->f0x1ac_f32;
    if (v12 != 10.0f) {
        v2->f0x1ac_32 = 0x41200000;
        return sub_1450b6bd0(v2);
    }
    return v5;
}

void sub_1439edd20(void *a1, uint8_t a2, uint8_t a3)
{
    uint128_t v1, v2;

    if (a2 != 0) {
        v1 = 0x3f800000;
    } else {
        v1 = 0;
    }
    if (__builtin_expect(!!(a3 != 0), 1)) {
        v2 = 0x3f800000;
    } else {
        v2 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_1498f6a29 == 0), 0)) {
        v2 = v1;
    }
    *(uint128_t *)a1 = v_shuffle32x4(0x3f800000, v2, 0, 1, 2, 4);
    return;
}

void sub_1439edd60(struct s_1439edd60_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v10, *v14, *v18, *v21, *v37, *v40, *v46;
    uint32_t v3, v6, v11, v13, v15, v16, v17, v25, v26, v28, v29, v30, v31, v33, v35, v36, v39, v44, v49,
        v50, v53, v54, v55, v56, v57, v58, v59;
    uint64_t v4, v8, v20, v32, v38;
    uint128_t v5, v9, v24, v48;
    int32_t v7;
    struct s_1439edd60_32 *v12;
    bool v19, v42, v52;
    uint8_t v22, v34, v41, v43;
    float v23, v27, v47, v51;
    struct s_1439edd60_35 *v45;
    uint8_t local_cd;
    uint8_t local_cc[20];
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)sub_1439ed020(a1->f0x8_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1 + 16;
    sub_1439ee170(a1, (uint8_t)a2, v2);
    a1->f0x13c_32 = 0;
    if ((uint8_t)a2 == 0) {
        a1->f0x100_32 = 0;
    }
    v3 = a1->f0xc_32;
    *(ptr_u *)&local_cc[4] = v1;
    v4 = sub_1404e2c40(v3);
    if (v4 != 0 && a1->f0x10_8 != 0) {
        v5 = a1->f0x180_32;
        local_78 = *(uint128_t *)((void *)a1 + 336);
        sub_1439ee440((void *)a1 + 32, v3, &local_78, v5, v2);
    }
    v6 = a1->f0x54_32;
    if (v6 != 0) {
        v7 = v6 - 1;
        if (v7 >= 0) {
            v1 = (void *)a1 + 336;
            v8 = (uint64_t)(uint32_t)v7 << 6;
            do {
                v9 = a1->f0x180_32;
                v10 = (void *)(a1->f0x58_64 + v8);
                local_98 = *(uint128_t *)v1;
                sub_1439ee570(v10, &local_98, v9, (uint8_t)a2, v2, v2);
                v8 = v8 - 64;
            } while (v8 != -64);
        }
    }
    v11 = a1->f0x64_32;
    if (v11 == 0) {
        a1->f0x140_32 = a1->f0x13c_32;
        return;
    }
    v12 = *(ptr_u *)&local_cc[4];
    *(uint64_u *)&local_cc[12] = v4;
    v13 = v12->f0x38_32;
    *(uint32_u *)local_cc = 0;
    v14 = (void *)a1->f0x70_64;
    v15 = a1->f0x60_32;
    v16 = a1->f0x68_32;
    if (v11 != 1) {
        v17 = v16 + 1;
        v18 = v14 + (uint64_t)(v17 - (v17 < v15 ? 0 : v15)) * 112;
    } else {
        v18 = NULL;
    }
    v19 = v11 <= v13;
    v20 = sub_1439ee8b0(v14 + (uint64_t)(v16 - (v16 < v15 ? 0 : v15)) * 112, a1, v2, 0, v18, (uint8_t)a2, v19, local_cc);
    v21 = *(ptr_u *)&local_cc[12];
    if (v19) {
        v22 = 1;
    } else {
        v23 = *(float_u *)(*(uint64_u *)&local_cc[4] + 52);
        if (__builtin_expect(!!(v21 == NULL), 0)) {
            v24 = 0x7f7fffff;
        } else {
            local_88 = *(uint128_t *)(v21 + 112);
            sub_144dc3790(&local_88, local_a8);
            ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_a8, 0,   &v24);
        }
        if (!(v23 * v23 > as_f32((uint32_t)v24))) {
            v22 = 0;
        } else {
            v25 = a1->f0x60_32;
            v26 = a1->f0x68_32;
            v27 = *(float_u *)(*(uint64_u *)&local_cc[4] + 48);
            v28 = v26 >= v25 ? v25 : 0;
            v22 = v27 * v27 > *(float_u *)(a1->f0x70_64 + (uint64_t)(v26 - v28) * 112 + 20);
        }
    }
    v29 = a1->f0x64_32;
    local_cd = a2;
    v30 = (uint8_t)v20;
    if (v29 < 2) {
        v31 = v29;
    } else {
        v32 = 1;
        v33 = v29;
        v34 = v20;
        do {
            v35 = a1->f0x68_32;
            v36 = a1->f0x60_32;
            v37 = (void *)a1->f0x70_64;
            v38 = v32 + v35;
            v39 = (uint32_t)(v38 - 1) < v36 ? 0 : v36;
            if ((uint32_t)v32 >= v33 - 1) {
                v40 = NULL;
            } else {
                v40 = v37 + (uint64_t)(uint32_t)(v32 + (v35 - ((uint32_t)(v38 + 1) < v36 ? 0 : v36)) + 1) * 112;
            }
            v41 = v22 & 1;
            v42 = (uint8_t)sub_1439ee8b0(v37 + (uint64_t)(v35 - ((uint32_t)v38 < v36 ? 0 : v36) + (uint32_t)v32) * 112, a1, v2, v37 + (uint64_t)(uint32_t)(v32 + (v35 - v39) - 1) * 112, v40, local_cd, v41, local_cc) == 0;
            v43 = v42 ? 0 : (uint32_t)v34;
            v44 = v42 ? 0 : (uint32_t)(v34 & 1);
            if (v41 != 0) {
                v22 = 1;
                goto continue_b31;
            }
            v45 = *(ptr_u *)&local_cc[4];
            v46 = *(ptr_u *)&local_cc[12];
            v47 = v45->f0x34_f32;
            if (v46 == NULL) {
                v48 = 0x7f7fffff;
            } else {
                local_b8 = *(uint128_t *)(v46 + 112);
                sub_144dc3790(&local_b8, local_a8);
                ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_a8, 0,   &v48);
            }
            if (!(v47 * v47 > as_f32((uint32_t)v48))) {
                v22 = 0;
            } else {
                v49 = a1->f0x68_32;
                v50 = a1->f0x60_32;
                v51 = v45->f0x30_f32;
                v52 = v51 * v51 > *(float_u *)(a1->f0x70_64 + (uint64_t)(v49 - ((uint32_t)(v32 + v49) < v50 ? 0 : v50) + (uint32_t)v32) * 112 + 20);
                v22 = v52;
            }
        continue_b31:
            v53 = a1->f0x64_32;
            v30 = v30 + v44;
            v54 = (uint32_t)v32 + 1;
            v32 = v54;
            v33 = v53;
            v34 = v43;
        } while (v54 < v33);
        v31 = v53;
    }
    if (v30 != 0) {
        v55 = a1->f0x60_32;
        v56 = a1->f0x68_32;
        v57 = v30;
        do {
            v58 = v56 + 1;
            v59 = v58 - (v58 < v55 ? 0 : v55);
            v56 = v59;
            v57 = v57 - 1;
        } while (v57 != 0);
        a1->f0x68_32 = v59;
        a1->f0x64_32 = v31 - v30;
    }
    a1->f0x140_32 = a1->f0x13c_32;
    return;
}

void sub_1439ee170(struct s_1439ee170_0 *a1, uint8_t a2, struct s_1439ee170_2 *a3)
{
    struct s_1439ee170_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    float v19;
    uint8_t local_e8[12];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = (struct s_1439ee170_32 *)sub_1404e2c40(a1->f0xc_32);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1439ebd70(v1) == 0 && (v1->f0x34_8 & 1) != 0) {
        if (a1->f0x118_32 != 0) {
            local_d8 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_d8, &local_a8);
            sub_144e75fe0(local_98);
            v2 = local_a8;
            v3 = v_fsub32x4(v2, *(uint128_u *)local_98);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = rsqrtps(v6);
            v8 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v3, *(uint128_u *)&g_146be96f0), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7)), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v11 = v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v12 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v11);
            v13 = rsqrtps(v12);
            v14 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12);
            v15 = v_fmul32x4(v10, v10);
            v16 = v_fmuladd32x4(v_fmul32x4(v15, v15), v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v17 = v_select32x4(v10, v_fmuladd32x4(v_fneg32x4(v16), v14, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v14, v16));
            v18 = sub_144e8f130(insert128(v17, as_u32(as_f32((uint32_t)v17) * 57.295776f), 0, 32), a3->f0x8_32, a3->f0xc_32);
            v19 = as_f32((uint32_t)v18) * *(float_u *)&g_1498f6a30;
            *(uint64_u *)local_e8 = a1->f0x124_64;
            *(uint32_u *)&local_e8[8] = a1->f0x12c_32;
            *(v256_u *)local_98 = v256(0, 0, 0, 0);
            *(v256_u *)&local_98[16] = v256(0, 0, 0, 0);
            *(uint32_u *)local_98 = 0x3f800000;
            *(uint32_u *)&local_98[40] = 0x3f800000;
            *(uint32_u *)&local_98[20] = 0x3f800000;
            *(uint128_t *)&local_98[48] = v2;
            local_b8 = *(uint128_t *)((void *)a1 + 368);
            local_c8 = *(uint128_t *)((void *)a1 + 336);
            sub_1439ec0f0((void *)a1 + 280, local_98, a2, &local_c8, &local_b8, v19, 3, &g_146520ad4, local_e8, 0xbf800000);
        }
    }
    return;
}

void sub_1439ee440(struct s_1439eef80_0 *a1, uint32_t a2, void *a3, uint128_t a4, uint64_t a5)
{
    struct s_1439ee440_32 *v1;
    uint32_t v2, v5, v6, v8, v9, v10, v11;
    struct s_1439ebb70_1 *v3;
    struct s_1439ee440_33 *v4;
    void *v7, *v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1439ee440_32 *)a5;
    v2 = a2 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v2 << 2));
            if (((v5 >> 17) & 0x3ff) != a2 >> 22) {
                v3 = NULL;
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    v3 = NULL;
                } else {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 == NULL) {
                        v3 = NULL;
                    } else {
                        v3 = v7 + v2 * v4->f0x8_32;
                        local_68 = *(uint128_t *)((void *)v3 + 112);
                        sub_144dc3790(&local_68, &local_48);
                        *(uint128_t *)a1 = local_48;
                    }
                }
            }
        }
    }
    sub_1439eef80(a1, v1);
    v8 = v1->f0x4_32;
    v9 = v1->f0xc_32;
    v10 = v1->f0x8_32;
    v11 = v1->f0x0_32;
    v12 = (void *)a1 + 32;
    local_58 = *(uint128_u *)a3;
    sub_1439ebb70(v12, v3, &local_58, a4, v11, v8, v10, v9);
    return;
}

void sub_1439ee570(struct s_1439ee570_0 *a1, void *a2, uint128_t a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1439ee570_32 *v1;
    struct s_1439ebb70_1 *v2;
    uint32_t v3, v4, v5, v6;
    void *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    float v26;
    uint8_t local_100[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = (struct s_1439ee570_32 *)a5;
    v2 = (struct s_1439ebb70_1 *)sub_1404e2c40(a1->f0x20_32);
    if (v2 != NULL) {
        local_e8 = *(uint128_t *)((void *)v2 + 112);
        sub_144dc3790(&local_e8, local_a8);
        *(uint128_t *)a1 = *(uint128_t *)local_a8;
    }
    sub_1439eef80(a1, v1);
    v3 = v1->f0x4_32;
    v4 = v1->f0xc_32;
    v5 = v1->f0x8_32;
    v6 = v1->f0x0_32;
    local_b8 = *(uint128_t *)a2;
    sub_1439ebb70((void *)a1 + 36, v2, &local_b8, a3, v6, v3, v5, v4);
    if (a1->f0x2c_32 != 0) {
        v7 = (void *)a6;
        sub_144e75fe0(local_a8);
        v8 = *(uint128_t *)a1;
        v9 = v_fsub32x4(v8, *(uint128_u *)local_a8);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v9, *(uint128_u *)&g_146be96f0), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13)), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v17 = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v18 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17);
        v19 = rsqrtps(v18);
        v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18);
        v21 = v_fmul32x4(v16, v16);
        v22 = v_fmuladd32x4(v_fmul32x4(v21, v21), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v23 = v_select32x4(v16, v_fmuladd32x4(v_fneg32x4(v22), v20, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v22, v20));
        v24 = sub_144e8f130(insert128(v23, as_u32(as_f32((uint32_t)v23) * 57.295776f), 0, 32), v1->f0x8_32, v1->f0xc_32);
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_a8 = 0x3f800000;
        *(uint32_u *)&local_a8[20] = 0x3f800000;
        *(uint32_u *)&local_a8[40] = 0x3f800000;
        *(uint128_t *)&local_a8[48] = v8;
        v25 = *(uint128_t *)(v7 + 64);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v25, 0)) & 7) == 0) {
            v25 = v_fmul32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint64_u *)&g_1490a2f18, *(uint8_t *)&g_1490a2f1a, 16, 8), u128(0x8080800080808002, 0x8080800180808000))), u128(0x3b8080813b808081, 0x3b8080813b808081));
        }
        v26 = as_f32((uint32_t)v24) * *(float_u *)&g_1498f6a30;
        local_c8 = v25;
        local_d8 = *(uint128_t *)a2;
        *(uint128_u *)local_100 = 0;
        sub_1439ec0f0((void *)a1 + 44, local_a8, a4, &local_d8, &local_c8, v26, 0, *(uint64_u *)local_100, __unset(stack_48), 0xbf800000);
    }
    return;
}

int8_t sub_1439ee8b0(struct s_1439ee8b0_0 *a1, struct s_1439ee8b0_1 *a2, void *a3, struct s_1439ee8b0_3 *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint64_t a8)
{
    uint8_t v1, v3, v10;
    uint64_t v2, v19, v22;
    uint32_t v4, v42;
    float v5, v14, v15, v39, v40;
    void *v6, *v38;
    uint128_t v7, v8, v9, v11, v12, v13, v16, v17, v18, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37;
    struct s_1439ee8b0_32 *v41;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a6;
    v2 = sub_1439eec10(a1, a3, a7, (a1->f0x64_8 & 2) >> 1);
    v3 = a1->f0x64_8;
    a1->f0x64_8 = (v3 & 0xfb) | ((uint8_t)v2 << 2);
    if (v1 == 0) {
        v4 = a2->f0x100_32;
        a2->f0x100_32 = v4 + 1;
        a1->f0x5c_32 = v4;
    } else {
        v5 = *(float_u *)a3 + 1.0f;
        if (!(v5 * v5 > a1->f0x14_f32)) {
            return (a1->f0x64_8 & 4) >> 2;
        }
        v6 = (void *)a5;
        if ((((v6 == NULL) | v3) & 1) != 0) {
            v7 = 0;
        } else {
            v7 = *(uint128_t *)v6;
        }
        local_108 = v7;
        v8 = *(uint128_t *)a1;
        if (a4 == NULL) {
            v9 = 0;
            v10 = 1;
        } else {
            v11 = v_fsub32x4(*(uint128_t *)a4, v8);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            v15 = as_f32(rsqrtss(as_u32(v14)));
            v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32);
            v10 = a4->f0x64_8;
        }
        v16 = v_shuffle32x4(v8, (uint128_t)a1->f0x54_32, -1, -1, 4, -1);
        local_128 = v9;
        v17 = v_fadd32x4(v16, v8);
        sub_1439eedd0(a1, &local_f8);
        v18 = v_shuffle32x4(v17, 0x3f800000, 0, 1, 2, 4);
        v19 = *(uint64_u *)&g_14a94d9f0;
        local_118 = v17;
        v20 = v_fadd32x4(v18, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v21 = v_fadd32x4(v18, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v22 = sub_144e3bfa0(v19);
        v23 = (uint32_t)v21;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = v_shuffle32x4(v21, v21, 1, 1, 5, 5);
        v26 = v_shuffle32x4(v21, v21, 2, 2, 6, 6);
        v27 = *(uint128_t *)(v22 + 1504);
        v28 = *(uint128_t *)(v22 + 1520);
        v29 = *(uint128_t *)(v22 + 1488);
        v30 = (uint32_t)v20;
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = v_shuffle32x4(v20, v20, 1, 1, 5, 5);
        v33 = v_shuffle32x4(v20, v20, 2, 2, 6, 6);
        v34 = *(uint128_t *)(v22 + 1472);
        v35 = v_fcmp_olt32x4(v27, 0);
        v36 = v_fcmp_olt32x4(v29, 0);
        v37 = v_fcmp_olt32x4(v34, 0);
        if ((v_fcmp_olt32x4(v_fmuladd32x4(v34, v_select32x4(v37, v31, v24), v_fmuladd32x4(v29, v_select32x4(v36, v32, v25), v_fmuladd32x4(v27, v_select32x4(v35, v33, v26), v28))), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            a2->f0x13c_32 = a2->f0x13c_32 + 1;
        } else if ((uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_select32x4(v37, v24, v31), v34, v_fmuladd32x4(v_select32x4(v36, v25, v32), v29, v_fmuladd32x4(v_select32x4(v35, v26, v33), v27, v28))), 0)) == 0) {
            a2->f0x13c_32 = a2->f0x13c_32 + 1;
        }
        v38 = (void *)a8;
        if ((v10 & 1) != 0) {
            v39 = 0.0f;
        } else {
            v40 = as_f32((uint32_t)local_128);
            v39 = v40 + *(float_u *)v38;
        }
        *(float_u *)v38 = v39;
        v41 = (struct s_1439ee8b0_32 *)a2->f0x110_64;
        if (v41 != NULL) {
            v42 = v41->f0x4_32;
            local_d8 = local_108;
            local_e8 = v_fadd32x4(local_118, local_f8);
            sub_1439ec990((void *)a2 + 128, a1->f0x5c_32, &local_e8, &local_d8, v42);
        }
    }
    return (a1->f0x64_8 & 4) >> 2;
}

int32_t sub_1439eec10(struct s_1439eec10_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint128_t v1;
    uint32_t v2, v3, v6, v7, v8, v10, v11, v12, v14, v18;
    float v4, v13, v17, v19, v21;
    int32_t v5, v9, v15;
    uint64_t v16;
    bool v20;
    uint128_t local_38;

    local_38 = *(uint128_t *)a1;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_38, 0,   &v1);
    a1->f0x14_32 = v1;
    a1->f0x24_32 = 0;
    a1->f0x18_32 = 0x3f800000;
    if (a2 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)&g_14a943768;
    v3 = a1->f0x10_32;
    v4 = *(float_u *)(a2 + ((uint64_t)a4 << 2) + 20);
    v5 = v2 - v3;
    v6 = (uint32_t)f32_to_i64_trunc(v4 * 1000.0f) - v2;
    v7 = v6 + v3;
    a1->f0x24_32 = v7;
    if (((v5 > 2000) & (~a4 & a3)) != 1) {
        v8 = v5;
        v9 = v7;
    } else {
        v10 = v3 + *(uint32_u *)&g_14a943778;
        v11 = v6 + v10;
        a1->f0x10_32 = v10;
        a1->f0x24_32 = v11;
        v8 = v2 - v10;
        v9 = v11;
    }
    v12 = a1->f0x20_32;
    if (v12 == 0) {
        v13 = 1.0f;
    } else {
        v14 = v12 + 2000;
        v15 = v14 < v2 ? 0 : v14 - v2;
        a1->f0x24_32 = v15;
        if (v15 < 1) {
            v16 = 0;
            v17 = 0.0f;
            v18 = (v16 & 0xffffffffffffff00) | 1;
            a1->f0x18_f32 = v17;
            return v18;
        }
        v13 = f32_min_x86(1.0f, (float)v15 * 0.0005f);
        a1->f0x18_f32 = v13;
        v9 = v15;
    }
    if (a1->f0x28_8 == 0) {
        if ((int32_t)v8 < 1) {
            v13 = 0.0f;
            a1->f0x18_f32 = v13;
        } else if (v8 <= 1999) {
            v13 = (float)(int32_t)v8 * 0.0005f * v13;
            a1->f0x18_f32 = v13;
        }
    }
    if (v4 == -1.0f) {
        return 0;
    }
    v19 = *(float_u *)(a2 + 28);
    v20 = f32_unordered(v19, -1.0f);
    if (!f32_lessgreater(v19, -1.0f) && !v20) {
        return 0;
    }
    v21 = v19 - f32_sqrt(as_f32((uint32_t)v1));
    if (!(2.0f > v21)) {
        v16 = 0;
    } else {
        if (!(v21 > 0.0f)) {
            v17 = 0.0f;
            v18 = 1;
            a1->f0x18_f32 = v17;
            return v18;
        }
        v13 = v21 * 0.5f * v13;
        a1->f0x18_f32 = v13;
        v16 = 1;
    }
    if (v9 <= 1999) {
        if (v9 < 1) {
            v17 = 0.0f;
            v18 = (v16 & 0xffffffffffffff00) | 1;
            a1->f0x18_f32 = v17;
            return v18;
        }
        v17 = (float)v9 * 0.0005f * v13;
        v18 = 0;
        a1->f0x18_f32 = v17;
        return v18;
    }
    return 0;
}

void sub_1439eedd0(struct s_1439eedd0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11;
    float v7;

    v1 = sub_1454ea160(a1->f0x30_32, 0.02f, 0.1f, 1);
    v2 = sub_1454ea160(a1->f0x34_32, 0.02f, 0.1f, 1);
    v3 = sub_1454ea160(a1->f0x38_32, 0.02f, 0.1f, 1);
    v4 = sub_1454ea160(a1->f0x40_32, 0.5f, 1.0f, 1);
    v5 = sub_1454ea160(a1->f0x44_32, 0.5f, 1.0f, 1);
    v6 = sub_1454ea160(a1->f0x48_32, 0.5f, 1.0f, 1);
    v7 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a943768 * 0.001f;
    v8 = sinf(v7 * as_f32((uint32_t)v4));
    v9 = cosf(v7 * as_f32((uint32_t)v5));
    v10 = sinf(v7 * as_f32((uint32_t)v6));
    v11 = insert128(v8, as_u32(as_f32((uint32_t)v8) * as_f32((uint32_t)v1 ^ 0x80000000)), 0, 32);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v11, insert128(v9, as_u32(as_f32((uint32_t)v9) * as_f32((uint32_t)v2)), 0, 32), 0, 4, 2, 3), insert128(v3, as_u32(as_f32((uint32_t)v3) * as_f32((uint32_t)v10)), 0, 32), 0, 1, 4, 3), v11, 0, 1, 2, 4);
    return;
}

void sub_1439eef80(struct s_1439eef80_0 *a1, void *a2)
{
    uint128_t v1;
    uint32_t v2;
    float v3;
    uint128_t local_28;

    local_28 = *(uint128_t *)a1;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_28, 0,   &v1);
    a1->f0x14_32 = v1;
    a1->f0x18_32 = 0x3f800000;
    if (a2 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_14a943768 - a1->f0x10_32;
    if ((int32_t)v2 < 1) {
        v3 = 0.0f;
    } else {
        if (v2 > 1999) {
            return;
        }
        v3 = (float)(int32_t)v2 * 0.0005f;
    }
    a1->f0x18_32 = as_u32(v3);
    return;
}

void sub_1439eeff0(int32_t a1, uint32_t a2)
{
    struct s_1439eeff0_32 *v1;
    struct s_14246cc70_0 *v2;
    uint8_t v3;
    struct s_1450bc1b0_1 *v4;

    v1 = (struct s_1439eeff0_32 *)sub_1439ed020((uint32_t)a1);
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_14aac19d8;
    if (v2 != NULL) {
        v3 = v1->f0x6a_8;
        v4 = (struct s_1450bc1b0_1 *)sub_1404e2c40(a2);
        if (v3 != 1) {
            sub_14246ccb0(v2, v4); return;
        }
        sub_14246cc70(v2, v4); return;
    }
    return;
}

void sub_1439ef050(struct s_1439ef050_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint8_t v1, v2;
    uint128_t local_18;

    if (a1->f0x10_8 == 0) {
        a1->f0x10_8 = 1;
        v1 = *(uint8_t *)(a3 + 96);
        v2 = *(uint8_t *)(a3 + 97);
        local_18 = *(uint128_t *)a2;
        sub_1439ef090((void *)a1 + 32, &local_18, v1, v2, a4);
    }
    return;
}

void sub_1439ef090(struct s_1439ef110_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1439ef090_32 *v1;
    uint64_t v2, v5, v6, v7;
    uint8_t v3;
    void *v4;
    uint8_t local_48;
    uint128_t local_38;

    v1 = (struct s_1439ef090_32 *)a5;
    local_38 = *(uint128_t *)a2;
    v2 = sub_1439ef110(a1, &local_38);
    if (v1 == NULL) {
        v3 = 1;
    } else {
        v3 = v1->f0x75_8;
    }
    v4 = (void *)a1 + 32;
    if (__builtin_expect(!!((uint8_t)a3 == 0 || (uint8_t)a4 == 0), 1)) {
        local_48 = v3;
        v5 = 0;
        v6 = 0;
        v7 = 0;
    } else {
        local_48 = v3;
        v5 = ((uint64_t)&local_38 & 0xffffffffffffff00) | 1;
        v6 = (a3 & 0xffffffffffffff00) | 1;
        v7 = (a4 & 0xffffffffffffff00) | 1;
    }
    sub_1439ebae0(v4, v5, v6, v7, local_48);
    return;
}

int32_t sub_1439ef110(struct s_1439ef110_0 *a1, void *a2)
{
    uint32_t v1;

    *(uint128_t *)a1 = *(uint128_t *)a2;
    v1 = *(uint32_u *)&g_14a943768;
    a1->f0x10_32 = v1;
    a1->f0x14_64 = 0x3f80000000000000;
    return v1;
}

void sub_1439ef130(struct s_1439ef130_0 *a1)
{
    a1->f0x10_8 = 0;
    sub_1439ed220(a1->f0xc_32); return;
}

void sub_1439ef140(struct s_1439ef140_0 *a1, struct s_1439ef140_1 *a2)
{
    uint8_t v1;
    struct s_1439ef140_32 *v2;
    uint32_t v3, v5, v9;
    void *v4, *v10, *v11, *v13;
    uint64_t v6, v8;
    int32_t v7;
    v256_t v12;

    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = (void *)a1->f0x58_64;
    v5 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    v6 = (uint64_t)a1->f0x54_32 + 1;
    for (;;) {
        v7 = v6 - 2;
        if (v7 < 0) break;
        v6 = v6 - 1;
        v8 = (uint64_t)((uint32_t)v7 & 0x7fffffff) << 6;
        if (*(uint32_u *)(v4 + v8 + 32) == v5) {
            sub_1439ed290(v5);
            v9 = a1->f0x54_32;
            if (v9 != (uint32_t)v6) {
                v10 = (void *)a1->f0x58_64;
                v11 = v10 + ((uint64_t)(v9 - 1) << 6);
                v12 = *(v256_u *)v11;
                v13 = v10 + v8;
                *(v256_u *)(v13 + 32) = *(v256_u *)(v11 + 32);
                *(v256_u *)v13 = v12;
                v6 = a1->f0x54_32;
            }
            a1->f0x54_32 = (uint32_t)v6 - 1;
            return;
        }
    }
    return;
}

void sub_1439ef1f0(struct s_1439ef1f0_0 *a1, void *a2, uint128_t a3, uint64_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v2, v3, v4, v6, v9, v10, v11, v12, v13, v17, v22, v23;
    uint64_t v5, v16;
    void *v7, *v8, *v14, *v15, *v21;
    v256_t v18, v19, v20;
    uint128_t local_c8;
    uint8_t local_b8[112];

    v1 = a5;
    if (a6 != 0) {
        v2 = a1->f0x64_32;
        if (v2 != 0) {
            v3 = a1->f0x60_32;
            v4 = v2 + (uint64_t)a1->f0x68_32 - 1;
            v5 = a1->f0x70_64 + (uint64_t)(v4 - (v4 >= v3 ? v3 : 0)) * 112 + 100;
            *(uint8_t *)v5 = *(uint8_t *)v5 | 1;
        }
    }
    *(uint32_u *)&local_b8[32] = 0;
    local_c8 = *(uint128_t *)a2;
    sub_1439ef3e0(local_b8, &local_c8, a3, a4, v1);
    v6 = a1->f0x64_32;
    if (v6 != a1->f0x60_32) {
        v7 = (void *)a1->f0x70_64;
    } else {
        v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v8 = (void *)a1->f0x70_64;
        v7 = (void *)sub_144d9c140(16, (uint64_t)v9 * 112);
        v10 = a1->f0x64_32;
        if (v10 != 0) {
            v11 = a1->f0x68_32;
            v12 = a1->f0x60_32;
            v13 = v10 + v11;
            v14 = v8 + (uint64_t)v11 * 112;
            if (v13 <= v12) {
                v15 = v7;
                v16 = (v13 - (uint64_t)v11) * 112;
            } else {
                memcpy(v7, v14, (v12 - (uint64_t)v11) * 112);
                v15 = v7 + (uint64_t)(a1->f0x60_32 - a1->f0x68_32) * 112;
                v14 = v8;
                v16 = (uint64_t)a1->f0x6c_32 * 112;
            }
            memcpy(v15, v14, v16);
            a1->f0x68_32 = 0;
            v17 = a1->f0x64_32;
            a1->f0x6c_32 = v17 - (v17 >= v9 ? v9 : 0);
        }
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
        a1->f0x70_64 = (uint64_t)v7;
        a1->f0x60_32 = v9;
    }
    v18 = *(v256_u *)local_b8;
    v19 = *(v256_u *)&local_b8[32];
    v20 = *(v256_u *)&local_b8[64];
    v21 = v7 + (uint64_t)a1->f0x6c_32 * 112;
    *(v256_u *)(v21 + 80) = *(v256_u *)&local_b8[80];
    *(v256_u *)v21 = v18;
    *(v256_u *)(v21 + 64) = v20;
    *(v256_u *)(v21 + 32) = v19;
    v22 = a1->f0x6c_32;
    v23 = a1->f0x60_32;
    a1->f0x6c_32 = v22 + (uint64_t)-(v22 + 1 >= v23 ? v23 : 0) + 1;
    a1->f0x64_32 = a1->f0x64_32 + 1;
    *(uint128_t *)((void *)a1 + 224) = v_fadd32x4(v_shuffle32x4(trunc128_256(v18), a3, -1, -1, 4, -1), *(uint128_u *)a2);
    a1->f0xf4_32 = v1;
    return;
}

void sub_1439ef3e0(struct s_1439ef3e0_0 *a1, void *a2, uint128_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a5;
    local_48 = *(uint128_t *)a2;
    sub_1439ef520(a1, &local_48);
    a1->f0x54_32 = a3;
    a1->f0x58_32 = 0;
    a1->f0x5c_32 = a4;
    a1->f0x60_32 = 0;
    a1->f0x50_32 = v1;
    a1->f0x64_8 = a1->f0x64_8 & 0xfa;
    v2 = *(uint128_t *)&g_1499a3290;
    v3 = v_lshr32x4(v2, 11) ^ v2;
    v4 = (v_shl32x4(v3, 13) ^ v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v5 = v_lshr32x4(v4, 20) ^ v4;
    v6 = v5 ^ v_lshr32x4(v4, 11);
    v7 = (v_shl32x4(v6, 13) & u128(0x7fffe0007fffe000, 0x7fffe0007fffe000)) ^ v6;
    v8 = v_lshr32x4(v7, 20) ^ v7;
    *(uint128_t *)((void *)a1 + 48) = v_fadd32x4(v_lshr32x4(v5, 8) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    *(uint128_t *)&g_1499a3290 = v8;
    v9 = v_fadd32x4(v_lshr32x4(v8, 8) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    *(uint128_t *)((void *)a1 + 64) = v9;
    v10 = v_fadd32x4(v_shuffle32x4(v9, a3, -1, -1, 4, -1), *(uint128_u *)a2);
    local_5c = 0;
    local_58 = v10;
    sub_145362640(&local_58, &local_5c);
    a1->f0x64_8 = (a1->f0x64_8 & 0xfd) | ((as_f32(local_5c) > 0.0f) << 1);
    return;
}

void sub_1439ef520(struct s_1439ef520_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_1439ef110(a1, &local_18);
    a1->f0x28_8 = 0;
    a1->f0x20_64 = 0;
    return;
}

void sub_1439ef550(struct s_1439ef550_0 *a1)
{
    uint64_t v1;

    if (a1->f0x64_32 != 0) {
        a1->f0x64_32 = 0;
    }
    a1->f0x68_64 = 0;
    v1 = a1->f0x70_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x70_64 = 0;
    a1->f0x60_32 = 0;
    return;
}

void sub_1439ef590(struct s_1439ef590_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6;
    void *v2, *v7;

    v2 = (void *)a1->f0x70_64;
    v1 = a1->f0x64_32;
    v3 = a1->f0x60_32;
    v4 = a1->f0x68_32;
    v5 = a2 + 750;
    v6 = v1;
    while (v6 != 0) {
        v7 = v2 + (uint64_t)(v4 - (v4 < v3 ? 0 : v3)) * 112;
        *(uint32_u *)(v7 + 16) = v5;
        *(uint8_t *)(v7 + 40) = 1;
        v4 = v4 + 1;
        v5 = v5 + 750;
        v6 = v6 - 1;
    }
    return;
}

void sub_1439ef5e0(struct s_1439ef5e0_0 *a1)
{
    if (a1->f0x130_32 == 0) {
        a1->f0x130_64 = 5000;
        a1->f0x138_32 = 0x3f800000;
        return;
    }
    return;
}

uint64_t sub_1439ef600(struct s_1439ef600_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v4, v10, v12;
    uint128_t v2, v5, v6, v7, v8, v9, v15, v16, v17, v18, v19, v20;
    void *v3, *v14;
    float v11, v21;
    uint64_t v13;

    *(uint32_u *)a4 = 0x40800000;
    v1 = a1->f0x64_32;
    if (v1 > 4) {
        v2 = *(uint128_t *)a2;
        v3 = (void *)a1->f0x70_64;
        v4 = a1->f0x60_32;
        v5 = v_fsub32x4(*(uint128_t *)a3, v2);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rcpps(v8);
        v10 = a1->f0x68_32;
        v11 = 4.0f;
        v12 = v1;
        v13 = 0;
        for (;;) {
            v14 = v3 + (uint64_t)(v10 - (v10 < v4 ? 0 : v4)) * 112;
            v15 = *(uint128_t *)v14;
            v16 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v15, v2), v5), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fsub32x4(v_fmuladd32x4(v5, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v8), v2), v15);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
            if (v21 >= 0.0f && v11 > v21 && (*(uint8_t *)(v14 + 100) & 4) == 0) {
                *(float_u *)a4 = v21;
                v11 = v21;
                v13 = (uint64_t)v14;
            }
            if (v12 == 1) {
                return v13;
            }
            v10 = v10 + 1;
            v12 = v12 - 1;
        }
    }
    return 0;
}

int32_t sub_1439ef750(struct s_1439ef750_0 *a1, void *a2, void *a3, void *a4)
{
    int32_t v1;
    uint64_t v2, v6;
    uint32_t v3, v4, v7, v23;
    void *v5, *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    float v22;

    *(uint32_u *)a4 = 0x4cbebc20;
    v1 = a1->f0x64_32;
    if (v1 < 2) {
        return 0;
    }
    v2 = 1;
    do {
        v3 = a1->f0x68_32;
        v4 = a1->f0x60_32;
        v5 = (void *)a1->f0x70_64;
        v6 = v2 + v3;
        v7 = v6 - 1;
        v8 = v5 + (uint64_t)(v7 - (v7 < v4 ? 0 : v4)) * 112;
        if ((*(uint8_t *)(v8 + 100) & 4) != 0) goto continue_1439ef875;
        v9 = *(uint128_t *)a2;
        v10 = *(uint128_t *)v8;
        v11 = v_fsub32x4(*(uint128_t *)(v5 + (uint64_t)(v3 - ((uint32_t)v6 < v4 ? 0 : v4) + (uint32_t)v2) * 112), v10);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v9, v10), v11), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v17 = rcpps(v16);
        v18 = v_fmuladd32x4(v11, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v16) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10);
        v19 = v_fsub32x4(v18, v9);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
        if (*(float_u *)a4 > v22) {
            *(float_u *)a4 = v22;
            *(uint128_t *)a3 = v18;
        }
    continue_1439ef875:
        v23 = (uint32_t)v2 + 1;
        v2 = v23;
    } while ((uint32_t)v1 != v23);
    return (uint32_t)(100000000.0f > *(float_u *)a4);
}

void sub_1439ef8c0(uint32_t a1)
{
    if (a1 != 1) {
        return;
    }
    sub_1402f1f00(&g_1490bc0e0); return;
}

void sub_1439ef8e0(struct s_1439ef8e0_0 *a1)
{
    uint32_t v1;
    float v2, v3, v4, v6, v7;
    bool v5, v8;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    if (v1 == 3) {
        v2 = a1->f0x8_f32;
        v3 = *(float_u *)&g_14a943774;
        if (!(1.0f > v2)) {
            if (!(v2 > 1.0f)) goto L_1439ef9b2;
            v4 = f32_fma(v3, -0.5f, v2);
            v5 = !(1.0f > v4);
        } else {
            v4 = f32_fma(v3, 0.5f, v2);
            v5 = !(v4 > 1.0f);
        }
        a1->f0x8_f32 = v4;
        if (!v5) {
            a1->f0x8_32 = 0x3f800000;
        }
    } else if (v1 == 2) {
        v6 = a1->f0x4_f32;
        v7 = *(float_u *)&g_14a943774;
        if (!(1.0f > v6)) {
            if (!(v6 > 1.0f)) goto L_b15;
            v6 = f32_fma(v7, -0.5f, v6);
            v8 = !(1.0f > v6);
        } else {
            v6 = f32_fma(v7, 0.5f, v6);
            v8 = !(v6 > 1.0f);
        }
        a1->f0x4_f32 = v6;
        if (__builtin_expect(!!(!v8), 0)) {
            a1->f0x4_32 = 0x3f800000;
            a1->f0x0_32 = 1;
            goto L_1439ef9b2;
        }
    L_b15:
        if (v6 >= 1.0f) {
            a1->f0x0_32 = 1;
        }
    }
L_1439ef9b2:
    if (a1->f0x8_f32 >= a1->f0x4_f32) {
        a1->f0x0_32 = 0;
        a1->f0x4_64 = 0;
    }
    return;
}

void sub_1439ef9d0(uint32_t a1)
{
    uint32_t v1;
    struct s_1439ef9d0_32 *v2, *v3;

    sub_140004b40(&g_1498f6aa8);
    if (a1 != 8) {
        v1 = a1;
    } else {
        v2 = *(ptr_u *)&g_1498f6a10;
        if (v2 == NULL) {
            v1 = 8;
        } else {
            do {
                v3 = (struct s_1439ef9d0_32 *)v2->f0x0_64;
                sub_1439efa30(v2);
                v2 = v3;
            } while (v2 != NULL);
            v1 = 8;
        }
    }
    sub_1439ef8c0(v1);
    sub_1439efab0(v1);
    sub_144d9dab0(&g_1498f6aa8); return;
}

void sub_1439efa30(struct s_1439efa30_0 *a1)
{
    struct s_1439efa30_32 *v1;
    struct s_1439efa30_33 *v2;

    sub_140004b40(&g_1498f6aa8);
    if (a1 == NULL) {
        sub_144d9dab0(&g_1498f6aa8); return;
    }
    v1 = (struct s_1439efa30_32 *)sub_1404e2c40(a1->f0xc_32);
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = (struct s_1439efa30_33 *)sub_144f62f60(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x5d0_64 = 0;
        }
    }
    sub_1439ed120(a1);
    sub_140a29540(&g_1498f6a08, a1);
    sub_140a29530(&g_1490bc0e0, a1);
    sub_144d9dab0(&g_1498f6aa8); return;
}

void sub_1439efab0(uint32_t a1)
{
    if (a1 == 8) {
        sub_1439efac0(); return;
    }
    return;
}

void sub_1439efac0(void)
{
    uint64_t v1;

    v1 = 4;
    do {
        sub_1439efb00(sub_1404e2c40(*(uint32_u *)(g_1490bc0f0 + v1)));
        v1 = v1 + 144;
    } while (v1 != 0x9004);
    return;
}

void sub_1439efb00(struct s_140d10720_0 *a1)
{
    struct s_1439efa30_0 *v1;

    v1 = (struct s_1439efa30_0 *)sub_140d10720(a1, 0);
    if (v1 == NULL) {
        return;
    }
    sub_1439efa30(v1); return;
}

void sub_1439efb30(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9;
    void *v3, *v5;
    uint32_t local_18;
    uint32_t local_14;

    v1 = *(uint32_u *)&g_1490a2ea8;
    if (v1 == 0) {
        return;
    }
    sub_144f16940(&g_1498f6aa4, &local_18);
    if ((~local_18 & 0xfffffff) != 0) {
        return;
    }
    v2 = *(uint32_u *)(*(uint64_u *)&g_147bbaa28 + ((uint64_t)(v1 % *(uint32_u *)&g_147bbaa30) << 2));
    if (v2 == -1) {
        return;
    }
    v3 = *(ptr_u *)&g_147bbaa18;
    v4 = v2;
    for (;;) {
        v5 = v3 + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == v1) break;
        v6 = *(uint32_u *)(v5 + 8);
        if (v6 == -1) {
            return;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 4);
    if (v7 != -1) {
        v8 = v7 & 0x3fffff;
        if (v8 != 0x3fffff) {
            v9 = *(uint32_u *)&g_147bba9a4;
            sub_1451d0a60(&local_14, ((v9 & 0x3f) << 22) | v8, v9);
            sub_144fefc40(&g_1498f6aa4, local_14, (__clobbered_r8 & 0xffffffffffff0000) | 36);
        }
    }
    return;
}

int32_t sub_1439efbf0(void)
{
    uint32_t v1;
    uint32_t local_c;

    sub_144f16940(&g_1498f6aa4, &local_c);
    v1 = ~local_c;
    if (__builtin_expect(!!((v1 & 0xfffffff) != 0), 0)) {
        return sub_144fefc30(&g_1498f6aa4);
    }
    return v1;
}

void sub_1439efc30(void)
{
    float v1, v3, v4, v5, v7, v8;
    bool v2;
    uint8_t v6;

    v1 = *(float_u *)&g_1498f6a3c;
    v2 = f32_unordered(v1, 0.0f);
    if (f32_lessgreater(v1, 0.0f) || v2) {
        v3 = f32_fma((float)(int64_t)(uint64_t)*(uint32_u *)&g_14a943778, 0.001f, *(float_u *)&g_1498f6a38);
        v4 = v3 / v1;
        *(float_u *)&g_1498f6a38 = v3;
        v5 = as_f32((uint32_t)(~insert128(0x3a83126f, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32)));
        *(float_u *)&g_1498f6a34 = v5;
        if (*(uint8_t *)&g_1498f6a40 == 0) {
            v5 = 1.0f - v5;
            *(float_u *)&g_1498f6a34 = v5;
        }
    } else {
        v5 = *(float_u *)&g_1498f6a30;
        *(float_u *)&g_1498f6a34 = v5;
    }
    v6 = *(uint8_t *)&g_1490a2efc;
    if (v6 == 2) {
        if (!(v5 > 0.0f)) {
            v7 = 1.0f;
        } else if (!(1.0f > v5)) {
            v7 = 0.0f;
        } else {
            v7 = as_f32((uint32_t)as_u128(cosf(v5 * 1.5707964f)));
        }
        v8 = 1.0f - v7;
    } else {
        if (v6 != 1) {
            return;
        }
        v8 = v5 * v5 * v5;
    }
    *(float_u *)&g_1498f6a34 = v8;
    return;
}

void sub_1439efd30(void)
{
    struct s_1439efd30_32 *v1, *v3;
    float v2;

    sub_140004b40(&g_1498f6aa8);
    v1 = *(ptr_u *)&g_1498f6a10;
    if (v1 == NULL) {
        sub_144d9dab0(&g_1498f6aa8); return;
    }
    do {
        v2 = v1->f0x138_f32;
        v3 = (struct s_1439efd30_32 *)v1->f0x0_64;
        if (v2 != 0.0f) {
            sub_1439eeff0(v1->f0x8_32, v1->f0xc_32);
        }
        v1 = v3;
    } while (v1 != NULL);
    sub_144d9dab0(&g_1498f6aa8); return;
}

void sub_1439efda0(uint32_t a1)
{
    void *v1;

    *(uint32_u *)&g_1498f6a24 = a1;
    if (*(uint32_u *)&g_1498f6a44 == 0) {
        v1 = (void *)&g_1498f6a44;
    } else if (*(uint32_u *)&g_1498f6a50 == 0) {
        v1 = (void *)&g_1498f6a50;
    } else if (*(uint32_u *)&g_1498f6a5c == 0) {
        v1 = (void *)&g_1498f6a5c;
    } else if (*(uint32_u *)&g_1498f6a68 == 0) {
        v1 = (void *)&g_1498f6a68;
    } else if (*(uint32_u *)&g_1498f6a74 == 0) {
        v1 = (void *)&g_1498f6a74;
    } else if (*(uint32_u *)&g_1498f6a80 == 0) {
        v1 = (void *)&g_1498f6a80;
    } else if (*(uint32_u *)&g_1498f6a8c == 0) {
        v1 = (void *)&g_1498f6a8c;
    } else {
        if (*(uint32_u *)&g_1498f6a98 != 0) {
            return;
        }
        v1 = (void *)&g_1498f6a98;
    }
    *(uint32_u *)v1 = 2;
    return;
}

uint64_t sub_1439efe40(void)
{
    uint32_t v1;
    void *v2;

    if (*(uint32_u *)&g_1498f6a44 - 1 > 1) {
        if (*(uint32_u *)&g_1498f6a50 - 1 > 1) {
            if (*(uint32_u *)&g_1498f6a5c - 1 > 1) {
                if (*(uint32_u *)&g_1498f6a68 - 1 > 1) {
                    if (*(uint32_u *)&g_1498f6a74 - 1 > 1) {
                        if (*(uint32_u *)&g_1498f6a80 - 1 > 1) {
                            if (*(uint32_u *)&g_1498f6a8c - 1 > 1) {
                                v1 = *(uint32_u *)&g_1498f6a98 - 1;
                                if (v1 > 1) {
                                    return v1;
                                }
                                v2 = (void *)&g_1498f6a98;
                            } else {
                                v2 = (void *)&g_1498f6a8c;
                            }
                        } else {
                            v2 = (void *)&g_1498f6a80;
                        }
                    } else {
                        v2 = (void *)&g_1498f6a74;
                    }
                } else {
                    v2 = (void *)&g_1498f6a68;
                }
            } else {
                v2 = (void *)&g_1498f6a5c;
            }
        } else {
            v2 = (void *)&g_1498f6a50;
        }
    } else {
        v2 = (void *)&g_1498f6a44;
    }
    *(uint32_u *)v2 = 3;
    return (uint64_t)v2;
}

uint64_t sub_1439eff00(struct s_1439eff00_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v5, v6;
    void *v3;
    uint32_t v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x30_8;
    if (!(v1 == 2)) {
        if (v1 != 3) {
            v4 = 0x49bfe5ff;
            return sub_1439ecfb0(v4);
        }
        v5 = sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
        if (v5 == 0) {
            return 0;
        }
        v6 = sub_144f205d0(*(uint32_u *)v5);
        if (v6 == 0) {
            return 0;
        }
        v3 = (void *)(v6 + 4);
    } else {
        v2 = sub_14525a3b0(a1);
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)(v2 + 72);
    }
    v4 = *(uint32_u *)v3;
    return sub_1439ecfb0(v4);
}

void sub_1439eff70(struct s_140d10720_0 *a1)
{
    struct s_1439eff70_32 *v1;
    struct s_1439eff70_33 *v2;
    uint64_t v3;
    void *v4;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = (struct s_1439eff70_32 *)sub_140d10720(a1, 1);
    if (v1 != NULL) {
        v2 = (struct s_1439eff70_33 *)sub_1439ed020(v1->f0x8_32);
        if (v2 != NULL) {
            v3 = sub_1439eff00(sub_1404e2c40(v2->f0x4_32));
            v4 = (void *)v2 + 16;
            local_48 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_48, local_38);
            sub_1439ef050(v1, local_38, v4, v3);
        }
    }
    return;
}

void sub_1439efff0(struct s_1439efff0_0 *a1, uint64_t a2)
{
    struct s_1439efff0_32 *v1;
    struct s_1439efff0_33 *v2;
    uint8_t v3, v4, v5, v18;
    struct s_1439efff0_38 *v6;
    uint128_t v7, v9, v15, v16, v17, v20, v21, v22, v23;
    struct s_1439efff0_39 *v8;
    uint64_t v10;
    struct s_1439efff0_35 *v11;
    struct s_1439efff0_36 *v12;
    struct s_1439efff0_37 *v13;
    float v14, v24;
    uint32_t v19, v25;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[12];

    if ((a1->f0x34_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_1439efff0_32 *)sub_140d10720(a1, 1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1439efff0_33 *)sub_1439ed020(v1->f0x8_32);
    if (v2 == NULL || v2->f0x69_8 != 0) {
        return;
    }
    v3 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2));
    local_a8 = *(uint128_t *)((void *)a1 + 112);
    v4 = v3 & 7;
    sub_144dc3790(&local_a8, &local_b8);
    v5 = a1->f0x30_8;
    if (__builtin_expect(!!(v5 == 2), 1)) {
        v6 = (struct s_1439efff0_38 *)sub_14525a3b0(a1);
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v8 = (struct s_1439efff0_39 *)sub_1439ecfb0(v6->f0x48_32);
            if (v8 == NULL || v8->f0x74_8 != 0) {
                v7 = 0;
            } else {
                class_1462e6510__vf70((struct class_1462e6510 *)a1, local_88);
                v9 = *(uint32_u *)&local_88[8];
                local_b8 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_t *)((void *)a1 + 96), local_b8);
                v7 = v8->f0x70_32;
            }
        }
    } else if (v5 != 3) {
        v7 = 0;
    } else {
        v10 = sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
        if (v10 == 0) {
            v7 = 0;
        } else {
            v11 = (struct s_1439efff0_35 *)sub_144f205d0(*(uint32_u *)v10);
            if (v11 == NULL) {
                v7 = 0;
            } else {
                v12 = (struct s_1439efff0_36 *)sub_1439ecfb0(v11->f0x4_32);
                if (v12 == NULL || v12->f0x74_8 != 0) {
                    v7 = 0;
                } else {
                    v7 = v12->f0x70_32;
                    v13 = (struct s_1439efff0_37 *)sub_144e63d10(a1->f0x9c_32);
                    if (v13 != NULL) {
                        v14 = v13->f0x648_f32;
                        if (v14 != -1000000.0f) {
                            sub_1406e5a30((void *)v13 + 1600, &local_b8);
                            if (!(v13->f0x76c_f32 > 0.0f)) {
                                if (!(v13->f0x6cc_f32 > 0.0f)) goto L_b19;
                                v15 = *(uint128_t *)((void *)v13 + 1712);
                            } else {
                                v15 = *(uint128_t *)((void *)v13 + 1872);
                            }
                            local_b8 = v15;
                            goto L_b19;
                        }
                    }
                    if (v4 == 7) {
                        return;
                    }
                }
            }
        }
    }
L_b19:
    v16 = *(uint128_t *)(v4 == 7 ? (uint64_t)&local_b8 : a2);
    v17 = v_fadd32x4(v16, v_shuffle32x4(v16, v7, -1, -1, 4, -1));
    if (v1->f0x64_32 == 0) {
        v18 = 0;
        v19 = 0;
    } else {
        v20 = v_fsub32x4(v17, *(uint128_u *)((void *)v1 + 224));
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = f32_sqrt(as_f32((uint32_t)v23)) + v1->f0xf4_f32;
        v19 = as_u32(v24);
        if (1.0f > as_f32((uint32_t)v23)) goto L_b24;
        v18 = (uint32_t)v_fcmp_ole32x4(0x41800000, v23) & (uint32_t)v_fcmp_uge32x4(v23, 0x3f800000);
    }
    v25 = v1->f0x100_32;
    v1->f0x100_32 = v25 + 1;
    local_98 = v16;
    sub_1439ef1f0(v1, &local_98, v7, v25, v19, v18 & 1);
    v24 = as_f32(v19);
L_b24:
    *(uint128_t *)((void *)v1 + 208) = v17;
    v1->f0xf8_f32 = v24;
    return;
}

void sub_1439f02c0(struct s_140d10720_0 *a1)
{
    struct s_1439ef550_0 *v1;

    v1 = (struct s_1439ef550_0 *)sub_140d10720(a1, 0);
    if (v1 == NULL) {
        return;
    }
    sub_1439ef550(v1); return;
}

void sub_1439f02f0(struct s_140d10720_0 *a1, uint32_t a2)
{
    struct s_1439f02f0_32 *v1;

    v1 = (struct s_1439f02f0_32 *)sub_140d10720(a1, 0);
    if (v1 == NULL || v1->f0x64_32 == 0) {
        return;
    }
    sub_1439ef590(v1, a2); return;
}

int8_t sub_1439f0320(struct s_140d10720_0 *a1)
{
    struct s_1439ef5e0_0 *v1;

    v1 = (struct s_1439ef5e0_0 *)sub_140d10720(a1, 0);
    if (v1 != NULL) {
        sub_1439ef5e0(v1);
    }
    return v1 != NULL;
}

void *sub_1439f0350(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_1439f0350_32 *v1, *v4;
    void *v2, *v7;
    float v3, v6;
    uint64_t v5;
    uint8_t local_8c[20];
    uint128_t local_78;
    uint128_t local_68;

    *(uint64_u *)&local_8c[12] = a4;
    *(uint64_u *)&local_8c[4] = a3;
    sub_140004b40(&g_1498f6aa8);
    v1 = *(ptr_u *)&g_1498f6a10;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = 4.0f;
        v2 = NULL;
        do {
            v4 = (struct s_1439f0350_32 *)v1->f0x0_64;
            local_68 = *(uint128_t *)a2;
            local_78 = *(uint128_t *)a1;
            v5 = sub_1439ef600(v1, &local_78, &local_68, local_8c);
            if (v5 == 0) goto continue_b5;
            v6 = *(float_u *)local_8c;
            if (v3 > v6) {
                v7 = *(ptr_u *)&local_8c[12];
                *(float_u *)*(uint64_u *)&local_8c[4] = v6;
                *(ptr_u *)v7 = v1;
                v3 = v6;
                v2 = (void *)v5;
            }
        continue_b5:
            v1 = v4;
        } while (v1 != NULL);
    }
    sub_144d9dab0(&g_1498f6aa8);
    return v2;
}

void sub_1439f0430(struct s_1439f0430_0 *a1, float a2, float a3, float a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a6;
    v2 = a5;
    a1->f0x0_32 = as_u32(a2);
    a1->f0x4_32 = as_u32(a3);
    a1->f0x8_32 = as_u32(a4);
    a1->f0xc_32 = v2;
    a1->f0x10_8 = v1;
    return;
}

int32_t sub_1439f0460(struct s_1439f0460_0 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    a1->f0x14_32 = as_u32(a2);
    a1->f0x18_32 = as_u32(a3);
    a1->f0x1c_32 = as_u32(a4);
    a1->f0x20_32 = v2;
    a1->f0x24_32 = v3;
    a1->f0x28_32 = v1;
    return v1;
}

void sub_1439f0490(struct s_1439f0490_0 *a1, void *a2, void *a3)
{
    v256_t v1, v2, v3, v8, v9, v10;
    uint64_t v4;
    uint8_t v5;
    struct s_1439f0490_32 *v6;
    uint32_t v7;
    void *v11;

    if (a2 == NULL) {
        a1->f0x4_32 = 0x1ffff;
        v1 = *(v256_u *)a3;
        v2 = *(v256_u *)(a3 + 32);
        v3 = *(v256_u *)(a3 + 80);
        *(v256_u *)((void *)a1 + 80) = *(v256_u *)(a3 + 64);
        *(v256_u *)((void *)a1 + 16) = v1;
        *(v256_u *)((void *)a1 + 48) = v2;
        *(v256_u *)((void *)a1 + 96) = v3;
        a1->f0x80_8 = 1;
        v4 = 0x1ffff;
    } else {
        v5 = *(uint8_t *)(a2 + 48);
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
        v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        a1->f0x4_32 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
        v8 = *(v256_u *)a3;
        v9 = *(v256_u *)(a3 + 32);
        v10 = *(v256_u *)(a3 + 80);
        *(v256_u *)((void *)a1 + 80) = *(v256_u *)(a3 + 64);
        *(v256_u *)((void *)a1 + 16) = v8;
        *(v256_u *)((void *)a1 + 48) = v9;
        *(v256_u *)((void *)a1 + 96) = v10;
        a1->f0x80_8 = 1;
        v11 = a2 + 178;
        *(uint8_t *)v11 = *(uint8_t *)v11 | 0x40;
        v4 = a1->f0x4_32;
    }
    sub_1439f0570(v4); return;
}

void sub_1439f0570(uint32_t a1)
{
    struct s_140d10720_0 *v1;
    struct s_1439f0570_32 *v2;

    v1 = (struct s_140d10720_0 *)sub_1404e2c40(a1);
    v2 = (struct s_1439f0570_32 *)sub_140d10720(v1, 0);
    if (v2 == NULL || v2->f0x10_8 == 0) {
        sub_1439eff70(v1); return;
    }
    return;
}

void sub_1439f05b0(struct s_1439f05b0_0 *a1, uint8_t a2)
{
    a1->f0x6a_8 = a2;
    sub_1439f0570(a1->f0x4_32); return;
}

void sub_1439f05c0(struct s_1439f05c0_0 *a1)
{
    a1->f0x6b_8 = 0;
    sub_1439f0570(a1->f0x4_32); return;
}

void sub_1439f05d0(struct s_1439f05d0_0 *a1, uint8_t a2)
{
    a1->f0x6c_8 = a2;
    sub_1439f0570(a1->f0x4_32); return;
}

void sub_1439f05e0(struct s_1439f05e0_0 *a1, uint8_t a2)
{
    a1->f0x6d_8 = a2;
    sub_1439f0570(a1->f0x4_32); return;
}

void sub_1439f05f0(struct s_1439f05f0_0 *a1, uint8_t a2)
{
    a1->f0x6e_8 = a2;
    sub_1439f0570(a1->f0x4_32); return;
}

void sub_1439f0600(struct s_1439f0600_0 *a1, uint8_t a2)
{
    a1->f0x6f_8 = a2;
    sub_1439f0570(a1->f0x4_32); return;
}

void sub_1439f0610(struct s_1439f0610_0 *a1)
{
    a1->f0x70_8 = 0;
    sub_1439f0570(a1->f0x4_32); return;
}

struct s_1439f0490_0 *sub_1439f0620(void *a1, void *a2)
{
    struct s_1439f0490_0 *v1, *v3, *v4;
    uint64_t v2;

    v1 = NULL;
    v2 = 0;
    for (;;) {
        if (((v1 != NULL) | *(uint8_t *)(g_1490bc170 + v2)) != 1) {
            v1 = (void *)&g_1490bc0f0 + v2;
        } else if (sub_1404e2c40(*(uint32_u *)(g_1490bc0f4 + v2)) == (uint64_t)a1) {
            v3 = (void *)&g_1490bc0f0 + v2;
            break;
        }
        if (__builtin_expect(!!(v2 == 0x8f70), 0)) {
            v3 = NULL;
            break;
        }
        v2 = v2 + 144;
    }
    v4 = (struct s_1439f0490_0 *)(v3 != NULL ? (uint64_t)v3 : (v1 == NULL ? (uint64_t)v3 : (uint64_t)v1));
    if (v4 != NULL) {
        sub_1439f0490(v4, a1, a2);
    }
    return v4;
}
