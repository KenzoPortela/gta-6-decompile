#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535a0.h"
#include "americas/src/sub_story/game/physics/physics_140054f30.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1400be6b0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8190.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402656b0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/network/network_1403dbda0.h"
#include "americas/src/sub_story/game/network/network_1403dbdb0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/vfx/vfx_1404a94c0.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/audio/audio_140558120.h"
#include "americas/src/sub_story/game/task/ai_1405777f0.h"
#include "americas/src/sub_story/game/task/ai_140577ab0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/audio/audio_1406333a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_140807830.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/renderer/renderer_140a777d0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70250.h"
#include "americas/src/sub_story/game/network/network_140c7afa0.h"
#include "americas/src/sub_story/game/physics/physics_140c7e870.h"
#include "americas/src/sub_story/game/text/text_140c8def0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/task/ai_140d764b0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/network/network_140e18a40.h"
#include "americas/src/sub_story/game/peds/peds_140e75c30.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/task/ai_140fea440.h"
#include "americas/src/sub_story/game/camera/camera_1410142c0.h"
#include "americas/src/sub_story/game/audio/audio_1410143c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c310.h"
#include "americas/src/sub_story/game/animation/animation_1410ff3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a4f0.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14133e5b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141345550.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/peds/peds_1413b6320.h"
#include "americas/src/sub_story/game/audio/audio_1413b63b0.h"
#include "americas/src/sub_story/game/audio/audio_1414aa3e0.h"
#include "americas/src/sub_story/game/script/script_1414b6bb0.h"
#include "americas/src/sub_story/game/peds/peds_1414c1220.h"
#include "americas/src/sub_story/game/peds/peds_1414c1350.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/task/ai_14162bd40.h"
#include "americas/src/sub_story/game/network/network_1416445e0.h"
#include "americas/src/sub_story/game/network/network_141644620.h"
#include "americas/src/sub_story/game/peds/peds_14165d6a0.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/physics/physics_1416b48a0.h"
#include "americas/src/sub_story/game/peds/peds_141705220.h"
#include "americas/src/sub_story/game/renderer/renderer_141786510.h"
#include "americas/src/sub_story/game/renderer/renderer_1417865c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b6be0.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b7110.h"
#include "americas/src/sub_story/game/script/script_14196e660.h"
#include "americas/src/sub_story/game/script/script_141972460.h"
#include "americas/src/sub_story/game/animation/animation_1419c18a0.h"
#include "americas/src/sub_story/game/peds/peds_141a02810.h"
#include "americas/src/sub_story/game/peds/peds_141a02b00.h"
#include "americas/src/sub_story/game/renderer/renderer_141a67930.h"
#include "americas/src/sub_story/game/peds/peds_141abd610.h"
#include "americas/src/sub_story/game/stats/stats_141ba5500.h"
#include "americas/src/sub_story/game/network/network_141c86af0.h"
#include "americas/src/sub_story/game/camera/camera_141c95700.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca7430.h"
#include "americas/src/sub_story/game/peds/peds_141dfbe60.h"
#include "americas/src/sub_story/game/audio/audio_141f888d0.h"
#include "americas/src/sub_story/game/peds/peds_141fc60d0.h"
#include "americas/src/sub_story/game/peds/peds_141fc6220.h"
#include "americas/src/sub_story/game/peds/peds_141fc6290.h"
#include "americas/src/sub_story/game/peds/peds_141fc62c0.h"
#include "americas/src/sub_story/game/peds/peds_141fc6360.h"
#include "americas/src/sub_story/game/camera/camera_141fec1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff29f0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249f9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/network/network_14255a3e0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/animation/animation_142b8f7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee4920.h"
#include "americas/src/sub_story/game/camera/camera_142f7fb70.h"
#include "americas/src/sub_story/game/camera/camera_142f7fdb0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/peds/peds_14302eff0.h"
#include "americas/src/sub_story/game/peds/peds_143030db0.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1430642c0.h"
#include "americas/src/sub_story/game/animation/animation_1431a7040.h"
#include "americas/src/sub_story/game/animation/animation_1431a9b00.h"
#include "americas/src/sub_story/game/animation/animation_1431a9b30.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"
#include "americas/src/sub_story/game/camera/camera_1440c9ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4780.h"
#include "americas/src/sub_story/game/peds/peds_144fe47a0.h"
#include "americas/src/sub_story/game/task/ai_14501bb20.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0d80.h"
#include "americas/src/sub_story/game/audio/audio_1451e8820.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145364dc0.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145750d90.h"
#include "americas/src/sub_story/game/script/script_1457e6130.h"
#include "americas/src/sub_story/game/renderer/renderer_1457eecc0.h"
#include "americas/src/sub_story/game/script/script_1458e3040.h"
#include "americas/src/sub_story/game/peds/peds_14598ee90.h"
#include "americas/src/sub_story/game/scene/scene_145a0df20.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1c420.h"
#include "americas/src/sub_story/game/script/script_145a60b90.h"
#include "americas/src/sub_story/game/vfx/vfx_145a60d60.h"
#include "americas/src/sub_story/game/animation/animation_145cee280.h"
#include "americas/src/sub_story/game/task/ai_145d243c0.h"
#include "americas/src/sub_story/game/text/text_145d27df0.h"
#include "americas/src/sub_story/game/peds/peds_145d3bcd0.h"
#include "americas/src/sub_story/game/animation/animation_145ec2fe0.h"

int8_t sub_142b461b0(struct s_142b461b0_0 *a1, void *a2)
{
    struct s_142b461b0_32 *v1;
    uint32_t v2, v6, v7, v11, v14;
    uint64_t v3, v4, v16;
    struct s_142b461b0_33 *v5;
    struct s_142b461b0_34 *v8;
    uint16_t v9;
    struct s_142b461b0_35 *v10;
    struct s_142b461b0_36 *v12;
    struct s_142b461b0_37 *v13;
    struct s_142b461b0_38 *v15;
    struct s_142b461b0_39 *v17;
    struct s_142b461b0_40 *v18;

    if ((uint8_t)sub_1412c6f00(a1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14348cb20(a1->f0x9c_32) != 0) {
        return 0;
    }
    v1 = (struct s_142b461b0_32 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xd8f68cc);
    if (v1 == NULL || v1->f0x78_32 != 1) {
        return 0;
    }
    if (a2 != NULL) {
        v2 = v1->f0x58_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            v4 = 0;
        } else {
            v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v6 = v5->f0x30_32;
                v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
                v4 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0;
            }
        }
        if (v4 != (uint64_t)a2) {
            return 0;
        }
    }
    if (v1->f0x90_64 != 0) {
        v8 = (struct s_142b461b0_34 *)sub_140c7b450(a1, a2);
        if (v8 != NULL) {
            v9 = v8->f0x8_16;
            if (((uint32_t)v9 & 0x1001) != 0) {
                return 0;
            }
            v8 = (struct s_142b461b0_34 *)(uint64_t)v9;
        }
        return 1;
    }
    v10 = (struct s_142b461b0_35 *)v1->f0x1f0_64;
    if (v10 == NULL || v10->f0xbd8_32 != 0 || (v10->f0xc0_64 & 0x40000000000001) != 1) {
        return 0;
    }
    v11 = a1->f0x9c_32;
    v12 = (struct s_142b461b0_36 *)sub_1450da490(v11);
    if (v12 != NULL) {
        if ((v12->f0x14_32 & 0x18) == 8) {
            return 1;
        }
    }
    if ((uint8_t)sub_144e52860(v11) == 0) {
        return 0;
    }
    v13 = (struct s_142b461b0_37 *)sub_144da6540(v11);
    if (v13 == NULL) {
        v14 = v11;
    } else {
        v15 = (struct s_142b461b0_38 *)v13->f0x10e8_64;
        if (v15 == NULL) {
            v14 = v11;
        } else {
            if ((uint8_t)sub_14501bb20(v15, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1) != 0) {
                v16 = ((uint64_t)(sub_1405e46f0(v15->f0x10_32)));
                return v16 == 0;
            }
            v14 = a1->f0x9c_32;
        }
    }
    v17 = (struct s_142b461b0_39 *)sub_144da6540(v14);
    if (v17 != NULL) {
        v18 = (struct s_142b461b0_40 *)v17->f0x10d0_64;
        if (v18 != NULL) {
            if (v18->f0x18_32 == 3) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_142b46390(struct s_1402f0750_0 *a1)
{
    sub_1402f0750(a1, 0x501e6520); return;
}

int8_t class_14632faf0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x10005a14 && a2 != 0x1cf66632) {
        v1 = (a2 == 0xd2633c0a) | (a2 == 0xdffc5283);
    }
    return v1;
}

void *class_14632faf0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x10005a14;
    return a2;
}

uint64_t class_14632faf0::vf4()
{
    struct s_1450caf90_0 *v1;
    struct s_142b463e0_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v12, v13, v14, v17;
    bool v7, v15;
    uint32_t v8, v16;
    void *v10, *v11, *v18;

    v1 = (struct s_1450caf90_0 *)this->f0x238_64;
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    if (v1 == NULL) {
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v3 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 != v6) {
                v3 = v7 ? v3 : v6;
            } else {
                break;
            }
        }
        v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v9 = v2->f0x28_64 + v4;
        *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
        v10 = (void *)v2->f0x0_64;
        if (v10 == NULL) {
            __trap("bp");
        }
        v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
        if (v2->f0x18_64 != 0) {
            sub_14004c030(v2, v11);
        }
        ((struct class_14632faf0 *)((struct class_14632faf0 *)v11))->ctor_3();
    } else {
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v3 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v12 = (uint64_t)(uint32_t)v3 << 2;
            v13 = (*(uint32_u *)(v2->f0x28_64 + v12) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v14 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v13);
            v15 = v3 == v14;
            if (v3 != v14) {
                v3 = v15 ? v3 : v14;
            } else {
                break;
            }
        }
        v16 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v17 = v2->f0x28_64 + v12;
        *(uint32_u *)v17 = *(uint32_u *)v17 | v2->f0x30_32;
        v18 = (void *)v2->f0x0_64;
        if (v18 == NULL) {
            __trap("bp");
        }
        v11 = ((char *)(v18)) + v2->f0x8_32 * (uint32_t)v3;
        if (v2->f0x18_64 != 0) {
            sub_14004c030(v2, v11);
        }
        ((struct class_14632faf0 *)((struct class_14632faf0 *)v11))->ctor_2(this->f0x240_8, v1, this->f0x248_64);
    }
    return (uint64_t)v11;
}

int32_t class_14632faf0::vf21()
{
    uint64_t rdi;
    struct s_142b46500_32 *v1;
    struct s_142b46500_33 *v2;
    uint8_t v3, v12, v26, v35;
    int32_t v4, v7, v10, v14, v17, v18, v20, v28, v37, v38, v39;
    uint64_t v5, v9, v11, v13, v16, v19, v29, v30, v31;
    struct s_142b46500_34 *v6;
    struct s_142b46500_35 *v8;
    struct s_142b46500_36 *v15;
    float v21, v25, v34;
    struct s_141fc6360_0 *v22;
    uint128_t v23;
    struct s_1404c8fd0_0 *v24;
    struct s_142b46500_41 *v27;
    struct s_142b46500_38 *v32;
    struct s_142b46500_39 *v33;
    struct s_142b46500_40 *v36;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_142b46500_32 *)this->f0x238_64;
    if (v1 != NULL) {
        v2 = (struct s_142b46500_33 *)sub_1450da490(v1->f0x9c_32);
        if (v2 == NULL) {
            rdi = 0;
            v3 = __clobbered_rcx;
            v4 = (rdi & 0xffffffffffffff00) | ((uint8_t)rdi & v3);
            sub_144ecf9b0();
            return v4;
        }
        if ((int8_t)v2->f0x12_8 >= 0 && (v2->f0x15_8 & 0x20) == 0) {
            rdi = 0;
            v3 = __clobbered_rcx;
            v4 = (rdi & 0xffffffffffffff00) | ((uint8_t)rdi & v3);
            sub_144ecf9b0();
            return v4;
        }
        v5 = this->f0x230_64;
        if ((v5 >> 19) & 1) {
            v6 = (struct s_142b46500_34 *)this->f0x10_64;
            if (__builtin_expect(!!(v6 != NULL), 1)) {
                v7 = v6->f0x9c_32;
                v8 = (struct s_142b46500_35 *)sub_144d9f7c0(v7);
                if (v8 == NULL) {
                    rdi = (rdi & 0xffffffffffffff00) | 1;
                    v9 = sub_144fe47a0(v1);
                    v10 = (uint8_t)rdi;
                    v11 = (uint8_t)rdi;
                    v12 = v9 == 0 ? v10 : (v9 == (uint64_t)v6 ? v10 : 0);
                } else {
                    rdi = (rdi & 0xffffffffffffff00) | 1;
                    if (__builtin_expect(!!(v8->f0x16f0_32 != 0xee717723), 0)) {
                        v3 = 1;
                        v4 = (rdi & 0xffffffffffffff00) | ((uint8_t)rdi & v3);
                        sub_144ecf9b0();
                        return v4;
                    }
                    if ((v8->f0x168_8 & 0x20) == 0) {
                        v13 = sub_144fe47a0(v1);
                        v14 = (uint8_t)rdi;
                        v11 = (uint8_t)rdi;
                        v12 = v13 == 0 ? v14 : (v13 == (uint64_t)v6 ? v14 : 0);
                    } else {
                        v15 = (struct s_142b46500_36 *)sub_144f12500(v7);
                        if (v15 == NULL) {
                            v16 = sub_144fe47a0(v1);
                            v17 = (uint8_t)rdi;
                            v11 = (uint8_t)rdi;
                            v12 = v16 == 0 ? v17 : (v16 == (uint64_t)v6 ? v17 : 0);
                        } else {
                            v11 = v15->f0x30_64;
                            v18 = *(uint32_u *)(((char *)(sub_144f124c0(((void *)(v11)), 0))) + 776);
                            rdi = ((uint64_t)v18 & 0xffffffffffffff00) | ((uint8_t)v18 >> 3);
                            if ((v18 >> 3) & 1) {
                                v19 = sub_144fe47a0(v1);
                                v20 = (uint8_t)rdi;
                                v11 = (uint8_t)rdi;
                                v12 = v19 == 0 ? v20 : (v19 == (uint64_t)v6 ? v20 : 0);
                            } else {
                                v12 = rdi;
                            }
                        }
                    }
                }
                rdi = (rdi & 0xffffffffffffff00) | 1;
                if ((v12 & 1) == 0) {
                    v3 = 1;
                    v4 = (rdi & 0xffffffffffffff00) | ((uint8_t)rdi & v3);
                    sub_144ecf9b0();
                    return v4;
                }
            }
            v21 = *(float_u *)&g_1492de758;
            if ((v5 >> 14) & 1) {
                v21 = f32_min_x86(*(float_u *)&g_1492de7a0, v21);
            }
            if ((uint8_t)sub_140c39da0((uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25)) == 0) {
                rdi = (rdi & 0xffffffffffffff00) | 1;
                if (((uint8_t)v5 & 4) == 0) {
                    v3 = 1;
                    v4 = (rdi & 0xffffffffffffff00) | ((uint8_t)rdi & v3);
                    sub_144ecf9b0();
                    return v4;
                }
                v22 = (struct s_141fc6360_0 *)sub_1417b6be0(((struct s_14006a130_0 *)(this->f0x18_64)));
                if (v22 == NULL) {
                    v3 = 1;
                    v4 = (rdi & 0xffffffffffffff00) | ((uint8_t)rdi & v3);
                    sub_144ecf9b0();
                    return v4;
                }
                v23 = sub_141fc6360(v22, this->f0x240_8);
                local_80 = 0x3f800000;
                v24 = (struct s_1404c8fd0_0 *)this->f0x2b8_64;
                if (__builtin_expect(!!((uint8_t)sub_1404c8fd0(v24, 0x3bf6a7bc, &local_80, 0) == 0), 1)) {
                    v25 = as_f32((uint32_t)v23);
                } else {
                    v25 = as_f32((uint32_t)v23) * as_f32(local_80);
                }
                if ((uint8_t)sub_1404c8fd0(v24, 0xe067d8d8, &local_80, 0) != 0) {
                    v25 = v25 * as_f32(local_80);
                }
                if (!(0.0f > v25) && !(v25 > v21)) {
                    v3 = 1;
                    v4 = (rdi & 0xffffffffffffff00) | ((uint8_t)rdi & v3);
                    sub_144ecf9b0();
                    return v4;
                }
                v26 = v1->f0x30_8;
                v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v26 << 3))));
                v28 = (uint32_t)(((uint64_t)v1 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
                local_7c = (((uint32_t)v26 & 0x1f) << 17) | v28 | ((*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) << 5) & 0xffc00000);
                *(ptr_u *)local_78 = &local_7c;
                *(ptr_u *)&local_78[8] = (void *)sub_142b4b960;
                v29 = (uint64_t)sub_1413b41f0;
                v30 = (uint64_t)local_78;
                v31 = (uint64_t)sub_140004380;
            } else {
                v32 = (struct s_142b46500_38 *)sub_141312790(((struct s_1406692d0_0 *)(this)));
                rdi = (rdi & 0xffffffffffffff00) | 1;
                if (v32 == NULL) {
                    v3 = 1;
                    v4 = (rdi & 0xffffffffffffff00) | ((uint8_t)rdi & v3);
                    sub_144ecf9b0();
                    return v4;
                }
                v33 = (struct s_142b46500_39 *)sub_140dcee30(((struct s_1400016d0_33 *)(v32->f0x10_64)), v32->f0x230_32);
                if (v33 == NULL) {
                    v3 = 1;
                    v4 = (rdi & 0xffffffffffffff00) | ((uint8_t)rdi & v3);
                    sub_144ecf9b0();
                    return v4;
                }
                v34 = v33->f0x30_f32;
                if (!(0.0f > v34) && !(v34 > v21)) {
                    v3 = 1;
                    v4 = (rdi & 0xffffffffffffff00) | ((uint8_t)rdi & v3);
                    sub_144ecf9b0();
                    return v4;
                }
                v35 = v1->f0x30_8;
                v36 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v35 << 3))));
                v37 = (uint32_t)(((uint64_t)v1 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
                local_80 = (((uint32_t)v35 & 0x1f) << 17) | v37 | ((*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) << 5) & 0xffc00000);
                *(ptr_u *)local_78 = &local_80;
                *(ptr_u *)&local_78[8] = (void *)sub_142b4b960;
                v29 = (uint64_t)sub_1413b41f0;
                v30 = (uint64_t)local_78;
                v31 = (uint64_t)sub_140004380;
            }
            *(uint64_u *)(v30 + 16) = v29;
            *(uint64_u *)(v30 + 24) = v31;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(v30)));
            v38 = v2->f0x10_32;
            if ((v38 >> 23) & 1) {
                v2->f0x10_32 = v38 & 0xff7fffff;
                if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
                    ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 23);
                }
            }
            v39 = v2->f0x14_32;
            if ((v39 >> 13) & 1) {
                v2->f0x14_32 = v39 & 0xffffdfff;
                if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
                    ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 45);
                }
            }
            this->f0x230_64 = (this->f0x230_64 & 0xffffffff7ff7ffff) | 0x80000000;
            v3 = 0;
            v4 = (rdi & 0xffffffffffffff00) | ((uint8_t)rdi & v3);
            sub_144ecf9b0();
            return v4;
        }
        this->f0x230_64 = v5 | 0x80000;
        rdi = (rdi & 0xffffffffffffff00) | 1;
        v3 = 1;
        v4 = (rdi & 0xffffffffffffff00) | ((uint8_t)rdi & v3);
        sub_144ecf9b0();
        return v4;
    }
    v4 = 0;
    sub_144ecf9b0();
    return v4;
}

int32_t class_14632faf0::vf28()
{
    uint64_t v1, v2, v7, v9, v12, v15, v18, v19;
    struct s_142b468a0_32 *v3;
    uint32_t v4, v6, v11;
    struct s_142b468a0_33 *v5;
    struct s_1440c9ba0_0 *v8;
    struct s_142b468a0_34 *v10;
    struct s_142b468a0_35 *v13, *v16;
    struct s_141314580_1 *v14;
    struct s_142b468a0_36 *v17;
    uint8_t local_39;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x230_64;
    v2 = v1 & 0xffffffff7fffdfff;
    this->f0x230_64 = v2;
    v3 = (struct s_142b468a0_32 *)this->f0x10_64;
    if (v3 == NULL) {
        this->f0x230_64 = v2 | 0x200;
        v4 = 1;
    } else {
        v5 = (struct s_142b468a0_33 *)this->f0x238_64;
        v6 = (int32_t)(this->f0xd0_32 << 7) >> 25;
        if ((uint8_t)sub_142b47470(v6) != 0) {
            if (v5 == NULL) {
                this->f0x230_64 = v2 | 0x200;
                v4 = 1;
                sub_144ecf9b0();
                return v4;
            }
            if ((uint8_t)sub_144f662d0(v5) != 0) {
                this->f0x230_64 = v2 | 0x200;
                v4 = 1;
                sub_144ecf9b0();
                return v4;
            }
        }
        v7 = v1 & 0xffffffff7fffdbff;
        this->f0x230_64 = v7;
        v8 = (struct s_1440c9ba0_0 *)sub_1450da490(v3->f0x9c_32);
        if (v8 != NULL) {
            v7 = (uint8_t)sub_1440c9ba0(v8, v5) != 0 ? v7 | 0x400 : v7;
        }
        v9 = v7 & 0xfffffffffff8ffff;
        this->f0x230_64 = v9;
        if (v5 != NULL) {
            v10 = (struct s_142b468a0_34 *)sub_1450da490(v5->f0x9c_32);
            if (v10 != NULL) {
                v11 = v10->f0x10_32;
                if ((v11 >> 23) & 1 || (v10->f0x15_8 & 0x20) != 0) {
                    this->f0x230_64 = v9 | 0x80000;
                    sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
                } else if ((v11 >> 22) & 1) {
                    v10->f0x59_8 = v10->f0x59_8 | 4;
                    this->f0x230_64 = v7 & 0xfffffffffff0ffff;
                }
            }
            local_39 = 0;
            v12 = sub_140dcee80(v5, &local_39, v3, ((struct s_1403c5e10_32 *)(this->f0x888_64)));
            v9 = this->f0x230_64;
            if ((uint8_t)v12 != 0) {
                v9 = local_39 == 0 ? (v9 & 0xfffffffffffcffff) | 0x10000 : v9 | 0x30000;
                this->f0x230_64 = v9;
            }
        }
        if ((((uint32_t)v9 ^ (uint32_t)v7) >> 16) & 1) {
            v9 = v9 | 0x40000;
            this->f0x230_64 = v9;
        } else if ((uint8_t)(((uint32_t)v7 >> 17) & 1) != (uint8_t)(((uint32_t)v9 >> 17) & 1)) {
            v9 = v9 | 0x40000;
            this->f0x230_64 = v9;
        }
        if ((uint8_t)sub_140e18a40(v6) != 0 && (v9 & 0x200000000) == 0) {
            v13 = (struct s_142b468a0_35 *)this->f0x248_64;
            if (v13 == NULL) {
                this->f0x230_64 = v9 | 0x200;
                v4 = 1;
                sub_144ecf9b0();
                return v4;
            }
            if ((v9 >> 10) & 1) {
                v14 = (struct s_141314580_1 *)sub_141317740(this);
                v15 = (__clobbered_r9 & 0xffffffffffffff00) | ((this->f0x231_8 & 4) >> 2);
            } else {
                v14 = NULL;
                v15 = 0;
            }
            v16 = (struct s_142b468a0_35 *)sub_141314340(v3, v5, v14, v15);
            if (v13 != v16) {
                if (v16 == NULL) {
                    v17 = (struct s_142b468a0_36 *)sub_1417b6be0(((struct s_14006a130_0 *)(this->f0x18_64)));
                    if (v17 == NULL) {
                        v16 = NULL;
                    } else {
                        v16 = ((uint64_t)(sub_142b47480(v17->f0x308_32))) == (uint64_t)this ? v13 : NULL;
                    }
                }
                v18 = this->f0x230_64;
                if (!((v18 >> 10) & 1)) {
                    v16 = ((uint64_t)(sub_144de6230(v5->f0x9c_32))) != (uint64_t)v3 ? v13 : v16;
                }
                if (v13 != v16) {
                    if (v16 == NULL) {
                        this->f0x230_64 = v18 | 0x200;
                        v4 = 1;
                        sub_144ecf9b0();
                        return v4;
                    }
                    if ((uint8_t)sub_142b474e0(this->f0xd0_32, ((struct s_140001550_33 *)(this->f0x8c8_64))) == 0) {
                        sub_141fc60d0(this, v16);
                        v19 = this->f0x230_64;
                        this->f0x230_64 = v19 | 0x400000;
                        if (v13->f0x0_32 == v16->f0x0_32) {
                            v4 = 0;
                            sub_144ecf9b0();
                            return v4;
                        }
                        this->f0x230_64 = v19 | 0x2000400000;
                        v4 = 0;
                        sub_144ecf9b0();
                        return v4;
                    }
                }
            }
        }
        sub_142b47500(((struct s_1400016d0_33 *)(this->f0x10_64)), ((struct s_140015330_32 *)(this->f0x248_64)));
        sub_140d764b0(((struct s_1400016d0_33 *)(this->f0x10_64)), ((struct s_1401180c0_34 *)(this->f0x248_64)));
        v4 = 0;
    }
    sub_144ecf9b0();
    return v4;
}

