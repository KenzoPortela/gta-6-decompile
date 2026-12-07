#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_14005acb0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/audio/audio_140126f60.h"
#include "americas/src/sub_story/game/audio/audio_140127200.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402eb220.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/streaming/streaming_1403097b0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/stats/stats_140354d70.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_14037b990.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140392950.h"
#include "americas/src/sub_story/game/peds/peds_1403929d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/camera/camera_14049e1a0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/scene/scene_140539a60.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/control/control_1406affb0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/scene/scene_1408a5920.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/renderer/renderer_140900fb0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_14095c500.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/audio/audio_140a32700.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e480.h"
#include "americas/src/sub_story/game/peds/peds_140a78230.h"
#include "americas/src/sub_story/game/task/ai_140ac4660.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/control/control_140bb6790.h"
#include "americas/src/sub_story/game/control/control_140bde490.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/audio/audio_140d29dd0.h"
#include "americas/src/sub_story/game/physics/physics_140d2a850.h"
#include "americas/src/sub_story/game/audio/audio_140d2abc0.h"
#include "americas/src/sub_story/game/audio/audio_140d2b3a0.h"
#include "americas/src/sub_story/game/control/control_140dccb30.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/stats/stats_140f9a040.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb6c20.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5a00.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411198a0.h"
#include "americas/src/sub_story/game/network/network_1412deb60.h"
#include "americas/src/sub_story/game/script/script_14134b5d0.h"
#include "americas/src/sub_story/game/stats/stats_1413da3e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414a5530.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/peds/peds_141620050.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/system/system_141941a90.h"
#include "americas/src/sub_story/game/control/control_14199cd70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd5eb0.h"
#include "americas/src/sub_story/game/system/system_141fa3df0.h"
#include "americas/src/sub_story/game/system/system_141fa3e30.h"
#include "americas/src/sub_story/game/audio/audio_1420f6a40.h"
#include "americas/src/sub_story/game/audio/audio_1420f6a90.h"
#include "americas/src/sub_story/game/script/script_142121720.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/audio/audio_14241e170.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/audio/SpeechScanner.h"
#include "americas/src/sub_story/game/audio/audio_1425ad550.h"
#include "americas/src/sub_story/game/audio/audio_1425ad750.h"
#include "americas/src/sub_story/game/peds/peds_142acbaa0.h"
#include "americas/src/sub_story/game/script/script_142af84b0.h"
#include "americas/src/sub_story/game/peds/peds_14399c150.h"
#include "americas/src/sub_story/game/text/text_14451ed00.h"
#include "americas/src/sub_story/game/text/text_14451ed10.h"
#include "americas/src/sub_story/game/text/text_14451ed40.h"
#include "americas/src/sub_story/game/text/text_14451ed70.h"
#include "americas/src/sub_story/game/audio/audio_14451fc30.h"
#include "americas/src/sub_story/game/audio/audio_144520200.h"
#include "americas/src/sub_story/game/audio/audio_144520b90.h"
#include "americas/src/sub_story/game/script/script_144520d80.h"
#include "americas/src/sub_story/game/audio/audio_144521530.h"
#include "americas/src/sub_story/game/audio/audio_144522000.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"
#include "americas/src/sub_story/game/system/system_144862800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/audio/audio_144e37e50.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_144e97680.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8a80.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/audio/audio_144fd3f20.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4560.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_144fe8850.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450b8a10.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"
#include "americas/src/sub_story/game/task/ai_1450e5ab0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_145103000.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ccaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ccc70.h"
#include "americas/src/sub_story/game/scene/scene_1451fd630.h"
#include "americas/src/sub_story/game/audio/audio_145213d30.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"
#include "americas/src/sub_story/game/system/system_14523c810.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/task/ai_145320c60.h"
#include "americas/src/sub_story/game/renderer/renderer_145350910.h"
#include "americas/src/sub_story/game/script/script_1453d4640.h"
#include "americas/src/sub_story/game/peds/peds_145404a00.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"
#include "americas/src/sub_story/game/audio/audio_145469660.h"
#include "americas/src/sub_story/game/audio/audio_145492bf0.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/system/system_14555ccb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1456f5e90.h"
#include "americas/src/sub_story/game/peds/peds_1456f5ec0.h"
#include "americas/src/sub_story/game/peds/peds_1456f5ee0.h"
#include "americas/src/sub_story/game/peds/peds_1456f5fe0.h"
#include "americas/src/sub_story/game/peds/peds_1456f6050.h"
#include "americas/src/sub_story/game/peds/peds_1456f60c0.h"
#include "americas/src/sub_story/game/peds/peds_1456f6130.h"
#include "americas/src/sub_story/game/peds/peds_1456f61a0.h"
#include "americas/src/sub_story/game/network/network_1457c5950.h"
#include "americas/src/sub_story/game/network/network_1458847e0.h"
#include "americas/src/sub_story/game/audio/audio_1458a4c80.h"
#include "americas/src/sub_story/game/system/system_145979a40.h"
#include "americas/src/sub_story/game/animation/animation_145a04f00.h"
#include "americas/src/sub_story/game/scene/scene_145bdb320.h"
#include "americas/src/sub_story/game/system/system_145eb1b50.h"
#include "americas/src/sub_story/game/text/text_145f18610.h"

int8_t sub_140bee0b0(void)
{
    void *v1, *v2;
    uint8_t local_2038[48];
    uint8_t local_2008[8192];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_2038)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_2008)), 8192);
    sub_140bf0f00(((struct s_140240e40_0 *)(*(uint64_u *)&g_14ab5cdf8)));
    v1 = (void *)(*(uint64_u *)&g_14ab5cdf8 + 2952);
    VCALL(v1, 5)(v1, *(uint32_u *)&g_14aa31a7c);
    v2 = (void *)(*(uint64_u *)&g_14ab5cdf8 + 2952);
    VCALL(v2, 6)(v2, *(uint32_u *)&g_14aa31a7c);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_2038)));
    return 1;
}

uint64_t class_146627820::vf5()
{
    uint64_t v1, v2;
    void *v3, *v8;
    uint128_t v4, v5, v11;
    float v6, v7;
    uint16_t v9;
    struct s_140bee140_32 *v10;
    uint8_t local_3d8[680];
    uint8_t local_5e[29];

    if (__builtin_expect(!!(this->f0x3180_8 == 1), 0)) {
        sub_145a04f00(((struct s_145a04f00_0 *)(local_3d8)));
        v1 = sub_145bdb320(this, ((struct s_1401d85a0_41 *)(local_3d8)));
    } else {
        sub_140bee370();
        v2 = sub_140bee360();
        sub_140bee830(((struct s_140bee830_0 *)(((char *)((void *)this)) + 352)));
        v3 = ((char *)((void *)this)) + 0x3148;
        if (__builtin_expect(!!((uint8_t)sub_1405dbcf0(this) != 0), 0)) {
            v4 = 0;
        } else {
            v4 = 0x3f800000;
        }
        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(v3, v4, (uint32_t)v2,   &v5);
        v6 = f32_min_x86(1.0f, as_f32((uint32_t)v5));
        v7 = as_f32((as_u32(v6) & 0x7fffff) | 0x3f800000);
        this->f0x3158_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v7, f32_fma(v7, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v6) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
        sub_140bee390(this);
        sub_140bf1fe0(this);
        sub_140bf2ba0(this);
        sub_140bef890(this);
        sub_140bee3e0(this);
        v8 = ((char *)((void *)this)) + 0x3050;
        if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v8))) == 0), 0)) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
            v9 = *(uint16_u *)&g_14aa3692a;
            *(uint32_u *)&local_3d8[676] = 0;
            *(uint16_u *)&local_5e[8] = v9;
            *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 0x20;
            *(uint8_t *)&local_5e[23] = *(uint8_t *)&g_146d82750;
            sub_140bb6790(this, 0xb12bf001, ((struct s_1409d8bb0_32 *)(v8)), ((uint64_t)(local_3d8)));
            sub_144de1380(local_5e);
        }
        v10 = (struct s_140bee140_32 *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
        if (v10 != NULL) {
            ((__regs_t (*)(FD_ANYARGS))sub_140bee560)(*(uint64_u *)&g_14ab5cdf8,   &v11);
            sub_144e63040(((void *)(v10->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v10->f0x7e_8 * 0x8ad0 + 0x8ac0))), v11);
        }
        sub_140bef420(((struct class_1466829e8 *)(((char *)((void *)this)) + 9744)));
        v1 = sub_140bee600(this);
    }
    return v1;
}

int32_t sub_140bee360(void)
{
    return *(uint32_u *)&g_14aa31adc;
}

void sub_140bee370(void)
{
    *(uint8_t *)&g_14aa31ae0 = (uint8_t)sub_140bef590();
    return;
}

void sub_140bee390(struct class_146627820 *a1)
{
    sub_140bee450(a1);
    sub_140bee760(a1);
    sub_140bee6a0(a1);
    sub_140bf15c0(a1);
    sub_145492bf0(a1);
    sub_140bf1c50(a1);
    sub_140bf0580(a1);
    sub_140befc40(a1); return;
}

void sub_140bee3e0(struct class_146627820 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_144530e90_1 *v2;

    if (__builtin_expect(!!(a1->f0x2740_32 == 0), 1)) {
        return;
    }
    v1 = a1->f0x273c_32;
    for (;;) {
        v2 = ((struct s_144530e90_1 *)(*(ptr_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)(v1 == 15 ? 0 : v1 + 1) << 3) + 9912)));
        if ((uint8_t)sub_144530e90(a1, v2) == 0) break;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 4);
        v3 = a1->f0x273c_32;
        v4 = v3 == 15 ? 0 : v3 + 1;
        v5 = a1->f0x2740_32;
        a1->f0x2740_32 = v5 - 1;
        a1->f0x273c_32 = v4;
        if (v5 == 1) break;
        v1 = v4;
    }
    return;
}

void sub_140bee450(struct class_146627820 *a1)
{
    uint64_t v1;
    uint8_t v2, v5, v6;
    uint32_t v3, v4;

    v1 = sub_140bee4e0();
    v2 = a1->f0x31a4_8;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        if (v2 == 0) {
            sub_144530880(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
            v3 = v1;
            v1 = v3;
        }
    } else if (v2 != 0) {
        sub_1445308f0(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
        v4 = v1;
        v1 = v4;
    }
    a1->f0x31a4_8 = v1;
    v5 = a1->f0x31ab_8;
    if (*(uint64_u *)&g_14ab760c8 != 0) {
        if (v5 != 0) {
            return;
        }
        sub_1456f60c0(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
        v6 = 1;
    } else {
        if (v5 == 0) {
            return;
        }
        sub_1456f6130(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
        v6 = 0;
    }
    a1->f0x31ab_8 = v6;
    return;
}

int32_t sub_140bee4e0(void)
{
    uint64_t rsi;
    struct s_140bee4e0_32 *v1;
    uint32_t v2;

    v1 = ((struct s_1408a5930_32 *)(*(ptr_u *)&g_1498f84c0));
    if (v1 != NULL) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if ((int32_t)v1->f0x764_32 > 1) {
            return v2;
        }
        if ((uint8_t)sub_140bee520(v1->f0xf44_32, ((void *)(v1->f0xf48_64))) != 0) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_140bee520(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3, v5;
    bool v4;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = a1;
        v2 = v1 * 400 - 400;
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(((char *)(a2)) + v3) == 0;
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)v4;
            if (v4) {
                return v1;
            }
            v5 = v3 + 400;
            if (v2 == v3) {
                return v1;
            }
            v3 = v5;
        }
    }
    return 0;
}

__regs_t sub_140bee560(struct s_140bee560_0 *a1)
{
    uint64_t rax;
    float v1, v2;
    uint128_t v3;

    if (a1->f0x958_64 != 0) {
        v1 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 3352)), a1->f0xfe8_32));
        v2 = as_f32((as_u32(v1) & 0x7fffff) | 0x3f800000);
        rax = (uint64_t)as_u32(v2);
        v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v2, f32_fma(v2, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v1) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    } else {
        v3 = 0;
    }
    return __regs(  rax,   v3);
}

uint64_t sub_140bee600(struct class_146627820 *a1)
{
    uint128_t v1, v2, v3, v4;

    if (a1->f0x31ad_8 != 0) {
        v1 = 0x3f800000;
    } else {
        v1 = 0;
    }
    sub_145213d30(0x9fdd3c5f, v1, 0);
    if (a1->f0x31ae_8 != 0) {
        v2 = 0x3f800000;
    } else {
        v2 = 0;
    }
    sub_145213d30(0x7671e425, v2, 0);
    if (a1->f0x31af_8 != 0) {
        v3 = 0x3f800000;
    } else {
        v3 = 0;
    }
    sub_145213d30(0x881d0fe2, v3, 0);
    if (a1->f0x31b0_8 != 0) {
        v4 = 0x3f800000;
    } else {
        v4 = 0;
    }
    return sub_145213d30(0xab6d722b, v4, 0);
}

void sub_140bee6a0(struct class_146627820 *a1)
{
    uint32_t v1, v3, v4;
    int32_t v2;

    v1 = a1->f0x3104_32;
    v2 = a1->f0x3108_32;
    if (__builtin_expect(!!(((v2 < 2) & (v1 == 2)) == 1), 1)) {
        sub_14452fd20(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
        v3 = a1->f0x3104_32;
        v4 = a1->f0x3108_32;
    } else {
        v3 = v1;
        v4 = v2;
    }
    if (((v4 ^ 2) | (v3 ^ 1)) == 0) {
        sub_14452fd90(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
        v3 = a1->f0x3104_32;
        v4 = a1->f0x3108_32;
    }
    if (__builtin_expect(!!(v3 == 3 && v4 != 3), 0)) {
        sub_140bf5250(((struct s_140bee830_0 *)(((char *)((void *)a1)) + 352)));
        sub_14452fe00(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
        v3 = a1->f0x3104_32;
    }
    a1->f0x3108_32 = v3;
    return;
}

void sub_140bee760(struct class_146627820 *a1)
{
    uint32_t v1;
    int32_t v2;

    v1 = a1->f0x30fc_32;
    v2 = a1->f0x3100_32;
    if (__builtin_expect(!!(((v2 < 5) & (v1 == 5)) == 1), 0)) {
        sub_1456f6660(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
    } else if (((v2 < 4) & (v1 == 4)) == 1) {
        sub_14452fcb0(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
    } else if (((v2 < 3) & (v1 == 3)) == 1) {
        sub_1456f65f0(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
    } else {
        if (((v2 < 2) & (v1 == 2)) != 1) {
            a1->f0x3100_32 = a1->f0x30fc_32;
            return;
        }
        sub_14452fc40(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
    }
    a1->f0x3100_32 = a1->f0x30fc_32;
    return;
}

void sub_140bee830(struct s_140bee830_0 *a1)
{
    uint128_t v1;
    uint8_t local_1c[4];

    sub_140befe30(((struct s_140befe30_0 *)(a1)));
    sub_140bf2630(((struct s_140bf2630_0 *)(a1)));
    sub_140bf33c0(((struct s_1407ab840_0 *)(((char *)((void *)a1)) + 352)));
    sub_140bf1230(((struct s_140bf1230_0 *)(((char *)((void *)a1)) + 9216)));
    sub_140bef1b0(((struct s_140bef1b0_0 *)(((char *)((void *)a1)) + 9256)));
    sub_140beea20(((struct s_140beea20_0 *)(((char *)((void *)a1)) + 9268)));
    v1 = sub_140bf0050();
    a1->f0xdc_f32 = as_f32((uint32_t)v1) + a1->f0xdc_f32;
    if (__builtin_expect(!!((uint8_t)sub_140bee910() != 0), 0)) {
        a1->f0x100_32 = (uint32_t)sub_140bee360();
    }
    sub_140beeba0(((struct s_140beeba0_0 *)(a1)), ((struct s_140beeba0_1 *)(local_1c)));
    if (*(uint8_t *)(*(uint64_u *)&g_14ab73228 + 0x31ac) == 0) {
        sub_140bf0b50(a1, local_1c, v1);
    }
    sub_140bee990(a1, ((struct s_1400032a0_0 *)(local_1c)), v1);
    sub_140bee920(((struct s_140bee920_0 *)(a1)));
    sub_140befa00(((struct s_140befa00_0 *)(a1))); return;
}

int8_t sub_140bee910(void)
{
    return *(int32_u *)&g_14a02d3e0 > 0;
}

void sub_140bee920(struct s_140bee920_0 *a1)
{
    void *v1;
    uint128_t v2;

    sub_140bf0090(a1, a1->f0xa8_32);
    if (__builtin_expect(!!(a1->f0x148_64 == 0), 1)) {
        return;
    }
    v1 = (void *)sub_140dcd1d0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), 1);
    if (v1 != NULL) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 24))(v1)   != 0), 0)) {
            v2 = 0x3f800000;
            sub_145320c60(((struct s_140bf0090_32 *)(a1->f0x148_64)), 0xe865cde8, v2); return;
        }
    }
    v2 = 0;
    sub_145320c60(((struct s_140bf0090_32 *)(a1->f0x148_64)), 0xe865cde8, v2); return;
}

void sub_140bee990(struct s_140bee990_0 *a1, struct s_140beee30_1 *a2, uint128_t a3)
{
    struct s_140bee990_32 *v1;

    if (__builtin_expect(!!(a1->f0xa8_32 != 0), 0)) {
        sub_140bf0e50(a1, a3);
    }
    sub_140beee30(a1, a2);
    if (__builtin_expect(!!(a1->f0xa8_32 == 0), 1)) {
        a1->f0x150_64 = 0;
        return;
    }
    if (__builtin_expect(!!(a1->f0x90_64 == 0), 0)) {
        v1 = (struct s_140bee990_32 *)sub_140dcd1d0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), 1);
        if (v1 != NULL) {
            a1->f0x90_64 = v1->f0x570_64;
        }
    }
    if (a1->f0xa8_32 == 3) {
        return;
    }
    a1->f0x150_64 = 0;
    return;
}

__regs_t sub_140beea20(struct s_140beea20_0 *a1)
{
    struct s_140beea20_32 *v1;
    uint64_t v2;
    uint128_t v3;
    int32_t v4, v5;
    uint8_t v6;

    v1 = (struct s_140beea20_32 *)sub_140beeaf0(((struct s_140001550_33 *)(a1)));
    if (v1 == NULL) {
        return __tailcall(sub_140beead0(((struct s_140beead0_0 *)(a1))));
    }
    v2 = ((int32_t (*)(FD_ANYARGS))sub_140bef540)(v1,   &v3);
    if ((uint8_t)v2 == 0) {
        return __tailcall(sub_140beead0(((struct s_140beead0_0 *)(a1))));
    }
    v4 = v1->f0x18c_32 - 1;
    if (__builtin_expect(!!(v4 > 5), 0)) {
        a1->f0x0_32 = 0;
    } else {
        switch ((uint64_t)v4) {
        case 0:
            a1->f0x0_32 = !((v1->f0x214_32 >> 18) & 1);
            break;
        case 1:
            ((void (*)(FD_ANYARGS))sub_14452efa0)(a1, v1,   &v3);
            break;
        case 2:
            a1->f0x0_32 = 8;
            break;
        case 3:
            a1->f0x0_32 = 5;
            break;
        case 4:
            a1->f0x0_32 = 6;
            break;
        case 5:
            a1->f0x0_32 = 7;
            break;
        default:
            __unreachable();
        }
    }
    v5 = v1->f0x214_32 >> 30;
    v6 = (uint8_t)v5 & 1;
    a1->f0x2d_8 = v6;
    return __regs(  ((uint64_t)v5 & 0xffffffffffffff00) | v6,   v3);
}

void sub_140beead0(struct s_140beead0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x2c_16 = 0;
    return;
}

void *sub_140beeaf0(struct s_140beeaf0_0 *a1)
{
    uint16_t v1;
    struct s_140beeaf0_32 *v2, *v5;
    uint32_t v3, v8;
    uint64_t v4, v6;
    void *v7;
    struct s_140beeaf0_33 *v9;
    struct s_140beeaf0_34 *v10;

    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 != 0) {
        v2 = ((struct s_140beeaf0_32 *)(*(ptr_u *)&g_14ab76980));
        v3 = a1->f0x4_32;
        v4 = v1;
        v5 = v2;
        do {
            v6 = v4 >> 1;
            v7 = ((char *)((void *)v5)) + (v6 << 4);
            v8 = *(uint32_u *)v7;
            v4 = v8 >= v3 ? v6 : ~v6 + v4;
            v5 = (struct s_140beeaf0_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if ((uint64_t)v5 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v5->f0x0_32 == v3) {
            v9 = (struct s_140beeaf0_33 *)v5->f0x8_64;
            if (__builtin_expect(!!(v9 != NULL), 0)) {
                if (v9->f0x18c_32 != 0) {
                    return (void *)v9;
                }
            }
        }
    }
    a1->f0x4_32 = 0;
    v10 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v10 != NULL) {
        v9 = (struct s_140beeaf0_33 *)sub_144efb210(v10->f0x9c_32);
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            a1->f0x4_32 = *(uint32_u *)(((char *)((void *)v9)) + 388);
            return (void *)v9;
        }
    }
    return NULL;
}

void sub_140beeba0(struct s_140beeba0_0 *a1, struct s_140beeba0_1 *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x0_32 = 0;
    }
    sub_140beecd0(((struct s_140beecd0_0 *)(a1)), a2);
    sub_140beed50(((struct s_140beed50_0 *)(a1)), a2);
    sub_140beec60(a1->f0x2434_32, a2);
    sub_140bf0880(((struct s_14006e770_32 *)(a1)), a2);
    sub_140beec80(a1->f0xb8_32, a1->f0xc0_32, a2);
    if (__builtin_expect(!!((int32_t)a1->f0xb4_32 > 0), 0)) {
        a2->f0x3_8 = a2->f0x3_8 | 1;
    }
    if ((uint8_t)sub_140bf02e0(((struct s_140bf02e0_0 *)(a1))) == 0) {
        a2->f0x3_8 = a2->f0x3_8 | 2;
    }
    return;
}

void sub_140beec60(uint32_t a1, void *a2)
{
    uint32_t v1;

    v1 = a1 - 1;
    if (v1 <= 7) {
        *(uint32_u *)a2 = *(uint32_u *)a2 | *(uint32_u *)(g_1466286bc + ((uint64_t)v1 << 2));
    }
    return;
}

void sub_140beec80(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_140beec80_32 *v1;
    struct s_140beec80_33 *v2;
    uint32_t v3;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140beec80_33 *)sub_144dd1230(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL && (v2->f0x10_8 & 1) != 0 && v2->f0x14_32 == 1), 0)) {
        v3 = *(uint32_u *)a3;
        if ((v3 & (a1 | a2)) == 0) {
            *(uint32_u *)a3 = v3 | 0x800000;
        }
    }
    return;
}

void sub_140beecd0(struct s_140beecd0_0 *a1, void *a2)
{
    struct s_140beecd0_32 *v1;

    if (__builtin_expect(!!((a1->f0xa8_32 & 0xfffffffd) != 0), 0)) {
        if (a1->f0x90_64 != 0) {
            v1 = (struct s_140beecd0_32 *)sub_140dcd1d0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), 1);
            if (v1 == NULL) {
                *(uint8_t *)a2 = *(uint8_t *)a2 | 1;
            } else if (v1->f0x570_64 != a1->f0x90_64) {
                *(uint8_t *)a2 = *(uint8_t *)a2 | 1;
            }
        }
        if ((uint8_t)sub_144520ce0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228))) == 0) {
            *(uint8_t *)a2 = *(uint8_t *)a2 | 1;
        }
    }
    if ((uint8_t)sub_144520f00(a1) == 0) {
        *(uint8_t *)a2 = *(uint8_t *)a2 | 1;
    }
    return;
}

void sub_140beed50(struct s_140beed50_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2, v3, v4;

    if (a1->f0x118_32 != 0) {
        *(uint8_t *)a2 = *(uint8_t *)a2 | 2;
    }
    if (__builtin_expect(!!((int32_t)a1->f0x110_32 <= -1), 1)) {
        return;
    }
    v1 = sub_140beee00(((struct s_140240e40_0 *)(*(uint64_u *)&g_14ab5cdf8)));
    v2 = a1->f0x104_32;
    if ((uint8_t)v1 == 0 || a1->f0xa8_32 != 0) {
        if ((int32_t)v2 < 1) {
            return;
        }
        v3 = *(uint32_u *)a2;
        *(uint32_u *)a2 = v3 | 4;
        if (v2 == 1) {
            return;
        }
        *(uint32_u *)a2 = v3 | 0xc;
    }
    if ((int32_t)v2 < 3) {
        return;
    }
    v4 = *(uint32_u *)a2;
    *(uint32_u *)a2 = v4 | 0x10;
    if (v2 != 3) {
        *(uint32_u *)a2 = v4 | 0x30;
        if (v2 >= 5) {
            *(uint32_u *)a2 = v4 | 0x70;
            if (v2 != 5) {
                *(uint32_u *)a2 = v4 | 0xf0;
            }
        }
    }
    return;
}

