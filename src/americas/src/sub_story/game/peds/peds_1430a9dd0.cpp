#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c2540.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_14030a5f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_1403e2be0.h"
#include "americas/src/sub_story/game/task/ai_1403e2d30.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/scene/scene_1404a9040.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/audio/audio_1406d91d0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/scene/scene_140acba60.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1870.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb19b0.h"
#include "americas/src/sub_story/game/stats/stats_140d9b320.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/script/script_140fed470.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/animation/animation_1410ff3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141124140.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141219100.h"
#include "americas/src/sub_story/game/control/control_141219170.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/streaming/streaming_14133e5b0.h"
#include "americas/src/sub_story/game/audio/audio_141354a50.h"
#include "americas/src/sub_story/game/audio/audio_141354a90.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/peds/peds_1414329a0.h"
#include "americas/src/sub_story/game/network/network_141513d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/scene/scene_141830580.h"
#include "americas/src/sub_story/game/camera/camera_141849730.h"
#include "americas/src/sub_story/game/audio/audio_14199f210.h"
#include "americas/src/sub_story/game/peds/peds_1419fefb0.h"
#include "americas/src/sub_story/game/peds/peds_141aebfd0.h"
#include "americas/src/sub_story/game/weapons/weapons_141baa270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf6a00.h"
#include "americas/src/sub_story/game/camera/camera_141c80a00.h"
#include "americas/src/sub_story/game/network/network_141ca6550.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18710.h"
#include "americas/src/sub_story/game/camera/camera_1420012e0.h"
#include "americas/src/sub_story/game/camera/camera_142001310.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/scene/scene_14244d7e0.h"
#include "americas/src/sub_story/game/camera/camera_142533f50.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/scene/scene_1426b8eb0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8fb0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8fe0.h"
#include "americas/src/sub_story/game/control/control_1426b92d0.h"
#include "americas/src/sub_story/game/peds/peds_14270c780.h"
#include "americas/src/sub_story/game/system/system_14270cb30.h"
#include "americas/src/sub_story/game/peds/peds_14270d050.h"
#include "americas/src/sub_story/game/system/system_14270d0c0.h"
#include "americas/src/sub_story/game/scene/scene_142c16750.h"
#include "americas/src/sub_story/game/peds/peds_142db4fc0.h"
#include "americas/src/sub_story/game/task/ai_142de6dc0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/scene/scene_143091e30.h"
#include "americas/src/sub_story/game/peds/peds_1430a9d60.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/audio/audio_14437eb80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/audio/audio_144ee9db0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ef00.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/scene/scene_14542b8d0.h"
#include "americas/src/sub_story/game/system/system_14555f540.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vfx/vfx_14574e320.h"
#include "americas/src/sub_story/game/renderer/renderer_145795f00.h"
#include "americas/src/sub_story/game/network/network_1458de520.h"
#include "americas/src/sub_story/game/task/ai_145cc7270.h"
#include "americas/src/sub_story/game/task/ai_145cc72f0.h"
#include "americas/src/sub_story/game/network/network_145ef7bc0.h"

int8_t sub_1430a9dd0(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144e238f0(a2);
    if ((uint8_t)v1 == 0) {
        v2 = 255;
    } else {
        v2 = 0;
    }
    *(uint8_t *)a1 = v2;
    return v2;
}

void sub_1430a9e00(uint128_t a1)
{
    struct s_141c80a00_0 *v1;

    if (*(uint32_u *)&g_149a6318c == 0) {
        return;
    }
    v1 = (struct s_141c80a00_0 *)sub_140d9b720(((struct s_140084350_38 *)(sub_145073c10())));
    if (v1 == NULL) {
        v1 = (struct s_141c80a00_0 *)sub_1406becf0();
        a1 = insert128(a1, as_u32(as_f32((uint32_t)a1) * *(float_u *)&g_149a63198), 0, 32);
    }
    if (v1 != NULL && as_f32((uint32_t)a1) > 1e-6f) {
        sub_14030a660(v1, *(uint32_u *)&g_149a6318c, a1, 1, 0);
    }
    return;
}

void sub_1430a9e70(void *a1, void *a2, struct s_1430a9e70_2 *a3, uint128_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    uint32_t v1, v4, v8;
    struct s_140e7cef0_0 *v2;
    bool v3;
    uint128_t v5, v6, v7, v12, v13;
    uint64_t v9, v11;
    void *v10;
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[12];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[64];

    v1 = a5;
    v2 = (struct s_140e7cef0_0 *)sub_144fbbe70(a3->f0x9c_32);
    v3 = v2 == NULL;
    if (v3) {
        class_1462e68f0__vf65((struct class_1462e68f0 *)a3, local_138);
        v4 = *(uint32_u *)&local_138[8];
    } else {
        sub_140e7cef0(v2, &local_c8);
        v5 = v_fmul32x4(v_fadd32x4(*(uint128_t *)local_b8, local_c8), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v6 = (uint32_t)v5;
        v7 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), *(uint128_u *)&local_b8[48], v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), *(uint128_u *)&local_b8[32], v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)&local_b8[16])));
        *(uint128_t *)local_138 = v7;
        v4 = v_shuffle64x2(v7, v7, 1, 2);
    }
    v8 = a7;
    v9 = a8;
    v10 = (void *)a6;
    local_d8 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_d8, local_118);
    *(uint32_u *)&local_118[8] = v4;
    local_148 = 0;
    sub_140c848e0(((struct s_140014c20_0 *)(local_128)), a3, local_118, 0, 1, v1, __unset(stack_38), __unset(stack_40));
    if (v3) {
        v11 = (uint64_t)a3 + 80;
    } else {
        sub_144fbdf60(v2, &local_c8);
        v11 = (uint64_t)local_b8;
    }
    v12 = *(uint128_t *)v11;
    v13 = *(uint128_t *)local_128;
    local_f8 = *(uint128_t *)v10;
    local_e8 = v13;
    local_108 = v12;
    sub_143093780(local_128, &local_e8, &local_f8, &local_108);
    *(uint32_u *)&local_128[8] = *(uint32_u *)&local_138[8];
    sub_1419a06a0(a1, local_128, local_118, a4, v8, v9);
    return;
}

void sub_1430aa070(struct s_144fbd980_0 *a1, uint8_t a2)
{
    uint128_t v1;
    float v2, v4;
    int32_t v3;

    ((void (*)(FD_ANYARGS))sub_144fbd980)(a1,   &v1);
    v2 = as_f32((uint32_t)v1) * 57.295776f;
    v3 = *(uint32_u *)&g_149a630b8;
    if (a2 == 0) {
        v4 = (float)v3;
    } else {
        v4 = v2;
        v2 = (float)-v3;
    }
    return;
}

uint64_t sub_1430aa0b0(struct s_1430aa0b0_0 *a1, uint8_t a2)
{
    struct s_1430aa0b0_32 *v1;
    uint128_t v2, v7;
    uint64_t v3;
    struct s_1430aa0b0_33 *v4;
    uint32_t v5;
    struct s_1430aa0b0_34 *v6;

    if ((uint8_t)sub_141514120(a1) == 0) {
        return 0;
    }
    v1 = (struct s_1430aa0b0_32 *)a1->f0x40_64;
    __unknown("unlifted vcvtph2ps",   v1->f0xea_16,   &v2);
    if (0.0f > as_f32((uint32_t)v2)) {
        v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (!(0.005f > as_f32((uint32_t)v2))) {
        ((void (*)(FD_ANYARGS))sub_1430aa070)(a1, a2,   &v3);
        if ((uint8_t)v3 == 0) {
            return 0;
        }
        v1 = (struct s_1430aa0b0_32 *)a1->f0x40_64;
    }
    v4 = (struct s_1430aa0b0_33 *)sub_140c82270(v1->f0x18_64);
    v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v4 == NULL) {
        return v5;
    }
    v6 = (struct s_1430aa0b0_34 *)sub_144fbbe70(v4->f0x9c_32);
    if (v6 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141514120(v6) == 0) {
        return 0;
    }
    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v6->f0x40_64 + 234),   &v7);
    if (0.0f > as_f32((uint32_t)v7)) {
        v7 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (__builtin_expect(!!(0.005f > as_f32((uint32_t)v7)), 0)) {
        return v5;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1430aa070)(v6, a2)));
}

void sub_1430aa1b0(struct s_1430aa1c0_0 *a1, uint32_t a2)
{
    sub_1430aa1c0(a1, a2); return;
}

void sub_1430aa1c0(struct s_1430aa1c0_0 *a1, uint32_t a2)
{
    a1->f0x1c_32 = a2 + *(uint32_u *)&g_14abbef40;
    return;
}

void sub_1430aa1d0(void *a1, struct s_1430aa1d0_1 *a2)
{
    struct s_1430aa1d0_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    struct s_1430aa1d0_33 *v3;

    v1 = (struct s_1430aa1d0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1430aa1d0_33 *)v1->f0x1eb0_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = v3->f0x220_32;
            v5 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v6 = v3->f0x224_32;
            v7 = v3->f0x228_32;
            v8 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 96), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 80), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 64), v5)));
            v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v10 = v_shuffle32x4(v8, v5, 0, 1, 2, 7);
            v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9), v10));
            v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
            v13 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v5), 0, 1, 2, 7);
            v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v2 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
        }
    }
    *(uint128_t *)a1 = v2;
    return;
}

void sub_1430aa2b0(uint32_t a1)
{
    uint64_t v1;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = ((uint64_t)(sub_1451cada0(a1)));
    if (v1 != 0) {
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_1430aa300;
        local_28 = v1;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}

uint64_t sub_1430aa300(void *a1)
{
    return sub_1425634c0(((struct s_140212470_32 *)(*(uint64_u *)a1 + 5136)));
}

int32_t sub_1430aa310(struct s_1430aa310_0 *a1)
{
    uint32_t v1;
    uint128_t v2;

    if (a1 == NULL || a1->f0x10_32 == 0 || a1->f0x156_8 != 1) {
        v1 = 0;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(a1->f0x20_64,   &v2);
        v1 = as_f32((uint32_t)v2) != 1.0f;
    }
    return v1;
}

void sub_1430aa350(struct s_1430aa3c0_0 *a1, struct s_1450caf90_0 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1450cb0e0_0 *v2;
    uint32_t local_3c;
    uint64_t local_38;
    uint64_t local_30;

    v1 = a5;
    local_38 = a3;
    local_3c = a4;
    sub_145cc7270(((struct s_145cc7270_0 *)(&local_30)), a1, a2, &local_3c, v1);
    sub_1430aa3c0(a1, &local_38, ((struct s_145cc72f0_2 *)(&local_30)));
    v2 = (struct s_1450cb0e0_0 *)local_30;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, &local_30);
    }
    return;
}

void sub_1430aa3c0(struct s_1430aa3c0_0 *a1, void *a2, struct s_145cc72f0_2 *a3)
{
    struct class_146211d70 *v1;
    uint64_t v2, v6;
    uint32_t v3, v5;
    struct s_1430aa3c0_32 *v4;
    uint32_t local_1c;

    v1 = (struct class_146211d70 *)sub_140871a00();
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = *(uint64_u *)a2;
        if (v2 == 0) {
            v3 = 0x1ffff;
        } else {
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            v5 = (uint32_t)((v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        }
        local_1c = v3;
        ((struct class_146211d70 *)(v1))->ctor(&local_1c, a3);
        v6 = a1->f0x9c_32;
    } else {
        v6 = a1->f0x9c_32;
        v1 = NULL;
    }
    sub_140871790(v6, v1); return;
}

int8_t sub_1430aa460(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)a1;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v2, v2, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), *(uint128_u *)a2);
    v4 = v_fmul32x4(v3, v3);
    return 0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
}

void sub_1430aa4a0(void *a1, uint32_t a2)
{
    struct s_1430aa4a0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1430aa4a0_32 *)sub_14106b3a0(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x20_32;
    }
    *(uint32_u *)a1 = v2;
    return;
}

uint64_t sub_1430aa4d0(struct s_1430aa4d0_0 *a1)
{
    uint64_t v1, v3;
    struct s_1430aa4d0_32 *v2;
    struct s_1401d89d0_1 *v4;

    v1 = ((uint64_t)(sub_1450ab0d0(a1->f0x9c_32)));
    if (v1 == 0) {
        return 0;
    }
    if (sub_1406d91d0(((struct s_140007210_32 *)(v1 + 400)), 0x267640b8) == 0) {
        return 0;
    }
    v2 = (struct s_1430aa4d0_32 *)sub_144f3a1d0(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = ((uint64_t)(sub_141ca6550(((void *)(v2->f0x1488_64)), v2->f0x1490_16, 0x267640b8)));
        if (v3 != 0) {
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
            if (v4 != NULL) {
                return ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1401d89d0)(v3 + 128, v4, 184)));
            }
        }
    }
    return 0;
}

void sub_1430aa550(struct s_1430aa550_0 *a1)
{
    struct s_1412191d0_1 *v1;
    struct s_1430aa550_37 *v2;
    struct s_1430aa550_38 *v3;
    uint8_t local_14[12];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v1 = (struct s_1412191d0_1 *)a1->f0x40_64;
            *(uint32_u *)local_14 = 1;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v1 = (struct s_1412191d0_1 *)a1->f0x40_64;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v2 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    *(uint32_u *)local_14 = 1;
                    if (v2->f0x8_8 != 0) {
                        *(uint32_u *)&local_14[4] = 0;
                        goto L_b3;
                    }
                    sub_1455db994();
                    v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    *(uint32_u *)&local_14[4] = 0;
                    if (v3->f0x8_8 == 0) {
                        sub_1455db994();
                    }
                } else {
                    *(uint64_u *)local_14 = 1;
                }
                goto L_b3;
            }
            v1 = (struct s_1412191d0_1 *)a1->f0x40_64;
            *(uint32_u *)local_14 = 1;
        }
    } else {
        v1 = (struct s_1412191d0_1 *)a1->f0x40_64;
        *(uint32_u *)local_14 = 1;
    }
    *(uint32_u *)&local_14[4] = 0;
L_b3:
    *(uint32_u *)&local_14[8] = 0;
    sub_141360120(v1, 10, ((struct s_1401ba120_1 *)(local_14)), 0);
    return;
}

int8_t sub_1430aa690(struct s_140e7c3c0_0 *a1, uint8_t a2)
{
    uint128_t xmm0;
    uint8_t v1;

    v1 = (uint8_t)sub_140e7c3c0(a1, a2, insert128(xmm0, as_u32((float)*(int32_u *)&g_149a630b0 * 0.017453292f), 0, 32)) ^ 1;
    return v1;
}