int32_t class_14632faf0::vf29()
{
    uint64_t v1, v9;
    uint32_t v2, v3, v6, v8, v12, v13, v16;
    struct s_142b46bb0_32 *v4;
    struct s_140c8df00_0 *v5;
    struct s_142b46bb0_34 *v7;
    void *v10;
    struct s_142b46bb0_35 *v11;
    uint8_t v14;
    struct s_142b46bb0_33 *v15;
    uint32_t local_44;
    uint8_t local_40[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x230_64;
    this->f0x230_64 = v1 & 0xffffffffb7ffbffc;
    if (__builtin_expect(!!((uint8_t)sub_140c8dfb0(this->f0xd0_32) == 0), 0)) {
        v2 = 0xffffffff;
        this->f0x244_32 = v2;
    } else if ((int32_t)this->f0x244_32 <= -1) {
        v3 = *(uint32_u *)&g_14abbef40;
        this->f0x244_32 = v3;
    }
    if ((v1 >> 24) & 1) {
        sub_144ecf9b0();
        return 0;
    }
    v4 = (struct s_142b46bb0_32 *)this->f0x238_64;
    if (v4 == NULL) {
        sub_144ecf9b0();
        return 0;
    }
    v5 = (struct s_140c8df00_0 *)sub_1417b6be0(((struct s_14006a130_0 *)(this->f0x18_64)));
    if (v5 == NULL) {
        sub_144ecf9b0();
        return 0;
    }
    if ((uint8_t)sub_140c8def0(v5, this->f0x240_8) == 0) {
        sub_144ecf9b0();
        return 0;
    }
    v6 = v4->f0x9c_32;
    if (sub_140a0aa60(v6) == 0) {
        if ((uint8_t)sub_1451a3820(v6) == 0) {
            v7 = (struct s_142b46bb0_34 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v4, 34, 0, 1, 5);
            if (v7 == NULL) {
                v8 = 0x1ffff;
            } else {
                v9 = v7->f0x70_64;
                v10 = (void *)(((uint64_t)v7 + 31) & 0xfffffffffffffff0);
                if (v9 != 0) {
                    ((fn_t)v9)(v10);
                }
                if (v10 != NULL) {
                    *(ptr_u *)(((char *)(v10)) + 8) = v4;
                }
                v7->f0x60_64 = (uint64_t)sub_142b47410;
                v7->f0x68_64 = (uint64_t)sub_1408d04c0;
                v7->f0x70_64 = (uint64_t)sub_140004380;
                v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab5cff8));
                v12 = (uint32_t)(((uint64_t)v7 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                v8 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
            }
        } else {
            v13 = *(uint32_u *)384;
            if (((uint8_t)v13 & 8) != 0) {
                v8 = 0x1ffff;
            } else {
                *(uint32_u *)384 = v13 | 8;
                if ((*(uint64_u *)408 | *(uint64_u *)392) == 0) {
                    v8 = 0x1ffff;
                } else {
                    ((fn_t)*(uint64_u *)416)(392, 3);
                    v8 = 0x1ffff;
                }
            }
        }
        this->f0x914_32 = v8;
    } else {
        v14 = v4->f0x30_8;
        v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
        v16 = (uint32_t)(((uint64_t)v4 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        local_44 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
        *(ptr_u *)local_40 = &local_44;
        *(ptr_u *)&local_40[8] = (void *)sub_142b472e0;
        *(ptr_u *)&local_40[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    }
    this->f0x233_8 = this->f0x233_8 | 1;
    sub_144ecf9b0();
    return 0;
}

uint64_t class_14632faf0::vf31()
{
    uint128_t v1;
    struct s_142b46df0_32 *v2;
    uint64_t v3, v11;
    struct s_142b46df0_33 *v4;
    uint32_t v5, v7, v8, v9, v15, v16, v17, v21;
    struct s_142b46df0_34 *v6;
    void *v10;
    uint8_t v12, v13, v18;
    struct s_142b46df0_35 *v14;
    struct s_142b46df0_36 *v19;
    struct s_142b46df0_37 *v20;
    struct s_1413b6320_0 *v22;
    uint8_t local_54[11];
    uint8_t local_48[32];

    v1 = sub_1413b63b0(this);
    this->f0x428_32 = v1;
    sub_14042fa70(((struct class_14633aab0 *)(this->f0x2b8_64)), 0x7b6ad67, v1);
    sub_14025cea0(((struct class_14633aab0 *)(this->f0x2b8_64)), 0x545bd8a4, 0);
    sub_1414c1350(this);
    sub_141317f90(this);
    sub_141313330(this);
    v2 = (struct s_142b46df0_32 *)this->f0x238_64;
    if (v2 != NULL) {
        v3 = this->f0x230_64;
        v4 = (struct s_142b46df0_33 *)this->f0x10_64;
        if ((v3 >> 24) & 1) {
            v5 = this->f0x914_32;
            if (v5 != 0x1ffff) {
                v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab5cff8));
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if (__builtin_expect(!!((v5 ^ v8) <= 0x1ffff && (v9 = v6->f0x30_32, (v8 & v9) == v9)), 0)) {
                    v10 = (void *)v6->f0x0_64;
                    if (v10 != NULL) {
                        v11 = (uint64_t)v10 + v7 * v6->f0x8_32 + 9;
                        if (*(uint8_t *)v11 == 1) {
                            *(uint8_t *)v11 = 0;
                        }
                    }
                }
                v3 = v3 & 0xfffffffffeffffff;
                this->f0x914_32 = 0x1ffff;
                this->f0x230_64 = v3;
            }
        }
        v12 = v2->f0x30_8;
        v13 = (uint8_t)(v3 >> 24) & 1;
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
        v15 = (uint32_t)(((uint64_t)v2 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v16 = (((uint32_t)v12 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
        if (v4 == NULL) {
            v17 = 0x1ffff;
            v18 = 0;
        } else {
            v19 = (struct s_142b46df0_36 *)sub_144d9f7c0(v4->f0x9c_32);
            if (v19 == NULL) {
                v18 = 0;
            } else {
                v18 = v19->f0x16f0_32 != 0xee717723;
            }
            v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v21 = (uint32_t)(((uint64_t)v4 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
            v17 = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
        }
        *(uint32_u *)local_54 = v16;
        *(uint32_u *)&local_54[4] = v17;
        *(uint8_t *)&local_54[8] = v18;
        *(uint8_t *)&local_54[9] = (uint32_t)v3 >> 31;
        *(uint8_t *)&local_54[10] = v13;
        *(ptr_u *)local_48 = local_54;
        *(ptr_u *)&local_48[8] = (void *)sub_142b47010;
        *(ptr_u *)&local_48[16] = (void *)sub_140ac0700;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1402e5b80(5, ((struct s_140007b80_0 *)(local_48)));
    }
    v22 = (struct s_1413b6320_0 *)sub_1417b6be0(((struct s_14006a130_0 *)(this->f0x18_64)));
    if (v22 != NULL) {
        sub_1413b6320(v22, this);
    }
    return sub_140c30d20(((struct class_14632f570 *)(this)));
}

uint64_t sub_142b47010(struct s_142b47010_0 *a1)
{
    uint32_t v1, v4, v5, v13, v14, v15, v16, v17, v18, v20, v23;
    uint64_t v2, v10, v12, v19, v21;
    struct s_142b47010_32 *v3;
    void *v6, *v7, *v8;
    struct s_142b47010_33 *v9;
    struct s_142b47010_34 *v11;
    struct s_142b47010_35 *v22;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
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
    if ((v4 & v5) != v5) {
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v2;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = ((char *)(v7)) + 156;
    v9 = (struct s_142b47010_33 *)sub_1450da490(*(uint32_u *)v8);
    if (v9 != NULL) {
        v9->f0x8f8_32 = 0;
        if (a1->f0x8_8 != 1) {
            if ((int8_t)v9->f0x12_8 < 0 || (v9->f0x15_8 & 0x20) != 0) {
                v10 = ((uint64_t)(sub_144fe4780(((struct s_1400016d0_33 *)(v7)))));
                if (v10 == 0) {
                    v11 = (struct s_142b47010_34 *)__clobbered_rdx;
                    v12 = __clobbered_r9;
                } else {
                    v13 = a1->f0x4_32;
                    if (v13 == 0x1ffff) goto L_b26;
                    v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                    v14 = v13 & 0x1ffff;
                    v15 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v14 << 2));
                    if ((~v15 & v11->f0x30_32) != 0) goto L_b26;
                    v16 = v13 & 0xfffe0000;
                    if ((v15 & 0x7fe0000) != v16) goto L_b26;
                    if (v10 != v14 * v11->f0x8_32 + v11->f0x0_64) goto L_b26;
                    v12 = v16;
                }
                sub_141fec1c0(v7, ((uint64_t)v11 & 0xffffffffffffff00) | 1, 31, v12);
                v17 = v9->f0x10_32;
                if ((v17 >> 23) & 1) {
                    v9->f0x10_32 = v17 & 0xff7fffff;
                    if (__builtin_expect(!!((v9->f0x28_64 | v9->f0x18_64) != 0), 0)) {
                        ((fn_t)v9->f0x30_64)(((char *)((void *)v9)) + 24, 23);
                    }
                }
                v18 = v9->f0x14_32;
                if ((v18 >> 13) & 1) {
                    v9->f0x14_32 = v18 & 0xffffdfff;
                    if ((v9->f0x28_64 | v9->f0x18_64) != 0) {
                        v19 = 45;
                        ((fn_t)v9->f0x30_64)(((char *)((void *)v9)) + 24, v19);
                    }
                }
            }
        } else if (a1->f0x9_8 == 1) {
            sub_141fec1c0(v7, 0, 31, __noarg);
            v20 = v9->f0x10_32;
            if (!((v20 >> 23) & 1)) {
                v9->f0x10_32 = v20 | 0x800000;
                if ((v9->f0x28_64 | v9->f0x18_64) != 0) {
                    v21 = 23;
                    ((fn_t)v9->f0x30_64)(((char *)((void *)v9)) + 24, v21);
                }
            }
        }
    }
L_b26:
    if (a1->f0xa_8 != 1) {
        return sub_1410142c0(((struct s_1400016d0_33 *)(v7)));
    }
    v22 = (struct s_142b47010_35 *)sub_140a0aa60(*(uint32_u *)v8);
    if (v22 != NULL) {
        v23 = v22->f0x180_32;
        if (((uint8_t)v23 & 8) != 0) {
            v22->f0x180_32 = v23 & 0xfffffff7;
            if ((v22->f0x198_64 | v22->f0x188_64) != 0) {
                ((fn_t)v22->f0x1a0_64)(((char *)((void *)v22)) + 392, 3);
            }
        }
    }
    return sub_1410142c0(((struct s_1400016d0_33 *)(v7)));
}

void sub_142b47250(struct s_142b47250_0 *a1, uint32_t a2)
{
    uint64_t r14;
    struct s_142b47250_32 *v1;
    uint16_t v2, v5;
    uint32_t v3;
    uint64_t v4;
    struct s_142b47250_33 *v6;
    int32_t v7;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_142b47250_32 *)a1->f0x888_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xb8_16;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = (r14 & 0xffffffffffffff00) | 1;
    v5 = v2;
    do {
        v6 = ((struct s_140cf3050_35 *)(*(ptr_u *)(v1->f0xb0_64 + ((uint64_t)v3 << 3))));
        if (v6 != NULL && v6->f0x30_32 == a2) {
            sub_1417b7110(a1, v6->f0x0_32, (uint8_t)(v4 - 1), 0, 0, 0, 0);
            v5 = v1->f0xb8_16;
        }
        v7 = (int8_t)v4;
        v3 = v7;
        v4 = (v4 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v4 + 1);
    } while (v5 > (int32_t)v3);
    return;
}

uint64_t sub_142b472e0(void *a1)
{
    uint32_t v1, v4, v5, v9;
    struct s_142b472e0_33 *v2;
    struct s_142b472e0_32 *v3;
    void *v6, *v7, *v8;

    v1 = *(uint32_u *)a1;
    v2 = (struct s_142b472e0_33 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return (uint64_t)v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v2;
    }
    v7 = ((char *)(v6)) + (uint32_t)(uint64_t)v2 * v3->f0x8_32;
    v8 = ((char *)(v7)) + 156;
    v2 = (struct s_142b472e0_33 *)sub_140a0aa60(*(uint32_u *)v8);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v7)), *(uint16_u *)(((char *)(v7)) + 192), 34, 1, 1, 1, 1, 5);
        v2 = (struct s_142b472e0_33 *)sub_140a0aa60(*(uint32_u *)v8);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
    }
    v9 = v2->f0x180_32;
    if (((uint8_t)v9 & 8) == 0) {
        v2->f0x180_32 = v9 | 8;
        if ((v2->f0x198_64 | v2->f0x188_64) != 0) {
            return ((fn_t)v2->f0x1a0_64)(((char *)((void *)v2)) + 392, 3);
        }
    }
    return (uint64_t)v2;
}

struct s_142b47410_16 *sub_142b47410(struct s_142b47410_0 *a1)
{
    struct s_142b47410_16 *v1;
    uint32_t v2;

    v1 = (struct s_142b47410_16 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x180_32;
        if (((uint8_t)v2 & 8) == 0) {
            v1->f0x180_32 = v2 | 8;
            if ((v1->f0x198_64 | v1->f0x188_64) != 0) {
                return ((struct s_1409a12c0_33 *)(((fn_t)v1->f0x1a0_64)(((char *)((void *)v1)) + 392, 3)));
            }
        }
    }
    return v1;
}

int8_t sub_142b47470(uint32_t a1)
{
    return (lshr8(6, (uint8_t)a1 & 0x1f) | (a1 > 5)) & 1;
}

void *sub_142b47480(uint32_t a1)
{
    struct s_142b47480_32 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v6;

    if (__builtin_expect(!!(a1 == 0x1ffff), 1)) {
        return NULL;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) <= 0x1ffff && (v4 = v1->f0x30_32, (v3 & v4) == v4)) {
        v5 = (void *)v1->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v2 * v1->f0x8_32;
            if ((*(uint32_u *)(((char *)(v6)) + 208) & 0x7ff) == 299) {
                return v6;
            }
        }
    }
    return NULL;
}

int8_t sub_142b474e0(uint32_t a1, struct s_142b474e0_1 *a2)
{
    if (__builtin_expect(!!((a1 & 0x1fc0000) == 0x80000 && a2 != NULL), 1)) {
        if (a2->f0x4_32 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_142b47500(struct s_142b47500_0 *a1, struct s_142b47500_1 *a2)
{
    uint32_t v1;
    struct s_142b47500_32 *v2;
    struct s_142b47500_33 *v3;

    if (__builtin_expect(!!(a2 == NULL || a1 == NULL), 1)) {
        return;
    }
    v1 = a2->f0xb0_64;
    if ((v1 >> 16) & 1) {
        v2 = (struct s_142b47500_32 *)sub_1451cada0(a1->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v2->f0x48_8 = v2->f0x48_8 | 0x10;
        }
    }
    if ((v1 >> 30) & 1) {
        v3 = (struct s_142b47500_33 *)sub_144fa1860(a1->f0x9c_32);
        if (v3 != NULL) {
            v3->f0xe6e_8 = v3->f0xe6e_8 | 4;
        }
    }
    return;
}

void *sub_142b47570(struct s_142b47570_0 *a1)
{
    struct s_142b47570_32 *v1;
    struct s_1451d0d80_0 *v2;
    void *v3, *v8;
    uint64_t v4;
    struct s_1413144c0_0 *v5;
    uint32_t v6;
    struct s_141314580_1 *v7;

    v1 = (struct s_142b47570_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return NULL;
    }
    v2 = (struct s_1451d0d80_0 *)a1->f0x238_64;
    if (sub_1451d0d80(v2, 1) != 0) {
        v3 = (void *)a1->f0x248_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_140087aa0(*(uint32_u *)v3) != 0) {
                v4 = sub_140dcf0f0(*(uint32_u *)v3);
                v5 = ((struct s_1413144c0_0 *)(*(ptr_u *)&g_14ab7f988));
                v6 = (uint8_t)v4 != 0 ? (uint32_t)0xe4b1cf68 : 0xc9843c43;
                v7 = (struct s_141314580_1 *)sub_141317740(a1);
                v8 = (void *)sub_143039a60(((struct s_1408fe830_33 *)(sub_1413144c0(v5, v2, v7, v1))), v6);
                if (v8 != NULL) {
                    return v8;
                }
            }
        }
    }
    return NULL;
}

uint64_t sub_142b47620(struct s_142b47620_0 *a1, struct s_1414aa460_1 *a2, uint8_t a3)
{
    uint64_t v1, v5;
    uint32_t v2;
    struct s_141220200_2 *v3;
    void *v4;

    if (a1->f0x430_64 != (uint64_t)a2) {
        a1->f0x430_64 = (uint64_t)a2;
        sub_141345550(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 1080)));
    }
    v1 = a1->f0x238_64;
    v2 = (uint32_t)a3 ^ 7;
    v3 = (struct s_141220200_2 *)sub_141317740(a1);
    v4 = ((char *)((void *)a1)) + 1080;
    ((void (*)(FD_ANYARGS))sub_141315400)(v4, a2, v3, v2, v1,   &v5);
    if (a1->f0x43c_32 == 0) {
        return (v5 & 0xffffffffffffff00) | 1;
    }
    return sub_1412eafc0(((struct s_140066dc0_0 *)(v4)));
}

void sub_142b476b0(struct s_142b476b0_0 *a1, uint32_t a2)
{
    struct s_145364dc0_0 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x104_8 != 0), 0)) {
        a1->f0x100_32 = a2;
        return;
    }
    if (a1->f0x100_32 == a2) {
        return;
    }
    if (a1->f0x3c_32 != 0) {
        v1 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 64));
        v2 = 0;
        do {
            sub_145364dc0(v1, a2);
            v2 = v2 + 1;
            v1 = ((struct s_140003c80_0 *)(((char *)((void *)v1)) + 16));
        } while (v2 < a1->f0x3c_32);
    }
    a1->f0x100_32 = a2;
    return;
}

void sub_142b47710(struct s_142b47710_0 *a1)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;

    if (a1->f0x4_32 != 0) {
        v1 = ((char *)((void *)a1)) + 64;
        v2 = 0;
        do {
            v3 = a1->f0x3c_32;
            v4 = ((char *)(v1)) + ((uint64_t)v3 << 4);
            a1->f0x3c_32 = v3 + 1;
            sub_1452f06f0(((struct s_140003c80_0 *)(v4)));
            sub_1402d9100(((struct s_140003c80_0 *)(v4)), *(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 8), a1->f0x100_32, 0, 0xffff);
            v2 = v2 + 1;
        } while (v2 < a1->f0x4_32);
    }
    return;
}

void sub_142b47780(struct s_142b47780_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x4_32;
    v2 = ((char *)((void *)a1)) + 8;
    v3 = (uint64_t)v1 << 2;
    v4 = ((char *)((void *)a1)) + v3 + 8;
    if (v1 != 0) {
        while (*(uint32_u *)v2 != a2) {
            if (v3 == 4) {
                v2 = v4;
                break;
            }
            v2 = ((char *)(v2)) + 4;
            v3 = v3 - 4;
        }
    }
    if (__builtin_expect(!!(v2 == v4 && v1 != a1->f0x0_32), 1)) {
        a1->f0x4_32 = v1 + 1;
        *(uint32_u *)v4 = a2;
    }
    return;
}