int8_t sub_140beee00(struct s_144fd4560_0 *a1)
{
    struct s_140beee00_32 *v1;

    v1 = (struct s_140beee00_32 *)sub_144fd4560(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((v1->f0x38c_32 & 0xfffffffb) != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_140beee30(struct s_140beee30_0 *a1, struct s_140beee30_1 *a2)
{
    int32_t v1, v2, v3;

    if ((a2->f0x0_8 & 1) != 0) {
        v1 = a1->f0xa8_32;
        if (v1 != 0 && v1 != 2) {
            sub_140bf5320(a1, 2);
        }
    }
    v2 = a1->f0xa8_32;
    if (v2 == 0) {
        sub_140beef00(a1, a2); return;
    }
    v3 = v2 - 2;
    if (v3 > 25) {
        return;
    }
    switch ((uint64_t)v3) {
    case 0:
        ((void (*)(FD_ANYARGS))sub_140bf4bc0)(a1, a2, 192); return;
    case 1:
        ((void (*)(FD_ANYARGS))sub_14451ee10)(a1, a2, g_146768ac0); return;
    case 2:
        sub_14451ed00(a1); return;
    case 3: case 4: case 5: case 6: case 7: case 8: case 9:
        ((void (*)(FD_ANYARGS))sub_140befba0)(a1, a2, 192); return;
    case 10: case 11: case 12: case 13: case 14: case 15: case 16:
        ((void (*)(FD_ANYARGS))sub_14451ed10)(a1, a2, 192); return;
    case 17: case 18: case 19: case 20: case 21: case 22:
        ((void (*)(FD_ANYARGS))sub_14451ed40)(a1, a2, 192); return;
    case 23:
        ((void (*)(FD_ANYARGS))sub_14451ed70)(a1, a2, g_146768ac0); return;
    case 24:
        ((void (*)(FD_ANYARGS))sub_1456f5e90)(a1, a2, 192); return;
    case 25:
        ((void (*)(FD_ANYARGS))sub_14451edc0)(a1, a2, 192); return;
    default:
        __unreachable();
    }
}

void sub_140beef00(struct s_140beef80_0 *a1, struct s_140beef00_1 *a2)
{
    if ((a2->f0x0_8 & 1) != 0) {
        return;
    }
    if ((uint8_t)sub_1405dbd50(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228))) != 0) {
        return;
    }
    if ((uint8_t)sub_140bef290(a1, a2) != 0) {
        return;
    }
    if ((uint8_t)sub_140bef080(a1, a2) == 0) {
        if ((uint8_t)sub_140bef6c0(a1, a2) == 0) {
            if ((uint8_t)sub_140beef80(a1, ((struct s_140132610_33 *)(a2))) == 0) {
                sub_140bef000(a1, ((struct s_14010e990_2 *)(a2))); return;
            }
        }
    }
    return;
}

int8_t sub_140beef80(struct s_140beef80_0 *a1, struct s_140beef80_1 *a2)
{
    struct s_140beefd0_0 *v1;

    v1 = (struct s_140beefd0_0 *)a1->f0x50_64;
    if ((uint8_t)sub_140beefd0(v1) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_140beefe0(((struct s_1400525e0_33 *)(v1))) != 0 && (int8_t)a2->f0x2_8 <= -1), 0)) {
            sub_140bf5320(a1, 26);
            return 1;
        }
    }
    return 0;
}

int8_t sub_140beefd0(struct s_140beefd0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x15_8 == 1;
}

int8_t sub_140beefe0(struct s_140beefe0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144e66270(a1->f0x78_32);
        v1 = (uint32_t)v2 != 0;
    }
    return v1;
}

int8_t sub_140bef000(struct s_140bef000_0 *a1, struct s_140bef000_1 *a2)
{
    struct s_140bef050_0 *v1;

    v1 = (struct s_140bef050_0 *)a1->f0x50_64;
    if (__builtin_expect(!!((uint8_t)sub_140bef050(v1) == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_140bef060(((struct s_1400b0140_32 *)(v1))) != 0), 0)) {
            if ((a2->f0x3_8 & 1) != 0) {
                sub_140bf5320(a1, 27);
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_140bef050(struct s_140bef050_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x14_8 == 1;
}

int8_t sub_140bef060(struct s_140bef060_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144e66270(a1->f0x7c_32);
        v1 = (uint32_t)v2 != 0;
    }
    return v1;
}

int8_t sub_140bef080(struct s_140bef080_0 *a1, void *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4;

    if ((uint8_t)sub_140bef120(((struct s_140beefd0_0 *)(a1->f0x50_64))) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140bef130(((char *)((void *)a1)) + 80) == 0), 1)) {
        return 0;
    }
    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!((v1 >> 22) & 1), 0)) {
        v2 = sub_140bef290(a1, a2);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
        v3 = *(uint32_u *)a2;
    } else {
        v3 = v1;
    }
    if ((v3 >> 20) & 1) {
        v4 = 23;
        sub_140bf5320(a1, v4);
        return 1;
    }
    if ((v3 >> 21) & 1) {
        v4 = 24;
        sub_140bf5320(a1, v4);
        return 1;
    }
    if ((v3 >> 19) & 1) {
        v4 = 22;
    } else if ((v3 >> 18) & 1) {
        v4 = 21;
    } else if ((v3 >> 17) & 1) {
        v4 = 20;
    } else {
        if (__builtin_expect(!!(!((v3 >> 16) & 1)), 0)) {
            return 0;
        }
        v4 = 19;
    }
    sub_140bf5320(a1, v4);
    return 1;
}

int8_t sub_140bef120(struct s_140bef120_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x13_8 == 1;
}

int32_t sub_140bef130(void *a1)
{
    uint64_t rsi;
    struct s_140bef130_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = ((struct s_140bef130_32 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = sub_144e66270(v1->f0x60_32);
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint32_t)v3 != 0) {
            return v2;
        }
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)a1 + 100)) != 0) {
            return v2;
        }
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)a1 + 104)) == 0) {
            if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)a1 + 108)) == 0) {
                if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)a1 + 112)) == 0) {
                    v2 = (rsi & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)a1 + 116)) != 0);
                }
            }
        }
    }
    return v2;
}

void sub_140bef1b0(struct s_140bef1b0_0 *a1)
{
    struct s_140bef1b0_32 *v1;
    uint8_t v2;
    struct s_140bef1b0_33 *v3;
    uint64_t v4;
    uint128_t v5;
    float v6, v7;

    a1->f0x4_32 = 0x469c4000;
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
    } else {
        v3 = (struct s_140bef1b0_33 *)sub_144efb210(v1->f0x9c_32);
        if (v3 != NULL) {
            v2 = (uint8_t)sub_1406e5e60(((void *)(v3->f0xf0_64)), v3->f0xf8_16, v1, 0, 0);
            v4 = sub_1408e7d50(v3->f0x184_32);
            if (v4 == 0) {
                v5 = 0;
            } else {
                v5 = sub_140bf3b80(((void *)(v4)));
            }
            v6 = f32_fma(f32_sqrt(as_f32((uint32_t)v5)), 0.9f, 0.1f);
            if (!(v6 > 0.0f)) {
                v7 = 0.0f;
            } else {
                v7 = as_f32((uint32_t)as_u128(exp2f(f32_fma(v6, 11.513367f, -11.513367f)))) * 20000.0f;
            }
            a1->f0x4_f32 = v7;
        } else {
            v2 = 0;
        }
    }
    a1->f0x0_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x8_8 = v2;
    return;
}

int32_t sub_140bef290(struct s_140bef290_0 *a1, void *a2)
{
    uint32_t v1, v4, v8;
    struct s_140bef290_32 *v2, *v5;
    uint8_t v3;
    int32_t v6;
    uint64_t v7;

    if (__builtin_expect(!!((uint8_t)sub_140bef370(((struct s_140004330_32 *)(a1->f0x50_64))) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_140bef390(((char *)((void *)a1)) + 80) == 0) {
        return 0;
    }
    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!((int8_t)v1 < 0), 0)) {
        v2 = (struct s_140bef290_32 *)a1->f0x50_64;
        if (v2 == NULL) {
            v3 = v1;
        } else {
            if (__builtin_expect(!!((uint32_t)sub_144e66270(v2->f0x40_32) != 0), 0)) {
                v4 = 11;
                goto L_b14;
            }
            v3 = *(uint32_u *)a2;
        }
    } else {
        v3 = v1;
    }
    if ((v3 & 0x40) != 0) {
        v4 = 10;
    } else if ((v3 & 0x20) != 0) {
        v4 = 9;
    } else if ((v3 & 0x10) != 0) {
        v4 = 8;
    } else if ((v3 & 8) != 0) {
        v4 = 7;
    } else if ((v3 & 4) != 0) {
        v4 = 6;
    } else {
        if ((v3 & 2) == 0) {
            return 0;
        }
        v5 = (struct s_140bef290_32 *)a1->f0x50_64;
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            return 0;
        }
        if ((uint32_t)sub_144e66270(v5->f0x28_32) == 0) {
            return 0;
        }
        v4 = 5;
    }
L_b14:
    v6 = a1->f0xa8_32;
    v7 = sub_140bef380((uint32_t)v6);
    v8 = ((uint64_t)&a1->f0x50_64 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v7 == 0 || (int32_t)v4 > v6), 0)) {
        sub_140bf5320(a1, v4);
    }
    return v8;
}

int8_t sub_140bef370(struct s_140bef370_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x11_8 == 1;
}

int8_t sub_140bef380(uint32_t a1)
{
    return a1 - 5 < 7;
}

int32_t sub_140bef390(void *a1)
{
    uint64_t rsi;
    struct s_140bef390_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = ((struct s_140bef390_32 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_144e66270(v1->f0x28_32);
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint32_t)v3 != 0) {
            return v2;
        }
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)a1 + 44)) != 0) {
            return v2;
        }
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)a1 + 48)) != 0) {
            return v2;
        }
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)a1 + 52)) == 0) {
            if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)a1 + 56)) == 0) {
                if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)a1 + 60)) == 0) {
                    v2 = (rsi & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)a1 + 64)) != 0);
                }
            }
        }
    }
    return v2;
}

int8_t sub_140bef420(struct s_140bef420_0 *a1)
{
    uint32_t v1, v4, v5, v9, v12, v13;
    uint8_t v2, v8;
    uint64_t v3, v10;
    struct s_140bef420_33 *v6;
    struct s_140bef420_34 *v7;
    struct s_140bef420_35 *v11;
    uint32_t local_44;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = v1 - 1;
        v4 = v1;
        do {
            sub_1454bfed0(&local_44, *(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + (v3 << 3)) + 12));
            v5 = local_44;
            if (v5 != 0) {
                v6 = (struct s_140bef420_33 *)sub_144f61f30(v5);
                if (v6 != NULL) {
                    if (v6->f0x344_8 != 7) {
                        v7 = (struct s_140bef420_34 *)sub_144f61f30(local_44);
                        if (v7->f0x344_8 != 4 && v7->f0x344_8 != 5) {
                            v8 = v7->f0x344_8;
                            if (v8 != 6) {
                                if (a1->f0x20_8 != 0) goto continue_b9;
                                v9 = a1->f0x8_32;
                                v10 = (uint64_t)v9 & 0x1ffff;
                                if (v10 != 0x1ffff) {
                                    v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                                    if (v11 != NULL) {
                                        v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                                        if (((v12 >> 17) & 0x3ff) == v9 >> 22) {
                                            v13 = v11->f0x30_32;
                                            if ((v12 & v13) == v13) {
                                                if (v11->f0x0_64 != 0) goto continue_b9;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            sub_14199cd70(a1, (uint32_t)v3);
        continue_b9:
            v3 = v3 - 1;
            v4 = v4 - 1;
        } while (v4 != 0);
        v2 = a1->f0x14_32 != 0;
    }
    return v2;
}

int32_t sub_140bef540(struct s_140bef540_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x18c_32 != 0) {
        if ((a1->f0x215_8 & 8) == 0) {
            v1 = *(uint64_u *)&g_14ab56e38;
            if (v1 != 0) {
                v2 = sub_1406e5e60(((void *)(a1->f0xf0_64)), a1->f0xf8_16, ((void *)(v1)), 0, 0);
                return v2;
            }
        }
    }
    return 0;
}

int8_t sub_140bef590(void)
{
    uint64_t v1, v2;
    struct s_140bef590_32 *v3;
    bool v4, v5, v6;
    uint8_t v7, v8;
    uint32_t local_34;

    if ((uint8_t)sub_14523c910() != 0) {
        return 1;
    }
    v1 = sub_144ec8ab0();
    v2 = sub_144ec8a80();
    sub_144ec8b40();
    v3 = (struct s_140bef590_32 *)sub_144ec8b50();
    sub_1406affb0(((struct s_1400262f0_0 *)(v3->f0x20_64)), v3->f0x28_16, &local_34, 0x232632eb);
    v4 = local_34 == 0x2d38cb8b;
    sub_1406affb0(((struct s_1400262f0_0 *)(v3->f0x20_64)), v3->f0x28_16, &local_34, 0x232632eb);
    v5 = local_34 == 0x610280ac;
    sub_1406affb0(((struct s_1400262f0_0 *)(v3->f0x20_64)), v3->f0x28_16, &local_34, 0x232632eb);
    v6 = local_34 == 0xc3fb78c;
    sub_1406affb0(((struct s_1400262f0_0 *)(v3->f0x20_64)), v3->f0x28_16, &local_34, 0x232632eb);
    v7 = 1;
    v8 = (local_34 == 0x14b8500c) | v6 | (v5 | v4);
    if (__builtin_expect(!!(*(uint8_t *)&g_14abbe2e0 == 0), 1)) {
        if ((uint8_t)sub_144f7b6a0() == 0) {
            v7 = *(uint8_t *)&g_14abbe2e1;
        }
    }
    if (__builtin_expect(!!(((uint8_t)v1 | (uint8_t)v2 | v8) != 1 || v7 == 0), 0)) {
        return sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000);
    }
    return 1;
}

int8_t sub_140bef6c0(struct s_140bef6c0_0 *a1, void *a2)
{
    uint32_t v1, v2;
    int32_t v3;
    uint64_t v4, v5;

    if (__builtin_expect(!!((uint8_t)sub_140bef7f0(((struct s_140beefd0_0 *)(a1->f0x50_64))) != 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140bef800(((char *)((void *)a1)) + 80) == 0), 1)) {
        return 0;
    }
    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!((v1 & 0x6000) == 0), 1)) {
        if ((v1 >> 12) & 1) {
            v2 = 16;
        } else if ((v1 >> 11) & 1) {
            v2 = 15;
        } else if ((v1 >> 10) & 1) {
            v2 = 14;
        } else if ((v1 >> 9) & 1) {
            v2 = 13;
        } else if ((v1 >> 8) & 1) {
            v2 = 12;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_140bef7e0(a1->f0xa8_32) == 0), 1)) {
                return 0;
            }
            if ((uint8_t)sub_140bef290(a1, a2) != 0) {
                v2 = 2;
            } else {
                if (a1->f0xa8_32 != 18) {
                    return 0;
                }
                if (a1->f0xd4_f32 >= *(float_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x2458_8 << 2) + 9292)) {
                    return 0;
                }
                v2 = 2;
            }
        }
        if (!((v1 >> 14) & 1)) {
            v3 = a1->f0xa8_32;
            v4 = sub_140bef7e0((uint32_t)v3);
            if (__builtin_expect(!!(((uint8_t)v4 & ((int32_t)v2 <= v3)) != 0), 1)) {
                return 1;
            }
            sub_140bf5320(a1, v2);
            return 1;
        }
    }
    v5 = sub_140bef290(a1, a2);
    if ((uint8_t)v5 != 0) {
        return 1;
    }
    v2 = 18;
    sub_140bf5320(a1, v2);
    return 1;
}

int8_t sub_140bef7e0(uint32_t a1)
{
    return a1 - 12 < 7;
}

int8_t sub_140bef7f0(struct s_140bef7f0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x12_8 == 1;
}

int32_t sub_140bef800(void *a1)
{
    uint64_t rsi;
    struct s_140bef800_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = ((struct s_140bef800_32 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = sub_144e66270(v1->f0x44_32);
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint32_t)v3 != 0), 1)) {
            return v2;
        }
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)a1 + 72)) != 0) {
            return v2;
        }
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)a1 + 76)) != 0) {
            return v2;
        }
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)a1 + 80)) == 0) {
            if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)a1 + 84)) == 0) {
                if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)a1 + 88)) == 0) {
                    v2 = (rsi & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)a1 + 92)) != 0);
                }
            }
        }
    }
    return v2;
}

void sub_140bef890(struct class_146627820 *a1)
{
    void *v1, *v8, *v13, *v16;
    uint32_t v2, v11, v12, v14, v15;
    int32_t v3;
    uint64_t v4, v5, v6, v7, v9, v17;
    struct s_140bef890_33 *v10;

    v1 = ((char *)((void *)a1)) + 0x30d8;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x274c_32;
    v3 = v2 - 1;
    if (__builtin_expect(!!(v3 <= -1), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v4 = (uint64_t)(uint32_t)v3 + 1;
    v5 = (uint64_t)(uint32_t)v3 << 3;
    v6 = 0;
    for (;;) {
        v7 = v6 << 3;
        sub_140bf40d0(((struct class_146627d10 *)(*(uint64_u *)(a1->f0x2750_64 + v5 + v7))));
        v8 = (void *)a1->f0x2750_64;
        if (__builtin_expect(!!(*(uint32_u *)(*(uint64_u *)(((char *)(v8)) + v5 + v7) + 84) == 1), 0)) {
            v9 = ((uint64_t)(sub_140dcd1d0(a1, 1)));
            v8 = (void *)a1->f0x2750_64;
            if (v9 == 0) {
                sub_1401276e0(((struct class_146627d10 *)(*(uint64_u *)(((char *)(v8)) + v5 + v7))));
                v8 = (void *)a1->f0x2750_64;
            }
        }
        v10 = ((struct class_146627d10 *)(*(ptr_u *)(((char *)(v8)) + v5 + v7)));
        v11 = v10->f0x54_32;
        if (__builtin_expect(!!(v11 == 3), 0)) {
            if (*(uint32_u *)(g_14aa31a7c + ((uint64_t)v10->f0x5c_32 << 5)) < f64_to_i32_trunc(v10->f0x5a8_f64 * 1000.0) + v10->f0x20_32) goto L_b6;
            ((uint64_t (*)(FD_ANYARGS))sub_140364940)(v10, 224);
            v10 = ((struct class_146627d10 *)(*(ptr_u *)(a1->f0x2750_64 + v5 + v7)));
            v12 = v10->f0x54_32;
        } else {
            v12 = v11;
        }
        if (__builtin_expect(!!(v12 == 6), 0)) {
            VCALL(v10, 13)(v10);
            v13 = *(ptr_u *)(a1->f0x2750_64 + v5 + v7);
            if (v13 != NULL) {
                VCALL(v13, 0)(v13, 1);
            }
            v15 = v2 + v6;
            v14 = a1->f0x274c_32;
            if (__builtin_expect(!!(v15 != v14), 0)) {
                v16 = (void *)a1->f0x2750_64;
                *(uint64_u *)(((char *)(v16)) + v5 + v7) = *(uint64_u *)(((char *)(v16)) + ((uint64_t)(v14 - 1) << 3));
                v15 = a1->f0x274c_32;
            }
            a1->f0x274c_32 = v15 - 1;
        }
    L_b6:
        v17 = v6 - 1;
        if ((int64_t)(v4 + v6 - 1) < 1) break;
        v6 = v17;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_140befa00(struct s_140befa00_0 *a1)
{
    void *v1;
    uint8_t v2, v3, v7;
    struct class_146627820 *v4;
    uint64_t v5;
    uint32_t v6, v10, v12;
    struct class_1462b03e0 *v8;
    struct class_1462b03e0 *v9;
    struct class_1462b03e0 *v11;
    struct class_1462b03e0 *v13;
    uint8_t local_e0[168];

    v1 = (void *)sub_140dcd1d0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), 1);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 32))(v1);
        v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 33))(v1);
    }
    v4 = ((struct class_146627820 *)(*(ptr_u *)&g_14ab73228));
    v5 = sub_140bf1930(v4);
    if ((uint32_t)v5 != v4->f0x3118_32) {
        v6 = (uint32_t)(v5 - 1) < 6 ? (uint32_t)v5 + 5 : 28;
        v7 = (uint8_t)sub_140bef380(a1->f0xa8_32);
        if ((v2 & v7) == 0 && v6 != a1->f0x24a0_32) {
            v8 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            ((struct class_14624b070 *)((struct class_14624b070 *)local_e0))->ctor_2(v6);
            v8->vt->vf1(v8, local_e0, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_e0))->dtor();
        }
        if ((v3 & v7) == 0 && v6 != a1->f0x24a4_32) {
            v9 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            ((struct class_14624b950 *)((struct class_14624b950 *)local_e0))->ctor_2(v6);
            v9->vt->vf1(v9, local_e0, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_e0))->dtor();
        }
    }
    v10 = a1->f0x24a0_32;
    if (v10 != 28) {
        if (v2 == 0) {
            v11 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            ((struct class_14624b070 *)((struct class_14624b070 *)local_e0))->ctor_2(v10);
            v11->vt->vf1(v11, local_e0, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_e0))->dtor();
        }
        a1->f0x24a0_32 = 28;
    }
    v12 = a1->f0x24a4_32;
    if (v12 != 28) {
        if (v3 == 0) {
            v13 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            ((struct class_14624b950 *)((struct class_14624b950 *)local_e0))->ctor_2(v12);
            v13->vt->vf1(v13, local_e0, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_e0))->dtor();
        }
        a1->f0x24a4_32 = 28;
    }
    return;
}

void sub_140befba0(struct s_140bef290_0 *a1, void *a2)
{
    if ((uint8_t)sub_140befc00(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228))) == 0) {
        if ((uint8_t)sub_140bef6c0(a1, a2) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_140bef290(a1, a2) == 0) {
        sub_140bf5320(a1, 2); return;
    }
    return;
}

int32_t sub_140befc00(struct class_146627820 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_1405dbe70(a1, 1);
    if (v1 == NULL) {
        v2 = (uint64_t)v1;
    } else {
        v2 = VCALL(v1, 24)(v1);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)v2);
}

void sub_140befc40(struct class_146627820 *a1)
{
    void *v1, *v3, *v7, *v8, *v9, *v14;
    uint32_t v2, v4, v6, v10, v12, v13, v25, v26;
    uint64_t v5;
    struct s_140befc40_32 *v11;
    uint128_t v15, v16, v17, v18, v19, v21, v22;
    float v20;
    int32_t v23, v24;

    v1 = ((char *)((void *)a1)) + 0x30b8;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x310c_32;
    a1->f0x310c_32 = 0;
    v3 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v4 = a1->f0x3174_32;
    if (v4 != 0) {
        v5 = v4;
        v6 = v4;
        do {
            v7 = (void *)a1->f0x3178_64;
            v8 = ((char *)(v7)) + (v5 << 3);
            v9 = ((char *)(v8)) - 8;
            v10 = *(uint32_u *)v9;
            if (v10 != 0x1ffff) {
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v12 = v10 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v11->f0x30_32) == 0 && (v13 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                    v14 = (void *)v11->f0x0_64;
                    if (__builtin_expect(!!(v14 != NULL), 0)) {
                        v15 = *(uint128_t *)(((char *)(v14)) + v12 * v11->f0x8_32 + 112);
                        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v17 = *(uint128_t *)(((char *)(v3)) + 112);
                        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v19 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v18, v18, 1, 3), v17), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v16, v16, 1, 3), v_fneg32x4(v15)));
                        v20 = *(float_u *)(g_149e25c10 + ((uint64_t)*(uint8_t *)&g_149e25c1c << 2));
                        v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                        if (!(v20 * v20 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))))) goto continue_b11;
                        v23 = a1->f0x310c_32;
                        v24 = *(uint32_u *)(((char *)(v8)) - 4);
                        a1->f0x310c_32 = v23 > v24 ? v23 : v24;
                        goto continue_b11;
                    }
                }
            }
            if (v5 != v6) {
                *(uint64_u *)v9 = *(uint64_u *)(((char *)(v7)) + ((uint64_t)(v6 - 1) << 3));
                v6 = a1->f0x3174_32;
            }
            v25 = v6 - 1;
            a1->f0x3174_32 = v25;
            v6 = v25;
        continue_b11:
            v5 = v5 - 1;
        } while (v5 != 0);
        v26 = a1->f0x310c_32;
    } else {
        v26 = 0;
    }
    if (v26 == v2) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    if (v26 == 3) {
        sub_144530800(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
    } else if (v26 == 2) {
        sub_144530780(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
    } else if (v26 == 1) {
        sub_144530700(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_140befe30(struct s_140befe30_0 *a1)
{
    uint128_t v1, v3, v4, v5, v6;
    void *v2, *v9;
    float v7, v8, v10, v11, v12, v13, v15;
    int32_t v14;
    uint32_t v16;
    uint128_t local_58;
    uint128_t local_48;

    v1 = sub_140bf0050();
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        local_58 = *(uint128_t *)(((char *)(v2)) + 112);
        sub_144dc3790(&local_58, &local_48);
        v4 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 9328), local_48);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v3 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
    }
    v9 = (void *)a1->f0xf0_64;
    v10 = *(float_u *)(((char *)(v9)) + ((uint64_t)*(uint8_t *)(((char *)(v9)) + 484) << 2) + 472);
    v11 = *(float_u *)(((char *)(v9)) + ((uint64_t)*(uint8_t *)(((char *)(v9)) + 468) << 2) + 456);
    v12 = *(float_u *)(((char *)(v9)) + ((uint64_t)*(uint8_t *)(((char *)(v9)) + 516) << 2) + 504);
    v13 = f32_max_x86(0.0f, f32_fma(as_f32((uint32_t)v1), f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v3) - v10), u128(0x3f8000003f800000, 0x3f8000003f800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v11 - as_f32((uint32_t)v3)) & insert128(v3, as_u32((as_f32((uint32_t)v3) - v11) / (v10 - v11)), 0, 32))), v12 - *(float_u *)(((char *)(v9)) + ((uint64_t)*(uint8_t *)(((char *)(v9)) + 532) << 2) + 520), -v12), f32_min_x86(a1->f0xe0_f32, *(float_u *)(((char *)(v9)) + ((uint64_t)*(uint8_t *)(((char *)(v9)) + 452) << 2) + 440))));
    a1->f0xe0_f32 = v13;
    v14 = a1->f0xb4_32;
    if (v14 > 0) {
        v15 = 0.0f;
    } else {
        v15 = as_f32((uint32_t)v1) + a1->f0xe4_f32;
    }
    a1->f0xe4_f32 = v15;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        if (v14 != 1) {
            if (v14 != 2 || !(*(float_u *)(((char *)(v9)) + ((uint64_t)*(uint8_t *)(((char *)(v9)) + 436) << 2) + 424) > v13)) {
                return;
            }
            v16 = v13 >= *(float_u *)(((char *)(v9)) + ((uint64_t)*(uint8_t *)(((char *)(v9)) + 388) << 2) + 376);
        } else if (v13 >= *(float_u *)(((char *)(v9)) + ((uint64_t)*(uint8_t *)(((char *)(v9)) + 420) << 2) + 408)) {
            v16 = 2;
        } else {
            if (!(*(float_u *)(((char *)(v9)) + ((uint64_t)*(uint8_t *)(((char *)(v9)) + 404) << 2) + 392) > v13)) {
                return;
            }
            v16 = 0;
        }
    } else if (v13 >= *(float_u *)(((char *)(v9)) + ((uint64_t)*(uint8_t *)(((char *)(v9)) + 420) << 2) + 408)) {
        v16 = 2;
    } else {
        if (!(v13 >= *(float_u *)(((char *)(v9)) + ((uint64_t)*(uint8_t *)(((char *)(v9)) + 388) << 2) + 376))) {
            return;
        }
        v16 = 1;
    }
    a1->f0xb4_32 = v16;
    return;
}

