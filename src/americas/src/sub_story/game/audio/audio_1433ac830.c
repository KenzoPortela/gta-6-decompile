#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433ac830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/scene/scene_14003a4c0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14008e720.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/renderer/renderer_14027f110.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/streaming/streaming_140313e60.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c78a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c78d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c79c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d9310.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_14081e140.h"
#include "americas/src/sub_story/game/peds/peds_140a58080.h"
#include "americas/src/sub_story/game/peds/peds_140bb07b0.h"
#include "americas/src/sub_story/game/peds/peds_140bb2440.h"
#include "americas/src/sub_story/game/task/ai_140c415f0.h"
#include "americas/src/sub_story/game/scene/scene_1410137b0.h"
#include "americas/src/sub_story/game/scene/scene_141014060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1412d2090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142019480.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142bdbd20.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8070.h"
#include "americas/src/sub_story/game/audio/audio_1433b5710.h"
#include "americas/src/sub_story/game/audio/audio_144cd4ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3cb70.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e741c0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/audio/audio_144f7bd40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/peds/peds_144fde790.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed730.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/task/ai_145312890.h"
#include "americas/src/sub_story/game/task/ai_145312be0.h"
#include "americas/src/sub_story/game/peds/peds_14531da30.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ed600.h"
#include "americas/src/sub_story/game/scene/scene_1453fe500.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/text/text_14547cdc0.h"
#include "americas/src/sub_story/game/system/system_1454817e0.h"
#include "americas/src/sub_story/game/vfx/vfx_145560210.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint128_t sub_1433ac830(uint8_t a1, uint128_t a2, void *a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    if (__builtin_expect(!!(a1 == 3 && a4 != 0), 1)) {
        v1 = *(uint128_t *)a3;
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = v_shuffle32x4(v_fmul32x4(v1, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v7 = rsqrtps(v6);
        v8 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v9 = v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v10 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v9);
        v11 = rsqrtps(v10);
        v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
        v13 = v_fmul32x4(v8, v8);
        v14 = v_fmuladd32x4(v_fmul32x4(v13, v13), v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        a2 = insert128(a2, as_u32(f32_fma(as_f32((uint32_t)v_select32x4(v8, v_fmuladd32x4(v_fneg32x4(v14), v12, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v12, v14))), -0.02f, as_f32((uint32_t)a2))), 0, 32);
    }
    return a2;
}

int8_t sub_1433ac9c0(void *a1)
{
    uint128_t v1;

    if (a1 != NULL) {
        v1 = v_fsub32x4(*(uint128_t *)(a1 + 64), *(uint128_u *)(a1 + 48));
        if (__builtin_expect(!!((uint32_t)(as_f32((uint32_t)v1) >= 1.0f) + 1 - !(as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3)) >= 1.0f) + 1 - !(as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2)) >= 1.0f) >= 2), 1)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1433aca10(struct s_1433aca10_0 *a1)
{
    void *v1;
    uint128_t v2;

    if (a1 != NULL) {
        v1 = (void *)a1->f0x20_64;
        v2 = v_fsub32x4(*(uint128_t *)(v1 + 32), *(uint128_u *)(v1 + 48));
        if (__builtin_expect(!!((uint32_t)(as_f32((uint32_t)v2) >= 1.0f) + 1 - !(as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)) >= 1.0f) + 1 - !(as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2)) >= 1.0f) >= 2), 1)) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_1433aca60(struct s_1433aca60_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1433aca60_32 *v2;
    struct s_1433aca60_33 *v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL || (a1->f0xf8_32 & 0x2004) != 8192) {
        return v1;
    }
    v2 = (struct s_1433aca60_32 *)a1->f0x48_64;
    if (__builtin_expect(!!(((v2 == NULL) | ((a1->f0x154_8 & 1) == 0)) != 0), 1)) {
        return sub_1433acb80(a1->f0x8_64);
    }
    v3 = (struct s_1433aca60_33 *)v2->f0x20_64;
    if ((uint8_t)sub_1433acaf0(v3) != 0) {
        return v1;
    }
    if (v3 == NULL) {
        v1 = 0;
    } else if (*(uint8_t *)&g_146b1a90a != 1 || v3->f0x60_64 != 0xda27c88883f52a49) {
        return sub_140c416c0(v3);
    }
    return v1;
}

int8_t sub_1433acaf0(void *a1)
{
    uint128_t v1, v2, v3;
    float v4, v5;

    if (a1 != NULL) {
        v1 = v_fsub32x4(*(uint128_t *)(a1 + 64), *(uint128_u *)(a1 + 48));
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
        v5 = as_f32(rsqrtss(as_u32(v4)));
        if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v4) & as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4)) > 0.3f) {
            if (__builtin_expect(!!(f32_min_x86(f32_min_x86(as_f32((uint32_t)v1), as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v1, v1, 2, 2, 6, 6))) > 0.1f), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_1433acb80(struct s_1433acb80_0 *a1)
{
    void *v1;
    uint128_t v2, v3, v4;
    float v5, v6;

    if (a1 != NULL) {
        v1 = (void *)a1->f0x20_64;
        v2 = v_fsub32x4(*(uint128_t *)(v1 + 32), *(uint128_u *)(v1 + 48));
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5)) > 0.3f) {
            if (__builtin_expect(!!(f32_min_x86(f32_min_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v2, v2, 2, 2, 6, 6))) > 0.1f), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_1433acc10(struct s_1433acc10_0 *a1, void *a2)
{
    uint8_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5;
    uint32_t v6;
    uint8_t local_38[32];

    v1 = a1->f0x30_8;
    if (v1 != 4 && v1 != 2) {
        return 0;
    }
    *(uint128_t *)a2 = 0;
    if ((uint8_t)sub_1430c8070(a1, 0xa36a9c96, local_38, 1) == 0) {
        v2 = 0;
    } else {
        *(uint128_t *)a2 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)&local_38[16]);
        v2 = 1;
    }
    if ((uint8_t)sub_1430c8070(a1, 0xd58b80df, local_38, 1) != 0) {
        *(uint128_t *)a2 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)&local_38[16]);
        v2 = (uint32_t)v2 + 1;
    }
    if ((uint8_t)sub_1430c8070(a1, 0x2bad7cad, local_38, 1) != 0) {
        *(uint128_t *)a2 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)&local_38[16]);
        v2 = (uint32_t)v2 + 1;
    }
    if ((uint8_t)sub_1430c8070(a1, 0x6253ea05, local_38, 1) != 0) {
        *(uint128_t *)a2 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)&local_38[16]);
        v2 = (uint32_t)v2 + 1;
    }
    if ((uint8_t)sub_1430c8070(a1, 0xcfe89a24, local_38, 1) != 0) {
        *(uint128_t *)a2 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)&local_38[16]);
        v2 = (uint32_t)v2 + 1;
    }
    if ((uint8_t)sub_1430c8070(a1, 0x964aa6e9, local_38, 1) != 0) {
        *(uint128_t *)a2 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)&local_38[16]);
        v2 = (uint32_t)v2 + 1;
    }
    if ((uint8_t)sub_1430c8070(a1, 0xacbd0d17, local_38, 1) != 0) {
        *(uint128_t *)a2 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)&local_38[16]);
        v2 = (uint32_t)v2 + 1;
    }
    if ((uint8_t)sub_1430c8070(a1, 0xc8f4d07e, local_38, 1) != 0) {
        *(uint128_t *)a2 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)&local_38[16]);
        v2 = (uint32_t)v2 + 1;
    }
    if ((uint8_t)sub_1430c8070(a1, 0xa888fdda, local_38, 1) != 0) {
        *(uint128_t *)a2 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)&local_38[16]);
        v2 = (uint32_t)v2 + 1;
    }
    if ((uint8_t)sub_1430c8070(a1, 0x1eb75f3d, local_38, 1) == 0) {
        if ((uint32_t)v2 == 0) {
            return 0;
        }
    } else {
        *(uint128_t *)a2 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)&local_38[16]);
        v2 = (uint32_t)v2 + 1;
    }
    if ((uint32_t)v2 == 10 || (uint32_t)v2 == 6) {
        v3 = (uint128_t)as_u32((float)(int32_t)v2);
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = rcpps(v4);
        *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v5, v4, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5), *(uint128_u *)a2);
        v6 = (v2 & 0xffffffffffffff00) | 1;
    } else {
        v6 = 0;
    }
    return v6;
}

int8_t sub_1433ace40(struct s_1433ace40_0 *a1, void *a2, void *a3, void *a4, uint8_t a5)
{
    uint64_t v1, v7, v22, v132;
    uint8_t v2;
    bool v3;
    v256_t v4;
    void *v5;
    uint128_t v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131;
    uint32_t v9, v10;
    uint8_t local_2b8[44];
    uint8_t local_28c[132];
    uint8_t local_208[40];
    uint8_t local_1d8[144];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[32];

    v1 = sub_144dd1230(a1->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x30_8;
    v3 = ((uint32_t)((uint64_t)v2 - 2) & 0xfffffffd) == 0;
    if (v2 == 4 || v2 == 2) {
        v4 = *(v256_u *)&g_14614f7a0;
        *(ptr_u *)&local_28c[36] = a3;
        *(ptr_u *)&local_28c[44] = a4;
        v5 = (void *)(v1 + 16);
        *(uint8_t *)&local_28c[20] = v3;
        *(uint64_u *)&local_28c[4] = v1;
        v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(v256_u *)local_108 = v4;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        do {
            if ((uint8_t)sub_1430c8070(a1, *(uint32_u *)(g_1463fa790 + v7), local_108, 1) == 0) goto continue_b8;
            v11 = *(uint128_t *)(a2 + 16);
            v12 = *(uint128_t *)(a2 + 32);
            v13 = *(uint128_t *)(a2 + 48);
            v14 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v11, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_108[16]);
            v15 = (uint32_t)v14;
            v16 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)a2, v13);
            *(ptr_u *)local_1d8 = local_28c;
            *(uint32_u *)local_28c = 0;
            *(uint128_u *)&local_1d8[8] = 0;
            v17 = v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v16));
            v18 = v_shuffle32x4(v17, v13, 0, 1, 2, 7);
            v19 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6), v18));
            v20 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
            v21 = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v13), 0, 1, 2, 7);
            v22 = (uint64_t)local_2b8 + (v7 << 2) + 272;
            *(uint128_t *)v22 = v21;
            v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)local_208 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v21);
            *(uint64_u *)&local_208[16] = 0x3e4ccccd00000002;
            *(uint128_u *)&local_208[24] = 0;
            *(uint128_u *)&local_1d8[24] = 0;
            *(uint64_u *)&local_1d8[40] = 0;
            if ((uint32_t)sub_1453325c0(v5, local_208, local_1d8) != 0) {
                v24 = *(uint32_u *)local_28c;
                v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                *(uint128_t *)&local_28c[116] = v25;
                *(uint128_t *)v22 = v_shuffle32x4(v21, *(uint128_u *)&local_28c[116], 0, 1, 6, 3);
                v8 = insert128(v25, as_u32(as_f32((uint32_t)v25) + as_f32((uint32_t)v8)), 0, 32);
                v9 = v9 + 1;
            }
            v10 = v10 + 1;
        continue_b8:
            v7 = v7 + 4;
        } while (v7 != 24);
        a3 = *(ptr_u *)&local_28c[36];
        a4 = *(ptr_u *)&local_28c[44];
        if (__builtin_expect(!!((*(uint8_t *)&local_28c[20] & (((v10 ^ 6) | (v9 ^ 6)) == 0)) == 1), 1)) {
            v26 = *(uint128_t *)&local_1d8[112];
            v27 = *(uint128_t *)&local_1d8[80];
            v28 = *(uint128_t *)&local_1d8[48];
            v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v30 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v29, v29, 1, 3), v26);
            *(uint128_t *)&local_28c[4] = v30;
            v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v32 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v31, v31, 1, 3), v27);
            v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v34 = v_fsub32x4(v32, v30);
            v35 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v33, v33, 1, 3), v28);
            v36 = v_fsub32x4(v35, v30);
            v37 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v40 = v_shuffle32x4(v_fmul32x4(v36, v34), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v43 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
            v44 = rsqrtps(v43);
            v45 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v46 = v_fmul32x4(v45, v45);
            *(uint64_u *)&local_28c[84] = 0x7fffffff7fffffff;
            *(uint64_u *)&local_28c[92] = 0x7fffffff7fffffff;
            v47 = v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v48 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v47);
            v49 = v_fmuladd32x4(v_fmul32x4(v46, v46), v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v50 = rsqrtps(v48);
            v51 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v48) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v48);
            v52 = *(uint128_t *)a2;
            *(uint128_t *)&local_28c[52] = v52;
            if (__builtin_expect(!!(0.00017453292f > as_f32((uint32_t)v_select32x4(v45, v_fmuladd32x4(v_fneg32x4(v49), v51, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v51, v49)))), 1)) {
                v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                v56 = rsqrtps(v55);
                v57 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v52);
                v58 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7)), v_shuffle32x4(v57, v57, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 7), v_shuffle32x4(v36, v36, 1, 2, 4, 7)));
                v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                v62 = rsqrtps(v61);
                v63 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v58);
            } else {
                v64 = v_fsub32x4(v32, v35);
                v65 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7)), v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_shuffle32x4(v64, v64, 2, 0, 5, 7)));
                v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                v69 = rsqrtps(v68);
                v63 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v65);
            }
            *(uint128_t *)&local_28c[20] = v32;
            *(uint128_t *)&local_28c[100] = v35;
            *(uint64_u *)&local_28c[68] = 0x8000000080000000;
            *(uint64_u *)&local_28c[76] = 0x8000000080000000;
            v70 = v_shuffle32x4(v_fmul32x4(v63, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)))) {
                v63 = v63 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v72 = *(uint128_t *)&local_1d8[128];
            v73 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v72, v72, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v74 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v73, v73, 1, 3), v72);
            v75 = *(uint128_t *)&local_1d8[96];
            v76 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v75, v75, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v77 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v76, v76, 1, 3), v75);
            v78 = *(uint128_t *)&local_1d8[64];
            v79 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v78, v78, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v80 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v79, v79, 1, 3), v78);
            v81 = v_fsub32x4(v77, v74);
            v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            v84 = v_fsub32x4(v80, v74);
            v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
            v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
            v87 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)));
            v88 = rsqrtps(v87);
            v89 = v_shuffle32x4(v_fmul32x4(v84, v81), 0, 0, 1, 2, 7);
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v91 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v92 = v91 & *(uint128_u *)&local_28c[84];
            v93 = v_fmul32x4(v91, v91);
            v94 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v92);
            v95 = v_fmuladd32x4(v_fmul32x4(v93, v93), v_fmuladd32x4(v92, v_fmuladd32x4(v92, v_fmuladd32x4(v92, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v92, v_fmuladd32x4(v92, v_fmuladd32x4(v92, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v96 = rsqrtps(v94);
            v97 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v94) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v94);
            if (0.00017453292f > as_f32((uint32_t)v_select32x4(v91, v_fmuladd32x4(v_fneg32x4(v95), v97, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v95, v97)))) {
                v98 = *(uint128_t *)&local_28c[52];
                v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
                v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                v102 = rsqrtps(v101);
                v103 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102), v98);
                v104 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v84, v84, 2, 0, 5, 7)), v_shuffle32x4(v103, v103, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v103, v103, 2, 0, 5, 7), v_shuffle32x4(v84, v84, 1, 2, 4, 7)));
                v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
                v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                v108 = rsqrtps(v107);
                v109 = v_fmul32x4(v104, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108));
            } else {
                v110 = v_fsub32x4(v77, v80);
                v111 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v84, v84, 2, 0, 5, 7)), v_shuffle32x4(v110, v110, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v84, v84, 1, 2, 4, 7), v_shuffle32x4(v110, v110, 2, 0, 5, 7)));
                v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
                v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                v115 = rsqrtps(v114);
                v109 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115), v111);
            }
            v116 = insert128(v8, as_u32(as_f32((uint32_t)v8) * 0.16666667f), 0, 32);
            v117 = *(uint128_t *)&local_28c[4];
            v118 = v_shuffle32x4(v_fmul32x4(v109, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7)))) {
                v109 = v109 ^ *(uint128_u *)&local_28c[68];
            }
            v120 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
            v121 = v_fmul32x4(v_fadd32x4(v109, v63), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v120), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v120, v120));
            v122 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
            v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
            v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
            v125 = rsqrtps(v124);
            v126 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v124), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v125, v125), v124), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v125, v125), v121), 0x3f800000);
            v127 = rcpps(u128(0x40c0000040c00000, 0x40c0000040c00000));
            v128 = *(uint128_t *)(a2 + 48);
            local_128 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v127), u128(0x40c0000040c00000, 0x40c0000040c00000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v127, v127), v_fadd32x4(v_fadd32x4(v74, v117), v_fadd32x4(v_fadd32x4(v77, *(uint128_u *)&local_28c[20]), v_fadd32x4(v80, *(uint128_u *)&local_28c[100])))), v116, 0, 1, 4, 3);
            v129 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v128, v128, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_118 = v_fmuladd32x4(v_shuffle64x2(v129, v129, 1, 3), 0x4200000042000000, v128);
            local_148 = u128(0x3f800000, 0x0);
            local_138 = v126;
            sub_140bb07b0(local_208, &local_128, &local_138, &local_118, &local_148);
            *(uint32_u *)a3 = *(uint32_u *)&local_208[8];
            *(uint128_t *)a4 = v126;
            return 1;
        }
        v1 = *(uint64_u *)&local_28c[4];
    }
    if (a5 != 0) {
        v130 = *(uint128_t *)(a2 + 48);
        *(ptr_u *)local_1d8 = a3;
        v131 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v130, v130, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_u *)&local_1d8[8] = 0;
        *(ptr_u *)&local_1d8[24] = a4;
        *(uint128_u *)&local_1d8[32] = 0;
        *(uint128_t *)local_208 = v_fmuladd32x4(v_shuffle64x2(v131, v131, 1, 3), 0x4200000042000000, v130);
        *(uint64_u *)&local_208[16] = 0x3e4ccccd00000002;
        *(uint128_u *)&local_208[24] = 0;
        v132 = sub_1453325c0(v1 + 16, local_208, local_1d8);
        return (uint32_t)v132 != 0;
    }
    return 0;
}

void sub_1433ad8b0(struct s_1433ad8b0_0 *a1)
{
    a1->f0x8dd_8 = 1;
    return;
}

void sub_1433ad8c0(struct s_1433ad8c0_0 *a1, float a2, void *a3)
{
    a1->f0x8dc_8 = 1;
    a1->f0x8d8_32 = as_u32(a2);
    *(uint128_t *)((void *)a1 + 2240) = *(uint128_t *)a3;
    return;
}

void sub_1433ad8e0(struct s_1433ad8e0_0 *a1, void *a2)
{
    float v1;

    if (a1 != NULL) {
        v1 = a1->f0x44_f32;
        if (__builtin_expect(!!(!(0.0f > v1)), 0)) {
            *(float_u *)a2 = v1;
        }
    }
    return;
}

void sub_1433ad900(struct s_1433ad900_0 *a1, float a2)
{
    struct s_1433ad900_32 *v1;

    v1 = (struct s_1433ad900_32 *)a1->f0x198_64;
    if (v1 == NULL) {
        v1 = (struct s_1433ad900_32 *)sub_144f97130(128);
        if (v1 != NULL) {
            *(uint64_u *)v1 = 0;
            *(uint64_u *)((void *)v1 + 8) = 0x3f80000000000000;
            *(uint128_t *)((void *)v1 + 16) = 0;
            *(uint64_u *)((void *)v1 + 32) = 0x3f8000003f800000;
            *(uint64_u *)((void *)v1 + 40) = 0x3f8000003f800000;
            v1->f0x30_64 = 0x1f400000000;
            *(uint64_u *)((void *)v1 + 56) = 0xbf800000bf800000;
            *(uint64_u *)((void *)v1 + 64) = 0xbf8000003ecccccd;
            *(uint64_u *)((void *)v1 + 80) = 0;
            *(uint64_u *)((void *)v1 + 88) = 0x3f80000000000000;
            *(uint64_u *)((void *)v1 + 96) = 0;
            *(uint64_u *)((void *)v1 + 104) = 0x3f80000000000000;
            v1->f0x70_64 = 0;
            v1->f0x78_8 = 0;
        }
        a1->f0x198_64 = (uint64_t)v1;
    }
    v1->f0x44_f32 = a2 * 0.017453292f;
    return;
}

int32_t sub_1433ad9b0(struct s_1433ad9b0_0 *a1, float a2, struct s_1433ad9b0_2 *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint64_t a9)
{
    uint64_t r13;
    uint128_t v1, v6, v7, v9, v10, v11, v15, v16, v21, v22, v23, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55, v57, v59, v60;
    void *v2, *v62;
    uint64_t v3, v12, v18, v20, v25, v58, v65, v66;
    int8_t v4, v8, v13;
    int32_t v5, v14, v17, v24, v63;
    float v19, v27, v54, v56, v64;
    struct s_1433ad9b0_33 *v26;
    struct s_1433ad9b0_34 *v28;
    struct s_1433ad9b0_35 *v29;
    struct s_1433ad9b0_36 *v30;
    struct s_1433ad9b0_37 *v31;
    uint16_t v61;
    struct s_1433ad9b0_38 *v67;
    struct s_1433ad9b0_39 *v68;
    uint8_t local_14d;
    uint32_t local_14c;
    uint8_t local_148[32];
    uint8_t local_128[64];

    v1 = *(uint128_t *)a3;
    v2 = (void *)a9;
    if (v2 != NULL) {
        *(uint8_t *)v2 = 0;
    }
    if (a1->f0x1e_16 == 0) {
        v3 = 0;
    } else {
        v4 = a7;
        v5 = (r13 & 0xffffffffffffff00) | a8;
        local_14c = 0xffffffff;
        v6 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v4 ^ 1;
        local_14d = v8;
        *(uint64_u *)&local_128[32] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_128[40] = 0x7fffffff7fffffff;
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_fmul32x4(v_fmul32x4(v1, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint128_t *)&local_128[16] = v11;
        v12 = 32;
        v13 = v8;
        v14 = ((uint64_t)(uint32_t)a4 & 0xffffffffffffff00) | ((uint8_t)a4 ^ 1);
        v15 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v16 = 0x7f7fffff;
        v17 = 0;
        v18 = 0;
        v19 = 3.4028235e38f;
        do {
            v20 = a1->f0x0_64 + v12;
            v21 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a3, *(uint128_u *)(v20 + 16)), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            if (a6 != 0) {
                v24 = *(uint32_u *)v20;
                v25 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v24 << 4);
                if (*(uint16_u *)(v25 + 8) == (uint16_t)(v24 >> 16)) {
                    v26 = *(ptr_u *)v25;
                    if (v26 != NULL && (v26->f0xfb_8 & 0x40) != 0) {
                        v23 = 0x3f800000;
                    }
                }
            }
            v27 = *(float_u *)(v20 - 24);
            if ((!(as_f32((uint32_t)v23) > 0.1f) | v13) != 0) {
                if (!(as_f32((uint32_t)v23) > 0.1f)) goto continue_b28;
            } else {
                v28 = (struct s_1433ad9b0_34 *)sub_14540d1f0(*(uint32_u *)v20);
                if ((((uint64_t)v28 == a5) | (v28 == NULL)) == 0) {
                    v29 = (struct s_1433ad9b0_35 *)v28->f0x38_64;
                    v14 = v14;
                    if (__builtin_expect(!!(v29 != NULL), 1)) {
                        v30 = (struct s_1433ad9b0_36 *)v29->f0x8_64;
                        if (v30 != NULL) {
                            v31 = (struct s_1433ad9b0_37 *)v30->f0x20_64;
                            if (v31 != NULL) {
                                v32 = *(uint128_t *)((void *)v29 + 96);
                                v33 = *(uint128_t *)((void *)v29 + 80);
                                v34 = *(uint128_t *)((void *)v29 + 112);
                                v35 = a3->f0x0_32;
                                v36 = a3->f0x8_32;
                                v37 = v_shuffle32x4(v33, v34, 0, 4, 1, 5);
                                v38 = v_shuffle32x4(v32, 0, 0, 4, 1, 5);
                                v39 = a3->f0x4_32;
                                v40 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v33, v34, 2, 6, 3, 7), v_shuffle32x4(v32, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v37, v38, 2, 6, 3, 7), v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v37, v38, 0, 4, 1, 5), v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
                                v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                                v44 = rsqrtps(v43);
                                v45 = v_fcmp_olt32x4(0, v43);
                                v46 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44);
                                v47 = v_select32x4(v45, v_fmul32x4(v46, v40), u128(0x3f80000000000000, 0x3f800000));
                                *(uint128_t *)local_128 = v47;
                                VCALL(v31, 20)(v31, local_128, local_148, v37);
                                v48 = v31->f0x2c_32;
                                *(uint128_t *)&local_128[48] = *(uint128_t *)local_148;
                                v49 = v_select32x4(v45, v_fmul32x4(v46, v40 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f80000000000000, 0x3f800000));
                                *(uint128_t *)local_128 = v49;
                                VCALL(v31, 20)(v31, local_128, local_148);
                                v50 = v31->f0x2c_32;
                                v51 = v_fmul32x4(v40, v_fadd32x4(v_fmuladd32x4(v47, v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)&local_128[48]), v_fmuladd32x4(v_fneg32x4(v49), v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fneg32x4(*(uint128_u *)local_148))));
                                v15 = *(uint128_t *)&local_128[32];
                                v11 = *(uint128_t *)&local_128[16];
                                goto L_b18;
                            }
                        }
                    }
                    *(uint64_u *)local_148 = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_148[8] = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_148[16] = 0xff7fffffff7fffff;
                    *(uint64_u *)&local_148[24] = 0xff7fffffff7fffff;
                    sub_144f412b0(v28, local_148);
                    v51 = v_fmul32x4(v11, v_fsub32x4(*(uint128_t *)&local_148[16], *(uint128_u *)local_148));
                L_b18:
                    v52 = v_shuffle32x4(v51, 0, 0, 1, 2, 7);
                    v5 = v5;
                    v13 = local_14d;
                    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)) & v15)) >= 0.15f)) goto continue_b28;
                }
            }
            v54 = v27 - a2;
            v55 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, as_f32((uint32_t)v23))), 0, 32));
            v56 = as_f32((uint32_t)v55) + as_f32((uint32_t)((uint128_t)as_u32(v54) & v15));
            v57 = insert128(v55, as_u32(v56), 0, 32);
            if ((!(v27 > a2) | (uint8_t)v14) == 0) {
                v58 = sub_14540d1f0(*(uint32_u *)(a1->f0x0_64 + v12));
                v59 = insert128(v55, as_u32(v56 * 1.3f), 0, 32);
                if (v58 != a5) {
                    v57 = v59;
                }
            }
            v60 = v_select32x4(insert128(v57, (uint32_t)-(int32_t)!(as_f32((uint32_t)v57) <= as_f32((uint32_t)v16)), 0, 32), v16, v57);
            v17 = as_f32((uint32_t)v16) >= as_f32((uint32_t)v57) ? (uint32_t)v18 : v17;
            if (!(0.0f > v54)) {
                v16 = v60;
            } else if ((uint8_t)v5 == 0) {
                v16 = v60;
            } else if (!(v19 >= as_f32((uint32_t)v57))) {
                v16 = v60;
            } else {
                local_14c = v18;
                v19 = as_f32((uint32_t)v57);
                v16 = v60;
            }
        continue_b28:
            v61 = a1->f0x1e_16;
            v18 = v18 + 1;
            v12 = v12 + 64;
        } while (v18 < v61);
        v62 = (void *)a9;
        v63 = local_14c;
        v3 = (uint8_t)v5 == 0 ? v17 : (v63 == -1 ? v17 : v63);
        if (((v61 == 0) | (v62 == NULL)) != 0) {
            return v3;
        }
        v64 = *(float_u *)(a1->f0x0_64 + (v3 << 6) + 8);
        v65 = 0;
        v66 = 0;
        do {
            v67 = (struct s_1433ad9b0_38 *)sub_14540d1f0(*(uint32_u *)(a1->f0x0_64 + v65 + 32));
            if (v67 == NULL) goto continue_b36;
            if (__builtin_expect(!!((uint8_t)sub_144e8f2f0(v67, &g_149a9dcc0) == 0), 1)) {
                v68 = (struct s_1433ad9b0_39 *)v67->f0x20_64;
                if (v68 == NULL || v68->f0x60_64 != 0x4b50ae52a7ea1e29) goto continue_b36;
            }
            if (0.5f > as_f32((uint32_t)((uint128_t)as_u32(v64 - *(float_u *)(a1->f0x0_64 + v65 + 8)) & v15))) {
                *(uint8_t *)v62 = 1;
                return v3;
            }
        continue_b36:
            v66 = v66 + 1;
            v65 = v65 + 64;
        } while (v66 < a1->f0x1e_16);
    }
    return v3;
}