void sub_142b477d0(struct class_14632faf0 *a1)
{
    struct s_142b477d0_32 *v1;
    struct s_142b477d0_33 *v2;
    struct s_142b477d0_34 *v3;
    uint64_t v4, v24, v26, v28, v30, v32;
    bool v5;
    uint128_t v6, v23, v25, v27, v29, v31;
    struct s_142b477d0_35 *v7;
    struct s_1410142f0_0 *v8;
    struct s_141314580_1 *v9;
    struct s_142b477d0_36 *v10;
    uint32_t v11, v12, v13, v16, v18, v19, v21;
    uint8_t v14, v22;
    struct s_143039a60_0 *v15;
    struct s_1414aa460_1 *v17;
    struct s_142b477d0_38 *v20;
    float v33;
    uint8_t local_188[11];
    uint8_t local_17c[12];
    uint32_t local_16c;
    uint8_t local_168[32];
    uint8_t local_144[12];
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x2d4_32 = 0;
    a1->f0x424_32 = 0xbf800000;
    v1 = ((struct s_1403c84d0_41 *)(*(ptr_u *)&g_14ab7f650));
    v2 = (struct s_142b477d0_33 *)sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x160_64)), v1->f0x168_16, a1->f0x898_32);
    sub_141317a60(a1, ((void *)(a1->f0x248_64)), ((struct s_1403c5e10_32 *)(v2)));
    v3 = (struct s_142b477d0_34 *)sub_141315870(a1);
    v4 = sub_142b49d20(a1, ((struct s_142b49d20_1 *)(v3)), a1->f0x8f0_8);
    v5 = v3 == NULL;
    if (v5) {
        v6 = 0x3e800000;
    } else {
        v6 = v3->f0x58_32;
    }
    sub_142b49f50(a1, v6, (uint8_t)v4);
    sub_1413181a0(a1, ((struct s_14036c0e0_0 *)(v2)), ((struct s_141317a60_32 *)(a1->f0x8a8_64)), v6);
    sub_141316080(a1, v2, v3, (uint8_t)v4, 0, 0);
    v7 = (struct s_142b477d0_35 *)a1->f0x10_64;
    v8 = (struct s_1410142f0_0 *)a1->f0x238_64;
    v9 = (struct s_141314580_1 *)sub_141317740(a1);
    if (v2 != NULL) {
        v10 = (struct s_142b477d0_36 *)a1->f0x888_64;
        if (v10 != NULL) {
            v11 = v2->f0xa4_32;
            if (v11 != v10->f0xa4_32) {
                local_16c = 0;
                *(ptr_u *)&local_17c[4] = v9;
                *(uint32_u *)local_17c = 0;
                sub_1430450e0(v7, ((struct class_1462e6510 *)(v8)), ((struct s_1400702e0_0 *)(v9)), &local_16c, ((uint64_t)(local_17c)), v11, 0);
                v12 = local_16c;
                if (v12 != 0) {
                    v13 = *(uint32_u *)local_17c;
                    sub_142b49ba0(a1, v7->f0x9c_32, 1, a1->f0x904_8, v12, v13);
                    v14 = (uint8_t)sub_144ead9e0(*(uint32_u *)(v7->f0x20_64 + 612)) ^ 1;
                    sub_141a67930(((struct s_141a678a0_0 *)(local_188)), v12, v14, v13);
                    *(v256_u *)local_78 = v256(0, 0, 0, 0);
                    *(v256_u *)local_98 = v256(0, 0, 0, 0);
                    *(uint8_t *)&local_188[10] = 15;
                    *(uint128_t *)local_168 = 0;
                    sub_1407a0e80(((struct s_14001b020_1 *)(local_144)), ((struct s_1401807d0_0 *)(local_188)), 0, local_168, ((uint64_t)(local_98)), ((uint64_t)(local_78)));
                    a1->f0x910_32 = *(uint32_u *)&local_144[8];
                    a1->f0x908_64 = *(uint64_u *)local_144;
                    a1->f0x904_8 = (int32_t)v2->f0xa4_32 > -1;
                }
                v9 = ((struct s_140754e20_0 *)(*(ptr_u *)&local_17c[4]));
            }
        }
    }
    if (!v5) {
        v15 = (struct s_143039a60_0 *)sub_1413144c0(((struct s_1413144c0_0 *)(*(uint64_u *)&g_14ab7f988)), v8, v9, v7);
        v16 = v3->f0x4_32;
        v17 = (struct s_1414aa460_1 *)sub_143039a60(v15, v16);
        if (v17 == NULL) {
            v18 = v16;
        } else {
            sub_142b47620(a1, v17, 0);
            v18 = v3->f0x4_32;
        }
        if (v18 != 0) {
            if (v7 == NULL) {
                v19 = 0x1ffff;
            } else {
                v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v21 = (uint32_t)(((uint64_t)v7 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
                v19 = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
            }
            *(uint32_u *)local_188 = v19;
            *(ptr_u *)local_168 = local_188;
            *(uint32_u *)&local_188[4] = v18;
            *(ptr_u *)&local_168[8] = (void *)sub_142b4a0e0;
            *(ptr_u *)&local_168[16] = (void *)sub_14236c450;
            *(ptr_u *)&local_168[24] = (void *)sub_140004380;
            sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_168)));
        }
    }
    a1->f0x8c8_64 = (uint64_t)v3;
    v22 = a1->f0x8f0_8;
    a1->f0x8d0_8 = v22;
    a1->f0x8d1_8 = v4;
    sub_142b4a1e0(a1, ((struct s_1403c5e10_32 *)(a1->f0x888_64)), v22, (uint8_t)v4);
    a1->f0x8f0_8 = 255;
    sub_1416b48a0(a1, ((struct s_1403c5e10_32 *)(v2)));
    *(ptr_u *)local_188 = (void *)sub_142b4a550;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_168)), a1, 0, local_188, 8);
    v23 = *(uint128_u *)local_168;
    *(ptr_u *)&local_168[24] = (void *)sub_1403b4dc0;
    v24 = *(uint64_u *)&local_168[24];
    *(uint64_u *)&local_b8[16] = *(uint64_u *)&local_168[16];
    *(uint64_u *)&local_b8[24] = v24;
    *(uint128_u *)local_b8 = v23;
    sub_140a53010(((struct s_14020d810_34 *)(a1->f0x2b8_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2400)), 0xc4f22b81, local_b8, 1);
    *(ptr_u *)local_188 = (void *)sub_142b4a580;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_168)), a1, 0, local_188, 8);
    *(ptr_u *)&local_168[24] = (void *)sub_1403b4dc0;
    v25 = *(uint128_u *)local_168;
    v26 = *(uint64_u *)&local_168[24];
    *(uint64_u *)&local_d8[16] = *(uint64_u *)&local_168[16];
    *(uint64_u *)&local_d8[24] = v26;
    *(uint128_u *)local_d8 = v25;
    sub_140a53010(((struct s_14020d810_34 *)(a1->f0x2b8_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2424)), 0x5f30683d, local_d8, 1);
    *(ptr_u *)local_188 = (void *)sub_142b4a5b0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_168)), a1, 0, local_188, 8);
    *(ptr_u *)&local_168[24] = (void *)sub_1403b4dc0;
    v27 = *(uint128_u *)local_168;
    v28 = *(uint64_u *)&local_168[24];
    *(uint64_u *)&local_f8[16] = *(uint64_u *)&local_168[16];
    *(uint64_u *)&local_f8[24] = v28;
    *(uint128_u *)local_f8 = v27;
    sub_140a53010(((struct s_14020d810_34 *)(a1->f0x2b8_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2448)), 0x550a14cf, local_f8, 1);
    *(ptr_u *)local_188 = (void *)sub_142b4a5c0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_168)), a1, 0, local_188, 8);
    *(ptr_u *)&local_168[24] = (void *)sub_1403b4dc0;
    v29 = *(uint128_u *)local_168;
    v30 = *(uint64_u *)&local_168[24];
    *(uint64_u *)&local_118[16] = *(uint64_u *)&local_168[16];
    *(uint64_u *)&local_118[24] = v30;
    *(uint128_u *)local_118 = v29;
    sub_140a53050(((struct s_14020d810_34 *)(a1->f0x2b8_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2472)), 0x39958261, local_118, 0, 1);
    *(ptr_u *)local_188 = (void *)sub_142b4a5f0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_168)), a1, 0, local_188, 8);
    *(ptr_u *)&local_168[24] = (void *)sub_1403b4dc0;
    v31 = *(uint128_u *)local_168;
    v32 = *(uint64_u *)&local_168[24];
    *(uint64_u *)&local_138[16] = *(uint64_u *)&local_168[16];
    *(uint64_u *)&local_138[24] = v32;
    *(uint128_u *)local_138 = v31;
    sub_140a53050(((struct s_14020d810_34 *)(a1->f0x2b8_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2496)), 0xfd01a3a8, local_138, 0, 1);
    v33 = a1->f0x424_f32;
    if (v33 >= 0.0f) {
        if (1.0f > v33) {
            sub_142b4a620(a1);
        }
    }
    sub_1410142f0(((struct s_1400016d0_33 *)(a1->f0x238_64)));
    a1->f0x230_64 = a1->f0x230_64 & 0xfffffff3ffffffbf;
    a1->f0x8f8_64 = 0;
    sub_144ecf9b0();
    return;
}

void sub_142b47db0(struct class_14632faf0 *a1)
{
    uint64_t rdx;
    struct s_142b47db0_32 *v1, *v8, *v9, *v11;
    uint64_t v2, v3, v4, v5, v6, v7, v19, v20, v21, v23;
    void *v10;
    uint32_t v12, v13;
    struct s_1413144c0_0 *v14;
    struct s_140a0ae50_0 *v15;
    struct s_141314580_1 *v16;
    struct s_143039a60_0 *v17;
    struct s_1414aa460_1 *v18;
    uint128_t v22;
    uint32_t local_24;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0x232_8 & 0x40) == 0) {
        v1 = (struct s_142b47db0_32 *)a1->f0x8c8_64;
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v2 = (rdx & 0xffffffffffffff00) | ((v1->f0x6c_8 & 0x10) >> 4);
        }
        sub_141315c50(a1, v2);
        sub_141fc6290(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        v3 = a1->f0x230_64;
        if ((v3 >> 23) & 1) {
            v4 = sub_145ec2fe0(a1, ((struct s_141315230_33 *)(a1->f0x8c8_64)), 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
            v3 = a1->f0x230_64;
            if ((uint8_t)v4 != 0) {
                v3 = v3 & 0xffffffffff7fffff;
                a1->f0x230_64 = v3;
            }
        }
        if (__builtin_expect(!!(((uint8_t)v3 & 8) != 0), 0)) {
            v5 = sub_141312880(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)(a1->f0x238_64)), &local_24);
            v6 = a1->f0x230_64;
            if (__builtin_expect(!!((uint8_t)v5 != 0), 1)) {
                if (((uint8_t)v6 & 0x11) == 0) {
                    sub_144ecf9b0(); return;
                }
                v7 = local_24;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v7);
                sub_144ecf9b0(); return;
            }
            if (!((v6 >> 32) & 1)) {
                if ((int8_t)a1->f0x8f0_8 >= 0) {
                    v8 = (struct s_142b47db0_32 *)a1->f0x8c8_64;
                    if (v8 == NULL || (int8_t)v8->f0x6c_8 > -1) goto L_b23;
                }
                if ((uint8_t)sub_141315140(a1) == 0) goto L_b8;
                v6 = a1->f0x230_64;
            L_b23:
                v9 = (struct s_142b47db0_32 *)sub_141315870(a1);
                if ((int8_t)v6 >= 0) {
                    if ((uint8_t)sub_1413158c0(((struct s_1403c5e10_32 *)(a1->f0x888_64)), a1->f0x898_32, a1->f0x8f0_8) != 0) {
                        if (((uint8_t)v6 & 0x11) == 0) {
                            if (v9 == NULL || (v9->f0x6d_8 & 2) == 0) {
                                sub_144ecf9b0(); return;
                            }
                            v10 = (void *)a1->f0x248_64;
                            if (v10 != NULL) {
                                v11 = (struct s_142b47db0_32 *)a1->f0x8c8_64;
                                if (v11 == NULL) {
                                    v12 = *(uint32_u *)4;
                                } else {
                                    v13 = v11->f0x4_32;
                                    if (v13 == 0) goto L_142b47f3a;
                                    v12 = v13;
                                }
                                if (v12 != *(uint32_u *)v10) {
                                    sub_144ecf9b0(); return;
                                }
                            }
                        } else if (v9 == NULL) goto L_b30;
                    L_142b47f3a:
                        if (v9->f0x4_32 != 0) {
                            v14 = ((struct s_1413144c0_0 *)(*(ptr_u *)&g_14ab7f988));
                            v15 = (struct s_140a0ae50_0 *)a1->f0x10_64;
                            v16 = (struct s_141314580_1 *)sub_141317740(a1);
                            v17 = (struct s_143039a60_0 *)sub_1413144c0(v14, ((void *)(a1->f0x238_64)), v16, v15);
                            v18 = (struct s_1414aa460_1 *)sub_143039a60(v17, v9->f0x4_32);
                            if (v18 != NULL) {
                                if ((uint8_t)sub_142b47620(a1, v18, 0) == 0) {
                                    sub_144ecf9b0(); return;
                                }
                            }
                        }
                    L_b30:
                        a1->f0x230_8 = a1->f0x230_8 | 0x40;
                        sub_1413159c0(((struct s_1400016d0_33 *)(a1->f0x238_64)));
                        a1->f0xc4_8 = a1->f0xc4_8 | 1;
                        sub_144ecf9b0(); return;
                    }
                }
                v19 = sub_145ec2fe0(a1, v9, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
                v20 = a1->f0x230_64;
                if (((uint8_t)(((uint32_t)v20 >> 27) & 1) | (uint8_t)v19) != 1) {
                    sub_144ecf9b0(); return;
                }
                a1->f0x8c8_64 = (uint64_t)v9;
                a1->f0x8d0_8 = a1->f0x8f0_8;
                a1->f0x8d1_8 = 255;
                a1->f0x8f0_8 = 255;
                a1->f0x230_64 = (v20 & 0xfffffffffffffe7f) | 0x100;
                v7 = (uint32_t)sub_141313e00(((struct s_1403c5e10_32 *)(a1->f0x888_64)));
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v7);
                sub_144ecf9b0(); return;
            }
        }
    L_b8:
        if (__builtin_expect(!!((uint8_t)sub_141313e20(a1) == 0), 0)) {
            v21 = a1->f0x230_64;
            if (__builtin_expect(!!((v21 & 0x800000010) == 0 && (~v21 & 0x400000001) != 0), 0)) {
                if (6.0f > a1->f0xd4_f32) {
                    v22 = sub_142b49d00(v21);
                    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x53c593e8, v22);
                    sub_1413145f0(a1);
                    sub_14162bd40(a1);
                    sub_141314c90(a1);
                    sub_141fc62c0(a1);
                    sub_144ecf9b0(); return;
                }
            }
            v23 = sub_141313e00(((struct s_1403c5e10_32 *)(a1->f0x888_64)));
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), (uint32_t)v23);
            sub_1413159c0(((struct s_1400016d0_33 *)(a1->f0x238_64)));
        } else {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 5);
        }
        a1->f0x234_8 = a1->f0x234_8 & 0xfe;
        sub_144ecf9b0(); return;
    }
    sub_141314c90(a1);
    v7 = 0;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v7);
    sub_144ecf9b0(); return;
}

void sub_142b48120(struct class_14632faf0 *a1)
{
    struct s_142b48120_32 *v1, *v13;
    uint32_t v2, v4, v5, v9, v12;
    void *v3;
    struct s_142b48120_34 *v6, *v8;
    uint64_t v7;
    uint8_t v10;
    struct s_142b48120_35 *v11;
    uint32_t local_34;
    uint8_t local_30[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1414c1300(a1);
    sub_142b49b60(a1);
    v1 = (struct s_142b48120_32 *)a1->f0x8c8_64;
    if (v1 != NULL) {
        v2 = v1->f0x4_32;
        if (v2 != 0) {
            v3 = (void *)sub_140890620(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v3 != NULL) {
                sub_1410ff3c0(v3, v2, 6, 0);
            }
        }
    }
    if (a1->f0x908_32 != 0) {
        sub_142b49ba0(a1, *(uint32_u *)(a1->f0x10_64 + 156), 0, a1->f0x904_8, 0, 0);
        sub_140c3c670(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 2312)));
        sub_1451e8820(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 2312)));
    }
    a1->f0x8d1_8 = 255;
    if ((a1->f0x230_8 & 0x40) == 0) {
        v4 = a1->f0xd0_32;
        v5 = (int32_t)(v4 << 7) >> 25;
        if (__builtin_expect(!!((v4 & 0x1ec0000) == 0x40000), 0)) {
            if (v5 == 5) {
                v6 = (struct s_142b48120_34 *)a1->f0x238_64;
                if (v6 == NULL) goto L_b11;
                v7 = ((uint64_t)(sub_144de6230(v6->f0x9c_32)));
                if (v7 != a1->f0x10_64) goto L_b11;
            }
            sub_145ec2fe0(a1, ((struct s_141315230_33 *)(a1->f0x8c8_64)), 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
            if ((a1->f0x233_8 & 2) != 0) {
                v8 = (struct s_142b48120_34 *)a1->f0x238_64;
                if (v8 == NULL) {
                    v9 = 0x1ffff;
                } else {
                    v10 = v8->f0x30_8;
                    v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
                    v12 = (uint32_t)(((uint64_t)v8 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                    v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
                }
                local_34 = v9;
                *(ptr_u *)local_30 = &local_34;
                *(ptr_u *)&local_30[8] = (void *)sub_142b49c50;
                *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_30)));
                a1->f0x233_8 = a1->f0x233_8 & 0xfd;
            }
        }
    L_b11:
        v13 = (struct s_142b48120_32 *)a1->f0x8c8_64;
        if (v13 != NULL) {
            a1->f0x8f8_64 = (uint64_t)v13;
            sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x2a6f9005, v13->f0x5c_32);
        }
        a1->f0x8c8_64 = 0;
        a1->f0x8d0_8 = 255;
        if (v5 == 3) {
            sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xa1a4d4b5, *(uint32_u *)&g_1492de738);
            sub_140210930(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xe686db0a, 1);
        }
    }
    a1->f0x230_32 = a1->f0x230_32 & 0xff7fffe6;
    sub_144ecf9b0();
    return;
}

uint64_t sub_142b48350(struct s_142b48350_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4;

    v1 = a1->f0x68_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        return VCALL(a1, 49)(a1);
    }
    v2 = 0;
    do {
        if (v2 >= a1->f0x68_32) goto continue_b5;
        v3 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 32);
        if (v3 == 0) goto continue_b5;
        v4 = sub_142b48350(((struct class_146404bd0 *)(v3)));
        if ((uint8_t)v4 != 0) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
    continue_b5:
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return VCALL(a1, 49)(a1);
}

int32_t sub_142b483b0(struct s_142b483b0_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2, v8, v11;
    struct s_142b483b0_32 *v4;
    uint16_t v5;
    void *v6, *v10;
    struct s_142b483b0_33 *v7;
    uint8_t v9;
    struct s_142b483b0_34 *v12;
    int8_t v13;
    uint32_t local_44;
    uint64_t local_40;

    local_44 = 0;
    if ((uint8_t)sub_142b484e0(a1, &local_44) == 0) {
        v1 = 0;
    } else {
        v2 = local_44;
        local_40 = 0;
        v3 = sub_142b48800(a1, v2, &local_40, 0);
        v1 = (uint32_t)v3;
        if ((uint8_t)v3 != 0) {
            sub_141fc60d0(a1, ((struct s_1412200e0_1 *)(local_40)));
            sub_142b48af0(a1);
            a1->f0x233_8 = a1->f0x233_8 | 8;
        }
    }
    v4 = (struct s_142b483b0_32 *)a1->f0x888_64;
    if (v4 == NULL) {
        return v1;
    }
    if ((v4->f0xc0_8 & 0x20) != 0 || a1->f0x248_64 == 0) {
        return v1;
    }
    v5 = v4->f0xb8_16;
    if (v5 == 0) {
        return v1;
    }
    v6 = (void *)v4->f0xb0_64;
    v7 = ((struct s_1403c84d0_41 *)(*(ptr_u *)&g_14ab7f650));
    v8 = 0;
    v9 = 0;
    do {
        v10 = *(ptr_u *)(((char *)(v6)) + ((uint64_t)v8 << 3));
        if (v10 == NULL) goto continue_142b48494;
        v11 = *(uint32_u *)v10;
        v12 = (struct s_142b483b0_34 *)sub_1400ff260(((struct s_1400262f0_0 *)(v7->f0x160_64)), v7->f0x168_16, v11);
        if (v12 != NULL && (v12->f0xc0_8 & 0x20) != 0) {
            sub_1417b7110(a1, v11, v9, (uint8_t)v1, (uint8_t)v1, 0, 0);
            return (v1 & 0xffffffffffffff00) | 1;
        }
    continue_142b48494:
        v13 = v9 + 1;
        v8 = v13;
        v9 = v13;
    } while (v5 > (int32_t)(int8_t)v9);
    return v1;
}

int32_t sub_142b484e0(struct s_142b484e0_0 *a1, void *a2)
{
    struct s_142b484e0_33 *v1;
    uint64_t v2, v3, v4, v9, v20;
    bool v5, v14;
    uint32_t v6, v7, v13, v15, v18, v19, v24;
    struct s_142b484e0_34 *v8;
    uint8_t v10, v16, v17;
    struct s_140066b50_0 *v11;
    struct s_142b484e0_35 *v12;
    struct s_1413144c0_0 *v21;
    struct s_141314580_1 *v22;
    struct s_143039a60_0 *v23;
    void *v25;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[44];
    uint8_t local_a0[44];
    uint8_t local_70[48];

    *(uint32_u *)a2 = 0;
    v1 = (struct s_142b484e0_33 *)a1->f0x10_64;
    v2 = a1->f0x238_64;
    if (((v2 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    sub_140dcf0a0(&local_dc, ((void *)(v2)), v1);
    v3 = sub_141315fd0(local_dc);
    v4 = (uint32_t)v3;
    v5 = (uint8_t)v3 == 0;
    if ((v5 || *(uint8_t *)&g_1492de740 == 0) && ((*(uint8_t *)&g_1492de73f ^ 1) | (uint8_t)v3) == 1) {
        v6 = v5 ? (uint32_t)0xe4b1cf68 : 0xc9843c43;
        *(uint32_u *)a2 = v6;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)&g_1492de748 == 1), 1)) {
            v7 = v1->f0x9c_32;
            v8 = (struct s_142b484e0_34 *)sub_144eda820(v7);
            if (v8 != NULL) {
                v9 = sub_144e6ea40(v7);
                if (v9 == 0) {
                    v10 = 0;
                } else {
                    v11 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v9)));
                    if (__builtin_expect(!!((uint8_t)sub_140066b50(v11, 0x85f13c30) != 0), 0)) {
                        v10 = 1;
                    } else {
                        v10 = (uint8_t)sub_140066b50(v11, 0x529da3c6);
                    }
                }
                v12 = (struct s_142b484e0_35 *)sub_144f3a1d0(v1->f0x9c_32);
                if (v12 == NULL || ((v10 ^ 1) | (v12->f0x17e8_32 != -1)) != 0) {
                    v13 = v8->f0x10_32;
                    if ((uint8_t)v3 != (uint8_t)((v13 & 0x40) >> 6)) goto L_b16;
                    v14 = ((uint8_t)v13 & 0x40) == 0;
                    v15 = v14 ? (uint32_t)0xe4b1cf68 : 0xc9843c43;
                } else {
                    if (v5) goto L_b16;
                    v15 = 0xc9843c43;
                }
                *(uint32_u *)a2 = v15;
                goto L_b21;
            }
        }
    L_b16:
        if (*(uint32_u *)a2 == 0) {
            return 0;
        }
    }
L_b21:
    sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_70)), v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_e0 = 0xfffffffe;
    sub_1405487b0(((struct s_1437e7dc0_0 *)(local_70)), ((uint64_t)(local_a0)), *(uint32_u *)a2, &local_e0, 0);
    *(uint64_u *)&local_a0[32] = v2;
    *(uint128_t *)local_d8 = *(uint128_u *)local_a0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v16 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_d8[16] = *(uint64_u *)&local_a0[16];
        if (v16 != 0) {
            *(uint32_u *)&local_d8[24] = *(uint32_u *)&local_a0[24];
        } else {
            sub_1455db994();
            v17 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)&local_d8[24] = *(uint32_u *)&local_a0[24];
            if (v17 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint64_u *)&local_d8[16] = *(uint64_u *)&local_a0[16];
        *(uint32_u *)&local_d8[24] = *(uint32_u *)&local_a0[24];
    }
    *(uint32_u *)&local_d8[28] = *(uint32_u *)&local_a0[28];
    *(uint64_u *)&local_d8[32] = *(uint64_u *)&local_a0[32];
    *(uint32_u *)&local_d8[40] = *(uint32_u *)&local_a0[40];
    if ((uint8_t)sub_140c70250(((struct s_141e2aca0_0 *)(local_d8))) != 0) {
        return 0;
    }
    v18 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if ((uint8_t)sub_140e18a40(v18) == 0) {
        v19 = (v4 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(v18 == 4), 1)) {
            return v19;
        }
    } else {
        v20 = sub_142b48ea0(a1, 0, *(uint32_u *)a2);
        v19 = (v4 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v20 != 0) {
            return v19;
        }
        v21 = ((struct s_1413144c0_0 *)(*(ptr_u *)&g_14ab7f988));
        v22 = (struct s_141314580_1 *)sub_141317740(a1);
        v23 = (struct s_143039a60_0 *)sub_1413144c0(v21, ((void *)(v2)), v22, v1);
        v24 = *(uint32_u *)a2;
        v25 = (void *)sub_143039a60(v23, v24);
        if (v25 != NULL) {
            if ((uint8_t)sub_142b48ea0(a1, v25, v24) != 0) {
                return v19;
            }
        }
    }
    return 0;
}

