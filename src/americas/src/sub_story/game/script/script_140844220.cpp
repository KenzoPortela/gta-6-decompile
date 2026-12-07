#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e160.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/physics/physics_14005a930.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b44f0.h"
#include "americas/src/sub_story/game/peds/peds_1400e87b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/task/ai_140133020.h"
#include "americas/src/sub_story/game/stats/stats_140134cd0.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/renderer/renderer_1401c34e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c3760.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1402e9480.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/audio/audio_1403309d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14043a760.h"
#include "americas/src/sub_story/game/audio/audio_14043fba0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719c0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/scene/scene_1404a9040.h"
#include "americas/src/sub_story/game/peds/peds_1404b80a0.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e50.h"
#include "americas/src/sub_story/game/task/ai_140500e50.h"
#include "americas/src/sub_story/game/task/ai_14055e0e0.h"
#include "americas/src/sub_story/game/task/ai_1405777f0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_1405e53a0.h"
#include "americas/src/sub_story/game/task/ai_1405e56a0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/task/ai_14062aa60.h"
#include "americas/src/sub_story/game/audio/audio_14062fdc0.h"
#include "americas/src/sub_story/game/scene/scene_140639030.h"
#include "americas/src/sub_story/game/physics/physics_140654c80.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/renderer/renderer_1406749c0.h"
#include "americas/src/sub_story/game/task/ai_14068f130.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140868da0.h"
#include "americas/src/sub_story/game/script/script_14088cec0.h"
#include "americas/src/sub_story/game/script/script_1409cb130.h"
#include "americas/src/sub_story/game/script/script_1409cb1a0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/audio/audio_140b381d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68330.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/audio/audio_14115bb90.h"
#include "americas/src/sub_story/game/scene/scene_14142e670.h"
#include "americas/src/sub_story/game/network/network_141633d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795040.h"
#include "americas/src/sub_story/game/network/network_1417dd300.h"
#include "americas/src/sub_story/game/script/script_1419fcde0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7ec80.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7ed10.h"
#include "americas/src/sub_story/game/renderer/renderer_141f9de20.h"
#include "americas/src/sub_story/game/scene/scene_141fe2870.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/animation/animation_142ba5a90.h"
#include "americas/src/sub_story/game/camera/camera_142bd2960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143775340.h"
#include "americas/src/sub_story/game/weapons/weapons_143e0a770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9d700.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e5f6d0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/network/network_144f50610.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3950.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/frontend/frontend_145086330.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/system/system_1452274a0.h"
#include "americas/src/sub_story/game/task/ai_14523d840.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/task/ai_1452459f0.h"
#include "americas/src/sub_story/game/task/ai_145245a00.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ef00.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/network/network_1453484f0.h"
#include "americas/src/sub_story/game/network/network_145348500.h"
#include "americas/src/sub_story/game/audio/audio_1453485c0.h"
#include "americas/src/sub_story/game/peds/peds_1453486d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145348760.h"
#include "americas/src/sub_story/game/scene/scene_145385a90.h"
#include "americas/src/sub_story/game/renderer/renderer_1453ed040.h"
#include "americas/src/sub_story/game/physics/physics_1453f67b0.h"
#include "americas/src/sub_story/game/physics/physics_1453f67c0.h"
#include "americas/src/sub_story/game/physics/physics_1453f67e0.h"
#include "americas/src/sub_story/game/task/ai_1453f68b0.h"
#include "americas/src/sub_story/game/physics/physics_1453f6c60.h"
#include "americas/src/sub_story/game/physics/physics_1453f6cb0.h"
#include "americas/src/sub_story/game/physics/physics_1453f71f0.h"
#include "americas/src/sub_story/game/text/text_1453f7240.h"
#include "americas/src/sub_story/game/streaming/streaming_1453f72b0.h"
#include "americas/src/sub_story/game/physics/physics_1453f74c0.h"
#include "americas/src/sub_story/game/animation/animation_1453f77c0.h"
#include "americas/src/sub_story/game/physics/physics_1453f7af0.h"
#include "americas/src/sub_story/game/audio/audio_1453f7b90.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf20.h"

int8_t sub_140844220(void)
{
    sub_140844230();
    return 1;
}

void sub_140844230(void)
{
    uint64_t v1, v2, v5, v7, v9, v11, v12;
    uint128_t v3, v4;
    uint8_t v6;
    void *v8, *v10, *v13;
    uint128_t local_58;

    if ((uint8_t)sub_1402e9480() != 0) {
        v1 = sub_144e60030();
        sub_140844590();
        sub_140844880();
        if ((uint8_t)sub_140844ab0() != 0) {
            v2 = (uint32_t)v1 << 4;
            v3 = *(uint128_t *)(g_1476af300 + v2);
            v4 = *(uint32_u *)(g_1476af304 + v2);
            *(uint8_t *)&g_1468bebf8 = *(float_u *)&g_14ab4a09c > 0.5f;
            v5 = sub_1402e9480();
            v6 = (uint8_t)v5 & *(uint8_t *)&g_1468bebf8;
            sub_140844770(v6, v3, v4);
            v7 = sub_1402e9480();
            sub_1408443b0((uint8_t)v7);
            sub_140844670(v3, v4);
            v8 = (void *)sub_1453f67c0();
            v9 = (uint64_t)(uint32_t)v1 * 480;
            local_58 = v3;
            v10 = *(ptr_u *)v8;
            v11 = v9 + (uint64_t)g_1476b8a10;
            VTCALL(v10, 6)(v8, &local_58, v10, 0.125f, v11);
            *(uint32_u *)(g_1476b8a30 + v9) = *(uint32_u *)&g_14abbef40;
            v12 = sub_140844dd0((uint32_t)v1, 0);
            *(uint8_t *)&g_1468bec08 = (uint32_t)v12 != 0;
            sub_140844390(sub_1453f67c0(), (uint32_t)v1, (uint32_t)v12);
            v13 = (void *)sub_1453f67c0();
            VCALL(v13, 9)(v13, *(uint8_t *)&g_1468bec08, 1, v11, &g_1476b3f80);
        }
    }
    return;
}

void sub_140844390(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    v1 = ((char *)(a1)) + ((uint64_t)a2 << 2);
    *(uint32_u *)(((char *)(v1)) + 16) = *(uint32_u *)(((char *)(a1)) + ((uint64_t)(1 - a2) << 2) + 8);
    *(uint32_u *)(((char *)(v1)) + 8) = a3;
    return;
}

void sub_1408443b0(uint8_t a1)
{
    uint64_t r8;
    struct s_1408443b0_32 *v1;
    void *v2, *v5;
    uint64_t v3, v6;
    uint8_t v4;

    if (*(uint8_t *)&g_147c84461 != 1) {
        return;
    }
    v1 = ((struct s_1408443b0_32 *)(*(ptr_u *)&g_147c84458));
    if (v1 == NULL) {
        return;
    }
    v1->f0x12c_8 = (v1->f0x12c_8 & 0xfe) | a1;
    v2 = (void *)v1->f0x0_64;
    VTCALL(v2, 11)(v1, v2, r8, 1);
    v3 = sub_144e60030();
    if (*(uint8_t *)&g_147c84461 != 1) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)&g_147c84458;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = VCALL(v5, 22)(v5);
            v4 = v6 != 0;
        }
    }
    *(uint8_t *)(g_147c84468 + (uint32_t)v3) = v4;
    return;
}

uint64_t sub_140844430(uint64_t a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    uint64_t v1, v3;
    struct s_140844430_32 *v2;
    uint32_t v4, v5;
    uint128_t v6;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_140844430_32 *)a5;
    local_3c = v1;
    local_40 = (uint32_t)(v1 >> 32);
    ((void (*)(FD_ANYARGS))sub_140844af0)(&local_3c, &local_40,   &v3);
    v4 = local_3c;
    v2->f0x10_32 = v4;
    v5 = local_40;
    v2->f0x14_32 = v5;
    v2->f0x18_32 = v4;
    v2->f0x1c_32 = v5;
    sub_1408444c0(((struct s_1401d85a0_41 *)(((char *)((void *)v2)) + 8)), a3, a4);
    v6 = v2->f0x10_64;
    *(uint128_u *)v2 = v_shuffle64x2(v6, v6, 0, 0);
    return v3;
}

void sub_1408444c0(struct s_1408444c0_0 *a1, uint128_t a2, uint128_t a3)
{
    uint64_t local_38;
    uint64_t local_30;

    sub_140844530(*(uint32_u *)&g_14a4dc088, &local_30, a1->f0x8_64, a2);
    sub_140844530(*(uint32_u *)&g_14a6fc7e8, &local_38, a1->f0x10_64, a3);
    a1->f0x8_64 = local_30;
    a1->f0x10_64 = local_38;
    return;
}

void sub_140844530(float a1, void *a2, uint64_t a3, float a4)
{
    float v1;
    uint128_t v2, v3;

    v1 = f32_max_x86(a4, a1);
    v2 = (uint128_t)as_u32(1.0f / v1);
    v3 = (uint128_t)as_u32(a4);
    *(uint64_u *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmul32x4(v_fround_rdn32x4(v_fmul32x4(v_fround_rdn32x4((uint128_t)a3), v_shuffle32x4(v2, v2, 0, 0, 0, 0))), v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0)), u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v3, v3, 0, 0, 0, 0)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return;
}

void sub_140844590(void)
{
    uint64_t v1, v4, v7, v8;
    uint32_t v2;
    void *v3, *v5, *v6;

    *(ptr_u *)(g_147b999f0 + (uint64_t)(uint32_t)sub_144e5ffe0() * 24) = (void *)&g_147b99998;
    *(uint64_u *)(g_147b999f8 + (uint64_t)(uint32_t)sub_144e5ffe0() * 24) = 0;
    v1 = sub_144e5ffe0();
    v2 = *(uint32_u *)&g_147b99a30;
    *(uint64_u *)(g_147b99a00 + (uint64_t)(uint32_t)v1 * 24) = 0;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    v3 = (void *)&g_147b99a28;
    v4 = 0;
    v5 = NULL;
    do {
        v6 = *(ptr_u *)v3;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6)   != 0) {
            v5 = *(ptr_u *)v3;
        }
        v4 = v4 + 1;
        v3 = ((char *)(v3)) + 8;
    } while (v4 < *(uint32_u *)&g_147b99a30);
    if (v5 != NULL) {
        v7 = VCALL(v5, 3)(v5);
        *(uint64_u *)(g_147b999f0 + (uint64_t)(uint32_t)sub_144e5ffe0() * 24) = v7;
        v8 = VCALL(v5, 2)(v5);
        *(uint64_u *)(g_147b999f8 + (uint64_t)(uint32_t)sub_144e5ffe0() * 24) = v8;
        *(ptr_u *)(g_147b99a00 + (uint64_t)(uint32_t)sub_144e5ffe0() * 24) = v5;
    }
    return;
}

void sub_140844670(uint128_t a1, uint128_t a2)
{
    uint128_t v1, v2, v6, v7, v8;
    float v3, v4;
    uint64_t v5;

    v1 = *(uint32_u *)&g_1476b45a4;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = as_f32((uint32_t)v2) * 0.5f;
    v4 = as_f32((uint32_t)v2) / (float)(int64_t)(uint64_t)*(uint32_u *)&g_1476b44fc;
    v5 = (uint64_t)(uint32_t)sub_14043a7b0() * 48;
    v6 = (uint128_t)as_u32(1.0f / v4);
    v7 = v_fround_rdn32x4(v_fmul32x4(v_fsub32x4(v_shuffle32x4(a1, a2, 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0)), v_shuffle32x4(v6, v6, 0, 0, 0, 0)));
    v8 = v_fmul32x4(v7, v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0));
    *(uint64_u *)(g_1476b4540 + v5) = v7;
    *(uint64_u *)(g_1476b4548 + v5) = v_fsub32x4(v7, (uint128_t)*(uint64_u *)(g_1476b4540 + (uint64_t)(1 - (uint32_t)sub_14043a7b0()) * 48));
    *(uint128_t *)(g_1476b4530 + v5) = insert128(v8, (uint64_t)v_fadd32x4(v2, v8), 64, 64);
    return;
}

uint64_t sub_140844770(uint8_t a1, uint128_t a2, uint128_t a3)
{
    uint64_t rdx;
    uint64_t r8;
    uint64_t v1, v6, v7;
    void *v2, *v4;
    uint8_t v3, v5;
    struct s_140844770_32 *v8;
    struct s_140844770_33 *v9;

    v1 = sub_144e60030();
    v2 = *(ptr_u *)&g_1476b48e0;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = VCALL(v2, 22)(v2)   != 0;
        rdx = __clobbered_rdx;
        r8 = __clobbered_r8;
    }
    v4 = *(ptr_u *)&g_1476b48f8;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = VCALL(v4, 22)(v4);
        v5 = v6 != 0;
        rdx = __clobbered_rdx;
        r8 = __clobbered_r8;
    }
    v7 = (uint32_t)v1;
    *(uint8_t *)(g_1476b4908 + v7) = v3 & v5;
    v8 = ((struct s_1408443b0_32 *)(*(ptr_u *)&g_1476b48e0));
    if (v8 != NULL) {
        v8->f0x12c_8 = (v8->f0x12c_8 & 0xfe) | a1;
        v7 = VCALL(v8, 11)(v8, rdx, r8, 1);
        v9 = ((struct s_1408443b0_32 *)(*(ptr_u *)&g_1476b48f8));
        if (v9 != NULL) {
            v9->f0x12c_8 = (v9->f0x12c_8 & 0xfe) | a1;
            return VCALL(v9, 11)(v9, a2, a3, 1);
        }
    }
    return v7;
}

void sub_140844880(void)
{
    uint32_t v1, v6, v10;
    void *v2, *v4, *v8;
    uint64_t v3, v5, v7, v9, v11;
    uint8_t v12;
    v256_t v13, v14, v15;
    uint128_t local_758;
    uint8_t local_748[256];

    v1 = (uint32_t)sub_144e60030();
    v2 = *(ptr_u *)&g_14ab56e38;
    v3 = (uint64_t)v1 * 480;
    v4 = ((char *)((void *)g_1476b8a10)) + v3;
    v5 = v3 + (uint64_t)g_1476b8a34;
    *(uint8_t *)v5 = 0;
    *(uint8_t *)(g_1476b8a50 + v3) = v2 != NULL;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        *(uint128_t *)local_748 = 0;
    } else {
        local_758 = *(uint128_t *)(((char *)(v2)) + 112);
        sub_144dc3790(&local_758, local_748);
    }
    *(uint128_t *)(g_1476b8a40 + v3) = *(uint128_t *)local_748;
    if (__builtin_expect(!!((uint8_t)sub_140844ab0() == 0), 0)) {
        v6 = v1 ^ 1;
        v7 = (uint64_t)v6 * 480;
        *(uint128_t *)(g_1476af300 + (v1 << 4)) = *(uint128_t *)(g_1476af300 + (v6 << 4));
        *(uint32_u *)(g_1476b8a30 + v3) = *(uint32_u *)(g_1476b8a30 + v7);
        *(v256_u *)v4 = *(v256_u *)(g_1476b8a10 + v7);
        *(uint8_t *)v5 = 1;
        memcpy(g_1476b8a60 + v3, g_1476b8a60 + v7, 400); return;
    }
    sub_144f8c5c0(local_748);
    *(uint128_t *)(g_1476af300 + (v1 << 4)) = *(uint128_t *)local_748;
    if (__builtin_expect(!!(sub_140844ad0() != 0), 0)) {
        v8 = (void *)sub_1453f67c0();
        VCALL(v8, 7)(v8, v4);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v10 = *(uint32_u *)v9;
    if (((uint8_t)v10 & 6) != 0) {
        v11 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v12 = *(uint32_u *)v9;
        } else {
            v12 = v10;
        }
        if ((v12 & 0x20) == 0) {
            v11 = 88;
        } else {
            v11 = 92;
        }
    }
    memcpy(local_748, g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v11) * 1840, 1840);
    sub_144fa0510(((struct s_140031a00_35 *)(local_748)), 0.0, 0.0);
    v13 = *(v256_u *)&local_748[160];
    v14 = *(v256_u *)&local_748[224];
    *(v256_u *)(g_1476b8a60 + v3) = *(v256_u *)&local_748[128];
    v15 = *(v256_u *)&local_748[192];
    *(v256_u *)(g_1476b8a80 + v3) = v13;
    *(v256_u *)(g_1476b8b40 + v3) = v14;
    *(v256_u *)(g_1476b8b20 + v3) = v15;
    return;
}

int8_t sub_140844ab0(void)
{
    uint8_t v1;

    sub_144ec8b40();
    v1 = *(uint8_t *)sub_145245a00(sub_1452459f0()) ^ 1;
    return v1;
}

uint64_t sub_140844ad0(void)
{
    return *(uint64_u *)(g_147b99a00 + (uint64_t)(uint32_t)sub_144e5ffe0() * 24);
}

void sub_140844af0(void *a1, void *a2)
{
    uint32_t v1, v11;
    uint128_t v2, v4, v5, v7, v17;
    void *v3, *v6;
    uint64_t v8, v15;
    struct s_140844af0_33 *v9;
    int8_t v10;
    struct s_140844af0_34 *v12;
    struct s_140844af0_35 *v13;
    uint64_t v14;
    float v16, v18;
    uint64_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = *(uint32_u *)&g_146dc9b90;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (__builtin_expect(!!(v1 != 2), 0)) {
            if (v1 != 3) {
                v2 = *(uint64_u *)&g_14a922a90;
                goto L_b21;
            }
            v3 = *(ptr_u *)&g_14a4bc000;
            if (v3 == NULL) {
                v4 = 0;
                goto L_b8;
            }
            local_48 = *(uint128_t *)(((char *)(v3)) + 112);
            sub_144dc3790(&local_48, &local_78);
            v5 = v_shuffle32x4((uint128_t)*(uint32_u *)a1, (uint128_t)*(uint32_u *)a2, 0, 4, 2, 3);
            v4 = v_fmuladd32x4(v_fadd32x4(v5, (uint128_t)local_78), u128(0xbf000000bf000000, 0xbf000000bf000000), v5) ^ u128(0x8000000080000000, 0x8000000080000000);
            goto L_b8;
        }
        v6 = *(ptr_u *)&g_14a4bc000;
        if (v6 == NULL) {
            v4 = 0;
            goto L_b8;
        }
        v7 = *(uint128_t *)(((char *)(v6)) + 112);
        v8 = (uint64_t)local_58;
    } else {
        v9 = ((struct s_140316980_32 *)(*(ptr_u *)(((char *)(sub_145073c10())) + 568)));
        if (v9 == NULL) {
            v4 = 0;
            goto L_b8;
        }
        v10 = (uint8_t)sub_140075140();
        if (v10 != 0) {
            v11 = 0x41100000;
        } else {
            v11 = 0x41600000;
        }
        if ((uint8_t)sub_144fa7490() != 0) {
            v11 = 0;
        }
        v4 = v_fmul32x4((uint128_t)*(uint64_u *)(((v9->f0x29c_8 & 2) == 0 ? (uint64_t)v9 + 32 : (uint64_t)v9 + 208) + 16), v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0));
        v12 = (struct s_140844af0_34 *)sub_140844d50();
        if ((v10 | (v12 == NULL)) != 0) goto L_b8;
        v13 = (struct s_140844af0_35 *)v12->f0x20_64;
        if (v13 == NULL) goto L_b8;
        v14 = v13->f0x60_64;
        if (__builtin_expect(!!(v14 > 1493058536697965461), 0)) {
            if (v14 == 1493058536697965462) {
                v7 = *(uint128_t *)(((char *)((void *)v12)) + 112);
                v8 = (uint64_t)local_68;
                goto L_b20;
            }
            if (v14 == 8675225635524739576) {
                v7 = *(uint128_t *)(((char *)((void *)v12)) + 112);
                v8 = (uint64_t)local_68;
                goto L_b20;
            }
            v15 = 0x253f459366e7dc59;
        } else {
            if (v14 == -1476548862940412832) {
                v7 = *(uint128_t *)(((char *)((void *)v12)) + 112);
                v8 = (uint64_t)local_68;
                goto L_b20;
            }
            v15 = 0x13be53d008ce965f;
        }
        if ((uint64_t)v14 != v15) goto L_b8;
        v7 = *(uint128_t *)(((char *)((void *)v12)) + 112);
        v8 = (uint64_t)local_68;
    }
L_b20:
    *(uint128_t *)v8 = v7;
    sub_144dc3790(((void *)(v8)), &local_78);
    v2 = local_78;
L_b21:
    v4 = v_fsub32x4(v2, v_shuffle32x4((uint128_t)*(uint32_u *)a1, (uint128_t)*(uint32_u *)a2, 0, 4, 2, 3));
L_b8:
    v16 = as_f32((uint32_t)v4) * 0.5f;
    *(float_u *)a1 = f32_fma(2.0f, f32_round_trunc(as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32), 0xbf000000, 0x3f000000)) + v16), *(float_u *)a1);
    v17 = v_shuffle32x4(v4, v4, 1, 1, 3, 3);
    v18 = as_f32((uint32_t)v17) * 0.5f;
    *(float_u *)a2 = f32_fma(2.0f, f32_round_trunc(as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 < 0.0f), 0, 32), 0xbf000000, 0x3f000000)) + v18), *(float_u *)a2);
    if (*(uint32_u *)&g_146dc9b90 != 3) {
        *(uint32_u *)&g_146dc9b90 = 1;
        *(uint64_u *)&g_14a4bc000 = 0;
    }
    return;
}

void *sub_140844d50(void)
{
    struct s_140844d50_32 *v1;
    struct s_140844d50_33 *v2;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_140844d50_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_14501bf10(v2) == 0) {
        if ((uint8_t)sub_140844db0(v2) == 0) {
            return NULL;
        }
    }
    if ((v2->f0x10_8 & 0x20) != 0) {
        return (void *)v2->f0x898_64;
    }
    return NULL;
}

