#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140225380.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_1404b7d40.h"
#include "americas/src/sub_story/game/task/ai_14050ce60.h"
#include "americas/src/sub_story/game/scene/scene_140536190.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405eb640.h"
#include "americas/src/sub_story/game/camera/camera_140603290.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/audio/audio_14062fb70.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/audio/audio_1407f0a60.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/script/script_14089b2f0.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/renderer/renderer_14089fde0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_1408f35f0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a33620.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/stats/stats_140b48040.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/peds/peds_140bd27e0.h"
#include "americas/src/sub_story/game/peds/peds_140c3d4e0.h"
#include "americas/src/sub_story/game/system/system_140c4c140.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65620.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65750.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/frontend/frontend_1410eaaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141323450.h"
#include "americas/src/sub_story/game/renderer/renderer_141401180.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/task/ai_141549f90.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/animation/animation_1418da780.h"
#include "americas/src/sub_story/game/task/ai_14198c8a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a84900.h"
#include "americas/src/sub_story/game/peds/peds_141c3aed0.h"
#include "americas/src/sub_story/game/network/network_142093700.h"
#include "americas/src/sub_story/game/audio/audio_1420b2130.h"
#include "americas/src/sub_story/game/script/script_1421c2490.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/renderer/renderer_142565370.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/task/ai_1436fe7d0.h"
#include "americas/src/sub_story/game/camera/camera_1437c7fd0.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/physics/physics_144687fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1446b3000.h"
#include "americas/src/sub_story/game/peds/peds_1446b46a0.h"
#include "americas/src/sub_story/game/peds/peds_1446b47c0.h"
#include "americas/src/sub_story/game/peds/peds_1446b4800.h"
#include "americas/src/sub_story/game/peds/peds_1446b4920.h"
#include "americas/src/sub_story/game/peds/peds_1446b4980.h"
#include "americas/src/sub_story/game/peds/peds_1446b49a0.h"
#include "americas/src/sub_story/game/peds/peds_1446b4a10.h"
#include "americas/src/sub_story/game/peds/peds_1446b4b80.h"
#include "americas/src/sub_story/game/script/script_1446b4be0.h"
#include "americas/src/sub_story/game/peds/peds_1446b4d70.h"
#include "americas/src/sub_story/game/peds/peds_1446b4da0.h"
#include "americas/src/sub_story/game/script/script_1446b4df0.h"
#include "americas/src/sub_story/game/peds/peds_1446b4f30.h"
#include "americas/src/sub_story/game/peds/peds_1446b4f80.h"
#include "americas/src/sub_story/game/peds/peds_1446b5030.h"
#include "americas/src/sub_story/game/peds/peds_1446b5060.h"
#include "americas/src/sub_story/game/peds/peds_1446b5120.h"
#include "americas/src/sub_story/game/peds/peds_1446b5170.h"
#include "americas/src/sub_story/game/peds/peds_1446cdc70.h"
#include "americas/src/sub_story/game/peds/peds_1446d17f0.h"
#include "americas/src/sub_story/game/peds/peds_1446d1800.h"
#include "americas/src/sub_story/game/peds/peds_1446d1890.h"
#include "americas/src/sub_story/game/peds/peds_1446d2aa0.h"
#include "americas/src/sub_story/game/network/network_14498f140.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e68080.h"
#include "americas/src/sub_story/game/audio/audio_144e68450.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/audio/audio_144ebf770.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450703d0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/audio/audio_1451e0ce0.h"
#include "americas/src/sub_story/game/audio/audio_1451e0d00.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/peds/peds_145270d90.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/physics/physics_1452a3bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/system/system_145430620.h"
#include "americas/src/sub_story/game/peds/peds_145478b00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145728630.h"
#include "americas/src/sub_story/game/streaming/streaming_1457286e0.h"
#include "americas/src/sub_story/game/task/ai_145923980.h"
#include "americas/src/sub_story/game/streaming/streaming_145d96750.h"

int32_t class_14666b350::vf27(uint64_t a2, uint64_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if ((uint32_t)a2 == 3) {
            if ((uint32_t)a3 == 1) {
                sub_140fdf7c0(this);
                return 0;
            }
            if ((uint32_t)a3 == 0) {
                sub_140fe1ea0(this);
                return 0;
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_140fe1d30(this);
            return 0;
        }
        if ((uint32_t)a2 > 14) {
            return 1;
        }
        switch ((uint64_t)(uint32_t)a2) {
        case 0:
            if ((uint32_t)a3 == 1) {
                sub_140fe1c70(this);
                return 0;
            }
            break;
        case 1: case 3:
            return 1;
        case 2:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_1446b47c0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1446b46a0(this);
            return 0;
        case 4:
            if ((uint32_t)a3 == 1) {
                sub_140fe27a0(this);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                sub_145728630(((struct s_1400016d0_33 *)(this->f0x10_64)));
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1457286e0(this);
            return 0;
        case 5:
            if ((uint32_t)a3 == 2) {
                sub_1446b4980(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1446b4920(this, a2);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1446b4800(this);
            return 0;
        case 6:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_1446b5030(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1446b4f80(this);
            return 0;
        case 7:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_1446b4650(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1446b4620(this);
            return 0;
        case 8:
            if ((uint32_t)a3 == 1) {
                sub_140fe2950(this);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                sub_140fe2900(((struct s_1400016d0_33 *)(this->f0x10_64)));
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_140fe2d30(this);
            return 0;
        case 9:
            if ((uint32_t)a3 == 2) {
                sub_1446b4b80(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1446b4a10(this, a2, a3, 0x4676bafc);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1446b49a0(this);
            return 0;
        case 10:
            if ((uint32_t)a3 == 2) {
                sub_1446b4da0(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1446b4d70(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1446b4be0(this);
            return 0;
        case 11:
            if ((uint32_t)a3 == 2) {
                sub_1446b4f30(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1446b4d70(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1446b4df0(this);
            return 0;
        case 12:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_1446b5120(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1446b5060(this);
            return 0;
        case 13:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_1446890f0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1446b5170(this);
            return 0;
        case 14:
            if ((uint32_t)a3 == 1) {
                sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
                sub_144ecf9b0();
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

void sub_140fdf7c0(struct class_14666b350 *a1)
{
    struct s_140fdf7c0_32 *v1;
    uint64_t v2, v4, v5, v16;
    struct s_145430620_2 *v3;
    uint32_t v6, v8, v11;
    struct s_140fdf7c0_34 *v7;
    struct s_140fdf7c0_35 *v9;
    struct s_144f3ea40_0 *v10;
    struct s_140fdf7c0_36 *v12;
    struct s_140fdf7c0_37 *v13;
    struct s_140fdf7c0_40 *v14;
    struct s_140fdf7c0_41 *v15;
    struct s_140fdf7c0_38 *v17;
    struct s_140fdf7c0_39 *v18;
    struct s_140fe0570_0 *v19;
    uint8_t local_79;
    uint8_t local_78[48];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140fdf7c0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_140fe0180(v1) != 0) {
        v2 = 4;
    } else {
        sub_140da6760(v1);
        local_79 = 0;
        if ((uint8_t)sub_140fe00b0(a1, v1, &local_79) != 0) {
            if (local_79 != 1) {
                sub_140fe2a50(a1);
                sub_144ecf9b0();
                return;
            }
            v2 = 6;
        } else if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x120_8) != 0) {
            v2 = 5;
        } else if ((a1->f0x1d8_8 & 0x10) != 0) {
            v2 = 12;
        } else if ((uint8_t)sub_140fdfd30(a1) != 0) {
            v2 = 10;
        } else if ((uint8_t)sub_140fdfc30(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
            v2 = 11;
        } else if ((uint8_t)sub_140fdff50(a1) != 0) {
            sub_1446d17f0(a1);
            v2 = 2;
        } else if ((uint8_t)sub_140fdfc70(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_140049600_0 *)(a1->f0x118_64)), 1) != 0) {
            v2 = 13;
        } else {
            if ((uint8_t)sub_140fdfc70(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_140049600_0 *)(a1->f0x118_64)), 0) != 0) {
                v3 = (struct s_145430620_2 *)sub_144dd7510(v1->f0x9c_32);
                if (v3 != NULL) {
                    sub_145071840(((struct s_1400ff690_0 *)(local_78)));
                    sub_145430620(((struct s_145430620_0 *)(local_78)), v1, v3, 0xffffffff, 0);
                    sub_1446d1800(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct s_1404e9720_34 *)(local_78)));
                }
            }
            v4 = sub_140fe0410(a1);
            if ((a1->f0x1d9_8 & 1) != 0) {
                v2 = 6;
            } else if ((uint8_t)v4 != 0) {
                v2 = 6;
            } else {
                if ((a1->f0x214_8 & 1) == 0) {
                    if ((uint8_t)sub_14506d5a0(v1->f0x9c_32) == 0) {
                        if ((uint8_t)sub_140fe1140(a1->f0xd0_32, a1->f0x1d8_8, v1) != 0) {
                            a1->f0x1d8_8 = a1->f0x1d8_8 | 4;
                            v2 = 6;
                            goto L_b42;
                        }
                    }
                    sub_140fdfcf0(v1);
                    if ((a1->f0x1d8_8 & 2) != 0) {
                        v5 = ((uint64_t)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 20));
                        *(uint8_t *)v5 = *(uint8_t *)v5 & 0xf7;
                    }
                    v6 = v1->f0x9c_32;
                    v7 = (struct s_140fdf7c0_34 *)sub_144dd7510(v6);
                    if (v7 != NULL) {
                        v8 = v7->f0x9c_32;
                        v9 = (struct s_140fdf7c0_35 *)sub_144fe39f0(v8);
                        if ((uint8_t)sub_144da28f0(v6) != 0) {
                            if (sub_144eb3750(v8) == (uint64_t)v1) {
                                if ((uint8_t)sub_140fe1490(v7, 0.1f) != 0) {
                                    sub_140dd3000(v1->f0x9c_32, 52);
                                }
                                if (v9 != NULL) {
                                    v10 = (struct s_144f3ea40_0 *)v9->f0x78_64;
                                    if (sub_1451a56d0(v10) != 0) {
                                        if (a1->f0x18_64 != 0) goto L_b23;
                                        if (sub_144eb7510(v10, 548) == 0) goto L_b23;
                                        v2 = 14;
                                        goto L_b42;
                                    }
                                }
                                if ((a1->f0x1d8_8 & 8) != 0) {
                                    v2 = 14;
                                    goto L_b42;
                                }
                            }
                        }
                    L_b23:
                        v11 = v1->f0x9c_32;
                        v12 = (struct s_140fdf7c0_36 *)sub_1450e1520(v11);
                        if (v12 != NULL) {
                            v13 = (struct s_140fdf7c0_37 *)v12->f0x90_64;
                            if (v13 != NULL) {
                                v14 = (struct s_140fdf7c0_40 *)v13->f0x20_64;
                                if (v14 != NULL) {
                                    v15 = (struct s_140fdf7c0_41 *)v14->f0x28_64;
                                    if (v15 != NULL) {
                                        v16 = sub_140fdfc60(v11);
                                        if ((uint8_t)sub_140fe1230(v1, ((struct s_1401d85a0_36 *)(v15->f0x10_64)), (uint32_t)((v16 & 0xffffffffffffff00) | ((uint8_t)v16 ^ 1))) != 0) {
                                            *(uint64_u *)local_78 = 0x300000002;
                                            *(uint8_t *)&local_78[12] = 0;
                                            *(uint32_u *)&local_78[8] = 0;
                                            *(uint16_u *)&local_78[13] = 257;
                                            *(uint32_u *)&local_78[15] = 0;
                                            *(uint16_u *)&local_78[19] = 0;
                                            *(uint128_u *)&local_78[24] = 0;
                                            *(uint64_u *)&local_78[40] = 0;
                                            sub_141a84900(((char *)((void *)v12)) + 16, 0, ((struct s_140532b80_3 *)(local_78)));
                                        }
                                    }
                                }
                            }
                        }
                        v17 = (struct s_140fdf7c0_38 *)a1->f0x170_64;
                        if (v17 != NULL) {
                            if ((uint8_t)sub_140c3d4e0(v7->f0x9c_32, (uint32_t)((int32_t)(v17->f0xd0_32 << 21) >> 21), 1, 0) != 0) {
                                v2 = 14;
                                goto L_b42;
                            }
                        }
                        v18 = (struct s_140fdf7c0_39 *)a1->f0x18_64;
                        if (v18 != NULL && v9 != NULL && (v18->f0xd0_32 & 0x7ff) == 45) {
                            if (sub_1451a56d0(((struct class_146628a10 *)(v9->f0x78_64))) == 0) {
                                v2 = 14;
                                goto L_b42;
                            }
                        }
                    }
                    sub_140fdfe30(a1);
                    sub_140fe0a10(a1, v1);
                    sub_140fe02d0(v1);
                    sub_140fe0670(a1, v1);
                    v19 = (struct s_140fe0570_0 *)sub_144f664d0(v1->f0x9c_32);
                    if (v19 == NULL) {
                        sub_144ecf9b0();
                        return;
                    }
                    sub_140fe0570(v19);
                    sub_144ecf9b0();
                    return;
                }
                v2 = 6;
            }
        }
    }
L_b42:
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
    sub_144ecf9b0();
    return;
}

int32_t sub_140fdfc30(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return 0;
    }
    return sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x49cdb8fe);
}

int32_t sub_140fdfc60(uint32_t a1)
{
    return sub_144e238f0(a1);
}

int8_t sub_140fdfc70(struct s_140fdfc70_0 *a1, struct s_140fdfed0_1 *a2, uint8_t a3)
{
    uint64_t v1;

    if (((a2 != NULL) & (uint8_t)sub_144da28f0(a1->f0x9c_32)) != 1) {
        return 0;
    }
    if ((uint8_t)sub_140fdfed0(a1, a2, a3) == 0) {
        return 0;
    }
    v1 = sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(a1, 0, 0))));
    if ((uint32_t)v1 == 4) {
        v1 = ((uint64_t)(sub_145d97350(a2, 1)));
        if ((uint8_t)v1 == 0) {
            return 0;
        }
    }
    return 1;
}

void sub_140fdfcf0(struct s_140fdfcf0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        if ((a1->f0xe8_32 & 0x380000) != 0x180000) {
            v2 = ((uint64_t)(((char *)(sub_144e371c0(v1))) + 99));
            *(uint8_t *)v2 = *(uint8_t *)v2 | 0x20;
        }
    }
    return;
}

int32_t sub_140fdfd30(struct class_14666b350 *a1)
{
    uint64_t v1, v3, v5, v6;
    uint32_t v2;
    bool v4;

    v1 = sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_140fdfdb0(((struct s_140fdfdb0_0 *)(v1 + 1232)))));
        v4 = v3 != 0;
        if (!v4) {
            v5 = v3;
            return (v3 & 0xffffffffffffff00) | (v4 & (uint8_t)v5);
        }
        v6 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v6 == 0) {
            v5 = 0;
        } else {
            v5 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v6))))), 0x7456be72);
        }
        v2 = (v3 & 0xffffffffffffff00) | (v4 & (uint8_t)v5);
    }
    return v2;
}