int32_t sub_142b48800(struct s_142b48800_0 *a1, uint32_t a2, void *a3, uint8_t a4)
{
    struct s_142b48800_33 *v1;
    struct s_142b48800_34 *v2;
    uint64_t v3, v8, v9, v20, v22;
    struct s_1413144c0_0 *v4;
    struct s_141314580_1 *v5;
    struct s_143039a60_0 *v6;
    struct s_1414aa460_1 *v7;
    uint8_t v10, v13;
    struct s_142b48800_36 *v11;
    uint32_t v12, v16, v17, v18, v19;
    struct s_142b48800_37 *v14;
    struct s_142b48800_38 *v15;
    struct s_142b48800_35 *v21;
    uint8_t local_94[12];
    uint8_t local_88[32];
    uint8_t local_68[33];

    *(uint64_u *)a3 = 0;
    if (a2 == 0) {
        return 0;
    }
    v1 = (struct s_142b48800_33 *)a1->f0x238_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142b48800_34 *)a1->f0x10_64;
    v3 = sub_141564050(v1);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        return 0;
    }
    v4 = ((struct s_1413144c0_0 *)(*(ptr_u *)&g_14ab7f988));
    *(uint64_u *)&local_94[4] = v3;
    v5 = (struct s_141314580_1 *)sub_141317740(a1);
    v6 = (struct s_143039a60_0 *)sub_1413144c0(v4, v1, v5, v2);
    v7 = (struct s_1414aa460_1 *)sub_143039a60(v6, a2);
    if (v7 == NULL) {
        return 0;
    }
    *(ptr_u *)a3 = v7;
    if (__builtin_expect(!!(((uint8_t)sub_142b47620(a1, v7, 0) | a4) != 1), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(a4 != 0 || (a1->f0x231_8 & 8) != 0), 1)) {
        v8 = a1->f0x238_64;
        sub_141315400(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 792)), v7, ((struct s_140754e20_0 *)(sub_141317740(a1))), 7, v8);
        if (v2 == NULL) {
            v9 = 0x1ffff;
        } else {
            v10 = v2->f0x30_8;
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
            v12 = (uint32_t)(((uint64_t)v2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
        }
        v13 = v1->f0x30_8;
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
        v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
        v16 = (uint32_t)(((uint64_t)v1 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v17 = (((uint32_t)v13 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
        v18 = (uint32_t)((*(uint64_u *)&local_94[4] - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v19 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
        v20 = a1->f0x230_64 & 0x800;
        if (v20 != 0) {
            sub_141fc60d0(a1, v7);
            a1->f0x231_8 = a1->f0x231_8 & 0xf7;
        }
        *(ptr_u *)local_88 = local_68;
        *(ptr_u *)local_68 = v6;
        *(ptr_u *)&local_88[8] = (void *)sub_142b48b80;
        *(ptr_u *)&local_68[8] = v7;
        *(uint32_u *)&local_68[16] = v9;
        *(uint32_u *)&local_68[20] = v17;
        *(uint32_u *)&local_68[24] = v19;
        *(uint32_u *)&local_68[28] = a2;
        *(ptr_u *)&local_88[16] = (void *)sub_142b48e70;
        *(uint8_t *)&local_68[32] = (uint8_t)(v20 >> 11);
        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
        sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_88)));
        return (v9 & 0xffffffffffffff00) | 1;
    }
    v21 = ((struct s_1408fe640_0 *)(*(ptr_u *)&local_94[4]));
    if ((v21->f0x9a8_8 & 1) != 0) {
        return 0;
    }
    *(uint32_u *)local_94 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)local_94 = 0;
    }
    sub_141675010(v21, v2, a2, 0, 0, 0, 1, ((uint64_t)(local_94)), 3, 0);
    sub_1457eecc0(v21, 1, 0);
    v22 = v21->f0x9a8_64;
    if ((int32_t)v22 < 0) {
        return 1;
    }
    v21->f0x9a8_64 = v22 | 0x80000000;
    return 1;
}

void sub_142b48af0(struct s_1417b7110_0 *a1)
{
    uint32_t local_14;

    sub_142b48b30(a1, &local_14);
    sub_1417b7110(a1, local_14, 255, 1, 0, 0, 0);
    return;
}

void sub_142b48b30(struct s_142b48b30_0 *a1, void *a2)
{
    struct s_141220200_1 *v1;
    struct s_141316fe0_1 *v2;

    v1 = (struct s_141220200_1 *)a1->f0x248_64;
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v2 = (struct s_141316fe0_1 *)a1->f0x238_64;
    sub_141220200(a2, v1, ((struct s_140754e20_0 *)(sub_141317740(a1))), v2); return;
}

void sub_142b48b80(struct s_142b48b80_0 *a1)
{
    uint32_t v1, v5, v6, v7, v11, v12, v13, v15, v16, v17;
    uint64_t v2, v8, v19, v23;
    struct s_142b48b80_34 *v3;
    struct s_142b48b80_33 *v4;
    struct s_142b48b80_36 *v9;
    struct s_142b48b80_35 *v10;
    struct s_142b48b80_37 *v14;
    void *v18, *v24, *v25;
    struct s_142b48b80_38 *v20;
    uint8_t v21;
    struct s_141dfbe60_0 *v22;
    uint128_t local_c0;
    uint8_t local_a8[89];

    v1 = a1->f0x10_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_142b48b80_34 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = a1->f0x14_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (struct s_142b48b80_36 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
        }
    }
    v13 = a1->f0x18_32;
    if (__builtin_expect(!!(v13 == 0x1ffff), 1)) {
        return;
    }
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v15 = v13 & 0x1ffff;
    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
    if ((v13 ^ v16) > 0x1ffff) {
        return;
    }
    v17 = v14->f0x30_32;
    if ((v16 & v17) != v17) {
        return;
    }
    v18 = (void *)v14->f0x0_64;
    if (((v18 == NULL) | ((v9 == NULL) | (v3 == NULL))) != 0) {
        return;
    }
    v19 = v15 * v14->f0x8_32;
    v20 = (struct s_142b48b80_38 *)sub_1450da490(v9->f0x9c_32);
    if (v20 == NULL) {
        v21 = 1;
    } else {
        v20->f0x58_32 = ((v20->f0x10_32 >> 10) & 0x1000) | v20->f0x58_32 | 0x10000;
        v21 = 0;
    }
    if (a1->f0x20_8 == 1) {
        v22 = (struct s_141dfbe60_0 *)sub_1401e8190(v3->f0x9c_32, a1->f0x1c_32);
        if (v22 != NULL) {
            sub_141dfbe60(v22, 4, 4, 0, 0);
        }
        v21 = v21 | 4;
    }
    v23 = ((uint64_t)(sub_140890620(v3->f0x9c_32)));
    if (v23 != 0) {
        *(uint64_u *)local_a8 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)&local_a8[8] = 0x1ffff00000080;
        sub_14133e5b0(((void *)(v23)), a1->f0x1c_32, 1, ((uint64_t)(local_a8)));
    }
    v24 = ((char *)(v18)) + v19;
    *(uint32_u *)&local_a8[40] = 0;
    *(v256_u *)&local_a8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_a8 = (void *)&g_1462f9ce8;
    *(uint128_u *)&local_a8[48] = 0;
    *(uint32_u *)&local_a8[64] = 0;
    *(uint128_u *)&local_a8[72] = 0;
    *(uint8_t *)&local_a8[88] = 255;
    sub_14120a4f0(((struct s_14038f2e0_39 *)(local_a8)), ((struct s_1408fe830_33 *)(a1->f0x0_64)), ((void *)(a1->f0x8_64)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_c0 = 0;
    sub_14303c8d0(((struct s_14303c8d0_0 *)(local_a8)), ((struct s_1400016d0_33 *)(v3)), v9, ((struct s_1408fe640_0 *)(v24)), 0, ((uint64_t)(v3)), v21, __unset(stack_40), __unset(stack_48));
    v25 = (void *)sub_140890620(v3->f0x9c_32);
    if (v25 != NULL) {
        sub_1410ff3c0(v25, a1->f0x1c_32, 1, 0);
    }
    return;
}

void sub_142b48e70(struct s_142b48e70_0 *a1, struct s_142b48e70_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x10_64 = a2->f0x10_64;
        *(uint128_u *)a1 = *(uint128_u *)a2;
        a1->f0x18_32 = a2->f0x18_32;
        a1->f0x20_8 = a2->f0x20_8;
        a1->f0x1c_32 = a2->f0x1c_32;
    }
    return;
}

int8_t sub_142b48ea0(struct s_142b48ea0_0 *a1, void *a2, uint32_t a3)
{
    struct s_142b48ea0_32 *v1;
    uint8_t v2;
    uint16_t v3;
    void *v4;
    struct s_142b48ea0_33 *v5;
    uint32_t v6, v10;
    int8_t v7;
    struct s_142b48ea0_34 *v8;
    struct s_142b48ea0_35 *v9;
    int32_t v11;

    if (a2 == NULL) {
        a2 = (void *)a1->f0x248_64;
    }
    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_142b48ea0_32 *)sub_141317700(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0xc0_8 & 0x20) != 0) {
        v2 = 1;
        if (a3 == 0 || *(uint32_u *)a2 == a3) {
            return v2;
        }
    }
    v3 = v1->f0xb8_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v1->f0xb0_64;
    v5 = ((struct s_1403c84d0_41 *)(*(ptr_u *)&g_14ab7f650));
    v6 = 0;
    v7 = 1;
    do {
        v8 = ((struct s_140005030_32 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v6 << 3))));
        if (v8 == NULL) goto continue_142b48f53;
        v9 = (struct s_142b48ea0_35 *)sub_1400ff260(((struct s_1400262f0_0 *)(v5->f0x160_64)), v5->f0x168_16, v8->f0x0_32);
        if (v9 == NULL || (v9->f0xc0_8 & 0x20) == 0) goto continue_142b48f53;
        v2 = 1;
        if (a3 == 0) {
            return v2;
        }
        v10 = v8->f0x4_32;
        if (v10 == a3 || (v10 == 0 && *(uint32_u *)a2 == a3)) {
            return v2;
        }
    continue_142b48f53:
        v11 = v7;
        v6 = v11;
        v7 = v11 + 1;
    } while (v3 > (int32_t)v6);
    return 0;
}

uint64_t sub_142b48f70(struct s_142b48f70_0 *a1)
{
    struct s_142b48f70_33 *v1;
    uint32_t v2;
    uint32_t local_14;

    v1 = (struct s_142b48f70_33 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        sub_14120a580(&local_14, ((struct s_1403c5e10_32 *)(a1->f0x0_64)));
        v2 = local_14;
        v1->f0x8f8_32 = v2;
        v1 = (struct s_142b48f70_33 *)(uint64_t)v2;
    }
    return (uint64_t)v1;
}

int8_t class_1463339b0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x1cf66632 && a2 != 0x5f1ac67b) {
        v1 = (a2 == 0xd2633c0a) | (a2 == 0xdffc5283);
    }
    return v1;
}

void *class_1463339b0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x5f1ac67b;
    return a2;
}

struct class_1463339b0 *class_1463339b0__vf4(void)
{
    struct s_142b48ff0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463339b0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463339b0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463339b0 *)(v10))->ctor_2(0);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t class_1463339b0::vf31()
{
    struct s_142b49090_32 *v1;
    struct s_142b49090_33 *v2;
    void *v3;
    uint64_t v4;
    uint8_t v5;
    struct s_1417865c0_0 *v6;
    struct s_142965890_1 *v7;
    uint32_t v8, v10, v13;
    int8_t v9;
    struct s_142b49090_34 *v11;
    struct s_142b49090_35 *v12;
    struct s_140e75c30_0 *v14;
    uint64_t local_58;
    uint8_t local_50[32];

    v1 = (struct s_142b49090_32 *)this->f0x230_64;
    if ((this->f0x324_8 & 2) == 0 && (v1 == NULL || (v1->f0x78_8 & 2) == 0)) {
        sub_142b492d0(this, 1);
    }
    sub_142b493c0(this);
    v2 = (struct s_142b49090_33 *)this->f0x10_64;
    if (v2 != NULL) {
        if (this->f0x298_32 != 0) {
            v3 = ((char *)((void *)this)) + 668;
            v4 = 0;
            do {
                v5 = *(uint8_t *)(((char *)(v3)) + 16);
                if (v5 == 1) {
                    v6 = (struct s_1417865c0_0 *)sub_144eda820(v2->f0x9c_32);
                    if (v6 != NULL) {
                        sub_1417865c0(v6, 0, 0, 0);
                        sub_141786510(v2->f0x9c_32, 0);
                    }
                } else if (v5 == 0) {
                    v7 = (struct s_142965890_1 *)((struct class_146333980 *)(this->f0x230_64))->sub_141a02b00((uint32_t)v4);
                    sub_143064e50(v2->f0x9c_32, v7, v3, 0, 0, 0, 0);
                }
                v4 = v4 + 1;
                v3 = ((char *)(v3)) + 20;
            } while (v4 < this->f0x298_32);
        }
        this->f0x294_64 = 3;
        v8 = this->f0x324_32;
        if (((uint8_t)v8 & 4) == 0) {
            v9 = v8;
        } else {
            *(ptr_u *)local_50 = &local_58;
            local_58 = (uint64_t)v2;
            *(ptr_u *)&local_50[8] = (void *)sub_142b49470;
            *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
            v10 = this->f0x324_32 & 0xfffffffb;
            this->f0x324_32 = v10;
            v9 = v10;
        }
        if (v9 <= -1) {
            sub_1414b6bb0(v2);
        }
        v11 = (struct s_142b49090_34 *)sub_1450da490(v2->f0x9c_32);
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            v12 = (struct s_142b49090_35 *)v11->f0xb10_64;
            if (__builtin_expect(!!(v12 != NULL && v12->f0x48_32 != 0 && v1 != NULL && (v12->f0x508_8 & 1) != 0), 1)) {
                v13 = v1->f0x78_32;
                if (!((v13 >> 22) & 1)) {
                    v1->f0x78_32 = v13 | 0x400000;
                }
            }
        }
    }
    if ((this->f0x325_8 & 1) == 0) {
        sub_141a02810(this, 0, 1);
        this->f0x325_8 = this->f0x325_8 | 1;
    }
    v14 = (struct s_140e75c30_0 *)this->f0x348_64;
    if (v14 != NULL) {
        sub_140e75c30(v14);
    }
    sub_145a1c550(this);
    sub_145a60d60(this, 1);
    sub_145cee280(((struct s_1400016d0_33 *)(this->f0x10_64)));
    return sub_140c30d20(((struct class_14632f570 *)(this)));
}

uint64_t class_1463339b0::sub_142b49290()
{
    return this->f0x328_64;
}

uint64_t sub_142b492a0(struct s_14002ff10_0 *a1, struct s_14002ff10_1 *a2)
{
    return ((uint64_t)(sub_14002ff10(a1, a2)));
}

int8_t class_1463339b0::vf135()
{
    struct s_142b492b0_32 *v1;

    v1 = (struct s_142b492b0_32 *)this->f0x230_64;
    if (v1 == NULL) {
        return 0;
    }
    return (v1->f0x78_8 & 4) >> 2;
}

void sub_142b492d0(struct class_1463339b0 *a1, uint8_t a2)
{
    struct s_141ba5500_0 *v1;
    void *v2;
    uint64_t v3;
    struct s_1457e6130_0 *v4;
    struct s_1457e6130_0 *v5;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[64];

    if ((a1->f0x324_8 & 2) != 0) {
        return;
    }
    v1 = (struct s_141ba5500_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    local_70 = 0;
    local_78 = 0;
    sub_141c96600(a1, &local_70, &local_78);
    sub_145071840(((struct s_1400ff690_0 *)(local_68)));
    sub_141c96650(a1, ((struct s_1401013c0_1 *)(local_68)));
    v2 = (void *)a1->f0x230_64;
    if (v2 != NULL) {
        v3 = (uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_68))) != 0 ? (uint64_t)local_68 : 0;
        sub_141ba5500(v1, ((char *)(v2)) + 176, local_70, local_78, v3, a2);
        a1->f0x324_8 = a1->f0x324_8 | 2;
    }
    v4 = (struct s_1457e6130_0 *)sub_14196e770(a1, 0);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        ((void (*)(FD_ANYARGS))sub_1457e6130)(v4, 0);
    }
    v5 = (struct s_1457e6130_0 *)sub_14196e770(a1, 1);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        ((void (*)(FD_ANYARGS))sub_1457e6130)(v5, 1);
    }
    return;
}

void sub_142b493c0(struct class_1463339b0 *a1)
{
    struct s_141fc6220_1 *v1;
    struct s_142b493c0_32 *v2;
    void *v3;
    uint64_t v4;

    if (__builtin_expect(!!((a1->f0x326_8 & 2) == 0), 1)) {
        return;
    }
    v1 = (struct s_141fc6220_1 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142b493c0_32 *)sub_1407f5bc0(((struct s_14034fa30_0 *)(a1->f0x348_64)));
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x150_16 == 0) {
        return;
    }
    v3 = (void *)sub_141fc6220(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1);
    if (v3 == NULL) {
        return;
    }
    if (v2->f0x150_16 != 0) {
        v4 = 0;
        do {
            sub_1410ff3c0(v3, *(uint32_u *)(v2->f0x148_64 + (v4 << 2)), 2, 0);
            v4 = v4 + 1;
        } while (v4 < v2->f0x150_16);
    }
    a1->f0x326_8 = a1->f0x326_8 & 0xfd;
    return;
}

uint64_t sub_142b49470(void *a1)
{
    struct s_142b49470_33 *v1;
    uint32_t v2, v4;
    struct s_142b49470_34 *v3;

    v1 = (struct s_142b49470_33 *)sub_14166aa10(((struct s_1400016d0_33 *)(*(uint64_u *)a1)));
    if (v1 != NULL) {
        v2 = v1->f0x48_32;
        v1->f0x48_32 = v2 & 0xffffffdf;
        v3 = (struct s_142b49470_34 *)sub_144eda820(*(uint32_u *)(*(uint64_u *)a1 + 156));
        if (v3 != NULL) {
            v3->f0x14_8 = v3->f0x14_8 & 0xf7;
        }
        sub_142562fe0(((struct s_140407090_0 *)(((char *)((void *)v1)) + 5136)), 0, 0xffffffff, 1, 0, 0);
        v4 = (v1->f0x48_32 & 0xffffffdf) | (v2 & 0x20);
        v1->f0x48_32 = v4;
        v1 = (struct s_142b49470_33 *)(uint64_t)v4;
    }
    return (uint64_t)v1;
}

int32_t sub_142b494f0(struct class_1463339b0 *a1, struct s_142b494f0_1 *a2)
{
    if ((uint8_t)sub_14598f460(a1, ((struct class_146333980 *)(a2))) == 0 || (a2->f0x79_8 & 0x40) != 0) {
        return 0;
    }
    return sub_141972460(a1, 0);
}

uint64_t sub_142b49530(void *a1)
{
    return sub_145d27df0(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), 0);
}

int32_t sub_142b49540(struct s_142b49540_0 *a1)
{
    uint32_t v1, v4, v5, v6, v9, v10, v11;
    struct s_142b49540_34 *v2;
    struct s_142b49540_33 *v3;
    uint64_t v7, v14, v15;
    struct s_142b49540_35 *v8;
    void *v12, *v13;
    uint32_t local_8c;
    uint8_t local_88[89];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142b49540_34 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (__builtin_expect(!!(v7 == 0x1ffff), 1)) {
        return (uint64_t)v6;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
    if (v8 == NULL) {
        return (uint64_t)v6;
    }
    v9 = v8->f0x30_32;
    v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    v11 = ((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9);
    v12 = (void *)(v11 == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0);
    if (v2 == NULL || v12 == NULL) {
        return (uint64_t)v11;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_8c = 0;
    }
    sub_142f98180(((struct s_1400016d0_33 *)(v12)), &local_8c);
    v13 = ((char *)(v12)) + 48;
    if (*(uint8_t *)v13 == 4) {
        v14 = ((uint64_t)(sub_144eaa5a0(*(uint32_u *)(((char *)(v12)) + 156))));
        if (v14 != 0) {
            sub_143059140(v2, ((struct s_1401eb240_34 *)(sub_1401ec990(((void *)(v14))))), 0, 1);
        }
    }
    sub_145a0df20(((struct s_145a0df20_0 *)(local_88)));
    *(uint32_u *)local_88 = a1->f0x8_32;
    *(uint32_u *)&local_88[4] = local_8c;
    *(uint32_u *)&local_88[80] = 8;
    *(uint32_u *)&local_88[8] = a1->f0xc_32;
    *(uint8_t *)&local_88[88] = *(uint8_t *)&local_88[88] | 1;
    if (__builtin_expect(!!(*(uint8_t *)v13 == 4), 0)) {
        sub_145d243c0(((struct class_1462e68f0 *)(v12)), ((void *)(v2->f0x30_8 == 3 ? (uint64_t)v2 : 0)), ((struct s_140026270_2 *)(local_88)));
    }
    v15 = sub_142f86630(((struct s_1400016d0_33 *)(v12)), v2, ((struct s_142f86630_2 *)(local_88)), 0);
    return v15;
}

void sub_142b49700(struct s_142b49700_0 *a1)
{
    if (a1 != NULL) {
        a1->f0x324_8 = a1->f0x324_8 & 0xdf;
    }
    return;
}

int32_t class_146333980::sub_142b49710(struct s_1400720b0_38 *a2)
{
    if (__builtin_expect(!!((int8_t)(this->f0x79_8 ^ a2->f0x79_8) > -1), 0)) {
        return sub_142b49740(this, ((char *)((void *)a2)) + 176, ((char *)((void *)a2)) + 352, ((struct s_140001550_33 *)(((char *)((void *)a2)) + 888)));
    }
    return 0;
}

int8_t sub_142b49740(void *a1, void *a2, void *a3, struct s_142b49740_3 *a4)
{
    uint32_t v1, v2, v3, v4, v6, v7, v8, v9, v12, v13, v15, v16;
    uint64_t v5, v14, v17, v20, v21, v23, v24, v25;
    uint8_t v10, v18;
    struct s_142b49740_32 *v11;
    void *v19, *v22, *v26;

    v1 = *(uint32_u *)(((char *)(a1)) + 356);
    if (v1 != *(uint32_u *)(((char *)(a3)) + 4)) {
        return 0;
    }
    v2 = *(uint32_u *)(((char *)(a1)) + 892);
    if (v2 != a4->f0x4_32) {
        return 0;
    }
    v3 = v1 | v2;
    if (v3 == 0) {
        v4 = *(uint32_u *)(((char *)(a1)) + 180);
        if (v4 == 0) {
            v5 = v3;
        } else {
            v6 = *(uint32_u *)(((char *)(a2)) + 4);
            if (v6 == 0) {
                v7 = 0;
                do {
                    v5 = ((uint64_t)(sub_145750d90(a1, v7)));
                    if (v5 != 0) {
                        return 0;
                    }
                    v8 = v7 + 1;
                    v7 = v8;
                } while (v4 != v7);
            } else {
                v9 = 0;
                do {
                    v5 = ((uint64_t)(sub_145750d90(a1, v9)));
                    if (v5 == 0) goto continue_b27;
                    v10 = *(uint8_t *)(v5 + 48);
                    v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
                    v12 = (uint32_t)((v5 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                    v13 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
                    v14 = 0;
                    v5 = v12;
                    while (*(uint32_u *)(((char *)(a2)) + (v14 << 2) + 8) != v13) {
                        v14 = v14 + 1;
                        if (v6 == v14) {
                            return 0;
                        }
                        v5 = 0;
                    }
                continue_b27:
                    v15 = v9 + 1;
                    v9 = v15;
                } while (v9 != v4);
            }
        }
    } else {
        v5 = v3;
    }
    if (v1 != 0) {
        v5 = 0;
        do {
            v16 = *(uint32_u *)(((char *)(a1)) + (v5 << 2) + 360);
            if (v16 == 0) goto continue_142b497a3;
            v17 = 0;
            while (*(uint32_u *)(((char *)(a3)) + (v17 << 2) + 8) != v16) {
                v17 = v17 + 1;
                if (v1 == v17) {
                    return 0;
                }
            }
        continue_142b497a3:
            v5 = v5 + 1;
        } while (v5 != v1);
    }
    v18 = 1;
    if (v2 == 0) {
        return v18;
    }
    v19 = ((char *)(a1)) + 896;
    v20 = (uint64_t)v2 << 4;
    v21 = 0;
    do {
        v22 = ((char *)(v19)) + (v21 << 4);
        v23 = *(uint64_u *)v22;
        v24 = *(uint64_u *)(((char *)(v22)) + 8);
        if (((v24 != 0) & (v23 != 0)) != 1) goto continue_142b4980b;
        v25 = 0;
        for (;;) {
            v26 = ((char *)((void *)a4)) + v25;
            if (*(uint64_u *)(((char *)(v26)) + 16) == v24 && *(uint64_u *)(((char *)(v26)) + 8) == v23) break;
            v25 = v25 + 16;
            if (v20 == v25) {
                return 0;
            }
        }
    continue_142b4980b:
        v21 = v21 + 1;
    } while (v21 != v2);
    return v18;
}

void sub_142b49900(struct class_1463339b0 *a1, struct s_140fc3930_1 *a2)
{
    sub_140fc3930(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 576)), a2); return;
}

int8_t sub_142b49910(float a1)
{
    return a1 > 5.0f;
}

int32_t sub_142b49920(struct class_1463339b0 *a1)
{
    struct s_142b49920_32 *v1;
    struct class_146333980 *v2;
    void *v3;
    struct s_142b49920_33 *v4;
    uint32_t v5;
    uint32_t local_14;

    v1 = (struct s_142b49920_32 *)a1->f0x328_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct class_146333980 *)a1->f0x230_64;
    if (__builtin_expect(!!(v2 == NULL || (v2->f0x78_8 & 4) == 0), 0)) {
        v3 = (void *)&g_1463bfb50;
    } else {
        v3 = (void *)&g_1463bf6e8;
    }
    local_14 = *(uint32_u *)v3;
    sub_1408e2260(v1, &local_14);
    if ((uint8_t)sub_1402130b0(v1) == 0) {
        return 0;
    }
    v4 = (struct s_142b49920_33 *)v1->f0x50_64;
    if (v4 == NULL) {
        sub_1402104d0(v1, ((struct s_1400016d0_33 *)(a1->f0x10_64)), &local_14, 0);
        v4 = (struct s_142b49920_33 *)v1->f0x50_64;
        if (v4 == NULL) {
            v5 = 0;
            goto L_b12;
        }
        a1 = NULL;
    }
    v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if ((v4->f0x22c_8 & 2) == 0) {
        sub_140210500(v1);
        v4 = (struct s_142b49920_33 *)v1->f0x50_64;
    }
L_b12:
    sub_14025cea0(((struct class_14633aab0 *)(v4)), 0x5b12990f, 0);
    sub_14025cea0(((struct class_14633aab0 *)(v1->f0x50_64)), 0x5fd88dd1, 0);
    return v5;
}

struct class_146334590 *class_146334590::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146334590_vtbl *)((void *)&g_1463344a0));
    this->f0x30_64 = 3;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