int8_t sub_140844db0(struct s_140844db0_0 *a1)
{
    return !((a1->f0x14_32 >> 13) & 1) & ((a1->f0x898_64 != 0) & (a1->f0x10_8 >> 5));
}

int32_t sub_140844dd0(uint32_t a1, uint32_t a2)
{
    uint128_t xmm8;
    uint32_t v1, v28, v32;
    uint64_t v2, v3, v6, v8, v33, v38;
    uint128_t v4, v5, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27,
        v30, v31, v34, v35, v36, v37, v39, v40, v41;
    void *v7, *v20, *v29;
    bool v12;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;

    if (__builtin_expect(!!(sub_1453f67c0() == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a1 * 480;
        v3 = v2 + (uint64_t)g_1476b8a20;
        v4 = *(uint64_u *)v3;
        v5 = *(uint64_u *)(g_1476b8a28 + v2);
        v6 = v2 + (uint64_t)g_1476b8a10;
        v7 = (void *)sub_1453f67c0();
        v8 = a2;
        VCALL(v7, 8)(v7, v8, v6);
        v9 = v_eq32x4(xmm8, xmm8);
        v10 = (uint128_t)as_u32(*(float_u *)&g_147b99498 * 0.5f);
        v11 = v_fmuladd32x4(v_fneg32x4(v_sitof32x4(v_add32x4(v9, (uint128_t)*(uint64_u *)&g_147b99490))), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v4);
        v12 = a2 == 0;
        if (v12) {
            *(uint64_u *)&g_147b99504 = v11;
            *(uint128_u *)&g_147b9950c = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v_shuffle32x4(*(uint128_u *)&g_147b994a4, (uint128_t)*(uint32_u *)&g_147b994b0, 0, 0, 4, 4), u128(0x3f0000003f000000, 0x3f0000003f000000))), v_sitof32x4(v_add32x4(v9, v_shuffle64x2(*(uint128_u *)&g_147b9949c, *(uint128_u *)&g_147b994a8, 0, 2))), v_shuffle64x2(v4, v4, 0, 0));
        } else {
            *(uint64_u *)(g_147b994b8 + ((int64_t)(int32_t)sub_1453f67b0() << 3)) = v11;
            v13 = (uint128_t)as_u32(0.5f * *(float_u *)&g_147b994a4);
            v14 = v_fmuladd32x4(v_fneg32x4(v_sitof32x4(v_add32x4(v9, (uint128_t)*(uint64_u *)&g_147b9949c))), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v4);
            *(uint64_u *)(g_147b994d0 + ((int64_t)(int32_t)sub_1453f67b0() << 3)) = v14;
            v15 = (uint128_t)as_u32(0.5f * *(float_u *)&g_147b994b0);
            v16 = v_fmuladd32x4(v_fneg32x4(v_sitof32x4(v_add32x4(v9, (uint128_t)*(uint64_u *)&g_147b994a8))), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v4);
            *(uint64_u *)(g_147b994e8 + ((int64_t)(int32_t)sub_1453f67b0() << 3)) = v16;
        }
        v17 = v_eq32x4(v4, v4);
        v18 = (uint128_t)as_u32(*(float_u *)&g_147b995d0 * 0.5f);
        v19 = v_fmuladd32x4(v_fneg32x4(v_sitof32x4(v_add32x4((uint128_t)*(uint64_u *)&g_147b995c8, v17))), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v5);
        if (v12) {
            *(uint64_u *)&g_147b9963c = v19;
            *(uint128_u *)&g_147b99644 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v_shuffle32x4(*(uint128_u *)&g_147b995dc, (uint128_t)*(uint32_u *)&g_147b995e8, 0, 0, 4, 4), u128(0x3f0000003f000000, 0x3f0000003f000000))), v_sitof32x4(v_add32x4(v_shuffle64x2(*(uint128_u *)&g_147b995d4, *(uint128_u *)&g_147b995e0, 0, 2), v17)), v_shuffle64x2(v5, v5, 0, 0));
            v20 = (void *)&g_147b99514;
        } else {
            *(uint64_u *)(g_147b995f0 + ((int64_t)(int32_t)sub_1453f67b0() << 3)) = v19;
            v21 = (uint128_t)as_u32(0.5f * *(float_u *)&g_147b995dc);
            v22 = v_fmuladd32x4(v_fneg32x4(v_sitof32x4(v_add32x4((uint128_t)*(uint64_u *)&g_147b995d4, v17))), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v5);
            *(uint64_u *)(g_147b99608 + ((int64_t)(int32_t)sub_1453f67b0() << 3)) = v22;
            v23 = (uint128_t)as_u32(0.5f * *(float_u *)&g_147b995e8);
            v24 = v_fmuladd32x4(v_fneg32x4(v_sitof32x4(v_add32x4((uint128_t)*(uint64_u *)&g_147b995e0, v17))), v_shuffle32x4(v23, v23, 0, 0, 0, 0), v5);
            *(uint64_u *)(g_147b99620 + ((int64_t)(int32_t)sub_1453f67b0() << 3)) = v24;
            v20 = ((char *)((void *)g_147b994e8)) + ((int64_t)(int32_t)sub_1453f67b0() << 3);
        }
        v25 = *(uint32_u *)&g_147b994b0;
        v26 = v_eq32x4(v5, v5);
        v27 = *(uint64_u *)v20;
        local_88 = v_shuffle64x2(v27, v_fmuladd32x4(v_sitof32x4(v_add32x4((uint128_t)*(uint64_u *)&g_147b994a8, v26)), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v27), 0, 2);
        v28 = (uint32_t)(uint8_t)sub_140845260(((struct s_140007b80_0 *)(&local_88))) | 8;
        if (v12) {
            v29 = (void *)&g_147b99644;
        } else {
            v29 = ((char *)((void *)g_147b99608)) + ((int64_t)(int32_t)sub_1453f67b0() << 3);
        }
        v30 = *(uint32_u *)&g_147b995dc;
        v31 = *(uint64_u *)v29;
        local_98 = v_shuffle64x2(v31, v_fmuladd32x4(v_sitof32x4(v_add32x4((uint128_t)*(uint64_u *)&g_147b995d4, v26)), v_shuffle32x4(v30, v30, 0, 0, 0, 0), v31), 0, 2);
        v32 = (uint8_t)sub_140845220(((struct s_140007b80_0 *)(&local_98))) != 0 ? 11 : v28;
        sub_1406393e0(((struct s_14000a040_0 *)(&g_14a6fc7e0)), local_a8);
        v33 = sub_140845220(((struct s_140007b80_0 *)(local_a8)));
        v34 = *(uint64_u *)&g_147b994a8;
        v35 = *(uint32_u *)&g_147b994b0;
        v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        v37 = *(uint64_u *)v3;
        v38 = v8 * 48;
        *(uint8_t *)(g_14a922900 + v38) = 0;
        *(uint32_u *)(g_14a922904 + v38) = 0;
        v39 = v_sitof32x4(v_add32x4(v34, v26));
        v40 = (uint128_t)as_u32(as_f32((uint32_t)v36) * 0.5f);
        v41 = v_fmuladd32x4(v_fneg32x4(v39), v_shuffle32x4(v40, v40, 0, 0, 0, 0), v37);
        *(uint128_t *)(g_14a922910 + v38) = insert128(v41, (uint64_t)v_fmuladd32x4(v36, v39, v41), 64, 64);
        *(uint128_t *)(g_14a922920 + v38) = 0;
        v1 = (uint8_t)v33 == 0 ? v32 : v32 | 4;
    }
    return v1;
}

uint64_t sub_140845210(struct s_140845210_0 *a1, uint32_t a2, void *a3)
{
    return sub_1408452c0(((struct s_140845350_0 *)(a1->f0x38_64)), a2, ((struct s_1408452c0_2 *)(((char *)(a3)) + 8)));
}

int8_t sub_140845220(struct s_140845220_0 *a1)
{
    uint128_t v1;
    uint16_t v2;
    void *v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0x0_64;
    v2 = *(uint16_u *)&g_14a91d778;
    local_28 = a1->f0x8_64;
    v3 = *(ptr_u *)&g_14a91d770;
    local_18 = v1;
    return sub_1453f67e0(v3, v2, &local_18, &local_28);
}

uint64_t sub_140845260(struct s_140845260_0 *a1)
{
    uint128_t v1;
    uint16_t v2;
    void *v3, *v6;
    int64_t v4, v5;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0x0_64;
    v2 = *(uint16_u *)&g_14a91d798;
    v3 = *(ptr_u *)&g_14a91d790;
    local_38 = a1->f0x8_64;
    local_28 = v1;
    v4 = sub_1453f67e0(v3, v2, &local_28, &local_38);
    if ((uint8_t)v4 != 0) {
        v5 = (v4 & 0xffffffffffffff00) | 1;
    } else {
        v6 = *(ptr_u *)&g_1492db3b0;
        local_18 = *(uint128_t *)a1;
        ((void (*)(FD_ANYARGS))sub_1408454d0)(v6, &local_18,   &v5);
    }
    return v5;
}

uint64_t sub_1408452c0(struct s_140845350_0 *a1, uint32_t a2, struct s_1408452c0_2 *a3)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        sub_140845410(((struct s_140007b80_0 *)((uint64_t)a1 + 0x440ec0)), a3->f0x8_32, a3->f0xc_32);
        return ((uint64_t)(sub_140845410(((struct s_140007b80_0 *)((uint64_t)a1 + 0x440ef8)), a3->f0x10_32, a3->f0x14_32)));
    }
    sub_140845350(a1, a3->f0x8_32, a3->f0xc_32);
    sub_140845350(((struct s_140845350_0 *)((uint64_t)a1 + 0x220760)), a3->f0x10_32, a3->f0x14_32);
    v1 = (void *)((uint64_t)a1 + 0x446990);
    *(uint64_u *)((uint64_t)a1 + 0x446998) = *(uint64_u *)v1;
    v2 = a3->f0x0_64;
    *(uint64_u *)v1 = v2;
    return v2;
}

void sub_140845350(struct s_140845350_0 *a1, uint128_t a2, uint128_t a3)
{
    struct s_1408456b0_0 *v1;
    uint128_t v2, v3, v4;
    uint64_t local_40;
    uint8_t local_38[32];

    sub_140845410(((struct s_140007b80_0 *)(a1)), a2, a3);
    sub_1408453e0(a1, &local_40);
    sub_140845490(((struct s_140845490_0 *)(((char *)((void *)a1)) + 0x2d1c8)), local_40);
    v1 = (struct s_1408456b0_0 *)a1->f0x9d328_64;
    if (v1 != NULL) {
        v2 = a1->f0x20_32;
        v3 = a1->f0x24_32;
        v4 = v_shuffle32x4(v_shuffle32x4(v3, (uint128_t)a1->f0x2c_32, 0, 4, 2, 3), 0x4528c000, 0, 1, 4, 3);
        *(uint128_t *)local_38 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v2, (uint128_t)a1->f0x28_32, 0, 4, 2, 3), 0xc4d48000, 0, 1, 4, 3), v2, 0, 1, 2, 4);
        *(uint128_t *)&local_38[16] = v_shuffle32x4(v4, v3, 0, 1, 2, 4);
        sub_1408456b0(v1, local_38);
    }
    return;
}

void sub_1408453e0(struct s_1408453e0_0 *a1, void *a2)
{
    *(uint64_u *)a2 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(*(uint128_u *)(((char *)((void *)a1)) + 36), (uint128_t)a1->f0x2c_32, 0, 4, 2, 3), v_shuffle32x4(*(uint128_u *)(((char *)((void *)a1)) + 32), (uint128_t)a1->f0x28_32, 0, 4, 2, 3)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return;
}

void *sub_140845410(struct s_140845410_0 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1, v3;
    void *v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x0_64;
    local_48 = a1->f0x8_64;
    local_38 = v1;
    v2 = (void *)sub_140845460(&local_38, &local_48, a2, a3, ((uint64_t)(&local_28)));
    v3 = local_28;
    *(uint128_u *)(((char *)((void *)a1)) + 32) = v_shuffle32x4(v3, v3, 0, 2, 1, 3);
    return v2;
}

void *sub_140845460(void *a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3;

    v1 = (void *)a5;
    v2 = v_fmul32x4(v_sitof32x4(*(uint128_u *)a1), *(uint128_u *)a2);
    v3 = v_fmuladd32x4(v2, u128(0xbf000000bf000000, 0xbf000000bf000000), v_shuffle32x4(a3, a4, 0, 4, 2, 3));
    *(uint128_t *)v1 = insert128(v3, (uint64_t)v_fadd32x4(v3, v2), 64, 64);
    return v1;
}

void sub_140845490(struct s_140845490_0 *a1, uint64_t a2)
{
    a1->f0x14_64 = v_fmuladd32x4((uint128_t)a1->f0xc_64, v_fmul32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(a1->f0x4_64) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), u128(0xbf000000bf000000, 0xbf000000bf000000)), (uint128_t)a2);
    return;
}

void sub_1408454d0(void *a1, struct s_1408454d0_1 *a2)
{
    int32_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = f32_to_i32_trunc(f32_round_floor(a2->f0x0_f32));
    v2 = v1 + 51219456;
    v3 = f32_to_i32_trunc(f32_round_ceil(a2->f0x8_f32));
    v4 = v3 + 51219456;
    v5 = f32_to_i32_trunc(f32_round_floor(a2->f0x4_f32));
    v6 = v5 + 51217408;
    v7 = f32_to_i32_trunc(f32_round_ceil(a2->f0xc_f32));
    v8 = v7 + 51217408;
    sub_1408455a0(a1, (uint32_t)(((v2 > -1 ? v2 : v1 + 51219967) >> 9) + -100000), (uint32_t)(((v4 > -1 ? v4 : v3 + 51219967) >> 9) + -100000), (uint32_t)(((v6 > -1 ? v6 : v5 + 51217919) >> 9) + -100000), ((v8 > -1 ? v8 : v7 + 51217919) >> 9) + -100000, v1, v3, v5, v7);
    return;
}

void sub_1408455a0(void *a1, int32_t a2, int32_t a3, int32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    int32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v18, v21;
    void *v10, *v11, *v15, *v20;
    uint64_t v12, v13, v14;
    int16_t v16;
    uint32_t v17, v19;

    v1 = a8;
    v2 = a6;
    v3 = a7;
    v4 = a9;
    v5 = a5;
    v6 = ~(a2 >> 31) & a2;
    v7 = a3 < 59 ? a3 : 59;
    v8 = v5 < 67 ? v5 : 67;
    if (v6 > v7) {
        return;
    }
    v9 = ~(a4 >> 31) & a4;
    if (v9 > v8) {
        return;
    }
    v10 = *(ptr_u *)a1;
    v11 = ((char *)(a1)) + 312;
    v12 = (uint32_t)v6;
    for (;;) {
        v13 = (v12 << 6) + (v12 << 2);
        v14 = (uint32_t)v9;
        for (;;) {
            v15 = ((char *)(v11)) + (v14 + v13) * 12;
            v16 = *(uint16_u *)(((char *)(v15)) + 8);
            if (v16 < 1) goto continue_14084567a;
            v17 = *(int16_u *)(((char *)(v15)) + 10);
            v18 = v16 + v17;
            v19 = v17;
            do {
                v20 = ((char *)(v10)) + (uint64_t)v19 * 44;
                if (__builtin_expect(!!(*(int16_u *)v20 < v3 && *(int16_u *)(((char *)(v20)) + 4) > v2 && *(int16_u *)(((char *)(v20)) + 2) < v4 && *(int16_u *)(((char *)(v20)) + 6) > v1), 0)) {
                    return;
                }
                v21 = v19 + 1;
                v19 = v21;
            } while ((int32_t)v19 < v18);
        continue_14084567a:
            if (v14 < (uint32_t)v8) {
                v14 = v14 + 1;
            } else {
                break;
            }
        }
        if (v12 < (uint32_t)v7) {
            v12 = v12 + 1;
        } else {
            break;
        }
    }
    return;
}

void sub_1408456b0(struct s_1408456b0_0 *a1, void *a2)
{
    void *v1, *v2, *v4, *v7, *v13, *v14, *v18, *v19, *v24, *v25;
    struct s_1408456b0_33 *v3;
    int32_t v5, v11;
    int32_t v6, v10, v12, v21, v23;
    uint64_t v8, v9, v20, v22, v28, v29, v30, v31;
    v256_t v15, v16, v26, v27;
    uint16_t v17;
    uint8_t local_4158[48];
    uint128_t local_4128;
    uint8_t local_4118[16];
    uint8_t local_4101[89];
    uint8_t local_4099[89];
    uint8_t local_4038[104];

    __chkstk();
    v1 = ((char *)((void *)a1)) + 0x20030;
    *(uint128_t *)v1 = *(uint128_t *)a2;
    v2 = ((char *)((void *)a1)) + 0x20040;
    *(uint128_t *)v2 = *(uint128_t *)(((char *)(a2)) + 16);
    a1->f0x10_64 = 1024;
    v3 = (struct s_1408456b0_33 *)a1->f0x20050_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (v3->f0x11_8 != 0) {
            *(uint128_t *)local_4118 = *(uint128_t *)v2;
            local_4128 = *(uint128_t *)v1;
            v4 = (void *)v3->f0x8_64;
            v5 = (uint32_t)sub_140654eb0(v4, &local_4128, local_4118, ((uint64_t)(local_4038)), 2048);
            if (v5 >= 1) {
                v6 = a1->f0x10_32;
                v7 = (void *)a1->f0x0_64;
                v8 = a1->f0x14_32;
                v9 = 0;
                for (;;) {
                    if ((uint32_t)v8 == v6) {
                        v10 = v6;
                    } else {
                        v11 = *(uint32_u *)(local_4158 + (v9 << 3) + 288);
                        v12 = v8 + 1;
                        a1->f0x14_32 = v12;
                        v13 = ((char *)((void *)a1)) + ((uint64_t)(uint32_t)v8 << 7);
                        *(uint32_u *)(((char *)(v13)) + 148) = 0;
                        v14 = ((char *)(v7)) + ((uint64_t)(uint32_t)(v11 >> 2) << 7);
                        *(uint32_u *)(((char *)(v13)) + 32) = *(uint32_u *)v14;
                        *(uint64_u *)(((char *)(v13)) + 36) = *(uint64_u *)(((char *)(v14)) + 4);
                        *(uint64_u *)(((char *)(v13)) + 44) = *(uint64_u *)(((char *)(v14)) + 12);
                        *(uint64_u *)(((char *)(v13)) + 52) = *(uint64_u *)(((char *)(v14)) + 20);
                        v15 = *(v256_u *)(((char *)(v14)) + 28);
                        v16 = *(v256_u *)(((char *)(v14)) + 88);
                        *(v256_u *)(((char *)(v13)) + 92) = *(v256_u *)(((char *)(v14)) + 60);
                        *(v256_u *)(((char *)(v13)) + 60) = v15;
                        *(v256_u *)(((char *)(v13)) + 120) = v16;
                        v10 = v12;
                    }
                    v9 = v9 + 1;
                    if ((uint32_t)v5 == v9) break;
                    v8 = v10;
                }
            }
        }
        v17 = a1->f0x20028_16;
        if (v17 != 0) {
            v18 = (void *)a1->f0x20020_64;
            v19 = ((char *)((void *)a1)) + 32;
            v20 = (uint32_t)v17 << 7;
            v21 = a1->f0x14_32;
            v22 = 0;
            for (;;) {
                v23 = v21 + 1;
                a1->f0x14_32 = v23;
                v24 = ((char *)(v19)) + ((uint64_t)v21 << 7);
                *(uint32_u *)(((char *)(v24)) + 116) = 0;
                v25 = ((char *)(v18)) + v22;
                *(uint32_u *)v24 = *(uint32_u *)v25;
                *(uint64_u *)(((char *)(v24)) + 4) = *(uint64_u *)(((char *)(v25)) + 4);
                *(uint64_u *)(((char *)(v24)) + 12) = *(uint64_u *)(((char *)(v25)) + 12);
                *(uint64_u *)(((char *)(v24)) + 20) = *(uint64_u *)(((char *)(v25)) + 20);
                v26 = *(v256_u *)(((char *)(v25)) + 28);
                v27 = *(v256_u *)(((char *)(v25)) + 88);
                v22 = v22 + 128;
                *(v256_u *)(((char *)(v24)) + 60) = *(v256_u *)(((char *)(v25)) + 60);
                *(v256_u *)(((char *)(v24)) + 28) = v26;
                *(v256_u *)(((char *)(v24)) + 88) = v27;
                if (v20 == v22) break;
                v21 = v23;
            }
        }
    }
    *(v256_u *)local_4038 = *(v256_u *)a2;
    *(uint128_t *)&local_4038[32] = 0;
    *(uint64_u *)&local_4038[48] = 0x200000000;
    *(uint8_t *)&local_4038[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v28 = *(uint64_u *)&g_14ab776a0;
    *(uint32_u *)&local_4038[88] = 109;
    *(uint128_u *)&local_4038[60] = 0;
    *(uint64_u *)&local_4038[76] = 0;
    *(uint32_u *)&local_4038[84] = 256;
    *(uint32_u *)&local_4038[92] = 2;
    *(ptr_u *)local_4118 = (void *)&g_1466dea50;
    v29 = (uint64_t)local_4101 & 0xfffffffffffffff0;
    *(uint64_u *)&local_4038[96] = v28;
    if (v29 != 0) {
        *(ptr_u *)v29 = a1;
    }
    *(ptr_u *)&local_4101[73] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_4101[65] = (void *)sub_141fe2870;
    *(ptr_u *)&local_4101[81] = (void *)sub_140004380;
    *(uint128_u *)&local_4099[65] = 0;
    *(uint64_u *)&local_4099[81] = 0;
    sub_145024b40(((struct s_140004850_16 *)(local_4038)), local_4118);
    *(ptr_u *)local_4118 = (void *)&g_1466dea50;
    v30 = *(uint64_u *)&local_4099[81];
    if (v30 != 0) {
        ((fn_t)v30)((uint64_t)local_4099 & 0xfffffffffffffff0);
    }
    v31 = *(uint64_u *)&local_4101[81];
    if (v31 != 0) {
        ((fn_t)v31)(v29);
    }
    return;
}