void *sub_140fdfdb0(struct s_140fdfdb0_0 *a1)
{
    struct s_140fdfdb0_32 *v1;
    uint32_t v2;
    int32_t v3, v5;
    uint64_t v4;

    if (a1->f0x320_32 == -1) {
        return NULL;
    }
    v1 = (struct s_140fdfdb0_32 *)sub_14498f140(((struct s_14000bb80_33 *)(a1->f0x340_64)));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = a1->f0x324_32;
    if (v2 == 1) {
        v3 = a1->f0x320_32;
        if (v3 >= v1->f0x20_16) {
            return NULL;
        }
        v4 = (uint64_t)(uint32_t)v3 * 96 + v1->f0x18_64;
    } else {
        if (v2 != 0) {
            return NULL;
        }
        v5 = a1->f0x320_32;
        if (v5 >= v1->f0x10_16) {
            return NULL;
        }
        v4 = (uint64_t)(uint32_t)v5 * 96 + v1->f0x8_64;
    }
    return (void *)v4;
}

void sub_140fdfe30(struct class_14666b350 *a1)
{
    struct s_140fdfe30_32 *v1;
    struct s_140fdfe30_33 *v2;
    uint8_t v3;
    struct s_1437c9db0_2 *v4;
    void *v5;
    struct s_1452dfc40_1 *v6;

    v1 = (struct s_140fdfe30_32 *)a1->f0x10_64;
    v2 = (struct s_140fdfe30_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x4b1_8;
    if ((v3 & 2) == 0) {
        return;
    }
    v4 = (struct s_1437c9db0_2 *)v2->f0x898_64;
    if (((v4 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) != 0) {
        return;
    }
    v5 = ((char *)((void *)v2)) + 96;
    if ((v3 & 1) == 0) {
        sub_1437c9350(((struct s_140a51a00_0 *)(v5)), v1);
    }
    v6 = (struct s_1452dfc40_1 *)sub_1437c9360(((struct s_140a51a00_0 *)(v5)), v1, v4, ((struct class_1463fa7c0 *)(a1)), 0);
    if (v6 != NULL) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v6, 1); return;
    }
    return;
}

int8_t sub_140fdfed0(struct s_140fdfed0_0 *a1, struct s_140fdfed0_1 *a2, uint8_t a3)
{
    uint32_t v1;
    void *v2;
    struct s_140603290_0 *v3;
    uint64_t v4;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_14089b2f0(a1, v1, 1) == 0) {
        return 0;
    }
    if (a3 != 0) {
        v2 = (void *)sub_144eda820(a1->f0x9c_32);
        if (v2 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_141323450(v2, 20) != 0) {
            return 0;
        }
    }
    v3 = (struct s_140603290_0 *)sub_1450572a0(v1);
    if (v3 != NULL) {
        if ((uint8_t)sub_140603290(v3, a1) != 0) {
            v4 = sub_145923980(a2, a1);
            return (uint8_t)v4 ^ 1;
        }
    }
    return 0;
}

int32_t sub_140fdff50(struct class_14666b350 *a1)
{
    struct s_140fdff50_32 *v1;
    struct s_140fdff50_33 *v2;
    uint32_t v3, v5;
    uint64_t v4, v6, v7;

    v1 = (struct s_140fdff50_32 *)a1->f0x10_64;
    v2 = (struct s_140fdff50_33 *)sub_140fe0020(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v1->f0x9c_32;
    v4 = sub_144da28f0(v3);
    v5 = v2->f0x9c_32;
    if ((uint8_t)v4 != 0) {
        v6 = sub_144da10f0(v5);
        if (v6 != 0) {
            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v6 + 288)), 157) != -1) {
                return 0;
            }
        }
    } else {
        if ((uint8_t)sub_144da28f0(v5) == 0) {
            return 0;
        }
        v7 = sub_144ef6280(v3);
        if (v7 == 0) {
            return 0;
        }
        if ((*(uint8_t *)(v7 + 56) & 0x20) == 0) {
            if ((*(uint8_t *)(v7 + 196) & 0x20) == 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_145478b00(v3) != 0 && a1->f0x118_64 == 0) {
        return sub_14167d290(v1, v2, ((struct s_140001830_35 *)(((char *)((void *)a1)) + 448)));
    }
    return 0;
}

uint64_t sub_140fe0020(struct s_140fe0030_0 *a1)
{
    return sub_140fe0030(a1);
}

uint64_t sub_140fe0030(struct s_140fe0030_0 *a1)
{
    struct s_140fe0030_32 *v1;
    struct s_140fe0090_0 *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_140fe0030_32 *)sub_144dd7510(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_140fe0090_0 *)sub_144eb3780(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_140fe0090(v2, a1);
            if ((uint32_t)v3 != -1) {
                return ((uint64_t)(sub_144db6390(((char *)((void *)v2)) + 64, (uint32_t)v3)));
            }
        }
    }
    return 0;
}

int32_t sub_140fe0090(struct s_140fe0090_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_1450e1d70(a1, a2);
    return sub_140bd2870(a1->f0x8_64, (uint32_t)v1);
}

int32_t sub_140fe00b0(struct class_14666b350 *a1, struct s_140fe00b0_1 *a2, void *a3)
{
    uint32_t v1, v6;
    struct s_140fe00b0_32 *v2;
    void *v3, *v5;
    struct s_140fe00b0_33 *v4;

    *(uint8_t *)a3 = 0;
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_1451540e0(v1, 1) != 0) {
        return 0;
    }
    v2 = (struct s_140fe00b0_32 *)sub_144f3a1d0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)sub_1450e1520(v1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140fe00b0_33 *)sub_144dd7510(v1);
    if (v4 == NULL) {
        return 0;
    }
    if ((v2->f0x48_8 & 0x20) != 0) {
        return sub_140fe0910(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    }
    v5 = ((char *)((void *)v2)) + 5136;
    if ((uint8_t)sub_140bc1b80(((struct s_140407090_0 *)(v5))) != 0) {
        v6 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        if ((uint8_t)(v4->f0xfa_8 - 9) > 2) {
            return v6;
        }
        if ((uint8_t)sub_142565370(v3) == 0) {
            return v6;
        }
        a1->f0x1c2_8 = a1->f0x1c2_8 | 2;
        a1->f0x1cd_8 = a1->f0x1cd_8 | 0x20;
        *(uint8_t *)a3 = 1;
        return v6;
    }
    return sub_140fe0910(((struct s_1400016d0_33 *)(a1->f0x10_64)));
}

int8_t sub_140fe0180(struct s_140fe0180_0 *a1)
{
    uint32_t v1, v4;
    struct s_140fe0180_32 *v2;
    struct s_140fe0180_33 *v3;
    uint64_t v5, v6, v7, v9, v11;
    struct s_140fe0180_34 *v8;
    int32_t v10;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140fe0180_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x10_8 & 0x20) == 0) {
        return 0;
    }
    v3 = (struct s_140fe0180_33 *)v2->f0x898_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x9c_32;
    v5 = sub_144eb3780(v4);
    if (v5 == 0) {
        return 0;
    }
    v6 = sub_1450e1d80(((struct s_1404e0980_0 *)(v5 + 64)), a1);
    v7 = ((uint64_t)(sub_14518cf10(v4)));
    if (v7 != 0) {
        if ((uint8_t)sub_1409713f0(((void *)(v7)), (uint32_t)v6) == 0) {
            return 0;
        }
    } else {
        v7 = sub_140fe0260(v4, a1);
        if (v7 == 0) {
            return 0;
        }
    }
    v8 = (struct s_140fe0180_34 *)sub_144f3a1d0(v1);
    if (v8 != NULL) {
        v9 = sub_140b26bc0(((struct s_140749930_0 *)(v7 + 24)), (uint32_t)v6);
        v10 = v8->f0x14c0_32;
        if (v10 < 0 || v10 >= (int32_t)v9) {
            return 0;
        }
        v11 = sub_14528e7f0(v4);
        return (uint8_t)v11 ^ 1;
    }
    return 0;
}

