#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400535a0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_14010f240.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140158c60.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/camera/camera_1401880c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e85d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4600.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/physics/physics_1403004d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a2a0.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/scene/scene_1403979d0.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/system/system_14047cb00.h"
#include "americas/src/sub_story/game/system/system_14047cb10.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e400.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e17b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406f88e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_140807830.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/scene/scene_1408fea90.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/peds/peds_140a34d00.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa0050.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/network/network_140c7afa0.h"
#include "americas/src/sub_story/game/physics/physics_140c7e870.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/peds/peds_140dc1600.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/network/network_140e18a40.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_140e75c30.h"
#include "americas/src/sub_story/game/system/system_140e826c0.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/camera/camera_1410142c0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/audio/audio_1411607c0.h"
#include "americas/src/sub_story/game/audio/audio_1411bc020.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a4f0.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/camera/camera_141290530.h"
#include "americas/src/sub_story/game/audio/audio_1412a85c0.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/peds/peds_141318fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_141345550.h"
#include "americas/src/sub_story/game/scene/scene_141345600.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/audio/audio_1413b63b0.h"
#include "americas/src/sub_story/game/stats/stats_1413cb800.h"
#include "americas/src/sub_story/game/peds/peds_141476620.h"
#include "americas/src/sub_story/game/peds/peds_14149aee0.h"
#include "americas/src/sub_story/game/audio/audio_1414aa3e0.h"
#include "americas/src/sub_story/game/script/script_1414b6bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415256b0.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/task/ai_14162bd40.h"
#include "americas/src/sub_story/game/peds/peds_14165d6a0.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/physics/physics_1416b48a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b68d0.h"
#include "americas/src/sub_story/game/camera/camera_1417b6c00.h"
#include "americas/src/sub_story/game/animation/animation_1418efad0.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1cda0.h"
#include "americas/src/sub_story/game/network/network_141b2aba0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d270.h"
#include "americas/src/sub_story/game/peds/peds_141fc60d0.h"
#include "americas/src/sub_story/game/peds/peds_141fc6170.h"
#include "americas/src/sub_story/game/peds/peds_141fc6290.h"
#include "americas/src/sub_story/game/peds/peds_141fc62c0.h"
#include "americas/src/sub_story/game/scene/scene_141fec290.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff0da0.h"
#include "americas/src/sub_story/game/audio/audio_14205b320.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142fa9470.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/physics/physics_14300d330.h"
#include "americas/src/sub_story/game/peds/peds_14302f4e0.h"
#include "americas/src/sub_story/game/peds/peds_143030db0.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/audio/audio_14305c840.h"
#include "americas/src/sub_story/game/camera/camera_14305c8a0.h"
#include "americas/src/sub_story/game/camera/camera_14305c900.h"
#include "americas/src/sub_story/game/streaming/streaming_143065240.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c7e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c7ef0.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/task/ai_14342ce30.h"
#include "americas/src/sub_story/game/task/ai_143458690.h"
#include "americas/src/sub_story/game/peds/peds_143990cb0.h"
#include "americas/src/sub_story/game/audio/audio_1439c1240.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/physics/physics_144691850.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/audio/audio_144ef3230.h"
#include "americas/src/sub_story/game/scene/scene_144f03160.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fe47a0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/network/network_1451c3a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452173e0.h"
#include "americas/src/sub_story/game/audio/audio_14522cfa0.h"
#include "americas/src/sub_story/game/task/ai_14522d0a0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_14526e1b0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3580.h"
#include "americas/src/sub_story/game/physics/physics_1452fb970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/scene/scene_14530f020.h"
#include "americas/src/sub_story/game/renderer/renderer_145334920.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/animation/animation_145750d80.h"
#include "americas/src/sub_story/game/animation/animation_145750d90.h"
#include "americas/src/sub_story/game/animation/animation_145750e10.h"
#include "americas/src/sub_story/game/peds/peds_14598ee90.h"
#include "americas/src/sub_story/game/renderer/renderer_145a0d430.h"
#include "americas/src/sub_story/game/script/script_145a60b90.h"
#include "americas/src/sub_story/game/peds/peds_145cee5a0.h"
#include "americas/src/sub_story/game/animation/animation_145ec2fe0.h"

int32_t class_14632faf0::vf27(uint32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
        if (a2 > 6) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_141312fa0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 0), 0)) {
                sub_141314ed0(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_141312990(this);
            return 0;
        case 1:
            if (a3 == 1) {
                sub_1413161b0(this);
                return 0;
            }
            if (a3 == 0) {
                sub_1413177e0(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_141317440(this);
            return 0;
        case 2:
            if (a3 == 2) {
                sub_142b48120(this);
                return 0;
            }
            if (a3 == 1) {
                sub_142b47db0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142b477d0(this);
            return 0;
        case 3:
            if (a3 == 1) {
                sub_1413172c0(this);
                return 0;
            }
            if (a3 == 2) {
                sub_145750e10(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_141318d60(this);
            return 0;
        case 4:
            if (a3 == 1) {
                sub_141312650(this);
                return 0;
            }
            if (a3 == 0) {
                sub_141312e30(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_141312d90(this);
            return 0;
        case 5:
            if (a3 == 1) {
                sub_141313be0(this);
                return 0;
            }
            if (a3 == 0) {
                sub_141313290(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_141312d50(this);
            return 0;
        case 6:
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
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_141312650(struct class_14632faf0 *a1)
{
    struct s_141312800_0 *v1;
    uint64_t v2, v3, v5;
    uint32_t v4, v6;
    void *v7, *v8;
    struct s_141312650_32 *v9;
    uint32_t local_1c;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141312800_0 *)a1->f0x238_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_141312800(v1, 1) == 0) {
            v2 = 5;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
            sub_144ecf9b0(); return;
        }
    }
    v3 = sub_141312880(((struct s_1400016d0_33 *)(a1->f0x10_64)), v1, &local_1c);
    v4 = local_1c;
    if (__builtin_expect(!!(((v4 != 4) & (uint8_t)v3) == 1), 0)) {
        v2 = v4;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
        sub_144ecf9b0(); return;
    }
    v5 = ((uint64_t)(sub_141312790(((struct s_1406692d0_0 *)(a1)))));
    if (__builtin_expect(!!(v5 != 0 && (*(uint8_t *)(v5 + 192) & 4) == 0), 1)) {
        sub_141312a20(v1, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
        v6 = a1->f0x230_64;
        if ((v6 >> 14) & 1) {
            v7 = (void *)(v5 + 696);
            *(uint8_t *)v7 = *(uint8_t *)v7 | 0x20;
        }
        if (__builtin_expect(!!((v6 >> 30) & 1), 0)) {
            v8 = (void *)(v5 + 697);
            *(uint8_t *)v8 = *(uint8_t *)v8 | 1;
        }
        sub_144ecf9b0(); return;
    }
    sub_140cebdf0(a1, 1);
    v9 = (struct s_141312650_32 *)a1->f0x248_64;
    if (v9 == NULL) {
        v2 = 5;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
        sub_144ecf9b0(); return;
    }
    if ((int8_t)v9->f0xb4_8 < 0) {
        v2 = 5;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_141312d20(a1) == 0) {
        v2 = 5;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
        sub_144ecf9b0(); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_141313e20(a1) != 0), 1)) {
        v2 = 5;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
        sub_144ecf9b0(); return;
    }
    if (__builtin_expect(!!(a1->f0x888_64 == 0), 0)) {
        sub_1416b48a0(a1, ((struct s_1403c5e10_32 *)(sub_141317700(a1))));
    }
    sub_141315140(a1);
    v2 = (uint32_t)sub_141313e00(((struct s_1403c5e10_32 *)(a1->f0x888_64)));
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
    sub_144ecf9b0(); return;
}

void *sub_141312790(struct s_141312790_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)sub_1413127c0(a1, 331);
    if ((int32_t)v1 < 0 || a1->f0x68_32 <= v1) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 3) + 32);
    }
    return v2;
}

int32_t sub_1413127c0(struct s_1413127c0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1413127c0_32 *v3;

    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = 0;
    do {
        v3 = ((struct s_14006a130_0 *)(*(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 32)));
        if (v3 != NULL && (uint32_t)((int32_t)(v3->f0xd0_32 << 21) >> 21) == a2) {
            return v2;
        }
        v2 = v2 + 1;
    } while ((uint32_t)v1 != v2);
    return 0xffffffff;
}

int32_t sub_141312800(struct s_141312800_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1, v3, v4;
    struct s_141312800_32 *v2;
    uint64_t v5;
    struct s_141312800_33 *v6;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141312800_32 *)sub_1450da490(v1);
    if (v2 != NULL) {
        if ((v2->f0x11_8 & 6) != 0) {
            return 0;
        }
        v3 = v2->f0x58_32;
        if (((uint8_t)v3 & 8) != 0) {
            return 0;
        }
        v4 = v3 & 0x10;
        v5 = (rsi & 0xffffffffffffff00) | (uint8_t)(v4 == 0);
        if (((uint8_t)(v4 >> 4) | a2) != 0) {
            return v5;
        }
    } else {
        v5 = (rsi & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(a2 != 0), 1)) {
            return v5;
        }
    }
    v5 = (v5 & 0xffffffffffffff00) | 1;
    if ((a1->f0xed_8 & 1) != 0) {
        return v5;
    }
    if (a1->f0x30_8 != 4) {
        return 0;
    }
    v6 = (struct s_141312800_33 *)sub_1450449c0(v1);
    if (v6 == NULL || (v6->f0x10_8 & 2) == 0) {
        v5 = 0;
    }
    return v5;
}

int32_t sub_141312880(struct s_141312880_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2;

    *(uint32_u *)a3 = 0xffffffff;
    if (a1 == NULL) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1413128f0(a1, a2, 1) != 0), 0)) {
            v2 = 3;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_140cecab0(a1->f0x9c_32, a2, 0, 1, 0) == 0), 1)) {
                return 0;
            }
            a1 = NULL;
            v2 = 4;
        }
        *(uint32_u *)a3 = v2;
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    return v1;
}

int8_t sub_1413128f0(struct s_1413128f0_0 *a1, void *a2, uint8_t a3)
{
    struct s_1413128f0_32 *v1;
    struct s_1413128f0_33 *v2;
    struct s_1413128f0_34 *v3;
    uint64_t v4;
    struct s_1413128f0_35 *v5;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    v1 = (struct s_1413128f0_32 *)sub_1450da490(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1413128f0_33 *)sub_1413129c0(a1, 0);
    if (v2 != NULL && (v2->f0x8_8 & 1) == 0) {
        return 0;
    }
    v3 = (struct s_1413128f0_34 *)v1->f0xb10_64;
    if (__builtin_expect(!!(v3 != NULL && v3->f0x48_32 != 0 && (v3->f0x79_8 & 0x40) != 0), 0)) {
        v4 = ((uint64_t)(sub_145750d90(v3, 0)));
        if (__builtin_expect(!!(v4 == (uint64_t)a2), 1)) {
            return 1;
        }
    }
    if (a3 != 0) {
        v5 = (struct s_1413128f0_35 *)sub_140c7b450(a1, a2);
        if (v5 != NULL) {
            if (__builtin_expect(!!((int8_t)v5->f0xc_8 < 0), 1)) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_141312990(struct class_14632faf0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x230_64 = a1->f0x230_64 & 0xffffffdfffbfffff;
    sub_144ecf9b0(); return;
}

void *sub_1413129c0(struct s_1413129c0_0 *a1, uint32_t a2)
{
    struct s_1413129c0_32 *v1;
    void *v2;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return NULL;
    }
    v1 = (struct s_1413129c0_32 *)sub_1450da490(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (void *)v1->f0xb48_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (a2 == 0 || *(uint32_u *)v2 == a2) {
            return v2;
        }
    }
    v2 = (void *)v1->f0xb50_64;
    if (v2 != NULL) {
        if (a2 == 0) {
            return v2;
        }
        return *(uint32_u *)v2 != a2 ? NULL : v2;
    }
    return NULL;
}

void sub_141312a20(struct s_141312a20_0 *a1, struct s_141312a20_1 *a2)
{
    struct s_141312a20_32 *v1;
    uint32_t v2, v4, v5, v8, v9, v11, v15, v18, v20, v22;
    uint8_t v3;
    struct s_141312a20_33 *v6;
    bool v7, v19;
    struct s_141312a20_34 *v10;
    struct s_141312a20_35 *v12;
    struct s_141312a20_36 *v13;
    float v14;
    struct s_141312a20_37 *v16;
    struct s_141312a20_39 *v17;
    struct s_141312a20_38 *v21;
    struct s_141312a20_40 *v23;
    uint64_t v24;
    void *v25;
    uint32_t local_4c;
    uint8_t local_48[32];

    if (a1 == NULL || a1->f0x30_8 != 4) {
        return;
    }
    v1 = (struct s_141312a20_32 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a1, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xa4_32;
    v3 = 1;
    if (!((v2 >> 11) & 1)) {
        if ((v2 >> 19) & 1) {
            if ((uint8_t)sub_14059ee00(a1) != 0) goto L_b9;
            v4 = v1->f0xa4_32;
        } else {
            v4 = v2;
        }
        if (!((v4 >> 24) & 1)) {
            return;
        }
        v3 = 0;
    }
L_b9:
    v5 = a1->f0x9c_32;
    v6 = (struct s_141312a20_33 *)sub_140a0aa60(v5);
    if (v6 != NULL && (v6->f0x182_8 & 0x40) != 0) {
        return;
    }
    v7 = a2 == NULL;
    if (v7) {
        v8 = v5;
    } else {
        v9 = a2->f0x9c_32;
        v10 = (struct s_141312a20_34 *)sub_141f7d270(v9, a1, 0);
        if (v10 == NULL) {
            v11 = v9;
        } else {
            v12 = (struct s_141312a20_35 *)v10->f0x3f0_64;
            if (v12 != NULL && (v12->f0x3a_8 & 8) != 0) {
                return;
            }
            if ((uint8_t)sub_140e826c0(v10) != 0) {
                return;
            }
            v11 = a2->f0x9c_32;
        }
        if ((uint8_t)sub_140dcf180(v11) != 0) goto L_b26;
        v8 = a1->f0x9c_32;
    }
    v13 = (struct s_141312a20_36 *)sub_144dd1230(v8);
    if (v13 != NULL) {
        v14 = v1->f0xd4_f32;
        if (v13->f0x44_f32 >= as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v14), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v14)))) goto L_b26;
    }
    v15 = v1->f0xa4_32;
    if (v7 || (v15 & 0x1000000) != 0) {
        if (!((v15 >> 24) & 1)) {
            return;
        }
    } else {
        v16 = (struct s_141312a20_37 *)sub_144dd1230(a2->f0x9c_32);
        if (v16 == NULL) {
            return;
        }
        if ((v16->f0x10_8 & 1) == 0) {
            return;
        }
    }
    v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v18 = (uint32_t)(((uint64_t)a1 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
    local_4c = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
    *(ptr_u *)local_48 = &local_4c;
    *(ptr_u *)&local_48[8] = (void *)sub_14303f380;
    *(ptr_u *)&local_48[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
    return;
L_b26:
    v19 = v3 == 0;
    if (!v19) {
        sub_1433879d0(a1);
        sub_1424b9e60(((void *)(a1->f0x28_64)), 0.0f, 0.8f);
    }
    v20 = a1->f0x9c_32;
    if ((uint8_t)sub_1451a3820(v20) != 0) {
        v21 = (struct s_141312a20_38 *)sub_140a0aa60(v20);
        v22 = v21->f0x180_32;
        if (!((v22 >> 22) & 1)) {
            v21->f0x180_32 = v22 | 0x400000;
            if ((v21->f0x198_64 | v21->f0x188_64) != 0) {
                ((fn_t)v21->f0x1a0_64)(((char *)((void *)v21)) + 392, 22);
            }
        }
        if (v19) {
            return;
        }
        sub_141b1cda0(v21, 1); return;
    }
    v23 = (struct s_141312a20_40 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 34, 0, 1, 5);
    if (v23 == NULL) {
        return;
    }
    v24 = v23->f0x70_64;
    v25 = (void *)(((uint64_t)v23 + 31) & 0xfffffffffffffff0);
    if (v24 != 0) {
        ((fn_t)v24)(v25);
    }
    if (v25 != NULL) {
        *(uint8_t *)v25 = v3;
        *(ptr_u *)(((char *)(v25)) + 8) = a1;
    }
    v23->f0x60_64 = (uint64_t)sub_14303f300;
    v23->f0x68_64 = (uint64_t)sub_1408d04c0;
    v23->f0x70_64 = (uint64_t)sub_140004380;
    return;
}

uint64_t sub_141312d20(struct s_141312d20_0 *a1)
{
    uint64_t rax;
    uint64_t v1;

    if (a1->f0x248_64 == 0) {
        v1 = 0;
    } else {
        if (a1->f0x31c_32 != 0) {
            return sub_1412eafc0(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 792)));
        }
        v1 = (rax & 0xffffffffffffff00) | 1;
    }
    return v1;
}

void sub_141312d50(struct class_14632faf0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) != 0x180000), 0)) {
        a1->f0x230_8 = a1->f0x230_8 & 0xdf;
        a1->f0x428_32 = 0xbf800000;
    }
    sub_144ecf9b0(); return;
}

void sub_141312d90(struct class_14632faf0 *a1)
{
    struct s_141312d90_32 *v1;
    struct s_141317520_0 *v2;
    uint64_t v3;
    struct s_141312d90_33 *v4;
    void *v5;
    uint32_t local_14;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x874_32 = 0xbf800000;
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x140000) {
        a1->f0x878_32 = 0xbf800000;
    }
    v1 = (struct s_141312d90_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    v2 = (struct s_141317520_0 *)sub_140890620(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_144ecf9b0(); return;
    }
    v3 = a1->f0x238_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (struct s_141312d90_33 *)sub_1452fb970(v2, ((void *)(v3)));
        v5 = (void *)v4->f0x0_64;
        if (v5 != NULL && (v4->f0x34_8 & 0x10) == 0) {
            sub_140c39280(v5, &local_14);
            sub_141317520(v2, local_14, 1);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_141312e30(struct class_14632faf0 *a1)
{
    struct s_141312e30_32 *v1;
    struct s_141312e30_33 *v2;
    struct s_141312e30_34 *v3;
    struct s_141312e30_35 *v4;
    uint64_t v5, v6, v7, v8, v11, v15;
    bool v9;
    uint32_t v10, v16;
    void *v12, *v13;
    struct s_141317520_0 *v14;
    uint32_t local_24;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141312e30_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_1410142f0(((struct s_1400016d0_33 *)(a1->f0x238_64)));
        sub_144ecf9b0(); return;
    }
    v2 = (struct s_141312e30_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_141312e30_34 *)v2->f0x1d00_64;
        if (v3 != NULL && (v3->f0x4_8 & 0x10) != 0) {
            v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v5 = v4->f0x20_64;
            for (;;) {
                if ((uint32_t)v5 == 0x1fffe) break;
                v6 = (uint64_t)(uint32_t)v5 << 2;
                v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
                v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
                v9 = v5 == v8;
                if (v5 == v8) {
                    v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                    v11 = v4->f0x28_64 + v6;
                    *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                    v12 = (void *)v4->f0x0_64;
                    if (v12 == NULL) break;
                    v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
                    if (v4->f0x18_64 != 0) {
                        sub_14004c030(v4, v13);
                    }
                    ((struct class_146337d60 *)((struct class_146337d60 *)v13))->ctor();
                    sub_140210740(((struct class_146657060 *)(((char *)(v13)) + 704)), ((struct class_146657060 *)(((char *)((void *)a1)) + 616)), ((void *)(&g_14632fae4)), ((void *)(&g_14632fae8)));
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v13)), 0);
                    sub_141fc6170(a1, v3->f0x44_32);
                    goto L_b12;
                }
                v5 = v9 ? v5 : v8;
            }
            __trap("bp");
        }
    }
L_b12:
    v14 = (struct s_141317520_0 *)sub_140890620(v1->f0x9c_32);
    if (v14 != NULL) {
        v15 = a1->f0x238_64;
        if (v15 != 0) {
            sub_140c39280(((void *)(*(uint64_u *)sub_1452fb970(v14, ((void *)(v15))))), &local_24);
            v16 = local_24;
            if (v16 != 0) {
                sub_141317520(v14, v16, 3);
            }
        }
    }
    sub_1410142f0(((struct s_1400016d0_33 *)(a1->f0x238_64)));
    sub_144ecf9b0(); return;
}

void sub_141312fa0(struct class_14632faf0 *a1)
{
    uint128_t v1, v4;
    struct s_141312fa0_33 *v2;
    uint64_t v3, v7;
    struct s_141312880_0 *v5;
    struct s_141312fa0_32 *v6;
    uint32_t local_14;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_1413131f0(a1) == 0), 0)) {
        if (__builtin_expect(!!(!(10.0f > a1->f0xd4_f32)), 0)) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 6);
        }
    } else {
        v1 = sub_141313170(a1);
        a1->f0x2d0_32 = v1;
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x7b6ad67, v1);
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x71bd6648, a1->f0x2d0_32);
        if ((uint8_t)sub_141312880(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)(a1->f0x238_64)), &local_14) == 0) {
            v2 = (struct s_141312fa0_33 *)a1->f0x248_64;
            if (v2 == NULL || (int8_t)v2->f0xb4_8 < 0) {
                v3 = 5;
            } else {
                if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_141312d20)(a1, 5)   == 0) {
                    if (__builtin_expect(!!(!(10.0f > a1->f0xd4_f32)), 0)) {
                        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 6);
                    }
                    if ((a1->f0x232_8 & 0x40) == 0) {
                        sub_144ecf9b0(); return;
                    }
                    v4 = sub_1413b63b0(a1);
                    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x7b6ad67, insert128(0x3e000000, as_u32(f32_min_x86(0.125f, as_f32((uint32_t)v4))), 0, 32));
                    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x545bd8a4, 0);
                    sub_144ecf9b0(); return;
                }
                if (__builtin_expect(!!((a1->f0x232_8 & 0x40) != 0), 0)) {
                    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x501e6520);
                }
                v3 = (uint32_t)sub_141313e00(((struct s_1403c5e10_32 *)(a1->f0x888_64)));
            }
        } else {
            v3 = local_14;
        }
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
        v5 = (struct s_141312880_0 *)a1->f0x10_64;
        v6 = (struct s_141312fa0_32 *)a1->f0x238_64;
        if (((v6 == NULL) | (v5 == NULL)) != 0) {
            sub_144ecf9b0(); return;
        }
        v7 = ((uint64_t)(sub_1450da490(v6->f0x9c_32)));
        if (v7 != 0 && (*(int8_t *)(v7 + 18) < 0 || (*(uint8_t *)(v7 + 21) & 0x20) != 0)) {
            sub_1414b6bb0(v5);
        }
    }
    sub_144ecf9b0(); return;
}

float sub_141313170(struct class_14632faf0 *a1)
{
    float v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;
    uint32_t local_14;

    v1 = a1->f0x874_f32;
    if (v1 >= 0.0f) {
        v2 = as_u32(v1);
    } else {
        local_14 = 0x3e800000;
        v3 = a1->f0xd0_32;
        v4 = (void *)a1->f0x888_64;
        v5 = (uint8_t)sub_1413133b0(&local_14, ((uint32_t)(((int32_t)v3 >> 25) - 5) < 2) | (v3 < 0x2000000), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(a1->f0x238_64)), ((uint64_t)(v4))) != 0 ? (uint64_t)&local_14 : (uint64_t)v4 + 136;
        v2 = *(uint32_u *)(v4 == NULL ? (uint64_t)&local_14 : v5);
    }
    return as_f32(v2);
}

