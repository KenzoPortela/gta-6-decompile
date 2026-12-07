#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142fffca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/control/control_1400c3df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/task/ai_140133970.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/task/ai_1402b17b0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/task/ai_14030a5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040e420.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/audio/audio_1404b52b0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/task/ai_1404bf940.h"
#include "americas/src/sub_story/game/camera/camera_1404dcf60.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7bf0.h"
#include "americas/src/sub_story/game/scene/scene_14053a420.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/task/ai_1405e5ed0.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/streaming/streaming_140605a00.h"
#include "americas/src/sub_story/game/audio/audio_140676520.h"
#include "americas/src/sub_story/game/script/script_14068b2e0.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/camera/camera_1406ccf10.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f790.h"
#include "americas/src/sub_story/game/scene/scene_140735dc0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/physics/physics_140771250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/physics/physics_1407b96d0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d6a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/task/ai_140acc9a0.h"
#include "americas/src/sub_story/game/peds/peds_140acd4e0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/system/system_140b026f0.h"
#include "americas/src/sub_story/game/peds/peds_140b78e60.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0eb0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d1ab40.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b330.h"
#include "americas/src/sub_story/game/task/ai_140fdba70.h"
#include "americas/src/sub_story/game/scene/scene_1410fb670.h"
#include "americas/src/sub_story/game/renderer/renderer_1411226b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/physics/physics_1412d2ad0.h"
#include "americas/src/sub_story/game/peds/peds_141307e40.h"
#include "americas/src/sub_story/game/audio/audio_14134a000.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1416071c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167e840.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/streaming/streaming_14197bee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cfa60.h"
#include "americas/src/sub_story/game/network/network_141b3dfc0.h"
#include "americas/src/sub_story/game/text/text_141be01a0.h"
#include "americas/src/sub_story/game/network/network_141ca1fd0.h"
#include "americas/src/sub_story/game/network/network_141ca3f70.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24590.h"
#include "americas/src/sub_story/game/task/ai_141f9de60.h"
#include "americas/src/sub_story/game/scene/scene_141f9ed70.h"
#include "americas/src/sub_story/game/camera/camera_142446ef0.h"
#include "americas/src/sub_story/game/camera/camera_142446fd0.h"
#include "americas/src/sub_story/game/vfx/vfx_142523990.h"
#include "americas/src/sub_story/game/network/network_14255a410.h"
#include "americas/src/sub_story/game/peds/peds_14270f4d0.h"
#include "americas/src/sub_story/game/stats/stats_142950c50.h"
#include "americas/src/sub_story/game/task/ai_142d2f420.h"
#include "americas/src/sub_story/game/scene/scene_142e05c30.h"
#include "americas/src/sub_story/game/peds/peds_142f482d0.h"
#include "americas/src/sub_story/game/network/network_142f77e70.h"
#include "americas/src/sub_story/game/physics/physics_143009c60.h"
#include "americas/src/sub_story/game/peds/peds_143205980.h"
#include "americas/src/sub_story/game/peds/peds_1432059e0.h"
#include "americas/src/sub_story/game/peds/peds_143206350.h"
#include "americas/src/sub_story/game/peds/peds_1432069b0.h"
#include "americas/src/sub_story/game/peds/peds_143206a40.h"
#include "americas/src/sub_story/game/peds/peds_143206a50.h"
#include "americas/src/sub_story/game/peds/peds_143206ad0.h"
#include "americas/src/sub_story/game/peds/peds_143206af0.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/task/ai_1434f83b0.h"
#include "americas/src/sub_story/game/task/ai_1434f83c0.h"
#include "americas/src/sub_story/game/peds/peds_14363f2b0.h"
#include "americas/src/sub_story/game/peds/peds_1437e15d0.h"
#include "americas/src/sub_story/game/peds/peds_1437e1620.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/scene/scene_1438e7550.h"
#include "americas/src/sub_story/game/system/system_14390e240.h"
#include "americas/src/sub_story/game/vfx/vfx_143be36e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143c8e010.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/camera/camera_1440e47b0.h"
#include "americas/src/sub_story/game/audio/audio_14433ded0.h"
#include "americas/src/sub_story/game/physics/physics_144454be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144edc1d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_144f9a620.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff6600.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14523b630.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452feab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453722e0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/frontend/frontend_1454355a0.h"
#include "americas/src/sub_story/game/stats/stats_14544efc0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/task/ai_145501700.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/camera/camera_1457f36c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fff20.h"
#include "americas/src/sub_story/game/renderer/renderer_145a40de0.h"
#include "americas/src/sub_story/game/peds/peds_145d3bb80.h"

int32_t class_1463b60c0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 5) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_143002830(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_143002720(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_143002630(this);
            return 0;
        case 1:
            if (a3 == 2) {
                ((void (*)(FD_ANYARGS))sub_143002a20)(this, __noarg, a3, 124);
                return 0;
            }
            if (a3 == 1) {
                sub_143002960(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143002860(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                sub_143002c00(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (a3 == 1) {
                sub_143002a80(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143002a70();
            return 0;
        case 3:
            if (a3 == 2) {
                sub_143002e70(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (a3 == 1) {
                sub_143002d30(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143002c20(this);
            return 0;
        case 4:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_143002f80(this);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_143002e90(this);
            return 0;
        case 5:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_1463b60c0::vf28()
{
    struct s_142fffe10_32 *v1;
    uint64_t v2, v11;
    uint8_t v3, v9, v12, v13, v19;
    struct s_142fffe10_33 *v4;
    int32_t v5;
    uint32_t v6, v8, v15, v16, v17;
    struct s_142fffe10_34 *v7;
    struct s_142fffe10_35 *v10;
    struct s_142fffe10_36 *v14;
    uint128_t v18;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_58[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_142fffe10_32 *)this->f0x10_64;
    v2 = ((uint64_t)(this->vf155()));
    v3 = v2 == 0;
    if (((v1 != NULL) & v3) != 0) {
        sub_144ecf9b0();
        return 0;
    }
    v4 = (struct s_142fffe10_33 *)sub_143000b60(this);
    v5 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v1 != NULL) {
        v6 = v1->f0x9c_32;
        v7 = (struct s_142fffe10_34 *)sub_144da6540(v6);
        if (v7 == NULL) {
            v8 = v6;
        } else {
            if (v5 != 2) {
                v9 = 0;
            } else if ((uint8_t)sub_14053a920((__clobbered_rcx & 0xffffffffffffff00) | v7->f0x1009_8) == 0) {
                v9 = 0;
            } else {
                sub_145224aa0(((struct s_1400ff690_0 *)(local_98)), v1);
                sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x6ac819f0, ((struct s_1404e9720_34 *)(local_98)));
                v10 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
                v11 = sub_14014c9a0(v10->f0xe94_32, ((void *)(v10->f0xe98_64)), 0x6ac819f0);
                v9 = (uint8_t)v11 << 7;
            }
            v7->f0x1009_8 = (v7->f0x1009_8 & 0x7f) | v9;
            v8 = v1->f0x9c_32;
        }
        v4 = (struct s_142fffe10_33 *)sub_144e63d10(v8);
        if (v4 != NULL) {
            v4->f0x22d_8 = v4->f0x22d_8 | 8;
        }
    }
    if (v5 <= 2) {
        sub_1430017a0(*(uint32_u *)(this->f0x10_64 + 156));
        ((void (*)(FD_ANYARGS))sub_1430017c0)(this,   &v4);
    }
    v12 = this->f0x230_8;
    if ((v3 | ((v12 & 4) == 0)) != 0) {
        v13 = v12;
    } else {
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v15 = (uint32_t)((v2 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000;
        local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v17 = v16 | v15;
        sub_144dc3790(&local_a8, local_98);
        v18 = v_fadd32x4(*(uint128_t *)local_98, u128(0x40000000, 0x0));
        *(ptr_u *)local_98 = local_58;
        *(ptr_u *)&local_98[8] = (void *)sub_142e06910;
        *(ptr_u *)&local_98[16] = (void *)sub_142d2f420;
        *(uint32_u *)local_58 = v17;
        *(uint128_t *)&local_58[16] = v18;
        *(ptr_u *)&local_98[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_98)));
        sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
        v19 = this->f0x230_8 & 0xfb;
        this->f0x230_8 = v19;
        v13 = v19;
    }
    if ((v13 & 8) == 0 && (v5 == 4 || (v5 == 3 && (this->f0x231_8 & 2) != 0))) {
        sub_143000810(this, v5 == 3);
    }
    sub_144ecf9b0();
    return 0;
}

void class_1463b60c0::vf31(uint64_t a2, uint64_t a3)
{
    struct s_143000040_32 *v1;
    uint64_t v2, v10, v12, v13, v14;
    uint32_t v3, v5, v7;
    struct s_143000040_33 *v4;
    struct s_143000040_34 *v6;
    struct s_143000040_35 *v8;
    struct s_1437e1620_0 *v9;
    void *v11;

    v1 = (struct s_143000040_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1432059e0(v1) == 0 || (int32_t)(this->f0xd0_32 << 7) > 100663295), 1)) {
        sub_143000780(v1);
        sub_1430007b0(this);
        sub_1430007e0(v1->f0x9c_32);
        v2 = (__clobbered_r8 & 0xffffffffffff0000) | 0xffff;
        sub_140b78e60(v1, 0, v2);
        sub_143206350(v1, 0, v2);
        sub_143205980(v1, 0);
        sub_14384f8e0(v1, (this->f0x231_8 & 8) >> 3);
        sub_143000810(this, 0);
        sub_1430008d0(this);
        v3 = *(uint32_u *)&g_149aa36bc;
        sub_143000950(sub_144e6ea40(v1->f0x9c_32), v3);
        v4 = (struct s_143000040_33 *)sub_1450f21c0(v1->f0x9c_32);
        if (v4 == NULL) {
            sub_143000990(this, v1);
        } else if ((uint8_t)sub_144ead4e0(v4->f0x8_64, ((void *)(v4->f0x28_64))) == 0) {
            sub_143000990(this, v1);
        }
        sub_14433ded0(v1);
        sub_143000b60(this);
        if (this->f0x210_32 != 3) {
            sub_143c8e020(((struct s_14002fc40_0 *)(sub_144d9f7c0(v1->f0x9c_32))), __noarg, __noarg);
        }
        v5 = v1->f0x9c_32;
        v6 = (struct s_143000040_34 *)sub_144eda820(v5);
        if (v6 == NULL) {
            v7 = v5;
        } else {
            v6->f0x10_64 = v6->f0x10_64 & 0xffffbffffffbffff;
            v7 = v1->f0x9c_32;
        }
        v8 = (struct s_143000040_35 *)sub_14531ddb0(v7);
        if (v8 != NULL) {
            v8->f0x5a8_8 = v8->f0x5a8_8 & 0xf7;
            v7 = v1->f0x9c_32;
        }
        v9 = (struct s_1437e1620_0 *)sub_14074f4f0(v7);
        if (v9 != NULL) {
            sub_1437e1620(v9);
            v7 = v1->f0x9c_32;
        }
        v10 = sub_144e6ea40(v7);
        if (v10 != 0) {
            sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v10))))), 0xc5b0dcea);
        }
    } else {
        sub_140b78e60(v1, 1, (a3 & 0xffffffffffff0000) | 2);
        sub_143206350(v1, 1, (__clobbered_r8 & 0xffffffffffff0000) | 2);
    }
    sub_143000d60(this, 0);
    ((void (*)(FD_ANYARGS))sub_143000da0)(0, 0);
    this->vf166();
    sub_143000ec0(this);
    sub_144e71130(this->f0x2d0_32);
    this->f0x2d6_16 = 0;
    this->f0x2d8_32 = 0;
    v11 = (void *)this->f0x2b8_64;
    if (v11 != NULL) {
        memset(v11, 0, (uint32_t)this->f0x2d4_16 << 6);
        if (this->f0x2d4_16 != 0) {
            v12 = 0;
            v13 = 42;
            do {
                v12 = v12 + 1;
                v14 = this->f0x2b8_64 + v13;
                *(uint64_u *)(v14 - 10) = 0xffffffff00000000;
                *(uint8_t *)v14 = 0;
                *(uint16_u *)(v14 - 2) = 0xffff;
                v13 = v13 + 64;
            } while (v12 < this->f0x2d4_16);
        }
    }
    sub_143000ee0(v1->f0x9c_32, 0, ((struct s_143000ee0_2 *)(((char *)((void *)this)) + 736))); return;
}

int8_t class_1463b60c0::vf115()
{
    return (int32_t)(this->f0xd0_32 << 7) < 100663296;
}

int32_t class_1463b60c0::vf118(uint64_t a2, uint64_t a3)
{
    if ((uint32_t)a3 == 1) {
        sub_143000750(this);
        a2 = (uint32_t)a2;
        a3 = 1;
    }
    return this->vf27(a2, a3);
}

int8_t sub_143000310(struct s_143000310_0 *a1)
{
    return ((uint32_t)a1->f0xd2_16 & 0x1fc) == 0;
}

uint64_t class_1463b60c0::vf149()
{
    uint32_t v1;

    v1 = ((int32_t)(this->f0xd0_32 << 7) >> 25) - 3;
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 < 2);
}

int8_t class_1463b60c0::vf150()
{
    return (this->f0xd0_32 & 0x1fc0000) == 0x100000;
}

int8_t sub_143000360(struct s_143000360_0 *a1)
{
    return (a1->f0xd0_32 & 0x1fc0000) == 0x80000;
}

int8_t class_1463b60c0::vf153()
{
    return this->f0x233_8 & 1;
}

uint64_t class_1463b60c0::vf154()
{
    uint128_t v1;
    uint32_t v2;

    v1 = *(uint32_u *)&g_149aa38b8;
    v2 = v_fcmp_uge32x4((uint128_t)this->f0x328_32, v1) & v_fcmp_uge32x4((uint128_t)this->f0x32c_32, v1);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void *class_1463b60c0::vf155(uint64_t x1)
{
    struct s_1430003c0_32 *v1;
    struct s_1430003c0_33 *v2;
    uint32_t v3, v5, v6;
    struct s_1430003c0_34 *v4;

    v1 = (struct s_1430003c0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_1430003c0_33 *)sub_1450ab0f0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return NULL;
    }
    v3 = v2->f0x90_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            return (void *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    return NULL;
}

uint64_t class_1463b60c0::vf156()
{
    struct s_143000430_32 *v1;

    v1 = (struct s_143000430_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1450a1750(v1->f0x9c_32)));
}

uint64_t class_1463b60c0::vf157()
{
    return this->f0x2a8_64;
}

int8_t class_1463b60c0::vf160(struct s_1400016d0_33 *a2, void *a3)
{
    void *v1;
    uint8_t v2;
    uint32_t v3;

    sub_140792c10(((char *)((void *)this)) + 680, a2);
    v1 = ((char *)((void *)this)) + 576;
    *(uint128_t *)v1 = *(uint128_t *)a3;
    if (this->f0x2a8_64 != 0) {
        v2 = 1;
    } else {
        v3 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1));
        v2 = (~(uint8_t)v3 & 7) != 0;
    }
    if (this->f0x2a0_8 != v2) {
        this->f0x2a0_8 = v2;
    }
    return v2;
}

void class_1463b60c0::vf161(float a2)
{
    this->f0x348_32 = as_u32(a2);
    return;
}

void *class_1463b60c0::vf164()
{
    return ((char *)((void *)this)) + 800;
}

uint64_t class_1463b60c0::vf165()
{
    struct s_1430006e0_0 *v1;
    uint64_t v2;
    uint8_t local_14[4];

    sub_1430005c0(local_14, ((struct s_140001440_32 *)(this->f0x10_64)));
    v1 = (struct s_1430006e0_0 *)sub_143000670();
    this->f0x2e8_64 = (uint64_t)v1;
    if (v1 == NULL) {
        v1 = (struct s_1430006e0_0 *)sub_143000670();
        this->f0x2e8_64 = (uint64_t)v1;
    }
    this->f0x2f0_64 = sub_1430006e0(v1, 0xc090afad);
    this->f0x2f8_64 = sub_1430006e0(v1, 0xfc783e27);
    this->f0x300_64 = sub_1430006e0(v1, 0xcec3ae97);
    this->f0x308_64 = sub_1430006e0(v1, 0xa9120672);
    v2 = sub_1430006e0(v1, 0xeb92d594);
    this->f0x310_64 = v2;
    return v2;
}

uint128_t class_1463b60c0::vf166()
{
    *(v256_u *)(((char *)((void *)this)) + 760) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 744) = v256(0, 0, 0, 0);
    return 0;
}

void *class_1463b60c0::vf167()
{
    return ((char *)((void *)this)) + 744;
}

void sub_1430005c0(void *a1, struct s_1430005c0_1 *a2)
{
    uint32_t v1, v7, v12;
    struct s_1430005c0_32 *v2;
    uint64_t v3, v5, v8, v9, v10;
    uint16_t v4;
    void *v6, *v11;

    if (a2 == NULL) {
        v1 = 0xa2b4bc53;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = (struct s_1430005c0_32 *)sub_1450a1750(a2->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = ((uint64_t)(sub_14523b630(v2->f0x9c_32)));
    }
    v4 = *(uint16_u *)&g_149aa3918;
    v5 = v3 != 0 ? v3 + 28 : (uint64_t)&g_1463b6600;
    if (v4 == 0) {
        v1 = 0xa2b4bc53;
        *(uint32_u *)a1 = v1;
        return;
    }
    v6 = *(ptr_u *)&g_149aa3910;
    v7 = *(uint32_u *)v5;
    v8 = v4;
    v9 = (uint64_t)v6;
    do {
        v10 = v8 >> 1;
        v11 = (void *)(v9 + ((v10 + (v8 & 0xfffffffffffffffe)) << 2));
        v12 = *(uint32_u *)v11;
        v8 = v12 >= v7 ? v10 : ~v10 + v8;
        v9 = v12 < v7 ? (uint64_t)v11 + 12 : v9;
    } while ((int64_t)v8 > 0);
    if (v9 == (uint64_t)v6 + (uint64_t)v4 * 12 || *(uint32_u *)v9 != v7) {
        v1 = 0xa2b4bc53;
    } else {
        v1 = *(uint32_u *)(v9 + 8);
    }
    *(uint32_u *)a1 = v1;
    return;
}

void *sub_143000670(void)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5, v7;

    v1 = *(uint16_u *)&g_149aa3900;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149aa38f8;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + (v5 << 5));
        v7 = *(uint64_u *)v6;
        v4 = v7 < 0xc5a1b1aad79b45b7 ? (uint64_t)v6 + 32 : v4;
        v3 = v7 > 0xc5a1b1aad79b45b6 ? v5 : ~v5 + v3;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + ((uint32_t)v1 << 5) && *(uint64_u *)v4 == 0xc5a1b1aad79b45b7) {
        return (void *)(v4 + 8);
    }
    return NULL;
}

uint64_t sub_1430006e0(struct s_1430006e0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 0;
    }
    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + (v5 << 6));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = v7 < a2 ? (uint64_t)v6 + 64 : v4;
    } while ((int64_t)v3 > 0);
    if (__builtin_expect(!!(v4 != (uint64_t)v2 + ((uint32_t)v1 << 6) && *(uint32_u *)v4 == a2), 0)) {
        return v4 + 16;
    }
    return 0;
}

void sub_143000750(struct class_1463b60c0 *a1)
{
    uint32_t v1;

    v1 = a1->f0xd0_32;
    if (__builtin_expect(!!((((v1 & 0x1fc0000) == 0) | ((int32_t)(v1 << 7) < 100663296)) == 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    return;
}

void sub_143000780(struct s_143000780_0 *a1)
{
    struct s_143000780_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_143000780_32 *)sub_1404dd490(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x74_8 = 0;
        }
    }
    return;
}

uint64_t sub_1430007b0(struct class_1463b60c0 *a1)
{
    void *v1;

    v1 = (void *)sub_143001740(a1);
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1434f83b0)(v1, a1->f0x210_32 == 4)));
}

void sub_1430007e0(uint32_t a1)
{
    struct s_1411226b0_0 *v1;

    v1 = (struct s_1411226b0_0 *)sub_1404dd490(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1411226b0(v1, 1, 1); return;
}

void sub_143000810(struct class_1463b60c0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    uint32_t v3, v5;
    struct s_143000810_32 *v4;
    uint8_t local_58[32];
    uint8_t local_38[32];

    sub_143001120(a1, 0);
    sub_143001180(a1->f0x10_64);
    v1 = a1->f0x10_64;
    if (v1 == 0) {
        return;
    }
    v2 = ((uint64_t)(((struct class_1463b60c0 *)(a1))->vf155()));
    if (v2 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = (uint32_t)((v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    *(uint32_u *)local_58 = v3;
    *(ptr_u *)local_38 = local_58;
    *(ptr_u *)&local_38[8] = (void *)sub_1430011d0;
    *(uint64_u *)&local_58[8] = v1;
    *(uint8_t *)&local_58[16] = a2;
    *(ptr_u *)&local_38[16] = (void *)sub_143001530;
    *(ptr_u *)&local_58[24] = a1;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    a1->f0x230_8 = a1->f0x230_8 | 8;
    return;
}

void sub_1430008d0(struct class_1463b60c0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_1430008d0_32 *v3;
    uint32_t local_24;
    uint8_t local_20[32];

    v1 = ((uint64_t)(((struct class_1463b60c0 *)(a1))->vf155()));
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    local_24 = v2;
    *(ptr_u *)local_20 = &local_24;
    *(ptr_u *)&local_20[8] = (void *)sub_1430010a0;
    *(ptr_u *)&local_20[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_143000950(uint64_t a1, uint32_t a2)
{
    if (a1 == 0) {
        return;
    }
    sub_140437e10(((struct s_140437e10_0 *)(sub_144e6e9f0(((void *)(a1))))), (uint64_t)a2 | 0x300000000, 0); return;
}

void sub_143000990(struct class_1463b60c0 *a1, struct s_143000990_1 *a2)
{
    uint32_t v1, v3;
    struct s_143000990_32 *v2;
    struct s_14049c360_0 *v4;
    uint8_t v5;
    uint64_t v6;
    uint128_t v7, v8, v9;
    float v10, v11, v12, v14;
    bool v13;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[83];

    v1 = a2->f0x9c_32;
    v2 = (struct s_143000990_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (struct s_14049c360_0 *)v2->f0x6e68_64;
        if (v4 == NULL) {
            v3 = v1;
        } else {
            sub_14049c360(v4, 0x2feb27eb);
            v3 = a2->f0x9c_32;
        }
    }
    if ((uint8_t)sub_141be07c0(v3) != 0) {
        return;
    }
    sub_1405aed50(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0.0);
    if ((uint8_t)sub_1452cd3a0(a2->f0x9c_32) == 0) {
        v5 = 0;
    } else {
        v5 = (uint8_t)sub_143000fc0(*(uint32_u *)(a1->f0x10_64 + 156));
    }
    *(uint32_u *)&local_98[16] = 4;
    *(uint32_u *)&local_98[36] = 4;
    *(uint32_u *)&local_98[56] = 4;
    *(uint32_u *)&local_98[76] = 4;
    *(uint128_t *)local_98 = 0;
    *(uint128_u *)&local_98[20] = 0;
    *(uint128_u *)&local_98[40] = 0;
    *(uint128_u *)&local_98[60] = 0;
    *(uint16_u *)&local_98[80] = 0;
    *(uint8_t *)&local_98[82] = 1;
    sub_140030310(a2, ((struct s_14002ff10_1 *)(local_98)));
    sub_145404590(a2->f0x9c_32, &local_b8);
    if (v5 == 0) {
        v6 = 0x9072a713;
    } else {
        v7 = local_b8;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v12 = f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10;
        v13 = 1.1754944e-38f <= v10;
        if (*(uint8_t *)&local_98[80] != 0) {
            v14 = *(float_u *)local_98;
        } else {
            v14 = 0.0f;
        }
        if (!(as_f32((uint32_t)-(int32_t)v13 & as_u32(v12)) > v14)) {
            v6 = 0x9072a713;
        } else {
            sub_1405aed50(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1.0f);
            v6 = 0xd827c3db;
        }
    }
    *(uint64_u *)&local_a8[8] = 2;
    *(uint64_u *)local_a8 = 0x3f000000bf800000;
    sub_140e232d0(v2, v6, 0, 0.0, 0, 0, ((uint64_t)(local_a8)));
    v2->f0x171_8 = v2->f0x171_8 | 2;
    v2->f0x166c_32 = 0x3f000000;
    return;
}

void *sub_143000b60(struct class_1463b60c0 *a1)
{
    struct s_143000b60_32 *v1;
    struct s_143000b60_35 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    float v17;
    int32_t v18;
    uint8_t local_68[48];

    v1 = (struct s_143000b60_32 *)a1->f0x10_64;
    if ((a1->f0xc0_8 & 4) != 0 || ((uint32_t)a1->f0xd2_16 & 0x1f8) != 0) {
        v2 = (struct s_143000b60_35 *)sub_144d9f7c0(v1->f0x9c_32);
        v2->f0x1410_32 = 0;
    } else {
        sub_140a8d6a0(*(uint64_u *)(((char *)(sub_144fa1050(v1->f0x9c_32))) + 8), 0x6686685c, ((struct s_140066da0_32 *)(local_68)));
        v3 = *(uint128_t *)&local_68[32];
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_shuffle32x4(v_fmul32x4(v3, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v9 = rsqrtps(v8);
        v10 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v11 = v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v12 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v11);
        v13 = rsqrtps(v12);
        v14 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12);
        v15 = v_fmul32x4(v10, v10);
        v16 = v_fmuladd32x4(v_fmul32x4(v15, v15), v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v17 = as_f32((uint32_t)v_select32x4(v10, v_fmuladd32x4(v_fneg32x4(v16), v14, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v14, v16)));
        v18 = as_u32(v17) & 0x7fffffff;
        if (__builtin_expect(!!(v18 > 2139095039), 0)) {
            v2 = (struct s_143000b60_35 *)(uint64_t)(uint32_t)v18;
        } else {
            v2 = (struct s_143000b60_35 *)sub_144d9f7c0(v1->f0x9c_32);
            v2->f0x1410_f32 = f32_min_x86(v17, as_f32(as_u32(v17) ^ 0x80000000));
        }
    }
    return (void *)v2;
}

void sub_143000d60(struct class_1463b60c0 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = ((struct class_1463b60c0 *)(a1))->vf153();
    if (a2 == 0) {
        if ((uint8_t)v1 != 0) {
            a1->f0x233_8 = a1->f0x233_8 & 0xfe;
        }
    } else if ((uint8_t)v1 == 0) {
        a1->f0x233_8 = a1->f0x233_8 | 1;
    }
    return;
}

void sub_143000da0(uint8_t a1)
{
    uint8_t v1, v6;
    uint16_t v2, v7;
    struct s_143000da0_32 *v3;
    void *v4, *v9;
    uint32_t v5, v10;
    struct s_143000da0_33 *v8;
    uint8_t local_2c[4];
    uint8_t local_28[16];
    uint8_t local_18[3];
    uint8_t local_14[3];

    sub_140d1b0b0(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140d1b0b0_1 *)(local_14)), 0xdd5e004);
    v1 = *(uint8_t *)&local_14[2];
    v2 = *(uint16_u *)local_14;
    if (__builtin_expect(!!(((v2 != 0) & (v1 != 0)) == 1), 1)) {
        *(uint16_u *)local_2c = v2;
        *(uint8_t *)&local_2c[2] = v1;
        *(uint8_t *)&local_2c[3] = 0;
        sub_140d1b010(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140045f20_0 *)(local_28)), ((struct s_140143bb0_42 *)(local_2c)));
        v3 = ((struct s_14006dc20_33 *)(*(ptr_u *)&local_28[8]));
        if (v3 != NULL) {
            if (a1 == 0) {
                v3->f0x18_8 = 0;
            } else {
                VCALL(v3, 10)(v3, 0x480786e7);
            }
            v4 = *(ptr_u *)local_28;
            v5 = atomic_add32((uint64_t)v4, 0xffffffff);
        }
    }
    sub_140d1b0b0(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140d1b0b0_1 *)(local_18)), 0x8197981a);
    v6 = *(uint8_t *)&local_18[2];
    v7 = *(uint16_u *)local_18;
    if (__builtin_expect(!!(((v7 != 0) & (v6 != 0)) != 1), 0)) {
        return;
    }
    *(uint16_u *)local_2c = v7;
    *(uint8_t *)&local_2c[2] = v6;
    *(uint8_t *)&local_2c[3] = 0;
    sub_140d1b010(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140045f20_0 *)(local_28)), ((struct s_140143bb0_42 *)(local_2c)));
    v8 = ((struct s_14006dc20_33 *)(*(ptr_u *)&local_28[8]));
    if (v8 == NULL) {
        return;
    }
    if (a1 == 0) {
        v8->f0x18_8 = 0;
    } else {
        VCALL(v8, 10)(v8, 0x480786e7);
    }
    v9 = *(ptr_u *)local_28;
    v10 = atomic_add32((uint64_t)v9, 0xffffffff);
    return;
}

