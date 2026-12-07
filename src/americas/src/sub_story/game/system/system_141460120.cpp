#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/camera/camera_14037f220.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/task/ai_1403e2250.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040bf10.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/scene/scene_140527c60.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_140637cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/camera/camera_1407f2530.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1408b8b10.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140969b50.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/scene/scene_140a82e00.h"
#include "americas/src/sub_story/game/system/system_140b19020.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/peds/peds_140ba8040.h"
#include "americas/src/sub_story/game/control/control_140bde490.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/network/network_140d00a90.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_140dc6080.h"
#include "americas/src/sub_story/game/network/network_140e165a0.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/camera/camera_140f620a0.h"
#include "americas/src/sub_story/game/weapons/weapons_140faa810.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/task/ai_140fe6160.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/scene/scene_1410853e0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_141098690.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/task/ai_141154e20.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/task/ai_1411f9740.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/audio/audio_14128ddb0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141415580.h"
#include "americas/src/sub_story/game/task/ai_141466850.h"
#include "americas/src/sub_story/game/animation/animation_1414abae0.h"
#include "americas/src/sub_story/game/weapons/weapons_141508900.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/peds/peds_1416fd120.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/network/network_1417b94b0.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/script/script_14196aa80.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/network/network_141a73dd0.h"
#include "americas/src/sub_story/game/system/system_141b59d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141b6c070.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca00d0.h"
#include "americas/src/sub_story/game/peds/peds_1424a7ee0.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/task/ai_142f564e0.h"
#include "americas/src/sub_story/game/network/network_142f56520.h"
#include "americas/src/sub_story/game/audio/audio_143b7ac40.h"
#include "americas/src/sub_story/game/audio/audio_143c644b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144722f50.h"
#include "americas/src/sub_story/game/peds/peds_144722fe0.h"
#include "americas/src/sub_story/game/peds/peds_144723030.h"
#include "americas/src/sub_story/game/peds/peds_144734090.h"
#include "americas/src/sub_story/game/peds/peds_144734120.h"
#include "americas/src/sub_story/game/peds/peds_1447349f0.h"
#include "americas/src/sub_story/game/peds/peds_144734ab0.h"
#include "americas/src/sub_story/game/task/ai_144734b70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/system/system_144dc0540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/peds/peds_14513b330.h"
#include "americas/src/sub_story/game/camera/camera_14513b8b0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1452206a0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/network/network_1452c9e50.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_1452d4760.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/peds/peds_1452e35e0.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/peds/peds_145334cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456edd30.h"
#include "americas/src/sub_story/game/stats/stats_14575f540.h"
#include "americas/src/sub_story/game/stats/stats_14575f560.h"
#include "americas/src/sub_story/game/stats/stats_14575f590.h"
#include "americas/src/sub_story/game/stats/stats_14575f5e0.h"
#include "americas/src/sub_story/game/stats/stats_14575f650.h"
#include "americas/src/sub_story/game/stats/stats_14575f670.h"
#include "americas/src/sub_story/game/renderer/renderer_14575f6e0.h"
#include "americas/src/sub_story/game/system/system_145760f20.h"
#include "americas/src/sub_story/game/streaming/streaming_145761480.h"
#include "americas/src/sub_story/game/audio/audio_1457bd8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a14460.h"
#include "americas/src/sub_story/game/task/ai_145d22910.h"
#include "americas/src/sub_story/game/task/ai_145dafbd0.h"
#include "americas/src/sub_story/game/task/ai_145dafc30.h"
#include "americas/src/sub_story/game/physics/physics_145e6d560.h"
#include "americas/src/sub_story/game/physics/physics_145e6d620.h"
#include "americas/src/sub_story/game/physics/physics_145e6d690.h"
#include "americas/src/sub_story/game/physics/physics_145e6d700.h"

int32_t class_14666eb90::vf27(uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 0)) {
        if (__builtin_expect(!!((uint32_t)a2 == 17), 0)) {
            if ((uint32_t)a3 == 1) {
                sub_141460860(this);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1414633a0(this);
            return 0;
        }
        if ((uint32_t)a2 > 35) {
            return 1;
        }
        switch ((uint64_t)(uint32_t)a2) {
        case 0:
            if (__builtin_expect(!!((uint32_t)a3 == 0), 0)) {
                sub_141461060(this);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 != 1) {
                return 0;
            }
            sub_1414610c0(this);
            return 0;
        case 1:
            if ((uint32_t)a3 == 1) {
                sub_14575f6e0(this);
                return 0;
            }
            break;
        case 2:
            if ((uint32_t)a3 == 1) {
                sub_141461120(this);
                return 0;
            }
            break;
        case 3:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_144723420(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_144723380(this);
            return 0;
        case 4:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_1447235d0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_144723450(this);
            return 0;
        case 5:
            if ((uint32_t)a3 == 1) {
                sub_14575f840(this);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_145761480(this);
            return 0;
        case 6:
            if ((uint32_t)a3 == 1) {
                sub_141460bf0(this);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_14575f730(this);
            return 0;
        case 7:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_144723bb0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_144723630(this);
            return 0;
        case 8:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 != 1) {
                return 0;
            }
            sub_144723c10(this);
            return 0;
        case 9:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                return sub_144724170(this, a2, a3, a4);
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_144723cd0(this, a2, a3, a4);
            return 0;
        case 10:
            if ((uint32_t)a3 == 1) {
                return sub_141462130(this);
            }
            if ((uint32_t)a3 == 2) {
                sub_14575f590(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_14575fff0(this);
            return 0;
        case 11:
            if ((uint32_t)a3 == 1) {
                return sub_141462bc0(this);
            }
            if ((uint32_t)a3 == 2) {
                sub_14575f540(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_145760f20(this);
            return 0;
        case 12:
            if ((uint32_t)a3 == 1) {
                return sub_141464af0(this);
            }
            if ((uint32_t)a3 == 0) {
                return sub_145760630(this);
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_14575f9f0(this);
            return 0;
        case 13:
            if ((uint32_t)a3 == 1) {
                sub_1414613f0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_141463890(this);
            return 0;
        case 14:
            if ((uint32_t)a3 == 2) {
                sub_1447247a0(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                return sub_1447246e0(this);
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            return sub_1447243d0(this);
        case 15:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                return sub_144724850(this);
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1447247e0(*(uint32_u *)(this->f0x10_64 + 156));
            return 0;
        case 16:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_144724cd0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_144724950(this);
            return 0;
        case 17:
            return 1;
        case 18:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_144724ed0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_144724d60(this);
            return 0;
        case 19:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_144725020(this);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 != 0), 0)) {
                return 0;
            }
            sub_144724f40(this);
            return 0;
        case 20:
            if ((uint32_t)a3 == 2) {
                sub_144725180(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_144725020(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_144725040(this);
            return 0;
        case 21:
            if ((uint32_t)a3 == 0) {
                return sub_141464800(this);
            }
            if ((uint32_t)a3 == 1) {
                sub_14575f5e0(this);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            return 0;
        case 22:
            if ((uint32_t)a3 == 2) {
                sub_1447247a0(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_144725510(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            return sub_1447251a0(this);
        case 23:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_144726360(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            return sub_144725910(this);
        case 24:
            if ((uint32_t)a3 == 2) {
                sub_1447266f0(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_144726690(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1447263d0(this);
            return 0;
        case 25:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_1447268b0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_144726720(this);
            return 0;
        case 26:
            if ((uint32_t)a3 == 2) {
                sub_144726b80(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_144726ac0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_144726930(this);
            return 0;
        case 27:
            if ((uint32_t)a3 == 2) {
                sub_14575f800(this);
                return 0;
            }
            if ((uint32_t)a3 == 0) {
                sub_141466640(this);
                return 0;
            }
            if ((uint32_t)a3 != 1) {
                return 0;
            }
            sub_144726bb0(this);
            return 0;
        case 28:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_144727d60(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1447278a0(this);
            return 0;
        case 29:
            if ((uint32_t)a3 == 2) {
                sub_144726f80(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_144726e40(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_144726d30(this);
            return 0;
        case 30:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_144727130(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_144727000(this);
            return 0;
        case 31:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_1447271e0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1447271d0(this);
            return 0;
        case 32:
            if ((uint32_t)a3 == 2) {
                sub_1447247a0(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_144727330(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_144727220(this);
            return 0;
        case 33:
            if ((uint32_t)a3 == 1) {
                sub_144728230(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_144728060(this);
            return 0;
        case 34:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_144727740(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_144727450(this);
            return 0;
        case 35:
            if ((uint32_t)a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_141460860(struct class_14666eb90 *a1)
{
    uint32_t v1;
    struct s_141460860_33 *v2;
    struct s_141460860_34 *v3;
    uint64_t v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_141460860_33 *)sub_141460980(v1);
    if (v2 != NULL) {
        v3 = (struct s_141460860_34 *)sub_144fce000(v2->f0x14_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_1403f15c0(v3->f0x58_32, v3->f0x88_32) != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 3))(v3)   != 0) {
                    if ((uint8_t)sub_141460920(a1, ((struct s_1400cacd0_33 *)(v3))) != 0) {
                        sub_144ecf9b0(); return;
                    }
                }
                sub_1414609f0(a1);
                sub_144ecf9b0(); return;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0), 1)) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_144e72530(v1) != 0) {
        v4 = 18;
    } else {
        v4 = 35;
    }
    sub_141460bb0(a1, v4);
    sub_144ecf9b0(); return;
}

int8_t sub_141460920(struct class_14666eb90 *a1, struct s_141460970_0 *a2)
{
    if (__builtin_expect(!!((uint8_t)sub_141460970(a2) != 0), 0)) {
        if ((uint8_t)sub_141460d40(a1, ((struct s_141460d40_1 *)(a2))) != 0) {
            sub_141460bb0(a1, 2);
            return 1;
        }
    }
    return 0;
}

int8_t sub_141460970(struct s_141460970_0 *a1)
{
    return a1->f0x84_32 == 8;
}

void *sub_141460980(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf401 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

int32_t sub_1414609f0(struct class_14666eb90 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_1414609f0_33 *v3;
    struct s_1456edd30_0 *v4;

    v1 = (uint32_t)sub_141460a70(a1);
    if (__builtin_expect(!!(v1 == 1), 0)) {
        sub_14575f670(a1, 0);
        v2 = (rsi & 0xffffffffffffff00) | 1;
    } else if (v1 == 2) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        sub_14575f670(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    } else if (v1 == 3) {
        v3 = (struct s_1414609f0_33 *)sub_141460980(*(uint32_u *)(a1->f0x10_64 + 156));
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if (v3 != NULL) {
            v4 = (struct s_1456edd30_0 *)sub_144fce000(v3->f0x14_32);
            if (v4 != NULL) {
                sub_1456edd30(v4);
            }
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_141460a70(struct class_14666eb90 *a1)
{
    int32_t v1, v2;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 == 17) {
        return sub_141460af0(a1);
    }
    v2 = v1 - 16;
    if (__builtin_expect(!!(v2 > 16), 1)) {
        return 0;
    }
    switch ((uint64_t)v2) {
    case 0:
        return sub_144728be0(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x58c_8);
    case 1: case 2: case 5: case 7: case 9: case 10: case 12: case 13: case 15:
        break;
    case 3:
        return ((int32_t (*)(FD_ANYARGS))sub_144728c30)(a1, 184);
    case 4:
        return ((int32_t (*)(FD_ANYARGS))sub_144728ce0)(a1, 184);
    case 6:
        return ((int8_t (*)(FD_ANYARGS))sub_144729130)(*(uint32_u *)(a1->f0x10_64 + 156), 184);
    case 8:
        return ((int32_t (*)(FD_ANYARGS))sub_144728d90)(a1, 184);
    case 11:
        return ((int32_t (*)(FD_ANYARGS))sub_144728e30)(a1, 184);
    case 14:
        return ((int32_t (*)(FD_ANYARGS))sub_144728ed0)(a1, 184);
    case 16:
        return ((int32_t (*)(FD_ANYARGS))sub_1447290b0)(a1, 184);
    default:
        __unreachable();
    }
    return 0;
}

int32_t sub_141460af0(struct class_14666eb90 *a1)
{
    struct s_141460af0_33 *v1;

    if (a1->f0x68_32 == 0) {
        return 1;
    }
    if (a1->f0x20_64 == 0) {
        return 1;
    }
    if ((a1->f0xca_8 & 1) != 0 || (a1->f0x661_8 & 0x10) != 0) {
        return 1;
    }
    v1 = (struct s_141460af0_33 *)sub_141460b70(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL || v1->f0x2b58_32 != 1) {
        return 0;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   != 0), 0)) {
        if (__builtin_expect(!!(a1->f0x58e_8 != 0), 0)) {
            return 1;
        }
    } else {
        a1->f0x58e_8 = 1;
    }
    return 0;
}

uint64_t sub_141460b70(uint32_t a1)
{
    struct s_141460b70_32 *v1;
    struct s_141460b70_33 *v2;

    v1 = (struct s_141460b70_32 *)sub_144ef6310(a1);
    if (v1 != NULL) {
        v2 = (struct s_141460b70_33 *)sub_144fce000(v1->f0x14_32);
        if (v2 != NULL) {
            return ((uint64_t)(sub_144fcdfb0(v2->f0x88_32)));
        }
    }
    return 0;
}

void sub_141460bb0(struct class_14666eb90 *a1, uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 <= 30 && ((uint32_t)0x4a00249f >> (a2 & 0x1f)) & 1), 1)) {
        a1->f0xc4_8 = a1->f0xc4_8 | 0x80;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), a2); return;
    }
    v1 = a1->f0xc4_32;
    if ((int8_t)v1 > -1) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), a2); return;
    }
    a1->f0xc4_32 = v1 & 0xffffff7f;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), a2); return;
}

void sub_141460bf0(struct class_14666eb90 *a1)
{
    int32_t v1;
    struct s_141460bf0_32 *v2, *v4;
    uint64_t v3, v6;
    struct s_141460bf0_33 *v5;
    struct s_141460bf0_34 *v7;
    struct s_141463740_1 *v8;
    uint8_t local_40[16];
    uint8_t local_30[32];

    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
        return;
    }
    v1 = a1->f0x648_32;
    if (__builtin_expect(!!(v1 < 0), 0)) {
        v2 = (struct s_141460bf0_32 *)a1->f0x10_64;
        if (sub_144dd7510(v2->f0x9c_32) != 0) {
            sub_141460bb0(a1, 2); return;
        }
        v3 = sub_145e6d560(v2);
        v4 = (struct s_141460bf0_32 *)a1->f0x10_64;
        if ((uint8_t)v3 != 0) {
            v5 = (struct s_141460bf0_33 *)sub_14526f780(v4->f0x9c_32);
            if (v5 != NULL) {
                sub_141508900(((struct s_140876f40_0 *)(sub_145451dc0(v5))), 100, 5, 0, 0);
                v6 = v5->f0x1888_64;
                v4 = (struct s_141460bf0_32 *)a1->f0x10_64;
                if (v6 != 0) {
                    *(uint64_u *)local_40 = v6;
                    *(ptr_u *)local_30 = local_40;
                    *(ptr_u *)&local_30[8] = (void *)sub_144728290;
                    *(ptr_u *)&local_40[8] = v4;
                    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
                    v4 = (struct s_141460bf0_32 *)a1->f0x10_64;
                }
            }
        }
        v7 = (struct s_141460bf0_34 *)sub_141460980(v4->f0x9c_32);
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            v8 = (struct s_141463740_1 *)sub_144fce000(v7->f0x14_32);
        }
        sub_141463740(a1, v8, 1);
    } else {
        sub_141460bb0(a1, (uint32_t)v1);
        if (a1->f0x648_32 != -1) {
            a1->f0x648_32 = 0xffffffff;
        }
    }
    return;
}

int32_t sub_141460d40(struct class_14666eb90 *a1, struct s_141460d40_1 *a2)
{
    struct s_141460d40_33 *v1;
    struct s_141460d40_34 *v2;
    struct s_141460d40_35 *v3;
    struct s_141460d40_38 *v4;
    struct s_141460d40_37 *v5;
    uint32_t v6, v22, v24;
    struct s_140fabcf0_0 *v7;
    uint64_t v8, v9, v10, v15;
    uint128_t v11, v12, v17, v18, v19, v21;
    uint8_t v13, v16;
    struct s_1450bc1b0_1 *v14;
    float v20;
    struct s_141460d40_36 *v23;
    uint32_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = (struct s_141460d40_33 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (a2->f0x100_32 - 19 < 4) {
        return 0;
    }
    v2 = (struct s_141460d40_34 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL || v2->f0xfa_8 != 5) {
        return 0;
    }
    v3 = (struct s_141460d40_35 *)sub_145234970(((struct s_1400016d0_33 *)(v2)), 0, 0);
    if (v3 == NULL) {
        return 0;
    }
    if ((void *)v1 == v3) {
        if ((uint8_t)sub_141463230(a1, ((struct s_1400016d0_33 *)(v2))) == 0) {
            return 0;
        }
        v4 = (struct s_141460d40_38 *)sub_144fcdfb0(a2->f0x88_32);
        if (v4 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_14575f930(v4) == 0) {
            return 0;
        }
        v5 = ((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 432));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1453085b0(v5, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
        v6 = a1->f0x438_32;
        if (__builtin_expect(!!(v6 == 0), 0)) {
            sub_1452d4d40(v2, &local_4c, &local_50);
            v7 = (struct s_140fabcf0_0 *)sub_140bde950(*(uint32_u *)(a1->f0x10_64 + 156));
            v8 = *(uint64_u *)&g_146df5b88;
            v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
            *(uint64_u *)&g_146df5b88 = v9;
            if (__builtin_expect(!!(((uint32_t)v9 & 0x7fff) > 0x3ffe), 0)) {
                if (v7 != NULL) {
                    if ((uint8_t)sub_140fabcf0(v7) != 0) goto L_b25;
                }
                v10 = VCALL(v4, 47)(v4);
                v11 = local_50;
                v12 = local_4c;
                v13 = *(uint8_t *)&g_14a020e6c;
                v14 = (struct s_1450bc1b0_1 *)sub_144de7c70(v4->f0x2a78_32);
                local_58 = v10;
                local_60 = v13;
                local_68 = 0;
                sub_145760520(v5, v14, v12, v11, local_68, local_60, local_58);
                return 0;
            }
        L_b25:
            v15 = VCALL(v4, 47)(v4);
            v11 = local_50;
            v12 = local_4c;
            v16 = *(uint8_t *)&g_14a020e6c;
            v14 = (struct s_1450bc1b0_1 *)sub_144de7c70(v4->f0x2a78_32);
            local_58 = v15;
            local_60 = v16;
            local_68 = 2;
            sub_145760520(v5, v14, v12, v11, local_68, local_60, local_58);
            return 0;
        }
        if (v6 == 2) {
            v17 = *(uint128_t *)(((char *)((void *)a1)) + 944);
            v18 = v_fsub32x4(v17, *(uint128_u *)(((char *)((void *)v4)) + 0x2ad0));
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = *(float_u *)&g_14a020e5c;
            v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > v20 * v20)) {
                if (a1->f0x434_32 - 1 > 1) {
                    v22 = 21;
                } else {
                    v22 = 19;
                }
                a2->f0x100_32 = v22;
                *(uint128_t *)(((char *)((void *)a2)) + 32) = v17;
                sub_14575f550(v5);
                return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            }
        } else if (v6 != 3) {
            return 0;
        }
        sub_14575f550(v5);
        return 0;
    }
    v23 = (struct s_141460d40_36 *)sub_144ef6310(v3->f0x9c_32);
    if (v23 == NULL) {
        return 0;
    }
    v5 = (struct s_141460d40_37 *)sub_144fce000(v23->f0x14_32);
    if (v5 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 3))(v5)   == 0) {
        return 0;
    }
    v24 = v5->f0x100_32;
    if (v24 == 19) {
        a2->f0x100_32 = 20;
    } else {
        if (v24 != 21) {
            return 0;
        }
        a2->f0x100_32 = 22;
    }
    return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
}

void sub_141461060(struct class_14666eb90 *a1)
{
    struct s_140ba85b0_1 *v1;
    struct s_1452dfc40_1 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140ba85b0_1 *)a1->f0x10_64;
    sub_140ba85b0(((struct s_140ba85b0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 24))), v1);
    if (__builtin_expect(!!((uint8_t)sub_140fe6160(v1) == 0), 0)) {
        v2 = (struct s_1452dfc40_1 *)sub_141b5a450(v1);
        if (v2 != NULL) {
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), v2, 1);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_1414610c0(struct class_14666eb90 *a1)
{
    struct s_1414610c0_33 *v1;
    struct s_1414610c0_34 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1414610c0_33 *)sub_144ef6310(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_1414610c0_34 *)sub_144fce000(v1->f0x14_32);
        if (v2 != NULL && (v2->f0xa7_8 & 1) != 0) {
            sub_144ecf9b0(); return;
        }
    }
    sub_141464230(a1);
    sub_141460bb0(a1, 2);
    sub_144ecf9b0(); return;
}

void sub_141461120(struct class_14666eb90 *a1)
{
    struct s_141461120_32 *v1;
    struct s_141461120_33 *v2;
    struct s_141461120_34 *v3;
    uint64_t v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141461120_32 *)a1->f0x10_64;
    v2 = (struct s_141461120_33 *)sub_141460980(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_141461120_34 *)sub_144fce000(v2->f0x14_32);
    }
    sub_141461220(a1, v3);
    if (__builtin_expect(!!((uint8_t)sub_141462520(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0), 0)) {
        v4 = 17;
    } else {
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            if ((v3->f0xa6_8 & 1) != 0) {
                if ((uint8_t)sub_141465730(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xd0_32) != 0) {
                    v4 = 3;
                    sub_141460bb0(a1, v4);
                    sub_144ecf9b0(); return;
                }
            }
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v3, 3))(v3)   == 0), 1)) {
                sub_144734b70(a1);
                sub_144ecf9b0(); return;
            }
            if ((uint8_t)sub_141461f40(a1->f0x58c_8, v3, v1) == 0) {
                sub_1414661b0(a1, v1, v3, 0);
            }
            sub_141463eb0(a1, v3);
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_144e72530(v1->f0x9c_32) == 0) {
            sub_144ecf9b0(); return;
        }
        v4 = 18;
    }
    sub_141460bb0(a1, v4);
    sub_144ecf9b0(); return;
}

void sub_141461220(struct class_14666eb90 *a1, struct s_141461220_1 *a2)
{
    uint32_t v1, v2, v5, v7, v8, v10, v11;
    uint64_t v3, v12, v13, v16;
    struct s_141461220_32 *v4;
    uint16_t v6;
    uint8_t v9;
    struct s_141461220_33 *v14;
    struct s_140439150_0 *v15;
    uint128_t v17;
    uint8_t local_38;

    if (a2 == NULL) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2)   == 0) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
    } else {
        v1 = a2->f0x100_32;
        v4 = (struct s_141461220_32 *)sub_144fcdfb0(a2->f0x88_32);
        if (v4 == NULL) {
            v2 = 0;
            v3 = 0;
        } else {
            v5 = v4->f0x2b58_32;
            if (v5 != 1) {
                v2 = v5;
                v3 = 0;
            } else {
                v3 = sub_140f4a770(v4->f0xaca8_8, v4->f0xb25c_32);
                v2 = 1;
            }
        }
    }
    v6 = a1->f0x660_16;
    v7 = a1->f0x600_32;
    v8 = a1->f0x618_32;
    if (v1 == v8 && v2 == v7) {
        return;
    }
    if (v1 != v8) {
        a1->f0x618_32 = v1;
    }
    if (v2 != v7) {
        a1->f0x600_32 = v2;
    }
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        if (((uint8_t)v6 & 0x20) != 0) {
            v9 = 1;
        } else {
            v10 = (uint32_t)v6 | 0x20;
            a1->f0x660_16 = v10;
            v9 = (v10 & 0x20) >> 5;
        }
    } else if (((uint8_t)v6 & 0x20) != 0) {
        v11 = (uint32_t)v6 & 0xffdf;
        a1->f0x660_16 = v11;
        v9 = (v11 & 0x20) >> 5;
    } else {
        v9 = 0;
    }
    v12 = sub_1414613d0(v7, v8, (uint8_t)(((uint32_t)v6 & 0x20) >> 5));
    v13 = sub_1414613d0(v2, v1, v9);
    v14 = (struct s_141461220_33 *)a1->f0x10_64;
    v15 = (struct s_140439150_0 *)sub_144eda820(v14->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)v12 != 0 || (uint8_t)v13 == 0), 0)) {
        if (((uint8_t)v13 | ((uint8_t)v12 ^ 1)) != 0) {
            return;
        }
        if (a2 != NULL) {
            if (v15 == NULL) {
                return;
            }
            local_38 = 0;
            v16 = 0;
            v17 = 0xbf800000;
            sub_140439150(v15, v16, 4, v17, local_38);
            return;
        }
        if (v15 == NULL) {
            return;
        }
        v17 = 0x3f800000;
    } else {
        if (v15 == NULL) {
            return;
        }
        v17 = 0xbf800000;
    }
    local_38 = 0;
    v16 = ((uint64_t)v14 & 0xffffffffffffff00) | 1;
    sub_140439150(v15, v16, 4, v17, local_38);
    return;
}

