#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140315760.h"
#include "americas/src/sub_story/game/scene/scene_140315990.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/peds/peds_14036d3f0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/peds/peds_140392b40.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d5ca0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_1405e5ed0.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/audio/audio_140739650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/stats/stats_140754e70.h"
#include "americas/src/sub_story/game/audio/audio_1407a6320.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/task/ai_140826460.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fea30.h"
#include "americas/src/sub_story/game/streaming/streaming_14094de40.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409edeb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b590.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa5230.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/peds/peds_140c3cc10.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70250.h"
#include "americas/src/sub_story/game/script/script_140c97860.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/task/ai_140e4fdb0.h"
#include "americas/src/sub_story/game/camera/camera_1410142c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410322c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410323c0.h"
#include "americas/src/sub_story/game/audio/audio_1410d55b0.h"
#include "americas/src/sub_story/game/audio/audio_1410d55d0.h"
#include "americas/src/sub_story/game/animation/animation_1410ff3c0.h"
#include "americas/src/sub_story/game/peds/peds_1411c4ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a4f0.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/peds/peds_1412fece0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/physics/physics_1413baf90.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8450.h"
#include "americas/src/sub_story/game/peds/peds_141430800.h"
#include "americas/src/sub_story/game/network/network_141472650.h"
#include "americas/src/sub_story/game/script/script_1414b6bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_141519f70.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/scene/scene_1418404d0.h"
#include "americas/src/sub_story/game/scene/scene_1418571c0.h"
#include "americas/src/sub_story/game/peds/peds_14185e7c0.h"
#include "americas/src/sub_story/game/network/network_14186e180.h"
#include "americas/src/sub_story/game/stats/stats_1418b2590.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/network/network_141967a40.h"
#include "americas/src/sub_story/game/peds/peds_141a0f210.h"
#include "americas/src/sub_story/game/peds/peds_141a0f640.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8c4b0.h"
#include "americas/src/sub_story/game/scene/scene_141b398a0.h"
#include "americas/src/sub_story/game/network/network_141b479f0.h"
#include "americas/src/sub_story/game/system/system_141b998b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd9110.h"
#include "americas/src/sub_story/game/stats/stats_141cc6210.h"
#include "americas/src/sub_story/game/stats/stats_141d79130.h"
#include "americas/src/sub_story/game/camera/camera_141fec1c0.h"
#include "americas/src/sub_story/game/audio/audio_141feda50.h"
#include "americas/src/sub_story/game/audio/audio_141ff0010.h"
#include "americas/src/sub_story/game/audio/audio_141ff0120.h"
#include "americas/src/sub_story/game/audio/audio_141ff04a0.h"
#include "americas/src/sub_story/game/audio/audio_141ff0530.h"
#include "americas/src/sub_story/game/audio/audio_141ff0570.h"
#include "americas/src/sub_story/game/audio/audio_141ff05d0.h"
#include "americas/src/sub_story/game/audio/audio_141ff0650.h"
#include "americas/src/sub_story/game/audio/audio_141ff06d0.h"
#include "americas/src/sub_story/game/audio/audio_141ff0710.h"
#include "americas/src/sub_story/game/audio/audio_141ff07b0.h"
#include "americas/src/sub_story/game/audio/audio_141ff0860.h"
#include "americas/src/sub_story/game/renderer/renderer_142080b40.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/stats/stats_1426e6ff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710250.h"
#include "americas/src/sub_story/game/streaming/streaming_1427102e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427102f0.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"
#include "americas/src/sub_story/game/animation/animation_142b7ddb0.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/peds/peds_14302eba0.h"
#include "americas/src/sub_story/game/peds/peds_14302ec30.h"
#include "americas/src/sub_story/game/peds/peds_143030db0.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae2cf0.h"
#include "americas/src/sub_story/game/peds/peds_143be5b60.h"
#include "americas/src/sub_story/game/audio/audio_1440b2e60.h"
#include "americas/src/sub_story/game/audio/audio_1440b5950.h"
#include "americas/src/sub_story/game/audio/audio_1440c9cf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/audio/audio_144e7dec0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_144ff67c0.h"
#include "americas/src/sub_story/game/peds/peds_14501adc0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450705d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_1452feab0.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/frontend/frontend_1454355a0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/peds/peds_145478b60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d55f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457961b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145796290.h"
#include "americas/src/sub_story/game/renderer/renderer_1457963e0.h"
#include "americas/src/sub_story/game/scene/scene_145854d40.h"
#include "americas/src/sub_story/game/audio/audio_1458f9860.h"
#include "americas/src/sub_story/game/camera/camera_14597e660.h"
#include "americas/src/sub_story/game/task/ai_145a6af40.h"
#include "americas/src/sub_story/game/task/ai_145a6af90.h"
#include "americas/src/sub_story/game/animation/animation_145b25b10.h"
#include "americas/src/sub_story/game/peds/peds_145b613f0.h"
#include "americas/src/sub_story/game/peds/peds_145b96930.h"
#include "americas/src/sub_story/game/physics/physics_145ba6530.h"
#include "americas/src/sub_story/game/task/ai_145ca3af0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2250.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2280.h"

int32_t class_1463ba0c0::vf27(uint32_t a2, uint64_t a3)
{
    struct s_140a0b590_0 *v1;
    uint32_t v2, v4, v5, v7;
    struct s_141672d50_32 *v3;
    struct s_1426e6ff0_2 *v6;

    v1 = (struct s_140a0b590_0 *)this->f0x10_64;
    if (__builtin_expect(!!(a2 == 15 || (uint32_t)a3 != 1 || this->f0x4f8_32 == 0), 1)) {
        if ((int32_t)a2 >= 0) {
            if (a2 > 15) {
                return 1;
            }
            switch ((uint64_t)a2) {
            case 0:
                if (__builtin_expect(!!((uint32_t)a3 == 0), 1)) {
                    return sub_141675aa0(this, v1);
                }
                if ((uint32_t)a3 == 1) {
                    return sub_1416764c0(this, v1);
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_141674ac0(this, v1);
                return 0;
            case 1:
                if ((uint32_t)a3 == 0) {
                    sub_143034390(this, v1);
                    return 0;
                }
                if ((uint32_t)a3 == 1) {
                    sub_14303e300(this, v1);
                    return 0;
                }
                break;
            case 2:
                if ((uint32_t)a3 == 0) {
                    return sub_141676ec0(this, v1);
                }
                if ((uint32_t)a3 == 1) {
                    return sub_141673150(this, v1);
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_141674e60(this);
                return 0;
            case 3:
                if ((uint32_t)a3 == 0) {
                    return sub_1416772f0(this, v1);
                }
                if ((uint32_t)a3 == 1) {
                    return sub_1416735c0(this, v1);
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_141675500(this, v1);
                return 0;
            case 4:
                if ((uint32_t)a3 == 0) {
                    return sub_143034d00(this, v1);
                }
                if ((uint32_t)a3 == 1) {
                    return sub_14303e630(this, v1);
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_1430352d0(this, v1, a3, ((uint64_t)(g_146754bbc)));
                return 0;
            case 5:
                if ((uint32_t)a3 == 0) {
                    return sub_1457961b0(this, v1);
                }
                if ((uint32_t)a3 == 1) {
                    sub_141676a60(this, v1);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_141677e60(this, v1);
                return 0;
            case 6:
                if ((uint32_t)a3 == 0) {
                    sub_143035710(this, v1);
                    return 0;
                }
                if ((uint32_t)a3 == 1) {
                    sub_1430357f0(this, v1);
                    return 0;
                }
                if (__builtin_expect(!!((uint32_t)a3 != 2), 0)) {
                    return 0;
                }
                sub_143035b30(this, v1);
                return 0;
            case 7:
                if ((uint32_t)a3 == 0) {
                    return sub_143035b60(this, v1);
                }
                if ((uint32_t)a3 == 1) {
                    return sub_14303ed50(this, v1);
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_143035eb0(this);
                return 0;
            case 8:
                if ((uint32_t)a3 == 0) {
                    return sub_143035f10(this, v1);
                }
                if ((uint32_t)a3 == 1) {
                    sub_143035ff0(this, v1);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_143036760(this);
                return 0;
            case 9:
                if ((uint32_t)a3 == 0) {
                    return sub_1430367a0(this, v1);
                }
                if ((uint32_t)a3 == 1) {
                    sub_143036ac0(this, v1);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_143036fe0(this, v1);
                return 0;
            case 10:
                if ((uint32_t)a3 == 0) {
                    return sub_1457963e0(this, v1);
                }
                if ((uint32_t)a3 == 1) {
                    sub_141674970(this, v1);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_145796290(this);
                return 0;
            case 11:
                if ((uint32_t)a3 == 0) {
                    return sub_143037080(this, v1);
                }
                if (__builtin_expect(!!((uint32_t)a3 == 1), 0)) {
                    sub_14303f130(this);
                    return 0;
                }
                if ((uint32_t)a3 != 2) {
                    return 0;
                }
                sub_1430373f0(this, v1);
                return 0;
            case 12:
                if ((uint32_t)a3 != 1) goto L_141672fa6;
                sub_14303f180(this, v1);
                return 0;
            case 13:
                if ((uint32_t)a3 != 1) goto L_141672fa6;
                sub_14303f260(this, v1, __noarg, 0x46754bbc);
                return 0;
            case 14:
                if ((uint32_t)a3 == 0) {
                    sub_1430375e0(this);
                    return 0;
                }
                if ((uint32_t)a3 != 1) {
                    return 0;
                }
                sub_143037610(this);
                return 0;
            case 15:
                if ((uint32_t)a3 == 0) {
                    v2 = this->f0x190_32;
                    if (v2 != 0x1ffff) {
                        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v4 = v2 & 0x1ffff;
                        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
                        if ((~v5 & v3->f0x30_32) == 0) {
                            if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                                v6 = (struct s_1426e6ff0_2 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
                                sub_141674840(this, v1, v6);
                                return 0;
                            }
                        }
                    }
                    v6 = NULL;
                    sub_141674840(this, v1, v6);
                    return 0;
                }
                if ((uint32_t)a3 == 1) {
                    return sub_1416747f0(this);
                }
                break;
            default:
                __unreachable();
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            v7 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v7;
        }
    L_141672fa6:
        if (((uint32_t)a3 & 0xfffffffd) != 0) {
            return 0;
        }
        v7 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v7;
    }
    sub_143034160(this, 15);
    return 0;
}

int32_t sub_141673150(struct class_1463ba0c0 *a1, struct s_141673150_1 *a2)
{
    uint64_t v1, v2, v12, v15;
    struct s_141673150_32 *v3;
    uint32_t v4, v5, v6, v7, v8, v11;
    uint8_t v9;
    struct s_141673150_33 *v10;
    struct s_141673150_34 *v13;
    struct s_141673150_35 *v14;
    uint32_t local_5c;
    uint8_t local_58[57];

    if ((uint8_t)sub_140754e20(((struct s_140754e20_0 *)(a1->f0x150_64))) != 0) {
        v1 = 15;
        sub_143034160(a1, v1);
        return 0;
    }
    sub_143038370(a1, a2);
    if ((a1->f0x7f8_8 & 8) != 0) {
        v1 = 15;
        sub_143034160(a1, v1);
        return 0;
    }
    if ((a1->f0x9a8_8 & 0x40) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0), 1)) {
            return 2;
        }
        if ((uint8_t)sub_143039ed0(a1, a2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1) == 0 || (a1->f0x7f2_8 & 0x40) == 0) {
            return 0;
        }
        v1 = 13;
        sub_143034160(a1, v1);
        return 0;
    }
    if ((uint8_t)sub_143039130(a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0) != 0) {
        sub_14302eba0(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1752)), a2);
    }
    if ((a1->f0x7f4_8 & 0x20) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_143038c10(a1, a2) != 0), 0)) {
            return 0;
        }
    }
    if (__builtin_expect(!!(a1->f0xd4_f32 > 0.5f && (a1->f0x7f4_8 & 0x40) != 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_143038fc0(a1, a2) != 0), 1)) {
            if (*(uint8_t *)&g_14908ffe4 != 1) {
                v1 = 15;
                sub_143034160(a1, v1);
                return 0;
            }
            if ((uint8_t)sub_14302ec30(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1752))) == 0) {
                return 0;
            }
            v2 = a1->f0x7f0_64;
            if (((uint8_t)v2 & 1) == 0) {
                a1->f0x7f0_64 = v2 | 1;
            }
            v1 = 11;
            sub_143034160(a1, v1);
            return 0;
        }
    }
    v3 = (struct s_141673150_32 *)sub_1450da490(a2->f0x9c_32);
    if (v3 != NULL) {
        if ((int8_t)v3->f0x12_8 < 0 || (v3->f0x15_8 & 0x20) != 0) {
            v4 = a1->f0x528_32;
            if (v4 == 0) {
                a1->f0x528_32 = 1000;
            } else if ((uint8_t)sub_144db7770(v4) != 0) {
                a1->f0x528_32 = 0;
                v5 = v3->f0x10_32;
                if ((v5 >> 22) & 1) {
                    v3->f0x10_32 = v5 & 0xffbfffff;
                    if ((v3->f0x28_64 | v3->f0x18_64) != 0) {
                        ((fn_t)v3->f0x30_64)(((char *)((void *)v3)) + 24, 22);
                    }
                }
                v6 = v3->f0x14_32;
                if (((uint8_t)v6 & 1) != 0) {
                    v3->f0x14_32 = v6 & 0xfffffffe;
                    if ((v3->f0x28_64 | v3->f0x18_64) != 0) {
                        ((fn_t)v3->f0x30_64)(((char *)((void *)v3)) + 24, 32);
                    }
                }
                v7 = v3->f0x10_32;
                if ((v7 >> 23) & 1) {
                    v3->f0x10_32 = v7 & 0xff7fffff;
                    if ((v3->f0x28_64 | v3->f0x18_64) != 0) {
                        ((fn_t)v3->f0x30_64)(((char *)((void *)v3)) + 24, 23);
                    }
                }
                v8 = v3->f0x14_32;
                if ((v8 >> 13) & 1) {
                    v3->f0x14_32 = v8 & 0xffffdfff;
                    if ((v3->f0x28_64 | v3->f0x18_64) != 0) {
                        ((fn_t)v3->f0x30_64)(((char *)((void *)v3)) + 24, 45);
                    }
                }
                v3->f0xa84_8 = 0;
                if ((a2->f0x34_8 & 1) == 0) {
                    v9 = a2->f0x30_8;
                    v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
                    v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                    local_5c = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
                    *(ptr_u *)local_58 = &local_5c;
                    *(ptr_u *)&local_58[8] = (void *)sub_142b4b960;
                    *(ptr_u *)&local_58[16] = (void *)sub_1413b41f0;
                    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
                }
            }
        } else if (a1->f0x528_32 != 0) {
            a1->f0x528_32 = 0;
        }
    }
    if ((uint8_t)sub_141ff06d0(a1) != 0) {
        v1 = 0;
        sub_143034160(a1, v1);
        return 0;
    }
    v12 = a1->f0x7f0_64;
    if ((v12 >> 23) & 1) {
        v13 = (struct s_141673150_34 *)sub_144de6230(a2->f0x9c_32);
        if (v13 != NULL) {
            if (((uint32_t)28 >> (v13->f0x30_32 & 0x1f)) & 1) {
                if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_140a0ade0)(v13, 28)   != 0) {
                    v1 = 3;
                    sub_143034160(a1, v1);
                    return 0;
                }
            }
        }
    }
    if ((uint8_t)sub_14036d3f0(v12) != 0) {
        a1->f0x7cc_32 = 2;
        v1 = 10;
        sub_143034160(a1, v1);
        return 0;
    }
    sub_14303cdf0(a1, a2);
    sub_14303cd20(((struct class_1462e6510 *)(a1->f0x10_64)), 0);
    sub_14303b160(a1, a2);
    sub_14303f400(a1);
    local_5c = 2;
    if ((uint8_t)sub_1410322c0(a1, &local_5c) != 0) {
        v1 = local_5c;
        sub_143034160(a1, v1);
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_143038da0(a1, a2) != 0), 0)) {
        sub_145b25b10(((struct s_1403315c0_1 *)(local_58)), ((struct class_1462e6510 *)(a2)), ((struct s_140754e20_0 *)(a1->f0x150_64)));
        if ((*(uint8_t *)&local_58[56] & 1) != 0) goto L_b60;
    }
    if (__builtin_expect(!!(a2->f0x30_8 != 3), 0)) {
        sub_141312a20(a2, 0);
        return 0;
    }
    v14 = (struct s_141673150_35 *)sub_1450f21c0(a2->f0x9c_32);
    if (__builtin_expect(!!(v14 == NULL || (int32_t)(v14->f0x4ac_32 << 28) < 805306369), 0)) {
        if (!(a1->f0xd4_f32 > 2.0f)) {
            sub_141312a20(a2, 0);
            return 0;
        }
        sub_1416756f0(((struct class_1462e6510 *)(a1->f0x10_64)), ((struct s_140754e20_0 *)(a1->f0x150_64)), 1);
        sub_141312a20(a2, 0);
        return 0;
    }
L_b60:
    v15 = a1->f0x7f0_64;
    if (((uint8_t)v15 & 2) == 0) {
        a1->f0x7f0_64 = v15 | 2;
    }
    sub_143034160(a1, 9);
    sub_141312a20(a2, 0);
    return 0;
}

