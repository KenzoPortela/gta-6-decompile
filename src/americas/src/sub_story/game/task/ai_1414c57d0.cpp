#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_14018a690.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8110.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140225300.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4170.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_14032cef0.h"
#include "americas/src/sub_story/game/renderer/renderer_14032cf30.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_14040bfb0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bb10.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/audio/audio_14050ee90.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cd7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1b70.h"
#include "americas/src/sub_story/game/physics/physics_14060a8c0.h"
#include "americas/src/sub_story/game/physics/physics_14060a900.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/frontend/frontend_14078c390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794690.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_14087ab90.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/control/control_1408d04d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fc670.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/scene/scene_1409c8630.h"
#include "americas/src/sub_story/game/scene/scene_1409c8710.h"
#include "americas/src/sub_story/game/scene/scene_1409c8740.h"
#include "americas/src/sub_story/game/control/control_1409cfde0.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/system/system_140b62420.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7abb0.h"
#include "americas/src/sub_story/game/network/network_140bc5950.h"
#include "americas/src/sub_story/game/peds/peds_140c34a60.h"
#include "americas/src/sub_story/game/task/ai_140c3b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/animation/animation_140e766b0.h"
#include "americas/src/sub_story/game/animation/animation_140e76d60.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/stats/stats_140f7be80.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/audio/audio_141175950.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/audio/audio_1412e81c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150cd60.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4390.h"
#include "americas/src/sub_story/game/renderer/renderer_141607eb0.h"
#include "americas/src/sub_story/game/task/ai_14160a680.h"
#include "americas/src/sub_story/game/renderer/renderer_14160a6f0.h"
#include "americas/src/sub_story/game/control/control_14160a750.h"
#include "americas/src/sub_story/game/audio/audio_14160a7b0.h"
#include "americas/src/sub_story/game/control/control_14160abc0.h"
#include "americas/src/sub_story/game/vfx/vfx_14160b070.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/network/network_1416e3fd0.h"
#include "americas/src/sub_story/game/peds/peds_141705810.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/physics/physics_141789850.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/task/ai_1418885d0.h"
#include "americas/src/sub_story/game/task/ai_141a88390.h"
#include "americas/src/sub_story/game/physics/physics_141e053d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14202b070.h"
#include "americas/src/sub_story/game/renderer/renderer_14202b080.h"
#include "americas/src/sub_story/game/renderer/renderer_14202b1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14202b390.h"
#include "americas/src/sub_story/game/task/ai_143476220.h"
#include "americas/src/sub_story/game/task/ai_143476440.h"
#include "americas/src/sub_story/game/task/ai_1434ea660.h"
#include "americas/src/sub_story/game/task/ai_1434ea6e0.h"
#include "americas/src/sub_story/game/task/ai_1434ea710.h"
#include "americas/src/sub_story/game/task/ai_1434ea770.h"
#include "americas/src/sub_story/game/task/ai_1434ea900.h"
#include "americas/src/sub_story/game/task/ai_1434ea9c0.h"
#include "americas/src/sub_story/game/task/ai_1434ea9f0.h"
#include "americas/src/sub_story/game/task/ai_14353f980.h"
#include "americas/src/sub_story/game/frontend/frontend_143541e30.h"
#include "americas/src/sub_story/game/animation/animation_1435f1d90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/system/system_144e9c050.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_145001f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/network/network_145091b60.h"
#include "americas/src/sub_story/game/network/network_145091bf0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/audio/audio_14513b310.h"
#include "americas/src/sub_story/game/scene/scene_145149940.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451c15c0.h"
#include "americas/src/sub_story/game/peds/peds_1451c19d0.h"
#include "americas/src/sub_story/game/peds/peds_1451ea970.h"
#include "americas/src/sub_story/game/scene/scene_1451f7a90.h"
#include "americas/src/sub_story/game/network/network_14522b4e0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/physics/physics_145264c40.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/system/system_1452e7790.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/peds/peds_145315b90.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/physics/physics_1453c2790.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_145406fa0.h"
#include "americas/src/sub_story/game/peds/peds_145406ff0.h"
#include "americas/src/sub_story/game/system/system_145418c10.h"
#include "americas/src/sub_story/game/streaming/streaming_145418d20.h"
#include "americas/src/sub_story/game/task/ai_145418ed0.h"
#include "americas/src/sub_story/game/physics/physics_145419b90.h"
#include "americas/src/sub_story/game/task/ai_14541a640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"
#include "americas/src/sub_story/game/physics/physics_145446060.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/camera/camera_14549d080.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd600.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_1456e0640.h"
#include "americas/src/sub_story/game/stats/stats_1457649d0.h"
#include "americas/src/sub_story/game/task/ai_145764a90.h"
#include "americas/src/sub_story/game/task/ai_145764ac0.h"
#include "americas/src/sub_story/game/task/ai_145764b20.h"
#include "americas/src/sub_story/game/task/ai_145764b80.h"
#include "americas/src/sub_story/game/task/ai_145764c60.h"
#include "americas/src/sub_story/game/task/ai_145764cb0.h"
#include "americas/src/sub_story/game/task/ai_145765180.h"
#include "americas/src/sub_story/game/task/ai_1457652f0.h"
#include "americas/src/sub_story/game/task/ai_145765490.h"
#include "americas/src/sub_story/game/renderer/renderer_145d59dd0.h"
#include "americas/src/sub_story/game/audio/audio_145e13bd0.h"

int32_t class_146414080::vf27(uint64_t a2, uint64_t a3)
{
    bool v1;

    if (this->f0x329_8 != 1) {
        v1 = (uint32_t)a3 != 1;
        if (!v1) {
            if (__builtin_expect(!!(this->f0x1c8_8 == 1), 0)) {
                this->f0x1c8_8 = 0;
                if (__builtin_expect(!!((uint32_t)a2 == 0), 0)) {
                    sub_1414cd220(this);
                    return 0;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) != 0) {
                    sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
                    return 0;
                }
                sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
                sub_144ecf9b0();
                sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
                return 0;
            }
        }
        if ((int32_t)a2 < 0) {
            if (((uint32_t)a3 & 0xfffffffd) != 0) {
                return 0;
            }
        } else {
            if (__builtin_expect(!!((uint32_t)a2 > 13), 1)) {
                return 1;
            }
            switch ((uint64_t)(uint32_t)a2) {
            case 0:
                if ((uint32_t)a3 == 0) {
                    sub_1414c5b00(this);
                    return 0;
                }
                if (v1) goto L_1414c584a;
                sub_1414cd220(this);
                return 0;
            case 1:
                if ((uint32_t)a3 == 0) {
                    return sub_1414c9c20(((struct class_14640da50 *)(this)));
                }
                if (__builtin_expect(!!(!v1), 1)) {
                    return this->vf158();
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_1414c5ed0(((struct class_14640da50 *)(this)));
                return 0;
            case 2:
                if ((uint32_t)a3 == 0) {
                    sub_143476950(((struct class_14640da50 *)(this)));
                    return 0;
                }
                if (__builtin_expect(!!(!v1), 1)) {
                    ((struct class_14640da50 *)((struct class_14640da50 *)this))->vf159();
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_1408d0550(((struct class_1463ca1c0 *)(this)));
                return 0;
            case 3:
                if ((uint32_t)a3 == 0) {
                    ((struct class_14640da50 *)(this))->sub_145764cb0();
                    return 0;
                }
                if (__builtin_expect(!!(!v1), 0)) {
                    ((struct class_14640da50 *)(this))->sub_1414c84a0();
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_145764ac0(((struct class_14640da50 *)(this)));
                return 0;
            case 4:
                if ((uint32_t)a3 == 0) {
                    return sub_143476a60(((struct class_14640da50 *)(this)));
                }
                if (!v1) {
                    return ((struct class_14640da50 *)(this))->sub_143476ae0();
                }
                if (__builtin_expect(!!((uint32_t)a3 != 2), 1)) {
                    return 0;
                }
                sub_143476b70(((struct class_14640da50 *)(this)));
                return 0;
            case 5:
                if ((uint32_t)a3 == 0) {
                    sub_143476b90(((struct class_14640da50 *)(this)));
                    return 0;
                }
                if (!v1) {
                    sub_143476ff0(((struct class_14640da50 *)(this)));
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_1434770a0(((struct class_14640da50 *)(this)));
                return 0;
            case 6:
                if ((uint32_t)a3 == 0) {
                    sub_1434770d0(((struct class_14640da50 *)(this)));
                    return 0;
                }
                if (v1) {
                    return 0;
                }
                sub_1434770f0(((struct class_14640da50 *)(this)));
                return 0;
            case 7:
                if (__builtin_expect(!!((uint32_t)a3 == 0), 1)) {
                    sub_1408d0550(((struct class_1463ca1c0 *)(this)));
                    return 0;
                }
                if ((uint32_t)a3 != 1) goto L_1414c584a;
                sub_1414cfbd0(this);
                return 0;
            case 8:
                if ((uint32_t)a3 == 0) {
                    sub_1457652f0(this);
                    return 0;
                }
                if (v1) goto L_1414c584a;
                sub_145764c60(this);
                return 0;
            case 9:
                if ((uint32_t)a3 == 0) {
                    sub_1414cb090(this);
                    return 0;
                }
                if (v1) goto L_1414c584a;
                sub_1414c9af0(this, a2, a3, ((uint64_t)(&g_1467581a0)));
                return 0;
            case 10:
                if ((uint32_t)a3 == 0) {
                    sub_145764a90(this);
                    return 0;
                }
                if (v1) goto L_1414c584a;
                sub_145764b20(this);
                return 0;
            case 11:
                if ((uint32_t)a3 == 0) {
                    sub_1434ea6e0(this);
                    return 0;
                }
                if (!v1) {
                    sub_1434ea710(this);
                    return 0;
                }
                break;
            case 12:
                if ((uint32_t)a3 == 0) {
                    sub_1434ea770(this);
                    return 0;
                }
                if (!v1) {
                    sub_1434ea900(this);
                    return 0;
                }
                break;
            case 13:
                if ((uint32_t)a3 == 0) {
                    sub_1434ea9c0(this);
                    return 0;
                }
                if (!v1) {
                    sub_1434ea9f0(this);
                    return 0;
                }
                break;
            default:
                __unreachable();
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
        }
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return 0;
    }
    this->f0x329_8 = 0;
    sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
    return 0;
L_1414c584a:
    if ((uint32_t)a3 != 2) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_1414c5b00(struct class_146414080 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = ((uint64_t)(sub_140e766f0(((struct class_1465f5630 *)(a1)))));
    if (v1 != 0) {
        ((struct class_14640da50 *)((struct class_14640da50 *)a1))->vf137(((struct s_1409027d0_1 *)(v1 + 96)));
    }
    sub_144ecf9b0(); return;
}

uint64_t class_14640da50::vf137(struct s_1409027d0_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((this->f0xd0_32 & 0x1fc0000) == 0x40000), 0)) {
        v1 = sub_144dd79f0(*(uint32_u *)(this->f0x10_64 + 156));
        if (v1 != 0) {
            sub_1414c7040(((struct s_1414c7040_0 *)(v1 + 4672)), ((struct s_14040bfb0_1 *)(a2)));
        }
    }
    return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf137(a2);
}

int32_t class_146414080::vf158()
{
    struct s_1414c5ba0_32 *v1;
    uint64_t v2, v3;
    int32_t v4, v6;
    struct s_1414c5ba0_33 *v5;
    uint8_t v7;
    bool v8;
    struct s_1453110b0_0 *v9;
    struct s_1414c5ba0_34 *v10;
    struct s_1414c5ba0_35 *v11;
    float v12, v13, v14;
    void *v15;
    uint128_t local_38;
    uint8_t local_28[16];

    if (this->f0x200_64 != 0) {
        if (__builtin_expect(!!(this->f0x68_32 != 0), 0)) {
            v1 = (struct s_1414c5ba0_32 *)this->f0x20_64;
            if (v1 != NULL) {
                if ((v1->f0xd0_32 & 0x7ff) == 238) {
                    if ((uint8_t)sub_1403e6060(v1) != 0) {
                        sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
                        if ((uint8_t)sub_1450b03d0(*(uint32_u *)(this->f0x10_64 + 156)) == 0) {
                            sub_14546c910(((struct class_1463ca1c0 *)(this)), 12);
                            v2 = *(uint64_u *)&g_146df5b88;
                            v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
                            *(uint64_u *)&g_146df5b88 = v3;
                            this->f0x35c_32 = *(uint32_u *)&g_14abbef40;
                            this->f0x360_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v3 & 0x7fff) * 0.21362305f) + 0x4650;
                            this->f0x364_8 = 1;
                            sub_144ecf9b0();
                            return 0;
                        }
                        sub_14546c910(((struct class_1463ca1c0 *)(this)), 8);
                        sub_144ecf9b0();
                        return 0;
                    }
                }
            }
        }
        v4 = this->f0x260_32;
        v5 = (struct s_1414c5ba0_33 *)this->f0x10_64;
        v6 = (uint32_t)sub_1414c5e10(v4, this->f0x2bd_8, v5);
        this->f0x260_32 = v6;
        v7 = v6 == 0;
        v8 = v4 == 1;
        if (((v4 != 0) | v7) != 1 || (v8 & v7) != 0) {
            sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
            if (__builtin_expect(!!(this->f0x260_32 != 0), 0)) {
                this->f0x1ca_8 = 1;
            } else {
                v9 = (struct s_1453110b0_0 *)this->f0x200_64;
                local_38 = *(uint128_t *)(((char *)((void *)v5)) + 112);
                sub_144dc3790(&local_38, local_28);
                this->f0x210_32 = (uint32_t)sub_1409828c0(v9, local_28, 0);
                this->f0x214_32 = 0;
            }
            this->f0xc4_8 = this->f0xc4_8 | 1;
            sub_144ecf9b0();
            return 0;
        }
        v10 = (struct s_1414c5ba0_34 *)sub_144dd79f0(v5->f0x9c_32);
        if (v10 == NULL) {
            return ((struct class_14640da50 *)((struct class_14640da50 *)this))->vf158();
        }
        v11 = (struct s_1414c5ba0_35 *)v10->f0x11e8_64;
        if (v11 == NULL || v11->f0x2b0_8 != 1) {
            return ((struct class_14640da50 *)((struct class_14640da50 *)this))->vf158();
        }
        v12 = v11->f0x23c_f32 - v11->f0x238_f32;
        if (!(0.01f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000))), v12))) {
            return ((struct class_14640da50 *)((struct class_14640da50 *)this))->vf158();
        }
        v13 = v11->f0x250_f32;
        if (!(0.2f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000))), v13))) {
            return ((struct class_14640da50 *)((struct class_14640da50 *)this))->vf158();
        }
        if (v11->f0x26a_8 == 1) {
            v14 = v11->f0x260_f32;
            if (!(0.2f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000))), v14))) {
                return ((struct class_14640da50 *)((struct class_14640da50 *)this))->vf158();
            }
        }
        if ((uint32_t)sub_144dc06c0(v11->f0x294_32) >= 3001) {
            v15 = ((char *)((void *)v11)) + 384;
            this->vf149();
            sub_1456e0640(((struct s_1405b0910_0 *)(v15)), v5);
        }
        return ((struct class_14640da50 *)((struct class_14640da50 *)this))->vf158();
    }
    return 1;
}

int32_t sub_1414c5e10(uint32_t a1, uint8_t a2, struct s_1414c5e10_2 *a3)
{
    uint32_t v1, v2;
    struct s_1414c5e10_33 *v3;
    struct s_1414c5e10_34 *v4;
    struct s_1414c5e10_35 *v5;

    if ((a2 & (a1 == 0)) != 0) {
        return 0;
    }
    v1 = a3->f0x9c_32;
    v2 = *(uint32_u *)(((char *)(sub_144e371c0(v1))) + 16);
    if ((uint8_t)sub_144def740(v2, 4) == 0) {
        return 0;
    }
    if (((void * (*)(FD_ANYARGS))sub_1450b03f0)(v1, 4)   != 0) {
        return 0;
    }
    v3 = (struct s_1414c5e10_33 *)sub_144dd79f0(v1);
    if ((v3->f0x88_8 & 2) != 0 && v3->f0x80_32 != 4) {
        return 0;
    }
    if ((uint8_t)sub_144dd11b0(v1) != 0) {
        return 0;
    }
    v4 = (struct s_1414c5e10_34 *)sub_144e63d10(v1);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return 1;
    }
    if (__builtin_expect(!!(sub_145001f10(v4, 0, 1) != 0), 1)) {
        return 0;
    }
    if ((v4->f0xb79_8 & 8) != 0) {
        v5 = (struct s_1414c5e10_35 *)sub_1450021b0(v4->f0x688_64);
        if (v5 != NULL && v5->f0x30_8 == 2) {
            return 0;
        }
    }
    return 1;
}

void sub_1414c5ed0(struct class_14640da50 *a1)
{
    struct s_1414c5ed0_34 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = ((struct s_1414c5ed0_34 *)(*(ptr_u *)(sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156)) + 4584)));
    if (v1 != NULL) {
        v1->f0x276e_8 = 0;
        v1->f0x2780_32 = *(uint32_u *)&g_14a94fca0;
        v1->f0x95c_32 = 0xbf800000;
    }
    if (a1->f0x1ca_8 == 0) {
        a1->f0x2b0_64 = 0xbf8000003f000000;
    }
    a1->f0x1c9_8 = 0;
    sub_144ecf9b0(); return;
}

int32_t class_14640da50::vf158()
{
    uint32_t v1, v11, v13;
    struct s_1414c5f50_33 *v2;
    struct s_1414c5f50_34 *v3;
    uint64_t v4, v5, v6, v14;
    struct s_1414c5f50_35 *v7;
    struct s_1414c5f50_36 *v8;
    bool v9;
    uint8_t v10;
    struct s_1414c5f50_37 *v12, *v16;
    float v15;
    int32_t v17;
    void *v18;
    struct s_1414c5f50_40 *v19;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[92];

    if (this->f0x200_64 == 0) {
        v1 = 1;
    } else {
        sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf148)(this)   != 0) {
            sub_144ecf9b0();
            return 0;
        }
        v2 = (struct s_1414c5f50_33 *)this->f0x10_64;
        v3 = (struct s_1414c5f50_34 *)sub_144fa1860(v2->f0x9c_32);
        if (v3 != NULL && (v3->f0xe64_8 & 4) != 0) {
            sub_144ecf9b0();
            return 0;
        }
        v4 = sub_1414c65a0(((struct class_146413570 *)(this)));
        sub_1414c6750(this, v2, 0);
        if (__builtin_expect(!!(this->f0x68_32 == 0 || this->f0x20_64 == 0 || (uint8_t)v4 != 0 || ((uint32_t)this->f0xca_16 & 1) != 0), 0)) {
            this->f0x2bd_8 = 0;
            this->f0x1c9_8 = v4;
            if (__builtin_expect(!!(this->f0x2dc_8 == 1 && this->f0x2dd_8 == 1), 0)) {
                v5 = 6;
                sub_14546c910(((struct class_1463ca1c0 *)(this)), v5);
            } else {
                if (this->f0x278_8 == 1) {
                    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf154)(this, v2)   != 0) {
                        v6 = 3;
                        sub_14546c910(((struct class_1463ca1c0 *)(this)), v6);
                        sub_144ecf9b0();
                        return 0;
                    }
                }
                sub_1414cb0f0(this);
                if ((int32_t)this->f0x210_32 >= *(int32_u *)(this->f0x200_64 + 20)) {
                    this->vt->vf149__purecall(this);
                } else {
                    this->f0x1ca_8 = 1;
                    this->f0xc4_8 = this->f0xc4_8 | 1;
                }
            }
        } else {
            v7 = (struct s_1414c5f50_35 *)sub_144dd79f0(v2->f0x9c_32);
            v8 = (struct s_1414c5f50_36 *)v7->f0x11e8_64;
            v9 = v8 == NULL;
            if (v9) {
                v10 = 0;
            } else if (v8->f0x2a70_8 == 1) {
                if ((int32_t)v8->f0x2a20_32 > -1 && v8->f0x2a28_8 != 1) {
                    v10 = 0;
                } else {
                    v10 = 1;
                    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v8)) + 0x2a30))) & 7) != 0 && (int32_t)v8->f0x2a4c_32 >= 0 && (int32_t)v8->f0x2a44_32 >= 0), 0)) {
                        v10 = v8->f0x2a50_8;
                    }
                }
            } else {
                v10 = 0;
            }
            v11 = this->f0x260_32;
            if (__builtin_expect(!!(v11 == 2), 0)) {
                v12 = (struct s_1414c5f50_37 *)this->f0x200_64;
                local_f8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_f8, local_e8);
                v13 = (uint32_t)sub_1409828c0(v12, local_e8, 0);
                if (v13 == -1) {
                    v14 = 2;
                } else {
                    this->f0x210_32 = v13;
                    this->f0x214_32 = 0;
                    v14 = 2;
                }
                sub_14546c910(((struct class_1463ca1c0 *)(this)), v14);
            } else {
                if (__builtin_expect(!!(((v11 == 0) | v9) == 0), 0)) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_1411e9410(v8, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
                }
                if (v8->f0x2a70_8 == 1) {
                    if ((int32_t)v8->f0x2a20_32 > -1 && v8->f0x2a28_8 != 1) {
                        sub_140c3b8c0(((struct s_14067fcb0_0 *)(((char *)((void *)this)) + 464)));
                    } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v8)) + 0x2a30))) & 7) == 0 || (int32_t)v8->f0x2a4c_32 < 0 || (int32_t)v8->f0x2a44_32 <= -1 || v8->f0x2a50_8 == 1) {
                        if (v8->f0x2a80_8 != 1) {
                            sub_140c3b8c0(((struct s_14067fcb0_0 *)(((char *)((void *)this)) + 464)));
                        } else {
                            sub_1414cf160(this, ((struct s_1400016d0_33 *)(this->f0x10_64)), 5.0f);
                        }
                    } else {
                        sub_140c3b8c0(((struct s_14067fcb0_0 *)(((char *)((void *)this)) + 464)));
                    }
                } else {
                    sub_140c3b8c0(((struct s_14067fcb0_0 *)(((char *)((void *)this)) + 464)));
                }
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_d8))->ctor_5();
                if ((uint8_t)sub_145156580(v8->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v8->f0x2760_8, *(uint32_u *)&local_d8[64], *(uint32_u *)&local_d8[88]) != 0) {
                    this->f0x1c9_8 = 0;
                }
                if ((uint32_t)sub_144dc06c0(this->f0x304_32) >= 101 && ((this->f0x290_8 | v10) & 1) == 0 && this->f0x2dd_8 == 0 && this->f0x260_32 == 0) {
                    if ((uint8_t)sub_1414c66d0(v2, v7) != 0) {
                        if ((uint8_t)this->sub_1414c6950(((struct s_1414c6950_1 *)(v8))) == 0) {
                            if ((uint8_t)sub_1414c6690(this) == 0) goto L_b24;
                        }
                        this->f0x2bd_8 = 0;
                        if ((int32_t)this->f0x210_32 >= *(int32_u *)(this->f0x200_64 + 20)) {
                            v15 = v8->f0x2810_f32;
                            if (__builtin_expect(!!(as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf152__purecall)(this)) > v15), 0)) {
                                this->vt->vf149__purecall(this);
                                sub_144ecf9b0();
                                return 0;
                            }
                        } else if ((uint8_t)sub_1405bd380(v2) != 0) {
                            if ((uint8_t)sub_144f874e0(v2->f0x9c_32) == 0) {
                                this->sub_1414cf490(v8);
                            }
                        }
                    }
                }
            L_b24:
                sub_1414c64d0(this, v2);
                sub_1414c7f70(this, v2, v7);
                sub_1414c6d40(this, ((struct s_1414c6d40_1 *)(local_d8)), v7, v8);
                if (__builtin_expect(!!(v10 == 0), 1)) {
                    this->sub_1414c6610(v2);
                    if ((uint8_t)sub_1414c6b20(this, v7) != 0) {
                        sub_144ecf9b0();
                        return 0;
                    }
                    if (this->f0x290_8 == 0 && this->f0x278_8 == 0) {
                        this->sub_1414c7630(v2);
                        this->sub_1414c72a0(v2);
                    }
                }
                if (this->f0x278_8 == 0 && this->f0x290_8 == 0) {
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf153__purecall)(this)   != 0), 1)) {
                        sub_144ecf9b0();
                        return 0;
                    }
                }
                v16 = (struct s_1414c5f50_37 *)this->f0x200_64;
                if (v16 == NULL) {
                    sub_144ecf9b0();
                    return 0;
                }
                v17 = this->f0x208_32;
                if (v17 >= 0 && v17 < (int32_t)v16->f0x14_32) {
                    v18 = ((char *)((void *)v16)) + ((int64_t)v17 << 6);
                    v8->f0x95c_f32 = ((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v18)) + 79) + (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v18)) + 78)) * 0.0625f;
                }
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf155__purecall)(this)   != 0), 0)) {
                    v19 = (struct s_1414c5f50_40 *)v7->f0x13b0_64;
                    if (v19 != NULL) {
                        v19->f0x2031_8 = v19->f0x2031_8 | 0x40;
                    }
                }
            }
        }
        sub_144ecf9b0();
        v1 = 0;
    }
    return v1;
}

void sub_1414c64d0(struct class_14640da50 *a1, struct s_1414c64d0_1 *a2)
{
    struct s_1414c64d0_32 *v1;

    if (__builtin_expect(!!(a1->f0x260_32 == 0), 1)) {
        v1 = (struct s_1414c64d0_32 *)sub_1414c6fc0(((struct class_1465f5630 *)(a1)));
        if (v1 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_1414c6560(a2->f0x9c_32) != 0), 0)) {
                v1->f0x3d6_8 = v1->f0x3d6_8 | 0x20;
            }
        }
    }
    return;
}

int32_t class_146414080::vf153()
{
    uint64_t v1;

    v1 = sub_1414c69f0(((struct class_14640da50 *)(this)));
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(this)), this->f0xd4_f32 > 0.0f ? (uint32_t)7 : 13);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int32_t sub_1414c6560(uint32_t a1)
{
    struct s_1414c6560_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!((uint8_t)sub_1453c37c0(a1) != 0), 0)) {
        v1 = (struct s_1414c6560_32 *)sub_145238d70(a1);
        if (v1->f0x58_32 == -1 || v1->f0x5c_32 == 0xffff) {
            v2 = 0;
        } else {
            v2 = (v1->f0x74_8 & 2) == 0;
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_1414c65a0(struct s_1414c65a0_0 *a1)
{
    struct s_1403e6060_0 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) != 0x40000), 1)) {
        return 0;
    }
    if (a1->f0x260_32 != 0) {
        return 0;
    }
    if (a1->f0x1c9_8 != 0 || a1->f0x68_32 == 0) {
        return 0;
    }
    v1 = (struct s_1403e6060_0 *)a1->f0x20_64;
    if (v1 != NULL && a1->f0x278_8 == 0 && a1->f0x290_8 == 0) {
        v2 = sub_1403e6060(v1);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

uint64_t class_14640da50::sub_1414c6610(struct s_1400016d0_33 *a2)
{
    uint64_t v1;

    v1 = this->vt->vf166__purecall(this);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return v1;
    }
    v1 = this->sub_1414c70e0(a2);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v1;
    }
    v1 = sub_143476750();
    if ((uint8_t)v1 != 0) {
        v1 = sub_143476790(a2);
        if ((uint8_t)v1 != 0) {
            v1 = sub_14546c910(((struct class_1463ca1c0 *)(this)), 5);
            this->f0xca_8 = this->f0xca_8 | 2;
            return v1;
        }
    }
    this->f0x2cc_64 = 0;
    this->f0x2d4_32 = 0;
    return v1;
}

int32_t sub_1414c6690(struct class_14640da50 *a1)
{
    int32_t v1, v2;

    v1 = a1->f0x210_32;
    if (__builtin_expect(!!(v1 >= *(int32_u *)(a1->f0x200_64 + 20)), 0)) {
        return 0;
    }
    v2 = a1->f0x208_32;
    return v2 == v1 ? (uint32_t)(a1->f0x20c_f32 > a1->f0x214_f32) : (uint32_t)(v2 > v1);
}

int32_t sub_1414c66d0(struct s_1414c66d0_0 *a1, struct s_1414c66d0_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1414c66d0_33 *v2;

    if ((*(uint64_u *)(sub_144fa1860(a1->f0x9c_32) + 3648) & 0x40000000030) != 0) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_1401e84d0(a1, 1) != 0) {
        return 0;
    }
    if (a2 == NULL) {
        return v1;
    }
    v2 = (struct s_1414c66d0_33 *)a2->f0x11e8_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return v1;
    }
    if (!(v2->f0x2810_f32 > 12.0f)) {
        return v1;
    }
    if (!(as_f32((uint32_t)sub_1409029b0(a2->f0x8_64, v2)) >= 0.314f)) {
        return v1;
    }
    return 0;
}

void sub_1414c6750(struct class_14640da50 *a1, struct s_1414c6750_1 *a2, uint8_t a3)
{
    uint32_t v1;
    struct s_1414c6750_32 *v2;
    void *v3;
    struct s_1414c6750_33 *v4;
    struct class_1465f6180 *v5, *v7;
    int64_t v6;
    uint64_t local_50;
    uint128_t local_48;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1414c6750_32 *)sub_144dd79f0(v1);
    v3 = ((char *)((void *)v2)) + 560;
    v4 = (struct s_1414c6750_33 *)sub_144fa1860(v1);
    if (__builtin_expect(!!(v4 != NULL && (v4->f0xe64_8 & 4) != 0), 1)) {
        sub_1414d1730(((struct s_1414d1730_0 *)(v3))); return;
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v2->f0x330_64 = 0xffffffff00000000;
        *(uint128_t *)(((char *)((void *)v2)) + 800) = 0;
        v2->f0x338_32 = 0xffffffff;
        v2->f0x33c_8 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 832) = 0;
        v2->f0x350_32 = 0;
        v2->f0x354_64 = 0xffffffffffffffff;
        v2->f0x35c_8 = 0;
        v2->f0x3a8_8 = 0;
        v2->f0x314_8 = 0;
        v2->f0x448_64 = 0;
        a1->f0x208_64 = 0;
        v5 = (struct class_1465f6180 *)a1->f0x200_64;
        *(uint128_t *)(((char *)((void *)a1)) + 576) = *(uint128_t *)(((char *)((void *)v5)) + 32);
        *(uint128_t *)(((char *)((void *)a1)) + 592) = *(uint128_t *)(g_1466dea90 + ((uint32_t)v5->f0x52_8 << 4));
        v6 = 0;
    } else {
        v7 = (struct class_1465f6180 *)a1->f0x200_64;
        local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        ((struct class_1465f6180 *)(v7))->sub_1414c68c0(((struct s_140005030_32 *)(&local_50)), &local_48, ((char *)((void *)a1)) + 576, ((uint64_t)(((char *)((void *)a1)) + 592)));
        v6 = local_50;
        a1->f0x208_64 = v6;
        v5 = (struct class_1465f6180 *)a1->f0x200_64;
    }
    sub_1414c7a30(((struct s_140bc5950_0 *)(v3)), ((struct s_14047f840_33 *)(v5)), a1->f0x210_32, v6, 1);
    return;
}

void class_1465f6180::sub_1414c68c0(struct s_140005030_32 *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint32_t local_5c;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = a5;
    local_58 = *(uint128_t *)a3;
    sub_144dc3790(&local_58, local_48);
    v2 = sub_145419b90(((struct s_14047f840_33 *)(this)), ((struct s_140642130_1 *)(local_48)), 0, a4, v1, ((uint64_t)(&local_5c)), 0xffffffff, 0);
    v3 = local_5c;
    a2->f0x0_32 = v2;
    a2->f0x4_32 = v3;
    return;
}

uint64_t class_14640da50::sub_1414c6950(struct s_1414c6950_1 *a2)
{
    uint128_t v1, v4;
    float v2, v3;
    uint32_t v5;

    v1 = this->vt->vf150(this);
    v2 = *(float_u *)&g_14a94f9a0;
    v3 = a2->f0x2800_f32;
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 0x2810);
    v5 = v_fcmp_olt32x4(v4, (uint128_t)as_u32(v2)) & v_fcmp_olt32x4(v4, v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v3 + -2.0f <= as_f32((uint32_t)v4)), v1, v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v2 + -5.0f < v3), v1, v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v3 < v2 + -1.0f), v1, insert128(v1, as_u32(as_f32((uint32_t)v1) * 0.9f), 0, 32)))));
    return ((uint64_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

int8_t sub_1414c69f0(struct class_14640da50 *a1)
{
    struct s_1414c69f0_32 *v1, *v3;
    uint64_t v2;
    uint8_t v4;
    uint128_t v5, v6;
    float v7, v8;
    uint8_t local_68[4];
    uint8_t local_64[4];
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1414c69f0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(*(uint8_t *)(sub_144dd79f0(v1->f0x9c_32) + 1088) == 0), 0)) {
        if (a1->f0x210_32 == *(uint32_u *)(a1->f0x200_64 + 20) - 1) {
            v2 = sub_140e76d60(a1);
            local_60 = 0x3f0000003f000000;
            sub_1414cca20(v1, ((struct s_14047f840_33 *)(a1->f0x200_64)), ((struct s_140395ba0_33 *)(((char *)((void *)a1)) + 528)), ((struct s_140008a30_3 *)(&local_60)), 0, (uint8_t)v2, ((uint64_t)(&local_38)), ((uint64_t)(local_68)), ((uint64_t)(local_64)));
            v3 = (struct s_1414c69f0_32 *)a1->f0x10_64;
            local_58 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_58, &local_48);
            v4 = 1;
            v5 = v_fsub32x4(local_38, local_48);
            v6 = v_fmul32x4(v5, v5);
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            v8 = as_f32(rsqrtss(as_u32(v7)));
            if (*(float_u *)&g_14908fd14 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32)))) {
                return v4;
            }
        }
    }
    return 0;
}

int8_t sub_1414c6b20(struct class_14640da50 *a1, struct s_1414c6b20_1 *a2)
{
    void *rax;
    struct s_1414c6b20_32 *v1, *v6;
    uint8_t v2, v3;
    uint64_t v4, v5;
    float v7;
    uint32_t local_1c;

    if (a1->f0x2de_8 == 1) {
        v1 = (struct s_1414c6b20_32 *)a2->f0x11e8_64;
        if (v1 != NULL) {
            sub_140904a20(v1, ((struct s_1409027d0_1 *)(&g_14a954e50)), 1);
        }
        rax = (void *)sub_1414c6fc0(((struct class_1465f5630 *)(a1)));
        if (rax != NULL) {
            ((void (*)(FD_ANYARGS))sub_14040bfb0)(((char *)(rax)) + 80, &g_14a954e50,   &rax);
        }
    }
    v2 = a1->f0x290_8;
    v3 = v2;
    if (__builtin_expect(!!(v2 == 0 && a1->f0x2dc_8 == 1), 1)) {
        v4 = ((struct class_14640da50 *)(a1))->sub_143476440();
        if ((uint8_t)v4 == 0) {
            v5 = 0;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
            return 1;
        }
        v3 = a1->f0x290_8;
    }
    if ((v3 & 1) != 0 || a1->f0x2dc_8 != 1 || a1->f0x2dd_8 != 1) {
        return 0;
    }
    v6 = (struct s_1414c6b20_32 *)a2->f0x11e8_64;
    if (v6 == NULL) {
        return 0;
    }
    if (!(15.0f > v6->f0x2810_f32)) {
        return 0;
    }
    if ((uint8_t)sub_140b7abb0(((struct s_1405aedd0_0 *)(((char *)((void *)v6)) + 704)), &local_1c) == 0) {
        return 0;
    }
    v7 = v6->f0x498_f32;
    if (v7 >= 0.0f) {
        if (3.0f > v7) {
            if (0.5f > as_f32(local_1c)) {
                v5 = 6;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                return 1;
            }
        }
    }
    return 0;
}