float sub_140bf0050(void)
{
    uint32_t v1;

    if ((uint8_t)sub_144ec8ab0() != 0) {
        v1 = 0;
    } else if ((uint8_t)sub_144ec8a80() != 0) {
        v1 = 0;
    } else {
        v1 = as_u32(*(float_u *)&g_14aa31ad4 * 0.001f);
    }
    return as_f32(v1);
}

void sub_140bf0090(struct s_140bf0090_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v6, v7;
    struct s_140bf0090_35 *v3;
    struct s_140bf0090_32 *v4;
    struct s_140bf0090_34 *v5;
    uint64_t v8;
    uint8_t local_38[16];

    if (__builtin_expect(!!(a1->f0x130_64 == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(a2 > 2), 0)) {
        if (__builtin_expect(!!(a1->f0x114_8 != 0), 0)) {
            v1 = 0xeeafb35a;
        } else if (*(uint32_u *)(*(uint64_u *)&g_14ab73228 + 0x3104) == 2) {
            v1 = 0x2dfd0f0c;
        } else if (a2 != 10) {
            v2 = a2 - 3;
            if (v2 > 24) {
                v1 = 0;
            } else {
                switch ((uint64_t)v2) {
                case 0:
                    v3 = (struct s_140bf0090_35 *)a1->f0x150_64;
                    if (v3 == NULL) {
                        v1 = 0;
                    } else {
                        v1 = v3->f0x18_32;
                    }
                    break;
                case 1:
                    v1 = 0;
                    break;
                case 2:
                    v1 = 0x49c9ff22;
                    break;
                case 3:
                    v1 = 0x58daf110;
                    break;
                case 4:
                    v1 = 0x4e98dc8c;
                    break;
                case 5:
                    v1 = 0x3c58380b;
                    break;
                case 6:
                    v1 = 0x9b8a76ca;
                    break;
                case 7:
                    v1 = 0;
                    break;
                case 8:
                    v1 = 0xbf083dc5;
                    break;
                case 9:
                    v1 = 0x1dc692d5;
                    break;
                case 10:
                    v1 = 0xa074aed8;
                    break;
                case 11:
                    v1 = 0x9d436bc0;
                    break;
                case 12:
                    v1 = 0xc342e437;
                    break;
                case 13:
                    v1 = 0x2a29048d;
                    break;
                case 14:
                    v1 = 0xc8b61529;
                    break;
                case 15:
                    v1 = 0x313b3cef;
                    break;
                case 16:
                    v1 = 0x6e8a2a9c;
                    break;
                case 17:
                    v1 = 0xd587d0fe;
                    break;
                case 18:
                    v1 = 0xa26ab8f4;
                    break;
                case 19:
                    v1 = 0xe1357843;
                    break;
                case 20:
                    v1 = 0xdd186b3;
                    break;
                case 21:
                    v1 = 0xa57c4b4d;
                    break;
                case 22:
                    v1 = 0;
                    break;
                case 23:
                    v1 = 0xa2663418;
                    break;
                case 24:
                    v1 = 0x3eb8501e;
                    break;
                default:
                    __unreachable();
                }
            }
        } else {
            v1 = 0xa8d21159;
        }
    } else {
        v1 = 0;
    }
    v4 = (struct s_140bf0090_32 *)a1->f0x148_64;
    if (v4 != NULL) {
        if (v4->f0x3a4_32 != v1) {
            sub_1414ea9b0(((struct s_1404cd4d0_32 *)(v4)), 0);
            a1->f0x148_64 = 0;
            v4 = NULL;
        }
    }
    if (v1 == 0 || (v4 != NULL && v4->f0x3a4_32 == v1)) {
        return;
    }
    v5 = (struct s_140bf0090_34 *)a1->f0x130_64;
    v6 = (uint32_t)sub_14134b5d0(v5, v1);
    if ((int32_t)v6 < 0 || v5 == NULL || v5->f0xd_32 <= v6) {
        return;
    }
    v7 = *(uint32_u *)(((char *)((void *)v5)) + ((uint64_t)v6 << 3) + 21);
    if (v7 + 2 >= 3) {
        *(uint128_t *)local_38 = 0;
        sub_1413da3e0(v7, ((char *)((void *)a1)) + 328, 0, ((struct s_1400095e0_32 *)(local_38)), 0xffffffff);
        sub_1407b0760(((struct s_1404cd4d0_32 *)(local_38)));
        v8 = *(uint64_u *)&local_38[8];
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        sub_1456f5ec0(a1->f0x138_32, v1, ((struct s_140bf0090_32 *)(a1->f0x148_64)));
    }
    return;
}

uint64_t sub_140bf02e0(struct s_140bf02e0_0 *a1)
{
    struct s_140bf02e0_32 *v1;
    int8_t v2, v5, v13, v26, v29, v30;
    uint32_t v3, v9, v14, v16, v34;
    uint64_t v4, v7, v10, v11, v15, v17, v23, v25, v27, v32;
    struct s_140bf02e0_33 *v6;
    struct s_140bf02e0_34 *v8;
    void *v12, *v19, *v35;
    struct s_140bf02e0_35 *v18, *v28;
    struct s_140bf02e0_36 *v20;
    struct s_140bf02e0_37 *v21;
    struct s_140bf02e0_38 *v22;
    bool v24, v31;
    struct s_140bf02e0_41 *v33;
    float v36;
    struct s_140bf02e0_42 *v37;
    struct s_140bf02e0_43 *v38;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x9c_32;
        v4 = sub_141097410(v3, 5);
        v5 = (uint8_t)v4 ^ 1;
        v2 = v5;
        v6 = (struct s_140bf02e0_33 *)sub_1450f21c0(v3);
        if (v6 != NULL) {
            v7 = sub_144ead4e0(v6->f0x8_64, ((void *)(v6->f0x28_64)));
            v2 = ~(uint8_t)v7 & v5;
        }
        v8 = (struct s_140bf02e0_34 *)sub_144fe8850(v3);
        if (v8 == NULL || v8->f0x30_8 != 3) {
            v9 = v3;
        } else {
            v2 = v2 & ((uint8_t)sub_1404cccd0(v8) ^ 1);
            v9 = v1->f0x9c_32;
        }
        v10 = sub_144da10f0(v9);
        if (v10 != 0) {
            v11 = sub_144f47580(v9, 0, 0);
            v12 = (void *)(v10 + 288);
            v13 = ~(uint8_t)v11;
            v14 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v12)), 133);
            v15 = sub_144e92640(((struct s_1404e0980_0 *)(v12)), 132);
            v2 = v2 & v13 & (((uint32_t)v15 & v14) == -1);
            v16 = a1->f0x100_32;
            if (v16 != 0) {
                v17 = sub_140bee360();
                v18 = (struct s_140bf02e0_35 *)a1->f0xf0_64;
                if (*(float_u *)(((char *)((void *)v18)) + ((uint64_t)v18->f0xd4_8 << 2) + 200) > (float)(int64_t)(uint64_t)((uint32_t)v17 - v16) * 0.001f) {
                    v2 = 0;
                }
            }
        }
        v19 = (void *)sub_144dd30b0(v9);
        if (v19 != NULL) {
            v20 = (struct s_140bf02e0_36 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v19, 44)(v19))), 0x31ffe8bb);
            if (v20 != NULL) {
                v21 = (struct s_140bf02e0_37 *)v20->f0x48_64;
                v2 = ((v21->f0x1e_8 & 8) == 0) & v2;
            }
        }
    }
    v22 = (struct s_140bf02e0_38 *)a1->f0x50_64;
    if (v22 != NULL) {
        v2 = (v22->f0x10_8 != 1) & v2;
    }
    v23 = sub_140bee360();
    v24 = (uint32_t)v23 - a1->f0xfc_32 > 999;
    v25 = sub_1450c5b80(0, 0);
    v26 = (*(uint32_u *)(*(uint64_u *)&g_14ab73228 + 320) == 0) & ((uint8_t)v25 ^ 1);
    v27 = sub_14555ccb0();
    v28 = (struct s_140bf02e0_35 *)a1->f0xf0_64;
    v29 = ~((*(float_u *)(((char *)((void *)v28)) + ((uint64_t)v28->f0x1c_8 << 2) + 16) > a1->f0xdc_f32) | (uint8_t)v27);
    v30 = !(*(float_u *)(((char *)((void *)v28)) + ((uint64_t)v28->f0x224_8 << 2) + 536) > a1->f0xe4_f32) & v29;
    v31 = *(uint32_u *)(*(uint64_u *)&g_14aab7e28 + 0xcca0) == 0;
    v32 = ((int8_t (*)(FD_ANYARGS))sub_144f862d0)(v29);
    v33 = (struct s_140bf02e0_41 *)v28->f0x90_64;
    v34 = ((uint64_t)(uint32_t)v32 & 0xffffffffffffff00) | (~(uint8_t)v32 & v31 & v26 & v24 & v2 & v30);
    if (v33 == NULL || v33->f0x8_32 == 0) {
        return v34;
    }
    v35 = *(ptr_u *)&g_14ab45eb8;
    v36 = *(float_u *)&g_14ab46198;
    v37 = (struct s_140bf02e0_42 *)sub_14037b990(v33, *(uint32_u *)(((char *)(v35)) + (uint64_t)*(uint32_u *)&g_14ab46190 * 56));
    if (v37 != NULL) {
        if (1.0f - v36 >= v37->f0x4_f32) {
            v34 = 0;
        }
    }
    v38 = (struct s_140bf02e0_43 *)sub_14037b990(v33, *(uint32_u *)(((char *)(v35)) + (uint64_t)*(uint32_u *)&g_14ab46194 * 56));
    if (v38 != NULL && v36 >= v38->f0x4_f32) {
        v34 = 0;
    }
    return v34;
}