int32_t sub_1414613d0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == 4 || a3 != 0), 1)) {
        v1 = 0;
    } else {
        v1 = (a2 != 18) & (a2 != 0);
    }
    return v1;
}

void sub_1414613f0(struct class_14666eb90 *a1)
{
    struct s_1414613f0_32 *v1;
    struct s_1414613f0_33 *v2;
    uint8_t v3;
    struct s_1414613f0_34 *v4;
    struct s_1414613f0_35 *v5;
    struct s_1414613f0_36 *v6;
    struct s_1414613f0_37 *v7;
    struct s_1414613f0_38 *v8;
    uint32_t v9, v13, v14;
    struct s_1414613f0_39 *v10;
    struct s_1414613f0_41 *v11;
    struct s_1414613f0_40 *v12;
    float v15;
    uint128_t v16, v17, v20;
    uint64_t v18;
    struct s_1414613f0_42 *v19;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1414613f0_32 *)a1->f0x10_64;
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v2 = (struct s_1414613f0_33 *)sub_141460980(v1->f0x9c_32);
    v3 = 1;
    if (v2 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_1414613f0_34 *)sub_144fce000(v2->f0x14_32);
        if (v4 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 3))(v4)   != 0) {
                if ((uint8_t)sub_141460920(a1, ((struct s_1400cacd0_33 *)(v4))) != 0) {
                    sub_144ecf9b0(); return;
                }
            }
            v3 = 0;
        }
    }
    v5 = (struct s_1414613f0_35 *)sub_144dd7510(v1->f0x9c_32);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        sub_1414616f0(a1);
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)(v5->f0xfa_8 - 5) < 2) {
        v6 = (struct s_1414613f0_36 *)sub_145234970(v5, 0, 0);
        if (v6 != NULL) {
            v7 = (struct s_1414613f0_37 *)sub_144ef6310(v6->f0x9c_32);
            if (v7 != NULL) {
                v8 = (struct s_1414613f0_38 *)sub_144fce000(v7->f0x14_32);
                if (v8 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 3))(v8)   != 0) {
                        v9 = v8->f0x100_32;
                        if (v9 == 19) goto L_b7;
                        if (v9 == 7) {
                            sub_141462b00(a1, 17);
                            sub_144ecf9b0(); return;
                        }
                        if (v9 == 21) goto L_b7;
                    }
                }
            }
            if ((uint8_t)sub_141462520(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
                sub_141462b00(a1, 17);
                sub_144ecf9b0(); return;
            }
        }
    }
L_b7:
    if ((uint8_t)sub_1414616f0(a1) != 0) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)(v5->f0xfa_8 - 5) >= 2) {
        sub_1414618d0(a1);
        sub_144ecf9b0(); return;
    }
    if (v3 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 3))(v4)   != 0) {
            v10 = (struct s_1414613f0_39 *)sub_145234970(v5, 0, 0);
            if (v10 == NULL) {
                v11 = NULL;
            } else {
                v12 = (struct s_1414613f0_40 *)sub_144ef6310(v10->f0x9c_32);
                if (v12 == NULL) {
                    v11 = NULL;
                } else {
                    v11 = (struct s_1414613f0_41 *)sub_144fce000(v12->f0x14_32);
                    if (v11 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 3))(v11)   == 0) {
                            v11 = NULL;
                        } else {
                            *(uint128_t *)(((char *)((void *)v4)) + 32) = *(uint128_t *)(((char *)((void *)v11)) + 32);
                        }
                    }
                }
            }
            v13 = a1->f0x618_32;
            if (__builtin_expect(!!(v13 != 20), 0)) {
                if (__builtin_expect(!!(((v11 == NULL) | (v13 != 22)) == 0), 1)) {
                    if (v11->f0x100_32 != 19) goto L_b42;
                    v14 = 20;
                    goto L_b47;
                }
            } else {
                if (__builtin_expect(!!(v11 != NULL && v11->f0x100_32 == 21), 0)) {
                    v14 = 22;
                    goto L_b47;
                }
                local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_58, &local_48);
                v15 = *(float_u *)&g_14a020e50;
                v16 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v4)) + 32), local_48);
                v17 = v_fmul32x4(v16, v16);
                if (v15 * v15 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) {
                    v18 = 6;
                    sub_141460bb0(a1, v18);
                    sub_144ecf9b0(); return;
                }
            }
            if (v11 != NULL) {
                if (v13 != 22) {
                    sub_144ecf9b0(); return;
                }
            }
        }
    }
L_b42:
    v19 = (struct s_1414613f0_42 *)sub_145299740(v5->f0x9c_32);
    if (v19 == NULL) {
        sub_144ecf9b0(); return;
    }
    v20 = sub_145255c10(v1->f0xf8_16, *(uint32_u *)&g_14a020e20, *(uint32_u *)&g_14a020e24);
    if (!(v19->f0x250_f32 > as_f32((uint32_t)v20))) {
        sub_144ecf9b0(); return;
    }
    v18 = 5;
    sub_141460bb0(a1, v18);
    sub_144ecf9b0(); return;
L_b47:
    a1->f0x618_32 = v14;
    v4->f0x100_32 = v14;
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    sub_144ecf9b0(); return;
}

int8_t sub_1414616f0(struct class_14666eb90 *a1)
{
    uint32_t v1;
    struct s_1414616f0_33 *v2;
    struct s_1414616f0_34 *v3;

    v1 = (uint32_t)sub_141461770(a1);
    if (__builtin_expect(!!(v1 == 0 || v1 == a1->f0x618_32), 1)) {
        return 0;
    }
    v2 = (struct s_1414616f0_33 *)sub_141460980(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != NULL) {
        v3 = (struct s_1414616f0_34 *)sub_144fce000(v2->f0x14_32);
        if (v3 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 3))(v3)   != 0) {
                v3->f0x100_32 = v1;
                sub_141460bb0(a1, 2);
                return 1;
            }
        }
    }
    return 0;
}

uint64_t sub_141461770(struct class_14666eb90 *a1)
{
    uint32_t v1;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v1 == 13), 0)) {
        return sub_1414617b0(a1);
    }
    if (__builtin_expect(!!(v1 == 21), 0)) {
        return sub_14575f560(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    }
    if (__builtin_expect(!!(v1 == 34), 1)) {
        return sub_1447289b0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    }
    if (__builtin_expect(!!(v1 == 4), 0)) {
        return sub_144728960(a1);
    }
    return 0;
}

int32_t sub_1414617b0(struct class_14666eb90 *a1)
{
    struct s_1414617b0_32 *v1;
    struct s_145234970_0 *v2;
    int32_t v3;
    struct s_1414617b0_33 *v4;
    struct s_1414617b0_34 *v5;
    uint32_t v6;
    struct s_1414617b0_35 *v7;

    v1 = (struct s_1414617b0_32 *)a1->f0x10_64;
    v2 = (struct s_145234970_0 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        return sub_14575fae0(a1->f0x618_32);
    }
    if (((uint64_t)(sub_145234970(v2, 0, 0))) == (uint64_t)v1) {
        v3 = a1->f0x618_32;
        if (!(v3 < 11)) {
            if (v3 == 11) {
                return 10;
            }
            if (__builtin_expect(!!(v3 == 9), 0)) {
                return 19;
            }
            if (v3 == 22) {
                return 21;
            }
        } else {
            if (__builtin_expect(!!(v3 == 20), 0)) {
                return 2;
            }
            if (__builtin_expect(!!(v3 == 22), 0)) {
                return 8;
            }
        }
        return v3;
    }
    if (__builtin_expect(!!(a1->f0x4d0_f32 > 0.5f), 0)) {
        return sub_14575fae0(a1->f0x618_32);
    }
    v4 = (struct s_1414617b0_33 *)sub_145234970(v2, 0, 0);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1414617b0_34 *)sub_144ef6310(v4->f0x9c_32);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = (struct s_1414617b0_35 *)sub_144fce000(v5->f0x14_32);
        if (v7 == NULL) {
            v6 = 0;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 3))(v7)   == 0) {
            v6 = 0;
        } else {
            v6 = v7->f0x100_32;
        }
    }
    return sub_141461880(v6);
}

int32_t sub_141461880(int32_t a1)
{
    if (__builtin_expect(!!(a1 == 2), 1)) {
        return 3;
    }
    if (__builtin_expect(!!(a1 < 19), 0)) {
        if (__builtin_expect(!!(a1 == 5), 0)) {
            return 3;
        }
        if (__builtin_expect(!!(a1 == 8), 0)) {
            return 9;
        }
        if (__builtin_expect(!!(a1 == 10), 0)) {
            return 11;
        }
    } else {
        if (a1 == 19) {
            return 20;
        }
        if (a1 == 21) {
            return 22;
        }
    }
    return a1;
}

int32_t sub_1414618d0(struct class_14666eb90 *a1)
{
    struct s_1414618d0_32 *v1;
    struct s_1414618d0_33 *v2;
    struct s_1414618d0_34 *v3;
    void *v4, *v7;
    struct s_141461c50_0 *v5;
    struct s_1414618d0_35 *v6;
    uint8_t v8, v11, v12;
    bool v9;
    uint64_t v10;
    uint32_t v13;
    uint64_t local_48;

    v1 = (struct s_1414618d0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144e72540(v1->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_141461ad0(a1) != 0) {
        return 0;
    }
    v2 = (struct s_1414618d0_33 *)sub_141460980(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1414618d0_34 *)sub_144fce000(v2->f0x14_32);
    if (__builtin_expect(!!(v3 == NULL || v3->f0x84_32 == 7), 0)) {
        return 0;
    }
    v4 = (void *)sub_144fcdfb0(v3->f0x88_32);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return 0;
    }
    v5 = (struct s_141461c50_0 *)sub_141461c00(*(uint32_u *)(a1->f0x10_64 + 156));
    v6 = (struct s_1414618d0_35 *)sub_141461b60(*(uint32_u *)(a1->f0x10_64 + 156));
    v7 = (void *)sub_145234970(((struct s_1400016d0_33 *)(sub_144dd7510(v1->f0x9c_32))), 0, 0);
    v8 = 1;
    local_48 = (uint64_t)v4;
    v9 = v6 == NULL;
    if (!v9 && v7 != NULL) {
        v10 = sub_140b2f220(v6, v7);
        v8 = (uint8_t)v10 ^ 1;
    }
    if (v5 == NULL || v7 == NULL) {
        v11 = 0;
    } else {
        v11 = (uint8_t)sub_141461b40(v5, v7);
    }
    if (v9) {
        v12 = 0;
    } else {
        v12 = ((int32_t)v6->f0x74_32 < v6->f0x1f40_8) & ((v6->f0x6168_8 & 2) == 0);
    }
    if (__builtin_expect(!!((uint8_t)sub_141461cd0(v1) != 0), 1)) {
        return 0;
    }
    if (v7 != v1 && v7 != NULL) {
        if (__builtin_expect(!!(((v12 ^ 1) | v8) == 0), 1)) {
            sub_14575f780(v3->f0x58_32, v3->f0x88_32);
            return 0;
        }
        if (v11 == 0) {
            if ((v8 | v12) != 0) {
                return 0;
            }
            if ((uint8_t)sub_144728310(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
                return 0;
            }
        }
        if ((uint8_t)sub_141461b40(v5, v1) != 0) {
            return 0;
        }
        sub_143b7ca60(v5, v1);
        return 0;
    }
    if (v12 == 0) {
        if ((uint8_t)sub_144728310(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
            return 0;
        }
        if (__builtin_expect(!!(v7 != v1), 0)) {
            sub_1414637f0(a1);
            v13 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            sub_14575f670(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            return v13;
        }
        sub_141460bb0(a1, 9);
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_14575fbf0(v4, v1) == 0) {
        return 0;
    }
    sub_14575f780(v3->f0x58_32, v3->f0x88_32);
    return 0;
}

int32_t sub_141461ad0(struct class_14666eb90 *a1)
{
    struct s_141461ad0_32 *v1;
    struct s_141461c50_0 *v2;
    struct s_140b2f220_0 *v3;
    uint64_t v4, v5;

    v1 = (struct s_141461ad0_32 *)a1->f0x10_64;
    v2 = (struct s_141461c50_0 *)sub_141461c00(v1->f0x9c_32);
    v3 = (struct s_140b2f220_0 *)sub_141461b60(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (uint32_t)sub_140b2f220(v3, v1);
    }
    if (v2 == NULL) {
        v5 = 0;
    } else {
        v5 = sub_141461b40(v2, v1);
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (uint8_t)v5);
}

int8_t sub_141461b40(struct s_141461c50_0 *a1, void *a2)
{
    bool v1;

    v1 = sub_141461bb0(a1, a2) != 0;
    return v1;
}

uint64_t sub_141461b60(uint32_t a1)
{
    struct s_141461b60_32 *v1;
    struct s_141461b60_33 *v2;
    void *v3;

    v1 = (struct s_141461b60_32 *)sub_144ef6310(a1);
    if (v1 != NULL) {
        v2 = (struct s_141461b60_33 *)sub_144fce000(v1->f0x14_32);
        if (v2 != NULL) {
            v3 = (void *)sub_140f371e0(v2->f0x88_32);
            if (v3 != NULL) {
                return VCALL(v3, 44)(v3);
            }
        }
    }
    return 0;
}

void *sub_141461bb0(struct s_141461c50_0 *a1, void *a2)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b18)));
    v1 = sub_141461c50(a1, ((uint64_t)(a2)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b18)));
    return (void *)((uint32_t)v1 != -1 ? (uint64_t)a1 + ((uint64_t)(uint32_t)v1 << 5) + 9808 : 0);
}

uint64_t sub_141461c00(uint32_t a1)
{
    struct s_141461c00_32 *v1;
    struct s_141461c00_33 *v2;
    void *v3;

    v1 = (struct s_141461c00_32 *)sub_144ef6310(a1);
    if (v1 != NULL) {
        v2 = (struct s_141461c00_33 *)sub_144fce000(v1->f0x14_32);
        if (v2 != NULL) {
            v3 = (void *)sub_140f371e0(v2->f0x88_32);
            if (v3 != NULL) {
                return VCALL(v3, 42)(v3);
            }
        }
    }
    return 0;
}

int32_t sub_141461c50(struct s_141461c50_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    void *v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b18)));
    v1 = a1->f0x264c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0xffffffff;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b18)));
        return v2;
    }
    if (__builtin_expect(!!(a1->f0x2658_64 == a2), 0)) {
        v2 = 0;
    } else {
        v3 = (uint64_t)v1 - 1;
        v4 = 0;
        v5 = ((char *)((void *)a1)) + 9848;
        for (;;) {
            if (v3 == v4) {
                v2 = 0xffffffff;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b18)));
                return v2;
            }
            v4 = v4 + 1;
            if (*(uint64_u *)v5 != a2) {
                v5 = ((char *)(v5)) + 32;
            } else {
                break;
            }
        }
        v2 = v4 < v1 ? (uint32_t)v4 : 0xffffffff;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b18)));
    return v2;
}