uint64_t class_14640da50::vf150()
{
    bool v1;
    uint64_t v2;
    struct s_1414c6c80_32 *v3;

    if (__builtin_expect(!!(this->f0x2bd_8 == 1), 0)) {
        v1 = this->f0x2be_8 != 0;
        ((float (*)(FD_ANYARGS))sub_14541e760)(this->f0x2c0_32, 16.0f, 140.0f, *(uint32_u *)(v1 ? (uint64_t)&g_14a94fee0 : (uint64_t)&g_14a94fed8), *(uint32_u *)(v1 ? (uint64_t)&g_14a94fee4 : (uint64_t)&g_14a94fedc), 1,   &v2);
    } else {
        v3 = (struct s_1414c6c80_32 *)this->f0x10_64;
        if (__builtin_expect(!!((uint8_t)sub_140e76d60(this) == 0), 1)) {
            v2 = sub_1450b03d0(v3->f0x9c_32);
            if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
                return v2;
            }
        }
        v2 = this->vt->vf151(this);
    }
    return v2;
}

void sub_1414c6d40(struct class_14640da50 *a1, struct s_1414c6d40_1 *a2, struct s_1414c6d40_2 *a3, struct s_1414c6d40_3 *a4)
{
    uint128_t v1;
    uint64_t v2, v3, v9;
    void *v4, *v5, *v7, *v8;
    uint32_t v6, v10, v12, v17, v18;
    float v11, v14, v15, v19;
    struct s_1414c6d40_33 *v13;
    bool v16;
    uint8_t local_78[16];
    uint8_t local_68[16];

    if ((uint8_t)sub_144e72530(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        a2->f0x0_64 = 0x3f00000000000000;
        a2->f0x8_64 = 0;
    } else {
        v1 = *(uint32_u *)&g_14aaf3f98;
        v2 = a4->f0x28e0_64;
        v3 = *(uint64_u *)&g_14aaf3fa0;
        v4 = ((char *)((void *)a3)) + 4672;
        *(uint128_u *)local_78 = *(uint128_u *)&g_14aaf3f98;
        sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_68)));
        sub_1414c7040(((struct s_1414c7040_0 *)(v4)), ((struct s_14040bfb0_1 *)(local_68)));
        sub_1453085a0(((struct s_14012eab0_0 *)(((char *)((void *)a3)) + 4720)));
        if (__builtin_expect(!!((uint8_t)sub_1414c6f90(a1->f0x278_8, a1->f0x290_8, a3) != 0), 0)) {
            v1 = a3->f0x2d8_64;
            v5 = ((char *)((void *)a3)) + 736;
        } else {
            if (!((v2 >> 38) & 1)) {
                v6 = (uint32_t)(v3 >> 32);
                goto L_b7;
            }
            v7 = ((char *)((void *)a3)) + ((uint32_t)(uint8_t)sub_1409ec6f0((uint8_t)a3->f0x12a0_32, a3->f0x12b8_32) << 5);
            v8 = ((char *)(v7)) + 4864;
            if ((void *)v8 == local_78) {
                v6 = v3 >> 32;
                goto L_b7;
            }
            v1 = *(uint64_u *)v8;
            v5 = ((char *)(v7)) + 4872;
        }
        *(uint64_u *)local_78 = v1;
        v9 = *(uint64_u *)v5;
        *(uint64_u *)&local_78[8] = v9;
        v6 = v9 >> 32;
    L_b7:
        if (__builtin_expect(!!(v6 == 0), 0)) {
            v10 = 0;
            v11 = 0.5f;
            v12 = v6;
        } else {
            if (__builtin_expect(!!(v6 == 5), 0)) {
                if (1e-6f >= f32_max_x86(as_f32((uint32_t)(v1 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v1))) {
                    v10 = 0;
                    v11 = 0.5f;
                    v6 = 0;
                    v12 = 0;
                    goto L_b19;
                }
            }
            sub_140904a20(a4, ((struct s_1409027d0_1 *)(local_78)), 1);
            v13 = (struct s_1414c6d40_33 *)sub_1414c6fc0(((struct class_1465f5630 *)(a1)));
            v14 = *(float_u *)local_78;
            if (__builtin_expect(!!(v13 == NULL), 1)) {
                v10 = as_u32(v14);
                v11 = *(float_u *)&local_78[4];
                v6 = *(uint32_u *)&local_78[8];
                v12 = *(uint32_u *)&local_78[12];
            } else {
                v15 = v13->f0x60_f32;
                v16 = f32_unordered(v14, v15);
                if (__builtin_expect(!!(f32_lessgreater(v14, v15) || v16), 0)) {
                    v12 = *(uint32_u *)&local_78[12];
                    v6 = *(uint32_u *)&local_78[8];
                } else {
                    v18 = *(uint32_u *)&local_78[12];
                    v17 = *(uint32_u *)&local_78[8];
                    if (v18 == v13->f0x6c_32 && v17 == v13->f0x68_32) {
                        v11 = *(float_u *)&local_78[4];
                        if ((void *)&v13->f0x60_32 == local_78) {
                            v10 = as_u32(v14);
                            v6 = v17;
                            v12 = v18;
                            goto L_b19;
                        }
                        v19 = v13->f0x64_f32;
                        if (f32_lessgreater(v11, v19)) {
                            v12 = v18;
                            v6 = v17;
                            goto L_b26;
                        }
                        if (!f32_unordered(v11, v19)) {
                            v10 = as_u32(v14);
                            v6 = v17;
                            v12 = v18;
                            goto L_b19;
                        }
                        v12 = v18;
                        v6 = v17;
                        goto L_b26;
                    }
                    v12 = v18;
                    v6 = v17;
                }
                v11 = *(float_u *)&local_78[4];
                if ((void *)&v13->f0x60_32 == local_78) {
                    v10 = as_u32(v14);
                    goto L_b19;
                }
            L_b26:
                v13->f0x60_f32 = v14;
                v13->f0x64_f32 = v11;
                v13->f0x6c_32 = v12;
                v13->f0x68_32 = v6;
                v10 = as_u32(v14);
            }
        }
    L_b19:
        a2->f0x0_32 = v10;
        a2->f0x4_f32 = v11;
        a2->f0x8_32 = v6;
        a2->f0xc_32 = v12;
    }
    return;
}

int8_t sub_1414c6f90(uint8_t a1, uint8_t a2, struct s_1414c6f90_2 *a3)
{
    uint8_t v1;

    v1 = 1;
    if ((a2 & 1) != 0) {
        return v1;
    }
    if (__builtin_expect(!!((a1 & 1) != 0), 0)) {
        if (2.0f > *(float_u *)(a3->f0x11e8_64 + 0x2810)) {
            return v1;
        }
    }
    return a3->f0x442_8;
}

void *sub_1414c6fc0(struct class_1465f5630 *a1)
{
    struct s_1414c6fc0_32 *v1;
    struct s_14529f360_0 *v2;
    struct s_1414c6fc0_33 *v3;
    int32_t v4;
    struct s_1414c6fc0_34 *v5;
    void *v6;

    v1 = (struct s_1414c6fc0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_1414c6fc0_33 *)sub_145418c10(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)));
    if (v3 == NULL) {
        return NULL;
    }
    v4 = a1->f0x190_32 + 1;
    if ((int32_t)v3->f0x8c_32 > v4) {
        v5 = (struct s_1414c6fc0_34 *)sub_145091bf0(v3, (uint32_t)v4);
        if (v5->f0x68_32 == 5) {
            v6 = (void *)v5->f0x48_64;
            if (v6 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0xac59a5c0)   != 0) {
                    return v6;
                }
            }
        }
    }
    return NULL;
}

void sub_1414c7040(struct s_1414c7040_0 *a1, struct s_1414c7040_1 *a2)
{
    float v1, v2, v5, v6, v9, v10;
    bool v3, v7;
    uint32_t v4, v8, v11, v12;

    v1 = a1->f0xc0_f32;
    v2 = a2->f0x0_f32;
    v3 = f32_unordered(v1, v2);
    if (!f32_lessgreater(v1, v2) && !v3) {
        v4 = a1->f0xcc_32;
        if (v4 == a2->f0xc_32) {
            if (a1->f0xc8_32 == a2->f0x8_32) {
                v5 = a1->f0xc4_f32;
                v6 = a2->f0x4_f32;
                v7 = f32_unordered(v5, v6);
                if (!f32_lessgreater(v5, v6) && !v7) {
                    return;
                }
            }
            v8 = a2->f0x8_32;
            if (v8 == a1->f0xc8_32) {
                if ((void *)&a1->f0xc0_32 == a2) {
                    return;
                }
                v9 = a2->f0x4_f32;
                v10 = a1->f0xc4_f32;
                if (__builtin_expect(!!(f32_lessgreater(v9, v10)), 1)) {
                    v11 = v4;
                    v12 = v8;
                    goto L_b14;
                }
                if (!f32_unordered(v9, v10)) {
                    return;
                }
                v11 = v4;
                v12 = v8;
                goto L_b14;
            }
        }
    }
    if ((void *)&a1->f0xc0_32 == a2) {
        return;
    }
    v9 = a2->f0x4_f32;
    v11 = a2->f0xc_32;
    v12 = a2->f0x8_32;
L_b14:
    a1->f0xc0_f32 = v2;
    a1->f0xc4_f32 = v9;
    a1->f0xcc_32 = v11;
    a1->f0xc8_32 = v12;
    return;
}

int8_t class_14640da50::sub_1414c70e0(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v2, v3, v5, v10, v14;
    uint64_t v4, v15;
    struct s_1414c70e0_32 *v6;
    uint8_t v7, v11;
    bool v8;
    struct s_1414c70e0_33 *v9;
    struct class_1465f6180 *v12;
    int32_t v13;

    if (1.0f > this->f0xd8_f32) {
        return 0;
    }
    v1 = this->f0x2d8_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144dc06c0(v1) <= 9999) {
            return 0;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf155__purecall)(this)   != 0) {
        return 0;
    }
    if (__builtin_expect(!!((~a2->f0xa4_32 & 0x7ffe) != 0), 1)) {
        v2 = a2->f0xa0_32;
        if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) != 0), 0)) {
            this->f0x2cc_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    v3 = this->f0x2cc_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = sub_144dc06c0(v3);
        if ((uint32_t)v4 >= 801) {
            return 1;
        }
    }
    v5 = a2->f0x9c_32;
    v6 = (struct s_1414c70e0_32 *)sub_144fa1860(v5);
    if (v6 == NULL) {
        v7 = 1;
    } else {
        v7 = (v6->f0xe4b_8 & 0x10) == 0;
    }
    v8 = this->f0xd8_f32 > 15.0f;
    v9 = (struct s_1414c70e0_33 *)sub_145238d70(v5);
    if (__builtin_expect(!!(v9 != NULL && v9->f0x58_32 != -1 && v9->f0x5c_32 != 0xffff && (v9->f0x74_8 & 2) == 0), 0)) {
        this->f0x2d0_32 = *(uint32_u *)&g_14abbef40;
    }
    v10 = this->f0x2d0_32;
    v11 = v7 & v8;
    if (v10 != 0) {
        v4 = sub_144dc06c0(v10);
        if ((uint32_t)v4 >= 751) {
            if (v11 != 0) {
                return 1;
            }
            this->f0x2d0_32 = 0;
        }
    }
    v12 = (struct class_1465f6180 *)this->f0x200_64;
    if (v12 != NULL) {
        v13 = this->f0x208_32;
        if (__builtin_expect(!!(v13 >= 0 && v13 < (int32_t)v12->f0x14_32 && *(int8_t *)(((char *)((void *)v12)) + ((int64_t)v13 << 6) + 76) < 1), 0)) {
            this->f0x2d4_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    v14 = this->f0x2d4_32;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v15 = sub_144dc06c0(v14);
        if ((v11 | ((uint32_t)v15 < 501)) != 0) {
            return (uint32_t)v15 > 500;
        }
        this->f0x2d4_32 = 0;
    }
    return 0;
}

void class_14640da50::sub_1414c72a0(void *a2)
{
    uint32_t v1, v3, v5;
    int32_t v2, v7;
    struct s_1414c72a0_32 *v4;
    uint64_t v6, v9, v10;
    uint8_t v8;
    uint16_t v11;
    uint8_t local_c58[44];
    uint32_t local_c2c;
    uint8_t local_c28[96];
    uint8_t local_bc8[96];
    uint8_t local_b68[96];
    uint8_t local_b08[96];
    uint8_t local_aa8[96];
    uint8_t local_a48[96];
    uint8_t local_9e8[96];
    uint8_t local_988[96];
    uint8_t local_928[96];
    uint8_t local_8c8[96];
    uint8_t local_868[96];
    uint8_t local_808[96];
    uint8_t local_7a8[96];
    uint8_t local_748[96];
    uint8_t local_6e8[96];
    uint8_t local_688[96];
    uint8_t local_628[96];
    uint8_t local_5c8[96];
    uint8_t local_568[96];
    uint8_t local_508[96];
    uint8_t local_4a8[96];
    uint8_t local_448[96];
    uint8_t local_3e8[96];
    uint8_t local_388[96];
    uint8_t local_328[96];
    uint8_t local_2c8[96];
    uint8_t local_268[96];
    uint8_t local_208[96];
    uint8_t local_1a8[96];
    uint8_t local_148[96];
    uint8_t local_e8[96];
    uint8_t local_88[96];

    if (this->f0x324_8 != 1) {
        return;
    }
    if (this->f0x325_8 == 0) {
        v1 = this->f0x31c_32;
        v2 = *(uint32_u *)&g_14abbef40;
    } else {
        v3 = *(uint32_u *)&g_14abbef40;
        this->f0x31c_32 = v3;
        this->f0x325_8 = 0;
        v1 = v3;
        v2 = v3;
    }
    if ((int32_t)(v1 + this->f0x320_32) > v2) {
        return;
    }
    v4 = (struct s_1414c72a0_32 *)this->vt->vf169__purecall(this);
    v5 = *(uint32_u *)&g_14a94ff2c;
    this->f0x31c_32 = *(uint32_u *)&g_14abbef40;
    this->f0x320_32 = v5;
    this->f0x324_8 = 1;
    v6 = v4->f0x398_64;
    if (v6 == 0) {
        return;
    }
    sub_1454cd600(((struct s_1454cd600_0 *)(local_c28)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_bc8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_b68)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_b08)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_aa8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_a48)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_9e8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_988)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_928)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_8c8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_868)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_808)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_7a8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_748)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_6e8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_688)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_628)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_5c8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_568)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_508)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_4a8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_448)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_3e8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_388)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_328)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_2c8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_268)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_208)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_1a8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_148)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_e8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_88)));
    local_c2c = 0;
    ((fn_t)v6)(local_c28, 32, &local_c2c, a2);
    v7 = local_c2c;
    if (v7 < 1) {
        v8 = 0;
    } else {
        v9 = (int64_t)v7 * 96 - 96;
        v10 = 0;
        for (;;) {
            v11 = *(uint16_u *)(local_c58 + v10 + 114) & 0x40;
            if (v11 != 0) break;
            if (v9 != v10) {
                v10 = v10 + 96;
            } else {
                break;
            }
        }
        v8 = (uint32_t)v11 >> 6;
    }
    if (v8 != this->f0x328_8) {
        this->f0x328_8 = v8;
        sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
    }
    return;
}

float class_14640da50::vf151()
{
    bool v1;
    uint128_t v2, v4;
    struct s_1414c7560_32 *v3;
    float v5, v6;

    if (__builtin_expect(!!(this->f0x2bd_8 == 1), 0)) {
        v1 = this->f0x2be_8 != 0;
        v2 = sub_14541e760(this->f0x2c0_32, 16.0f, 130.0f, *(uint32_u *)(v1 ? (uint64_t)&g_14a94fefc : (uint64_t)&g_14a94fef4), *(uint32_u *)(v1 ? (uint64_t)&g_14a94ff00 : (uint64_t)&g_14a94fef8), 1);
    } else {
        v3 = (struct s_1414c7560_32 *)this->f0x10_64;
        if ((uint8_t)sub_140e76d60(this) == 0) {
            if ((uint8_t)sub_1450b03d0(v3->f0x9c_32) == 0) {
                return as_f32((uint32_t)(uint128_t)*(uint32_u *)&g_14a94fee8);
            }
        }
        ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(v3,   &v4);
        v5 = as_f32((uint32_t)v4) * *(float_u *)&g_14a94fef0;
        v6 = *(float_u *)&g_14a94fee8;
        v2 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 < v6), 0, 32), (uint128_t)as_u32(v6), (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14a94feec, v5)));
    }
    return as_f32((uint32_t)v2);
}

void class_14640da50::sub_1414c7630(void *a2)
{
    uint32_t v1, v2, v6, v11, v14;
    int32_t v3, v4, v8, v9;
    struct s_1414c7630_32 *v5;
    uint64_t v7, v13, v15, v16, v17;
    void *v10, *v12, *v18;
    uint128_t v19, v20;
    float v21, v22, v23;
    uint8_t local_c88[44];
    uint32_t local_c5c;
    uint8_t local_c58[96];
    uint8_t local_bf8[96];
    uint8_t local_b98[96];
    uint8_t local_b38[96];
    uint8_t local_ad8[96];
    uint8_t local_a78[96];
    uint8_t local_a18[96];
    uint8_t local_9b8[96];
    uint8_t local_958[96];
    uint8_t local_8f8[96];
    uint8_t local_898[96];
    uint8_t local_838[96];
    uint8_t local_7d8[96];
    uint8_t local_778[96];
    uint8_t local_718[96];
    uint8_t local_6b8[96];
    uint8_t local_658[96];
    uint8_t local_5f8[96];
    uint8_t local_598[96];
    uint8_t local_538[96];
    uint8_t local_4d8[96];
    uint8_t local_478[96];
    uint8_t local_418[96];
    uint8_t local_3b8[96];
    uint8_t local_358[96];
    uint8_t local_2f8[96];
    uint8_t local_298[96];
    uint8_t local_238[96];
    uint8_t local_1d8[96];
    uint8_t local_178[96];
    uint8_t local_118[96];
    uint8_t local_b8[96];

    if (__builtin_expect(!!(this->f0x318_8 != 1), 1)) {
        return;
    }
    if (__builtin_expect(!!(this->f0x319_8 != 0), 0)) {
        v1 = *(uint32_u *)&g_14abbef40;
        this->f0x310_32 = v1;
        this->f0x319_8 = 0;
        v2 = v1;
        v3 = v1;
    } else {
        v2 = this->f0x310_32;
        v3 = *(uint32_u *)&g_14abbef40;
    }
    v4 = v2 + this->f0x314_32;
    if (v4 > v3) {
        return;
    }
    v5 = (struct s_1414c7630_32 *)this->vt->vf169__purecall(this, a2, (uint32_t)v4);
    v6 = v5->f0x478_32;
    this->f0x310_32 = *(uint32_u *)&g_14abbef40;
    this->f0x314_32 = v6;
    this->f0x318_8 = 1;
    v7 = v5->f0x398_64;
    if (v7 == 0) {
        return;
    }
    if (this->f0x308_64 == 0) {
        return;
    }
    sub_1454cd600(((struct s_1454cd600_0 *)(local_c58)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_bf8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_b98)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_b38)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_ad8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_a78)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_a18)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_9b8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_958)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_8f8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_898)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_838)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_7d8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_778)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_718)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_6b8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_658)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_5f8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_598)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_538)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_4d8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_478)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_418)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_3b8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_358)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_2f8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_298)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_238)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_1d8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_178)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_118)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_b8)));
    local_c5c = 0;
    ((fn_t)v7)(local_c58, 32, &local_c5c, a2);
    v8 = local_c5c;
    v9 = v8 < 32 ? v8 : 32;
    local_c5c = v9;
    v10 = (void *)this->f0x308_64;
    if ((uint32_t)v9 != *(uint32_u *)v10) {
        sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
        return;
    }
    if (v8 < 1) {
        v11 = 0;
    } else {
        v12 = ((char *)(v10)) + 64;
        v13 = 0;
        v14 = 0;
        v11 = 0;
        do {
            v15 = (uint64_t)local_c88 + v13 * 96;
            v16 = v15 + 48;
            v17 = 0;
            v18 = v12;
            do {
                if ((v14 >> ((uint32_t)v17 & 0x1f)) & 1 || (v19 = *(uint128_t *)v16, v20 = *(uint128_t *)(((char *)(v18)) - 48), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v19, u128(0xc0800000c0800000, 0xc0800000c0800000)), v20) & v_fcmp_ole32x4(v20, v_fadd32x4(v19, u128(0x4080000040800000, 0x4080000040800000)))) & 7) != 0)) goto continue_b14;
                v21 = *(float_u *)(v15 + 84) - *(float_u *)(((char *)(v18)) - 12);
                if (!(4.0f >= f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21))) goto continue_b14;
                v22 = *(float_u *)(v15 + 96) - *(float_u *)v18;
                if (__builtin_expect(!!(10.0f >= f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22) && (v23 = *(float_u *)(v15 + 92) - *(float_u *)(((char *)(v18)) - 4), 10.0f >= f32_max_x86(as_f32(as_u32(v23) ^ 0x80000000), v23))), 0)) {
                    v14 = v14 | ((uint32_t)1 << ((uint8_t)v17 & 0x1f));
                    v11 = v11 + 1;
                }
            continue_b14:
                v17 = v17 + 1;
                v18 = ((char *)(v18)) + 96;
            } while ((uint32_t)v9 != v17);
            v13 = v13 + 1;
        } while (v13 != (uint32_t)v9);
    }
    if (v11 == (uint32_t)v9) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
    return;
}

uint64_t class_146414080::vf169()
{
    return ((uint64_t)(sub_140e766f0(((struct class_1465f5630 *)(this)))));
}

void sub_1414c7a10(void *a1, int32_t a2, void *a3, struct s_1414ca810_3 *a4)
{
    sub_1414ca810(a1, (uint32_t)a2, a3, a4, 1);
    return;
}

void sub_1414c7a30(struct s_1414c7a30_0 *a1, struct s_1414c7a30_1 *a2, int32_t a3, int32_t a4, uint8_t a5)
{
    uint64_t r11;
    int32_t v1, v2, v5, v6, v7, v8, v25, v26;
    uint8_t v3, v21, v39;
    uint64_t v4, v9, v12, v29, v30;
    void *v10, *v32, *v33;
    uint32_t v11, v13, v16, v17, v19, v20, v22, v23, v24, v31, v34, v40, v41;
    uint16_t v14, v15, v18, v27;
    struct s_1414c7a30_32 *v28;
    struct s_1414cca20_0 *v35;
    v256_t v36, v37, v42, v43;
    uint128_t v38;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint8_t local_144[8];
    uint8_t local_13c[20];
    uint8_t local_128[8];
    uint8_t local_120[8];
    uint8_t local_118[80];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[80];

    a1->f0x212_16 = 0;
    v1 = a1->f0x108_32;
    v2 = a1->f0x128_32;
    v3 = v1 != -1;
    v4 = (r11 & 0xffffffffffffff00) | v3;
    if (__builtin_expect(!!(((v2 != -1) & v3) == 1), 1)) {
        if (__builtin_expect(!!(a1->f0x10c_8 != 1), 1)) {
            return;
        }
        if (v2 > a4) {
            if (v1 <= a4) {
                a1->f0x212_8 = 1;
                return;
            }
            a1->f0x213_8 = 1;
            return;
        }
        a1->f0x100_64 = 0xffffffff00000000;
        *(uint128_t *)(((char *)((void *)a1)) + 240) = 0;
        a1->f0x108_32 = 0xffffffff;
        a1->f0x10c_8 = 0;
        *(uint128_t *)(((char *)((void *)a1)) + 272) = 0;
        a1->f0x120_32 = 0;
        a1->f0x124_64 = 0xffffffffffffffff;
        a1->f0x12c_8 = 0;
        a1->f0x178_8 = 0;
        a1->f0xe4_8 = 0;
    }
    v5 = a2->f0x14_32;
    v6 = v5 - 1;
    v7 = a3 == -1 ? v6 : (a3 < v6 ? a3 : v6);
    if (v7 <= (int32_t)a1->f0x21c_32) {
        return;
    }
    v8 = a1->f0x218_32;
    if (v8 > v7) {
        v9 = 0;
    } else {
        v10 = ((char *)((void *)a2)) + 32;
        v11 = v7 + 1;
        if (a5 == 0) {
            v12 = (uint32_t)v8;
            v13 = 0xffffffff;
            for (;;) {
                v14 = *(uint16_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v12 << 6) + 40);
                if ((int8_t)v14 < 0) {
                    v15 = v14;
                    break;
                }
                v16 = v13 == -1 ? (uint32_t)v12 : v13;
                v17 = (uint32_t)v12 + 1;
                if (v11 == v17) {
                    v9 = (uint32_t)v7;
                    goto L_b11;
                }
                v12 = v17;
                v13 = ((uint8_t)v14 & 0x40) != 0 ? v16 : v13;
                v4 = v16;
            }
        } else {
            v12 = (uint32_t)v8;
            v13 = 0xffffffff;
            for (;;) {
                v18 = *(uint16_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v12 << 6) + 40);
                if ((int8_t)v18 < 0) {
                    v15 = v18;
                    break;
                }
                if ((v18 >> 8) & 1) {
                    v13 = 0xffffffff;
                    v15 = v18;
                    v4 = v18;
                    break;
                }
                v19 = (uint32_t)v12 + 1;
                if (v11 == v19) {
                    v9 = (uint32_t)v7;
                    goto L_b11;
                }
                v13 = ((uint8_t)v18 & 0x40) != 0 ? (v13 == -1 ? (uint32_t)v12 : v13) : v13;
                v4 = v18;
                v12 = v19;
            }
        }
        if (v13 != -1) {
            v20 = 0;
        } else {
            if (__builtin_expect(!!((uint32_t)v12 == -1), 1)) {
                v9 = 0xffffffff;
                goto L_b11;
            }
            v21 = (uint8_t)(v15 >> 8) & 1;
            v20 = ((uint64_t)((uint32_t)v15 >> 8) & 0xffffffffffffff00) | v21;
            if (v21 != 0) {
                if ((int32_t)v12 >= v5) {
                    v9 = (uint32_t)v12;
                    goto L_b11;
                }
                v22 = v12 + 1;
                for (;;) {
                    if ((uint32_t)v5 == v22) {
                        v23 = v6;
                        v24 = (v4 & 0xffffffffffffff00) | 1;
                        v9 = (uint32_t)v6;
                        break;
                    }
                    v9 = v22;
                    if ((*(uint8_t *)(((char *)(v10)) + (v9 << 6) + 41) & 1) == 0) {
                        v23 = v22 - 1;
                        v24 = (v4 & 0xffffffffffffff00) | 1;
                        break;
                    }
                    v22 = v22 + 1;
                }
                if (v23 != (uint32_t)v12) goto L_b25;
                goto L_b11;
            }
            v13 = v12;
        }
        if ((int32_t)v13 >= v6) {
            v9 = (uint32_t)v12;
            goto L_b11;
        }
        v12 = v13;
        v25 = v12;
        v23 = 0xffffffff;
        do {
            v26 = v25 + 1;
            v27 = *(uint16_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v26 << 6) + 40);
            v23 = ((uint8_t)v27 & 0x40) != 0 ? (uint32_t)v26 : v23;
            v25 = v26;
        } while (((uint32_t)v27 & 0xc0) == 64 && v25 < v6);
        v24 = 0;
        v9 = (uint32_t)v26;
    L_b25:
        *(ptr_u *)&local_13c[12] = a2;
        local_158 = (uint64_t)a1;
        if (v23 == -1) {
            a1 = (struct s_1414c7a30_0 *)local_158;
        } else {
            *(uint32_u *)&local_144[4] = v24;
            local_148 = v20;
            sub_144e2cc80(((struct s_1402b1050_0 *)(local_118)));
            v28 = ((struct s_140281810_2 *)(*(ptr_u *)&local_13c[12]));
            v29 = (uint32_t)v12;
            if ((v28->f0x2030_8 & 0x20) == 0) {
                local_14c = 0xffffffff;
                local_150 = 0xffffffff;
                *(ptr_u *)&local_13c[4] = ((char *)(v10)) + (v29 << 6);
                v30 = ((uint64_t)v23 << 6) + (uint64_t)v10;
                v31 = 0x3f800000;
            } else {
                v32 = (void *)local_158;
                v33 = ((char *)(v10)) + (v29 << 6);
                local_150 = *(uint32_u *)(((char *)(v33)) + 32);
                v34 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v23 << 6) + 32);
                *(uint32_u *)local_120 = v12;
                *(uint32_u *)&local_128[4] = 0;
                *(uint32_u *)local_128 = v23;
                *(uint32_u *)&local_120[4] = 0;
                *(uint64_u *)local_a8 = 0x3f0000003f000000;
                v35 = ((struct s_1400016d0_33 *)(*(ptr_u *)v32));
                local_14c = v34;
                *(ptr_u *)&local_13c[4] = local_b8;
                sub_1414cca20(v35, ((struct s_14047f840_33 *)(v28)), ((struct s_140395ba0_33 *)(local_120)), ((struct s_140008a30_3 *)(local_a8)), 0, 0, ((uint64_t)(local_b8)), ((uint64_t)(local_13c)), ((uint64_t)(local_144)));
                *(uint64_u *)local_a8 = 0x3f0000003f000000;
                sub_1414cca20(((struct s_1400016d0_33 *)(*(uint64_u *)v32)), ((struct s_14047f840_33 *)(v28)), ((struct s_140395ba0_33 *)(local_128)), ((struct s_140008a30_3 *)(local_a8)), 0, 0, ((uint64_t)(local_c8)), ((uint64_t)(local_13c)), ((uint64_t)(local_144)));
                if (*(uint8_t *)&local_144[4] == 0 && *(int8_t *)(((char *)(v33)) + 40) <= -1) {
                    sub_1414ce680(((struct s_1402b1050_0 *)(local_a8)), ((void *)(*(uint64_u *)&local_13c[12])), (uint32_t)v12);
                    v36 = *(v256_u *)local_a8;
                    v37 = *(v256_u *)&local_a8[32];
                    *(v256_u *)&local_118[48] = *(v256_u *)&local_a8[48];
                    *(v256_u *)&local_118[32] = v37;
                    *(v256_u *)local_118 = v36;
                }
                v30 = (uint64_t)local_c8;
                v31 = *(uint32_u *)local_144;
            }
            v38 = *(uint128_t *)v30;
            v39 = local_148;
            v40 = local_150;
            v41 = local_14c;
            a1 = (struct s_1414c7a30_0 *)local_158;
            *(uint128_t *)(((char *)((void *)a1)) + 240) = *(uint128_t *)*(uint64_u *)&local_13c[4];
            a1->f0x100_32 = v31;
            a1->f0x104_32 = v40;
            a1->f0x108_32 = v12;
            a1->f0x10c_8 = v39;
            *(uint128_t *)(((char *)((void *)a1)) + 272) = v38;
            a1->f0x120_32 = v31;
            a1->f0x124_32 = v41;
            a1->f0x128_32 = v23;
            a1->f0x12c_8 = v39;
            v42 = *(v256_u *)local_118;
            v43 = *(v256_u *)&local_118[48];
            *(v256_u *)(((char *)((void *)a1)) + 336) = *(v256_u *)&local_118[32];
            *(v256_u *)(((char *)((void *)a1)) + 304) = v42;
            *(v256_u *)(((char *)((void *)a1)) + 352) = v43;
            if (a1->f0x210_8 == 1 && a1->f0x215_8 == 1) {
                sub_140bc59a0(((struct s_140bc5950_0 *)(local_158)), 1);
                a1 = (struct s_1414c7a30_0 *)local_158;
            }
            a1->f0x215_8 = 0;
        }
    }
L_b11:
    a1->f0x218_32 = v9;
    a1->f0x21c_32 = v9;
    return;
}

void sub_1414c7f70(struct class_14640da50 *a1, struct s_1414c7f70_1 *a2, struct s_1414c7f70_2 *a3)
{
    int32_t v1;
    struct s_1414c7f70_33 *v2;
    uint64_t v3, v12, v14, v15;
    struct s_1414c7f70_36 *v4;
    bool v5;
    float v6;
    void *v7;
    uint128_t v8, v9, v10, v13;
    uint32_t v11;
    struct s_1414c7f70_39 *v16;
    uint32_t local_1fc;
    uint128_t local_1f8;
    uint8_t local_1dc[4];
    uint128_t local_1d8;
    uint64_t local_1c0;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_180[56];
    uint8_t local_148[20];
    uint8_t local_128[224];

    if (__builtin_expect(!!(a1->f0x290_8 == 1), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (__builtin_expect(!!((uint8_t)sub_1414c8640(a1, a2->f0x9c_32, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768)) == 0), 1)) {
            return;
        }
        if ((uint8_t)sub_1453c37c0(a2->f0x9c_32) != 0) {
            return;
        }
        v1 = a3->f0x338_32;
        if (v1 != -1 && a3->f0x358_32 != -1 && v1 < *(int32_u *)(a1->f0x200_64 + 20)) {
            if (v1 < (int32_t)a1->f0x210_32) {
                a1->f0x210_32 = v1;
                a1->f0x214_32 = 0;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
            }
        }
    } else {
        if (a1->f0x278_8 == 1) {
            if (a1->f0x260_32 == 0) {
                v2 = (struct s_1414c7f70_33 *)a3->f0x11e8_64;
                if (__builtin_expect(!!(v2 == NULL), 1)) {
                    return;
                }
                if (!(9.0f > v2->f0x2810_f32)) {
                    return;
                }
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                v3 = sub_1414c8640(a1, a2->f0x9c_32, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
                local_1c0 = 0x3f0000003f000000;
                ((struct class_14640da50 *)(a1))->sub_1414cc920(((struct s_140395ba0_33 *)(((char *)((void *)a1)) + 528)), ((struct s_140008a30_3 *)(&local_1c0)), &local_1f8, ((uint64_t)(&local_1fc)), ((uint64_t)(local_1dc)), 1);
                if (a1->f0x68_32 == 0) {
                    v4 = NULL;
                } else {
                    v4 = (struct s_1414c7f70_36 *)a1->f0x20_64;
                }
                sub_1414d16e0(((struct s_1405aedd0_0 *)(((char *)((void *)v2)) + 704)), ((struct s_1400668b0_32 *)(local_180)));
                v5 = (v2->f0x470_16 | v2->f0x440_16) != 0;
                if ((v5 || *(uint32_u *)&local_180[52] != -1) && v2->f0x276b_8 == 0) {
                    if ((v5 | (a1->f0x230_8 ^ 1)) == 1) {
                        if (__builtin_expect(!!(v2->f0x2810_f32 > *(float_u *)&g_14a94ff10 && v4 != NULL), 1)) {
                            v6 = *(float_u *)&g_14a94ff14;
                            v7 = ((char *)((void *)a1)) + 544;
                            v8 = v_fsub32x4(local_1f8, *(uint128_u *)v7);
                            v9 = v_fmul32x4(v8, v8);
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > v6 * v6 && v4->f0x2d8_32 == 0) {
                                v2->f0x434_32 = local_1fc;
                                *(uint128_t *)v7 = local_1f8;
                                local_198 = local_1f8;
                                ((struct class_146415300 *)((struct class_146415300 *)v4))->vf144(a2, &local_198, (uint64_t)((__clobbered_r9 & 0xffffffffffffff00) | 1));
                                a1->f0x230_8 = 1;
                            }
                        }
                    }
                }
                v2->f0x276e_8 = 0;
                if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
                    local_1d8 = 0;
                    v10 = local_1f8;
                    local_1a8 = v10;
                    if ((uint8_t)sub_1414ce390(a1, a1->f0x210_32, a1->f0x214_32, &local_1a8, ((uint64_t)(&local_1d8))) != 0) {
                        local_1b8 = local_1d8;
                        ((struct class_1466e16d8 *)((struct class_1466e16d8 *)local_148))->ctor_8(&local_1b8);
                        v11 = *(uint32_u *)&g_14a94ffc8;
                        *(uint8_t *)&local_128[176] = 1;
                        *(uint32_u *)&local_128[180] = v11;
                        v12 = (uint64_t)local_148;
                        ((struct class_1465f5630 *)((struct class_1465f5630 *)v4))->vf134(((struct class_1466e16d8 *)(v12)));
                    }
                } else {
                    ((uint128_t (*)(FD_ANYARGS))sub_1414d0d90)(a1->f0x10_64, a1->f0x2b8_32, a1->f0x200_64, a1->f0x210_32,   &v13);
                    *(ptr_u *)local_148 = (void *)&g_1466e16e8;
                    sub_14087ac50(((struct class_1464029b0 *)(local_128)));
                    *(ptr_u *)local_148 = (void *)&g_1466e16d8;
                    *(uint8_t *)&local_128[176] = 0;
                    *(uint32_u *)&local_128[180] = 0x3f800000;
                    *(uint8_t *)&local_128[192] = 0;
                    *(uint64_u *)&local_128[208] = 0x3f3333333ecccccd;
                    *(uint64_u *)&local_128[216] = 0x4234000041a00000;
                    *(uint32_u *)&local_148[16] = 0x471c4000;
                    sub_1411f2c10(((struct class_1464029b0 *)(local_128)));
                    v14 = *(uint64_u *)&g_14a955128;
                    *(uint8_t *)&local_128[112] = 0;
                    *(uint64_u *)&local_128[136] = v14;
                    *(uint64_u *)&local_128[120] = 0;
                    *(uint32_u *)&local_128[160] = 0xbf800000;
                    *(uint32_u *)&local_128[152] = 0;
                    *(uint8_t *)&local_128[176] = 0;
                    *(uint8_t *)&local_128[192] = 0;
                    sub_14087ac80(((struct class_1466e16d8 *)(local_148)), 1);
                    sub_1411f2b40(((struct class_1466e16d8 *)(local_148)), v13);
                    *(uint8_t *)&local_128[176] = 1;
                    *(uint32_u *)&local_128[180] = 0x3f000000;
                    v15 = (uint64_t)local_148;
                    ((struct class_1465f5630 *)((struct class_1465f5630 *)v4))->vf134(((struct class_1466e16d8 *)(v15)));
                }
                v16 = (struct s_1414c7f70_39 *)sub_1414c6fc0(((struct class_1465f5630 *)(a1)));
                if (v16 == NULL) {
                    return;
                }
                v16->f0x2fd_8 = v3;
                return;
            }
        }
        if (__builtin_expect(!!(a3->f0x442_8 == 1), 0)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1414c8640(a1, a2->f0x9c_32, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768)); return;
        }
    }
    return;
}