float sub_1433adf70(struct s_1433adf70_0 *a1)
{
    if (a1 == NULL) {
        return 0.4f;
    }
    return as_f32(a1->f0x40_32);
}

void sub_1433adf90(struct s_1433adf90_0 *a1, float a2)
{
    struct s_1433adf90_32 *v1;

    v1 = (struct s_1433adf90_32 *)a1->f0x198_64;
    if (v1 == NULL) {
        v1 = (struct s_1433adf90_32 *)sub_144f97130(128);
        if (v1 != NULL) {
            *(uint64_u *)v1 = 0;
            *(uint64_u *)((void *)v1 + 8) = 0x3f80000000000000;
            *(uint128_t *)((void *)v1 + 16) = 0;
            *(uint64_u *)((void *)v1 + 32) = 0x3f8000003f800000;
            *(uint64_u *)((void *)v1 + 40) = 0x3f8000003f800000;
            v1->f0x30_64 = 0x1f400000000;
            *(uint64_u *)((void *)v1 + 56) = 0xbf800000bf800000;
            *(uint64_u *)((void *)v1 + 64) = 0xbf8000003ecccccd;
            *(uint64_u *)((void *)v1 + 80) = 0;
            *(uint64_u *)((void *)v1 + 88) = 0x3f80000000000000;
            *(uint64_u *)((void *)v1 + 96) = 0;
            *(uint64_u *)((void *)v1 + 104) = 0x3f80000000000000;
            v1->f0x70_64 = 0;
            v1->f0x78_8 = 0;
        }
        a1->f0x198_64 = (uint64_t)v1;
    }
    v1->f0x40_32 = as_u32(a2);
    return;
}

int8_t sub_1433ae030(struct s_1433ae030_0 *a1, struct s_1433ae260_1 *a2, struct s_1433ae4d0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint8_t a11)
{
    void *v1, *v2, *v5, *v14, *v19;
    struct s_1433ae030_32 *v3;
    uint8_t v4, v18;
    float v6, v9;
    uint128_t v7, v10, v11, v12, v13;
    v256_t v8;
    uint64_t v15, v17;
    struct s_1433ae030_34 *v16;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[48];

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (struct s_1433ae030_32 *)a5;
    *(uint8_t *)v1 = 0;
    *(uint64_u *)v2 = 0xffffffff00000000;
    if (!(a1->f0x8dc_8 != 1)) {
        *(uint32_u *)a4 = a1->f0x8d8_32;
        *(uint128_t *)v3 = *(uint128_t *)((void *)a1 + 2240);
        v18 = 1;
    } else {
        v4 = a11;
        v5 = (void *)a8;
        v6 = *(float_u *)(a10 + 56) - *(float_u *)a9;
        v7 = sub_1433adf70(*(uint64_u *)(a1->f0x8b0_64 + 408));
        v8 = *(v256_u *)a3;
        v9 = v6 + as_f32((uint32_t)v7);
        *(v256_u *)&local_88[16] = *(v256_u *)((void *)a3 + 16);
        *(v256_u *)local_88 = v8;
        if (!(v4 == 0)) {
            v12 = *(uint32_u *)v5;
            v13 = *(uint128_t *)&local_88[16];
            local_a8 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v11 = v_shuffle32x4(v13, local_a8, 0, 1, 6, 3);
        } else {
            v10 = *(uint128_t *)&local_88[16];
            local_98 = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0);
            v11 = v_shuffle32x4(v10, local_98, 0, 1, 6, 3);
        }
        v14 = (void *)a6;
        *(uint128_t *)&local_88[16] = v11;
        v15 = sub_1433ae260(a1, a2, local_88, a4, v3, v14, v9, v4);
        v16 = (struct s_1433ae030_34 *)a1->f0x8b0_64;
        if ((v16->f0x1a2_8 & 0x40) != 0) {
            v17 = sub_1433ae4d0(a1, a2, a3, local_88, a4, v3, v5, a9, (uint8_t)v15);
            if (((uint8_t)v17 | (uint8_t)v15) != 0) {
                v18 = 1;
                goto L_b13;
            }
            v16 = (struct s_1433ae030_34 *)a1->f0x8b0_64;
        } else {
            v18 = 1;
            if ((uint8_t)v15 != 0) goto L_b13;
        }
        if ((v16->f0x1d8_8 & 2) != 0) {
            *(uint32_u *)a4 = v16->f0x1b8_32;
            *(uint128_t *)v3 = *(uint128_t *)((void *)v16 + 368);
            *(uint64_u *)v14 = *(uint64_u *)(a1->f0x8b0_64 + 432);
            v19 = (void *)a7;
            *(uint8_t *)v19 = 1;
            v18 = 1;
        } else {
            v18 = 0;
        }
    L_b13:
        if (0.1f > v3->f0x8_f32) {
            *(uint64_u *)v3 = 0;
            *(uint64_u *)((void *)v3 + 8) = 0x3f800000;
        }
    }
    return v18;
}

int32_t sub_1433ae260(struct s_1433ae260_0 *a1, struct s_1433ae260_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8)
{
    void *v1, *v2, *v4, *v15;
    struct s_1433ae260_32 *v3;
    uint64_t v5, v6, v7, v11, v12, v13, v14, v16, v17, v18;
    int32_t v8, v9;
    uint8_t v10;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a6;
    v2 = (void *)a5;
    if (__builtin_expect(!!(a2->f0x30_8 == 3), 0)) {
        if ((uint8_t)class_1462e6510__vf107((struct class_1462e6510 *)a2) == 0) {
            v3 = (struct s_1433ae260_32 *)a1->f0x8b0_64;
            if ((v3->f0x1d8_8 & 2) != 0) {
                if ((v3->f0x1a2_8 & 0x40) != 0) {
                    if (v3->f0x1b0_32 == 0) {
                        sub_144e71130(a1->f0x18_32);
                        a1->f0x1e_16 = 0;
                        a1->f0x20_32 = 0;
                        v4 = (void *)a1->f0x0_64;
                        if (v4 == NULL) {
                            return 0;
                        }
                        memset(v4, 0, (uint32_t)a1->f0x1c_16 << 6);
                        if (a1->f0x1c_16 == 0) {
                            return 0;
                        }
                        v5 = 0;
                        v6 = 42;
                        do {
                            v5 = v5 + 1;
                            v7 = a1->f0x0_64 + v6;
                            *(uint64_u *)(v7 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v7 = 0;
                            *(uint16_u *)(v7 - 2) = 0xffff;
                            v6 = v6 + 64;
                        } while (v5 < a1->f0x1c_16);
                        return 0;
                    }
                }
                *(uint32_u *)a4 = v3->f0x1b8_32;
                *(uint128_t *)v2 = *(uint128_t *)((void *)v3 + 368);
                *(uint64_u *)v1 = *(uint64_u *)(a1->f0x8b0_64 + 432);
                v8 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
                goto L_b10;
            }
        }
    }
    v9 = a7;
    v10 = a8;
    if (a1->f0x20_32 != 4 || a1->f0x1e_16 == 0) {
        local_58 = *(uint128_t *)(a3 + 16);
        v8 = (uint32_t)sub_1433ae8f0(a1, a2, &local_58, a4, v2, v1, v9, v10, v10);
    } else {
        if (v10 == 0) {
            v11 = a1->f0x8a0_64;
            local_48 = u128(0x3f800000, 0x0);
            v12 = (uint32_t)sub_1433ad9b0(a1, v9, &local_48, 1, v11, 0, 0, 0, 0);
        } else {
            v12 = 0;
        }
        v13 = v12 << 6;
        v14 = a1->f0x0_64 + v13;
        *(uint32_u *)a4 = *(uint32_u *)(v14 + 8);
        *(uint128_t *)v2 = *(uint128_t *)(v14 + 48);
        *(uint64_u *)v1 = *(uint64_u *)(a1->f0x0_64 + v13 + 32);
        a1->f0x8a0_64 = sub_14540d1f0(*(uint32_u *)(a1->f0x0_64 + v13 + 32));
        v8 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
    }
L_b10:
    sub_144e71130(a1->f0x18_32);
    a1->f0x1e_16 = 0;
    a1->f0x20_32 = 0;
    v15 = (void *)a1->f0x0_64;
    if (v15 == NULL) {
        return v8;
    }
    memset(v15, 0, (uint32_t)a1->f0x1c_16 << 6);
    if (a1->f0x1c_16 == 0) {
        return v8;
    }
    v16 = 0;
    v17 = 42;
    for (;;) {
        v16 = v16 + 1;
        v18 = a1->f0x0_64 + v17;
        *(uint64_u *)(v18 - 10) = 0xffffffff00000000;
        *(uint8_t *)v18 = 0;
        *(uint16_u *)(v18 - 2) = 0xffff;
        if (v16 >= a1->f0x1c_16) {
            return v8;
        }
        v17 = v17 + 64;
    }
}

int32_t sub_1433ae4d0(struct s_1433ae4d0_0 *a1, struct s_1433ae4d0_1 *a2, struct s_1433ae4d0_2 *a3, struct s_1433ae4d0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9)
{
    uint64_t v1, v7, v33, v37, v54;
    uint8_t v2, v5, v27, v31, v34;
    uint128_t v3, v4, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53;
    bool v6;
    float v8;
    uint32_t v28, v29;
    void *v30, *v32, *v35, *v36;
    uint32_t local_120;
    uint32_t local_11c;
    uint128_t local_118;
    uint8_t local_108[64];
    uint128_t local_c8;
    uint8_t local_b8[48];

    local_120 = 0;
    local_118 = u128(0x3f800000, 0x0);
    v1 = sub_144dd1230(a2->f0x9c_32);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)((void *)a3 + 16);
        *(ptr_u *)local_b8 = &local_120;
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_u *)&local_b8[8] = 0;
        *(ptr_u *)&local_b8[24] = &local_118;
        *(uint128_u *)&local_b8[32] = 0;
        *(uint128_t *)local_108 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
        *(uint64_u *)&local_108[16] = 0x3e4ccccd00000001;
        *(uint128_u *)&local_108[24] = 0;
        v2 = (uint32_t)sub_1453325c0(v1 + 16, local_108, local_b8) != 0;
    }
    v5 = a2->f0x30_8;
    v6 = ((uint32_t)((uint64_t)v5 - 2) & 0xfffffffd) != 0;
    if (v5 == 4 || v5 == 2) {
        *(uint128_t *)local_108 = 0;
        v7 = sub_1433acc10(a2, local_108);
        if ((uint8_t)v7 == 0) {
            v8 = 0.0f;
        } else {
            v9 = *(uint128_t *)a3;
            v10 = a3->f0xc_32;
            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v12 = *(uint128_t *)((void *)a3 + 16);
            v13 = *(uint128_t *)((void *)a3 + 32);
            v14 = v_fadd32x4(v9, v9);
            v15 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
            v16 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
            v17 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
            v18 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
            v19 = v_fmuladd32x4(v16, v14, v_fmul32x4(v17, v11));
            v20 = v_fmuladd32x4(v_fneg32x4(v11), v18, v_fmul32x4(v15, v14));
            v21 = v_fmuladd32x4(v_fneg32x4(v18), v16, v_fneg32x4(v_fmuladd32x4(v15, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v23 = *(uint32_u *)local_108;
            v24 = *(uint32_u *)&local_108[4];
            v25 = *(uint32_u *)&local_108[8];
            v26 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v21, v_shuffle32x4(v19, v20, 0, 5, 2, 3), 4, 5, 2, 3), v13), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v19, v_shuffle32x4(v20, v21, 0, 5, 2, 3), 4, 5, 2, 3), v13), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v20, v_shuffle32x4(v21, v19, 0, 5, 2, 3), 4, 5, 2, 3), v13), v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v12))));
            v8 = as_f32((uint32_t)v_shuffle64x2(v26, v26, 1, 2));
        }
        v27 = (uint8_t)v7 ^ 1;
    } else {
        v27 = 1;
        v8 = 0.0f;
    }
    if (v2 == 0) {
        v28 = 0;
    } else {
        v29 = local_120;
        v30 = (void *)a6;
        v31 = a9;
        v32 = (void *)a5;
        local_c8 = local_118;
        v33 = sub_1433ae8d0(v32, v30, v29, &local_c8, v31);
        v28 = v33;
        v34 = (uint8_t)v33 ^ 1;
        if ((v27 | v34) == 0) {
            v35 = (void *)a7;
            v36 = (void *)a8;
            v37 = a1->f0x8b0_64 + 472;
            *(uint8_t *)v37 = *(uint8_t *)v37 | 1;
            *(float_u *)v35 = v8;
            *(float_u *)v36 = a3->f0x18_f32 - v8;
        }
        if ((v27 | (v6 | v34)) == 0) {
            v38 = *(uint128_t *)((void *)a4 + 16);
            v39 = *(uint128_t *)a4;
            v40 = a4->f0xc_32;
            v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
            local_11c = v29;
            v42 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
            v43 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
            v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v45 = v_fmuladd32x4(v_shuffle64x2(v44, v44, 1, 3), 0x4200000042000000, v38);
            v46 = v_fadd32x4(v39, v39);
            v47 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
            v48 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
            v49 = v_fmuladd32x4(v43, v46, v_fmul32x4(v47, v41));
            v50 = v_fmuladd32x4(v_fneg32x4(v41), v48, v_fmul32x4(v42, v46));
            v51 = v_fmuladd32x4(v_fneg32x4(v48), v43, v_fneg32x4(v_fmuladd32x4(v42, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)local_108 = v_shuffle32x4(v50, v_shuffle32x4(v51, v49, 0, 5, 2, 3), 4, 5, 2, 3);
            v52 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v53 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v52, v52), v45));
            v54 = v_truncsats32to16x4(v_ftosi_rtz32x4(v53));
            *(uint128_t *)&local_108[48] = v_shuffle32x4(v_shuffle32x4(v45, v_fmuladd32x4(v_fneg32x4(v53), u128(0x4200000042000000, 0x4200000042000000), v45), 4, 5, 2, 3), ((uint128_t)v54 << 64) | v54, 0, 1, 2, 4);
            *(uint128_t *)&local_108[16] = v_shuffle32x4(v_shuffle32x4(v50, v51, 0, 5, 2, 3), v49, 0, 1, 6, -1);
            *(uint128_t *)&local_108[32] = v_shuffle32x4(v_shuffle32x4(v49, v50, 0, 5, 2, 3), v51, 0, 1, 6, -1);
            *(uint128_t *)local_b8 = *(uint128_t *)v30;
            if ((uint8_t)sub_1433ace40(a2, local_108, &local_11c, local_b8, 0) != 0) {
                *(uint32_u *)a5 = local_11c;
                *(uint128_t *)v30 = *(uint128_t *)local_b8;
            }
        }
    }
    return v28;
}

int8_t sub_1433ae8d0(void *a1, void *a2, float a3, void *a4, uint8_t a5)
{
    uint8_t v1;

    v1 = !(a3 > *(float_u *)a1) & a5;
    if (v1 == 0) {
        *(float_u *)a1 = a3;
        *(uint128_t *)a2 = *(uint128_t *)a4;
    }
    return v1 ^ 1;
}

int8_t sub_1433ae8f0(struct s_1433ae8f0_0 *a1, struct s_145312890_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8, uint8_t a9)
{
    uint8_t v1;
    uint16_t v2;
    void *v3, *v4;
    int32_t v5;
    uint64_t v6, v7, v8, v9;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a9;
    local_48 = *(uint128_t *)a3;
    sub_145312890(a1, a2, &local_48, 1, v1);
    v2 = a1->f0x1e_16;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return v2 != 0;
    }
    v3 = (void *)a6;
    v4 = (void *)a5;
    if (a8 == 0) {
        v5 = a7;
        v6 = a1->f0x8a0_64;
        local_38 = u128(0x3f800000, 0x0);
        v7 = (uint32_t)sub_1433ad9b0(a1, v5, &local_38, 1, v6, 0, 0, 0, 0);
    } else {
        v7 = 0;
    }
    v8 = v7 << 6;
    v9 = a1->f0x0_64 + v8;
    *(uint32_u *)a4 = *(uint32_u *)(v9 + 8);
    *(uint128_t *)v4 = *(uint128_t *)(v9 + 48);
    *(uint64_u *)v3 = *(uint64_u *)(a1->f0x0_64 + v8 + 32);
    a1->f0x8a0_64 = sub_14540d1f0(*(uint32_u *)(a1->f0x0_64 + v8 + 32));
    return v2 != 0;
}

void sub_1433ae9f0(struct s_1433ae9f0_0 *a1, struct s_1433ae9f0_1 *a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v2, v4, v6, v8, v10, v17, v18;
    uint64_t v3, v7, v9, v11;
    uint8_t v5;
    struct s_140315fb0_0 *v12;
    uint128_t v13, v14, v15, v16;
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d8;
    uint8_t local_c8[60];
    uint8_t local_88[60];

    v1 = *(uint32_u *)(a1->f0x8b0_64 + 416);
    if ((uint8_t)sub_14529a9c0(v1, 21) != 0) {
        return;
    }
    v2 = a5;
    v3 = a6;
    if ((uint8_t)sub_14529a9c0(v1, 1) == 0) {
        v4 = v1;
    } else {
        sub_1433aed40(a1, a2, a3, a4, v2, v3, 0x34c53e77, 0);
        v4 = *(uint32_u *)(a1->f0x8b0_64 + 416);
    }
    if ((uint8_t)sub_14529a9c0(v4, 12) == 0) {
        if ((uint8_t)sub_14529a9c0(v4, 0) == 0) {
            v5 = 0;
            goto L_b6;
        }
    }
    sub_1433aed40(a1, a2, a3, a4, v2, v3, 0x3ec3bb37, 0xbad1f873);
    v6 = *(uint32_u *)(a1->f0x8b0_64 + 416);
    v7 = sub_14529a9c0(v6, 7);
    v4 = v6;
    v5 = (uint8_t)v7 ^ 1;
L_b6:
    if ((uint8_t)sub_14529a9c0(v4, 13) == 0) {
        if ((uint8_t)sub_14529a9c0(v4, 0) == 0) goto L_b9;
    }
    sub_1433aed40(a1, a2, a3, a4, v2, v3, 0xafce3373, 0xb0cf01c3);
    v8 = *(uint32_u *)(a1->f0x8b0_64 + 416);
    v9 = sub_14529a9c0(v8, 7);
    v4 = v8;
    v5 = (uint8_t)v9 ^ 1;
L_b9:
    if ((uint8_t)sub_14529a9c0(v4, 14) == 0) {
        if ((uint8_t)sub_14529a9c0(v4, 0) == 0) goto L_b12;
    }
    sub_1433aed40(a1, a2, a3, a4, v2, v3, 0xa49bbd43, 0x3331f5d7);
    v10 = *(uint32_u *)(a1->f0x8b0_64 + 416);
    v11 = sub_14529a9c0(v10, 7);
    v4 = v10;
    v5 = (uint8_t)v11 ^ 1;
L_b12:
    if ((uint8_t)sub_14529a9c0(v4, 15) == 0) {
        if ((uint8_t)sub_14529a9c0(v4, 0) == 0) {
            if (v5 != 0) goto L_b17;
            return;
        }
    }
    sub_1433aed40(a1, a2, a3, a4, v2, v3, 0xb35aba83, 0x81d2d8be);
    if ((uint8_t)sub_14529a9c0(*(uint32_u *)(a1->f0x8b0_64 + 416), 7) != 0) {
        return;
    }
L_b17:
    v12 = (struct s_140315fb0_0 *)sub_14531ddb0(a2->f0x9c_32);
    if (v12 != NULL) {
        sub_1433af920(local_88, a2, 0x6686685c);
        v13 = *(uint32_u *)&local_88[48];
        v14 = *(uint32_u *)&local_88[52];
        v15 = *(uint32_u *)&local_88[56];
        v16 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(a4 + 32), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(a4 + 16), v_fmuladd32x4(*(uint128_t *)a4, v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(a4 + 48))));
        local_dc = 0x3f800000;
        local_e0 = 0x3dcccccd;
        sub_1433afb30(a1->f0x8b0_64, &local_dc, &local_e0);
        v17 = local_dc;
        *(uint64_u *)local_c8 = 0x6686685c0000000d;
        v18 = local_e0;
        *(uint32_u *)&local_c8[8] = 0x1ffff;
        *(v256_u *)&local_c8[12] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_c8[44] = 0;
        *(uint32_u *)&local_c8[56] = 0xbf800000;
        local_d8 = v16;
        *(uint32_u *)&local_c8[48] = v17;
        *(uint32_u *)&local_c8[52] = v18;
        sub_14027f110(local_c8, &local_d8);
        sub_1451d3090(v12, local_c8);
    }
    return;
}