uint64_t class_1463344a0::vf1(uint32_t a2)
{
    uint32_t v1;
    struct s_1450e1440_0 *v2;
    uint64_t v3, v5;
    struct s_1450e1440_0 *v4;

    v1 = this->f0x34_32;
    if (v1 >= a2) {
        v2 = (struct s_1450e1440_0 *)(uint64_t)v1;
    } else {
        v3 = (uint64_t)v1 << 5;
        v4 = ((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + v3 + 72));
        v5 = ((uint64_t)a2 << 5) - v3;
        do {
            *(uint128_u *)(((char *)((void *)v4)) - 16) = 0;
            v2 = (struct s_1450e1440_0 *)sub_1450e1440(v4, 0);
            v4 = ((struct s_1408f7fa0_0 *)(((char *)((void *)v4)) + 32));
            v5 = v5 - 32;
        } while (v5 != 0);
    }
    this->f0x34_32 = a2;
    return (uint64_t)v2;
}

struct class_1461f6a70 *sub_142b49a90(struct class_1461f6a70 *a1, uint32_t a2)
{
    a1->vt = ((struct class_1461f6a70_vtbl *)((void *)&g_1461f6a70));
    a1->f0x30_64 = 16;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 208);
    }
    return a1;
}

struct class_1463792f0 *class_1463792f0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463792f0_vtbl *)((void *)&g_1463792f0));
    this->f0x30_64 = 3;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}

void class_1463792f0::vf1(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = this->f0x34_32;
    if (v1 < a2) {
        v2 = (uint64_t)this + (uint64_t)a2 * 24 + 56;
        v3 = ((char *)((void *)this)) + (uint64_t)v1 * 24 + 56;
        do {
            *(uint128_u *)v3 = 0;
            *(uint64_u *)(((char *)(v3)) + 16) = 0x1ffff;
            v3 = ((char *)(v3)) + 24;
        } while ((uint64_t)v3 != v2);
    }
    this->f0x34_32 = a2;
    return;
}

float sub_142b49b50(struct s_142b49b50_0 *a1, void *a2)
{
    uint32_t v1;

    v1 = a1->f0x4c4_32;
    *(uint32_u *)a2 = v1;
    return as_f32(v1);
}

void sub_142b49b60(struct class_14632faf0 *a1)
{
    void *v1;

    if (a1->f0x2e0_64 == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 728;
    sub_140993770(((struct class_1463b6720 *)(v1)));
    sub_140993800(v1); return;
}

void sub_142b49ba0(struct s_142b49ba0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v5, v7;
    struct s_142965890_0 *v3;
    struct s_142965890_1 *v4;
    uint64_t v6;

    v1 = a6;
    v2 = a5;
    v3 = (struct s_142965890_0 *)sub_144eda820(a2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_142965890_1 *)a1->f0x238_64;
    if (v4 == NULL) {
        v5 = a1->f0x900_32;
        if (v5 != 0) {
            sub_142965ca0(v3, v5);
            a1->f0x900_32 = 0;
        }
    } else {
        v6 = sub_142965890(v3, v4, a3, (uint8_t)(4 - a4), 0, v2, v1, 0);
        v7 = a1->f0x900_32;
        if ((uint32_t)v6 != v7) {
            if (v7 != 0) {
                sub_142965ca0(v3, v7);
                v6 = (uint32_t)v6;
            }
            a1->f0x900_32 = v6;
        }
    }
    return;
}

uint64_t sub_142b49c50(void *a1)
{
    uint32_t v1, v4, v5;
    struct s_142b49c50_33 *v2;
    struct s_142b49c50_32 *v3;
    void *v6, *v7;

    v1 = *(uint32_u *)a1;
    v2 = (struct s_142b49c50_33 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return (uint64_t)v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = ((char *)(v6)) + (uint32_t)(uint64_t)v2 * v3->f0x8_32;
        v2 = (struct s_142b49c50_33 *)sub_144de6230(*(uint32_u *)(((char *)(v7)) + 156));
        if (v2 != NULL && ((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1) {
            return sub_143030db0(v2, ((struct s_1400016d0_33 *)(v7)), 0, 1);
        }
    }
    return (uint64_t)v2;
}

float sub_142b49d00(uint16_t a1)
{
    if ((a1 >> 14) & 1) {
        return *(float_u *)&g_1492de754;
    }
    return 1.0f;
}

int8_t sub_142b49d20(struct class_14632faf0 *a1, struct s_142b49d20_1 *a2, uint8_t a3)
{
    uint8_t v1;
    uint64_t v2, v3, v8, v9, v12, v13, v18, v20, v21, v27, v28, v31, v32;
    uint32_t v4, v5, v10, v11, v16, v17;
    uint16_t v6;
    void *v7;
    int32_t v14, v22;
    int8_t v15, v19;
    bool v23;
    float v24, v25, v26, v29, v30, v33;
    uint8_t local_98[44];
    uint8_t local_6c[68];

    if (a2 == NULL) {
        v1 = 255;
    } else {
        *(uint8_t *)local_6c = 0;
        *(uint32_u *)&local_6c[4] = 0;
        *(uint8_t *)&local_6c[8] = 0;
        *(uint32_u *)&local_6c[12] = 0;
        *(uint8_t *)&local_6c[16] = 0;
        *(uint32_u *)&local_6c[20] = 0;
        *(uint8_t *)&local_6c[24] = 0;
        *(uint32_u *)&local_6c[28] = 0;
        *(uint8_t *)&local_6c[32] = 0;
        *(uint32_u *)&local_6c[36] = 0;
        *(uint8_t *)&local_6c[40] = 0;
        *(uint32_u *)&local_6c[44] = 0;
        *(uint8_t *)&local_6c[48] = 0;
        *(uint32_u *)&local_6c[52] = 0;
        *(uint8_t *)&local_6c[56] = 0;
        *(uint32_u *)&local_6c[60] = 0;
        v2 = sub_142b4aaf0(((void *)(a1->f0x8d8_64)), a1->f0x8e0_32, ((struct s_1403c5e10_32 *)(a1->f0x888_64)), a3);
        v3 = sub_142b4ab80(((void *)(a1->f0x8d8_64)), a1->f0x8e0_32, ((struct s_1403c5e10_32 *)(a1->f0x888_64)), a3);
        v4 = a2->f0x6c_32;
        if (__builtin_expect(!!((uint8_t)v2 == 0 || (uint8_t)v3 != 255 || (v4 & 0x100) == 0), 0)) {
            *(uint8_t *)local_6c = 255;
            *(uint32_u *)&local_6c[4] = 0x3f800000;
            v5 = 1;
        } else {
            v5 = 0;
        }
        v6 = a2->f0x20_16;
        if (v6 != 0) {
            if ((((uint8_t)v2 ^ 1) | !((v4 >> 8) & 1)) != 0) {
                v7 = (void *)a2->f0x18_64;
                v3 = v5;
                v8 = (uint64_t)local_98 + (v3 << 3) + 48;
                v9 = 0;
                v10 = 0;
                for (;;) {
                    v11 = *(uint32_u *)(((char *)(v7)) + (uint64_t)v10 * 12 + 8);
                    v12 = v9 + 1;
                    v13 = v8 + (v9 << 3);
                    *(uint8_t *)(v13 - 4) = v9;
                    v14 = (int8_t)v12;
                    *(uint32_u *)v13 = v11;
                    if (v6 > v14) {
                        v9 = v12;
                        v10 = v14;
                    } else {
                        break;
                    }
                }
                v5 = v3 + v9 + 1;
            } else {
                v15 = 0;
                v16 = 0;
                do {
                    if ((uint8_t)v3 != (uint8_t)v15) {
                        v17 = *(uint32_u *)(a2->f0x18_64 + (uint64_t)v16 * 12 + 8);
                        v18 = (uint64_t)local_98 + ((int64_t)(int32_t)v5 << 3);
                        *(uint8_t *)(v18 + 44) = v15;
                        *(uint32_u *)(v18 + 48) = v17;
                        v5 = v5 + 1;
                    }
                    v19 = v15 + 1;
                    v15 = v19;
                    v16 = v19;
                } while (v6 > (int32_t)v15);
            }
        }
        *(uint32_u *)&local_6c[64] = v5;
        if ((int32_t)v5 < 1) {
            return 255;
        }
        if (v5 != 1) {
            v20 = v5;
            ((void (*)(FD_ANYARGS))sub_142b4ac10)(local_6c, local_98 + (v20 << 3) + 44, v20,   &v21);
            v22 = *(uint32_u *)&local_6c[64];
            v23 = v22 < 1;
            if (v23) {
                v24 = 0.0f;
            } else {
                v25 = 0.0f;
                v21 = 0;
                for (;;) {
                    v26 = v25 + *(float_u *)(local_98 + (v21 << 3) + 48);
                    v21 = v21 + 1;
                    if ((uint64_t)v22 != v21) {
                        v25 = v26;
                    } else {
                        break;
                    }
                }
                v24 = v26 * 3.051851e-5f;
            }
            v27 = *(uint64_u *)&g_146df5b88;
            v1 = 255;
            v28 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
            *(uint64_u *)&g_146df5b88 = v28;
            if (v23) {
                return v1;
            }
            v29 = v24 * (float)(int32_t)((uint32_t)v28 & 0x7fff);
            v30 = 0.0f;
            v31 = (uint64_t)local_6c;
            v32 = v22;
            for (;;) {
                v33 = v30 + *(float_u *)(v31 + 4);
                v30 = v33;
                if (v33 >= v29) break;
                if (v32 == 1) {
                    return v1;
                }
                v31 = v31 + 8;
                v32 = v32 - 1;
            }
            v1 = *(uint8_t *)v31;
        } else {
            v1 = *(uint8_t *)local_6c;
        }
    }
    return v1;
}

void sub_142b49f50(struct class_14632faf0 *a1, uint128_t a2, uint8_t a3)
{
    struct s_142b49f50_32 *v1;
    struct s_142b49f50_33 *v2;
    uint128_t v3;
    struct s_1413184b0_2 *v4;
    struct s_144e4e3b0_3 *v5;

    v1 = ((struct s_1403c84d0_41 *)(*(ptr_u *)&g_14ab7f650));
    v2 = (struct s_142b49f50_33 *)sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x160_64)), v1->f0x168_16, a1->f0x898_32);
    if (v2 == NULL) {
        return;
    }
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x545bd8a4, 1);
    v3 = sub_142b49d00(a1->f0x230_64);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x53c593e8, v3);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x2a6f9005, a2);
    if ((uint8_t)sub_140c39da0((uint32_t)((int32_t)a1->f0xd0_32 >> 25)) != 0) {
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x5c342b55, a2);
    }
    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x2b8_64)), (a1->f0x230_8 & 0x40) == 0 ? (uint32_t)0x953a9347 : 0x5b496d9d);
    v4 = (struct s_1413184b0_2 *)sub_141315870(a1);
    v5 = (struct s_144e4e3b0_3 *)sub_142b4a8e0(a1, ((struct s_142b4a8e0_1 *)(v4)), ((struct s_1403c5e10_32 *)(v2)), a3);
    if (v5 != NULL) {
        sub_140b9df60(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xe8c6a5e9, v5);
        sub_140210950(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xddecf2ea, v2->f0xa0_32);
        sub_140210930(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x8e493fb2, (uint8_t)((v2->f0xc0_32 >> 9) & 1));
        sub_1413184b0(a1, ((struct s_1403c5e10_32 *)(v2)), v4, a3, (uint32_t)a2);
    }
    sub_1414c1350(a1); return;
}

void sub_142b4a0e0(struct s_142b4a0e0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142b4a0e0_33 *v2;
    void *v5;
    uint64_t v6;
    uint8_t local_20[16];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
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
    v6 = ((uint64_t)(sub_140890620(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156))));
    if (v6 == 0) {
        return;
    }
    *(uint32_u *)&local_20[8] = 0;
    *(uint64_u *)local_20 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_20[8] = 0;
    }
    *(uint32_u *)&local_20[12] = 0x1ffff;
    sub_14133e5b0(((void *)(v6)), a1->f0x4_32, 6, ((uint64_t)(local_20)));
    return;
}

void sub_142b4a1e0(struct class_14632faf0 *a1, struct s_14120a580_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v2, v3, v10, v12, v18, v21, v23, v30, v31, v33, v39;
    uint32_t v4, v24;
    uint64_t v5, v6, v13, v14, v20, v25, v26, v32, v35, v41;
    void *v7, *v11, *v17, *v27, *v34, *v38;
    struct s_142b4a1e0_32 *v8, *v9;
    struct s_142b4a1e0_33 *v15, *v16;
    struct s_142b4a1e0_34 *v19;
    int8_t v22;
    struct s_142b4a1e0_35 *v28, *v29;
    struct s_142b4a1e0_36 *v36, *v37;
    struct s_142b4a1e0_37 *v40;
    uint8_t local_46;
    uint8_t local_45;
    uint32_t local_44;

    if (a2 == NULL) {
        return;
    }
    sub_14120a580(&local_44, a2);
    v1 = local_44;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x8e0_32;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v4 = (uint32_t)sub_1400f6200(10);
        a1->f0x8e0_32 = v4;
        a1->f0x8d8_64 = sub_144f97130(v4 > -1 ? (uint64_t)(uint32_t)v4 << 3 : 0xffffffffffffffff);
        if (v4 != 0) {
            v5 = 0;
            do {
                *(uint64_u *)(a1->f0x8d8_64 + (v5 << 3)) = 0;
                v5 = v5 + 1;
            } while ((uint32_t)v4 != v5);
        }
        a1->f0x8ef_8 = 1;
        v3 = v4;
    }
    local_46 = a3;
    local_45 = a4;
    v6 = v1 % v3;
    v7 = (void *)a1->f0x8d8_64;
    v8 = ((struct s_142b4a1e0_32 *)(*(ptr_u *)(((char *)(v7)) + (v6 << 3))));
    v9 = v8;
    while (v9 != NULL) {
        if (v1 == v9->f0x0_32) goto L_b24;
        v9 = (struct s_142b4a1e0_32 *)v9->f0x20_64;
    }
    v10 = a1->f0x8e8_32 + 1;
    a1->f0x8e8_32 = v10;
    if (__builtin_expect(!!(v10 != v3 || a1->f0x8ef_8 == 0), 0)) {
        v11 = v7;
    } else {
        v12 = (uint32_t)sub_1400f6200(v3);
        v13 = (uint64_t)v12 << 3;
        v11 = (void *)sub_144f97130((int32_t)v12 > -1 ? v13 : 0xffffffffffffffff);
        memset(v11, 0, v13);
        v14 = 0;
        do {
            v15 = ((struct s_142b4a1e0_33 *)(*(ptr_u *)(((char *)(v7)) + (v14 << 3))));
            while (v15 != NULL) {
                v16 = (struct s_142b4a1e0_33 *)v15->f0x20_64;
                v17 = ((char *)(v11)) + ((uint64_t)(v15->f0x0_32 % v12) << 3);
                v15->f0x20_64 = *(uint64_u *)v17;
                *(ptr_u *)v17 = v15;
                v15 = v16;
            }
            v14 = v14 + 1;
        } while (v14 != v3);
        a1->f0x8e0_32 = v12;
        if (v7 == NULL) {
            v18 = v12;
        } else {
            sub_144d9c130(((uint64_t)(v7)));
            v18 = a1->f0x8e0_32;
        }
        a1->f0x8d8_64 = (uint64_t)v11;
        v6 = v1 % v18;
        v8 = ((struct s_142b4a1e0_32 *)(*(ptr_u *)(((char *)(v11)) + (v6 << 3))));
    }
    v19 = (struct s_142b4a1e0_34 *)sub_144f97130(40);
    if (v19 != NULL) {
        v19->f0x0_32 = v1;
        v19->f0x1f_8 = 0;
        v19->f0x18_32 = 0;
        *(uint128_u *)(((char *)((void *)v19)) + 8) = 0;
        v19->f0x20_64 = (uint64_t)v8;
    }
    v20 = v6 << 3;
    *(ptr_u *)(((char *)(v11)) + v20) = v19;
    v9 = ((struct s_142b4a1e0_32 *)(*(ptr_u *)(a1->f0x8d8_64 + v20)));
L_b24:
    v21 = v9->f0x10_32;
    v22 = local_46;
    if (v21 != 0) {
        v23 = v21;
    } else {
        v24 = (uint32_t)sub_1400f6200(10);
        v9->f0x10_32 = v24;
        v9->f0x8_64 = sub_144f97130(v24 > -1 ? (uint64_t)(uint32_t)v24 << 3 : 0xffffffffffffffff);
        if (v24 != 0) {
            v25 = 0;
            do {
                *(uint64_u *)(v9->f0x8_64 + (v25 << 3)) = 0;
                v25 = v25 + 1;
            } while ((uint32_t)v24 != v25);
        }
        v9->f0x1f_8 = 1;
        v23 = v24;
    }
    v26 = v22 % v23;
    v27 = (void *)v9->f0x8_64;
    v28 = ((struct s_142b4a1e0_35 *)(*(ptr_u *)(((char *)(v27)) + (v26 << 3))));
    v29 = v28;
    while (v29 != NULL) {
        if (v29->f0x0_8 == (uint8_t)v22) {
            v29->f0x1_8 = local_45;
            return;
        }
        v29 = (struct s_142b4a1e0_35 *)v29->f0x8_64;
    }
    v30 = v9->f0x18_32 + 1;
    v9->f0x18_32 = v30;
    if (v30 == v23) {
        if (v9->f0x1f_8 != 0) {
            v31 = (uint32_t)sub_1400f6200(v23);
            v32 = (uint64_t)v31 << 3;
            v27 = (void *)sub_144f97130((int32_t)v31 > -1 ? v32 : 0xffffffffffffffff);
            memset(v27, 0, v32);
            v33 = v9->f0x10_32;
            v34 = (void *)v9->f0x8_64;
            if (v33 != 0) {
                v35 = 0;
                do {
                    v36 = ((struct s_142b4a1e0_36 *)(*(ptr_u *)(((char *)(v34)) + (v35 << 3))));
                    while (v36 != NULL) {
                        v37 = (struct s_142b4a1e0_36 *)v36->f0x8_64;
                        v38 = ((char *)(v27)) + ((uint64_t)((int8_t)v36->f0x0_8 % v31) << 3);
                        v36->f0x8_64 = *(uint64_u *)v38;
                        *(ptr_u *)v38 = v36;
                        v36 = v37;
                    }
                    v35 = v35 + 1;
                } while (v35 != v33);
            }
            v9->f0x10_32 = v31;
            if (v34 == NULL) {
                v39 = v31;
            } else {
                sub_144d9c130(((uint64_t)(v34)));
                v39 = v9->f0x10_32;
            }
            v9->f0x8_64 = (uint64_t)v27;
            v26 = v22 % v39;
        }
        v28 = ((struct s_142b4a1e0_35 *)(*(ptr_u *)(((char *)(v27)) + (v26 << 3))));
    }
    v40 = (struct s_142b4a1e0_37 *)sub_144f97130(16);
    if (v40 != NULL) {
        v40->f0x0_8 = v22;
        v40->f0x1_8 = 0;
        v40->f0x8_64 = (uint64_t)v28;
    }
    v41 = v26 << 3;
    *(ptr_u *)(((char *)(v27)) + v41) = v40;
    v29 = ((struct s_142b4a1e0_35 *)(*(ptr_u *)(v9->f0x8_64 + v41)));
    v29->f0x1_8 = local_45;
    return;
}

uint64_t sub_142b4a550(struct s_142b4a8d0_0 *a1)
{
    sub_142b4a8d0(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2400)))));
}

uint64_t sub_142b4a580(struct s_142b4a8b0_0 *a1)
{
    sub_142b4a8b0(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2424)))));
}

void sub_142b4a5b0(struct s_142b4a8a0_0 *a1)
{
    sub_142b4a8a0(a1); return;
}

uint64_t sub_142b4a5c0(struct s_142b4a820_0 *a1, struct s_142b4a5c0_1 *a2)
{
    sub_142b4a820(a1, ((struct s_1400525e0_35 *)(a2->f0x8_64)));
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2472)));
}

uint64_t sub_142b4a5f0(struct s_142b4a790_0 *a1, struct s_142b4a5f0_1 *a2)
{
    sub_142b4a790(a1, ((struct s_1400525e0_35 *)(a2->f0x8_64)));
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2496)));
}

void sub_142b4a620(struct class_14632faf0 *a1)
{
    struct s_142b4a620_32 *v1;
    void *v2, *v3;
    uint128_t v4;
    uint64_t v5;
    uint64_t local_70;
    uint8_t local_68[32];
    uint8_t local_40[32];

    v1 = (struct s_142b4a620_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (void *)sub_144d9fa40(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = ((char *)((void *)a1)) + 728;
            local_70 = (uint64_t)sub_142b4a6d0;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_40)), a1, 0, &local_70, 8);
            *(ptr_u *)&local_40[24] = (void *)sub_1403b4dc0;
            v4 = *(uint128_u *)local_40;
            *(uint64_u *)&local_68[24] = *(uint64_u *)&local_40[24];
            v5 = *(uint64_u *)&local_40[16];
            *(uint64_u *)&local_68[16] = v5;
            *(uint128_u *)local_68 = v4;
            sub_1403dbda0(v3, local_68);
            sub_1403dbdb0(v2, ((struct class_1463b6720 *)(v3)), 0, 2);
        }
    }
    return;
}

int32_t sub_142b4a6d0(struct s_142b4a6d0_0 *a1)
{
    struct s_1404c8fd0_0 *v1;
    uint64_t v2;
    float v3, v4, v5, v6;
    uint32_t local_c;

    v1 = (struct s_1404c8fd0_0 *)a1->f0x2b8_64;
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
        v2 = sub_1404c8fd0(v1, 0xc497025b, &local_c, 0);
        if ((uint8_t)v2 != 0) {
            v3 = as_f32(local_c);
            a1->f0x2d4_32 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
        }
    } else {
        v2 = sub_1404c8fd0(v1, 0x4416ea4a, &local_c, 0);
        if ((uint8_t)v2 != 0) {
            v4 = as_f32(local_c);
            v5 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32)));
            a1->f0x2d4_f32 = v5;
            v6 = a1->f0x424_f32;
            if (v6 >= 0.0f && v5 >= v6) {
                a1->f0x230_8 = a1->f0x230_8 | 0x10;
            }
        }
    }
    return v2;
}

void sub_142b4a790(struct s_142b4a790_0 *a1, struct s_144d9e2f0_0 *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_1431a9b00(a2);
    if ((uint8_t)v1 == 0) {
        if ((uint8_t)sub_1431a9b30(a2) == 0) {
            return;
        }
        sub_142f7fb70(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x908_32, 0);
        v2 = 0;
    } else {
        sub_142f800e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x908_32, a1->f0x90c_32, 0);
        v2 = 1;
    }
    sub_142b49ba0(a1, *(uint32_u *)(a1->f0x10_64 + 156), 1, (uint8_t)v1, 0, 0);
    a1->f0x904_8 = v2;
    return;
}