void class_14640da50::sub_1414c84a0()
{
    struct s_1414c84a0_33 *v1;
    struct s_1414c84a0_34 *v2;
    struct s_1414c84a0_35 *v3;
    uint8_t local_b0[92];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf148)(this)   != 0) {
        sub_144ecf9b0();
        return;
    }
    if (__builtin_expect(!!(this->f0xd4_f32 > 240.0f), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(this)), 1);
    } else {
        v1 = (struct s_1414c84a0_33 *)this->f0x10_64;
        v2 = (struct s_1414c84a0_34 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1414c84a0_35 *)v2->f0x11e8_64;
            if (v3 != NULL) {
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b0))->ctor_5();
                if ((uint8_t)sub_145156580(v3->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x2760_8, *(uint32_u *)&local_b0[64], *(uint32_u *)&local_b0[88]) == 0) {
                    sub_140903110(((struct s_140903110_0 *)(v3)));
                }
            }
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if ((uint8_t)sub_1414c8640(this, v1->f0x9c_32, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768)) == 0) {
            if (__builtin_expect(!!(this->f0xd4_f32 > 0.5f), 0)) {
                sub_14546c910(((struct class_1463ca1c0 *)(this)), 1);
                sub_144ecf9b0();
                return;
            }
        }
        sub_1414c85c0(this->f0x2bc_8, v1);
    }
    sub_144ecf9b0();
    return;
}

void sub_1414c85c0(uint8_t a1, struct s_1414c85d0_0 *a2)
{
    if (__builtin_expect(!!((a1 & 1) == 0), 0)) {
        return;
    }
    sub_1414c85d0(a2); return;
}

int32_t sub_1414c85d0(struct s_1414c85d0_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2, v4;
    struct s_1414c85d0_32 *v5;

    v1 = sub_1414c9430(a1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return v1;
    }
    v2 = a1->f0x9c_32;
    v3 = sub_144e6ea40(v2);
    if (v3 == 0) {
        v4 = v2;
    } else {
        sub_140437e10(((struct s_140437e10_0 *)(sub_144e6e9f0(((void *)(v3))))), 0x1a13f0a4, 0);
        v4 = a1->f0x9c_32;
    }
    v5 = (struct s_1414c85d0_32 *)sub_14549d080(v4);
    v1 = (uint32_t)v1;
    if (v5 != NULL) {
        v5->f0x14_8 = v5->f0x14_8 | 3;
    }
    return v1;
}

int8_t sub_1414c8640(struct class_14640da50 *a1, uint32_t a2, uint128_t a3)
{
    struct s_1414c8640_32 *v1;
    struct s_1414c8640_33 *v2;
    uint32_t v3, v4;
    void *v5;
    uint128_t local_f8;
    uint8_t local_e8[92];

    v1 = (struct s_1414c8640_32 *)sub_144dd79f0(a2);
    v2 = (struct s_1414c8640_33 *)v1->f0x11e8_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_e8))->ctor_5();
        if ((uint8_t)sub_145156580(v2->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v2->f0x2760_8, *(uint32_u *)&local_e8[64], *(uint32_u *)&local_e8[88]) == 0) {
            v3 = 0;
        } else {
            v3 = v2->f0x2810_32;
        }
    }
    v4 = a1->f0x208_32;
    v5 = ((char *)((void *)v1)) + 560;
    local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 544);
    sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_e8)));
    sub_1414c8760(((struct s_140bc5950_0 *)(v5)), v1, ((struct class_1465f6180 *)(a1->f0x200_64)), ((struct s_140341340_1 *)(local_e8)), ((uint64_t)(&local_f8)), v4, v3, (uint32_t)a3, 0);
    return v1->f0x2c4_32 == 5;
}

void sub_1414c8760(struct s_1414c8760_0 *a1, struct s_1414cae80_1 *a2, struct class_1465f6180 *a3, struct s_1414c9130_1 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9)
{
    uint8_t v1;
    uint128_t v2;
    uint32_t v3, v4;
    void *v5;
    uint64_t v6;
    uint8_t local_8c[20];
    uint128_t local_78;

    v1 = a9;
    v2 = a8;
    v3 = a7;
    v4 = a6;
    v5 = (void *)a5;
    a1->f0x225_8 = v1;
    if (a1->f0x94_32 == 5) {
        a1->f0x212_16 = 0;
    }
    sub_1414c8980(a1);
    sub_1414c8e80(a1);
    if (__builtin_expect(!!(a1->f0x10c_8 != 0), 0)) {
        a1->f0x94_32 = 0;
        v6 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        sub_1414c9130(a1, a4, v2, v6); return;
    }
    if (__builtin_expect(!!(a1->f0x212_8 == 1), 0)) {
        a1->f0x94_32 = 0;
        v6 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        sub_1414c9130(a1, a4, v2, v6); return;
    }
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        a1->f0x94_32 = 5;
        v6 = 0;
        sub_1414c9130(a1, a4, v2, v6); return;
    }
    if ((uint8_t)sub_1414c8970(a1->f0x1d8_32, a1->f0x1f4_32) != 0) {
        local_78 = *(uint128_t *)v5;
        sub_1414c8ae0(a1, local_8c, a2, a3, ((uint64_t)(a4)), ((uint64_t)(&local_78)), v4, v3);
        if (*(uint32_u *)local_8c == 5) {
            a1->f0xe4_8 = 0;
            if (a1->f0x208_32 != 1) {
                if (a1->f0x210_8 != 1) goto L_1414c8881;
                if ((uint8_t)sub_145765180(a1) != 0) goto L_1414c8881;
            }
            a1->f0x94_32 = 4;
            goto L_b10;
        }
    L_1414c8881:
        a1->f0xa4_32 = *(uint32_u *)&local_8c[16];
        *(uint128_u *)&a1->f0x94_32 = *(uint128_u *)local_8c;
    }
L_b10:
    sub_1414c9130(a1, a4, v2, 0);
    if (v1 != 0) {
        return;
    }
    sub_1414c8a00(((struct s_1414c8a00_0 *)(a1))); return;
}

int8_t sub_1414c8970(uint32_t a1, uint32_t a2)
{
    return (a1 != 5) & (a2 != 5);
}

void sub_1414c8980(struct s_1414c8980_0 *a1)
{
    uint32_t v1;

    sub_1414c89c0(((struct s_1414c89c0_0 *)(((char *)((void *)a1)) + 472)));
    v1 = a1->f0x1d8_32;
    if (__builtin_expect(!!(v1 != 0 && v1 == 5 && a1->f0x210_8 != 0), 0)) {
        a1->f0x1d8_32 = 4;
    }
    return;
}

void sub_1414c89c0(struct s_1414c89c0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x0_32 != 0), 0)) {
        v1 = sub_144dc06c0(a1->f0x14_32);
        if ((uint32_t)v1 > a1->f0x18_32) {
            sub_1408490d0(a1);
            a1->f0x14_64 = 0;
        }
    }
    return;
}

void sub_1414c8a00(struct s_1414c8a00_0 *a1)
{
    uint64_t v1;
    uint8_t local_1e8[16];
    uint8_t local_1d8[212];
    uint8_t local_c8[20];

    if (__builtin_expect(!!((uint8_t)sub_1414c8d20(((struct s_140bc5950_0 *)(a1))) == 0), 1)) {
        return;
    }
    if ((uint32_t)sub_144dc06c0(a1->f0x1b4_32) < 5000) {
        return;
    }
    if ((uint8_t)sub_1401ef030(*(uint32_u *)(a1->f0x0_64 + 156), 0, 0) != 0) {
        return;
    }
    if ((uint8_t)sub_1414ca5f0(((struct s_14013ffb0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1400016d0_33 *)(a1->f0x0_64))) != 0) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
        *(uint32_u *)&local_c8[16] = 0x5bdf8ecc;
        sub_1415b4390(((struct s_1415b4390_0 *)(local_1d8)));
        *(uint8_t *)&local_1d8[2] = 1;
        *(uint8_t *)local_1d8 = 1;
        sub_141774370(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_140fbd330_1 *)(local_1e8)), 0);
        a1->f0x1b4_32 = *(uint32_u *)&g_14abbef40;
        sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
        if (*(uint16_u *)&local_1d8[210] != 0) {
            v1 = *(uint64_u *)&local_1d8[200];
            if (v1 != 0) {
                sub_144d9c130(v1);
            }
        }
    }
    return;
}

void sub_1414c8ae0(struct s_1414c8ae0_0 *a1, void *a2, struct s_1414cae80_1 *a3, struct class_1465f6180 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    struct s_140ce6de0_0 *v1;
    void *v2;
    uint32_t v3, v4, v5, v7;
    uint128_t v6;
    uint128_t local_78;

    sub_1408490d0(a2);
    *(uint32_u *)a2 = 0;
    if (a1->f0x108_32 == -1 || a1->f0x128_32 == -1) {
        return;
    }
    v1 = (struct s_140ce6de0_0 *)sub_1414c8c40(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_1414c8c30(a1->f0x104_32, a1->f0x124_32, v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = (uint32_t)sub_1414c8c70(((struct s_14018a690_0 *)(v1)), v2);
    a1->f0x228_32 = v3;
    if (__builtin_expect(!!(v3 != 2), 1)) {
        if (v3 <= 1) {
            v4 = a8;
            v5 = a7;
            local_78 = *(uint128_t *)a6;
            v6 = sub_1414c9800(((struct s_14018a690_0 *)(v1)), v2);
            v7 = (uint32_t)sub_1414c99d0(((struct s_1414c99d0_0 *)(v1)), v2);
            sub_1414cabd0(a1, a3, a4, ((struct s_140341340_1 *)(a5)), v7, (uint32_t)v6, ((uint64_t)(&local_78)), v5, v4, ((uint64_t)(a2)));
            return;
        }
        if (v3 == 3) {
            return;
        }
    }
    *(uint32_u *)a2 = 5;
    return;
}

uint64_t sub_1414c8c30(uint32_t a1, uint32_t a2, struct s_140ce6de0_0 *a3)
{
    return ((uint64_t)(sub_140ce6de0(a3, a1, a2)));
}

void *sub_1414c8c40(struct s_1414c8c40_0 *a1)
{
    void *v1;

    v1 = (void *)sub_140ce6e70(a1->f0x104_32);
    if (v1 == NULL) {
        return sub_140ce6e70(a1->f0x124_32);
    }
    return v1;
}

int32_t sub_1414c8c70(struct s_1414c8c70_0 *a1, void *a2)
{
    int32_t v1, v2, v3, v4;

    if (a1->f0xc49_8 != 0) {
        return 0;
    }
    if (a1->f0xc48_8 != 0) {
        v1 = 2;
    } else {
        v2 = a1->f0xbec_32;
        if (v2 == -1) {
            v1 = 2;
        } else {
            if (*(uint32_u *)(((char *)(a2)) + 8) == 0) {
                return 0;
            }
            if ((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v2 >> 5) << 2) + 8) >> (v2 & 0x1f)) & 1) {
                v3 = (v2 + 1) % a1->f0x754_32;
                if ((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v3 >> 5) << 2) + 8) >> (v3 & 0x1f)) & 1) {
                    v1 = 0;
                } else {
                    v4 = a1->f0xbf4_32;
                    if (v4 != 1) {
                        v1 = v4;
                    } else if (as_f32((uint32_t)sub_1414c9800(a1, a2)) > 3.5000002f) {
                        v1 = 2;
                    } else {
                        v1 = a1->f0xbf4_32;
                    }
                }
            } else {
                v1 = 2;
            }
        }
    }
    return v1;
}

int32_t sub_1414c8d20(struct s_1414c8d20_0 *a1)
{
    uint32_t v1, v2, v5, v7, v8;
    struct s_140ce6de0_0 *v3;
    void *v4, *v9;
    struct s_1414c8d20_32 *v6;
    struct s_144e40a00_0 *v10;
    uint128_t v11, v12, v13;
    uint128_t local_38;

    if (__builtin_expect(!!(a1->f0x224_8 != 1 || a1->f0x210_8 != 1), 1)) {
        return 0;
    }
    v1 = a1->f0x94_32;
    if (v1 == 3 || v1 == 5) {
        return 0;
    }
    v2 = a1->f0x1a0_32;
    if (__builtin_expect(!!(v2 == 2), 1)) {
        return 1;
    }
    if (v2 != 1) {
        return 0;
    }
    v3 = (struct s_140ce6de0_0 *)sub_1414c8c40(a1);
    if (v3 != NULL) {
        v4 = (void *)sub_1414c8c30(a1->f0x104_32, a1->f0x124_32, v3);
        if (v4 != NULL) {
            if ((uint32_t)sub_1414c8c70(((struct s_14018a690_0 *)(v3)), v4) == 0) {
                if (as_f32((uint32_t)sub_1414c9800(((struct s_14018a690_0 *)(v3)), v4)) > 0.0f) {
                    return 0;
                }
            }
        }
    }
    v5 = a1->f0x1a4_32;
    if (v5 == 0x1ffff) {
        return 0;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0) {
        return 0;
    }
    if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        return 0;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 != NULL) {
        v10 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(((char *)(v9)) + v7 * v6->f0x8_32 + 156));
        if (v10 != NULL) {
            sub_144e40a00(v10, &local_38);
            v11 = local_38;
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            if (44.96507f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_1414c8e80(struct s_1414c8e80_0 *a1)
{
    uint64_t v1, v6;
    uint32_t v2, v4, v5, v7, v8, v9, v10, v12;
    struct s_1414c8e80_32 *v3;
    struct s_1414c8e80_33 *v11;
    uint8_t local_35;
    uint8_t local_34[20];

    sub_1408490d0(((char *)((void *)a1)) + 500);
    if (a1->f0x1d8_32 == 5) {
        return;
    }
    v1 = sub_1414ca050(a1, &local_35);
    if (v1 != 0) {
        sub_1405aa700(((struct s_1405aa700_0 *)(((char *)((void *)a1)) + 416)), ((void *)(v1)), (uint32_t)local_35 + 3, 0);
    }
    sub_1414c9080(((struct s_1405aa700_0 *)(((char *)((void *)a1)) + 444)));
    sub_1414c9080(((struct s_1405aa700_0 *)(((char *)((void *)a1)) + 416)));
    v2 = a1->f0x1a4_32;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0 && a1->f0x1a0_32 != 0) {
            sub_1414cb9b0(a1, local_34);
            v5 = *(uint32_u *)local_34;
            if (v5 != 5 || a1->f0x208_32 != 1) {
                if (v5 - 2 > 1 && v5 != 5) {
                    v6 = v5;
                    goto L_b15;
                }
                v6 = v5;
            } else {
                *(uint32_u *)local_34 = 3;
                v6 = 3;
            }
            a1->f0x204_32 = *(uint32_u *)&local_34[16];
            a1->f0x1f4_32 = *(uint32_u *)local_34;
            a1->f0x200_32 = *(uint32_u *)&local_34[12];
            a1->f0x1f8_64 = *(uint64_u *)&local_34[4];
            v7 = a1->f0x1b0_32;
            if (a1->f0x1f4_32 == 5) {
                if (v7 == 0) {
                    v8 = *(uint32_u *)&g_14abbef40;
                    a1->f0x1b0_32 = v8;
                }
            } else if (v7 != 0 && a1->f0x210_8 == 1) {
                v9 = 0;
                a1->f0x1b0_32 = v9;
            }
        L_b15:
            if (__builtin_expect(!!((uint32_t)(v6 - 2) < 2 || (uint32_t)v6 == 5), 0)) {
                return;
            }
        }
    }
    v10 = a1->f0x1c0_32;
    if (__builtin_expect(!!(v10 == 0x1ffff), 1)) {
        a1->f0x1b0_32 = 0;
        return;
    }
    v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
    v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2));
    if ((~v12 & v11->f0x30_32) != 0) {
        a1->f0x1b0_32 = 0;
        return;
    }
    if ((v12 & 0x7fe0000) == (v10 & 0xfffe0000) && v11->f0x0_64 != 0 && a1->f0x1bc_32 == 6 && a1->f0x1f4_32 == 0) {
        a1->f0x1f4_32 = 2;
        return;
    }
    a1->f0x1b0_32 = 0;
    return;
}

void sub_1414c9080(struct s_1414c9080_0 *a1)
{
    uint32_t v1, v3;
    struct s_1414c9080_32 *v2;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0 && a1->f0x0_32 != 0) {
        if ((uint8_t)sub_1414c9110(a1->f0x8_32, a1->f0xc_32) != 0) {
            a1->f0x0_64 = 0x1ffff00000000;
            a1->f0x10_32 = 0;
            a1->f0x18_8 = 0;
        }
    }
    return;
}

int8_t sub_1414c9110(uint32_t a1, uint32_t a2)
{
    bool v1;

    v1 = (uint32_t)sub_144dc06c0(a1) > a2;
    return v1;
}

void sub_1414c9130(struct s_1414c9130_0 *a1, struct s_1414c9130_1 *a2, uint128_t a3, uint8_t a4)
{
    int32_t v1, v2;
    uint32_t v3, v5, v8, v9, v10;
    uint64_t v4, v6;
    struct s_1414c9130_32 *v7;
    uint128_t v11, v12;
    float v13;
    uint8_t local_58[16];

    sub_1414c9530(a1);
    v1 = a1->f0x94_32;
    if ((int32_t)a1->f0x1f4_32 > v1) {
        *(uint128_u *)&a1->f0x94_32 = *(uint128_u *)&a1->f0x1f4_32;
        a1->f0xa4_32 = a1->f0x204_32;
        v2 = a1->f0x94_32;
    } else {
        v2 = v1;
    }
    if (a4 == 0) {
        if (__builtin_expect(!!((int32_t)a1->f0x1d8_32 > v2), 0)) {
            *(uint128_u *)&a1->f0x94_32 = *(uint128_u *)&a1->f0x1d8_32;
            a1->f0xa4_32 = a1->f0x1e8_32;
            v2 = a1->f0x94_32;
        }
    }
    v3 = v2 - 2;
    if (__builtin_expect(!!(v3 <= 4), 0)) {
        switch ((uint64_t)v3) {
        case 0:
            sub_1414c9920(a1, ((struct s_140341340_1 *)(local_58)), a2);
            v4 = (uint64_t)local_58;
            sub_1414c93c0(((struct s_1407947a0_34 *)(((char *)((void *)a1)) + 144)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), a2, ((struct s_140341340_1 *)(v4)));
            goto L_b8;
        case 3:
            if (a1->f0x211_8 == 1) goto L_1414c91ae;
            v5 = a1->f0x1a4_32;
            if (v5 == 0x1ffff) {
                sub_1414c9920(a1, ((struct s_140341340_1 *)(local_58)), a2);
                v6 = (uint64_t)local_58;
                break;
            }
            v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
            v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
            if ((~v8 & v7->f0x30_32) != 0) {
                sub_1414c9920(a1, ((struct s_140341340_1 *)(local_58)), a2);
                v6 = (uint64_t)local_58;
                break;
            }
            if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                sub_1414c9920(a1, ((struct s_140341340_1 *)(local_58)), a2);
                v6 = (uint64_t)local_58;
                break;
            }
            if (v7->f0x0_64 == 0) {
                sub_1414c9920(a1, ((struct s_140341340_1 *)(local_58)), a2);
                v6 = (uint64_t)local_58;
                break;
            }
            if (a1->f0x1a0_32 - 3 > 1) {
                sub_1414c9920(a1, ((struct s_140341340_1 *)(local_58)), a2);
                v6 = (uint64_t)local_58;
                break;
            }
        case 1: case 2: case 4:
            sub_143541e30(a1, ((struct s_140341340_1 *)(local_58)), a2);
            v6 = (uint64_t)local_58;
            break;
        default:
            __unreachable();
        }
        sub_1414c93c0(((struct s_1407947a0_34 *)(((char *)((void *)a1)) + 144)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), a2, ((struct s_140341340_1 *)(v6)));
        goto L_b8;
    }
L_1414c91ae:
    if ((void *)&a1->f0xb8_64 != a2) {
        a1->f0xb8_64 = a2->f0x0_64;
        a1->f0xc0_64 = a2->f0x8_64;
    }
L_b8:
    if (__builtin_expect(!!(a1->f0x90_32 != a1->f0x104_32), 0)) {
        *(uint128_u *)&a1->f0xa8_64 = *(uint128_u *)&a1->f0xb8_64;
    } else {
        if (__builtin_expect(!!(a1->f0x225_8 != 0 || a1->f0x94_32 == 5), 0)) {
            v9 = a1->f0xc0_32;
        } else {
            v10 = a1->f0xc0_32;
            if (v10 <= 1) {
                v11 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 184)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), local_58, 0, 0);
                v12 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 168)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), local_58, 0, 0);
                v13 = as_f32((uint32_t)v11) - as_f32((uint32_t)v12);
                if (__builtin_expect(!!(f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13) > 0.05f), 0)) {
                    sub_1409c7a60(((struct s_140341340_1 *)(((char *)((void *)a1)) + 168)), insert128(v12, as_u32(f32_fma(v13 * as_f32((uint32_t)a3), *(float_u *)(g_146171ba0 + ((uint64_t)(a1->f0x94_32 - 3 < 2) << 2)), as_f32((uint32_t)v12))), 0, 32));
                    a1->f0x90_32 = a1->f0x104_32;
                    return;
                }
                *(uint128_u *)&a1->f0xa8_64 = *(uint128_u *)&a1->f0xb8_64;
                a1->f0x90_32 = a1->f0x104_32;
                return;
            }
            v9 = v10;
        }
        a1->f0xa8_64 = a1->f0xb8_64;
        a1->f0xb0_32 = v9;
        a1->f0xb4_32 = a1->f0xc4_32;
    }
    a1->f0x90_32 = a1->f0x104_32;
    return;
}

void sub_1414c93c0(struct s_1414c93c0_0 *a1, struct s_145315b90_0 *a2, struct s_1414c93c0_2 *a3, struct s_1414c93c0_2 *a4)
{
    uint128_t v1, v2;

    ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(a2, a3,   &v1);
    ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(a2, a4,   &v2);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v2) > as_f32((uint32_t)v1))), 0)) {
        if ((void *)&a1->f0x28_64 == a3) {
            return;
        }
        a4 = a3;
    } else if ((void *)&a1->f0x28_64 == a4) {
        return;
    }
    a1->f0x28_64 = a4->f0x0_64;
    a1->f0x30_64 = a4->f0x8_64;
    return;
}

int32_t sub_1414c9430(struct s_1414c9430_0 *a1)
{
    struct s_1414c9430_32 *v1, *v4;
    struct s_1450b0480_0 *v2;
    uint32_t v3;
    void *v5;
    struct s_1414c9430_33 *v6;
    struct s_1414c9430_34 *v7;

    if ((uint8_t)sub_1401ef030(a1->f0x9c_32, 0, 0) == 0) {
        return 0;
    }
    v1 = (struct s_1414c9430_32 *)sub_144dd79f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_145406ff0(v1->f0x8_64, v1->f0x1600_8) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_1450b0480_0 *)v1->f0x11e8_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_1450b0480(v2, 2) != 0) {
            return 0;
        }
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_1414c9430_32 *)sub_144da10f0(v3);
    if (v4 != NULL) {
        v5 = (void *)v4->f0x658_64;
        if (sub_144f3ea60(v5, 1, 1) != 0) {
            return 0;
        }
        if (sub_144f3ea60(v5, 354, 1) != 0) {
            return 0;
        }
        v6 = (struct s_1414c9430_33 *)sub_144f3ea40(((struct class_146628a10 *)(v4->f0x660_64)), 201);
        if (v6 != NULL) {
            return ((uint64_t)v4 & 0xffffffffffffff00) | v6->f0x218_8;
        }
        v1 = v4;
    }
    v7 = (struct s_1414c9430_34 *)sub_144d9f7c0(v3);
    if (v7 != NULL) {
        if ((uint8_t)sub_144f14c70(v7->f0x14_32, 1) != 0) {
            return 0;
        }
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}

void sub_1414c9530(struct s_1414c9530_0 *a1)
{
    uint32_t v1, v2, v19, v20;
    float v3, v4, v5, v6, v8, v9, v15, v17, v22, v25, v26;
    bool v7, v16, v21;
    uint64_t v10, v11, v12, v13, v14, v24;
    int32_t v18, v23, v27;

    v1 = a1->f0x94_32;
    if (__builtin_expect(!!(v1 == 4), 0)) {
        if ((uint8_t)sub_1414d18c0(a1) == 0) {
            a1->f0x94_32 = 0;
            return;
        }
        v2 = a1->f0x94_32;
    } else {
        v2 = v1;
    }
    if (__builtin_expect(!!(v2 != 1), 1)) {
        return;
    }
    if ((uint8_t)sub_1414d18c0(a1) == 0) {
        a1->f0x94_32 = 0;
        return;
    }
    v3 = a1->f0x98_f32;
    v4 = a1->f0x9c_f32;
    if (v3 + -2.0f > v4) {
        a1->f0x94_32 = 0;
        return;
    }
    v6 = a1->f0xa0_f32;
    v5 = v3 + -1.0f;
    v7 = !(v5 > v6);
    if (v7) {
        v8 = a1->f0xa4_f32;
    } else if (!(v3 > v4)) {
        v8 = v6;
    } else {
        v8 = v6 * 0.33f;
    }
    v9 = v8 / v3;
    if (!(v9 > 0.8f)) {
        if (__builtin_expect(!!(!(v9 > 0.5f)), 0)) {
            v9 = v9 * 0.5f;
        } else {
            v9 = v9 * 0.75f;
        }
    }
    if (v9 > 0.95f) {
        a1->f0x94_32 = (uint32_t)(v5 > v6) ^ 3;
        a1->f0xdc_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    v10 = sub_144dc06c0(a1->f0xdc_32);
    if ((uint32_t)v10 <= a1->f0xe0_32) {
        a1->f0xa4_32 = a1->f0xd8_32;
        *(uint128_u *)&a1->f0x94_32 = *(uint128_u *)(((char *)((void *)a1)) + 200);
        return;
    }
    a1->f0xdc_32 = *(uint32_u *)&g_14abbef40;
    v11 = sub_1450b03d0(*(uint32_u *)(a1->f0x0_64 + 156));
    v12 = *(uint64_u *)&g_146df5b88;
    v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
    if (!(v9 > (float)(int32_t)((uint32_t)v13 & 0x7fff) * 3.051851e-5f)) {
        v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
        *(uint64_u *)&g_146df5b88 = v14;
        v15 = (float)(int32_t)((uint32_t)v14 & 0x7fff);
        if (v7) {
            v16 = (uint8_t)v11 != 0;
            if (v16) {
                v17 = 0.015258789f;
            } else {
                v17 = 0.024414063f;
            }
            v18 = f32_to_i32_trunc(v17 * v15);
            v19 = v16 ? v18 + 2000 : v18 + 1200;
            v20 = 2;
        } else {
            v21 = (uint8_t)v11 != 0;
            if (v21) {
                v22 = 0.045776367f;
            } else {
                v22 = 0.022888184f;
            }
            v23 = f32_to_i32_trunc(v22 * v15);
            v19 = v21 ? v23 + 3500 : v23 + 1500;
            v20 = 0;
        }
        a1->f0xe0_32 = v19;
    } else {
        v24 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
        v25 = (float)(int32_t)((uint32_t)v24 & 0x7fff);
        if ((uint8_t)v11 != 0) {
            v26 = 0.061035156f;
        } else {
            v26 = 0.022888184f;
        }
        *(uint64_u *)&g_146df5b88 = v24;
        v27 = f32_to_i32_trunc(v26 * v25);
        a1->f0xe0_32 = (uint8_t)v11 == 0 ? v27 + 1000 : v27 + 3000;
        v20 = (uint32_t)(v5 > v6) ^ 3;
    }
    a1->f0x94_32 = v20;
    *(uint128_u *)(((char *)((void *)a1)) + 200) = *(uint128_u *)&a1->f0x94_32;
    a1->f0xd8_32 = a1->f0xa4_32;
    return;
}

float sub_1414c9800(struct s_1414c9800_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v9;
    uint128_t v4;
    uint64_t v8;

    if (a1->f0xc48_8 != 0 || a1->f0xc49_8 != 0) {
        return as_f32((uint32_t)0x7f7fffff);
    }
    v1 = a1->f0xbec_32;
    if (__builtin_expect(!!(v1 == -1), 1)) {
        return as_f32((uint32_t)0x7f7fffff);
    }
    v2 = *(uint32_u *)(((char *)(a2)) + 8);
    if (v2 == 0) {
        return as_f32((uint32_t)0);
    }
    v3 = a1->f0x754_32;
    if (popcnt32(v2) == v3) {
        return as_f32((uint32_t)0);
    }
    v4 = sub_1451ebae0(a1);
    v5 = (v1 + 1) % v3;
    if (v5 == v1) {
        return as_f32((uint32_t)v4);
    }
    v6 = ((uint32_t)1 << ((uint8_t)v1 & 0x1f)) & *(uint32_u *)(((char *)(a2)) + ((uint64_t)(v1 >> 5) << 2) + 8);
    v7 = v5;
    do {
        if (((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v7 >> 5) << 2) + 8) >> (v7 & 0x1f)) & 1) ^ (v6 != 0)) {
            return as_f32((uint32_t)v4);
        }
        if (__builtin_expect(!!(v7 == a1->f0xbf0_32), 0)) {
            v8 = sub_14032d8c0(((struct s_14032cef0_0 *)(a1)));
            v7 = v7;
            if ((uint8_t)v8 != 0) goto continue_b11;
        }
        v4 = insert128(v4, as_u32(as_f32((uint32_t)v4) + 3.5000002f + *(float_u *)(((char *)((void *)a1)) + (uint64_t)v7 * 24 + 1880)), 0, 32);
    continue_b11:
        v9 = (v7 + 1) % a1->f0x754_32;
        v7 = v9;
    } while (v7 != a1->f0xbec_32);
    return as_f32((uint32_t)v4);
}

void sub_1414c9920(struct s_1414c9920_0 *a1, struct s_1414c9920_1 *a2, struct s_1414c9920_2 *a3)
{
    float v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_30[16];

    if (__builtin_expect(!!(a3->f0xc_32 - 1 > 1), 0)) {
        sub_1451280a0(a3, a2, ((struct s_1400016d0_33 *)(a1->f0x0_64)), 2, 0);
        v1 = a2->f0x0_f32;
        v2 = a3->f0xc_32;
        a2->f0x8_32 = 2;
        a2->f0x0_f32 = v1 + 1.0f;
        a2->f0xc_32 = v2;
        sub_1451280a0(a2, ((struct s_140341340_1 *)(local_30)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), a3->f0x8_32, 0);
        v3 = *(uint64_u *)&local_30[8];
        a2->f0x0_64 = *(uint64_u *)local_30;
        a2->f0x8_64 = v3;
    } else {
        a2->f0x0_64 = a1->f0x180_64;
        a2->f0x8_64 = a1->f0x188_64;
    }
    return;
}

float sub_1414c99d0(struct s_1414c99d0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v7, v8, v9;
    uint128_t v4;
    void *v6;

    if (a1->f0xc48_8 != 0 || a1->f0xc49_8 != 0) {
        return as_f32((uint32_t)0x7f7fffff);
    }
    v1 = a1->f0xbec_32;
    if (__builtin_expect(!!(v1 == -1), 1)) {
        return as_f32((uint32_t)0x7f7fffff);
    }
    v2 = *(uint32_u *)(((char *)(a2)) + 8);
    if (v2 == 0) {
        return as_f32((uint32_t)0x7f7fffff);
    }
    v3 = a1->f0x754_32;
    if (popcnt32(v2) == v3) {
        return as_f32((uint32_t)0x7f7fffff);
    }
    v4 = sub_1435f1d90(a1);
    v5 = (v1 + 1) % v3;
    if (v5 == v1) {
        return as_f32((uint32_t)v4);
    }
    v6 = ((char *)((void *)a1)) + 1880;
    v7 = ((uint32_t)1 << ((uint8_t)v1 & 0x1f)) & *(uint32_u *)(((char *)(a2)) + ((uint64_t)(v1 >> 5) << 2) + 8);
    v8 = v5;
    for (;;) {
        if (((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v8 >> 5) << 2) + 8) >> (v8 & 0x1f)) & 1) ^ (v7 != 0)) break;
        if (v8 == a1->f0xbf0_32) {
            if ((uint8_t)sub_14032d8c0(((struct s_14032cef0_0 *)(a1))) != 0) goto continue_b12;
        }
        v4 = insert128(v4, as_u32(as_f32((uint32_t)v4) + 3.5000002f + *(float_u *)(((char *)(v6)) + (uint64_t)v8 * 24)), 0, 32);
    continue_b12:
        v9 = (v8 + 1) % a1->f0x754_32;
        if (v9 == a1->f0xbec_32) {
            return as_f32((uint32_t)v4);
        }
        v8 = v9;
    }
    return as_f32((uint32_t)v4);
}