int32_t sub_1430aa6b0(int64_t a1)
{
    if (a1 > 8388607) {
        if (__builtin_expect(!!(a1 > 1073741823), 0)) {
            if (__builtin_expect(!!(a1 < 8589934592), 0)) {
                if (a1 == 1073741824) {
                    return 21;
                }
                if (a1 == 2147483648) {
                    return 22;
                }
                if (a1 == 4294967296) {
                    return 23;
                }
            } else if (a1 > 34359738367) {
                if (a1 == 34359738368) {
                    return 26;
                }
                if (a1 == 68719476736) {
                    return 27;
                }
            } else {
                if (a1 == 8589934592) {
                    return 24;
                }
                if (a1 == 17179869184) {
                    return 25;
                }
            }
        } else if (a1 < 67108864) {
            if (a1 == 8388608) {
                return 14;
            }
            if (__builtin_expect(!!(a1 == 16777216), 0)) {
                return 15;
            }
            if (__builtin_expect(!!(a1 == 33554432), 0)) {
                return 16;
            }
        } else if (a1 > 268435455) {
            if (a1 == 268435456) {
                return 19;
            }
            if (a1 == 536870912) {
                return 20;
            }
        } else {
            if (a1 == 67108864) {
                return 17;
            }
            if (a1 == 134217728) {
                return 18;
            }
        }
    } else if (a1 > 65535) {
        if (a1 < 524288) {
            if (a1 == 65536) {
                return 7;
            }
            if (a1 == 131072) {
                return 8;
            }
            if (a1 == 262144) {
                return 9;
            }
        } else if (a1 > 2097151) {
            if (a1 == 2097152) {
                return 12;
            }
            if (a1 == 4194304) {
                return 13;
            }
        } else {
            if (a1 == 524288) {
                return 10;
            }
            if (a1 == 1048576) {
                return 11;
            }
        }
    } else if (a1 < 512) {
        if (a1 == 16) {
            return 0;
        }
        if (a1 == 32) {
            return 1;
        }
        if (a1 == 256) {
            return 2;
        }
    } else if (a1 > 16383) {
        if (a1 == 16384) {
            return 5;
        }
        if (a1 == 32768) {
            return 6;
        }
    } else {
        if (a1 == 512) {
            return 3;
        }
        if (a1 == 1024) {
            return 4;
        }
    }
    return 29;
}

void *sub_1430aa960(uint32_t a1, int64_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1430aa6b0(a2);
    v2 = (uint32_t)1 << ((uint8_t)v1 & 0x1f);
    return (void *)(((uint64_t)v2 & 0xffffffffffffff00) | (((v2 & a1) != 0) & ((uint32_t)v1 != 29)));
}

void sub_1430aa990(struct s_1430aa990_0 *a1, int64_t a2, uint8_t a3)
{
    uint32_t v1, v2, v3;

    if (a2 <= 8388607) {
        if (!(a2 > 65535)) {
            if (a2 < 512) {
                if (a2 == 16) {
                    a1->f0x0_8 = a1->f0x0_8 | 1;
                    v3 = a1->f0x4_32;
                    a1->f0x4_32 = ((uint32_t)(a3 ^ (uint8_t)v3) & 1) ^ v3;
                    v1 = 0xfffffffe;
                    a1->f0x8_32 = a1->f0x8_32 & v1;
                    return;
                }
                if (a2 == 32) {
                    a1->f0x0_8 = a1->f0x0_8 | 2;
                    a1->f0x4_32 = (a1->f0x4_32 & 0xfffffffd) + ((uint64_t)a3 << 1);
                    v1 = 0xfffffffd;
                    a1->f0x8_32 = a1->f0x8_32 & v1;
                    return;
                }
                if (a2 != 256) {
                    return;
                }
                a1->f0x0_8 = a1->f0x0_8 | 4;
                a1->f0x4_32 = (a1->f0x4_32 & 0xfffffffb) + ((uint64_t)a3 << 2);
                v1 = 0xfffffffb;
                a1->f0x8_32 = a1->f0x8_32 & v1;
                return;
            }
            if (a2 <= 16383) {
                if (a2 == 512) {
                    a1->f0x0_8 = a1->f0x0_8 | 8;
                    a1->f0x4_32 = (a1->f0x4_32 & 0xfffffff7) + ((uint64_t)a3 << 3);
                    v1 = 0xfffffff7;
                    a1->f0x8_32 = a1->f0x8_32 & v1;
                    return;
                }
                if (a2 != 1024) {
                    return;
                }
                a1->f0x0_8 = a1->f0x0_8 | 0x10;
                a1->f0x4_32 = (a1->f0x4_32 & 0xffffffef) | ((uint32_t)a3 << 4);
                v1 = 0xffffffef;
                a1->f0x8_32 = a1->f0x8_32 & v1;
                return;
            }
            if (a2 == 16384) {
                a1->f0x0_8 = a1->f0x0_8 | 0x20;
                a1->f0x4_32 = (a1->f0x4_32 & 0xffffffdf) | ((uint32_t)a3 << 5);
                v1 = 0xffffffdf;
                a1->f0x8_32 = a1->f0x8_32 & v1;
                return;
            }
            if (a2 != 32768) {
                return;
            }
        } else {
            if (a2 >= 524288) {
                if (a2 > 2097151) {
                if (__builtin_expect(!!(a2 == 32), 0)) {
                        a1->f0x1_8 = a1->f0x1_8 | 0x10;
                        v1 = 0xffffefff;
                        v2 = (uint32_t)a3 << 12;
                        goto L_b67;
                    }
                    if (a2 != 4194304) {
                        return;
                    }
                    a1->f0x1_8 = a1->f0x1_8 | 0x20;
                    v1 = 0xffffdfff;
                    v2 = (uint32_t)a3 << 13;
                    goto L_b67;
                }
                if (__builtin_expect(!!(a2 == 524288), 0)) {
                    a1->f0x1_8 = a1->f0x1_8 | 4;
                    v1 = 0xfffffbff;
                    v2 = (uint32_t)a3 << 10;
                    goto L_b67;
                }
                if (a2 != 1048576) {
                    return;
                }
                a1->f0x1_8 = a1->f0x1_8 | 8;
                v1 = 0xfffff7ff;
                v2 = (uint32_t)a3 << 11;
                goto L_b67;
            }
            if (a2 == 65536) {
                a1->f0x0_8 = a1->f0x0_8 | 0x80;
                v1 = 0xffffff7f;
                v2 = (uint32_t)a3 << 7;
                goto L_b67;
            }
            if (a2 == 131072) {
                a1->f0x1_8 = a1->f0x1_8 | 1;
                v1 = 0xfffffeff;
                v2 = (uint32_t)a3 << 8;
                goto L_b67;
            }
            if (a2 != 262144) {
                return;
            }
        }
        a1->f0x0_8 = a1->f0x0_8 | 0x40;
        a1->f0x4_32 = (a1->f0x4_32 & 0xffffffbf) | ((uint32_t)a3 << 6);
        v1 = 0xffffffbf;
        a1->f0x8_32 = a1->f0x8_32 & v1;
        return;
    }
    if (a2 > 1073741823) {
        if (a2 < 8589934592) {
            if (a2 == 1073741824) {
                a1->f0x2_8 = a1->f0x2_8 | 0x20;
                v1 = 0xffdfffff;
                v2 = (uint32_t)a3 << 21;
            } else if (a2 == 2147483648) {
                a1->f0x2_8 = a1->f0x2_8 | 0x40;
                v1 = 0xffbfffff;
                v2 = (uint32_t)a3 << 22;
            } else {
                if (a2 != 4294967296) {
                    return;
                }
                a1->f0x2_8 = a1->f0x2_8 | 0x80;
                v1 = 0xff7fffff;
                v2 = (uint32_t)a3 << 23;
            }
        } else if (a2 > 34359738367) {
            if (__builtin_expect(!!(a2 == 34359738368), 0)) {
                a1->f0x3_8 = a1->f0x3_8 | 4;
                v1 = 0xfbffffff;
                v2 = (uint32_t)a3 << 26;
            } else {
                if (__builtin_expect(!!(a2 != 68719476736), 0)) {
                    return;
                }
                a1->f0x3_8 = a1->f0x3_8 | 8;
                v1 = 0xf7ffffff;
                v2 = (uint32_t)a3 << 27;
            }
        } else if (a2 == 8589934592) {
            a1->f0x3_8 = a1->f0x3_8 | 1;
            v1 = 0xfeffffff;
            v2 = (uint32_t)a3 << 24;
        } else {
            if (a2 != 17179869184) {
                return;
            }
            a1->f0x3_8 = a1->f0x3_8 | 2;
            v1 = 0xfdffffff;
            v2 = (uint32_t)a3 << 25;
        }
    } else if (a2 < 67108864) {
        if (__builtin_expect(!!(a2 == 8388608), 0)) {
            a1->f0x1_8 = a1->f0x1_8 | 0x40;
            v1 = 0xffffbfff;
            v2 = (uint32_t)a3 << 14;
        } else if (a2 == 16777216) {
            a1->f0x1_8 = a1->f0x1_8 | 0x80;
            v1 = 0xffff7fff;
            v2 = (uint32_t)a3 << 15;
        } else {
            if (a2 != 33554432) {
                return;
            }
            a1->f0x2_8 = a1->f0x2_8 | 1;
            v1 = 0xfffeffff;
            v2 = (uint32_t)a3 << 16;
        }
    } else if (a2 > 268435455) {
        if (a2 == 268435456) {
            a1->f0x2_8 = a1->f0x2_8 | 8;
            v1 = 0xfff7ffff;
            v2 = (uint32_t)a3 << 19;
        } else {
            if (a2 != 536870912) {
                return;
            }
            a1->f0x2_8 = a1->f0x2_8 | 0x10;
            v1 = 0xffefffff;
            v2 = (uint32_t)a3 << 20;
        }
    } else if (a2 == 67108864) {
        a1->f0x2_8 = a1->f0x2_8 | 2;
        v1 = 0xfffdffff;
        v2 = (uint32_t)a3 << 17;
    } else {
        if (a2 != 134217728) {
            return;
        }
        a1->f0x2_8 = a1->f0x2_8 | 4;
        v1 = 0xfffbffff;
        v2 = (uint32_t)a3 << 18;
    }
L_b67:
    a1->f0x4_32 = (a1->f0x4_32 & v1) | v2;
    a1->f0x8_32 = a1->f0x8_32 & v1;
    return;
}

void sub_1430aae20(struct s_1430aa990_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = 0;
    do {
        if ((a2 >> (v1 & 0x3f)) & 1) {
            sub_1430aa990(a1, (uint64_t)1 << ((uint8_t)v1 & 0x3f), 1);
        }
        v1 = v1 + 1;
    } while (v1 != 37);
    return;
}

void sub_1430aae60(struct s_1430aae60_0 *a1)
{
    a1->f0x0_8 = 5;
    a1->f0x8_64 = 0;
    return;
}

void sub_1430aae70(struct s_1430aae70_0 *a1)
{
    struct s_1430aae70_32 *v1;
    uint32_t v2, v6, v7, v10, v11, v13, v14;
    struct s_1430aae70_33 *v3;
    void *v4;
    struct s_1430aae70_34 *v5;
    uint64_t v8;
    struct s_1430aae70_35 *v9;
    struct s_1430aae70_36 *v12;

    if ((uint8_t)sub_1430aaf70(a1) != 0) {
        sub_1430ab030(a1);
    }
    v1 = (struct s_1430aae70_32 *)a1->f0x48_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_1430aae70_33 *)a1->f0x38_64;
    v4 = ((char *)((void *)a1)) + 40;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v5 = (struct s_1430aae70_34 *)v3->f0x18_64;
        v6 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
        if (v5 != NULL) {
            v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 0)(v5, 1);
            }
        }
    }
    sub_140c99be0(((struct s_14016dd30_0 *)(v4)));
    v8 = a1->f0x30_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x30_64 = 0;
    v9 = (struct s_1430aae70_35 *)a1->f0x20_64;
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v9, 1)(v9);
            v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v9, 2)(v9);
            }
        }
    }
    v12 = (struct s_1430aae70_36 *)a1->f0x10_64;
    if (v12 != NULL) {
        v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
        if (v13 == 1) {
            VCALL(v12, 1)(v12);
            v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
            if (v14 == 1) {
                VCALL(v12, 2)(v12); return;
            }
        }
    }
    return;
}

int8_t sub_1430aaf70(struct s_1430aaf70_0 *a1)
{
    uint32_t v1, v4, v5, v7;
    uint8_t v2;
    struct s_1430aaf70_32 *v3;
    struct s_1430aaf70_33 *v6;
    uint64_t v8;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else if (v3->f0x0_64 == 0) {
            v2 = 0;
        } else {
            v5 = a1->f0x4_32;
            if (v5 == 0x1ffff) {
                v2 = 0;
            } else {
                v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
                v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
                if ((~v7 & v6->f0x30_32) != 0) {
                    v2 = 0;
                } else if ((v7 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                    v2 = 0;
                } else {
                    if (v6->f0x0_64 == 0 || a1->f0x8_64 == 0 || a1->f0x18_64 == 0) {
                        return 0;
                    }
                    if ((a1->f0x54_8 & 1) == 0) {
                        v8 = 0;
                    } else {
                        v8 = sub_145028490(((struct s_14016dc20_32 *)(a1->f0x48_64)));
                        if ((uint8_t)v8 == 0) {
                            return 0;
                        }
                    }
                    v2 = 1;
                }
            }
        }
    }
    return v2;
}

void sub_1430ab030(struct s_1430ab030_0 *a1)
{
    struct s_1430ab030_33 *v1;

    v1 = ((struct s_14007cb40_32 *)(*(ptr_u *)(a1->f0x8_64 + 80)));
    if (v1 == NULL) {
        return;
    }
    sub_140cb19f0(((char *)((void *)a1)) + 72, ((char *)((void *)v1)) + (uint64_t)v1->f0x120_32 * 48 + 296); return;
}

void sub_1430ab060(struct s_1430ab060_0 *a1)
{
    void *v1;
    uint8_t local_48[16];
    uint8_t local_38[24];

    if ((uint8_t)sub_1430aaf70(a1) != 0) {
        sub_1430ab0c0(a1, local_38);
        v1 = ((char *)((void *)a1)) + 72;
        sub_1430ab200(a1->f0x0_32, a1->f0x4_32, ((struct s_140005a50_0 *)(local_48)), local_38);
        sub_14437fe60(v1, local_48);
        sub_1430ab540(a1);
    }
    return;
}