void sub_1433aed40(struct s_1433aed40_0 *a1, struct s_1433aed40_1 *a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    uint64_t v1, v16, v64, v65;
    uint32_t v2, v3, v115;
    uint128_t v4, v6, v7, v8, v9, v10, v13, v15, v19, v20, v22, v23, v24, v25, v28, v29, v30, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v66, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v149, v150, v151, v152;
    bool v5;
    void *v11, *v12, *v14, *v18;
    float v17, v21, v26, v27, v31, v47, v62, v63, v67, v68, v89, v90;
    uint8_t local_22d;
    uint8_t local_22c[60];
    uint32_t local_1ec;
    uint8_t local_1e8[96];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[16];
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = sub_14531ddb0(a2->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = a7;
    v3 = a8;
    *(uint64_u *)&local_22c[52] = v1;
    sub_1433af920(local_1e8, a2, v2);
    v4 = *(uint128_t *)&local_1e8[48];
    v5 = v3 == 0;
    if (__builtin_expect(!!(v5), 0)) {
        v6 = v4;
    } else {
        sub_1433af920(local_128, a2, v3);
        v6 = *(uint128_t *)&local_128[48];
    }
    v7 = (uint32_t)v6;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = v_shuffle32x4(v6, v6, 1, 1, 5, 5);
    v10 = v_shuffle32x4(v6, v6, 2, 2, 6, 6);
    v11 = a4 + 48;
    v12 = a4 + 16;
    v13 = v_fmuladd32x4(v10, *(uint128_u *)(a3 + 32), v_fmuladd32x4(v9, *(uint128_u *)(a3 + 16), v_fmuladd32x4(v8, *(uint128_t *)a3, *(uint128_u *)(a3 + 48))));
    v14 = a4 + 32;
    v15 = v_fmuladd32x4(v10, *(uint128_u *)v14, v_fmuladd32x4(v9, *(uint128_u *)v12, v_fmuladd32x4(v8, *(uint128_t *)a4, *(uint128_u *)v11)));
    local_178 = u128(0x3f800000, 0x0);
    v16 = sub_1433afb90(a1, v2);
    v17 = as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2)) + *(float_u *)v16;
    *(uint64_u *)local_148 = v15;
    local_22d = 0;
    local_138 = u128(0x3f800000, 0x0);
    *(float_u *)&local_148[8] = v17;
    *(uint32_u *)&local_148[12] = (uint32_t)(v15 >> 96);
    sub_1433afe40(a1, &local_188, local_148, &local_138, a2, &local_178, &local_22d);
    if (local_22d != 1) {
        return;
    }
    v18 = (void *)a6;
    *(uint128_t *)&local_22c[4] = v4;
    *(uint128_t *)&local_22c[20] = v_shuffle64x2(v13, v13, 1, 2);
    v19 = local_178;
    v20 = *(uint128_t *)v18;
    v21 = *(float_u *)(g_146170210 + ((uint64_t)v5 << 2));
    v22 = v_shuffle32x4(v_fmul32x4(v20, v19), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7)), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_shuffle32x4(v19, v19, 2, 0, 5, 7)));
    v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v25) > -1.0f)) {
        v26 = 3.1415927f;
    } else if (!(1.0f > as_f32((uint32_t)v25))) {
        v26 = 0.0f;
    } else {
        v26 = as_f32((uint32_t)as_u128(acosf(v25)));
    }
    v27 = v21 * v26;
    *(uint64_u *)&local_1e8[64] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_1e8[72] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_1e8[80] = 0x100000001;
    *(uint64_u *)&local_1e8[88] = 0x100000001;
    *(uint64_u *)&local_22c[36] = 0x8000000080000000;
    *(uint64_u *)&local_22c[44] = 0x8000000080000000;
    v28 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = as_f32((uint32_t)v_select32x4(insert128(0x3f5f66f3, (uint32_t)-(int32_t)(0.87266463f < as_f32(as_u32(v27) & 0x7fffffff)), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v27 < 0.0f), u128(0xbf5f66f3bf5f66f3, 0xbf5f66f3bf5f66f3), u128(0x3f5f66f33f5f66f3, 0x3f5f66f33f5f66f3)), (uint128_t)as_u32(v27)));
    v32 = (uint128_t)as_u32(v31 * 0.31830987f);
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = (uint128_t)as_u32(v31 * 0.5f);
    v35 = (v33 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v36 = v_ftosi_rtz32x4(v_fadd32x4(v33, v35));
    v37 = v_sitof32x4(v36);
    v38 = v_fmuladd32x4(v37, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v37, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v34, v34, 0, 0, 0, 0)));
    v39 = v_fmul32x4(v38, v38);
    v40 = v_fmuladd32x4(v_fmul32x4(v39, v38), v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v38);
    v41 = v36 & u128(0x100000001, 0x100000001);
    v42 = v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v43 = v_select32x4(v_eq32x4(v41, 0), v40, v42);
    v44 = v_select32x4(v_sub32x4(0, v41), v40, v42);
    v45 = v_select32x4(v_eq32x4(v_sub32x4(v36, v_eq32x4(v35, v35)) & u128(0x200000002, 0x200000002), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000));
    v46 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v36 & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(0, v30) & v_fmul32x4(rsqrtps(v30), v24)), v45, 0, 1, 2, 7);
    if (v5) {
        v47 = 0.0f;
    } else {
        v48 = *(uint128_t *)a4;
        v49 = *(uint128_t *)v11;
        v50 = *(uint128_t *)&local_22c[4];
        v51 = *(uint128_t *)v12;
        v52 = *(uint128_t *)v14;
        v53 = (uint32_t)v50;
        v54 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
        v55 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
        v56 = v_fadd32x4(v_fmuladd32x4(v52, v10, v_fmuladd32x4(v51, v9, v_fmuladd32x4(v48, v8, v49))), v_fmuladd32x4(v_fneg32x4(v52), v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v51, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmuladd32x4(v48, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v49)))));
        v57 = v_fmuladd32x4(v_fneg32x4(v55), v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7), v54));
        v58 = v_fadd32x4(v57, v57);
        v59 = v_fadd32x4(v56, v_fadd32x4(v_fmuladd32x4(v55, v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v54))), v_fmuladd32x4(v_fneg32x4(v58), v_shuffle32x4(v45, v45, 1, 1, 3, 3), v_fneg32x4(v56))));
        v47 = as_f32((uint32_t)v_shuffle64x2(v59, v59, 1, 2));
    }
    v60 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v15, local_188), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v47 + *(float_u *)&local_22c[20] - (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))) + as_f32(a5));
    v63 = *(float_u *)(*(uint64_u *)(sub_144e63d10(a2->f0x9c_32) + 2344) + 40) * -0.4f;
    v64 = sub_1433b0250(a1, v2);
    v65 = sub_1433b0500(a1, v2);
    v66 = *(uint128_t *)v64;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v66, 0)) & 7) == 0) {
        *(uint64_u *)v64 = 0;
        *(uint64_u *)((void *)v64 + 8) = 0x3f800000;
        v66 = u128(0x3f800000, 0x0);
    }
    v67 = f32_max_x86(v63, v62);
    local_1ec = 0x3dcccccd;
    *(uint32_u *)local_22c = 0x3f800000;
    sub_1433afb30(a1->f0x8b0_64, &local_1ec, local_22c);
    v68 = as_f32(local_1ec);
    if (__builtin_expect(!!(!(v68 > 0.0f)), 0)) {
        v69 = u128(0x3f800000, 0x0);
    } else {
        v70 = *(uint128_t *)v65;
        v71 = v_fmul32x4(v46, v70);
        *(uint128_t *)&local_22c[20] = v70;
        v72 = *(uint128_t *)&local_22c[36];
        v73 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        v75 = v74 ^ v72;
        v76 = v_fmax_x86_32x4(v75, v74);
        *(uint128_t *)&local_22c[4] = v75;
        v77 = rcpps(v76);
        v78 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v76), v76, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v79 = rsqrtps(v78);
        v80 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v78) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v78);
        v81 = v_fmul32x4(v80, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v76, v77, u128(0xbf800000bf800000, 0xbf800000bf800000))), v77, v77));
        v82 = rcpps(v81);
        v83 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v81 & *(uint128_u *)&local_1e8[64]);
        v84 = v_select32x4(v83, v_fmuladd32x4(v_fmuladd32x4(v81, v82, u128(0xbf800000bf800000, 0xbf800000bf800000)), v82, v_fneg32x4(v82)), v81);
        v85 = v_fmul32x4(v84, v84);
        v86 = v_fmul32x4(v85, v85);
        v87 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v86, v86), v84), v_fmuladd32x4(v85, v_fmuladd32x4(v85, v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v85, v84), v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v83 & ((v81 & v72) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v84)));
        v88 = v80 ^ v72;
        v89 = *(float_u *)v16;
        v90 = f32_min_x86(*(float_u *)&g_14abbef4c / v68, 1.0f);
        v91 = *(uint128_t *)&local_22c[4];
        v92 = (uint128_t)as_u32(1.0f - v90);
        v93 = v_shuffle32x4((uint128_t)as_u32(v90), (uint128_t)as_u32(v90), 0, 0, 0, 0);
        v94 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v74, v91), v_select32x4(v_fcmp_olt32x4(v88, v80), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v76, v76 ^ v72), v_fadd32x4(v87, v_select32x4(v_fcmp_olt32x4(v80, v88), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v87)), v_shuffle32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v93, 0, 4, 1, 5));
        v95 = v_fround_rne32x4(v_fmul32x4(v94, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v96 = v_fmuladd32x4(v95, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v94);
        v97 = v_fmul32x4(v96, v96);
        v98 = v_fmuladd32x4(v97, v_fmuladd32x4(v97, v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v99 = rcpps(v80);
        v100 = *(uint128_t *)&local_22c[20];
        v101 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v95) & *(uint128_u *)&local_1e8[80], 0), v_fmul32x4(v96, v98), v_fmuladd32x4(v_fneg32x4(v96), v98, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v80, v99, u128(0xbf800000bf800000, 0xbf800000bf800000))), v99, v99));
        v102 = v_shuffle32x4(v101, v101, 1, 1, 5, 5);
        v103 = (uint32_t)v101;
        v104 = v_fmuladd32x4(v46, v_select32x4(v_fcmp_olt32x4(v74, v91), v102 ^ *(uint128_u *)&local_22c[36], v102), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v100));
        v105 = v_fmul32x4(v104, v104);
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        v108 = rsqrtps(v107);
        v67 = f32_fma(v90, v67 - v89, v89);
        v69 = v_fmuladd32x4(v93, v_fsub32x4(u128(0x3f800000, 0x0), v66), v66);
        v46 = v_select32x4(v_fcmp_oeq32x4(v80, v88), v100, v_fmul32x4(v104, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108)));
    }
    *(float_u *)v16 = v67;
    *(uint128_t *)v65 = v46;
    *(uint128_t *)v64 = v69;
    v109 = *(uint128_t *)a4;
    v110 = *(uint128_t *)v12;
    v111 = *(uint128_t *)v14;
    if (!v5) {
        v112 = *(uint32_u *)&local_1e8[48];
        v113 = *(uint32_u *)&local_1e8[52];
        v114 = *(uint32_u *)&local_1e8[56];
        v15 = v_fmuladd32x4(v111, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmuladd32x4(v110, v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_fmuladd32x4(v109, v_shuffle32x4(v112, v112, 0, 0, 0, 0), *(uint128_u *)v11)));
    }
    v115 = *(uint32_u *)local_22c;
    *(uint32_u *)local_128 = 13;
    *(uint32_u *)&local_128[8] = 0x1ffff;
    *(v256_u *)&local_128[12] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[44] = 0;
    *(uint32_u *)&local_128[56] = 0xbf800000;
    *(uint32_u *)&local_128[4] = v2;
    *(float_u *)&local_128[48] = v68;
    local_158 = v_fadd32x4(v_fmul32x4(v69, v_shuffle32x4((uint128_t)as_u32(v67), (uint128_t)as_u32(v67), 0, 0, 0, 0)), v15);
    *(uint32_u *)&local_128[52] = v115;
    sub_14027f110(local_128, &local_158);
    v116 = *(uint32_u *)local_1e8;
    v117 = *(uint32_u *)&local_1e8[4];
    v118 = *(uint32_u *)&local_1e8[8];
    v119 = *(uint32_u *)&local_1e8[24];
    v120 = *(uint32_u *)&local_1e8[40];
    v121 = *(uint32_u *)&local_1e8[16];
    v122 = v_fmuladd32x4(v111, v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_fmuladd32x4(v110, v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_fmul32x4(v109, v_shuffle32x4(v116, v116, 0, 0, 0, 0))));
    v123 = *(uint32_u *)&local_1e8[20];
    v124 = *(uint32_u *)&local_1e8[32];
    v125 = v_fmuladd32x4(v111, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fmuladd32x4(v110, v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_fmul32x4(v109, v_shuffle32x4(v121, v121, 0, 0, 0, 0))));
    v126 = *(uint32_u *)&local_1e8[36];
    v127 = v_fmuladd32x4(v111, v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_fmuladd32x4(v110, v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_fmul32x4(v109, v_shuffle32x4(v124, v124, 0, 0, 0, 0))));
    v128 = v_shuffle32x4(v127, v_shuffle32x4(v122, v125, 0, 5, 2, 3), 4, 5, 2, 3);
    v129 = v_shuffle32x4(v_shuffle32x4(v122, v125, 4, 5, 2, 3), v127, 0, 5, 2, 3);
    v130 = v_shuffle32x4(v129, v129, 1, 2, 4, 4);
    v131 = v_fadd32x4(v_shuffle32x4(v128, v128, 2, 0, 5, 6), v_shuffle32x4(v128, v128, 1, 2, 4, 5));
    v132 = v_fadd32x4(v131, v_shuffle32x4(v128, v128, 0, 1, 6, 4));
    v133 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v128, v131), v132, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v134 = rsqrtps(v133);
    v135 = v_shuffle32x4(v125, v125, 1, 1, 5, 5);
    v136 = v_shuffle32x4(v127, v127, 2, 2, 6, 6);
    v137 = v_shuffle32x4(v_shuffle32x4(v125, v127, 4, 5, 2, 3), v122, 2, 0, 5, 4);
    v138 = (uint32_t)v122;
    v139 = v_shuffle32x4(v138, v138, 0, 0, 0, 0);
    v140 = v_fadd32x4(v130, v137);
    v141 = v_fsub32x4(v137, v130);
    v142 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v134, v134), v133), u128(0x3f0000003f000000, 0x3f0000003f000000)), v134, v134), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v143 = v_shuffle32x4(v140, v141, 4, 1, 2, 3);
    v144 = v_shuffle32x4(v140, v141, 0, 5, 2, 3);
    v145 = (uint32_t)v142;
    v146 = (uint32_t)v46;
    v147 = (uint32_t)v_fcmp_olt32x4(0, v132);
    v148 = v_select32x4(v_shuffle32x4(v147, v147, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v142, v142, 3, 3, 7, 7), v_shuffle32x4(v141, v133, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v139, v136) & v_fcmp_olt32x4(v135, v136), v_fmul32x4(v_shuffle32x4(v142, v142, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v140, v141, 1, 0, 6, 6), v133, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v139, v135), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v144, v144, 1, 2), v133, 0, 5, 2, 3), v_shuffle32x4(v142, v142, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v145, v145, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v143, v143, 0, 2, 5, 4), v133, 4, 1, 2, 3)))));
    v149 = v148 ^ *(uint128_u *)&local_22c[36];
    v150 = v_shuffle32x4(v149, v148, 0, 5, 2, 7);
    v151 = v_shuffle32x4(v149, v148, 4, 1, 2, 7);
    v152 = v_fmuladd32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_shuffle32x4(v151, v151, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_shuffle64x2(v148, v149, 1, 2), v_fmuladd32x4(v_shuffle32x4(v146, v146, 0, 0, 0, 0), v_shuffle32x4(v150, v150, 3, 2, 5, 4), v_fmul32x4(v148, v_shuffle32x4(v46, v46, 3, 3, 7, 7)))));
    if ((~v_fcmp_olt32x4(v152 & *(uint128_u *)&local_1e8[64], u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        local_168 = v152;
        sub_1412d2560(local_128, &local_168);
    }
    sub_1451d3090(*(uint64_u *)&local_22c[52], local_128);
    return;
}

void sub_1433af920(void *a1, struct s_1433af920_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v6, v12, v14, v16;
    void *v3;
    struct s_1433af920_32 *v4;
    bool v7, v13, v18, v22;
    uint64_t v8, v11;
    int32_t v9;
    uint8_t v10;
    uint64_t v15, v17, v19, v20, v21;
    v256_t v23;
    uint128_t v24, v25;
    uint32_t local_6c;
    uint8_t local_68[8];

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   != 0) {
        sub_14006e840(VCALL(a2, 21)(a2), local_68, a3);
        if (*(uint8_t *)local_68 != 0) {
            v1 = *(uint32_u *)&local_68[4];
            if (v1 != -1) {
                v2 = a2->f0x9c_32;
                local_6c = v1;
                v3 = (void *)sub_144d9fa40(v2);
                v4 = (struct s_1433af920_32 *)sub_144db7870(v3);
                v5 = v4->f0x90_32;
                for (;;) {
                    if (__builtin_expect(!!((v5 & 0x1ff0000) == 0), 1)) {
                        v6 = atomic_cas32((uint64_t)&v4->f0x90_32, v5, v5 + 1);
                        v7 = v5 == v6;
                        if (v5 != v6) {
                            v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                            continue;
                        }
                        v8 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39d98 << 1) * 3 + 1;
                        v9 = 0xff000000;
                        do {
                            v10 = *(uint8_t *)(v3 + ((v9 >> 24) + v8) + 24);
                            v9 = v9 + 16777216;
                        } while (v10 == 30);
                        sub_142bdbd20(*(uint64_u *)(v3 + ((uint64_t)v10 << 3) + 160), local_68);
                        sub_1453fe500(local_68, local_6c, a1);
                        sub_144e2aa90(local_68);
                        sub_140323580((void *)v4 + 144);
                        return;
                    }
                    v11 = v5;
                    v12 = atomic_cas32((uint64_t)&v4->f0x90_32, v5, v5 + 256);
                    v13 = v5 == v12;
                    if (v5 != v12) {
                        v5 = v13 ? v11 : (uint64_t)v12;
                        continue;
                    }
                    v14 = ((uint32_t)v4->f0x98_64 >> 7) & 0xffffff;
                    if (v14 != 0) {
                        v15 = v4->f0x98_64;
                        v16 = v14;
                        for (;;) {
                            if (__builtin_expect(!!(v15 < 4294967296), 0)) {
                                pause();
                                v15 = v4->f0x98_64;
                            } else {
                                v17 = atomic_cas64((uint64_t)&v4->f0x98_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                                v18 = v15 == v17;
                                v19 = v18 ? v15 : v17;
                                if (v15 == v19) goto L_b20;
                                v15 = v19;
                            }
                            if (v16 == 1) break;
                            v16 = v16 - 1;
                        }
                    }
                    v20 = v4->f0x98_64;
                    do {
                        *(uint64_u *)local_68 = v20;
                        for (; v20 <= 4294967295; v20 = *(uint64_u *)local_68) {
                            if ((uint8_t)sub_140006180((void *)v4 + 152, 1, local_68) != 0) goto L_b20;
                        }
                        v21 = atomic_cas64((uint64_t)&v4->f0x98_64, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                        v22 = v20 == v21;
                        v20 = v22 ? v20 : v21;
                    } while (*(uint64_u *)local_68 != (uint64_t)v20);
                L_b20:
                    v5 = v11;
                }
            }
        }
    }
    v23 = *(v256_u *)((void *)a2 + 64);
    *(v256_u *)(a1 + 16) = *(v256_u *)((void *)a2 + 80);
    *(v256_u *)a1 = v23;
    v24 = *(uint128_t *)((void *)a2 + 112);
    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(a1 + 48) = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
    return;
}

void sub_1433afb30(struct s_1433afb30_0 *a1, void *a2, void *a3)
{
    struct s_1433afb30_32 *v1;
    float v2, v3;

    v1 = (struct s_1433afb30_32 *)a1->f0x198_64;
    if (v1 != NULL) {
        v2 = v1->f0x38_f32;
        if (v2 >= 0.0f) {
            *(float_u *)a2 = v2;
        }
        v3 = v1->f0x3c_f32;
        if (v3 >= 0.0f) {
            *(float_u *)a3 = v3;
        }
    }
    if ((uint8_t)sub_14529a9c0(a1->f0x1a0_32, 8) != 0) {
        *(uint32_u *)a2 = 0;
    }
    return;
}

void *sub_1433afb90(struct s_1433afb90_0 *a1, int32_t a2)
{
    struct s_1433afb90_32 *v1;

    v1 = (struct s_1433afb90_32 *)a1->f0x8b8_64;
    if (a2 < -1285899645) {
        if (a2 == -1533297341) {
            if (v1 == NULL) {
                v1 = (struct s_1433afb90_32 *)sub_144f97130(208);
                if (v1 != NULL) {
                    v1->f0x0_64 = 0;
                    v1->f0x70_32 = 0;
                    *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v1 + 48) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v1 + 80) = v256(0, 0, 0, 0);
                    *(uint64_u *)((void *)v1 + 128) = 0;
                    *(uint64_u *)((void *)v1 + 136) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 144) = 0;
                    *(uint64_u *)((void *)v1 + 152) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 160) = 0;
                    *(uint64_u *)((void *)v1 + 168) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 176) = 0;
                    *(uint64_u *)((void *)v1 + 184) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 192) = 0;
                    *(uint64_u *)((void *)v1 + 200) = 0x3f80000000000000;
                }
                a1->f0x8b8_64 = (uint64_t)v1;
            }
            return (void *)v1 + 108;
        }
        if (a2 == -1345440909) {
            if (v1 == NULL) {
                v1 = (struct s_1433afb90_32 *)sub_144f97130(208);
                if (v1 != NULL) {
                    v1->f0x0_64 = 0;
                    v1->f0x70_32 = 0;
                    *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v1 + 48) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v1 + 80) = v256(0, 0, 0, 0);
                    *(uint64_u *)((void *)v1 + 128) = 0;
                    *(uint64_u *)((void *)v1 + 136) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 144) = 0;
                    *(uint64_u *)((void *)v1 + 152) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 160) = 0;
                    *(uint64_u *)((void *)v1 + 168) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 176) = 0;
                    *(uint64_u *)((void *)v1 + 184) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 192) = 0;
                    *(uint64_u *)((void *)v1 + 200) = 0x3f80000000000000;
                }
                a1->f0x8b8_64 = (uint64_t)v1;
            }
            return (void *)v1 + 104;
        }
    } else {
        if (a2 == -1285899645) {
            if (v1 == NULL) {
                v1 = (struct s_1433afb90_32 *)sub_144f97130(208);
                if (v1 != NULL) {
                    v1->f0x0_64 = 0;
                    v1->f0x70_32 = 0;
                    *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v1 + 48) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v1 + 80) = v256(0, 0, 0, 0);
                    *(uint64_u *)((void *)v1 + 128) = 0;
                    *(uint64_u *)((void *)v1 + 136) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 144) = 0;
                    *(uint64_u *)((void *)v1 + 152) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 160) = 0;
                    *(uint64_u *)((void *)v1 + 168) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 176) = 0;
                    *(uint64_u *)((void *)v1 + 184) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 192) = 0;
                    *(uint64_u *)((void *)v1 + 200) = 0x3f80000000000000;
                }
                a1->f0x8b8_64 = (uint64_t)v1;
            }
            return (void *)v1 + 112;
        }
        if (a2 == 1053014839) {
            if (v1 == NULL) {
                v1 = (struct s_1433afb90_32 *)sub_144f97130(208);
                if (v1 != NULL) {
                    v1->f0x0_64 = 0;
                    v1->f0x70_32 = 0;
                    *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v1 + 48) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v1 + 80) = v256(0, 0, 0, 0);
                    *(uint64_u *)((void *)v1 + 128) = 0;
                    *(uint64_u *)((void *)v1 + 136) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 144) = 0;
                    *(uint64_u *)((void *)v1 + 152) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 160) = 0;
                    *(uint64_u *)((void *)v1 + 168) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 176) = 0;
                    *(uint64_u *)((void *)v1 + 184) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 192) = 0;
                    *(uint64_u *)((void *)v1 + 200) = 0x3f80000000000000;
                }
                a1->f0x8b8_64 = (uint64_t)v1;
            }
            return (void *)v1 + 100;
        }
    }
    if (v1 == NULL) {
        v1 = (struct s_1433afb90_32 *)sub_144f97130(208);
        if (v1 != NULL) {
            v1->f0x0_64 = 0;
            *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v1 + 48) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v1 + 80) = v256(0, 0, 0, 0);
            v1->f0x70_32 = 0;
            *(uint64_u *)((void *)v1 + 128) = 0;
            *(uint64_u *)((void *)v1 + 136) = 0x3f80000000000000;
            *(uint64_u *)((void *)v1 + 144) = 0;
            *(uint64_u *)((void *)v1 + 152) = 0x3f80000000000000;
            *(uint64_u *)((void *)v1 + 160) = 0;
            *(uint64_u *)((void *)v1 + 168) = 0x3f80000000000000;
            *(uint64_u *)((void *)v1 + 176) = 0;
            *(uint64_u *)((void *)v1 + 184) = 0x3f80000000000000;
            *(uint64_u *)((void *)v1 + 192) = 0;
            *(uint64_u *)((void *)v1 + 200) = 0x3f80000000000000;
        }
        a1->f0x8b8_64 = (uint64_t)v1;
    }
    return (void *)v1 + 96;
}

void sub_1433afe40(struct s_1433afe40_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v3, v13;
    struct s_1433afe40_32 *v2;
    uint32_t v4;
    uint64_t v5, v14, v19, v22, v23;
    v256_t v6, v7, v8, v9, v10, v11;
    void *v12, *v15, *v20, *v21;
    struct s_1433afe40_36 *v16;
    float v17, v18;
    uint64_t local_e40;
    uint64_t local_e38;
    uint8_t local_e30[37];
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint8_t local_dd8[16];
    uint8_t local_dc8[1264];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = *(uint128_t *)a4;
    v2 = (struct s_1433afe40_32 *)a5;
    local_e38 = a2;
    local_e40 = (uint64_t)a3;
    v3 = v_fadd32x4(v1, *(uint128_u *)a3);
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1451ae520(local_dc8);
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8d8, local_dc8, 1264);
    } else {
        v4 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 2;
            if (v4 >= 257) {
                *(uint32_u *)&local_8d8[32] = v4;
            }
            memcpy(local_8b0, &local_dc8[40], v5);
            *(uint32_u *)&local_8d8[36] = v4;
        }
        v6 = *(v256_u *)&local_dc8[1064];
        v7 = *(v256_u *)&local_dc8[1141];
        v8 = *(v256_u *)&local_dc8[1128];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_dc8[1096];
        v9 = *(v256_u *)&local_dc8[1184];
        *(v256_u *)&local_8b0[1101] = v7;
        *(v256_u *)&local_8b0[1088] = v8;
        *(v256_u *)&local_8b0[1024] = v6;
        v10 = *(v256_u *)&local_dc8[1216];
        *(v256_u *)local_438 = v9;
        v11 = *(v256_u *)&local_dc8[1232];
        *(v256_u *)&local_438[32] = v10;
        *(v256_u *)&local_438[48] = v11;
    }
    *(v256_u *)&local_dc8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_dc8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dc8[32] = 0xffffffff00000000;
    *(ptr_u *)local_e30 = local_dc8;
    *(ptr_u *)local_8d8 = local_438;
    *(uint16_u *)&local_dc8[40] = 0xffff;
    *(uint128_u *)&local_e30[8] = 0;
    *(uint64_u *)&local_e30[24] = 0x1ffffffff;
    *(uint32_u *)&local_e30[32] = 0;
    *(uint8_t *)&local_e30[36] = 0;
    v12 = (void *)sub_144febb80(local_8d8);
    local_e08 = v_fmuladd32x4(v1, u128(0xc1200000c1200000, 0xc1200000c1200000), v3);
    local_df8 = v3;
    sub_1451ae4b0(v12, &local_df8, &local_e08);
    *(ptr_u *)&local_438[376] = local_e30;
    sub_144f65500(*(uint64_u *)local_8d8, local_dc8, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_e30;
    *(uint64_u *)local_dd8 = 0;
    *(ptr_u *)&local_dd8[8] = (void *)sub_140313e60;
    ((void (*)(FD_ANYARGS))sub_1451ae490)(local_8d8, local_dd8, 1);
    sub_1405c78d0(a1, v2, local_8d8);
    *(uint64_u *)&local_8b0[1096] = sub_1405c79c0(a1->f0x8b0_64, v2, 0, a1->f0x8a8_64);
    *(uint64_u *)&local_8b0[1104] = sub_1405c78a0(v2->f0x30_8);
    ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(VCALL(v2, 31)(v2), 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v13);
    *(uint32_u *)&local_8b0[1120] = v13;
    v14 = sub_1400d0610(local_8d8, 0);
    v15 = (void *)a7;
    if (v15 != NULL) {
        *(uint8_t *)v15 = v14;
    }
    v16 = (struct s_1433afe40_36 *)local_e40;
    local_de8 = *(uint128_t *)a4;
    v17 = v16->f0x8_f32;
    v18 = as_f32((uint32_t)sub_1433adf70(*(uint64_u *)(a1->f0x8b0_64 + 408))) + v17;
    v19 = sub_1433ad9b0(local_e30, v18, &local_de8, 0, 0, 0, 0, 0, 0);
    if ((uint8_t)v14 != 0) {
        v20 = (void *)a6;
        v21 = *(ptr_u *)local_e30;
        v22 = (uint32_t)v19;
        if (v20 != NULL) {
            *(uint128_t *)v20 = *(uint128_t *)(v21 + (v22 << 6) + 48);
        }
        v3 = *(uint128_t *)(v21 + (v22 << 6));
    }
    *(uint128_t *)local_e38 = v3;
    sub_144e510e0(local_e30);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v23 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v23 && v23 != 0), 0)) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(local_8d8);
    return;
}

void *sub_1433b0250(struct s_1433b0250_0 *a1, int32_t a2)
{
    struct s_1433b0250_32 *v1;

    v1 = (struct s_1433b0250_32 *)a1->f0x8b8_64;
    if (a2 < -1285899645) {
        if (a2 == -1533297341) {
            if (v1 == NULL) {
                v1 = (struct s_1433b0250_32 *)sub_144f97130(208);
                if (v1 != NULL) {
                    v1->f0x0_64 = 0;
                    v1->f0x70_32 = 0;
                    *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v1 + 48) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v1 + 80) = v256(0, 0, 0, 0);
                    *(uint64_u *)((void *)v1 + 128) = 0;
                    *(uint64_u *)((void *)v1 + 136) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 144) = 0;
                    *(uint64_u *)((void *)v1 + 152) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 160) = 0;
                    *(uint64_u *)((void *)v1 + 168) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 176) = 0;
                    *(uint64_u *)((void *)v1 + 184) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 192) = 0;
                    *(uint64_u *)((void *)v1 + 200) = 0x3f80000000000000;
                }
                a1->f0x8b8_64 = (uint64_t)v1;
            }
            return (void *)v1 + 64;
        }
        if (a2 == -1345440909) {
            if (v1 == NULL) {
                v1 = (struct s_1433b0250_32 *)sub_144f97130(208);
                if (v1 != NULL) {
                    v1->f0x0_64 = 0;
                    v1->f0x70_32 = 0;
                    *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v1 + 48) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v1 + 80) = v256(0, 0, 0, 0);
                    *(uint64_u *)((void *)v1 + 128) = 0;
                    *(uint64_u *)((void *)v1 + 136) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 144) = 0;
                    *(uint64_u *)((void *)v1 + 152) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 160) = 0;
                    *(uint64_u *)((void *)v1 + 168) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 176) = 0;
                    *(uint64_u *)((void *)v1 + 184) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 192) = 0;
                    *(uint64_u *)((void *)v1 + 200) = 0x3f80000000000000;
                }
                a1->f0x8b8_64 = (uint64_t)v1;
            }
            return (void *)v1 + 48;
        }
    } else {
        if (a2 == -1285899645) {
            if (v1 == NULL) {
                v1 = (struct s_1433b0250_32 *)sub_144f97130(208);
                if (v1 != NULL) {
                    v1->f0x0_64 = 0;
                    v1->f0x70_32 = 0;
                    *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v1 + 48) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v1 + 80) = v256(0, 0, 0, 0);
                    *(uint64_u *)((void *)v1 + 128) = 0;
                    *(uint64_u *)((void *)v1 + 136) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 144) = 0;
                    *(uint64_u *)((void *)v1 + 152) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 160) = 0;
                    *(uint64_u *)((void *)v1 + 168) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 176) = 0;
                    *(uint64_u *)((void *)v1 + 184) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 192) = 0;
                    *(uint64_u *)((void *)v1 + 200) = 0x3f80000000000000;
                }
                a1->f0x8b8_64 = (uint64_t)v1;
            }
            return (void *)v1 + 80;
        }
        if (a2 == 1053014839) {
            if (v1 == NULL) {
                v1 = (struct s_1433b0250_32 *)sub_144f97130(208);
                if (v1 != NULL) {
                    v1->f0x0_64 = 0;
                    v1->f0x70_32 = 0;
                    *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v1 + 48) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v1 + 80) = v256(0, 0, 0, 0);
                    *(uint64_u *)((void *)v1 + 128) = 0;
                    *(uint64_u *)((void *)v1 + 136) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 144) = 0;
                    *(uint64_u *)((void *)v1 + 152) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 160) = 0;
                    *(uint64_u *)((void *)v1 + 168) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 176) = 0;
                    *(uint64_u *)((void *)v1 + 184) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 192) = 0;
                    *(uint64_u *)((void *)v1 + 200) = 0x3f80000000000000;
                }
                a1->f0x8b8_64 = (uint64_t)v1;
            }
            return (void *)v1 + 32;
        }
    }
    if (v1 == NULL) {
        v1 = (struct s_1433b0250_32 *)sub_144f97130(208);
        if (v1 != NULL) {
            v1->f0x0_64 = 0;
            *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v1 + 48) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v1 + 80) = v256(0, 0, 0, 0);
            v1->f0x70_32 = 0;
            *(uint64_u *)((void *)v1 + 128) = 0;
            *(uint64_u *)((void *)v1 + 136) = 0x3f80000000000000;
            *(uint64_u *)((void *)v1 + 144) = 0;
            *(uint64_u *)((void *)v1 + 152) = 0x3f80000000000000;
            *(uint64_u *)((void *)v1 + 160) = 0;
            *(uint64_u *)((void *)v1 + 168) = 0x3f80000000000000;
            *(uint64_u *)((void *)v1 + 176) = 0;
            *(uint64_u *)((void *)v1 + 184) = 0x3f80000000000000;
            *(uint64_u *)((void *)v1 + 192) = 0;
            *(uint64_u *)((void *)v1 + 200) = 0x3f80000000000000;
        }
        a1->f0x8b8_64 = (uint64_t)v1;
    }
    return (void *)v1 + 16;
}