void sub_1414c9af0(struct class_146414080 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v4;
    struct s_1414c9af0_32 *v2;
    struct s_1414c9af0_33 *v3;
    uint128_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!(a1->f0x68_32 == 0), 1)) {
        v1 = 7;
    } else {
        v2 = (struct s_1414c9af0_32 *)a1->f0x20_64;
        if (v2 == NULL) {
            v1 = 7;
        } else {
            if ((a1->f0xca_8 & 1) == 0) {
                if (__builtin_expect(!!(a1->f0x260_32 == 0), 1)) {
                    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 896);
                    if (__builtin_expect(!!((uint8_t)sub_1414ca610(((struct class_14640da50 *)(a1)), -1.0f, 0, (a4 & 0xffffffffffffff00) | a1->f0x2be_8, 1, ((uint64_t)(&local_28))) != 0), 0)) {
                        v1 = 7;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
                        sub_144ecf9b0(); return;
                    }
                }
                v3 = (struct s_1414c9af0_33 *)a1->f0x10_64;
                if ((v2->f0xd0_32 & 0x7ff) != 238) {
                    ((struct class_14640da50 *)(a1))->sub_1414c6610(v3);
                    sub_144ecf9b0(); return;
                }
                if (__builtin_expect(!!((uint8_t)sub_144f874e0(v3->f0x9c_32) != 0), 0)) {
                    ((struct class_146415300 *)((struct class_146415300 *)v2))->vf137(((struct s_14040bfb0_1 *)(&g_14a954e60)));
                }
                if (__builtin_expect(!!((uint8_t)sub_1403e6060(v2) != 0), 0)) {
                    v4 = 11;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
                    sub_144ecf9b0(); return;
                }
                ((struct class_14640da50 *)(a1))->sub_1414c6610(v3);
                sub_144ecf9b0(); return;
            }
            v1 = 7;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0(); return;
}

int8_t class_14640dfd0::vf153()
{
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(sub_1416082c0(this))) + 1216) & 1) != 0), 0)) {
        if ((uint8_t)sub_1414c69f0(((struct class_14640da50 *)(this))) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
            return 1;
        }
    }
    return 0;
}

int32_t sub_1414c9c20(struct class_14640da50 *a1)
{
    uint32_t v1, v7;
    struct s_1414c9c20_32 *v2;
    struct s_140a69640_0 *v3;
    uint64_t v4, v5;
    struct s_1414c9c20_33 *v6;
    uint8_t local_38[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!(a1->f0x200_64 == 0), 0)) {
        v1 = 1;
    } else {
        v2 = (struct s_1414c9c20_32 *)a1->f0x10_64;
        v3 = (struct s_140a69640_0 *)sub_144dd79f0(v2->f0x9c_32);
        if (a1->f0x1ca_8 == 0) {
            a1->f0x218_32 = 0;
            sub_1414cb0f0(a1);
            sub_1414c6750(a1, v2, (a1->f0xd0_32 & 0xfe000000) != 0x6000000);
        }
        a1->f0x304_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x1ca_8 = 0;
        if (0.0f >= a1->f0x2b8_f32) {
            v4 = *(uint64_u *)&g_146df5b88;
            v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
            *(uint64_u *)&g_146df5b88 = v5;
            a1->f0x2b8_f32 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), 9.155552e-6f, 0.05f);
        }
        v6 = (struct s_1414c9c20_33 *)sub_140a69640(v3);
        if (v6 == NULL) {
            v1 = 0;
        } else {
            v7 = *(uint32_u *)(((char *)(sub_1453a7e30(v3, 0))) + 148);
            sub_1414c9de0(v6, v7);
            sub_1414c6d40(a1, ((struct s_1414c6d40_1 *)(local_38)), v3, v6);
            *(v256_u *)(((char *)((void *)v6)) + 1344) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v6)) + 1324) = v256(0, 0, 0, 0);
            v6->f0x560_32 = 0xffffffff;
            if (__builtin_expect(!!(a1->f0x278_8 == 1), 0)) {
                v6->f0x5d0_32 = *(uint32_u *)&g_14abbef40;
                v6->f0x5d4_32 = 0;
                v6->f0x5d8_8 = 1;
                sub_140903020(v6, ((struct s_140341340_1 *)(local_38)), 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
            }
            ((struct class_14640da50 *)(a1))->sub_1414cc1b0(v2->f0x9c_32, ((struct s_1414cc1b0_2 *)(local_38)));
            ((struct class_14640da50 *)(a1))->sub_1414c9e10(v2->f0x9c_32);
            v1 = 0;
        }
    }
    sub_144ecf9b0();
    return v1;
}

void sub_1414c9de0(void *a1, uint32_t a2)
{
    sub_1414c9df0(((struct s_140007210_32 *)(((char *)(a1)) + 0x28d8)), a2); return;
}

void sub_1414c9df0(struct s_1414c9df0_0 *a1, uint32_t a2)
{
    a1->f0x8_64 = ((uint64_t)(a2 & 2) << 37) | (a1->f0x8_64 & 0xffffffbfffffffff);
    return;
}

void class_14640da50::sub_1414c9e10(uint32_t a2)
{
    struct s_1414c9e10_32 *v1;
    struct s_1414c9e10_33 *v2;
    struct s_1414c9e10_34 *v3;
    uint128_t v4;
    uint8_t local_30[16];

    v1 = (struct s_1414c9e10_32 *)sub_144dd79f0(a2);
    v2 = (struct s_1414c9e10_33 *)sub_140a69640(v1);
    if (v2 == NULL) {
        return;
    }
    if (this->f0x260_32 != 0) {
        sub_140e76d90(((struct class_1466d7820 *)(this)), ((struct s_14055a920_0 *)(local_30)));
        sub_1414cbb70(v2, ((struct class_1461bf888 *)(((char *)((void *)this)) + 312)), ((struct s_14047f840_33 *)(v1->f0x13b0_64)), ((struct s_1409027d0_1 *)(local_30)), 0, 0, 0);
        sub_140a6a910(v2);
        v3 = (struct s_1414c9e10_34 *)sub_1453a7e30(v1, 0);
        sub_1414c9f30(v2, v3->f0x90_32, v3->f0x94_32);
        v2->f0x28e0_8 = v2->f0x28e0_8 | 1;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf163__purecall)(this)   == 0) {
        v2->f0x276e_8 = (uint8_t)sub_140c34df0((__clobbered_rcx & 0xffffffffffffff00) | this->f0x278_8);
    }
    ((void (*)(FD_ANYARGS))sub_1414c9f10)(this->f0x2bd_8,   &v4);
    v2->f0x2780_32 = v4;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf155__purecall)(this)   == 0) {
        v2->f0x2af8_32 = 0x3f9c28f6;
    }
    sub_140a6a930(v2);
    return;
}

void sub_1414c9f10(uint64_t a1)
{
    return;
}

void sub_1414c9f30(void *a1, uint32_t a2, uint32_t a3)
{
    sub_1414c9f40(((struct s_140007210_32 *)(((char *)(a1)) + 0x28d8)), a2, a3); return;
}

void sub_1414c9f40(struct s_1414c9f40_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(((uint8_t)a2 & 0x40) == 0), 0)) {
        v2 = v1 & 0xffffffffffffff7f;
    } else {
        v2 = v1 | 0x80;
    }
    if ((int8_t)a2 > -1) {
        v3 = v2 & 0xfffffffffffffdff;
    } else {
        v3 = v2 | 0x200;
    }
    v4 = ((a2 >> 11) & 0x80000) | (((uint64_t)(a3 & 0x40) << 33) | (((a2 >> 8) & 0x40000) | (((a2 >> 12) & 0x20000) | (v3 & 0xffffff7ffff1ffff))));
    if (__builtin_expect(!!((a3 >> 18) & 1), 0)) {
        v5 = v4 | 0x1000000000000;
    } else {
        v5 = v4 & 0xfffeffffffffffff;
    }
    v6 = ((uint64_t)(a3 & 2) << 37) | (((uint64_t)(a3 & 1) << 51) | (((uint64_t)(a2 & 0x80000000) << 6) | (v5 & 0xfff7ff9fffffffff)));
    if (__builtin_expect(!!(((uint8_t)a2 & 0x20) == 0), 0)) {
        v7 = v6 & 0xffffffffffffefff;
    } else {
        v7 = v6 | 0x1000;
    }
    a1->f0x8_64 = ((uint64_t)(a3 & 0x18000) << 30) | (((uint64_t)(a3 & 0x800) << 31) | (v7 & 0xffff9bffffffffff));
    return;
}

uint64_t sub_1414ca050(struct s_1414ca050_0 *a1, void *a2)
{
    uint64_t rbx;
    int32_t v1;
    uint32_t v2, v3, v4, v10, v11, v13, v15, v59;
    uint128_t v5, v6, v9, v12, v20, v21, v23, v24, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    float v7, v37, v52, v53, v54, v55, v57;
    uint64_t v8, v17, v58;
    struct s_1414ca050_32 *v14, *v56;
    struct s_1414ca050_33 *v16;
    uint8_t v18, v22, v36, v60, v61;
    struct s_1414ca050_34 *v19;
    bool v28;
    uint32_t local_1ac;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint8_t local_198[8];
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint8_t local_178[48];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (__builtin_expect(!!(a1->f0x108_32 == -1 || a1->f0x128_32 == -1), 0)) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14a1e8304;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v3 = *(uint32_u *)&g_148766e64;
        v2 = *(uint32_u *)&g_148766e4c;
        v4 = *(uint32_u *)&g_148766e5c;
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 272);
        v6 = *(uint32_u *)&g_148766e50;
        v7 = *(float_u *)&g_148766e58;
        v8 = a1->f0x0_64;
        *(uint64_u *)local_198 = 0;
        local_1a8 = (uint64_t)a2;
        v9 = v_fsub32x4(v5, *(uint128_u *)(((char *)((void *)a1)) + 240));
        *(uint64_u *)&local_178[24] = v8;
        local_17c = v2;
        v10 = *(uint32_u *)&g_148766e48;
        local_184 = v3;
        local_188 = v4;
        v11 = *(uint32_u *)&g_148766e60;
        local_180 = v10;
        v12 = *(uint32_u *)&g_148766e54;
        local_1ac = 0x7f7fffff;
        local_18c = v11;
        *(uint128_t *)&local_178[32] = v12;
        v13 = 0;
        v14 = NULL;
        do {
            local_1a0 = (uint64_t)v14;
            v14 = (struct s_1414ca050_32 *)sub_14513b310(v13);
            if (__builtin_expect(!!(v14 == NULL), 0)) {
                v14 = (struct s_1414ca050_32 *)local_1a0;
                a2 = (void *)local_1a8;
            } else {
                v15 = v14->f0x9c_32;
                v16 = (struct s_1414ca050_33 *)sub_144e9dbe0(v15);
                if (v16 != NULL) {
                    if ((uint8_t)sub_1451ba590(v16->f0x60_8) == 0) {
                        v14 = (struct s_1414ca050_32 *)local_1a0;
                        a2 = (void *)local_1a8;
                        goto continue_b23;
                    }
                }
                if (sub_144eb3750(v15) == 0) {
                    v17 = sub_144dc1e10(v15);
                    v18 = (uint8_t)v17 ^ 1;
                } else {
                    v18 = 0;
                }
                v19 = (struct s_1414ca050_34 *)sub_1450572a0(v15);
                if (__builtin_expect(!!(v19 == NULL), 0)) {
                    rbx = 0;
                } else {
                    rbx = (rbx & 0xffffffffffffff00) | (uint8_t)((v19->f0x10_8 & 4) == 0);
                }
                v20 = *(uint128_t *)(((char *)((void *)v14)) + 112);
                local_118 = v20;
                sub_144dc3790(&local_118, local_178);
                v21 = *(uint128_t *)(*(uint64_u *)&local_178[24] + 112);
                local_128 = v21;
                sub_144dc3790(&local_128, &local_f8);
                v22 = v14->f0x30_8;
                v23 = v_fsub32x4(*(uint128_t *)local_178, local_f8);
                if ((uint8_t)sub_144dd12a0(v22, v15, local_178) == 0) {
                    v24 = 0;
                } else {
                    v24 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v22 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_178 << 4));
                }
                v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = !(1.0f > as_f32((uint32_t)v27));
                if (v28) {
                    v29 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    v32 = rsqrtps(v31);
                    v33 = rsqrtps(v27);
                    v34 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v27, v_fmul32x4(v33, v33)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v24), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v31) & v_fmul32x4(v23, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32))), 0, 0, 1, 2, 7);
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v36 = -0.2f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
                } else {
                    v36 = 0;
                }
                if ((v18 | (uint8_t)rbx) != 0) {
                    v37 = v7;
                } else if (v28) {
                    if (v36 != 0) {
                        v37 = as_f32(local_180);
                    } else {
                        v37 = as_f32(local_17c);
                    }
                } else {
                    v38 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                    v41 = rsqrtps(v40);
                    v42 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                    v45 = rsqrtps(v44);
                    v46 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v44) & v_fmul32x4(v23, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45)), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v9)), 0, 0, 1, 2, 7);
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    v37 = as_f32((uint32_t)v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < 1.0f), 0, 32), v_select32x4(insert128(v48, (uint32_t)-(int32_t)(as_f32((uint32_t)v48) < 0.0f), 0, 32), *(uint128_u *)&local_178[32], v6), v6));
                }
                local_138 = v20;
                sub_144dc3790(&local_138, local_178);
                local_148 = v21;
                sub_144dc3790(&local_148, &local_108);
                v49 = v_fsub32x4(*(uint128_t *)local_178, local_108);
                v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v52 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
                if (v37 * v37 >= v52) {
                    if ((v36 & v28) != 1 || (v53 = as_f32(local_184), !(as_f32((uint32_t)v27) > v53 * v53)) || (v54 = as_f32(local_188), !(v54 * v54 > v52))) {
                        v55 = as_f32(local_18c);
                        a2 = (void *)local_1a8;
                        v56 = (struct s_1414ca050_32 *)local_1a0;
                        v57 = v55 * v55;
                        v58 = ((uint64_t)&local_148 & 0xffffffffffffff00) | (uint8_t)(v57 > v52);
                        if (as_f32(local_1ac) > v52) goto L_b37;
                        if (!(v57 > v52)) {
                            v14 = v56;
                            goto continue_b23;
                        }
                    } else {
                        a2 = (void *)local_1a8;
                        v56 = (struct s_1414ca050_32 *)local_1a0;
                        v58 = ((uint64_t)&local_148 & 0xffffffffffffff00) | 1;
                        if (as_f32(local_1ac) > v52) goto L_b37;
                    }
                    v58 = (v58 & 0xffffffffffffff00) | 1;
                    if ((*(uint8_t *)local_198 & 1) != 0) {
                        v14 = v56;
                        goto continue_b23;
                    }
                L_b37:
                    local_1ac = as_u32(v52);
                    *(uint64_u *)local_198 = (uint32_t)v58;
                } else {
                    v14 = (struct s_1414ca050_32 *)local_1a0;
                    a2 = (void *)local_1a8;
                }
            }
        continue_b23:
            v59 = v13 + 1;
            v13 = v59;
        } while ((uint32_t)v1 != v13);
        v60 = *(uint64_u *)local_198;
        v61 = v60 & 1;
    } else {
        v61 = 0;
        v14 = NULL;
    }
    *(uint8_t *)a2 = v61;
    return (uint64_t)v14;
}

int8_t sub_1414ca5f0(struct s_1414ca5f0_0 *a1, struct s_145765490_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x74_32 == 4), 0)) {
        v1 = sub_145765490(((struct s_1401013c0_1 *)(a1)), a2);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1414ca610(struct class_14640da50 *a1, float a2, uint32_t a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    struct s_1414ca610_32 *v1;
    uint128_t v2, v7, v8, v9, v10;
    struct s_1414ca610_33 *v3;
    uint32_t v4;
    struct s_1414ca610_34 *v5;
    bool v6;
    uint128_t local_e8;
    uint8_t local_d8[92];

    v1 = (struct s_1414ca610_32 *)a1->f0x10_64;
    if (a5 != 0) {
        if ((uint8_t)sub_1405bd380(v1) == 0) {
            return 0;
        }
    }
    v2 = ((struct class_14640da50 *)(a1))->sub_1414ca780(v1, (uint8_t)a3, a4);
    v3 = (struct s_1414ca610_33 *)(((uint64_t)a3 & 0xffffffffffffff00) | 1);
    if (a2 >= 0.0f && as_f32((uint32_t)v2) > a2) {
        return (uint64_t)v3;
    }
    v4 = v1->f0x9c_32;
    v5 = (struct s_1414ca610_34 *)sub_145238d70(v4);
    if (v5->f0x58_32 == -1 || v5->f0x5c_32 == 0xffff || (v5->f0x74_8 & 2) == 0) {
        v3 = ((struct s_140efde00_34 *)(*(ptr_u *)(sub_144dd79f0(v4) + 4584)));
        if (v3 == NULL) {
            return 0;
        }
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_d8))->ctor_5();
        if ((uint8_t)sub_145156580(v3->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x2760_8, *(uint32_u *)&local_d8[64], *(uint32_u *)&local_d8[88]) == 0) {
            return 0;
        }
        v6 = !(as_f32((uint32_t)v2) > v3->f0x2810_f32);
    } else {
        v7 = *(uint128_t *)a6;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) == 0) {
            return (uint64_t)v3;
        }
        local_e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_e8, local_d8);
        v8 = v_fsub32x4(*(uint128_t *)local_d8, v7);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v6 = !(49.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))));
    }
    return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)!v6;
}

float class_14640da50::sub_1414ca780(struct s_1400016d0_33 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1;
    uint64_t v2;

    if (a3 != 0) {
        v1 = 0x3f000000;
    } else {
        v2 = this->vt->vf155__purecall(this);
        if (a4 != 0) {
            if ((uint8_t)v2 != 0) {
                v1 = 0x40400000;
            } else {
                v1 = 0x40a00000;
            }
        } else {
            if ((uint8_t)v2 != 0) {
                v1 = 0x41000000;
            } else {
                v1 = 0x41100000;
            }
            if (__builtin_expect(!!((uint8_t)sub_14078c390(a2->f0x9c_32) != 0), 0)) {
                v1 = as_u32(as_f32(v1) * 1.25f);
            }
        }
    }
    return as_f32(v1);
}

void sub_1414ca810(void *a1, int32_t a2, void *a3, struct s_1414ca810_3 *a4, uint8_t a5)
{
    uint8_t v1, v2;
    struct s_1414ca810_32 *v3;
    uint32_t v4;
    uint64_t v5, v8, v12, v16, v20;
    struct s_1414ca810_33 *v6;
    void *v7, *v10, *v14, *v18, *v22;
    uint128_t v9, v13, v17, v21;
    int32_t v11, v15, v19;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (*(int32_u *)a3 >= a2) {
        return;
    }
    v1 = a5;
    v2 = v1;
    v3 = (struct s_1414ca810_32 *)sub_144dd79f0(a4->f0x9c_32);
    if (v3 != NULL) {
        v2 = v1 & ((int8_t)v3->f0x14_8 > -1);
    }
    sub_1411ef220(a1, (uint32_t)a2, a3, a4, 0, 0x42fa0000, 1, v2, 0, 1, 1, 0);
    if (*(int32_u *)a3 >= a2) {
        return;
    }
    v4 = a4->f0x9c_32;
    v5 = sub_144ef6280(v4);
    if (v5 != 0) {
        if ((*(uint8_t *)(v5 + 69) & 0x10) != 0 || (*(uint8_t *)(v5 + 209) & 0x10) != 0) {
            return;
        }
    }
    if (sub_145234a80(a4, 0, 0) != 0) {
        return;
    }
    v6 = (struct s_1414ca810_33 *)sub_144f3aef0(v4);
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return;
    }
    v7 = (void *)v6->f0xa50_64;
    if (v7 == NULL) {
        return;
    }
    v8 = ((uint64_t)(sub_1408fc670(v7, 3)));
    if (__builtin_expect(!!(v8 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1414cab70)(v7, 3,   &v9);
        v10 = ((char *)(a1)) + (int64_t)*(int32_u *)a3 * 96;
        local_58 = *(uint128_t *)(v8 + 112);
        sub_144dc3790(&local_58, local_98);
        sub_1414cab20(((struct s_1414cab20_0 *)(v10)), local_98, v9, 200.0f, 0x43480000);
        v11 = *(uint32_u *)a3 + 1;
        *(uint32_u *)a3 = v11;
        if (v11 >= a2) {
            return;
        }
    }
    v12 = ((uint64_t)(sub_1408fc670(v7, 2)));
    if (__builtin_expect(!!(v12 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1414cab70)(v7, 2,   &v13);
        v14 = ((char *)(a1)) + (int64_t)*(int32_u *)a3 * 96;
        local_68 = *(uint128_t *)(v12 + 112);
        sub_144dc3790(&local_68, local_98);
        sub_1414cab20(((struct s_1414cab20_0 *)(v14)), local_98, v13, 200.0f, 0x43480000);
        v15 = *(uint32_u *)a3 + 1;
        *(uint32_u *)a3 = v15;
        if (v15 >= a2) {
            return;
        }
    }
    v16 = ((uint64_t)(sub_1408fc670(v7, 1)));
    if (__builtin_expect(!!(v16 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1414cab70)(v7, 1,   &v17);
        v18 = ((char *)(a1)) + (int64_t)*(int32_u *)a3 * 96;
        local_78 = *(uint128_t *)(v16 + 112);
        sub_144dc3790(&local_78, local_98);
        sub_1414cab20(((struct s_1414cab20_0 *)(v18)), local_98, v17, 200.0f, 0x43480000);
        v19 = *(uint32_u *)a3 + 1;
        *(uint32_u *)a3 = v19;
        if (v19 >= a2) {
            return;
        }
    }
    v20 = ((uint64_t)(sub_1408fc670(v7, 0)));
    if (v20 != 0) {
        ((void (*)(FD_ANYARGS))sub_1414cab70)(v7, 0,   &v21);
        v22 = ((char *)(a1)) + (int64_t)*(int32_u *)a3 * 96;
        local_88 = *(uint128_t *)(v20 + 112);
        sub_144dc3790(&local_88, local_98);
        sub_1414cab20(((struct s_1414cab20_0 *)(v22)), local_98, v21, 200.0f, 0x43480000);
        *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
    }
    return;
}

void sub_1414cab20(struct s_1414cab20_0 *a1, void *a2, float a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t v2;

    v1 = a5;
    a1->f0x40_8 = 0;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x24_f32 = a3;
    a1->f0x28_f32 = a3 * a3;
    v2 = v_shuffle32x4((uint128_t)v1, a4, 0, 4, 2, 3);
    a1->f0x2c_64 = v_select32x4(v_fcmp_olt32x4(v2, u128(0xc3480000c3480000, 0xc3480000c3480000)), u128(0xc3480000c3480000, 0xc3480000c3480000), v_fmin_x86_32x4(u128(0x4348000043480000, 0x4348000043480000), v2));
    return;
}

void sub_1414cab70(void *a1, uint32_t a2)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_148ef8320)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148ef8320)));
    return;
}

void sub_1414cabd0(struct s_1414cabd0_0 *a1, struct s_1414cae80_1 *a2, struct class_1465f6180 *a3, struct s_140a69710_0 *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint64_t a10)
{
    struct s_1414cabd0_32 *v1;
    uint32_t v2, v5, v7;
    struct s_1405cd7e0_0 *v3;
    uint64_t v4;
    float v6, v10, v11, v12, v15, v16;
    uint128_t v8, v9, v13, v14;
    uint8_t local_9c[4];
    uint8_t local_98[16];
    uint128_t local_88;

    v1 = (struct s_1414cabd0_32 *)a10;
    if ((uint8_t)sub_1414cae80(a1, a2) != 0) {
        v1->f0x0_32 = 5;
        return;
    }
    v2 = *(uint32_u *)(a1->f0x0_64 + 156);
    v3 = (struct s_1405cd7e0_0 *)sub_1450b03f0(v2);
    if (__builtin_expect(!!(v3 != NULL || a1->f0x225_8 != 0), 0)) {
        if (v3 == NULL) {
            v4 = 1;
        } else {
            v4 = sub_1405cd7e0(v3, local_98, local_9c);
        }
    } else {
        v4 = sub_1451f7a90(v2);
    }
    if ((uint8_t)v4 == 0) {
        v1->f0x0_32 = 5;
        return;
    }
    v5 = a9;
    v6 = as_f32(a6);
    v7 = a8;
    local_88 = *(uint128_t *)a7;
    v8 = sub_1414caf00(a1, a3, &local_88, v7, v5);
    v9 = sub_1414cae50(((struct s_1400016d0_33 *)(a1->f0x0_64)), a1->f0x225_8, a4);
    if (__builtin_expect(!!(0.0f >= v6), 1)) {
        v1->f0x0_32 = 0;
        return;
    }
    v10 = as_f32(a5);
    v11 = f32_max_x86(0.5f, as_f32((uint32_t)v8));
    v12 = v11 / as_f32((uint32_t)v9);
    if (a1->f0x225_8 != 1) {
        sub_143541e30(a1, ((struct s_140341340_1 *)(local_98)), a4);
        v13 = sub_1414cae50(((struct s_1400016d0_33 *)(a1->f0x0_64)), a1->f0x225_8, ((struct s_140341340_1 *)(local_98)));
        sub_1414c9920(a1, ((struct s_140341340_1 *)(local_98)), a4);
        v14 = v_fdiv32x4(v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v_shuffle32x4(sub_1414cae50(((struct s_1400016d0_33 *)(a1->f0x0_64)), a1->f0x225_8, ((struct s_140341340_1 *)(local_98))), v13, 0, 4, 2, 3));
        if (!(v6 > v12) && !(v6 + -0.5f > as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3)))) {
            if (a1->f0x210_8 != 0) {
                v15 = 4.0f;
            } else {
                v15 = 2.0f;
            }
            if (__builtin_expect(!!(!(v6 > v10 - v15)), 0)) {
                if (__builtin_expect(!!(a1->f0xe4_8 != 1), 0)) {
                    v1->f0x0_32 = 5;
                    return;
                }
            } else {
                a1->f0xe4_8 = 1;
            }
        }
        v1->f0x0_32 = 1;
        v1->f0x4_f32 = v6;
        v1->f0x8_f32 = v12;
        v1->f0xc_64 = v14;
        return;
    }
    if (v6 > v12) {
        v1->f0x0_32 = 0;
        return;
    }
    if (a1->f0x210_8 != 0) {
        v16 = 3.0f;
    } else {
        v16 = 1.0f;
    }
    if (!(v6 > v10 - v16)) {
        v1->f0x0_32 = 5;
        return;
    }
    a1->f0xe4_8 = 1;
    v1->f0x0_32 = 0;
    return;
}

float sub_1414cae50(struct s_145315b90_0 *a1, uint8_t a2, struct s_140a69710_0 *a3)
{
    uint128_t v1;

    if ((a2 & 1) != 0) {
        return sub_140a69710(a3);
    }
    ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(a1, a3,   &v1);
    return f32_max_x86(0.2f, as_f32((uint32_t)v1));
}

int8_t sub_1414cae80(struct s_1414cae80_0 *a1, struct s_1414cae80_1 *a2)
{
    struct s_1414cae80_33 *v1;
    struct s_1414cae80_34 *v2;
    uint128_t v3;

    v1 = (struct s_1414cae80_33 *)sub_144fa1860(*(uint32_u *)(a1->f0x0_64 + 156));
    if (__builtin_expect(!!(v1 != NULL && (v1->f0xe59_8 & 0x10) != 0), 1)) {
        return 0;
    }
    if (a1->f0x210_8 != 0) {
        return 0;
    }
    if (a2 == NULL || a1->f0x216_8 == 0) {
        return 0;
    }
    v2 = (struct s_1414cae80_34 *)a2->f0x11e8_64;
    if (v2 != NULL) {
        v3 = sub_1405d1b70(v2->f0x2b80_32, v2->f0x2b84_32);
        if (__builtin_expect(!!(0.7f > as_f32((uint32_t)v3)), 0)) {
            return 1;
        }
    }
    return 0;
}

float sub_1414caf00(struct s_1414caf00_0 *a1, struct class_1465f6180 *a2, void *a3, int32_t a4, uint32_t a5)
{
    int32_t v1, v2, v5, v8;
    uint8_t v3;
    bool v4;
    uint128_t v6, v13, v14, v15, v16, v17;
    void *v7;
    uint64_t v9, v10, v11;
    uint32_t v12;
    float v18, v19;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x108_32;
    v2 = a1->f0x128_32;
    v3 = a1->f0x211_8 & 1;
    v4 = v3 != 0;
    v5 = a4 == -1 ? v1 : (v4 ? v1 : a4);
    if (__builtin_expect(!!(v4), 0)) {
        v6 = *(uint128_t *)a3;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) != 0) goto L_b3;
    }
    local_78 = *(uint128_t *)(a1->f0x0_64 + 112);
    sub_144dc3790(&local_78, &local_68);
    v6 = local_68;
    if (v5 < (int32_t)a2->f0x14_32) {
        v6 = v_shuffle32x4(v6, *(uint128_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)v5 << 6) + 32), 0, 1, 6, 3);
    }
L_b3:
    if (v5 < v2) {
        v7 = ((char *)((void *)a2)) + 32;
        v8 = a2->f0x14_32 - 1;
        v9 = (uint32_t)-v2;
        v10 = (uint32_t)-(v5 > v8 ? v5 : v8);
        v11 = (uint32_t)(v5 + 1);
        v12 = 0;
        for (;;) {
            if ((uint32_t)(v10 + v11) != 1) goto continue_1414cafcf;
            if (v3 != 0) {
                v12 = as_u32(as_f32(v12) + as_f32(a5));
            }
            return as_f32(v12);
        continue_1414cafcf:
            v13 = *(uint128_t *)(((char *)(v7)) + ((uint64_t)(uint32_t)v11 << 6));
            v14 = v_fsub32x4(v6, v13);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = as_f32(rsqrtss((uint32_t)v17));
            v19 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)), 0, 32) & insert128(v17, as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * as_f32((uint32_t)v17), 0.5f), v18, v18) * as_f32((uint32_t)v17)), 0, 32)));
            v12 = as_u32(v19 + as_f32(v12));
            if ((uint32_t)(v9 + v11 + 1) == 1) {
                if (v3 != 0) {
                    v12 = as_u32(as_f32(v12) + as_f32(a5));
                }
                return as_f32(v12);
            }
            v11 = (uint32_t)v11 + 1;
            v6 = v13;
        }
    }
    v12 = 0;
    if (v3 != 0) {
        v12 = as_u32(as_f32(v12) + as_f32(a5));
    }
    return as_f32(v12);
}

void sub_1414cb090(struct class_146414080 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x350_32 = 0x3dcccccd;
    v1 = *(uint64_u *)&g_146df5b88;
    *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    a1->f0x348_64 = 0x3dcccccd3dcccccd;
    a1->f0x2bd_8 = 1;
    sub_144ecf9b0(); return;
}

void sub_1414cb0f0(struct class_14640da50 *a1)
{
    struct s_1414cb0f0_33 *v1;
    struct class_1465f6180 *v2, *v7;
    int32_t v3, v4, v6, v16, v17, v18, v19, v21;
    uint64_t v5, v24, v25, v26, v29;
    uint32_t v8, v14;
    uint128_t v9, v10, v11;
    float v12, v13, v15;
    uint8_t v20, v27, v30;
    bool v22;
    void *v23;
    uint16_t v28;
    uint8_t local_60[8];
    uint32_t local_58;
    uint8_t local_54[20];

    v1 = (struct s_1414cb0f0_33 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = (struct class_1465f6180 *)a1->f0x200_64;
    v3 = a1->f0x210_32;
    v4 = v2->f0x14_32;
    a1->f0x2dd_8 = 0;
    if (v3 >= v4) {
        return;
    }
    v5 = ((struct class_1465f6180 *)(v2))->sub_1414cb470((uint32_t)v3, a1->f0x214_32);
    *(uint64_u *)local_60 = a1->f0x210_64;
    if (__builtin_expect(!!((uint8_t)v5 == 0 && a1->f0x278_8 == 0), 1)) {
        if ((uint8_t)((struct class_14640da50 *)(a1))->sub_1414cb4c0(((struct s_140005030_32 *)(((char *)((void *)a1)) + 528)), ((struct s_140005030_32 *)(local_60))) != 0) goto L_b5;
    }
    v6 = (uint32_t)sub_1414cb4a0(a1->f0x260_32) + v3;
    *(uint32_u *)local_60 = v6 >= v4 ? v4 : v6;
    *(uint32_u *)&local_60[4] = 0;
L_b5:
    v7 = (struct class_1465f6180 *)a1->f0x200_64;
    *(ptr_u *)&local_54[12] = ((char *)((void *)a1)) + 528;
    if (__builtin_expect(!!((a1->f0x2dc_8 & (v7 != NULL)) != 0), 0)) {
        v8 = v7->f0x14_32 - 1;
        v9 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v7)) + ((uint64_t)v8 << 6) + 32), *(uint128_u *)(((char *)((void *)a1)) + 752));
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v13 = as_f32(rsqrtss(as_u32(v12)));
        if ((uint8_t)sub_140916960(((struct s_14047f840_33 *)(v7)), v8, 0.0f, local_54, ((uint64_t)(&local_58)), -7.0f - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12))) == 0) {
            v14 = 0;
            v15 = 0.1f;
        } else {
            v15 = as_f32(local_58);
            v16 = *(uint32_u *)local_54;
            v17 = *(uint32_u *)local_60;
            if (v16 < v17) {
                v14 = v16;
            } else {
                if (!(*(float_u *)&local_60[4] > v15)) {
                    v18 = v17;
                    goto L_b7;
                }
                v14 = v16;
            }
        }
        *(uint32_u *)local_60 = v14;
        *(float_u *)&local_60[4] = v15;
        a1->f0x2dd_8 = 1;
        v18 = v14;
    } else {
        v18 = *(uint32_u *)local_60;
    }
L_b7:
    v19 = v4 - 1;
    v20 = a1->f0x290_8;
    v21 = v18 < v19 ? v18 : v19;
    if (a1->f0x278_8 != 0) {
        a1->f0x278_8 = 0;
    }
    v22 = v20 != 0;
    if (v22) {
        a1->f0x290_8 = 0;
    }
    v23 = ((char *)((void *)v1)) + 560;
    if (__builtin_expect(!!(v3 >= v21), 1)) {
        v24 = 0;
    } else {
        v25 = (uint32_t)-v21;
        v26 = (uint32_t)(v3 + 1);
        v27 = v5;
        v24 = 0;
        do {
            v28 = *(uint16_u *)(a1->f0x200_64 + ((uint64_t)(uint32_t)v26 << 6) + 72);
            if ((int8_t)v28 < 0) {
                *(ptr_u *)&local_54[4] = v1;
                if ((uint8_t)sub_1414cc100(a1, (uint32_t)v26, (uint8_t)v5) != 0) {
                    a1->f0x210_32 = v26;
                    a1->f0x214_32 = 0;
                    a1->f0x2dd_8 = 0;
                    v24 = (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x290_8;
                    v1 = ((struct s_1414cb0f0_33 *)(*(ptr_u *)&local_54[4]));
                    goto L_b15;
                }
                v24 = (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x290_8;
                v1 = ((struct s_1414cb0f0_33 *)(*(ptr_u *)&local_54[4]));
            }
            v29 = v25 + v26;
            v30 = v27 & (uint8_t)(((uint32_t)v28 & 0x40) >> 6);
            v27 = v30;
            if ((((uint8_t)v24 != 0) | ((uint32_t)v29 != 0) | (((uint8_t)v5 & v30) ^ 1)) == 0) {
                a1->f0x290_8 = 1;
                v24 = (v24 & 0xffffffffffffff00) | 1;
            }
            v26 = (uint32_t)v26 + 1;
        } while ((uint32_t)(v29 + 1) != 1);
    }
    *(uint64_u *)*(uint64_u *)&local_54[12] = *(uint64_u *)local_60;
L_b15:
    v1->f0x441_8 = a1->f0x278_8;
    sub_140bc5950(((struct s_140bc5950_0 *)(v23)), (v24 & 0xffffffffffffff00) | ((uint8_t)v24 & 1));
    if (v22) {
        v1->f0x330_64 = 0xffffffff00000000;
        *(uint128_t *)(((char *)((void *)v1)) + 800) = 0;
        v1->f0x338_32 = 0xffffffff;
        v1->f0x33c_8 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 832) = 0;
        v1->f0x350_32 = 0;
        v1->f0x354_64 = 0xffffffffffffffff;
        v1->f0x35c_8 = 0;
        v1->f0x3a8_8 = 0;
        v1->f0x314_8 = 0;
    }
    sub_1414cb670(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    return;
}

int8_t class_1465f6180::sub_1414cb470(uint32_t a2, float a3)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(!(1e-6f >= a3)), 1)) {
        v1 = 0;
    } else if (a2 == -1) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a2 << 6;
        v1 = (*(uint8_t *)(((char *)((void *)this)) + v2 + 72) & 0x40) >> 6;
    }
    return v1;
}