uint64_t sub_140fe0260(uint32_t a1, void *a2)
{
    struct s_140fe0260_32 *v1;
    struct s_140fe0260_33 *v2;
    uint64_t v3;

    v1 = (struct s_140fe0260_32 *)sub_144eb3780(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((int8_t)v1->f0x14_8 < 0) {
        v2 = (struct s_140fe0260_33 *)sub_144e4f2a0(a1);
        if (v2 != NULL) {
            v3 = sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v1)) + 64)), a2);
            if ((uint8_t)sub_1409713a0(v2, (uint32_t)v3) != 0) {
                return ((uint64_t)(sub_14518cf10(v2->f0x9c_32)));
            }
        }
    }
    return 0;
}

void sub_140fe02d0(struct s_140fe02d0_0 *a1)
{
    struct s_140fe02d0_33 *v1;
    void *v2;
    uint64_t v3;
    struct s_144e40a00_0 *v4;
    uint128_t v5, v6, v7, v8, v11;
    float v9, v10;
    uint128_t local_38;

    v1 = (struct s_140fe02d0_33 *)sub_144dd7510(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_144eb3780(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_1450e1d70(v2, a1);
    if ((uint8_t)sub_140c4c520(v1, (uint32_t)v3) == 0) {
        return;
    }
    v4 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_140b48040(a1) != 0) {
        return;
    }
    sub_144e40a00(v4, &local_38);
    v5 = local_38;
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v8) + -50.0f;
    if (v9 != 0.0f) {
        v10 = v9 * 0.0011764705f;
        v11 = ~insert128(v8, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10) * 0.016666668f), 0, 32);
    } else {
        v11 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1406cf5d0(a1->f0x9c_32, 4, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768), v11, 0x3f000000);
    return;
}

int8_t sub_140fe0410(struct class_14666b350 *a1)
{
    struct s_140fe0410_32 *v1;
    uint32_t v2, v5, v10, v13;
    struct s_140fe0410_33 *v3;
    uint64_t v4, v6, v16, v17;
    uint8_t v7, v9;
    struct s_140fe0410_34 *v8;
    struct s_140fe0410_35 *v11;
    struct s_140fe0410_36 *v12;
    void *v14;
    struct s_140fe0410_39 *v15;
    uint8_t local_3c[4];

    v1 = (struct s_140fe0410_32 *)a1->f0x118_64;
    if ((uint8_t)(v1->f0xfa_8 - 12) >= 3) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140fe0410_33 *)a1->f0x10_64;
    v4 = sub_144eb3780(v2);
    v5 = v3->f0x9c_32;
    v6 = sub_144e52850(v5);
    v7 = 1;
    if (v4 != 0 && (uint8_t)v6 == 0) {
        v7 = ((uint64_t)(sub_144eb37f0(((void *)(v4 + 64))))) != (uint64_t)v3;
    }
    v8 = (struct s_140fe0410_34 *)v1->f0x20_64;
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = (v8->f0x412_8 & 8) >> 3;
    }
    if ((v9 | v7) != 0) {
        v10 = v2;
    } else {
        v11 = (struct s_140fe0410_35 *)sub_1451cada0(v5);
        if (v11 != NULL) {
            v11->f0x48_8 = v11->f0x48_8 | 0x20;
            v10 = v1->f0x9c_32;
        } else {
            v10 = v2;
        }
    }
    v12 = (struct s_140fe0410_36 *)sub_140830a60(v10);
    if ((v7 & ((v12 != NULL) & (((v3->f0xe8_32 >> 18) & 0xf) - 1 < 5))) != 0) {
        v13 = v3->f0x9c_32;
        if ((v12->f0x10_8 & 0x10) != 0) {
            if ((*(uint8_t *)(sub_144fa1860(v13) + 3650) & 2) != 0) {
                return 0;
            }
            v14 = (void *)a1->f0x20_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 6))(v14, 0, 0, local_3c)   == 0) {
                return 0;
            }
            sub_14384ea50(((struct s_1400016d0_33 *)(a1->f0x118_64)), ((char *)((void *)a1)) + 448);
            v15 = (struct s_140fe0410_39 *)sub_144fa1860(v3->f0x9c_32);
            v15->f0xe42_8 = v15->f0xe42_8 | 1;
            return 1;
        }
        v16 = v13;
    } else {
        v16 = v3->f0x9c_32;
    }
    v17 = sub_144fa1860(v16) + 3650;
    *(uint8_t *)v17 = *(uint8_t *)v17 & 0xfd;
    return 0;
}

void sub_140fe0570(struct s_140fe0570_0 *a1)
{
    v256_t v1;
    void *v2, *v3;
    struct class_146600350 *v4;
    uint8_t local_168[52];
    uint8_t local_128[258];

    v1 = *(v256_u *)(((char *)((void *)a1)) + 36);
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    *(v256_u *)&local_168[20] = *(v256_u *)(((char *)((void *)a1)) + 56);
    *(v256_u *)local_168 = v1;
    sub_14062fb70(((struct s_1400554e0_0 *)(local_168)), ((struct s_1400016d0_33 *)(v2)));
    v3 = *(ptr_u *)&g_14ab73b78;
    if (v3 != NULL) {
        v4 = ((struct class_146600350 *)(*(ptr_u *)v3));
        if (v4 != NULL) {
            *(uint16_u *)local_128 = 0;
            *(uint8_t *)&local_128[2] = 1;
            *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_128[72] = 0;
            *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_128[112] = 0;
            *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_128, 0, v2);
            if ((uint8_t)sub_14519fae0(v4, ((struct s_1400704c0_1 *)(local_128))) != 0) {
                *(uint32_u *)&local_168[40] = *(uint32_u *)&g_14ab73b74;
            }
        }
    }
    sub_14062fb00(((struct s_140392f60_0 *)(a1)), 0, 1, local_168);
    return;
}

void sub_140fe0670(struct class_14666b350 *a1, struct s_140fe0670_1 *a2)
{
    uint32_t v1, v18, v19;
    struct s_140fe0670_32 *v2;
    struct s_140fe0670_33 *v3;
    uint8_t v4;
    struct s_144e40a00_0 *v5;
    void *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        if ((uint8_t)sub_144e72580(v1) == 0) {
            return;
        }
    }
    local_7c = 0;
    local_80 = 0;
    sub_140fe08b0(a2, &local_7c, &local_80, 1);
    if (as_f32(local_7c) > 0.0f) {
        return;
    }
    if (10.0f > a1->f0xd4_f32) {
        return;
    }
    v2 = (struct s_140fe0670_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140fe0670_33 *)v2->f0x898_64;
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_1406e4300(v3) == 0) {
        return;
    }
    v4 = v3->f0xfa_8;
    if (v4 <= 11 && ((uint32_t)3460 >> ((uint32_t)v4 & 0x1f)) & 1) {
        return;
    }
    if ((uint8_t)sub_140fe0890(v3->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_140fe1b50(a2) == 0) {
        return;
    }
    v5 = (struct s_144e40a00_0 *)sub_1450bb780(v3->f0x9c_32);
    if (v5 == NULL) {
        a1->f0x1ec_32 = 0;
        return;
    }
    v6 = ((char *)((void *)v3)) + 80;
    v7 = *(uint128_t *)v6;
    sub_144e40a00(v5, &local_68);
    v8 = v_shuffle32x4(v_fmul32x4(v7, local_68), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 0.0f)) {
        a1->f0x1ec_32 = 0;
        return;
    }
    v10 = *(uint128_t *)v6;
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    sub_1451fccf0(&local_78);
    v15 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v_fmul32x4(v10, local_78)), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = acosf(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    if (!(0.43633232f > f32_max_x86(as_f32((uint32_t)(v17 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v17)))) {
        a1->f0x1ec_32 = 0;
        return;
    }
    v18 = a1->f0x1ec_32;
    v19 = *(uint32_u *)&g_14abbef40;
    if (v18 == 0) {
        a1->f0x1ec_32 = v19 + 3000;
        return;
    }
    if (v19 < v18) {
        return;
    }
    sub_142b84920(a2);
    return;
}

int8_t sub_140fe0890(uint32_t a1)
{
    bool v1;

    v1 = (uint32_t)sub_144ebf770(a1, 1) == 0;
    return v1;
}

void sub_140fe08b0(struct s_140fe08b0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_140fe08b0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140fe08b0_32 *)sub_144db7b80(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = (uint32_t)sub_142b81880(a1, a4);
        *(uint32_u *)a2 = v2;
        *(uint32_u *)a3 = v2;
        return;
    }
    sub_140388940(((struct s_140388940_0 *)(v1->f0x20_64)), a2, a3, a4); return;
}

int8_t sub_140fe0910(struct s_140fe0910_0 *a1)
{
    struct s_140fe0910_32 *v1;
    struct s_140fe0910_33 *v2;
    struct s_140fe0910_34 *v3;
    uint64_t v4, v6;
    uint32_t v5;
    uint8_t v7;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_140fe0910_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140fe0910_33 *)v1->f0x1080_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x10_8 & 1) == 0) {
        return 0;
    }
    v3 = (struct s_140fe0910_34 *)sub_1450718b0(a1, 1);
    if (v3 == NULL) {
        return 0;
    }
    sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_18, v3->f0x2b20_16, v3->f0x2b22_8);
    v4 = sub_14501bc50(((struct s_140250010_38 *)(local_18)));
    if (*(uint8_t *)(v4 + 69) == 1 && (*(uint8_t *)(v4 + 70) & 1) == 0) {
        sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_20, v3->f0x2b20_16, v3->f0x2b22_8);
        v5 = *(uint32_u *)&g_14a9b3f50;
        v6 = sub_1404b7d40(((struct s_1404b7df0_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), 0, 50, 0.5f, v5, 1);
        v7 = 1;
        if ((uint8_t)v6 != 0) {
            return v7;
        }
    }
    return 0;
}