int32_t sub_1416735c0(struct class_1463ba0c0 *a1, struct s_1416735c0_1 *a2)
{
    uint8_t v1, v11, v23, v32, v33, v49, v50, v51, v58, v64, v67;
    uint32_t v2, v5, v6, v17, v21, v25, v30, v34, v36, v38, v43, v47, v55, v59, v62, v63, v65, v66, v69,
        v76, v82, v83, v84, v86, v88, v97, v103, v104, v105, v107, v109, v113;
    struct s_1416735c0_33 *v3, *v53;
    struct s_1416735c0_34 *v4;
    uint64_t v7, v8, v9, v13, v14, v18, v24, v27, v28, v29, v31, v37, v40, v46, v52, v56, v68, v71, v72,
        v73, v74, v77, v85, v87, v89, v92, v93, v94, v95, v98, v106, v108, v110, v112, v114;
    bool v10, v15, v75, v90, v96, v111;
    struct s_140019720_1 *v12;
    struct s_1416735c0_35 *v16;
    void *v19, *v41, *v78, *v79, *v99, *v100;
    struct s_14120a4f0_1 *v20;
    struct s_1416735c0_36 *v22;
    struct s_1416735c0_51 *v26;
    struct s_1416735c0_41 *v35;
    struct s_1416735c0_49 *v39;
    struct s_1416735c0_42 *v42;
    struct s_1416735c0_50 *v44;
    struct s_1416735c0_37 *v45;
    struct s_1416735c0_43 *v48;
    struct s_1440c9cf0_0 *v54;
    struct s_1416735c0_44 *v57;
    struct s_1416735c0_45 *v60;
    struct s_1416735c0_46 *v61;
    struct s_1416735c0_47 *v70;
    struct class_146216120 *v80;
    struct s_1416735c0_53 *v81;
    struct s_1416735c0_48 *v91;
    struct class_146216120 *v101;
    struct s_1416735c0_52 *v102;
    uint8_t local_1ba[10];
    uint64_t local_1b0;
    uint8_t local_1a8[44];
    uint64_t local_178;
    uint32_t local_16c;
    uint8_t local_168[89];
    uint8_t local_108[57];
    uint8_t local_c0[8];
    uint8_t local_70[48];

    sub_143038340(a1);
    sub_1405e5ed0(a2->f0x30_8, a2->f0x9c_32);
    v1 = a2->f0x30_8;
    if (v1 == 3) {
        sub_143038370(a1, a2);
    } else if (sub_1408fea30(a1, v1, a2->f0x9c_32) != 0) {
        sub_143038370(a1, a2);
    }
    v2 = a1->f0x7f8_32;
    if ((v2 >> 9) & 1) {
        a1->f0x7f8_16 = v2 & 0xfdff;
    } else {
        v3 = (struct s_1416735c0_33 *)a1->f0x150_64;
        v4 = (struct s_1416735c0_34 *)sub_1452c9e40(a2);
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = (uint32_t)sub_140a0ade0(v4);
        }
        if (((v5 != 0) | (uint8_t)sub_141ff06d0(a1)) == 0) {
            sub_145b25b10(((struct s_1403315c0_1 *)(local_168)), ((struct class_1462e6510 *)(a2)), v3);
            v6 = (uint32_t)sub_1456d55f0(a1, *(uint8_t *)&local_168[56] & 1);
            if (v6 == 9) {
                v7 = a1->f0x7f0_64;
                if (((uint8_t)v7 & 4) == 0) {
                    a1->f0x7f0_64 = v7 | 4;
                }
            }
            if (a2->f0x30_8 == 4) {
                *(ptr_u *)local_168 = local_c0;
                *(ptr_u *)&local_168[8] = (void *)sub_142e776f0;
                *(ptr_u *)local_c0 = a2;
                *(ptr_u *)&local_168[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_168[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_168)));
            }
            v8 = v6;
        } else {
            v9 = a1->f0x7f0_64;
            v10 = v5 != 3;
            if (__builtin_expect(!!((v10 | !((v9 >> 47) & 1)) != 0), 0)) {
                sub_141677b30(a1, v4);
                if (__builtin_expect(!!(v5 != 1), 0)) {
                    v11 = 0;
                } else {
                    sub_14303f400(a1);
                    v11 = 1;
                }
            } else {
                v12 = (struct s_140019720_1 *)a1->f0x318_64;
                a1->f0x7f0_64 = v9 & 0xffff7fffffffffff;
                sub_141677b30(a1, v12);
                v11 = 0;
            }
            if ((a1->f0x9a8_8 & 0x10) != 0) {
                v13 = a1->f0x7f0_64;
                if (!((v13 >> 53) & 1)) {
                    a1->f0x7f0_64 = v13 | 0x20000000000000;
                }
            }
            if (a1->f0x8f0_64 != 0) {
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_14303a680(a1))), 0);
                sub_140a0ab20(a1);
            }
            if ((a1->f0x7f4_8 & 0x20) != 0) {
                if ((uint8_t)sub_143038c10(a1, a2) != 0) {
                    return 0;
                }
            }
            if ((a1->f0x9a8_8 & 0x40) == 0) {
                v14 = a1->f0x7f0_64;
                if ((v14 >> 41) & 1) {
                    v8 = 15;
                    sub_143034160(a1, v8);
                    return 0;
                }
                if ((uint8_t)sub_141ff06d0(a1) != 0) {
                    v8 = 0;
                    sub_143034160(a1, v8);
                    return 0;
                }
                if ((uint8_t)sub_14036d3f0(v14) != 0) {
                    v8 = 10;
                    sub_143034160(a1, v8);
                    return 0;
                }
                if ((uint8_t)sub_141d79130(a1) != 0) {
                    if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
                        return 2;
                    }
                    *(uint8_t *)local_168 = 0;
                    if ((uint8_t)sub_14303a870(a1, local_168) != 0) {
                        if (*(uint8_t *)local_168 != 1) {
                            return 0;
                        }
                        v8 = 15;
                        sub_143034160(a1, v8);
                        return 0;
                    }
                }
                v15 = v5 != 2;
                if (!v15 && (int8_t)a1->f0x7f0_8 < 0) {
                    v8 = 6;
                    sub_143034160(a1, v8);
                    return 0;
                }
                local_178 = 0;
                local_1b0 = 0;
                if ((uint8_t)sub_1408fe830(a1->f0x290_32, a1->f0x2a8_8, &local_178, &local_1b0) != 0) {
                    v16 = (struct s_1416735c0_35 *)local_1b0;
                    if (a2->f0x30_8 == 3) {
                        sub_14303ad60(a2, ((struct s_140064f50_34 *)(v16)), v3);
                    }
                    v17 = v16->f0x0_32;
                    v18 = local_178;
                    *(uint64_u *)&local_1ba[2] = v18;
                    v19 = (void *)sub_141314e60(v4, a2, v3, ((void *)(v18)), v17, ((uint64_t)(local_c0)), 0);
                    if (__builtin_expect(!!(((v19 == v16) | (v19 == NULL)) == 0), 1)) {
                        ((struct class_1465c1168 *)((struct class_1465c1168 *)local_168))->ctor();
                        v20 = ((struct s_1408fe830_33 *)(*(ptr_u *)&local_1ba[2]));
                        *(ptr_u *)local_168 = (void *)&g_1462f9ce8;
                        v21 = a1->f0x290_32;
                        *(uint128_u *)&local_168[48] = 0;
                        *(uint32_u *)&local_168[64] = v21;
                        *(uint128_u *)&local_168[72] = 0;
                        *(uint8_t *)&local_168[88] = a1->f0x2a8_8;
                        sub_14120a4f0(((struct s_14038f2e0_39 *)(local_168)), v20, v19);
                        sub_1418571c0(((struct s_1408fe640_0 *)(a1)), *(uint32_u *)&local_168[64], *(uint8_t *)&local_168[88]);
                        sub_141675690(a1);
                        if (!v15) {
                            sub_14303cc50(a1, *(uint32_u *)&local_168[64], *(uint8_t *)&local_168[88]);
                        }
                    }
                }
                sub_141ff0710(a1, a2, v4->f0x30_8, v4->f0x9c_32);
                v22 = (struct s_1416735c0_36 *)sub_1450da490(a2->f0x9c_32);
                if (v22 == NULL || (v22->f0x12_8 & 0x40) == 0) {
                    if (v10) {
                        v23 = 0;
                    } else {
                        v23 = (uint8_t)sub_14186e180(a2);
                    }
                    ((struct class_1463bbee0 *)((struct class_1463bbee0 *)local_c0))->ctor();
                    *(uint32_u *)&local_168[40] = 0;
                    *(uint8_t *)local_1ba = 0;
                    *(v256_u *)&local_168[8] = v256(0, 0, 0, 0);
                    *(ptr_u *)local_168 = (void *)&g_1462f9ce8;
                    *(uint32_u *)&local_168[64] = 0;
                    *(uint128_u *)&local_168[48] = 0;
                    *(uint128_u *)&local_168[72] = 0;
                    *(uint8_t *)&local_168[88] = 255;
                    if (v23 == 0) {
                        v23 = (uint32_t)sub_141b479f0(((struct s_14038f2e0_39 *)(local_168)), ((struct s_14038f2e0_39 *)(((char *)((void *)a1)) + 592)), 0, v4, ((uint64_t)(a2)), ((uint64_t)(v3)), ((uint64_t)(local_c0)), 0, ((uint64_t)(local_1ba))) == v5;
                    }
                    if (v23 == 0) {
                        if (__builtin_expect(!!(v11 != 0), 1)) {
                            *(uint32_u *)local_108 = 3;
                            if ((uint8_t)sub_141ff04a0(a1, local_108, 1, 0) != 0) {
                                sub_143034160(a1, *(uint32_u *)local_108);
                                sub_1409edeb0(((struct class_146506700 *)(local_c0)));
                                return 0;
                            }
                            *(uint32_u *)local_1a8 = 0;
                            sub_145ed2250(((struct s_145ed2250_0 *)(local_c0)), local_1a8);
                            v24 = a1->f0x7f0_64;
                            v25 = *(uint32_u *)local_1a8;
                            if (!((v24 >> 39) & 1) || v25 != a1->f0x7d8_32) {
                                a1->f0x7d8_32 = v25;
                                if ((uint8_t)sub_145ed2280(v25) != 0) {
                                    v26 = (struct s_1416735c0_51 *)local_1b0;
                                    if (v26 == NULL || (v26->f0xb0_64 & 0x2000000000) == 0) {
                                        a1->f0x7d4_32 = *(uint32_u *)&g_14abbef40 + 250;
                                        if ((v24 & 0x8000000000) != 0) goto L_b80;
                                        v27 = v24 | 0x8000000000;
                                        a1->f0x7f0_64 = v27;
                                        goto L_b80;
                                    }
                                }
                                if ((v24 & 0x8000000000) != 0) {
                                    v28 = v24 & 0xffffff7fffffffff;
                                    a1->f0x7f0_64 = v28;
                                }
                            }
                        }
                    L_b80:
                        if (a1->f0x7d4_32 >= *(uint32_u *)&g_14abbef40 && (int8_t)a1->f0x7f4_8 <= -1) {
                            sub_1409edeb0(((struct class_146506700 *)(local_c0)));
                            return 0;
                        }
                        sub_145b25b10(((struct s_1403315c0_1 *)(local_108)), ((struct class_1462e6510 *)(a2)), v3);
                        v29 = sub_1456d55f0(a1, *(uint8_t *)&local_108[56] & 1);
                        sub_143034160(a1, (uint32_t)v29);
                        sub_1414b6bb0(a2);
                        if ((uint32_t)v29 != 9) {
                            if ((uint8_t)sub_14530eff0(a2, 48) == 0) {
                                v30 = a2->f0x9c_32;
                                v31 = sub_144dd11b0(v30);
                                if ((uint8_t)v31 != 0) {
                                    if (v3 != NULL && (v3->f0xc7_8 & 1) != 0) {
                                        v31 = sub_143030db0(((struct s_1400016d0_33 *)(sub_144de6230(v30))), a2, 0, 1);
                                        if ((uint8_t)v31 != 0) goto L_141673e64;
                                    }
                                    v32 = a2->f0x30_8;
                                    v33 = v32;
                                    if (__builtin_expect(!!(*(uint8_t *)local_1ba != 1), 0)) {
                                        v34 = 48;
                                    } else if (v32 != 3) {
                                        v34 = 50;
                                    } else {
                                        sub_141934ad0(a2->f0x9c_32, 100, 100, -1.0f);
                                        v33 = a2->f0x30_8;
                                        v34 = 50;
                                    }
                                    v35 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v33 << 3))));
                                    v36 = (uint32_t)(((uint64_t)a2 - v35->f0x0_64) / v35->f0x8_32) & 0x1ffff;
                                    *(uint32_u *)local_1a8 = (((uint32_t)v33 & 0x1f) << 17) | v36 | ((*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2)) << 5) & 0xffc00000);
                                    *(ptr_u *)local_108 = local_1a8;
                                    *(ptr_u *)&local_108[8] = (void *)sub_14303f510;
                                    *(ptr_u *)&local_108[16] = (void *)sub_1401167b0;
                                    *(uint32_u *)&local_1a8[4] = v34;
                                    *(ptr_u *)&local_108[24] = (void *)sub_140004380;
                                    sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_108)));
                                }
                            }
                        } else {
                            v37 = a1->f0x7f0_64;
                            if (((uint8_t)v37 & 4) == 0) {
                                a1->f0x7f0_64 = v37 | 4;
                            }
                        }
                        if (v3 != NULL) {
                        L_141673e64:
                            if ((int8_t)v3->f0xca_8 <= -1) {
                                v38 = a2->f0x9c_32;
                                if ((uint8_t)sub_1451a3820(v38) == 0) {
                                    v39 = (struct s_1416735c0_49 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 34, 0, 1, 5);
                                    if (v39 != NULL) {
                                        v40 = v39->f0x70_64;
                                        v41 = (void *)(((uint64_t)v39 + 31) & 0xfffffffffffffff0);
                                        if (v40 != 0) {
                                            ((fn_t)v40)(v41);
                                        }
                                        if (v41 != NULL) {
                                            *(ptr_u *)(((char *)(v41)) + 8) = a2;
                                        }
                                        v39->f0x60_64 = (uint64_t)sub_14303f620;
                                        v39->f0x68_64 = (uint64_t)sub_1408d04c0;
                                        v39->f0x70_64 = (uint64_t)sub_140004380;
                                    }
                                } else {
                                    v42 = (struct s_1416735c0_42 *)sub_140a0aa60(v38);
                                    v42->f0x147_8 = v42->f0x147_8 | 4;
                                    v42->f0x308_32 = *(uint32_u *)&g_149090078;
                                }
                            }
                        }
                        v43 = a2->f0x9c_32;
                        v44 = (struct s_1416735c0_50 *)sub_144fa4e80(v43);
                        if ((uint8_t)sub_14003eee0(v43, v4) != 0) {
                            sub_1409edeb0(((struct class_146506700 *)(local_c0)));
                            return 0;
                        }
                        if (v44 != NULL) {
                            sub_14003d990(v44->f0x10_32, v44->f0x108_32, local_108);
                            if ((*(uint8_t *)local_108 & 4) != 0) {
                                sub_1409edeb0(((struct class_146506700 *)(local_c0)));
                                return 0;
                            }
                        }
                        sub_1440b2e60(v4, a2, 1);
                        sub_1409edeb0(((struct class_146506700 *)(local_c0)));
                        return 0;
                    }
                    if (v4->f0x30_8 != 3) {
                        sub_1409edeb0(((struct class_146506700 *)(local_c0)));
                    } else {
                        v45 = (struct s_1416735c0_37 *)sub_144e58980(v4->f0x9c_32);
                        if (v45 == NULL) {
                            sub_1409edeb0(((struct class_146506700 *)(local_c0)));
                        } else if (v45->f0x30_8 != 2) {
                            sub_1409edeb0(((struct class_146506700 *)(local_c0)));
                        } else {
                            if ((a2->f0x34_8 & 1) != 0) {
                                v46 = ((uint64_t)(sub_1408fe800(a1->f0x290_32, a1->f0x2a8_8)));
                                if (v46 != 0) {
                                    if ((uint8_t)sub_140dcf0f0(*(uint32_u *)v46) != 0) {
                                        v47 = 0xe4b1cf68;
                                    } else {
                                        if ((uint8_t)sub_141315fd0(*(uint32_u *)v46) == 0) goto L_b108;
                                        v47 = 0xc9843c43;
                                    }
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_70)), v4);
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    local_16c = 0xfffffffe;
                                    sub_1405487b0(((struct s_1437e7dc0_0 *)(local_70)), ((uint64_t)(local_1a8)), v47, &local_16c, 0);
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                        v48 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                        *(uint32_u *)&local_1a8[28] = 32;
                                        v49 = v48->f0x8_8;
                                        *(uint128_t *)local_108 = *(uint128_u *)local_1a8;
                                        if (__builtin_expect(!!(v49 == 0), 0)) {
                                            sub_1455db994();
                                            v50 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                            *(uint64_u *)&local_108[16] = *(uint64_u *)&local_1a8[16];
                                            if (v50 != 0) {
                                                *(uint32_u *)&local_108[24] = *(uint32_u *)&local_1a8[24];
                                            } else {
                                                sub_1455db994();
                                                v51 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                                *(uint32_u *)&local_108[24] = *(uint32_u *)&local_1a8[24];
                                                if (v51 == 0) {
                                                    sub_1455db994();
                                                }
                                            }
                                        } else {
                                            *(uint64_u *)&local_108[16] = *(uint64_u *)&local_1a8[16];
                                            *(uint32_u *)&local_108[24] = *(uint32_u *)&local_1a8[24];
                                        }
                                    } else {
                                        *(uint32_u *)&local_1a8[28] = 32;
                                        *(uint128_t *)local_108 = *(uint128_u *)local_1a8;
                                        *(uint64_u *)&local_108[16] = *(uint64_u *)&local_1a8[16];
                                        *(uint32_u *)&local_108[24] = *(uint32_u *)&local_1a8[24];
                                    }
                                    v52 = *(uint64_u *)&local_1a8[32];
                                    *(uint32_u *)&local_108[28] = 32;
                                    *(uint64_u *)&local_108[32] = v52;
                                    *(uint32_u *)&local_108[40] = *(uint32_u *)&local_1a8[40];
                                    if ((uint8_t)sub_140c70250(((struct s_141e2aca0_0 *)(local_108))) != 0) {
                                        v53 = (struct s_1416735c0_33 *)a1->f0x150_64;
                                        if (v53 != NULL && (v53->f0xc7_8 & 1) != 0) {
                                            if ((uint8_t)sub_143030db0(v4, a2, 0, 0) != 0) goto L_b108;
                                        }
                                        v54 = (struct s_1440c9cf0_0 *)sub_1450da490(a2->f0x9c_32);
                                        if (v54 != NULL) {
                                            sub_1440c9cf0(v54, 0);
                                        }
                                    }
                                }
                            }
                        L_b108:
                            if ((uint8_t)sub_14530eff0(a2, 47) == 0) {
                                sub_1409edeb0(((struct class_146506700 *)(local_c0)));
                            } else {
                                v55 = v4->f0x9c_32;
                                if ((uint8_t)sub_144e23920(v55) == 0) {
                                    if ((uint8_t)sub_144db7b40(v55) == 0) {
                                        sub_1409edeb0(((struct class_146506700 *)(local_c0)));
                                        goto L_b113;
                                    }
                                }
                                *(uint8_t *)&local_1ba[2] = (uint8_t)sub_141bd9110(a2);
                                v56 = sub_144fa4c80(a2, 29);
                                v57 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                                v58 = a2->f0x30_8;
                                *(uint8_t *)&local_1ba[1] = v56;
                                v59 = (uint32_t)(((uint64_t)v4 - v57->f0x0_64) / v57->f0x8_32) & 0x1ffff;
                                v60 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v58 << 3))));
                                v61 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                                v62 = (uint32_t)(((uint64_t)a2 - v60->f0x0_64) / v60->f0x8_32) & 0x1ffff;
                                v63 = (((uint32_t)v58 & 0x1f) << 17) | v62 | ((*(uint32_u *)(v60->f0x28_64 + ((uint64_t)v62 << 2)) << 5) & 0xffc00000);
                                v64 = *(uint8_t *)&local_1ba[2];
                                v65 = (uint32_t)(((uint64_t)v45 - v61->f0x0_64) / v61->f0x8_32) & 0x1ffff;
                                v66 = *(uint32_u *)(v61->f0x28_64 + ((uint64_t)v65 << 2)) & 0xfffe0000;
                                *(uint32_u *)local_1a8 = (*(uint32_u *)(v57->f0x28_64 + ((uint64_t)v59 << 2)) & 0xfffe0000) | v59;
                                *(uint32_u *)&local_1a8[4] = v63;
                                *(ptr_u *)local_108 = local_1a8;
                                *(uint32_u *)&local_1a8[8] = v66 | v65;
                                *(uint8_t *)&local_1a8[12] = v64;
                                v67 = *(uint8_t *)&local_1ba[1];
                                *(ptr_u *)&local_108[8] = (void *)sub_14303f650;
                                *(ptr_u *)&local_108[24] = (void *)sub_140004380;
                                *(ptr_u *)&local_108[16] = (void *)sub_142f91b50;
                                *(uint8_t *)&local_1a8[13] = v67;
                                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_108)));
                                sub_1409edeb0(((struct class_146506700 *)(local_c0)));
                            }
                        }
                    }
                }
            L_b113:
                if (__builtin_expect(!!((uint8_t)sub_140c3cc10(a1, ((struct class_1462e6510 *)(a2))) == 0), 1)) {
                    *(uint32_u *)local_c0 = 3;
                    if ((uint8_t)sub_141ff04a0(a1, local_c0, v5, 0) != 0) {
                        v8 = *(uint32_u *)local_c0;
                        sub_143034160(a1, v8);
                        return 0;
                    }
                    sub_14303b160(a1, a2);
                    sub_14303f820(a1, a2, v4);
                    sub_141674d30(a1, a2, v4, 0);
                    if (a1->f0xd4_f32 > 2.0f) {
                        sub_1416756f0(((struct class_1462e6510 *)(a1->f0x10_64)), ((struct s_140754e20_0 *)(a1->f0x150_64)), 1);
                    }
                    if (v4->f0x30_8 == 3) {
                        if (a1->f0x514_8 == 0) {
                            a1->f0x514_8 = (uint8_t)sub_141ff07b0(v4, a2);
                        }
                    }
                    v68 = a1->f0x7f0_64;
                    if (!((v68 >> 38) & 1)) {
                        if (v4->f0x30_8 != 3) {
                            return 0;
                        }
                        v69 = v4->f0x9c_32;
                        if ((uint8_t)sub_144da28f0(v69) == 0) {
                            return 0;
                        }
                        if ((uint8_t)sub_14506d5a0(v69) == 0) {
                            return 0;
                        }
                        if (*(uint8_t *)&g_1499a815d != 1) {
                            return 0;
                        }
                        if ((a1->f0x7f9_8 & 1) != 0) {
                            return 0;
                        }
                        if ((uint8_t)sub_141feda50(a2) != 0) {
                            return 0;
                        }
                        if (*(uint8_t *)&g_1499a815c == 1) {
                            sub_14059ed50(local_168, a2);
                            if (*(uint32_u *)local_168 != 0) {
                                return 0;
                            }
                        }
                        v70 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v71 = v70->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v71 == 0x1fffe) break;
                            v72 = (uint64_t)(uint32_t)v71 << 2;
                            v73 = (*(uint32_u *)(v70->f0x28_64 + v72) & 0x1ffff) | (v71 & 0xffffffff00000000);
                            v74 = atomic_cas64((uint64_t)&v70->f0x20_64, v71, v73);
                            v75 = v71 == v74;
                            if (__builtin_expect(!!(v71 == v74), 0)) {
                                v76 = atomic_add32((uint64_t)&v70->f0x10_32, 1);
                                v77 = v70->f0x28_64 + v72;
                                *(uint32_u *)v77 = *(uint32_u *)v77 | v70->f0x30_32;
                                v78 = (void *)v70->f0x0_64;
                                if (v78 == NULL) break;
                                v79 = ((char *)(v78)) + v70->f0x8_32 * (uint32_t)v71;
                                if (v70->f0x18_64 != 0) {
                                    sub_14004c030(v70, v79);
                                }
                                ((struct class_1463bf710 *)((struct class_1463bf710 *)v79))->ctor(((struct class_1462e6510 *)(a2)), 0x10000, 0);
                                v80 = (struct class_146216120 *)sub_140871a00();
                                if (v80 != NULL) {
                                    sub_145ca3af0(((struct s_1403315c0_1 *)(local_168)));
                                    ((struct class_146216120 *)(v80))->ctor(3, ((struct s_1400016d0_33 *)(v79)), 0, 473, ((uint64_t)(local_168)), 0, 0, 0);
                                    sub_140871790(v4->f0x9c_32, v80);
                                    a1->f0x7f9_8 = a1->f0x7f9_8 | 1;
                                    return 0;
                                }
                                sub_1458f9860(((struct class_1463bf710 *)(v79)));
                                v81 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                                v82 = ((uint64_t)v79 - v81->f0x0_64) / v81->f0x8_32;
                                v83 = (*(uint32_u *)(v81->f0x28_64 + ((uint64_t)v82 << 2)) & 0xfffe0000) | v82;
                                v84 = v83 < 0xfffe0000 ? v83 + 0x20000 : (v82 & 0x1ffff) | 0x20000;
                                v85 = v81->f0x20_64;
                                v86 = atomic_add32((uint64_t)&v81->f0x10_32, 0xffffffff);
                                v87 = v84 & 0x1ffff;
                                v88 = v84 & 0xfffe0000;
                                for (;;) {
                                    *(uint32_u *)(v81->f0x28_64 + (v87 << 2)) = ((uint32_t)v85 & 0x1ffff) | v88;
                                    v89 = atomic_cas64((uint64_t)&v81->f0x20_64, v85, ((v85 & 0xffffffff00000000) + 0x100000000) | v87);
                                    v90 = v85 == v89;
                                    if (v85 != v89) {
                                        v85 = v90 ? v85 : v89;
                                    } else {
                                        break;
                                    }
                                }
                                if (v81->f0x18_64 == 0) {
                                    return 0;
                                }
                                sub_140189080(v81, v79);
                                return 0;
                            }
                            v71 = v75 ? v71 : v74;
                        }
                        __trap("bp");
                    }
                    if (!v15) {
                        if (((uint8_t)v68 & 0x10) == 0) {
                            a1->f0x7f0_64 = v68 | 0x10;
                        }
                        v8 = 14;
                        sub_143034160(a1, v8);
                        return 0;
                    }
                    if (__builtin_expect(!!(v11 != 0), 0)) {
                        if (__builtin_expect(!!(((uint8_t)v68 & 0x10) != 0), 0)) {
                            return 0;
                        }
                        if (v4->f0x30_8 == 3) {
                            if ((uint8_t)sub_14506d5a0(v4->f0x9c_32) != 0) {
                                v91 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                                v92 = v91->f0x20_64;
                                for (;;) {
                                    if ((uint32_t)v92 == 0x1fffe) break;
                                    v93 = (uint64_t)(uint32_t)v92 << 2;
                                    v94 = (*(uint32_u *)(v91->f0x28_64 + v93) & 0x1ffff) | (v92 & 0xffffffff00000000);
                                    v95 = atomic_cas64((uint64_t)&v91->f0x20_64, v92, v94);
                                    v96 = v92 == v95;
                                    if (v92 == v95) {
                                        v97 = atomic_add32((uint64_t)&v91->f0x10_32, 1);
                                        v98 = v91->f0x28_64 + v93;
                                        *(uint32_u *)v98 = *(uint32_u *)v98 | v91->f0x30_32;
                                        v99 = (void *)v91->f0x0_64;
                                        if (v99 == NULL) break;
                                        v100 = ((char *)(v99)) + v91->f0x8_32 * (uint32_t)v92;
                                        if (v91->f0x18_64 != 0) {
                                            sub_14004c030(v91, v100);
                                        }
                                        ((struct class_1463bf710 *)((struct class_1463bf710 *)v100))->ctor(((struct class_1462e6510 *)(a2)), 0x10080, 0);
                                        v101 = (struct class_146216120 *)sub_140871a00();
                                        if (__builtin_expect(!!(v101 != NULL), 0)) {
                                            sub_145ca3af0(((struct s_1403315c0_1 *)(local_168)));
                                            ((struct class_146216120 *)(v101))->ctor(5, ((struct s_1400016d0_33 *)(v100)), 0, 473, ((uint64_t)(local_168)), 0, 0, 0);
                                            sub_140871790(v4->f0x9c_32, v101);
                                            goto L_b148;
                                        }
                                        sub_1458f9860(((struct class_1463bf710 *)(v100)));
                                        v102 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                                        v103 = ((uint64_t)v100 - v102->f0x0_64) / v102->f0x8_32;
                                        v104 = (*(uint32_u *)(v102->f0x28_64 + ((uint64_t)v103 << 2)) & 0xfffe0000) | v103;
                                        v105 = v104 < 0xfffe0000 ? v104 + 0x20000 : (v103 & 0x1ffff) | 0x20000;
                                        v106 = v102->f0x20_64;
                                        v107 = atomic_add32((uint64_t)&v102->f0x10_32, 0xffffffff);
                                        v108 = v105 & 0x1ffff;
                                        v109 = v105 & 0xfffe0000;
                                        for (;;) {
                                            *(uint32_u *)(v102->f0x28_64 + (v108 << 2)) = ((uint32_t)v106 & 0x1ffff) | v109;
                                            v110 = atomic_cas64((uint64_t)&v102->f0x20_64, v106, ((v106 & 0xffffffff00000000) + 0x100000000) | v108);
                                            v111 = v106 == v110;
                                            if (v106 != v110) {
                                                v106 = v111 ? v106 : v110;
                                            } else {
                                                break;
                                            }
                                        }
                                        if (v102->f0x18_64 == 0) goto L_b148;
                                        sub_140189080(v102, v100);
                                        goto L_b148;
                                    }
                                    v92 = v96 ? v92 : v95;
                                }
                                __trap("bp");
                            }
                        }
                    L_b148:
                        v112 = a1->f0x7f0_64;
                        if (((uint8_t)v112 & 0x10) != 0) {
                            return 0;
                        }
                        a1->f0x7f0_64 = v112 | 0x10;
                        return 0;
                    }
                }
                sub_145b25b10(((struct s_1403315c0_1 *)(local_168)), ((struct class_1462e6510 *)(a2)), v3);
                v113 = (uint32_t)sub_1456d55f0(a1, *(uint8_t *)&local_168[56] & 1);
                if (v113 != 9) {
                    v8 = v113;
                    sub_143034160(a1, v8);
                    return 0;
                }
                v114 = a1->f0x7f0_64;
                if (((uint8_t)v114 & 4) == 0) {
                    a1->f0x7f0_64 = v114 | 4;
                }
                v8 = 9;
                sub_143034160(a1, v8);
                return 0;
            }
            if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
                return 2;
            }
            if ((uint8_t)sub_14185e7c0(a2) != 0) {
                return 0;
            }
            if ((uint8_t)sub_143039ed0(a1, a2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1) == 0 || (a1->f0x7f2_8 & 0x40) == 0) {
                return 0;
            }
            v8 = 13;
        }
        sub_143034160(a1, v8);
    }
    return 0;
}