void sub_1430ab0c0(struct s_1430ab0c0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    struct s_1419a0770_1 *v2;
    struct s_1430ab0c0_32 *v3;
    struct s_1430ab0c0_33 *v6;
    void *v7;
    struct s_144fbdf60_0 *v8;
    v256_t v9;
    uint128_t v10, v11, v12, v13;
    uint8_t local_a8[64];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1419a0770_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
    v7 = (void *)(v6->f0x0_64 + (a1->f0x4_32 & 0x1ffff) * v6->f0x8_32);
    v8 = (struct s_144fbdf60_0 *)sub_144fbbe70(*(uint32_u *)(((char *)(v7)) + 156));
    if (v8 == NULL) {
        v9 = *(v256_u *)(((char *)(v7)) + 64);
        *(v256_u *)&local_a8[16] = *(v256_u *)(((char *)(v7)) + 80);
        *(v256_u *)local_a8 = v9;
        v10 = *(uint128_t *)(((char *)(v7)) + 112);
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_a8[48] = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
    } else {
        sub_144fbdf60(v8, local_a8);
    }
    sub_1419a0450(&local_38, v2, ((struct class_1462e6510 *)(v7)), 0, a1->f0x50_32, 1);
    v12 = *(uint128_t *)&local_a8[16];
    local_58 = *(uint128_t *)&local_a8[48];
    v13 = local_38;
    local_48 = v13;
    local_68 = v12;
    sub_143093780(a2, &local_48, &local_58, &local_68);
    return;
}

void sub_1430ab200(uint32_t a1, uint32_t a2, struct s_1430ab200_2 *a3, void *a4)
{
    struct s_1430ab200_33 *v1;
    struct s_1430ab200_32 *v2;
    uint32_t v3, v4, v7, v8, v35, v38;
    uint64_t v5;
    struct s_1430ab200_34 *v6;
    struct s_1430ab200_35 *v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v33;
    float v32, v34, v36, v37;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint8_t local_d8[48];

    if (a2 == 0x1ffff) {
        v1 = NULL;
    } else {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = a2 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v1 = NULL;
        } else if ((v4 & 0x7fe0000) != (a2 & 0xfffe0000)) {
            v1 = NULL;
        } else {
            v1 = (struct s_1430ab200_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    }
    if (a1 == 0x1ffff) {
        v5 = 0;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = a1 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v5 = 0;
        } else if ((v8 & 0x7fe0000) != (a1 & 0xfffe0000)) {
            v5 = 0;
        } else {
            v5 = v7 * v6->f0x8_32 + v6->f0x0_64;
        }
    }
    v9 = (struct s_1430ab200_35 *)sub_144fbbe70(v1->f0x9c_32);
    sub_144fbdf60(v9, local_d8);
    local_118 = *(uint128_t *)(v5 + 112);
    sub_144dc3790(&local_118, local_f8);
    sub_140e7c330(v9, &local_e8, local_f8);
    v10 = *(uint128_t *)&local_d8[32];
    v11 = local_e8;
    v12 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v15 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v16 = v_fmuladd32x4(v_fneg32x4(v15), v14, v_fmul32x4(v13, v12));
    class_1462e68f0__vf65((struct class_1462e68f0 *)v1, &local_108);
    v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    v18 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
    v19 = v_fmuladd32x4(v_fneg32x4(v18), v12, v_fmul32x4(v14, v17));
    v20 = v_fmuladd32x4(v_fneg32x4(v17), v13, v_fmul32x4(v15, v18));
    v21 = v_shuffle32x4(v_fmul32x4(v19, v11), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rcpps(v23);
    v25 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
    v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v24, v23, u128(0xbf800000bf800000, 0xbf800000bf800000)), v24, v_fneg32x4(v24)), v_fsub32x4(local_108, *(uint128_u *)a4));
    v27 = v_shuffle32x4(v16, v19, 0, 4, 1, 5);
    v28 = (uint32_t)v26;
    v29 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v16, v19, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v27, v25, 2, 6, 3, 7), v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v27, v25, 0, 4, 1, 5))));
    *(uint128_t *)a3 = v29;
    v30 = sub_1411243c0(v9->f0x8_64);
    v31 = sub_140686df0(v9->f0x8_64);
    v32 = as_f32((uint32_t)v31) * 0.5f;
    v33 = v_shuffle32x4(v29, v29, 1, 1, 3, 3);
    if (as_f32((uint32_t)v31) >= 1e-6f) {
        v34 = (as_f32((uint32_t)v29) + v32) / as_f32((uint32_t)v31);
        v35 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v34 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x40000000, as_u32(f32_fma(f32_min_x86(1.0f, v34), 2.0f, -1.0f)), 0, 32));
    } else {
        v35 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(v32 <= as_f32((uint32_t)v29)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    }
    a3->f0x0_32 = v35;
    v36 = as_f32((uint32_t)v30) * 0.5f;
    if (as_f32((uint32_t)v30) >= 1e-6f) {
        v37 = (as_f32((uint32_t)v33) + v36) / as_f32((uint32_t)v30);
        v38 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v37 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x40000000, as_u32(f32_fma(f32_min_x86(1.0f, v37), 2.0f, -1.0f)), 0, 32));
    } else {
        v38 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v36 <= as_f32((uint32_t)v33)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    }
    a3->f0x4_32 = v38;
    a3->f0x8_32 = 0x3f800000;
    return;
}

void sub_1430ab540(struct s_1430ab540_0 *a1)
{
    struct s_1430ab540_33 *v1;
    void *v2;
    struct s_1430ab540_35 *v3;
    uint64_t v4;

    v1 = ((struct s_1430ab540_33 *)(*(ptr_u *)(a1->f0x8_64 + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 72;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)(v1->f0x8_64 + 1808)));
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0xc_32;
    }
    sub_140cb1870(v2, ((struct s_14003bdc0_0 *)(((char *)((void *)v1)) + (uint64_t)v1->f0x120_32 * 48 + 296)), v4); return;
}

void sub_1430ab590(struct s_1430ab590_0 *a1)
{
    if ((uint8_t)sub_1430aaf70(a1) != 0) {
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0x48_64))) == 0) {
            sub_1430ab5f0(a1);
        }
        sub_14437fdb0(((char *)((void *)a1)) + 72, 0.4f);
        sub_140acbf60(((char *)((void *)a1)) + 72, 0.8f);
        a1->f0x54_8 = a1->f0x54_8 | 1;
    }
    return;
}

void sub_1430ab5f0(struct s_1430ab5f0_0 *a1)
{
    struct s_1430ab5f0_32 *v1;
    uint64_t v2, v6, v19, v20;
    uint8_t v3, v5;
    struct s_14016dcf0_0 *v4;
    struct s_1430ab5f0_33 *v7;
    struct s_1430ab5f0_34 *v8;
    uint32_t v9, v12, v15, v16, v18;
    void *v10, *v17, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34,
        *v35, *v36;
    struct s_1430ab5f0_35 *v11;
    struct s_1430ab5f0_36 *v13;
    struct s_1430ab5f0_37 *v14;
    uint8_t local_60[40];
    uint64_t local_28;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)((a1->f0x0_32 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64))));
    if (v2 == 0) {
        return;
    }
    v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3b50 + 192);
    if (v3 == 255) {
        return;
    }
    v4 = ((struct s_140001140_32 *)(*(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16)));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v5 == 255) {
        v6 = 0;
    } else {
        v7 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v2 + ((uint64_t)v5 << 3) + 16)));
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v6 = v7->f0x20_64;
        }
    }
    sub_14016dd90(((struct s_14016dd30_0 *)(((char *)((void *)a1)) + 40)), ((struct s_14016dfc0_0 *)(local_60)), ((struct s_1400189b0_35 *)(*(uint64_u *)a1->f0x18_64)), ((void *)(v6)));
    sub_14016dcf0(v4, &local_28, ((struct s_14016e410_3 *)(local_60)));
    sub_140acbf50(((char *)((void *)a1)) + 72, &local_28);
    v8 = (struct s_1430ab5f0_34 *)local_28;
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v8, 0)(v8, 1);
        }
    }
    v10 = *(ptr_u *)&local_60[32];
    if (v10 != NULL) {
        VCALL(v10, 0)(v10, 1);
    }
    v11 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_60[24]));
    if (v11 != NULL) {
        v12 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
        if (v12 == 1) {
            VCALL(v11, 0)(v11, 1);
        }
    }
    v13 = ((struct s_1430ab5f0_36 *)(*(ptr_u *)&local_60[16]));
    if (v13 != NULL) {
        v14 = (struct s_1430ab5f0_37 *)v13->f0x18_64;
        v15 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
        if (v15 == 1) {
            VCALL(v13, 0)(v13, 1);
        }
        if (v14 != NULL) {
            v16 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
            if (v16 == 1) {
                VCALL(v14, 0)(v14, 1);
            }
        }
    }
    v17 = *(ptr_u *)&local_60[8];
    v18 = *(uint32_u *)local_60;
    if (v18 != 0) {
        v19 = ((uint64_t)v18 << 4) + ((uint64_t)v18 << 6);
        v20 = 0;
        do {
            v21 = ((char *)(v17)) + v20;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v21)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v21)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v21)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v21)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v21)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v21)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v21)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v21)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v21)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v21)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v21)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v21)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v21)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v21)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v21)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v20 = v20 + 80;
        } while (v19 != v20);
        v17 = *(ptr_u *)&local_60[8];
    }
    *(uint32_u *)&local_60[4] = 0;
    if (v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    return;
}

void sub_1430ab850(struct s_1430ab850_0 *a1)
{
    void *v1;

    a1->f0x54_8 = a1->f0x54_8 & 0xfe;
    v1 = ((char *)((void *)a1)) + 72;
    sub_14437fe00(v1, 0.4f);
    sub_140a63270(v1); return;
}

int32_t sub_1430ab880(void *a1, void *a2)
{
    uint32_t v1;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 8))(a1)   != 0) {
        v1 = 1;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1)   == 0) {
        v1 = 7;
    } else {
        VCALL(a1, 7)(a1, a2);
        v1 = 1;
    }
    return v1;
}

uint64_t sub_1430ab8d0(void *a1)
{
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 8))(a1)   == 0), 0)) {
        return VCALL(a1, 1)(a1);
    }
    return 0;
}

void sub_1430ab900(struct s_1430ab900_0 *a1, struct s_1430ab900_1 *a2)
{
    sub_14106b6a0(((char *)((void *)a1)) + 16, ((struct s_1400016d0_33 *)(a2->f0xa8_64)));
    if (a1->f0x10_64 != 0) {
        a1->f0x8_32 = a2->f0xb8_32;
        a1->f0xc_32 = a2->f0xbc_32;
    }
    return;
}

uint64_t sub_1430ab940(struct s_1430ab940_0 *a1)
{
    struct s_1430ab940_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v13;
    bool v6;
    uint32_t v7, v11;
    void *v9, *v10;
    struct s_1430ab940_33 *v12;
    uint32_t local_24;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 8))(a1)   != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1)   == 0) {
            a1->f0xc_8 = a1->f0xc_8 | 1;
        }
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                v11 = a1->f0xc_32;
                local_24 = a1->f0x8_32;
                v12 = (struct s_1430ab940_33 *)a1->f0x10_64;
                v13 = VCALL(v12, 1)(v12);
                ((struct class_1463c9130 *)((struct class_1463c9130 *)v10))->ctor(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)(v13)), &local_24, v11);
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return 0;
}

uint64_t sub_1430aba20(struct s_1430aba20_0 *a1)
{
    return ((uint64_t)(sub_1430aed20(((struct s_1400016d0_33 *)(a1->f0x10_64)))));
}

uint64_t sub_1430aba30(struct s_1430aba30_0 *a1)
{
    return ((uint64_t)(sub_1430aed00(((struct s_1400016d0_33 *)(a1->f0x10_64)))));
}

uint64_t sub_1430aba40(struct s_1430aba40_0 *a1)
{
    return ((uint64_t)(sub_1430aece0(((struct s_1400016d0_33 *)(a1->f0x10_64)))));
}

uint64_t sub_1430aba50(struct s_1430aecb0_0 *a1)
{
    sub_1430aecb0(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1528)))));
}

uint64_t sub_1430aba80(struct s_1430aec80_0 *a1)
{
    sub_1430aec80(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1576)))));
}

uint64_t sub_1430abab0(struct s_1430abab0_0 *a1)
{
    sub_1430aec60(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1600)))));
}

uint64_t sub_1430abae0(struct s_1430aec10_0 *a1)
{
    sub_1430aec10(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1624)))));
}

uint64_t sub_1430abb10(struct s_1430abb10_0 *a1, struct s_1430abb10_1 *a2)
{
    return sub_1430aebe0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a2->f0x20_32);
}

uint64_t sub_1430abb20(struct s_1430abb20_0 *a1, void *a2)
{
    sub_1430aebb0(((struct s_1400016d0_33 *)(a1->f0x10_64)), *(uint32_u *)a2);
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1432)));
}

uint64_t sub_1430abb50(struct s_1430abb50_0 *a1, void *a2)
{
    sub_1430aebb0(((struct s_1400016d0_33 *)(a1->f0x10_64)), *(uint32_u *)a2);
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1456)));
}

uint64_t sub_1430abb80(struct s_1430abb80_0 *a1, void *a2)
{
    sub_1430aebb0(((struct s_1400016d0_33 *)(a1->f0x10_64)), *(uint32_u *)a2);
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1480)));
}

void sub_1430abbb0(struct s_1430ae2f0_0 *a1, struct s_1430abbb0_1 *a2)
{
    sub_1430ae2f0(a1, ((struct s_1400525e0_35 *)(a2->f0x8_64))); return;
}

void sub_1430abbc0(struct s_1430ad750_0 *a1, struct s_1430ad750_1 *a2)
{
    sub_1430ad750(a1, a2); return;
}

int32_t sub_1430abbd0(uint32_t a1, uint32_t a2)
{
    bool v1;
    uint32_t v2, v3;

    if (a1 == 1) {
        v1 = a2 == 1;
        v2 = 0xbf581758;
        v3 = 0x64a07354;
    } else {
        if (a1 != 2) {
            return 0;
        }
        v1 = a2 == 1;
        v2 = 0xfe776b91;
        v3 = 0xd8bfc83d;
    }
    return v1 ? v3 : v2;
}