void sub_142b4a820(struct s_142b4a820_0 *a1, struct s_144d9e2f0_0 *a2)
{
    struct s_142b4a820_32 *v1;
    uint32_t v2;
    uint32_t local_1c;

    if ((uint8_t)sub_145d3bcd0(a2) == 0) {
        return;
    }
    v1 = (struct s_142b4a820_32 *)a1->f0x8c8_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x4_32 == 0) {
        return;
    }
    sub_1431a7040(a2, &local_1c);
    v2 = local_1c;
    if (v2 == 0 || v2 == 0x2cbca648 || v2 == *(uint32_u *)(a1->f0x8c8_64 + 4)) {
        if ((uint8_t)sub_145ec2fe0(a1, ((struct s_141315230_33 *)(a1->f0x8c8_64)), 1, 0) == 0) {
            a1->f0x232_8 = a1->f0x232_8 | 0x80;
        }
    }
    return;
}

void sub_142b4a8a0(struct s_142b4a8a0_0 *a1)
{
    a1->f0x230_8 = a1->f0x230_8 | 1;
    return;
}

void sub_142b4a8b0(struct s_142b4a8b0_0 *a1)
{
    struct s_1414b6bb0_0 *v1;

    a1->f0x230_8 = a1->f0x230_8 | 0x10;
    v1 = (struct s_1414b6bb0_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_1414b6bb0(v1); return;
    }
    return;
}

void sub_142b4a8d0(struct s_142b4a8d0_0 *a1)
{
    a1->f0x230_8 = a1->f0x230_8 | 8;
    return;
}

void *sub_142b4a8e0(struct class_14632faf0 *a1, struct s_142b4a8e0_1 *a2, struct s_141316e80_0 *a3, int8_t a4)
{
    int32_t v1;
    uint32_t v2, v4, v6, v8, v10, v11, v14, v16, v17, v18, v20, v21, v23, v25, v27, v28, v31, v33, v34,
        v35, v36;
    struct s_141316e80_0 *v3;
    struct s_142b4a8e0_32 *v5;
    void *v7, *v12, *v15, *v19, *v24, *v29, *v32;
    uint128_t v9, v13, v26, v30;
    struct s_142b4a8e0_33 *v22;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    if (a2 == NULL) {
        return NULL;
    }
    local_24 = a2->f0x8_32;
    if (a4 >= 0) {
        v1 = a4;
        if (a2->f0x20_16 > v1) {
            v2 = *(uint32_u *)(a2->f0x18_64 + (uint64_t)(uint32_t)v1 * 12);
            if (v2 != 0) {
                local_24 = v2;
            }
        }
    }
    v3 = (struct s_141316e80_0 *)a1->f0x888_64;
    if (v3 != NULL) {
        sub_141316e80(v3, &local_1c, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
        v4 = local_1c;
        if (v4 != 0) {
            v5 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
            v6 = v5->f0x20_32;
            if (v6 != 0) {
                v7 = (void *)v5->f0x28_64;
                v8 = v6 - 1;
                v9 = (uint8_t)v4 & 0x7f;
                v10 = v4 >> 7;
                for (;;) {
                    v11 = v10 & v8;
                    v12 = ((char *)(v7)) + (uint64_t)v11 * 272;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v14 != 0) {
                        v15 = ((char *)(v12)) + 16;
                        v16 = (uint16_t)v14;
                        do {
                            v17 = ctz32(v16);
                            if (*(uint32_u *)(((char *)(v15)) + (v17 << 4)) != v4) goto continue_142b4a9b8;
                            v18 = (v11 << 4) | v17;
                            if (v18 == -1) goto break_b17;
                            v19 = (void *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v7)) + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 20)), &local_24);
                            if (v19 == NULL) goto break_b17;
                            return v19;
                        continue_142b4a9b8:
                            v20 = (v16 - 1) & v16;
                            v16 = v20;
                        } while (v16 != 0);
                    }
                    if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                    v10 = v11 + 1;
                }
            }
        }
    }
break_b17:
    sub_141316e80(a3, &local_20, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v21 = local_20;
    if (v21 == 0) {
        return NULL;
    }
    v22 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v23 = v22->f0x20_32;
    if (v23 == 0) {
        return NULL;
    }
    v24 = (void *)v22->f0x28_64;
    v25 = v23 - 1;
    v26 = (uint8_t)v21 & 0x7f;
    v27 = v21 >> 7;
    for (;;) {
        v28 = v27 & v25;
        v29 = ((char *)(v24)) + (uint64_t)v28 * 272;
        v30 = *(uint128_t *)v29;
        v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v31 != 0) {
            v32 = ((char *)(v29)) + 16;
            v33 = (uint16_t)v31;
            do {
                v34 = ctz32(v33);
                if (*(uint32_u *)(((char *)(v32)) + (v34 << 4)) != v21) goto continue_142b4aa91;
                v35 = (v28 << 4) | v34;
                if (v35 == -1) {
                    return NULL;
                }
                v19 = (void *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v24)) + (uint64_t)(v35 >> 4) * 272 + ((v34 & 0xf) << 4) + 20)), &local_24);
                return v19;
            continue_142b4aa91:
                v36 = (v33 - 1) & v33;
                v33 = v36;
            } while (v33 != 0);
        }
        if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
        v27 = v28 + 1;
    }
    return NULL;
}

int8_t sub_142b4aaf0(void *a1, uint32_t a2, struct s_14120a580_1 *a3, int8_t a4)
{
    uint32_t v1, v3;
    struct s_142b4aaf0_32 *v2;
    struct s_142b4aaf0_33 *v4;
    uint8_t v5;
    bool v6;
    uint32_t local_24;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        return 0;
    }
    sub_14120a580(&local_24, a3);
    v1 = local_24;
    if (((a2 == 0) | (v1 == 0)) != 0) {
        return 0;
    }
    v2 = ((struct s_142b4aaf0_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(v1 % a2) << 3))));
    if (v2 == NULL) {
        return 0;
    }
    while (v1 != v2->f0x0_32) {
        v2 = (struct s_142b4aaf0_32 *)v2->f0x20_64;
        if (v2 == NULL) {
            return 0;
        }
    }
    v3 = v2->f0x10_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = ((struct s_142b4aaf0_33 *)(*(ptr_u *)(v2->f0x8_64 + ((uint64_t)(a4 % v3) << 3))));
    v5 = 0;
    for (;;) {
        if (v4 == NULL) {
            return v5;
        }
        v6 = v4->f0x0_8 == (uint8_t)a4;
        v5 = v6;
        if (v6) {
            return v5;
        }
        v4 = (struct s_142b4aaf0_33 *)v4->f0x8_64;
    }
}

int32_t sub_142b4ab80(void *a1, uint32_t a2, struct s_14120a580_1 *a3, int8_t a4)
{
    uint32_t v1, v2, v4;
    struct s_142b4ab80_32 *v3;
    struct s_142b4ab80_33 *v5;
    uint32_t local_24;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 255;
    } else {
        sub_14120a580(&local_24, a3);
        v2 = local_24;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v1 = ((uint64_t)&local_24 & 0xffffffffffffff00) | 255;
            if (a2 == 0) {
                return v1;
            }
            v3 = ((struct s_142b4ab80_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(v2 % a2) << 3))));
            for (; v3 != NULL; v3 = ((struct s_142b4ab80_32 *)(v3->f0x20_64))) {
                if (v2 != v3->f0x0_32) continue;
                v4 = v3->f0x10_32;
                if (v4 == 0) break;
                v5 = ((struct s_142b4ab80_33 *)(*(ptr_u *)(v3->f0x8_64 + ((uint64_t)(a4 % v4) << 3))));
                for (;;) {
                    if (v5 == NULL) {
                        return v1;
                    }
                    if (v5->f0x0_8 == (uint8_t)a4) {
                        return ((uint64_t)&local_24 & 0xffffffffffffff00) | v5->f0x1_8;
                    }
                    v5 = (struct s_142b4ab80_33 *)v5->f0x8_64;
                }
            }
        }
    }
    return v1;
}

void sub_142b4ac10(struct s_142b4ac10_0 *a1, struct s_142b4ac10_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v27, v37, v56, v58, v62, v64, v65, v72, v86, v93, v141, v148;
    struct s_142b4ac10_1 *v2, *v22, *v44, *v52, *v107, *v112, *v116, *v130;
    int64_t v3, v5, v10, v11, v17, v26, v28, v29, v30, v31, v38, v45;
    void *v7, *v12, *v13, *v14, *v15, *v16, *v18, *v20, *v21, *v24, *v32, *v33, *v34, *v35, *v36, *v39,
        *v41, *v42, *v43, *v51, *v59, *v60, *v66, *v67, *v75, *v76, *v77, *v80, *v81, *v83, *v84, *v89,
        *v90, *v95, *v113, *v118, *v119, *v126, *v127, *v129, *v133, *v135, *v138, *v147, *v149;
    float v8, v19, v25, v40, v46, v47, v48, v49, v57, v61, v68, v70, v71, v73, v78, v82, v85, v87, v91,
        v94, v96, v97, v99, v100, v108, v109, v114, v115, v142, v144;
    uint8_t v9, v23, v50, v53, v55, v63, v69, v74, v79, v88, v92, v101, v102, v104, v110, v117, v121,
        v123, v125, v132, v136, v143;
    uint32_t v54, v103, v111, v120, v122, v124, v128, v134, v137;
    bool v98;
    struct s_142b4ac10_0 *v105, *v106, *v131, *v139, *v140, *v145, *v146;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = ((char *)((void *)a1)) + (v3 << 3);
                    v8 = *(float_u *)(((char *)(v7)) - 4);
                    v9 = *(uint32_u *)(((char *)(v7)) - 8);
                    if (v3 > v5) {
                        v10 = v6;
                    } else {
                        v11 = v6;
                        do {
                            v12 = ((char *)((void *)a1)) + (v11 << 4);
                            if (*(float_u *)(((char *)(v12)) + 20) > *(float_u *)(((char *)(v12)) + 12)) {
                                v10 = (v11 << 1) + 1;
                            } else {
                                v10 = (v11 << 1) + 2;
                            }
                            v13 = ((char *)((void *)a1)) + (v10 << 3);
                            v14 = ((char *)((void *)a1)) + (v11 << 3);
                            *(uint8_t *)v14 = *(uint8_t *)v13;
                            *(uint32_u *)(((char *)(v14)) + 4) = *(uint32_u *)(((char *)(v13)) + 4);
                            v11 = v10;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v10 == v5) {
                        v15 = ((char *)((void *)a1)) + (v1 & 0xfffffffffffffff8);
                        v16 = ((char *)((void *)a1)) + (v5 << 3);
                        *(uint8_t *)v16 = *(uint8_t *)(((char *)(v15)) - 8);
                        *(uint32_u *)(((char *)(v16)) + 4) = *(uint32_u *)(((char *)(v15)) - 4);
                        v10 = v4;
                    }
                    if (v10 >= v3) {
                        for (;;) {
                            v17 = (v10 - 1) >> 1;
                            v18 = ((char *)((void *)a1)) + (v17 << 3);
                            v19 = *(float_u *)(((char *)(v18)) + 4);
                            if (!(v19 > v8)) break;
                            v20 = ((char *)((void *)a1)) + (v10 << 3);
                            *(uint8_t *)v20 = *(uint8_t *)v18;
                            *(float_u *)(((char *)(v20)) + 4) = v19;
                            if (v17 < v3) {
                                v10 = v17;
                                break;
                            }
                            v10 = v17;
                        }
                    }
                    v21 = ((char *)((void *)a1)) + (v10 << 3);
                    *(uint8_t *)v21 = v9;
                    *(float_u *)(((char *)(v21)) + 4) = v8;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    v22 = ((struct s_140088c80_1 *)(((char *)((void *)a2)) - 8));
                    v23 = *(uint32_u *)v22;
                    v24 = ((char *)((void *)a2)) - 4;
                    v25 = *(float_u *)v24;
                    v22->f0x0_8 = a1->f0x0_8;
                    *(uint32_u *)v24 = a1->f0x4_32;
                    v26 = (uint64_t)v22 - (uint64_t)a1;
                    v27 = v26 >> 3;
                    v28 = v27 - 1;
                    v29 = v28 >> 1;
                    if (v29 < 1) {
                        v30 = 0;
                    } else {
                        v31 = 0;
                        do {
                            v32 = ((char *)((void *)a1)) + (v31 << 4);
                            if (*(float_u *)(((char *)(v32)) + 20) > *(float_u *)(((char *)(v32)) + 12)) {
                                v30 = (v31 << 1) + 1;
                            } else {
                                v30 = (v31 << 1) + 2;
                            }
                            v33 = ((char *)((void *)a1)) + (v30 << 3);
                            v34 = ((char *)((void *)a1)) + (v31 << 3);
                            *(uint8_t *)v34 = *(uint8_t *)v33;
                            *(uint32_u *)(((char *)(v34)) + 4) = *(uint32_u *)(((char *)(v33)) + 4);
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (((uint8_t)v26 & 8) == 0 && v30 == v29) {
                        v35 = ((char *)((void *)a1)) + (v27 << 3);
                        v36 = ((char *)((void *)a1)) + (v29 << 3);
                        *(uint8_t *)v36 = *(uint8_t *)(((char *)(v35)) - 8);
                        *(uint32_u *)(((char *)(v36)) + 4) = *(uint32_u *)(((char *)(v35)) - 4);
                        v30 = v28;
                    }
                    if (v30 < 1) goto continue_b124;
                    for (;;) {
                        v37 = v30 - 1;
                        v38 = v37 >> 1;
                        v39 = ((char *)((void *)a1)) + (v38 << 3);
                        v40 = *(float_u *)(((char *)(v39)) + 4);
                        if (!(v40 > v25)) break;
                        v41 = ((char *)((void *)a1)) + (v30 << 3);
                        *(uint8_t *)v41 = *(uint8_t *)v39;
                        *(float_u *)(((char *)(v41)) + 4) = v40;
                        if (v37 <= 1) {
                            v30 = 0;
                            break;
                        }
                        v30 = v38;
                    }
                continue_b124:
                    v42 = ((char *)((void *)a1)) + (v30 << 3);
                    *(uint8_t *)v42 = v23;
                    *(float_u *)(((char *)(v42)) + 4) = v25;
                    if (v26 <= 8) {
                        return;
                    }
                    a2 = v22;
                }
            }
            v43 = ((char *)((void *)a2)) - 8;
            v44 = ((struct s_140088c80_1 *)(((char *)((void *)a1)) + (v3 << 3)));
            v45 = (int64_t)((uint64_t)v43 - (uint64_t)a1) >> 3;
            if (v45 < 41) {
                v46 = v44->f0x4_f32;
                v47 = a1->f0x4_f32;
                if (!(v46 > v47)) {
                    v48 = v46;
                    v49 = v47;
                } else {
                    v44->f0x0_8 = a1->f0x0_8;
                    v50 = v44->f0x0_8;
                    a1->f0x0_8 = v50;
                    a1->f0x4_f32 = v46;
                    v44->f0x4_f32 = v47;
                    v48 = v44->f0x4_f32;
                    v49 = v46;
                }
                v51 = ((char *)((void *)a2)) - 4;
                if (!(*(float_u *)v51 > v48)) {
                    v52 = v44;
                } else {
                    if (v43 != v44) {
                        *(uint8_t *)v43 = v44->f0x0_8;
                        v53 = *(uint8_t *)v43;
                        v44->f0x0_8 = v53;
                        v54 = *(uint32_u *)v51;
                        *(uint32_u *)v51 = v44->f0x4_32;
                        v44->f0x4_32 = v54;
                        v48 = as_f32(v54);
                        v49 = a1->f0x4_f32;
                    }
                    if (!(v48 > v49)) {
                        v52 = v44;
                    } else {
                        v55 = v44->f0x0_8;
                        v44->f0x0_8 = a1->f0x0_8;
                        a1->f0x0_8 = v55;
                        v44->f0x4_f32 = v49;
                        a1->f0x4_f32 = v48;
                        v52 = v44;
                    }
                }
            } else {
                v56 = v45 + 1;
                v57 = a1->f0x4_f32;
                v58 = v56 & 0xfffffffffffffff8;
                v59 = ((char *)((void *)a1)) + v58;
                v60 = ((char *)(v59)) + 4;
                v61 = *(float_u *)v60;
                v62 = v56 >> 3;
                if (v61 > v57) {
                    *(uint8_t *)v59 = a1->f0x0_8;
                    v63 = *(uint8_t *)v59;
                    a1->f0x0_8 = v63;
                    *(float_u *)v60 = v57;
                    a1->f0x4_f32 = v61;
                    v61 = *(float_u *)v60;
                }
                v64 = v62 << 1;
                v65 = v62 << 4;
                v66 = ((char *)((void *)a1)) + v65;
                v67 = ((char *)(v66)) + 4;
                v68 = *(float_u *)v67;
                if (v68 > v61) {
                    v69 = *(uint8_t *)v66;
                    *(uint8_t *)v66 = *(uint8_t *)v59;
                    *(uint8_t *)v59 = v69;
                    *(float_u *)v67 = v61;
                    *(float_u *)v60 = v68;
                    v70 = a1->f0x4_f32;
                    if (v68 > v70) {
                        *(uint8_t *)v59 = a1->f0x0_8;
                        a1->f0x0_8 = v69;
                        *(float_u *)v60 = v70;
                        a1->f0x4_f32 = v68;
                    }
                }
                v71 = v44->f0x4_f32;
                v72 = -v62;
                v73 = *(float_u *)(((char *)((void *)v44)) - v58 + 4);
                if (v71 > v73) {
                    v74 = v44->f0x0_8;
                    v75 = ((char *)((void *)v44)) + (v72 << 3);
                    v44->f0x0_8 = *(uint8_t *)v75;
                    *(uint8_t *)v75 = v74;
                    v44->f0x4_f32 = v73;
                    *(float_u *)(((char *)(v75)) + 4) = v71;
                    v71 = v44->f0x4_f32;
                }
                v76 = ((char *)((void *)v44)) + v58;
                v77 = ((char *)(v76)) + 4;
                v78 = *(float_u *)v77;
                if (__builtin_expect(!!(v78 > v71), 1)) {
                    v79 = *(uint8_t *)v76;
                    *(uint8_t *)v76 = v44->f0x0_8;
                    v44->f0x0_8 = v79;
                    *(float_u *)v77 = v71;
                    v44->f0x4_f32 = v78;
                    v80 = ((char *)((void *)v44)) + (v72 << 3);
                    v81 = ((char *)(v80)) + 4;
                    v82 = *(float_u *)v81;
                    if (v78 > v82) {
                        v44->f0x0_8 = *(uint8_t *)v80;
                        *(uint8_t *)v80 = v79;
                        v44->f0x4_f32 = v82;
                        *(float_u *)v81 = v78;
                    }
                }
                v83 = ((char *)(v43)) + (v72 << 3);
                v84 = ((char *)(v83)) + 4;
                v85 = *(float_u *)v84;
                v86 = -v64;
                v87 = *(float_u *)(((char *)(v43)) - v65 + 4);
                if (v85 > v87) {
                    v88 = *(uint8_t *)v83;
                    v89 = ((char *)(v43)) + (v86 << 3);
                    *(uint8_t *)v83 = *(uint8_t *)v89;
                    *(uint8_t *)v89 = v88;
                    *(float_u *)v84 = v87;
                    *(float_u *)(((char *)(v89)) + 4) = v85;
                    v85 = *(float_u *)v84;
                }
                v90 = ((char *)((void *)a2)) - 4;
                v91 = *(float_u *)v90;
                if (v91 > v85) {
                    v92 = *(uint8_t *)v43;
                    *(uint8_t *)v43 = *(uint8_t *)v83;
                    *(uint8_t *)v83 = v92;
                    *(float_u *)v90 = v85;
                    *(float_u *)v84 = v91;
                    v93 = v86 << 3;
                    v94 = *(float_u *)(((char *)((void *)a2)) + v93 - 4);
                    if (v91 > v94) {
                        v95 = ((char *)(v43)) + v93;
                        *(uint8_t *)v83 = *(uint8_t *)v95;
                        *(uint8_t *)v95 = v92;
                        *(float_u *)v84 = v94;
                        *(float_u *)(((char *)(v95)) + 4) = v91;
                    }
                }
                v96 = v44->f0x4_f32;
                v97 = *(float_u *)v60;
                v98 = v62 == (uint64_t)v3;
                if (v98 || !(v96 > v97)) {
                    v99 = v96;
                    v100 = v97;
                } else {
                    v101 = v44->f0x0_8;
                    v44->f0x0_8 = *(uint8_t *)v59;
                    *(uint8_t *)v59 = v101;
                    v44->f0x4_f32 = v97;
                    *(float_u *)v60 = v96;
                    v99 = v44->f0x4_f32;
                    v100 = v96;
                }
                if (!(*(float_u *)v84 > v99)) {
                    v52 = v44;
                } else {
                    if (v83 != v44) {
                        *(uint8_t *)v83 = v44->f0x0_8;
                        v102 = *(uint8_t *)v83;
                        v44->f0x0_8 = v102;
                        v103 = *(uint32_u *)v84;
                        *(uint32_u *)v84 = v44->f0x4_32;
                        v44->f0x4_32 = v103;
                        v99 = as_f32(v103);
                        v100 = *(float_u *)v60;
                    }
                    if (v98) {
                        v52 = v44;
                    } else if (!(v99 > v100)) {
                        v52 = v44;
                    } else {
                        v44->f0x0_8 = *(uint8_t *)v59;
                        v104 = v44->f0x0_8;
                        *(uint8_t *)v59 = v104;
                        v44->f0x4_f32 = v100;
                        *(float_u *)v60 = v99;
                        v52 = v44;
                    }
                }
            }
            while ((uint64_t)v52 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)(((char *)((void *)v52)) - 4), v52->f0x4_f32)) break;
                v52 = ((struct s_140088c80_1 *)(((char *)((void *)v52)) - 8));
            }
            v105 = ((struct s_140351040_32 *)(((char *)((void *)v44)) + 8));
            while ((uint64_t)v105 < (uint64_t)a2) {
                if (f32_lessgreater(v105->f0x4_f32, v52->f0x4_f32)) break;
                v105 = ((struct s_140351040_32 *)(((char *)((void *)v105)) + 8));
            }
            v106 = v105;
            v107 = v52;
            for (;;) {
                for (; (uint64_t)v106 < (uint64_t)a2; v106 = ((struct s_140351040_32 *)((uint64_t)&v106->f0x8_32))) {
                    v108 = v52->f0x4_f32;
                    v109 = v106->f0x4_f32;
                    if (v108 > v109) continue;
                    if (v109 > v108) break;
                    if (v106 != v105) {
                        v110 = v105->f0x0_8;
                        v105->f0x0_8 = v106->f0x0_8;
                        v106->f0x0_8 = v110;
                        v111 = v105->f0x4_32;
                        v105->f0x4_32 = v106->f0x4_32;
                        v106->f0x4_32 = v111;
                    }
                    v105 = ((struct s_140351040_32 *)(((char *)((void *)v105)) + 8));
                }
                if ((uint64_t)v107 <= (uint64_t)a1) {
                    v112 = v107;
                } else {
                    do {
                        v113 = ((char *)((void *)v107)) - 4;
                        v114 = *(float_u *)v113;
                        v115 = v52->f0x4_f32;
                        if (!(v114 > v115)) {
                            if (v115 > v114) {
                                v112 = v107;
                                goto L_b60;
                            }
                            v116 = ((struct s_140088c80_1 *)(((char *)((void *)v52)) - 8));
                            if (v107 == v52) {
                                v52 = v116;
                            } else {
                                v117 = v116->f0x0_8;
                                v118 = ((char *)((void *)v107)) - 8;
                                v116->f0x0_8 = *(uint8_t *)v118;
                                *(uint8_t *)v118 = v117;
                                v119 = ((char *)((void *)v52)) - 4;
                                v120 = *(uint32_u *)v119;
                                *(uint32_u *)v119 = *(uint32_u *)v113;
                                *(uint32_u *)v113 = v120;
                                v52 = v116;
                            }
                        }
                        v107 = ((struct s_140088c80_1 *)(((char *)((void *)v107)) - 8));
                    } while ((uint64_t)v107 > (uint64_t)a1);
                    v112 = v107;
                }
            L_b60:
                if ((void *)v106 == a2 && (void *)v112 == a1) break;
                if ((void *)v112 == a1) {
                    if (v105 != v106 && (void *)v52 != v105) {
                        v121 = v52->f0x0_8;
                        v52->f0x0_8 = v105->f0x0_8;
                        v105->f0x0_8 = v121;
                        v122 = v52->f0x4_32;
                        v52->f0x4_32 = v105->f0x4_32;
                        v105->f0x4_32 = v122;
                    }
                    if ((void *)v52 != v106) {
                        v123 = v52->f0x0_8;
                        v52->f0x0_8 = v106->f0x0_8;
                        v106->f0x0_8 = v123;
                        v124 = v52->f0x4_32;
                        v52->f0x4_32 = v106->f0x4_32;
                        v106->f0x4_32 = v124;
                    }
                    v105 = ((struct s_140351040_32 *)(((char *)((void *)v105)) + 8));
                    v106 = ((struct s_140351040_32 *)(((char *)((void *)v106)) + 8));
                    v52 = ((struct s_140088c80_1 *)(((char *)((void *)v52)) + 8));
                    v107 = v112;
                } else {
                    v107 = ((struct s_140088c80_1 *)(((char *)((void *)v112)) - 8));
                    if ((void *)v106 == a2) {
                        if (v112 != v52) {
                            v125 = v107->f0x0_8;
                            v126 = ((char *)((void *)v52)) - 8;
                            v107->f0x0_8 = *(uint8_t *)v126;
                            *(uint8_t *)v126 = v125;
                            v127 = ((char *)((void *)v112)) - 4;
                            v128 = *(uint32_u *)v127;
                            v129 = ((char *)((void *)v52)) - 4;
                            *(uint32_u *)v127 = *(uint32_u *)v129;
                            *(uint32_u *)v129 = v128;
                        }
                        v130 = ((struct s_140088c80_1 *)(((char *)((void *)v52)) - 8));
                        v131 = ((struct s_140351040_32 *)(((char *)((void *)v105)) - 8));
                        if ((void *)v52 == v105) {
                            v105 = v131;
                            v52 = v130;
                        } else {
                            v130->f0x0_8 = v131->f0x0_8;
                            v132 = v130->f0x0_8;
                            v131->f0x0_8 = v132;
                            v133 = ((char *)((void *)v52)) - 4;
                            v134 = *(uint32_u *)v133;
                            v135 = ((char *)((void *)v105)) - 4;
                            *(uint32_u *)v135 = v134;
                            *(uint32_u *)v133 = *(uint32_u *)v135;
                            v105 = v131;
                            v52 = v130;
                        }
                    } else {
                        if ((void *)v106 != v107) {
                            v106->f0x0_8 = v107->f0x0_8;
                            v136 = v106->f0x0_8;
                            v107->f0x0_8 = v136;
                            v137 = v106->f0x4_32;
                            v138 = ((char *)((void *)v112)) - 4;
                            v106->f0x4_32 = *(uint32_u *)v138;
                            *(uint32_u *)v138 = v137;
                        }
                        v106 = ((struct s_140351040_32 *)(((char *)((void *)v106)) + 8));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v52 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v105)), 1)) {
                sub_142b4ac10(v105, a2, a3);
                v2 = v52;
                a2 = v52;
                v105 = a1;
            } else {
                sub_142b4ac10(a1, v52, a3);
                v2 = a2;
                a1 = v105;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v105;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_32 == a2) {
        return;
    }
    v139 = a1;
    v140 = ((struct s_140351040_32 *)(((char *)((void *)a1)) + 8));
    v141 = 8;
    for (;;) {
        v142 = v139->f0xc_f32;
        v143 = v139->f0x8_32;
        if (!(!(v142 > a1->f0x4_f32))) {
            v148 = v141;
            do {
                v149 = ((char *)((void *)a1)) + v148;
                *(uint8_t *)v149 = *(uint8_t *)(((char *)(v149)) - 8);
                *(uint32_u *)(((char *)(v149)) + 4) = *(uint32_u *)(((char *)(v149)) - 4);
                v148 = v148 - 8;
            } while (v148 != 0);
            a1->f0x0_8 = v143;
            v147 = ((char *)((void *)a1)) + 4;
        } else {
            v144 = *(float_u *)(((char *)((void *)v140)) - 4);
            if (!(v142 > v144)) {
                v145 = v140;
            } else {
                v146 = v140;
                do {
                    v145 = ((struct s_140351040_32 *)(((char *)((void *)v146)) - 8));
                    v146->f0x0_8 = v145->f0x0_8;
                    v146->f0x4_f32 = v144;
                    v144 = *(float_u *)(((char *)((void *)v146)) - 12);
                    v146 = v145;
                } while (v142 > v144);
            }
            v145->f0x0_8 = v143;
            v147 = ((char *)((void *)v145)) + 4;
        }
        *(float_u *)v147 = v142;
        if ((void *)&v140->f0x8_32 != a2) {
            v139 = v140;
            v140 = ((struct s_140351040_32 *)(((char *)((void *)v140)) + 8));
            v141 = v141 + 8;
        } else {
            break;
        }
    }
    return;
}