int32_t sub_1413131f0(struct class_14632faf0 *a1)
{
    uint64_t rsi;
    void *v1;
    struct class_14633aab0 *v2;
    uint32_t v3;

    v1 = ((char *)((void *)a1)) + 616;
    sub_1408e2260(v1, ((void *)(&g_14632fae0)));
    if (__builtin_expect(!!((uint8_t)sub_1402130b0(v1) != 0), 1)) {
        v2 = (struct class_14633aab0 *)a1->f0x2b8_64;
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            sub_1402104d0(((struct class_146657060 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)(&g_14632fae0)), 0);
            v2 = (struct class_14633aab0 *)a1->f0x2b8_64;
            if (v2 == NULL) {
                v3 = 0;
                sub_14025cea0(v2, 0x545bd8a4, 0);
                return v3;
            }
            rsi = 0;
        }
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((v2->f0x22c_8 & 2) != 0), 1)) {
            sub_14025cea0(v2, 0x545bd8a4, 0);
            return v3;
        }
        sub_140210500(((struct class_146657060 *)(v1)));
        v2 = (struct class_14633aab0 *)a1->f0x2b8_64;
        sub_14025cea0(v2, 0x545bd8a4, 0);
        return v3;
    }
    return 0;
}

void sub_141313290(struct class_14632faf0 *a1)
{
    uint128_t v1;
    struct s_141313290_32 *v2;
    struct s_141313290_33 *v3;
    struct s_1430461b0_0 *v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = sub_1413b63b0(a1);
    a1->f0x428_32 = v1;
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x7b6ad67, v1);
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x545bd8a4, 0);
    a1->f0x878_32 = 0xbf800000;
    sub_141313330(a1);
    v2 = (struct s_141313290_32 *)a1->f0x238_64;
    if (__builtin_expect(!!(v2 != NULL && (v2->f0x34_8 & 1) == 0), 0)) {
        v3 = (struct s_141313290_33 *)a1->f0x888_64;
        if (v3 != NULL) {
            v4 = (struct s_1430461b0_0 *)sub_141564050(v2);
            if (v4 != NULL) {
                sub_1430461b0(v4, v3->f0x8_32);
            }
        }
    }
    sub_144ecf9b0(); return;
}

void sub_141313330(struct class_14632faf0 *a1)
{
    struct s_141313330_32 *v1;
    uint128_t v2;

    v1 = (struct s_141313330_32 *)a1->f0x888_64;
    if (v1 == NULL) {
        v2 = 0x3f000000;
    } else {
        v2 = v1->f0x70_32;
    }
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x6af61fb9, 0);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x63d1a603, v2);
    a1->f0x233_8 = a1->f0x233_8 & 0xfb;
    a1->f0x8c4_32 = 0xffffffff;
    a1->f0x8b0_64 = 0;
    return;
}

int8_t sub_1413133b0(void *a1, uint8_t a2, struct s_1413133b0_2 *a3, struct s_1413133b0_3 *a4, uint64_t a5)
{
    uint64_t rbp;
    bool v1, v15;
    struct s_1413133b0_35 *v2;
    uint8_t v3, v7, v11;
    struct s_1413133b0_32 *v4, *v10, *v12, *v31, *v33;
    uint32_t v5, v8, v16, v21, v24, v25, v37, v39;
    float v6, v9, v13, v34, v38, v40;
    struct s_1413133b0_33 *v14;
    uint128_t v17, v28, v29, v35, v36;
    uint64_t v18, v19, v22, v30;
    void *v20, *v26, *v27;
    struct s_1413133b0_36 *v23;
    struct s_1413133b0_34 *v32;
    uint8_t local_d8[52];
    uint32_t local_a4;
    uint8_t local_9d[1];
    uint32_t local_9c;
    uint32_t local_98;

    *(uint32_u *)a1 = 0x3e800000;
    v1 = a3 == NULL;
    if (!v1) {
        if (__builtin_expect(!!((uint8_t)sub_144ebbeb0(a3) != 0), 0)) {
            if (a3->f0x30_8 != 3) {
                rbp = 0;
                goto L_b38;
            }
            if ((uint8_t)sub_141313a40(a3) == 0) {
                v2 = (struct s_1413133b0_35 *)sub_144d9f7c0(a3->f0x9c_32);
                if (v2 == NULL) {
                    rbp = 0;
                    goto L_b38;
                }
                rbp = (rbp & 0xffffffffffffff00) | ((v2->f0x168_8 & 0x20) >> 5);
                goto L_b38;
            }
        }
        if (a4 != NULL) goto L_b41;
        v3 = 1;
        goto L_b5;
    }
    rbp = 0;
L_b38:
    if (a4 == NULL) {
        v3 = 1;
    } else {
        if (__builtin_expect(!!((uint8_t)rbp == 0), 0)) {
            rbp = 0;
            goto L_b43;
        }
    L_b41:
        v4 = (struct s_1413133b0_32 *)sub_144fa4e80(a4->f0x9c_32);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (v4 != NULL && (v4->f0x182_8 & 8) != 0) {
            *(uint32_u *)a1 = 0;
            return 1;
        }
    L_b43:
        if (__builtin_expect(!!((uint8_t)sub_140dcee80(a4, &local_9c, a3, ((struct s_1403c5e10_32 *)(a5))) != 0), 0)) {
            v4 = (struct s_1413133b0_32 *)sub_143044690(a4, &local_98);
            if ((uint8_t)(uint64_t)v4 != 0) {
                v5 = local_98;
                *(uint32_u *)a1 = v5;
                return 1;
            }
        }
        if (a2 != 0) {
            v4 = (struct s_1413133b0_32 *)sub_141160a80(a3, 0, 1);
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                v6 = v4->f0x7c_f32;
                if (v6 >= 0.0f) {
                    v5 = as_u32(v6);
                    *(uint32_u *)a1 = v5;
                    return 1;
                }
            }
        }
        v4 = (struct s_1413133b0_32 *)sub_1413139f0(a4, &local_98, 0);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v4 != 0), 1)) {
            v5 = local_98;
            *(uint32_u *)a1 = v5;
            return 1;
        }
        v3 = 0;
    }
    if (v1) {
        return 0;
    }
    if ((uint8_t)rbp == 0) {
        v7 = 0;
        goto L_b9;
    }
L_b5:
    v8 = a3->f0x9c_32;
    v4 = (struct s_1413133b0_32 *)sub_144fa4e80(v8);
    if (__builtin_expect(!!(v4 != NULL && (v4->f0x182_8 & 8) != 0), 0)) {
        *(uint32_u *)a1 = 0;
        return 1;
    }
    v7 = 1;
    if (a3->f0x30_8 == 3) {
        v4 = (struct s_1413133b0_32 *)sub_144d9f7c0(v8);
        if (v4 != NULL && (v4->f0x168_8 & 0x20) != 0) {
            *(uint32_u *)a1 = 0;
            return 1;
        }
    }
L_b9:
    v4 = (struct s_1413133b0_32 *)sub_141160a80(a3, 0, 1);
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        v9 = v4->f0x74_f32;
        if (__builtin_expect(!!(v9 >= 0.0f), 0)) {
            v5 = as_u32(v9);
            *(uint32_u *)a1 = v5;
            return 1;
        }
    }
    v10 = (struct s_1413133b0_32 *)sub_1413139f0(a3, &local_9c, 0);
    if ((uint8_t)(uint64_t)v10 != 0) {
        v5 = local_9c;
        v4 = v10;
        *(uint32_u *)a1 = v5;
        return 1;
    }
    if (__builtin_expect(!!(v3 == 0), 0)) {
        return 0;
    }
    v11 = v4 == NULL;
    v12 = (struct s_1413133b0_32 *)(((uint64_t)v10 & 0xffffffffffffff00) | v11);
    if (((a2 ^ 1) | v11) == 0) {
        v13 = v4->f0x7c_f32;
        if (v13 >= 0.0f) {
            v5 = as_u32(v13);
            v4 = v12;
            *(uint32_u *)a1 = v5;
            return 1;
        }
    }
    v14 = (struct s_1413133b0_33 *)sub_1450da490(a3->f0x9c_32);
    v15 = v14 != NULL;
    if (__builtin_expect(!!(v15), 0)) {
        v16 = v14->f0x99c_32;
        if (v16 == 0) {
            v17 = 0xbf800000;
        } else {
            v18 = ((uint64_t)v16 << 3) + ((uint64_t)v16 << 5);
            v19 = 0;
            v17 = 0xbf800000;
            for (;;) {
                v20 = ((char *)((void *)v14)) + v19;
                v21 = *(uint32_u *)(((char *)(v20)) + 2468);
                v22 = (uint64_t)v21 & 0x1ffff;
                if (v22 != 0x1ffff) {
                    v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                    if (v23 != NULL) {
                        v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                        if (((v24 >> 17) & 0x3ff) == v21 >> 22) {
                            v25 = v23->f0x30_32;
                            if ((v24 & v25) == v25) {
                                v26 = (void *)v23->f0x0_64;
                                if (v26 != NULL) {
                                    v27 = ((char *)(v26)) + (uint32_t)v22 * v23->f0x8_32;
                                    if ((uint8_t)sub_141313f20(a3, ((struct s_1400016d0_33 *)(v27)), ((struct s_140754e20_0 *)(*(uint64_u *)(((char *)(v20)) + 2480))), 0, 1, 0) != 0) {
                                        if (v7 != 0) {
                                            v4 = (struct s_1413133b0_32 *)sub_144fa4e80(*(uint32_u *)(((char *)(v27)) + 156));
                                            if (v4 != NULL && (v4->f0x182_8 & 8) != 0) {
                                                *(uint32_u *)a1 = 0;
                                                return 1;
                                            }
                                        }
                                        if (__builtin_expect(!!((uint8_t)sub_140dcee80(((struct s_1400016d0_33 *)(v27)), &local_a4, a3, 0) != 0), 0)) {
                                            if ((uint8_t)sub_143044690(((struct s_1400016d0_33 *)(v27)), &local_98) != 0) {
                                                v28 = local_98;
                                                if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v17, 0) | (uint32_t)v_fcmp_olt32x4(v28, v17)) & 1) == 0) {
                                                    v28 = v17;
                                                }
                                                v17 = v28;
                                            }
                                        }
                                        if ((uint8_t)sub_1413139f0(((struct s_1400016d0_33 *)(v27)), &local_98, 0) != 0) {
                                            v29 = local_98;
                                            if (((uint8_t)(v_fcmp_olt32x4(v17, 0) | v_fcmp_olt32x4(v29, v17)) & 1) == 0) {
                                                v29 = v17;
                                            }
                                            v17 = v29;
                                            goto L_b76;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            L_b76:
                v19 = v19 + 40;
                if (v18 == v19) break;
            }
        }
    } else {
        v17 = 0xbf800000;
    }
    v4 = (struct s_1413133b0_32 *)sub_14522cfa0(a3, &local_98, 6);
    if ((uint32_t)(uint64_t)v4 != 0) {
        v30 = 0;
        v31 = v4;
        for (;;) {
            v32 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_d8 + (v30 << 3) + 64)));
            if (v32 != NULL) {
                v31 = (struct s_1413133b0_32 *)sub_141313f20(a3, v32, 0, 0, 0, 0);
                if ((uint8_t)(uint64_t)v31 != 0) {
                    if (v7 != 0) {
                        v33 = (struct s_1413133b0_32 *)sub_144fa4e80(v32->f0x9c_32);
                        if (v33 != NULL && (v33->f0x182_8 & 8) != 0) {
                            v34 = 0.0f;
                            v4 = v33;
                            *(float_u *)a1 = v34;
                            return 1;
                        }
                    }
                    if (__builtin_expect(!!((uint8_t)sub_140dcee80(v32, local_9d, a3, 0) != 0), 0)) {
                        if ((uint8_t)sub_143044690(v32, &local_a4) != 0) {
                            v35 = local_a4;
                            if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v17, 0) | (uint32_t)v_fcmp_olt32x4(v35, v17)) & 1) == 0) {
                                v35 = v17;
                            }
                            v17 = v35;
                        }
                    }
                    v31 = (struct s_1413133b0_32 *)sub_1413139f0(v32, &local_a4, 0);
                    if (__builtin_expect(!!((uint8_t)(uint64_t)v31 != 0), 0)) {
                        v36 = local_a4;
                        v37 = v_fcmp_olt32x4(v17, 0) | v_fcmp_olt32x4(v36, v17);
                        if (((uint8_t)v37 & 1) == 0) {
                            v36 = v17;
                        }
                        v17 = v36;
                        v31 = (struct s_1413133b0_32 *)(uint64_t)v37;
                    }
                    if (v15 && a3->f0x30_8 == 3) {
                        v31 = (struct s_1413133b0_32 *)sub_1413128f0(a3, v32, 0);
                        if ((uint8_t)(uint64_t)v31 != 0) {
                            v31 = (struct s_1413133b0_32 *)v14->f0xb10_64;
                            if (v31 != NULL) {
                                v38 = v31->f0x4f4_f32;
                                if (0.0f > as_f32((uint32_t)v17) || as_f32((uint32_t)v17) > v38) {
                                    v17 = (uint128_t)as_u32(v38);
                                }
                            }
                        }
                    }
                }
            }
            v30 = v30 + 1;
            if ((uint32_t)(uint64_t)v4 == v30) {
                v4 = v31;
                break;
            }
        }
    }
    if (__builtin_expect(!!(a3->f0x30_8 != 3), 1)) {
        v34 = as_f32((uint32_t)v17);
    } else {
        v39 = a3->f0x9c_32;
        v4 = (struct s_1413133b0_32 *)sub_140cecab0(v39, 0, 0, 1, 0);
        if ((uint8_t)(uint64_t)v4 == 0) {
            v34 = as_f32((uint32_t)v17);
        } else {
            v4 = (struct s_1413133b0_32 *)sub_144d9f7c0(v39);
            if (v4 == NULL) {
                v34 = as_f32((uint32_t)v17);
            } else {
                v4 = (struct s_1413133b0_32 *)v4->f0x1d00_64;
                if (v4 == NULL) {
                    v34 = as_f32((uint32_t)v17);
                } else {
                    v40 = v4->f0x44_f32;
                    if (!(v40 >= 0.0f)) {
                        v34 = as_f32((uint32_t)v17);
                    } else {
                        v34 = as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < 0.0f), 0, 32), (uint128_t)as_u32(v40), (uint128_t)as_u32(f32_min_x86(v40, as_f32((uint32_t)v17)))));
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(!(v34 >= 0.0f)), 0)) {
        return 0;
    }
    *(float_u *)a1 = v34;
    return 1;
}

int8_t sub_1413139f0(struct s_1413139f0_0 *a1, void *a2, uint8_t a3)
{
    struct s_1413139f0_32 *v1;
    float v2;

    *(uint32_u *)a2 = 0xbf800000;
    v1 = (struct s_1413139f0_32 *)sub_1450da490(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x13_8 & a3) == 0), 0)) {
        v2 = v1->f0xa18_f32;
        *(float_u *)a2 = v2;
        if (__builtin_expect(!!(v2 >= 0.0f), 0)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_141313a40(struct s_141313a40_0 *a1)
{
    uint64_t rdi;
    struct s_141313a40_32 *v1;
    uint64_t v2, v7, v8;
    uint128_t v3, v5, v6;
    bool v4;
    void *v9;
    uint8_t v10, v11, v12, v13, v14, v15, v16;
    struct s_141313a40_33 *v17;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[52];

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_141313a40_32 *)sub_144fa1860(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_144f862d0() != 0) {
        return v2;
    }
    if ((uint8_t)sub_144f862f0() != 0 || (v1->f0xe4d_8 & 0x10) == 0) {
        return v2;
    }
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_88, &local_98);
    sub_144ee74d0(&local_a8);
    *(v256_u *)&local_78[20] = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    sub_14526e1b0(((struct s_140052c00_37 *)(local_78)));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_78)) & 7) != 0) {
        local_a8 = *(uint128_t *)local_78;
    }
    v3 = v_fsub32x4(local_a8, local_98);
    v4 = (v1->f0xe40_64 >> 23) & 1;
    if (!v4) {
        v2 = (uint64_t)local_78;
        v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        return (v2 & 0xffffffffffffff00) | ((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 36.0f) & !v4);
    }
    v7 = sub_144d9fa40(a1->f0x9c_32);
    if (v7 == 0) {
        v2 = (uint64_t)local_78;
        v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        return (v2 & 0xffffffffffffff00) | ((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 36.0f) & !v4);
    }
    v8 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v9 = (void *)(v7 + v8);
    v10 = *(uint8_t *)(((char *)(v9)) + 24);
    if (v10 != 30) {
        v11 = v10;
    } else {
        v12 = *(uint8_t *)(((char *)(v9)) + 25);
        if (v12 != 30) {
            v11 = v12;
        } else {
            v13 = *(uint8_t *)(((char *)(v9)) + 26);
            if (v13 != 30) {
                v11 = v13;
            } else {
                v14 = *(uint8_t *)(((char *)(v9)) + 27);
                if (v14 != 30) {
                    v11 = v14;
                } else {
                    v15 = *(uint8_t *)(((char *)(v9)) + 28);
                    if (v15 != 30) {
                        v11 = v15;
                    } else {
                        v16 = *(uint8_t *)(((char *)(v9)) + 29);
                        if (v16 == 30) {
                            v2 = (uint64_t)local_78;
                            v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                            return (v2 & 0xffffffffffffff00) | ((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 36.0f) & !v4);
                        }
                        v11 = v16;
                    }
                }
            }
        }
    }
    v17 = ((struct s_14003d620_32 *)(*(ptr_u *)(v7 + ((uint64_t)v11 << 3) + 160)));
    if (v17 == NULL) {
        v2 = (uint64_t)local_78;
    } else {
        v2 = ((uint64_t)local_78 & 0xffffffffffffff00) | 1;
        if ((v17->f0xa4_8 & 0xfe) == 2) {
            return v2;
        }
    }
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return (v2 & 0xffffffffffffff00) | ((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 36.0f) & !v4);
}

void sub_141313be0(struct class_14632faf0 *a1)
{
    uint8_t v1;
    uint128_t v2, v6;
    uint32_t v3, v5;
    uint64_t v4, v7, v8, v9;
    struct s_141313be0_32 *v10;
    struct s_141313be0_33 *v11;
    uint32_t local_2c;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0x232_8 & 0x40) == 0) {
        v1 = (uint8_t)sub_141313e20(a1);
        if (v1 == 0) {
            if ((uint8_t)sub_141312880(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)(a1->f0x238_64)), &local_2c) != 0) {
                v2 = sub_141313170(a1);
                sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x7b6ad67, v2);
                v3 = local_2c;
                v4 = v3;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4);
                sub_144ecf9b0(); return;
            }
            if ((uint8_t)sub_141312d20(a1) != 0) {
                if (a1->f0x888_64 == 0) {
                    sub_1416b48a0(a1, ((struct s_1403c5e10_32 *)(sub_141317700(a1))));
                }
                sub_141315140(a1);
                v5 = (uint32_t)sub_141313e00(((struct s_1403c5e10_32 *)(a1->f0x888_64)));
                if (v5 != 5) {
                    v6 = sub_141313170(a1);
                    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x7b6ad67, v6);
                    v3 = v5;
                    v4 = v3;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4);
                    sub_144ecf9b0(); return;
                }
            }
        }
        sub_141314c90(a1);
        v7 = sub_141313e00(((struct s_1403c5e10_32 *)(a1->f0x888_64)));
        v8 = sub_140e18a40((uint32_t)((int32_t)a1->f0xd0_32 >> 25));
        if (__builtin_expect(!!((uint32_t)v7 == 5 || (uint8_t)v8 != 0), 0)) {
            if ((v1 | ((uint8_t)sub_141315c50(a1, 0) ^ 1)) == 0) {
                v9 = a1->f0x230_64 & 0xffffffffffffffdf;
                a1->f0x230_64 = v9;
                goto L_b8;
            }
        }
        v9 = a1->f0x230_64;
        if (__builtin_expect(!!(((uint8_t)v9 & 0x20) == 0), 1)) {
            if (a1->f0xd4_f32 > 0.0f || a1->f0xd0_32 <= 0x1ffffff) {
                if (0.0f >= as_f32((uint32_t)sub_1401880c0(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x927d6f2, 0))) {
                    v9 = v9 | 0x20;
                    a1->f0x230_64 = v9;
                }
            }
        }
    L_b8:
        v10 = (struct s_141313be0_32 *)a1->f0x238_64;
        if (v10 != NULL) {
            v11 = (struct s_141313be0_33 *)sub_1450da490(v10->f0x9c_32);
            if (__builtin_expect(!!(v11 != NULL && (v11->f0x58_8 & 0x18) != 0), 0)) {
                a1->f0x230_64 = v9 | 0x2000;
            }
        }
        sub_1413146e0(((struct class_1465b6020 *)(sub_145073c10())), v10);
        if ((a1->f0x230_32 & 0x2420) == 32) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 6);
        }
        sub_1413145f0(a1);
        sub_144ecf9b0(); return;
    }
    v4 = 0;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4);
    sub_144ecf9b0(); return;
}

int32_t sub_141313e00(struct s_141313e00_0 *a1)
{
    if (a1 != NULL) {
        if (a1->f0x10_32 != 0) {
            return 1;
        }
    }
    return 5;
}

int32_t sub_141313e20(struct class_14632faf0 *a1)
{
    struct s_141313e20_32 *v1;
    uint64_t v2, v5;
    struct s_141313f20_1 *v3;
    uint32_t v4, v9;
    struct s_141314820_0 *v6;
    struct s_141313f20_2 *v7;
    uint8_t v8;
    uint8_t local_40;

    v1 = (struct s_141313e20_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_1413151f0(v1) != 0), 1)) {
        return 0;
    }
    v2 = a1->f0x230_64;
    v3 = (struct s_141313f20_1 *)a1->f0x238_64;
    v4 = (uint32_t)v2 & 0x400;
    if (__builtin_expect(!!(v1 == NULL || v3 == NULL || v4 == 0), 0)) {
        v5 = v4;
    } else {
        v6 = (struct s_141314820_0 *)sub_1450da490(v1->f0x9c_32);
        if (v6 == NULL) {
            v7 = (struct s_141313f20_2 *)sub_141317740(a1);
            v2 = a1->f0x230_64;
            v8 = ((uint32_t)v2 >> 10) & 1;
            goto L_b6;
        }
        local_40 = 0;
        if ((uint8_t)sub_141314820(v6, v3, ((struct s_1400095e0_35 *)(&local_40))) != 0 && (local_40 & 8) != 0) {
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
        v2 = a1->f0x230_64;
        v5 = (uint32_t)v2 & 0x400;
    }
    if (v5 != 0) {
        v7 = (struct s_141313f20_2 *)sub_141317740(a1);
        v2 = a1->f0x230_64;
        v8 = ((uint32_t)v2 >> 10) & 1;
    } else {
        v8 = 0;
        v7 = NULL;
    }
L_b6:
    v9 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_141313f20(v1, v3, v7, 1, v8, (v2 & 0x200004000) != 0) == 0) {
        return v9;
    }
    return 0;
}