int32_t sub_1416747f0(struct class_1463ba0c0 *a1)
{
    struct s_1416747f0_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!((a1->f0x7f2_8 & 0x10) != 0), 0)) {
        v1 = (struct s_1416747f0_32 *)a1->f0x150_64;
        if (v1 == NULL || (v1->f0xc6_8 & 1) == 0) {
            v2 = (uint8_t)sub_143037740(a1->f0xd4_32, 0.5f) ^ 1;
        } else {
            v2 = 1;
        }
    } else {
        v2 = 1;
    }
    return v2;
}

void sub_141674840(struct class_1463ba0c0 *a1, struct s_141674900_2 *a2, struct s_1426e6ff0_2 *a3)
{
    uint64_t v1;
    uint16_t v2;
    uint32_t v3;
    uint8_t v4;

    sub_141674900((uint8_t)a1->f0xc0_32, ((struct s_140754e20_0 *)(a1->f0x150_64)), a2, a3);
    v1 = sub_1416748c0(a1);
    v2 = a1->f0x7fa_16;
    if ((uint8_t)v1 != 0) {
        v3 = (uint32_t)v2 | 0x10;
        a1->f0x7fa_16 = v3;
        v4 = v3;
    } else {
        v4 = v2;
    }
    if (((uint8_t)v1 | (uint8_t)((a1->f0xc4_32 & 4) >> 2) | ((v4 & 0x2e) != 0)) == 0) {
        sub_143037750(((struct s_140a0b1b0_0 *)(a1)), a2); return;
    }
    return;
}

int8_t sub_1416748c0(struct class_1463ba0c0 *a1)
{
    struct s_1416748c0_32 *v1;
    struct s_1416748c0_33 *v2;

    v1 = (struct s_1416748c0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL || v1->f0x30_8 != 3), 1)) {
        return 0;
    }
    if ((a1->f0x7fa_8 & 0x10) != 0) {
        return 1;
    }
    v2 = (struct s_1416748c0_33 *)a1->f0x150_64;
    if (v2 != NULL && v2->f0x10_32 != 1) {
        return sub_144e23920(v1->f0x9c_32);
    }
    return 0;
}

void sub_141674900(uint8_t a1, struct s_141674900_1 *a2, struct s_141674900_2 *a3, struct s_1426e6ff0_2 *a4)
{
    struct class_1462b0640 *v1;
    uint64_t local_60;

    if (__builtin_expect(!!(a2 != NULL && a2->f0x10_32 == 2 && (a1 & 4) == 0 && a3->f0x30_8 == 3), 0)) {
        v1 = ((struct class_1462b0640 *)(*(ptr_u *)&g_149df7870));
        ((struct class_14620e130 *)((struct class_14620e130 *)&local_60))->ctor(a3, a4);
        v1->vt->vf1(v1, &local_60, 0);
        local_60 = (uint64_t)&g_146622e80;
        ((struct class_1466c7160 *)((struct class_1466c7160 *)&local_60))->dtor();
    }
    return;
}