void sub_140845a10(struct s_140845a20_0 *a1)
{
    sub_140845a20(a1); return;
}

int32_t sub_140845a20(struct s_140845a20_0 *a1)
{
    uint64_t rsi;
    struct s_140845a20_32 *v1;
    void *v2, *v3;
    uint64_t v4;
    uint32_t v5;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_140845a20_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x1080_64;
        if (v2 != NULL) {
            v3 = ((char *)(v2)) + 264;
            v4 = sub_140845b30(((struct s_14002e160_33 *)(v3)), 8);
            v5 = (rsi & 0xffffffffffffff00) | 1;
            if ((uint8_t)v4 != 0) {
                return v5;
            }
            if ((uint8_t)sub_140845a80(v3, 8) != 0) {
                return v5;
            }
        }
    }
    return 0;
}

int8_t sub_140845a80(void *a1, uint8_t a2)
{
    uint16_t v1;
    uint8_t v2, v3, v5, v6;
    uint32_t v4;

    v1 = *(uint16_u *)a1;
    if ((uint8_t)sub_140845b10(v1) == 0) {
        __trap("bp");
    }
    v2 = ror8((uint8_t)(v1 >> 8), 1);
    v3 = rol8((uint8_t)~a2, 4);
    v4 = *(uint32_u *)&g_146dd59cc * 0x343fd + 0x269ec3;
    *(uint32_u *)&g_146dd59cc = v4;
    v5 = ((uint8_t)v4 >> 1) & 3;
    v6 = (((uint64_t)v4 & 0xffffffffffffff00) | v5) + 1;
    return (rol8(rol8(shl8(v3, v5 ^ 7) | lshr8(v3, v6), 4), v6) | rol8(rol8((uint8_t)v1 ^ v2, 4), (uint8_t)((v2 & 3) + 1))) != 255;
}

int8_t sub_140845b10(uint16_t a1)
{
    uint8_t v1;

    v1 = ror8((uint8_t)(a1 >> 8), 1);
    return rol8(rol8((uint8_t)a1 ^ v1, 4), (uint8_t)((v1 & 3) + 1)) > 239;
}

int8_t sub_140845b30(struct s_140845b30_0 *a1, uint8_t a2)
{
    uint16_t v1;
    uint8_t v2, v3, v5, v6;
    uint32_t v4;

    v1 = a1->f0x2_16;
    if ((uint8_t)sub_140845b10(v1) == 0) {
        __trap("bp");
    }
    v2 = ror8((uint8_t)(v1 >> 8), 1);
    v3 = rol8((uint8_t)~a2, 4);
    v4 = *(uint32_u *)&g_146dd59cc * 0x343fd + 0x269ec3;
    *(uint32_u *)&g_146dd59cc = v4;
    v5 = ((uint8_t)v4 >> 1) & 3;
    v6 = (((uint64_t)v4 & 0xffffffffffffff00) | v5) + 1;
    return (rol8(rol8(shl8(v3, v5 ^ 7) | lshr8(v3, v6), 4), v6) | rol8(rol8((uint8_t)v1 ^ v2, 4), (uint8_t)((v2 & 3) + 1))) != 255;
}

void *sub_140845bd0(void *a1, struct s_1453f68b0_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t local_44[12];
    uint128_t local_38;
    uint128_t local_28;

    *(uint64_u *)local_44 = 0xffffffffffff;
    *(uint32_u *)&local_44[8] = 0;
    local_28 = *(uint128_t *)a1;
    v1 = sub_1453f68b0(&local_28, a2, a3, ((struct s_14005d3e0_1 *)(local_44)));
    if (__builtin_expect(!!(v1 == 0 && *(uint32_u *)local_44 != -1), 0)) {
        local_38 = *(uint128_t *)a1;
        v1 = sub_1453f68b0(&local_38, ((struct s_140005a50_0 *)(local_44)), a3, 0);
    }
    return (void *)v1;
}

void sub_140845c40(struct s_140845c40_0 *a1, struct s_140845c40_1 *a2)
{
    struct s_140845c40_32 *v1;
    void *v2;
    uint8_t local_38[8];
    uint8_t local_30[8];

    v1 = (struct s_140845c40_32 *)a1->f0x0_64;
    v2 = ((char *)((void *)v1)) + 6464;
    sub_140845d10(v2);
    sub_140845e20(((struct s_1401c34e0_32 *)(a1->f0x0_64)), a1->f0x8_64, a1->f0x10_64, ((void *)(a2->f0x8_64)), 0);
    sub_140845d40(((struct s_140845d40_0 *)(a1->f0x0_64 + 4312)), a1->f0x8_64, a1->f0x10_64);
    sub_140845db0(((struct s_140845cf0_0 *)(v2)));
    sub_140845ce0(v1->f0x1944_32, local_30, local_38);
    sub_140846130(a1, ((struct s_1401c3760_2 *)(a2->f0x8_64)), local_30, local_38);
    sub_140845cf0(((struct s_140845cf0_0 *)(v2))); return;
}

void sub_140845ce0(uint32_t a1, void *a2, void *a3)
{
    *(uint64_u *)a2 = 0;
    *(uint64_u *)a3 = a1;
    return;
}

void sub_140845cf0(struct s_140845cf0_0 *a1)
{
    a1->f0x10_64 = a1->f0x4_32;
    a1->f0x4_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 24))); return;
}

void sub_140845d10(void *a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(((char *)(a1)) + 24)));
    memset(((char *)(a1)) + 56, 0, 8192); return;
}

void sub_140845d40(struct s_140845d40_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_140845d40_32 *v1;
    void *v2, *v3;

    v1 = (struct s_140845d40_32 *)a1->f0x30_64;
    while (v1 != NULL) {
        v2 = (void *)a1->f0x0_64;
        v3 = ((char *)((void *)v1)) + v1->f0x20_64;
        sub_144f50610(v2, v3, ((uint64_t)(((char *)(v3)) + (v1->f0x8_64 & 0xfffffffffffffffc))), a2, a3, 0);
        v1 = (struct s_140845d40_32 *)v1->f0x0_64;
    }
    return;
}

void sub_140845db0(struct s_140845db0_0 *a1)
{
    void *v1, *v3, *v4, *v5;
    uint64_t v2;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    sub_1453f6cb0(v1, ((char *)(v1)) + (v2 << 3), v2);
    v3 = (void *)a1->f0x8_64;
    v4 = ((char *)(v3)) + ((uint64_t)a1->f0x4_32 << 3);
    v5 = (void *)sub_1453f6c60(v3, v4);
    if (__builtin_expect(!!(v5 != v4), 0)) {
        memmove(v5, v4, ((uint64_t)a1->f0x4_32 << 3) + a1->f0x8_64 - (uint64_t)v4);
        a1->f0x4_32 = a1->f0x4_32 - (uint32_t)(((uint64_t)v4 - (uint64_t)v5) >> 3);
    }
    return;
}

void sub_140845e20(struct s_140845e20_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint32_t a5)
{
    int32_t v1, v9, v10, v16, v17, v25, v26;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v11, *v13, *v14, *v15, *v18, *v21, *v23, *v24;
    uint64_t v3, v12, v20, v22;
    int32_t v19;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_60 = (uint64_t)a4;
    local_50 = a3;
    local_58 = a2;
    v1 = a1->f0x39b8_32;
    v2 = (void *)a1->f0x39c0_64;
    local_64 = a5;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b14;
            v4 = ((char *)(v4)) + 40;
        }
    }
    if (__builtin_expect(!!((uint32_t)v3 != v1), 1)) {
        v5 = ((char *)((void *)a1)) + 6104;
        v6 = *(ptr_u *)(((char *)(v2)) + (uint64_t)(uint32_t)v3 * 40);
        for (;;) {
            v7 = ((char *)(v2)) + (uint64_t)(uint32_t)v3 * 40;
            v8 = ((char *)(v7)) + 8;
            sub_144f50610(a1, v6, *(uint64_u *)v8, local_58, local_50, *(uint8_t *)(((char *)(v7)) + 32));
            if (local_64 == 1 || a1->f0xc8_8 == 1) {
                sub_143e1e060(((struct s_143e1e060_0 *)(v5)), v6, *(uint64_u *)v8, ((struct s_1401c3760_2 *)(local_60)));
            }
            for (;;) {
                v9 = (uint32_t)v3 + 1;
                if (v9 >= v1) {
                    if (v9 == v1) goto L_b14;
                    v3 = v9;
                } else {
                    v6 = *(ptr_u *)(((char *)(v2)) + (uint64_t)v9 * 40);
                    if (v6 != NULL) break;
                    v3 = v9;
                }
            }
            v3 = v9;
        }
    }
L_b14:
    if (a1->f0x39ac_32 != 0) {
        v10 = a1->f0x39a8_32;
        v11 = (void *)a1->f0x39b0_64;
        if (__builtin_expect(!!(v10 == 0), 0)) {
            v12 = 0;
        } else {
            v13 = v11;
            v12 = 0;
            while (*(uint64_u *)v13 == 0) {
                v12 = v12 + 1;
                if (v10 == v12) goto L_b27;
                v13 = ((char *)(v13)) + 40;
            }
        }
        if (__builtin_expect(!!((uint32_t)v12 != v10), 1)) {
            v14 = *(ptr_u *)(((char *)(v11)) + (uint64_t)(uint32_t)v12 * 40);
            for (;;) {
                v15 = ((char *)(v11)) + (uint64_t)(uint32_t)v12 * 40;
                local_48 = *(uint64_u *)(((char *)(v15)) + 16);
                sub_143e1e3a0(a1, v14, ((void *)(*(uint64_u *)(((char *)(v15)) + 8))), &local_48, local_60, local_64);
                for (;;) {
                    v16 = (uint32_t)v12 + 1;
                    if (v16 >= v10) {
                        if (v16 == v10) goto L_b27;
                        v12 = v16;
                    } else {
                        v14 = *(ptr_u *)(((char *)(v11)) + (uint64_t)v16 * 40);
                        if (v14 != NULL) break;
                        v12 = v16;
                    }
                }
                v12 = v16;
            }
        }
    }
L_b27:
    v17 = *(uint32_u *)&g_1498c41a0;
    v18 = ((char *)((void *)a1)) + 6104;
    v19 = 0;
    while (v17 != (uint32_t)v19) {
        v20 = (int64_t)v19 * 288;
        v21 = ((char *)((void *)g_1498c1eb0)) + v20;
        if (*(uint8_t *)v21 != 1) goto continue_b38;
        v22 = *(uint64_u *)(g_1498c1da0 + v20);
        v23 = *(ptr_u *)(g_1498c1da8 + v20);
        if (((v23 != NULL) & (v22 != 0)) != 1) goto continue_b38;
        sub_144f50610(a1, v23, v22, local_58, local_50, 0);
        if (local_64 == 1 || a1->f0xc8_8 != 0) {
            sub_143e1e060(((struct s_143e1e060_0 *)(v18)), v23, v22, ((struct s_1401c3760_2 *)(local_60)));
            v24 = ((char *)((void *)&g_1498c1db0)) + v20;
            sub_144f50610(a1, v24, ((uint64_t)(v21)), local_58, local_50, 0);
            if (__builtin_expect(!!(local_64 == 1), 0)) {
                sub_143e1e060(((struct s_143e1e060_0 *)(v18)), v24, ((uint64_t)(v21)), ((struct s_1401c3760_2 *)(local_60)));
                goto continue_b38;
            }
        } else {
            v24 = ((char *)((void *)&g_1498c1db0)) + v20;
            sub_144f50610(a1, v24, ((uint64_t)(v21)), local_58, local_50, 0);
        }
        if (a1->f0xc8_8 == 1) {
            sub_143e1e060(((struct s_143e1e060_0 *)(v18)), v24, ((uint64_t)(v21)), ((struct s_1401c3760_2 *)(local_60)));
        }
    continue_b38:
        v25 = v19 + 1;
        v19 = v25;
    }
    v26 = local_64;
    sub_143e1ef60(((struct s_143e1ef60_0 *)(((char *)((void *)a1)) + 5512)), v26, ((struct s_1401c3760_2 *)(local_60)));
    if (__builtin_expect(!!(v26 != 0 || a1->f0xc8_8 != 0), 1)) {
        return;
    }
    sub_143e1f540(((struct s_143e1e060_0 *)(((char *)((void *)a1)) + 6104)), ((struct s_1401c3760_2 *)(local_60))); return;
}

void sub_140846130(struct s_140846130_0 *a1, struct s_140846130_1 *a2, void *a3, void *a4)
{
    int64_t v1, v2;
    struct s_140846130_33 *v3, *v11, *v17, *v31;
    void *v4, *v7, *v8, *v9, *v15, *v36, *v38;
    struct s_140846130_34 *v5, *v39;
    uint64_t v6, v10, v13, v14, v16, v18, v19, v21, v22, v23, v24, v25, v26, v27, v29, v30, v32, v33;
    uint32_t v12, v28, v34, v35;
    struct s_140846130_36 *v20;
    bool v37;
    struct s_140846130_35 *v40;

    v1 = *(uint64_u *)a3;
    v2 = *(uint64_u *)a4;
    if (v1 == v2) {
        return;
    }
    v3 = (struct s_140846130_33 *)a1->f0x8_64;
    v4 = *(ptr_u *)(a1->f0x0_64 + 6472);
    v5 = (struct s_140846130_34 *)a1->f0xb0_64;
    for (;;) {
        if (v5 == NULL) break;
        sub_145385b80(((struct s_145385b80_0 *)(a1->f0x0_64)), ((struct s_140846130_35 *)(v5->f0x10_64)), v5->f0x18_64, 1);
        v5 = (struct s_140846130_34 *)v5->f0x0_64;
    }
    if (__builtin_expect(!!(v1 >= v2), 0)) {
        v6 = 0;
    } else {
        v7 = ((char *)(v4)) + (v1 << 3);
        v8 = ((char *)(v4)) + (v2 << 3);
        v9 = v7;
        v10 = 0;
        v11 = v3;
        v12 = 0;
        do {
            v13 = *(uint64_u *)v9;
            if (v13 != v10) {
                if (v13 >= (uint64_t)v11) {
                    v14 = v13 - a1->f0x8_64;
                    v15 = (void *)a1->f0x20_64;
                    v16 = ((v14 >> 12) & 0xffffffff) << 3;
                    v17 = ((struct s_140846130_33 *)(*(ptr_u *)(((char *)(v15)) + v16)));
                    if (__builtin_expect(!!(v17 == NULL || (uint64_t)v17 > v13), 0)) {
                        if (__builtin_expect(!!((uint32_t)(v14 >> 12) != 0), 0)) {
                            v18 = v16 - 8;
                            do {
                                v17 = ((struct s_140846130_33 *)(*(ptr_u *)(((char *)(v15)) + v18)));
                                if (((v17 != NULL) & ((uint64_t)v17 <= v13)) != 0) break;
                                v18 = v18 - 8;
                            } while (v18 != -8);
                        }
                        v17 = (struct s_140846130_33 *)(v17 == NULL ? (uint64_t)v3 : ((uint64_t)v17 > v13 ? (uint64_t)v3 : (uint64_t)v17));
                    }
                    v11 = (uint64_t)v17 < (uint64_t)v11 ? v11 : v17;
                    do {
                        v19 = v11->f0x0_64;
                        if (v19 == 0) {
                            v11 = (struct s_140846130_33 *)(((uint64_t)v11 + 15) & 0xfffffffffffffff8);
                        } else {
                            v20 = (struct s_140846130_36 *)(v19 & 0xfffffffffffffff8);
                            if (((uint8_t)v19 & 1) != 0) {
                                v20 = (struct s_140846130_36 *)v20->f0x0_64;
                            }
                            v21 = v20->f0x8_64;
                            v22 = (uint32_t)v21 & 7;
                            switch (v22) {
                            case 0:
                                v23 = v22 + 8;
                                break;
                            case 1:
                                v24 = (v21 >> 3) & 0xfffffffffffffff;
                                v23 = v24 + 8;
                                break;
                            case 2:
                                v25 = v21 & 0x7ffffffffffffff8;
                                v23 = v25 + 8;
                                break;
                            case 3:
                                v26 = (uint32_t)v21 & 0xff8;
                                v23 = v26 + 8;
                                break;
                            case 4:
                                v27 = (uint32_t)v21 & 0xfff8;
                                v23 = v27 + 8;
                                break;
                            case 5:
                                v28 = ((uint32_t)v21 >> 3) & 0x1ff;
                                if (v28 == 0) {
                                    v23 = v11->f0xc_32 * (uint64_t)v11->f0x10_32 + 40;
                                } else {
                                    v23 = ((uint64_t)v28 << 3) + 24;
                                }
                                break;
                            case 6:
                                v29 = v21 >> 3;
                                v23 = v29 + 8;
                                break;
                            case 7:
                                v30 = sub_143e0a790(v21);
                                v23 = v30 + 8;
                                break;
                            default:
                                __unreachable();
                            }
                            v31 = ((struct s_140846130_33 *)(((char *)((void *)v11)) + ((v23 + 7) & 0xfffffffffffffff8)));
                            if (v13 >= (uint64_t)v11) {
                                v32 = v11->f0x0_64;
                                if (v32 != (uint64_t)&g_1498c1c78 && v13 < (uint64_t)v31) {
                                    if (((uint8_t)v32 & 2) != 0) {
                                        v10 = v13;
                                        v11 = v31;
                                        goto continue_b49;
                                    }
                                    v33 = *(uint64_u *)((v32 & 0xfffffffffffffff8) + 8);
                                    v34 = (uint32_t)v33 & 7;
                                    if (v34 != 5) {
                                        v35 = v34;
                                    } else {
                                        if (((uint32_t)v33 & 0xff8) != 0 || (v11->f0x14_8 & 1) != 0) goto L_b45;
                                        v35 = (uint32_t)v11->f0x18_64 & 7;
                                    }
                                    if (v35 != 1) {
                                    L_b45:
                                        v36 = (void *)a2->f0x8_64;
                                        v37 = v36 == NULL;
                                        if (!v37) {
                                            v38 = (void *)a2->f0x0_64;
                                            if ((uint64_t)v38 != (uint64_t)v36 + 2048) goto L_b47;
                                        }
                                        if (v37) {
                                            sub_145086330(a2);
                                            v38 = (void *)a2->f0x0_64;
                                        } else {
                                            *(uint64_u *)v36 = 127;
                                            sub_145086330(a2);
                                            v38 = (void *)a2->f0x0_64;
                                        }
                                    L_b47:
                                        a2->f0x0_64 = (uint64_t)v38 + 16;
                                        *(ptr_u *)v38 = v11;
                                        *(uint64_u *)(((char *)(v38)) + 8) = v33;
                                        v32 = v11->f0x0_64;
                                    }
                                    v11->f0x0_64 = v32 | 6;
                                    *(ptr_u *)(((char *)(v7)) + ((uint64_t)v12 << 3)) = v11;
                                    v10 = v13;
                                    v11 = v31;
                                    v12 = v12 + 1;
                                    goto continue_b49;
                                }
                            }
                            v11 = v31;
                        }
                    } while ((uint64_t)v11 <= v13);
                    v10 = v13;
                }
            }
        continue_b49:
            v9 = ((char *)(v9)) + 8;
        } while ((uint64_t)v9 < (uint64_t)v8);
        v6 = v12;
    }
    *(uint64_u *)a4 = v6 + *(uint64_u *)a3;
    v39 = (struct s_140846130_34 *)a1->f0xb0_64;
    if (v39 == NULL) {
        return;
    }
    do {
        v40 = (struct s_140846130_35 *)v39->f0x10_64;
        if (v40->f0x0_64 == (uint64_t)&g_1498c1c78) {
            *(v256_u *)v40 = v256(0, 0, 0, 0);
            v40->f0x20_64 = 0;
        }
        v39 = (struct s_140846130_34 *)v39->f0x0_64;
    } while (v39 != NULL);
    return;
}

void sub_140846470(struct s_140846470_0 *a1)
{
    int16_t v1;
    uint64_t v2, v4;
    struct s_140846470_32 *v3;
    uint8_t local_28[8];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147f56698)));
    if (a1 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698))); return;
    }
    v1 = a1->f0x92_16;
    if (v1 < 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698))); return;
    }
    v2 = ((uint64_t)(sub_140846520(((struct s_14006bfa0_0 *)(a1->f0x20_64)), a1->f0x9c_32)));
    if (*(uint64_u *)(*(uint64_u *)v2 + 56) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698))); return;
    }
    v3 = (struct s_140846470_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = v3->f0x60_64;
    }
    sub_140b381d0(((struct s_140950df0_0 *)(local_28)), ((struct s_1403303f0_32 *)(sub_1404a90c0(a1->f0x9c_32))), v4);
    sub_1453f71f0(((struct s_1453f71f0_0 *)(sub_144d9d700(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v2 + 56) + 272) + 144))), (uint32_t)v1))), ((struct s_1400554e0_0 *)(local_28)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f56698))); return;
}

void *sub_140846520(struct s_143775340_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_140846540(a1, a2);
    return (void *)(((uint64_t)(uint32_t)v1 << 6) + *(uint64_u *)&g_148d7a9f8);
}

int32_t sub_140846540(struct s_143775340_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t local_1c;

    sub_1408465a0(a2, &local_1c);
    v1 = (void *)sub_140846580(a2);
    return sub_1408465d0(a1, v1, local_1c);
}