int8_t sub_141313f20(struct s_141313f20_0 *a1, struct s_141313f20_1 *a2, struct s_141313f20_2 *a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    int8_t v1, v2, v7, v12;
    struct s_141313f20_32 *v3;
    struct s_1413142f0_0 *v4;
    struct s_141313f20_33 *v5;
    uint32_t v6, v10, v11, v13, v14;
    struct s_141314240_0 *v8;
    struct s_141313f20_34 *v9;
    uint64_t v15;

    v1 = a6;
    v2 = a5;
    if (a2 == NULL) {
        return 0;
    }
    if (a3 == NULL) {
        a3 = (struct s_141313f20_2 *)sub_1413140e0(a2, a1);
        if (a3 == NULL) goto L_b4;
    }
    if ((a3->f0xc6_8 & 8) != 0) {
        return 0;
    }
L_b4:
    v3 = (struct s_141313f20_32 *)sub_141312800(a2, v2);
    if ((uint8_t)(uint64_t)v3 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(((a4 ^ 1) | v2) == 0), 1)) {
        if (sub_144fe47a0(a2) != (uint64_t)a1) {
            return 0;
        }
        v4 = (struct s_1413142f0_0 *)sub_144f3f020(a1->f0x9c_32);
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_141313f20_33 *)sub_1413142f0(v4, a2);
        if (v5 == NULL) {
            return 0;
        }
        v6 = v5->f0x34_32;
        if (((uint8_t)v6 & 0xa) == 0) {
            v7 = ((uint8_t)v6 & 0x20) == 0;
            if (__builtin_expect(!!(((v1 ^ 1) | v7) != 0), 0)) {
                return 0;
            }
            v3 = (struct s_141313f20_32 *)(((uint64_t)v6 & 0xffffffffffffff00) | v7);
        } else {
            v3 = (struct s_141313f20_32 *)(uint64_t)v6;
        }
    }
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v8 = (struct s_141314240_0 *)sub_141314340(a1, a2, a3, v2);
        if (v8 == NULL) {
            return 0;
        }
        v3 = (struct s_141313f20_32 *)sub_141314240(v8);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v3 == 0), 1)) {
            return 0;
        }
    }
    if (a1->f0x30_8 != 3 || (a2->f0x34_8 & 1) != 0) {
        return 1;
    }
    v9 = (struct s_141313f20_34 *)sub_1450da490(a2->f0x9c_32);
    if (v9 == NULL) {
        v10 = a1->f0x9c_32;
        if (sub_144e58940(v10) != 0) {
            return 0;
        }
        v11 = v10;
    } else {
        v12 = 1;
        if ((int8_t)v9->f0x12_8 < 0) {
            return v12;
        }
        v13 = v9->f0x14_32;
        if (__builtin_expect(!!((v13 >> 13) & 1), 1)) {
            return v12;
        }
        v14 = a1->f0x9c_32;
        if (sub_144e58940(v14) != 0) {
            return 0;
        }
        if ((v13 & 1) != 0) {
            return 0;
        }
        v11 = v14;
    }
    v3 = (struct s_141313f20_32 *)sub_144da10f0(v11);
    if (v3 != NULL) {
        v3 = (struct s_141313f20_32 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 114);
        if (v3 != NULL) {
            v15 = sub_1401e85d0(a2);
            v3 = (struct s_141313f20_32 *)sub_145750d80((uint32_t)v15);
            if ((uint8_t)(uint64_t)v3 == 0) {
                return 0;
            }
        }
    }
    return 1;
}

uint64_t sub_1413140e0(struct s_1413140e0_0 *a1, void *a2)
{
    uint8_t v1;
    struct s_1413140e0_32 *v2;
    uint64_t v3;

    if (a2 == NULL) {
        return ((uint64_t)(sub_141314150(a1)));
    }
    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 != 4), 0)) {
        if (__builtin_expect(!!(v1 == 3), 0)) {
            v2 = (struct s_1413140e0_32 *)sub_144da10f0(a1->f0x9c_32);
            if (v2 != NULL) {
                v3 = v2->f0xda0_64;
                if (__builtin_expect(!!(v3 == (uint64_t)a2), 1)) {
                    return ((uint64_t)(sub_141314260(((struct class_1462e6510 *)(a1)))));
                }
                return ((uint64_t)(sub_141314150(a1)));
            }
        }
        v3 = 0;
    } else {
        v3 = ((uint64_t)(((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->class_14633e180__vf95_off1()));
    }
    if (__builtin_expect(!!(v3 == (uint64_t)a2), 0)) {
        return ((uint64_t)(sub_141314260(((struct class_1462e6510 *)(a1)))));
    }
    return ((uint64_t)(sub_141314150(a1)));
}

void *sub_141314150(struct s_1413141a0_2 *a1)
{
    void *v1;
    struct s_141314150_32 *v2;
    uint32_t local_14;

    v1 = (void *)sub_14546d520(a1);
    if (v1 != NULL) {
        return v1;
    }
    sub_1413141a0(((struct s_140a34d00_32 *)(*(uint64_u *)&g_14ab7f988)), &local_14, a1);
    v2 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
    return sub_1400ff260(((struct s_1400262f0_0 *)(v2->f0x8_64)), v2->f0x10_16, local_14);
}

void sub_1413141a0(struct s_140a34eb0_0 *a1, void *a2, struct s_1413141a0_2 *a3)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14120a580_1 *v3;
    struct s_1453d8250_0 *v4;

    if (a3->f0x30_8 == 3) {
        v1 = a3->f0x9c_32;
        if ((uint8_t)sub_144e23920(v1) != 0) {
            v2 = 1;
            v3 = (struct s_14120a580_1 *)sub_140a34eb0(a1, a3, v2);
            sub_14120a580(a2, v3); return;
        }
        v4 = (struct s_1453d8250_0 *)sub_144eda820(v1);
        if (__builtin_expect(!!(v4 != NULL), 1)) {
            if ((uint8_t)sub_1453d8250(v4, 0, 0, 1) != 0) {
                v2 = 2;
                v3 = (struct s_14120a580_1 *)sub_140a34eb0(a1, a3, v2);
                sub_14120a580(a2, v3); return;
            }
        }
    }
    v3 = (struct s_14120a580_1 *)sub_140a34eb0(a1, a3, 0);
    if (v3 == NULL) {
        *(uint32_u *)a2 = 0;
        return;
    }
    sub_14120a580(a2, v3); return;
}

int8_t sub_141314240(struct s_141314240_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = a1->f0xb0_64;
        if (!((v1 >> 26) & 1)) {
            return !((v1 >> 39) & 1);
        }
    }
    return 0;
}

void *sub_141314260(struct s_141314260_0 *a1)
{
    struct s_141314260_32 *v1;
    uint8_t v2;
    uint32_t v3;
    struct s_141314260_33 *v4;
    struct s_141314260_34 *v5;
    void *v6;
    struct s_141314260_35 *v7;

    v1 = (struct s_141314260_32 *)sub_140b07760(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = a1->f0x30_8;
        v3 = a1->f0x9c_32;
        v4 = (struct s_141314260_33 *)sub_14303d700(v2, v3);
        if (v4 == NULL) {
            v5 = (struct s_141314260_34 *)sub_14303d740(v2, v3);
            if (v5 != NULL) {
                v6 = (void *)v5->f0x238_64;
                if (v6 != NULL) {
                    return v6;
                }
            }
            v7 = (struct s_141314260_35 *)sub_1450da490(v3);
            if (v7 == NULL) {
                v6 = NULL;
            } else {
                v6 = (void *)v7->f0x890_64;
                if (v6 == NULL) {
                    v6 = (void *)v7->f0x888_64;
                }
            }
        } else {
            v6 = (void *)v4->f0x100_64;
        }
    } else {
        v6 = (void *)v1->f0x150_64;
    }
    return v6;
}

uint64_t sub_1413142f0(struct s_1413142f0_0 *a1, struct s_1413142f0_1 *a2)
{
    uint32_t local_14;

    if (((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) {
        sub_140c39280(((void *)(*(uint64_u *)sub_1452fb970(a1, a2))), &local_14);
        return ((uint64_t)(sub_1406d44d0(((struct s_14156c390_33 *)(a1->f0x30_64)), ((void *)(a1->f0x40_64)), local_14)));
    }
    return 0;
}

void *sub_141314340(struct s_141314340_0 *a1, struct s_141312800_0 *a2, struct s_141314580_1 *a3, uint8_t a4)
{
    struct s_141314820_0 *v1;
    uint32_t v2;
    struct s_141314580_1 *v3;
    struct s_141314340_32 *v4;
    void *v5;
    uint32_t v6;
    uint64_t v7;
    uint8_t local_58[36];

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return NULL;
    }
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v1 = (struct s_141314820_0 *)sub_1450da490(a1->f0x9c_32);
        if (v1 == NULL) {
            v2 = 0;
        } else {
            *(uint8_t *)local_58 = 0;
            *(uint64_u *)&local_58[4] = 0x1ffff0001ffff;
            *(uint128_u *)&local_58[16] = 0;
            *(uint32_u *)&local_58[32] = 0;
            if (__builtin_expect(!!((uint8_t)sub_141314820(v1, a2, ((struct s_1400095e0_35 *)(local_58))) == 0), 1)) {
                v3 = a3;
                v2 = 0;
            } else {
                v3 = ((struct s_140754e20_0 *)(*(ptr_u *)&local_58[16]));
                v2 = *(uint32_u *)&local_58[24];
            }
            a3 = a3 == NULL ? v3 : a3;
        }
    } else {
        v2 = 0;
    }
    if (a3 == NULL) {
        a3 = (struct s_141314580_1 *)sub_1413140e0(a2, a1);
    }
    if (v2 == 0) {
        sub_140dcf0a0(local_58, a2, a1);
        v2 = *(uint32_u *)local_58;
    }
    v4 = (struct s_141314340_32 *)sub_1413144c0(((struct s_1413144c0_0 *)(*(uint64_u *)&g_14ab7f988)), a2, a3, a1);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return NULL;
    }
    if (__builtin_expect(!!((uint8_t)sub_141312800(a2, a4) == 0), 0)) {
        v5 = (void *)sub_141314e60(a1, a2, a3, v4, v2, ((uint64_t)(local_58)), 0);
        if (v5 != NULL) {
            return v5;
        }
    }
    v6 = v4->f0x4f0_32;
    if (__builtin_expect(!!(v6 < 1), 0)) {
        return NULL;
    }
    v5 = ((char *)((void *)v4)) + 16;
    if (v2 == 0) {
        return v5;
    }
    v7 = (uint32_t)v6;
    do {
        if (*(uint32_u *)v5 == v2) {
            return v5;
        }
        v5 = ((char *)(v5)) + 208;
        v7 = v7 - 1;
    } while (v7 != 0);
    return NULL;
}

void *sub_1413144c0(struct s_1413144c0_0 *a1, void *a2, struct s_141314580_1 *a3, struct s_140a0ae50_0 *a4)
{
    uint64_t v1, v2;
    struct s_140a0ae50_0 *v3;
    uint32_t v4;
    void *v5;
    struct s_140a35080_2 *v6;
    uint32_t local_30;
    uint32_t local_2c;

    if (a3 == NULL) {
        return NULL;
    }
    if (a4 == NULL) {
        v1 = (uint64_t)&local_30;
        v2 = 0;
        v3 = NULL;
    } else {
        v2 = (uint32_t)sub_140a0ade0(a4);
        v1 = (uint64_t)&local_30;
        v3 = a4;
    }
    sub_141314580(((void *)(v1)), a3, v2, v3);
    v4 = local_30;
    v5 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x20_64)), a1->f0x28_16, v4);
    if (__builtin_expect(!!(v5 != NULL), 1)) {
        return v5;
    }
    v6 = (struct s_140a35080_2 *)sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x68_64)), a1->f0x70_16, v4);
    if (v6 != NULL) {
        sub_141317630(&local_2c, v6, a2, a4);
        v5 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x20_64)), a1->f0x28_16, local_2c);
        if (v5 != NULL) {
            return v5;
        }
    }
    return NULL;
}

void sub_141314580(void *a1, struct s_141314580_1 *a2, uint32_t a3, struct s_141314580_3 *a4)
{
    int32_t v1, v2;
    struct s_141314580_3 *v3;
    struct s_141314580_32 *v4;

    v1 = a3 - 1;
    if (v1 > 3) {
        v2 = 0;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            v2 = a2->f0x1c_32;
            break;
        case 1:
            v2 = a2->f0x20_32;
            break;
        case 2:
            if (a4 == NULL) {
                v3 = NULL;
            } else {
                v3 = a4->f0x30_8 == 2 ? a4 : NULL;
            }
            v4 = (struct s_141314580_32 *)sub_142fb5f90(((struct s_142fb5f90_0 *)(*(uint64_u *)&g_14ab7f650)), a2->f0x24_32, v3);
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v2 = v4->f0x18_32;
            }
            break;
        case 3:
            v2 = a2->f0x28_32;
            break;
        default:
            __unreachable();
        }
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_1413145f0(struct class_14632faf0 *a1)
{
    struct s_1413141a0_2 *v1;
    struct s_1412a85c0_1 *v2;
    struct s_1413145f0_32 *v3;
    uint64_t v4;
    struct s_141318f10_0 *v5;
    struct s_1413145f0_33 *v6;

    if (__builtin_expect(!!((uint8_t)sub_141314900(a1) == 0), 1)) {
        return;
    }
    v1 = (struct s_1413141a0_2 *)a1->f0x238_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1412a85c0_1 *)a1->f0x10_64;
    v3 = (struct s_1413145f0_32 *)sub_141314150(v1);
    if (v3 != NULL) {
        if (__builtin_expect(!!((v3->f0xc7_8 & 1) != 0), 0)) {
            v4 = sub_143030db0(v2, v1, 0, 1);
            if (__builtin_expect(!!(v2 == NULL), 1)) {
                return;
            }
            if ((uint8_t)v4 == 0) goto L_b6;
            return;
        }
    }
    if (v2 == NULL) {
        return;
    }
L_b6:
    if ((uint32_t)(((int32_t)(a1->f0xd0_32 << 7) >> 25) - 5) > 1) {
        v5 = (struct s_141318f10_0 *)sub_1412a85c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v2);
        if (v5 != NULL) {
            v6 = (struct s_1413145f0_33 *)sub_141318f10(v5, ((struct class_1462e6510 *)(v1)));
            if (v6 != NULL) {
                if (v6->f0x78_32 != 0x4114) {
                    v6->f0x78_32 = 0x4114;
                }
            }
        }
    } else {
        sub_141318fa0(v2, v1, 0, 0, 0, 0);
    }
    return;
}

void sub_1413146e0(struct s_1413146e0_0 *a1, struct s_145302dc0_1 *a2)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1;
    void *v2;
    v256_t v3, v5, v6, v7, v10, v11, v14, v16;
    uint64_t v4, v9;
    uint128_t v8, v12, v13, v15;
    uint8_t v17;

    v1 = a1->f0x9b8_32;
    v2 = ((char *)((void *)a1)) + 2424;
    if (v1 > 0) {
        v3 = concat256_128(ymm5h, xmm5);
        v4 = (uint32_t)(v1 + 3) & 0xfffffffc;
        v5 = zext256_64((uint64_t)((int64_t)v1 - 1));
        v6 = v_shuffle64x4(zext256_64((uint64_t)a2), zext256_64((uint64_t)a2), 0, 0, 0, 0);
        v7 = xor256(v_shuffle64x4(v5, v5, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v8 = 0;
        v9 = 0;
        for (;;) {
            v10 = v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7);
            v11 = xor256(v10, v_eq32x8(v3, v3));
            __unknown("unlifted vpmaskmovq mem=read",   v2,   v9,   trunc128_256(v11),   extract128_256(v11, 128),   &v12,   &v13);
            v9 = v9 + 4;
            v14 = v_eq64x4(concat256_128(v12, v13), v6);
            v15 = v8 | (((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14)));
            if (v4 != v9) {
                v8 = v15;
            } else {
                break;
            }
        }
        v16 = xor256(v10, v_eq32x8(v6, v6));
        v17 = (v_shl32x4(v_select32x4(((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16)), v15, v8), 31) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    } else {
        v17 = 0;
    }
    if (v17 != 0 || v1 == 8) {
        return;
    }
    a1->f0x9b8_32 = v1 + 1;
    sub_145302dc0(((char *)(v2)) + ((int64_t)v1 << 3), a2); return;
}

int8_t sub_141314820(struct s_141314820_0 *a1, void *a2, struct s_141314820_2 *a3)
{
    uint32_t v1, v4, v8, v9;
    struct s_141314820_32 *v2;
    uint64_t v3, v5, v6, v10;
    struct s_141314820_33 *v7;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 0;
    }
    v1 = a1->f0x99c_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = ((struct s_140a36cc0_32 *)(((char *)((void *)a1)) + 2464));
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
    do {
        v4 = v2->f0x4_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (__builtin_expect(!!(v5 == 0x1ffff), 0)) {
            v6 = 0;
        } else {
            v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v8 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                v9 = v7->f0x30_32;
                v6 = (((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v9) ^ v9)) != 0 ? 0 : v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64;
            }
        }
        if (__builtin_expect(!!(v6 == (uint64_t)a2), 1)) {
            v10 = v2->f0x20_64;
            a3->f0x20_64 = v10;
            *(v256_u *)a3 = *(v256_u *)v2;
            return 1;
        }
        v2 = ((struct s_140a36cc0_32 *)(((char *)((void *)v2)) + 40));
        v3 = v3 - 40;
    } while (v3 != 0);
    return 0;
}

int32_t sub_141314900(struct class_14632faf0 *a1)
{
    struct s_141314900_32 *v1;
    struct s_140b07760_0 *v2;
    uint32_t v3, v14, v18, v19, v22;
    struct s_141314900_33 *v4;
    struct s_141314900_34 *v5;
    int32_t v6;
    struct s_141314900_36 *v7, *v28;
    bool v8;
    uint64_t v9, v10, v12, v16, v17, v20, v21, v23, v26;
    struct class_146404bd0 *v11;
    struct s_141314900_38 *v13;
    struct s_141314900_39 *v15;
    struct s_141314900_40 *v24;
    struct s_141314900_41 *v25;
    struct s_141314900_35 *v27;
    struct s_141314900_37 *v29;

    v1 = (struct s_141314900_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140b07760_0 *)a1->f0x238_64;
    if (v2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_14530eff0(((struct s_1400016d0_33 *)(v2)), 60) != 0), 0)) {
        return 0;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_141314900_33 *)sub_144da10f0(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_141314900_34 *)v4->f0x658_64;
    v6 = v5->f0x10_32;
    if (v6 < 0 || *(uint64_u *)(((char *)((void *)v5)) + ((int64_t)v6 << 3) + 32) == 0) {
        v7 = (struct s_141314900_36 *)a1->f0x248_64;
        v8 = v7 == NULL;
        if (__builtin_expect(!!(v8), 0)) {
            v9 = v3;
        } else {
            v10 = v7->f0xb0_64;
            if ((v10 >> 46) & 1) {
                v9 = v3;
            } else {
                v11 = (struct class_146404bd0 *)sub_1452e3580(((struct class_146628a10 *)(v4->f0x650_64)));
                if (v11 == NULL) {
                    v9 = v3;
                } else {
                    v12 = ((struct class_146404bd0 *)(v11))->vf50();
                    v10 = v7->f0xb0_64;
                    if ((uint8_t)v12 == 0) {
                        v9 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                        if (!((v10 >> 40) & 1)) {
                            return v9;
                        }
                        if ((uint8_t)sub_142b48350(v11) == 0) {
                            return v9;
                        }
                        v10 = v7->f0xb0_64;
                    } else {
                        v9 = v3;
                    }
                }
            }
            if (!((v10 >> 56) & 1)) {
                v13 = (struct s_141314900_38 *)sub_144f3ea40(((struct class_146628a10 *)(v4->f0x650_64)), 366);
                if (v13 != NULL) {
                    if ((uint8_t)((struct class_146405e60 *)((struct class_146405e60 *)v13))->vf50() == 0) {
                        if ((uint8_t)sub_143458830(((struct s_1400016d0_33 *)(v13->f0x10_64))) == 0) {
                            v9 = (v9 & 0xffffffffffffff00) | 1;
                            if ((v7->f0xb5_8 & 1) == 0) {
                                return v9;
                            }
                            if ((uint8_t)sub_142b48350(((struct class_146404bd0 *)(v13))) == 0) {
                                return v9;
                            }
                        }
                    }
                }
            }
            if ((int8_t)v7->f0xb2_8 >= 0) {
                v14 = v1->f0x9c_32;
                v15 = (struct s_141314900_39 *)sub_144fa1860(v14);
                if (v15 != NULL) {
                    v9 = (v9 & 0xffffffffffffff00) | 1;
                    if ((v15->f0xe49_8 & 8) != 0) {
                        return v9;
                    }
                }
                v16 = sub_144e6ea40(v14);
                if (v16 != 0) {
                    v17 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v16))))), 0x8907318a);
                    v9 = (v9 & 0xffffffffffffff00) | 1;
                    if ((uint8_t)v17 != 0) {
                        return v9;
                    }
                }
            }
            v18 = v7->f0x9c_32;
            if (v18 != 0) {
                v19 = v1->f0x9c_32;
                v20 = ((uint64_t)(sub_144d9f7c0(v19)));
                if (v20 != 0) {
                    if ((uint8_t)sub_145126e40(((struct s_140030170_0 *)(v20 + 8144))) != 0) {
                        v21 = sub_144e6ea40(v19);
                        if (v21 != 0) {
                            if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v21))))), (uint64_t)v18 + 0x100000000) != 0) {
                                a1->f0x233_8 = a1->f0x233_8 | 0x10;
                                goto L_b35;
                            }
                        }
                        v22 = *(uint32_u *)(g_1492de7a4 + ((uint64_t)!((a1->f0x230_32 >> 28) & 1) << 2));
                        v23 = sub_144dc06c0(a1->f0x870_32);
                        v9 = ((uint64_t)v19 & 0xffffffffffffff00) | 1;
                        if ((uint32_t)v23 <= v22) goto L_b36;
                        return v9;
                    }
                }
                a1->f0x233_8 = a1->f0x233_8 & 0xef;
            L_b35:
                a1->f0x870_32 = *(uint32_u *)&g_14abbef40;
                v9 = v19;
            }
        }
    L_b36:
        v24 = (struct s_141314900_40 *)sub_140b07760(v2);
        if (v24 != NULL) {
            v9 = (v9 & 0xffffffffffffff00) | 1;
            if ((int8_t)v24->f0x7f4_8 < 0) {
                return v9;
            }
        }
        v25 = (struct s_141314900_41 *)sub_144f3ea40(((struct class_146628a10 *)(v4->f0x650_64)), 398);
        if (v25 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144691850(((struct s_1400016d0_33 *)(v25->f0x10_64)), v2) == 0) {
            return 0;
        }
        if (!v8) {
            v9 = (v9 & 0xffffffffffffff00) | 1;
            if ((v7->f0xb5_8 & 1) == 0) {
                return v9;
            }
        }
        v26 = sub_142b48350(((struct class_146404bd0 *)(v25)));
        v9 = (v9 & 0xffffffffffffff00) | 1;
    } else {
        v27 = (struct s_141314900_35 *)sub_144f3e9a0(v3, 1, 0xffffffff);
        if (v27 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_1452fec40(v27->f0xd0_32, ((struct class_146628a10 *)(v27->f0x1e0_64)), 0) == 0) {
            return 0;
        }
        v28 = (struct s_141314900_36 *)a1->f0x248_64;
        if (v28 == NULL || (v28->f0xb7_8 & 1) != 0) {
            return 0;
        }
        v29 = (struct s_141314900_37 *)sub_144f3ea40(((struct class_146628a10 *)(v4->f0x650_64)), 366);
        if (v29 == NULL) {
            return 0;
        }
        if ((uint8_t)((struct class_146405e60 *)((struct class_146405e60 *)v29))->vf50() != 0) {
            return 0;
        }
        if ((uint8_t)sub_143458830(((struct s_1400016d0_33 *)(v29->f0x10_64))) != 0) {
            return 0;
        }
        if ((v28->f0xb5_8 & 1) == 0) {
            return 1;
        }
        v26 = sub_142b48350(((struct class_146404bd0 *)(v29)));
        v9 = 1;
    }
    if ((uint8_t)v26 == 0) {
        return v9;
    }
    return 0;
}