void sub_140fe0a10(struct class_14666b350 *a1, struct s_140fe0a10_1 *a2)
{
    struct s_140fe0a10_33 *v1;
    struct s_140fe0a10_34 *v2;
    int32_t v3;
    uint64_t v4;
    uint32_t v5;
    struct s_140fe0a10_32 *v6, *v7;
    struct s_1450703d0_0 *v8;
    uint128_t local_438;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[216];

    v1 = (struct s_140fe0a10_33 *)sub_145234970(((struct s_1400016d0_33 *)(a1->f0x118_64)), 0, 0);
    if ((void *)v1 != a2) {
        if (v1 == NULL) {
            if ((uint8_t)sub_1450a0e20(a2, 0) == 0) {
                sub_14541a710(a2->f0x9c_32, ((char *)((void *)a1)) + 512, 0);
            } else {
                sub_140fe23d0(a1, a2);
            }
        } else {
            v2 = (struct s_140fe0a10_34 *)sub_144da10f0(v1->f0x9c_32);
            if ((uint8_t)sub_1450a0e20(a2, 0) != 0) {
                sub_140fe23d0(a1, a2);
            } else if (v2 == NULL) {
                sub_14541a710(a2->f0x9c_32, ((char *)((void *)a1)) + 512, 0);
            } else if ((v2->f0x3c2_8 & 8) != 0) {
                v3 = v2->f0x3b8_32;
                if (v3 < 1) {
                    sub_14541a710(a2->f0x9c_32, ((char *)((void *)a1)) + 512, 0);
                } else {
                    v4 = 0;
                    while ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v4 << 2) + 850) << 16 != 0x530000) {
                        v4 = v4 + 1;
                        if ((uint64_t)v3 == v4) {
                            sub_14541a710(a2->f0x9c_32, ((char *)((void *)a1)) + 512, 0);
                            goto L_b14;
                        }
                    }
                    if (sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 83) == 0) {
                        sub_14541a710(a2->f0x9c_32, ((char *)((void *)a1)) + 512, 0);
                    } else if (sub_144f99170(a2->f0x9c_32) != 0) {
                        if ((int32_t)a1->f0x200_32 <= -1) {
                            sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
                            *(uint32_u *)&local_428[144] = 0xff9b50f8;
                            local_438 = 0;
                            sub_141029040(((struct s_1400ff690_0 *)(local_428)), v1, 0x34c53e77, &local_438);
                            sub_140908a10(((struct s_140908a10_0 *)(local_288)), 0, 63, 0x2710, ((uint64_t)(local_428)), 1, 1);
                            sub_1452a2530(a2, ((char *)((void *)a1)) + 512, ((struct s_1401013c0_1 *)(local_288)), 1);
                            sub_1452a2430(local_100);
                            sub_1452a2430(local_2a0);
                        }
                    }
                }
            } else {
                sub_14541a710(a2->f0x9c_32, ((char *)((void *)a1)) + 512, 0);
            }
        }
    } else if ((uint8_t)sub_1450a0e20(a2, 0) != 0) {
        sub_140fe23d0(a1, a2);
    } else {
        v5 = a2->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v5) != 0) {
            v6 = (struct s_140fe0a10_32 *)a1->f0x118_64;
            if ((uint8_t)sub_14073c470(((struct class_1463e5de0 *)(v6->f0x20_64)), v6->f0xfa_8) != 0) {
                sub_1446d1890(a1, a2);
                goto L_b14;
            }
        }
        if ((uint8_t)sub_144e238f0(v5) == 0 && (a2->f0xe8_32 & 0x380000) != 0x180000) {
            v7 = (struct s_140fe0a10_32 *)a1->f0x118_64;
            if ((uint8_t)sub_140fe0da0(v7->f0x30_8, v7->f0x9c_32) != 0) {
                if (a1->f0x216_8 == 0) {
                    v8 = (struct s_1450703d0_0 *)sub_144f99170(v5);
                    if (v8 != NULL) {
                        sub_1450703d0(v8, ((char *)((void *)a1)) + 516, 0);
                    }
                    a1->f0x220_16 = 0;
                    a1->f0x216_16 = 1;
                    sub_140fe2bd0(a1);
                }
                sub_140fe2ab0(a1, a2);
            } else {
                a1->f0x216_8 = 0;
            }
        }
        if (a1->f0x216_8 == 0) {
            if ((uint8_t)sub_140fe0dd0(a1, a2) == 0) {
                if ((int32_t)a1->f0x210_32 > -1) {
                    sub_14541a710(a2->f0x9c_32, ((char *)((void *)a1)) + 528, 0);
                }
                if (sub_140fe0d70(a2->f0x9c_32, a1->f0x204_32) == 0) {
                    sub_140fe1010(a2, ((char *)((void *)a1)) + 516, ((char *)((void *)a1)) + 488);
                } else if (a1->f0x1e8_32 < *(uint32_u *)&g_14abbef40) {
                    sub_140fe1010(a2, ((char *)((void *)a1)) + 516, ((char *)((void *)a1)) + 488);
                }
            }
        }
    }
L_b14:
    if ((uint8_t)sub_140fe1740(a1, a2) == 0) {
        if ((int32_t)a1->f0x20c_32 > -1) {
            sub_14541a710(a2->f0x9c_32, ((char *)((void *)a1)) + 524, 0);
            a1->f0x1dc_32 = 0x1ffff;
        }
    }
    return;
}

uint64_t sub_140fe0d70(uint32_t a1, int32_t a2)
{
    void *v1;

    if (a2 >= 0) {
        v1 = (void *)sub_144f99170(a1);
        if (v1 != NULL) {
            return ((uint64_t)(sub_1452a3bb0(v1, (uint32_t)a2)));
        }
    }
    return 0;
}

int8_t sub_140fe0da0(uint8_t a1, uint32_t a2)
{
    struct s_140fe0da0_32 *v1;
    uint8_t v2;

    v1 = (struct s_140fe0da0_32 *)sub_144eb35a0(a1, a2);
    if (v1 == NULL || v1->f0x164_32 != 0) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}

int32_t sub_140fe0dd0(struct class_14666b350 *a1, struct s_140fe0dd0_1 *a2)
{
    struct s_140fe0dd0_32 *v1;
    struct s_1400746e0_0 *v2;
    uint32_t v3, v15;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    void *v5;
    uint32_t local_4bc;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint8_t local_498[64];
    uint8_t local_458[148];
    uint8_t local_2d0[24];
    uint8_t local_2b8[392];
    uint8_t local_130[216];

    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14510c600() == 0) {
        return 0;
    }
    v1 = (struct s_140fe0dd0_32 *)sub_144dd7510(a2->f0x9c_32);
    if (v1 == NULL || v1->f0xfa_8 > 6) {
        return 0;
    }
    if (sub_144eb3750(v1->f0x9c_32) != (uint64_t)a2) {
        return 0;
    }
    v2 = (struct s_1400746e0_0 *)VCALL(v1, 21)(v1);
    if (v2 == NULL) {
        return 0;
    }
    local_4bc = 0xffffffff;
    sub_1400746e0(v2, 0x54603423, &local_4bc);
    v3 = local_4bc;
    if (v3 != -1) {
        *(v256_u *)&local_498[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_498 = v256(0, 0, 0, 0);
        sub_145026220(v2, v3, local_498);
        v4 = *(uint128_t *)&local_498[48];
        local_4b8 = 0;
        sub_140aaa700(*(uint64_u *)(((char *)(sub_144fa1050(a2->f0x9c_32))) + 8), 0x34c53e77, &local_4b8);
        v5 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
        if (v5 != NULL) {
            v6 = v_fsub32x4(v4, local_4b8);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = rsqrtps(v9);
            v11 = v_fmul32x4(v10, v10);
            v12 = v_fmul32x4(v11, v9);
            v13 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v12, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6), *(uint128_u *)VCALL(v5, 6)(v5, v12, v10, v11)), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            if (!(0.92f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))))) {
                sub_1452a2590(((struct s_1452a2590_0 *)(local_458)));
                *(uint32_u *)&local_458[144] = 0x89067769;
                local_4a8 = 0;
                sub_141028f90(((struct s_1400ff690_0 *)(local_458)), v1, v3, &local_4a8);
                sub_140908a10(((struct s_140908a10_0 *)(local_2b8)), 0, 14, 500, ((uint64_t)(local_458)), 0, 1);
                v15 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                sub_1452a2530(a2, ((char *)((void *)a1)) + 528, ((struct s_1401013c0_1 *)(local_2b8)), 1);
                sub_1452a2430(local_130);
                sub_1452a2430(local_2d0);
                return v15;
            }
        }
    }
    return 0;
}

void sub_140fe1010(struct s_140fe1010_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v5;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[224];

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v4 = *(uint32_u *)&g_14abbef40;
    *(uint64_u *)&g_146df5b88 = v3;
    v5 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v2 & 0x7fff) * 0.12207031f) + 2000;
    *(uint32_u *)a3 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v3 & 0x7fff) * 0.045776367f) + (uint64_t)(v4 + v5) + 500;
    ((struct s_1452a2590_0 * (*)(FD_ANYARGS))sub_1452a2590)(local_428, (uint8_t)v2);
    *(uint32_u *)&local_428[144] = 0x79997bed;
    sub_140fe12d0(a1, ((struct s_1400ff690_0 *)(local_428)));
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_428))) != 0) {
        sub_140908a10(((struct s_140908a10_0 *)(local_288)), 0, 0, v5, ((uint64_t)(local_428)), 0, 1);
        sub_1452a2530(a1, a2, ((struct s_1401013c0_1 *)(local_288)), 0);
        sub_1452a2430(local_100);
    } else {
        sub_14541a710(a1->f0x9c_32, a2, 0);
    }
    sub_1452a2430(local_2a0);
    return;
}

int8_t sub_140fe1140(uint32_t a1, uint8_t a2, struct s_140fe1140_2 *a3)
{
    uint32_t v1, v2, v4, v8;
    struct s_140fe1140_32 *v3;
    struct s_140fe1140_33 *v5;
    struct s_140fe1140_34 *v6;
    struct s_140fe1140_35 *v7;
    uint64_t v9, v10;

    if ((a2 & 0x20) != 0) {
        return 0;
    }
    v1 = (int32_t)(a1 << 7) >> 25;
    if (v1 <= 6 && ((uint32_t)69 >> (v1 & 0x1f)) & 1) {
        return 0;
    }
    v2 = a3->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v2) != 0 || (a3->f0xe8_32 & 0x380000) == 0x180000) {
        return 0;
    }
    if ((uint8_t)sub_145226d60(v2) != 0) {
        return 0;
    }
    v3 = (struct s_140fe1140_32 *)sub_144dd7510(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_140fe1140_33 *)sub_144eb3780(v4);
    if (v5 == NULL || v5->f0x41_8 == 0) {
        return 0;
    }
    v6 = (struct s_140fe1140_34 *)sub_144eb3750(v4);
    if ((void *)v6 == a3) {
        return 0;
    }
    v7 = (struct s_140fe1140_35 *)sub_144f013e0(v2);
    if (v7 == NULL) {
        if (v6 == NULL) {
            return 1;
        }
    } else {
        v8 = (uint32_t)v7->f0x5a0_16 & 0x100;
        if (((uint8_t)(v8 >> 8) | (v6 == NULL)) != 0) {
            return v8 == 0;
        }
    }
    v9 = sub_144db7b40(v6->f0x9c_32);
    if ((uint8_t)v9 != 0) {
        return 1;
    }
    v10 = sub_14167d790(a3, v6, 1);
    return (uint8_t)v10 ^ 1;
}