void sub_143000ec0(struct class_1463b60c0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x234_32;
    if (v1 != 0) {
        *(uint16_u *)(a1->f0x10_64 + 136) = v1;
        a1->f0x234_32 = 0;
    }
    return;
}

uint64_t sub_143000ee0(uint32_t a1, uint8_t a2, struct s_143000ee0_2 *a3)
{
    uint64_t rax;
    uint8_t v1, v4, v5, v6;
    uint64_t v2;
    uint16_t v3, v7;
    uint8_t local_1c[4];
    uint8_t local_18[4];
    uint16_t local_12;

    if (a2 == 0) {
        v1 = a3->f0x0_8;
        if (v1 == 0) {
            v2 = (rax & 0xffffffffffffff00) | v1;
        } else {
            v3 = a3->f0x2_16;
            v4 = a3->f0x1_8;
            *(uint8_t *)local_18 = v1;
            *(uint8_t *)&local_18[1] = v4;
            *(uint16_u *)&local_18[2] = v3;
            v2 = ((int32_t (*)(FD_ANYARGS))sub_1406ccf10)(local_18, v4, (uint8_t)v3);
            a3->f0x0_32 = 0;
        }
    } else {
        v2 = sub_144da28f0(a1);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
        v5 = a3->f0x0_8;
        if (v5 != 0) {
            v6 = a3->f0x1_8;
            *(uint8_t *)local_1c = v5;
            *(uint8_t *)&local_1c[1] = v6;
            v2 = sub_1405e4c60(local_18, local_1c);
            if (*(uint32_u *)local_18 == 0x5b5d91fd) {
                return v2;
            }
            local_12 = a3->f0x0_16;
            v2 = sub_140001690(local_1c, &local_12);
            if (*(uint32_u *)local_1c == 0x5b5d91fd) {
                return v2;
            }
        }
        *(uint16_u *)local_1c = 0;
        sub_1419cfa60(((struct s_1437ac7c0_0 *)(local_18)), 0, 0x5b5d91fd, 2, ((uint64_t)(local_1c)));
        a3->f0x0_8 = *(uint8_t *)local_18;
        a3->f0x1_8 = *(uint8_t *)&local_18[1];
        v7 = *(uint16_u *)&local_18[2];
        a3->f0x2_16 = v7;
        v2 = v7;
    }
    return v2;
}

int8_t sub_143000fc0(uint32_t a1)
{
    uint8_t v1, v5, v7;
    uint32_t v2;
    uint128_t v3, v8, v10;
    uint16_t v4;
    uint64_t v6;
    float v9;
    uint64_t local_28;
    uint8_t local_20[8];

    if ((uint8_t)sub_144da28f0(a1) == 0) {
        v1 = 0;
    } else {
        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_28, *(uint16_u *)&g_14ab7a424, *(uint8_t *)&g_14ab7a426);
        v2 = *(uint32_u *)&g_14a9b3f50;
        v3 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_28))))), v2);
        v4 = *(uint16_u *)&g_14ab7a428;
        v5 = *(uint8_t *)&g_14ab7a42a;
        v6 = *(uint64_u *)&g_14ab77bd8;
        v7 = *(uint8_t *)&g_14ab7a315;
        *(uint32_u *)local_20 = v3;
        sub_14501bda0(v6, v7, &local_28, v4, v5);
        *(uint32_u *)&local_20[4] = (uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_28))))), v2);
        sub_1438e7550(local_20);
        v8 = *(uint64_u *)local_20;
        v9 = *(float_u *)&g_149aa3864;
        v10 = v_fmul32x4(v8, v8);
        v1 = !(v9 * v9 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))));
    }
    return v1;
}

void sub_1430010a0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_1430010a0_32 *v2;
    void *v5, *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
            if ((uint8_t)sub_144dd11b0(*(uint32_u *)(((char *)(v6)) + 156)) != 0) {
                sub_14031ebd0(((struct class_1462e6510 *)(v6)), 0); return;
            }
        }
    }
    return;
}

void sub_143001120(struct s_143001120_0 *a1, uint8_t a2)
{
    uint8_t v1;
    struct s_143001120_32 *v2;

    v1 = a1->f0x230_8;
    if ((uint8_t)((v1 & 0x20) == 0) == a2) {
        v2 = (struct s_143001120_32 *)((struct class_1462f7170 *)((struct class_1462f7170 *)a1->f0x10_64))->vf31();
        if (v2 != NULL && v2->f0x10_32 != 0) {
            a1->f0x230_8 = (v1 & 0xdf) | (a2 << 5);
            sub_1454355a0(v2, a2); return;
        }
    }
    return;
}

void sub_143001180(uint64_t a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1430016d0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_1430011d0(struct s_1430011d0_0 *a1)
{
    uint32_t v1, v3, v4, v12;
    struct s_1430011d0_32 *v2;
    void *v5, *v9;
    struct s_1430011d0_33 *v6;
    uint64_t v7, v30;
    struct s_143001550_0 *v8;
    struct s_1430011d0_34 *v10;
    struct s_141307e40_0 *v11;
    struct s_1430011d0_36 *v13;
    struct s_1430011d0_35 *v14, *v21;
    uint128_t v15, v16, v17, v18, v19, v24, v26, v27, v28, v29;
    struct s_14197bee0_0 *v20;
    float v22, v23, v25;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[136];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1430011d0_33 *)a1->f0x8_64;
    v7 = v3 * v2->f0x8_32;
    v8 = (struct s_143001550_0 *)a1->f0x18_64;
    if ((uint8_t)sub_144dd11b0(v6->f0x9c_32) == 0) {
        return;
    }
    v9 = ((char *)(v5)) + v7;
    ((void (*)(FD_ANYARGS))sub_142446fd0)(v6, v9, 0x27eb33d7,   &v10);
    if (sub_1453df200(*(uint8_t *)(((char *)(v9)) + 48)) != 0) {
        v11 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_148fe6488));
        if (v11 != NULL) {
            sub_141307e40(v11, ((struct s_1400016d0_33 *)(v9)));
        }
    }
    sub_14031ebd0(((struct class_1462e6510 *)(v10->f0x8_64)), 0);
    if (v10->f0x10_8 != 1) {
        return;
    }
    v12 = *(uint32_u *)(v10->f0x8_64 + 156);
    v13 = (struct s_1430011d0_36 *)sub_1450f21c0(v12);
    if (v13 != NULL) {
        if ((uint8_t)sub_144ead4e0(v13->f0x8_64, ((void *)(v13->f0x28_64))) != 0) {
            return;
        }
    }
    sub_145404590(v12, &local_168);
    v14 = (struct s_1430011d0_35 *)v10->f0x8_64;
    v15 = local_168;
    v16 = *(uint128_t *)(((char *)((void *)v14)) + 64);
    v17 = *(uint128_t *)(((char *)((void *)v14)) + 80);
    v18 = *(uint128_t *)(((char *)((void *)v14)) + 96);
    ((void (*)(FD_ANYARGS))sub_140b026f0)(v14->f0x9c_32,   &v19);
    v20 = (struct s_14197bee0_0 *)sub_1450bb780(*(uint32_u *)(((char *)(v9)) + 156));
    if (v20 != NULL) {
        v21 = (struct s_1430011d0_35 *)v10->f0x8_64;
        v22 = 3.1415927f + as_f32((uint32_t)v19);
        v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v19)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v24 = fmodf(v23 + as_f32((uint32_t)v19), 6.2831855f);
        v25 = as_f32((uint32_t)v24) - v23;
        v26 = (uint32_t)v15;
        v27 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v24, as_u32(v25), 0, 32));
        v28 = (uint32_t)v_select32x4(insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22), v19, v27), v27);
        local_178 = v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v21)) + 96));
        local_188 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v18, v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v17, v_fmul32x4(v16, v_shuffle32x4(v26, v26, 0, 0, 0, 0)))), u128(0x4120000041200000, 0x4120000041200000));
        sub_14197bee0(v20, &local_188, &local_178);
    }
    local_198 = 0;
    sub_143001550(v8, ((struct class_1462e6510 *)(v9)), ((struct s_1400f9050_37 *)(&local_198)), 0);
    v29 = local_198;
    v30 = v10->f0x8_64;
    *(uint8_t *)&local_158[106] = 0;
    *(uint64_u *)local_158 = v30;
    *(uint64_u *)&local_158[8] = 0xffffffff00000000;
    *(uint64_u *)&local_158[48] = 0;
    *(uint64_u *)&local_158[56] = 0x3f80000000000000;
    *(uint64_u *)&local_158[16] = 0xffffffffffffffff;
    *(uint128_t *)&local_158[64] = 0;
    *(uint64_u *)&local_158[80] = 0;
    *(uint64_u *)&local_158[88] = 0x3f80000000000000;
    *(uint64_u *)&local_158[128] = 0x1bf800000;
    *(uint64_u *)&local_158[112] = 0xbf80000000000000;
    *(uint64_u *)&local_158[120] = 0x3e80000000000000;
    *(uint128_t *)&local_158[32] = v29;
    *(uint16_u *)&local_158[104] = 0;
    *(uint64_u *)&local_158[96] = 16;
    sub_140adf130(v9, local_158);
    return;
}

void sub_143001530(struct s_143001530_0 *a1, struct s_143001530_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        *(uint128_u *)(((char *)((void *)a1)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
        a1->f0x18_64 = a2->f0x18_64;
    }
    return;
}

void sub_143001550(struct s_143001550_0 *a1, struct s_143001550_1 *a2, struct s_143001550_2 *a3, uint8_t a4)
{
    void *v1;
    bool v2;
    uint32_t v3;
    int32_t v4;
    struct s_143001550_34 *v5;
    uint128_t v6, v7, v8, v9, v10, v11;
    float v12, v13;
    uint8_t local_78[64];

    v1 = (void *)a1->f0x2f0_64;
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0xa5f180cc;
    } else {
        v3 = *(uint32_u *)v1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   != 0) {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_78)), v3);
        if (*(uint8_t *)local_78 != 0) {
            v4 = *(uint32_u *)&local_78[4];
            if (v4 >= 0) {
                *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_78 = v256(0, 0, 0, 0);
                class_1462e6510__vf27((struct class_1462e6510 *)a2, (uint32_t)v4, local_78);
                v5 = ((struct s_143001550_34 *)(*(ptr_u *)(sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156)) + 2344)));
                if ((uint8_t)(v5->f0xc_8 - 1) > 1) {
                    v6 = 0;
                } else {
                    v6 = (uint128_t)as_u32((v5->f0xb0_f32 - v5->f0xbc_f32) * 0.5f);
                }
                if (v2) {
                    v7 = u128(0x3e4ccccd, 0x3e4ccccd00000000);
                } else {
                    v8 = *(uint128_u *)(((char *)(v1)) + 16);
                    v7 = v_shuffle32x4(v8, v8, 0, 1, 2, 0);
                }
                v9 = v_shuffle64x2(v7, v7, 1, 2);
                if (__builtin_expect(!!(a4 != 0), 0)) {
                    v10 = insert128(v9, as_u32(as_f32((uint32_t)v9) - as_f32((uint32_t)v6)), 0, 32);
                } else {
                    v10 = insert128(v6, as_u32(as_f32((uint32_t)v6) - as_f32((uint32_t)v9)), 0, 32);
                }
                v11 = *(uint128_u *)&local_78[48];
                *(uint128_t *)a3 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v7, v7, 0, 1, 6, 4), v10, 0, 1, 4, 3), v_shuffle32x4(v11, v11, 0, 1, 2, 0));
                return;
            }
        }
    }
    class_1462e6510__vf70((struct class_1462e6510 *)a2, local_78);
    v12 = *(float_u *)&local_78[16] - *(float_u *)local_78;
    a3->f0x4_32 = 0x3e000000;
    *(uint128_t *)a3 = 0;
    v13 = v12 * 0.5f;
    a3->f0x8_32 = (uint128_t)as_u32(f32_sqrt(f32_fma(-v13, v13, 40.960003f))) ^ u128(0x8000000080000000, 0x8000000080000000);
    return;
}

void sub_1430016d0(void *a1)
{
    struct s_1430016d0_32 *v1;
    void *v2;
    struct s_1430016d0_33 *v3;

    v1 = ((struct s_14018aa50_32 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144fb28c0(v1->f0x9c_32) == 0) {
        return;
    }
    if (sub_1453df200(v1->f0x30_8) != 0) {
        v2 = (void *)VCALL(v1, 45)(v1, 1);
        if (v2 != NULL) {
            v3 = (struct s_1430016d0_33 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v2, 44)(v2))), 0x5b5d91fd);
            if (v3 != NULL) {
                v3->f0x69_8 = 1;
            }
        }
    }
    return;
}

void *sub_143001740(struct class_1463b60c0 *a1)
{
    struct s_143001740_32 *v1;
    struct s_143001740_33 *v2;
    struct s_143001740_34 *v3;
    int32_t v4;
    struct s_143001740_35 *v5;

    v1 = (struct s_143001740_32 *)((struct class_1463b60c0 *)(a1))->vf155();
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_143001740_33 *)sub_1452feab0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_143001740_34 *)v2->f0x70_64;
        v4 = v3->f0x10_32;
        if (v4 >= 0) {
            v5 = ((struct s_14006a130_0 *)(*(ptr_u *)(((char *)((void *)v3)) + ((int64_t)v4 << 3) + 32)));
            if (v5 != NULL) {
                return (v5->f0xd0_32 & 0x7ff) == 375 ? (void *)v5 : NULL;
            }
        }
    }
    return NULL;
}

void sub_1430017a0(uint32_t a1)
{
    struct s_1430017a0_32 *v1;

    v1 = (struct s_1430017a0_32 *)sub_144e371c0(a1);
    if (v1 != NULL) {
        v1->f0x14_8 = v1->f0x14_8 | 6;
    }
    return;
}

void sub_1430017c0(struct class_1463b60c0 *a1)
{
    struct s_1430017c0_32 *v1;
    uint64_t v2, v6, v14, v15, v16, v17, v19, v25, v26, v28, v32, v35;
    uint32_t v3, v5, v27, v31;
    uint128_t v4, v24, v34;
    v256_t v7, v8, v9, v10, v11, v12;
    void *v13, *v21;
    uint16_t v18;
    struct s_1430017c0_36 *v20, *v22;
    struct s_1430017c0_35 *v23;
    struct s_1430021f0_1 *v29;
    bool v30;
    struct s_143002230_0 *v33;
    uint128_t local_1158;
    uint128_t local_1148;
    uint8_t local_1138[32];
    uint128_t local_1118;
    uint8_t local_1108[40];
    uint8_t local_10e0[8];
    uint8_t local_10d8[2032];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    __chkstk();
    v1 = (struct s_1430017c0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = ((uint64_t)(((struct class_1463b60c0 *)(a1))->vf155()));
    if (v2 == 0) {
        return;
    }
    a1->f0x231_8 = a1->f0x231_8 & 0xef;
    v3 = *(uint128_u *)&g_149aa3860;
    sub_143002100(a1, &local_1148);
    v4 = local_1148;
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_1108)));
    if (*(uint8_t *)(*(uint64_u *)local_1108 + 30) != 3) {
        memcpy(local_8d8, local_1108, 1296);
    } else {
        v5 = *(uint32_u *)&local_1108[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_1108;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 2;
            if (v5 >= 257) {
                *(uint32_u *)&local_8d8[32] = v5;
            }
            memcpy(local_8b0, local_10e0, v6);
            *(uint32_u *)&local_8d8[36] = v5;
        }
        v7 = *(v256_u *)&local_10d8[1048];
        v8 = *(v256_u *)&local_10d8[1080];
        v9 = *(v256_u *)&local_10d8[1016];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_10d8[1093];
        *(v256_u *)&local_8b0[1088] = v8;
        *(v256_u *)&local_8b0[1056] = v7;
        v10 = *(v256_u *)&local_10d8[1136];
        v11 = *(v256_u *)&local_10d8[1168];
        *(v256_u *)&local_8b0[1024] = v9;
        *(v256_u *)local_438 = v10;
        *(v256_u *)&local_438[32] = v11;
        v12 = *(v256_u *)&local_10d8[1216];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_10d8[1200];
        *(v256_u *)&local_438[80] = v12;
    }
    *(ptr_u *)local_1108 = local_10d8;
    *(uint128_u *)&local_1108[8] = 0;
    *(uint64_u *)&local_1108[24] = 0x20ffffffff;
    *(uint32_u *)&local_1108[32] = 0;
    *(uint8_t *)&local_1108[36] = 0;
    *(ptr_u *)local_8d8 = local_438;
    *(ptr_u *)&local_438[376] = local_1108;
    *(v256_u *)&local_10d8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_10d8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[40] = 0xffff;
    *(v256_u *)&local_10d8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[104] = 0xffff;
    *(v256_u *)&local_10d8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[168] = 0xffff;
    *(v256_u *)&local_10d8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[232] = 0xffff;
    *(v256_u *)&local_10d8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[296] = 0xffff;
    *(v256_u *)&local_10d8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[360] = 0xffff;
    *(v256_u *)&local_10d8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[424] = 0xffff;
    *(v256_u *)&local_10d8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[488] = 0xffff;
    *(v256_u *)&local_10d8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[552] = 0xffff;
    *(v256_u *)&local_10d8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[616] = 0xffff;
    *(v256_u *)&local_10d8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[680] = 0xffff;
    *(v256_u *)&local_10d8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[744] = 0xffff;
    *(v256_u *)&local_10d8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[808] = 0xffff;
    *(v256_u *)&local_10d8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[872] = 0xffff;
    *(v256_u *)&local_10d8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[936] = 0xffff;
    *(v256_u *)&local_10d8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1000] = 0xffff;
    *(v256_u *)&local_10d8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1064] = 0xffff;
    *(v256_u *)&local_10d8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1128] = 0xffff;
    *(v256_u *)&local_10d8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1192] = 0xffff;
    *(v256_u *)&local_10d8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1256] = 0xffff;
    *(v256_u *)&local_10d8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1320] = 0xffff;
    *(v256_u *)&local_10d8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1384] = 0xffff;
    *(v256_u *)&local_10d8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1448] = 0xffff;
    *(v256_u *)&local_10d8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1512] = 0xffff;
    *(v256_u *)&local_10d8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1576] = 0xffff;
    *(v256_u *)&local_10d8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1640] = 0xffff;
    *(v256_u *)&local_10d8[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1704] = 0xffff;
    *(v256_u *)&local_10d8[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1768] = 0xffff;
    *(v256_u *)&local_10d8[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1832] = 0xffff;
    *(v256_u *)&local_10d8[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1896] = 0xffff;
    *(v256_u *)&local_10d8[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1960] = 0xffff;
    *(v256_u *)&local_10d8[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[2024] = 0xffff;
    if (__builtin_expect(!!(*(uint32_u *)&local_1108[32] == 3), 0)) {
        ((void (*)(FD_ANYARGS))sub_144e71130)(*(uint32_u *)&local_1108[24], 255);
        *(uint16_u *)&local_1108[30] = 0;
        *(uint32_u *)&local_1108[32] = 0;
        v13 = *(ptr_u *)local_1108;
        if (v13 == NULL) goto L_b37;
        memset(v13, 0, (uint32_t)*(uint16_u *)&local_1108[28] << 6);
        if (*(uint16_u *)&local_1108[28] != 0) {
            v14 = 0;
            v15 = 42;
            do {
                v14 = v14 + 1;
                v16 = *(uint64_u *)local_1108 + v15;
                *(uint64_u *)(v16 - 10) = 0xffffffff00000000;
                *(uint8_t *)v16 = 0;
                *(uint16_u *)(v16 - 2) = 0xffff;
                v15 = v15 + 64;
            } while (v14 < *(uint16_u *)&local_1108[28]);
        }
    }
    v17 = *(uint64_u *)local_1108;
    if (__builtin_expect(!!(v17 == 0), 0)) {
    L_b37:
        sub_144ec6720();
        v18 = *(uint16_u *)&local_1108[28];
        v19 = (uint32_t)v18 << 6;
        v20 = (struct s_1430017c0_36 *)sub_144f97130(v19);
        if (__builtin_expect(!!(v18 != 0 && v20 != NULL), 1)) {
            v21 = ((char *)((void *)v20)) + v19;
            v22 = v20;
            do {
                *(v256_u *)(((char *)((void *)v22)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v22 = v256(0, 0, 0, 0);
                v22->f0x20_64 = 0xffffffff00000000;
                v22->f0x28_16 = 0xffff;
                v22 = ((struct s_142f4b980_49 *)(((char *)((void *)v22)) + 64));
            } while (v22 != v21);
        }
        *(ptr_u *)local_1108 = v20;
        sub_144ec6670();
        *(uint8_t *)&local_1108[36] = 1;
        v17 = *(uint64_u *)local_1108;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v17)), *(uint16_u *)&local_1108[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_1108;
    v23 = (struct s_1430017c0_35 *)sub_144febb80(local_8d8);
    v24 = v3;
    *(uint128_t *)local_1138 = v4;
    local_1118 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    *(uint128_t *)&local_1138[16] = v_fadd32x4(v4, u128(0xc1200000c1200000, 0x8000000080000000));
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v23, local_1138, &local_1118, 0);
    v23->f0x60_8 = 1;
    *(uint64_u *)&local_8b0[1104] = 0x800000;
    *(ptr_u *)local_1138 = v1;
    *(uint64_u *)&local_8b0[1096] = 0x6002184;
    *(uint64_u *)&local_1138[8] = v2;
    sub_1451ae770(((struct s_140095710_0 *)(local_8d8)), local_1138, 2, 0);
    if (__builtin_expect(!!((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0) != 0 && *(uint16_u *)&local_1108[28] != 0), 1)) {
        v25 = 0;
        v26 = 0;
        do {
            v27 = *(uint32_u *)(*(uint64_u *)local_1108 + v25 + 32);
            v28 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v27 << 4);
            if (*(uint16_u *)(v28 + 8) != (uint16_t)(v27 >> 16) || *(uint64_u *)v28 == 0) goto continue_b25;
            v29 = (struct s_1430021f0_1 *)sub_14540d1f0(v27);
            v30 = v29 == NULL;
            if (!v30) {
                if ((uint8_t)sub_1430021f0(a1, v29) != 0) goto continue_b25;
            }
            v31 = *(uint32_u *)(*(uint64_u *)local_1108 + v25 + 32);
            v32 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v31 << 4);
            if (*(uint16_u *)(v32 + 8) != (uint16_t)(v31 >> 16)) {
                v33 = NULL;
            } else {
                v33 = ((struct s_14002cd70_0 *)(*(ptr_u *)v32));
            }
            if ((uint8_t)sub_143002230(v33) != 0) goto continue_b25;
            if (!v30) {
                v34 = *(uint32_u *)&g_14abbef4c;
                local_1158 = *(uint128_t *)(*(uint64_u *)local_1108 + v25);
                if ((uint8_t)sub_1430022e0(((struct s_1430022e0_0 *)(v29)), &local_1158, v34) != 0) goto continue_b25;
            }
            a1->f0x231_8 = a1->f0x231_8 | 0x10;
            break;
        continue_b25:
            v26 = v26 + 1;
            v25 = v25 + 64;
        } while (v26 < *(uint16_u *)&local_1108[28]);
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_1108)));
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v35 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v35 && v35 != 0), 1)) {
        sub_144d9c130(v35);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return;
}

void sub_143002100(struct class_1463b60c0 *a1, void *a2)
{
    struct s_143002100_32 *v1;
    uint64_t v2;
    uint128_t v3, v4;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[12];

    v1 = (struct s_143002100_32 *)a1->f0x10_64;
    v2 = ((uint64_t)(((char *)(sub_144fa1050(v1->f0x9c_32))) + 8));
    if ((uint8_t)sub_140aaa700(*(uint64_u *)v2, 0x3ec3bb37, &local_88) != 0) {
        if ((uint8_t)sub_140aaa700(*(uint64_u *)v2, 0xafce3373, &local_98) != 0) {
            *(uint128_t *)a2 = v_fmul32x4(v_fadd32x4(local_88, local_98), u128(0x3f0000003f000000, 0x3f0000003f000000));
            goto L_b4;
        }
    }
    local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_78, &local_58);
    class_1462e6510__vf70((struct class_1462e6510 *)v1, local_48);
    v3 = *(uint32_u *)&local_48[8];
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_t *)(((char *)((void *)v1)) + 96), local_58);
L_b4:
    v4 = *(uint32_u *)&g_14abbef4c;
    local_68 = *(uint128_t *)a2;
    sub_1430025c0(a1, a2, &local_68, v4);
    return;
}

int32_t sub_1430021f0(struct class_1463b60c0 *a1, struct s_1430021f0_1 *a2)
{
    uint64_t rsi;
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;

    v1 = a2->f0x30_8;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 4) {
        v3 = sub_143002560(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_143002560_1 *)(a2)));
    } else {
        if (__builtin_expect(!!(v1 == 3), 0)) {
            return v2;
        }
        if (v1 != 2) {
            return 0;
        }
        v3 = sub_1430024a0(a1, a2);
    }
    if ((uint8_t)v3 != 0) {
        return v2;
    }
    return 0;
}