void *sub_1433b0500(struct s_1433b0500_0 *a1, int32_t a2)
{
    struct s_1433b0500_32 *v1;

    v1 = (struct s_1433b0500_32 *)a1->f0x8b8_64;
    if (a2 < -1285899645) {
        if (a2 == -1533297341) {
            if (v1 == NULL) {
                v1 = (struct s_1433b0500_32 *)sub_144f97130(208);
                if (v1 != NULL) {
                    v1->f0x0_64 = 0;
                    v1->f0x70_32 = 0;
                    *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v1 + 48) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v1 + 80) = v256(0, 0, 0, 0);
                    *(uint64_u *)((void *)v1 + 128) = 0;
                    *(uint64_u *)((void *)v1 + 136) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 144) = 0;
                    *(uint64_u *)((void *)v1 + 152) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 160) = 0;
                    *(uint64_u *)((void *)v1 + 168) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 176) = 0;
                    *(uint64_u *)((void *)v1 + 184) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 192) = 0;
                    *(uint64_u *)((void *)v1 + 200) = 0x3f80000000000000;
                }
                a1->f0x8b8_64 = (uint64_t)v1;
            }
            return (void *)v1 + 176;
        }
        if (a2 == -1345440909) {
            if (v1 == NULL) {
                v1 = (struct s_1433b0500_32 *)sub_144f97130(208);
                if (v1 != NULL) {
                    v1->f0x0_64 = 0;
                    v1->f0x70_32 = 0;
                    *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v1 + 48) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v1 + 80) = v256(0, 0, 0, 0);
                    *(uint64_u *)((void *)v1 + 128) = 0;
                    *(uint64_u *)((void *)v1 + 136) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 144) = 0;
                    *(uint64_u *)((void *)v1 + 152) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 160) = 0;
                    *(uint64_u *)((void *)v1 + 168) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 176) = 0;
                    *(uint64_u *)((void *)v1 + 184) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 192) = 0;
                    *(uint64_u *)((void *)v1 + 200) = 0x3f80000000000000;
                }
                a1->f0x8b8_64 = (uint64_t)v1;
            }
            return (void *)v1 + 160;
        }
    } else {
        if (a2 == -1285899645) {
            if (v1 == NULL) {
                v1 = (struct s_1433b0500_32 *)sub_144f97130(208);
                if (v1 != NULL) {
                    v1->f0x0_64 = 0;
                    v1->f0x70_32 = 0;
                    *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v1 + 48) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v1 + 80) = v256(0, 0, 0, 0);
                    *(uint64_u *)((void *)v1 + 128) = 0;
                    *(uint64_u *)((void *)v1 + 136) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 144) = 0;
                    *(uint64_u *)((void *)v1 + 152) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 160) = 0;
                    *(uint64_u *)((void *)v1 + 168) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 176) = 0;
                    *(uint64_u *)((void *)v1 + 184) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 192) = 0;
                    *(uint64_u *)((void *)v1 + 200) = 0x3f80000000000000;
                }
                a1->f0x8b8_64 = (uint64_t)v1;
            }
            return (void *)v1 + 192;
        }
        if (a2 == 1053014839) {
            if (v1 == NULL) {
                v1 = (struct s_1433b0500_32 *)sub_144f97130(208);
                if (v1 != NULL) {
                    v1->f0x0_64 = 0;
                    v1->f0x70_32 = 0;
                    *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v1 + 48) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v1 + 80) = v256(0, 0, 0, 0);
                    *(uint64_u *)((void *)v1 + 128) = 0;
                    *(uint64_u *)((void *)v1 + 136) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 144) = 0;
                    *(uint64_u *)((void *)v1 + 152) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 160) = 0;
                    *(uint64_u *)((void *)v1 + 168) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 176) = 0;
                    *(uint64_u *)((void *)v1 + 184) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v1 + 192) = 0;
                    *(uint64_u *)((void *)v1 + 200) = 0x3f80000000000000;
                }
                a1->f0x8b8_64 = (uint64_t)v1;
            }
            return (void *)v1 + 144;
        }
    }
    if (v1 == NULL) {
        v1 = (struct s_1433b0500_32 *)sub_144f97130(208);
        if (v1 != NULL) {
            v1->f0x0_64 = 0;
            *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v1 + 48) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v1 + 80) = v256(0, 0, 0, 0);
            v1->f0x70_32 = 0;
            *(uint64_u *)((void *)v1 + 128) = 0;
            *(uint64_u *)((void *)v1 + 136) = 0x3f80000000000000;
            *(uint64_u *)((void *)v1 + 144) = 0;
            *(uint64_u *)((void *)v1 + 152) = 0x3f80000000000000;
            *(uint64_u *)((void *)v1 + 160) = 0;
            *(uint64_u *)((void *)v1 + 168) = 0x3f80000000000000;
            *(uint64_u *)((void *)v1 + 176) = 0;
            *(uint64_u *)((void *)v1 + 184) = 0x3f80000000000000;
            *(uint64_u *)((void *)v1 + 192) = 0;
            *(uint64_u *)((void *)v1 + 200) = 0x3f80000000000000;
        }
        a1->f0x8b8_64 = (uint64_t)v1;
    }
    return (void *)v1 + 128;
}

void sub_1433b07b0(struct s_1433b07b0_0 *a1, struct s_1433b07b0_1 *a2, struct s_1433b07b0_2 *a3)
{
    struct s_1433b07b0_32 *v1, *v111;
    uint32_t v2, v7, v22, v23, v26, v28, v30, v125, v164;
    struct s_1433b07b0_33 *v3, *v112, *v212;
    uint64_t v4, v29, v31, v33, v34, v35;
    uint64_t v5, v9, v20, v25, v90, v158, v197, v211;
    float v6;
    void *v8, *v10, *v93, *v95;
    uint8_t v11, v12, v13, v14, v15, v16, v17;
    uint128_t v18, v19, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v91,
        v92, v94, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v159, v160, v161, v162, v163, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181,
        v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v198,
        v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210;
    struct s_1433b07b0_34 *v21;
    bool v24, v27, v32, v36;
    struct s_1433b07b0_35 *v126;
    struct s_144e40a00_0 *v127;
    uint32_t local_21c;
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint8_t local_1f8[48];
    uint8_t local_1c8[224];

    v1 = (struct s_1433b07b0_32 *)a1->f0x8b0_64;
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = (struct s_1433b07b0_33 *)v1->f0x198_64;
    if (v3 == NULL) {
        v3 = (struct s_1433b07b0_33 *)sub_144f97130(128);
        if (v3 != NULL) {
            *(uint64_u *)v3 = 0;
            *(uint64_u *)((void *)v3 + 8) = 0x3f80000000000000;
            *(uint128_t *)((void *)v3 + 16) = 0;
            *(uint64_u *)((void *)v3 + 32) = 0x3f8000003f800000;
            *(uint64_u *)((void *)v3 + 40) = 0x3f8000003f800000;
            v3->f0x30_64 = 0x1f400000000;
            *(uint64_u *)((void *)v3 + 56) = 0xbf800000bf800000;
            *(uint64_u *)((void *)v3 + 64) = 0xbf8000003ecccccd;
            *(uint64_u *)((void *)v3 + 80) = 0;
            *(uint64_u *)((void *)v3 + 88) = 0x3f80000000000000;
            *(uint64_u *)((void *)v3 + 96) = 0;
            *(uint64_u *)((void *)v3 + 104) = 0x3f80000000000000;
            v3->f0x70_64 = 0;
            v3->f0x78_8 = 0;
        }
        v1->f0x198_64 = (uint64_t)v3;
    }
    v4 = v2 - v3->f0x30_32;
    v5 = sub_1433b1690(v1);
    if ((uint8_t)sub_1405cc8e0(sub_144e63d10(a2->f0x9c_32)) == 0) {
        v6 = f32_min_x86(1.0f, (float)v4 / (float)(int64_t)(uint64_t)(uint32_t)v5);
        if (1.0f > v6) {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2, 1.0f)   == 0), 1)) {
                return;
            }
            sub_14006e840(VCALL(a2, 21)(a2), local_1c8, 0x6686685c);
            if (*(uint8_t *)local_1c8 == 0) {
                return;
            }
            v7 = *(uint32_u *)&local_1c8[4];
            if (v7 == -1) {
                return;
            }
            *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_1c8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_1c8 = 0x3f800000;
            *(uint32_u *)&local_1c8[20] = 0x3f800000;
            *(uint32_u *)&local_1c8[40] = 0x3f800000;
            v8 = (void *)sub_144d9fa40(a2->f0x9c_32);
            v9 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
            v10 = v8 + v9;
            v11 = *(uint8_t *)(v10 + 24);
            if (v11 != 30) {
                v12 = v11;
            } else {
                v13 = *(uint8_t *)(v10 + 25);
                if (v13 != 30) {
                    v12 = v13;
                } else {
                    v14 = *(uint8_t *)(v10 + 26);
                    if (v14 != 30) {
                        v12 = v14;
                    } else {
                        v15 = *(uint8_t *)(v10 + 27);
                        if (v15 != 30) {
                            v12 = v15;
                        } else {
                            v16 = *(uint8_t *)(v10 + 28);
                            if (v16 != 30) {
                                v12 = v16;
                            } else {
                                v17 = *(uint8_t *)(v10 + 29);
                                if (v17 == 30) {
                                    *(uint64_u *)local_218 = 0x3f8000003f800000;
                                    *(uint64_u *)&local_218[8] = 0x3f8000003f800000;
                                    v18 = 0;
                                    v19 = u128(0x3f80000000000000, 0x0);
                                    goto L_b47;
                                }
                                v12 = v17;
                            }
                        }
                    }
                }
            }
            v20 = *(uint64_u *)(v8 + ((uint64_t)v12 << 3) + 160);
            if (v20 == 0) {
                *(uint64_u *)local_218 = 0x3f8000003f800000;
                *(uint64_u *)&local_218[8] = 0x3f8000003f800000;
                v18 = 0;
                v19 = u128(0x3f80000000000000, 0x0);
            } else {
                *(uint64_u *)local_208 = v20;
                *(uint32_u *)local_218 = v7;
                v21 = (struct s_1433b07b0_34 *)sub_144db7870(v8);
                v22 = v21->f0x90_32;
                for (;;) {
                continue_b17:
                    if ((v22 & 0x1ff0000) == 0) {
                        v23 = atomic_cas32((uint64_t)&v21->f0x90_32, v22, v22 + 1);
                        v24 = v22 == v23;
                        if (v22 == v23) break;
                        v22 = v24 ? (uint64_t)v22 : (uint64_t)v23;
                    } else {
                        v25 = v22;
                        v26 = atomic_cas32((uint64_t)&v21->f0x90_32, v22, v22 + 256);
                        v27 = v22 == v26;
                        if (__builtin_expect(!!(v22 != v26), 1)) {
                            v22 = v27 ? v25 : (uint64_t)v26;
                            continue;
                        }
                        v28 = ((uint32_t)v21->f0x98_64 >> 7) & 0xffffff;
                        v29 = v21->f0x98_64;
                        v30 = v28;
                        while (v30 != 0) {
                            if (__builtin_expect(!!(v29 < 4294967296), 0)) {
                                pause();
                                v29 = v21->f0x98_64;
                            } else {
                                v31 = atomic_cas64((uint64_t)&v21->f0x98_64, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                                v32 = v29 == v31;
                                v33 = v32 ? v29 : v31;
                                if (v29 == v33) {
                                    v22 = v25;
                                    goto continue_b17;
                                }
                                v29 = v33;
                            }
                            v30 = v30 - 1;
                        }
                        v34 = v21->f0x98_64;
                        do {
                            *(uint64_u *)local_1f8 = v34;
                            for (; v34 <= 4294967295; v34 = *(uint64_u *)local_1f8) {
                                if ((uint8_t)sub_140006180((void *)v21 + 152, 1, local_1f8) != 0) {
                                    v22 = v25;
                                    goto continue_b17;
                                }
                            }
                            v35 = atomic_cas64((uint64_t)&v21->f0x98_64, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
                            v36 = v34 == v35;
                            v34 = v36 ? v34 : v35;
                        } while (*(uint64_u *)local_1f8 != (uint64_t)v34);
                        v22 = v25;
                    }
                }
                sub_14547cdc0(*(uint64_u *)local_208, local_1f8);
                sub_1453fe500(local_1f8, *(uint32_u *)local_218, local_1c8);
                sub_144e2aa90(local_1f8);
                v37 = *(uint128_t *)&local_1c8[32];
                v38 = *(uint128_t *)&local_1c8[16];
                v39 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
                v40 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = rsqrtps(v42);
                v44 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
                v45 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v42), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v37), u128(0x3f800000, 0x0));
                v46 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
                v47 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
                v48 = v_fmuladd32x4(v_fneg32x4(v47), v44, v_fmul32x4(v39, v46));
                v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v51) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                    v52 = rsqrtps(v51);
                    v53 = v_fmul32x4(v51, v_fmul32x4(v52, v52));
                    v54 = v_fmul32x4(v48, v_fmuladd32x4(v_fmuladd32x4(v53, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52));
                } else {
                    v55 = v_fmuladd32x4(u128(0x3f800000, 0x0), v47 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v46));
                    v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v58) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v59 = rsqrtps(v58);
                        v60 = v_fmul32x4(v_fmul32x4(v59, v59), v58);
                        v54 = v_fmul32x4(v55, v_fmuladd32x4(v_fmuladd32x4(v60, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59));
                    } else {
                        v61 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v44, v_fmul32x4(v39, 0x3f800000));
                        v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                        v65 = rsqrtps(v64);
                        v54 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v64), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v61), 0x3f800000);
                    }
                }
                v66 = v_shuffle32x4(v45, v45, 2, 2, 6, 6);
                v67 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v54, v54, 1, 2, 4, 7)), v46, v_fmul32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7), v47));
                v68 = *(uint128_t *)&local_1c8[48];
                v69 = v_shuffle32x4(v45, v_shuffle32x4(v54, v67, 0, 5, 2, 3), 4, 5, 2, 3);
                v70 = v_shuffle32x4(v_shuffle32x4(v54, v67, 4, 5, 2, 3), v45, 0, 5, 2, 3);
                v71 = v_shuffle32x4(v70, v70, 1, 2, 4, 4);
                v72 = v_fadd32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 6), v_shuffle32x4(v69, v69, 1, 2, 4, 5));
                v73 = v_fadd32x4(v72, v_shuffle32x4(v69, v69, 0, 1, 6, 4));
                v74 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v69, v72), v73, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v75 = rsqrtps(v74);
                v76 = v_shuffle32x4(v_shuffle32x4(v67, v45, 4, 5, 2, 3), v54, 2, 0, 5, 4);
                v77 = v_fadd32x4(v76, v71);
                v78 = v_fsub32x4(v76, v71);
                v79 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v74, v_fmul32x4(v75, v75)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v80 = v_shuffle32x4(v77, v78, 4, 1, 2, 3);
                v81 = v_shuffle32x4(v77, v78, 0, 5, 2, 3);
                v82 = (uint32_t)v79;
                v83 = v_fmuladd32x4(v67, v67, v_fmuladd32x4(v54, v54, v_fmul32x4(v45, v45)));
                v84 = (uint32_t)v54;
                v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
                v86 = v_shuffle32x4(v67, v67, 1, 1, 5, 5);
                v87 = (uint32_t)v_fcmp_olt32x4(0, v73);
                v19 = v_select32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v79, v79, 3, 3, 7, 7), v_shuffle32x4(v78, v74, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v86, v66) & v_fcmp_olt32x4(v85, v66), v_fmul32x4(v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v77, v78, 1, 0, 6, 6), v74, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v85, v86), v_fmul32x4(v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v81, v81, 1, 2), v74, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v80, v80, 0, 2, 5, 4), v74, 4, 1, 2, 3)))));
                v88 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v89 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v88), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v88, v88), v68));
                v90 = v_truncsats32to16x4(v_ftosi_rtz32x4(v89));
                v91 = rsqrtps(v83);
                v18 = v_shuffle32x4(v_shuffle32x4(v68, v_fmuladd32x4(v_fneg32x4(v89), u128(0x4200000042000000, 0x4200000042000000), v68), 4, 5, 2, 3), ((uint128_t)v90 << 64) | v90, 0, 1, 2, 4);
                *(uint128_t *)local_218 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v83) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v83);
                sub_140323580((void *)v21 + 144);
            }
        L_b47:
            v92 = *(uint128_t *)a3;
            v93 = (void *)a3 + 32;
            v94 = *(uint128_t *)v93;
            v95 = (void *)a3 + 16;
            v96 = *(uint128_t *)v95;
            v97 = a3->f0x8_32;
            v98 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v99 = v_fmuladd32x4(v_shuffle64x2(v98, v98, 1, 3), 0x4200000042000000, v18);
            *(uint128_t *)&local_1c8[112] = v99;
            v100 = v_fmul32x4(v99, v94);
            v101 = v_shuffle32x4(v92, v92, 1, 2, 0, 3);
            v102 = v_fneg32x4(v_shuffle32x4(v92, v92, 2, 0, 1, 3));
            v103 = v_fmuladd32x4(v102, v_shuffle32x4(v100, v100, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v100, v100, 2, 0, 5, 7), v101));
            v104 = v_fadd32x4(v103, v103);
            v105 = a3->f0xc_32;
            v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
            v107 = a3->f0x0_32;
            v108 = a3->f0x4_32;
            *(uint128_t *)&local_1c8[208] = v96;
            v109 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v106, v104, v_fadd32x4(v100, v96)), v_fmuladd32x4(v102, v_shuffle32x4(v104, v104, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v104, v104, 2, 0, 5, 7), v101))), *(uint128_u *)&local_1c8[208], 0, 1, 2, 7);
            v110 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v111 = (struct s_1433b07b0_32 *)a1->f0x8b0_64;
            *(uint128_t *)local_208 = v19;
            v112 = (struct s_1433b07b0_33 *)v111->f0x198_64;
            v113 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v110), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v110, v110);
            v114 = v_fround_rtz32x4(v_fmul32x4(v113, v109));
            v115 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v114));
            v116 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint64_u *)&local_1c8[128] = 0x8000000080000000;
            *(uint64_u *)&local_1c8[136] = 0x8000000080000000;
            v117 = v_shuffle32x4(v116, v19, 0, 5, 2, 7);
            *(uint128_t *)&local_1c8[96] = v116;
            v118 = v_shuffle32x4(v116, v19, 4, 1, 2, 7);
            if (v112 == NULL) {
                v112 = (struct s_1433b07b0_33 *)sub_144f97130(128);
                if (v112 != NULL) {
                    *(uint64_u *)v112 = 0;
                    *(uint64_u *)((void *)v112 + 8) = 0x3f80000000000000;
                    *(uint128_t *)((void *)v112 + 16) = 0;
                    *(uint64_u *)((void *)v112 + 32) = 0x3f8000003f800000;
                    *(uint64_u *)((void *)v112 + 40) = 0x3f8000003f800000;
                    v112->f0x30_64 = 0x1f400000000;
                    *(uint64_u *)((void *)v112 + 56) = 0xbf800000bf800000;
                    *(uint64_u *)((void *)v112 + 64) = 0xbf8000003ecccccd;
                    *(uint64_u *)((void *)v112 + 80) = 0;
                    *(uint64_u *)((void *)v112 + 88) = 0x3f80000000000000;
                    *(uint64_u *)((void *)v112 + 96) = 0;
                    *(uint64_u *)((void *)v112 + 104) = 0x3f80000000000000;
                    v112->f0x70_64 = 0;
                    v112->f0x78_8 = 0;
                }
                v111->f0x198_64 = (uint64_t)v112;
                v119 = u128(0x3f80000000000000, 0x0);
            } else {
                v119 = *(uint128_t *)v112;
            }
            v120 = v_shuffle32x4(v_shuffle32x4(v109, v_fmuladd32x4(v_fneg32x4(v114), u128(0x4200000042000000, 0x4200000042000000), v109), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v109), 0, 1, 2, 7);
            v121 = v_fmul32x4(v94, *(uint128_u *)local_218);
            v122 = v_fmuladd32x4(v_shuffle32x4(v118, v118, 1, 0, 7, 6), v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_shuffle64x2(v19, v116, 1, 2), v_fmuladd32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_shuffle32x4(v117, v117, 3, 2, 5, 4), v_fmul32x4(v19, v106))));
            v123 = *(uint128_t *)((void *)v112 + 32);
            v124 = *(uint128_t *)((void *)v112 + 16);
            v125 = v111->f0x1d4_32;
            local_21c = as_u32(v6);
            *(uint128_t *)&local_1c8[80] = v123;
            if (v125 != *(uint32_u *)&g_14abbef44) {
                v126 = (struct s_1433b07b0_35 *)sub_144efd1d0(a2, 0);
                if (v126 != NULL) {
                    v127 = (struct s_144e40a00_0 *)sub_1450bb780(v126->f0x9c_32);
                    sub_144e40a00(v127, local_1f8);
                    v128 = *(uint32_u *)&g_14abbef4c;
                    v129 = v_fmuladd32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), *(uint128_u *)local_1f8, v124);
                    sub_144fe4920(v127, local_1f8);
                    v130 = *(uint32_u *)&g_14abbef4c;
                    v131 = v_shuffle32x4(v130, v130, 0, 0, 0, 0);
                    *(uint128_t *)&local_1c8[192] = v124;
                    v132 = *(uint128_t *)local_1f8;
                    v133 = v_shuffle32x4(v129, *(uint128_u *)&local_1c8[192], 0, 1, 2, 7);
                    v134 = v_fround_rtz32x4(v_fmul32x4(v113, v133));
                    v135 = v_fmul32x4(v131, v132);
                    v136 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v134));
                    v137 = v_fmuladd32x4(v_fneg32x4(v131), v132, u128(0x8000000080000000, 0x8000000080000000));
                    v138 = (uint32_t)v119;
                    v139 = v_shuffle32x4(v137, v135, 0, 5, 2, 7);
                    v140 = v_shuffle32x4(v137, v135, 4, 1, 2, 7);
                    v124 = v_shuffle32x4(v_shuffle32x4(v133, v_fmuladd32x4(v134, u128(0xc2000000c2000000, 0xc2000000c2000000), v133), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v136, v136, 0, 0, 0, 0), v133), 0, 1, 2, 7);
                    v119 = v_fmuladd32x4(v_shuffle32x4(v119, v119, 2, 2, 6, 6), v_shuffle32x4(v140, v140, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v119, v119, 1, 1, 5, 5), v_shuffle64x2(v135, v137, 1, 2), v_fmuladd32x4(v_shuffle32x4(v138, v138, 0, 0, 0, 0), v_shuffle32x4(v139, v139, 3, 2, 5, 4), v_fmul32x4(v135, v_shuffle32x4(v119, v119, 3, 3, 7, 7)))));
                }
            }
            *(uint128_t *)&local_1c8[64] = v113;
            v141 = v_shuffle32x4(v122, v122, 3, 3, 7, 7);
            v142 = (uint32_t)v122;
            v143 = v_shuffle32x4(v142, v142, 0, 0, 0, 0);
            *(uint128_t *)&local_1c8[176] = v_sub16x8(v124, v120);
            v144 = v_shuffle32x4(v_fsub32x4(v124, v120), *(uint128_u *)&local_1c8[176], 0, 1, 2, 7);
            v145 = *(uint128_t *)&local_1c8[128];
            v146 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v144, v144, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v147 = v_fmuladd32x4(v_shuffle64x2(v146, v146, 1, 3), 0x4200000042000000, v144);
            v148 = v_shuffle32x4(v122 ^ v145, v122, 0, 1, 2, 7);
            v149 = v_shuffle32x4(v148, v148, 1, 2, 4, 7);
            v150 = v_fneg32x4(v_shuffle32x4(v148, v148, 2, 0, 5, 7));
            v151 = v_fmuladd32x4(v150, v_shuffle32x4(v147, v147, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v147, v147, 2, 0, 5, 7), v149));
            v152 = v_fadd32x4(v151, v151);
            v153 = rcpps(v121);
            v154 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v121, v153, u128(0xbf800000bf800000, 0xbf800000bf800000))), v153, v153);
            v155 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v141, v152, v147), v_fmuladd32x4(v150, v_shuffle32x4(v152, v152, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v152, v152, 2, 0, 5, 7), v149))), v154);
            v156 = v_shuffle32x4(v122, v122, 1, 1, 5, 5);
            v157 = v_fround_rtz32x4(v_fmul32x4(v113, v155));
            v158 = v_truncsats32to16x4(v_ftosi_rtz32x4(v157));
            *(uint128_t *)&local_1f8[16] = v_shuffle32x4(v_shuffle32x4(v155, v_fmuladd32x4(v_fneg32x4(v157), u128(0x4200000042000000, 0x4200000042000000), v155), 4, 5, 2, 3), ((uint128_t)v158 << 64) | v158, 0, 1, 2, 4);
            v159 = v119 ^ v145;
            v160 = v_shuffle32x4(v159, v119, 0, 5, 2, 7);
            v161 = v_shuffle32x4(v159, v119, 4, 1, 2, 7);
            v162 = v_shuffle32x4(v122, v122, 2, 2, 6, 6);
            v163 = v_fmul32x4(v154, *(uint128_u *)&local_1c8[80]);
            v164 = local_21c;
            *(uint128_t *)local_1f8 = v_fmuladd32x4(v_fneg32x4(v162), v_shuffle32x4(v161, v161, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v156, v_shuffle64x2(v119, v159, 1, 2), v_fmuladd32x4(v143, v_shuffle32x4(v160, v160, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v119, v141))))));
            *(uint128_t *)&local_1f8[32] = v163;
            sub_1433b1720(local_1f8, local_1f8, v164);
            v165 = *(uint128_t *)&local_1f8[16];
            *(uint128_t *)&local_1c8[160] = v120;
            v166 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v165, v165, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v167 = v_fmul32x4(v121, v_fmuladd32x4(v_shuffle64x2(v166, v166, 1, 3), 0x4200000042000000, v165));
            v168 = v_shuffle32x4(v122, v122, 1, 2, 4, 7);
            v169 = v_fneg32x4(v_shuffle32x4(v122, v122, 2, 0, 5, 7));
            v170 = v_fmuladd32x4(v169, v_shuffle32x4(v167, v167, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v167, v167, 2, 0, 5, 7), v168));
            v171 = v_fadd32x4(v170, v170);
            v172 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v141, v171, v_fadd32x4(v120, v167)), v_fmuladd32x4(v169, v_shuffle32x4(v171, v171, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v171, v171, 2, 0, 5, 7), v168))), *(uint128_u *)&local_1c8[160], 0, 1, 2, 7);
            v173 = *(uint128_t *)local_1f8;
            v174 = *(uint128_t *)local_218;
            v176 = *(uint128_t *)&local_1c8[112];
            v175 = *(uint128_t *)local_208;
            v177 = v145 ^ v173;
            v178 = v_shuffle32x4(v177, v173, 0, 5, 2, 7);
            v179 = v_shuffle32x4(v177, v173, 4, 1, 2, 7);
            v180 = v_shuffle32x4(v175, *(uint128_u *)&local_1c8[96], 4, 5, 6, 3);
            v181 = *(uint128_t *)&local_1c8[64];
            v182 = v_fmuladd32x4(v162, v_shuffle32x4(v179, v179, 1, 0, 7, 6), v_fmuladd32x4(v156, v_shuffle64x2(v173, v177, 1, 2), v_fmuladd32x4(v143, v_shuffle32x4(v178, v178, 3, 2, 5, 4), v_fmul32x4(v173, v141))));
            v183 = rcpps(v174);
            v184 = v_shuffle32x4(v180, v180, 1, 2, 4, 7);
            v185 = v145 ^ v180;
            v186 = v_fneg32x4(v_shuffle32x4(v180, v180, 2, 0, 5, 7));
            v187 = v_fmuladd32x4(v186, v_shuffle32x4(v176, v176, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v176, v176, 2, 0, 5, 7), v184));
            v188 = v_fadd32x4(v187, v187);
            v189 = v_fround_rtz32x4(v_fmul32x4(v181, v172));
            v190 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v189));
            v191 = v_shuffle32x4(v_shuffle32x4(v172, v_fmuladd32x4(v_fneg32x4(v189), u128(0x4200000042000000, 0x4200000042000000), v172), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v190, v190, 0, 0, 0, 0), v172), 0, 1, 2, 7);
            v192 = v_fmul32x4(v121, *(uint128_u *)&local_1f8[32]);
            v193 = v_shuffle32x4(v185, v180, 0, 5, 2, 7);
            *(uint128_t *)&local_1c8[144] = v191;
            v194 = v_fadd32x4(v_fmuladd32x4(v188, v_shuffle32x4(v175, v175, 3, 3, 7, 7), v176), v_fmuladd32x4(v186, v_shuffle32x4(v188, v188, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v188, v188, 2, 0, 5, 7), v184)));
            v195 = v145 ^ v194;
            v196 = v_fround_rtz32x4(v_fmul32x4(v181, v195));
            v197 = v_truncsats32to16x4(v_ftosi_rtz32x4(v196));
            v198 = v_shuffle32x4(v_shuffle32x4(v195, v_fmuladd32x4(v_fneg32x4(v196), u128(0x4200000042000000, 0x4200000042000000), v_fneg32x4(v194)), 4, 5, 2, 3), ((uint128_t)v197 << 64) | v197, 0, 1, 2, 4);
            v199 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v198, v198, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v200 = v_shuffle32x4(v182, v182, 1, 2, 4, 7);
            v201 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v199, v199, 1, 3), 0x4200000042000000, v198), v192);
            v202 = v_fneg32x4(v_shuffle32x4(v182, v182, 2, 0, 5, 7));
            v203 = v_fmuladd32x4(v202, v_shuffle32x4(v201, v201, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v201, v201, 2, 0, 5, 7), v200));
            v204 = v_fadd32x4(v203, v203);
            v205 = v_shuffle32x4(v182, v182, 3, 3, 7, 7);
            v206 = (uint32_t)v182;
            v207 = v_shuffle32x4(v185, v180, 4, 1, 2, 7);
            v208 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v205, v204, v_fadd32x4(v201, v191)), v_fmuladd32x4(v202, v_shuffle32x4(v204, v204, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v204, v204, 2, 0, 5, 7), v200))), *(uint128_u *)&local_1c8[144], 0, 1, 2, 7);
            v209 = v_fround_rtz32x4(v_fmul32x4(v181, v208));
            v210 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v209));
            *(uint128_t *)v95 = v_shuffle32x4(v_shuffle32x4(v208, v_fmuladd32x4(v_fneg32x4(v209), u128(0x4200000042000000, 0x4200000042000000), v208), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v210, v210, 0, 0, 0, 0), v208), 0, 1, 2, 7);
            *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v182, v182, 2, 2, 6, 6), v_shuffle32x4(v207, v207, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v182, v182, 1, 1, 5, 5), v_shuffle64x2(v180, v185, 1, 2), v_fmuladd32x4(v_shuffle32x4(v206, v206, 0, 0, 0, 0), v_shuffle32x4(v193, v193, 3, 2, 5, 4), v_fmul32x4(v205, v180))));
            *(uint128_t *)v93 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v174, v145 ^ v174), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v174, v183, u128(0xbf800000bf800000, 0xbf800000bf800000))), v183, v183)), v192);
            return;
        }
    }
    sub_144f129c0(a1->f0x8b0_64, 4);
    v211 = a1->f0x8b0_64 + 408;
    v212 = *(ptr_u *)v211;
    if (v212 == NULL) {
        v212 = (struct s_1433b07b0_33 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(128, 4);
        if (v212 != NULL) {
            *(uint64_u *)v212 = 0;
            *(uint64_u *)((void *)v212 + 8) = 0x3f80000000000000;
            *(uint128_t *)((void *)v212 + 16) = 0;
            *(uint64_u *)((void *)v212 + 32) = 0x3f8000003f800000;
            *(uint64_u *)((void *)v212 + 40) = 0x3f8000003f800000;
            v212->f0x30_64 = 0x1f400000000;
            *(uint64_u *)((void *)v212 + 56) = 0xbf800000bf800000;
            *(uint64_u *)((void *)v212 + 64) = 0xbf8000003ecccccd;
            *(uint64_u *)((void *)v212 + 80) = 0;
            *(uint64_u *)((void *)v212 + 88) = 0x3f80000000000000;
            *(uint64_u *)((void *)v212 + 96) = 0;
            *(uint64_u *)((void *)v212 + 104) = 0x3f80000000000000;
            v212->f0x70_64 = 0;
            v212->f0x78_8 = 0;
        }
        *(ptr_u *)v211 = v212;
    }
    *(uint64_u *)v212 = 0;
    *(uint64_u *)((void *)v212 + 8) = 0x3f80000000000000;
    *(uint128_t *)((void *)v212 + 16) = 0;
    *(uint64_u *)((void *)v212 + 32) = 0x3f8000003f800000;
    *(uint64_u *)((void *)v212 + 40) = 0x3f8000003f800000;
    return;
}