void *sub_140846580(uint32_t a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144db6340(a1)));
    return (void *)(v1 != 0 ? v1 + 248 : v1);
}

void sub_1408465a0(uint32_t a1, void *a2)
{
    struct s_1408465a0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1408465a0_32 *)sub_144db6340(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x140_32;
    }
    *(uint32_u *)a2 = v2;
    return;
}

int32_t sub_1408465d0(struct s_143775340_0 *a1, void *a2, uint32_t a3)
{
    int32_t v1, v4, v6, v7, v10, v12, v13, v14, v15, v16;
    uint64_t v2;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    uint64_t local_18;

    sub_143775340(a1, &local_18, a3, a2);
    v1 = *(uint32_u *)&g_147f566b8;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v3 = *(ptr_u *)&g_147f566c0;
    v2 = local_18;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = (uint32_t)v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(((char *)(v11)) + (v13 << 4)) != v2) goto continue_140846657;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return 0xffffffff;
                }
                return (int32_t)*(int16_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
            continue_140846657:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v16 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    return v16;
}

void sub_1408466a0(struct s_1408466a0_0 *a1, struct s_140846be0_0 *a2, uint8_t a3)
{
    uint32_t v1, v2, v13;
    struct s_1408466a0_32 *v3;
    uint128_t v4, v5, v6;
    struct s_1408466a0_34 *v7;
    uint64_t v8, v9, v17, v18;
    struct s_1408466a0_33 *v10;
    struct s_1453f7240_0 *v11;
    void *v12, *v14;
    struct s_1408466a0_35 *v15;
    struct s_140846be0_1 *v16;
    uint8_t local_242;
    uint8_t local_241[1];
    uint64_t local_240;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[32];
    uint8_t local_1f8[32];
    uint8_t local_1d8[16];
    uint8_t local_1c8[392];

    local_242 = 0;
    v1 = a1->f0x9c_32;
    v2 = 2 - (uint32_t)(a3 == 0);
    v3 = (struct s_1408466a0_32 *)sub_1408469d0(v1);
    local_240 = (uint64_t)v3;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        local_228 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_228, local_1d8);
        local_238 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_238, local_218);
        v4 = v_fsub32x4(*(uint128_t *)local_1d8, *(uint128_u *)local_218);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 4.0f)), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_144f474e0(v1, 0) == 0), 1)) {
                if (v3->f0x30_8 != 3) goto L_b1;
                if ((uint8_t)sub_140330a40(a1, v3) == 0) goto L_b1;
            }
            v7 = (struct s_1408466a0_34 *)sub_140846bb0(3, v2);
            if (v7->f0x8_32 != 0) {
                v9 = 0;
                v8 = 0;
                do {
                    sub_140846be0(a2, v3, ((struct s_14021d280_33 *)(v7->f0x0_64 + v8)), 1, 1, 0);
                    v9 = v9 + 1;
                    v8 = v8 + 40;
                } while (v9 < v7->f0x8_32);
            }
            sub_140846be0(a2, v3, ((struct s_14021d280_33 *)(&g_149099958)), 1, 1, 0);
            local_242 = 1;
        }
    }
L_b1:
    v10 = ((struct s_14060e130_33 *)(*(ptr_u *)&g_14a9ec5b0));
    *(ptr_u *)&local_1d8[8] = local_1c8;
    *(uint64_u *)local_1d8 = 48;
    v11 = (struct s_1453f7240_0 *)v10->f0x8_64;
    *(ptr_u *)local_218 = &local_242;
    *(ptr_u *)&local_218[8] = &local_240;
    *(ptr_u *)&local_218[16] = local_241;
    *(ptr_u *)&local_218[24] = a1;
    *(ptr_u *)local_1f8 = local_218;
    *(ptr_u *)&local_1f8[8] = (void *)sub_140846ae0;
    *(ptr_u *)&local_1f8[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_1f8[24] = (void *)sub_140004380;
    sub_140846950(v11, a1, ((struct s_140003fc0_0 *)(local_1d8)), local_1f8);
    v12 = *(ptr_u *)&local_1d8[8];
    v13 = *(uint32_u *)&local_1d8[4];
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v14 = ((char *)(v12)) + ((uint64_t)v13 << 3);
        v15 = (struct s_1408466a0_35 *)sub_140846bb0(3, v2);
        do {
            v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)v12));
            if (v15->f0x8_32 == 0) goto continue_b16;
            v17 = 0;
            v18 = 0;
            do {
                sub_140846be0(a2, v16, ((struct s_14021d280_33 *)(v15->f0x0_64 + v17)), 1, 1, 0);
                v18 = v18 + 1;
                v17 = v17 + 40;
            } while (v18 < v15->f0x8_32);
        continue_b16:
            sub_140846be0(a2, v16, ((struct s_14021d280_33 *)(&g_149099958)), 1, 1, 0);
            v12 = ((char *)(v12)) + 8;
        } while (v12 != v14);
        v12 = *(ptr_u *)&local_1d8[8];
    }
    *(uint32_u *)&local_1d8[4] = 0;
    if (__builtin_expect(!!((void *)local_1c8 != v12 && v12 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    return;
}

void sub_140846950(struct s_1453f7240_0 *a1, void *a2, struct s_140846a50_2 *a3, void *a4)
{
    void *v1;
    struct s_140846950_33 *v2;
    uint8_t local_48[32];

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_140846950_33 *)sub_1453f7240(a1, ((uint64_t)(a2)));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        *(v256_u *)local_48 = *(v256_u *)a4;
        sub_140846a50(((void *)(v2->f0x50_64)), v2->f0x58_16, a3, ((struct s_140007b80_0 *)(local_48)));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void *sub_1408469d0(uint32_t a1)
{
    struct s_1408469d0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1408469d0_33 *v4;

    v1 = (struct s_1408469d0_32 *)sub_144eda700(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0xfb0_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (void *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

void sub_140846a50(void *a1, uint16_t a2, struct s_140846a50_2 *a3, struct s_140846a50_3 *a4)
{
    uint64_t v1, v2, v4, v5, v6, v7;
    struct s_140846a50_32 *v3;
    uint32_t v8;
    void *v9;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    for (;;) {
        if (a3->f0x4_32 == a3->f0x0_32) break;
        v3 = ((struct s_140007210_32 *)(*(ptr_u *)(((char *)(a1)) + v2)));
        if (v3 != NULL) {
            v4 = v3->f0x8_64;
            if (v4 != 0) {
                v5 = a4->f0x0_64;
                v6 = a4->f0x8_64;
                if (v5 == 0) {
                    v7 = ((fn_t)v6)(v4);
                } else {
                    v7 = ((fn_t)v6)(v5, v4);
                }
                if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
                    v9 = (void *)a3->f0x8_64;
                    v8 = a3->f0x4_32;
                    a3->f0x4_32 = v8 + 1;
                    *(uint64_u *)(((char *)(v9)) + ((uint64_t)v8 << 3)) = v4;
                }
            }
        }
        v2 = v2 + 8;
        if (v1 == v2) break;
    }
    return;
}

int8_t sub_140846ae0(struct s_140846ae0_0 *a1, struct s_140846ae0_1 *a2)
{
    struct s_140846ae0_32 *v1;
    uint128_t v2, v3, v4;
    uint64_t v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (*(uint8_t *)a1->f0x0_64 == 1 && *(uint64_u *)a1->f0x8_64 == (uint64_t)a2) {
        return 0;
    }
    v1 = (struct s_140846ae0_32 *)a1->f0x18_64;
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v2 = v_fsub32x4(local_38, local_48);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 4.0f), 1)) {
        return 0;
    }
    v5 = sub_144f474e0(a2->f0x9c_32, 0);
    if ((uint8_t)v5 == 0) {
        if (v1->f0x30_8 != 3) {
            return 0;
        }
        v5 = sub_140330a40(a2, ((struct s_1400016d0_33 *)(v1)));
        if ((uint8_t)v5 == 0) {
            return 0;
        }
    }
    return 1;
}

void *sub_140846bb0(uint64_t a1, uint32_t a2)
{
    return ((char *)((void *)g_1465c34f0)) + ((uint32_t)(uint8_t)((a2 < 2 ? a2 : 2) + (uint32_t)(a1 * 3)) << 4);
}

uint64_t sub_140846be0(struct s_140846be0_0 *a1, struct s_140846be0_1 *a2, struct s_140846be0_2 *a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v9, *v14, *v20, *v22, *v25, *v27, *v30, *v34, *v46, *v52, *v55;
    uint8_t v2, v4, v11, v35, v36, v37, v38, v39, v40, v41;
    struct s_140846be0_32 *v3;
    struct s_140846be0_33 *v5;
    uint32_t v6, v7, v13, v19, v21, v23, v26, v31, v44, v45, v49, v51, v54;
    struct class_1463d1380 *v8;
    struct s_142ba5a90_0 *v10;
    struct s_140846be0_35 *v12;
    uint64_t v15, v16, v18, v24, v28, v29, v32, v33, v47, v48, v50, v53, v56, v57;
    struct class_1463d1380 *v17;
    struct s_140846be0_36 *v42;
    struct s_142ba42e0_0 *v43;
    uint8_t local_3a8[256];
    uint8_t local_2a8[128];
    uint8_t local_228[384];
    uint8_t local_a8[17];
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint8_t local_70[20];
    uint8_t local_58[16];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = (void *)VCALL(a2, 36)(a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a95df40 + 192);
    if (__builtin_expect(!!(v2 == 255), 0)) {
        return v2;
    }
    v3 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 16)));
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    if (v3->f0x9c_32 == 0) {
        v4 = a2->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
        sub_1404f9e50(v1, v7);
    }
    __chkstk();
    v8 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    *(ptr_u *)&local_58[8] = local_228;
    *(uint32_u *)local_58 = 96;
    *(uint128_t *)local_58 = 0;
    v1 = (void *)v8->vt->vf31(v8, local_58, a2, a3);
    if (*(uint32_u *)&local_58[4] == 0) {
        return (uint64_t)v1;
    }
    v9 = ((char *)((void *)a1)) + ((uint32_t)(a4 ^ 1) << 6) + 296;
    sub_140004b40(((struct s_140004b40_0 *)(v9)));
    v10 = (struct s_142ba5a90_0 *)sub_142bd2960(((struct s_14292d220_33 *)(a1)), a2, a4);
    v11 = a2->f0x30_8;
    v12 = ((struct s_14003d350_38 *)(*(ptr_u *)*(uint64_u *)(a1->f0xc0_64 + 8)));
    if (((v11 == 3) & ((void *)v12 != a2)) != 1) {
        if (v11 == 2) {
            *(ptr_u *)&local_80[8] = local_70;
            *(uint64_u *)local_80 = 3;
            v13 = a3->f0x4_32;
            if (v13 != 0) {
                v15 = (uint64_t)v13 << 2;
                v14 = (void *)a3->f0x8_64;
                if (v13 < 4) {
                    v16 = (uint64_t)local_70;
                } else {
                    v16 = sub_144d9c140(4, v15);
                    if (__builtin_expect(!!(v16 == 0), 0)) {
                        v16 = (uint64_t)local_70;
                    }
                    *(uint64_u *)&local_80[8] = v16;
                    *(uint32_u *)local_80 = v13;
                }
                memcpy(((void *)(v16)), v14, v15);
                *(uint32_u *)&local_80[4] = v13;
            }
            *(uint32_u *)&local_70[16] = a3->f0x20_32;
            sub_14115bb90(((struct s_14115bab0_0 *)(local_80)), 0xf4fd0741);
            __chkstk();
            v17 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
            *(ptr_u *)&local_90[8] = local_2a8;
            *(uint64_u *)local_90 = 32;
            v17->vt->vf31(v17, local_90, a2, local_80);
            if (*(uint32_u *)&local_58[4] != 0) {
                v18 = 0;
                do {
                    v19 = *(uint32_u *)&local_90[4];
                    v20 = *(ptr_u *)&local_58[8];
                    if (v19 == 0) {
                        v21 = 9;
                    } else {
                        v22 = *(ptr_u *)&local_90[8];
                        v23 = *(uint32_u *)(((char *)(v20)) + (v18 << 2));
                        v24 = 0;
                        while (v23 != *(uint32_u *)(((char *)(v22)) + (v24 << 2))) {
                            v24 = v24 + 1;
                            if (v19 == v24) {
                                v21 = 9;
                                goto L_b42;
                            }
                        }
                        v21 = 10;
                    }
                L_b42:
                    v25 = ((char *)(v20)) + (v18 << 2);
                    sub_142ba5a90(v10, ((struct s_1400155c0_1 *)(local_a8)), v25);
                    v26 = *(uint32_u *)&local_a8[12];
                    v27 = *(ptr_u *)local_a8;
                    v29 = v26 >> 4;
                    v28 = v26 & 0xf;
                    if (__builtin_expect(!!(*(uint8_t *)&local_a8[16] == 1), 1)) {
                        *(uint32_u *)(((char *)(v27)) + v29 * 144 + (v28 << 3) + 16) = *(uint32_u *)v25;
                    }
                    v18 = v18 + 1;
                    *(uint32_u *)(((char *)(v27)) + v29 * 144 + (v28 << 3) + 20) = v21;
                } while (v18 < *(uint32_u *)&local_58[4]);
            }
            *(uint32_u *)&local_80[4] = 0;
            v30 = *(ptr_u *)&local_80[8];
            if (((v30 == NULL) | ((void *)local_70 == v30)) != 0) {
                v1 = (void *)sub_144d9dab0(((struct s_140004b40_0 *)(v9)));
                return (uint64_t)v1;
            }
            sub_144d9c130(((uint64_t)(v30)));
            v1 = (void *)sub_144d9dab0(((struct s_140004b40_0 *)(v9)));
            return (uint64_t)v1;
        }
        v31 = a6 != 0 ? (uint32_t)11 : 17;
    } else if (v12->f0x30_8 != 3) {
        v31 = a6 != 0 ? (uint32_t)11 : 17;
    } else if (a5 != 0) {
        v31 = 14;
    } else {
        v32 = sub_144d9fa40(a2->f0x9c_32);
        if (v32 == 0) {
            v31 = 13;
        } else {
            v33 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
            v34 = (void *)(v32 + v33);
            v35 = *(uint8_t *)(((char *)(v34)) + 24);
            if (v35 != 30) {
                v36 = v35;
            } else {
                v37 = *(uint8_t *)(((char *)(v34)) + 25);
                if (v37 != 30) {
                    v36 = v37;
                } else {
                    v38 = *(uint8_t *)(((char *)(v34)) + 26);
                    if (v38 != 30) {
                        v36 = v38;
                    } else {
                        v39 = *(uint8_t *)(((char *)(v34)) + 27);
                        if (v39 != 30) {
                            v36 = v39;
                        } else {
                            v40 = *(uint8_t *)(((char *)(v34)) + 28);
                            if (v40 != 30) {
                                v36 = v40;
                            } else {
                                v41 = *(uint8_t *)(((char *)(v34)) + 29);
                                if (v41 == 30) {
                                    v31 = 13;
                                    goto L_b48;
                                }
                                v36 = v41;
                            }
                        }
                    }
                }
            }
            v42 = ((struct s_140846be0_36 *)(*(ptr_u *)(v32 + ((uint64_t)v36 << 3) + 160)));
            if (v42 == NULL) {
                v31 = 13;
            } else {
                v43 = (struct s_142ba42e0_0 *)v42->f0xd8_64;
                if (v43 == NULL) {
                    v31 = 13;
                } else {
                    __chkstk();
                    v44 = *(uint32_u *)&local_58[4];
                    *(ptr_u *)&local_80[8] = local_3a8;
                    *(uint32_u *)local_80 = 96;
                    if (v44 == 0) {
                        v45 = 0;
                    } else {
                        v46 = *(ptr_u *)&local_58[8];
                        v47 = 0;
                        v48 = 1;
                        v45 = 0;
                        do {
                            v49 = *(uint32_u *)(((char *)(v46)) + (v47 << 2));
                            if (v49 == 0) goto continue_b26;
                            v50 = v48;
                            while (v50 < v44) {
                                if (v49 == *(uint32_u *)(((char *)(v46)) + (v50 << 2))) goto continue_b26;
                                v50 = v50 + 1;
                            }
                            *(uint32_u *)(local_3a8 + ((uint64_t)v45 << 2)) = v49;
                            v45 = v45 + 1;
                        continue_b26:
                            v47 = v47 + 1;
                            v48 = v48 + 1;
                        } while (v47 < v44);
                    }
                    *(uint32_u *)&local_80[4] = v45;
                    sub_142ba42e0(v43, a3, ((struct s_1400095e0_32 *)(local_80)));
                    v31 = 13;
                }
            }
        }
    }
L_b48:
    v51 = *(uint32_u *)&local_58[4];
    if (v51 != 0) {
        v52 = *(ptr_u *)&local_58[8];
        v53 = (uint64_t)v51 << 2;
        do {
            sub_142ba5a90(v10, ((struct s_1400155c0_1 *)(local_80)), v52);
            v54 = *(uint32_u *)&local_80[12];
            v55 = *(ptr_u *)local_80;
            v56 = v54 & 0xf;
            v57 = v54 >> 4;
            if (*(uint8_t *)local_70 == 1) {
                *(uint32_u *)(((char *)(v55)) + v57 * 144 + (v56 << 3) + 16) = *(uint32_u *)v52;
            }
            *(uint32_u *)(((char *)(v55)) + v57 * 144 + (v56 << 3) + 20) = v31;
            v52 = ((char *)(v52)) + 4;
            v53 = v53 - 4;
        } while (v53 != 0);
    }
    v1 = (void *)sub_144d9dab0(((struct s_140004b40_0 *)(v9)));
    return (uint64_t)v1;
}

void sub_1408470f0(struct s_1408470f0_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21;
    void *v5, *v13;
    uint8_t local_78[48];

    v1 = sub_1453ed040(a1->f0x394_32);
    sub_144fde390(a1, local_78, (uint8_t)v1);
    v2 = *(uint128_t *)local_78;
    v3 = *(uint32_u *)&local_78[12];
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = (void *)a1->f0x3a0_64;
    v6 = v_fadd32x4(v2, v2);
    v7 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v11 = v_fmuladd32x4(v_fneg32x4(v4), v10, v_fmul32x4(v7, v6));
    v12 = v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_shuffle32x4(v_fmuladd32x4(v8, v6, v_fmul32x4(v9, v4)), v11, 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_78[32]);
    v13 = *(ptr_u *)&g_149aae578;
    v14 = VCALL(v5, 23)(v5, v6, v4, v11);
    v15 = sub_14528ef00(v13, a1->f0x368_32, v14);
    if (a4 != 0) {
        v16 = *(uint128_t *)a3;
        v17 = (uint32_t)v15;
        v12 = v_fmuladd32x4(v_fsub32x4(v12, v16), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v16);
    }
    v18 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v20), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v12), u128(0x3f800000, 0x0));
    return;
}

uint128_t class_1463cbeb0::vf23()
{
    float v1;

    v1 = this->f0x34_f32;
    if (0.0f >= v1) {
        return 0x3f800000;
    }
    return this->vt->vf38(this, 0.0, this->f0x30_32, v1);
}

uint64_t sub_140847270(struct s_140847270_0 *a1, void *a2)
{
    struct s_145348760_2 *v1;
    float v2, v13;
    uint32_t v3, v7, v8;
    uint8_t v4, v9, v12;
    struct s_140847270_33 *v5;
    struct s_140847270_34 *v6;
    uint128_t v10;
    struct s_1453486d0_0 *v11;
    bool v14;
    uint8_t local_c8[56];

    v1 = (struct s_145348760_2 *)sub_140847500();
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 0)) {
        return (uint64_t)v1;
    }
    if (*(int32_u *)&g_149c37724 < 0) {
        v2 = 0.0f;
    } else {
        v2 = *(float_u *)(*(uint64_u *)&g_149c350b8 + 52);
    }
    v1 = (struct s_145348760_2 *)sub_1405b8590(*(uint32_u *)&g_149c374e0);
    if (a2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = *(uint32_u *)&g_149c3773c;
    v4 = (v3 >> 10) & 1;
    do {
        v5 = (struct s_140847270_33 *)sub_1408474e0(a2);
        a2 = (void *)v5->f0x88_64;
        v6 = (struct s_140847270_34 *)VCALL(v5, 2)(v5);
        if ((uint8_t)(uint64_t)v6 == 0) continue;
        v6 = (struct s_140847270_34 *)sub_14523d840(((struct s_140302130_0 *)(v5->f0x108_64)), ((struct s_1400854e0_0 *)(v5->f0x110_64)));
        if ((uint8_t)(uint64_t)v6 == 0) continue;
        v6 = (struct s_140847270_34 *)((uint64_t)(uint32_t)sub_144edb0d0(((struct s_1405b7c30_0 *)(&g_149c34f90)), v5, *(uint32_u *)(*(uint64_u *)&g_149c37770 + ((uint64_t)v5->f0x90_16 << 2))) << 4);
        if (*(uint8_t *)(((char *)((void *)v6)) + *(uint64_u *)&g_149c3a908 + 12) != 1) continue;
        v7 = *(uint32_u *)&g_149c377a4;
        sub_1453485c0(((struct s_1453485c0_0 *)(local_c8)), ((struct s_1405b7c30_0 *)(&g_149c34f90)), v5);
        v8 = a1->f0x8_32;
        v9 = (uint8_t)v3 >> 7;
        if (__builtin_expect(!!((uint32_t)sub_145348500(v8, v7, v4, v9) != -1), 0)) {
            v8 = v7;
        }
        *(uint32_u *)&local_c8[52] = v8;
        v10 = sub_145348760(((struct s_1405b7c30_0 *)(&g_149c34f90)), ((struct s_1436a45d0_32 *)(local_c8)), v1);
        v6 = (struct s_140847270_34 *)sub_1453484f0();
        if ((uint8_t)(uint64_t)v6 != 0) {
            v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_149c350c8));
            if (v11 != NULL) {
                v6 = (struct s_140847270_34 *)sub_1453486d0(v11, v5->f0x90_32);
                if (__builtin_expect(!!(v6 != NULL), 0)) {
                    v6->f0x4c_32 = v10;
                }
            }
        }
        if (__builtin_expect(!!(a1->f0x4_32 != -1), 0)) {
            v6 = (struct s_140847270_34 *)sub_145348500(v10, a1->f0x8_32, v4, v9);
            if ((uint32_t)(uint64_t)v6 != -1) continue;
        }
        v12 = (int8_t)v3 < 0;
        v6 = (struct s_140847270_34 *)(((uint64_t)v6 & 0xffffffffffffff00) | v12);
        if ((v12 & (0.0f > as_f32((uint32_t)v10))) != 0 || v2 > as_f32((uint32_t)v10)) continue;
        a1->f0x4_32 = v5->f0x90_32;
        a1->f0x8_32 = v10;
        v6 = (struct s_140847270_34 *)sub_145348500(v10, v7, v4, v9);
        if ((uint32_t)(uint64_t)v6 == -1) {
            v13 = as_f32(atomic_cas32((uint64_t)&g_149c377a4, v7, (uint32_t)v10));
            v14 = v7 == as_u32(v13);
            v6 = (struct s_140847270_34 *)(v14 ? (uint64_t)v7 : (uint64_t)as_u32(v13));
        }
    } while (a2 != NULL);
    return (uint64_t)v6;
}