int32_t sub_1414cb4a0(uint32_t a1)
{
    return *(uint32_u *)(g_14a94fecc + ((uint64_t)(a1 != 0) << 2));
}

int8_t class_14640da50::sub_1414cb4c0(struct s_140005030_32 *a2, struct s_140005030_32 *a3)
{
    uint32_t v1, v6;
    uint64_t v2, v8;
    struct class_1465f6180 *v3;
    int32_t v4;
    uint8_t v5;
    void *v7;
    float v9, v14, v15, v16;
    uint128_t v10, v11, v12, v13;

    if (__builtin_expect(!!(this->f0x260_32 != 0), 0)) {
        return 0;
    }
    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf151)(this);
    v2 = ((struct class_1465f6180 *)(this->f0x200_64))->sub_1414cb600(a2->f0x0_32, a2->f0x4_32, a3, v1);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        return 0;
    }
    v4 = a3->f0x0_32;
    v3 = (struct class_1465f6180 *)this->f0x200_64;
    v5 = 1;
    v6 = v3->f0x14_32;
    if (v4 >= (int32_t)(v6 - 1)) {
        return v5;
    }
    v7 = ((char *)((void *)v3)) + 32;
    v8 = (uint32_t)(v4 + 1);
    v9 = 0.0f;
    for (;;) {
        if (v6 == (uint32_t)v8) break;
        v10 = v_fsub32x4(*(uint128_t *)(((char *)(v7)) + ((uint64_t)(uint32_t)v8 << 6)), *(uint128_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)(v8 - 1) << 6)));
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32(rsqrtss((uint32_t)v13));
        v15 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v13, as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * as_f32((uint32_t)v13), 0.5f), v14, v14) * as_f32((uint32_t)v13)), 0, 32)));
        v16 = v15 + v9;
        if (__builtin_expect(!!(v16 > 5.0f), 1)) {
            return v5;
        }
        v8 = (uint32_t)v8 + 1;
        v9 = v16;
    }
    a3->f0x0_32 = v6;
    a3->f0x4_32 = 0;
    return v5;
}

int8_t class_1465f6180::sub_1414cb600(int32_t a2, uint128_t a3, struct s_140005030_32 *a4, uint32_t a5)
{
    uint32_t v1, v3, v4, v5;
    uint64_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a5;
    local_1c = a2;
    local_20 = a3;
    v2 = sub_140916960(((struct s_14047f840_33 *)(this)), (uint32_t)a2, a3, &local_1c, ((uint64_t)(&local_20)), v1);
    v3 = local_1c;
    if (v3 == this->f0x14_32 - 1) {
        v4 = v3 + 1;
    } else {
        if ((uint8_t)v2 == 0) {
            return 0;
        }
        v4 = v3;
    }
    v5 = local_20;
    a4->f0x0_32 = v4;
    a4->f0x4_32 = v5;
    return 1;
}

void sub_1414cb670(struct class_14640da50 *a1, struct s_1414cb670_1 *a2)
{
    struct class_1465f6180 *v1;
    int32_t v2, v3;
    void *v4;
    uint32_t v5;
    uint128_t v6, v8, v9, v10, v12, v13, v18, v19, v20, v23;
    float v7, v11, v14, v15, v17, v21, v22;
    struct s_1414cb670_33 *v16;
    uint128_t local_c8;
    uint32_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint32_t local_68;
    uint32_t local_58;
    uint8_t local_48[24];

    v1 = (struct class_1465f6180 *)a1->f0x200_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (a1->f0x214_f32 > 0.0f) + a1->f0x210_32;
    v3 = v1->f0x14_32 - 1;
    v4 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)(v2 < v3 ? v2 : v3) << 6);
    if (__builtin_expect(!!(((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v4)) + 79) + (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v4)) + 78)) * 0.0625f > *(float_u *)&g_14a94ff0c), 0)) {
        if (!(0.0f > a1->f0x2b4_f32)) {
            return;
        }
        v5 = a1->f0x208_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_78, &local_c8);
            if (*(uint64_u *)(sub_144dd79f0(a2->f0x9c_32) + 4584) == 0) {
                v6 = 0;
                v7 = *(float_u *)&g_14a94fd00;
                a1->f0x2b4_32 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < v7), 0, 32), (uint128_t)as_u32(v7), (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14a94fd04, as_f32((uint32_t)v6))));
                return;
            }
            v8 = *(uint128_t *)(((char *)((void *)a1)) + 592);
            v9 = local_c8;
            local_98 = *(uint128_t *)(((char *)((void *)a1)) + 576);
            local_88 = v9;
            local_a8 = v8;
            sub_14090d210(((struct s_14047f840_33 *)(v1)), &local_88, v5, &local_98, ((uint64_t)(&local_a8)), ((uint64_t)(&local_b8)), ((uint64_t)(local_48)), ((uint64_t)(&local_58)), ((uint64_t)(&local_68)));
            v10 = local_b8;
            v11 = as_f32(local_68) + as_f32(local_58);
        } else {
            sub_1452e7790(v1, 0, &local_c8, &local_b8, 0);
            v12 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v1)) + 32), local_c8);
            v13 = v_fmul32x4(v12, v12);
            v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            v15 = as_f32(rsqrtss(as_u32(v14)));
            v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32);
            v11 = ((float)(int32_t)(uint32_t)v1->f0x4f_8 + (float)(int32_t)(uint32_t)v1->f0x4e_8) * 0.0625f;
        }
        v6 = insert128(v10, as_u32(as_f32((uint32_t)v10) / v11), 0, 32);
        v7 = *(float_u *)&g_14a94fd00;
        a1->f0x2b4_32 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < v7), 0, 32), (uint128_t)as_u32(v7), (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14a94fd04, as_f32((uint32_t)v6))));
    } else {
        a1->f0x2b4_32 = 0xbf800000;
        if (a1->f0x208_32 != 0) {
            v16 = ((struct s_1414cb670_33 *)(*(ptr_u *)(sub_144dd79f0(a2->f0x9c_32) + 4584)));
            if (v16 == NULL) {
                return;
            }
            v17 = v16->f0x2a94_f32;
            if (v17 >= 0.0f) {
                v18 = (uint128_t)as_u32(v17);
            } else {
                v18 = v16->f0x2380_32;
            }
            if (0.0f > as_f32((uint32_t)v18)) {
                a1->f0x2b0_32 = 0x3f000000;
                return;
            }
        } else {
            sub_1452e7790(v1, 0, &local_c8, &local_b8, 0);
            v19 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v1)) + 32), local_c8);
            v20 = v_fmul32x4(v19, v19);
            v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
            v22 = as_f32(rsqrtss(as_u32(v21)));
            v23 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v21), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21), 0, 32);
            v18 = insert128(v23, as_u32(as_f32((uint32_t)v23) / (((float)(int32_t)(uint32_t)v1->f0x4f_8 + (float)(int32_t)(uint32_t)v1->f0x4e_8) * 0.0625f)), 0, 32);
        }
        a1->f0x2b0_32 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < 0.2f), 0, 32), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), insert128(0x3f4ccccd, as_u32(f32_min_x86(0.8f, as_f32((uint32_t)v18))), 0, 32));
    }
    return;
}

void sub_1414cb9b0(struct s_1414cb9b0_0 *a1, void *a2)
{
    int32_t v1, v3, v4, v6, v7, v8, v15;
    struct s_1414cb9b0_32 *v2;
    void *v5;
    struct s_144e40a00_0 *v9;
    uint128_t v10, v11, v12;
    float v13, v14, v16;
    uint128_t local_38;

    sub_1408490d0(a2);
    v1 = a1->f0x1a4_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = a1->f0x1a0_32;
    if (v6 == 0) {
        return;
    }
    v7 = v6 - 1;
    if (v7 > 7) {
        return;
    }
    switch ((uint64_t)v7) {
    case 0:
        if (a1->f0x1b8_8 != 1 || a1->f0x211_8 != 1) {
            v8 = 2;
        } else {
            v9 = (struct s_144e40a00_0 *)((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156), 2);
            if (v9 == NULL) {
                return;
            }
            sub_144e40a00(v9, &local_38);
            v10 = local_38;
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            v14 = as_f32(rsqrtss(as_u32(v13)));
            if (__builtin_expect(!!(!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32))) > 7.0f)), 1)) {
                return;
            }
            v8 = 5;
        }
        break;
    case 1: case 2:
        v8 = 2;
        break;
    case 3:
        v15 = a1->f0x1b0_32;
        if (v15 == 0) {
            v16 = 0.0f;
        } else {
            v16 = (float)(int64_t)(uint64_t)(uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)(v15, 2)   * 0.001f;
        }
        if (__builtin_expect(!!(a1->f0x210_8 == 1), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_145765180(a1) == 0), 1)) {
                v8 = 3;
                break;
            }
            v8 = 3;
        } else {
            v8 = 3;
        }
        if (!(v16 > a1->f0x220_f32)) {
            v8 = 5;
        }
        break;
    case 4: case 5:
        return;
    case 6: case 7:
        if (__builtin_expect(!!(a1->f0x1b8_8 != 1), 1)) {
            return;
        }
        if (__builtin_expect(!!(a1->f0x211_8 == 0), 1)) {
            return;
        }
        v8 = 5;
        break;
    default:
        __unreachable();
    }
    *(uint32_u *)a2 = v8;
    return;
}

uint64_t sub_1414cbb70(struct s_1414cbb70_0 *a1, struct s_140f20b70_1 *a2, struct s_1414cbb70_2 *a3, struct s_1414cbb70_3 *a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    void *v1;
    struct s_1414cbb70_33 *v2;
    uint64_t v3, v5, v6;
    uint8_t v4, v15;
    uint128_t v7, v8, v10, v11, v12;
    uint32_t v9, v17;
    int32_t v13, v14;
    struct s_1414cbb70_34 *v16;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];

    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 9904)), a2);
    sub_1409c86f0(a1);
    a1->f0x7b4_16 = 0;
    a1->f0x7b0_16 = 0;
    a1->f0x7d4_16 = 256;
    *(v256_u *)(((char *)((void *)a1)) + 1520) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1552) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 1976) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 1984) = 0xffffffffffffffff;
    a1->f0x7c8_64 = 0xffffffff00000000;
    sub_140b62420(((struct s_1405a6680_0 *)(((char *)((void *)a1)) + 2016)));
    sub_140a6a930(a1);
    sub_1405a65e0(a1);
    sub_14160e560(((struct s_1405b0910_0 *)(((char *)((void *)a1)) + 384)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), 0);
    if (a1->f0x2a70_8 != 1) {
        sub_1418159e0(((struct s_1418159e0_0 *)(((char *)((void *)a1)) + 0x2910)));
    } else if ((int32_t)a1->f0x2a20_32 < 0 || a1->f0x2a28_8 == 1) {
        v1 = ((char *)((void *)a1)) + 0x2a30;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) == 0 || (int32_t)a1->f0x2a4c_32 < 0 || (int32_t)a1->f0x2a44_32 < 0 || a1->f0x2a50_8 == 1) {
            if (a1->f0x2a87_8 == 0) {
                sub_1418159e0(((struct s_1418159e0_0 *)(((char *)((void *)a1)) + 0x2910)));
            } else {
                *(uint128_t *)v1 = 0;
                a1->f0x2a40_64 = 0xffffffff00000000;
                a1->f0x2a48_64 = 0xffffffffffffffff;
                a1->f0x2a50_16 = 1;
                *(uint128_t *)(((char *)((void *)a1)) + 0x2a10) = 0;
                a1->f0x2a20_64 = 0xffffffffffffffff;
                a1->f0x2a2c_32 = 0;
                a1->f0x2a28_16 = 0;
                a1->f0x2a2a_8 = 1;
            }
        } else {
            sub_1418159e0(((struct s_1418159e0_0 *)(((char *)((void *)a1)) + 0x2910)));
        }
    } else {
        sub_1418159e0(((struct s_1418159e0_0 *)(((char *)((void *)a1)) + 0x2910)));
    }
    sub_141175950(((struct s_1405aedd0_0 *)(((char *)((void *)a1)) + 704)));
    a1->f0x5d0_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x5d4_32 = 0;
    a1->f0x5d8_8 = 1;
    v2 = (struct s_1414cbb70_33 *)sub_144fa1860(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v2 != NULL && (int64_t)v2->f0xe40_64 <= -1) {
        sub_14353fa00(((struct s_14005c700_42 *)(((char *)((void *)a1)) + 0x28d8)));
    }
    v3 = sub_140902f00(a3);
    if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
        return v3;
    }
    v4 = a5;
    sub_140902f30(a1, a4);
    sub_140904a20(a1, a4, 0);
    if ((uint8_t)sub_140916420(((struct s_1400016d0_33 *)(a1->f0x0_64)), a4, ((struct s_140007b80_0 *)(local_78))) != 0) {
        v5 = a1->f0x8_64 + 16;
        *(uint32_u *)v5 = *(uint32_u *)v5 | 8;
    }
    sub_141e053d0(a1, a3, v4);
    a1->f0x28e8_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x28ec_32 = (uint32_t)sub_14090d4e0(a1, a3, ((struct s_140341340_1 *)(a4)), (uint32_t)(int16_t)a1->f0x28f8_16);
    a1->f0x2b08_32 = 0;
    v6 = sub_1409c8740(a1, a3, (uint32_t)(int16_t)a1->f0x28f8_16, 1);
    sub_1409c8710(a1, a3, (uint32_t)v6);
    a1->f0x2768_8 = a1->f0x2af0_32 != 2;
    a1->f0x2b04_32 = *(uint32_u *)&g_14abbef40;
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 0x27c0);
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 0x27b0);
    v9 = (int16_t)a1->f0x28f8_16;
    local_e8 = *(uint128_t *)(a1->f0x0_64 + 112);
    sub_144dc3790(&local_e8, &local_d8);
    v10 = local_d8;
    local_108 = v8;
    local_f8 = v10;
    local_118 = v7;
    sub_14090d210(a3, &local_f8, v9, &local_108, ((uint64_t)(&local_118)), ((uint64_t)(&local_98)), ((uint64_t)(&local_a8)), ((uint64_t)(&local_b8)), ((uint64_t)(&local_c8)));
    v11 = local_a8;
    *(uint128_t *)(((char *)((void *)a1)) + 0x2860) = local_98;
    *(uint128_t *)(((char *)((void *)a1)) + 0x2870) = v11;
    v12 = local_c8;
    *(uint128_t *)(((char *)((void *)a1)) + 0x2880) = local_b8;
    *(uint128_t *)(((char *)((void *)a1)) + 0x2890) = v12;
    sub_14202b070(((struct s_140901ee0_0 *)(((char *)((void *)a1)) + 9392)));
    a1->f0x2767_8 = 0;
    a1->f0x2765_8 = 0;
    sub_1411f2ab0(a1, a3);
    sub_14202b080(a1, 1);
    a1->f0x28fa_16 = (uint16_t)sub_1409042c0(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_14047f840_33 *)(*(uint64_u *)(a1->f0x8_64 + 5040))), (uint32_t)(int16_t)a1->f0x28f8_16, a1->f0x28fc_32);
    sub_14202b1c0(a1);
    sub_14202b390(((struct s_14202b390_0 *)(((char *)((void *)a1)) + 9520)));
    v13 = a3->f0x14_32 - 1;
    v14 = (int32_t)(int16_t)a1->f0x28f8_16 + 2;
    v15 = a7;
    *(uint128_t *)(((char *)((void *)a1)) + 0x27a0) = *(uint128_t *)(((char *)((void *)a3)) + ((uint64_t)(uint32_t)(v14 >= v13 ? v13 : v14) << 6) + 32);
    if (v15 == 0) {
        sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 16)), 0);
    }
    *(uint64_u *)local_88 = a4->f0x0_64;
    *(uint64_u *)&local_88[8] = a4->f0x8_64;
    sub_140903020(a1, ((struct s_140341340_1 *)(local_88)), 1, 0);
    sub_140902f30(a1, ((struct s_1409027d0_1 *)(local_88)));
    sub_140f7c190(a1, a3, ((struct s_1409027d0_1 *)(local_88)), a6);
    sub_1416e3fd0(a1, a3, (uint32_t)(int16_t)a1->f0x28f8_16);
    v16 = (struct s_1414cbb70_34 *)a1->f0x8_64;
    if (!((v16->f0x10_8 & 2) != 0)) {
        v16->f0x446_8 = 0;
        sub_140bc5950(((struct s_140bc5950_0 *)(((char *)((void *)v16)) + 560)), 0);
        v16->f0x441_16 = 0;
        v16->f0x443_8 = 0;
        v16->f0x2c4_32 = 0;
        v16->f0x330_32 = 0;
        *(uint128_t *)(((char *)((void *)v16)) + 800) = 0;
        v16->f0x334_64 = 0xffffffffffffffff;
        v16->f0x33c_8 = 0;
        *(uint128_t *)(((char *)((void *)v16)) + 832) = 0;
        v16->f0x350_32 = 0;
        v16->f0x354_64 = 0xffffffffffffffff;
        v16->f0x35c_8 = 0;
        v16->f0x3a8_8 = 0;
        v16->f0x314_8 = 0;
        v16->f0x448_64 = 0;
        v16->f0x2b8_32 = 0x42480000;
        v16->f0x3d0_64 = 0x1ffff00000000;
        v16->f0x3e0_32 = 0;
        v16->f0x3e8_8 = 0;
        v16->f0x3f0_32 = 0x1ffff;
        v16->f0x3ec_32 = 0;
        v16->f0x3fc_32 = 0;
        v16->f0x404_8 = 0;
        v3 = 0xffffffffffffffff;
    } else {
        v17 = *(uint32_u *)&g_14abbef40;
        a1->f0x2b1c_32 = v17;
        v3 = v17;
    }
    return v3;
}

int8_t sub_1414cc100(struct class_14640da50 *a1, uint64_t a2, uint8_t a3)
{
    struct s_1414cc100_32 *rax;
    struct s_1414cc100_32 *v1, *v2;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (__builtin_expect(!!((int32_t)a2 >= 1), 0)) {
            rax = (struct s_1414cc100_32 *)a1->f0x200_64;
            if ((*(uint8_t *)(((char *)((void *)rax)) + ((uint64_t)(uint32_t)(a2 - 1) << 6) + 72) & 0x40) == 0) goto L_b11;
        }
        if (a1->f0x290_8 == 0) {
            a1->f0x290_8 = 1;
        }
    L_b11:
        v1 = (struct s_1414cc100_32 *)a1->f0x200_64;
        v2 = (struct s_1414cc100_32 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
        if ((int32_t)(v1->f0x14_32 - 1) <= (int32_t)a2 || (*(uint16_u *)(((char *)((void *)v1)) + ((uint64_t)((uint32_t)a2 + 1) << 6) + 72) & 0xc0) != 64) {
            return (uint64_t)v2;
        }
    } else {
        v2 = (struct s_1414cc100_32 *)a1->f0x200_64;
        if (__builtin_expect(!!((int32_t)(v2->f0x14_32 - 1) > (int32_t)a2), 0)) {
            if ((*(uint8_t *)(((char *)((void *)v2)) + ((uint64_t)((uint32_t)a2 + 1) << 6) + 72) & 0x40) == 0) {
                return 0;
            }
            if (a1->f0x278_8 != 0) {
                return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            }
            a1->f0x278_8 = 1;
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        v2 = (struct s_1414cc100_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
    }
    if (__builtin_expect(!!(a1->f0x278_8 != 0), 0)) {
        return (uint64_t)v2;
    }
    a1->f0x278_8 = 1;
    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
}

void class_14640da50::sub_1414cc1b0(uint32_t a2, struct s_1414cc1b0_2 *a3)
{
    struct s_1414cc1b0_32 *v1;
    struct s_1414cc1b0_33 *v2;
    struct class_1465f6180 *v3, *v19;
    int32_t v4, v5, v6, v7, v8, v9, v10, v11;
    struct s_1414cc1b0_34 *v12;
    uint32_t v13, v18, v20, v30;
    float v14, v31;
    struct s_1452e2b10_0 *v15;
    uint8_t v16;
    uint128_t v17, v23;
    uint64_t v21, v29, v35;
    struct s_1414cc1b0_36 *v22;
    v256_t v24, v25, v26;
    struct s_1450cb0e0_0 *v27;
    struct s_1450cb0e0_0 *v28, *v34;
    uint16_t v32;
    struct s_1450cb0e0_0 *v33;
    struct s_1414cc1b0_35 *v36;
    uint32_t local_5f0;
    uint32_t local_5ec;
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint8_t local_5b8[24];
    uint64_t local_5a0;
    uint8_t local_598[224];
    uint8_t local_4b8[516];
    uint8_t local_2a8[232];
    uint8_t local_1a8[8];
    uint8_t local_1a0[24];
    uint64_t local_108;
    uint8_t local_100[20];

    v1 = (struct s_1414cc1b0_32 *)sub_144dd79f0(a2);
    if (this->f0x260_32 != 0 && (this->f0xd0_32 & 0x1fc0000) != 0x100000) {
        v2 = (struct s_1414cc1b0_33 *)sub_1414cc750(v1);
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            return;
        }
        v3 = (struct class_1465f6180 *)this->f0x200_64;
        v4 = this->f0x208_32;
        v5 = this->f0x210_32;
        v6 = v3->f0x14_32;
        v7 = (v6 > 2 ? v6 : 2) - 2;
        v8 = v4 < v7 ? v4 : v7;
        v9 = v8 + 1;
        v10 = v9 > v5 ? v9 : v5;
        v11 = v6 - 1;
        sub_1405bc390(v2, ((struct s_14047f840_33 *)(v3)), (uint32_t)v8, (uint32_t)(v10 < v11 ? v10 : v11), 0);
        sub_1414ce970(v2, 20.0f);
        this->f0x218_32 = this->f0x210_32;
        if ((int32_t)v2->f0x14_32 < 2) {
            return;
        }
        v12 = (struct s_1414cc1b0_34 *)sub_1414cc8b0(this);
        v13 = a3->f0xc_32;
        if (v13 == 0) {
            sub_140e76d90(((struct class_1466d7820 *)(this)), ((struct s_14055a920_0 *)(local_5b8)));
        } else {
            if (v13 == 5) {
                v14 = a3->f0x0_f32;
                if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000))), v14)) {
                    sub_140e76d90(((struct class_1466d7820 *)(this)), ((struct s_14055a920_0 *)(local_5b8)));
                    goto L_1414cc3fa;
                }
            } else {
                v14 = a3->f0x0_f32;
            }
            *(float_u *)local_5b8 = v14;
            *(uint32_u *)&local_5b8[4] = a3->f0x4_32;
            *(uint32_u *)&local_5b8[8] = a3->f0x8_32;
            *(uint32_u *)&local_5b8[12] = v13;
        }
    L_1414cc3fa:
        ((struct class_1466dfa90 *)((struct class_1466dfa90 *)local_4b8))->ctor_2(((struct s_140007b80_0 *)(local_5b8)));
        *(uint32_u *)&local_2a8[228] = v12->f0x2f4_32;
        this->f0x230_8 = 0;
        *(uint128_t *)(((char *)((void *)this)) + 544) = 0;
        sub_1411e4a00(((struct class_1465f5630 *)(this)), ((struct s_14014da20_46 *)(local_4b8)));
        *(ptr_u *)local_4b8 = (void *)&g_1466dfa90;
        v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1a0));
        if (v15 != NULL) {
            sub_1452e2b10(v15, *(uint16_u *)local_1a8);
        }
    } else {
        v16 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf165__purecall)(this);
        this->sub_1414cc920(((struct s_140395ba0_33 *)(((char *)((void *)this)) + 528)), ((struct s_140008a30_3 *)(((char *)((void *)this)) + 688)), &local_5e8, ((uint64_t)(&local_5ec)), ((uint64_t)(&local_5f0)), v16);
        if (this->f0x260_32 != 0) {
            local_5c8 = local_5e8;
            *(uint64_u *)&local_5b8[16] = v1->f0x2d0_64;
            *(uint128_t *)local_5b8 = *(uint128_u *)(((char *)((void *)v1)) + 704);
            local_5a0 = v1->f0x2d8_64;
            *(uint64_u *)local_598 = v1->f0x2e0_64;
            *(uint64_u *)&local_598[8] = v1->f0x2e8_64;
            *(uint64_u *)&local_598[16] = v1->f0x2f0_64;
            v17 = *(uint128_u *)(((char *)((void *)v1)) + 773);
            *(uint128_u *)&local_598[24] = *(uint128_u *)(((char *)((void *)v1)) + 760);
            *(uint128_u *)&local_598[37] = v17;
            ((struct class_1466e5460 *)((struct class_1466e5460 *)local_4b8))->ctor(((struct s_140007b80_0 *)(&local_5a0)), &local_5c8);
            *(uint32_u *)&local_2a8[228] = local_5f0;
            sub_1405c23b0(((struct s_1405c23b0_0 *)(local_4b8)), 0x4ba72fb5);
            *(uint8_t *)&local_1a0[23] = 1;
            v18 = this->f0x210_32;
            v19 = (struct class_1465f6180 *)this->f0x200_64;
            v20 = *(uint32_u *)(((char *)((void *)v19)) + ((uint64_t)v18 << 6) + 64);
            v21 = (uint64_t)v20 & 0xffff;
            if (v21 != 0xffff && (uint32_t)v21 <= 4799) {
                v22 = ((struct s_1414cc1b0_36 *)(*(ptr_u *)(*(uint64_u *)&g_14ab7f678 + (v21 << 3) + 32)));
                if (v22 != NULL) {
                    if (v20 >> 16 < v22->f0x8_16 && v22->f0x0_64 != 0) {
                        ((uint128_t (*)(FD_ANYARGS))sub_1414d0d90)(this->f0x10_64, this->f0x2b8_32, v19, v18,   &v23);
                        ((struct class_1466e16d8 *)((struct class_1466e16d8 *)local_5b8))->ctor_5(v23);
                        *(uint32_u *)&local_4b8[512] = *(uint32_u *)&local_5b8[16];
                        sub_140792d60(((struct class_1464029b0 *)(local_2a8)), ((struct s_140792d60_1 *)(local_598)));
                        v24 = *(v256_u *)&local_598[132];
                        v25 = *(v256_u *)&local_598[176];
                        v26 = *(v256_u *)&local_598[192];
                        *(v256_u *)&local_2a8[112] = *(v256_u *)&local_598[112];
                        *(v256_u *)&local_2a8[132] = v24;
                        *(v256_u *)&local_2a8[176] = v25;
                        *(v256_u *)&local_2a8[192] = v26;
                    }
                }
            }
            sub_1411f2d00(((struct class_1465f5630 *)(this)), ((struct s_1411f3b50_1 *)(local_4b8)), 0);
            *(ptr_u *)local_4b8 = (void *)&g_1466e5460;
            v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1a0));
            if (v27 != NULL) {
                sub_1450cb0e0(v27, local_1a0);
            }
            *(uint64_u *)local_1a0 = 0;
            v28 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1a8));
            if (v28 != NULL) {
                v29 = (uint64_t)local_1a8;
                sub_1450cb0e0(v28, ((void *)(v29)));
            }
        } else {
            local_5d8 = local_5e8;
            v30 = a3->f0xc_32;
            if (v30 == 0) {
                sub_140e76d90(((struct class_1466d7820 *)(this)), ((struct s_14055a920_0 *)(local_5b8)));
            } else {
                if (v30 == 5) {
                    v31 = a3->f0x0_f32;
                    if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v31) ^ u128(0x8000000080000000, 0x8000000080000000))), v31)) {
                        sub_140e76d90(((struct class_1466d7820 *)(this)), ((struct s_14055a920_0 *)(local_5b8)));
                        goto L_1414cc265;
                    }
                } else {
                    v31 = a3->f0x0_f32;
                }
                *(float_u *)local_5b8 = v31;
                *(uint32_u *)&local_5b8[4] = a3->f0x4_32;
                *(uint32_u *)&local_5b8[8] = a3->f0x8_32;
                *(uint32_u *)&local_5b8[12] = v30;
            }
        L_1414cc265:
            ((struct class_1466e1680 *)((struct class_1466e1680 *)local_4b8))->ctor(((struct s_140007b80_0 *)(local_5b8)), &local_5d8);
            *(uint32_u *)&local_2a8[228] = local_5f0;
            this->sub_1414ccd90(((struct s_1414ccd90_1 *)(local_4b8)));
            this->sub_1414cda50(((struct s_1414cda50_1 *)(local_4b8)));
            sub_1414cc820(((struct class_1465f5630 *)(this)), ((struct s_1403f7a80_1 *)(local_4b8)), 0);
            *(ptr_u *)local_4b8 = (void *)&g_1466e1680;
            v32 = *(uint16_u *)&local_100[18];
            if (v32 != 0) {
                sub_140155e40(((void *)(*(uint64_u *)&local_100[8])), v32);
            }
            v33 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_100));
            if (v33 != NULL) {
                sub_1450cb0e0(v33, local_100);
            }
            *(uint64_u *)local_100 = 0;
            v34 = (struct s_1450cb0e0_0 *)local_108;
            if (v34 != NULL) {
                v35 = (uint64_t)&local_108;
                sub_1450cb0e0(v34, ((void *)(v35)));
            }
        }
        if (this->f0x278_8 == 1) {
            *(uint128_t *)(((char *)((void *)this)) + 544) = local_5e8;
            this->f0x230_8 = 0;
            v36 = (struct s_1414cc1b0_35 *)v1->f0x11e8_64;
            if (v36 != NULL) {
                v36->f0x434_32 = local_5ec;
            }
        }
        this->f0x32c_8 = 0;
    }
    return;
}

struct class_1465f6180 *sub_1414cc750(struct s_1414cc750_0 *a1)
{
    struct class_1465f6180 *v1;

    v1 = (struct class_1465f6180 *)a1->f0x13b0_64;
    if (v1 == NULL) {
        return ((struct class_1465f6180 *)(sub_1414cc770(a1)));
    }
    return v1;
}

uint64_t sub_1414cc770(struct s_1414cc770_0 *a1)
{
    void *v1, *v10;
    struct s_1414cc770_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;

    v1 = (void *)a1->f0x13b0_64;
    if (v1 != NULL) {
        return (uint64_t)v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951410));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v1 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v1);
            }
            ((struct class_1465f6180 *)((struct class_1465f6180 *)v1))->ctor();
            a1->f0x13b0_64 = (uint64_t)v1;
            return (uint64_t)v1;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_1414cc820(struct class_1465f5630 *a1, struct s_1403f7a80_1 *a2, uint8_t a3)
{
    void *v1;
    uint8_t local_388[864];

    v1 = (void *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_3();
        ((struct class_14641c458 *)(local_388))->sub_1403f7a80(a2);
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1411e4b80(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct class_14641c458 *)(local_388)), a3))), 0);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
    }
    return;
}

void *sub_1414cc8b0(struct class_14640da50 *a1)
{
    struct s_1414cc8b0_32 *v1;
    struct s_14529f360_0 *v2;
    void *v3;

    if ((uint8_t)sub_1451565c0(a1->f0x178_32, a1->f0x190_32) == 0) {
        return NULL;
    }
    v1 = (struct s_1414cc8b0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)sub_145091b60(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)));
            if (v3 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x84ab5abc)   != 0) {
                    return v3;
                }
            }
        }
    }
    return NULL;
}

void class_14640da50::sub_1414cc920(struct s_140395ba0_33 *a2, struct s_140008a30_3 *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    void *v1;
    struct class_1465f6180 *v2, *v3;
    uint64_t v4;
    uint8_t v5;
    uint128_t local_48;

    v1 = (void *)a6;
    if (__builtin_expect(!!(a7 != 0), 0)) {
        if ((int32_t)a2->f0x0_32 >= *(int32_u *)(this->f0x200_64 + 20)) {
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf141)(this)   == 0) {
                v2 = (struct class_1465f6180 *)this->f0x200_64;
                *(uint128_t *)a4 = *(uint128_t *)(((char *)((void *)v2)) + ((uint64_t)(v2->f0x14_32 - 1) << 6) + 32);
            } else if (((uint8_t (*)(FD_ANYARGS))this->vt->vf155__purecall)(this)   != 0) {
                v3 = (struct class_1465f6180 *)this->f0x200_64;
                *(uint128_t *)a4 = *(uint128_t *)(((char *)((void *)v3)) + ((uint64_t)(v3->f0x14_32 - 1) << 6) + 32);
            } else {
                this->vt->vf142(this, &local_48);
                *(uint128_t *)a4 = local_48;
            }
            *(uint32_u *)v1 = *(uint32_u *)(((char *)(sub_1414cc8b0(this))) + 756);
            return;
        }
    }
    v4 = a5;
    v5 = (uint8_t)sub_140e76d60(this);
    sub_1414cca20(((struct s_1400016d0_33 *)(this->f0x10_64)), ((struct s_14047f840_33 *)(this->f0x200_64)), a2, a3, this->f0x278_8, v5, ((uint64_t)(a4)), v4, ((uint64_t)(v1)));
    return;
}

void sub_1414cca20(struct s_1414cca20_0 *a1, struct s_1414cca20_1 *a2, struct s_1414cca20_2 *a3, struct s_1414cca20_3 *a4, uint8_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    int32_t v1, v3, v4;
    uint32_t v2;
    struct s_1414cca20_32 *v5;
    struct s_1414cca20_35 *v6;
    float v7, v10, v12, v13, v14, v19, v20, v22, v23;
    void *v8;
    uint64_t v9;
    struct s_1414cca20_34 *v11;
    uint128_t v15, v16, v17, v18, v21;
    uint8_t local_c8[4];
    uint8_t local_c4[4];
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;

    v1 = a3->f0x0_32;
    v2 = a1->f0x9c_32;
    v3 = a2->f0x14_32 - 1;
    v4 = v3 < v1 ? v3 : v1;
    v5 = (struct s_1414cca20_32 *)sub_1450b03f0(v2);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = (struct s_1414cca20_35 *)v5->f0x20_64;
        v7 = (v6->f0x44_f32 - v6->f0x34_f32) * 0.75f;
    } else if (a6 != 0) {
        v7 = 1.0f;
    } else {
        v7 = 0.0f;
    }
    v8 = (void *)a9;
    v9 = a7;
    if (__builtin_expect(!!(a5 != 0), 0)) {
        sub_1414d11a0(a1, a2, a3, a4, v9, a8, ((uint64_t)(v8)));
        v10 = *(float_u *)v8;
    } else {
        v11 = ((struct s_1414cca20_34 *)(*(ptr_u *)(sub_144dd79f0(v2) + 4584)));
        if (__builtin_expect(!!(v11 != NULL && v11->f0x160_8 == 1), 0)) {
            v12 = v11->f0x2a94_f32;
            if (v12 >= 0.0f) {
                v13 = 0.0f;
                goto L_b9;
            }
        }
        v12 = a4->f0x4_f32;
        if (v12 >= 0.0f) {
            v13 = 0.0f;
        } else {
            v13 = 0.0f;
            v12 = a4->f0x0_f32;
        }
    L_b9:
        if (v1 < v3) {
            v14 = a3->f0x4_f32;
            if (v14 > v13) {
                sub_1414ccce0(a2, (uint32_t)v4, &local_88, &local_98, ((uint64_t)(&local_bc)), ((uint64_t)(&local_c0)));
                sub_1414ccce0(a2, (uint32_t)(v4 + 1), local_a8, local_b8, ((uint64_t)(local_c4)), ((uint64_t)(local_c8)));
                v15 = local_88;
                v16 = v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0);
                v17 = v_fmuladd32x4(v16, v_fsub32x4(*(uint128_t *)local_a8, v15), v15);
                v18 = local_98;
                *(uint128_t *)a7 = v_fmuladd32x4(v_fmuladd32x4(v16, v_fsub32x4(*(uint128_t *)local_b8, v18), v_fsub32x4(v18, v17)), v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), v17);
                v19 = as_f32(local_c0) + as_f32(local_bc);
                v20 = v19 * 0.5f;
                v8 = (void *)a9;
                *(float_u *)v8 = v20;
                v10 = v20;
                *(float_u *)v8 = f32_min_x86(v10, *(float_u *)&g_14a94ff20) + v7;
                return;
            }
        }
        sub_1414ccce0(a2, (uint32_t)v4, &local_88, &local_98, ((uint64_t)(local_a8)), ((uint64_t)(local_b8)));
        v21 = local_88;
        *(uint128_t *)a7 = v_fmuladd32x4(v_fsub32x4(local_98, v21), v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), v21);
        v22 = *(float_u *)local_b8 + *(float_u *)local_a8;
        v23 = v22 * 0.5f;
        v8 = (void *)a9;
        *(float_u *)v8 = v23;
        v10 = v23;
    }
    *(float_u *)v8 = f32_min_x86(v10, *(float_u *)&g_14a94ff20) + v7;
    return;
}