uint64_t sub_141461cd0(struct s_141461cd0_0 *a1)
{
    struct s_141461cd0_32 *v1;
    struct s_141461cd0_33 *v2;
    uint32_t v3, v19, v21, v22;
    struct s_141461cd0_34 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12;
    struct s_141461cd0_35 *v13;
    struct s_141461cd0_36 *v14;
    uint8_t v15;
    struct s_141461cd0_37 *v16;
    void *v17, *v23;
    uint64_t v18, v25;
    struct s_141461cd0_38 *v20;
    struct s_14176ffd0_0 *v24;

    v1 = (struct s_141461cd0_32 *)sub_144ef6310(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141461cd0_33 *)sub_144fce000(v1->f0x14_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x84_32;
    if (v3 == 7 || v3 == 9) {
        return 0;
    }
    v4 = (struct s_141461cd0_34 *)sub_144fcdfb0(v2->f0x88_32);
    if (v4 == NULL || v4->f0x2b58_32 != 1) {
        return 0;
    }
    if ((uint8_t)sub_1405281e0(v4->f0xb240_64) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1452dd4c0(v4->f0xb1b4_32, v4->f0xb1b8_32) != 0) {
        return 0;
    }
    v5 = v4->f0x2c7e_64;
    v6 = v_subsatu8x16(v5, 0) | v_subsatu8x16(0, v5);
    v7 = v_add16x8(v6 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v6, 8));
    v8 = v_add32x4(v7 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v7, 16));
    v9 = v4->f0x2c86_32;
    v10 = v_subsatu8x16(v9, 0) | v_subsatu8x16(0, v9);
    v11 = v_add16x8(v10 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v10, 8));
    v12 = v_add32x4(v11 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v11, 16));
    if ((uint8_t)((uint8_t)v_add64x2(v12 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v12, 32)) + (uint8_t)v_add64x2(v8 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v8, 32)) + v4->f0x2c8a_8 + v4->f0x2c8b_8) == 0) {
        return 0;
    }
    if ((int8_t)v4->f0xb26f_8 <= -1) {
        if (!(v4->f0xacc0_f32 > 60.0f)) goto L_b17;
    }
    v13 = (struct s_141461cd0_35 *)VCALL(v4, 43)(v4, 0.0);
    if (v13 != NULL && v13->f0x6138_64 != 0) {
        if ((v13->f0x74_8 & 0xfe) == 0) {
            return 0;
        }
        if ((uint8_t)sub_140b2f220(((struct s_140b2f220_0 *)(v13)), a1) != 0) {
            return 0;
        }
    }
L_b17:
    v14 = (struct s_141461cd0_36 *)sub_144dd7510(a1->f0x9c_32);
    if (__builtin_expect(!!(v14 == NULL), 1)) {
        return 0;
    }
    v15 = v14->f0xfa_8;
    if (v15 > 14) {
        return 0;
    }
    if (!(((uint32_t)0x718d >> ((uint32_t)v15 & 0x1f)) & 1)) {
        return 0;
    }
    if (v15 > 11) {
        return 0;
    }
    v16 = (struct s_141461cd0_37 *)VCALL(v4, 39)(v4, 0x718d);
    if (v16 != NULL && (v16->f0x15b0_8 & 4) == 0) {
        if ((uint8_t)sub_141ca00d0(v16, a1) != 0 || (int32_t)v16->f0x1b4_32 < 3) {
            return 0;
        }
    }
    v17 = (void *)sub_144eb3750(v14->f0x9c_32);
    if (((v17 == a1) | (v17 == NULL)) == 0) {
        v18 = sub_141461cd0(((struct s_1400016d0_33 *)(v17)));
        if ((uint8_t)v18 != 0) {
            return (v18 & 0xffffffffffffff00) | 1;
        }
    }
    v19 = v4->f0xac30_32;
    if (v19 != 0x1ffff) {
        v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v21 = v19 & 0x1ffff;
        v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
        if ((~v22 & v20->f0x30_32) == 0) {
            if ((v22 & 0x7fe0000) == (v19 & 0xfffe0000)) {
                v23 = (void *)v20->f0x0_64;
                if (v23 != NULL) {
                    if (sub_144dd7510(*(uint32_u *)(((char *)(v23)) + v21 * v20->f0x8_32 + 156)) == (uint64_t)v14) {
                        return 0;
                    }
                }
            }
        }
    }
    v24 = (struct s_14176ffd0_0 *)sub_140f4dbb0(v4->f0xaca0_32);
    v25 = sub_144de7c70(v4->f0x2a78_32);
    if (((v24 == NULL) | (v25 == 0)) == 0) {
        return sub_14176ffd0(v24, a1, v25);
    }
    return 0;
}

uint64_t sub_141461f40(uint8_t a1, struct s_141461f40_1 *a2, struct s_141461f40_2 *a3)
{
    struct s_141461f40_1 *rsi;
    uint32_t v1;
    struct s_141461f40_32 *v2;
    struct s_141461f40_33 *v3;
    void *v4, *v8;
    bool v5;
    uint64_t v6, v7, v9, v13;
    uint8_t v10;
    struct s_14501bf10_0 *v11;
    struct s_141461f40_34 *v12;

    v1 = a2->f0x100_32;
    if (__builtin_expect(!!(v1 > 23), 1)) {
        rsi = (struct s_141461f40_1 *)(((uint64_t)rsi & 0xffffffffffffff00) | 1);
        return (uint32_t)(uint64_t)rsi;
    }
    switch ((uint64_t)v1) {
    case 0:
        break;
    case 1: case 4: case 6: case 7: case 12: case 13: case 19: case 20: case 21: case 22:
        rsi = (struct s_141461f40_1 *)(((uint64_t)rsi & 0xffffffffffffff00) | 1);
        return (uint32_t)(uint64_t)rsi;
    case 2: case 3:
        if ((a1 & 1) != 0) {
            rsi = (struct s_141461f40_1 *)(((uint64_t)rsi & 0xffffffffffffff00) | 1);
            return (uint32_t)(uint64_t)rsi;
        }
        v2 = (struct s_141461f40_32 *)sub_144dd7540(a3->f0x9c_32);
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            rsi = a2;
            rsi = (struct s_141461f40_1 *)(((uint64_t)rsi & 0xffffffffffffff00) | 1);
            return (uint32_t)(uint64_t)rsi;
        }
        v3 = (struct s_141461f40_33 *)v2->f0x898_64;
        if (v3 == NULL || (v2->f0x10_32 & 0x20) != 0) {
            rsi = a2;
            rsi = (struct s_141461f40_1 *)(((uint64_t)rsi & 0xffffffffffffff00) | 1);
            return (uint32_t)(uint64_t)rsi;
        }
        v4 = (void *)sub_144fcdfb0(a2->f0x88_32);
        v5 = v4 != NULL;
        if (v5) {
            v6 = sub_14575fbf0(v4, a3);
            rsi = (struct s_141461f40_1 *)(((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1));
        } else {
            rsi = (struct s_141461f40_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | 1);
        }
        v7 = sub_144eb3780(v3->f0x9c_32);
        if (v7 == 0) {
            return (uint32_t)(uint64_t)rsi;
        }
        v8 = (void *)sub_14503f360(((struct s_1404e0980_0 *)(v7 + 64)));
        if (v8 == NULL) {
            return (uint32_t)(uint64_t)rsi;
        }
        if (__builtin_expect(!!(v5), 0)) {
            v9 = sub_14575fbf0(v4, v8);
            v10 = (uint8_t)v9 ^ 1;
        } else {
            v10 = 1;
        }
        if ((uint8_t)(v8 == a3 ? (uint32_t)(uint8_t)(uint64_t)rsi : (uint32_t)v10) == 1) {
            rsi = (struct s_141461f40_1 *)(((uint64_t)rsi & 0xffffffffffffff00) | 1);
            return (uint32_t)(uint64_t)rsi;
        }
        break;
    case 5: case 8: case 10:
        v11 = (struct s_14501bf10_0 *)sub_144dd7540(a3->f0x9c_32);
        if (v11 != NULL) {
            return sub_14501bf10(v11);
        }
        break;
    case 9: case 11:
        v12 = (struct s_141461f40_34 *)sub_144dd7540(a3->f0x9c_32);
        if (v12 != NULL) {
            if ((v12->f0x10_8 & 0x20) == 0 || v12->f0x898_64 == 0) {
                rsi = NULL;
                return (uint32_t)(uint64_t)rsi;
            }
            rsi = (struct s_141461f40_1 *)(uint64_t)((v12->f0x15_8 & 0x20) == 0);
            return (uint32_t)(uint64_t)rsi;
        }
        break;
    case 14:
        return sub_144dc0540(a3, 0);
    case 15: case 16: case 18:
        rsi = (struct s_141461f40_1 *)sub_144fcdfb0(a2->f0x88_32);
        if (rsi == NULL) {
            return (uint32_t)(uint64_t)rsi;
        }
        v13 = VCALL(rsi, 39)(rsi);
        if (v13 != 0 && *(uint8_t *)(v13 + 5176) == 1) {
            if ((uint8_t)sub_141462ae0(((struct s_1409b0d70_34 *)(rsi->f0x2aa8_64))) == 0 || (*(uint8_t *)(v13 + 5552) & 4) == 0) {
                rsi = (struct s_141461f40_1 *)(((uint64_t)rsi & 0xffffffffffffff00) | 1);
                return (uint32_t)(uint64_t)rsi;
            }
        }
        break;
    case 17:
        return sub_141461cd0(a3);
    case 23:
        return sub_142f56520(a2->f0x58_32, a2->f0xe0_32);
    default:
        __unreachable();
    }
    rsi = NULL;
    return (uint32_t)(uint64_t)rsi;
}

int32_t sub_141462130(struct class_14666eb90 *a1)
{
    struct s_141462130_33 *v1, *v16;
    struct s_141462130_34 *v2;
    struct s_141462130_35 *v3;
    uint8_t v4, v7, v8, v9, v14, v17;
    struct s_141462130_36 *v5;
    bool v6;
    struct s_141462130_39 *v10;
    uint32_t v11;
    struct s_141462130_37 *v12;
    struct s_141462130_38 *v13;
    struct s_141462130_40 *v15;
    struct s_141462130_41 *v18;
    struct s_14176da20_0 *v19;
    uint64_t v20, v22;
    struct s_1457bd8c0_0 *v21;
    uint8_t local_41;

    v1 = (struct s_141462130_33 *)a1->f0x10_64;
    v2 = (struct s_141462130_34 *)sub_141460980(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_141462130_35 *)sub_144fce000(v2->f0x14_32);
        if (v3 != NULL) {
            if (a1->f0xd4_f32 >= *(float_u *)&g_14a020df4) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3)   == 2) {
                    v4 = v3->f0xa6_8;
                    if ((v4 & 0x20) != 0) {
                        v3->f0xa6_8 = v4 & 0xdf;
                        sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
                        a1->f0xc4_8 = a1->f0xc4_8 | 1;
                        sub_144ecf9b0();
                        return 0;
                    }
                }
            }
        }
    }
    v5 = (struct s_141462130_36 *)sub_144dd7510(v1->f0x9c_32);
    v6 = v5 == NULL;
    if (v6) {
        v7 = __clobbered_r8;
        v8 = 0;
        v9 = 0;
        v10 = NULL;
    } else {
        v11 = v5->f0x9c_32;
        v12 = (struct s_141462130_37 *)sub_141460980(v11);
        if (__builtin_expect(!!(v12 == NULL), 0)) {
            v13 = NULL;
        } else {
            v13 = (struct s_141462130_38 *)sub_14513b8b0(v12->f0x18_32);
        }
        v10 = (struct s_141462130_39 *)sub_144fe39f0(v11);
        if (__builtin_expect(!!(v10 == NULL), 0)) {
            v14 = 0;
        } else {
            v14 = (uint8_t)sub_1451a56b0(((struct class_146628a10 *)(v10->f0x78_64)), 0xffffffff);
        }
        v15 = (struct s_141462130_40 *)sub_1450572a0(v11);
        if (__builtin_expect(!!(v15 != NULL && (v15->f0x10_8 & 4) == 0), 0)) {
            sub_140407ee0(v15, 1, 0, -1.0f);
        }
        if (v13 == NULL) {
            v16 = (struct s_141462130_33 *)(uint64_t)v11;
            v9 = 0;
        } else if (a1->f0x58c_8 != 0) {
            v16 = (struct s_141462130_33 *)(uint64_t)v11;
            v9 = 0;
        } else if (v13->f0x2e_8 != 0) {
            v16 = (struct s_141462130_33 *)(uint64_t)v11;
            v9 = 1;
        } else {
            v16 = (struct s_141462130_33 *)a1->f0x10_64;
            if (__builtin_expect(!!((uint8_t)sub_141462670(v16->f0x9c_32) == 0), 1)) {
                if ((uint8_t)sub_141462880(v16) != 0) {
                    v17 = (uint8_t)sub_141462950(((struct s_1400016d0_33 *)(a1->f0x10_64)), (__clobbered_rdx & 0xffffffffffffff00) | v5->f0xfa_8);
                    a1->f0x58c_8 = v17;
                    if (v17 != 0) {
                        if ((uint8_t)sub_14110f530(v5) != 0) {
                            v18 = (struct s_141462130_41 *)sub_144fe39f0(v5->f0x9c_32);
                            if (v18 != NULL) {
                                v19 = (struct s_14176da20_0 *)sub_1408a3b20(((struct class_146628a10 *)(v18->f0x78_64)), 506);
                                if (v19 != NULL) {
                                    sub_14176da20(v19, 0);
                                }
                            }
                        }
                    }
                }
            }
            if (a1->f0x58c_8 != 0) {
                v9 = 0;
            } else if ((uint8_t)sub_141462720(a1, v5) != 0) {
                sub_141772bf0(v13);
                v9 = 1;
            } else {
                v9 = 0;
            }
        }
        if (__builtin_expect(!!(v14 == 0), 1)) {
            v7 = __clobbered_r8;
            v8 = 0;
        } else {
            v8 = 1;
            v7 = 1;
            if (a1->f0x58c_8 != 1) goto L_b21;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = __clobbered_r8;
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) == 0) {
        return 2;
    }
    v7 = a1->f0x58c_8 ^ 1;
L_b21:
    sub_140f1af80(&local_41, ((struct class_1463fa7c0 *)(a1)), v7 & v8);
    if ((uint8_t)sub_141462520(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        v20 = 17;
    } else {
        if (!v6) {
            if (a1->f0x58c_8 == 1) {
                if ((uint8_t)sub_144734ab0(v5->f0x9c_32) == 0) {
                    sub_140f1af60(local_41);
                    return 0;
                }
            } else if ((uint8_t)sub_141461cd0(v1) == 0) {
                if (v9 != 0) {
                    if ((uint8_t)sub_1414618d0(a1) != 0) {
                        sub_140f1af60(local_41);
                        return 0;
                    }
                    if (v8 != 0) {
                        if ((uint8_t)sub_14505aa40(v5, 0) != 0) {
                            v21 = (struct s_1457bd8c0_0 *)sub_1408a3b20(((struct class_146628a10 *)(v10->f0x78_64)), 506);
                            if (v21 != NULL) {
                                sub_1457bd8c0(v21, 2);
                            }
                        }
                    }
                }
                if (__builtin_expect(!!((uint8_t)(v5->f0xfa_8 - 9) < 3), 0)) {
                    v22 = sub_1447282b0(((struct class_1463e5de0 *)(v5->f0x20_64)), v5->f0x9c_32);
                    v9 = v9 | (uint8_t)v22;
                } else {
                    v22 = 0;
                }
                if ((uint8_t)v22 == 0 && v8 == 1) {
                    sub_140f1af60(local_41);
                    return 0;
                }
                if (v9 == 0) {
                    a1->f0xc4_8 = a1->f0xc4_8 | 1;
                    sub_140f1af60(local_41);
                    return 0;
                }
            }
            sub_141463740(a1, v3, 1);
            sub_140f1af60(local_41);
            return 0;
        }
        v20 = 2;
    }
    sub_141460bb0(a1, v20);
    sub_140f1af60(local_41);
    return 0;
}

int8_t sub_141462520(struct s_141462520_0 *a1)
{
    uint32_t v1;
    struct s_141462520_32 *v2;
    void *v3;
    uint64_t v4;

    if ((uint8_t)sub_1414625a0(a1->f0x9c_32) != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1403e2250(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1450e1ac0(v1) != 0) {
        return 0;
    }
    v2 = (struct s_141462520_32 *)sub_141460980(v1);
    if (v2 != NULL) {
        v3 = (void *)sub_144fce000(v2->f0x14_32);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = VCALL(v3, 4)(v3);
            if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t class_146399910::vf4()
{
    return this->f0x100_32 == 7;
}

int8_t sub_1414625a0(uint32_t a1)
{
    struct s_1414625a0_32 *v1;
    uint8_t v2, v4;
    struct s_1414625a0_33 *v3;

    v1 = (struct s_1414625a0_32 *)sub_1450ab0f0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_1414625a0_33 *)v1->f0x18_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v4 = __clobbered_rcx;
        } else {
            v1 = (struct s_1414625a0_32 *)sub_1414625e0(((struct s_1404dd080_0 *)(v3->f0x10_64)));
            v4 = (uint8_t)(uint64_t)v1;
        }
        v2 = (v3 != NULL) & v4;
    }
    return v2;
}

int32_t sub_1414625e0(struct s_1414625e0_0 *a1)
{
    void *v1, *v4;
    uint32_t v2, v3, v5, v6, v7;
    bool v8, v9;

    v1 = ((char *)((void *)a1)) + 32;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint8_t)sub_140637cf0(a1) != 0) {
        a1 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return (uint64_t)a1;
    }
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        a1 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return (uint64_t)a1;
    }
    v3 = a1->f0x0_32;
    v5 = a1->f0x8_32;
    v4 = (void *)a1->f0x10_64;
    v6 = v2 - 1;
    for (;;) {
        v7 = v6 - 1;
        v8 = v6 == 0;
        v9 = *(uint32_u *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)(v5 - (v5 < v3 ? 0 : v3)) << 3)) + 236) - 7 < 0xfffffffe;
        a1 = (struct s_1414625e0_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)v9);
        if (v9) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (uint64_t)a1;
        }
        v5 = v5 + 1;
        if (v8) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (uint64_t)a1;
        }
        v6 = v7;
    }
}

int8_t sub_141462670(uint32_t a1)
{
    struct s_141462670_32 *v1;
    struct s_141462670_33 *v2;
    struct s_141462670_34 *v3;
    uint8_t v4;
    uint64_t v5;

    v1 = (struct s_141462670_32 *)sub_144ef6310(a1);
    if (v1 != NULL) {
        v2 = (struct s_141462670_33 *)sub_144fce000(v1->f0x14_32);
        if (v2 != NULL) {
            v3 = (struct s_141462670_34 *)sub_144fcdfb0(v2->f0x88_32);
            if (v3 != NULL) {
                v4 = v3->f0x2c9c_8;
                v5 = sub_1414626d0(((struct s_14024a040_34 *)(v3->f0x2aa8_64)), ((struct s_1414626d0_1 *)(v3->f0x2ab8_64)));
                return (v4 < (uint8_t)v5) | ((int8_t)v5 < 0);
            }
        }
    }
    return 0;
}

int8_t sub_1414626d0(struct s_1414626d0_0 *a1, struct s_1414626d0_1 *a2)
{
    struct s_1414626d0_32 *rax;
    uint8_t v1;

    if (a2 != NULL) {
        rax = (struct s_1414626d0_32 *)sub_140e16600(((void *)(a2->f0x0_64)), a2->f0x104_32);
        if (rax != NULL) {
            rax = (struct s_1414626d0_32 *)rax->f0x0_64;
            if (rax != NULL) {
                v1 = rax->f0xc_8;
                rax = (struct s_1414626d0_32 *)(((uint64_t)rax & 0xffffffffffffff00) | v1);
                if (v1 != 254) {
                    return (uint64_t)rax;
                }
            }
        }
    }
    if (a1 == NULL) {
        rax = (struct s_1414626d0_32 *)(((uint64_t)rax & 0xffffffffffffff00) | *(uint8_t *)&g_147efbe64);
        return (uint64_t)rax;
    }
    rax = (struct s_1414626d0_32 *)(((uint64_t)rax & 0xffffffffffffff00) | a1->f0x68_8);
    return (uint64_t)rax;
}

uint64_t sub_141462720(struct class_14666eb90 *a1, struct s_141462720_1 *a2)
{
    uint128_t v1, v4, v5, v6, v9;
    struct s_141462720_32 *v2;
    int32_t v3, v10;
    float v7, v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, &local_58);
    if (__builtin_expect(!!((uint8_t)sub_1414ac380(a2, ((struct s_1414ac380_1 *)(&local_38))) != 0), 1)) {
        v1 = v_fsub32x4(local_58, local_38);
    } else {
        if ((uint8_t)(a2->f0xfa_8 - 9) >= 3) {
            if ((uint8_t)sub_144dd09f0(a2->f0x9c_32) == 0) goto L_14146277c;
        }
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        if ((uint8_t)sub_143c6b060((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3, &local_68) == 0) {
        L_14146277c:
            local_68 = *(uint128_t *)(((char *)((void *)a1)) + 1504);
        }
        v1 = v_fsub32x4(local_58, local_68);
    }
    v4 = v_shuffle64x2(v1, v1, 1, 2);
    v5 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    v10 = v_fcmp_olt32x4(insert128(v9, as_u32(f32_max_x86(as_f32((uint32_t)v9), as_f32((uint32_t)v4))), 0, 32), 0x40400000) & v_fcmp_ole32x4(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32), (uint128_t)*(uint32_u *)&g_14a020df8);
    return ((uint64_t)v10 & 0xffffffffffffff00) | ((uint8_t)v10 & 1);
}

