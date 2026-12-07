#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144707660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_14016a190.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216790.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/peds/peds_1404b7d40.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14061b860.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/camera/camera_140763350.h"
#include "americas/src/sub_story/game/system/system_140763780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794690.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/script/script_140888690.h"
#include "americas/src/sub_story/game/peds/peds_1408dbc10.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/system/system_1409d4c00.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_140a33620.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/camera/camera_140b400e0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e50.h"
#include "americas/src/sub_story/game/physics/physics_140c036e0.h"
#include "americas/src/sub_story/game/physics/physics_140c0e1c0.h"
#include "americas/src/sub_story/game/physics/physics_140c516c0.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/script/script_140c96fd0.h"
#include "americas/src/sub_story/game/system/system_140c9e9a0.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/network/network_140d67110.h"
#include "americas/src/sub_story/game/scene/scene_140dd1620.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc380.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/control/control_140df78f0.h"
#include "americas/src/sub_story/game/control/control_140df7a30.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/scene/scene_140eca820.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b330.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b540.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f0560.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141416f80.h"
#include "americas/src/sub_story/game/peds/peds_1414b6c50.h"
#include "americas/src/sub_story/game/camera/camera_14173aab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/peds/peds_14179c8b0.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/audio/audio_1418ce950.h"
#include "americas/src/sub_story/game/script/script_141971180.h"
#include "americas/src/sub_story/game/peds/peds_141a7b3f0.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/physics/physics_141fa9240.h"
#include "americas/src/sub_story/game/physics/physics_141fa9270.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/weapons/weapons_1426e8d50.h"
#include "americas/src/sub_story/game/task/ai_14283fbd0.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/scene/scene_14296bbb0.h"
#include "americas/src/sub_story/game/peds/peds_142c8cea0.h"
#include "americas/src/sub_story/game/peds/peds_142c8da60.h"
#include "americas/src/sub_story/game/peds/peds_142db16a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5190.h"
#include "americas/src/sub_story/game/peds/peds_14304cce0.h"
#include "americas/src/sub_story/game/animation/animation_1431c9600.h"
#include "americas/src/sub_story/game/peds/peds_143203260.h"
#include "americas/src/sub_story/game/peds/peds_143205230.h"
#include "americas/src/sub_story/game/peds/peds_1432053a0.h"
#include "americas/src/sub_story/game/peds/peds_14361a960.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/task/ai_143629230.h"
#include "americas/src/sub_story/game/task/ai_143629320.h"
#include "americas/src/sub_story/game/task/ai_143629680.h"
#include "americas/src/sub_story/game/task/ai_143bb6c90.h"
#include "americas/src/sub_story/game/task/ai_143c5a470.h"
#include "americas/src/sub_story/game/peds/peds_143c93950.h"
#include "americas/src/sub_story/game/stats/stats_143ddc220.h"
#include "americas/src/sub_story/game/task/ai_144416b20.h"
#include "americas/src/sub_story/game/weapons/weapons_1446a97b0.h"
#include "americas/src/sub_story/game/peds/peds_1446abf60.h"
#include "americas/src/sub_story/game/peds/peds_1446ecb50.h"
#include "americas/src/sub_story/game/peds/peds_1446fb2a0.h"
#include "americas/src/sub_story/game/peds/peds_1446fb6c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/task/ai_144f01260.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5ef0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_14523a4c0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_145244870.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/physics/physics_14525f330.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"
#include "americas/src/sub_story/game/peds/peds_1454191b0.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"
#include "americas/src/sub_story/game/scene/scene_1455cea70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456cc380.h"
#include "americas/src/sub_story/game/animation/animation_14571bc60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c8470.h"
#include "americas/src/sub_story/game/frontend/frontend_14580c040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813db0.h"
#include "americas/src/sub_story/game/stats/stats_145eb86f0.h"

int32_t class_146667ae0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 4), 0)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1447093d0(this);
                return 0;
            }
            break;
        case 1:
            if (a3 != 1) {
                return 0;
            }
            sub_144709440(this);
            return 0;
        case 2:
            if (a3 == 2) {
                sub_144709a90(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_1447096b0(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144709540(this);
            return 0;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144709c30(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_144709b40(this);
            return 0;
        case 4:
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

int32_t class_146667ae0::vf28()
{
    struct s_144707710_32 *v1;
    uint32_t v2, v4, v6, v7, v11, v13, v15;
    struct s_144707710_33 *v3;
    struct s_144707710_34 *v5;
    void *v8, *v9, *v10;
    struct s_144707710_36 *v12;
    struct s_144707710_37 *v14;
    struct s_144707710_38 *v16;
    struct s_144707710_39 *v17;
    struct s_144707710_40 *v18;
    struct s_144707710_41 *v19;
    uint64_t v20;
    struct s_144707e70_0 *v21;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_144707710_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_144707710_33 *)sub_144f03110(v2);
        if (v3 != NULL) {
            v4 = v3->f0x50_32;
            if (v4 != 0x1ffff) {
                v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) == 0) {
                    if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                        v8 = (void *)v5->f0x0_64;
                        if (v8 != NULL) {
                            v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
                            v10 = ((char *)(v9)) + 156;
                            v11 = *(uint32_u *)v10;
                            if ((uint8_t)sub_144e52850(v11) != 0) {
                                v12 = ((struct s_1400d0610_33 *)(*(ptr_u *)(((char *)(sub_144da6540(v11))) + 760)));
                                if (v12 == NULL) {
                                    v13 = v2;
                                } else {
                                    v14 = (struct s_144707710_37 *)sub_140a33620(((struct s_1400016d0_33 *)(v9)), 1);
                                    if (v14 != NULL) {
                                        v14->f0x288_8 = 0;
                                    }
                                    v15 = *(uint32_u *)v10;
                                    v16 = (struct s_144707710_38 *)sub_144da6540(v15);
                                    if (v16 == NULL) {
                                        v17 = NULL;
                                    } else {
                                        v17 = (struct s_144707710_39 *)v16->f0x1080_64;
                                    }
                                    v18 = (struct s_144707710_40 *)sub_144da6540(v15);
                                    if (v18 == NULL) {
                                        v19 = NULL;
                                    } else {
                                        v19 = (struct s_144707710_41 *)v18->f0x10a0_64;
                                    }
                                    if ((v17->f0x10_8 & 4) != 0 || (v19->f0x14_8 & 8) != 0) {
                                        v12->f0xea_8 = 1;
                                    }
                                    sub_144707e70(((struct s_144707e70_0 *)(v12)));
                                    v1 = (struct s_144707710_32 *)this->f0x10_64;
                                    v13 = v1->f0x9c_32;
                                }
                                v20 = sub_144fa1860(v13) + 3685;
                                *(uint8_t *)v20 = *(uint8_t *)v20 | 8;
                                goto L_b14;
                            }
                        }
                    }
                }
            }
        }
    }
    v21 = (struct s_144707e70_0 *)sub_144707b30(v1);
    if (v21 != NULL) {
        sub_144707e70(v21);
        v1 = (struct s_144707710_32 *)this->f0x10_64;
    }
L_b14:
    sub_144707fc0(v1);
    sub_144ecf9b0();
    return 0;
}

int32_t class_146667ae0::vf29()
{
    struct s_144707880_32 *v1;
    struct s_144707880_33 *v2;
    uint32_t v3, v5, v6;
    struct s_144707880_34 *v4;
    void *v7, *v8;
    struct s_144707b80_0 *v9;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_144707880_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_144707880_33 *)sub_144f03110(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x50_32;
            if (v3 != 0x1ffff) {
                v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v5 = v3 & 0x1ffff;
                v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
                if ((~v6 & v4->f0x30_32) == 0) {
                    if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                        v7 = (void *)v4->f0x0_64;
                        if (v7 != NULL) {
                            v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
                            if ((uint8_t)sub_145268800(((struct s_1400016d0_33 *)(v8))) == 0) {
                                sub_14541a710(*(uint32_u *)(((char *)(v8)) + 156), ((char *)((void *)this)) + 712, 0);
                            } else {
                                sub_144707a20(this);
                            }
                        }
                    }
                }
            }
        }
    }
    v9 = (struct s_144707b80_0 *)sub_144707b30(((struct s_1400016d0_33 *)(this->f0x10_64)));
    if (v9 != NULL) {
        sub_144707b80(v9);
    }
    sub_144ecf9b0();
    return 0;
}

uint64_t class_146667ae0::vf31()
{
    struct s_144707950_32 *v1;
    struct s_144707950_33 *v2;
    uint32_t v3, v5, v6;
    struct s_144707950_34 *v4;
    void *v7;

    v1 = (struct s_144707950_32 *)this->f0x10_64;
    if (v1 == NULL) {
        sub_1447079f0(this);
        return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
    }
    v2 = (struct s_144707950_33 *)sub_144f03110(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_1447079f0(this);
        return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
    }
    v3 = v2->f0x50_32;
    if (v3 == 0x1ffff) {
        sub_1447079f0(this);
        return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) == 0) {
        if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            v7 = (void *)v4->f0x0_64;
            if (v7 != NULL) {
                sub_14541a710(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156), ((char *)((void *)this)) + 712, 0);
            }
        }
    }
    sub_1447079f0(this);
    return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
}

void sub_1447079f0(struct class_146667ae0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x2c7_8 == 1), 0)) {
        v1 = a1->f0x2d8_32;
        sub_14571bc60(v1);
        a1->f0x2c7_8 = 0;
    }
    return;
}

void sub_144707a20(struct class_146667ae0 *a1)
{
    struct s_144707a20_32 *v1;
    struct s_144707a20_33 *v2;
    uint32_t v3, v5, v6, v9;
    struct s_144707a20_34 *v4;
    void *v7, *v8;
    struct s_144707a20_35 *v10;
    struct s_144707a20_36 *v11;
    uint64_t v12;

    if (__builtin_expect(!!((uint8_t)sub_144fa7490() != 0), 0)) {
        return;
    }
    v1 = (struct s_144707a20_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144707a20_33 *)sub_144f03110(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x50_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
    v9 = *(uint32_u *)(((char *)(v8)) + 156);
    v10 = (struct s_144707a20_35 *)sub_144d9f7c0(v9);
    if (v10 == NULL) {
        v11 = NULL;
    } else {
        v11 = (struct s_144707a20_36 *)v10->f0x1f30_64;
    }
    v12 = *(uint64_u *)(sub_144fa1860(v9) + 3648) & 0x40000000000000;
    if ((uint8_t)sub_145268800(((struct s_1400016d0_33 *)(v8))) == 0 || v11 == NULL || v12 != 0 || v11->f0x98_8 != 1) {
        sub_143629230(((struct s_1400016d0_33 *)(v8)), ((char *)((void *)a1)) + 712); return;
    }
    sub_143629320(((struct s_1400016d0_33 *)(v8)), ((char *)((void *)a1)) + 712); return;
}

uint64_t sub_144707b30(struct s_144707b30_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144707b30_32 *v2;
    struct s_144707b30_33 *v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144707b30_32 *)sub_144f03110(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = v2->f0x50_32;
        if ((uint8_t)sub_14296bbb0(v4) == 0) {
            v3 = v1;
        } else {
            v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v3 = *(uint32_u *)(v5->f0x0_64 + (v4 & 0x1ffff) * v5->f0x8_32 + 156);
        }
    }
    return ((uint64_t)(sub_144707e50(v3)));
}

void sub_144707b80(struct s_144707b80_0 *a1)
{
    uint32_t v1, v4, v6;
    uint8_t v2;
    float v3, v7, v8, v9, v10, v11, v12, v13;
    uint64_t v5;

    v1 = a1->f0x20_32;
    if (v1 == 64 || v1 == 8) {
        v2 = (int8_t)a1->f0x24_8 > -1;
    } else {
        v2 = 0;
    }
    if (v2 != 0) {
        a1->f0x2fc_32 = 0xffffffff;
    } else if (v1 == 16) {
        a1->f0x2fc_32 = 0xffffffff;
    } else if (a1->f0x1dc_f32 >= 1e-6f) {
        a1->f0x2fc_32 = 0xffffffff;
    } else {
        v3 = a1->f0xfc_f32;
        if (v3 > 2.0f) {
            a1->f0x2fc_32 = 0xffffffff;
        } else if (0.101f > v3) {
            a1->f0x2fc_32 = 0xffffffff;
        } else if ((int32_t)a1->f0x2fc_32 <= -1) {
            a1->f0x2f8_32 = *(uint32_u *)&g_149e41894;
            a1->f0x2fc_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    if ((uint8_t)sub_144707cf0(((struct s_1400016d0_33 *)(a1->f0x18_64)), a1->f0x209_8) == 0) {
        a1->f0x31a_8 = 0;
    }
    if (v1 != 128) {
        if (v1 != 16) {
            v4 = 0xffffffff;
            v5 = 100;
        } else {
            v6 = *(uint32_u *)&g_14abbef40;
            a1->f0x64_32 = v6;
            v4 = v6;
            v5 = 116;
        }
        *(uint32_u *)(((char *)((void *)a1)) + v5) = v4;
    }
    if (a1->f0x1fd_8 == 0) {
        v7 = *(float_u *)&g_14abbef4c;
        v8 = v7 + v7;
        v9 = a1->f0x200_f32;
        v10 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32)));
        if (!(f32_max_x86(0.0f, v10) > 0.0f)) {
            v11 = v9;
        } else {
            v12 = 1.0f / f32_fma(v10 * v10, 0.5f, v10 + 1.0f);
            v13 = as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32)));
            v11 = v13 * v9;
        }
        a1->f0x200_f32 = v11;
    }
    sub_144707d50(a1);
    a1->f0x318_8 = 0;
    a1->f0xea_16 = 0;
    a1->f0xed_8 = 0;
    a1->f0x95_8 = 0;
    return;
}

int8_t sub_144707cf0(struct s_144707cf0_0 *a1, uint8_t a2)
{
    struct s_144707cf0_32 *v1;
    struct s_144707cf0_33 *v2;
    float v3;
    uint8_t v4;

    if ((a2 & 1) != 0) {
        return 0;
    }
    v1 = (struct s_144707cf0_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_144707cf0_33 *)v1->f0x10b8_64;
    }
    if (v2->f0xe3b_8 == 1) {
        v3 = v2->f0xe48_f32;
        v4 = 1;
        if (0.0f > v3 || v2->f0xe3e_8 != 0) {
            return v4;
        }
        return v3 >= v2->f0xe4c_f32;
    }
    return 0;
}

void sub_144707d50(struct s_144707d50_0 *a1)
{
    struct s_144707d50_32 *v1;
    uint32_t v2, v6, v7, v8, v10;
    struct s_144707d50_33 *v3;
    uint64_t v4;
    struct s_140066b50_0 *v5;
    void *v9;

    v1 = (struct s_144707d50_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_144707d50_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x471_8 != 1 || a1->f0x20_32 == 64) {
        return;
    }
    v4 = sub_144e6ea40(v2);
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v4)));
    v6 = *(uint32_u *)&g_14abbef40;
    if (a1->f0x1e8_8 == 1 && v6 >= *(uint32_u *)&g_149e4191c + v3->f0x474_32) {
        a1->f0x1e8_8 = 0;
        a1->f0x1ec_32 = *(uint32_u *)&g_149e41920;
    }
    if ((uint8_t)sub_140066b50(v5, 0xfacf40bd) == 0) {
        return;
    }
    v7 = v6 - v3->f0x478_32;
    v8 = a1->f0x1ec_32;
    v9 = ((char *)((void *)v3)) + 160;
    v10 = v8 - v7;
    if (v8 >= v7) {
        a1->f0x1ec_32 = v10;
        if (v10 > (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)*(uint32_u *)&g_149e41920 * *(float_u *)&g_149e41928)) {
            sub_14283fbd0(((struct s_14283fbd0_0 *)(v9)), 0); return;
        }
    }
    a1->f0x1e8_8 = 1;
    sub_14283fbd0(((struct s_14283fbd0_0 *)(v9)), 0); return;
}

void *sub_144707e50(uint32_t a1)
{
    struct s_144707e50_32 *v1;
    void *v2;

    v1 = (struct s_144707e50_32 *)sub_144da6540(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x2f8_64;
    }
    return v2;
}

void sub_144707e70(struct s_144707e70_0 *a1)
{
    uint32_t v1, v2;
    uint8_t v3, v4;

    a1->f0x94_8 = 0;
    v1 = a1->f0x20_32;
    a1->f0x28_32 = v1;
    a1->f0x2c_16 = a1->f0x24_16;
    a1->f0x1fd_8 = a1->f0x206_8;
    a1->f0x204_8 = 0;
    a1->f0xe8_16 = a1->f0xea_16;
    a1->f0xec_8 = a1->f0xed_8;
    a1->f0x1c5_8 = 0;
    if (a1->f0x210_64 != 0) {
        v2 = v1;
    } else {
        sub_144708050(a1);
        v2 = a1->f0x20_32;
    }
    if (v2 != 1) {
        if (a1->f0x1d0_8 == 1) {
            if ((uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(a1->f0x18_64 + 156))))))), 0xc303d231) == 1) {
                v3 = 0;
                a1->f0x1d0_8 = v3;
            }
        }
    } else {
        v4 = 1;
        a1->f0x1d0_8 = v4;
    }
    if ((uint8_t)sub_1447080b0(a1) != 0) {
        sub_1446f05f0(((struct s_140e23c50_39 *)(a1)), 0);
    }
    a1->f0x20a_8 = 0;
    sub_144708110(a1);
    if (a1->f0x1c5_8 == 0) {
        if (a1->f0x3c_32 == 0) {
            return;
        }
        if (sub_1450718b0(((struct s_1400016d0_33 *)(a1->f0x18_64)), 1) == 0) {
            return;
        }
        if ((uint8_t)sub_1446ffdf0(((struct s_1400016d0_33 *)(a1->f0x18_64))) != 0) {
            return;
        }
        if (a1->f0x1cf_8 != 1) {
            if (*(uint32_u *)&g_14abbef40 - a1->f0x70_32 < *(uint32_u *)&g_149e41878) {
                return;
            }
        } else {
            a1->f0x1cf_8 = 0;
        }
        a1->f0x3c_64 = 0;
    } else if (a1->f0x1cf_8 == 1) {
        if ((uint8_t)sub_144708520(a1) == 0) {
            a1->f0x1cf_8 = 0;
        }
    }
    return;
}

void sub_144707fc0(struct s_144707fc0_0 *a1)
{
    if ((uint8_t)sub_144708000(a1) == 0) {
        return;
    }
    sub_140e6fb70(((struct s_14047f840_33 *)(*(uint64_u *)(sub_144dd79f0(a1->f0x9c_32) + 5040)))); return;
}

int8_t sub_144708000(struct s_144708000_0 *a1)
{
    uint32_t v1;
    struct s_144708000_33 *v2;
    struct s_144708000_34 *v3;
    uint8_t v4;
    struct s_144708000_35 *v5;

    v1 = a1->f0x9c_32;
    v2 = ((struct s_140050480_35 *)(*(ptr_u *)(sub_144dd79f0(v1) + 5040)));
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x14_32 != 0) {
        v3 = (struct s_144708000_34 *)sub_144f03110(v1);
        v4 = 1;
        if (v3 == NULL) {
            return v4;
        }
        v5 = (struct s_144708000_35 *)v3->f0x28_64;
        if (v5 == NULL || v5->f0x19c_32 == 0) {
            return v4;
        }
    }
    return 0;
}

void sub_144708050(struct s_144708050_0 *a1)
{
    struct s_144708050_32 *v1;
    uint64_t v2;

    sub_144709340(a1);
    v1 = (struct s_144708050_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
        if (v2 != 0) {
            sub_1409e5b40(((void *)(v2 + 8144)), ((uint64_t)(sub_140004380)), a1);
            sub_145302dc0(((char *)((void *)a1)) + 528, v1); return;
        }
    }
    return;
}

int8_t sub_1447080b0(struct s_1447080b0_0 *a1)
{
    int32_t v1, v2;
    uint64_t v3;

    v1 = a1->f0x20_32;
    v2 = v1 - 1;
    if (__builtin_expect(!!(v2 > 63), 0)) {
        return 0;
    }
    v3 = (uint64_t)v2 & 0x3f;
    if (__builtin_expect(!!(lshr64(0x8000000b, v3) & 1), 1)) {
        return 1;
    }
    if (__builtin_expect(!!(lshr64(0x8000000000000080, v3) & 1), 1)) {
        return (int8_t)a1->f0x24_8 > -1;
    }
    if (v1 == 16) {
        return (2.001f > a1->f0xfc_f32) & ((a1->f0x25_8 & 8) == 0);
    }
    return 0;
}

void sub_144708110(struct s_144708110_0 *a1)
{
    struct s_144708110_33 *v1;
    uint64_t v2, v3, v4, v6, v10, v12;
    uint8_t v5, v7, v11;
    bool v8;
    uint32_t v9, v13, v14, v15, v16, v20, v23, v24, v25, v26, v28, v31;
    int64_t v17;
    float v18, v19;
    uint32_t v21, v22;
    struct s_144708110_32 *v27;
    struct s_144708110_36 *v29;
    struct s_144708110_37 *v30;
    uint32_t local_64;
    uint64_t local_60;

    sub_1447085f0(a1);
    v1 = (struct s_144708110_33 *)sub_1450718b0(((struct s_1400016d0_33 *)(a1->f0x18_64)), 1);
    if (v1 == NULL) {
        a1->f0x30c_32 = 0xffffffff;
        a1->f0x205_8 = 0;
    } else {
        v2 = (uint64_t)v1 + 0x2b10;
        v3 = (uint64_t)v1 + 0x2e84;
        v4 = (uint64_t)v1 + 0x2b12;
        v5 = v1->f0x2a45_8;
        v6 = (uint64_t)v1 + 0x2e86;
        v7 = v1->f0x288_8;
        v8 = v7 != 0;
        local_64 = *(uint32_u *)&g_14abbef40;
        sub_14501bda0(v1->f0x308_64, v5, &local_60, *(uint16_u *)(v8 ? v3 : v2), *(uint8_t *)(v8 ? v6 : v4));
        v9 = *(uint32_u *)&g_14a9b3f50;
        v10 = sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_60))))), 0, 0.5f, v9);
        v11 = v1->f0x288_8;
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_60, *(uint16_u *)(v11 != 0 ? v3 : v2), *(uint8_t *)(v11 == 0 ? v4 : v6));
        v12 = sub_140763780(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_60))))), 0, 0.5f, v9);
        a1->f0x4c_64 = 0xffffffffffffffff;
        a1->f0x54_32 = 0xffffffff;
        if ((uint8_t)v10 != 0 || a1->f0x205_8 == 1) {
            v13 = local_64;
            v14 = a1->f0x38_32 + 1;
            a1->f0x38_32 = v14;
            if (((v14 < 3) & (1e-6f > a1->f0x1dc_f32)) == 1) {
                a1->f0x8c_32 = v13;
            }
            v15 = a1->f0x58_32;
            a1->f0x58_32 = v13;
            v16 = v13 > v15 ? v15 : 0;
            v17 = v13 - v16;
            if (v13 != v16) {
                v18 = a1->f0x1c8_f32;
                v19 = f32_fma(1000.0f / (float)v17 - v18, 0.75f, v18);
            } else {
                v19 = a1->f0x1c8_f32 * 0.25f;
            }
            a1->f0x1c8_f32 = v19;
            *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0xdc_32 << 2) + 156) = v13;
            v20 = a1->f0xdc_32;
            v21 = v20 + 1;
            v22 = v21 - ((v21 > -1 ? (uint32_t)v21 : v20 + 16) & 0xfffffff0);
            if (v22 < 0) {
                v23 = v22 + 16;
            } else {
                v23 = v22;
            }
            a1->f0xdc_32 = v23;
            a1->f0x1cd_8 = 1;
            a1->f0x1ce_8 = a1->f0x205_8;
            a1->f0x205_8 = 0;
            v24 = v13;
        } else {
            v24 = local_64;
            a1->f0x1cd_16 = 0;
        }
        if ((uint8_t)v12 != 0) {
            a1->f0x5c_32 = v24;
            a1->f0x60_32 = v24;
            a1->f0x98_32 = a1->f0xfc_32;
        }
        if ((uint8_t)sub_1446ffe90(((struct s_1400016d0_33 *)(a1->f0x18_64))) != 0) {
            a1->f0x70_32 = v24;
        }
        if ((uint8_t)sub_144708ac0(((struct s_1400016d0_33 *)(a1->f0x18_64))) == 0) {
            if ((uint8_t)sub_1446ffdf0(((struct s_1400016d0_33 *)(a1->f0x18_64))) == 0) {
                if (a1->f0x1cf_8 == 1) {
                    a1->f0x1cf_8 = 0;
                }
                if (*(uint32_u *)&g_14abbef40 - a1->f0x70_32 >= *(uint32_u *)&g_149e41878) {
                    a1->f0x3c_64 = 0;
                }
            }
        } else {
            if (a1->f0x1cf_8 == 0) {
                if (0.101f > a1->f0x114_f32) {
                    if ((uint8_t)sub_14173aab0(((struct s_1400016d0_33 *)(a1->f0x18_64)), 1, 0.05f, -1.0f) != 0) goto L_144708373;
                }
                v25 = a1->f0x3c_32 + 1;
                a1->f0x3c_32 = v25 < 2 ? v25 : 2;
                goto L_144708404;
            }
        L_144708373:
            v26 = a1->f0x40_32 + 1;
            a1->f0x40_32 = v26 < 2 ? v26 : 2;
        L_144708404:
            a1->f0x68_32 = v24;
        }
        if (a1->f0x1dc_f32 >= 1e-6f) {
            a1->f0x74_32 = v24;
        } else {
            a1->f0x7c_32 = v24;
            a1->f0x78_32 = v24;
        }
        if (__builtin_expect(!!(a1->f0x1c5_8 == 0), 1)) {
            v27 = (struct s_144708110_32 *)a1->f0x18_64;
            if (v27 != NULL) {
                v28 = v27->f0x9c_32;
                v29 = ((struct s_144708110_36 *)(*(ptr_u *)(*(uint64_u *)(sub_144da10f0(v28) + 1640) + 32)));
                if (v29 != NULL) {
                    if (v29->f0x68_32 != 0) {
                        v30 = (struct s_144708110_37 *)v29->f0x20_64;
                        if (v30 != NULL) {
                            if ((v30->f0xd0_32 & 0x7ff) == 269) {
                                v31 = (uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(v28)))))), 0x6e2a4a53);
                                if ((v31 <= 4 && ((uint32_t)22 >> (v31 & 0x1f)) & 1) || v31 == 8192 || v31 == 4096) goto L_b44;
                                goto L_b45;
                            }
                        }
                    }
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v29, 161))(v29)   == 0) goto L_b45;
                L_b44:
                    a1->f0x80_32 = v24;
                }
            }
        } else {
            a1->f0x80_64 = 0xffffffffffffffff;
        }
    }
L_b45:
    a1->f0x31b_8 = 0;
    sub_144708b60(a1);
    if ((uint8_t)sub_144eb9ab0(((struct class_1465b6020 *)(sub_145073c10()))) != 0) {
        a1->f0x6c_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

int8_t sub_144708520(struct s_144708520_0 *a1)
{
    struct s_144708520_32 *v1;
    uint8_t v2, v3;
    uint32_t v4, v5, v7;
    uint64_t v6;
    uint64_t local_28;

    v1 = (struct s_144708520_32 *)sub_1450718b0(((struct s_1400016d0_33 *)(a1->f0x18_64)), 1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x288_8;
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_28, *(uint16_u *)(v3 != 0 ? (uint64_t)v1 + 0x2e88 : (uint64_t)v1 + 0x2ce8), *(uint8_t *)(v3 == 0 ? (uint64_t)v1 + 0x2cea : (uint64_t)v1 + 0x2e8a));
        v4 = *(uint32_u *)&g_14a9b3f50;
        v5 = *(uint32_u *)&g_149e4187c;
        v6 = sub_1404b7d40(((struct s_1404b7df0_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_28))))), 0, v5, 0.5f, v4, 1);
        v7 = *(uint32_u *)&g_14abbef40 - a1->f0x68_32;
        v2 = (v7 >= *(uint32_u *)&g_149e4187c) & (uint8_t)v6;
    }
    return v2;
}

void sub_1447085f0(struct s_1447085f0_0 *a1)
{
    struct s_1447085f0_33 *v1;
    uint128_t v2, v11, v15, v16, v18, v19, v20, v21, v26, v27, v28, v29;
    float v3, v7, v10, v12;
    uint8_t v4, v6, v22, v24;
    uint32_t v5, v8, v17, v25;
    uint64_t v9, v23;
    struct s_1447085f0_32 *v13;
    int32_t v14;
    uint8_t local_93;
    uint8_t local_92[1];
    uint8_t local_91[1];
    uint8_t local_90[8];
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1447085f0_33 *)sub_1450718b0(((struct s_1400016d0_33 *)(a1->f0x18_64)), 1);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0.0f;
    } else {
        if (a1->f0x95_8 == 1) {
            a1->f0x1d4_64 = 0;
            a1->f0x1dc_32 = 0;
            a1->f0x304_32 = 0xffffffff;
            a1->f0x310_64 = 0;
            a1->f0x319_8 = 0;
            return;
        }
        v4 = v1->f0x288_8;
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_90, *(uint16_u *)(v4 != 0 ? (uint64_t)v1 + 0x2e70 : (uint64_t)v1 + 0x2b54), *(uint8_t *)(v4 == 0 ? (uint64_t)v1 + 0x2b56 : (uint64_t)v1 + 0x2e72));
        v5 = *(uint32_u *)&g_14a9b3f50;
        v2 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_90))))), v5);
        v6 = v1->f0x288_8;
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_90, *(uint16_u *)(v6 != 0 ? (uint64_t)v1 + 0x2e6c : (uint64_t)v1 + 0x2b58), *(uint8_t *)(v6 == 0 ? (uint64_t)v1 + 0x2b5a : (uint64_t)v1 + 0x2e6e));
        v3 = as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_90))))), v5) ^ 0x80000000);
        if (__builtin_expect(!!(a1->f0x1c5_8 != 0), 1)) {
            v3 = f32_max_x86(v3, 0.0f);
        }
    }
    a1->f0x31c_32 = v2;
    a1->f0x320_f32 = v3;
    v7 = f32_min_x86(1.0f, f32_sqrt(f32_fma(v3, v3, as_f32((uint32_t)v2) * as_f32((uint32_t)v2))));
    if (a1->f0x319_8 == 1) {
        v8 = *(uint32_u *)&g_149e41a48;
        v9 = sub_14061b860(*(uint32_u *)&g_149e41a44, v8);
        v10 = 1.0f - v7;
        v11 = ((fn_t)v9)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32), v8, 0.0);
        v12 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_149e41a40;
        a1->f0x300_32 = f32_to_i64_trunc(f32_fma(as_f32((uint32_t)v11), (float)(int64_t)(uint64_t)*(uint32_u *)&g_149e41a3c - v12, v12));
    }
    sub_140bfa000(((struct s_1400016d0_33 *)(a1->f0x18_64)), local_90, local_91, &local_93, ((uint64_t)(local_92)));
    sub_144708c20(a1, v7);
    v13 = (struct s_1447085f0_32 *)a1->f0x18_64;
    if ((uint8_t)sub_144707cf0(v13, a1->f0x209_8) == 0) {
        if (!(1e-6f > v7)) {
            if (*(uint8_t *)local_90 != 0 || local_93 == 1) {
                v14 = a1->f0x304_32;
                if (((v14 < 0) | (uint8_t)sub_1407caee0(a1->f0x300_32, (uint32_t)v14)) != 1) {
                    a1->f0x319_8 = 1;
                    v15 = a1->f0x310_64;
                    v16 = v_fmul32x4(v15, v15);
                    if (!(v7 * v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) && !(v7 > *(float_u *)&g_149e41a4c)) goto L_b20;
                    a1->f0x310_32 = v2;
                    a1->f0x314_f32 = v3;
                    goto L_b20;
                }
            }
            a1->f0x1d4_32 = v2;
            a1->f0x1d8_f32 = v3;
            a1->f0x304_32 = 0xffffffff;
            a1->f0x1dc_f32 = v7;
        } else {
            if (a1->f0x319_8 != 1) {
                v17 = a1->f0x160_32;
                local_78 = *(uint128_t *)(((char *)((void *)a1)) + 336);
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v17, 1,   &v18);
                v19 = sub_144708ce0(a1, v18);
                v20 = sinf(v19);
                v21 = cosf(v19);
                a1->f0x1d4_32 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
                a1->f0x1d8_32 = v21;
            } else {
                a1->f0x318_8 = 1;
                a1->f0x1d4_64 = a1->f0x310_64;
            }
            a1->f0x1dc_32 = 0;
            a1->f0x300_32 = *(uint32_u *)&g_149e41a3c;
            a1->f0x304_32 = *(uint32_u *)&g_14abbef40;
        }
        a1->f0x310_64 = 0;
        a1->f0x319_8 = 0;
    } else {
        a1->f0x1d4_64 = 0x3f80000000000000;
        a1->f0x1dc_32 = 0x3f800000;
        a1->f0x304_32 = 0xffffffff;
        a1->f0x310_64 = 0;
        a1->f0x319_8 = 0;
        a1->f0x31a_8 = *(uint8_t *)(*(uint64_u *)(((char *)(sub_144da6540(v13->f0x9c_32))) + 4280) + 3645);
    }