int32_t sub_1433b1690(struct s_1433b1690_0 *a1)
{
    struct s_1433b1690_32 *v1;

    v1 = (struct s_1433b1690_32 *)a1->f0x198_64;
    if (v1 == NULL) {
        v1 = (struct s_1433b1690_32 *)sub_144f97130(128);
        if (v1 != NULL) {
            *(uint64_u *)v1 = 0;
            *(uint64_u *)((void *)v1 + 8) = 0x3f80000000000000;
            *(uint128_t *)((void *)v1 + 16) = 0;
            *(uint64_u *)((void *)v1 + 32) = 0x3f8000003f800000;
            *(uint64_u *)((void *)v1 + 40) = 0x3f8000003f800000;
            v1->f0x30_64 = 0x1f400000000;
            *(uint64_u *)((void *)v1 + 56) = 0xbf800000bf800000;
            *(uint64_u *)((void *)v1 + 64) = 0xbf8000003ecccccd;
            *(uint64_u *)((void *)v1 + 80) = 0;
            *(uint64_u *)((void *)v1 + 88) = 0x3f80000000000000;
            *(uint64_u *)((void *)v1 + 96) = 0;
            *(uint64_u *)((void *)v1 + 104) = 0x3f80000000000000;
            v1->f0x70_64 = 0;
            v1->f0x78_8 = 0;
        }
        a1->f0x198_64 = (uint64_t)v1;
    }
    return v1->f0x34_32;
}

void sub_1433b1720(void *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44;

    v1 = *(uint128_t *)(a2 + 16);
    v2 = (uint128_t)as_u32(a3);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_shuffle32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v_sub16x8(0, v1), 0, 1, 2, 7);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_shuffle32x4(v_fmuladd32x4(v3, v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4), v1), v1, 0, 1, 2, 7);
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v6));
    v9 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
    *(uint128_t *)(a1 + 16) = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), v6), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v6), 0, 1, 2, 7);
    v10 = *(uint128_t *)(a2 + 32);
    *(uint128_t *)(a1 + 32) = v_fmuladd32x4(v3, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v10), v10);
    v11 = *(uint128_t *)a2;
    v12 = v_fmul32x4(v11, u128(0x3f80000000000000, 0x0));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), 0), u128(0xbf80000080000000, 0x8000000080000000), u128(0x3f80000000000000, 0x0));
    v15 = v_fmul32x4(v14, v11);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rcpps(v17);
    v19 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
    v20 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v17), v17, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v21 = rsqrtps(v20);
    v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v20, v_fmul32x4(v21, v21)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20);
    v23 = v_fmul32x4(v22, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18));
    v24 = rcpps(v23);
    v25 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
    v26 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v27 = v_select32x4(v26, v_fmuladd32x4(v_fmuladd32x4(v23, v24, u128(0xbf800000bf800000, 0xbf800000bf800000)), v24, v_fneg32x4(v24)), v23);
    v28 = v_fmul32x4(v27, v27);
    v29 = v_fmul32x4(v28, v28);
    v30 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v28, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v26 & ((v23 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v27)));
    v31 = (uint128_t)as_u32(1.0f - a3);
    v32 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v17, v19), v_select32x4(v_fcmp_olt32x4(v25, v22), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v17, v19), v_fadd32x4(v30, v_select32x4(v_fcmp_olt32x4(v22, v25), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v30)), v_shuffle32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v3, 0, 4, 1, 5));
    v33 = v_fround_rne32x4(v_fmul32x4(v32, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v34 = v_fmuladd32x4(v33, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v32);
    v35 = v_fmul32x4(v34, v34);
    v36 = v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v37 = rcpps(v22);
    v38 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v33) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v36, v34), v_fmuladd32x4(v_fneg32x4(v34), v36, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37));
    v39 = (uint32_t)v38;
    v40 = v_fmuladd32x4(v14, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v11));
    v41 = v_fmul32x4(v40, v40);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rsqrtps(v43);
    *(uint128_t *)a1 = v_select32x4(v_fcmp_oeq32x4(v22, v25), v11, v_fmul32x4(v40, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44)));
    return;
}

float sub_1433b1b40(void *a1, void *a2, struct s_1433b1b40_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29;

    v2 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)((void *)a3 + 16);
    v5 = *(uint128_t *)((void *)a3 + 32);
    v6 = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v7 = v_fmul32x4(v_fsub32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v8 = (uint32_t)v6;
    v9 = (uint32_t)v7;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmuladd32x4(v3, v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)((void *)a3 + 48))));
    v12 = v_shuffle32x4(v7, v7, 1, 1, 5, 5);
    v13 = v_shuffle32x4(v7, v7, 2, 2, 6, 6);
    v14 = v_fmuladd32x4(v_fneg32x4(v10), v3, v11);
    v15 = v_fmuladd32x4(v10, v3, v11);
    v16 = v_fneg32x4(v12);
    v17 = v_fmuladd32x4(v16, v4, v14);
    v18 = v_fmuladd32x4(v16, v4, v15);
    v19 = v_fmuladd32x4(v12, v4, v15);
    v20 = v_fmuladd32x4(v12, v4, v14);
    v21 = v_fneg32x4(v13);
    v22 = v_fmuladd32x4(v21, v5, v17);
    v23 = v_fmuladd32x4(v21, v5, v18);
    v24 = v_fmuladd32x4(v21, v5, v20);
    v25 = v_fmuladd32x4(v13, v5, v17);
    v26 = v_fmuladd32x4(v13, v5, v20);
    v27 = v_fmuladd32x4(v13, v5, v18);
    v28 = v_fmuladd32x4(v21, v5, v19);
    v29 = v_fmuladd32x4(v13, v5, v19);
    return a3->f0x38_f32 - f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(3.4028235e38f, as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2))), as_f32((uint32_t)v_shuffle64x2(v23, v23, 1, 2))), as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2))), as_f32((uint32_t)v_shuffle64x2(v24, v24, 1, 2))), as_f32((uint32_t)v_shuffle64x2(v25, v25, 1, 2))), as_f32((uint32_t)v_shuffle64x2(v27, v27, 1, 2))), as_f32((uint32_t)v_shuffle64x2(v29, v29, 1, 2))), as_f32((uint32_t)v_shuffle64x2(v26, v26, 1, 2)));
}

void sub_1433b1cb0(struct s_1433b1cb0_0 *a1, struct s_1433b1cb0_1 *a2)
{
    uint64_t v1, v2;

    sub_142019480(a1->f0xe0_64);
    if ((uint64_t)a1 + 232 == (uint64_t)a2) {
        return;
    }
    v1 = a1->f0x148_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 247) & 0xfffffffffffffff0);
    }
    v2 = a2->f0x58_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a1 + 247) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    a1->f0x138_64 = a2->f0x50_64;
    a1->f0x140_64 = v2;
    a1->f0x148_64 = a2->f0x60_64;
    return;
}

void sub_1433b1d40(struct s_1433b1d40_0 *a1, struct s_1433b1d40_1 *a2, struct s_1433b1d40_2 *a3)
{
    struct s_1433b1d40_32 *v1;
    struct s_1433b1d40_33 *v2;
    uint32_t v3, v4;
    struct s_1433b1d40_34 *v5;
    struct s_1433b1d40_35 *v6;
    struct s_1433b1d40_36 *v7;
    struct s_1433b1d40_37 *v8;
    struct s_1433b1d40_38 *v9;
    uint128_t v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint64_t v12;
    uint8_t local_d8[16];
    uint8_t local_bc[4];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1433b1d40_32 *)a1->f0xe0_64;
    if (v1 != NULL) {
        v2 = (struct s_1433b1d40_33 *)v1->f0x8b8_64;
        if (v2 == NULL) {
            v2 = (struct s_1433b1d40_33 *)sub_144f97130(208);
            if (v2 != NULL) {
                v2->f0x0_64 = 0;
                v2->f0x70_32 = 0;
                *(v256_u *)((void *)v2 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 48) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v2 + 80) = v256(0, 0, 0, 0);
                *(uint64_u *)((void *)v2 + 128) = 0;
                *(uint64_u *)((void *)v2 + 136) = 0x3f80000000000000;
                *(uint64_u *)((void *)v2 + 144) = 0;
                *(uint64_u *)((void *)v2 + 152) = 0x3f80000000000000;
                *(uint64_u *)((void *)v2 + 160) = 0;
                *(uint64_u *)((void *)v2 + 168) = 0x3f80000000000000;
                *(uint64_u *)((void *)v2 + 176) = 0;
                *(uint64_u *)((void *)v2 + 184) = 0x3f80000000000000;
                *(uint64_u *)((void *)v2 + 192) = 0;
                *(uint64_u *)((void *)v2 + 200) = 0x3f80000000000000;
            }
            v1->f0x8b8_64 = (uint64_t)v2;
        }
        sub_14546b690(v2, a3);
    }
    v3 = a2->f0x9c_32;
    if (sub_1450bb780(v3) == 0) {
        return;
    }
    v4 = a3->f0x9c_32;
    if (sub_1450bb780(v4) == 0) {
        return;
    }
    v5 = (struct s_1433b1d40_34 *)sub_14522c450(v3);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1433b1d40_35 *)v5->f0x10_64;
    if (v6 == NULL) {
        return;
    }
    if (v6->f0x13a_8 == 1) {
        if ((v6->f0x24_32 | v6->f0xac_32) == 0) {
            return;
        }
    }
    v7 = (struct s_1433b1d40_36 *)sub_14522c450(v4);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_1433b1d40_37 *)v7->f0x10_64;
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_1433b1d40_38 *)v8->f0x4e8_64;
    if (v9 != NULL && (int32_t)v9->f0x1d4_32 >= 0) {
        v10 = *(uint128_t *)(sub_144edcb00(v9) + 16);
        ((void (*)(FD_ANYARGS))sub_1433b2690)(v9->f0xe0_64,   &v11);
        sub_1433b26b0(v9, local_d8);
        v12 = v6->f0x4e8_64;
        if (v12 != 0) {
            v13 = *(uint128_t *)local_d8;
            v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
            v15 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
            v16 = v_fmuladd32x4(v15, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v14, 0x3f800000));
            v17 = v_fadd32x4(v16, v16);
            v18 = *(uint32_u *)&local_d8[12];
            v19 = v_fadd32x4(v_fmuladd32x4(v17, v_shuffle32x4(v18, v18, 0, 0, 0, 0), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v14)));
            v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v21 = *(uint128_t *)(sub_144edcb00(v12) + 16);
            local_78 = u128(0x3f800000, 0x0);
            v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_88 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v22, v22, 1, 3), v21);
            local_b8 = v19;
            local_a8 = v_shuffle32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v20, v20, 1, 3), v10), v11, 0, 1, 4, 3);
            if ((uint8_t)sub_144cd4ba0(&local_a8, &local_b8, &local_88, &local_78, local_d8, local_bc) != 0) {
                v23 = *(uint32_u *)&local_d8[8];
                local_98 = v19;
                sub_1433b26c0(a1, v23, &local_98);
            }
        }
    }
    return;
}

__regs_t sub_1433b2020(struct s_1454817e0_0 *a1)
{
    struct s_1433ad8b0_0 *v1;
    uint128_t v2;

    v1 = (struct s_1433ad8b0_0 *)((void * (*)(FD_ANYARGS))sub_1454817e0)(a1,   &v2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   v2);
    }
    return __tailcall(sub_1433ad8b0(v1));
}

void sub_1433b2040(struct s_1433b2040_0 *a1, struct s_1433b2040_1 *a2, float a3, void *a4)
{
    struct s_1433b2040_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65;
    float v52;

    v1 = (struct s_1433b2040_32 *)a1->f0x198_64;
    if (a3 >= 0.0f) {
        if (v1 == NULL) {
            v1 = (struct s_1433b2040_32 *)sub_144f97130(128);
            if (v1 != NULL) {
                *(uint64_u *)v1 = 0;
                *(uint64_u *)((void *)v1 + 8) = 0x3f80000000000000;
                *(uint128_t *)((void *)v1 + 16) = 0;
                *(uint64_u *)((void *)v1 + 32) = 0x3f8000003f800000;
                *(uint64_u *)((void *)v1 + 40) = 0x3f8000003f800000;
                v1->f0x30_64 = 0x1f400000000;
                *(uint64_u *)((void *)v1 + 56) = 0xbf800000bf800000;
                *(uint64_u *)((void *)v1 + 64) = 0xbf8000003ecccccd;
                *(uint64_u *)((void *)v1 + 80) = 0;
                *(uint64_u *)((void *)v1 + 88) = 0x3f80000000000000;
                *(uint64_u *)((void *)v1 + 96) = 0;
                *(uint64_u *)((void *)v1 + 104) = 0x3f80000000000000;
                v1->f0x70_64 = 0;
                v1->f0x78_8 = 0;
            }
            a1->f0x198_64 = (uint64_t)v1;
        }
        if (v1->f0x78_8 != 0) {
            return;
        }
        v1->f0x78_8 = 1;
        v1->f0x74_32 = f32_to_i64_trunc(a3 * 1000.0f);
        v1->f0x70_32 = *(uint32_u *)&g_14abbef40;
        v2 = *(uint128_t *)(sub_1450bb780(a2->f0x9c_32) + 96);
        v3 = *(uint128_t *)a4;
        v4 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7)), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
        v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v6 = v_shuffle32x4(v_fmul32x4(v3, v2), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v9 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = rsqrtps(v11);
        v13 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v15 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14);
        v16 = rsqrtps(v15);
        v17 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15);
        v18 = v_fmul32x4(v13, v13);
        v19 = v_fmuladd32x4(v_fmul32x4(v18, v18), v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v4, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0), 0)) {
            v4 = *(uint128_t *)((void *)a1 + 352);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v4, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) {
                v20 = *(uint128_t *)&a2->f0x40_32;
                v21 = *(uint128_t *)((void *)a2 + 80);
                v22 = *(uint128_t *)((void *)a2 + 96);
                v23 = a2->f0x54_32;
                v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
                v25 = v_shuffle32x4(v22, v_shuffle32x4(v20, v21, 0, 5, 2, 3), 4, 5, 2, 3);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 6), v_shuffle32x4(v25, v25, 1, 2, 4, 5));
                v27 = v_fadd32x4(v26, v_shuffle32x4(v25, v25, 0, 1, 6, 4));
                v28 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v25, v26), v27, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v29 = rsqrtps(v28);
                v30 = v_shuffle32x4(v_shuffle32x4(v21, v22, 4, 5, 2, 3), v20, 2, 0, 5, 4);
                v31 = v_shuffle32x4(v_shuffle32x4(v20, v21, 4, 5, 2, 3), v22, 0, 5, 2, 3);
                v32 = v_shuffle32x4(v31, v31, 1, 2, 4, 4);
                v33 = v_fadd32x4(v30, v32);
                v34 = v_fsub32x4(v30, v32);
                v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v36 = v_shuffle32x4(v33, v34, 4, 1, 2, 3);
                v37 = v_shuffle32x4(v33, v34, 0, 5, 2, 3);
                v38 = (uint32_t)v35;
                v39 = a2->f0x68_32;
                v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                v41 = a2->f0x40_32;
                v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                v43 = (uint32_t)v_fcmp_olt32x4(0, v27);
                v44 = v_select32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v_shuffle32x4(v34, v28, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v24, v40) & v_fcmp_olt32x4(v42, v40), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v33, v34, 1, 0, 6, 6), v28, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v42, v24), v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v37, v37, 1, 2), v28, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v36, v36, 0, 2, 5, 4), v28, 4, 1, 2, 3), v_shuffle32x4(v38, v38, 0, 0, 0, 0)))));
                v45 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
                v46 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
                v47 = v_fmuladd32x4(v46, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v45, 0x3f80000000000000));
                v48 = v_fadd32x4(v47, v47);
                v4 = v_fadd32x4(v_fmuladd32x4(v48, v_shuffle32x4(v44, v44, 3, 3, 7, 7), 0x3f800000), v_fmuladd32x4(v_fneg32x4(v46), v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7), v45)));
            }
        }
        v49 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = as_f32((uint32_t)v_select32x4(v13, v_fmuladd32x4(v_fneg32x4(v19), v17, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v19, v17)));
        v53 = (uint128_t)as_u32(v52 * 0.5f);
        v54 = (uint128_t)as_u32(v52 * 0.31830987f);
        v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
        v56 = (v55 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v57 = v_ftosi_rtz32x4(v_fadd32x4(v55, v56));
        v58 = v_sitof32x4(v57);
        v59 = v_fmuladd32x4(v58, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v58, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v53, v53, 0, 0, 0, 0)));
        v60 = v_fmul32x4(v59, v59);
        v61 = v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v62 = v57 & u128(0x100000001, 0x100000001);
        v63 = v_fmuladd32x4(v_fmul32x4(v60, v59), v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v59);
        v64 = v_select32x4(v_eq32x4(v62, 0), v63, v61);
        v65 = v_select32x4(v_sub32x4(0, v62), v63, v61);
        *(uint128_t *)((void *)v1 + 80) = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v57 & u128(0x200000002, 0x200000002), 0), v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(0, v51) & v_fmul32x4(rsqrtps(v51), v4)), v_select32x4(v_eq32x4(v_sub32x4(v57, v_eq32x4(v56, v56)) & u128(0x200000002, 0x200000002), 0), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    } else {
        if (v1 == NULL) {
            v1 = (struct s_1433b2040_32 *)sub_144f97130(128);
            if (v1 != NULL) {
                *(uint64_u *)v1 = 0;
                *(uint64_u *)((void *)v1 + 8) = 0x3f80000000000000;
                *(uint128_t *)((void *)v1 + 16) = 0;
                *(uint64_u *)((void *)v1 + 32) = 0x3f8000003f800000;
                *(uint64_u *)((void *)v1 + 40) = 0x3f8000003f800000;
                v1->f0x30_64 = 0x1f400000000;
                *(uint64_u *)((void *)v1 + 56) = 0xbf800000bf800000;
                *(uint64_u *)((void *)v1 + 64) = 0xbf8000003ecccccd;
                *(uint64_u *)((void *)v1 + 80) = 0;
                *(uint64_u *)((void *)v1 + 88) = 0x3f80000000000000;
                *(uint64_u *)((void *)v1 + 96) = 0;
                *(uint64_u *)((void *)v1 + 104) = 0x3f80000000000000;
                v1->f0x70_64 = 0;
                v1->f0x78_8 = 0;
            }
            a1->f0x198_64 = (uint64_t)v1;
        }
        if (v1->f0x78_8 == 1) {
            v1->f0x78_8 = 0;
        }
    }
    return;
}

void sub_1433b2690(struct s_1433b2690_0 *a1)
{
    return;
}

void sub_1433b26b0(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(a1 + 352);
    return;
}

void sub_1433b26c0(struct s_1454817e0_0 *a1, uint128_t a2, void *a3)
{
    struct s_1433ad8c0_0 *v1;
    uint128_t local_28;

    v1 = (struct s_1433ad8c0_0 *)sub_1454817e0(a1);
    if (v1 != NULL) {
        local_28 = *(uint128_t *)a3;
        sub_1433ad8c0(v1, a2, &local_28);
    }
    return;
}

int8_t sub_1433b2710(void *a1, struct s_1433b2710_1 *a2, struct s_1433b2710_2 *a3)
{
    struct s_1433b2710_32 *v1;
    uint32_t v2, v3, v10;
    void *v4, *v5;
    float v6, v7, v8;
    uint8_t v9;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x0_32;
    v3 = v1->f0x4_32;
    if (v3 == v2) {
        return v3 != v2;
    }
    v1->f0x4_32 = v3 + 1;
    v4 = (void *)v1->f0x8_64;
    if (v4 == NULL) {
        return v3 != v2;
    }
    v5 = v4 + (uint64_t)v3 * 24;
    *(ptr_u *)v5 = a2;
    *(ptr_u *)(v5 + 8) = a3;
    v6 = a2->f0x48_f32;
    v7 = a2->f0x4c_f32;
    v8 = a3->f0x8_f32;
    if (!(v7 > v6)) {
        if (!(v6 > v7)) {
            v9 = v6 == v8;
            *(uint8_t *)(v5 + 16) = v9 & 1;
            return v3 != v2;
        }
        v10 = v_fcmp_ole32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v7)) | v_fcmp_ole32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v8));
    } else {
        v10 = v_fcmp_ole32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v7)) & v_fcmp_ole32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v8));
    }
    v9 = v10;
    *(uint8_t *)(v5 + 16) = v9 & 1;
    return v3 != v2;
}