void sub_141674970(struct class_1463ba0c0 *a1, struct s_141674970_1 *a2)
{
    struct s_141674970_32 *v1;
    uint64_t v2, v4, v5, v6;
    uint32_t v3;
    uint64_t local_60;
    uint8_t local_58[57];

    if ((uint8_t)sub_14036d3f0(a1->f0x7f0_64) == 0) {
        if ((a1->f0xca_8 & 1) != 0 || a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
            if (a2->f0x30_8 == 3) {
                v1 = (struct s_141674970_32 *)sub_144d9f7c0(a2->f0x9c_32);
                if (v1 != NULL) {
                    v1->f0x16c_8 = v1->f0x16c_8 | 0x10;
                }
            }
            v2 = sub_1411c4f30(a2);
            v3 = a1->f0x7cc_32;
            if (__builtin_expect(!!(v2 == 0), 0)) {
                if ((uint8_t)sub_140392ba0(v3) != 0) {
                    sub_145b25b10(((struct s_1403315c0_1 *)(local_58)), ((struct class_1462e6510 *)(a2)), ((struct s_140754e20_0 *)(a1->f0x150_64)));
                    v4 = sub_1456d55f0(a1, *(uint8_t *)&local_58[56] & 1);
                    if (a2->f0x30_8 == 4) {
                        *(ptr_u *)local_58 = &local_60;
                        local_60 = (uint64_t)a2;
                        *(ptr_u *)&local_58[8] = (void *)sub_142e776f0;
                        *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
                        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
                    }
                    sub_143034160(a1, (uint32_t)v4);
                    return;
                }
            }
            if ((a1->f0x7f8_8 & 4) != 0) {
                v5 = 15;
            } else if (v3 - 1 > 13) {
                v5 = 2;
            } else {
                sub_141cc6210(a1, v3);
                v5 = v3;
            }
            sub_143034160(a1, v5);
        }
        if ((a1->f0x9a8_8 & 0x10) != 0) {
            v6 = a1->f0x7f0_64;
            if (!((v6 >> 53) & 1)) {
                a1->f0x7f0_64 = v6 | 0x20000000000000;
            }
        }
    } else {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    return;
}

void sub_141674ac0(struct class_1463ba0c0 *a1, struct s_141674ac0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v7;
    struct s_141674ac0_33 *v5;
    uint32_t v6, v9, v10, v12;
    struct s_141674ac0_34 *v8;
    void *v11, *v13;
    struct s_1412f1610_0 *v14;
    uint8_t local_1d;
    uint32_t local_1c;

    v1 = a1->f0x9a8_64;
    if (__builtin_expect(!!(((uint8_t)v1 & 2) != 0), 0)) {
        v1 = v1 & 0xfffffffffffffffd;
        a1->f0x9a8_64 = v1;
    }
    v2 = a1->f0x7f0_64;
    v3 = v2 & 0x10000000000000;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v2 = v2 & 0xffefffffffffffff;
    }
    v4 = v2 & 0x800;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v2 = v2 & 0xfffffffffffff7ff;
    }
    if ((v3 | v4) != 0) {
        a1->f0x7f0_64 = v2;
    }
    v5 = (struct s_141674ac0_33 *)a1->f0x150_64;
    if (v5 != NULL && (v5->f0x80_64 != 0 || v5->f0x88_64 != 0)) {
        if ((int8_t)v5->f0xc8_8 >= 0 && ((uint32_t)v1 & 0x10000) == 0) {
            v1 = v1 | 0x10000;
            a1->f0x9a8_64 = v1;
        }
        if ((v5->f0xc7_8 & 0x20) != 0 && !((v1 >> 26) & 1)) {
            a1->f0x9a8_64 = v1 | 0x4000000;
        }
    }
    v6 = a1->f0x1c0_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 != NULL) {
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                v10 = v8->f0x30_32;
                if ((v9 & v10) == v10) {
                    v11 = (void *)v8->f0x0_64;
                    if (v11 != NULL) {
                        v12 = a1->f0x210_32;
                        if (v12 != 0) {
                            v13 = (void *)sub_140890620(*(uint32_u *)(((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32 + 156));
                            if (v13 != NULL) {
                                sub_1410ff3c0(v13, v12, 1, 0);
                            }
                        }
                    }
                }
            }
        }
    }
    local_1c = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_1c = 0;
    }
    sub_141675010(((struct s_1408fe640_0 *)(a1)), 0, 0, 0, 0, 0, 0, ((uint64_t)(&local_1c)), 1, 0);
    a1->f0x210_32 = 0;
    sub_141674dc0(a1, 0);
    if ((a1->f0x9ab_8 & 0x10) != 0) {
        sub_1416753d0(a2, 1);
    }
    v14 = (struct s_1412f1610_0 *)sub_1450bb780(a2->f0x9c_32);
    if (v14 != NULL) {
        sub_1412f1610(v14, 0x47b4dd0b);
    }
    local_1d = 1;
    sub_141674d30(a1, a2, 0, &local_1d);
    return;
}

void sub_141674d30(struct class_1463ba0c0 *a1, struct s_141674d30_1 *a2, struct s_14303a400_2 *a3, void *a4)
{
    struct s_141674d30_32 *v1;
    void *v2, *v3;
    uint64_t v4;

    if (a2->f0x30_8 != 4) {
        return;
    }
    v1 = (struct s_141674d30_32 *)sub_1450449c0(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((v1->f0x10_32 & 6) == 2) {
            return;
        }
    }
    v2 = (void *)a2->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)sub_1450705d0(((struct s_140845cf0_0 *)(((char *)(v2)) + 24)), 17);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!(a4 == NULL), 0)) {
        v4 = (uint32_t)sub_14303a400(a1, a2, a3);
    } else {
        v4 = *(uint8_t *)a4;
    }
    sub_14374b3f0(v3, v4); return;
}

uint64_t sub_141674dc0(struct s_141674dc0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v6, v8;
    struct s_141674dc0_33 *v2;
    uint64_t v5;
    struct s_141674dc0_32 *v7;

    v1 = a1->f0x1a8_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v5 = 0;
        } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v5 = 0;
        } else {
            v5 = v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    } else {
        v5 = 0;
    }
    if (v5 == (uint64_t)a2) {
        return v5;
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v6 = 0x1ffff;
    } else {
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        v5 = v8;
    }
    a1->f0x1a8_32 = v6;
    return v5;
}

void sub_141674e60(struct class_1463ba0c0 *a1)
{
    v256_t v1;
    uint32_t v2, v9;
    void *v3;
    uint64_t v4, v5, v6, v10;
    struct s_141674e60_32 *v7;
    struct s_141674e60_33 *v8;
    uint8_t local_68[48];
    uint8_t local_38[31];

    sub_1416756f0(((struct class_1462e6510 *)(a1->f0x10_64)), ((struct s_140754e20_0 *)(a1->f0x150_64)), 0);
    ((void (*)(FD_ANYARGS))sub_141677710)(a1, 0, 0);
    sub_14194ab40(((struct s_140a0ad50_0 *)(local_68)));
    v1 = *(v256_u *)local_68;
    *(v256_u *)(((char *)((void *)a1)) + 1152) = *(v256_u *)&local_68[16];
    *(v256_u *)(((char *)((void *)a1)) + 1136) = v1;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 1184)), ((struct s_142b7ddb0_1 *)(local_38)));
    v2 = *(uint32_u *)&local_38[27];
    a1->f0x4b8_32 = *(uint32_u *)&local_38[24];
    a1->f0x4bb_32 = v2;
    sub_144e71130(a1->f0x818_32);
    a1->f0x81e_16 = 0;
    a1->f0x820_32 = 0;
    v3 = (void *)a1->f0x800_64;
    if (v3 != NULL) {
        memset(v3, 0, (uint32_t)a1->f0x81c_16 << 6);
        if (a1->f0x81c_16 != 0) {
            v4 = 0;
            v5 = 42;
            do {
                v4 = v4 + 1;
                v6 = a1->f0x800_64 + v5;
                *(uint64_u *)(v6 - 10) = 0xffffffff00000000;
                *(uint8_t *)v6 = 0;
                *(uint16_u *)(v6 - 2) = 0xffff;
                v5 = v5 + 64;
            } while (v4 < a1->f0x81c_16);
        }
    }
    sub_141472650(((struct s_14001b020_1 *)(((char *)((void *)a1)) + 1976)));
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1448)));
    if (a1->f0x560_32 != 0) {
        a1->f0x560_32 = 0;
    }
    v7 = (struct s_141674e60_32 *)a1->f0x10_64;
    if (v7 != NULL && v7->f0x30_8 == 3) {
        v8 = (struct s_141674e60_33 *)sub_1450f21c0(v7->f0x9c_32);
        if (v8 != NULL) {
            v8->f0x10_8 = v8->f0x10_8 & 0xfb;
        }
    }
    sub_141ff0530(a1);
    sub_141675750(a1);
    v9 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v9 != 4 && v9 != 9) {
        sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1960)));
    }
    v10 = a1->f0x7f0_64;
    if ((v10 & 0x200000008000000) != 0) {
        a1->f0x7f0_64 = v10 & 0xfdfffffff7ffffff;
    }
    return;
}

uint64_t sub_141675010(struct s_141675010_0 *a1, struct s_141675010_1 *a2, uint32_t a3, uint8_t a4, uint64_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint8_t a9, uint8_t a10)
{
    uint8_t v1, v3, v5, v6, v24, v35, v37, v39;
    void *v2, *v14;
    uint64_t v4, v8, v12, v15, v16, v18, v20, v31, v36, v38;
    uint32_t v7, v10, v11, v13, v17, v21, v22, v23, v26, v27, v29, v30, v32, v34;
    struct s_141675010_32 *v9;
    struct s_141675010_36 *v19;
    struct s_141675010_34 *v25;
    struct s_141675010_35 *v28;
    struct s_141675010_33 *v33;

    v1 = a6;
    v2 = (void *)a8;
    v3 = a10;
    v4 = a5;
    v5 = a7;
    v6 = a9;
    v7 = a1->f0x1c0_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 != NULL) {
            v10 = v9->f0x30_32;
            v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            v12 = (((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
            if (((v12 == (uint64_t)a2) | (v12 == 0)) == 0) {
                v13 = a1->f0x210_32;
                if (v13 != 0) {
                    v14 = (void *)sub_140890620(*(uint32_u *)(v12 + 156));
                    if (v14 != NULL) {
                        sub_1410ff3c0(v14, v13, 1, 0);
                    }
                }
            }
        }
    }
    v15 = a1->f0x9a8_64;
    if ((v15 & 0x280002001) != 0) {
        v15 = v15 & 0xfffffffd7fffdffe;
        a1->f0x9a8_64 = v15;
    }
    v16 = a1->f0x7f0_64;
    if ((v16 & 0x41020000000) != 0) {
        v16 = v16 & 0xfffffbefdfffffff;
        a1->f0x7f0_64 = v16;
    }
    if (a1->f0x1f0_32 != 0) {
        a1->f0x1f0_32 = 0;
    }
    if (a1->f0x208_32 != 0) {
        a1->f0x208_32 = 0;
    }
    a1->f0x210_32 = 0;
    a1->f0x248_8 = 0;
    a1->f0x249_8 = v5 == 0 ? (uint32_t)v6 : (uint32_t)(v6 & 0xfe);
    v17 = a1->f0x1c0_32;
    v18 = (uint64_t)v17 & 0x1ffff;
    if (__builtin_expect(!!(v18 != 0x1ffff), 0)) {
        v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
        if (v19 == NULL) {
            v20 = 0;
        } else {
            v21 = v19->f0x30_32;
            v22 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
            v20 = (((v17 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v19->f0x8_32 * (uint32_t)v18 + v19->f0x0_64 : 0;
        }
    } else {
        v20 = 0;
    }
    if (__builtin_expect(!!(v20 != (uint64_t)a2), 0)) {
        if (a2 == NULL) {
            v23 = 0x1ffff;
        } else {
            v24 = a2->f0x30_8;
            v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3))));
            v26 = (uint32_t)(((uint64_t)a2 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
            v23 = (((uint32_t)v24 & 0x1f) << 17) | v26 | ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) << 5) & 0xffc00000);
        }
        a1->f0x1c0_32 = v23;
    }
    v27 = a1->f0x1d8_32;
    if (__builtin_expect(!!(v27 != 0x1ffff), 0)) {
        v28 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v29 = v27 & 0x1ffff;
        v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
        if ((~v30 & v28->f0x30_32) != 0) {
            v31 = 0;
        } else if ((v30 & 0x7fe0000) != (v27 & 0xfffe0000)) {
            v31 = 0;
        } else {
            v31 = v29 * v28->f0x8_32 + v28->f0x0_64;
        }
    } else {
        v31 = 0;
    }
    if (v31 != v4) {
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v32 = 0x1ffff;
        } else {
            v33 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v34 = (uint32_t)((v4 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
            v32 = (*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
            v4 = v34;
        }
        a1->f0x1d8_32 = v32;
    }
    if (a2 == NULL) {
        return v4;
    }
    if (((uint8_t)v15 & 1) == 0) {
        a1->f0x9a8_64 = v15 | 1;
    }
    if (a3 != 0) {
        a1->f0x1f0_32 = a3;
    }
    v35 = !((v16 >> 29) & 1) & v1;
    v36 = v35 == 0 ? v16 : v16 | 0x20000000;
    a1->f0x214_32 = *(uint32_u *)v2;
    a1->f0x248_8 = a4;
    v37 = v5 & !((v36 >> 42) & 1);
    v38 = v37 == 0 ? v36 : v36 | 0x40000000000;
    v39 = v3 & !((v38 >> 14) & 1);
    v4 = (v4 & 0xffffffffffffff00) | v39;
    if (v35 != 0 || v37 != 0 || v39 != 0) {
        a1->f0x7f0_64 = v39 == 0 ? v38 : v38 | 0x4000;
    }
    return v4;
}

void sub_1416753d0(struct s_1416753d0_0 *a1, uint8_t a2)
{
    uint32_t v1, v6, v7;
    struct s_1416753d0_33 *v2;
    uint64_t v3;
    void *v4;
    struct s_1416753d0_32 *v5;
    struct s_1416753d0_34 *v8;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1451a3820(v1) == 0) {
        v2 = (struct s_1416753d0_33 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 34, 0, 1, 5);
        if (v2 != NULL) {
            v3 = v2->f0x70_64;
            v4 = (void *)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
            if (__builtin_expect(!!(v3 != 0), 0)) {
                ((fn_t)v3)(v4);
            }
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                *(ptr_u *)(((char *)(v4)) + 8) = a1;
            }
            v2->f0x60_64 = (uint64_t)sub_14303d2a0;
            v2->f0x70_64 = (uint64_t)sub_140004380;
            v2->f0x68_64 = (uint64_t)sub_1408d04c0;
        }
    } else {
        v5 = (struct s_1416753d0_32 *)sub_140a0aa60(v1);
        v6 = v5->f0x180_32;
        if (!((v6 >> 14) & 1)) {
            v5->f0x180_32 = v6 | 0x4000;
            if ((v5->f0x198_64 | v5->f0x188_64) != 0) {
                ((fn_t)v5->f0x1a0_64)(((char *)((void *)v5)) + 392, 14);
            }
        }
    }
    v7 = a1->f0x9c_32;
    if (sub_144de6230(v7) == 0) {
        sub_1409a12c0(a1, 0, 0, a2); return;
    }
    v8 = (struct s_1416753d0_34 *)sub_144efd450(v7);
    if (v8 != NULL) {
        v8->f0x151_8 = v8->f0x151_8 | 4;
    }
    return;
}

void sub_141675500(struct class_1463ba0c0 *a1, struct s_141675500_1 *a2)
{
    uint64_t v1, v2;
    struct s_141675500_32 *v3;
    uint8_t local_19;

    v1 = a1->f0x7f0_64;
    if (__builtin_expect(!!((v1 >> 39) & 1), 0)) {
        v1 = v1 & 0xffffff7fffffffff;
        a1->f0x7f0_64 = v1;
    }
    a1->f0x7d8_32 = 0;
    a1->f0x7f9_8 = a1->f0x7f9_8 & 0xfe;
    if (!((v1 >> 11) & 1)) {
        sub_1416757c0(((struct s_1408fe640_0 *)(a1)));
    }
    sub_141675850(a2);
    sub_1416756f0(((struct class_1462e6510 *)(a1->f0x10_64)), ((struct s_140754e20_0 *)(a1->f0x150_64)), 0);
    v2 = a1->f0x7f0_64;
    if ((v2 & 0x1000000000800) == 0) {
        sub_1410142f0(a2);
        sub_1416756a0(a2);
        v2 = a1->f0x7f0_64;
    }
    if (__builtin_expect(!!((v2 & 0x1000000000000) != 0), 0)) {
        a1->f0x7f0_64 = v2 & 0xfffeffffffffffff;
    }
    v3 = (struct s_141675500_32 *)sub_1452c9e40(a2);
    if (v3 != NULL) {
        if (v3->f0x30_8 == 3 && a2->f0x30_8 == 3) {
            sub_14338b460(a2, 1, 0, 0);
        }
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x380000) {
        sub_141675690(a1);
    }
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1448)));
    if (a1->f0x560_32 != 0) {
        a1->f0x560_32 = 0;
    }
    sub_141675900(a1, a2, 1, 1, 0);
    local_19 = 1;
    sub_141674d30(a1, a2, 0, &local_19);
    sub_141675750(a1);
    a1->f0x8ea_8 = 0;
    sub_141315780(((struct s_1408fe640_0 *)(a1)), 1);
    return;
}

void sub_141675690(struct class_1463ba0c0 *a1)
{
    sub_1409980c0(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 1896))); return;
}

uint64_t sub_1416756a0(struct s_1416756a0_0 *a1)
{
    struct s_1416756d0_0 *rax;

    if (a1 != NULL) {
        rax = (struct s_1416756d0_0 *)sub_1450da490(a1->f0x9c_32);
        if (rax != NULL) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1416756d0)(rax, 0)));
        }
    }
    return   (uint64_t)rax;
}

void sub_1416756d0(struct s_1416756d0_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a2 != 0), 0)) {
        a1->f0xa20_32 = 0xbf800000;
        return;
    }
    a1->f0x59_8 = a1->f0x59_8 | 0x80;
    return;
}

void sub_1416756f0(struct s_1416756f0_0 *a1, struct s_1416756f0_1 *a2, uint8_t a3)
{
    struct s_1416756f0_32 *v1;

    if (__builtin_expect(!!(a1 != NULL && a1->f0x30_8 == 3 && a2 != NULL && a2->f0x10_32 != 1), 0)) {
        v1 = (struct s_1416756f0_32 *)sub_144fa1860(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0xe60_64 = (v1->f0xe60_64 & 0xfffffdffffffffff) | ((uint64_t)a3 << 41);
        }
    }
    return;
}

void sub_141675750(struct class_1463ba0c0 *a1)
{
    struct s_141675750_32 *v1;
    struct s_140739650_0 *v2;

    if (__builtin_expect(!!((a1->f0x7f8_8 & 0x10) == 0), 1)) {
        return;
    }
    v1 = (struct s_141675750_32 *)a1->f0x150_64;
    if (v1 != NULL && v1->f0x14_32 == 4) {
        v2 = (struct s_140739650_0 *)sub_1450da490(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 != NULL) {
            sub_1407393d0(v2, 0, 0, 1);
            sub_145854d40(*(uint32_u *)(a1->f0x10_64 + 156), 0);
            a1->f0x7f8_8 = a1->f0x7f8_8 & 0xef;
        }
    }
    return;
}

uint64_t sub_1416757c0(struct s_1416757c0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x9a8_64;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x10) != 0), 0)) {
        v1 = v1 & 0xffffffffffffffef;
        a1->f0x9a8_64 = v1;
    }
    *(uint64_u *)(((char *)((void *)a1)) + 2096) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 2104) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2112) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 2120) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2128) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2136) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 2144) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2160) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 2168) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2176) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 2184) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2192) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 2200) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 2208) = 0;
    a1->f0x7f9_8 = a1->f0x7f9_8 & 0xf3;
    a1->f0x8b0_64 = 0;
    return v1;
}