int32_t sub_143002230(struct s_143002230_0 *a1)
{
    uint32_t v1, v8;
    uint64_t v2, v3;
    struct s_143002230_33 *v4;
    struct s_143002230_35 *v5;
    int16_t v6, v7;
    uint8_t local_18[6];

    if ((a1->f0xf8_32 >> 19) & 1) {
        sub_144e43940(((struct s_14016a100_0 *)(local_18)), a1);
        v1 = *(uint32_u *)local_18;
        v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
        if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
            v3 = 0;
        } else {
            v4 = ((struct s_143002230_33 *)(*(ptr_u *)v2));
            if (v4 == NULL) {
                v3 = 0;
            } else {
                v3 = v4->f0xf8_64;
                v5 = ((struct s_14012c050_35 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
                if (v5->f0x10_8 != 6) {
                    return ((uint32_t)v3 >> 19) & 1;
                }
                v6 = *(uint16_u *)&local_18[4];
                if (v6 == 0xfffe) {
                    return ((uint32_t)v3 >> 19) & 1;
                }
                if (v5->f0x88_64 != 0) {
                    v7 = (uint16_t)sub_1403dc2f0(v4, v6);
                    if (v7 == 0xffff) {
                        v3 = 0;
                    } else {
                        v3 = v3 & *(uint64_u *)(v5->f0x88_64 + ((uint32_t)v7 << 4));
                    }
                }
            }
        }
        v8 = ((uint32_t)v3 >> 19) & 1;
    } else {
        v8 = 0;
    }
    return v8;
}

uint64_t sub_1430022e0(struct s_1430022e0_0 *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28;
    void *v9;
    uint32_t v29;
    uint128_t local_78;

    if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1->f0x9c_32))), &local_78);
        v1 = local_78;
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v4 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            v5 = (uint128_t)as_u32(a3);
            v6 = *(uint128_t *)(((char *)((void *)a1)) + 64);
            v7 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            v8 = *(uint128_t *)(((char *)((void *)a1)) + 96);
            v9 = (void *)a1->f0x20_64;
            v10 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
            v11 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
            v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
            v13 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
            v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v15 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
            v16 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
            v17 = v_fmuladd32x4(v_fneg32x4(v16), v11, v_fmul32x4(v15, v10));
            v18 = v_fmuladd32x4(v_fneg32x4(v10), v12, v_fmul32x4(v13, v11));
            v19 = v_fmuladd32x4(v_fneg32x4(v13), v15, v_fmul32x4(v12, v16));
            v20 = v_shuffle32x4(v_fmul32x4(v17, v8), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = rcpps(v22);
            v24 = v_shuffle32x4(v18, 0, 0, 4, 1, 5);
            v25 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v4), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v1, v_fneg32x4(*(uint128_u *)a2))), v_fmuladd32x4(v_fmuladd32x4(v23, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), v23, v_fneg32x4(v23)));
            v26 = v_shuffle32x4(v19, v17, 0, 4, 1, 5);
            v27 = (uint32_t)v25;
            v28 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v19, v17, 2, 6, 3, 7), v_shuffle32x4(v18, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v26, v24, 2, 6, 3, 7), v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v26, v24, 0, 4, 1, 5))));
            v29 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)(((char *)(v9)) + 48), v28) & v_fcmp_ole32x4(v28, *(uint128_u *)(((char *)(v9)) + 64)));
            return ((uint64_t)v29 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v29 & 7) != 0);
        }
    }
    return 0;
}

int8_t sub_1430024a0(struct class_1463b60c0 *a1, void *a2)
{
    uint64_t v1, v3, v4;
    uint8_t v2, v6;
    void *v5;
    struct s_1430024a0_33 *v7;
    struct s_1430024a0_34 *v8;
    uint32_t v9;
    struct s_1430024a0_35 *v10;

    v1 = sub_144f3aef0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_1450e52e0(((void *)(v1 + 16)), 54);
        v4 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v3, 54);
        if (__builtin_expect(!!((uint32_t)v4 > 4999), 0)) {
            v5 = (void *)v4;
            v6 = __clobbered_rcx;
            return ((uint32_t)v4 < 5000) & v6;
        }
        v7 = (struct s_1430024a0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v7 == NULL) {
            v8 = NULL;
            v5 = NULL;
        L_b10:
            v6 = (v5 == a2) | (v8 == a2);
            return ((uint32_t)v4 < 5000) & v6;
        }
        v8 = (struct s_1430024a0_34 *)v7->f0x898_64;
        if (v8 != NULL) {
            v9 = v8->f0x9c_32;
            v10 = (struct s_1430024a0_35 *)sub_144de6230(v9);
            if (__builtin_expect(!!(v10 == NULL || v10->f0x30_8 != 2), 0)) {
                v5 = NULL;
                v6 = (v5 == a2) | (v8 == a2);
                return ((uint32_t)v4 < 5000) & v6;
            }
            v5 = (void *)sub_144de6230(v9);
            goto L_b10;
        }
        v8 = NULL;
        v5 = NULL;
        v6 = (v5 == a2) | (v8 == a2);
        v2 = ((uint32_t)v4 < 5000) & v6;
    }
    return v2;
}

int8_t sub_143002560(struct s_143002560_0 *a1, struct s_143002560_1 *a2)
{
    if ((a2->f0x102_8 & 0x40) == 0) {
        if (a1 != NULL) {
            if (((uint64_t)(sub_1450a1750(a1->f0x9c_32))) == (uint64_t)a2) {
                return 1;
            }
        }
        return sub_1430025b0(a2->f0x9c_32);
    }
    return 1;
}

int8_t sub_1430025b0(uint32_t a1)
{
    return sub_144f9a620(a1);
}

void sub_1430025c0(struct class_1463b60c0 *a1, void *a2, void *a3, float a4)
{
    struct s_1430025c0_32 *v1;
    struct s_144e40a00_0 *v2;
    uint128_t v3;
    uint128_t local_38;

    v1 = (struct s_1430025c0_32 *)((struct class_1463b60c0 *)(a1))->vf155();
    if (v1 != NULL) {
        v2 = (struct s_144e40a00_0 *)sub_144dd11e0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_144e40a00(v2, &local_38);
            v3 = (uint128_t)as_u32(a4);
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), local_38, *(uint128_u *)a3);
            return;
        }
    }
    *(uint128_t *)a2 = *(uint128_t *)a3;
    return;
}

void sub_143002630(struct class_1463b60c0 *a1)
{
    struct s_143002630_32 *v1;
    uint64_t v2, v4, v6;
    uint32_t v3, v5;
    struct s_140264ac0_0 *v7;
    struct s_143002630_33 *v8;
    uint8_t local_19;

    v1 = (struct s_143002630_32 *)a1->f0x10_64;
    v2 = sub_1432059e0(v1);
    a1->f0x231_8 = (a1->f0x231_8 & 0xdf) | ((uint8_t)v2 << 5);
    sub_143000780(v1);
    if ((a1->f0x231_8 & 0x20) == 0) {
        sub_143008b80(a1);
    }
    ((struct class_1463b60c0 *)(a1))->vf165();
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    sub_140b78e60(v1, 1, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff);
    sub_143205980(v1, 1);
    v3 = v1->f0x9c_32;
    v4 = ((uint64_t)(sub_14074f4f0(v3)));
    if (v4 == 0) {
        v5 = v3;
    } else {
        sub_1437e15d0(v4);
        v5 = v1->f0x9c_32;
    }
    v6 = sub_144e6ea40(v5);
    if (v6 != 0) {
        v7 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v6)));
        local_19 = 1;
        sub_140264ac0(v7, 0xc5b0dcea, &local_19, 0x8000);
        v5 = v1->f0x9c_32;
    }
    v8 = (struct s_143002630_33 *)sub_144fa1860(v5);
    if (v8 != NULL) {
        v8->f0xe69_8 = v8->f0xe69_8 | 8;
    }
    a1->f0x220_8 = a1->f0x220_8 | 1;
    return;
}

void sub_143002720(struct class_1463b60c0 *a1)
{
    struct s_143002720_32 *v1;
    uint8_t v2;
    uint64_t v3, v5, v6;
    struct s_143002720_33 *v4;
    uint64_t local_50;
    uint8_t local_48[32];

    v1 = (struct s_143002720_32 *)a1->f0x10_64;
    if (((struct class_1463b60c0 *)(a1))->vf155() == 0) {
        v2 = 0;
    } else {
        v2 = sub_143001740(a1) != 0;
    }
    v3 = sub_1430035e0(a1);
    v4 = (struct s_143002720_33 *)sub_144e63d10(v1->f0x9c_32);
    v4->f0x234_8 = v4->f0x234_8 & 0xdf;
    sub_1411b3c40(v4, 1);
    v4->f0x237_8 = v4->f0x237_8 & 0xef;
    if (v2 != 0) {
        v5 = sub_1417dfe80(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32);
        a1->f0x231_8 = (a1->f0x231_8 & 0xf7) | ((uint8_t)v5 << 3);
        *(ptr_u *)local_48 = &local_50;
        local_50 = (uint64_t)v1;
        *(ptr_u *)&local_48[8] = (void *)sub_1430088f0;
        *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
        if ((uint8_t)v3 != 0) {
            if ((a1->f0x231_8 & 0x20) != 0) {
                v6 = 2;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
                return;
            }
            ((void (*)(FD_ANYARGS))sub_143008900)(a1, 2);
            v6 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
            return;
        }
    }
    if ((uint8_t)sub_143003a70(a1) == 0) {
        return;
    }
    v6 = 4;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
    return;
}

void sub_143002830(uint32_t a1)
{
    struct s_143002830_32 *v1;

    v1 = (struct s_143002830_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL || v1->f0x1bd0_32 != 4) {
        return;
    }
    sub_141d24590(v1); return;
}

void sub_143002860(struct class_1463b60c0 *a1)
{
    struct s_143002860_32 *v1;
    uint32_t v2, v4, v7, v10;
    struct s_143002860_33 *v3;
    struct s_14363f2b0_0 *v5;
    struct s_143002860_34 *v6;
    uint8_t v8;
    struct s_143002860_35 *v9;
    uint32_t local_3c;
    uint8_t local_38[32];

    v1 = (struct s_143002860_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_143002860_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = (struct s_14363f2b0_0 *)v3->f0x6e68_64;
        if (v5 == NULL) {
            v4 = v2;
        } else {
            sub_140315750(v5, 0x2feb27eb, 0);
            v4 = v1->f0x9c_32;
        }
    }
    sub_143000ee0(v4, 1, ((struct s_143000ee0_2 *)(((char *)((void *)a1)) + 736)));
    sub_140d2ff80(v1, 1, 0, 10);
    v6 = (struct s_143002860_34 *)sub_1430087b0(v1->f0x9c_32);
    if (v6 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = v6->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)v6 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    local_3c = v7;
    *(ptr_u *)local_38 = &local_3c;
    *(ptr_u *)&local_38[8] = (void *)sub_1430087c0;
    *(ptr_u *)&local_38[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    return;
}

void sub_143002960(struct class_1463b60c0 *a1)
{
    struct s_143002960_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_143002960_32 *)a1->f0x10_64;
    sub_143003800(a1);
    if ((uint8_t)sub_143003680(sub_144e6ea40(v1->f0x9c_32), 0xa4059b6b) != 0) {
        sub_14338a540(v1);
    }
    v2 = *(uint32_u *)&g_149aa36b8;
    if ((uint8_t)sub_143003680(sub_144e6ea40(v1->f0x9c_32), v2) == 0) {
        if ((uint8_t)sub_143003a70(a1) != 0) {
            v3 = 4;
        } else {
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_143002fd0)(a1->f0x10_64, 4)   == 0) {
                return;
            }
            v3 = 5;
        }
    } else {
        sub_14384f8e0(v1, (a1->f0x231_8 & 8) >> 3);
        sub_143331670(v1);
        v3 = 2;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_143002a20(struct class_1463b60c0 *a1, uint64_t a2, uint64_t a3)
{
    struct class_1462e6510 *v1;

    sub_143206350(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, (a3 & 0xffffffffffff0000) | 0xffff);
    v1 = (struct class_1462e6510 *)((struct class_1463b60c0 *)(a1))->vf155();
    if (v1 == NULL) {
        return;
    }
    ((struct class_1462e6510 *)(v1))->class_14633e180__vf40_off1(0, 0, 1); return;
}

void sub_143002a70(void)
{
    sub_143000da0(1); return;
}

void sub_143002a80(struct class_1463b60c0 *a1)
{
    struct s_143002a80_32 *v1;
    uint32_t v2;
    uint64_t v3, v10;
    void *v4;
    uint128_t v5, v6, v7, v8, v9;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_143002a80_32 *)a1->f0x10_64;
    sub_143000ee0(v1->f0x9c_32, 1, ((struct s_143000ee0_2 *)(((char *)((void *)a1)) + 736)));
    sub_143003800(a1);
    sub_143003860(a1, ((struct s_140089a50_32 *)(((char *)((void *)a1)) + 864)));
    sub_143003930(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e72580(v2) == 0) {
        v3 = __clobbered_rdx;
    } else {
        v4 = *(ptr_u *)&g_14ab56e38;
        if (v4 == NULL) {
            v3 = __clobbered_rdx;
        } else {
            local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_68, &local_48);
            local_78 = *(uint128_t *)(((char *)(v4)) + 112);
            sub_144dc3790(&local_78, &local_58);
            v5 = local_48;
            v6 = v_fsub32x4(v5, local_58);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x45c8000045c80000, 0x45c8000045c80000), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v3 = (uint64_t)&local_58;
            } else {
                ((void (*)(FD_ANYARGS))sub_144de4b40)(v5, v_shuffle32x4(v5, v5, 1, 1, 3, 3), __noarg, __noarg,   &v9);
                if (!(100.0f > as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2)) - as_f32((uint32_t)v9))) {
                    v3 = __clobbered_rdx;
                } else {
                    sub_14390f480(v2);
                    v3 = __clobbered_rdx;
                }
            }
        }
    }
    sub_143003940(((struct s_1400016d0_33 *)(a1->f0x10_64)), (v3 & 0xffffffffffffff00) | a1->f0x231_8);
    sub_1430039a0(a1);
    if ((uint8_t)sub_143003a40(a1) != 0) {
        v10 = 3;
    } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_143003a70)(a1, 3)   != 0) {
        v10 = 4;
    } else {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_143002fd0)(a1->f0x10_64, 4)   == 0) {
            return;
        }
        v10 = 5;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10); return;
}

void sub_143002c00(uint32_t a1)
{
    struct s_143002c00_32 *v1;

    v1 = (struct s_143002c00_32 *)sub_144fa1860(a1);
    if (v1 != NULL) {
        v1->f0xe69_8 = v1->f0xe69_8 & 0xf7;
    }
    return;
}

void sub_143002c20(struct class_1463b60c0 *a1)
{
    uint32_t v1, v3, v5, v9, v11;
    uint64_t v2, v4, v6;
    struct s_1402191e0_0 *v7;
    struct s_1411b3c40_0 *v8;
    struct s_143002c20_33 *v10;
    uint8_t local_25;
    uint32_t local_24;

    v1 = *(uint32_u *)&g_149aa36bc;
    v2 = a1->f0x10_64 + 156;
    sub_143000950(sub_144e6ea40(*(uint32_u *)v2), v1);
    v3 = *(uint32_u *)v2;
    v4 = sub_144e6ea40(v3);
    if (v4 == 0) {
        v5 = v3;
    } else {
        v6 = sub_1430037f0(a1->f0x210_32);
        v7 = (struct s_1402191e0_0 *)sub_144e6e9f0(((void *)(v4)));
        local_24 = v6;
        sub_1404b8950(v7, 0x32d357867, &local_24, 1);
        local_25 = 0;
        sub_140264ac0(v7, 0x3d478425, &local_25, 0x8000);
        sub_1402191e0(v7, 0xc5b0dcea);
        v5 = *(uint32_u *)v2;
    }
    v8 = (struct s_1411b3c40_0 *)sub_144e63d10(v5);
    if (v8 != NULL) {
        sub_1411b3c40(v8, 0);
    }
    a1->f0x231_8 = a1->f0x231_8 & 0xfd;
    v9 = *(uint32_u *)v2;
    v10 = (struct s_143002c20_33 *)sub_144eda820(v9);
    if (v10 == NULL) {
        v11 = v9;
    } else {
        v10->f0x12_8 = v10->f0x12_8 | 4;
        v11 = *(uint32_u *)v2;
    }
    sub_143000ee0(v11, 0, ((struct s_143000ee0_2 *)(((char *)((void *)a1)) + 736)));
    sub_143003400(a1, ((char *)((void *)a1)) + 544); return;
}

void sub_143002d30(struct class_1463b60c0 *a1)
{
    struct s_143002d30_32 *v1;
    uint8_t v2, v3, v6, v8;
    uint64_t v4;
    struct s_143002d30_35 *v5;
    uint32_t v7;
    struct s_143002d30_33 *v9;
    struct s_143002d30_34 *v10;
    uint128_t local_28;

    v1 = (struct s_143002d30_32 *)a1->f0x10_64;
    v2 = a1->f0x231_8;
    v3 = v2;
    if ((v2 & 2) != 0) {
        a1->f0x231_8 = v3 | 2;
    } else if (!(0.75f > a1->f0xd4_f32)) {
        a1->f0x231_8 = v3 | 2;
    } else {
        local_28 = 0;
        v4 = sub_14167e840(v1, 0.0, &local_28);
        if ((uint8_t)v4 == 0) {
            v5 = (struct s_143002d30_35 *)sub_144fa1860(v1->f0x9c_32);
            if (v5 != NULL) {
                v5->f0xe61_8 = v5->f0xe61_8 | 8;
            }
        } else {
            v6 = a1->f0x231_8;
            a1->f0x231_8 = v6 | 2;
        }
    }
    if ((a1->f0x230_8 & 0x40) == 0) {
        v7 = *(uint32_u *)&g_149aa36c0;
        v8 = (uint8_t)sub_143003680(sub_144e6ea40(v1->f0x9c_32), v7);
        a1->f0x230_8 = (a1->f0x230_8 & 0xbf) | (v8 << 6);
        if (v8 == 0) goto L_b9;
    }
    if ((uint8_t)sub_143000fc0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        sub_143000990(a1, v1);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    if ((uint8_t)sub_1430037c0(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        sub_143000990(a1, v1);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
L_b9:
    v9 = (struct s_143002d30_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v9 != NULL) {
        v10 = (struct s_143002d30_34 *)v9->f0x6e68_64;
        if (v10 != NULL) {
            if ((uint8_t)sub_1406d3bd0(v10->f0x24_32, 0x2feb27eb) == 0) {
                sub_143000990(a1, v1);
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
            }
        }
    }
    if ((uint8_t)sub_143002fd0(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        return;
    }
    sub_143000990(a1, v1);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
}

void sub_143002e70(uint32_t a1)
{
    struct s_143002e70_32 *v1;

    v1 = (struct s_143002e70_32 *)sub_144eda820(a1);
    if (v1 != NULL) {
        v1->f0x12_8 = v1->f0x12_8 & 0xfb;
    }
    return;
}

void sub_143002e90(struct class_1463b60c0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6;
    struct s_140264ac0_0 *v4;
    uint8_t local_19;

    v1 = *(uint32_u *)&g_149aa36bc;
    v2 = a1->f0x10_64 + 156;
    sub_143000950(sub_144e6ea40(*(uint32_u *)v2), v1);
    sub_143002ff0(a1);
    v3 = sub_144e6ea40(*(uint32_u *)v2);
    if (v3 != 0) {
        v4 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v3)));
        local_19 = 0;
        sub_140264ac0(v4, 0x3d478425, &local_19, 0x8000);
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_143003180(a1))), 0);
    sub_1430033a0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v5 = (__clobbered_r8 & 0xffffffffffff0000) | 0xffff;
    sub_143206350(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, v5);
    sub_143205980(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
    sub_140b78e60(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, v5);
    v6 = sub_144e6ea40(*(uint32_u *)v2);
    if (v6 != 0) {
        sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v6))))), 0xc5b0dcea);
    }
    sub_143003400(a1, ((char *)((void *)a1)) + 544); return;
}

int32_t sub_143002f80(struct class_1463b60c0 *a1)
{
    struct s_143002fd0_0 *v1;
    uint32_t v2;

    v1 = (struct s_143002fd0_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((a1->f0xca_8 & 1) != 0 || a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        v2 = 1;
    } else {
        if (a1->f0x200_8 == 0) {
            if ((uint8_t)sub_143002fd0(v1) != 0) {
                return 1;
            }
        }
        v2 = 0;
    }
    return v2;
}

int32_t sub_143002fd0(struct s_143002fd0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144f8be40(a1->f0x9c_32, 0, 0);
}

void sub_143002ff0(struct class_1463b60c0 *a1)
{
    float v1;
    uint64_t v2, v4;
    struct s_14016a100_1 *v3;
    uint64_t local_300;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[16];
    uint8_t local_2b8[24];
    uint8_t local_2a0[24];
    uint8_t local_288[184];
    uint8_t local_1d0[224];
    uint8_t local_f0[168];

    if (a1->f0x210_32 != 4) {
        return;
    }
    v1 = a1->f0x258_f32;
    if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1) > 15.0f)) {
        return;
    }
    if (__builtin_expect(!!(!(-0.65f >= a1->f0x334_f32)), 0)) {
        v2 = 256;
    } else {
        v3 = (struct s_14016a100_1 *)a1->f0x10_64;
        local_2f8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_2f8, local_2c8);
        if ((uint8_t)sub_1440e4b60(v3, ((struct s_1400044d0_16 *)(local_2c8))) == 0) {
            v2 = 256;
        } else {
            v2 = 0;
        }
    }
    sub_14016a100(((struct s_14016a100_0 *)(&local_300)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0x41e5d6a1);
    sub_140295de0(local_2a0);
    ((struct class_146209ce0 *)((struct class_146209ce0 *)local_1d0))->ctor_2(0, *(uint32_u *)&g_14abbef40, ((struct s_140001830_35 *)(local_2a0)));
    v4 = local_300;
    local_2d8 = 0;
    sub_140295de0(local_2b8);
    sub_141f9de60(((struct s_14128f0b0_0 *)(local_288)), 0, 66.0f, ((struct s_140001830_35 *)(local_2b8)), v4, 0, ((uint64_t)(&local_2d8)));
    local_2e8 = 0;
    sub_141f9ed70(((struct s_14128f0b0_0 *)(local_288)), ((void *)(a1->f0x10_64)), ((struct s_14128f0b0_3 *)(local_f0)), v2, 0x7f7fffff, 0, ((uint64_t)(&local_2e8)));
    sub_140557e50(((struct class_146209880 *)(local_1d0)));
    return;
}

void *sub_143003180(struct class_1463b60c0 *a1)
{
    struct s_143003180_33 *v1;
    float v2;
    struct s_143003180_32 *v3;
    uint64_t v4, v5, v6, v7, v8, v11, v13, v14, v15, v16, v19, v22, v24, v25, v26, v27, v30;
    bool v9, v17, v28;
    uint32_t v10, v18, v29;
    struct s_143003180_34 *v12;
    void *v20, *v23, *v31;
    struct class_1466d57e0 *v21;
    uint128_t local_48;
    uint8_t local_38[12];

    if (a1->f0x210_32 != 4) {
        v1 = (struct s_143003180_33 *)a1->f0x10_64;
        local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_48, local_38);
        v2 = *(float_u *)&local_38[8];
        if (15.0f >= v2 - as_f32((uint32_t)sub_140fdba70(*(uint32_u *)local_38, *(uint32_u *)&local_38[4]))) {
            if ((uint8_t)sub_1430035e0(a1) == 0) {
                sub_143003620(a1);
                v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v4 = v3->f0x20_64;
                for (;;) {
                    if ((uint32_t)v4 == 0x1fffe) {
                        __trap("bp");
                    }
                    v5 = (uint32_t)v4;
                    v6 = v5 << 2;
                    v7 = (*(uint32_u *)(v3->f0x28_64 + v6) & 0x1ffff) | (v4 & 0xffffffff00000000);
                    v8 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v7);
                    v9 = v4 == v8;
                    if (v4 != v8) {
                        v4 = v9 ? v4 : v8;
                    } else {
                        break;
                    }
                }
                v10 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v11 = v3->f0x28_64 + v6;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v3->f0x30_32;
                goto L_b11;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_145d3bb80(v1, 5) == 0), 0)) {
            return NULL;
        }
        sub_1458fff20(v1->f0x9c_32, 500, 0xffffffff, 0);
        v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v13 = v12->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v13 == 0x1fffe), 0)) {
                __trap("bp");
            }
            v14 = (uint64_t)(uint32_t)v13 << 2;
            v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
            v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
            v17 = v13 == v16;
            if (v13 != v16) {
                v13 = v17 ? v13 : v16;
            } else {
                break;
            }
        }
        v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
        v19 = v12->f0x28_64 + v14;
        *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
        v20 = (void *)v12->f0x0_64;
        if (v20 == NULL) {
            __trap("bp");
        }
        v21 = ((struct class_1466d57e0 *)(((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13));
        if (v12->f0x18_64 != 0) {
            sub_14004c030(v12, v21);
        }
        v22 = 3;
        v23 = (void *)v21;
        ((struct class_1466d57e0 *)(v21))->ctor(v22, 0);
        return v23;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v24 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v24 == 0x1fffe) {
            __trap("bp");
        }
        v5 = (uint32_t)v24;
        v25 = v5 << 2;
        v26 = (*(uint32_u *)(v3->f0x28_64 + v25) & 0x1ffff) | (v24 & 0xffffffff00000000);
        v27 = atomic_cas64((uint64_t)&v3->f0x20_64, v24, v26);
        v28 = v24 == v27;
        if (v24 != v27) {
            v24 = v28 ? v24 : v27;
        } else {
            break;
        }
    }
    v29 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
    v30 = v3->f0x28_64 + v25;
    *(uint32_u *)v30 = *(uint32_u *)v30 | v3->f0x30_32;
L_b11:
    v31 = (void *)v3->f0x0_64;
    if (v31 == NULL) {
        __trap("bp");
    }
    v21 = ((struct class_1466d57e0 *)(((char *)(v31)) + v3->f0x8_32 * (uint32_t)v5));
    if (v3->f0x18_64 != 0) {
        sub_14004c030(v3, v21);
    }
    v22 = 2;
    v23 = (void *)v21;
    ((struct class_1466d57e0 *)(v21))->ctor(v22, 0);
    return v23;
}

void sub_1430033a0(struct s_1430033a0_0 *a1)
{
    struct s_1430033a0_32 *v1;

    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_14527f5c0(a1, 0, 0, 1) != 0) {
        v1 = (struct s_1430033a0_32 *)sub_1406becf0();
        if (v1 != NULL && v1->f0x184_32 != 0) {
            sub_1457f36c0(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
        }
    }
    return;
}

void sub_143003400(struct class_1463b60c0 *a1, void *a2)
{
    struct s_143003400_32 *v1;
    struct s_143003400_33 *v2, *v4;
    struct s_143003400_34 *v3;
    struct s_1450cb0e0_0 *v5;
    uint8_t v6, v7, v10;
    uint64_t v8, v9, v13;
    uint32_t v11;
    uint128_t v12;
    struct s_143003400_35 *v14;
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint64_t local_a8;
    uint8_t local_60[56];

    v1 = (struct s_143003400_32 *)((struct class_1463b60c0 *)(a1))->vf155();
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143003400_33 *)sub_144dd11e0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143003400_34 *)a1->f0x10_64;
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v4 = (struct s_143003400_33 *)sub_144e238f0(v3->f0x9c_32);
        if ((uint8_t)(uint64_t)v4 != 0) {
            ((struct class_146276940 *)((struct class_146276940 *)local_1a8))->ctor_2(v3, 3.4028235e38f);
            sub_140dbdf50(((struct s_140185da0_0 *)(local_60)));
            sub_140dbe000(((struct class_14625c0a0 *)(local_1a8)), ((struct s_140057960_0 *)(local_60)));
            *(ptr_u *)local_1a8 = (void *)&g_1467149b0;
            v5 = (struct s_1450cb0e0_0 *)local_a8;
            if (v5 != NULL) {
                sub_1450cb0e0(v5, &local_a8);
            }
            local_a8 = 0;
            ((struct class_146209880 *)((struct class_146209880 *)local_1a8))->dtor((uint64_t)(&v4));
        }
    }
    v6 = *(uint8_t *)a2;
    if ((v6 & 2) == 0) {
        v7 = v6;
    } else {
        sub_144e40a00(v2, local_1a8);
        *(uint64_u *)local_1a8 = 0;
        v8 = *(uint64_u *)local_1a8;
        *(uint64_u *)&local_1b8[8] = *(uint64_u *)&local_1a8[8];
        *(uint64_u *)local_1b8 = v8;
        v9 = sub_1401e3b80(v2, local_1b8);
        v10 = *(uint8_t *)a2 & 0xfd;
        *(uint8_t *)a2 = v10;
        v7 = v10;
    }
    if ((v7 & 4) != 0) {
        sub_143be36e0(v2->f0x8_64, *(uint32_u *)&g_149aa38e0);
        *(uint8_t *)a2 = *(uint8_t *)a2 & 0xfb;
    }
    v11 = a1->f0x210_32;
    if (!(v11 == 4)) {
        if (v11 != 0) goto L_b20;
        v14 = (struct s_143003400_35 *)a1->f0x218_64;
        if (v14 == NULL) {
            *(uint128_t *)local_1a8 = 0;
            v2 = (struct s_143003400_33 *)sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156));
            v12 = *(uint128_t *)local_1a8;
            v13 = (uint64_t)local_1c8;
        } else {
            if (__builtin_expect(!!(((uint32_t)28 >> (v14->f0x30_32 & 0x1f)) & 1), 1)) {
                sub_144e40a00(((struct class_14653e240 *)(((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(v14->f0x9c_32, 28))), local_1a8);
            } else {
                *(uint128_t *)local_1a8 = 0;
            }
            v2 = (struct s_143003400_33 *)sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156));
            v12 = *(uint128_t *)local_1a8;
            v13 = (uint64_t)local_1c8;
        }
    } else {
        sub_144e40a00(v2, local_1a8);
        *(uint128_t *)local_1a8 = v_fmul32x4(u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), *(uint128_u *)local_1a8);
        v12 = *(uint128_t *)local_1a8;
        v13 = (uint64_t)local_1d8;
    }
    *(uint128_t *)v13 = v12;
    sub_1401e3b80(v2, ((void *)(v13)));