void sub_141314c90(struct class_14632faf0 *a1)
{
    struct s_141314c90_32 *v1;
    uint8_t v2;
    uint128_t v3;
    uint32_t v4, v6, v9, v12, v13, v16;
    struct s_141314c90_33 *v5;
    uint64_t v7, v10;
    struct s_141314c90_34 *v8;
    struct s_141314c90_35 *v11;
    void *v14;
    struct s_140dcf0a0_2 *v15;
    bool v17;
    uint32_t local_4c;

    v1 = (struct s_141314c90_32 *)a1->f0x238_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
        v3 = 0;
    } else {
        v3 = *(uint32_u *)&g_1492de724;
        v4 = v1->f0x9c_32;
        v5 = (struct s_141314c90_33 *)sub_1450da490(v4);
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v6 = v5->f0x58_32 >> 10;
        }
        v2 = 1;
        if ((v1->f0x34_8 & 1) == 0) {
            v3 = 0;
            sub_140210930(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xe686db0a, v2 & 1);
            sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xa1a4d4b5, v3); return;
        }
        if ((uint8_t)sub_144dd11b0(v4) == 0) {
            v3 = 0;
            sub_140210930(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xe686db0a, v2 & 1);
            sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xa1a4d4b5, v3); return;
        }
        v7 = a1->f0x230_64;
        if ((v7 >> 37) & 1) {
            v3 = 0;
            sub_140210930(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xe686db0a, v2 & 1);
            sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xa1a4d4b5, v3); return;
        }
        if (__builtin_expect(!!(((v7 >> 14) & 1 && *(uint8_t *)&g_1492de7ac != 0) || ((v7 >> 30) & 1 && *(uint8_t *)&g_1492de7ad != 0)), 0)) {
            v3 = *(uint32_u *)&g_1492de728;
        } else {
            if (__builtin_expect(!!(((uint8_t)v6 & 1) != 0), 0)) {
                v2 = v6;
                sub_140210930(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xe686db0a, v2 & 1);
                sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xa1a4d4b5, v3); return;
            }
            v8 = (struct s_141314c90_34 *)sub_140b07760(v1);
            if (v8 == NULL) {
                v2 = v6;
                sub_140210930(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xe686db0a, v2 & 1);
                sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xa1a4d4b5, v3); return;
            }
            v9 = v8->f0x1c0_32;
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 == 0x1ffff) {
                v2 = v6;
                sub_140210930(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xe686db0a, v2 & 1);
                sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xa1a4d4b5, v3); return;
            }
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
            if (v11 == NULL) {
                v2 = v6;
                sub_140210930(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xe686db0a, v2 & 1);
                sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xa1a4d4b5, v3); return;
            }
            v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            if (((v12 >> 17) & 0x3ff) != v9 >> 22) {
                v2 = v6;
                sub_140210930(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xe686db0a, v2 & 1);
                sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xa1a4d4b5, v3); return;
            }
            v13 = v11->f0x30_32;
            if ((v12 & v13) != v13) {
                v2 = v6;
                sub_140210930(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xe686db0a, v2 & 1);
                sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xa1a4d4b5, v3); return;
            }
            v14 = (void *)v11->f0x0_64;
            if (__builtin_expect(!!(v14 == NULL), 1)) {
                v2 = v6;
                sub_140210930(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xe686db0a, v2 & 1);
                sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xa1a4d4b5, v3); return;
            }
            v15 = (struct s_140dcf0a0_2 *)a1->f0x10_64;
            if (__builtin_expect(!!((uint64_t)v14 + (uint32_t)v10 * v11->f0x8_32 != (uint64_t)v15), 1)) {
                v3 = 0;
                sub_140210930(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xe686db0a, v2 & 1);
                sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xa1a4d4b5, v3); return;
            }
            v16 = v8->f0x1f0_32;
            if (v16 != 0) {
                sub_140dcf0a0(&local_4c, v1, v15);
                v17 = local_4c == v16;
                if (__builtin_expect(!!(!v17), 0)) {
                    v3 = 0;
                }
                v2 = v17 ? (uint32_t)(uint8_t)v6 : 1;
                sub_140210930(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xe686db0a, v2 & 1);
                sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xa1a4d4b5, v3); return;
            }
            v2 = v6;
        }
    }
    sub_140210930(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xe686db0a, v2 & 1);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xa1a4d4b5, v3); return;
}

void *sub_141314e60(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint8_t a7)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;
    void *v4;
    uint8_t local_40[16];

    v1 = a5;
    v2 = a6;
    v3 = a7;
    *(uint64_u *)local_40 = 6;
    sub_14302f4e0(local_40, ((struct s_1400016d0_33 *)(a1)), ((struct s_1400016d0_33 *)(a2)), a3, ((uint64_t)(a4)), v1, v2, v3);
    if (*(uint32_u *)&local_40[4] == 0) {
        v4 = NULL;
    } else {
        v4 = *(ptr_u *)&local_40[8];
    }
    return v4;
}

void sub_141314ed0(struct class_14632faf0 *a1)
{
    struct s_141314ed0_32 *v1;
    struct s_141314ed0_33 *v2;
    bool v3, v8;
    uint32_t v4, v7, v11, v12;
    struct s_141314ed0_34 *v5;
    struct s_141314ed0_35 *v6;
    struct s_141314820_0 *v9;
    uint64_t v10, v16, v19, v21;
    struct s_1414aa460_1 *v13;
    struct s_141220200_2 *v14;
    struct s_141314ed0_36 *v15;
    uint16_t v17;
    void *v18, *v22;
    struct s_141314ed0_37 *v20;
    uint8_t local_60[36];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141314ed0_32 *)a1->f0x10_64;
    v2 = (struct s_141314ed0_33 *)a1->f0x238_64;
    v3 = v2 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        v5 = (struct s_141314ed0_34 *)sub_141564050(v2);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v4 = v5->f0x9b0_32;
            sub_141315780(v5, 0);
        } else {
            v4 = 0;
        }
        v6 = (struct s_141314ed0_35 *)sub_1450da490(v2->f0x9c_32);
        if (v6 != NULL) {
            v7 = v6->f0x14_32;
            if ((v7 >> 11) & 1) {
                v6->f0x14_32 = v7 & 0xfffff7ff;
                if ((v6->f0x28_64 | v6->f0x18_64) != 0) {
                    ((fn_t)v6->f0x30_64)(((char *)((void *)v6)) + 24, 43);
                }
            }
        }
    }
    v8 = v1 == NULL;
    if (__builtin_expect(!!((v8 | ((a1->f0x231_8 & 4) == 0)) == 0), 0)) {
        v9 = (struct s_141314820_0 *)sub_1450da490(v1->f0x9c_32);
        if (v9 != NULL) {
            *(uint128_u *)&local_60[16] = 0;
            *(uint32_u *)&local_60[32] = 0;
            v10 = sub_141314820(v9, v2, ((struct s_1400095e0_35 *)(local_60)));
            v11 = *(uint32_u *)&local_60[32];
            v4 = (uint8_t)v10 != 0 ? (v11 == 0 ? v4 : v11) : v4;
        }
    }
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v12 = (uint8_t)sub_1413cb810(a1, v4) != 0 ? v4 : 0;
    } else {
        v12 = 0;
    }
    v13 = (struct s_1414aa460_1 *)a1->f0x248_64;
    v14 = (struct s_141220200_2 *)sub_141317740(a1);
    if (a1->f0x31c_32 == 0) {
        sub_141315400(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 792)), v13, v14, 7, ((uint64_t)(v2)));
    }
    sub_141315570(a1, v13, v12, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, 0);
    sub_141315140(a1);
    v15 = (struct s_141314ed0_36 *)a1->f0x888_64;
    if (v15 == NULL) {
        v16 = 6;
    } else {
        v17 = v15->f0xb8_16;
        if (v17 == 0) {
            v16 = 6;
        } else {
            v18 = (void *)v15->f0xb0_64;
            v19 = 0;
            v16 = 6;
            do {
                v20 = ((struct s_140001550_33 *)(*(ptr_u *)(((char *)(v18)) + (v19 << 3))));
                if (v20 != NULL) {
                    v16 = v20->f0x4_32 != 0 ? 7 : (uint32_t)v16;
                }
                v19 = v19 + 1;
            } while (v17 != v19);
        }
    }
    sub_1413152e0(((struct s_140ced3b0_0 *)(((char *)((void *)a1)) + 1344)), v14, v2, v16);
    if (!v3) {
        sub_1413157b0(a1, v1, v2);
    }
    sub_1413156d0(a1);
    sub_141315c50(a1, 0);
    a1->f0x870_32 = *(uint32_u *)&g_14abbef40;
    if (!v8) {
        v21 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
        if (v21 != 0) {
            v22 = (void *)(v21 + 8144);
            sub_140bd3520(((struct s_140030170_0 *)(v22)));
            sub_140437dc0(((struct s_140030170_0 *)(v22)));
            sub_140a00ca0(((struct s_140030170_0 *)(v22)));
            sub_140fc8c50(((struct s_140030170_0 *)(v22)));
            sub_140a00d80(((struct s_140030170_0 *)(v22)), 0);
        }
    }
    sub_144ecf9b0(); return;
}

int8_t sub_141315140(struct s_141315140_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!((a1->f0x231_8 & 0x40) != 0), 0)) {
        v1 = sub_142b483b0(a1);
        v2 = 1;
        if ((uint8_t)v1 != 0) {
            return v2;
        }
    }
    if ((uint8_t)sub_141315190(a1) == 0) {
        return 0;
    }
    return sub_141315230(a1);
}

int8_t sub_141315190(struct s_141315190_0 *a1)
{
    struct s_141315190_32 *v1;
    struct s_1413151f0_0 *v2;

    if ((a1->f0x231_8 & 0x40) != 0) {
        return 0;
    }
    v1 = (struct s_141315190_32 *)a1->f0x238_64;
    if (v1 != NULL) {
        v1 = (struct s_141315190_32 *)sub_1450da490(v1->f0x9c_32);
        if (v1 != NULL && ((v1->f0x58_8 & 4) != 0 || (v1->f0x12_8 & 0xc0) != 0 || (v1->f0x15_8 & 0x20) != 0)) {
            return 0;
        }
    }
    v2 = (struct s_1413151f0_0 *)a1->f0x10_64;
    if (v2 != NULL) {
        v1 = (struct s_141315190_32 *)sub_1413151f0(v2);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_1413151f0(struct s_1413151f0_0 *a1)
{
    struct s_1413151f0_32 *v1;

    if (a1 != NULL && a1->f0x30_8 == 3) {
        v1 = (struct s_1413151f0_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL && (v1->f0x173_8 & 0x40) != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_141315230(struct s_141315230_0 *a1)
{
    struct s_14530f020_1 *v1;
    struct s_141315230_32 *v2;
    uint32_t v3;
    struct s_1417b6c00_0 *v4;
    struct s_141315230_33 *v5;
    uint64_t v6;

    v1 = (struct s_14530f020_1 *)a1->f0x238_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_14530eff0(v1, 42) != 0) {
            return 0;
        }
    }
    v2 = (struct s_141315230_32 *)a1->f0x10_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_14530eff0(v2, 42) != 0) {
            return 0;
        }
        if (v2->f0x30_8 == 3) {
            v3 = v2->f0x9c_32;
            if ((uint8_t)sub_140a39530(v3) != 0) {
                return 0;
            }
            if ((uint8_t)sub_14522d0a0(v3) != 0) {
                return 0;
            }
            if ((uint8_t)sub_1411bc300(v3) != 0) {
                return 0;
            }
        }
    }
    v4 = (struct s_1417b6c00_0 *)a1->f0x888_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_141315230_33 *)a1->f0x8c8_64;
    if (v5 == NULL || (((int8_t)v5->f0x6c_8 > -1 || (a1->f0x230_8 & 0x11) != 0) && v5->f0x4_32 == 0)) {
        v6 = sub_1417b68d0(a1, v4);
        return v6 != 0;
    }
    return 0;
}

int32_t sub_1413152e0(struct s_1413152e0_0 *a1, struct s_141220200_2 *a2, struct s_141316fe0_1 *a3, uint32_t a4)
{
    void *v1;

    if (a1->f0xc_32 == 0) {
        v1 = ((char *)((void *)a1)) + 8;
        a1->f0x0_64 = (uint64_t)a2;
        sub_141315350(((struct s_140066dc0_0 *)(v1)), a4);
        sub_141315620(((struct s_140066dc0_0 *)(v1)), a2, a3);
        sub_141315340(((struct s_140066dc0_0 *)(v1)));
    }
    return sub_141315380(a1);
}

void sub_141315340(struct s_141315340_0 *a1)
{
    a1->f0x2e4_8 = 0;
    sub_143047ae0(((struct s_143047ae0_0 *)(a1))); return;
}

void sub_141315350(struct s_141315350_0 *a1, uint32_t a2)
{
    sub_141345600(a1);
    a1->f0x2e4_8 = 1;
    sub_142fbca60(a1, a2); return;
}

int32_t sub_141315380(struct s_141315380_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v2;
    struct s_1419e4dd0_0 *v3;
    uint64_t v4, v5, v6;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if ((a1->f0x2f4_32 | a1->f0xc_32) == 0) {
        return v1;
    }
    if ((uint8_t)sub_141315520(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 8))) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x2f4_32;
        if (v2 == 0) {
            return v1;
        }
        v3 = ((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 760));
        v4 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3) - 12;
        for (;;) {
            v5 = sub_1419e4dd0(v3);
            v1 = v5;
            if ((uint8_t)v5 == 0) break;
            v6 = v4 - 12;
            v3 = ((struct s_1401807d0_0 *)(((char *)((void *)v3)) + 12));
            if (v4 == 0) break;
            v4 = v6;
        }
    }
    return v1;
}

void sub_141315400(struct s_141315400_0 *a1, struct s_1414aa460_1 *a2, struct s_141220200_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_141316fe0_1 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_88[40];
    uint8_t local_60[8];

    if (a2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x4_32 != 0), 0)) {
        sub_142b476b0(((struct s_1413154f0_0 *)(a1)), a4); return;
    }
    v1 = (struct s_141316fe0_1 *)a5;
    sub_1413154f0(((struct s_1413154f0_0 *)(a1)), a4);
    *(uint64_u *)local_60 = 12;
    sub_1414aa460(((struct s_140005030_32 *)(local_60)), a2, a3, v1);
    v2 = *(uint32_u *)&local_60[4];
    if (v2 != 0) {
        v3 = 0;
        do {
            sub_1413154b0(a1, *(uint32_u *)(local_88 + (v3 << 2) + 48));
            v3 = v3 + 1;
        } while (v2 != v3);
    }
    sub_1413154a0(((struct s_1406e18e0_32 *)(a1)));
    return;
}

void sub_1413154a0(struct s_1413154a0_0 *a1)
{
    a1->f0x104_8 = 0;
    sub_142b47710(((struct s_142b47710_0 *)(a1))); return;
}

int8_t sub_1413154b0(struct s_1413154b0_0 *a1, uint32_t a2)
{
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1404deaa0(a1, a2) == 0 && a1->f0x4_32 != a1->f0x0_32), 1)) {
            sub_1404dea80(a1, a2);
            return 1;
        }
    }
    return 0;
}

void sub_1413154f0(struct s_1413154f0_0 *a1, uint32_t a2)
{
    sub_141345550(((struct s_140066dc0_0 *)(a1)));
    a1->f0x104_8 = 1;
    sub_142b476b0(a1, a2); return;
}

uint64_t sub_141315520(struct s_141315520_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(a1->f0x2e4_8 != 0), 0)) {
        return 0;
    }
    if (a1->f0x9c_32 == 0) {
        return 0;
    }
    v1 = ((char *)((void *)a1)) + 160;
    v2 = 0;
    do {
        v3 = sub_14526ac00(((struct s_140003c10_0 *)(*(uint64_u *)v1)));
        if ((uint8_t)v3 == 0) {
            return v3;
        }
        v2 = v2 + 1;
        v1 = ((char *)(v1)) + 16;
    } while (v2 < a1->f0x9c_32);
    return v3;
}

void sub_141315570(struct s_141315570_0 *a1, struct s_1414aa460_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    struct s_14120a580_1 *v3;
    struct s_141315570_32 *v4;

    v1 = a6;
    v2 = a5;
    if (a2 == NULL) {
        return;
    }
    sub_141fc60d0(a1, a2);
    if ((uint8_t)a4 == 0) {
        return;
    }
    if (a3 == 0) {
        v3 = (struct s_14120a580_1 *)sub_141317700(a1);
    } else {
        v4 = ((struct s_1403c84d0_41 *)(*(ptr_u *)&g_14ab7f650));
        v3 = (struct s_14120a580_1 *)sub_1400ff260(((struct s_1400262f0_0 *)(v4->f0x160_64)), v4->f0x168_16, a3);
        if (v3 == NULL) {
            v3 = (struct s_14120a580_1 *)sub_141317700(a1);
        }
    }
    sub_1416b48a0(a1, v3);
    sub_141317a60(a1, a2, v3);
    if (v2 != 0) {
        a1->f0x232_8 = a1->f0x232_8 | 0x10;
    }
    if (v1 != 0) {
        a1->f0x232_8 = a1->f0x232_8 | 0x40;
    }
    return;
}

void sub_141315620(struct s_1404dea80_0 *a1, struct s_141220200_2 *a2, struct s_141316fe0_1 *a3)
{
    struct s_141ff0da0_0 *v1;
    int32_t v2;
    uint64_t v3;
    struct s_141315620_32 *v4;
    struct s_1414aa460_1 *v5;
    int64_t v6;
    uint8_t local_e8[32];
    uint64_t local_c8;

    if (a2 == NULL) {
        return;
    }
    v1 = ((struct s_1413144c0_0 *)(*(ptr_u *)&g_14ab7f988));
    local_c8 = 16;
    v2 = (uint32_t)sub_141ff0da0(v1, ((struct s_140196350_32 *)(&local_c8)), a2);
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = ((struct s_1408fe830_33 *)(*(ptr_u *)(local_e8 + (v3 << 3) + 40)));
        if (v4 == NULL) goto continue_b7;
        if ((int32_t)v4->f0x4f0_32 < 1) goto continue_b7;
        v5 = ((struct s_1412200e0_1 *)(((char *)((void *)v4)) + 16));
        v6 = 0;
        do {
            sub_1414aa3e0(a1, v5, a2, a3);
            v6 = v6 + 1;
            v5 = ((struct s_1412200e0_1 *)(((char *)((void *)v5)) + 208));
        } while (v6 < (int32_t)v4->f0x4f0_32);
    continue_b7:
        v3 = v3 + 1;
    } while (v3 != (uint32_t)v2);
    return;
}

void sub_1413156d0(struct class_14632faf0 *a1)
{
    struct s_1413156d0_32 *v1;
    struct s_1413156d0_33 *v2;
    uint64_t v3, v5;
    struct s_1455b9fd0_0 *v4;
    struct s_1413156d0_34 *v6;
    uint32_t v7;
    uint8_t local_19;

    v1 = (struct s_1413156d0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    v2 = (struct s_1413156d0_33 *)a1->f0x888_64;
    if (v2 == NULL) {
        return;
    }
    v3 = sub_144e6ea40(v1->f0x9c_32);
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return;
    }
    v4 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(((void *)(v3)));
    if (v2->f0xb8_16 == 0) {
        return;
    }
    v5 = 0;
    do {
        v6 = ((struct s_140052c00_37 *)(*(ptr_u *)(v2->f0xb0_64 + (v5 << 3))));
        if (v6 == NULL) goto continue_b8;
        v7 = v6->f0x30_32;
        if (v7 != 0) {
            local_19 = 255;
            sub_1409e5a90(v4, v7, ((uint64_t)(sub_142b47250)), a1, ((uint64_t)(&local_19)));
            v2 = (struct s_1413156d0_33 *)a1->f0x888_64;
        }
    continue_b8:
        v5 = v5 + 1;
    } while (v5 < v2->f0xb8_16);
    return;
}

void sub_141315780(struct s_141315780_0 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = a1->f0x7f0_64;
    if ((v1 >> 54) & 1) {
        a1->f0x7f0_64 = v1 & 0xffbfffffffffffff;
        if (__builtin_expect(!!(a2 != 0), 0)) {
            return;
        }
    }
    a1->f0x9b0_32 = 0;
    return;
}

void sub_1413157b0(struct s_1413157b0_0 *a1, struct s_141315910_2 *a2, struct s_141315a90_1 *a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_141315910_0 *v4;

    if ((uint8_t)sub_1413159c0(((struct s_1400016d0_33 *)(a1->f0x238_64))) != 0) {
        v1 = a1->f0x230_32;
        v2 = ((uint64_t)(sub_141315870(a1)));
        sub_141316080(a1, ((void *)(*(uint64_u *)(((char *)((void *)a1)) + ((v1 >> 7) & 0x20) + 2184))), ((void *)(v2)), 255, 1, 0);
    }
    v3 = ((uint64_t)(sub_141316530(a2, a3, 0)));
    if (v3 != 0) {
        v4 = (struct s_141315910_0 *)sub_141315b70(((struct s_141315b70_0 *)(a1)));
        if (v4 != NULL) {
            sub_141315910(v4, ((void *)(v3)), a2, a3, 0);
            sub_141316870(v4, 0); return;
        }
    }
    return;
}

void *sub_141315870(struct s_141315870_0 *a1)
{
    struct s_141315870_32 *v1;
    int8_t v2;

    v1 = (struct s_141315870_32 *)a1->f0x888_64;
    if (v1 != NULL) {
        v2 = a1->f0x8f0_8;
        if (__builtin_expect(!!((uint8_t)sub_1413158c0(v1, a1->f0x898_32, (uint8_t)v2) != 0), 0)) {
            return *(ptr_u *)(v1->f0xb0_64 + ((uint64_t)(uint32_t)v2 << 3));
        }
    }
    return NULL;
}

int8_t sub_1413158c0(struct s_1413158c0_0 *a1, uint32_t a2, int8_t a3)
{
    int32_t v1;
    void *v2;

    if (__builtin_expect(!!(((a1 == NULL) | (a3 < 0)) != 0), 1)) {
        return 0;
    }
    v1 = a3;
    if (a1->f0xb8_16 <= v1) {
        return 0;
    }
    v2 = *(ptr_u *)(a1->f0xb0_64 + ((uint64_t)(uint32_t)v1 << 3));
    if (v2 != NULL) {
        if (a2 == 0 || *(uint32_u *)v2 == a2) {
            return 1;
        }
    }
    return 0;
}