int32_t sub_140fe1230(struct s_140fe1230_0 *a1, struct s_140fe1230_1 *a2, uint32_t a3)
{
    struct s_140fe1230_32 *v1;
    struct s_140fe1230_33 *v2;
    struct s_144e68450_0 *v3;
    uint32_t v4;

    v1 = (struct s_140fe1230_32 *)sub_144e58980(a1->f0x9c_32);
    if (v1 == NULL || v1->f0x30_8 != 2 || a2->f0x34_32 != 0x840a9c18) {
        return 0;
    }
    v2 = (struct s_140fe1230_33 *)sub_1451e0ce0(a1, 0x579ffac8, v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x1a_8 & 4) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e68080(v1) == 0) {
        return 0;
    }
    v3 = (struct s_144e68450_0 *)v1->f0x20_64;
    v4 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v3 == NULL) {
        return v4;
    }
    if ((uint8_t)sub_144e68450(v3) == 0) {
        return v4;
    }
    if ((uint8_t)a3 != 0) {
        if ((uint32_t)sub_144ebf770(v1->f0x9c_32, 1) != 2) {
            return v4;
        }
    }
    return 0;
}

void sub_140fe12d0(struct s_140fe12d0_0 *a1, struct s_14096b6e0_0 *a2)
{
    uint32_t v1;
    struct s_140fe12d0_32 *v2;
    struct s_140fe12d0_33 *v3;
    struct s_140fe12d0_34 *v4;
    struct s_1452fe1d0_0 *v5;
    uint128_t v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17;
    float v10;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[12];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140fe12d0_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        sub_145118560(((struct s_1401013c0_1 *)(a2))); return;
    }
    v3 = (struct s_140fe12d0_33 *)v2->f0x898_64;
    if (((v3 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) == 1) {
        sub_145118560(((struct s_1401013c0_1 *)(a2))); return;
    }
    v4 = (struct s_140fe12d0_34 *)sub_144fe39f0(v3->f0x9c_32);
    if (v4 == NULL) {
        sub_145118560(((struct s_1401013c0_1 *)(a2))); return;
    }
    v5 = (struct s_1452fe1d0_0 *)sub_144eb7510(((struct class_146628a10 *)(v4->f0x78_64)), 515);
    if (v5 == NULL) {
        sub_145118560(((struct s_1401013c0_1 *)(a2))); return;
    }
    sub_1452fe1d0(v5, &local_88);
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v7 = local_88;
    local_78 = v6;
    sub_144dc3790(&local_78, &local_88);
    v8 = v_fsub32x4(v7, local_88);
    v9 = v_fmul32x4(v8, v8);
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    if (!(v10 > 2025.0f)) {
        if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) != 7 && !(1.0f > v10)) {
            sub_145225c60(((void *)(sub_144fa1020(v1))), local_58, 0);
            v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v12 = v_fadd32x4(v_shuffle32x4(v7, (uint128_t)*(uint32_u *)&local_58[8], 0, 1, 4, 3), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v11, v11, 1, 3)), 0x4200000042000000, v_fneg32x4(v6)));
            v13 = v_shuffle32x4(v_fmul32x4(v12, *(uint128_u *)(((char *)((void *)a1)) + 64)), 0, 0, 1, 2, 7);
            v14 = v_shuffle32x4(v_fmul32x4(v12, *(uint128_u *)(((char *)((void *)a1)) + 80)), 0, 0, 1, 2, 7);
            v15 = v_shuffle32x4(v_fmul32x4(v12, *(uint128_u *)(((char *)((void *)a1)) + 96)), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v14, 0, 2, 4, 6), v_shuffle32x4(v15, v14, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v13, v14, 0, 2, 4, 6), v_shuffle32x4(v13, v14, 1, 3, 5, 7));
            local_68 = v_fadd32x4(v_shuffle32x4(v17, v16, 0, 2, 4, 6), v_shuffle32x4(v17, v16, 1, 3, 5, 7));
            sub_14096b6e0(a2, a1, &local_68, 0);
            return;
        }
    }
    sub_145118560(((struct s_1401013c0_1 *)(a2))); return;
}

int32_t sub_140fe1490(struct s_140fe1490_0 *a1, float a2)
{
    uint32_t v1;
    struct s_1452eb880_0 *v2;
    struct s_140fe1490_32 *v3;
    struct s_140fe1490_33 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v24;
    float v20, v21, v22, v23;

    if (a1->f0x30_8 != 2 || (uint8_t)(a1->f0xfa_8 - 7) >= 2) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if (sub_144eb3750(v1) == 0) {
        return 0;
    }
    v2 = (struct s_1452eb880_0 *)sub_14515d910(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140fe1490_32 *)sub_1452eb880(v2, 30);
    v4 = (struct s_140fe1490_33 *)sub_1452eb880(v2, 32);
    if (v3 == NULL || v4 == NULL) {
        return 0;
    }
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v7 = a1->f0x58_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    if ((uint8_t)sub_144fbcfc0(v3->f0xa0_32, ((struct s_1400016d0_33 *)(v3->f0x110_64)), 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144fbcfc0(v4->f0xa0_32, ((struct s_1400016d0_33 *)(v4->f0x110_64)), 0) == 0) {
        return 0;
    }
    v9 = v_fmul32x4(v5, v5);
    v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = rsqrtps(v11);
    v13 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11);
    v14 = v_fcmp_olt32x4(v6, 0);
    v15 = v_select32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v13 ^ u128(0x8000000080000000, 0x8000000080000000), v13);
    v16 = rcpps(v15);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v8);
    v18 = rcpps(v17);
    v19 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v20 = as_f32((uint32_t)v_select32x4(v19, v_fmuladd32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)), v17));
    v21 = v20 * v20;
    v22 = v21 * v21;
    v23 = f32_fma(v22 * v22 * v20, f32_fma(v21, f32_fma(v21, f32_fma(v21, f32_fma(v21, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v21 * v20, f32_fma(v21, f32_fma(v21, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v19 & (((uint32_t)v17 & 0x80000000) | 0x3fc90fdb)) + v20));
    v24 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v8)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v23 + as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v23), 0, 32)));
    return (uint32_t)(f32_max_x86(as_f32((uint32_t)(v24 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v24)) > a2);
}

int32_t sub_140fe1740(struct class_14666b350 *a1, struct s_140fe1740_1 *a2)
{
    uint32_t v1, v4, v7, v9, v12, v15, v16, v27, v31, v32;
    struct s_140fe1740_32 *v2;
    struct s_140fe1740_33 *v3;
    uint64_t v5, v13, v28, v29;
    bool v6;
    struct s_140fe1740_34 *v8;
    struct s_140fe1740_35 *v10;
    struct s_140fe1740_36 *v11;
    struct s_140fe1740_37 *v14;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v24, v25, v33, v34;
    struct s_140fe1740_39 *v26;
    int32_t v30;
    uint64_t local_4d0;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint8_t local_4a8[148];
    uint8_t local_320[24];
    uint8_t local_308[392];
    uint8_t local_180[216];

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_140fe1740_32 *)sub_144dd7510(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140fe1740_33 *)sub_144eb3780(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    if ((int32_t)sub_145270d90(v3, 0) < 1) {
        return 0;
    }
    if ((uint8_t)sub_14510c600() == 0) {
        return 0;
    }
    local_4d0 = (uint64_t)v3 + 64;
    v4 = 0;
    v5 = 0;
    for (;;) {
        v6 = v4 >= (uint32_t)sub_144db6280(v3->f0x8_64);
        v7 = (v5 & 0xffffffffffffff00) | (uint8_t)v6;
        if (v6) {
            return v7;
        }
        v8 = (struct s_140fe1740_34 *)sub_144db6390(((void *)(local_4d0)), v4);
        if ((((void *)v8 == a2) | (v8 == NULL)) != 0) goto continue_b10;
        if ((uint64_t)v8 == ((uint64_t)(sub_144eb37f0(((void *)(local_4d0)))))) goto continue_b10;
        v9 = v8->f0x9c_32;
        if ((uint8_t)sub_1446d23c0(v9) == 0) goto continue_b10;
        v10 = (struct s_140fe1740_35 *)sub_144dd30d0(a2->f0x9c_32);
        if (v10 != NULL) {
            if (sub_144de7c70(v10->f0x40_32) == (uint64_t)v8) goto continue_b10;
            if (sub_144de7c70(v10->f0x48_32) == (uint64_t)v8) goto continue_b10;
        }
        v11 = (struct s_140fe1740_36 *)sub_144dd30d0(v9);
        if (v11 != NULL) {
            if (sub_144de7c70(v11->f0x40_32) == 0) {
                if (sub_144de7c70(v11->f0x48_32) == 0) goto L_140fe196f;
            }
            v12 = a1->f0x1dc_32;
            if (v12 == 0x1ffff) {
                v13 = 0;
            } else {
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v15 = v12 & 0x1ffff;
                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                if ((~v16 & v14->f0x30_32) != 0) {
                    v13 = 0;
                } else if ((v16 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                    v13 = 0;
                } else {
                    v13 = v15 * v14->f0x8_32 + v14->f0x0_64;
                }
            }
            if (v13 != (uint64_t)v8) goto continue_b10;
            return v7;
        }
    L_140fe196f:
        sub_140aaa700(*(uint64_u *)(((char *)(sub_144fa1050(v9))) + 8), 0x34c53e77, &local_4c8);
        v17 = *(uint128_t *)(((char *)(sub_145073c10())) + 432);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v19 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v18, v18, 1, 3)), 0x4200000042000000, v_fneg32x4(v17)), local_4c8);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v_fmul32x4(v19, *(uint128_u *)(((char *)(sub_145073c10())) + 400))), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(u128(0x3f7970513f797051, 0x3f7970513f797051), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b10;
        v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v27 = (uint32_t)(((uint64_t)v8 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
        a1->f0x1dc_32 = (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
        sub_1452a2590(((struct s_1452a2590_0 *)(local_4a8)));
        v28 = *(uint64_u *)&g_146df5b88;
        *(uint32_u *)&local_4a8[144] = 0x3660631;
        v29 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
        *(uint64_u *)&g_146df5b88 = v29;
        v30 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v29 & 0x7fff) * 0.00012207031f);
        if (v30 == 0) {
            v31 = 0x7ab5020c;
            *(uint32_u *)&local_4a8[144] = v31;
        } else if (v30 == 1) {
            v32 = 0xc4eb11e2;
            *(uint32_u *)&local_4a8[144] = v32;
        }
        v33 = *(uint128_t *)(((char *)(sub_145073c10())) + 432);
        v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_4b8 = v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v33);
        sub_14096b6e0(((struct s_1400ff690_0 *)(local_4a8)), a2, &local_4b8, 0);
        sub_140908a10(((struct s_140908a10_0 *)(local_308)), 0, 32, 500, ((uint64_t)(local_4a8)), 0, 1);
        v7 = (v5 & 0xffffffffffffff00) | 1;
        sub_1452a2530(v8, ((char *)((void *)a1)) + 524, ((struct s_1401013c0_1 *)(local_308)), 1);
        sub_1452a2430(local_180);
        sub_1452a2430(local_320);
        return v7;
    continue_b10:
        v4 = v4 + 1;
        v5 = v7;
    }
}