L_b20:
    v22 = (uint8_t)sub_144708d80(a1);
    a1->f0x208_8 = v22;
    if (v22 == 0) {
        v23 = sub_144708ed0(a1);
        v24 = a1->f0x208_8;
    } else {
        v23 = 0;
        v24 = 1;
    }
    a1->f0x207_8 = v23;
    if ((v24 & 1) == 0) {
        return;
    }
    if (a1->f0x1dc_f32 > 0.0f) {
        return;
    }
    v25 = a1->f0x140_32;
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 304);
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v25, 1,   &v26);
    v27 = sub_144708ce0(a1, v26);
    v28 = sinf(v27);
    v29 = cosf(v27);
    a1->f0x1d4_32 = (uint32_t)v28 ^ 0x80000000;
    a1->f0x1d8_32 = v29;
    return;
}

int32_t sub_144708ac0(struct s_1450718c0_0 *a1)
{
    struct s_144708ac0_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t local_18;

    v1 = (struct s_144708ac0_32 *)sub_1450718b0(a1, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x288_8;
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_18, *(uint16_u *)(v2 != 0 ? (uint64_t)v1 + 0x2e88 : (uint64_t)v1 + 0x2ce8), *(uint8_t *)(v2 == 0 ? (uint64_t)v1 + 0x2cea : (uint64_t)v1 + 0x2e8a));
    v3 = *(uint32_u *)&g_14a9b3f50;
    return sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_18))))), 0, 0.5f, v3);
}

void sub_144708b60(struct s_144708b60_0 *a1)
{
    struct s_144708b60_32 *v1;
    uint32_t v2, v6, v7;
    struct s_144708b60_35 *v3;
    struct s_144708b60_36 *v4;
    uint64_t v5;

    v1 = (struct s_144708b60_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = ((struct s_144708b60_35 *)(*(ptr_u *)(*(uint64_u *)(sub_144da10f0(v2) + 1640) + 32)));
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x68_32 != 0) {
        v4 = (struct s_144708b60_36 *)v3->f0x20_64;
        if (v4 != NULL) {
            if ((v4->f0xd0_32 & 0x7ff) == 269) {
                v5 = sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(v2)))))), 0x6e2a4a53);
                v6 = a1->f0x1f8_32;
                if (v6 != (uint32_t)v5) {
                    a1->f0x1f4_32 = v6;
                }
                a1->f0x1f8_32 = v5;
                return;
            }
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 161))(v3)   != 0) {
        v7 = a1->f0x1f8_32;
        if (v7 != 1) {
            a1->f0x1f4_32 = v7;
        }
        a1->f0x1f8_32 = 1;
    }
    return;
}

void sub_144708c20(struct s_144708c20_0 *a1, float a2)
{
    struct s_144708c20_33 *v1;
    struct s_144708c20_34 *v2;
    float v3, v4;

    v1 = (struct s_144708c20_33 *)sub_144da6540(*(uint32_u *)(a1->f0x18_64 + 156));
    if (v1 == NULL) {
        a1->f0x209_8 = 0;
        return;
    }
    v2 = (struct s_144708c20_34 *)v1->f0x10b8_64;
    if (v2 == NULL) {
        a1->f0x209_8 = 0;
        return;
    }
    if (v2->f0xe3b_8 != 1) {
        a1->f0x209_8 = 0;
        return;
    }
    v3 = *(float_u *)&g_14abbef4c + v2->f0xe4c_f32;
    v2->f0xe4c_f32 = v3;
    if (a2 >= 1e-6f || a1->f0x20_32 != 128) {
        a1->f0x209_8 = 1;
    }
    v4 = v2->f0xe48_f32;
    if (!(v4 >= 0.0f)) {
        return;
    }
    if (v2->f0xe3e_8 != 0 || !(v3 >= v4)) {
        return;
    }
    v2->f0xe3b_8 = 0;
    v2->f0xe4c_32 = 0;
    return;
}

float sub_144708ce0(struct s_1447090b0_0 *a1, float a2)
{
    uint32_t v1;
    uint128_t v2, v5;
    float v3, v4, v6;
    uint128_t local_58;
    uint8_t local_48[20];

    sub_1447090b0(a1, ((struct s_140030e90_1 *)(local_48)));
    v1 = *(uint32_u *)&local_48[16];
    local_58 = *(uint128_t *)local_48;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v1, 1,   &v2);
    v3 = a2 - as_f32((uint32_t)v2);
    v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v5 = fmodf(v4 + v3, 6.2831855f);
    v6 = as_f32((uint32_t)v5) - v4;
    return as_f64(v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v5, as_u32(v6), 0, 32)));
}

int32_t sub_144708d80(struct s_144708d80_0 *a1)
{
    struct s_144708d80_32 *v1;
    struct s_144708d80_33 *v2;
    struct s_144708d80_34 *v3;
    struct s_144708d80_35 *v4;
    struct s_144708d80_36 *v5;
    uint32_t v6;
    float v7;
    uint64_t v8;
    uint64_t local_30;

    if (__builtin_expect(!!((uint8_t)sub_140299090(((void *)(a1->f0x18_64))) == 0), 0)) {
        return 0;
    }
    v1 = (struct s_144708d80_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = (struct s_144708d80_33 *)sub_14525f330(v1->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = (struct s_144708d80_34 *)v2->f0x620_64;
            if (v3 == NULL) {
                return 0;
            }
            v4 = (struct s_144708d80_35 *)v3->f0x18_64;
            if (v4 == NULL || v4->f0x8_32 != 2) {
                return 0;
            }
            if ((uint8_t)sub_143bb6cc0(v4, v2) == 0) {
                return 0;
            }
            v1 = (struct s_144708d80_32 *)a1->f0x18_64;
        }
    }
    v5 = (struct s_144708d80_36 *)sub_1450718b0(v1, 1);
    if (v5 == NULL) {
        return 0;
    }
    sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, &local_30, v5->f0x2b84_16, v5->f0x2b86_8);
    v6 = *(uint32_u *)&g_14a9b3f50;
    if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_30))))), 0, 0.5f, v6) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144709000(a1) != 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1446ffdf0(((struct s_1400016d0_33 *)(a1->f0x18_64))) == 0) {
        v7 = a1->f0x1dc_f32;
        if (a1->f0x208_8 != 1) {
            v8 = 0;
        } else {
            if (__builtin_expect(!!(0.5f > v7), 0)) {
                return 1;
            }
            v8 = 1;
        }
        return (v8 & 0xffffffffffffff00) | (uint8_t)(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000))), v7));
    }
    return 0;
}

int32_t sub_144708ed0(struct s_144708ed0_0 *a1)
{
    struct s_144708ed0_32 *v1;
    struct s_144708ed0_33 *v2;
    struct s_144708ed0_34 *v3;
    struct s_144708ed0_35 *v4;
    struct s_144708ed0_36 *v5;
    uint32_t v6;
    float v7;
    uint64_t local_20;

    if ((uint8_t)sub_140299090(((void *)(a1->f0x18_64))) == 0) {
        return 0;
    }
    v1 = (struct s_144708ed0_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = (struct s_144708ed0_33 *)sub_14525f330(v1->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = (struct s_144708ed0_34 *)v2->f0x620_64;
            if (v3 == NULL) {
                return 0;
            }
            v4 = (struct s_144708ed0_35 *)v3->f0x18_64;
            if (v4 == NULL || v4->f0x8_32 != 2) {
                return 0;
            }
            if ((uint8_t)sub_143bb6cc0(v4, v2) == 0) {
                return 0;
            }
            v1 = (struct s_144708ed0_32 *)a1->f0x18_64;
        }
    }
    v5 = (struct s_144708ed0_36 *)sub_1450718b0(v1, 1);
    if (v5 == NULL) {
        return 0;
    }
    sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, &local_20, v5->f0x2b84_16, v5->f0x2b86_8);
    v6 = *(uint32_u *)&g_14a9b3f50;
    if (__builtin_expect(!!((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), 0, 0.5f, v6) == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1446ffdf0(((struct s_1400016d0_33 *)(a1->f0x18_64))) == 0) {
        if (a1->f0x207_8 != 0) {
            return 1;
        }
        v7 = a1->f0xfc_f32;
        return (uint32_t)!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000))), v7));
    }
    return 0;
}

int8_t sub_144709000(struct s_144709000_0 *a1)
{
    struct s_144709000_32 *v1;
    uint8_t v2;
    uint32_t v3;
    struct s_144709000_33 *v4;
    uint64_t v5;

    v1 = (struct s_144709000_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x9c_32;
        if ((uint8_t)sub_144ed25d0(v3) == 0) {
            return 0;
        }
        v4 = (struct s_144709000_33 *)sub_144e63d10(v3);
        if (v4 == NULL) {
            v2 = 0;
        } else {
            v2 = (v4->f0x234_8 & 0x40) >> 6;
        }
    }
    if (a1->f0x1cf_8 == 0) {
        if (!(0.101f > a1->f0x114_f32)) {
            return 0;
        }
    }
    if ((v2 | (a1->f0xf9_8 ^ 1)) != 0) {
        return 0;
    }
    if (a1->f0x1c5_8 == 1) {
        return sub_144708520(a1);
    }
    if (a1->f0x40_32 < 2) {
        return 0;
    }
    v5 = sub_144708520(a1);
    if ((uint8_t)v5 == 0) {
        return 0;
    }
    return a1->f0x124_32 < 3;
}

void sub_1447090b0(struct s_1447090b0_0 *a1, struct s_1447090b0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint128_t local_78;

    if ((uint8_t)sub_1447092e0(a1) == 0) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 336);
        a2->f0x10_64 = a1->f0x160_64;
        a2->f0x18_8 = a1->f0x168_8;
    } else {
        ((void (*)(FD_ANYARGS))sub_140be3690)(  &v1);
        ((void (*)(FD_ANYARGS))sub_143ddc220)(  &v2);
        v3 = insert128(v_shuffle32x4(0, v2, 4, 1, 2, 3), (uint64_t)v_shuffle32x4(v1, v2, 0, 4, -1, -1), 64, 64);
        v4 = v_fmul32x4(v3, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
        v7 = v_sitof32x4(v6);
        v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v3, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v9 = v_fmul32x4(v8, v8);
        v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
        v11 = v6 & u128(0x100000001, 0x100000001);
        v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
        v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
        v15 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
        v16 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
        v17 = (uint32_t)v16;
        v18 = (uint32_t)v15;
        v19 = v_shuffle32x4(v15, v16, 2, 2, 6, 6);
        v20 = v_shuffle32x4(v16, v15, 2, 2, 6, 6);
        a2->f0x10_64 = 0x3f00000000000000;
        a2->f0x18_8 = 2;
        local_78 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v15, v16, 1, 1, 5, 5), v_shuffle32x4(v17, v17, 0, 0, 0, 0)), v_shuffle32x4(v19, v19, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v16, v15, 1, 1, 5, 5)), v_shuffle32x4(v20, v20, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        sub_145244870(a2, &local_78);
    }
    return;
}

int32_t sub_1447092e0(struct s_1447092e0_0 *a1)
{
    struct s_144707cf0_0 *v1;
    uint64_t v2;

    v1 = (struct s_144707cf0_0 *)a1->f0x18_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_14527f5c0(v1, 1, 0, 1) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144707cf0(v1, a1->f0x209_8) == 0) {
        v2 = sub_144709000(a1);
        return ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
    }
    return 0;
}

void sub_144709340(struct s_144709340_0 *a1)
{
    struct s_144709340_32 *v1, *v3;
    uint64_t v2;

    v1 = (struct s_144709340_32 *)a1->f0x210_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (v2 != 0) {
        sub_140ac7530(((struct s_140030170_0 *)(v2 + 8144)), ((uint64_t)(sub_140004380)), a1);
        if (a1->f0x210_64 == 0) {
            return;
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v3 = (struct s_144709340_32 *)a1->f0x210_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1452dfd90(v3, ((char *)((void *)a1)) + 528);
    }
    a1->f0x210_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}

void sub_1447093d0(struct class_146667ae0 *a1)
{
    uint64_t local_30;
    uint8_t local_28[32];

    if (a1->f0x2c7_8 == 0) {
        a1->f0xdc_8 = a1->f0xdc_8 + 1;
        local_30 = (uint64_t)a1;
        *(ptr_u *)local_28 = &local_30;
        *(ptr_u *)&local_28[8] = (void *)sub_1447118b0;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    return;
}

void sub_144709440(struct class_146667ae0 *a1)
{
    struct s_144709440_32 *v1;
    struct s_144709440_33 *v2;
    uint32_t v3, v5, v6;
    struct s_144709440_34 *v4;
    void *v7;
    uint64_t v8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_144709440_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(sub_144707b30(v1) != 0), 1)) {
        if (v1 != NULL) {
            v2 = (struct s_144709440_33 *)sub_144f03110(v1->f0x9c_32);
            if (v2 != NULL) {
                v3 = v2->f0x50_32;
                if (v3 != 0x1ffff) {
                    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v5 = v3 & 0x1ffff;
                    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
                    if ((~v6 & v4->f0x30_32) == 0) {
                        if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                            v7 = (void *)v4->f0x0_64;
                            if (v7 != NULL) {
                                if ((*(uint8_t *)(sub_144dd7540(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156)) + 57) & 2) != 0) {
                                    sub_144ecf9b0(); return;
                                }
                                if ((uint8_t)sub_144709e20(v1) != 0) {
                                    v8 = 2;
                                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8);
                                    sub_144ecf9b0(); return;
                                }
                            }
                        }
                    }
                }
            }
        }
        sub_144709c80(a1);
        sub_144709f60(a1);
        sub_144710830(a1);
        sub_144710c50(a1);
        sub_144710d00(a1);
        sub_144710ed0(a1);
        sub_144ecf9b0(); return;
    }
    v8 = 3;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8);
    sub_144ecf9b0(); return;
}

void sub_144709540(struct class_146667ae0 *a1)
{
    struct s_144709540_32 *v1;
    struct s_144709540_33 *v2;
    uint32_t v3, v5, v6, v16;
    struct s_144709540_34 *v4;
    void *v7, *v8, *v18, *v19;
    struct s_144709540_35 *v9;
    struct s_144709540_36 *v10;
    uint64_t v11, v12, v13, v14, v17;
    bool v15;

    v1 = (struct s_144709540_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_144709540_33 *)sub_144f03110(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x50_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
    v9 = (struct s_144709540_35 *)sub_144da6540(*(uint32_u *)(((char *)(v8)) + 156));
    if (v9 == NULL) {
        return;
    }
    ((struct class_1466634f8 *)((struct class_1466634f8 *)((uint64_t)a1 + 480)))->vf0(v9->f0xb08_32, 0);
    v9->f0xb00_64 = (uint64_t)a1 + 488;
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v11 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
        v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
        v15 = v11 == v14;
        if (v11 == v14) {
            v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
            v17 = v10->f0x28_64 + v12;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
            v18 = (void *)v10->f0x0_64;
            if (v18 == NULL) break;
            v19 = ((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11;
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v19);
            }
            ((struct class_1466670f0 *)((struct class_1466670f0 *)v19))->ctor();
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v19)), 0);
            sub_145302dc0(((char *)((void *)a1)) + 608, ((struct s_1400016d0_33 *)(v8))); return;
        }
        v11 = v15 ? v11 : v14;
    }
    __trap("bp");
}

int32_t sub_1447096b0(struct class_146667ae0 *a1)
{
    struct s_1447096b0_32 *v1, *v14;
    uint32_t v2, v4, v6, v7, v21, v24, v29;
    struct s_1447096b0_33 *v3;
    struct s_1447096b0_34 *v5;
    void *v8, *v9;
    struct s_1447096b0_35 *v10;
    struct s_1447096b0_36 *v11;
    struct s_1447096b0_37 *v12;
    bool v13, v18;
    uint64_t v15, v16, v17, v25;
    uint128_t v19, v22, v27, v32, v34, v37, v39;
    struct s_1447096b0_39 *v20;
    struct s_1447096b0_40 *v23;
    float v26, v30, v31, v33, v35, v36, v38;
    struct s_1447096b0_41 *v28;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1447096b0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v3 = (struct s_1447096b0_33 *)sub_144f03110(v1->f0x9c_32);
    if (v3 == NULL) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v4 = v3->f0x50_32;
    if (v4 == 0x1ffff) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
    v10 = (struct s_1447096b0_35 *)sub_144da6540(*(uint32_u *)(((char *)(v9)) + 156));
    if (v10 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        v2 = 0;
    } else {
        v11 = (struct s_1447096b0_36 *)v10->f0x2f8_64;
        if (v11 == NULL) {
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
        v12 = (struct s_1447096b0_37 *)v10->f0xb10_64;
        v13 = v12 == NULL;
        if (v13) {
            sub_144709c70(((struct s_144709c70_0 *)(v11)), 0);
            v14 = (struct s_1447096b0_32 *)a1->f0x10_64;
        } else {
            v15 = sub_1446aee40(((void *)(v12->f0x78_64)), v12->f0x80_32);
            sub_144709c70(((struct s_144709c70_0 *)(v11)), (uint8_t)v15);
            v14 = (struct s_1447096b0_32 *)a1->f0x10_64;
            if ((uint8_t)sub_1446aee40(((void *)(v12->f0x78_64)), v12->f0x80_32) != 0) {
                v16 = sub_144fa1860(v14->f0x9c_32) + 3693;
                *(uint8_t *)v16 = *(uint8_t *)v16 | 4;
            }
        }
        v17 = ((uint64_t)(sub_144d9f7c0(v14->f0x9c_32)));
        v18 = v17 == 0;
        if (v18) {
            v19 = v11->f0x1e4_32;
        } else {
            v20 = (struct s_1447096b0_39 *)sub_144e2c880(((void *)(v17)));
            local_b8 = *(uint128_t *)v20;
            v21 = v20->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v21, 1,   &v19);
        }
        sub_144709c80(a1);
        if ((a1->f0xca_8 & 1) == 0) {
            if ((uint8_t)sub_144709e20(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0 && a1->f0x260_64 == (uint64_t)v9) {
                if ((uint8_t)sub_144709ec0(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
                    ((struct class_1466634f8 *)((struct class_1466634f8 *)((uint64_t)a1 + 480)))->vf0(v10->f0xb08_32, a1->f0x210_8);
                    v2 = 0;
                    sub_144ecf9b0();
                    return v2;
                }
                if (v18) {
                    v22 = v19;
                } else {
                    v23 = (struct s_1447096b0_40 *)sub_144e2c880(((void *)(v17)));
                    local_c8 = *(uint128_t *)v23;
                    v24 = v23->f0x10_32;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v24, 1,   &v22);
                }
                sub_144709f60(a1);
                v25 = sub_1446ad680(((struct s_1400016d0_33 *)(v9)));
                if (!v13 && (uint8_t)v25 != 0) {
                    if (v12->f0x2d_8 != 1) {
                        v25 = (v25 & 0xffffffffffffff00) | 1;
                    } else {
                        v26 = a1->f0x258_f32 * 0.017453292f;
                        if (v18) {
                            v27 = v19;
                        } else {
                            v28 = (struct s_1447096b0_41 *)sub_144e2c880(((void *)(v17)));
                            local_d8 = *(uint128_t *)v28;
                            v29 = v28->f0x10_32;
                            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v29, 1,   &v27);
                        }
                        v30 = v11->f0x1e4_f32 - as_f32((uint32_t)v19);
                        v31 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v30), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v32 = fmodf(v31 + v30, 6.2831855f);
                        v33 = as_f32((uint32_t)v32) - v31;
                        v34 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v33 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v32, as_u32(v33), 0, 32));
                        if (f32_max_x86(as_f32((uint32_t)(v34 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v34)) > v26) {
                            v25 = (__clobbered_rax & 0xffffffffffffff00) | 1;
                        } else {
                            v35 = as_f32((uint32_t)v27) - as_f32((uint32_t)v22);
                            v36 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v35), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                            v37 = fmodf(v36 + v35, 6.2831855f);
                            v38 = as_f32((uint32_t)v37) - v36;
                            v39 = v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v38 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v37, as_u32(v38), 0, 32));
                            v25 = (__clobbered_rax & 0xffffffffffffff00) | (uint8_t)(f32_max_x86(as_f32((uint32_t)(v39 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v39)) > 1e-6f);
                        }
                    }
                }
                sub_14470a030(a1, (v11->f0x20_32 == 2) | (uint8_t)v25);
                sub_14470a230(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                v2 = 0;
                sub_144ecf9b0();
                return v2;
            }
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        v2 = 0;
    }
    sub_144ecf9b0();
    return v2;
}

void sub_144709a90(struct class_146667ae0 *a1)
{
    struct s_144709a90_32 *v1, *v4;
    uint32_t v2;
    struct s_144709c70_0 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_144709a90_32 *)a1->f0x260_64;
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e52850(v2) != 0) {
        *(uint64_u *)(((char *)(sub_144da6540(v2))) + 2816) = 0;
        v3 = (struct s_144709c70_0 *)sub_144707e50(*(uint32_u *)(a1->f0x260_64 + 156));
        if (v3 != NULL) {
            sub_144709c70(v3, 0);
            if (a1->f0x260_64 == 0) {
                sub_144ecf9b0(); return;
            }
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v4 = (struct s_144709a90_32 *)a1->f0x260_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_1452dfd90(v4, ((char *)((void *)a1)) + 608);
    }
    a1->f0x260_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    sub_144ecf9b0(); return;
}

void sub_144709b40(struct class_146667ae0 *a1)
{
    struct s_144709b40_32 *v1;
    uint32_t v2, v4, v6, v9;
    struct s_144709b40_33 *v3;
    struct s_144709b40_34 *v5;
    struct s_140d67670_0 *v7;
    struct s_144709b40_35 *v8;
    uint128_t v10;
    uint128_t local_48;
    uint8_t local_38[25];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_144709b40_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_144ecf9b0();
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_144709b40_33 *)sub_144f03110(v2);
    if (v3 != NULL) {
        v4 = v3->f0x50_32;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
            if ((~v6 & v5->f0x30_32) == 0) {
                if ((v6 & 0x7fe0000) == (v4 & 0xfffe0000) && v5->f0x0_64 != 0) {
                    sub_144ecf9b0();
                    return;
                }
            }
        }
    }
    v7 = (struct s_140d67670_0 *)sub_144d9f7c0(v2);
    v8 = (struct s_144709b40_35 *)sub_144ecfea0(v7);
    local_48 = *(uint128_t *)v8;
    v9 = v8->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v9, 1,   &v10);
    *(uint128_t *)local_38 = 0;
    *(uint64_u *)&local_38[16] = 0x3f00000000000000;
    *(uint8_t *)&local_38[24] = 2;
    sub_144e2d0f0(local_38, v10);
    sub_140d67670(v7, ((struct s_144e2c710_1 *)(local_38)), ((struct s_140906eb0_1 *)(&g_14aaf3f98)));
    sub_144ecf9b0();
    return;
}

void sub_144709c30(struct class_146667ae0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!(sub_144707b30(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    }
    sub_144ecf9b0(); return;
}

void sub_144709c70(struct s_144709c70_0 *a1, uint8_t a2)
{
    a1->f0x20b_8 = a2;
    return;
}

void sub_144709c80(struct class_146667ae0 *a1)
{
    struct s_144709c80_32 *v1;
    uint32_t v2, v5, v7, v9, v10, v12, v14;
    uint8_t v3;
    struct s_144709c80_35 *v4;
    struct s_144709c80_33 *v6;
    struct s_144709c80_34 *v8;
    void *v11;
    struct s_1450a1490_0 *v13;
    uint64_t v15, v16;
    uint64_t local_48;
    uint8_t local_40[32];

    v1 = (struct s_144709c80_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = *(uint32_u *)156;
        v3 = 1;
        v4 = NULL;
    } else {
        v5 = v1->f0x9c_32;
        v6 = (struct s_144709c80_33 *)sub_144f03110(v5);
        v3 = 1;
        if (v6 == NULL) {
            v2 = v5;
            v4 = NULL;
        } else {
            v7 = v6->f0x50_32;
            if (v7 == 0x1ffff) {
                v2 = v5;
                v4 = NULL;
            } else {
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v9 = v7 & 0x1ffff;
                v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                if ((~v10 & v8->f0x30_32) != 0) {
                    v2 = v5;
                    v4 = NULL;
                } else if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                    v2 = v5;
                    v4 = NULL;
                } else {
                    v11 = (void *)v8->f0x0_64;
                    if (v11 != NULL) {
                        v4 = ((struct s_1400016d0_33 *)(((char *)(v11)) + v9 * v8->f0x8_32));
                        v12 = v4->f0x9c_32;
                        if ((uint8_t)sub_144e52850(v12) != 0) {
                            v13 = (struct s_1450a1490_0 *)sub_144d9f7c0(v12);
                            v3 = 0;
                            goto L_b11;
                        }
                        v14 = v5;
                        v3 = 0;
                        v13 = (struct s_1450a1490_0 *)sub_144d9f7c0(v14);
                        goto L_b11;
                    }
                    v2 = v5;
                    v4 = NULL;
                }
            }
        }
    }
    v13 = (struct s_1450a1490_0 *)sub_144d9f7c0(v2);
L_b11:
    if (v13 != NULL) {
        sub_1450a1490(v13, 1);
    }
    sub_14470a310(a1);
    sub_14470aa60(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (*(uint8_t *)&g_146d77506 == 1) {
        if ((uint8_t)sub_140d67aa0(v4) != 0) {
            if (v3 == 0) {
                v15 = sub_144fa1860(v4->f0x9c_32) + 3680;
                *(uint64_u *)v15 = *(uint64_u *)v15 | 0x800000000;
            }
            v16 = sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)) + 3680;
            *(uint64_u *)v16 = *(uint64_u *)v16 | 0x800000000;
        }
    }
    sub_14470ad50(a1);
    sub_14470ae40(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    sub_14470af60(a1);
    sub_14470b570(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    sub_14470b5e0(a1);
    if ((uint8_t)sub_1409629a0(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        a1->f0xdc_8 = a1->f0xdc_8 + 1;
        local_48 = (uint64_t)a1;
        *(ptr_u *)local_40 = &local_48;
        *(ptr_u *)&local_40[8] = (void *)sub_14470b9e0;
        *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    }
    return;
}

int32_t sub_144709e20(struct s_144709e20_0 *a1)
{
    struct s_144709e20_32 *v1;
    uint32_t v2, v4, v5;
    struct s_144709e20_33 *v3;
    void *v6, *v7;
    uint64_t v8;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144709e20_32 *)sub_144f03110(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x50_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
            v8 = ((uint64_t)(sub_144da6540(*(uint32_u *)(((char *)(v7)) + 156))));
            if (v8 != 0) {
                return sub_140df3ce0(((struct s_140df3ce0_0 *)(v8 + 1488)), ((struct s_1400016d0_33 *)(v7)));
            }
        }
    }
    return 0;
}

int8_t sub_144709ec0(struct s_144709ec0_0 *a1)
{
    struct s_144709ec0_32 *v1;
    uint32_t v2, v4, v5, v9;
    struct s_144709ec0_33 *v3;
    void *v6;
    struct s_144709ec0_34 *v7;
    struct s_144709ec0_35 *v8;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144709ec0_32 *)sub_144f03110(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x50_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = (struct s_144709ec0_34 *)sub_144da6540(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156));
            v8 = (struct s_144709ec0_35 *)sub_1446b27d0(((struct s_14003aff0_32 *)(v7->f0xb00_64)));
            if (v8 != NULL) {
                v9 = v8->f0x2c_32;
                return v9 != v7->f0xb08_32;
            }
        }
    }
    return 0;
}

void sub_144709f60(struct class_146667ae0 *a1)
{
    struct s_144709f60_32 *v1;
    struct s_144709f60_33 *v2;
    uint64_t v3;
    float v4;
    uint128_t v5;
    uint32_t v6;
    struct s_144709f60_34 *v7;

    v1 = (struct s_144709f60_32 *)a1->f0x10_64;
    v2 = (struct s_144709f60_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_144edcaf0(v2);
    v4 = v2->f0x1490_f32;
    v5 = (uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000);
    v6 = v_fcmp_olt32x4(0x358637bd, (uint128_t)*(uint32_u *)v3) & v_fcmp_olt32x4(insert128(v5, as_u32(f32_max_x86(as_f32((uint32_t)v5), v4)), 0, 32), 0x358637bd);
    sub_141fa9240(((struct s_141081720_0 *)(a1->f0x2d0_64)));
    v7 = (struct s_144709f60_34 *)a1->f0x2d0_64;
    if ((uint8_t)sub_141798dd0(v7->f0x1124_32, v7->f0x1134_8) != 0) {
        v7->f0x11f2_8 = 1;
    }
    sub_141081720(v7, v1, ((uint64_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1));
    sub_141fa9270(((struct s_141081720_0 *)(a1->f0x2d0_64))); return;
}

void sub_14470a030(struct class_146667ae0 *a1, uint8_t a2)
{
    struct s_14470a030_33 *v1;
    struct s_14470a030_34 *v2;
    uint32_t v3, v5, v6, v15, v18;
    struct s_14470a030_35 *v4;
    void *v7, *v10;
    struct s_14470a030_36 *v8;
    struct s_14470a030_37 *v9;
    uint128_t v11, v16, v19, v22;
    float v12, v20, v21, v23;
    uint64_t v13;
    struct s_14470a030_40 *v14;
    struct s_14470a030_41 *v17;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14470a030_33 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14470a030_34 *)sub_144f03110(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x50_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_14470a030_36 *)sub_144da6540(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156));
    v9 = (struct s_14470a030_37 *)sub_1446b27d0(((struct s_14003aff0_32 *)(v8->f0xb00_64)));
    if (v9 == NULL) {
        return;
    }
    if (a2 == 0) {
        v10 = ((char *)((void *)v9)) + 8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1446b1400(((struct s_140a51a00_0 *)(v10)), *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
    } else {
        ((uint128_t (*)(FD_ANYARGS))sub_1446b2830)(v8->f0xb08_32,   &v11);
        v12 = as_f32((uint32_t)v11) * v9->f0x18_f32;
        sub_1411f5460(((struct s_140a51a00_0 *)(((char *)((void *)v9)) + 8)), v12, 1.0f - v12);
    }
    v13 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v13 != 0) {
        v14 = (struct s_14470a030_40 *)sub_144e2c880(((void *)(v13)));
        local_58 = *(uint128_t *)v14;
        v15 = v14->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v15, 1,   &v16);
        v17 = (struct s_14470a030_41 *)sub_144ecfea0(((void *)(v13)));
        local_68 = *(uint128_t *)v17;
        v18 = v17->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v18, 1,   &v19);
        v20 = as_f32((uint32_t)v16) - as_f32((uint32_t)v19);
        v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v22 = fmodf(v21 + v20, 6.2831855f);
        v23 = as_f32((uint32_t)v22) - v21;
        v9->f0x8_32 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v22, as_u32(v23), 0, 32));
    }
    return;
}