void sub_1414ccce0(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v6, v7;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = ((char *)(a1)) + ((uint64_t)a2 << 6);
    v4 = *(uint128_t *)(((char *)(v3)) + 32);
    v5 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(((char *)(v3)) + 82) << 4));
    *(float_u *)v2 = (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v3)) + 78) * 0.0625f;
    *(float_u *)v1 = (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v3)) + 79) * 0.0625f;
    v6 = *(uint32_u *)v2;
    *(uint128_t *)a3 = v_fmuladd32x4(v_fneg32x4(v5), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v4);
    v7 = *(uint32_u *)v1;
    *(uint128_t *)a4 = v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v4);
    return;
}

int8_t class_14640dfd0::vf165()
{
    struct s_1414ccd60_32 *v1;
    int32_t v2;
    uint8_t v3;

    v1 = (struct s_1414ccd60_32 *)this->f0x200_64;
    if (v1 != NULL) {
        v2 = v1->f0x14_32;
        v3 = v2 > 127;
        if ((((int32_t)this->f0x210_32 >= v2) & v3) != 0) {
            return 0;
        }
        v1 = (struct s_1414ccd60_32 *)(((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | v3);
    }
    return 1;
}

void class_14640da50::sub_1414ccd90(struct s_1414ccd90_1 *a2)
{
    struct s_1414ccd90_32 *v1;
    int64_t v2, v5, v7, v9, v10, v11, v12, v13, v14;
    uint32_t v3, v4, v6;
    void *v8;
    uint8_t local_b8[21];
    uint8_t local_a0[85];

    v1 = (struct s_1414ccd90_32 *)sub_1401d6090(((struct class_146413570 *)(this)));
    a2->f0x393_8 = 0;
    if (__builtin_expect(!!((this->f0xd0_32 & 0x1fc0000) == 0x100000), 0)) {
        sub_1405c23b0(((struct s_1405c23b0_0 *)(a2)), 0x4ba72fb5);
    } else {
        this->sub_1414cd0f0(((struct s_1414cd0f0_1 *)(v1)), ((struct s_1405c23b0_0 *)(a2)));
    }
    v2 = v1->f0x3d0_64;
    v3 = v1->f0x3d8_32;
    if (__builtin_expect(!!(this->f0x328_8 == 1), 0)) {
        v4 = v3 | 0x800000;
        v2 = v2 | 0x200000000000000;
    } else if (this->f0x2de_8 != 0) {
        v4 = v3 | 0x800000;
    } else if (this->f0x2dc_8 == 1) {
        v4 = v3 | 0x800000;
    } else {
        v4 = v3;
    }
    a2->f0x3d8_32 = (v4 & 0xdfffdfff) | 0x20000000;
    v5 = (v2 & 0xfeffffffffffdfff) | 0x2000;
    a2->f0x3d0_64 = v5;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf155__purecall)(this, v5)   != 0), 0)) {
        v7 = a2->f0x3d0_64;
        v6 = a2->f0x3d8_32 | 0x800002;
    } else {
        v6 = a2->f0x3d8_32;
        v7 = (a2->f0x3d0_64 & 0xfeffff7fffffffff) | 0x8000000000;
    }
    a2->f0x3d8_32 = v6 | 0x40000;
    a2->f0x465_8 = f32_to_i32_trunc(f32_min_x86(10.0f, (float)(int32_t)(uint32_t)v1->f0x465_8 * 0.039215688f) * 25.5f);
    a2->f0x3d0_64 = v7 | 0x3040000000000;
    sub_145072400(((struct s_1400ff690_0 *)(local_b8)), ((struct s_1404e9720_34 *)(((char *)((void *)v1)) + 992)));
    v8 = ((char *)((void *)a2)) + 992;
    *(uint128_t *)&local_a0[40] = *(uint128_t *)(((char *)((void *)v1)) + 1056);
    v9 = v1->f0x430_64;
    *(uint64_u *)&local_a0[56] = v9;
    v10 = v1->f0x438_64;
    *(uint64_u *)&local_a0[64] = v10;
    v11 = v1->f0x440_64;
    *(uint64_u *)&local_a0[77] = v1->f0x445_64;
    *(uint64_u *)&local_a0[72] = v11;
    a2->f0x3ed_64 = *(uint64_u *)&local_b8[13];
    *(uint128_t *)v8 = *(uint128_t *)local_b8;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 1016)), ((struct s_1400028d0_0 *)(local_a0)));
    a2->f0x410_64 = *(uint64_u *)&local_a0[24];
    *(uint128_t *)(((char *)((void *)a2)) + 1056) = *(uint128_t *)&local_a0[40];
    if ((void *)v8 != local_b8) {
        *(uint128_u *)(((char *)((void *)a2)) + 1072) = v_shuffle64x2((uint128_t)v9, (uint128_t)v10, 0, 2);
    }
    v12 = *(uint64_u *)&local_a0[72];
    a2->f0x445_64 = *(uint64_u *)&local_a0[77];
    a2->f0x440_64 = v12;
    a2->f0x3d6_8 = a2->f0x3d6_8 | 0x40;
    a2->f0x480_32 = v1->f0x480_32;
    v13 = this->sub_1414cd070();
    a2->f0x3d0_64 = ((uint64_t)((uint8_t)v13 ^ 1) << 59) | (a2->f0x3d0_64 & 0xf7ffffffffffffff);
    if (__builtin_expect(!!(v1->f0x3c8_16 != 0), 0)) {
        v14 = 0;
        for (;;) {
            sub_145d59dd0(((struct s_1405c23b0_0 *)(a2)), ((struct s_1400016d0_33 *)(*(uint64_u *)(v1->f0x3c0_64 + (v14 << 3)))));
            v14 = v14 + 1;
            if (v14 >= v1->f0x3c8_16) break;
        }
    }
    a2->f0x388_32 = v1->f0x388_32;
    return;
}

int8_t class_14640da50::sub_1414cd070()
{
    if ((this->f0xd0_32 & 0x1fc0000) == 0x100000) {
        return 1;
    }
    if (this->f0x290_8 != 0) {
        return 1;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf155__purecall)(this)   != 0) {
        return 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_140e76d60(this) == 0 && this->f0x32c_8 == 0 && this->f0x2bd_8 == 0), 0)) {
        if (!(3.0f > this->f0xd4_f32)) {
            return sub_1450b03d0(*(uint32_u *)(this->f0x10_64 + 156));
        }
    }
    return 1;
}

void class_14640da50::sub_1414cd0f0(struct s_1414cd0f0_1 *a2, struct s_1405c23b0_0 *a3)
{
    struct s_1414cd0f0_33 *v1;
    uint64_t v2, v4;
    void *v3;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf155__purecall)(this)   == 0) {
        v1 = (struct s_1414cd0f0_33 *)sub_145238d70(*(uint32_u *)(this->f0x10_64 + 156));
        if (__builtin_expect(!!(v1->f0x58_32 == -1 || v1->f0x5c_32 == 0xffff || (v1->f0x74_8 & 2) == 0), 0)) {
            if (this->f0x32a_8 == 1) {
                v2 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))this->vt->vf168__purecall)(this, 1)   != 0x8451f94f), 1)) {
                    v3 = (void *)(uint64_t)this->vt;
                    v4 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 1344))(this, v2);
                    sub_1405c23b0(a3, (uint32_t)v4); return;
                }
            }
            if (this->f0x32b_8 == 1) {
                if (((uint32_t (*)(FD_ANYARGS))this->vt->vf168__purecall)(this, 0)   != 0x8451f94f) {
                    v3 = (void *)(uint64_t)this->vt;
                    v2 = 0;
                    v4 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 1344))(this, v2);
                    sub_1405c23b0(a3, (uint32_t)v4); return;
                }
            }
        }
    }
    memcpy(((char *)((void *)a3)) + 120, ((char *)((void *)a2)) + 120, 136);
    a3->f0x100_32 = a2->f0x100_32;
    a3->f0x104_64 = a2->f0x104_64;
    a3->f0x10c_64 = a2->f0x10c_64;
    a3->f0x114_8 = a2->f0x114_8;
    a3->f0x300_8 = 1;
    return;
}

uint64_t class_14640dfd0::vf168(uint8_t a2)
{
    struct s_1414cd1f0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1414cd1f0_32 *)sub_1416082c0(this);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0x8451f94f;
    } else if (a2 == 0) {
        v2 = v1->f0x4c4_32;
    } else {
        v2 = v1->f0x4c8_32;
    }
    return v2;
}

void sub_1414cd220(struct class_146414080 *a1)
{
    struct s_1414cd220_32 *v1;
    struct s_1414cd220_33 *v2;
    uint64_t v3, v19, v26, v29, v32, v41;
    void *v4, *v13, *v18, *v21, *v27;
    struct s_1414cd220_34 *v5;
    uint8_t v6, v7;
    int32_t v8, v9, v11, v23, v31, v34;
    struct s_1414cd940_0 *v10;
    uint128_t v12, v14, v15, v16, v17, v20, v24, v25, v28, v30, v33, v35, v36, v37;
    struct s_14522b9d0_1 *v22;
    uint16_t v38;
    struct s_1450cb0e0_0 *v39;
    struct s_1450cb0e0_0 *v40;
    uint8_t local_5e8[28];
    uint8_t local_5c8[16];
    uint128_t local_5b8;
    uint128_t local_5a8;
    uint128_t local_598;
    uint128_t local_588;
    uint128_t local_578;
    uint128_t local_568;
    uint128_t local_558;
    uint128_t local_548;
    uint8_t local_538[16];
    uint8_t local_528[16];
    uint128_t local_518;
    uint8_t local_508[16];
    uint8_t local_4f8[936];
    uint64_t local_148;
    uint8_t local_140[200];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1414cd220_32 *)a1->f0x10_64;
    v2 = (struct s_1414cd220_33 *)sub_144dd79f0(v1->f0x9c_32);
    v2->f0x10_8 = v2->f0x10_8 | 2;
    sub_1414cd830(v1, v2);
    v3 = sub_1414c5e10(a1->f0x260_32, a1->f0x2bd_8, v1);
    v4 = ((char *)((void *)a1)) + 880;
    a1->f0x260_32 = v3;
    *(uint128_t *)local_4f8 = 0;
    sub_1451b9ca0(v4, local_4f8);
    v5 = (struct s_1414cd220_34 *)sub_140e766f0(((struct class_1465f5630 *)(a1)));
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        v6 = 0;
        v7 = 0;
    } else {
        v8 = v5->f0x4bc_32;
        v6 = (v8 >> 8) & 1;
        v7 = (v8 >> 9) & 1;
    }
    *(uint128_t *)local_5e8 = 0;
    v9 = v1->f0x9c_32;
    v10 = (struct s_1414cd940_0 *)sub_1450b03f0(v9);
    if (v6 != 0) {
        *(uint32_u *)&local_5e8[8] = 0x40000;
        v11 = 896;
    } else if (v7 != 0) {
        *(uint32_u *)&local_5e8[8] = 0x800000;
        v11 = 896;
    } else if (v10 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1414cd940(v10) != 0), 1)) {
            v11 = (uint8_t)sub_1414cd7c0(v9) != 0 ? (uint32_t)0x640380 : 0x1240380;
        } else {
            *(uint32_u *)&local_5e8[8] = 8192;
            v11 = 896;
        }
    } else {
        v11 = (uint8_t)sub_1414cd7c0(v9) != 0 ? (uint32_t)0x640380 : 0x1240380;
    }
    *(uint32_u *)&local_5e8[12] = v11;
    *(uint64_u *)&local_5e8[16] = 0;
    *(uint32_u *)&local_5e8[24] = 0xffffffff;
    sub_14160a690(((struct s_1403113f0_0 *)(local_5e8)), v9);
    v12 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v13 = *(ptr_u *)&g_14ab7f678;
    v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    local_518 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v12);
    v18 = ((char *)((void *)v1)) + 112;
    local_558 = *(uint128_t *)v18;
    sub_144dc3790(&local_558, local_528);
    v19 = ((uint64_t)(sub_14032dad0(v13, local_528, &local_518, 0.1f, ((uint64_t)(local_5e8)), 0xbf800000, 0xbf800000, 0x3f800000)));
    a1->f0x32a_8 = (uint8_t)sub_1414cd8c0(v1);
    if (__builtin_expect(!!(v19 == 0), 0)) {
        v20 = *(uint32_u *)&g_14908fd20;
        v21 = *(ptr_u *)&g_14ab7f678;
        local_568 = *(uint128_t *)v18;
        sub_144dc3790(&local_568, local_538);
        v22 = (struct s_14522b9d0_1 *)sub_14150d210(v21, local_538, v20, local_5e8, 0xbf800000, 0);
        if (v22 != NULL) {
            v23 = *(uint32_u *)(((char *)(sub_140e766f0(((struct class_1465f5630 *)(a1))))) + 1168);
            v24 = cosf(v23);
            v25 = as_u128(sinf(v23)) ^ u128(0x8000000080000000, 0x8000000080000000);
            local_578 = *(uint128_t *)v18;
            sub_144dc3790(&local_578, local_4f8);
            v26 = *(uint64_u *)&g_146df5b88;
            v27 = *(ptr_u *)&g_14ab7f678;
            v28 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v25, v24, 0, 4, -1, -1), v25, 0, 1, -1, 4), u128(0x4080000040800000, 0x4080000040800000), *(uint128_u *)local_4f8);
            v29 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
            *(uint64_u *)&g_146df5b88 = v29;
            local_588 = v28;
            sub_14522b9d0(v27, v22, &local_588, local_5c8, f32_fma((float)(int32_t)((uint32_t)v29 & 0x7fff), 2.7466658e-5f, 0.1f), 0x3f800000);
            sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_508)));
            ((struct class_1466e1680 *)((struct class_1466e1680 *)local_4f8))->ctor(((struct s_140007b80_0 *)(local_508)), local_5c8);
            *(uint8_t *)&local_4f8[765] = 0;
            v30 = *(uint32_u *)&local_5c8[8];
            *(uint64_u *)&local_140[24] = (*(uint64_u *)&local_140[24] & 0xfeffffffffffdfef) | 0x2010;
            v31 = v1->f0x9c_32;
            local_598 = *(uint128_t *)v18;
            a1->f0x32b_8 = (uint8_t)sub_1414cd9e0(&local_598, v31, v30);
            ((struct class_14640da50 *)(a1))->sub_1414cd0f0(((struct s_1414cd0f0_1 *)(v5)), ((struct s_1405c23b0_0 *)(local_4f8)));
            if ((uint8_t)sub_1414cd820(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
                *(uint8_t *)&local_140[28] = *(uint8_t *)&local_140[28] | 0x10;
                *(uint32_u *)&local_4f8[760] = 0;
            }
            local_5a8 = *(uint128_t *)(a1->f0x10_64 + 112);
            v32 = sub_1414cd990(&local_5a8);
            a1->f0x2be_8 = v32;
            v33 = sub_1414cd960(((struct class_14640da50 *)(a1)), v1, (uint32_t)v32);
            v34 = *(uint32_u *)&g_14a94ff2c;
            *(uint32_u *)&local_4f8[756] = v33;
            *(uint8_t *)&local_140[35] = *(uint8_t *)&local_140[35] | 0x10;
            *(uint128_u *)&local_4f8[920] = *(uint128_u *)(((char *)((void *)v5)) + 920);
            *(uint32_u *)&local_140[196] = v34;
            sub_1414cc820(((struct class_1465f5630 *)(a1)), ((struct s_1403f7a80_1 *)(local_4f8)), 0);
            sub_1451b9ca0(v4, local_5c8);
            local_5b8 = *(uint128_t *)v18;
            sub_144dc3790(&local_5b8, &local_548);
            v35 = v_fsub32x4(*(uint128_t *)local_5c8, local_548);
            v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            a1->f0x2c0_32 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            a1->f0xca_8 = a1->f0xca_8 | 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 9);
            *(ptr_u *)local_4f8 = (void *)&g_1466e1680;
            v38 = *(uint16_u *)&local_140[18];
            if (v38 != 0) {
                sub_140155e40(((void *)(*(uint64_u *)&local_140[8])), v38);
            }
            v39 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_140));
            if (v39 != NULL) {
                sub_1450cb0e0(v39, local_140);
            }
            *(uint64_u *)local_140 = 0;
            v40 = (struct s_1450cb0e0_0 *)local_148;
            if (v40 == NULL) {
                sub_144ecf9b0();
                return;
            }
            sub_1450cb0e0(v40, &local_148);
            sub_144ecf9b0();
            return;
        }
        v41 = 10;
    } else {
        v41 = 7;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v41);
    sub_144ecf9b0();
    return;
}

int8_t sub_1414cd7c0(uint32_t a1)
{
    struct s_1414cd7c0_32 *v1;
    uint8_t v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;

    v1 = (struct s_1414cd7c0_32 *)sub_1450a16e0(a1);
    if (v1 == NULL || v1->f0x154_32 == 0) {
        v2 = 0;
    } else {
        v3 = v1->f0x2d0_32;
        v4 = (void *)v1->f0x2d8_64;
        v5 = sub_1401e8110(v3, v4, 0xcd26f66f);
        if (__builtin_expect(!!((uint8_t)v5 == 0), 1)) {
            return sub_1401e8110(v3, v4, 0x26068960);
        }
        v2 = 1;
    }
    return v2;
}

int32_t sub_1414cd820(uint32_t a1)
{
    return sub_1401ef030(a1, 0, 0);
}

void sub_1414cd830(struct s_1414cd830_0 *a1, void *a2)
{
    struct s_1414cd830_32 *v1;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_1401ef030(a1->f0x9c_32, 0, 0) != 0) {
        v1 = (struct s_1414cd830_32 *)sub_144e59150(a1->f0x9c_32);
        if (v1 != NULL) {
            if ((float)(int64_t)(uint64_t)(uint32_t)sub_145418d20(v1->f0x154_32) * 0.001f > 1.0f) {
                local_38 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                sub_144dc3790(&local_38, &local_28);
                *(uint128_t *)(((char *)(a2)) + 5568) = local_28;
            }
        }
    }
    return;
}

int32_t sub_1414cd8c0(struct s_1414cd8c0_0 *a1)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2, v3, v5;
    struct s_1414cd8c0_32 *v4;
    uint32_t local_28;
    uint32_t local_24;

    v1 = sub_144ef6160(a1);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_1414cd8c0_32 *)sub_144ef6110(v3);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = v4->f0x158_32;
        if (v5 <= 12 && ((uint32_t)4108 >> (v5 & 0x1f)) & 1) {
            return v2;
        }
    }
    sub_14050ee90(&local_24, v3);
    if (local_24 != 0xe67af088) {
        sub_1409cfde0(&local_28, a1->f0x9c_32);
        v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(local_28 == 0x11ca4541);
    }
    return v2;
}

int8_t sub_1414cd940(struct s_1414cd940_0 *a1)
{
    bool v1;

    v1 = ((uint32_t)50 >> ((uint32_t)sub_1412e81c0(((struct class_1463e5de0 *)(a1->f0x20_64))) & 0x1f)) & 1;
    return v1;
}

float sub_1414cd960(struct class_14640da50 *a1, struct s_1414ca780_1 *a2, uint8_t a3)
{
    uint32_t v1;
    uint128_t v2;

    if (__builtin_expect(!!(a1->f0x260_32 != 0), 0)) {
        v1 = 0x3f000000;
    } else {
        v2 = ((struct class_14640da50 *)(a1))->sub_1414ca780(a2, 0, a3);
        v1 = as_u32(as_f32((uint32_t)v2) * 0.65f);
    }
    return as_f32(v1);
}

int32_t sub_1414cd990(void *a1)
{
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[21];

    local_68 = *(uint128_t *)a1;
    sub_144dc3790(&local_68, &local_58);
    sub_1402c1010(((struct s_1400095e0_35 *)(local_48)));
    *(uint128_t *)local_48 = local_58;
    *(uint8_t *)&local_48[20] = *(uint8_t *)&local_48[20] | 3;
    return sub_1402c1040(((struct s_1402c1040_0 *)(local_48)));
}

uint64_t sub_1414cd9e0(void *a1, uint32_t a2, float a3)
{
    struct s_1414cd9e0_32 *v1;
    float v2;
    uint8_t local_38[12];
    uint128_t local_28;

    local_28 = *(uint128_t *)a1;
    sub_144dc3790(&local_28, local_38);
    v1 = (struct s_1414cd9e0_32 *)sub_144e63d10(a2);
    if (v1 == NULL) {
        v2 = *(float_u *)&local_38[8];
    } else {
        v1 = (struct s_1414cd9e0_32 *)v1->f0x928_64;
        v2 = *(float_u *)&local_38[8] - v1->f0x28_f32;
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(a3 - v2 > 0.35f);
}

void class_14640da50::sub_1414cda50(struct s_1414cda50_1 *a2)
{
    struct s_1414cda50_33 *v1;
    uint64_t v2, v4, v19, v22, v26, v35, v39;
    uint128_t v3, v7, v8, v9, v21, v33, v34;
    struct s_1414cda50_35 *v5;
    void *v6;
    float v10, v11, v29, v31, v32;
    uint32_t v12, v13, v14, v15, v16, v18, v27, v28, v36, v41;
    struct class_1465f6180 *v17;
    struct s_1414cda50_38 *v20;
    v256_t v23, v24, v37, v38, v43, v44;
    struct s_1414cda50_39 *v25;
    bool v30;
    struct s_1414cda50_34 *v40;
    struct s_1414cda50_40 *v42;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[20];
    uint8_t local_148[224];

    v1 = (struct s_1414cda50_33 *)this->f0x10_64;
    VCALL(a2, 6)(a2, &local_208);
    local_178 = local_208;
    this->vt->vf164__purecall(this, &local_178);
    this->sub_1414ce2e0(1, (uint64_t)(&v2));
    a2->f0x2fd_8 = (uint8_t)v2 ^ 1;
    v3 = a2->f0x2f4_32;
    local_188 = local_208;
    v4 = this->sub_1414ce270(&local_188);
    sub_1414ce1d0(this, ((struct s_1402a4170_0 *)(a2)), (uint8_t)v4, v3);
    if (this->f0x278_8 == 1) {
        v5 = (struct s_1414cda50_35 *)sub_144dd79f0(v1->f0x9c_32);
        v6 = ((char *)((void *)v5)) + 560;
        local_1d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_1d8, &local_198);
        v7 = v_fsub32x4(local_208, local_198);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v12 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v13 = this->f0x208_32;
        v14 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        local_1a8 = *(uint128_t *)(((char *)((void *)this)) + 544);
        sub_140e76d90(((struct class_1466d7820 *)(this)), ((struct s_14055a920_0 *)(local_168)));
        sub_1414c8760(((struct s_140bc5950_0 *)(v6)), v5, ((struct class_1465f6180 *)(this->f0x200_64)), ((struct s_140341340_1 *)(local_168)), ((uint64_t)(&local_1a8)), v13, v12, v14, 0);
        v15 = v5->f0x2c4_32;
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf163__purecall)(this)   != 0) goto L_b32;
        if (__builtin_expect(!!(v15 == 5), 1)) {
            v16 = this->f0x210_32;
            v17 = (struct class_1465f6180 *)this->f0x200_64;
            v18 = *(uint32_u *)(((char *)((void *)v17)) + ((uint64_t)v16 << 6) + 64);
            v19 = (uint64_t)v18 & 0xffff;
            if (v19 != 0xffff && (uint32_t)v19 <= 4799) {
                v20 = ((struct s_140038110_0 *)(*(ptr_u *)(*(uint64_u *)&g_14ab7f678 + (v19 << 3) + 32)));
                if (v20 != NULL) {
                    if (v18 >> 16 < v20->f0x8_16 && v20->f0x0_64 != 0) {
                        ((uint128_t (*)(FD_ANYARGS))sub_1414d0d90)(this->f0x10_64, this->f0x2b8_32, v17, v16,   &v21);
                        *(ptr_u *)local_168 = (void *)&g_1466e16e8;
                        sub_14087ac50(((struct class_1464029b0 *)(local_148)));
                        *(ptr_u *)local_168 = (void *)&g_1466e16d8;
                        *(uint8_t *)&local_148[176] = 0;
                        *(uint32_u *)&local_148[180] = 0x3f800000;
                        *(uint8_t *)&local_148[192] = 0;
                        *(uint64_u *)&local_148[208] = 0x3f3333333ecccccd;
                        *(uint64_u *)&local_148[216] = 0x4234000041a00000;
                        *(uint32_u *)&local_168[16] = 0x471c4000;
                        sub_1411f2c10(((struct class_1464029b0 *)(local_148)));
                        v22 = *(uint64_u *)&g_14a955128;
                        *(uint8_t *)&local_148[112] = 0;
                        *(uint64_u *)&local_148[136] = v22;
                        *(uint64_u *)&local_148[120] = 0;
                        *(uint32_u *)&local_148[160] = 0xbf800000;
                        *(uint32_u *)&local_148[152] = 0;
                        *(uint8_t *)&local_148[176] = 0;
                        *(uint8_t *)&local_148[192] = 0;
                        sub_14087ac80(((struct class_1466e16d8 *)(local_168)), 1);
                        sub_1411f2b40(((struct class_1466e16d8 *)(local_168)), v21);
                        *(uint8_t *)&local_148[176] = 1;
                        *(uint32_u *)&local_148[180] = 0x3f000000;
                        a2->f0x200_32 = *(uint32_u *)&local_168[16];
                        sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)a2)) + 528)), ((struct s_140792d60_1 *)(local_148)));
                        v23 = *(v256_u *)&local_148[132];
                        *(v256_u *)(((char *)((void *)a2)) + 640) = *(v256_u *)&local_148[112];
                        *(v256_u *)(((char *)((void *)a2)) + 660) = v23;
                        v24 = *(v256_u *)&local_148[192];
                        *(v256_u *)(((char *)((void *)a2)) + 704) = *(v256_u *)&local_148[176];
                        *(v256_u *)(((char *)((void *)a2)) + 720) = v24;
                        a2->f0x2fc_8 = 1;
                    }
                }
            }
            a2->f0x2fd_8 = 1;
            if ((this->f0xd0_32 & 0x1fc0000) != 0x100000) goto L_b12;
            v25 = (struct s_1414cda50_39 *)sub_144dd79f0(v1->f0x9c_32);
            v26 = v25->f0x2d8_64;
            v27 = v25->f0x2e0_32;
            v28 = v25->f0x2e4_32;
            v29 = a2->f0x60_f32;
            v30 = f32_unordered(as_f32((uint32_t)v26), v29);
            if (!f32_lessgreater(as_f32((uint32_t)v26), v29) && !v30 && v28 == a2->f0x6c_32 && v27 == a2->f0x68_32) {
                v31 = as_f32((uint32_t)v_shuffle32x4((uint128_t)v26, (uint128_t)v26, 1, 1, 3, 3));
                v32 = a2->f0x64_f32;
                if (v31 == v32) goto L_b31;
            }
            a2->f0x60_64 = v26;
            a2->f0x6c_32 = v28;
            a2->f0x68_32 = v27;
        L_b31:
            a2->f0x2fd_8 = 1;
            a2->f0x3d0_64 = (a2->f0x3d0_64 & 0xfeffffffffffdfff) | 0x2000;
            goto L_b12;
        }
    } else if (((uint8_t (*)(FD_ANYARGS))this->vt->vf163__purecall)(this)   != 0) goto L_b32;
    v33 = local_208;
    local_1f8 = 0;
    local_1c8 = v33;
    if ((uint8_t)sub_1414ce390(this, this->f0x210_32, this->f0x214_32, &local_1c8, ((uint64_t)(&local_1f8))) != 0) {
        v34 = local_1f8;
        *(ptr_u *)local_168 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_148)));
        *(ptr_u *)local_168 = (void *)&g_1466e16d8;
        *(uint8_t *)&local_148[176] = 0;
        *(uint32_u *)&local_148[180] = 0x3f800000;
        *(uint8_t *)&local_148[192] = 0;
        *(uint64_u *)&local_148[208] = 0x3f3333333ecccccd;
        *(uint64_u *)&local_148[216] = 0x4234000041a00000;
        *(uint32_u *)&local_168[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_148)));
        v35 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_148[112] = 0;
        *(uint64_u *)&local_148[136] = v35;
        *(uint64_u *)&local_148[120] = 0;
        *(uint32_u *)&local_148[160] = 0xbf800000;
        *(uint32_u *)&local_148[152] = 0;
        *(uint8_t *)&local_148[176] = 0;
        *(uint8_t *)&local_148[192] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_168)), 1);
        local_1e8 = v34;
        sub_14125bef0(((struct class_1466e16d8 *)(local_168)), &local_1e8);
        if (this->f0x2bd_8 != 0) {
            v36 = 0x3f800000;
        } else {
            v36 = *(uint32_u *)&g_14a94ffc8;
        }
        *(uint8_t *)&local_148[176] = 1;
        *(uint32_u *)&local_148[180] = v36;
        a2->f0x200_32 = *(uint32_u *)&local_168[16];
        sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)a2)) + 528)), ((struct s_140792d60_1 *)(local_148)));
        v37 = *(v256_u *)&local_148[132];
        *(v256_u *)(((char *)((void *)a2)) + 640) = *(v256_u *)&local_148[112];
        *(v256_u *)(((char *)((void *)a2)) + 660) = v37;
        v38 = *(v256_u *)&local_148[192];
        *(v256_u *)(((char *)((void *)a2)) + 704) = *(v256_u *)&local_148[176];
        *(v256_u *)(((char *)((void *)a2)) + 720) = v38;
    }
    if (this->f0x278_8 == 0 && this->f0x290_8 == 0) {
        v39 = sub_144f874e0(v1->f0x9c_32);
        v40 = (struct s_1414cda50_34 *)sub_1401d6090(((struct class_146413570 *)(this)));
        a2->f0x3db_8 = a2->f0x3db_8 | 0x10;
        a2->f0x3a0_64 = v40->f0x3a0_64;
        if ((uint8_t)v39 != 0) {
            v41 = 0x2710;
        } else {
            v41 = *(uint32_u *)&g_14a94ff2c;
        }
        a2->f0x47c_32 = v41;
        goto L_b12;
    L_b32:
        v42 = (struct s_1414cda50_40 *)sub_1414cc8b0(this);
        a2->f0x2fc_8 = v42->f0x2fc_8;
        a2->f0x200_32 = v42->f0x200_32;
        sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)a2)) + 528)), ((struct s_140792d60_1 *)(((char *)((void *)v42)) + 528)));
        v43 = *(v256_u *)(((char *)((void *)v42)) + 640);
        *(v256_u *)(((char *)((void *)a2)) + 660) = *(v256_u *)(((char *)((void *)v42)) + 660);
        *(v256_u *)(((char *)((void *)a2)) + 640) = v43;
        v44 = *(v256_u *)(((char *)((void *)v42)) + 704);
        *(v256_u *)(((char *)((void *)a2)) + 720) = *(v256_u *)(((char *)((void *)v42)) + 720);
        *(v256_u *)(((char *)((void *)a2)) + 704) = v44;
        local_1b8 = local_208;
        this->sub_1457649d0(&local_1b8, ((struct s_1434773c0_35 *)(a2)));
    }
L_b12:
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf155__purecall)(this)   != 0) {
        a2->f0x398_64 = *(uint64_u *)(((char *)(sub_1401d6090(((struct class_146413570 *)(this))))) + 920);
    }
    return;
}

int8_t class_146414080::vf163()
{
    struct s_1414ce1a0_32 *v1;
    int32_t v2;

    v1 = (struct s_1414ce1a0_32 *)this->f0x200_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x14_32 - 1;
        if ((int32_t)this->f0x210_32 >= v2 && this->f0x278_8 == 0) {
            return this->f0x290_8 ^ 1;
        }
    }
    return 0;
}

void sub_1414ce1d0(struct class_14640da50 *a1, struct s_1414ce1d0_1 *a2, uint8_t a3, uint128_t a4)
{
    a2->f0x360_32 = (uint32_t)((struct class_14640da50 *)(a1))->sub_1414ce200(a3, a4);
    return;
}

uint128_t class_14640da50::sub_1414ce200(uint8_t a2, float a3)
{
    uint128_t v1;
    float v2;

    v1 = this->vt->vf156(this);
    if (a2 != 0) {
        v2 = f32_max_x86(as_f32((uint32_t)v1), a3);
        if ((this->f0xd0_32 & 0x1fc0000) != 0x40000) {
            v1 = insert128(v1, as_u32(v2), 0, 32);
        } else {
            v1 = insert128(v1, as_u32(v2 + 1.0f), 0, 32);
        }
    }
    return v1;
}

struct s_1402a4170_0 *class_14640dfd0::vf156()
{
    return (struct s_1414ce250_16 *)sub_1416082c0(this);
}

int8_t class_14640da50::sub_1414ce270(void *a2)
{
    uint32_t v1;
    struct class_1465f6180 *v2;
    uint64_t v3;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    this->vt->vf164__purecall(this, &local_18);
    v1 = this->f0xd0_32 & 0x1fc0000;
    if (v1 == 0x40000) {
        v2 = (struct class_1465f6180 *)this->f0x200_64;
        if (v2 != NULL) {
            if ((int32_t)this->f0x210_32 < (int32_t)v2->f0x14_32) {
                return 1;
            }
        }
    }
    v3 = this->vt->vf163__purecall(this);
    return (uint8_t)v3 ^ 1;
}

int8_t class_14640dfd0::sub_1414ce2d0()
{
    return this->f0x381_8;
}

__regs_t class_14640da50::sub_1414ce2e0(uint8_t a2, uint64_t x1)
{
    uint64_t rsi;
    uint64_t rbx;
    struct s_1414ce2e0_32 *v1;
    uint128_t v2;
    void *v3;
    uint64_t v4;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rbx;
    v1 = (struct s_1414ce2e0_32 *)this->vt->vf155__purecall(this,   &v2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        v1 = (struct s_1414ce2e0_32 *)((void * (*)(FD_ANYARGS))sub_1401d6090)(this,   &v2);
        if (v1 == NULL || v1->f0x2fd_8 == 1) {
            v3 = (void *)(uint64_t)this->vt;
            v4 = (uint32_t)(a2 ^ 1) << 4;
            __indirect_jump(*(uint64_u *)(((char *)(v3)) + v4 + 1280),   v3,   this,   v4);
        }
    }
    return __regs(  ((uint64_t)v1 & 0xffffffffffffff00) | 1,   v2);
}

int8_t class_14640dfd0::vf164(void *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint128_t v3, v4;

    v1 = this->vf155();
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = 0;
    } else {
        v3 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(((char *)((void *)this)) + 864));
        v4 = v_fmul32x4(v3, v3);
        v2 = 1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    }
    this->f0x381_8 = v2;
    return v2;
}