void sub_1430abc00(struct s_1430abc00_0 *a1, uint32_t a2)
{
    uint64_t v1, v24, v26, v27, v28, v31, v45, v47, v56;
    uint32_t v2, v5, v6, v7, v10, v11, v16, v18, v19, v21, v22, v25, v32, v35;
    struct s_1430abc00_33 *v3;
    struct s_1430abc00_32 *v4;
    struct s_1430abc00_35 *v8;
    struct s_1430abc00_34 *v9;
    struct s_1430acb80_1 *v12;
    struct s_1430abc00_36 *v13;
    bool v14;
    struct s_1430abc00_37 *v15;
    uint8_t v17, v59;
    struct s_1430abc00_38 *v20;
    uint128_t v23, v29, v33, v36, v37, v38, v40, v42, v44, v46, v49, v50, v53, v54, v55, v57, v58;
    float v30, v34, v39, v41, v43, v51, v52;
    struct s_144e2d5a0_1 *v48;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[64];
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0x4f8_64;
    if (__builtin_expect(!!((v1 >> 20) & 1), 1)) {
        return;
    }
    a1->f0x4f8_64 = v1 | 0x100000;
    v2 = a1->f0x378_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_1430abc00_33 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = a1->f0x37c_32;
    if (v7 == 0x1ffff) {
        v8 = NULL;
    } else {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v10 = v7 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0) {
            v8 = NULL;
        } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v8 = NULL;
        } else {
            v8 = (struct s_1430abc00_35 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
        }
    }
    v12 = (struct s_1430acb80_1 *)a1->f0x10_64;
    if (v3 == NULL) {
        v13 = NULL;
    } else {
        v13 = (struct s_1430abc00_36 *)sub_144fbbe70(v3->f0x9c_32);
    }
    v14 = v8 == NULL;
    if (v14) {
        v15 = NULL;
    } else {
        v15 = (struct s_1430abc00_37 *)sub_144fbbe70(v8->f0x9c_32);
    }
    if (!(((uint8_t)(((uint32_t)v1 >> 19) & 1) | (v13 == NULL)) != 0)) {
        v20 = (struct s_1430abc00_38 *)v13->f0x40_64;
        if (__builtin_expect(!!((a1->f0x500_8 & 0x40) != 0), 1)) {
            local_100 = (uint64_t)v12;
            v21 = a1->f0x408_32;
            v22 = a1->f0x40c_32;
            local_108 = (uint64_t)v15;
            if ((uint8_t)sub_141354a50(v21, v22) == 0) {
                if ((uint8_t)sub_141aec190(v21, v22) == 0) {
                    v23 = 0;
                    v24 = 0;
                    v12 = (struct s_1430acb80_1 *)local_100;
                    v15 = (struct s_1430abc00_37 *)local_108;
                    v25 = 0;
                    goto L_b19;
                }
                *(uint16_u *)&local_f8[8] = 256;
                *(ptr_u *)local_f8 = (void *)&g_1463cb620;
                v26 = sub_1412c73f0(v20, local_f8);
                if (a2 == 0 && (uint8_t)v26 == 0) {
                    return;
                }
                ((struct class_1463cb620 *)((struct class_1463cb620 *)local_f8))->vf0(v20, (uint64_t)(&v23));
                v27 = (uint64_t)local_f8;
                v24 = (uint32_t)v26;
            } else {
                *(uint16_u *)&local_f8[8] = 256;
                *(ptr_u *)local_f8 = (void *)&g_1463cb618;
                v28 = sub_1412c73f0(v20, local_f8);
                if (a2 == 0 && (uint8_t)v28 == 0) {
                    return;
                }
                ((struct class_1463cb618 *)((struct class_1463cb618 *)local_f8))->vf0(v20, (uint64_t)(&v23));
                v27 = (uint64_t)local_f8;
                v24 = (uint32_t)v28;
            }
            __unknown("unlifted vcvtph2ps",   v20->f0xe0_32,   &v29);
            v30 = as_f32((uint32_t)v29) / as_f32((uint32_t)v_shuffle32x4(v29, v29, 1, 1, 3, 3));
            v25 = ~insert128(v29, (uint32_t)-(int32_t)(v30 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v30)), 0, 32);
            sub_142c17eb0(v20, ((void *)(v27)));
            v15 = (struct s_1430abc00_37 *)local_108;
            if (v15 == NULL) {
                v12 = (struct s_1430acb80_1 *)local_100;
            } else {
                v31 = sub_1419a0fa0(a1);
                v15 = (struct s_1430abc00_37 *)local_108;
                if (__builtin_expect(!!((uint8_t)v31 != 0), 0)) {
                    v12 = (struct s_1430acb80_1 *)local_100;
                } else {
                    sub_142c17eb0(((struct class_146303640 *)(v15->f0x40_64)), local_f8);
                    v15 = (struct s_1430abc00_37 *)local_108;
                    v12 = (struct s_1430acb80_1 *)local_100;
                }
            }
        } else {
            v23 = 0;
            v24 = (v1 & 0xffffffffffffff00) | 1;
            v25 = 0;
        }
    L_b19:
        v32 = a1->f0x500_32;
        __unknown("unlifted vcvtph2ps",   v20->f0xe2_16,   &v33);
        v34 = as_f32((uint32_t)v23) / as_f32((uint32_t)v33);
        v35 = ~insert128(v23, (uint32_t)-(int32_t)(v34 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v34)), 0, 32);
        if ((uint8_t)v24 != 0) {
            local_100 = (uint64_t)v12;
            local_108 = (uint64_t)v15;
            if (__builtin_expect(!!((v32 >> 10) & 1), 1)) {
                v36 = sub_140686df0(v13->f0x8_64);
                local_b8 = *(uint128_t *)(((char *)((void *)v12)) + 112);
                sub_144dc3790(&local_b8, &local_a8);
                sub_144fbdf60(v13, local_f8);
                v37 = v_fsub32x4(local_a8, *(uint128_u *)&local_f8[48]);
                v38 = v_shuffle64x2(v37, v37, 1, 2);
                v39 = f32_fma(as_f32((uint32_t)v38), *(float_u *)&local_f8[8], f32_fma(as_f32((uint32_t)v_shuffle32x4(v37, v37, 1, 1, 3, 3)), *(float_u *)&local_f8[4], as_f32((uint32_t)v37) * *(float_u *)local_f8));
                v40 = insert128(v38, as_u32(v39), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                v41 = f32_max_x86(as_f32((uint32_t)v40), v39) / as_f32((uint32_t)v36);
                v42 = sub_14528ef00(((void *)(*(uint64_u *)&g_149aae578)), *(uint32_u *)&g_149a63178, ~insert128(v40, (uint32_t)-(int32_t)(v41 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v41)), 0, 32));
                v43 = *(float_u *)&g_149a63170;
                v44 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)(~insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v42))), 0, 32))), *(float_u *)&g_149a63174 - v43, v43));
                v24 = (uint64_t)&local_a8;
            } else {
                v44 = *(uint32_u *)&g_149a6316c;
            }
            if ((uint8_t)sub_145795f90(a1->f0x408_32) != 0) {
                v45 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(local_100 + 156))));
                if (v45 == 0) {
                    v46 = 0x3f800000;
                } else {
                    v47 = ((uint64_t)(sub_141bf6a00(a1)));
                    if (v47 == 0) {
                        v46 = 0x3f800000;
                        v24 = v45;
                    } else {
                        v48 = (struct s_144e2d5a0_1 *)local_100;
                        v49 = sub_144e2d5a0(((struct s_140341340_1 *)(v47 + 16)), v48, local_f8, 2, 0);
                        v24 = v45 + 5264;
                        v50 = sub_144e2d5a0(((struct s_140341340_1 *)(v24)), v48, local_f8, 2, 0);
                        v51 = 4.0f - as_f32((uint32_t)v49);
                        if (v51 >= 1e-6f) {
                            v52 = (as_f32((uint32_t)v50) - as_f32((uint32_t)v49)) / v51;
                            v53 = insert128(0x3d4ccccd, as_u32(f32_fma(f32_min_x86(1.0f, v52), 0.05f, 0.05f)), 0, 32);
                            v54 = u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd);
                            v55 = insert128(v50, (uint32_t)-(int32_t)(v52 < 0.0f), 0, 32);
                        } else {
                            v53 = u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd);
                            v54 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
                            v55 = insert128(0x40800000, (uint32_t)-(int32_t)(4.0f <= as_f32((uint32_t)v50)), 0, 32);
                        }
                        v46 = v_select32x4(v55, v54, v53);
                    }
                }
                v44 = insert128(v46, as_u32(as_f32((uint32_t)v46) * as_f32((uint32_t)v44)), 0, 32);
            }
            if ((a1->f0x4fd_8 & 1) != 0) {
                sub_1430ac7a0(a1, 0);
            }
            sub_1430aca90(a1, v3, v44);
            v15 = (struct s_1430abc00_37 *)local_108;
            v17 = 1;
            if (((v15 == NULL) | v14) != 0) {
                v16 = v32;
                v12 = (struct s_1430acb80_1 *)local_100;
                v18 = v35;
                v19 = v25;
            } else {
                v56 = sub_1419a0fa0(a1);
                v12 = (struct s_1430acb80_1 *)local_100;
                if ((uint8_t)v56 == 0) {
                    sub_1430aca90(a1, v8, v44);
                    v16 = v32;
                    v18 = v35;
                    v19 = v25;
                } else {
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v15->f0x40_64 + 234),   &v57);
                    if (0.0f > as_f32((uint32_t)v57)) {
                        v57 = v57 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    if (!(0.005f > as_f32((uint32_t)v57)) || (a1->f0x501_8 & 4) != 0) {
                        v16 = v32;
                        v18 = v35;
                        v19 = v25;
                    } else {
                        v58 = insert128(v44, as_u32(as_f32((uint32_t)v44) * 0.01f), 0, 32);
                        sub_1430aca90(a1, v8, v58);
                        v16 = v32;
                        v18 = v35;
                        v19 = v25;
                    }
                }
            }
        } else {
            v16 = v32;
            v17 = 0;
            v18 = v35;
            v19 = v25;
        }
    } else {
        v16 = a1->f0x500_32;
        v17 = 0;
        v18 = 0;
        v19 = 0;
    }
    v59 = (uint8_t)((v16 & 0x40) >> 6);
    sub_1430acb80(a1, v12, v13, v15, a2, v19, v18, v59, v17);
    sub_1430acf50(a1, v12, v13, v15, a2, v59, v17);
    return;
}

void sub_1430ac230(struct s_1430ac230_0 *a1)
{
    uint32_t v1, v3, v4, v7, v9, v10;
    struct s_1430ac230_32 *v2;
    void *v5, *v11;
    struct s_1430ac230_33 *v6;
    struct s_1430ac230_34 *v8;
    struct s_1430ac230_35 *v12;

    v1 = a1->f0x378_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = (struct s_1430ac230_33 *)sub_144fbbe70(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
                    if (v6 != NULL) {
                        sub_141219100(((struct class_146303640 *)(v6->f0x40_64)), 10);
                    }
                }
            }
        }
    }
    v7 = a1->f0x37c_32;
    if (v7 == 0x1ffff) {
        a1->f0x4fc_8 = a1->f0x4fc_8 & 0x7f;
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) != 0) {
        a1->f0x4fc_8 = a1->f0x4fc_8 & 0x7f;
        return;
    }
    if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            v12 = (struct s_1430ac230_35 *)sub_144fbbe70(*(uint32_u *)(((char *)(v11)) + v9 * v8->f0x8_32 + 156));
            if (v12 != NULL) {
                sub_141219100(((struct class_146303640 *)(v12->f0x40_64)), 10);
            }
        }
    }
    a1->f0x4fc_8 = a1->f0x4fc_8 & 0x7f;
    return;
}

void sub_1430ac340(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v3, v5, v6, v7, v8, v10, v12, v13, v14;
    struct s_1430ac340_32 *v2;
    void *v4, *v11;
    struct s_1430ac340_33 *v9;
    uint8_t local_30[8];
    uint8_t local_28[32];

    if (a1 == 0x1ffff) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = a1 & 0x1ffff;
        v4 = (void *)v2->f0x28_64;
        v5 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
        if ((~v5 & v2->f0x30_32) != 0) {
            v1 = 0x1ffff;
        } else if ((v5 & 0x7fe0000) != (a1 & 0xfffe0000) || v2->f0x0_64 == 0) {
            v1 = 0x1ffff;
        } else {
            v6 = v2->f0x8_32;
            v7 = (v3 * v6 / v6) & 0x1ffff;
            a2 = (uint32_t)a2;
            v1 = (*(uint32_u *)(((char *)(v4)) + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        }
    }
    if ((uint32_t)a2 == 0x1ffff) {
        v8 = 0x1ffff;
    } else {
        v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v10 = (uint32_t)a2 & 0x1ffff;
        v11 = (void *)v9->f0x28_64;
        v12 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v10 << 2));
        if ((~v12 & v9->f0x30_32) != 0) {
            v8 = 0x1ffff;
        } else if ((v12 & 0x7fe0000) != ((uint32_t)a2 & 0xfffe0000) || v9->f0x0_64 == 0) {
            v8 = 0x1ffff;
        } else {
            v13 = v9->f0x8_32;
            v14 = (v10 * v13 / v13) & 0x1ffff;
            v8 = (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
        }
    }
    *(uint32_u *)local_30 = v1;
    *(uint32_u *)&local_30[4] = v8;
    *(ptr_u *)local_28 = local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_1430ac4a0;
    *(ptr_u *)&local_28[16] = (void *)sub_14236c450;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    return;
}

int8_t sub_1430ac460(uint32_t a1, uint32_t a2)
{
    struct s_1430ac460_32 *v1;
    struct s_1430ac460_33 *v2;

    v1 = (struct s_1430ac460_32 *)sub_1416689b0(a1);
    if (v1 != NULL) {
        if ((v1->f0x51_8 & 2) != 0) {
            return 1;
        }
    }
    v2 = (struct s_1430ac460_33 *)sub_141354a90(a2);
    if (v2 != NULL) {
        if ((v2->f0x51_8 & 2) != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_1430ac4a0(struct s_1430ac4a0_0 *a1)
{
    uint32_t v1, v3, v4, v7, v9, v10;
    struct s_1430ac4a0_32 *v2;
    void *v5, *v11;
    struct s_1430ac4a0_33 *v6;
    struct s_1430ac4a0_34 *v8;
    struct s_1430ac4a0_35 *v12;

    v1 = a1->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = (struct s_1430ac4a0_33 *)sub_144dd11e0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
                    if (v6 != NULL) {
                        sub_1415a7a10(v6->f0x8_64, ((struct s_140003c30_33 *)(&g_14ab440c8)));
                    }
                }
            }
        }
    }
    v7 = a1->f0x4_32;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) != 0) {
        return;
    }
    if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            v12 = (struct s_1430ac4a0_35 *)sub_144dd11e0(*(uint32_u *)(((char *)(v11)) + v9 * v8->f0x8_32 + 156));
            if (v12 != NULL) {
                sub_1415a7a10(v12->f0x8_64, ((struct s_140003c30_33 *)(&g_14ab440c8))); return;
            }
        }
    }
    return;
}