void *sub_1408474e0(void *a1)
{
    return ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   == 2 ? a1 : NULL;
}

int32_t sub_140847500(void)
{
    if (*(int8_t *)&g_149c37724 < 0 || (*(uint8_t *)&g_149c3773c & 1) != 0) {
        return 0;
    }
    return sub_140847540(((struct s_1403497a0_43 *)(sub_144fa1860(*(uint32_u *)(*(uint64_u *)&g_149c35068 + 156)))));
}

int8_t sub_140847540(struct s_140847540_0 *a1)
{
    void *v1, *v2;
    uint32_t v3;
    struct s_140847540_32 *v4;
    uint64_t v5;
    struct s_140847540_35 *v6;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_140847540_32 *)sub_144e59150(v3);
    if ((*(uint8_t *)(*(uint64_u *)(sub_144da10f0(v3) + 1408) + 196) & 4) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1408475f0(((struct s_1400016d0_33 *)(v1))) == 0) {
        return 0;
    }
    v5 = ((uint64_t)(sub_144da6540(*(uint32_u *)v2)));
    if (__builtin_expect(!!(v5 != 0), 0)) {
        if ((uint8_t)sub_140847630((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v5 + 4018), *(uint8_t *)(v5 + 4104)) == 0) {
            return 0;
        }
    }
    if ((v4->f0x2b_8 & 2) == 0) {
        if ((uint8_t)sub_144edb730(a1, 102) == 0) {
            return 0;
        }
    }
    v6 = (struct s_140847540_35 *)sub_140847600(a1->f0x8_64);
    if (__builtin_expect(!!(v6 == NULL || (int8_t)v6->f0x34_8 >= 0), 0)) {
        return 1;
    }
    return 0;
}

int32_t sub_1408475f0(struct s_14077ceb0_1 *a1)
{
    return sub_14077cca0(a1, 2, 0);
}

uint64_t sub_140847600(uint64_t a1)
{
    uint64_t v1;

    v1 = sub_14526f780(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        return ((uint64_t)(sub_140a404f0(0)));
    }
    return ((uint64_t)(sub_145451d80(((void *)(v1)))));
}

int8_t sub_140847630(uint8_t a1, uint8_t a2)
{
    return ~a1 & ((a2 & 8) >> 3);
}

uint64_t class_1461d0fe0::vf7(uint32_t a2)
{
    struct s_140847640_32 *v1;
    uint32_t v2;
    struct s_140847640_33 *v3;
    void *v4;
    uint64_t v5;
    uint8_t local_38[24];

    v1 = ((struct s_140003340_34 *)(*(ptr_u *)sub_144fb5500(((struct class_146306520 *)(this)), a2)));
    v2 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    *(ptr_u *)local_38 = this;
    *(uint32_u *)&local_38[8] = a2;
    *(ptr_u *)&local_38[16] = v1;
    v3 = (struct s_140847640_33 *)sub_1453f74c0(((struct s_1408477a0_0 *)(((char *)((void *)this)) + 0x30e8)), a2, ((struct s_140040120_33 *)(((char *)((void *)v1)) + 112)), ((struct s_1453f74c0_3 *)(local_38)));
    v4 = (void *)this->f0xb0_64;
    v5 = VCALL(v4, 1)(v4, a2, v1);
    if (__builtin_expect(!!(v3 == NULL || v3->f0x2c_8 == 3), 0)) {
        return sub_1404719c0(((void *)(this->f0xb0_64)));
    }
    return v5;
}

int32_t sub_1408476c0(uint64_t a1, uint32_t a2)
{
    return sub_1453f72b0(((struct s_14107bf80_0 *)(*(uint64_u *)&g_14ab7f638)), a2);
}

int32_t sub_1408476d0(uint32_t a1)
{
    struct s_1408476d0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1408476d0_32 *)sub_144fb5500(((struct class_146306520 *)(&g_14a955178)), a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0xc_32;
    }
    return v2;
}

void sub_140847700(struct s_140847700_0 *a1, struct s_140847700_1 *a2)
{
    struct s_140847700_1 *v1, *v2;

    v1 = (struct s_140847700_1 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        a1->f0x0_64 = (uint64_t)a2;
        v1 = a2;
    } else {
        v2 = (struct s_140847700_1 *)v1->f0x20_64;
        a2->f0x20_64 = (uint64_t)v2;
        v2->f0x18_64 = (uint64_t)a2;
    }
    v1->f0x20_64 = (uint64_t)a2;
    a2->f0x18_64 = (uint64_t)v1;
    a1->f0x8_32 = a1->f0x8_32 + 1;
    return;
}

uint64_t sub_140847730(uint64_t a1, uint32_t a2, void *a3)
{
    struct class_1461d1370 *v1;

    v1 = (struct class_1461d1370 *)sub_144e96700(((struct s_141035750_0 *)(&g_147528c78)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1461d1370 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 96, 16);
        if (v1 == NULL) {
            return 0;
        }
    }
    ((struct class_1461d1378 *)((struct class_1461d1378 *)v1))->ctor(a3, ((struct s_140040120_33 *)(((char *)(a3)) + 112)), a2);
    v1->vt = ((struct class_1461d1370_vtbl *)((void *)&g_1461d1370));
    return (uint64_t)v1;
}

void sub_1408477a0(struct s_1408477a0_0 *a1, uint32_t a2)
{
    struct s_1408477a0_32 *v1, *v4, *v25, *v28;
    int32_t v2, v3, v26, v27, v29, v30, v31;
    uint128_t v5, v9;
    uint64_t v6, v11, v15, v16, v18, v20, v21, v24, v32;
    v256_t v7, v8, v10, v13, v14, v17, v19, v22, v23;
    void *v12, *v34;
    struct s_1408477a0_33 *v33;

    v1 = (struct s_1408477a0_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (struct s_1408477a0_32 *)sub_144d9c140(8, (uint64_t)v3 << 4);
    a1->f0x8_64 = (uint64_t)v4;
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    a1->f0x0_32 = v3;
    v6 = ((uint64_t)v3 + 7) & 0xfffffffffffffff8;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    v12 = ((char *)((void *)v4)) + 112;
    do {
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v15 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v16 = v_truncsats32to16x4((((uint128_t)v15 << 64) | v15) ^ v5);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint32_u *)(((char *)(v12)) - 112) = 0x3fffff;
        }
        if (((uint8_t)(v16 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v12)) - 96) = 0x3fffff;
        }
        v17 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v18 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v18 & 1) != 0) {
            *(uint32_u *)(((char *)(v12)) - 80) = 0x3fffff;
        }
        if (((uint8_t)(v18 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v12)) - 64) = 0x3fffff;
        }
        v19 = or256(v13, v256(0x7, 0x6, 0x5, 0x4));
        v20 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v5);
        if (((uint8_t)(v21 >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v12)) - 48) = 0x3fffff;
        }
        if (((uint8_t)(v21 >> 48) & 1) != 0) {
            *(uint32_u *)(((char *)(v12)) - 32) = 0x3fffff;
        }
        v22 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v23 = concat256_128(v_truncsats32to16x8(v22), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v12)) - 16) = 0x3fffff;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v22, v22, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)v12 = 0x3fffff;
        }
        v11 = v11 + 8;
        v12 = ((char *)(v12)) + 128;
    } while (v6 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v24 = ((uint64_t)v2 << 4) + (uint64_t)v1;
    v25 = v1;
    do {
        v26 = v25->f0x0_32;
        v27 = v26 & 0x3fffff;
        if (v27 == 0x3fffff) goto continue_b24;
        v29 = ((v27 >> 16) ^ v27) * 0x85ebca6b;
        v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
        v28 = (struct s_1408477a0_32 *)a1->f0x8_64;
        v31 = a1->f0x0_32 - 1;
        v32 = ((v30 >> 16) ^ v30) & v31;
        v33 = ((struct s_140057970_32 *)(((char *)((void *)v28)) + (v32 << 4)));
        if ((~v33->f0x0_32 & 0x3fffff) != 0) {
            v34 = ((char *)((void *)v28)) + 16;
            for (;;) {
                v32 = (uint32_t)(((v32 << 4) + (uint64_t)v34 - (uint64_t)v28) >> 4) & v31;
                v33 = ((struct s_140057970_32 *)(((char *)((void *)v28)) + (v32 << 4)));
                if ((~v33->f0x0_32 & 0x3fffff) == 0) break;
            }
        }
        v33->f0x0_32 = v26;
        v33->f0x8_64 = v25->f0x8_64;
        v25->f0x0_32 = 0x3fffff;
    continue_b24:
        v25 = ((struct s_140057970_32 *)(((char *)((void *)v25)) + 16));
    } while ((uint64_t)v25 != v24);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

int8_t class_146644e40::vf4()
{
    uint64_t v1;
    struct s_140847af0_33 *v2;

    if (this->f0x10_8 == 1) {
        v1 = sub_140847b40(((void *)(*(uint64_u *)(sub_144fd3950() + 128))));
        if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
            return 1;
        }
    }
    if (__builtin_expect(!!(this->f0x11_8 == 0), 0)) {
        if (sub_145073c10() != 0) {
            v2 = (struct s_140847af0_33 *)sub_145073c10();
            return v2->f0x2e8_8;
        }
    }
    return 0;
}

int8_t sub_140847b40(void *a1)
{
    uint8_t v1;

    if (a1 == NULL || *(uint8_t *)(((char *)(a1)) + 52) != 1) {
        v1 = 0;
    } else {
        v1 = *(uint8_t *)(((char *)(a1)) + 104);
    }
    return v1;
}

void sub_140847b60(struct s_140847b60_0 *a1, struct s_140847b60_1 *a2, uint32_t a3)
{
    struct s_140847b60_32 *v1;
    struct s_140847b60_33 *v2;
    struct s_140847c00_2 *v3;

    if ((uint8_t)sub_140847bf0(a1->f0xdc0_32, a1->f0xdc4_32) != 0) {
        v1 = (struct s_140847b60_32 *)sub_144fa1860(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v1 != NULL) {
            v2 = (struct s_140847b60_33 *)a1->f0xd40_64;
            v3 = (struct s_140847c00_2 *)sub_1452274a0(((void *)(v2->f0x18_64)), v2->f0x20_16, a2->f0x10_32);
            sub_140847c00(((struct s_140196350_32 *)(((char *)((void *)a1)) + 3520)), a2, v3, v1->f0x8_64, v1->f0xe60_64, a3);
        }
    }
    return;
}

int8_t sub_140847bf0(uint32_t a1, uint32_t a2)
{
    return a2 != a1;
}

void sub_140847c00(struct s_140847c00_0 *a1, struct s_140847c00_1 *a2, struct s_140847c00_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t rbp;
    void *v1, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v18;
    uint32_t v2, v3, v4, v7, v8, v9, v17, v23;
    uint64_t v5, v6;
    struct s_1450bc1b0_1 *v19;
    struct s_140847c00_32 *v20;
    struct s_1450bc1b0_1 *v21;
    uint8_t v22;
    uint8_t local_8c[4];
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;

    if (a1->f0x4_32 == a1->f0x0_32) {
        return;
    }
    v1 = (void *)(a4 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(a3->f0x1d_8 != 1), 0)) {
        v2 = 0;
        v3 = 0xffffffff;
    } else {
        v4 = *(uint32_u *)(((char *)(v1)) + 156);
        if ((uint8_t)sub_141f9de20(v4) == 0) {
            v2 = 0;
            v3 = 0xffffffff;
        } else {
            v5 = a5;
            v6 = sub_144ef6280(v4);
            if ((v5 >> 50) & 1) {
                v2 = 0;
                v3 = 0xffffffff;
            } else {
                if (v6 != 0) {
                    if (__builtin_expect(!!((*(uint8_t *)(v6 + 44) & 8) != 0), 0)) {
                        v2 = 0;
                        v3 = 0xffffffff;
                        goto L_b12;
                    }
                    if ((*(uint8_t *)(v6 + 184) & 8) != 0) {
                        v2 = 0;
                        v3 = 0xffffffff;
                        goto L_b12;
                    }
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 54))(a2, v1)   == 0) {
                    v2 = 0;
                    v3 = 0xffffffff;
                } else {
                    v7 = a2->f0x74_32;
                    if (v7 != -1) {
                        v3 = v7;
                    } else {
                        v3 = a3->f0x38_32;
                    }
                    v2 = (rbp & 0xffffffffffffff00) | (uint8_t)(v3 != -1);
                }
            }
        }
    }
L_b12:
    if ((uint8_t)sub_144e72530(*(uint32_u *)(((char *)(v1)) + 156)) == 0) {
        v8 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 103))(a2);
    } else {
        v8 = 0;
    }
    if (((uint8_t)v2 | (uint8_t)v8) == 0 && a3->f0x8_32 == -1) {
        return;
    }
    if ((uint8_t)sub_141795040(a2, a1, v3) != 0) {
        return;
    }
    local_84 = v8;
    v9 = a1->f0x4_32;
    local_88 = v3;
    *(uint32_u *)local_8c = v2;
    v10 = ((char *)((void *)a1)) + ((uint64_t)v9 << 7);
    v11 = ((char *)(v10)) + 16;
    v12 = ((char *)(v10)) + 40;
    v13 = ((char *)(v10)) + 56;
    v14 = ((char *)(v10)) + 72;
    v15 = ((char *)(v10)) + 88;
    a1->f0x4_32 = v9 + 1;
    local_68 = (uint64_t)v11;
    *(uint64_u *)(((char *)(v10)) + 48) = 0;
    *(uint64_u *)(((char *)(v10)) + 64) = 0;
    *(uint64_u *)(((char *)(v10)) + 80) = 0;
    *(uint64_u *)(((char *)(v10)) + 96) = 0;
    *(uint32_u *)v11 = 0;
    *(uint8_t *)(((char *)(v10)) + 20) = 0;
    v16 = ((char *)(v10)) + 24;
    *(uint32_u *)v16 = 0;
    local_78 = (uint64_t)v12;
    local_70 = (uint64_t)v13;
    *(uint32_u *)(((char *)(v10)) + 32) = 0;
    sub_1450bc1b0(((struct s_140030be0_0 *)(v12)), 0);
    sub_1450bc1b0(((struct s_140030be0_0 *)(v13)), 0);
    local_80 = (uint64_t)v14;
    sub_1450bc1b0(((struct s_140030be0_0 *)(v14)), 0);
    sub_144fdb1c0(((struct s_140c8d450_0 *)(v15)), 0);
    v17 = a6;
    v18 = ((char *)(v10)) + 112;
    *(uint128_t *)v18 = 0;
    *(uint32_u *)(((char *)(v10)) + 128) = 0x3f800000;
    *(uint8_t *)(((char *)(v10)) + 132) = 0;
    *(uint32_u *)(((char *)(v10)) + 136) = 0;
    *(uint8_t *)(((char *)(v10)) + 140) = 0;
    *(uint32_u *)v11 = v17;
    *(uint32_u *)v16 = a2->f0x10_32;
    v19 = (struct s_1450bc1b0_1 *)VCALL(a2, 57)(a2);
    v20 = (struct s_140847c00_32 *)local_68;
    sub_1450bc1b0(((struct s_140030be0_0 *)(local_78)), v19);
    v21 = (struct s_1450bc1b0_1 *)VCALL(a2, 61)(a2);
    sub_1450bc1b0(((struct s_140030be0_0 *)(local_70)), v21);
    v22 = *(uint8_t *)local_8c;
    *(uint32_u *)(((char *)(v10)) + 28) = local_88;
    if (__builtin_expect(!!(v22 != 0), 1)) {
        v20->f0x4_8 = 1;
        local_60 = 0;
        v23 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 53))(a2, v1, &local_60);
        v20->f0x10_32 = v23;
        if (v23 == 4) {
            sub_1450bc1b0(((struct s_140030be0_0 *)(local_80)), ((struct s_1400016d0_33 *)(local_60)));
        }
        if (a2->f0x10_32 == 15) {
            sub_144fdb1c0(((struct s_140c8d450_0 *)(v15)), ((struct s_1400016d0_33 *)(sub_145245780(a2))));
        }
        VCALL(a2, 72)(a2, &local_58);
        *(uint128_t *)v18 = local_58;
        v20->f0x70_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 114))(a2);
    }
    v20->f0x74_8 = local_84;
    v20->f0x78_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 68))(a2, v1);
    v20->f0x7c_8 = (uint8_t)sub_140b68330(((struct s_1400016d0_33 *)(v1)), a2, 0);
    return;
}

uint64_t sub_140847ed0(void *a1)
{
    return VCALL(a1, 0)(a1);
}

int32_t class_1463d2588::vf0()
{
    return *(uint32_u *)(this->f0x10_64 + 104);
}

void sub_140847ef0(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v44;
    uint64_t v3, v39, v40, v41, v42, v43;
    void *v4, *v5;
    uint8_t v6, v7;
    v256_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    uint128_t v37, v38;

    v1 = a2 + 32;
    v2 = clz32(v1);
    v3 = *(uint64_u *)(((char *)(a1)) + ((uint64_t)(26 - v2) << 3)) + ((uint64_t)(v1 - ((uint32_t)0x80000000 >> ((uint8_t)v2 & 0x1f))) << 3);
    v4 = (void *)(*(uint64_u *)v3 & 0xfffffffffffffffe);
    v5 = ((char *)(v4)) + 11;
    v6 = *(uint8_t *)v5;
    v7 = (v6 & 0xfb) | ((v6 << 2) & 4);
    *(uint8_t *)v5 = v7;
    *(uint8_t *)(((char *)(v4)) + 10) = 0;
    *(uint8_t *)v5 = v7 & 0x8f;
    v8 = *(v256_u *)(((char *)(v4)) + 208);
    v9 = *(v256_u *)(((char *)(v4)) + 80);
    v10 = *(v256_u *)(((char *)(v4)) + 272);
    v11 = *(v256_u *)(((char *)(v4)) + 144);
    v12 = *(v256_u *)(((char *)(v4)) + 176);
    v13 = *(v256_u *)(((char *)(v4)) + 48);
    v14 = *(v256_u *)(((char *)(v4)) + 240);
    v15 = *(v256_u *)(((char *)(v4)) + 112);
    v16 = and256(v8, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v17 = and256(v_lshr16x16(v8, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v18 = and256(v9, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v19 = and256(v_lshr16x16(v9, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v20 = and256(v10, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v21 = and256(v_lshr16x16(v10, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v22 = and256(v11, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v23 = and256(v_lshr16x16(v11, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v24 = and256(v12, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v25 = and256(v_lshr16x16(v12, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v26 = and256(v13, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v27 = and256(v_lshr16x16(v13, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v28 = and256(v14, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v29 = and256(v_lshr16x16(v14, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v30 = and256(v15, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v31 = and256(v_lshr16x16(v15, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v32 = v_add8x32(v_add8x32(v_add8x32(v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v27, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v27))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v26, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v26)))), v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v25, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v25))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v24, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v24))))), v_add8x32(v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v31, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v31))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v30, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v30)))), v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v29, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v29))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v28, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v28)))))), v_add8x32(v_add8x32(v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v17, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v17))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v16, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v16)))), v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v18, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v18))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v19, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v19))))), v_add8x32(v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v23, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v23))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v22, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v22)))), v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v20, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v20))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v21, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v21)))))));
    v33 = or256(v_subsatu8x32(v32, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v32));
    v34 = v_add16x16(and256(v33, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v33, 8));
    v35 = v_add32x8(and256(v34, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v34, 16));
    v36 = v_add64x4(and256(v35, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v35, 32));
    v37 = v_add64x2(trunc128_256(v36), extract128_256(v36, 128));
    v38 = v_add64x2(v37, v_shuffle32x4(v37, v37, 2, 3, 2, 3));
    *(uint16_u *)(((char *)(v4)) + 8) = v38;
    if ((uint32_t)v38 == 0) {
        v39 = (uint64_t)a1 + ((uint32_t)v6 & 8) + 1968;
        v40 = atomic_add64(v39, 0xffffffffffffffff);
        v41 = (uint64_t)a1 + ((uint32_t)*(uint8_t *)v5 & 8) + 2256;
        v42 = atomic_add64(v41, 1);
        sub_1408486b0(a1, ((struct s_1408486b0_1 *)(v4)));
        *(uint64_u *)v3 = 0;
        return;
    }
    v43 = *(uint32_u *)(((char *)(v4)) + 4);
    sub_140848220(((struct s_140848220_0 *)(v4)));
    if ((uint32_t)(0x3ed0 / (uint64_t)*(uint32_u *)v4) > (uint32_t)v38) {
        v44 = *(uint8_t *)v5;
        sub_1408481c0(((char *)(a1)) + ((v44 & 3) + ((uint64_t)((v44 >> 3) & 1) << 2)) * 208 + 272, v43, ((struct s_1408481c0_2 *)(v4)));
    }
    sub_1408481e0(((struct s_1401c34e0_32 *)(*(uint64_u *)(((char *)(a1)) + 3992))), ((uint64_t)(v4)), ((uint64_t)(((char *)(v4)) + 0x4000))); return;
}