L_b20:
    if ((*(uint8_t *)a2 & 1) != 0) {
        sub_1430007b0(a1);
        *(uint8_t *)a2 = *(uint8_t *)a2 & 0xfe;
    }
    return;
}

int8_t sub_1430035e0(struct class_1463b60c0 *a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = ((uint64_t)(((struct class_1463b60c0 *)(a1))->vf155()));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_144de6230(*(uint32_u *)(a1->f0x10_64 + 156))));
        v2 = v3 == v1;
    }
    return v2;
}

void sub_143003620(struct class_1463b60c0 *a1)
{
    struct s_143003620_32 *v1;
    uint64_t v2;
    struct s_140264ac0_0 *v3;
    uint8_t local_11;

    v1 = (struct s_143003620_32 *)a1->f0x10_64;
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 != 0) {
        v3 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v2)));
        local_11 = 1;
        sub_140264ac0(v3, 0x926af8e3, &local_11, 60);
        v1 = (struct s_143003620_32 *)a1->f0x10_64;
    }
    sub_1405aed50(v1, 3.0f); return;
}

int32_t sub_143003680(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v8, v10, v12;
    struct s_143003680_32 *v2;
    bool v5, v9, v14, v18;
    uint64_t v6, v7;
    int64_t v11, v13, v15, v16, v17;
    uint64_t local_48;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_143003680_32 *)sub_144e6e9f0(((void *)(a1)));
        v3 = v2->f0x4088_32;
        for (;;) {
            if ((v3 & 0x10000ff) == 0) {
                v4 = atomic_cas32((uint64_t)&v2->f0x4088_32, v3, v3 | 0x1000000);
                v5 = v3 == v4;
                if (v3 == v4) {
                    v6 = sub_140438010(v2->f0x13d0_32, ((void *)(v2->f0x13e0_64)), (uint64_t)a2 | 0x300000000);
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)v2)) + 0x4088)));
                    v1 = v6;
                    break;
                }
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
            } else {
                v7 = v3;
                v8 = atomic_cas32((uint64_t)&v2->f0x4088_32, v3, v3 + 0x10000);
                v9 = v3 == v8;
                if (__builtin_expect(!!(v3 != v8), 1)) {
                    v3 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = ((uint32_t)v2->f0x4098_64 >> 7) & 0xffffff;
                v11 = v2->f0x4098_64;
                v12 = v10;
                while (v12 != 0) {
                    if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                        pause();
                        v11 = v2->f0x4098_64;
                    } else {
                        v13 = atomic_cas64((uint64_t)&v2->f0x4098_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                        v14 = v11 == v13;
                        v15 = v14 ? v11 : v13;
                        if (v11 == v15) goto L_b17;
                        v11 = v15;
                    }
                    v12 = v12 - 1;
                }
                v16 = v2->f0x4098_64;
                do {
                    local_48 = v16;
                    for (; v16 <= 4294967295; v16 = local_48) {
                        if ((uint8_t)sub_140006180(((char *)((void *)v2)) + 0x4098, 1, &local_48) != 0) goto L_b17;
                    }
                    v17 = atomic_cas64((uint64_t)&v2->f0x4098_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v18 = v16 == v17;
                    v16 = v18 ? v16 : v17;
                } while (local_48 != (uint64_t)v16);
            L_b17:
                v3 = v7;
            }
        }
    }
    return v1;
}

int8_t sub_1430037c0(struct s_14255a410_0 *a1)
{
    uint8_t local_12;
    uint8_t local_11;

    local_12 = 0;
    local_11 = 0;
    sub_14255a410(a1, &local_11, &local_12);
    return (local_12 | local_11) & 1;
}

uint32_t sub_1430037f0(uint32_t a1)
{
    return a1 < 5 ? a1 : 0xffffffff;
}

void sub_143003800(struct class_1463b60c0 *a1)
{
    struct s_143003800_32 *v1;

    v1 = (struct s_143003800_32 *)a1->f0x10_64;
    if ((uint8_t)sub_140605a00(v1->f0x9c_32) != 0) {
        sub_143007470(a1); return;
    }
    if ((uint8_t)sub_1430076e0(v1, a1->f0x2a0_8) == 0) {
        return;
    }
    sub_143007700(a1); return;
}

void sub_143003860(struct class_1463b60c0 *a1, struct s_143003860_1 *a2)
{
    float v1, v4;
    uint128_t v2, v3, v5;

    v1 = f32_fma(0.5f, a2->f0x4_f32, 0.5f);
    sub_143007440(((char *)((void *)a1)) + 832, f32_fma(a2->f0x0_f32, 0.5f, 0.5f), *(uint32_u *)&g_149aa37d4);
    sub_143007440(((char *)((void *)a1)) + 836, v1, *(uint32_u *)&g_149aa37d8);
    v2 = (uint128_t)a2->f0x0_64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v3 = v_shuffle32x4(v2, v2, 1, 1, 7, 7);
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v5 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v4) & insert128(v3, as_u32(as_f32((uint32_t)v3) / v4), 0, 32);
    sub_143007440(((char *)((void *)a1)) + 844, f32_min_x86(1.0f, v4), *(uint32_u *)&g_149aa37dc);
    sub_143007440(((char *)((void *)a1)) + 852, v5, *(uint32_u *)&g_149aa37e0); return;
}

void sub_143003930(struct s_1430073d0_0 *a1)
{
    sub_1430073d0(a1); return;
}

void sub_143003940(struct s_143003940_0 *a1, uint64_t a2)
{
    struct s_143003940_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_143003940_32 *)sub_144da6540(a1->f0x9c_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_1430073a0((uint8_t)a2, (a2 & 0xffffffffffffff00) | v1->f0x1009_8) != 0) {
                sub_14338a690(a1, v1->f0xc8c_32); return;
            }
        }
    }
    return;
}

void sub_1430039a0(struct class_1463b60c0 *a1)
{
    struct s_14338a3b0_0 *v1;
    struct class_1462e6510 *v2;
    struct s_1400746e0_0 *v3;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_14338a3b0_0 *)a1->f0x10_64;
    v2 = (struct class_1462e6510 *)((struct class_1463b60c0 *)(a1))->vf155();
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    v3 = (struct s_1400746e0_0 *)class_1462e6510__vf21(v2);
    if (v3 != NULL) {
        local_24 = 0xffffffff;
        if ((uint8_t)sub_1400746e0(v3, a1->f0x1d0_32, &local_24) != 0) {
            local_28 = 0xffffffff;
            if ((uint8_t)sub_1400746e0(v3, a1->f0x1d4_32, &local_28) != 0) {
                sub_14338a3b0(v1, v2, local_24, local_28);
            }
        }
    }
    return;
}

int32_t sub_143003a40(struct class_1463b60c0 *a1)
{
    uint64_t v1;

    v1 = sub_143005820(a1);
    if ((uint8_t)v1 != 0) {
        a1->f0x210_32 = (uint32_t)sub_1430065e0(a1);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int8_t sub_143003a70(struct class_1463b60c0 *a1)
{
    struct s_143003b70_0 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t v4;
    float v5;
    uint32_t local_4c;
    uint128_t local_48;
    uint8_t local_38[8];

    v1 = (struct s_143003b70_0 *)a1->f0x10_64;
    if ((uint8_t)sub_143003b70(v1) == 0) {
        if ((uint8_t)sub_143003be0(a1) == 0) {
            if ((uint8_t)sub_143004740(a1) == 0) {
                return 0;
            }
            a1->f0x200_16 = 256;
        } else {
            if ((uint8_t)sub_143003c10(a1) == 0) {
                return 0;
            }
            a1->f0x220_8 = a1->f0x220_8 | 4;
            a1->f0x200_8 = 1;
        }
        v2 = (uint32_t)a1->f0x202_8 + 3;
        a1->f0x210_32 = v2;
        v3 = v2;
    } else {
        local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_48, local_38);
        v4 = sub_140fdba70(*(uint32_u *)local_38, *(uint32_u *)&local_38[4]);
        local_4c = 0xff7fffff;
        v3 = sub_14134a000(local_38, &local_4c, 100.0f, 0);
        if ((uint8_t)v3 != 0) {
            v5 = as_f32(local_4c) - as_f32((uint32_t)v4);
            if (v5 > 0.0f && 1.0f > v5) {
                return 0;
            }
        }
        a1->f0x210_32 = 4;
    }
    return 1;
}

int8_t sub_143003b70(struct s_143003b70_0 *a1)
{
    uint32_t v1;
    struct s_143003b70_32 *v2;
    struct s_143003b70_33 *v3;
    uint64_t v4;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = a1->f0x9c_32;
    v2 = (struct s_143003b70_32 *)sub_144dd1230(v1);
    if (v2 != NULL) {
        if ((v2->f0x10_8 & 1) != 0) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
    }
    v3 = (struct s_143003b70_33 *)sub_144e63d10(v1);
    if ((v3->f0x234_8 & 0x40) != 0) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_38, local_28);
    v4 = sub_143005080(v1, ((struct s_1401a1ca0_37 *)(local_28)));
    return v4;
}

int32_t sub_143003be0(struct class_1463b60c0 *a1)
{
    struct s_143003be0_32 *v1;

    v1 = (struct s_143003be0_32 *)sub_143001740(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1400c3df0((__clobbered_rcx & 0xffffffffffffff00) | v1->f0x1b0_8);
}

int32_t sub_143003c10(struct class_1463b60c0 *a1)
{
    uint64_t rbx;
    uint64_t v1, v4, v11, v19, v20, v21, v22, v24, v32, v33, v34, v35, v37, v42, v44;
    uint128_t v2, v28, v29, v31, v38;
    uint32_t v3, v7, v9, v10, v36, v41;
    struct s_144ee9d60_1 *v5;
    bool v6, v40;
    void *v8, *v18, *v26, *v30;
    v256_t v12, v13, v14, v15, v16, v17;
    uint16_t v23;
    struct s_143003c10_38 *v25, *v27;
    struct s_1430021f0_1 *v39;
    struct s_143002230_0 *v43;
    uint128_t local_11b8;
    uint128_t local_11a8;
    uint128_t local_1198;
    uint8_t local_1188[32];
    uint128_t local_1168;
    uint128_t local_1158;
    uint8_t local_1148[16];
    uint8_t local_1138[16];
    uint128_t local_1128;
    uint8_t local_1118[40];
    uint8_t local_10f0[8];
    uint8_t local_10e8[2032];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    __chkstk();
    v1 = a1->f0x10_64;
    if (a1->f0x210_32 == 3) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (a1->f0x200_8 != 0) {
            return rbx;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (uint128_t)as_u32(*(float_u *)&g_149aa3894 * *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
    sub_143002100(a1, local_1138);
    sub_1430025c0(a1, &local_11b8, local_1138, v2);
    if ((uint8_t)sub_1430035e0(a1) == 0) {
        v3 = *(uint32_u *)(a1->f0x10_64 + 156);
        local_1158 = local_11b8;
        v4 = sub_143005120(v3, ((struct s_1400044d0_16 *)(&local_1158)));
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v4 == 0) {
            return rbx;
        }
        a1->f0x202_8 = 1;
        return rbx;
    }
    if ((uint8_t)sub_143005160(a1) != 0) {
        a1->f0x202_8 = 1;
        rbx = (rbx & 0xffffffffffffff00) | 1;
        return rbx;
    }
    rbx = (rbx & 0xffffffffffffff00) | 1;
    if ((a1->f0x232_8 & 0x10) != 0) {
        return rbx;
    }
    v5 = (struct s_144ee9d60_1 *)((struct class_1463b60c0 *)(a1))->vf155();
    v6 = v5 == NULL;
    if (!v6) {
        sub_144ee9d60(((struct s_144ee9d60_0 *)(local_8e8)), v5);
        if (*(uint64_u *)local_8e8 == 0) {
            sub_1451f5530(((struct s_1404610f0_1 *)(local_1118)));
        } else {
            sub_140acc3f0(((struct s_140acc3f0_0 *)(local_8e8)), ((struct s_1404610f0_1 *)(local_1118)), 0);
        }
        if (*(uint32_u *)&local_10e8[224] != 0 && *(uint32_u *)&local_10e8[228] != 0) {
            if ((uint8_t)sub_143005190(a1, ((struct s_140acc9a0_0 *)(local_1118))) == 0) {
                v7 = *(uint32_u *)&local_10e8[244];
                v8 = ((char *)((void *)a1)) + 496;
                local_1168 = *(uint128_t *)&local_10e8[16];
                sub_140aa8120(&local_1168, v7, local_1188);
                *(uint128_t *)v8 = *(uint128_t *)local_1188;
                return rbx;
            }
        }
        sub_1451f5440(((struct s_1404610f0_1 *)(local_1118)));
    }
    sub_143005240(a1, local_1148);
    sub_1430025c0(a1, &local_1198, local_1148, v2);
    v9 = *(uint128_u *)&g_149aa388c;
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_1118)));
    if (!(*(uint8_t *)(*(uint64_u *)local_1118 + 30) != 3)) {
        v10 = *(uint32_u *)&local_1118[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_1118;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v10 != 0) {
            v11 = (uint64_t)v10 << 2;
            if (v10 >= 257) {
                *(uint32_u *)&local_8e8[32] = v10;
            }
            memcpy(local_8c0, local_10f0, v11);
            *(uint32_u *)&local_8e8[36] = v10;
        }
        v12 = *(v256_u *)&local_10e8[1016];
        v13 = *(v256_u *)&local_10e8[1093];
        v14 = *(v256_u *)&local_10e8[1080];
        *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_10e8[1048];
        v15 = *(v256_u *)&local_10e8[1136];
        *(v256_u *)&local_8c0[1101] = v13;
        *(v256_u *)&local_8c0[1088] = v14;
        *(v256_u *)&local_8c0[1024] = v12;
        v16 = *(v256_u *)&local_10e8[1168];
        *(v256_u *)local_448 = v15;
        v17 = *(v256_u *)&local_10e8[1200];
        *(v256_u *)&local_448[32] = v16;
        *(v256_u *)&local_448[64] = v17;
    } else {
        memcpy(local_8e8, local_1118, 1280);
    }
    *(ptr_u *)local_1118 = local_10e8;
    *(uint128_u *)&local_1118[8] = 0;
    *(uint64_u *)&local_1118[24] = 0x20ffffffff;
    *(uint32_u *)&local_1118[32] = 0;
    *(uint8_t *)&local_1118[36] = 0;
    *(ptr_u *)local_8e8 = local_448;
    *(ptr_u *)&local_448[376] = local_1118;
    *(v256_u *)&local_10e8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_10e8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[40] = 0xffff;
    *(v256_u *)&local_10e8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[104] = 0xffff;
    *(v256_u *)&local_10e8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[168] = 0xffff;
    *(v256_u *)&local_10e8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[232] = 0xffff;
    *(v256_u *)&local_10e8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[296] = 0xffff;
    *(v256_u *)&local_10e8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[360] = 0xffff;
    *(v256_u *)&local_10e8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[424] = 0xffff;
    *(v256_u *)&local_10e8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[488] = 0xffff;
    *(v256_u *)&local_10e8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[552] = 0xffff;
    *(v256_u *)&local_10e8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[616] = 0xffff;
    *(v256_u *)&local_10e8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[680] = 0xffff;
    *(v256_u *)&local_10e8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[744] = 0xffff;
    *(v256_u *)&local_10e8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[808] = 0xffff;
    *(v256_u *)&local_10e8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[872] = 0xffff;
    *(v256_u *)&local_10e8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[936] = 0xffff;
    *(v256_u *)&local_10e8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[1000] = 0xffff;
    *(v256_u *)&local_10e8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[1064] = 0xffff;
    *(v256_u *)&local_10e8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[1128] = 0xffff;
    *(v256_u *)&local_10e8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[1192] = 0xffff;
    *(v256_u *)&local_10e8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[1256] = 0xffff;
    *(v256_u *)&local_10e8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[1320] = 0xffff;
    *(v256_u *)&local_10e8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[1384] = 0xffff;
    *(v256_u *)&local_10e8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[1448] = 0xffff;
    *(v256_u *)&local_10e8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[1512] = 0xffff;
    *(v256_u *)&local_10e8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[1576] = 0xffff;
    *(v256_u *)&local_10e8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[1640] = 0xffff;
    *(v256_u *)&local_10e8[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[1704] = 0xffff;
    *(v256_u *)&local_10e8[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[1768] = 0xffff;
    *(v256_u *)&local_10e8[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[1832] = 0xffff;
    *(v256_u *)&local_10e8[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[1896] = 0xffff;
    *(v256_u *)&local_10e8[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[1960] = 0xffff;
    *(v256_u *)&local_10e8[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10e8[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10e8[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_10e8[2024] = 0xffff;
    if (__builtin_expect(!!(*(uint32_u *)&local_1118[32] == 3), 0)) {
        ((void (*)(FD_ANYARGS))sub_144e71130)(*(uint32_u *)&local_1118[24], 255);
        *(uint16_u *)&local_1118[30] = 0;
        *(uint32_u *)&local_1118[32] = 0;
        v18 = *(ptr_u *)local_1118;
        if (v18 == NULL) goto L_b57;
        memset(v18, 0, (uint32_t)*(uint16_u *)&local_1118[28] << 6);
        if (*(uint16_u *)&local_1118[28] != 0) {
            v19 = 0;
            v20 = 42;
            do {
                v19 = v19 + 1;
                v21 = *(uint64_u *)local_1118 + v20;
                *(uint64_u *)(v21 - 10) = 0xffffffff00000000;
                *(uint8_t *)v21 = 0;
                *(uint16_u *)(v21 - 2) = 0xffff;
                v20 = v20 + 64;
            } while (v19 < *(uint16_u *)&local_1118[28]);
        }
    }
    v22 = *(uint64_u *)local_1118;
    if (__builtin_expect(!!(v22 == 0), 0)) {
    L_b57:
        sub_144ec6720();
        v23 = *(uint16_u *)&local_1118[28];
        v24 = (uint32_t)v23 << 6;
        v25 = (struct s_143003c10_38 *)sub_144f97130(v24);
        if (__builtin_expect(!!(v23 != 0 && v25 != NULL), 1)) {
            v26 = ((char *)((void *)v25)) + v24;
            v27 = v25;
            do {
                *(v256_u *)(((char *)((void *)v27)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v27 = v256(0, 0, 0, 0);
                v27->f0x20_64 = 0xffffffff00000000;
                v27->f0x28_16 = 0xffff;
                v27 = ((struct s_142f4b980_49 *)(((char *)((void *)v27)) + 64));
            } while (v27 != v26);
        }
        *(ptr_u *)local_1118 = v25;
        sub_144ec6670();
        *(uint8_t *)&local_1118[36] = 1;
        v22 = *(uint64_u *)local_1118;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v22)), *(uint16_u *)&local_1118[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = local_1118;
    v29 = local_11b8;
    v28 = local_1198;
    v30 = (void *)sub_144febb80(local_8e8);
    v31 = v9;
    *(uint128_t *)local_1188 = v29;
    local_1128 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    *(uint128_t *)&local_1188[16] = v28;
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v30, local_1188, &local_1128, 0);
    *(uint64_u *)&local_8c0[1104] = 0x800000;
    *(uint64_u *)&local_8c0[1096] = 0x6002184;
    *(uint64_u *)local_1188 = v1;
    if (v6) {
        v32 = 1;
    } else {
        *(ptr_u *)&local_1188[8] = v5;
        v32 = 2;
    }
    sub_1451ae770(((struct s_140095710_0 *)(local_8e8)), local_1188, v32, 0);
    if (__builtin_expect(!!((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0) == 0 || *(uint16_u *)&local_1118[28] == 0), 0)) {
        rbx = 0;
    } else {
        v33 = 0;
        v34 = 0;
        do {
            v35 = *(uint64_u *)local_1118 + v33;
            v36 = *(uint32_u *)(v35 + 32);
            v37 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v36 << 4);
            if (*(uint16_u *)(v37 + 8) != (uint16_t)(v36 >> 16)) goto continue_b43;
            if (*(uint64_u *)v37 == 0) goto continue_b43;
            v38 = *(uint128_t *)(v35 + 16);
            v39 = (struct s_1430021f0_1 *)sub_14540d1f0(v36);
            v40 = v39 == NULL;
            if (!v40) {
                if ((uint8_t)sub_1430021f0(a1, v39) != 0) goto continue_b43;
            }
            v41 = *(uint32_u *)(*(uint64_u *)local_1118 + v33 + 32);
            v42 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v41 << 4);
            if (*(uint16_u *)(v42 + 8) != (uint16_t)(v41 >> 16)) {
                v43 = NULL;
            } else {
                v43 = ((struct s_14002cd70_0 *)(*(ptr_u *)v42));
            }
            if ((uint8_t)sub_143002230(v43) != 0) goto continue_b43;
            if (!v40) {
                local_11a8 = *(uint128_t *)(*(uint64_u *)local_1118 + v33);
                if ((uint8_t)sub_1430022e0(((struct s_1430022e0_0 *)(v39)), &local_11a8, v2) != 0) goto continue_b43;
            }
            *(uint128_t *)(((char *)((void *)a1)) + 496) = v38;
            a1->f0x201_8 = 1;
            rbx = ((uint64_t)v39 & 0xffffffffffffff00) | 1;
            goto L_b45;
        continue_b43:
            v34 = v34 + 1;
            v33 = v33 + 64;
        } while (v34 < *(uint16_u *)&local_1118[28]);
        rbx = 0;
    }
L_b45:
    sub_144e510e0(((struct class_1463708a0 *)(local_1118)));
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v44 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v44 && v44 != 0), 1)) {
        sub_144d9c130(v44);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return rbx;
}

int8_t sub_143004740(struct class_1463b60c0 *a1)
{
    struct s_143004740_32 *v1;
    uint32_t v2, v8, v19, v46, v75, v82;
    struct s_143004740_33 *v3;
    int16_t v4, v25, v26, v60;
    void *v5, *v9, *v63, *v73;
    struct s_143004740_34 *v6, *v15, *v42, *v55, *v62, *v64;
    uint64_t v7, v13, v14, v16, v17, v18, v20, v34, v43, v44, v45, v47, v56, v57, v58, v59, v61, v74,
        v86;
    struct s_143004740_35 *v10;
    uint128_t v11, v12, v21, v24, v27, v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41,
        v54, v65, v66, v67, v68, v69, v70, v71, v72;
    struct s_143004740_37 *v22;
    struct s_143004740_39 *v23;
    v256_t v48, v49, v50, v51, v52, v53;
    struct s_143004740_42 *v76;
    uint8_t v77;
    struct s_143004740_43 *v78;
    float v79, v80, v81, v83, v84;
    struct s_143004740_44 *v85;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint8_t local_df8[16];
    uint8_t local_de8[12];
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[1224];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    if (a1->f0x210_32 == 3) {
        if (a1->f0x200_8 != 1) {
            return 1;
        }
    }
    v1 = (struct s_143004740_32 *)a1->f0x10_64;
    v2 = a1->f0x2d8_32;
    if (v2 != 3) {
        if (v2 == 4) {
            v3 = (struct s_143004740_33 *)v1->f0x38_64;
            if (v3 != NULL && v3->f0x156_8 == 1) {
                v4 = a1->f0x2d4_16;
                if (v4 != 0) {
                    v5 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                    v6 = (struct s_143004740_34 *)a1->f0x2b8_64;
                    v7 = v4;
                    do {
                        v8 = v6->f0x20_32;
                        v9 = ((char *)(v5)) + ((uint32_t)(uint16_t)v8 << 4);
                        if (*(uint16_u *)(((char *)(v9)) + 8) != (uint16_t)(v8 >> 16)) goto continue_b12;
                        v10 = ((struct s_143004740_35 *)(*(ptr_u *)v9));
                        if (v10 == NULL || (v10->f0x19_8 & 0x10) != 0) goto continue_b12;
                        v11 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), *(uint128_u *)(((char *)((void *)v6)) + 48)), 0, 0, 1, 2, 7);
                        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) >= 0.707f) {
                            v13 = v1->f0x9c_32;
                            local_dd8 = *(uint128_t *)v6;
                            v14 = (uint64_t)&local_dd8;
                            goto L_b58;
                        }
                    continue_b12:
                        v6 = ((struct s_143004740_34 *)(((char *)((void *)v6)) + 64));
                        v7 = v7 - 1;
                    } while (v7 != 0);
                }
                sub_144e71130(a1->f0x2d0_32);
                a1->f0x2d6_16 = 0;
                a1->f0x2d8_32 = 0;
                v15 = (struct s_143004740_34 *)a1->f0x2b8_64;
                if (v15 == NULL) goto L_b42;
                memset(v15, 0, (uint32_t)a1->f0x2d4_16 << 6);
                if (a1->f0x2d4_16 == 0) goto L_b42;
                v16 = 0;
                v17 = 42;
                do {
                    v16 = v16 + 1;
                    v18 = a1->f0x2b8_64 + v17;
                    *(uint64_u *)(v18 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v18 = 0;
                    *(uint16_u *)(v18 - 2) = 0xffff;
                    v17 = v17 + 64;
                } while (v16 < a1->f0x2d4_16);
                goto L_b42;
            }
        }
        sub_1451986d0(((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)(sub_1450f21c0(v1->f0x9c_32))) + 40))), ((struct s_1402c5990_0 *)(local_8d8)));
        v19 = *(uint32_u *)local_8d8;
        v20 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v19 << 4);
        if (*(uint16_u *)(v20 + 8) != (uint16_t)(v19 >> 16)) {
            v21 = 0;
        } else {
            v22 = ((struct s_143004740_37 *)(*(ptr_u *)v20));
            if (__builtin_expect(!!(v22 == NULL), 0)) {
                v21 = 0;
            } else {
                v23 = ((struct s_143004740_39 *)(*(ptr_u *)(v22->f0x8_64 + 32)));
                if (__builtin_expect(!!(v23 == NULL), 0)) {
                    v24 = 0;
                } else if (v23->f0x10_8 != 6) {
                    v24 = 0;
                } else {
                    v25 = *(uint16_u *)&local_8d8[4];
                    if (v25 == 0xfffe) {
                        v24 = 0;
                    } else {
                        v26 = (uint16_t)sub_1403dc2f0(v22, v25);
                        if (v26 == 0xffff || v26 >= v23->f0x9a_16) {
                            v24 = 0;
                        } else {
                            v24 = *(uint128_t *)(v23->f0x78_64 + ((uint32_t)v26 << 6) + 48);
                        }
                    }
                }
                v27 = *(uint128_t *)(((char *)((void *)v22)) + 128);
                v28 = (uint32_t)v24;
                v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v30 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v27);
                v31 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v32 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31);
                v33 = v_fround_rtz32x4(v_fmul32x4(v30, v32));
                v34 = v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
                v35 = ((uint128_t)v34 << 64) | v34;
                v36 = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), v35, 0, 1, 2, 4);
                v37 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v22)) + 112), 4, 5, 6, 3), v_shuffle32x4(v24, v24, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v22)) + 96), 4, 5, 6, 3), v_shuffle32x4(v24, v24, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v22)) + 80), v36)));
                v38 = v_shuffle32x4(v37, v35, 0, 1, 2, 4);
                v39 = v_fround_rtz32x4(v_fmul32x4(v38, v32));
                v40 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v39));
                v21 = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), v38), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v36), 0, 1, 2, 7);
            }
        }
        v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        sub_144e71130(a1->f0x2d0_32);
        a1->f0x2d6_16 = 0;
        a1->f0x2d8_32 = 0;
        v42 = (struct s_143004740_34 *)a1->f0x2b8_64;
        if (v42 != NULL) {
            memset(v42, 0, (uint32_t)a1->f0x2d4_16 << 6);
            if (a1->f0x2d4_16 != 0) {
                v43 = 0;
                v44 = 42;
                do {
                    v43 = v43 + 1;
                    v45 = a1->f0x2b8_64 + v44;
                    *(uint64_u *)(v45 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v45 = 0;
                    *(uint16_u *)(v45 - 2) = 0xffff;
                    v44 = v44 + 64;
                } while (v43 < a1->f0x2d4_16);
            }
        }
        *(uint32_u *)&local_438[368] = 0;
        *(uint128_u *)&local_438[376] = 0;
        *(ptr_u *)&local_438[392] = local_2a8;
        *(uint32_u *)&local_438[384] = 6;
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_2a8[568] = 0;
        sub_1451ae520(((struct s_14010a590_0 *)(local_dc8)));
        if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
            memcpy(local_8d8, local_dc8, 1264);
        } else {
            v46 = *(uint32_u *)&local_dc8[36];
            *(v256_u *)local_8d8 = *(v256_u *)local_dc8;
            *(uint64_u *)&local_8d8[32] = 256;
            if (v46 != 0) {
                v47 = (uint64_t)v46 << 2;
                if (v46 >= 257) {
                    *(uint32_u *)&local_8d8[32] = v46;
                }
                memcpy(local_8b0, local_da0, v47);
                *(uint32_u *)&local_8d8[36] = v46;
            }
            v48 = *(v256_u *)&local_da0[1024];
            v49 = *(v256_u *)&local_da0[1101];
            v50 = *(v256_u *)&local_da0[1088];
            *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_da0[1056];
            v51 = *(v256_u *)&local_da0[1144];
            *(v256_u *)&local_8b0[1101] = v49;
            *(v256_u *)&local_8b0[1088] = v50;
            *(v256_u *)&local_8b0[1024] = v48;
            v52 = *(v256_u *)&local_da0[1176];
            *(v256_u *)local_438 = v51;
            v53 = *(v256_u *)&local_da0[1192];
            *(v256_u *)&local_438[32] = v52;
            *(v256_u *)&local_438[48] = v53;
        }
        v54 = v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v21);
        *(ptr_u *)local_8d8 = local_438;
        *(ptr_u *)&local_438[376] = ((char *)((void *)a1)) + 696;
        if (__builtin_expect(!!(a1->f0x2d8_32 == 3), 0)) {
            sub_144e71130(a1->f0x2d0_32);
            a1->f0x2d6_16 = 0;
            a1->f0x2d8_32 = 0;
            v55 = (struct s_143004740_34 *)a1->f0x2b8_64;
            if (v55 == NULL) goto L_b67;
            memset(v55, 0, (uint32_t)a1->f0x2d4_16 << 6);
            if (a1->f0x2d4_16 != 0) {
                v56 = 0;
                v57 = 42;
                do {
                    v56 = v56 + 1;
                    v58 = a1->f0x2b8_64 + v57;
                    *(uint64_u *)(v58 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v58 = 0;
                    *(uint16_u *)(v58 - 2) = 0xffff;
                    v57 = v57 + 64;
                } while (v56 < a1->f0x2d4_16);
            }
        }
        v59 = a1->f0x2b8_64;
        if (__builtin_expect(!!(v59 == 0), 0)) {
        L_b67:
            sub_144ec6720();
            v60 = a1->f0x2d4_16;
            v61 = (uint32_t)v60 << 6;
            v62 = (struct s_143004740_34 *)sub_144f97130(v61);
            if (__builtin_expect(!!(v60 != 0 && v62 != NULL), 1)) {
                v63 = ((char *)((void *)v62)) + v61;
                v64 = v62;
                do {
                    *(v256_u *)(((char *)((void *)v64)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v64 = v256(0, 0, 0, 0);
                    v64->f0x20_64 = 0xffffffff00000000;
                    v64->f0x28_16 = 0xffff;
                    v64 = ((struct s_143004740_34 *)(((char *)((void *)v64)) + 64));
                } while (v64 != v63);
            }
            a1->f0x2b8_64 = (uint64_t)v62;
            sub_144ec6670();
            a1->f0x2dc_8 = 1;
            v59 = a1->f0x2b8_64;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v59)), a1->f0x2d4_16, 0);
        *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = ((char *)((void *)a1)) + 696;
        sub_144e40a00(((struct class_14653e240 *)(sub_144e63d10(v1->f0x9c_32))), local_dc8);
        v65 = *(uint128_t *)local_dc8;
        v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
        v67 = (uint128_t)as_u32(*(float_u *)&local_dc8[8] * 0.45f);
        v68 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = rsqrtps(v69);
        v71 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v69), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v65), 0x3f800000);
        *(uint128_t *)local_dc8 = v71;
        v72 = v_fmuladd32x4(v71, v_shuffle32x4(v67, v67, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v54);
        v73 = (void *)sub_144febb80(local_8d8);
        local_e18 = v72;
        local_e08 = v54;
        sub_1451ae4b0(v73, &local_e08, &local_e18);
        *(uint64_u *)&local_8b0[1096] = 4;
        sub_140acd4e0(((struct s_140acd4e0_0 *)(local_8d8)), ((struct s_14002cd70_0 *)(v1->f0x38_64)));
        sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 1);
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_438[388] = 0;
        v74 = *(uint64_u *)&local_438[392];
        if (__builtin_expect(!!((uint64_t)local_2a8 != v74 && v74 != 0), 1)) {
            sub_144d9c130(v74);
        }
        *(uint32_u *)&local_438[384] = 6;
        *(uint64_u *)&local_438[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    }