int8_t sub_141462880(struct s_141462880_0 *a1)
{
    struct s_141462880_32 *v1;
    struct s_141462880_33 *v2;
    struct s_141462880_34 *v3;
    float v4;
    uint128_t v5, v6, v7;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_141462880_32 *)sub_144ef6310(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_141462880_33 *)sub_144fce000(v1->f0x14_32);
        if (v2 != NULL) {
            v3 = (struct s_141462880_34 *)sub_144fcdfb0(v2->f0x88_32);
            if (v3 != NULL) {
                local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                sub_144dc3790(&local_48, &local_28);
                sub_140d141e0(v3, &local_38);
                v4 = as_f32((uint32_t)sub_141462930(((struct s_140096f50_193 *)(v3->f0x2aa8_64))));
                v5 = v_fsub32x4(local_28, local_38);
                v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                if (__builtin_expect(!!(v4 * v4 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))), 0)) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

float sub_141462930(struct s_141462930_0 *a1)
{
    if (a1 == NULL) {
        return 0.0f;
    }
    return as_f32(a1->f0x80_32);
}

int8_t sub_141462950(struct s_141462950_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint8_t v2, v6, v7;
    struct s_141462950_32 *v3;
    struct s_141462950_33 *v4;
    struct s_141462950_34 *v5;

    v1 = a2 - 5;
    if (__builtin_expect(!!((uint8_t)v1 < 2), 1)) {
        v2 = 1;
    } else {
        if ((uint8_t)((uint8_t)a2 - 9) < 3) {
            return 0;
        }
        if ((uint8_t)sub_1414629f0(a1) == 0) {
            return 0;
        }
        v3 = (struct s_141462950_32 *)sub_144ef6310(a1->f0x9c_32);
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_141462950_33 *)sub_144fce000(v3->f0x14_32);
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_141462950_34 *)sub_144fcdfb0(v4->f0x88_32);
        if (v5 != NULL) {
            v6 = v5->f0x2c9c_8;
            v7 = (uint8_t)sub_1414626d0(((struct s_14024a040_34 *)(v5->f0x2aa8_64)), ((struct s_1414626d0_1 *)(v5->f0x2ab8_64)));
            if ((int8_t)v7 < 0 || v6 < v7) {
                return 0;
            }
            return v5->f0x2c9f_8 < v5->f0x2ca0_8;
        }
        v2 = 0;
    }
    return v2;
}

int32_t sub_1414629f0(struct s_1414629f0_0 *a1)
{
    struct s_1414629f0_32 *v1;
    struct s_1414629f0_33 *v2;
    struct s_1414629f0_34 *v3;
    uint32_t v4;
    struct s_141462ae0_0 *v5;
    struct s_1414629f0_36 *v6;
    uint64_t v7;

    v1 = (struct s_1414629f0_32 *)sub_144ef6310(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1414629f0_33 *)sub_144fce000(v1->f0x14_32);
    if (v2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2)   == 0 || v2->f0x84_32 == 7), 1)) {
        return 0;
    }
    if ((uint8_t)sub_141461cd0(a1) != 0) {
        return 0;
    }
    v3 = (struct s_1414629f0_34 *)sub_144fcdfb0(v2->f0x88_32);
    v4 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if (v3 == NULL) {
        return v4;
    }
    if ((*(uint8_t *)(VCALL(v3, 39)(v3)   + 5552) & 4) == 0) {
        return v4;
    }
    v5 = (struct s_141462ae0_0 *)v3->f0x2aa8_64;
    if ((uint8_t)sub_14575f650(((struct s_140e572a0_1 *)(v5))) != 0) {
        return v4;
    }
    if ((uint8_t)sub_141462ae0(v5) != 0) {
        return v4;
    }
    v6 = (struct s_1414629f0_36 *)VCALL(v3, 43)(v3);
    if (v6 == NULL) {
        return v4;
    }
    if ((v6->f0x6168_8 & 2) != 0 || (int32_t)v6->f0x74_32 >= v6->f0x1f40_8) {
        v7 = sub_140b2f220(v6, a1);
        return ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1);
    }
    return 0;
}

int8_t sub_141462ae0(struct s_141462ae0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x86_8 & 0x40) >> 6;
}

void sub_141462b00(struct class_14666eb90 *a1, uint64_t a2)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8;
    struct s_141462b00_32 *v5;
    uint8_t local_110[264];

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        sub_141460bb0(a1, a2); return;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_110 + ((int64_t)v3 << 3)) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        sub_141460bb0(a1, a2); return;
    }
    for (;;) {
        v5 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_110 + ((int64_t)v3 << 3) - 8)));
        if ((v5->f0xd0_32 & 0x7ff) == 114) break;
        v6 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v6 < 1) goto continue_b12;
        v7 = (int64_t)v6 + 1;
        do {
            v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
            if (__builtin_expect(!!(v8 != 0), 0)) {
                *(uint64_u *)(local_110 + ((int64_t)v3 << 3)) = v8;
                v3 = v3 + 1;
            }
            v7 = v7 - 1;
        } while (v7 > 1);
    continue_b12:
        if (v3 == 0) {
            sub_141460bb0(a1, a2); return;
        }
    }
    a1->f0x4f0_32 = a2;
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x7c0000) {
        return;
    }
    a1->f0xca_8 = a1->f0xca_8 | 2;
    a2 = 31;
    sub_141460bb0(a1, a2); return;
}

int32_t sub_141462bc0(struct class_14666eb90 *a1)
{
    uint32_t v1, v10, v11;
    struct s_141462bc0_34 *v2;
    struct s_141462bc0_35 *v3;
    uint8_t v4, v8, v9, v15;
    struct s_141462bc0_36 *v5;
    uint64_t v6, v18, v20, v22, v23;
    struct s_141462bc0_37 *v7;
    float v12, v16, v17, v19;
    struct s_141462bc0_38 *v13;
    struct s_141462bc0_39 *v14;
    struct s_141462bc0_42 *v21;
    uint8_t local_49;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_141462bc0_34 *)sub_144dd7510(v1);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        if (__builtin_expect(!!((uint8_t)(v2->f0xfa_8 - 5) <= 1), 1)) {
            v3 = (struct s_141462bc0_35 *)sub_141460980(v1);
            if (v3 == NULL) {
                v4 = 0;
                v5 = NULL;
            } else {
                v5 = (struct s_141462bc0_36 *)sub_144fce000(v3->f0x14_32);
                if (v5 == NULL) {
                    v4 = 0;
                    v5 = NULL;
                } else {
                    v6 = VCALL(v5, 3)(v5);
                    v4 = 1;
                    if ((uint8_t)v6 != 0) {
                        if ((uint8_t)sub_141460920(a1, ((struct s_1400cacd0_33 *)(v5))) != 0) {
                            return 0;
                        }
                    }
                }
            }
            v7 = (struct s_141462bc0_37 *)sub_144fe39f0(v2->f0x9c_32);
            if (v7 == NULL) {
                v8 = 0;
                v9 = 0;
            } else if ((uint8_t)sub_1451a56b0(((struct class_146628a10 *)(v7->f0x78_64)), 0xffffffff) == 0) {
                if (a1->f0x618_32 != 21) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) == 0) {
                        return 2;
                    }
                    v10 = a1->f0x618_32;
                } else {
                    v10 = 21;
                }
                v8 = v10 != 21;
                v9 = 1;
            } else {
                v8 = 0;
                v9 = 0;
            }
            sub_140f1af80(&local_49, ((struct class_1463fa7c0 *)(a1)), v8 ^ 1);
            v11 = a1->f0x618_32;
            if (v11 != 19 && v11 != 21) {
                if ((uint8_t)sub_141462520(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
                    sub_141462b00(a1, 17);
                    sub_140f1af60(local_49);
                    return 0;
                }
            }
            sub_141463130(a1);
            if (!((uint8_t)sub_141463050(v2->f0x9c_32) == 0)) {
                a1->f0x4d4_32 = 0;
                v12 = 0.0f;
            } else {
                if ((uint8_t)sub_141463230(a1, v2) != 0) {
                    a1->f0x4d4_32 = 0;
                    v12 = 0.0f;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v12 = a1->f0x4d4_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
                    a1->f0x4d4_f32 = v12;
                }
            }
            v13 = (struct s_141462bc0_38 *)sub_145299740(v2->f0x9c_32);
            v14 = (struct s_141462bc0_39 *)sub_145234970(v2, 0, 0);
            if (__builtin_expect(!!(v9 != 0), 0)) {
                if (a1->f0x618_32 != 21) {
                    a1->f0x58c_8 = (uint8_t)sub_141462950(((struct s_1400016d0_33 *)(a1->f0x10_64)), (__clobbered_rdx & 0xffffffffffffff00) | v2->f0xfa_8);
                    sub_141463740(a1, v5, 1);
                    sub_140f1af60(local_49);
                    return 0;
                }
                if (v12 > *(float_u *)&g_14a020e1c) {
                    if ((uint8_t)sub_141463230(a1, v2) == 0) goto L_b50;
                }
                if (v13 == NULL) {
                    v15 = 1;
                    goto L_b17;
                }
                v16 = v13->f0x250_f32;
                if (v16 > *(float_u *)&g_14a020e18) goto L_b50;
                v17 = v16;
            } else {
                if (__builtin_expect(!!(v13 == NULL), 1)) {
                    v15 = 1;
                    goto L_b17;
                }
                v17 = v13->f0x250_f32;
            }
            if (v17 > 0.5f) {
                if ((uint8_t)sub_1403dda80(v2->f0x9c_32) == 0) {
                    if ((uint8_t)sub_1403dda50(v2->f0x9c_32) == 0) {
                        if ((uint8_t)sub_144dd0a60(v2->f0x9c_32) == 0) {
                            v15 = 0;
                            goto L_b17;
                        }
                    }
                }
                v18 = 5;
                sub_141460bb0(a1, v18);
                sub_140f1af60(local_49);
                return 0;
            }
            v15 = 0;
        L_b17:
            if (__builtin_expect(!!((v4 & (((a1->f0x618_32 - 19) & 0xfffffffd) == 0)) != 1), 1)) {
                sub_140f1af60(local_49);
                return 0;
            }
            if (__builtin_expect(!!((uint8_t)sub_141463230(a1, v2) != 0), 0)) {
                if (__builtin_expect(!!(v15 == 0), 0)) {
                    if (0.0f >= v13->f0x250_f32 && a1->f0x618_32 == 21) {
                        if (v13->f0x258_f32 > 0.0f) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v19 = a1->f0x4d8_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
                            a1->f0x4d8_f32 = v19;
                            if (!(v19 > *(float_u *)&g_14a020e2c)) {
                                sub_140f1af60(local_49);
                                return 0;
                            }
                            if (a1->f0x618_32 != 19) {
                                a1->f0x618_32 = 19;
                            }
                            v5->f0x100_32 = 19;
                            a1->f0xc4_8 = a1->f0xc4_8 | 1;
                            sub_140f1af60(local_49);
                            return 0;
                        }
                    }
                }
                a1->f0x4d8_32 = 0;
                sub_140f1af60(local_49);
                return 0;
            }
            a1->f0x4d8_32 = 0;
            if (a1->f0x618_32 == 21) {
                if (!(a1->f0x4d4_f32 > *(float_u *)&g_14a020e1c)) {
                    sub_140f1af60(local_49);
                    return 0;
                }
            }
        L_b50:
            if (v14 == NULL) {
                v20 = 33;
                sub_141460bb0(a1, v20);
                sub_140f1af60(local_49);
                return 0;
            }
            v21 = (struct s_141462bc0_42 *)sub_141460980(v14->f0x9c_32);
            if (v21 == NULL) {
                v22 = 33;
                sub_141460bb0(a1, v22);
                sub_140f1af60(local_49);
                return 0;
            }
            sub_14195f600(v21->f0x14_32, 93, 0);
            v23 = 33;
            sub_141460bb0(a1, v23);
            sub_140f1af60(local_49);
            return 0;
        }
    }
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_141460bb0(a1, 2);
    sub_144ecf9b0();
    return 0;
}

int8_t sub_141463050(uint32_t a1)
{
    struct s_141463050_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v7;
    uint8_t v5;
    struct s_141463050_33 *v6;

    v1 = (struct s_141463050_32 *)sub_144eb3780(a1);
    v2 = ((char *)((void *)v1)) + 64;
    v3 = 0;
    for (;;) {
        v4 = sub_144db6280(v1->f0x8_64);
        if (v3 >= (uint32_t)v4) {
            v5 = v1->f0x108_32 != 0;
            break;
        }
        v6 = (struct s_141463050_33 *)sub_144db6390(v2, v3);
        if (v6 == NULL) goto continue_b4;
        v7 = sub_1414630b0(v6->f0x9c_32);
        if ((uint8_t)v7 != 0) {
            v5 = 1;
            break;
        }
    continue_b4:
        v3 = v3 + 1;
    }
    return v5;
}

int8_t sub_1414630b0(uint32_t a1)
{
    struct s_1414630b0_32 *v1;
    struct s_1414630b0_33 *v2;
    struct s_1414630b0_34 *v3;
    uint32_t v4;

    if (__builtin_expect(!!((uint8_t)sub_144e3fa30(a1) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_1414630b0_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x10_8 & 0x20) == 0 || v1->f0x898_64 == 0) {
        return 0;
    }
    v2 = (struct s_1414630b0_33 *)sub_144ef6310(a1);
    if (v2 != NULL) {
        v3 = (struct s_1414630b0_34 *)sub_144fce000(v2->f0x14_32);
        if (v3 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 3))(v3)   != 0) {
                v4 = v3->f0x100_32 & 0xfffffffd;
                return v4 == 20;
            }
        }
    }
    return 0;
}

void sub_141463130(struct class_14666eb90 *a1)
{
    uint64_t v1;
    struct s_141463130_33 *v2;
    struct s_141463130_34 *v3;
    struct s_141463130_35 *v4;
    struct s_141463130_36 *v5;
    struct s_141463130_37 *v6;
    struct s_141463130_38 *v7;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_141463130_33 *)sub_141460980(*(uint32_u *)v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141463130_34 *)sub_144fce000(v2->f0x14_32);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 3))(v3)   == 0) {
        return;
    }
    if ((v3->f0xa6_8 & 0x20) == 0) {
        return;
    }
    v4 = (struct s_141463130_35 *)sub_144dd7540(*(uint32_u *)v1);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_141463130_36 *)v4->f0x898_64;
    if (((v5 == NULL) | ((v4->f0x10_8 & 0x20) == 0)) != 0) {
        return;
    }
    v6 = (struct s_141463130_37 *)sub_144fe39f0(v5->f0x9c_32);
    if (v6 != NULL) {
        v7 = (struct s_141463130_38 *)sub_1451a56d0(((struct class_146628a10 *)(v6->f0x78_64)));
        if (v7 != NULL) {
            if ((v7->f0xd0_32 & 0x7ff) == 511) {
                sub_145761200(((void *)(a1->f0x10_64)), local_38, ((struct s_1401004e0_33 *)(v3)));
                sub_1451b9ca0(((char *)((void *)a1)) + 1488, local_38);
                local_48 = *(uint128_t *)(((char *)((void *)a1)) + 1504);
                sub_1452fe170(v7, &local_48);
                v3->f0xa6_8 = v3->f0xa6_8 & 0xdf;
            }
        }
    }
    return;
}

int32_t sub_141463230(struct class_14666eb90 *a1, struct s_141463230_1 *a2)
{
    uint64_t rbp;
    struct s_140d14d60_0 *v1;
    uint64_t v2, v5, v9, v10;
    struct s_141463230_32 *v3;
    void *v4;
    bool v6;
    struct s_141463230_33 *v7;
    struct s_144f02e30_0 *v8;
    struct s_141463230_34 *v11;
    uint32_t v12;
    struct s_141463230_35 *v13;

    v1 = (struct s_140d14d60_0 *)sub_14518cf60(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_140d14d60(v1);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return rbp;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140a83c00(a2, 2) != 0), 1)) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    if ((uint8_t)sub_140a83c00(a2, 3) != 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    v3 = (struct s_141463230_32 *)sub_144eb3780(a2->f0x9c_32);
    if (v3->f0x108_32 != 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    v4 = ((char *)((void *)v3)) + 64;
    v5 = ((uint64_t)(sub_144db6390(v4, 1)));
    v6 = v5 != 0;
    if ((int32_t)sub_1411f9eb0(((struct s_1404e0980_0 *)(v4)), 0, 0, 0, 0) > v6) {
        rbp = v6;
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    v7 = (struct s_141463230_33 *)a1->f0x10_64;
    v8 = (struct s_144f02e30_0 *)sub_144f02de0(v7->f0x9c_32);
    if (v8 == NULL) {
        rbp = 0;
        return rbp;
    }
    v9 = sub_144f02e30(v8, 0);
    if (v9 == 0) {
        rbp = 0;
        return rbp;
    }
    v10 = 64;
    do {
        v11 = (struct s_141463230_34 *)sub_144f3a220(*(uint32_u *)(v9 + v10));
        if (v11 == NULL) goto continue_14146337d;
        v12 = v11->f0x9c_32;
        if ((void *)v11 != v7 && (uint64_t)v11 != v5) {
            if (((uint64_t)(sub_144de6230(v12))) == (uint64_t)a2) {
                rbp = v12;
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
        }
        v13 = (struct s_141463230_35 *)sub_144dd7540(v12);
        if (v13 != NULL && ((v13->f0x38_32 & 0x200) | (v13->f0x10_32 & 0x200000)) != 0) {
            rbp = v12;
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        }
    continue_14146337d:
        v10 = v10 + 192;
    } while (v10 != 3904);
    rbp = 0;
    return rbp;
}

void sub_1414633a0(struct class_14666eb90 *a1)
{
    struct s_1414633a0_32 *v1;
    struct s_1414633a0_33 *v2;
    uint32_t v3, v6, v7, v8, v15, v21, v22, v23, v28;
    struct s_1452cd0d0_0 *v4;
    struct s_1414633a0_34 *v5;
    struct s_1414633a0_35 *v9;
    uint64_t v10, v11, v12, v13, v16, v29, v31, v32, v33;
    bool v14;
    void *v17, *v18, *v19, *v20;
    struct s_1414633a0_36 *v24;
    struct s_1414633a0_38 *v25;
    struct s_141463740_1 *v26;
    struct s_1419b8030_0 *v27;
    uint8_t v30;
    struct s_1414633a0_37 *v34;
    uint32_t local_2c;

    v1 = (struct s_1414633a0_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v1->f0xd0_32 & 0x7ff) != 402) {
        v2 = (struct s_1414633a0_33 *)a1->f0x10_64;
        v3 = v2->f0x9c_32;
        v4 = (struct s_1452cd0d0_0 *)sub_145311f50(v3);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = (struct s_1414633a0_34 *)sub_1404c2c70(v4);
            if (v5 == NULL) {
                v6 = v3;
                v5 = (struct s_1414633a0_34 *)sub_140bde950(v6);
            } else {
                sub_1401331f0(&local_2c, v2);
                if (sub_140493a30(v5, local_2c, 0) == 0) {
                    v7 = *(uint32_u *)(a1->f0x10_64 + 156);
                    v5 = (struct s_1414633a0_34 *)sub_140bde950(v7);
                }
            }
        } else {
            v8 = v3;
            v5 = (struct s_1414633a0_34 *)sub_140bde950(v8);
        }
        v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v10 = v9->f0x20_64;
        for (;;) {
            if ((uint32_t)v10 == 0x1fffe) break;
            v11 = (uint64_t)(uint32_t)v10 << 2;
            v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
            v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
            v14 = v10 == v13;
            if (v10 == v13) {
                v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
                v16 = v9->f0x28_64 + v11;
                *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
                v17 = (void *)v9->f0x0_64;
                if (v17 == NULL) break;
                v18 = ((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10;
                if (v9->f0x18_64 != 0) {
                    sub_14004c030(v9, v18);
                }
                ((struct class_14665f830 *)((struct class_14665f830 *)v18))->ctor_2(v5);
                sub_1416fcb80(((struct class_14665f830 *)(v18)), 2);
                v19 = ((char *)(v18)) + 840;
                *(uint32_u *)v19 = *(uint32_u *)v19 | 0x84040;
                if (v5 != NULL) {
                    if ((uint8_t)sub_144fd55e0(v5->f0x9c_32) != 0) {
                        v20 = ((char *)(v18)) + 832;
                        v21 = *(uint32_u *)v20;
                        if ((~v21 & 0x20080) != 0) {
                            *(uint32_u *)v20 = v21 | 0x20080;
                        }
                    }
                }
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v18)), 0);
                sub_1414636c0(a1);
                v22 = a1->f0x660_32;
                if (__builtin_expect(!!((v22 >> 12) & 1), 0)) {
                    a1->f0x660_16 = v22 & 0xefff;
                }
                v23 = v2->f0x9c_32;
                v24 = (struct s_1414633a0_36 *)sub_144dd7510(v23);
                if (v24 == NULL) {
                    v25 = (struct s_1414633a0_38 *)sub_141460980(v23);
                    if (__builtin_expect(!!(v25 == NULL), 1)) {
                        v26 = NULL;
                    } else {
                        v26 = (struct s_141463740_1 *)sub_144fce000(v25->f0x14_32);
                    }
                    sub_141463740(a1, v26, 0);
                } else {
                    v27 = (struct s_1419b8030_0 *)sub_144e9dbe0(v24->f0x9c_32);
                    if (v27 != NULL) {
                        sub_1419b8030(v27, 5, (__clobbered_r8 & 0xffffffffffffff00) | 5, 1);
                    }
                }
                v28 = v2->f0x9c_32;
                v29 = sub_144f3aef0(v28);
                if (v29 == 0) {
                    v30 = 0;
                } else {
                    v31 = sub_14068e100(((void *)(v29 + 1232)), 93);
                    if (__builtin_expect(!!((uint32_t)v31 != 0), 0)) {
                        v30 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v31, 93)   < 5001;
                    } else {
                        v30 = 0;
                    }
                }
                v32 = sub_144e92640(((struct s_1404e0980_0 *)(sub_144da10f0(v28) + 288)), 442);
                if (__builtin_expect(!!(v30 != 0 || (uint32_t)v32 != -1), 0)) {
                    v33 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144edb7b0)(v28, 186)));
                    if (v33 != 0) {
                        sub_141023060(((struct s_140876f40_0 *)(((void * (*)(FD_ANYARGS))sub_145451dc0)(v33, 186))), 0xd4148d4f, 0, 3000, 5);
                    }
                }
                v34 = (struct s_1414633a0_37 *)sub_141460b70(*(uint32_u *)(a1->f0x10_64 + 156));
                if (v34 == NULL || v34->f0x2b58_32 != 1) {
                    a1->f0x58e_8 = 0;
                    return;
                }
                a1->f0x58e_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(v34, 17))(v34)   ^ 1;
                return;
            }
            v10 = v14 ? v10 : v13;
        }
        __trap("bp");
    }
    return;
}