void sub_14470a230(struct s_14470a230_0 *a1)
{
    uint32_t v1, v3, v5, v6;
    struct s_14470a230_32 *v2;
    struct s_14470a230_33 *v4;
    void *v7;
    struct s_14470a230_35 *v8;
    struct s_14470a230_36 *v9;
    struct s_144e2d5a0_0 *v10;
    uint8_t local_14[4];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_14470a230_32 *)sub_144f03110(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x50_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            v8 = (struct s_14470a230_35 *)sub_1446b27d0(((struct s_14003aff0_32 *)(*(uint64_u *)(((char *)(sub_144da6540(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156)))) + 2816))));
            v9 = (struct s_14470a230_36 *)sub_144d9f7c0(v1);
            if (((v9 == NULL) | (v8 == NULL)) == 0) {
                v10 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v9);
                v8->f0x68_32 = (uint32_t)sub_144e2d5a0(v10, ((struct s_1400016d0_33 *)(v9->f0x8_64 & 0xfffffffffffffff0)), local_14, 0, 0);
            }
        }
    }
    return;
}

void sub_14470a310(struct class_146667ae0 *a1)
{
    struct s_14470a310_32 *v1;
    uint32_t v2, v6, v9, v12, v25, v40;
    struct s_14470a310_33 *v3;
    uint64_t v4, v39, v45, v64, v71;
    struct s_14470a310_35 *v5;
    float v7, v14, v15, v16, v53, v54, v56, v60, v62, v68, v69, v73;
    struct s_14470a310_36 *v8;
    uint128_t v10, v13, v18, v20, v21, v22, v23, v24, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v41, v42, v43, v44, v46, v47, v48, v49, v50, v51, v52, v55, v57, v61, v63, v65, v67;
    struct s_14470a310_37 *v11;
    void *v17, *v26, *v28, *v72;
    struct s_14470a310_38 *v19;
    struct s_140441670_0 *v38;
    struct s_14470a310_40 *v58;
    struct s_14470a310_41 *v59;
    struct s_14470a310_42 *v66;
    uint8_t v70;
    struct s_14470a310_43 *v74;
    uint64_t local_d30;
    uint8_t local_d28[18];
    uint8_t local_d08[16];
    uint64_t local_cf0;
    uint8_t local_ce8[16];
    uint128_t local_cd8;
    uint128_t local_cc8;
    uint128_t local_cb8;
    uint128_t local_ca8;
    uint8_t local_c98[16];
    uint64_t local_608;

    v1 = (struct s_14470a310_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14470a310_33 *)sub_144e63d10(v2);
    if (v3 == NULL) {
        return;
    }
    if (*(uint8_t *)(v3->f0x928_64 + 12) != 4) {
        return;
    }
    local_d30 = (uint64_t)v3;
    v4 = ((uint64_t)(sub_144d9f7c0(v2)));
    if (v4 == 0) {
        a1->f0x2c4_8 = 0;
        return;
    }
    v5 = (struct s_14470a310_35 *)sub_144edcaf0(((void *)(v4)));
    v6 = v5->f0xc_32;
    if (v6 == 0) {
        a1->f0x2c4_8 = 0;
        return;
    }
    if (__builtin_expect(!!(v6 == 5), 1)) {
        v7 = v5->f0x0_f32;
        if (__builtin_expect(!!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000))), v7)), 0)) {
            a1->f0x2c4_8 = 0;
            return;
        }
    }
    v8 = (struct s_14470a310_36 *)sub_144e2c880(((void *)(v4)));
    local_ca8 = *(uint128_t *)v8;
    v9 = v8->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_ca8, v9, 1,   &v10);
    v11 = (struct s_14470a310_37 *)sub_144ecfea0(((void *)(v4)));
    local_cb8 = *(uint128_t *)v11;
    v12 = v11->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_cb8, v12, 1,   &v13);
    v14 = as_f32((uint32_t)v13) - as_f32((uint32_t)v10);
    v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v16 = as_f32((uint32_t)as_u128(fmodf(v15 + v14, 6.2831855f))) - v15;
    if (-3.1415927f >= v16 || v16 > 1.56f) {
        a1->f0x2c4_8 = 0;
        return;
    }
    v17 = ((char *)((void *)v1)) + 80;
    v18 = *(uint128_t *)v17;
    sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_608)), v1);
    if (local_608 == 0) {
        a1->f0x2c4_8 = 0;
        return;
    }
    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_c98)), ((struct class_1461bf888 *)(&local_608)), 0);
    *(ptr_u *)local_d08 = local_c98;
    *(uint64_u *)&local_d08[8] = 0;
    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_d08)));
    v19 = ((struct s_140aa7f60_35 *)(*(ptr_u *)local_d08));
    if (v19 != NULL) {
        v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v18);
        do {
            v25 = v19->f0x674_32;
            local_cd8 = *(uint128_t *)(((char *)((void *)v19)) + 1424);
            sub_140aa8120(&local_cd8, v25, local_d28);
            if (*(float_u *)&local_d28[8] > 0.4f) goto continue_b18;
            v26 = ((char *)((void *)v19)) + 1360;
            sub_140f6b510(((struct s_140acc9a0_0 *)(v26)), &local_cc8);
            v27 = *(uint128_t *)(((char *)((void *)v1)) + 64);
            v28 = ((char *)((void *)v1)) + 112;
            v29 = *(uint128_t *)v28;
            v30 = *(uint128_t *)v17;
            v31 = *(uint128_t *)(((char *)((void *)v1)) + 96);
            v32 = v_shuffle32x4(v30, 0, 0, 4, 1, 5);
            v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v34 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v33, v33, 1, 3)), 0x4200000042000000, v_fneg32x4(v29)), local_cc8);
            v35 = v_shuffle32x4(v27, v31, 0, 4, 1, 5);
            v36 = (uint32_t)v34;
            v37 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v27, v31, 2, 6, 3, 7), v_shuffle32x4(v30, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v35, v32, 2, 6, 3, 7), v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v35, v32, 0, 4, 1, 5))));
            if (0.0f > as_f32((uint32_t)v_shuffle32x4(v37, v37, 1, 1, 3, 3))) goto continue_b18;
            v38 = (struct s_140441670_0 *)sub_14507deb0(v19->f0x664_32);
            *(uint64_u *)local_d28 = *(uint64_u *)(local_d30 + 2144);
            *(uint64_u *)&local_d28[8] = 0xffffffff00000000;
            *(uint16_u *)&local_d28[16] = 1;
            v39 = sub_140441670(v38, 0xffffffff00000000, ((struct s_140004330_32 *)(local_d28)));
            v40 = v19->f0x664_32;
            if (__builtin_expect(!!((uint8_t)sub_141821a20(v40, 1) == 0), 1)) {
                if (((uint8_t)v39 | ((uint8_t)sub_141821a20(v40, 4) ^ 1)) != 0) goto continue_b18;
            }
            v41 = *(uint128_t *)v28;
            v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v43 = v_fmuladd32x4(v_shuffle64x2(v42, v42, 1, 3), 0x4200000042000000, v41);
            sub_140f6b540(((struct s_140acc9a0_0 *)(v26)), local_d28);
            v44 = *(uint128_t *)local_d28;
            v45 = *(uint64_u *)atan2f;
            v46 = v_fsub32x4(v44, v43);
            v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = rsqrtps(v49);
            v51 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50);
            v24 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v49), v_fmul32x4(v46, v51), v24);
            v52 = ((fn_t)v45)(v26, local_d28, v51, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac));
            v53 = as_f32((uint32_t)v52) - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v45))(insert128(v43, as_u32(as_f32((uint32_t)v43) - as_f32((uint32_t)v44)), 0, 32), v_shuffle32x4(v46, v46, 1, 1, 3, 3)));
            v54 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v53), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v55 = fmodf(v54 + v53, 6.2831855f);
            v56 = as_f32((uint32_t)v55) - v54;
            v57 = v_select32x4(insert128(v55, (uint32_t)-(int32_t)(v56 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v55, as_u32(v56), 0, 32));
            if (0.43633232f > f32_max_x86(as_f32((uint32_t)(v57 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v57))) {
                if (a1->f0x2c4_8 == 0) {
                    a1->f0x2c0_32 = *(uint32_u *)&g_14abbef40;
                    *(uint128_t *)(((char *)((void *)a1)) + 688) = 0;
                }
                sub_1451f5410(((struct s_1451f5ac0_0 *)(local_c98)));
                v58 = (struct s_14470a310_40 *)local_d30;
                a1->f0x2c4_8 = 1;
                v59 = (struct s_14470a310_41 *)v58->f0x928_64;
                v60 = f32_max_x86(0.08f, f32_fma(*(float_u *)((v59->f0xc_8 == 4 ? (uint64_t)v59 : 0) + 152), 0.5f, 0.05f));
                sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v58)) + 1600)), local_c98);
                v61 = *(uint128_t *)local_c98;
                v62 = *(float_u *)&local_c98[8];
                v63 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v60), (uint128_t)as_u32(v60), 0, 0, 0, 0), v24, v61);
                *(uint128_t *)local_d28 = v63;
                *(uint128_t *)local_d08 = v_fadd32x4(v63, u128(0x3f800000, 0x0));
                v64 = (uint64_t)a1 + 688;
                v65 = v_fcmp_oeq32x4(0, *(uint128_u *)v64);
                *(uint128_t *)local_ce8 = 0;
                local_cf0 = 0;
                if ((~(uint8_t)movemask32x4(v65) & 7) != 0) {
                    v62 = as_f32((uint32_t)v_shuffle64x2(v61, v61, 1, 2));
                    v66 = (struct s_14470a310_42 *)local_d30;
                } else {
                    if ((uint8_t)sub_144710020(local_d08, local_d28, local_ce8, ((uint64_t)(&local_cf0))) == 0) {
                        return;
                    }
                    if (local_cf0 == 0) {
                        v66 = (struct s_14470a310_42 *)local_d30;
                    } else {
                        v66 = (struct s_14470a310_42 *)local_d30;
                        if (0.05f > *(float_u *)&local_ce8[8] - v62) {
                            return;
                        }
                    }
                }
                v67 = v_shuffle64x2(v44, v44, 1, 2);
                v68 = f32_max_x86(as_f32((uint32_t)v67), a1->f0x2b8_f32) - v62;
                v69 = v68;
                v70 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_ce8));
                v71 = (v70 & 7) == 0 ? v64 : (uint64_t)local_ce8;
                *(uint128_t *)v64 = *(uint128_t *)v71;
                v72 = (void *)v66->f0x928_64;
                v73 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v72, 5))(v72, v71, v70));
                if (!(f32_min_x86(v73 + v73, 0.25f) > v68)) {
                    return;
                }
                v74 = (struct s_14470a310_43 *)local_d30;
                v74->f0x22c_8 = v74->f0x22c_8 | 8;
                v74->f0x224_8 = v74->f0x224_8 | 2;
                if (*(uint32_u *)&g_14abbef40 > a1->f0x2c0_32 + 300) {
                    v69 = f32_max_x86(v68, *(float_u *)(sub_144e63cf0(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32) + 40));
                    v74 = (struct s_14470a310_43 *)local_d30;
                }
                v74->f0x990_f32 = v69 + v62;
                return;
            }
        continue_b18:
            sub_14033c5e0(((struct s_14033c5e0_0 *)(local_d08)));
            v19 = ((struct s_140aa7f60_35 *)(*(ptr_u *)local_d08));
        } while (v19 != NULL);
    }
    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_c98)));
    a1->f0x2c4_8 = 0;
    return;
}

void sub_14470aa60(struct s_14470aa60_0 *a1)
{
    struct s_14470c020_0 *v1;
    struct s_14470aa60_32 *v2;
    struct s_14470aa60_33 *v3;
    uint32_t v4, v7, v10, v13, v16;
    uint128_t v5, v8, v11, v14, v17, v18, v20, v21, v23, v25;
    struct s_14470aa60_34 *v6;
    struct s_14470aa60_35 *v9;
    struct s_14470aa60_36 *v12;
    struct s_144e2d5a0_0 *v15;
    uint8_t v19, v22, v24, v26, v28;
    uint64_t v27;
    uint8_t local_1f9;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[25];
    uint8_t local_188[25];
    uint8_t local_168[25];
    uint8_t local_148[25];
    uint8_t local_128[204];

    v1 = (struct s_14470c020_0 *)sub_144707b30(a1);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = (struct s_14470aa60_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v2 != NULL) {
            local_1f9 = (uint8_t)sub_1450a1410(v2);
            v3 = (struct s_14470aa60_33 *)sub_144edcb10(v2);
            local_1b8 = *(uint128_t *)v3;
            v4 = v3->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1b8, v4, 1,   &v5);
            *(uint128_t *)local_1a8 = 0;
            *(uint64_u *)&local_1a8[16] = 0x3f00000000000000;
            *(uint8_t *)&local_1a8[24] = 2;
            sub_144e2d0f0(local_1a8, v5);
            v6 = (struct s_14470aa60_34 *)sub_144e2c880(v2);
            local_1c8 = *(uint128_t *)v6;
            v7 = v6->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1c8, v7, 1,   &v8);
            *(uint128_t *)local_148 = 0;
            *(uint64_u *)&local_148[16] = 0x3f00000000000000;
            *(uint8_t *)&local_148[24] = 2;
            sub_144e2d0f0(local_148, v8);
            v9 = (struct s_14470aa60_35 *)sub_144ecfea0(v2);
            local_1d8 = *(uint128_t *)v9;
            v10 = v9->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1d8, v10, 1,   &v11);
            *(uint128_t *)local_168 = 0;
            *(uint64_u *)&local_168[16] = 0x3f00000000000000;
            *(uint8_t *)&local_168[24] = 2;
            sub_144e2d0f0(local_168, v11);
            v12 = (struct s_14470aa60_36 *)sub_145033e90(v2);
            local_1e8 = *(uint128_t *)v12;
            v13 = v12->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1e8, v13, 1,   &v14);
            *(uint128_t *)local_188 = 0;
            *(uint64_u *)&local_188[16] = 0x3f00000000000000;
            *(uint8_t *)&local_188[24] = 2;
            sub_144e2d0f0(local_188, v14);
            v15 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v2);
            sub_141083180(v2->f0x8_64, ((struct s_140008a30_3 *)(local_128)), ((struct s_140341340_1 *)(((char *)((void *)v2)) + 5264)), v2->f0x1318_32);
            v16 = v2->f0x1550_32;
            v17 = *(uint64_u *)local_128;
            local_1f8 = *(uint128_t *)(((char *)((void *)v2)) + 5440);
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1f8, v16, 1,   &v18);
            sub_141083180(v2->f0x8_64, ((struct s_140008a30_3 *)(local_128)), v15, v18);
            v19 = local_1f9;
            *(uint64_u *)local_128 = *(uint64_u *)local_128;
            *(uint64_u *)&local_128[8] = 0;
            v20 = *(uint128_u *)v15;
            *(uint128_t *)&local_128[16] = v_shuffle64x2(v17, v20, 0, 2);
            *(uint64_u *)&local_128[32] = (uint64_t)(v20 >> 64);
            *(uint64_u *)&local_128[40] = v2->f0x1490_64;
            v21 = *(uint128_t *)local_188;
            *(uint64_u *)&local_128[48] = v2->f0x1498_64;
            v22 = *(uint8_t *)&local_188[24];
            *(uint128_t *)&local_128[64] = v21;
            *(uint64_u *)&local_128[80] = *(uint64_u *)&local_188[16];
            v23 = *(uint128_t *)local_168;
            *(uint8_t *)&local_128[88] = v22;
            v24 = *(uint8_t *)&local_168[24];
            *(uint128_t *)&local_128[96] = v23;
            *(uint64_u *)&local_128[112] = *(uint64_u *)&local_168[16];
            v25 = *(uint128_t *)local_148;
            *(uint8_t *)&local_128[120] = v24;
            v26 = *(uint8_t *)&local_148[24];
            *(uint128_t *)&local_128[128] = v25;
            *(uint64_u *)&local_128[144] = *(uint64_u *)&local_148[16];
            v27 = *(uint64_u *)&local_1a8[16];
            *(uint8_t *)&local_128[152] = v26;
            v28 = *(uint8_t *)&local_1a8[24];
            *(uint128_t *)&local_128[160] = *(uint128_t *)local_1a8;
            *(uint64_u *)&local_128[176] = v27;
            *(uint8_t *)&local_128[184] = v28;
            *(uint8_t *)&local_128[192] = v19;
            *(uint64_u *)&local_128[196] = 0x100000000;
            sub_14470bff0(v1, ((struct s_14470c020_1 *)(local_128)));
        }
    }
    return;
}

void sub_14470ad50(struct class_146667ae0 *a1)
{
    struct s_14470ad50_32 *v1;
    struct s_14470ad50_33 *v2;
    uint32_t v3, v5, v6, v9;
    struct s_14470ad50_34 *v4;
    void *v7, *v8;
    struct s_14470ad50_35 *v10;
    int32_t v11;
    uint64_t v12;

    v1 = (struct s_14470ad50_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14470ad50_33 *)sub_144f03110(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x50_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
    v9 = *(uint32_u *)(((char *)(v8)) + 156);
    if ((uint8_t)sub_144fb28c0(v9) == 0) {
        return;
    }
    v10 = (struct s_14470ad50_35 *)sub_144da10f0(v9);
    if ((v10->f0x3c2_8 & 2) == 0) {
        return;
    }
    v11 = v10->f0x3b8_32;
    if (v11 < 1) {
        return;
    }
    v12 = 0;
    while ((uint32_t)*(uint16_u *)(((char *)((void *)v10)) + (v12 << 2) + 850) << 16 != 0x110000) {
        v12 = v12 + 1;
        if ((uint64_t)v11 == v12) {
            return;
        }
    }
    sub_143629680(((struct s_143629680_0 *)(((char *)((void *)a1)) + 616)), ((struct s_1400016d0_33 *)(v8)), v1); return;
}

void sub_14470ae40(struct s_14470ae40_0 *a1)
{
    uint32_t v1;
    struct s_14470ae40_33 *v2;
    struct s_1402191e0_0 *v3;
    struct s_14470ae40_34 *v4;
    uint8_t v5, v6;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = a1->f0x9c_32;
    if ((*(uint8_t *)(sub_144e63d10(v1) + 564) & 0x40) != 0) {
        return;
    }
    v2 = (struct s_14470ae40_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x62f9_8 != 1) {
        return;
    }
    v3 = (struct s_1402191e0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v1))));
    v4 = (struct s_14470ae40_34 *)sub_144707b30(a1);
    v5 = (uint8_t)(((uint32_t)v4->f0x24_16 & 4) >> 2) & (v4->f0x20_32 == 4);
    local_29 = v5;
    if (v5 == 1) {
        sub_140264ac0(v3, 0xe0a59368, &local_29, 10);
    }
    v6 = (v4->f0x208_8 | v4->f0x207_8) & 1;
    local_2a = v6;
    if (v6 == 0) {
        sub_1402191e0(v3, 0x34e63d0b);
    } else {
        sub_140264ac0(v3, 0xebb665c5, &local_2a, 10);
        sub_140264ac0(v3, 0x34e63d0b, &local_2a, 10);
        if (v4->f0x207_8 == 1) {
            sub_1409d4f50(((struct s_140030170_0 *)(((char *)((void *)v2)) + 8144)), 2);
        }
    }
    return;
}

void sub_14470af60(struct class_146667ae0 *a1)
{
    struct s_14470af60_32 *v1;
    struct s_14470af60_33 *v2;
    uint32_t v3, v25, v29, v30, v33, v34, v35, v38, v39, v40, v45, v46;
    struct s_14470af60_34 *v4;
    uint64_t v5, v13, v14, v17, v20, v21, v22, v23, v26;
    struct s_14470af60_35 *v6;
    float v7, v9, v10, v18, v36, v37, v42, v43, v44, v52;
    uint128_t v8, v31, v48, v50, v51;
    int32_t v11;
    uint8_t v12;
    bool v15, v24;
    struct s_14027f120_0 *v16;
    struct s_14470af60_36 *v19;
    void *v27, *v28, *v47, *v49, *v53;
    struct s_14470af60_37 *v32;
    struct s_14470af60_38 *v41;
    uint8_t local_f0[16];
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[16];
    uint8_t local_ac[4];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    v1 = (struct s_14470af60_32 *)a1->f0x10_64;
    v2 = (struct s_14470af60_33 *)sub_144707b30(v1);
    v3 = v1->f0x9c_32;
    v4 = (struct s_14470af60_34 *)sub_144d9f7c0(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = sub_144e6ea40(v3);
    if (v5 == 0) {
        return;
    }
    v6 = (struct s_14470af60_35 *)sub_144da10f0(v3);
    v7 = v2->f0xfc_f32;
    v8 = (uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000);
    v9 = f32_max_x86(as_f32((uint32_t)v8), v7);
    *(float_u *)local_68 = v9;
    *(uint64_u *)&local_68[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_68)), insert128(v8, as_u32(v9), 0, 32));
    *(uint32_u *)&local_68[4] = 0x3f000000;
    sub_1451280a0(((struct s_140341340_1 *)(local_68)), ((struct s_140341340_1 *)(local_f0)), v1, 2, 0);
    v10 = v2->f0x1dc_f32;
    if ((v6->f0x3c5_8 & 0x20) != 0) {
        v11 = v6->f0x3b8_32;
        if (v11 < 1) {
            v12 = 0;
        } else {
            v13 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v6)) + (v13 << 2) + 850) << 16 == 0xad0000) {
                    v14 = sub_144f3ea40(((struct class_146628a10 *)(v6->f0x650_64)), 173);
                    v12 = v14 != 0;
                    goto L_b4;
                }
                v13 = v13 + 1;
            } while ((uint64_t)v11 != v13);
            v12 = 0;
        }
    } else {
        v12 = 0;
    }
L_b4:
    v15 = v12 != 0;
    if (v15 || v2->f0x1fd_8 != 0) {
        if (!v15) {
            v16 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(v5)));
            *(uint32_u *)local_d8 = 0;
            v17 = sub_14027f120(v16, 0xfc2bbdbb, local_d8);
            v18 = *(float_u *)local_d8;
            v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v20 = v19->f0x20_64;
            for (;;) {
                if ((uint32_t)v20 == 0x1fffe) break;
                v21 = (uint64_t)(uint32_t)v20 << 2;
                v22 = (*(uint32_u *)(v19->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000);
                v23 = atomic_cas64((uint64_t)&v19->f0x20_64, v20, v22);
                v24 = v20 == v23;
                if (v20 == v23) {
                    v25 = atomic_add32((uint64_t)&v19->f0x10_32, 1);
                    v26 = v19->f0x28_64 + v21;
                    *(uint32_u *)v26 = *(uint32_u *)v26 | v19->f0x30_32;
                    v27 = (void *)v19->f0x0_64;
                    if (v27 == NULL) break;
                    v28 = ((char *)(v27)) + v19->f0x8_32 * (uint32_t)v20;
                    if (v19->f0x18_64 != 0) {
                        sub_14004c030(v19, v28);
                    }
                    v29 = v2->f0x140_32;
                    v30 = (uint32_t)((uint8_t)v17 & (v18 > 0.0f)) + 1;
                    local_98 = *(uint128_t *)(((char *)((void *)v2)) + 304);
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v29, 1,   &v31);
                    local_78 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                    local_88 = 0;
                    ((struct class_1463be8d0 *)((struct class_1463be8d0 *)v28))->ctor(v30, 0, &local_88, 1, ((uint64_t)(&local_78)), (uint32_t)v31);
                    v32 = (struct s_14470af60_37 *)v6->f0x650_64;
                    VCALL(v32, 8)(v32, v28, 3);
                    VCALL(&v6->f0x640_64, 5)(((char *)((void *)v6)) + 1600);
                    if ((void *)&v4->f0x1490_64 == local_f0) goto L_b28;
                    *(uint64_u *)local_f0 = v4->f0x1490_64;
                    *(uint64_u *)&local_f0[8] = v4->f0x1498_64;
                    goto L_b28;
                }
                v20 = v24 ? v20 : v23;
            }
            __trap("bp");
        }
    } else if (v2->f0x208_8 != 1) {
        if (v2->f0x20_32 == 2) {
            *(uint64_u *)local_f0 = 0x3f00000000000000;
            *(uint64_u *)&local_f0[8] = 2;
            sub_1409d4f50(((struct s_140030170_0 *)(((char *)((void *)v4)) + 8144)), 1);
        }
    } else {
        v33 = *(uint32_u *)&local_f0[12];
        if (v33 > 1) {
            v34 = v33;
        } else {
            v35 = v4->f0x149c_32;
            v34 = v35 > 2 ? v35 : 2;
        }
        sub_140903f20(*(uint32_u *)(a1->f0x10_64 + 156), v34, local_d8, &local_e0);
        v36 = as_f32(local_e0);
        v37 = *(float_u *)local_d8;
        *(uint32_u *)&local_f0[8] = 2;
        *(float_u *)local_f0 = f32_fma(v10 * v10, v36 - v37, v37);
        *(uint32_u *)&local_f0[12] = v34;
    }
L_b28:
    if (__builtin_expect(!!(v2->f0x20_32 != 1 || ((uint32_t)v2->f0x24_16 & 0x20) == 0), 0)) {
        v38 = *(uint32_u *)&local_f0[12];
        if (__builtin_expect(!!(v38 < 3), 0)) {
            v39 = v38;
        } else if (v2->f0x208_8 != 0) {
            v39 = 1;
        } else {
            v40 = *(uint32_u *)(a1->f0x10_64 + 156);
            v41 = (struct s_14470af60_38 *)sub_1450dbe50(v40);
            if (__builtin_expect(!!(v41 == NULL || v41->f0xb8_8 != 1), 0)) {
                v39 = 1;
            } else {
                sub_144e2e330(v40, v38, local_ac, &local_dc, 0);
                sub_140903f20(*(uint32_u *)(a1->f0x10_64 + 156), *(uint32_u *)&local_f0[12], local_d8, &local_e0);
                if (*(uint32_u *)&local_f0[8] == 2) {
                    v42 = as_f32(local_e0);
                    v43 = *(float_u *)local_d8;
                    v44 = v42 - as_f32(local_dc) + *(float_u *)local_f0;
                    *(uint32_u *)local_f0 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v44 < v43), (uint128_t)as_u32(v43), (uint128_t)as_u32(f32_min_x86(v42, v44)));
                }
                v39 = *(uint32_u *)&local_f0[12];
            }
        }
        if (v2->f0x207_8 != 1 || v39 == 0) {
            if ((uint8_t)sub_144eada10(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
                sub_140d67670(v4, ((struct s_144e2c710_1 *)(((char *)((void *)v2)) + 304)), ((struct s_140906eb0_1 *)(local_f0)));
            } else if ((uint8_t)sub_145126db0(((struct s_140030d60_0 *)(((char *)((void *)v4)) + 5296))) == 0 || (v4->f0x170_32 & 0x800) != 0) {
                v45 = *(uint32_u *)&local_f0[12];
                v46 = v45 + (v45 == 0);
                sub_144e2e330(*(uint32_u *)(a1->f0x10_64 + 156), v46, local_d8, &local_e0, 0);
                *(uint64_u *)&local_f0[4] = 0x23f000000;
                *(uint32_u *)local_f0 = *(uint32_u *)local_d8;
                *(uint32_u *)&local_f0[12] = v46;
                sub_140d67670(v4, ((struct s_144e2c710_1 *)(((char *)((void *)v2)) + 304)), ((struct s_140906eb0_1 *)(local_f0)));
            } else {
                local_a8 = *(uint128_t *)(a1->f0x10_64 + 112);
                sub_144dc3790(&local_a8, local_d8);
                v47 = ((char *)((void *)v4)) + 5520;
                sub_140066dc0(((struct s_140066dc0_0 *)(v47)));
                v48 = v_fsub32x4(*(uint128_t *)local_d8, *(uint128_u *)v47);
                v49 = ((char *)((void *)v4)) + 8144;
                v50 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                sub_140af11b0(((struct s_140030170_0 *)(v49)), local_d8);
                v52 = *(float_u *)local_d8;
                if (__builtin_expect(!!(!(v52 * v52 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))))), 0)) {
                    if ((uint8_t)sub_144eada70(v4->f0x14_32, v4->f0x40_8, 4) == 0) {
                        sub_140d67670(v4, ((struct s_144e2c710_1 *)(((char *)((void *)v2)) + 304)), ((struct s_140906eb0_1 *)(local_f0)));
                        ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(local_f0)));
                        return;
                    }
                    if ((uint8_t)sub_145126de0(((struct s_140030170_0 *)(v49))) == 0) {
                        sub_140d67670(v4, ((struct s_144e2c710_1 *)(((char *)((void *)v2)) + 304)), ((struct s_140906eb0_1 *)(local_f0)));
                        ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(local_f0)));
                        return;
                    }
                }
                *(uint64_u *)local_f0 = 0x3f00000000000000;
                *(uint64_u *)&local_f0[8] = 2;
                sub_140d67670(v4, ((struct s_144e2c710_1 *)(((char *)((void *)v2)) + 304)), ((struct s_140906eb0_1 *)(local_f0)));
            }
        } else {
            v53 = ((char *)((void *)v2)) + 304;
            sub_1447090b0(((struct s_144707e70_0 *)(v2)), ((struct s_140030e90_1 *)(local_d8)));
            sub_1409180d0(v4, ((struct s_144e2c710_1 *)(local_d8)), ((struct s_140030e90_1 *)(v53)), ((struct s_140906eb0_1 *)(local_f0)), 1);
        }
    } else {
        sub_140d67670(v4, ((struct s_144e2c710_1 *)(((char *)((void *)v2)) + 304)), ((struct s_140906eb0_1 *)(local_f0)));
    }
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(local_f0)));
    return;
}