void *sub_1430ac5a0(void *a1)
{
    if (a1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 19))(a1)   == 0) {
            return a1;
        }
    }
    a1 = NULL;
    return a1;
}

void sub_1430ac5d0(struct s_1430ac5d0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2, v5, v7;
    uint64_t v3, v4, v6;
    uint8_t local_68[48];
    uint8_t local_38[24];

    v1 = ((char *)((void *)a1)) + 84;
    if ((uint8_t)sub_1430ac730(((struct s_140001550_33 *)(v1)), a2, *(uint32_u *)&g_14abbef40) != 0) {
        return;
    }
    v2 = a1->f0x58_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        memcpy(local_38, ((char *)((void *)a1)) + 92, (uint64_t)v2 << 3);
        v4 = 0;
        v5 = 0xffffffff;
        v3 = 0;
        do {
            v6 = (uint64_t)local_68 + (v4 << 3);
            v7 = *(uint32_u *)(v6 + 52);
            if (v7 < v5) {
                v5 = v7;
                v3 = *(uint32_u *)(v6 + 48);
            }
            v4 = v4 + 1;
        } while (v2 != v4);
    }
    sub_1430ac770(((struct s_140001550_33 *)(v1)), v3);
    sub_1430ac730(((struct s_140001550_33 *)(v1)), a2, *(uint32_u *)&g_14abbef40);
    return;
}

int32_t sub_1430ac670(struct s_1430ac670_0 *a1, uint32_t a2)
{
    uint8_t v1, v2;
    uint32_t v3, v5;
    uint64_t v4;

    v1 = a1->f0x8_8;
    v2 = v1;
    if (v1 == 0) {
        v2 = 0;
    } else if ((uint32_t)sub_144dc06c0(a1->f0x0_32) >= 0x493e1) {
        a1->f0x8_8 = 0;
        a1->f0x0_64 = 0;
        v2 = 0;
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = sub_1430ac710(v3);
        if ((uint8_t)v4 == 0) {
            a1->f0x4_32 = a2;
            return v4;
        }
    }
    v5 = *(uint32_u *)&g_14abbef40;
    a1->f0x0_32 = v5;
    a1->f0x8_8 = v2 + 1;
    v4 = v5;
    a1->f0x4_32 = a2;
    return v4;
}

void sub_1430ac6d0(struct s_1430ac6d0_0 *a1, uint32_t a2)
{
    struct s_1430aa1c0_0 *v1;
    struct s_1430aa1c0_0 *v2;

    v1 = (struct s_1430aa1c0_0 *)a1->f0x368_64;
    if (v1 != NULL) {
        sub_1430aa1b0(v1, a2);
    }
    v2 = (struct s_1430aa1c0_0 *)a1->f0x370_64;
    if (v2 == NULL) {
        return;
    }
    sub_1430aa1b0(v2, a2); return;
}

int8_t sub_1430ac710(uint32_t a1)
{
    return (*(uint32_u *)&g_14abbef40 > a1) & (a1 != 0);
}

int8_t sub_1430ac730(struct s_1430ac730_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + 8;
    v3 = (uint64_t)v1 << 3;
    for (;;) {
        v4 = *(uint32_u *)v2;
        if (v4 == a2) break;
        if (v4 == 0) {
            *(uint32_u *)v2 = a2;
            break;
        }
        if (v3 == 8) {
            return 0;
        }
        v2 = ((char *)(v2)) + 8;
        v3 = v3 - 8;
    }
    *(uint32_u *)(((char *)(v2)) + 4) = a3;
    return 1;
}

void sub_1430ac770(struct s_1430ac770_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 8;
    v3 = (uint64_t)v1 << 3;
    while (*(uint32_u *)v2 != a2) {
        if (v3 == 8) {
            return;
        }
        v2 = ((char *)(v2)) + 8;
        v3 = v3 - 8;
    }
    *(uint32_u *)v2 = 0;
    return;
}

void sub_1430ac7a0(struct s_1430ac7a0_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v10, v12, v13;
    struct s_1430ac7a0_34 *v2;
    void *v5, *v14;
    struct s_1430ac7a0_35 *v6;
    struct s_1412191d0_1 *v7;
    struct s_1430ac7a0_37 *v8;
    struct s_1430ac7a0_42 *v9;
    struct s_1430ac7a0_38 *v11;
    struct s_1430ac7a0_39 *v15;
    struct s_1412191d0_1 *v16;
    struct s_1430ac7a0_41 *v17;
    struct s_1430ac7a0_43 *v18;
    uint8_t local_30[12];
    uint8_t local_24[12];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = (uint32_t)a2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v1 = a1->f0x378_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = (struct s_1430ac7a0_35 *)sub_144fbbe70(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
                    if (v6 != NULL) {
                        v7 = (struct s_1412191d0_1 *)v6->f0x40_64;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            *(uint32_u *)local_24 = 1;
                            if (v8->f0x8_8 == 0) {
                                sub_1455db994();
                                v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                *(uint32_u *)&local_24[4] = (uint8_t)a2;
                                if (v9->f0x8_8 == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                *(uint32_u *)&local_24[4] = (uint8_t)a2;
                            }
                        } else {
                            *(uint32_u *)local_24 = 1;
                            *(uint32_u *)&local_24[4] = (uint8_t)a2;
                        }
                        *(uint32_u *)&local_24[8] = 0;
                        sub_141360120(v7, 10, ((struct s_1401ba120_1 *)(local_24)), 0);
                    }
                }
            }
        }
    }
    v10 = a1->f0x37c_32;
    if (v10 == 0x1ffff) {
        a1->f0x4fc_8 = a1->f0x4fc_8 | 0x80;
        return;
    }
    v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v12 = v10 & 0x1ffff;
    v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
    if ((~v13 & v11->f0x30_32) != 0) {
        a1->f0x4fc_8 = a1->f0x4fc_8 | 0x80;
        return;
    }
    if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
        a1->f0x4fc_8 = a1->f0x4fc_8 | 0x80;
        return;
    }
    v14 = (void *)v11->f0x0_64;
    if (v14 == NULL) {
        a1->f0x4fc_8 = a1->f0x4fc_8 | 0x80;
        return;
    }
    v15 = (struct s_1430ac7a0_39 *)sub_144fbbe70(*(uint32_u *)(((char *)(v14)) + v12 * v11->f0x8_32 + 156));
    if (v15 == NULL) {
        a1->f0x4fc_8 = a1->f0x4fc_8 | 0x80;
        return;
    }
    v16 = (struct s_1412191d0_1 *)v15->f0x40_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v17 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)local_30 = 1;
        if (v17->f0x8_8 == 0) {
            sub_1455db994();
            v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)&local_30[4] = (uint8_t)a2;
            if (v18->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint32_u *)&local_30[4] = (uint8_t)a2;
        }
    } else {
        *(uint32_u *)local_30 = 1;
        *(uint32_u *)&local_30[4] = (uint8_t)a2;
    }
    *(uint32_u *)&local_30[8] = 0;
    sub_141360120(v16, 10, ((struct s_1401ba120_1 *)(local_30)), 0);
    a1->f0x4fc_8 = a1->f0x4fc_8 | 0x80;
    return;
}

void sub_1430aca90(struct s_1430aca90_0 *a1, struct s_1430aca90_1 *a2, uint128_t a3)
{
    uint32_t v1;
    void *v2, *v5;
    struct s_143ae74d0_0 *v3;
    uint64_t v4;
    uint32_t local_8c;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x9c_32;
    v2 = (void *)a1->f0x10_64;
    v3 = (struct s_143ae74d0_0 *)sub_144fbbe70(v1);
    v4 = sub_1450bb780(v1);
    if (v3 == NULL || v4 == 0) {
        return;
    }
    if ((a1->f0x500_8 & 0x40) != 0) {
        v5 = ((char *)((void *)a1)) + 968;
        sub_144f16940(v5, &local_8c);
        if ((~local_8c & 0xfffffff) != 0) {
            if ((uint8_t)sub_144e7ac10(v5) != 0) {
                local_58 = 0;
                local_68 = 0;
                sub_1433874f0(a2, &local_68, &local_58);
            }
        }
    }
    local_88 = *(uint128_t *)(((char *)(v2)) + 112);
    sub_144dc3790(&local_88, local_78);
    sub_143ae7c20(v3, a3, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 2, ((uint64_t)(local_78)));
    return;
}

void sub_1430acb80(struct s_1430acb80_0 *a1, struct s_1430acb80_1 *a2, struct s_1430acb80_2 *a3, struct s_143386d00_1 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9)
{
    uint32_t v1, v2, v3, v4, v15, v20, v21, v22, v27;
    uint64_t v5, v11, v14, v23, v26;
    void *v6, *v13, *v18;
    uint8_t v7, v8, v9, v10, v19;
    struct s_1430acb80_32 *v12;
    uint128_t v16, v25, v28;
    struct s_143386d00_0 *v17;
    struct s_1430ad660_0 *v24;
    uint8_t local_149;
    uint64_t local_148;
    uint64_t local_140;
    uint128_t local_138;
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[32];
    uint8_t local_98[35];

    v2 = a1->f0x40c_32;
    v1 = a1->f0x408_32;
    if (__builtin_expect(!!((uint8_t)sub_141354a50(v1, v2) == 0), 1)) {
        if ((uint8_t)sub_141aec190(v1, v2) == 0) {
            return;
        }
    }
    v3 = a5;
    if (a3 == NULL) {
        local_148 = 0;
    } else {
        local_148 = ((uint64_t)(sub_145310cd0(a3->f0x8_64)));
    }
    v4 = a2->f0x9c_32;
    v5 = sub_1418308a0(v4);
    v6 = (void *)a1->f0x368_64;
    local_149 = v5;
    v7 = v3 == 0;
    if (__builtin_expect(!!((v7 | (v6 == NULL)) != 0), 0)) {
        local_138 = 0;
    } else {
        sub_1430ad4f0(&local_138, v4, v6, v3);
        v6 = (void *)a1->f0x368_64;
    }
    local_140 = (uint64_t)a3;
    *(ptr_u *)&local_128[24] = a2;
    if (!(((v6 == NULL) | v7) != 0)) {
        local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_f8, local_c8);
        VCALL(v6, 12)(v6, local_128, local_c8);
    } else {
        *(uint128_t *)local_128 = 0;
    }
    v8 = a9;
    v9 = a8;
    v10 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_138)) & 7;
    if (__builtin_expect(!!(v10 != 7), 1)) {
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_128)) & 7) != 0), 1)) {
            if (local_148 != 0) {
                v11 = 0xffffffffffffffff;
            } else if (a1->f0x128_32 != 4) {
                v11 = 0xffffffffffffffff;
            } else {
                v12 = (struct s_1430acb80_32 *)a1->f0x108_64;
                v11 = ((uint64_t)v12->f0xc_32 << 32) | v12->f0x1c_32;
            }
            v13 = ((char *)((void *)a1)) + 968;
            sub_144f16940(v13, local_b8);
            if ((~*(uint32_u *)local_b8 & 0xfffffff) != 0) {
                v14 = sub_144e7ac10(v13);
            } else {
                v14 = 0;
            }
            v15 = a5;
            v16 = local_138;
            v17 = (struct s_143386d00_0 *)local_148;
            local_d8 = *(uint128_t *)local_128;
            local_e8 = v16;
            sub_143386d00(v17, a4, &local_e8, &local_d8, (uint8_t)v14, v9, (v15 == 0xfe776b91) | (v15 == 0xd8bfc83d), v11);
        }
    }
    v18 = (void *)a1->f0x368_64;
    v19 = v9 & v8;
    if (v18 != NULL) {
        v20 = (uint32_t)sub_1458de520(a1);
        if (v20 != 0) {
            v21 = a7;
            v22 = a6;
            sub_14244d810(local_b8);
            v23 = *(uint64_u *)&local_128[24];
            v24 = (struct s_1430ad660_0 *)local_140;
            *(uint32_u *)&local_98[28] = v20;
            *(uint64_u *)local_b8 = v23;
            *(uint32_u *)&local_98[16] = v22;
            *(uint32_u *)&local_98[20] = v21;
            ((uint128_t (*)(FD_ANYARGS))sub_1430ad660)(v24, v8, v19, __noarg, 0x3f800000,   &v25);
            *(uint32_u *)&local_98[24] = v25;
            *(uint8_t *)&local_98[34] = v9;
            *(uint8_t *)&local_98[33] = v8;
            if (v10 != 7) {
                local_108 = local_138;
            } else {
                v26 = sub_1419a0f70(a1);
                VCALL(v18, 18)(v18, &local_108, (uint32_t)((v26 & 0xffffffffffffff00) | ((uint8_t)v26 ^ 1)));
                v18 = (void *)a1->f0x368_64;
            }
            v27 = a5;
            *(uint128_t *)&local_b8[16] = local_108;
            VCALL(v18, 5)(v18, local_98);
            *(uint8_t *)&local_98[32] = (v27 == 0xbf581758) | (v27 == 0xfe776b91);
            sub_14244e2f0(((struct s_1400016d0_33 *)(local_148)), ((struct s_14244e2f0_1 *)(local_b8)));
        }
    }
    if (local_149 == 0) {
        return;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_1430ad660)(local_140, v8, v19, __noarg, *(uint32_u *)&g_149a63194,   &v28);
    if (f32_lessgreater(as_f32((uint32_t)v28), 0.0f) || f32_unordered(as_f32((uint32_t)v28), 0.0f)) {
        sub_1430a9e00(v28);
    }
    return;
}