uint64_t sub_1414636c0(struct class_14666eb90 *a1)
{
    struct s_1414636c0_32 *v1;
    struct s_140dc6230_1 *v2;
    uint64_t local_30;
    uint8_t local_28[32];

    sub_1414637f0(a1);
    v1 = (struct s_1414636c0_32 *)a1->f0x10_64;
    v2 = (struct s_140dc6230_1 *)sub_140bde950(v1->f0x9c_32);
    if (v2 != NULL) {
        v2 = (struct s_140dc6230_1 *)sub_140dc6230(v1, v2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        if (v2 != NULL) {
            *(ptr_u *)local_28 = &local_30;
            *(ptr_u *)&local_28[8] = (void *)sub_144722f50;
            local_30 = (uint64_t)v2;
            *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            v2 = (struct s_140dc6230_1 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
        }
    }
    return (uint64_t)v2;
}

void sub_141463740(struct class_14666eb90 *a1, struct s_141463740_1 *a2, uint8_t a3)
{
    struct s_141463740_32 *v1;
    struct s_141463740_34 *v2;

    if (a2 != NULL) {
        v1 = (struct s_141463740_32 *)a1->f0x10_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            if ((a2->f0xa6_8 & 1) == 0 && a2->f0x84_32 == 11) {
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2)   != 0) {
                        v2 = (struct s_141463740_34 *)sub_144fcdfb0(a2->f0x88_32);
                        if (v2 != NULL && v2->f0x2b58_32 == 1) {
                            sub_142f51b30(((struct class_146399310 *)(v2)));
                        }
                    }
                }
            }
        }
        sub_141772a00(a2);
    }
    sub_1414637f0(a1);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        sub_14575f670(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    }
    a1->f0x588_32 = 0;
    return;
}

void sub_1414637f0(struct class_14666eb90 *a1)
{
    struct s_1414637f0_32 *v1;
    struct s_1403e6780_0 *v2;
    uint64_t v3;
    uint8_t local_50[24];
    uint8_t local_38[32];

    v1 = (struct s_1414637f0_32 *)a1->f0x10_64;
    v2 = (struct s_1403e6780_0 *)sub_1403e6730(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = sub_1403e6780(v2, 0);
        if (v3 != 0) {
            if ((uint8_t)sub_1452c9e50(((void *)(v3 + 32)), v1) != 0) {
                a1->f0xdc_8 = a1->f0xdc_8 + 1;
                *(ptr_u *)local_50 = a1;
                *(uint64_u *)&local_50[8] = v3;
                *(ptr_u *)&local_50[16] = v1;
                *(ptr_u *)local_38 = local_50;
                *(ptr_u *)&local_38[8] = (void *)sub_144722fe0;
                *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
            }
        }
    }
    return;
}

void sub_141463890(struct class_14666eb90 *a1)
{
    struct s_141463890_33 *v1;
    uint32_t v2, v3;
    struct s_141463890_36 *v4;
    struct s_145224ba0_1 *v5;
    struct class_14666a240 *v6;
    uint64_t local_70;
    uint8_t local_68[72];

    v1 = (struct s_141463890_33 *)a1->f0x10_64;
    v2 = *(uint32_u *)(((char *)(sub_144ef6310(v1->f0x9c_32))) + 20);
    v3 = *(uint32_u *)(((char *)(sub_144fce000(v2))) + 136);
    v4 = (struct s_141463890_36 *)sub_144fcdfb0(v3);
    if (__builtin_expect(!!(a1->f0x618_32 == 22), 0)) {
        if ((uint8_t)sub_140fe6160(v1) != 0) {
            v5 = (struct s_145224ba0_1 *)sub_144de7c70(v4->f0x2a78_32);
            if (v5 != NULL) {
                sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), v5);
                v6 = (struct class_14666a240 *)sub_14130ca10();
                if (v6 != NULL) {
                    local_70 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                        local_70 = 0;
                    }
                    ((struct class_14666a240 *)(v6))->ctor(2, 0xd31265f2, ((struct s_1404e9720_34 *)(local_68)), 0x3f800000, 0xbf800000, ((uint64_t)(&local_70)));
                }
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v6)), 0);
            }
        }
    }
    sub_1451b9ca0(((char *)((void *)a1)) + 1456, ((char *)((void *)v4)) + 0x2ad0);
    if (sub_144dd7510(v1->f0x9c_32) != 0) {
        if ((a1->f0x618_32 & 0xfffffffd) != 20) {
            sub_141463a00(((struct class_1462e6510 *)(a1->f0x10_64)));
        }
    }
    return;
}

void sub_141463a00(struct s_141463a10_0 *a1)
{
    sub_141463a10(a1); return;
}

void sub_141463a10(struct s_141463a10_0 *a1)
{
    uint64_t v1;
    uint8_t local_40[48];

    v1 = ((uint64_t)(sub_1450e1520(a1->f0x9c_32)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(a1)), a1->f0xc0_16, 0x20019, 1, 1, 1, 1, 5);
        v1 = ((uint64_t)(sub_1450e1520(a1->f0x9c_32)));
        sub_14166aa10(((struct s_1400016d0_33 *)(a1)));
        if (__builtin_expect(!!(v1 == 0), 1)) {
            return;
        }
    } else {
        sub_14166aa10(((struct s_1400016d0_33 *)(a1)));
    }
    *(uint64_u *)local_40 = 0x300000002;
    *(uint8_t *)&local_40[12] = 0;
    *(uint32_u *)&local_40[8] = 0;
    *(uint16_u *)&local_40[13] = 257;
    *(uint32_u *)&local_40[15] = 0;
    *(uint16_u *)&local_40[19] = 0;
    *(uint128_u *)&local_40[24] = 0;
    *(uint64_u *)&local_40[40] = 0;
    sub_141463af0(((void *)(v1 + 16)), 1, ((struct s_1405332f0_3 *)(local_40)));
    return;
}

uint64_t sub_141463af0(void *a1, uint32_t a2, struct s_141463b00_3 *a3)
{
    return sub_141463b00(a1, a2, 0, a3);
}

uint64_t sub_141463b00(void *a1, uint32_t a2, uint32_t a3, struct s_141463b00_3 *a4)
{
    struct s_141463b00_33 *v1;
    uint32_t v2;
    uint64_t v3, v4, v6;
    struct s_141463c80_1 *v5;
    uint128_t local_78;
    uint8_t local_68[48];

    v1 = (struct s_141463b00_33 *)sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8));
    if (v1 == NULL) {
        return 0;
    }
    if (a3 > 1 && a3 - 14 >= 4) {
        return 0;
    }
    if (a4->f0xb_8 != 0 || a4->f0x18_64 != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144fc2ca0(a4->f0x20_32) == 0), 1)) {
        return 0;
    }
    if (a4->f0x2c_32 != 0) {
        return 0;
    }
    if (a4->f0x12_8 != 0) {
        return 0;
    }
    if (a2 != 1) {
        v2 = a2;
    } else {
        v3 = sub_141463d40(v1, 0);
        v1 = (struct s_141463b00_33 *)sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8));
        if (__builtin_expect(!!((uint32_t)v3 != -1), 0)) {
            v4 = ((uint64_t)(sub_1451cada0(v1->f0x9c_32)));
            if (v4 != 0) {
                return sub_140749bc0(((struct s_140407090_0 *)(v4 + 5136)), (uint32_t)v3, 0);
            }
            v2 = 1;
        } else {
            v2 = 1;
        }
    }
    v5 = (struct s_141463c80_1 *)sub_141463c60(v1, v2);
    if ((uint8_t)sub_141463c80(((struct s_140007210_32 *)(*(uint64_u *)a1)), v5, a4) == 0) {
        *(v256_u *)local_68 = *(v256_u *)a4;
        *(uint32_u *)&local_68[32] = a4->f0x20_32;
        *(uint32_u *)&local_68[44] = a4->f0x2c_32;
        *(uint64_u *)&local_68[36] = a4->f0x24_64;
        local_78 = *(uint128_u *)v5;
        v6 = sub_1405332f0(a1, ((struct s_1401eb240_34 *)(&local_78)), a3, ((struct s_1405332f0_3 *)(local_68)));
        return v6;
    }
    return 0;
}

void *sub_141463c60(struct s_1417b9e70_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1417b9e70(a1, a2)));
    return (void *)(v1 != 0 ? v1 + 32 : (uint64_t)&g_14abb6900);
}

int8_t sub_141463c80(struct s_141463c80_0 *a1, struct s_141463c80_1 *a2, struct s_141463c80_2 *a3)
{
    struct s_141463c80_32 *rax;
    uint64_t v1, v5;
    bool v2, v6;
    uint32_t v3, v4, v8;
    uint8_t v7;
    uint8_t local_40[20];

    v1 = a2->f0x8_64;
    v2 = a2->f0x0_64 == 0;
    if (__builtin_expect(!!(v2 || v1 == 0), 0)) {
        v3 = a3->f0x20_32;
        rax = (struct s_141463c80_32 *)sub_144fc2ca0(v3);
        if ((uint8_t)(uint64_t)rax == 0) {
            v4 = *(uint32_u *)(((char *)(sub_140830a50(a1->f0x8_64))) + 156);
            rax = (struct s_141463c80_32 *)sub_1450ab0d0(v4);
            if (rax != NULL) {
                sub_1450e1440(((struct s_1408f7fa0_0 *)(local_40)), 0);
                *(uint32_u *)&local_40[16] = a3->f0x20_32;
                v5 = ((uint64_t)(sub_141138160(((struct s_1401eb240_34 *)(local_40)), ((struct s_1404dd080_0 *)(rax->f0x10_64)))));
                v6 = v5 == 0;
                return v6;
            }
        }
    }
    v7 = 1;
    if (v2 || v1 == 0) {
        return v7;
    }
    v8 = *(uint32_u *)(((char *)(sub_140830a50(a1->f0x8_64))) + 156);
    v5 = sub_140b19220(v8);
    v6 = *(uint128_u *)v5 == *(uint128_u *)a2;
    return v6;
}

int32_t sub_141463d40(struct s_141463d40_0 *a1, uint8_t a2)
{
    struct s_141463d40_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v7;
    void *v4, *v8, *v10;
    int32_t v6;
    struct s_141463d40_34 *v9;
    struct s_141463d40_33 *v11;
    uint8_t local_a8[32];
    uint8_t local_88[22];
    uint8_t local_70[60];

    v1 = (struct s_141463d40_32 *)sub_144dd7510(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0xffffffff;
    }
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_14518cf10(v2)));
    if (v3 == 0) {
        v3 = sub_140fe0260(v2, a1);
        if (__builtin_expect(!!(v3 == 0), 1)) {
            return 0xffffffff;
        }
    }
    v4 = (void *)(v3 + 24);
    *(uint32_u *)&local_70[56] = 0;
    v5 = sub_1450e1d80(((struct s_1404e0980_0 *)(sub_144eb3780(v2) + 64)), a1);
    sub_140b26b50(((struct s_140749930_0 *)(v4)), (uint32_t)v5, ((struct s_140060340_1 *)(local_70)));
    v6 = *(uint32_u *)&local_70[56];
    if (v6 >= 1) {
        *(uint32_u *)local_88 = 0;
        *(uint16_u *)&local_88[4] = 257;
        *(uint64_u *)&local_88[13] = 0;
        *(uint64_u *)&local_88[6] = 0;
        *(uint8_t *)&local_88[21] = 1;
        *(uint8_t *)&local_88[14] = 1;
        if (__builtin_expect(!!(a2 != 0), 0)) {
            v7 = 0;
            for (;;) {
                v8 = *(ptr_u *)(local_a8 + (v7 << 3) + 56);
                v9 = (struct s_141463d40_34 *)VCALL(v8, 26)(v8);
                if (v9 == NULL || v9->f0x28_64 == 0) {
                    return v7;
                }
                if ((uint8_t)sub_141466850(a1, v9, local_88) != 0) {
                    return v7;
                }
                v7 = v7 + 1;
                if (__builtin_expect(!!((uint64_t)v6 == v7), 1)) {
                    return 0xffffffff;
                }
            }
        }
        v7 = 0;
        for (;;) {
            v10 = *(ptr_u *)(local_a8 + (v7 << 3) + 56);
            if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v10, 28))(v10)   != 1), 0)) {
                v11 = (struct s_141463d40_33 *)VCALL(v10, 26)(v10);
                if (v11 == NULL || v11->f0x28_64 == 0) {
                    return v7;
                }
                if ((uint8_t)sub_141466850(a1, v11, local_88) != 0) {
                    return v7;
                }
            }
            v7 = v7 + 1;
            if ((uint64_t)v6 == v7) {
                return 0xffffffff;
            }
        }
    }
    return 0xffffffff;
}

void sub_141463eb0(struct class_14666eb90 *a1, struct s_141463eb0_1 *a2)
{
    int32_t v1, v7, v12;
    struct s_141463eb0_32 *v2;
    struct s_141463eb0_36 *v3;
    bool v4;
    uint64_t v5;
    struct s_141463eb0_33 *v6;
    struct s_141463eb0_37 *v8;
    struct s_141461c50_0 *v9;
    uint8_t v10, v15;
    struct s_141463eb0_40 *v11;
    struct s_141463eb0_34 *v13;
    struct s_141463eb0_35 *v14;
    struct s_141463eb0_38 *v16;
    struct s_141463eb0_39 *v17;

    v1 = a2->f0x100_32 - 1;
    if (v1 > 22) {
        sub_144734b70(a1); return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (struct s_141463eb0_32 *)a1->f0x10_64;
        v3 = (struct s_141463eb0_36 *)sub_144dd7540(v2->f0x9c_32);
        v4 = v3 != NULL;
        if (__builtin_expect(!!(v4 && (v3->f0x10_8 & 0x20) != 0 && v3->f0x898_64 != 0), 1)) {
            v5 = 5;
            sub_141460bb0(a1, v5); return;
        }
        if ((uint8_t)sub_144dc0540(v2, 0) != 0) {
            v5 = 5;
            sub_141460bb0(a1, v5); return;
        }
        if (a2->f0x84_32 == 7) {
            v5 = 21;
            sub_141460bb0(a1, v5); return;
        }
        if (v4 && (v3->f0x11_8 & 8) != 0 && v3->f0x8e8_64 != 0) {
            v5 = 14;
            sub_141460bb0(a1, v5); return;
        }
        v5 = 12;
        sub_141460bb0(a1, v5); return;
    case 1: case 18: case 20:
        v6 = (struct s_141463eb0_33 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v6 == NULL) {
            v5 = 4;
            sub_141460bb0(a1, v5); return;
        }
        if (__builtin_expect(!!((uint8_t)(v6->f0xfa_8 - 5) < 2), 0)) {
            v5 = 11;
            sub_141460bb0(a1, v5); return;
        }
        v5 = 10;
        sub_141460bb0(a1, v5); return;
    case 2: case 19: case 21:
        if (sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
            v5 = 4;
            sub_141460bb0(a1, v5); return;
        }
    case 8: case 10:
        v5 = 13;
        sub_141460bb0(a1, v5); return;
    case 3:
        v7 = *(uint32_u *)(a1->f0x10_64 + 156);
        if (__builtin_expect(!!((uint8_t)sub_144e72540(v7) != 0), 0)) {
            v5 = 32;
            sub_141460bb0(a1, v5); return;
        }
        if (sub_144dd7510(v7) != 0) {
            v5 = 5;
            sub_141460bb0(a1, v5); return;
        }
        v8 = (struct s_141463eb0_37 *)sub_141461b60(v7);
        v9 = (struct s_141461c50_0 *)sub_141461c00(*(uint32_u *)(a1->f0x10_64 + 156));
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            v10 = 0;
        } else {
            v10 = (uint8_t)sub_141461b40(v9, ((void *)(a1->f0x10_64)));
        }
        if (v8 == NULL) {
            v5 = 26;
            sub_141460bb0(a1, v5); return;
        }
        if ((v8->f0x6168_8 & 2) == 0 && (int32_t)v8->f0x74_32 < v8->f0x1f40_8) {
            if (v10 != 0) {
                v5 = 26;
                sub_141460bb0(a1, v5); return;
            }
            v5 = 27;
            sub_141460bb0(a1, v5); return;
        }
        if (__builtin_expect(!!((v10 | ((uint8_t)sub_140b2f220(v8, ((void *)(a1->f0x10_64))) ^ 1)) == 0), 1)) {
            v5 = 27;
            sub_141460bb0(a1, v5); return;
        }
        v5 = 26;
        sub_141460bb0(a1, v5); return;
    case 4:
        v11 = (struct s_141463eb0_40 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v11 == NULL || (uint8_t)(v11->f0xfa_8 - 5) >= 2) {
            v5 = 16;
            sub_141460bb0(a1, v5); return;
        }
        v5 = 28;
        sub_141460bb0(a1, v5); return;
    case 5:
        sub_144734b70(a1); return;
    case 6:
        v5 = 17;
        sub_141460bb0(a1, v5); return;
    case 7:
        v5 = 19;
        sub_141460bb0(a1, v5); return;
    case 9:
        v5 = 20;
        sub_141460bb0(a1, v5); return;
    case 11:
        v12 = *(uint32_u *)(a1->f0x10_64 + 156);
        v13 = (struct s_141463eb0_34 *)sub_144dd7540(v12);
        v14 = (struct s_141463eb0_35 *)sub_144ef6310(v12);
        if (v14 == NULL) {
            v15 = 0;
        } else {
            v15 = (v14->f0x11_8 & 0x40) >> 6;
        }
        if (v13 == NULL || (v15 | ((v13->f0x898_64 == 0) | ((v13->f0x10_8 & 0x20) == 0))) != 0) {
            v5 = 21;
            sub_141460bb0(a1, v5); return;
        }
        v5 = 5;
        sub_141460bb0(a1, v5); return;
    case 12:
        v5 = 22;
        sub_141460bb0(a1, v5); return;
    case 13:
        v5 = 23;
        sub_141460bb0(a1, v5); return;
    case 14:
        v16 = (struct s_141463eb0_38 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v16 == NULL || (v16->f0x10_8 & 0x20) == 0 || v16->f0x898_64 == 0) {
            v5 = 26;
            sub_141460bb0(a1, v5); return;
        }
        v5 = 5;
        sub_141460bb0(a1, v5); return;
    case 15:
        v17 = (struct s_141463eb0_39 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v17 == NULL || (uint8_t)(v17->f0xfa_8 - 5) > 1) {
            v5 = 27;
            sub_141460bb0(a1, v5); return;
        }
        v5 = 28;
        sub_141460bb0(a1, v5); return;
    case 16:
        if ((uint8_t)sub_141461cd0(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
            v5 = 27;
            sub_141460bb0(a1, v5); return;
        }
        v5 = 29;
        sub_141460bb0(a1, v5); return;
    case 17:
        v5 = 30;
        sub_141460bb0(a1, v5); return;
    case 22:
        v5 = 34;
        sub_141460bb0(a1, v5); return;
    default:
        __unreachable();
    }
}