void sub_14470b570(struct s_14470b570_0 *a1)
{
    struct s_144e2dd40_0 *v1;
    struct s_14470b570_32 *v2;
    uint64_t v3;
    uint8_t v4;
    uint8_t local_38[25];

    v1 = (struct s_144e2dd40_0 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_145302dc0(((char *)((void *)v1)) + 4816, a1);
        if (*(uint8_t *)&g_14a94fc10 == 1) {
            v2 = (struct s_14470b570_32 *)sub_145033e90(v1);
            v4 = v2->f0x18_8;
            v3 = v2->f0x10_64;
            *(uint128_t *)local_38 = *(uint128_t *)v2;
            *(uint64_u *)&local_38[16] = v3;
            *(uint8_t *)&local_38[24] = v4;
            sub_144e2dd40(v1, ((struct s_144e2c710_1 *)(local_38)));
        }
    }
    return;
}

void sub_14470b5e0(struct class_146667ae0 *a1)
{
    struct s_14470b5e0_32 *v1;
    uint32_t v2, v4, v6, v7, v16, v23, v27;
    struct s_14470b5e0_33 *v3;
    struct s_14470b5e0_34 *v5;
    void *v8, *v15;
    uint64_t v9, v10, v17;
    struct s_14470b5e0_35 *v11;
    bool v12;
    uint128_t v13;
    struct s_1401ff510_0 *v14;
    struct s_14470b5e0_36 *v18;
    float v19, v20, v21, v22, v25, v26;
    struct s_140c51d80_0 *v24, *v28;
    struct s_140c51d80_0 *v29;
    struct s_145813db0_0 *v30;
    uint32_t local_bc;
    uint8_t local_b8[64];

    v1 = (struct s_14470b5e0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14470b5e0_33 *)sub_144f03110(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x50_32;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = v6 * v5->f0x8_32;
    v10 = sub_144e6ea40(v2);
    v11 = (struct s_14470b5e0_35 *)sub_144707b30(v1);
    v12 = v10 == 0;
    if (v12) {
        v13 = 0;
        v14 = NULL;
    } else {
        v14 = (struct s_1401ff510_0 *)sub_144e6e9f0(((void *)(v10)));
        v13 = sub_1401ff510(v14, 0x46927110);
    }
    v15 = ((char *)(v8)) + v9;
    if (v11->f0x1cd_8 == 1) {
        v16 = *(uint32_u *)(a1->f0x10_64 + 156);
        v17 = ((uint64_t)(sub_1450dbe50(v16)));
        if (v17 != 0) {
            v18 = (struct s_14470b5e0_36 *)sub_144df8430(((void *)(v17)));
            v19 = v18->f0x40_f32;
            v20 = *(float_u *)&g_149e41868 * v18->f0x38_f32;
            if (v20 > v19) {
                v21 = *(float_u *)&g_149e41860;
                if (v21 != 0.0f) {
                    v22 = v11->f0x1c8_f32;
                }
                v23 = v11->f0x20_32;
                sub_14061b740(v19, 0.0f, v20, 1.0f, *(uint32_u *)&g_149e4186c, *(uint32_u *)&g_149e41870, *(uint32_u *)&g_149e41874, 1);
                v24 = (struct s_140c51d80_0 *)sub_140512920(*(uint32_u *)(a1->f0x10_64 + 156));
                sub_140c51d80(v24, 3);
                goto L_b36;
            }
        }
        if (as_f32((uint32_t)v13) > 0.0f) {
            v25 = *(float_u *)&g_149e41860;
            if (v25 != 0.0f) {
                v26 = v11->f0x1c8_f32;
            }
            v27 = v11->f0x20_32;
            if (v27 == 4) {
                v28 = (struct s_140c51d80_0 *)sub_140512920(v16);
            } else {
                v28 = (struct s_140c51d80_0 *)sub_140512920(v16);
            }
            sub_140c51d80(v28, 3);
        }
    }
L_b36:
    if (v11->f0x204_8 == 1) {
        v29 = (struct s_140c51d80_0 *)sub_140512920(*(uint32_u *)(a1->f0x10_64 + 156));
        sub_140c51d80(v29, 3);
    }
    if (__builtin_expect(!!(!v12), 0)) {
        local_bc = 0;
        if ((uint8_t)sub_14027f120(v14, 0xfc2bbdbb, &local_bc) != 0) {
            if (as_f32(local_bc) > 0.0f) {
                v30 = (struct s_145813db0_0 *)sub_140512920(*(uint32_u *)(a1->f0x10_64 + 156));
                sub_145224aa0(((struct s_1400ff690_0 *)(local_b8)), ((struct s_1400016d0_33 *)(v15)));
                sub_145813db0(v30, 3);
            }
        }
    }
    return;
}

uint64_t sub_14470b9e0(void *a1)
{
    struct s_14470b9e0_32 *v1;

    v1 = ((struct s_140502f70_0 *)(*(ptr_u *)a1));
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    return sub_14470b9f0(((struct s_14470b9f0_0 *)(v1)));
}

uint64_t sub_14470b9f0(struct s_14470b9f0_0 *a1)
{
    struct s_14470b9f0_32 *v1;
    struct s_14470b9f0_33 *v2;
    uint128_t v3, v6, v9, v12, v14, v16, v17, v18, v19, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47;
    uint32_t v4, v8, v52, v53, v54;
    uint64_t v5, v50, v51;
    struct s_14470b9f0_41 *v7;
    float v10, v11, v13, v15, v20, v21, v22, v23;
    struct s_140e6dd00_0 *v48;
    struct s_14470b9f0_42 *v49;
    void *v55;
    struct s_1446aedd0_1 *v56;
    struct s_14470b9f0_38 *v57;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_124[12];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint8_t local_d8[68];

    v1 = (struct s_14470b9f0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_14470bf10(v1) != 0), 0)) {
        v2 = (struct s_14470b9f0_33 *)v1->f0x20_64;
        if (v2 != NULL) {
            sub_14580c040(local_138, v1, 0);
            v3 = *(uint128_t *)local_138;
            v4 = v1->f0x9c_32;
            v5 = ((uint64_t)(sub_144d9f7c0(v4)));
            if (v5 != 0) {
                v6 = atan2f(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v3, v3, 1, 1, 3, 3));
                v7 = (struct s_14470b9f0_41 *)sub_144edcb10(((void *)(v5)));
                local_108 = *(uint128_t *)v7;
                v8 = v7->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v8, 1,   &v9);
                v10 = as_f32((uint32_t)v6) - as_f32((uint32_t)v9);
                v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v12 = fmodf(v11 + v10, 6.2831855f);
                v13 = as_f32((uint32_t)v12) - v11;
                v14 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32));
                if (f32_max_x86(as_f32((uint32_t)(v14 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v14)) >= *(float_u *)&g_149e41b88 * 0.017453292f) {
                    v15 = v2->f0x44_f32;
                    v16 = (uint128_t)as_u32(v2->f0x48_f32 - v2->f0x38_f32);
                    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v4))), local_148);
                    v17 = *(uint128_t *)local_148;
                    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
                    v21 = as_f32(rsqrtss(as_u32(v20)));
                    v22 = f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v20) & as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20)) * *(float_u *)&g_149e41b84, *(float_u *)&g_149e41b80);
                    local_118 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    v23 = v15 + v22;
                    v24 = v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0);
                    sub_144dc3790(&local_118, local_f8);
                    v25 = *(uint128_t *)(((char *)((void *)v1)) + 80);
                    v26 = *(uint128_t *)(((char *)((void *)v1)) + 64);
                    v27 = v_fmul32x4(v24, v3);
                    *(uint128_t *)local_d8 = 0;
                    v28 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    v31 = rsqrtps(v30);
                    v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v25);
                    v33 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v36 = rsqrtps(v35);
                    v37 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v26, v3), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36)), 0, 0, 1, 2, 7);
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    v39 = v_fadd32x4(v32, v3);
                    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                    v43 = rsqrtps(v42);
                    v44 = v_fcmp_olt32x4(0, v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39);
                    v45 = (uint128_t)as_u32(v23 * 1.4142135f);
                    v46 = v_fmul32x4(v24, v32);
                    if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v47 = v27;
                        v27 = v46;
                        v46 = v47;
                    }
                    *(uint128_t *)&local_d8[16] = v_shuffle32x4(v46, v46, 0, 1, 4, 4);
                    *(uint128_t *)&local_d8[32] = v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v44, v44, 0, 1, 4, 4));
                    *(uint32_u *)&local_d8[64] = 4;
                    *(uint128_t *)&local_d8[48] = v_shuffle32x4(v27, v27, 0, 1, 4, 4);
                    v48 = (struct s_140e6dd00_0 *)sub_140e6dcd0(a1->f0x2d8_32);
                    sub_140e6e080(((struct s_140e6e080_0 *)(v48)), local_d8, 4, v16);
                    sub_140e6dd00(v48, 0);
                    *(uint64_u *)local_124 = 0xffffffffffff;
                    *(uint32_u *)&local_124[8] = 0;
                    local_e8 = 0;
                    sub_140e6dfd0(((struct s_140e6dfd0_0 *)(v48)), local_f8, 0.0, &local_e8, ((uint64_t)(local_124)));
                    v49 = (struct s_14470b9f0_42 *)sub_144f01260(v1->f0x9c_32);
                    if (v49 == NULL) {
                        return (uint64_t)v49;
                    }
                    v50 = v49->f0x10_32;
                    v51 = a1->f0x2d8_32;
                    v49 = (struct s_14470b9f0_42 *)sub_1431c9600(v50, v51, 1.0f);
                    return (uint64_t)v49;
                }
            }
        }
    }
    sub_140e6dd00(((struct s_14016e410_2 *)(sub_140e6dcd0(a1->f0x2d8_32))), 1);
    v49 = (struct s_14470b9f0_42 *)a1->f0x10_64;
    if (v49 == NULL) {
        return (uint64_t)v49;
    }
    v49 = (struct s_14470b9f0_42 *)sub_144f03110(*(uint32_u *)(((char *)((void *)v49)) + 156));
    if (v49 == NULL) {
        return (uint64_t)v49;
    }
    v52 = *(uint32_u *)(((char *)((void *)v49)) + 80);
    if (__builtin_expect(!!(v52 == 0x1ffff), 1)) {
        return (uint64_t)v49;
    }
    v49 = ((struct s_140003340_34 *)(*(ptr_u *)&g_14abb6918));
    v53 = v52 & 0x1ffff;
    v54 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)v49)) + 40) + ((uint64_t)v53 << 2));
    if ((~v54 & *(uint32_u *)(((char *)((void *)v49)) + 48)) != 0) {
        return (uint64_t)v49;
    }
    if ((v54 & 0x7fe0000) != (v52 & 0xfffe0000)) {
        return (uint64_t)v49;
    }
    v55 = *(ptr_u *)v49;
    if (v55 == NULL) {
        return (uint64_t)v49;
    }
    v49 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(sub_144da6540(*(uint32_u *)(((char *)(v55)) + v53 * *(uint32_u *)(((char *)((void *)v49)) + 8) + 156)))) + 2832)));
    if (v49 == NULL) {
        return (uint64_t)v49;
    }
    v56 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)v49)) + 120)));
    if (v56 == NULL) {
        return (uint64_t)v49;
    }
    v49 = (struct s_14470b9f0_42 *)sub_1446aedd0(*(uint8_t *)(((char *)((void *)v49)) + 42), v56, local_138, local_d8, ((uint64_t)(local_148)));
    if ((uint8_t)(uint64_t)v49 == 0 || *(uint8_t *)local_148 != 1) {
        return (uint64_t)v49;
    }
    v57 = ((struct s_1418cec60_35 *)(*(ptr_u *)local_138));
    v49 = (struct s_14470b9f0_42 *)sub_140c0e5c0((__clobbered_rcx & 0xffffffffffffff00) | v57->f0x124c_8);
    if ((uint8_t)(uint64_t)v49 == 0) {
        return (uint64_t)v49;
    }
    v49 = (struct s_14470b9f0_42 *)sub_144f01260(v1->f0x9c_32);
    if (v49 == NULL) {
        return (uint64_t)v49;
    }
    v51 = *(uint32_u *)(((char *)(sub_1456cc380(v57))) + 376);
    v50 = v49->f0x10_32;
    v49 = (struct s_14470b9f0_42 *)sub_1431c9600(v50, v51, 1.0f);
    return (uint64_t)v49;
}

int8_t sub_14470bf10(struct s_14470bf10_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_14470bf10_32 *v2;
    struct s_14470bf10_33 *v5;
    uint64_t v6, v11;
    void *v7;
    struct s_144f02e30_0 *v8;
    struct s_14470bf10_34 *v9;
    struct s_14470bf10_35 *v10;
    struct s_14470bf10_36 *v12;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14470bf10_32 *)sub_144f03110(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = v2->f0x50_32;
        if ((uint8_t)sub_14296bbb0(v4) == 0) {
            v3 = v1;
        } else {
            v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            a1 = (struct s_14470bf10_0 *)(v5->f0x0_64 + (v4 & 0x1ffff) * v5->f0x8_32);
            v3 = a1->f0x9c_32;
        }
    }
    v6 = ((uint64_t)(sub_144da6540(v3)));
    if (v6 == 0) {
        return 0;
    }
    v7 = (void *)(v6 + 1568);
    if (__builtin_expect(!!((uint8_t)sub_1446af040(((struct s_1446af040_0 *)(v7))) != 0), 0)) {
        return 0;
    }
    v8 = (struct s_144f02e30_0 *)sub_144f02de0(v3);
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_14470bf10_34 *)sub_144f02e30(v8, 1);
    if (v9 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e23ca0(v9->f0xe80_32, a1) != 0) {
        v10 = (struct s_14470bf10_35 *)v9->f0x1250_64;
        if (v10 != NULL) {
            v11 = VCALL(v10, 35)(v10, 0);
            if ((uint8_t)v11 != 0) {
                return 1;
            }
            v12 = (struct s_14470bf10_36 *)v10->f0x478_64;
            return v12->f0x1c_8;
        }
    }
    return 0;
}

void sub_14470bff0(struct s_14470c020_0 *a1, struct s_14470c020_1 *a2)
{
    sub_14470c020(a1, a2);
    sub_14470c2c0(a1);
    sub_14470c320(a1); return;
}

int8_t sub_14470c020(struct s_14470c020_0 *a1, struct s_14470c020_1 *a2)
{
    uint8_t v1, v16;
    uint128_t v2, v3, v5, v6;
    float v4, v7;
    void *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15;
    uint8_t local_44[4];
    uint8_t local_40[16];
    uint8_t local_30[16];

    a1->f0xf8_8 = a2->f0xc0_8;
    v1 = a2->f0xcb_8;
    a1->f0x1c5_8 = v1;
    if ((void *)&a2->f0x18_64 != &a1->f0x104_32) {
        a1->f0x104_64 = a2->f0x18_64;
        a1->f0x10c_64 = a2->f0x20_64;
    }
    v2 = a2->f0x10_64;
    v3 = v_fmul32x4(v2, v2);
    a1->f0x114_f32 = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))));
    if ((void *)&a2->f0x28_64 != &a1->f0x118_32) {
        a1->f0x118_64 = a2->f0x28_64;
        a1->f0x120_64 = a2->f0x30_64;
    }
    if (v1 == 0) {
        if (a1->f0x208_8 != 0) {
            *(uint32_u *)local_30 = a1->f0x104_32;
            *(uint32_u *)&local_30[12] = 5;
            *(uint64_u *)&local_30[4] = 0x23f000000;
            *(uint32_u *)&local_40[12] = 5;
            *(uint32_u *)local_40 = a1->f0x118_32;
            *(uint64_u *)&local_40[4] = 0x23f000000;
            a1->f0xfc_32 = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_30)), ((struct s_1400016d0_33 *)(a1->f0x18_64)), local_44, 0, 0);
            a1->f0x114_32 = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_40)), ((struct s_1400016d0_33 *)(a1->f0x18_64)), local_44, 0, 0);
            v4 = a1->f0xfc_f32;
            goto L_b10;
        }
    } else if ((uint8_t)sub_144709000(a1) != 0) {
        a1->f0xfc_32 = 0xbf800000;
        v4 = -1.0f;
        goto L_b10;
    }
    v5 = a2->f0x0_64;
    v6 = v_fmul32x4(v5, v5);
    v4 = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))));
    a1->f0xfc_f32 = v4;
L_b10:
    v7 = a1->f0x1f0_f32;
    if (v7 > 0.0f) {
        v4 = f32_max_x86(v4 - v7, 0.0f);
        a1->f0xfc_f32 = v4;
    }
    v8 = ((char *)((void *)a2)) + 64;
    v9 = ((char *)((void *)a1)) + 304;
    a1->f0x100_f32 = v4;
    if (v9 != v8) {
        *(uint128_t *)v9 = *(uint128_t *)v8;
        a1->f0x140_64 = a2->f0x50_64;
        a1->f0x148_8 = a2->f0x58_8;
    }
    v10 = ((char *)((void *)a2)) + 96;
    v11 = ((char *)((void *)a1)) + 336;
    if (v11 != v10) {
        *(uint128_t *)v11 = *(uint128_t *)v10;
        a1->f0x160_64 = a2->f0x70_64;
        a1->f0x168_8 = a2->f0x78_8;
    }
    v12 = ((char *)((void *)a2)) + 128;
    v13 = ((char *)((void *)a1)) + 384;
    a1->f0x170_32 = a2->f0xc4_32;
    if (v13 != v12) {
        *(uint128_t *)v13 = *(uint128_t *)v12;
        a1->f0x190_64 = a2->f0x90_64;
        a1->f0x198_8 = a2->f0x98_8;
    }
    v14 = ((char *)((void *)a2)) + 160;
    v15 = ((char *)((void *)a1)) + 416;
    if (v15 != v14) {
        *(uint128_t *)v15 = *(uint128_t *)v14;
        a1->f0x1b0_64 = a2->f0xb0_64;
        a1->f0x1b8_8 = a2->f0xb8_8;
    }
    a1->f0xf9_8 = a2->f0xc8_8;
    a1->f0x1c4_8 = a2->f0xc9_8;
    v16 = a2->f0xca_8;
    a1->f0x1cc_8 = v16;
    return v16;
}

void sub_14470c2c0(struct s_14470c2c0_0 *a1)
{
    int32_t v1, v2;

    sub_14470d5e0(a1);
    v1 = a1->f0x20_32;
    v2 = v1 - 1;
    if (v2 > 7) {
        if (__builtin_expect(!!(v1 != 64), 1)) {
            sub_14470d870(a1); return;
        }
    } else {
        switch ((uint64_t)v2) {
        case 0:
            sub_14470d6e0(a1);
            sub_14470d870(a1); return;
        case 1: case 3:
            sub_14470d6f0(a1);
            sub_14470d870(a1); return;
        case 2: case 4: case 5: case 6:
            sub_14470d870(a1); return;
        case 7:
            break;
        default:
            __unreachable();
        }
    }
    sub_14470d7b0(a1);
    sub_14470d870(a1); return;
}

void sub_14470c320(struct s_14470c320_0 *a1)
{
    void *v1, *v16, *v32, *v47, *v48, *v51, *v57;
    uint8_t v2, v4, v20, v35;
    float v3, v5, v8, v9, v12, v13, v15, v30, v39, v40, v43, v44, v46, v58;
    uint128_t v6, v11, v14, v17, v19, v23, v25, v26, v27, v29, v31, v34, v38, v42, v45, v50, v53, v56,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93;
    struct s_14470c320_32 *v7, *v21;
    int32_t v10, v22, v28, v33, v36, v37, v41, v49, v55;
    uint64_t v18, v24, v52;
    struct s_140bfa000_0 *v54;
    uint8_t local_1cb;
    uint8_t local_1ca;
    uint8_t local_1c9[1];
    uint8_t local_1c8[4];
    uint8_t local_1b8[20];
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[16];
    uint128_t local_168;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = ((char *)((void *)a1)) + 544;
    sub_140df78f0(((struct s_140df7910_0 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x18_64)));
    a1->f0x2cc_8 = a1->f0x2cc_8 | 0x14;
    v2 = a1->f0x1c5_8;
    *(uint128_u *)(((char *)((void *)a1)) + 700) = v_shuffle32x4((uint128_t)*(uint32_u *)(v2 != 0 ? (uint64_t)a1 + 368 : (uint64_t)&g_149e41a14), (uint128_t)*(uint32_u *)&g_149e41a50, 0, 0, 4, 4);
    v3 = a1->f0x1dc_f32;
    if (v2 == 0) {
        if ((uint8_t)sub_1446ffdf0(((struct s_1400016d0_33 *)(a1->f0x18_64))) == 0 || !(v3 >= 1e-6f)) {
            v4 = 0;
        } else {
            v4 = a1->f0x20_32 != 1;
        }
    } else {
        v4 = 0;
    }
    v5 = a1->f0xfc_f32;
    if (__builtin_expect(!!(0.0f > v5 || v5 >= 0.101f || v4 != 0), 1)) {
        if ((uint8_t)sub_1446fb2a0() == 0) {
            if (!(v3 >= 1e-6f)) {
                if (a1->f0x1c5_8 == 1) {
                    v8 = a1->f0x1c0_f32;
                    v9 = f32_fma(v8 * -6.0f, *(float_u *)&g_14abbef4c, v8);
                    a1->f0x1c0_f32 = v9;
                    v10 = a1->f0x160_32;
                    local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 336);
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v10, 1,   &v11);
                    v12 = v9 + as_f32((uint32_t)v11);
                    v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v14 = fmodf(v13 + v12, 6.2831855f);
                    v15 = as_f32((uint32_t)v14) - v13;
                    v16 = ((char *)((void *)a1)) + 304;
                    a1->f0x140_64 = 0x3f00000000000000;
                    a1->f0x148_8 = 2;
                    sub_144e2d0f0(v16, v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32)));
                    v17 = *(uint128_t *)v16;
                    v18 = (uint64_t)local_108;
                    v19 = a1->f0x140_32;
                    goto L_b16;
                }
                v7 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 304));
                if (a1->f0x319_8 != 1) {
                    v20 = (uint8_t)sub_14470d040(((struct s_1400016d0_33 *)(a1->f0x18_64)));
                    v21 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 336));
                    v22 = *(uint32_u *)((v20 != 0 ? (uint64_t)v7 : (uint64_t)v21) + 16);
                    local_d8 = *(uint128_t *)(((char *)((void *)a1)) + ((uint32_t)(v20 ^ 1) << 5) + 304);
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v22, 1,   &v23);
                    sub_140df7a30(((struct s_140df7910_0 *)(v1)), v23, 0);
                    if (v20 == 0) {
                        *(uint128_t *)v7 = *(uint128_t *)v21;
                        v24 = a1->f0x160_64;
                        a1->f0x140_64 = v24;
                        a1->f0x148_8 = a1->f0x168_8;
                        v25 = v24;
                    } else {
                        v25 = a1->f0x140_32;
                    }
                    local_e8 = *(uint128_t *)v7;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v25, 1,   &v26);
                    a1->f0x1e4_32 = v26;
                    a1->f0x1c0_32 = 0;
                    goto L_b39;
                }
                v6 = a1->f0x1e4_32;
                a1->f0x140_64 = 0x3f00000000000000;
            } else {
                ((void (*)(FD_ANYARGS))sub_14470cd20)(a1,   &v6);
                a1->f0x140_64 = 0x3f00000000000000;
                v7 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 304));
            }
            a1->f0x148_8 = 2;
            sub_144e2d0f0(v7, v6);
            goto L_b39;
        }
    }
    if ((uint8_t)sub_14470d0c0(a1) == 0) {
        if (a1->f0x1c5_8 != 1) {
            sub_140bfa000(((struct s_1400016d0_33 *)(a1->f0x18_64)), local_1c8, &local_1ca, &local_1cb, ((uint64_t)(local_1c9)));
            if (*(uint8_t *)local_1c8 != 0 || local_1cb == 1) {
                if (__builtin_expect(!!(a1->f0x318_8 != 1), 0)) {
                    if (a1->f0x319_8 != 1) goto L_b34;
                    v27 = atan2f((uint128_t)a1->f0x310_32 ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x314_32);
                    sub_1447090b0(a1, ((struct s_140030e90_1 *)(local_1b8)));
                    v28 = *(uint32_u *)&local_1b8[16];
                    local_128 = *(uint128_t *)local_1b8;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_128, v28, 1,   &v29);
                    v30 = as_f32((uint32_t)v29) + as_f32((uint32_t)v27);
                    a1->f0x1e4_32 = as_u32(v30);
                    goto L_b34;
                }
                v31 = a1->f0x1e4_32;
                a1->f0x140_64 = 0x3f00000000000000;
                v32 = ((char *)((void *)a1)) + 304;
            } else {
                if (!(v3 >= 1e-6f)) {
                    v33 = a1->f0x140_32;
                    local_118 = *(uint128_t *)(((char *)((void *)a1)) + 304);
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v33, 1,   &v34);
                    a1->f0x1e4_32 = v34;
                    goto L_b34;
                }
                ((void (*)(FD_ANYARGS))sub_14470cd20)(a1,   &v31);
                a1->f0x140_64 = 0x3f00000000000000;
                v32 = ((char *)((void *)a1)) + 304;
            }
            a1->f0x148_8 = 2;
            sub_144e2d0f0(v32, v31);
        L_b34:
            v35 = a1->f0x284_8;
            if ((uint8_t)sub_143205230(((struct s_140df7910_0 *)(v1)), a1->f0x1e4_32) != 0 && v35 != 0) {
                v36 = a1->f0x1e4_32;
                a1->f0x140_64 = 0x3f00000000000000;
                a1->f0x148_8 = 2;
                sub_144e2d0f0(((char *)((void *)a1)) + 304, v36);
            }
            v37 = a1->f0x140_32;
            local_138 = *(uint128_t *)(((char *)((void *)a1)) + 304);
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v37, 1,   &v38);
            sub_140df7a30(((struct s_140df7910_0 *)(v1)), v38, 0);
            a1->f0x1c0_32 = 0;
            goto L_b39;
        }
        v39 = a1->f0x1c0_f32;
        v40 = f32_fma(v39 * -6.0f, *(float_u *)&g_14abbef4c, v39);
        a1->f0x1c0_f32 = v40;
        v41 = a1->f0x160_32;
        local_148 = *(uint128_t *)(((char *)((void *)a1)) + 336);
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_148, v41, 1,   &v42);
        v43 = v40 + as_f32((uint32_t)v42);
        v44 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v43), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v45 = fmodf(v44 + v43, 6.2831855f);
        v46 = as_f32((uint32_t)v45) - v44;
        v47 = ((char *)((void *)a1)) + 304;
        a1->f0x140_64 = 0x3f00000000000000;
        a1->f0x148_8 = 2;
        sub_144e2d0f0(v47, v_select32x4(insert128(v45, (uint32_t)-(int32_t)(v46 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v45, as_u32(v46), 0, 32)));
        v17 = *(uint128_t *)v47;
        v18 = (uint64_t)local_158;
        v19 = a1->f0x140_32;
    } else {
        v48 = ((char *)((void *)a1)) + 336;
        v49 = a1->f0x160_32;
        local_168 = *(uint128_t *)v48;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_168, v49, 1,   &v50);
        sub_140df7a30(((struct s_140df7910_0 *)(v1)), v50, 0);
        a1->f0x1c0_32 = 0;
        v51 = ((char *)((void *)a1)) + 304;
        *(uint128_t *)v51 = *(uint128_t *)v48;
        v52 = a1->f0x160_64;
        a1->f0x140_64 = v52;
        a1->f0x148_8 = a1->f0x168_8;
        v17 = *(uint128_t *)v51;
        v18 = (uint64_t)local_178;
        v19 = v52;
    }
L_b16:
    *(uint128_t *)v18 = v17;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(v18, v19, 1,   &v53);
    a1->f0x1e4_32 = v53;