int8_t sub_140fe1b50(struct s_140c65700_1 *a1)
{
    struct s_140fe1b50_32 *v1;
    uint32_t v2, v3, v7, v9, v11, v12, v15, v17, v18, v19, v21;
    void *v4, *v5, *v8, *v13, *v16;
    uint64_t v6, v20;
    uint128_t v10, v14;

    v1 = (struct s_140fe1b50_32 *)sub_140c65620(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x4_32;
    v3 = *(uint32_u *)&g_147bdcfe0;
    if (((v3 == 0) | (v2 == 0)) != 0) {
        return 0;
    }
    v4 = (void *)v1->f0x8_64;
    v5 = ((char *)(v4)) + ((uint64_t)v2 << 2);
    v6 = v3;
    for (;;) {
        if ((uint32_t)v6 == 0) {
            v6 = 0;
        } else {
            v7 = *(uint32_u *)v4;
            v8 = *(ptr_u *)&g_147bdcfe8;
            v9 = v6 - 1;
            v10 = (uint8_t)v7 & 0x7f;
            v11 = v7 >> 7;
            for (;;) {
                v12 = v11 & v9;
                v13 = ((char *)(v8)) + (uint64_t)v12 * 400;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = ((char *)(v13)) + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(((char *)(v16)) + (uint64_t)v18 * 24) != v7) goto continue_140fe1bfb;
                        v19 = (v12 << 4) | v18;
                        if (v19 == -1) goto break_b12;
                        v20 = sub_140fe1cf0(a1, ((struct s_140003340_34 *)(((char *)(v8)) + (uint64_t)(v19 >> 4) * 400 + (uint64_t)(v18 & 0xf) * 24 + 20)));
                        if ((uint8_t)v20 != 0) {
                            return 1;
                        }
                        v6 = *(uint32_u *)&g_147bdcfe0;
                        goto break_b12;
                    continue_140fe1bfb:
                        v21 = (v17 - 1) & v17;
                        v17 = v21;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
        }
    break_b12:
        v4 = ((char *)(v4)) + 4;
        if (v4 == v5) {
            return 0;
        }
    }
}

void sub_140fe1c70(struct class_14666b350 *a1)
{
    uint64_t v1;
    struct s_1408a52a0_0 *v2;
    void *v3;
    uint64_t local_18;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0x1d9_8 & 1) != 0 || a1->f0x214_8 != 0) {
        v1 = 6;
    } else {
        v2 = (struct s_1408a52a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7510)(*(uint32_u *)(a1->f0x10_64 + 156), 6);
        if (v2 == NULL) {
            v1 = 3;
        } else {
            v3 = (void *)a1->f0x170_64;
            if (v3 != NULL) {
                local_18 = VCALL(v3, 4)(v3);
                sub_1408f35f0(v2, &local_18);
                v1 = 3;
            } else {
                v1 = 3;
            }
        }
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0(); return;
}

int32_t sub_140fe1cf0(struct s_140fe1cf0_0 *a1, struct s_140fe1cf0_1 *a2)
{
    struct s_140fe1cf0_32 *v1;

    v1 = (struct s_140fe1cf0_32 *)sub_1450a16e0(a1->f0x9c_32);
    if (v1 == NULL || v1->f0x154_32 == 0) {
        return 0;
    }
    return sub_140225380(a1, a2->f0x10_32);
}

void sub_140fe1d30(struct class_14666b350 *a1)
{
    struct s_1450703d0_0 *v1;
    struct s_140fe1d30_33 *v2, *v4;
    void *v3;
    bool v5;
    struct s_1421c2490_0 *v6;
    struct s_140fe1d30_34 *v7, *v11;
    struct s_140fe1d30_35 *v8, *v10;
    struct s_140fe1d30_36 *v9;
    uint64_t local_20;

    v1 = (struct s_1450703d0_0 *)sub_144f99170(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        sub_1450703d0(v1, ((char *)((void *)a1)) + 512, 0);
        sub_1450703d0(v1, ((char *)((void *)a1)) + 520, 0);
        sub_1450703d0(v1, ((char *)((void *)a1)) + 524, 0);
        sub_1450703d0(v1, ((char *)((void *)a1)) + 528, 0);
        sub_1450703d0(v1, ((char *)((void *)a1)) + 516, 0);
    }
    v2 = (struct s_140fe1d30_33 *)a1->f0x248_64;
    if (v2 == NULL) {
        a1->f0x1dc_32 = 0x1ffff;
        return;
    }
    v3 = ((char *)((void *)a1)) + 552;
    local_20 = (uint64_t)v3;
    v4 = (struct s_140fe1d30_33 *)atomic_cas64((uint64_t)&a1->f0x248_64, (uint64_t)v2, 0);
    v5 = v2 == v4;
    if ((uint64_t)v2 != (v5 ? (uint64_t)v2 : (uint64_t)v4)) {
        a1->f0x1dc_32 = 0x1ffff;
        return;
    }
    v6 = (struct s_1421c2490_0 *)v2->f0x18_64;
    if (v6 != NULL) {
        sub_1421c2490(v6, &local_20);
    }
    v7 = (struct s_140fe1d30_34 *)v2->f0x0_64;
    if (v7 != v3) {
        v8 = (struct s_140fe1d30_35 *)v2->f0x8_64;
        if (v8 != v3) {
            v9 = (struct s_140fe1d30_36 *)a1->f0x238_64;
            *(ptr_u *)(a1->f0x240_64 + 16) = v9;
            v9->f0x18_64 = a1->f0x240_64;
            *(uint128_u *)&a1->f0x238_64 = 0;
        } else {
            v2->f0x8_64 = v8->f0x18_64;
            a1->f0x240_64 = 0;
            v10 = (struct s_140fe1d30_35 *)v2->f0x8_64;
            if (v10 != NULL) {
                v10->f0x10_64 = 0;
            }
        }
    } else {
        v2->f0x0_64 = v7->f0x10_64;
        a1->f0x238_64 = 0;
        v11 = (struct s_140fe1d30_34 *)v2->f0x0_64;
        if (v11 != NULL) {
            v11->f0x18_64 = 0;
        } else {
            v2->f0x8_64 = 0;
        }
    }
    v2->f0x10_64 = v2->f0x10_64 - 1;
    a1->f0x1dc_32 = 0x1ffff;
    return;
}

void sub_140fe1ea0(struct class_14666b350 *a1)
{
    struct s_140fe1ea0_32 *v1;
    struct s_140fe1ea0_33 *v2;
    uint8_t v3, v5;
    struct s_14529f360_0 *v4;
    uint64_t v6, v7, v8, v9, v11;
    struct s_140fe1ea0_34 *v10;
    struct s_140fe1ea0_35 *v12;
    uint8_t local_4a8[144];
    uint8_t local_418[144];
    uint8_t local_388[864];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140fe1ea0_32 *)a1->f0x118_64;
    if (v1 != NULL) {
        v2 = (struct s_140fe1ea0_33 *)a1->f0x10_64;
        v3 = v1->f0xfa_8;
        v4 = (struct s_14529f360_0 *)sub_144dd79f0(v2->f0x9c_32);
        if (v4 != NULL) {
            v5 = v3 & 0xfe;
            v6 = sub_140fe2040(v4, 32);
            if (v5 != 10 || (uint8_t)v6 != 0) {
                v7 = sub_140fe2040(v4, 33);
                if (v3 != 8 || (uint8_t)v7 != 0) goto L_b6;
                ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_4(33, 0xffffffff, 0);
                v8 = (uint64_t)local_388;
                v9 = (uint64_t)local_4a8;
            } else {
                ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_4(32, 0xffffffff, 0);
                v8 = (uint64_t)local_388;
                v9 = (uint64_t)local_418;
            }
            sub_140f20540(v4, ((struct class_1461bf888 *)(v9)), ((struct class_14641c458 *)(v8)));
            ((struct class_14641c458 *)((struct class_14641c458 *)v8))->dtor();
        }
    L_b6:
        sub_140fe2110(v2, ((struct s_1400016d0_33 *)(a1->f0x118_64)));
        v10 = (struct s_140fe1ea0_34 *)sub_1450e1520(v2->f0x9c_32);
        if (v10 != NULL) {
            a1->f0x230_64 = 0;
            sub_140fe2070(a1, ((char *)((void *)a1)) + 560);
            a1->f0x228_64 = (uint64_t)a1;
            v11 = atomic_cas64((uint64_t)&a1->f0x248_64, 0, (uint64_t)&v10->f0x38_64);
            if (-v11 == 0) {
                v12 = (struct s_140fe1ea0_35 *)v10->f0x40_64;
                if (v12 != NULL) {
                    v12->f0x10_64 = (uint64_t)&a1->f0x228_64;
                    a1->f0x240_64 = v10->f0x40_64;
                    v10->f0x40_64 = (uint64_t)&a1->f0x228_64;
                    if (v10->f0x38_64 != 0) goto L_b11;
                } else {
                    v10->f0x40_64 = (uint64_t)&a1->f0x228_64;
                }
                v10->f0x38_64 = (uint64_t)&a1->f0x228_64;
            L_b11:
                v10->f0x48_64 = v10->f0x48_64 + 1;
            }
        }
    }
    a1->f0x190_32 = 0xbf800000;
    sub_140fe2080(a1);
    sub_144ecf9b0();
    return;
}

int8_t sub_140fe2040(struct s_14529f360_0 *a1, uint32_t a2)
{
    bool v1;

    v1 = (uint32_t)sub_140afac70(((struct s_140afac70_0 *)(sub_14529f360(a1, a2 == 25))), 1) == a2;
    return v1;
}

struct class_14666b350 *sub_140fe2070(struct class_14666b350 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_140536190;
    return a1;
}

void sub_140fe2080(struct class_14666b350 *a1)
{
    struct s_140fe2080_32 *v1;
    struct s_140fe2080_33 *v2;
    uint32_t v3, v4;
    void *v5;

    v1 = (struct s_140fe2080_32 *)a1->f0x10_64;
    v2 = (struct s_140fe2080_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x5f0_32;
        v4 = v2->f0x5f8_32;
        if ((uint8_t)sub_140fdff50(a1) != 0) {
            v5 = ((char *)((void *)v2)) + 1232;
            sub_1418da780(v5, ((struct s_1400016d0_33 *)(sub_1410eaaf0(((struct s_1400016d0_33 *)(a1->f0x118_64)), v1, 1, v3, v4, 1)))); return;
        }
    }
    return;
}

void sub_140fe2110(struct s_140fe2110_0 *a1, struct s_140fe2110_1 *a2)
{
    uint32_t v1, v3, v11, v12, v14, v15, v21, v25;
    struct s_140fe2110_32 *v2;
    struct s_140fe2110_33 *v4;
    struct s_140fe2110_34 *v5;
    uint64_t v6, v18, v19, v22, v23, v24;
    uint8_t v7, v17, v20;
    struct s_140fe2110_35 *v8;
    struct s_140fe2110_37 *v9;
    bool v10;
    struct s_140fe2110_39 *v13;
    void *v16;
    uint8_t local_68[12];
    uint8_t local_58[16];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140fe2110_32 *)sub_144dd7540(v1);
    v3 = a2->f0x9c_32;
    v4 = (struct s_140fe2110_33 *)sub_144f1bf10(v3);
    v5 = (struct s_140fe2110_34 *)sub_144eb3780(v3);
    if (((v5 == NULL) | ((v4 == NULL) | (v2 == NULL))) != 0) {
        return;
    }
    v6 = sub_1450e1d70(v5, a1);
    v7 = 1;
    if ((uint32_t)v6 == -1) {
        v8 = NULL;
    } else {
        v8 = (struct s_140fe2110_35 *)sub_1451eddd0(v5->f0x8_64, (uint32_t)v6);
        if (v8 != NULL) {
            if ((uint8_t)sub_1406618e0(*(uint32_u *)(v8->f0x10_64 + 32), 34) != 0) {
                return;
            }
            v7 = 0;
        }
    }
    v9 = (struct s_140fe2110_37 *)sub_1451e0d00(a1, 0x579ffac8, a2);
    v10 = v9 == NULL;
    if (!v10) {
        if ((*(uint32_u *)(v9->f0x10_64 + 24) & 0x4000008) == 8) {
            return;
        }
    }
    if (v7 == 0) {
        v11 = (uint32_t)sub_141549f90(*(uint32_u *)(v8->f0x10_64 + 136));
        if (v11 != -1) {
            v12 = v11;
            goto L_b15;
        }
    }
    if (!v10) {
        if ((*(uint8_t *)(v9->f0x10_64 + 26) & 0x40) != 0) {
            return;
        }
    }
    v13 = (struct s_140fe2110_39 *)sub_14092e560(a2, a1);
    if (v13 == NULL) {
        return;
    }
    v14 = v13->f0x64_32;
    v15 = v14 << 16;
    if (((v15 != -65536) & (uint8_t)sub_144dc4670(a2, ((struct s_140047ce0_0 *)(v13)), 1, 0)) != 1) {
        return;
    }
    v12 = (int16_t)v14;