int32_t sub_1414ce390(struct class_14640da50 *a1, int32_t a2, uint128_t a3, void *a4, uint64_t a5)
{
    struct class_1465f6180 *v1;
    void *v2;
    int32_t v3;
    uint128_t v4, v5, v6, v7, v8, v12, v13;
    uint32_t v9;
    uint64_t v10;
    uint8_t v11;
    uint8_t local_8c[4];
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = (struct class_1465f6180 *)a1->f0x200_64;
    v2 = (void *)a5;
    v3 = v1->f0x14_32 - 1;
    if (__builtin_expect(!!(v3 <= a2), 0)) {
        sub_1452e7790(v1, (uint32_t)v3, local_88, &local_78, 0);
        v4 = v_fsub32x4(*(uint128_t *)local_88, local_78);
        v5 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(__clobbered_xmm2, __clobbered_xmm2)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)), v4);
        v6 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v4);
        v7 = v_shuffle32x4(v5, v5, 1, 0, 7, 7);
        v8 = v_fadd32x4(v6, v7);
        *(uint128_t *)v2 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v7, v6), v8, 0, 4, 1, 5), v_shuffle32x4(v4, v8, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)a4);
        v9 = ((uint64_t)local_88 & 0xffffffffffffff00) | 1;
    } else {
        *(uint64_u *)local_88 = 0;
        v10 = ((struct class_1465f6180 *)(v1))->sub_1414ce600((uint32_t)a2, a3, ((struct s_140005030_32 *)(local_88)));
        if ((uint8_t)v10 == 0) {
            v11 = v10;
        } else {
            sub_1414cca20(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_14047f840_33 *)(v1)), ((struct s_140395ba0_33 *)(local_88)), ((struct s_140008a30_3 *)(((char *)((void *)a1)) + 688)), 0, 0, ((uint64_t)(v2)), ((uint64_t)(local_8c)), ((uint64_t)(&local_78)));
            v12 = v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)a4);
            v13 = v_fmul32x4(v12, v12);
            v11 = !(2.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))));
        }
        v9 = ((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | ((uint8_t)v10 & v11);
    }
    return v9;
}

int8_t class_1465f6180::sub_1414ce600(int32_t a2, uint128_t a3, struct s_140005030_32 *a4)
{
    return this->sub_1414cb600((uint32_t)a2, a3, a4, *(uint32_u *)&g_14a94ff04);
}

int8_t class_14640da50::vf154(struct s_140001440_32 *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    return sub_1414c8640(this, a2->f0x9c_32, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
}

void sub_1414ce680(struct s_1414ce8f0_0 *a1, void *a2, uint32_t a3)
{
    uint128_t xmm0;
    uint64_t v1, v3;
    uint32_t v2, v5;
    struct s_1414ce680_32 *v4;
    void *v6, *v7, *v8, *v16;
    float v9, v12, v25, v26;
    uint128_t v10, v11, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v27, v28;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (uint64_t)a3 << 6;
    v2 = *(uint32_u *)(((char *)(a2)) + v1 + 64);
    v3 = (uint64_t)v2 & 0xffff;
    if (v3 == 0xffff || (uint32_t)v3 > 4799) {
        sub_144e2cc80(a1); return;
    }
    v4 = ((struct s_140040120_33 *)(*(ptr_u *)(*(uint64_u *)&g_14ab7f678 + (v3 << 3) + 32)));
    if (v4 != NULL) {
        v5 = v2 >> 16;
        if (v5 < v4->f0x8_16) {
            v6 = (void *)v4->f0x0_64;
            if (v6 != NULL) {
                v7 = ((char *)(v6)) + (v5 << 6);
                v8 = ((char *)(a2)) + 32;
                v9 = (float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v7)) + 48) * 0.017453292f;
                v10 = insert128(xmm0, as_u32(v9), 0, 32);
                v11 = fmodf(v9 + 3.1415927f, 6.2831855f);
                v12 = as_f32((uint32_t)v11) + -3.1415927f;
                v13 = v_select32x4(insert128(xmm0, (uint32_t)-(int32_t)(v9 <= 3.1415927f), 0, 32), v10, v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), insert128(v11, as_u32(v12), 0, 32)));
                v14 = cosf(v13);
                v15 = sinf(v13);
                v16 = ((char *)(v8)) + v1;
                v17 = *(uint128_t *)(((char *)(v7)) + 32);
                v18 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
                v19 = v_shuffle32x4(v_shuffle32x4(v14, v15, 0, 4, -1, -1), v14, 0, 1, -1, 4);
                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = rsqrtps(v22);
                v24 = v_fcmp_olt32x4(0, v22) & v_fmul32x4(v19, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23));
                v25 = (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v16)) + 46) * 0.0625f;
                v26 = (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v16)) + 47) * 0.0625f;
                ((void (*)(FD_ANYARGS))sub_1414ce8e0)(*(uint32_u *)(((char *)(v7)) + 52),   &v27);
                v28 = (uint128_t)as_u32(as_f32((uint32_t)v27) + as_f32((uint32_t)v27));
                sub_144e2cc80(a1);
                local_88 = v_fmuladd32x4(v24, v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0), v17);
                local_98 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v18, v14, 0, 4, -1, -1), v18, 0, 1, -1, 4), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v17);
                local_a8 = v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0), v17);
                sub_1414ce8f0(a1, &local_a8, &local_98, &local_88);
                return;
            }
        }
    }
    sub_144e2cc80(a1); return;
}

void sub_1414ce8e0(int32_t a1)
{
    sub_1414ce920((uint32_t)a1); return;
}

void sub_1414ce8f0(struct s_1414ce8f0_0 *a1, void *a2, void *a3, void *a4)
{
    a1->f0x48_8 = 3;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)a4;
    sub_144e2cd70(a1); return;
}

float sub_1414ce920(int32_t a1)
{
    float v1;
    int32_t v2;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0.0f;
    } else {
        v2 = -a1;
        v1 = f32_min_x86(1.0f, (float)(v2 < 0 ? a1 : v2) * 0.0001f) * 1.5f;
    }
    return v1 * (float)(int32_t)(a1 > -1 ? (uint32_t)(a1 != 0) : 0xffffffff);
}

void sub_1414ce970(struct s_1414ce970_0 *a1, float a2)
{
    uint32_t v1;
    uint64_t v2, v5, v6, v14, v23, v60, v63;
    uint32_t v3;
    struct s_1414ce970_32 *v4, *v13;
    uint128_t v7, v11, v12, v15, v17, v18, v20, v21, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v54,
        v55, v56, v57, v61, v62, v64, v65, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v91, v92, v93, v94, v95, v97, v98, v99, v100, v101;
    uint8_t v8;
    float v9, v16, v19, v22, v38, v53, v58, v59, v66, v87, v88, v96, v102;
    void *v10, *v90;
    bool v89;
    uint32_t local_1bc;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[64];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x14_32;
    local_1bc = as_u32(a2);
    if (__builtin_expect(!!(v1 < 1), 1)) {
        return;
    }
    local_1b8 = (uint64_t)a1 + 32;
    *(uint64_u *)&local_168[24] = (uint32_t)(v1 - 1);
    v2 = 0;
    v3 = 2;
    v4 = ((struct s_1403930b0_47 *)(((char *)((void *)a1)) + 96));
    do {
        v5 = v2 << 6;
        v6 = local_1b8 + v5;
        v7 = *(uint128_t *)v6;
        v8 = *(uint8_t *)(v6 + 50);
        sub_1452e7790(a1, (uint32_t)v2, local_198, local_1a8, 0);
        v9 = as_f32(local_1bc);
        local_1b0 = v2 + 1;
        if (v9 > 0.0f && local_1b0 < (uint64_t)v1) {
            v10 = (void *)(v5 + local_1b8);
            v11 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
            v12 = *(uint128_t *)(g_1466dea90 + ((uint32_t)v8 << 4));
            *(uint128_t *)&local_168[32] = v12;
            v13 = v4;
            v14 = v3;
            v15 = v7;
            v16 = 0.0f;
            for (;;) {
                v17 = *(uint128_t *)v13;
                v18 = v_fsub32x4(v7, v17);
                v19 = as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2));
                if (!(1.0f > f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19))) goto continue_b10;
                v20 = *(uint128_t *)(g_1466dea90 + ((uint32_t)v13->f0x32_8 << 4));
                sub_1452e7790(a1, (uint32_t)(v14 - 1), &local_178, &local_188, 0);
                v21 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7)), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_shuffle32x4(v20, v20, 2, 0, 5, 7)));
                v22 = as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2));
                if (__builtin_expect(!!(!(v22 > 0.035f)), 0)) {
                    v23 = (uint64_t)&local_178;
                } else {
                    v24 = local_178;
                    v25 = *(uint32_u *)&local_198[4];
                    local_108 = v17;
                    local_f8 = v24;
                    if ((uint32_t)sub_145446060(v7, v11, ((uint64_t)(&local_178)), v25, ((uint64_t)(&local_108)), ((uint64_t)(&local_f8)), ((uint64_t)(local_168))) == 1) {
                        v26 = *(uint128_t *)local_168;
                        *(uint128_t *)&local_168[48] = v26;
                        v27 = v_fsub32x4(v7, v26);
                        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                        v31 = rsqrtps(v30);
                        v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30);
                        sub_14060a900(((struct s_14060a860_0 *)(v10)), v32);
                        v33 = (uint32_t)v32;
                        *(uint128_t *)local_198 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0)), *(uint128_u *)&local_168[32], v7);
                        v34 = v_fsub32x4(v17, *(uint128_u *)&local_168[48]);
                        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                        v38 = as_f32(rsqrtss((uint32_t)v37));
                        sub_14060a900(((struct s_14060a860_0 *)(v13)), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v37)), 0, 32) & insert128(v37, as_u32(f32_fma(f32_fma(v38 * v38 * as_f32((uint32_t)v37), -0.5f, 0.5f), v38, v38) * as_f32((uint32_t)v37)), 0, 32));
                        v23 = __clobbered_r8;
                    } else {
                        v23 = __clobbered_r8;
                    }
                }
                if (!(0.035f > v22)) goto continue_b10;
                v39 = local_188;
                v40 = *(uint32_u *)&local_1a8[4];
                local_128 = v17;
                local_118 = v39;
                if ((uint32_t)sub_145446060(v7, v11, v23, v40, ((uint64_t)(&local_128)), ((uint64_t)(&local_118)), ((uint64_t)(local_168))) == 1) {
                    v41 = *(uint128_t *)local_168;
                    v42 = v_fsub32x4(v7, v41);
                    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v46 = rsqrtps(v45);
                    v47 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v45);
                    sub_14060a8c0(((struct s_14060a860_0 *)(v10)), v47);
                    v48 = (uint32_t)v47;
                    *(uint128_t *)local_1a8 = v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)&local_168[32], v7);
                    v49 = v_fsub32x4(v17, v41);
                    v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                    v53 = as_f32(rsqrtss((uint32_t)v52));
                    sub_14060a8c0(((struct s_14060a860_0 *)(v13)), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v52)), 0, 32) & insert128(v52, as_u32(f32_fma(f32_fma(v53 * v53 * as_f32((uint32_t)v52), -0.5f, 0.5f), v53, v53) * as_f32((uint32_t)v52)), 0, 32));
                }
            continue_b10:
                v54 = v_fsub32x4(v17, v15);
                v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = as_f32(rsqrtss((uint32_t)v57));
                v59 = v16 + as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v57)), 0, 32) & insert128(v57, as_u32(f32_fma(f32_fma(v58 * v58 * as_f32((uint32_t)v57), -0.5f, 0.5f), v58, v58) * as_f32((uint32_t)v57)), 0, 32)));
                if (((as_f32(local_1bc) > v59) & (v1 > (int32_t)v14)) != 0) {
                    v13 = ((struct s_1403930b0_47 *)(((char *)((void *)v13)) + 64));
                    v14 = (uint32_t)v14 + 1;
                    v15 = v17;
                    v16 = v59;
                } else {
                    break;
                }
            }
        }
        v60 = local_1b0;
        if (v2 >= *(uint64_u *)&local_168[24]) goto continue_b16;
        v61 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)local_1a8, *(uint128_u *)local_198), 0, 0, 1, 6, 3);
        v62 = v_fmul32x4(v61, v61);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) > 1e-6f)) goto continue_b16;
        v63 = v60 << 6;
        v64 = *(uint128_t *)(local_1b8 + v63);
        v65 = v_fsub32x4(v7, v64);
        v66 = as_f32((uint32_t)v_shuffle64x2(v65, v65, 1, 2));
        if (!(1.0f > f32_max_x86(as_f32(as_u32(v66) ^ 0x80000000), v66))) goto continue_b16;
        v67 = v_shuffle32x4(v62, 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = rsqrtps(v69);
        v71 = v_fcmp_olt32x4(0, v69) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v61);
        v72 = v_shuffle32x4(v71, v71, 1, 1, 7, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
        v73 = v_shuffle32x4(v_shuffle32x4(v72, v71, 0, 4, 1, 5), v72, 0, 1, -1, 4);
        v74 = v_shuffle32x4(v_fmul32x4(v73, v7), 0, 0, 1, 2, 7);
        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        sub_1452e7790(a1, (uint32_t)v60, &local_178, &local_188, 0);
        v77 = local_178;
        v78 = v_shuffle32x4(v_fmul32x4(v73, v77), 0, 0, 1, 2, 7);
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = local_188;
        v82 = v_fsub32x4(v80, v76);
        v83 = v_shuffle32x4(v_fmul32x4(v73, v81), 0, 0, 1, 2, 7);
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
        v86 = v_fsub32x4(v85, v76);
        v87 = as_f32((uint32_t)v_select32x4(insert128(v82, (uint32_t)-(int32_t)(as_f32((uint32_t)v82) < 0.0f), 0, 32), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v82)) & 0x3f800000));
        v88 = as_f32((uint32_t)v_select32x4(insert128(v86, (uint32_t)-(int32_t)(as_f32((uint32_t)v86) < 0.0f), 0, 32), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v86)) & 0x3f800000));
        v89 = f32_unordered(v87, v88);
        if (!f32_lessgreater(v87, v88) && !v89) goto continue_b16;
        v90 = (void *)(v63 + local_1b8);
        if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v82)), 0)) {
            v91 = (uint128_t)as_u32(as_f32((uint32_t)v82) / (as_f32((uint32_t)v80) - as_f32((uint32_t)v85)));
            v92 = v_fadd32x4(v64, v_fmuladd32x4(v_fsub32x4(v77, v81), v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fneg32x4(v77)));
            v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
            v96 = as_f32(rsqrtss((uint32_t)v95));
            sub_14060a900(((struct s_14060a860_0 *)(v90)), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v95)), 0, 32) & insert128(v95, as_u32(f32_fma(f32_fma(v96 * v96 * as_f32((uint32_t)v95), -0.5f, 0.5f), v96, v96) * as_f32((uint32_t)v95)), 0, 32));
        } else if (0.0f > as_f32((uint32_t)v86)) {
            v97 = (uint128_t)as_u32(as_f32((uint32_t)v86) / (as_f32((uint32_t)v85) - as_f32((uint32_t)v80)));
            v98 = v_fadd32x4(v64, v_fmuladd32x4(v_fsub32x4(v81, v77), v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fneg32x4(v81)));
            v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
            v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
            v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
            v102 = as_f32(rsqrtss((uint32_t)v101));
            sub_14060a8c0(((struct s_14060a860_0 *)(v90)), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v101)), 0, 32) & insert128(v101, as_u32(f32_fma(f32_fma(v102 * v102 * as_f32((uint32_t)v101), -0.5f, 0.5f), v102, v102) * as_f32((uint32_t)v101)), 0, 32));
        }
    continue_b16:
        v2 = v60;
        v3 = v3 + 1;
        v4 = ((struct s_1403930b0_47 *)(((char *)((void *)v4)) + 64));
    } while (v2 != (uint64_t)v1);
    return;
}

void sub_1414cf160(struct class_14640da50 *a1, struct s_1414cf160_1 *a2, float a3)
{
    uint32_t v1, v3;
    struct s_1414cf160_32 *v2;
    float v4, v8, v15, v16, v17;
    uint128_t v5, v6, v7, v12, v13, v14, v18;
    struct s_144f02e30_0 *v9;
    uint64_t v10, v11;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[44];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];

    v1 = a2->f0x9c_32;
    v2 = (struct s_1414cf160_32 *)sub_144d9f7c0(v1);
    if (v2 != NULL) {
        if ((~a2->f0xa4_32 & 0x7ffe) != 0) {
            v3 = a2->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v3, v3 >> 16) != 0) {
                v4 = 2.0f;
            } else {
                v4 = 6.0f;
            }
        } else {
            v4 = 6.0f;
        }
        if (__builtin_expect(!!(f32_max_x86(a3, v4) > v2->f0x1630_f32), 0)) {
            sub_140c3b8c0(((struct s_14067fcb0_0 *)(((char *)((void *)a1)) + 464))); return;
        }
    }
    v5 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    local_f8 = v5;
    sub_144dc3790(&local_f8, &local_148);
    v6 = sub_140440d80(a2);
    ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(a2, 0,   &v7);
    v8 = as_f32((uint32_t)v7) * 0.5f;
    v9 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (v9 != NULL) {
        v10 = sub_144f02e30(v9, 0);
        if (v10 != 0) {
            v11 = ((uint64_t)(sub_145264c40(((struct class_1465ad8c0 *)(v10 + 32)), 0)));
            if (v11 != 0) {
                local_108 = v5;
                sub_144dc3790(&local_108, local_d8);
                v12 = *(uint128_t *)(v11 + 112);
                local_118 = v12;
                sub_144dc3790(&local_118, &local_98);
                v13 = v_fsub32x4(*(uint128_t *)local_d8, local_98);
                v14 = v_fmul32x4(v13, v13);
                v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
                v16 = as_f32(rsqrtss(as_u32(v15)));
                v17 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15));
                if (1.5f > v17) {
                    v8 = f32_fma(v17, 0.5f, v8);
                    local_128 = v5;
                    sub_144dc3790(&local_128, local_d8);
                    local_138 = v12;
                    sub_144dc3790(&local_138, &local_a8);
                    local_148 = v_fmul32x4(v_fadd32x4(*(uint128_t *)local_d8, local_a8), u128(0x3f0000003f000000, 0x3f0000003f000000));
                }
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x1f0_16 < 2048), 0)) {
        a1->f0x1f4_32 = 2000;
        local_e8 = local_148;
        sub_145e13bd0(((struct s_14067fcb0_0 *)(((char *)((void *)a1)) + 464)), a2, &local_e8, v6, v8, 7);
    } else {
        a1->f0xdc_8 = a1->f0xdc_8 + 1;
        v18 = local_148;
        *(ptr_u *)local_88 = local_d8;
        *(ptr_u *)&local_88[8] = (void *)sub_1434768b0;
        *(ptr_u *)local_d8 = a1;
        *(ptr_u *)&local_88[16] = (void *)sub_1405591b0;
        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
        *(uint128_t *)&local_d8[16] = v18;
        *(uint32_u *)&local_d8[32] = v6;
        *(float_u *)&local_d8[36] = v8;
        *(uint32_u *)&local_d8[40] = 7;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
    }
    return;
}

void class_14640da50::sub_1414cf490(void *a2)
{
    struct s_1414cf490_32 *v1;
    int8_t v2, v14;
    struct s_1414cf490_33 *v3;
    struct s_1414cf490_34 *v4;
    void *v5;
    uint64_t v6, v7, v8, v9, v11, v12, v16, v22, v26, v32, v34;
    uint32_t v10, v17, v19, v21, v35;
    struct s_1414cf490_35 *v13;
    struct s_1414cf490_36 *v15;
    uint128_t v18, v24, v30, v31, v33;
    struct s_1414d0d90_2 *v20;
    struct s_1414cf490_40 *v23;
    struct s_1414cf490_38 *v25;
    struct s_1414cf490_39 *v27;
    v256_t v28, v29;
    uint8_t local_278[24];
    uint32_t local_260;
    uint32_t local_25c;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[20];
    uint8_t local_1a8[224];
    uint8_t local_c8[21];
    uint8_t local_b0[85];

    if (this->f0x68_32 == 0) {
        return;
    }
    v1 = (struct s_1414cf490_32 *)this->f0x20_64;
    if (v1 == NULL || v1->f0x2d8_32 != 0) {
        return;
    }
    if (this->f0x278_8 != 0) {
        return;
    }
    if (this->f0x290_8 != 0) {
        return;
    }
    *(ptr_u *)&local_278[16] = a2;
    sub_1414cb0f0(this);
    v2 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf165__purecall)(this);
    this->sub_1414cc920(((struct s_140395ba0_33 *)(((char *)((void *)this)) + 528)), ((struct s_140008a30_3 *)(((char *)((void *)this)) + 688)), local_278, ((uint64_t)(&local_260)), ((uint64_t)(&local_25c)), v2);
    local_1d8 = *(uint128_t *)local_278;
    this->vt->vf164__purecall(this, &local_1d8);
    v3 = (struct s_1414cf490_33 *)sub_1414c6fc0(((struct class_1465f5630 *)(this)));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1414cf490_34 *)sub_1401d6090(((struct class_146413570 *)(this)));
    sub_145072400(((struct s_1400ff690_0 *)(local_c8)), ((struct s_1404e9720_34 *)(((char *)((void *)v4)) + 992)));
    v5 = ((char *)((void *)v3)) + 992;
    *(uint128_t *)&local_b0[40] = *(uint128_t *)(((char *)((void *)v4)) + 1056);
    v6 = v4->f0x430_64;
    *(uint64_u *)&local_b0[56] = v6;
    v7 = v4->f0x438_64;
    v8 = v4->f0x440_64;
    *(uint64_u *)&local_b0[64] = v7;
    *(uint64_u *)&local_b0[77] = v4->f0x445_64;
    *(uint64_u *)&local_b0[72] = v8;
    v3->f0x3ed_64 = *(uint64_u *)&local_c8[13];
    *(uint128_t *)v5 = *(uint128_t *)local_c8;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v3)) + 1016)), ((struct s_1400028d0_0 *)(local_b0)));
    v3->f0x410_64 = *(uint64_u *)&local_b0[24];
    *(uint128_t *)(((char *)((void *)v3)) + 1056) = *(uint128_t *)&local_b0[40];
    if (__builtin_expect(!!((void *)v5 != local_c8), 0)) {
        *(uint128_u *)(((char *)((void *)v3)) + 1072) = v_shuffle64x2((uint128_t)v6, (uint128_t)v7, 0, 2);
    }
    v9 = *(uint64_u *)&local_b0[72];
    v3->f0x445_64 = *(uint64_u *)&local_b0[77];
    v3->f0x440_64 = v9;
    v10 = local_25c;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)v1))->vf135(v10);
    v3->f0x2f4_32 = v10;
    v3->f0x3da_8 = v3->f0x3da_8 | 4;
    v11 = this->sub_1414cd070();
    v3->f0x3d0_64 = ((uint64_t)((uint8_t)v11 ^ 1) << 59) | (v3->f0x3d0_64 & 0xf7ffffffffffffff);
    local_1e8 = *(uint128_t *)local_278;
    v12 = this->sub_1414ce270(&local_1e8);
    sub_1414ce1d0(this, ((struct s_1402a4170_0 *)(v3)), (uint8_t)v12, v10);
    this->sub_1414cd0f0(((struct s_1414cd0f0_1 *)(v4)), ((struct s_1405c23b0_0 *)(v3)));
    v13 = (struct s_1414cf490_35 *)this->f0x10_64;
    if (__builtin_expect(!!(this->f0x278_8 == 1), 0)) {
        v14 = *(uint32_u *)(sub_144dd79f0(v13->f0x9c_32) + 708) == 5;
        v15 = ((struct s_1414cf490_36 *)(*(ptr_u *)&local_278[16]));
    } else {
        v15 = ((struct s_1414cf490_36 *)(*(ptr_u *)&local_278[16]));
        if (this->f0x290_8 != 1) {
            v16 = sub_144f874e0(v13->f0x9c_32);
            v3->f0x3db_8 = v3->f0x3db_8 | 0x10;
            v3->f0x3a0_64 = v4->f0x3a0_64;
            if ((uint8_t)v16 != 0) {
                v17 = 0x2710;
            } else {
                v17 = *(uint32_u *)&g_14a94ff2c;
            }
            v14 = 0;
            goto L_b13;
        }
        v14 = 0;
    }
    v3->f0x3db_8 = v3->f0x3db_8 & 0xef;
    v3->f0x3a0_64 = 0;
    v17 = 0x186a0;
L_b13:
    v3->f0x47c_32 = v17;
    ((void (*)(FD_ANYARGS))sub_1414c9f10)(this->f0x2bd_8,   &v18);
    v15->f0x2780_32 = v18;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v19 = this->f0x210_32;
        v20 = (struct s_1414d0d90_2 *)this->f0x200_64;
        v21 = *(uint32_u *)(((char *)((void *)v20)) + ((uint64_t)v19 << 6) + 64);
        v22 = (uint64_t)v21 & 0xffff;
        if (__builtin_expect(!!(v22 != 0xffff && (uint32_t)v22 <= 4799), 0)) {
            v23 = ((struct s_140038110_0 *)(*(ptr_u *)(*(uint64_u *)&g_14ab7f678 + (v22 << 3) + 32)));
            if (v23 != NULL) {
                if (v21 >> 16 < v23->f0x8_16 && v23->f0x0_64 != 0) {
                    ((uint128_t (*)(FD_ANYARGS))sub_1414d0d90)(this->f0x10_64, this->f0x2b8_32, v20, v19,   &v24);
                    ((struct class_1466e16d8 *)((struct class_1466e16d8 *)local_1c8))->ctor_5(v24);
                    *(uint8_t *)&local_1a8[176] = 1;
                    *(uint32_u *)&local_1a8[180] = 0x3f000000;
                    ((struct class_1465f5630 *)((struct class_1465f5630 *)v1))->vf134(((struct class_1466e16d8 *)(local_1c8)));
                }
            }
        }
        v25 = ((struct s_1414cf490_38 *)(*(ptr_u *)&local_278[16]));
        v25->f0x276e_8 = 0;
        local_1f8 = *(uint128_t *)local_278;
        ((struct class_146415300 *)((struct class_146415300 *)v1))->vf144(v13, &local_1f8);
        v3->f0x2fd_8 = 1;
        *(uint128_t *)(((char *)((void *)this)) + 544) = *(uint128_t *)local_278;
        this->f0x230_8 = 0;
        v25->f0x434_32 = local_260;
    } else {
        this->sub_1414ce2e0(0, (uint64_t)(&v26));
        if (__builtin_expect(!!((uint8_t)v26 == 0), 0)) {
            v27 = (struct s_1414cf490_39 *)sub_1414cc8b0(this);
            v3->f0x2fc_8 = v27->f0x2fc_8;
            *(uint32_u *)&local_1c8[16] = v27->f0x200_32;
            *(ptr_u *)local_1c8 = (void *)&g_1466e16e8;
            sub_1411e4d50(((struct class_1464029b0 *)(local_1a8)), ((struct s_1411e4d50_1 *)(((char *)((void *)v27)) + 528)));
            v28 = *(v256_u *)(((char *)((void *)v27)) + 660);
            *(v256_u *)&local_1a8[112] = *(v256_u *)(((char *)((void *)v27)) + 640);
            *(v256_u *)&local_1a8[132] = v28;
            *(ptr_u *)local_1c8 = (void *)&g_1466e16d8;
            v29 = *(v256_u *)(((char *)((void *)v27)) + 720);
            *(v256_u *)&local_1a8[176] = *(v256_u *)(((char *)((void *)v27)) + 704);
            *(v256_u *)&local_1a8[192] = v29;
            *(uint8_t *)&local_1a8[176] = 1;
            *(uint32_u *)&local_1a8[180] = 0x3f800000;
            ((struct class_1465f5630 *)((struct class_1465f5630 *)v1))->vf134(((struct class_1466e16d8 *)(local_1c8)));
            v15->f0x276e_8 = 0;
            local_208 = *(uint128_t *)local_278;
            ((struct class_146415300 *)((struct class_146415300 *)v1))->vf144(v13, &local_208);
            v3->f0x2fd_8 = 1;
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf163__purecall)(this)   != 0) {
                local_218 = *(uint128_t *)local_278;
                this->sub_1457649d0(&local_218, ((struct s_1434773c0_35 *)(v3)));
            }
        } else {
            v3->f0x2fd_8 = 0;
            v15->f0x276e_8 = (uint8_t)sub_140c34df0((__clobbered_rcx & 0xffffffffffffff00) | this->f0x278_8);
            if (__builtin_expect(!!((uint8_t)sub_1401ef030(v13->f0x9c_32, 0, 0) != 0), 1)) {
                v30 = 0;
            } else {
                v30 = *(uint32_u *)&g_1487670c4;
            }
            local_228 = *(uint128_t *)local_278;
            ((struct class_146415300 *)((struct class_146415300 *)v1))->vf148(v13, &local_228, v30);
            local_258 = 0;
            v31 = *(uint128_t *)local_278;
            local_238 = v31;
            if (__builtin_expect(!!((uint8_t)sub_1414ce390(this, this->f0x210_32, this->f0x214_32, &local_238, ((uint64_t)(&local_258))) == 0), 0)) {
                ((struct class_1466e16d8 *)((struct class_1466e16d8 *)local_1c8))->ctor();
                v32 = (uint64_t)local_1c8;
            } else {
                v33 = local_258;
                *(ptr_u *)local_1c8 = (void *)&g_1466e16e8;
                sub_14087ac50(((struct class_1464029b0 *)(local_1a8)));
                *(ptr_u *)local_1c8 = (void *)&g_1466e16d8;
                *(uint8_t *)&local_1a8[176] = 0;
                *(uint32_u *)&local_1a8[180] = 0x3f800000;
                *(uint8_t *)&local_1a8[192] = 0;
                *(uint64_u *)&local_1a8[208] = 0x3f3333333ecccccd;
                *(uint64_u *)&local_1a8[216] = 0x4234000041a00000;
                *(uint32_u *)&local_1c8[16] = 0x471c4000;
                sub_1411f2c10(((struct class_1464029b0 *)(local_1a8)));
                v34 = *(uint64_u *)&g_14a955128;
                *(uint8_t *)&local_1a8[112] = 0;
                *(uint64_u *)&local_1a8[136] = v34;
                *(uint64_u *)&local_1a8[120] = 0;
                *(uint32_u *)&local_1a8[160] = 0xbf800000;
                *(uint32_u *)&local_1a8[152] = 0;
                *(uint8_t *)&local_1a8[176] = 0;
                *(uint8_t *)&local_1a8[192] = 0;
                sub_14087ac80(((struct class_1466e16d8 *)(local_1c8)), 1);
                local_248 = v33;
                sub_14125bef0(((struct class_1466e16d8 *)(local_1c8)), &local_248);
                if (__builtin_expect(!!(this->f0x2bd_8 != 0), 1)) {
                    v35 = 0x3f800000;
                } else {
                    v35 = *(uint32_u *)&g_14a94ffc8;
                }
                *(uint8_t *)&local_1a8[176] = 1;
                *(uint32_u *)&local_1a8[180] = v35;
                v32 = (uint64_t)local_1c8;
            }
            ((struct class_1465f5630 *)((struct class_1465f5630 *)v1))->vf134(((struct class_1466e16d8 *)(v32)));
        }
    }
    this->f0x304_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_1414cfbd0(struct class_146414080 *a1)
{
    struct s_1414cfbd0_32 *v1;
    struct s_1414cfbd0_33 *v2;
    struct s_1414cfbd0_34 *v3;
    uint8_t v4, v6, v45, v55, v56, v93, v139;
    int32_t v5, v20, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v47, v63, v66, v89, v155;
    struct s_1414cfbd0_35 *v7;
    struct s_1414cfbd0_36 *v8;
    uint64_t v9, v11, v12, v15, v16, v17, v18, v21, v31, v44, v60, v67, v68, v69, v70, v71, v73, v75,
        v78, v84, v85, v87, v88, v90, v91, v92, v121, v124, v140, v147, v150, v151, v152, v153, v156,
        v158, v159, v160, v161, v162;
    int32_t v10, v61, v62, v77, v83, v86, v120;
    struct class_1465f6180 *v13, *v148;
    struct s_1414cfbd0_37 *v14;
    bool v19, v58, v154;
    void *v22, *v59, *v64, *v65, *v79, *v82, *v94, *v96, *v97, *v122, *v157;
    uint128_t v23, v24, v25, v26, v27, v29, v46, v48, v49, v50, v51, v52, v53, v54, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v117, v123, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v136, v141, v142, v143, v144;
    struct s_1414cfbd0_38 *v28;
    struct s_1414cfbd0_40 *v42;
    struct s_1414cfbd0_41 *v43;
    float v57, v113, v114, v115, v116, v118, v119, v134, v135, v137, v138, v145, v146;
    v256_t v72, v74, v76, v80, v81;
    uint16_t v95;
    struct s_1414cfbd0_43 *v149;
    uint8_t local_b5e8[48];
    uint8_t local_b5b8[16];
    uint128_t local_b5a8;
    uint128_t local_b598;
    uint128_t local_b588;
    uint128_t local_b578;
    uint128_t local_b568;
    uint8_t local_b558[96];
    uint8_t local_b4f8[96];
    uint8_t local_b498[96];
    uint8_t local_b438[96];
    uint8_t local_b3d8[96];
    uint8_t local_b378[96];
    uint8_t local_b318[96];
    uint8_t local_b2b8[96];
    uint8_t local_b258[96];
    uint8_t local_b1f8[96];
    uint8_t local_b198[96];
    uint8_t local_b138[96];
    uint8_t local_b0d8[96];
    uint8_t local_b078[96];
    uint8_t local_b018[96];
    uint8_t local_afb8[96];
    uint8_t local_af58[96];
    uint8_t local_aef8[96];
    uint8_t local_ae98[96];
    uint8_t local_ae38[96];
    uint8_t local_add8[96];
    uint8_t local_ad78[96];
    uint8_t local_ad18[96];
    uint8_t local_acb8[96];
    uint8_t local_ac58[96];
    uint8_t local_abf8[96];
    uint8_t local_ab98[96];
    uint8_t local_ab38[96];
    uint8_t local_aad8[96];
    uint8_t local_aa78[96];
    uint8_t local_aa18[96];
    uint8_t local_a9b8[96];
    uint8_t local_a958[100];
    uint8_t local_a8e8[96];
    uint8_t local_a888[3076];
    uint8_t local_9c78[16132];
    uint8_t local_5d68[7272];
    uint8_t local_3fc0[16088];

    __chkstk();
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1414cfbd0_32 *)a1->f0x10_64;
    v2 = (struct s_1414cfbd0_33 *)sub_144dd79f0(v1->f0x9c_32);
    v3 = (struct s_1414cfbd0_34 *)sub_140e766f0(((struct class_1465f5630 *)(a1)));
    v4 = v3->f0x4b0_8;
    if (v4 == 1) {
        v5 = *(uint32_u *)&g_14a94ff2c;
        a1->f0x31c_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x320_32 = v5;
        a1->f0x324_8 = 1;
    }
    *(uint32_u *)local_b5b8 = 0;
    sub_1454cd600(((struct s_1454cd600_0 *)(local_b558)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_b4f8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_b498)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_b438)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_b3d8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_b378)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_b318)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_b2b8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_b258)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_b1f8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_b198)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_b138)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_b0d8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_b078)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_b018)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_afb8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_af58)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_aef8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_ae98)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_ae38)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_add8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_ad78)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_ad18)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_acb8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_ac58)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_abf8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_ab98)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_ab38)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_aad8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_aa78)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_aa18)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_a9b8)));
    if ((uint32_t)sub_144dc06c0(v2->f0x1614_32) > 199) {
        v6 = 0;
    } else {
        v7 = (struct s_1414cfbd0_35 *)v2->f0x11e8_64;
        if ((uint8_t)sub_14047f810(v7->f0x2748_32, v7->f0x2760_8, 200) == 0) {
            v6 = 0;
        } else {
            v8 = (struct s_1414cfbd0_36 *)v2->f0x13b0_64;
            if (v8 == NULL) {
                v6 = 0;
            } else if ((v8->f0x2030_8 & 0x20) == 0) {
                v6 = 0;
            } else {
                if ((int32_t)v8->f0x14_32 >= 3) {
                    if (v4 != 0) {
                        v9 = v3->f0x398_64;
                        if (v9 != 0) {
                            ((fn_t)v9)(local_b558, 32, local_b5b8, v1);
                            v10 = *(uint32_u *)local_b5b8;
                            if (v10 >= 1) {
                                v11 = ((int64_t)v10 << 5) + ((int64_t)v10 << 6);
                                v12 = 0;
                                do {
                                    if ((*(uint8_t *)(local_b5e8 + v12 + 210) & 0x40) != 0) {
                                        v6 = 1;
                                        goto L_b22;
                                    }
                                    v12 = v12 + 96;
                                } while (v11 != v12);
                            }
                        }
                    }
                    v13 = (struct class_1465f6180 *)a1->f0x200_64;
                    if (v13 == NULL) {
                        v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951410));
                        v15 = v14->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v15 == 0xfffffe) break;
                            v16 = (uint64_t)(uint32_t)v15 << 2;
                            v17 = (*(uint32_u *)(v14->f0x28_64 + v16) & 0xffffff) | (v15 & 0xffffffff00000000);
                            v18 = atomic_cas64((uint64_t)&v14->f0x20_64, v15, v17);
                            v19 = v15 == v18;
                            if (v15 == v18) {
                                v20 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
                                v21 = v14->f0x28_64 + v16;
                                *(uint32_u *)v21 = *(uint32_u *)v21 | v14->f0x30_32;
                                v22 = (void *)v14->f0x0_64;
                                if (v22 == NULL) break;
                                v13 = ((struct class_1465f6180 *)(((char *)(v22)) + v14->f0x8_32 * (uint32_t)v15));
                                if (v14->f0x18_64 != 0) {
                                    sub_14004c030(v14, v13);
                                }
                                ((struct class_1465f6180 *)(v13))->ctor();
                                a1->f0x200_64 = (uint64_t)v13;
                                goto L_b125;
                            }
                            v15 = v19 ? v15 : v18;
                        }
                        __trap("bp");
                    }
                L_b125:
                    sub_1405bc390(((struct s_14047f840_33 *)(v13)), v8, 0, 0xffffffff, 0);
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2 - (uint32_t)(a1->f0x260_32 < 2));
                    if (a1->f0x2a8_8 == 0) {
                        sub_144ecf9b0();
                        return;
                    }
                    a1->f0x2a8_8 = 0;
                    sub_144ecf9b0();
                    return;
                }
                v6 = 0;
            }
        }
    }