L_b39:
    v54 = (struct s_140bfa000_0 *)a1->f0x18_64;
    if (v54 != NULL) {
        if ((uint8_t)sub_144eada10(v54) == 0) {
            if ((uint8_t)sub_144ead8e0(v54, 0) == 0) goto L_b43;
        }
        sub_1447090b0(a1, ((struct s_140030e90_1 *)(local_1b8)));
        sub_1452448d0(((struct s_140030e40_0 *)(local_1b8)), local_1c8);
        v55 = a1->f0x140_32;
        v56 = *(uint32_u *)local_1c8;
        v57 = ((char *)((void *)a1)) + 304;
        v58 = 0.63661975f * *(float_u *)local_1c8;
        local_188 = *(uint128_t *)v57;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_188, v55, 1,   &v59);
        v60 = v_shuffle32x4((uint128_t)as_u32(v58), (uint128_t)as_u32(v58), 0, 0, 0, 0);
        v61 = v_ftosi_rtz32x4(v_fadd32x4(v60, (v60 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v62 = v_sitof32x4(v61);
        v63 = v61 & u128(0x100000001, 0x100000001);
        v64 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v62, v_fmuladd32x4(v62, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v56, v56, 0, 0, 0, 0)));
        v65 = v_fmul32x4(v64, v64);
        v66 = v_fmuladd32x4(v_fmul32x4(v65, v64), v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v64);
        v67 = v_fmuladd32x4(v65, v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v68 = v_select32x4(v_eq32x4(v63, 0), v66, v67);
        v69 = v_select32x4(v_sub32x4(0, v63), v66, v67);
        v70 = v_eq32x4(v61 & u128(0x200000002, 0x200000002), 0);
        v71 = v_eq32x4(v70, v70);
        v72 = v_select32x4(v_eq32x4(v_sub32x4(v61, v71) & u128(0x200000002, 0x200000002), 0), v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000));
        v73 = (uint128_t)as_u32(as_f32((uint32_t)v59) * 0.63661975f);
        v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
        v75 = (uint32_t)v59;
        v76 = v_ftosi_rtz32x4(v_fadd32x4(v74, (v74 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v77 = v_sitof32x4(v76);
        v78 = v_fmuladd32x4(v77, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v77, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v75, v75, 0, 0, 0, 0)));
        v79 = v_fmul32x4(v78, v78);
        v80 = v_fmuladd32x4(v79, v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v81 = v_fmuladd32x4(v_fmul32x4(v79, v78), v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v78);
        v82 = v76 & u128(0x100000001, 0x100000001);
        v83 = v_select32x4(v_eq32x4(v82, 0), v81, v80);
        v84 = v_select32x4(v_sub32x4(0, v82), v81, v80);
        v85 = v_fmul32x4(v_select32x4(v70, v68, v68 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v86 = v_fmul32x4(v_shuffle32x4(v72, v72, 3, 2, 5, 7), u128(0x3f800000, 0x0));
        v87 = v_fadd32x4(v85, v86);
        v88 = v_shuffle32x4(insert128(0, (uint64_t)v87, 64, 64), v_fsub32x4(v86, v85), 0, 1, 6, 3);
        v89 = v_shuffle32x4(v88, v88, 0, 2, 7, 7);
        v90 = v_fmul32x4(v89, v_select32x4(v_eq32x4(v_sub32x4(v76, v71) & u128(0x200000002, 0x200000002), 0), v84, v84 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v91 = v_fmul32x4(v89, v_select32x4(v_eq32x4(v76 & u128(0x200000002, 0x200000002), 0), v83, v83 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v92 = v_shuffle32x4(v90, v90, 1, 0, 7, 7);
        v93 = v_fadd32x4(v92, v91);
        local_198 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v92, v91), v93, 0, 4, 1, 5), v_shuffle32x4(v87, v93, 1, 1, 5, 5), 2, 1, 4, 6);
        sub_1452444e0(v57, &local_198);
    }
L_b43:
    sub_140bfa000(((struct s_1400016d0_33 *)(a1->f0x18_64)), local_1b8, local_1c8, &local_1ca, ((uint64_t)(&local_1cb)));
    if (__builtin_expect(!!(local_1cb != 0), 1)) {
        a1->f0x1fc_8 = 0;
        return;
    }
    if (*(uint8_t *)local_1b8 == 1) {
        a1->f0x1fc_8 = 0;
        return;
    }
    if (*(uint8_t *)local_1c8 != 1) {
        if (local_1ca != 1) {
            return;
        }
    } else {
        if (a1->f0x1fc_8 != 0 || !(v3 >= 1e-6f)) {
            return;
        }
        sub_140df7a30(((struct s_140df7910_0 *)(v1)), a1->f0x1e4_32, 0);
        a1->f0x1c0_32 = 0;
    }
    a1->f0x1fc_8 = 1;
    return;
}

void sub_14470cd20(struct s_14470cd20_0 *a1)
{
    uint128_t v1, v3, v6, v8, v11, v15, v19, v24;
    uint32_t v2, v12;
    float v4, v5, v7, v13, v14, v16, v17, v18, v20, v21, v22, v23, v25;
    uint64_t v9;
    void *v10;
    uint32_t local_ac;
    uint8_t local_a8[20];
    uint128_t local_88;

    v1 = sub_14470d1c0(a1);
    sub_1447090b0(a1, ((struct s_140030e90_1 *)(local_a8)));
    v2 = *(uint32_u *)&local_a8[16];
    local_88 = *(uint128_t *)local_a8;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v2, 1,   &v3);
    v4 = as_f32((uint32_t)v3) + as_f32((uint32_t)v1);
    v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v6 = fmodf(v5 + v4, 6.2831855f);
    v7 = as_f32((uint32_t)v6) - v5;
    v8 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v6, as_u32(v7), 0, 32));
    *(uint32_u *)local_a8 = v8;
    v9 = sub_14470d190(((struct s_1400016d0_33 *)(a1->f0x18_64)));
    a1->f0x1e4_32 = v8;
    if (a1->f0x20_32 == 2) {
        local_ac = 400;
        sub_1432053a0(((struct s_140df7910_0 *)(((char *)((void *)a1)) + 544)), &local_ac);
        v8 = a1->f0x1e4_32;
    }
    v10 = ((char *)((void *)a1)) + 544;
    ((void (*)(FD_ANYARGS))sub_143203260)(v10, v8, a1->f0x1dc_32,   &v11);
    if (__builtin_expect(!!(a1->f0xe9_8 != 0), 0)) {
        sub_140df7a30(((struct s_140df7910_0 *)(v10)), a1->f0x1e4_32, 0);
        v12 = a1->f0x1e4_32;
    } else if ((uint8_t)sub_1447092e0(a1) != 0) {
        v12 = v11;
    } else {
        sub_140df7a30(((struct s_140df7910_0 *)(v10)), a1->f0x1e4_32, 0);
        v12 = a1->f0x1e4_32;
    }
    if ((uint8_t)v9 != 0) {
        return;
    }
    if (!(a1->f0x20_32 != 1)) {
        sub_140df7a30(((struct s_140df7910_0 *)(v10)), a1->f0x1e4_32, 0);
    } else {
        if (a1->f0x284_8 != 1) {
            if (a1->f0x1c5_8 == 1) {
                v13 = a1->f0x170_f32;
                if (!(1e-6f > f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13))) {
                    v14 = a1->f0xfc_f32 * 0.33333334f;
                    if (!(1.0f > v14 + -0.33333334f)) {
                        v15 = 0x40000000;
                    } else {
                        v16 = 3.3333333f - v14;
                        v15 = v_select32x4(insert128(0x40555555, (uint32_t)-(int32_t)(v16 < 2.0f), 0, 32), u128(0x4000000040000000, 0x4000000040000000), insert128(0x40400000, as_u32(f32_min_x86(3.0f, v16)), 0, 32));
                    }
                    v17 = as_f32((uint32_t)v1) / v13;
                    v18 = as_f32((uint32_t)(insert128(v1, as_u32(v17), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
                    v19 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(v17 < v18), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v1, (uint32_t)-(int32_t)(v17 == v18), 0, 32) & 0x3f800000);
                    v1 = insert128(v19, as_u32(as_f32((uint32_t)v19) * (v13 * as_f32((uint32_t)as_u128(powf(f32_max_x86(v18, v17), v15))))), 0, 32);
                }
                v20 = a1->f0x1c0_f32;
                v21 = f32_fma((as_f32((uint32_t)v1) - v20) * 6.0f, *(float_u *)&g_14abbef4c, v20);
                v22 = v21 + as_f32((uint32_t)v3);
                a1->f0x1c0_f32 = v21;
                v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v24 = fmodf(v23 + v22, 6.2831855f);
                v25 = as_f32((uint32_t)v24) - v23;
                *(uint32_u *)local_a8 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v24, as_u32(v25), 0, 32));
            }
        } else {
            *(uint32_u *)local_a8 = v12;
        }
    }
    sub_1404d8470(((struct s_1404d84a0_0 *)(((char *)((void *)a1)) + 4)), 0);
    sub_14470d2f0(a1, local_a8);
    return;
}

int8_t sub_14470d040(struct s_14470d040_0 *a1)
{
    uint32_t v1;
    struct s_14470d040_34 *v2;
    uint64_t v3;
    uint8_t v4;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        v2 = ((struct s_14470d040_34 *)(*(ptr_u *)(*(uint64_u *)(sub_144da10f0(v1) + 1640) + 32)));
        if (v2 != NULL && v2->f0x68_32 != 0) {
            v2 = (struct s_14470d040_34 *)v2->f0x20_64;
            if (v2 != NULL && (v2->f0xd0_32 & 0x7ff) == 269) {
                v3 = sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(v1)))))), 0x6e2a4a53);
                v2 = (struct s_14470d040_34 *)((v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 == 4096));
                v4 = 1;
                return (uint8_t)(uint64_t)v2 & v4;
            }
        }
        v4 = 0;
        return (uint8_t)(uint64_t)v2 & v4;
    }
    return 0;
}

int8_t sub_14470d0c0(struct s_14470d0c0_0 *a1)
{
    struct s_14470d0c0_32 *v1;
    uint32_t v2;
    struct s_14470d0c0_35 *v3;
    struct s_14470d0c0_36 *v4;
    uint64_t v5;

    if (a1->f0x1c5_8 != 0) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x20_32 == 32), 1)) {
        return 1;
    }
    if ((uint8_t)sub_14470d190(((struct s_1400016d0_33 *)(a1->f0x18_64))) != 0) {
        return 0;
    }
    v1 = (struct s_14470d0c0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = ((struct s_14470d0c0_35 *)(*(ptr_u *)(*(uint64_u *)(sub_144da10f0(v2) + 1640) + 32)));
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x68_32 != 0) {
        v4 = (struct s_14470d0c0_36 *)v3->f0x20_64;
        if (v4 != NULL) {
            if ((v4->f0xd0_32 & 0x7ff) == 269) {
                v5 = sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(v2)))))), 0x6e2a4a53);
                if ((uint32_t)v5 == 4 || (uint32_t)v5 == 1) {
                    return !(a1->f0x1dc_f32 > 1e-6f);
                }
                return 0;
            }
        }
    }
    v5 = VCALL(v3, 161)(v3);
    if ((uint8_t)v5 != 0) {
        return !(a1->f0x1dc_f32 > 1e-6f);
    }
    return 0;
}

int8_t sub_14470d190(struct s_140bfa000_0 *a1)
{
    uint8_t local_c[1];
    uint8_t local_b[1];
    uint8_t local_a[1];
    uint8_t local_9;

    sub_140bfa000(a1, &local_9, local_a, local_b, ((uint64_t)(local_c)));
    return local_9;
}

float sub_14470d1c0(struct s_14470d1c0_0 *a1)
{
    float v1, v4, v7, v8, v10, v12, v13;
    uint128_t v2, v3, v9, v11;
    uint32_t v5;
    uint64_t v6;
    uint8_t local_4c;
    uint8_t local_4b[1];
    uint8_t local_4a[1];
    uint8_t local_49[1];

    sub_140bfa000(((struct s_1400016d0_33 *)(a1->f0x18_64)), local_49, local_4a, local_4b, ((uint64_t)(&local_4c)));
    v1 = a1->f0x1d4_f32;
    v2 = a1->f0x1dc_32;
    v3 = atan2f((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x1d8_32);
    if (local_4c != 1) {
        a1->f0x1c0_32 = v3;
        return as_f32((uint32_t)v3);
    }
    v4 = a1->f0xfc_f32;
    if (__builtin_expect(!!(!(0.0f > v4) && !(v4 > 1.0f)), 0)) {
        a1->f0x1c0_32 = v3;
        return as_f32((uint32_t)v3);
    }
    v5 = *(uint32_u *)&g_149e41a20;
    v6 = sub_14061b860(*(uint32_u *)&g_149e41a1c, v5);
    if (a1->f0x20_32 != 1) {
        v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) * as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v6))(v2, v5, 0.0))), 0, 32);
    } else {
        v7 = *(float_u *)&g_149e41880;
        v8 = 1.0f - v1;
        v9 = insert128(0x3f800000, as_u32(v8), 0, 32);
        if (v8 != 0.0f) {
            v10 = v8 * 0.5f;
            v11 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32);
            v12 = as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32) & v11));
            v9 = 0;
        } else {
            v12 = 0.0f;
            v11 = 0x3f800000;
        }
        v13 = f32_fma(v12, v7 + v7, -v7);
        v3 = (uint128_t)as_u32(v13 * as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v6))(v2, v5, v11, v9)));
    }
    a1->f0x1c0_32 = v3;
    return as_f32((uint32_t)v3);
}

void sub_14470d2f0(struct s_14470d2f0_0 *a1, void *a2)
{
    uint64_t v1, v4, v18;
    struct s_14470d2f0_32 *v2;
    uint128_t v3, v7, v10, v12, v15, v17, v19, v22;
    bool v5;
    uint32_t v6, v14;
    float v8, v9, v11, v13, v16, v20, v21, v23;
    uint128_t local_c8;
    uint8_t local_b8[20];

    v1 = a1->f0x18_64;
    if (v1 != 0) {
        if ((uint8_t)sub_14527f5c0(((void *)(v1)), 0, 0, 1) != 0) {
            if ((uint8_t)sub_14470d510(a1) != 0) {
                v2 = (struct s_14470d2f0_32 *)&g_149e41b40;
                goto L_b8;
            }
        }
    }
    v3 = a1->f0xfc_32;
    v4 = sub_144709000(a1);
    v5 = a1->f0x1c5_8 != 0;
    if (__builtin_expect(!!(v5 || (uint8_t)v4 == 0), 1)) {
        v2 = (struct s_14470d2f0_32 *)sub_14470d5a0(v5 ? (uint64_t)&g_149e41a68 : (uint64_t)&g_149e41ac8, v3);
    } else {
        v2 = (struct s_14470d2f0_32 *)&g_149e41b28;
    }
L_b8:
    sub_1447090b0(a1, ((struct s_140030e90_1 *)(local_b8)));
    v6 = *(uint32_u *)&local_b8[16];
    local_c8 = *(uint128_t *)local_b8;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v6, 1,   &v7);
    v8 = *(float_u *)a2 - as_f32((uint32_t)v7);
    v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v10 = fmodf(v9 + v8, 6.2831855f);
    v11 = as_f32((uint32_t)v10) - v9;
    v12 = insert128(v10, as_u32(v11), 0, 32);
    v13 = v2->f0xc_f32;
    v14 = v2->f0x8_32;
    if (v13 != 0.0f) {
        v15 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        if (f32_lessgreater(as_f32((uint32_t)v15), 0.0f) || f32_unordered(as_f32((uint32_t)v15), 0.0f)) {
            v16 = as_f32((uint32_t)v15) / v13;
            v17 = ~insert128(v15, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v16)), 0, 32);
        } else {
            v17 = 0;
        }
    } else {
        v17 = 0;
    }
    v18 = sub_14061b860(1, v14);
    v19 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, v12);
    v20 = f32_fma(as_f32((uint32_t)v19), as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v18))(v17, v14)), as_f32((uint32_t)v7));
    v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v22 = fmodf(v21 + v20, 6.2831855f);
    v23 = as_f32((uint32_t)v22) - v21;
    *(uint32_u *)a2 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v22, as_u32(v23), 0, 32));
    return;
}

int32_t sub_14470d510(struct s_14470d510_0 *a1)
{
    struct s_14470d510_32 *v1;
    struct s_14470d510_33 *v2;
    struct s_14470d510_35 *v3;
    struct s_14470d510_36 *v4;

    v1 = (struct s_14470d510_32 *)a1->f0x18_64;
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
        if ((uint8_t)sub_14527f5c0(v1, 0, 0, 1) != 0) {
            return sub_144edd090(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
        }
    }
    v2 = (struct s_14470d510_33 *)sub_144edcc30(v1, 0);
    if (v2 == NULL) {
        v1 = (struct s_14470d510_32 *)a1->f0x18_64;
        return sub_144edd090(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
    }
    v1 = (struct s_14470d510_32 *)a1->f0x18_64;
    if ((*(uint8_t *)(v2->f0x10_64 + 847) & 4) == 0) {
        return sub_144edd090(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
    }
    v3 = (struct s_14470d510_35 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v3 == NULL) {
        return sub_144edd090(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
    }
    v4 = (struct s_14470d510_36 *)v3->f0x1e68_64;
    if (v4 == NULL) {
        return sub_144edd090(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
    }
    return ((uint64_t)v4 & 0xffffffffffffff00) | (v4->f0x16_8 ^ 1);
}

void *sub_14470d5a0(uint64_t a1, uint128_t a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_140a422f0(a2);
    if (v1 == 4) {
        a1 = a1 + 72;
    } else if (v1 == 3) {
        a1 = a1 + 48;
    } else if (v1 == 2) {
        a1 = a1 + 24;
    }
    return (void *)a1;
}

void sub_14470d5e0(struct s_14470d5e0_0 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_14470ed30(a1) == 0) {
        if ((uint8_t)sub_14470f010(a1) == 0) {
            if (!((uint8_t)sub_144709000(a1) == 0)) {
                a1->f0x20_32 = 1;
                sub_14470f330(a1);
            } else {
                if ((uint8_t)sub_14470f340(a1) == 0) {
                    if ((uint8_t)sub_14470f420(a1) == 0) {
                        if ((uint8_t)sub_14470f6e0(a1) == 0) {
                            if ((uint8_t)sub_14470f820(a1) == 0) {
                                a1->f0x20_32 = 128;
                            } else {
                                a1->f0x20_32 = 16;
                                sub_14470f9c0(a1);
                            }
                        } else {
                            a1->f0x20_32 = 8;
                            sub_14470f590(a1);
                        }
                    } else {
                        a1->f0x20_32 = 64;
                        sub_14470f590(a1);
                        sub_14470f600(a1);
                    }
                } else {
                    a1->f0x20_32 = 4;
                    sub_14470f3a0(a1);
                }
            }
        } else {
            a1->f0x20_32 = 2;
            a1->f0x24_8 = a1->f0x24_8 | 0xd;
        }
    } else {
        a1->f0x20_32 = 32;
        sub_14470ef70(a1);
    }
    v1 = a1->f0x20_32 - 8;
    if (v1 <= 56 && ((uint64_t)0x100000000000101 >> ((uint64_t)v1 & 0x3f)) & 1) {
        a1->f0xf4_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_14470d6e0(struct s_14470d6e0_0 *a1)
{
    a1->f0xfc_32 = 0xbf800000;
    return;
}

void sub_14470d6f0(struct s_14470d6f0_0 *a1)
{
    float v1, v2;
    struct s_14470e230_0 *v3;
    bool v4;
    uint64_t v5;

    if ((a1->f0x24_8 & 1) != 0) {
        v1 = 0.0f;
        a1->f0xfc_f32 = v1;
        return;
    }
    v2 = a1->f0xfc_f32;
    if (2.0f >= v2) {
        v4 = v2 > 1.5f;
        v3 = (struct s_14470e230_0 *)a1->f0x18_64;
        v1 = v2 - as_f32((uint32_t)sub_14470e6b0(v3, (uint32_t)v4 | 2, *(uint32_u *)(v4 ? (uint64_t)&g_149e41904 : (uint64_t)&g_149e41908)));
        v5 = sub_140a422f0(v2);
        if ((uint8_t)sub_140a422f0(v1) <= (uint8_t)v5) {
            v1 = f32_min_x86(as_f32((uint32_t)sub_14470e230(v3)), v1);
        }
    } else {
        v1 = as_f32((uint32_t)sub_14470e230(((struct s_1400016d0_33 *)(a1->f0x18_64))));
    }
    a1->f0xfc_f32 = v1;
    return;
}

void sub_14470d7b0(struct s_14470d7b0_0 *a1)
{
    uint64_t v1, v2, v6;
    struct s_14470e230_0 *v3;
    uint8_t v4;
    uint128_t v5;
    uint8_t local_21;
    uint32_t local_20;

    if ((int8_t)a1->f0x24_8 < 0) {
        return;
    }
    v1 = sub_140a422f0(a1->f0x100_32);
    v2 = sub_14470e790(a1);
    if (__builtin_expect(!!((uint8_t)v2 == (uint8_t)v1), 1)) {
        if (a1->f0xfc_f32 >= 2.001f) {
            sub_14470e940(a1); return;
        }
        sub_14470eaf0(a1); return;
    }
    v3 = (struct s_14470e230_0 *)a1->f0x18_64;
    if ((uint8_t)sub_14470e8b0(v3, (uint8_t)v2) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_14470e8f0(v3, (uint8_t)v2, &local_21) == 0), 0)) {
            return;
        }
        v4 = local_21;
        if (v4 != 4) {
            sub_1457c9680(((struct s_140005030_32 *)(&local_20)), v4);
            v5 = local_20;
            a1->f0xfc_32 = v5;
            return;
        }
        v6 = (__clobbered_rcx & 0xffffffffffffff00) | 4;
    } else {
        v6 = (uint32_t)v2;
    }
    v5 = sub_14470e8d0(v6);
    a1->f0xfc_32 = v5;
    return;
}

void sub_14470d870(struct s_14470d870_0 *a1)
{
    void *v1;
    struct s_14470d870_32 *v2, *v5, *v10, *v37;
    struct s_14027f120_0 *v3;
    float v4, v6, v11, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v34, v35, v36, v41, v46, v47, v52;
    struct s_14470d870_33 *v7;
    struct s_14470d870_34 *v8;
    uint32_t v9, v32, v40, v43, v49, v53;
    int32_t v12, v39;
    uint128_t v19, v31, v44, v50, v51;
    uint64_t v33, v42;
    struct s_14470d870_35 *v38;
    uint8_t v45;
    struct s_14470d870_36 *v48;
    uint8_t local_6c[16];
    uint8_t local_5c[4];

    if (a1->f0xfc_f32 >= 2.001f) {
        sub_14470dee0(a1);
    }
    v1 = (void *)a1->f0x218_64;
    if (v1 != NULL) {
        v2 = (struct s_14470d870_32 *)a1->f0x18_64;
        if (__builtin_expect(!!(v2 == v1), 1)) {
            if (*(uint32_u *)&g_14abbef40 - a1->f0xf0_32 > *(uint32_u *)&g_149e41850) {
                v3 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v2->f0x9c_32))));
                *(uint32_u *)local_6c = 0;
                if ((uint8_t)sub_14027f120(v3, 0xfc2bbdbb, local_6c) == 0) {
                    sub_14470e030(a1);
                } else if (!(*(float_u *)local_6c > 0.0f)) {
                    sub_14470e030(a1);
                }
            }
        } else {
            sub_14470e030(a1);
        }
    }
    v4 = a1->f0xfc_f32;
    v5 = (struct s_14470d870_32 *)a1->f0x18_64;
    if (!(v4 > 2.0f)) {
        v6 = v4;
    } else if ((uint8_t)sub_14470e0a0(v5) != 0) {
        v6 = v4;
    } else {
        a1->f0xfc_32 = 0x40000000;
        v6 = 2.0f;
    }
    v7 = (struct s_14470d870_33 *)sub_144da6540(v5->f0x9c_32);
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        v8 = (struct s_14470d870_34 *)v7->f0x10b8_64;
        if (v8 != NULL) {
            if (v8->f0xe3b_8 == 1 && a1->f0x20_32 != 128) {
                a1->f0x209_8 = 1;
            }
        }
    }
    if (a1->f0x20_32 == 128) {
        if (__builtin_expect(!!(!(v6 >= 1.001f)), 1)) {
            if (!(0.101f > v6)) goto L_b21;
        }
    }
    v9 = a1->f0x1dc_32;
    a1->f0x2e8_32 = v9;
    a1->f0x2d8_32 = v9;
    a1->f0x2dc_32 = 0;
    a1->f0x2f0_32 = *(uint32_u *)&g_149e419fc;
    a1->f0x2f4_32 = *(uint32_u *)&g_14abbef40;
L_b21:
    if (__builtin_expect(!!((uint8_t)sub_1446fb2a0() != 0), 0)) {
        return;
    }
    v10 = (struct s_14470d870_32 *)a1->f0x18_64;
    if ((uint8_t)sub_144707cf0(v10, a1->f0x209_8) == 0) {
        if (!(a1->f0xfc_f32 > 1.0f)) {
            if (a1->f0x20_32 == 128) {
                if (*(uint32_u *)&g_14abbef40 - a1->f0x78_32 >= *(uint32_u *)&g_149e418b8 || a1->f0x38_32 == 0) {
                    v11 = a1->f0x1dc_f32;
                    if (!(1e-6f > v11)) {
                        v12 = a1->f0x2f4_32;
                        if (v12 >= 0) {
                            if ((uint8_t)sub_1407caee0(a1->f0x2f0_32, (uint32_t)v12) == 0 && *(float_u *)&g_149e419f8 > v11) {
                                a1->f0x2e8_f32 = v11;
                                goto L_b53;
                            }
                        }
                        a1->f0x2f4_32 = 0xffffffff;
                        v13 = *(float_u *)&g_149e419f0;
                        a1->f0x2e0_f32 = v13;
                        v14 = f32_max_x86(0.0f, *(float_u *)&g_149e419f4);
                        a1->f0x2e4_f32 = v14;
                        a1->f0x2e8_f32 = v11;
                        v15 = a1->f0x2d8_f32;
                        v16 = *(float_u *)&g_14abbef4c;
                        v17 = v15 - v11;
                        if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15)), v11) * 1e-6f >= f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17) && (v18 = a1->f0x2dc_f32, 1e-6f > f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18))) {
                            a1->f0x2d8_f32 = v11;
                            v19 = (uint128_t)as_u32(v11);
                            goto L_b55;
                        }
                        if (!(1e-6f > v13)) {
                            v20 = v16 * v13;
                            v21 = a1->f0x2dc_f32;
                            v22 = v13 * v13 * v16;
                            v23 = f32_fma(v20 + v20, v14, 1.0f);
                            v24 = v16 * v22;
                            v25 = 1.0f / (v23 + v24);
                            v26 = f32_fma(v21, v16, f32_fma(v15, v23, v24 * v11)) * v25;
                            a1->f0x2d8_f32 = v26;
                            a1->f0x2dc_f32 = f32_fma(v22, v11 - v15, v21) * v25;
                            v19 = (uint128_t)as_u32(v26);
                            goto L_b55;
                        }
                    L_b53:
                        a1->f0x2d8_f32 = v11;
                        a1->f0x2dc_32 = 0;
                        v19 = (uint128_t)as_u32(v11);
                    L_b55:
                        v27 = *(float_u *)&g_149e419e8;
                        v28 = *(float_u *)&g_149e419ec - v27;
                        if (v28 != 0.0f) {
                            v29 = as_f32((uint32_t)v19) - v27;
                            if (v29 != 0.0f) {
                                v30 = v29 / v28;
                                v31 = ~insert128(v19, (uint32_t)-(int32_t)(v30 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v30)), 0, 32);
                            } else {
                                v31 = 0;
                            }
                        } else {
                            v31 = 0;
                        }
                        v32 = *(uint32_u *)&g_149e419e4;
                        v33 = sub_14061b860(*(uint32_u *)&g_149e419e0, v32);
                        v34 = as_f32((uint32_t)sub_14470e230(v10));
                        v35 = f32_min_x86(0.101f, v34);
                        v36 = f32_min_x86(1.0f, v34);
                        a1->f0xfc_f32 = f32_fma(as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v33))(v31, v32, 1.0f)), v36 - v35, v35);
                        a1->f0x25_8 = a1->f0x25_8 | 4;
                    } else {
                        a1->f0xfc_32 = 0;
                        a1->f0x2e8_f32 = v11;
                        a1->f0x2d8_f32 = v11;
                        a1->f0x2dc_32 = 0;
                    }
                }
            }
        } else if ((uint8_t)sub_14470e0f0(a1) != 0) {
            sub_14470e130(a1);
        }
    } else {
        sub_1446f02f0(((struct s_140e23c50_39 *)(a1)), f32_min_x86(3.0f, f32_max_x86(v8->f0xe40_f32, 0.0f)));
    }
    v37 = (struct s_14470d870_32 *)a1->f0x18_64;
    if (v37 == NULL) {
        return;
    }
    v38 = (struct s_14470d870_35 *)sub_144d9f7c0(v37->f0x9c_32);
    if (v38 == NULL) {
        a1->f0x1f0_32 = 0xbf800000;
    } else {
        v39 = v38->f0x1624_32;
        if (__builtin_expect(!!(v39 >= 0), 0)) {
            if ((uint8_t)sub_1407caee0(v38->f0x1620_32, (uint32_t)v39) == 0) goto L_b33;
        }
        if ((v38->f0x172_8 & 1) == 0) {
            a1->f0x1f0_32 = 0xbf800000;
            goto L_b34;
        }
    L_b33:
        v40 = a1->f0xfc_32;
        *(uint32_u *)local_6c = v40;
        *(uint64_u *)&local_6c[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_6c)), v40);
        *(uint32_u *)&local_6c[4] = 0x3f000000;
        sub_143c93950(((struct s_143c93950_0 *)(v38)), ((struct s_140341340_1 *)(local_6c)));
        v41 = as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_6c)), v37, local_5c, 0, 0));
        a1->f0x1f0_f32 = v41 - a1->f0xfc_f32;
        a1->f0xfc_f32 = v41;
    }
L_b34:
    if (a1->f0x20a_8 != 1) {
        v42 = sub_140a422f0(3.0f);
        v43 = a1->f0xfc_32;
        if ((uint8_t)v42 < 2) {
            v44 = v43;
        } else {
            v45 = (uint8_t)sub_140a422f0(v43);
            if ((uint8_t)v42 < v45) {
                if ((((uint8_t)v42 ^ 3) | (v45 ^ 4)) == 0) {
                    sub_1457c9680(((struct s_140005030_32 *)(local_6c)), 3);
                    v46 = *(float_u *)local_6c;
                    if (!(f32_fma(*(float_u *)&local_6c[4] - v46, 0.5f, v46) >= 3.0f)) {
                        v44 = v43;
                        goto L_b62;
                    }
                }
                a1->f0xfc_32 = 0x40400000;
                v44 = 0x40400000;
                goto L_b63;
            }
            v44 = v43;
        }
    } else {
        v44 = a1->f0xfc_32;
    }
L_b62:
    if (!(as_f32((uint32_t)v44) > 0.0f)) {
        v47 = as_f32((uint32_t)v44);
    } else {
    L_b63:
        v48 = (struct s_14470d870_36 *)sub_144d9f7c0(v37->f0x9c_32);
        if (v48 == NULL) {
            v47 = as_f32((uint32_t)v44);
        } else {
            v49 = *(uint32_u *)(v48->f0x14b0_64 + 156);
            ((struct s_140c97140_16 * (*)(FD_ANYARGS))sub_140c97140)(v49,   &v50);
            ((void (*)(FD_ANYARGS))sub_1414b7a80)(v49,   &v51);
            v47 = as_f32((uint32_t)v_select32x4(insert128(v44, (uint32_t)-(int32_t)(as_f32((uint32_t)v44) < as_f32((uint32_t)v51)), 0, 32), v51, insert128(v50, as_u32(f32_min_x86(as_f32((uint32_t)v50), as_f32((uint32_t)v44))), 0, 32)));
            a1->f0xfc_f32 = v47;
        }
    }
    v52 = as_f32((uint32_t)sub_14470e230(((struct s_1400016d0_33 *)(a1->f0x18_64))));
    if (v47 > v52) {
        a1->f0xfc_f32 = v52;
        v53 = a1->f0x1dc_32;
        a1->f0x2e8_32 = v53;
        a1->f0x2d8_32 = v53;
        a1->f0x2dc_32 = 0;
        a1->f0x2f0_32 = *(uint32_u *)&g_149e419fc;
        a1->f0x2f4_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_14470dee0(struct s_14470dee0_0 *a1)
{
    struct s_14470dee0_32 *v1;
    uint32_t v2;
    struct s_141971180_0 *v3;
    struct s_14470dee0_33 *v4;
    struct s_14470dee0_34 *v5;
    uint128_t v6, v8;
    float v7, v9, v10;
    uint64_t v11;

    v1 = (struct s_14470dee0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_141971180_0 *)sub_1450dbe50(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14470dee0_33 *)sub_144da6540(v2);
    if (v4 != NULL) {
        v5 = (struct s_14470dee0_34 *)v4->f0xb10_64;
        if (v5 != NULL) {
            if ((uint8_t)sub_1446aee40(((void *)(v5->f0x78_64)), v5->f0x80_32) != 0) {
                if (v5->f0x2c_8 == 1 && v5->f0x28_8 != 1) {
                    return;
                }
            }
        }
    }
    v6 = sub_142db1fd0(v3, sub_14470e230(v1), 0);
    v7 = as_f32((uint32_t)v6) * *(float_u *)&g_14abbef4c;
    v8 = insert128(v6, as_u32(v7), 0, 32);
    if (a1->f0x1c5_8 != 1) {
        sub_141971180(v3, v8 ^ u128(0x8000000080000000, 0x8000000080000000), 0);
        v9 = *(float_u *)(((char *)(sub_144df8430(v3))) + 64);
        v10 = as_f32((uint32_t)((uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000)));
    } else {
        v11 = ((uint64_t)(((char *)(sub_144df8430(v3))) + 64));
        sub_141971180(v3, insert128(v6, as_u32(f32_min_x86(v7, *(float_u *)v11)), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), 0);
        v9 = *(float_u *)v11;
        v10 = as_f32((uint32_t)((uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000)));
    }
    if (1e-6f > f32_max_x86(v10, v9)) {
        sub_14470e740(a1, v1);
        a1->f0xf0_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_14470e030(struct s_14470e030_0 *a1)
{
    struct s_14470e030_32 *v1, *v3;
    struct s_14470e030_33 *v2;

    v1 = (struct s_14470e030_32 *)a1->f0x218_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14470e030_33 *)sub_1450dbe50(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x10_8 = v2->f0x10_8 & 0xfe;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v3 = (struct s_14470e030_32 *)a1->f0x218_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1452dfd90(v3, ((char *)((void *)a1)) + 536);
    }
    a1->f0x218_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}

int8_t sub_14470e0a0(struct s_14470e0a0_0 *a1)
{
    uint64_t v1;
    struct s_14470e0a0_32 *v2;
    float v3;

    if (a1 != NULL) {
        v1 = ((uint64_t)(sub_1450dbe50(a1->f0x9c_32)));
        if (v1 != 0) {
            v2 = (struct s_14470e0a0_32 *)sub_144df8430(((void *)(v1)));
            v3 = v2->f0x40_f32;
            return !(1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3));
        }
    }
    return 0;
}

int8_t sub_14470e0f0(struct s_14470e0f0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x20_32;
    if (__builtin_expect(!!(v1 == 128), 0)) {
        return a1->f0x100_f32 > 1.0f;
    }
    if (__builtin_expect(!!(v1 != 16), 0)) {
        return 0;
    }
    return a1->f0xfc_f32 >= 2.001f;
}

void sub_14470e130(struct s_14470e130_0 *a1)
{
    uint128_t v1;
    float v2, v3, v4, v6, v7;
    uint64_t v5;
    struct s_14470e230_0 *v8;
    uint32_t v9, v10;
    uint32_t local_50;

    v1 = sub_14470e280(a1);
    v2 = as_f32((uint32_t)v1) * *(float_u *)&g_14abbef4c;
    v3 = a1->f0xfc_f32;
    v4 = v3 - v2;
    v5 = sub_140a422f0(v3);
    sub_1457c9680(((struct s_140005030_32 *)(&local_50)), (uint8_t)v5);
    v6 = as_f32(local_50);
    if (!(v6 > v4)) {
        a1->f0x98_f32 = v4;
        a1->f0xfc_f32 = v4;
    } else if (a1->f0x94_8 != 1) {
        v7 = a1->f0x98_f32 - v2;
        a1->f0x98_f32 = v7;
        v8 = (struct s_14470e230_0 *)a1->f0x18_64;
        if (!(as_f32((uint32_t)sub_14470e2d0(v8, a1->f0x100_32)) > v7)) {
            a1->f0xfc_f32 = v6;
        } else {
            v9 = *(uint32_u *)&g_14abbef40;
            a1->f0x64_32 = v9;
            a1->f0x60_32 = v9;
            v10 = (uint32_t)sub_14470e230(v8);
            a1->f0xfc_32 = v10;
            a1->f0x98_32 = v10;
        }
    } else {
        a1->f0xfc_f32 = v6;
        a1->f0x98_f32 = v6;
    }
    return;
}

float sub_14470e230(struct s_14470e230_0 *a1)
{
    struct s_14470e230_32 *v1;
    uint32_t v2;
    uint128_t v3;

    v1 = (struct s_14470e230_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0x40400000;
    } else {
        ((struct s_140c97140_16 * (*)(FD_ANYARGS))sub_140c97140)(*(uint32_u *)(v1->f0x14b0_64 + 156),   &v3);
        v2 = as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v3)));
    }
    return as_f32(v2);
}