void sub_141315910(struct s_141315910_0 *a1, void *a2, struct s_141315910_2 *a3, struct s_141315a90_1 *a4, uint16_t a5)
{
    uint16_t v1;
    uint32_t v2, v5;
    uint8_t v3;
    struct s_141315910_32 *v4;

    v1 = a5;
    sub_140e75c30(a1);
    a1->f0x0_16 = v1;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v2 = 0x1ffff;
    } else {
        v3 = a3->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)a3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x4_32 = v2;
    a1->f0x8_64 = 3;
    sub_1413159b0(a1, a4);
    a1->f0x60_64 = (uint64_t)a2;
    a1->f0x2_8 = a1->f0x2_8 | 1;
    return;
}

void sub_1413159b0(void *a1, struct s_141315a90_1 *a2)
{
    sub_141315a90(((struct s_140001550_33 *)(((char *)(a1)) + 8)), a2); return;
}

int32_t sub_1413159c0(struct s_1413159c0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v8;
    struct s_1413159c0_32 *v2;
    uint32_t v3, v5, v9;
    uint64_t v4, v6, v10, v11;
    struct s_1413159c0_33 *v7;
    uint8_t local_138[304];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return v1;
    }
    v2 = (struct s_1413159c0_32 *)sub_1408fea90(a1->f0x30_8, a1->f0x9c_32);
    if (v2 == NULL) {
        return v1;
    }
    v3 = v2->f0x68_32;
    if (v3 < 1) {
        return v1;
    }
    v4 = (int64_t)v3 + 1;
    v5 = 0;
    do {
        v6 = *(uint64_u *)(((char *)((void *)v2)) + (v4 << 3) + 16);
        if (v6 != 0) {
            *(uint64_u *)(local_138 + ((int64_t)v5 << 3) + 40) = v6;
            v5 = v5 + 1;
        }
        v4 = v4 - 1;
    } while (v4 > 1);
    for (;;) {
        if (v5 == 0) break;
        v7 = ((struct s_1413159c0_33 *)(*(ptr_u *)(local_138 + ((int64_t)v5 << 3) + 32)));
        v8 = v7->f0xd0_32;
        if ((v8 & 0x7ff) == 323) {
            if ((v8 & 0x1fc0000) != 0xc0000) break;
            v7->f0x27a_8 = v7->f0x27a_8 | 2;
            v1 = 0;
            break;
        }
        v9 = v7->f0x68_32;
        v5 = v5 - 1;
        if (v9 < 1) continue;
        v10 = (int64_t)v9 + 1;
        do {
            v11 = *(uint64_u *)(((char *)((void *)v7)) + (v10 << 3) + 16);
            if (v11 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v5 << 3) + 40) = v11;
                v5 = v5 + 1;
            }
            v10 = v10 - 1;
        } while (v10 > 1);
    }
    return v1;
}

void sub_141315a90(struct s_141315a90_0 *a1, struct s_141315a90_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v6;
    uint8_t v3, v7;
    struct s_141315a90_33 *v4;
    uint32_t v5, v9;
    struct s_141315a90_32 *v8;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x4_32;
    if (v1 > 2) {
        return;
    }
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = 0;
        for (;;) {
            v3 = a2->f0x30_8;
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
            v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            if (*(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 8) == ((((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000))) {
                return;
            }
            v2 = v2 + 1;
            if ((uint32_t)v1 == v2) break;
        }
    }
    a1->f0x4_32 = v1 + 1;
    v6 = (uint64_t)a1 + ((uint64_t)(uint32_t)v1 << 2) + 8;
    *(uint32_u *)v6 = 0x1ffff;
    v7 = a2->f0x30_8;
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
    v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    *(uint32_u *)v6 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    return;
}

void *sub_141315b70(struct s_141315b70_0 *a1)
{
    struct s_141315b70_32 *v1;

    v1 = (struct s_141315b70_32 *)a1->f0x880_64;
    if (v1 == NULL) {
        v1 = (struct s_141315b70_32 *)sub_144f97130(944);
        if (v1 != NULL) {
            v1->f0x0_16 = 0;
            v1->f0x2_8 = 0;
            v1->f0x4_64 = 0x30001ffff;
            v1->f0xc_32 = 0;
            sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)v1)) + 32)));
            sub_140805840(((struct s_1400554e0_0 *)(((char *)((void *)v1)) + 112)));
            v1->f0x78_64 = 16;
            v1->f0xc0_64 = 16;
            v1->f0x1c8_32 = 3;
            v1->f0x1cc_8 = 0;
            v1->f0x1d0_64 = 8;
            v1->f0x1f8_64 = 8;
            v1->f0x280_32 = 3;
            v1->f0x284_8 = 0;
            v1->f0x290_64 = 32;
            v1->f0x3af_8 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 920) = 0;
            v1->f0x3a8_32 = 0;
            sub_140e75c30(((struct s_14034fa30_0 *)(v1)));
        }
        a1->f0x880_64 = (uint64_t)v1;
    }
    return (void *)v1;
}

int32_t sub_141315c50(struct class_14632faf0 *a1, uint8_t a2)
{
    uint64_t r9;
    struct s_141315da0_1 *v1;
    struct s_141315c50_32 *v2;
    uint32_t v3, v13;
    struct s_141315c50_33 *v4;
    struct s_144fe47a0_0 *v5;
    uint64_t v6, v12;
    struct s_141314820_0 *v7;
    uint8_t v8;
    struct s_141315c50_34 *v9, *v10, *v11;
    uint8_t local_58;

    v1 = (struct s_141315da0_1 *)a1->f0x248_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141315c50_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_141315c50_33 *)sub_144d9f7c0(v3);
    if (v4 != NULL && (int32_t)v4->f0x170_32 < 0) {
        return 0;
    }
    v5 = (struct s_144fe47a0_0 *)a1->f0x238_64;
    v6 = (r9 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v5 != NULL && ((uint32_t)a1->f0x230_64 & 0x400) != 0), 0)) {
        v7 = (struct s_141314820_0 *)sub_1450da490(v3);
        v6 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        if (v7 != NULL) {
            local_58 = 0;
            if ((uint8_t)sub_141314820(v7, v5, ((struct s_1400095e0_35 *)(&local_58))) != 0) {
                v8 = local_58;
                if (__builtin_expect(!!((v8 & 1) != 0), 0)) {
                    if (sub_144fe47a0(v5) != (uint64_t)v2) {
                        return 0;
                    }
                }
                v6 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)((v8 & 0x10) == 0);
            }
        }
    }
    v9 = (struct s_141315c50_34 *)a1->f0x890_64;
    v10 = (struct s_141315c50_34 *)a1->f0x888_64;
    v11 = (struct s_141315c50_34 *)(a2 == 0 ? (uint64_t)v10 : (v9 == NULL ? (uint64_t)v10 : (uint64_t)v9));
    if (__builtin_expect(!!((uint8_t)sub_141315da0(v2, v1, v11, v6) == 0), 1)) {
        return 0;
    }
    v12 = a1->f0x230_64;
    v13 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if ((v12 >> 29) & 1) {
        return v13;
    }
    if (v11 != NULL && v11->f0x8c_32 != 0) {
        sub_141316020(v2->f0x9c_32);
        v12 = a1->f0x230_64;
    }
    a1->f0x230_64 = v12 | 0x20000000;
    return v13;
}

int8_t sub_141315da0(struct s_141315da0_0 *a1, struct s_141315da0_1 *a2, struct s_141315da0_2 *a3, uint8_t a4)
{
    uint64_t v1, v7;
    struct s_140264ac0_0 *v2;
    bool v3;
    uint8_t v4;
    uint32_t v5, v6, v8;
    uint8_t local_33;
    uint8_t local_32;
    uint8_t local_31;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 0;
    }
    sub_141315ee0(a1->f0x9c_32, ((struct s_140188910_0 *)(a2)));
    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v1)));
    if (__builtin_expect(!!((a2->f0xb3_8 & 0x10) == 0), 0)) {
        local_31 = 1;
        sub_140264ac0(v2, 0x50f41d50, &local_31, 2);
    }
    sub_141315f30(a1, a2);
    v3 = a4 == 0;
    if (__builtin_expect(!!(v3), 1)) {
        v4 = 0;
    } else {
        v5 = a2->f0x68_32;
        if (v5 != 0) {
            local_32 = 1;
            sub_140264ac0(v2, v5, &local_32, 2);
            v4 = 1;
        } else {
            v4 = 0;
        }
    }
    if (a3 == NULL) {
        return v4;
    }
    if (a3->f0x8c_32 != 0) {
        v6 = a2->f0x0_32;
        if ((uint8_t)sub_140dcf0f0(v6) != 0) {
            v7 = 0x924cfef6;
        } else {
            v7 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_141315fd0)(v6, 246)   != 0 ? (uint64_t)0x4e9cf9e3 : 0x7f2624fd;
        }
        sub_1404b8950(v2, v7, ((char *)((void *)a3)) + 140, 2);
        v4 = 1;
    }
    if (v3) {
        return v4;
    }
    v8 = a3->f0x90_32;
    if (v8 == 0) {
        return v4;
    }
    local_33 = 1;
    sub_140264ac0(v2, v8, &local_33, 2);
    return 1;
}

void sub_141315ee0(uint32_t a1, struct s_141315ee0_1 *a2)
{
    void *v1;
    struct s_1452173e0_0 *v2;

    v1 = (void *)sub_144f12500(a1);
    if (v1 != NULL) {
        if (a2->f0x64_32 != 0) {
            sub_1451c3a70();
            v2 = (struct s_1452173e0_0 *)sub_1403004d0(a2->f0x64_32);
            if (v2 != NULL) {
                sub_1452173e0(v2, v1, 1, 5); return;
            }
        }
    }
    return;
}

void sub_141315f30(struct s_141315f30_0 *a1, struct s_141315f30_1 *a2)
{
    uint32_t v1, v3, v4, v6;
    struct s_1404b8950_0 *v2;
    uint64_t v5;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144ef3230(v1) == 0) {
        return;
    }
    v2 = (struct s_1404b8950_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v1))));
    v3 = a2->f0x0_32;
    v4 = a2->f0x54_32;
    if ((uint8_t)sub_140dcf0f0(v3) != 0) {
        v5 = 0x9fd68175;
    } else {
        v5 = (uint8_t)sub_141315fd0(v3) != 0 ? (uint64_t)0x9c11ef50 : 0x9be8450c;
    }
    v6 = v4 - 1;
    if (v6 <= 4) {
        sub_1404b8950(v2, v5, ((void *)(*(uint64_u *)(g_1463bbf58 + ((uint64_t)v6 << 3)))), 2); return;
    }
    return;
}

int8_t sub_141315fd0(uint32_t a1)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_20[12];

    sub_14300d330(((struct s_140004ce0_1 *)(local_20)));
    v1 = *(ptr_u *)local_20;
    v2 = *(uint32_u *)&local_20[8];
    v3 = (uint64_t)v2 << 2;
    v4 = ((char *)(v1)) + v3;
    if (v2 == 0) {
        return v1 != v4;
    }
    do {
        if (__builtin_expect(!!(*(uint32_u *)v1 == a1), 1)) {
            return v1 != v4;
        }
        v1 = ((char *)(v1)) + 4;
        v3 = v3 - 4;
    } while (v3 != 0);
    return v4 != v4;
}

uint64_t sub_141316020(uint32_t a1)
{
    void *v1, *v2;

    v1 = (void *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return   (uint64_t)v1;
    }
    v2 = ((char *)(v1)) + 8144;
    sub_140a00d80(((struct s_140030170_0 *)(v2)), 0);
    ((void (*)(FD_ANYARGS))sub_140a00ca0)(v2, 0);
    ((void (*)(FD_ANYARGS))sub_140bd3520)(v2, 0);
    ((uint64_t (*)(FD_ANYARGS))sub_141476b70)(v2, 0);
    sub_140fc8c50(((struct s_140030170_0 *)(v2)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140437dc0)(((struct s_140030170_0 *)(v2)))));
}

void sub_141316080(struct s_141316080_0 *a1, void *a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141316080_32 *v1;
    struct s_141316080_33 *v2;
    uint32_t v3, v5, v8;
    uint64_t v4, v6, v9, v10;
    struct s_141316080_34 *v7;
    struct s_141220d30_0 *v11;
    uint8_t local_158[304];

    v1 = (struct s_141316080_32 *)a1->f0x238_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_141316080_33 *)sub_140960030(v1->f0x30_8, v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x68_32;
    if (v3 >= 1) {
        v4 = (int64_t)v3 + 1;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(((char *)((void *)v2)) + (v4 << 3) + 16);
            if (v6 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v5 << 3) + 40) = v6;
                v5 = v5 + 1;
            }
            v4 = v4 - 1;
        } while (v4 > 1);
        while (v5 != 0) {
            v7 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_158 + ((int64_t)v5 << 3) + 32)));
            if ((v7->f0xd0_32 & 0x7ff) == 323) {
                sub_141317270(((struct s_141317270_0 *)(v7)), ((uint64_t)(a2)), ((uint64_t)(a3)), a4, a5, a6); return;
            }
            v8 = v7->f0x68_32;
            v5 = v5 - 1;
            if (v8 < 1) continue;
            v9 = (int64_t)v8 + 1;
            do {
                v10 = *(uint64_u *)(((char *)((void *)v7)) + (v9 << 3) + 16);
                if (v10 != 0) {
                    *(uint64_u *)(local_158 + ((int64_t)v5 << 3) + 40) = v10;
                    v5 = v5 + 1;
                }
                v9 = v9 - 1;
            } while (v9 > 1);
        }
    }
    if (sub_141317700(a1) == (uint64_t)a2) {
        return;
    }
    v11 = (struct s_141220d30_0 *)sub_141564050(v1);
    if (v11 != NULL) {
        sub_141220d30(v11, a2, ((uint64_t)(a3)));
    }
    if (a3 != NULL) {
        v2->f0x231_8 = v2->f0x231_8 | 0x40;
    }
    return;
}

void sub_1413161b0(struct class_14632faf0 *a1)
{
    uint64_t v1, v10, v11, v14, v15;
    struct s_1410142f0_0 *v2;
    struct s_1413161b0_32 *v3;
    struct s_1413144c0_0 *v4;
    struct s_140a0ae50_0 *v5;
    struct s_141314580_1 *v6;
    struct s_143039a60_0 *v7;
    struct s_1414aa460_1 *v8;
    struct s_1413161b0_33 *v9;
    struct s_1413161b0_34 *v12;
    struct s_14120a580_1 *v13;
    uint32_t v16;
    uint8_t local_2d;
    uint32_t local_2c;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0x232_8 & 0x40) == 0) {
        if ((uint8_t)sub_141312880(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)(a1->f0x238_64)), &local_2c) != 0) {
            v1 = local_2c;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1);
            sub_144ecf9b0(); return;
        }
        v2 = (struct s_1410142f0_0 *)a1->f0x238_64;
        sub_141315c50(a1, 0);
        sub_141fc6290(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if ((a1->f0x230_8 & 4) == 0) {
            if (5.0f > a1->f0xd4_f32) goto L_b23;
        }
        if ((int8_t)a1->f0x8f0_8 <= -1) {
            if ((uint8_t)sub_141315140(a1) == 0) goto L_b23;
        }
        if (__builtin_expect(!!((uint8_t)sub_1413159c0(((struct s_1400016d0_33 *)(a1->f0x238_64))) != 0), 1)) {
            v3 = (struct s_1413161b0_32 *)sub_141315870(a1);
            if ((int8_t)a1->f0x230_8 >= 0) {
                if ((uint8_t)sub_1413158c0(((struct s_1403c5e10_32 *)(a1->f0x888_64)), a1->f0x898_32, a1->f0x8f0_8) != 0) {
                    if (v3 != NULL) {
                        if (v3->f0x4_32 != 0) {
                            v4 = ((struct s_1413144c0_0 *)(*(ptr_u *)&g_14ab7f988));
                            v5 = (struct s_140a0ae50_0 *)a1->f0x10_64;
                            v6 = (struct s_141314580_1 *)sub_141317740(a1);
                            v7 = (struct s_143039a60_0 *)sub_1413144c0(v4, v2, v6, v5);
                            v8 = (struct s_1414aa460_1 *)sub_143039a60(v7, v3->f0x4_32);
                            if (v8 != NULL) {
                                if ((uint8_t)sub_142b47620(a1, v8, 0) == 0) {
                                    sub_144ecf9b0(); return;
                                }
                            }
                        }
                    }
                    v9 = (struct s_1413161b0_33 *)sub_140e34740(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1);
                    if (v9 != NULL && (v9->f0xd0_32 & 0x1fc0000) != 0x140000) {
                        if ((uint8_t)sub_14134c740(v9, 1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0) == 0) {
                            sub_144ecf9b0(); return;
                        }
                        sub_142f85410(v9, 32);
                    }
                    v1 = 2;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1);
                    sub_144ecf9b0(); return;
                }
            }
            v10 = sub_145ec2fe0(a1, v3, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
            v11 = a1->f0x230_64;
            if (((uint8_t)(((uint32_t)v11 >> 27) & 1) | (uint8_t)v10) != 1) {
                sub_144ecf9b0(); return;
            }
            a1->f0x8c8_64 = (uint64_t)v3;
            a1->f0x230_64 = (v11 & 0xfffffffffffffe3f) | 0x140;
            v12 = ((struct s_1403c84d0_41 *)(*(ptr_u *)&g_14ab7f650));
            v13 = (struct s_14120a580_1 *)sub_1400ff260(((struct s_1400262f0_0 *)(v12->f0x160_64)), v12->f0x168_16, a1->f0x898_32);
            sub_141316080(a1, v13, v3, 255, 1, (uint8_t)(((uint32_t)v11 >> 20) & 1));
            sub_1416b48a0(a1, v13);
            v14 = sub_141313e00(((struct s_1403c5e10_32 *)(a1->f0x888_64)));
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), (uint32_t)v14);
            if ((uint32_t)v14 != 5) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
            }
            a1->f0x8c8_64 = 0;
            a1->f0x8d0_16 = 0xffff;
            a1->f0x8f0_8 = 255;
            sub_144ecf9b0(); return;
        }
    L_b23:
        if ((uint8_t)sub_141313e20(a1) != 0) {
            v1 = 5;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1);
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_1413cb800(a1, ((struct s_140014c20_0 *)(a1->f0x888_64))) == 0) {
            v15 = sub_144dc06c0(a1->f0x8a0_32);
            if ((uint32_t)v15 > *(uint32_u *)&g_1492de7b0) {
                a1->f0x232_8 = a1->f0x232_8 | 0x40;
                v1 = 0;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1);
                sub_144ecf9b0(); return;
            }
        } else {
            a1->f0x8a0_32 = *(uint32_u *)&g_14abbef40;
        }
        local_2d = 0;
        if ((uint8_t)sub_1415256b0(a1, &local_2d) == 0) {
            v16 = a1->f0x230_64;
            if ((v16 >> 18) & 1) {
                if ((v16 >> 17) & 1) {
                    sub_141317f90(a1);
                } else {
                    sub_141317f20(a1, ((struct s_140398870_32 *)(a1->f0x888_64)));
                }
            }
        } else {
            sub_141317b70(a1, local_2d);
            sub_1410142f0(v2);
        }
        sub_1413145f0(a1);
        sub_14162bd40(a1);
        sub_141314c90(a1);
        sub_142b4b450(a1);
        sub_141312a20(v2, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
        sub_141fc62c0(a1);
        sub_144ecf9b0(); return;
    }
    sub_141314c90(a1);
    v1 = 0;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0(); return;
}

void *sub_141316530(struct s_141316530_0 *a1, struct s_141316530_1 *a2, uint8_t a3)
{
    struct s_141316530_36 *v1;
    uint32_t v2, v8, v12, v21, v24;
    struct s_141316530_37 *v3;
    void *v4, *v20, *v23;
    struct s_141316530_32 *v5;
    struct s_141316530_38 *v6, *v10;
    struct s_141316530_39 *v7;
    struct s_141316530_40 *v9;
    struct s_141316530_41 *v11;
    struct s_141316530_43 *v13;
    struct s_141316530_44 *v14;
    uint16_t v15;
    struct s_141316530_33 *v16, *v18;
    uint64_t v17, v19;
    struct s_141316530_34 *v22;
    struct s_141316530_35 *v25;
    uint8_t local_68[36];
    uint8_t local_40[24];

    if (a2 == NULL) {
        return NULL;
    }
    if (__builtin_expect(!!(a3 == 0), 0)) {
        if ((uint8_t)sub_141316830(a2) == 0) goto L_b3;
    }
    v1 = (struct s_141316530_36 *)sub_141314150(a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x40_32;
        if (a1 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_144e72540(a1->f0x9c_32) != 0), 0)) {
                v2 = v1->f0x44_32;
            }
        }
        v3 = ((struct s_141220830_33 *)(*(ptr_u *)&g_148efed98));
        v4 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v3->f0x10_64)), v3->f0x18_16, v2);
        if (v4 != NULL) {
            return v4;
        }
        v4 = (void *)((struct class_1463c0030 *)(v3))->sub_141318e90(a1, a2, v2);
        if (v4 != NULL) {
            return v4;
        }
    }
L_b3:
    if (__builtin_expect(!!(a2->f0x30_8 == 4), 0)) {
        v5 = (struct s_141316530_32 *)sub_144eaa5a0(a2->f0x9c_32);
        if (v5 != NULL) {
            v6 = (struct s_141316530_38 *)v5->f0x28_64;
            if (v6 != NULL) {
                sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_40)), 0x261f8391);
                *(ptr_u *)local_68 = (void *)&g_1466220f0;
                *(uint32_u *)&local_68[32] = 0;
                *(uint64_u *)&local_68[8] = 0xe4df46d500000000;
                *(uint8_t *)&local_68[16] = 0;
                if ((uint8_t)sub_145334920(v6, local_68, ((struct s_140001550_33 *)(local_40)), v5->f0x14_32) != 0) {
                    v7 = ((struct s_141220830_33 *)(*(ptr_u *)&g_148efed98));
                    v8 = *(uint32_u *)&local_68[32];
                    v4 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v7->f0x10_64)), v7->f0x18_16, v8);
                    if (v4 != NULL) {
                        return v4;
                    }
                    v4 = (void *)((struct class_1463c0030 *)(v7))->sub_141318e90(a1, a2, v8);
                    if (v4 != NULL) {
                        return v4;
                    }
                    v9 = ((struct s_141316530_40 *)(*(ptr_u *)&g_148efed98));
                    if (sub_1400ff260(((struct s_1400262f0_0 *)(v9->f0x88_64)), v9->f0x90_16, *(uint32_u *)&local_68[32]) != 0) {
                        return NULL;
                    }
                }
                v10 = (struct s_141316530_38 *)v5->f0x28_64;
                if (v10 != NULL) {
                    v11 = (struct s_141316530_41 *)v10->f0x28_64;
                    if (v11 != NULL) {
                        v12 = *(uint32_u *)(v11->f0x10_64 + 768);
                        if (v12 != 0) {
                            v13 = ((struct s_141220830_33 *)(*(ptr_u *)&g_148efed98));
                            v4 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v13->f0x10_64)), v13->f0x18_16, v12);
                            if (v4 != NULL) {
                                return v4;
                            }
                            v4 = (void *)((struct class_1463c0030 *)(v13))->sub_141318e90(a1, a2, v12);
                            if (v4 != NULL) {
                                return v4;
                            }
                            v14 = ((struct s_141316530_40 *)(*(ptr_u *)&g_148efed98));
                            if (sub_1400ff260(((struct s_1400262f0_0 *)(v14->f0x88_64)), v14->f0x90_16, *(uint32_u *)(v11->f0x10_64 + 768)) != 0) {
                                return NULL;
                            }
                        }
                    }
                }
            }
            v4 = (void *)((struct class_1463c0030 *)(*(uint64_u *)&g_148efed98))->sub_141318e90(a1, a2, 0x146e9bbc);
            if (v4 != NULL) {
                return v4;
            }
        }
    }
    if ((a2->f0xb4_32 & 0x3e) != 50) {
        return NULL;
    }
    v15 = *(uint16_u *)&g_14ab72ec0;
    if (v15 == 0) {
        return NULL;
    }
    v16 = ((struct s_141316530_33 *)(*(ptr_u *)&g_14ab72eb8));
    v17 = v15;
    v18 = v16;
    do {
        v19 = v17 >> 1;
        v20 = ((char *)((void *)v18)) + (v19 << 4);
        v21 = *(uint32_u *)v20;
        v17 = v21 > 0x53a9649c ? v19 : ~v19 + v17;
        v18 = (struct s_141316530_33 *)(v21 < 0x53a9649d ? (uint64_t)v20 + 16 : (uint64_t)v18);
    } while ((int64_t)v17 > 0);
    if ((uint64_t)v18 == (uint64_t)v16 + ((uint32_t)v15 << 4) || v18->f0x0_32 != 0x53a9649d) {
        return NULL;
    }
    v22 = (struct s_141316530_34 *)v18->f0x8_64;
    if (v22 == NULL) {
        return NULL;
    }
    v23 = (void *)v22->f0x1c0_64;
    if (v23 != NULL) {
        v24 = *(uint32_u *)v23;
        if (v24 != 0) {
            v25 = ((struct s_140ec14f0_35 *)(*(ptr_u *)&g_148efed98));
            v4 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v25->f0x10_64)), v25->f0x18_16, v24);
            if (v4 != NULL) {
                return v4;
            }
        }
    }
    return NULL;
}