L_b42:
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_8d8)), v1);
    if (*(uint64_u *)local_8d8 == 0) {
        sub_1451f5530(((struct s_1404610f0_1 *)(local_dc8)));
    } else {
        sub_140acc3f0(((struct s_140acc3f0_0 *)(local_8d8)), ((struct s_1404610f0_1 *)(local_dc8)), 0);
    }
    v75 = *(uint32_u *)&local_da0[236];
    if (((v75 != 0) & (*(uint32_u *)&local_da0[232] != 0)) != 1) {
        return 0;
    }
    v76 = (struct s_143004740_42 *)sub_1451f53e0(v75);
    if (__builtin_expect(!!(v76 != NULL), 1)) {
        v77 = v76->f0x30_8;
        if (v77 == 4) {
            if ((uint8_t)sub_143002560(((struct s_1400016d0_33 *)(a1->f0x10_64)), v76) != 0) {
                return 0;
            }
        } else if (v77 == 3) {
            v78 = (struct s_143004740_43 *)sub_144eda820(v76->f0x9c_32);
            if (v78 != NULL && (v78->f0x15_8 & 0x40) != 0) {
                return 0;
            }
        }
    }
    v79 = *(float_u *)&g_149aa387c;
    v80 = a1->f0xd8_f32;
    v81 = *(float_u *)&g_149aa3880;
    v82 = *(uint32_u *)&local_da0[252];
    v83 = as_f32((uint32_t)~(int32_t)-(int32_t)(v80 < 0.0f) & as_u32(f32_min_x86(v79, v80))) * (*(float_u *)&g_149aa3884 - v81) / v79;
    local_e28 = *(uint128_t *)&local_da0[24];
    v84 = v83 + v81;
    sub_140aa8120(&local_e28, v82, local_de8);
    if (v84 > *(float_u *)&local_de8[8]) {
        return 0;
    }
    v85 = (struct s_143004740_44 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v85->f0x140c_f32 > *(float_u *)&g_149aa3888) {
        return 0;
    }
    sub_140f6b510(((struct s_140acc9a0_0 *)(local_dc8)), local_df8);
    v13 = *(uint32_u *)(a1->f0x10_64 + 156);
    v14 = (uint64_t)local_df8;
L_b58:
    v86 = sub_143005080(v13, ((struct s_1401a1ca0_37 *)(v14)));
    a1->f0x202_8 = v86;
    return 1;
}

int8_t sub_143005080(uint32_t a1, struct s_143005080_1 *a2)
{
    struct s_143005080_32 *v1;
    uint128_t v2, v3;
    float v4;
    uint64_t v5;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = (struct s_143005080_32 *)sub_144dd1230(a1);
    if (v1 != NULL) {
        if (__builtin_expect(!!(v1->f0x14_32 == 0), 1)) {
            return 0;
        }
        if (!(v1->f0x18_f32 > -100000000.0f)) {
            return 0;
        }
    }
    v2 = sub_140fdba70(a2->f0x0_32, a2->f0x4_32);
    v3 = *(uint128_t *)a2;
    v4 = f32_max_x86(a2->f0x8_f32, as_f32((uint32_t)v2));
    local_28 = v_shuffle32x4(v_shuffle32x4(v3, (uint128_t)as_u32(v4), 0, 1, 4, 3), v3, 0, 1, 2, 4);
    v5 = sub_1407b96d0(&local_28, &local_2c, 6.0f, 0, 1);
    return (as_f32(local_2c) >= v4) & (uint8_t)v5;
}

int8_t sub_143005120(uint32_t a1, struct s_143005120_1 *a2)
{
    uint128_t v1;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    local_18 = v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)as_u32(a2->f0x8_f32 + -50.0f), 0, 1, 4, 3), v1, 0, 1, 2, 4);
    return sub_143005080(a1, ((struct s_1401a1ca0_37 *)(&local_18)));
}

int8_t sub_143005160(struct class_1463b60c0 *a1)
{
    struct s_143005160_32 *v1;
    struct s_143005160_33 *v2;

    v1 = (struct s_143005160_32 *)((struct class_1463b60c0 *)(a1))->vf155();
    if (v1 != NULL) {
        v2 = (struct s_143005160_33 *)sub_144dd1230(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((v2->f0x10_8 & 1) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_143005190(struct class_1463b60c0 *a1, struct s_143005190_1 *a2)
{
    uint32_t v1, v6, v7;
    struct s_143005190_32 *v2;
    struct s_143005190_33 *v3;
    uint8_t v4, v5;
    struct s_143005190_34 *v8;
    uint64_t v9;

    v1 = a2->f0x114_32;
    v2 = (struct s_143005190_32 *)sub_1451f53e0(v1);
    if (v2 == NULL) {
        v3 = (struct s_143005190_33 *)sub_14507deb0(v1);
        v4 = v3->f0x155_8;
        v5 = (v4 == 15) | ((v4 & 0xfe) == 6);
    } else {
        v5 = v2->f0x30_8;
    }
    v6 = (uint32_t)v5 - 1;
    if (v6 > 3) {
        return 0;
    }
    v7 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    switch ((uint64_t)v6) {
    case 3:
        v8 = (struct s_143005190_34 *)v2->f0x20_64;
        if (v8 == NULL || v8->f0xa0_8 != 2) {
            v9 = sub_1430052f0(a1, a2);
            break;
        }
    case 0:
        v9 = sub_143005520(a1, a2);
        break;
    case 1:
        v9 = sub_1430024a0(a1, v2);
        break;
    case 2:
        return v7;
    default:
        __unreachable();
    }
    if ((uint8_t)v9 != 0) {
        return v7;
    }
    return 0;
}

void sub_143005240(struct class_1463b60c0 *a1, void *a2)
{
    struct s_143005240_32 *v1;
    uint128_t v2, v3;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[28];
    uint128_t local_38;

    v1 = (struct s_143005240_32 *)a1->f0x10_64;
    if ((uint8_t)sub_140aaa700(*(uint64_u *)(((char *)(sub_144fa1050(v1->f0x9c_32))) + 8), 0x34c53e77, a2) == 0) {
        local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_78, &local_38);
        class_1462e6510__vf70((struct class_1462e6510 *)v1, local_58);
        v2 = *(uint32_u *)&local_58[24];
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_t *)(((char *)((void *)v1)) + 96), local_38);
    }
    v3 = *(uint32_u *)&g_14abbef4c;
    local_68 = *(uint128_t *)a2;
    sub_1430025c0(a1, local_58, &local_68, v3);
    *(uint128_t *)a2 = *(uint128_t *)local_58;
    return;
}

int8_t sub_1430052f0(struct class_1463b60c0 *a1, struct s_1430052f0_1 *a2)
{
    uint32_t v1, v5;
    struct s_1430052f0_32 *v2;
    float v3, v7, v8, v9;
    uint64_t v4, v6, v15;
    uint128_t v10, v17;
    struct s_1430052f0_33 *v11;
    struct s_1430052f0_35 *v12;
    uint16_t v13, v14;
    struct s_1430052f0_36 *v16;
    uint8_t local_90[8];
    uint8_t local_88[12];

    v1 = a2->f0x114_32;
    v2 = (struct s_1430052f0_32 *)sub_1451f53e0(v1);
    v3 = a2->f0x11c_f32;
    v4 = sub_143002230(((struct s_14002cd70_0 *)(sub_14507deb0(v1))));
    if (__builtin_expect(!!(20000.0f > v3 && (uint8_t)v4 != 0), 1)) {
        return 1;
    }
    sub_145a40de0(a2, local_88);
    sub_144e3ba40(a2->f0x100_64, local_90);
    v5 = *(uint32_u *)local_90;
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16)) {
        v7 = 1.0f;
        v8 = 0.0f;
        v9 = 0.0f;
        v10 = u128(0x3f800000, 0x0);
    } else {
        v11 = ((struct s_1430052f0_33 *)(*(ptr_u *)v6));
        if (v11 == NULL) {
            v7 = 1.0f;
            v8 = 0.0f;
            v9 = 0.0f;
            v10 = u128(0x3f800000, 0x0);
        } else {
            v12 = ((struct s_1430052f0_35 *)(*(ptr_u *)(v11->f0x8_64 + 32)));
            if (v12 == NULL) {
                v7 = 1.0f;
                v8 = 0.0f;
                v9 = 0.0f;
                v10 = u128(0x3f800000, 0x0);
            } else if (v12->f0x10_8 != 6) {
                v7 = 1.0f;
                v8 = 0.0f;
                v9 = 0.0f;
                v10 = u128(0x3f800000, 0x0);
            } else {
                v13 = *(uint16_u *)&local_90[4];
                if (v13 == 0xfffe) {
                    v7 = 1.0f;
                    v8 = 0.0f;
                    v9 = 0.0f;
                    v10 = u128(0x3f800000, 0x0);
                } else {
                    v14 = (uint16_t)sub_1403dc2f0(v11, v13);
                    if (v14 == 0xffff) {
                        v7 = 1.0f;
                        v8 = 0.0f;
                        v9 = 0.0f;
                        v10 = u128(0x3f800000, 0x0);
                    } else if (v14 >= v12->f0x9a_16) {
                        v7 = 1.0f;
                        v8 = 0.0f;
                        v9 = 0.0f;
                        v10 = u128(0x3f800000, 0x0);
                    } else {
                        v15 = v12->f0x78_64 + ((uint32_t)v14 << 6);
                        v7 = as_f32((uint32_t)*(uint128_t *)v15);
                        v8 = as_f32((uint32_t)*(uint128_t *)(v15 + 48));
                        v9 = as_f32((uint32_t)*(uint128_t *)(v15 + 16));
                        v10 = *(uint128_t *)(v15 + 32);
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1430057a0(a1, insert128(v10, as_u32(f32_fma(as_f32((uint32_t)v10), *(float_u *)&local_88[8], f32_fma(v9, *(float_u *)&local_88[4], f32_fma(v7, *(float_u *)local_88, v8)))), 0, 32), v3) != 0) {
        return 1;
    }
    v16 = (struct s_1430052f0_36 *)v2->f0x38_64;
    if (v16 != NULL) {
        if (v16->f0x156_8 == 1) {
            if ((uint8_t)sub_144ff6600(v2->f0x9c_32) == 0) {
                sub_144e43930(v16, ((struct s_14016a100_0 *)(local_90)));
                VCALL(v16, 7)(v16, *(uint64_u *)local_90, 1, 0, 0,   &v17);
                if (5.0f >= as_f32((uint32_t)v17)) {
                    return 1;
                }
            }
        }
    }
    return sub_143002560(((struct s_1400016d0_33 *)(a1->f0x10_64)), v2);
}

uint64_t sub_143005520(struct class_1463b60c0 *a1, struct s_143005520_1 *a2)
{
    uint64_t v1, v18, v27;
    uint128_t v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v22;
    uint32_t v8, v17;
    float v19, v20, v21;
    struct s_143005520_33 *v23;
    struct s_143005520_35 *v24;
    uint16_t v25, v26;
    uint8_t local_b8[12];
    uint8_t local_a0[6];
    uint128_t local_98;
    uint128_t local_88;

    v1 = ((uint64_t)(((struct class_1463b60c0 *)(a1))->vf155()));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = *(uint128_t *)(v1 + 96);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    if (*(float_u *)&g_149aa3890 > as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2))) {
        return 0;
    }
    v8 = a2->f0x124_32;
    local_98 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    sub_140aa8120(&local_98, v8, &local_88);
    v9 = local_88;
    v10 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)(v1 + 64)), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)(v1 + 80)), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmul32x4(v2, v9), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v11, 0, 2, 4, 6), v_shuffle32x4(v12, v11, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v10, v11, 0, 2, 4, 6), v_shuffle32x4(v10, v11, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v13, 0, 2, 4, 6), v_shuffle32x4(v14, v13, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (__builtin_expect(!!(((uint8_t)(v_fcmp_olt32x4(v_shuffle32x4(v15, v15, 1, 1, 7, 7), v15) & v_fcmp_olt32x4(v_shuffle32x4(v15, v15, 2, 3, 4, 5), v15)) & 1) != 0), 1)) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v16 = a2->f0x11c_32;
    sub_145a40de0(a2, local_b8);
    sub_144e3ba40(a2->f0x100_64, local_a0);
    v17 = *(uint32_u *)local_a0;
    v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v17 << 4);
    if (*(uint16_u *)(v18 + 8) != (uint16_t)(v17 >> 16)) {
        v19 = 1.0f;
        v20 = 0.0f;
        v21 = 0.0f;
        v22 = u128(0x3f800000, 0x0);
        return sub_1430057a0(a1, insert128(v22, as_u32(f32_fma(as_f32((uint32_t)v22), *(float_u *)&local_b8[8], f32_fma(v21, *(float_u *)&local_b8[4], f32_fma(v19, *(float_u *)local_b8, v20)))), 0, 32), v16);
    }
    v23 = ((struct s_143005520_33 *)(*(ptr_u *)v18));
    if (v23 == NULL) {
        v19 = 1.0f;
        v20 = 0.0f;
        v21 = 0.0f;
        v22 = u128(0x3f800000, 0x0);
        return sub_1430057a0(a1, insert128(v22, as_u32(f32_fma(as_f32((uint32_t)v22), *(float_u *)&local_b8[8], f32_fma(v21, *(float_u *)&local_b8[4], f32_fma(v19, *(float_u *)local_b8, v20)))), 0, 32), v16);
    }
    v24 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v23->f0x8_64 + 32)));
    if (v24 == NULL) {
        v19 = 1.0f;
        v20 = 0.0f;
        v21 = 0.0f;
        v22 = u128(0x3f800000, 0x0);
        return sub_1430057a0(a1, insert128(v22, as_u32(f32_fma(as_f32((uint32_t)v22), *(float_u *)&local_b8[8], f32_fma(v21, *(float_u *)&local_b8[4], f32_fma(v19, *(float_u *)local_b8, v20)))), 0, 32), v16);
    }
    if (__builtin_expect(!!(v24->f0x10_8 != 6), 1)) {
        v19 = 1.0f;
        v20 = 0.0f;
        v21 = 0.0f;
        v22 = u128(0x3f800000, 0x0);
        return sub_1430057a0(a1, insert128(v22, as_u32(f32_fma(as_f32((uint32_t)v22), *(float_u *)&local_b8[8], f32_fma(v21, *(float_u *)&local_b8[4], f32_fma(v19, *(float_u *)local_b8, v20)))), 0, 32), v16);
    }
    v25 = *(uint16_u *)&local_a0[4];
    if (v25 == 0xfffe) {
        v19 = 1.0f;
        v20 = 0.0f;
        v21 = 0.0f;
        v22 = u128(0x3f800000, 0x0);
        return sub_1430057a0(a1, insert128(v22, as_u32(f32_fma(as_f32((uint32_t)v22), *(float_u *)&local_b8[8], f32_fma(v21, *(float_u *)&local_b8[4], f32_fma(v19, *(float_u *)local_b8, v20)))), 0, 32), v16);
    }
    v26 = (uint16_t)sub_1403dc2f0(v23, v25);
    if (v26 == 0xffff) {
        v19 = 1.0f;
        v20 = 0.0f;
        v21 = 0.0f;
        v22 = u128(0x3f800000, 0x0);
    } else if (v26 >= v24->f0x9a_16) {
        v19 = 1.0f;
        v20 = 0.0f;
        v21 = 0.0f;
        v22 = u128(0x3f800000, 0x0);
    } else {
        v27 = v24->f0x78_64 + ((uint32_t)v26 << 6);
        v19 = as_f32((uint32_t)*(uint128_t *)v27);
        v20 = as_f32((uint32_t)*(uint128_t *)(v27 + 48));
        v21 = as_f32((uint32_t)*(uint128_t *)(v27 + 16));
        v22 = *(uint128_t *)(v27 + 32);
    }
    return sub_1430057a0(a1, insert128(v22, as_u32(f32_fma(as_f32((uint32_t)v22), *(float_u *)&local_b8[8], f32_fma(v21, *(float_u *)&local_b8[4], f32_fma(v19, *(float_u *)local_b8, v20)))), 0, 32), v16);
}