void sub_140bf0580(struct class_146627820 *a1)
{
    struct s_140bf0580_32 *v1;
    uint64_t v2, v8, v9, v12;
    uint8_t v3;
    uint32_t v4, v5, v6, v10, v14;
    struct s_140bf0580_33 *v7;
    struct class_1462f7e48 *v11;
    uint32_t v13;
    struct s_140bf0580_34 *v15;
    struct s_140bf0580_35 *v16;
    float v17, v18, v19;
    uint128_t v20;
    uint128_t local_38;
    uint8_t local_28[12];

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        if ((uint8_t)sub_144e3fa30(v1->f0x9c_32) == 0) {
            if (__builtin_expect(!!(a1->f0x31ac_8 != 0), 0)) {
                if ((uint8_t)sub_144f862f0() == 0) {
                    a1->f0x31ac_8 = 0;
                    sub_1445302a0(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
                }
            }
        }
    }
    v2 = sub_140bf0830();
    v3 = a1->f0x31b4_8;
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        if (v3 == 0) {
            sub_1456f5fe0(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
            v4 = v2;
            v2 = v4;
        }
    } else if (v3 != 0) {
        sub_1456f6050(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
        v5 = v2;
        v2 = v5;
    }
    a1->f0x31b4_8 = v2;
    v6 = a1->f0x3110_32;
    a1->f0x3110_32 = 4;
    v7 = (struct s_140bf0580_33 *)sub_140bf0840();
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v8 = 4;
    } else {
        v9 = sub_1451ccc70(v7->f0x144_32);
        v8 = sub_140bf0860((uint32_t)v9);
        a1->f0x3110_32 = v8;
    }
    if ((uint32_t)v8 != v6) {
        sub_1456f67b0(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
    }
    v10 = a1->f0x3114_32;
    v11 = ((struct class_1462f7e48 *)(*(ptr_u *)&g_14a94b7a8));
    if (v11 == NULL) {
        v12 = 1;
    } else {
        v13 = v11->f0x194_32;
        if (__builtin_expect(!!(v13 > 1), 0)) {
            v12 = 2;
        } else if (v13 == 0) {
            v12 = 0;
        } else {
            v12 = 1;
        }
    }
    v14 = (uint32_t)sub_140bf0850(v12);
    a1->f0x3114_32 = v14;
    if (__builtin_expect(!!(v14 != v10), 0)) {
        sub_1456f6830(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
    }
    if (__builtin_expect(!!(a1->f0x311c_32 != a1->f0x3120_32), 0)) {
        sub_1456f5ee0(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
        a1->f0x3120_32 = a1->f0x311c_32;
    }
    v15 = ((struct s_140bf0580_34 *)(*(ptr_u *)&g_14ab56e38));
    if (v15 != NULL) {
        v16 = (struct s_140bf0580_35 *)sub_144dd1230(v15->f0x9c_32);
        if (__builtin_expect(!!(v16 != NULL), 0)) {
            v17 = v16->f0x44_f32;
            if (v17 == 1.0f) {
                local_38 = *(uint128_t *)(((char *)((void *)v15)) + 112);
                sub_144dc3790(&local_38, local_28);
                v18 = *(float_u *)&local_28[8];
                if (v16->f0x14_32 == 0) {
                    v19 = -100000000.0f;
                } else {
                    v19 = v16->f0x1c_f32;
                }
                a1->f0x3140_f32 = f32_max_x86(0.0f, v19 - v18);
                v20 = sub_140bf0050();
                a1->f0x3144_f32 = as_f32((uint32_t)v20) + a1->f0x3144_f32;
                if (a1->f0x31b5_8 != 0) goto L_b19;
                sub_144530580(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
                a1->f0x31b5_8 = 1;
                goto L_b19;
            }
        }
    }
    a1->f0x3140_64 = 0;
    if (__builtin_expect(!!(a1->f0x31b5_8 == 1), 0)) {
        sub_144530600(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
        a1->f0x31b5_8 = 0;
    }
L_b19:
    if (a1->f0x31b7_8 == 1) {
        sub_144530680(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
    }
    a1->f0x31b7_8 = 0;
    return;
}

int8_t sub_140bf0830(void)
{
    return sub_1450c5b80(0, 0);
}

uint64_t sub_140bf0840(void)
{
    return ((uint64_t)(sub_1451ccaf0(((void *)(*(uint64_u *)&g_14ab56e38)))));
}

int32_t sub_140bf0850(uint32_t a1)
{
    return a1 == 2 ? a1 : (uint32_t)(a1 == 1);
}

int32_t sub_140bf0860(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 2;
    if (v1 > 5) {
        v2 = 4;
    } else {
        v2 = *(uint32_u *)(g_1466289f0 + ((uint64_t)v1 << 2));
    }
    return v2;
}

void sub_140bf0880(struct s_140bf0880_0 *a1, struct s_140bf0880_1 *a2)
{
    struct s_140bf0880_32 *v1;
    uint32_t v2, v4, v15, v17, v18, v20, v22;
    struct s_140bf0880_33 *v3;
    bool v5, v19, v24, v28;
    uint8_t v6, v12;
    uint64_t v7, v10, v16;
    uint128_t v8, v9;
    struct s_140bf0880_34 *v11;
    struct s_140bf0880_35 *v13;
    struct s_140bf0880_36 *v14;
    uint64_t v21, v23, v25, v26, v27;
    uint64_t local_70;
    uint128_t local_68;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_149e71400;
    for (;;) {
    continue_b2:
        v3 = (struct s_140bf0880_33 *)(uint64_t)v2;
        if ((v2 & 0x1ff0000) == 0) {
            v4 = atomic_cas32((uint64_t)&g_149e71400, v2, v2 + 1);
            v5 = v2 == v4;
            if (v2 != v4) {
                v2 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            if (*(uint32_u *)&g_14a9f3f2c == 0) {
                v6 = 0;
            } else {
                v7 = 0;
                do {
                    v3 = ((struct s_140bf0880_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a9f3f30 + (v7 << 3))));
                    if (v3 == NULL) goto continue_b23;
                    if ((uint8_t)sub_1420f6a40(((struct s_1400f9670_36 *)(v3->f0x20_64))) == 0) goto continue_b23;
                    v8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    local_68 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
                    if ((uint8_t)sub_144e97680(v3->f0x64_32, ((struct s_14005acb0_0 *)(v3->f0x68_64)), &local_68) != 0) {
                        v6 = 1;
                        goto L_b25;
                    }
                continue_b23:
                    v7 = v7 + 1;
                } while (v7 < *(uint32_u *)&g_14a9f3f2c);
                v6 = 0;
            }
        L_b25:
            sub_140323580(((struct s_14002cd70_36 *)(&g_149e71400)));
            v10 = sub_14451fc30();
            v11 = (struct s_140bf0880_34 *)sub_144da6540(v1->f0x9c_32);
            if (v11 == NULL) {
                v12 = 0;
            } else {
                v13 = (struct s_140bf0880_35 *)v11->f0x1078_64;
                if (v13 == NULL) {
                    v12 = 0;
                } else {
                    v12 = v13->f0x1e0_32 != 0;
                }
            }
            v14 = ((struct s_140bf0880_36 *)(*(ptr_u *)&g_14ab73228));
            v15 = v14->f0x3124_32;
            if (v15 == 0) break;
            if ((uint8_t)sub_142afaa40(v15, 6) != 0) break;
            if ((uint8_t)sub_142afa820(v15, 10) != 0) break;
            if ((uint8_t)sub_142afa820(v15, 11) != 0) {
                if ((~v12 & (v14->f0x319c_32 == 0)) != 0) break;
            }
            v16 = sub_142afaa40(v15, 2);
            v17 = a1->f0xa8_32;
            if ((uint8_t)v16 == 0) {
                if ((~v6 & (v17 != 19)) == 0) {
                    a2->f0x2_8 = a2->f0x2_8 | 1;
                }
                if (v17 - 19 <= 2) {
                    a2->f0x0_32 = a2->f0x0_32 | (((uint32_t)(uint8_t)v10 << 17) + 0x20000);
                }
                if ((uint8_t)sub_142afaa40(v15, 1) != 0) {
                    a2->f0x2_8 = a2->f0x2_8 | 8;
                }
            }
            if (v17 == 22) {
                a2->f0x2_8 = a2->f0x2_8 | 8;
            }
            if ((uint8_t)sub_142afaa40(v15, 4) == 0) break;
            a2->f0x2_8 = a2->f0x2_8 | 0x40;
            break;
        }
        v18 = atomic_cas32((uint64_t)&g_149e71400, v2, v2 + 256);
        v19 = v2 == v18;
        if (v2 != v18) {
            v2 = v19 ? (uint64_t)v3 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)*(uint64_u *)&g_149e71408 >> 7) & 0xffffff;
        v21 = *(uint64_u *)&g_149e71408;
        v22 = v20;
        while (v22 != 0) {
            if (__builtin_expect(!!(v21 < 4294967296), 0)) {
                pause();
                v21 = *(uint64_u *)&g_149e71408;
            } else {
                v23 = atomic_cas64((uint64_t)&g_149e71408, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                v24 = v21 == v23;
                v25 = v24 ? v21 : v23;
                if (v21 == v25) {
                    v2 = (uint32_t)(uint64_t)v3;
                    goto continue_b2;
                }
                v21 = v25;
            }
            v22 = v22 - 1;
        }
        v26 = *(uint64_u *)&g_149e71408;
        do {
            local_70 = v26;
            for (; v26 <= 4294967295; v26 = local_70) {
                if ((uint8_t)sub_140006180(&g_149e71408, 1, &local_70) != 0) {
                    v2 = (uint32_t)(uint64_t)v3;
                    goto continue_b2;
                }
            }
            v27 = atomic_cas64((uint64_t)&g_149e71408, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
            v28 = v26 == v27;
            v26 = v28 ? v26 : v27;
        } while (local_70 != (uint64_t)v26);
        v2 = (uint32_t)(uint64_t)v3;
    }
    return;
}

void sub_140bf0b50(struct s_140bf0b50_0 *a1, void *a2, float a3)
{
    uint64_t v1, v3, v7, v21, v22, v27;
    struct s_140bf0b50_32 *v2;
    uint32_t v4, v5, v8, v10, v12, v19;
    bool v6, v9, v14, v18;
    uint64_t v11, v13, v15, v16, v17;
    void *v20;
    struct s_140bf0b50_33 *v23, *v25;
    float v24;
    struct s_140bf0b50_34 *v26;
    uint128_t v28;
    struct s_140bf0b50_35 *v29;
    struct s_140bf0b50_36 *v30;
    uint8_t local_78[16];

    if (a1->f0xa8_32 == 0) {
        if (a1->f0x2480_8 == 1) {
            sub_141620050(((struct s_141620050_0 *)(((char *)((void *)a1)) + 80)));
            a1->f0x2480_8 = 0;
        }
        if ((uint8_t)sub_14452ed10(((struct s_14452ed10_0 *)(a1)), ((struct s_140beefd0_0 *)(a1->f0x50_64)), *(uint32_u *)a2) == 0) {
            sub_141620050(((struct s_141620050_0 *)(((char *)((void *)a1)) + 80)));
        }
        v1 = a1->f0x78_64;
        if (v1 != 0 && v1 != a1->f0x60_64) {
            sub_141620050(((struct s_141620050_0 *)(((char *)((void *)a1)) + 80)));
        }
        if (a1->f0x11c_8 == 1) {
            v2 = (struct s_140bf0b50_32 *)a1->f0x50_64;
            if (v2 != NULL && v2->f0x11_8 == 0) {
                if ((uint8_t)sub_140bef390(((char *)((void *)a1)) + 80) != 0) {
                    sub_141620050(((struct s_141620050_0 *)(((char *)((void *)a1)) + 80)));
                }
            }
        }
        v3 = a1->f0x50_64;
        if (__builtin_expect(!!(((v3 != 0) & (a1->f0x78_64 == 0)) == 1), 1)) {
            if (a1->f0x2481_8 != 1) goto L_14452ef80;
            v4 = *(uint32_u *)&g_149e713b8;
            for (;;) {
                if ((v4 & 0x1ff0000) == 0) {
                    v5 = atomic_cas32((uint64_t)&g_149e713b8, v4, v4 + 1);
                    v6 = v4 == v5;
                    if (v4 == v5) break;
                    v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                } else {
                    v7 = v4;
                    v8 = atomic_cas32((uint64_t)&g_149e713b8, v4, v4 + 256);
                    v9 = v4 == v8;
                    if (v4 != v8) {
                        v4 = v9 ? v7 : (uint64_t)v8;
                        continue;
                    }
                    v10 = ((uint32_t)*(uint64_u *)&g_149e713c0 >> 7) & 0xffffff;
                    if (v10 != 0) {
                        v11 = *(uint64_u *)&g_149e713c0;
                        v12 = v10;
                        for (;;) {
                            if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                                pause();
                                v11 = *(uint64_u *)&g_149e713c0;
                            } else {
                                v13 = atomic_cas64((uint64_t)&g_149e713c0, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                                v14 = v11 == v13;
                                v15 = v14 ? v11 : v13;
                                if (v11 == v15) goto L_b32;
                                v11 = v15;
                            }
                            if (v12 == 1) break;
                            v12 = v12 - 1;
                        }
                    }
                    v16 = *(uint64_u *)&g_149e713c0;
                    do {
                        *(uint64_u *)local_78 = v16;
                        for (; v16 <= 4294967295; v16 = *(uint64_u *)local_78) {
                            if ((uint8_t)sub_140006180(&g_149e713c0, 1, local_78) != 0) goto L_b32;
                        }
                        v17 = atomic_cas64((uint64_t)&g_149e713c0, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                        v18 = v16 == v17;
                        v16 = v18 ? v16 : v17;
                    } while (*(uint64_u *)local_78 != (uint64_t)v16);
                L_b32:
                    v4 = v7;
                }
            }
            v19 = *(uint32_u *)&g_14a9f3f1c;
            if (v19 != 0) {
                v20 = *(ptr_u *)&g_14a9f3f20;
                v21 = (uint64_t)v19 << 3;
                v22 = 0;
                v23 = NULL;
                v24 = 0.0f;
                do {
                    v25 = ((struct s_140bf0b50_33 *)(*(ptr_u *)(((char *)(v20)) + v22)));
                    if (v25 == NULL) goto continue_b42;
                    v26 = (struct s_140bf0b50_34 *)sub_1450b8cc0(((struct s_14003ef50_33 *)(v25->f0x20_64)));
                    if (v26 == NULL) {
                        v27 = 0xffffffff;
                    } else {
                        v27 = v26->f0x10_32;
                    }
                    if ((uint32_t)sub_144e66270(v27) == 0) goto continue_b42;
                    v28 = sub_1450c6c60(v25->f0x64_32, ((struct s_14005acb0_0 *)(v25->f0x68_64)));
                    if (v23 == NULL || v24 > as_f32((uint32_t)v28)) {
                        v23 = v25;
                        v24 = as_f32((uint32_t)v28);
                    }
                continue_b42:
                    v22 = v22 + 8;
                } while (v21 != v22);
                if (v23 != NULL) {
                    v29 = (struct s_140bf0b50_35 *)sub_1450b8cc0(((struct s_14003ef50_33 *)(v23->f0x20_64)));
                    if (v29 != NULL) {
                        *(uint128_t *)local_78 = 0;
                        if ((uint8_t)sub_1412df150(v29->f0x10_32, ((struct s_1412df150_1 *)(local_78))) != 0 && *(uint64_u *)local_78 != a1->f0x60_64) {
                            sub_141620050(((struct s_141620050_0 *)(((char *)((void *)a1)) + 80)));
                        }
                    }
                }
            }
            a1->f0x2481_8 = 0;
            sub_14241e170(((struct s_1400f70b0_0 *)(&g_149e71400)), 0);
            sub_14241e170(((struct s_1400f70b0_0 *)(&g_149e713e8)), 0);
            sub_14241e170(((struct s_1400f70b0_0 *)(&g_149e713d0)), 0);
            sub_14241e170(((struct s_1400f70b0_0 *)(&g_149e713b8)), 1);
            v3 = a1->f0x50_64;
        }
        if (v3 == 0) {
            sub_14452ed90(a1, a2);
        }
    }
L_14452ef80:
    a1->f0x70_f32 = a3 + a1->f0x70_f32;
    v30 = (struct s_140bf0b50_36 *)a1->f0x58_64;
    if (v30 != NULL) {
        v30->f0x34_32 = *(uint32_u *)&g_14aa31adc;
    }
    return;
}

void sub_140bf0e50(struct s_140bf0e50_0 *a1, uint128_t a2)
{
    uint128_t v1;
    float v2;

    if (__builtin_expect(!!((uint8_t)sub_140bf1580() != 0), 0)) {
        a1->f0xcc_f32 = as_f32((uint32_t)a2) + a1->f0xcc_f32;
        a1->f0xd0_32 = 0;
    } else {
        a1->f0xcc_32 = 0;
        a1->f0xd0_f32 = as_f32((uint32_t)a2) + a1->f0xd0_f32;
    }
    v1 = (uint32_t)a2;
    a1->f0xe8_64 = v_fadd32x4((uint128_t)a1->f0xe8_64, v_shuffle32x4(v1, v1, 0, 0, 0, 0));
    a1->f0xd4_f32 = as_f32((uint32_t)a2) + a1->f0xd4_f32;
    if (a1->f0xa8_32 == 0) {
        v2 = 0.0f;
    } else {
        v2 = as_f32((uint32_t)a2) + a1->f0xd8_f32;
    }
    a1->f0xd8_f32 = v2;
    return;
}

void sub_140bf0f00(struct s_140bf0f00_0 *a1)
{
    uint32_t v1, v4, v8, v9, v11, v12, v14, v17, v18, v24;
    uint64_t v2, v3, v5, v6, v15, v16;
    struct s_140bf0f00_33 *v7;
    void *v10, *v13, *v19, *v20, *v21, *v25, *v27;
    float v22, v23;
    uint128_t v26, v28, v29;
    uint8_t v30, v35, v36;
    struct s_140bf0f00_34 *v31;
    struct s_140bf0f00_35 *v32;
    struct s_140bf0f00_36 *v33;
    struct s_140bf0f00_37 *v34;

    sub_140bef420(((struct class_1466829e8 *)(((char *)((void *)a1)) + 3440)));
    v1 = a1->f0xf24_32;
    if (v1 != 0) {
        v2 = v1;
        do {
            v3 = v2 << 3;
            if ((uint8_t)sub_140bef420(((struct class_1466829e8 *)(*(uint64_u *)(a1->f0xf28_64 + v3 - 8)))) != 0) goto continue_b3;
            v4 = *(uint32_u *)(*(uint64_u *)(a1->f0xf28_64 + v3 - 8) + 8);
            v5 = (uint64_t)v4 & 0x1ffff;
            if (__builtin_expect(!!(v5 == 0x1ffff), 0)) {
                v6 = 0;
            } else {
                v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                if (v7 == NULL) {
                    v6 = 0;
                } else {
                    v8 = v7->f0x30_32;
                    v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                    if ((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0) {
                        v6 = (uint32_t)v5 * v7->f0x8_32 + v7->f0x0_64;
                    } else {
                        v6 = 0;
                    }
                }
            }
            sub_145eb1b50(a1, v6);
            sub_140fb6fd0(((struct class_1466829e8 *)(*(uint64_u *)(a1->f0xf28_64 + v3 - 8))));
            v10 = *(ptr_u *)(a1->f0xf28_64 + v3 - 8);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
            v11 = a1->f0xf24_32;
            if (v2 == v11) {
                v12 = v11;
            } else {
                v13 = (void *)a1->f0xf28_64;
                *(uint64_u *)(((char *)(v13)) + v3 - 8) = *(uint64_u *)(((char *)(v13)) + ((uint64_t)(v11 - 1) << 3));
                v12 = a1->f0xf24_32;
            }
            a1->f0xf24_32 = v12 - 1;
        continue_b3:
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    v14 = a1->f0xf34_32;
    if (v14 != 0) {
        v15 = (uint64_t)v14 * 24 - 24;
        v16 = v14;
        do {
            if ((uint8_t)sub_14245d080(((struct s_1400ea7f0_43 *)(a1->f0xf38_64 + v15))) != 0) goto continue_b21;
            v17 = a1->f0xf34_32;
            if (v16 == v17) {
                v18 = v17;
            } else {
                v19 = (void *)a1->f0xf38_64;
                v20 = ((char *)(v19)) + (uint64_t)(v17 - 1) * 24;
                v21 = ((char *)(v19)) + v15;
                *(uint64_u *)(((char *)(v21)) + 16) = *(uint64_u *)(((char *)(v20)) + 16);
                *(uint128_u *)v21 = *(uint128_u *)v20;
                v18 = a1->f0xf34_32;
            }
            a1->f0xf34_32 = v18 - 1;
        continue_b21:
            v15 = v15 - 24;
            v16 = v16 - 1;
        } while (v16 != 0);
    }
    v22 = a1->f0xfd0_f32;
    if (v22 > 0.0f) {
        v23 = v22 - *(float_u *)&g_14abbef4c;
        a1->f0xfd0_f32 = v23;
        if (0.0f >= v23) {
            a1->f0xffc_8 = 1;
        }
    }
    v24 = *(uint32_u *)&g_14aa31abc;
    if (a1->f0xff9_8 == 1) {
        a1->f0xd68_8 = a1->f0xd68_8 | 2;
        v25 = ((char *)((void *)a1)) + 3408;
        if (*(uint8_t *)&g_14aa31ac0 != 0) {
            v26 = 0;
        } else {
            v26 = 0x3f800000;
        }
        sub_145350910(((struct s_14007b770_0 *)(v25)), v26, v24);
        a1->f0xfcc_32 = v26;
    }
    sub_14245d550(((struct s_14021a2c0_0 *)(((char *)((void *)a1)) + 2432)));
    if (__builtin_expect(!!(*(uint8_t *)&g_14aa31ac0 == 0), 0)) {
        if (*(uint8_t *)&g_14aa31c52 != 1 || a1->f0x840_32 == 0) {
            return;
        }
        if (a1->f0xff9_8 == 0) {
            v27 = ((char *)((void *)a1)) + 3408;
            if ((uint8_t)sub_140a6e480(((struct s_140a6e480_0 *)(a1))) != 0) {
                v28 = 0x3f800000;
            } else {
                v28 = 0;
            }
            ((int8_t (*)(FD_ANYARGS))sub_145350910)(v27, v28, v24,   &v29);
            a1->f0xfcc_32 = v29;
        }
        sub_14245d690(a1);
        sub_14245d6a0(((struct s_14042c020_36 *)(a1)));
    }
    sub_14245d970(a1);
    if (a1->f0xfdc_32 + 3000 >= *(uint32_u *)&g_14abbef40) {
        v30 = 0;
        a1->f0xffa_8 = v30;
    } else if (a1->f0xffb_8 == 0) {
        a1->f0xffb_8 = 1;
        v31 = (struct s_140bf0f00_34 *)sub_140127200(a1);
        if (v31 != NULL) {
            v32 = (struct s_140bf0f00_35 *)v31->f0x380_64;
            if (v32 == NULL || (v32->f0x1_32 & 3) != 1) {
                v33 = (struct s_140bf0f00_36 *)sub_145103000(((struct s_1400552e0_1 *)(v31)));
                if (v33 != NULL) {
                    v34 = (struct s_140bf0f00_37 *)v33->f0x2f0_64;
                    if (v34 != NULL) {
                        if ((v34->f0x18_8 & 1) != 0) {
                            v35 = 1;
                            a1->f0xffa_8 = v35;
                        }
                    }
                }
            }
        }
    } else {
        v36 = 0;
        a1->f0xffa_8 = v36;
    }
    sub_14245dbb0(a1);
    sub_140dccb30(a1);
    a1->f0x1002_8 = 0;
    return;
}

void sub_140bf1230(struct s_140bf1230_0 *a1)
{
    void *v1, *v26;
    struct s_140bf1230_32 *v2;
    uint128_t v3, v4, v5, v6, v10, v11, v12, v13, v14, v15, v16, v19, v24;
    float v7, v8, v9, v17, v18, v20, v21, v22, v25, v27, v28;
    uint32_t v23;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    a1->f0x8_32 = 0x4cbebc20;
    a1->f0x19_8 = 0;
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_140bf1230_32 *)(*(ptr_u *)&g_14aab7e28));
    v3 = *(uint128_t *)(((char *)((void *)v2)) + 0xc4e0);
    local_88 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_88, &local_68);
    v4 = v_fsub32x4(local_68, v3);
    if (__builtin_expect(!!(v2->f0xcca0_32 != 0), 0)) {
        a1->f0x19_8 = 1;
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        a1->f0x8_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7);
    }
    v9 = *(float_u *)(g_149e25888 + ((uint64_t)*(uint8_t *)&g_149e25894 << 2));
    if (v9 == 0.0f) {
        return;
    }
    v10 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fcmp_olt32x4(0, v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v4);
    sub_140318070(&local_78);
    v15 = v_shuffle32x4(v_fmul32x4(v14, local_78), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    a1->f0xc_f32 = v17;
    if (__builtin_expect(!!((uint8_t)sub_140bf1580() != 0), 0)) {
        if (a1->f0x8_f32 > 0.0f) {
            if (__builtin_expect(!!(a1->f0x18_8 == 0), 0)) {
                a1->f0x18_8 = 1;
            }
        }
        v18 = *(float_u *)(g_149e258b8 + ((uint64_t)*(uint8_t *)&g_149e258c4 << 2));
        v19 = sub_140bf0050();
        v20 = a1->f0x10_f32;
        if (v17 >= v18) {
            a1->f0x10_f32 = v20 + as_f32((uint32_t)v19);
            a1->f0x14_32 = 0;
        } else {
            v21 = v20 - as_f32((uint32_t)v19);
            a1->f0x10_f32 = v21;
            if (0.0f > v21) {
                a1->f0x10_32 = 0;
            }
        }
        v22 = a1->f0xc_f32;
        v23 = *(uint32_u *)(g_149e258b8 + ((uint64_t)*(uint8_t *)&g_149e258c4 << 2));
        v24 = sub_140bf0050();
        v25 = a1->f0x14_f32;
        if (as_f32(v23 ^ 0x80000000) >= v22) {
            a1->f0x14_f32 = v25 + as_f32((uint32_t)v24);
            a1->f0x10_32 = 0;
            a1->f0x1c_32 = 1;
            if (a1->f0x18_8 != 1) {
                a1->f0x20_32 = 0;
                return;
            }
            if (!(0.0f > a1->f0x8_f32)) {
                a1->f0x20_32 = 0;
                return;
            }
            if (!(v2->f0xc4f4_f32 > *(float_u *)(g_149e258a8 + ((uint64_t)*(uint8_t *)&g_149e258b4 << 2)))) {
                a1->f0x20_32 = 0;
                return;
            }
            v26 = ((char *)((void *)a1)) + 28;
        } else {
            v27 = v25 - as_f32((uint32_t)v24);
            a1->f0x14_f32 = v27;
            if (__builtin_expect(!!(!(0.0f > v27)), 1)) {
                a1->f0x1c_32 = 0;
            } else {
                a1->f0x14_32 = 0;
                a1->f0x1c_32 = 0;
            }
            if (!(v17 >= v18)) {
                a1->f0x20_32 = !(0.0f > a1->f0x8_f32) & a1->f0x19_8;
                return;
            }
            a1->f0x1c_32 = 1;
            if (!(0.0f > a1->f0x8_f32)) {
                a1->f0x20_32 = 0;
                return;
            }
            v28 = *(float_u *)(g_149e258a8 + ((uint64_t)*(uint8_t *)&g_149e258b4 << 2));
            if (v28 == 0.0f) {
                a1->f0x20_32 = 0;
                return;
            }
            if (__builtin_expect(!!(!(v2->f0xc4f4_f32 > v28)), 0)) {
                a1->f0x20_32 = 0;
                return;
            }
            v26 = ((char *)((void *)a1)) + 28;
        }
        *(uint32_u *)v26 = 2;
        a1->f0x20_32 = 0;
        return;
    }
    a1->f0x10_64 = 0;
    a1->f0x1c_32 = 0;
    a1->f0x20_32 = !(0.0f > a1->f0x8_f32) & a1->f0x19_8;
    return;
}

int8_t sub_140bf1580(void)
{
    struct s_140bf1580_32 *v1;
    struct s_140bf1580_33 *v2;
    uint32_t v3;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = (struct s_140bf1580_33 *)sub_145007090(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x660_32 - 5;
            return v3 < 2;
        }
    }
    return 0;
}

void sub_140bf15c0(struct class_146627820 *a1)
{
    struct s_140bf15c0_32 *v1;
    bool v2;
    uint8_t v3, v4, v8, v11, v12, v14, v15, v17, v20, v23;
    struct s_140bf15c0_33 *v5;
    struct s_140bf15c0_34 *v6;
    uint64_t v7, v9, v10, v13, v16;
    uint32_t v18, v19, v21, v22, v24, v25;
    uint8_t local_58[12];
    uint8_t local_4c[12];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = (struct s_140bf15c0_33 *)sub_144f68b80(v1->f0x9c_32);
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            v3 = 0;
        } else {
            v3 = (int32_t)v5->f0xcc84_32 > 0;
        }
        v6 = (struct s_140bf15c0_34 *)sub_1402eb370(v1, 0);
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            v7 = sub_144fd53c0();
            v4 = (uint32_t)sub_144dc06d0(v6->f0xb180_32, (uint32_t)v7) < 0x240c8400;
        } else {
            v4 = 0;
        }
    }
    v8 = (uint8_t)sub_140bf1960();
    if (__builtin_expect(!!(v8 != 0 && a1->f0x31a6_8 == 0), 0)) {
        sub_14452fe70(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
    }
    *(uint8_t *)local_4c = 255;
    *(uint32_u *)&local_4c[1] = 0xaaaaaaaa;
    *(uint32_u *)&local_4c[8] = 0;
    v9 = sub_140bf19e0(((struct s_140014c20_0 *)(local_4c)));
    *(uint8_t *)local_58 = 255;
    *(uint32_u *)&local_58[1] = 0xaaaaaaaa;
    *(uint32_u *)&local_58[8] = 6;
    v10 = sub_140bf19e0(((struct s_140014c20_0 *)(local_58)));
    v11 = a1->f0x31a8_8;
    if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
        if (v11 == 0 && a1->f0x31a5_8 == 1) {
            sub_14452ff50(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
        }
    } else if (v11 != 0 && v3 != 0) {
        sub_1456f66d0(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
    }
    v12 = a1->f0x31a7_8;
    if (__builtin_expect(!!((uint8_t)v10 != 0), 0)) {
        if (v12 == 0 && a1->f0x31a5_8 == 1) {
            sub_14452fee0(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
        }
    } else if (v12 != 0 && v3 != 0) {
        sub_1456f6580(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
    }
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v13 = sub_140bf19a0(1.0f);
        v14 = v13;
        v15 = a1->f0x31a9_8;
        if ((uint8_t)v13 != 0) {
            if (v15 == 0) {
                sub_144530030(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
            }
        } else if (v15 != 0) {
            sub_14452ffc0(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
        }
    } else {
        v14 = 0;
    }
    v16 = sub_140bf1930(a1);
    if (!v2) {
        if (__builtin_expect(!!((uint32_t)v16 == 0 && a1->f0x3118_32 != 0), 0)) {
            sub_140bf5210(a1, v1->f0x9c_32);
            v16 = (uint32_t)v16;
        }
    }
    v17 = a1->f0x3133_8;
    if (__builtin_expect(!!(a1->f0x3130_8 == 1), 0)) {
        if (v17 == 0) {
            sub_1456f6270(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
            v18 = v16;
            v16 = v18;
        }
    } else if (v17 != 0) {
        sub_1456f6500(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
        v19 = v16;
        v16 = v19;
    }
    v20 = a1->f0x3134_8;
    if (__builtin_expect(!!(a1->f0x3131_8 == 1), 0)) {
        if (v20 == 0) {
            sub_1445300a0(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
            v21 = v16;
            v16 = v21;
        }
    } else if (v20 != 0) {
        sub_144530120(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
        v22 = v16;
        v16 = v22;
    }
    v23 = a1->f0x3135_8;
    if (__builtin_expect(!!(a1->f0x3132_8 == 1), 0)) {
        if (v23 == 0) {
            sub_1445301a0(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
            v24 = v16;
            v16 = v24;
        }
    } else if (v23 != 0) {
        sub_144530220(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
        v25 = v16;
        v16 = v25;
    }
    a1->f0x31a5_8 = v3;
    a1->f0x31a6_8 = v8;
    a1->f0x31a7_8 = v10;
    a1->f0x31a8_8 = v9;
    a1->f0x31a9_8 = v14;
    a1->f0x31aa_8 = v4;
    a1->f0x3118_32 = v16;
    a1->f0x3133_8 = a1->f0x3130_8;
    a1->f0x3134_16 = a1->f0x3131_16;
    return;
}

int32_t sub_140bf1930(struct class_146627820 *a1)
{
    uint32_t v1;

    if (a1->f0x312c_32 == 0x9872324c) {
        v1 = 0;
    } else {
        v1 = a1->f0x3128_32;
    }
    return a1->f0x3130_8 != 0 ? v1 : 0;
}

int32_t sub_140bf1960(void)
{
    uint8_t local_c[12];

    *(uint8_t *)local_c = 255;
    *(uint32_u *)&local_c[1] = 0xaaaaaaaa;
    *(uint32_u *)&local_c[8] = 1;
    if ((uint8_t)sub_140bf19e0(((struct s_140014c20_0 *)(local_c))) != 0) {
        return 0;
    }
    return sub_140bf19a0(0.0f);
}

int8_t sub_140bf19a0(float a1)
{
    struct s_140bf19a0_32 *v1;
    uint32_t v2;
    uint8_t v3;
    int64_t v4;

    v1 = ((struct s_1401bd830_51 *)(*(ptr_u *)&g_14ab73228));
    v2 = v1->f0x280_32;
    if (v2 == 0 || v1->f0x284_32 != 0) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)&g_14abbef40 - v2;
        v3 = (float)v4 * 0.001f >= a1;
    }
    return v3;
}

int8_t sub_140bf19e0(struct s_140bf19e0_0 *a1)
{
    void *v1;
    uint8_t v2, v5, v8;
    struct s_140bf19e0_32 *v3;
    bool v4;
    uint32_t v6, v7, v9;
    uint128_t v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21;
    uint64_t v15;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
    } else {
        v3 = (struct s_140bf19e0_32 *)sub_140bf1b30();
        v4 = v3 != NULL;
        if (!v4) {
            v5 = __clobbered_rcx;
            return v4 & v5;
        }
        v6 = v3->f0xb224_32;
        v7 = a1->f0x8_32;
        v8 = v3->f0xb26f_8;
        v9 = v6 < v7 ? v6 : v7;
        if (__builtin_expect(!!(v9 == 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_140bf1c20)(1, 1, v8 >> 7, (v8 & 0x20) >> 5,   &v10);
        } else {
            ((void (*)(FD_ANYARGS))sub_140bf1ba0)(v9, (v3->f0xb26e_8 & 4) >> 2, v8 >> 7, (v8 & 0x20) >> 5,   &v10);
        }
        v11 = *(uint128_t *)(((char *)((void *)v3)) + 0x2ad0);
        v12 = *(uint128_t *)(((char *)(v1)) + 112);
        v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v14 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v11));
        v15 = v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
        v16 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), ((uint128_t)v15 << 64) | v15, 0, 1, 2, 4);
        v17 = v_shuffle32x4(v_fsub32x4(v12, v16), v_sub16x8(v12, v16), 0, 1, 2, 7);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v10) * as_f32((uint32_t)v10) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
        v2 = v4 & v5;
    }
    return v2;
}

void *sub_140bf1b30(void)
{
    struct s_1402eb370_0 *v1;
    struct s_140bf1b30_33 *v2;
    uint32_t v3;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_140bf1b30_33 *)sub_1402eb370(v1, *(uint8_t *)(*(uint64_u *)&g_14ab73228 + 9726));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return NULL;
    }
    v3 = v2->f0x2b50_32;
    if (v3 != 0) {
        if ((uint8_t)sub_1402eb220(v3, 0, 0) == 0) {
            if ((uint8_t)sub_1402eb220(v3, 4, 0) == 0) {
                return NULL;
            }
            return (void *)v2;
        }
    }
    return (void *)v2;
}

void sub_140bf1ba0(uint32_t a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    sub_140bf1bd0(((uint64_t)(sub_140f4bce0(a1))), a2, a3, a4); return;
}

float sub_140bf1bd0(uint64_t a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v3, v4;
    bool v2;

    if (a1 == 0) {
        return 0.0f;
    }
    v1 = a3 ^ 1;
    if (a2 == 0) {
        v2 = a4 == 0;
        v3 = 64;
        v4 = (v1 << 3) + 72;
    } else {
        v2 = a4 == 0;
        v3 = 40;
        v4 = (v1 << 3) + 48;
    }
    return *(float_u *)(a1 + (v2 ? v4 : v3));
}

void sub_140bf1c20(uint32_t a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    sub_140f4bde0(((uint64_t)(sub_140f4bce0(a1))), a2, a3, a4); return;
}

void sub_140bf1c50(struct class_146627820 *a1)
{
    void *v1, *v10, *v11, *v14, *v15, *v17, *v22;
    uint64_t v2, v5, v12, v13, v18;
    struct s_14452fb00_0 *v3;
    uint32_t v4, v6, v8, v9, v23;
    struct s_140bf1c50_32 *v7;
    uint8_t v16;
    uint128_t v19, v20;
    struct s_140bf1c50_33 *v21;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_7c[4];
    uint8_t local_78[12];
    uint128_t local_68;

    v1 = ((char *)((void *)a1)) + 0x3098;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (__builtin_expect(!!(a1->f0x3164_32 == 0), 1)) {
        a1->f0x3164_32 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    local_88 = (uint64_t)a1 + 352;
    v2 = 0;
    v3 = ((struct s_140384c90_32 *)(((char *)((void *)a1)) + 304));
    v4 = 0;
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)(a1->f0x3168_64 + v2);
        if (v6 != 0x1ffff) {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) == 0) {
                if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                    v10 = (void *)v7->f0x0_64;
                    if (v10 != NULL) {
                        v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
                        v12 = sub_1456f61d0(((struct s_1400016d0_33 *)(v11)));
                        v13 = (uint32_t)v12;
                        v14 = (void *)a1->f0x3168_64;
                        v15 = ((char *)(v14)) + v2;
                        if ((*(uint8_t *)(((char *)(v15)) + 7) == 0 && *(uint8_t *)(((char *)(v15)) + 8) != 1) || *(uint8_t *)(((char *)(v15)) + 4) != 0 || *(uint8_t *)(((char *)(v15)) + 5) != 0) {
                            v16 = 0;
                        } else {
                            sub_1456f62f0(v3, (uint32_t)v12);
                            sub_1456f63e0(((struct s_14452f280_0 *)(local_88)), *(uint32_u *)(((char *)(v11)) + 156), (uint32_t)v12, *(uint8_t *)(a1->f0x3168_64 + v2 + 10));
                            v14 = (void *)a1->f0x3168_64;
                            v16 = 1;
                        }
                        v17 = ((char *)(v14)) + v2;
                        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v17)) + 9) == 1 && *(uint8_t *)(((char *)(v17)) + 6) == 0), 1)) {
                            sub_14452fb00(v3, (uint32_t)v12);
                            v18 = a1->f0x3168_64 + v2;
                            sub_14452f280(((struct s_14452f280_0 *)(local_88)), *(uint32_u *)(((char *)(v11)) + 156), v13, *(uint8_t *)(v18 + 4), *(uint8_t *)(v18 + 5), *(uint8_t *)(v18 + 10));
                        } else if (v16 == 0) goto L_b14;
                        if (!((v4 >> ((uint32_t)v12 & 0x1f)) & 1)) {
                            v19 = *(uint128_t *)(((char *)(v11)) + 112);
                            local_90 = (uint64_t)v3;
                            v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            local_68 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
                            v21 = (struct s_140bf1c50_33 *)sub_140bf5810(&local_68);
                            if (v21 != NULL) {
                                *(uint64_u *)local_78 = 0;
                                *(uint32_u *)&local_78[8] = 0;
                                if (__builtin_expect(!!((uint32_t)v12 != 1), 0)) {
                                    if ((uint32_t)v12 != 3) {
                                        if ((uint32_t)v12 != 2) {
                                            if ((uint32_t)sub_144e66270(v21->f0x4c_32) == 0 || *(uint8_t *)(a1->f0x3168_64 + v2 + 9) == 0) {
                                                v22 = ((char *)((void *)v21)) + 72;
                                            } else {
                                                v22 = ((char *)((void *)v21)) + 76;
                                            }
                                        } else if ((uint32_t)sub_144e66270(v21->f0x44_32) == 0 || *(uint8_t *)(a1->f0x3168_64 + v2 + 9) == 0) {
                                            v22 = ((char *)((void *)v21)) + 64;
                                        } else {
                                            v22 = ((char *)((void *)v21)) + 68;
                                        }
                                    } else if ((uint32_t)sub_144e66270(v21->f0x28_32) == 0 || *(uint8_t *)(a1->f0x3168_64 + v2 + 9) == 0) {
                                        v22 = ((char *)((void *)v21)) + 36;
                                    } else {
                                        v22 = ((char *)((void *)v21)) + 40;
                                    }
                                } else if ((uint32_t)sub_144e66270(v21->f0x3c_32) != 0 && *(uint8_t *)(a1->f0x3168_64 + v2 + 9) != 0) {
                                    v22 = ((char *)((void *)v21)) + 60;
                                } else {
                                    v22 = ((char *)((void *)v21)) + 56;
                                }
                                v23 = *(uint32_u *)v22;
                                if ((uint32_t)sub_144e66270(v23) != 0) {
                                    if ((uint8_t)sub_14452f080(((struct s_140bee830_0 *)(local_88)), ((struct s_140be5180_34 *)(v21))) != 0) {
                                        sub_144dd3330(((void *)(v23)), local_7c);
                                        sub_1458a4db0(((struct s_140bf5280_0 *)(local_90)), local_7c, ((struct s_14001b020_1 *)(local_78)));
                                    }
                                }
                                v4 = v4 | ((uint32_t)1 << ((uint8_t)v12 & 0x1f));
                            }
                            v3 = (struct s_14452fb00_0 *)local_90;
                        }
                    }
                }
            }
        }
    L_b14:
        v5 = v5 + 1;
        v2 = v2 + 12;
        if (v5 >= a1->f0x3164_32) break;
    }
    a1->f0x3164_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_140bf1fe0(struct class_146627820 *a1)
{
    void *v1, *v3, *v5, *v6, *v7, *v9, *v11, *v13, *v14, *v15;
    uint64_t v2, v10;
    int32_t v4, v12;
    struct s_1425ad970_2 *v8;
    struct s_1425ad970_2 *v16;

    v1 = ((char *)((void *)a1)) + 0x2774;
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) != 0) {
        v2 = sub_1445310b0(a1);
        v3 = (void *)sub_140dcd1d0(a1, 1);
        if (v3 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 41))(v3)   != 0) {
                a1->f0x2bd7_16 = 0;
            }
        }
        if (a1->f0x2bd7_8 == 0) {
            v4 = a1->f0x2bc8_32;
            if (v4 != -1 && (((uint32_t)v2 != -1) & (v4 >= (int32_t)v2)) == 0) {
                a1->f0x2bd4_8 = 1;
                a1->f0x2bc8_32 = 0xffffffff;
            }
        }
        if (sub_144da31b0(((struct s_140837590_37 *)(v1))) != 0 && (a1->f0x2bd5_8 & 1) == 0) {
            if ((*(uint8_t *)(sub_144da31b0(((struct s_140837590_37 *)(v1))) + 254) & 3) == 2) {
                v5 = *(ptr_u *)(sub_144da31b0(((struct s_140837590_37 *)(v1))) + 24);
                if (v5 != NULL && *(uint8_t *)v5 == 8) {
                    a1->f0x2bc4_32 = f64_to_i64_trunc(*(double_u *)(sub_144da31b0(((struct s_140837590_37 *)(v1))) + 368) * 1000.0);
                }
            }
        }
        if ((uint8_t)sub_144ddb170(a1->f0x2788_16) == 0) {
            if (a1->f0x2bd4_8 == 1) {
                if ((uint8_t)sub_144521dc0(a1, 0) != 0) {
                    v6 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
                    a1->f0x2bc0_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 6))(v6, 0);
                    v7 = ((char *)((void *)a1)) + 0x2790;
                    v8 = (struct s_1425ad970_2 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
                    sub_1425ad780(((struct s_140bf2610_0 *)(v7)), a1->f0x2770_32, v8);
                    sub_1445219a0(a1, 0);
                    a1->f0x2bd4_8 = 0;
                    a1->f0x2bc8_32 = 0xffffffff;
                }
            }
        }
        if (a1->f0x2bd5_8 == 1 && a1->f0x2bd8_8 == 0) {
            if ((int32_t)a1->f0x2bcc_32 < (int32_t)v2) {
                sub_141dd5eb0(a1, 0, a1->f0x2bd6_8);
                a1->f0x2bcc_32 = 0xffffffff;
                a1->f0x2bc4_32 = 0xffffffff;
                a1->f0x2bd5_8 = 0;
            }
        }
    } else {
        sub_140bf2390(a1, 0);
    }
    v9 = ((char *)((void *)a1)) + 0x2be4;
    if (sub_144da31b0(((struct s_140837590_37 *)(v9))) == 0) {
        sub_140bf2390(a1, 1); return;
    }
    v10 = sub_1445310b0(a1);
    v11 = (void *)sub_140dcd1d0(a1, 1);
    if (v11 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 41))(v11)   != 0) {
            a1->f0x3047_16 = 0;
        }
    }
    if (a1->f0x3047_8 == 0) {
        v12 = a1->f0x3038_32;
        if (v12 != -1 && (((uint32_t)v10 != -1) & (v12 >= (int32_t)v10)) == 0) {
            a1->f0x3044_8 = 1;
            a1->f0x3038_32 = 0xffffffff;
        }
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(v9))) != 0 && (a1->f0x3045_8 & 1) == 0) {
        if ((*(uint8_t *)(sub_144da31b0(((struct s_140837590_37 *)(v9))) + 254) & 3) == 2) {
            v13 = *(ptr_u *)(sub_144da31b0(((struct s_140837590_37 *)(v9))) + 24);
            if (v13 != NULL && *(uint8_t *)v13 == 8) {
                a1->f0x3034_32 = f64_to_i64_trunc(*(double_u *)(sub_144da31b0(((struct s_140837590_37 *)(v9))) + 368) * 1000.0);
            }
        }
    }
    if ((uint8_t)sub_144ddb170(a1->f0x2bf8_16) == 0) {
        if (a1->f0x3044_8 == 1) {
            if ((uint8_t)sub_144521dc0(a1, 1) != 0) {
                v14 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v9)));
                a1->f0x3030_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v14, 6))(v14, 0);
                v15 = ((char *)((void *)a1)) + 0x2c00;
                v16 = (struct s_1425ad970_2 *)sub_144da31b0(((struct s_140837590_37 *)(v9)));
                sub_1425ad780(((struct s_140bf2610_0 *)(v15)), a1->f0x2be0_32, v16);
                sub_1445219a0(a1, 1);
                a1->f0x3044_8 = 0;
                a1->f0x3038_32 = 0xffffffff;
            }
        }
    }
    if (a1->f0x3045_8 == 1 && a1->f0x3048_8 == 0) {
        if ((int32_t)a1->f0x303c_32 < (int32_t)v10) {
            sub_141dd5eb0(a1, 1, a1->f0x3046_8);
            a1->f0x303c_32 = 0xffffffff;
            a1->f0x3034_32 = 0xffffffff;
            a1->f0x3045_8 = 0;
        }
    }
    return;
}