int32_t sub_141316830(struct s_141316830_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_141316830_32 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0xed_8 & 1) != 0) {
        return v1;
    }
    v2 = (struct s_141316830_32 *)sub_1450da490(a1->f0x9c_32);
    if (v2 != NULL && v2->f0x888_64 != 0) {
        return v1;
    }
    return 0;
}

void sub_141316870(struct s_141316870_0 *a1, uint8_t a2)
{
    uint32_t v1, v12, v15, v18, v19, v21, v25, v26, v28, v32, v33;
    uint64_t v2, v8, v11, v14, v16, v22, v29;
    void *v3, *v4, *v20;
    int32_t v5;
    uint8_t v6, v9;
    struct s_141316870_32 *v7;
    struct s_141316870_33 *v10;
    struct s_141fec290_0 *v13;
    struct s_141316870_34 *v17;
    struct s_141316d60_1 *v23;
    struct s_141316870_35 *v24;
    struct s_141316e80_0 *v27;
    struct s_141fec290_0 *v30;
    struct s_141316870_36 *v31;
    uint8_t local_188[32];
    uint32_t local_168;
    uint8_t local_164[20];
    uint32_t local_14c;
    uint8_t local_148[264];

    if (__builtin_expect(!!(a1->f0x60_64 == 0), 0)) {
        sub_140e75c80(a1); return;
    }
    a1->f0x2_8 = a1->f0x2_8 | 4;
    v1 = ((uint8_t)a1->f0x0_16 & 1) == 0 ? (uint32_t)0x3141cd66 : 0x7d7936c1;
    *(uint32_u *)local_164 = v1;
    if (a1->f0x70_32 != v1) {
        sub_140dc1770(((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 112)), local_164);
    }
    v2 = ((uint64_t)a2 << 1) + 5;
    v3 = ((char *)((void *)a1)) + 120;
    if (__builtin_expect(!!(a1->f0x7c_32 != 0 || a1->f0x1d4_32 != 0), 0)) {
        sub_14305c840(((struct s_140066dc0_0 *)(v3)), v2);
        sub_14305c8a0(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 464)), v2); return;
    }
    v4 = ((char *)((void *)a1)) + 464;
    sub_1404deb90(((struct s_140066dc0_0 *)(v3)), v2);
    *(ptr_u *)&local_164[12] = v4;
    sub_141316cb0(((struct s_140066dc0_0 *)(v4)), v2);
    v5 = (uint32_t)((struct class_1463c0030 *)(*(uint64_u *)&g_148efed98))->sub_141316ce0(((struct s_1405a6a00_1 *)(local_148)), ((struct s_141316ce0_2 *)(a1->f0x60_64)));
    if (v5 < 1) {
        sub_1404deb50(((struct s_140066dc0_0 *)(v3)));
        sub_141316ca0(((struct s_140683690_44 *)(*(uint64_u *)&local_164[12]))); return;
    }
    v6 = *(uint8_t *)&g_148efebb8;
    v7 = ((struct s_1403c84d0_41 *)(*(ptr_u *)&g_14ab7f650));
    v8 = 0;
    v9 = 0;
    do {
        v10 = ((struct s_141316870_33 *)(*(ptr_u *)(local_188 + (v8 << 3) + 72)));
        if (v10 == NULL) goto continue_b11;
        if ((v6 & 1) != 0 || (int8_t)v10->f0x159_8 > -1) {
            sub_141316c00(a1, v10->f0x48_32);
            sub_141316c00(a1, v10->f0x64_32);
            sub_141316c50(a1, v10->f0x50_32);
            sub_141316c00(a1, v10->f0x74_32);
            if ((v10->f0x15a_8 & 8) == 0) goto continue_b11;
            v11 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v7->f0x160_64)), v7->f0x168_16, v10->f0x90_32)));
            v9 = 1;
            if (v11 != 0) {
                v12 = a1->f0x4_32;
                *(uint64_u *)&local_164[4] = v11;
                v13 = (struct s_141fec290_0 *)sub_1404e2c40(v12);
                sub_141316e80(((struct s_1403c5e10_32 *)(*(uint64_u *)&local_164[4])), &local_14c, v13);
                sub_141316c00(a1, local_14c);
            }
        }
    continue_b11:
        v8 = v8 + 1;
    } while ((uint32_t)v5 != v8);
    if ((v9 & 1) == 0) {
        sub_1404deb50(((struct s_140066dc0_0 *)(v3)));
        sub_141316ca0(((struct s_140683690_44 *)(*(uint64_u *)&local_164[12]))); return;
    }
    if (a1->f0xc_32 == 0) {
        sub_1404deb50(((struct s_140066dc0_0 *)(v3)));
        sub_141316ca0(((struct s_140683690_44 *)(*(uint64_u *)&local_164[12]))); return;
    }
    v14 = 0;
    do {
        v15 = *(uint32_u *)(((char *)((void *)a1)) + (v14 << 2) + 16);
        v16 = (uint64_t)v15 & 0x1ffff;
        if (v16 == 0x1ffff) goto continue_b28;
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
        if (v17 == NULL) goto continue_b28;
        v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
        if (((v18 >> 17) & 0x3ff) != v15 >> 22) goto continue_b28;
        v19 = v17->f0x30_32;
        if ((v18 & v19) != v19) goto continue_b28;
        v20 = (void *)v17->f0x0_64;
        if (v20 == NULL) goto continue_b28;
        v21 = a1->f0x4_32;
        v22 = (uint64_t)v21 & 0x1ffff;
        if (v22 == 0x1ffff) {
            v23 = NULL;
        } else {
            v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
            if (v24 == NULL) {
                v23 = NULL;
            } else {
                v25 = *(uint32_u *)(v24->f0x28_64 + (v22 << 2));
                v26 = v24->f0x30_32;
                v23 = (struct s_141316d60_1 *)((((v21 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v26) ^ v26)) != 0 ? 0 : v24->f0x8_32 * (uint32_t)v22 + v24->f0x0_64);
            }
        }
        v27 = (struct s_141316e80_0 *)sub_141316d60(((struct s_1400016d0_33 *)(((char *)(v20)) + (uint32_t)v16 * v17->f0x8_32)), v23);
        if (v27 == NULL) goto continue_b28;
        v28 = a1->f0x4_32;
        v29 = (uint64_t)v28 & 0x1ffff;
        if (v29 == 0x1ffff) {
            v30 = NULL;
        } else {
            v31 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
            if (v31 == NULL) {
                v30 = NULL;
            } else {
                v32 = *(uint32_u *)(v31->f0x28_64 + (v29 << 2));
                v33 = v31->f0x30_32;
                v30 = (struct s_141fec290_0 *)((((v28 >> 22) ^ ((v32 >> 17) & 0x3ff)) | ((v32 & v33) ^ v33)) != 0 ? 0 : v31->f0x8_32 * (uint32_t)v29 + v31->f0x0_64);
            }
        }
        sub_141316e80(v27, &local_168, v30);
        sub_141316c00(a1, local_168);
    continue_b28:
        v14 = v14 + 1;
    } while (v14 < a1->f0xc_32);
    sub_1404deb50(((struct s_140066dc0_0 *)(v3)));
    sub_141316ca0(((struct s_140683690_44 *)(*(uint64_u *)&local_164[12]))); return;
}

void sub_141316c00(struct s_141316c00_0 *a1, uint32_t a2)
{
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1404deaa0(((char *)((void *)a1)) + 120, a2) == 0), 0)) {
            if (a1->f0x7c_32 != a1->f0x78_32) {
                sub_1404dea80(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 120)), a2); return;
            }
        }
    }
    return;
}

void sub_141316c50(struct s_141316c50_0 *a1, uint32_t a2)
{
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1404deaa0(((char *)((void *)a1)) + 464, a2) == 0), 0)) {
            if (a1->f0x1d4_32 != a1->f0x1d0_32) {
                sub_1404dea80(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 464)), a2); return;
            }
        }
    }
    return;
}

void sub_141316ca0(struct s_141316ca0_0 *a1)
{
    a1->f0xb4_8 = 0;
    sub_14305c900(((struct s_14305c900_0 *)(a1))); return;
}

void sub_141316cb0(struct s_141316cb0_0 *a1, uint32_t a2)
{
    sub_140e75cc0(a1);
    a1->f0xb4_8 = 1;
    sub_14305c8a0(a1, a2); return;
}

int32_t class_1463c0030::sub_141316ce0(struct s_1405a6a00_1 *a2, struct s_141316ce0_2 *a3)
{
    uint16_t v1, v2;
    uint64_t v3, v4, v5;
    uint32_t v6;

    a2->f0x0_64 = 32;
    if (a3 == NULL) {
        return 0;
    }
    v1 = a3->f0x18_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = this->f0x30_16;
    v3 = 0;
    v4 = 0;
    do {
        v5 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(this->f0x28_64)), v2, *(uint32_u *)(a3->f0x10_64 + (v3 << 2)))));
        if (v5 != 0) {
            v6 = v4 + 1;
            a2->f0x4_32 = v6;
            *(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)v4 << 3) + 8) = v5;
            v4 = v6;
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    return v4;
}

uint64_t sub_141316d60(struct s_1406f8b80_2 *a1, struct s_141316d60_1 *a2)
{
    struct s_141316d60_32 *v1;
    struct s_141316d60_33 *v2;
    uint64_t v3;
    uint32_t v4;
    void *v5;
    uint32_t local_1c;

    v1 = (struct s_141316d60_32 *)sub_141316e00(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (a2 == NULL) {
        v2 = ((struct s_1403c84d0_41 *)(*(ptr_u *)&g_14ab7f650));
        v3 = v1->f0x10_32;
        return ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v2->f0x160_64)), v2->f0x168_16, v3)));
    }
    sub_141316e40(&local_1c, a2->f0x9c_32, a1);
    v4 = local_1c;
    if (v4 == 0) {
        v2 = ((struct s_1403c84d0_41 *)(*(ptr_u *)&g_14ab7f650));
        v3 = v1->f0x10_32;
        return ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v2->f0x160_64)), v2->f0x168_16, v3)));
    }
    if ((uint8_t)sub_141316e20(v4) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_14149b2d0(v4) == 0), 1)) {
            v2 = ((struct s_1403c84d0_41 *)(*(ptr_u *)&g_14ab7f650));
            v3 = v1->f0x10_32;
            return ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v2->f0x160_64)), v2->f0x168_16, v3)));
        }
        v5 = ((char *)((void *)v1)) + 20;
    } else {
        v5 = ((char *)((void *)v1)) + 16;
    }
    v2 = ((struct s_1403c84d0_41 *)(*(ptr_u *)&g_14ab7f650));
    v3 = *(uint32_u *)v5;
    return ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v2->f0x160_64)), v2->f0x168_16, v3)));
}

uint64_t sub_141316e00(struct s_141316fe0_1 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_141316fe0(((struct s_141220200_32 *)(*(uint64_u *)&g_14ab7f650)), a1)));
}

int8_t sub_141316e20(uint32_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_141315fd0(a1) | (a1 == 0x8824e6e8);
    return v1;
}

void sub_141316e40(void *a1, uint32_t a2, struct s_1406f8b80_2 *a3)
{
    struct s_1452fbe00_1 *v1;

    *(uint32_u *)a1 = 0;
    v1 = (struct s_1452fbe00_1 *)sub_144f3f020(a2);
    if (v1 == NULL) {
        return;
    }
    sub_1406f8b80(v1, a1, a3); return;
}

int32_t sub_141316e80(struct s_141316e80_0 *a1, void *a2, struct s_141fec290_0 *a3)
{
    void *v1, *v5, *v9, *v12, *v16, *v19, *v23;
    uint32_t v2, v3;
    uint16_t v4, v11, v18;
    uint64_t v6, v7, v8, v13, v14, v15, v20, v21, v22;
    int32_t v10, v17, v24;

    if (a3 == NULL) {
        v1 = ((char *)((void *)a1)) + 16;
        v2 = *(uint32_u *)v1;
        *(uint32_u *)a2 = v2;
        return v2;
    }
    v3 = (uint32_t)sub_141fec290(a3);
    if (__builtin_expect(!!(v3 == 4), 0)) {
        v4 = a1->f0x28_16;
        if (v4 == 0) {
            v1 = ((char *)((void *)a1)) + 16;
            v2 = *(uint32_u *)v1;
            *(uint32_u *)a2 = v2;
            return v2;
        }
        v5 = (void *)a1->f0x20_64;
        v6 = v4;
        v7 = (uint64_t)v5;
        do {
            v8 = v6 >> 1;
            v9 = (void *)(v7 + (v8 << 3));
            v10 = *(uint32_u *)v9;
            v6 = v10 > 3 ? v8 : ~v8 + v6;
            v7 = v10 < 4 ? (uint64_t)v9 + 8 : v7;
        } while ((int64_t)v6 > 0);
        if (v7 == (uint64_t)v5 + ((uint64_t)v4 << 3) || *(uint32_u *)v7 != 4) {
            v1 = ((char *)((void *)a1)) + 16;
            v2 = *(uint32_u *)v1;
            *(uint32_u *)a2 = v2;
            return v2;
        }
    } else {
        if (v3 == 3) {
            v11 = a1->f0x28_16;
            if (v11 == 0) {
                v1 = ((char *)((void *)a1)) + 16;
                v2 = *(uint32_u *)v1;
                *(uint32_u *)a2 = v2;
                return v2;
            }
            v12 = (void *)a1->f0x20_64;
            v13 = v11;
            v14 = (uint64_t)v12;
            do {
                v15 = v13 >> 1;
                v16 = (void *)(v14 + (v15 << 3));
                v17 = *(uint32_u *)v16;
                v13 = v17 > 2 ? v15 : ~v15 + v13;
                v14 = v17 < 3 ? (uint64_t)v16 + 8 : v14;
            } while ((int64_t)v13 > 0);
            if (v14 != (uint64_t)v12 + ((uint64_t)v11 << 3) && *(uint32_u *)v14 == 3) {
                v1 = (void *)(v14 + 4);
                v2 = *(uint32_u *)v1;
                *(uint32_u *)a2 = v2;
                return v2;
            }
            v18 = v11;
        } else {
            if (v3 != 1) {
                v1 = ((char *)((void *)a1)) + 16;
                v2 = *(uint32_u *)v1;
                *(uint32_u *)a2 = v2;
                return v2;
            }
            v18 = a1->f0x28_16;
        }
        if (v18 == 0) {
            v1 = ((char *)((void *)a1)) + 16;
            v2 = *(uint32_u *)v1;
            *(uint32_u *)a2 = v2;
            return v2;
        }
        v20 = v18;
        v19 = (void *)a1->f0x20_64;
        v21 = v20;
        v7 = (uint64_t)v19;
        do {
            v22 = v21 >> 1;
            v23 = (void *)(v7 + (v22 << 3));
            v24 = *(uint32_u *)v23;
            v21 = v24 > 0 ? v22 : ~v22 + v21;
            v7 = v24 < 1 ? (uint64_t)v23 + 8 : v7;
        } while ((int64_t)v21 > 0);
        if (v7 == (uint64_t)v19 + (v20 << 3) || *(uint32_u *)v7 != 1) {
            v1 = ((char *)((void *)a1)) + 16;
            v2 = *(uint32_u *)v1;
            *(uint32_u *)a2 = v2;
            return v2;
        }
    }
    v1 = (void *)(v7 + 4);
    v2 = *(uint32_u *)v1;
    *(uint32_u *)a2 = v2;
    return v2;
}

void *sub_141316fe0(struct s_141316fe0_0 *a1, struct s_141316fe0_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v6, v11, v14, v18, v20;
    struct s_141316fe0_37 *v3;
    struct s_141316fe0_38 *v4;
    uint64_t v5;
    struct s_141316fe0_32 *v7;
    bool v8;
    struct s_141316fe0_34 *v9;
    struct s_1413171a0_1 *v10;
    struct s_141316fe0_33 *v12;
    struct s_14047cb10_0 *v13;
    void *v15;
    struct s_141316fe0_35 *v16;
    struct s_141316fe0_39 *v17;
    struct s_141316fe0_36 *v19;
    uint32_t local_38;
    uint32_t local_34;

    if (a2 == NULL) {
        return NULL;
    }
    v1 = a2->f0x30_8;
    if (__builtin_expect(!!(v1 != 4), 0)) {
        if (v1 == 3) {
            sub_1413141a0(((struct s_140a34d00_32 *)(*(uint64_u *)&g_14ab7f988)), &local_34, a2);
            v2 = local_34;
            if (v2 != 0) {
                v3 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
                v4 = (struct s_141316fe0_38 *)sub_1400ff260(((struct s_1400262f0_0 *)(v3->f0x8_64)), v3->f0x10_16, v2);
                if (v4 != NULL) {
                    v5 = v4->f0x54_32;
                    return sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x148_64)), a1->f0x150_16, v5);
                }
            }
        }
    } else {
        v6 = a2->f0x9c_32;
        v7 = (struct s_141316fe0_32 *)sub_144eaa5a0(v6);
        v8 = v7 != NULL;
        if (v8 && (v7->f0x11c9_8 & 0x20) == 0) {
            v9 = (struct s_141316fe0_34 *)v7->f0x28_64;
            if (__builtin_expect(!!(v9 == NULL), 0)) {
                v10 = NULL;
                v9 = NULL;
                v11 = v7->f0x14_32;
            } else {
                v10 = (struct s_1413171a0_1 *)v9->f0x28_64;
                v11 = v7->f0x14_32;
            }
        } else {
            v12 = (struct s_141316fe0_33 *)sub_144fa4a90(v6);
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                v13 = (struct s_14047cb10_0 *)v12->f0x18_64;
                if (v13 == NULL) {
                    v10 = NULL;
                    v9 = NULL;
                } else {
                    sub_143aff840(&local_38, a2, ((struct class_1463f9720 *)(sub_14047cb00(v13))));
                    v14 = local_38;
                    v9 = (struct s_141316fe0_34 *)sub_140081790(v14);
                    v10 = (struct s_1413171a0_1 *)sub_1411ffe60(v14);
                }
            } else {
                v10 = NULL;
                v9 = NULL;
            }
            if (v8) {
                v11 = v7->f0x14_32;
            } else {
                v11 = 0;
            }
        }
        v15 = (void *)sub_1413171a0(a1, v10, v9, v11);
        if (__builtin_expect(!!(v15 != NULL), 0)) {
            return v15;
        }
        v16 = (struct s_141316fe0_35 *)sub_14536abf0(a2->f0x9c_32);
        if (__builtin_expect(!!(v16 != NULL), 0)) {
            v17 = (struct s_141316fe0_39 *)v16->f0x18_64;
            if (__builtin_expect(!!(v17 != NULL), 0)) {
                v18 = *(uint32_u *)(v17->f0x10_64 + 524);
                if (v18 != 0) {
                    v5 = v18;
                    return sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x148_64)), a1->f0x150_16, v5);
                }
            }
        }
    }
    v19 = (struct s_141316fe0_36 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a2, 0);
    if (__builtin_expect(!!(v19 == NULL), 1)) {
        return NULL;
    }
    v20 = v19->f0x10_32;
    if (v20 != 0) {
        v5 = v20;
        return sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x148_64)), a1->f0x150_16, v5);
    }
    return NULL;
}

void *sub_1413171a0(struct s_1413171a0_0 *a1, struct s_1413171a0_1 *a2, struct s_145334920_0 *a3, uint32_t a4)
{
    struct s_1400ff260_0 *v1;
    uint64_t v2, v3;
    void *v4;
    uint32_t v5;
    uint8_t local_68[36];
    uint8_t local_40[24];

    if (__builtin_expect(!!(a3 != NULL), 0)) {
        sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_40)), 0x2e5d0925);
        *(ptr_u *)local_68 = (void *)&g_1466220f0;
        *(uint32_u *)&local_68[32] = 0;
        *(uint64_u *)&local_68[8] = 0xe4df46d500000000;
        *(uint8_t *)&local_68[16] = 0;
        if ((uint8_t)sub_145334920(a3, local_68, ((struct s_140001550_33 *)(local_40)), a4) != 0) {
            v3 = *(uint32_u *)&local_68[32];
            v1 = (struct s_1400ff260_0 *)a1->f0x148_64;
            v2 = a1->f0x150_16;
            v4 = (void *)sub_1400ff260(v1, v2, v3);
            return v4;
        }
    }
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v5 = *(uint32_u *)(a2->f0x10_64 + 760);
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v1 = (struct s_1400ff260_0 *)a1->f0x148_64;
            v2 = a1->f0x150_16;
            v3 = v5;
            v4 = (void *)sub_1400ff260(v1, v2, v3);
            return v4;
        }
    }
    return NULL;
}

void sub_141317270(struct s_141317270_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;

    v1 = a5;
    v2 = a6;
    a1->f0x290_64 = a2;
    a1->f0x298_64 = a3;
    a1->f0x2a0_8 = a4;
    a1->f0x2a4_32 = 0;
    a1->f0x27a_16 = ((uint32_t)v2 << 10) | v1 | ((uint32_t)a1->f0x27a_16 & 0xfffffbfe);
    return;
}