float sub_14470e280(struct s_14470e280_0 *a1)
{
    uint128_t v1, v2;

    if (a1->f0x20_32 == 16) {
        if (__builtin_expect(!!(!(a1->f0xfc_f32 >= 2.001f)), 0)) {
            return 0.0f;
        }
    }
    v1 = sub_14470e400(a1);
    v2 = sub_14470e570(a1);
    return as_f32((uint32_t)v2) + as_f32((uint32_t)v1);
}

float sub_14470e2d0(struct s_14470e230_0 *a1, uint128_t a2)
{
    float v1, v4, v5, v6;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_50[8];

    v1 = *(float_u *)(g_149e41840 + (!(as_f32((uint32_t)a2) > 2.0f) ? (as_f32((uint32_t)a2) > 1.5f ? (uint64_t)344 : 412) : 268));
    v2 = sub_140a422f0(a2);
    v3 = v2 - 1;
    v4 = 1.0f - as_f32((uint32_t)sub_14470e390(a1, (uint8_t)v2));
    v5 = 1.0f - v1;
    sub_1457c9680(((struct s_140005030_32 *)(local_50)), v3);
    v6 = *(float_u *)local_50;
    return f32_fma(*(float_u *)&local_50[4] - v6, f32_fma(v4, v5, v1), v6);
}

uint128_t sub_14470e390(struct s_14470e230_0 *a1, uint8_t a2)
{
    uint128_t v1, v6;
    float v2, v3, v4, v5;
    uint8_t local_18[8];

    sub_1457c9680(((struct s_140005030_32 *)(local_18)), a2);
    v1 = sub_14470e230(a1);
    v2 = *(float_u *)local_18;
    v3 = *(float_u *)&local_18[4] - v2;
    if (v3 != 0.0f) {
        v4 = f32_max_x86(as_f32((uint32_t)v1), v2) - v2;
        if (v4 != 0.0f) {
            v5 = v4 / v3;
            v6 = ~insert128(v1, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
        } else {
            v6 = 0;
        }
    } else {
        v6 = 0;
    }
    return v6;
}

float sub_14470e400(struct s_14470e400_0 *a1)
{
    struct s_14470e400_32 *v1;
    struct s_14470e400_33 *v2;
    float v3;
    uint64_t v4, v6, v16;
    bool v5, v13;
    void *v7;
    uint32_t v8, v9, v12, v14, v15;
    uint128_t v10, v11, v17, v18, v19;

    v1 = (struct s_14470e400_32 *)a1->f0x18_64;
    v2 = (struct s_14470e400_33 *)sub_144fa1860(v1->f0x9c_32);
    v3 = a1->f0xfc_f32;
    v4 = v2->f0xe40_64 & 0x40000000000000;
    if (!(v3 > 2.0f)) {
        v5 = v3 > 1.5f;
        v6 = v5 ? (uint64_t)&g_149e41958 : (uint64_t)&g_149e4199c;
        v7 = (void *)(v6 + ((uint64_t)(v4 != 0) << 2));
        v8 = *(uint32_u *)(v6 + (v4 >> 52));
        v9 = *(uint32_u *)(((char *)(v7)) + 24);
        v10 = sub_14470e6b0(v1, (uint32_t)v5 | 2, *(uint32_u *)(((char *)(v7)) + 44));
        ((void (*)(FD_ANYARGS))sub_14361a960)(1, v8, a1->f0x60_32, v9,   &v11);
        v12 = as_u32(as_f32((uint32_t)v11) * as_f32((uint32_t)v10));
    } else {
        v13 = v4 == 0;
        v14 = *(uint32_u *)(v13 ? (uint64_t)&g_149e41934 : (uint64_t)&g_149e41938);
        v15 = *(uint32_u *)(v13 ? (uint64_t)&g_149e4192c : (uint64_t)&g_149e41930);
        v16 = v13 ? (uint64_t)&g_149e41940 : (uint64_t)&g_149e41948;
        v17 = sub_14470e6b0(v1, 4, *(uint32_u *)(v13 ? (uint64_t)&g_149e4193c : (uint64_t)&g_149e41944));
        v18 = sub_14470e6b0(v1, 4, *(uint32_u *)v16);
        ((void (*)(FD_ANYARGS))sub_14361a960)(1, v15, a1->f0x58_32, v14,   &v19);
        v12 = as_u32(f32_fma(as_f32((uint32_t)v19), as_f32((uint32_t)v18) - as_f32((uint32_t)v17), as_f32((uint32_t)v17)));
    }
    return as_f32(v12);
}

float sub_14470e570(struct s_14470e570_0 *a1)
{
    struct s_14470e570_32 *v1;
    float v2, v3, v16;
    uint32_t v4, v12, v13, v14;
    uint64_t v5, v6, v7, v8, v10, v15;
    bool v9;
    uint128_t v11, v17, v18;

    v1 = (struct s_14470e570_32 *)a1->f0x18_64;
    v2 = a1->f0xfc_f32;
    v3 = a1->f0x1dc_f32;
    v4 = v1->f0x9c_32;
    if ((*(uint8_t *)(sub_144fa1860(v4) + 3654) & 0x40) != 0) {
        v5 = 56;
        v6 = 12;
        v7 = 36;
    } else {
        v8 = (uint32_t)(uint8_t)sub_14470e680(v4) << 3;
        v5 = v8 + 52;
        v7 = v8 | 0x20;
        v6 = v8 + 8;
    }
    v9 = v2 > 1.5f;
    v10 = v9 ? (uint64_t)&g_149e41958 : (uint64_t)&g_149e4199c;
    v11 = sub_14470e6b0(v1, (uint32_t)v9 | 2, *(uint32_u *)(v10 + v5));
    v12 = *(uint32_u *)(v10 + 20);
    v13 = *(uint32_u *)(v10 + v6);
    v14 = *(uint32_u *)(v10 + v7);
    v15 = sub_14061b860(1, v12);
    v16 = 1.0f - v3;
    v17 = ((fn_t)v15)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v16)), 0, 32), v12, 0.0);
    ((void (*)(FD_ANYARGS))sub_14361a960)(1, v13, a1->f0x74_32, v14,   &v18);
    return as_f32((uint32_t)v17) * as_f32((uint32_t)v18) * as_f32((uint32_t)v11);
}

int32_t sub_14470e680(uint32_t a1)
{
    uint64_t v1;
    void *v2;

    v1 = ((uint64_t)(sub_144da6540(a1)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)(v1 + 1568);
    return sub_1446af040(((struct s_1446af040_0 *)(v2)));
}

float sub_14470e6b0(struct s_14470e230_0 *a1, uint32_t a2, float a3)
{
    uint64_t v1, v2;
    uint128_t v3, v4, v5, v6, v8, v9;
    float v7;
    uint64_t local_40;

    v1 = sub_14013d470(a2);
    sub_1457c9680(((struct s_140005030_32 *)(&local_40)), (uint8_t)v1);
    v2 = local_40;
    v3 = (uint32_t)sub_14470e230(a1);
    v4 = v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 1, 1, 3, 3);
    v5 = v_fmin_x86_32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), (uint128_t)v2);
    v6 = v_shuffle32x4(v5, v5, 1, 1, 3, 3);
    v7 = as_f32((uint32_t)v6) - as_f32((uint32_t)v5);
    v8 = insert128(v6, as_u32(v7), 0, 32);
    v9 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    return as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v9), v7) < 1e-6f), 0, 32), insert128(v4, as_u32(as_f32((uint32_t)v4) - as_f32((uint32_t)v2)), 0, 32), v8)) * a3;
}

void sub_14470e740(struct s_14470e740_0 *a1, struct s_14470e740_1 *a2)
{
    struct s_14470e740_32 *v1;

    if (a1->f0x218_64 != (uint64_t)a2) {
        sub_14470e030(a1);
        v1 = (struct s_14470e740_32 *)sub_1450dbe50(a2->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x10_8 = v1->f0x10_8 | 1;
            sub_145302dc0(((char *)((void *)a1)) + 536, a2); return;
        }
    }
    return;
}

int32_t sub_14470e790(struct s_14470e790_0 *a1)
{
    uint64_t rbp;
    uint64_t rbx;
    struct s_14470e790_32 *v1;
    uint8_t v2;
    uint64_t v3, v6;
    struct s_14470e790_33 *v4;
    uint128_t v5;
    float v7;
    uint8_t local_40[8];

    v1 = (struct s_14470e790_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return sub_140a422f0(a1->f0x100_32);
    }
    if ((uint8_t)sub_14470ed00(a1) == 0) {
        if (a1->f0x20_32 == 64) {
            rbx = (rbx & 0xffffffffffffff00) | 4;
            v2 = 0;
            goto L_b9;
        }
    } else {
        v3 = sub_14470e0a0(v1);
        rbx = (rbx & 0xffffffffffffff00) | 4;
        if ((uint8_t)v3 != 0) {
            v2 = 0;
            goto L_b9;
        }
        if (a1->f0x20_32 == 64) {
            v2 = 0;
            goto L_b9;
        }
        rbp = 0;
    }
    v2 = 1;
    if (!(1.5f >= a1->f0xfc_f32)) {
        rbx = (rbx & 0xffffffffffffff00) | 255;
    } else {
        rbx = (rbx & 0xffffffffffffff00) | ((a1->f0x38_32 < 2) ^ 3);
    }
L_b9:
    v4 = (struct s_14470e790_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        if ((uint8_t)rbx == 255) {
            return sub_140a422f0(a1->f0x100_32);
        }
        return rbx;
    }
    ((struct s_140c97140_16 * (*)(FD_ANYARGS))sub_140c97140)(*(uint32_u *)(v4->f0x14b0_64 + 156),   &v5);
    v6 = sub_140a422f0(v5);
    if ((int8_t)v6 >= (int8_t)rbx) {
        if ((uint8_t)rbx == 255) {
            return sub_140a422f0(a1->f0x100_32);
        }
        return rbx;
    }
    if ((v2 | ((uint8_t)v6 != 3)) != 0) {
        rbx = (uint32_t)v6;
        return rbx;
    }
    sub_1457c9680(((struct s_140005030_32 *)(local_40)), 3);
    v7 = *(float_u *)local_40;
    if (!(f32_fma(*(float_u *)&local_40[4] - v7, 0.5f, v7) >= as_f32((uint32_t)v5))) {
        return rbx;
    }
    rbx = (uint32_t)v6;
    return rbx;
}

int8_t sub_14470e8b0(struct s_14470e230_0 *a1, uint8_t a2)
{
    bool v1;

    v1 = (uint8_t)sub_140a422f0(sub_14470e230(a1)) == a2;
    return v1;
}

float sub_14470e8d0(uint8_t a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1 - 1;
    if (v1 > 3) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_14674c000 + ((uint64_t)v1 << 2));
    }
    return as_f32(v2);
}

int8_t sub_14470e8f0(struct s_14470e230_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2;

    v1 = a2;
    for (;;) {
        if ((int8_t)v1 > 3) break;
        v2 = v1 + 1;
        if ((int8_t)sub_140a422f0(sub_14470e230(a1)) > (int8_t)v1) {
            *(uint8_t *)a3 = v2;
            break;
        }
        v1 = v2;
    }
    return (int8_t)v1 < 4;
}

void sub_14470e940(struct s_14470e940_0 *a1)
{
    struct s_14470e230_0 *v1;
    uint128_t v2, v3, v4, v15;
    uint32_t v5;
    float v6, v7, v8, v9, v10, v11, v12, v13, v14, v16;

    v1 = (struct s_14470e230_0 *)a1->f0x18_64;
    v2 = sub_14470e230(v1);
    if (a1->f0x1c5_8 != 1) {
        v3 = insert128(v2, as_u32(f32_max_x86(as_f32((uint32_t)v2), 2.001f)), 0, 32);
        v4 = sub_14470e6b0(v1, 4, *(uint32_u *)&g_149e418ec);
        v5 = (uint32_t)sub_14470e6b0(v1, 4, *(uint32_u *)&g_149e418e8);
        v6 = as_f32((uint32_t)sub_14061b740(a1->f0xfc_32, 2.001f, v3, v4, v5, *(uint32_u *)&g_149e418f0, *(uint32_u *)&g_149e418f4, 1));
    } else {
        v7 = f32_min_x86(as_f32((uint32_t)v2), 2.25f);
        v3 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v7 < 2.001f), 0, 32), u128(0x4000106240001062, 0x4000106240001062), insert128(0x40400000, as_u32(f32_min_x86(3.0f, v7)), 0, 32));
        v6 = as_f32((uint32_t)sub_14470e6b0(v1, 4, *(uint32_u *)&g_149e41900));
    }
    v8 = *(float_u *)&g_146dd88f0;
    v9 = *(float_u *)&g_146dd88f4;
    v10 = *(float_u *)&g_146dd88f8;
    v11 = *(float_u *)&g_146dd88fc;
    v12 = *(float_u *)&g_146dd8900;
    v13 = *(float_u *)&g_146dd8904;
    v14 = *(float_u *)&g_146dd8908;
    if (*(uint32_u *)&g_14ab778b0 == 0) {
        v15 = (uint128_t)as_u32(f32_min_x86(v14, f32_min_x86(v13, f32_min_x86(v12, f32_min_x86(v11, f32_min_x86(v10, f32_min_x86(v9, v8)))))));
    } else {
        v15 = (uint128_t)as_u32(f32_max_x86(v14, f32_max_x86(v13, f32_max_x86(v12, f32_max_x86(v11, f32_max_x86(v10, f32_max_x86(v9, v8)))))));
    }
    v16 = as_f32((uint32_t)v15) * v6 + a1->f0xfc_f32;
    a1->f0xfc_32 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 < 2.001f), 0, 32), u128(0x4000106240001062, 0x4000106240001062), insert128(v3, as_u32(f32_min_x86(as_f32((uint32_t)v3), v16)), 0, 32));
    return;
}

void sub_14470eaf0(struct s_14470eaf0_0 *a1)
{
    float v1, v6;
    uint64_t v2;
    struct s_14470e0a0_0 *v3;
    uint128_t v4;
    bool v5;
    uint8_t local_41;
    uint32_t local_40;

    v1 = a1->f0xfc_f32;
    v2 = sub_140a422f0(v1);
    v3 = (struct s_14470e0a0_0 *)a1->f0x18_64;
    v4 = sub_14470e230(v3);
    if (v1 > as_f32((uint32_t)v4)) {
        return;
    }
    v5 = v1 > 1.5f;
    v6 = v1 + as_f32((uint32_t)sub_14470e6b0(v3, (uint32_t)v5 | 2, *(uint32_u *)(v5 ? (uint64_t)&g_149e41904 : (uint64_t)&g_149e41908)));
    if (!(v6 > as_f32((uint32_t)v4))) {
        v4 = (uint128_t)as_u32(v6);
        a1->f0xfc_32 = v4;
    } else if ((uint8_t)sub_14470e8f0(v3, (uint8_t)v2, &local_41) == 0) {
        a1->f0xfc_32 = v4;
    } else if ((uint8_t)sub_14470ec10(a1) != 0) {
        sub_1457c9680(((struct s_140005030_32 *)(&local_40)), local_41);
        v4 = local_40;
        a1->f0xfc_32 = v4;
    } else {
        a1->f0xfc_32 = v4;
    }
    if (!(as_f32((uint32_t)v4) > 2.0f)) {
        return;
    }
    if ((uint8_t)sub_14470e0a0(v3) == 0) {
        a1->f0xfc_32 = 0x40000000;
        a1->f0xf0_32 = *(uint32_u *)&g_14abbef40;
    } else if ((uint8_t)sub_14470ecc0(a1) == 0) {
        a1->f0xfc_32 = 0x40000000;
    }
    return;
}

int32_t sub_14470ec10(void *a1)
{
    uint64_t rbx;
    uint32_t v1, v2, v5, v11;
    uint32_t v3, v4, v6, v7, v8, v9, v10, v12, v13;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)&g_149e418f8 != 1) {
        return v1;
    }
    if ((uint8_t)sub_140a422f0(*(uint32_u *)(((char *)(a1)) + 256)) != 2) {
        return v1;
    }
    v2 = *(uint32_u *)(((char *)(a1)) + 220);
    v3 = v2 - 1;
    v4 = v3 - ((v3 > -1 ? (uint32_t)v3 : v2 + 14) & 0xfffffff0);
    if (v4 < 0) {
        v5 = v4 + 16;
    } else {
        v5 = v4;
    }
    v6 = *(uint32_u *)(((char *)(a1)) + 104);
    v7 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)v5 << 2) + 156);
    if (v6 > v7) {
        return v1;
    }
    v8 = *(uint32_u *)(((char *)(a1)) + 100);
    if (v8 <= v7) {
        v9 = v2 - 2;
        v10 = v9 - ((v9 > -1 ? (uint32_t)v9 : v2 + 13) & 0xfffffff0);
        if (v10 < 0) {
            v11 = v10 + 16;
        } else {
            v11 = v10;
        }
        v12 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)v11 << 2) + 156);
        v13 = v6 > v12 ? v6 : v12;
        v1 = (rbx & 0xffffffffffffff00) | (uint8_t)((uint32_t)(v7 - (v13 <= v8 ? v8 : v13)) < *(uint32_u *)&g_149e418fc);
    }
    return v1;
}

int8_t sub_14470ecc0(struct s_14470ecc0_0 *a1)
{
    uint32_t v1;
    uint32_t v2, v3;
    uint64_t v4;

    v1 = a1->f0xdc_32;
    v2 = v1 - 1;
    v3 = v2 - ((v2 > -1 ? (uint32_t)v2 : v1 + 14) & 0xfffffff0);
    if (v3 < 0) {
        v4 = (uint32_t)(v3 + 16);
    } else {
        v4 = (uint32_t)v3;
    }
    return sub_143622420(((char *)((void *)a1)) + 156, v4, *(uint32_u *)&g_149e41b64, 0xffffffff);
}

int8_t sub_14470ed00(struct s_14470ed00_0 *a1)
{
    uint32_t v1;
    int32_t v2, v3;
    uint64_t v4;

    v1 = a1->f0xdc_32;
    v2 = v1 - 1;
    v3 = v2 - ((v2 > -1 ? (uint32_t)v2 : v1 + 14) & 0xfffffff0);
    if (v3 < 0) {
        v4 = (uint32_t)(v3 + 16);
    } else {
        v4 = (uint32_t)v3;
    }
    return sub_143622370(((char *)((void *)a1)) + 156, v4);
}

int8_t sub_14470ed30(struct s_14470ed30_0 *a1)
{
    struct s_14470ed30_32 *v1;
    uint32_t v2, v11, v14, v17;
    struct s_14470ed30_33 *v3;
    void *v4;
    struct s_14470ed30_34 *v5;
    struct s_14470ed30_35 *v6;
    struct s_14470ed30_36 *v7;
    struct s_14470ed30_37 *v8;
    struct s_14470ed30_38 *v9;
    struct s_14470ed30_39 *v10;
    float v12, v15;
    struct s_14470ed30_40 *v13;
    struct s_14470ed30_41 *v16;
    uint64_t v18;
    uint8_t local_24[4];
    uint64_t local_20;

    v1 = (struct s_14470ed30_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140299090(v1) == 0) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14470ed30_33 *)sub_144fab120(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)v3->f0x1a0_64;
    if (v4 == NULL || *(uint32_u *)v4 != 0xb905d604) {
        return 0;
    }
    v5 = (struct s_14470ed30_34 *)sub_144fa1860(v2);
    if ((v5->f0xe40_8 & 4) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x206_8 != 0), 0)) {
        return 1;
    }
    v6 = (struct s_14470ed30_35 *)sub_14525f330(v2);
    if (v6 != NULL) {
        v7 = (struct s_14470ed30_36 *)v6->f0x618_64;
        if (v7 != NULL) {
            v8 = (struct s_14470ed30_37 *)v7->f0x18_64;
            if (v8 != NULL && v8->f0x8_32 == 2) {
                if ((uint8_t)sub_143bb6cc0(v8, v6) != 0) goto L_b23;
            }
        }
        v9 = (struct s_14470ed30_38 *)v6->f0x660_64;
        if (v9 == NULL) {
            return 0;
        }
        v10 = (struct s_14470ed30_39 *)v9->f0x18_64;
        if (v10 == NULL || v10->f0x8_32 != 2) {
            return 0;
        }
        if ((uint8_t)sub_143bb6cc0(v10, v6) == 0) {
            return 0;
        }
        v11 = a1->f0x124_32;
        if (v11 != 0) {
            if (v11 == 5) {
                v12 = a1->f0x118_f32;
                if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000))), v12)) goto L_b23;
            }
            v13 = (struct s_14470ed30_40 *)sub_144edcaf0(sub_144d9f7c0(v1->f0x9c_32));
            v14 = v13->f0xc_32;
            if (v14 != 0) {
                if (v14 != 5) {
                    return 0;
                }
                v15 = v13->f0x0_f32;
                if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000))), v15))) {
                    return 0;
                }
            }
            if (as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 280)), v1, local_24, 2, 0)) > 0.3f) {
                return 0;
            }
        }
    }
L_b23:
    v16 = (struct s_14470ed30_41 *)sub_1450718b0(((struct s_1400016d0_33 *)(a1->f0x18_64)), 1);
    if (v16 == NULL) {
        return 0;
    }
    sub_14501bda0(v16->f0x308_64, v16->f0x2a45_8, &local_20, v16->f0x2b14_16, v16->f0x2b16_8);
    v17 = *(uint32_u *)&g_14a9b3f50;
    if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), 0, 0.5f, v17) != 0) {
        if ((uint8_t)sub_1446ffdf0(((struct s_1400016d0_33 *)(a1->f0x18_64))) != 0) {
            v18 = sub_144dd7510(*(uint32_u *)(a1->f0x18_64 + 156));
            if (__builtin_expect(!!(v18 == 0), 1)) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_14470ef70(struct s_14470ef70_0 *a1)
{
    struct s_14470ef70_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t local_20;

    a1->f0x24_16 = 0;
    sub_14470ff20(a1);
    a1->f0x1fd_8 = 1;
    v1 = (struct s_14470ef70_32 *)sub_1450718b0(((struct s_1400016d0_33 *)(a1->f0x18_64)), 1);
    if (v1 != NULL) {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_20, v1->f0x2b14_16, v1->f0x2b16_8);
        v2 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), 0, 0.5f, v2) == 0) {
            v3 = 0;
        } else {
            v3 = (uint8_t)sub_1446ffdf0(((struct s_1400016d0_33 *)(a1->f0x18_64)));
        }
        a1->f0x204_8 = v3;
    }
    return;
}

int32_t sub_14470f010(struct s_14470f010_0 *a1)
{
    struct s_14470f010_32 *v1;
    struct s_14470f010_34 *v2;
    struct s_14470f010_35 *v3;
    struct s_14470f010_36 *v4;
    struct s_14470f010_38 *v5;
    uint8_t v6, v7, v13, v14;
    uint32_t v8, v9, v10, v15;
    uint64_t v11, v16;
    struct s_14470f010_37 *v12;
    uint64_t local_28;
    uint64_t local_20;

    if (a1->f0x1c5_8 != 0) {
        return 0;
    }
    if ((a1->f0xec_8 & 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140299090(((void *)(a1->f0x18_64))) == 0) {
        return 0;
    }
    v1 = (struct s_14470f010_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((*(uint8_t *)(sub_144fa1860(v1->f0x9c_32) + 3648) & 4) != 0) {
        return 0;
    }
    v2 = (struct s_14470f010_34 *)sub_14525f330(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14470f010_35 *)v2->f0x618_64;
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_14470f010_36 *)v3->f0x18_64;
        if (v4 == NULL || v4->f0x8_32 != 2) {
            return 0;
        }
        if ((uint8_t)sub_143bb6cc0(v4, v2) == 0) {
            return 0;
        }
    }
    if (a1->f0x28_32 != 2) {
        if (a1->f0x124_32 < 3) {
            return 0;
        }
        if (!(a1->f0x118_f32 > 0.0f)) {
            return 0;
        }
        v5 = (struct s_14470f010_38 *)sub_1450718b0(((struct s_1400016d0_33 *)(a1->f0x18_64)), 1);
        if (v5 != NULL) {
            v6 = v5->f0x288_8;
            sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, &local_20, *(uint16_u *)(v6 != 0 ? (uint64_t)v5 + 0x2e88 : (uint64_t)v5 + 0x2ce8), *(uint8_t *)(v6 == 0 ? (uint64_t)v5 + 0x2cea : (uint64_t)v5 + 0x2e8a));
            v7 = v5->f0x288_8;
            sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, &local_28, *(uint16_u *)(v7 != 0 ? (uint64_t)v5 + 0x2e84 : (uint64_t)v5 + 0x2b10), *(uint8_t *)(v7 == 0 ? (uint64_t)v5 + 0x2b12 : (uint64_t)v5 + 0x2e86));
            v8 = *(uint32_u *)&g_149e41890;
            v9 = *(uint32_u *)&g_14a9b3f50;
            if ((uint8_t)sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), 0, v8, 0.5f, v9, 1) == 0) {
                return 0;
            }
            v10 = *(uint32_u *)&g_14a9b3f50;
            v11 = sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_28))))), 0, v8, 0.5f, v10, 1);
            return v11;
        }
    } else {
        if (!(a1->f0x118_f32 > 0.0f)) {
            return 0;
        }
        v12 = (struct s_14470f010_37 *)sub_1450718b0(((struct s_1400016d0_33 *)(a1->f0x18_64)), 1);
        if (v12 != NULL) {
            v13 = v12->f0x288_8;
            sub_14501bda0(v12->f0x308_64, v12->f0x2a45_8, &local_20, *(uint16_u *)(v13 != 0 ? (uint64_t)v12 + 0x2e88 : (uint64_t)v12 + 0x2ce8), *(uint8_t *)(v13 == 0 ? (uint64_t)v12 + 0x2cea : (uint64_t)v12 + 0x2e8a));
            v14 = v12->f0x288_8;
            sub_14501bda0(v12->f0x308_64, v12->f0x2a45_8, &local_28, *(uint16_u *)(v14 != 0 ? (uint64_t)v12 + 0x2e84 : (uint64_t)v12 + 0x2b10), *(uint8_t *)(v14 == 0 ? (uint64_t)v12 + 0x2b12 : (uint64_t)v12 + 0x2e86));
            v15 = *(uint32_u *)&g_14a9b3f50;
            if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), 0, 0.5f, v15) == 0) {
                return 0;
            }
            v16 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_28))))), 0, 0.5f, v15);
            return v16;
        }
    }
    return 0;
}

void sub_14470f330(struct s_14470f330_0 *a1)
{
    a1->f0x24_16 = 32;
    a1->f0x1cf_8 = 1;
    return;
}

int32_t sub_14470f340(struct s_14470f340_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a1->f0xec_8 == 0), 1)) {
        v1 = sub_14470fe90(a1);
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v1 == 0) {
            if ((uint8_t)sub_14470fb30(a1) == 0) {
                if (__builtin_expect(!!((uint8_t)sub_14470fc90(a1) == 0), 0)) {
                    return sub_14470fdc0(a1);
                }
            }
        }
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_14470f3a0(struct s_14470f3a0_0 *a1)
{
    uint64_t v1, v3;
    uint16_t v2, v4;

    v1 = sub_1450718b0(((struct s_1400016d0_33 *)(a1->f0x18_64)), 1);
    a1->f0x24_16 = 0;
    if (v1 != 0) {
        if ((uint8_t)sub_1446ffdf0(((struct s_1400016d0_33 *)(a1->f0x18_64))) != 0) {
            v2 = a1->f0x24_32 | 5;
            a1->f0x24_16 = v2;
            return;
        }
    }
    if ((uint8_t)sub_14470fb30(a1) != 0) {
        v2 = a1->f0x24_32 | 0x19;
        a1->f0x24_16 = v2;
        return;
    }
    if ((uint8_t)sub_14470fc90(a1) == 0) {
        v3 = sub_14470fdc0(a1);
        v4 = a1->f0x24_16;
        if ((uint8_t)v3 == 0) {
            v2 = (uint32_t)v4 | 6;
            a1->f0x24_16 = v2;
            return;
        }
        v2 = (uint32_t)v4 | 0x1009;
        a1->f0x24_16 = v2;
        return;
    }
    v2 = a1->f0x24_32 | 0x19;
    a1->f0x24_16 = v2;
    return;
}