void sub_140bf2390(struct class_146627820 *a1, uint32_t a2)
{
    void *v1, *v2, *v4, *v6, *v7, *v9;
    struct s_140bf2390_32 *v3;
    uint128_t v5, v15;
    uint64_t v8, v12, v13, v16;
    int32_t v10, v11;
    int32_t v14;
    uint8_t local_4a0[24];
    uint16_t local_488;
    uint8_t local_480[16];
    uint8_t local_470[1081];

    v1 = ((char *)((void *)a1)) + (uint64_t)a2 * 1136;
    v2 = ((char *)(v1)) + 0x2774;
    v3 = (struct s_140bf2390_32 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
    if (v3 != NULL && (v3->f0xfe_8 & 2) == 0) {
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v2))))), 1, 0x7585d45d);
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(v2))) != 0) {
        return;
    }
    v4 = ((char *)(v1)) + 0x2770;
    *(uint64_u *)local_4a0 = 0xffffffff;
    *(uint16_u *)&local_4a0[8] = 0xffff;
    *(uint8_t *)&local_4a0[10] = 15;
    *(uint64_u *)&local_4a0[16] = 0;
    sub_144ddb0d0(&local_488);
    memset(local_480, 0, 1044);
    ((int32_t (*)(FD_ANYARGS))sub_140bf2610)(local_480,   &v5);
    *(uint64_u *)&local_470[1072] = 0xffffffff;
    *(uint128_u *)&local_470[1056] = v_eq32x4(v5, v5);
    *(uint8_t *)&local_470[1080] = 0;
    *(uint64_u *)(((char *)(v1)) + 0x2780) = *(uint64_u *)&local_4a0[16];
    *(uint128_u *)v4 = *(uint128_u *)local_4a0;
    sub_144ddb0e0(((char *)(v1)) + 0x2788, local_488);
    if ((void *)local_4a0 != v4) {
        v6 = ((char *)(v1)) + 0x2794;
        *(uint32_u *)v6 = 0;
        v7 = ((char *)(v1)) + 0x2798;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint64_u *)v7 = 0;
        v9 = ((char *)(v1)) + 0x2790;
        *(uint32_u *)v9 = 0;
        v10 = *(uint32_u *)&local_480[4];
        v11 = *(uint32_u *)local_480;
        if (((v11 != 0) | (v10 == 0)) != 1) {
            sub_1425ad5e0(((struct s_141f8bad0_0 *)(v9)), v10);
            v12 = *(uint32_u *)&local_480[4];
            memcpy(((void *)(*(uint64_u *)v7)), ((void *)(*(uint64_u *)&local_480[8])), (v12 << 3) + (v12 << 4));
            v13 = *(uint64_u *)v7;
            *(uint64_u *)local_480 = 0;
            *(uint64_u *)v9 = *(uint64_u *)local_480;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
        } else {
            *(uint32_u *)v9 = v11;
            *(uint32_u *)v6 = v10;
        }
        *(uint64_u *)v7 = *(uint64_u *)&local_480[8];
        *(uint64_u *)&local_480[8] = 0;
        *(uint32_u *)local_480 = 0;
        v14 = *(uint32_u *)&local_470[1024];
        *(uint32_u *)(((char *)(v1)) + 0x2ba0) = v14;
        if (v14 != 0) {
            memcpy(((char *)(v1)) + 0x27a0, local_470, (int64_t)v14 << 4);
        }
    }
    *(uint8_t *)(((char *)(v1)) + 0x2bb8) = *(uint8_t *)&local_470[1048];
    *(uint128_u *)(((char *)(v1)) + 0x2ba8) = *(uint128_u *)&local_470[1032];
    v15 = *(uint128_u *)&local_470[1056];
    *(uint128_u *)(((char *)(v1)) + 0x2bc9) = *(uint128_u *)&local_470[1065];
    *(uint128_u *)(((char *)(v1)) + 0x2bc0) = v15;
    *(uint32_u *)&local_480[4] = 0;
    v16 = *(uint64_u *)&local_480[8];
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    *(uint32_u *)local_480 = 0;
    *(uint64_u *)&local_480[8] = 0;
    sub_144ddb0c0(local_488);
    return;
}

int32_t sub_140bf2610(struct s_140bf2610_0 *a1)
{
    a1->f0x4_32 = 0;
    a1->f0x410_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1048) = 0;
    a1->f0x428_8 = 0;
    return 0;
}

void sub_140bf2630(struct s_140bf2630_0 *a1)
{
    void *r15;
    struct s_140bf2630_32 *v1;
    uint8_t v2, v26, v28;
    struct s_140bf2630_33 *v3;
    uint32_t v4, v8, v10, v11, v12, v19, v20, v24, v29;
    int32_t v5;
    uint16_t v6;
    struct s_140bf2630_36 *v7;
    struct s_140bf2630_37 *v9;
    void *v13;
    uint128_t v14, v15, v16;
    float v17, v18;
    struct s_140bf2630_34 *v21, *v23;
    struct s_140bf2630_35 *v22;
    uint64_t v25;
    struct s_140bf2630_38 *v27;
    uint8_t local_128[36];
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[48];

    a1->f0x10c_64 = 0xffffffff00000000;
    a1->f0x104_64 = 0x4cbebc2000000000;
    a1->f0x114_16 = 0;
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        v2 = 0;
        a1->f0x11c_8 = 0;
    } else {
        v3 = (struct s_140bf2630_33 *)sub_1402eb370(v1, a1->f0x249e_8);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = v3->f0x2b50_32;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                if ((uint8_t)sub_1402eb220(v4, 0, 0) == 0) {
                    if ((uint8_t)sub_1402eb220(v4, 4, 0) == 0) {
                        v2 = 0;
                        goto L_b3;
                    }
                    r15 = NULL;
                }
            }
            a1->f0x104_32 = (uint32_t)sub_140bf1930(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)));
            v5 = v3->f0xb25c_32;
            if (v5 > (int32_t)a1->f0x110_32) {
                a1->f0x110_32 = v5;
            }
            if (v3->f0xb258_32 - 1 <= 3) {
                a1->f0x114_8 = 1;
            }
            v6 = v3->f0x20_16;
            if (v6 == 0) {
                v2 = v3->f0xacc0_f32 > 0.0f;
            } else {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v8 = 0;
                do {
                    v9 = (struct s_140bf2630_37 *)sub_1454382e0(((void *)(v3->f0x18_64)), v6, v8);
                    if (v9 == NULL) goto continue_b30;
                    v10 = v9->f0x58_32;
                    if (v10 == 0x1ffff) goto continue_b30;
                    v11 = v10 & 0x1ffff;
                    v12 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v11 << 2));
                    if ((~v12 & v7->f0x30_32) != 0 || (v12 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b30;
                    r15 = (void *)v7->f0x0_64;
                    if (r15 == NULL) goto continue_b30;
                    v13 = ((char *)(r15)) + v11 * v7->f0x8_32;
                    if ((uint8_t)sub_144db7b20(*(uint32_u *)(((char *)(v13)) + 156)) == 0) {
                        a1->f0x10c_32 = a1->f0x10c_32 + 1;
                        local_e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                        sub_144dc3790(&local_e8, &local_c8);
                        local_f8 = *(uint128_t *)(((char *)(v13)) + 112);
                        sub_144dc3790(&local_f8, &local_d8);
                        v14 = v_fsub32x4(local_d8, local_c8);
                        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
                        v18 = as_f32(rsqrtss(as_u32(v17)));
                        a1->f0x108_f32 = f32_min_x86(a1->f0x108_f32, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v17) & as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * v17, 0.5f), v18, v18) * v17)));
                    }
                continue_b30:
                    v19 = v8 + 1;
                    v8 = v19;
                } while (v6 != v8);
                v2 = v3->f0xacc0_f32 > 0.0f;
            }
        } else {
            v2 = 0;
        }
    L_b3:
        v20 = v1->f0x9c_32;
        v21 = (struct s_140bf2630_34 *)sub_144f68b80(v20);
        if (__builtin_expect(!!(v21 != NULL), 0)) {
            sub_140019da0(v21->f0xcc00_32, &local_fc);
            if ((uint8_t)sub_140bf2a70(local_fc, v20, v1) == 0) {
                v22 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab760c8));
                if (v22 != NULL) {
                    sub_140019da0(v21->f0xcc00_32, &local_100);
                    v23 = (struct s_140bf2630_34 *)sub_140bf2a70(local_100, v22->f0x9c_32, v1);
                    a1->f0x11c_8 = 0;
                    if ((uint8_t)(uint64_t)v23 == 0) goto L_b11;
                } else {
                    v24 = (uint32_t)sub_14522cfc0(v1, local_b8, 6);
                    if (v24 == 0) {
                        a1->f0x11c_8 = 0;
                        goto L_b11;
                    }
                    v25 = 0;
                    v26 = 0;
                    do {
                        v27 = ((struct s_140001440_32 *)(*(ptr_u *)(local_128 + (v25 << 3) + 112)));
                        if (v27 != NULL) {
                            sub_140019da0(v21->f0xcc00_32, &local_104);
                            v26 = v26 | (uint8_t)sub_140bf2a70(local_104, v27->f0x9c_32, v1);
                        }
                        v25 = v25 + 1;
                    } while (v24 != v25);
                    a1->f0x11c_8 = 0;
                    if ((v26 & 1) == 0) goto L_b11;
                }
            } else {
                a1->f0x11c_8 = 0;
            }
            if (a1->f0x118_32 != 0) goto L_b12;
            a1->f0x118_32 = *(uint32_u *)&g_14abbef40;
            goto L_b12;
        }
        a1->f0x11c_8 = 0;
    }
L_b11:
    if (a1->f0x118_32 != 0) {
        a1->f0x118_32 = 0;
        a1->f0x11c_8 = 1;
    }
L_b12:
    v28 = a1->f0x128_8;
    if (((v2 ^ 1) | v28) == 0) {
        a1->f0x120_32 = *(uint32_u *)&g_14abbef40;
        v29 = 0;
    } else {
        if (((v28 ^ 1) | v2) != 0) {
            a1->f0x128_8 = v2;
            return;
        }
        v29 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x124_32 = v29;
    a1->f0x128_8 = v2;
    return;
}

int32_t sub_140bf2a70(uint32_t a1, uint32_t a2, struct s_140bf2a70_2 *a3)
{
    uint64_t rbp;
    struct s_140bf2a70_32 *v1;
    struct s_140bf2a70_33 *v2;
    uint64_t v3, v9, v10, v11;
    struct s_140bf2a70_34 *v4;
    uint32_t v5;
    struct s_140bf2a70_35 *v6;
    int16_t v7;
    void *v8;
    uint128_t local_68;
    uint128_t local_58;

    if (a3 != NULL) {
        v1 = (struct s_140bf2a70_32 *)sub_144da6540(a3->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_140bf2a70_33 *)v1->f0x1080_64;
            if (v2 != NULL && v2->f0xb8_32 == 5) {
                return 0;
            }
        }
    }
    v3 = ((uint64_t)(sub_144fc04a0(a2)));
    if (v3 == 0) {
        return 0;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
    v4 = (struct s_140bf2a70_34 *)sub_144e28f80(((void *)(v3)));
    local_58 = 0;
    if ((uint8_t)sub_142acbc50(v4->f0x0_32, ((void *)(v4->f0x8_64)), a1, a3, ((uint64_t)(&local_58))) != 0) {
        v5 = (rbp & 0xffffffffffffff00) | 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
        return v5;
    }
    v6 = (struct s_140bf2a70_35 *)sub_140c5f790(a1);
    if (v6 == NULL) {
        v5 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
        return v5;
    }
    v7 = v6->f0x48_16;
    if (v7 == 0) {
        v5 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
        return v5;
    }
    v8 = (void *)v6->f0x40_64;
    v9 = ((uint64_t)v7 << 2) - 4;
    v10 = 0;
    for (;;) {
        local_68 = 0;
        v11 = sub_142acbc50(v4->f0x0_32, ((void *)(v4->f0x8_64)), *(uint32_u *)(((char *)(v8)) + v10), a3, ((uint64_t)(&local_68)));
        v5 = v11;
        if ((uint8_t)v11 != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
            return v5;
        }
        if (v9 != v10) {
            v10 = v10 + 4;
        } else {
            break;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
    return v5;
}

void sub_140bf2ba0(struct class_146627820 *a1)
{
    struct class_146627ff0 *v1;
    uint128_t v2, v5, v15, v16, v18, v19;
    uint8_t v3, v11, v12, v17, v24;
    struct s_140bf2ba0_32 *v4;
    uint64_t v6, v27, v30;
    bool v7, v14, v21, v23, v34, v35, v37, v40, v42;
    struct s_140bf2ba0_33 *v8, *v50;
    float v9, v13, v20, v22, v25, v26, v28, v29, v31, v32, v33, v36, v38, v39, v41, v43, v44, v46, v49;
    uint32_t v10, v48;
    struct s_140bf2ba0_34 *v45;
    struct s_141941c30_0 *v47;

    v1 = (struct class_146627ff0 *)sub_1420f6a90(a1);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 1;
        v4 = NULL;
        v5 = 0;
    } else {
        v4 = (struct s_140bf2ba0_32 *)v1->f0x578_64;
        v6 = v1->f0x1008_64;
        v7 = v4 == NULL;
        v3 = v7;
        if (v7) {
            if ((uint8_t)sub_1405dbd50(a1) == 0) {
                if (a1->f0x3183_8 != 0 || a1->f0x3184_8 == 1) {
                    v8 = (struct s_140bf2ba0_33 *)a1->f0x3078_64;
                    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)v8)) + 8)), 1.0f, 0.0, v8->f0x4_32, 0);
                    sub_141941c30(((struct s_140001550_33 *)(a1->f0x3080_64)), 1.0f, *(uint32_u *)(g_149e25bc8 + ((uint64_t)*(uint8_t *)&g_149e25bd4 << 2)), 0);
                    a1->f0x3183_16 = 0;
                    a1->f0x3188_64 = 0;
                }
                return;
            }
            sub_144530f90(v1);
            v2 = 0;
            v5 = 0;
        } else {
            sub_144530f90(v1);
            v2 = v4->f0x94_32;
            v5 = v4->f0xa0_32;
        }
        if (v6 != 0) goto L_b13;
    }
    v9 = *(float_u *)&g_149e25be8;
    v10 = v_fcmp_une32x4(v2, 0) | v_fcmp_une32x4((uint128_t)as_u32(v9), 0);
    if (((uint8_t)v10 & 1) != 0 && *(uint64_u *)&g_149e25f50 != 0) {
        v11 = a1->f0x3183_8;
        v12 = v11;
        if (v11 == 0) {
            a1->f0x3183_8 = 1;
            v12 = 1;
        } else {
            v13 = a1->f0x3190_f32;
            v14 = f32_unordered(as_f32((uint32_t)v2), v13);
            if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v2), v13) && !v14), 1)) {
                a1->f0x3190_32 = v2;
                v15 = v2;
                v16 = 0;
                v17 = 0;
                v18 = 0;
                v19 = 0;
                goto L_b37;
            }
        }
        if (v3 != 0) {
            v19 = *(uint32_u *)(g_149e25ba8 + ((uint64_t)*(uint8_t *)&g_149e25bb4 << 2));
        } else {
            v20 = v4->f0x98_f32;
            v21 = f32_unordered(v20, -1.0f);
            if (f32_lessgreater(v20, -1.0f) || v21) {
                v19 = (uint128_t)as_u32(v20);
            } else {
                v19 = *(uint32_u *)(g_149e25ba8 + ((uint64_t)*(uint8_t *)&g_149e25bb4 << 2));
            }
        }
        a1->f0x3190_32 = v2;
        v17 = 1;
        v22 = *(float_u *)&g_149e25bf0;
        v23 = f32_unordered(v22, -1.0f);
        v18 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 == 0.0f), v2, (uint128_t)as_u32(v9));
        if (f32_lessgreater(v22, -1.0f) || v23) {
            v15 = v2;
            v16 = (uint128_t)as_u32(v22);
            goto L_b37;
        }
        v15 = v2;
        v16 = v19;
        goto L_b37;
    }