uint64_t sub_141464230(struct class_14666eb90 *a1)
{
    uint64_t v1, v6, v7;
    void *v2, *v3, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v24, *v26, *v28, *v30, *v32, *v34, *v36,
        *v38;
    struct s_141464230_32 *v4;
    uint16_t v5, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37;
    struct s_14542dfb0_0 *v8;

    v1 = a1->f0x10_64;
    v2 = ((char *)((void *)a1)) + 368;
    v3 = ((char *)((void *)a1)) + 256;
    if (__builtin_expect(!!(a1->f0x188_64 != 0), 0)) {
        v4 = (struct s_141464230_32 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
        if (v4 != NULL) {
            v5 = a1->f0x180_16;
            if (v5 != 0) {
                v6 = 0;
                do {
                    sub_1453b5fd0(v4->f0x1790_32, ((void *)(v4->f0x1798_64)), *(uint32_u *)(a1->f0x178_64 + (v6 << 2)), a1->f0x188_64);
                    v6 = v6 + 1;
                } while (v5 != v6);
            }
        }
    }
    a1->f0x180_16 = 0;
    a1->f0x190_64 = v1;
    a1->f0x188_64 = (uint64_t)v3;
    if (a1->f0x182_16 <= 14) {
        v7 = a1->f0x178_64;
        v8 = (struct s_14542dfb0_0 *)sub_144d9c140(4, 60);
        if (__builtin_expect(!!(v7 != 0), 0)) {
            sub_144d9c130(v7);
        }
        a1->f0x182_16 = 15;
        a1->f0x178_64 = (uint64_t)v8;
        if (a1->f0x188_64 == 0) {
            return (uint64_t)v8;
        }
    }
    v8 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
    if (v8 != NULL) {
        v10 = (void *)a1->f0x178_64;
        v9 = a1->f0x180_16;
        a1->f0x180_16 = v9 + 1;
        *(uint32_u *)(((char *)(v10)) + ((uint64_t)v9 << 2)) = 5;
        v8 = (struct s_14542dfb0_0 *)sub_1453b9a10(v8, 5, a1->f0x188_64);
    }
    if (a1->f0x188_64 == 0) {
        return (uint64_t)v8;
    }
    v8 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
    if (v8 != NULL) {
        v12 = (void *)a1->f0x178_64;
        v11 = a1->f0x180_16;
        a1->f0x180_16 = v11 + 1;
        *(uint32_u *)(((char *)(v12)) + ((uint64_t)v11 << 2)) = 32;
        v8 = (struct s_14542dfb0_0 *)sub_1453b9a10(v8, 32, a1->f0x188_64);
    }
    if (a1->f0x188_64 == 0) {
        return (uint64_t)v8;
    }
    v8 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
    if (v8 != NULL) {
        v14 = (void *)a1->f0x178_64;
        v13 = a1->f0x180_16;
        a1->f0x180_16 = v13 + 1;
        *(uint32_u *)(((char *)(v14)) + ((uint64_t)v13 << 2)) = 160;
        v8 = (struct s_14542dfb0_0 *)sub_1453b9a10(v8, 160, a1->f0x188_64);
    }
    if (a1->f0x188_64 == 0) {
        return (uint64_t)v8;
    }
    v8 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
    if (v8 != NULL) {
        v16 = (void *)a1->f0x178_64;
        v15 = a1->f0x180_16;
        a1->f0x180_16 = v15 + 1;
        *(uint32_u *)(((char *)(v16)) + ((uint64_t)v15 << 2)) = 200;
        v8 = (struct s_14542dfb0_0 *)sub_1453b9a10(v8, 200, a1->f0x188_64);
    }
    if (a1->f0x188_64 == 0) {
        return (uint64_t)v8;
    }
    v8 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
    if (v8 != NULL) {
        v18 = (void *)a1->f0x178_64;
        v17 = a1->f0x180_16;
        a1->f0x180_16 = v17 + 1;
        *(uint32_u *)(((char *)(v18)) + ((uint64_t)v17 << 2)) = 226;
        v8 = (struct s_14542dfb0_0 *)sub_1453b9a10(v8, 226, a1->f0x188_64);
    }
    if (a1->f0x188_64 == 0) {
        return (uint64_t)v8;
    }
    v8 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
    if (v8 != NULL) {
        v20 = (void *)a1->f0x178_64;
        v19 = a1->f0x180_16;
        a1->f0x180_16 = v19 + 1;
        *(uint32_u *)(((char *)(v20)) + ((uint64_t)v19 << 2)) = 248;
        v8 = (struct s_14542dfb0_0 *)sub_1453b9a10(v8, 248, a1->f0x188_64);
    }
    if (a1->f0x188_64 == 0) {
        return (uint64_t)v8;
    }
    v8 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
    if (v8 != NULL) {
        v22 = (void *)a1->f0x178_64;
        v21 = a1->f0x180_16;
        a1->f0x180_16 = v21 + 1;
        *(uint32_u *)(((char *)(v22)) + ((uint64_t)v21 << 2)) = 221;
        v8 = (struct s_14542dfb0_0 *)sub_1453b9a10(v8, 221, a1->f0x188_64);
    }
    if (a1->f0x188_64 == 0) {
        return (uint64_t)v8;
    }
    v8 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
    if (v8 != NULL) {
        v24 = (void *)a1->f0x178_64;
        v23 = a1->f0x180_16;
        a1->f0x180_16 = v23 + 1;
        *(uint32_u *)(((char *)(v24)) + ((uint64_t)v23 << 2)) = 165;
        v8 = (struct s_14542dfb0_0 *)sub_1453b9a10(v8, 165, a1->f0x188_64);
    }
    if (a1->f0x188_64 == 0) {
        return (uint64_t)v8;
    }
    v8 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
    if (v8 != NULL) {
        v26 = (void *)a1->f0x178_64;
        v25 = a1->f0x180_16;
        a1->f0x180_16 = v25 + 1;
        *(uint32_u *)(((char *)(v26)) + ((uint64_t)v25 << 2)) = 259;
        v8 = (struct s_14542dfb0_0 *)sub_1453b9a10(v8, 259, a1->f0x188_64);
    }
    if (a1->f0x188_64 == 0) {
        return (uint64_t)v8;
    }
    v8 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
    if (v8 != NULL) {
        v28 = (void *)a1->f0x178_64;
        v27 = a1->f0x180_16;
        a1->f0x180_16 = v27 + 1;
        *(uint32_u *)(((char *)(v28)) + ((uint64_t)v27 << 2)) = 260;
        v8 = (struct s_14542dfb0_0 *)sub_1453b9a10(v8, 260, a1->f0x188_64);
    }
    if (a1->f0x188_64 == 0) {
        return (uint64_t)v8;
    }
    v8 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
    if (v8 != NULL) {
        v30 = (void *)a1->f0x178_64;
        v29 = a1->f0x180_16;
        a1->f0x180_16 = v29 + 1;
        *(uint32_u *)(((char *)(v30)) + ((uint64_t)v29 << 2)) = 264;
        v8 = (struct s_14542dfb0_0 *)sub_1453b9a10(v8, 264, a1->f0x188_64);
    }
    if (a1->f0x188_64 == 0) {
        return (uint64_t)v8;
    }
    v8 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
    if (v8 != NULL) {
        v32 = (void *)a1->f0x178_64;
        v31 = a1->f0x180_16;
        a1->f0x180_16 = v31 + 1;
        *(uint32_u *)(((char *)(v32)) + ((uint64_t)v31 << 2)) = 271;
        v8 = (struct s_14542dfb0_0 *)sub_1453b9a10(v8, 271, a1->f0x188_64);
    }
    if (a1->f0x188_64 == 0) {
        return (uint64_t)v8;
    }
    v8 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
    if (__builtin_expect(!!(v8 != NULL), 1)) {
        v34 = (void *)a1->f0x178_64;
        v33 = a1->f0x180_16;
        a1->f0x180_16 = v33 + 1;
        *(uint32_u *)(((char *)(v34)) + ((uint64_t)v33 << 2)) = 273;
        v8 = (struct s_14542dfb0_0 *)sub_1453b9a10(v8, 273, a1->f0x188_64);
    }
    if (a1->f0x188_64 == 0) {
        return (uint64_t)v8;
    }
    v8 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
    if (v8 != NULL) {
        v36 = (void *)a1->f0x178_64;
        v35 = a1->f0x180_16;
        a1->f0x180_16 = v35 + 1;
        *(uint32_u *)(((char *)(v36)) + ((uint64_t)v35 << 2)) = 149;
        v8 = (struct s_14542dfb0_0 *)sub_1453b9a10(v8, 149, a1->f0x188_64);
    }
    if (a1->f0x188_64 == 0) {
        return (uint64_t)v8;
    }
    v8 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
    if (v8 == NULL) {
        return (uint64_t)v8;
    }
    v38 = (void *)a1->f0x178_64;
    v37 = a1->f0x180_16;
    a1->f0x180_16 = v37 + 1;
    *(uint32_u *)(((char *)(v38)) + ((uint64_t)v37 << 2)) = 47;
    return sub_1453b9a10(v8, 47, a1->f0x188_64);
}

int32_t sub_141464800(struct class_14666eb90 *a1)
{
    struct s_141464800_32 *v1;
    struct s_141464800_33 *v2;
    uint8_t v3, v6;
    struct s_141464800_34 *v4;
    struct s_141464800_35 *v5;
    void *v7, *v8;
    struct s_140f204e0_0 *v9;
    uint128_t v10;
    struct s_141464800_36 *v11;
    uint16_t v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    uint8_t local_918[16];
    uint128_t local_908;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint8_t local_8d8[16];
    uint8_t local_8c8[16];
    uint8_t local_8b8[760];
    uint64_t local_508;
    uint8_t local_500[20];
    uint8_t local_420[144];
    uint8_t local_390[864];

    if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
        return 2;
    }
    v1 = (struct s_141464800_32 *)a1->f0x10_64;
    v2 = (struct s_141464800_33 *)sub_141460980(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_141463740(a1, 0, 0);
        v3 = 1;
        v4 = NULL;
    } else {
        v4 = (struct s_141464800_34 *)sub_144fce000(v2->f0x14_32);
        sub_141463740(a1, v4, 0);
        if (v4 == NULL) {
            v3 = 1;
            v4 = NULL;
        } else {
            sub_14196ac80(v4->f0x58_32, v4->f0x88_32);
            v3 = 0;
        }
    }
    v5 = (struct s_141464800_35 *)sub_14513b810(v2->f0x2c_32);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        v6 = 0;
    } else {
        v7 = (void *)v5->f0x828_64;
        if (v7 == NULL) {
            v6 = 0;
        } else {
            local_908 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_908, local_8d8);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 22))(v7, local_8d8)   == 0) {
                if (v3 != 0) {
                    VCALL(v7, 15)(v7, local_918);
                    v6 = 1;
                } else {
                    v8 = ((char *)((void *)v4)) + 48;
                    local_8e8 = *(uint128_t *)v8;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 22))(v7, &local_8e8)   == 0) {
                        VCALL(v7, 15)(v7, local_918);
                    } else {
                        *(uint128_t *)local_918 = *(uint128_t *)v8;
                    }
                    v6 = 1;
                }
            } else {
                v6 = 0;
            }
        }
    }
    v9 = (struct s_140f204e0_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v9 != NULL) {
        if (v6 != 0) {
            *(uint32_u *)local_8c8 = 0x3f0ccccd;
            *(uint64_u *)&local_8c8[8] = 0x500000000;
            sub_1409c7a60(((struct s_140341340_1 *)(local_8c8)), 0.55f);
            v10 = *(uint128_t *)local_918;
            *(uint32_u *)&local_8c8[4] = 0x3f000000;
            local_8f8 = v10;
            ((struct class_1466e1680 *)((struct class_1466e1680 *)local_8b8))->ctor(((struct s_140007b80_0 *)(local_8c8)), &local_8f8);
            *(uint32_u *)&local_8b8[756] = 0x40400000;
            if (v3 == 0) {
                v11 = (struct s_141464800_36 *)sub_144fcdfb0(v4->f0x88_32);
                if (v11 != NULL) {
                    sub_14040bf10(((struct s_14040bf10_0 *)(local_8b8)), sub_145334cc0(v11->f0x2ad0_32, v11->f0x2ad4_32, *(uint32_u *)local_918, *(uint32_u *)&local_918[4]));
                }
            }
            ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->ctor(((struct s_1403f7a80_1 *)(local_8b8)));
            sub_140f20540(v9, ((struct class_1461bf888 *)(local_420)), ((struct class_14641c458 *)(local_390)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1272)), ((struct class_1461bf888 *)(local_420)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->dtor();
            *(ptr_u *)local_8b8 = (void *)&g_1466e1680;
            v12 = *(uint16_u *)&local_500[18];
            if (v12 != 0) {
                sub_140155e40(((void *)(*(uint64_u *)&local_500[8])), v12);
            }
            v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_500));
            if (v13 != NULL) {
                sub_1450cb0e0(v13, local_500);
            }
            *(uint64_u *)local_500 = 0;
            v14 = (struct s_1450cb0e0_0 *)local_508;
            if (v14 != NULL) {
                sub_1450cb0e0(v14, &local_508);
            }
        } else {
            sub_140f204e0(v9);
        }
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141465520(a1))), 0);
    return 0;
}

int32_t sub_141464af0(struct class_14666eb90 *a1)
{
    struct s_141464af0_33 *v1;
    uint32_t v2, v5, v19;
    struct s_141464af0_34 *v3;
    uint8_t v4, v8;
    struct s_141464af0_39 *v6;
    bool v7;
    uint64_t v9, v11, v20, v23;
    struct s_141464af0_35 *v10;
    struct s_141464af0_36 *v12;
    struct s_141464af0_37 *v13;
    uint128_t v14, v15, v17, v22, v24, v25;
    float v16;
    uint16_t v18, v21;
    uint8_t local_79;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_141464af0_33 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_141464af0_34 *)sub_144dd79f0(v2);
    if ((uint8_t)sub_1403e2250(v2) != 0) {
        v4 = 1;
    } else {
        v4 = (uint8_t)sub_1450e1ac0(v2);
    }
    v5 = a1->f0x660_32;
    if (__builtin_expect(!!((v5 >> 13) & 1), 0)) {
        v6 = (struct s_141464af0_39 *)sub_140bde950(v2);
        if (v6 != NULL) {
            if ((uint8_t)sub_145760b00(v2, v6->f0x9c_32) == 0) {
                a1->f0x660_16 = v5 & 0xdfff;
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                return 0;
            }
        }
    }
    v7 = v4 != 0;
    if (__builtin_expect(!!(v7), 0)) {
        v8 = 0;
    } else if ((uint8_t)sub_141465140(((struct s_141465140_0 *)(a1)), 0) != 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) == 0) {
            return 2;
        }
        v8 = 1;
    } else {
        v8 = 0;
    }
    sub_140f1af80(&local_79, ((struct class_1463fa7c0 *)(a1)), v8 ^ 1);
    sub_141464f50(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if ((uint8_t)sub_141462520(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        v9 = 17;
        sub_141460bb0(a1, v9);
    } else {
        v10 = (struct s_141464af0_35 *)sub_141460980(v1->f0x9c_32);
        if (v10 == NULL) {
            v11 = 2;
        } else {
            v12 = (struct s_141464af0_36 *)sub_144fce000(v10->f0x14_32);
            if (v12 == NULL) {
                v11 = 2;
            } else {
                v13 = (struct s_141464af0_37 *)sub_144fcdfb0(v12->f0x88_32);
                if (v13 != NULL) {
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v13, 17))(v13)   != 0), 0)) {
                        if ((uint8_t)sub_144e72530(v1->f0x9c_32) != 0) {
                            sub_1456edd30(v12);
                            sub_140f1af60(local_79);
                            return 0;
                        }
                    }
                    if ((uint8_t)sub_1414618d0(a1) != 0) {
                        sub_140f1af60(local_79);
                        return 0;
                    }
                    if (__builtin_expect(!!(a1->f0xd4_f32 >= *(float_u *)&g_14a020df4), 1)) {
                        sub_14575fcc0(((struct s_1401a1ca0_37 *)(local_78)), v13, a1->f0x588_32, __noarg);
                        v14 = v_fsub32x4(*(uint128_t *)local_78, *(uint128_u *)(((char *)((void *)a1)) + 1504));
                        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                        v16 = *(float_u *)&g_14a020df0;
                        v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) >= v16 * v16), 0)) {
                            v18 = a1->f0x660_16;
                            if (((uint8_t)v18 & 2) == 0) {
                                a1->f0x660_16 = v18 | 2;
                            }
                        } else if (v3 != NULL && v3->f0x14b4_8 == 0) {
                            v19 = a1->f0x660_32;
                            if (!((v19 >> 14) & 1)) {
                                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
                                    a1->f0x660_16 = v19 | 0x4000;
                                    a1->f0xc4_8 = a1->f0xc4_8 | 1;
                                    sub_140f1af60(local_79);
                                    return 0;
                                }
                            }
                            v20 = 15;
                            sub_141460bb0(a1, v20);
                            sub_140f1af60(local_79);
                            return 0;
                        }
                    }
                    if (!v7) {
                        v21 = a1->f0x660_16;
                        if (((uint8_t)v21 & 2) != 0) {
                            a1->f0x660_16 = v21 & 0xfffd;
                            a1->f0xc4_8 = a1->f0xc4_8 | 1;
                            sub_140f1af60(local_79);
                            return 0;
                        }
                    }
                    if (__builtin_expect(!!(v8 != 0), 0)) {
                        sub_141463740(a1, v12, 1);
                    }
                    sub_141465330(a1, v12);
                    if (v3 == NULL) {
                        sub_140f1af60(local_79);
                        return 0;
                    }
                    if (__builtin_expect(!!((uint8_t)sub_141464ed0(a1) != 0), 0)) {
                        sub_1424a8590(((struct s_140007b80_0 *)(local_78)), v1);
                        v22 = *(uint64_u *)local_78;
                        v23 = *(uint64_u *)&local_78[8];
                    } else {
                        v24 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 1504);
                        local_58 = v24;
                        ((void (*)(FD_ANYARGS))sub_141464fb0)(&local_58, &local_68, 0, v13,   &v25);
                        *(uint32_u *)local_78 = v25;
                        *(uint64_u *)&local_78[8] = 0x500000000;
                        sub_1409c7a60(((struct s_140341340_1 *)(local_78)), v25);
                        v22 = v_shuffle32x4((uint128_t)*(uint32_u *)local_78, 0x3f00000000000000, 0, 5, 6, 7);
                        v23 = *(uint64_u *)&local_78[8];
                    }
                    *(uint128_u *)local_78 = insert128(v22, v23, 64, 64);
                    sub_140d498f0(v3, ((struct s_14040bfb0_1 *)(local_78)), ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1272)));
                    sub_140f1af60(local_79);
                    return 0;
                }
                v11 = 2;
            }
        }
        sub_141460bb0(a1, v11);
    }
    sub_140f1af60(local_79);
    return 0;
}