L_b15:
    v16 = (void *)sub_14050d320(((struct class_1463e5de0 *)(a1->f0x20_64)), v1, 0, 1, 1);
    if (v16 == NULL) {
        v17 = 0;
    } else if ((uint8_t)sub_1450e1330(v16, 61) == 0) {
        v18 = sub_1450e1330(v16, 79);
        v17 = (uint8_t)v18 ^ 1;
    } else {
        v17 = 0;
    }
    v19 = sub_144ec04e0(((struct s_1404570d0_0 *)(v4)), v12);
    v20 = v4->f0x554_8;
    v21 = v2->f0x550_32;
    if ((uint8_t)v19 != 0 || v17 == 0) {
        if (((uint8_t)v19 & v17) != 1 || v20 != 0) {
            if ((v17 | (v20 ^ 1)) != 0) {
                return;
            }
            if ((v21 & 0x1000000) == 0) {
                return;
            }
            v2->f0x550_32 = v21 & 0xfeffffff;
            *(ptr_u *)local_58 = local_68;
            *(ptr_u *)local_68 = a2;
            *(ptr_u *)&local_58[8] = (void *)sub_143851ea0;
            v22 = (uint64_t)sub_1401167b0;
            v23 = (uint64_t)local_58;
            v24 = (uint64_t)sub_140004380;
        } else {
            v2->f0x550_32 = v21 | 0x1000000;
            *(ptr_u *)local_58 = local_68;
            *(ptr_u *)local_68 = a2;
            *(ptr_u *)&local_58[8] = (void *)sub_143851e70;
            v22 = (uint64_t)sub_1401167b0;
            v23 = (uint64_t)local_58;
            v24 = (uint64_t)sub_140004380;
        }
    } else {
        if ((v21 >> 24) & 1) {
            if ((uint8_t)sub_142093700(((struct s_1404570d0_0 *)(v4)), v12) != 0) {
                return;
            }
            v25 = v2->f0x550_32;
        } else {
            v25 = v21;
        }
        v2->f0x550_32 = v25 | 0x1000000;
        *(ptr_u *)local_68 = a2;
        *(ptr_u *)local_58 = local_68;
        *(uint32_u *)&local_68[8] = v12;
        *(ptr_u *)&local_58[8] = (void *)sub_143851e10;
        v22 = (uint64_t)sub_1408d04c0;
        v23 = (uint64_t)local_58;
        v24 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)(v23 + 16) = v22;
    *(uint64_u *)(v23 + 24) = v24;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v23)));
    return;
}

void sub_140fe23d0(struct class_14666b350 *a1, struct s_1452a2530_0 *a2)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v8, v14, v15, v16;
    struct s_144ef6ee0_0 *v6;
    int32_t v7;
    uint64_t v9, v10, v19, v20, v21;
    float v11, v17, v18;
    struct s_145224ba0_1 *v12, *v13;
    uint32_t v22;
    uint8_t local_32e8[56];
    uint128_t local_32a8;
    uint128_t local_3298;
    uint128_t local_3288;
    uint128_t local_3278;
    uint128_t local_3268;
    uint128_t local_3258;
    uint128_t local_3248;
    uint8_t local_3238[88];
    uint8_t local_31e0[180];
    uint8_t local_3128[148];
    uint8_t local_2fa0[24];
    uint8_t local_2f88[11436];
    uint8_t local_2d8[392];
    uint8_t local_150[216];

    __chkstk();
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    local_3258 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_3258, local_2f88);
    v2 = ((char *)((void *)a2)) + 112;
    local_3268 = *(uint128_t *)v2;
    sub_144dc3790(&local_3268, &local_3248);
    v3 = v_fsub32x4(*(uint128_t *)local_2f88, local_3248);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (!(900.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))) {
        return;
    }
    if (*(uint32_u *)&g_14abbef40 <= a1->f0x1e4_32) {
        return;
    }
    v6 = ((struct s_14057d2e0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24)));
    if (v6 == NULL) {
        return;
    }
    *(uint32_u *)&local_2f88[512] = 0;
    *(uint32_u *)&local_2f88[1032] = 0;
    *(uint32_u *)&local_2f88[1552] = 0;
    *(uint32_u *)&local_2f88[2072] = 0;
    *(uint32_u *)&local_2f88[2592] = 0;
    *(uint32_u *)&local_2f88[3112] = 0;
    *(uint32_u *)&local_2f88[3632] = 0;
    *(uint32_u *)&local_2f88[4152] = 0;
    *(uint32_u *)&local_2f88[4672] = 0;
    *(uint32_u *)&local_2f88[5192] = 0;
    *(uint32_u *)&local_2f88[5712] = 0;
    *(uint32_u *)&local_2f88[6232] = 0;
    *(uint32_u *)&local_2f88[6752] = 0;
    *(uint32_u *)&local_2f88[7272] = 0;
    *(uint32_u *)&local_2f88[7792] = 0;
    *(uint32_u *)&local_2f88[8312] = 0;
    *(uint32_u *)&local_2f88[8832] = 0;
    *(uint32_u *)&local_2f88[9352] = 0;
    *(uint32_u *)&local_2f88[9872] = 0;
    *(uint32_u *)&local_2f88[10392] = 0;
    *(uint32_u *)&local_2f88[10912] = 0;
    *(v256_u *)&local_31e0[136] = v256(0, 0, 0, 0);
    *(v256_u *)&local_31e0[104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_31e0[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_31e0[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_31e0[8] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_31e0[168] = 0;
    *(uint32_u *)&local_31e0[176] = 1;
    *(uint64_u *)local_31e0 = 0x40000284;
    *(uint32_u *)&local_2f88[11432] = 0;
    *(uint128_u *)&local_32e8[40] = 0;
    sub_144ef6ee0(v6, a2, ((struct s_14000e2a0_40 *)(local_31e0)), local_3238, ((uint64_t)(local_2f88)), *(uint64_u *)&local_32e8[40], *(uint64_u *)&local_32e8[48], 0);
    local_3278 = *(uint128_t *)v2;
    sub_144dc3790(&local_3278, &local_3288);
    v7 = *(uint32_u *)&local_2f88[512];
    if (v7 == 0) {
        a1->f0x1e4_32 = *(uint32_u *)&g_14abbef40 + 7000;
        return;
    }
    v8 = local_3288;
    v9 = (int64_t)v7 << 3;
    v10 = 0;
    v11 = 3.4028235e38f;
    v12 = NULL;
    do {
        v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_32e8 + v10 + 864)));
        local_32a8 = *(uint128_t *)(((char *)((void *)v13)) + 112);
        sub_144dc3790(&local_32a8, &local_3298);
        v14 = v_fsub32x4(v8, local_3298);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        v18 = f32_min_x86(v17, v11);
        v12 = v11 > v17 ? v13 : v12;
        v10 = v10 + 8;
        v11 = v18;
    } while (v9 != v10);
    if (v12 != NULL) {
        v19 = *(uint64_u *)&g_146df5b88;
        v20 = *(uint32_u *)&g_14abbef40;
        v21 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
        *(uint64_u *)&g_146df5b88 = v21;
        v22 = v20 + f32_to_i32_trunc((float)(int32_t)f32_to_i64_trunc(f32_min_x86(f32_max_x86(v18 * 0.00027777778f, 0.0f), 1.0f) * 4000.0f) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v21 & 0x7fff)) + 5000;
        a1->f0x1e4_32 = v22;
        sub_1452a2590(((struct s_1452a2590_0 *)(local_3128)));
        *(uint32_u *)&local_3128[144] = 0x3ecee04d;
        sub_145224ba0(((struct s_1401013c0_1 *)(local_3128)), v12, 0);
        sub_140908a10(((struct s_140908a10_0 *)(local_2d8)), 0, 109, 2000, ((uint64_t)(local_3128)), 1, 1);
        sub_1452a2530(a2, ((char *)((void *)a1)) + 512, ((struct s_1401013c0_1 *)(local_2d8)), 1);
        sub_1452a2430(local_150);
        sub_1452a2430(local_2fa0);
        return;
    }
    a1->f0x1e4_32 = *(uint32_u *)&g_14abbef40 + 7000;
    return;
}

void sub_140fe27a0(struct class_14666b350 *a1)
{
    struct s_140fe27a0_32 *v1;
    uint32_t v2;
    struct s_140fe27a0_33 *v3;
    uint64_t v4, v6;
    struct s_140fe27a0_35 *v5;
    uint8_t v7;
    uint8_t local_24[4];
    uint64_t local_20;

    if ((a1->f0xca_8 & 1) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    v1 = (struct s_140fe27a0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_140fe0180(v1) == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        v3 = (struct s_140fe27a0_33 *)a1->f0x118_64;
        if (v3 != NULL && (uint8_t)(v3->f0xfa_8 - 5) < 2) {
            v4 = ((uint64_t)(((char *)(sub_144e371c0(v2))) + 99));
            *(uint8_t *)v4 = *(uint8_t *)v4 | 0x20;
        }
    }
    if ((uint8_t)sub_140fe28b0(v1) == 0) {
        return;
    }
    v5 = (struct s_140fe27a0_35 *)sub_140a33620(v1, 1);
    if (v5 != NULL) {
        sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, &local_20, v5->f0x2cfc_16, v5->f0x2cfe_8);
        v6 = sub_14501bc50(((struct s_140250010_38 *)(local_20)));
        if (*(uint8_t *)(v6 + 69) == 1 && (*(uint8_t *)(v6 + 70) & 1) == 0) {
            v7 = v5->f0x2cfe_8;
            *(uint16_u *)local_24 = v5->f0x2cfc_16;
            *(uint8_t *)&local_24[2] = v7;
            *(uint8_t *)&local_24[3] = 0;
            sub_14198c8a0(((struct class_1465b4a10 *)(((char *)((void *)v5)) + 704)), ((struct s_140143bb0_42 *)(local_24)), 0);
        }
    }
    return;
}

