#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/physics/physics_140054280.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/audio/audio_14005acb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006bb10.h"
#include "americas/src/sub_story/game/system/system_14006bbb0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_14025c690.h"
#include "americas/src/sub_story/game/task/ai_14025c880.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/animation/animation_140301bc0.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/audio/audio_14031fd40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/stats/stats_140467ab0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/peds/peds_140545f80.h"
#include "americas/src/sub_story/game/task/ai_140548f10.h"
#include "americas/src/sub_story/game/task/ai_14058f250.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/control/control_14075f820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/audio/audio_1407aebe0.h"
#include "americas/src/sub_story/game/audio/audio_1407aedb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407afae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407b00b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407c0250.h"
#include "americas/src/sub_story/game/audio/audio_14082d310.h"
#include "americas/src/sub_story/game/camera/camera_14089bf50.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409addc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409aef30.h"
#include "americas/src/sub_story/game/physics/physics_1409f7070.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6f050.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/renderer/renderer_140b42600.h"
#include "americas/src/sub_story/game/system/system_140c9b750.h"
#include "americas/src/sub_story/game/stats/stats_140d9c530.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/peds/peds_140fe7c00.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/task/ai_1412f1d80.h"
#include "americas/src/sub_story/game/audio/audio_141568460.h"
#include "americas/src/sub_story/game/renderer/renderer_141761630.h"
#include "americas/src/sub_story/game/audio/audio_1417a1e10.h"
#include "americas/src/sub_story/game/audio/audio_14180d080.h"
#include "americas/src/sub_story/game/audio/audio_141d03830.h"
#include "americas/src/sub_story/game/renderer/renderer_14211d610.h"
#include "americas/src/sub_story/game/system/system_14211d980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14211dad0.h"
#include "americas/src/sub_story/game/system/system_143cdd7f0.h"
#include "americas/src/sub_story/game/task/ai_14483ba20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/vfx/vfx_1448683e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/system/system_144dc0540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144dda050.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/system/system_144dece80.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7aff0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/vfx/vfx_144e976e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/audio/audio_144ea6020.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebf1a0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144ecf6c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf790.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/scene/scene_144efce30.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"
#include "americas/src/sub_story/game/physics/physics_144f578f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450372f0.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/stats/stats_145064d90.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450bb240.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed730.h"
#include "americas/src/sub_story/game/scene/scene_1451083a0.h"
#include "americas/src/sub_story/game/task/ai_14516b7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451a26e0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/scene/scene_145254c80.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/audio/audio_145292680.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/physics/physics_1453f62a0.h"
#include "americas/src/sub_story/game/peds/peds_145404970.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1456ac950.h"

void sub_145109ec0(struct s_145109ec0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint8_t v2;

    if (a1 != NULL) {
        sub_145110cd0(a1, a2, 0);
        sub_14510a650(a1, a2, a3, 0);
        sub_14510a230(a1, a2);
        sub_14510a160(a1, a2);
        sub_14510fd10(a1, a2);
        a1->f0xbb8_32 = a2;
        v1 = ((char *)((void *)a1)) + 8;
        sub_145109fc0(((struct s_14025a030_0 *)(((char *)((void *)a1)) + 808)), v1);
        sub_145109fc0(((struct s_14025a030_0 *)(((char *)((void *)a1)) + 848)), v1);
        sub_145109fc0(((struct s_14025a030_0 *)(((char *)((void *)a1)) + 888)), v1);
        sub_145109fc0(((struct s_14025a030_0 *)(((char *)((void *)a1)) + 928)), v1);
        sub_145109fc0(((struct s_14025a030_0 *)(((char *)((void *)a1)) + 968)), v1);
        sub_145109fc0(((struct s_14025a030_0 *)(((char *)((void *)a1)) + 1008)), v1);
        sub_145109fc0(((struct s_14025a030_0 *)(((char *)((void *)a1)) + 1048)), v1);
        a1->f0xaf8_64 = 0;
        v2 = (a1->f0xbd8_8 & 0xcf) | 0x20;
        *(uint128_t *)(((char *)((void *)a1)) + 2000) = *(uint128_t *)(((char *)((void *)a1)) + 1984);
        a1->f0xbd8_8 = v2;
    }
    return;
}

void sub_145109fc0(struct s_145109fc0_0 *a1, void *a2)
{
    float v1;
    uint64_t v2;
    uint8_t v3, v9;
    bool v4;
    uint32_t v5, v7, v10;
    int32_t v6, v8;

    sub_14510a150(a2, a1->f0x18_32, a1->f0x24_16);
    sub_14510a140(a2, a1->f0x18_32, a1->f0x26_16);
    if (__builtin_expect(!!((int16_t)a1->f0x24_16 > -1), 0)) {
        v1 = a1->f0x20_f32;
        v2 = (uint64_t)a2 + (int64_t)(int32_t)a1->f0x18_32 * 6 + 16;
        v3 = *(uint8_t *)v2;
        v4 = f32_unordered(v1, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v1, 0.0f) || v4), 0)) {
            v5 = a1->f0x10_32;
            if (v5 != 2) {
                if (v5 != 1 && v5 != 5) {
                    a1->f0x1c_32 = *(uint32_u *)&g_14aa31a7c;
                    return;
                }
                v6 = f32_to_i32_trunc((float)(int64_t)(uint64_t)*(uint32_u *)&g_14aa31a7c * 255.0f / v1);
                v7 = ((v6 + (uint32_t)((uint8_t)v6 == 0)) & 0xff) + v3;
                if (v7 > 254) goto L_b7;
                *(uint8_t *)v2 = v7;
                a1->f0x1c_32 = *(uint32_u *)&g_14aa31a7c;
                return;
            }
            v8 = f32_to_i32_trunc((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14aa31a7c - a1->f0x1c_32) * 255.0f / v1);
            v9 = v8 + (uint32_t)((uint8_t)v8 == 0);
            if (v3 > v9) {
                *(uint8_t *)v2 = v3 - v9;
                a1->f0x1c_32 = *(uint32_u *)&g_14aa31a7c;
                return;
            }
        } else {
            v10 = a1->f0x10_32;
            if (v3 != 0) {
                if (v10 != 3) goto L_b7;
                a1->f0x1c_32 = *(uint32_u *)&g_14aa31a7c;
                return;
            }
            if (v10 == 4) {
                a1->f0x1c_32 = *(uint32_u *)&g_14aa31a7c;
                return;
            }
        }
        *(uint8_t *)v2 = 0;
        a1->f0x20_32 = 0;
        a1->f0x10_32 = 4;
        sub_1404cd100(a1);
    } else if (a1->f0x10_32 != 4) {
        *(uint8_t *)(((char *)(a2)) + (int64_t)(int32_t)a1->f0x18_32 * 6 + 16) = 0;
        a1->f0x20_32 = 0;
        a1->f0x10_32 = 4;
    }
    a1->f0x1c_32 = *(uint32_u *)&g_14aa31a7c;
    return;
L_b7:
    *(uint8_t *)v2 = 255;
    a1->f0x20_32 = 0;
    sub_14025a030(a1, 0xffffffff);
    sub_14510a140(a2, a1->f0x18_32, a1->f0x26_16);
    a1->f0x10_32 = 3;
    a1->f0x1c_32 = *(uint32_u *)&g_14aa31a7c;
    return;
}

void sub_14510a140(void *a1, int32_t a2, uint16_t a3)
{
    *(uint16_u *)(((char *)(a1)) + (int64_t)a2 * 6 + 14) = a3;
    return;
}

void sub_14510a150(void *a1, int32_t a2, uint16_t a3)
{
    *(uint16_u *)(((char *)(a1)) + (int64_t)a2 * 6 + 12) = a3;
    return;
}

void sub_14510a160(struct s_14510a160_0 *a1, uint32_t a2)
{
    struct s_14510a160_32 *v1;
    uint32_t v2, v7;
    uint128_t v3, v6;
    uint64_t v4;
    struct s_14510a160_33 *v5;

    v1 = (struct s_14510a160_32 *)a1->f0xaf8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x2f8_32;
        a1->f0x2f8_32 = v2;
        v3 = v2;
        v4 = 2936;
    } else {
        v5 = (struct s_14510a160_33 *)sub_1451123f0(2);
        if (v5 != NULL) {
            a1->f0xb74_32 = v5->f0x90_32;
        }
        v6 = sub_145110650(a1);
        v7 = a1->f0x710_32;
        v3 = sub_14510f3a0(a1->f0xbb8_32, a2, insert128(v6, as_u32(as_f32((uint32_t)v6) * a1->f0xb74_f32), 0, 32), a1->f0xb78_32, 0x40000000, 0, 0x41200000, (uint8_t)((v7 & 0x20) >> 5));
        a1->f0xb78_32 = v3;
        a1->f0x710_32 = v7 | 0x20;
        v4 = 760;
    }
    *(uint32_u *)(((char *)((void *)a1)) + v4) = v3;
    return;
}

void sub_14510a230(struct s_14510a230_0 *a1, uint32_t a2)
{
    uint64_t v1;
    int32_t v2, v7, v8;
    uint8_t v3;
    uint128_t v4, v5, v6;

    v1 = a2;
    if (__builtin_expect(!!(*(uint8_t *)&g_14aa31c56 != 1), 0)) {
        v2 = a1->f0xbb8_32;
        v3 = (a1->f0x710_32 >> 8) & 1;
        ((int8_t (*)(FD_ANYARGS))sub_14510f360)(v2, a2, 0.0, a1->f0x548_32, 0x40400000, v3,   &v4);
        a1->f0x548_32 = v4;
        ((int8_t (*)(FD_ANYARGS))sub_14510f360)(v2, a2, 0.0, a1->f0x550_32, 0x40400000, v3,   &v5);
        a1->f0x550_32 = v5;
        a1->f0x558_32 = (uint32_t)sub_14510f3a0(v2, a2, 0.0, a1->f0x558_32, 0x40400000, 0, 0x3f800000, v3);
        a1->f0x560_32 = (uint32_t)sub_14510f3a0(v2, a2, 0.0, a1->f0x560_32, 0x40400000, 0, 0x3f800000, v3);
        a1->f0x568_32 = (uint32_t)sub_14510f3a0(v2, a2, 0.0, a1->f0x568_32, 0x40400000, 0, 0x3f800000, v3);
        a1->f0x570_32 = (uint32_t)sub_14510f3a0(v2, a2, 0.0, a1->f0x570_32, 0x40400000, 0, 0x3f800000, v3);
        a1->f0x578_32 = (uint32_t)sub_14510f3a0(v2, a2, 0.0, a1->f0x578_32, 0x40400000, 0, 0x3f800000, v3);
        a1->f0x580_32 = (uint32_t)sub_14510f3a0(v2, a2, 0.0, a1->f0x580_32, 0x40400000, 0, 0x3f800000, v3);
        a1->f0x588_32 = (uint32_t)sub_14510f3a0(v2, a2, 0.0, a1->f0x588_32, 0x40400000, 0, 0x3f800000, v3);
        a1->f0x590_32 = (uint32_t)sub_14510f3a0(v2, a2, 0.0, a1->f0x590_32, 0x40400000, 0, 0x3f800000, v3);
        a1->f0x598_32 = (uint32_t)sub_14510f3a0(v2, a2, 0.0, a1->f0x598_32, 0x40400000, 0, 0x3f800000, v3);
        a1->f0x5a0_32 = (uint32_t)sub_14510f3a0(v2, a2, 0.0, a1->f0x5a0_32, 0x40400000, 0, 0x3f800000, v3);
        a1->f0x5a8_32 = (uint32_t)sub_14510f3a0(v2, a2, 0.0, a1->f0x5a8_32, 0x40400000, 0, 0x3f800000, v3);
        a1->f0x5b0_32 = (uint32_t)sub_14510f3a0(v2, a2, 0.0, a1->f0x5b0_32, 0x40400000, 0, 0x3f800000, v3);
        v6 = 0;
    } else if ((uint8_t)sub_1450c5b80(0, 0) != 0) {
        if ((uint8_t)sub_1451146f0(a1, a2) != 0) {
            v6 = 0x3f800000;
        } else {
            v6 = 0;
        }
        if (*(uint8_t *)&g_14aab85a7 == 1) {
            v6 = insert128(v6, as_u32(f32_max_x86(as_f32((uint32_t)v6), as_f32((uint32_t)sub_14510ed40(a1, v1)))), 0, 32);
        }
    } else {
        v6 = sub_14510ed40(a1, v1);
    }
    a1->f0xbd7_8 = (a1->f0xbd7_8 & 0x7f) | ((as_f32((uint32_t)v6) > 0.0f) << 7);
    v7 = a1->f0x710_32;
    v8 = (uint32_t)sub_14510f3a0(a1->f0xbb8_32, a2, v6, a1->f0xb70_32, 0x40400000, 0, 0x3f800000, (uint8_t)((v7 >> 8) & 1));
    a1->f0xb70_32 = v8;
    a1->f0x308_32 = v8;
    *(uint128_u *)(((char *)((void *)a1)) + 360) = *(uint128_u *)&a1->f0x548_32;
    *(v256_u *)(((char *)((void *)a1)) + 376) = *(v256_u *)&a1->f0x558_32;
    *(v256_u *)(((char *)((void *)a1)) + 408) = *(v256_u *)&a1->f0x578_32;
    *(v256_u *)(((char *)((void *)a1)) + 440) = *(v256_u *)&a1->f0x598_32;
    a1->f0x710_32 = v7 | 0x100;
    return;
}

uint64_t sub_14510a650(struct s_14510a650_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1, v6, v17, v18, v20, v21;
    int64_t v2, v4, v5, v8, v9, v10, v14, v23, v28, v35;
    bool v3, v7, v38;
    uint32_t v11, v16, v19, v22, v26, v27;
    uint128_t v12, v13, v32;
    struct s_14510a650_33 *v15;
    struct s_14510a650_32 *v24;
    void *v25, *v29, *v30;
    struct s_14510a650_34 *v31;
    float v33, v34, v36, v39, v40;
    int32_t v37;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[32];
    uint8_t local_108[29];
    uint8_t local_e8[81];

    v1 = *(uint8_t *)&g_149e56d90;
    v2 = a4;
    sub_14510ade0(a1);
    v3 = (uint8_t)a4 != 0;
    if (__builtin_expect(!!(!v3), 0)) {
        v4 = sub_14510b790(a1, v1 & 1, a2);
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            return v4;
        }
        v5 = a1->f0xb00_64;
        if (v5 != 0) {
            if (__builtin_expect(!!((uint8_t)sub_144d9d7a0(a1->f0xaf4_16, a1->f0xaf6_16) == 0), 0)) {
                sub_145113590(a1, v5, ((struct s_140256780_32 *)(a1->f0xb08_64)));
            }
        }
    }
    local_130 = a2;
    sub_14510ada0(a1);
    *(uint32_u *)&local_108[8] = 0x1ffff;
    sub_14510af60(((struct s_14026d4b0_0 *)(local_108)));
    *(uint32_u *)&local_e8[8] = 0x1ffff;
    sub_14510af60(((struct s_14026d4b0_0 *)(local_e8)));
    *(uint32_u *)&local_e8[32] = 0xfffcffff;
    sub_14510aec0(((struct s_14510aec0_0 *)(local_128)));
    sub_145110740(a1->f0xaf4_32, ((struct s_1401decb0_0 *)(&local_12c)));
    v6 = v1 & 1;
    *(uint32_u *)&local_e8[32] = local_12c;
    *(uint64_u *)&local_128[16] = sub_14510ad40(v6, (uint8_t)a4);
    *(uint64_u *)&local_128[24] = sub_14510ad70(v6, (uint8_t)a4);
    v7 = (uint8_t)a3 != 0;
    if (v7) {
        *(uint8_t *)&local_e8[80] = 0;
    }
    if ((v1 & ((uint8_t)a4 ^ 1)) == 1) {
        if (__builtin_expect(!!(0.0f > a1->f0x940_f32), 0)) {
            sub_14510a650(a1, local_130, a3, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        }
    }
    sub_14510b140(a1, ((struct s_14510b140_1 *)(local_108)));
    v8 = *(uint64_u *)&local_128[16];
    v9 = *(uint64_u *)&local_128[24];
    v10 = sub_1451106f0(a1);
    if (__builtin_expect(!!(v8 == 0 || v9 == 0), 1)) {
        if ((uint8_t)v10 != 0) {
            a1->f0xbac_32 = 1;
            sub_140256780(a1, ((struct s_140256780_1 *)(local_128)), a4);
        } else {
            a1->f0xbac_32 = 3;
            sub_14510c100(a1, ((struct s_14510c100_1 *)(local_128)), v2);
        }
    } else {
        a1->f0xbac_32 = (uint32_t)((uint8_t)v10 ^ 1) << 1;
        sub_140258bb0(a1, ((uint64_t)(local_128)), a4);
    }
    v11 = local_130;
    v12 = sub_14510ae50(a1);
    sub_14510bcf0(a1, ((struct s_14510bcf0_1 *)(local_e8)), ((struct s_1402452f0_33 *)(local_108)));
    v13 = sub_14510b9b0(a1, ((struct s_14510b9b0_1 *)(local_128)), (uint8_t)a4);
    v14 = sub_14510afd0(a1, ((struct s_14510afd0_1 *)(local_128)), (uint8_t)a4);
    if ((uint8_t)v14 != 0) {
        a1->f0xb44_32 = 0;
    } else {
        sub_14510b5a0(a1, ((struct s_140256df0_1 *)(local_128)), __noarg, __noarg);
    }
    if (__builtin_expect(!!(v7), 1)) {
        *(uint32_u *)&local_e8[60] = 0;
        a1->f0xbd6_8 = a1->f0xbd6_8 & 0xfe;
        a1->f0x320_8 = a1->f0x320_8 & 0xfe;
    } else {
        sub_14510b3e0(a1, ((a1->f0xbd6_8 & 2) >> 1) & *(uint8_t *)&local_e8[77], *(uint32_u *)&local_e8[68]);
        if (*(uint8_t *)&local_e8[77] == 1 && (a1->f0xbd6_8 & 1) == 0) {
            *(uint32_u *)&local_e8[60] = 0;
        }
        if ((uint8_t)sub_145110590(((void *)(a1->f0x450_64)), a1->f0xbd8_8) != 0) {
            v15 = (struct s_14510a650_33 *)sub_145110770();
            v16 = a1->f0xbb4_32;
            v17 = v15 == NULL;
            if ((v17 | (v16 != 2)) == 0) {
                if (__builtin_expect(!!((uint8_t)sub_14510c660((uint8_t)(v15->f0xfa_8 - 12) < 253) != 0), 0)) {
                    v18 = 1;
                    v19 = a1->f0xbb4_32;
                } else if ((uint8_t)sub_140301bc0(((struct s_1400016d0_33 *)(v15)), &local_12c) != 0) {
                    v18 = 1;
                    v19 = a1->f0xbb4_32;
                } else {
                    v18 = 0;
                    v19 = a1->f0xbb4_32;
                }
            } else {
                v19 = v16;
                v18 = 0;
            }
            v20 = v19 != 0;
            if ((~v18 & v20) == 0) {
                a1->f0x320_8 = a1->f0x320_8 & 0xfe;
                v21 = a1->f0xbd6_8 ^ 1;
                if (__builtin_expect(!!(*(uint8_t *)&local_108[28] == 1), 0)) {
                    if ((v17 | v20) == 0) {
                        v22 = *(uint32_u *)&local_108[8];
                        v23 = (uint64_t)v22 & 0x1ffff;
                        if (v23 != 0x1ffff) {
                            v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
                            if (v24 == NULL) {
                                v25 = NULL;
                                v21 = v25 != v15;
                                v11 = local_130;
                            } else {
                                v26 = v24->f0x30_32;
                                v27 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                                v28 = (((v22 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v26) ^ v26)) == 0 ? v24->f0x8_32 * (uint32_t)v23 + v24->f0x0_64 : 0;
                                v21 = v28 != (uint64_t)v15;
                                v11 = local_130;
                            }
                        } else {
                            v29 = NULL;
                            v21 = v29 != v15;
                            v11 = local_130;
                        }
                    }
                }
                if ((v21 & 1) != 0) {
                    *(uint32_u *)&local_e8[60] = 0;
                }
            }
        } else if ((a1->f0xbd8_8 & 4) != 0 && a1->f0xbb4_32 == 2) {
            v30 = (void *)a1->f0x450_64;
            if (v30 != NULL) {
                v31 = (struct s_14510a650_34 *)VCALL(v30, 39)(v30);
                if (v31 != NULL && v31->f0x30_8 == 2) {
                    if ((uint8_t)sub_140301bc0(((struct s_1400016d0_33 *)(v31)), &local_12c) != 0) {
                        a1->f0x320_8 = a1->f0x320_8 & 0xfe;
                        if ((a1->f0xbd6_8 & 1) == 0) {
                            *(uint32_u *)&local_e8[60] = 0;
                        }
                    }
                    v11 = local_130;
                }
            }
        }
    }
    if (!v3) {
        ((int8_t (*)(FD_ANYARGS))sub_14510f360)(a1->f0xbb8_32, v11, *(uint32_u *)&local_e8[64], a1->f0xb84_32, 0x40000000, a1->f0x710_8 >> 7,   &v32);
        a1->f0xb84_32 = v32;
        a1->f0xbd6_8 = (a1->f0xbd6_8 & 0x7f) | (*(uint8_t *)&local_e8[76] << 7);
    }
    v33 = *(float_u *)&local_e8[60] * *(float_u *)&local_e8[36];
    v34 = f32_max_x86(as_f32((uint32_t)~(int32_t)-(int32_t)(v33 < 0.0f) & as_u32(f32_min_x86(1.0f, v33))), as_f32((uint32_t)v13));
    *(float_u *)&local_e8[36] = v34;
    v35 = sub_14510ad20(a1->f0xb30_32, a1->f0xb3c_8);
    v36 = f32_max_x86(as_f32((uint32_t)v12), v34);
    v37 = as_u32(v36) & 0x7fffffff;
    v38 = (uint8_t)v35 != 0;
    if (v38) {
        v36 = 0.0f;
    }
    if (__builtin_expect(!!(!v38 && v37 > 2139095039), 0)) {
        v36 = 1.0f;
    }
    if ((a1->f0xbd8_8 & 1) != 0) {
        v36 = 1.0f;
    }
    if ((((a1->f0xbd6_8 & 0x10) == 0) | (uint8_t)v14) == 0) {
        *(uint32_u *)&local_e8[36] = 0;
        *(uint128_t *)local_128 = *(uint128_t *)(((char *)((void *)a1)) + 1984);
        sub_14510ec40(a1, ((struct s_1407be330_33 *)(local_128)), 0);
        v36 = *(float_u *)&local_e8[36];
    }
    v39 = v36 + a1->f0xb50_f32;
    if (v39 > 1.0f || 0.0f > v39) {
        v40 = as_f32((uint32_t)-(int32_t)!(v39 < 0.0f) & as_u32(f32_min_x86(1.0f, v39)));
        *(float_u *)&local_e8[36] = v40;
        if (*(uint8_t *)&local_e8[78] == 1) {
            *(float_u *)&local_e8[36] = v40 * a1->f0xb58_f32;
        }
    } else {
        *(float_u *)&local_e8[36] = v39;
        if (*(uint8_t *)&local_e8[78] != 0) {
            *(float_u *)&local_e8[36] = v39 * a1->f0xb58_f32;
        }
    }
    v4 = sub_14510db50(a1, ((struct s_14510db50_1 *)(local_128)), (uint8_t)v14, v6, (uint8_t)a4, v11);
    return v4;
}

int8_t sub_14510ad20(uint32_t a1, uint8_t a2)
{
    uint8_t v1;

    if ((a2 & 1) != 0 && *(uint8_t *)&g_14aab857c == 1) {
        v1 = *(uint32_u *)&g_14aab8570 == a1;
    } else {
        v1 = 0;
    }
    return v1;
}

uint64_t sub_14510ad40(uint8_t a1, uint8_t a2)
{
    return *(uint64_u *)(a1 != 0 ? ((uint64_t)(a2 ^ 1) << 3) + 0x149edd948 : (uint64_t)&g_14aab8500);
}

uint64_t sub_14510ad70(uint8_t a1, uint8_t a2)
{
    return *(uint64_u *)(a1 != 0 ? ((uint64_t)(a2 ^ 1) << 3) + 0x149edd958 : (uint64_t)&g_14aab8508);
}

void sub_14510ada0(struct s_14510ada0_0 *a1)
{
    a1->f0x320_8 = a1->f0x320_8 & 0xfe;
    a1->f0xbd6_8 = a1->f0xbd6_8 & 0xfe;
    a1->f0xbd9_8 = a1->f0xbd9_8 & 0xdf;
    a1->f0xb4c_32 = 0x3f800000;
    a1->f0xbb0_32 = a1->f0xbac_32;
    a1->f0xbac_32 = 3;
    return;
}

void sub_14510ade0(struct s_14510ade0_0 *a1)
{
    struct s_14510ade0_32 *v1;
    uint64_t v2;
    struct s_14510ade0_33 *v3;

    if (__builtin_expect(!!((a1->f0xbd8_8 & 4) == 0), 1)) {
        return;
    }
    v1 = (struct s_14510ade0_32 *)a1->f0x450_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)(v1->f0x0_64 + 312);
    if (v2 != (uint64_t)sub_1451105f0) {
        v3 = (struct s_14510ade0_33 *)((fn_t)v2)(v1, v2, sub_1451105f0);
    } else {
        v3 = (struct s_14510ade0_33 *)v1->f0xb0_64;
    }
    if (v3 != NULL && v3->f0x30_8 == 2) {
        sub_14510c030(((struct s_140001440_32 *)(v3)), ((struct s_1402621f0_32 *)(a1))); return;
    }
    return;
}

float sub_14510ae50(struct s_14510ae50_0 *a1)
{
    uint128_t v1, v3;
    float v2;

    if (__builtin_expect(!!(*(uint32_u *)&g_14aab8570 == a1->f0xb30_32), 1)) {
        return 0.0f;
    }
    if ((*(uint8_t *)&g_14aab857c & *(uint8_t *)&g_14aab857d) != 0) {
        v1 = *(uint32_u *)&g_14aab8578;
    } else {
        v1 = 0x3f800000;
    }
    if (a1->f0xb3c_8 != 1 || a1->f0xb3d_8 != 1) {
        v2 = 1.0f;
    } else {
        v2 = a1->f0xb38_f32;
    }
    ((void (*)(FD_ANYARGS))sub_1450519c0)(insert128(v1, as_u32(f32_min_x86(as_f32((uint32_t)v1), v2)), 0, 32),   &v3);
    return f32_min_x86(as_f32((uint32_t)v3), 1.0f);
}

void sub_14510aec0(struct s_14510aec0_0 *a1)
{
    uint128_t v1;

    *(uint128_t *)a1 = 0;
    sub_144e3af40(((char *)((void *)a1)) + 96);
    a1->f0x64_64 = 0x3f800000;
    ((void (*)(FD_ANYARGS))sub_14510af50)(  &v1);
    a1->f0x6c_32 = v1;
    *(uint64_u *)(((char *)((void *)a1)) + 112) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0x3f80000000000000;
    a1->f0x80_64 = 0;
    a1->f0x86_64 = 0;
    a1->f0x90_8 = 1;
    a1->f0x8e_16 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    sub_14510af60(((struct s_14026d4b0_0 *)(((char *)((void *)a1)) + 32)));
    sub_14510af60(((struct s_14026d4b0_0 *)(((char *)((void *)a1)) + 64))); return;
}

void sub_14510af50(void)
{
    sub_14510af90(0x155d702d); return;
}

void sub_14510af60(struct s_14510af60_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0x1ffff;
    a1->f0x10_64 = 0x3f80000000000000;
    a1->f0x18_32 = 0x3f800000;
    a1->f0x1c_8 = 0;
    return;
}

float sub_14510af90(uint32_t a1)
{
    struct s_144db5c70_0 *v1;
    uint64_t v2;

    v1 = ((struct s_140014c20_0 *)(*(ptr_u *)&g_149e52d18));
    if (v1 != NULL) {
        v2 = sub_144db5c90(v1, a1);
        if ((int32_t)v2 >= 0) {
            return sub_144db5c70(v1, (uint32_t)v2);
        }
    }
    return 0.5f;
}

int32_t sub_14510afd0(struct s_14510afd0_0 *a1, struct s_14510afd0_1 *a2, uint8_t a3)
{
    uint64_t rdi;
    uint64_t rbx;
    bool v1;
    uint8_t v2;
    uint32_t v3, v4;
    void *v5, *v7, *v8;
    int64_t v6;
    uint128_t v9;
    uint128_t local_38;

    if (a2->f0x90_8 != 1) {
        return 0;
    }
    v1 = a1->f0xbb4_32 == 3;
    v2 = v1 & (a1->f0xbd8_8 >> 2);
    v3 = (rbx & 0xffffffffffffff00) | v2;
    if (__builtin_expect(!!(v2 == 1), 0)) {
        a1->f0x320_8 = a1->f0x320_8 & 0xfe;
        a2->f0x64_32 = 0;
        v4 = (rdi & 0xffffffffffffff00) | 1;
        if ((int8_t)a1->f0xbd9_8 < 0) {
            return v4;
        }
        a2->f0x64_32 = (uint32_t)sub_1456ac950();
        a2->f0x7c_32 = *(uint32_u *)(g_149e52cc8 + ((uint64_t)*(uint8_t *)&g_149e52cd4 << 2));
        v5 = (void *)a1->f0x450_64;
        if (v5 == NULL) {
            return v4;
        }
        v6 = ((uint64_t)(sub_140259e70(v5)));
        if (v6 == 0) {
            return v4;
        }
        v7 = ((char *)((void *)a2)) + 124;
        v8 = (void *)(v6 + 104);
    } else {
        if (v1) {
            return 0;
        }
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 1984);
        ((void (*)(FD_ANYARGS))sub_14510b0e0)(&local_38, a3,   &v9);
        a2->f0x64_f32 = f32_min_x86(1.0f, as_f32((uint32_t)v9) + a2->f0x64_f32);
        if (!(as_f32((uint32_t)v9) > 0.0f)) {
            return 0;
        }
        v7 = ((char *)((void *)a2)) + 124;
        v8 = ((char *)((void *)g_149e52cd8)) + ((uint64_t)*(uint8_t *)&g_149e52ce4 << 2);
    }
    *(float_u *)v7 = *(float_u *)v7 * *(float_u *)v8;
    return v3;
}

void sub_14510b0e0(void *a1, uint8_t a2)
{
    uint128_t v1, v3;
    bool v2;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a1;
    v2 = a2 != 0;
    v3 = *(uint128_u *)(v2 ? (uint64_t)&g_149edd8ac : (uint64_t)&g_149edccfc);
    local_28 = *(uint128_t *)(v2 ? (uint64_t)&g_149ed88f0 : (uint64_t)&g_149ed88e0);
    local_18 = v1;
    local_38 = v3;
    sub_14510b280(&local_18, &local_28, &local_38);
    return;
}

uint64_t sub_14510b140(void *a1, struct s_14510b140_1 *a2)
{
    uint64_t rax;
    uint8_t v1;
    struct s_14025c4d0_0 *v2;
    void *v3, *v4, *v10, *v11;
    struct s_14510b140_32 *v5;
    uint32_t v6, v8, v9;
    struct s_14510b140_33 *v7;
    uint128_t v12;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = *(uint8_t *)&g_14aab85a4;
    v2 = (struct s_14025c4d0_0 *)((rax & 0xffffffffffffff00) | v1);
    a2->f0x1c_8 = v1;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = ((char *)((void *)a2)) + 16;
        v4 = ((char *)((void *)a2)) + 12;
        a2->f0x14_32 = *(uint32_u *)&g_14aab8580;
        sub_144ec37c0(local_48);
        v5 = (struct s_14510b140_32 *)sub_140254930(local_48, ((char *)((void *)a2)) + 8, v4, v3);
        a2->f0x0_64 = (uint64_t)v5;
        if (v5 == NULL) {
            a2->f0x1c_8 = 0;
            v2 = (struct s_14025c4d0_0 *)v5;
        } else {
            v6 = a2->f0x8_32;
            v2 = (struct s_14025c4d0_0 *)((uint64_t)v6 & 0x1ffff);
            if ((uint64_t)v2 == 0x1ffff) {
                a2->f0x18_32 = v5->f0x8c_32;
                return (uint64_t)v2;
            }
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) {
                a2->f0x18_32 = v5->f0x8c_32;
                return (uint64_t)v2;
            }
            v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v2 << 2));
            if (((v8 >> 17) & 0x3ff) != v6 >> 22) {
                a2->f0x18_32 = v5->f0x8c_32;
                return (uint64_t)v2;
            }
            v9 = v7->f0x30_32;
            if ((v8 & v9) != v9) {
                a2->f0x18_32 = v5->f0x8c_32;
                return (uint64_t)v2;
            }
            v10 = (void *)v7->f0x0_64;
            if (v10 != NULL) {
                v2 = (struct s_14025c4d0_0 *)(uint64_t)((uint32_t)(uint64_t)v2 * v7->f0x8_32);
                v11 = ((char *)(v10)) + (uint64_t)v2;
                if (*(uint8_t *)(((char *)(v11)) + 48) == 2) {
                    v2 = (struct s_14025c4d0_0 *)sub_14506c3d0(*(uint32_u *)(((char *)(v11)) + 156));
                    if (v2 != NULL) {
                        local_58 = *(uint128_t *)(((char *)(a1)) + 1984);
                        v12 = ((float (*)(FD_ANYARGS))sub_14025c4d0)(v2, &local_58, v5,   &v2);
                        a2->f0x14_32 = v12;
                        v5 = (struct s_14510b140_32 *)a2->f0x0_64;
                    }
                }
            }
            a2->f0x18_32 = v5->f0x8c_32;
        }
    } else {
        a2->f0x14_32 = 0x3f800000;
    }
    return (uint64_t)v2;
}

uint128_t sub_14510b280(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint128_t local_68;

    v1 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2), 0, 0, 1, 6, 3);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v4), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), 0x3f800000);
    sub_14510d440(&local_68, 0);
    v7 = v_shuffle32x4(v_fmul32x4(v6, local_68), 0, 0, 1, 2, 7);
    sub_14510d440(&local_68, 1);
    v8 = v_shuffle32x4(v_fmul32x4(v6, local_68), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v7, v8, 0, 2, 4, 6), v_shuffle32x4(v7, v8, 1, 3, 5, 7));
    sub_14510d440(&local_68, 2);
    v10 = v_shuffle32x4(v_fmul32x4(v6, local_68), 0, 0, 1, 2, 7);
    sub_14510d440(&local_68, 3);
    v11 = v_shuffle32x4(v_fmul32x4(v6, local_68), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v10, v11, 0, 2, 4, 6), v_shuffle32x4(v10, v11, 1, 3, 5, 7));
    v13 = v_fmax_x86_32x4(0, v_fadd32x4(v_shuffle32x4(v9, v12, 0, 2, 4, 6), v_shuffle32x4(v9, v12, 1, 3, 5, 7)));
    v14 = v_fmul32x4(v_fmul32x4(v13, v13), *(uint128_u *)a3);
    v15 = v_fadd32x4(v14, v_shuffle64x2(v14, v14, 1, 2));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (as_f32((uint32_t)v16) > 1.0f || 0.0f > as_f32((uint32_t)v16)) {
        v16 = insert128(v16, (uint32_t)-(int32_t)!(as_f32((uint32_t)v16) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v16))), 0, 32);
    }
    return v16;
}

void sub_14510b3e0(struct s_14510b3e0_0 *a1, uint8_t a2, uint128_t a3)
{
    void *v1, *v6;
    uint64_t v2;
    uint128_t v3, v9;
    float v4, v5, v8;
    struct s_14510b3e0_32 *v7;
    uint128_t local_b8;
    uint32_t local_84;
    uint8_t local_80[8];
    uint128_t local_78;
    uint128_t local_68;

    a1->f0xbd6_8 = (a1->f0xbd6_8 & 0xfe) | a2;
    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_149edb9b8 == 0), 0)) {
        v1 = ((char *)((void *)a1)) + 1984;
        local_68 = *(uint128_t *)v1;
        if ((uint8_t)sub_14025b360(&local_68) != 0) {
            v2 = *(uint8_t *)&g_149e56e80;
            v3 = *(uint128_t *)v1;
            local_84 = 0;
            v4 = *(float_u *)(g_149e56e74 + (v2 << 2));
            sub_145362750(local_80);
            local_78 = *(uint128_t *)v1;
            local_b8 = 0;
            if ((uint32_t)sub_144f413e0(&local_78, &local_84, 1, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_80)), 0) == 0) {
                a1->f0xbd6_8 = a1->f0xbd6_8 & 0xfe;
            } else {
                v5 = as_f32(local_84);
                if (__builtin_expect(!!(v5 != 0.0f), 0)) {
                    if (v4 + as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2)) > v5) {
                        a1->f0xbd6_8 = a1->f0xbd6_8 & 0xfe;
                    }
                }
            }
        }
    }
    if ((a1->f0xbd6_8 & 1) == 0) {
        return;
    }
    v6 = (void *)a1->f0x450_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_14510b3e0_32 *)VCALL(v6, 39)(v6);
    if (v7 != NULL) {
        if ((v7->f0x30_8 & 0xfe) == 2) {
            v8 = a1->f0x7c8_f32;
            v9 = VCALL(v7, 66)(v7);
            if (f32_fma(as_f32((uint32_t)v9), *(float_u *)(g_149e52c48 + ((uint64_t)*(uint8_t *)&g_149e52c54 << 2)), v8) > as_f32((uint32_t)a3)) {
                a1->f0xbd6_8 = a1->f0xbd6_8 & 0xfe;
            }
        }
    }
    return;
}

void sub_14510b5a0(struct s_14510b5a0_0 *a1, struct s_14510b5a0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_14510b5a0_32 *v1;
    uint32_t v2, v11, v15, v16;
    struct s_14510b5a0_33 *v3, *v4, *v6;
    uint8_t v5, v17;
    struct s_14510b5a0_34 *v7;
    struct s_14510b5a0_35 *v8;
    void *v9, *v10;
    uint64_t v12, v13;
    struct s_14510b5a0_36 *v14;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14510b5a0_32 *)a1->f0x450_64;
    if (v1 == NULL) {
        v2 = 0;
        a1->f0xb44_32 = v2;
        return;
    }
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v1->f0x0_64 + 312)));
    if (__builtin_expect(!!((void *)v3 != sub_1451105f0), 0)) {
        v4 = (struct s_14510b5a0_33 *)((fn_t)v3)(v1, sub_1451105f0);
        a3 = __clobbered_r8;
        a4 = __clobbered_r9;
    } else {
        v4 = (struct s_14510b5a0_33 *)v1->f0xb0_64;
    }
    local_58 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    sub_144dc3790(&local_58, &local_68);
    v5 = v4->f0x30_8;
    if (!(v5 == 3)) {
        v6 = (struct s_14510b5a0_33 *)(v5 != 2 ? 0 : ((int8_t)a1->f0xbd9_8 > -1 ? 0 : (uint64_t)v4));
    } else {
        v6 = (struct s_14510b5a0_33 *)sub_14510bc20(v4, ((uint64_t)(&local_68)), a3, a4);
        if (v6 == NULL) {
            v2 = 0;
            a1->f0xb44_32 = v2;
            return;
        }
        v7 = (struct s_14510b5a0_34 *)sub_144d9f7c0(v4->f0x9c_32);
        if (v7 != NULL) {
            v8 = (struct s_14510b5a0_35 *)v7->f0x1eb0_64;
            if (v8 != NULL) {
                v9 = (void *)v8->f0x20_64;
                    if (__builtin_expect(!!((uint8_t)sub_145272f60(v10, 2, 1) != 0), 1)) {
                    v10 = ((char *)(v9)) + 24;
                    if ((uint8_t)sub_145272f60(v10, 2, 1) != 0) {
                        v2 = 0;
                        a1->f0xb44_32 = v2;
                        return;
                    }
                    if ((uint8_t)sub_145272f60(v10, 2, 2) != 0) {
                        v2 = 0;
                        a1->f0xb44_32 = v2;
                        return;
                    }
                }
            }
        }
    }
    if (v6 == NULL || a1->f0xbb4_32 == 3) {
        v2 = 0;
        a1->f0xb44_32 = v2;
        return;
    }
    if (a2->f0x5c_8 == 1) {
        v11 = a2->f0x48_32;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 == 0x1ffff) {
            v13 = 0;
        } else {
            v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
            if (v14 == NULL) {
                v13 = 0;
            } else {
                v15 = v14->f0x30_32;
                v16 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
                v13 = (((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14->f0x8_32 * (uint32_t)v12 + v14->f0x0_64 : 0;
            }
        }
        if ((uint64_t)v6 == v13) {
            v2 = 0;
            a1->f0xb44_32 = v2;
            return;
        }
    }
    v17 = a1->f0xbd9_8 >> 7;
    local_48 = local_68;
    sub_140256df0(((struct class_1462e6510 *)(v6)), a2, &local_48, v17);
    v2 = a2->f0x68_32;
    a1->f0xb44_32 = v2;
    return;
}

int8_t sub_14510b790(struct s_14510b790_0 *a1, uint8_t a2, uint32_t a3)
{
    bool v1;
    struct s_14510b790_32 *v2;
    struct s_14510b790_33 *v3, *v7;
    uint128_t v4;
    uint8_t v5, v6, v9, v10;
    uint32_t v8;
    uint128_t local_d8;
    uint8_t local_b8[12];
    uint8_t local_98[60];

    v1 = a1->f0xaf8_64 != 0;
    if (__builtin_expect(!!(!v1), 1)) {
        return v1;
    }
    v2 = (struct s_14510b790_32 *)a1->f0x450_64;
    if (v2 != NULL) {
        v2 = (struct s_14510b790_32 *)VCALL(v2, 39)(v2);
        if (v2 != NULL && v2->f0x30_8 == 3) {
            v2 = (struct s_14510b790_32 *)sub_144dd7540(v2->f0x9c_32);
            if (v2 != NULL) {
                if ((v2->f0x10_8 & 0x20) != 0 && v2->f0x898_64 != 0) {
                    sub_14510ada0(a1);
                    *(uint32_u *)&local_b8[8] = 0x1ffff;
                    sub_14510af60(((struct s_14026d4b0_0 *)(local_b8)));
                    *(uint32_u *)&local_98[8] = 0x1ffff;
                    sub_14510af60(((struct s_14026d4b0_0 *)(local_98)));
                    *(uint32_u *)&local_98[32] = 0xfffcffff;
                    sub_14510aec0(((struct s_14510aec0_0 *)(&local_d8)));
                    v3 = (struct s_14510b790_33 *)a1->f0xaf8_64;
                    *(uint32_u *)&local_98[36] = v3->f0xb40_32;
                    ((void (*)(FD_ANYARGS))sub_140254dc0)(  &v4);
                    *(uint32_u *)&local_98[44] = v4;
                    *(uint32_u *)&local_98[56] = v3->f0xb64_32;
                    local_d8 = *(uint128_t *)(((char *)((void *)v3)) + 1984);
                    *(uint32_u *)&local_98[40] = v3->f0xb44_32;
                    sub_14510db50(a1, ((struct s_14510db50_1 *)(&local_d8)), 0, a2, 0, a3);
                    v6 = a1->f0x320_8;
                    v5 = a1->f0xbd7_8;
                    a1->f0x320_8 = (v6 & 0xbf) | ((v5 << 1) & 0x40);
                    return v1;
                }
            }
        }
    }
    v7 = (struct s_14510b790_33 *)a1->f0xaf8_64;
    v8 = v7->f0x10_32;
    a1->f0x8_64 = v7->f0x8_64;
    a1->f0x10_32 = v8;
    *(uint128_t *)(((char *)((void *)a1)) + 688) = *(uint128_u *)(((char *)((void *)v7)) + 688);
    a1->f0x2c0_64 = v7->f0x2c0_64;
    a1->f0x2c8_32 = v7->f0x2c8_32;
    a1->f0x2d4_64 = v7->f0x2d4_64;
    v9 = (a1->f0x320_8 & 0xfe) | (v7->f0x320_8 & 1);
    a1->f0x320_8 = v9;
    a1->f0x2cc_64 = v7->f0x2cc_64;
    a1->f0x30c_32 = v7->f0x30c_32;
    a1->f0x710_8 = a1->f0x710_8 | 0x80;
    v10 = a1->f0xbd7_8 | 0x20;
    a1->f0xbd7_8 = v10;
    v5 = v10;
    v6 = v9;
    a1->f0x320_8 = (v6 & 0xbf) | ((v5 << 1) & 0x40);
    return v1;
}

float sub_14510b9b0(struct s_14510b9b0_0 *a1, struct s_14510b9b0_1 *a2, uint8_t a3)
{
    uint128_t v1, v3, v12, v17, v19;
    struct s_14510b9b0_32 *v2;
    float v4, v11, v13, v16;
    struct s_14510b9b0_33 *v5;
    uint32_t v6, v9, v10, v14, v18;
    uint64_t v7;
    struct s_14510b9b0_34 *v8;
    uint8_t v15;

    if (__builtin_expect(!!(a2->f0x3c_8 == 1), 0)) {
        if ((int8_t)a1->f0xbd9_8 < 0) {
            ((void (*)(FD_ANYARGS))sub_140254dc0)(  &v1);
        } else {
            ((void (*)(FD_ANYARGS))sub_14510af50)(  &v1);
        }
        a2->f0x6c_32 = v1;
        if (a2->f0x5c_8 != 1) {
            v2 = (struct s_14510b9b0_32 *)a1->f0x450_64;
            if (v2 == NULL) {
                v3 = (uint128_t)as_u32(f32_min_x86(a2->f0x34_f32, a2->f0x38_f32));
                v4 = 1.0f;
                a2->f0x8e_8 = 1;
                return as_f32((uint32_t)v3) * v4;
            }
            v5 = (struct s_14510b9b0_33 *)VCALL(v2, 39)(v2);
            if (v5->f0x30_8 != 2) {
                v3 = (uint128_t)as_u32(f32_min_x86(a2->f0x34_f32, a2->f0x38_f32));
                v4 = 1.0f;
                a2->f0x8e_8 = 1;
                return as_f32((uint32_t)v3) * v4;
            }
            v6 = a2->f0x28_32;
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 == 0x1ffff) {
                v3 = (uint128_t)as_u32(f32_min_x86(a2->f0x34_f32, a2->f0x38_f32));
                v4 = 1.0f;
                a2->f0x8e_8 = 1;
                return as_f32((uint32_t)v3) * v4;
            }
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) {
                v3 = (uint128_t)as_u32(f32_min_x86(a2->f0x34_f32, a2->f0x38_f32));
                v4 = 1.0f;
                a2->f0x8e_8 = 1;
                return as_f32((uint32_t)v3) * v4;
            }
            v9 = v8->f0x30_32;
            v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if ((uint64_t)v5 == ((((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0)) {
                if ((int8_t)a1->f0xbd9_8 < 0) {
                    a2->f0x64_32 = 0;
                    a2->f0x80_32 = 0x3f800000;
                    a2->f0x8c_8 = 1;
                    v11 = *(float_u *)(a2->f0x20_64 + 68);
                    a1->f0xbb4_32 = 3;
                    v3 = 0;
                    return as_f32((uint32_t)v3) * (v11 * 0.85f);
                }
                v12 = sub_144ebf1a0(((struct class_1461f7650 *)(v2->f0xb0_64)), 1);
                v13 = f32_min_x86(a2->f0x34_f32, a2->f0x38_f32);
                a2->f0x64_f32 = f32_fma(-as_f32((uint32_t)v12), v13, v13);
                v3 = 0;
                v4 = 1.0f;
                a2->f0x8e_8 = 1;
                return as_f32((uint32_t)v3) * v4;
            }
            v3 = (uint128_t)as_u32(f32_min_x86(a2->f0x34_f32, a2->f0x38_f32));
            v4 = 1.0f;
            a2->f0x8e_8 = 1;
            return as_f32((uint32_t)v3) * v4;
        }
        v14 = a2->f0x48_32;
        v15 = (a2->f0x28_32 == v14) & (v14 != 0x1ffff);
        if (a2->f0x40_64 == a2->f0x20_64) {
            v15 = v15 | (a2->f0x4c_32 == a2->f0x2c_32);
        }
        if (v15 == 0) {
            v3 = (uint128_t)as_u32(f32_min_x86(a2->f0x54_f32 + a2->f0x34_f32, f32_min_x86(a2->f0x38_f32, a2->f0x58_f32)));
            v4 = 1.0f;
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_14510c8a0)(a1, a2, a3, 0,   &v3);
            a2->f0x80_32 = 0x3f800000;
            a2->f0x8c_8 = 1;
            v16 = *(float_u *)(a2->f0x20_64 + 68);
            a1->f0xbb4_32 = 3;
            v4 = v16 * 0.85f;
        }
    } else {
        if (a2->f0x5c_8 != 1) {
            v3 = 0;
            return as_f32((uint32_t)v3) * 1.0f;
        }
        if (a1->f0xbb4_32 == 0) {
            ((void (*)(FD_ANYARGS))sub_14510df70)(  &v17);
            v18 = v17;
        } else {
            ((void (*)(FD_ANYARGS))sub_140254dc0)(  &v19);
            v18 = v19;
        }
        a2->f0x6c_32 = v18;
        v3 = (uint128_t)as_u32(f32_min_x86(a2->f0x54_f32, a2->f0x58_f32));
        v4 = 1.0f;
    }
    return as_f32((uint32_t)v3) * v4;
}

void *sub_14510bc20(struct s_1402096b0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    struct s_14510bc20_32 *v1;
    uint8_t v2;
    uint8_t local_49;
    uint128_t local_48;
    uint8_t local_38[16];

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return NULL;
    }
    v1 = (struct s_14510bc20_32 *)sub_1402096b0(a1, 1, (a3 & 0xffffffffffffff00) | 1, a4);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0xfa_8;
    if (v2 <= 6) {
        if (((uint32_t)98 >> ((uint32_t)v2 & 0x1f)) & 1) goto L_14510bc85;
    }
    if ((uint8_t)(v2 - 9) >= 3) {
        if ((uint8_t)sub_144dd09f0(v1->f0x9c_32) == 0) {
            return (void *)v1;
        }
    }
L_14510bc85:
    local_49 = 0;
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_48, local_38);
    if (sub_140301c70(v1, local_38, &local_49) != 0 || local_49 == 0) {
        if (!(0.75f > as_f32((uint32_t)sub_14025c880(a1)))) {
            return (void *)v1;
        }
    }
    return NULL;
}

void sub_14510bcf0(struct s_14510bcf0_0 *a1, struct s_14510bcf0_1 *a2, struct s_14510bcf0_2 *a3)
{
    struct s_14510bcf0_32 *v1;
    uint8_t v2;
    struct s_14510bcf0_33 *v3;
    uint64_t v4, v5, v23;
    uint32_t v6, v7, v8, v11, v12, v18, v19, v20, v22, v25, v26;
    void *v9, *v13, *v14, *v16, *v27;
    struct s_14510bcf0_34 *v10;
    struct s_14510bcf0_38 *v15;
    struct s_14510bcf0_35 *v17;
    struct s_14025ac20_2 *v21;
    struct s_14510bcf0_37 *v24;
    uint32_t local_94;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a1->f0xb3c_8 != 0) {
        return;
    }
    v1 = (struct s_14510bcf0_32 *)a1->f0x450_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        local_88 = *(uint128_t *)(((char *)((void *)a1)) + 1984);
        v2 = 0;
        v3 = NULL;
    } else {
        v4 = *(uint64_u *)(v1->f0x0_64 + 312);
        if (v4 != (uint64_t)sub_1451105f0) {
            v3 = (struct s_14510bcf0_33 *)((fn_t)v4)(v1, sub_1451105f0);
        } else {
            v3 = (struct s_14510bcf0_33 *)v1->f0xb0_64;
        }
        if (v3 == NULL) {
            local_88 = *(uint128_t *)(((char *)((void *)a1)) + 1984);
            v2 = 0;
            v3 = NULL;
        } else {
            local_78 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_78, &local_88);
            v2 = 1;
        }
    }
    local_58 = local_88;
    v5 = ((uint64_t)(sub_140254930(&local_58, ((char *)((void *)a2)) + 8, ((char *)((void *)a2)) + 12, ((char *)((void *)a2)) + 16)));
    a2->f0x0_64 = v5;
    if (__builtin_expect(!!(v5 == 0), 1)) {
        return;
    }
    v6 = a2->f0x8_32;
    v7 = a2->f0xc_32;
    local_90 = v5;
    local_94 = v7;
    v8 = v6 & 0x1ffff;
    if (v7 == 0 || v8 == 0x1ffff) {
        if (v8 == 0x1ffff) {
            v9 = NULL;
            goto L_b21;
        }
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v10 != NULL), 0)) {
            v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v8 << 2));
            if (((v11 >> 17) & 0x3ff) == v6 >> 22) {
                v12 = v10->f0x30_32;
                if ((v11 & v12) == v12) {
                    v13 = (void *)v10->f0x0_64;
                    if (v13 != NULL) {
                        v14 = ((char *)(v13)) + v10->f0x8_32 * v8;
                        if (*(uint8_t *)(((char *)(v14)) + 48) == 2) {
                            if (v5 == a3->f0x0_64) {
                                if ((v2 & (local_94 != a3->f0xc_32)) == 0) goto L_b19;
                            } else if (v2 == 0) goto L_b19;
                            if (v3->f0x30_8 == 3) {
                                v15 = (struct s_14510bcf0_38 *)sub_144dd7540(v3->f0x9c_32);
                                if (v15 != NULL) {
                                    if ((v15->f0x10_8 & 0x20) == 0) {
                                        v16 = NULL;
                                    } else {
                                        v16 = (void *)v15->f0x898_64;
                                    }
                                    if (v14 == v16) {
                                        a2->f0x0_64 = 0;
                                        return;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b19:
    v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
    if (v17 == NULL) {
        v9 = NULL;
    } else {
        v18 = v17->f0x30_32;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v8 << 2));
        v9 = (void *)((((v6 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v17->f0x8_32 * v8 + v17->f0x0_64 : 0);
    }
L_b21:
    if ((uint8_t)sub_140256320(a1->f0xbd8_8, a1->f0xbd9_8, v3, v9) == 0) {
        a2->f0x1c_8 = 1;
        v20 = local_94;
        v21 = (struct s_14025ac20_2 *)local_90;
        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 1984);
        a2->f0x14_32 = (uint32_t)sub_14025ac20(v6, v20, v21, &local_68);
        a2->f0x18_32 = *(uint32_u *)(a2->f0x0_64 + 140);
        if (a1->f0xbb4_32 != 0) {
            return;
        }
        v22 = a2->f0x8_32;
        v23 = (uint64_t)v22 & 0x1ffff;
        if (v23 == 0x1ffff) {
            return;
        }
        v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
        if (v24 == NULL) {
            return;
        }
        v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
        if (((v25 >> 17) & 0x3ff) != v22 >> 22) {
            return;
        }
        v26 = v24->f0x30_32;
        if ((v25 & v26) == v26) {
            v27 = (void *)v24->f0x0_64;
            if (v27 != NULL) {
                if (*(uint8_t *)(((char *)(v27)) + (uint32_t)v23 * v24->f0x8_32 + 48) == 2) {
                    a1->f0xbb4_32 = 1;
                }
            }
        }
    } else {
        a2->f0x0_64 = 0;
    }
    return;
}

void sub_14510c030(struct s_14510c030_0 *a1, struct s_14510c030_1 *a2)
{
    uint32_t v1;
    struct s_14510c030_32 *v2;
    struct s_14510c030_33 *v3;
    void *v4;
    uint64_t v5, v6, v7;
    struct s_14510c030_34 *v8;
    struct s_14510c030_35 *v9;

    v1 = (uint32_t)sub_145292680((uint32_t)(int16_t)a2->f0x34c_16);
    if (__builtin_expect(!!(v1 == 0xc5fa40ac), 1)) {
        return;
    }
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 != NULL) {
        v3 = (struct s_14510c030_33 *)sub_144dd7540(v2->f0x9c_32);
        if (v3 != NULL) {
            if ((v3->f0x10_8 & 0x20) == 0) {
                v4 = NULL;
            } else {
                v4 = (void *)v3->f0x898_64;
            }
            if (__builtin_expect(!!(v4 == a1), 0)) {
                v5 = 0xc5fa40ac;
                v6 = (uint32_t)v5;
                v7 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                sub_140257aa0(((struct s_140257aa0_0 *)(a2)), v6, v7); return;
            }
        }
    }
    v8 = (struct s_14510c030_34 *)sub_144eb3750(a1->f0x9c_32);
    if (v8 == NULL) {
        if (v1 != 0) {
            v6 = v1;
            v7 = 0;
            sub_140257aa0(((struct s_140257aa0_0 *)(a2)), v6, v7); return;
        }
        return;
    }
    if ((uint8_t)sub_144da28f0(v8->f0x9c_32) != 0) {
        return;
    }
    v9 = (struct s_14510c030_35 *)sub_1452ccf50(v8);
    if (v9 != NULL) {
        v5 = sub_145292680((uint32_t)(int16_t)v9->f0x34c_16);
    } else {
        v5 = sub_140255590(v8, __noarg, __noarg, __noarg);
    }
    if ((uint32_t)v5 != 0) {
        v6 = (uint32_t)v5;
        v7 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        sub_140257aa0(((struct s_140257aa0_0 *)(a2)), v6, v7); return;
    }
    if (v1 != 0) {
        v6 = v1;
        v7 = 0;
        sub_140257aa0(((struct s_140257aa0_0 *)(a2)), v6, v7); return;
    }
    return;
}

void sub_14510c100(struct s_14510c100_0 *a1, struct s_14510c100_1 *a2, uint64_t a3)
{
    uint128_t v1, v6, v7, v8, v15, v16, v17, v23;
    uint64_t v2, v13;
    float v3, v4, v5, v9, v10, v11, v12, v14, v18, v19, v20, v22;
    bool v21;
    uint32_t local_5c;

    ((uint64_t (*)(FD_ANYARGS))sub_14510c8a0)(a1, a2, a3, 1,   &v1);
    v2 = *(uint8_t *)&g_149e56ea0;
    local_5c = 0;
    v3 = a1->f0xb54_f32;
    v4 = *(float_u *)(g_149e56e94 + (v2 << 2));
    if (*(uint64_u *)&g_149e52c30 == 0 || (a1->f0xbd8_8 & 4) == 0) {
        v5 = v4;
    } else {
        v6 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1984), *(uint128_u *)&g_149ed8900);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        v10 = as_f32(rsqrtss(as_u32(v9)));
        v5 = v4 * as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e52c10)), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32)));
    }
    if ((uint8_t)sub_14510c370(a1) == 0 || ((a1->f0xbd6_8 & 2) != 0 && a2->f0x8d_8 != 0)) {
        v11 = as_f32((uint32_t)v1);
        v12 = v5;
    } else {
        ((void (*)(FD_ANYARGS))sub_14510e8a0)(a1, a2, &local_5c, (uint32_t)a3, 1,   &v13);
        if ((uint8_t)v13 == 0) {
            v11 = as_f32(local_5c);
            if (!(v11 > as_f32((uint32_t)v1))) {
                v11 = as_f32((uint32_t)v1);
                v12 = v5;
            } else {
                v12 = *(float_u *)&g_146d81084;
            }
        } else {
            if (__builtin_expect(!!(*(uint64_u *)&g_149e52bf8 == 0), 0)) {
                v14 = 1.0f;
            } else {
                v15 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1984), *(uint128_u *)&g_149ed8900);
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v14 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e52bd8)), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))));
            }
            v11 = f32_fma(v14, as_f32(local_5c) - as_f32((uint32_t)v1), as_f32((uint32_t)v1));
            v12 = f32_fma(v14, *(float_u *)&g_146d81084 - v5, v5);
        }
    }
    if (__builtin_expect(!!(v11 > 0.0f), 0)) {
        v18 = as_f32((uint32_t)sub_140255040(a1));
    } else {
        v18 = 0.0f;
    }
    v19 = *(float_u *)&g_14a9f4988;
    v20 = v12 * v3;
    v21 = f32_unordered(v19, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v19, 0.0f) || v21), 0)) {
        v22 = *(float_u *)&g_14a9f3d5c;
    } else {
        v22 = 1.0f;
    }
    a2->f0x64_f32 = f32_min_x86(v18 + v11, 1.0f);
    a2->f0x7c_f32 = f32_max_x86(0.0f, v20 * v22) * a2->f0x7c_f32;
    if ((int8_t)a1->f0xbd9_8 < 0) {
        ((void (*)(FD_ANYARGS))sub_140254dc0)(  &v23);
    } else {
        ((void (*)(FD_ANYARGS))sub_14510af50)(  &v23);
    }
    a2->f0x6c_32 = v23;
    a2->f0x8f_8 = a1->f0xbd9_8 & 1;
    return;
}

int32_t sub_14510c370(struct s_14510c3d0_0 *a1)
{
    float v1;
    bool v2;
    uint8_t v3;

    v1 = *(float_u *)&g_14a9f4988;
    v2 = f32_unordered(v1, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v1, 0.0f) || v2), 0)) {
        v3 = *(uint8_t *)&g_14a9f3d72 != 0;
    } else {
        v3 = 0;
    }
    if ((uint8_t)sub_140254dd0() != 0 && v3 == 0) {
        if ((uint8_t)sub_14510c3d0(a1) != 0) {
            return sub_140254f10();
        }
    }
    return 0;
}

int32_t sub_14510c3d0(struct s_14510c3d0_0 *a1)
{
    uint128_t v1, v2, v3;
    uint64_t v4, v6;
    struct s_14510c3d0_32 *v5;
    struct s_14510c3d0_33 *v7;
    uint8_t v8, v10;
    struct s_14510c3d0_34 *v9;
    uint8_t local_24[4];
    uint32_t local_20;
    uint8_t local_1c[4];

    if (__builtin_expect(!!((uint8_t)sub_14510c570() != 0), 0)) {
        return 0;
    }
    if (a1->f0xae0_32 == 0) {
        return 0;
    }
    v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1984), *(uint128_u *)&g_149ed8900);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (2.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_14510cb00(((struct s_140255040_32 *)(a1->f0x450_64))) != 0), 0)) {
        sub_145110740(a1->f0xaf4_32, ((struct s_1401decb0_0 *)(local_1c)));
        if (__builtin_expect(!!((uint8_t)sub_144d9d7a0(*(uint16_u *)local_1c, *(uint16_u *)&local_1c[2]) == 0), 1)) {
            return 0;
        }
        if ((uint32_t)sub_1451155a0(a1) == 0) {
            return 0;
        }
        v4 = (uint64_t)local_1c;
    } else {
        v4 = 0;
    }
    v5 = (struct s_14510c3d0_32 *)a1->f0x450_64;
    if (v5 != NULL) {
        v6 = *(uint64_u *)(v5->f0x0_64 + 312);
        if (v6 != (uint64_t)sub_1451105f0) {
            v7 = (struct s_14510c3d0_33 *)((fn_t)v6)(v5, sub_1451105f0);
        } else {
            v7 = (struct s_14510c3d0_33 *)v5->f0xb0_64;
        }
        if (v7 != NULL) {
            v8 = v7->f0x30_8;
            if (v8 != 2) {
                if (v8 != 3) goto L_b16;
                if (__builtin_expect(!!((uint8_t)sub_144dc0540(v7, 0) != 0), 1)) {
                    return 0;
                }
                v9 = (struct s_14510c3d0_34 *)sub_144dd7540(v7->f0x9c_32);
                if (__builtin_expect(!!(v9 == NULL), 0)) {
                    v4 = 0;
                    goto L_b16;
                }
                v7 = (struct s_14510c3d0_33 *)v9->f0x898_64;
                if (((v7 == NULL) | ((v9->f0x10_8 & 0x20) == 0)) != 0) {
                    v4 = 0;
                    goto L_b16;
                }
                v4 = 0;
            }
            if (__builtin_expect(!!((uint8_t)sub_14510e7b0(v7->f0x9c_32) != 0), 0)) {
                return 0;
            }
            v10 = v7->f0xfa_8;
            if (v10 <= 6 && ((uint32_t)98 >> ((uint32_t)v10 & 0x1f)) & 1) {
                return 0;
            }
        }
    }
L_b16:
    sub_145110740(a1->f0xaf4_32, ((struct s_1401decb0_0 *)(local_24)));
    if (a1->f0xb00_64 != 0) {
        sub_144d9d8a0(*(uint16_u *)&local_24[2], &local_20);
        if (local_20 == 0) {
            return 0;
        }
    }
    return (v4 & 0xffffffffffffff00) | 1;
}

int8_t sub_14510c570(void)
{
    if (__builtin_expect(!!((uint8_t)sub_14510c590() != 0), 0)) {
        return 1;
    }
    return sub_14510c600();
}

int32_t sub_14510c590(void)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(*(uint8_t *)&g_1492dfb71 == 1), 0)) {
        v1 = (rsi & 0xffffffffffffff00) | *(uint8_t *)&g_1492dfb70;
    } else {
        v2 = sub_14510c600();
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return v1;
        }
        if ((uint8_t)sub_14510c660(1) == 0) {
            v3 = sub_14510c5f0();
            if (__builtin_expect(!!((*(uint8_t *)(v3 + 141) & 1) != 0), 0)) {
                v1 = (rsi & 0xffffffffffffff00) | ((*(uint8_t *)(v3 + 140) & 0x10) >> 4);
            } else {
                v1 = 0;
            }
        }
    }
    return v1;
}

uint64_t sub_14510c5f0(void)
{
    return sub_14510c6f0();
}

int8_t sub_14510c600(void)
{
    struct s_14510c600_32 *v1;

    if (__builtin_expect(!!((uint8_t)sub_14510c630(((void *)(*(uint64_u *)&g_1498c1588)), 0) != 0), 0)) {
        v1 = (struct s_14510c600_32 *)sub_145073c10();
        if (v1->f0x288_32 == 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_14510c630(void *a1, uint8_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = VCALL(a1, 1)(a1, 0xa2e92989);
    }
    return sub_145073b60((uint8_t)v1, a2);
}

int8_t sub_14510c660(uint8_t a1)
{
    void *v1;
    struct s_14510c660_32 *v2;
    uint64_t v3;
    uint8_t v4, v5, v6;

    v1 = (void *)sub_14510c780();
    v2 = (struct s_14510c660_32 *)sub_14510c810();
    v3 = sub_14510c6b0(v1);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        v4 = v2->f0x132_8;
        v5 = (v4 & 4) == 0;
        if (!(!((a1 & v5) != 1))) {
            v6 = v5;
        } else {
            v6 = (v4 & 8) == 0;
        }
    } else {
        v6 = 0;
    }
    return v6;
}

int8_t sub_14510c6b0(void *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(((char *)(a1)) + 220) == 1), 0)) {
        v1 = *(uint8_t *)(((char *)(a1)) + 219);
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(a1)) + 231) != 0), 0)) {
            return 0;
        }
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(a1)) + 230) != 0), 0)) {
            v1 = 1;
        } else {
            v1 = *(uint8_t *)(((char *)(a1)) + 217);
        }
    }
    return v1;
}

uint64_t sub_14510c6f0(void)
{
    void *v1, *v5, *v7;
    uint32_t v2, v3, v4, v6, v8, v9, v10;

    v1 = *(ptr_u *)&g_14ab83cc0;
    v2 = *(uint32_u *)&g_14ab83cb8 - 1;
    v3 = 0x162ce8f;
    for (;;) {
        v4 = v3 & v2;
        v5 = ((char *)(v1)) + (uint64_t)v4 * 272;
        v6 = movemask8x16(v_eq8x16(*(uint128_u *)v5, u128(0x6767676767676767, 0x6767676767676767)));
        if (v6 == 0) goto continue_14510c710;
        v7 = ((char *)(v5)) + 16;
        v8 = (uint16_t)v6;
        do {
            v9 = ctz32(v8);
            if (*(uint32_u *)(((char *)(v7)) + (v9 << 4)) == 0xb16747e7) {
                return *(uint64_u *)(((char *)(v1)) + (uint64_t)(((v4 << 4) | v9) >> 4) * 272 + ((v9 & 0xf) << 4) + 24);
            }
            v10 = (v8 - 1) & v8;
            v8 = v10;
        } while (v8 != 0);
    continue_14510c710:
        v3 = v4 + 1;
    }
}

void *sub_14510c780(void)
{
    void *v1, *v5, *v7;
    uint32_t v2, v3, v4, v6, v8, v9, v10;

    v1 = *(ptr_u *)&g_14ab83cc0;
    v2 = *(uint32_u *)&g_14ab83cb8 - 1;
    v3 = 0x572bd4;
    for (;;) {
        v4 = v3 & v2;
        v5 = ((char *)(v1)) + (uint64_t)v4 * 272;
        v6 = movemask8x16(v_eq8x16(*(uint128_u *)v5, u128(0x5e5e5e5e5e5e5e5e, 0x5e5e5e5e5e5e5e5e)));
        if (v6 == 0) goto continue_14510c79f;
        v7 = ((char *)(v5)) + 16;
        v8 = (uint16_t)v6;
        do {
            v9 = ctz32(v8);
            if (*(uint32_u *)(((char *)(v7)) + (v9 << 4)) == 0x2b95ea5e) {
                return *(ptr_u *)(((char *)(v1)) + (uint64_t)(((v4 << 4) | v9) >> 4) * 272 + ((v9 & 0xf) << 4) + 24);
            }
            v10 = (v8 - 1) & v8;
            v8 = v10;
        } while (v8 != 0);
    continue_14510c79f:
        v3 = v4 + 1;
    }
}

void *sub_14510c810(void)
{
    void *v1, *v5, *v7;
    uint32_t v2, v3, v4, v6, v8, v9, v10;

    v1 = *(ptr_u *)&g_14ab83cc0;
    v2 = *(uint32_u *)&g_14ab83cb8 - 1;
    v3 = 0x45a483;
    for (;;) {
        v4 = v3 & v2;
        v5 = ((char *)(v1)) + (uint64_t)v4 * 272;
        v6 = movemask8x16(v_eq8x16(*(uint128_u *)v5, u128(0x7474747474747474, 0x7474747474747474)));
        if (v6 == 0) goto continue_14510c82f;
        v7 = ((char *)(v5)) + 16;
        v8 = (uint16_t)v6;
        do {
            v9 = ctz32(v8);
            if (*(uint32_u *)(((char *)(v7)) + (v9 << 4)) == 0x22d241f4) {
                return *(ptr_u *)(((char *)(v1)) + (uint64_t)(((v4 << 4) | v9) >> 4) * 272 + ((v9 & 0xf) << 4) + 24);
            }
            v10 = (v8 - 1) & v8;
            v8 = v10;
        } while (v8 != 0);
    continue_14510c82f:
        v3 = v4 + 1;
    }
}

uint64_t sub_14510c8a0(struct s_14510c8a0_0 *a1, struct s_14510c8a0_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_14510c8a0_32 *v1;
    uint64_t v2;
    struct s_14510c8a0_33 *v3;
    struct s_14510c8a0_34 *v4;
    float v5, v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13;
    uint128_t local_98;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    if ((a1->f0xbd6_8 & 2) != 0 && *(uint8_t *)&g_149edb9b8 == 0) {
        v1 = (struct s_14510c8a0_32 *)a1->f0x450_64;
        if (v1 != NULL) {
            v2 = *(uint64_u *)(v1->f0x0_64 + 312);
            if (__builtin_expect(!!(v2 != (uint64_t)sub_1451105f0), 0)) {
                v3 = (struct s_14510c8a0_33 *)((fn_t)v2)(v1, sub_1451105f0);
            } else {
                v3 = (struct s_14510c8a0_33 *)v1->f0xb0_64;
            }
            if (v3 != NULL) {
                v4 = (struct s_14510c8a0_34 *)sub_144dd1230(v3->f0x9c_32);
                if (__builtin_expect(!!(v4 != NULL), 0)) {
                    v5 = v4->f0x44_f32;
                    if (v5 != 1.0f) goto L_b9;
                    a2->f0x8d_8 = 1;
                    if (v4->f0x14_32 == 0) {
                        v6 = -100000000.0f;
                        a2->f0x84_f32 = v6;
                        return (uint64_t)v4;
                    }
                    v6 = v4->f0x18_f32;
                    a2->f0x84_f32 = v6;
                    return (uint64_t)v4;
                }
            }
        }
        if (a4 != 0) {
            local_6c = 0;
            sub_145362750(local_68);
            local_48 = *(uint128_t *)(((char *)((void *)a1)) + 1984);
            local_98 = 0;
            v4 = (struct s_14510c8a0_34 *)sub_144f413e0(&local_48, &local_6c, 0, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_68)), 0);
            if ((uint32_t)(uint64_t)v4 != 0) {
                v6 = as_f32(local_6c);
                if (v6 > a1->f0x7c8_f32) {
                    a2->f0x8d_8 = 1;
                    a2->f0x84_f32 = v6;
                    return (uint64_t)v4;
                }
            }
        }
    }
L_b9:
    if ((uint8_t)sub_14510cb00(((struct s_140255040_32 *)(a1->f0x450_64))) != 0) {
        sub_145110740(a1->f0xaf4_32, ((struct s_1401decb0_0 *)(local_68)));
        if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_68, *(uint16_u *)&local_68[2]) != 0) {
            if ((uint32_t)sub_1451155a0(a1) != 0) {
                v7 = 0;
                goto L_b11;
            }
        }
        sub_144ec37c0(local_68);
        v8 = v_fsub32x4(*(uint128_t *)local_68, *(uint128_u *)(((char *)((void *)a1)) + 1984));
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = *(uint32_u *)(g_149e52cf8 + ((uint64_t)*(uint8_t *)&g_149e52d04 << 2));
        v7 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), 0x3f800000), v_shuffle32x4(v13, v13, 0, 0, 0, 0));
    } else {
        v7 = 0;
    }
L_b11:
    local_58 = v_fadd32x4(v7, *(uint128_u *)(((char *)((void *)a1)) + 1984));
    v4 = (struct s_14510c8a0_34 *)sub_14510cb60(&local_58, ((char *)((void *)a2)) + 141, ((char *)((void *)a2)) + 132, a3);
    return (uint64_t)v4;
}

int8_t sub_14510cb00(struct s_14510cb00_0 *a1)
{
    uint64_t v1;
    struct s_14510cb00_32 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 312);
    if (v1 != (uint64_t)sub_1451105f0) {
        v2 = (struct s_14510cb00_32 *)((fn_t)v1)(a1, sub_1451105f0);
    } else {
        v2 = (struct s_14510cb00_32 *)a1->f0xb0_64;
    }
    if (__builtin_expect(!!(v2 != NULL && v2->f0x30_8 == 4), 0)) {
        return (v2->f0xc2_16 == 12) | (v2->f0xc0_16 == 12);
    }
    return 0;
}

uint64_t sub_14510cb60(void *a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t v1;
    uint64_t v2, v3, v4, v5;
    uint8_t local_48[16];
    uint128_t local_38;
    uint8_t local_28[16];
    uint128_t local_18;

    if (__builtin_expect(!!(a4 != 0), 0)) {
        local_18 = *(uint128_t *)&g_149ed88f0;
        v1 = *(uint128_t *)a1;
        v2 = (uint64_t)local_28;
        v3 = (uint64_t)&g_149edcd90;
        v4 = (uint64_t)&local_18;
    } else {
        local_38 = *(uint128_t *)&g_149ed8900;
        v1 = *(uint128_t *)a1;
        v2 = (uint64_t)local_48;
        v3 = (uint64_t)&g_149edc1e0;
        v4 = (uint64_t)&local_38;
    }
    *(uint128_t *)v2 = v1;
    ((void (*)(FD_ANYARGS))sub_14510cbd0)(v2, a2, a3, v4, v3, 0,   &v5);
    return v5;
}

void sub_14510cbd0(void *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    float v1, v18, v19, v30, v34, v35, v39, v40, v42, v43;
    void *v2, *v13, *v22, *v25, *v28, *v29, *v36, *v38;
    uint64_t v3, v6, v9, v21, v23, v24, v26, v27, v31, v32, v33, v37, v41;
    uint32_t v4, v7;
    uint32_t v5, v8, v17, v20;
    uint128_t v10, v11, v14, v15, v16;
    uint8_t v12;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(float_u *)&g_14a9f4988;
    local_e8 = a2;
    local_d8 = a3;
    v2 = (void *)a5;
    local_bc = 0;
    local_c0 = 0;
    *(uint64_u *)local_e0 = 0;
    local_c4 = 0xffffffff;
    local_c8 = 0xffffffff;
    local_88 = *(uint128_t *)a1;
    v3 = f32_unordered(0.0f, v1) ? (uint64_t)&g_14a9f3d18 : (f32_lessgreater(0.0f, v1) ? (uint64_t)&g_14a9f3d18 : 0);
    local_98 = *(uint128_t *)a4;
    sub_14510d0d0(&local_98, &local_88, v2, &local_bc, ((uint64_t)(&local_c4)), ((uint64_t)(&local_c0)), ((uint64_t)(&local_c8)));
    v4 = local_bc;
    v5 = local_c4;
    v6 = sub_14510d030((uint32_t)v5, v4);
    v7 = local_c0;
    v8 = local_c8;
    v9 = sub_14510d060((uint32_t)v8, v7);
    v10 = sub_14510d010(v4);
    v11 = sub_14510d090((uint32_t)v8, v7);
    v12 = a6;
    v13 = (void *)a5;
    local_a8 = *(uint128_t *)a1;
    v14 = sub_14510d650((uint32_t)v5, (uint32_t)v6, (uint32_t)v8, &local_a8, v3, ((uint64_t)(v13)), v12);
    v15 = *(uint128_t *)a1;
    local_d0 = (uint64_t)a1;
    local_b8 = v15;
    v16 = sub_14510d650((uint32_t)v5, (uint32_t)v6, (uint32_t)v9, &local_b8, v3, ((uint64_t)(v13)), v12);
    if (__builtin_expect(!!(*(float_u *)(g_149e56e44 + ((uint64_t)*(uint8_t *)&g_149e56e50 << 2)) > as_f32((uint32_t)v10)), 0)) {
        v17 = v5;
    } else {
        v18 = *(float_u *)(g_149e56e54 + ((uint64_t)*(uint8_t *)&g_149e56e60 << 2));
        *(ptr_u *)local_e0 = (void *)&g_149e56e01;
        if (__builtin_expect(!!(!(v18 > as_f32((uint32_t)v10))), 0)) {
            *(uint64_u *)local_e0 = 0;
            v17 = v6;
        } else {
            v17 = 0xffffffff;
        }
    }
    v19 = as_f32((uint32_t)v16) - as_f32((uint32_t)v14);
    if (*(float_u *)(g_149e56e24 + ((uint64_t)*(uint8_t *)&g_149e56e30 << 2)) > as_f32((uint32_t)v11)) {
        v20 = v8;
    } else {
        if (*(float_u *)(g_149e56e34 + ((uint64_t)*(uint8_t *)&g_149e56e40 << 2)) > as_f32((uint32_t)v11)) {
            if (__builtin_expect(!!(*(uint8_t *)local_e0 != 0), 1)) {
                v21 = (int64_t)v5 << 5;
                v22 = (void *)local_e8;
                v23 = ((int64_t)v8 << 8) + (uint64_t)v13;
                v24 = v21 + v23;
                if (*(uint8_t *)(v24 + 24) != 1) goto L_b20;
                v25 = ((char *)(v13)) + ((int64_t)(int32_t)v9 << 8);
                v26 = v21 + (uint64_t)v25;
                if (*(uint8_t *)(v26 + 24) != 1) goto L_b20;
                v27 = (int64_t)(int32_t)v6 << 5;
                v28 = (void *)(v23 + v27);
                if (*(uint8_t *)(((char *)(v28)) + 24) != 1) goto L_b20;
                v29 = ((char *)(v25)) + v27;
                if (*(uint8_t *)(((char *)(v29)) + 24) != 1) goto L_b20;
                *(uint8_t *)v22 = 1;
                v30 = (*(float_u *)(v26 + 8) + *(float_u *)(v24 + 8) + *(float_u *)(((char *)(v28)) + 8) + *(float_u *)(((char *)(v29)) + 8)) * 0.25f;
                *(float_u *)local_d8 = v30;
                goto L_b20;
            }
            v22 = (void *)local_e8;
            if (v17 == -1) goto L_b20;
            v31 = (int64_t)v17 << 5;
            v32 = v31 + (((int64_t)v8 << 8) + (uint64_t)v13);
            if (*(uint8_t *)(v32 + 24) != 1) goto L_b20;
            v33 = v31 + ((uint64_t)v13 + ((int64_t)(int32_t)v9 << 8));
            if (*(uint8_t *)(v33 + 24) != 1) goto L_b20;
            *(uint8_t *)v22 = 1;
            v34 = *(float_u *)(v33 + 8) + *(float_u *)(v32 + 8);
            v35 = v34 * 0.5f;
            *(float_u *)local_d8 = v35;
            goto L_b20;
        }
        v20 = v9;
    }
    if (__builtin_expect(!!(*(uint8_t *)local_e0 != 0), 0)) {
        v22 = (void *)local_e8;
        if (__builtin_expect(!!(v20 != -1), 1)) {
            v36 = ((char *)(v13)) + ((int64_t)v20 << 8);
            v37 = ((int64_t)v5 << 5) + (uint64_t)v36;
            if (*(uint8_t *)(v37 + 24) == 1) {
                v38 = ((char *)(v36)) + ((int64_t)(int32_t)v6 << 5);
                if (*(uint8_t *)(((char *)(v38)) + 24) == 1) {
                    *(uint8_t *)v22 = 1;
                    v39 = *(float_u *)(((char *)(v38)) + 8) + *(float_u *)(v37 + 8);
                    v40 = v39 * 0.5f;
                    *(float_u *)local_d8 = v40;
                }
            }
        }
    } else {
        v22 = (void *)local_e8;
        if (v17 != -1) {
            if (v20 != -1) {
                v41 = ((int64_t)v17 << 5) + ((uint64_t)v13 + ((int64_t)v20 << 8));
                *(uint8_t *)v22 = *(uint8_t *)(v41 + 24);
                v42 = *(float_u *)(v41 + 8);
                *(float_u *)local_d8 = v42;
            }
        }
    }
L_b20:
    v43 = f32_fma(v19, as_f32((uint32_t)v11), as_f32((uint32_t)v14));
    if (__builtin_expect(!!(*(uint8_t *)v22 == 1), 0)) {
        if (*(float_u *)(local_d0 + 8) + *(float_u *)(g_149e56e74 + ((uint64_t)*(uint8_t *)&g_149e56e80 << 2)) > *(float_u *)local_d8) {
            *(uint8_t *)v22 = 0;
        }
    }
    return;
}

uint128_t sub_14510d010(uint128_t a1)
{
    return v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.5f), 0, 32), a1, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)a1)), 0, 32));
}

int32_t sub_14510d030(uint64_t a1, float a2)
{
    if (__builtin_expect(!!(0.5f > a2), 0)) {
        return (int32_t)a1 < 7 ? (uint32_t)(a1 + 1) : 0;
    }
    return (int32_t)a1 > 0 ? (uint32_t)(a1 - 1) : 7;
}

int32_t sub_14510d060(int32_t a1, float a2)
{
    if (!(0.5f > a2)) {
        return (a1 < 2 ? a1 : 2) + 1;
    }
    return (a1 > 1 ? a1 : 1) - 1;
}

float sub_14510d090(uint32_t a1, uint128_t a2)
{
    if (a1 == 0) {
        return as_f32((uint32_t)a2) * 0.5f;
    }
    if (__builtin_expect(!!(a1 > 2), 0)) {
        return f32_fma(-as_f32((uint32_t)a2), 0.5f, 0.5f);
    }
    return as_f64(v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.5f), 0, 32), insert128(0x3f000000, as_u32(0.5f - as_f32((uint32_t)a2)), 0, 32), insert128(a2, as_u32(as_f32((uint32_t)a2) + -0.5f), 0, 32)));
}

void sub_14510d0d0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v2, v5, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    void *v3, *v4, *v7, *v11;
    uint64_t v6, v8;
    uint8_t v9, v10;
    int32_t v12;
    float v22;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    v3 = (void *)a7;
    v4 = (void *)a6;
    local_68 = v_fsub32x4(v2, v1);
    v5 = sub_14510d340(&local_68);
    local_88 = v2;
    local_78 = v1;
    sub_14510d4a0(&local_78, &local_88, v3, v4);
    v6 = (int64_t)*(int32_u *)v3 << 8;
    v7 = ((char *)(a3)) + v6;
    if (as_f32((uint32_t)v5) > *(float_u *)(((char *)(v7)) + 240)) {
        v8 = 7;
        v9 = 0;
        v10 = 0;
    } else {
        v9 = 1;
        if (as_f32((uint32_t)v5) > *(float_u *)(((char *)(v7)) + 208)) {
            v8 = 6;
            v10 = 0;
        } else if (as_f32((uint32_t)v5) > *(float_u *)(((char *)(v7)) + 176)) {
            v8 = 5;
            v10 = 0;
        } else if (as_f32((uint32_t)v5) > *(float_u *)(((char *)(v7)) + 144)) {
            v8 = 4;
            v10 = 0;
        } else if (as_f32((uint32_t)v5) > *(float_u *)(((char *)(v7)) + 112)) {
            v8 = 3;
            v10 = 0;
        } else if (as_f32((uint32_t)v5) > *(float_u *)(((char *)(v7)) + 80)) {
            v8 = 2;
            v10 = 0;
        } else if (as_f32((uint32_t)v5) > *(float_u *)(((char *)(v7)) + 48)) {
            v8 = 1;
            v10 = 0;
        } else if (as_f32((uint32_t)v5) > *(float_u *)(((char *)(v7)) + 16)) {
            v8 = 0;
            v10 = 1;
        } else {
            v8 = 7;
            v9 = 0;
            v10 = 0;
        }
    }
    v11 = (void *)a5;
    if (__builtin_expect(!!(*(uint8_t *)&g_149edb9b9 == 0), 0)) {
        *(uint32_u *)v11 = v8;
        *(uint32_u *)a4 = 0x3f800000;
    } else {
        if (((as_f32((uint32_t)v5) >= 0.0f) & (v9 ^ 1)) != 0) {
            v12 = 0;
        } else if (*(float_u *)(((char *)(v7)) + ((uint32_t)v8 << 5) + 16) > as_f32((uint32_t)v5)) {
            v12 = v10 == 0 ? (uint32_t)(v8 - 1) : 7;
        } else {
            v12 = (uint32_t)(v8 + 1) & 7;
        }
        v13 = *(uint128_t *)(((char *)(v7)) + ((uint32_t)v8 << 5));
        v14 = v_fsub32x4(*(uint128_t *)(((char *)(v7)) + ((int64_t)v12 << 5)), v13);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, v13), v14), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v20 = rcpps(v19);
        v21 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20);
        v22 = as_f32((uint32_t)(insert128(0x2b8cbccc, (uint32_t)-(int32_t)(1e-12f < as_f32((uint32_t)v19)), 0, 32) & insert128(v21, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v21) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))), 0.0f), 1.0f)), 0, 32)));
        *(float_u *)a4 = v22;
        *(uint32_u *)v11 = 0.5f > v22 ? (uint32_t)v8 : (uint32_t)v12;
    }
    return;
}

uint128_t sub_14510d340(void *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v10, v11, v12, v13, v14;
    float v8, v9;
    uint128_t local_58;
    uint128_t local_48;

    v1 = v_shuffle32x4(0, *(uint128_u *)a1, 4, 5, 2, 7);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fcmp_olt32x4(0, v4) & v_fmul32x4(rsqrtps(v4), v1);
    sub_14510d440(&local_48, 0);
    v6 = v_shuffle32x4(v_fmul32x4(v5, local_48), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = f32_min_x86(v8, 1.0f);
    v10 = insert128(0xbf800000, (uint32_t)-(int32_t)!(-1.0f < v9), 0, 32) & 0x43340000;
    if (1.0f > v8 && v9 > -1.0f) {
        v11 = acosf(v9);
        v10 = insert128(v11, as_u32(as_f32((uint32_t)v11) * 57.295776f), 0, 32);
    }
    sub_14510d440(&local_58, 1);
    v12 = v_shuffle32x4(v_fmul32x4(v5, local_58), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    return v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 0.0f), 0, 32), insert128(0x43b3f333, as_u32(359.9f - as_f32((uint32_t)v10)), 0, 32), v10);
}

void sub_14510d440(void *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 > 4), 0)) {
        *(uint128_t *)a1 = 0;
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        *(uint64_u *)a1 = 0x3f80000000000000;
        *(uint64_u *)(((char *)(a1)) + 8) = 0;
        return;
    case 1:
        *(uint64_u *)a1 = 0x3f800000;
        *(uint64_u *)(((char *)(a1)) + 8) = 0;
        return;
    case 2:
        *(uint64_u *)a1 = 0xbf80000000000000;
        *(uint64_u *)(((char *)(a1)) + 8) = 0;
        return;
    case 3:
        *(uint64_u *)a1 = 0xbf800000;
        *(uint64_u *)(((char *)(a1)) + 8) = 0xbf80000000000000;
        return;
    case 4:
        break;
    default:
        __unreachable();
    }
    *(uint128_t *)a1 = 0;
    return;
}

void sub_14510d4a0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1;
    float v2;
    uint128_t local_28;

    local_28 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v1 = sub_14510d5b0(&local_28);
    if (as_f32((uint32_t)v1) > 180.0f || 0.0f > as_f32((uint32_t)v1)) {
        v1 = insert128(v1, (uint32_t)-(int32_t)!(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x43340000, as_u32(f32_min_x86(180.0f, as_f32((uint32_t)v1))), 0, 32);
    }
    if (__builtin_expect(!!(60.0f >= as_f32((uint32_t)v1)), 0)) {
        *(uint32_u *)a3 = 0;
        v2 = as_f32((uint32_t)v1) * 0.016666668f;
    } else if (!(as_f32((uint32_t)v1) > 60.0f) || !(90.0f >= as_f32((uint32_t)v1))) {
        if (__builtin_expect(!!(!(as_f32((uint32_t)v1) > 90.0f) || !(165.0f >= as_f32((uint32_t)v1))), 0)) {
            if (!(as_f32((uint32_t)v1) > 165.0f)) {
                return;
            }
            *(uint32_u *)a3 = 3;
            v2 = f32_fma(as_f32((uint32_t)v1), 0.06666667f, -11.000001f);
        } else {
            *(uint32_u *)a3 = 2;
            v2 = f32_fma(as_f32((uint32_t)v1), 0.013333334f, -1.2f);
        }
    } else {
        *(uint32_u *)a3 = 1;
        v2 = f32_fma(as_f32((uint32_t)v1), 0.033333335f, -2.0000002f);
    }
    *(float_u *)a4 = v2;
    return;
}

uint128_t sub_14510d5b0(void *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v10;
    bool v8;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_shuffle32x4(v_fcmp_olt32x4(0, v4) & v_fmul32x4(v_fmul32x4(v1, u128(0x3f800000, 0x0)), rsqrtps(v4)), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = !(1.0f > as_f32((uint32_t)v7));
    if (__builtin_expect(!!(v8), 0)) {
        v7 = 0x3f800000;
    }
    v9 = insert128(0xbf800000, (uint32_t)-(int32_t)!(-1.0f < as_f32((uint32_t)v7)), 0, 32) & 0x43340000;
    if (!v8 && as_f32((uint32_t)v7) > -1.0f) {
        v10 = acosf(v7);
        v9 = insert128(v10, as_u32(as_f32((uint32_t)v10) * 57.295776f), 0, 32);
    }
    return v9;
}

float sub_14510d650(int32_t a1, int32_t a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint32_t v1, v5;
    uint8_t v2, v7;
    void *v3, *v6, *v11, *v16, *v18, *v20, *v22;
    uint64_t v4, v8, v14, v15, v42, v43;
    struct s_14510d650_32 *v9;
    float v10, v17, v19, v21, v23, v25, v46, v47, v48, v49, v50, v51, v52, v53, v55, v56, v57;
    int32_t v12, v13;
    bool v24, v26, v44;
    uint128_t v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v45, v54, v58,
        v59, v60, v61, v62, v63, v64, v65, v66;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a1 - a2;
    if (__builtin_expect(!!(a1 == a2), 0)) {
        return *(float_u *)(g_149e56e04 + ((uint64_t)*(uint8_t *)&g_149e56e10 << 2));
    }
    v2 = a7;
    v3 = (void *)a6;
    v4 = (int64_t)a1 << 5;
    v5 = *(uint32_u *)(g_149e56df4 + ((uint64_t)*(uint8_t *)&g_149e56e00 << 2));
    v6 = ((char *)(v3)) + ((int64_t)a3 << 8);
    v7 = v2 ^ 1;
    if (v2 == 1 && (*(uint8_t *)(((char *)(v6)) + v4 + 25) & 1) == 0) {
        return *(float_u *)(g_149e56e04 + ((uint64_t)*(uint8_t *)&g_149e56e10 << 2));
    }
    v8 = v4 + (uint64_t)v6;
    v9 = (struct s_14510d650_32 *)a5;
    if (((v7 | *(uint8_t *)(v8 + 1049)) & 1) == 0) {
        v10 = *(float_u *)(g_149e56e14 + ((uint64_t)*(uint8_t *)&g_149e56e20 << 2));
        if (v9 == NULL) {
            return v10;
        }
        return v10 * v9->f0x54_f32;
    }
    v11 = ((char *)(v6)) + 1024;
    if (__builtin_expect(!!(((v1 + 1) & 0xfffffffd) != 0), 1)) {
        v12 = a1 < a2 ? a1 : a2;
        v13 = a1 > a2 ? a1 : a2;
    } else {
        v12 = a1 > a2 ? a1 : a2;
        v13 = a1 < a2 ? a1 : a2;
    }
    v14 = (int64_t)v12 << 5;
    v15 = (int64_t)v13 << 5;
    v16 = ((char *)(v6)) + v14;
    v17 = *(float_u *)(((char *)(v16)) + 8);
    v18 = ((char *)(v6)) + v15;
    v19 = *(float_u *)(((char *)(v18)) + 8);
    v20 = ((char *)(v11)) + v14;
    v21 = *(float_u *)(((char *)(v20)) + 8);
    v22 = ((char *)(v11)) + v15;
    v23 = *(float_u *)(((char *)(v22)) + 8);
    v24 = a3 > 1;
    if (!(v24)) {
        v25 = f32_max_x86(v19, v17);
        v26 = !(v23 > v21);
    } else {
        v25 = f32_min_x86(v19, v17);
        v26 = !(v21 > v23);
    }
    if (v26) {
        v23 = v21;
    }
    v27 = *(uint128_t *)v22;
    v28 = *(uint128_t *)a4;
    v29 = *(uint128_t *)v18;
    v30 = *(uint128_t *)v16;
    v31 = v_fsub32x4(*(uint128_t *)v20, v27);
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_shuffle32x4(v_fmul32x4(v31, v_fsub32x4(v28, v27)), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v37 = rcpps(v36);
    v38 = v_fadd32x4(v28, v_fmuladd32x4(v_fneg32x4(v31), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v36) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37), v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v27)));
    v39 = v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 5, 5), v_shuffle32x4(v31, v31, 1, 2, 7, 4));
    v40 = v_fsub32x4(v39, v_shuffle32x4(v39, v39, 3, 3, 7, 7));
    if (__builtin_expect(!!(v24), 0)) {
        v41 = v_fsub32x4(v28, *(uint128_u *)&g_149ed88f0);
        v42 = *(uint8_t *)&g_149e56db0;
        v43 = *(uint8_t *)&g_149e56dd0;
        v44 = *(uint8_t *)(v8 + 24) != 0;
        v45 = v_fmul32x4(v41, v41);
        v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
        v47 = as_f32(rsqrtss(as_u32(v46)));
        v48 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v46), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v47 * v47 * v46, -0.5f, 0.5f), v47, v47) * v46), 0, 32)));
        v49 = *(float_u *)((v44 ? (uint64_t)g_149e56dc4 : (uint64_t)g_149e56da4) + ((v44 ? v43 : v42) << 2));
        v50 = *(float_u *)(g_149e56db4 + ((uint64_t)*(uint8_t *)&g_149e56dc0 << 2));
        if (__builtin_expect(!!(*(uint8_t *)(v8 + 1048) != 0), 0)) {
            v51 = *(float_u *)(g_149e56dc4 + (v43 << 2));
            if (v50 > v48) {
                v52 = as_f32((uint32_t)-(int32_t)(0.0f < v50) & as_u32(f32_min_x86(v48 / v50, 1.0f)));
                v49 = f32_fma(v52, -0.33f + v49, 0.33f);
                v51 = f32_fma(v52, -0.33f + v51, 0.33f);
            }
        } else {
            v51 = *(float_u *)(g_149e56da4 + (v42 << 2));
            if (v50 > v48) {
                v53 = as_f32((uint32_t)-(int32_t)(0.0f < v50) & as_u32(f32_min_x86(v48 / v50, 1.0f)));
                v49 = f32_fma(v53, -0.33f + v49, 0.33f);
                v51 = f32_fma(v53, -0.33f + v51, 0.33f);
            }
        }
        if (a3 == 3) {
            local_d8 = *(uint128_t *)a4;
            v54 = sub_14025b460((uint32_t)a1, ((struct s_1400044d0_16 *)(&local_d8)), v3, 0);
            v55 = as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2)) + *(float_u *)(g_149e56dd4 + ((uint64_t)*(uint8_t *)&g_149e56de0 << 2));
            if (v55 > as_f32((uint32_t)v54)) goto L_b12;
            local_e8 = *(uint128_t *)a4;
            if (!(v55 > as_f32((uint32_t)sub_14025b460((uint32_t)a1, ((struct s_1400044d0_16 *)(&local_e8)), v3, 1)))) {
                return as_f32(v5);
            }
            if (!(as_f32((uint32_t)v40) >= 0.0f)) {
                return as_f32(v5);
            }
            v10 = *(float_u *)(g_149e56e14 + ((uint64_t)*(uint8_t *)&g_149e56e20 << 2));
            if (v9 == NULL) {
                return v10;
            }
            return v10 * v9->f0x54_f32;
        }
        v56 = as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2));
        if (v49 + v56 > v25) goto L_b12;
        if (!(v51 + v56 > v23)) {
            return as_f32(v5);
        }
    } else {
        v57 = as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2));
        if (v25 > v57) goto L_b12;
        if (!(v23 > v57)) {
            return as_f32(v5);
        }
    }
    if (!(as_f32((uint32_t)v40) >= 0.0f)) {
        return as_f32(v5);
    }
    v10 = *(float_u *)(g_149e56e14 + ((uint64_t)*(uint8_t *)&g_149e56e20 << 2));
    if (v9 == NULL) {
        return v10;
    }
    return v10 * v9->f0x54_f32;
L_b12:
    v58 = v_fsub32x4(v30, v29);
    v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
    v60 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v28, v29), v58), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v63 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v64 = rcpps(v63);
    v65 = v_fadd32x4(v28, v_fmuladd32x4(v_fneg32x4(v58), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v63) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v63, v64, u128(0xbf800000bf800000, 0xbf800000bf800000))), v64, v64), v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v29)));
    v66 = v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 5, 5), v_shuffle32x4(v58, v58, 1, 2, 7, 4));
    if (!(as_f32((uint32_t)v_fsub32x4(v66, v_shuffle32x4(v66, v66, 3, 3, 7, 7))) >= 0.0f)) {
        if (!(as_f32((uint32_t)v40) >= 0.0f)) {
            return as_f32(v5);
        }
        v10 = *(float_u *)(g_149e56e14 + ((uint64_t)*(uint8_t *)&g_149e56e20 << 2));
        if (v9 == NULL) {
            return v10;
        }
        return v10 * v9->f0x54_f32;
    }
    return *(float_u *)(g_149e56e04 + ((uint64_t)*(uint8_t *)&g_149e56e10 << 2));
}

uint64_t sub_14510db50(struct s_14510db50_0 *a1, struct s_14510db50_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1, v6, v8, v13, v21, v28, v29;
    int8_t v2, v3, v4, v5, v7, v22, v35;
    uint128_t v9, v10, v11, v14, v15, v16, v17, v18, v24, v25, v26, v27, v30;
    struct s_14510db50_1 *v12;
    float v19, v20, v23, v31;
    bool v32, v33;
    uint64_t v34;

    v1 = a6;
    v2 = a5;
    v3 = a1->f0xbd9_8;
    v4 = *(uint8_t *)&g_149e581a0;
    if ((uint8_t)((v3 & 2) == 0) == v4) {
        a1->f0xbd9_8 = (v3 & 0xfd) | (v4 << 1);
        v5 = 0;
    } else {
        v5 = (a1->f0xbac_32 != 3) | ((v3 ^ 1) | (a1->f0xbb0_32 != 2));
    }
    v6 = a2->f0x6c_32;
    v7 = (a1->f0x710_8 >> 7) & v5;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v8 = a1->f0xbb8_32;
        ((int8_t (*)(FD_ANYARGS))sub_14510f360)(v8, v1, a2->f0x64_32, 0.0f, v6, v7,   &v9);
        a1->f0x940_32 = v9;
        ((void (*)(FD_ANYARGS))sub_14510df70)(  &v10);
        ((int8_t (*)(FD_ANYARGS))sub_14510f360)(v8, v1, a2->f0x78_32, 0.0f, (uint32_t)v10, v7,   &v11);
        a1->f0x944_32 = v11;
        a1->f0x948_32 = (uint32_t)sub_14510dfb0(a1);
        v12 = (struct s_14510db50_1 *)((a1->f0x320_8 & 1) != 0 ? (uint64_t)a2 : (uint64_t)a1 + 1984);
        *(uint128_t *)(((char *)((void *)a1)) + 2352) = *(uint128_t *)v12;
    } else {
        v13 = a1->f0xbb8_32;
        ((int8_t (*)(FD_ANYARGS))sub_14510f360)(v13, v1, a2->f0x64_32, a1->f0xb40_32, v6, v7,   &v14);
        a1->f0xb40_32 = v14;
        ((void (*)(FD_ANYARGS))sub_14510df70)(  &v15);
        ((int8_t (*)(FD_ANYARGS))sub_14510f360)(v13, v1, a2->f0x78_32, a1->f0xb64_32, (uint32_t)v15, v7,   &v16);
        a1->f0xb64_32 = v16;
        v17 = sub_14510dfb0(a1);
        v18 = sub_14510df80();
        if (a4 != 0 && (a1->f0xbd7_8 & 0x20) != 0) {
            v19 = a1->f0x940_f32;
            if (__builtin_expect(!!(v19 >= 0.0f), 1)) {
                v20 = a1->f0x948_f32;
                v21 = a1->f0xbb8_32;
                v22 = v5 & a1->f0x954_8;
                v17 = insert128(v17, as_u32(f32_fma(as_f32((uint32_t)v18), as_f32((uint32_t)v17) - v20, v20)), 0, 32);
                ((int8_t (*)(FD_ANYARGS))sub_14510f360)(v21, v1, f32_fma(as_f32((uint32_t)v18), a1->f0xb40_f32 - v19, v19), a1->f0x94c_32, a2->f0x6c_32, v22,   &v14);
                a1->f0x94c_32 = v14;
                v23 = a1->f0x944_f32;
                v24 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v18), a1->f0xb64_f32 - v23, v23));
                ((void (*)(FD_ANYARGS))sub_14510df70)(  &v25);
                ((int8_t (*)(FD_ANYARGS))sub_14510f360)(v21, v1, v24, a1->f0x950_32, (uint32_t)v25, v22,   &v16);
                a1->f0x950_32 = v16;
                a1->f0x954_8 = 1;
                if ((a1->f0x320_8 & 1) != 0) {
                    v26 = *(uint128_t *)(((char *)((void *)a1)) + 2352);
                    v27 = (uint32_t)v18;
                    *(uint128_t *)a2 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)a2, v26), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v26);
                    sub_14510ec40(a1, ((struct s_1407be330_33 *)(a2)), 0);
                }
            }
        } else {
            v28 = a1->f0xb40_32;
            v29 = a1->f0xb64_32;
            a1->f0x940_32 = v28;
            a1->f0x944_32 = v29;
            a1->f0x948_32 = v17;
            *(uint128_t *)(((char *)((void *)a1)) + 2352) = *(uint128_t *)((a1->f0x320_8 & 1) != 0 ? (uint64_t)a2 : (uint64_t)a1 + 1984);
            if (a2->f0x8f_8 == 1) {
                a1->f0xb5c_32 = v28;
            }
        }
        v30 = insert128(v14, as_u32(f32_max_x86(as_f32((uint32_t)v14), as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e52938)), v16)))), 0, 32);
        sub_14510dff0(a1, v30, a2->f0x68_32, a2->f0x8e_8, v1);
        sub_14510e3c0(a1, v30, a2, a3);
        v31 = f32_max_x86(as_f32((uint32_t)v14), a2->f0x68_f32);
        a1->f0x2cc_f32 = v31;
        a1->f0x2d0_32 = v16;
        sub_14510e190(a1, insert128(v14, as_u32(v31), 0, 32), v17);
        a1->f0x710_8 = a1->f0x710_8 | 0x80;
        a1->f0xbd7_8 = a1->f0xbd7_8 | 0x20;
        v32 = a1->f0xbb4_32 == 0;
        v33 = a2->f0x10_64 == 0;
        v34 = sub_1451106f0(a1);
        v35 = (((uint8_t)v34 ^ v33) & v32) << 1;
        a1->f0x320_8 = ((a1->f0xbd7_8 << 1) & 0x40) | ((a1->f0x320_8 & 0xbd) | v35);
        v12 = (struct s_14510db50_1 *)((v34 & 0xffffffffffffff00) | v35);
    }
    return (uint64_t)v12;
}

void sub_14510df70(void)
{
    sub_14510af90(0xc724648a); return;
}

float sub_14510df80(void)
{
    float v1;

    v1 = *(float_u *)&g_14ab75f18;
    return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == *(float_u *)&g_14ab75f1c), insert128(0x3f800000, as_u32(1.0f - v1), 0, 32), (uint128_t)as_u32(v1)));
}

float sub_14510dfb0(struct s_14510dfb0_0 *a1)
{
    uint32_t v1;
    uint128_t v2;
    uint128_t local_18;

    if (__builtin_expect(!!((a1->f0x320_8 & 1) != 0), 0)) {
        v1 = a1->f0x2b0_32;
    } else {
        local_18 = *(uint128_t *)(((char *)((void *)a1)) + 1984);
        ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_18,   &v2);
        v1 = as_u32(f32_sqrt(as_f32((uint32_t)v2)));
    }
    return as_f32(v1);
}

void sub_14510dff0(struct s_14510dff0_0 *a1, uint128_t a2, float a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1;
    uint8_t v2;
    uint128_t v3, v4, v6, v11;
    float v5, v8, v9, v10;
    struct s_144d9ff70_0 *v7;

    v1 = a5;
    v2 = a1->f0xbd8_8;
    v3 = insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2), a3)), 0, 32);
    v4 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e529e0)), v3);
    v5 = as_f32((uint32_t)v4) * a1->f0xb4c_f32;
    v6 = insert128(v4, as_u32(v5), 0, 32);
    a1->f0xb4c_f32 = v5;
    if (__builtin_expect(!!((a4 & 1) != 0), 0)) {
        if (*(uint64_u *)&g_149e52a38 == 0) goto L_b2;
        v7 = (struct s_144d9ff70_0 *)&g_149e52a18;
    } else {
        if ((a1->f0x320_8 & 8) == 0 || (a1->f0xbd9_8 & 0x20) == 0 || *(uint64_u *)&g_149e52a70 == 0) goto L_b2;
        v7 = (struct s_144d9ff70_0 *)&g_149e52a50;
    }
    v8 = v5 * as_f32((uint32_t)sub_144d9ff70(v7, v3));
    a1->f0xb4c_f32 = v8;
    v6 = insert128(v4, as_u32(v8), 0, 32);
L_b2:
    if (__builtin_expect(!!(a1->f0xbb4_32 != 0 && *(uint64_u *)&g_149e52aa8 != 0), 0)) {
        v9 = as_f32((uint32_t)v6) * as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e52a88)), v3));
        a1->f0xb4c_f32 = v9;
        v6 = insert128(v6, as_u32(v9), 0, 32);
    }
    if ((v2 & 1) != 0) {
        v10 = -6.0f;
    } else {
        v10 = 0.0f;
    }
    ((int8_t (*)(FD_ANYARGS))sub_14510f360)(a1->f0xbb8_32, v1, v6, a1->f0xb48_32, 0x3f800000, a1->f0x710_8 >> 7,   &v11);
    a1->f0xb48_32 = v11;
    a1->f0x2b8_f32 = as_f32((uint32_t)v11) * as_f32(-(int32_t)(0.0f <= v10 + 99.0f) & (uint32_t)as_u128(exp2f(v10 * 0.1660964f)));
    return;
}

uint64_t sub_14510e190(struct s_14510e190_0 *a1, float a2, float a3)
{
    uint128_t xmm10;
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15;
    uint16_t v10;
    uint64_t v16;
    uint8_t local_58[16];

    v1 = a2 * 0.8f;
    if (__builtin_expect(!!(*(int32_u *)&g_149e52d60 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149e52d60);
        if (*(uint32_u *)&g_149e52d60 == -1) {
            *(v256_t *)&g_149e52d40 = *(v256_t *)&g_1461816c0;
            sub_1455db934(&g_149e52d60);
        }
    }
    v2 = a3 - *(float_u *)&g_149e52d40;
    v3 = *(float_u *)&g_149e52d44;
    v4 = *(float_u *)&g_149e52d50;
    v5 = a3 - *(float_u *)&g_149e52d4c;
    v6 = *(float_u *)&g_149e52d5c;
    v7 = a1->f0xb90_f32;
    v8 = v1 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a3 - *(float_u *)&g_149e52d58), (uint128_t)as_u32(v6), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), (uint128_t)as_u32(f32_fma(v5 * *(float_u *)&g_149e52d54, v6 - v4, v4)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), (uint128_t)as_u32(f32_fma(v2 * *(float_u *)&g_149e52d48, v4 - v3, v3)), (uint128_t)as_u32(v3)))));
    if (__builtin_expect(!!(!(v7 > 0.0f)), 0)) {
        a1->f0x2d8_32 = 0x3f800000;
    } else {
        if ((a1->f0xbd6_8 & 0x40) == 0) {
            v9 = 0.0f;
        } else {
            v9 = v7 * a1->f0xb84_f32;
        }
        v10 = a1->f0xbce_16;
        if (v10 != 0) {
            v11 = (float)(int32_t)(uint32_t)v10;
            v12 = (float)(int32_t)(uint32_t)a1->f0xbcc_16;
            v13 = v11 - v12;
            if (__builtin_expect(!!(v13 >= 1e-6f), 0)) {
                v14 = (a3 - v12) / v13;
                v15 = f32_fma(-as_f32((uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(1.0f, v14))), v7, v7);
            } else {
                v15 = as_f32((uint32_t)(~insert128(xmm10, (uint32_t)-(int32_t)(v11 <= a3), 0, 32) & (uint128_t)as_u32(v7)));
            }
        } else {
            v15 = 0.0f;
        }
        a1->f0x2d8_f32 = 1.0f - f32_max_x86(v9, v15);
        v8 = f32_max_x86(f32_max_x86(v8, v9), v15);
    }
    v16 = sub_144da3570(((struct class_14670d520 *)(local_58)));
    if (__builtin_expect(!!((a1->f0xbd7_8 & 1) != 0), 0)) {
        v16 = sub_144da3550(*(uint64_u *)&local_58[8]);
        if ((uint8_t)v16 != 0) {
            v8 = f32_max_x86(v8, 0.6f);
        }
    }
    a1->f0x2d4_f32 = v8;
    return v16;
}

void sub_14510e3c0(struct s_14510e3c0_0 *a1, uint128_t a2, struct s_14510e3c0_2 *a3, uint8_t a4)
{
    float v1, v2, v3, v4, v5;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;

    local_b0 = 0;
    local_b4 = 0x3f800000;
    local_ac = 0x3f800000;
    local_b8 = 0x3f800000;
    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0(a3->f0x60_16, a3->f0x62_16) != 0 || (a3->f0x8e_8 == 1 && a3->f0x3c_8 == 0)), 0)) {
        sub_145110a70(a1, a2, a3, a4, ((uint64_t)(&local_ac)), ((uint64_t)(&local_b0)), ((uint64_t)(&local_b4)), ((uint64_t)(&local_b8)));
        v1 = a3->f0x88_f32;
        v2 = as_f32(local_ac);
        v3 = as_f32(local_b4);
        v4 = as_f32(local_b8);
        v5 = as_f32(local_b0);
        if (v1 > 0.0f) {
            local_9c = 0x3f800000;
            local_a0 = 0;
            local_a4 = 0x3f800000;
            local_a8 = 0x3f800000;
            sub_14510e610((__clobbered_rcx & 0xffffffffffffff00) | a1->f0xbd6_8, a2, a3->f0x68_32, a4, ((uint64_t)(&local_9c)), ((uint64_t)(&local_a0)), ((uint64_t)(&local_a4)), ((uint64_t)(&local_a8)));
            v2 = f32_fma(v1, as_f32(local_9c) - v2, v2);
            v3 = f32_fma(v1, as_f32(local_a4) - v3, v3);
            v4 = f32_fma(v1, as_f32(local_a8) - v4, v4);
            v5 = f32_fma(v1, as_f32(local_a0) - v5, v5);
        }
    } else {
        sub_14510e610((__clobbered_rcx & 0xffffffffffffff00) | a1->f0xbd6_8, a2, a3->f0x68_32, a4, ((uint64_t)(&local_ac)), ((uint64_t)(&local_b0)), ((uint64_t)(&local_b4)), ((uint64_t)(&local_b8)));
        v2 = as_f32(local_ac);
        v3 = as_f32(local_b4);
        v4 = as_f32(local_b8);
        v5 = as_f32(local_b0);
    }
    a1->f0x2bc_f32 = v2;
    a1->f0x2c4_f32 = v3;
    a1->f0x2c8_f32 = v4;
    a1->f0x2c0_f32 = v5;
    return;
}

void sub_14510e610(uint32_t a1, uint128_t a2, float a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v7;
    uint128_t v4, v6;
    uint32_t v5;
    uint32_t local_3c;

    v1 = (void *)a5;
    v2 = (void *)a8;
    v3 = (void *)a7;
    v4 = insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2), a3)), 0, 32);
    local_3c = 0x3f800000;
    if ((uint8_t)sub_14510e730(a1, v4, v1, &local_3c) != 0) {
        v5 = local_3c;
        *(uint32_u *)v3 = v5;
        v6 = v5;
    } else {
        v7 = (void *)a6;
        *(uint32_u *)v1 = (uint32_t)sub_14510e6e0(v4, ((struct s_140004c80_0 *)(&g_149e527e8)));
        *(uint32_u *)v7 = (uint32_t)sub_14510e700(v4, a4);
        *(uint32_u *)v3 = (uint32_t)sub_14510e6e0(v4, ((struct s_140004c80_0 *)(&g_149e52820)));
        v6 = sub_14510e6e0(sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e52858)), v4), ((struct s_140004c80_0 *)(&g_149e52820)));
    }
    *(uint32_u *)v2 = v6;
    return;
}

uint128_t sub_14510e6e0(uint128_t a1, struct s_14510e6e0_1 *a2)
{
    if (a2->f0x20_64 == 0) {
        return 0x3f800000;
    }
    return sub_144d9ff70(a2, a1);
}

uint128_t sub_14510e700(uint128_t a1, uint8_t a2)
{
    if (a2 != 0 || *(uint64_u *)&g_149e528b0 == 0) {
        return 0;
    }
    return sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e52890)), a1);
}

int8_t sub_14510e730(uint8_t a1, uint128_t a2, void *a3, void *a4)
{
    uint8_t v1;
    uint128_t v2;

    v1 = a1 & 1;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v1;
    }
    if (*(uint64_u *)&g_149e527d0 != 0) {
        *(uint32_u *)a4 = (uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e527b0)), a2);
    }
    if (*(uint64_u *)&g_149e52798 == 0) {
        v2 = 0x3f800000;
    } else {
        v2 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e52778)), a2);
    }
    *(uint32_u *)a3 = v2;
    return v1;
}

int8_t sub_14510e7b0(uint32_t a1)
{
    struct s_14510e7b0_32 *v1;
    uint64_t v2;
    uint8_t v3;
    uint32_t v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19;
    void *v10, *v14;
    uint128_t v11, v15;

    v1 = (struct s_14510e7b0_32 *)sub_144fe37f0(a1);
    v2 = sub_144efce30(a1);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v3 = 1;
    } else {
        if (v1 == NULL) {
            return 0;
        }
        v4 = v1->f0x30_32;
        if (v4 == 0) {
            return 0;
        }
        v5 = v4 - 1;
        v6 = *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104);
        v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = (void *)v1->f0x38_64;
        v11 = (uint8_t)v9 & 0x7f;
        v12 = v9 >> 7;
        for (;;) {
            v13 = v12 & v5;
            v14 = ((char *)(v10)) + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) == v6) {
                        return (v18 | (v13 << 4)) != -1;
                    }
                    v19 = (v17 - 1) & v17;
                    v17 = v19;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
        v3 = 0;
    }
    return v3;
}

void sub_14510e8a0(struct s_14510e8a0_0 *a1, struct s_14510ec40_1 *a2, void *a3, uint32_t a4, uint8_t a5)
{
    bool v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t v4, v7, v8, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v27;
    float v5, v9, v13, v14, v23, v24, v25, v26;
    void *v6;
    uint128_t local_d8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a5 == 0;
    if (!v1) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 1984);
    }
    v2 = a1->f0xae0_32;
    if (v2 < 2 || (a1->f0xbd8_8 & 4) != 0) {
        local_98 = *(uint128_t *)a2;
        sub_14510eb80(((struct s_140257b90_0 *)(&local_d8)), &local_98);
        v3 = (uint64_t)&local_d8;
    } else {
        local_88 = *(uint128_t *)a2;
        sub_140255120(((uint64_t)(&local_d8)), &local_88, ((char *)((void *)a1)) + 2400, v2);
        v3 = (uint64_t)&local_d8;
    }
    v4 = *(uint128_t *)v3;
    v5 = *(float_u *)(v3 + 16);
    if (__builtin_expect(!!(!v1), 0)) {
        if (v5 > 0.0f) {
            v6 = ((char *)((void *)a1)) + 1984;
            local_b8 = *(uint128_t *)v6;
            sub_144f3ce30(&local_d8, &local_b8);
            v7 = local_d8;
            v8 = *(uint128_t *)v6;
            if (__builtin_expect(!!(*(uint64_u *)&g_149e52b50 == 0), 0)) {
                v9 = 1.0f;
            } else {
                v10 = v_fsub32x4(v8, v7);
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
                v14 = as_f32(rsqrtss(as_u32(v13)));
                v9 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e52b30)), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32)));
                if (!(v9 > 0.0f)) goto L_14510e978;
            }
            a1->f0x320_8 = a1->f0x320_8 | 1;
            v15 = (uint128_t)as_u32(v9 * v5);
            v16 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fsub32x4(v4, v8), v8);
            v17 = v_fsub32x4(v8, v16);
            v18 = v_fsub32x4(v16, v7);
            v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
            v24 = as_f32(rsqrtss(as_u32(v23)));
            v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
            v26 = as_f32(rsqrtss(as_u32(v25)));
            a1->f0x2b0_f32 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v25) & as_u32(f32_fma(f32_fma(-0.5f, v26 * v26 * v25, 0.5f), v26, v26) * v25)) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v23) & as_u32(f32_fma(f32_fma(-0.5f, v24 * v24 * v23, 0.5f), v24, v24) * v23));
            if ((a1->f0xbd9_8 & 0x40) != 0) {
                *(uint128_t *)a2 = v16;
            }
        }
    L_14510e978:
        sub_14510ec40(a1, a2, 0);
    }
    if (*(uint64_u *)&g_149e52ae0 != 0) {
        v5 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e52ac0)), v5));
    }
    *(float_u *)a3 = v5;
    local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 1984);
    ((void (*)(FD_ANYARGS))sub_14510ebb0)(&local_a8, (uint8_t)a4,   &v27);
    *(float_u *)a3 = f32_max_x86(*(float_u *)a3, as_f32((uint32_t)v27));
    return;
}

void sub_14510eb80(struct s_140257b90_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_140257b90(a1, ((struct s_140001550_33 *)(&g_149edbfa0)), ((uint64_t)(&local_18)));
    return;
}

void sub_14510ebb0(void *a1, uint8_t a2)
{
    uint128_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_4d;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint128_t local_38;
    uint8_t local_28[16];
    uint128_t local_18;

    local_4d = 0;
    local_4c = 0;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        local_18 = *(uint128_t *)&g_149ed88f0;
        v1 = *(uint128_t *)a1;
        v2 = (uint64_t)local_28;
        v3 = (uint64_t)&g_149edcd90;
        v4 = (uint64_t)&local_18;
    } else {
        local_38 = *(uint128_t *)&g_149ed8900;
        v1 = *(uint128_t *)a1;
        v2 = (uint64_t)local_48;
        v3 = (uint64_t)&g_149edc1e0;
        v4 = (uint64_t)&local_38;
    }
    *(uint128_t *)v2 = v1;
    sub_14510cbd0(((void *)(v2)), ((uint64_t)(&local_4d)), ((uint64_t)(&local_4c)), ((void *)(v4)), v3, 1);
    return;
}

void sub_14510ec40(struct s_14510ec40_0 *a1, struct s_14510ec40_1 *a2, uint8_t a3)
{
    float v1, v3, v4, v5, v6, v8;
    uint128_t v2, v9;
    uint32_t v7;

    if (__builtin_expect(!!(a3 != 0 && (int8_t)a1->f0x710_8 <= -1), 0)) {
        v1 = a1->f0x930_f32;
        v2 = *(uint128_t *)a2;
        v3 = *(float_u *)&g_149e70d90;
        v4 = a1->f0x934_f32;
        if (as_f32((uint32_t)v2) > v1) {
            v1 = f32_fma(v3, 50.0f, v1);
            if (v1 > as_f32((uint32_t)v2)) {
                v1 = as_f32((uint32_t)v2);
            }
        } else if (v1 > as_f32((uint32_t)v2)) {
            v1 = f32_fma(v3, -50.0f, v1);
            if (as_f32((uint32_t)v2) > v1) {
                v1 = as_f32((uint32_t)v2);
            }
        }
        v5 = a1->f0x938_f32;
        v6 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3));
        if (__builtin_expect(!!(v6 > v4), 0)) {
            v4 = f32_fma(v3, 50.0f, v4);
            if (v4 > v6) {
                v4 = v6;
            }
        } else if (v4 > v6) {
            v4 = f32_fma(v3, -50.0f, v4);
            if (v6 > v4) {
                v4 = v6;
            }
        }
        v7 = a1->f0x93c_32;
        v8 = as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
        if (v8 > v5) {
            v5 = f32_fma(v3, 50.0f, v5);
            if (v5 > v8) {
                v5 = v8;
            }
        } else if (v5 > v8) {
            v5 = f32_fma(v3, -50.0f, v5);
            if (v8 > v5) {
                v5 = v8;
            }
        }
        a2->f0x0_f32 = v1;
        a2->f0x4_f32 = v4;
        a2->f0x8_f32 = v5;
        a2->f0xc_32 = v7;
    }
    v9 = *(uint128_t *)a2;
    a1->f0x8_64 = v9;
    a1->f0x10_32 = (uint32_t)(v9 >> 64);
    return;
}

float sub_14510ed40(struct s_14510ed40_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v6, v7, v17, v18, v19, v21, v26, v34;
    int8_t v2, v5, v37;
    uint32_t v4, v12, v30, v35, v36;
    uint128_t v8, v25, v33, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v52;
    float v9, v10, v11, v13, v14, v15, v16, v20, v23, v24, v28, v31, v32, v50, v51;
    void *v22;
    int32_t v27;
    bool v29;
    uint8_t local_1d8[71];
    uint8_t local_191[9];
    uint32_t local_184;
    uint8_t local_180[4];
    uint32_t local_17c;
    uint8_t local_178[20];
    uint128_t local_158;
    uint8_t local_148[48];
    uint8_t local_118[48];

    *(uint64_u *)&local_191[1] = a2;
    v1 = sub_1450c5b80(0, 0);
    v2 = (uint8_t)v1 & *(uint8_t *)&g_14aab85a7;
    local_17c = 0;
    v3 = sub_14510f410(a1->f0xbb4_32);
    *(uint8_t *)local_191 = 0;
    v4 = (uint32_t)sub_14510f4d0(a1, &local_17c, ((uint64_t)(local_191)));
    v5 = *(uint8_t *)local_191;
    *(uint8_t *)&local_1d8[70] = v5;
    v6 = (uint32_t)v3 != -1 ? (uint32_t)v3 : ((v5 & 1) != 0 ? v4 : 0xffffffff);
    v7 = sub_14510f870();
    v8 = sub_145110650(a1);
    v9 = as_f32(local_17c);
    sub_14510f470(local_118);
    sub_14510f5a0(((struct s_1411ae720_1 *)(local_148)), 6);
    if (*(uint8_t *)&g_149e52281 != 0) {
        v10 = 0.5f;
    } else {
        v10 = 0.25f;
    }
    v11 = 1.0f - v9;
    *(uint32_u *)&local_178[16] = 0;
    *(uint128_t *)local_178 = 0;
    local_158 = *(uint128_t *)(((char *)((void *)a1)) + 1984);
    sub_14510faa0(&local_158, ((struct s_140004220_32 *)(local_178)));
    v12 = *(uint64_u *)&local_191[1] + 1000;
    v13 = (float)(int64_t)(uint64_t)v12;
    if (v2 == 1) {
        v14 = *(float_u *)&g_14aab8590;
        v15 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(v14 <= 25.0f) & insert128(0xbd23d70a, as_u32(f32_fma(v14, -0.04f, 1.0f)), 0, 32)));
    } else {
        v15 = 1.0f;
    }
    v16 = 1.0f / v13;
    v17 = (uint64_t)(uint32_t)v7 << 2;
    v18 = (uint64_t)v4 << 2;
    v19 = v6 << 2;
    v20 = v11 * (v15 * as_f32((uint32_t)v8));
    v21 = 0;
    v22 = (void *)&g_14aabf7f8;
    v23 = 0.0f;
    v24 = 0.0f;
    do {
        if (__builtin_expect(!!(v19 == v21), 0)) {
            ((void (*)(FD_ANYARGS))sub_140259d80)(a1,   &v25);
            if (!((*(uint8_t *)&local_1d8[70] & 1) != 0)) {
                v24 = 1.0f;
            } else {
                v25 = insert128(v25, as_u32(as_f32((uint32_t)v25) * as_f32((uint32_t)sub_144849d60())), 0, 32);
                v24 = 1.0f;
            }
        } else {
            if (__builtin_expect(!!(v18 != v21), 1)) {
                v26 = (uint64_t)local_1d8 + v21;
                v27 = *(uint32_u *)(v26 + 192);
                if (v27 >= 0) {
                    v28 = *(float_u *)(local_1d8 + ((int64_t)v27 << 2) + 96);
                    if (v28 > 0.0f) {
                        v29 = v17 == v21;
                        if ((v2 & v29) != 0) goto continue_b8;
                        if ((uint8_t)sub_144e6bf20() != 0) goto continue_b8;
                        v30 = *(uint32_u *)v22;
                        if (__builtin_expect(!!(((v30 == 0) | (v12 == 0)) == 0), 0)) {
                            v31 = f32_min_x86(1.0f, v16 * (float)(int64_t)(uint64_t)v30);
                            v32 = v31 * v31;
                        } else {
                            v32 = 1.0f;
                        }
                        v25 = (uint128_t)as_u32(v28 * (v20 * v32));
                        if (v29 || *(int32_u *)(v26 + 144) < 0) goto L_b19;
                        v23 = v10 + v23;
                        goto L_b19;
                    }
                }
                if (v2 != 0) goto continue_b8;
                *(uint32_u *)(((char *)((void *)a1)) + (v21 << 1) + 1368) = 0;
                goto continue_b8;
            }
            v33 = (uint128_t)as_u32(v9 * as_f32((uint32_t)v8));
            v25 = insert128(v33, as_u32(as_f32((uint32_t)v33) * as_f32((uint32_t)sub_144849d60())), 0, 32);
            v24 = 1.0f;
        }
    L_b19:
        if (__builtin_expect(!!(!(as_f32((uint32_t)v25) > 0.0f)), 0)) {
            *(uint32_u *)(((char *)((void *)a1)) + (v21 << 1) + 1368) = 0;
        } else {
            v34 = (uint64_t)a1 + (v21 << 1) + 1368;
            *(uint32_u *)v34 = (uint32_t)sub_14510f3a0(a1->f0xbb8_32, *(uint64_u *)&local_191[1], v25, *(uint32_u *)v34, 0x40400000, 0, 0x3f800000, (uint8_t)((a1->f0x710_32 >> 8) & 1));
        }
    continue_b8:
        v21 = v21 + 4;
        v22 = ((char *)(v22)) + 128;
    } while (v21 != 48);
    v35 = a1->f0xbb8_32;
    v36 = *(uint64_u *)&local_191[1];
    v37 = (a1->f0x710_32 >> 8) & 1;
    ((int8_t (*)(FD_ANYARGS))sub_14510f360)(v35, v36, 0.0, a1->f0x55c_32, 0x40400000, v37,   &v38);
    a1->f0x55c_32 = v38;
    ((int8_t (*)(FD_ANYARGS))sub_14510f360)(v35, v36, 0.0, a1->f0x564_32, 0x40400000, v37,   &v39);
    a1->f0x564_32 = v39;
    ((int8_t (*)(FD_ANYARGS))sub_14510f360)(v35, v36, 0.0, a1->f0x56c_32, 0x40400000, v37,   &v40);
    a1->f0x56c_32 = v40;
    ((int8_t (*)(FD_ANYARGS))sub_14510f360)(v35, v36, 0.0, a1->f0x574_32, 0x40400000, v37,   &v41);
    a1->f0x574_32 = v41;
    ((int8_t (*)(FD_ANYARGS))sub_14510f360)(v35, v36, 0.0, a1->f0x57c_32, 0x40400000, v37,   &v42);
    a1->f0x57c_32 = v42;
    ((int8_t (*)(FD_ANYARGS))sub_14510f360)(v35, v36, 0.0, a1->f0x584_32, 0x40400000, v37,   &v43);
    a1->f0x584_32 = v43;
    ((int8_t (*)(FD_ANYARGS))sub_14510f360)(v35, v36, 0.0, a1->f0x58c_32, 0x40400000, v37,   &v44);
    a1->f0x58c_32 = v44;
    ((int8_t (*)(FD_ANYARGS))sub_14510f360)(v35, v36, 0.0, a1->f0x594_32, 0x40400000, v37,   &v45);
    a1->f0x594_32 = v45;
    ((int8_t (*)(FD_ANYARGS))sub_14510f360)(v35, v36, 0.0, a1->f0x59c_32, 0x40400000, v37,   &v46);
    a1->f0x59c_32 = v46;
    ((int8_t (*)(FD_ANYARGS))sub_14510f360)(v35, v36, 0.0, a1->f0x5a4_32, 0x40400000, v37,   &v47);
    a1->f0x5a4_32 = v47;
    ((int8_t (*)(FD_ANYARGS))sub_14510f360)(v35, v36, 0.0, a1->f0x5ac_32, 0x40400000, v37,   &v48);
    a1->f0x5ac_32 = v48;
    ((int8_t (*)(FD_ANYARGS))sub_14510f360)(v35, v36, 0.0, a1->f0x5b4_32, 0x40400000, v37,   &v49);
    a1->f0x5b4_32 = v49;
    sub_145110740(a1->f0xaf4_32, ((struct s_1401decb0_0 *)(local_180)));
    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0(*(uint16_u *)local_180, *(uint16_u *)&local_180[2]) != 0), 0)) {
        local_184 = 0;
        sub_1450c5b80(0, &local_184);
        v50 = as_f32(local_184);
        v51 = as_f32((uint32_t)~(int32_t)-(int32_t)(v50 < 0.0f) & as_u32(f32_min_x86(1.0f, v50)));
        local_184 = as_u32(v51);
        if (v51 > 0.0f) {
            v52 = sub_145110650(a1);
            sub_14025a570(a1, *(uint32_u *)local_180, insert128(v52, as_u32(as_f32((uint32_t)v52) * as_f32(local_184)), 0, 32), 0, v36);
            return f32_max_x86(v24, v23);
        }
    }
    a1->f0x548_32 = 0;
    a1->f0x550_32 = 0;
    return f32_max_x86(v24, v23);
}

int8_t sub_14510f360(uint32_t a1, uint32_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;

    v1 = a6;
    sub_14510f3a0(a1, a2, a3, a4, a5, 0, 0x3f800000, v1);
    return v1;
}

uint128_t sub_14510f3a0(uint32_t a1, uint32_t a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    float v1, v2, v3, v4;
    uint128_t v5;

    v1 = as_f32(a6);
    v2 = as_f32(a7);
    v3 = as_f32(a5);
    if (a8 == 0) {
        return a3;
    }
    v4 = v3 * 0.001f * (float)(int64_t)(uint64_t)(a2 - a1);
    v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a3) - a4), insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), v4 + a4)), 0, 32), insert128(a3, as_u32(f32_max_x86(as_f32((uint32_t)a3), a4 - v4)), 0, 32));
    if (__builtin_expect(!!(as_f32((uint32_t)v5) > v2), 0)) {
        a3 = (uint128_t)as_u32(v2);
    } else {
        a3 = v5;
    }
    if (v1 > as_f32((uint32_t)v5)) {
        a3 = (uint128_t)as_u32(v1);
    }
    return a3;
}

int32_t sub_14510f410(uint32_t a1)
{
    uint32_t v1;
    uint32_t local_c;

    local_c = 0xffffffff;
    if (__builtin_expect(!!((a1 & 0xfffffffe) == 2), 0)) {
        if ((uint8_t)sub_1450bb240(*(uint64_u *)&g_14aac0650, *(uint32_u *)&g_14aac0664) == 0) {
            v1 = 0xffffffff;
        } else {
            sub_145115840(((struct s_140799f90_1 *)(&g_14aac0650)), &local_c);
            v1 = local_c;
        }
    } else {
        v1 = 0xffffffff;
    }
    return v1;
}

void sub_14510f470(void *a1)
{
    uint8_t local_78[48];
    uint8_t local_48[48];

    sub_14510f5a0(((struct s_1411ae720_1 *)(local_48)), 6);
    sub_14510f5a0(((struct s_1411ae720_1 *)(local_78)), 9);
    *(v256_u *)a1 = v_smax32x8(*(v256_u *)local_48, *(v256_u *)local_78);
    *(uint128_u *)(((char *)(a1)) + 32) = v_smax32x4(*(uint128_u *)&local_48[32], *(uint128_u *)&local_78[32]);
    return;
}

int32_t sub_14510f4d0(struct s_14510f4d0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint8_t local_60[44];

    sub_145110740(a1->f0xaf4_32, ((struct s_1401decb0_0 *)(&local_7c)));
    *(uint64_u *)&local_60[8] = 0xfffffffffffcffff;
    *(uint32_u *)&local_60[16] = 0xffffffff;
    *(uint64_u *)&local_60[32] = 0xffffffffffffffff;
    local_80 = 0xffffffff;
    *(uint32_u *)&local_60[40] = 0xffffffff;
    sub_144ecf6c0(((struct s_140799f90_1 *)(local_60)));
    v1 = local_7c;
    local_78 = *(uint128_t *)(((char *)((void *)a1)) + 1984);
    sub_140255150(&local_78, v1, ((struct s_140799f90_1 *)(local_60)), a2, a3);
    if (__builtin_expect(!!((uint8_t)sub_1450bb240(*(uint64_u *)local_60, *(uint32_u *)&local_60[20]) == 0), 1)) {
        v2 = 0xffffffff;
    } else if (*(float_u *)a2 > 0.0f) {
        sub_145115840(((struct s_140799f90_1 *)(local_60)), &local_80);
        v2 = local_80;
    } else {
        v2 = 0xffffffff;
    }
    return v2;
}

void sub_14510f5a0(struct s_14510f5a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24;

    if (*(uint8_t *)&g_14aabf7fc != 1) {
        v1 = 0xffffffff;
    } else if (*(uint8_t *)&g_14aabf7fe != 0) {
        v1 = 0xffffffff;
    } else {
        if (__builtin_expect(!!(*(uint32_u *)&g_14aabf7c8 != a2), 0)) {
            v2 = 0xffffffff;
        } else {
            v2 = *(uint32_u *)&g_14aabf7cc;
        }
        v1 = *(uint8_t *)&g_14aabf7fd != 0 ? v2 : 0xffffffff;
    }
    a1->f0x0_32 = v1;
    if (*(uint8_t *)&g_14aabf87c != 1) {
        v3 = 0xffffffff;
    } else if (*(uint8_t *)&g_14aabf87e != 0) {
        v3 = 0xffffffff;
    } else {
        if (*(uint32_u *)&g_14aabf848 != a2) {
            v4 = 0xffffffff;
        } else {
            v4 = *(uint32_u *)&g_14aabf84c;
        }
        v3 = *(uint8_t *)&g_14aabf87d != 0 ? v4 : 0xffffffff;
    }
    a1->f0x4_32 = v3;
    if (*(uint8_t *)&g_14aabf8fc != 1) {
        v5 = 0xffffffff;
    } else if (*(uint8_t *)&g_14aabf8fe != 0) {
        v5 = 0xffffffff;
    } else {
        if (*(uint32_u *)&g_14aabf8c8 != a2) {
            v6 = 0xffffffff;
        } else {
            v6 = *(uint32_u *)&g_14aabf8cc;
        }
        v5 = *(uint8_t *)&g_14aabf8fd != 0 ? v6 : 0xffffffff;
    }
    a1->f0x8_32 = v5;
    if (*(uint8_t *)&g_14aabf97c != 1) {
        v7 = 0xffffffff;
    } else if (*(uint8_t *)&g_14aabf97e != 0) {
        v7 = 0xffffffff;
    } else {
        if (*(uint32_u *)&g_14aabf948 != a2) {
            v8 = 0xffffffff;
        } else {
            v8 = *(uint32_u *)&g_14aabf94c;
        }
        v7 = *(uint8_t *)&g_14aabf97d != 0 ? v8 : 0xffffffff;
    }
    a1->f0xc_32 = v7;
    if (*(uint8_t *)&g_14aabf9fc != 1) {
        v9 = 0xffffffff;
    } else if (*(uint8_t *)&g_14aabf9fe != 0) {
        v9 = 0xffffffff;
    } else {
        if (*(uint32_u *)&g_14aabf9c8 != a2) {
            v10 = 0xffffffff;
        } else {
            v10 = *(uint32_u *)&g_14aabf9cc;
        }
        v9 = *(uint8_t *)&g_14aabf9fd != 0 ? v10 : 0xffffffff;
    }
    a1->f0x10_32 = v9;
    if (*(uint8_t *)&g_14aabfa7c != 1) {
        v11 = 0xffffffff;
    } else if (*(uint8_t *)&g_14aabfa7e != 0) {
        v11 = 0xffffffff;
    } else {
        if (*(uint32_u *)&g_14aabfa48 != a2) {
            v12 = 0xffffffff;
        } else {
            v12 = *(uint32_u *)&g_14aabfa4c;
        }
        v11 = *(uint8_t *)&g_14aabfa7d != 0 ? v12 : 0xffffffff;
    }
    a1->f0x14_32 = v11;
    if (*(uint8_t *)&g_14aabfafc != 1) {
        v13 = 0xffffffff;
    } else if (*(uint8_t *)&g_14aabfafe != 0) {
        v13 = 0xffffffff;
    } else {
        if (*(uint32_u *)&g_14aabfac8 != a2) {
            v14 = 0xffffffff;
        } else {
            v14 = *(uint32_u *)&g_14aabfacc;
        }
        v13 = *(uint8_t *)&g_14aabfafd != 0 ? v14 : 0xffffffff;
    }
    a1->f0x18_32 = v13;
    if (*(uint8_t *)&g_14aabfb7c != 1) {
        v15 = 0xffffffff;
    } else if (*(uint8_t *)&g_14aabfb7e != 0) {
        v15 = 0xffffffff;
    } else {
        if (*(uint32_u *)&g_14aabfb48 != a2) {
            v16 = 0xffffffff;
        } else {
            v16 = *(uint32_u *)&g_14aabfb4c;
        }
        v15 = *(uint8_t *)&g_14aabfb7d != 0 ? v16 : 0xffffffff;
    }
    a1->f0x1c_32 = v15;
    if (*(uint8_t *)&g_14aabfbfc != 1) {
        v17 = 0xffffffff;
    } else if (*(uint8_t *)&g_14aabfbfe != 0) {
        v17 = 0xffffffff;
    } else {
        if (*(uint32_u *)&g_14aabfbc8 != a2) {
            v18 = 0xffffffff;
        } else {
            v18 = *(uint32_u *)&g_14aabfbcc;
        }
        v17 = *(uint8_t *)&g_14aabfbfd != 0 ? v18 : 0xffffffff;
    }
    a1->f0x20_32 = v17;
    if (*(uint8_t *)&g_14aabfc7c != 1) {
        v19 = 0xffffffff;
    } else if (*(uint8_t *)&g_14aabfc7e != 0) {
        v19 = 0xffffffff;
    } else {
        if (*(uint32_u *)&g_14aabfc48 != a2) {
            v20 = 0xffffffff;
        } else {
            v20 = *(uint32_u *)&g_14aabfc4c;
        }
        v19 = *(uint8_t *)&g_14aabfc7d != 0 ? v20 : 0xffffffff;
    }
    a1->f0x24_32 = v19;
    if (*(uint8_t *)&g_14aabfcfc != 1) {
        v21 = 0xffffffff;
    } else if (*(uint8_t *)&g_14aabfcfe != 0) {
        v21 = 0xffffffff;
    } else {
        if (*(uint32_u *)&g_14aabfcc8 != a2) {
            v22 = 0xffffffff;
        } else {
            v22 = *(uint32_u *)&g_14aabfccc;
        }
        v21 = *(uint8_t *)&g_14aabfcfd != 0 ? v22 : 0xffffffff;
    }
    a1->f0x28_32 = v21;
    if (*(uint8_t *)&g_14aabfd7c != 1) {
        v23 = 0xffffffff;
        a1->f0x2c_32 = v23;
        return;
    }
    if (*(uint8_t *)&g_14aabfd7e != 0) {
        v23 = 0xffffffff;
    } else {
        if (*(uint32_u *)&g_14aabfd48 != a2) {
            v24 = 0xffffffff;
        } else {
            v24 = *(uint32_u *)&g_14aabfd4c;
        }
        v23 = *(uint8_t *)&g_14aabfd7d != 0 ? v24 : 0xffffffff;
    }
    a1->f0x2c_32 = v23;
    return;
}

int32_t sub_14510f870(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_14aabf7fc == 1 && *(uint8_t *)&g_14aabf7fd == 1 && *(uint32_u *)&g_14aabf7c8 == 6 && *(uint32_u *)&g_14aabf7cc == 4), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14aabf87c == 1 && *(uint8_t *)&g_14aabf87d == 1 && *(uint32_u *)&g_14aabf848 == 6 && *(uint32_u *)&g_14aabf84c == 4), 0)) {
        return 1;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14aabf8fc == 1 && *(uint8_t *)&g_14aabf8fd == 1 && *(uint32_u *)&g_14aabf8c8 == 6 && *(uint32_u *)&g_14aabf8cc == 4), 0)) {
        return 2;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14aabf97c == 1 && *(uint8_t *)&g_14aabf97d == 1 && *(uint32_u *)&g_14aabf948 == 6 && *(uint32_u *)&g_14aabf94c == 4), 0)) {
        return 3;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14aabf9fc == 1 && *(uint8_t *)&g_14aabf9fd == 1 && *(uint32_u *)&g_14aabf9c8 == 6 && *(uint32_u *)&g_14aabf9cc == 4), 0)) {
        return 4;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14aabfa7c == 1 && *(uint8_t *)&g_14aabfa7d == 1 && *(uint32_u *)&g_14aabfa48 == 6 && *(uint32_u *)&g_14aabfa4c == 4), 0)) {
        return 5;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14aabfafc == 1 && *(uint8_t *)&g_14aabfafd == 1 && *(uint32_u *)&g_14aabfac8 == 6 && *(uint32_u *)&g_14aabfacc == 4), 0)) {
        return 6;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14aabfb7c == 1 && *(uint8_t *)&g_14aabfb7d == 1 && *(uint32_u *)&g_14aabfb48 == 6 && *(uint32_u *)&g_14aabfb4c == 4), 0)) {
        return 7;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14aabfbfc == 1 && *(uint8_t *)&g_14aabfbfd == 1 && *(uint32_u *)&g_14aabfbc8 == 6 && *(uint32_u *)&g_14aabfbcc == 4), 0)) {
        return 8;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14aabfc7c == 1 && *(uint8_t *)&g_14aabfc7d == 1 && *(uint32_u *)&g_14aabfc48 == 6 && *(uint32_u *)&g_14aabfc4c == 4), 0)) {
        return 9;
    }
    if (*(uint8_t *)&g_14aabfcfc == 1 && *(uint8_t *)&g_14aabfcfd == 1 && *(uint32_u *)&g_14aabfcc8 == 6 && *(uint32_u *)&g_14aabfccc == 4) {
        return 10;
    }
    if (*(uint8_t *)&g_14aabfd7c != 1 || *(uint8_t *)&g_14aabfd7d != 1 || *(uint32_u *)&g_14aabfd48 != 6 || *(uint32_u *)&g_14aabfd4c != 4) {
        return 0xffffffff;
    }
    return 11;
}

void sub_14510faa0(void *a1, struct s_14510faa0_1 *a2)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t v1, v2, v3, v4, v7, v14, v15, v16, v17, v18, v19;
    float v5, v6, v8, v9;
    uint32_t v10;
    uint64_t v11, v12, v13;
    uint8_t local_c8[64];
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    local_38 = xmm8;
    local_48 = xmm7;
    local_58 = xmm6;
    sub_144ec37c0(&local_88);
    v1 = local_88;
    v2 = v_fsub32x4(v1, *(uint128_u *)a1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
    if (__builtin_expect(!!(*(uint64_u *)&g_149e520a0 == 0), 0)) {
        v8 = 0.0f;
    } else {
        v8 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e52080)), v7));
    }
    if (__builtin_expect(!!(*(uint64_u *)&g_149e520d8 == 0), 0)) {
        v9 = 1.0f - v8;
    } else {
        v9 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e520b8)), v7));
    }
    a2->f0x10_f32 = v8;
    v10 = *(uint32_u *)&g_14aac06fc;
    if (v10 >= 5) {
        v11 = (uint64_t)v10 << 2;
        v12 = (v11 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v13 = (uint64_t)local_c8 - v12;
        memset(((void *)(v13)), 0, v11);
        *(uint128_u *)&local_c8[4] = 0;
        *(uint128_u *)&local_c8[24] = 0;
        *(uint32_u *)local_c8 = 0x3f800000;
        *(uint32_u *)&local_c8[20] = 0x3f800000;
        *(uint64_u *)&local_c8[40] = 0x3f800000;
        *(uint128_t *)&local_c8[48] = v1;
        local_68 = *(uint128_t *)a1;
        sub_144daffd0(local_78, ((struct s_140005a50_0 *)(&local_68)), local_c8);
        *(uint8_t *)(v13 - 16) = 2;
        sub_144dda050(((uint64_t)(local_78)), 1.0f, ((struct s_140050480_35 *)(&g_14aac06e8)), v13, __unset(stack_28));
        v14 = (uint128_t)as_u32(*(float_u *)(v13 + 20) + *(float_u *)(v13 + 16));
        v15 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), u128(0x3e8000003e800000, 0x3e8000003e800000), *(uint128_u *)v13);
        if (__builtin_expect(!!(*(uint8_t *)&g_149e52281 == 1), 0)) {
            v16 = (uint32_t)v15;
            v17 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15);
            v18 = v_fmul32x4(v17, v17);
            v15 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 0, 3, 6, 5), v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), u128(0x3f3504813f350481, 0x3f3504813f350481), v_shuffle32x4(v16, v16, 0, 0, 0, 0))), u128(0x3f35048100000000, 0x3f35048100000000), v_fmul32x4(v15, u128(0x3f80000000000000, 0x3f80000000000000)));
        }
        v19 = (uint128_t)as_u32(1.0f - v8);
        *(uint128_u *)a2 = v_fmul32x4(v_fmuladd32x4(v15, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0)), v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0));
    }
    return;
}

void sub_14510fd10(struct s_14510fd10_0 *a1, uint32_t a2)
{
    uint64_t v1, v34, v47, v48;
    struct s_14510fd10_32 *v2;
    uint8_t v3, v5, v6, v20, v21, v25;
    uint32_t v4, v17, v29, v31;
    v256_t v7, v8, v9, v10, v11, v12, v13, v14;
    uint128_t v15, v16, v19, v22, v23, v24, v27, v28, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46;
    float v18, v26, v49, v50, v51;
    void *v30, *v33;
    uint16_t v32;
    uint8_t local_198[76];
    uint32_t local_14c;
    uint8_t local_148[64];
    uint128_t local_108;
    uint128_t local_f8;

    *(uint32_u *)&local_198[72] = a2;
    v1 = ((uint64_t)(sub_145110600()));
    v2 = (struct s_14510fd10_32 *)a1->f0xaf8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        a1->f0x2ac_32 = v2->f0x2ac_32;
        v3 = (a1->f0x320_8 & 0xef) | (v2->f0x320_8 & 0x10);
        a1->f0x320_8 = v3;
        if ((v2->f0x320_8 & 4) == 0) {
            v4 = v2->f0x2ec_32;
        } else {
            v4 = 0;
        }
        v5 = (v3 & 0xfb) | (v2->f0x320_8 & 4);
        a1->f0x2ec_32 = v4;
        a1->f0x320_8 = v5;
        v6 = (v5 & 0xf7) | (v2->f0x320_8 & 8);
        a1->f0x320_8 = v6;
        a1->f0x320_8 = (v6 & 0xdf) | (v2->f0x320_8 & 0x20);
        a1->f0x2dc_32 = v2->f0x2dc_32;
        a1->f0x1f8_64 = v2->f0x1f8_64;
        *(v256_u *)(((char *)((void *)a1)) + 472) = *(v256_u *)(((char *)((void *)v2)) + 472);
        v7 = *(v256_u *)(((char *)((void *)v2)) + 72);
        *(v256_u *)(((char *)((void *)a1)) + 88) = *(v256_u *)(((char *)((void *)v2)) + 88);
        *(v256_u *)(((char *)((void *)a1)) + 72) = v7;
        v8 = *(v256_u *)(((char *)((void *)v2)) + 216);
        *(v256_u *)(((char *)((void *)a1)) + 232) = *(v256_u *)(((char *)((void *)v2)) + 232);
        *(v256_u *)(((char *)((void *)a1)) + 216) = v8;
        v9 = *(v256_u *)(((char *)((void *)v2)) + 120);
        *(v256_u *)(((char *)((void *)a1)) + 136) = *(v256_u *)(((char *)((void *)v2)) + 136);
        *(v256_u *)(((char *)((void *)a1)) + 120) = v9;
        v10 = *(v256_u *)(((char *)((void *)v2)) + 264);
        *(v256_u *)(((char *)((void *)a1)) + 280) = *(v256_u *)(((char *)((void *)v2)) + 280);
        *(v256_u *)(((char *)((void *)a1)) + 264) = v10;
        v11 = *(v256_u *)(((char *)((void *)v2)) + 168);
        *(v256_u *)(((char *)((void *)a1)) + 184) = *(v256_u *)(((char *)((void *)v2)) + 184);
        *(v256_u *)(((char *)((void *)a1)) + 168) = v11;
        v12 = *(v256_u *)(((char *)((void *)v2)) + 328);
        *(v256_u *)(((char *)((void *)a1)) + 312) = *(v256_u *)(((char *)((void *)v2)) + 312);
        *(v256_u *)(((char *)((void *)a1)) + 328) = v12;
        a1->f0x2f0_32 = v2->f0x2f0_32;
        v13 = *(v256_u *)(((char *)((void *)v2)) + 376);
        v14 = *(v256_u *)(((char *)((void *)v2)) + 408);
        *(v256_u *)(((char *)((void *)a1)) + 440) = *(v256_u *)(((char *)((void *)v2)) + 440);
        *(v256_u *)(((char *)((void *)a1)) + 408) = v14;
        *(v256_u *)(((char *)((void *)a1)) + 376) = v13;
        *(uint128_u *)(((char *)((void *)a1)) + 360) = *(uint128_u *)(((char *)((void *)v2)) + 360);
        a1->f0x308_32 = v2->f0x308_32;
        a1->f0x214_8 = v2->f0x214_8;
        a1->f0x208_64 = v2->f0x208_64;
        a1->f0x210_32 = v2->f0x210_32;
        a1->f0x215_8 = v2->f0x215_8;
        a1->f0x216_8 = 0;
        a1->f0x22c_8 = v2->f0x22c_8;
        a1->f0x220_64 = v2->f0x220_64;
        a1->f0x228_32 = v2->f0x228_32;
        a1->f0x22d_8 = v2->f0x22d_8;
        a1->f0x22e_8 = 0;
        a1->f0x244_8 = v2->f0x244_8;
        a1->f0x238_64 = v2->f0x238_64;
        a1->f0x240_32 = v2->f0x240_32;
        a1->f0x245_8 = v2->f0x245_8;
        a1->f0x246_8 = 0;
        a1->f0x25c_8 = v2->f0x25c_8;
        a1->f0x250_64 = v2->f0x250_64;
        a1->f0x258_32 = v2->f0x258_32;
        a1->f0x25d_8 = v2->f0x25d_8;
        a1->f0x25e_8 = 0;
        a1->f0x274_8 = v2->f0x274_8;
        a1->f0x268_64 = v2->f0x268_64;
        a1->f0x270_32 = v2->f0x270_32;
        a1->f0x275_8 = v2->f0x275_8;
        a1->f0x276_8 = 0;
        a1->f0x28c_8 = v2->f0x28c_8;
        a1->f0x280_64 = v2->f0x280_64;
        a1->f0x288_32 = v2->f0x288_32;
        a1->f0x28d_8 = v2->f0x28d_8;
        a1->f0x28e_8 = 0;
        a1->f0x2a4_8 = v2->f0x2a4_8;
        a1->f0x298_64 = v2->f0x298_64;
        a1->f0x2a0_32 = v2->f0x2a0_32;
        a1->f0x2a5_8 = v2->f0x2a5_8;
        a1->f0x2a6_8 = 0;
        a1->f0x2dc_32 = v2->f0x2dc_32;
        a1->f0xb68_32 = v2->f0x2ac_32;
    } else {
        if (__builtin_expect(!!(v1 == 0), 1)) {
            return;
        }
        v15 = sub_145110650(a1);
        if ((a1->f0xbd7_8 & 0x40) == 0) {
            v16 = a1->f0xb68_32;
        } else {
            sub_145110560(a1);
            v17 = a1->f0x710_32;
            v16 = sub_14510f3a0(a1->f0xbb8_32, *(uint32_u *)&local_198[72], insert128(v15, as_u32(as_f32((uint32_t)v15) * a1->f0xb6c_f32), 0, 32), a1->f0xb68_32, 0x40400000, 0, 0x41200000, (uint8_t)((v17 & 0x40) >> 6));
            a1->f0xb68_32 = v16;
            a1->f0x710_32 = v17 | 0x40;
        }
        local_14c = v16;
        sub_1451107e0(local_148, ((struct s_140467af0_32 *)(a1)), &local_14c);
        v18 = *(float_u *)local_148;
        v19 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v18), (uint128_t)a1->f0xb68_32, (uint128_t)as_u32(v18));
        sub_144ec37c0(&local_f8);
        v20 = a1->f0x320_8;
        v21 = v20;
        *(uint128_t *)&local_148[48] = v19;
        if ((v20 & 1) != 0) {
            v22 = *(uint128_u *)(((char *)((void *)a1)) + 12);
            v23 = a1->f0x8_32;
            v24 = v_shuffle32x4(v_shuffle32x4(insert128(v23, (uint64_t)v22, 64, 64), v22, 0, 2, 5, 7), v23, 0, 1, 2, 4);
            v25 = (uint8_t)sub_1450c5b80(0, 0);
            v26 = as_f32((uint32_t)*(uint128_t *)(((char *)((void *)a1)) + 688));
        } else {
            v24 = *(uint128_t *)(((char *)((void *)a1)) + 1984);
            v25 = (uint8_t)sub_1450c5b80(0, 0);
            *(uint128_t *)local_148 = v24;
            ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_148, 0,   &v27);
            v26 = f32_sqrt(as_f32((uint32_t)v27));
            v21 = a1->f0x320_8;
        }
        v28 = local_f8;
        v29 = *(uint32_u *)&g_149e5817c;
        *(uint64_u *)&local_148[32] = 0;
        v30 = ((char *)((void *)a1)) + 472;
        *(v256_u *)local_148 = v256(0, 0, 0, 0);
        v31 = a1->f0xbb8_32;
        v32 = a1->f0x710_32 & 0x20;
        v33 = (void *)(v1 + 800);
        v34 = 0;
        do {
            if (v25 != 0) {
                if ((v21 & 8) == 0) {
                    v35 = *(uint128_t *)v33;
                    goto L_b19;
                }
                v35 = *(uint128_t *)v33;
                if ((v21 & 0x10) == 0) goto L_b19;
            } else {
                if ((v21 & 8) != 0) {
                    v35 = *(uint128_t *)v33;
                    goto L_b19;
                }
                v35 = *(uint128_t *)v33;
            }
            v36 = v_fsub32x4(v35, v24);
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = rsqrtps(v39);
            v41 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39);
            goto L_b11;
        L_b19:
            v42 = v_fsub32x4(v35, v28);
            v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = rsqrtps(v45);
            v41 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v45));
        L_b11:
            local_108 = v41;
            ((void (*)(FD_ANYARGS))sub_1451104f0)(&local_108, v29,   &v47);
            v48 = v34 << 2;
            v49 = as_f32((uint32_t)sub_14510f3a0(v31, *(uint32_u *)&local_198[72], insert128(__clobbered_xmm4, as_u32((float)(int32_t)v47), 0, 32), (float)(int64_t)(uint64_t)*(uint32_u *)(((char *)(v30)) + v48), 0x41980000, 0, 0x42be0000, (uint8_t)(v32 >> 5)));
            if (0.0f > v49) {
                v50 = -0.5f;
            } else {
                v50 = 0.5f;
            }
            *(uint32_u *)(local_198 + v48 + 80) = f32_to_i32_trunc(v50 + v49);
            v33 = ((char *)(v33)) + 192;
            v34 = v34 + 1;
        } while (v34 != 10);
        v51 = as_f32((uint32_t)*(uint128_t *)&local_148[48]);
        a1->f0x1f8_64 = *(uint64_u *)&local_148[32];
        *(v256_u *)v30 = *(v256_u *)local_148;
        a1->f0x2ac_f32 = f32_max_x86(v51, (float)(int32_t)(uint32_t)a1->f0xbd4_8 * 0.01f);
    }
    return;
}

void sub_1451104f0(void *a1, float a2)
{
    float v1;
    uint32_t v2, v3;

    v1 = f32_round_trunc(*(float_u *)a1 * 1000.0f / *(float_u *)&g_14aa31c58) * a2;
    v2 = f32_to_i64_trunc(f32_min_x86(1.0f, f32_round_trunc(v1) * 0.010526316f) * 24.0f);
    if (v2 > 24) {
        v3 = f32_to_i64_trunc(v1);
    } else {
        v3 = *(uint32_u *)(g_1461fec30 + ((uint64_t)v2 << 2));
    }
    return;
}

int32_t sub_145110560(struct s_145110560_0 *a1)
{
    if (a1->f0xbb4_32 != 0) {
        return 0;
    }
    return sub_145110590(((void *)(a1->f0x450_64)), a1->f0xbd8_8);
}

int8_t sub_145110590(void *a1, uint8_t a2)
{
    uint64_t v1;
    bool v2;
    uint8_t v3;
    struct s_145110590_32 *v4;

    if (__builtin_expect(!!((a2 & 4) != 0), 0)) {
        v1 = ((uint64_t)(sub_145110770()));
        v2 = v1 == 0;
        v3 = (a1 == NULL) | v2;
        if (__builtin_expect(!!(v3 == 0), 1)) {
            v4 = (struct s_145110590_32 *)VCALL(a1, 39)(a1, v2, v3);
            if (v4 != NULL) {
                return (v1 == (uint64_t)v4) & (v4->f0x30_8 == 2);
            }
        }
    }
    return 0;
}

uint64_t sub_1451105f0(struct s_1451105f0_0 *a1)
{
    return a1->f0xb0_64;
}

void *sub_145110600(void)
{
    struct s_145110600_32 *v1;

    v1 = (struct s_145110600_32 *)sub_144ea6020(0);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if (__builtin_expect(!!(v1->f0x1080_f32 > 1e-5f), 1)) {
            return ((char *)((void *)v1)) + 672;
        }
    }
    v1 = (struct s_145110600_32 *)sub_144ea6020(1);
    if (v1 != NULL) {
        if (v1->f0x1080_f32 > 1e-5f) {
            return ((char *)((void *)v1)) + 672;
        }
    }
    return NULL;
}

float sub_145110650(struct s_145110650_0 *a1)
{
    uint32_t v1;
    uint128_t v2;

    if (a1->f0xbb4_32 == 0) {
        v1 = 0x3f800000;
    } else {
        v1 = 0;
    }
    if ((uint8_t)sub_1450c5b80(0, 0) == 0) {
        if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1451106f0)(a1, 0)   != 0), 0)) {
            v1 = as_u32((1.0f - a1->f0xb40_f32) * as_f32(v1));
        }
    }
    if (a1->f0xb3c_8 == 1 && a1->f0xb3d_8 == 1) {
        ((void (*)(FD_ANYARGS))sub_1450519c0)(a1->f0xb38_32,   &v2);
        v1 = as_u32((1.0f - as_f32((uint32_t)v2)) * as_f32(v1));
    }
    return as_f32(v1);
}

int8_t sub_1451106f0(struct s_1451106f0_0 *a1)
{
    uint8_t v1;
    uint8_t local_10[4];
    uint32_t local_c;

    sub_145110740(a1->f0xaf4_32, ((struct s_1401decb0_0 *)(local_10)));
    if (__builtin_expect(!!(a1->f0xb00_64 != 0), 0)) {
        sub_144d9d8a0(*(uint16_u *)&local_10[2], &local_c);
        v1 = local_c != 0;
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_145110740(uint32_t a1, struct s_145110740_1 *a2)
{
    a2->f0x0_32 = a1;
    if (((a1 > 0xfffbffff) | ((a1 & 0x10000) == 0)) == 0) {
        sub_14025b9a0(a2, a1); return;
    }
    return;
}

void *sub_145110770(void)
{
    uint32_t v1, v3, v4, v5, v6, v7;
    struct s_145110770_32 *v2;
    bool v8, v9;

    v1 = *(uint32_u *)&g_14691d51c;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = v1 & 0x1ffff;
    v3 = v1 & 0xfffe0000;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2));
    v6 = ~v5 & v2->f0x30_32;
    v7 = v5 & 0x7fe0000;
    v8 = v7 == v3;
    v9 = v6 == 0;
    if ((v6 == 0 && v7 == v3) || (v9 & v8) == 1) {
        return (void *)(v4 * v2->f0x8_32 + v2->f0x0_64);
    }
    return NULL;
}

void sub_1451107e0(void *a1, struct s_1451107e0_1 *a2, void *a3)
{
    int16_t v1, v3, v4, v5, v6, v7, v8;
    uint8_t v2;
    uint32_t v9;
    uint32_t local_24;

    *(uint32_u *)a1 = 0xbf800000;
    local_24 = 0;
    v1 = a2->f0x34c_16;
    if (v1 != -1) {
        v2 = (uint8_t)sub_145110990((uint32_t)v1, a3, a1, &local_24);
    } else {
        v2 = 0;
    }
    v3 = a2->f0x374_16;
    if (v3 != -1) {
        v2 = v2 | (uint8_t)sub_145110990((uint32_t)v3, a3, a1, &local_24);
    }
    v4 = a2->f0x39c_16;
    if (v4 != -1) {
        v2 = v2 | (uint8_t)sub_145110990((uint32_t)v4, a3, a1, &local_24);
    }
    v5 = a2->f0x3c4_16;
    if (v5 != -1) {
        v2 = v2 | (uint8_t)sub_145110990((uint32_t)v5, a3, a1, &local_24);
    }
    v6 = a2->f0x3ec_16;
    if (v6 != -1) {
        v2 = v2 | (uint8_t)sub_145110990((uint32_t)v6, a3, a1, &local_24);
    }
    v7 = a2->f0x414_16;
    if (v7 != -1) {
        v2 = v2 | (uint8_t)sub_145110990((uint32_t)v7, a3, a1, &local_24);
    }
    v8 = a2->f0x43c_16;
    if (v8 != -1) {
        if ((v2 | (uint8_t)sub_145110990((uint32_t)v8, a3, a1, &local_24)) == 0) {
            sub_145110990(0xffffffff, a3, a1, &local_24);
        }
    } else if (v2 == 0) {
        sub_145110990(0xffffffff, a3, a1, &local_24);
    }
    v9 = local_24;
    if (v9 > 1) {
        *(float_u *)a1 = *(float_u *)a1 / (float)(int64_t)(uint64_t)v9;
    }
    return;
}

int32_t sub_145110990(uint32_t a1, void *a2, void *a3, void *a4)
{
    struct s_145110990_32 *v1;
    uint64_t v2, v4;
    uint32_t v3, v5, v11;
    struct s_145110990_33 *v6;
    struct s_145110990_34 *v7;
    uint128_t v8;
    float v9, v10, v12, v13;

    v1 = (struct s_145110990_32 *)sub_140260900(0, 14, a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = v1->f0x180_32;
    if (v3 == 0) {
        v2 = 0;
    } else {
        v4 = 0;
        v2 = 0;
        v5 = v3;
        do {
            v6 = ((struct s_145110990_33 *)(*(ptr_u *)(((char *)((void *)v1)) + (v4 << 3))));
            if (v6 == NULL) goto continue_b11;
            v7 = (struct s_145110990_34 *)v6->f0xe0_64;
            v8 = sub_1407aebe0(((struct s_1407aebe0_0 *)(v6)));
            if (v7 == NULL) goto continue_b11;
            if (!(as_f32((uint32_t)v8) > 0.0f)) goto continue_b11;
            v9 = v7->f0x25_f32;
            if (!(v9 >= 0.0f)) goto continue_b11;
            v10 = *(float_u *)a2;
            v11 = *(uint32_u *)a4;
            v12 = f32_fma(v9 - v10, as_f32((uint32_t)v8), v10);
            if (v11 == 0) {
                v13 = v12;
            } else {
                v13 = v12 + *(float_u *)a3;
            }
            *(float_u *)a3 = v13;
            *(uint32_u *)a4 = v11 + 1;
            v5 = v1->f0x180_32;
            v2 = (v2 & 0xffffffffffffff00) | 1;
        continue_b11:
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_145110a70(struct s_145110a70_0 *a1, uint128_t a2, struct s_145110a70_2 *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1, v6, v8, v9, v10, v11;
    void *v2, *v3, *v4, *v7;
    uint32_t v5;
    float v12;
    uint32_t local_6c;

    v1 = insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2), a3->f0x68_f32)), 0, 32);
    v2 = (void *)a5;
    v3 = (void *)a8;
    v4 = (void *)a7;
    local_6c = 0x3f800000;
    if (__builtin_expect(!!((uint8_t)sub_14510e730(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0xbd6_8, v1, v2, &local_6c) != 0), 0)) {
        v5 = local_6c;
        *(uint32_u *)v4 = v5;
        v6 = v5;
    } else {
        if (__builtin_expect(!!(a3->f0x8e_8 != 1), 1)) {
            *(uint32_u *)v4 = (uint32_t)sub_14510e6e0(v1, ((struct s_140004c80_0 *)(&g_149e52740)));
            *(uint32_u *)v3 = (uint32_t)sub_14510e6e0(sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e52858)), v1), ((struct s_140004c80_0 *)(&g_149e52740)));
            *(uint32_u *)v2 = (uint32_t)sub_14510e6e0(v1, ((struct s_140004c80_0 *)(&g_149e52708)));
            return;
        }
        v7 = (void *)a6;
        if (__builtin_expect(!!((a1->f0xbd9_8 & 1) != 0), 0)) {
            v8 = (uint128_t)as_u32(f32_max_x86(a3->f0x68_f32, a1->f0xb5c_f32));
            v9 = sub_14510e6e0(v8, ((struct s_140004c80_0 *)(&g_149e52820)));
            *(float_u *)v4 = f32_min_x86(as_f32((uint32_t)v9), as_f32((uint32_t)sub_14510e6e0(a2, ((struct s_140004c80_0 *)(&g_149e52740)))));
            v10 = sub_14510e6e0(sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e52858)), v8), ((struct s_140004c80_0 *)(&g_149e52820)));
            *(float_u *)v3 = f32_min_x86(as_f32((uint32_t)v10), as_f32((uint32_t)sub_14510e6e0(sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e52858)), a2), ((struct s_140004c80_0 *)(&g_149e52740)))));
            v11 = sub_14510e6e0(v8, ((struct s_140004c80_0 *)(&g_149e527e8)));
            *(float_u *)v2 = f32_min_x86(as_f32((uint32_t)v11), as_f32((uint32_t)sub_14510e6e0(a2, ((struct s_140004c80_0 *)(&g_149e52708)))));
            *(uint32_u *)v7 = (uint32_t)sub_14510e700(v8, a4);
            return;
        }
        if (__builtin_expect(!!((a1->f0xbd8_8 & 4) != 0), 0)) {
            v12 = as_f32((uint32_t)sub_14510e6e0(a3->f0x68_32, ((struct s_140004c80_0 *)(&g_149e527e8))));
        } else {
            v12 = 1.0f;
        }
        *(float_u *)v2 = f32_min_x86(v12, as_f32((uint32_t)sub_14510e6e0(a2, ((struct s_140004c80_0 *)(&g_149e52708)))));
        *(uint32_u *)v7 = (uint32_t)sub_14510e700(v1, a4);
        *(uint32_u *)v4 = (uint32_t)sub_14510e6e0(v1, ((struct s_140004c80_0 *)(&g_149e52740)));
        v6 = sub_14510e6e0(sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e52858)), v1), ((struct s_140004c80_0 *)(&g_149e52740)));
    }
    *(uint32_u *)v3 = v6;
    return;
}

void sub_145110cd0(struct s_145110cd0_0 *a1, uint32_t a2, struct s_145110cd0_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v8, v20, v47, v48, v53, v56, v57, v59, v60, v61, v62, v63, v68, v77, v95, v104, v107,
        v132, v137, v149, v175, v180, v183, v194, v195, v199;
    uint128_t v2, v27, v28, v29, v30, v43, v44, v54, v55, v72, v74, v75, v78, v79, v84, v86, v87, v91,
        v92, v99, v101, v102, v108, v109, v110, v111, v112, v117, v119, v120, v121, v122, v125, v133,
        v135, v140, v141, v142, v143, v144, v145, v146, v147, v151, v154, v156, v157, v158, v159, v160,
        v161, v165, v167, v170, v173, v188, v189, v196, v197, v198;
    struct s_145110cd0_32 *v3;
    uint32_t v4, v6, v11, v14, v19, v22, v23, v31, v32, v36, v39, v40, v42, v45, v49, v50, v155, v174,
        v176, v182, v201;
    struct s_145110cd0_33 *v5, *v15, *v18, *v186;
    struct s_145110cd0_34 *v7;
    bool v9, v24, v153, v172;
    void *v10, *v17, *v171, *v193;
    uint8_t v12, v25, v26, v51, v52, v148, v177, v178, v179, v181, v184, v185, v187, v192;
    struct s_145110cd0_35 *v13;
    struct s_145110cd0_2 *v16;
    struct s_145110cd0_39 *v21;
    float v33, v34, v35, v37, v38, v41, v58, v93, v150, v152, v162, v163, v164, v169, v191, v200;
    struct s_145110cd0_38 *v46;
    v256_t v64, v65, v66, v67, v69, v70, v71, v73, v76, v80, v81, v82, v83, v85, v88, v89, v90, v94, v96,
        v97, v98, v100, v103, v105, v106, v113, v114, v115, v116, v118, v123, v124, v126, v127, v128,
        v129, v130, v131, v134, v136, v138, v139;
    struct s_145110cd0_37 *v166;
    struct s_145110cd0_40 *v168;
    struct s_145110cd0_36 *v190;
    uint8_t local_348[4];
    uint8_t local_344[36];
    uint8_t local_318[96];
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[96];
    uint8_t local_1b8[12];
    uint8_t local_158[24];
    uint8_t local_138[32];
    uint128_t local_118;
    uint32_t local_108;
    uint8_t local_104[12];
    uint8_t local_f4[12];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a2;
    ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(((char *)((void *)a1)) + 2972, a1->f0xb98_32, a2,   &v2);
    a1->f0x314_32 = v2;
    a1->f0xb98_32 = 0x3f800000;
    if (__builtin_expect(!!(a1->f0xaf8_64 != 0), 0)) {
        sub_145112420(a1); return;
    }
    v3 = (struct s_145110cd0_32 *)sub_1451123f0(3);
    if (v3 != NULL) {
        v4 = v3->f0x9c_32;
        v5 = (struct s_145110cd0_33 *)(uint64_t)(v4 + 2 > 2 ? v4 : 0xffffffff);
    } else {
        v5 = (struct s_145110cd0_33 *)0xffffffff;
    }
    if (__builtin_expect(!!(a1->f0xbd0_16 == 0 && (a1->f0xbd6_8 & 0x20) == 0), 1)) {
        sub_145112420(a1);
        v6 = 0x40e80000;
    } else {
        v7 = (struct s_145110cd0_34 *)a1->f0x450_64;
        if (((v7 == NULL) | (a3 != NULL)) == 0) {
            v8 = *(uint64_u *)(v7->f0x0_64 + 312);
            if (v8 != (uint64_t)sub_1451105f0) {
                a3 = (struct s_145110cd0_2 *)((fn_t)v8)(v7, __noarg, v1);
            } else {
                a3 = (struct s_145110cd0_2 *)v7->f0xb0_64;
            }
        }
        *(uint32_u *)&local_f4[8] = a2;
        *(ptr_u *)&local_104[4] = v5;
        v9 = a3 == NULL;
        if (v9) {
            *(uint128_t *)local_138 = *(uint128_t *)&a1->f0x7c0_32;
            sub_140255b90(local_138, ((struct s_140255b90_1 *)(((char *)((void *)a1)) + 2832)));
        } else {
            v10 = ((char *)((void *)a1)) + 2832;
            if (((uint32_t)28 >> (a3->f0x30_32 & 0x1f)) & 1) {
                sub_145112d80(a3, ((struct s_140255b90_1 *)(v10)));
            } else {
                *(uint128_t *)local_138 = *(uint128_t *)&a1->f0x7c0_32;
                sub_140255b90(local_138, ((struct s_140255b90_1 *)(v10)));
            }
            if (a1->f0xb3c_8 == 0) {
                sub_144dece10(local_218, a3);
                v11 = *(uint32_u *)local_218;
                a1->f0xaf4_32 = v11;
                v12 = (uint8_t)sub_144d9d7a0((uint16_t)v11, v11 >> 16);
                *(uint32_u *)local_f4 = 0x1ffff;
                v13 = ((struct s_14006eb50_1 *)(((char *)((void *)a1)) + 2804));
                goto L_b11;
            }
        }
        if (__builtin_expect(!!((a1->f0xbda_8 & 4) != 0), 0)) {
            local_2b8 = *(uint128_t *)&a1->f0x7c0_32;
            sub_144dece80(((struct s_1401decb0_0 *)(local_218)), &local_2b8, 1);
            v14 = *(uint32_u *)local_218;
            a1->f0xaf4_32 = v14;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v14, v14 >> 16) == 0 && a1->f0xb3c_8 == 1) {
                if ((uint8_t)sub_144d9d7a0(a1->f0xb34_16, a1->f0xb36_16) != 0) {
                    a1->f0xaf4_32 = a1->f0xb34_32;
                    local_2a8 = *(uint128_t *)(((char *)((void *)a1)) + 2848);
                    sub_1451c5ee0(a1, &local_2a8);
                }
            }
        }
        v12 = (uint8_t)sub_144d9d7a0(a1->f0xaf4_16, a1->f0xaf6_16);
        *(uint32_u *)local_f4 = 0x1ffff;
        if (__builtin_expect(!!(a3 == NULL), 1)) {
            local_118 = *(uint128_t *)&a1->f0x7c0_32;
            v13 = ((struct s_14006eb50_1 *)(((char *)((void *)a1)) + 2804));
            goto L_b12;
        }
        v13 = ((struct s_14006eb50_1 *)(((char *)((void *)a1)) + 2804));
    L_b11:
        local_258 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_258, &local_118);
    L_b12:
        if ((a1->f0xbda_8 & 4) == 0) {
            v15 = NULL;
            v16 = (struct s_145110cd0_2 *)__clobbered_r8;
            v17 = (void *)__clobbered_r9;
        } else {
            local_298 = local_118;
            v18 = (struct s_145110cd0_33 *)sub_140254930(&local_298, local_f4, 0, 0);
            if (v18 != NULL) {
                v19 = *(uint32_u *)local_f4;
                v20 = (uint64_t)v19 & 0x1ffff;
                if (v20 == 0x1ffff) {
                    v17 = NULL;
                    v15 = (uint8_t)sub_140256320(a1->f0xbd8_8, a1->f0xbd9_8, a3, v17) != 0 ? NULL : v18;
                    v16 = a3;
                    v5 = v15;
                } else {
                    v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
                    if (v21 == NULL) {
                        v17 = NULL;
                        v15 = (uint8_t)sub_140256320(a1->f0xbd8_8, a1->f0xbd9_8, a3, v17) != 0 ? NULL : v18;
                        v16 = a3;
                        v5 = v15;
                    } else {
                        v22 = v21->f0x30_32;
                        v23 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
                        v17 = (void *)((((v19 >> 22) ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v22) ^ v22)) == 0 ? v21->f0x8_32 * (uint32_t)v20 + v21->f0x0_64 : 0);
                        v15 = (uint8_t)sub_140256320(a1->f0xbd8_8, a1->f0xbd9_8, a3, v17) != 0 ? NULL : v18;
                        v16 = a3;
                        v5 = v15;
                    }
                }
            } else {
                v15 = NULL;
                v16 = (struct s_145110cd0_2 *)__clobbered_r8;
                v17 = (void *)__clobbered_r9;
            }
        }
        v24 = v15 != NULL;
        a1->f0xbda_8 = (a1->f0xbda_8 & 0xfe) | v24;
        if (v9) {
            v12 = v12 | (uint8_t)sub_144d9d7a0(v13->f0x0_16, v13->f0x2_16);
            v16 = (struct s_145110cd0_2 *)__clobbered_r8;
        }
        sub_145112c30(a1, __noarg, ((uint64_t)(v16)), ((uint64_t)(v17)));
        if (!v24 && v12 == 0) {
            if (a1->f0xb3c_8 != 1) {
                if (v9) {
                    v25 = 0;
                    v26 = 0;
                } else {
                    *(uint128_t *)&a1->f0xb00_64 = 0;
                    sub_144e3af40(v13);
                    a1->f0x320_8 = a1->f0x320_8 & 0xe7;
                    if (a3->f0x30_8 == 3) {
                        v26 = (uint8_t)sub_144da28f0(a3->f0x9c_32);
                        v25 = 0;
                    } else {
                        v25 = (uint8_t)sub_145110560(a1);
                        v26 = v25;
                    }
                }
                if ((a1->f0xbd8_8 & 0x30) == 32) {
                    v27 = v_fsub32x4(*(uint128_t *)&a1->f0x7c0_32, *(uint128_u *)(((char *)((void *)a1)) + 2032));
                    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) >= 4.0f)) goto L_b23;
                }
                local_288 = *(uint128_t *)&a1->f0x7c0_32;
                ((uint128_t (*)(FD_ANYARGS))sub_145113ad0)(&local_288,   &v30);
                a1->f0xb94_32 = v30;
                *(uint128_t *)(((char *)((void *)a1)) + 2032) = *(uint128_t *)&a1->f0x7c0_32;
            L_b23:
                v31 = a1->f0xaf0_32;
                if (__builtin_expect(!!(v31 != 0), 1)) {
                    v32 = (uint32_t)sub_140255b50(v31);
                    if (v32 == 1) {
                        a1->f0xae0_32 = 0;
                        a1->f0xbd6_8 = a1->f0xbd6_8 & 0xdf;
                        *(v256_u *)local_218 = v256(0, 0, 0, 0);
                        *(v256_u *)&local_218[32] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_218[64] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_158[16] = 0;
                        *(v256_u *)local_318 = v256(0x4cbebc204cbebc20, 0x4cbebc204cbebc20, 0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
                        *(v256_u *)&local_318[32] = v256(0x4cbebc204cbebc20, 0x4cbebc204cbebc20, 0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
                        *(v256_u *)&local_318[64] = v256(0x4cbebc204cbebc20, 0x4cbebc204cbebc20, 0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
                        *(uint128_t *)local_158 = 0;
                        if ((uint32_t)sub_140255b60(a1->f0xaf0_32, ((char *)((void *)a1)) + 2784, local_218, local_318, ((uint64_t)(local_1b8)), ((uint64_t)(((char *)((void *)a1)) + 2400)), ((uint64_t)(local_158))) != 0 || a1->f0xae0_32 == 0) {
                            v1 = *(uint32_u *)&local_f4[8];
                            a1->f0xb6c_32 = 0;
                            v5 = ((struct s_140256780_32 *)(((char *)((void *)a1)) + 2784));
                        } else {
                            v33 = a1->f0x7c4_f32;
                            v34 = *(float_u *)&g_149ed84a4;
                            v35 = a1->f0x7c0_f32;
                            if (!(v33 >= v34)) {
                                v36 = 0xffffffff;
                            } else {
                                v37 = *(float_u *)&g_149ed84b4;
                                if (!(f32_fma(v37, (float)(int64_t)(uint64_t)*(uint32_u *)&g_149ed84ac, v34) > v33)) {
                                    v36 = 0xffffffff;
                                } else {
                                    v36 = f32_to_i64_trunc(f32_fma(f32_round_floor(v33 * 100.0f), 0.01f, -v34) / v37);
                                }
                            }
                            v38 = *(float_u *)&g_149ed84a0;
                            v39 = *(uint32_u *)&g_149ed84a8;
                            if (!(v35 >= v38)) {
                                v40 = 0xffffffff;
                            } else {
                                v41 = *(float_u *)&g_149ed84b0;
                                if (!(f32_fma(v41, (float)(int64_t)(uint64_t)v39, v38) > v35)) {
                                    v40 = 0xffffffff;
                                } else {
                                    v40 = f32_to_i64_trunc(f32_fma(f32_round_floor(v35 * 100.0f), 0.01f, -v38) / v41);
                                }
                            }
                            *(uint32_u *)&local_f4[4] = *(uint32_u *)local_218;
                            if (v39 <= v40) {
                                v42 = 0;
                                v43 = 0;
                                v44 = 0;
                            } else if (*(uint32_u *)&g_149ed84ac <= v36) {
                                v42 = 0;
                                v43 = 0;
                                v44 = 0;
                            } else {
                                v45 = v40 + v39 * v36;
                                if (v45 == -1) {
                                    v42 = 0;
                                    v43 = 0;
                                    v44 = 0;
                                } else {
                                    v46 = (struct s_145110cd0_38 *)sub_144e7a630(v45);
                                    if (v46 == NULL) {
                                        v42 = 0;
                                        v43 = __clobbered_ymm5h;
                                        v44 = 0;
                                    } else {
                                        v47 = v46->f0x8_64;
                                        v44 = insert128(__clobbered_xmm5, as_u32((float)(int32_t)(uint32_t)(uint8_t)sub_144e7aff0(6, v47)), 0, 32);
                                        v42 = (uint32_t)sub_144e7aff0(7, v47);
                                        v43 = __clobbered_ymm5h;
                                    }
                                }
                            }
                            a1->f0xbd6_8 = (a1->f0xbd6_8 & 0xf3) | ((*(uint8_t *)local_158 << 3) & 8) | 4;
                            if (__builtin_expect(!!(!v9 && a3->f0x30_8 == 2), 0)) {
                                v48 = VCALL(v7, 20)(v7, 0);
                                v42 = v42;
                                if (v48 != (uint64_t)a1) {
                                    v43 = __clobbered_ymm5h;
                                } else {
                                    sub_140257a50(a3, (a1->f0xbd6_8 & 8) >> 3);
                                    v43 = __clobbered_ymm5h;
                                }
                            }
                            v49 = *(uint32_u *)&local_f4[4];
                            v50 = a1->f0xae0_32;
                            v51 = (uint8_t)v49 >> 6;
                            v52 = v51;
                            if (v50 < 2) {
                                v53 = (uint64_t)local_348;
                                v54 = insert128(__clobbered_xmm5, as_u32((float)(int32_t)(v49 & 3)), 0, 32);
                                v55 = insert128(__clobbered_xmm5, as_u32((float)(int32_t)((v49 >> 2) & 3)), 0, 32);
                                v56 = *(uint64_u *)&local_104[4];
                            } else {
                                v57 = (((uint64_t)v50 << 2) + 15) & 0xfffffffffffffff0;
                                __chkstk();
                                v53 = (uint64_t)local_348 - v57;
                                v58 = *(float_u *)(g_149e52ce8 + ((uint64_t)*(uint8_t *)&g_149e52cf4 << 2));
                                if (v26 != 0) {
                                    v58 = v58 + v58;
                                }
                                v56 = *(uint64_u *)&local_104[4];
                                *(uint32_u *)v53 = 0;
                                v59 = 1 - (uint64_t)v50;
                                v60 = 8;
                                for (;;) {
                                    v61 = v60 << 2;
                                    *(float_u *)(v53 + v61 - 28) = f32_min_x86(v58, f32_sqrt(*(float_u *)(&local_318[80] + v61 - 108)));
                                    v62 = v60 + 1;
                                    if (v59 + v60 != 7) {
                                        v60 = v62;
                                    } else {
                                        break;
                                    }
                                }
                                v63 = v62 & 0xfffffffffffffff8;
                                v64 = concat256_128(v43, __clobbered_xmm5);
                                v65 = v_eq32x8(v64, v64);
                                *(uint32_u *)&local_f4[4] = v44;
                                v66 = zext256_64((uint64_t)(uint32_t)(v60 - 6) - 1);
                                v67 = xor256(v_shuffle64x4(v66, v66, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                                v68 = 0;
                                do {
                                    v69 = v_shuffle64x4(zext256_64(v68), zext256_64(v68), 0, 0, 0, 0);
                                    v70 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v69, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v67)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v69, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v67)));
                                    v71 = xor256(v_shuffle64x4(v70, v70, 0, 2, 1, 3), v65);
                                    v72 = ((uint128_t)v_truncsats32to16x4(extract128_256(v71, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v71));
                                    v73 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v72, v72, 0, 2, 1, 3)), 31);
                                    __unknown("unlifted vmaskmovps mem=read",   v53,   v68,   trunc128_256(v73),   extract128_256(v73, 128),   &v74,   &v75);
                                    v76 = v_fsub32x8(v_shuffle32x8(zext256_32(as_u32(v58)), zext256_32(as_u32(v58)), 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v74, v75));
                                    __unknown("unlifted vmaskmovps mem=rw",   v53,   v68,   trunc128_256(v73),   trunc128_256(v76),   extract128_256(v73, 128),   extract128_256(v76, 128));
                                    v68 = v68 + 8;
                                } while (v63 != v68);
                                v77 = 0;
                                v78 = 0;
                                v79 = 0;
                                do {
                                    v80 = v_shuffle64x4(zext256_64(v77), zext256_64(v77), 0, 0, 0, 0);
                                    v81 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v80, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v67)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v80, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v67)));
                                    v82 = v_shuffle64x4(v81, v81, 0, 2, 1, 3);
                                    v83 = xor256(v82, v_eq32x8(v65, v65));
                                    v84 = ((uint128_t)v_truncsats32to16x4(extract128_256(v83, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v83));
                                    v85 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v84, v84, 0, 2, 1, 3)), 31);
                                    __unknown("unlifted vmaskmovps mem=read",   v53,   v77,   trunc128_256(v85),   extract128_256(v85, 128),   &v86,   &v87);
                                    v77 = v77 + 8;
                                    v88 = concat256_128(v79, v78);
                                    v89 = v_fadd32x8(concat256_128(v86, v87), v88);
                                    v78 = trunc128_256(v89);
                                    v79 = extract128_256(v89, 128);
                                } while (v63 != v77);
                                v90 = v_select32x8(v_shuffle64x4(v82, v82, 0, 2, 1, 3), v88, v89);
                                v91 = v_fadd32x4(v_shuffle32x4(extract128_256(v90, 128), trunc128_256(v90), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v90, 128), trunc128_256(v90), 1, 3, 5, 7));
                                v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                                v93 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7)));
                                if (__builtin_expect(!!(v93 > 0.0f), 1)) {
                                    v94 = zext256_32(as_u32(1.0f / v93));
                                    v95 = 0;
                                    do {
                                        v96 = v_shuffle64x4(zext256_64(v95), zext256_64(v95), 0, 0, 0, 0);
                                        v97 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v96, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v67)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v96, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v67)));
                                        v98 = not256(v_shuffle64x4(v97, v97, 0, 2, 1, 3));
                                        v99 = ((uint128_t)v_truncsats32to16x4(extract128_256(v98, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v98));
                                        v100 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v99, v99, 0, 2, 1, 3)), 31);
                                        __unknown("unlifted vmaskmovps mem=read",   v53,   v95,   trunc128_256(v100),   extract128_256(v100, 128),   &v101,   &v102);
                                        v103 = v_fmul32x8(concat256_128(v101, v102), v_shuffle32x8(v94, v94, 0, 0, 0, 0, 0, 0, 0, 0));
                                        __unknown("unlifted vmaskmovps mem=rw",   v53,   v95,   trunc128_256(v100),   trunc128_256(v103),   extract128_256(v100, 128),   extract128_256(v103, 128));
                                        v95 = v95 + 8;
                                    } while (v63 != v95);
                                }
                                v104 = ((uint64_t)v50 + 7) & 0xfffffffffffffff8;
                                v105 = zext256_64((uint64_t)v50 - 1);
                                v106 = xor256(v_shuffle64x4(v105, v105, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                                *(uint64_u *)&local_138[16] = 0x3000300030003;
                                *(uint64_u *)&local_138[24] = 0x3000300030003;
                                v107 = 0;
                                v108 = 0;
                                v109 = 0;
                                v110 = 0;
                                v111 = 0;
                                v112 = v51;
                                for (;;) {
                                    v113 = v_shuffle64x4(zext256_64(v107), zext256_64(v107), 0, 0, 0, 0);
                                    v114 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v113, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v106)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v113, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v106)));
                                    v115 = v_shuffle64x4(v114, v114, 0, 2, 1, 3);
                                    v116 = xor256(v115, *(v256_u *)&g_145fc7000);
                                    v117 = ((uint128_t)v_truncsats32to16x4(extract128_256(v116, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v116));
                                    v118 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v117, v117, 0, 2, 1, 3)), 31);
                                    __unknown("unlifted vpmaskmovd mem=read",   v107,   &local_318[80],   trunc128_256(v118),   extract128_256(v118, 128),   &v119,   &v120);
                                    __unknown("unlifted vmaskmovps mem=read",   v53,   v107,   trunc128_256(v118),   extract128_256(v118, 128),   &v121,   &v122);
                                    v107 = v107 + 8;
                                    v123 = *(v256_u *)&g_146181040;
                                    v124 = concat256_128(pshufb(v119, extract128_256(v123, 128)), pshufb(v120, trunc128_256(v123)));
                                    v125 = trunc128_256(v_shuffle64x4(v124, v124, 0, 2, 2, 3));
                                    v126 = concat256_128(v121, v122);
                                    v127 = v_fcmp_ole32x8(v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000), v126);
                                    v128 = concat256_128(v109, v108);
                                    v129 = v_fmuladd32x8(v126, v_sitof32x8(and256(concat256_128(v119, v120), v256(0x300000003, 0x300000003, 0x300000003, 0x300000003))), v128);
                                    v130 = concat256_128(v111, v110);
                                    v131 = v_fmuladd32x8(v126, v_sitof32x8(v_zext16to32x8(v_lshr16x8(v125, 2) & *(uint128_u *)&local_138[16])), v130);
                                    v132 = v_truncsatsu16to8x8(v_lshr16x8(v_shl16x8(v125, 9), 15) & (((uint128_t)v_truncsats32to16x4(extract128_256(v127, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v127))));
                                    v133 = v112 | (((uint128_t)v132 << 64) | v132);
                                    if (v104 != v107) {
                                        v108 = trunc128_256(v129);
                                        v109 = extract128_256(v129, 128);
                                        v110 = trunc128_256(v131);
                                        v111 = extract128_256(v131, 128);
                                        v112 = v133;
                                    } else {
                                        break;
                                    }
                                }
                                v134 = not256(v115);
                                v135 = ((uint128_t)v_truncsats32to16x4(extract128_256(v134, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v134));
                                v136 = v_shuffle64x4(v134, v134, 0, 2, 1, 3);
                                v137 = v_truncsats16to8x8(v_shuffle32x4(v135, v135, 0, 2, 1, 3));
                                v138 = v_select32x8(v136, v129, v128);
                                v139 = v_select32x8(v136, v131, v130);
                                v140 = v_select8x16(((uint128_t)v137 << 64) | v137, v133, v112);
                                v141 = v140 | v_shuffle32x4(v140, v140, 1, 1, 1, 1);
                                v142 = v141 | v_lshr32x4(v141, 16);
                                v143 = v_fadd32x4(v_shuffle32x4(extract128_256(v139, 128), trunc128_256(v139), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v139, 128), trunc128_256(v139), 1, 3, 5, 7));
                                v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
                                v145 = v_fadd32x4(v_shuffle32x4(extract128_256(v138, 128), trunc128_256(v138), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v138, 128), trunc128_256(v138), 1, 3, 5, 7));
                                v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                                v42 = __clobbered_r11;
                                v52 = (uint32_t)v142 | (uint32_t)v_lshr16x8(v142, 8);
                                v44 = *(uint32_u *)&local_f4[4];
                                v54 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
                                v55 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                            }
                            *(uint32_u *)&local_344[32] = 0;
                            v147 = (uint128_t)as_u32((float)(int32_t)(uint32_t)(uint8_t)v42);
                            v148 = v52 & 1;
                            v149 = v53 - 16;
                            *(ptr_u *)v149 = local_344;
                            *(uint8_t *)(v53 - 8) = v148;
                            sub_140257430(v44, v147, v55, v54, __unset(stack_28), __unset(stack_30));
                            *(uint8_t *)v149 = v148;
                            sub_145254c80(local_104, v44, v147, v54, __unset(stack_28));
                            v150 = *(float_u *)&local_344[32];
                            v5 = (struct s_145110cd0_33 *)(uint64_t)*(uint32_u *)local_104;
                            a1->f0xb6c_f32 = v150;
                            if (__builtin_expect(!!(v25 != 0), 0)) {
                                ((void (*)(FD_ANYARGS))sub_144db5c20)(16,   &v151);
                                v150 = v150 * as_f32((uint32_t)v151);
                                a1->f0xb6c_f32 = v150;
                            }
                            a1->f0xbd7_8 = a1->f0xbd7_8 | 0x40;
                            v1 = *(uint32_u *)&local_f4[8];
                            v152 = *(float_u *)&g_14a9f4988;
                            v153 = f32_unordered(v152, 0.0f);
                            if (__builtin_expect(!!(f32_lessgreater(v152, 0.0f) || v153), 0)) {
                                a1->f0xb6c_f32 = f32_fma(*(float_u *)&g_14a9f498c, *(float_u *)&g_14a9f3d28 + -1.0f, 1.0f) * v150;
                            }
                            if ((uint32_t)(v56 + 2) <= 2) {
                                if (__builtin_expect(!!((*(uint8_t *)&g_14ab75da9 & 2) != 0), 0)) {
                                    v5 = (struct s_145110cd0_33 *)(uint64_t)*(uint32_u *)&g_149e52d20;
                                }
                                v56 = (uint32_t)(uint64_t)v5;
                            }
                            sub_140255de0(a1, (uint8_t)v56, 0);
                        }
                        a1->f0xaf0_32 = 0;
                        a1->f0xbc4_32 = v1;
                        *(uint128_t *)(((char *)((void *)a1)) + 2016) = *(uint128_t *)&a1->f0x7c0_32;
                        v6 = 0x40e80000;
                        goto L_b28;
                    }
                    if (v32 == 2) {
                        a1->f0xaf0_32 = 0;
                        v6 = 0x40e80000;
                    } else {
                        v6 = 0x40e80000;
                    }
                } else {
                    if (__builtin_expect(!!(a1->f0xbd0_16 != 1), 0)) {
                        local_248 = *(uint128_t *)&a1->f0x7c0_32;
                        sub_1451124c0(local_218, &local_248);
                        v154 = *(uint128_t *)&a1->f0x7c0_32;
                        v155 = *(uint32_u *)&local_f4[8];
                        v156 = v_fsub32x4(*(uint128_t *)local_218, v154);
                        v157 = v_shuffle32x4(v_fmul32x4(v156, v156), 0, 0, 1, 2, 7);
                        v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
                        if (__builtin_expect(!!(*(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7))) > a1->f0xb88_f32) << 1) + 3024) + a1->f0xbc4_32 < v155), 0)) {
                            v159 = v_fsub32x4(v154, *(uint128_u *)(((char *)((void *)a1)) + 2016));
                            v160 = v_shuffle32x4(v_fmul32x4(v159, v159), 0, 0, 1, 2, 7);
                            v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
                            v162 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7)));
                            v163 = as_f32(rsqrtss(as_u32(v162)));
                            v164 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v162), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v163 * v163 * v162, -0.5f, 0.5f), v163, v163) * v162), 0, 32))) * 100.0f;
                            if (v164 * v164 > a1->f0xb8c_f32) goto L_b69;
                        }
                        if ((~v26 & ((a1->f0xbd6_8 & 0x20) == 0)) != 0) {
                            v6 = 0x40e80000;
                            v1 = v155;
                            goto L_b28;
                        }
                    L_b69:
                        *(uint64_u *)local_1b8 = 0xffffffffffff;
                        *(uint32_u *)&local_1b8[8] = 0;
                        if (__builtin_expect(!!(v9), 1)) {
                            v165 = 0;
                        } else {
                            if (__builtin_expect(!!(a3->f0x30_8 == 3), 0)) {
                                v166 = (struct s_145110cd0_37 *)sub_145238d70(a3->f0x9c_32);
                                if (v166 != NULL) {
                                    v167 = *(uint128_t *)v166;
                                    local_228 = v154;
                                    local_238 = v167;
                                    if ((uint8_t)sub_140255db0(&local_238, &local_228) != 0) {
                                        *(uint32_u *)&local_1b8[8] = v166->f0x60_32;
                                        *(uint64_u *)local_1b8 = v166->f0x58_64;
                                        v154 = v167;
                                    }
                                }
                            }
                            if ((uint8_t)sub_145110560(a1) != 0) {
                                v168 = (struct s_145110cd0_40 *)sub_144f96b80();
                                if (v168 == NULL) {
                                    v165 = 0;
                                } else {
                                    v169 = *(float_u *)(sub_14506c3d0(v168->f0x9c_32) + 1496);
                                    if (__builtin_expect(!!(!(v169 > 0.0f)), 0)) {
                                        v165 = 0;
                                    } else {
                                        v165 = *(uint128_t *)(((char *)((void *)v168)) + 80);
                                        v170 = (uint128_t)as_u32(v169 * 0.35f);
                                        v154 = v_fmuladd32x4(v165, v_shuffle32x4(v170, v170, 0, 0, 0, 0), v154);
                                    }
                                }
                            } else {
                                v165 = 0;
                            }
                        }
                        v171 = ((char *)((void *)a1)) + 2016;
                        v172 = v26 != 0;
                        if (v172) {
                            v173 = 0x41000000;
                        } else {
                            v173 = 0x40800000;
                        }
                        local_278 = v165;
                        local_268 = v154;
                        v174 = (uint32_t)sub_140255d60(&local_268, ((struct s_14005d3e0_1 *)(local_1b8)), v173, &local_278, v26, v172 ? (uint32_t)96 : 24);
                        a1->f0xaf0_32 = v174;
                        if (v174 == 0) {
                            v6 = 0x40e80000;
                            v5 = ((struct s_140256780_32 *)(((char *)((void *)a1)) + 1984));
                            v1 = v155;
                            goto L_b28;
                        }
                        a1->f0xbc4_32 = v155;
                        *(uint128_t *)v171 = *(uint128_t *)&a1->f0x7c0_32;
                        v6 = 0x40e80000;
                        v5 = ((struct s_140256780_32 *)(((char *)((void *)a1)) + 1984));
                        v1 = v155;
                        goto L_b28;
                    }
                    v6 = 0x40e80000;
                }
                v1 = *(uint32_u *)&local_f4[8];
                goto L_b28;
            }
        }
        sub_145112420(a1);
        a1->f0xae0_32 = 0;
        *(uint64_u *)local_218 = 0;
        *(uint64_u *)local_1b8 = 0;
        if (v24 && a1->f0xb3c_8 != 1) {
            v175 = 0;
            v5 = v15;
            v176 = *(uint64_u *)&local_104[4];
            v1 = *(uint32_u *)&local_f4[8];
        } else {
            v176 = *(uint64_u *)&local_104[4];
            if (v12 == 0) {
                v175 = 0;
                v5 = NULL;
            } else {
                sub_145110740(a1->f0xaf4_32, ((struct s_1401decb0_0 *)(&local_108)));
                sub_145404970(local_108, local_218, local_1b8);
                v175 = *(uint64_u *)local_218;
                v5 = ((struct s_140256780_32 *)(*(ptr_u *)local_1b8));
            }
            v177 = v175 != 0;
            v178 = v5 != NULL;
            if (v24) {
                v1 = *(uint32_u *)&local_f4[8];
            } else {
                v179 = v177 & v178;
                if ((v12 & v179) == 0) {
                    v1 = *(uint32_u *)&local_f4[8];
                    if (a1->f0xb3c_8 != 1) {
                        v6 = 0x40e80000;
                        goto L_b28;
                    }
                } else {
                    v1 = *(uint32_u *)&local_f4[8];
                }
            }
        }
        a1->f0xb00_64 = v175;
        a1->f0xb08_64 = (uint64_t)v5;
        a1->f0xb94_32 = 0;
        v180 = *(uint64_u *)&g_14aab8508;
        if (v180 != 0) {
            v181 = v180 != (uint64_t)v15;
            if (((v180 != (uint64_t)v5) & v181) != 0) {
                v182 = a1->f0xb30_32;
                v183 = sub_14510ad20(v182, a1->f0xb3c_8);
                v184 = a1->f0x320_8;
                if ((uint8_t)v183 == 0) {
                    v185 = 0;
                } else {
                    v185 = 16;
                }
            } else {
                v184 = a1->f0x320_8;
                v185 = 16;
            }
        } else {
            v184 = a1->f0x320_8;
            v185 = 0;
        }
        a1->f0x320_8 = (v184 & 0xe7) | v185 | 8;
        if (a1->f0xb3c_8 == 1) {
            v186 = (struct s_145110cd0_33 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0x1094848c, 51);
            v5 = v186 != NULL ? v186 : v5;
        }
        a1->f0xb6c_f32 = v5->f0x14_f32 * *(float_u *)(g_149e52340 + ((uint64_t)*(uint8_t *)&g_149e5234c << 2));
        a1->f0xbd7_8 = a1->f0xbd7_8 | 0x40;
        v6 = v5->f0x94_32;
        if (v176 < 0xfffffffe) {
            sub_140255de0(a1, (uint8_t)v176, 1);
        } else {
            sub_144dd3330(((void *)(v5->f0x80_32)), local_318);
            v187 = *(uint32_u *)local_318;
            sub_140255de0(a1, v187, 1);
        }
    }
L_b28:
    a1->f0x2dc_32 = v6;
    v188 = sub_145112450();
    v189 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)v188)), (uint128_t)a1->f0xb7c_32, v188);
    v190 = (struct s_145110cd0_36 *)sub_145112a60(a1);
    if (v190 != NULL) {
        v191 = v190->f0x0_f32;
        v192 = v190->f0x4_8;
        v189 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v191), v189, (uint128_t)as_u32(v191));
    } else {
        v192 = 1.0f == *(float_u *)(g_149e52c88 + ((uint64_t)*(uint8_t *)&g_149e52c94 << 2));
    }
    v193 = ((char *)((void *)a1)) + 8;
    sub_145112530(a1, (uint32_t)v1);
    a1->f0x214_16 = a1->f0x474_16;
    a1->f0x208_64 = a1->f0x468_64;
    a1->f0x210_32 = a1->f0x470_32;
    a1->f0x216_8 = 0;
    a1->f0x22c_16 = a1->f0x48c_16;
    a1->f0x220_64 = a1->f0x480_64;
    a1->f0x228_32 = a1->f0x488_32;
    a1->f0x22e_8 = 0;
    a1->f0x244_8 = a1->f0x4a4_8;
    a1->f0x238_64 = a1->f0x498_64;
    a1->f0x240_32 = a1->f0x4a0_32;
    a1->f0x246_8 = 0;
    a1->f0x245_8 = a1->f0x4a5_8;
    a1->f0x25c_16 = a1->f0x4bc_16;
    a1->f0x250_64 = a1->f0x4b0_64;
    a1->f0x258_32 = a1->f0x4b8_32;
    a1->f0x25e_8 = 0;
    a1->f0x274_8 = a1->f0x4d4_8;
    a1->f0x268_64 = a1->f0x4c8_64;
    a1->f0x270_32 = a1->f0x4d0_32;
    a1->f0x275_8 = a1->f0x4d5_8;
    a1->f0x276_8 = 0;
    a1->f0x28c_16 = a1->f0x4ec_16;
    a1->f0x280_64 = a1->f0x4e0_64;
    a1->f0x288_32 = a1->f0x4e8_32;
    a1->f0x28e_8 = 0;
    a1->f0x2a4_16 = a1->f0x504_16;
    a1->f0x298_64 = a1->f0x4f8_64;
    a1->f0x2a0_32 = a1->f0x500_32;
    a1->f0x2a6_8 = 0;
    if (v192 != 0) {
        sub_1451123e0(v193, 0, sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e52900)), v189));
        v189 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e528c8)), v189);
    } else {
        sub_1451123e0(v193, 0, 1.0f - as_f32((uint32_t)v189));
    }
    sub_1451123e0(v193, 1, v189);
    v194 = ((uint64_t)(sub_145112880(a1)));
    if (v194 == 0) {
        v195 = 0xbf800000bf800000;
    } else {
        v196 = *(uint64_u *)v194;
        v197 = v_fmul32x4(v196, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
        v198 = exp2f(v197);
        v195 = v_fcmp_ole32x4(0, v_fadd32x4(v196, u128(0x42c6000042c60000, 0x42c6000042c60000))) & v_shuffle32x4(v198, as_u128(exp2f(v_shuffle32x4(v197, v197, 1, 1, 3, 3))), 0, 4, 2, 3);
    }
    a1->f0x318_64 = v195;
    v199 = ((uint64_t)(sub_1451126c0(a1)));
    if (v199 != 0) {
        v200 = *(float_u *)v199;
        if (!(v200 >= 0.0f)) {
            v201 = a1->f0xb80_32;
        } else {
            v201 = as_u32(v200);
        }
    } else {
        v201 = a1->f0xb80_32;
    }
    a1->f0x2a8_32 = v201;
    if ((int8_t)a1->f0xbd7_8 <= -1) {
        a1->f0x30c_32 = a1->f0xb60_32;
    }
    a1->f0x320_8 = (a1->f0x320_8 & 0xdf) | ((a1->f0xbb4_32 != 0) << 5);
    return;
}

void sub_1451123e0(void *a1, uint8_t a2, float a3)
{
    *(float_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 56) = a3;
    return;
}

void *sub_1451123f0(uint32_t a1)
{
    uint64_t v1;

    v1 = (uint64_t)a1 * 168;
    if (__builtin_expect(!!(*(uint32_u *)(g_14a9f42f0 + v1) != -1), 0)) {
        return (void *)(v1 + 0x14a9f4250);
    }
    return NULL;
}

void sub_145112420(struct s_145112420_0 *a1)
{
    if (__builtin_expect(!!(a1->f0xaf0_32 != 0), 0)) {
        sub_140255b70();
        a1->f0xaf0_32 = 0;
    }
    return;
}

float sub_145112450(void)
{
    uint32_t v1;
    struct s_145112450_32 *v2;
    float v3, v5;
    struct s_145112450_33 *v4;

    if (!(*(float_u *)&g_14ab74cc0 > 1e-5f)) {
        v1 = 0xbf800000;
    } else {
        v2 = ((struct s_1400d0d50_35 *)(*(ptr_u *)&g_14ab74ce0));
        if (v2 == NULL) {
            v3 = -1.0f;
        } else {
            v3 = v2->f0x28_f32;
        }
        v1 = as_u32(f32_max_x86(-1.0f, v3));
    }
    if (!(*(float_u *)&g_14ab75d70 > 1e-5f)) {
        return as_f32(v1);
    }
    v4 = ((struct s_1400d0d50_35 *)(*(ptr_u *)&g_14ab75d90));
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = -1.0f;
    } else {
        v5 = v4->f0x28_f32;
    }
    return f32_max_x86(as_f32(v1), v5);
}

void sub_1451124c0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    void *v8;

    if (__builtin_expect(!!(*(uint8_t *)&g_149e56d90 == 1), 0)) {
        v1 = *(uint128_t *)a2;
        v2 = v_fsub32x4(v1, *(uint128_u *)&g_149ed88e0);
        v3 = v_fsub32x4(v1, *(uint128_u *)&g_149ed88f0);
        v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) ? (void *)&g_149ed88e0 : (void *)&g_149ed88f0;
    } else {
        v8 = (void *)&g_149ed88e0;
    }
    *(uint128_t *)a1 = *(uint128_t *)v8;
    return;
}

void sub_145112530(struct s_145112530_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v5;
    uint64_t v6, v10;
    uint8_t v7, v8, v9;

    v1 = a1->f0x544_32;
    v2 = ((char *)((void *)a1)) + 1288;
    v3 = ((char *)((void *)a1)) + 1336;
    v4 = ((char *)((void *)a1)) + 1312;
    v5 = ((char *)((void *)a1)) + 1264;
    if (__builtin_expect(!!(v1 == 3), 0)) {
        v6 = sub_140256000(a1, a2, ((struct s_140256000_2 *)(v5)), ((struct s_140256000_2 *)(v4)), ((uint64_t)(v3)));
        if ((uint8_t)v6 == 0) {
            return;
        }
        a1->f0x505_8 = 0;
        v7 = a1->f0x51d_8;
        if (v7 == 1) {
            sub_140259b60(((struct s_1402599f0_0 *)(v5)), ((struct s_1402599f0_0 *)(v2)), ((struct s_14001b8c0_0 *)(v3)));
            a1->f0x544_32 = 2;
            return;
        }
        v8 = v7;
    } else {
        if (__builtin_expect(!!(v1 != 2), 0)) {
            if (__builtin_expect(!!(v1 != 1), 1)) {
                return;
            }
            if ((uint8_t)sub_1402599f0(((struct s_1402599f0_0 *)(v5)), ((struct s_1402599f0_1 *)(v2)), ((struct s_1402599f0_2 *)(v4))) != 0) {
                sub_140259b60(((struct s_1402599f0_0 *)(v5)), ((struct s_1402599f0_0 *)(v4)), ((struct s_14001b8c0_0 *)(v3)));
                a1->f0x544_32 = 3;
                return;
            }
            sub_140259b60(((struct s_1402599f0_0 *)(v5)), ((struct s_1402599f0_0 *)(v2)), ((struct s_14001b8c0_0 *)(v3)));
            a1->f0x544_32 = 2;
            return;
        }
        v9 = a1->f0x504_8;
        if (__builtin_expect(!!((uint8_t)sub_140255d10(v9, a1->f0x51c_8) == 0 && (a1->f0x505_8 & 1) != 0), 1)) {
            return;
        }
        v10 = sub_140256000(a1, a2, ((struct s_140256000_2 *)(v5)), ((struct s_140256000_2 *)(v2)), ((uint64_t)(v3)));
        if ((uint8_t)v10 == 0) {
            return;
        }
        v8 = a1->f0x51d_8;
    }
    a1->f0x544_32 = 4;
    if ((v8 & 1) != 0) {
        return;
    }
    a1->f0x504_16 = 13;
    a1->f0x500_32 = 0;
    a1->f0x4f8_64 = 0x3f35c28f;
    a1->f0x506_8 = 0;
    a1->f0x510_64 = 0x3f35c28f;
    a1->f0x51c_16 = 13;
    a1->f0x518_32 = 0;
    a1->f0x51e_8 = 0;
    return;
}

void *sub_1451126c0(void *a1)
{
    uint32_t v1, v3, v6, v9, v10, v11, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v27, v28, v29,
        v30;
    void *v2, *v5, *v15, *v25;
    bool v4;
    uint64_t v7;
    int16_t v8;
    uint128_t v12, v16, v26;

    v1 = *(uint32_u *)&g_149e58418;
    v2 = *(ptr_u *)&g_149e58420;
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v3 = 0xffffffff;
            v4 = v3 == -1;
            return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) + 16) + 4);
        }
        v5 = ((char *)(a1)) + 808;
        v6 = v1 - 1;
        v7 = 0;
        do {
            v8 = *(uint16_u *)(((char *)(v5)) + v7 * 40 + 36);
            if (v8 == -1) goto L_b6;
            v9 = (((uint32_t)v8 >> 16) ^ v8) * 0x85ebca6b;
            v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
            v11 = (v10 >> 16) ^ v10;
            v12 = (uint8_t)v11 & 0x7f;
            v13 = v11 >> 7;
            for (;;) {
                v14 = v13 & v6;
                v15 = ((char *)(v2)) + (uint64_t)v14 * 144;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = (uint16_t)v17;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 3) + 16) != (uint32_t)v8) goto continue_145112777;
                        v20 = (v14 << 4) | v19;
                        if (v20 == -1) goto L_b6;
                        return ((char *)(v2)) + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20;
                    continue_145112777:
                        v21 = (v18 - 1) & v18;
                        v18 = v21;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
        L_b6:
            v7 = v7 + 1;
        } while (v7 != 7);
    }
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) + 16) + 4);
    }
    v22 = v1 - 1;
    v23 = 0x103e2de;
    for (;;) {
        v24 = v23 & v22;
        v25 = ((char *)(v2)) + (uint64_t)v24 * 144;
        v26 = *(uint128_t *)v25;
        v27 = movemask8x16(v_eq8x16(v26, u128(0x3939393939393939, 0x3939393939393939)));
        if (v27 != 0) {
            v28 = (uint16_t)v27;
            do {
                v29 = ctz32(v28);
                if (*(uint32_u *)(((char *)(v25)) + ((uint64_t)v29 << 3) + 16) == -1) {
                    v3 = v29 | (v24 << 4);
                    v4 = v3 == -1;
                    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) + 16) + 4);
                }
                v30 = (v28 - 1) & v28;
                v28 = v30;
            } while (v28 != 0);
        }
        if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
            v3 = 0xffffffff;
            v4 = v3 == -1;
            return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) + 16) + 4);
        }
        v23 = v24 + 1;
    }
}

void *sub_145112880(void *a1)
{
    uint32_t v1, v3, v6, v9, v10, v11, v13, v14, v17, v19, v20, v21, v22, v23, v24, v25, v28, v30, v31,
        v32;
    void *v2, *v5, *v15, *v18, *v26, *v29;
    bool v4;
    uint64_t v7;
    uint16_t v8;
    uint128_t v12, v16, v27;

    v1 = *(uint32_u *)&g_149e58430;
    v2 = *(ptr_u *)&g_149e58438;
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v3 = 0xffffffff;
            v4 = v3 == -1;
            return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 208 + (uint64_t)(v3 & 0xf) * 12 + 16) + 4);
        }
        v5 = ((char *)(a1)) + 808;
        v6 = v1 - 1;
        v7 = 0;
        do {
            v8 = *(uint16_u *)(((char *)(v5)) + v7 * 40 + 36);
            if (v8 == -1) goto L_b4;
            v9 = (((uint32_t)v8 >> 16) ^ v8) * 0x85ebca6b;
            v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
            v11 = (v10 >> 16) ^ v10;
            v12 = (uint8_t)v11 & 0x7f;
            v13 = v11 >> 7;
            for (;;) {
                v14 = v13 & v6;
                v15 = ((char *)(v2)) + (uint64_t)v14 * 208;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = ((char *)(v15)) + 16;
                    v19 = (uint16_t)v17;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(((char *)(v18)) + (uint64_t)v20 * 12) != (uint32_t)v8) goto continue_145112a3a;
                        v21 = (v14 << 4) | v20;
                        if (v21 == -1) goto L_b4;
                        return ((char *)(v2)) + (uint64_t)(v21 >> 4) * 208 + (uint64_t)(v20 & 0xf) * 12 + 20;
                    continue_145112a3a:
                        v22 = (v19 - 1) & v19;
                        v19 = v22;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
        L_b4:
            v7 = v7 + 1;
        } while (v7 != 7);
    }
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 208 + (uint64_t)(v3 & 0xf) * 12 + 16) + 4);
    }
    v23 = v1 - 1;
    v24 = 0x103e2de;
    for (;;) {
        v25 = v24 & v23;
        v26 = ((char *)(v2)) + (uint64_t)v25 * 208;
        v27 = *(uint128_t *)v26;
        v28 = movemask8x16(v_eq8x16(v27, u128(0x3939393939393939, 0x3939393939393939)));
        if (v28 != 0) {
            v29 = ((char *)(v26)) + 16;
            v30 = (uint16_t)v28;
            do {
                v31 = ctz32(v30);
                if (*(uint32_u *)(((char *)(v29)) + (uint64_t)v31 * 12) == -1) {
                    v3 = v31 | (v25 << 4);
                    v4 = v3 == -1;
                    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 208 + (uint64_t)(v3 & 0xf) * 12 + 16) + 4);
                }
                v32 = (v30 - 1) & v30;
                v30 = v32;
            } while (v30 != 0);
        }
        if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) {
            v3 = 0xffffffff;
            v4 = v3 == -1;
            return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 208 + (uint64_t)(v3 & 0xf) * 12 + 16) + 4);
        }
        v24 = v25 + 1;
    }
}

void *sub_145112a60(void *a1)
{
    uint32_t v1, v3, v6, v9, v10, v11, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v27, v28, v29,
        v30;
    void *v2, *v5, *v15, *v25;
    bool v4;
    uint64_t v7;
    uint16_t v8;
    uint128_t v12, v16, v26;

    v1 = *(uint32_u *)&g_149e58408;
    v2 = *(ptr_u *)&g_149e58410;
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v3 = 0xffffffff;
            v4 = v3 == -1;
            return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 208 + (uint64_t)(v3 & 0xf) * 12 + 16) + 4);
        }
        v5 = ((char *)(a1)) + 808;
        v6 = v1 - 1;
        v7 = 0;
        do {
            v8 = *(uint16_u *)(((char *)(v5)) + v7 * 40 + 36);
            if (v8 == -1) goto L_b6;
            v9 = (((uint32_t)v8 >> 16) ^ v8) * 0x85ebca6b;
            v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
            v11 = (v10 >> 16) ^ v10;
            v12 = (uint8_t)v11 & 0x7f;
            v13 = v11 >> 7;
            for (;;) {
                v14 = v13 & v6;
                v15 = ((char *)(v2)) + (uint64_t)v14 * 208;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    v18 = (uint16_t)v17;
                    for (;;) {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(((char *)(v15)) + (uint64_t)v19 * 12 + 16) == (uint32_t)v8) {
                            v20 = (v14 << 4) | v19;
                            if (v20 == -1) goto L_b6;
                            return ((char *)(v2)) + (uint64_t)(v20 >> 4) * 208 + (uint64_t)(v19 & 0xf) * 12 + 20;
                        }
                        v21 = (v18 - 1) & v18;
                        if (v21 == 0) break;
                        v18 = v21;
                    }
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
        L_b6:
            v7 = v7 + 1;
        } while (v7 != 7);
    }
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 208 + (uint64_t)(v3 & 0xf) * 12 + 16) + 4);
    }
    v22 = v1 - 1;
    v23 = 0x103e2de;
    for (;;) {
        v24 = v23 & v22;
        v25 = ((char *)(v2)) + (uint64_t)v24 * 208;
        v26 = *(uint128_t *)v25;
        v27 = movemask8x16(v_eq8x16(v26, u128(0x3939393939393939, 0x3939393939393939)));
        if (v27 != 0) {
            v28 = (uint16_t)v27;
            for (;;) {
                v29 = ctz32(v28);
                if (*(uint32_u *)(((char *)(v25)) + (uint64_t)v29 * 12 + 16) == -1) {
                    v3 = v29 | (v24 << 4);
                    v4 = v3 == -1;
                    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 208 + (uint64_t)(v3 & 0xf) * 12 + 16) + 4);
                }
                v30 = (v28 - 1) & v28;
                if (v30 == 0) break;
                v28 = v30;
            }
        }
        if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
            v3 = 0xffffffff;
            v4 = v3 == -1;
            return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 208 + (uint64_t)(v3 & 0xf) * 12 + 16) + 4);
        }
        v23 = v24 + 1;
    }
}

void sub_145112c30(struct s_145112c30_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_145112c30_32 *v1;
    uint8_t v2, v3, v6, v8, v9;
    uint64_t v4;
    struct s_145112c30_33 *v5;
    struct s_145112c30_34 *v7;
    uint128_t v10, v11, v12;
    struct s_1402096b0_0 *v13;

    a1->f0xbb4_32 = 0;
    a1->f0xb60_32 = 0x3f800000;
    v1 = (struct s_145112c30_32 *)a1->f0x450_64;
    v2 = (int8_t)a1->f0xbd9_8 > -1;
    if (v1 == NULL) {
        return;
    }
    v3 = a1->f0xbd8_8;
    v4 = *(uint64_u *)(v1->f0x0_64 + 312);
    if (v4 != (uint64_t)sub_1451105f0) {
        v5 = (struct s_145112c30_33 *)((fn_t)v4)(v1, sub_1451105f0);
        a3 = __clobbered_r8;
        a4 = __clobbered_r9;
    } else {
        v5 = (struct s_145112c30_33 *)v1->f0xb0_64;
    }
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x30_8;
    if (v6 != 2) {
        if (v6 != 3) {
            return;
        }
        v5 = (struct s_145112c30_33 *)sub_14510bc20(v5, __noarg, a3, a4);
        if (v5 == NULL) {
            return;
        }
        a3 = __clobbered_r8;
        a4 = __clobbered_r9;
    }
    v7 = (struct s_145112c30_34 *)sub_14506c3d0(v5->f0x9c_32);
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        return;
    }
    v8 = (v3 >> 2) & v2;
    if (v8 == 0) {
        a1->f0xbb4_32 = 1;
        a1->f0xbd9_8 = a1->f0xbd9_8 | 1;
    }
    v9 = v7->f0x120_8;
    if (__builtin_expect(!!((v9 & 1) == 0), 0)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1453f62a0(v9) != 0), 0)) {
        a1->f0xbb4_32 = 3;
        ((void (*)(FD_ANYARGS))sub_14006bbb0)(  &v10);
        v11 = sub_144ebf1a0(((struct class_1461f7650 *)(v5)), 1);
        v12 = insert128(v11, as_u32(as_f32((uint32_t)v11) * as_f32((uint32_t)v10)), 0, 32);
    } else {
        if (v8 == 0) {
            if (__builtin_expect(!!((uint8_t)(v5->f0xfa_8 - 12) >= 3), 1)) {
                a1->f0xbb4_32 = 2;
                v12 = sub_144ebf1a0(((struct class_1461f7650 *)(v5)), 1);
                a1->f0xb60_32 = v12;
                return;
            }
            v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
            if (v13 == NULL) {
                v12 = sub_144ebf1a0(((struct class_1461f7650 *)(v5)), 1);
                a1->f0xb60_32 = v12;
                return;
            }
            if ((uint64_t)v5 != ((uint64_t)(sub_14510bc20(v13, __noarg, a3, a4)))) {
                v12 = sub_144ebf1a0(((struct class_1461f7650 *)(v5)), 1);
                a1->f0xb60_32 = v12;
                return;
            }
            a1->f0xbb4_32 = 2;
        }
        v12 = sub_144ebf1a0(((struct class_1461f7650 *)(v5)), 1);
    }
    a1->f0xb60_32 = v12;
    return;
}

void sub_145112d80(struct s_145112d80_0 *a1, struct s_145112d80_1 *a2)
{
    struct s_145112d80_32 *v1;
    int32_t v2, v4, v5, v8, v9;
    struct s_145112d80_35 *v3;
    uint8_t v6;
    struct s_145112d80_33 *v7;
    bool v10;
    struct s_145112d80_34 *v11;
    uint64_t v12;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0x10000000000;
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    sub_144e3af40(((char *)((void *)a2)) + 36);
    local_70 = 0;
    if (__builtin_expect(!!((uint8_t)sub_145112fe0(a1, &local_70) != 0), 0)) {
        v1 = (struct s_145112d80_32 *)local_70;
    } else {
        if (__builtin_expect(!!(a1->f0x30_8 == 4), 0)) {
            v2 = a1->f0x9c_32;
            if (!((uint8_t)sub_1450ed730(v2) == 0)) {
                v3 = (struct s_145112d80_35 *)sub_145112f90(v2);
                if (v3 == NULL) {
                    v1 = (struct s_145112d80_32 *)local_70;
                } else {
                    v1 = (struct s_145112d80_32 *)v3->f0x10_64;
                    local_70 = (uint64_t)v1;
                }
            } else {
                v1 = (struct s_145112d80_32 *)local_70;
            }
        } else {
            v1 = (struct s_145112d80_32 *)local_70;
        }
        if (v1 != NULL) goto L_b6;
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_58, &local_48);
        local_68 = local_48;
        v1 = (struct s_145112d80_32 *)sub_1451130d0(&local_68);
        local_70 = (uint64_t)v1;
    }
    if (v1 == NULL) {
        return;
    }
L_b6:
    v4 = v1->f0x90_32;
    if (v4 == 0x1ffff) {
        v5 = v1->f0x8_32;
        v6 = 0;
    } else {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v8 = v4 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v5 = v1->f0x8_32;
            v6 = 0;
        } else if ((v9 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = v1->f0x8_32;
            v6 = 0;
        } else {
            v10 = v8 * v7->f0x8_32 + v7->f0x0_64 == (uint64_t)a1;
            v6 = v10;
            if (v10) goto L_b20;
            v5 = v1->f0x8_32;
        }
    }
    v11 = (struct s_145112d80_34 *)sub_145112f30(v4);
    if (v11 == NULL) {
        return;
    }
    if ((uint8_t)sub_145113050(v11->f0x1c_32, ((void *)(v11->f0x20_64)), a1) == 0) {
        v12 = sub_1451131b0(((struct s_140055980_0 *)(v11)), a1);
        if (v5 - 4 > 2 || (uint8_t)v12 == 0) {
            return;
        }
    }
L_b20:
    sub_14025c690(v1, a2);
    a2->f0x2f_8 = v6;
    return;
}

uint64_t sub_145112f30(uint32_t a1)
{
    struct s_145112f30_32 *v1;
    uint32_t v2, v3;
    void *v4;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0) {
        if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            v4 = (void *)v1->f0x0_64;
            if (v4 != NULL) {
                return ((uint64_t)(sub_145112f90(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156))));
            }
        }
    }
    return 0;
}

void *sub_145112f90(uint32_t a1)
{
    uint16_t v1;
    struct s_145112f90_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 7) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_140fe83b0_32 *)(*(ptr_u *)&g_14abbe040));
            return (void *)(v1 * v2->f0x78_64 + v2->f0x70_64);
        }
    }
    return NULL;
}

int32_t sub_145112fe0(struct s_144efd1d0_0 *a1, void *a2)
{
    struct s_145112fe0_32 *v1;
    uint32_t v2, v5;
    struct s_145112fe0_33 *v3;
    uint64_t v4;

    v1 = (struct s_145112fe0_32 *)sub_144efd1d0(a1, 0);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    do {
        v2 = v1->f0x9c_32;
        v3 = (struct s_145112fe0_33 *)sub_145112f90(v2);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = v3->f0x10_64;
            if (v4 != 0) {
                v5 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                if (a2 == NULL) {
                    return v5;
                }
                *(uint64_u *)a2 = v4;
                return v5;
            }
        }
        v1 = (struct s_145112fe0_32 *)sub_144de6230(v2);
        if (v1 == NULL) {
            return 0;
        }
    } while (((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1);
    return 0;
}

int32_t sub_145113050(uint32_t a1, void *a2, struct s_145113050_2 *a3)
{
    uint8_t v1;
    struct s_145113050_32 *v2;
    uint32_t v3, v4, v6;
    uint64_t v5, v7, v8, v10;
    bool v9;

    v1 = a3->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = ((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32;
    if (a1 == 0) {
        return 0;
    }
    v4 = v3 & 0x1ffff;
    v5 = ((uint64_t)a1 << 2) - 4;
    v6 = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    v7 = 0;
    v8 = 0;
    for (;;) {
        v9 = *(uint32_u *)(((char *)(a2)) + v7) == v6;
        v8 = (v8 & 0xffffffffffffff00) | (uint8_t)v9;
        if (v9) break;
        v10 = v7 + 4;
        if (v5 == v7) break;
        v7 = v10;
    }
    return v8;
}

void *sub_1451130d0(void *a1)
{
    uint128_t v1, v14, v15, v16;
    uint32_t v2, v19;
    void *v3, *v5, *v11;
    uint64_t v4, v7, v12, v13;
    float v6, v17, v18;
    struct s_1451130d0_32 *v8;
    struct s_1451130d0_33 *v9;
    uint16_t v10;

    v1 = *(uint128_t *)a1;
    v2 = *(uint32_u *)&g_149eddd18;
    v3 = *(ptr_u *)&g_149eddd20;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (*(uint64_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) {
                return NULL;
            }
            v5 = ((char *)(v5)) + 16;
        }
    }
    if (__builtin_expect(!!((uint32_t)v4 == v2), 0)) {
        return NULL;
    }
    v6 = 3.4028235e38f;
    v7 = 0;
    for (;;) {
        v8 = ((struct s_1451130d0_32 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v4 << 4) + 8)));
        if (v8 != NULL) {
            v9 = (struct s_1451130d0_33 *)v8->f0x40_64;
            v10 = v9->f0x70_16;
            if (v10 != 0) {
                v11 = (void *)v9->f0x68_64;
                v12 = (uint32_t)v10 << 7;
                v13 = 0;
                for (;;) {
                    v14 = v_fsub32x4(*(uint128_t *)(((char *)(v11)) + v13), v1);
                    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
                    v18 = f32_min_x86(v17, v6);
                    v7 = v6 > v17 ? (uint64_t)v8 : v7;
                    v13 = v13 + 128;
                    if (v12 != v13) {
                        v6 = v18;
                    } else {
                        v6 = v18;
                        break;
                    }
                }
            }
        }
        for (;;) {
            v19 = (uint32_t)v4 + 1;
            if (__builtin_expect(!!(v19 >= v2), 1)) {
                if (v19 == v2) {
                    return (void *)v7;
                }
                v4 = v19;
            } else {
                if (*(uint64_u *)(((char *)(v3)) + ((uint64_t)v19 << 4)) != 0) break;
                v4 = v19;
            }
        }
        v4 = v19;
    }
}

int8_t sub_1451131b0(struct s_1451131b0_0 *a1, struct s_1451131b0_1 *a2)
{
    uint8_t v1, v13;
    struct s_1451131b0_32 *v2;
    uint32_t v3, v4, v5, v9;
    void *v6, *v10;
    uint64_t v7, v8, v11, v12, v15;
    bool v14;

    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = a1->f0x2c_32;
    v5 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v6 = (void *)a1->f0x30_64;
        v7 = (uint64_t)v4 << 2;
        v8 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v6)) + v8) == v5) {
                return 1;
            }
            v8 = v8 + 4;
            if (v7 == v8) break;
        }
    }
    v9 = a1->f0x3c_32;
    if (__builtin_expect(!!(v9 == 0), 1)) {
        return 0;
    }
    v10 = (void *)a1->f0x40_64;
    v11 = ((uint64_t)v9 << 2) - 4;
    v12 = 0;
    v13 = v9;
    for (;;) {
        v14 = *(uint32_u *)(((char *)(v10)) + v12) == v5;
        v13 = v14;
        if (v14) {
            return v13;
        }
        v15 = v12 + 4;
        if (v11 == v12) {
            return v13;
        }
        v12 = v15;
    }
}

uint64_t sub_145113250(uint32_t a1, int32_t a2)
{
    void *v1;

    if (a1 == 0) {
        return 2;
    }
    v1 = *(ptr_u *)(g_1491f9020 + ((int64_t)a2 << 3));
    return VCALL(v1, 1)(v1, a1);
}

int32_t class_1465263e0::vf1(uint32_t a2)
{
    struct s_145113280_32 *v1;
    uint64_t v2;

    v1 = ((struct s_145113280_32 *)(((char *)((void *)this)) + 32));
    v2 = 64;
    while (v1->f0x8_32 != a2) {
        if (v2 == 1) {
            return 2;
        }
        v1 = ((struct s_145113280_32 *)(((char *)((void *)v1)) + 0x6f10));
        v2 = v2 - 1;
    }
    return v1->f0xcd_8 == 5;
}

int32_t class_146526470::vf1(uint32_t a2)
{
    struct s_1451132c0_32 *v1;
    uint64_t v2;

    v1 = ((struct s_145113280_32 *)(((char *)((void *)this)) + 32));
    v2 = 64;
    while (v1->f0x8_32 != a2) {
        if (v2 == 1) {
            return 2;
        }
        v1 = ((struct s_145113280_32 *)(((char *)((void *)v1)) + 1600));
        v2 = v2 - 1;
    }
    return v1->f0xcd_8 == 5;
}

int32_t sub_145113300(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rax;
    void *v1, *v2, *v3, *v13;
    uint32_t v4;
    struct s_145113300_32 *v5;
    struct s_145113300_33 *v6;
    uint8_t v7;
    bool v8;
    int32_t v9;
    int64_t v10;
    uint64_t v11, v12;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    if (__builtin_expect(!!(a1 == 0), 0)) {
        *(uint32_u *)a2 = 0;
        v4 = 19;
    } else {
        v5 = ((struct s_145113300_32 *)(*(ptr_u *)&g_1491f9030));
        if (v5->f0x28_32 == a1) {
            v6 = ((struct s_145113300_33 *)(((char *)((void *)v5)) + 32));
        } else if (v5->f0x3f8_32 == a1) {
            v6 = ((struct s_145113300_33 *)(((char *)((void *)v5)) + 1008));
        } else if (v5->f0x7c8_32 == a1) {
            v6 = ((struct s_145113300_33 *)(((char *)((void *)v5)) + 1984));
        } else if (v5->f0xb98_32 == a1) {
            v6 = ((struct s_145113300_33 *)(((char *)((void *)v5)) + 2960));
        } else if (v5->f0xf68_32 == a1) {
            v6 = ((struct s_145113300_33 *)(((char *)((void *)v5)) + 3936));
        } else if (v5->f0x1338_32 == a1) {
            v6 = ((struct s_145113300_33 *)(((char *)((void *)v5)) + 4912));
        } else if (v5->f0x1708_32 == a1) {
            v6 = ((struct s_145113300_33 *)(((char *)((void *)v5)) + 5888));
        } else if (v5->f0x1ad8_32 == a1) {
            v6 = ((struct s_145113300_33 *)(((char *)((void *)v5)) + 6864));
        } else if (v5->f0x1ea8_32 == a1) {
            v6 = ((struct s_145113300_33 *)(((char *)((void *)v5)) + 7840));
        } else if (v5->f0x2278_32 == a1) {
            v6 = ((struct s_145113300_33 *)(((char *)((void *)v5)) + 8816));
        } else if (v5->f0x2648_32 == a1) {
            v6 = ((struct s_145113300_33 *)(((char *)((void *)v5)) + 9792));
        } else if (v5->f0x2a18_32 == a1) {
            v6 = ((struct s_145113300_33 *)(((char *)((void *)v5)) + 0x2a10));
        } else if (v5->f0x2de8_32 == a1) {
            v6 = ((struct s_145113300_33 *)(((char *)((void *)v5)) + 0x2de0));
        } else if (v5->f0x31b8_32 == a1) {
            v6 = ((struct s_145113300_33 *)(((char *)((void *)v5)) + 0x31b0));
        } else if (v5->f0x3588_32 == a1) {
            v6 = ((struct s_145113300_33 *)(((char *)((void *)v5)) + 0x3580));
        } else {
            if (v5->f0x3958_32 != a1) {
                v4 = 19;
                *(uint32_u *)a2 = 0;
                return v4;
            }
            rax = 19;
            v6 = ((struct s_145113300_33 *)(((char *)((void *)v5)) + 0x3950));
        }
        v7 = atomic_cas8((uint64_t)&v6->f0xcd_8, 5, 6);
        v8 = v7 == 5;
        if (__builtin_expect(!!((uint8_t)((uint8_t)(v8 ? (rax & 0xffffffffffffff00) | 5 : (rax & 0xffffffffffffff00) | v7) - 5) > 1), 0)) {
            v4 = 21;
            *(uint32_u *)a2 = 0;
            return v4;
        }
        v4 = v6->f0x18_32;
        v9 = v6->f0x104_32;
        *(uint32_u *)a2 = v9;
        if (v9 >= 1) {
            v10 = 0;
            v11 = 0;
            do {
                v12 = v10 << 2;
                v13 = ((char *)((void *)v6)) + v12;
                *(uint32_u *)(((char *)(a3)) + v12) = *(uint32_u *)(((char *)(v13)) + 272);
                *(uint32_u *)(((char *)(v1)) + v12) = *(uint32_u *)(((char *)(v13)) + 368);
                *(uint32_u *)(((char *)(a4)) + v12) = *(uint32_u *)(((char *)(v13)) + 848);
                *(uint128_t *)(((char *)(v2)) + v11) = *(uint128_t *)(((char *)((void *)v6)) + v11 + 464);
                *(uint8_t *)(((char *)(v3)) + v10) = *(uint8_t *)(((char *)((void *)v6)) + v10 + 944);
                v10 = v10 + 1;
                v11 = v11 + 16;
            } while (v10 < (int32_t)v6->f0x104_32);
        }
        v6->f0x8_32 = 0;
        v6->f0xcd_8 = 0;
        v6->f0xce_8 = 0;
        v6->f0xb8_64 = 0x1ffff0001ffff;
    }
    return v4;
}

void sub_145113590(struct s_145113590_0 *a1, uint64_t a2, struct s_145113590_2 *a3)
{
    struct s_145113590_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v11, v12;
    void *v4, *v6, *v7;
    struct s_145113590_33 *v8;
    uint64_t v9, v10;
    uint8_t local_5c[20];
    uint32_t local_44;

    a1->f0x320_8 = a1->f0x320_8 & 0xf7;
    *(ptr_u *)&local_5c[4] = a1;
    *(uint64_u *)&local_5c[12] = a2;
    if (__builtin_expect(!!(a2 == 0 || a3 == NULL), 0)) {
        return;
    }
    sub_140258b70(((struct s_140221bf0_33 *)(*(uint64_u *)&local_5c[4])), *(uint64_u *)&local_5c[12], a3);
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149e58198));
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b5;
        v6 = ((char *)(v4)) + v5 * v1->f0x8_32;
        if ((*(uint8_t *)(((char *)(v6)) + 1020) & 4) == 0) goto continue_b5;
        v7 = ((char *)(v6)) + 32;
        v8 = ((struct s_14000b830_32 *)(*(ptr_u *)v7));
        if (v8 == NULL) goto continue_b5;
        v9 = v8->f0x60_64;
        if (__builtin_expect(!!(v9 == 0), 0)) {
            v10 = 0;
        } else {
            v10 = ((uint64_t)(sub_140258b20(((struct s_140258b20_0 *)(sub_144ddb100(0))), v9, 49)));
        }
        if (v10 != *(uint64_u *)&local_5c[12]) goto continue_b5;
        sub_144ee68e0(((struct s_140040120_33 *)(*(uint64_u *)(*(uint64_u *)v7 + 216))), local_5c, a3->f0x8_32);
        v11 = *(uint32_u *)local_5c;
        if (v11 <= 30) {
            sub_145051b80(((struct s_1401decb0_0 *)(&local_44)), ((void *)(*(uint64_u *)(((char *)(v6)) + 392))), v11);
            sub_140221f00(((struct s_140221f00_0 *)(*(uint64_u *)&local_5c[4])), local_44);
            return;
        }
    continue_b5:
        v12 = v3 + 1;
        v3 = v12;
    } while ((uint32_t)v2 != v3);
    return;
}

void sub_1451136d0(uint32_t a1, struct s_1451137e0_0 *a2, void *a3, void *a4)
{
    uint64_t v1, v3;
    struct s_1451137e0_0 *v2;
    uint128_t v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_68;
    uint128_t local_58;

    *(uint128_t *)a3 = 0;
    if (a1 == 0) {
        return;
    }
    local_58 = *(uint128_t *)a4;
    sub_1451137e0(a2, &local_68, &local_58, 0);
    *(uint128_t *)a3 = local_68;
    if (__builtin_expect(!!(a1 == 1), 1)) {
        return;
    }
    v1 = a1;
    v2 = ((struct s_14005acb0_0 *)(((char *)((void *)a2)) + 48));
    v3 = (v1 << 4) + (v1 << 5) - 48;
    do {
        local_58 = *(uint128_t *)a4;
        sub_1451137e0(v2, &local_68, &local_58, 0);
        v4 = *(uint128_t *)a4;
        v5 = v_fsub32x4(v4, local_68);
        v6 = v_fsub32x4(v4, *(uint128_u *)a3);
        v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (__builtin_expect(!!(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) != 0), 0)) {
            *(uint128_t *)a3 = local_68;
        }
        v2 = ((struct s_14005acb0_0 *)(((char *)((void *)v2)) + 48));
        v3 = v3 - 48;
    } while (v3 != 0);
    return;
}

void sub_1451137e0(struct s_1451137e0_0 *a1, void *a2, void *a3, uint8_t a4)
{
    int8_t v1;
    int32_t v2;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint8_t *)a1->f0x0_64;
    if (v1 != 0) {
        v2 = (uint32_t)v1 - 1;
        if (v2 > 3) {
            *(uint128_t *)a2 = *(uint128_t *)a3;
        } else {
            switch ((uint64_t)v2) {
            case 0:
                local_48 = *(uint128_t *)a3;
                sub_140259960(a1, a2, &local_48);
                break;
            case 1:
                local_38 = *(uint128_t *)a3;
                sub_144869690(a1, a2, &local_38);
                break;
            case 2:
                local_18 = *(uint128_t *)a3;
                sub_144869820(a1, a2, &local_18, a4);
                break;
            case 3:
                local_28 = *(uint128_t *)a3;
                sub_1450c7d10(a1, a2, &local_28, a4);
                break;
            default:
                __unreachable();
            }
        }
    } else {
        local_58 = *(uint128_t *)a3;
        sub_145113890(a1, a2, &local_58, a4);
    }
    return;
}

void sub_145113890(struct s_145113890_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29;
    struct s_145113890_32 *v6;
    uint8_t v18;
    uint8_t local_a8[64];

    v1 = *(uint128_t *)a3;
    sub_144e97a10(a1, local_a8);
    v2 = *(uint128_t *)&local_a8[48];
    v3 = *(uint128_t *)local_a8;
    v4 = *(uint128_t *)&local_a8[32];
    v5 = *(uint128_t *)&local_a8[16];
    v6 = (struct s_145113890_32 *)a1->f0x0_64;
    v7 = v_fsub32x4(v1, v2);
    v8 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
    v9 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
    v10 = (uint32_t)v7;
    v11 = *(uint128_u *)(((char *)((void *)a1)) + 32);
    v12 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v8, v9, 0, 4, 1, 5), v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
    v13 = v_shuffle32x4((uint128_t)v6->f0x10_32, (uint128_t)v6->f0x14_64, 0, 0, 4, 5);
    v14 = v_shuffle32x4(v11, (uint128_t)(uint64_t)(v11 >> 32), 0, 0, 4, 5);
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 7, 5), v_shuffle32x4(v14, v14, 0, 2, 7, 5));
    v16 = v_fmul32x4(v15, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v17 = v_fmul32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v15);
    v18 = ~(uint8_t)movemask32x4(v_fcmp_ole32x4(v17, v12) & v_fcmp_ole32x4(v12, v16));
    if (__builtin_expect(!!(a4 == 0), 0)) {
        if ((v18 & 7) == 0) {
            v19 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v16, v17), v12);
            v20 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v16, v17), v_fneg32x4(v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v21 = (uint32_t)v20;
            v22 = v_fadd32x4(v_fcmp_oeq32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v20, v20, 1, 1, 5, 5)), v_shuffle32x4(v20, v20, 2, 2, 6, 6)), v20) & ((v19 & u128(0x8000000080000000, 0x8000000080000000)) | v20), v12);
        } else {
            v22 = v_fmin_x86_32x4(v_fmax_x86_32x4(v12, v17), v16);
        }
        v23 = (uint32_t)v22;
        v24 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v4, v_fmuladd32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v5, v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v3, v2)));
    } else {
        if ((v18 & 3) != 0) {
            v25 = v_fmin_x86_32x4(v_fmax_x86_32x4(v12, v17), v16);
        } else {
            v26 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v16, v17), v12);
            v27 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v16, v17), v_fneg32x4(v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v28 = (uint32_t)v27;
            v25 = v_fadd32x4(v_fcmp_oeq32x4(v_fmin_x86_32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v27, v27, 1, 1, 5, 5)), v27) & ((v26 & u128(0x8000000080000000, 0x8000000080000000)) | v27), v12);
        }
        v29 = (uint32_t)v25;
        v24 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v5, v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v3, v2)), v4);
    }
    *(uint128_t *)a2 = v24;
    return;
}

uint128_t sub_145113ad0(struct s_145113ad0_0 *a1)
{
    uint64_t r11;
    uint128_t v1, v2, v3, v5, v6, v9, v21, v22, v29, v30, v31, v90, v92, v93, v94, v95;
    uint64_t v4, v23, v48, v74;
    bool v7, v8, v14, v15, v53, v54;
    uint32_t v10, v12, v13, v16, v17, v18, v19, v20, v24, v26, v27, v28, v35, v38, v39, v40, v42, v43,
        v44, v45, v46, v47, v49, v50, v51, v52, v57, v58, v59, v60, v65, v68, v71, v72, v76, v77, v79,
        v80, v88, v89, v98, v99;
    uint8_t v11, v55, v56, v73, v87;
    struct s_145113ad0_32 *v25;
    float v32, v33, v34, v36, v37, v41, v63, v64, v66, v67, v69, v70, v75, v78, v82, v84, v85, v91, v96,
        v97;
    int64_t v61, v81, v83, v86;
    int32_t v62;
    uint8_t local_178[96];
    uint8_t local_118[32];
    uint8_t local_f8[16];

    v1 = *(uint128_t *)a1;
    v2 = v_fdiv32x4(v_fmuladd32x4(v_fround_rdn32x4(v_fmul32x4(v1, u128(0x42c8000042c80000, 0x42c8000042c80000))), u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), (uint128_t)*(uint64_u *)&g_149ed84a0) ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)*(uint64_u *)&g_149ed84b0);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v2) >= 0.0f) || !(as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)) >= 0.0f)), 0)) {
        return 0x4cbebc20;
    }
    v3 = v_ftosi_rtz32x4(v2);
    v4 = *(uint64_u *)&g_149ed84a8;
    v5 = v3 | (v_ftosi_rtz32x4(v_fsub32x4(v2, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v3, 31));
    v6 = v_fcmp_ugt32x4(0, v_fadd32x4(v2, u128(0xbf800000bf800000, 0xbf800000bf800000))) | v_add32x4(v5, u128(0xffffffffffffffff, 0xffffffffffffffff));
    v7 = (uint32_t)v6 == -1;
    v8 = (uint32_t)(v6 >> 32) == -1;
    v9 = v_sub32x4(v5, u128(0xffffffffffffffff, 0xffffffffffffffff)) | v_fcmp_uge32x4(v_fadd32x4(v2, u128(0x3f8000003f800000, 0x3f8000003f800000)), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v4) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
    if (__builtin_expect(!!((v8 | v7) != 0), 0)) {
        *(uint32_u *)&local_178[84] = 0xffffffff;
        if ((uint32_t)(v6 >> 32) == -1) {
            *(uint32_u *)&local_178[80] = 0xffffffff;
            v10 = 0xffffffff;
            v11 = (uint32_t)v9 == -1;
            goto L_b7;
        }
    } else {
        v12 = (uint32_t)v4 * (uint32_t)(v6 >> 32) + (uint32_t)v6;
        *(uint32_u *)&local_178[84] = (~v_sext32to64x2(~(uint64_t)v_eq32x4((uint128_t)v4, v_umin32x4((uint128_t)v4, v6))) & u128(0x8000000000000000, 0x8000000000000000)) == 0 ? v12 : 0xffffffff;
        r11 = v12;
    }
    v13 = (uint32_t)v4 * (uint32_t)(v6 >> 32);
    v14 = (uint32_t)(v4 >> 32) <= (uint32_t)(v6 >> 32);
    v15 = (uint32_t)v9 == -1;
    v11 = v15;
    *(uint32_u *)&local_178[80] = (uint32_t)v4 <= (uint32_t)v5 ? 0xffffffff : (v14 ? 0xffffffff : v13 + (uint32_t)v5);
    if (v8 || v15) {
        v10 = 0xffffffff;
    } else {
        v10 = (uint32_t)v4 <= (uint32_t)v9 ? 0xffffffff : (v14 ? 0xffffffff : v13 + (uint32_t)v9);
        v11 = 0;
    }
L_b7:
    *(uint32_u *)&local_178[76] = v10;
    if (v7) {
        v16 = 0xffffffff;
    } else {
        v16 = (uint32_t)v4 <= (uint32_t)v6 ? 0xffffffff : ((uint32_t)(v4 >> 32) <= (uint32_t)(v5 >> 32) ? 0xffffffff : (uint32_t)v4 * (uint32_t)(v5 >> 32) + (uint32_t)v6);
    }
    *(uint32_u *)&local_178[88] = v16;
    if (v11 != 0) {
        v17 = 0xffffffff;
    } else {
        v17 = (uint32_t)v4 <= (uint32_t)v9 ? 0xffffffff : ((uint32_t)(v4 >> 32) <= (uint32_t)(v5 >> 32) ? 0xffffffff : (uint32_t)v4 * (uint32_t)(v5 >> 32) + (uint32_t)v9);
    }
    *(uint32_u *)&local_178[72] = v17;
    if (!v7) {
        if (__builtin_expect(!!((uint32_t)(v9 >> 32) != -1), 1)) {
            v18 = (uint32_t)v4 * (uint32_t)(v9 >> 32);
            *(uint32_u *)&local_178[92] = (uint32_t)v4 <= (uint32_t)v6 ? 0xffffffff : ((uint32_t)(v4 >> 32) <= (uint32_t)(v9 >> 32) ? 0xffffffff : v18 + (uint32_t)v6);
            v19 = v18;
            goto L_b14;
        }
    }
    *(uint32_u *)&local_178[92] = 0xffffffff;
    if ((uint32_t)(v9 >> 32) == -1) {
        *(uint32_u *)&local_178[64] = 0xffffffff;
        v20 = 0xffffffff;
        goto L_b16;
    }
    v19 = (uint32_t)v4 * (uint32_t)(v9 >> 32);
L_b14:
    *(uint32_u *)&local_178[64] = (uint32_t)v4 <= (uint32_t)v5 ? 0xffffffff : ((uint32_t)(v4 >> 32) <= (uint32_t)(v9 >> 32) ? 0xffffffff : v19 + (uint32_t)v5);
    if (__builtin_expect(!!((((uint32_t)(v9 >> 32) == -1) | v11) != 0), 0)) {
        v20 = 0xffffffff;
    } else {
        v21 = v_umin32x4((uint128_t)v4, v9);
        v22 = v_eq32x4(v21, v21);
        v20 = (~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v4, v21) ^ (uint64_t)v22) & v22 & u128(0x8000000000000000, 0x8000000000000000)) == 0 ? (uint32_t)v4 * (uint32_t)(v9 >> 32) + (uint32_t)v9 : 0xffffffff;
    }
L_b16:
    *(uint32_u *)&local_178[68] = v20;
    v23 = 0;
    do {
        v24 = *(uint32_u *)(local_178 + (v23 << 2) + 64);
        v25 = (struct s_145113ad0_32 *)sub_144e7a630(v24);
        if (v25 == NULL || v25->f0x20_64 == 0) goto continue_b19;
        v26 = *(uint32_u *)&g_149ed84a8;
        v27 = *(uint32_u *)&g_149ed84ac * v26 - 1;
        v28 = v27 < v24 ? v27 : v24;
        v29 = v_fmuladd32x4(v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v_umin32x4(v_shuffle32x4((uint128_t)v27, (uint128_t)v27, 0, 0, 0, 0), insert128((uint128_t)(v28 % v26), v28 / v26, 32, 32))) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)))), (uint128_t)*(uint64_u *)&g_149ed84b0, (uint128_t)*(uint64_u *)&g_149ed84a0);
        v30 = v_fsub32x4(v_shuffle32x4(v29, v29, 0, 1, 4, 4), v_shuffle32x4(v1, v1, 0, 1, 4, 4));
        v31 = v_fmul32x4(v30, v30);
        if (!(1296.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))))) goto continue_b19;
        sub_140259d00(local_118);
        v32 = a1->f0x4_f32;
        v33 = *(float_u *)&local_118[4];
        v34 = a1->f0x0_f32;
        if (__builtin_expect(!!(!(v32 >= v33)), 0)) {
            v35 = 0xffffffff;
        } else {
            v36 = *(float_u *)&local_118[20];
            if (!(f32_fma(v36, (float)(int64_t)(uint64_t)*(uint32_u *)&local_118[12], v33) > v32)) {
                v35 = 0xffffffff;
            } else {
                v35 = f32_to_i64_trunc(f32_fma(f32_round_floor(v32 * 100.0f), 0.01f, -v33) / v36);
            }
        }
        v37 = *(float_u *)local_118;
        v38 = *(uint32_u *)&local_118[8];
        *(ptr_u *)&local_118[24] = a1;
        if (!(v34 >= v37)) {
            v39 = *(uint32_u *)&local_118[16];
            v40 = 0xffffffff;
        } else {
            v41 = *(float_u *)&local_118[16];
            if (!(f32_fma(v41, (float)(int64_t)(uint64_t)v38, v37) > v34)) {
                v39 = as_u32(v41);
                v40 = 0xffffffff;
            } else {
                v39 = as_u32(v41);
                v40 = f32_to_i64_trunc(f32_fma(f32_round_floor(v34 * 100.0f), 0.01f, -v37) / v41);
            }
        }
        v42 = *(uint32_u *)&local_118[12];
        *(uint32_u *)&local_178[48] = v39;
        *(float_u *)&local_178[52] = v37;
        *(float_u *)&local_178[56] = v33;
        v43 = v38 <= v40 ? 0xffffffff : (v42 <= v35 ? 0xffffffff : v38 * v35 + v40);
        v44 = v42 * v38 - 1;
        v45 = v44 < v43 ? v44 : v43;
        if (__builtin_expect(!!(v43 == -1), 0)) {
            v46 = 100;
            do {
                v46 = v46 - 1;
            } while (v46 != 0);
            return 0x4cbebc20;
        }
        *(uint32_u *)&local_178[44] = *(uint32_u *)&local_118[20];
        v47 = v45 % v38;
        *(uint32_u *)&local_178[60] = v45 / v38;
        v48 = 0;
        v49 = 0;
        v50 = 100;
        do {
            sub_145114420((uint32_t)v48, v49, ((struct s_140005030_32 *)(local_f8)));
            v51 = *(uint32_u *)local_f8 + v47;
            if ((int32_t)v51 < 0) goto continue_b60;
            v52 = (uint32_t)(*(uint128_t *)local_f8 >> 32) + *(uint32_u *)&local_178[60];
            v53 = (int32_t)v52 > -1;
            v54 = (int32_t)v52 < (int32_t)v42;
            if ((int32_t)v51 >= (int32_t)v38) {
                v55 = 0;
            } else {
                v55 = v53 & v54;
            }
            if (v55 == 0) goto continue_b60;
            if (v38 <= v51) {
                v56 = 0;
            } else {
                v56 = v42 > v52;
            }
            if (v56 == 0) {
                v57 = 0xffffffff;
            } else {
                v57 = v52 * v38 + v51;
            }
            v58 = v44 < v57 ? v44 : v57;
            v59 = v58 / v38;
            v60 = v58 % v38;
            v61 = v44 < v59 ? v44 : v59;
            if (v44 < v60) {
                v62 = v44;
            } else {
                v62 = v60;
            }
            v63 = *(float_u *)&g_149ed84a4;
            v64 = f32_fma(*(float_u *)&local_178[44], 0.5f + (float)v61, *(float_u *)&local_178[56]);
            if (!(v64 >= v63)) {
                v65 = 0xffffffff;
            } else {
                v66 = *(float_u *)&g_149ed84b4;
                if (!(f32_fma(v66, (float)(int64_t)(uint64_t)*(uint32_u *)&g_149ed84ac, v63) > v64)) {
                    v65 = 0xffffffff;
                } else {
                    v65 = f32_to_i64_trunc(f32_fma(f32_round_floor(100.0f * v64), 0.01f, -v63) / v66);
                }
            }
            v67 = *(float_u *)&g_149ed84b0;
            v68 = *(uint32_u *)&g_149ed84a8;
            v69 = f32_fma(*(float_u *)&local_178[48], 0.5f + (float)v62, *(float_u *)&local_178[52]);
            v70 = *(float_u *)&g_149ed84a0;
            if (!(v69 >= v70)) {
                v71 = 0xffffffff;
            } else if (!(f32_fma(v67, (float)(int64_t)(uint64_t)v68, v70) > v69)) {
                v71 = 0xffffffff;
            } else {
                v71 = f32_to_i64_trunc(f32_fma(f32_round_floor(100.0f * v69), 0.01f, -v70) / v67);
            }
            v72 = *(uint32_u *)&g_149ed84ac;
            if (v68 <= v71) {
                v73 = 0;
            } else {
                v73 = v72 > v65;
            }
            if (v73 == 0) {
                v74 = 0xffffffff;
            } else {
                v74 = v71 + v65 * v68;
            }
            v75 = *(float_u *)&g_149ed84b4;
            v76 = v72 * v68 - 1;
            if (v76 < (uint32_t)v74) {
                v77 = v76;
            } else {
                v77 = v74;
            }
            v78 = v75 * 0.125f;
            v79 = v77 / v68;
            v80 = v77 % v68;
            v81 = v76 < v80 ? v76 : v80;
            v82 = f32_fma(v75, (float)(int64_t)(uint64_t)(v76 < v79 ? v76 : v79), v63);
            if (!(v64 >= v82) || !(v82 + v75 > v64)) {
                v83 = 0xffffffff;
            } else {
                v83 = f32_to_i64_trunc(f32_fma(f32_round_floor(100.0f * v64), 0.01f, -v82) / v78);
            }
            v84 = 0.125f * v67;
            v85 = f32_fma(v67, (float)v81, v70);
            if (!(v69 >= v85)) {
                v86 = 0xffffffff;
            } else if (!(v85 + v67 > v69)) {
                v86 = 0xffffffff;
            } else {
                v86 = f32_to_i64_trunc(f32_fma(f32_round_floor(100.0f * v69), 0.01f, -v85) / v84);
            }
            if ((uint32_t)v86 > 7) {
                v87 = 0;
            } else {
                v87 = (uint32_t)v83 < 8;
            }
            if (v87 == 0) {
                v88 = 0xffffffff;
            } else {
                v88 = v86 + (v83 << 3);
            }
            if ((uint8_t)sub_144e7a250(((struct s_1400095e0_35 *)(sub_144e7a630(v74))), v88) != 0) {
                v89 = v88 < 63 ? v88 : 63;
                v90 = (uint128_t)as_u32(f32_fma(v78, (float)(int32_t)(v89 >> 3), f32_fma(0.0625f, v75, v82)));
                v91 = f32_fma(v84, (float)(int32_t)(v89 & 7), f32_fma(0.0625f, v67, v85));
                v92 = sub_144e7a380(v91, v90);
                v93 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v91), v90, 0, 4, 2, 3), v92, 0, 1, 4, 3), (uint128_t)as_u32(v91), 0, 1, 2, 4), *(uint128_u *)*(uint64_u *)&local_118[24]);
                v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                v96 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)));
                v97 = as_f32(rsqrtss(as_u32(v96)));
                return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v96), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v97 * v97 * v96, -0.5f, 0.5f), v97, v97) * v96), 0, 32);
            }
        continue_b60:
            v98 = v49 + 1;
            v99 = (uint32_t)v48 == 0 ? 1 : (uint32_t)(v48 << 3);
            v48 = (uint32_t)v48 + 1 - (v98 < v99);
            v49 = v98 >= v99 ? 0 : v98;
            v50 = v50 - 1;
        } while (v50 != 0);
        return 0x4cbebc20;
    continue_b19:
        v23 = v23 + 1;
    } while (v23 != 8);
    return 0x4cbebc20;
}

void sub_145114420(uint64_t a1, uint32_t a2, struct s_145114420_2 *a3)
{
    uint64_t r11;
    uint32_t v1, v2, v3, v4, v5;
    uint64_t v6;

    if (__builtin_expect(!!((uint32_t)a1 == 0), 0)) {
        *(uint128_t *)a3 = 0;
        return;
    }
    v1 = (uint32_t)(a1 << 1) & 0x3ffffffe;
    v2 = a2 / v1;
    v3 = a2 % v1;
    if (v2 > 3) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = *(int32_u *)(g_14674fb68 + ((uint64_t)v2 << 2)) + (uint64_t)g_14674fb68;
        switch ((uint64_t)v2) {
        case 0:
            v4 = v3 - (uint32_t)a1;
            v5 = a1;
            break;
        case 1:
            v4 = a1;
            v5 = (uint32_t)a1 - v3;
            break;
        case 2:
            v4 = (uint32_t)a1 - v3;
            v5 = -(uint32_t)a1;
            break;
        case 3:
            v4 = -(uint32_t)a1;
            v5 = v3 - (uint32_t)a1;
            break;
        default:
            __indirect_jump(__undef64(),   v6,   a1,   v3,   a3,   g_14674fb68,   0,   r11);
        }
    }
    a3->f0x0_32 = v4;
    a3->f0x4_32 = v5;
    return;
}

int8_t sub_1451144a0(struct s_1451144a0_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4, v5;
    void *v6;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = v1 < 2 ? v1 : 2;
        if (a1->f0x38_8 != 0) {
            return 1;
        }
        v4 = v3 - 1;
        v5 = 0;
        v6 = ((char *)((void *)a1)) + 104;
        for (;;) {
            if (v4 == v5) {
                v5 = v3;
                break;
            }
            v5 = v5 + 1;
            if (*(uint8_t *)v6 != 1) {
                v6 = ((char *)(v6)) + 48;
            } else {
                break;
            }
        }
        v2 = v5 < v3;
    }
    return v2;
}

int32_t class_1465263e0::vf3(uint32_t a2, uint64_t a3)
{
    uint64_t rsi;
    uint8_t v1, v3, v8, v11, v13;
    struct s_1451144f0_32 *v2;
    uint32_t v4;
    uint64_t v5, v7, v10;
    void *v6;
    bool v9, v12, v14;
    uint64_t local_30;

    v1 = 1;
    if (this->f0x28_32 == a2) {
        v2 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 32));
        v3 = a3;
        v4 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        v5 = 0xffffffffffffffff;
        v6 = ((char *)((void *)this)) + 0x6f38;
        for (;;) {
            if (v5 == 62) {
                return 0;
            }
            v5 = v5 + 1;
            if (*(uint32_u *)v6 != a2) {
                v6 = ((char *)(v6)) + 0x6f10;
            } else {
                break;
            }
        }
        v2 = ((struct s_14025b660_32 *)(((char *)(v6)) - 8));
        v3 = a3;
        v4 = (rsi & 0xffffffffffffff00) | (uint8_t)(v5 < 63);
    }
    sub_14516b880(&local_30);
    ((void (*)(FD_ANYARGS))sub_14025b880)(*(uint64_u *)local_30, v2,   &v7);
    v8 = atomic_cas8((uint64_t)&v2->f0xcd_8, 2, 4);
    v9 = v8 == 2;
    v10 = v9 ? (v7 & 0xffffffffffffff00) | 2 : (v7 & 0xffffffffffffff00) | v8;
    if (!v9) {
        v11 = atomic_cas8((uint64_t)&v2->f0xcd_8, 3, 4);
        v12 = v11 == 3;
        v10 = v12 ? (v10 & 0xffffffffffffff00) | 3 : (v10 & 0xffffffffffffff00) | v11;
        if (!v12) {
            v13 = atomic_cas8((uint64_t)&v2->f0xcd_8, 5, 4);
            v14 = v13 == 5;
            v1 = v14;
            v10 = v14 ? (v10 & 0xffffffffffffff00) | 5 : (v10 & 0xffffffffffffff00) | v13;
        }
    }
    if (v1 != 0 && (uint8_t)v10 != 3) {
        if (v3 != 0) {
            v2->f0x18_32 = 18;
        }
        v2->f0x8_32 = 0;
        v2->f0xcd_8 = 0;
        v2->f0xce_8 = 0;
        v2->f0xb8_64 = 0x1ffff0001ffff;
    }
    sub_14516b870();
    return v4;
}

int32_t class_146526470::vf3(uint32_t a2, uint64_t a3)
{
    uint64_t rsi;
    uint8_t v1, v3, v8, v11, v13;
    struct s_1451145f0_32 *v2;
    uint32_t v4;
    uint64_t v5, v7, v10;
    void *v6;
    bool v9, v12, v14;
    uint64_t local_30;

    v1 = 1;
    if (this->f0x28_32 == a2) {
        v2 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 32));
        v3 = a3;
        v4 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        v5 = 0xffffffffffffffff;
        v6 = ((char *)((void *)this)) + 1640;
        for (;;) {
            if (v5 == 62) {
                return 0;
            }
            v5 = v5 + 1;
            if (*(uint32_u *)v6 != a2) {
                v6 = ((char *)(v6)) + 1600;
            } else {
                break;
            }
        }
        v2 = ((struct s_14025b660_32 *)(((char *)(v6)) - 8));
        v3 = a3;
        v4 = (rsi & 0xffffffffffffff00) | (uint8_t)(v5 < 63);
    }
    sub_14516b880(&local_30);
    ((void (*)(FD_ANYARGS))sub_14025b880)(*(uint64_u *)local_30, v2,   &v7);
    v8 = atomic_cas8((uint64_t)&v2->f0xcd_8, 2, 4);
    v9 = v8 == 2;
    v10 = v9 ? (v7 & 0xffffffffffffff00) | 2 : (v7 & 0xffffffffffffff00) | v8;
    if (!v9) {
        v11 = atomic_cas8((uint64_t)&v2->f0xcd_8, 3, 4);
        v12 = v11 == 3;
        v10 = v12 ? (v10 & 0xffffffffffffff00) | 3 : (v10 & 0xffffffffffffff00) | v11;
        if (!v12) {
            v13 = atomic_cas8((uint64_t)&v2->f0xcd_8, 5, 4);
            v14 = v13 == 5;
            v1 = v14;
            v10 = v14 ? (v10 & 0xffffffffffffff00) | 5 : (v10 & 0xffffffffffffff00) | v13;
        }
    }
    if (v1 != 0 && (uint8_t)v10 != 3) {
        if (v3 != 0) {
            v2->f0x18_32 = 18;
        }
        v2->f0x8_32 = 0;
        v2->f0xcd_8 = 0;
        v2->f0xce_8 = 0;
        v2->f0xb8_64 = 0x1ffff0001ffff;
    }
    sub_14516b870();
    return v4;
}

int8_t sub_1451146f0(struct s_1451146f0_0 *a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v9, v14, v16, v25, v26, v29, v35, v41, v51, v61, v62, v71, v77, v78, v79, v80, v87, v91,
        v92, v96, v106, v129, v147, v158, v166, v167, v168, v174, v175, v179, v180, v181, v187, v188;
    uint64_t v2, v3, v6, v7, v10, v13, v22, v23, v27, v30, v31, v32, v33, v34, v37, v42, v43, v45, v46,
        v47, v48, v50, v54, v56, v68, v76, v82, v83, v85, v93, v94, v95, v98, v100, v101, v102, v104,
        v108, v111, v130, v131, v133, v146, v148, v149, v161, v162, v170, v171, v183, v184;
    struct s_145115970_0 *v4;
    uint128_t v5, v20, v21, v24, v38, v39, v40, v64, v65, v66, v70, v75, v86, v112, v113, v118, v120,
        v121, v125, v126, v137, v139, v140, v142, v153, v155, v157, v172, v176, v185, v189;
    int8_t v8, v19, v55, v145, v150, v151, v163, v169, v182;
    float v11, v67, v74, v97, v103, v105, v127, v143, v144, v152, v154, v156;
    uint16_t v12, v18;
    struct s_1451146f0_33 *v15, *v57, *v60;
    struct s_1451146f0_32 *v17;
    uint32_t v28, v49, v58;
    struct s_1451146f0_36 *v36;
    void *v44, *v72, *v73, *v81, *v84, *v89, *v90, *v99, *v159, *v160, *v164, *v165, *v173, *v177, *v178,
        *v186;
    struct s_1451146f0_34 *v52;
    struct s_144f578f0_0 *v53;
    bool v59, v128;
    struct s_1451146f0_35 *v63;
    struct s_1451083a0_0 *v69;
    struct s_14025a350_1 *v88;
    v256_t v107, v109, v110, v114, v115, v116, v117, v119, v122, v123, v124, v132, v134, v135, v136, v138,
        v141;
    uint8_t local_228[48];
    uint128_t local_1f8;
    uint8_t local_1e8[16];
    uint32_t local_1a4;
    uint64_t local_1a0;
    uint8_t local_198[16];
    uint32_t local_188;
    uint8_t local_174[44];
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint8_t local_134[20];
    uint8_t local_11c[20];
    uint8_t local_108[24];
    uint8_t local_ea[2];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a1->f0x5c4_32;
    v2 = a2;
    if (v1 != 0) {
        v3 = (uint64_t)a1 + (uint64_t)v1 * 80 + 1488;
        v4 = ((struct s_14000b810_32 *)(((char *)((void *)a1)) + 1488));
        do {
            sub_145115970(v4);
            sub_1451159a0(((char *)((void *)v4)) + 16);
            v4 = ((struct s_14000b810_32 *)(((char *)((void *)v4)) + 80));
        } while ((uint64_t)v4 != v3);
    }
    a1->f0x5c4_32 = 0;
    sub_145115ad0(a1, v2);
    v5 = sub_145110650(a1);
    *(uint32_u *)local_174 = 0;
    *(uint128_t *)local_108 = 0;
    v6 = sub_14510f410(a1->f0xbb4_32);
    *(uint8_t *)local_ea = 0;
    v7 = sub_14510f4d0(a1, local_174, ((uint64_t)(local_ea)));
    v8 = *(uint8_t *)local_ea & 1;
    *(uint32_u *)&local_174[20] = v7;
    v9 = (uint32_t)v6 != -1 ? (uint32_t)v6 : (v8 != 0 ? (uint32_t)v7 : 0xffffffff);
    v10 = sub_14510f870();
    v11 = 1.0f - *(float_u *)local_174;
    sub_145110740(a1->f0xaf4_32, ((struct s_1401decb0_0 *)(local_11c)));
    v12 = *(uint16_u *)&local_11c[2];
    v13 = sub_144d9d7a0(*(uint16_u *)local_11c, v12);
    *(uint32_u *)&local_134[12] = v10;
    if ((uint8_t)v13 == 0) {
        v14 = *(uint32_u *)local_11c;
        v15 = NULL;
    } else {
        sub_144d9d8a0(v12, local_1e8);
        v16 = *(uint32_u *)local_11c;
        if (*(uint32_u *)local_1e8 == 0) {
            v14 = v16;
            v15 = NULL;
        } else {
            v17 = (struct s_1451146f0_32 *)sub_144f57870(v16);
            if (v17 == NULL) {
                v14 = v16;
                v15 = NULL;
            } else {
                v14 = v16;
                v15 = (struct s_1451146f0_33 *)v17->f0xc8_64;
            }
        }
    }
    v18 = v14 >> 16;
    local_144 = 0xffffffff;
    local_140 = 0xffffffff;
    sub_14025a0e0(v14, &local_144, &local_140);
    v19 = a1->f0x320_8 & 1;
    *(uint32_u *)&local_134[4] = v14;
    if (v19 != 0) {
        v20 = a1->f0x2b0_32;
    } else {
        *(uint128_t *)local_1e8 = *(uint128_t *)(((char *)((void *)a1)) + 1984);
        ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_1e8,   &v21);
        v20 = insert128(v21, as_u32(f32_sqrt(as_f32((uint32_t)v21))), 0, 32);
    }
    sub_144d9d8a0(v18, &local_1a4);
    v22 = sub_145115570(v15, local_1a4);
    *(uint32_u *)&local_11c[16] = a2;
    if (__builtin_expect(!!((uint8_t)v22 == 0), 0)) {
        if ((uint8_t)sub_1450c5b80(0, 0) == 0) {
            v23 = (uint64_t)&local_1f8;
            v24 = 0;
            v25 = *(uint32_u *)&local_134[12];
            v26 = v9;
        } else {
            ((void (*)(FD_ANYARGS))__chkstk)(0, 0);
            v27 = *(uint64_u *)&local_108[8];
            v28 = *(uint32_u *)&local_134[12];
            if (v27 == 0) {
                *(ptr_u *)&local_108[8] = local_228;
                v27 = (uint64_t)local_228;
            }
            v29 = *(uint32_u *)&local_108[4];
            *(uint32_u *)local_108 = 1;
            v30 = v27 + (uint64_t)v29 * 40;
            *(uint32_u *)&local_108[4] = v29 + 1;
            v31 = v30 + 32;
            v32 = v30 + 36;
            *(uint64_u *)v30 = 0;
            v33 = v30 + 8;
            *(uint64_u *)v33 = 0xfffcffffffffffff;
            v34 = v30 + 16;
            *(uint128_u *)v34 = 0;
            *(uint64_u *)v31 = 0xffffffffffffffff;
            *(uint32_u *)v34 = 0x3f800000;
            v35 = *(uint32_u *)&g_14aab8510;
            *(uint32_u *)(v30 + 12) = v35;
            v36 = ((struct s_140221a80_32 *)(*(ptr_u *)&g_14aab84f8));
            if (__builtin_expect(!!(v36 == NULL), 0)) {
                v37 = 0;
            } else {
                v37 = v36->f0xc8_64;
            }
            *(uint64_u *)v30 = v37;
            *(uint32_u *)v33 = *(uint32_u *)&g_14aab8594;
            sub_14025a0e0(v35, ((void *)(v31)), ((void *)(v32)));
            if ((int32_t)(*(uint32_u *)v31 & *(uint32_u *)v32) < 0 || *(uint64_u *)&g_149e52bc0 == 0) {
                v38 = *(uint32_u *)(v30 + 28);
            } else {
                ((uint128_t (*)(FD_ANYARGS))sub_14025a430)(a1, 0,   &v39);
                v38 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e52ba0)), v39);
                *(uint32_u *)(v30 + 28) = v38;
            }
            if (v28 > -1) {
                v24 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v38)), 0, 32);
            } else {
                v24 = 0;
            }
            *(uint32_u *)&local_134[4] = *(uint32_u *)local_11c;
            v23 = (uint64_t)local_228;
            v25 = v28;
            v26 = v9;
        }
    } else {
        v40 = insert128(0x3f800000, as_u32(1.0f - a1->f0xb40_f32), 0, 32);
        v41 = (uint32_t)sub_1451155a0(a1);
        sub_14025a1b0(a1, v15, *(uint32_u *)&local_134[4], v40, v41, 1);
        if (__builtin_expect(!!((int32_t)local_140 > -1 || (int32_t)local_144 >= 0), 1)) {
            v42 = v15->f0x20_64;
            *(uint32_u *)&local_174[36] = v9;
            *(uint64_u *)&local_174[4] = v42;
            if (__builtin_expect(!!(v42 == 0), 0)) {
                v23 = (uint64_t)&local_1f8;
            } else {
                v43 = sub_1451155a0(a1);
                v44 = (void *)v15->f0x118_64;
                v45 = (uint32_t)v43;
                *(uint64_u *)&local_11c[4] = v45;
                v46 = v45 * 80;
                *(uint64_u *)&local_174[12] = v46;
                v47 = *(int32_u *)(((char *)(v44)) + v46 + 44);
                *(uint64_u *)&local_174[28] = v47;
                v48 = (v47 * 40 + 15) & 0xfffffffffffffff0;
                __chkstk();
                v23 = (uint64_t)&local_1f8 - v48;
                if (*(uint64_u *)&local_108[8] == 0) {
                    *(uint64_u *)&local_108[8] = v23;
                }
                v49 = *(uint64_u *)&local_174[28];
                *(uint32_u *)local_108 = v49;
                if (__builtin_expect(!!(v49 >= 1), 1)) {
                    v50 = 0;
                    do {
                        v51 = *(uint32_u *)(*(uint64_u *)(v15->f0x118_64 + *(uint64_u *)&local_174[12] + 48) + (v50 << 2));
                        v52 = ((struct s_1401a2ec0_34 *)(*(ptr_u *)&local_174[4]));
                        local_13c = 0;
                        local_138 = 0xffffffff;
                        *(uint32_u *)local_134 = 0xffffffff;
                        v53 = (struct s_144f578f0_0 *)v52->f0xe0_64;
                        v54 = v23 - 16;
                        *(ptr_u *)v54 = &local_13c;
                        sub_144f578f0(v53, v51, &local_138, local_134, __unset(stack_28));
                        v55 = local_13c;
                        if ((v55 & 4) != 0) goto continue_b28;
                        if (__builtin_expect(!!((v55 & 2) != 0), 0)) {
                            *(uint64_u *)local_1e8 = 0;
                            local_188 = 0xffffffff;
                            v56 = *(uint64_u *)&local_11c[4];
                            *(uint64_u *)(v23 - 8) = 0;
                            *(ptr_u *)v54 = &local_188;
                            sub_140253970(v15, v56, v51, local_1e8, __unset(stack_28), __unset(stack_30));
                            v57 = ((struct s_1401decb0_36 *)(*(ptr_u *)local_1e8));
                            v58 = local_188;
                            v59 = ((v57 != NULL) & (v58 > -1)) == 0;
                            v60 = v59 ? NULL : v57;
                            v61 = v59 ? -1 : v58;
                        } else {
                            v62 = local_138;
                            if (v62 != *(uint32_u *)&local_11c[4]) {
                                v61 = v62;
                            } else {
                                v61 = *(uint32_u *)local_134;
                            }
                            v60 = v15;
                        }
                        if ((uint8_t)sub_145115570(v60, v61) == 0) goto continue_b28;
                        local_1a0 = 0;
                        *(uint64_u *)local_198 = 0;
                        *(ptr_u *)&local_108[16] = v60;
                        sub_1402538c0(v60, v61, &local_1a0, local_198);
                        if (local_1a0 != 0) {
                            v63 = ((struct s_1451146f0_35 *)(*(ptr_u *)local_198));
                            if (v63 != NULL) {
                                if (v63->f0x10_8 != 6) {
                                    sub_1451a26e0(v15, local_1e8, *(uint64_u *)&local_11c[4], v51);
                                    local_1f8 = *(uint128_t *)(((char *)((void *)a1)) + 1984);
                                    sub_145115600(local_1e8, &local_188, &local_1f8);
                                    v64 = v63->f0x100_32;
                                    v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
                                    v66 = rcpps(v65);
                                    v67 = f32_fma(as_f32((uint32_t)v_fmuladd32x4(v_fmuladd32x4(v66, v65, u128(0xbf800000bf800000, 0xbf800000bf800000)), v66, v_fneg32x4(v66))), as_f32(local_188), 1.0f);
                                    if (v67 > 0.0f) {
                                        v68 = ((uint64_t)(sub_145064d90(((struct s_1407c0290_34 *)(v15->f0x188_64)))));
                                        v69 = (struct s_1451083a0_0 *)sub_1407603d0((uint32_t)v68, *(uint64_u *)&local_11c[4], v51);
                                        if (__builtin_expect(!!(v69 != NULL), 0)) {
                                            v70 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e52970)), sub_1451083a0(v69, a1->f0xb00_64, ((struct s_140256780_32 *)(a1->f0xb08_64)), 0));
                                            v71 = *(uint32_u *)&local_108[4];
                                            v72 = *(ptr_u *)&local_108[8];
                                            v73 = ((char *)(v72)) + (uint64_t)v71 * 40;
                                            *(uint32_u *)&local_108[4] = v71 + 1;
                                            if (v72 != NULL) {
                                                *(uint64_u *)v73 = 0;
                                                *(uint64_u *)(((char *)(v73)) + 8) = 0xfffcffffffffffff;
                                                *(uint128_u *)(((char *)(v73)) + 16) = 0;
                                                *(uint64_u *)(((char *)(v73)) + 32) = 0xffffffffffffffff;
                                            }
                                            v74 = v67 * as_f32((uint32_t)v70);
                                            *(float_u *)(((char *)(v73)) + 20) = v74;
                                            v75 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e529a8)), v20);
                                            v76 = *(uint64_u *)&local_108[16];
                                            *(uint32_u *)(((char *)(v73)) + 24) = v75;
                                            *(float_u *)(((char *)(v73)) + 16) = v74 * as_f32((uint32_t)v75);
                                            *(uint32_u *)(((char *)(v73)) + 8) = v61;
                                            *(uint64_u *)v73 = v76;
                                        }
                                    }
                                }
                            }
                        }
                    continue_b28:
                        v50 = v50 + 1;
                    } while (*(uint64_u *)&local_174[28] != v50);
                }
            }
            v77 = *(uint32_u *)&local_108[4];
            v25 = *(uint32_u *)&local_134[12];
            if (__builtin_expect(!!(v77 != 0), 1)) {
                qsort(((void *)(*(uint64_u *)&local_108[8])), v77, 40, sub_144849d30);
                v78 = *(uint32_u *)&local_108[4];
                v2 = *(uint32_u *)&local_11c[16];
                v26 = *(uint32_u *)&local_174[36];
                if (__builtin_expect(!!(v78 > 3), 0)) {
                    v79 = v78 - (uint32_t)(((uint64_t)v78 * 40 - 120) >> 3) * 0xcccccccd;
                    *(uint32_u *)&local_108[4] = v79;
                    v80 = v79;
                } else {
                    v80 = v78;
                }
                if (__builtin_expect(!!(v80 != 0), 1)) {
                    v81 = *(ptr_u *)&local_108[8];
                    v82 = 36;
                    v83 = 0;
                    do {
                        v84 = ((char *)(v81)) + v82;
                        sub_145051b80(((struct s_1401decb0_0 *)(local_1e8)), ((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v84)) - 36) + 392))), *(uint32_u *)(((char *)(v84)) - 28));
                        *(uint32_u *)(*(uint64_u *)&local_108[8] + v82 - 24) = *(uint32_u *)local_1e8;
                        v85 = *(uint64_u *)&local_108[8] + v82;
                        *(uint32_u *)(v85 - 8) = *(uint32_u *)(v85 - 16);
                        v86 = *(uint32_u *)(v85 - 20);
                        v87 = *(uint32_u *)(v85 - 24);
                        v88 = ((struct s_1401decb0_36 *)(*(ptr_u *)(v85 - 36)));
                        *(uint32_u *)(v23 - 16) = *(uint32_u *)(v85 - 28);
                        *(uint8_t *)(v23 - 8) = 0;
                        sub_14025a1b0(a1, v88, v87, v86, __unset(stack_28), __unset(stack_30));
                        v89 = (void *)(*(uint64_u *)&local_108[8] + v82);
                        sub_14025a0e0(*(uint32_u *)(((char *)(v89)) - 24), ((char *)(v89)) - 4, v89);
                        v81 = *(ptr_u *)&local_108[8];
                        v90 = ((char *)(v81)) + v82;
                        if (*(uint32_u *)(((char *)(v90)) - 4) == -1 && *(uint32_u *)v90 == -1) {
                            *(uint32_u *)(((char *)(v90)) - 8) = 0;
                        }
                        v83 = v83 + 1;
                        v82 = v82 + 40;
                    } while (v83 < *(uint32_u *)&local_108[4]);
                }
                v24 = 0;
            } else {
                v2 = *(uint32_u *)&local_11c[16];
                v24 = 0;
                v26 = *(uint32_u *)&local_174[36];
            }
        } else {
            v23 = (uint64_t)&local_1f8;
            v24 = 0;
            v25 = *(uint32_u *)&local_134[12];
            v26 = v9;
        }
    }
    v91 = *(uint32_u *)&local_134[4];
    *(uint32_u *)(v23 - 16) = v2;
    sub_14025a570(a1, v91, v5, ((struct s_1400095e0_32 *)(local_108)), __unset(stack_28));
    v92 = *(uint32_u *)&local_108[4];
    v93 = (((uint64_t)(v92 + 1) << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v94 = v23 - v93;
    v95 = local_144;
    v96 = local_140;
    *(uint64_u *)&local_11c[4] = v95;
    *(uint64_u *)&local_108[16] = 0;
    if (__builtin_expect(!!(v92 != 0), 1)) {
        if ((int32_t)(*(uint32_u *)&local_11c[4] & v96) > -1) {
            *(uint32_u *)v94 = 0x3f800000;
            *(uint64_u *)&local_108[16] = 1;
            v97 = 1.0f;
            v98 = 1;
        } else {
            *(uint64_u *)&local_108[16] = 0;
            v97 = 0.0f;
            v98 = 0;
        }
        v99 = *(ptr_u *)&local_108[8];
        v100 = v92 + (v92 == 0);
        v101 = (v100 << 1) + (v100 << 3);
        v102 = 0;
        do {
            v103 = *(float_u *)(((char *)(v99)) + (v102 << 2) + 28);
            v104 = *(uint64_u *)&local_108[16];
            v102 = v102 + 10;
            *(float_u *)(v94 + (v104 << 2)) = v103;
            *(uint64_u *)&local_108[16] = v104 + 1;
            v105 = v97 + v103;
            v97 = v105;
        } while (v101 != v102);
        if (__builtin_expect(!!(v105 > 1.0f), 0)) {
            v106 = *(uint64_u *)&local_108[16];
            if (__builtin_expect(!!(v106 == 0), 1)) {
                *(uint64_u *)&local_108[16] = 0;
            } else {
                v107 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
                v108 = ((uint64_t)v106 + 7) & 0xfffffffffffffff8;
                v109 = zext256_64((uint64_t)v106 - 1);
                v110 = xor256(v_shuffle64x4(v109, v109, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v111 = 0;
                v112 = 0;
                v113 = 0;
                do {
                    v114 = v_shuffle64x4(zext256_64(v111), zext256_64(v111), 0, 0, 0, 0);
                    v115 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v114, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v110)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v114, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v110)));
                    v116 = v_shuffle64x4(v115, v115, 0, 2, 1, 3);
                    v117 = xor256(v116, v_eq32x8(v107, v107));
                    v118 = ((uint128_t)v_truncsats32to16x4(extract128_256(v117, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v117));
                    v119 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v118, v118, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=read",   v111,   v94,   trunc128_256(v119),   extract128_256(v119, 128),   &v120,   &v121);
                    v111 = v111 + 8;
                    v122 = concat256_128(v113, v112);
                    v123 = v_fadd32x8(concat256_128(v120, v121), v122);
                    v112 = trunc128_256(v123);
                    v113 = extract128_256(v123, 128);
                } while (v108 != v111);
                v124 = v_select32x8(v_shuffle64x4(v116, v116, 0, 2, 1, 3), v122, v123);
                v125 = v_fadd32x4(v_shuffle32x4(extract128_256(v124, 128), trunc128_256(v124), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v124, 128), trunc128_256(v124), 1, 3, 5, 7));
                v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
                v127 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7)));
                v128 = !(v127 > 0.0f);
                v129 = *(uint64_u *)&local_108[16];
                v130 = v128 ? v129 : 0;
                if (__builtin_expect(!!(v128), 0)) {
                    *(uint64_u *)&local_108[16] = v130;
                } else {
                    v131 = ((uint64_t)v129 + 7) & 0xfffffffffffffff8;
                    v132 = zext256_32(as_u32(1.0f / v127));
                    v133 = 0;
                    do {
                        v134 = v_shuffle64x4(zext256_64(v133), zext256_64(v133), 0, 0, 0, 0);
                        v135 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v134, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v110)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v134, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v110)));
                        v136 = not256(v_shuffle64x4(v135, v135, 0, 2, 1, 3));
                        v137 = ((uint128_t)v_truncsats32to16x4(extract128_256(v136, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v136));
                        v138 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v137, v137, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vmaskmovps mem=read",   v133,   v94,   trunc128_256(v138),   extract128_256(v138, 128),   &v139,   &v140);
                        v141 = v_fmul32x8(concat256_128(v139, v140), v_shuffle32x8(v132, v132, 0, 0, 0, 0, 0, 0, 0, 0));
                        __unknown("unlifted vmaskmovps mem=rw",   v133,   v94,   trunc128_256(v138),   trunc128_256(v141),   extract128_256(v138, 128),   extract128_256(v141, 128));
                        v133 = v133 + 8;
                    } while (v131 != v133);
                }
            }
        }
    } else {
        v98 = 0;
    }
    v142 = insert128(v24, as_u32(as_f32((uint32_t)v24) * as_f32((uint32_t)v5)), 0, 32);
    v143 = v11 * as_f32((uint32_t)v5);
    v144 = as_f32((uint32_t)v5) * *(float_u *)local_174;
    v145 = *(uint8_t *)local_ea;
    *(uint64_u *)&local_198[8] = v94;
    *(uint64_u *)&local_134[4] = 0;
    *(ptr_u *)&local_174[36] = ((char *)((void *)a1)) + 2804;
    *(uint64_u *)&local_174[28] = v25;
    v146 = *(uint32_u *)&local_174[20];
    *(uint64_u *)&local_174[20] = v98;
    *(uint8_t *)&local_ea[1] = v145;
    *(uint64_u *)&local_174[4] = v146;
    v147 = *(uint64_u *)&local_108[16];
    *(uint64_u *)&local_174[12] = v26;
    *(uint64_u *)&local_134[12] = (uint8_t)v98;
    v148 = 0;
    do {
        v149 = *(uint64_u *)&local_11c[4];
        *(uint64_u *)local_1e8 = 0;
        v150 = (v148 == v96) | (v148 == v149);
        if (v150 == 1) {
            v151 = *(uint8_t *)&local_174[20];
            *(uint64_u *)local_1e8 = a1->f0xb08_64;
            if (__builtin_expect(!!(v151 != 0), 0)) {
                v152 = *(float_u *)*(uint64_u *)&local_198[8];
            } else {
                v152 = 1.0f;
            }
            if (a1->f0xb3c_8 != 0) goto L_b47;
            v153 = insert128(0x3f800000, as_u32(v143 * v152), 0, 32);
        } else if (v148 == *(uint64_u *)&local_174[12]) {
            v154 = 1.0f - a1->f0xb60_f32;
            if ((*(uint8_t *)&local_ea[1] & 1) == 0) {
                v153 = insert128(0x3f800000, as_u32(v154), 0, 32);
            } else {
                v155 = sub_144849d60();
                v153 = insert128(v155, as_u32(as_f32((uint32_t)v155) * v154), 0, 32);
            }
        } else if (v148 == *(uint64_u *)&local_174[4]) {
            v156 = v144;
            v157 = sub_144849d60();
            v153 = insert128(v157, as_u32(as_f32((uint32_t)v157) * v156), 0, 32);
        } else {
            if (v148 == *(uint64_u *)&local_174[28]) {
                if ((uint8_t)sub_1451106f0(a1) == 0) {
                    v153 = v142;
                    goto L_b53;
                }
            }
            v158 = *(uint32_u *)&local_108[4];
            if (v158 - 1 >= v147) goto L_b47;
            v159 = *(ptr_u *)&local_108[8];
            v160 = ((char *)(v159)) + 36;
            v161 = 0;
            for (;;) {
                v162 = *(uint32_u *)(((char *)(v160)) - 4);
                if (v148 != v162) {
                    if (v148 != *(uint32_u *)v160) goto continue_145114dc5;
                }
                v163 = *(uint8_t *)&g_14aab857c;
                v153 = insert128(0x3f800000, as_u32(v143 * *(float_u *)(*(uint64_u *)&local_198[8] + ((uint64_t)((uint32_t)*(uint64_u *)&local_134[12] + (uint32_t)v161) << 2))), 0, 32);
                sub_145404970(*(uint32_u *)(((char *)(v159)) + v161 * 40 + 12), &local_188, local_1e8);
                if (v148 != v162 || (v163 & 1) == 0) break;
                goto L_b47;
            continue_145114dc5:
                v161 = v161 + 1;
                if (v158 == v161) goto L_b47;
                v160 = ((char *)(v160)) + 40;
            }
        }
    L_b53:
        if (as_f32((uint32_t)v153) > 0.0f) {
            v164 = ((char *)((void *)a1)) + (v148 << 3);
            v165 = ((char *)(v164)) + 1368;
            v166 = *(uint32_u *)v165;
            v167 = a1->f0xbb8_32;
            v168 = *(uint32_u *)&local_11c[16];
            v169 = (a1->f0x710_32 >> 8) & 1;
            v170 = v94 - 8;
            *(uint8_t *)v170 = v169;
            v171 = v94 - 16;
            *(uint32_u *)v171 = 0x3f800000;
            *(uint32_u *)(v94 - 24) = 0;
            *(uint32_u *)(v94 - 32) = 0x40400000;
            *(uint32_u *)v165 = (uint32_t)sub_14510f3a0(v167, v168, v153, v166, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
            *(uint64_u *)&local_134[4] = 257;
            if (__builtin_expect(!!(v150 != 0), 1)) {
                ((void (*)(FD_ANYARGS))sub_14025a090)(*(uint64_u *)local_1e8, *(uint64_u *)&local_174[36],   &v172);
                v173 = ((char *)(v164)) + 1372;
                v174 = *(uint32_u *)v173;
                v175 = a1->f0xbb8_32;
                *(uint8_t *)v170 = v169;
                *(uint32_u *)v171 = 0x40400000;
                ((int8_t (*)(FD_ANYARGS))sub_14510f360)(v175, v168, v172, v174, __unset(stack_28), __unset(stack_30),   &v176);
                *(uint32_u *)v173 = v176;
            }
            v147 = *(uint64_u *)&local_108[16];
            goto continue_b48;
        }
    L_b47:
        v177 = ((char *)((void *)a1)) + (v148 << 3);
        v178 = ((char *)(v177)) + 1368;
        v179 = *(uint32_u *)v178;
        v180 = a1->f0xbb8_32;
        v181 = *(uint32_u *)&local_11c[16];
        v182 = (a1->f0x710_32 >> 8) & 1;
        v183 = v94 - 8;
        *(uint8_t *)v183 = v182;
        v184 = v94 - 16;
        *(uint32_u *)v184 = 0x40400000;
        ((int8_t (*)(FD_ANYARGS))sub_14510f360)(v180, v181, 0.0, v179, __unset(stack_28), __unset(stack_30),   &v185);
        *(uint32_u *)v178 = v185;
        v186 = ((char *)(v177)) + 1372;
        v187 = *(uint32_u *)v186;
        v188 = a1->f0xbb8_32;
        *(uint8_t *)v183 = v182;
        *(uint32_u *)v184 = 0x40400000;
        ((int8_t (*)(FD_ANYARGS))sub_14510f360)(v188, v181, 0.0, v187, __unset(stack_28), __unset(stack_30),   &v189);
        *(uint32_u *)v186 = v189;
    continue_b48:
        v148 = v148 + 1;
    } while (v148 != 12);
    return (uint8_t)*(uint64_u *)&local_134[4] & 1;
}

int8_t sub_145115570(struct s_145115570_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a1 != NULL && (a1->f0x3fc_8 & 4) != 0) {
        v1 = a1->f0x114_32;
        if (v1 != 0) {
            return (v1 > a2) & (a1->f0x134_32 != 0);
        }
    }
    return 0;
}

int32_t sub_1451155a0(struct s_1451155a0_0 *a1)
{
    uint32_t v1;
    uint32_t local_10;
    uint8_t local_c[4];

    if (__builtin_expect(!!(a1->f0xb00_64 == 0), 0)) {
        v1 = 0;
    } else if ((uint8_t)sub_144d9d7a0(a1->f0xaf4_16, a1->f0xaf6_16) == 0) {
        v1 = 0xffffffff;
    } else {
        sub_145110740(a1->f0xaf4_32, ((struct s_1401decb0_0 *)(local_c)));
        sub_144d9d8a0(*(uint16_u *)&local_c[2], &local_10);
        v1 = local_10;
    }
    return v1;
}

void sub_145115600(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = *(uint128_t *)a1;
    v2 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v1, *(uint128_u *)(((char *)(a1)) + 32)), *(uint128_u *)a3);
    v3 = v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 48), v1);
    v4 = v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 16), v1);
    v5 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_shuffle32x4(v4, v4, 1, 2, 4, 7)));
    v6 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v7 = (uint32_t)v2;
    v8 = v_shuffle32x4(v4, v5, 0, 4, 1, 5);
    v9 = v_shuffle32x4(v8, v6, 0, 4, 1, 5);
    v10 = v_shuffle32x4(v8, v6, 2, 6, 3, 7);
    v11 = v_shuffle32x4(v_shuffle32x4(v4, v5, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v12 = v_fmuladd32x4(v11, v11, v_fmuladd32x4(v9, v9, v_fmul32x4(v10, v10)));
    v13 = rsqrtps(v12);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12);
    v15 = rcpps(v14);
    v16 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), v10))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_fmuladd32x4(v_fmuladd32x4(v15, v14, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), v_fneg32x4(v_fmul32x4((uint128_t)(uint64_t)v14, u128(0x3f0000003f000000, 0x3f0000003f000000)))));
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    *(uint128_t *)a2 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19);
    return;
}

int32_t sub_145115770(uint32_t a1, uint32_t a2, struct s_144ecf790_0 *a3)
{
    uint32_t v1, v3, v5;
    struct s_145115770_32 *v2;
    uint64_t v4;
    uint32_t local_1c;

    v1 = *(uint32_u *)(g_14668247c + ((uint64_t)a1 << 2));
    local_1c = 0;
    v2 = (struct s_145115770_32 *)sub_1451157f0(v1, &local_1c);
    if (v2 == NULL) {
        return 0;
    }
    v3 = local_1c;
    if (v3 != 0) {
        v4 = v3;
        do {
            if (__builtin_expect(!!(v2->f0x7c_8 == 1 && v2->f0x7d_8 == 1 && v2->f0x48_32 == a1 && v2->f0x38_32 == a2), 1)) {
                sub_144ecf790(a3, ((struct s_140799f90_1 *)(((char *)((void *)v2)) + 48)));
                return (__clobbered_rcx & 0xffffffffffffff00) | 1;
            }
            v2 = ((struct s_145115770_32 *)(((char *)((void *)v2)) + 128));
            v4 = v4 - 1;
        } while (v4 != 0);
        v5 = 0;
    } else {
        v5 = 0;
    }
    return v5;
}

void *sub_1451157f0(uint32_t a1, void *a2)
{
    uint32_t v1;
    void *v2;

    *(uint32_u *)a2 = 0;
    if (__builtin_expect(!!(a1 != 1), 0)) {
        if (a1 != 2) {
            if (a1 != 0) {
                return NULL;
            }
            v1 = 12;
            v2 = (void *)&g_14aabf180;
        } else {
            v1 = *(uint32_u *)&g_14aabfd84;
            v2 = (void *)&g_14aabfd90;
        }
    } else {
        v1 = 12;
        v2 = (void *)&g_14aabf780;
    }
    *(uint32_u *)a2 = v1;
    return v2;
}

int8_t sub_145115840(struct s_1451158d0_1 *a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;
    uint32_t local_2c;

    *(uint32_u *)a2 = 0xffffffff;
    local_2c = 0;
    v1 = ((uint64_t)(sub_1451157f0(1, &local_2c)));
    v2 = local_2c;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0xffffffff;
    } else {
        v4 = (void *)(v1 + 126);
        v3 = 0;
        do {
            if (*(uint8_t *)(((char *)(v4)) - 2) != 1) goto continue_b5;
            if (*(uint8_t *)v4 != 0) goto continue_b5;
            if ((uint8_t)sub_1451158d0(((struct s_140799f90_1 *)(((char *)(v4)) - 78)), a1) != 0) {
                *(uint32_u *)a2 = v3;
                return (int32_t)v3 > -1;
            }
        continue_b5:
            v3 = v3 + 1;
            v4 = ((char *)(v4)) + 128;
        } while (v2 != v3);
        v3 = *(uint32_u *)a2;
    }
    return (int32_t)v3 > -1;
}

int8_t sub_1451158d0(struct s_1451158d0_0 *a1, struct s_1451158d0_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_30;

    if (__builtin_expect(!!(a1->f0x8_32 != a2->f0x8_32 || a1->f0x14_32 != a2->f0x14_32 || a1->f0x18_32 != a2->f0x18_32), 1)) {
        return 0;
    }
    v1 = ((char *)((void *)a1)) + 12;
    local_40 = a2->f0xc_64;
    sub_145213ee0(((struct s_140196350_32 *)(&local_40)), ((struct s_140196350_32 *)(&local_30)));
    v2 = local_30;
    sub_145213ee0(((struct s_140196350_32 *)(v1)), ((struct s_140196350_32 *)(&local_38)));
    if (v2 == local_38 && a1->f0x0_64 == a2->f0x0_64 && a1->f0x1c_32 == a2->f0x1c_32 && a1->f0x20_32 == a2->f0x20_32 && a1->f0x28_32 == a2->f0x28_32) {
        if (a1->f0x24_32 == a2->f0x24_32) {
            return 1;
        }
    }
    return 0;
}

void sub_145115970(struct s_145115970_0 *a1)
{
    *(uint128_t *)a1 = 0;
    sub_1451159a0(((char *)((void *)a1)) + 16);
    a1->f0x40_64 = 0;
    return;
}

uint64_t sub_1451159a0(void *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144e3af40)(((char *)(a1)) + 32)));
}

struct s_1451159c0_0 *sub_1451159c0(struct s_1451159c0_0 *a1, struct s_1451159c0_1 *a2)
{
    *(uint128_t *)a1 = *(uint128_t *)a2;
    sub_145115a00(((struct s_14003aff0_32 *)(((char *)((void *)a1)) + 16)), ((struct s_14003aff0_32 *)(((char *)((void *)a2)) + 16)));
    a1->f0x40_64 = a2->f0x40_64;
    return a1;
}

struct s_145115a00_0 *sub_145115a00(struct s_145115a00_0 *a1, struct s_145115a00_1 *a2)
{
    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    a1->f0x20_32 = a2->f0x20_32;
    return a1;
}

void *sub_145115a20(uint64_t a1)
{
    uint32_t v1, v6;
    void *v2, *v7;
    uint64_t v3, v4, v8, v9;
    struct s_145115a20_32 *v5;

    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0(a1, (uint32_t)a1 >> 16) == 0), 1)) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14a9f3eec;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a9f3ef0;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_1401a2420_33 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (v5->f0xe4_32 == (uint32_t)a1) {
                return (void *)v5;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = *(uint32_u *)&g_14a9f3f1c;
    if (v6 == 0) {
        return NULL;
    }
    v7 = *(ptr_u *)&g_14a9f3f20;
    v8 = (uint64_t)v6 << 3;
    v9 = 0;
    do {
        v5 = ((struct s_1401a2420_33 *)(*(ptr_u *)(((char *)(v7)) + v9)));
        if ((*(uint32_u *)(*(uint64_u *)(((char *)((void *)v5)) + 16) + 4) & 0x30) == 16 && v5->f0xe4_32 == (uint32_t)a1) {
            return (void *)v5;
        }
        v9 = v9 + 8;
    } while (v8 != v9);
    return NULL;
}

void sub_145115ad0(struct s_145115ad0_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    void *v1, *v2, *v42, *v86, *v89, *v90, *v91, *v103, *v104, *v108, *v113, *v116, *v158, *v159, *v169;
    int8_t v3;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v93,
        v94, v95, v119, v120, v121, v135, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v151, v153, v157, v170, v172, v173, v174, v175, v176, v178, v179, v180, v181, v182,
        v183, v187, v188, v189, v190, v191, v192, v194;
    uint64_t v5, v6, v17, v34, v37, v38, v41, v45, v84, v88, v92, v101, v105, v107, v109, v110, v111,
        v112, v115, v117, v124, v126, v127, v128, v129, v130, v131, v132, v134, v136, v150, v156, v163,
        v166, v168, v171, v177;
    uint32_t v21, v36, v43, v44, v81, v82, v83, v85, v99, v114, v125, v133, v164, v167, v195;
    float v35, v96, v97, v122, v123;
    uint16_t v39, v40, v137;
    struct s_14025b210_1 *v46;
    uint8_t v47, v48, v49, v152;
    bool v80;
    struct s_145115ad0_32 *v87;
    struct s_144849d90_0 *v98, *v102;
    struct s_144849d90_1 *v100;
    struct s_145116c90_0 *v106;
    struct s_145115ad0_33 *v118;
    struct s_145115ad0_35 *v154;
    struct s_145115ad0_36 *v155;
    v256_t v160, v161, v162, v184, v185, v186, v193, v196, v197;
    struct s_145116cf0_0 *v165;
    uint8_t local_558[108];
    uint8_t local_4ec[100];
    uint8_t local_488[192];
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint8_t local_398[96];
    uint8_t local_338[592];

    sub_14025ac70(((struct s_140001550_33 *)(((char *)((void *)a1)) + 2048)));
    v1 = ((char *)((void *)a1)) + 168;
    v2 = ((char *)((void *)a1)) + 312;
    sub_144ec37c0(local_338);
    *(v256_u *)&local_338[352] = v256(0, 0, 0, 0);
    *(v256_u *)&local_338[304] = v256(0, 0, 0, 0);
    *(v256_u *)&local_338[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_338[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_338[560] = v256(0, 0, 0, 0);
    *(v256_u *)&local_338[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_338[496] = v256(0, 0, 0, 0);
    *(v256_u *)&local_338[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_338[432] = v256(0, 0, 0, 0);
    *(v256_u *)&local_338[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_338[368] = v256(0, 0, 0, 0);
    *(v256_u *)&local_338[320] = v256(0, 0, 0, 0);
    *(v256_u *)&local_338[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_338[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_338[176] = v256(0, 0, 0, 0);
    *(v256_u *)&local_338[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_338[240] = v256(0, 0, 0, 0);
    *(v256_u *)&local_338[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_338[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_338[16] = v256(0, 0, 0, 0);
    v3 = a1->f0xbd8_8;
    *(uint32_u *)&local_558[72] = 0x3f800000;
    if (__builtin_expect(!!(v3 > -1), 0)) {
        *(uint128_t *)&local_4ec[52] = 0;
        v4 = 0;
    } else if (a1->f0xb00_64 == 0) {
        *(uint128_t *)&local_4ec[52] = 0;
        v4 = 0;
    } else {
        v5 = a1->f0xb08_64;
        *(uint128_t *)&local_4ec[52] = 0;
        if (v5 != 0) {
            v6 = sub_144d9d7a0(a1->f0xaf4_16, a1->f0xaf6_16);
            *(uint128_t *)&local_4ec[20] = 0;
            *(uint128_t *)&local_4ec[36] = 0;
            *(v256_u *)&local_488[80] = v256(0, 0, 0, 0);
            *(uint128_t *)&local_558[80] = 0;
            *(v256_u *)&local_488[32] = v256(0, 0, 0, 0);
            *(uint128_t *)&local_4ec[4] = 0;
            if ((uint8_t)v6 == 0) {
                v7 = 0;
                v9 = 0;
                v8 = 0;
                v4 = 0;
                v10 = 0;
                v11 = 0;
                v12 = 0;
                v13 = 0;
                v14 = 0;
                v15 = 0;
                v16 = 0;
                v17 = 0;
                v18 = 0;
                v19 = 0;
                v20 = 0;
                v21 = 0;
                goto L_b43;
            }
            if (__builtin_expect(!!((a1->f0x320_8 & 1) != 0), 0)) {
                v22 = *(uint128_u *)(((char *)((void *)a1)) + 12);
                v23 = a1->f0x8_32;
                v24 = v_shuffle32x4(v_shuffle32x4(insert128(v23, (uint64_t)v22, 64, 64), v22, 0, 2, 5, 7), v23, 0, 1, 2, 4);
            } else {
                v24 = *(uint128_t *)(((char *)((void *)a1)) + 1984);
            }
            v25 = *(uint128_t *)(((char *)((void *)a1)) + 1936);
            v26 = *(uint128_t *)local_338;
            *(ptr_u *)&local_488[24] = v1;
            *(ptr_u *)&local_4ec[92] = v2;
            *(uint32_u *)&local_488[64] = a2;
            *(ptr_u *)&local_488[136] = ((char *)((void *)a1)) + 2048;
            *(ptr_u *)&local_488[80] = ((char *)((void *)a1)) + 2064;
            v27 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = rsqrtps(v29);
            v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v25);
            v32 = v_fmul32x4(v31, v_fsub32x4(v26, v24));
            v33 = (uint64_t)v31;
            *(uint128_t *)&local_488[176] = v_shuffle64x2(v33, v33, 0, 0);
            *(uint128_t *)&local_488[112] = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = 0;
            v35 = 1.0f;
            v36 = (rbx & 0xffffffffffffff00) | 1;
            for (;;) {
                *(uint64_u *)&local_4ec[36] = v34;
                v37 = v34 * 80;
                v38 = v37 + (uint64_t)g_14aabed00;
                v39 = *(uint16_u *)v38;
                v40 = *(uint16_u *)(g_14aabed02 + v37);
                *(v256_u *)&local_398[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_398[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_398 = v256(0, 0, 0, 0);
                if ((uint8_t)sub_144d9d7a0(v39, v40) != 0) {
                    *(uint32_u *)&local_558[104] = v36;
                    v41 = v37 + (uint64_t)&g_14aabecd0;
                    *(float_u *)&local_558[100] = v35;
                    v42 = (void *)sub_144f57870(*(uint32_u *)v38);
                    sub_145110740(a1->f0xaf4_32, ((struct s_1401decb0_0 *)(local_488)));
                    v43 = *(uint32_u *)v38;
                    v44 = *(uint32_u *)local_488;
                    v45 = *(uint64_u *)(g_14aabecf0 + v37);
                    v46 = ((struct s_14025b210_1 *)(*(ptr_u *)(g_14aabecf8 + v37)));
                    v47 = a1->f0x320_8;
                    local_3a8 = v24;
                    *(uint64_u *)&local_558[72] = v41;
                    v48 = v43 == v44;
                    if (__builtin_expect(!!((uint8_t)sub_14025ad70(v42, v45, v46, &local_3a8, v48, ((uint64_t)(local_398))) == 0), 1)) {
                        v36 = *(uint32_u *)&local_558[104];
                        v35 = *(float_u *)&local_558[100];
                    } else {
                        v49 = (v47 >> 4) & v48;
                        *(uint8_t *)&local_558[71] = v49;
                        if (__builtin_expect(!!(v49 != 0), 1)) {
                            v50 = *(uint128_t *)&local_398[16];
                            v51 = *(uint128_t *)&local_398[32];
                            v52 = *(uint128_t *)&local_398[48];
                            v53 = *(uint128_t *)local_398;
                            *(uint128_t *)&local_4ec[20] = v31;
                            v54 = v_fsub32x4(v50, v24);
                            v55 = v_fsub32x4(v51, v24);
                            v56 = v_fsub32x4(v52, v24);
                            v57 = v_fsub32x4(v53, v24);
                            v58 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                            v61 = rsqrtps(v60);
                            v62 = v_fcmp_olt32x4(0, v60) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v54);
                            v63 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                            v66 = rsqrtps(v65);
                            v67 = v_fcmp_olt32x4(0, v65) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v55);
                            v68 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                            v71 = rsqrtps(v70);
                            v72 = v_fcmp_olt32x4(0, v70) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v56);
                            v73 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                            v76 = rsqrtps(v75);
                            v77 = *(uint128_t *)&local_4ec[20];
                            v78 = v_fcmp_olt32x4(0, v75) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v57);
                            v79 = v_fmuladd32x4(v_shuffle32x4(insert128(v_shuffle32x4(v78, v62, 0, 5, 2, 3), (uint64_t)v67, 64, 64), v72, 0, 1, 2, 5), *(uint128_u *)&local_488[176], v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v62, v78, 0, 5, 2, 3), v67, 1, 0, 5, 7), v72, 0, 1, 2, 4), v_shuffle32x4(v31, v31, 1, 0, 5, 4)));
                            *(uint128_t *)&local_488[144] = v79;
                            v80 = 0.0f >= as_f32((uint32_t)v79);
                            v81 = (!(0.0f >= as_f32((uint32_t)v_shuffle32x4(v79, v79, 1, 1, 3, 3))) ? (uint32_t)v80 : (uint32_t)((uint64_t)v80 + 1)) + 1 - !(0.0f >= as_f32((uint32_t)v_shuffle64x2(v79, v79, 1, 2))) + 1;
                            v82 = !(0.0f >= as_f32((uint32_t)v_shuffle32x4(v79, v79, 3, 3, 7, 7)));
                            v83 = v81 - v82;
                            *(uint64_u *)&local_488[160] = 0x3f8000003f800000;
                            *(uint64_u *)&local_4ec[52] = v83 * 48;
                            v84 = 0;
                            do {
                                if (!(*(float_u *)(local_558 + (v84 << 2) + 352) > 0.0f)) goto continue_b25;
                                v85 = a1->f0x804_32;
                                if (v85 == a1->f0x800_32) goto continue_b25;
                                v86 = *(ptr_u *)&local_488[80];
                                v87 = ((struct s_14002eb40_36 *)(*(ptr_u *)&local_558[72]));
                                v88 = (uint64_t)v85 * 48;
                                a1->f0x804_32 = v85 + 1;
                                v89 = ((char *)(v86)) + v88;
                                *(v256_u *)v89 = v256(0, 0, 0, 0);
                                v90 = ((char *)(v89)) + 32;
                                *(uint32_u *)v90 = 0;
                                v91 = ((char *)(v89)) + 40;
                                *(uint32_u *)v91 = 0x3f800000;
                                v92 = (uint64_t)local_558 + (v84 << 4) + 448;
                                v93 = v_fsub32x4(v24, *(uint128_u *)v92);
                                v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                                v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                                v96 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)));
                                v97 = as_f32(rsqrtss(as_u32(v96)));
                                *(uint32_u *)(((char *)(v89)) + 36) = (uint32_t)-(int32_t)(1.1754944e-38f <= v96) & as_u32(f32_fma(f32_fma(-0.5f, v97 * v97 * v96, 0.5f), v97, v97) * v96);
                                *(uint32_u *)v91 = (uint32_t)sub_145116bd0(v87->f0x28_64, (uint32_t)v84);
                                *(uint128_t *)(((char *)(v89)) + 16) = *(uint128_t *)v92;
                                *(uint32_u *)v90 = v84;
                                if (__builtin_expect(!!(v81 != v82), 1)) {
                                    v98 = (struct s_144849d90_0 *)sub_144d9c140(16, *(uint64_u *)&local_4ec[52]);
                                    v99 = *(uint32_u *)(((char *)(v89)) + 4);
                                    if (__builtin_expect(!!(v99 != 0), 0)) {
                                        v100 = ((struct s_144849d90_0 *)(*(ptr_u *)(((char *)(v89)) + 8)));
                                        v101 = ((uint64_t)v99 << 4) + ((uint64_t)v99 << 5);
                                        *(uint64_u *)&local_4ec[84] = v101;
                                        *(uint64_u *)&local_4ec[76] = v101;
                                        *(ptr_u *)&local_558[80] = v100;
                                        v102 = v98;
                                        do {
                                            if (v102 != NULL) {
                                                *(ptr_u *)&local_4ec[4] = v102;
                                                *(uint128_u *)v102 = 0;
                                                *(ptr_u *)&local_488[32] = v100;
                                                sub_144849d90(v102, v100);
                                                v103 = *(ptr_u *)&local_488[32];
                                                v104 = *(ptr_u *)&local_4ec[4];
                                                *(uint128_u *)(((char *)(v104)) + 28) = *(uint128_u *)(((char *)(v103)) + 28);
                                                *(uint128_t *)(((char *)(v104)) + 16) = *(uint128_t *)(((char *)(v103)) + 16);
                                            }
                                            v105 = *(uint64_u *)&local_4ec[76];
                                            *(uint64_u *)&local_4ec[76] = v105 - 48;
                                            v102 = ((struct s_144849d90_0 *)(((char *)((void *)v102)) + 48));
                                            v100 = ((struct s_144849d90_0 *)(((char *)((void *)v100)) + 48));
                                        } while (v105 != 48);
                                        v77 = *(uint128_t *)&local_4ec[20];
                                        do {
                                            v106 = ((struct s_144849d90_0 *)(*(ptr_u *)&local_558[80]));
                                            sub_145116c90(v106);
                                            v107 = *(uint64_u *)&local_4ec[84];
                                            *(uint64_u *)&local_4ec[84] = v107 - 48;
                                            *(ptr_u *)&local_558[80] = ((char *)((void *)v106)) + 48;
                                        } while (v107 != 48);
                                    }
                                    v108 = ((char *)(v89)) + 8;
                                    v109 = *(uint64_u *)v108;
                                    if (v109 != 0) {
                                        sub_144d9c130(v109);
                                    }
                                    *(ptr_u *)v108 = v98;
                                    *(uint32_u *)v89 = v83;
                                }
                                v110 = *(uint64_u *)&local_488[80] + v88 + 16;
                                v111 = 0;
                                v112 = (uint64_t)local_398;
                                do {
                                    if (!(0.0f >= *(float_u *)(local_558 + (v111 << 2) + 352))) goto continue_b19;
                                    v113 = ((char *)(v89)) + 4;
                                    v114 = *(uint32_u *)v113;
                                    if (v114 == *(uint32_u *)v89) {
                                        sub_14211dad0(((struct s_14211dad0_0 *)(v89)), (v114 > 1 ? v114 >> 1 : 1) + v114);
                                        v115 = *(uint32_u *)v113;
                                    } else {
                                        v115 = v114;
                                    }
                                    v116 = *(ptr_u *)(((char *)(v89)) + 8);
                                    *(uint32_u *)v113 = v115 + 1;
                                    v117 = (uint64_t)(uint32_t)v115 * 48 + (uint64_t)v116;
                                    if (v116 != NULL) {
                                        *(uint64_u *)(v117 + 32) = 0;
                                        *(v256_u *)v117 = v256(0, 0, 0, 0);
                                        *(uint32_u *)(v117 + 40) = 0x3f800000;
                                    }
                                    v118 = ((struct s_14002eb40_36 *)(*(ptr_u *)&local_558[72]));
                                    v119 = v_fsub32x4(*(uint128_t *)v110, *(uint128_u *)v112);
                                    v120 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
                                    v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                                    v122 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7)));
                                    v123 = as_f32(rsqrtss(as_u32(v122)));
                                    *(uint32_u *)(v117 + 36) = (uint32_t)-(int32_t)(1.1754944e-38f <= v122) & as_u32(f32_fma(f32_fma(-0.5f, v123 * v123 * v122, 0.5f), v123, v123) * v122);
                                    *(uint32_u *)(v117 + 40) = (uint32_t)sub_145116bd0(v118->f0x28_64, (uint32_t)v84);
                                    *(uint128_t *)(v117 + 16) = *(uint128_t *)v112;
                                    *(uint32_u *)(v117 + 32) = v111;
                                continue_b19:
                                    v111 = v111 + 1;
                                    v112 = v112 + 16;
                                } while (v111 != 6);
                            continue_b25:
                                v84 = v84 + 1;
                            } while (v84 != 6);
                            v31 = v77;
                        }
                        v124 = *(uint64_u *)&local_4ec[36];
                        v125 = a1->f0x710_32;
                        v126 = (uint64_t)local_558 + ((v124 << 5) + (v124 << 6));
                        *(uint64_u *)&local_488[128] = v126 + 656;
                        *(uint64_u *)&local_4ec[76] = v126 + 944;
                        v127 = (v124 << 3) + (v124 << 4);
                        v128 = (uint64_t)local_558 + v127;
                        v129 = v128 + 560;
                        v130 = v128 + 608;
                        *(uint64_u *)&local_558[80] = v127;
                        *(uint64_u *)&local_4ec[4] = v128 + 848;
                        *(uint64_u *)&local_488[32] = v128 + 896;
                        *(uint64_u *)&local_558[72] = *(uint64_u *)(*(uint64_u *)&local_558[72] + 40);
                        *(uint64_u *)&local_4ec[20] = *(uint64_u *)&local_4ec[92] + v127;
                        *(uint32_u *)&local_4ec[52] = a1->f0xbb8_32;
                        v131 = v124 * 96;
                        *(uint64_u *)&local_4ec[84] = v131;
                        *(ptr_u *)&local_4ec[36] = ((char *)((void *)local_558)) + v131 + 656;
                        v132 = 0;
                        v133 = 0;
                        do {
                            v134 = v132 << 2;
                            v135 = *(uint128_t *)(local_558 + v134 + 448);
                            v136 = *(uint64_u *)&local_558[72];
                            v137 = v125 & 8;
                            v138 = v_fsub32x4(v24, v135);
                            v139 = v_fsub32x4(v135, v26);
                            v140 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
                            v141 = v_shuffle32x4(v_fmul32x4(v139, v139), 0, 0, 1, 2, 7);
                            v142 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                            v143 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                            v144 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                            v145 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
                            v146 = rsqrtps(v144);
                            v147 = rsqrtps(v145);
                            v148 = v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v145) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v147, v147), v145), u128(0x3f0000003f000000, 0x3f0000003f000000)), v147, v147), v145), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v144) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v146, v146), v144), u128(0x3f0000003f000000, 0x3f0000003f000000)), v146, v146), v144));
                            *(uint128_t *)(*(uint64_u *)&local_4ec[36] + v134) = v148;
                            *(uint32_u *)(v130 + v132) = (uint32_t)sub_145116bd0(v136, v133);
                            ((void (*)(FD_ANYARGS))sub_145116c00)(  &v149);
                            local_3b8 = v148;
                            ((void (*)(FD_ANYARGS))sub_1451104f0)(&local_3b8, v149,   &v150);
                            v151 = sub_14510f3a0(*(uint32_u *)&local_4ec[52], *(uint32_u *)&local_488[64], insert128(v24, as_u32((float)(int32_t)v150), 0, 32), (float)(int64_t)(uint64_t)*(uint32_u *)(*(uint64_u *)&local_4ec[20] + v132), 0x41980000, 0, 0x42be0000, (uint8_t)(v137 >> 3));
                            *(uint32_u *)(v129 + v132) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v151, (uint32_t)-(int32_t)(as_f32((uint32_t)v151) < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + as_f32((uint32_t)v151));
                            v132 = v132 + 4;
                            v133 = v133 + 1;
                        } while (v132 != 24);
                        v152 = *(uint8_t *)&local_558[71];
                        a1->f0x710_32 = v125 | 8;
                        if (v152 == 0) {
                            v153 = *(uint128_u *)v130;
                            v154 = ((struct s_140001830_35 *)(*(ptr_u *)&local_488[32]));
                            v155 = ((struct s_140001830_35 *)(*(ptr_u *)&local_4ec[4]));
                            v2 = *(ptr_u *)&local_4ec[92];
                            v1 = *(ptr_u *)&local_488[24];
                            v154->f0x10_64 = *(uint64_u *)(v128 + 624);
                            v156 = *(uint64_u *)(v128 + 576);
                            *(uint128_u *)v154 = v153;
                            v157 = *(uint128_u *)v129;
                            v158 = *(ptr_u *)&local_488[128];
                            v155->f0x10_64 = v156;
                            v159 = *(ptr_u *)&local_4ec[76];
                            v160 = *(v256_u *)(((char *)(v158)) + 32);
                            v161 = *(v256_u *)(((char *)(v158)) + 64);
                            *(uint128_u *)v155 = v157;
                            v162 = *(v256_u *)v158;
                            *(v256_u *)(((char *)(v159)) + 64) = v161;
                            *(v256_u *)(((char *)(v159)) + 32) = v160;
                            *(v256_u *)v159 = v162;
                        } else {
                            v1 = *(ptr_u *)&local_488[24];
                            v163 = *(uint64_u *)&local_4ec[84];
                            v2 = *(ptr_u *)&local_4ec[92];
                            v164 = *(uint32_u *)&local_488[64];
                            v165 = ((struct s_140001550_33 *)(*(ptr_u *)&local_488[136]));
                            *(ptr_u *)&local_558[80] = ((char *)(v1)) + *(uint64_u *)&local_558[80];
                            v166 = (uint64_t)local_558 + v163 + 944;
                            v167 = 0;
                            v168 = 0;
                            do {
                                *(uint128_t *)local_488 = 0;
                                *(uint32_u *)local_4ec = 0;
                                if (__builtin_expect(!!((uint8_t)sub_145116cf0(v165, v167, ((uint64_t)(local_488)), ((uint64_t)(local_4ec))) != 0), 1)) {
                                    v169 = *(ptr_u *)&local_488[32];
                                    *(uint128_t *)(v166 + (v168 << 2)) = *(uint128_t *)local_488;
                                    *(uint32_u *)(((char *)(v169)) + v168) = *(uint32_u *)local_4ec;
                                    ((void (*)(FD_ANYARGS))sub_145116c00)(  &v170);
                                    local_3c8 = *(uint128_t *)local_488;
                                    ((void (*)(FD_ANYARGS))sub_1451104f0)(&local_3c8, v170,   &v171);
                                    v172 = sub_14510f3a0(a1->f0xbb8_32, v164, insert128(__clobbered_xmm4, as_u32((float)(int32_t)v171), 0, 32), (float)(int64_t)(uint64_t)*(uint32_u *)(*(uint64_u *)&local_558[80] + v168), 0x41980000, 0, 0x42be0000, (uint8_t)((a1->f0x710_32 & 0x10) >> 4));
                                    *(uint32_u *)(*(uint64_u *)&local_4ec[4] + v168) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v172, (uint32_t)-(int32_t)(as_f32((uint32_t)v172) < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + as_f32((uint32_t)v172));
                                }
                                v167 = v167 + 1;
                                v168 = v168 + 4;
                            } while (v168 != 24);
                            a1->f0x710_8 = a1->f0x710_8 | 0x10;
                        }
                        ((void (*)(FD_ANYARGS))sub_14025acf0)(  &v173);
                        ((void (*)(FD_ANYARGS))sub_14025ad30)(  &v174);
                        ((void (*)(FD_ANYARGS))sub_14025acb0)(  &v175);
                        v36 = *(uint32_u *)&local_558[104];
                        if (!(as_f32((uint32_t)*(uint128_t *)&local_488[112]) > as_f32((uint32_t)v174))) {
                            v35 = as_f32((uint32_t)v175);
                            goto continue_b38;
                        }
                        if (!(as_f32((uint32_t)v173) > *(float_u *)&local_488[112])) {
                            v35 = *(float_u *)&local_558[100];
                        } else {
                            v35 = (as_f32((uint32_t)*(uint128_t *)&local_488[112]) - as_f32((uint32_t)v174)) * (1.0f - as_f32((uint32_t)v175)) / (as_f32((uint32_t)v173) - as_f32((uint32_t)v174)) + as_f32((uint32_t)v175);
                        }
                    }
                }
            continue_b38:
                if (((uint8_t)v36 & 1) != 0) {
                    v34 = 1;
                    v36 = 0;
                } else {
                    break;
                }
            }
            v176 = *(uint128_t *)&local_338[160];
            *(float_u *)&local_558[72] = v35;
            v10 = *(uint128_t *)&local_338[400];
            v11 = *(uint128_t *)&local_338[416];
            v9 = *(uint128_t *)&local_338[432];
            v4 = *(uint128_t *)&local_338[448];
            v7 = *(uint128_t *)&local_338[464];
            v8 = *(uint128_t *)&local_338[480];
            v12 = *(uint128_t *)&local_338[496];
            v13 = *(uint128_t *)&local_338[512];
            v18 = *(uint128_t *)&local_338[528];
            v19 = *(uint128_t *)&local_338[544];
            v177 = *(uint128_t *)&local_338[560];
            v16 = *(uint128_t *)&local_338[576];
            v14 = *(uint128_t *)&local_338[112];
            v15 = *(uint128_t *)&local_338[128];
            v20 = *(uint128_t *)&local_338[144];
            *(uint128_t *)&local_4ec[4] = v176;
            *(v256_u *)&local_488[32] = zext256_128(*(uint128_t *)&local_338[176]);
            *(uint128_t *)&local_558[80] = *(uint128_t *)&local_338[192];
            *(v256_u *)&local_488[80] = zext256_128(*(uint128_t *)&local_338[208]);
            *(uint128_t *)&local_4ec[36] = *(uint128_t *)&local_338[224];
            *(uint128_t *)&local_4ec[20] = *(uint128_t *)&local_338[240];
            *(uint128_t *)&local_488[64] = *(uint128_t *)&local_338[256];
            *(uint128_t *)&local_4ec[52] = *(uint128_t *)&local_338[272];
            v17 = v177;
            v21 = *(uint128_t *)&local_488[64];
            goto L_b43;
        }
        v4 = 0;
    }
    *(uint128_t *)&local_4ec[20] = 0;
    *(uint128_t *)&local_4ec[36] = 0;
    *(v256_u *)&local_488[80] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_558[80] = 0;
    *(v256_u *)&local_488[32] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_4ec[4] = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    v21 = 0;
L_b43:
    v178 = v_shuffle32x4(v_shuffle32x4(v18, v19, 0, 4, 1, 5), insert128(v16, v17, 64, 64), 0, 1, 6, 4);
    __unknown("unlifted vpermps",   v9,   u128(0x400000000, 0x400000000),   v4,   u128(0x400000000, 0x400000000),   &v179);
    __unknown("unlifted vpermps",   u128(0x400000000, 0x400000000),   v12,   u128(0x400000000, 0x400000000),   v13,   &v180,   &v181);
    __unknown("unlifted vpermps",   v7,   u128(0x400000000, 0x400000000),   v8,   u128(0x400000000, 0x400000000),   &v182,   &v183);
    *(v256_u *)(((char *)((void *)a1)) + 72) = v_shuffle32x8(zext256_128(v_shuffle32x4(v179, v_shuffle32x4(v10, v11, 0, 4, 1, 5), 4, 5, 2, 3)), v_shuffle32x8(concat256_128(v182, v183), concat256_128(v180, v181), 0, 1, 2, 3, 4, 5, 14, 15), 0, 1, 2, 3, 12, 13, 14, 15);
    *(uint128_u *)(((char *)((void *)a1)) + 104) = v178;
    v184 = *(v256_u *)&local_338[352];
    *(v256_u *)(((char *)((void *)a1)) + 136) = *(v256_u *)&local_338[368];
    *(v256_u *)(((char *)((void *)a1)) + 120) = v184;
    v185 = *(v256_u *)&local_338[320];
    *(v256_u *)v1 = *(v256_u *)&local_338[304];
    v186 = *(v256_u *)&local_488[80];
    *(v256_u *)(((char *)(v1)) + 16) = v185;
    v187 = *(uint128_u *)&local_558[80];
    v188 = trunc128_256(*(v256_u *)&local_488[32]);
    __unknown("unlifted vpermps",   trunc128_256(v186),   u128(0x400000000, 0x400000000),   *(uint128_u *)&local_4ec[36],   u128(0x400000000, 0x400000000),   &v189,   &v190);
    __unknown("unlifted vpermps",   v188,   u128(0x400000000, 0x400000000),   v187,   u128(0x400000000, 0x400000000),   &v191,   &v192);
    v193 = v_shuffle32x8(concat256_128(v191, v192), concat256_128(v189, v190), 0, 1, 2, 3, 4, 5, 14, 15);
    __unknown("unlifted vpermps",   v20,   u128(0x400000000, 0x400000000),   *(uint128_u *)&local_4ec[4],   u128(0x400000000, 0x400000000),   &v194);
    *(v256_u *)(((char *)((void *)a1)) + 216) = v_shuffle32x8(zext256_128(v_shuffle32x4(v194, v_shuffle32x4(v14, v15, 0, 4, 1, 5), 4, 5, 2, 3)), v193, 0, 1, 2, 3, 12, 13, 14, 15);
    a1->f0xf8_32 = *(uint128_t *)&local_4ec[20];
    v195 = *(uint128_t *)&local_4ec[52];
    a1->f0xfc_32 = v21;
    a1->f0x100_32 = v195;
    a1->f0x104_32 = *(uint32_u *)&local_338[288];
    v196 = *(v256_u *)&local_338[64];
    *(v256_u *)(((char *)((void *)a1)) + 280) = *(v256_u *)&local_338[80];
    *(v256_u *)(((char *)((void *)a1)) + 264) = v196;
    v197 = *(v256_u *)&local_338[32];
    *(v256_u *)v2 = *(v256_u *)&local_338[16];
    *(v256_u *)(((char *)(v2)) + 16) = v197;
    a1->f0x2f0_32 = *(uint32_u *)&local_558[72];
    return;
}

float sub_145116bd0(uint64_t a1, uint32_t a2)
{
    if (a1 == 0) {
        return 0.0f;
    }
    return *(float_u *)(a1 + (a2 != 4 ? ((uint64_t)(a2 == 5) << 3) + 196 : 200));
}

void sub_145116c00(void)
{
    uint32_t local_4;

    local_4 = 0;
    (void)((uint8_t)sub_145116c40(0x43df4d5a, &local_4) != 0);
    return;
}

int8_t sub_145116c40(uint32_t a1, void *a2)
{
    struct s_144db5c70_0 *v1;
    uint64_t v2;
    uint128_t v3;

    *(uint32_u *)a2 = 0;
    v1 = ((struct s_140014c20_0 *)(*(ptr_u *)&g_149e52040));
    if (v1 != NULL) {
        v2 = sub_144db5c90(v1, a1);
        if ((int32_t)v2 >= 0) {
            v3 = sub_144db5c70(v1, (uint32_t)v2);
            *(uint32_u *)a2 = v3;
            return 1;
        }
    }
    return 0;
}

void sub_145116c90(struct s_145116c90_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        do {
            sub_145116c90(((struct s_144849d90_0 *)(v1)));
            v1 = v1 + 48;
            v3 = v3 - 48;
        } while (v3 != 0);
        v1 = a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

int32_t sub_145116cf0(struct s_145116cf0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint128_t v1, v4, v9, v10, v11, v12, v13, v14;
    void *v2;
    uint64_t v3, v7;
    uint8_t v5;
    struct s_145116ee0_0 *v6;
    uint32_t v8;
    uint32_t local_e0;
    uint8_t local_dc[20];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    *(uint64_u *)&local_dc[12] = a4;
    *(uint64_u *)&local_dc[4] = a3;
    sub_144ec37c0(&local_a8);
    if (a1->f0x4_32 == 0) {
        return 0;
    }
    v1 = local_a8;
    v2 = ((char *)((void *)a1)) + 16;
    v3 = 0;
    v4 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
    v5 = 0;
    for (;;) {
        v6 = ((struct s_145116ee0_0 *)(((char *)(v2)) + v3 * 48));
        for (;;) {
            local_b8 = 0;
            local_c8 = 0;
            *(uint32_u *)local_dc = 0;
            local_e0 = 0;
            v7 = sub_145116ee0(v6, a2, &local_c8, local_dc, ((uint64_t)(&local_b8)), ((uint64_t)(&local_e0)));
            v8 = local_e0;
            if (((v8 != 0) & (uint8_t)v7) != 1) goto continue_b4;
            v9 = v_fsub32x4(local_b8, v1);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            v14 = v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12), local_c8);
            if ((v_fcmp_olt32x4(v14, v4) & u128(0x8000000080000000, 0x8000000080000000)) != 0) break;
        continue_b4:
            v3 = v3 + 1;
            if (__builtin_expect(!!(v3 >= a1->f0x4_32), 1)) {
                if ((v5 & 1) == 0) {
                    return 0;
                }
                *(uint128_t *)*(uint64_u *)&local_dc[4] = v4;
                return 1;
            }
            v6 = ((struct s_145116ee0_0 *)(((char *)((void *)v6)) + 48));
        }
        v3 = v3 + 1;
        *(float_u *)*(uint64_u *)&local_dc[12] = *(float_u *)local_dc / (float)(int64_t)(uint64_t)v8;
        if (v3 >= a1->f0x4_32) {
            v4 = v14;
            break;
        }
        v4 = v14;
        v5 = 1;
    }
    *(uint128_t *)*(uint64_u *)&local_dc[4] = v4;
    return 1;
}

int8_t sub_145116ee0(struct s_145116ee0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rax;
    void *v1, *v2;
    uint64_t v3, v4;
    uint128_t v5;

    v1 = (void *)a5;
    v2 = (void *)a6;
    if (__builtin_expect(!!(a1->f0x20_32 == a2), 0)) {
        *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    } else {
        if (a1->f0x4_32 == 0) {
            return 0;
        }
        v3 = 0;
        v4 = 0;
        for (;;) {
            rax = sub_145116ee0(((struct s_145116ee0_0 *)(a1->f0x8_64 + v3)), a2, a3, a4, ((uint64_t)(v1)), ((uint64_t)(v2)));
            if ((uint8_t)rax != 0) break;
            v4 = v4 + 1;
            if (v4 >= a1->f0x4_32) {
                return 0;
            }
            v3 = v3 + 48;
        }
    }
    v5 = a1->f0x24_32;
    *(uint128_t *)a3 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)a3);
    *(float_u *)a4 = *(float_u *)a4 + a1->f0x28_f32;
    *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    return 1;
}