void sub_142b4b450(struct class_14632faf0 *a1)
{
    struct s_142b4b450_32 *v1, *v8;
    uint32_t v2, v5, v24, v27, v30, v32;
    struct s_142b4b450_33 *v3;
    void *v4, *v26;
    struct s_142b4b450_34 *v6;
    uint64_t v7, v13, v16, v19, v22, v31;
    bool v9;
    uint8_t v10, v12, v23;
    int32_t v11, v14, v17, v20, v29;
    struct s_142b4b450_35 *v15;
    struct s_142b4b450_36 *v18;
    struct s_142b4b450_37 *v21;
    struct s_142b4b450_38 *v25;
    struct s_144e4e3b0_3 *v28;
    uint8_t local_88[44];

    v1 = (struct s_142b4b450_32 *)a1->f0x888_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x58_32;
        if (v2 != 0) {
            v3 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
            v4 = (void *)v3->f0x28_64;
            v5 = (uint32_t)sub_141abd610(v3->f0x20_32, v4, v2);
            if (v5 != -1) {
                v6 = (struct s_142b4b450_34 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v4)) + (uint64_t)(v5 >> 4) * 272 + ((v5 & 0xf) << 4) + 20)), ((char *)((void *)v1)) + 92);
                if (v6 != NULL) {
                    v7 = sub_142b4b900(a1, ((struct s_140054f30_32 *)(v1)));
                    v8 = (struct s_142b4b450_32 *)a1->f0x8b0_64;
                    v9 = v8 != NULL;
                    v10 = v1 != v8;
                    if ((uint8_t)v7 == 0) {
                        if (__builtin_expect(!!((a1->f0x233_8 & 4) == 0), 0)) {
                            return;
                        }
                        goto L_b15;
                    }
                    v11 = a1->f0x8bc_32;
                    if (v11 >= 0) {
                        v12 = (uint8_t)sub_1407caee0(a1->f0x8b8_32, (uint32_t)v11);
                        if (__builtin_expect(!!(v12 == (a1->f0x233_8 & 4) >> 2), 1)) {
                            return;
                        }
                        if (v12 == 0) goto L_b15;
                        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x6af61fb9, 1);
                        sub_140b9df60(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x75a9576a, v6);
                        if (__builtin_expect(!!(v1->f0x68_32 != 0), 0)) {
                            if (((struct class_1464011d0 *)(*(uint64_u *)&g_14abc3ad0))->sub_140b24940(((char *)((void *)v1)) + 104) != 0) {
                                sub_140210950(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xd4b28c7d, v1->f0x68_32);
                                v13 = 0xbee46552;
                                goto L_b30;
                            }
                        }
                        sub_140210950(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xd4b28c7d, 0);
                        *(uint64_u *)local_88 = v6->f0x40_64;
                        *(uint64_u *)&local_88[8] = 0xffffffff;
                        *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
                        *(uint64_u *)&local_88[24] = 0;
                        *(uint64_u *)&local_88[32] = 0x3f80000000000000;
                        *(uint32_u *)&local_88[40] = 0xe0c02e41;
                        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_88)));
                        v14 = *(uint32_u *)&local_88[8];
                        if (v14 >= *(int32_u *)&local_88[16]) {
                            v15 = ((struct s_140014650_34 *)(*(ptr_u *)local_88));
                            if (v14 < (int32_t)(v15->f0x1c_32 & 0x7fffffff)) {
                                v16 = v15->f0x20_64;
                                if (((v16 != 1) & (v16 != 0xffffffffffffffe0 - (uint64_t)v15)) != 0) {
                                    v13 = 0xe0c02e41;
                                    goto L_b30;
                                }
                            }
                        }
                        *(uint64_u *)local_88 = v6->f0x40_64;
                        *(uint64_u *)&local_88[8] = 0xffffffff;
                        *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
                        *(uint64_u *)&local_88[24] = 0;
                        *(uint64_u *)&local_88[32] = 0x3f80000000000000;
                        *(uint32_u *)&local_88[40] = 0x7848bcf4;
                        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_88)));
                        v17 = *(uint32_u *)&local_88[8];
                        if (v17 >= *(int32_u *)&local_88[16]) {
                            v18 = ((struct s_140014650_34 *)(*(ptr_u *)local_88));
                            if (v17 < (int32_t)(v18->f0x1c_32 & 0x7fffffff)) {
                                v19 = v18->f0x20_64;
                                if (((v19 != 1) & (v19 != 0xffffffffffffffe0 - (uint64_t)v18)) != 0) {
                                    v13 = 0x7848bcf4;
                                    goto L_b30;
                                }
                            }
                        }
                        *(uint64_u *)local_88 = v6->f0x40_64;
                        *(uint64_u *)&local_88[8] = 0xffffffff;
                        *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
                        *(uint64_u *)&local_88[24] = 0;
                        *(uint64_u *)&local_88[32] = 0x3f80000000000000;
                        *(uint32_u *)&local_88[40] = 0xed67e3f8;
                        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_88)));
                        v20 = *(uint32_u *)&local_88[8];
                        if (v20 < *(int32_u *)&local_88[16]) {
                            sub_141313330(a1); return;
                        }
                        v21 = ((struct s_140014650_34 *)(*(ptr_u *)local_88));
                        if (v20 >= (int32_t)(v21->f0x1c_32 & 0x7fffffff)) {
                            sub_141313330(a1); return;
                        }
                        v22 = v21->f0x20_64;
                        if (((v22 == 0xffffffffffffffe0 - (uint64_t)v21) | (v22 == 1)) != 0) {
                            sub_141313330(a1); return;
                        }
                        v13 = 0xed67e3f8;
                    L_b30:
                        v23 = v9 & v10;
                        sub_140210950(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xca9f2f93, v13);
                        v24 = v1->f0x60_32;
                        if (v24 == 0) {
                            sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x3b70f426, 0);
                        } else {
                            v25 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
                            v26 = (void *)v25->f0x28_64;
                            v27 = (uint32_t)sub_141abd610(v25->f0x20_32, v26, v24);
                            if (v27 == -1) {
                                sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x3b70f426, 0);
                            } else {
                                v28 = (struct s_144e4e3b0_3 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v26)) + (uint64_t)(v27 >> 4) * 272 + ((v27 & 0xf) << 4) + 20)), ((char *)((void *)v1)) + 100);
                                if (v28 == NULL) {
                                    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x3b70f426, 0);
                                } else {
                                    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x3b70f426, 1);
                                    sub_140b9df60(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0xabdb0f13, v28);
                                }
                            }
                        }
                        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x63d1a603, v1->f0x6c_32);
                        if (v23 != 0) {
                            sub_1402f0750(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x985c9fd7);
                        }
                        a1->f0x8b0_64 = (uint64_t)v1;
                        a1->f0x233_8 = a1->f0x233_8 | 4;
                        a1->f0x8bc_32 = 0xffffffff;
                        v29 = a1->f0x8c4_32;
                        if (v29 < 0) {
                            a1->f0x8c0_32 = *(uint32_u *)&g_1492de794;
                        } else {
                            v30 = a1->f0x8c0_32;
                            v31 = sub_1407caee0(v30, (uint32_t)v29);
                            v32 = *(uint32_u *)&g_1492de798;
                            if (((v30 == v32) | (uint8_t)v31) != 1) {
                                return;
                            }
                            a1->f0x8c0_32 = v32;
                        }
                        a1->f0x8c4_32 = *(uint32_u *)&g_14abbef40;
                        return;
                    }
                    a1->f0x8b8_32 = *(uint32_u *)&g_1492de790;
                    a1->f0x8bc_32 = *(uint32_u *)&g_14abbef40;
                }
            }
        }
    }
    if ((a1->f0x233_8 & 4) == 0) {
        return;
    }
L_b15:
    if ((uint8_t)sub_1407caee0(a1->f0x8c0_32, a1->f0x8c4_32) == 0) {
        return;
    }
    a1->f0x8bc_32 = 0xffffffff;
    sub_141313330(a1); return;
}

int32_t sub_142b4b900(struct class_14632faf0 *a1, struct s_142b4b900_1 *a2)
{
    struct s_140074070_0 *v1;
    void *v2;

    v1 = (struct s_140074070_0 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = (void *)sub_140074070(v1, 0);
    if (v2 != NULL) {
        if ((uint8_t)sub_1450e1330(v2, 8) != 0) {
            return 0;
        }
    }
    if ((a2->f0xc1_8 & 1) != 0) {
        return sub_142b461b0(v1, ((void *)(a1->f0x238_64)));
    }
    return 0;
}

uint64_t sub_142b4b960(void *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2;
    struct s_142b4b960_32 *v3;
    void *v7;

    v1 = *(uint32_u *)a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 == v1 >> 22 && (v6 = v3->f0x30_32, (v4 & v6) == v6)) {
        v7 = (void *)v3->f0x0_64;
        if (v7 != NULL) {
            return sub_141fec1c0(((char *)(v7)) + (uint32_t)v2 * v3->f0x8_32, ((uint64_t)v3 & 0xffffffffffffff00) | 1, 31, v5);
        }
    }
    return v2;
}

struct class_14632faf0 *class_14632faf0::ctor_3()
{
    uint64_t v1, v2;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    this->vt = ((struct class_14632faf0_vtbl *)((void *)&g_14632faf0));
    *(uint128_t *)(((char *)((void *)this)) + 560) = 0;
    this->f0x240_8 = 0;
    this->f0x244_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 584) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 596) = 0;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 616)))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 712) = 0;
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)this + 728)))->ctor();
    this->f0x318_64 = 12;
    this->f0x350_64 = 12;
    this->f0x418_32 = 3;
    this->f0x41c_8 = 0;
    this->f0x420_8 = 0;
    this->f0x424_64 = 0xbf800000bf800000;
    *(uint128_t *)(((char *)((void *)this)) + 1072) = 0;
    this->f0x438_32 = 12;
    this->f0x470_64 = 12;
    this->f0x538_32 = 3;
    this->f0x53c_8 = 0;
    sub_140ced3b0(((struct s_140ced3b0_0 *)(((char *)((void *)this)) + 1344)));
    this->f0x870_32 = 0;
    this->f0x874_64 = 0xbf800000bf800000;
    this->f0x89c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2172) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 2216) = 0;
    this->f0x8b8_32 = 0;
    this->f0x8bc_64 = 0xffffffff;
    this->f0x8c4_32 = 0xffffffff;
    this->f0x8c8_64 = 0;
    this->f0x8d0_16 = 0xffff;
    this->f0x8ef_16 = 0xff00;
    *(uint128_u *)(((char *)((void *)this)) + 2264) = 0;
    this->f0x8e8_32 = 0;
    this->f0x8f8_64 = 0;
    this->f0x900_32 = 0;
    this->f0x904_8 = 0;
    this->f0x908_64 = *(uint64_u *)&g_14aaeb6ec;
    this->f0x910_32 = *(uint32_u *)&g_14aaeb6f4;
    this->f0x914_32 = 0x1ffff;
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 2352)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 2376)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 2400)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 2424)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 2448)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2472)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2496)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x12b;
    if ((*(uint8_t *)&g_14a955035 & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x80000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x80000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x80000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

uint64_t sub_142b4bc10(struct class_14632f570 *a1)
{
    uint64_t v1;

    v1 = sub_142b4c7b0(a1, 0);
    return ((uint64_t)(sub_140ceba60(a1, (uint32_t)v1)));
}

int32_t sub_142b4bc30(struct s_142b4bc30_0 *a1, struct s_142b4bc30_1 *a2)
{
    struct s_142b4bc30_32 *v1;
    struct s_14134c740_0 *v2;
    struct s_142b4bc30_34 *v3;
    struct s_143045bc0_1 *v4;
    struct s_142b4bc30_35 *v5;
    struct s_140c7b0a0_2 *v6;
    uint32_t v7;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_142b4bc30_32 *)sub_1413129c0(a2, 0);
    if (v1 != NULL && (v1->f0x8_8 & 1) == 0) {
        return 0;
    }
    v2 = (struct s_14134c740_0 *)sub_144f661b0(a2, 1);
    if (v2 != NULL) {
        if ((uint8_t)sub_14134c740(v2, 0, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        if ((uint8_t)sub_1406ceb60(a2->f0x9c_32) != 0) {
            return 0;
        }
    }
    v3 = (struct s_142b4bc30_34 *)sub_142b4c790(a1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_143045bc0_1 *)v3->f0x238_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_142b4bc30_35 *)sub_1451d0d80(v4, 1);
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_140c7b0a0_2 *)v5->f0x28_64;
    }
    if ((uint8_t)sub_140c7b0a0(a2, 0, v6, (__clobbered_r9 & 0xffffffffffffff00) | 1) == 0) {
        return 0;
    }
    v7 = (uint32_t)sub_143045bc0(a2, v4, 1) == 1;
    return v7;
}

int8_t sub_142b4bd10(struct s_142b4bd10_0 *a1, void *a2)
{
    struct s_142b4bd10_32 *v1;
    uint32_t v2;
    struct s_142b8f7d0_0 *v3;
    uint64_t v4, v6, v9;
    uint8_t v5, v7;
    struct s_142b4bd10_33 *v8;
    uint32_t local_30;
    uint32_t local_2c;

    *(uint8_t *)a2 = 0;
    v1 = (struct s_142b4bd10_32 *)a1->f0x238_64;
    if (v1 == NULL) {
        return 0;
    }
    sub_140dcf0a0(&local_30, v1, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (*(uint8_t *)&g_1492de740 == 1) {
        if ((uint8_t)sub_141315fd0(local_30) != 0) goto L_b5;
    }
    if (*(uint8_t *)&g_1492de73f != 1) {
        return 0;
    }
    if ((uint8_t)sub_140dcf0f0(local_30) == 0) {
        return 0;
    }
L_b5:
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v2 - 1 > 1) {
        if (v2 == 4) {
            v3 = (struct s_142b8f7d0_0 *)sub_141312790(a1);
            if (v3 != NULL) {
                v4 = sub_142b8f7d0(v3, a2);
                v5 = 1;
                if ((uint8_t)v4 != 0) {
                    return v5;
                }
            }
        }
    } else {
        local_2c = 0;
        v6 = sub_142b484e0(((struct class_14632faf0 *)(a1)), &local_2c);
        v7 = 1;
        if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
            *(uint8_t *)a2 = v7;
            return 0;
        }
        if ((v1->f0x34_8 & 1) != 0) {
            if (__builtin_expect(!!(v2 == 1 || (a1->f0x230_8 & 1) != 0 || *(uint8_t *)&g_1492de74c == 1), 1)) {
                v8 = (struct s_142b4bd10_33 *)a1->f0x888_64;
                if (v8 != NULL) {
                    if ((v8->f0xc0_8 & 0x20) != 0) {
                        return 1;
                    }
                }
            }
            v7 = (uint8_t)sub_142b48ea0(((struct class_14632faf0 *)(a1)), 0, 0);
        } else {
            v9 = ((uint64_t)(sub_1450da490(v1->f0x9c_32)));
            if (v9 == 0) {
                return 0;
            }
            if (*(int8_t *)(v9 + 18) >= 0 && (*(uint8_t *)(v9 + 21) & 0x20) == 0) {
                return 0;
            }
        }
        *(uint8_t *)a2 = v7;
    }
    return 0;
}

int32_t sub_142b4be50(struct class_14632f570 *a1, struct s_142b4be50_1 *a2)
{
    uint64_t rbp;
    struct s_142b4be50_33 *v1;
    struct s_142b4be50_34 *v2;
    struct s_142b4be50_35 *v3;
    struct s_142b4be50_36 *v4;
    uint64_t v5, v6, v18, v22, v26, v32, v35, v36;
    struct s_142b4be50_37 *v7;
    struct s_142b4be50_38 *v8;
    void *v9, *v31, *v33, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49,
        *v50, *v51, *v52;
    uint32_t v10, v11, v15, v17, v27, v29, v30, v34;
    uint8_t v12, v13, v21;
    struct s_142b4be50_42 *v14;
    struct s_142b4be50_43 *v16;
    struct s_1409a0580_0 *v19;
    struct s_142b4be50_44 *v20;
    struct s_142b4be50_45 *v23;
    struct s_142b4be50_46 *v24;
    uint16_t v25;
    struct s_142b4be50_41 *v28;
    uint8_t local_13d;
    uint8_t local_13c[12];
    uint8_t local_130[48];
    uint8_t local_100[16];
    uint8_t local_f0[67];
    uint8_t local_a8[15];
    uint8_t local_99[89];

    v1 = (struct s_142b4be50_33 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142b4be50_34 *)a2->f0x238_64;
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x30_8 != 4) {
        return 0;
    }
    v3 = (struct s_142b4be50_35 *)sub_1450ab0d0(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_142b4be50_36 *)sub_1451d0d80(v2, 1);
    if (v4 == NULL) {
        return 0;
    }
    v5 = ((uint64_t)(sub_142b47480(a1->f0x308_32)));
    if (((v5 == (uint64_t)a2) | (v5 == 0)) == 0) {
        sub_140ceb220(a1);
    }
    if (a1->f0x318_64 != 0 && a1->f0x320_64 != 0) {
        v6 = sub_145416470(((struct s_1404dd080_0 *)(v3->f0x10_64)), ((struct s_1401eb240_34 *)(((char *)((void *)a1)) + 792)));
        if (v6 != 0) {
            v7 = (struct s_142b4be50_37 *)sub_1450e1520(v1->f0x9c_32);
            if (v7 == NULL) {
                sub_140ceb220(a1);
                return 0;
            }
            v8 = (struct s_142b4be50_38 *)v7->f0x90_64;
            if (v8 == NULL) {
                v9 = NULL;
            } else {
                v9 = (void *)v8->f0x20_64;
            }
            v10 = a1->f0x30c_32;
            v11 = (rbp & 0xffffffffffffff00) | (uint8_t)(v9 != NULL);
            v12 = v9 != v4;
            v13 = v12;
            if (v10 != 0x1ffff) {
                v14 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
                v15 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2));
                if ((~v15 & v14->f0x30_32) == 0 && (v15 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                    if (v14->f0x0_64 != 0) {
                        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                    }
                }
            }
            *(ptr_u *)&local_13c[4] = v9;
            sub_140dcf0a0(local_13c, v2, v1);
            v16 = (struct s_142b4be50_43 *)sub_1451cada0(v1->f0x9c_32);
            if (v16 != NULL) {
                v17 = *(uint32_u *)local_13c;
                local_13d = v12;
                v11 = v11;
                v18 = sub_141315fd0(v17);
                v19 = (struct s_1409a0580_0 *)sub_144eda820(v1->f0x9c_32);
                if (v19 != NULL) {
                    sub_1409a0580(v19, (uint8_t)v18 ^ 1);
                }
                v13 = local_13d;
                if ((uint8_t)v18 == 0) {
                    v16->f0x1878_8 = 1;
                }
            }
            v20 = ((struct s_142b4be50_44 *)(*(ptr_u *)&local_13c[4]));
            v21 = (uint8_t)v11 & v13;
            *(uint64_u *)&local_130[4] = 3;
            *(uint8_t *)&local_130[12] = 0;
            *(uint16_u *)&local_130[13] = 257;
            *(uint32_u *)&local_130[15] = 0;
            *(uint16_u *)&local_130[19] = 0;
            *(uint128_u *)&local_130[32] = 0;
            *(ptr_u *)&local_130[24] = v2;
            if (v20 == NULL) {
                v22 = 0;
            } else {
                v23 = (struct s_142b4be50_45 *)v20->f0x28_64;
                if ((uint8_t)sub_14255a3e0(v1->f0x9c_32) == 0 || v23 == NULL) {
                    v22 = 0;
                } else {
                    v24 = (struct s_142b4be50_46 *)v23->f0x10_64;
                    v25 = v24->f0x348_32;
                    if (((uint8_t)v25 & 0x10) != 0 || (v24->f0x34c_8 & 0x20) != 0) {
                        v22 = !((v25 >> 10) & 1);
                    } else {
                        v22 = 0;
                    }
                }
            }
            *(uint32_u *)local_130 = v22;
            *(uint8_t *)&local_130[8] = v21;
            *(uint8_t *)&local_130[9] = v21;
            if ((uint8_t)sub_140532b80(((char *)((void *)v7)) + 16, ((void *)(v6 + 32)), 0, ((struct s_140532b80_3 *)(local_130))) != 0) {
                sub_142b4c730(a1, v2);
            }
            return (v22 & 0xffffffffffffff00) | 1;
        }
    }
    v26 = sub_144fc2ca0(a1->f0x310_32);
    v27 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v26 == 0) {
        return v27;
    }
    *(uint8_t *)local_130 = 0;
    *(uint8_t *)&local_130[8] = 0;
    *(uint8_t *)&local_130[40] = 0;
    *(uint8_t *)&local_130[44] = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_100)), 0);
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_f0)), 0);
    *(uint32_u *)&local_f0[52] = 0;
    *(v256_u *)&local_f0[16] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_f0[56] = 0xa1212100;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)&local_f0[64] = 0;
    }
    *(uint16_u *)&local_f0[65] = 0;
    *(uint32_u *)&local_f0[36] = v4->f0x20_32;
    *(uint64_u *)&local_130[40] = 1;
    a1->f0x328_32 = v4->f0x20_32;
    v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
    v29 = (uint32_t)(((uint64_t)a1 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
    v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
    v31 = (void *)(((char *)(sub_1404dd470(*(uint32_u *)(a1->f0x10_64 + 156)))) + 400);
    v32 = (uint64_t)local_99 & 0xfffffffffffffff0;
    if (v32 != 0) {
        *(uint32_u *)v32 = (v30 & 0xfffe0000) | v29;
    }
    *(ptr_u *)&local_99[65] = (void *)sub_142b4c6b0;
    *(ptr_u *)&local_99[73] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    sub_142ee4c60(((struct class_146396d00 *)(v31)), local_13c, ((struct s_141819a70_1 *)(local_130)), ((struct s_14006be10_32 *)(local_a8)));
    a1->f0x310_32 = *(uint32_u *)local_13c;
    if (*(uint8_t *)local_130 != 1) {
        return v27;
    }
    v33 = *(ptr_u *)&local_130[24];
    v34 = *(uint32_u *)&local_130[16];
    if (v34 != 0) {
        v35 = ((uint64_t)v34 << 4) + ((uint64_t)v34 << 6);
        v36 = 0;
        do {
            v37 = ((char *)(v33)) + v36;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v37)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v37)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v37)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v37)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v37)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v37)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v37)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v37)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v37)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v37)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v37)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v37)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v37)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v37)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v37)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v36 = v36 + 80;
        } while (v35 != v36);
        v33 = *(ptr_u *)&local_130[24];
    }
    *(uint32_u *)&local_130[20] = 0;
    if (v33 == NULL) {
        return v27;
    }
    sub_144d9c130(((uint64_t)(v33)));
    return v27;
}