void sub_141675850(struct s_141675850_0 *a1)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_141675850_32 *v3;
    struct s_141675850_33 *v5;
    struct s_1454355c0_1 *v6;
    struct s_141675850_34 *v7;
    uint64_t v8;

    v1 = a1->f0x9c_32;
    v2 = a1->f0x30_8;
    if (__builtin_expect(!!(((v2 == 3) & (uint8_t)sub_140c3cca0(v2, v1)) != 1), 1)) {
        return;
    }
    v3 = (struct s_141675850_32 *)sub_144efd450(v1);
    if (v3 == NULL) {
        v4 = v1;
    } else {
        v3->f0x150_8 = v3->f0x150_8 & 0xfe;
        v4 = a1->f0x9c_32;
    }
    v5 = (struct s_141675850_33 *)sub_1450f21c0(v4);
    if (v5 != NULL) {
        v6 = (struct s_1454355c0_1 *)v5->f0x28_64;
        if (v6 != NULL) {
            sub_1454355a0(v6, 0);
            v4 = a1->f0x9c_32;
        }
    }
    v7 = (struct s_141675850_34 *)sub_144e63d10(v4);
    if (v7 != NULL) {
        v7->f0x234_8 = v7->f0x234_8 & 0xfb;
        v4 = a1->f0x9c_32;
    }
    v8 = sub_144f3aef0(v4);
    if (v8 != 0) {
        sub_145478af0(((void *)(v8 + 16)), 71, 0); return;
    }
    return;
}