__regs_t sub_1433b27a0(struct s_1433b27a0_0 *a1, struct s_1433b27a0_1 *a2)
{
    uint8_t v1, v56, v63, v64, v65, v66, v67, v68, v69;
    uint128_t v2, v3, v4, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v60, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104;
    struct s_1433b27a0_36 *v5;
    uint32_t v6, v88;
    int64_t v7, v79, v81, v83, v84, v85;
    uint64_t v8, v58, v59, v61, v75;
    struct s_145560210_0 *v9;
    float v19, v37, v55;
    uint32_t v54, v72, v73, v76, v78, v80;
    void *v57, *v62, *v87;
    struct s_14547cdc0_0 *v70;
    struct s_1433b27a0_37 *v71;
    bool v74, v77, v82, v86;
    int16_t v89;
    uint8_t local_1f8[28];
    uint8_t local_1d8[64];
    uint8_t local_198[12];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[32];
    uint8_t local_128[64];
    uint8_t local_e8[64];

    v1 = a1->f0x30_8;
    if (v1 == 2) {
        class_1462e6510__vf70((struct class_1462e6510 *)a1, local_148);
        v2 = *(uint128_t *)local_148;
        v3 = *(uint128_t *)&local_148[16];
        v4 = *(uint32_u *)&local_148[8];
        v5 = (struct s_1433b27a0_36 *)sub_1430c8070(a1, 0xeb676ad, local_1f8, 0);
        if ((uint8_t)(uint64_t)v5 == 0) {
            v5 = (struct s_1433b27a0_36 *)sub_14515d910(a1->f0x9c_32);
            if (v5 != NULL) {
                v6 = *(uint32_u *)((void *)v5 + 148);
                if (v6 < 1) {
                    v5 = (struct s_1433b27a0_36 *)(uint64_t)(uint32_t)v6;
                } else {
                    v7 = 0;
                    v8 = (uint32_t)v6;
                    do {
                        v9 = *(ptr_u *)(*(uint64_u *)((void *)v5 + 152) + (v7 << 3));
                        if (v9 != NULL) {
                            sub_145560210(v9, local_1d8, local_198);
                            v10 = *(uint128_t *)((void *)a1 + 112);
                            v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v12 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v11, v11, 1, 3)), 0x4200000042000000, v_fneg32x4(v10)), *(uint128_u *)&local_1d8[48]), *(uint128_u *)((void *)a1 + 96)), 0, 0, 1, 2, 7);
                            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                            v8 = *(uint32_u *)((void *)v5 + 148);
                            v4 = insert128(v14, as_u32(f32_max_x86(as_f32((uint32_t)v14) - *(float_u *)&local_198[8], as_f32((uint32_t)v4))), 0, 32);
                        }
                        v7 = v7 + 1;
                    } while (v7 < (int32_t)v8);
                    v5 = (struct s_1433b27a0_36 *)v8;
                }
            }
        } else {
            v4 = *(uint32_u *)&local_1f8[24];
        }
        v15 = *(uint128_t *)a2;
        v16 = a2->f0xc_32;
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = *(uint128_t *)((void *)a2 + 16);
        v19 = a2->f0x18_f32;
        v20 = v_fadd32x4(v15, v15);
        v21 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
        v22 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
        v23 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
        v24 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
        v25 = *(uint128_t *)((void *)a2 + 32);
        v26 = v_fmuladd32x4(v22, v20, v_fmul32x4(v23, v17));
        v27 = v_fmuladd32x4(v_fneg32x4(v17), v24, v_fmul32x4(v21, v20));
        v28 = v_fmuladd32x4(v_fneg32x4(v24), v22, v_fneg32x4(v_fmuladd32x4(v21, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_e8 = v_fmul32x4(v25, v_shuffle32x4(v27, v_shuffle32x4(v28, v26, 0, 5, 2, 3), 4, 5, 2, 3));
        *(uint128_t *)&local_e8[16] = v_fmul32x4(v25, v_shuffle32x4(v26, v_shuffle32x4(v27, v28, 0, 5, 2, 3), 4, 5, 2, 3));
        *(uint128_t *)&local_e8[32] = v_fmul32x4(v25, v_shuffle32x4(v28, v_shuffle32x4(v26, v27, 0, 5, 2, 3), 4, 5, 2, 3));
        v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_e8[48] = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v18);
        local_188 = v3;
        local_178 = v_shuffle32x4(v2, v4, 0, 1, 4, 3);
        ((float (*)(FD_ANYARGS))sub_1433b1b40)(&local_178, &local_188, local_e8,   &v30);
        v31 = (uint128_t)as_u32(v19 - as_f32((uint32_t)v30));
    } else if (v1 == 4) {
        v5 = (struct s_1433b27a0_36 *)class_1462e6510__vf70((struct class_1462e6510 *)a1, local_1d8);
        v32 = *(uint128_t *)a2;
        v33 = a2->f0xc_32;
        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v35 = *(uint128_t *)local_1d8;
        v36 = *(uint128_t *)((void *)a2 + 16);
        v37 = a2->f0x18_f32;
        v38 = *(uint128_t *)&local_1d8[16];
        v39 = v_fadd32x4(v32, v32);
        v40 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
        v41 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
        v42 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
        v43 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
        v44 = *(uint128_t *)((void *)a2 + 32);
        v45 = v_fmuladd32x4(v41, v39, v_fmul32x4(v42, v34));
        v46 = v_fmuladd32x4(v_fneg32x4(v34), v43, v_fmul32x4(v40, v39));
        v47 = v_fmuladd32x4(v_fneg32x4(v43), v41, v_fneg32x4(v_fmuladd32x4(v40, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_128 = v_fmul32x4(v44, v_shuffle32x4(v46, v_shuffle32x4(v47, v45, 0, 5, 2, 3), 4, 5, 2, 3));
        *(uint128_t *)&local_128[16] = v_fmul32x4(v44, v_shuffle32x4(v45, v_shuffle32x4(v46, v47, 0, 5, 2, 3), 4, 5, 2, 3));
        *(uint128_t *)&local_128[32] = v_fmul32x4(v44, v_shuffle32x4(v47, v_shuffle32x4(v45, v46, 0, 5, 2, 3), 4, 5, 2, 3));
        v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_128[48] = v_fmuladd32x4(v_shuffle64x2(v48, v48, 1, 3), 0x4200000042000000, v36);
        local_168 = v38;
        local_158 = v35;
        ((float (*)(FD_ANYARGS))sub_1433b1b40)(&local_158, &local_168, local_128,   &v49);
        v31 = (uint128_t)as_u32(v37 - as_f32((uint32_t)v49));
    } else if (v1 != 3) {
        v50 = *(uint128_t *)((void *)a2 + 16);
        v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v52 = v_fmuladd32x4(v_shuffle64x2(v51, v51, 1, 3), 0x4200000042000000, v50);
        v5 = (struct s_1433b27a0_36 *)(uint64_t)v1;
        v31 = v_shuffle64x2(v52, v52, 1, 2);
    } else {
        v53 = a2->f0x18_32;
        v54 = a1->f0x9c_32;
        v55 = *(float_u *)(*(uint64_u *)(sub_144e63d10(v54) + 2344) + 40);
        v56 = *(uint8_t *)(*(uint64_u *)(sub_144e63d10(v54) + 2344) + 12);
        *(uint32_u *)local_1f8 = 0xffffffff;
        v57 = (void *)sub_144d9fa40(v54);
        v5 = (struct s_1433b27a0_36 *)class_1462e6510__vf21((struct class_1462e6510 *)a1);
        if (v57 == NULL) {
            return __regs(  (uint64_t)v5,   insert128(v53, as_u32(as_f32((uint32_t)v53) - v55), 0, 32));
        }
        if ((uint8_t)(v56 - 1) > 1 || v5 == NULL) {
            return __regs(  (uint64_t)v5,   insert128(v53, as_u32(as_f32((uint32_t)v53) - v55), 0, 32));
        }
        v58 = sub_144f97b70(v57, local_1d8);
        if (*(uint8_t *)local_1d8 > 3) {
            v5 = (struct s_1433b27a0_36 *)v58;
            return __regs(  (uint64_t)v5,   insert128(v53, as_u32(as_f32((uint32_t)v53) - v55), 0, 32));
        }
        v59 = sub_1400746e0(v5, 0xff8e8534, local_1f8);
        if ((uint8_t)v59 == 0) {
            v60 = 0;
        } else {
            v61 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
            v62 = v57 + v61;
            v63 = *(uint8_t *)(v62 + 24);
            if (v63 != 30) {
                v64 = v63;
            } else {
                v65 = *(uint8_t *)(v62 + 25);
                if (v65 != 30) {
                    v64 = v65;
                } else {
                    v66 = *(uint8_t *)(v62 + 26);
                    if (v66 != 30) {
                        v64 = v66;
                    } else {
                        v67 = *(uint8_t *)(v62 + 27);
                        if (v67 != 30) {
                            v64 = v67;
                        } else {
                            v68 = *(uint8_t *)(v62 + 28);
                            if (v68 != 30) {
                                v64 = v68;
                            } else {
                                v69 = *(uint8_t *)(v62 + 29);
                                if (v69 == 30) goto L_1433b2d3a;
                                v64 = v69;
                            }
                        }
                    }
                }
            }
            v70 = *(ptr_u *)(v57 + ((uint64_t)v64 << 3) + 160);
            if (v70 != NULL) {
                v71 = (struct s_1433b27a0_37 *)sub_144db7870(v57);
                v72 = v71->f0x90_32;
                for (;;) {
                    if ((v72 & 0x1ff0000) == 0) {
                        v73 = atomic_cas32((uint64_t)&v71->f0x90_32, v72, v72 + 1);
                        v74 = v72 == v73;
                        if (v72 == v73) break;
                        v72 = v74 ? (uint64_t)v72 : (uint64_t)v73;
                    } else {
                        v75 = v72;
                        v76 = atomic_cas32((uint64_t)&v71->f0x90_32, v72, v72 + 256);
                        v77 = v72 == v76;
                        if (v72 != v76) {
                            v72 = v77 ? v75 : (uint64_t)v76;
                            continue;
                        }
                        v78 = ((uint32_t)v71->f0x98_64 >> 7) & 0xffffff;
                        if (v78 != 0) {
                            v79 = v71->f0x98_64;
                            v80 = v78;
                            for (;;) {
                                if (v79 < 4294967296) {
                                    pause();
                                    v79 = v71->f0x98_64;
                                } else {
                                    v81 = atomic_cas64((uint64_t)&v71->f0x98_64, (uint64_t)v79, (uint64_t)(v79 + -4294967296));
                                    v82 = v79 == v81;
                                    v83 = v82 ? v79 : v81;
                                    if (v79 == v83) goto L_b32;
                                    v79 = v83;
                                }
                                if (v80 == 1) break;
                                v80 = v80 - 1;
                            }
                        }
                        v84 = v71->f0x98_64;
                        do {
                            *(uint64_u *)local_1d8 = v84;
                            for (; v84 <= 4294967295; v84 = *(uint64_u *)local_1d8) {
                                if ((uint8_t)sub_140006180((void *)v71 + 152, 1, local_1d8) != 0) goto L_b32;
                            }
                            v85 = atomic_cas64((uint64_t)&v71->f0x98_64, (uint64_t)v84, (uint64_t)(v84 + -4294967296));
                            v86 = v84 == v85;
                            v84 = v86 ? v84 : v85;
                        } while (*(uint64_u *)local_1d8 != (uint64_t)v84);
                    L_b32:
                        v72 = v75;
                    }
                }
                sub_14547cdc0(v70, local_1d8);
                sub_144e3cb70(local_1d8, local_148, *(uint32_u *)local_1f8);
                v60 = *(uint128_t *)local_148;
                sub_144e2aa90(local_1d8);
                ((void (*)(FD_ANYARGS))sub_140323580)((void *)v71 + 144,   &v59);
                goto L_b48;
            }
        L_1433b2d3a:
            v87 = (void *)v5->f0x0_64;
            v88 = *(uint32_u *)local_1f8;
            v89 = *(uint16_u *)(v87 + (int64_t)(int32_t)v5->f0x1d8_32 * 96 + ((int64_t)v88 << 1) + 48);
            if (v89 == -1) {
                v59 = sub_144da1090(v5, (uint32_t)v88, local_1d8);
            } else {
                v59 = (uint64_t)v87 + (int64_t)v89 * 48;
            }
            v60 = *(uint128_t *)(v59 + 16);
        }
    L_b48:
        v90 = *(uint128_t *)a2;
        v91 = a2->f0xc_32;
        v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
        v93 = v_fadd32x4(v90, v90);
        v94 = v_shuffle32x4(v90, v90, 1, 2, 4, 7);
        v95 = v_shuffle32x4(v90, v90, 2, 0, 5, 7);
        v96 = v_shuffle32x4(v93, v93, 1, 2, 4, 7);
        v97 = v_shuffle32x4(v93, v93, 2, 0, 5, 7);
        v98 = v_fmuladd32x4(v95, v93, v_fmul32x4(v96, v92));
        v99 = v_fmuladd32x4(v_fneg32x4(v92), v97, v_fmul32x4(v94, v93));
        v100 = v_fmuladd32x4(v_fneg32x4(v97), v95, v_fneg32x4(v_fmuladd32x4(v94, v96, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v101 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)((void *)a2 + 32));
        v102 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v101, v101, 0, 0, 6, 4)), v60);
        v103 = (uint32_t)v102;
        v104 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v100, v_shuffle32x4(v98, v99, 0, 5, 2, 3), 4, 5, 2, 3), v101, 0, 1, 2, 6), v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v98, v_shuffle32x4(v99, v100, 0, 5, 2, 3), 4, 5, 2, 3), v101, 0, 1, 2, 4), v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v99, v_shuffle32x4(v100, v98, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v103, v103, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 16))));
        v53 = v_shuffle64x2(v104, v104, 1, 2);
        v5 = (struct s_1433b27a0_36 *)v59;
        v31 = insert128(v53, as_u32(as_f32((uint32_t)v53) - v55), 0, 32);
    }
    return __regs(  (uint64_t)v5,   v31);
}

void sub_1433b2e90(struct s_1433b2e90_0 *a1, struct s_1433b2e90_1 *a2, struct s_1433b2e90_2 *a3, float a4, uint8_t a5, uint64_t a6)
{
    uint64_t r12;
    uint64_t v1, v22, v42, v43, v81, v115, v132, v152, v154, v170, v171, v173, v174, v175, v182, v199,
        v247, v347, v398;
    uint32_t v2, v4, v13, v17, v20, v24, v36, v40, v41, v48, v135, v145, v150, v153, v168, v179, v198,
        v354, v421, v437;
    struct s_1433b2e90_33 *v3;
    v256_t v5;
    void *v6, *v44, *v76, *v169, *v172, *v391;
    uint128_t v7, v8, v9, v12, v26, v28, v29, v30, v32, v33, v34, v37, v39, v46, v47, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v77, v78, v79, v80, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v113, v114, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v134, v143, v146, v147, v148, v149, v158, v165, v167, v193, v200, v201,
        v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217,
        v218, v219, v220, v221, v222, v223, v224, v225, v227, v228, v229, v230, v232, v234, v235, v236,
        v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v248, v249, v250, v251, v252, v253,
        v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269,
        v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285,
        v286, v287, v288, v289, v290, v291, v292, v293, v294, v295, v298, v299, v300, v301, v302, v303,
        v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319,
        v320, v321, v322, v323, v324, v326, v327, v328, v329, v330, v331, v332, v333, v334, v336, v337,
        v338, v339, v340, v341, v342, v343, v344, v345, v346, v349, v350, v351, v352, v353, v355, v356,
        v357, v359, v360, v361, v362, v363, v364, v365, v366, v367, v368, v369, v370, v371, v372, v373,
        v374, v375, v376, v377, v378, v379, v380, v381, v382, v383, v384, v385, v386, v387, v388, v389,
        v390, v392, v393, v394, v397, v399, v400, v401, v402, v403, v405, v407, v408, v409, v410, v411,
        v412, v413, v414, v415, v416, v417, v418, v419, v420, v422, v423, v424, v425, v426, v427, v428,
        v429, v430, v431, v432, v433, v434, v435, v438;
    struct s_1433b2e90_34 *v10, *v14, *v16, *v18, *v21, *v27, *v31;
    uint8_t v11, v19, v141, v142, v151, v155, v156, v157, v163, v166, v178, v183, v184, v296;
    struct s_1433b2e90_35 *v15;
    float v23, v38, v137, v138, v139, v159, v160, v161, v162, v164, v187, v188, v189, v191, v192, v194,
        v195, v196, v226, v231, v233, v335, v358, v396, v404;
    struct s_1433b2e90_36 *v25;
    struct s_1433b2e90_32 *v35, *v140, *v144, *v176, *v190, *v197, *v297, *v395, *v436;
    struct s_1433b2e90_39 *v45, *v133, *v136, *v325, *v348;
    struct s_1433b2e90_40 *v49;
    struct s_1433b2e90_41 *v177;
    struct s_1433b2e90_42 *v180;
    struct s_1433b2e90_43 *v181;
    bool v185, v186;
    struct s_1453ed600_2 *v406;
    uint8_t local_336;
    uint8_t local_335[9];
    uint8_t local_32c[12];
    uint32_t local_320;
    uint8_t local_31c[36];
    uint128_t local_2f8;
    uint64_t local_2e8;
    uint32_t local_2dc;
    uint8_t local_2d8[224];
    uint128_t local_1f8;
    uint8_t local_1e8[64];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = a1->f0x8b0_64 + 472;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfe;
    v2 = a2->f0x9c_32;
    v3 = (struct s_1433b2e90_33 *)sub_1450bb780(v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_144e741c0(v3->f0x160_32) == 0) {
        sub_140bb2780(v3->f0x8_64, local_1e8);
        v4 = a2->f0x9c_32;
    } else {
        v5 = *(v256_u *)((void *)v3 + 64);
        *(v256_u *)&local_1e8[32] = *(v256_u *)((void *)v3 + 96);
        *(v256_u *)local_1e8 = v5;
        v4 = v2;
    }
    v6 = (void *)a3 + 16;
    v7 = *(uint128_t *)v6;
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7), *(uint128_u *)&local_1e8[48]);
    v10 = (struct s_1433b2e90_34 *)sub_14522c450(v4);
    v11 = 1;
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        v12 = 0;
        v13 = 0;
        *(uint32_u *)&local_335[1] = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
    } else {
        v14 = (struct s_1433b2e90_34 *)sub_145312be0(v10);
        if (__builtin_expect(!!(v14 == NULL), 0)) {
            v12 = 0;
            v13 = 0;
            *(uint32_u *)&local_335[1] = ((uint64_t)v14 & 0xffffffffffffff00) | 1;
        } else {
            v15 = (struct s_1433b2e90_35 *)VCALL(v14, 22)(v14);
            v16 = (struct s_1433b2e90_34 *)sub_144fde790(v15->f0x40_32, (__clobbered_rdx & 0xffffffffffffff00) | v15->f0x4c_8);
            if (v16 == NULL) {
                v12 = 0;
                v13 = 0;
                *(uint32_u *)&local_335[1] = ((uint64_t)v16 & 0xffffffffffffff00) | 1;
            } else {
                v17 = v16->f0x30_32;
                if (((uint32_t)28 >> (v17 & 0x1f)) & 1) {
                    v18 = v16;
                    v19 = v17;
                    do {
                        v20 = v18->f0x9c_32;
                        if (__builtin_expect(!!(v19 == 4), 1)) {
                            if ((uint8_t)sub_1450ed730(v20) != 0) {
                                v18 = (struct s_1433b2e90_34 *)sub_1450bb780(v16->f0x9c_32);
                                v13 = (r12 & 0xffffffffffffff00) | 1;
                                if (__builtin_expect(!!(v18 == NULL), 1)) {
                                    v12 = 0;
                                    goto L_b14;
                                }
                                v21 = (struct s_1433b2e90_34 *)sub_144e741c0(v18->f0x160_32);
                                if ((uint8_t)(uint64_t)v21 == 0) {
                                    v21 = (struct s_1433b2e90_34 *)sub_140bb2780(v18->f0x8_64, local_2d8);
                                    v22 = (uint64_t)&local_2d8[56];
                                } else {
                                    v22 = (uint64_t)v18 + 120;
                                }
                                v23 = *(float_u *)v22;
                                local_168 = *(uint128_t *)((void *)v16 + 112);
                                sub_144dc3790(&local_168, local_2d8);
                                v18 = v21;
                                v12 = (uint128_t)as_u32(*(float_u *)&local_2d8[8] - v23);
                                goto L_b14;
                            }
                        }
                        v18 = (struct s_1433b2e90_34 *)sub_144de6230(v20);
                        if (__builtin_expect(!!(v18 == NULL), 1)) {
                            v12 = 0;
                            v13 = 0;
                            goto L_b14;
                        }
                        v24 = v18->f0x30_32;
                        v19 = v24;
                    } while (((uint32_t)28 >> (v24 & 0x1f)) & 1);
                    v12 = 0;
                    v13 = 0;
                } else {
                    v18 = v16;
                    v12 = 0;
                    v13 = 0;
                }
            L_b14:
                if ((uint64_t)v16 != a1->f0x8a0_64) {
                    *(uint32_u *)&local_335[1] = ((uint64_t)v18 & 0xffffffffffffff00) | 1;
                } else {
                    v25 = (struct s_1433b2e90_36 *)sub_144f515e0(v16);
                    if (v25->f0x30_8 == 4) {
                        ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)v25,   &v26);
                        if (2.0f >= as_f32((uint32_t)v26)) {
                            v27 = (struct s_1433b2e90_34 *)sub_1450bb780(v25->f0x9c_32);
                            if (v27 == NULL) {
                                *(uint32_u *)&local_335[1] = ((uint64_t)v27 & 0xffffffffffffff00) | 1;
                                goto L_b23;
                            }
                            sub_144e40a00(v27, local_2d8);
                            v28 = *(uint128_t *)local_2d8;
                            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                            if (1e-6f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))) {
                                ((void (*)(FD_ANYARGS))sub_144fe4920)(v27, local_128,   &v31);
                                v32 = *(uint128_t *)local_128;
                                v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                                if (1e-6f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)))) {
                                    *(uint32_u *)&local_335[1] = ((uint64_t)v31 & 0xffffffffffffff00) | 1;
                                    goto L_b23;
                                }
                            }
                        }
                    }
                    *(uint32_u *)&local_335[1] = 0;
                }
            }
        }
    }