void *sub_142b4c370(struct class_14632f570 *a1)
{
    struct s_142b4c370_32 *v1;
    void *v2;
    struct s_142b4c370_33 *v3;
    uint64_t v4, v5;

    v1 = (struct s_142b4c370_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (void *)sub_144f3a1d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_142b4c370_33 *)sub_144f3a0a0(v2);
    if (v3 == NULL) {
        return NULL;
    }
    if (a1->f0x318_64 != 0 && a1->f0x320_64 != 0) {
        v4 = ((uint64_t)(sub_1404e8ac0(v3->f0x4_32)));
        if (v4 != 0) {
            v5 = ((uint64_t)(sub_1401ec990(((void *)(v4)))));
            if (*(uint128_u *)&a1->f0x318_64 == *(uint128_u *)v5) {
                return (void *)v3;
            }
        }
    }
    if ((a1->f0x248_8 & 8) != 0) {
        if ((uint8_t)sub_140481200(v1) != 0) {
            return (void *)v3;
        }
    }
    return NULL;
}

void sub_142b4c420(struct class_1465a8b10 *a1, void *a2, struct s_142b4c420_2 *a3, uint8_t a4, uint64_t a5)
{
    uint32_t v1, v4, v8, v9, v11, v14;
    struct s_142b4c420_32 *v2;
    struct s_142b4c420_34 *v3;
    uint64_t v5, v10;
    void *v6;
    struct s_142b4c420_35 *v7;
    uint8_t v12;
    struct s_142b4c420_33 *v13;
    uint8_t local_58[5];
    uint8_t local_50[32];

    v1 = a3->f0x9c_32;
    v2 = (struct s_142b4c420_32 *)a5;
    if ((uint8_t)sub_1451a3890(v1) == 0) {
        v3 = (struct s_142b4c420_34 *)sub_140651480(a1, a3, 33, 0, v2->f0x0_8, v2->f0x8_32);
        if (v3 == NULL) {
            v4 = 0x1ffff;
            *(uint32_u *)a2 = v4;
            return;
        }
        v5 = v3->f0x70_64;
        v6 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
        if (v5 != 0) {
            ((fn_t)v5)(v6);
        }
        if (v6 != NULL) {
            *(uint8_t *)v6 = a4;
            *(ptr_u *)(((char *)(v6)) + 8) = a3;
        }
        v3->f0x60_64 = (uint64_t)sub_142b4c670;
        v3->f0x68_64 = (uint64_t)sub_1408d04c0;
        v3->f0x70_64 = (uint64_t)sub_140004380;
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab5cff8));
        v8 = (uint32_t)(((uint64_t)v3 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        *(uint32_u *)a2 = v4;
        return;
    }
    v9 = v2->f0x4_32;
    if (v9 == -1) {
        v10 = ((uint64_t)(((char *)(sub_1450da490(v1))) + 88));
        v11 = *(uint32_u *)v10;
        *(uint32_u *)v10 = v11 | 0x200;
        if ((a4 & 1) == 0) {
            v4 = 0x1ffff;
            *(uint32_u *)a2 = v4;
            return;
        }
        *(uint32_u *)v10 = v11 | 0x600;
        v4 = 0x1ffff;
        *(uint32_u *)a2 = v4;
        return;
    }
    v12 = a3->f0x30_8;
    v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
    v14 = (uint32_t)(((uint64_t)a3 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_58 = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
    *(ptr_u *)local_50 = local_58;
    *(uint8_t *)&local_58[4] = a4;
    *(ptr_u *)&local_50[8] = (void *)sub_142b4c5c0;
    *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1402e5b80(v9, ((struct s_140007b80_0 *)(local_50)));
    v4 = 0x1ffff;
    *(uint32_u *)a2 = v4;
    return;
}

uint64_t sub_142b4c5c0(struct s_142b4c5c0_0 *a1)
{
    uint32_t v1, v4, v5, v7;
    struct s_142b4c5c0_33 *v2;
    struct s_142b4c5c0_32 *v3;
    void *v6;

    v1 = a1->f0x0_32;
    v2 = (struct s_142b4c5c0_33 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return (uint64_t)v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v2 = (struct s_142b4c5c0_33 *)sub_1450da490(*(uint32_u *)(((char *)(v6)) + (uint32_t)(uint64_t)v2 * v3->f0x8_32 + 156));
        if (v2 != NULL) {
            v7 = v2->f0x58_32;
            v2->f0x58_32 = v7 | 0x200;
            if (a1->f0x4_8 == 1) {
                v2->f0x58_32 = v7 | 0x600;
            }
        }
    }
    return (uint64_t)v2;
}

struct s_142b4c670_16 *sub_142b4c670(struct s_142b4c670_0 *a1)
{
    struct s_142b4c670_16 *v1;
    uint32_t v2;

    v1 = (struct s_142b4c670_16 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x58_32;
        v1->f0x58_32 = v2 | 0x200;
        if (a1->f0x0_8 == 1) {
            v1->f0x58_32 = v2 | 0x600;
        }
    }
    return v1;
}

void sub_142b4c6b0(void *a1, struct s_142b4c6b0_1 *a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_142b4c6b0_32 *v2;
    void *v6, *v7, *v8;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    *(uint32_u *)(((char *)(v7)) + 784) = *(uint32_u *)&g_14ab3cd80;
    if (a2->f0x10_8 != 1) {
        sub_140ceb220(((struct class_14632f570 *)(v7))); return;
    }
    v8 = (void *)a2->f0x8_64;
    if (v8 == NULL) {
        sub_140ceb220(((struct class_14632f570 *)(v7))); return;
    }
    *(uint128_u *)(((char *)(v7)) + 792) = *(uint128_u *)(((char *)(v8)) + 32);
    return;
}

void sub_142b4c730(struct class_14632f570 *a1, void *a2)
{
    struct s_142b4c730_32 *v1;
    uint32_t v2;
    struct s_142b4c730_34 *v3;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x30c_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v3 = (struct s_142b4c730_34 *)((void * (*)(FD_ANYARGS))sub_1451cada0)(*(uint32_u *)(a1->f0x10_64 + 156), __noarg);
    if (v3 != NULL) {
        v3->f0x1626_8 = v3->f0x1626_8 | 0x80;
    }
    return;
}

uint64_t sub_142b4c790(struct s_140cebb50_0 *a1)
{
    uint64_t v1;

    v1 = sub_142b4c7b0(a1, 0);
    return ((uint64_t)(sub_140cebb50(a1, (uint32_t)v1)));
}

int32_t sub_142b4c7b0(struct s_142b4c7b0_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v4, v7, v8, v12;
    struct s_142b4c7b0_32 *v2;
    uint64_t v5, v14;
    struct s_142b4c7b0_33 *v6;
    int32_t v9, v16;
    struct s_142b4c7b0_34 *v10;
    struct s_14302f2e0_0 *v11;
    struct s_142b4c7b0_36 *v13;
    struct s_142b4c7b0_37 *v15;
    bool v17;
    struct s_142b4c7b0_38 *v18;
    uint8_t local_45;
    uint32_t local_44;

    local_45 = a2;
    v1 = a1->f0x30c_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = v2->f0x0_64;
                if (v5 != 0) {
                    v6 = (struct s_142b4c7b0_33 *)sub_141ca7430(a1, ((void *)(v5 + v3 * v2->f0x8_32)));
                    if (v6 == NULL) {
                        return 0xffffffff;
                    }
                    return (uint32_t)v6->f0x240_8;
                }
            }
        }
    }
    v7 = 0;
    v8 = 0xffffffff;
    v9 = 0x7fffffff;
    do {
        v10 = (struct s_142b4c7b0_34 *)sub_140cebb50(a1, v7);
        if (v10 == NULL) goto continue_b25;
        if ((uint8_t)sub_1408b2900(v10->f0xd0_32) != 0) {
            return 0xffffffff;
        }
        if ((uint8_t)sub_142b4c9e0(v10) == 0) goto continue_b25;
        v11 = (struct s_14302f2e0_0 *)v10->f0x238_64;
        if (v11 == NULL) goto continue_b25;
        if (local_45 != 0) {
            sub_140dcf0a0(&local_44, v11, ((struct s_1400016d0_33 *)(v10->f0x10_64)));
            if (*(uint8_t *)&g_1492de740 == 1) {
                if ((uint8_t)sub_141315fd0(local_44) != 0) goto L_b16;
            }
            if (*(uint8_t *)&g_1492de73f != 1) goto continue_b25;
            if ((uint8_t)sub_140dcf0f0(local_44) == 0) goto continue_b25;
        }
    L_b16:
        v12 = *(uint32_u *)(a1->f0x10_64 + 156);
        v13 = (struct s_142b4c7b0_36 *)sub_144f3e9a0(v12, 0, 0xffffffff);
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            v14 = ((uint64_t)(sub_140558120(v12, 1)));
            if ((((uint64_t)v13 == v14) | (v14 == 0)) == 0) {
                if ((uint8_t)sub_1458e3040(((void *)(v13->f0x138_64)), v13->f0x140_16, v11) == 0) goto continue_b25;
            }
        }
        v15 = (struct s_142b4c7b0_37 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v11, 0);
        if (v15 == NULL || (v15->f0xa4_8 & 2) == 0) {
            if (*(uint8_t *)&g_1492de73c != 1 || (v10->f0xd0_32 & 0x1fc0000) != 0x100000) {
                v16 = (uint32_t)sub_14302f2e0(v11);
                v17 = v16 < v9;
                v8 = v17 ? v7 : v8;
                v9 = v17 ? v16 : v9;
            } else {
                v18 = ((struct s_14249f9f0_32 *)(*(ptr_u *)&g_14ab7f988));
                v9 = (uint32_t)sub_1430441e0(((void *)(v18->f0xf8_64)), v18->f0x100_16);
                v8 = v7;
            }
        } else {
            v8 = (int32_t)v8 < 0 ? v7 : v8;
        }
    continue_b25:
        v7 = v7 + 1;
    } while (v7 != 4);
    return v8;
}

int8_t sub_142b4c9e0(struct s_142b4c9e0_0 *a1)
{
    struct s_1451d0d80_0 *v1;
    struct s_140577ab0_1 *v2;
    struct s_142b4c9e0_32 *v3;
    int32_t v4, v7, v8;
    struct s_142b4c9e0_33 *v5;
    struct s_142b4c9e0_34 *v6;

    v1 = (struct s_1451d0d80_0 *)a1->f0x238_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14530eff0(v1, 3) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_14530eff0(v1, 56) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_140577ab0_1 *)sub_1451d0d80(v1, 1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142b4c9e0_32 *)a1->f0x10_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_142b4c9e0_33 *)sub_144da6540(v4);
    if (v5 != NULL) {
        v6 = (struct s_142b4c9e0_34 *)v5->f0x1080_64;
        if (v6 != NULL && (v6->f0x1a_8 & 0x40) != 0) {
            if ((uint8_t)sub_1405777f0(v4, v2) == 0) {
                return 0;
            }
        }
    }
    v7 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    v8 = v7 - 1;
    if (v8 <= 1) {
        return sub_142b48ea0(a1, 0, 0);
    }
    if (v7 == 4) {
        return 1;
    }
    return 0;
}

uint64_t sub_142b4cab0(struct s_141644620_0 *a1)
{
    sub_142b4cb00(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1552)))));
}

void sub_142b4cae0(struct s_142b4caf0_0 *a1)
{
    sub_142b4caf0(a1); return;
}

void sub_142b4caf0(struct s_142b4caf0_0 *a1)
{
    a1->f0x248_8 = a1->f0x248_8 | 4;
    return;
}

void sub_142b4cb00(struct s_141644620_0 *a1)
{
    sub_141644620(a1); return;
}

void sub_142b4cb10(struct s_142b4cb10_0 *a1, struct s_142b4cb10_1 *a2)
{
    uint32_t v1, v2, v3, v4;

    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        return;
    }
    v3 = a1->f0x2bc_32;
    v4 = a1->f0x2b8_32;
    if (((v4 != 0) & (v3 != 0)) != 1 || ((v4 ^ v2) | (v3 ^ v1)) != 0) {
        a1->f0x2c0_32 = a2->f0x8_32;
        a1->f0x2b8_64 = a2->f0x0_64;
    }
    a1->f0x2c4_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_142b4cb80(struct s_141315da0_0 *a1, struct s_141315da0_1 *a2, struct s_141315da0_2 *a3)
{
    sub_141315da0(a1, a2, a3, 0); return;
}

int8_t sub_142b4cb90(struct s_142b4cb90_0 *a1, uint64_t a2, void *a3, void *a4)
{
    struct s_142b4cbe0_0 *v1;
    uint64_t v2;

    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0x3f800000;
    if (a1->f0x2a0_64 != 0) {
        v1 = (struct s_142b4cbe0_0 *)sub_141ca7430(((struct class_14632f570 *)(a1)), ((void *)(a2)));
        if (v1 != NULL) {
            v2 = sub_142b4cbe0(v1, a3, a4);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_142b4cbe0(struct s_142b4cbe0_0 *a1, void *a2, void *a3)
{
    uint64_t rbx;
    struct s_1400be6b0_0 *v1;

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0x3f800000;
    v1 = (struct s_1400be6b0_0 *)a1->f0x2b8_64;
    if ((uint8_t)sub_1400be6b0(v1, 0xabd2ee66) == 0) {
        if ((uint8_t)sub_1404c8fd0(v1, 0xc497025b, a2, 1) == 0) {
            return 0;
        }
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1404c8fd0(v1, 0xc497025b, a2, 0) == 0), 1)) {
            return 0;
        }
        *(uint32_u *)a3 = 0;
        rbx = 0;
    }
    return (rbx & 0xffffffffffffff00) | 1;
}

int8_t sub_142b4cc60(struct s_142b4cc60_0 *a1, uint64_t a2, void *a3, void *a4)
{
    struct s_142b4ccb0_0 *v1;
    uint64_t v2;

    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0x3f800000;
    if (a1->f0x2a0_64 != 0) {
        v1 = (struct s_142b4ccb0_0 *)sub_141ca7430(((struct class_14632f570 *)(a1)), ((void *)(a2)));
        if (v1 != NULL) {
            v2 = sub_142b4ccb0(v1, a3, a4);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_142b4ccb0(struct s_142b4ccb0_0 *a1, void *a2, void *a3)
{
    struct s_1400be6b0_0 *v1;
    uint32_t v2;
    uint32_t local_24;

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0x3f800000;
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
        return 0;
    }
    v1 = (struct s_1400be6b0_0 *)a1->f0x2b8_64;
    if ((uint8_t)sub_1400be6b0(v1, 0xc4f22b81) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1404c8fd0(v1, 0x4416ea4a, a2, 0) == 0), 1)) {
            return 0;
        }
        *(uint32_u *)a3 = 0;
        return 1;
    }
    if ((uint8_t)sub_1404c8fd0(v1, 0x4416ea4a, a2, 1) != 0) {
        local_24 = 0x3f800000;
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_1404c8fd0(((struct class_14633aab0 *)(a1->f0x2b8_64)), 0x6ae9a8d, &local_24, 1) == 0) {
            return v2;
        }
        *(uint32_u *)a3 = local_24;
        return v2;
    }
    return 0;
}

void sub_142b4cd80(struct s_140cebb50_0 *a1, struct s_142b4cd80_1 *a2)
{
    int32_t v1;
    uint64_t v2, v4, v5, v6;
    void *v3;

    v1 = a2->f0x20_32;
    v2 = ((uint64_t)(sub_140cebb50(a1, 0)));
    a2->f0x20_32 = v1 + 1;
    v3 = ((char *)((void *)a2)) + ((int64_t)v1 << 3);
    *(uint64_u *)v3 = v2;
    v4 = ((uint64_t)(sub_140cebb50(a1, 1)));
    a2->f0x20_32 = v1 + 2;
    *(uint64_u *)(((char *)(v3)) + 8) = v4;
    v5 = ((uint64_t)(sub_140cebb50(a1, 2)));
    a2->f0x20_32 = v1 + 3;
    *(uint64_u *)(((char *)(v3)) + 16) = v5;
    v6 = ((uint64_t)(sub_140cebb50(a1, 3)));
    a2->f0x20_32 = v1 + 4;
    *(uint64_u *)(((char *)(v3)) + 24) = v6;
    return;
}

int8_t sub_142b4ce00(struct s_140cebb50_0 *a1)
{
    struct s_142b4ce00_32 *v1;
    struct s_142b4ce00_33 *v2;
    struct s_142b4ce00_34 *v3;
    struct s_142b4ce00_35 *v4;

    v1 = (struct s_142b4ce00_32 *)sub_140cebb50(a1, 0);
    if (v1 != NULL) {
        if ((v1->f0xd0_32 & 0x1fc0000) == 0x80000) {
            return 1;
        }
    }
    v2 = (struct s_142b4ce00_33 *)sub_140cebb50(a1, 1);
    if (v2 != NULL) {
        if ((v2->f0xd0_32 & 0x1fc0000) == 0x80000) {
            return 1;
        }
    }
    v3 = (struct s_142b4ce00_34 *)sub_140cebb50(a1, 2);
    if (v3 != NULL) {
        if ((v3->f0xd0_32 & 0x1fc0000) == 0x80000) {
            return 1;
        }
    }
    v4 = (struct s_142b4ce00_35 *)sub_140cebb50(a1, 3);
    if (v4 != NULL) {
        if ((v4->f0xd0_32 & 0x1fc0000) == 0x80000) {
            return 1;
        }
    }
    return 0;
}

void sub_142b4ceb0(uint8_t a1, uint32_t a2, void *a3)
{
    struct s_140ceba60_0 *v1;
    struct s_142b4ceb0_32 *v2;

    v1 = (struct s_140ceba60_0 *)sub_1416445e0(a1, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142b4ceb0_32 *)sub_140ceba60(v1, 0);
    if (v2 != NULL && v2->f0x238_64 == (uint64_t)a3) {
        sub_142b4cf50(((struct class_14632faf0 *)(v2))); return;
    }
    v2 = (struct s_142b4ceb0_32 *)sub_140ceba60(v1, 1);
    if (v2 != NULL && v2->f0x238_64 == (uint64_t)a3) {
        sub_142b4cf50(((struct class_14632faf0 *)(v2))); return;
    }
    v2 = (struct s_142b4ceb0_32 *)sub_140ceba60(v1, 2);
    if (v2 == NULL || v2->f0x238_64 != (uint64_t)a3) {
        v2 = (struct s_142b4ceb0_32 *)sub_140ceba60(v1, 3);
        if (v2 == NULL || v2->f0x238_64 != (uint64_t)a3) {
            return;
        }
    }
    sub_142b4cf50(((struct class_14632faf0 *)(v2))); return;
}

void sub_142b4cf50(struct s_142b4cf50_0 *a1)
{
    struct s_142b4cf50_32 *v1;
    uint16_t v2;
    void *v3;
    struct s_142b4cf50_33 *v4;
    uint32_t v5, v8;
    uint8_t v6;
    struct s_142b4cf50_34 *v7;
    int8_t v9;

    if (a1->f0x248_64 == 0) {
        return;
    }
    v1 = (struct s_142b4cf50_32 *)a1->f0x888_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xb8_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0xb0_64;
    v4 = ((struct s_1403c84d0_41 *)(*(ptr_u *)&g_14ab7f650));
    v5 = 0;
    v6 = 0;
    do {
        v7 = ((struct s_142b4cf50_34 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v5 << 3))));
        if (v7 == NULL) goto continue_b7;
        if ((v7->f0x6c_8 & 1) == 0) goto continue_b7;
        v8 = v7->f0x0_32;
        if (sub_1400ff260(((struct s_1400262f0_0 *)(v4->f0x160_64)), v4->f0x168_16, v8) != 0) {
            sub_1417b7110(a1, v8, v6, 0, 0, 0, 0);
            return;
        }
    continue_b7:
        v9 = v6 + 1;
        v5 = v9;
        v6 = v9;
    } while (v2 > (int32_t)(int8_t)v6);
    return;
}

void sub_142b4d000(void *a1)
{
    *(uint32_u *)a1 = 0xe2c4253d;
    return;
}

void sub_142b4d010(uint8_t a1, uint32_t a2, uint8_t a3)
{
    struct s_142b4cb10_0 *v1;
    uint8_t local_24[12];

    v1 = (struct s_142b4cb10_0 *)sub_1416445e0(a1, a2);
    if (v1 != NULL) {
        *(uint32_u *)local_24 = 0;
        sub_142b4d000(local_24);
        *(uint32_u *)&local_24[4] = a3 != 0 ? (uint32_t)0x7d7f24b4 : 0x42fa0efd;
        *(uint32_u *)&local_24[8] = 1000;
        sub_142b4cb10(v1, ((struct s_14005d3e0_1 *)(local_24)));
    }
    return;
}

int8_t sub_142b4d070(struct s_142b4d070_0 *a1)
{
    struct s_14120a580_1 *v1;
    uint8_t v2;
    uint32_t v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_14120a580_1 *)a1->f0x888_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_142b48b30(a1, &local_1c);
        sub_14120a580(&local_20, v1);
        v3 = local_1c;
        v2 = v3 == local_20;
    }
    return v2;
}