int32_t sub_140fe28b0(struct s_140fe28b0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    if (((uint64_t)(sub_145234970(a1, 0, 0))) == (uint64_t)a1) {
        if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
            if (sub_1450718b0(a1, 1) != 0) {
                return sub_142233e30();
            }
        }
    }
    return 0;
}

void sub_140fe2900(struct s_140fe2900_0 *a1)
{
    struct s_1409a0580_0 *v1;

    if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(a1, 0, 0)))) == 2) {
        v1 = (struct s_1409a0580_0 *)sub_144eda820(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_1409a0580(v1, 0); return;
        }
    }
    return;
}

void sub_140fe2950(struct class_14666b350 *a1)
{
    struct s_140fe2950_32 *v1;
    uint32_t v2, v5;
    struct s_140fe2950_33 *v3;
    struct s_140fe2950_34 *v4;
    uint64_t local_40;
    uint8_t local_38[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140fe2950_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140fe2950_33 *)sub_1450e1520(v2);
    if (v3 != NULL) {
        if (v3->f0x88_64 != v3->f0x90_64) {
            if (0.5f >= a1->f0xd4_f32) {
                sub_144ecf9b0();
                return;
            }
        }
    }
    v4 = (struct s_140fe2950_34 *)sub_144fa1860(v2);
    if (v4 == NULL) {
        v5 = v2;
    } else {
        v4->f0xe67_8 = v4->f0xe67_8 | 1;
        v5 = v1->f0x9c_32;
    }
    if ((uint8_t)sub_1451540e0(v5, 1) != 0 || ((a1->f0xca_8 & 1) == 0 && a1->f0x68_32 != 0 && a1->f0x20_64 != 0)) {
        if (!(a1->f0xd4_f32 > 7.5f)) {
            sub_144ecf9b0();
            return;
        }
        *(ptr_u *)local_38 = &local_40;
        *(ptr_u *)&local_38[8] = (void *)sub_1436ffcc0;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        local_40 = (uint64_t)v1;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 3);
    sub_144ecf9b0();
    return;
}

void sub_140fe2a50(struct class_14666b350 *a1)
{
    struct s_140fe2a50_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_140fe2a50_32 *)a1->f0x10_64;
    v2 = sub_141401180(v1, 0.05f);
    v3 = v1->f0x9c_32;
    if ((uint8_t)v2 == 0) {
        if ((uint8_t)sub_140b2f3d0(v3) != 0) {
            return;
        }
    }
    if (sub_144f3a1d0(v3) == 0) {
        return;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 8); return;
}

void sub_140fe2ab0(struct class_14666b350 *a1, struct s_140fe2ab0_1 *a2)
{
    void *v1;
    uint16_t v2;
    uint8_t v3;
    uint128_t local_438;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[224];

    v1 = (void *)sub_144f99170(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_140d90500(v1, a1->f0x204_32) != 0) {
            return;
        }
    }
    v2 = a1->f0x220_16;
    if (v2 != 0) {
        v3 = a1->f0x217_8;
        if (v2 > (uint16_t)v3) {
            sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
            local_438 = *(uint128_t *)(a1->f0x218_64 + ((uint32_t)v3 << 4));
            sub_145338810(((struct s_1401013c0_1 *)(local_428)), &local_438);
            *(uint32_u *)&local_428[144] = 0x79997bed;
            sub_140908a10(((struct s_140908a10_0 *)(local_288)), 0, 1, 2000, ((uint64_t)(local_428)), 1, 1);
            sub_1452a2530(a2, ((char *)((void *)a1)) + 516, ((struct s_1401013c0_1 *)(local_288)), 1);
            a1->f0x217_8 = a1->f0x217_8 + 1;
            sub_1452a2430(local_100);
            sub_1452a2430(local_2a0);
            return;
        }
    }
    a1->f0x217_8 = 0;
    return;
}

void sub_140fe2bd0(struct class_14666b350 *a1)
{
    struct s_140fe2bd0_32 *v1;
    struct s_140fe2bd0_33 *v2;
    struct s_140fe2bd0_34 *v3;
    int32_t v4;
    uint64_t v5, v6, v12;
    uint128_t v7, v8, v9, v10;
    uint16_t v11;
    void *v13;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_140fe2bd0_32 *)a1->f0x118_64;
    v2 = (struct s_140fe2bd0_33 *)sub_144eb35a0(v1->f0x30_8, v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140fe2bd0_34 *)sub_144f4a7f0(v2->f0xec_32);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x4_32;
    if (v4 < 1) {
        return;
    }
    v5 = ((int64_t)v4 << 4) + ((int64_t)v4 << 6);
    v6 = 0;
    do {
        v7 = *(uint128_u *)(((char *)((void *)v3)) + v6 + 40);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) == 0) goto continue_b8;
        local_88 = *(uint128_t *)(a1->f0x118_64 + 112);
        sub_144dc3790(&local_88, &local_78);
        v8 = v_fsub32x4(local_78, v7);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 16.0f)) goto continue_b8;
        v11 = a1->f0x220_16;
        if (v11 == a1->f0x222_16) {
            sub_141c3c0c0(((struct s_140abace0_1 *)(((char *)((void *)a1)) + 536)), (uint64_t)v11 + 16, v11);
            v12 = a1->f0x220_16;
        } else {
            v12 = v11;
        }
        v13 = (void *)a1->f0x218_64;
        a1->f0x220_16 = v12 + 1;
        *(uint128_t *)(((char *)(v13)) + ((uint32_t)(uint16_t)v12 << 4)) = v7;
    continue_b8:
        v6 = v6 + 80;
    } while (v5 != v6);
    return;
}

void sub_140fe2d30(struct class_14666b350 *a1)
{
    struct s_140fe2d30_32 *v1;
    uint32_t v2, v12, v14, v18, v20, v21, v28;
    uint64_t v3, v9, v23, v24, v25, v26, v29;
    struct s_140fe2d30_33 *v4;
    struct s_140fe2d30_34 *v5;
    struct s_140fe2d30_36 *v6;
    struct s_140fe2d30_35 *v7;
    struct s_140fe2d30_37 *v8;
    struct s_140fe2d30_38 *v10;
    struct s_140fe2d30_39 *v11;
    struct s_140fe2d30_41 *v13;
    struct s_140fe2d30_42 *v15;
    struct s_140fe2d30_43 *v16;
    struct s_140fe2d30_44 *v17;
    struct s_140fe2d30_46 *v19;
    struct s_140fe2d30_48 *v22;
    bool v27;
    void *v30, *v31;
    uint64_t local_3f0;
    uint8_t local_3e8[652];

    v1 = (struct s_140fe2d30_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_1451cada0(v2)));
    v4 = (struct s_140fe2d30_33 *)sub_1450e1520(v2);
    if (v3 == 0 || v4 == NULL) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    sub_140fe2110(v1, ((struct s_1400016d0_33 *)(a1->f0x118_64)));
    if ((uint8_t)sub_140fe0910(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        local_3f0 = (uint64_t)v1;
        *(ptr_u *)local_3e8 = &local_3f0;
        *(ptr_u *)&local_3e8[8] = (void *)sub_1446d2aa0;
        *(ptr_u *)&local_3e8[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_3e8[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_3e8)));
    }
    if (sub_144dd7510(v1->f0x9c_32) == 0) {
        return;
    }
    v5 = (struct s_140fe2d30_34 *)v4->f0x90_64;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v7 = (struct s_140fe2d30_35 *)v5->f0x20_64;
        if (v7 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct s_140fe2d30_36 *)v7->f0x28_64;
        }
    }
    if ((uint8_t)sub_1420b2130(v1) != 0) {
        v8 = (struct s_140fe2d30_37 *)v4->f0x88_64;
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v10 = (struct s_140fe2d30_38 *)v8->f0x20_64;
            if (v10 == NULL) {
                v9 = 0;
            } else {
                v11 = (struct s_140fe2d30_39 *)v10->f0x28_64;
                if (v11 == NULL || (*(uint8_t *)(v11->f0x10_64 + 840) & 1) == 0) {
                    v9 = 0;
                } else {
                    v12 = v8->f0x18_32;
                    if (v12 == 0x1ffff) {
                        v9 = 0;
                    } else {
                        v13 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
                        v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2));
                        if ((~v14 & v13->f0x30_32) != 0) {
                            v9 = 0;
                        } else if ((v14 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                            v9 = 0;
                        } else {
                            v9 = v13->f0x0_64 != 0;
                        }
                    }
                }
            }
        }
        v15 = (struct s_140fe2d30_42 *)v4->f0xb0_64;
        if (v15 != NULL) {
            v16 = (struct s_140fe2d30_43 *)v15->f0x20_64;
            if (v16 != NULL) {
                v17 = (struct s_140fe2d30_44 *)v16->f0x28_64;
                if (v17 != NULL && (*(uint8_t *)(v17->f0x10_64 + 840) & 1) != 0) {
                    v18 = v15->f0x18_32;
                    if (v18 != 0x1ffff) {
                        v19 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
                        v20 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)(v18 & 0x1ffff) << 2));
                        if ((~v20 & v19->f0x30_32) == 0) {
                            if ((v20 & 0x7fe0000) == (v18 & 0xfffe0000)) {
                                v9 = v19->f0x0_64 != 0 ? 1 : (uint32_t)v9;
                            }
                        }
                    }
                }
            }
        }
        if (v6 != NULL) {
            v9 = (uint32_t)(v9 + ((uint64_t)(*(uint32_u *)(v6->f0x10_64 + 840) & 1) << 1));
        }
        if ((uint32_t)v9 != 0) {
            v21 = (uint32_t)v9 | 0x8000;
            ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3e8))->ctor();
            if (*(uint8_t *)&local_3e8[624] == 0) {
                *(uint8_t *)&local_3e8[624] = 1;
            }
            if (*(uint32_u *)&local_3e8[648] != v21) {
                *(uint32_u *)&local_3e8[648] = v21;
            }
            v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v23 = v22->f0x20_64;
            for (;;) {
                if ((uint32_t)v23 == 0x1fffe) break;
                v24 = (uint64_t)(uint32_t)v23 << 2;
                v25 = (*(uint32_u *)(v22->f0x28_64 + v24) & 0x1ffff) | (v23 & 0xffffffff00000000);
                v26 = atomic_cas64((uint64_t)&v22->f0x20_64, v23, v25);
                v27 = v23 == v26;
                if (v23 == v26) {
                    v28 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
                    v29 = v22->f0x28_64 + v24;
                    *(uint32_u *)v29 = *(uint32_u *)v29 | v22->f0x30_32;
                    v30 = (void *)v22->f0x0_64;
                    if (v30 == NULL) break;
                    v31 = ((char *)(v30)) + v22->f0x8_32 * (uint32_t)v23;
                    if (v22->f0x18_64 != 0) {
                        sub_14004c030(v22, v31);
                    }
                    ((struct class_1463425e0 *)((struct class_1463425e0 *)v31))->ctor(((struct s_141416500_1 *)(local_3e8)));
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v31)), 0);
                    return;
                }
                v23 = v27 ? v23 : v26;
            }
            __trap("bp");
        }
    }
    local_3f0 = (uint64_t)v1;
    *(ptr_u *)local_3e8 = &local_3f0;
    *(ptr_u *)&local_3e8[8] = (void *)sub_1446ce6e0;
    *(ptr_u *)&local_3e8[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_3e8[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_3e8)));
    return;
}