uint64_t sub_1430057a0(struct class_1463b60c0 *a1, uint128_t a2, uint128_t a3)
{
    struct s_1430057a0_32 *v1;
    uint64_t v2;
    uint128_t v3;
    uint32_t v4;

    v1 = (struct s_1430057a0_32 *)((struct class_1463b60c0 *)(a1))->vf155();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v4 = v_fcmp_olt32x4(a3, 0x471c4000) & v_fcmp_olt32x4(insert128(v3, as_u32(as_f32((uint32_t)v3) - *(float_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x38_64 + 8) + 32) + 32)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x3fc00000);
        v2 = v4;
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_143005820(struct class_1463b60c0 *a1)
{
    struct s_143005820_33 *v1;
    struct s_144e40a00_0 *v2;
    struct class_1462f7170 *v3;
    uint128_t v4, v9, v12, v38, v39, v41, v47, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v70, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84;
    float v5, v6, v7, v8, v11, v23, v24, v25, v36, v37;
    uint32_t v10, v13, v15, v45, v50, v67, v68, v71;
    struct s_143005820_36 *v14;
    uint64_t v16, v27, v28, v29, v30, v32, v42, v43, v44, v46, v51, v86;
    v256_t v17, v18, v19, v20, v21, v22;
    void *v26, *v34, *v66, *v85;
    uint16_t v31;
    struct s_143005820_39 *v33, *v35;
    struct s_143005820_38 *v40;
    struct s_1430021f0_1 *v48;
    bool v49;
    struct s_143002230_0 *v52;
    struct s_1430021f0_1 *v69;
    uint32_t local_186c;
    uint128_t local_1868;
    uint128_t local_1858;
    uint128_t local_1848;
    uint128_t local_1838;
    uint128_t local_1828;
    uint128_t local_1818;
    uint8_t local_1808[12];
    uint8_t local_17f8[16];
    uint128_t local_17e8;
    uint8_t local_17d8[296];
    uint8_t local_16a8[40];
    uint8_t local_1680[8];
    uint8_t local_1678[2032];
    uint8_t local_e78[40];
    uint8_t local_e50[1133];
    uint8_t local_9d8[400];
    uint8_t local_848[572];
    uint8_t local_608[32];

    __chkstk();
    v1 = (struct s_143005820_33 *)((struct class_1463b60c0 *)(a1))->vf155();
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144e40a00_0 *)sub_144dd11e0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct class_1462f7170 *)a1->f0x10_64;
    v4 = sub_143007370(a1->f0x320_32, a1->f0x324_32);
    v5 = *(float_u *)&g_149aa3844;
    v6 = *(float_u *)&g_149aa384c;
    v7 = *(float_u *)&g_149aa3848;
    v8 = *(float_u *)&g_149aa3850;
    sub_144e40a00(v2, local_e78);
    v9 = *(uint32_u *)&local_e78[8];
    v10 = *(uint32_u *)&g_149aa385c;
    sub_143002100(a1, &local_1868);
    v11 = *(float_u *)&g_149aa3868;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = (uint128_t)as_u32(v11 * *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
    local_17e8 = local_1868;
    sub_1430025c0(a1, &local_1848, &local_17e8, v12);
    v13 = *(uint128_u *)&g_149aa3860;
    *(uint32_u *)&local_9d8[368] = 0;
    *(uint128_u *)&local_9d8[376] = 0;
    *(ptr_u *)&local_9d8[392] = local_848;
    *(uint32_u *)&local_9d8[384] = 6;
    *(uint64_u *)&local_848[48] = 128;
    *(uint32_u *)&local_848[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_16a8)));
    v14 = ((struct s_14000bb80_34 *)(*(ptr_u *)local_16a8));
    local_186c = v10;
    if (v14->f0x1e_8 != 3) {
        memcpy(local_e78, local_16a8, 1296);
    } else {
        v15 = *(uint32_u *)&local_16a8[36];
        *(v256_u *)local_e78 = *(v256_u *)local_16a8;
        *(uint64_u *)&local_e78[32] = 256;
        if (v15 != 0) {
            v16 = (uint64_t)v15 << 2;
            if (v15 >= 257) {
                *(uint32_u *)&local_e78[32] = v15;
            }
            memcpy(local_e50, local_1680, v16);
            *(uint32_u *)&local_e78[36] = v15;
        }
        v17 = *(v256_u *)&local_1678[1048];
        v18 = *(v256_u *)&local_1678[1080];
        v19 = *(v256_u *)&local_1678[1016];
        *(v256_u *)&local_e50[1101] = *(v256_u *)&local_1678[1093];
        *(v256_u *)&local_e50[1088] = v18;
        *(v256_u *)&local_e50[1056] = v17;
        v20 = *(v256_u *)&local_1678[1136];
        v21 = *(v256_u *)&local_1678[1168];
        *(v256_u *)&local_e50[1024] = v19;
        *(v256_u *)local_9d8 = v20;
        *(v256_u *)&local_9d8[32] = v21;
        v22 = *(v256_u *)&local_1678[1216];
        *(v256_u *)&local_9d8[64] = *(v256_u *)&local_1678[1200];
        *(v256_u *)&local_9d8[80] = v22;
    }
    v23 = v6 - v5;
    v24 = v8 - v7;
    v25 = as_f32((uint32_t)(v9 ^ u128(0x8000000080000000, 0x8000000080000000)));
    *(ptr_u *)local_16a8 = local_1678;
    *(uint128_u *)&local_16a8[8] = 0;
    *(uint64_u *)&local_16a8[24] = 0x20ffffffff;
    *(uint32_u *)&local_16a8[32] = 0;
    *(uint8_t *)&local_16a8[36] = 0;
    *(ptr_u *)local_e78 = local_9d8;
    *(ptr_u *)&local_9d8[376] = local_16a8;
    *(v256_u *)&local_1678[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1678 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[32] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[40] = 0xffff;
    *(v256_u *)&local_1678[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[96] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[104] = 0xffff;
    *(v256_u *)&local_1678[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[160] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[168] = 0xffff;
    *(v256_u *)&local_1678[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[224] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[232] = 0xffff;
    *(v256_u *)&local_1678[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[288] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[296] = 0xffff;
    *(v256_u *)&local_1678[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[352] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[360] = 0xffff;
    *(v256_u *)&local_1678[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[416] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[424] = 0xffff;
    *(v256_u *)&local_1678[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[480] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[488] = 0xffff;
    *(v256_u *)&local_1678[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[544] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[552] = 0xffff;
    *(v256_u *)&local_1678[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[608] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[616] = 0xffff;
    *(v256_u *)&local_1678[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[672] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[680] = 0xffff;
    *(v256_u *)&local_1678[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[736] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[744] = 0xffff;
    *(v256_u *)&local_1678[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[800] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[808] = 0xffff;
    *(v256_u *)&local_1678[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[864] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[872] = 0xffff;
    *(v256_u *)&local_1678[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[928] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[936] = 0xffff;
    *(v256_u *)&local_1678[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[992] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1000] = 0xffff;
    *(v256_u *)&local_1678[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1064] = 0xffff;
    *(v256_u *)&local_1678[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1128] = 0xffff;
    *(v256_u *)&local_1678[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1192] = 0xffff;
    *(v256_u *)&local_1678[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1256] = 0xffff;
    *(v256_u *)&local_1678[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1320] = 0xffff;
    *(v256_u *)&local_1678[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1384] = 0xffff;
    *(v256_u *)&local_1678[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1448] = 0xffff;
    *(v256_u *)&local_1678[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1512] = 0xffff;
    *(v256_u *)&local_1678[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1576] = 0xffff;
    *(v256_u *)&local_1678[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1640] = 0xffff;
    *(v256_u *)&local_1678[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1704] = 0xffff;
    *(v256_u *)&local_1678[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1768] = 0xffff;
    *(v256_u *)&local_1678[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1832] = 0xffff;
    *(v256_u *)&local_1678[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1896] = 0xffff;
    *(v256_u *)&local_1678[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1960] = 0xffff;
    *(v256_u *)&local_1678[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[2024] = 0xffff;
    if (__builtin_expect(!!(*(uint32_u *)&local_16a8[32] == 3), 0)) {
        ((void (*)(FD_ANYARGS))sub_144e71130)(*(uint32_u *)&local_16a8[24], 255);
        *(uint16_u *)&local_16a8[30] = 0;
        *(uint32_u *)&local_16a8[32] = 0;
        v26 = *(ptr_u *)local_16a8;
        if (v26 == NULL) goto L_b60;
        memset(v26, 0, (uint32_t)*(uint16_u *)&local_16a8[28] << 6);
        if (*(uint16_u *)&local_16a8[28] != 0) {
            v27 = 0;
            v28 = 42;
            do {
                v27 = v27 + 1;
                v29 = *(uint64_u *)local_16a8 + v28;
                *(uint64_u *)(v29 - 10) = 0xffffffff00000000;
                *(uint8_t *)v29 = 0;
                *(uint16_u *)(v29 - 2) = 0xffff;
                v28 = v28 + 64;
            } while (v27 < *(uint16_u *)&local_16a8[28]);
        }
    }
    v30 = *(uint64_u *)local_16a8;
    if (__builtin_expect(!!(v30 == 0), 0)) {
    L_b60:
        sub_144ec6720();
        v31 = *(uint16_u *)&local_16a8[28];
        v32 = (uint32_t)v31 << 6;
        v33 = (struct s_143005820_39 *)sub_144f97130(v32);
        if (__builtin_expect(!!(v31 != 0 && v33 != NULL), 1)) {
            v34 = ((char *)((void *)v33)) + v32;
            v35 = v33;
            do {
                *(v256_u *)(((char *)((void *)v35)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v35 = v256(0, 0, 0, 0);
                v35->f0x20_64 = 0xffffffff00000000;
                v35->f0x28_16 = 0xffff;
                v35 = ((struct s_142f4b980_49 *)(((char *)((void *)v35)) + 64));
            } while (v35 != v34);
        }
        *(ptr_u *)local_16a8 = v33;
        sub_144ec6670();
        *(uint8_t *)&local_16a8[36] = 1;
        v30 = *(uint64_u *)local_16a8;
    }
    v36 = f32_fma(as_f32((uint32_t)v4), v23, v5);
    v37 = f32_fma(as_f32((uint32_t)v4), v24, v7);
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_e78)), ((void *)(v30)), *(uint16_u *)&local_16a8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_e78 + 16) = local_16a8;
    v38 = local_1848;
    v39 = local_1868;
    v40 = (struct s_143005820_38 *)sub_144febb80(local_e78);
    v41 = v13;
    *(uint128_t *)local_608 = v39;
    *(uint128_t *)local_17d8 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
    *(uint128_t *)&local_608[16] = v38;
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v40, local_608, local_17d8, 0);
    v40->f0x60_8 = 1;
    *(uint64_u *)&local_e50[1104] = 0x800000;
    *(uint64_u *)&local_e50[1096] = 0x6002184;
    *(ptr_u *)local_17f8 = v3;
    *(ptr_u *)&local_17f8[8] = v1;
    sub_1451ae770(((struct s_140095710_0 *)(local_e78)), local_17f8, 2, 0);
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_e78)), 0) != 0 && *(uint16_u *)&local_16a8[28] != 0) {
        v42 = 0;
        v43 = 0;
        do {
            v44 = *(uint64_u *)local_16a8 + v42;
            v45 = *(uint32_u *)(v44 + 32);
            v46 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v45 << 4);
            if (*(uint16_u *)(v46 + 8) != (uint16_t)(v45 >> 16)) goto continue_b26;
            if (*(uint64_u *)v46 == 0) goto continue_b26;
            v47 = *(uint128_t *)(v44 + 16);
            v48 = (struct s_1430021f0_1 *)sub_14540d1f0(v45);
            v49 = v48 == NULL;
            if (__builtin_expect(!!(!v49), 1)) {
                if ((uint8_t)sub_1430021f0(a1, v48) != 0) goto continue_b26;
            }
            v50 = *(uint32_u *)(*(uint64_u *)local_16a8 + v42 + 32);
            v51 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v50 << 4);
            if (*(uint16_u *)(v51 + 8) != (uint16_t)(v50 >> 16)) {
                v52 = NULL;
            } else {
                v52 = ((struct s_14002cd70_0 *)(*(ptr_u *)v51));
            }
            if ((uint8_t)sub_143002230(v52) != 0) goto continue_b26;
            if (v49) {
                v48 = NULL;
            } else {
                local_1858 = *(uint128_t *)(*(uint64_u *)local_16a8 + v42);
                if ((uint8_t)sub_1430022e0(((struct s_1430022e0_0 *)(v48)), &local_1858, v12) != 0) goto continue_b26;
            }
            if (as_f32((uint32_t)v_shuffle64x2(v47, v47, 1, 2)) >= v37) {
                v53 = *(uint128_t *)(((char *)((void *)v3)) + 80);
                v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = rsqrtps(v56);
                v58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v53);
                v59 = v_shuffle64x2(v58, v58, 1, 2);
                if (v36 >= f32_max_x86(as_f32((uint32_t)(v59 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v59))) {
                    v60 = *(uint128_t *)(((char *)((void *)v3)) + 96);
                    v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                    v64 = rsqrtps(v63);
                    v65 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v60);
                    if (as_f32((uint32_t)v_shuffle64x2(v65, v65, 1, 2)) > 0.95f) {
                        if (as_f32(local_186c) >= v25) {
                            v66 = ((char *)((void *)a1)) + 536;
                            sub_145302dc0(v66, v48);
                            v67 = ((uint64_t)v66 & 0xffffffffffffff00) | 1;
                            goto L_b39;
                        }
                    }
                }
            }
            a1->f0x210_32 = 3;
            a1->f0x200_16 = 257;
            *(uint128_t *)(((char *)((void *)a1)) + 496) = v47;
            v67 = 0;
            goto L_b39;
        continue_b26:
            v43 = v43 + 1;
            v42 = v42 + 64;
        } while (v43 < *(uint16_u *)&local_16a8[28]);
    }
    sub_1453725b0(((struct s_144ee9d60_0 *)(local_608)), ((struct class_146208640 *)(((struct class_1462f7170 *)(v3))->vf31())));
    if (*(uint64_u *)local_608 == 0) {
        sub_1451f5530(((struct s_1404610f0_1 *)(local_17d8)));
    } else {
        sub_140acc3f0(((struct s_140acc3f0_0 *)(local_608)), ((struct s_1404610f0_1 *)(local_17d8)), 0);
    }
    v68 = *(uint32_u *)&local_17d8[276];
    if (((v68 != 0) & (*(uint32_u *)&local_17d8[272] != 0)) != 1) {
        v67 = 0;
        sub_1451f5440(((struct s_1404610f0_1 *)(local_17d8)));
    } else {
        v69 = (struct s_1430021f0_1 *)sub_1451f53e0(v68);
        if ((uint8_t)sub_143002230(((struct s_14002cd70_0 *)(sub_14507deb0(v68)))) != 0) {
            v67 = 0;
            sub_1451f5440(((struct s_1404610f0_1 *)(local_17d8)));
        } else {
            if (__builtin_expect(!!(v69 != NULL), 1)) {
                if ((uint8_t)sub_1430021f0(a1, v69) != 0) {
                    v67 = 0;
                    sub_1451f5440(((struct s_1404610f0_1 *)(local_17d8)));
                    goto L_b39;
                }
            }
            v70 = *(uint128_t *)&local_17d8[64];
            v71 = *(uint32_u *)&local_17d8[292];
            local_1828 = v70;
            sub_140aa8120(&local_1828, v71, local_1808);
            if (*(float_u *)&local_1808[8] >= v37) {
                v72 = *(uint128_t *)(((char *)((void *)v3)) + 80);
                v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                v76 = rsqrtps(v75);
                v77 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v72);
                v78 = v_shuffle64x2(v77, v77, 1, 2);
                if (v36 >= f32_max_x86(as_f32((uint32_t)(v78 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v78))) {
                    v79 = *(uint128_t *)(((char *)((void *)v3)) + 96);
                    v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                    v83 = rsqrtps(v82);
                    v84 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), v79);
                    if (as_f32((uint32_t)v_shuffle64x2(v84, v84, 1, 2)) > 0.95f) {
                        if (as_f32(local_186c) >= v25) {
                            v85 = ((char *)((void *)a1)) + 536;
                            sub_145302dc0(v85, v69);
                            v67 = ((uint64_t)v85 & 0xffffffffffffff00) | 1;
                            sub_1451f5440(((struct s_1404610f0_1 *)(local_17d8)));
                            goto L_b39;
                        }
                    }
                }
            }
            a1->f0x210_32 = 3;
            a1->f0x200_16 = 257;
            local_1838 = v70;
            sub_140aa8120(&local_1838, v71, &local_1818);
            *(uint128_t *)(((char *)((void *)a1)) + 496) = local_1818;
            v67 = 0;
            sub_1451f5440(((struct s_1404610f0_1 *)(local_17d8)));
        }
    }
L_b39:
    sub_144e510e0(((struct class_1463708a0 *)(local_16a8)));
    *(uint64_u *)&local_848[48] = 128;
    *(uint32_u *)&local_9d8[388] = 0;
    v86 = *(uint64_u *)&local_9d8[392];
    if (__builtin_expect(!!((uint64_t)local_848 != v86 && v86 != 0), 1)) {
        sub_144d9c130(v86);
    }
    *(uint32_u *)&local_9d8[384] = 6;
    *(uint64_u *)&local_9d8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_e78)));
    return v67;
}

int32_t sub_1430065e0(struct class_1463b60c0 *a1)
{
    struct s_1430065e0_32 *v1;
    struct s_144e40a00_0 *v2;
    uint128_t v3, v4;
    float v5, v6, v9;
    struct s_1430065e0_33 *v7;
    uint32_t v8;
    uint128_t local_38;

    v1 = (struct s_1430065e0_32 *)((struct class_1463b60c0 *)(a1))->vf155();
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_144e40a00_0 *)sub_144dd11e0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 1;
    }
    sub_144e40a00(v2, &local_38);
    v3 = local_38;
    v4 = v_fmul32x4(v3, v3);
    v5 = *(float_u *)&g_149aa3854;
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    if (v5 * v5 >= v6) {
        return 0;
    }
    v7 = (struct s_1430065e0_33 *)a1->f0x218_64;
    if (v7 == NULL || v7->f0x30_8 != 2) {
        if ((uint8_t)sub_143006690(a1) == 0) {
            v8 = 0;
        } else {
            v9 = *(float_u *)&g_149aa3858;
            v8 = 2 - (uint32_t)!(v6 >= v9 * v9);
        }
    } else {
        v8 = 0;
    }
    return v8;
}

int32_t sub_143006690(struct class_1463b60c0 *a1)
{
    struct s_1400d0320_1 *v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v39, v58, v63;
    float v4, v32, v38, v64;
    uint32_t v40, v62, v65;
    uint64_t v41, v49, v50, v51, v52, v54, v60, v61, v66, v74, v75, v76;
    v256_t v42, v43, v44, v45, v46, v47, v67, v68, v69, v70, v71, v72;
    void *v48, *v56, *v59, *v73;
    uint16_t v53;
    struct s_143006690_35 *v55, *v57;
    uint8_t local_1f08[16];
    uint128_t local_1ef8;
    uint128_t local_1ee8;
    uint128_t local_1ed8;
    uint8_t local_1ec8[40];
    uint8_t local_1ea0[1133];
    uint8_t local_1a28[400];
    uint8_t local_1898[572];
    uint8_t local_1658[40];
    uint8_t local_1630[1240];
    uint8_t local_1158[40];
    uint8_t local_1130[1133];
    uint8_t local_cb8[400];
    uint8_t local_b28[572];
    uint8_t local_8e8[37];
    uint8_t local_8b8[2032];

    __chkstk();
    v1 = (struct s_1400d0320_1 *)a1->f0x10_64;
    local_1ee8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_1ee8, &local_1ef8);
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v4 = *(float_u *)&g_149aa3870;
    v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v2), 0, 0, 1, 6, 3);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12) & v_fmul32x4(v9, rsqrtps(v12));
    v14 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = (uint128_t)as_u32(v4 * 0.5f);
    v19 = (uint128_t)as_u32(v4 * 0.31830987f);
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = (v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v22 = v_ftosi_rtz32x4(v_fadd32x4(v20, v21));
    v23 = v_sitof32x4(v22);
    v24 = v_fmuladd32x4(v23, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v23, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v18, v18, 0, 0, 0, 0)));
    v25 = v_fmul32x4(v24, v24);
    v26 = v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v24);
    v27 = v22 & u128(0x100000001, 0x100000001);
    v28 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = v_select32x4(v_eq32x4(v27, 0), v26, v28);
    v30 = v_select32x4(v_sub32x4(0, v27), v26, v28);
    v31 = v_select32x4(v_eq32x4(v_sub32x4(v22, v_eq32x4(v21, v21)) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000));
    v32 = *(float_u *)&g_149aa3874;
    v33 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v3), v_select32x4(v_eq32x4(v22 & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000))), v31, 0, 1, 2, 7);
    v34 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
    v35 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
    v36 = v_fmuladd32x4(v_fneg32x4(v35), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v34, v_shuffle32x4(v13, v13, 2, 0, 5, 7)));
    v37 = v_fadd32x4(v36, v36);
    v38 = v32 / as_f32((uint32_t)as_u128(cosf(v4)));
    *(uint32_u *)&local_cb8[368] = 0;
    *(uint128_u *)&local_cb8[376] = 0;
    *(ptr_u *)&local_cb8[392] = local_b28;
    *(uint32_u *)&local_cb8[384] = 6;
    *(uint64_u *)&local_b28[48] = 128;
    *(uint32_u *)&local_b28[568] = 0;
    v39 = v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v_fmuladd32x4(v35, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), v34))), v_fmuladd32x4(v_fneg32x4(v37), v_shuffle32x4(v31, v31, 3, 3, 7, 7), v_fneg32x4(v13)))), v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0), local_1ef8);
    sub_1405ca410(((struct s_14010a590_0 *)(local_1ec8)));
    if (*(uint8_t *)(*(uint64_u *)local_1ec8 + 30) != 3) {
        memcpy(local_1158, local_1ec8, 1280);
    } else {
        v40 = *(uint32_u *)&local_1ec8[36];
        *(v256_u *)local_1158 = *(v256_u *)local_1ec8;
        *(uint64_u *)&local_1158[32] = 256;
        if (v40 != 0) {
            v41 = (uint64_t)v40 << 2;
            if (v40 >= 257) {
                *(uint32_u *)&local_1158[32] = v40;
            }
            memcpy(local_1130, local_1ea0, v41);
            *(uint32_u *)&local_1158[36] = v40;
        }
        v42 = *(v256_u *)&local_1ea0[1024];
        v43 = *(v256_u *)&local_1ea0[1101];
        v44 = *(v256_u *)&local_1ea0[1088];
        *(v256_u *)&local_1130[1056] = *(v256_u *)&local_1ea0[1056];
        v45 = *(v256_u *)local_1a28;
        *(v256_u *)&local_1130[1101] = v43;
        *(v256_u *)&local_1130[1088] = v44;
        *(v256_u *)&local_1130[1024] = v42;
        v46 = *(v256_u *)&local_1a28[32];
        *(v256_u *)local_cb8 = v45;
        v47 = *(v256_u *)&local_1a28[64];
        *(v256_u *)&local_cb8[32] = v46;
        *(v256_u *)&local_cb8[64] = v47;
    }
    *(ptr_u *)local_8e8 = local_8b8;
    *(uint128_u *)&local_8e8[8] = 0;
    *(uint64_u *)&local_8e8[24] = 0x20ffffffff;
    *(uint32_u *)&local_8e8[32] = 0;
    *(uint8_t *)&local_8e8[36] = 0;
    *(ptr_u *)local_1158 = local_cb8;
    *(ptr_u *)&local_cb8[376] = local_8e8;
    *(v256_u *)&local_8b8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_8b8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8b8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_8b8[40] = 0xffff;
    *(v256_u *)&local_8b8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8b8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8b8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_8b8[104] = 0xffff;
    *(v256_u *)&local_8b8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8b8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8b8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_8b8[168] = 0xffff;
    *(v256_u *)&local_8b8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8b8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8b8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_8b8[232] = 0xffff;
    *(v256_u *)&local_8b8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8b8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8b8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_8b8[296] = 0xffff;
    *(v256_u *)&local_8b8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8b8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8b8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_8b8[360] = 0xffff;
    *(v256_u *)&local_8b8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8b8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8b8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_8b8[424] = 0xffff;
    *(v256_u *)&local_8b8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8b8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8b8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_8b8[488] = 0xffff;
    *(v256_u *)&local_8b8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8b8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8b8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_8b8[552] = 0xffff;
    *(v256_u *)&local_8b8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8b8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8b8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_8b8[616] = 0xffff;
    *(v256_u *)&local_8b8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8b8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8b8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_8b8[680] = 0xffff;
    *(v256_u *)&local_8b8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8b8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8b8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_8b8[744] = 0xffff;
    *(v256_u *)&local_8b8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8b8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8b8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_8b8[808] = 0xffff;
    *(v256_u *)&local_8b8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8b8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8b8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_8b8[872] = 0xffff;
    *(v256_u *)&local_8b8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8b8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8b8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_8b8[936] = 0xffff;
    *(v256_u *)&local_8b8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8b8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8b8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_8b8[1000] = 0xffff;
    *(v256_u *)&local_8b8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8b8[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8b8[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_8b8[1064] = 0xffff;
    *(v256_u *)&local_8b8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8b8[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8b8[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_8b8[1128] = 0xffff;
    *(v256_u *)&local_8b8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8b8[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8b8[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_8b8[1192] = 0xffff;
    *(v256_u *)&local_8b8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8b8[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8b8[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_8b8[1256] = 0xffff;
    *(v256_u *)&local_8b8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8b8[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8b8[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_8b8[1320] = 0xffff;
    *(v256_u *)&local_8b8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8b8[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8b8[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_8b8[1384] = 0xffff;
    *(v256_u *)&local_8b8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8b8[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8b8[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_8b8[1448] = 0xffff;
    *(v256_u *)&local_8b8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8b8[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8b8[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_8b8[1512] = 0xffff;
    *(v256_u *)&local_8b8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8b8[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8b8[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_8b8[1576] = 0xffff;
    *(v256_u *)&local_8b8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8b8[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8b8[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_8b8[1640] = 0xffff;
    *(v256_u *)&local_8b8[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8b8[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8b8[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_8b8[1704] = 0xffff;
    *(v256_u *)&local_8b8[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8b8[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8b8[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_8b8[1768] = 0xffff;
    *(v256_u *)&local_8b8[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8b8[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8b8[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_8b8[1832] = 0xffff;
    *(v256_u *)&local_8b8[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8b8[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8b8[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_8b8[1896] = 0xffff;
    *(v256_u *)&local_8b8[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8b8[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8b8[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_8b8[1960] = 0xffff;
    *(v256_u *)&local_8b8[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8b8[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8b8[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_8b8[2024] = 0xffff;
    if (__builtin_expect(!!(*(uint32_u *)&local_8e8[32] == 3), 0)) {
        ((void (*)(FD_ANYARGS))sub_144e71130)(*(uint32_u *)&local_8e8[24], 255);
        *(uint16_u *)&local_8e8[30] = 0;
        *(uint32_u *)&local_8e8[32] = 0;
        v48 = *(ptr_u *)local_8e8;
        if (v48 == NULL) goto L_b33;
        memset(v48, 0, (uint32_t)*(uint16_u *)&local_8e8[28] << 6);
        if (*(uint16_u *)&local_8e8[28] != 0) {
            v49 = 0;
            v50 = 42;
            do {
                v49 = v49 + 1;
                v51 = *(uint64_u *)local_8e8 + v50;
                *(uint64_u *)(v51 - 10) = 0xffffffff00000000;
                *(uint8_t *)v51 = 0;
                *(uint16_u *)(v51 - 2) = 0xffff;
                v50 = v50 + 64;
            } while (v49 < *(uint16_u *)&local_8e8[28]);
        }
    }
    v52 = *(uint64_u *)local_8e8;
    if (__builtin_expect(!!(v52 == 0), 0)) {
    L_b33:
        sub_144ec6720();
        v53 = *(uint16_u *)&local_8e8[28];
        v54 = (uint32_t)v53 << 6;
        v55 = (struct s_143006690_35 *)sub_144f97130(v54);
        if (__builtin_expect(!!(v53 != 0 && v55 != NULL), 1)) {
            v56 = ((char *)((void *)v55)) + v54;
            v57 = v55;
            do {
                *(v256_u *)(((char *)((void *)v57)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v57 = v256(0, 0, 0, 0);
                v57->f0x20_64 = 0xffffffff00000000;
                v57->f0x28_16 = 0xffff;
                v57 = ((struct s_1400dd220_37 *)(((char *)((void *)v57)) + 64));
            } while (v57 != v56);
        }
        *(ptr_u *)local_8e8 = v55;
        sub_144ec6670();
        *(uint8_t *)&local_8e8[36] = 1;
        v52 = *(uint64_u *)local_8e8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1158)), ((void *)(v52)), *(uint16_u *)&local_8e8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_1158 + 16) = local_8e8;
    v58 = local_1ef8;
    v59 = (void *)sub_144febb80(local_1158);
    *(uint128_t *)local_1ec8 = v58;
    *(uint128_t *)&local_1ec8[16] = v39;
    *(uint64_u *)local_1658 = 0x3e8000003e800000;
    *(uint64_u *)&local_1658[8] = 0x3e8000003e800000;
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v59, local_1ec8, local_1658, 0);
    *(uint64_u *)&local_1130[1104] = 0x800000;
    *(uint64_u *)&local_1130[1096] = 8324;
    *(ptr_u *)local_1f08 = v1;
    v60 = ((uint64_t)(((struct class_1463b60c0 *)(a1))->vf155()));
    if (v60 == 0) {
        v61 = 1;
    } else {
        *(uint64_u *)&local_1f08[8] = v60;
        v61 = 2;
    }
    sub_1451ae770(((struct s_140095710_0 *)(local_1158)), local_1f08, v61, 0);
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_1158)), 0) != 0) {
        v62 = 0;
    } else {
        v63 = tanf(v4);
        v64 = f32_fma(v32, as_f32((uint32_t)v63), *(float_u *)&g_149aa3878);
        *(uint32_u *)&local_1a28[368] = 0;
        *(uint128_u *)&local_1a28[376] = 0;
        *(ptr_u *)&local_1a28[392] = local_1898;
        *(uint32_u *)&local_1a28[384] = 6;
        *(uint64_u *)&local_1898[48] = 128;
        *(uint32_u *)&local_1898[568] = 0;
        sub_1405ca410(((struct s_14010a590_0 *)(local_1658)));
        if (*(uint8_t *)(*(uint64_u *)local_1658 + 30) != 3) {
            memcpy(local_1ec8, local_1658, 1280);
        } else {
            v65 = *(uint32_u *)&local_1658[36];
            *(v256_u *)local_1ec8 = *(v256_u *)local_1658;
            *(uint64_u *)&local_1ec8[32] = 256;
            if (v65 != 0) {
                v66 = (uint64_t)v65 << 2;
                if (v65 >= 257) {
                    *(uint32_u *)&local_1ec8[32] = v65;
                }
                memcpy(local_1ea0, local_1630, v66);
                *(uint32_u *)&local_1ec8[36] = v65;
            }
            v67 = *(v256_u *)&local_1630[1024];
            v68 = *(v256_u *)&local_1630[1101];
            v69 = *(v256_u *)&local_1630[1088];
            *(v256_u *)&local_1ea0[1056] = *(v256_u *)&local_1630[1056];
            v70 = *(v256_u *)&local_1630[1144];
            *(v256_u *)&local_1ea0[1101] = v68;
            *(v256_u *)&local_1ea0[1088] = v69;
            *(v256_u *)&local_1ea0[1024] = v67;
            v71 = *(v256_u *)&local_1630[1176];
            *(v256_u *)local_1a28 = v70;
            v72 = *(v256_u *)&local_1630[1208];
            *(v256_u *)&local_1a28[32] = v71;
            *(v256_u *)&local_1a28[64] = v72;
        }
        *(ptr_u *)local_1ec8 = local_1a28;
        v73 = (void *)sub_144febb80(local_1ec8);
        *(uint128_t *)local_1658 = v39;
        local_1ed8 = u128(0x3e8000003e800000, 0x3e8000003e800000);
        *(uint128_t *)&local_1658[16] = v_shuffle32x4(v39, v_fsub32x4(v39, v_shuffle32x4((uint128_t)as_u32(v64), (uint128_t)as_u32(v64), 0, 0, 0, 0)), 0, 1, 6, 3);
        sub_1453159b0(v73, local_1658, &local_1ed8);
        *(uint64_u *)&local_1ea0[1104] = 0x800000;
        *(uint64_u *)&local_1ea0[1096] = 8324;
        sub_144f64030(((struct s_140095710_0 *)(local_1ec8)), v1, 0);
        v74 = sub_1400d0610(((struct s_140095710_0 *)(local_1ec8)), 0);
        *(uint64_u *)&local_1898[48] = 128;
        *(uint32_u *)&local_1a28[388] = 0;
        v75 = *(uint64_u *)&local_1a28[392];
        if (__builtin_expect(!!((uint64_t)local_1898 != v75 && v75 != 0), 1)) {
            sub_144d9c130(v75);
        }
        *(uint32_u *)&local_1a28[384] = 6;
        *(uint64_u *)&local_1a28[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_1ec8)));
        v62 = v74;
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_8e8)));
    *(uint64_u *)&local_b28[48] = 128;
    *(uint32_u *)&local_cb8[388] = 0;
    v76 = *(uint64_u *)&local_cb8[392];
    if (__builtin_expect(!!((uint64_t)local_b28 != v76 && v76 != 0), 1)) {
        sub_144d9c130(v76);
    }
    *(uint32_u *)&local_cb8[384] = 6;
    *(uint64_u *)&local_cb8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_1158)));
    return v62;
}

uint128_t sub_143007370(float a1, uint128_t a2)
{
    float v1;

    v1 = (as_f32((uint32_t)a2) + a1) * 0.5f;
    return ~insert128(a2, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
}

int8_t sub_1430073a0(uint8_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_14053a920(a2);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v2 = ((int8_t)a2 < 0) | ((a1 & 4) >> 2);
    }
    return v2;
}

void sub_1430073d0(struct s_1430073d0_0 *a1)
{
    struct s_1430073d0_32 *v1;

    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_14527f5c0(a1, 0, 0, 1) != 0) {
        v1 = (struct s_1430073d0_32 *)sub_1406becf0();
        if (v1 != NULL) {
            if (v1->f0x184_32 == 0) {
                sub_14030a660(v1, 0xe410d82e, 1.0f, 1, 0);
            }
        }
    }
    return;
}

void sub_143007440(void *a1, float a2, uint128_t a3)
{
    float v1, v2, v3;

    v1 = *(float_u *)a1;
    v2 = as_f32((uint32_t)a3) * *(float_u *)&g_14abbef4c;
    if (!(v1 > a2)) {
        v3 = f32_min_x86(v2 + v1, a2);
    } else {
        v3 = f32_max_x86(v1 - v2, a2);
    }
    *(float_u *)a1 = v3;
    return;
}

void sub_143007470(struct class_1463b60c0 *a1)
{
    uint32_t v1;
    uint128_t v2, v3, v4;
    uint16_t v5;
    uint8_t v6, v8, v11;
    uint64_t v7, v9, v10;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;

    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_78, *(uint16_u *)&g_14ab7a864, *(uint8_t *)&g_14ab7a866);
    v1 = *(uint32_u *)&g_14a9b3f50;
    v2 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_78))))), v1);
    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_78, *(uint16_u *)&g_14ab7a870, *(uint8_t *)&g_14ab7a872);
    v3 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_78))))), v1);
    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_78, *(uint16_u *)&g_14ab7a87c, *(uint8_t *)&g_14ab7a87e);
    v4 = sub_140133970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_78))))), v1);
    v5 = *(uint16_u *)&g_14ab7a880;
    v6 = *(uint8_t *)&g_14ab7a882;
    v7 = *(uint64_u *)&g_14ab77bd8;
    v8 = *(uint8_t *)&g_14ab7a315;
    local_6c = v4;
    sub_14501bda0(v7, v8, &local_78, v5, v6);
    local_70 = (uint32_t)sub_140133970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_78))))), v1);
    sub_143008740(&local_6c, &local_70);
    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_78, *(uint16_u *)&g_14ab7a884, *(uint8_t *)&g_14ab7a886);
    v9 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_78))))), 0, 0.5f, v1);
    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_78, *(uint16_u *)&g_14ab7a860, *(uint8_t *)&g_14ab7a862);
    v10 = sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_78))))), 0, 0.5f, v1);
    v11 = a1->f0x230_8;
    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_78, *(uint16_u *)&g_14ab7a3f0, *(uint8_t *)&g_14ab7a3f2);
    sub_143007e40(a1, v2, v3, local_6c, local_70, (uint8_t)v9, ((v11 & 2) >> 1) | (uint8_t)v10);
    return;
}