void sub_141675900(struct class_1463ba0c0 *a1, struct s_141675900_1 *a2, uint8_t a3, uint8_t a4, uint32_t a5)
{
    uint8_t v1, v3, v7;
    uint32_t v2, v5, v9;
    struct s_141675900_33 *v4;
    int32_t v6;
    struct s_141675900_32 *v8;
    uint32_t local_44;
    uint8_t local_40[32];

    if ((uint8_t)sub_144ef4040(a2) != 0) {
        return;
    }
    v1 = a1->f0x7f8_16;
    if (a3 == 0) {
        v2 = a5;
        if ((v1 & 0x40) == 0) {
            v3 = a2->f0x30_8;
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
            v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            local_44 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
            *(ptr_u *)local_40 = &local_44;
            *(ptr_u *)&local_40[8] = (void *)sub_14303a5a0;
            *(ptr_u *)&local_40[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
            a1->f0x7f8_8 = a1->f0x7f8_8 | 0x40;
        }
        if (v2 != 0) {
            a1->f0x8e0_32 = v2;
            a1->f0x8e4_32 = *(uint32_u *)&g_14abbef40;
            return;
        }
    } else {
        if ((v1 & 0x40) == 0) {
            return;
        }
        v6 = a1->f0x8e4_32;
        if (v6 >= 0) {
            if (((uint8_t)sub_1407caee0(a1->f0x8e0_32, (uint32_t)v6) | a4) != 1) {
                return;
            }
        }
        v7 = a2->f0x30_8;
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
        v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        local_44 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
        *(ptr_u *)local_40 = &local_44;
        *(ptr_u *)&local_40[8] = (void *)sub_14303a610;
        *(ptr_u *)&local_40[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
        a1->f0x7f8_8 = a1->f0x7f8_8 & 0xbf;
    }
    a1->f0x8e4_32 = 0xffffffff;
    return;
}

int32_t sub_141675aa0(struct class_1463ba0c0 *a1, struct s_141675aa0_1 *a2)
{
    struct s_141675aa0_32 *v1;
    bool v2;
    uint64_t v3, v5, v7, v11, v16, v26, v31, v32, v33, v75, v80;
    uint32_t v4, v8, v14, v18, v22, v68, v71, v73, v74, v77;
    void *v6, *v12, *v19, *v27, *v28, *v36, *v39, *v42, *v45, *v48, *v51, *v54, *v57, *v60, *v63, *v66;
    uint8_t v9, v23;
    struct s_141675aa0_35 *v10;
    struct s_141675aa0_34 *v13;
    struct s_141675aa0_36 *v15;
    v256_t v17, v20, v76;
    struct s_144fdafd0_0 *v21;
    struct s_141675aa0_42 *v24;
    struct s_141675aa0_37 *v25;
    struct s_141675aa0_38 *v29;
    uint16_t v30, v35, v38, v41, v44, v47, v50, v53, v56, v59, v62, v65;
    struct s_14542dfb0_0 *v34;
    struct s_14542dfb0_0 *v37;
    struct s_14542dfb0_0 *v40;
    struct s_14542dfb0_0 *v43;
    struct s_14542dfb0_0 *v46;
    struct s_14542dfb0_0 *v49;
    struct s_14542dfb0_0 *v52;
    struct s_14542dfb0_0 *v55;
    struct s_14542dfb0_0 *v58;
    struct s_14542dfb0_0 *v61;
    struct s_14542dfb0_0 *v64;
    struct s_141675aa0_39 *v67;
    struct s_1440b5950_0 *v69;
    struct s_141675aa0_40 *v70;
    struct s_141675aa0_41 *v72;
    struct s_144f661b0_0 *v78;
    struct s_141675aa0_43 *v79;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_98[48];
    uint8_t local_68[31];

    if (__builtin_expect(!!((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0), 0)) {
        return 2;
    }
    v1 = (struct s_141675aa0_32 *)a1->f0x150_64;
    v2 = v1 == NULL;
    if (!v2) {
        if (0.0f > a1->f0x8d4_f32) {
            if ((int8_t)v1->f0xc6_8 <= -1) {
                if ((uint8_t)sub_1430382f0(((struct s_140a0b1b0_0 *)(a1))) == 0) {
                    sub_14303d490(a1, *(uint32_u *)&g_149090008);
                    goto L_b14;
                }
            }
            if (v1->f0x10_32 == 2 && a2->f0x30_8 == 3) {
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0 && (a2->f0xe8_32 & 0x380000) != 0x180000) {
                    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
                        v3 = a1->f0x9a8_64;
                        if ((int16_t)v3 >= 0) {
                            a1->f0x9a8_64 = v3 | 0x8000;
                        }
                        sub_14303d4a0(a1);
                    }
                }
            }
        }
    }
L_b14:
    v4 = a2->f0x9c_32;
    if ((uint8_t)sub_144efcdd0(v4) != 0) {
        if ((uint8_t)sub_144ff67c0(v4) == 0) {
            *(ptr_u *)local_98 = local_a0;
            *(ptr_u *)&local_98[8] = (void *)sub_14303d4e0;
            *(ptr_u *)local_a0 = a2;
            *(ptr_u *)&local_98[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_98[24] = (void *)sub_140004380;
            sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_98)));
        }
    }
    if ((a1->f0x9a8_8 & 1) != 0) {
        sub_1413f8450(a2, 1);
    }
    if ((uint8_t)sub_141ff0570(a2) != 0) {
        v5 = sub_14501adc0(a2->f0x9c_32);
        v6 = (void *)sub_144e3bfa0(a2);
        v7 = sub_144e8f430(v6, *(uint32_u *)&g_14aae383c);
        v8 = a2->f0x9c_32;
        v9 = v7 != 0;
        if (__builtin_expect(!!((uint8_t)sub_14501adc0(v8) == 0), 1)) {
            v10 = (struct s_141675aa0_35 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 47, 0, 1, 5);
            if (v10 != NULL) {
                v11 = v10->f0x70_64;
                v12 = (void *)(((uint64_t)v10 + 31) & 0xfffffffffffffff0);
                if (v11 != 0) {
                    ((fn_t)v11)(v12);
                }
                if (v12 != NULL) {
                    *(uint8_t *)v12 = v5;
                    *(ptr_u *)(((char *)(v12)) + 8) = v1;
                    *(uint8_t *)(((char *)(v12)) + 16) = v9;
                    *(ptr_u *)(((char *)(v12)) + 24) = a2;
                }
                v10->f0x60_64 = (uint64_t)sub_14303d540;
                v10->f0x68_64 = (uint64_t)sub_1403a85f0;
                v10->f0x70_64 = (uint64_t)sub_140004380;
            }
        } else {
            v13 = (struct s_141675aa0_34 *)sub_140adfbd0(v8);
            if ((uint8_t)v5 == 0) {
                sub_143be5b60(v13, 0.0f);
                v13->f0x100_32 = 0x2710;
                *(uint64_u *)(((char *)((void *)v13)) + 368) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)((void *)v13)) + 376) = 0x3f8000003f800000;
                if (v7 == 0) {
                    sub_145a6af90(v13);
                } else {
                    sub_145a6af40(v13);
                }
            }
            if (!v2 && (v1->f0xc9_8 & 4) != 0) {
                v14 = v13->f0x10_32;
                if (((uint8_t)v14 & 0x40) == 0) {
                    v13->f0x10_32 = v14 | 0x40;
                    if ((v13->f0x28_64 | v13->f0x18_64) != 0) {
                        ((fn_t)v13->f0x30_64)(((char *)((void *)v13)) + 24, 6);
                    }
                }
            }
        }
    }
    v15 = (struct s_141675aa0_36 *)sub_1450da490(a2->f0x9c_32);
    if (v15 != NULL) {
        if ((uint8_t)sub_1412fece0(v15->f0x8_64) != 0) {
            v16 = a1->f0x9a8_64;
            if (((uint8_t)v16 & 4) == 0) {
                a1->f0x9a8_64 = v16 | 4;
            }
        }
    }
    a1->f0x7c8_32 = 0;
    a1->f0x7d0_32 = 0;
    sub_1416778e0(((struct s_140754e20_0 *)(a1->f0x150_64)), a2);
    sub_141677710(a1, 0);
    sub_14194ab40(((struct s_140a0ad50_0 *)(local_98)));
    v17 = *(v256_u *)local_98;
    *(v256_u *)(((char *)((void *)a1)) + 1152) = *(v256_u *)&local_98[16];
    *(v256_u *)(((char *)((void *)a1)) + 1136) = v17;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 1184)), ((struct s_142b7ddb0_1 *)(local_68)));
    v18 = *(uint32_u *)&local_68[27];
    a1->f0x4b8_32 = *(uint32_u *)&local_68[24];
    a1->f0x4bb_32 = v18;
    sub_140019720(((struct s_140019720_0 *)(((char *)((void *)a1)) + 872)), 0);
    sub_141ff05d0(((struct s_140754e20_0 *)(a1->f0x150_64)), a1->f0x9a8_64, a2);
    sub_141ff0650(((struct s_140754e20_0 *)(a1->f0x150_64)), a1->f0x9a8_64, a2);
    *(uint8_t *)local_a0 = 0;
    sub_141674d30(a1, a2, 0, local_a0);
    sub_141a8c4b0(((struct s_140a0b1b0_0 *)(a1)), ((struct s_1400016d0_33 *)(sub_14167ee90(a1->f0x1a8_32))));
    v19 = ((char *)((void *)a1)) + 976;
    v20 = *(v256_u *)v19;
    v21 = ((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 1024));
    *(v256_u *)(((char *)((void *)a1)) + 1072) = *(v256_u *)(((char *)((void *)a1)) + 992);
    *(v256_u *)(((char *)((void *)a1)) + 1056) = v20;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 1104)), v21);
    v22 = a1->f0x418_32;
    a1->f0x46b_32 = a1->f0x41b_32;
    a1->f0x468_32 = v22;
    v23 = a2->f0x30_8;
    if (__builtin_expect(!!(v23 == 4), 0)) {
        v24 = (struct s_141675aa0_42 *)sub_144e34260(a2->f0x9c_32);
        if (v24 == NULL) {
            v25 = ((struct s_140827530_39 *)(((char *)((void *)a1)) + 1048));
        } else {
            v24->f0x65_8 = v24->f0x65_8 & 0xef;
            v25 = ((struct s_140827530_39 *)(((char *)((void *)a1)) + 1048));
        }
    } else if (v23 != 3) {
        v25 = ((struct s_140827530_39 *)(((char *)((void *)a1)) + 1048));
    } else {
        v26 = a1->f0x140_64;
        local_b8 = (uint64_t)v21;
        local_a8 = (uint64_t)v19;
        v27 = ((char *)((void *)a1)) + 296;
        v28 = ((char *)((void *)a1)) + 256;
        local_b0 = (uint64_t)&a1->f0x418_32;
        if (v26 != 0) {
            v29 = (struct s_141675aa0_38 *)sub_1453b9a20(((struct class_1466dff70 *)(v27)));
            if (v29 != NULL) {
                v30 = a1->f0x138_16;
                if (v30 != 0) {
                    v31 = 0;
                    do {
                        sub_1453b5fd0(v29->f0x1790_32, ((void *)(v29->f0x1798_64)), *(uint32_u *)(a1->f0x130_64 + (v31 << 2)), a1->f0x140_64);
                        v31 = v31 + 1;
                    } while (v30 != v31);
                }
            }
        }
        a1->f0x138_16 = 0;
        a1->f0x148_64 = (uint64_t)a2;
        a1->f0x140_64 = (uint64_t)v28;
        v19 = (void *)local_a8;
        if (a1->f0x13a_16 > 10) {
            v21 = (struct s_144fdafd0_0 *)local_b8;
        } else {
            v32 = a1->f0x130_64;
            v33 = sub_144d9c140(4, 44);
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
            a1->f0x13a_16 = 11;
            a1->f0x130_64 = v33;
            v21 = (struct s_144fdafd0_0 *)local_b8;
            if (a1->f0x140_64 == 0) goto L_b80;
        }
        v34 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v27)));
        if (v34 != NULL) {
            v36 = (void *)a1->f0x130_64;
            v35 = a1->f0x138_16;
            a1->f0x138_16 = v35 + 1;
            *(uint32_u *)(((char *)(v36)) + ((uint64_t)v35 << 2)) = 260;
            sub_1453b9a10(v34, 260, a1->f0x140_64);
        }
        if (a1->f0x140_64 != 0) {
            v37 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v27)));
            if (v37 != NULL) {
                v39 = (void *)a1->f0x130_64;
                v38 = a1->f0x138_16;
                a1->f0x138_16 = v38 + 1;
                *(uint32_u *)(((char *)(v39)) + ((uint64_t)v38 << 2)) = 259;
                sub_1453b9a10(v37, 259, a1->f0x140_64);
            }
            if (a1->f0x140_64 != 0) {
                v40 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v27)));
                if (v40 != NULL) {
                    v42 = (void *)a1->f0x130_64;
                    v41 = a1->f0x138_16;
                    a1->f0x138_16 = v41 + 1;
                    *(uint32_u *)(((char *)(v42)) + ((uint64_t)v41 << 2)) = 47;
                    sub_1453b9a10(v40, 47, a1->f0x140_64);
                }
                if (a1->f0x140_64 != 0) {
                    v43 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v27)));
                    if (v43 != NULL) {
                        v45 = (void *)a1->f0x130_64;
                        v44 = a1->f0x138_16;
                        a1->f0x138_16 = v44 + 1;
                        *(uint32_u *)(((char *)(v45)) + ((uint64_t)v44 << 2)) = 226;
                        sub_1453b9a10(v43, 226, a1->f0x140_64);
                    }
                    if (a1->f0x140_64 != 0) {
                        v46 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v27)));
                        if (v46 != NULL) {
                            v48 = (void *)a1->f0x130_64;
                            v47 = a1->f0x138_16;
                            a1->f0x138_16 = v47 + 1;
                            *(uint32_u *)(((char *)(v48)) + ((uint64_t)v47 << 2)) = 201;
                            sub_1453b9a10(v46, 201, a1->f0x140_64);
                        }
                        if (a1->f0x140_64 != 0) {
                            v49 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v27)));
                            if (v49 != NULL) {
                                v51 = (void *)a1->f0x130_64;
                                v50 = a1->f0x138_16;
                                a1->f0x138_16 = v50 + 1;
                                *(uint32_u *)(((char *)(v51)) + ((uint64_t)v50 << 2)) = 504;
                                sub_1453b9a10(v49, 504, a1->f0x140_64);
                            }
                            if (a1->f0x140_64 != 0) {
                                v52 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v27)));
                                if (v52 != NULL) {
                                    v54 = (void *)a1->f0x130_64;
                                    v53 = a1->f0x138_16;
                                    a1->f0x138_16 = v53 + 1;
                                    *(uint32_u *)(((char *)(v54)) + ((uint64_t)v53 << 2)) = 325;
                                    sub_1453b9a10(v52, 325, a1->f0x140_64);
                                }
                                if (a1->f0x140_64 != 0) {
                                    v55 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v27)));
                                    if (v55 != NULL) {
                                        v57 = (void *)a1->f0x130_64;
                                        v56 = a1->f0x138_16;
                                        a1->f0x138_16 = v56 + 1;
                                        *(uint32_u *)(((char *)(v57)) + ((uint64_t)v56 << 2)) = 161;
                                        sub_1453b9a10(v55, 161, a1->f0x140_64);
                                    }
                                    if (a1->f0x140_64 != 0) {
                                        v58 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v27)));
                                        if (v58 != NULL) {
                                            v60 = (void *)a1->f0x130_64;
                                            v59 = a1->f0x138_16;
                                            a1->f0x138_16 = v59 + 1;
                                            *(uint32_u *)(((char *)(v60)) + ((uint64_t)v59 << 2)) = 41;
                                            sub_1453b9a10(v58, 41, a1->f0x140_64);
                                        }
                                        if (a1->f0x140_64 != 0) {
                                            v61 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v27)));
                                            if (v61 != NULL) {
                                                v63 = (void *)a1->f0x130_64;
                                                v62 = a1->f0x138_16;
                                                a1->f0x138_16 = v62 + 1;
                                                *(uint32_u *)(((char *)(v63)) + ((uint64_t)v62 << 2)) = 32;
                                                sub_1453b9a10(v61, 32, a1->f0x140_64);
                                            }
                                            if (a1->f0x140_64 != 0) {
                                                v64 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v27)));
                                                if (v64 != NULL) {
                                                    v66 = (void *)a1->f0x130_64;
                                                    v65 = a1->f0x138_16;
                                                    a1->f0x138_16 = v65 + 1;
                                                    *(uint32_u *)(((char *)(v66)) + ((uint64_t)v65 << 2)) = 45;
                                                    sub_1453b9a10(v64, 45, a1->f0x140_64);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b80:
        v67 = (struct s_141675aa0_39 *)sub_144d9f7c0(a2->f0x9c_32);
        v25 = (struct s_141675aa0_37 *)local_b0;
        if (v67 != NULL) {
            if ((uint8_t)sub_144f14c70(v67->f0x14_32, 1) != 0) {
                v67->f0x170_8 = v67->f0x170_8 & 0xbf;
                sub_1409c4a90(v67, 0, 0);
                v67->f0x170_8 = v67->f0x170_8 | 0x40;
            }
        }
        if (!v2 && v1->f0x10_32 == 2) {
            v68 = a2->f0x9c_32;
            v69 = (struct s_1440b5950_0 *)sub_141967a40(v68);
            if (v69 != NULL) {
                v70 = (struct s_141675aa0_40 *)sub_144fa1860(v68);
                if (v70 != NULL) {
                    v71 = v70->f0x1630_32;
                    if (v71 != 0x1ffff) {
                        v72 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                        v73 = v71 & 0x1ffff;
                        v74 = *(uint32_u *)(v72->f0x28_64 + ((uint64_t)v73 << 2));
                        if ((~v74 & v72->f0x30_32) == 0) {
                            if ((v74 & 0x7fe0000) == (v71 & 0xfffe0000)) {
                                v75 = v72->f0x0_64;
                                if (v75 != 0) {
                                    sub_1440b5950(v69, v75 + v73 * v72->f0x8_32);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    sub_14194ab40(((struct s_140a0ad50_0 *)(local_98)));
    v76 = *(v256_u *)local_98;
    *(v256_u *)(((char *)(v19)) + 16) = *(v256_u *)&local_98[16];
    *(v256_u *)v19 = v76;
    sub_144fdafd0(v21, ((struct s_142b7ddb0_1 *)(local_68)));
    v77 = *(uint32_u *)&local_68[27];
    v25->f0x0_32 = *(uint32_u *)&local_68[24];
    v25->f0x3_32 = v77;
    sub_14303d600(a1, a2);
    v78 = (struct s_144f661b0_0 *)sub_14167ee90(a1->f0x1a8_32);
    if (v78 == NULL) {
        return 0;
    }
    v79 = (struct s_141675aa0_43 *)sub_144f661b0(v78, 1);
    if (v79 != NULL && (v79->f0x151_8 & 0x20) != 0) {
        v80 = a1->f0x7f0_64;
        if (!((v80 >> 56) & 1)) {
            a1->f0x7f0_64 = v80 | 0x100000000000000;
        }
    }
    return 0;
}

int32_t sub_1416764c0(struct class_1463ba0c0 *a1, struct s_1416764c0_1 *a2)
{
    uint64_t v1, v4, v11, v14, v20, v21, v22, v23;
    uint8_t v2;
    uint32_t v3, v7, v8, v13, v16, v17, v18, v19, v27, v29, v32, v33;
    struct s_1416764c0_34 *v5;
    struct s_1416764c0_33 *v6;
    void *v9, *v28;
    struct s_1413b7360_0 *v10;
    bool v12;
    struct s_1416764c0_35 *v15;
    int8_t v24;
    struct s_1416764c0_38 *v25;
    struct s_1416764c0_39 *v26;
    struct s_144ef3fe0_0 *v30;
    struct s_1416764c0_40 *v31;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[32];

    if (__builtin_expect(!!((uint8_t)sub_14303e1c0(((struct s_140754e20_0 *)(a1->f0x150_64)), a2->f0x30_8, a2->f0x9c_32) != 0), 1)) {
        v1 = 15;
        sub_143034160(a1, v1);
        return 0;
    }
    v2 = 1;
    sub_14303cd20(((struct class_1462e6510 *)(a1->f0x10_64)), 1);
    sub_143039e40(((struct class_1462e6510 *)(a1->f0x10_64)));
    if (__builtin_expect(!!((a1->f0x9a8_8 & 0x40) == 0), 1)) {
        v3 = a1->f0x1c0_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) {
                v5 = NULL;
            } else {
                v7 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
                if (((v7 >> 17) & 0x3ff) != v3 >> 22) {
                    v5 = NULL;
                } else {
                    v8 = v6->f0x30_32;
                    if ((v7 & v8) != v8) {
                        v5 = NULL;
                    } else {
                        v9 = (void *)v6->f0x0_64;
                        if (v9 == NULL) {
                            v5 = NULL;
                        } else {
                            v5 = ((struct s_1400016d0_33 *)(((char *)(v9)) + (uint32_t)v4 * v6->f0x8_32));
                            v10 = (struct s_1413b7360_0 *)sub_1450bb780(a2->f0x9c_32);
                            if (v10 != NULL) {
                                sub_1413b7360(v10, v5, 0, 0x47b4dd0b);
                            }
                            v2 = 0;
                        }
                    }
                }
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0), 1)) {
            return 2;
        }
        if (a2->f0x30_8 == 4) {
            sub_1412160d0(a2, 1, 1);
        }
        v11 = a1->f0x150_64;
        sub_141a0f210(a2);
        v12 = v11 == 0;
        local_5c = v12 ? 15 : (a2->f0x30_8 != 4 ? (uint32_t)15 : 2);
        v13 = a1->f0x1d8_32;
        if (v13 == 0x1ffff) {
            v14 = 0;
        } else {
            v15 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v16 = v13 & 0x1ffff;
            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
            if ((~v17 & v15->f0x30_32) != 0) {
                v14 = 0;
            } else if ((v17 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                v14 = 0;
            } else {
                v14 = v16 * v15->f0x8_32 + v15->f0x0_64;
            }
        }
        v18 = (uint32_t)sub_14303fc50(a1, a2, v5, v14, a1->f0x1f0_32, a1->f0x208_32, ((uint64_t)(&local_5c)));
        if (__builtin_expect(!!(!(v18 > 3)), 1)) {
            switch ((uint64_t)v18) {
            case 0:
                v20 = a1->f0x7f0_64;
                if ((v20 & 0x41020000000) != 0) {
                    a1->f0x7f0_64 = v20 & 0xfffffbefdfffffff;
                }
                sub_14303d310(a2->f0x30_8, a2->f0x9c_32);
                v21 = sub_1418404d0(a1);
                v19 = v21;
                if ((uint8_t)sub_14036d3f0(a1->f0x7f0_64) != 0) {
                    if (__builtin_expect(!!((uint8_t)sub_145b61480((uint32_t)v21) == 0), 0)) {
                        v19 = 10;
                    }
                }
                break;
            case 1:
                if ((a1->f0x9a8_8 & 1) != 0 && (a1->f0x7f5_8 & 4) != 0) {
                    *(ptr_u *)local_50 = &local_58;
                    local_58 = (uint64_t)a2;
                    *(ptr_u *)&local_50[8] = (void *)sub_143040da0;
                    *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
                }
                v22 = a1->f0x7f0_64;
                if ((v22 & 0x41020000000) != 0) {
                    a1->f0x7f0_64 = v22 & 0xfffffbefdfffffff;
                }
                if (v12 || a2->f0x30_8 != 4) {
                    v1 = 15;
                    sub_143034160(a1, v1);
                    return 0;
                }
                v1 = 2;
                sub_143034160(a1, v1);
                return 0;
            case 2:
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                a1->f0x7c8_f32 = a1->f0x7c8_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
                if ((a1->f0x9a8_8 & 1) == 0 || (a1->f0x7f5_8 & 4) == 0) {
                    return 0;
                }
                *(ptr_u *)local_50 = &local_58;
                local_58 = (uint64_t)a2;
                *(ptr_u *)&local_50[8] = (void *)sub_142c30f90;
                *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_50[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
                return 0;
            case 3:
                v23 = a1->f0x7f0_64;
                if ((v23 & 0x41020000000) != 0) {
                    a1->f0x7f0_64 = v23 & 0xfffffbefdfffffff;
                }
                v24 = a1->f0x9a8_64;
                if (__builtin_expect(!!((v24 & 0x40) != 0), 0)) {
                    if ((uint8_t)sub_143039ed0(a1, a2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1) == 0 || (a1->f0x7f2_8 & 0x40) == 0) {
                        return 0;
                    }
                    v1 = 13;
                    sub_143034160(a1, v1);
                    return 0;
                }
                if (v24 < 0) {
                    v1 = 12;
                    sub_143034160(a1, v1);
                    return 0;
                }
                if (v2 == 0 && v5->f0x30_8 == 3) {
                    if ((uint8_t)sub_140cec6f0(v5) != 0) {
                        v25 = (struct s_1416764c0_38 *)sub_144d9f7c0(v5->f0x9c_32);
                        if (v25 != NULL) {
                            v26 = (struct s_1416764c0_39 *)v25->f0x6e68_64;
                            if (v26 != NULL) {
                                v27 = v26->f0x44_32;
                                v28 = (void *)v26->f0x48_64;
                                if ((uint8_t)sub_140315760(v27, v28, 0x3cbbc60f) == 0) {
                                    if ((uint8_t)sub_1409c4860(v27, v28, 0x3cbbc60f) == 0) {
                                        sub_140315990(v26, 0x3cbbc60f, 0);
                                    }
                                }
                            }
                        }
                    }
                    sub_141ff0860(v5, a2, ((uint64_t)(sub_1408fe800(a1->f0x290_32, a1->f0x2a8_8))));
                }
                v19 = local_5c;
                break;
            default:
                __unreachable();
            }
            sub_141cc6210(a1, v19);
            sub_143034160(a1, v19);
        } else {
            v19 = local_5c;
        }
        v29 = a1->f0x190_32;
        if (v29 == 0x1ffff) {
            v30 = NULL;
        } else {
            v31 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v32 = v29 & 0x1ffff;
            v33 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
            if ((~v33 & v31->f0x30_32) != 0) {
                v30 = NULL;
            } else if ((v33 & 0x7fe0000) != (v29 & 0xfffe0000)) {
                v30 = NULL;
            } else {
                v30 = (struct s_144ef3fe0_0 *)(v32 * v31->f0x8_32 + v31->f0x0_64);
            }
        }
        sub_143040db0(((struct s_140754e20_0 *)(a1->f0x150_64)), a2, v5, v30, v19);
        return 0;
    }
    if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
        return 2;
    }
    if ((uint8_t)sub_143039ed0(a1, a2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1) == 0 || (a1->f0x7f2_8 & 0x40) == 0) {
        return 0;
    }
    v1 = 13;
    sub_143034160(a1, v1);
    return 0;
}

void sub_141676a60(struct class_1463ba0c0 *a1, struct s_141676a60_1 *a2)
{
    uint64_t v1, v2, v3, v7, v8, v9, v12, v14, v16, v22, v23, v26;
    uint8_t v4, v19, v20, v27;
    struct s_141676a60_33 *v5;
    uint32_t v6, v18, v29;
    struct s_141676a60_34 *v10;
    struct s_141676a60_35 *v11;
    int32_t v13, v15, v21;
    struct s_141676a60_36 *v17;
    struct s_141676a60_37 *v24;
    struct s_14303ad60_1 *v25;
    struct s_141676a60_32 *v28;
    struct s_141676a60_38 *v30;
    uint8_t local_178[40];
    uint64_t local_150;
    uint8_t local_148[8];
    uint8_t local_140[57];

    sub_1405e5ed0(a2->f0x30_8, a2->f0x9c_32);
    sub_141677b30(a1, ((struct s_1400016d0_33 *)(a1->f0x328_64)));
    sub_143038340(a1);
    v1 = ((uint64_t)(sub_144de6230(a2->f0x9c_32)));
    v2 = a1->f0x7f0_64;
    if ((v2 >> 17) & 1) {
        sub_143039e40(((struct class_1462e6510 *)(a1->f0x10_64)));
        if (v1 == 0) {
            v3 = 15;
            sub_143034160(a1, v3);
            return;
        }
        v4 = a2->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_148 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
        *(ptr_u *)&local_140[8] = (void *)sub_143039580;
        *(ptr_u *)local_140 = local_148;
        v7 = (uint64_t)sub_1413b41f0;
        v8 = (uint64_t)local_140;
        v9 = (uint64_t)sub_140004380;
    } else {
        if (__builtin_expect(!!((v2 & 0x4000010000000) == 0), 0)) {
            v10 = (struct s_141676a60_34 *)a1->f0x150_64;
            sub_143038370(a1, a2);
            if ((uint8_t)sub_141ff0010(a1) == 0) {
                return;
            }
            v11 = (struct s_141676a60_35 *)sub_1408fea30(a1, a2->f0x30_8, a2->f0x9c_32);
            if (v11 == NULL) {
                if ((uint8_t)sub_141ff0120(a1) != 0) {
                    v12 = sub_1456d55f0(a1, 0);
                    sub_143034160(a1, (uint32_t)v12); return;
                }
            } else {
                *(uint64_u *)local_148 = 0;
                local_150 = 0;
                sub_141032460(local_148, &local_150, ((struct s_1400016d0_33 *)(a1->f0x328_64)), a2);
                v13 = v11->f0x68_32;
                if (__builtin_expect(!!(v13 >= 1), 1)) {
                    v14 = (int64_t)v13 + 1;
                    v15 = 0;
                    do {
                        v16 = *(uint64_u *)(((char *)((void *)v11)) + (v14 << 3) + 16);
                        if (v16 != 0) {
                            *(uint64_u *)(local_178 + ((int64_t)v15 << 3) + 56) = v16;
                            v15 = v15 + 1;
                        }
                        v14 = v14 - 1;
                    } while (v14 > 1);
                    while (v15 != 0) {
                        v17 = ((struct s_141676a60_36 *)(*(ptr_u *)(local_178 + ((int64_t)v15 << 3) + 48)));
                        if ((v17->f0xd0_32 & 0x7ff) == 324) {
                            v18 = v17->f0x3c8_32;
                            if (((uint8_t)v18 & 4) != 0) goto L_b44;
                            v19 = (v18 & 0x10) >> 4;
                            v20 = (uint8_t)v18 & 1;
                            goto L_b38;
                        }
                        v21 = v17->f0x68_32;
                        v15 = v15 - 1;
                        if (v21 < 1) continue;
                        v22 = (int64_t)v21 + 1;
                        do {
                            v23 = *(uint64_u *)(((char *)((void *)v17)) + (v22 << 3) + 16);
                            if (v23 != 0) {
                                *(uint64_u *)(local_178 + ((int64_t)v15 << 3) + 56) = v23;
                                v15 = v15 + 1;
                            }
                            v22 = v22 - 1;
                        } while (v22 > 1);
                    }
                }
                v24 = (struct s_141676a60_37 *)local_150;
                if (v24 == NULL || v24->f0x64_32 == 0) {
                    if (v1 == 0) goto L_b44;
                    if (a2->f0x30_8 == 3) {
                        v25 = (struct s_14303ad60_1 *)sub_1408fe800(a1->f0x290_32, a1->f0x2a8_8);
                        if (v25 != NULL) {
                            sub_14303ad60(a2, v25, v10);
                        }
                    }
                    v20 = 0;
                    goto L_b39;
                }
                v19 = 0;
                v20 = 0;
            L_b38:
                if (v1 == 0) {
                    if (v10 != NULL && (v10->f0xc9_8 & 2) != 0) {
                        sub_14303cdf0(a1, a2);
                    }
                    if (v19 == 0) goto L_b52;
                    sub_145b25b10(((struct s_1403315c0_1 *)(local_140)), ((struct class_1462e6510 *)(a2)), v10);
                    if ((*(uint8_t *)&local_140[56] & 1) == 0) goto L_b52;
                    sub_143034160(a1, 9);
                    goto L_b52;
                }
            L_b39:
                if ((uint8_t)sub_141ff06d0(a1) != 0) {
                    if (a1->f0x50c_32 != 0) {
                        v3 = 0;
                        sub_143034160(a1, v3);
                        return;
                    }
                }
                if (__builtin_expect(!!((uint8_t)sub_141ff0120(a1) != 0), 1)) {
                    if (v20 == 0) {
                        v26 = 0;
                    } else {
                        sub_145b25b10(((struct s_1403315c0_1 *)(local_140)), ((struct class_1462e6510 *)(a2)), v10);
                        v26 = (__clobbered_rdx & 0xffffffffffffff00) | (*(uint8_t *)&local_140[56] & 1);
                    }
                    v3 = (uint32_t)sub_1456d55f0(a1, v26);
                    sub_143034160(a1, v3);
                    return;
                }
            }
        L_b52:
            if (__builtin_expect(!!(v1 != 0), 0)) {
                sub_141312a20(a2, 0);
                return;
            }
            if ((int8_t)a1->f0x7f8_8 > -1) {
                sub_145b96930(((struct class_1462e68f0 *)(a1->f0x328_64)), ((struct class_1462e68f0 *)(a2)));
                a1->f0x7f8_8 = a1->f0x7f8_8 | 0x80;
            }
            if ((uint8_t)sub_141ff06d0(a1) != 0) {
                v3 = 0;
                sub_143034160(a1, v3);
                return;
            }
            *(uint32_u *)local_140 = 5;
            if ((uint8_t)sub_1410322c0(a1, local_140) != 0) {
                v3 = *(uint32_u *)local_140;
                sub_143034160(a1, v3);
                return;
            }
            sub_141312a20(a2, 0);
            return;
        }
        if (v1 == 0) {
            v3 = 15;
            sub_143034160(a1, v3);
            return;
        }
        v27 = a2->f0x30_8;
        v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v27 << 3))));
        v29 = (uint32_t)(((uint64_t)a2 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_148 = (((uint32_t)v27 & 0x1f) << 17) | v29 | ((*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) << 5) & 0xffc00000);
        *(ptr_u *)local_140 = local_148;
        *(ptr_u *)&local_140[8] = (void *)sub_143039580;
        v7 = (uint64_t)sub_1413b41f0;
        v8 = (uint64_t)local_140;
        v9 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)(v8 + 16) = v7;
    *(uint64_u *)(v8 + 24) = v9;
    sub_1402e5b80(17, ((struct s_140007b80_0 *)(v8)));
    v3 = 15;
    sub_143034160(a1, v3);
    return;
L_b44:
    if ((uint8_t)sub_140754e20(((struct s_140754e20_0 *)(a1->f0x150_64))) == 0) {
        v30 = (struct s_141676a60_38 *)local_150;
        if (v30 == NULL || (v30->f0x158_8 & 8) == 0) {
            v3 = 2;
            sub_143034160(a1, v3);
            return;
        }
    }
    v3 = 15;
    sub_143034160(a1, v3);
    return;
}

int32_t sub_141676ec0(struct class_1463ba0c0 *a1, struct s_141676ec0_1 *a2)
{
    struct s_141676ec0_32 *v1;
    uint32_t v2, v8;
    uint8_t v3, v4;
    bool v5;
    struct s_141676ec0_33 *v6;
    struct s_141676ec0_34 *v7;
    uint64_t v9, v10, v11, v12, v14, v15, v16, v17;
    void *v13;
    struct s_141676ec0_35 *v18;
    struct s_1452dfc40_1 *v19;
    struct s_1452dfd90_0 *v20;
    uint8_t local_50[8];
    uint8_t local_48[32];

    if ((uint8_t)sub_141677740(a2->f0x30_8, a2->f0x9c_32) != 0) {
        if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
            return 2;
        }
    }
    if ((a1->f0x7f3_8 & 8) == 0) {
        v1 = (struct s_141676ec0_32 *)sub_144de6230(a2->f0x9c_32);
        if (v1 != NULL) {
            v2 = (a2->f0xb4_32 >> 1) & 0x1f;
            if (v2 != 22 && v2 != 25) {
                if (v1->f0x30_8 != 2) {
                    if (__builtin_expect(!!((uint8_t)sub_14530eff0(a2, 24) == 0), 1)) {
                        v3 = a2->f0x30_8;
                        v4 = v3;
                        if (v3 == 3) {
                            if ((uint8_t)sub_140754e70(((struct s_140754e20_0 *)(a1->f0x150_64))) != 0) goto L_b17;
                        }
                        v5 = (a1->f0xd0_32 & 0xfe000000) == 0xc000000;
                        if (((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
                            v6 = (struct s_141676ec0_33 *)a1->f0x150_64;
                            if (v6 != NULL && (v6->f0xc7_8 & 1) != 0) {
                                if ((uint8_t)sub_143030db0(((struct s_1400016d0_33 *)(sub_144de6230(a2->f0x9c_32))), a2, 0, 1) != 0) goto L_b17;
                                v4 = a2->f0x30_8;
                            }
                        }
                        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
                        v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
                        *(uint32_u *)local_50 = (((uint32_t)v4 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
                        *(uint32_u *)&local_50[4] = ((uint64_t)v5 << 1) + 32;
                        *(ptr_u *)local_48 = local_50;
                        *(ptr_u *)&local_48[8] = (void *)sub_14303cd60;
                        *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
                        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                        sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_48)));
                        v9 = a1->f0x7f0_64;
                        if (!((v9 >> 57) & 1)) {
                            a1->f0x7f0_64 = v9 | 0x200000000000000;
                        }
                    }
                }
            }
        }
    }
L_b17:
    v10 = a1->f0x7f0_64;
    if ((v10 >> 27) & 1) {
        a1->f0x7f0_64 = v10 & 0xfffffffff7ffffff;
    }
    v11 = sub_141677720(a1->f0xd0_32);
    sub_141677790(a1, a2, (uint8_t)v11, 1);
    sub_1418b2590(((struct class_1462e6510 *)(a1->f0x10_64)));
    if ((a1->f0xd0_32 & 0xfe000000) != 0x12000000) {
        sub_141a8c4b0(((struct s_140a0b1b0_0 *)(a1)), 0);
    }
    sub_141677710(a1, 0);
    sub_140019720(((struct s_140019720_0 *)(((char *)((void *)a1)) + 856)), 0);
    if (a1->f0x170_64 == 0) {
        sub_141677b30(a1, 0);
    }
    sub_140019720(((struct s_140019720_0 *)(((char *)((void *)a1)) + 872)), 0);
    if ((uint8_t)sub_14530eff0(a2, 35) != 0) {
        sub_141a0f640(a2, 1, 1, 0, 0);
    }
    v12 = a1->f0x7f0_64;
    if ((v12 & 0x1000000000800) == 0) {
        sub_1410142f0(a2);
        sub_1416756a0(a2);
        v12 = a1->f0x7f0_64;
    }
    if ((v12 & 0x1000000000000) != 0) {
        a1->f0x7f0_64 = v12 & 0xfffeffffffffffff;
    }
    sub_144e71130(a1->f0x818_32);
    a1->f0x81e_16 = 0;
    a1->f0x820_32 = 0;
    v13 = (void *)a1->f0x800_64;
    if (v13 != NULL) {
        memset(v13, 0, (uint32_t)a1->f0x81c_16 << 6);
        if (a1->f0x81c_16 != 0) {
            v14 = 0;
            v15 = 42;
            do {
                v14 = v14 + 1;
                v16 = a1->f0x800_64 + v15;
                *(uint64_u *)(v16 - 10) = 0xffffffff00000000;
                *(uint8_t *)v16 = 0;
                *(uint16_u *)(v16 - 2) = 0xffff;
                v15 = v15 + 64;
            } while (v14 < a1->f0x81c_16);
        }
    }
    a1->f0x8ea_8 = 0;
    v17 = a1->f0x7f0_64;
    if (((uint8_t)v17 & 1) != 0) {
        a1->f0x7f0_64 = v17 & 0xfffffffffffffffe;
    }
    if (a2->f0x30_8 == 3) {
        v18 = (struct s_141676ec0_35 *)sub_1450f21c0(a2->f0x9c_32);
        if (v18 != NULL) {
            v18->f0x10_8 = v18->f0x10_8 | 4;
        }
    }
    sub_14303cdf0(a1, a2);
    if ((a1->f0xd0_32 & 0xfe000000) != 0x12000000) {
        a1->f0x3b4_32 = 0;
    }
    v19 = (struct s_1452dfc40_1 *)a1->f0x170_64;
    if (__builtin_expect(!!(v19 != NULL), 0)) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v19, 0);
        if (a1->f0x168_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v20 = (struct s_1452dfd90_0 *)a1->f0x168_64;
            if (v20 != NULL) {
                sub_1452dfd90(v20, ((char *)((void *)a1)) + 360);
            }
            a1->f0x168_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
    sub_141472650(((struct s_14001b020_1 *)(((char *)((void *)a1)) + 1976)));
    sub_1416779f0(a1, 0);
    return 0;
}

int32_t sub_1416772f0(struct class_1463ba0c0 *a1, struct s_1416772f0_1 *a2)
{
    struct s_1416772f0_32 *v1;
    uint32_t v2, v7, v21, v23;
    uint8_t v3, v4, v11, v16, v19, v20, v24;
    uint64_t v5, v8, v12, v13, v14, v17, v18, v27;
    bool v6, v10;
    struct s_1416772f0_33 *v9;
    struct s_1416772f0_34 *v15;
    struct s_1416772f0_35 *v22;
    struct s_1452dfc40_1 *v25;
    struct s_1452dfd90_0 *v26;
    uint32_t local_f4;
    uint8_t local_f0[89];
    uint64_t local_90;

    v1 = (struct s_1416772f0_32 *)sub_1452c9e40(a2);
    v2 = a1->f0x290_32;
    v3 = a1->f0x2a8_8;
    v4 = v3;
    v5 = ((uint64_t)(sub_1408fe800(v2, v3)));
    v6 = v1 == NULL;
    if (v6 || v5 != 0) {
        v7 = v2;
    } else {
        ((struct class_1463bbee0 *)((struct class_1463bbee0 *)&local_90))->ctor();
        *(v256_u *)&local_f0[8] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_f0[40] = 0;
        *(ptr_u *)local_f0 = (void *)&g_1462f9ce8;
        *(uint32_u *)&local_f0[64] = 0;
        *(uint128_u *)&local_f0[48] = 0;
        *(uint128_u *)&local_f0[72] = 0;
        *(uint8_t *)&local_f0[88] = 255;
        v8 = a1->f0x150_64;
        sub_140dcf0a0(&local_f4, a2, v1);
        if ((uint32_t)sub_141b479f0(((struct s_14038f2e0_39 *)(local_f0)), ((struct s_14038f2e0_39 *)(&g_14aaf4008)), local_f4, v1, ((uint64_t)(a2)), v8, ((uint64_t)(&local_90)), 16, 0) != 0) {
            sub_1418571c0(((struct s_1408fe640_0 *)(a1)), *(uint32_u *)&local_f0[64], *(uint8_t *)&local_f0[88]);
        }
        sub_1409edeb0(((struct class_146506700 *)(&local_90)));
        v7 = a1->f0x290_32;
        v4 = a1->f0x2a8_8;
    }
    v9 = (struct s_1416772f0_33 *)sub_1408fe800(v7, v4);
    v10 = v9 == NULL;
    if (v10 || (a1->f0x7f0_64 & 0x80000000000) != 0) {
        v11 = 0;
    } else {
        v11 = v9->f0xb5_8 >> 7;
    }
    v12 = sub_141677740(a2->f0x30_8, a2->f0x9c_32);
    if (__builtin_expect(!!(v11 != 0 || (uint8_t)v12 != 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0), 0)) {
            return 2;
        }
    }
    if (v11 != 0) {
        v13 = a1->f0x7f0_64;
        if ((v13 & 0x80000000000) == 0) {
            a1->f0x7f0_64 = v13 | 0x80000000000;
        }
        sub_141fec1c0(a2, 0, 31, __noarg);
    }
    sub_141b998b0(a1, a2);
    sub_141677710(a1, 0);
    sub_140019720(((struct s_140019720_0 *)(((char *)((void *)a1)) + 872)), 0);
    sub_14303cb10(a1);
    v14 = sub_141677720(a1->f0xd0_32);
    sub_141677790(a1, a2, (uint8_t)v14, 1);
    sub_14303cbb0(a1, __noarg, __noarg);
    v15 = (struct s_1416772f0_34 *)sub_140a0aa60(a2->f0x9c_32);
    if (v15 != NULL && (v15->f0x147_8 & 4) != 0) {
        v15->f0x308_32 = 0;
        sub_141430800(a2, 58, 0, 0);
    }
    if (v6) {
        v16 = 0;
    } else {
        v16 = (uint32_t)sub_140a0ade0(v1) == 2;
    }
    if (a2->f0x30_8 == 3) {
        v17 = sub_144f3aef0(a2->f0x9c_32);
        if (v17 != 0) {
            sub_145478af0(((void *)(v17 + 16)), 71, 0);
        }
    }
    if (!v6 && v1->f0x30_8 == 3) {
        *(ptr_u *)local_f0 = &local_90;
        local_90 = (uint64_t)v1;
        *(ptr_u *)&local_f0[8] = (void *)sub_14303cc40;
        *(ptr_u *)&local_f0[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_f0[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_f0)));
        v18 = sub_144da28f0(v1->f0x9c_32);
        if ((uint8_t)v18 != 0) {
            ((void (*)(FD_ANYARGS))sub_1416779f0)(a1, 1,   &v18);
        }
        v19 = a2->f0x30_8;
        if (((v19 != 3) | v10) != 0) {
            v20 = v19;
        } else {
            v21 = v9->f0x0_32;
            v22 = (struct s_1416772f0_35 *)sub_1412201c0(v9, ((struct s_140754e20_0 *)(a1->f0x150_64)), a2);
            if (v22 != NULL) {
                v23 = v22->f0x8c_32;
                v24 = v23 != 0;
                if (__builtin_expect(!!(((v21 != 0) & v24) != 1), 0)) {
                    v22 = (struct s_1416772f0_35 *)(((uint64_t)v22 & 0xffffffffffffff00) | v24);
                } else {
                    ((void (*)(FD_ANYARGS))sub_14338b460)(a2, 0, v23, v21,   &v22);
                }
            }
            v20 = a2->f0x30_8;
        }
        if (v20 == 4) {
            if (sub_144e7dec0(a2) != 0) {
                sub_14303fa50(a2, v1);
            }
        }
    }
    v25 = (struct s_1452dfc40_1 *)a1->f0x170_64;
    if (__builtin_expect(!!(v25 != NULL), 0)) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v25, 0);
        if (a1->f0x168_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v26 = (struct s_1452dfd90_0 *)a1->f0x168_64;
            if (v26 != NULL) {
                sub_1452dfd90(v26, ((char *)((void *)a1)) + 360);
            }
            a1->f0x168_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
    a1->f0x3b4_32 = 0;
    if (v16 != 0) {
        sub_14303cc50(a1, a1->f0x290_32, a1->f0x2a8_8);
    }
    v27 = a1->f0x7f0_64;
    if ((v27 & 0xc000000030) == 0) {
        return 0;
    }
    a1->f0x7f0_64 = v27 & 0xffffff3fffffffcf;
    return 0;
}