int32_t sub_14470f420(struct s_14470f420_0 *a1)
{
    struct s_14470f420_32 *v1;
    int32_t v2, v3, v8, v11;
    struct s_14470f420_33 *v4;
    uint64_t v5, v12;
    float v6;
    struct s_14470f420_35 *v7;
    struct s_14470f420_36 *v9;
    uint8_t v10;
    uint8_t local_24[4];
    uint64_t local_20;

    v1 = (struct s_14470f420_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
    L_b9:
        return v2;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_14470f420_33 *)sub_144da6540(v3);
    if (v4 == NULL) {
        return 0;
    }
    if (v4->f0x471_8 != 1) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x1e8_8 != 0), 0)) {
        return 0;
    }
    v5 = ((uint64_t)(sub_1450dbe50(v3)));
    if (v5 == 0) {
        return 0;
    }
    v6 = *(float_u *)(((char *)(sub_144df8430(((void *)(v5))))) + 64);
    if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000))), v6)) {
        return 0;
    }
    v7 = (struct s_14470f420_35 *)sub_144d9f7c0(v3);
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        return 0;
    }
    v8 = v7->f0x149c_32;
    if (v8 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(v8 - 1 > 3), 0)) {
        if ((uint8_t)sub_140a422f0(sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)v7)) + 5264)), ((struct s_1400016d0_33 *)(v7->f0x8_64 & 0xfffffffffffffff0)), local_24, 0, 0)) == 0) {
            v2 = 0;
            goto L_b9;
        }
        v1 = (struct s_14470f420_32 *)a1->f0x18_64;
    }
    v9 = (struct s_14470f420_36 *)sub_141083560(v1);
    if (v9 != NULL) {
        v10 = v9->f0x288_8;
        sub_14501bda0(v9->f0x308_64, v9->f0x2a45_8, &local_20, *(uint16_u *)(v10 != 0 ? (uint64_t)v9 + 0x2e90 : (uint64_t)v9 + 0x2b1c), *(uint8_t *)(v10 == 0 ? (uint64_t)v9 + 0x2b1e : (uint64_t)v9 + 0x2e92));
        v11 = *(uint32_u *)&g_14a9b3f50;
        v12 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), 0, 0.5f, v11);
        v2 = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v12 != 0) goto L_b9;
    }
    return 0;
}

void sub_14470f590(struct s_14470f590_0 *a1)
{
    a1->f0x24_16 = 0;
    if (1e-6f > a1->f0x1dc_f32) {
        if (0.101f > a1->f0xfc_f32) {
            if (a1->f0x1cc_8 == 0 && a1->f0x1c5_8 == 0) {
                if (*(uint32_u *)&g_14abbef40 - a1->f0x8c_32 < *(uint32_u *)&g_149e418d0) {
                    a1->f0x24_16 = 128;
                }
            }
        }
    }
    if (a1->f0x1d0_8 == 1) {
        a1->f0x24_16 = 128;
    }
    return;
}

void sub_14470f600(struct s_14470f600_0 *a1)
{
    struct s_14470f600_32 *v1;
    uint32_t v2, v7, v8, v9, v10;
    struct s_14470f600_33 *v3;
    uint64_t v4;
    void *v5;
    struct s_140066b50_0 *v6;

    v1 = (struct s_14470f600_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14470f600_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_144e6ea40(v2);
    if (v4 == 0) {
        return;
    }
    v5 = ((char *)((void *)v3)) + 160;
    v6 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v4)));
    v7 = *(uint32_u *)&g_14abbef40;
    if (!((uint8_t)sub_140066b50(v6, 0xfacf40bd) == 0)) {
        v10 = a1->f0x1ec_32;
    } else {
        sub_14283fbd0(((struct s_14283fbd0_0 *)(v5)), 1);
        v8 = *(uint32_u *)&g_149e41920;
        v9 = a1->f0x1ec_32;
        if (v7 < v8 - v9 + v3->f0x474_32 + *(uint32_u *)&g_149e41924) {
            v10 = v9;
        } else {
            a1->f0x1ec_32 = v8;
            v10 = v8;
        }
    }
    if (v7 >= v10 + v3->f0x478_32) {
        a1->f0x1e8_8 = 1;
        a1->f0x1ec_32 = *(uint32_u *)&g_149e41920;
        sub_14283fbd0(((struct s_14283fbd0_0 *)(v5)), 0); return;
    }
    return;
}

int8_t sub_14470f6e0(struct s_14470f6e0_0 *a1)
{
    float v1;
    uint64_t v2, v7, v11, v13;
    uint32_t v3, v8, v12;
    int32_t v4, v9, v10, v14;
    bool v5, v6;

    if (sub_1450718b0(((struct s_1400016d0_33 *)(a1->f0x18_64)), 1) != 0) {
        if ((uint8_t)sub_1446ffdf0(((struct s_1400016d0_33 *)(a1->f0x18_64))) != 0) {
            return 0;
        }
    }
    v1 = a1->f0xfc_f32;
    v2 = sub_14470fa30(((struct s_1400016d0_33 *)(a1->f0x18_64)));
    if (1.0f >= v1) {
        if ((uint8_t)v2 != 0) {
            return (v2 & 0xffffffffffffff00) | (a1->f0x20b_8 ^ 1);
        }
        v3 = a1->f0x38_32;
        if (v3 == 0) {
            return 0;
        }
        v4 = a1->f0x58_32;
        if (*(uint32_u *)&g_14abbef40 - v4 >= *(uint32_u *)&g_149e418d4) {
            v2 = v3;
            v5 = (int32_t)a1->f0x5c_32 <= v4;
            return (v2 & 0xffffffffffffff00) | (uint8_t)!v5;
        }
        v6 = v3 == 1;
        v7 = v3;
    } else {
        if (!(1.5f >= v1)) {
            v8 = a1->f0x38_32;
            if (!(2.0f >= v1)) {
                v9 = a1->f0x58_32;
                return ((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | (((int32_t)a1->f0x5c_32 > v9) & (v8 != 0));
            }
            if (v8 == 0) {
                return 0;
            }
            v10 = a1->f0x5c_32;
            if ((uint8_t)v2 != 0) {
                v11 = sub_14470faf0((uint32_t)v10, a1->f0xfc_32);
                v2 = (v11 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v11 != 0) {
                    return v2;
                }
            }
            v5 = v10 <= (int32_t)a1->f0x58_32;
            return (v2 & 0xffffffffffffff00) | (uint8_t)!v5;
        }
        v12 = a1->f0x38_32;
        if (v12 == 0) {
            return 0;
        }
        if ((uint8_t)v2 != 0) {
            v13 = sub_14470faf0(a1->f0x5c_32, a1->f0xfc_32);
            if ((uint8_t)v13 != 0) {
                return (v13 & 0xffffffffffffff00) | 1;
            }
        }
        v14 = a1->f0x58_32;
        if (*(uint32_u *)&g_14abbef40 - v14 >= *(uint32_u *)&g_149e418d4) {
            v2 = (uint32_t)v14;
            v5 = (int32_t)a1->f0x5c_32 <= v14;
            return (v2 & 0xffffffffffffff00) | (uint8_t)!v5;
        }
        v6 = v12 == 1;
        v7 = (uint32_t)v14;
    }
    return (v7 & 0xffffffffffffff00) | (uint8_t)!v6;
}

int32_t sub_14470f820(struct s_14470f820_0 *a1)
{
    uint64_t rsi;
    float v1, v9;
    struct s_14470f820_32 *v2;
    uint32_t v3;
    struct s_14470f820_33 *v4;
    uint64_t v5, v7, v8, v10;
    uint8_t v6;
    struct s_1400b25e0_0 *v11;
    uint32_t local_3c;

    if (a1->f0x20b_8 != 0) {
        v1 = 0.0f;
    } else {
        v1 = 1.001f;
    }
    v2 = (struct s_14470f820_32 *)a1->f0x18_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_14470f820_33 *)sub_144da6540(v3);
    v5 = (rsi & 0xffffffffffffff00) | 1;
    if (v4->f0x5be_8 != 0) {
        v6 = 1;
    } else {
        v6 = (*(uint8_t *)(sub_144fa1860(v3) + 3654) & 0x40) >> 6;
    }
    v7 = sub_1450718b0(v2, 1);
    v8 = sub_14470d510(a1);
    v9 = a1->f0xfc_f32;
    if (__builtin_expect(!!(v6 == 0 && (uint8_t)v8 != 0 && v9 >= 1.001f), 0)) {
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    if (v9 >= v1) {
        if (v7 != 0) {
            if ((uint8_t)sub_1446ffdf0(((struct s_1400016d0_33 *)(a1->f0x18_64))) == 0) {
                if ((uint8_t)sub_144eb9ab0(((struct class_1465b6020 *)(sub_145073c10()))) != 0 || a1->f0xe8_8 != 0 || a1->f0x207_8 != 0 || a1->f0x208_8 != 0) {
                    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
                }
                if ((uint8_t)sub_14470fa30(((struct s_1400016d0_33 *)(a1->f0x18_64))) != 0) {
                    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
                }
            }
        }
    } else if (!(0.1f > v9) && !(v9 >= 2.001f)) {
        v5 = (rsi & 0xffffffffffffff00) | (a1->f0x208_8 | a1->f0x207_8);
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    if (!(a1->f0xfc_f32 >= 1.001f)) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v10 = sub_144e6ea40(*(uint32_u *)(a1->f0x18_64 + 156));
    if (v10 != 0) {
        v11 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v10)));
        local_3c = 0;
        if ((uint8_t)sub_140140130(v11, 0x9c965178, &local_3c) != 0) {
            if (*(uint32_u *)&g_14abbef40 <= local_3c) {
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            sub_1400b25e0(v11, 0x9c965178);
        }
    }
    v5 = 0;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

void sub_14470f9c0(struct s_14470f9c0_0 *a1)
{
    a1->f0x24_16 = ((uint32_t)a1->f0xe8_8 << 8) + 256;
    if ((uint8_t)sub_14470d510(a1) != 0) {
        if (a1->f0xfc_f32 >= 1.001f) {
            a1->f0x25_8 = a1->f0x25_8 | 8;
        }
    }
    return;
}

int32_t sub_14470fa30(struct s_1450718c0_0 *a1)
{
    return sub_14470fa40(a1);
}

int32_t sub_14470fa40(struct s_1450718c0_0 *a1)
{
    struct s_14470fa40_32 *v1;
    uint64_t v2;
    uint8_t v3;
    uint32_t v4, v5;
    uint64_t local_20;

    v1 = (struct s_14470fa40_32 *)sub_1450718b0(a1, 1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x288_8;
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_20, *(uint16_u *)(v3 != 0 ? (uint64_t)v1 + 0x2e84 : (uint64_t)v1 + 0x2b10), *(uint8_t *)(v3 == 0 ? (uint64_t)v1 + 0x2b12 : (uint64_t)v1 + 0x2e86));
        v4 = *(uint32_u *)&g_14a9b3f50;
        v5 = *(uint32_u *)&g_149e418c8;
        v2 = sub_1404b7d40(((struct s_1404b7df0_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), 0, v5, 0.5f, v4, 1);
    }
    return v2;
}

int8_t sub_14470faf0(uint32_t a1, float a2)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(*(uint8_t *)&g_149e41910 == 0 && (*(uint8_t *)&g_149e41911 != 1 || *(uint32_u *)&g_14abbef40 - a1 >= *(uint32_u *)(g_149e41914 + ((uint64_t)!(a2 > 1.5f) << 2)))), 1)) {
        v1 = 0;
    }
    return v1;
}

int8_t sub_14470fb30(struct s_14470fb30_0 *a1)
{
    struct s_14470fb30_32 *v1;
    float v2, v3;
    struct s_14470fb30_33 *v4;
    uint8_t v5;
    uint32_t v6;
    uint64_t v7, v8;
    uint64_t local_20;

    v1 = (struct s_14470fb30_32 *)a1->f0x18_64;
    if ((uint8_t)sub_14470fe10(v1, a1->f0x20_32) != 0) {
        return 0;
    }
    if (!(1e-6f > a1->f0x1dc_f32)) {
        return 0;
    }
    if (a1->f0x20b_8 != 0) {
        v2 = 0.1f;
    } else {
        v2 = 1.0f;
    }
    v3 = a1->f0xfc_f32;
    if (!(v3 > v2)) {
        if (__builtin_expect(!!(v3 >= 0.101f), 1)) {
            v4 = (struct s_14470fb30_33 *)sub_1450718b0(v1, 1);
            if (v4 != NULL) {
                v5 = v4->f0x288_8;
                sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_20, *(uint16_u *)(v5 != 0 ? (uint64_t)v4 + 0x2e84 : (uint64_t)v4 + 0x2b10), *(uint8_t *)(v5 == 0 ? (uint64_t)v4 + 0x2b12 : (uint64_t)v4 + 0x2e86));
                v6 = *(uint32_u *)&g_14a9b3f50;
                if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), 0, 0.5f, v6) == 0) {
                    v7 = sub_14470ed00(a1);
                    if ((uint8_t)v7 == 0) {
                        return 1;
                    }
                }
            }
        }
    } else if ((uint8_t)sub_14470f820(a1) == 0) {
        v8 = sub_14470e680(*(uint32_u *)(a1->f0x18_64 + 156));
        return *(uint32_u *)&g_14abbef40 - a1->f0x74_32 >= *(uint32_u *)(g_149e41888 + ((uint64_t)(uint8_t)v8 << 2));
    }
    return 0;
}

int32_t sub_14470fc90(struct s_14470fc90_0 *a1)
{
    struct s_1409629a0_0 *v1;
    uint64_t v2;
    uint32_t v3, v6;
    struct s_14470fc90_32 *v4;
    uint8_t v5;
    uint64_t local_20;

    v1 = (struct s_1409629a0_0 *)a1->f0x18_64;
    if (__builtin_expect(!!((uint8_t)sub_14470fe10(v1, a1->f0x20_32) != 0 || a1->f0x1c5_8 != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_14470fe30(v1) == 0) {
        return 0;
    }
    v2 = sub_14470fe90(a1);
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    if (!(1e-6f > a1->f0x1dc_f32)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_14470f820(a1) == 0 && *(uint32_u *)&g_14abbef40 - a1->f0x58_32 >= *(uint32_u *)&g_149e418c0), 1)) {
        v4 = (struct s_14470fc90_32 *)sub_1450718b0(((struct s_1400016d0_33 *)(a1->f0x18_64)), 1);
        if (v4 != NULL) {
            v5 = v4->f0x288_8;
            sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_20, *(uint16_u *)(v5 != 0 ? (uint64_t)v4 + 0x2e84 : (uint64_t)v4 + 0x2b10), *(uint8_t *)(v5 == 0 ? (uint64_t)v4 + 0x2b12 : (uint64_t)v4 + 0x2e86));
            v6 = *(uint32_u *)&g_14a9b3f50;
            if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), 0, 0.5f, v6) == 0) {
                return v3;
            }
        }
    }
    return 0;
}

int8_t sub_14470fdc0(struct s_14470fdc0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x31a_8 == 1), 1)) {
        v1 = sub_144707cf0(((struct s_1400016d0_33 *)(a1->f0x18_64)), a1->f0x209_8);
        if ((uint8_t)v1 == 0) {
            return 1e-6f > a1->f0x1dc_f32;
        }
    }
    return 0;
}

int8_t sub_14470fe10(struct s_1409629a0_0 *a1, uint32_t a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1409629a0(a1) & (a2 == 64);
    return v1;
}

int8_t sub_14470fe30(struct s_14470fe30_0 *a1)
{
    uint64_t v1;
    struct s_140066b50_0 *v2;
    uint8_t v3;

    if (a1 != NULL) {
        v1 = sub_144e6ea40(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v1)));
            v1 = sub_14044d3a0(v2, 0x6f2fa08);
            if ((uint8_t)v1 != 0) {
                v1 = sub_140066b50(v2, 0x6f2fa08);
                v3 = 1;
                return (uint8_t)v1 & v3;
            }
        }
        v3 = 0;
        return (uint8_t)v1 & v3;
    }
    return 0;
}

int32_t sub_14470fe90(struct s_14470fe90_0 *a1)
{
    struct s_1450718c0_0 *v1;
    uint8_t v2;
    uint64_t v3, v4, v5;

    v1 = (struct s_1450718c0_0 *)a1->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    if (sub_1450718b0(v1, 1) == 0) {
        return 0;
    }
    v2 = a1->f0x1c5_8;
    v3 = sub_1446ffdf0(((struct s_1400016d0_33 *)(a1->f0x18_64)));
    v4 = (uint32_t)v3;
    if (v2 != 0) {
        return v4;
    }
    if ((uint8_t)v3 == 0) {
        v5 = sub_1446ffe90(((struct s_1400016d0_33 *)(a1->f0x18_64)));
        if ((uint8_t)v5 == 0) {
            return 0;
        }
        if (!(a1->f0xfc_f32 > 1.0f)) {
            return 0;
        }
        v4 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | 1;
    } else {
        v4 = (v4 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 - a1->f0x68_32 < *(uint32_u *)&g_149e41884), 0)) {
            if (!(1.0f >= a1->f0xfc_f32)) {
                return 0;
            }
        }
    }
    return v4;
}

void sub_14470ff20(struct s_14470ff20_0 *a1)
{
    struct s_14470ff20_32 *v1;
    uint64_t v2;
    struct s_1455b9fd0_0 *v3;
    uint8_t local_9;

    if (a1->f0x206_8 != 0) {
        return;
    }
    v1 = (struct s_14470ff20_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(((void *)(v2)));
            local_9 = 255;
            sub_140d454d0(v3, 0xad633536, ((uint64_t)(sub_14470ff90)), a1, ((uint64_t)(&local_9)));
        }
        a1->f0x88_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

uint64_t sub_14470ff90(struct s_14470ffa0_0 *a1)
{
    return sub_14470ffa0(a1);
}

uint64_t sub_14470ffa0(struct s_14470ffa0_0 *a1)
{
    struct s_14470ffa0_32 *v1;
    struct s_1455ba040_0 *v2;
    uint8_t local_9;

    v1 = (struct s_14470ffa0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14470ffa0_32 *)sub_144e6ea40(v1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1455ba040_0 *)sub_144e6e9f0(v1);
        local_9 = 255;
        v1 = (struct s_14470ffa0_32 *)sub_140ac7480(v2, 0xad633536, ((uint64_t)(sub_14470ff90)), a1, ((uint64_t)(&local_9)));
    }
    if (a1->f0x206_8 == 1) {
        a1->f0x206_8 = 0;
        a1->f0x88_32 = 0xffffffff;
        a1->f0x200_32 = 0;
    }
    return (uint64_t)v1;
}