void sub_1408481c0(void *a1, uint64_t a2, struct s_1408481c0_2 *a3)
{
    void *v1;
    struct s_1408481c0_2 *v2, *v3;
    bool v4;

    do {
        v1 = ((char *)(a1)) + (a2 << 3);
        v2 = ((struct s_1408481c0_2 *)(*(ptr_u *)v1));
        a3->f0x28_64 = (uint64_t)v2;
        v3 = (struct s_1408481c0_2 *)atomic_cas64((uint64_t)v1, (uint64_t)v2, (uint64_t)a3);
        v4 = v2 == v3;
    } while ((uint64_t)v2 != (v4 ? (uint64_t)v2 : (uint64_t)v3));
    return;
}

void sub_1408481e0(struct s_1408481e0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v5;
    bool v3, v6;

    for (;;) {
        v1 = a1->f0x3a08_64;
        if (v1 <= a2) break;
        v2 = atomic_cas64((uint64_t)&a1->f0x3a08_64, v1, a2);
        v3 = v1 == v2;
        if (v1 == (v3 ? v1 : v2)) break;
    }
    for (;;) {
        v4 = a1->f0x3a10_64;
        if (v4 >= a3) break;
        v5 = atomic_cas64((uint64_t)&a1->f0x3a10_64, v4, a3);
        v6 = v4 == v5;
        if (v4 == (v6 ? v4 : v5)) break;
    }
    return;
}

void sub_140848220(struct s_140848220_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v5, v7, v11, v12, v13, v14, v17, v18, v22, v23, v24, v25, v28, v29, v31, v33, v34, v35,
        v36, v39, v40, v44, v45, v46, v47, v50, v51, v53, v55, v56, v57, v58, v59, v60;
    void *v4, *v6, *v8, *v9, *v10, *v15, *v16, *v19, *v20, *v21, *v26, *v27, *v30, *v32, *v37, *v38, *v41,
        *v42, *v43, *v48, *v49, *v52, *v54;

    a1->f0x10_64 = 0;
    v1 = a1->f0x0_32;
    v2 = ror32(v1 - 8, 3);
    if (!(v2 > 3)) {
        switch ((uint64_t)v2) {
        case 0:
            v15 = ((char *)((void *)a1)) + 304;
            v16 = ((char *)((void *)a1)) + 0x4000;
            v17 = *(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 3992) + 0x3990);
            v18 = 0;
            v19 = ((char *)((void *)a1)) + 296;
            do {
                v20 = ((char *)(v15)) + (v18 << 3);
                v21 = v19;
                do {
                    v21 = ((char *)(v21)) + 8;
                } while (*(uint64_u *)v21 == 0xcccccccccccccccc);
                v22 = (uint64_t)v21 - (uint64_t)a1;
                v23 = *(uint64_u *)(((char *)((void *)a1)) + (v22 >> 9 << 3) + 48);
                v24 = (uint32_t)v22 >> 3;
                if ((v23 >> (v24 & 0x3f)) & 1) {
                    if (v17 != 0) {
                        ((fn_t)v17)(v21, v23, v24);
                    }
                } else {
                    v25 = *(uint64_u *)v20;
                    if (__builtin_expect(!!(v14 != 0 && ((v14 >= (uint64_t)v6) | (v14 < (uint64_t)a1)) == 1), 0)) {
                        *(uint64_u *)v20 = 0;
                    }
                    *(uint64_u *)v20 = a1->f0x10_64;
                    a1->f0x10_64 = (uint64_t)v20;
                }
                v18 = v18 + 1;
                v19 = ((char *)(v19)) + 8;
            } while (v18 != 2010);
            break;
        case 1:
            v26 = ((char *)((void *)a1)) + 304;
            v27 = ((char *)((void *)a1)) + 0x4000;
            v28 = *(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 3992) + 0x3990);
            v29 = 0;
            v30 = ((char *)((void *)a1)) + 296;
            do {
                v31 = (v29 << 4) + (uint64_t)v26;
                v32 = v30;
                do {
                    v32 = ((char *)(v32)) + 8;
                } while (*(uint64_u *)v32 == 0xcccccccccccccccc);
                v33 = (uint64_t)v32 - (uint64_t)a1;
                v34 = *(uint64_u *)(((char *)((void *)a1)) + (v33 >> 9 << 3) + 48);
                v35 = (uint32_t)v33 >> 3;
                if ((v34 >> (v35 & 0x3f)) & 1) {
                    if (__builtin_expect(!!(v28 != 0), 0)) {
                        ((fn_t)v28)(v32, v34, v35);
                    }
                } else {
                    v36 = *(uint64_u *)v31;
                    if (v36 != 0 && ((v36 >= (uint64_t)v27) | (v36 < (uint64_t)a1)) == 1) {
                        *(uint128_u *)v31 = 0;
                    }
                    *(uint64_u *)v31 = a1->f0x10_64;
                    a1->f0x10_64 = v31;
                }
                v29 = v29 + 1;
                v30 = ((char *)(v30)) + 16;
            } while (v29 != 1005);
            break;
        case 2:
            v37 = ((char *)((void *)a1)) + 304;
            v38 = ((char *)((void *)a1)) + 0x4000;
            v39 = *(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 3992) + 0x3990);
            v40 = 0;
            v41 = ((char *)((void *)a1)) + 296;
            do {
                v42 = ((char *)(v37)) + v40 * 24;
                v43 = v41;
                do {
                    v43 = ((char *)(v43)) + 8;
                } while (*(uint64_u *)v43 == 0xcccccccccccccccc);
                v44 = (uint64_t)v43 - (uint64_t)a1;
                v45 = *(uint64_u *)(((char *)((void *)a1)) + (v44 >> 9 << 3) + 48);
                v46 = (uint32_t)v44 >> 3;
                if (__builtin_expect(!!((v45 >> (v46 & 0x3f)) & 1), 0)) {
                    if (v39 != 0) {
                        ((fn_t)v39)(v43, v45, v46);
                    }
                } else {
                    v47 = *(uint64_u *)v42;
                    if (v47 != 0 && ((v47 >= (uint64_t)v38) | (v47 < (uint64_t)a1)) == 1) {
                        *(uint128_u *)v42 = 0;
                        *(uint64_u *)(((char *)(v42)) + 16) = 0;
                    }
                    *(uint64_u *)v42 = a1->f0x10_64;
                    a1->f0x10_64 = (uint64_t)v42;
                }
                v40 = v40 + 1;
                v41 = ((char *)(v41)) + 24;
            } while (v40 != 670);
            break;
        case 3:
            v48 = ((char *)((void *)a1)) + 304;
            v49 = ((char *)((void *)a1)) + 0x4000;
            v50 = *(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 3992) + 0x3990);
            v51 = 0;
            v52 = ((char *)((void *)a1)) + 296;
            do {
                v53 = (v51 << 5) + (uint64_t)v48;
                v54 = v52;
                do {
                    v54 = ((char *)(v54)) + 8;
                } while (*(uint64_u *)v54 == 0xcccccccccccccccc);
                v55 = (uint64_t)v54 - (uint64_t)a1;
                v56 = *(uint64_u *)(((char *)((void *)a1)) + (v55 >> 9 << 3) + 48);
                v57 = (uint32_t)v55 >> 3;
                if ((v56 >> (v57 & 0x3f)) & 1) {
                    if (v50 != 0) {
                        ((fn_t)v50)(v54, v56, v57);
                    }
                } else {
                    v58 = *(uint64_u *)v53;
                    if (v58 != 0 && ((v58 >= (uint64_t)v49) | (v58 < (uint64_t)a1)) == 1) {
                        *(v256_u *)v53 = v256(0, 0, 0, 0);
                    }
                    *(uint64_u *)v53 = a1->f0x10_64;
                    a1->f0x10_64 = v53;
                }
                v51 = v51 + 1;
                v52 = ((char *)(v52)) + 32;
            } while (v51 != 502);
            break;
        default:
            __unreachable();
        }
    } else {
        v3 = 0x3ed0 / (uint64_t)v1;
        if (v1 <= 0x3ed0) {
            v4 = ((char *)((void *)a1)) + 304;
            v5 = *(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 3992) + 0x3990);
            v6 = ((char *)((void *)a1)) + 0x4000;
            v7 = 0;
            v8 = ((char *)((void *)a1)) + 296;
            do {
                v9 = ((char *)(v4)) + v7 * v1;
                v10 = v8;
                do {
                    v10 = ((char *)(v10)) + 8;
                } while (*(uint64_u *)v10 == 0xcccccccccccccccc);
                v11 = (uint64_t)v10 - (uint64_t)a1;
                v12 = *(uint64_u *)(((char *)((void *)a1)) + (v11 >> 9 << 3) + 48);
                v13 = (uint32_t)v11 >> 3;
                if (__builtin_expect(!!((v12 >> (v13 & 0x3f)) & 1), 1)) {
                    if (v5 != 0) {
                        ((fn_t)v5)(v10, v13, v12);
                    }
                } else {
                    v14 = *(uint64_u *)v9;
                    if (__builtin_expect(!!(v14 != 0 && ((v14 >= (uint64_t)v6) | (v14 < (uint64_t)a1)) == 1), 0)) {
                        memset(v9, 0, v1);
                    }
                    a1->f0x10_64 = (uint64_t)v9;
                    *(uint64_u *)v9 = a1->f0x10_64;
                }
                v7 = v7 + 1;
                v8 = ((char *)(v8)) + v1;
            } while (v7 < v3);
        }
    }
    if (a1->f0x10_64 == 0) {
        v59 = 0;
    } else {
        v59 = 0;
        do {
            *(uint64_u *)a1->f0x10_64 = v59;
            v60 = *(uint64_u *)a1->f0x10_64;
            v59 = a1->f0x10_64;
            a1->f0x10_64 = v60;
        } while (a1->f0x10_64 != 0);
    }
    a1->f0x10_64 = v59;
    *(v256_u *)(((char *)((void *)a1)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    return;
}

void sub_1408486b0(void *a1, struct s_1408486b0_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v9;
    void *v3, *v4, *v8;
    struct s_1408486b0_1 *v5, *v6;
    bool v7;

    v1 = a2->f0xb_8;
    if ((v1 & 2) == 0) {
        *(v256_u *)(*(uint64_u *)&g_14abce1f8 + ((((uint64_t)a2 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = v256(0, 0, 0, 0);
    }
    memset(a2, 0, 0x4000);
    a2->f0x18_64 = (uint64_t)a1;
    v2 = ((uint32_t)v1 >> 3) & 1;
    do {
        v3 = ((char *)(a1)) + (v2 << 3);
        v4 = ((char *)(v3)) + 1936;
        v5 = ((struct s_1408486b0_1 *)(*(ptr_u *)v4));
        a2->f0x0_64 = (uint64_t)v5;
        v6 = (struct s_1408486b0_1 *)atomic_cas64((uint64_t)v4, (uint64_t)v5, (uint64_t)a2);
        v7 = v5 == v6;
    } while ((uint64_t)v5 != (v7 ? (uint64_t)v5 : (uint64_t)v6));
    v8 = ((char *)(v3)) + 1952;
    v9 = atomic_add64((uint64_t)v8, 1);
    return;
}

struct class_1461f5e90 *class_1461f5e90::ctor()
{
    uint64_t v1, v11, v12;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10;

    this->vt = ((struct class_1461f5e90_vtbl *)((void *)&g_1461f5e90));
    this->f0x8_64 = 0;
    sub_140784570(((struct s_140784570_0 *)(((char *)((void *)this)) + 32)));
    this->f0x38_16 = 0;
    this->f0x3c_32 = 0;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    this->f0x58_64 = 0xffffffffffffffff;
    this->f0x60_8 = 0;
    this->f0x40_64 = (uint64_t)&g_1466fe130;
    this->f0x18_64 = (uint64_t)&g_1466fe0d0;
    this->f0x68_64 = 0;
    this->f0x10_64 = (uint64_t)&g_1461f69b0;
    this->f0x70_64 = (uint64_t)this;
    this->f0x78_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    v1 = 166;
    do {
        v2 = ((char *)((void *)this)) + v1;
        *(uint128_u *)(((char *)(v2)) - 22) = 0;
        *(uint64_u *)(((char *)(v2)) - 6) = 0x1ffff;
        v1 = v1 + 24;
    } while (v1 != 1174);
    ((struct s_140849040_0 * (*)(FD_ANYARGS))sub_140849040)(((char *)((void *)this)) + 1152, 208);
    ((struct s_140849040_0 * (*)(FD_ANYARGS))sub_140849040)(((char *)((void *)this)) + 1216, 208);
    ((struct s_140849040_0 * (*)(FD_ANYARGS))sub_140849040)(((char *)((void *)this)) + 1280, 208);
    ((struct s_140849040_0 * (*)(FD_ANYARGS))sub_140849040)(((char *)((void *)this)) + 1344, 208);
    ((struct s_140849040_0 * (*)(FD_ANYARGS))sub_140849040)(((char *)((void *)this)) + 1408, 208);
    ((struct s_140849040_0 * (*)(FD_ANYARGS))sub_140849040)(((char *)((void *)this)) + 1472, 208);
    ((struct s_140849040_0 * (*)(FD_ANYARGS))sub_140849040)(((char *)((void *)this)) + 1536, 208);
    ((struct s_140849040_0 * (*)(FD_ANYARGS))sub_140849040)(((char *)((void *)this)) + 1600, 208);
    ((struct s_140849040_0 * (*)(FD_ANYARGS))sub_140849040)(((char *)((void *)this)) + 1664, 208);
    ((struct s_140849040_0 * (*)(FD_ANYARGS))sub_140849040)(((char *)((void *)this)) + 1728, 208);
    ((struct s_140849040_0 * (*)(FD_ANYARGS))sub_140849040)(((char *)((void *)this)) + 1792, 208);
    ((struct s_140849040_0 * (*)(FD_ANYARGS))sub_140849040)(((char *)((void *)this)) + 1856, 208);
    ((struct s_140849040_0 * (*)(FD_ANYARGS))sub_140849040)(((char *)((void *)this)) + 1920, 208);
    ((struct s_140849040_0 * (*)(FD_ANYARGS))sub_140849040)(((char *)((void *)this)) + 1984, 208);
    ((struct s_140849040_0 * (*)(FD_ANYARGS))sub_140849040)(((char *)((void *)this)) + 2048, 208);
    ((struct s_140849040_0 * (*)(FD_ANYARGS))sub_140849040)(((char *)((void *)this)) + 2112, 208);
    ((struct s_140849040_0 * (*)(FD_ANYARGS))sub_140849040)(((char *)((void *)this)) + 2176, 208);
    ((struct s_140849040_0 * (*)(FD_ANYARGS))sub_140849040)(((char *)((void *)this)) + 2240, 208);
    ((struct s_140849040_0 * (*)(FD_ANYARGS))sub_140849040)(((char *)((void *)this)) + 2304, 208);
    ((struct s_140849040_0 * (*)(FD_ANYARGS))sub_140849040)(((char *)((void *)this)) + 2368, 208);
    ((struct s_140849040_0 * (*)(FD_ANYARGS))sub_140849040)(((char *)((void *)this)) + 2432, 208);
    ((struct s_140849040_0 * (*)(FD_ANYARGS))sub_140849040)(((char *)((void *)this)) + 2496, 208);
    ((struct s_140849040_0 * (*)(FD_ANYARGS))sub_140849040)(((char *)((void *)this)) + 2560, 208);
    ((struct s_140849040_0 * (*)(FD_ANYARGS))sub_140849040)(((char *)((void *)this)) + 2624, 208);
    ((struct s_140849040_0 * (*)(FD_ANYARGS))sub_140849040)(((char *)((void *)this)) + 2688, 208);
    ((struct s_140849040_0 * (*)(FD_ANYARGS))sub_140849040)(((char *)((void *)this)) + 2752, 208);
    ((struct s_140849040_0 * (*)(FD_ANYARGS))sub_140849040)(((char *)((void *)this)) + 2816, 208);
    ((struct s_140849040_0 * (*)(FD_ANYARGS))sub_140849040)(((char *)((void *)this)) + 2880, 208);
    ((struct s_140849040_0 * (*)(FD_ANYARGS))sub_140849040)(((char *)((void *)this)) + 2944, 208);
    ((struct s_140849040_0 * (*)(FD_ANYARGS))sub_140849040)(((char *)((void *)this)) + 3008, 208);
    ((struct s_140849040_0 * (*)(FD_ANYARGS))sub_140849040)(((char *)((void *)this)) + 3072, 208);
    ((struct s_140849040_0 * (*)(FD_ANYARGS))sub_140849040)(((char *)((void *)this)) + 3136, 208);
    v3 = ((char *)((void *)this)) + 3200;
    ((struct class_14652df90 *)((struct class_14652df90 *)v3))->ctor((uint64_t)(208));
    v4 = ((char *)((void *)this)) + 0x6f20;
    *(uint128_t *)(((char *)((void *)this)) + 0x6df0) = 0;
    this->f0x6e00_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 0x6e04) = 0;
    this->f0x6e14_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 0x6e1c) = 0;
    this->f0x6e2c_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 0x6e34) = 0;
    this->f0x6e44_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 0x6e4c) = 0;
    this->f0x6e5c_64 = 0x1ffff00000000;
    this->f0x6e64_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x6e70) = 0;
    this->f0x6e80_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 0x6e84) = 0;
    this->f0x6e94_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 0x6e9c) = 0;
    this->f0x6eac_64 = 0x1ffff00000000;
    this->f0x6ec4_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x6eb4) = 0;
    this->f0x6ec8_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 0x6ecc) = 0;
    this->f0x6edc_64 = 0x1ffff00000000;
    this->f0x6ee4_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x6ef0) = 0;
    this->f0x6f00_64 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)this)) + 0x6f10) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v4)));
    sub_145118560(((struct s_1401013c0_1 *)(v4)));
    sub_1408490b0(((char *)((void *)this)) + 0x6f70);
    sub_1408490b0(((char *)((void *)this)) + 0x6f74);
    sub_1408490e0(((struct s_1405e53a0_0 *)(v3)));
    v5 = ((char *)((void *)this)) + 0x6f80;
    ((struct class_14652df90 *)((struct class_14652df90 *)v5))->ctor();
    v6 = ((char *)((void *)this)) + 0xd220;
    *(uint128_t *)(((char *)((void *)this)) + 0xd0f0) = 0;
    this->f0xd100_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 0xd104) = 0;
    this->f0xd114_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 0xd11c) = 0;
    this->f0xd12c_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 0xd134) = 0;
    this->f0xd144_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 0xd14c) = 0;
    this->f0xd15c_64 = 0x1ffff00000000;
    this->f0xd164_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0xd170) = 0;
    this->f0xd180_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 0xd184) = 0;
    this->f0xd194_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 0xd19c) = 0;
    this->f0xd1ac_64 = 0x1ffff00000000;
    this->f0xd1c4_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0xd1b4) = 0;
    this->f0xd1c8_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 0xd1cc) = 0;
    this->f0xd1e4_64 = 0;
    this->f0xd1dc_64 = 0x1ffff00000000;
    *(uint128_t *)(((char *)((void *)this)) + 0xd1f0) = 0;
    this->f0xd200_64 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)this)) + 0xd210) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v6)));
    sub_145118560(((struct s_1401013c0_1 *)(v6)));
    sub_1408490b0(((char *)((void *)this)) + 0xd270);
    sub_1408490b0(((char *)((void *)this)) + 0xd274);
    sub_1408490e0(((struct s_1405e53a0_0 *)(v5)));
    v7 = ((char *)((void *)this)) + 0xd280;
    ((struct class_14652df90 *)((struct class_14652df90 *)v7))->ctor();
    v8 = ((char *)((void *)this)) + 0x13520;
    *(uint128_t *)(((char *)((void *)this)) + 0x133f0) = 0;
    this->f0x13400_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 0x13404) = 0;
    this->f0x13414_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 0x1341c) = 0;
    this->f0x1342c_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 0x13434) = 0;
    this->f0x13444_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 0x1344c) = 0;
    this->f0x1345c_64 = 0x1ffff00000000;
    this->f0x13464_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x13470) = 0;
    this->f0x13480_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 0x13484) = 0;
    this->f0x13494_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 0x1349c) = 0;
    this->f0x134ac_64 = 0x1ffff00000000;
    this->f0x134c4_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x134b4) = 0;
    this->f0x134c8_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 0x134cc) = 0;
    this->f0x134e4_64 = 0;
    this->f0x134dc_64 = 0x1ffff00000000;
    *(uint128_t *)(((char *)((void *)this)) + 0x134f0) = 0;
    this->f0x13500_64 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)this)) + 0x13510) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v8)));
    sub_145118560(((struct s_1401013c0_1 *)(v8)));
    sub_1408490b0(((char *)((void *)this)) + 0x13570);
    sub_1408490b0(((char *)((void *)this)) + 0x13574);
    sub_1408490e0(((struct s_1405e53a0_0 *)(v7)));
    v9 = ((char *)((void *)this)) + 0x13580;
    ((struct class_14652df90 *)((struct class_14652df90 *)v9))->ctor();
    v10 = ((char *)((void *)this)) + 0x19820;
    *(uint128_t *)(((char *)((void *)this)) + 0x196f0) = 0;
    this->f0x19700_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 0x19704) = 0;
    this->f0x19714_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 0x1971c) = 0;
    this->f0x1972c_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 0x19734) = 0;
    this->f0x19744_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 0x1974c) = 0;
    this->f0x1975c_64 = 0x1ffff00000000;
    this->f0x19764_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x19770) = 0;
    this->f0x19780_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 0x19784) = 0;
    this->f0x19794_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 0x1979c) = 0;
    this->f0x197ac_64 = 0x1ffff00000000;
    this->f0x197c4_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x197b4) = 0;
    this->f0x197c8_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 0x197cc) = 0;
    this->f0x197e4_64 = 0;
    this->f0x197dc_64 = 0x1ffff00000000;
    *(uint128_t *)(((char *)((void *)this)) + 0x197f0) = 0;
    this->f0x19800_64 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)this)) + 0x19810) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v10)));
    sub_145118560(((struct s_1401013c0_1 *)(v10)));
    sub_1408490b0(((char *)((void *)this)) + 0x19870);
    sub_1408490b0(((char *)((void *)this)) + 0x19874);
    sub_1408490e0(((struct s_1405e53a0_0 *)(v9)));
    this->f0x19880_64 = 8;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v12 = *(uint64_u *)v11;
    if (v12 == 0) {
        this->f0x19960_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v12 = *(uint64_u *)v11;
    }
    if (__builtin_expect(!!(v12 == 0), 1)) {
        this->f0x19968_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v12 = *(uint64_u *)v11;
    }
    if (v12 == 0) {
        this->f0x19970_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v12 = *(uint64_u *)v11;
    }
    if (v12 == 0) {
        this->f0x19978_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v12 = *(uint64_u *)v11;
    }
    if (v12 == 0) {
        this->f0x19980_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v12 = *(uint64_u *)v11;
    }
    if (v12 == 0) {
        this->f0x19988_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v12 = *(uint64_u *)v11;
    }
    if (v12 == 0) {
        this->f0x19990_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = *(uint64_u *)v11;
    }
    if (v12 == 0) {
        this->f0x19998_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = *(uint64_u *)v11;
    }
    if (v12 == 0) {
        this->f0x1999c_32 = 0;
    }
    this->f0x199a0_64 = 0;
    this->f0x199ac_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x199b0_64 = 0;
    this->f0x199b6_64 = 0;
    this->f0x199bf_32 = 0;
    this->f0x199c3_8 = 0;
    sub_140849b60(this);
    return this;
}