L_b22:
    v23 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    local_b568 = v23;
    sub_144dc3790(&local_b568, &local_b5a8);
    if (a1->f0x260_32 == 0 && (a1->f0xd0_32 & 0xfe000000) == 0x12000000) {
        v24 = *(uint128_t *)(((char *)((void *)a1)) + 896);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v24)) & 7) != 0) {
            local_b578 = v23;
            sub_144dc3790(&local_b578, local_5d68);
            v25 = v_fsub32x4(*(uint128_t *)local_5d68, v24);
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            if (225.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)))) goto L_b30;
        }
    }
    v28 = (struct s_1414cfbd0_38 *)sub_144e63d10(v1->f0x9c_32);
    if (v28 == NULL) {
        v29 = 0;
    } else {
        v29 = *(uint32_u *)(v28->f0x928_64 + 40);
    }
    v24 = v_fsub32x4(local_b5a8, v_shuffle32x4(v29, v29, -1, -1, 4, -1));
L_b30:
    *(uint128_t *)local_5d68 = 0;
    sub_1451b9ca0(((char *)((void *)a1)) + 880, local_5d68);
    v30 = v3->f0x4bc_32;
    sub_14160b070(((struct s_14160b070_0 *)(local_a958)));
    v31 = *(uint64_u *)&g_14908fd18;
    *(uint8_t *)&local_a958[76] = 1;
    *(uint128_t *)local_a958 = v24;
    *(uint64_u *)&local_a958[48] = v31;
    v32 = *(uint32_u *)&local_a958[80];
    v33 = v32 | 0x102;
    *(uint32_u *)&local_a958[80] = v33;
    if ((v30 & 0x300) == 0) {
        v34 = v33;
    } else {
        if (__builtin_expect(!!((v30 >> 8) & 1), 0)) {
            v35 = v32 | 0x502;
            *(uint32_u *)&local_a958[80] = v35;
            v36 = 0x40000;
            v34 = v35;
        } else {
            v36 = 0x800000;
            v34 = v33;
        }
        *(uint64_u *)&local_a8e8[24] = 0;
        *(uint32_u *)&local_a8e8[32] = v36;
        *(uint64_u *)&local_a8e8[36] = 896;
        *(uint64_u *)&local_a8e8[44] = 0xffffffff00000000;
        if (__builtin_expect(!!((v30 >> 9) & 1), 0)) {
            v37 = v34 | 0x2000;
            *(uint32_u *)&local_a958[80] = v37;
            v34 = v37;
        }
    }
    v38 = v3->f0x4bc_32;
    if (__builtin_expect(!!((int8_t)v38 <= -1), 0)) {
        v39 = v34 | 0x200;
        *(uint32_u *)&local_a958[80] = v39;
        *(uint32_u *)&local_a8e8[36] = *(uint32_u *)&local_a8e8[36] | 0x1000004;
        v34 = v39;
    }
    v40 = ((v38 << 11) & 0x400000) | (((v38 << 7) & 0x20000) | v34);
    if (__builtin_expect(!!((v38 & 0xc00) != 0), 0)) {
        *(uint32_u *)&local_a958[80] = v40;
    }
    if (a1->f0x390_8 == 0) {
        *(uint32_u *)&local_a958[80] = v40 | 0x800000;
    }
    a1->f0x390_8 = 0;
    v41 = v1->f0x9c_32;
    v42 = (struct s_1414cfbd0_40 *)sub_1450b03f0(v41);
    if (v42 != NULL) {
        v43 = (struct s_1414cfbd0_41 *)v42->f0x20_64;
        *(float_u *)&local_a958[56] = f32_max_x86(v43->f0x44_f32 - v43->f0x34_f32, 0.25f);
    }
    sub_14160a6f0(((struct s_140082520_32 *)(local_a958)), v41);
    sub_14160a680(local_a958, v41);
    if ((uint8_t)sub_1414cd7c0(v41) != 0) {
        *(uint64_u *)&local_a8e8[24] = 0;
        *(uint64_u *)&local_a8e8[32] = 0x64038000000000;
        *(uint64_u *)&local_a8e8[40] = 0;
        *(uint32_u *)&local_a8e8[48] = 0xffffffff;
        *(uint8_t *)&local_a958[81] = *(uint8_t *)&local_a958[81] | 0x80;
    }
    v44 = sub_145406fa0(v1, 0);
    if ((uint8_t)v44 != 0) {
        *(uint8_t *)&local_a958[82] = *(uint8_t *)&local_a958[82] | 0x20;
    }
    v45 = a1->f0x2de_8;
    if (v45 != 1 || a1->f0x2df_8 != 1) {
        if (a1->f0x2a8_8 != 1) {
            sub_1406d8a30(local_5d68, v1->f0x9c_32);
            *(uint128_t *)&local_a958[16] = *(uint128_t *)local_5d68;
            v46 = __clobbered_xmm1;
        } else {
            v47 = v3->f0x490_32;
            v48 = cosf(v47);
            v49 = as_u128(sinf(v47)) ^ u128(0x8000000080000000, 0x8000000080000000);
            v46 = v_shuffle32x4(v49, v48, 0, 4, -1, -1);
            *(uint128_t *)&local_a958[16] = v_shuffle32x4(v46, v49, 0, 1, -1, 4);
        }
        if (v45 == 0) {
            v44 = __clobbered_rax;
            goto L_b55;
        }
        v44 = __clobbered_rax;
    } else {
        v50 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 736), local_b5a8);
        v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = rsqrtps(v53);
        v46 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v53);
        *(uint128_t *)&local_a958[16] = v_select32x4(v46, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v54, v_fneg32x4(v54)), v50), u128(0x8000000080000000, 0x8000000080000000));
    }
    if (a1->f0x2df_8 == 0) {
    L_b55:
        v55 = a1->f0x2a8_8;
        v56 = v55;
        if (v55 != 1 || (v3->f0x4bc_8 & 0x40) != 0) {
            v57 = v2->f0x15b0_f32;
            v58 = f32_unordered(v57, 3.4028235e38f);
            if (f32_lessgreater(v57, 3.4028235e38f) || v58) {
                *(uint32_u *)&local_b5b8[4] = 0;
                goto L_b60;
            }
        }
    }
    sub_141705810(v2, atan2f(*(uint128_u *)&local_a958[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_a958[20]));
    v56 = a1->f0x2a8_8;
    v46 = __clobbered_xmm1;
    *(uint32_u *)&local_b5b8[4] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
L_b60:
    if (__builtin_expect(!!((v56 & 1) == 0 || (v3->f0x4bc_8 & 0x40) == 0), 0)) {
        v59 = ((char *)((void *)v2)) + 5552;
    } else {
        v59 = ((char *)((void *)v3)) + 1168;
    }
    *(uint32_u *)&local_a958[72] = *(uint32_u *)v59;
    if (v56 != 0) {
        a1->f0x2a8_8 = 0;
    }
    v60 = v3->f0x398_64;
    if (v60 != 0) {
        if (v6 == 0) {
            ((fn_t)v60)(local_b558, 32, local_b5b8, a1->f0x10_64);
            v46 = __clobbered_xmm1;
        }
        v61 = *(uint32_u *)local_b5b8;
        v62 = v61 < 32 ? v61 : 32;
        *(uint32_u *)local_b5b8 = v62;
        if ((v3->f0x3d9_8 & 0x20) == 0) {
            v63 = v62;
        } else {
            v64 = (void *)a1->f0x308_64;
            if (v64 != NULL) {
                *(uint32_u *)v64 = v62;
                v63 = *(uint32_u *)local_b5b8;
            } else {
                v65 = (void *)sub_144f97130(3088);
                if (v65 == NULL) {
                    a1->f0x308_64 = 0;
                    v63 = v62;
                    v46 = __clobbered_xmm1;
                } else {
                    memset(v65, 0, 3088);
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v65)) + 16)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v65)) + 112)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v65)) + 208)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v65)) + 304)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v65)) + 400)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v65)) + 496)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v65)) + 592)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v65)) + 688)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v65)) + 784)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v65)) + 880)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v65)) + 976)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v65)) + 1072)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v65)) + 1168)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v65)) + 1264)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v65)) + 1360)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v65)) + 1456)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v65)) + 1552)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v65)) + 1648)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v65)) + 1744)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v65)) + 1840)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v65)) + 1936)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v65)) + 2032)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v65)) + 2128)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v65)) + 2224)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v65)) + 2320)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v65)) + 2416)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v65)) + 2512)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v65)) + 2608)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v65)) + 2704)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v65)) + 2800)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v65)) + 2896)));
                    sub_1454cd600(((struct s_1454cd600_0 *)(((char *)(v65)) + 2992)));
                    a1->f0x308_64 = (uint64_t)v65;
                    v46 = __clobbered_xmm1;
                    *(uint32_u *)v65 = v62;
                    v63 = *(uint32_u *)local_b5b8;
                }
            }
            v66 = v3->f0x478_32;
            a1->f0x310_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x314_32 = v66;
            a1->f0x318_8 = 1;
        }
        if ((int32_t)v63 >= 1) {
            v67 = v63;
            v68 = (v67 << 5) + (v67 << 6);
            v69 = 0;
            do {
                v70 = (uint64_t)local_b5e8 + v69;
                v71 = v70 + 144;
                v72 = *(v256_u *)v71;
                v73 = v70 + 176;
                v74 = *(v256_u *)v73;
                v75 = v70 + 208;
                v76 = *(v256_u *)v75;
                v77 = *(uint32_u *)&local_a888[3072];
                *(uint32_u *)&local_a888[3072] = v77 + 1;
                v78 = (uint64_t)local_a888 + (int64_t)v77 * 96;
                *(v256_u *)(v78 + 64) = v76;
                *(v256_u *)(v78 + 32) = v74;
                *(v256_u *)v78 = v72;
                v79 = (void *)a1->f0x308_64;
                if (v79 == NULL) {
                    v46 = trunc128_256(v74);
                } else {
                    v80 = *(v256_u *)v71;
                    v81 = *(v256_u *)v73;
                    v82 = ((char *)(v79)) + v69;
                    *(v256_u *)(((char *)(v82)) + 80) = *(v256_u *)v75;
                    *(v256_u *)(((char *)(v82)) + 48) = v81;
                    *(v256_u *)(((char *)(v82)) + 16) = v80;
                    v46 = trunc128_256(v81);
                }
                if (v3->f0x4b0_8 == 1) {
                    a1->f0x328_8 = (*(uint8_t *)(v70 + 210) >> 6) & 1;
                }
                v69 = v69 + 96;
            } while (v68 != v69);
        }
    }
    if (v3->f0x4a8_64 != 0) {
        *(ptr_u *)&local_b5b8[8] = v1;
        sub_140edc170(((struct s_140edc170_0 *)(local_5d68)), v46);
        *(uint8_t *)&local_5d68[205] = *(uint8_t *)&local_5d68[205] | 0x10;
        ((fn_t)v3->f0x4a8_64)(local_5d68, 48, a1->f0x10_64);
        v83 = *(uint32_u *)&local_5d68[7268];
        if (v83 >= 1) {
            v84 = (int64_t)v83 * 336;
            v85 = 0;
            do {
                v86 = *(uint32_u *)&local_9c78[16128];
                v87 = (uint64_t)local_3fc0 + v85;
                *(uint32_u *)&local_9c78[16128] = v86 + 1;
                v88 = (uint64_t)local_9c78 + (int64_t)v86 * 336;
                memcpy(((void *)(v88)), ((void *)(v87 - 312)), 309);
                v89 = *(uint32_u *)(v87 + 8);
                v90 = *(uint64_u *)v87;
                v91 = v85 + 336;
                *(uint16_u *)(v88 + 310) = *(uint16_u *)(local_b5e8 + v85 + 0x7626);
                *(uint32_u *)(v88 + 320) = v89;
                *(uint64_u *)(v88 + 312) = v90;
                v85 = v91;
            } while (v84 != v85);
        }
        v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_b5b8[8]));
    }
    if ((uint8_t)sub_14160a7b0(((struct s_140004b40_0 *)(*(uint64_u *)&g_14ab7f678)), ((struct s_14143b1a0_1 *)(local_a958)), ((struct s_140050480_36 *)(v1))) == 0) {
        v92 = 8;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v92);
    } else {
        v93 = *(uint8_t *)&local_a8e8[57];
        a1->f0x2de_8 = v93;
        a1->f0x2dc_8 = *(uint8_t *)&local_a8e8[56];
        v94 = ((char *)((void *)a1)) + 736;
        *(uint128_t *)v94 = *(uint128_t *)&local_a8e8[64];
        *(uint128_t *)(((char *)((void *)a1)) + 752) = *(uint128_t *)&local_a8e8[80];
        a1->f0x2df_8 = 0;
        v95 = *(uint16_u *)&local_a8e8[8];
        if (v95 > 1) {
            v96 = *(ptr_u *)local_a8e8;
            v97 = ((char *)(v96)) + 64;
            v98 = v_fsub32x4(*(uint128_t *)v97, *(uint128_u *)v96);
            v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
            v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
            v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
            v102 = rsqrtps(v101);
            v103 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102);
            v104 = v_fmul32x4(v103, v98);
            v105 = atan2f(v_fmuladd32x4(v_fneg32x4(v98), v103, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v104, v104, 1, 1, 3, 3));
            if (v93 != 0) {
                if ((uint8_t)sub_1450b03d0(v1->f0x9c_32) == 0) {
                    v106 = v_fsub32x4(*(uint128_t *)v94, local_b5a8);
                    v107 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
                    v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                    v110 = rsqrtps(v109);
                    v111 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v109) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v110, v110), v109), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110), v106), v104), 0, 0, 1, 2, 7);
                    v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                    v113 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7)));
                    a1->f0x2df_8 = v113 >= 0.0f;
                    if (v113 >= 0.0f) {
                        a1->f0xc4_8 = a1->f0xc4_8 | 1;
                        goto L_b91;
                    }
                }
            }
            v114 = *(float_u *)&local_a958[72];
            *(ptr_u *)&local_b5b8[8] = v2;
            v115 = v114 - as_f32((uint32_t)v105);
            v116 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v115), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v117 = fmodf(v116 + v115, 6.2831855f);
            v118 = as_f32((uint32_t)v117) - v116;
            v119 = as_f32((uint32_t)v_select32x4(insert128(v117, (uint32_t)-(int32_t)(v118 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v117, as_u32(v118), 0, 32)));
            v120 = 1.5707964f > f32_max_x86(as_f32(as_u32(v119) ^ 0x80000000), v119);
            if (v95 != 2) {
                v121 = *(uint64_u *)atan2f;
                v122 = ((char *)(v96)) + 128;
                v123 = *(uint128_t *)v97;
                v124 = (uint64_t)v95 - 2;
                do {
                    v125 = *(uint128_t *)v122;
                    v126 = v_fsub32x4(v125, v123);
                    v127 = v_shuffle32x4(v_fmul32x4(v126, v126), 0, 0, 1, 2, 7);
                    v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                    v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                    v130 = rsqrtps(v129);
                    v131 = v_fmul32x4(v130, v130);
                    v132 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v131, v129), u128(0x3f0000003f000000, 0x3f0000003f000000)), v130, v130);
                    v133 = v_fmul32x4(v132, v126);
                    v134 = v114 - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v121))(v_fmuladd32x4(v_fneg32x4(v126), v132, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v133, v133, 1, 1, 3, 3), v133, v131));
                    v135 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v134), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v136 = fmodf(v135 + v134, 6.2831855f);
                    v137 = as_f32((uint32_t)v136) - v135;
                    v138 = as_f32((uint32_t)v_select32x4(insert128(v136, (uint32_t)-(int32_t)(v137 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v136, as_u32(v137), 0, 32)));
                    v120 = v120 + (uint32_t)(1.5707964f > f32_max_x86(as_f32(as_u32(v138) ^ 0x80000000), v138));
                    v122 = ((char *)(v122)) + 64;
                    v123 = v125;
                    v124 = v124 - 1;
                } while (v124 != 0);
            }
            if (!((float)v120 / (float)(int32_t)(uint32_t)v95 > 0.44f)) {
                v139 = *(uint8_t *)&local_b5b8[4];
                *(uint32_u *)(*(uint64_u *)&local_b5b8[8] + 5552) = 0x7f7fffff;
                if (v139 == 0) {
                    v140 = 0;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v140);
                    goto L_b91;
                }
            }
            a1->f0x210_64 = 0;
            v141 = *(uint128_t *)(((char *)(v96)) + ((uint64_t)(uint32_t)((uint64_t)v95 - 1) << 6));
            sub_141a88a50(((struct s_141a88a50_0 *)(local_5d68)));
            *(uint8_t *)&local_5d68[128] = *(uint8_t *)&local_5d68[128] | 1;
            *(uint128_t *)local_5d68 = v141;
            local_b588 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_b588, &local_b598);
            if (5.0f > *(float_u *)&local_a8e8[20]) {
                v142 = v_fsub32x4(v141, local_b598);
                v143 = v_shuffle32x4(v_fmul32x4(v142, v142), 0, 0, 1, 2, 7);
                v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
                v145 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7)));
                v146 = as_f32(rsqrtss(as_u32(v145)));
                if (*(float_u *)&local_5d68[48] > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v145), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v146 * v146 * v145, -0.5f, 0.5f), v146, v146) * v145), 0, 32)))) {
                    v147 = 8;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v147);
                    goto L_b91;
                }
            }
            sub_14160a750(v96, v95, v1);
            v148 = (struct class_1465f6180 *)a1->f0x200_64;
            if (v148 == NULL) {
                v149 = ((struct s_1414cfbd0_43 *)(*(ptr_u *)&g_14a951410));
                v150 = v149->f0x20_64;
                for (;;) {
                    if ((uint32_t)v150 == 0xfffffe) break;
                    v151 = (uint64_t)(uint32_t)v150 << 2;
                    v152 = (*(uint32_u *)(v149->f0x28_64 + v151) & 0xffffff) | (v150 & 0xffffffff00000000);
                    v153 = atomic_cas64((uint64_t)&v149->f0x20_64, v150, v152);
                    v154 = v150 == v153;
                    if (v150 == v153) {
                        v155 = atomic_add32((uint64_t)&v149->f0x10_32, 1);
                        v156 = v149->f0x28_64 + v151;
                        *(uint32_u *)v156 = *(uint32_u *)v156 | v149->f0x30_32;
                        v157 = (void *)v149->f0x0_64;
                        if (v157 == NULL) break;
                        v148 = ((struct class_1465f6180 *)(((char *)(v157)) + v149->f0x8_32 * (uint32_t)v150));
                        if (v149->f0x18_64 != 0) {
                            sub_14004c030(((struct class_146628a10 *)(v149)), v148);
                        }
                        ((struct class_1465f6180 *)(v148))->ctor();
                        a1->f0x200_64 = (uint64_t)v148;
                        goto L_b121;
                    }
                    v150 = v154 ? v150 : v153;
                }
                __trap("bp");
            }
        L_b121:
            sub_14160abc0(((struct s_14047f840_33 *)(v148)), ((struct s_140040120_33 *)(local_a8e8)), ((struct s_14060a5a0_3 *)(local_5d68)));
            if (*(int32_u *)(a1->f0x200_64 + 20) < 2) {
                v158 = 8;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v158);
            } else {
                v159 = 2 - (uint32_t)(a1->f0x260_32 < 2);
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v159);
            }
        } else {
            v160 = 8;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v160);
        }
    }
L_b91:
    if (*(uint16_u *)&local_a8e8[10] != 0) {
        v161 = *(uint64_u *)local_a8e8;
        if (v161 != 0) {
            sub_144d9c130(v161);
        }
    }
    if (*(uint16_u *)&local_a958[98] == 0) {
        sub_144ecf9b0();
        return;
    }
    v162 = *(uint64_u *)&local_a958[88];
    if (v162 == 0) {
        sub_144ecf9b0();
        return;
    }
    sub_144d9c130(v162);
    sub_144ecf9b0();
    return;
}

uint128_t sub_1414d0d90(struct s_1414d0d90_0 *a1, uint128_t a2, struct s_1414d0d90_2 *a3, int32_t a4)
{
    uint128_t xmm0;
    uint32_t v1, v4;
    uint64_t v2;
    struct s_1414d0d90_32 *v3;
    void *v5;
    float v6, v8, v35, v36, v38, v39, v41, v43;
    uint128_t v7, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v37, v40, v42, v44;
    struct s_144f02e30_0 *v10;
    struct s_140916320_1 *v11;
    struct s_1414d0d90_33 *v12;
    uint128_t local_b8;

    if ((int32_t)a3->f0x14_32 <= a4) {
        return 0x471c4000;
    }
    v1 = *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)(uint32_t)a4 << 6) + 64);
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff || (uint32_t)v2 > 4799) {
        return 0x471c4000;
    }
    v3 = ((struct s_140040120_33 *)(*(ptr_u *)(*(uint64_u *)&g_14ab7f678 + (v2 << 3) + 32)));
    if (v3 == NULL) {
        return 0x471c4000;
    }
    v4 = v1 >> 16;
    if (v4 >= v3->f0x8_16) {
        return 0x471c4000;
    }
    v5 = (void *)v3->f0x0_64;
    if (v5 == NULL) {
        return 0x471c4000;
    }
    v6 = (float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v5)) + (v4 << 6) + 48) * 0.017453292f;
    v7 = insert128(xmm0, as_u32(v6), 0, 32);
    v8 = -3.1415927f + as_f32((uint32_t)as_u128(fmodf(3.1415927f + v6, 6.2831855f)));
    v9 = v_select32x4(insert128(xmm0, (uint32_t)-(int32_t)(v6 <= 3.1415927f), 0, 32), v7, v_select32x4(insert128(0xc0490fdb, (uint32_t)-(int32_t)(v8 <= -3.1415927f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), insert128(0xc0490fdb, as_u32(v8), 0, 32)));
    v10 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v10 == NULL) {
        v11 = NULL;
    } else {
        v11 = (struct s_140916320_1 *)sub_144f02e30(v10, 0);
    }
    v12 = (struct s_1414d0d90_33 *)sub_140916320(a1, v11, 1);
    if (v12 == NULL || v12->f0x968_8 != 1) {
        return v9;
    }
    if (sub_145264c40(((struct class_1465ad8c0 *)(((char *)((void *)v11)) + 32)), 0) == 0) {
        return v9;
    }
    if ((uint8_t)sub_1453c3620(((struct class_1465ad3a0 *)(v12)), 0, &local_b8, 0) == 0) {
        return v9;
    }
    v13 = local_b8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7) != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v14 = (uint32_t)v9;
            v15 = (uint128_t)as_u32(as_f32((uint32_t)v9) * 0.63661975f);
            v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
            v17 = (v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v18 = v_ftosi_rtz32x4(v_fadd32x4(v16, v17));
            v19 = v_sitof32x4(v18);
            v20 = v_fmuladd32x4(v19, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v19, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v14, v14, 0, 0, 0, 0)));
            v21 = v_fmul32x4(v20, v20);
            v22 = v_fmuladd32x4(v_fmul32x4(v21, v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v20);
            v23 = v18 & u128(0x100000001, 0x100000001);
            v24 = v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v25 = v_select32x4(v_eq32x4(v23, 0), v22, v24);
            v26 = v_select32x4(v_sub32x4(0, v23), v22, v24);
            v27 = v_fmul32x4(v_select32x4(v_eq32x4(v18 & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)), v13);
            v28 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v18, v_eq32x4(v17, v17)) & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)), v13);
            v29 = v_shuffle32x4(v28, v28, 1, 0, 7, 7);
            v30 = v_fsub32x4(v29, v27);
            v31 = v_fadd32x4(v27, v29);
            v32 = v_shuffle32x4(v31, v30, 0, 5, 2, 3);
            v33 = v_shuffle32x4(v32, v32, 1, 0, 5, 4);
            v34 = v_fmul32x4(v33, v33);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) > 0.001f) {
                v35 = as_f32((uint32_t)as_u128(atan2f(v_shuffle32x4(v30, v30, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), v31))) - as_f32((uint32_t)v9);
                v36 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v35), 0x40490fdb, 0xc0490fdb));
                v37 = fmodf(v36 + v35, 6.2831855f);
                v38 = as_f32((uint32_t)v37) - v36;
                v39 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v38 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v37, as_u32(v38), 0, 32))), as_f32((uint32_t)a2), as_f32((uint32_t)v9));
                v40 = insert128(a2, as_u32(v39), 0, 32);
                v41 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v39), 0x40490fdb, 0xc0490fdb));
                v42 = fmodf(v41 + v39, 6.2831855f);
                v43 = as_f32((uint32_t)v42) - v41;
                v44 = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(v43 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v42, as_u32(v43), 0, 32));
                v9 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v39 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v39), v40, v44), v44);
            }
        }
    }
    return v9;
}

void sub_1414d11a0(struct s_1414d11a0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v4, *v24;
    uint128_t v2, v3, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v26, v28,
        v31, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    uint32_t v5, v7, v30;
    struct s_1414d11a0_32 *v6;
    float v8, v27, v32, v34;
    uint64_t v9;
    struct s_1414d11a0_33 *v25;
    bool v29;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_170[56];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (void *)a5;
    sub_1414ccce0(a2, *(uint32_u *)a3, &local_c8, &local_d8, ((uint64_t)(&local_19c)), ((uint64_t)(&local_1a0)));
    *(float_u *)a7 = (as_f32(local_1a0) + as_f32(local_19c)) * 0.5f;
    v2 = local_d8;
    v3 = local_c8;
    v4 = (void *)a6;
    *(uint128_t *)v1 = v_fmul32x4(v_fadd32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint32_u *)v4 = 0x3f000000;
    v5 = a1->f0x9c_32;
    v6 = (struct s_1414d11a0_32 *)sub_144dd79f0(v5);
    v7 = v6->f0x338_32;
    if (v7 == -1 || v6->f0x358_32 == -1 || v7 != *(uint32_u *)a3) {
        return;
    }
    v8 = *(float_u *)a4;
    local_108 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_108, &local_e8);
    v9 = sub_1401ef030(v5, 0, 0);
    v10 = local_e8;
    if (__builtin_expect(!!((uint8_t)v9 == 0), 0)) {
        v11 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v10 = v_fmuladd32x4(v11, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v10);
    }
    v16 = v_fsub32x4(v2, v3);
    local_f8 = v16;
    local_118 = v3;
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v10, v3), v16), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v22 = rcpps(v21);
    local_128 = v_fmuladd32x4(v16, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v21) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22), v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3);
    v23 = sub_144e9cad0(&local_118, &local_f8, &local_128);
    v24 = ((char *)((void *)v6)) + 864;
    if ((uint8_t)sub_1451c15c0(((struct s_1402b1050_0 *)(v24))) == 0) {
        return;
    }
    v25 = (struct s_1414d11a0_33 *)v6->f0x11e8_64;
    v26 = ~insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v23)) * 0.75f), 0, 32);
    v27 = f32_fma(v8, 0.25f, as_f32((uint32_t)v26));
    v28 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 < 0.2f), 0, 32), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), insert128(0x3f4ccccd, as_u32(f32_min_x86(0.8f, v27)), 0, 32));
    sub_1414d16e0(((struct s_1405aedd0_0 *)(((char *)((void *)v25)) + 704)), ((struct s_1400668b0_32 *)(local_170)));
    v29 = *(uint32_u *)&local_170[52] == -1;
    if (__builtin_expect(!!(v29), 0)) {
        v30 = v28;
    } else {
        v30 = *(uint32_u *)&local_170[28];
    }
    *(uint32_u *)v4 = v30;
    if (v29) {
        v31 = (uint32_t)v28;
        local_188 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
        sub_144e2cfb0(((struct s_1402b1050_0 *)(v24)), &local_198, &local_188);
        *(uint128_t *)v1 = local_198;
        if ((v25->f0x470_16 | v25->f0x440_16) != 0) {
            v32 = 2.0f;
        } else {
            v32 = 0.0f;
        }
    } else {
        v33 = *(uint32_u *)&local_170[36];
        local_138 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        sub_1451c19d0(((struct s_1402b1050_0 *)(v24)), &local_138, v1, 0);
        v32 = *(float_u *)&local_170[44];
    }
    v34 = v32 + 0.125f;
    sub_145149940(((struct s_1402b1050_0 *)(v24)), &local_188, 0);
    sub_145149940(((struct s_1402b1050_0 *)(v24)), &local_198, 2);
    v35 = v_fsub32x4(local_188, local_198);
    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = rsqrtps(v38);
    v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35);
    v41 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v39, v39)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)), v40);
    v42 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v40);
    v43 = v_shuffle32x4(v41, v41, 1, 0, 7, 7);
    v44 = v_fadd32x4(v42, v43);
    *(uint128_t *)v1 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v43, v42), v44, 0, 4, 1, 5), v_shuffle32x4(v40, v44, 2, 1, 5, 7), 2, 1, 4, 6)), v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0), *(uint128_u *)v1);
    return;
}

void sub_1414d16e0(struct s_1414d16e0_0 *a1, struct s_1414d16e0_1 *a2)
{
    v256_t v1;

    if (a1->f0x102_8 != 1 || a1->f0x2a0_32 == -1) {
        *(v256_u *)(((char *)((void *)a2)) + 20) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a2->f0x34_32 = 0xffffffff;
        return;
    }
    v1 = *(v256_u *)(((char *)((void *)a1)) + 620);
    *(v256_u *)(((char *)((void *)a2)) + 24) = *(v256_u *)(((char *)((void *)a1)) + 644);
    *(v256_u *)a2 = v1;
    return;
}

void sub_1414d1730(struct s_1414d1730_0 *a1)
{
    a1->f0x216_8 = 0;
    sub_140bc5950(((struct s_140bc5950_0 *)(a1)), 0);
    a1->f0x211_16 = 0;
    a1->f0x213_8 = 0;
    a1->f0x94_32 = 0;
    a1->f0x100_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 240) = 0;
    a1->f0x104_64 = 0xffffffffffffffff;
    a1->f0x10c_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 272) = 0;
    a1->f0x120_32 = 0;
    a1->f0x124_64 = 0xffffffffffffffff;
    a1->f0x12c_8 = 0;
    a1->f0x178_8 = 0;
    a1->f0xe4_8 = 0;
    a1->f0x218_64 = 0;
    a1->f0x88_32 = 0x42480000;
    a1->f0x1a0_64 = 0x1ffff00000000;
    a1->f0x1b0_32 = 0;
    a1->f0x1b8_8 = 0;
    a1->f0x1c0_32 = 0x1ffff;
    a1->f0x1bc_32 = 0;
    a1->f0x1cc_32 = 0;
    a1->f0x1d4_8 = 0;
    return;
}

struct class_1466e16e8 *class_1466e16e8::ctor(uint128_t a2, uint32_t a3)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_1466e16e8_vtbl *)((void *)&g_1466e16e8));
    sub_14087ac50(((struct class_1464029b0 *)(v1)));
    this->vt = ((struct class_1466e16e8_vtbl *)((void *)&g_1466e16e8));
    this->f0x10_32 = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(v1)));
    this->f0x90_8 = 0;
    this->f0xa8_64 = *(uint64_u *)&g_14a955128;
    this->f0x98_64 = 0;
    this->f0xc0_32 = 0xbf800000;
    this->f0xb8_32 = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(this)), 0);
    sub_1411f2b40(((struct class_1466e16d8 *)(this)), a2);
    sub_14087ac80(((struct class_1466e16d8 *)(this)), a3);
    return this;
}

int8_t sub_1414d18c0(struct s_1414d18c0_0 *a1)
{
    uint64_t v1, v6, v8;
    uint8_t v2;
    int32_t v3;
    uint32_t v4, v5, v7, v10, v11;
    struct s_1414d18c0_32 *v9;
    void *v12;
    struct s_1414d19b0_2 *v13;

    v1 = ((uint64_t)(sub_1414c8c40(a1)));
    if (v1 == 0) {
        v2 = __clobbered_rcx;
    } else {
        v3 = *(uint32_u *)(v1 + 2844);
        if (v3 < 1) {
            return (v1 != 0) & 0;
        }
        v4 = a1->f0x104_32;
        v5 = a1->f0x124_32;
        v6 = 0;
        do {
            v7 = *(uint32_u *)(v1 + (v6 << 2) + 2848);
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 == 0x1ffff) goto continue_b12;
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) goto continue_b12;
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_b12;
            v11 = v9->f0x30_32;
            if ((v10 & v11) != v11) goto continue_b12;
            v12 = (void *)v9->f0x0_64;
            if (v12 == NULL) goto continue_b12;
            v13 = ((struct s_140001440_32 *)(((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32));
            if (__builtin_expect(!!(*(uint8_t *)(((char *)((void *)v13)) + 48) != 2), 0)) {
                v13 = NULL;
            }
            if ((uint8_t)sub_1414d19b0(v4, v5, v13) != 0) {
                return (v1 != 0) & 1;
            }
        continue_b12:
            v6 = v6 + 1;
        } while ((uint64_t)v3 != v6);
        v2 = 0;
    }
    return (v1 != 0) & v2;
}

int8_t sub_1414d19b0(uint32_t a1, uint32_t a2, struct s_1414d19b0_2 *a3)
{
    struct s_1414d19b0_32 *v1;
    uint32_t v2, v3;
    bool v4;

    if (a3 == NULL) {
        return 0;
    }
    v1 = (struct s_1414d19b0_32 *)sub_144e24640(a3->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL || (int8_t)v1->f0x645_8 > -1), 0)) {
        return 0;
    }
    v2 = v1->f0x170_32;
    v3 = v1->f0x174_32;
    if (__builtin_expect(!!(v2 == a1), 1)) {
        v4 = v3 == a2;
    } else {
        if (v3 != a1) {
            return 0;
        }
        v4 = v2 == a2;
    }
    return v4;
}