int32_t sub_144710020(void *a1, void *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v9, v23, v27;
    uint64_t v2, v11, v12, v13, v14, v16, v28, v29, v30;
    v256_t v3, v4, v5, v6, v7, v8;
    void *v10, *v18, *v22;
    uint16_t v15;
    struct s_144710020_36 *v17, *v19;
    uint128_t v20, v21, v25, v26;
    struct s_144710020_34 *v24;
    uint64_t local_1620;
    uint128_t local_1618;
    uint128_t local_1608;
    uint8_t local_15f8[40];
    uint8_t local_15d0[1224];
    uint8_t local_1108[40];
    uint8_t local_10e0[1133];
    uint8_t local_c68[400];
    uint8_t local_ad8[572];
    uint8_t local_898[37];
    uint8_t local_868[2032];

    __chkstk();
    local_1620 = a4;
    *(ptr_u *)local_898 = local_868;
    *(uint128_u *)&local_898[8] = 0;
    *(uint64_u *)&local_898[24] = 0x20ffffffff;
    *(uint32_u *)&local_898[32] = 0;
    *(uint8_t *)&local_898[36] = 0;
    *(v256_u *)&local_868[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_868 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[32] = 0xffffffff00000000;
    *(uint16_u *)&local_868[40] = 0xffff;
    *(v256_u *)&local_868[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[96] = 0xffffffff00000000;
    *(uint16_u *)&local_868[104] = 0xffff;
    *(v256_u *)&local_868[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[160] = 0xffffffff00000000;
    *(uint16_u *)&local_868[168] = 0xffff;
    *(v256_u *)&local_868[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[224] = 0xffffffff00000000;
    *(uint16_u *)&local_868[232] = 0xffff;
    *(v256_u *)&local_868[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[288] = 0xffffffff00000000;
    *(uint16_u *)&local_868[296] = 0xffff;
    *(v256_u *)&local_868[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[352] = 0xffffffff00000000;
    *(uint16_u *)&local_868[360] = 0xffff;
    *(v256_u *)&local_868[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[416] = 0xffffffff00000000;
    *(uint16_u *)&local_868[424] = 0xffff;
    *(v256_u *)&local_868[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[480] = 0xffffffff00000000;
    *(uint16_u *)&local_868[488] = 0xffff;
    *(v256_u *)&local_868[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[544] = 0xffffffff00000000;
    *(uint16_u *)&local_868[552] = 0xffff;
    *(v256_u *)&local_868[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[608] = 0xffffffff00000000;
    *(uint16_u *)&local_868[616] = 0xffff;
    *(v256_u *)&local_868[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[672] = 0xffffffff00000000;
    *(uint16_u *)&local_868[680] = 0xffff;
    *(v256_u *)&local_868[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[736] = 0xffffffff00000000;
    *(uint16_u *)&local_868[744] = 0xffff;
    *(v256_u *)&local_868[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[800] = 0xffffffff00000000;
    *(uint16_u *)&local_868[808] = 0xffff;
    *(v256_u *)&local_868[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[864] = 0xffffffff00000000;
    *(uint16_u *)&local_868[872] = 0xffff;
    *(v256_u *)&local_868[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[928] = 0xffffffff00000000;
    *(uint16_u *)&local_868[936] = 0xffff;
    *(v256_u *)&local_868[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[992] = 0xffffffff00000000;
    *(uint16_u *)&local_868[1000] = 0xffff;
    *(v256_u *)&local_868[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_868[1064] = 0xffff;
    *(v256_u *)&local_868[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_868[1128] = 0xffff;
    *(v256_u *)&local_868[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_868[1192] = 0xffff;
    *(v256_u *)&local_868[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_868[1256] = 0xffff;
    *(v256_u *)&local_868[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_868[1320] = 0xffff;
    *(v256_u *)&local_868[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_868[1384] = 0xffff;
    *(v256_u *)&local_868[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_868[1448] = 0xffff;
    *(v256_u *)&local_868[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_868[1512] = 0xffff;
    *(v256_u *)&local_868[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_868[1576] = 0xffff;
    *(v256_u *)&local_868[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_868[1640] = 0xffff;
    *(v256_u *)&local_868[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_868[1704] = 0xffff;
    *(v256_u *)&local_868[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_868[1768] = 0xffff;
    *(v256_u *)&local_868[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_868[1832] = 0xffff;
    *(v256_u *)&local_868[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_868[1896] = 0xffff;
    *(v256_u *)&local_868[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_868[1960] = 0xffff;
    *(v256_u *)&local_868[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_868[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_868[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_868[2024] = 0xffff;
    *(uint32_u *)&local_c68[368] = 0;
    *(uint128_u *)&local_c68[376] = 0;
    *(ptr_u *)&local_c68[392] = local_ad8;
    *(uint32_u *)&local_c68[384] = 6;
    *(uint64_u *)&local_ad8[48] = 128;
    *(uint32_u *)&local_ad8[568] = 0;
    ((struct s_1451ae520_0 * (*)(FD_ANYARGS))sub_1451ae520)(local_15f8, 255);
    if (*(uint8_t *)(*(uint64_u *)local_15f8 + 30) != 3) {
        memcpy(local_1108, local_15f8, 1264);
    } else {
        v1 = *(uint32_u *)&local_15f8[36];
        *(v256_u *)local_1108 = *(v256_u *)local_15f8;
        *(uint64_u *)&local_1108[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_1108[32] = v1;
            }
            memcpy(local_10e0, local_15d0, v2);
            *(uint32_u *)&local_1108[36] = v1;
        }
        v3 = *(v256_u *)&local_15d0[1024];
        v4 = *(v256_u *)&local_15d0[1101];
        v5 = *(v256_u *)&local_15d0[1088];
        *(v256_u *)&local_10e0[1056] = *(v256_u *)&local_15d0[1056];
        v6 = *(v256_u *)&local_15d0[1144];
        *(v256_u *)&local_10e0[1101] = v4;
        *(v256_u *)&local_10e0[1088] = v5;
        *(v256_u *)&local_10e0[1024] = v3;
        v7 = *(v256_u *)&local_15d0[1176];
        *(v256_u *)local_c68 = v6;
        v8 = *(v256_u *)&local_15d0[1192];
        *(v256_u *)&local_c68[32] = v7;
        *(v256_u *)&local_c68[48] = v8;
    }
    v9 = *(uint32_u *)&local_898[32];
    *(ptr_u *)local_1108 = local_c68;
    *(uint64_u *)&local_10e0[1096] = 0x20021c4;
    *(uint64_u *)&local_10e0[1112] = 0x40000;
    *(ptr_u *)&local_c68[376] = local_898;
    if (__builtin_expect(!!(v9 == 3), 0)) {
        sub_144e71130(*(uint32_u *)&local_898[24]);
        *(uint16_u *)&local_898[30] = 0;
        *(uint32_u *)&local_898[32] = 0;
        v10 = *(ptr_u *)local_898;
        if (v10 == NULL) goto L_b25;
        memset(v10, 0, (uint32_t)*(uint16_u *)&local_898[28] << 6);
        if (*(uint16_u *)&local_898[28] != 0) {
            v11 = 0;
            v12 = 42;
            do {
                v11 = v11 + 1;
                v13 = *(uint64_u *)local_898 + v12;
                *(uint64_u *)(v13 - 10) = 0xffffffff00000000;
                *(uint8_t *)v13 = 0;
                *(uint16_u *)(v13 - 2) = 0xffff;
                v12 = v12 + 64;
            } while (v11 < *(uint16_u *)&local_898[28]);
        }
    }
    v14 = *(uint64_u *)local_898;
    if (__builtin_expect(!!(v14 == 0), 0)) {
    L_b25:
        sub_144ec6720();
        v15 = *(uint16_u *)&local_898[28];
        v16 = (uint32_t)v15 << 6;
        v17 = (struct s_144710020_36 *)sub_144f97130(v16);
        if (__builtin_expect(!!(v15 != 0 && v17 != NULL), 1)) {
            v18 = ((char *)((void *)v17)) + v16;
            v19 = v17;
            do {
                *(v256_u *)(((char *)((void *)v19)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v19 = v256(0, 0, 0, 0);
                v19->f0x20_64 = 0xffffffff00000000;
                v19->f0x28_16 = 0xffff;
                v19 = ((struct s_1400dd220_37 *)(((char *)((void *)v19)) + 64));
            } while (v19 != v18);
        }
        *(ptr_u *)local_898 = v17;
        sub_144ec6670();
        *(uint8_t *)&local_898[36] = 1;
        v14 = *(uint64_u *)local_898;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1108)), ((void *)(v14)), *(uint16_u *)&local_898[28], 0);
    *(ptr_u *)(*(uint64_u *)local_1108 + 16) = local_898;
    v20 = *(uint128_t *)a2;
    v21 = *(uint128_t *)a1;
    v22 = (void *)sub_144febb80(local_1108);
    local_1618 = v20;
    local_1608 = v21;
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v22, &local_1608, &local_1618, 0);
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_1108)), 0) == 0) {
        v23 = 0;
    } else {
        v24 = ((struct s_14003aff0_32 *)(*(ptr_u *)local_898));
        v25 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)v24)) + 16), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > 0.7f) {
            v27 = v24->f0x20_32;
            *(uint128_t *)a3 = *(uint128_t *)v24;
            v28 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v27 << 4);
            if (*(uint16_u *)(v28 + 8) != (uint16_t)(v27 >> 16)) {
                v29 = 0;
            } else {
                v29 = *(uint64_u *)v28;
            }
            *(uint64_u *)local_1620 = v29;
            v23 = 1;
        } else {
            v23 = 0;
        }
    }
    *(uint64_u *)&local_ad8[48] = 128;
    *(uint32_u *)&local_c68[388] = 0;
    v30 = *(uint64_u *)&local_c68[392];
    if ((uint64_t)local_ad8 != v30 && v30 != 0) {
        sub_144d9c130(v30);
    }
    *(uint32_u *)&local_c68[384] = 6;
    *(uint64_u *)&local_c68[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_1108)));
    sub_144e510e0(((struct class_1463708a0 *)(local_898)));
    return v23;
}

void sub_144710830(struct class_146667ae0 *a1)
{
    struct s_144710830_33 *v1;
    struct s_144710830_34 *v2;
    struct s_144710830_35 *v3;
    struct s_144710830_36 *v4;
    void *v5, *v14, *v34, *v37;
    struct s_144710830_37 *v6;
    struct s_144710830_38 *v7, *v9;
    uint64_t v8, v13, v15, v21, v24, v25, v28, v30, v32, v39, v41;
    struct s_144710830_40 *v10;
    struct s_144710830_41 *v11;
    uint32_t v12, v29, v31, v33;
    int16_t v16, v18, v19, v35;
    int16_t v17, v23, v26, v27, v38;
    struct s_144710830_42 *v20;
    struct s_144710830_43 *v22;
    struct s_144710830_45 *v36;
    struct s_144710830_46 *v40;
    uint8_t local_80[12];
    uint8_t local_70[25];
    uint8_t local_50[9];

    v1 = (struct s_144710830_33 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_14523a4d0(v1) == 0), 0)) {
        return;
    }
    v2 = (struct s_144710830_34 *)sub_144e25990(v1->f0x9c_32);
    if (__builtin_expect(!!(a1->f0x1d0_8 != 0), 0)) {
        return;
    }
    v3 = (struct s_144710830_35 *)v2->f0x18_64;
    a1->f0x1d0_8 = 1;
    v4 = (struct s_144710830_36 *)sub_144e63d10(v1->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (void *)v4->f0x928_64;
    if (v5 == NULL || *(uint8_t *)(((char *)(v5)) + 12) != 4) {
        return;
    }
    if ((v4->f0x236_8 & 8) == 0) {
        sub_140dd1bf0(v4, sub_140eca820(v5, v1->f0x5c_f32 + 1.0f), 0);
        v4->f0x236_8 = v4->f0x236_8 | 8;
    }
    *(uint8_t *)(((char *)(v5)) + 298) = 1;
    v6 = (struct s_144710830_37 *)((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf31();
    if (v6 != NULL) {
        v7 = (struct s_144710830_38 *)v6->f0x8_64;
        if (v7 != NULL) {
            v8 = (v7->f0x30_64 & 0xfffffffffffffff3) | 8;
            *(uint64_u *)local_80 = *(uint64_u *)(v1->f0x20_64 + 8);
            *(uint8_t *)&local_80[8] = 1;
            VCALL(v6, 17)(v6, local_80);
            v9 = (struct s_144710830_38 *)v6->f0x8_64;
            v9->f0x28_64 = 2048;
            v9->f0x30_64 = v8;
            if (v6->f0x10_32 != 0) {
                v6->f0xf8_64 = 2048;
            }
            if (v3->f0x8_64 != 0) goto L_b14;
            sub_140c53250(v4);
            return;
        }
    }
    if (v3->f0x8_64 == 0) {
        return;
    }
L_b14:
    *(uint64_u *)local_50 = 0;
    *(uint8_t *)&local_50[8] = 1;
    VCALL(v3, 17)(v3, local_50);
    v10 = (struct s_144710830_40 *)v3->f0x8_64;
    v10->f0x28_64 = 4096;
    v10->f0x30_64 = 0x6017fb3fc8;
    *(ptr_u *)local_80 = v3;
    *(uint16_u *)&local_80[8] = 0;
    v11 = (struct s_144710830_41 *)v3->f0x170_64;
    if (__builtin_expect(!!(v11 == NULL), 0)) {
        *(uint16_u *)&local_80[10] = *(uint16_u *)(v3->f0x1a8_64 + 52);
    } else {
        v12 = v11->f0x154_32;
        *(uint16_u *)&local_80[10] = v12;
        if ((int16_t)v12 >= 1) {
            v13 = v12 & 0x7fff;
            v14 = (void *)(v11->f0x158_64 + 8);
            v15 = 0;
            for (;;) {
                v16 = *(uint16_u *)v14;
                if (__builtin_expect(!!(v16 != -1 && *(uint16_u *)(v11->f0x180_64 + ((uint64_t)(uint32_t)v16 << 1)) != 0xffff), 1)) {
                    v17 = v15;
                    break;
                }
                v15 = v15 + 1;
                if (__builtin_expect(!!(v13 == v15), 1)) {
                    v17 = v12;
                    break;
                }
                v14 = ((char *)(v14)) + 24;
            }
            *(uint16_u *)&local_80[8] = v17;
        }
    }
    *(uint128_u *)&local_70[9] = 0;
    *(uint128_u *)local_70 = 0;
    sub_145eb86f0(((struct s_145eb86f0_0 *)(local_80)));
    v18 = *(uint16_u *)&local_80[8];
    v19 = *(uint16_u *)&local_80[10];
    if (v18 < v19) {
        v20 = ((struct s_144710830_42 *)(*(ptr_u *)local_80));
        v21 = (uint16_t)v18;
        v22 = (struct s_144710830_43 *)v20->f0x170_64;
        for (;;) {
            if (v22 == NULL) {
                v23 = v21;
            } else {
                v23 = *(uint16_u *)(v22->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v21 * 24 + 8);
            }
            v24 = (uint32_t)sub_1454e3ba0(v22, v23) << 2;
            v25 = (int64_t)(int16_t)v23 * 112 + *(uint64_u *)(v20->f0x1a8_64 + 32);
            v26 = *(uint16_u *)(v25 + ((int64_t)*(int32_u *)(g_1466c7130 + v24) << 1) + 26);
            v27 = *(uint16_u *)(v25 + ((int64_t)*(int32_u *)(g_146161460 + v24) << 1) + 26);
            if (v26 >= v27) {
                v28 = v26;
            } else {
                v28 = v26;
                for (;;) {
                    if (((uint16_t (*)(FD_ANYARGS))VCALL(v20, 129))(v20, (uint32_t)v28)   != 0xffff) break;
                    v29 = (uint32_t)v28 + 1;
                    if (v27 == (uint16_t)v29) goto L_b36;
                    v28 = v29;
                }
            }
            if ((uint16_t)v28 < v27) {
                for (;;) {
                    v30 = VCALL(v20, 129)(v20, (uint32_t)v28);
                    sub_1455cea70(((struct s_140038650_32 *)(v20->f0x8_64)), (uint16_t)v30, 4096);
                    do {
                        v31 = v28 + 1;
                        if ((uint16_t)v31 >= v27) goto L_b36;
                        v32 = VCALL(v20, 129)(v20, v31);
                        v28 = (uint32_t)v28 + 1;
                    } while ((uint16_t)v32 == 0xffff);
                }
            }
        L_b36:
            v22 = (struct s_144710830_43 *)v20->f0x170_64;
            v33 = (uint32_t)v21 + 1;
            if (v22 == NULL) {
                v21 = v33;
                goto continue_b43;
            }
            if ((int16_t)v33 >= v19) {
                v21 = v33;
                goto continue_b43;
            }
            v34 = (void *)v22->f0x158_64;
            v21 = (int16_t)v33;
            for (;;) {
                v35 = *(uint16_u *)(((char *)(v34)) + (uint64_t)(uint32_t)v21 * 24 + 8);
                if (__builtin_expect(!!(v35 != -1), 0)) {
                    if (*(uint16_u *)(v22->f0x180_64 + ((uint64_t)(uint32_t)v35 << 1)) != 0xffff) break;
                }
                v21 = v21 + 1;
                if ((uint16_t)v19 == (uint16_t)v21) {
                    v21 = (uint16_t)v19;
                    goto break_b45;
                }
            }
        continue_b43:
            if ((int16_t)v21 >= v19) break;
        }
    break_b45:
        *(uint16_u *)&local_80[8] = v21;
    }
    v36 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_70[8]));
    if (v36 != NULL) {
        v37 = *(ptr_u *)&local_70[16];
        v38 = *(uint16_u *)v37;
        *(uint16_u *)v37 = v38 - 1;
        if (v38 == 1) {
            v39 = v36->f0x18_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v40 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v40->f0x1440_8 = 1;
                v41 = sub_1400063f0();
                v40->f0x1438_64 = v41;
            } else {
                v41 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v41 != v39) {
                sub_1402c59f0(v36);
            }
        }
        *(uint128_u *)&local_70[8] = 0;
    }
    if (*(uint64_u *)local_70 != 0) {
        sub_14098cf70(local_70);
    }
    if (v3->f0x10_32 != 0) {
        v3->f0xf8_64 = 4096;
    }
    sub_140c53250(v4);
    return;
}

void sub_144710c50(struct class_146667ae0 *a1)
{
    struct s_144710c50_32 *v1;
    struct s_144710c50_33 *v2;
    struct class_14634d170 *v3, *v4;

    v1 = (struct s_144710c50_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1409629a0(v1) == 0) {
        return;
    }
    v2 = (struct s_144710c50_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 != NULL && v2->f0x470_8 == 1) {
        v3 = (struct class_14634d170 *)a1->f0x1c8_64;
        if (v3 == NULL) {
            v4 = (struct class_14634d170 *)sub_144f97130(0x36f0);
            ((struct class_14634d170 *)(v4))->ctor();
            a1->f0x1c8_64 = (uint64_t)v4;
            v4->vt->vf1(v4, v1);
            v3 = (struct class_14634d170 *)a1->f0x1c8_64;
            if (v3 == NULL) {
                return;
            }
        }
        v3->vt->vf2(v3);
        sub_144711590(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct class_14634d170 *)(a1->f0x1c8_64))); return;
    }
    return;
}

void sub_144710d00(struct class_146667ae0 *a1)
{
    struct s_144710d00_32 *v1;
    uint32_t v2;
    struct s_144710d00_33 *v3;
    uint64_t v4, v5, v9;
    struct s_1404b8950_0 *v6;
    struct s_144710d00_34 *v7;
    uint8_t v8;
    float v10, v13, v14, v16, v17;
    void *v11;
    uint128_t v12, v15;
    struct s_144710d00_35 *v18;
    uint32_t local_4c;

    v1 = (struct s_144710d00_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1409629a0(v1) == 0) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_144710d00_33 *)sub_1409e6030(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = ((uint64_t)(sub_144d9f7c0(v2)));
    if (v4 == 0) {
        return;
    }
    v5 = sub_144e6ea40(v2);
    if (v5 == 0) {
        return;
    }
    v6 = (struct s_1404b8950_0 *)sub_144e6e9f0(((void *)(v5)));
    v7 = (struct s_144710d00_34 *)sub_1450f21c0(v2);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = (uint8_t)sub_144ead4e0(v7->f0x8_64, ((void *)(v7->f0x28_64)));
    }
    v9 = ((uint64_t)(sub_144e371c0(v2)));
    v10 = *(float_u *)(v9 != 0 ? v9 + 84 : (uint64_t)&g_14abbef4c);
    local_4c = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!(v8 == 0), 1)) {
        v11 = (void *)(v4 + 7536);
        v12 = sub_144fc5ef0(((struct s_14002fb50_0 *)(v11)));
        v13 = a1->f0x1d4_f32;
        if (-0.5f >= as_f32((uint32_t)v12)) {
            v14 = f32_min_x86(0.25f, v13 + v10);
        } else {
            v14 = f32_max_x86(0.0f, v13 - v10);
        }
        a1->f0x1d4_f32 = v14;
        v15 = sub_140b8daf0(((struct s_14002fb50_0 *)(v11)));
        v16 = a1->f0x1d8_f32;
        if (!(as_f32((uint32_t)v15) > 0.5f)) {
            v17 = f32_max_x86(0.0f, v16 - v10);
        } else {
            v17 = f32_min_x86(0.25f, v16 + v10);
        }
        a1->f0x1d8_f32 = v17;
    } else {
        sub_1404b8950(v6, 0x3392ad37, &local_4c, 0x8000);
        a1->f0x1d4_64 = 0;
    }
    v18 = (struct s_144710d00_35 *)sub_144dd1230(v1->f0x9c_32);
    if ((uint8_t)sub_140ddc570(*(uint32_u *)(v3->f0x0_64 + 156)) == 0 || (v18 != NULL && (v18->f0x10_8 & 1) != 0)) {
        if (!(v3->f0xb14_f32 > 1.0f)) {
            return;
        }
    }
    sub_143c5a470(v3);
    return;
}

void sub_144710ed0(struct class_146667ae0 *a1)
{
    struct s_144710ed0_32 *v1;
    uint32_t v2, v6;
    struct s_144710ed0_33 *v3;
    struct s_144710ed0_34 *v4;
    struct s_144710ed0_35 *v5;
    uint64_t v7, v42;
    uint8_t v8, v9;
    float v10, v43;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61;
    struct s_144710ed0_37 *v20;
    struct s_144710ed0_38 *v41;
    uint8_t local_108[16];
    uint64_t local_f0;
    uint128_t local_e8;
    uint8_t local_d8[25];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_144710ed0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144710ed0_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e52860(v2) == 0) {
        return;
    }
    if ((uint8_t)sub_144eada10(v1) != 0) {
        v4 = (struct s_144710ed0_34 *)sub_144e63d10(v2);
        if (__builtin_expect(!!(v4 != NULL), 1)) {
            v4->f0x237_8 = v4->f0x237_8 | 0x10;
        }
    }
    sub_1452448d0(((struct s_140030e40_0 *)(sub_145033e90(v3))), local_108);
    if (__builtin_expect(!!((uint8_t)sub_144eada80(v3, 4) == 0), 1)) {
        if ((uint8_t)sub_144eada70(v3->f0x14_32, v3->f0x40_8, 4) == 0) {
            a1->f0x1dc_8 = 0;
        } else {
            v5 = (struct s_144710ed0_35 *)((uint64_t (*)(FD_ANYARGS))sub_1450718b0)(v1, 1, 4);
            if (v5 == NULL) {
                return;
            }
            sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, local_d8, v5->f0x2b14_16, v5->f0x2b16_8);
            v6 = *(uint32_u *)&g_14a9b3f50;
            v7 = sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_d8))))), 0, 0.5f, v6);
            v8 = a1->f0x1dc_8;
            if (((uint8_t)v7 & v8) == 1) {
                a1->f0x1dc_8 = 0;
                return;
            }
            v9 = v8 | (uint8_t)v7;
            a1->f0x1dc_8 = v9;
            if (__builtin_expect(!!(v9 == 0), 0)) {
                sub_14004f4b0(v3);
                v3->f0x131c_8 = 1;
            } else {
                v10 = *(float_u *)local_108;
                *(uint32_u *)local_108 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < -1.6f), u128(0xbfcccccdbfcccccd, 0xbfcccccdbfcccccd), insert128(0xbecccccd, as_u32(f32_min_x86(-0.4f, v10)), 0, 32));
                if ((uint8_t)sub_145126db0(((struct s_140030d60_0 *)(((char *)((void *)v3)) + 5296))) == 0 || (v3->f0x170_32 & 0x800) != 0) {
                    v11 = *(uint128_t *)(((char *)((void *)v1)) + 80);
                    v12 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v14 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
                    v15 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    v18 = rsqrtps(v17);
                    local_98 = v_fmuladd32x4(v11, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
                    sub_144fb81a0(((struct s_140030e40_0 *)(sub_144edcb10(v3))), local_d8, 1);
                    v19 = v_fmuladd32x4(u128(0x4100000041000000, 0x4100000041000000), *(uint128_u *)local_d8, v14);
                    local_b8 = 0;
                    local_f0 = 0;
                    local_a8 = v19;
                    if ((uint8_t)sub_144710020(&local_98, &local_a8, &local_b8, ((uint64_t)(&local_f0))) != 0) {
                        v20 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)(sub_144e63d10(v1->f0x9c_32) + 2344)));
                        if (v20 == NULL) {
                            v21 = 0;
                        } else {
                            v21 = v20->f0x28_32;
                        }
                        *(uint64_u *)local_108 = 0;
                        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, -1, -1, 4, -1), local_b8);
                        v23 = *(uint128_t *)local_108;
                        v24 = v_fmul32x4(v23, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                        v25 = (v24 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v26 = v_ftosi_rtz32x4(v_fadd32x4(v24, v25));
                        v27 = v_sitof32x4(v26);
                        v28 = v_fmuladd32x4(v27, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v27, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v23, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                        v29 = v_fmul32x4(v28, v28);
                        v30 = v_fmuladd32x4(v_fmul32x4(v29, v28), v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v28);
                        v31 = v26 & u128(0x100000001, 0x100000001);
                        v32 = v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v33 = v_select32x4(v_eq32x4(v31, 0), v30, v32);
                        v34 = v_select32x4(v_sub32x4(0, v31), v30, v32);
                        v35 = v_select32x4(v_eq32x4(v_sub32x4(v26, v_eq32x4(v25, v25)) & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v36 = v_select32x4(v_eq32x4(v26 & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v37 = (uint32_t)v35;
                        v38 = (uint32_t)v36;
                        v39 = v_shuffle32x4(v36, v35, 2, 2, 6, 6);
                        v40 = v_shuffle32x4(v35, v36, 2, 2, 6, 6);
                        *(uint64_u *)&local_d8[16] = 0x3f00000000000000;
                        *(uint8_t *)&local_d8[24] = 2;
                        local_e8 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v36, v35, 1, 1, 5, 5), v_shuffle32x4(v37, v37, 0, 0, 0, 0)), v_shuffle32x4(v39, v39, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle32x4(v35, v36, 1, 1, 5, 5)), v_shuffle32x4(v40, v40, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                        sub_145244870(local_d8, &local_e8);
                        v41 = (struct s_144710ed0_38 *)local_f0;
                        if (v41 == NULL || (v41->f0x154_8 & 1) == 0) {
                            v42 = 0;
                        } else {
                            v42 = v41->f0x48_64;
                        }
                        local_e8 = v22;
                        sub_1410f09a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400044d0_16 *)(&local_e8)), ((struct s_140003340_34 *)(local_d8)), 1, ((uint64_t)(a1)), v42);
                        v3->f0x131c_8 = 0;
                    }
                }
            }
        }
    } else {
        v43 = *(float_u *)local_108;
        *(uint32_u *)local_108 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v43 < 0.5f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3fcccccd, as_u32(f32_min_x86(1.6f, v43)), 0, 32));
    }
    v44 = *(uint128_t *)local_108;
    v45 = v_fmul32x4(v44, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v46 = (v45 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v47 = v_ftosi_rtz32x4(v_fadd32x4(v45, v46));
    v48 = v_sitof32x4(v47);
    v49 = v_fmuladd32x4(v48, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v48, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v44, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v50 = v_fmul32x4(v49, v49);
    v51 = v_fmuladd32x4(v_fmul32x4(v50, v49), v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v49);
    v52 = v47 & u128(0x100000001, 0x100000001);
    v53 = v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v54 = v_select32x4(v_eq32x4(v52, 0), v51, v53);
    v55 = v_select32x4(v_sub32x4(0, v52), v51, v53);
    v56 = v_select32x4(v_eq32x4(v_sub32x4(v47, v_eq32x4(v46, v46)) & u128(0x200000002, 0x200000002), 0), v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000));
    v57 = v_select32x4(v_eq32x4(v47 & u128(0x200000002, 0x200000002), 0), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000));
    v58 = (uint32_t)v56;
    v59 = (uint32_t)v57;
    v60 = v_shuffle32x4(v57, v56, 2, 2, 6, 6);
    v61 = v_shuffle32x4(v56, v57, 2, 2, 6, 6);
    *(uint64_u *)&local_d8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_d8[24] = 2;
    local_e8 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v57, v56, 1, 1, 5, 5), v_shuffle32x4(v58, v58, 0, 0, 0, 0)), v_shuffle32x4(v60, v60, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v56, v57, 1, 1, 5, 5)), v_shuffle32x4(v61, v61, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    sub_145244870(local_d8, &local_e8);
    sub_144e2c700(v3, ((struct s_144e2c710_1 *)(local_d8)));
    return;
}

void sub_144711590(struct s_144711590_0 *a1, struct class_14634d170 *a2)
{
    struct s_144e2dd40_0 *v1;
    uint8_t v2, v3;
    void *v4, *v7;
    uint128_t v5, v6, v8, v9, v13, v17, v20, v22, v23;
    float v10, v18, v21;
    uint32_t v11, v12, v19;
    uint64_t v14, v15;
    struct s_1454191b0_0 *v16;
    uint8_t local_148[25];
    uint128_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = (struct s_144e2dd40_0 *)sub_144d9f7c0(a1->f0x9c_32);
    v2 = a2->f0xa8_8;
    if ((v2 & 1) == 0) {
        v3 = v2;
    } else {
        v4 = ((char *)((void *)a2)) + 16;
        v5 = *(uint128_t *)v4;
        *(uint128_t *)local_148 = 0;
        *(uint64_u *)&local_148[16] = 0x3f00000000000000;
        *(uint8_t *)&local_148[24] = 2;
        local_78 = v5;
        sub_1452444e0(local_148, &local_78);
        sub_144e2c700(v1, ((struct s_144e2c710_1 *)(local_148)));
        v6 = *(uint128_t *)v4;
        *(uint128_t *)local_148 = 0;
        *(uint64_u *)&local_148[16] = 0x3f00000000000000;
        *(uint8_t *)&local_148[24] = 2;
        local_88 = v6;
        sub_1452444e0(local_148, &local_88);
        sub_144e2dd40(v1, ((struct s_144e2c710_1 *)(local_148)));
        v3 = a2->f0xa8_8;
    }
    if ((v3 & 2) != 0) {
        v7 = ((char *)((void *)a2)) + 32;
        v8 = *(uint128_t *)v7;
        *(uint128_t *)local_148 = 0;
        *(uint64_u *)&local_148[16] = 0x3f00000000000000;
        *(uint8_t *)&local_148[24] = 2;
        local_98 = v8;
        sub_1452444e0(local_148, &local_98);
        sub_144e2c700(v1, ((struct s_144e2c710_1 *)(local_148)));
        v9 = *(uint128_t *)v7;
        *(uint128_t *)local_148 = 0;
        *(uint64_u *)&local_148[16] = 0x3f00000000000000;
        *(uint8_t *)&local_148[24] = 2;
        local_a8 = v9;
        sub_1452444e0(local_148, &local_a8);
        sub_144e2dd40(v1, ((struct s_144e2c710_1 *)(local_148)));
        v3 = a2->f0xa8_8;
    }
    if ((v3 & 8) != 0) {
        v10 = f32_max_x86(0.0f, a2->f0x8c_f32);
        *(float_u *)local_148 = v10;
        *(uint64_u *)&local_148[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_148)), v10);
        *(uint32_u *)&local_148[4] = 0x3f000000;
        v11 = a2->f0xa0_32;
        if (v11 != -1) {
            v12 = v11;
        } else {
            v12 = *(uint32_u *)&local_148[12];
        }
        if (v12 == 0) {
            v13 = 2;
            v14 = (uint64_t)local_e8;
            v15 = (uint64_t)local_d8;
            v16 = ((struct s_140030d60_0 *)(((char *)((void *)v1)) + 5296));
            *(uint128_t *)v14 = v13;
            v17 = 0x3f00000000000000;
            *(uint128_t *)v15 = v17;
        } else {
            sub_1451280a0(((struct s_140341340_1 *)(sub_144edcaf0(v1))), ((struct s_140341340_1 *)(local_58)), a1, 2, 0);
            sub_1451280a0(((struct s_140341340_1 *)(local_148)), ((struct s_140341340_1 *)(local_68)), a1, 2, 0);
            v18 = *(float_u *)local_68;
            v19 = *(uint32_u *)&local_58[12];
            *(uint32_u *)&local_68[8] = 2;
            *(float_u *)local_68 = f32_min_x86(v18, *(float_u *)local_58);
            *(uint32_u *)&local_68[12] = v19;
            v20 = *(uint64_u *)local_68;
            local_c8 = *(uint64_u *)&local_68[8];
            local_b8 = v20;
            v16 = ((struct s_140030d60_0 *)(((char *)((void *)v1)) + 5296));
            v15 = (uint64_t)&local_b8;
            v14 = (uint64_t)&local_c8;
        }
    } else {
        if ((a2->f0xa9_8 & 1) == 0) {
            return;
        }
        sub_1451280a0(((struct s_140341340_1 *)(((char *)((void *)v1)) + 5264)), ((struct s_140341340_1 *)(local_148)), a1, 2, 0);
        v16 = ((struct s_140030d60_0 *)(((char *)((void *)v1)) + 5296));
        v21 = f32_max_x86(0.0f, (1.0f - a2->f0x94_f32) * *(float_u *)local_148);
        if (__builtin_expect(!!(!(v21 > 0.0f)), 1)) {
            v22 = 2;
            v14 = (uint64_t)local_108;
            v15 = (uint64_t)local_f8;
            *(uint128_t *)v14 = v22;
            v23 = 0x3f00000000000000;
        } else {
            local_128 = insert128(u128(0x200000002, 0x200000002), *(uint32_u *)&local_148[12], 32, 32);
            v23 = v_shuffle32x4((uint128_t)as_u32(v21), 0x3f00000000000000, 0, 5, 6, 7);
            v15 = (uint64_t)local_118;
            v14 = (uint64_t)&local_128;
        }
        *(uint128_t *)v15 = v23;
    }
    sub_145419180(v16, ((void *)(v15)), ((void *)(v14)));
    return;
}

void sub_1447118b0(void *a1)
{
    struct s_1447118b0_32 *v1;

    v1 = ((struct s_140502f70_0 *)(*(ptr_u *)a1));
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    sub_1447118c0(((struct s_1447118c0_0 *)(v1))); return;
}

void sub_1447118c0(struct s_1447118c0_0 *a1)
{
    uint64_t v1;
    uint8_t local_34[12];
    uint128_t local_28;
    uint128_t local_18;

    if (__builtin_expect(!!(a1->f0x2c7_8 == 0), 0)) {
        v1 = sub_14571bcf0(16);
        a1->f0x2d8_32 = v1;
        *(uint64_u *)local_34 = 0xffffffffffff;
        *(uint32_u *)&local_34[8] = 0;
        local_18 = 0;
        local_28 = 0;
        sub_14571bd90((uint32_t)v1, &local_28, &local_18, ((struct s_14001b020_1 *)(local_34)));
        a1->f0x2c7_8 = 1;
    }
    return;
}

void sub_144711930(struct class_146667ae0 *a1)
{
    struct s_141a7b3f0_0 *v1;
    struct class_14634d170 *v2;
    struct s_1450cb0e0_0 *v3;

    v1 = (struct s_141a7b3f0_0 *)a1->f0x2d0_64;
    if (v1 != NULL) {
        sub_141a7b3f0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 144);
    }
    v2 = (struct class_14634d170 *)a1->f0x1c8_64;
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1);
    }
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)a1)) + 648)));
    v3 = (struct s_1450cb0e0_0 *)a1->f0x260_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 608);
    }
    a1->f0x260_64 = 0;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->dtor(); return;
}

void sub_1447119b0(uint8_t a1)
{
    *(uint8_t *)&g_146d77506 = a1;
    return;
}

struct s_1447119c0_0 *sub_1447119c0(struct s_1447119c0_0 *a1, struct s_140440d80_0 *a2)
{
    uint128_t v1, v2, v13;
    v256_t v3, v4;
    uint32_t v5, v7, v8;
    uint64_t v6;
    void *v9, *v10, *v11;
    struct s_140440d80_0 *v12, *v14;

    a1->f0x0_32 = 0;
    sub_1411f5570(((struct s_1404d84a0_0 *)(((char *)((void *)a1)) + 4)));
    a1->f0x18_64 = (uint64_t)a2;
    ((int32_t (*)(FD_ANYARGS))sub_1450caf90)(a2, ((char *)((void *)a1)) + 24,   &v1,   &v2);
    a1->f0x20_32 = 128;
    a1->f0x24_16 = 0;
    a1->f0x2c_16 = 0;
    v3 = concat256_128(v1, v2);
    v4 = v_eq32x8(v3, v3);
    v5 = *(uint32_u *)&g_14abbef40;
    a1->f0x30_32 = v5;
    a1->f0x34_32 = v5;
    a1->f0x48_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 56) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 108) = v4;
    *(v256_u *)(((char *)((void *)a1)) + 76) = v4;
    a1->f0x8c_32 = 0xffffffff;
    a1->f0x94_16 = 0;
    a1->f0x98_32 = 0xbf800000;
    a1->f0xdc_32 = 0;
    a1->f0xe0_64 = 0x3f80000000000000;
    a1->f0xfc_64 = 0;
    a1->f0xec_16 = 0;
    a1->f0xe8_32 = 0;
    a1->f0xf8_16 = 0;
    a1->f0xf0_64 = 0;
    v6 = *(uint64_u *)&g_14aaf3f98;
    a1->f0x104_64 = v6;
    v7 = *(uint32_u *)&g_14aaf3fa0;
    a1->f0x10c_32 = v7;
    v8 = *(uint32_u *)&g_14aaf3fa4;
    a1->f0x110_32 = v8;
    a1->f0x114_32 = 0;
    a1->f0x118_64 = v6;
    a1->f0x120_32 = v7;
    a1->f0x124_32 = v8;
    v9 = ((char *)((void *)a1)) + 304;
    *(uint128_t *)v9 = 0;
    a1->f0x140_64 = 0x3f00000000000000;
    a1->f0x148_8 = 2;
    sub_144e2d0f0(v9, 0.0f);
    v10 = ((char *)((void *)a1)) + 336;
    *(uint128_t *)v10 = 0;
    a1->f0x160_64 = 0x3f00000000000000;
    a1->f0x168_8 = 2;
    sub_144e2d0f0(v10, 0.0f);
    *(uint128_t *)(((char *)((void *)a1)) + 384) = 0;
    a1->f0x190_64 = 0x3f00000000000000;
    a1->f0x198_8 = 2;
    a1->f0x1b0_64 = 0x3f00000000000000;
    v11 = ((char *)((void *)a1)) + 544;
    *(uint128_t *)(((char *)((void *)a1)) + 416) = 0;
    a1->f0x1b8_8 = 2;
    a1->f0x1c0_32 = 0;
    a1->f0x1c4_16 = 0;
    a1->f0x1c8_32 = 0;
    a1->f0x1cd_32 = 0;
    a1->f0x1d4_64 = 0x3f80000000000000;
    a1->f0x1ec_32 = 0;
    a1->f0x1dc_64 = 0;
    a1->f0x1e1_64 = 0;
    a1->f0x1f0_64 = 0x1bf800000;
    a1->f0x1f8_32 = 1;
    a1->f0x1fc_16 = 0;
    a1->f0x208_32 = 0;
    a1->f0x200_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 528) = 0;
    sub_1411f54c0(((struct s_140df7910_0 *)(v11)));
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 728)), 0.0f, 0.0f, 0.0f);
    *(v256_u *)(((char *)((void *)a1)) + 752) = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    *(uint128_t *)(((char *)((void *)a1)) + 784) = 0;
    a1->f0x320_32 = 0x3f800000;
    a1->f0x324_8 = 0;
    v12 = (struct s_140440d80_0 *)a1->f0x18_64;
    sub_140df78f0(((struct s_140df7910_0 *)(v11)), v12);
    v13 = sub_140440d80(v12);
    sub_140df7a30(((struct s_140df7910_0 *)(v11)), v13, 0);
    *(v256_u *)(((char *)((void *)a1)) + 188) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 156) = v256(0, 0, 0, 0);
    a1->f0x48_32 = *(uint32_u *)&g_14a9b3f50 | 0x20;
    v14 = (struct s_140440d80_0 *)a1->f0x18_64;
    if (v14 != NULL) {
        if ((uint8_t)sub_1409629a0(v14) != 0) {
            a1->f0x1ec_32 = *(uint32_u *)&g_149e41920;
        }
    }
    sub_144711ca0(a1);
    return a1;
}

void sub_144711ca0(struct s_144711ca0_0 *a1)
{
    struct s_142232cf0_0 *v1;
    uint32_t v2, v3, v4;
    int32_t v5;

    v1 = (struct s_142232cf0_0 *)sub_1450718b0(((struct s_1400016d0_33 *)(a1->f0x18_64)), 1);
    if (v1 != NULL) {
        v2 = (uint32_t)sub_142232cf0(v1, *(uint32_u *)&g_149e418bc);
        if (v2 != 0) {
            v3 = *(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_149e418c0;
            a1->f0x58_32 = v3;
            a1->f0x38_32 = v2;
            *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0xdc_32 << 2) + 156) = v3;
            v4 = a1->f0xdc_32;
            v5 = v4 + 1;
            a1->f0xdc_32 = v4 + (uint64_t)-((v5 > -1 ? (uint32_t)v5 : v4 + 16) & 0xfffffff0) + 1;
        }
    }
    return;
}

void sub_144711d10(struct s_144711d10_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;

    sub_14470e030(a1);
    sub_144709340(a1);
    sub_14470ffa0(a1);
    sub_14179c8b0(((struct s_140df7910_0 *)(((char *)((void *)a1)) + 544)));
    v1 = (struct s_1450cb0e0_0 *)a1->f0x218_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 536);
    }
    a1->f0x218_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0x210_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 528);
    }
    a1->f0x210_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)a1->f0x18_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 24);
    }
    a1->f0x18_64 = 0;
    sub_14179c940(((struct s_1404d84a0_0 *)(((char *)((void *)a1)) + 4))); return;
}

void sub_144711db0(struct s_144711db0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_14470e8d0(a2);
    a1->f0xfc_32 = v1;
    a1->f0x100_32 = v1;
    sub_1446f05f0(a1, 1); return;
}

int32_t sub_144711de0(struct s_1450718c0_0 *a1)
{
    struct s_144711de0_32 *v1;
    uint64_t v2;
    uint8_t v3;
    uint32_t v4, v5;
    uint64_t local_20;

    v1 = (struct s_144711de0_32 *)sub_1450718b0(a1, 1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x288_8;
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_20, *(uint16_u *)(v3 != 0 ? (uint64_t)v1 + 0x2e84 : (uint64_t)v1 + 0x2b10), *(uint8_t *)(v3 == 0 ? (uint64_t)v1 + 0x2b12 : (uint64_t)v1 + 0x2e86));
        v4 = *(uint32_u *)&g_14a9b3f50;
        v5 = *(uint32_u *)&g_149e418cc;
        v2 = sub_1404b7d40(((struct s_1404b7df0_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), 0, v5, 0.5f, v4, 1);
    }
    return v2;
}