L_b23:
    v35 = (struct s_1433b2e90_32 *)a1->f0x8b0_64;
    v36 = v35->f0x1a0_32;
    if (__builtin_expect(!!((uint8_t)sub_14529a9c0(v36, 8) == 0), 1)) {
        v37 = v_fmul32x4(v9, v9);
        v11 = ((a2->f0xed_8 & 0x10) >> 4) | (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) > 36.0f);
    }
    if ((uint8_t)sub_14529a9c0(v36, 9) == 0) {
        v38 = a4;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_1433b27a0)(a2, a3,   &v39);
        v35 = (struct s_1433b2e90_32 *)a1->f0x8b0_64;
        v38 = as_f32((uint32_t)v39);
    }
    if (__builtin_expect(!!((v35->f0x1d8_8 & 8) == 0), 0)) {
        v40 = 0;
    } else {
        v41 = v35->f0x1d4_32;
        v40 = ((uint64_t)v36 & 0xffffffffffffff00) | 1;
        if (v41 != -1 && v41 != *(uint32_u *)&g_14abbef44) {
            v40 = 0;
        }
    }
    if (a2->f0x30_8 == 3) {
        v42 = sub_144e63d10(a2->f0x9c_32) + 554;
        *(uint8_t *)v42 = *(uint8_t *)v42 | 0x80;
        if ((uint8_t)sub_14529a9c0(v35->f0x1a0_32, 11) != 0) {
            v43 = ((void * (*)(FD_ANYARGS))sub_144f12500)(a2->f0x9c_32, 11)   + 532;
            *(uint8_t *)v43 = *(uint8_t *)v43 | 2;
        }
    }
    v44 = (void *)a6;
    if (__builtin_expect(!!((uint8_t)v40 == 0 || a1->f0x8dd_8 != 1), 0)) {
        if ((uint8_t)sub_14529a9c0(v35->f0x1a0_32, 4) != 0) {
            v45 = (struct s_1433b2e90_39 *)v35->f0x198_64;
            if (v45 == NULL) {
                v45 = (struct s_1433b2e90_39 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(128, 4);
                if (v45 != NULL) {
                    *(uint64_u *)v45 = 0;
                    *(uint64_u *)((void *)v45 + 8) = 0x3f80000000000000;
                    *(uint128_t *)((void *)v45 + 16) = 0;
                    *(uint64_u *)((void *)v45 + 32) = 0x3f8000003f800000;
                    *(uint64_u *)((void *)v45 + 40) = 0x3f8000003f800000;
                    v45->f0x30_64 = 0x1f400000000;
                    *(uint64_u *)((void *)v45 + 56) = 0xbf800000bf800000;
                    *(uint64_u *)((void *)v45 + 64) = 0xbf8000003ecccccd;
                    *(uint64_u *)((void *)v45 + 80) = 0;
                    *(uint64_u *)((void *)v45 + 88) = 0x3f80000000000000;
                    *(uint64_u *)&v45->f0x60_32 = 0;
                    *(uint64_u *)((void *)v45 + 104) = 0x3f80000000000000;
                    v45->f0x70_64 = 0;
                    v45->f0x78_8 = 0;
                }
                v35->f0x198_64 = (uint64_t)v45;
            }
            v46 = *(uint128_t *)((void *)v45 + 16);
            v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v_fmuladd32x4(v_shuffle64x2(v47, v47, 1, 3), 0x4200000042000000, v46))) & 7) == 0) {
                v48 = a2->f0x9c_32;
                *(float_u *)&local_32c[4] = v38;
                *(uint32_u *)&local_335[5] = v12;
                v49 = (struct s_1433b2e90_40 *)sub_1450bb780(v48);
                v50 = *(uint128_t *)&v49->f0x40_32;
                v51 = *(uint128_t *)((void *)v49 + 80);
                v52 = *(uint128_t *)((void *)v49 + 96);
                v53 = v49->f0x68_32;
                v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
                v55 = *(uint128_t *)((void *)v49 + 112);
                v56 = v_shuffle32x4(v52, v_shuffle32x4(v50, v51, 0, 5, 2, 3), 4, 5, 2, 3);
                v57 = v_shuffle32x4(v_shuffle32x4(v50, v51, 4, 5, 2, 3), v52, 0, 5, 2, 3);
                v58 = v_shuffle32x4(v57, v57, 1, 2, 4, 4);
                v59 = v_fadd32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 6), v_shuffle32x4(v56, v56, 1, 2, 4, 5));
                v60 = v_fadd32x4(v59, v_shuffle32x4(v56, v56, 0, 1, 6, 4));
                v61 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v56, v59), v60, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v62 = (uint32_t)v_fcmp_olt32x4(0, v60);
                v63 = rsqrtps(v61);
                v64 = v_shuffle32x4(v_shuffle32x4(v51, v52, 4, 5, 2, 3), v50, 2, 0, 5, 4);
                v65 = v_fadd32x4(v58, v64);
                v66 = v_fsub32x4(v64, v58);
                v67 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v68 = v_shuffle32x4(v65, v66, 4, 1, 2, 3);
                v69 = v_shuffle32x4(v65, v66, 0, 5, 2, 3);
                v70 = (uint32_t)v67;
                v71 = v_fmuladd32x4(v52, v52, v_fmuladd32x4(v51, v51, v_fmul32x4(v50, v50)));
                v72 = v49->f0x40_32;
                v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
                v74 = v49->f0x54_32;
                v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
                v76 = (void *)a2->f0x0_64;
                v77 = v_select32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v67, v67, 3, 3, 7, 7), v_shuffle32x4(v66, v61, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v73, v54) & v_fcmp_olt32x4(v75, v54), v_fmul32x4(v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v65, v66, 1, 0, 6, 6), v61, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v73, v75), v_fmul32x4(v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v69, v69, 1, 2), v61, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v68, v68, 0, 2, 5, 4), v61, 4, 1, 2, 3), v_shuffle32x4(v70, v70, 0, 0, 0, 0)))));
                v78 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v79 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v78), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v78, v78);
                v80 = v_fround_rtz32x4(v_fmul32x4(v79, v55));
                v81 = v_truncsats32to16x4(v_ftosi_rtz32x4(v80));
                v82 = rsqrtps(v71);
                v83 = v_shuffle32x4(v_shuffle32x4(v55, v_fmuladd32x4(v_fneg32x4(v80), u128(0x4200000042000000, 0x4200000042000000), v55), 4, 5, 2, 3), ((uint128_t)v81 << 64) | v81, 0, 1, 2, 4);
                *(uint128_t *)&local_31c[20] = v83;
                v84 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v71);
                *(uint128_t *)&local_31c[4] = v84 & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v71);
                sub_144ec0a70(VTCALL(v76, 21)(a2, v84, v71, v83), 0, local_2d8);
                v85 = *(uint128_t *)local_2d8;
                v86 = *(uint128_t *)&local_2d8[16];
                v87 = *(uint128_t *)&local_2d8[32];
                v88 = v_shuffle32x4(v87, v_shuffle32x4(v85, v86, 0, 5, 2, 3), 4, 5, 2, 3);
                v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 2, 0, 5, 6), v_shuffle32x4(v88, v88, 1, 2, 4, 5));
                v90 = v_fadd32x4(v89, v_shuffle32x4(v88, v88, 0, 1, 6, 4));
                v91 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v88, v89), v90, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v92 = rsqrtps(v91);
                v93 = v_shuffle32x4(v_shuffle32x4(v85, v86, 4, 5, 2, 3), v87, 0, 5, 2, 3);
                v94 = v_shuffle32x4(v93, v93, 1, 2, 4, 4);
                v95 = v_shuffle32x4(v_shuffle32x4(v86, v87, 4, 5, 2, 3), v85, 2, 0, 5, 4);
                v96 = v_fadd32x4(v95, v94);
                v97 = v_fsub32x4(v95, v94);
                v98 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v99 = v_shuffle32x4(v96, v97, 4, 1, 2, 3);
                v100 = *(uint32_u *)&local_2d8[20];
                v101 = v_shuffle32x4(v100, v100, 0, 0, 0, 0);
                v102 = (uint32_t)v98;
                v103 = v_shuffle32x4(v96, v97, 0, 5, 2, 3);
                v104 = *(uint128_t *)&local_2d8[48];
                v105 = *(uint32_u *)local_2d8;
                v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
                v107 = *(uint128_t *)&local_31c[4];
                v108 = *(uint32_u *)&local_2d8[40];
                v109 = v_shuffle32x4(v108, v108, 0, 0, 0, 0);
                v110 = (uint32_t)v_fcmp_olt32x4(0, v90);
                v111 = *(uint128_t *)&local_31c[20];
                v112 = (uint32_t)v77;
                v113 = v_select32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v98, v98, 3, 3, 7, 7), v_shuffle32x4(v97, v91, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v106, v109) & v_fcmp_olt32x4(v101, v109), v_fmul32x4(v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v96, v97, 1, 0, 6, 6), v91, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v106, v101), v_fmul32x4(v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v103, v103, 1, 2), v91, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v99, v99, 0, 2, 5, 4), v91, 4, 1, 2, 3)))));
                v114 = v_fround_rtz32x4(v_fmul32x4(v79, v104));
                *(uint128_t *)&local_2d8[208] = v111;
                v115 = v_truncsats32to16x4(v_ftosi_rtz32x4(v114));
                v116 = v_shuffle32x4(v_shuffle32x4(v104, v_fmuladd32x4(v_fneg32x4(v114), u128(0x4200000042000000, 0x4200000042000000), v104), 4, 5, 2, 3), ((uint128_t)v115 << 64) | v115, 0, 1, 2, 4);
                v117 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v116, v116, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v118 = v_shuffle32x4(v77, v77, 1, 2, 4, 7);
                v119 = v_fmuladd32x4(v87, v87, v_fmuladd32x4(v86, v86, v_fmul32x4(v85, v85)));
                v120 = v_fmul32x4(v107, v_fmuladd32x4(v_shuffle64x2(v117, v117, 1, 3), 0x4200000042000000, v116));
                v121 = v_fneg32x4(v_shuffle32x4(v77, v77, 2, 0, 5, 7));
                v122 = v_fmuladd32x4(v121, v_shuffle32x4(v120, v120, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v120, v120, 2, 0, 5, 7), v118));
                v123 = v_fadd32x4(v122, v122);
                v124 = v_shuffle32x4(v77, v77, 3, 3, 7, 7);
                v125 = v113 ^ u128(0x8000000080000000, 0x8000000080000000);
                v126 = v_shuffle32x4(v125, v113, 0, 5, 2, 7);
                v127 = v_shuffle32x4(v125, v113, 4, 1, 2, 7);
                v128 = rsqrtps(v119);
                v129 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v124, v123, v_fadd32x4(v111, v120)), v_fmuladd32x4(v121, v_shuffle32x4(v123, v123, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v123, v123, 2, 0, 5, 7), v118))), *(uint128_u *)&local_2d8[208], 0, 1, 2, 7);
                v130 = v_fmul32x4(v107, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v119) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v128, v128), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), v128, v128), v119));
                v131 = v_fround_rtz32x4(v_fmul32x4(v79, v129));
                v132 = a1->f0x8b0_64 + 408;
                v133 = *(ptr_u *)v132;
                v134 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v131));
                if (v133 == NULL) {
                    v133 = (struct s_1433b2e90_39 *)sub_144f97130(128);
                    if (v133 != NULL) {
                        *(uint64_u *)v133 = 0;
                        *(uint64_u *)((void *)v133 + 8) = 0x3f80000000000000;
                        *(uint128_t *)((void *)v133 + 16) = 0;
                        *(uint64_u *)((void *)v133 + 32) = 0x3f8000003f800000;
                        *(uint64_u *)((void *)v133 + 40) = 0x3f8000003f800000;
                        v133->f0x30_64 = 0x1f400000000;
                        *(uint64_u *)((void *)v133 + 56) = 0xbf800000bf800000;
                        *(uint64_u *)((void *)v133 + 64) = 0xbf8000003ecccccd;
                        *(uint64_u *)((void *)v133 + 80) = 0;
                        *(uint64_u *)((void *)v133 + 88) = 0x3f80000000000000;
                        *(uint64_u *)&v133->f0x60_32 = 0;
                        *(uint64_u *)((void *)v133 + 104) = 0x3f80000000000000;
                        v133->f0x70_64 = 0;
                        v133->f0x78_8 = 0;
                    }
                    *(ptr_u *)v132 = v133;
                }
                *(uint128_t *)v133 = v_fmuladd32x4(v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_shuffle32x4(v127, v127, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_shuffle64x2(v113, v125, 1, 2), v_fmuladd32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_shuffle32x4(v126, v126, 3, 2, 5, 4), v_fmul32x4(v113, v124))));
                *(uint128_t *)((void *)v133 + 16) = v_shuffle32x4(v_shuffle32x4(v129, v_fmuladd32x4(v_fneg32x4(v131), u128(0x4200000042000000, 0x4200000042000000), v129), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v129), 0, 1, 2, 7);
                *(uint128_t *)((void *)v133 + 32) = v130;
                v12 = *(uint32_u *)&local_335[5];
                v38 = *(float_u *)&local_32c[4];
                v35 = (struct s_1433b2e90_32 *)a1->f0x8b0_64;
                v135 = *(uint32_u *)&g_14abbef40;
                v136 = (struct s_1433b2e90_39 *)v35->f0x198_64;
                if (v136 == NULL) {
                    v136 = (struct s_1433b2e90_39 *)sub_144f97130(128);
                    if (v136 != NULL) {
                        *(uint64_u *)v136 = 0;
                        *(uint64_u *)((void *)v136 + 8) = 0x3f80000000000000;
                        *(uint128_t *)((void *)v136 + 16) = 0;
                        *(uint64_u *)((void *)v136 + 32) = 0x3f8000003f800000;
                        *(uint64_u *)((void *)v136 + 40) = 0x3f8000003f800000;
                        v136->f0x30_64 = 0x1f400000000;
                        *(uint64_u *)((void *)v136 + 56) = 0xbf800000bf800000;
                        *(uint64_u *)((void *)v136 + 64) = 0xbf8000003ecccccd;
                        *(uint64_u *)((void *)v136 + 80) = 0;
                        *(uint64_u *)((void *)v136 + 88) = 0x3f80000000000000;
                        *(uint64_u *)&v136->f0x60_32 = 0;
                        *(uint64_u *)((void *)v136 + 104) = 0x3f80000000000000;
                        v136->f0x70_64 = 0;
                        v136->f0x78_8 = 0;
                    }
                    v35->f0x198_64 = (uint64_t)v136;
                }
                v136->f0x30_32 = v135;
                v40 = v40;
                v44 = (void *)a6;
                v13 = v13;
            }
        }
        v137 = a3->f0x18_f32;
        local_320 = 0;
        *(uint8_t *)local_335 = 0;
        local_2e8 = 0xffffffff00000000;
        v138 = v137 - v38;
        local_2f8 = u128(0x3f800000, 0x0);
        *(float_u *)local_32c = v138;
        if ((uint8_t)v40 == 0) {
            *(float_u *)local_31c = v38;
            if ((uint8_t)sub_1433ae030(a1, a2, a3, &local_320, &local_2f8, &local_2e8, local_335, local_31c, local_32c, local_1e8, v11) == 0) {
                return;
            }
        } else {
            v139 = *(float_u *)&local_1e8[56];
            v35->f0x1b8_f32 = v139 - v138;
            v35->f0x1bc_64 = 0;
            *(uint64_u *)((void *)v35 + 352) = 0;
            *(uint64_u *)((void *)v35 + 360) = 0x3f80000000000000;
            *(uint128_t *)(a1->f0x8b0_64 + 384) = *(uint128_t *)v44;
            *(float_u *)local_31c = v38;
            if ((uint8_t)sub_1433ae030(a1, a2, a3, &local_320, &local_2f8, &local_2e8, local_335, local_31c, local_32c, local_1e8, v11) == 0) {
                return;
            }
            v140 = (struct s_1433b2e90_32 *)a1->f0x8b0_64;
            v140->f0x1b8_f32 = v139 - *(float_u *)local_32c;
            v140->f0x1c0_32 = 0;
            *(uint128_t *)((void *)v140 + 384) = *(uint128_t *)v44;
        }
        v141 = a1->f0x8dd_8;
        v142 = v141;
        *(uint32_u *)&local_335[5] = v40;
        if (v141 == 0) {
            v143 = local_320;
            v144 = (struct s_1433b2e90_32 *)a1->f0x8b0_64;
        } else {
            v144 = (struct s_1433b2e90_32 *)a1->f0x8b0_64;
            v145 = v144->f0x1b8_32;
            local_320 = v145;
            v143 = v145;
        }
        v146 = *(uint128_t *)v6;
        v147 = (uint32_t)v143;
        *(uint128_t *)&local_2d8[192] = v_shuffle32x4(v147, v147, 0, 0, 0, 0);
        v148 = v_shuffle32x4(v146, *(uint128_u *)&local_2d8[192], 0, 1, 6, 3);
        v149 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v148, v148, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_1f8 = v_fmuladd32x4(v_shuffle64x2(v149, v149, 1, 3), 0x4200000042000000, v148);
        v150 = a1->f0x8d4_32;
        local_2dc = v150;
        v151 = a2->f0x30_8;
        v152 = (__clobbered_rcx & 0xffffffffffffff00) | v151;
        if (v151 != 3) {
            *(uint64_u *)&local_32c[4] = 0;
            v153 = v150;
            v154 = 0;
        } else {
            v155 = (uint8_t)sub_14529a9c0(v144->f0x1a0_32, 25) ^ 1;
            sub_1433b5660(a1, &local_1f8, &local_2f8, a2, v155);
            sub_140a58080(a1, a2->f0x9c_32, &local_2dc);
            v154 = sub_144e72530(a2->f0x9c_32);
            v153 = local_2dc;
            v142 = a1->f0x8dd_8;
            v152 = (__clobbered_rcx & 0xffffffffffffff00) | a2->f0x30_8;
            v144 = (struct s_1433b2e90_32 *)a1->f0x8b0_64;
            *(ptr_u *)&local_32c[4] = a2;
        }
        v156 = (v153 != 4) | a1->f0x8df_8;
        v157 = ~(v142 | (uint8_t)v154 | a1->f0x8dc_8 | v156) & 1;
        local_178 = local_2f8;
        v158 = sub_1433ac830(v152, v143, &local_178, v157);
        if (v11 != 0) {
            v144->f0x1b8_32 = v158;
            v144->f0x1c0_32 = 0;
            a1->f0x8e0_8 = 1;
        }
        if ((uint8_t)v13 != 0) {
            v159 = v144->f0x1b8_f32;
            v160 = f32_min_x86(v159, as_f32((uint32_t)v158));
            v161 = as_f32((uint32_t)v12) + v159;
            v144->f0x1b8_32 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v161 < v160), 0, 32), (uint128_t)as_u32(v160), insert128(v158, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v158), v159), v161)), 0, 32));
        }
        v162 = v144->f0x1c8_f32;
        v163 = (uint8_t)sub_14529a9c0(v144->f0x1a0_32, 26);
        *(uint8_t *)&local_31c[20] = v163;
        if (v163 == 0) {
            v164 = v144->f0x1b8_f32;
            v158 = insert128(v158, as_u32(f32_fma(v162, as_f32((uint32_t)v158) - v164, v164)), 0, 32);
        }
        v165 = *(uint128_t *)v44;
        v166 = v11 | *(uint8_t *)&local_335[5];
        *(uint128_t *)&local_2d8[144] = (uint128_t)as_u32(v162);
        if (v166 == 0) {
            v167 = insert128(v158, as_u32(as_f32((uint32_t)v158) - v144->f0x1b8_f32), 0, 32);
            if (as_f32((uint32_t)(v167 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.5f) {
                v168 = v144->f0x154_32;
                if (v168 != 0) {
                    v169 = (void *)v144->f0x158_64;
                    v170 = (uint64_t)v168 << 4;
                    v171 = 0;
                    do {
                        v172 = v169 + v171;
                        v173 = *(uint64_u *)(v172 + 8);
                        if (v173 == 0) goto continue_b78;
                        v174 = *(uint64_u *)v172;
                        if (v174 == 0) {
                            v175 = ((fn_t)v173)(v174);
                        } else {
                            v175 = ((fn_t)v173)(v174, v167);
                        }
                        if ((uint8_t)v175 != 0) {
                            v176 = (struct s_1433b2e90_32 *)a1->f0x8b0_64;
                            v158 = v176->f0x1b8_32;
                            local_2f8 = *(uint128_t *)((void *)v176 + 368);
                            v165 = *(uint128_t *)((void *)v176 + 384);
                        }
                    continue_b78:
                        v171 = v171 + 16;
                    } while (v170 != v171);
                }
            }
        }
        v177 = *(ptr_u *)&local_32c[4];
        if (v177 == NULL) {
            v178 = 0;
        } else {
            v179 = v177->f0x9c_32;
            v180 = (struct s_1433b2e90_42 *)sub_144dd7540(v179);
            v181 = (struct s_1433b2e90_43 *)sub_144e63d10(v179);
            if (!(((v181 == NULL) | (v180 == NULL)) != 0)) {
                if ((uint8_t)sub_1400cbe90(v181->f0x8_64) == 0) {
                    v178 = 0;
                } else {
                    v182 = sub_145234ca0(v180, 0);
                    v178 = ((v180->f0x12_8 & 0x20) >> 5) | (uint8_t)v182;
                }
                v177 = *(ptr_u *)&local_32c[4];
            } else {
                v178 = 0;
                v177 = *(ptr_u *)&local_32c[4];
            }
        }
        if (a1->f0x8dc_8 == 0) {
            v183 = *(uint32_u *)&local_335[1];
            v184 = v178 & v183;
            v185 = v183 == 0;
            v186 = v183 != 0;
            if (__builtin_expect(!!(v186), 1)) {
                if (v186) {
                    v187 = 5.0f;
                    v188 = 0.1f;
                } else {
                    v187 = 5.0f;
                    v188 = 1.0f;
                }
            } else if (v185) {
                v187 = 25.0f;
                v188 = 1.0f;
            } else {
                v187 = 25.0f;
                v188 = 0.1f;
            }
            if (v184 == 1) {
                v187 = 3.0f;
                v188 = 1.0f;
            }
        } else {
            v187 = 7.0f;
            v188 = 0.1f;
        }
        v189 = *(float_u *)&g_14abbef4c;
        v190 = (struct s_1433b2e90_32 *)a1->f0x8b0_64;
        v191 = v190->f0x1b8_f32;
        v192 = as_f32((uint32_t)v158) - v191;
        v193 = insert128(v158, as_u32(v192), 0, 32);
        v194 = f32_fma(v192, v189 * v187, -(v189 * v188 * v190->f0x1bc_f32));
        v195 = v194 + v191;
        if (!(as_f32((uint32_t)v158) > v191) || !(v195 > as_f32((uint32_t)v158))) {
            v193 = v_select32x4(insert128(v158, (uint32_t)-(int32_t)(as_f32((uint32_t)v158) < v191), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v195 < as_f32((uint32_t)v158)), v193, (uint128_t)as_u32(v194)), (uint128_t)as_u32(v194));
        }
        v196 = as_f32((uint32_t)v193) + v191;
        v190->f0x1bc_32 = v193;
        v190->f0x1b8_f32 = v196;
        v190->f0x1c0_f32 = as_f32((uint32_t)v158) - v196;
        *(uint128_t *)((void *)v190 + 368) = local_2f8;
        *(uint64_u *)(a1->f0x8b0_64 + 432) = local_2e8;
        v197 = (struct s_1433b2e90_32 *)a1->f0x8b0_64;
        v198 = v197->f0x1a0_32;
        v199 = sub_14529a9c0(v198, 23);
        if ((uint8_t)v199 != 0) {
            v200 = u128(0x3f800000, 0x0);
        } else {
            v200 = v165;
        }
        if (a1->f0x8de_8 == 1 || v156 == 0) {
            v201 = v_shuffle32x4(0, v_select32x4(v_eq32x4(v_sub32x4(0, v_eq32x4(v193, v193)) & u128(0x200000002, 0x200000002), 0), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), 0, 1, 2, 7);
        } else {
            v202 = local_2f8;
            *(uint128_t *)&local_31c[4] = v148;
            v203 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
            v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
            v205 = v_shuffle32x4(v_fmul32x4(v202, v202), 0, 0, 1, 2, 7);
            v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
            v207 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7)));
            v208 = rsqrtps(v207);
            v209 = v_shuffle32x4(v_fmul32x4(v202, v200), 0, 0, 1, 2, 7);
            v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
            v211 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v208, v208), v207), u128(0x3f0000003f000000, 0x3f0000003f000000)), v208, v208), v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v212 = v211 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v213 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v212);
            v214 = rsqrtps(v213);
            v215 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v213) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v214, v214), v213), u128(0x3f0000003f000000, 0x3f0000003f000000)), v214, v214), v213);
            v216 = v_fmul32x4(v211, v211);
            v217 = v_fmuladd32x4(v_fmul32x4(v216, v216), v_fmuladd32x4(v212, v_fmuladd32x4(v212, v_fmuladd32x4(v212, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v212, v_fmuladd32x4(v212, v_fmuladd32x4(v212, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v218 = v_select32x4(v211, v_fmuladd32x4(v_fneg32x4(v217), v215, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v217, v215));
            if (__builtin_expect(!!(!(1e-6f > f32_max_x86(as_f32((uint32_t)v218 ^ 0x80000000), as_f32((uint32_t)v218)))), 1)) {
                local_336 = v199;
                *(uint64_u *)&local_2d8[128] = 0x7fffffff7fffffff;
                *(uint64_u *)&local_2d8[136] = 0x7fffffff7fffffff;
                v219 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v200, v200, 2, 0, 5, 7)), v_shuffle32x4(v202, v202, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v202, v202, 2, 0, 5, 7), v_shuffle32x4(v200, v200, 1, 2, 4, 7)));
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v219, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v219, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0), 0)) {
                    v219 = *(uint128_t *)((void *)v197 + 352);
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v219, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v219, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) {
                        v220 = *(uint128_t *)a3;
                        v221 = v_shuffle32x4(v220, v220, 1, 2, 4, 7);
                        v222 = v_shuffle32x4(v220, v220, 2, 0, 5, 7);
                        v223 = v_fmuladd32x4(v222, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v221, 0x3f80000000000000));
                        v224 = v_fadd32x4(v223, v223);
                        v225 = a3->f0xc_32;
                        v219 = v_fadd32x4(v_fmuladd32x4(v224, v_shuffle32x4(v225, v225, 0, 0, 0, 0), 0x3f800000), v_fmuladd32x4(v_fneg32x4(v222), v_shuffle32x4(v224, v224, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v224, v224, 2, 0, 5, 7), v221)));
                    }
                }
                v226 = as_f32((uint32_t)v218) * v197->f0x1cc_f32;
                *(uint32_u *)local_2d8 = 0x3f32b8c2;
                v227 = v_shuffle32x4(v_fmul32x4(v219, v219), 0, 0, 1, 2, 7);
                v228 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
                v229 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
                v230 = v_fcmp_olt32x4(0, v229) & v_fmul32x4(rsqrtps(v229), v219);
                sub_1433ad8e0(v197->f0x198_64, local_2d8);
                v231 = *(float_u *)local_2d8;
                v232 = (uint128_t)as_u32(v231) ^ u128(0x8000000080000000, 0x8000000080000000);
                *(uint64_u *)&local_2d8[96] = 0x3f0000003f000000;
                *(uint64_u *)&local_2d8[104] = 0x3f0000003f000000;
                *(uint64_u *)&local_2d8[112] = 0x100000001;
                *(uint64_u *)&local_2d8[120] = 0x100000001;
                v233 = as_f32((uint32_t)v_select32x4(insert128(v218, (uint32_t)-(int32_t)(v226 < as_f32((uint32_t)v232)), 0, 32), v232, (uint128_t)as_u32(f32_min_x86(v231, v226))));
                v234 = (uint128_t)as_u32(v233 * 0.31830987f);
                v235 = v_shuffle32x4(v234, v234, 0, 0, 0, 0);
                v236 = (uint128_t)as_u32(v233 * 0.5f);
                v237 = v_ftosi_rtz32x4(v_fadd32x4(v235, (v235 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v238 = v_sitof32x4(v237);
                v239 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v238, v_fmuladd32x4(v238, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v236, v236, 0, 0, 0, 0)));
                v240 = v_fmul32x4(v239, v239);
                v241 = v_fmuladd32x4(v240, v_fmuladd32x4(v240, v_fmuladd32x4(v240, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v242 = v_fmuladd32x4(v_fmul32x4(v240, v239), v_fmuladd32x4(v240, v_fmuladd32x4(v240, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v239);
                v243 = v237 & u128(0x100000001, 0x100000001);
                v244 = v_select32x4(v_eq32x4(v243, 0), v242, v241);
                v245 = v_select32x4(v_sub32x4(0, v243), v242, v241);
                v246 = v_eq32x4(v237 & u128(0x200000002, 0x200000002), 0);
                v201 = v_shuffle32x4(v_fmul32x4(v230, v_select32x4(v246, v244, v244 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v237, v_eq32x4(v246, v246)) & u128(0x200000002, 0x200000002), 0), v245, v245 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
                v247 = sub_14529a9c0(v198, 6);
                if ((uint8_t)v247 != 0) {
                    *(uint64_u *)&local_2d8[80] = 0x200000002;
                    *(uint64_u *)&local_2d8[88] = 0x200000002;
                    v248 = *(uint128_t *)&local_2d8[128];
                    v249 = v_fmul32x4(v201, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
                    v250 = v_fmul32x4(v249, v249);
                    v251 = v_shuffle32x4(v249, v249, 3, 3, 7, 7);
                    v252 = v_fmuladd32x4(v249, v251, v_fmul32x4(v_shuffle32x4(v249, v249, 1, 0, 4, 4), v_shuffle32x4(v249, v249, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                    v253 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v252, v252)));
                    v254 = rsqrtps(v253);
                    v255 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v248 & v_shuffle32x4(v252, v252, 1, 1, 5, 5));
                    v256 = v_shuffle32x4(0, v255, 4, 1, 2, 3);
                    *(uint128_t *)&local_2d8[64] = v255;
                    v257 = v_select32x4(v256, v251, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v250, v_shuffle32x4(v250, v250, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v253) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v254, v254), v253), u128(0x3f0000003f000000, 0x3f0000003f000000)), v254, v254), v253), 0, 5, 2, 3));
                    v258 = (uint32_t)v249;
                    v259 = v_select32x4(v256, v_shuffle32x4(v258, v258, 0, 0, 0, 0), v252);
                    v260 = rcpps(v257);
                    v261 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v257, v260, u128(0xbf800000bf800000, 0xbf800000bf800000))), v260, v260), v259);
                    v262 = rcpps(v261);
                    v263 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v248 & v261);
                    v264 = v_select32x4(v263, v_fmuladd32x4(v_fmuladd32x4(v261, v262, u128(0xbf800000bf800000, 0xbf800000bf800000)), v262, v_fneg32x4(v262)), v261);
                    v265 = v_fmul32x4(v264, v264);
                    v266 = v_fmul32x4(v265, v265);
                    v267 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v266, v266), v264), v_fmuladd32x4(v265, v_fmuladd32x4(v265, v_fmuladd32x4(v265, v_fmuladd32x4(v265, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v265, v264), v_fmuladd32x4(v265, v_fmuladd32x4(v265, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v261 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v263, v264)));
                    v268 = v257 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v269 = *(uint128_t *)&local_2d8[80];
                    v270 = *(uint128_t *)a3;
                    v271 = v_shuffle32x4(v270, v270, 1, 2, 4, 7);
                    v272 = v_shuffle32x4(v270, v270, 2, 0, 5, 7);
                    v273 = v_fmuladd32x4(v272, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v271, 0x3f80000000000000));
                    v274 = v_fadd32x4(v273, v273);
                    v275 = a3->f0xc_32;
                    v276 = v_fadd32x4(v_fmuladd32x4(v274, v_shuffle32x4(v275, v275, 0, 0, 0, 0), 0x3f800000), v_fmuladd32x4(v_fneg32x4(v272), v_shuffle32x4(v274, v274, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v274, v274, 2, 0, 5, 7), v271)));
                    v277 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v276, v_select32x4(*(uint128_t *)&local_2d8[64], 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000))), v_select32x4(v_fcmp_oeq32x4(v257, v268), v_select32x4(v_fcmp_olt32x4(0, v259), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v257, v268), v_fadd32x4(v267, v_select32x4(v_fcmp_olt32x4(v259, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v267))), 0, 0, 1, 2, 7);
                    v278 = v_fadd32x4(v_shuffle32x4(v277, v277, 0, 2, 4, 6), v_shuffle32x4(v277, v277, 1, 3, 5, 7));
                    v279 = v_fmul32x4(v276, v_fadd32x4(v_shuffle32x4(v278, v278, 0, 2, 4, 6), v_shuffle32x4(v278, v278, 1, 3, 5, 7)));
                    v280 = v_fmul32x4(v279, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                    v281 = v_ftosi_rtz32x4(v_fadd32x4(v280, (v280 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_2d8[96]));
                    v282 = v_sitof32x4(v281);
                    v283 = v_fmuladd32x4(v282, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v282, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v279, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                    v284 = v_fmul32x4(v283, v283);
                    v285 = v_fmuladd32x4(v284, v_fmuladd32x4(v284, v_fmuladd32x4(v284, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v286 = v_fmuladd32x4(v_fmul32x4(v284, v283), v_fmuladd32x4(v284, v_fmuladd32x4(v284, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v283);
                    v287 = v281 & *(uint128_u *)&local_2d8[112];
                    v288 = v_select32x4(v_eq32x4(v287, 0), v286, v285);
                    v289 = v_select32x4(v_sub32x4(0, v287), v286, v285);
                    v290 = v_select32x4(v_eq32x4(v281 & v269, 0), v288, v288 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v291 = v_select32x4(v_eq32x4(v_sub32x4(v281, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v269, 0), v289, v289 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v292 = (uint32_t)v290;
                    v293 = (uint32_t)v291;
                    v294 = v_shuffle32x4(v290, v291, 2, 2, 6, 6);
                    v295 = v_shuffle32x4(v291, v290, 2, 2, 6, 6);
                    v201 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v290, v291, 1, 1, 5, 5), v_shuffle32x4(v293, v293, 0, 0, 0, 0)), v_shuffle32x4(v294, v294, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v292, v292, 0, 0, 0, 0), v_shuffle32x4(v291, v290, 1, 1, 5, 5)), v_shuffle32x4(v295, v295, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                }
                v148 = *(uint128_t *)&local_31c[4];
                v199 = (v247 & 0xffffffffffffff00) | local_336;
                v177 = *(ptr_u *)&local_32c[4];
            } else {
                v148 = *(uint128_t *)&local_31c[4];
                v201 = v_shuffle32x4(0, v_select32x4(v_eq32x4(v_sub32x4(0, v_eq32x4(v218, v218)) & u128(0x200000002, 0x200000002), 0), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), 0, 1, 2, 7);
            }
        }
        v296 = *(uint8_t *)&local_31c[20];
        if ((uint8_t)*(uint32_u *)&local_335[5] == 0) {
            if (v11 != 0) goto L_b139;
        } else if ((v11 | a1->f0x8e0_8) != 0) goto L_b139;
        v297 = (struct s_1433b2e90_32 *)a1->f0x8b0_64;
        *(uint128_t *)&local_31c[4] = v148;
        v298 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
        v299 = v_fadd32x4(v_shuffle32x4(v298, v298, 0, 2, 4, 6), v_shuffle32x4(v298, v298, 1, 3, 5, 7));
        v300 = *(uint128_t *)((void *)v297 + 384);
        v301 = v_fadd32x4(v_shuffle32x4(v299, v299, 0, 2, 4, 6), v_shuffle32x4(v299, v299, 1, 3, 5, 7));
        v302 = rsqrtps(v301);
        v303 = v_shuffle32x4(v_fmul32x4(v300, v300), 0, 0, 1, 2, 7);
        v304 = v_fadd32x4(v_shuffle32x4(v303, v303, 0, 2, 4, 6), v_shuffle32x4(v303, v303, 1, 3, 5, 7));
        v305 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v302, v302), v301), u128(0x3f0000003f000000, 0x3f0000003f000000)), v302, v302), v200);
        v306 = v_fadd32x4(v_shuffle32x4(v304, v304, 0, 2, 4, 6), v_shuffle32x4(v304, v304, 1, 3, 5, 7));
        v307 = rsqrtps(v306);
        v308 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v307, v307), v306), u128(0x3f0000003f000000, 0x3f0000003f000000)), v307, v307), v300);
        v309 = v_shuffle32x4(v_fmul32x4(v308, v305), 0, 0, 1, 2, 7);
        v310 = v_fadd32x4(v_shuffle32x4(v309, v309, 0, 2, 4, 6), v_shuffle32x4(v309, v309, 1, 3, 5, 7));
        v311 = v_fadd32x4(v_shuffle32x4(v310, v310, 0, 2, 4, 6), v_shuffle32x4(v310, v310, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v311, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v312 = u128(0x3f80000000000000, 0x0);
        } else {
            v313 = v_fadd32x4(v311, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if ((uint8_t)v199 != 0) {
                v314 = u128(0x3f800000, 0x0);
            } else {
                v314 = v165 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            v315 = (uint32_t)v314;
            v316 = v_shuffle32x4(v315, v315, 0, 0, 0, 0);
            v317 = v_shuffle32x4(v314, v314, 1, 1, 5, 5);
            v318 = v_shuffle32x4(v314, v314, 2, 2, 6, 6);
            v319 = v_select32x4(v_fcmp_olt32x4(v313, u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v316, v317), v_select32x4(v_fcmp_olt32x4(v316, v318), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v317, v318), 0x3f80000000000000, u128(0x3f800000, 0x0))), v308);
            v320 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v305, v305, 2, 0, 5, 7)), v_shuffle32x4(v319, v319, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v319, v319, 2, 0, 5, 7), v_shuffle32x4(v305, v305, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v311), 0, 1, 2, 4);
            v321 = v_fmul32x4(v320, v320);
            v322 = v_fadd32x4(v_shuffle32x4(v321, v321, 0, 2, 4, 6), v_shuffle32x4(v321, v321, 1, 3, 5, 7));
            v323 = v_fadd32x4(v_shuffle32x4(v322, v322, 0, 2, 4, 6), v_shuffle32x4(v322, v322, 1, 3, 5, 7));
            v324 = rsqrtps(v323);
            v312 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v324, v324), v323), u128(0x3f0000003f000000, 0x3f0000003f000000)), v324, v324), v320);
        }
        v325 = (struct s_1433b2e90_39 *)v297->f0x198_64;
        if (v325 == NULL) {
            v325 = (struct s_1433b2e90_39 *)sub_144f97130(128);
            if (v325 != NULL) {
                *(uint64_u *)v325 = 0;
                *(uint64_u *)((void *)v325 + 8) = 0x3f80000000000000;
                *(uint128_t *)((void *)v325 + 16) = 0;
                *(uint64_u *)((void *)v325 + 32) = 0x3f8000003f800000;
                *(uint64_u *)((void *)v325 + 40) = 0x3f8000003f800000;
                v325->f0x30_64 = 0x1f400000000;
                *(uint64_u *)((void *)v325 + 56) = 0xbf800000bf800000;
                *(uint64_u *)((void *)v325 + 64) = 0xbf8000003ecccccd;
                *(uint64_u *)((void *)v325 + 80) = 0;
                *(uint64_u *)((void *)v325 + 88) = 0x3f80000000000000;
                *(uint64_u *)&v325->f0x60_32 = 0;
                *(uint64_u *)((void *)v325 + 104) = 0x3f80000000000000;
                v325->f0x70_64 = 0;
                v325->f0x78_8 = 0;
            }
            v297->f0x198_64 = (uint64_t)v325;
        }
        v326 = v_shuffle32x4(v312, v312, 3, 3, 7, 7);
        v327 = (uint32_t)v312;
        v328 = v_shuffle32x4(v327, v327, 0, 0, 0, 0);
        v329 = v_shuffle32x4(v312, v312, 1, 1, 5, 5);
        v330 = v_shuffle32x4(v312, v312, 2, 2, 6, 6);
        if (v325->f0x78_8 != 1) {
            v331 = *(uint128_t *)((void *)v297 + 352);
            v332 = v331 ^ u128(0x8000000080000000, 0x8000000080000000);
            v333 = v_shuffle32x4(v332, v331, 0, 5, 2, 7);
            v334 = v_shuffle32x4(v332, v331, 4, 1, 2, 7);
            if (*(uint8_t *)&local_335[1] != 0) {
                v335 = 2.5f;
            } else {
                v335 = 10.0f;
            }
            v336 = v_fmuladd32x4(v_shuffle32x4(v334, v334, 1, 0, 7, 6), v330, v_fmuladd32x4(v_shuffle64x2(v331, v332, 1, 2), v329, v_fmuladd32x4(v_shuffle32x4(v333, v333, 3, 2, 5, 4), v328, v_fmul32x4(v331, v326))));
            if (a1->f0x8dc_8 != 0) {
                v335 = 6.0f;
            }
            v337 = v_fmul32x4(v201, v336);
            v338 = v_fadd32x4(v_shuffle32x4(v337, v337, 0, 2, 4, 6), v_shuffle32x4(v337, v337, 1, 3, 5, 7));
            v339 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v338, v338, 0, 2, 4, 6), v_shuffle32x4(v338, v338, 1, 3, 5, 7)), 0), v201 ^ u128(0x8000000080000000, 0x8000000080000000), v201);
            v340 = (uint128_t)as_u32(v335 * v189);
            v341 = v_fmul32x4(v336, v339);
            v342 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v340, v340, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        } else {
            v343 = *(uint128_t *)&v325->f0x60_32;
            v344 = v343 ^ u128(0x8000000080000000, 0x8000000080000000);
            v345 = v_shuffle32x4(v344, v343, 0, 5, 2, 7);
            v346 = v_shuffle32x4(v344, v343, 4, 1, 2, 7);
            *(uint128_t *)&v325->f0x60_32 = v_fmuladd32x4(v_shuffle32x4(v346, v346, 1, 0, 7, 6), v330, v_fmuladd32x4(v_shuffle64x2(v343, v344, 1, 2), v329, v_fmuladd32x4(v_shuffle32x4(v345, v345, 3, 2, 5, 4), v328, v_fmul32x4(v343, v326))));
            v347 = a1->f0x8b0_64 + 408;
            v348 = *(ptr_u *)v347;
            if (v348 == NULL) {
                v348 = (struct s_1433b2e90_39 *)sub_144f97130(128);
                if (v348 != NULL) {
                    *(uint64_u *)v348 = 0;
                    *(uint64_u *)((void *)v348 + 8) = 0x3f80000000000000;
                    *(uint128_t *)((void *)v348 + 16) = 0;
                    *(uint64_u *)((void *)v348 + 32) = 0x3f8000003f800000;
                    *(uint64_u *)((void *)v348 + 40) = 0x3f8000003f800000;
                    v348->f0x30_64 = 0x1f400000000;
                    *(uint64_u *)((void *)v348 + 56) = 0xbf800000bf800000;
                    *(uint64_u *)((void *)v348 + 64) = 0xbf8000003ecccccd;
                    *(uint64_u *)((void *)v348 + 80) = 0;
                    *(uint64_u *)((void *)v348 + 88) = 0x3f80000000000000;
                    *(uint64_u *)&v348->f0x60_32 = 0;
                    *(uint64_u *)((void *)v348 + 104) = 0x3f80000000000000;
                    v348->f0x70_64 = 0;
                    v348->f0x78_8 = 0;
                }
                *(ptr_u *)v347 = v348;
            }
            v349 = *(uint128_t *)((void *)v348 + 80);
            v350 = v348->f0x6c_32;
            v351 = v348->f0x60_32;
            v352 = v348->f0x64_32;
            v353 = v348->f0x68_32;
            v354 = v348->f0x74_32;
            v355 = v349 ^ u128(0x8000000080000000, 0x8000000080000000);
            v356 = v_shuffle32x4(v355, v349, 0, 5, 2, 7);
            v357 = v_shuffle32x4(v355, v349, 4, 1, 2, 7);
            v336 = v_fmuladd32x4(v_shuffle32x4(v353, v353, 0, 0, 0, 0), v_shuffle32x4(v357, v357, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v352, v352, 0, 0, 0, 0), v_shuffle64x2(v349, v355, 1, 2), v_fmuladd32x4(v_shuffle32x4(v351, v351, 0, 0, 0, 0), v_shuffle32x4(v356, v356, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v350, v350, 0, 0, 0, 0), v349))));
            if (v354 == 0) {
                v358 = 0.0f;
            } else {
                v358 = f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v348->f0x70_32) / (float)(int64_t)(uint64_t)v354);
            }
            v359 = v_fmul32x4(v201, v336);
            v360 = v_fadd32x4(v_shuffle32x4(v359, v359, 0, 2, 4, 6), v_shuffle32x4(v359, v359, 1, 3, 5, 7));
            v339 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v360, v360, 0, 2, 4, 6), v_shuffle32x4(v360, v360, 1, 3, 5, 7)), 0), v201 ^ u128(0x8000000080000000, 0x8000000080000000), v201);
            v341 = v_fmul32x4(v339, v336);
            v342 = v_shuffle32x4((uint128_t)as_u32(v358), (uint128_t)as_u32(v358), 0, 0, 0, 0);
        }
        v361 = v_fadd32x4(v_shuffle32x4(v341, v341, 0, 2, 4, 6), v_shuffle32x4(v341, v341, 1, 3, 5, 7));
        v362 = v_fadd32x4(v_shuffle32x4(v361, v361, 0, 2, 4, 6), v_shuffle32x4(v361, v361, 1, 3, 5, 7));
        v363 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v362), v362, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v364 = rsqrtps(v363);
        v365 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v364, v364), v363), u128(0x3f0000003f000000, 0x3f0000003f000000)), v364, v364), v363) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v363);
        v366 = rcpps(v362);
        v367 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v362, v366, u128(0xbf800000bf800000, 0xbf800000bf800000))), v366, v366), v365);
        v368 = rcpps(v367);
        v369 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v367 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v370 = v_select32x4(v369, v_fmuladd32x4(v_fmuladd32x4(v367, v368, u128(0xbf800000bf800000, 0xbf800000bf800000)), v368, v_fneg32x4(v368)), v367);
        v371 = v_fmul32x4(v370, v370);
        v372 = v_fmul32x4(v371, v371);
        v373 = v362 ^ u128(0x8000000080000000, 0x8000000080000000);
        v374 = v365 ^ u128(0x8000000080000000, 0x8000000080000000);
        v375 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v372, v372), v370), v_fmuladd32x4(v371, v_fmuladd32x4(v371, v_fmuladd32x4(v371, v_fmuladd32x4(v371, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v371, v370), v_fmuladd32x4(v371, v_fmuladd32x4(v371, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v369 & ((v367 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v370)));
        v376 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v373, v362), v_select32x4(v_fcmp_olt32x4(v374, v365), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v362, v373), v_fadd32x4(v375, v_select32x4(v_fcmp_olt32x4(v365, v374), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v375)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v342), v342, 0, 4, 1, 5));
        v377 = v_fround_rne32x4(v_fmul32x4(v376, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v378 = v_fmuladd32x4(v377, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v376);
        v379 = v_fmul32x4(v378, v378);
        v380 = v_fmuladd32x4(v379, v_fmuladd32x4(v379, v_fmuladd32x4(v379, v_fmuladd32x4(v379, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v381 = rcpps(v365);
        v382 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v377) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v380, v378), v_fmuladd32x4(v_fneg32x4(v378), v380, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v365, v381, u128(0xbf800000bf800000, 0xbf800000bf800000))), v381, v381));
        v383 = (uint32_t)v382;
        v384 = v_fmuladd32x4(v339, v_shuffle32x4(v382, v382, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v383, v383, 0, 0, 0, 0), v336));
        v385 = v_fmul32x4(v384, v384);
        v386 = v_fadd32x4(v_shuffle32x4(v385, v385, 0, 2, 4, 6), v_shuffle32x4(v385, v385, 1, 3, 5, 7));
        v387 = v_fadd32x4(v_shuffle32x4(v386, v386, 0, 2, 4, 6), v_shuffle32x4(v386, v386, 1, 3, 5, 7));
        v388 = rsqrtps(v387);
        v201 = v_select32x4(v_fcmp_oeq32x4(v374, v365), v336, v_fmul32x4(v384, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v388, v388), v387), u128(0x3f0000003f000000, 0x3f0000003f000000)), v388, v388)));
        v148 = *(uint128_t *)&local_31c[4];
    L_b139:
        *(uint128_t *)(a1->f0x8b0_64 + 352) = v201;
        *(uint128_t *)(a1->f0x8b0_64 + 384) = v200;
        v389 = *(uint128_t *)a3;
        v390 = *(uint128_t *)v6;
        v391 = (void *)a3 + 32;
        v392 = *(uint128_t *)v391;
        if (v296 == 0) {
            v393 = (uint128_t)as_u32(*(float_u *)local_32c + *(float_u *)(a1->f0x8b0_64 + 440));
            *(uint128_t *)&local_2d8[176] = v_shuffle32x4(v393, v393, 0, 0, 0, 0);
            v394 = v_shuffle32x4(v390, *(uint128_u *)&local_2d8[176], 0, 1, 6, 3);
        } else {
            if (a5 == 0) {
                v395 = (struct s_1433b2e90_32 *)a1->f0x8b0_64;
                v396 = as_f32((uint32_t)v_shuffle64x2(v390, v390, 1, 2));
            } else {
                v395 = (struct s_1433b2e90_32 *)a1->f0x8b0_64;
                v396 = *(float_u *)(sub_144edcb00(v395) + 24);
            }
            v397 = (uint128_t)as_u32(f32_fma(v395->f0x1b8_f32 - v396 + *(float_u *)local_32c, as_f32((uint32_t)*(uint128_t *)&local_2d8[144]), v396));
            *(uint128_t *)&local_2d8[160] = v_shuffle32x4(v397, v397, 0, 0, 0, 0);
            v394 = v_shuffle32x4(v390, *(uint128_u *)&local_2d8[160], 0, 1, 6, 3);
        }
        *(uint128_t *)v6 = v394;
        v398 = sub_14529a9c0(*(uint32_u *)(a1->f0x8b0_64 + 416), 10);
        v399 = v_shuffle32x4(v201, v201, 3, 3, 7, 7);
        if ((uint8_t)v398 == 0) {
            local_198 = v148;
            local_188 = v201;
            sub_141014060(a3, &local_188, &local_198);
        } else {
            v400 = (uint32_t)v201;
            v401 = v389 ^ u128(0x8000000080000000, 0x8000000080000000);
            v402 = v_shuffle32x4(v401, v389, 0, 5, 2, 7);
            v403 = v_shuffle32x4(v401, v389, 4, 1, 2, 7);
            *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v201, v201, 2, 2, 6, 6), v_shuffle32x4(v403, v403, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v201, v201, 1, 1, 5, 5), v_shuffle64x2(v389, v401, 1, 2), v_fmuladd32x4(v_shuffle32x4(v400, v400, 0, 0, 0, 0), v_shuffle32x4(v402, v402, 3, 2, 5, 4), v_fmul32x4(v389, v399))));
        }
        v404 = a1->f0x8e4_f32;
        if (v404 > 0.0f) {
            if (!(1.0f >= v404)) {
                a1->f0x8e4_32 = 0x3f800000;
                v404 = 1.0f;
            }
            v405 = v_shuffle32x4((uint128_t)as_u32(v404), (uint128_t)as_u32(v404), 0, 0, 0, 0);
            local_138 = v405;
            v406 = (struct s_1453ed600_2 *)sub_144edcb00(a1->f0x8b0_64);
            local_1a8 = v405;
            sub_1453ed600(a3, a3, v406, &local_1a8, &local_138);
        }
        v407 = v_fadd32x4(v389, v389);
        v408 = v_shuffle32x4(v389, v389, 3, 3, 7, 7);
        v409 = v_shuffle32x4(v389, v389, 1, 2, 4, 7);
        v410 = v_shuffle32x4(v389, v389, 2, 0, 5, 7);
        v411 = v_shuffle32x4(v407, v407, 1, 2, 4, 7);
        v412 = v_shuffle32x4(v407, v407, 2, 0, 5, 7);
        v413 = v_fmuladd32x4(v410, v407, v_fmul32x4(v411, v408));
        v414 = v_fmuladd32x4(v_fneg32x4(v408), v412, v_fmul32x4(v409, v407));
        v415 = v_fmuladd32x4(v_fneg32x4(v412), v410, v_fneg32x4(v_fmuladd32x4(v409, v411, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_2d8 = v_fmul32x4(v_shuffle32x4(v414, v_shuffle32x4(v415, v413, 0, 5, 2, 3), 4, 5, 2, 3), v392);
        *(uint128_t *)&local_2d8[16] = v_fmul32x4(v_shuffle32x4(v413, v_shuffle32x4(v414, v415, 0, 5, 2, 3), 4, 5, 2, 3), v392);
        *(uint128_t *)&local_2d8[32] = v_fmul32x4(v_shuffle32x4(v415, v_shuffle32x4(v413, v414, 0, 5, 2, 3), 4, 5, 2, 3), v392);
        v416 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v390, v390, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_2d8[48] = v_fmuladd32x4(v_shuffle64x2(v416, v416, 1, 3), 0x4200000042000000, v390);
        if (v177 != NULL) {
            if ((uint8_t)sub_14529a9c0(*(uint32_u *)(a1->f0x8b0_64 + 416), 4) != 0) {
                sub_1433b07b0(a1, v177, a3);
            }
            v417 = v_shuffle32x4(v201, v201, 1, 2, 4, 7);
            v418 = v_shuffle32x4(v201, v201, 2, 0, 5, 7);
            v419 = v_fmuladd32x4(v418, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v417, 0x3f800000));
            v420 = v_fadd32x4(v419, v419);
            local_148 = v_fadd32x4(v_fmuladd32x4(v420, v399, u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v418), v_shuffle32x4(v420, v420, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v420, v420, 2, 0, 5, 7), v417)));
            v421 = *(uint32_u *)local_31c;
            v422 = *(uint128_t *)a3;
            v423 = a3->f0xc_32;
            v424 = v_shuffle32x4(v423, v423, 0, 0, 0, 0);
            v425 = *(uint128_t *)v391;
            v426 = v_fadd32x4(v422, v422);
            v427 = v_shuffle32x4(v422, v422, 1, 2, 4, 7);
            v428 = v_shuffle32x4(v422, v422, 2, 0, 5, 7);
            v429 = v_shuffle32x4(v426, v426, 1, 2, 4, 7);
            v430 = v_shuffle32x4(v426, v426, 2, 0, 5, 7);
            v431 = v_fmuladd32x4(v428, v426, v_fmul32x4(v429, v424));
            v432 = v_fmuladd32x4(v_fneg32x4(v424), v430, v_fmul32x4(v427, v426));
            v433 = v_fmuladd32x4(v_fneg32x4(v430), v428, v_fneg32x4(v_fmuladd32x4(v427, v429, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)local_128 = v_fmul32x4(v_shuffle32x4(v432, v_shuffle32x4(v433, v431, 0, 5, 2, 3), 4, 5, 2, 3), v425);
            *(uint128_t *)&local_128[16] = v_fmul32x4(v_shuffle32x4(v431, v_shuffle32x4(v432, v433, 0, 5, 2, 3), 4, 5, 2, 3), v425);
            *(uint128_t *)&local_128[32] = v_fmul32x4(v_shuffle32x4(v433, v_shuffle32x4(v431, v432, 0, 5, 2, 3), 4, 5, 2, 3), v425);
            v434 = *(uint128_t *)v6;
            v435 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v434, v434, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_128[48] = v_fmuladd32x4(v_shuffle64x2(v435, v435, 1, 3), 0x4200000042000000, v434);
            sub_1433ae9f0(a1, v177, local_2d8, local_128, v421, &local_148);
        }
        v436 = (struct s_1433b2e90_32 *)a1->f0x8b0_64;
        v437 = v436->f0x1a0_32;
        if ((v437 >> 24) & 1) {
            v438 = 0x3f800000;
        } else {
            v438 = v436->f0x1d0_32;
        }
        if (!(as_f32((uint32_t)v438) > 0.0f)) {
            sub_1433b5470(v436, a2->f0x9c_32);
            return;
        }
        local_158 = v148;
        sub_1410137b0((uint16_t)v437, a3, v438, &local_158);
    } else {
        v35->f0x1b8_f32 = v38;
        v35->f0x1c0_32 = 0;
        *(uint64_u *)((void *)v35 + 352) = 0;
        *(uint64_u *)((void *)v35 + 360) = 0x3f80000000000000;
        *(uint128_t *)(a1->f0x8b0_64 + 368) = u128(0x3f800000, 0x0);
        *(uint128_t *)(a1->f0x8b0_64 + 384) = *(uint128_t *)v44;
    }
    v436 = (struct s_1433b2e90_32 *)a1->f0x8b0_64;
    sub_1433b5470(v436, a2->f0x9c_32);
    return;
}