void sub_1430acf50(struct s_1430acf50_0 *a1, struct s_1430acf50_1 *a2, struct s_1430acf50_2 *a3, struct s_1430acf50_3 *a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint32_t v1, v2, v8, v16, v18, v22;
    bool v3, v5, v15, v20;
    struct s_1430acf50_32 *v4;
    uint8_t v6, v7, v10, v26;
    uint64_t v9, v17;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    void *v19, *v21, *v23, *v24;
    struct s_1450cb0e0_0 *v25;
    struct s_1430acf50_33 *v27;
    struct s_1450cb0e0_0 *v28;
    uint8_t local_2eb;
    uint8_t local_2ea;
    uint8_t local_2e9[17];
    uint64_t local_2d8;
    uint8_t local_1d8[51];
    uint8_t local_190[56];
    uint8_t local_158[56];
    uint8_t local_120[56];
    uint8_t local_e8[56];
    uint8_t local_b0[56];
    uint8_t local_78[56];

    v1 = a1->f0x408_32;
    v2 = a1->f0x40c_32;
    if ((uint8_t)sub_141354a50(v1, v2) == 0) {
        if ((uint8_t)sub_141aec190(v1, v2) == 0) {
            return;
        }
    }
    v3 = a3 == NULL;
    if (v3) {
        v4 = NULL;
    } else {
        v4 = (struct s_1430acf50_32 *)sub_145310cd0(a3->f0x8_64);
    }
    v5 = a4 == NULL;
    if (v5) {
        *(uint64_u *)&local_2e9[1] = 0;
    } else {
        *(uint64_u *)&local_2e9[1] = ((uint64_u)(sub_145310cd0(a4->f0x8_64)));
    }
    if (v4 == NULL) {
        return;
    }
    v6 = a6;
    v7 = v6;
    v8 = a5;
    v9 = sub_144e52860(a2->f0x9c_32);
    v10 = a7;
    local_2eb = v9;
    if (v10 != 0) {
        ((struct class_14626a000 *)((struct class_14626a000 *)&local_2d8))->ctor_2(a2, v4, v6);
        sub_140dbdf50(((struct s_140185da0_0 *)(local_78)));
        sub_140dbe000(((struct class_14625c0a0 *)(&local_2d8)), ((struct s_140057960_0 *)(local_78)));
        local_2d8 = (uint64_t)&g_1467149b0;
        v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1d8));
        if (v11 != NULL) {
            sub_1450cb0e0(v11, local_1d8);
        }
        *(uint64_u *)local_1d8 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)&local_2d8))->dtor();
        v8 = a5;
    }
    if (__builtin_expect(!!(v8 == 0xd8bfc83d || v8 == 0xfe776b91 || local_2eb == 0), 1)) {
        ((struct class_146266f10 *)((struct class_146266f10 *)&local_2d8))->ctor_2(a2, v4, v6);
        sub_140dbdf50(((struct s_140185da0_0 *)(local_b0)));
        sub_140dbe000(((struct class_14625c0a0 *)(&local_2d8)), ((struct s_140057960_0 *)(local_b0)));
        local_2d8 = (uint64_t)&g_1467149b0;
        v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1d8));
        if (v12 != NULL) {
            sub_1450cb0e0(v12, local_1d8);
        }
        *(uint64_u *)local_1d8 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)&local_2d8))->dtor();
        v8 = a5;
    }
    if (__builtin_expect(!!(*(uint64_u *)&local_2e9[1] != 0), 1)) {
        if (a7 != 0) {
            ((struct class_14626a000 *)((struct class_14626a000 *)&local_2d8))->ctor_2(a2, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_2e9[1])), v6);
            sub_140dbdf50(((struct s_140185da0_0 *)(local_e8)));
            sub_140dbe000(((struct class_14625c0a0 *)(&local_2d8)), ((struct s_140057960_0 *)(local_e8)));
            local_2d8 = (uint64_t)&g_1467149b0;
            v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1d8));
            if (v13 != NULL) {
                sub_1450cb0e0(v13, local_1d8);
            }
            *(uint64_u *)local_1d8 = 0;
            ((struct class_146209880 *)((struct class_146209880 *)&local_2d8))->dtor();
            v8 = a5;
        }
        if (__builtin_expect(!!(v8 == 0xd8bfc83d || v8 == 0xfe776b91 || local_2eb == 0), 1)) {
            ((struct class_146266f10 *)((struct class_146266f10 *)&local_2d8))->ctor_2(a2, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_2e9[1])), v6);
            sub_140dbdf50(((struct s_140185da0_0 *)(local_120)));
            sub_140dbe000(((struct class_14625c0a0 *)(&local_2d8)), ((struct s_140057960_0 *)(local_120)));
            local_2d8 = (uint64_t)&g_1467149b0;
            v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1d8));
            if (v14 != NULL) {
                sub_1450cb0e0(v14, local_1d8);
            }
            *(uint64_u *)local_1d8 = 0;
            ((struct class_146209880 *)((struct class_146209880 *)&local_2d8))->dtor();
            v8 = a5;
        }
    }
    v15 = a3 != NULL;
    if (__builtin_expect(!!(v15), 0)) {
        sub_145ef7bc0(a3, 5);
        if (!v5) {
            sub_145ef7bc0(a4, 5);
        }
    }
    v16 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v16) != 0) {
        if (v8 == 0xfe776b91 || v8 == 0xd8bfc83d) {
            sub_140dd3000(v16, 36);
        }
        if (!v3) {
            v17 = *(uint64_u *)&local_2e9[1];
            v18 = a2->f0x9c_32;
            v19 = (void *)a3->f0x40_64;
            *(ptr_u *)&local_2e9[9] = v4;
            v20 = v17 == 0;
            sub_1430a9dd0(local_2e9, v18);
            sub_142c17ef0(v19, *(uint8_t *)local_2e9);
            v7 = a6;
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2e9[9]));
            if ((v5 | v20) == 0) {
                v21 = (void *)a4->f0x40_64;
                sub_1430a9dd0(&local_2ea, a2->f0x9c_32);
                sub_142c17ef0(v21, local_2ea);
            }
        }
    }
    v22 = *(uint32_u *)&g_149a630a8 + *(uint32_u *)&g_14abbef40;
    v23 = (void *)a1->f0x368_64;
    if (v23 != NULL) {
        sub_1430ac670(((struct s_14075c920_0 *)(((char *)(v23)) + 60)), v22);
    }
    v24 = (void *)a1->f0x370_64;
    if (v24 != NULL) {
        sub_1430ac670(((struct s_14075c920_0 *)(((char *)(v24)) + 60)), v22);
    }
    if ((local_2eb & v7) == 1) {
        ((struct class_14625f200 *)((struct class_14625f200 *)&local_2d8))->ctor_2(a2, ((void *)(a1->f0x368_64)));
        *(uint8_t *)&local_1d8[50] = (uint8_t)sub_142de7b30(((struct class_1462e68f0 *)(v4)));
        sub_140dbdf50(((struct s_140185da0_0 *)(local_158)));
        sub_140dbe000(((struct class_14625c0a0 *)(&local_2d8)), ((struct s_140057960_0 *)(local_158)));
        local_2d8 = (uint64_t)&g_1467149b0;
        v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1d8));
        if (v25 != NULL) {
            sub_1450cb0e0(v25, local_1d8);
        }
        *(uint64_u *)local_1d8 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)&local_2d8))->dtor();
    }
    if (a7 == 0) {
        return;
    }
    sub_1430a9d60(v4->f0x9c_32, ((struct s_140001440_32 *)(*(uint64_u *)&local_2e9[1])), a2, v7 != 0 ? (uint32_t)0x6ce5d854 : 0x776b20ca);
    if (__builtin_expect(!!(v15), 0)) {
        sub_145ef7bc0(a3, 1);
    }
    v26 = v7 & a7;
    if (local_2eb != 0) {
        if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) != 0) {
            v27 = (struct s_1430acf50_33 *)sub_140871a00();
            if (v27 != NULL) {
                ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v27))->ctor(0, 112, v4, 0, 0xffffffff);
                v27->f0xec_8 = 1;
                sub_140871790(a2->f0x9c_32, v27);
            }
        }
    }
    if (v26 == 0) {
        return;
    }
    ((struct class_14626a570 *)((struct class_14626a570 *)&local_2d8))->ctor_2(a2, v4);
    *(uint8_t *)&local_1d8[48] = (uint8_t)sub_142de7b30(((struct class_1462e68f0 *)(v4)));
    sub_140dbdf50(((struct s_140185da0_0 *)(local_190)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_2d8)), ((struct s_140057960_0 *)(local_190)));
    local_2d8 = (uint64_t)&g_1467149b0;
    v28 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1d8));
    if (v28 != NULL) {
        sub_1450cb0e0(v28, local_1d8);
    }
    *(uint64_u *)local_1d8 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_2d8))->dtor();
    return;
}

uint64_t sub_1430ad4f0(void *a1, uint32_t a2, void *a3, int32_t a4)
{
    struct s_1403e2d30_0 *v1, *v5;
    uint64_t v2, v3, v6, v7;
    uint128_t v4, v10, v13;
    void *v8, *v9;
    uint32_t v11;
    uint8_t v12;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (!(a4 > -25728112)) {
        if (a4 == -1084745896) {
            v5 = (struct s_1403e2d30_0 *)sub_144fa1020(a2);
            v6 = (uint64_t)local_a8;
            v7 = 0x295d8f8;
            sub_1403e2d30(v5, v7, ((void *)(v6)));
            v4 = *(uint128_t *)v6;
            goto L_b11;
        }
        if (a4 != -658520003) {
            v4 = 0;
            goto L_b11;
        }
    } else {
        if (a4 == 1688236884) {
            v1 = (struct s_1403e2d30_0 *)sub_144fa1020(a2);
            v2 = (uint64_t)local_a8;
            v3 = 0x3363e579;
            sub_1403e2d30(v1, v3, ((void *)(v2)));
            v4 = *(uint128_t *)v2;
            goto L_b11;
        }
        if (a4 != -25728111) {
            v4 = 0;
            goto L_b11;
        }
    }
    v8 = (void *)sub_145007090(a2);
    if (v8 == NULL) {
        *(uint128_t *)a1 = 0;
        return (uint64_t)v8;
    }
    v9 = ((char *)(v8)) + ((uint32_t)((uint64_t)(a4 != -658520003) * 9) << 4);
    v10 = *(uint128_t *)(((char *)(v9)) + 288);
    v4 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)(v9)) + 304), v10), u128(0x3f0000003f000000, 0x3f0000003f000000), v10);
L_b11:
    v11 = movemask32x4(v_fcmp_oeq32x4(v4, 0));
    v12 = ~(uint8_t)v11;
    v8 = (void *)(((uint64_t)v11 & 0xffffffffffffff00) | v12);
    if ((v12 & 7) != 0) {
        local_58 = v4;
        VCALL(a3, 12)(a3, &local_48, &local_58);
        v8 = (void *)VCALL(a3, 4)(a3, &local_68);
        local_88 = local_68;
        v13 = local_48;
        local_78 = v4;
        local_98 = v13;
        sub_143093780(a1, &local_78, &local_88, &local_98);
        return (uint64_t)v8;
    }
    *(uint128_t *)a1 = v4;
    return (uint64_t)v8;
}

uint128_t sub_1430ad660(struct s_1430ad660_0 *a1, uint8_t a2, uint8_t a3, uint128_t a4, uint32_t a5)
{
    float v1, v3;
    struct s_1430ad660_32 *v2;
    uint128_t v4, v5;

    v1 = as_f32(a5);
    if ((a2 & a3) != 0) {
        a4 = (uint128_t)as_u32(v1);
        return a4;
    }
    if (a3 == 0) {
        if (__builtin_expect(!!(a1 != NULL), 1)) {
            v2 = (struct s_1430ad660_32 *)a1->f0x40_64;
            if ((uint8_t)sub_142c17f00(v2->f0x34_32) != 0) {
                if (*(uint8_t *)&g_149a6319d != 1) {
                    if (*(uint8_t *)&g_149a6319c != 1) {
                        v3 = 0.5f;
                    } else {
                        __unknown("unlifted vcvtph2ps",   v2->f0xe0_32,   &v4);
                        v3 = 1.0f - as_f32((uint32_t)v4) / as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3));
                    }
                } else {
                    __unknown("unlifted vcvtph2ps",   v2->f0xe0_32,   &v5);
                    v3 = as_f32((uint32_t)v5) / as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3));
                }
                a4 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3))), v1 - as_f32((uint32_t)a4), as_f32((uint32_t)a4)));
            }
        }
    } else {
        a4 = (uint128_t)as_u32((v1 - as_f32((uint32_t)a4)) * 0.5f);
    }
    return a4;
}

void sub_1430ad750(struct s_1430ad750_0 *a1, struct s_1430ad750_1 *a2)
{
    struct s_141667d80_0 *v1;
    struct s_1430ad750_32 *v2;
    int32_t v3, v5, v6, v14, v16, v21;
    struct s_1430ad750_33 *v4;
    void *v7, *v8;
    uint8_t v9;
    struct s_1430ad750_34 *v10, *v50;
    struct s_1430ad750_35 *v11;
    struct s_1430ad750_36 *v12;
    struct s_1430ad750_37 *v13;
    struct s_1430ad750_38 *v15;
    int64_t v17;
    float v18, v19, v20, v51, v52, v53, v54, v55, v56, v57, v58, v60;
    struct s_1430ad750_39 *v22;
    uint128_t v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v59;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint8_t local_ac[4];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_141667d80_0 *)a1->f0x10_64;
    v2 = (struct s_1430ad750_32 *)sub_141667d80(v1);
    if (v2 != NULL) {
        v2->f0x3c_8 = v2->f0x3c_8 | 8;
    }
    v3 = a1->f0x378_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
                    local_c8 = (uint64_t)v8;
                    local_c0 = ((uint64_t)(sub_144fbbe70(*(uint32_u *)(((char *)(v8)) + 156))));
                    v9 = 1;
                    goto L_b8;
                }
            }
        }
    }
    local_c8 = 0;
    local_c0 = 0;
    v9 = 0;