void sub_141677710(struct class_1463ba0c0 *a1, struct s_144fdb1c0_1 *a2)
{
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)a1)) + 800)), a2); return;
}

int8_t sub_141677720(uint32_t a1)
{
    uint32_t v1;

    v1 = (int32_t)(a1 << 7) >> 25;
    return (v1 != 12) & (v1 > 1);
}

int32_t sub_141677740(uint8_t a1, uint32_t a2)
{
    struct s_141677740_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!(a1 == 3), 0)) {
        if ((uint8_t)sub_144f399e0(a2) != 0) {
            v1 = (struct s_141677740_32 *)sub_144f12500(a2);
            v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            if (v1 == NULL) {
                return v2;
            }
            if (__builtin_expect(!!(*(uint32_u *)(((char *)(sub_144f124c0(((void *)(v1->f0x30_64)), 0))) + 780) != 0), 0)) {
                return v2;
            }
        }
    }
    return 0;
}

void sub_141677790(struct class_1463ba0c0 *a1, struct s_141677790_1 *a2, uint8_t a3, uint8_t a4)
{
    sub_1416778e0(((struct s_140754e20_0 *)(a1->f0x150_64)), a2);
    if (a4 != 0) {
        sub_141677810(a2);
    }
    sub_141677800(a2);
    if (a3 == 0) {
        return;
    }
    sub_141677840(((struct s_140754e20_0 *)(a1->f0x150_64)), a1->f0x7fa_16, a2->f0x30_8, a2->f0x9c_32); return;
}

void sub_141677800(struct s_141677800_0 *a1)
{
    if (a1->f0x30_8 == 3) {
        sub_143038b90(a1); return;
    }
    return;
}

void sub_141677810(struct s_141677810_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x30_8 == 3), 0)) {
        sub_142ff4330(a1, 0, 1, 0.0, 1);
    }
    return;
}

uint64_t sub_141677840(struct s_1416778c0_0 *a1, uint16_t a2, uint8_t a3, uint32_t a4)
{
    struct s_141677840_32 *v1;
    uint64_t v2;

    v1 = (struct s_141677840_32 *)sub_1416778a0(a1, a2);
    if (__builtin_expect(!!(((a3 == 3) & (uint8_t)(uint64_t)v1) == 1), 0)) {
        v1 = (struct s_141677840_32 *)sub_144eda820(a4);
        if (v1 != NULL) {
            v2 = sub_145478b60(v1->f0x10_32, v1->f0x14_32, 0, 0, 1);
            if ((uint8_t)v2 != 0) {
                return sub_142964ce0(((struct s_140007210_32 *)(v1)));
            }
            v1 = (struct s_141677840_32 *)v2;
        }
    }
    return (uint64_t)v1;
}

int8_t sub_1416778a0(struct s_1416778c0_0 *a1, uint64_t a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1416778c0(a1) | (uint8_t)(((uint32_t)a2 & 8) >> 3);
    return v1;
}

int8_t sub_1416778c0(struct s_1416778c0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0xc5_8 & 0x20) >> 5;
}

void sub_1416778e0(struct s_1416778e0_0 *a1, struct s_1416778e0_1 *a2)
{
    uint32_t v1, v3, v5, v7, v8;
    struct s_1416778e0_32 *v2;
    struct s_1416778e0_33 *v4;
    struct s_1416778e0_34 *v6;
    uint64_t v9, v10;
    uint8_t local_48[16];
    uint8_t local_38[32];

    if (a2->f0x30_8 != 3) {
        a2->f0xed_8 = a2->f0xed_8 | 1;
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_1416778e0_32 *)sub_144eda820(v1);
    if (a1 != NULL) {
        if (a1->f0x10_32 == 2) {
            if (v2 == NULL) {
                v3 = v1;
            } else {
                v2->f0x10_8 = v2->f0x10_8 | 0x10;
                v3 = a2->f0x9c_32;
            }
            v4 = (struct s_1416778e0_33 *)sub_144fa1860(v3);
            if (v4 == NULL) {
                a2->f0xed_8 = a2->f0xed_8 | 1;
                return;
            }
            v5 = v4->f0x1630_32;
            if (v5 == 0x1ffff) {
                a2->f0xed_8 = a2->f0xed_8 | 1;
                return;
            }
            v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                a2->f0xed_8 = a2->f0xed_8 | 1;
                return;
            }
            v9 = v6->f0x0_64;
            if (v9 == 0) {
                a2->f0xed_8 = a2->f0xed_8 | 1;
                return;
            }
            *(ptr_u *)local_48 = a2;
            v10 = v7 * v6->f0x8_32;
            *(uint64_u *)&local_48[8] = v9 + v10;
            *(ptr_u *)local_38 = local_48;
            *(ptr_u *)&local_38[8] = (void *)sub_143039a90;
            *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
            a2->f0xed_8 = a2->f0xed_8 | 1;
            return;
        }
    }
    if (v2 != NULL) {
        v2->f0x10_8 = v2->f0x10_8 & 0xef;
    }
    a2->f0xed_8 = a2->f0xed_8 | 1;
    return;
}