int8_t sub_1430076e0(struct s_1430076e0_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if ((a2 & 1) == 0) {
        v1 = 0;
    } else {
        v2 = sub_144e238f0(a1->f0x9c_32);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

void sub_143007700(struct class_1463b60c0 *a1)
{
    struct s_143007700_32 *v1;
    uint32_t v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v18, v20, v21, v22, v23, v24, v27,
        v30, v32, v35, v37, v40, v41, v42, v48, v49;
    float v15, v19, v25, v26, v28, v29, v31, v33, v34, v36, v45, v46, v47;
    uint64_t v17;
    struct s_143007700_33 *v38;
    struct s_143007700_34 *v39;
    uint8_t v43, v44;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_143007700_32 *)a1->f0x10_64;
    sub_143007b20(a1, &local_e8);
    v2 = v1->f0x9c_32;
    v3 = (void *)sub_144fa1020(v2);
    sub_145225c60(v3, &local_f8, 4);
    sub_145225c60(v3, &local_108, 5);
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v5 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(local_108, local_f8), local_e8);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v10, v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v4);
    v12 = v_fmul32x4(v5, v5);
    v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = *(float_u *)&g_149aa376c;
    if (__builtin_expect(!!(as_f32((uint32_t)v14) > v15 * v15), 0)) {
        v16 = v_shuffle64x2(v5, v5, 1, 2);
        v5 = v_shuffle32x4(v5, insert128(v16, as_u32(as_f32((uint32_t)v16) + *(float_u *)&g_149aa3770), 0, 32), 0, 1, 4, 3);
    }
    v17 = *(uint64_u *)atan2f;
    v18 = ((fn_t)v17)(v3, v_shuffle32x4(v5, v5, 1, 1, 3, 3), 5, v10);
    v19 = as_f32(rsqrtss((uint32_t)v14));
    v20 = v_shuffle64x2(v5, v5, 1, 2);
    local_118 = v20;
    v21 = ((fn_t)v17)(v20, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v14)), 0, 32) & insert128(v14, as_u32(f32_fma(f32_fma(-0.5f, v19 * v19 * as_f32((uint32_t)v14), 0.5f), v19, v19) * as_f32((uint32_t)v14)), 0, 32));
    v22 = ((fn_t)v17)(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v11, v11, 1, 1, 3, 3));
    v23 = v_fmul32x4(v11, v11);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = as_f32(rsqrtss((uint32_t)v24));
    v26 = f32_fma(f32_fma(-0.5f, v25 * v25 * as_f32((uint32_t)v24), 0.5f), v25, v25);
    v27 = ((fn_t)v17)(v_shuffle64x2(v11, v11, 1, 2), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v24)), 0, 32) & insert128(v24, as_u32(v26 * as_f32((uint32_t)v24)), 0, 32), insert128(v24, as_u32(v26), 0, 32));
    v28 = as_f32((uint32_t)v22) - as_f32((uint32_t)v18);
    v29 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v28), 0x40490fdb, 0xc0490fdb));
    v30 = fmodf(v29 + v28, 6.2831855f);
    v31 = as_f32((uint32_t)v30) - v29;
    v32 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v31 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v30, as_u32(v31), 0, 32));
    v33 = as_f32((uint32_t)v27) - as_f32((uint32_t)v21);
    v34 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v33), 0x40490fdb, 0xc0490fdb));
    v35 = fmodf(v34 + v33, 6.2831855f);
    v36 = as_f32((uint32_t)v35) - v34;
    v37 = v_select32x4(insert128(v35, (uint32_t)-(int32_t)(v36 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v35, as_u32(v36), 0, 32));
    if (as_f32((uint32_t)v32) > 0.25f) {
        v38 = (struct s_143007700_33 *)a1->f0x2a8_64;
        if (v38 != NULL && v38->f0x30_8 == 3) {
            if ((uint8_t)sub_140213500(v38) != 0) {
                v39 = (struct s_143007700_34 *)sub_144e371c0(v2);
                if (v39 != NULL) {
                    (void)(atomic_xchg8((uint64_t)&v39->f0x62_8, 1));
                }
            }
        }
    }
    v40 = sub_143007c80(v14, v21);
    v41 = sub_143007d00(v40, v32);
    v42 = sub_143007d90(a1->f0x364_32, v40, v37, a1->f0x2b0_32);
    a1->f0x2b0_32 = v37;
    v43 = a1->f0x230_8 >> 1;
    v44 = v43;
    if (__builtin_expect(!!((uint8_t)((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf107() == 0 && (v45 = *(float_u *)&g_149aa37c0, as_f32((uint32_t)v14) > v45 * v45) && (v46 = *(float_u *)&g_149aa37c4, v46 * v46 > as_f32((uint32_t)v14))), 0)) {
        v47 = as_f32((uint32_t)local_118);
        if (v47 > *(float_u *)&g_149aa37c8 && *(float_u *)&g_149aa37cc > v47) {
            v48 = v_shuffle32x4(v_fmul32x4(v5, v11), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v44 = !(*(float_u *)&g_149aa37d0 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)))) ? (uint32_t)v43 : 1;
        }
    }
    sub_143007e40(a1, v41, v42, v40, (uint32_t)v40, 0, v44 & 1);
    return;
}

void sub_143007b20(struct class_1463b60c0 *a1, void *a2)
{
    struct s_143007b20_32 *v1;
    struct s_143007b20_33 *v2;
    uint128_t v3, v4, v5, v8, v9, v10, v11, v12, v13;
    float v6, v7;
    uint128_t local_38;
    uint128_t local_28;

    sub_143008670(a1, &local_38);
    v1 = (struct s_143007b20_32 *)a1->f0x2a8_64;
    if (v1 == NULL) {
        *(uint128_t *)a2 = local_38;
        return;
    }
    if (v1->f0x30_8 == 3) {
        if ((uint8_t)sub_140213500(v1) == 0) {
            *(uint128_t *)a2 = local_38;
            return;
        }
    }
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x80000) {
        v2 = (struct s_143007b20_33 *)((struct class_1463b60c0 *)(a1))->vf155();
        if (v2 != NULL) {
            if (sub_144dd11e0(v2->f0x9c_32) != 0) {
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_28);
                v3 = local_28;
                v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
                v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
                v7 = as_f32(rsqrtss(as_u32(v6)));
                v8 = *(uint128_t *)(a1->f0x2a8_64 + 80);
                v9 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v6) & as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6)) * *(float_u *)&g_149aa38e4);
                v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = rsqrtps(v12);
                *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v8), local_38);
                return;
            }
        }
    }
    *(uint128_t *)a2 = local_38;
    return;
}

float sub_143007c80(uint128_t a1, uint128_t a2)
{
    float v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8;

    if (0.0f > as_f32((uint32_t)a2) || (v1 = *(float_u *)&g_149aa3774, as_f32((uint32_t)a1) > v1 * v1)) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)&g_149aa3778;
        v4 = v_shuffle32x4(a1, a2, 0, 4, 2, 3);
        v5 = v_fmul32x4(v3, v3);
        v6 = v_shuffle32x4(v_shuffle32x4(v5, v5, 1, 1, 3, 3), (uint128_t)*(uint32_u *)&g_149aa3784, 0, 4, 2, 3);
        v7 = v_shuffle32x4(v5, (uint128_t)*(uint32_u *)&g_149aa3780, 0, 4, 2, 3);
        v8 = v_fadd32x4(v_fdiv32x4(v_fsub32x4(v6, v_select32x4(v_fcmp_olt32x4(v4, v6), v6, v_fmin_x86_32x4(v7, v4))), v_fsub32x4(v7, v6)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v2 = as_u32(f32_max_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3))));
    }
    return as_f32(v2);
}

float sub_143007d00(float a1, uint128_t a2)
{
    float v1, v2;

    if (f32_lessgreater(a1, 1.0f)) {
        v1 = as_f32((uint32_t)sub_1430085e0(((struct s_140303700_1 *)(&g_149aa3788)), a2));
    } else if (!f32_unordered(a1, 1.0f)) {
        v1 = 0.0f;
    } else {
        v1 = as_f32((uint32_t)sub_1430085e0(((struct s_140303700_1 *)(&g_149aa3788)), a2));
    }
    if (a1 != 0.0f) {
        v2 = as_f32((uint32_t)sub_1430085e0(((struct s_140303700_1 *)(&g_149aa3798)), a2));
    } else {
        v2 = 0.0f;
    }
    return f32_fma(v2 - v1, a1, v1);
}

float sub_143007d90(uint128_t a1, float a2, uint128_t a3, uint128_t a4)
{
    float v1, v2;

    if (__builtin_expect(!!(f32_lessgreater(a2, 1.0f)), 1)) {
        v1 = as_f32((uint32_t)sub_1430084f0(a1, ((struct s_14001b8c0_0 *)(&g_149aa37a8)), a3, a4));
    } else if (!f32_unordered(a2, 1.0f)) {
        v1 = 0.0f;
    } else {
        v1 = as_f32((uint32_t)sub_1430084f0(a1, ((struct s_14001b8c0_0 *)(&g_149aa37a8)), a3, a4));
    }
    if (a2 != 0.0f) {
        v2 = as_f32((uint32_t)sub_1430084f0(a1, ((struct s_14001b8c0_0 *)(&g_149aa37b4)), a3, a4));
    } else {
        v2 = 0.0f;
    }
    return f32_fma(v2 - v1, a2, v1);
}

void sub_143007e40(struct class_1463b60c0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint32_t v1;
    struct s_143007e40_32 *v2;
    uint8_t v3, v16, v17, v18;
    void *v4, *v19, *v24;
    float v5, v12, v13, v20, v21;
    uint128_t v6, v7, v8, v9, v10, v11, v14, v15, v22, v23;
    uint64_t v25;
    struct s_14017c310_0 *v26;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint8_t local_e4[12];

    v1 = a5;
    v2 = (struct s_143007e40_32 *)a1->f0x10_64;
    v3 = a6;
    v4 = ((char *)((void *)a1)) + 864;
    *(uint128_t *)v4 = v_shuffle32x4(v_shuffle32x4(a2, a3, 0, 4, -1, -1), a2, 0, 1, -1, 4);
    a1->f0x328_32 = a4;
    a1->f0x32c_32 = v1;
    a1->f0x231_8 = (a1->f0x231_8 & 0xfb) | (v3 << 2);
    v5 = *(float_u *)&g_14abbef4c;
    v6 = *(uint32_u *)&g_149aa38a8;
    v7 = *(uint32_u *)&g_149aa38ac;
    v8 = *(uint32_u *)&g_149aa38b0;
    v9 = (uint128_t)as_u32(v5 * *(float_u *)&g_149aa38b4);
    v10 = (uint128_t)as_u32(v5 * *(float_u *)&g_149aa38a0);
    v11 = (uint128_t)as_u32(v5 * *(float_u *)&g_149aa38a4);
    sub_143206af0(((char *)((void *)a1)) + 800, a4, v9);
    sub_143206af0(((char *)((void *)a1)) + 804, v1, v9);
    v12 = a1->f0x320_f32;
    v13 = a1->f0x324_f32;
    v14 = sub_1430082a0(v12, v13);
    a1->f0x330_32 = v14;
    v15 = sub_143007370(v12, v13);
    a1->f0x350_32 = v15;
    local_e8 = 0;
    *(uint32_u *)local_e4 = 0;
    local_ec = 0;
    sub_1430082d0(a1, v15, v14, local_e4, ((uint64_t)(&local_e8)), ((uint64_t)(&local_ec)));
    local_f0 = v14;
    v16 = a1->f0x230_8;
    if (v12 > 0.0f || v13 > 0.0f) {
        v17 = v16 | 0x10;
        v6 = v7;
    } else {
        local_f0 = 0xbf800000;
        v17 = v16 & 0xef;
    }
    a1->f0x230_8 = v17;
    v18 = a7;
    v19 = ((char *)((void *)a1)) + 820;
    v20 = as_f32(local_ec);
    v21 = a1->f0x33c_f32;
    v22 = (uint128_t)as_u32(v20) ^ u128(0x8000000080000000, 0x8000000080000000);
    v23 = (uint128_t)as_u32(v5 * as_f32((uint32_t)v_select32x4(insert128(v22, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v22), v20) < f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21)), 0, 32), v8, v6)));
    sub_143206af0(v19, *(uint32_u *)local_e4, v10);
    v24 = ((char *)((void *)a1)) + 824;
    sub_143206af0(v24, local_e8, v11);
    sub_143206af0(((char *)((void *)a1)) + 828, v20, v23);
    v25 = sub_144e6ea40(v2->f0x9c_32);
    if (v25 != 0) {
        *(ptr_u *)&local_e4[4] = v4;
        v26 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v25)));
        sub_14017c310(v26, (uint64_t)*(uint32_u *)&g_149aa3688 | 0x300000000, ((char *)((void *)a1)) + 800, 2);
        sub_14017c310(v26, (uint64_t)*(uint32_u *)&g_149aa368c | 0x300000000, ((char *)((void *)a1)) + 804, 2);
        sub_14017c310(v26, (uint64_t)*(uint32_u *)&g_149aa3690 | 0x300000000, &local_f0, 2);
        sub_14017c310(v26, (uint64_t)*(uint32_u *)&g_149aa3694 | 0x300000000, v19, 2);
        sub_14017c310(v26, (uint64_t)*(uint32_u *)&g_149aa3698 | 0x300000000, v24, 2);
        sub_14017c310(v26, (uint64_t)*(uint32_u *)&g_149aa369c | 0x300000000, ((char *)((void *)a1)) + 828, 2);
        sub_14017c310(v26, (uint64_t)*(uint32_u *)&g_149aa36a0 | 0x300000000, ((char *)((void *)a1)) + 840, 2);
        sub_14017c310(v26, (uint64_t)*(uint32_u *)&g_149aa36a4 | 0x300000000, ((char *)((void *)a1)) + 832, 2);
        sub_14017c310(v26, (uint64_t)*(uint32_u *)&g_149aa36a8 | 0x300000000, ((char *)((void *)a1)) + 836, 2);
        sub_14017c310(v26, (uint64_t)*(uint32_u *)&g_149aa36b4 | 0x300000000, ((char *)((void *)a1)) + 844, 2);
        sub_14017c310(v26, (uint64_t)*(uint32_u *)&g_149aa36b0 | 0x300000000, ((char *)((void *)a1)) + 852, 2);
        v18 = a7;
        sub_1404b52b0(v26, (uint64_t)*(uint32_u *)&g_149aa36ac | 0x300000000, ((void *)(*(uint64_u *)&local_e4[4])), 2);
    }
    if (v18 != 0) {
        if ((a1->f0xd0_32 & 0x1fc0000) == 0x80000) {
            sub_143000810(a1, 0);
            if ((a1->f0x220_8 & 1) != 0) {
                sub_1430007b0(a1);
                a1->f0x220_8 = a1->f0x220_8 & 0xfe;
            }
        }
    }
    return;
}

uint128_t sub_1430082a0(float a1, float a2)
{
    float v1;

    v1 = f32_fma(a2 - a1, 0.5f, 0.5f);
    return ~insert128(0x3f000000, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
}

void sub_1430082d0(struct class_1463b60c0 *a1, uint128_t a2, uint128_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v2 = 0;
    *(uint32_u *)v1 = 0;
    if (as_f32((uint32_t)a2) >= 0.0f) {
        if (1.0f >= as_f32((uint32_t)a2)) {
            local_34 = 0;
            local_38 = 0;
            local_3c = 0;
            sub_143008370(a1, a2, a3, &local_34, ((uint64_t)(&local_38)), ((uint64_t)(&local_3c)));
            *(uint32_u *)a4 = local_34;
            *(uint32_u *)v2 = local_38;
            *(uint32_u *)v1 = local_3c;
        }
    }
    return;
}

void sub_143008370(struct class_1463b60c0 *a1, uint128_t a2, uint128_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1;
    void *v2, *v3;
    uint128_t v4, v5, v8, v9, v10, v11, v12, v15;
    float v6, v7, v13, v14;
    uint8_t local_80[20];

    v1 = *(uint32_u *)&g_149aa3814;
    v2 = (void *)a6;
    v3 = (void *)a5;
    *(uint64_u *)local_80 = *(uint64_u *)&g_149aa380c;
    *(uint8_t *)&local_80[8] = 0;
    *(uint32_u *)&local_80[12] = 0;
    *(uint32_u *)&local_80[16] = v1;
    *(uint32_u *)a4 = (uint32_t)sub_1432069b0(((struct s_1432069b0_0 *)(local_80)), a1->f0x364_32, a2);
    v4 = sub_1402d18a0(*(uint32_u *)&g_149aa3818, a1->f0x360_32);
    v5 = sub_143206a40(*(uint32_u *)&g_149aa381c, a1->f0x32c_32, a1->f0x328_32);
    v6 = *(float_u *)&g_149aa3820;
    v7 = as_f32((uint32_t)v5) + as_f32((uint32_t)v4);
    v8 = (uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000);
    v9 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v7 < as_f32((uint32_t)v8)), 0, 32), v8, (uint128_t)as_u32(f32_min_x86(v6, v7)));
    *(uint32_u *)v3 = v9;
    v10 = sub_1402d18a0(*(uint32_u *)&g_149aa3824, a1->f0x360_32);
    v11 = sub_143206ad0(*(uint32_u *)&g_149aa382c, a3);
    v12 = sub_143206a50(*(uint32_u *)&g_149aa3828, *(uint32_u *)&g_149aa3830, *(uint32_u *)&g_149aa3834, v9 ^ u128(0x8000000080000000, 0x8000000080000000));
    v13 = *(float_u *)&g_149aa3838;
    v14 = as_f32((uint32_t)v11) + as_f32((uint32_t)v10) + as_f32((uint32_t)v12);
    v15 = (uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint32_u *)v2 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v14 < as_f32((uint32_t)v15)), 0, 32), v15, (uint128_t)as_u32(f32_min_x86(v13, v14)));
    return;
}

float sub_1430084f0(float a1, struct s_1430084f0_1 *a2, float a3, uint128_t a4)
{
    float v1, v2, v3, v4, v6, v8, v9, v11;
    uint128_t v5, v7, v10;
    uint32_t v12;

    if (f32_lessgreater(as_f32((uint32_t)a4), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)a4), 3.4028235e38f)) {
        v1 = *(float_u *)&g_14abbef4c;
        v2 = a2->f0x4_f32;
        v3 = a2->f0x8_f32;
        v4 = as_f32((uint32_t)a4) - a3 - v1 * a3 / a2->f0x0_f32;
        v5 = insert128(a4, as_u32(v4), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v6 = f32_max_x86(as_f32((uint32_t)v5), v4);
        v7 = ~insert128(v5, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(v2, v6));
        v8 = f32_fma(-v3, v1, -0.0f);
        v9 = as_f32((uint32_t)v7) * as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v4 < as_f32((uint32_t)v5)), 0, 32), 0xbf800000, ~insert128(a4, (uint32_t)-(int32_t)(v4 == as_f32((uint32_t)v5)), 0, 32) & 0x3f800000)) / v2;
        v10 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v9 < v8), 0, 32), (uint128_t)as_u32(v8), (uint128_t)as_u32(f32_min_x86(v3 * v1, v9)));
        v11 = as_f32((uint32_t)v10) + a1;
        v12 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v11)), 0, 32));
    } else {
        v12 = 0;
    }
    return as_f32(v12);
}

float sub_1430085e0(struct s_1430085e0_0 *a1, uint128_t a2)
{
    float v1, v2, v4, v5, v6;
    uint32_t v3;

    v1 = a1->f0x0_f32;
    v2 = f32_max_x86(as_f32((uint32_t)a2 ^ 0x80000000), as_f32((uint32_t)a2));
    if (v1 > v2) {
        v3 = 0;
    } else {
        v4 = a1->f0x4_f32;
        v5 = a1->f0x8_f32;
        v6 = ((f32_min_x86(v4, v2) - v1) * (a1->f0xc_f32 - v5) / (v4 - v1) + v5) * as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), 0xbf800000, ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) == 0.0f), 0, 32) & 0x3f800000));
        v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < -1.0f), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32));
    }
    return as_f32(v3);
}

void sub_143008670(struct class_1463b60c0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = (void *)a1->f0x2a8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)&a1->f0x240_32;
        return;
    }
    v2 = a1->f0x240_32;
    v3 = *(uint128_t *)(((char *)(v1)) + 112);
    v4 = a1->f0x244_32;
    v5 = a1->f0x248_32;
    v6 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 96), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 80), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 64), v3)));
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_shuffle32x4(v6, v3, 0, 1, 2, 7);
    v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v8));
    v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    v11 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v3), 0, 1, 2, 7);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
    return;
}

void sub_143008740(void *a1, void *a2)
{
    float v1, v3, v4, v5;
    bool v2;

    v1 = *(float_u *)a1;
    v2 = f32_unordered(v1, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v1, 0.0f) && !v2), 1)) {
        return;
    }
    v3 = *(float_u *)a2;
    if (v3 != 1.0f && v1 != 1.0f && v3 != 0.0f && (v4 = v3 - v1, !(f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4) > *(float_u *)&g_149aa38e8))) {
        v5 = (v3 + v1) * 0.5f;
        *(float_u *)a1 = v5;
        *(float_u *)a2 = v5;
        return;
    }
    return;
}

uint64_t sub_1430087b0(uint32_t a1)
{
    return ((uint64_t)(sub_1450a1750(a1)));
}

uint64_t sub_1430087c0(void *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1430087c0_32 *v3;
    void *v6, *v7, *v8;

    v1 = *(uint32_u *)a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v2 = (uint32_t)v2 * v3->f0x8_32;
            v7 = ((char *)(v6)) + v2;
            if (*(uint8_t *)(((char *)(v7)) + 48) == 4) {
                v8 = ((char *)(v7)) + 238;
                *(uint8_t *)v8 = *(uint8_t *)v8 | 1;
            }
        }
    }
    return v2;
}

void sub_143008830(struct s_143008830_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_143008830_32 *v3;
    void *v6, *v7;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(((char *)(v7)) + 48) != 4) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x4_8 == 0), 1)) {
        if ((uint8_t)sub_144edc1d0(*(uint32_u *)(((char *)(v7)) + 156)) != 0) {
            return;
        }
    }
    if ((*(uint8_t *)(((char *)(v7)) + 55) & 1) == 0) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v7))->class_14633e180__vf60_off1(2, 0, 0);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v7))->class_14633e180__vf79_off1(); return;
    }
    return;
}

int32_t sub_1430088f0(void *a1)
{
    return sub_14384f830(((struct s_1400016d0_33 *)(*(uint64_u *)a1)));
}

void sub_143008900(struct class_1463b60c0 *a1)
{
    sub_143008930(a1);
    sub_143008a10(a1);
    sub_143008b40(a1); return;
}

void sub_143008930(struct class_1463b60c0 *a1)
{
    void *v1, *v10;
    uint32_t v2, v8, v9;
    uint64_t v3, v5;
    uint128_t v4;
    struct s_140792c10_1 *v6;
    struct s_143008930_33 *v7;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[36];

    v1 = (void *)(((char *)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156)))) + 7120);
    *(uint32_u *)&local_38[32] = 0x1ffff;
    *(uint128_t *)&local_38[16] = 0;
    if ((uint8_t)sub_1440e07f0(v1, local_38) == 0) {
        return;
    }
    v2 = *(uint32_u *)&local_38[32];
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = *(uint128_t *)&local_38[16];
        v5 = (uint64_t)local_58;
        v6 = NULL;
    } else {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            v4 = *(uint128_t *)&local_38[16];
            v5 = (uint64_t)local_58;
            v6 = NULL;
        } else {
            v8 = *(uint32_u *)(v7->f0x28_64 + (v3 << 2));
            if (((v8 >> 17) & 0x3ff) != v2 >> 22) {
                v4 = *(uint128_t *)&local_38[16];
                v5 = (uint64_t)local_58;
                v6 = NULL;
            } else {
                v9 = v7->f0x30_32;
                if ((v8 & v9) != v9) {
                    v4 = *(uint128_t *)&local_38[16];
                    v5 = (uint64_t)local_58;
                    v6 = NULL;
                } else {
                    v10 = (void *)v7->f0x0_64;
                    if (v10 == NULL) {
                        v4 = *(uint128_t *)&local_38[16];
                        v5 = (uint64_t)local_58;
                        v6 = NULL;
                    } else {
                        v4 = 0x3f80000000000000;
                        v5 = (uint64_t)local_48;
                        v6 = ((struct s_1400016d0_33 *)(((char *)(v10)) + (uint32_t)v3 * v7->f0x8_32));
                    }
                }
            }
        }
    }
    *(uint128_t *)v5 = v4;
    ((struct class_1463b60c0 *)(a1))->vf160(v6, ((void *)(v5)));
    return;
}