struct s_140849040_0 *sub_140849040(struct s_140849040_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)a1)) + 20) = 0;
    a1->f0x24_32 = 0;
    sub_1408490b0(((char *)((void *)a1)) + 40);
    sub_1408490b0(((char *)((void *)a1)) + 44);
    sub_1408490b0(((char *)((void *)a1)) + 48);
    sub_1408490b0(((char *)((void *)a1)) + 52);
    sub_1408490b0(((char *)((void *)a1)) + 56);
    a1->f0x3c_16 = 4096;
    a1->f0x3e_8 = a1->f0x3e_8 & 0xe8;
    return a1;
}

void *sub_1408490b0(void *a1)
{
    sub_1408490d0(a1);
    return a1;
}

void sub_1408490d0(void *a1)
{
    *(uint32_u *)a1 = 0;
    return;
}

void sub_1408490e0(struct s_1408490e0_0 *a1)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    a1->f0x61e8_32 = 0;
    sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 0x62a0)));
    *(uint128_t *)(((char *)((void *)a1)) + 0x62e0) = 0;
    a1->f0x6280_32 = 0x1ffff;
    v1 = a1->f0x6284_32;
    local_28 = 0;
    local_18 = v1;
    if (__builtin_expect(!!((uint8_t)sub_144fdb1a0(&local_18, &local_28) == 0), 0)) {
        a1->f0x6284_32 = 0;
    }
    sub_1408491a0(((struct s_1408491a0_0 *)(a1)));
    sub_140849190(((struct s_140849190_0 *)(a1)));
    sub_1408490d0(((char *)((void *)a1)) + 0x62f0);
    sub_1408490d0(((char *)((void *)a1)) + 0x62f4);
    a1->f0x62f8_16 = 0;
    a1->f0x62fa_8 = 0;
    return;
}

void sub_140849190(struct s_140849190_0 *a1)
{
    a1->f0x6168_8 = a1->f0x6168_8 | 2;
    return;
}

int8_t sub_1408491a0(struct s_1408491a0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v4, v8;
    void *v3, *v6, *v7;
    uint16_t v5;
    uint32_t v9;
    uint8_t v10, v11;
    uint128_t local_48;

    sub_1408497f0(((struct s_1405e53a0_0 *)(a1)));
    sub_140849790(((struct s_14013ffb0_0 *)(a1)));
    VCALL(&a1->f0x40_64, 2)(((char *)((void *)a1)) + 64);
    if (__builtin_expect(!!(a1->f0x1f40_8 != 16), 0)) {
        a1->f0x1f40_8 = 16;
    }
    v1 = a1->f0x2150_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = v1;
        for (;;) {
            v3 = *(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 8008);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v4 = v2 - 1;
            if (v2 < 2) break;
            v2 = v4;
        }
    }
    a1->f0x2150_32 = 0;
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 8592)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 8944)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 9296)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 9648)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x2710)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x2870)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x29d0)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x2b30)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x2c90)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x2df0)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x2f50)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x30b0)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x3210)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x3370)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x34d0)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x3630)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x3790)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x38f0)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x3a50)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x3bb0)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x3d10)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x3e70)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x3fd0)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x4130)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x4290)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x43f0)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x4550)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x46b0)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x4810)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x4970)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x4ad0)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x4c30)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x4d90)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x4ef0)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x5050)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x51b0)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x5310)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x5470)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x55d0)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x5730)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x5890)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x59f0)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x5b50)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x5cb0)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x5e10)));
    sub_1453f7af0(((struct s_1453f7af0_0 *)(((char *)((void *)a1)) + 0x5f70)));
    a1->f0x6165_16 = 0;
    sub_140849730(((struct s_140849730_0 *)(a1)));
    v5 = a1->f0x2172_16;
    v6 = (void *)a1->f0x2168_64;
    if (v5 != 0) {
        v7 = v6;
        v8 = (uint64_t)v5 * 240;
        do {
            VCALL(v7, 0)(v7, 0);
            v7 = ((char *)(v7)) + 240;
            v8 = v8 - 240;
        } while (v8 != 0);
    }
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    a1->f0x2168_64 = 0;
    a1->f0x2170_32 = 0;
    if (__builtin_expect(!!(a1->f0x2178_32 != 0), 0)) {
        sub_140255b70();
    }
    sub_140849680(a1);
    if (a1->f0x1ee0_16 != 0) {
        a1->f0x1ee0_16 = 0;
    }
    a1->f0x2160_64 = 0;
    a1->f0x6120_64 = 0;
    a1->f0x1db0_32 = 0;
    local_48 = 0;
    sub_1451b9ca0(((char *)((void *)a1)) + 7792, &local_48);
    local_48 = 0;
    sub_1451b9ca0(((char *)((void *)a1)) + 7824, &local_48);
    local_48 = 0;
    sub_1451b9ca0(((char *)((void *)a1)) + 7856, &local_48);
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 0x6130)), 0);
    a1->f0x1dcc_32 = 0;
    a1->f0x1dec_32 = 0;
    a1->f0x1e0c_32 = 0;
    a1->f0x1e2c_32 = 0;
    v9 = (uint32_t)sub_144fd53c0();
    a1->f0x615c_32 = v9;
    a1->f0x6158_32 = v9;
    a1->f0x6154_32 = v9;
    if (a1->f0x1e48_32 != 0) {
        a1->f0x1e48_32 = 0;
    }
    if (__builtin_expect(!!(a1->f0x1e60_32 != 0), 0)) {
        a1->f0x1e60_32 = 0;
    }
    v10 = a1->f0x6164_8;
    a1->f0x6168_16 = 0;
    a1->f0x6148_32 = 0xffffffff;
    if (a1->f0x1ef8_16 != 0) {
        a1->f0x1ef8_16 = 0;
    }
    if (a1->f0x1f10_16 != 0) {
        a1->f0x1f10_16 = 0;
    }
    if (a1->f0x1f28_16 != 0) {
        a1->f0x1f28_16 = 0;
    }
    v11 = (v10 & 0xfc) | 2;
    a1->f0x6150_32 = 0;
    a1->f0x2180_32 = 0;
    a1->f0x6160_32 = 0;
    a1->f0x6167_8 = 0;
    a1->f0x2178_64 = 0;
    a1->f0x6164_8 = v11;
    return v11;
}

void sub_140849680(struct s_140849690_0 *a1)
{
    sub_140849690(a1); return;
}

int32_t sub_140849690(struct s_140849690_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x6150_32 = v1;
    a1->f0x6164_8 = a1->f0x6164_8 | 1;
    return v1;
}

struct class_14652e5e0 *class_14652e5e0::deleting_dtor(uint32_t a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}

uint64_t sub_1408496e0(struct s_1408496e0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((char *)((void *)a1)) + 64;
        v3 = (uint64_t)v1 * 464;
        for (;;) {
            v4 = VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 464;
            v5 = v3 - 464;
            if (v3 == 464) break;
            v3 = v5;
        }
    } else {
        v4 = v1;
    }
    a1->f0x30_64 = 16;
    return v4;
}

void sub_140849730(struct s_140849730_0 *a1)
{
    struct s_140849730_32 *v1, *v2;

    v1 = (struct s_140849730_32 *)a1->f0x2158_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140868e60(v1);
        v2 = (struct s_140849730_32 *)a1->f0x2158_64;
        if (v2 != NULL) {
            sub_1401086f0(((void *)(v2->f0x18_64)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 96);
        }
    }
    a1->f0x2158_64 = 0;
    return;
}

void sub_140849790(struct s_140849790_0 *a1)
{
    int32_t v1, v4;
    void *v2;
    int64_t v3;
    struct s_140849790_32 *v5;

    v1 = a1->f0x74_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 224;
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = (struct s_140849790_32 *)sub_144f3a220(*(uint32_u *)v2);
        if (v5 != NULL) {
            sub_1419fd1b0(v5->f0x9c_32, 0);
            v4 = a1->f0x74_32;
        }
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 464;
        if (v3 >= v4) break;
    }
    return;
}

void sub_1408497f0(struct s_1408497f0_0 *a1)
{
    uint64_t v1;
    void *v2, *v4, *v10;
    int64_t v3;
    uint32_t v5, v7, v8, v9;
    struct s_1408497f0_32 *v6;

    v1 = VCALL(a1, 14)(a1);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    if ((int32_t)a1->f0x74_32 <= 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 248;
    v3 = 0;
    for (;;) {
        v4 = ((char *)(v2)) + 24;
        v5 = *(uint32_u *)v4;
        v6 = (struct s_1408497f0_32 *)sub_140849ca0(a1, v5, *(uint32_u *)(((char *)(v2)) + 320));
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            v6->f0xdc_32 = 0xffffffff;
        }
        v7 = *(uint32_u *)v2;
        v8 = v7 & 0x3fffff;
        if (v8 > 31) {
            v9 = v5;
        } else {
            v10 = (void *)(v1 + (uint64_t)v8 * 56);
            if (*(uint32_u *)(((char *)(v10)) + 8) != v7) {
                v9 = v5;
            } else {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
                *(uint128_u *)v10 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
                v9 = *(uint32_u *)v4;
            }
        }
        if (__builtin_expect(!!(v9 != -1), 0)) {
            *(uint32_u *)v4 = 0xffffffff;
        }
        *(uint32_u *)(((char *)(v2)) + 124) = 0xbf800000;
        *(uint32_u *)(((char *)(v2)) + 156) = 0xbf800000;
        if (__builtin_expect(!!(*(uint32_u *)v2 != 0), 0)) {
            *(uint32_u *)v2 = 0;
        }
        *(uint32_u *)(((char *)(v2)) + 324) = 0xffffffff;
        *(uint32_u *)(((char *)(v2)) + 332) = 0xbf800000;
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 464;
        if (v3 >= (int32_t)a1->f0x74_32) break;
    }
    return;
}

uint64_t class_14652df90__vf14(void)
{
    return (uint64_t)&g_149297a68;
}

struct class_14652df90 *class_14652df90::ctor(uint64_t x1)
{
    uint64_t v1;
    void *v2;

    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x38_32 = 0;
    memset(((char *)((void *)this)) + 72, 0, 7512);
    this->f0x1d90_16 = 0;
    this->f0x70_32 = 16;
    *(uint128_t *)(((char *)((void *)this)) + 7552) = 0;
    this->f0x40_64 = (uint64_t)&g_14652f1a0;
    *(uint128_t *)(((char *)((void *)this)) + 7584) = 0;
    this->f0x1db0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 7608) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 7621) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 7640) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 7653) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 7672) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 7685) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 7704) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 7717) = 0;
    this->f0x1e48_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 7736) = 0;
    this->f0x1e60_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 7760) = 0;
    *(v256_u *)(((char *)((void *)this)) + 7874) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 7856) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 7824) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 7792) = v256(0, 0, 0, 0);
    this->f0x1ef8_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 7912) = 0;
    this->f0x1f10_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 7936) = 0;
    this->f0x1f28_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 7960) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 7984) = 0;
    this->f0x1f40_8 = 16;
    this->vt = ((struct class_14652df90_vtbl *)((void *)&g_14652df90));
    this->f0x10_64 = (uint64_t)&g_14652e040;
    this->f0x2150_32 = 0;
    this->f0x2178_64 = 0;
    this->f0x2180_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8536) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8548) = 0;
    v1 = 8933;
    do {
        v2 = ((char *)((void *)this)) + v1;
        *(uint64_u *)(((char *)(v2)) - 309) = 0;
        *(uint32_u *)(((char *)(v2)) - 301) = 0;
        *(uint128_t *)(((char *)(v2)) - 341) = 0;
        *(uint128_u *)(((char *)(v2)) - 329) = 0;
        *(uint64_u *)(((char *)(v2)) - 293) = 16;
        *(uint32_u *)(((char *)(v2)) - 21) = 0xffffffff;
        *(uint128_u *)(((char *)(v2)) - 17) = 0;
        *(uint16_u *)(((char *)(v2)) - 1) = 1;
        v1 = v1 + 352;
    } while (v1 != 0x6225);
    this->f0x6120_64 = 0;
    this->f0x6128_32 = 0;
    this->f0x614c_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x6138) = 0;
    this->f0x6154_32 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144fd53c0)(64, 144);
    this->f0x6158_32 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144fd53c0)(64, 144);
    this->f0x615c_32 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144fd53c0)(64, 144);
    this->f0x6160_32 = 0;
    this->f0x6164_8 = this->f0x6164_8 & 0xfc;
    this->f0x6165_32 = 0;
    this->f0x6169_8 = 0;
    return this;
}

void sub_140849b60(struct s_140849b60_0 *a1)
{
    struct s_141f7ec80_0 *v1, *v2;
    uint64_t v3, v5;
    uint32_t v4;

    sub_1424cfaf0(a1);
    sub_141633d20(a1, 0);
    a1->f0x199bf_8 = 0;
    if (a1->f0x19884_32 != 0) {
        v1 = ((struct s_1417dd3e0_32 *)(((char *)((void *)a1)) + 0x19888));
        v2 = v1;
        v3 = 0;
        do {
            sub_1424cf440(v2);
            v4 = a1->f0x19884_32;
            v3 = v3 + 1;
            v2 = ((struct s_1417dd3e0_32 *)(((char *)((void *)v2)) + 24));
        } while (v3 < v4);
        if (v4 != 0) {
            v5 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
            do {
                sub_141f7ec80(v1);
                v1 = ((struct s_1417dd3e0_32 *)(((char *)((void *)v1)) + 24));
                v5 = v5 - 24;
            } while (v5 != 0);
        }
    }
    a1->f0x19880_64 = 8;
    a1->f0x199a8_32 = 0;
    sub_141f7ed10(a1);
    *(uint128_t *)(((char *)((void *)a1)) + 0x19950) = 0;
    sub_1408490e0(((struct s_1405e53a0_0 *)(((char *)((void *)a1)) + 3200)));
    sub_1408490e0(((struct s_1405e53a0_0 *)(((char *)((void *)a1)) + 0x6f80)));
    sub_1408490e0(((struct s_1405e53a0_0 *)(((char *)((void *)a1)) + 0xd280)));
    sub_1408490e0(((struct s_1405e53a0_0 *)(((char *)((void *)a1)) + 0x13580))); return;
}

struct class_14652e780 *class_14652e780::vf0(uint32_t a2)
{
    struct s_1452e2b10_0 *v1;

    this->vt = ((struct class_14652e780_vtbl *)((void *)&g_14652e780));
    v1 = (struct s_1452e2b10_0 *)this->f0xf8_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0xf0_16);
    }
    this->f0xf8_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void *sub_140849ca0(struct s_140849ca0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_140849ca0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140849ca0_32 *)sub_14142e670(a1, a3);
    if (__builtin_expect(!!(v1->f0x8_16 > a2), 0)) {
        v2 = *(uint32_u *)(v1->f0x0_64 + (uint64_t)a2 * 240 + 224);
        if (v2 < a1->f0x2150_32) {
            return *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v2 << 3) + 8016);
        }
    }
    return NULL;
}

__regs_t sub_140849cf0(struct s_140849cf0_0 *a1)
{
    struct s_140849cf0_32 *v1;
    uint64_t v2, v4;
    uint128_t v3;
    uint8_t v5;

    sub_144ec8b40();
    v1 = (struct s_140849cf0_32 *)sub_144ec8b50();
    v2 = ((int32_t (*)(FD_ANYARGS))sub_1400e87b0)(v1->f0x20_64, v1->f0x28_16, 0x8d41e8ea,   &v3);
    if (__builtin_expect(!!(a1->f0x1a0_32 == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            v4 = 1;
        } else {
            if (a1->f0x1a4_8 == 0) {
                return __regs(  v2,   v3);
            }
            v4 = 4;
        }
    } else {
        v5 = a1->f0x1a4_8;
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            v4 = (uint32_t)v5 + 1;
        } else {
            v4 = (uint32_t)v5 + 3;
        }
    }
    return __tailcall(sub_140849d60(a1, v4));
}

void sub_140849d60(struct s_140849d60_0 *a1, uint32_t a2)
{
    a1->f0x1a0_32 = a2;
    return;
}

int8_t class_1462f7170::vf107()
{
    struct s_140849d70_32 *v1;

    v1 = (struct s_140849d70_32 *)sub_144e63d10(this->f0x9c_32);
    if (v1 == NULL) {
        return class_1462e6510__vf107((struct class_1462e6510 *)this);
    }
    return sub_140849db0(v1->f0x8_64, v1->f0x648_32);
}

int8_t sub_140849db0(uint64_t a1, float a2)
{
    if (a2 != -1000000.0f) {
        return 1;
    }
    return class_1462e6510__vf107((struct class_1462e6510 *)(a1 & 0xfffffffffffffff0));
}

int32_t sub_140849dd0(struct class_14665a4f0 *a1)
{
    uint32_t v1;
    void *v2;
    struct s_1451d0260_0 *v3;

    v1 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
    v2 = (void *)sub_144f200a0(v1);
    if (v2 != NULL) {
        v3 = (struct s_1451d0260_0 *)sub_145311f50(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v3 != NULL) {
            return sub_140849e20(v3, v2);
        }
    }
    return 0;
}

int8_t sub_140849e20(struct s_1451d0260_0 *a1, void *a2)
{
    struct s_140849e20_32 *v1, *v3, *v4;
    uint8_t v2;

    v1 = (struct s_140849e20_32 *)sub_1451d0260(a1, a2);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else {
        v3 = (struct s_140849e20_32 *)v1->f0x0_64;
        if (v3 != NULL) {
            v4 = (struct s_140849e20_32 *)sub_144ed0b20(v3->f0xc_32);
            if (v4 != NULL) {
                return (v1 != NULL) & (((int32_t)v4->f0x208_32 < 3) & (v4->f0x215_8 >> 1));
            }
        }
        v2 = 0;
    }
    return (v1 != NULL) & v2;
}

void sub_140849e70(void)
{
    float v1, v2, v3, v9, v14;
    uint64_t v4, v5, v8, v10, v13;
    uint32_t v6, v7, v11, v12;
    uint8_t local_40[12];
    uint8_t local_30[16];
    uint8_t local_20[4];
    uint8_t local_1c[4];

    sub_14084a0a0(((struct s_140133020_3 *)(local_30)));
    if (__builtin_expect(!!((uint8_t)sub_144dacd70() != 0), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)&g_147ec8888 == 1), 0)) {
            v1 = *(float_u *)&g_147ec887c - *(float_u *)local_30;
            if (f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1) > 0.6f) {
                *(uint8_t *)&g_14a9229c4 = 1;
            } else {
                v2 = *(float_u *)&g_147ec8880 - *(float_u *)&local_30[4];
                if (f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2) > 40.0f) {
                    *(uint8_t *)&g_14a9229c4 = 1;
                } else {
                    v3 = *(float_u *)&g_147ec8884 - *(float_u *)&local_30[8];
                    if (f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3) > 18.0f) {
                        *(uint8_t *)&g_14a9229c4 = 1;
                    }
                }
            }
        } else {
            *(uint8_t *)&g_14a9229c4 = 1;
        }
    }
    *(uint128_u *)&g_147ec887c = *(uint128_u *)local_30;
    v4 = sub_14084a090();
    sub_14084a650((uint32_t)v4);
    v5 = *(uint64_u *)&g_14a922970;
    v6 = *(uint32_u *)&g_14a922978;
    *(uint64_u *)local_40 = v5;
    *(uint32_u *)&local_40[8] = v6;
    if ((uint32_t)v5 != -1 || *(uint32_u *)&local_40[4] != -1) {
        v7 = (uint32_t)sub_144f417b0(&g_14a922960, ((struct s_140005a50_0 *)(local_40)), &local_30[4], &local_30[8], ((uint64_t)(&local_30[12])), ((uint64_t)(local_20)), ((uint64_t)(local_1c)));
        v8 = *(uint64_u *)&local_30[4];
        v9 = *(float_u *)&local_30[12] * 0.001f;
    } else {
        v8 = 0;
        v7 = 0;
        v9 = 1.0f;
    }
    *(uint64_u *)&g_1476b41f4 = v8;
    *(uint32_u *)&g_1476b41fc = v7;
    *(float_u *)&g_1476b4200 = v9;
    sub_14084a120(0);
    v10 = *(uint64_u *)&g_14a922964;
    v11 = *(uint32_u *)&g_14a92296c;
    *(uint64_u *)local_40 = v10;
    *(uint32_u *)&local_40[8] = v11;
    if ((uint32_t)v10 != -1 || *(uint32_u *)&local_40[4] != -1) {
        v12 = (uint32_t)sub_144f417b0(&g_14a922960, ((struct s_140005a50_0 *)(local_40)), &local_30[4], &local_30[8], ((uint64_t)(&local_30[12])), ((uint64_t)(local_20)), ((uint64_t)(local_1c)));
        v13 = *(uint64_u *)&local_30[4];
        v14 = *(float_u *)&local_30[12] * 0.001f;
    } else {
        v13 = 0;
        v12 = 0;
        v14 = 1.0f;
    }
    *(uint64_u *)&g_1476b4204 = v13;
    *(uint32_u *)&g_1476b420c = v12;
    *(float_u *)&g_1476b4210 = v14;
    sub_14084a120(1); return;
}