L_b13:
    v24 = a1->f0x3183_8;
    v12 = v24;
    if (__builtin_expect(!!(v24 != 1), 0)) {
        v15 = 0;
        v16 = 0;
        v17 = 0;
        v18 = 0;
        v19 = 0;
    } else {
        a1->f0x3183_8 = 0;
        if (v3 == 0) {
            v25 = v4->f0x9c_f32;
            if (v25 != -1.0f) {
                v26 = *(float_u *)&g_149e25bf8;
                v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v26 == -1.0f), (uint128_t)as_u32(v25), (uint128_t)as_u32(v26));
                if (a1->f0x3184_8 != 1) {
                    v19 = (uint128_t)as_u32(v25);
                    v15 = 0;
                    v3 = 0;
                    v12 = 0;
                    v17 = 1;
                    v18 = 0;
                    goto L_b37;
                }
                v27 = __clobbered_rcx;
                v19 = (uint128_t)as_u32(v25);
            } else {
                v27 = *(uint8_t *)&g_149e25bd4;
                v28 = *(float_u *)&g_149e25bf8;
                v19 = *(uint32_u *)(g_149e25bc8 + (v27 << 2));
                v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v28 == -1.0f), v19, (uint128_t)as_u32(v28));
                if (a1->f0x3184_8 == 0) {
                    v15 = 0;
                    v3 = 0;
                    v12 = 0;
                    v17 = 1;
                    v18 = 0;
                    goto L_b37;
                }
            }
            v15 = v4->f0xa0_32;
            v29 = *(float_u *)&g_149e25bec;
            v12 = 0;
            v17 = 1;
            v18 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v29 == 0.0f), v15, (uint128_t)as_u32(v29));
        } else {
            v30 = *(uint8_t *)&g_149e25bd4;
            v31 = *(float_u *)&g_149e25bf8;
            v19 = *(uint32_u *)(g_149e25bc8 + (v30 << 2));
            v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v31 == -1.0f), v19, (uint128_t)as_u32(v31));
            if (a1->f0x3184_8 != 0) {
                v15 = 0;
                v32 = *(float_u *)&g_149e25bec;
                v12 = 0;
                v17 = 1;
                v18 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v32 == 0.0f), v15, (uint128_t)as_u32(v32));
            } else {
                v15 = 0;
                v3 = 1;
                v12 = 0;
                v17 = 1;
                v18 = 0;
            }
        }
    }
L_b37:
    if (*(float_u *)(g_149e25b78 + ((uint64_t)*(uint8_t *)&g_149e25b84 << 2)) > (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_14a9b3418) * 0.001f) {
        v33 = *(float_u *)&g_149e25bec;
        v34 = f32_unordered(as_f32((uint32_t)v5), 0.0f);
        if (!f32_lessgreater(as_f32((uint32_t)v5), 0.0f) && !v34) {
            v35 = f32_unordered(v33, 0.0f);
            if (!f32_lessgreater(v33, 0.0f) && !v35) goto L_140bf2f00;
        }
        if (a1->f0x3184_8 == 0) {
            a1->f0x3184_8 = 1;
        } else {
            v36 = a1->f0x3194_f32;
            v37 = f32_unordered(v36, as_f32((uint32_t)v2));
            if (!f32_lessgreater(v36, as_f32((uint32_t)v2)) && !v37) {
                a1->f0x3194_32 = v2;
                v15 = insert128(v5, as_u32(f32_min_x86(as_f32((uint32_t)v5), as_f32((uint32_t)v15))), 0, 32);
                goto L_b53;
            }
        }
        a1->f0x3194_32 = v2;
        v15 = insert128(v5, as_u32(f32_min_x86(as_f32((uint32_t)v5), as_f32((uint32_t)v15))), 0, 32);
        v19 = *(uint32_u *)(g_149e25bb8 + ((uint64_t)*(uint8_t *)&g_149e25bc4 << 2));
        if (v3 == 0) {
            v38 = v4->f0xa4_f32;
            if (v38 != -1.0f) {
                v19 = (uint128_t)as_u32(v38);
            }
        }
        v39 = *(float_u *)&g_149e25bf4;
        v40 = f32_unordered(v39, -1.0f);
        v18 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v33 == 0.0f), v15, (uint128_t)as_u32(v33));
        if (__builtin_expect(!!(f32_lessgreater(v39, -1.0f) || v40), 1)) {
            v16 = (uint128_t)as_u32(v39);
            goto L_b63;
        }
        v16 = v19;
        goto L_b63;
    }
L_140bf2f00:
    if (a1->f0x3184_8 == 1) {
        a1->f0x3184_8 = 0;
        if (v3 != 0) {
            v19 = *(uint32_u *)(g_149e25bd8 + ((uint64_t)*(uint8_t *)&g_149e25be4 << 2));
        } else {
            v41 = v4->f0xa8_f32;
            v42 = f32_unordered(v41, -1.0f);
            if (f32_lessgreater(v41, -1.0f) || v42) {
                v19 = (uint128_t)as_u32(v41);
            } else {
                v19 = *(uint32_u *)(g_149e25bd8 + ((uint64_t)*(uint8_t *)&g_149e25be4 << 2));
            }
        }
        v43 = *(float_u *)&g_149e25bfc;
        v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v43 == -1.0f), v19, (uint128_t)as_u32(v43));
        if (v12 == 0) goto L_b63;
        v44 = *(float_u *)&g_149e25be8;
        v15 = v4->f0x94_32;
        v18 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v44 == 0.0f), v15, (uint128_t)as_u32(v44));
        goto L_b63;
    }
L_b53:
    if (v17 == 0) {
        return;
    }
L_b63:
    a1->f0x3188_32 = v15;
    a1->f0x318c_32 = v18;
    v45 = (struct s_140bf2ba0_34 *)sub_140dcd1d0(a1, 1);
    if (v45 == NULL) {
        v46 = a1->f0x318c_f32;
        v47 = (struct s_141941c30_0 *)a1->f0x3080_64;
        sub_141941c30(v47, (uint128_t)(uint32_t)-(int32_t)(0.0f <= v46 + 99.0f) & as_u128(exp2f(v46 * 0.1660964f)), v16, 0); return;
    }
    v48 = v45->f0x54_32;
    if (v48 != 5) {
        if (__builtin_expect(!!(v48 != 4), 0)) {
            v46 = a1->f0x318c_f32;
            v47 = (struct s_141941c30_0 *)a1->f0x3080_64;
            sub_141941c30(v47, (uint128_t)(uint32_t)-(int32_t)(0.0f <= v46 + 99.0f) & as_u128(exp2f(v46 * 0.1660964f)), v16, 0); return;
        }
        if ((uint8_t)sub_1451cca70(v45->f0x50_16) == 0) {
            v46 = a1->f0x318c_f32;
            v47 = (struct s_141941c30_0 *)a1->f0x3080_64;
            sub_141941c30(v47, (uint128_t)(uint32_t)-(int32_t)(0.0f <= v46 + 99.0f) & as_u128(exp2f(v46 * 0.1660964f)), v16, 0); return;
        }
    }
    v49 = a1->f0x3188_f32;
    v50 = (struct s_140bf2ba0_33 *)a1->f0x3078_64;
    sub_141941c30(v50, (uint128_t)(uint32_t)-(int32_t)(0.0f <= v49 + 99.0f) & as_u128(exp2f(v49 * 0.1660964f)), v19, 0);
    v47 = (struct s_141941c30_0 *)a1->f0x3080_64;
    v46 = a1->f0x318c_f32;
    sub_141941c30(v47, (uint128_t)(uint32_t)-(int32_t)(0.0f <= v46 + 99.0f) & as_u128(exp2f(v46 * 0.1660964f)), v16, 0); return;
}

int8_t sub_140bf3100(void)
{
    struct s_140bf3140_0 *v1;
    struct s_140bf32c0_0 *v2;
    uint64_t v3;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = (struct s_140bf32c0_0 *)sub_140bf3140(v1);
        if (v2 != NULL) {
            v3 = sub_140bf32c0(v2, 0x31a7512a);
            if (__builtin_expect(!!((int32_t)v3 > 0), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

void *sub_140bf3140(struct s_140bf3140_0 *a1)
{
    void *v1;
    struct s_140bf3140_32 *v2;

    v1 = (void *)sub_140bf3180(a1);
    if (v1 == NULL) {
        v2 = (struct s_140bf3140_32 *)sub_144ef4370(a1->f0x9c_32);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v1 = NULL;
        } else {
            v1 = (void *)v2->f0xd8_64;
        }
    }
    return v1;
}

uint64_t sub_140bf3180(struct s_140bf31f0_0 *a1)
{
    int32_t v1;
    uint32_t v2, v4, v5, v6;
    struct s_140bf3180_32 *v3;

    v1 = (uint32_t)sub_140bf31f0(a1);
    if (__builtin_expect(!!(v1 <= -1), 1)) {
        return 0;
    }
    v2 = *(uint32_u *)(*(uint64_u *)&g_147c2dfb8 + ((uint64_t)(uint32_t)v1 << 3) + 4);
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_149977328));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) > 0x1ffff || (v6 = v3->f0x30_32, (v5 & v6) != v6)) {
            return 0;
        }
        return v4 * v3->f0x8_32 + v3->f0x0_64;
    }
    return 0;
}

int32_t sub_140bf31f0(struct s_140bf31f0_0 *a1)
{
    uint8_t v1;
    struct s_140bf31f0_32 *v2;
    uint32_t v3, v4, v5, v7;
    void *v6, *v8;
    uint64_t v9, v10;

    v1 = a1->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = ((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = *(uint32_u *)&g_147c2dfb4;
    if (v4 == 0) {
        return 0xffffffff;
    }
    v5 = v3 & 0x1ffff;
    v6 = *(ptr_u *)&g_147c2dfb8;
    v7 = (((uint32_t)v1 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    v8 = v6;
    v9 = (uint64_t)v4 << 3;
    for (; *(uint32_u *)v8 != v7; v9 = v10) {
        v8 = ((char *)(v8)) + 8;
        v10 = v9 - 8;
        if (__builtin_expect(!!(v9 == 8), 1)) {
            return 0xffffffff;
        }
    }
    return (uint32_t)(((uint64_t)v8 - (uint64_t)v6) >> 3);
}

int8_t sub_140bf3280(void)
{
    struct s_140bf3140_0 *v1;
    struct s_140bf32c0_0 *v2;
    uint64_t v3;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = (struct s_140bf32c0_0 *)sub_140bf3140(v1);
        if (v2 != NULL) {
            v3 = sub_140bf32c0(v2, 0xe2d773ef);
            if (__builtin_expect(!!((int32_t)v3 > 0), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_140bf32c0(struct s_140bf32c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14, v15, v16;
    void *v2, *v7, *v10, *v17;
    uint128_t v4, v8;
    uint64_t v18, v19, v20;

    if (*(uint32_u *)(*(uint64_u *)&g_14abb6910 + 248) != a2) {
        v1 = a1->f0x10_32;
        if (v1 == 0) {
            return 0;
        }
        v2 = (void *)a1->f0x18_64;
        v3 = v1 - 1;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = ((char *)(v2)) + (uint64_t)v6 * 784;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = ((char *)(v7)) + 16;
                v11 = (uint16_t)v9;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v10)) + v12 * 48) != a2) goto continue_140bf3370;
                    v13 = (v6 << 4) | v12;
                    if (v13 == -1) {
                        return 0;
                    }
                    return *(uint32_u *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 784 + (v12 & 0xf) * 48 + 28);
                continue_140bf3370:
                    v14 = (v11 - 1) & v11;
                    v11 = v14;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
                v15 = 0;
                break;
            }
            v5 = v6 + 1;
        }
    } else {
        v16 = a1->f0x24_32;
        if (v16 == 0) {
            v15 = 0;
        } else {
            v17 = (void *)a1->f0x28_64;
            v18 = (uint64_t)v16 << 4;
            v19 = 0;
            v15 = 0;
            do {
                v20 = v19 + 16;
                v15 = v15 + (*(uint32_u *)(((char *)(v17)) + v19 + 4) == a2);
                v19 = v20;
            } while (v18 != v19);
        }
    }
    return v15;
}

void sub_140bf33c0(struct s_140bf33c0_0 *a1)
{
    uint128_t v1, v9, v10, v11, v12, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    struct s_140bf33c0_32 *v2;
    struct s_140bf33c0_33 *v3;
    uint8_t v4, v5, v47, v48, v49, v50;
    uint32_t v6, v8, v15, v46, v68;
    void *v7, *v14, *v17, *v59, *v60, *v65, *v67;
    uint64_t v13, v64;
    struct s_140bf33c0_34 *v16, *v57;
    float v41, v42, v43, v44, v51, v53, v55, v61, v62, v63, v66;
    struct s_140bf33c0_35 *v45;
    bool v52, v54, v56;
    struct s_140bf33c0_36 *v58;
    uint8_t local_169;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if ((uint8_t)sub_144ec8ab0() != 0) {
        return;
    }
    if ((uint8_t)sub_144ec8a80() != 0) {
        return;
    }
    v1 = sub_140bf0050();
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140bf33c0_33 *)sub_144dd7540(v2->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = v3->f0x10_32;
        v4 = (v3->f0x8e8_64 != 0) & (uint8_t)(v6 >> 11);
        v5 = (v3->f0x898_64 != 0) & ((uint8_t)v6 >> 5);
    }
    v7 = ((char *)((void *)a1)) + 144;
    a1->f0x2280_32 = 0;
    sub_140bf3a40(v2, ((struct s_140f9a040_0 *)(v7)));
    v8 = a1->f0x2090_32;
    a1->f0x2280_32 = v8;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        local_f8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_f8, &local_108);
        sub_140318070(&local_118);
        if (a1->f0x2280_32 != 0) {
            v9 = local_118;
            v10 = local_108;
            local_140 = a1->f0x6c_8;
            local_169 = v4 | v5;
            local_148 = a1->f0x7c_8;
            v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            local_150 = a1->f0x8c_8;
            local_158 = a1->f0xc_8;
            local_160 = a1->f0x1c_8;
            local_168 = a1->f0x2c_8;
            v13 = 0;
            v14 = ((char *)((void *)a1)) + 8394;
            v15 = 0;
            do {
                v16 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(v7)) + (v13 << 3))));
                local_138 = *(uint128_t *)(((char *)((void *)v16)) + 112);
                sub_144dc3790(&local_138, &local_128);
                v17 = ((char *)(v14)) - 42;
                v18 = *(uint128_t *)v17;
                *(uint128_t *)v17 = local_128;
                v19 = v_fsub32x4(v18, v10);
                v20 = v_fsub32x4(v10, v18);
                v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v22 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v26 = rsqrtps(v25);
                v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v19);
                v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v29 = v_shuffle32x4(v_fmul32x4(v9, v27), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v32 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
                v33 = rsqrtps(v32);
                v34 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v35 = v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v36 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v35);
                v37 = v_fmul32x4(v34, v34);
                v38 = v_fmuladd32x4(v_fmul32x4(v37, v37), v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v39 = rsqrtps(v36);
                v40 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v36);
                v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
                v42 = as_f32(rsqrtss(as_u32(v41)));
                v43 = as_f32((uint32_t)v_select32x4(v34, v_fmuladd32x4(v_fneg32x4(v38), v40, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v38, v40))) * 57.295776f;
                v44 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v41) & as_u32(f32_fma(f32_fma(v42 * v42 * v41, -0.5f, 0.5f), v42, v42) * v41));
                *(float_u *)(((char *)(v14)) - 26) = v44;
                *(float_u *)(((char *)(v14)) - 22) = v43;
                v45 = (struct s_140bf33c0_35 *)sub_144dd7540(v16->f0x9c_32);
                if (!(v45 != NULL)) {
                    *(uint8_t *)(((char *)(v14)) - 1) = 0;
                    v48 = 0;
                    v49 = 0;
                } else {
                    v46 = v45->f0x10_32;
                    v47 = (v45->f0x8e8_64 != 0) & (uint8_t)(v46 >> 11);
                    *(uint8_t *)(((char *)(v14)) - 1) = v47;
                    v48 = v47;
                    v49 = (v45->f0x898_64 != 0) & ((uint8_t)v46 >> 5);
                }
                *(uint8_t *)v14 = v49;
                v50 = v48 | v49;
                *(uint8_t *)(((char *)(v14)) - 2) = ~v50 & 1;
                v51 = *(float_u *)(((char *)((void *)a1)) + (local_140 << 2) + 96);
                v52 = f32_unordered(v51, 0.0f);
                if (!f32_lessgreater(v51, 0.0f) && !v52) {
                    if ((v50 & local_169) == 0) {
                        *(uint8_t *)(((char *)(v14)) - 18) = 0;
                        *(uint8_t *)(((char *)(v14)) - 10) = 0;
                        *(uint32_u *)(((char *)(v14)) - 14) = 0;
                        *(uint32_u *)(((char *)(v14)) - 6) = 0;
                        goto continue_b17;
                    }
                }
                v53 = *(float_u *)(((char *)((void *)a1)) + (local_148 << 2) + 112);
                v54 = f32_unordered(v53, 0.0f);
                if (f32_lessgreater(v53, 0.0f) || v54 || ((v48 | v4) & 1) == 0) {
                    v55 = *(float_u *)(((char *)((void *)a1)) + (local_150 << 2) + 128);
                    v56 = f32_unordered(v55, 0.0f);
                    if (f32_lessgreater(v55, 0.0f) || v56 || ((v49 | v5) & 1) == 0) {
                        if (v45 == NULL || (v45->f0x11_8 & 8) == 0) {
                            v57 = NULL;
                        } else {
                            v57 = (struct s_140bf33c0_34 *)v45->f0x8e8_64;
                        }
                        v58 = (struct s_140bf33c0_36 *)sub_145007090(*(uint32_u *)((v57 != NULL ? (uint64_t)v57 : (uint64_t)v16) + 156));
                        if (v58 != NULL && v58->f0x660_32 - 5 > 1) goto continue_b17;
                        v59 = ((char *)(v14)) - 10;
                        v60 = ((char *)(v14)) - 18;
                        v61 = *(float_u *)(((char *)((void *)a1)) + (local_158 << 2));
                        if (((*(uint8_t *)v59 | *(uint8_t *)v60) & 1) == 0) {
                            v62 = v61;
                        } else {
                            v62 = f32_fma(v61, a1->f0x2290_f32, v61);
                        }
                        v63 = *(float_u *)(((char *)((void *)a1)) + (local_160 << 2) + 16);
                        if (v63 > 0.0f) {
                            if (v62 > v43 && v63 > v44) {
                                *(uint8_t *)v59 = 1;
                                v64 = local_168;
                                v15 = v15 + 1;
                                v65 = ((char *)(v14)) - 6;
                                *(float_u *)v65 = as_f32((uint32_t)v1) + *(float_u *)v65;
                                v66 = *(float_u *)(((char *)((void *)a1)) + (v64 << 2) + 32);
                                if (!(v66 > 0.0f)) goto continue_b17;
                                goto L_b47;
                            }
                            *(uint8_t *)v59 = 0;
                            *(uint32_u *)(((char *)(v14)) - 6) = 0;
                        }
                        v66 = *(float_u *)(((char *)((void *)a1)) + (local_168 << 2) + 32);
                        if (!(v66 > 0.0f)) goto continue_b17;
                        if (v62 > v43) {
                        L_b47:
                            if (v66 > v44) {
                                *(uint8_t *)v60 = 1;
                                v67 = ((char *)(v14)) - 14;
                                *(float_u *)v67 = as_f32((uint32_t)v1) + *(float_u *)v67;
                                v15 = v15 + 1;
                                goto continue_b17;
                            }
                        }
                        *(uint8_t *)v60 = 0;
                        *(uint32_u *)(((char *)(v14)) - 14) = 0;
                        goto continue_b17;
                    }
                }
                *(uint8_t *)(((char *)(v14)) - 18) = 0;
                *(uint8_t *)(((char *)(v14)) - 10) = 0;
                *(uint32_u *)(((char *)(v14)) - 14) = 0;
                *(uint32_u *)(((char *)(v14)) - 6) = 0;
            continue_b17:
                v13 = v13 + 1;
                v14 = ((char *)(v14)) + 48;
            } while (v13 < a1->f0x2280_32);
            if (v15 != 0) {
                a1->f0x2294_32 = 0;
                goto L_b20;
            }
        }
        a1->f0x2294_f32 = as_f32((uint32_t)v1) + a1->f0x2294_f32;
        v15 = 0;
    L_b20:
        v68 = a1->f0x2288_32;
    } else {
        a1->f0x2288_32 = 0;
        a1->f0x2294_32 = 0;
        v15 = 0;
        v68 = 0;
    }
    a1->f0x2284_32 = v15;
    a1->f0x228c_32 = v68;
    return;
}

void sub_140bf3a40(void *a1, struct s_1453d4640_1 *a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    uint64_t v9, v11, v13, v14, v15;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_14751ad38;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = ((uint64_t)(sub_142367fd0(a1)));
            if (v4 != 0) {
                sub_1453d4640(((struct s_1423668a0_0 *)(v4 + 8)), a2, 10, 1);
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_14751ad38))); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 256);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_14751ad40 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = *(uint64_u *)&g_14751ad40;
            v10 = v8;
            for (;;) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = *(uint64_u *)&g_14751ad40;
                } else {
                    v11 = atomic_cas64((uint64_t)&g_14751ad40, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b17;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = *(uint64_u *)&g_14751ad40;
        do {
            local_40 = v14;
            for (; v14 <= 4294967295; v14 = local_40) {
                if ((uint8_t)sub_140006180(&g_14751ad40, 1, &local_40) != 0) goto L_b17;
            }
            v15 = atomic_cas64((uint64_t)&g_14751ad40, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_40 != (uint64_t)v14);
    L_b17:
        v1 = v5;
    }
}

float sub_140bf3b80(void *a1)
{
    struct s_140bf3b80_32 *v1;
    uint32_t v2;
    void *v3, *v5, *v7, *v26;
    uint64_t v4, v8;
    struct s_140bf3b80_33 *v6;
    uint32_t v9, v11, v12, v13, v15, v16, v21, v23, v24, v25;
    struct s_140bf3b80_34 *v10;
    struct s_140bf3b80_35 *v14;
    struct s_140bf3b80_36 *v17;
    struct s_140bf3b80_37 *v18;
    float v19, v20;
    struct s_140bf3b80_38 *v22;
    struct s_140bf3b80_39 *v27;

    v1 = (struct s_140bf3b80_32 *)sub_141111d50(a1);
    v2 = v1->f0x4_32;
    if (v2 < 1) {
        return 0.0f;
    }
    v3 = (void *)v1->f0x8_64;
    if (__builtin_expect(!!(v2 == 1), 0)) {
        v4 = 1;
        v5 = v3;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = ((char *)(v3)) + 8;
        v5 = v3;
        v8 = ((int64_t)v2 << 3) - 8;
        do {
            v9 = *(uint32_u *)v7;
            if (v9 == 0x1ffff) {
                v10 = NULL;
            } else {
                v11 = v9 & 0x1ffff;
                v12 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v11 << 2));
                if ((~v12 & v6->f0x30_32) != 0) {
                    v10 = NULL;
                } else if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                    v10 = NULL;
                } else {
                    v10 = (struct s_140bf3b80_34 *)(v11 * v6->f0x8_32 + v6->f0x0_64);
                }
            }
            v13 = *(uint32_u *)v5;
            if (v13 == 0x1ffff) {
                v14 = NULL;
            } else {
                v15 = v13 & 0x1ffff;
                v16 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v15 << 2));
                if ((~v16 & v6->f0x30_32) != 0) {
                    v14 = NULL;
                } else if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                    v14 = NULL;
                } else {
                    v14 = (struct s_140bf3b80_35 *)(v15 * v6->f0x8_32 + v6->f0x0_64);
                }
            }
            if (v10 == NULL) {
                v17 = NULL;
            } else {
                v17 = (struct s_140bf3b80_36 *)sub_144fe0500(v10->f0x9c_32);
            }
            if (v14 == NULL) {
                v18 = NULL;
            } else {
                v18 = (struct s_140bf3b80_37 *)sub_144fe0500(v14->f0x9c_32);
            }
            if (v17 == NULL) {
                v19 = 1.0f;
            } else {
                v19 = v17->f0x88_f32;
            }
            if (v18 == NULL) {
                v20 = 1.0f;
            } else {
                v20 = v18->f0x88_f32;
            }
            if (v20 > v19) {
                v5 = v7;
            }
            v7 = ((char *)(v7)) + 8;
            v8 = v8 - 8;
        } while (v8 != 0);
        v4 = v2;
    }
    if ((uint64_t)v5 == (uint64_t)v3 + (v4 << 3)) {
        return 0.0f;
    }
    v21 = *(uint32_u *)v5;
    if (v21 == 0x1ffff) {
        return 0.0f;
    }
    v22 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v23 = v21 & 0x1ffff;
    v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
    if ((~v24 & v22->f0x30_32) != 0) {
        return 0.0f;
    }
    if ((v24 & 0x7fe0000) != (v21 & 0xfffe0000)) {
        v25 = 0;
    } else {
        v26 = (void *)v22->f0x0_64;
        if (v26 == NULL) {
            v25 = 0;
        } else {
            v27 = (struct s_140bf3b80_39 *)sub_144fe0500(*(uint32_u *)(((char *)(v26)) + v23 * v22->f0x8_32 + 156));
            if (v27 == NULL) {
                v25 = 0;
            } else {
                v25 = as_u32(1.0f - v27->f0x88_f32);
            }
        }
    }
    return as_f32(v25);
}