void sub_1433b5470(struct s_1433b5470_0 *a1, uint32_t a2)
{
    uint32_t v1, v20;
    uint64_t v2, v3, v13, v15, v16, v18, v19;
    void *v4, *v12;
    uint8_t v5, v6, v7, v8, v9, v10, v11, v21, v22, v23, v24;
    struct s_144ee4200_0 *v14, *v17;
    uint8_t local_39;
    uint128_t local_38;

    v1 = *(uint32_u *)&g_14abbef44;
    v2 = sub_144d9fa40(a2);
    if (v2 != 0) {
        v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
        v4 = (void *)(v2 + v3);
        v5 = *(uint8_t *)(v4 + 24);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(v4 + 25);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(v4 + 26);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(v4 + 27);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(v4 + 28);
                        if (v10 != 30) {
                            v6 = v10;
                        } else {
                            v11 = *(uint8_t *)(v4 + 29);
                            if (v11 == 30) goto L_b15;
                            v6 = v11;
                        }
                    }
                }
            }
        }
        v12 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
        if (v12 != NULL) {
            if (__builtin_expect(!!(*(int32_u *)&g_14875b6ac > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14875b6ac);
                if (*(uint32_u *)&g_14875b6ac == -1) {
                    *(uint32_u *)&g_14875b6a8 = 0x2deefadd;
                    sub_1455db934(&g_14875b6ac);
                }
            }
            if (__builtin_expect(!!(*(int32_u *)&g_14875b6b0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14875b6b0);
                if (*(uint32_u *)&g_14875b6b0 == -1) {
                    *(uint64_u *)&g_14875b6b8 = ((uint64_t)*(uint32_u *)&g_14875b6a8 << 32) | 0xa7fe9883;
                    sub_1455db934(&g_14875b6b0);
                }
            }
            local_38 = *(uint128_t *)((void *)a1 + 448);
            if ((uint8_t)sub_1408122c0(&local_38) == 0) {
                v14 = v12 + 168;
                v13 = *(uint64_u *)&g_14875b6b8;
                local_39 = 0;
                sub_144ee4200(v14, v13, &local_39);
                if (local_39 == 1) {
                    v15 = *(uint64_u *)&g_14875b6b8;
                    v16 = 0;
                    sub_144f7bd40(v14, v15, v16, 2);
                }
            } else {
                v17 = v12 + 168;
                v18 = *(uint64_u *)&g_14875b6b8;
                v19 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                sub_144f7bd40(v17, v18, v19, 2);
            }
        }
    }
L_b15:
    v20 = a1->f0x1d4_32;
    if (v20 == -1) {
        v21 = a1->f0x1d8_8;
        v22 = v21 | 8;
    } else {
        v23 = a1->f0x1d8_8;
        if ((((v23 & 8) == 0) | (v1 != v20)) == 0) {
            v24 = v23;
            v22 = v24 | 8;
        } else {
            v22 = v23 & 0xf7;
        }
    }
    a1->f0x1d4_32 = v1;
    a1->f0x1d8_8 = v22 | 2;
    return;
}

void sub_1433b5660(struct s_1433b5660_0 *a1, void *a2, void *a3, struct s_1433b5660_3 *a4, uint8_t a5)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint128_t v4;
    uint8_t local_78[32];
    uint8_t local_58[48];

    v1 = a4->f0x9c_32;
    v2 = sub_144e63d10(v1);
    if (v2 != 0) {
        if (a5 == 0) {
            v3 = v1;
        } else {
            *(uint64_u *)local_58 = v2;
            *(uint128_t *)&local_58[16] = *(uint128_t *)a2;
            v4 = *(uint128_t *)a3;
            *(ptr_u *)local_78 = local_58;
            *(ptr_u *)&local_78[8] = (void *)sub_1433b5710;
            *(ptr_u *)&local_78[16] = (void *)sub_1405591b0;
            *(ptr_u *)&local_78[24] = (void *)sub_140004380;
            *(uint128_t *)&local_58[32] = v4;
            sub_1402e5b80(4, local_78);
            v3 = a4->f0x9c_32;
        }
        sub_14531dd70(a1->f0x8b0_64, v3);
    }
    return;
}