void sub_1413172c0(struct class_14632faf0 *a1)
{
    uint64_t v1, v3, v10;
    uint32_t v2, v7;
    struct s_1413172c0_33 *v4;
    struct s_145a0d710_1 *v5;
    struct s_1413172c0_34 *v6;
    uint128_t v8;
    struct s_1413172c0_32 *v9;
    struct s_1413172c0_35 *v11;
    uint32_t local_14;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = sub_141312880(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)(a1->f0x238_64)), &local_14);
    v2 = local_14;
    if (__builtin_expect(!!(((v2 - 5 < 0xfffffffe) & (uint8_t)v1) == 1), 0)) {
        v3 = v2;
    } else {
        v4 = (struct s_1413172c0_33 *)sub_141317410(a1);
        if (v4 != NULL && (v4->f0xc0_8 & 4) == 0) {
            if (!(0.0f > a1->f0x878_f32)) {
                sub_144ecf9b0(); return;
            }
            v5 = (struct s_145a0d710_1 *)sub_1407f5bc0(((struct s_14034fa30_0 *)(v4->f0x348_64)));
            if (v5 == NULL) {
                sub_144ecf9b0(); return;
            }
            v6 = (struct s_1413172c0_34 *)v4->f0x230_64;
            if (v6 == NULL) {
                sub_144ecf9b0(); return;
            }
            v7 = v6->f0x48_32;
            if (v7 == 0) {
                sub_144ecf9b0(); return;
            }
            ((void (*)(FD_ANYARGS))sub_145a0d710)(a1->f0x10_64, v5, v7, -1.0f,   &v8);
            a1->f0x878_32 = v8;
            sub_144ecf9b0(); return;
        }
        v9 = (struct s_1413172c0_32 *)a1->f0x238_64;
        if (__builtin_expect(!!(v9 == NULL), 1)) {
            v3 = 5;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
            sub_144ecf9b0(); return;
        }
        v10 = ((uint64_t)(sub_144de6230(v9->f0x9c_32)));
        if (v10 != a1->f0x10_64) {
            v3 = 5;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
            sub_144ecf9b0(); return;
        }
        sub_140cebdf0(a1, 1);
        v11 = (struct s_1413172c0_35 *)a1->f0x248_64;
        if (__builtin_expect(!!(v11 == NULL), 0)) {
            v3 = 5;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
            sub_144ecf9b0(); return;
        }
        if ((int8_t)v11->f0xb4_8 < 0) {
            v3 = 5;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_141312d20(a1) != 0) {
            if (a1->f0x888_64 == 0) {
                sub_1416b48a0(a1, ((struct s_1403c5e10_32 *)(sub_141317700(a1))));
            }
            sub_141315140(a1);
            v3 = (uint32_t)sub_141313e00(((struct s_1403c5e10_32 *)(a1->f0x888_64)));
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
            sub_144ecf9b0(); return;
        }
        v3 = 5;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
    sub_144ecf9b0(); return;
}

void *sub_141317410(struct class_14632faf0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)sub_1413127c0(((struct s_1406692d0_0 *)(a1)), 285);
    if ((int32_t)v1 < 0 || a1->f0x68_32 <= v1) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 3) + 32);
    }
    return v2;
}

void sub_141317440(struct class_14632faf0 *a1)
{
    uint32_t v1;
    struct s_141317440_32 *v2;
    struct s_141317440_33 *v3;
    struct s_141317440_34 *v4;
    struct s_141317440_35 *v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2352)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2376)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2448)));
    a1->f0x230_8 = a1->f0x230_8 & 0xfa;
    sub_141317f90(a1);
    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v1 == 1), 1)) {
        sub_144ecf9b0(); return;
    }
    if (v1 != 3) {
        sub_141313330(a1);
    } else {
        v2 = (struct s_141317440_32 *)a1->f0x10_64;
        if (v2 != NULL) {
            v3 = (struct s_141317440_33 *)sub_1450da490(v2->f0x9c_32);
            if (v3 != NULL) {
                v4 = (struct s_141317440_34 *)v3->f0xb10_64;
                if (v4 != NULL) {
                    v5 = (struct s_141317440_35 *)v4->f0x4b8_64;
                    if (v5 != NULL && (v5->f0x15d_8 & 2) != 0) {
                        sub_144ecf9b0(); return;
                    }
                }
            }
        }
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xa1a4d4b5, *(uint32_u *)&g_1492de738);
        sub_140210930(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xe686db0a, 1);
    }
    sub_144ecf9b0(); return;
}

void sub_141317520(struct s_141317520_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_141317520_32 *v1;
    uint32_t v2, v4, v6, v7, v12;
    uint64_t v3;
    struct s_141317520_33 *v5;
    void *v8, *v9;
    uint8_t v10;
    struct s_141317520_34 *v11;

    v1 = (struct s_141317520_32 *)sub_1406d44d0(((struct s_14156c390_33 *)(a1->f0x30_64)), ((void *)(a1->f0x40_64)), a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = 0x1ffff;
        } else {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22 || (v7 = v5->f0x30_32, (v6 & v7) != v7)) {
                v4 = 0x1ffff;
            } else {
                v8 = (void *)v5->f0x0_64;
                if (v8 == NULL) {
                    v4 = 0x1ffff;
                } else {
                    v9 = ((char *)(v8)) + (uint32_t)v3 * v5->f0x8_32;
                    v10 = *(uint8_t *)(((char *)(v9)) + 48);
                    v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
                    v12 = (uint32_t)(((uint64_t)v9 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                    v4 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
                }
            }
        }
    }
    v1->f0x8_32 = v4;
    v1->f0x34_32 = (uint32_t)1 << (a3 & 0x1f);
    sub_14205b320(((struct s_141207a30_32 *)(a1))); return;
}

void sub_141317630(void *a1, struct s_140a35080_2 *a2, void *a3, void *a4)
{
    uint8_t local_128[258];

    if (a2 == NULL) {
        *(uint32_u *)a1 = 0;
    } else {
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
        sub_144ed0120(local_128, 0, a3);
        if (a4 == NULL) {
            a4 = *(ptr_u *)&g_14ab56e38;
        }
        sub_144ed0120(local_128, 1, a4);
        sub_140a35080(a1, ((struct s_1400704c0_1 *)(local_128)), a2);
    }
    return;
}

uint64_t sub_141317700(struct s_141317700_0 *a1)
{
    struct s_141220200_1 *v1;
    struct s_141316fe0_1 *v2;

    v1 = (struct s_141220200_1 *)a1->f0x248_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141316fe0_1 *)a1->f0x238_64;
    return sub_1412201c0(v1, ((struct s_140754e20_0 *)(sub_141317740(a1))), v2);
}

void *sub_141317740(struct s_141317740_0 *a1)
{
    struct s_141317740_32 *v1;
    struct s_1413140e0_0 *v2;
    struct s_141314820_0 *v3;
    uint8_t local_38[36];

    v2 = (struct s_1413140e0_0 *)a1->f0x238_64;
    v1 = (struct s_141317740_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(((v1 == NULL) | ((a1->f0x231_8 & 4) == 0)) == 0), 0)) {
        v3 = (struct s_141314820_0 *)sub_1450da490(v1->f0x9c_32);
        if (v3 != NULL) {
            *(uint128_u *)&local_38[16] = 0;
            *(uint32_u *)&local_38[32] = 0;
            if ((uint8_t)sub_141314820(v3, v2, ((struct s_1400095e0_35 *)(local_38))) != 0) {
                return *(ptr_u *)&local_38[16];
            }
        }
    }
    if (v2 == NULL) {
        return NULL;
    }
    return ((void *)(sub_1413140e0(v2, v1)));
}

void sub_1413177e0(struct class_14632faf0 *a1)
{
    struct s_141317a60_2 *v1;
    struct s_1413177e0_32 *v2;
    uint32_t v3, v7;
    uint8_t v4;
    uint64_t v5, v9, v11, v13, v14;
    bool v6;
    uint128_t v8, v10, v12;
    uint8_t local_d8[8];
    uint8_t local_d0;
    uint64_t local_c0;
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x2d4_32 = 0;
    v1 = (struct s_141317a60_2 *)a1->f0x888_64;
    sub_141317a60(a1, ((void *)(a1->f0x248_64)), v1);
    sub_141317b70(a1, 0);
    v2 = (struct s_1413177e0_32 *)a1->f0x238_64;
    if (v2 != NULL) {
        v3 = a1->f0x230_64;
        if (__builtin_expect(!!((v3 >> 8) & 1), 0)) {
            v4 = (v3 >> 20) & 1;
            v5 = ((uint64_t)(sub_141315870(a1)));
            local_d0 = v4;
            *(uint8_t *)local_d8 = 1;
        } else {
            v6 = ((uint8_t)v2->f0x34_32 & 1) == 0;
            if (!v6) {
                v7 = (int32_t)a1->f0xd0_32 >> 25;
                if (v7 != 0 && v7 != 5) goto L_141317874;
            }
            *(uint8_t *)local_d8 = 1;
            local_d0 = v6;
            v5 = 0;
        }
        sub_141316080(a1, v1, ((void *)(v5)), 255, *(uint64_u *)local_d8, local_d0);
    }
L_141317874:
    local_c0 = (uint64_t)sub_1403c0830;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_b8)), a1, 0, &local_c0, 8);
    v8 = *(uint128_u *)local_b8;
    *(ptr_u *)&local_b8[24] = (void *)sub_1403b4dc0;
    v9 = *(uint64_u *)&local_b8[24];
    *(uint64_u *)&local_58[16] = *(uint64_u *)&local_b8[16];
    *(uint64_u *)&local_58[24] = v9;
    *(uint128_u *)local_58 = v8;
    sub_140a53010(((struct s_14020d810_34 *)(a1->f0x2b8_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2352)), 0xabd2ee66, local_58, 1);
    local_c0 = (uint64_t)sub_1403b52c0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_b8)), a1, 0, &local_c0, 8);
    *(ptr_u *)&local_b8[24] = (void *)sub_1403b4dc0;
    v10 = *(uint128_u *)local_b8;
    v11 = *(uint64_u *)&local_b8[24];
    *(uint64_u *)&local_78[16] = *(uint64_u *)&local_b8[16];
    *(uint64_u *)&local_78[24] = v11;
    *(uint128_u *)local_78 = v10;
    sub_140a53010(((struct s_14020d810_34 *)(a1->f0x2b8_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2376)), 0xcd31e68f, local_78, 1);
    local_c0 = (uint64_t)sub_142b4a5b0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_b8)), a1, 0, &local_c0, 8);
    *(ptr_u *)&local_b8[24] = (void *)sub_1403b4dc0;
    v12 = *(uint128_u *)local_b8;
    v13 = *(uint64_u *)&local_b8[24];
    *(uint64_u *)&local_98[16] = *(uint64_u *)&local_b8[16];
    *(uint64_u *)&local_98[24] = v13;
    *(uint128_u *)local_98 = v12;
    sub_140a53010(((struct s_14020d810_34 *)(a1->f0x2b8_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2448)), 0x550a14cf, local_98, 1);
    v14 = a1->f0x230_64;
    if (!((v14 >> 16) & 1)) {
        sub_1410142f0(((struct s_1400016d0_33 *)(a1->f0x238_64)));
        v14 = a1->f0x230_64;
    }
    a1->f0x230_64 = v14 & 0xffffffffffefffbf;
    a1->f0x8f8_64 = 0;
    a1->f0x8a0_32 = *(uint32_u *)&g_14abbef40;
    sub_144ecf9b0();
    return;
}

void sub_141317a60(struct s_141317a60_0 *a1, void *a2, struct s_141317a60_2 *a3)
{
    uint64_t v1, v4;
    struct s_141316fe0_1 *v2;
    struct s_141317a60_32 *v3;
    uint32_t v5;

    v1 = a1->f0x230_64;
    v2 = (struct s_141316fe0_1 *)a1->f0x238_64;
    a1->f0x230_64 = v1 & 0xffffffffffffefff;
    if (__builtin_expect(!!(a3 == NULL || a2 == NULL || v2 == NULL), 0)) {
        return;
    }
    if ((a3->f0xc0_8 & 8) == 0) {
        return;
    }
    v3 = (struct s_141317a60_32 *)sub_141317b30(v2, *(uint32_u *)a2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        a1->f0x8a8_64 = 0;
    } else if ((uint64_t)v3 != a1->f0x888_64) {
        v4 = a1->f0x230_64;
        v5 = v3->f0xc0_32 & 0x10;
        a1->f0x230_64 = ((uint64_t)(v5 << 8) ^ 0x1000) | (((uint8_t)!((v1 >> 12) & 1) != (uint8_t)(v5 >> 4) ? v4 : (a1->f0x8a8_64 == (uint64_t)v3 ? v4 : v4 | 0x200000)) & 0xffffffffffffefff);
        a1->f0x8a8_64 = (uint64_t)v3;
    }
    return;
}

uint64_t sub_141317b30(struct s_141316fe0_1 *a1, uint32_t a2)
{
    struct s_141b2aba0_0 *v1;

    v1 = (struct s_141b2aba0_0 *)sub_141316fe0(((struct s_141220200_32 *)(*(uint64_u *)&g_14ab7f650)), a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142fef4d0(v1, a2);
}

void sub_141317b70(struct class_14632faf0 *a1, uint8_t a2)
{
    struct s_141317b70_32 *v1;
    struct s_141317b70_33 *v2;
    struct s_142fac600_0 *v3;
    uint8_t v4, v7;
    struct class_1463d1380 *v5;
    struct s_141318400_2 *v6;
    struct class_1463d1380 *v8;
    void *v9;
    uint128_t v10;
    uint32_t v11;
    uint64_t v12;
    float v13;
    struct s_141317b70_34 *v14;
    uint8_t local_59;

    v1 = (struct s_141317b70_32 *)a1->f0x888_64;
    local_59 = a2;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141317b70_33 *)a1->f0x248_64;
    if (v2 != NULL) {
        v3 = (struct s_142fac600_0 *)a1->f0x10_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
            if (((uint8_t (*)(FD_ANYARGS))v5->vt->vf20)(v5, v3)   == 0) {
                v4 = 0;
            } else {
                v4 = v2->f0x5c_32 != 0;
            }
        }
        v6 = (struct s_141318400_2 *)a1->f0x238_64;
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v8 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
            if (((uint8_t (*)(FD_ANYARGS))v8->vt->vf20)(v8, v6)   == 0) {
                v7 = 0;
            } else {
                v7 = v2->f0x60_32 != 0;
            }
        }
        if ((v4 | v7) == 1) {
            v9 = (void *)sub_141317ec0(a1);
            if (v9 != NULL) {
                if (__builtin_expect(!!(v4 != 0), 0)) {
                    sub_141317e40(v9, v3, v2->f0x5c_32);
                }
                if (v7 != 0) {
                    sub_141317e40(v9, v6, v2->f0x60_32);
                }
                sub_141317e70(((struct s_1401ef860_0 *)(*(uint64_u *)v9)), ((struct class_14633aab0 *)(a1->f0x2b8_64)));
            }
        }
    }
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x545bd8a4, 1);
    v10 = sub_141313170(a1);
    if (__builtin_expect(!!((a1->f0x230_32 >> 20) & 1), 0)) {
        v10 = 0;
    }
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x5242af95, 0);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x5c342b55, v10);
    v11 = a1->f0x230_64;
    if (a2 == 0) {
        if ((v11 & 0x40) == 0) {
            v12 = 0x94fd482e;
            goto L_b18;
        }
    }
    if (__builtin_expect(!!((v11 >> 20) & 1), 0)) {
        v10 = 0;
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xf5823377, v10);
        v12 = 0x47e83c51;
    } else {
        v13 = v1->f0x88_f32;
        if ((v11 >> 14) & 1) {
            v10 = (uint128_t)as_u32(f32_min_x86(v13, *(float_u *)&g_1492de79c));
            sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xf5823377, v10);
            v12 = 0x47e83c51;
        } else {
            v10 = (uint128_t)as_u32(v13);
            sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xf5823377, v10);
            v12 = 0x47e83c51;
        }
    }
L_b18:
    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x2b8_64)), v12);
    v14 = (struct s_141317b70_34 *)a1->f0x8f8_64;
    if (v14 != NULL) {
        v10 = v14->f0x5c_32;
    }
    sub_1413184b0(a1, v1, 0, 255, (uint32_t)v10);
    a1->f0x250_32 = 0;
    a1->f0x420_8 = 0;
    sub_141317ff0(a1, ((struct s_141317ff0_1 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x238_64)));
    sub_14112fcd0(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x172f8c31, a1->f0x420_8);
    sub_1413181a0(a1, ((struct s_14036c0e0_0 *)(v1)), ((struct s_141317a60_32 *)(a1->f0x8a8_64)), v10);
    if ((a1->f0x232_8 & 2) != 0) {
        sub_141317f90(a1); return;
    }
    sub_141317f20(a1, ((struct s_140398870_32 *)(v1))); return;
}

int32_t sub_141317e40(void *a1, struct s_142fac600_0 *a2, uint32_t a3)
{
    sub_142fac600(a2);
    return sub_1430c7ef0(a1, a2, a3);
}

void sub_141317e70(struct s_141317e70_0 *a1, struct s_141317e70_1 *a2)
{
    uint32_t v1, v3;
    struct s_141317e70_0 *v2;

    if (a2 == NULL) {
        return;
    }
    if (a1 != NULL) {
        v1 = atomic_add32((uint64_t)&a1->f0x10_32, 1);
    }
    v2 = (struct s_141317e70_0 *)a2->f0x200_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    a2->f0x200_64 = (uint64_t)a1;
    return;
}

void *sub_141317ec0(struct class_14632faf0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x2c8_64;
    if (v1 == NULL) {
        v1 = (void *)sub_144f97130(8);
        if (v1 != NULL) {
            sub_141317f00(v1);
        }
        a1->f0x2c8_64 = (uint64_t)v1;
    }
    return v1;
}

void *sub_141317f00(void *a1)
{
    *(uint64_u *)a1 = 0;
    sub_1430c7e40(a1);
    return a1;
}

void sub_141317f20(struct class_14632faf0 *a1, struct s_141317f20_1 *a2)
{
    uint32_t v1, v2;
    struct s_141317f20_32 *v3;
    struct s_1439c1240_0 *v4;

    sub_141317f90(a1);
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = a2->f0x98_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x9c_32;
    if (v2 != 0) {
        v3 = (struct s_141317f20_32 *)a1->f0x10_64;
        if (v3 != NULL) {
            v4 = (struct s_1439c1240_0 *)sub_1450bcca0(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_1439c1240(v4, v1, v2, ((void *)(__noarg)));
                a1->f0x231_8 = a1->f0x231_8 | 0x80;
            }
        }
    }
    return;
}

void sub_141317f90(struct class_14632faf0 *a1)
{
    uint64_t v1;
    struct s_141317f90_32 *v2;
    struct s_143990cb0_0 *v3;

    v1 = a1->f0x230_64;
    if (__builtin_expect(!!((int16_t)v1 >= 0), 1)) {
        return;
    }
    v2 = (struct s_141317f90_32 *)a1->f0x10_64;
    if (v2 != NULL) {
        v3 = (struct s_143990cb0_0 *)sub_1450bcca0(v2->f0x9c_32);
        if (v3 != NULL) {
            sub_143990cb0(v3);
            v1 = a1->f0x230_64;
        }
    }
    a1->f0x230_64 = v1 & 0xffffffffffff7fff;
    return;
}

void sub_141317ff0(struct class_14632faf0 *a1, struct s_141317ff0_1 *a2, struct s_141318400_2 *a3)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v20;
    struct s_141317ff0_32 *v2;
    void *v4, *v9, *v12, *v16;
    uint128_t v6, v10;
    struct s_144e4e3b0_3 *v17;
    uint64_t v18, v19;
    uint32_t local_30;
    uint32_t local_2c;

    a1->f0x420_8 = 1;
    sub_141316e80(((struct s_1403c5e10_32 *)(a2)), &local_2c, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v1 = local_2c;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = v3 - 1;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = v1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v1) goto continue_141318091;
                v15 = (v8 << 4) | v14;
                if (__builtin_expect(!!(v15 == -1), 1)) {
                    return;
                }
                v16 = ((char *)(v4)) + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 20;
                sub_141525790(&local_30, ((struct s_140085e10_32 *)(a2)), a3);
                v17 = (struct s_144e4e3b0_3 *)sub_1403854c0(((struct s_140018d40_32 *)(v16)), &local_30);
                if (v17 != NULL) {
                    a1->f0x250_32 = local_30;
                    sub_140b9df60(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x94b8367e, v17);
                    v18 = *(uint64_u *)&g_146df5b88;
                    v19 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
                    *(uint64_u *)&g_146df5b88 = v19;
                    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x1828131c, insert128(__clobbered_xmm3, as_u32((float)(int32_t)((uint32_t)v19 & 0x7fff) * 3.051851e-5f), 0, 32));
                }
                sub_140210950(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xddecf2ea, a2->f0xa0_32);
                sub_140210930(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x8e493fb2, (uint8_t)((a2->f0xc0_32 >> 9) & 1));
                return;
            continue_141318091:
                v20 = (v13 - 1) & v13;
                v13 = v20;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

void sub_1413181a0(struct class_14632faf0 *a1, struct s_1413181a0_1 *a2, struct s_1413181a0_2 *a3, uint128_t a4)
{
    uint64_t v1;
    uint32_t v2, v4, v6, v8, v9, v12, v14, v15, v16, v19;
    struct s_1413181a0_32 *v3;
    void *v5, *v10, *v13, *v17;
    uint128_t v7, v11;
    struct s_144e4e3b0_3 *v18;
    struct s_1453de340_3 *v20;
    uint32_t local_2c;
    uint8_t local_28[4];
    uint32_t local_24;

    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x71bd6648, a4);
    if (__builtin_expect(!!(((a3 == NULL) | (a2 == NULL)) != 0), 0)) {
        a1->f0x231_8 = a1->f0x231_8 & 0xef;
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x54080440, 0); return;
    }
    if (__builtin_expect(!!((a2->f0xc0_8 & 8) == 0), 0)) {
        a1->f0x231_8 = a1->f0x231_8 & 0xef;
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x54080440, 0); return;
    }
    if ((a3->f0xc0_8 & 0x10) != 0) {
        a1->f0x231_8 = a1->f0x231_8 & 0xef;
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x54080440, 0); return;
    }
    a1->f0x231_8 = a1->f0x231_8 | 0x10;
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x54080440, 1);
    v1 = a1->f0x230_64;
    if ((v1 >> 21) & 1) {
        sub_1402f0750(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xfe215ebf);
        v1 = a1->f0x230_64;
    }
    a1->f0x230_64 = v1 & 0xffffffffffdfffff;
    sub_141316e80(((struct s_1403c5e10_32 *)(a3)), &local_24, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v2 = local_24;
    if (v2 != 0) {
        v3 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v4 = v3->f0x20_32;
        if (v4 != 0) {
            v5 = (void *)v3->f0x28_64;
            v6 = v4 - 1;
            v7 = (uint8_t)v2 & 0x7f;
            v8 = v2 >> 7;
            for (;;) {
                v9 = v8 & v6;
                v10 = ((char *)(v5)) + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) != v2) goto continue_1413182ae;
                        v16 = (v9 << 4) | v15;
                        if (v16 == -1) goto break_b12;
                        v17 = ((char *)(v5)) + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 20;
                        sub_141318400(((struct s_140085e10_32 *)(a3)), local_28, ((struct s_1400016d0_33 *)(a1->f0x238_64)));
                        v18 = (struct s_144e4e3b0_3 *)sub_1403854c0(((struct s_140018d40_32 *)(v17)), local_28);
                        if (v18 == NULL) goto break_b12;
                        sub_140b9df60(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xc229be39, v18);
                        goto break_b12;
                    continue_1413182ae:
                        v19 = (v14 - 1) & v14;
                        v14 = v19;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
                v8 = v9 + 1;
            }
        }
    }