int32_t sub_140bf3da0(struct s_140bf3da0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = ~(uint128_t)(a1->f0x19968_64 | a1->f0x19970_64 | a1->f0x19978_64 | a1->f0x19988_64 | a1->f0x19990_64) & (uint128_t)a1->f0x19960_64;
    return popcnt32((uint32_t)(v1 >> 32)) + popcnt32((uint32_t)v1);
}

void sub_140bf3e20(void *a1, struct s_140bf3e20_1 *a2)
{
    uint32_t v1, v3;
    struct s_140bf3e20_32 *v2;
    uint64_t v4, v6;
    void *v5;
    uint8_t local_3c[4];

    v1 = *(uint8_t *)&g_149e71450 == 0 ? (uint32_t)0 : 0x9cbf5cd0;
    v2 = (struct s_140bf3e20_32 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v1, 168);
    if (v2 == NULL) {
        v3 = 0;
        *(uint32_u *)a1 = v3;
        return;
    }
    if (v2->f0x4_32 == 0) {
        v3 = 0;
        *(uint32_u *)a1 = v3;
        return;
    }
    v4 = a2->f0x10_64;
    v5 = ((char *)((void *)v2)) + 8;
    v6 = 0;
    for (;;) {
        if (v4 == ((uint64_t)(sub_145086440(*(uint32_u *)(((char *)(v5)) + 4), local_3c, 42)))) break;
        v6 = v6 + 1;
        if (v6 >= v2->f0x4_32) {
            v3 = 0;
            *(uint32_u *)a1 = v3;
            return;
        }
        v5 = ((char *)(v5)) + 8;
    }
    v3 = *(uint32_u *)v5;
    *(uint32_u *)a1 = v3;
    return;
}

int32_t sub_140bf3ec0(struct s_140bf3ec0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint128_t xmm2;
    uint128_t v1, v2, v3, v4, v5;
    uint64_t v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = (uint32_t)a2;
        xmm2 = __clobbered_xmm2;
        a3 = (uint32_t)a3;
    }
    v1 = a1->f0x19980_64;
    v2 = ~(uint128_t)(a1->f0x19968_64 | a1->f0x19970_64 | a1->f0x19978_64) & v1;
    v3 = v_eq32x4(v1, v1);
    if ((uint8_t)a2 != 0) {
        v4 = (uint128_t)a1->f0x19988_64 ^ v3;
    } else {
        v4 = v_eq32x4(xmm2, xmm2);
    }
    v5 = v2 & v4;
    if ((uint8_t)a3 != 0) {
        v3 = (uint128_t)a1->f0x19990_64 ^ v3;
    }
    v6 = v5 & v3;
    return popcnt32((uint32_t)(v6 >> 32)) + popcnt32((uint32_t)v6);
}

int32_t sub_140bf3f80(struct s_140bf3f80_0 *a1, uint32_t a2, struct s_14399c150_2 *a3, struct s_14399c150_3 *a4, uint8_t a5, uint64_t a6)
{
    void *v1, *v4, *v9, *v12;
    uint64_t v2, v16;
    uint32_t v3, v5, v7, v8, v11, v13, v14, v15, v17;
    uint128_t v6, v10;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a6;
    v2 = a2;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a945300)));
    v3 = a1->f0x1e0_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x1e8_64;
        v5 = v3 - 1;
        v6 = (uint8_t)a2 & 0x7f;
        v7 = a2 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v4)) + (uint64_t)v8 * 6928;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 432) != a2) goto continue_140bf400f;
                    v15 = (v8 << 4) | v14;
                    if (v15 == -1) goto break_b10;
                    local_38 = *(uint128_t *)v1;
                    v16 = sub_14399c150(((struct s_1414a4270_0 *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 6928 + (uint64_t)(v14 & 0xf) * 432 + 20)), 0, a3, a4, ((uint64_t)(&local_38)));
                    v2 = (v2 & 0xffffffffffffff00) | 1;
                    if ((uint8_t)v16 == 0) goto break_b10;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a945300)));
                    return v2;
                continue_140bf400f:
                    v17 = (v13 - 1) & v13;
                    v13 = v17;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b10:
    if (a5 != 0) {
        local_48 = *(uint128_t *)v1;
        if ((uint8_t)sub_14399c150(0, ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 496)), a3, a4, ((uint64_t)(&local_48))) != 0) {
            v2 = (v2 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a945300)));
            return v2;
        }
    }
    v2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a945300)));
    return v2;
}

void sub_140bf40d0(struct s_140bf40d0_0 *a1)
{
    uint32_t v1, v9, v11, v12, v20, v25, v29;
    struct s_140d2a850_0 *v2;
    uint128_t v3, v4, v5;
    uint64_t v6, v8, v10, v14, v15, v16, v17, v18, v33, v35;
    struct s_144dd3550_0 *v7;
    uint8_t v13;
    struct s_140bf40d0_32 *v19;
    int32_t v21, v24, v28, v31, v32;
    void *v22, *v26, *v30;
    struct s_140bf40d0_40 *v23;
    struct s_140bf40d0_37 *v27;
    struct s_140bf40d0_34 *v34;
    uint32_t local_12c;
    uint8_t local_128[40];
    uint32_t local_100;

    if ((uint8_t)sub_140bf4620(a1) != 0) {
        sub_145a04f00(((struct s_145a04f00_0 *)(&local_100)));
        sub_1401272f0(a1);
    }
    v1 = (uint32_t)sub_144fd4020(a1);
    *(uint64_u *)local_128 = 0x100000001;
    *(uint128_u *)&local_128[8] = 0;
    *(uint64_u *)&local_128[24] = 0;
    *(uint32_u *)&local_128[32] = 4;
    v2 = (struct s_140d2a850_0 *)VCALL(a1, 21)(a1, 1);
    if (v2 != NULL) {
        sub_140d2a850(v2, VCALL(a1, 37)(a1), ((struct s_140d2a850_2 *)(local_128)));
        v3 = v_fadd64x2(v_fdiv64x2(insert128(*(uint128_u *)&local_128[8], a1->f0x538_64, 64, 64), insert128(*(uint128_u *)&local_128[24], a1->f0x548_64, 64, 64)), v_fconvert32to64x2(v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v_add32x4(insert128(*(uint128_u *)&local_128[4], a1->f0x534_32, 32, 32), v_eq32x4(__clobbered_xmm3, __clobbered_xmm3))) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)))));
        v4 = v_fadd64x2(v3, v3);
        v5 = v_ftosi_rtz64to32x2(v4);
        v6 = v5 | ((uint128_t)v_ftosi_rtz64to32x2(v_fadd64x2(v4, u128(0xc1e0000000000000, 0xc1e0000000000000))) & v_ashr32x4(v5, 31));
        if (__builtin_expect(!!((uint32_t)v6 != (uint32_t)(v6 >> 32)), 0)) {
            sub_140bf4520(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), *(uint32_u *)local_128, (uint32_t)v6);
        }
    }
    a1->f0x550_64 = *(uint64_u *)&local_128[32];
    *(v256_u *)(((char *)((void *)a1)) + 1328) = *(v256_u *)local_128;
    if (v1 - 3 <= 2) {
        if (__builtin_expect(!!(a1->f0x5c2_8 == 0), 0)) {
            v7 = (struct s_144dd3550_0 *)sub_144ddb100(5);
            sub_144dd3330(((void *)(*(uint32_u *)(a1->f0x570_64 + 9))), &local_100);
            v8 = ((uint64_t)(sub_144dd3550(v7, local_100, 13)));
            if (v8 != 0) {
                sub_140a32800(((struct s_140838910_0 *)(((char *)((void *)a1)) + 104)), v8, (uint32_t)*(int16_u *)&g_14aa3692a, 0);
            }
            a1->f0x5c2_8 = 1;
        }
        sub_1450e5ab0(((struct s_1406ab8d0_32 *)(((char *)((void *)a1)) + 104)), 0);
    }
    if ((v1 & 0xfffffffe) != 4) {
        sub_140bf4680(a1);
        return;
    }
    v9 = a1->f0x564_32;
    if (__builtin_expect(!!(v9 == 0), 1)) {
        sub_140bf4680(a1);
        return;
    }
    v10 = v9;
    v11 = v9 - 2;
    v12 = v9 - 1;
    v13 = 0;
    do {
        v14 = v10 - 1;
        v15 = (uint32_t)v14;
        v16 = v11;
        v17 = v15 << 3;
        v18 = sub_140d2a200(((struct class_1466264d0 *)(*(uint64_u *)(a1->f0x568_64 + v17))));
        if (__builtin_expect(!!((v13 & 1) == 0), 1)) {
            v19 = ((struct s_140bf40d0_32 *)(*(ptr_u *)(a1->f0x568_64 + v17)));
            if (__builtin_expect(!!(v19->f0x4ad_8 == 0), 1)) {
                if ((uint32_t)v18 != 1 && (uint32_t)v18 != 7) {
                    v20 = v19->f0x45c_32;
                    if (v20 != 0) {
                        if (__builtin_expect(!!(v20 != 1), 0)) {
                            if (__builtin_expect(!!(v20 == 2 && (int32_t)((uint32_t)v10 - 2) >= 0), 0)) {
                                local_12c = v18;
                                v21 = v12;
                                do {
                                    v22 = (void *)a1->f0x568_64;
                                    v23 = ((struct s_1409012f0_0 *)(*(ptr_u *)(((char *)(v22)) + (v16 << 3))));
                                    if (v23->f0x45c_32 != 3) {
                                        sub_144524ef0(((struct class_1466264d0 *)(v23)), *(uint64_u *)(*(uint64_u *)(((char *)(v22)) + v17) + 1128));
                                    }
                                    v18 = local_12c;
                                    v24 = v21 - 1;
                                    v16 = v16 - 1;
                                    v21 = v24;
                                } while (v21 > 0);
                            }
                        } else if ((int32_t)((uint32_t)v10 - 2) >= 0) {
                            local_12c = v18;
                            v25 = v12;
                            for (;;) {
                                v26 = (void *)a1->f0x568_64;
                                v27 = ((struct s_1409012f0_0 *)(*(ptr_u *)(((char *)(v26)) + (v16 << 3))));
                                if (v27->f0x45c_32 != 3) {
                                    sub_1410c5a00(((struct class_1466264d0 *)(v27)), *(uint64_u *)(*(uint64_u *)(((char *)(v26)) + v17) + 1128));
                                }
                                v16 = v16 - 1;
                                v28 = v25 - 1;
                                if (v28 < 1) {
                                    v18 = local_12c;
                                    break;
                                }
                                v25 = v28;
                            }
                        }
                    } else if ((int32_t)((uint32_t)v10 - 2) >= 0) {
                        local_12c = v18;
                        v29 = v12;
                        for (;;) {
                            v30 = (void *)a1->f0x568_64;
                            sub_1410c5a00(((struct class_1466264d0 *)(*(uint64_u *)(((char *)(v30)) + (v16 << 3)))), *(uint64_u *)(*(uint64_u *)(((char *)(v30)) + v17) + 1128));
                            v16 = v16 - 1;
                            v31 = v29 - 1;
                            if (__builtin_expect(!!(v31 < 1), 0)) {
                                v18 = local_12c;
                                break;
                            }
                            v29 = v31;
                        }
                    }
                    v19 = ((struct s_140bf40d0_32 *)(*(ptr_u *)(a1->f0x568_64 + v17)));
                    v19->f0x4ad_8 = 1;
                }
            }
            if ((uint32_t)v18 == 6) {
                if (__builtin_expect(!!(a1->f0x5c3_8 == 0), 1)) {
                    if ((uint8_t)sub_140bf4530(((struct s_140bf4530_0 *)(v19))) != 0) {
                        a1->f0x5c9_8 = *(uint8_t *)(*(uint64_u *)&g_14ab5cdf8 + 4097);
                        a1->f0x5c3_8 = 1;
                        VCALL(a1, 15)(a1);
                        v18 = 0;
                    } else {
                        v18 = 0;
                    }
                }
            }
        }
        if (__builtin_expect(!!((uint32_t)v18 != 7), 0)) {
            v13 = *(uint32_u *)(*(uint64_u *)(a1->f0x568_64 + v17) + 1116) != 3;
        } else {
            sub_1457c5950(a1, v15);
            v32 = (uint32_t)v10 - 2;
            if (v32 < 0) goto continue_b15;
            v33 = (uint32_t)v32;
            for (;;) {
                v34 = ((struct s_1409012f0_0 *)(*(ptr_u *)(a1->f0x568_64 + ((uint64_t)(uint32_t)v33 << 3))));
                if (v34->f0x45c_32 != 3) {
                    sub_140d2abc0(((struct s_140d2abc0_0 *)(&local_100)));
                    sub_140d2b3a0(((struct class_1466264d0 *)(v34)), ((struct s_1400668b0_32 *)(&local_100)));
                    break;
                }
                v35 = (uint32_t)(v33 - 1);
                if ((int32_t)v33 < 1) break;
                v33 = v35;
            }
        }
    continue_b15:
        v10 = v14;
        v11 = v11 - 1;
        v12 = v12 - 1;
    } while ((uint32_t)v10 != 0);
    sub_140bf4680(a1);
    return;
}

void sub_140bf4520(struct class_146627820 *a1, uint32_t a2, uint32_t a3)
{
    sub_140bf4ac0(((struct class_1466829e8 *)(((char *)((void *)a1)) + 9744)), a2, a3); return;
}

uint64_t sub_140bf4530(struct s_140bf4530_0 *a1)
{
    uint64_t rax;

    if (a1->f0x4ac_8 != 1 || a1->f0x458_32 != 6) {
        rax = sub_140bf45f0(a1);
        if ((uint8_t)rax == 0) {
            return VCALL(a1, 8)(a1);
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}

int32_t class_1466264d0::vf8()
{
    uint64_t rsi;
    struct s_140bf4570_32 *v1;
    uint32_t v2;

    v1 = (struct s_140bf4570_32 *)this->f0x578_64;
    if (v1 != NULL) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if (v1->f0x4ac_8 == 1 && this->f0x458_32 == 6) {
            return v2;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 8))(v1)   != 0) {
            return v2;
        }
    }
    return 0;
}

int32_t class_1466266f0::vf8()
{
    uint64_t rsi;
    struct s_140bf45b0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140bf45b0_32 *)this->f0x4b8_64;
    if (v1 != NULL) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if (v1->f0x4ac_8 == 1 && this->f0x458_32 == 6) {
            return v2;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 8))(v1)   != 0) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_140bf45f0(struct s_140bf45f0_0 *a1)
{
    struct s_140bf45f0_0 *v1;
    bool v2;

    for (;;) {
        v1 = (struct s_140bf45f0_0 *)a1->f0x18_64;
        v2 = v1 != NULL;
        if (__builtin_expect(!!(v2 && (v1->f0x4ac_8 != 1 || a1->f0x458_32 != 6)), 0)) {
            a1 = v1;
        } else {
            break;
        }
    }
    return v2;
}

uint64_t sub_140bf4620(struct s_140bf4620_0 *a1)
{
    struct s_1425a8640_0 *v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(*(uint32_u *)(((char *)(sub_144ddb100(2))) + 204) != 0), 0)) {
        v1 = (struct s_1425a8640_0 *)sub_144ddb100(2);
        v2 = sub_1425a8640(v1, a1->f0x570_64);
        if ((uint8_t)v2 == 0) {
            return VCALL(a1, 45)(a1);
        }
        v3 = (v2 & 0xffffffffffffff00) | 1;
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_140bf4680(struct s_140bf4680_0 *a1)
{
    uint64_t v1, v3;
    struct s_1414ea9b0_0 *v2;
    uint8_t local_28[16];

    v1 = sub_140bf4710(a1);
    v2 = (struct s_1414ea9b0_0 *)a1->f0x590_64;
    if (__builtin_expect(!!(((v2 != NULL) | ((uint8_t)v1 ^ 1)) == 0), 0)) {
        *(uint128_t *)local_28 = 0;
        sub_1414a5530(*(uint32_u *)(a1->f0x570_64 + 13), ((char *)((void *)a1)) + 1424, ((uint64_t)(local_28)), 0xffffffff);
        sub_1407b0760(((struct s_1404cd4d0_32 *)(local_28)));
        v3 = *(uint64_u *)&local_28[8];
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    } else if (((uint8_t)v1 | (v2 == NULL)) == 0) {
        sub_1414ea9b0(v2, 0);
        a1->f0x590_64 = 0;
    }
    return;
}

int8_t sub_140bf4710(struct s_140bf4710_0 *a1)
{
    uint32_t v1;
    struct s_140bf4710_32 *v2;

    if (__builtin_expect(!!((uint32_t)sub_144e66270(*(uint32_u *)(a1->f0x570_64 + 13)) == 0), 1)) {
        return 0;
    }
    v1 = a1->f0x54_32;
    if (v1 != 5) {
        if (v1 != 4) {
            return 0;
        }
        if ((uint8_t)sub_1451cca70(a1->f0x50_16) == 0) {
            return 0;
        }
    }
    v2 = (struct s_140bf4710_32 *)VCALL(a1, 24)(a1);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return 0;
    }
    if (a1->f0x5c4_8 != 0 || a1->f0x5c3_8 == 1) {
        v2 = (struct s_140bf4710_32 *)a1->f0x570_64;
        if (v2->f0x11_8 == 0) {
            return 0;
        }
    }
    return 1;
}

uint64_t class_146627e80::vf21(uint32_t a2)
{
    uint64_t v1, v3, v12, v13;
    struct s_140bf4780_32 *v2, *v6;
    struct s_140bf4780_33 *v4;
    uint32_t v5, v7;
    double v8, v10;
    uint64_t v9, v11;

    if (__builtin_expect(!!(a2 != 1), 0)) {
        if (a2 == 2) {
            if (this->f0x644_32 != 0) {
                v1 = 0;
                v2 = NULL;
                for (;;) {
                    v3 = v1 << 3;
                    v4 = ((struct s_140127cd0_33 *)(*(ptr_u *)(this->f0x648_64 + v3)));
                    v5 = v4->f0x54_32;
                    if (__builtin_expect(!!(v5 != 5), 0)) {
                        if (v5 != 4) goto continue_b11;
                        if ((uint8_t)sub_1451cca70(v4->f0x50_16) == 0) goto continue_b11;
                        v4 = ((struct s_140127cd0_33 *)(*(ptr_u *)(this->f0x648_64 + v3)));
                    }
                    v6 = (struct s_140bf4780_32 *)sub_140bf49b0(((struct s_140ac4b10_0 *)(v4)));
                    if (v6 == NULL) goto continue_b11;
                    v7 = v6->f0x54_32;
                    if (__builtin_expect(!!(v7 != 5), 0)) {
                        if (v7 != 4) goto continue_b11;
                        if ((uint8_t)sub_1451cca70(v6->f0x50_16) == 0) goto continue_b11;
                    }
                    if (v2 != NULL) {
                        v8 = 48000.0 * v6->f0x4b8_f64;
                        v9 = f64_to_i64_trunc(v8);
                        v10 = 48000.0 * v2->f0x4b8_f64;
                        v11 = f64_to_i64_trunc(v10);
                        if (((f64_to_i64_trunc(v8 - 9.223372036854776e18) & (v9 >> 63)) | v9) >= ((f64_to_i64_trunc(v10 - 9.223372036854776e18) & (v11 >> 63)) | v11)) goto continue_b11;
                    }
                    v2 = v6;
                continue_b11:
                    v1 = v1 + 1;
                    if (v1 >= this->f0x644_32) {
                        return v2 == NULL ? (uint64_t)v2 : (uint64_t)v2 + 104;
                    }
                }
            }
            v2 = NULL;
            return v2 == NULL ? (uint64_t)v2 : (uint64_t)v2 + 104;
        }
        if (a2 != 0) {
            return 0;
        }
        v12 = sub_144e385d0(this->f0x5f4_16);
        v13 = v12 + 8;
    } else {
        v12 = ((uint64_t)(sub_140bf4910(this)));
        v13 = v12 + 104;
    }
    return v12 == 0 ? v12 : v13;
}

void *sub_140bf4910(struct class_146627e80 *a1)
{
    uint64_t v1, v3;
    struct s_140bf4910_32 *v2, *v4;
    uint32_t v5;

    if (__builtin_expect(!!(a1->f0x644_32 != 0), 0)) {
        v1 = 0;
        v2 = NULL;
        for (;;) {
            v3 = v1 << 3;
            v4 = ((struct s_140bf4910_32 *)(*(ptr_u *)(a1->f0x648_64 + v3)));
            if (v4->f0x5e0_32 != 2) goto continue_b6;
            v5 = v4->f0x54_32;
            if (__builtin_expect(!!(v5 != 5), 0)) {
                if (v5 != 4) goto continue_b6;
                if ((uint8_t)sub_1451cca70(v4->f0x50_16) == 0) goto continue_b6;
                v4 = ((struct s_140bf4910_32 *)(*(ptr_u *)(a1->f0x648_64 + v3)));
            }
            if (v2 != NULL) {
                if (!(v4->f0x5e8_f64 > v2->f0x5e8_f64)) goto continue_b6;
            }
            v2 = v4;
        continue_b6:
            v1 = v1 + 1;
            if (v1 >= a1->f0x644_32) {
                return (void *)v2;
            }
        }
    }
    return NULL;
}

void *sub_140bf49b0(struct s_140bf49b0_0 *a1)
{
    uint64_t v1, v3;
    struct s_140bf49b0_32 *v2, *v4;
    uint32_t v5;
    double v6, v8;
    uint64_t v7, v9;

    if (a1->f0x544_32 != 0) {
        v1 = 0;
        v2 = NULL;
        for (;;) {
            v3 = v1 << 3;
            v4 = ((struct s_140ac4b10_32 *)(*(ptr_u *)(a1->f0x548_64 + v3)));
            v5 = v4->f0x54_32;
            if (v5 != 5) {
                if (v5 != 4) goto L_b5;
                if ((uint8_t)sub_1451cca70(v4->f0x50_16) == 0) goto L_b5;
                v4 = ((struct s_140ac4b10_32 *)(*(ptr_u *)(a1->f0x548_64 + v3)));
            }
            if (v2 != NULL) {
                v6 = 48000.0 * v4->f0x4b8_f64;
                v7 = f64_to_i64_trunc(v6);
                v8 = 48000.0 * v2->f0x4b8_f64;
                v9 = f64_to_i64_trunc(v8);
                if (__builtin_expect(!!(((f64_to_i64_trunc(v6 - 9.223372036854776e18) & (v7 >> 63)) | v7) <= ((f64_to_i64_trunc(v8 - 9.223372036854776e18) & (v9 >> 63)) | v9)), 0)) {
                    v4 = v2;
                }
            }
            v2 = v4;
        L_b5:
            v1 = v1 + 1;
            if (v1 >= a1->f0x544_32) {
                return (void *)v2;
            }
        }
    }
    return NULL;
}

void sub_140bf4ac0(struct s_140bf4ac0_0 *a1, uint64_t a2, uint64_t a3)
{
    int32_t v1, v2, v3, v4, v5, v6, v9, v10;
    uint64_t v7, v11;
    struct s_140bf4ac0_32 *v8;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (uint32_t)a2 & 1;
    v3 = (uint32_t)a2 & 3;
    v5 = (uint32_t)a2 % 3;
    v4 = (uint32_t)a2 & 7;
    v6 = a2;
    v7 = v1;
    for (;;) {
        v8 = ((struct s_140bf4ac0_32 *)(*(ptr_u *)(a1->f0x18_64 + (v7 << 3) - 8)));
        if (v8->f0x8_32 == 6) {
            v9 = v8->f0x18_32 - 6;
            if (v9 <= 15) {
                switch ((uint64_t)v9) {
                case 0:
                    sub_144862800(v8, 6);
                    break;
                case 1: case 2: case 4: case 5: case 6: case 8: case 10:
                    break;
                case 3:
                    if (((uint8_t)a3 & 1) == 0) {
                        sub_144862800(v8, 6);
                    }
                    break;
                case 7:
                    if (((uint8_t)a3 & 3) == 0) {
                        sub_144862800(v8, 6);
                    }
                    break;
                case 9:
                    if ((uint32_t)a3 == 0) {
                        sub_144862800(v8, 6);
                    }
                    break;
                case 11:
                    v10 = v2;
                    goto L_b6;
                case 12:
                    v10 = v5;
                    goto L_b6;
                case 13:
                    v10 = v3;
                    goto L_b6;
                case 14:
                    if (((v6 - (uint32_t)a2 / 6 * 6) | (uint32_t)a3) == 0) {
                        sub_144862800(v8, 6);
                    }
                    break;
                case 15:
                    v10 = v4;
                    goto L_b6;
                default:
                    __unreachable();
                }
            }
        }
    L_b8:
        v11 = v7 - 1;
        if (v7 == 1) break;
        goto continue_140bf4b6a;
    L_b6:
        if ((v10 | (uint32_t)a3) != 0) goto L_b8;
        sub_144862800(v8, 6);
        goto L_b8;
    continue_140bf4b6a:
        v6 = v6;
        a3 = (uint32_t)a3;
        v7 = v11;
    }
    return;
}