int32_t sub_141464ed0(struct class_14666eb90 *a1)
{
    struct s_141464f10_0 *v1, *v2;

    v1 = (struct s_141464f10_0 *)sub_141461b60(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = v1;
    } else {
        v2 = (struct s_141464f10_0 *)sub_141464f10(v1, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

int8_t sub_141464f10(struct s_141464f10_0 *a1, struct s_1452e35e0_0 *a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x6138_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint8_t)sub_14575fd60(((struct s_14013ffb0_0 *)(a1)), a2) != 0) {
            v2 = sub_1452e35e0(a2, ((void *)(v1)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
            return (uint8_t)v2 ^ 1;
        }
    }
    return 0;
}

void sub_141464f50(struct s_141464f50_0 *a1)
{
    uint64_t local_30;
    uint8_t local_28[32];

    if (sub_140bde950(a1->f0x9c_32) != 0) {
        *(ptr_u *)local_28 = &local_30;
        local_30 = (uint64_t)a1;
        *(ptr_u *)&local_28[8] = (void *)sub_1447349f0;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    }
    return;
}

void sub_141464fb0(void *a1, void *a2, uint8_t a3, struct s_141464fb0_3 *a4)
{
    uint128_t v1, v2, v8, v9, v10;
    bool v3;
    uint32_t v4;
    uint8_t v5, v7;
    int32_t v6;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = a4->f0x2b58_32 != 1;
    if (v3) {
        v4 = 0xffffffff;
        v5 = 0;
    } else {
        v6 = a4->f0xb25c_32;
        if (v6 < 1) {
            v4 = v6;
            v5 = a4->f0xaca8_8;
        } else {
            v7 = a4->f0xaca8_8;
            v4 = (int32_t)a4->f0xaca4_32 > 2 ? ((v7 & 1) != 0 ? v6 : 0) : v6;
            v5 = v7;
        }
    }
    local_68 = v2;
    sub_144dc3790(&local_68, &local_58);
    v8 = v_fsub32x4(local_58, v1);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    sub_1414650c0(a3, v4, v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    if (__builtin_expect(!!(((uint8_t)sub_1405c2f70() & v5) == 1), 0)) {
        if (__builtin_expect(!!((((a4->f0x2c23_8 & 4) >> 2) | v3) == 0), 1)) {
            (void)((uint8_t)sub_14117c0b0(((struct class_146399310 *)(a4))) != 0);
        }
    }
    return;
}

uint64_t sub_1414650c0(uint8_t a1, uint32_t a2, float a3)
{
    uint64_t v1, v2, v5, v8;
    uint16_t v3, v6;
    uint32_t v4;
    void *v7;
    float v9;

    v1 = *(uint64_u *)&g_149e40a68;
    v2 = (uint32_t)a1 << 4;
    v3 = *(uint16_u *)(v1 + v2 + 400);
    if (v3 == 0) {
        return v1;
    }
    v4 = (uint32_t)v3 - 1;
    v5 = *(uint64_u *)(v1 + (v2 | 0x188)) + ((uint64_t)((int32_t)a2 > -1 ? (a2 < v4 ? a2 : v4) : 0) << 4);
    v6 = *(uint16_u *)(v5 + 8);
    if (v6 == 0) {
        return v6;
    }
    v7 = *(ptr_u *)v5;
    v8 = 0;
    for (;;) {
        v9 = *(float_u *)(((char *)(v7)) + (v8 << 3));
        if (a3 >= v9 * v9) break;
        v8 = v8 + 1;
        if (v6 == v8) {
            return v6;
        }
    }
    return v6;
}

int8_t sub_141465140(struct s_141465140_0 *a1, uint8_t a2)
{
    struct s_141465140_32 *v1;
    float v2;
    uint128_t v3, v8, v9, v10, v11, v12, v13, v14, v15, v16, v21, v22, v23, v24;
    struct s_141465140_0 *v4, *v5;
    struct s_141465140_33 *v6;
    struct s_141465140_34 *v7;
    uint32_t v17;
    uint16_t v18;
    uint64_t v19;
    int16_t v20;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_141465140_32 *)a1->f0x10_64;
    v2 = *(float_u *)&g_149e440b0;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 1472);
    v4 = (struct s_141465140_0 *)sub_144ef6310(v1->f0x9c_32);
    if (v4 == NULL) {
        if (a1->f0x588_32 > 1) {
            v3 = *(uint128_t *)(((char *)((void *)a1)) + 1504);
            v5 = v4;
            goto L_b14;
        }
    } else {
        v4 = (struct s_141465140_0 *)sub_144fce000(v4->f0x14_32);
        if (a1->f0x588_32 > 1) {
            v3 = *(uint128_t *)(((char *)((void *)a1)) + 1504);
            v5 = v4;
            goto L_b14;
        }
        if (v4 != NULL) {
            v4 = (struct s_141465140_0 *)sub_144fcdfb0(v4->f0x88_32);
            if (v4 != NULL) {
                sub_140d141e0(v4, &local_68);
                v3 = local_68;
                if (v4->f0x2b58_32 == 1) {
                    v6 = (struct s_141465140_33 *)VCALL(v4, 39)(v4, &local_68);
                    if (__builtin_expect(!!(v6 != NULL && (v6->f0x15b0_8 & 4) == 0), 0)) {
                        v3 = *(uint128_t *)(((char *)((void *)v6)) + 5072);
                    }
                }
                v7 = (struct s_141465140_34 *)VCALL(v4, 43)(v4);
                if (v7 != NULL) {
                    v2 = v7->f0x1e2c_f32 + 6.0f;
                    if (__builtin_expect(!!(v7->f0x6138_64 != 0), 0)) {
                        v2 = f32_max_x86(v2, v7->f0x1dec_f32);
                    }
                }
                v8 = v4->f0x2c7e_64;
                v9 = v_subsatu8x16(v8, 0) | v_subsatu8x16(0, v8);
                v10 = v_add16x8(v9 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v9, 8));
                v11 = v_add32x4(v10 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v10, 16));
                v12 = v_add64x2(v11 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v11, 32));
                v5 = (struct s_141465140_0 *)(uint64_t)(uint32_t)v12;
                v13 = v4->f0x2c86_32;
                v14 = v_subsatu8x16(v13, 0) | v_subsatu8x16(0, v13);
                v15 = v_add16x8(v14 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v14, 8));
                v16 = v_add32x4(v15 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v15, 16));
                if ((uint8_t)((uint8_t)v_add64x2(v16 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v16, 32)) + (uint8_t)v12 + v4->f0x2c8a_8 + v4->f0x2c8b_8) == 0) {
                    if (a2 != 0) goto L_b14;
                    v17 = v4->f0x2b60_32;
                    v18 = v17;
                    v19 = v17 >> 16;
                    goto L_b13;
                }
                a1 = v4;
                v4 = v5;
            }
        }
    }
    if (__builtin_expect(!!(a2 != 0), 1)) {
        v5 = v4;
    } else {
        v18 = 0xffff;
        v19 = (__clobbered_rdx & 0xffffffffffff0000) | 0xfffc;
    L_b13:
        v5 = (struct s_141465140_0 *)sub_144d9d7a0(v18, v19);
        if ((uint8_t)(uint64_t)v5 != 0) {
            v20 = v1->f0xa0_16;
            if ((uint16_t)v20 != v18) {
                return 0;
            }
            v5 = (struct s_141465140_0 *)(uint64_t)(uint32_t)v20;
        }
    }
L_b14:
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, &local_68);
    v21 = v_fsub32x4(local_68, v3);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = (uint128_t)as_u32(v2 * v2);
    return (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v_shuffle32x4(v24, v24, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void sub_141465330(struct class_14666eb90 *a1, struct s_141465330_1 *a2)
{
    struct s_141465330_32 *v1;
    uint32_t v2, v4, v9;
    int32_t v3, v6, v10, v13, v15, v18;
    uint64_t v5, v7, v11, v12, v14, v16, v19, v20;
    struct s_141465330_34 *v8;
    struct s_141465330_33 *v17;
    struct s_1452dfc40_1 *v21;
    uint8_t local_158[40];
    uint32_t local_130;

    v1 = (struct s_141465330_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!(sub_144e58980(v2) != 0), 1)) {
        v3 = a1->f0x68_32;
        if (__builtin_expect(!!(v3 < 1), 1)) {
            v4 = v3;
        } else {
            v5 = (int64_t)v3 + 1;
            v6 = 0;
            do {
                v7 = *(uint64_u *)(((char *)((void *)a1)) + (v5 << 3) + 16);
                if (v7 != 0) {
                    *(uint64_u *)(local_158 + ((int64_t)v6 << 3) + 40) = v7;
                    v6 = v6 + 1;
                }
                v5 = v5 - 1;
            } while (v5 > 1);
            if (__builtin_expect(!!(v6 == 0), 1)) {
                v4 = v3;
            } else {
                do {
                    v8 = ((struct s_141465330_34 *)(*(ptr_u *)(local_158 + ((int64_t)v6 << 3) + 32)));
                    if ((v8->f0xd0_32 & 0x7ff) == 411) {
                        if ((uint8_t)sub_144734090(v1, a2, &local_130) == 0) {
                            return;
                        }
                        v9 = local_130;
                        if (v8->f0x180_32 == v9) {
                            return;
                        }
                        v8->f0x180_32 = v9;
                        return;
                    }
                    v10 = v8->f0x68_32;
                    v6 = v6 - 1;
                    if (v10 < 1) continue;
                    v11 = (int64_t)v10 + 1;
                    do {
                        v12 = *(uint64_u *)(((char *)((void *)v8)) + (v11 << 3) + 16);
                        if (v12 != 0) {
                            *(uint64_u *)(local_158 + ((int64_t)v6 << 3) + 40) = v12;
                            v6 = v6 + 1;
                        }
                        v11 = v11 - 1;
                    } while (v11 > 1);
                } while (v6 != 0);
                v4 = v3;
            }
        }
    } else {
        v13 = a1->f0x68_32;
        if (v13 > 0) {
            v14 = (int64_t)v13 + 1;
            v15 = 0;
            do {
                v16 = *(uint64_u *)(((char *)((void *)a1)) + (v14 << 3) + 16);
                if (__builtin_expect(!!(v16 != 0), 0)) {
                    *(uint64_u *)(local_158 + ((int64_t)v15 << 3) + 40) = v16;
                    v15 = v15 + 1;
                }
                v14 = v14 - 1;
            } while (v14 > 1);
            if (__builtin_expect(!!(v15 == 0), 1)) {
                v4 = v13;
            } else {
                for (;;) {
                    v17 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_158 + ((int64_t)v15 << 3) + 32)));
                    if ((v17->f0xd0_32 & 0x7ff) == 343) {
                        sub_141465820(v2, &local_130, a2->f0x58_32, a2->f0x88_32);
                        return;
                    }
                    v18 = v17->f0x68_32;
                    v15 = v15 - 1;
                    if (v18 > 0) {
                        v19 = (int64_t)v18 + 1;
                        for (;;) {
                            v20 = *(uint64_u *)(((char *)((void *)v17)) + (v19 << 3) + 16);
                            if (v20 != 0) {
                                *(uint64_u *)(local_158 + ((int64_t)v15 << 3) + 40) = v20;
                                v15 = v15 + 1;
                            }
                            v19 = v19 - 1;
                            if (v19 < 2) break;
                        }
                    }
                    if (v15 == 0) {
                        v4 = v13;
                        break;
                    }
                }
            }
        } else {
            v4 = v13;
        }
    }
    if (v4 != 0 && a1->f0x20_64 != 0) {
        return;
    }
    if ((uint8_t)sub_140fe6160(v1) == 0) {
        return;
    }
    v21 = (struct s_1452dfc40_1 *)sub_141465520(a1);
    if (__builtin_expect(!!(v21 != NULL), 0)) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v21, 0); return;
    }
    return;
}

void *sub_141465520(struct class_14666eb90 *a1)
{
    struct s_141465520_32 *v1;
    struct class_1463425e0 *v2;
    struct s_141465520_33 *v3;
    struct s_141465520_34 *v4;
    struct s_141465520_35 *v5;
    uint32_t v6, v9, v10;
    uint64_t v7;
    struct s_141465520_36 *v8;
    struct s_145224ba0_1 *v11;
    uint8_t local_78[72];

    v1 = (struct s_141465520_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_141465730(v1, a1->f0xd0_32) != 0), 0)) {
        *(uint128_t *)local_78 = *(uint128_t *)&g_14abb6900;
        *(uint8_t *)&local_78[20] = 0;
        *(uint8_t *)&local_78[22] = 0;
        *(uint64_u *)&local_78[24] = 0x300000002;
        *(uint32_u *)&local_78[32] = 0;
        *(uint8_t *)&local_78[36] = 0;
        *(uint16_u *)&local_78[37] = 257;
        *(uint32_u *)&local_78[39] = 0;
        *(uint16_u *)&local_78[43] = 0;
        *(uint64_u *)&local_78[64] = 0;
        *(uint128_t *)&local_78[48] = 0;
        *(uint32_u *)&local_78[16] = 1;
        *(uint8_t *)&local_78[21] = (uint8_t)sub_14575ff90(*(uint32_u *)(a1->f0x10_64 + 156));
        v2 = (struct class_1463425e0 *)sub_141a73dd0(v1, ((struct s_141a73dd0_1 *)(local_78)));
    } else {
        v3 = (struct s_141465520_33 *)sub_144ef6310(v1->f0x9c_32);
        if (v3 == NULL) {
            return NULL;
        }
        v4 = (struct s_141465520_34 *)sub_144fce000(v3->f0x14_32);
        if (v4 == NULL) {
            return NULL;
        }
        v5 = (struct s_141465520_35 *)sub_144fcdfb0(v4->f0x88_32);
        if (v5 == NULL) {
            return NULL;
        }
        v6 = v5->f0x2a78_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) {
            return NULL;
        }
        v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            return NULL;
        }
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
            return NULL;
        }
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10 || v8->f0x0_64 == 0) {
            return NULL;
        }
        if (v5->f0x2b58_32 != 1) {
            return NULL;
        }
        if ((uint8_t)sub_140fe6160(((struct class_1462e6510 *)(a1->f0x10_64))) == 0) {
            return NULL;
        }
        if ((uint8_t)sub_140a42340(v1, v5, 1, 0) == 0) {
            return NULL;
        }
        if (__builtin_expect(!!((uint8_t)sub_1451ad1b0(v5) == 0), 1)) {
            return NULL;
        }
        if (__builtin_expect(!!(sub_144e58980(v1->f0x9c_32) != 0), 0)) {
            if ((uint8_t)sub_144734090(((struct class_1462e6510 *)(a1->f0x10_64)), v4, local_78) != 0) {
                v11 = (struct s_145224ba0_1 *)sub_1451ad2b0(v5->f0x2a78_32);
                return sub_144734120(*(uint32_u *)local_78, v11);
            }
        } else {
            sub_141465820(*(uint32_u *)(a1->f0x10_64 + 156), local_78, v4->f0x58_32, v4->f0x88_32);
        }
        v2 = NULL;
    }
    return (void *)v2;
}

int32_t sub_141465730(struct s_141465730_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_141465730_32 *v3;
    struct s_140083460_0 *v5;
    struct s_141465730_33 *v6;

    if ((a2 & 0xfe000000) == 0x6000000) {
        return 0;
    }
    if ((uint8_t)sub_140fe6160(((struct class_1462e6510 *)(a1))) == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_145430e70(v1, 26) != 0), 0)) {
        return 0;
    }
    v2 = a1->f0x30_8;
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
    v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) << 2;
    if (__builtin_expect(!!(!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v2 << 4)) + ((uint64_t)(v4 >> 5) << 2)) >> (v4 & 0x1f)) & 1)), 1)) {
        return sub_141465800(a1);
    }
    v5 = (struct s_140083460_0 *)sub_144dd7510(v1);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if ((uint8_t)sub_140083460(v5) != 0) {
            return sub_141465800(a1);
        }
    }
    v6 = (struct s_141465730_33 *)sub_144f3a1d0(v1);
    if (v6 != NULL) {
        if ((uint8_t)sub_140d140b0(v6->f0x8_64) != 0) {
            if ((uint8_t)sub_1407d4560(v1) == 0) {
                return 0;
            }
        }
    }
    return sub_141465800(a1);
}

int32_t sub_141465800(struct s_141465930_0 *a1)
{
    uint8_t local_1[1];

    return sub_141465930(a1, 1, local_1);
}

void sub_141465820(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_141465820_32 *v1;
    struct s_141465820_33 *v2;
    uint32_t v3;

    *(uint32_u *)a2 = 0xffffffff;
    v1 = (struct s_141465820_32 *)sub_144f3a1d0(a1);
    if (((v1 == NULL) | ((uint8_t)sub_1414658b0(a3, a4) ^ 1)) != 0) {
        return;
    }
    if ((uint8_t)sub_140d140b0(v1->f0x8_64) == 0) {
        return;
    }
    v2 = (struct s_141465820_33 *)sub_144fcdfb0(a4);
    if (sub_1451ad2b0(v2->f0x2a78_32) == 0) {
        return;
    }
    if (v2->f0x2b58_32 == 1) {
        if ((v2->f0xaca8_8 & 1) != 0) {
            v3 = 11;
            *(uint32_u *)a2 = v3;
            return;
        }
    }
    v3 = 0;
    *(uint32_u *)a2 = v3;
    return;
}

int32_t sub_1414658b0(uint32_t a1, uint32_t a2)
{
    struct s_1414658b0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1414658b0_33 *v4;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v2 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)(a1 & 0x1ffff) << 2));
    if ((~v2 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v2 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v3 = v1->f0x0_64;
    v4 = (struct s_1414658b0_33 *)sub_144fcdfb0(a2);
    if (__builtin_expect(!!(v3 == 0 || v4 == NULL), 0)) {
        return 0;
    }
    if (v4->f0x2b58_32 == 1) {
        return (uint32_t)((v4->f0xb26e_8 & 4) >> 2);
    }
    return 0;
}

int32_t sub_141465930(struct s_141465930_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v3;
    struct s_141465930_32 *v2;
    uint64_t v4, v16, v17, v20, v23, v24, v27;
    struct s_141465930_34 *v5;
    struct s_141465930_35 *v6;
    struct s_141465930_36 *v7;
    struct s_141465930_37 *v8;
    struct s_141465930_38 *v9;
    struct s_141465930_39 *v10;
    struct s_141465930_40 *v11;
    struct s_141465930_41 *v12, *v13;
    struct s_141465930_42 *v14, *v21;
    struct s_141465930_45 *v15, *v18, *v26;
    struct s_141465930_46 *v19, *v25;
    struct s_141465930_43 *v22;
    uint8_t local_64[4];
    uint8_t local_60[32];

    *(uint8_t *)a3 = 0;
    v1 = a1->f0x9c_32;
    v2 = (struct s_141465930_32 *)sub_144dd7540(v1);
    if (v2 == NULL || (v2->f0x10_8 & 0x20) == 0 || v2->f0x898_64 == 0) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
            return 0;
        }
        if ((uint32_t)sub_141465c10(v1) == 7) {
            return 0;
        }
        if ((uint8_t)sub_1414625a0(a1->f0x9c_32) != 0) {
            return 0;
        }
        v3 = a1->f0x9c_32;
        v4 = sub_144da10f0(v3);
        if (v4 != 0) {
            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v4 + 288)), 453) != -1) {
                return 0;
            }
        }
        v5 = (struct s_141465930_34 *)sub_144f3a1d0(v3);
        v6 = (struct s_141465930_35 *)sub_1450e1520(v3);
        if (__builtin_expect(!!(((v6 == NULL) | (v5 == NULL)) != 0), 1)) {
            return 0;
        }
        v7 = (struct s_141465930_36 *)sub_1417b9e70(a1, a2);
        if (v7 == NULL) {
            return 0;
        }
        v8 = (struct s_141465930_37 *)v7->f0x78_64;
        if (v8 == NULL) {
            return 0;
        }
        v9 = (struct s_141465930_38 *)v8->f0x28_64;
        if (v9 == NULL) {
            return 0;
        }
        v10 = (struct s_141465930_39 *)v9->f0x10_64;
        if ((int8_t)v10->f0x351_8 < 0) {
            v11 = (struct s_141465930_40 *)&g_14abb6900;
        } else {
            v11 = (struct s_141465930_40 *)((v10->f0x34c_32 >> 29) & 1 ? (uint64_t)&g_14abb6900 : (uint64_t)v7 + 32);
        }
        v12 = (struct s_141465930_41 *)v6->f0x88_64;
        if (v12 == NULL) {
            v13 = (struct s_141465930_41 *)&g_14abb6900;
        } else {
            v14 = (struct s_141465930_42 *)v12->f0x20_64;
            if (v14 == NULL) {
                v13 = (struct s_141465930_41 *)&g_14abb6900;
            } else {
                v13 = *(int8_t *)(*(uint64_u *)(v14->f0x28_64 + 16) + 849) > -1 ? v12 : (struct s_141465930_41 *)&g_14abb6900;
            }
        }
        v15 = (struct s_141465930_45 *)v6->f0x90_64;
        v16 = v11->f0x8_64;
        if (v16 == v13->f0x8_64) {
            v17 = v11->f0x0_64;
            if (v17 == v13->f0x0_64) {
                if (v15 == NULL) {
                    v18 = (struct s_141465930_45 *)&g_14abb6900;
                } else {
                    v19 = (struct s_141465930_46 *)v15->f0x20_64;
                    if (v19 == NULL) {
                        v18 = (struct s_141465930_45 *)&g_14abb6900;
                    } else {
                        v18 = *(int8_t *)(*(uint64_u *)(v19->f0x28_64 + 16) + 849) > -1 ? v15 : (struct s_141465930_45 *)&g_14abb6900;
                    }
                }
                if (v16 != v18->f0x8_64 || v17 != v18->f0x0_64) {
                    *(uint8_t *)a3 = 1;
                }
                return 0;
            }
        }
        v20 = sub_140668f90(v9);
        if (v12 != NULL) {
            *(uint32_u *)local_64 = v20;
            v21 = (struct s_141465930_42 *)v12->f0x20_64;
            if (__builtin_expect(!!(v21 == NULL), 0)) {
                v22 = NULL;
            } else {
                v22 = (struct s_141465930_43 *)v21->f0x28_64;
            }
            v23 = sub_140668f90(v22);
            if (*(uint32_u *)local_64 < (uint32_t)v23) {
                *(uint8_t *)local_64 = (uint8_t)sub_1450a0e20(a1, 0);
                ((struct class_146300e48 *)((struct class_146300e48 *)local_60))->ctor_5();
                v24 = sub_1452206a0(v7, ((struct s_140050480_35 *)(local_60)));
                if (__builtin_expect(!!(*(uint8_t *)local_64 != 0), 1)) {
                    return 0;
                }
                if ((uint8_t)v24 == 0) {
                    return 0;
                }
            }
        }
        if ((uint8_t)sub_140a42340(a1, 0, a2, v7) == 0) {
            return 0;
        }
        if (v15 != NULL) {
            v25 = (struct s_141465930_46 *)v15->f0x20_64;
            if (v25 == NULL) {
                v26 = (struct s_141465930_45 *)&g_14abb6900;
            } else {
                v26 = *(int8_t *)(*(uint64_u *)(v25->f0x28_64 + 16) + 849) > -1 ? v15 : (struct s_141465930_45 *)&g_14abb6900;
            }
        } else {
            v26 = (struct s_141465930_45 *)&g_14abb6900;
        }
        if (__builtin_expect(!!(*(uint128_u *)v26 == *(uint128_u *)v11), 1)) {
            v27 = sub_141415ba0(((void *)(v5->f0x1488_64)), v5->f0x1490_16);
            return ((uint64_t)(uint32_t)v27 & 0xffffffffffffff00) | ((uint8_t)v27 ^ 1);
        }
        *(uint8_t *)a3 = 1;
        return 1;
    }
    return 0;
}