L_b8:
    if (__builtin_expect(!!(a2->f0x0_32 == 0), 0)) {
        sub_14199fb00(a1); return;
    }
    v10 = (struct s_1430ad750_34 *)a2->f0x8_64;
    v11 = (struct s_1430ad750_35 *)sub_144d9e2f0(v10, 0x27bdce21);
    local_b8 = sub_144d9e2f0(v10, 0x548066f4);
    v12 = (struct s_1430ad750_36 *)sub_144d9e2f0(v10, 0x6f1d1109);
    v13 = (struct s_1430ad750_37 *)sub_144d9e2f0(v10, 0xf4999036);
    if ((v9 & (v1 != NULL) & (v11 != NULL)) != 1 || v11->f0x4_8 != 19 || v13 == NULL || v12 == NULL || local_b8 == 0) {
        sub_14199fb00(a1); return;
    }
    v14 = v11->f0x8_32;
    if (v14 == 0) {
        sub_14199fb00(a1); return;
    }
    v15 = (struct s_1430ad750_38 *)class_1462e6510__vf21((struct class_1462e6510 *)local_c8);
    if (v15 == NULL) {
        sub_14199fb00(a1); return;
    }
    v16 = a1->f0x3bc_32;
    if (v16 != -1) {
        v17 = v16;
    } else {
        if (v13->f0x8_8 == 1) {
            v18 = v10->f0x48_f32;
            v19 = v10->f0x4c_f32;
            v20 = v19 - v18;
            a1->f0x3a8_32 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)((uint128_t)a2->f0x1c_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * 1000.0f * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v18 <= v19), (uint128_t)as_u32(v20 + 1.0f), (uint128_t)as_u32(v20)))) + *(uint32_u *)&g_14abbef40;
        }
        local_b0 = 0xffffffff;
        sub_140047dc0(((struct s_14002cb00_35 *)(v15->f0x18_64)), v14, &local_b0);
        v21 = local_b0;
        if (v21 == -1) {
            sub_14199fb00(a1); return;
        }
        a1->f0x3bc_32 = v21;
        *(uint128_t *)&a1->f0x270_32 = *(uint128_t *)sub_144da1090(v15, v21, local_ac);
        v17 = v21;
    }
    if (v12->f0x8_8 != 1) {
        v22 = (struct s_1430ad750_39 *)local_c0;
        if (v22 == NULL || (v22->f0x96_8 & 0x40) == 0) {
            v23 = v_fmul32x4(*(uint128_t *)(local_b8 + 16), u128(0x3f8000003f800000, 0xbf8000003f800000));
        } else {
            v23 = *(uint128_t *)(local_b8 + 16);
        }
        v24 = v_fmul32x4(v23, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
        v25 = (v24 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v26 = v_ftosi_rtz32x4(v_fadd32x4(v24, v25));
        v27 = v_sitof32x4(v26);
        v28 = v_fmuladd32x4(v27, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v27, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v23, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
        v29 = v_fmul32x4(v28, v28);
        v30 = v_fmuladd32x4(v_fmul32x4(v29, v28), v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v28);
        v31 = v26 & u128(0x100000001, 0x100000001);
        v32 = v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v33 = v_select32x4(v_eq32x4(v31, 0), v30, v32);
        v34 = v_select32x4(v_sub32x4(0, v31), v30, v32);
        v35 = v_select32x4(v_eq32x4(v26 & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000));
        v36 = v_select32x4(v_eq32x4(v_sub32x4(v26, v_eq32x4(v25, v25)) & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000));
        v37 = (uint32_t)v35;
        v38 = (uint32_t)v36;
        v39 = v_shuffle32x4(v35, v36, 2, 2, 6, 6);
        v40 = v_shuffle32x4(v36, v35, 2, 2, 6, 6);
        v41 = a1->f0x270_32;
        v42 = a1->f0x278_32;
        v43 = a1->f0x274_32;
        v44 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v35, v36, 1, 1, 5, 5), v_shuffle32x4(v38, v38, 0, 0, 0, 0)), v_shuffle32x4(v39, v39, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v36, v35, 1, 1, 5, 5)), v_shuffle32x4(v40, v40, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v45 = a1->f0x27c_32;
        v46 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
        v47 = v_shuffle32x4(v46, v44, 0, 5, 2, 7);
        v48 = v_shuffle32x4(v46, v44, 4, 1, 2, 7);
        v49 = v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_shuffle32x4(v48, v48, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle64x2(v44, v46, 1, 2), v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4(v47, v47, 3, 2, 5, 4), v_fmul32x4(v44, v_shuffle32x4(v45, v45, 0, 0, 0, 0)))));
    } else {
        v49 = *(uint128_t *)&a1->f0x270_32;
    }
    v50 = (struct s_1430ad750_34 *)a2->f0x8_64;
    v51 = a2->f0x18_f32;
    v52 = v50->f0x48_f32;
    v53 = v50->f0x4c_f32;
    if (__builtin_expect(!!(0.0f > a2->f0x1c_f32 || !(v53 >= v52)), 1)) {
        if (v52 > v53) {
            v54 = v53 + 1.0f;
            if (!(v53 > v51)) {
                v55 = v51;
            } else {
                v55 = v51 + 1.0f;
            }
        } else {
            v55 = v51;
            v54 = v53;
        }
        if (v55 >= v52 && v54 >= v55) {
            v56 = v54 - v52;
            if (v56 != 0.0f) {
                v57 = (v55 - v52) / v56;
                goto L_b38;
            }
        }
        v58 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v52 <= v53), (uint128_t)as_u32(v52), (uint128_t)as_u32(v52 + 1.0f))) + v53) * 0.5f;
        if (!(v53 >= v52)) {
            v59 = (uint128_t)as_u32(v51);
        } else {
            v59 = (uint128_t)as_u32(v51 + 1.0f);
        }
        v57 = as_f32((uint32_t)-(int32_t)(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v51 < v52), (uint128_t)as_u32(v51), v59)) < v58) & 0x3f800000);
    } else if (v52 > v51) {
        v57 = 0.0f;
    } else {
        v60 = v53 - v52;
        v57 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v53 < v51), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v60 == 0.0f), 0x3f800000, (uint128_t)as_u32((v51 - v52) / v60))));
    }
L_b38:
    local_98 = v49;
    local_a8 = v_shuffle32x4((uint128_t)as_u32(v57), (uint128_t)as_u32(v57), 0, 0, 0, 0);
    sub_1430adcf0(((struct class_1462e6510 *)(local_c8)), v17, &local_98, &local_a8);
    sub_14199fb00(a1); return;
}

void sub_1430adcf0(struct class_1462e6510 *a1, uint32_t a2, void *a3, void *a4)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106;
    struct s_1430adcf0_32 *v3;
    struct s_144e2b9f0_0 *v66;
    uint8_t local_138[64];
    uint8_t local_f8[48];

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v3 = (struct s_1430adcf0_32 *)((struct class_1462e6510 *)(a1))->vf20();
    if (((a2 == -1) | (v3 == NULL)) != 0) {
        return;
    }
    sub_14542b8d0(v3, a2, local_138);
    v4 = *(uint128_t *)local_138;
    v5 = *(uint128_t *)&local_138[32];
    v6 = *(uint128_t *)&local_138[16];
    v7 = v_shuffle32x4(v4, v5, 0, 4, 1, 5);
    v8 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
    v9 = v_shuffle32x4(v_shuffle32x4(v4, v5, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v10 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
    v11 = v_shuffle32x4(v7, v8, 2, 6, 3, 7);
    v12 = v_fmuladd32x4(v9, v9, v_fmuladd32x4(v11, v11, v_fmul32x4(v10, v10)));
    v13 = rsqrtps(v12);
    v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13);
    v17 = (uint32_t)v16;
    v18 = v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v6);
    v19 = v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v4);
    v20 = v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v5);
    v21 = v_shuffle32x4(v20, v_shuffle32x4(v19, v18, 0, 5, 2, 3), 4, 5, 2, 3);
    v22 = v_shuffle32x4(v_shuffle32x4(v19, v18, 4, 5, 2, 3), v20, 0, 5, 2, 3);
    v23 = v_shuffle32x4(v22, v22, 1, 2, 4, 4);
    v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 6), v_shuffle32x4(v21, v21, 1, 2, 4, 5));
    v25 = v_fadd32x4(v24, v_shuffle32x4(v21, v21, 0, 1, 6, 4));
    v26 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v21, v24), v25, 0, 1, 2, 7));
    v27 = rsqrtps(v26);
    v28 = v_shuffle32x4(v18, v18, 1, 1, 5, 5);
    v29 = v_shuffle32x4(v20, v20, 2, 2, 6, 6);
    v30 = v_shuffle32x4(v_shuffle32x4(v18, v20, 4, 5, 2, 3), v19, 2, 0, 5, 4);
    v31 = (uint32_t)v19;
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = v_fadd32x4(v30, v23);
    v34 = v_fsub32x4(v30, v23);
    v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v36 = v_shuffle32x4(v33, v34, 4, 1, 2, 3);
    v37 = v_shuffle32x4(v33, v34, 0, 5, 2, 3);
    v38 = (uint32_t)v35;
    v39 = (uint32_t)v_fcmp_olt32x4(0, v25);
    v40 = v_select32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v_shuffle32x4(v34, v26, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v32, v29) & v_fcmp_olt32x4(v28, v29), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v33, v34, 1, 0, 6, 6), v26, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v32, v28), v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v37, v37, 1, 2), v26, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v36, v36, 0, 2, 5, 4), v26, 4, 1, 2, 3)))));
    v41 = v_fmul32x4(v40, v40);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rsqrtps(v43);
    v45 = v_select32x4(v_fcmp_oeq32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), 0), u128(0x3f80000000000000, 0x0), v_fmul32x4(v40, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44)));
    v46 = v_fmul32x4(v2, v45);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fmuladd32x4(v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)), 0), v2 ^ u128(0x8000000080000000, 0x8000000080000000), v2), v45), v1, v45);
    v49 = v_fmul32x4(v48, v48);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = rsqrtps(v51);
    v53 = v_fmul32x4(v48, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52));
    v54 = v_fadd32x4(v53, v53);
    v55 = v_shuffle32x4(v53, v53, 3, 3, 7, 7);
    v56 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
    v57 = v_shuffle32x4(v53, v53, 2, 0, 5, 7);
    v58 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
    v59 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
    v60 = v_fmuladd32x4(v57, v54, v_fmul32x4(v58, v55));
    v61 = v_fmuladd32x4(v_fneg32x4(v55), v59, v_fmul32x4(v56, v54));
    v62 = v_fmuladd32x4(v_fneg32x4(v59), v57, v_fneg32x4(v_fmuladd32x4(v56, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v63 = v_shuffle32x4(v62, v_shuffle32x4(v60, v61, 0, 5, 2, 3), 4, 5, 2, 3);
    v64 = v_shuffle32x4(v61, v_shuffle32x4(v62, v60, 0, 5, 2, 3), 4, 5, 2, 3);
    v65 = v_shuffle32x4(v60, v_shuffle32x4(v61, v62, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)local_138 = v64;
    *(uint128_t *)&local_138[16] = v65;
    *(uint128_t *)&local_138[32] = v63;
    v66 = (struct s_144e2b9f0_0 *)sub_144e258f0(((struct s_1400016d0_33 *)(a1)));
    if (v66 == NULL) {
        sub_1440a4390(((void *)(v3->f0x0_64)), v3->f0x1d8_32, a2, local_138);
    } else {
        v67 = v_shuffle32x4(v64, v63, 0, 4, 1, 5);
        v68 = v_shuffle32x4(v65, 0, 0, 4, 1, 5);
        v69 = v_shuffle32x4(v_shuffle32x4(v64, v63, 2, 6, 3, 7), v_shuffle32x4(v65, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v70 = v_shuffle32x4(v67, v68, 0, 4, 1, 5);
        v71 = v_shuffle32x4(v67, v68, 2, 6, 3, 7);
        v72 = v_fmuladd32x4(v69, v69, v_fmuladd32x4(v71, v71, v_fmul32x4(v70, v70)));
        v73 = rsqrtps(v72);
        v74 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        v76 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73);
        v77 = (uint32_t)v76;
        v78 = v_fmul32x4(v65, v_shuffle32x4(v76, v76, 1, 1, 5, 5));
        v79 = v_fmul32x4(v64, v_shuffle32x4(v77, v77, 0, 0, 0, 0));
        v80 = v_fmul32x4(v63, v_shuffle32x4(v76, v76, 2, 2, 6, 6));
        v81 = v_shuffle32x4(v80, v_shuffle32x4(v79, v78, 0, 5, 2, 3), 4, 5, 2, 3);
        v82 = v_shuffle32x4(v_shuffle32x4(v79, v78, 4, 5, 2, 3), v80, 0, 5, 2, 3);
        v83 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)), 0);
        v84 = v_shuffle32x4(v82, v82, 1, 2, 4, 4);
        v85 = v_fadd32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 6), v_shuffle32x4(v81, v81, 1, 2, 4, 5));
        v86 = v_fadd32x4(v85, v_shuffle32x4(v81, v81, 0, 1, 6, 4));
        v87 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v81, v85), v86, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v88 = rsqrtps(v87);
        v89 = v_shuffle32x4(v78, v78, 1, 1, 5, 5);
        v90 = v_shuffle32x4(v80, v80, 2, 2, 6, 6);
        v91 = v_shuffle32x4(v_shuffle32x4(v78, v80, 4, 5, 2, 3), v79, 2, 0, 5, 4);
        v92 = (uint32_t)v79;
        v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
        v94 = v_fadd32x4(v91, v84);
        v95 = v_fsub32x4(v91, v84);
        v96 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v97 = v_shuffle32x4(v94, v95, 4, 1, 2, 3);
        v98 = v_shuffle32x4(v94, v95, 0, 5, 2, 3);
        v99 = (uint32_t)v96;
        v100 = (uint32_t)v_fcmp_olt32x4(0, v86);
        v101 = v_select32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v96, v96, 3, 3, 7, 7), v_shuffle32x4(v95, v87, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v93, v90) & v_fcmp_olt32x4(v89, v90), v_fmul32x4(v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v94, v95, 1, 0, 6, 6), v87, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v93, v89), v_fmul32x4(v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v98, v98, 1, 2), v87, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v97, v97, 0, 2, 5, 4), v87, 4, 1, 2, 3)))));
        v102 = v_fmul32x4(v101, v101);
        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        v105 = rsqrtps(v104);
        v106 = rcpps(v76);
        *(uint128_t *)local_f8 = v_select32x4(v83, v_fmul32x4(v101, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105)), u128(0x3f80000000000000, 0x0));
        *(uint128_t *)&local_f8[16] = *(uint128_t *)&local_138[48];
        *(uint128_t *)&local_f8[32] = v83 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v106, v76, u128(0xbf800000bf800000, 0xbf800000bf800000))), v106, v106);
        *(uint32_u *)&local_f8[28] = (a2 << 16) | 0x200;
        sub_144e2a370(v66, 1, ((struct s_140057c80_38 *)(local_f8)), 1, 1);
    }
    sub_14555f540(v3, a2, v3);
    return;
}