void sub_140bf4bc0(struct s_140bf4bc0_0 *a1, void *a2)
{
    struct s_140bf4bc0_32 *v1;

    v1 = (struct s_140bf4bc0_32 *)sub_140dcd1d0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), 1);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x570_64 != a1->f0x90_64), 1)) {
        sub_140bf5320(a1, 0); return;
    }
    if (a1->f0x129_8 != 1) {
        return;
    }
    if (a1->f0x128_8 == 0) {
        a1->f0x12a_8 = 1;
        if ((uint8_t)sub_140bef290(a1, a2) != 0) {
            VCALL(v1, 19)(v1);
        }
        a1->f0x12a_8 = 0;
    }
    return;
}

void *sub_140bf4c50(struct s_140bf4c50_0 *a1, struct s_140bf4c50_1 *a2)
{
    float v1;
    void *v2, *v6, *v11, *v12, *v13;
    uint128_t v3, v5, v20, v21, v22, v23, v24;
    uint64_t v4, v19;
    uint32_t v7, v9, v10, v14, v16;
    struct s_140bf4c50_32 *v8;
    uint8_t v15;
    struct s_140bf4c50_33 *v17;
    int32_t v18;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    if (__builtin_expect(!!(a1->f0x199bc_8 != 0), 0)) {
        v1 = a2->f0x10_f32;
        v2 = (void *)a2->f0x8_64;
        local_b0 = (uint64_t)a1 + 144;
        v3 = (uint32_t)v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v1), 0, 32), (uint128_t)as_u32(v1 * v1), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20));
        v4 = 0;
        v5 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v6 = NULL;
        do {
            v7 = *(uint32_u *)(local_b0 + v4 * 24 + 16);
            if (v7 == 0x1ffff) goto continue_b21;
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) != 0) goto continue_b21;
            if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b21;
            v11 = (void *)v8->f0x0_64;
            if (v11 == NULL) goto continue_b21;
            v12 = ((char *)(v11)) + v9 * v8->f0x8_32;
            v13 = ((char *)(v12)) + 156;
            v14 = *(uint32_u *)v13;
            if ((uint8_t)sub_144e3fa30(v14) != 0) goto continue_b21;
            v15 = a2->f0x14_8;
            if ((v15 & 4) != 0) {
                if ((uint8_t)sub_144db7b40(v14) != 0) goto continue_b21;
            }
            if (__builtin_expect(!!(v2 == NULL), 1)) {
                v6 = v12;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
                return v6;
            }
            if (v12 == v2) goto continue_b21;
            if ((v15 & 1) != 0) {
                if ((uint8_t)sub_1424d01f0(((struct s_1400016d0_33 *)(v12))) == 0) goto continue_b21;
                v16 = *(uint32_u *)v13;
            } else {
                v16 = v14;
            }
            v17 = (struct s_140bf4c50_33 *)sub_144da10f0(v16);
            if (v17 != NULL && (int8_t)v17->f0x3c1_8 < 0) {
                v18 = v17->f0x3b8_32;
                if (v18 >= 1) {
                    v19 = 0;
                    for (;;) {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v17)) + (v19 << 2) + 850) << 16 == 0xcf0000) goto continue_b21;
                        v19 = v19 + 1;
                        if ((uint64_t)v18 == v19) break;
                    }
                }
            }
            if ((uint8_t)sub_1450a0e20(((struct s_1400016d0_33 *)(v12)), 0) != 0 && (a2->f0x14_8 & 2) != 0) goto continue_b21;
            local_98 = *(uint128_t *)(((char *)(v2)) + 112);
            sub_144dc3790(&local_98, &local_78);
            local_a8 = *(uint128_t *)(((char *)(v12)) + 112);
            sub_144dc3790(&local_a8, &local_88);
            v20 = v_fsub32x4(local_88, local_78);
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fcmp_uge32x4(v5, v23) & u128(0x8000000080000000, 0x8000000080000000);
            if (v24 != 0) {
                v5 = v23;
            }
            v6 = v24 != 0 ? v12 : v6;
        continue_b21:
            v4 = v4 + 1;
        } while (v4 < a1->f0x199bc_8);
    } else {
        v6 = NULL;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    return v6;
}

void *sub_140bf4ec0(struct s_140bf4ec0_0 *a1)
{
    uint32_t v1, v6, v11, v13, v15, v19, v20, v22, v26, v29, v31, v33;
    uint128_t v2, v3, v9, v10, v23;
    void *v4, *v8, *v17, *v24, *v28;
    uint64_t v5, v12, v18, v25;
    struct s_140bf4ec0_32 *v7;
    bool v14, v30, v35, v39;
    struct s_140bf4ec0_33 *v16;
    struct s_1450c72d0_1 *v21;
    struct s_140bf4ec0_34 *v27;
    uint64_t v32, v34, v36, v37, v38;
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    local_98 = *(uint128_t *)(((char *)((void *)a1)) + 0x19950);
    if ((uint8_t)sub_14167f080(&local_98) == 0) {
        v1 = a1->f0x19884_32;
        if (v1 == 0) {
            v2 = 0;
            v3 = 0;
        } else {
            v4 = ((char *)((void *)a1)) + 0x1988c;
            v3 = 0;
            v2 = 0;
            v5 = 0;
            v6 = v1;
            do {
                v7 = (struct s_140bf4ec0_32 *)sub_144f1f810(*(uint32_u *)v4);
                if (v7 == NULL) goto continue_b9;
                v8 = (void *)v7->f0x18_64;
                if (v8 == NULL) {
                    local_c8 = 0;
                    v9 = 0;
                } else {
                    VCALL(v8, 4)(v8, &local_c8);
                    v9 = local_c8;
                    v6 = a1->f0x19884_32;
                }
                v3 = v_fadd32x4(v9, v3);
                v2 = v_fadd32x4(v2, u128(0x3f8000003f800000, 0x3f8000003f800000));
            continue_b9:
                v5 = v5 + 1;
                v4 = ((char *)(v4)) + 24;
            } while (v5 < v6);
        }
        if ((v_fcmp_une32x4(v2, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v10 = rcpps(v2);
            v3 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v3);
        }
    } else {
        sub_141119cb0(a1, local_e8);
        v3 = *(uint128_t *)local_e8;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
        v11 = *(uint32_u *)&g_149e71400;
        for (;;) {
            v12 = v11;
            if ((v11 & 0x1ff0000) == 0) {
                v13 = atomic_cas32((uint64_t)&g_149e71400, v11, v11 + 1);
                v14 = v11 == v13;
                if (v11 != v13) {
                    v11 = v14 ? v12 : (uint64_t)v13;
                    continue;
                }
                v15 = *(uint32_u *)&g_14a9f3f2c;
                if (v15 == 0) {
                    v16 = NULL;
                    sub_140323580(((struct s_14002cd70_36 *)(&g_149e71400)));
                    return (void *)v16;
                }
                v17 = ((char *)((void *)a1)) + 0x1988c;
                v18 = 0;
                v19 = v15;
                do {
                    v16 = ((struct s_140223590_37 *)(*(ptr_u *)(*(uint64_u *)&g_14a9f3f30 + (v18 << 3))));
                    if (v16 == NULL) goto continue_b44;
                    if ((uint8_t)sub_145404cc0(((struct s_14003ef50_0 *)(v16))) == 0) goto continue_b44;
                    v20 = v16->f0x64_32;
                    v21 = (struct s_1450c72d0_1 *)v16->f0x68_64;
                    local_b8 = v3;
                    if ((uint8_t)sub_1450c72d0(v20, v21, &local_b8) != 0) {
                        sub_140323580(((struct s_14002cd70_36 *)(&g_149e71400)));
                        return (void *)v16;
                    }
                    sub_142121720(v16, local_e8);
                    v22 = a1->f0x19884_32;
                    if (v22 != 0) {
                        v23 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_e8[16], *(uint128_u *)local_e8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v3, 0, 1, 6, 3);
                        v24 = v17;
                        v25 = 0;
                        v26 = v22;
                        do {
                            v27 = (struct s_140bf4ec0_34 *)sub_144f1f810(*(uint32_u *)v24);
                            if (v27 == NULL) goto continue_b42;
                            local_a8 = v23;
                            v28 = (void *)v27->f0x18_64;
                            if (v28 == NULL) goto continue_b42;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v28, 8))(v28, &local_a8)   != 0) {
                                sub_140323580(((struct s_14002cd70_36 *)(&g_149e71400)));
                                return (void *)v16;
                            }
                            v26 = a1->f0x19884_32;
                        continue_b42:
                            v25 = v25 + 1;
                            v24 = ((char *)(v24)) + 24;
                        } while (v25 < v26);
                    }
                    v19 = *(uint32_u *)&g_14a9f3f2c;
                continue_b44:
                    v18 = v18 + 1;
                } while (v18 < v19);
                v16 = NULL;
                sub_140323580(((struct s_14002cd70_36 *)(&g_149e71400)));
                return (void *)v16;
            }
            v29 = atomic_cas32((uint64_t)&g_149e71400, v11, v11 + 256);
            v30 = v11 == v29;
            if (v11 != v29) {
                v11 = v30 ? v12 : (uint64_t)v29;
                continue;
            }
            v31 = ((uint32_t)*(uint64_u *)&g_149e71408 >> 7) & 0xffffff;
            if (v31 != 0) {
                v32 = *(uint64_u *)&g_149e71408;
                v33 = v31;
                for (;;) {
                    if (__builtin_expect(!!(v32 < 4294967296), 0)) {
                        pause();
                        v32 = *(uint64_u *)&g_149e71408;
                    } else {
                        v34 = atomic_cas64((uint64_t)&g_149e71408, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
                        v35 = v32 == v34;
                        v36 = v35 ? v32 : v34;
                        if (v32 == v36) goto L_b31;
                        v32 = v36;
                    }
                    if (v33 == 1) break;
                    v33 = v33 - 1;
                }
            }
            v37 = *(uint64_u *)&g_149e71408;
            do {
                *(uint64_u *)local_e8 = v37;
                for (; v37 <= 4294967295; v37 = *(uint64_u *)local_e8) {
                    if ((uint8_t)sub_140006180(&g_149e71408, 1, local_e8) != 0) goto L_b31;
                }
                v38 = atomic_cas64((uint64_t)&g_149e71408, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
                v39 = v37 == v38;
                v37 = v39 ? v37 : v38;
            } while (*(uint64_u *)local_e8 != (uint64_t)v37);
        L_b31:
            v11 = v12;
        }
    }
    return NULL;
}

void sub_140bf5210(struct class_146627820 *a1, uint32_t a2)
{
    if ((uint8_t)sub_144da28f0(a2) != 0) {
        *(uint128_u *)(((char *)((void *)a1)) + 0x30fc) = 0;
    }
    sub_140bf5280(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)));
    sub_140bf5250(((struct s_140bee830_0 *)(((char *)((void *)a1)) + 352))); return;
}

void sub_140bf5250(struct s_140bf5260_0 *a1)
{
    sub_140bf5260(a1); return;
}

void sub_140bf5260(struct s_140bf5260_0 *a1)
{
    a1->f0xb4_32 = 0;
    a1->f0xe0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 9328) = 0;
    return;
}

void sub_140bf5280(struct s_140bf5280_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 28)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 28))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void *sub_140bf52f0(uint32_t a1, void *a2)
{
    void *v1;
    struct s_140bf52f0_32 *v2;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = ((char *)(a2)) + ((uint64_t)(a1 - 1) << 4);
        v2 = ((struct s_140031a00_38 *)(*(ptr_u *)v1));
        if (v2 != NULL && (v2->f0x1_8 & 3) == 0) {
            return v1;
        }
    }
    return NULL;
}

void sub_140bf5320(struct s_140bf5320_0 *a1, uint32_t a2)
{
    struct s_140bf5320_32 *v1, *v7;
    int32_t v2, v6;
    uint64_t v3, v4, v8, v9;
    void *v5;
    uint32_t local_f0;
    uint8_t local_ec[4];
    uint8_t local_e8[4];
    uint8_t local_e4[4];
    uint8_t local_e0[4];
    uint8_t local_dc[4];
    uint8_t local_d8[4];
    uint8_t local_d4[4];
    uint8_t local_d0[4];
    uint8_t local_cc[4];
    uint8_t local_c8[4];
    uint8_t local_c4[4];
    uint8_t local_c0[4];
    uint8_t local_bc[4];
    uint8_t local_b8[4];
    uint8_t local_b4[4];
    uint8_t local_b0[4];
    uint8_t local_ac[4];
    uint8_t local_a8[4];
    uint8_t local_a4[4];
    uint8_t local_a0[4];
    uint8_t local_9c[4];
    uint8_t local_98[4];
    uint8_t local_94[4];
    uint8_t local_90[4];
    uint8_t local_8c[4];
    uint8_t local_88[4];
    uint8_t local_84[4];
    uint8_t local_80[4];
    uint8_t local_7c[4];
    uint8_t local_78[4];
    uint8_t local_74[4];
    uint8_t local_70[4];
    uint8_t local_6c[4];
    uint8_t local_68[4];
    uint8_t local_64[4];
    uint8_t local_60[4];
    uint8_t local_5c[4];
    uint8_t local_58[4];
    uint8_t local_54[4];
    uint8_t local_50[4];
    uint8_t local_4c[4];
    uint8_t local_48[4];
    uint8_t local_44[4];
    uint8_t local_40[4];
    uint8_t local_3c[4];
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30[12];

    v1 = (struct s_140bf5320_32 *)a1->f0x50_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = a1->f0xa8_32;
        if (a2 != 3 && v2 == a2) {
            return;
        }
        if ((uint8_t)sub_145f18610(a1, a2) != 0) {
            return;
        }
        a1->f0xac_32 = v2;
        a1->f0xa8_32 = a2;
        a1->f0xd4_32 = 0;
        if (a2 > 27) {
            return;
        }
        switch ((uint64_t)a2) {
        case 0:
            ((void (*)(FD_ANYARGS))sub_145979a40)(a1, 40); return;
        case 1:
            sub_145469660(((struct s_140b8d9f0_32 *)(((void * (*)(FD_ANYARGS))sub_144ddb100)(2, 40))), &local_34, 0xaf893bc5);
            sub_144dd3330(((void *)(*(uint32_u *)(a1->f0x50_64 + 32))), &local_38);
            v3 = local_38;
            v4 = local_34;
            sub_1458a4c80(a1, v3, v4); return;
        case 2:
            sub_144dd3330(((void *)(v1->f0x24_32)), local_3c);
            v5 = (void *)(*(uint64_u *)&g_14ab73228 + 304);
            *(uint32_u *)&local_30[8] = 0;
            *(ptr_u *)local_30 = (void *)sub_1458847e0;
            sub_1458a4db0(((struct s_140bf5280_0 *)(v5)), local_3c, ((struct s_14001b020_1 *)(local_30)));
            a1->f0x150_64 = 0;
            return;
        case 3:
            sub_144520200(local_30, ((struct s_14451ee10_32 *)(a1->f0x150_64)));
            v6 = *(uint32_u *)local_30;
            if (__builtin_expect(!!(v6 + 2 > 2), 0)) {
                sub_144dd3330(((void *)(*(uint32_u *)(a1->f0x50_64 + 32))), &local_f0);
                sub_1458a4c80(a1, local_f0, v6);
                return;
            }
            a1->f0xa8_32 = a1->f0xac_32;
            return;
        case 4: case 25:
            return;
        case 5:
            sub_144dd3330(((void *)(v1->f0x28_32)), local_40);
            v7 = (struct s_140bf5320_32 *)a1->f0x50_64;
            v8 = (uint64_t)local_44;
            v9 = (uint64_t)local_40;
            break;
        case 6:
            sub_144dd3330(((void *)(v1->f0x2c_32)), local_48);
            v7 = (struct s_140bf5320_32 *)a1->f0x50_64;
            v8 = (uint64_t)local_4c;
            v9 = (uint64_t)local_48;
            break;
        case 7:
            sub_144dd3330(((void *)(v1->f0x30_32)), local_50);
            v7 = (struct s_140bf5320_32 *)a1->f0x50_64;
            v8 = (uint64_t)local_54;
            v9 = (uint64_t)local_50;
            break;
        case 8:
            sub_144dd3330(((void *)(v1->f0x34_32)), local_58);
            v7 = (struct s_140bf5320_32 *)a1->f0x50_64;
            v8 = (uint64_t)local_5c;
            v9 = (uint64_t)local_58;
            break;
        case 9:
            sub_144dd3330(((void *)(v1->f0x38_32)), local_60);
            v7 = (struct s_140bf5320_32 *)a1->f0x50_64;
            v8 = (uint64_t)local_64;
            v9 = (uint64_t)local_60;
            break;
        case 10:
            sub_144dd3330(((void *)(v1->f0x3c_32)), local_68);
            v7 = (struct s_140bf5320_32 *)a1->f0x50_64;
            v8 = (uint64_t)local_6c;
            v9 = (uint64_t)local_68;
            break;
        case 11:
            sub_144dd3330(((void *)(v1->f0x40_32)), local_70);
            v7 = (struct s_140bf5320_32 *)a1->f0x50_64;
            v8 = (uint64_t)local_74;
            v9 = (uint64_t)local_70;
            break;
        case 12:
            sub_144dd3330(((void *)(v1->f0x44_32)), local_78);
            v7 = (struct s_140bf5320_32 *)a1->f0x50_64;
            v8 = (uint64_t)local_7c;
            v9 = (uint64_t)local_78;
            break;
        case 13:
            sub_144dd3330(((void *)(v1->f0x48_32)), local_80);
            v7 = (struct s_140bf5320_32 *)a1->f0x50_64;
            v8 = (uint64_t)local_84;
            v9 = (uint64_t)local_80;
            break;
        case 14:
            sub_144dd3330(((void *)(v1->f0x4c_32)), local_88);
            v7 = (struct s_140bf5320_32 *)a1->f0x50_64;
            v8 = (uint64_t)local_8c;
            v9 = (uint64_t)local_88;
            break;
        case 15:
            sub_144dd3330(((void *)(v1->f0x50_32)), local_90);
            v7 = (struct s_140bf5320_32 *)a1->f0x50_64;
            v8 = (uint64_t)local_94;
            v9 = (uint64_t)local_90;
            break;
        case 16:
            sub_144dd3330(((void *)(v1->f0x54_32)), local_98);
            v7 = (struct s_140bf5320_32 *)a1->f0x50_64;
            v8 = (uint64_t)local_9c;
            v9 = (uint64_t)local_98;
            break;
        case 17:
            sub_144dd3330(((void *)(v1->f0x58_32)), local_a0);
            v7 = (struct s_140bf5320_32 *)a1->f0x50_64;
            v8 = (uint64_t)local_a4;
            v9 = (uint64_t)local_a0;
            break;
        case 18:
            sub_144dd3330(((void *)(v1->f0x5c_32)), local_a8);
            v7 = (struct s_140bf5320_32 *)a1->f0x50_64;
            v8 = (uint64_t)local_ac;
            v9 = (uint64_t)local_a8;
            break;
        case 19:
            sub_144dd3330(((void *)(v1->f0x60_32)), local_b0);
            v7 = (struct s_140bf5320_32 *)a1->f0x50_64;
            v8 = (uint64_t)local_b4;
            v9 = (uint64_t)local_b0;
            break;
        case 20:
            sub_144dd3330(((void *)(v1->f0x64_32)), local_b8);
            v7 = (struct s_140bf5320_32 *)a1->f0x50_64;
            v8 = (uint64_t)local_bc;
            v9 = (uint64_t)local_b8;
            break;
        case 21:
            sub_144dd3330(((void *)(v1->f0x68_32)), local_c0);
            v7 = (struct s_140bf5320_32 *)a1->f0x50_64;
            v8 = (uint64_t)local_c4;
            v9 = (uint64_t)local_c0;
            break;
        case 22:
            sub_144dd3330(((void *)(v1->f0x6c_32)), local_c8);
            v7 = (struct s_140bf5320_32 *)a1->f0x50_64;
            v8 = (uint64_t)local_cc;
            v9 = (uint64_t)local_c8;
            break;
        case 23:
            sub_144dd3330(((void *)(v1->f0x70_32)), local_d0);
            v7 = (struct s_140bf5320_32 *)a1->f0x50_64;
            v8 = (uint64_t)local_d4;
            v9 = (uint64_t)local_d0;
            break;
        case 24:
            sub_144dd3330(((void *)(v1->f0x74_32)), local_d8);
            v7 = (struct s_140bf5320_32 *)a1->f0x50_64;
            v8 = (uint64_t)local_dc;
            v9 = (uint64_t)local_d8;
            break;
        case 26:
            sub_144dd3330(((void *)(v1->f0x78_32)), local_e0);
            v7 = (struct s_140bf5320_32 *)a1->f0x50_64;
            v8 = (uint64_t)local_e4;
            v9 = (uint64_t)local_e0;
            break;
        case 27:
            sub_144dd3330(((void *)(v1->f0x7c_32)), local_e8);
            v7 = (struct s_140bf5320_32 *)a1->f0x50_64;
            v8 = (uint64_t)local_ec;
            v9 = (uint64_t)local_e8;
            break;
        default:
            __unreachable();
        }
        sub_144dd3330(((void *)(v7->f0x20_32)), ((void *)(v8)));
        v3 = *(uint32_u *)v8;
        v4 = *(uint32_u *)v9;
        sub_1458a4c80(a1, v3, v4); return;
    }
    sub_145979a40(a1);
    a1->f0xa8_64 = 0;
    return;
}

void *sub_140bf5810(void *a1)
{
    uint32_t v1, v2, v4, v8, v11, v13, v15;
    bool v3, v12, v17, v21;
    void *v5, *v6;
    uint64_t v7, v10;
    struct s_140bf5810_32 *v9;
    uint64_t v14, v16, v18, v19, v20;
    uint64_t local_50;
    uint128_t local_48;

    v1 = *(uint32_u *)&g_149e71400;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e71400, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a9f3f2c;
            if (v4 == 0) {
                v5 = NULL;
            } else {
                v6 = *(ptr_u *)&g_14a9f3f30;
                v7 = 0;
                v8 = v4;
                do {
                    v9 = ((struct s_14003ef50_0 *)(*(ptr_u *)(((char *)(v6)) + (v7 << 3))));
                    if (v9 == NULL) goto continue_b23;
                    if ((uint8_t)sub_145404cc0(v9) == 0) goto continue_b23;
                    local_48 = *(uint128_t *)a1;
                    if ((uint8_t)sub_1450b8cf0(v9, &local_48) != 0) {
                        v5 = (void *)sub_1450b8cc0(((struct s_14003ef50_33 *)(v9->f0x20_64)));
                        sub_140323580(((struct s_14002cd70_36 *)(&g_149e71400)));
                        return v5;
                    }
                    v6 = *(ptr_u *)&g_14a9f3f30;
                    v8 = *(uint32_u *)&g_14a9f3f2c;
                continue_b23:
                    v7 = v7 + 1;
                } while (v7 < v8);
                v5 = NULL;
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_149e71400)));
            return v5;
        }
        v10 = v1;
        v11 = atomic_cas32((uint64_t)&g_149e71400, v1, v1 + 256);
        v12 = v1 == v11;
        if (v1 != v11) {
            v1 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)*(uint64_u *)&g_149e71408 >> 7) & 0xffffff;
        if (v13 != 0) {
            v14 = *(uint64_u *)&g_149e71408;
            v15 = v13;
            for (;;) {
                if (__builtin_expect(!!(v14 < 4294967296), 0)) {
                    pause();
                    v14 = *(uint64_u *)&g_149e71408;
                } else {
                    v16 = atomic_cas64((uint64_t)&g_149e71408, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v17 = v14 == v16;
                    v18 = v17 ? v14 : v16;
                    if (v14 == v18) goto L_b17;
                    v14 = v18;
                }
                if (v15 == 1) break;
                v15 = v15 - 1;
            }
        }
        v19 = *(uint64_u *)&g_149e71408;
        do {
            local_50 = v19;
            for (; v19 <= 4294967295; v19 = local_50) {
                if ((uint8_t)sub_140006180(&g_149e71408, 1, &local_50) != 0) goto L_b17;
            }
            v20 = atomic_cas64((uint64_t)&g_149e71408, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
            v21 = v19 == v20;
            v19 = v21 ? v19 : v20;
        } while (local_50 != (uint64_t)v19);
    L_b17:
        v1 = v10;
    }
}