int32_t sub_14084a090(void)
{
    return sub_14088d610();
}

void sub_14084a0a0(struct s_14084a0a0_0 *a1)
{
    uint128_t v1, v2, v3;

    v1 = *(uint32_u *)&g_149feffc4;
    v2 = *(uint128_u *)&g_149feffc0 ^ u128(0x8000000080000000, 0x8000000080000000);
    a1->f0x0_32 = (uint32_t)sub_1409cb1a0();
    ((void (*)(FD_ANYARGS))sub_1409cb130)(  &v3);
    a1->f0x4_32 = v3;
    a1->f0x8_32 = (uint32_t)as_u128(atan2f(v2, v1 ^ u128(0x8000000080000000, 0x8000000080000000)));
    a1->f0xc_8 = 0;
    return;
}

void sub_14084a120(uint32_t a1)
{
    uint64_t v1, v2, v5, v15;
    v256_t v3, v4, v6, v7, v9, v10, v12, v13;
    uint32_t v8, v11;
    void *v14;
    uint8_t local_13c[68];
    uint8_t local_f8[64];
    uint8_t local_b8[64];
    uint8_t local_78[64];

    v1 = a1;
    v2 = *(uint64_u *)(g_1476b4220 + ((uint64_t)*(uint32_u *)(g_1476b41f4 + (v1 << 4)) << 3));
    sub_14084a310(((struct s_14084a490_0 *)(local_b8)), a1);
    sub_14084a410(((struct s_14084a490_0 *)(local_78)), a1);
    sub_14084a390(((struct s_14084a490_0 *)(local_f8)), a1);
    v3 = *(v256_u *)local_f8;
    v4 = *(v256_u *)&local_f8[32];
    v5 = v1 * 232;
    v7 = *(v256_u *)local_b8;
    v6 = *(v256_u *)local_78;
    *(uint64_u *)(g_1476b3f80 + v5) = v2;
    v8 = *(uint32_u *)&g_1476b41e0;
    *(v256_u *)&local_13c[4] = v3;
    *(v256_u *)&local_13c[36] = v4;
    v9 = *(v256_u *)&local_13c[32];
    *(uint32_u *)(g_1476b3f90 + v5) = v8;
    v10 = *(v256_u *)local_13c;
    *(uint64_u *)(g_1476b3f88 + v5) = *(uint64_u *)&g_1476b41d8;
    v11 = *(uint32_u *)&local_13c[64];
    *(v256_u *)(g_1476b3fb4 + v5) = v9;
    v12 = *(v256_u *)&local_78[32];
    *(v256_u *)(g_1476b3f94 + v5) = v10;
    *(uint32_u *)(g_1476b3fd4 + v5) = v11;
    *(v256_u *)(g_1476b3fd8 + v5) = v6;
    *(v256_u *)(g_1476b3ff8 + v5) = v12;
    v13 = *(v256_u *)&local_b8[32];
    *(v256_u *)(g_1476b4018 + v5) = v7;
    *(v256_u *)(g_1476b4038 + v5) = v13;
    *(uint64_u *)(g_1476b4058 + v5) = 0x3dcccccd41200000;
    *(uint32_u *)(g_1476b4060 + v5) = 0x3e4ccccd;
    if (a1 != 0) {
        v14 = ((char *)((void *)&g_147b99608)) + ((int64_t)(int32_t)sub_1453f7b90() << 3);
    } else {
        v14 = (void *)&g_147b99644;
    }
    v15 = (v1 << 6) + (v1 << 2);
    *(uint64_u *)(g_1476b4150 + v15) = *(uint64_u *)v14;
    *(uint64_u *)(g_1476b4158 + v15) = 0x20000000200;
    *(uint32_u *)(g_1476b4160 + v15) = 0x3e000000;
    *(uint64_u *)(g_1476b4164 + v15) = 0x20000000200;
    *(uint32_u *)(g_1476b416c + v15) = 0;
    *(uint64_u *)(g_1476b4170 + v15) = 0x20000000200;
    *(uint32_u *)(g_1476b4178 + v15) = 1;
    *(uint64_u *)(g_1476b417c + v15) = 0x20000000200;
    *(uint32_u *)(g_1476b4184 + v15) = 2;
    *(uint64_u *)(g_1476b4188 + v15) = 0x3f8000003f800000;
    *(uint32_u *)(g_1476b4190 + v15) = 0x3e4ccccd;
    return;
}

void sub_14084a310(struct s_14084a570_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_38[20];
    uint8_t local_20[20];

    v2 = (uint64_t)a2 << 4;
    v1 = *(uint32_u *)&g_1476b41d8;
    v3 = ((uint64_t)*(uint32_u *)&g_1476b41dc << 32) | v1;
    v4 = *(uint64_u *)(g_1476b4260 + ((uint64_t)*(uint32_u *)(g_1476b41f4 + v2) << 5));
    *(uint64_u *)local_20 = *(uint64_u *)(g_1476b4260 + ((uint64_t)*(uint32_u *)(g_1476b41f8 + v2) << 5));
    *(uint32_u *)&local_20[8] = v1;
    *(uint64_u *)local_38 = v4;
    *(uint32_u *)&local_38[8] = v1;
    *(uint64_u *)&local_20[12] = v3;
    *(uint64_u *)&local_38[12] = v3;
    sub_14084a570(a1, a2, ((struct s_140001830_35 *)(local_38)), ((struct s_140001830_35 *)(local_20)));
    return;
}

void sub_14084a390(struct s_14084a490_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_38[20];
    uint8_t local_20[20];

    v2 = (uint64_t)a2 << 4;
    v1 = *(uint32_u *)&g_1476b41d8;
    v3 = ((uint64_t)*(uint32_u *)&g_1476b41dc << 32) | v1;
    v4 = *(uint64_u *)(g_1476b4260 + ((uint64_t)*(uint32_u *)(g_1476b41f4 + v2) << 5));
    *(uint64_u *)local_20 = *(uint64_u *)(g_1476b4260 + ((uint64_t)*(uint32_u *)(g_1476b41f8 + v2) << 5));
    *(uint32_u *)&local_20[8] = v1;
    *(uint64_u *)local_38 = v4;
    *(uint32_u *)&local_38[8] = v1;
    *(uint64_u *)&local_20[12] = v3;
    *(uint64_u *)&local_38[12] = v3;
    sub_14084a490(a1, a2, ((struct s_140001830_35 *)(local_38)), ((struct s_140001830_35 *)(local_20)));
    return;
}

void sub_14084a410(struct s_14084a490_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    uint8_t local_38[20];
    uint8_t local_20[20];

    v1 = (uint64_t)a2 << 4;
    v2 = *(uint32_u *)&g_1476b41d8 << 1;
    v3 = v2 + ((uint64_t)*(uint32_u *)&g_1476b41dc << 32);
    v4 = *(uint64_u *)(g_1476b4300 + ((uint64_t)*(uint32_u *)(g_1476b41f4 + v1) << 5));
    *(uint64_u *)local_20 = *(uint64_u *)(g_1476b4300 + ((uint64_t)*(uint32_u *)(g_1476b41f8 + v1) << 5));
    *(uint32_u *)&local_20[8] = v2;
    *(uint64_u *)local_38 = v4;
    *(uint32_u *)&local_38[8] = v2;
    *(uint64_u *)&local_20[12] = v3;
    *(uint64_u *)&local_38[12] = v3;
    sub_14084a490(a1, a2, ((struct s_140001830_35 *)(local_38)), ((struct s_140001830_35 *)(local_20)));
    return;
}

void sub_14084a490(struct s_14084a490_0 *a1, uint32_t a2, struct s_14084a490_2 *a3, struct s_14084a490_3 *a4)
{
    float v1, v5, v6;
    uint64_t v2, v3, v4;
    uint32_t v7;

    v1 = 1.0f / *(float_u *)&g_1476b41e0;
    v2 = (uint64_t)a2 << 4;
    v3 = (uint64_t)*(uint32_u *)(g_1476b41f4 + v2) << 3;
    v4 = (uint64_t)*(uint32_u *)(g_1476b41f8 + v2) << 3;
    v5 = (*(float_u *)(g_1476b4224 + v3) - *(float_u *)(g_1476b4224 + v4)) * v1;
    v6 = (*(float_u *)(g_1476b4220 + v3) - *(float_u *)(g_1476b4220 + v4)) * v1;
    v7 = *(uint32_u *)(g_1476b41fc + v2);
    a1->f0x0_64 = ((uint64_t)f32_to_i32_trunc(f32_round_trunc(v5 + as_f32((as_u32(v5) & 0x80000000) | 0x3effffff))) << 32) | f32_to_i32_trunc(f32_round_trunc(v6 + as_f32((as_u32(v6) & 0x80000000) | 0x3effffff)));
    *(uint128_u *)(((char *)((void *)a1)) + 8) = *(uint128_u *)a3;
    a1->f0x18_64 = a3->f0x10_64;
    *(uint128_u *)(((char *)((void *)a1)) + 32) = *(uint128_u *)a4;
    a1->f0x38_32 = v7;
    a1->f0x30_64 = a4->f0x10_64;
    return;
}

void sub_14084a570(struct s_14084a570_0 *a1, uint32_t a2, struct s_14084a570_2 *a3, struct s_14084a570_3 *a4)
{
    float v1, v5, v6;
    uint64_t v2, v3, v4;
    uint32_t v7;

    v1 = 1.0f / *(float_u *)&g_1476b41e0;
    v2 = (uint64_t)a2 << 4;
    v3 = (uint64_t)*(uint32_u *)(g_1476b41f4 + v2) << 3;
    v4 = (uint64_t)*(uint32_u *)(g_1476b41f8 + v2) << 3;
    v5 = (*(float_u *)(g_1476b4224 + v3) - *(float_u *)(g_1476b4224 + v4)) * v1;
    v6 = (*(float_u *)(g_1476b4220 + v3) - *(float_u *)(g_1476b4220 + v4)) * v1;
    v7 = *(uint32_u *)(g_1476b4200 + v2);
    a1->f0x0_64 = ((uint64_t)f32_to_i32_trunc(f32_round_trunc(v5 + as_f32((as_u32(v5) & 0x80000000) | 0x3effffff))) << 32) | f32_to_i32_trunc(f32_round_trunc(v6 + as_f32((as_u32(v6) & 0x80000000) | 0x3effffff)));
    *(uint128_u *)(((char *)((void *)a1)) + 8) = *(uint128_u *)a3;
    a1->f0x18_64 = a3->f0x10_64;
    *(uint128_u *)(((char *)((void *)a1)) + 32) = *(uint128_u *)a4;
    a1->f0x38_32 = v7;
    a1->f0x30_64 = a4->f0x10_64;
    return;
}

void sub_14084a650(uint32_t a1)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23,
        v24, v25, v26, v27, v31, v32;
    bool v3;
    uint64_t v7, v20, v28, v29, v30, v33;
    uint8_t local_58[12];
    uint8_t local_4c[8];

    if (__builtin_expect(!!(*(uint8_t *)&g_14a9229c4 != 0), 0)) {
        sub_14084ab30();
    } else {
        v1 = *(uint32_u *)&g_14a922960;
        v2 = a1 - v1;
        v3 = a1 == v1;
        if (__builtin_expect(!!(a1 < v1), 0)) {
            sub_14084ab30();
        } else if (!v3) {
            v4 = *(uint32_u *)&g_14a9229c0;
            *(uint32_u *)&g_14a9229c0 = v4 + 1;
            *(uint32_u *)(g_14a9229c8 + ((uint64_t)(v4 & 0xf) << 2)) = v2;
        }
    }
    *(uint32_u *)&g_14a922960 = a1;
    v5 = *(uint32_u *)&g_14a922980;
    if (__builtin_expect(!!(*(uint8_t *)&g_14a9229c5 == 1), 0)) {
        if (v5 == 0) {
            v6 = 0;
        } else {
            v7 = *(uint32_u *)&g_14a92297c - v5 + 5;
            v8 = 0;
            do {
                v9 = (uint32_t)v7 / 5;
                sub_14084a8c0(((struct s_140196350_32 *)(g_14a922988 + (uint64_t)((uint32_t)v7 % 5) * 12)));
                v10 = *(uint32_u *)&g_14a922980;
                v11 = v8 + 1;
                v7 = (uint32_t)(v7 + v9 * 0xfffffffb + 1);
                v8 = v11;
            } while (v8 < v10);
            v6 = v10;
        }
        *(uint8_t *)&g_14a9229c5 = 0;
    } else {
        v6 = v5;
    }
    v12 = *(uint32_u *)&g_14a922978;
    sub_14084a930(((struct s_140005a50_0 *)(local_4c)), v12, 0);
    v13 = *(uint32_u *)local_4c;
    if (v13 != -1) {
        v14 = v13;
    } else {
        v14 = *(uint32_u *)&local_4c[4];
    }
    if (v14 != -1) {
        v15 = (*(uint32_u *)&g_14a92297c - v6 + 5) % 5;
        if (v15 != v14) {
            v16 = v15;
            do {
                v17 = v6 - 1;
                v18 = v16 == 4 ? 0 : v16 + 1;
                v16 = v18;
                v6 = v17;
            } while (v16 != v14);
            *(uint32_u *)&g_14a922980 = v17;
            v6 = v17;
        }
    }
    if (__builtin_expect(!!(v6 != 5), 1)) {
        v19 = (uint32_t)sub_14084aa50();
        v20 = sub_14084a920((uint32_t)(a1 + ((uint64_t)v19 << 1)));
        v21 = *(uint32_u *)&g_14a92297c;
        if (v6 == 0) {
            v22 = v20;
        } else {
            v23 = *(uint32_u *)(g_14a922984 + (uint64_t)((v21 + 4) % 5) * 12);
            v24 = v23 > (uint32_t)v20 ? v23 : (uint32_t)v20;
            v22 = v24 - v23 > 32 ? v24 : v24 + 33;
        }
        v25 = v19 > 33 ? v19 : 33;
        v26 = v21;
        v27 = v6 - 5;
        do {
            v28 = v26;
            v29 = sub_14084a8f0(v22);
            v30 = v28 * 12;
            *(uint32_u *)(g_14a922984 + v30) = v29;
            *(uint64_u *)(g_14a922988 + v30) = 0;
            v31 = v28 + (v26 + 1) / 5 * 0xfffffffb + 1;
            v26 = v31;
            v22 = v22 + v25;
            v27 = v27 + 1;
        } while (v27 != 0);
        *(uint32_u *)&g_14a92297c = v31;
        *(uint32_u *)&g_14a922980 = 5;
    }
    sub_14084a930(((struct s_140005a50_0 *)(local_58)), v12, 0);
    v32 = *(uint32_u *)&local_58[8];
    *(uint64_u *)&g_14a922964 = *(uint64_u *)local_58;
    *(uint32_u *)&g_14a92296c = v32;
    sub_14084a930(((struct s_140005a50_0 *)(local_58)), a1, 2);
    *(uint32_u *)&g_14a922978 = *(uint32_u *)&local_58[8];
    v33 = *(uint64_u *)local_58;
    *(uint64_u *)&g_14a922970 = v33;
    return;
}

void sub_14084a8c0(struct s_14084a8c0_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        a1->f0x0_64 = 0x100000001;
        return;
    }
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v2 = a1->f0x4_32;
        a1->f0x4_32 = v2 - 1;
        if (v2 == 1) {
            a1->f0x0_32 = 2;
        }
    }
    return;
}

int32_t sub_14084a8f0(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_14084a920(a1);
    return v1 + ((uint32_t)(a1 - v1 > 8) << 4);
}

int32_t sub_14084a920(uint32_t a1)
{
    return a1 & 0xfffffff0;
}

void sub_14084a930(struct s_14084a930_0 *a1, uint64_t a2, int32_t a3)
{
    uint32_t v1, v2, v3, v4, v8, v9, v10, v13, v15;
    uint64_t v5, v6, v14;
    int32_t v7, v11, v12;

    v1 = *(uint32_u *)&g_14a922980;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = 0xffffffff;
        a2 = v1;
    } else if (v1 == -1) {
        v2 = 0xffffffff;
        v3 = 0xffffffff;
    } else {
        v4 = *(uint32_u *)&g_14a92297c;
        v5 = (v4 - v1 + 5) % 5;
        v6 = v5 * 12;
        v7 = *(uint32_u *)(g_14a922988 + v6);
        if (__builtin_expect(!!(v7 < a3), 0)) {
            v2 = 0xffffffff;
            v3 = 0xffffffff;
        } else {
            v8 = v4 + (uint64_t)((v4 + 4) / 5 * 0xfffffffb) + 4;
            v3 = 0xffffffff;
            v9 = v1 + 1;
            v10 = *(uint32_u *)(g_14a922984 + v6);
            v11 = v7;
            do {
                v2 = v3;
                v3 = v5;
                if ((uint32_t)v5 == v8) {
                    v12 = 2;
                    v13 = 0xffffffff;
                    v5 = 0xffffffff;
                } else {
                    v5 = ((uint32_t)v5 + 1) % 5;
                    v14 = v5 * 12;
                    v12 = *(uint32_u *)(g_14a922988 + v14);
                    v13 = *(uint32_u *)(g_14a922984 + v14);
                }
                v15 = v9 - 1;
                if (v9 == 1 || v10 > (uint32_t)a2 || v11 < a3) break;
                v9 = v15;
                v10 = v13;
                v11 = v12;
            } while (v11 >= a3);
        }
    }
    a1->f0x0_32 = v2;
    a1->f0x4_32 = v3;
    a1->f0x8_32 = a2;
    return;
}

uint64_t sub_14084aa50(void)
{
    v256_t v1, v2, v4, v13, v14;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18;

    v1 = *(v256_u *)&g_14a9229e8;
    v2 = *(v256_u *)&g_14a9229c8;
    v3 = *(uint32_u *)&g_14a9229d8;
    v4 = v_shuffle32x8(v2, v1, 8, 9, 10, 11, 4, 5, 6, 7);
    __unknown("unlifted vpermd",   trunc128_256(v4),   u128(0x7, 0x600000005),   extract128_256(v4, 128),   0,   &v5);
    v6 = v_shuffle32x4(v_shuffle32x4(trunc128_256(v2), trunc128_256(v2), 0, 2, 3, 3), v_shuffle32x4(v3, v3, 0, 0, 0, 0), 0, 1, 2, 7);
    v7 = v_add32x4(v_shuffle32x4(v5, v6, 0, 2, 4, 6), v_shuffle32x4(v5, v6, 1, 3, 5, 7));
    v8 = *(uint128_u *)&g_14a9229f8;
    v9 = v_add32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_shuffle32x4(trunc128_256(v1), v_shuffle32x4(trunc128_256(v2), trunc128_256(v2), 1, 1, 1, 1), 4, 1, 2, 3);
    v11 = v_add32x4(v_shuffle32x4(v8, v10, 0, 2, 4, 6), v_shuffle32x4(v8, v10, 1, 3, 5, 7));
    v12 = v_add32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_umin32x8(v2, v1);
    v14 = v_umax32x8(v2, v1);
    v15 = v_umin32x4(trunc128_256(v13), extract128_256(v13, 128));
    v16 = v_umax32x4(trunc128_256(v14), extract128_256(v14, 128));
    v17 = v_umin32x4(v15, v_shuffle32x4(v15, v15, 2, 3, 2, 3));
    v18 = v_umax32x4(v16, v_shuffle32x4(v16, v16, 2, 3, 2, 3));
    return ((uint64_t)(((uint32_t)v_add32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)) + (uint32_t)v_add32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)) - ((uint32_t)v_umax32x4(v18, v_shuffle32x4(v18, v18, 1, 1, 1, 1)) + (uint32_t)v_umin32x4(v17, v_shuffle32x4(v17, v17, 1, 1, 1, 1)))) >> 1) * 0x92492493) >> 34;
}

void sub_14084ab30(void)
{
    *(uint32_u *)&g_14a9229c0 = 0;
    *(uint64_u *)&g_14a922960 = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)&g_14a922960)) + 8) = 0xffffffff;
    *(uint64_u *)&g_14a922970 = 0xffffffffffffffff;
    *(uint32_u *)&g_14a922978 = 0;
    *(uint16_u *)&g_14a9229c4 = 0;
    *(uint64_u *)&g_14a92297c = 0;
    return;
}