void sub_1430ae2f0(struct s_1430ae2f0_0 *a1, struct s_144d9e2f0_0 *a2)
{
    struct s_1430ae2f0_33 *v1;
    struct s_1430ae2f0_34 *v2;
    struct s_1430ae2f0_35 *v3;
    uint64_t v4;
    uint32_t v5, v12, v13, v14, v15;
    struct s_1430ae2f0_38 *v6;
    v256_t v7, v11;
    uint128_t v8, v9;
    struct s_1430ae2f0_39 *v10;
    uint8_t local_180[8];
    uint8_t local_178[32];
    uint8_t local_158[32];
    uint8_t local_138[146];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[48];

    v1 = (struct s_1430ae2f0_33 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1420012e0(a2) == 0) {
        if ((uint8_t)sub_142001310(a2) != 0) {
            sub_1430aea40(((struct class_1463c9130 *)(a1))); return;
        }
    } else {
        v2 = (struct s_1430ae2f0_34 *)sub_141667fe0(a1, 0);
        if (v2 == NULL) {
            return;
        }
        v3 = (struct s_1430ae2f0_35 *)v2->f0x38_64;
        if (v3 == NULL) {
            return;
        }
        v4 = ((uint64_t)(sub_140890620(v1->f0x9c_32)));
        v5 = v3->f0x8_32;
        if (v4 != 0) {
            *(uint32_u *)&local_138[8] = 0;
            *(uint64_u *)local_138 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint32_u *)&local_138[8] = 0;
            }
            *(uint32_u *)&local_138[12] = 0x1ffff;
            if ((uint8_t)sub_14133e5b0(((void *)(v4)), v5, 2, ((uint64_t)(local_138)))   == 0) {
                return;
            }
        }
        sub_14086e840(((struct s_14068de80_0 *)(local_138)), v3->f0x0_64, 2);
        *(uint8_t *)&local_138[64] = 2;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = *(v256_u *)(((char *)((void *)v1)) + 64);
        *(v256_u *)&local_138[16] = *(v256_u *)(((char *)((void *)v1)) + 80);
        *(v256_u *)local_138 = v7;
        v8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_138[48] = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
        *(uint8_t *)&local_138[145] = *(uint8_t *)&local_138[145] | 1;
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
        v11 = *(v256_u *)(((char *)((void *)v3)) + 16);
        v12 = (uint32_t)(((uint64_t)v1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v13 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
        v14 = (uint32_t)(((uint64_t)a1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v15 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000;
        *(uint32_u *)local_180 = v13;
        *(uint32_u *)&local_180[4] = v5;
        *(uint32_u *)local_58 = v15 | v14;
        *(uint32_u *)&local_58[4] = v13;
        *(uint32_u *)&local_58[8] = v5;
        *(v256_u *)&local_58[16] = v11;
        *(ptr_u *)local_78 = local_180;
        *(ptr_u *)&local_78[16] = (void *)sub_14236c450;
        *(ptr_u *)&local_78[8] = (void *)sub_1430ae570;
        *(v256_u *)local_158 = v256(0, 0, 0, 0);
        *(v256_u *)local_178 = v256(0, 0, 0, 0);
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        *(ptr_u *)local_98 = local_58;
        *(ptr_u *)&local_98[8] = (void *)sub_1430ae600;
        *(ptr_u *)&local_98[16] = (void *)sub_1425356c0;
        *(ptr_u *)&local_98[24] = (void *)sub_140004380;
        sub_141276fa0(((struct s_141277140_1 *)(local_138)), local_98, local_78, local_178, ((uint64_t)(local_158)));
    }
    return;
}

void sub_1430ae570(struct s_1430ae570_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1430ae570_32 *v2;
    void *v5, *v6;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (void *)sub_140890620(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                sub_1410ff3c0(v6, a1->f0x4_32, 2, 0); return;
            }
        }
    }
    return;
}

void sub_1430ae600(struct s_1430ae600_0 *a1, uint64_t a2, struct s_1412160d0_0 *a3)
{
    uint32_t v1, v3, v4, v6, v8, v9, v10, v38, v40;
    struct s_1430ae600_33 *v2;
    void *v5, *v11, *v12, *v36, *v37, *v41;
    struct s_1430ae600_34 *v7;
    uint64_t v13, v32, v33;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v34, v35;
    struct s_1430ae600_38 *v39;
    uint8_t local_d8[96];

    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return;
    }
    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        sub_14099c860(a3, 0); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        sub_14099c860(a3, 0); return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        sub_14099c860(a3, 0); return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        sub_14099c860(a3, 0); return;
    }
    v6 = a1->f0x0_32;
    if (v6 == 0x1ffff) {
        sub_14099c860(a3, 0); return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((v6 ^ v9) > 0x1ffff || (v10 = v7->f0x30_32, (v9 & v10) != v10)) {
        sub_14099c860(a3, 0); return;
    }
    v11 = (void *)v7->f0x0_64;
    if (v11 == NULL) {
        sub_14099c860(a3, 0); return;
    }
    v12 = ((char *)(v11)) + v8 * v7->f0x8_32;
    if ((*(uint32_u *)(((char *)(v12)) + 208) & 0x7ff) != 356) {
        sub_14099c860(a3, 0); return;
    }
    v13 = v3 * v2->f0x8_32;
    sub_1412160d0(a3, 1, 1);
    v14 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v15 = v_fmul32x4(v14, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
    v16 = (v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v17 = v_ftosi_rtz32x4(v_fadd32x4(v15, v16));
    v18 = v_sitof32x4(v17);
    v19 = v_fmuladd32x4(v18, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v14, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
    v20 = v_fmul32x4(v19, v19);
    v21 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
    v22 = v17 & u128(0x100000001, 0x100000001);
    v23 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v24 = v_select32x4(v_eq32x4(v22, 0), v21, v23);
    v25 = v_select32x4(v_sub32x4(0, v22), v21, v23);
    v26 = v_select32x4(v_eq32x4(v_sub32x4(v17, v_eq32x4(v16, v16)) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
    v27 = v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
    v28 = (uint32_t)v26;
    v29 = (uint32_t)v27;
    v30 = v_shuffle32x4(v27, v26, 2, 2, 6, 6);
    v31 = v_shuffle32x4(v26, v27, 2, 2, 6, 6);
    *(uint64_u *)&local_d8[16] = 0;
    *(uint64_u *)&local_d8[24] = 0x3f80000000000000;
    *(uint128_t *)&local_d8[32] = 0;
    *(uint32_u *)&local_d8[80] = 0xffffffff;
    *(uint16_u *)&local_d8[84] = 1;
    *(uint8_t *)&local_d8[86] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v33 = *(uint64_u *)v32;
    if (v33 == 0) {
        *(uint32_u *)&local_d8[88] = 0;
    }
    v34 = v_fmul32x4(v_shuffle32x4(v30, v30, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v27, v26, 1, 1, 5, 5), v_shuffle32x4(v28, v28, 0, 0, 0, 0))) ^ 0x80000000;
    v35 = v_fmul32x4(v_shuffle32x4(v31, v31, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v26, v27, 1, 1, 5, 5))) ^ u128(0x80000000, 0x0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v33 = *(uint64_u *)v32;
    }
    v36 = ((char *)(v5)) + v13;
    if (v33 == 0) {
        *(uint32_u *)&local_d8[92] = 0;
    }
    *(uint32_u *)local_d8 = 1024;
    *(uint128_t *)&local_d8[64] = *(uint128_t *)(((char *)((void *)a1)) + 16);
    *(uint128_t *)&local_d8[48] = v_fadd32x4(v34, v35);
    sub_1419fefb0(((struct class_1462e68f0 *)(a3)), ((struct s_1400016d0_33 *)(v36)), a1->f0x8_32, 2, ((uint64_t)(local_d8)));
    sub_141677b70(a3, ((struct s_1400016d0_33 *)(v36)), 0);
    v37 = ((char *)(v36)) + 156;
    v38 = *(uint32_u *)v37;
    v39 = (struct s_1430ae600_38 *)sub_144d9f7c0(v38);
    if (v39 == NULL) {
        v40 = v38;
    } else {
        v39->f0x1e06_8 = v39->f0x1e06_8 | 4;
        v40 = *(uint32_u *)v37;
    }
    v41 = (void *)sub_140890620(v40);
    if (v41 != NULL) {
        sub_1410ff3c0(v41, a1->f0x8_32, 2, 0);
    }
    sub_1430aeb60(((struct class_1463c9130 *)(v12)), a3);
    return;
}

uint64_t sub_1430aea40(struct s_1430aea40_0 *a1)
{
    int32_t v1, v3;
    struct s_1430aea40_32 *v2;
    uint64_t v4;
    uint32_t local_2c;
    uint8_t local_28[32];

    v1 = a1->f0x380_32;
    if (v1 == 0x1ffff) {
        return v1;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0 || (v3 & 0x7fe0000) != (v1 & 0xfffe0000) || v2->f0x0_64 == 0) {
        v4 = v1;
    } else {
        local_2c = v1;
        *(ptr_u *)local_28 = &local_2c;
        *(ptr_u *)&local_28[8] = (void *)sub_1430aeaf0;
        *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        v4 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)))));
        a1->f0x380_32 = 0x1ffff;
    }
    return v4;
}

void sub_1430aeaf0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_1430aeaf0_32 *v2;
    void *v5, *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
                sub_142f87020(((struct s_1400016d0_33 *)(v6)), 0);
                sub_14099c860(((struct s_1400016d0_33 *)(v6)), 0); return;
            }
        }
    }
    return;
}

void sub_1430aeb60(struct s_1430aeb60_0 *a1, void *a2)
{
    struct s_1430aeb60_32 *v1;
    uint32_t v2;

    sub_1430aea40(a1);
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x380_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    return;
}

void sub_1430aebb0(struct s_141667d80_0 *a1, uint32_t a2)
{
    struct s_1430aebb0_32 *v1;

    v1 = (struct s_1430aebb0_32 *)sub_141667d80(a1);
    if (v1 != NULL) {
        v1->f0x3c_16 = v1->f0x3c_16 | (uint16_t)(a2 == 0x72c16ffb ? (uint32_t)512 : 64);
    }
    return;
}

uint128_t sub_1430aebe0(struct s_141667d80_0 *a1, float a2)
{
    struct s_1430aebe0_32 *v1;

    if (a2 > 0.0f) {
        v1 = (struct s_1430aebe0_32 *)sub_141667d80(a1);
        if (v1 != NULL) {
            v1->f0x3c_8 = v1->f0x3c_8 | 4;
        }
    }
    return 0;
}

void sub_1430aec10(struct s_1430aec10_0 *a1)
{
    struct s_1430aec10_32 *v1;

    v1 = (struct s_1430aec10_32 *)a1->f0x348_64;
    if (v1 != NULL) {
        sub_14042fa70(((struct class_14633aab0 *)(v1->f0x50_64)), 0x3d7a3ccc, 0.4f);
        sub_14025cea0(((struct class_14633aab0 *)(v1->f0x50_64)), 0x10d40156, 0);
        a1->f0x4fc_8 = a1->f0x4fc_8 | 0x20;
    }
    return;
}

void sub_1430aec60(struct s_141667d80_0 *a1)
{
    struct s_1430aec60_32 *v1;

    v1 = (struct s_1430aec60_32 *)sub_141667d80(a1);
    if (v1 != NULL) {
        v1->f0x3e_8 = v1->f0x3e_8 | 0x20;
    }
    return;
}

void sub_1430aec80(struct s_1430aec80_0 *a1)
{
    struct s_1430aec80_32 *v1;

    v1 = (struct s_1430aec80_32 *)sub_141667d80(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 != NULL) {
        v1->f0x3c_8 = v1->f0x3c_8 | 0x80;
    }
    a1->f0x4f9_8 = a1->f0x4f9_8 | 2;
    return;
}

void sub_1430aecb0(struct s_1430aecb0_0 *a1)
{
    struct s_1430aecb0_32 *v1;

    v1 = (struct s_1430aecb0_32 *)sub_141667d80(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 != NULL) {
        v1->f0x3c_8 = v1->f0x3c_8 | 0x20;
    }
    a1->f0x4ff_8 = a1->f0x4ff_8 | 4;
    return;
}

struct s_1430aece0_16 *sub_1430aece0(struct s_141667d80_0 *a1)
{
    struct s_1430aece0_16 *v1;

    v1 = (struct s_1430aece0_16 *)sub_141667d80(a1);
    if (v1 != NULL) {
        v1->f0x3c_8 = v1->f0x3c_8 | 2;
    }
    return v1;
}

struct s_1430aed00_16 *sub_1430aed00(struct s_141667d80_0 *a1)
{
    struct s_1430aed00_16 *v1;

    v1 = (struct s_1430aed00_16 *)sub_141667d80(a1);
    if (v1 != NULL) {
        v1->f0x3d_8 = v1->f0x3d_8 | 4;
    }
    return v1;
}

struct s_1430aed20_16 *sub_1430aed20(struct s_141667d80_0 *a1)
{
    struct s_1430aed20_16 *v1;

    v1 = (struct s_1430aed20_16 *)sub_141667d80(a1);
    if (v1 != NULL) {
        v1->f0x3c_8 = v1->f0x3c_8 | 1;
    }
    return v1;
}

uint64_t sub_1430aed40(uint64_t a1, uint32_t a2, void *a3, void *a4)
{
    uint128_t v1;
    uint8_t local_58[32];
    uint8_t local_38[48];

    *(uint64_u *)local_38 = a1;
    *(uint32_u *)&local_38[8] = a2;
    *(uint128_t *)&local_38[16] = *(uint128_t *)a3;
    v1 = *(uint128_t *)a4;
    *(ptr_u *)local_58 = local_38;
    *(uint128_t *)&local_38[32] = v1;
    *(ptr_u *)&local_58[8] = (void *)sub_1430aedc0;
    *(ptr_u *)&local_58[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)))));
}

int32_t sub_1430aeda0(struct s_1430aeda0_0 *a1)
{
    a1->f0x3a8_32 = 0xffffffff;
    a1->f0x3bc_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)a1)) + 624) = 0;
    return 0xffffffff;
}

void sub_1430aedc0(struct s_1430aedc0_0 *a1)
{
    uint128_t v1;
    uint32_t v2;
    struct class_1462e6510 *v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v2 = a1->f0x8_32;
    v3 = (struct class_1462e6510 *)a1->f0x0_64;
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    local_18 = v1;
    sub_1430adcf0(v3, v2, &local_18, &local_28);
    return;
}