void sub_1416779f0(struct class_1463ba0c0 *a1, uint8_t a2)
{
    struct s_1416779f0_32 *v1;
    struct s_140739650_0 *v2;

    if (__builtin_expect(!!((a1->f0x7f8_8 & 0x10) != 0), 1)) {
        return;
    }
    v1 = (struct s_1416779f0_32 *)a1->f0x150_64;
    if (v1 != NULL && v1->f0x14_32 == 4) {
        v2 = (struct s_140739650_0 *)sub_1450da490(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 != NULL) {
            sub_1407393d0(v2, 0, 1, 1);
            sub_141b398a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, a2 != 0 ? (uint32_t)0x923d4ace : 0x44a567, 0);
            a1->f0x7f8_8 = a1->f0x7f8_8 | 0x10;
        }
    }
    return;
}

uint64_t sub_141677a70(struct s_141677a70_0 *a1, struct s_141677a70_1 *a2)
{
    struct s_141677a70_32 *v1;
    struct s_141677a70_33 *v2;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (struct s_141677a70_32 *)sub_1412202a0(((struct s_1412202a0_0 *)(*(uint64_u *)&g_14ab7f988)), a2, a1);
    if (v1 != NULL) {
        if ((v1->f0x40_8 & 1) != 0) {
            v1 = (struct s_141677a70_32 *)sub_144dd11b0(a2->f0x9c_32);
            if ((uint8_t)(uint64_t)v1 == 0) {
                v2 = (struct s_141677a70_33 *)a2->f0x38_64;
                if (v2 != NULL && v2->f0x10_32 != 0) {
                    v1 = (struct s_141677a70_32 *)sub_142080b40(a2, v2, 0);
                    if ((v2->f0x19_8 & 0x10) == 0) {
                        v2->f0x100_64 = (uint64_t)v1;
                    }
                }
            }
        }
    }
    if (a1 != NULL && (a1->f0xc8_8 & 4) != 0) {
        *(ptr_u *)local_38 = &local_40;
        local_40 = (uint64_t)a2;
        *(ptr_u *)&local_38[8] = (void *)sub_143039e90;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        v1 = (struct s_141677a70_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    }
    return (uint64_t)v1;
}

void sub_141677b30(struct class_1463ba0c0 *a1, struct s_140019720_1 *a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 1216;
    sub_141677b70(((struct s_1400016d0_33 *)(a1->f0x10_64)), a2, ((struct s_1400016d0_33 *)(a1->f0x4c8_64)));
    sub_140019720(((struct s_140019720_0 *)(v1)), a2); return;
}

void sub_141677b70(struct s_141677b70_0 *a1, struct s_141677b70_1 *a2, struct s_141677b70_2 *a3)
{
    struct s_14094de40_0 *v1;
    uint8_t v2, v15;
    struct s_141677b70_1 *v3, *v7, *v18;
    struct class_14650f240 *v4;
    uint64_t v5;
    struct class_14651e490 *v6;
    uint32_t v8, v10, v13, v14, v17;
    struct s_143ae4830_0 *v9;
    struct s_141677b70_32 *v11;
    struct s_141677b70_34 *v12;
    struct s_141677b70_33 *v16;
    struct class_14651e490 *v19;
    struct s_141677b70_35 *v20;
    struct s_14094de40_0 *v21;
    uint8_t local_48[16];
    uint8_t local_38[32];

    if (__builtin_expect(!!((((void *)a2 == a1) | (a1 == NULL)) != 0), 1)) {
        return;
    }
    if (a3 != NULL && a3->f0x30_8 == 3) {
        v1 = (struct s_14094de40_0 *)sub_144f12500(a3->f0x9c_32);
        if (v1 != NULL) {
            sub_14094de40(v1, 0, 255);
            a3 = (struct s_141677b70_2 *)__clobbered_r8;
        }
    }
    v2 = a1->f0x30_8;
    if (__builtin_expect(!!(v2 == 2), 0)) {
        if (a2 == NULL) {
            v3 = NULL;
        } else {
            v3 = a2->f0x30_8 == 3 ? a2 : NULL;
        }
        v4 = (struct class_14650f240 *)sub_14066f0d0(a1->f0x9c_32);
        if (v4 != NULL) {
            ((struct class_14650f240 *)(v4))->vf36(v3, 0);
            v5 = (__clobbered_r8 & 0xffffffffffffff00) | 3;
            sub_14094de40(v4, v3, 3);
            if (v3 != NULL) {
                v6 = (struct class_14651e490 *)sub_144f12500(v3->f0x9c_32);
                if (v6 != NULL) {
                    sub_14094de40(((struct class_14650f240 *)(v6)), a1, 0);
                    ((struct class_14651e490 *)(v6))->vf36(a1, v5); return;
                }
            }
        }
    } else if (v2 == 4) {
        if (a2 == NULL) {
            v7 = NULL;
        } else {
            v7 = a2->f0x30_8 == 3 ? a2 : NULL;
        }
        v8 = a1->f0x9c_32;
        v9 = (struct s_143ae4830_0 *)sub_1405e5f00(v8);
        if (v9 == NULL) {
            v10 = v8;
        } else {
            sub_143ae4830(v9, v7);
            v10 = a1->f0x9c_32;
        }
        v11 = (struct s_141677b70_32 *)sub_1452feab0(v10);
        if (__builtin_expect(!!(v11 == NULL), 1)) {
            if (v7 != NULL) {
                v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                v13 = (uint32_t)(((uint64_t)a1 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                *(uint32_u *)local_48 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
                *(ptr_u *)&local_48[8] = v7;
                *(ptr_u *)local_38 = local_48;
                *(ptr_u *)&local_38[8] = (void *)sub_142f88030;
                *(ptr_u *)&local_38[16] = (void *)sub_142254ff0;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
            }
        } else {
            if (__builtin_expect(!!(v7 == NULL), 0)) {
                v14 = 0x1ffff;
            } else {
                v15 = v7->f0x30_8;
                v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3))));
                v17 = (uint32_t)(((uint64_t)v7 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
                v14 = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
            }
            v11->f0x158_32 = v14;
        }
    } else {
        if (v2 != 3) {
            return;
        }
        if (__builtin_expect(!!(a2 == NULL), 1)) {
            v18 = NULL;
        } else {
            v18 = a2->f0x30_8 == 3 ? a2 : NULL;
        }
        v19 = (struct class_14651e490 *)sub_144f12500(a1->f0x9c_32);
        if (__builtin_expect(!!(v19 != NULL), 0)) {
            ((struct class_14651e490 *)(v19))->vf36(v18, ((uint64_t)a3 & 0xffffffffffffff00) | 255);
            if (v18 == NULL) {
                v20 = (struct s_141677b70_35 *)sub_144da10f0(a1->f0x9c_32);
                if (v20 != NULL) goto L_b31;
                return;
            }
            v21 = (struct s_14094de40_0 *)sub_144f12500(v18->f0x9c_32);
            if (v21 != NULL) {
                sub_14094de40(v21, a1, 255);
            }
        }
        v20 = (struct s_141677b70_35 *)sub_144da10f0(a1->f0x9c_32);
        if (v20 == NULL || (v18 != NULL && v20->f0xda0_64 == (uint64_t)a1)) {
            return;
        }
    L_b31:
        if ((v20->f0x8_64 & 0xfffffffffffffff0) != (uint64_t)a2) {
            v20->f0xdb2_8 = v20->f0xdb2_8 | 1;
            sub_1413bbbb0(((struct s_140019720_0 *)(((char *)((void *)v20)) + 3480)), a2); return;
        }
    }
    return;
}

void sub_141677e60(struct class_1463ba0c0 *a1, void *a2)
{
    struct s_141677e60_32 *v1, *v3;
    uint32_t v2, v11, v18, v35;
    struct s_141677e60_33 *v4;
    bool v5;
    uint64_t v6, v7, v19, v28, v34, v41, v43;
    struct s_141677e60_34 *v8;
    uint8_t v9, v32, v40;
    uint128_t v10, v12, v13, v14, v15, v16, v17, v33;
    v256_t v20, v21, v22, v23, v24, v25;
    void *v26, *v30;
    uint16_t v27;
    struct s_141677e60_36 *v29, *v31;
    float v36, v37, v38;
    struct s_141677e60_38 *v39;
    struct s_1450cb0e0_0 *v42;
    struct s_141677e60_39 *v44;
    uint32_t local_eac;
    uint128_t local_ea8;
    uint8_t local_e98[37];
    uint64_t local_e70;
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint8_t local_e30[48];
    uint8_t local_e00[56];
    uint8_t local_dc8[40];
    uint8_t local_da0[216];
    uint8_t local_cc8[1008];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = (struct s_141677e60_32 *)a1->f0x10_64;
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 == NULL) {
        v3 = NULL;
    } else {
        v3 = v1->f0x30_8 == 3 ? v1 : NULL;
    }
    v4 = (struct s_141677e60_33 *)a1->f0x318_64;
    a1->f0x7f8_8 = a1->f0x7f8_8 & 0x7f;
    v5 = v2 == 2;
    if (!v5) {
        sub_141ff0530(a1);
        sub_141675750(a1);
    }
    if (v3 != NULL) {
        if (!v5 && v2 != 9) {
            v6 = sub_145049640(v3->f0x9c_32);
            if (v6 != 0) {
                sub_14151b710(((struct s_14151b710_0 *)(v6 + 704)));
            }
            if (v4 != NULL) {
                if ((uint8_t)sub_1403d5ca0(v4->f0x9c_32) != 0) {
                    sub_140ae2200(v3, 1);
                }
            }
            sub_1451acce0(((struct s_14012ea30_0 *)(local_8d8)));
            sub_140e4fdb0(local_8d8);
            v7 = sub_145351dc0(((struct s_14012ea30_0 *)(local_8d8)), 1970);
            sub_142b83ef0(v3, (uint32_t)v7);
        }
        if (a1->f0x328_64 != 0) {
            local_e48 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_e48, &local_ea8);
            v8 = (struct s_141677e60_34 *)sub_1450da490(v3->f0x9c_32);
            if (v8 == NULL) {
                v9 = 0;
                v10 = local_ea8;
            } else {
                v11 = v8->f0x10_32 & 4;
                v9 = v11 >> 2;
                if (v4 == NULL) {
                    v10 = local_ea8;
                } else if (v11 == 0) {
                    v10 = local_ea8;
                } else {
                    v12 = *(uint128_t *)(((char *)((void *)v4)) + 80);
                    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                    v16 = rsqrtps(v15);
                    v10 = v_fmuladd32x4(v12, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), local_ea8);
                    v9 = 1;
                }
            }
            sub_144f7ac60(local_8d8);
            v17 = v_fmuladd32x4(u128(0xc1200000c1200000, 0xc1200000c1200000), *(uint128_u *)local_8d8, v10);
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
                v18 = *(uint32_u *)&local_dc8[36];
                *(v256_u *)local_8d8 = *(v256_u *)local_dc8;
                *(uint64_u *)&local_8d8[32] = 256;
                if (v18 != 0) {
                    v19 = (uint64_t)v18 << 2;
                    if (v18 >= 257) {
                        *(uint32_u *)&local_8d8[32] = v18;
                    }
                    memcpy(local_8b0, local_da0, v19);
                    *(uint32_u *)&local_8d8[36] = v18;
                }
                v20 = *(v256_u *)&local_cc8[808];
                v21 = *(v256_u *)&local_cc8[885];
                v22 = *(v256_u *)&local_cc8[872];
                *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_cc8[840];
                v23 = *(v256_u *)&local_cc8[928];
                *(v256_u *)&local_8b0[1101] = v21;
                *(v256_u *)&local_8b0[1088] = v22;
                *(v256_u *)&local_8b0[1024] = v20;
                v24 = *(v256_u *)&local_cc8[960];
                *(v256_u *)local_438 = v23;
                v25 = *(v256_u *)&local_cc8[976];
                *(v256_u *)&local_438[32] = v24;
                *(v256_u *)&local_438[48] = v25;
            }
            *(ptr_u *)local_8d8 = local_438;
            *(uint128_t *)local_e98 = 0;
            *(uint64_u *)&local_e98[16] = 0;
            *(uint64_u *)&local_e98[24] = 0x20ffffffff;
            *(uint32_u *)&local_e98[32] = 0;
            *(uint8_t *)&local_e98[36] = 0;
            v26 = (void *)sub_144febb80(local_8d8);
            local_e68 = v17;
            local_e58 = v10;
            sub_1451ae4b0(v26, &local_e58, &local_e68);
            *(uint64_u *)&local_8b0[1096] = 4;
            *(uint64_u *)&local_8b0[1112] = 0x8000000;
            *(ptr_u *)&local_438[376] = local_e98;
            sub_144ec6720();
            v27 = *(uint16_u *)&local_e98[28];
            v28 = (uint32_t)v27 << 6;
            v29 = (struct s_141677e60_36 *)sub_144f97130(v28);
            if (v27 != 0 && v29 != NULL) {
                v30 = ((char *)((void *)v29)) + v28;
                v31 = v29;
                do {
                    *(v256_u *)(((char *)((void *)v31)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v31 = v256(0, 0, 0, 0);
                    v31->f0x20_64 = 0xffffffff00000000;
                    v31->f0x28_16 = 0xffff;
                    v31 = ((struct s_1400dd220_37 *)(((char *)((void *)v31)) + 64));
                } while (v31 != v30);
            }
            *(ptr_u *)local_e98 = v29;
            sub_144ec6670();
            *(uint8_t *)&local_e98[36] = 1;
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(*(uint64_u *)local_e98)), *(uint16_u *)&local_e98[28], 0);
            *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_e98;
            if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0) == 0) {
                v32 = 0;
            } else {
                v17 = *(uint128_t *)*(uint64_u *)local_e98;
                v33 = v_fsub32x4(v10, v17);
                v32 = 2.5f > as_f32((uint32_t)v_shuffle64x2(v33, v33, 1, 2));
            }
            local_eac = 0;
            v34 = sub_144dd1230(v3->f0x9c_32);
            if (v34 == 0) {
                v35 = 0;
            } else {
                *(uint128_t *)local_dc8 = v17;
                *(uint64_u *)&local_dc8[16] = 0x3e4ccccd00000001;
                *(uint128_u *)&local_dc8[24] = 0;
                *(ptr_u *)local_e30 = &local_eac;
                *(v256_u *)&local_e30[8] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_e30[40] = 0;
                if ((uint32_t)sub_1453325c0(((struct s_1453325c0_0 *)(v34 + 16)), ((struct s_1453325c0_1 *)(local_dc8)), ((struct s_1453325c0_2 *)(local_e30))) == 0) {
                    v35 = 0;
                } else {
                    v36 = as_f32(local_eac);
                    v37 = as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2));
                    if (!(v36 >= v37)) {
                        v35 = 0;
                    } else {
                        v38 = v36 - v37;
                        v35 = !(0.75f > v38) | v32;
                        v32 = (0.75f > v38) & v32;
                    }
                }
            }
            *(uint64_u *)local_e30 = 0;
            local_e70 = 0;
            sub_141032460(local_e30, &local_e70, ((struct s_1400016d0_33 *)(a1->f0x328_64)), a2);
            v39 = (struct s_141677e60_38 *)local_e70;
            if (v39 == NULL) {
                v40 = 0;
            } else {
                v40 = (v39->f0x158_8 & 0x20) >> 5;
            }
            ((struct class_14628af80 *)((struct class_14628af80 *)local_dc8))->ctor_2(v3, ((struct s_1400016d0_33 *)(a1->f0x328_64)));
            sub_1410d55b0(((struct s_140271470_47 *)(local_dc8)), v9);
            sub_1410d55d0(((struct s_14026bae0_32 *)(local_dc8)), v32);
            sub_1427102f0(((struct s_14025de20_32 *)(local_dc8)), v40);
            sub_1427102e0(((struct s_1404fbb70_34 *)(local_dc8)), v35);
            sub_140dbdf50(((struct s_140185da0_0 *)(local_e00)));
            sub_140dbe000(((struct class_14625c0a0 *)(local_dc8)), ((struct s_140057960_0 *)(local_e00)));
            v41 = sub_144f3aef0(v3->f0x9c_32);
            if (v41 != 0) {
                sub_145478af0(((void *)(v41 + 16)), 287, *(uint32_u *)&g_14abbef40);
            }
            *(ptr_u *)local_dc8 = (void *)&g_1467149b0;
            v42 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_cc8));
            if (v42 != NULL) {
                sub_1450cb0e0(v42, local_cc8);
            }
            *(uint64_u *)local_cc8 = 0;
            ((struct class_146209880 *)((struct class_146209880 *)local_dc8))->dtor();
            sub_144e510e0(((struct class_1463708a0 *)(local_e98)));
            *(uint64_u *)&local_2a8[48] = 128;
            *(uint32_u *)&local_438[388] = 0;
            v43 = *(uint64_u *)&local_438[392];
            if ((uint64_t)local_2a8 != v43 && v43 != 0) {
                sub_144d9c130(v43);
            }
            *(uint32_u *)&local_438[384] = 6;
            *(uint64_u *)&local_438[392] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
        }
        v44 = (struct s_141677e60_39 *)sub_144eda820(v3->f0x9c_32);
        if (v44 != NULL) {
            v44->f0x11_8 = v44->f0x11_8 & 0x7f;
        }
    }
    sub_141677710(a1, 0);
    sub_140019720(((struct s_140019720_0 *)(((char *)((void *)a1)) + 872)), 0);
    sub_141677b30(a1, 0);
    return;
}