break_b12:
    sub_1413183d0(&local_2c, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v20 = (struct s_1453de340_3 *)sub_1402a23d0(a3->f0x74_32, local_2c);
    if (v20 == NULL) {
        return;
    }
    sub_140a0d870(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x9e4ca446, v20); return;
}

void sub_1413183d0(void *a1, struct s_1413183d0_1 *a2)
{
    uint32_t v1;

    if (a2 != NULL) {
        if ((uint8_t)sub_144e72540(a2->f0x9c_32) != 0) {
            v1 = 0x9a6ccfe;
            *(uint32_u *)a1 = v1;
            return;
        }
    }
    v1 = 0x6f0783f5;
    *(uint32_u *)a1 = v1;
    return;
}

void sub_141318400(struct s_141318400_0 *a1, void *a2, struct s_141318400_2 *a3)
{
    void *v1, *v5, *v9, *v12;
    struct s_141318400_32 *v2;
    uint32_t v3, v10;
    uint16_t v4;
    uint64_t v6, v7, v8, v11;

    if (a3 == NULL) {
        v1 = ((char *)((void *)a1)) + 48;
        *(uint32_u *)a2 = *(uint32_u *)v1;
        return;
    }
    v2 = (struct s_141318400_32 *)sub_144fa4e80(a3->f0x9c_32);
    if (v2 == NULL) {
        v1 = ((char *)((void *)a1)) + 48;
        *(uint32_u *)a2 = *(uint32_u *)v1;
        return;
    }
    v3 = v2->f0x258_32;
    if (v3 == 0) {
        v1 = ((char *)((void *)a1)) + 48;
        *(uint32_u *)a2 = *(uint32_u *)v1;
        return;
    }
    v4 = a1->f0x48_16;
    if (v4 == 0) {
        v1 = ((char *)((void *)a1)) + 48;
        *(uint32_u *)a2 = *(uint32_u *)v1;
        return;
    }
    v5 = (void *)a1->f0x40_64;
    v6 = v4;
    v7 = (uint64_t)v5;
    do {
        v8 = v6 >> 1;
        v9 = (void *)(v7 + (v8 << 3));
        v10 = *(uint32_u *)v9;
        v6 = v10 >= v3 ? v8 : ~v8 + v6;
        v7 = v10 < v3 ? (uint64_t)v9 + 8 : v7;
    } while ((int64_t)v6 > 0);
    if (v7 != (uint64_t)v5 + ((uint64_t)v4 << 3) && *(uint32_u *)v7 == v3) {
        v1 = (void *)(v7 + 4);
        *(uint32_u *)a2 = *(uint32_u *)v1;
        return;
    }
    if (v5 == NULL) {
        v1 = ((char *)((void *)a1)) + 48;
        *(uint32_u *)a2 = *(uint32_u *)v1;
        return;
    }
    v11 = 0;
    for (;;) {
        v12 = ((char *)(v5)) + (v11 << 3);
        if (*(uint32_u *)v12 >= v3) break;
        v11 = v11 + 1;
        if (v4 == v11) {
            v1 = ((char *)((void *)a1)) + 48;
            *(uint32_u *)a2 = *(uint32_u *)v1;
            return;
        }
    }
    v1 = ((char *)(v12)) + 4;
    *(uint32_u *)a2 = *(uint32_u *)v1;
    return;
}

void sub_1413184b0(struct class_14632faf0 *a1, struct s_1413184b0_1 *a2, struct s_1413184b0_2 *a3, uint8_t a4, uint32_t a5)
{
    struct s_1413184b0_32 *v1, *v71;
    struct s_140dcee80_0 *v2;
    uint128_t v3, v5, v28, v32, v76, v80;
    float v4;
    uint64_t v6, v8, v14, v44, v48, v55, v56, v60, v61;
    uint8_t v7, v15, v41, v67;
    uint32_t v9, v10, v13, v17, v18, v20, v21, v22, v23, v25, v27, v29, v30, v33, v35, v36, v37, v40,
        v45, v64, v65, v66, v68, v69, v70, v73, v75, v77, v78, v81, v83, v84, v85, v87;
    struct s_1453de340_3 *v11, *v16, *v88;
    bool v12;
    struct class_14633aab0 *v19;
    struct s_1413184b0_40 *v24;
    void *v26, *v31, *v34, *v38, *v52, *v74, *v79, *v82;
    struct s_1413184b0_33 *v39;
    int32_t v42, v46, v50, v51, v58, v59;
    struct s_1413184b0_34 *v43;
    struct s_1413184b0_36 *v47;
    struct s_1413184b0_38 *v49;
    int64_t v53, v54, v62, v63;
    struct s_1413184b0_42 *v57;
    struct s_1413184b0_39 *v72;
    struct s_144e4e3b0_3 *v86;
    uint8_t local_b9[17];
    uint32_t local_a4;
    uint8_t local_a0[44];
    uint32_t local_6c;

    v1 = (struct s_1413184b0_32 *)a1->f0x10_64;
    v2 = (struct s_140dcee80_0 *)a1->f0x238_64;
    a1->f0x232_8 = a1->f0x232_8 & 0xfc;
    *(uint8_t *)&local_b9[9] = a4;
    v3 = *(uint32_u *)&g_1492de718;
    *(uint8_t *)local_b9 = 0;
    if ((uint8_t)sub_140dcee80(v2, local_b9, v1, a2) == 0) {
        v4 = as_f32(a5);
        v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v4), v3, (uint128_t)as_u32(v4));
    } else {
        v6 = a1->f0x230_64;
        v7 = *(uint8_t *)local_b9;
        a1->f0x230_64 = v7 == 0 ? (v6 & 0xfffffffffffcffff) | 0x10000 : v6 | 0x30000;
        if ((uint8_t)sub_143044690(v2, local_a0) != 0) {
            v8 = (uint64_t)local_a0;
        } else if ((uint8_t)sub_141160ae0(v2, local_a0) != 0) {
            v8 = (uint64_t)local_a0;
        } else if ((a1->f0x230_32 & 0x40004000) == 0) {
            v8 = (uint64_t)&g_1492de724;
        } else {
            v8 = ((uint64_t)v7 << 3) + (uint64_t)&g_1492de728;
        }
        v5 = *(uint32_u *)v8;
        sub_1416756a0(v2);
    }
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x38965e2d, v5);
    a1->f0x258_64 = 0;
    sub_141525850(local_a0, ((struct s_14013ffb0_0 *)(a2)), v1, v2, 1);
    v9 = *(uint32_u *)local_a0;
    a1->f0x254_32 = v9;
    sub_1413183d0(&local_6c, v1);
    v10 = local_6c;
    v11 = (struct s_1453de340_3 *)sub_1402a23d0(v9, v10);
    v12 = a3 == NULL;
    if (v12) {
        if (__builtin_expect(!!((a2->f0xc0_8 & 2) != 0), 1)) {
            sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x3b7a5b81, 1.0f);
            v13 = 3;
            sub_140a0d870(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x6b6b0f9f, v11);
            v14 = 0;
            v15 = 0;
            goto L_b82;
        }
    } else {
        v16 = (struct s_1453de340_3 *)sub_1402a23d0(a3->f0x2c_32, v10);
        v11 = v16 != NULL ? v16 : v11;
    }
    if (__builtin_expect(!!(*(uint8_t *)local_b9 == 0), 1)) {
        *(uint32_u *)&local_b9[1] = v10;
        sub_1415257a0(a1, &local_a4, a2, a3);
        v17 = local_a4;
        if (__builtin_expect(!!(v17 == 0), 0)) {
            v18 = 0;
        } else {
            if (((struct class_1464011d0 *)(*(uint64_u *)&g_14abc3ad0))->sub_140b24940(&local_a4) != 0) {
                v19 = (struct class_14633aab0 *)a1->f0x2b8_64;
                *(uint32_u *)&local_b9[5] = v17;
                sub_140210950(v19, 0xef512ec8, v17);
                v20 = 0xbee46552;
                v21 = *(uint32_u *)&local_b9[1];
                sub_140210950(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x160030d7, v20);
                goto L_b17;
            }
            v18 = v17;
        }
        sub_140210950(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xef512ec8, v18);
        if (v12) {
            sub_141316e80(a2, local_a0, v1);
            v22 = *(uint32_u *)local_a0;
            if (v22 == 0) {
                sub_140210950(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x160030d7, 0);
                v23 = 1;
                v15 = 0;
                goto L_b74;
            }
            v24 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
            v25 = v24->f0x20_32;
            if (v25 == 0) {
                sub_140210950(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x160030d7, 0);
                v23 = 1;
                v15 = 0;
                goto L_b74;
            }
            v26 = (void *)v24->f0x28_64;
            v27 = v25 - 1;
            v28 = (uint8_t)v22 & 0x7f;
            v29 = v22 >> 7;
            for (;;) {
                v30 = v29 & v27;
                v31 = ((char *)(v26)) + (uint64_t)v30 * 272;
                v32 = *(uint128_t *)v31;
                v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v33 != 0) {
                    v34 = ((char *)(v31)) + 16;
                    v35 = (uint16_t)v33;
                    do {
                        v36 = ctz32(v35);
                        if (*(uint32_u *)(((char *)(v34)) + (v36 << 4)) != v22) goto continue_141318a9b;
                        v37 = (v30 << 4) | v36;
                        if (__builtin_expect(!!(v37 != -1), 0)) {
                            *(uint32_u *)&local_b9[5] = v17;
                            v38 = ((char *)(v26)) + (uint64_t)(v37 >> 4) * 272 + ((v36 & 0xf) << 4) + 20;
                            sub_141525790(local_a0, ((struct s_140085e10_32 *)(a2)), v2);
                            v39 = (struct s_1413184b0_33 *)sub_1403854c0(((struct s_140018d40_32 *)(v38)), local_a0);
                            goto L_b29;
                        }
                        sub_140210950(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x160030d7, 0);
                        v23 = 1;
                        v15 = 0;
                        goto L_b74;
                    continue_141318a9b:
                        v40 = (v35 - 1) & v35;
                        v35 = v40;
                    } while (v35 != 0);
                }
                if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
                v29 = v30 + 1;
            }
            sub_140210950(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x160030d7, 0);
            v23 = 1;
            v15 = 0;
            goto L_b74;
        }
        v41 = *(uint8_t *)&local_b9[9];
        *(uint32_u *)&local_b9[5] = v17;
        v39 = (struct s_1413184b0_33 *)sub_142b4a8e0(a1, ((struct s_142b4a8e0_1 *)(a3)), a2, v41);
    L_b29:
        v21 = *(uint32_u *)&local_b9[1];
        if (v39 == NULL) {
            sub_140210950(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x160030d7, 0);
            v23 = 1;
            v15 = 0;
            goto L_b74;
        }
        *(ptr_u *)&local_b9[9] = v39;
        *(uint64_u *)local_a0 = v39->f0x40_64;
        *(uint64_u *)&local_a0[8] = 0xffffffff;
        *(uint64_u *)&local_a0[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_a0[24] = 0;
        *(uint64_u *)&local_a0[32] = 0x3f80000000000000;
        *(uint32_u *)&local_a0[40] = 0xe0c02e41;
        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_a0)));
        v42 = *(uint32_u *)&local_a0[8];
        if (v42 >= *(int32_u *)&local_a0[16]) {
            v43 = ((struct s_140014650_34 *)(*(ptr_u *)local_a0));
            if (v42 < (int32_t)(v43->f0x1c_32 & 0x7fffffff)) {
                v44 = v43->f0x20_64;
                if (((v44 != 1) & (v44 != 0xffffffffffffffe0 - (uint64_t)v43)) != 0) {
                    v45 = 0xe0c02e41;
                    goto L_b62;
                }
            }
        }
        *(uint64_u *)local_a0 = *(uint64_u *)(*(uint64_u *)&local_b9[9] + 64);
        *(uint64_u *)&local_a0[8] = 0xffffffff;
        *(uint64_u *)&local_a0[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_a0[24] = 0;
        *(uint64_u *)&local_a0[32] = 0x3f80000000000000;
        *(uint32_u *)&local_a0[40] = 0x7848bcf4;
        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_a0)));
        v46 = *(uint32_u *)&local_a0[8];
        if (v46 >= *(int32_u *)&local_a0[16]) {
            v47 = ((struct s_140014650_34 *)(*(ptr_u *)local_a0));
            if (v46 < (int32_t)(v47->f0x1c_32 & 0x7fffffff)) {
                v48 = v47->f0x20_64;
                if (((v48 != 1) & (v48 != 0xffffffffffffffe0 - (uint64_t)v47)) != 0) {
                    v45 = 0x7848bcf4;
                    goto L_b62;
                }
            }
        }
        *(uint64_u *)local_a0 = *(uint64_u *)(*(uint64_u *)&local_b9[9] + 64);
        *(uint64_u *)&local_a0[8] = 0xffffffff;
        *(uint64_u *)&local_a0[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_a0[24] = 0;
        *(uint64_u *)&local_a0[32] = 0x3f80000000000000;
        *(uint32_u *)&local_a0[40] = 0xed67e3f8;
        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_a0)));
        v49 = ((struct s_140014650_34 *)(*(ptr_u *)local_a0));
        v50 = *(uint32_u *)&local_a0[8];
        v51 = v49->f0x1c_32 & 0x7fffffff;
        if (__builtin_expect(!!(((v50 >= v51) | (v50 < *(int32_u *)&local_a0[16])) != 0), 1)) {
            v52 = NULL;
            v45 = v52 == NULL ? (uint32_t)0 : 0xed67e3f8;
        } else {
            v53 = (int32_t)(v50 + *(uint32_u *)&local_a0[12]);
            v54 = v53 / (uint32_t)v51;
            if ((int32_t)v54 != v54) __trap("de");
            v55 = v49->f0x20_64;
            v56 = (uint64_t)(uint32_t)(v53 % (uint32_t)v51) * 80 + (v55 != 1 ? v55 + (uint64_t)v49 + 32 : 0);
            v45 = v56 == 0 ? (uint32_t)0 : 0xed67e3f8;
        }
    L_b62:
        if (__builtin_expect(!!(!v12), 1)) {
            if (v45 != 0) {
                *(uint64_u *)local_a0 = *(uint64_u *)(*(uint64_u *)&local_b9[9] + 64);
                *(uint64_u *)&local_a0[8] = 0xffffffff;
                *(uint64_u *)&local_a0[16] = 0xffffffffffffffff;
                *(uint64_u *)&local_a0[24] = 0;
                *(uint64_u *)&local_a0[32] = 0x3f80000000000000;
                *(uint32_u *)&local_a0[40] = v45;
                sub_144dd6e40(((struct s_144dd6e40_0 *)(local_a0)));
                v57 = ((struct s_140014650_34 *)(*(ptr_u *)local_a0));
                v58 = *(uint32_u *)&local_a0[8];
                v59 = v57->f0x1c_32 & 0x7fffffff;
                if (((v58 >= *(int32_u *)&local_a0[16]) & (v58 < v59)) == 0) {
                    v21 = *(uint32_u *)&local_b9[1];
                    sub_140210950(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x160030d7, v45);
                    goto L_b17;
                }
                v60 = v57->f0x20_64;
                v61 = (uint64_t)&v57->f0x20_64 + v60;
                if (((v61 == 0) | (v60 == 1)) != 0) {
                    v21 = *(uint32_u *)&local_b9[1];
                    sub_140210950(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x160030d7, v45);
                    goto L_b17;
                }
                v62 = (int32_t)(v58 + *(uint32_u *)&local_a0[12]);
                v63 = v62 / (uint32_t)v59;
                if ((int32_t)v63 != v63) __trap("de");
                a1->f0x424_32 = *(uint32_u *)(v61 + (uint64_t)(uint32_t)(v62 % (uint32_t)v59) * 80 + 76);
                v21 = *(uint32_u *)&local_b9[1];
                sub_140210950(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x160030d7, v45);
                goto L_b17;
            }
        }
        sub_140210950(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x160030d7, v45);
        if (v45 == 0) {
            v23 = 1;
            v15 = 0;
            goto L_b74;
        }
    L_b17:
        a1->f0x258_32 = *(uint32_u *)&local_b9[5];
        sub_141525930(local_a0, ((struct s_1400b0140_32 *)(a2)), v1, v2);
        v64 = *(uint32_u *)local_a0;
        a1->f0x25c_32 = v64;
        if (v64 != 0) {
            sub_140210950(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xdc1fae3b, v64);
        }
        if (v11 == NULL) {
            v11 = (struct s_1453de340_3 *)sub_1402a23d0(0x9746f072, v21);
        }
        if (v12) {
            v65 = a2->f0x50_32;
            v66 = a2->f0x54_32;
            *(uint32_u *)local_a0 = v66;
            v67 = v66 != 0;
        } else {
            v68 = a3->f0xc_32;
            if (v68 != 0) {
                v65 = v68;
            } else {
                v65 = a2->f0x50_32;
            }
            v69 = a3->f0x10_32;
            if (v69 == 0) {
                v70 = a2->f0x54_32;
                *(uint32_u *)local_a0 = v70;
                v67 = v70 != 0;
            } else {
                *(uint32_u *)local_a0 = v69;
                v67 = 1;
            }
        }
        if (((v65 != 0) & v67) != 1) {
            v15 = 0;
            v23 = 2;
        } else {
            v71 = (struct s_1413184b0_32 *)a1->f0x10_64;
            if (v71 == NULL) {
                v15 = 0;
            } else if (sub_144f12500(v71->f0x9c_32) == 0) {
                v15 = 0;
            } else {
                v72 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
                v73 = v72->f0x20_32;
                if (v73 == 0) {
                    v15 = 0;
                } else {
                    v74 = (void *)v72->f0x28_64;
                    v75 = v73 - 1;
                    v76 = (uint8_t)v65 & 0x7f;
                    v77 = v65 >> 7;
                    for (;;) {
                        v78 = v77 & v75;
                        v79 = ((char *)(v74)) + (uint64_t)v78 * 272;
                        v80 = *(uint128_t *)v79;
                        v81 = movemask8x16(v_eq8x16(v80, v_shuffle8x16(v76, v76, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v81 != 0) {
                            v82 = ((char *)(v79)) + 16;
                            v83 = (uint16_t)v81;
                            do {
                                v84 = ctz32(v83);
                                if (*(uint32_u *)(((char *)(v82)) + (v84 << 4)) != v65) goto continue_1413189f0;
                                v85 = (v78 << 4) | v84;
                                if (v85 == -1) {
                                    v15 = 0;
                                    goto L_b73;
                                }
                                v86 = (struct s_144e4e3b0_3 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v74)) + (uint64_t)(v85 >> 4) * 272 + ((v84 & 0xf) << 4) + 20)), local_a0);
                                if (v86 == NULL) {
                                    v15 = 0;
                                    goto L_b73;
                                }
                                sub_140b9df60(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xf5185f05, v86);
                                sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x447b98f5, 0.0);
                                v15 = 1;
                                goto L_b73;
                            continue_1413189f0:
                                v87 = (v83 - 1) & v83;
                                v83 = v87;
                            } while (v83 != 0);
                        }
                        if (movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0)) != 0) break;
                        v77 = v78 + 1;
                    }
                    v15 = 0;
                }
            }
        L_b73:
            v23 = 2;
        }
    } else {
        v23 = 1;
        v15 = 0;
    }
L_b74:
    if (v23 != 1 || v11 != NULL) {
        sub_140a0d870(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x6b6b0f9f, v11);
        if (v23 != 2) {
            v13 = 1;
            v14 = 0;
            v15 = 0;
        } else {
            v14 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            v13 = 2;
        }
    } else {
        v88 = (struct s_1453de340_3 *)sub_1402a23d0(0x35b1d869, 0x6f0783f5);
        v13 = 1;
        sub_140a0d870(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x6b6b0f9f, v88);
        v14 = 0;
        v15 = 0;
    }
L_b82:
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x7dea0405, v14);
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x8f6b221d, v15);
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x14d125de, v13 == 3);
    if (v13 == a1->f0x260_32) {
        sub_1402f0750(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xa269c112);
    }
    a1->f0x260_32 = v13;
    return;
}

void sub_141318d60(struct class_14632faf0 *a1)
{
    struct s_141318d60_32 *v1;
    struct s_141318d60_33 *v2;
    struct s_141318d60_34 *v3;
    struct s_141318d60_35 *v4;
    uint64_t v5, v6, v7, v8, v11;
    bool v9;
    uint32_t v10;
    void *v12, *v13;
    struct s_140210740_0 *v14;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141318d60_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_1410142f0(((struct s_1400016d0_33 *)(a1->f0x238_64)));
        sub_144ecf9b0(); return;
    }
    v2 = (struct s_141318d60_33 *)sub_1450da490(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_1410142f0(((struct s_1400016d0_33 *)(a1->f0x238_64)));
        sub_144ecf9b0(); return;
    }
    v3 = (struct s_141318d60_34 *)v2->f0xb10_64;
    if (__builtin_expect(!!(v3 == NULL || v3->f0x48_32 == 0 || (v3->f0x79_8 & 0x40) == 0), 1)) {
        sub_1410142f0(((struct s_1400016d0_33 *)(a1->f0x238_64)));
        sub_144ecf9b0(); return;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            ((struct class_1463339b0 *)((struct class_1463339b0 *)v13))->ctor_2(1);
            v14 = ((struct class_146657060 *)(*(ptr_u *)(((char *)(v13)) + 808)));
            if (v14 == NULL) {
                sub_1410142f0(((struct s_1400016d0_33 *)(a1->f0x238_64)));
                sub_144ecf9b0(); return;
            }
            sub_140210740(v14, ((struct class_146657060 *)(((char *)((void *)a1)) + 616)), ((void *)(&g_14632fae4)), ((void *)(&g_14632fae8)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v13)), 0);
            sub_141fc6170(a1, v3->f0x4f4_32);
            sub_1410142f0(((struct s_1400016d0_33 *)(a1->f0x238_64)));
            sub_144ecf9b0(); return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

uint64_t class_1463c0030::sub_141318e90(void *a2, void *a3, uint32_t a4)
{
    struct s_140a35080_2 *v1;
    uint32_t v2;
    uint32_t local_24;

    if (a4 != 0) {
        v1 = (struct s_140a35080_2 *)sub_1400ff260(((struct s_1400262f0_0 *)(this->f0x88_64)), this->f0x90_16, a4);
        if (v1 != NULL) {
            sub_14305b330(&local_24, ((uint64_t)(a2)), ((uint64_t)(a3)), v1);
            v2 = local_24;
            if (v2 != 0) {
                return ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(this->f0x10_64)), this->f0x18_16, v2)));
            }
        }
    }
    return 0;
}

void *sub_141318f10(struct s_141318f10_0 *a1, struct s_14598fe20_1 *a2)
{
    void *v1;
    struct class_146333980 *v2, *v3;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL || *(uint8_t *)(((char *)(v1)) + 48) != 3) {
        return NULL;
    }
    v2 = (struct class_146333980 *)a1->f0xb10_64;
    if (v2 == NULL) {
        v3 = (struct class_146333980 *)sub_144f97130(1312);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            ((struct class_146333980 *)(v3))->ctor();
        }
        a1->f0xb10_64 = (uint64_t)v3;
    } else {
        ((struct class_146333980 *)(v2))->sub_143065240();
        v3 = (struct class_146333980 *)a1->f0xb10_64;
    }
    if (v3 != NULL) {
        ((struct class_146333980 *)(v3))->sub_145cee5a0(((struct s_1402f1740_32 *)(v1)), a2);
        return (void *)v3;
    }
    return NULL;
}