void sub_143008a10(struct class_1463b60c0 *a1)
{
    struct s_143008a10_32 *v1;
    struct s_143008a10_33 *v2;
    struct s_143008a10_34 *v3;
    bool v4;
    struct s_143008a10_35 *v5;
    struct s_143008a10_36 *v6;
    void *v7, *v8, *v9, *v10, *v11, *v12;

    v1 = (struct s_143008a10_32 *)((struct class_1463b60c0 *)(a1))->vf155();
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143008a10_33 *)sub_144dd11e0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    sub_143be36e0(v2->f0x8_64, *(uint32_u *)&g_149aa38dc);
    v3 = (struct s_143008a10_34 *)v1->f0x38_64;
    v4 = v3 == NULL;
    if (!v4) {
        v5 = (struct s_143008a10_35 *)v3->f0x8_64;
        if (v5 != NULL) {
            sub_144454ff0(v5, 0x400000);
            sub_144454ff0(v5, 128);
        }
        if (v3->f0x10_32 != 0 && (v3->f0x19_8 & 0x10) == 0) {
            v3->f0x100_64 = v5->f0x30_64;
        }
    }
    v6 = (struct s_143008a10_36 *)sub_144dd1490(((struct s_14002cd70_0 *)(v1->f0x20_64)), ((struct s_14002cd70_0 *)(v1->f0x38_64)));
    if (v6 != NULL) {
        v7 = ((char *)((void *)v6)) + 112;
        *(uint128_t *)v7 = v_shuffle32x4(0, *(uint128_u *)v7, 0, 1, 2, 7);
        v8 = ((char *)((void *)v6)) + 128;
        *(uint128_t *)v8 = v_shuffle32x4(0, *(uint128_u *)v8, 0, 1, 2, 7);
        v9 = ((char *)((void *)v6)) + 144;
        *(uint128_t *)v9 = v_shuffle32x4(0, *(uint128_u *)v9, 0, 1, 2, 7);
        v10 = ((char *)((void *)v6)) + 160;
        *(uint128_t *)v10 = v_shuffle32x4(0, *(uint128_u *)v10, 0, 1, 2, 7);
        v11 = ((char *)((void *)v6)) + 176;
        *(uint128_t *)v11 = v_shuffle32x4(0, *(uint128_u *)v11, 0, 1, 2, 7);
        v12 = ((char *)((void *)v6)) + 192;
        *(uint128_t *)v12 = v_shuffle32x4(0, *(uint128_u *)v12, 0, 1, 2, 7);
        if (!v4 && v6->f0x20_64 != 0) {
            sub_1402b17b0(v3); return;
        }
    }
    return;
}

void sub_143008b40(struct class_1463b60c0 *a1)
{
    struct s_1434f83c0_0 *v1;
    struct s_143206350_0 *v2;

    v1 = (struct s_1434f83c0_0 *)sub_143001740(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143206350_0 *)a1->f0x10_64;
    sub_1434f83c0(v1);
    sub_143206350(v2, 1, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff); return;
}

void sub_143008b80(struct class_1463b60c0 *a1)
{
    if (((struct class_1463b60c0 *)(a1))->vf155() == 0) {
        return;
    }
    sub_143000d60(a1, 1); return;
}

void sub_143008bb0(struct class_1463b60c0 *a1)
{
    struct s_143008bb0_32 *v1;
    struct s_143008bb0_33 *v2;
    struct s_143008bb0_35 *v3;
    struct s_143008bb0_34 *v4;
    int32_t v5;
    struct s_143008bb0_36 *v6;
    struct s_143008bb0_37 *v7;
    uint32_t v8, v9;
    uint32_t local_34;
    uint8_t local_30[32];

    if ((a1->f0x230_8 & 1) != 0) {
        sub_143009090(a1);
    }
    if ((uint8_t)sub_143009c00(a1) == 0) {
        return;
    }
    v1 = (struct s_143008bb0_32 *)((struct class_1463b60c0 *)(a1))->vf155();
    if (v1 == NULL) {
        return;
    }
    sub_143009c20(a1);
    v2 = (struct s_143008bb0_33 *)sub_1452feab0(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = (struct s_143008bb0_34 *)v2->f0x70_64;
        v5 = v4->f0x10_32;
        if (v5 < 0) {
            v3 = NULL;
        } else {
            v3 = ((struct s_140e032e0_37 *)(*(ptr_u *)(((char *)((void *)v4)) + ((int64_t)v5 << 3) + 32)));
        }
    }
    v6 = (struct s_143008bb0_36 *)a1->f0x10_64;
    if (v6 == NULL) {
        return;
    }
    if (v3 == NULL) {
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v8 = (uint32_t)(((uint64_t)v1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        local_34 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        *(ptr_u *)local_30 = &local_34;
        *(ptr_u *)&local_30[8] = (void *)sub_143009c60;
        *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    } else {
        v9 = v3->f0xd0_32 & 0x7ff;
        if (v9 != 375) {
            if ((uint8_t)sub_14068b2e0(((uint64_t)v9 & 0xffffffffffffff00) | v3->f0x1b0_8) != 0 && (v1->f0x34_8 & 1) == 0) {
                sub_1430007e0(v6->f0x9c_32); return;
            }
        }
    }
    return;
}

void sub_143008ce0(struct class_1463b60c0 *a1)
{
    uint64_t v1, v2;
    uint8_t v3;
    struct s_143008ce0_32 *v4;
    uint32_t v5;
    uint8_t local_50[24];
    uint8_t local_38[32];

    v1 = a1->f0x10_64;
    if (v1 != 0) {
        v2 = ((uint64_t)(((struct class_1463b60c0 *)(a1))->vf155()));
        if (v2 != 0) {
            v3 = (uint8_t)sub_1430035e0(a1);
            a1->f0x230_8 = (a1->f0x230_8 & 0xfe) | v3;
            if (v3 == 0) {
                v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                v5 = (uint32_t)((v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
                *(uint32_u *)local_50 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
                *(uint64_u *)&local_50[8] = v1;
                *(ptr_u *)&local_50[16] = a1;
                *(ptr_u *)local_38 = local_50;
                *(ptr_u *)&local_38[8] = (void *)sub_143008dd0;
                *(ptr_u *)&local_38[16] = (void *)sub_142523990;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
            }
        }
    }
    return;
}

void sub_143008da0(struct class_1463b60c0 *a1)
{
    struct s_143008da0_32 *v1;
    struct s_143008da0_33 *v2;

    v1 = (struct s_143008da0_32 *)((struct class_1463b60c0 *)(a1))->vf155();
    if (v1 != NULL) {
        v2 = (struct s_143008da0_33 *)sub_1405e5f00(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x1da_8 = v2->f0x1da_8 | 0x20;
        }
    }
    return;
}

void sub_143008dd0(struct s_143008dd0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_143008dd0_32 *v2;
    void *v5, *v12;
    struct s_143008dd0_33 *v6;
    uint64_t v7, v20;
    struct s_143001120_0 *v8;
    struct s_143008dd0_34 *v9;
    uint128_t v10, v11, v13, v14, v15, v16, v18, v19, v23;
    v256_t v17;
    struct s_144e409c0_0 *v21;
    struct s_1401e3b80_0 *v22;
    struct s_145501700_0 *v24;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[136];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_143008dd0_33 *)a1->f0x8_64;
    v7 = v3 * v2->f0x8_32;
    v8 = (struct s_143001120_0 *)a1->f0x10_64;
    v9 = (struct s_143008dd0_34 *)sub_1450f21c0(v6->f0x9c_32);
    if (v9 != NULL) {
        if ((uint8_t)sub_144ead4e0(v9->f0x8_64, ((void *)(v9->f0x28_64))) != 0) {
            return;
        }
    }
    v10 = *(uint128_t *)(((char *)((void *)v6)) + 64);
    v11 = *(uint128_t *)(((char *)((void *)v6)) + 112);
    v12 = ((char *)(v5)) + v7;
    v13 = *(uint128_t *)(((char *)((void *)v6)) + 80);
    v14 = *(uint128_t *)(((char *)((void *)v6)) + 96);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v11);
    v17 = *(v256_u *)(((char *)(v12)) + 64);
    *(v256_u *)&local_d8[32] = *(v256_u *)(((char *)(v12)) + 96);
    *(v256_u *)local_d8 = v17;
    *(uint128_t *)local_d8 = v10;
    v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v19 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18), v16));
    v20 = v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
    *(uint128_t *)&local_d8[48] = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), ((uint128_t)v20 << 64) | v20, 0, 1, 2, 4);
    *(uint128_t *)&local_d8[16] = v_shuffle32x4(v13, *(uint128_u *)&local_d8[16], 0, 1, 2, 7);
    *(uint128_t *)&local_d8[32] = v_shuffle32x4(v14, *(uint128_u *)&local_d8[32], 0, 1, 2, 7);
    VCALL(v12, 46)(v12, local_d8, 1, 1, 0);
    v21 = (struct s_144e409c0_0 *)sub_1450bb780(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v21 != NULL) {
        v22 = (struct s_1401e3b80_0 *)sub_1450bb780(*(uint32_u *)(((char *)(v12)) + 156));
        if (v22 != NULL) {
            sub_144e409c0(v21, local_e8);
            sub_1401e3b80(v22, local_e8);
        }
    }
    local_f8 = 0;
    sub_143001550(v8, ((struct class_1462e6510 *)(v12)), ((struct s_1400f9050_37 *)(&local_f8)), 1);
    v23 = local_f8;
    *(uint8_t *)&local_d8[106] = 0;
    *(ptr_u *)local_d8 = v12;
    *(uint64_u *)&local_d8[8] = 0xffffffff00000000;
    *(uint64_u *)&local_d8[48] = 0;
    *(uint64_u *)&local_d8[56] = 0x3f80000000000000;
    *(uint64_u *)&local_d8[16] = 0xffffffffffffffff;
    *(uint128_t *)&local_d8[64] = 0;
    *(uint64_u *)&local_d8[80] = 0;
    *(uint64_u *)&local_d8[88] = 0x3f80000000000000;
    *(uint64_u *)&local_d8[128] = 0x1bf800000;
    *(uint64_u *)&local_d8[112] = 0xbf80000000000000;
    *(uint64_u *)&local_d8[120] = 0x3e80000000000000;
    *(uint128_t *)&local_d8[32] = v23;
    *(uint16_u *)&local_d8[104] = 0;
    *(uint64_u *)&local_d8[96] = 16;
    sub_140adf130(((void *)(a1->f0x8_64)), local_d8);
    sub_143001120(v8, 1);
    sub_142446ef0(((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_1400016d0_33 *)(v12)), 0x27eb33d7);
    if (sub_1453df200(*(uint8_t *)(((char *)(v12)) + 48)) != 0) {
        v24 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_148fe6488));
        if (v24 != NULL) {
            sub_145501700(v24, ((struct s_1400016d0_33 *)(v12)), 0.0, 1);
        }
    }
    return;
}

void sub_143009090(struct class_1463b60c0 *a1)
{
    struct s_143009090_32 *v1;
    struct s_143009090_33 *v2;
    struct s_143009090_35 *v3, *v43;
    uint32_t v4, v7, v8, v9, v10, v14, v16, v28, v42, v62;
    uint128_t v5, v29, v46, v47, v48;
    uint8_t v6, v52, v53, v58, v59, v66, v67;
    struct s_143009090_36 *v11;
    struct s_143009090_37 *v12;
    struct s_143009090_38 *v13;
    struct s_143009090_39 *v15;
    uint64_t v17, v21, v32, v33, v34, v35, v37, v51, v55, v57, v60, v63, v69, v73, v74;
    v256_t v18, v19, v20, v22, v23, v24, v25, v26, v45, v49, v50;
    struct s_143009090_41 *v27;
    struct s_14017dc60_0 *v30;
    void *v31, *v39, *v44;
    uint16_t v36, v54, v61;
    struct s_143009090_46 *v38, *v40;
    struct s_143009090_43 *v41;
    struct class_1466228f0 *v56;
    struct s_143009090_44 *v64;
    struct s_143009090_45 *v65;
    struct s_143009090_34 *v68, *v70, *v71, *v72;
    uint64_t local_1138;
    uint64_t local_1130;
    uint8_t local_1128[64];
    uint8_t local_10e8[40];
    uint8_t local_10c0[8];
    uint8_t local_10b8[2032];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[176];
    uint8_t local_368[224];
    uint8_t local_288[572];

    __chkstk();
    v1 = (struct s_143009090_32 *)((struct class_1463b60c0 *)(a1))->vf155();
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143009090_33 *)v1->f0x38_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v2->f0x8_64 + 32)));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)&g_14abbef40;
    if (v4 < a1->f0x238_32) {
        return;
    }
    a1->f0x238_32 = v4 + 1000;
    v5 = a1->f0x232_8;
    v6 = movemask32x4(v_sext8to32x4((uint32_t)v_eq8x16(v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0) & 0x1020408, 0)));
    v7 = (v6 & 8) == 0 ? (uint32_t)0 : 8516;
    v8 = (v6 & 4) == 0 ? v7 : v7 + 2560;
    v9 = (v6 & 2) == 0 ? v8 : v8 | 0x2000;
    v10 = (v6 & 1) == 0 ? v9 : v9 | 0x140;
    if (v10 == 0) {
        return;
    }
    *(ptr_u *)local_1128 = v1;
    v11 = (struct s_143009090_36 *)a1->f0x10_64;
    *(ptr_u *)&local_1128[8] = v11;
    v12 = (struct s_143009090_37 *)sub_144dd7540(v11->f0x9c_32);
    if (v12 == NULL) {
        local_1130 = 0;
        local_1138 = 0;
    } else {
        v13 = (struct s_143009090_38 *)v12->f0x898_64;
        if (v13 == NULL) {
            local_1130 = 0;
            local_1138 = 0;
        } else {
            v14 = v13->f0x9c_32;
            local_1130 = (uint64_t)v13;
            v15 = (struct s_143009090_39 *)sub_144de6230(v14);
            if (v15 == NULL) {
                local_1138 = 0;
            } else if (v15->f0x30_8 != 2) {
                local_1138 = 0;
            } else {
                local_1138 = ((uint64_t)(sub_144de6230(v14)));
            }
        }
    }
    *(uint32_u *)&local_368[192] = 0;
    *(uint128_u *)&local_368[200] = 0;
    *(ptr_u *)&local_368[216] = local_288;
    *(uint32_u *)&local_368[208] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_14544efc0(((struct s_14544efc0_0 *)(local_10e8)));
    if (*(uint8_t *)(*(uint64_u *)local_10e8 + 30) != 3) {
        memcpy(local_8b8, local_10e8, 1552);
    } else {
        v16 = *(uint32_u *)&local_10e8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_10e8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v16 != 0) {
            v17 = (uint64_t)v16 << 2;
            if (v16 >= 257) {
                *(uint32_u *)&local_8b8[32] = v16;
            }
            memcpy(local_890, local_10c0, v17);
            *(uint32_u *)&local_8b8[36] = v16;
        }
        v18 = *(v256_u *)&local_10b8[1016];
        v19 = *(v256_u *)&local_10b8[1093];
        v20 = *(v256_u *)&local_10b8[1080];
        v21 = *(uint64_u *)&local_10b8[1168];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_10b8[1048];
        v22 = *(v256_u *)&local_10b8[1136];
        *(v256_u *)&local_890[1101] = v19;
        *(v256_u *)&local_890[1088] = v20;
        *(v256_u *)&local_890[1024] = v18;
        v23 = *(v256_u *)&local_10b8[1184];
        *(uint64_u *)&local_418[32] = v21;
        *(v256_u *)local_418 = v22;
        v24 = *(v256_u *)&local_10b8[1216];
        *(v256_u *)&local_418[48] = v23;
        v25 = *(v256_u *)&local_10b8[1248];
        *(v256_u *)&local_418[80] = v24;
        v26 = *(v256_u *)&local_10b8[1280];
        *(v256_u *)&local_418[112] = v25;
        *(v256_u *)&local_418[144] = v26;
        memcpy(local_368, &local_10b8[1312], 144);
        v27 = ((struct s_140036d30_32 *)(*(ptr_u *)&local_10b8[1456]));
        *(ptr_u *)&local_368[144] = v27;
        if (v27 != NULL) {
            v28 = atomic_add32((uint64_t)&v27->f0x3c_32, 1);
        }
        v29 = *(uint128_u *)&local_10b8[1464];
        *(uint128_u *)&local_368[167] = *(uint128_u *)&local_10b8[1479];
        *(uint128_u *)&local_368[152] = v29;
    }
    v30 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_10b8[1456]));
    *(ptr_u *)local_8b8 = local_418;
    if (__builtin_expect(!!(v30 != NULL), 0)) {
        sub_14017dc60(v30, 1);
    }
    *(ptr_u *)&local_368[200] = local_10e8;
    *(ptr_u *)local_10e8 = local_10b8;
    *(uint128_u *)&local_10e8[8] = 0;
    *(uint64_u *)&local_10e8[24] = 0x20ffffffff;
    *(uint32_u *)&local_10e8[32] = 0;
    *(uint8_t *)&local_10e8[36] = 0;
    *(v256_u *)&local_10b8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_10b8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[40] = 0xffff;
    *(v256_u *)&local_10b8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[104] = 0xffff;
    *(v256_u *)&local_10b8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[168] = 0xffff;
    *(v256_u *)&local_10b8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[232] = 0xffff;
    *(v256_u *)&local_10b8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[296] = 0xffff;
    *(v256_u *)&local_10b8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[360] = 0xffff;
    *(v256_u *)&local_10b8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[424] = 0xffff;
    *(v256_u *)&local_10b8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[488] = 0xffff;
    *(v256_u *)&local_10b8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[552] = 0xffff;
    *(v256_u *)&local_10b8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[616] = 0xffff;
    *(v256_u *)&local_10b8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[680] = 0xffff;
    *(v256_u *)&local_10b8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[744] = 0xffff;
    *(v256_u *)&local_10b8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[808] = 0xffff;
    *(v256_u *)&local_10b8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[872] = 0xffff;
    *(v256_u *)&local_10b8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[936] = 0xffff;
    *(v256_u *)&local_10b8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1000] = 0xffff;
    *(v256_u *)&local_10b8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1064] = 0xffff;
    *(v256_u *)&local_10b8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1128] = 0xffff;
    *(v256_u *)&local_10b8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1192] = 0xffff;
    *(v256_u *)&local_10b8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1256] = 0xffff;
    *(v256_u *)&local_10b8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1320] = 0xffff;
    *(v256_u *)&local_10b8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1384] = 0xffff;
    *(v256_u *)&local_10b8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1448] = 0xffff;
    *(v256_u *)&local_10b8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1512] = 0xffff;
    *(v256_u *)&local_10b8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1576] = 0xffff;
    *(v256_u *)&local_10b8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1640] = 0xffff;
    *(v256_u *)&local_10b8[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1704] = 0xffff;
    *(v256_u *)&local_10b8[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1768] = 0xffff;
    *(v256_u *)&local_10b8[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1832] = 0xffff;
    *(v256_u *)&local_10b8[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1896] = 0xffff;
    *(v256_u *)&local_10b8[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1960] = 0xffff;
    *(v256_u *)&local_10b8[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[2024] = 0xffff;
    if (__builtin_expect(!!(*(uint32_u *)&local_10e8[32] == 3), 0)) {
        sub_144e71130(*(uint32_u *)&local_10e8[24]);
        *(uint16_u *)&local_10e8[30] = 0;
        *(uint32_u *)&local_10e8[32] = 0;
        v31 = *(ptr_u *)local_10e8;
        if (v31 == NULL) goto L_b71;
        memset(v31, 0, (uint32_t)*(uint16_u *)&local_10e8[28] << 6);
        if (*(uint16_u *)&local_10e8[28] != 0) {
            v32 = 0;
            v33 = 42;
            do {
                v32 = v32 + 1;
                v34 = *(uint64_u *)local_10e8 + v33;
                *(uint64_u *)(v34 - 10) = 0xffffffff00000000;
                *(uint8_t *)v34 = 0;
                *(uint16_u *)(v34 - 2) = 0xffff;
                v33 = v33 + 64;
            } while (v32 < *(uint16_u *)&local_10e8[28]);
        }
    }
    v35 = *(uint64_u *)local_10e8;
    if (__builtin_expect(!!(v35 == 0), 0)) {
    L_b71:
        sub_144ec6720();
        v36 = *(uint16_u *)&local_10e8[28];
        v37 = (uint32_t)v36 << 6;
        v38 = (struct s_143009090_46 *)sub_144f97130(v37);
        if (__builtin_expect(!!(v36 != 0 && v38 != NULL), 1)) {
            v39 = ((char *)((void *)v38)) + v37;
            v40 = v38;
            do {
                *(v256_u *)(((char *)((void *)v40)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v40 = v256(0, 0, 0, 0);
                v40->f0x20_64 = 0xffffffff00000000;
                v40->f0x28_16 = 0xffff;
                v40 = ((struct s_143002560_1 *)(((char *)((void *)v40)) + 64));
            } while (v40 != v39);
        }
        *(ptr_u *)local_10e8 = v38;
        sub_144ec6670();
        *(uint8_t *)&local_10e8[36] = 1;
        v35 = *(uint64_u *)local_10e8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8b8)), ((void *)(v35)), *(uint16_u *)&local_10e8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = local_10e8;
    v41 = (struct s_143009090_43 *)sub_144febb80(local_8b8);
    if (v41->f0x140_64 != (uint64_t)v3) {
        v42 = atomic_add32((uint64_t)&v3->f0x3c_32, 1);
        v43 = (struct s_143009090_35 *)v41->f0x140_64;
        if (__builtin_expect(!!(v43 != NULL), 0)) {
            sub_14017dc60(v43, 1);
        }
        v41->f0x140_64 = (uint64_t)v3;
    }
    v44 = ((char *)((void *)v2)) + 80;
    v45 = *(v256_u *)v44;
    *(v256_u *)&local_1128[32] = *(v256_u *)(((char *)((void *)v2)) + 96);
    *(v256_u *)&local_1128[16] = v45;
    v46 = *(uint128_t *)(((char *)((void *)v2)) + 128);
    v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v48 = v_fmuladd32x4(v_shuffle64x2(v47, v47, 1, 3), 0x4200000042000000, v46);
    v49 = *(v256_u *)v44;
    v41->f0x98_64 = v2->f0x78_64;
    v41->f0x90_64 = v2->f0x70_64;
    *(v256_u *)(((char *)((void *)v41)) + 112) = v49;
    *(uint128_t *)(((char *)((void *)v41)) + 160) = v48;
    v50 = *(v256_u *)&local_1128[16];
    *(v256_u *)(((char *)((void *)v41)) + 64) = *(v256_u *)&local_1128[32];
    *(v256_u *)(((char *)((void *)v41)) + 48) = v50;
    *(uint128_t *)(((char *)((void *)v41)) + 96) = v48;
    v41->f0x15c_32 = 0;
    sub_1451ae770(((struct s_140095710_0 *)(local_8b8)), local_1128, 2, 0);
    *(uint64_u *)&local_890[1096] = v10;
    *(uint64_u *)&local_890[1104] = 0xffffffffffffffff;
    v51 = sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), 0);
    if (__builtin_expect(!!((uint8_t)v51 == 0), 0)) {
        v52 = a1->f0x232_8 | 3;
        v53 = 12;
    } else {
        v54 = *(uint16_u *)&local_10e8[30];
        if (v54 == 0) {
            v52 = a1->f0x232_8 | 3;
            v53 = 12;
        } else {
            v55 = 32;
            v56 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
            v57 = (v51 & 0xffffffffffffff00) | 1;
            v58 = 1;
            v59 = 1;
            v60 = 0;
            v61 = v54;
            do {
                v62 = *(uint32_u *)(*(uint64_u *)local_10e8 + v55);
                v63 = v56->f0x28_64 + ((uint32_t)(uint16_t)v62 << 4);
                if (*(uint16_u *)(v63 + 8) != (uint16_t)(v62 >> 16)) goto continue_b42;
                v64 = ((struct s_143009090_44 *)(*(ptr_u *)v63));
                if (v64 == NULL) goto continue_b42;
                v65 = (struct s_143009090_45 *)v64->f0x48_64;
                if (((v65 == NULL) | ((v64->f0x154_8 & 1) == 0)) != 0) goto continue_b42;
                v66 = v65->f0x30_8;
                if (__builtin_expect(!!(v66 == 2), 0)) {
                    if ((uint64_t)v65 == local_1130 || (uint64_t)v65 == local_1138) {
                        v59 = 0;
                        goto continue_b42;
                    }
                } else {
                    if (v66 == 3) {
                        v58 = 0;
                        goto continue_b42;
                    }
                    if (__builtin_expect(!!(v66 == 4), 1)) {
                        v57 = sub_143002560(((struct s_1400016d0_33 *)(a1->f0x10_64)), v65);
                        v61 = *(uint16_u *)&local_10e8[30];
                        v56 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                        goto continue_b42;
                    }
                }
                a1->f0x232_8 = a1->f0x232_8 | 0x10;
            continue_b42:
                v60 = v60 + 1;
                v55 = v55 + 64;
            } while (v60 < v61);
            v67 = a1->f0x232_8;
            v52 = (v58 & 1) != 0 ? (uint32_t)(v67 | 3) : (uint32_t)(uint8_t)((v67 & 0xf0) + 1);
            v53 = ((v59 & 1) << 3) | (((uint8_t)v57 & 1) << 2);
        }
    }
    a1->f0x232_8 = (v52 & 0xf3) | v53;
    if ((v52 & 0x10) != 0) {
        v68 = (struct s_143009090_34 *)v2->f0x8_64;
        v69 = 8516;
        sub_144454ff0(v68, v69);
    } else {
        v70 = (struct s_143009090_34 *)v2->f0x8_64;
        if ((v52 & 2) != 0) {
            sub_144454fe0(v70, 2560);
        } else {
            sub_144454ff0(v70, 2560);
        }
        v71 = (struct s_143009090_34 *)v2->f0x8_64;
        if ((a1->f0x232_8 & 4) != 0) {
            sub_144454fe0(v71, 8192);
        } else {
            sub_144454ff0(v71, 8192);
        }
        v72 = (struct s_143009090_34 *)v2->f0x8_64;
        if ((a1->f0x232_8 & 8) != 0) {
            sub_144454fe0(v72, 320);
        } else {
            v73 = 320;
            sub_144454ff0(v72, v73);
        }
    }
    if (v2->f0x10_32 != 0 && (v2->f0x19_8 & 0x10) == 0) {
        v2->f0x100_64 = *(uint64_u *)(v2->f0x8_64 + 48);
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_10e8)));
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_368[212] = 0;
    v74 = *(uint64_u *)&local_368[216];
    if ((uint64_t)local_288 != v74 && v74 != 0) {
        sub_144d9c130(v74);
    }
    *(uint32_u *)&local_368[208] = 6;
    *(uint64_u *)&local_368[216] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    return;
}

int8_t sub_143009c00(struct class_1463b60c0 *a1)
{
    return ((int32_t)(a1->f0xd0_32 << 7) < 33554432) & (a1->f0x10_64 != 0);
}

void sub_143009c20(struct class_1463b60c0 *a1)
{
    uint64_t v1;
    uint16_t v2, v3;

    v1 = a1->f0x10_64 + 136;
    v2 = *(uint16_u *)v1;
    a1->f0x234_32 = v2;
    v3 = v2 > 1000 ? (uint32_t)v2 : 1000;
    *(uint16_u *)v1 = v3;
    *(uint16_u *)(((char *)(((struct class_1463b60c0 *)(a1))->vf155((uint64_t)((uint8_t)v2))))   + 136) = v3;
    return;
}