int32_t sub_141465c10(uint32_t a1)
{
    struct s_141465c10_32 *v1;
    uint32_t v2;
    struct s_141465c10_33 *v3;

    v1 = (struct s_141465c10_32 *)sub_144ef6310(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_141465c10_33 *)sub_144fce000(v1->f0x14_32);
        if (v3 == NULL) {
            v2 = 0;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 3))(v3)   == 0) {
            v2 = 0;
        } else {
            v2 = v3->f0x100_32;
        }
    }
    return v2;
}

struct class_1466a6a90 *class_1466a6a90::ctor(struct s_140fdecc0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466a6a90_vtbl *)((void *)&g_1466a6a90));
    ((struct class_1464724e0 *)((struct class_1464724e0 *)((uint64_t)this + 592)))->ctor();
    sub_140cf1ff0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 816)));
    sub_144e2cc80(((struct s_1402b1050_0 *)(((char *)((void *)this)) + 880)));
    this->f0x3c0_32 = 0xffffffff;
    this->f0x3c4_8 = a3;
    this->f0x3c6_64 = 0;
    this->f0x3cc_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 992) = *(uint128_t *)(((char *)((void *)a2)) + 272);
    this->f0x3f0_32 = 0;
    this->f0x3f4_16 = 0;
    this->f0x418_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1016) = v256(0, 0, 0, 0);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1fa;
    if ((*(uint8_t *)&g_14a95504f & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x400000000000000);
    }
    if ((*(uint64_u *)&g_14a9550c8 & 0x400000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x400000000000000);
    }
    return this;
}

void sub_141465d40(struct s_1408a52a0_0 *a1, void *a2)
{
    uint64_t v1, v9, v11, v13, v18, v20, v22, v27, v29, v31, v36, v38, v40, v45, v47, v49;
    struct s_141154e20_0 *v2;
    struct s_141465d40_32 *v3;
    uint8_t v4;
    struct s_141465d40_33 *v5;
    uint32_t v6, v7, v8, v10, v12, v15, v16, v17, v19, v21, v24, v25, v26, v28, v30, v33, v34, v35, v37,
        v39, v42, v43, v44, v46, v48;
    bool v14, v23, v32, v41, v50;
    uint64_t local_28;

    if (*(uint64_u *)a2 == 0) {
        *(uint64_u *)a2 = 0;
        return;
    }
    local_28 = 0;
    v1 = sub_1408a52a0(a1, &local_28);
    v2 = (struct s_141154e20_0 *)local_28;
    if (((v2 != NULL) & (uint8_t)v1) == 1) {
        v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
        v4 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(v3->f0xd0_32 << 21) >> 21));
        if (v4 <= 3) {
            switch ((uint64_t)v4) {
            case 0:
                if ((uint8_t)sub_141154e20(v2, v3) != 0) {
                    return;
                }
                v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if (v3 == NULL) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                sub_141b6c150(((struct class_1466c1a00 *)(v3)));
                v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v6 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
                v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
                v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
                v9 = v5->f0x20_64;
                v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                v11 = v8 & 0x1ffff;
                v12 = v8 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
                    v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) + 0x100000000) | v11);
                    v14 = v9 == v13;
                    v9 = v14 ? v9 : v13;
                    if (v14) goto L_b13;
                }
                break;
            case 1:
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v2, v3) != 0) {
                    return;
                }
                v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if (v3 == NULL) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                sub_141b6c150(((struct class_1466c1a00 *)(v3)));
                v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v15 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
                v16 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
                v17 = v16 < 0xfffe0000 ? v16 + 0x20000 : (v15 & 0x1ffff) | 0x20000;
                v18 = v5->f0x20_64;
                v19 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                v20 = v17 & 0x1ffff;
                v21 = v17 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v20 << 2)) = ((uint32_t)v18 & 0x1ffff) | v21;
                    v22 = atomic_cas64((uint64_t)&v5->f0x20_64, v18, ((v18 & 0xffffffff00000000) + 0x100000000) | v20);
                    v23 = v18 == v22;
                    v18 = v23 ? v18 : v22;
                    if (v23) goto L_b13;
                }
                break;
            case 2:
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v2, v3) != 0) {
                    return;
                }
                v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if (v3 == NULL) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                sub_141b6c150(((struct class_1466c1a00 *)(v3)));
                v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v24 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
                v25 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
                v26 = v25 < 0xfffe0000 ? v25 + 0x20000 : (v24 & 0x1ffff) | 0x20000;
                v27 = v5->f0x20_64;
                v28 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                v29 = v26 & 0x1ffff;
                v30 = v26 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v29 << 2)) = ((uint32_t)v27 & 0x1ffff) | v30;
                    v31 = atomic_cas64((uint64_t)&v5->f0x20_64, v27, ((v27 & 0xffffffff00000000) + 0x100000000) | v29);
                    v32 = v27 == v31;
                    v27 = v32 ? v27 : v31;
                    if (v32) goto L_b13;
                }
                break;
            case 3:
                if ((uint8_t)sub_141157e30(v2, v3) != 0) {
                    return;
                }
                v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
                if (v3 == NULL) {
                    *(uint64_u *)a2 = 0;
                    return;
                }
                sub_141b6c150(((struct class_1466c1a00 *)(v3)));
                v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v33 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
                v34 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v33 << 2)) & 0xfffe0000) | v33;
                v35 = v34 < 0xfffe0000 ? v34 + 0x20000 : (v33 & 0x1ffff) | 0x20000;
                v36 = v5->f0x20_64;
                v37 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                v38 = v35 & 0x1ffff;
                v39 = v35 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v38 << 2)) = ((uint32_t)v36 & 0x1ffff) | v39;
                    v40 = atomic_cas64((uint64_t)&v5->f0x20_64, v36, ((v36 & 0xffffffff00000000) + 0x100000000) | v38);
                    v41 = v36 == v40;
                    v36 = v41 ? v36 : v40;
                    if (v41) goto L_b13;
                }
                break;
            default:
                __unreachable();
            }
        }
    } else {
        v3 = ((struct class_1466a9750 *)(*(ptr_u *)a2));
        if (v3 == NULL) {
            *(uint64_u *)a2 = 0;
            return;
        }
    }
    sub_141b6c150(((struct class_1466c1a00 *)(v3)));
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v42 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
    v43 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v42 << 2)) & 0xfffe0000) | v42;
    v44 = v43 < 0xfffe0000 ? v43 + 0x20000 : (v42 & 0x1ffff) | 0x20000;
    v45 = v5->f0x20_64;
    v46 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v47 = v44 & 0x1ffff;
    v48 = v44 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v47 << 2)) = ((uint32_t)v45 & 0x1ffff) | v48;
        v49 = atomic_cas64((uint64_t)&v5->f0x20_64, v45, ((v45 & 0xffffffff00000000) + 0x100000000) | v47);
        v50 = v45 == v49;
        if (v45 != v49) {
            v45 = v50 ? v45 : v49;
        } else {
            break;
        }
    }
L_b13:
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, v3);
    }
    *(uint64_u *)a2 = 0;
    return;
}

void sub_1414661b0(struct class_14666eb90 *a1, struct s_1414661b0_1 *a2, struct s_1414661b0_2 *a3, uint32_t a4)
{
    struct s_1414661b0_32 *v1;
    bool v2, v18, v30, v33;
    uint64_t v3, v6, v7, v8, v12, v24, v25, v26;
    uint8_t v4, v10, v14, v17, v27, v29;
    struct s_1414661b0_33 *v5;
    struct s_1414661b0_34 *v9;
    uint32_t v11, v19, v20, v23, v31, v32, v34, v35;
    struct s_1414661b0_35 *v13;
    struct s_1414661b0_37 *v15;
    struct s_141461c50_0 *v16;
    struct s_1414661b0_38 *v21;
    struct s_141461c50_0 *v22;
    struct s_1414661b0_39 *v28;

    v1 = (struct s_1414661b0_32 *)sub_144fcdfb0(a3->f0x88_32);
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0;
        v4 = 0;
    } else if (v1->f0x2b58_32 != 1) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = (struct s_1414661b0_33 *)sub_1451ad2b0(v1->f0x2a78_32);
        v6 = v1->f0xb240_64;
        if ((uint8_t)sub_1405281e0(v6) == 0) {
            v3 = 0;
        } else {
            v7 = sub_140969b50(v1->f0xb1b0_32, v1->f0xb1b8_32);
            if (v5 == NULL || (uint8_t)v7 != 0) {
                v3 = 0;
            } else {
                v8 = sub_144db7b40(v5->f0x9c_32);
                v3 = ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 ^ 1);
            }
        }
        v4 = (uint32_t)(v6 >> 41) & 1;
    }
    v9 = (struct s_1414661b0_34 *)sub_1451ae730(a2, ((void *)(__noarg)), ((void *)(__noarg)), __noarg);
    v10 = 1;
    if (v9 != NULL) {
        if (__builtin_expect(!!((uint8_t)(v9->f0xfa_8 - 9) <= 2), 0)) {
            v10 = (uint8_t)sub_1447282b0(((struct class_1463e5de0 *)(v9->f0x20_64)), v9->f0x9c_32);
        }
    }
    v11 = a3->f0x100_32 - 1;
    if (v11 <= 22) {
        switch ((uint64_t)v11) {
        case 0: case 1: case 18: case 20:
            if (v2) {
                v12 = sub_145d22910(a2);
            } else if ((uint8_t)v3 != 0) {
                v12 = 7;
            } else if (a3->f0x84_32 == 7) {
                v12 = 12;
            } else if ((v4 | v10) != 1) {
                v12 = 14;
            } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e72530)(a2->f0x9c_32, 252)   != 0) {
                v12 = 4;
            } else {
                v13 = (struct s_1414661b0_35 *)VCALL(v1, 39)(v1, &g_14676c3fc);
                if (v13 != NULL && v13->f0x1438_8 == 1) {
                    v14 = v13->f0x15b0_16;
                    if ((v14 & 4) == 0) {
                        if (__builtin_expect(!!((v14 & 0x20) != 0), 0)) {
                            v12 = 18;
                            break;
                        }
                        if (a1->f0x58c_8 != 0) {
                            v12 = 5;
                            break;
                        }
                        if ((uint8_t)sub_141461cd0(a2) != 0) {
                            v12 = 17;
                            break;
                        }
                        v15 = (struct s_1414661b0_37 *)sub_141461b60(*(uint32_u *)(a1->f0x10_64 + 156));
                        v16 = (struct s_141461c50_0 *)sub_141461c00(*(uint32_u *)(a1->f0x10_64 + 156));
                        if (v16 == NULL) {
                            v17 = 0;
                        } else {
                            v17 = (uint8_t)sub_141461b40(v16, a2);
                        }
                        if (__builtin_expect(!!(v15 == NULL), 1)) {
                            v12 = 15;
                            break;
                        }
                        if ((v15->f0x6168_8 & 2) != 0 || (int32_t)v15->f0x74_32 >= v15->f0x1f40_8) {
                            if ((v17 | ((uint8_t)sub_140b2f220(v15, a2) ^ 1)) != 0) {
                                v12 = 15;
                                break;
                            }
                        } else if (v17 != 0) {
                            v12 = 15;
                            break;
                        }
                        v18 = (uint8_t)sub_141465140(((struct s_141465140_0 *)(a1)), 0) == 0;
                        v19 = 16;
                        v20 = 1;
                        v12 = v18 ? v20 : v19;
                        break;
                    }
                }
                if (!((uint8_t)sub_141461cd0(a2) != 0)) {
                    v21 = (struct s_1414661b0_38 *)sub_141461b60(*(uint32_u *)(a1->f0x10_64 + 156));
                    v22 = (struct s_141461c50_0 *)sub_141461c00(*(uint32_u *)(a1->f0x10_64 + 156));
                    if (v22 == NULL) {
                        v23 = (v3 & 0xffffffffffffff00) | 1;
                    } else {
                        v24 = sub_141461b40(v22, a2);
                        v23 = ((uint64_t)(uint32_t)v24 & 0xffffffffffffff00) | ((uint8_t)v24 ^ 1);
                    }
                    v25 = sub_141465140(((struct s_141465140_0 *)(a1)), 0);
                    v26 = sub_141462ae0(((struct s_1409b0d70_34 *)(v1->f0x2aa8_64)));
                    if (v21 == NULL || (uint8_t)v26 != 0) {
                        v27 = 0;
                    } else if ((v21->f0x6168_8 & 2) != 0 || (int32_t)v21->f0x74_32 >= v21->f0x1f40_8) {
                        if ((uint8_t)sub_140b2f220(v21, a2) == 0) {
                            v27 = 0;
                        } else {
                            v27 = v23;
                        }
                    } else {
                        v27 = v23;
                    }
                    v28 = (struct s_1414661b0_39 *)sub_144dd7510(a2->f0x9c_32);
                    if (v28 == NULL) {
                        v29 = 0;
                    } else {
                        v29 = (uint8_t)(v28->f0xfa_8 - 5) < 2;
                    }
                    if (a1->f0x58c_8 != 0) {
                        v12 = 5;
                    } else if (((((uint8_t)v25 & v27) | v29) & 1) != 0) {
                        v12 = 16;
                    } else {
                        v30 = (uint8_t)sub_144728310(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0;
                        v31 = 15;
                        v32 = 1;
                        v12 = v30 ? v32 : v31;
                    }
                } else {
                    v12 = 17;
                }
            }
            break;
        case 2: case 19: case 21:
            if ((((a1->f0x661_8 & 2) >> 1) | (uint8_t)v3) != 0) {
                v12 = 7;
            } else if (a3->f0x84_32 == 7) {
                v12 = 12;
            } else {
                v33 = v4 == 0;
                v34 = v10 != 0 ? (uint32_t)1 : 14;
                v35 = 1;
                v12 = v33 ? v34 : v35;
            }
            break;
        case 3: case 14: case 15: case 16:
            if ((uint8_t)a4 != 0) {
                v12 = sub_145d22910(a2);
            } else {
                v12 = ((int32_t (*)(FD_ANYARGS))sub_142f564e0)(a2->f0x9c_32, 252);
            }
            break;
        case 4:
            v12 = sub_145d22910(a2);
            break;
        case 5: case 8: case 10:
            goto L_b40;
        case 6: case 22:
            if (a3->f0x84_32 == 7) {
                v12 = 12;
            } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_145e6d620)(*(uint32_u *)(a1->f0x10_64 + 156), 252)   != 0) {
                v12 = 13;
            } else {
                v12 = sub_145d22910(a2);
            }
            break;
        case 7: case 9: case 11: case 12: case 13:
            if ((uint8_t)a4 != 0) {
                v12 = 7;
            } else {
                v12 = sub_145d22910(a2);
            }
            break;
        case 17:
            if ((uint8_t)a4 == 0) {
                v12 = ((int32_t (*)(FD_ANYARGS))sub_142f564e0)(a2->f0x9c_32, 252);
            } else {
                v12 = 18;
            }
            break;
        default:
            __unreachable();
        }
        a3->f0x100_32 = v12;
    }
L_b40:
    if (sub_144edb7b0(a2->f0x9c_32) == 0) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 0x2000f, 1, 1, 1, 1, 5);
    }
    if ((uint8_t)sub_141461f40(a1->f0x58c_8, a3, a2) == 0) {
        a3->f0x100_32 = (uint32_t)sub_145d22910(a2);
    }
    return;
}

void sub_141466640(struct class_14666eb90 *a1)
{
    struct s_141466640_32 *v1;
    struct s_141466640_33 *v2;
    struct s_141461c50_0 *v3;
    struct s_141466640_34 *v4;
    uint32_t v5, v14;
    struct s_141466640_35 *v6;
    struct s_141466640_36 *v7;
    struct s_141466640_37 *v8;
    uint64_t v9, v10, v11, v12, v15;
    bool v13;
    void *v16, *v17;
    struct s_141466640_38 *v18;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141466640_32 *)a1->f0x10_64;
    v2 = (struct s_141466640_33 *)sub_141461b60(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_144ecf9b0(); return;
    }
    if ((v2->f0x6168_8 & 2) != 0 || (int32_t)v2->f0x74_32 >= v2->f0x1f40_8) {
        if ((uint8_t)sub_140b2f220(v2, v1) == 0) {
            sub_144ecf9b0(); return;
        }
    }
    v3 = (struct s_141461c50_0 *)sub_141461c00(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v3 != NULL) {
        if ((uint8_t)sub_141461b40(v3, v1) != 0) {
            sub_144ecf9b0(); return;
        }
    }
    v4 = (struct s_141466640_34 *)a1->f0x20_64;
    if (((v4 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        if ((v4->f0xd0_32 & 0x7ff) == 78) {
            sub_144ecf9b0(); return;
        }
    }
    v5 = v1->f0x9c_32;
    v6 = (struct s_141466640_35 *)sub_141460980(v5);
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        sub_144ecf9b0(); return;
    }
    v7 = (struct s_141466640_36 *)sub_144fce000(v6->f0x14_32);
    if (v7 == NULL) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_144e72540(v5) == 0) {
        sub_14575f780(v7->f0x58_32, v7->f0x88_32);
        sub_145a14460(v7->f0x58_32, v7->f0x88_32);
    }
    sub_145760b30(v1, ((struct s_140003340_34 *)(((char *)((void *)a1)) + 1424)), 0);
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v15 = v8->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
            v16 = (void *)v8->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v17);
            }
            ((struct class_146670a50 *)((struct class_146670a50 *)v17))->ctor();
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v17)), 0);
            sub_145e6d690(a1, 1, 0, 0);
            v18 = (struct s_141466640_38 *)sub_144fcdfb0(v7->f0x88_32);
            if (v18 == NULL || v18->f0x2b58_32 != 1) {
                sub_144ecf9b0(); return;
            }
            if ((uint8_t)sub_142f50b40(v18->f0xb1b8_32) == 0) {
                sub_144ecf9b0(); return;
            }
            if ((uint8_t)sub_14575fbf0(v18, v1) == 0) {
                sub_144ecf9b0(); return;
            }
            sub_1451b9ca0(((char *)((void *)a1)) + 1456, ((char *)((void *)v18)) + 0x2ad0);
            sub_144ecf9b0(); return;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}
