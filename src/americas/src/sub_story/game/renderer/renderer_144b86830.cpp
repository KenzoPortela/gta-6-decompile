#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144b86830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8490.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402651e0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140394fa0.h"
#include "americas/src/sub_story/game/peds/peds_140394fb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/peds/peds_1404e1a20.h"
#include "americas/src/sub_story/game/system/system_1405184c0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140577cd0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/script/script_140605a10.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/scene/scene_1406efa50.h"
#include "americas/src/sub_story/game/scene/scene_140735dc0.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_140821290.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e0b80.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96750.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e350.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/peds/peds_140c7d290.h"
#include "americas/src/sub_story/game/peds/peds_140c7d320.h"
#include "americas/src/sub_story/game/peds/peds_140c7d420.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/audio/audio_140d6b1e0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_140f5be80.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/camera/camera_140fd6b60.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148d40.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/script/script_141363d90.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/system/system_141470940.h"
#include "americas/src/sub_story/game/script/script_1414b6bb0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/network/network_1414e5ca0.h"
#include "americas/src/sub_story/game/network/network_1414e6ab0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150c1c0.h"
#include "americas/src/sub_story/game/peds/peds_1415161e0.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/camera/camera_14173aab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/scene/scene_1418595c0.h"
#include "americas/src/sub_story/game/animation/animation_1418e49b0.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/script/script_14196e660.h"
#include "americas/src/sub_story/game/task/ai_1419f18e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa1a60.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_141bb5860.h"
#include "americas/src/sub_story/game/renderer/renderer_141cdd500.h"
#include "americas/src/sub_story/game/network/network_141df2db0.h"
#include "americas/src/sub_story/game/network/network_141df2fa0.h"
#include "americas/src/sub_story/game/network/network_141df30f0.h"
#include "americas/src/sub_story/game/camera/camera_141ff12c0.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/network/selectionComponent.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142fa9470.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/camera/camera_14305f7b0.h"
#include "americas/src/sub_story/game/camera/camera_143060680.h"
#include "americas/src/sub_story/game/camera/camera_1430609e0.h"
#include "americas/src/sub_story/game/camera/camera_143060af0.h"
#include "americas/src/sub_story/game/camera/camera_143060cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_143061330.h"
#include "americas/src/sub_story/game/physics/physics_1430a5720.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/peds/peds_1431c6030.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/task/ai_1434763f0.h"
#include "americas/src/sub_story/game/task/ai_1434e67c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1435382f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1435499a0.h"
#include "americas/src/sub_story/game/stats/stats_14381d280.h"
#include "americas/src/sub_story/game/task/ai_143af8d20.h"
#include "americas/src/sub_story/game/scene/scene_143bde5a0.h"
#include "americas/src/sub_story/game/audio/audio_1443b8220.h"
#include "americas/src/sub_story/game/audio/audio_1443b9840.h"
#include "americas/src/sub_story/game/audio/audio_1443b98b0.h"
#include "americas/src/sub_story/game/camera/camera_144a50430.h"
#include "americas/src/sub_story/game/camera/camera_144a540a0.h"
#include "americas/src/sub_story/game/camera/camera_144a54200.h"
#include "americas/src/sub_story/game/camera/camera_144a54250.h"
#include "americas/src/sub_story/game/task/ai_144b41d60.h"
#include "americas/src/sub_story/game/task/ai_144b59080.h"
#include "americas/src/sub_story/game/physics/physics_144b815e0.h"
#include "americas/src/sub_story/game/task/ai_144b82fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/peds/peds_144fde790.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_145002750.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0910.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce040.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/camera/camera_1453d3ca0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/task/ai_145430d40.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c4680.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145750860.h"
#include "americas/src/sub_story/game/peds/peds_14584cd90.h"
#include "americas/src/sub_story/game/network/network_145883b50.h"
#include "americas/src/sub_story/game/renderer/renderer_145895290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458952c0.h"
#include "americas/src/sub_story/game/peds/peds_14589bbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145acd390.h"
#include "americas/src/sub_story/game/renderer/renderer_145acdc50.h"
#include "americas/src/sub_story/game/renderer/renderer_145ace250.h"
#include "americas/src/sub_story/game/renderer/renderer_145ace2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ace430.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf74d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e8de00.h"
#include "americas/src/sub_story/game/renderer/renderer_145e8e190.h"
#include "americas/src/sub_story/game/renderer/renderer_145e8e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e8e510.h"

int8_t sub_144b86830(void *a1)
{
    uint32_t local_18;
    uint32_t local_14;

    if (VCALL(a1, 1)(a1)   != 0) {
        VCALL(a1, 3)(a1, &local_14);
        if (local_14 != 0) {
            VCALL(a1, 4)(a1, &local_18);
            return local_18 != 0;
        }
    }
    return 0;
}

struct class_1466e07f0 *class_1466e07f0::vf4()
{
    struct s_144b86880_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466e07f0 *v10;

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
            v10 = ((struct class_1466e07f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466e07f0 *)(v10))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)this)) + 352)), ((struct s_141302cd0_1 *)(((char *)((void *)this)) + 544)), this->f0x1a8_64, this->f0x1b0_64, this->f0x140_32, ((uint64_t)(((char *)((void *)this)) + 448)));
            sub_144b8b0a0(v10, this->f0x2e0_32);
            if ((void *)v10 != this) {
                *(uint64_u *)(((char *)((void *)v10)) + 1120) = this->f0x460_64;
                *(uint64_u *)(((char *)((void *)v10)) + 1128) = this->f0x468_64;
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466e07f0::vf21()
{
    struct s_144b86980_32 *v1;
    struct s_144b8cd80_0 *v2;
    struct s_144b8cd90_1 *v3;
    uint32_t v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_144b86980_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL && (this->f0xd0_32 & 0x1fc0000) == 0x80000), 0)) {
        v2 = (struct s_144b8cd80_0 *)sub_145acd5d0(this);
        if ((uint8_t)sub_144b8cd80(v2) != 0) {
            sub_1414b6bb0(v1);
            v3 = (struct s_144b8cd90_1 *)sub_145acd5d0(this);
            sub_144b8cd90(v1->f0x9c_32, v3);
            v4 = ((uint64_t)this & 0xffffffffffffff00) | 1;
            sub_144ecf9b0();
            return v4;
        }
    }
    v4 = 0;
    sub_144ecf9b0();
    return v4;
}

int32_t class_1466e07f0::vf28()
{
    struct s_144b869f0_32 *v1;
    struct s_144b869f0_33 *v2;
    uint64_t v3, v4, v14;
    void *v5;
    uint128_t v6, v7, v8;
    float v9, v10, v11, v12;
    struct s_144b869f0_34 *v13;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];
    uint8_t local_40[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if ((this->f0x140_8 & 4) == 0) {
        sub_144b8b010(this);
    }
    v1 = (struct s_144b869f0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        sub_144ecf9b0();
        return 0;
    }
    v2 = (struct s_144b869f0_33 *)sub_144fa1860(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0xe63_8 = v2->f0xe63_8 | 0x40;
    }
    if ((this->f0x140_8 & 0x40) == 0) {
        v3 = sub_1458952c0(((struct s_1401a8fa0_52 *)(this)));
        v4 = sub_145895290(((struct s_1403454d0_1 *)(this)));
        if ((v3 | v4) != 0) {
            *(ptr_u *)local_58 = v1;
            *(uint64_u *)&local_58[8] = v3;
            *(ptr_u *)local_40 = local_58;
            *(ptr_u *)&local_40[8] = (void *)sub_144b8b060;
            *(uint64_u *)&local_58[16] = v4;
            *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
        }
    }
    if (__builtin_expect(!!(this->f0x2e0_32 != 0), 0)) {
        sub_144ecf9b0();
        return 0;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        sub_144ecf9b0();
        return 0;
    }
    if ((this->f0x141_8 & 0x20) != 0) {
        if (*(float_u *)&g_14a954de8 >= 0.0f) {
            v5 = ((char *)((void *)this)) + 352;
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v5))) != 0) {
                local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_88, &local_68);
                sub_144fa06a0(((struct s_1401013c0_1 *)(v5)), &local_78);
                v6 = v_fsub32x4(local_78, local_68);
                v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
                v10 = as_f32(rsqrtss(as_u32(v9)));
                v11 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32)));
                v12 = this->f0x2e4_f32;
                if (!(0.0f > v12)) {
                    if (v11 - v12 > *(float_u *)&g_14a954de8) {
                        sub_144b8b0a0(this, 3);
                    }
                } else {
                    this->f0x2e4_f32 = v11;
                }
            }
        }
    }
    if (__builtin_expect(!!(this->f0x2e0_32 != 0 || (this->f0x159_8 & 8) == 0), 1)) {
        sub_144ecf9b0();
        return 0;
    }
    v13 = (struct s_144b869f0_34 *)sub_145895290(((struct s_1403454d0_1 *)(this)));
    if (v13 != NULL && v13->f0x30_8 == 3) {
        v14 = sub_144da10f0(v13->f0x9c_32);
        if (v14 != 0) {
            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v14 + 288)), 350) == -1) {
                sub_144b8b0a0(this, 6);
            }
        }
    }
    sub_144ecf9b0();
    return 0;
}

int32_t class_1466e07f0::vf29()
{
    struct s_144b86c40_32 *v1;
    uint32_t v2, v4, v6;
    struct s_144b86c40_33 *v3;
    uint128_t v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_144b86c40_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_144b86c40_33 *)sub_144fa1050(v2);
        if (v3 == NULL) {
            v4 = v2;
        } else {
            ((void (*)(FD_ANYARGS))sub_1451ce040)(v3->f0x8_64,   &v5);
            this->f0x60c_32 = v5;
            v4 = v1->f0x9c_32;
        }
        if ((uint8_t)sub_144da28f0(v4) != 0) {
            *(uint8_t *)&g_14ab43370 = 1;
        }
    }
    v6 = this->f0x158_32;
    if ((v6 >> 12) & 1) {
        this->f0x158_32 = v6 & 0xffffefff;
    }
    sub_144ecf9b0();
    return 0;
}

struct s_140f1af60_33 *class_1466e07f0::vf31()
{
    struct s_144b86cc0_32 *v1;
    uint64_t v2, v8, v10, v11;
    void *v3, *v7, *v9;
    struct s_144b86cc0_33 *v4;
    struct s_140f7b380_0 *v5;
    struct s_14529f360_0 *v6;
    uint128_t local_68;
    uint8_t local_58[24];
    uint8_t local_40[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v2 = this->f0x670_64;
    v1 = (struct s_144b86cc0_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((char *)((void *)this)) + 1568;
        if (__builtin_expect(!!(this->f0x668_64 == 0 && v1 != NULL), 1)) {
            v4 = (struct s_144b86cc0_33 *)sub_144f12500(v1->f0x9c_32);
            if (v4 != NULL) {
                sub_140b9dd00(((struct s_140b9dd00_0 *)(sub_144f124c0(((void *)(v4->f0x30_64)), 0))), ((void *)(v2)), 0.125f);
            }
        }
        sub_1450e0910(((struct s_1400196d0_0 *)(v3)));
    }
    sub_145bf7bb0(this);
    sub_145e8e510(this);
    v5 = (struct s_140f7b380_0 *)sub_145bf76a0(this);
    if (v5 != NULL) {
        sub_140f7b380(v5, 1);
    }
    if (v1 != NULL) {
        if ((uint8_t)sub_1451565c0(this->f0x3b8_32, this->f0x3d0_32) == 0) {
            if ((uint8_t)sub_1451565c0(this->f0x328_32, this->f0x340_32) == 0) goto L_b10;
        }
        v6 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v6 != NULL) {
            v7 = ((char *)((void *)this)) + 888;
            sub_1419f18e0(v6, ((struct class_1461bf888 *)(((char *)((void *)this)) + 744)));
            sub_1419f18e0(v6, ((struct class_1461bf888 *)(v7)));
        }
    L_b10:
        if (this->f0x480_64 != 0) {
            v8 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
            if (v8 != 0) {
                v9 = ((char *)((void *)this)) + 1144;
                local_68 = *(uint128_u *)v9;
                sub_1409983c0(((struct s_1409983c0_0 *)(v8 + 8144)), &local_68);
                *(uint128_u *)v9 = 0;
            }
        }
    }
    if ((this->f0x140_8 & 0x40) == 0) {
        v10 = sub_1458952c0(((struct s_1401a8fa0_52 *)(this)));
        v11 = sub_145895290(((struct s_1403454d0_1 *)(this)));
        if ((v10 | v11) != 0) {
            *(ptr_u *)local_58 = v1;
            *(uint64_u *)&local_58[8] = v10;
            *(ptr_u *)local_40 = local_58;
            *(ptr_u *)&local_40[8] = (void *)sub_144b8afd0;
            *(uint64_u *)&local_58[16] = v11;
            *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
        }
    }
    return (struct s_144ecf9b0_16 *)sub_144ecf9b0();
}

int32_t class_1466e07f0::vf32(uint32_t a2, struct s_1400189b0_35 *a3)
{
    uint64_t rsi;
    int32_t v1, v2, v3, v5, v6;
    struct s_144b8af80_1 *v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == 1) {
        return v1;
    }
    v2 = (this->f0x158_32 >> 18) & 1;
    v3 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (this->f0x68_32 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_144b8af80_1 *)this->f0x20_64;
    }
    if ((uint8_t)sub_144b8af80(v3, v4, v2) != 0) {
        return v1;
    }
    if (a3 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 34))(a3, this->f0x10_64, 0)   != 0) {
        return v1;
    }
    if (((int32_t (*)(FD_ANYARGS))VCALL(a3, 3))(a3)   > 456) {
        return v1;
    }
    v5 = a3->f0x10_32;
    v6 = v5 - 32;
    if ((v6 <= 43 && ((uint64_t)0x80060000001 >> ((uint64_t)v6 & 0x3f)) & 1) || v5 == 344) {
        return v1;
    }
    return 0;
}

void *class_1466e07f0::sub_144b86f50()
{
    return ((char *)((void *)this)) + 1568;
}

int32_t class_1466e07f0::vf106()
{
    return sub_145750860(((struct s_1412eab00_33 *)(this)), 0);
}

int32_t class_1466e07f0::vf117()
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14a955174;
    this->f0x610_32 = v1;
    return v1;
}

int32_t class_1466e07f0::vf118(uint32_t a2, uint64_t a3)
{
    uint64_t v1, v3;
    struct s_1404b2810_1 *v2;
    uint32_t v4;

    if ((int32_t)a2 >= 0) {
        if (a2 > 6) {
            return 1;
        }
        v1 = a2;
        v2 = (struct s_1404b2810_1 *)this->f0x10_64;
        v3 = *(int32_u *)(g_146771424 + (v1 << 2)) + (uint64_t)g_146771424;
        switch (v1) {
        case 0:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v4 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v4;
            }
            if ((uint32_t)a3 == 1) {
                sub_145bf76f0(this, v2);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_145bf7620(this);
            return 0;
        case 1:
            if ((uint32_t)a3 == 0) {
                v4 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v4;
            }
            if ((uint32_t)a3 == 2) {
                sub_144b87130(this);
                return 0;
            }
            if ((uint32_t)a3 != 1) {
                return 0;
            }
            sub_144b87090(this, v2);
            return 0;
        case 2:
            if ((uint32_t)a3 == 1) {
                sub_144b87150(this, v2);
                return 0;
            }
            break;
        case 3:
            if ((uint32_t)a3 == 1) {
                sub_144b87200(this, v2, a3, v3);
                return 0;
            }
            break;
        case 4:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v4 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v4;
            }
            if ((uint32_t)a3 == 1) {
                sub_144b87920(this, v2);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 != 0), 0)) {
                return 0;
            }
            sub_144b87590(this, v2);
            return 0;
        case 5:
            if ((uint32_t)a3 == 2) {
                sub_144b87550(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_144b873d0(this, v2);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_144b872e0(this, v2);
            return 0;
        case 6:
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
    v4 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v4;
}

void sub_144b87090(struct class_1466e07f0 *a1, struct s_141df2db0_1 *a2)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_145bf77e0(a1) == 0), 1)) {
        v1 = 6;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1);
        sub_144ecf9b0(); return;
    }
    sub_141df2db0(a1, a2, 0);
    if (__builtin_expect(!!((uint8_t)sub_145bf77a0(a1) != 0), 0)) {
        sub_145bf7990(a1, 0);
        v1 = (uint32_t)sub_145bf7850(a1, 1);
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1);
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_141859a40(a1->f0xd4_32, 6.0f) == 0) {
        sub_144b87a70(a1);
        sub_144b8aab0(a1);
        sub_144ecf9b0(); return;
    }
    v1 = 6;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0(); return;
}

void sub_144b87130(struct class_1466e07f0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_144b8aa50(a1);
    sub_144ecf9b0(); return;
}

void sub_144b87150(struct class_1466e07f0 *a1, struct s_144b8a0c0_1 *a2)
{
    uint32_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_144b87a70(a1);
    sub_144b89ef0(a1);
    if (__builtin_expect(!!((a1->f0x15a_8 & 4) == 0), 0)) {
        if ((uint8_t)sub_145acd590((uint16_t)a1->f0x140_32, ((struct s_14012d550_32 *)(a1->f0x1b0_64)), (__clobbered_r8 & 0xffffffffffffff00) | 1) != 0) {
            if ((uint8_t)sub_144b8a400(a1) != 0) {
                sub_144b8a540(a1);
            }
        }
    } else {
        sub_144b8a0c0(a1, a2);
    }
    v1 = a1->f0xc4_32;
    if ((((a1->f0x158_8 & 1) == 0) & (uint8_t)((v1 >> 13) & 1)) == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), (v1 >> 13) & 1 ? (uint32_t)0 : 6);
    }
    sub_144ecf9b0(); return;
}

void sub_144b87200(struct class_1466e07f0 *a1, struct s_144b87200_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    uint32_t v2, v5;
    struct s_144b87200_32 *v3;
    struct s_144b87200_33 *v4;
    uint8_t local_11[1];

    if ((uint8_t)sub_145bf7920(((struct s_1412eab00_33 *)(a1))) == 0) {
        v1 = 6;
    } else {
        if ((a1->f0x500_64 | a1->f0x4f0_64) != 0) {
            ((fn_t)a1->f0x508_64)(((char *)((void *)a1)) + 1264, a1);
            a4 = __clobbered_r9;
        }
        v2 = a2->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v2) != 0) {
            v3 = (struct s_144b87200_32 *)sub_1450da490(v2);
            if (v3 == NULL) {
                a4 = __clobbered_r9;
            } else {
                v3->f0x59_8 = v3->f0x59_8 | 1;
                a4 = __clobbered_r9;
            }
        }
        if ((uint8_t)sub_141df30f0(a1, local_11, 0, (a4 & 0xffffffffffffff00) | 1) == 0) {
            if ((uint8_t)sub_141859a40(a1->f0xd4_32, 5.0f) == 0) {
                return;
            }
        }
        v4 = (struct s_144b87200_33 *)sub_1401503e0(((struct s_14012d550_32 *)(a1->f0x1b0_64)));
        if (v4 == NULL) {
            return;
        }
        v5 = v4->f0x8_32 - 1;
        if (v5 > 2) {
            v1 = 6;
        } else {
            v1 = *(uint32_u *)(g_1466e1870 + ((uint64_t)v5 << 2));
        }
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_144b872e0(struct class_1466e07f0 *a1, struct s_1404b2810_1 *a2)
{
    uint32_t v1, v2, v4;
    uint8_t v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x158_32;
    if ((v1 & 3) != 1) {
        v2 = v1 | 1;
        a1->f0x158_32 = ((uint8_t)v1 & 2) == 0 ? v2 : v2 & 0xfffffffd;
    }
    a1->f0x1b8_64 = ((uint64_t)(sub_145ace250(((struct s_1412eab00_33 *)(a1)), 1)));
    v3 = a1->f0x158_32;
    if ((a1->f0x2d0_64 | a1->f0x2c0_64) != 0) {
        if ((uint8_t)sub_144b87b40(a1, 1) != 0) {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)a1->f0x2d8_64))(((char *)((void *)a1)) + 704, ((char *)((void *)a1)) + 544)   != 0), 0)) {
                v4 = a1->f0x158_32;
                if ((v4 >> 8) & 1) goto L_b11;
                a1->f0x158_32 = v4 | 0x100;
                goto L_b11;
            }
        }
    }
    if (__builtin_expect(!!((v3 & 8) == 0), 0)) {
    L_b11:
        sub_145bf7be0(a1, ((void *)(__noarg)), __noarg);
        sub_144b87e20(a1);
    }
    if (__builtin_expect(!!((uint8_t)sub_144b88e60(((struct s_1412eab00_33 *)(a1)), a2) != 0), 1)) {
        sub_144b88f80(((struct s_1412eab00_33 *)(a1)));
        sub_144b891a0(((struct s_1412eab00_33 *)(a1)), a2);
        sub_144b879d0(((struct s_1412eab00_33 *)(a1)));
    }
    sub_144ecf9b0(); return;
}

void sub_144b873d0(struct class_1466e07f0 *a1, struct s_144b873d0_1 *a2)
{
    uint32_t v1;
    struct s_144b873d0_32 *v2;
    uint8_t v3;
    void *v4;
    uint16_t v5, v6;
    float v7;
    struct s_144b873d0_33 *v8;
    uint64_t v9;
    uint32_t local_24;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_145bf77e0(a1) == 0), 0)) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 6);
        sub_144ecf9b0(); return;
    }
    sub_1414b6bb0(a2);
    v1 = a1->f0x158_32;
    if ((v1 & 0x410) == 0) {
        if ((uint8_t)sub_144b88e60(((struct s_1412eab00_33 *)(a1)), a2) == 0) {
            sub_144ecf9b0(); return;
        }
        sub_144b88f80(((struct s_1412eab00_33 *)(a1)));
        sub_144b891a0(((struct s_1412eab00_33 *)(a1)), a2);
        sub_144b879d0(((struct s_1412eab00_33 *)(a1)));
    }
    v2 = (struct s_144b873d0_32 *)sub_145bf76a0(a1);
    if (v2 == NULL) {
        v3 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2)   == 0) {
        v3 = 0;
    } else {
        v4 = (void *)sub_144da10f0(a2->f0x9c_32);
        if (__builtin_expect(!!(v4 != NULL), 1)) {
            sub_1404e1a70(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xd0_32, 1);
            sub_141363d90(v4, 1);
        }
        v5 = v2->f0x10_16;
        if ((uint8_t)sub_1430d0d70(v5) == 0) {
            v6 = v5;
        } else {
            v7 = a1->f0xd4_f32;
            if (v7 != 0.0f) {
                local_24 = 0xbf800000;
                if ((uint8_t)sub_144b89770(((struct s_1412eab00_33 *)(a1)), &local_24) != 0) {
                    sub_141148d40(v2);
                }
                v6 = v2->f0x10_16;
            } else {
                v6 = v5;
            }
        }
        if (v6 == 4 && (v2->f0x804_8 & 0x40) == 0) {
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 6);
            sub_144ecf9b0(); return;
        }
        v8 = (struct s_144b873d0_33 *)v2->f0x7c0_64;
        v9 = ((uint64_t)(sub_140380580(((struct class_14633aab0 *)(*(uint64_u *)((v8 != NULL ? (uint64_t)v8 : (uint64_t)v2 + 1520) + 80))), 0x7e446a54)));
        v3 = v9 != 0;
    }
    if ((v1 & 0x1400) == 0 && v3 == 0) {
        sub_144b87a70(a1);
        sub_144ecf9b0(); return;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 6);
    sub_144ecf9b0(); return;
}

void sub_144b87550(struct class_1466e07f0 *a1)
{
    struct s_1430d0d80_0 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1430d0d80_0 *)sub_145bf76a0(a1);
    if (v1 != NULL) {
        sub_1430d0d80(v1);
    }
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 280)));
    sub_144ecf9b0(); return;
}

void sub_144b87590(struct class_1466e07f0 *a1, struct s_1450caf90_0 *a2)
{
    uint64_t r8;
    uint32_t v1, v2, v3, v5, v11, v15;
    struct s_1450caf90_0 *v4;
    uint64_t v6, v16;
    uint16_t v7, v8;
    struct s_1450caf90_0 *v9;
    void *v10;
    uint128_t v12, v13, v14;
    struct class_1466cbc60 *v17;
    struct class_14633ab50 *v18;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v20;
    uint8_t local_1e4[12];
    uint8_t local_1d8[16];
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8[160];
    uint8_t local_118[80];
    uint8_t local_c8[79];
    uint8_t local_78[64];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x158_32;
    v2 = v1 | 1;
    v3 = ((uint8_t)v1 & 2) == 0 ? v2 : v2 & 0xfffffffd;
    if ((v1 & 3) != 1) {
        a1->f0x158_32 = v3;
    }
    if ((a1->f0x2d0_64 | a1->f0x2c0_64) == 0) {
        v4 = a2;
    } else if ((uint8_t)sub_144b87b40(a1, 1) == 0) {
        v4 = (struct s_1450caf90_0 *)__clobbered_rdx;
        r8 = __clobbered_r8;
    } else {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)a1->f0x2d8_64))(((char *)((void *)a1)) + 704, ((char *)((void *)a1)) + 544)   != 0), 1)) {
            v5 = a1->f0x158_32;
            if ((v5 >> 8) & 1) {
                v4 = (struct s_1450caf90_0 *)__clobbered_rdx;
                r8 = __clobbered_r8;
                goto L_b8;
            }
            a1->f0x158_32 = v5 | 0x100;
            v4 = (struct s_1450caf90_0 *)__clobbered_rdx;
            r8 = __clobbered_r8;
            goto L_b8;
        }
        v4 = (struct s_1450caf90_0 *)__clobbered_rdx;
        r8 = __clobbered_r8;
    }
    if (__builtin_expect(!!(((uint8_t)v3 & 8) == 0), 1)) {
    L_b8:
        sub_145bf7be0(a1, v4, r8);
        sub_144b87e20(a1);
    }
    v6 = (uint64_t)(uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 352)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 448)), 1.1920929e-7f) << 1;
    v7 = v6 + 4;
    if ((uint8_t)sub_145acdc50(((struct s_1412eab00_33 *)(a1)), ((struct s_14029a420_1 *)(local_78))) != 0) {
        v7 = (uint8_t)sub_144b88090(a1) != 0 ? (uint32_t)(v6 + 36) : (uint32_t)v7;
    }
    v8 = v7 | ((a1->f0x140_32 >> 6) & 0x400);
    v9 = (struct s_1450caf90_0 *)sub_145895290(((struct s_1403454d0_1 *)(a1)));
    *(uint64_u *)local_c8 = 0;
    *(uint64_u *)&local_c8[8] = 0x3f80000000000000;
    *(uint128_t *)&local_c8[16] = 0;
    *(uint64_u *)&local_c8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_c8[40] = 0x3f8000003f800000;
    *(uint128_t *)&local_c8[48] = 0;
    *(uint32_u *)&local_c8[64] = 0x1ffff;
    *(uint64_u *)&local_c8[68] = 0;
    *(uint16_u *)&local_c8[76] = 255;
    *(uint8_t *)&local_c8[78] = 0;
    sub_145ace430(((struct s_1412eab00_33 *)(a1)), ((struct s_1402da0c0_46 *)(local_c8)));
    v10 = (void *)sub_1401503e0(((struct s_14012d550_32 *)(a1->f0x1b0_64)));
    if (v10 == NULL) {
        v11 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10, 0x7ae232c0)   == 0) {
        v11 = 0;
    } else {
        VCALL(v10, 15)(v10, local_1d8, a2, v9);
        v11 = *(uint32_u *)local_1d8;
    }
    sub_141302cd0(((struct s_140a0ad50_0 *)(local_118)), ((struct s_141302cd0_1 *)(local_c8)));
    *(uint64_u *)local_1d8 = 0x3f0000003f800000;
    *(uint64_u *)&local_1d8[8] = 0x420c000042dc0000;
    local_1c8 = (uint64_t)a2;
    sub_1450caf90(a2, &local_1c8);
    local_1c0 = (uint64_t)v9;
    if (v9 != NULL) {
        sub_1450caf90(v9, &local_1c0);
    }
    sub_141302cd0(((struct s_140a0ad50_0 *)(local_1b8)), ((struct s_141302cd0_1 *)(local_118)));
    v12 = *(uint128_u *)&g_14a955158;
    v13 = *(uint128_u *)&g_14a955164;
    *(uint32_u *)&local_1b8[80] = v11;
    *(uint32_u *)&local_1b8[84] = 0xe0c02e41;
    *(uint8_t *)&local_1b8[88] = 0;
    *(uint16_u *)&local_1b8[90] = v8;
    *(uint128_u *)&local_1b8[92] = v12;
    *(uint128_u *)&local_1b8[104] = v13;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_1b8[120] = 0;
        *(uint32_u *)&local_1b8[128] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint128_t *)&local_1b8[144] = *(uint128_t *)local_1d8;
    *(uint64_u *)&local_1b8[136] = 0;
    *(uint128_u *)&local_1b8[120] = 0;
    sub_144b82fc0(((struct s_1412eab00_33 *)(a1)), ((struct s_14584fb10_0 *)(local_1e4)));
    v14 = *(uint128_u *)&g_14a954db4;
    v15 = *(uint32_u *)&local_1e4[8];
    v16 = *(uint64_u *)local_1e4;
    *(uint32_u *)&local_1b8[140] = v15;
    *(uint64_u *)&local_1b8[132] = v16;
    *(uint64_u *)&local_1b8[120] = v16;
    *(uint32_u *)&local_1b8[128] = v15;
    *(uint128_t *)&local_1b8[144] = v_shuffle32x4(v14, v14, 1, 0, 2, 3);
    v17 = (struct class_1466cbc60 *)sub_143060680(((struct s_143060680_0 *)(local_1d8)));
    if (v17 != NULL) {
        v17->f0xc5_8 = v17->f0xc5_8 | 8;
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v17)), 0);
        v18 = (struct class_14633ab50 *)v17->f0x178_64;
        if (v18 != NULL) {
            sub_144b88160(((struct s_1412eab00_33 *)(a1)), v18);
        }
    }
    v19 = (struct s_1450cb0e0_0 *)local_1c0;
    if (v19 != NULL) {
        sub_1450cb0e0(v19, &local_1c0);
    }
    local_1c0 = 0;
    v20 = (struct s_1450cb0e0_0 *)local_1c8;
    if (v20 != NULL) {
        sub_1450cb0e0(v20, &local_1c8);
    }
    sub_144ecf9b0();
    return;
}

void sub_144b87920(struct class_1466e07f0 *a1, struct s_1414b6bb0_0 *a2)
{
    uint16_t v1;
    struct s_144b87920_32 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_145bf77e0(a1) == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 6);
        sub_144ecf9b0(); return;
    }
    sub_1414b6bb0(a2);
    v1 = a1->f0x158_32;
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 447) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 6);
        sub_144ecf9b0(); return;
    }
    v2 = (struct s_144b87920_32 *)sub_144b82af0(((struct class_1466cbc60 *)(a1->f0x20_64)), a1->f0x68_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_140c39da0((uint32_t)((int32_t)(v2->f0xd0_32 << 7) >> 25)) == 0) {
            if (((uint8_t)v1 & 2) != 0) {
                v2->f0x15e_8 = v2->f0x15e_8 | 8;
            }
        } else {
            sub_144b879d0(((struct s_1412eab00_33 *)(a1)));
        }
    }
    if (!((v1 >> 12) & 1)) {
        sub_144b87a70(a1);
        sub_144ecf9b0(); return;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 6);
    sub_144ecf9b0(); return;
}

void sub_144b879d0(struct s_144b879d0_0 *a1)
{
    uint64_t rdx;
    v256_t v1;
    void *v2;
    uint64_t v3;
    uint8_t local_58[32];
    uint8_t local_38[32];

    if ((a1->f0x540_64 | a1->f0x530_64) != 0) {
        ((fn_t)a1->f0x548_64)(((char *)((void *)a1)) + 1328, a1);
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_38)), 0, ((uint64_t)(sub_140004380)), 0, 0);
        v1 = *(v256_u *)local_38;
        *(ptr_u *)&local_38[24] = (void *)sub_14095eb60;
        *(v256_u *)local_58 = v1;
        *(v256_u *)&a1->f0x530_64 = v1;
        rdx = __clobbered_rdx;
    }
    v2 = (void *)a1->f0x498_64;
    if (v2 != NULL) {
        v3 = sub_144b82960(a1, rdx);
        VCALL(v2, 9)(v2, v3);
    }
    return;
}

void sub_144b87a70(struct class_1466e07f0 *a1)
{
    struct s_144b87a70_32 *v1;
    struct s_1450caf90_0 *v2;
    uint32_t v3;
    uint64_t v4;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_144b87a70_32 *)sub_145895290(((struct s_1403454d0_1 *)(a1)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((uint64_t)v1 == sub_1458952c0(((struct s_1401a8fa0_52 *)(a1)))) {
        return;
    }
    local_34 = 0;
    local_38 = 0;
    v2 = (struct s_1450caf90_0 *)a1->f0x10_64;
    sub_14381fd20(&local_34, &local_38);
    sub_142f8aff0(v2, v1, local_34, local_38, 1);
    v3 = a1->f0x158_32;
    if (!((v3 >> 11) & 1) && *(uint8_t *)&g_14a954dfc == 1 && v1->f0x30_8 == 3) {
        v4 = sub_144da10f0(v1->f0x9c_32);
        if (v4 != 0) {
            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v4 + 288)), 350) != -1) {
                a1->f0x158_32 = v3 | 0x800;
            }
        }
    }
    return;
}

int32_t sub_144b87b40(struct class_1466e07f0 *a1, uint8_t a2)
{
    uint64_t rbx;
    struct s_1454c4680_0 *v1;
    uint64_t v2, v4, v5, v11, v13, v14;
    uint32_t v3, v7, v8, v9, v12, v16, v17;
    struct s_144b87b40_32 *v6;
    struct s_1454c4680_0 *v10;
    struct s_144b87b40_33 *v15;
    uint128_t v18, v19, v20, v21, v22, v24, v25, v28, v31, v33;
    float v23, v26, v27, v29, v30, v32;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[8];

    v1 = (struct s_1454c4680_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_140debe80(v1)));
    v3 = a1->f0x210_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = 0;
    } else {
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0;
        }
    }
    v9 = (rbx & 0xffffffffffffff00) | 1;
    if (v2 != v5) {
        return v9;
    }
    v10 = (struct s_1454c4680_0 *)sub_1458952c0(((struct s_1401a8fa0_52 *)(a1)));
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v11 = ((uint64_t)(sub_140debe80(v10)));
    }
    v12 = a1->f0x214_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 == 0x1ffff) {
        v14 = 0;
    } else {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v15 == NULL) {
            v14 = 0;
        } else {
            v16 = v15->f0x30_32;
            v17 = *(uint32_u *)(v15->f0x28_64 + (v13 << 2));
            v14 = (((v12 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v15->f0x8_32 * (uint32_t)v13 + v15->f0x0_64 : 0;
        }
    }
    if (v11 != v14) {
        return v9;
    }
    v18 = *(uint128_t *)(((char *)((void *)a1)) + 512);
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 448)), local_98);
    if (v11 != 0) {
        v19 = *(uint128_t *)(v11 + 112);
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v21 = (uint32_t)v18;
        v18 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), *(uint128_u *)(v11 + 96), v_fmuladd32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), *(uint128_u *)(v11 + 80), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(v11 + 64), v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19))));
    }
    v22 = *(uint128_t *)local_98;
    v23 = *(float_u *)&g_14a954e24;
    v24 = v_fsub32x4(v18, v22);
    v25 = v_fmul32x4(v24, v24);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > v23 * v23) {
        return v9;
    }
    if ((a1->f0x142_8 & 0x20) != 0) {
        v26 = *(float_u *)(g_14a954e28 + ((uint64_t)(a2 ^ 1) << 2));
        if (v26 >= 0.0f) {
            v27 = *(float_u *)&local_98[4];
            local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_88, local_78);
            v28 = atan2f(*(float_u *)local_78 - as_f32((uint32_t)v22), v27 - *(float_u *)&local_78[4]);
            v29 = a1->f0x20c_f32 - as_f32((uint32_t)v28);
            v30 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v29), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v31 = fmodf(v30 + v29, 6.2831855f);
            v32 = as_f32((uint32_t)v31) - v30;
            v33 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(v32 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v31, as_u32(v32), 0, 32));
            if (f32_max_x86(as_f32((uint32_t)(v33 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v33)) > v26) {
                return v9;
            }
        }
    }
    return 0;
}

void sub_144b87e20(struct class_1466e07f0 *a1)
{
    struct s_1454c4680_0 *v1;
    struct s_144b87e20_32 *v2;
    uint32_t v3, v6, v34, v35;
    uint8_t v4, v32;
    struct s_144b87e20_33 *v5;
    uint128_t v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31;
    struct s_1454c4680_0 *v8;
    struct s_144b87e20_34 *v9;
    struct s_144b87e20_35 *v33;
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_68[8];

    v1 = (struct s_1454c4680_0 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_144b87e20_32 *)sub_140debe80(v1);
    if (v2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = v2->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = (uint32_t)(((uint64_t)v2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x210_32 = v3;
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 352)), local_88);
    local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_78, local_68);
    v7 = atan2f(*(float_u *)local_68 - *(float_u *)local_88, *(float_u *)&local_88[4] - *(float_u *)&local_68[4]);
    v8 = (struct s_1454c4680_0 *)sub_1458952c0(((struct s_1401a8fa0_52 *)(a1)));
    if (v8 != NULL) {
        v9 = (struct s_144b87e20_34 *)sub_140debe80(v8);
        if (v9 != NULL) {
            v10 = *(uint128_t *)(((char *)((void *)v9)) + 64);
            v11 = *(uint128_t *)(((char *)((void *)v9)) + 112);
            v12 = *(uint128_t *)(((char *)((void *)v9)) + 80);
            v13 = *(uint128_t *)(((char *)((void *)v9)) + 96);
            v14 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
            v15 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
            v16 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
            v17 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v19 = v_shuffle32x4(v10, v10, 1, 2, 0, 3);
            v20 = v_shuffle32x4(v10, v10, 2, 0, 1, 3);
            v21 = v_fmuladd32x4(v_fneg32x4(v15), v20, v_fmul32x4(v14, v19));
            v22 = v_fmuladd32x4(v_fneg32x4(v19), v17, v_fmul32x4(v16, v20));
            v23 = v_fmuladd32x4(v_fneg32x4(v16), v14, v_fmul32x4(v17, v15));
            v24 = v_shuffle32x4(v_fmul32x4(v21, v13), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rcpps(v26);
            v28 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
            v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v27, v26, u128(0xbf800000bf800000, 0xbf800000bf800000)), v27, v_fneg32x4(v27)), v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v11), *(uint128_u *)local_88));
            v30 = v_shuffle32x4(v23, v21, 0, 4, 1, 5);
            v31 = (uint32_t)v29;
            *(uint128_t *)(((char *)((void *)a1)) + 512) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v23, v21, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v30, v28, 2, 6, 3, 7), v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle32x4(v30, v28, 0, 4, 1, 5))));
            a1->f0x20c_32 = v7;
            v32 = v9->f0x30_8;
            v33 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v32 << 3))));
            v34 = (uint32_t)(((uint64_t)v9 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
            v35 = (((uint32_t)v32 & 0x1f) << 17) | v34 | ((*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) << 5) & 0xffc00000);
            a1->f0x214_32 = v35;
            return;
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 512) = *(uint128_t *)local_88;
    a1->f0x20c_32 = v7;
    v35 = 0x1ffff;
    a1->f0x214_32 = v35;
    return;
}

int8_t sub_144b88090(struct class_1466e07f0 *a1)
{
    struct s_144b88450_0 *v1;
    uint8_t v2;
    struct s_144b88090_32 *v3;
    struct s_144b884d0_1 *v4;
    uint32_t v5;
    uint64_t v6;
    uint8_t local_68[16];
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_144b88450_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144b88090_32 *)sub_144b88450(v1);
        if (v3 != NULL) {
            if ((v3->f0x230_8 & 1) != 0) {
                return 1;
            }
        }
        *(ptr_u *)local_68 = v1;
        v4 = (struct s_144b884d0_1 *)sub_145895290(((struct s_1403454d0_1 *)(a1)));
        if (v4 == NULL) {
            v5 = 1;
        } else if ((uint8_t)sub_144b884d0(a1, v4) == 0) {
            v5 = 1;
        } else {
            v5 = 2;
            *(ptr_u *)&local_68[8] = v4;
        }
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 1104);
        local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_58, local_48);
        v6 = sub_144b88620(v1, ((uint64_t)(local_48)), &local_38, ((uint64_t)(local_68)), v5, 0);
        v2 = (uint8_t)v6 ^ 1;
    }
    return v2;
}

void sub_144b88160(struct s_144b881a0_0 *a1, struct s_144b88160_1 *a2)
{
    uint64_t v1;

    sub_144b881a0(a1);
    v1 = ((uint64_t)(sub_144b883a0(a1, 0)));
    if (v1 == 0) {
        return;
    }
    sub_141317e70(((struct s_1401ef860_0 *)(*(uint64_u *)v1)), ((struct class_14633aab0 *)(a2->f0x50_64))); return;
}

void sub_144b881a0(struct s_144b881a0_0 *a1)
{
    struct s_142fac600_0 *v1;
    void *v2, *v4, *v15, *v17;
    struct s_144b881a0_32 *v3;
    struct class_1463d1380 *v5;
    struct s_142fac600_0 *v6;
    struct class_1463d1380 *v7;
    uint32_t v8, v11, v12, v13, v14;
    uint64_t v9;
    struct s_144b881a0_33 *v10;
    struct class_1463d1380 *v16;
    struct s_142fac600_0 *v18;
    struct class_1463d1380 *v19;

    v1 = (struct s_142fac600_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1->f0x498_64;
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 11))(v2, ((char *)((void *)a1)) + 1568)   != 0) {
            return;
        }
    }
    v3 = (struct s_144b881a0_32 *)sub_1401503e0(((struct s_14012d550_32 *)(a1->f0x1b0_64)));
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x14_32 == 0 && (v3->f0x18_32 == 0 || (a1->f0x142_8 & 0x40) != 0) && v3->f0x1c_32 == 0 && v3->f0x20_32 == 0) {
        return;
    }
    v4 = (void *)sub_144b883a0(a1, 1);
    if (v4 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v3->f0x14_32 != 0), 0)) {
        v5 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
        if (((uint8_t (*)(FD_ANYARGS))v5->vt->vf20)(v5, v1)   != 0) {
            sub_141317e40(v4, v1, v3->f0x14_32);
        }
    }
    if (v3->f0x18_32 != 0) {
        if ((a1->f0x142_8 & 0x40) == 0) {
            v6 = (struct s_142fac600_0 *)sub_1458952c0(((struct s_1401a8fa0_52 *)(a1)));
            if (v6 != NULL) {
                v7 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
                if (((uint8_t (*)(FD_ANYARGS))v7->vt->vf20)(v7, v6)   != 0) {
                    sub_141317e40(v4, v6, v3->f0x18_32);
                }
            }
        }
    }
    if (v3->f0x1c_32 != 0) {
        v8 = a1->f0x1a0_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 != 0x1ffff) {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v10 != NULL) {
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                v12 = (v11 >> 17) & 0x3ff;
                if (v12 == v8 >> 22) {
                    v13 = v10->f0x30_32;
                    v14 = v11 & v13;
                    if (v14 == v13) {
                        v15 = (void *)v10->f0x0_64;
                        if (v15 != NULL) {
                            v16 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
                            v17 = ((char *)(v15)) + (uint32_t)v9 * v10->f0x8_32;
                            if (((uint8_t (*)(FD_ANYARGS))v16->vt->vf20)(v16, v17, v14, v12)   != 0) {
                                sub_141317e40(v4, ((struct s_1400016d0_33 *)(v17)), v3->f0x1c_32);
                            }
                        }
                    }
                }
            }
        }
    }
    if (v3->f0x20_32 != 0) {
        v18 = (struct s_142fac600_0 *)a1->f0x270_64;
        if (v18 != NULL) {
            v19 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
            if (((uint8_t (*)(FD_ANYARGS))v19->vt->vf20)(v19, v18)   != 0) {
                sub_141317e40(v4, v18, v3->f0x20_32); return;
            }
        }
    }
    return;
}

void *sub_144b883a0(struct s_144b883a0_0 *a1, uint64_t a2)
{
    void *v1;
    struct s_144b883a0_32 *v2;

    v1 = (void *)a1->f0x498_64;
    if (v1 != NULL) {
        return ((void *)(VCALL(v1, 10)(v1, a2)));
    }
    v2 = (struct s_144b883a0_32 *)sub_1401503e0(((struct s_14012d550_32 *)(a1->f0x1b0_64)));
    if (v2 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_1407f5c70(v2->f0x8_32) == 0) {
        if ((uint8_t)a2 == 0) {
            return (void *)a1->f0x688_64;
        }
        return ((void *)(sub_144b88410(a1)));
    }
    return NULL;
}

uint64_t sub_144b88410(struct s_144b88410_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x688_64;
    if (v1 == NULL) {
        v1 = (void *)sub_144f97130(8);
        if (v1 != NULL) {
            sub_141317f00(v1);
        }
        a1->f0x688_64 = (uint64_t)v1;
    }
    return (uint64_t)v1;
}

void *sub_144b88450(struct s_144b88450_0 *a1)
{
    struct s_144b88450_32 *v1;
    struct s_144b88450_34 *v2;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_144b88450_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = ((struct s_144b88450_34 *)(*(ptr_u *)(v1->f0x660_64 + 32)));
    if (v2 == NULL) {
        return NULL;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 47))(v2)   == 0) {
        return NULL;
    }
    if ((v2->f0xd0_32 & 0x7ff) == 204) {
        return (void *)v2;
    }
    if (v2->f0x68_32 != 0) {
        v2 = (struct s_144b88450_34 *)v2->f0x20_64;
        if (v2 != NULL && (v2->f0xd0_32 & 0x7ff) == 204) {
            return (void *)v2;
        }
    }
    return NULL;
}

int32_t sub_144b884d0(struct class_1466e07f0 *a1, struct s_144b884d0_1 *a2)
{
    uint64_t rdi;
    void *v1;
    uint32_t v2;
    struct s_144b884d0_32 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_78[32];

    v1 = (void *)a1->f0x10_64;
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v2;
    }
    v3 = (struct s_144b884d0_32 *)sub_145acd5d0(a1);
    if (v3 != NULL && (v3->f0x4d_8 & 2) != 0) {
        return 0;
    }
    if (a2->f0x30_8 == 3) {
        if ((uint8_t)sub_144e23920(a2->f0x9c_32) != 0) {
            return v2;
        }
    }
    if ((uint8_t)sub_145acdc50(((struct s_1412eab00_33 *)(a1)), ((struct s_14029a420_1 *)(local_78))) != 0) {
        v4 = *(uint128_t *)(((char *)(v1)) + 80);
        v5 = *(uint128_t *)(((char *)(v1)) + 112);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v6, v6, 1, 3)), 0x4200000042000000, v_fneg32x4(v5)), *(uint128_u *)(((char *)((void *)a1)) + 1104));
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v4)), *(uint128_u *)&local_78[16]), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) {
            return 0;
        }
    }
    return v2;
}

int32_t sub_144b88620(struct s_144b88620_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v28, v52, v56;
    struct s_144b88620_32 *v2;
    uint64_t v3, v22, v26, v39, v53, v54, v55, v57, v61, v62, v63, v64;
    struct s_144b88620_33 *v4;
    uint8_t v5;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v45,
        v46, v48, v50;
    float v7;
    void *v27, *v29, *v30, *v34, *v41, *v44, *v47, *v49, *v51;
    v256_t v31, v32, v33, v35, v36, v37;
    uint16_t v38, v43;
    struct s_144b88620_35 *v40, *v42;
    struct s_140a96750_0 *v58, *v60;
    struct s_144b88620_38 *v59;
    uint8_t local_f28[55];
    uint8_t local_ef1[57];
    uint128_t local_eb8;
    uint8_t local_ea8[80];
    uint128_t local_e58;
    uint128_t local_e48;
    uint8_t local_e38[40];
    uint8_t local_e10[1024];
    uint8_t local_a10[120];
    uint8_t local_998[112];
    uint8_t local_928[40];
    uint8_t local_900[1024];
    uint8_t local_500[96];
    uint8_t local_488[400];
    uint8_t local_2f8[572];

    v1 = a1->f0x9c_32;
    *(uint64_u *)&local_ef1[49] = a4;
    *(uint64_u *)&local_ef1[9] = a2;
    v2 = (struct s_144b88620_32 *)sub_144e63d10(v1);
    if (v2 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = (struct s_144b88620_33 *)v2->f0x928_64;
    if (v4 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v5 = a6;
    v6 = VCALL(v4, 8)(v4);
    v7 = v4->f0x28_f32;
    v8 = VCALL(v4, 5)(v4);
    v9 = *(uint128_t *)a3;
    if (v5 != 0) {
        v10 = (uint32_t)v6;
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = *(uint128_t *)*(uint64_u *)&local_ef1[9];
        v13 = v_fsub32x4(v9, v12);
        v14 = (uint64_t)v13;
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18);
        v20 = v_fmul32x4(v19, v14);
        v21 = v_fsub32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v19, v17), v11);
        v9 = v_fadd32x4(v_shuffle32x4(v_select32x4(v_fcmp_olt32x4(v11, v17), v_select32x4(v_fcmp_olt32x4(v_fmul32x4(v21, v21), v17), v_fmul32x4(v20, v21), v_select32x4(v_fcmp_olt32x4(v17, 0), v_fmul32x4(v20, 0), v14)), v14), v13, 0, 1, 6, 3), v12);
    }
    *(uint8_t *)local_ef1 = 0;
    v22 = ((uint64_t)(sub_140debe80(a1)));
    *(ptr_u *)&local_ef1[41] = v4;
    if (v22 == 0) {
        local_e48 = v_fadd32x4(v9, u128(0x3e800000, 0x0));
        v23 = sub_140039840(&local_e48, local_ef1, 0, 0.0, 4);
        if (__builtin_expect(!!(*(uint8_t *)local_ef1 == 1), 0)) {
            v9 = v_shuffle32x4(v9, (uint128_t)as_u32(v7 + as_f32((uint32_t)v23)), 0, 1, 4, 3);
        }
    } else {
        local_e58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_e58, local_928);
        v9 = v_shuffle32x4(v9, *(uint128_u *)local_928, 0, 1, 6, 3);
    }
    *(ptr_u *)&local_ef1[33] = local_500;
    *(ptr_u *)&local_ef1[25] = local_a10;
    *(ptr_u *)&local_ef1[1] = local_488;
    *(ptr_u *)&local_ef1[17] = local_998;
    v24 = v_fsub32x4(v_fadd32x4(v6, 0x3e800000), (uint128_t)as_u32(v7));
    *(uint128_t *)&local_ea8[32] = v_shuffle32x4(v24, v24, -1, -1, 4, -1);
    v25 = insert128(v8, as_u32(as_f32((uint32_t)v8) - as_f32((uint32_t)v6)), 0, 32);
    *(uint128_t *)&local_ea8[48] = 0;
    *(uint128_t *)&local_ea8[64] = v_shuffle32x4(v25, v25, -1, -1, 4, -1);
    v26 = 0;
    v3 = 0;
    do {
        *(uint32_u *)&local_488[368] = 0;
        *(uint128_u *)&local_488[376] = 0;
        *(ptr_u *)&local_488[392] = local_2f8;
        *(uint32_u *)&local_488[384] = 6;
        *(uint64_u *)&local_2f8[48] = 128;
        *(uint32_u *)&local_2f8[568] = 0;
        sub_144f63ee0(((struct s_14010a590_0 *)(local_e38)));
        if (*(uint8_t *)(*(uint64_u *)local_e38 + 30) != 3) {
            memcpy(local_928, local_e38, 1296);
            v27 = *(ptr_u *)&local_ef1[1];
        } else {
            v28 = *(uint32_u *)&local_e38[36];
            *(v256_u *)local_928 = *(v256_u *)local_e38;
            *(uint64_u *)&local_928[32] = 256;
            if (v28 != 0) {
                if (v28 >= 257) {
                    *(uint32_u *)&local_928[32] = v28;
                }
                memcpy(local_900, local_e10, (uint64_t)v28 << 2);
                *(uint32_u *)&local_928[36] = v28;
            }
            v29 = *(ptr_u *)&local_ef1[25];
            v30 = *(ptr_u *)&local_ef1[17];
            v31 = *(v256_u *)v29;
            v32 = *(v256_u *)(((char *)(v29)) + 32);
            v33 = *(v256_u *)(((char *)(v29)) + 64);
            v34 = *(ptr_u *)&local_ef1[33];
            *(v256_u *)(((char *)(v34)) + 77) = *(v256_u *)(((char *)(v29)) + 77);
            *(v256_u *)(((char *)(v34)) + 64) = v33;
            *(v256_u *)(((char *)(v34)) + 32) = v32;
            *(v256_u *)v34 = v31;
            v35 = *(v256_u *)v30;
            v36 = *(v256_u *)(((char *)(v30)) + 32);
            v37 = *(v256_u *)(((char *)(v30)) + 64);
            v27 = *(ptr_u *)&local_ef1[1];
            *(v256_u *)(((char *)(v27)) + 80) = *(v256_u *)(((char *)(v30)) + 80);
            *(v256_u *)(((char *)(v27)) + 64) = v37;
            *(v256_u *)(((char *)(v27)) + 32) = v36;
            *(v256_u *)v27 = v35;
        }
        *(ptr_u *)local_928 = v27;
        *(uint128_t *)local_e38 = 0;
        *(uint64_u *)&local_e38[16] = 0;
        *(ptr_u *)&local_488[376] = local_e38;
        *(uint64_u *)&local_e38[24] = 0x20ffffffff;
        *(uint32_u *)&local_e38[32] = 0;
        *(uint8_t *)&local_e38[36] = 0;
        sub_144ec6720();
        v38 = *(uint16_u *)&local_e38[28];
        v39 = (uint32_t)v38 << 6;
        v40 = (struct s_144b88620_35 *)sub_144f97130(v39);
        if (__builtin_expect(!!(v38 != 0 && v40 != NULL), 1)) {
            v41 = ((char *)((void *)v40)) + v39;
            v42 = v40;
            do {
                *(v256_u *)(((char *)((void *)v42)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v42 = v256(0, 0, 0, 0);
                v42->f0x20_64 = 0xffffffff00000000;
                v42->f0x28_16 = 0xffff;
                v42 = ((struct s_1400dd220_37 *)(((char *)((void *)v42)) + 64));
            } while (v42 != v41);
        }
        *(ptr_u *)local_e38 = v40;
        sub_144ec6670();
        *(uint8_t *)&local_e38[36] = 1;
        v43 = *(uint16_u *)&local_e38[28];
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_928)), ((void *)(*(uint64_u *)local_e38)), v43, 0);
        v44 = *(ptr_u *)&local_ef1[9];
        *(ptr_u *)(*(uint64_u *)local_928 + 16) = local_e38;
        v45 = *(uint128_t *)(local_f28 + (v26 << 4) + 160);
        v46 = v_fadd32x4(v45, *(uint128_u *)v44);
        v47 = *(ptr_u *)&local_ef1[41];
        v48 = VCALL(v47, 8)(v47, __noarg, v43, 0);
        v49 = (void *)sub_144febb80(local_928);
        v50 = (uint32_t)v48;
        *(uint128_t *)local_ea8 = v46;
        *(uint128_t *)&local_ea8[16] = v_fadd32x4(v9, v45);
        local_eb8 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
        sub_1453159b0(v49, local_ea8, &local_eb8);
        v51 = *(ptr_u *)&local_ef1[49];
        v52 = a5;
        *(uint64_u *)&local_500[72] = 0x6002bc4;
        *(uint64_u *)&local_500[80] = 2560;
        *(uint64_u *)&local_500[88] = 0x80010000;
        sub_1451ae770(((struct s_140095710_0 *)(local_928)), v51, v52, 0);
        if (__builtin_expect(!!((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_928)), 0) != 0), 1)) {
            if (*(uint16_u *)&local_e38[30] != 0) {
                v53 = 56;
                v54 = 0;
                do {
                    v55 = *(uint64_u *)local_e38 + v53;
                    v56 = *(uint32_u *)(v55 - 24);
                    v57 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v56 << 4);
                    if (__builtin_expect(!!(*(uint16_u *)(v57 + 8) != (uint16_t)(v56 >> 16)), 0)) {
                        v58 = NULL;
                    } else {
                        v59 = ((struct s_1400cb1a0_38 *)(*(ptr_u *)v57));
                        if (v59 == NULL) {
                            v58 = NULL;
                        } else if ((v59->f0x154_8 & 1) == 0) {
                            v58 = NULL;
                        } else {
                            v58 = (struct s_140a96750_0 *)v59->f0x48_64;
                        }
                    }
                    if ((uint8_t)sub_1415164b0(v58, 0, 0) != 0) goto continue_b38;
                    if (v58 == NULL) {
                        v60 = NULL;
                    } else {
                        v61 = sub_140a96750(v58, 0, 0, 1, 0);
                        if ((uint64_t)v58 != v22 && (uint8_t)v61 != 0) goto L_b44;
                        v60 = v58;
                    }
                    v62 = sub_144b88db0(v60);
                    if ((uint64_t)v58 != v22 && (uint8_t)v62 == 0) goto L_b44;
                    if (0.785f > f32_min_x86(as_f32((uint32_t)((uint128_t)*(uint32_u *)v55 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), as_f32(*(uint32_u *)(v55 - 32) & 0x7fffffff))) goto L_b44;
                continue_b38:
                    v54 = v54 + 1;
                    v53 = v53 + 64;
                } while (v54 < *(uint16_u *)&local_e38[30]);
            }
        }
        sub_144e510e0(((struct class_1463708a0 *)(local_e38)));
        *(uint64_u *)&local_2f8[48] = 128;
        *(uint32_u *)&local_488[388] = 0;
        v63 = *(uint64_u *)&local_488[392];
        if (__builtin_expect(!!((uint64_t)local_2f8 != v63 && v63 != 0), 1)) {
            sub_144d9c130(v63);
        }
        *(uint32_u *)&local_488[384] = 6;
        *(uint64_u *)&local_488[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_928)));
        v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v26 > 1);
        v26 = v26 + 1;
    } while (v26 != 3);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
L_b44:
    sub_144e510e0(((struct class_1463708a0 *)(local_e38)));
    *(uint64_u *)&local_2f8[48] = 128;
    *(uint32_u *)&local_488[388] = 0;
    v64 = *(uint64_u *)&local_488[392];
    if (__builtin_expect(!!((uint64_t)local_2f8 != v64 && v64 != 0), 0)) {
        sub_144d9c130(v64);
    }
    *(uint32_u *)&local_488[384] = 6;
    *(uint64_u *)&local_488[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_928)));
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int8_t sub_144b88db0(struct s_144b88db0_0 *a1)
{
    uint8_t v1, v2, v5;
    struct s_144b88db0_32 *v3;
    bool v4;
    uint32_t v6;
    uint64_t v7, v8;

    if (a1 == NULL) {
        v1 = 1;
    } else {
        v2 = a1->f0x30_8;
        if (v2 != 1) {
            if ((a1->f0xb0_8 & 0x20) != 0) {
                v1 = 0;
            } else {
                v3 = (struct s_144b88db0_32 *)a1->f0x20_64;
                v4 = v3 == NULL;
                if (v4) {
                    if (__builtin_expect(!!(v2 != 4), 1)) {
                        return 0;
                    }
                } else {
                    if (v2 != 4) {
                        return 0;
                    }
                    if (((uint32_t)v3->f0x50_64 & 0x10000000) != 0) {
                        return 0;
                    }
                }
                v5 = a1->f0x31_8;
                if ((v5 & 2) == 0) {
                    v1 = 0;
                } else {
                    v6 = a1->f0x9c_32;
                    if ((uint8_t)sub_144dd11b0(v6) != 0) {
                        v1 = 0;
                    } else {
                        v7 = sub_144f40600(v6);
                        if ((uint8_t)v7 != 0) {
                            v1 = 0;
                        } else if (v4 || (v3->f0x50_32 & 0x8000020) == 0) {
                            if (((v5 & 0x40) | (a1->f0x36_8 & 2)) == 0) {
                                v1 = 0;
                            } else {
                                v8 = sub_143af8d20(a1);
                                if ((uint8_t)v8 == 0) {
                                    v1 = 1;
                                } else {
                                    v1 = 0;
                                }
                            }
                        } else {
                            v1 = 1;
                        }
                    }
                }
            }
        } else {
            v1 = 1;
        }
    }
    return v1;
}

int32_t sub_144b88e60(struct s_144b88e60_0 *a1, struct s_1404b2810_1 *a2)
{
    uint64_t rbp;
    void *v1, *v2;
    struct s_140210740_1 *v3;
    uint32_t v4;
    uint8_t local_48[4];
    uint8_t local_44[4];

    if ((a1->f0x158_8 & 0x10) != 0) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    v1 = ((char *)((void *)a1)) + 1568;
    if (a1->f0x668_64 == 0) {
        v2 = (void *)a1->f0x498_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_144b86830(v2) != 0) {
                v3 = (struct s_140210740_1 *)VCALL(v2, 2)(v2);
                if (v3 != NULL) {
                    VCALL(v2, 3)(v2, local_44);
                    VCALL(v2, 4)(v2, local_48);
                    sub_140210740(((struct class_146657060 *)(v1)), v3, local_48, local_44);
                }
            }
        }
        if (a1->f0x668_64 == 0) {
            return 0;
        }
    }
    sub_1408e2260(v1, ((void *)(&g_1466e0c14)));
    if ((uint8_t)sub_1402130b0(v1) == 0) {
        return 0;
    }
    if (a1->f0x670_64 != 0) {
        return 0;
    }
    sub_1402104d0(((struct class_146657060 *)(v1)), a2, ((void *)(&g_1466e0c14)), 0);
    if (a1->f0x670_64 == 0) {
        return 0;
    }
    sub_140210500(((struct class_146657060 *)(v1)));
    v4 = a1->f0x158_32;
    if (((uint8_t)v4 & 0x10) != 0) {
        rbp = 0;
    } else {
        a1->f0x158_32 = v4 | 0x10;
        rbp = 0;
    }
    return (rbp & 0xffffffffffffff00) | 1;
}

void sub_144b88f80(struct s_144b88f80_0 *a1)
{
    v256_t v1;
    void *v2, *v4;
    struct s_144e4e3b0_3 *v3;
    float v5;
    uint128_t v6;
    uint64_t v7;
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint8_t local_38[32];

    if ((a1->f0x520_64 | a1->f0x510_64) != 0) {
        ((fn_t)a1->f0x528_64)(((char *)((void *)a1)) + 1296, a1);
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_58)), 0, ((uint64_t)(sub_140004380)), 0, 0);
        *(ptr_u *)&local_58[24] = (void *)sub_14095eb60;
        v1 = *(v256_u *)local_58;
        *(v256_u *)local_78 = v1;
        *(v256_u *)&a1->f0x510_64 = v1;
    }
    v2 = ((char *)((void *)a1)) + 1568;
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x670_64)), 0xe370362c, (uint8_t)((a1->f0x140_32 >> 12) & 1));
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x670_64)), 0xe686db0a, (uint8_t)((a1->f0x140_32 >> 11) & 1));
    v3 = (struct s_144e4e3b0_3 *)a1->f0x4a8_64;
    if (v3 == NULL) {
        v4 = (void *)sub_1401503e0(((struct s_14012d550_32 *)(a1->f0x1b0_64)));
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 4))(v4, v2, a1, ((char *)((void *)a1)) + 1528)   == 0) {
            return;
        }
    } else {
        sub_140b9df60(((struct class_14633aab0 *)(a1->f0x670_64)), 0x5b07c888, v3);
        sub_140b9df60(((struct class_14633aab0 *)(a1->f0x670_64)), 0xf5d2c9b3, ((struct class_14667eb80 *)(a1->f0x4a8_64)));
        sub_140b9df60(((struct class_14633aab0 *)(a1->f0x670_64)), 0xbb8a5e7, ((struct class_14667eb80 *)(a1->f0x4a8_64)));
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x670_64)), 0x793b782, 0.5f);
    }
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x670_64)), 0xa666304a, a1->f0x5f8_32);
    v5 = a1->f0x600_f32;
    if (v5 >= 0.0f) {
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x670_64)), 0xdf0285fb, v5);
    }
    sub_144b88160(a1, ((struct class_14633ab50 *)(v2)));
    *(ptr_u *)local_78 = (void *)sub_144b898b0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_58)), a1, 0, local_78, 8);
    *(ptr_u *)&local_58[24] = (void *)sub_1403b4dc0;
    v6 = *(uint128_u *)local_58;
    v7 = *(uint64_u *)&local_58[24];
    *(uint64_u *)&local_38[24] = v7;
    *(uint64_u *)&local_38[16] = *(uint64_u *)&local_58[16];
    *(uint128_u *)local_38 = v6;
    sub_140a53010(((struct s_14020d810_34 *)(a1->f0x670_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 280)), 0xae54a37e, local_38, 1);
    return;
}

void sub_144b891a0(struct s_144b891a0_0 *a1, struct s_144b891a0_1 *a2)
{
    void *v1, *v3, *v6, *v30, *v32, *v46;
    struct s_144b891a0_33 *v2;
    struct s_144b891a0_34 *v4;
    int64_t v5;
    struct s_144b891a0_35 *v7;
    struct s_144b891a0_32 *v8;
    uint64_t v9, v28, v31;
    struct s_144b891a0_36 *v10;
    bool v11;
    float v12, v13, v21, v24, v27, v47;
    uint128_t v14, v15, v16, v22, v23, v25, v26, v29;
    uint8_t v17, v33, v34, v35, v36, v37, v38, v39, v42;
    struct s_144b891a0_37 *v18, *v19, *v20;
    struct s_144b891a0_38 *v40;
    struct s_144b891a0_39 *v41;
    uint32_t v43, v44, v45;
    uint8_t local_158[64];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (void *)sub_1401503e0(((struct s_14012d550_32 *)(a1->f0x1b0_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144b891a0_33 *)sub_144b89800(((struct s_144b89800_0 *)(a1)));
    if (v2 == NULL) {
        return;
    }
    sub_140f7b380(v2, 1);
    v3 = ((char *)((void *)a1)) + 1568;
    sub_140c7d290(v2, ((struct class_146657060 *)(v3)));
    sub_141bb5860(((void *)(v2->f0x798_64)), 1, 0.0f);
    v4 = (struct s_144b891a0_34 *)sub_145ace250(a1, 0);
    if (v4 != NULL) {
        if ((int32_t)v4->f0x68_32 >= 1) {
            v5 = 0;
            do {
                v6 = ((char *)((void *)v4)) + (v5 << 3);
                sub_141bb5860(((void *)(v2->f0x798_64)), *(uint32_u *)v6, *(uint32_u *)(((char *)(v6)) + 4));
                v5 = v5 + 1;
            } while (v5 < (int32_t)v4->f0x68_32);
        }
    }
    VCALL(v1, 5)(v1, v2, a1);
    v7 = ((struct s_141cdeb00_247 *)(*(ptr_u *)&g_14ab7f650));
    local_108 = 0;
    local_118 = 0;
    v8 = (struct s_144b891a0_32 *)a1->f0x1b0_64;
    v9 = sub_1458952c0(((struct s_1401a8fa0_52 *)(a1)));
    v10 = (struct s_144b891a0_36 *)sub_145acd620(((struct s_1400262f0_0 *)(v7->f0xa0_64)), v7->f0xa8_16, v8, a2, v9);
    v11 = v10 == NULL;
    if (v11) {
        v12 = -1.0f;
        v13 = -1.0f;
    } else {
        if (v8 != NULL) {
            if (__builtin_expect(!!((v8->f0x40_8 & 4) != 0), 1)) {
                v12 = -1.0f;
                v13 = -1.0f;
                goto L_b12;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_145acdc50(a1, ((struct s_14029a420_1 *)(local_158))) == 0), 0)) {
            v12 = 0.0f;
            v13 = 0.0f;
        } else {
            v14 = *(uint128_t *)&local_158[16];
            v15 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v16 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            local_c8 = *(uint128_t *)&local_158[48];
            v17 = (a1->f0x140_32 >> 13) & 1;
            local_b8 = v14;
            local_d8 = v15;
            local_e8 = v16;
            sub_14584fcf0(&local_108, &local_118, &local_b8, &local_c8, ((uint64_t)(&local_d8)), ((uint64_t)(&local_e8)), ((uint64_t)(v10)), v17);
            v12 = as_f32((uint32_t)local_108);
            v13 = as_f32((uint32_t)local_118);
        }
    }
L_b12:
    if (v12 >= 0.0f || v13 >= 0.0f) {
        v18 = (struct s_144b891a0_37 *)v2->f0x780_64;
        if (v18 != NULL) {
            v18->f0x20_f32 = v12;
            v18->f0x24_f32 = v12;
            v18->f0x28_f32 = v12;
            v18->f0x50_8 = v18->f0x50_8 | 1;
            VCALL(v18, 20)(v18, 0.0);
            v19 = (struct s_144b891a0_37 *)v2->f0x780_64;
            if (v19 != NULL) {
                v19->f0x34_f32 = v13;
                v19->f0x50_8 = v19->f0x50_8 | 2;
                VCALL(v19, 20)(v19);
                v20 = (struct s_144b891a0_37 *)v2->f0x780_64;
                if (v20 != NULL) {
                    v20->f0x50_8 = v20->f0x50_8 | 0x10;
                }
            }
        }
    }
    if (__builtin_expect(!!(!v11), 0)) {
        if (!(v10->f0x24_f32 >= 0.0f)) {
            if (!(v10->f0x28_f32 >= 0.0f)) goto L_b21;
        }
        if (__builtin_expect(!!((uint8_t)sub_145acdc50(a1, ((struct s_14029a420_1 *)(local_158))) != 0), 1)) {
            v21 = v10->f0x24_f32;
            if (__builtin_expect(!!(v21 >= 0.0f), 1)) {
                local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_f8, &local_a8);
                v22 = v_fsub32x4(local_a8, *(uint128_u *)&local_158[48]);
                v23 = v_fmul32x4(v22, v22);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) > v21 * v21) {
                    v2->f0x7d0_8 = v2->f0x7d0_8 | 0x80;
                    goto L_b21;
                }
            }
            v24 = v10->f0x28_f32;
            if (v24 >= 0.0f) {
                v25 = *(uint32_u *)local_158;
                v26 = *(uint32_u *)&local_158[32];
                v27 = *(float_u *)&local_158[24];
                v28 = *(uint64_u *)atan2f;
                v29 = ((fn_t)v28)(*(uint128_u *)&local_158[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_158[20]);
                if ((uint8_t)sub_145acd780(a1, a2, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v27) ^ 0x80000000), v27) + -1.0f), ((fn_t)v28)(v26, v25), v29), v24 * 0.017453292f, 0) == 0) {
                    v2->f0x7d0_8 = v2->f0x7d0_8 | 0x80;
                }
            }
        }
    }
L_b21:
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x670_64)), 0x54d6408, 1);
    if ((v2->f0x7d2_8 & 4) != 0) {
        sub_140815da0(v2, v3, 0x4971c97b, 0x37c0b736);
    }
    v30 = (void *)sub_144d9fa40(a2->f0x9c_32);
    if (v30 != NULL) {
        v31 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
        v32 = ((char *)(v30)) + v31;
        v33 = *(uint8_t *)(((char *)(v32)) + 24);
        if (v33 != 30) {
            v34 = v33;
        } else {
            v35 = *(uint8_t *)(((char *)(v32)) + 25);
            if (v35 != 30) {
                v34 = v35;
            } else {
                v36 = *(uint8_t *)(((char *)(v32)) + 26);
                if (v36 != 30) {
                    v34 = v36;
                } else {
                    v37 = *(uint8_t *)(((char *)(v32)) + 27);
                    if (v37 != 30) {
                        v34 = v37;
                    } else {
                        v38 = *(uint8_t *)(((char *)(v32)) + 28);
                        if (__builtin_expect(!!(v38 != 30), 1)) {
                            v34 = v38;
                        } else {
                            v39 = *(uint8_t *)(((char *)(v32)) + 29);
                            if (v39 == 30) goto L_b36;
                            v34 = v39;
                        }
                    }
                }
            }
        }
        v40 = ((struct s_1400f1480_32 *)(*(ptr_u *)(((char *)(v30)) + ((uint64_t)v34 << 3) + 160)));
        if (v40 != NULL) {
            v41 = (struct s_144b891a0_39 *)sub_144f97130(64);
            if (v41 != NULL) {
                sub_14521d3d0(v41, ((struct s_140075a70_38 *)(*(uint64_u *)(sub_144db7870(v30) + 136))), 0, 0, 1);
                sub_144da54f0(v41, ((struct s_140034e90_1 *)(v40->f0x18_64)), 0, ((uint64_t)(&g_14abbebc8)));
                v42 = *(uint8_t *)&g_14a954e30;
                *(uint32_u *)local_158 = 2;
                *(uint64_u *)&local_158[4] = 0;
                *(uint32_u *)&local_158[12] = 0x3e800000;
                *(uint128_u *)&local_158[16] = 0;
                *(ptr_u *)&local_158[32] = v41;
                *(uint32_u *)&local_158[40] = v42 != 0 ? (uint32_t)0xe0c02e41 : 0x430a5618;
                *(uint8_t *)&local_158[44] = 0;
                v43 = atomic_add32((uint64_t)&v41->f0x30_32, 1);
                sub_1430d0eb0(v2, ((struct s_1430d0eb0_1 *)(local_158)));
                v44 = atomic_add32((uint64_t)&v41->f0x30_32, 0xffffffff);
                if (v44 == 1) {
                    sub_144e3f350(v41);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v41, 64);
                }
                v45 = atomic_add32((uint64_t)&v41->f0x30_32, 0xffffffff);
                if (v45 == 1) {
                    sub_144e3f350(v41);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v41, 64);
                }
            }
        }
    }
L_b36:
    v46 = ((char *)((void *)a1)) + 1528;
    sub_141148d40(v2);
    v47 = a1->f0x600_f32;
    if (v47 >= 0.0f) {
        sub_140c7d590(v2, v47);
    }
    sub_140c7d320(v2, *(uint32_u *)v46);
    sub_140821290(v2);
    return;
}

int32_t sub_144b89770(struct s_144b89770_0 *a1, void *a2)
{
    struct s_144b89770_32 *v1;
    uint128_t v2;

    *(uint32_u *)a2 = 0xbf800000;
    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_144b89770_32 *)a1->f0x20_64;
    }
    if ((uint8_t)sub_145750860(a1, 0) == 0) {
        return 0;
    }
    if (v1 == NULL || (v1->f0xd0_32 & 0x7ff) != 447) {
        return sub_1404c8fd0(((struct class_14633aab0 *)(a1->f0x670_64)), 0x37c0b736, a2, 0);
    }
    ((void (*)(FD_ANYARGS))sub_1410da6c0)(v1,   &v2);
    *(uint32_u *)a2 = v2;
    return (uint32_t)(as_f32((uint32_t)v2) >= 0.0f);
}

void *sub_144b89800(struct s_144b89800_0 *a1)
{
    void *v1, *v10;
    struct s_144b89800_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;

    v1 = (void *)a1->f0x680_64;
    if (v1 != NULL) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab6cae0));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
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
            ((struct class_1463cbb20 *)((struct class_1463cbb20 *)v1))->ctor();
            a1->f0x680_64 = (uint64_t)v1;
            return v1;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

uint64_t sub_144b898b0(struct s_144b898e0_0 *a1)
{
    sub_144b898e0(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 280)))));
}

void sub_144b898e0(struct s_144b898e0_0 *a1)
{
    if (a1->f0x158_32 != 1024) {
        a1->f0x158_32 = 1024;
    }
    return;
}

int8_t sub_144b89900(struct class_1466e07f0 *a1, struct s_144b89900_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    struct s_144b89900_32 *v4;
    uint128_t v5, v7;
    float v6;
    uint64_t local_28;

    if ((a1->f0x140_8 & 0x20) != 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144db7b20(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144eb1320(v1) != 0) {
        return 0;
    }
    v2 = sub_144da10f0(v1);
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = (void *)(v2 + 288);
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v3)), 428) != -1) {
            return 0;
        }
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v3)), 348) != -1) {
            return 0;
        }
    }
    v4 = (struct s_144b89900_32 *)sub_144d9f7c0(v1);
    if (v4 != NULL) {
        sub_141083180(v4->f0x8_64, ((struct s_140008a30_3 *)(&local_28)), ((struct s_140341340_1 *)(((char *)((void *)v4)) + 5264)), v4->f0x1318_32);
        v5 = local_28;
        v6 = *(float_u *)&g_14a954df8;
        v7 = v_fmul32x4(v5, v5);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) >= v6 * v6) {
            return 1;
        }
    }
    return sub_144b89ba0(a1, a2);
}

int32_t sub_144b899e0(struct class_1466e07f0 *a1)
{
    uint64_t rdi;
    struct s_144b899e0_32 *v1;

    v1 = (struct s_144b899e0_32 *)sub_145acd5d0(a1);
    if (v1 != NULL) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((v1->f0x4d_8 & 0x20) != 0), 0)) {
            return rdi;
        }
    }
    if (*(uint8_t *)&g_14a954da1 == 1) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint8_t)sub_140fd6b60(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, 1) != 0), 0)) {
            return rdi;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14a954da0 == 1), 0)) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint8_t)sub_145acd590((uint16_t)a1->f0x140_32, ((struct s_14012d550_32 *)(a1->f0x1b0_64)), (__clobbered_r8 & 0xffffffffffffff00) | 1) != 0), 0)) {
            return rdi;
        }
    }
    rdi = 0;
    return rdi;
}

uint64_t sub_144b89a50(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint32_t v16;
    uint64_t v17;

    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(*(uint128_t *)a3, v1);
    v3 = v_fmul32x4(v2, v2);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (as_f32((uint32_t)v4) >= 0.01f) {
        v5 = (uint64_t)v2;
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fsub32x4(*(uint128_t *)a1, v1);
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v5), 0x3f800000);
        v12 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 2, 4, 7), 0x3f800000));
        v13 = (uint32_t)v8;
        v14 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v12, u128(0x3f8000003f800000, 0x3f8000003f800000), 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v11, v12, 5, 1, -1, -1), v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v12, v11, 0, 4, -1, -1), v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
        v15 = v_shuffle32x4(v14, v14, 1, 1, 3, 3);
        v16 = v_fcmp_olt32x4(insert128(v15, as_u32(as_f32((uint32_t)v15) * as_f32((uint32_t)v15)), 0, 32), v4) & v_fcmp_olt32x4(v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), (uint128_t)*(uint32_u *)&g_14a954dec);
        v17 = ((uint64_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 & (as_f32((uint32_t)v15) > 0.0f));
    } else {
        v17 = 0;
    }
    return v17;
}

int8_t sub_144b89ba0(struct class_1466e07f0 *a1, struct s_144b89ba0_1 *a2)
{
    uint64_t v1, v9, v12, v25;
    uint32_t v2, v11, v27;
    struct s_144b89ba0_32 *v3;
    struct s_144b89ba0_33 *v4, *v7, *v8, *v13;
    uint128_t v5, v10, v15, v16, v17, v19, v22, v23, v26;
    struct s_144b89ba0_34 *v6;
    float v14, v20;
    struct s_144b89ba0_35 *v18, *v28;
    uint8_t v21;
    struct s_144b89ba0_36 *v24;
    uint8_t local_98[16];
    uint64_t local_80;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!((a1->f0x140_8 & 0x20) != 0), 1)) {
        return 0;
    }
    v1 = sub_145895290(((struct s_1403454d0_1 *)(a1)));
    if (((v1 != 0) & (v1 != (uint64_t)a2)) != 0) {
        return 0;
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_1430449b0(v2) != 0) {
        return 0;
    }
    v3 = (struct s_144b89ba0_32 *)sub_1450f21c0(v2);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144ead4e0(v3->f0x8_64, ((void *)(v3->f0x28_64))) == 0 || v3->f0x20_8 != 0) {
        return 0;
    }
    if (*(float_u *)&g_14a954df0 >= 0.0f) {
        v4 = (struct s_144b89ba0_33 *)sub_144e63d10(v2);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v5 = 0;
        } else {
            v6 = (struct s_144b89ba0_34 *)v4->f0x860_64;
            if (v6 == NULL) {
                ((void (*)(FD_ANYARGS))sub_144e40a00)(v4, local_98,   &v7);
                v5 = v_fsub32x4(*(uint128_t *)local_98, *(uint128_u *)(((char *)((void *)v4)) + 2096));
                v4 = v7;
            } else if ((v6->f0x1d_8 & 2) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e40a00)(v4, local_98,   &v8);
                v5 = v_fsub32x4(*(uint128_t *)local_98, *(uint128_u *)(((char *)((void *)v4)) + 2096));
                v4 = v8;
            } else {
                v9 = v4->f0x688_64;
                local_80 = 0xffffffff00000000;
                *(uint64_u *)local_98 = v9;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v10);
                v11 = (uint32_t)(uint16_t)v10 | 0x10000;
                if (__builtin_expect(!!((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v4))->vf47(local_98, &local_80, v11) != 0), 0)) {
                    sub_144e40a00(v4, local_98);
                    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_48, local_78);
                    v12 = local_80;
                    local_58 = *(uint128_t *)local_78;
                    ((void (*)(FD_ANYARGS))sub_14551dd20)(v12, &local_68, &local_58, v11,   &v4);
                    v5 = v_fsub32x4(*(uint128_t *)local_98, local_68);
                } else {
                    ((void (*)(FD_ANYARGS))sub_144e40a00)(v4, local_98,   &v13);
                    v5 = v_fsub32x4(*(uint128_t *)local_98, *(uint128_u *)(((char *)((void *)v4)) + 2096));
                    v4 = v13;
                }
            }
        }
        v14 = *(float_u *)&g_14a954df0;
        v15 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = (uint128_t)as_u32(v14 * v14);
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v_shuffle32x4(v17, v17, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return 1;
        }
    }
    if (!(*(float_u *)&g_14a954df4 >= 0.0f)) {
        return 0;
    }
    v18 = (struct s_144b89ba0_35 *)sub_144e63d10(a2->f0x9c_32);
    if (v18 == NULL) {
        v19 = 0;
        v20 = *(float_u *)&g_14a954df4;
        v21 = 1;
        v22 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) >= v20 * v20)) {
            return 0;
        }
        return v21;
    }
    v24 = (struct s_144b89ba0_36 *)v18->f0x860_64;
    if (v24 != NULL && (v24->f0x1d_8 & 2) != 0) {
        v25 = v18->f0x688_64;
        *(uint64_u *)local_78 = 0xffffffff00000000;
        *(uint64_u *)local_98 = v25;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v26);
        v27 = (uint32_t)(uint16_t)v26 | 0x10000;
        if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v18))->vf47(local_98, local_78, v27) != 0) {
            sub_144fe4920(v18, local_98);
            ((void (*)(FD_ANYARGS))sub_14551d6b0)(*(uint64_u *)local_78, &local_68, v27,   &v18);
            v19 = v_fsub32x4(*(uint128_t *)local_98, local_68);
            v20 = *(float_u *)&g_14a954df4;
            v21 = 1;
            v22 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) >= v20 * v20)) {
                return 0;
            }
            return v21;
        }
    }
    ((void (*)(FD_ANYARGS))sub_144fe4920)(v18, local_98,   &v28);
    v19 = v_fsub32x4(*(uint128_t *)local_98, *(uint128_u *)(((char *)((void *)v18)) + 2112));
    v18 = v28;
    v20 = *(float_u *)&g_14a954df4;
    v21 = 1;
    v22 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) >= v20 * v20) {
        return v21;
    }
    return 0;
}

int8_t sub_144b89e70(struct s_144b89e70_0 *a1)
{
    struct s_144b89e70_32 *v1;
    uint8_t v2;
    struct s_144b89e70_33 *v3;
    struct s_144b89e70_34 *v4;
    struct s_144b89e70_35 *v5;
    struct s_144b89e70_37 *v6;
    struct s_144b89e70_38 *v7;
    struct s_144b89e70_39 *v8;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144b89e70_32 *)sub_1450e1520(a1->f0x9c_32);
    v2 = 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_144b89e70_33 *)v1->f0x88_64;
    if (v3 != NULL) {
        v4 = (struct s_144b89e70_34 *)v3->f0x20_64;
        if (v4 != NULL) {
            v5 = (struct s_144b89e70_35 *)v4->f0x28_64;
            if (v5 != NULL && *(int8_t *)(v5->f0x10_64 + 849) > -1) {
                return 0;
            }
        }
    }
    v6 = (struct s_144b89e70_37 *)v1->f0xb0_64;
    if (v6 == NULL) {
        return v2;
    }
    v7 = (struct s_144b89e70_38 *)v6->f0x20_64;
    if (v7 == NULL) {
        return v2;
    }
    v8 = (struct s_144b89e70_39 *)v7->f0x28_64;
    if (__builtin_expect(!!(v8 == NULL || *(int8_t *)(v8->f0x10_64 + 849) < 0), 0)) {
        return v2;
    }
    return 0;
}

void sub_144b89ef0(struct class_1466e07f0 *a1)
{
    struct s_144b89ef0_32 *v1;
    struct s_144b89ef0_33 *v2;
    struct s_144b89ef0_34 *v3;
    uint32_t v4, v16;
    void *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v13;
    float v12;
    uint64_t v14;
    struct s_14017c310_0 *v15;
    uint32_t local_3c;

    if (__builtin_expect(!!((a1->f0x15a_8 & 2) != 0), 1)) {
        return;
    }
    v1 = (struct s_144b89ef0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144b89ef0_33 *)sub_144da10f0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    v3 = (struct s_144b89ef0_34 *)sub_145883b50(((struct s_140003340_34 *)(v2->f0x668_64)));
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0xd0_32;
    if (__builtin_expect(!!((((v4 & 0x1fc0000) == 0) | ((v4 & 0x7ff) != 280)) != 0), 0)) {
        return;
    }
    v5 = ((char *)((void *)v3)) + 2096;
    sub_140066dc0(((struct s_140066dc0_0 *)(v5)));
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        sub_140066dc0(((struct s_140066dc0_0 *)(v5)));
        v6 = *(uint128_t *)v5;
        v7 = *(uint128_t *)(((char *)((void *)a1)) + 1104);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v7) & v_fcmp_ole32x4(v7, v_fadd32x4(v6, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 3) != 0) {
            return;
        }
    }
    ((void (*)(FD_ANYARGS))sub_144b8aa10)(a1,   &v8);
    if (as_f32((uint32_t)v8) > 0.0f) {
        v9 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v11 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9), *(uint128_u *)(((char *)((void *)a1)) + 1104));
        v12 = *(float_u *)&g_14a954d94;
        v13 = v_fmul32x4(v11, v11);
        if (v12 * v12 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
            v14 = sub_144e6ea40(v1->f0x9c_32);
            if (v14 != 0) {
                v15 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v14)));
                local_3c = as_u32(as_f32((uint32_t)v8) + -1.0f);
                sub_14017c310(v15, 0x22a10524, &local_3c, 0x8000);
            }
        }
    }
    v16 = a1->f0x158_32;
    if (!((v16 >> 17) & 1)) {
        a1->f0x158_32 = v16 | 0x20000;
    }
    return;
}

void sub_144b8a0c0(struct class_1466e07f0 *a1, struct s_144b8a0c0_1 *a2)
{
    uint32_t v1, v2, v6, v7, v19, v20;
    struct s_144b8a0c0_32 *v3;
    struct s_1431fdf10_0 *v4;
    uint64_t v5;
    struct s_144b8a0c0_33 *v8;
    float v9, v13, v15, v16, v17, v18, v22;
    uint128_t v10;
    struct s_144b8a0c0_34 *v11;
    struct s_144b8a0c0_35 *v12;
    v256_t v14;
    bool v21;
    uint8_t local_78[64];

    v1 = a1->f0x158_32;
    if ((v1 >> 21) & 1) {
        v2 = v1;
    } else {
        v3 = (struct s_144b8a0c0_32 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v3 == NULL) {
            v2 = v1;
        } else {
            v4 = (struct s_1431fdf10_0 *)v3->f0x63c0_64;
            if (v4 == NULL) {
                v2 = v1;
            } else {
                v5 = ((uint64_t)(sub_1431fdf10(v4)));
                if (v5 == 0) {
                    v2 = v1;
                } else if (*(uint32_u *)v5 != 1) {
                    v2 = v1;
                } else {
                    v6 = v1 | 0x200000;
                    a1->f0x158_32 = v6;
                    v7 = *(uint32_u *)&g_14a954d9c;
                    a1->f0x48c_32 = v7;
                    v8 = (struct s_144b8a0c0_33 *)sub_1401503e0(((struct s_14012d550_32 *)(a1->f0x1b0_64)));
                    if (v8 != NULL) {
                        v9 = v8->f0x2c_f32;
                        if (__builtin_expect(!!(v9 >= 0.0f), 0)) {
                            v10 = (uint128_t)as_u32(v9);
                            a1->f0x48c_32 = v10;
                            goto L_b32;
                        }
                    }
                    if ((v1 >> 19) & 1) {
                        v10 = a1->f0x604_32;
                    } else {
                        v10 = a1->f0x608_32;
                    }
                    if (!(as_f32((uint32_t)v10) > 0.0f)) {
                        v10 = v7;
                    } else {
                        a1->f0x48c_32 = v10;
                    }
                L_b32:
                    if (!(as_f32((uint32_t)v10) >= 0.0f)) {
                        v2 = v6;
                    } else if ((a1->f0x4c0_64 | a1->f0x4b0_64) == 0) {
                        v2 = v6;
                    } else {
                        ((fn_t)a1->f0x4c8_64)(((char *)((void *)a1)) + 1200, v10);
                        v2 = a1->f0x158_32;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(!((v2 >> 21) & 1)), 1)) {
        return;
    }
    v11 = (struct s_144b8a0c0_34 *)sub_144da10f0(a2->f0x9c_32);
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_144b8a0c0_35 *)sub_145883b50(((struct s_140003340_34 *)(v11->f0x668_64)));
    if (v12 == NULL || (v12->f0xd0_32 & 0x7ff) != 280) {
        return;
    }
    v13 = v12->f0x778_f32;
    if (v13 >= 0.0f) {
        if ((a1->f0x560_64 | a1->f0x550_64) != 0) {
            ((fn_t)a1->f0x568_64)(((char *)((void *)a1)) + 1360, v13, (a1->f0x158_32 >> 19) & 1);
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_78)), 0, ((uint64_t)(sub_140004380)), 0, 0);
            *(ptr_u *)&local_78[24] = (void *)sub_144b8aa00;
            v14 = *(v256_u *)local_78;
            *(v256_u *)&local_78[32] = v14;
            *(v256_u *)&a1->f0x550_64 = v14;
            v13 = v12->f0x778_f32;
        }
        v15 = a1->f0x490_f32;
        if (0.0f > v15) {
            a1->f0x490_f32 = v13;
            v15 = v13;
        }
        v16 = (v15 - v13) / v15;
        a1->f0x494_f32 = f32_max_x86(a1->f0x494_f32, as_f32((uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(1.0f, v16))));
    }
    v17 = a1->f0x48c_f32;
    if (__builtin_expect(!!(v17 >= 0.0f), 1)) {
        v12->f0x724_32 = (uint32_t)f32_to_i64_trunc(v17 * 1000.0f) + *(uint32_u *)&g_14abbef40;
        v18 = v17 * *(float_u *)&g_14a954e08;
        if (v12->f0x774_32 == -1 || !(v13 > -1.0f) || !(v18 >= v13)) {
            *(uint32_u *)local_78 = 0x7f7fffff;
            if ((uint8_t)sub_1430a5720(((struct s_1430a5720_0 *)(v12)), local_78) == 0 || !(v18 >= *(float_u *)local_78)) goto L_b36;
        }
        v19 = a1->f0x158_32;
        if ((v19 >> 13) & 1) {
            return;
        }
        a1->f0x158_32 = v19 | 0x2000;
        return;
    }
L_b36:
    v20 = a1->f0x158_32;
    if (!((v20 >> 19) & 1) || v12->f0x774_32 == -1) {
        return;
    }
    v21 = !((v20 >> 20) & 1);
    if (!((v20 >> 13) & 1)) {
        v22 = *(float_u *)(((char *)((void *)v12)) + ((uint64_t)v21 << 2) + 1916);
        if (v22 > -1.0f && 0.02f > v22) {
            a1->f0x158_32 = v20 | 0x2000;
        }
    }
    return;
}

int8_t sub_144b8a400(struct class_1466e07f0 *a1)
{
    void *v1;
    uint128_t v2, v3, v10, v11, v12, v14;
    struct s_144b8a400_32 *v4;
    uint32_t v5;
    struct s_14529f360_0 *v6;
    struct s_144b8a400_33 *v7;
    struct s_1431fdf10_0 *v8;
    uint64_t v9;
    float v13;

    if ((uint8_t)sub_1451565c0(a1->f0x3b8_32, a1->f0x3d0_32) == 0) {
    L_b9:
        return 0;
    }
    v1 = ((char *)((void *)a1)) + 1104;
    v2 = *(uint128_t *)v1;
    v3 = v_fcmp_ole32x4(0, v_fadd32x4(v2, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), 0) & v3) & 7) == 0 || (a1->f0x15a_8 & 2) == 0) {
        return 0;
    }
    v4 = (struct s_144b8a400_32 *)a1->f0x10_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x9c_32;
    v6 = (struct s_14529f360_0 *)sub_144dd79f0(v5);
    if (v6 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140d49890(v6, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 888))) == 0) {
        return 0;
    }
    v7 = (struct s_144b8a400_33 *)sub_144d9f7c0(v5);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_1431fdf10_0 *)v7->f0x63c0_64;
    if (v8 == NULL) {
        return 0;
    }
    if (sub_1431fdf10(v8) == 0) {
        v9 = a1->f0x4e0_64 | a1->f0x4d0_64;
        if (v9 != 0) {
            v9 = ((fn_t)a1->f0x4e8_64)(((char *)((void *)a1)) + 1232, v3, 0.0);
            if ((uint8_t)v9 == 0) goto L_b9;
            v2 = *(uint128_t *)v1;
        }
        v10 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v12 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10), v2);
        v13 = *(float_u *)&g_14a954dd8;
        v14 = v_fmul32x4(v12, v12);
        return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > v13 * v13);
    }
    return 0;
}

void sub_144b8a540(struct class_1466e07f0 *a1)
{
    struct s_144b8a540_32 *v1;
    struct s_144b8a540_33 *v2;
    struct s_144b8a540_34 *v3;
    struct s_1431fdd70_0 *v4;
    uint32_t v5, v8, v10, v11, v14, v17, v19, v21, v22, v23, v34, v36, v37, v38;
    int8_t v6, v32, v33;
    struct class_1463d35c0 *v7;
    struct s_144b8a540_35 *v9;
    uint64_t v12, v27;
    struct s_144b8a540_36 *v13;
    struct s_144b8a540_37 *v15, *v16;
    struct s_144b8a540_38 *v18, *v20;
    struct s_144b8a540_39 *v24;
    int32_t v25, v26;
    int64_t v28, v29;
    void *v30;
    struct s_1453d3ca0_0 *v31;
    float v35;
    uint8_t local_fa;
    uint8_t local_f9;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[112];
    uint8_t local_68[44];

    v1 = (struct s_144b8a540_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144b8a540_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144b8a540_34 *)sub_1401503e0(((struct s_14012d550_32 *)(a1->f0x1b0_64)));
    if (v3 == NULL) {
        return;
    }
    if (v3->f0xc_32 == 0) {
        return;
    }
    v4 = (struct s_1431fdd70_0 *)v2->f0x63c0_64;
    if (v4 == NULL) {
        return;
    }
    local_f9 = 0;
    local_f8 = 0;
    if ((uint8_t)sub_144b8a960(a1, &local_f8, ((char *)((void *)a1)) + 1528, &local_f9) == 0) {
        return;
    }
    v5 = a1->f0x158_32;
    v6 = local_f9;
    if ((uint8_t)((v5 >> 19) & 1) != v6) {
        a1->f0x158_32 = ((uint32_t)v6 << 19) | (v5 & 0xfff7ffff);
    }
    v7 = (struct class_1463d35c0 *)sub_144f97130(24);
    if (v7 == NULL) {
        return;
    }
    ((struct class_1463d35c0 *)(v7))->ctor();
    v7->f0x10_64 = local_f8;
    v7->f0x8_32 = 0;
    v8 = a1->f0x5f8_32;
    *(uint32_u *)&local_e8[20] = 0xbf800000;
    *(uint64_u *)&local_e8[32] = 0;
    *(uint64_u *)&local_e8[68] = 0xbf80000000000000;
    *(uint64_u *)&local_e8[104] = 0;
    *(uint32_u *)&local_e8[92] = 0;
    v7->f0xc_32 = v8;
    *(uint128_u *)&local_e8[76] = 0;
    *(uint32_u *)local_e8 = 1;
    *(ptr_u *)&local_e8[8] = v7;
    v9 = (struct s_144b8a540_35 *)sub_1401503e0(((struct s_14012d550_32 *)(a1->f0x1b0_64)));
    if (v9 != NULL) {
        v10 = v9->f0x28_32;
        if (v10 != 0) {
            v11 = v10;
            goto L_b12;
        }
    }
    v11 = 0xaf91ff3d;
L_b12:
    *(uint32_u *)&local_e8[16] = v11;
    *(uint32_u *)&local_e8[24] = 1;
    sub_144b881a0(((struct s_1412eab00_33 *)(a1)));
    v12 = ((uint64_t)(sub_144b883a0(((struct s_1412eab00_33 *)(a1)), 0)));
    if (v12 == 0) {
        v13 = NULL;
    } else {
        v13 = ((struct s_1400189b0_35 *)(*(ptr_u *)v12));
        if (v13 != NULL) {
            v14 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
            *(ptr_u *)&local_e8[80] = v13;
        }
    }
    *(uint128_t *)&local_e8[48] = *(uint128_t *)(((char *)((void *)a1)) + 1104);
    *(uint32_u *)&local_e8[64] = 0x3686d241;
    if (v6 != 0) {
        v15 = (struct s_144b8a540_37 *)local_f8;
        v16 = (struct s_144b8a540_37 *)a1->f0x4a8_64;
        if (v16 != v15) {
            if (v15 != NULL) {
                v17 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
                v18 = (struct s_144b8a540_38 *)v15->f0x18_64;
                if (v18 != NULL) {
                    v19 = atomic_add32((uint64_t)&v18->f0x10_32, 1);
                }
                v16 = (struct s_144b8a540_37 *)a1->f0x4a8_64;
            }
            if (__builtin_expect(!!(v16 != NULL), 0)) {
                v20 = (struct s_144b8a540_38 *)v16->f0x18_64;
                v21 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
                if (v21 == 1) {
                    VCALL(v16, 0)(v16, 1);
                }
                if (v20 != NULL) {
                    v22 = atomic_add32((uint64_t)&v20->f0x10_32, 0xffffffff);
                    if (v22 == 1) {
                        VCALL(v20, 0)(v20, 1);
                    }
                }
            }
            a1->f0x4a8_64 = (uint64_t)v15;
            v15 = (struct s_144b8a540_37 *)local_f8;
        }
        v23 = a1->f0x5f8_32;
        *(uint64_u *)local_68 = v15->f0x40_64;
        *(uint64_u *)&local_68[8] = 0xffffffff;
        *(uint64_u *)&local_68[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_68[24] = 0;
        *(uint64_u *)&local_68[36] = 0xb82e430b3f800000;
        *(uint32_u *)&local_68[32] = v23;
        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_68)));
        v24 = ((struct s_140014650_34 *)(*(ptr_u *)local_68));
        v25 = *(uint32_u *)&local_68[8];
        v26 = v24->f0x1c_32 & 0x7fffffff;
        if (((v25 >= v26) | (v25 < *(int32_u *)&local_68[16])) == 0) {
            v27 = v24->f0x20_64;
            if (((v27 == 0xffffffffffffffe0 - (uint64_t)v24) | (v27 == 1)) == 0) {
                v28 = (int32_t)(v25 + *(uint32_u *)&local_68[12]);
                v29 = v28 / (uint32_t)v26;
                if ((int32_t)v29 != v29) __trap("de");
                v30 = ((char *)((void *)v24)) + 32 + v27 + (uint64_t)(uint32_t)(v28 % (uint32_t)v26) * 80;
                sub_144debac0(&local_f0, ((void *)(sub_144d9e2f0(((struct s_1400525e0_35 *)(v30)), 0xb8ccc339))));
                v31 = (struct s_1453d3ca0_0 *)local_f0;
                local_fa = 0;
                if ((uint8_t)sub_1453d3ca0(v31, &local_fa) != 0) {
                    v32 = local_fa;
                    v33 = v32;
                    v34 = a1->f0x158_32;
                    v35 = *(float_u *)(((char *)(v30)) + 72) - a1->f0x5f8_f32;
                    if (__builtin_expect(!!(1e-6f >= f32_max_x86(as_f32(as_u32(v35) ^ 0x80000000), v35)), 0)) {
                        if ((uint8_t)((v34 >> 20) & 1) == v32) goto L_b36;
                        v36 = v34 & 0xffefffff;
                    } else {
                        if ((uint8_t)!((v34 >> 20) & 1) == v32) goto L_b36;
                        v33 = v32 ^ 1;
                        v36 = v34 & 0xffefffff;
                    }
                    a1->f0x158_32 = ((uint32_t)v33 << 20) | v36;
                }
            }
        }
    L_b36:
        *(uint32_u *)&local_e8[68] = (a1->f0x158_32 >> 20) & 1 ? (uint32_t)0xf3c7c9c4 : 0x48dd4900;
    }
    sub_1431fdd70(v4, ((struct s_1431fdd70_1 *)(local_e8)));
    v37 = a1->f0x158_32;
    if (!((v37 >> 18) & 1)) {
        a1->f0x158_32 = v37 | 0x40000;
    }
    a1->f0x488_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x490_64 = 0xbf800000;
    if (v13 != NULL) {
        v38 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
        if (v38 == 1) {
            VCALL(v13, 0)(v13, 1);
        }
    }
    return;
}

int8_t sub_144b8a960(struct class_1466e07f0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;
    struct s_144b8a960_32 *v2, *v3;
    uint8_t v4;

    v1 = ((uint64_t)(sub_144b82970(((struct s_14012d550_32 *)(a1->f0x1b0_64)), a1->f0x4a0_64)));
    *(uint64_u *)a2 = v1;
    *(uint32_u *)a3 = 0;
    *(uint8_t *)a4 = 0;
    v2 = (struct s_144b8a960_32 *)sub_1401503e0(((struct s_14012d550_32 *)(a1->f0x1b0_64)));
    if (__builtin_expect(!!(v2 == NULL || v2->f0x24_32 == 0), 0)) {
        return v1 != 0;
    }
    v3 = (struct s_144b8a960_32 *)VCALL(v2, 13)(v2, a1, a2, a3);
    if ((uint8_t)(uint64_t)v3 != 0) {
        v4 = 1;
        if (v2->f0x8_32 - 1 > 1) {
            return v4;
        }
        *(uint8_t *)a4 = 1;
        return v4;
    }
    v1 = *(uint64_u *)a2;
    v2 = v3;
    return v1 != 0;
}

uint64_t sub_144b8aa00(void *a1, uint128_t a2, uint64_t a3)
{
    return ((fn_t)*(uint64_u *)a1)(a2, (uint32_t)a3, a3);
}

void sub_144b8aa10(struct class_1466e07f0 *a1)
{
    struct s_144b8aa10_32 *v1;

    v1 = (struct s_144b8aa10_32 *)sub_145acd5d0(a1);
    if (v1 != NULL) {
        if (v1->f0x20_f32 > 0.0f) {
            return;
        }
    }
    if (*(float_u *)&g_14a954d90 > 0.0f) {
        return;
    }
    return;
}

void sub_144b8aa50(struct class_1466e07f0 *a1)
{
    struct s_144b8aa50_32 *v1;
    struct s_14529f360_0 *v2;

    if ((uint8_t)sub_1451565c0(a1->f0x328_32, a1->f0x340_32) != 0) {
        v1 = (struct s_144b8aa50_32 *)a1->f0x10_64;
        if (v1 != NULL) {
            v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
            if (v2 != NULL) {
                sub_1419f18e0(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 744))); return;
            }
        }
    }
    return;
}

void sub_144b8aab0(struct class_1466e07f0 *a1)
{
    if ((uint8_t)sub_144b8aae0(a1) == 0) {
        sub_144b8aa50(a1); return;
    }
    sub_144b8ab80(a1); return;
}

int32_t sub_144b8aae0(struct class_1466e07f0 *a1)
{
    struct s_143061330_0 *v1;
    struct s_144b8aae0_32 *v2;
    uint32_t v3;
    uint64_t v4, v5, v6;
    uint128_t local_28;

    v1 = (struct s_143061330_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((a1->f0x141_8 & 0x20) == 0) {
        return 0;
    }
    v2 = (struct s_144b8aae0_32 *)a1->f0x1a8_64;
    if (v2 != NULL && (v2->f0x78_8 & 1) != 0) {
        return 0;
    }
    v3 = a1->f0x328_32;
    v4 = sub_1451565c0(v3, a1->f0x340_32);
    if ((uint8_t)v4 != 0) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v5 = sub_1458952c0(((struct s_1401a8fa0_52 *)(a1)));
    if (v5 != 0) {
        if (v5 != sub_145895290(((struct s_1403454d0_1 *)(a1)))) {
            return 0;
        }
    }
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 1104);
    v6 = sub_143061330(v1, ((uint64_t)(((char *)((void *)a1)) + 448)), &local_28);
    return v6;
}

void sub_144b8ab80(struct class_1466e07f0 *a1)
{
    struct s_144b8ab80_32 *v1;
    struct s_1405bd470_0 *v2;
    uint128_t v3;
    void *v4, *v6, *v9;
    uint16_t v5;
    uint64_t v7, v8;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint128_t local_8b8;
    uint8_t local_8a8[144];
    uint8_t local_818[765];
    uint64_t local_468;
    uint8_t local_460[33];
    uint8_t local_388[864];

    v1 = (struct s_144b8ab80_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1405bd470_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 448)), &local_8d8);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 1104);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v3, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) != 0) {
        local_8d8 = v3;
    }
    v4 = ((char *)((void *)a1)) + 744;
    if ((uint8_t)sub_140d49890(v2, ((struct class_1461bf888 *)(v4))) == 0) {
        local_8c8 = local_8d8;
        ((struct class_1466e1680 *)((struct class_1466e1680 *)local_818))->ctor(((struct s_140007b80_0 *)(&g_14a954d30)), &local_8c8);
        *(uint32_u *)&local_818[756] = *(uint32_u *)&g_14a954d40;
        sub_1405c23b0(((struct s_1405c23b0_0 *)(local_818)), 0x14ccf83b);
        *(uint8_t *)&local_818[764] = 0;
        *(uint8_t *)&local_460[32] = *(uint8_t *)&local_460[32] | 0x10;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor(((struct s_1403f7a80_1 *)(local_818)));
        sub_140f20540(v2, ((struct class_1461bf888 *)(local_8a8)), ((struct class_14641c458 *)(local_388)));
        sub_140f20b70(((struct class_1461bf888 *)(v4)), ((struct class_1461bf888 *)(local_8a8)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
        *(ptr_u *)local_818 = (void *)&g_1466e1680;
        v5 = *(uint16_u *)&local_460[18];
        if (v5 != 0) {
            v6 = *(ptr_u *)&local_460[8];
            v7 = (uint32_t)v5 << 3;
            v8 = 0;
            do {
                v9 = ((char *)(v6)) + v8;
                v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
                if (v10 != NULL) {
                    sub_1450cb0e0(v10, v9);
                }
                v8 = v8 + 8;
                *(uint64_u *)v9 = 0;
            } while (v7 != v8);
            if (v6 != NULL) {
                sub_144d9c130(((uint64_t)(v6)));
            }
        }
        v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_460));
        if (v11 != NULL) {
            sub_1450cb0e0(v11, local_460);
        }
        *(uint64_u *)local_460 = 0;
        v12 = (struct s_1450cb0e0_0 *)local_468;
        if (v12 != NULL) {
            sub_1450cb0e0(v12, &local_468);
        }
    } else {
        local_8b8 = local_8d8;
        sub_1405bd470(v2, &local_8b8, (__clobbered_r8 & 0xffffffffffffff00) | 1, ((struct class_1461bf888 *)(v4)));
    }
    return;
}

uint64_t sub_144b8ad80(struct s_144b8ad80_0 *a1, uint64_t a2)
{
    return sub_143060cb0(*(uint32_u *)(a1->f0x8_64 + 156), (a2 & 0xffffffffffffff00) | 1, a1->f0x10_8, a1->f0x11_8, a1->f0x12_8);
}

int32_t sub_144b8adb0(struct class_1466e07f0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rsi;
    uint32_t v1, v3;
    struct s_144b8adb0_32 *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_145acd590((uint16_t)a1->f0x140_32, ((struct s_14012d550_32 *)(a1->f0x1b0_64)), (a3 & 0xffffffffffffff00) | 1) != 0) {
        return v1;
    }
    v2 = (struct s_144b8adb0_32 *)sub_145acd5d0(a1);
    if (v2 == NULL) {
        v1 = 0;
    } else if ((v2->f0x10_32 & 0xfffffffe) != 2 && v2->f0x14_32 - 3 >= 2) {
        v3 = v2->f0x4c_32;
        if ((v3 & 0x102) == 0) {
            v1 = (v3 & 4) >> 2;
        }
    }
    return v1;
}

void sub_144b8ae20(struct class_1466e07f0 *a1, uint32_t a2)
{
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1404deaa0(((char *)((void *)a1)) + 1480, a2) == 0), 0)) {
            if (a1->f0x5cc_32 != a1->f0x5c8_32) {
                sub_1404dea80(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 1480)), a2); return;
            }
        }
    }
    return;
}

void sub_144b8ae70(struct s_144b8ae70_0 *a1)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;

    if (a1->f0x4_32 != 0) {
        v1 = ((char *)((void *)a1)) + 24;
        v2 = 0;
        do {
            v3 = a1->f0x14_32;
            v4 = ((char *)(v1)) + ((uint64_t)v3 << 4);
            a1->f0x14_32 = v3 + 1;
            sub_1402d8ce0(((struct s_140003c80_0 *)(v4)));
            sub_1402d8d00(((struct s_140003c80_0 *)(v4)), *(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 8), a1->f0x28_32, 0, 0xffff);
            v2 = v2 + 1;
        } while (v2 < a1->f0x4_32);
    }
    return;
}

void sub_144b8aee0(struct s_144b8aee0_0 *a1)
{
    uint32_t v1;
    struct s_140003c80_0 *v2;
    uint64_t v3;

    a1->f0x28_32 = 3;
    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 24));
        v3 = (uint64_t)v1 << 4;
        do {
            sub_140003c00(v2);
            v2 = ((struct s_140003c80_0 *)(((char *)((void *)v2)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x10_64 = 1;
    a1->f0x0_64 = 1;
    return;
}

void sub_144b8af30(struct s_144b8af30_0 *a1)
{
    struct s_145002750_0 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x2c_8 != 0), 0)) {
        a1->f0x28_32 = 7;
        return;
    }
    if (a1->f0x28_32 == 7) {
        return;
    }
    if (a1->f0x14_32 != 0) {
        v1 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 24));
        v2 = 0;
        do {
            sub_145002750(v1, 7);
            v2 = v2 + 1;
            v1 = ((struct s_140003c80_0 *)(((char *)((void *)v1)) + 16));
        } while (v2 < a1->f0x14_32);
    }
    a1->f0x28_32 = 7;
    return;
}

int8_t sub_144b8af80(uint32_t a1, struct s_144b8af80_1 *a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == 4), 1)) {
        if (a2 == NULL) {
            return 0;
        }
        v1 = a2->f0xd0_32;
        if ((v1 & 0x7ff) != 447) {
            return 0;
        }
        v2 = sub_140c39da0((uint32_t)((int32_t)(v1 << 7) >> 25));
    } else {
        if (a1 == 3) {
            return 1;
        }
        if (a1 != 2) {
            return 0;
        }
        v2 = (uint32_t)a3;
    }
    return (uint8_t)v2 ^ 1;
}

void sub_144b8afd0(struct s_144b8afd0_0 *a1)
{
    struct s_141677b70_0 *v1;
    struct s_141677b70_0 *v2;

    v1 = (struct s_141677b70_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_141677b70(v1, 0, ((struct s_1400016d0_33 *)(a1->f0x0_64)));
    }
    v2 = (struct s_141677b70_0 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    sub_141677b70(v2, 0, ((struct s_1400016d0_33 *)(a1->f0x0_64))); return;
}

void sub_144b8b010(struct class_1466e07f0 *a1)
{
    uint32_t v1, v3;
    struct s_144b8b010_32 *v2;

    v1 = a1->f0x158_32;
    if (((uint8_t)v1 & 4) == 0) {
        a1->f0x158_32 = v1 | 4;
    }
    v2 = (struct s_144b8b010_32 *)a1->f0x10_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_144da28f0(v2->f0x9c_32) != 0) {
            v3 = a1->f0x140_32;
            if (!((v3 >> 13) & 1)) {
                a1->f0x140_32 = v3 | 0x2000;
            }
        }
    }
    return;
}

void sub_144b8b060(struct s_144b8b060_0 *a1)
{
    struct s_141677b70_0 *v1;
    struct s_141677b70_0 *v2;

    v1 = (struct s_141677b70_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_141677b70(v1, ((struct s_1400016d0_33 *)(a1->f0x0_64)), 0);
    }
    v2 = (struct s_141677b70_0 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    sub_141677b70(v2, ((struct s_1400016d0_33 *)(a1->f0x0_64)), 0); return;
}

void sub_144b8b0a0(struct class_1466e07f0 *a1, uint32_t a2)
{
    a1->f0x2e0_32 = a2;
    return;
}

void sub_144b8b0b0(struct class_1466e07f0 *a1, struct s_144b8b0b0_1 *a2)
{
    uint64_t r8;
    uint32_t v1, v3, v4, v5, v6, v14, v19, v20;
    struct s_14529f360_0 *v2;
    struct class_14641c4c0 *v7;
    struct s_144b8b0b0_32 *v8;
    uint64_t v9, v10, v11, v12, v15, v21;
    bool v13;
    void *v16, *v17;
    v256_t v18;
    struct s_143bded60_0 *v22;
    struct s_144b8cd80_0 *v23;
    uint128_t local_768;
    uint8_t local_758[756];
    uint8_t local_3f8[144];
    uint8_t local_368[832];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x158_32;
    if ((v1 & 0x2a0001) != 0) {
        a1->f0x158_32 = v1 & 0xffd5fffe;
    }
    sub_145bf7be0(a1, a2, r8);
    sub_145bf7990(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    sub_144b87e20(a1);
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v2 != NULL) {
        ((struct class_1466e1790 *)((struct class_1466e1790 *)local_368))->ctor();
        sub_144b8c170(a1, ((struct s_144b8c170_1 *)(local_368)), a2);
        v3 = *(uint32_u *)&local_368[784];
        v4 = a1->f0x158_32;
        if (((uint8_t)v3 & 5) != 0) {
            if ((v4 >> 14) & 1) {
                v5 = v4 & 0xffffbfff;
                a1->f0x158_32 = v5;
            }
        } else if (!((v4 >> 14) & 1)) {
            v6 = v4 | 0x4000;
            a1->f0x158_32 = v6;
        }
        sub_144b8c820(a1, a2, v3);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_758))->ctor_3();
        v7 = ((struct class_14641c4c0 *)(*(ptr_u *)&local_758[72]));
        if (v7 != NULL) {
            v7->vt->vf0(v7, 1);
            *(uint64_u *)&local_758[72] = 0;
        }
        if (*(uint32_u *)&local_758[752] != 36) {
            *(uint32_u *)&local_758[752] = 36;
        }
        v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
        v9 = v8->f0x20_64;
        for (;;) {
            if ((uint32_t)v9 == 0xfffffe) break;
            v10 = (uint64_t)(uint32_t)v9 << 2;
            v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0xffffff) | (v9 & 0xffffffff00000000);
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
                ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v17))->ctor(((struct s_140f21460_2 *)(local_368)));
                *(ptr_u *)v17 = (void *)&g_1466e1790;
                v18 = *(v256_u *)&local_368[800];
                *(v256_u *)(((char *)(v17)) + 784) = *(v256_u *)&local_368[784];
                *(v256_u *)(((char *)(v17)) + 800) = v18;
                if (*(uint64_u *)&local_758[72] != (uint64_t)v17) {
                    *(ptr_u *)&local_758[72] = v17;
                    *(uint8_t *)&local_758[80] = 0;
                }
                sub_140f20540(v2, ((struct class_1461bf888 *)(local_3f8)), ((struct class_14641c458 *)(local_758)));
                sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 888)), ((struct class_1461bf888 *)(local_3f8)));
                v19 = a2->f0x9c_32;
                if (a1->f0x480_64 != 0) {
                    v20 = v19;
                } else {
                    v21 = ((uint64_t)(sub_144d9f7c0(v19)));
                    if (v21 == 0) {
                        v20 = v19;
                    } else {
                        a1->f0x480_64 = 0;
                        sub_144b8cd70(a1, ((char *)((void *)a1)) + 1152);
                        local_768 = *(uint128_u *)&a1->f0x478_64;
                        a1->f0x478_64 = (uint64_t)a1;
                        sub_140d6b1e0(((void *)(v21 + 8144)), &local_768);
                        v20 = a2->f0x9c_32;
                    }
                }
                if ((uint8_t)sub_144e52860(v20) != 0) {
                    v22 = (struct s_143bded60_0 *)sub_144ef4370(v20);
                    if (v22 != NULL) {
                        sub_143bded60(v22);
                    }
                }
                ((struct class_14641c458 *)((struct class_14641c458 *)local_758))->dtor();
                goto L_b29;
            }
            v9 = v13 ? v9 : v12;
        }
        __trap("bp");
    }
L_b29:
    v23 = (struct s_144b8cd80_0 *)sub_145acd5d0(a1);
    if ((uint8_t)sub_144b8cd80(v23) != 0) {
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    }
    sub_144ecf9b0();
    return;
}

void sub_144b8b370(struct class_1466e07f0 *a1, struct s_144b8b370_1 *a2)
{
    uint64_t v1, v6, v10, v12, v21, v22, v23, v24, v27, v33, v35, v42;
    struct s_144b8b370_32 *v2;
    struct s_144b8b370_33 *v3;
    struct s_144b8b370_34 *v4;
    void *v5, *v28, *v29, *v37, *v39;
    struct s_144b8b370_36 *v7;
    uint32_t v8, v11, v13, v14, v15, v16, v17, v18, v26, v34, v36, v38, v41;
    uint128_t v9;
    struct class_14641c4c0 *v19;
    struct s_144b8b370_35 *v20;
    bool v25;
    v256_t v30;
    struct s_144b8b370_37 *v31;
    struct s_144b8b370_38 *v32;
    struct s_14305f7b0_1 *v40;
    uint128_t local_788;
    uint8_t local_778[20];
    uint8_t local_758[724];
    uint8_t local_418[144];
    uint8_t local_388[832];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_145bf77e0(a1) == 0) {
        v1 = 6;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1);
    } else {
        v2 = (struct s_144b8b370_32 *)sub_144fa1860(a2->f0x9c_32);
        if (v2 != NULL) {
            v2->f0xe69_8 = v2->f0xe69_8 | 0x20;
        }
        sub_144b87a70(a1);
        sub_141df2db0(a1, a2, 0);
        v3 = (struct s_144b8b370_33 *)sub_144fdf400(a2->f0x9c_32);
        if (v3 != NULL) {
            *(uint32_u *)local_778 = 30;
            if ((int32_t)sub_1406d87b0(v3->f0x6080_16) >= 31) {
                *(uint32_u *)local_388 = (int32_t)(a1->f0xd0_32 << 21) >> 21;
                sub_1434763f0(a2, local_388, local_778);
            }
        }
        sub_144b89ef0(a1);
        if (__builtin_expect(!!((a1->f0x15a_8 & 4) == 0), 0)) {
            if ((uint8_t)sub_145acd590((uint16_t)a1->f0x140_32, ((struct s_14012d550_32 *)(a1->f0x1b0_64)), (__clobbered_r8 & 0xffffffffffffff00) | 1) != 0) {
                if ((uint8_t)sub_144b8a400(a1) != 0) {
                    sub_144b8a540(a1);
                }
            }
        } else {
            sub_144b8a0c0(a1, a2);
        }
        v4 = (struct s_144b8b370_34 *)sub_144dd79f0(a2->f0x9c_32);
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            *(uint8_t *)local_778 = 0;
        } else {
            v5 = ((char *)((void *)a1)) + 888;
            if ((uint8_t)sub_1403e5eb0(v4, ((struct class_1461bf888 *)(v5))) != 0) {
                sub_144b8b0a0(a1, 1);
                if ((uint8_t)sub_141859a40(a1->f0xd4_32, 3.0f) != 0) {
                    v6 = 6;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v6);
                    sub_144ecf9b0();
                    return;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_1407fb410(v4, ((struct class_1461bf888 *)(v5))) == 0), 0)) {
                sub_145bf7990(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                v7 = (struct s_144b8b370_36 *)v4->f0x11e8_64;
                if (v7 == NULL || v7->f0x276b_8 == 0) {
                    local_788 = *(uint128_t *)(((char *)((void *)a1)) + 1104);
                    sub_1405bd470(v4, &local_788, 0, ((struct class_1461bf888 *)(v5)));
                }
                v8 = a1->f0x158_32;
                if ((v8 >> 14) & 1) {
                    v9 = atan2f(*(uint128_u *)(((char *)((void *)a1)) + 1072) ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x434_32);
                    *(ptr_u *)local_778 = (void *)&g_1466e16e8;
                    sub_14087ac50(((struct class_1464029b0 *)(local_758)));
                    *(ptr_u *)local_778 = (void *)&g_1466e16d8;
                    *(uint8_t *)&local_758[176] = 0;
                    *(uint32_u *)&local_758[180] = 0x3f800000;
                    *(uint8_t *)&local_758[192] = 0;
                    *(uint64_u *)&local_758[208] = 0x3f3333333ecccccd;
                    *(uint64_u *)&local_758[216] = 0x4234000041a00000;
                    *(uint32_u *)&local_778[16] = 0x471c4000;
                    sub_1411f2c10(((struct class_1464029b0 *)(local_758)));
                    v10 = *(uint64_u *)&g_14a955128;
                    *(uint8_t *)&local_758[112] = 0;
                    *(uint64_u *)&local_758[136] = v10;
                    *(uint64_u *)&local_758[120] = 0;
                    *(uint32_u *)&local_758[160] = 0xbf800000;
                    *(uint32_u *)&local_758[152] = 0;
                    *(uint8_t *)&local_758[176] = 0;
                    *(uint8_t *)&local_758[192] = 0;
                    sub_14087ac80(((struct class_1466e16d8 *)(local_778)), 1);
                    sub_1411f2b40(((struct class_1466e16d8 *)(local_778)), v9);
                    sub_1405bd7f0(v4, ((struct s_140003340_34 *)(local_778)), ((struct class_1461bf888 *)(v5)));
                    v11 = a1->f0x158_32;
                } else {
                    v11 = v8;
                }
                if ((v11 >> 18) & 1) {
                    *(uint8_t *)local_778 = 0;
                } else if (*(uint8_t *)&g_14a954d82 != 1) {
                    *(uint8_t *)local_778 = 0;
                } else {
                    v12 = sub_141df2fa0(a1, 0);
                    *(uint8_t *)local_778 = 0;
                    if ((uint8_t)v12 == 0) goto L_b69;
                }
            } else {
                v13 = a1->f0x158_32;
                if ((v13 >> 18) & 1) {
                    v14 = v13;
                } else {
                    if ((uint8_t)sub_141df2fa0(a1, 1) != 0) {
                        if (__builtin_expect(!!(*(int32_u *)&g_14a954dac <= a1->f0x470_8), 0)) {
                            *(uint8_t *)local_778 = 0;
                            goto L_b69;
                        }
                        ((struct class_1466e1790 *)((struct class_1466e1790 *)local_388))->ctor();
                        sub_144b8c170(a1, ((struct s_144b8c170_1 *)(local_388)), a2);
                        v15 = *(uint32_u *)&local_388[784];
                        v16 = a1->f0x158_32;
                        if (((uint8_t)v15 & 5) == 0) {
                            if (!((v16 >> 14) & 1)) {
                                v17 = v16 | 0x4000;
                                a1->f0x158_32 = v17;
                            }
                        } else if ((v16 >> 14) & 1) {
                            v18 = v16 & 0xffffbfff;
                            a1->f0x158_32 = v18;
                        }
                        sub_144b8c820(a1, a2, v15);
                        ((struct class_14641c458 *)((struct class_14641c458 *)local_778))->ctor_3();
                        v19 = ((struct class_14641c4c0 *)(*(ptr_u *)&local_758[40]));
                        if (v19 != NULL) {
                            v19->vt->vf0(v19, 1);
                            *(uint64_u *)&local_758[40] = 0;
                        }
                        if (*(uint32_u *)&local_758[720] != 36) {
                            *(uint32_u *)&local_758[720] = 36;
                        }
                        v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
                        v21 = v20->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v21 == 0xfffffe) break;
                            v22 = (uint64_t)(uint32_t)v21 << 2;
                            v23 = (*(uint32_u *)(v20->f0x28_64 + v22) & 0xffffff) | (v21 & 0xffffffff00000000);
                            v24 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v23);
                            v25 = v21 == v24;
                            if (v21 == v24) {
                                v26 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
                                v27 = v20->f0x28_64 + v22;
                                *(uint32_u *)v27 = *(uint32_u *)v27 | v20->f0x30_32;
                                v28 = (void *)v20->f0x0_64;
                                if (v28 == NULL) break;
                                v29 = ((char *)(v28)) + v20->f0x8_32 * (uint32_t)v21;
                                if (v20->f0x18_64 != 0) {
                                    sub_14004c030(v20, v29);
                                }
                                ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v29))->ctor(((struct s_140f21460_2 *)(local_388)));
                                *(ptr_u *)v29 = (void *)&g_1466e1790;
                                v30 = *(v256_u *)&local_388[800];
                                *(v256_u *)(((char *)(v29)) + 784) = *(v256_u *)&local_388[784];
                                *(v256_u *)(((char *)(v29)) + 800) = v30;
                                if (*(uint64_u *)&local_758[40] != (uint64_t)v29) {
                                    *(ptr_u *)&local_758[40] = v29;
                                    *(uint8_t *)&local_758[48] = 0;
                                }
                                sub_140f20540(v4, ((struct class_1461bf888 *)(local_418)), ((struct class_14641c458 *)(local_778)));
                                sub_140f20b70(((struct class_1461bf888 *)(v5)), ((struct class_1461bf888 *)(local_418)));
                                a1->f0x470_8 = a1->f0x470_8 + 1;
                                ((struct class_14641c458 *)((struct class_14641c458 *)local_778))->dtor();
                                *(uint8_t *)local_778 = 0;
                                goto L_b39;
                            }
                            v21 = v25 ? v21 : v24;
                        }
                        __trap("bp");
                    }
                    v14 = a1->f0x158_32;
                }
                if ((v14 & 0x2c0000) != 0x240000) {
                    *(uint8_t *)local_778 = 0;
                    goto L_b69;
                }
                v31 = (struct s_144b8b370_37 *)sub_144da10f0(a2->f0x9c_32);
                if (v31 == NULL) {
                    *(uint8_t *)local_778 = 0;
                    goto L_b69;
                }
                v32 = (struct s_144b8b370_38 *)sub_145883b50(((struct s_140003340_34 *)(v31->f0x668_64)));
                if (v32 == NULL) {
                    *(uint8_t *)local_778 = 0;
                    goto L_b69;
                }
                if ((v32->f0xd0_32 & 0x7ff) != 280) {
                    *(uint8_t *)local_778 = 0;
                    goto L_b69;
                }
                v33 = sub_144dc06c0(a1->f0x488_32);
                *(uint8_t *)local_778 = 0;
                if ((uint32_t)v33 >= 5000) goto L_b69;
            }
        L_b39:
            if ((a1->f0x159_8 & 0x20) == 0) {
                if ((uint8_t)sub_141df30f0(a1, local_778, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0) == 0) {
                    if ((a1->f0x158_8 & 8) != 0) {
                        if ((a1->f0x2d0_64 | a1->f0x2c0_64) != 0) {
                            if ((uint8_t)sub_144b87b40(a1, 0) != 0) {
                                if (((uint8_t (*)(FD_ANYARGS))((fn_t)a1->f0x2d8_64))(((char *)((void *)a1)) + 704, ((char *)((void *)a1)) + 544)   != 0) {
                                    v34 = a1->f0x158_32;
                                    if (!((v34 >> 8) & 1)) {
                                        a1->f0x158_32 = v34 | 0x100;
                                    }
                                }
                            }
                        }
                    }
                    v35 = sub_144b8c980(a1);
                    v36 = a1->f0x158_32;
                    if ((uint8_t)v35 != (uint8_t)((v36 & 0x40) >> 6)) {
                        a1->f0x158_32 = ((uint32_t)(uint8_t)v35 << 6) | (v36 & 0xffffffbf);
                    }
                    sub_144b87a70(a1);
                    if ((a1->f0x142_8 & 2) != 0) {
                        sub_144ecf9b0();
                        return;
                    }
                    v37 = (void *)sub_144f99170(a2->f0x9c_32);
                    if (v37 != NULL) {
                        if ((uint8_t)sub_140d90500(v37, a1->f0x618_32) != 0) {
                            sub_144ecf9b0();
                            return;
                        }
                    }
                    v38 = a1->f0x190_32;
                    v39 = ((char *)((void *)a1)) + 1560;
                    v40 = (struct s_14305f7b0_1 *)sub_1458952c0(((struct s_1401a8fa0_52 *)(a1)));
                    sub_14305f7b0(a2, v40, v39, v38);
                    sub_144ecf9b0();
                    return;
                }
            }
        }
    L_b69:
        v41 = a1->f0x158_32;
        if (((uint8_t)v41 & 1) == 0) {
            a1->f0x158_32 = v41 | 1;
        }
        if ((uint8_t)sub_145bf7920(((struct s_1412eab00_33 *)(a1))) == 0 || *(uint8_t *)local_778 != 0) {
            v42 = 6;
        } else {
            v42 = (uint32_t)sub_145bf7850(a1, 0);
        }
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v42);
    }
    sub_144ecf9b0();
    return;
}

void sub_144b8ba10(struct class_1466e07f0 *a1, struct s_144b8ba10_1 *a2)
{
    uint32_t v1, v3, v9, v10;
    struct s_14529f360_0 *v2;
    uint64_t v4, v6;
    void *v5;
    struct s_144b8ba10_32 *v7;
    struct s_144b8ba10_33 *v8;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a2->f0x9c_32;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else if ((uint8_t)sub_1451565c0(a1->f0x3b8_32, a1->f0x3d0_32) == 0) {
        v3 = v1;
    } else {
        sub_1419f18e0(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 888)));
        v3 = a2->f0x9c_32;
    }
    if (a1->f0x480_64 != 0) {
        v4 = ((uint64_t)(sub_144d9f7c0(v3)));
        if (v4 != 0) {
            v5 = ((char *)((void *)a1)) + 1144;
            local_38 = *(uint128_u *)v5;
            sub_1409983c0(((struct s_1409983c0_0 *)(v4 + 8144)), &local_38);
            *(uint128_u *)v5 = 0;
            v3 = a2->f0x9c_32;
        }
    }
    v6 = sub_144e6ea40(v3);
    if (v6 != 0) {
        sub_1400b25e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v6))))), 0x22a10524);
    }
    sub_144b8c0d0(a2);
    if (__builtin_expect(!!((a1->f0x15a_8 & 4) == 0), 1)) {
        sub_144ecf9b0(); return;
    }
    sub_145e8e510(a1);
    if ((a1->f0x15a_8 & 0x20) != 0) {
        sub_144ecf9b0(); return;
    }
    v7 = (struct s_144b8ba10_32 *)a1->f0x4a8_64;
    if (v7 == NULL) {
        a1->f0x5f8_32 = 0;
        sub_144ecf9b0(); return;
    }
    v8 = (struct s_144b8ba10_33 *)v7->f0x18_64;
    v9 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
    if (__builtin_expect(!!(v9 == 1), 0)) {
        VCALL(v7, 0)(v7, 1);
    }
    if (v8 != NULL) {
        v10 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v10 == 1), 0)) {
            VCALL(v8, 0)(v8, 1);
        }
    }
    a1->f0x4a8_64 = 0;
    a1->f0x5f8_32 = 0;
    sub_144ecf9b0(); return;
}

void sub_144b8bb50(struct class_1466e07f0 *a1)
{
    v256_t v1;
    uint8_t local_58[32];
    uint8_t local_30[32];

    sub_144dd57c0(((struct s_1401850f0_32 *)(local_30)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    v1 = *(v256_u *)local_30;
    *(ptr_u *)&local_30[24] = (void *)sub_14095eb60;
    *(v256_u *)local_58 = v1;
    *(v256_u *)(((char *)((void *)a1)) + 1264) = v1;
    return;
}

void sub_144b8bbb0(struct class_1466e07f0 *a1, struct s_144b8bbb0_1 *a2)
{
    struct s_144b8bbb0_32 *v1;
    struct s_144b8bbb0_33 *v2;
    void *v3, *v7;
    uint32_t v4, v12;
    struct s_144b8bbb0_34 *v5;
    uint8_t v6;
    uint16_t v8, v9;
    float v10;
    struct s_144b8bbb0_35 *v11;
    uint32_t local_44;
    uint64_t local_40;
    uint8_t local_38[8];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_145bf77e0(a1) == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 6);
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_141859a40(a1->f0xd4_32, 12.0f) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 6);
        sub_144ecf9b0(); return;
    }
    sub_1414b6bb0(a2);
    local_40 = 0;
    sub_145ace2e0(((struct s_1412eab00_33 *)(a1)), &local_40, local_38);
    v1 = (struct s_144b8bbb0_32 *)sub_1458952c0(((struct s_1401a8fa0_52 *)(a1)));
    if ((a1->f0x142_8 & 2) == 0) {
        v2 = (struct s_144b8bbb0_33 *)local_40;
        if (v2 == NULL || (v2->f0x78_8 & 2) == 0) {
            v3 = (void *)sub_144f99170(a2->f0x9c_32);
            if (__builtin_expect(!!(v3 == NULL), 0)) {
                sub_14305f7b0(a2, v1, ((char *)((void *)a1)) + 1560, a1->f0x190_32);
            } else if ((uint8_t)sub_140d90500(v3, a1->f0x618_32) == 0) {
                sub_14305f7b0(a2, v1, ((char *)((void *)a1)) + 1560, a1->f0x190_32);
            }
        }
    }
    if (v1 != NULL && a1->f0x2e0_32 == 0 && v1->f0x30_8 == 3) {
        if ((uint8_t)sub_144b89ba0(a1, v1) != 0) {
            sub_144b8b0a0(a1, 5);
        }
    }
    v4 = a1->f0x158_32;
    if ((v4 & 0x410) == 0) {
        if ((uint8_t)sub_144b88e60(((struct s_1412eab00_33 *)(a1)), a2) == 0) {
            sub_144ecf9b0(); return;
        }
        sub_144b88f80(((struct s_1412eab00_33 *)(a1)));
        sub_144b891a0(((struct s_1412eab00_33 *)(a1)), a2);
        sub_144b879d0(((struct s_1412eab00_33 *)(a1)));
    }
    v5 = (struct s_144b8bbb0_34 *)sub_145bf76a0(a1);
    if (v5 == NULL) {
        v6 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 3))(v5)   == 0) {
        v6 = 0;
    } else {
        v7 = (void *)sub_144da10f0(a2->f0x9c_32);
        if (v7 != NULL) {
            sub_1404e1a70(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xd0_32, 1);
            sub_141363d90(v7, 1);
        }
        v8 = v5->f0x10_16;
        if ((uint8_t)sub_1430d0d70(v8) == 0) {
            v9 = v8;
        } else {
            v10 = a1->f0xd4_f32;
            if (v10 != 0.0f) {
                local_44 = 0xbf800000;
                if ((uint8_t)sub_144b89770(((struct s_1412eab00_33 *)(a1)), &local_44) != 0) {
                    sub_141148d40(v5);
                }
                v9 = v5->f0x10_16;
            } else {
                v9 = v8;
            }
        }
        v6 = 1;
        if (v9 != 4 || (v5->f0x804_8 & 0x40) != 0) {
            v11 = (struct s_144b8bbb0_35 *)v5->f0x7c0_64;
            if (sub_140380580(((struct class_14633aab0 *)(*(uint64_u *)((v11 != NULL ? (uint64_t)v11 : (uint64_t)v5 + 1520) + 80))), 0x7e446a54) == 0) {
                if ((uint8_t)sub_141ff12c0(((struct class_1463cbb20 *)(v5))) == 0) {
                    v6 = 0;
                } else {
                    sub_140f7b380(v5, 1);
                    sub_144b8b0a0(a1, 4);
                    v6 = 0;
                }
            }
        }
    }
    if ((a1->f0x159_8 & 0x10) != 0) {
        sub_141df2db0(a1, a2, 1);
    } else {
        v12 = (v4 >> 10) & 1;
        sub_141df2db0(a1, a2, v6 | (uint8_t)v12);
        if (v12 == 0) {
            sub_144b87a70(a1);
            sub_144ecf9b0(); return;
        }
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 6);
    sub_144ecf9b0(); return;
}

void sub_144b8be50(struct class_1466e07f0 *a1, struct s_144b8be50_1 *a2)
{
    struct s_144b8be50_32 *v1;
    struct s_144b8be50_33 *v2;
    void *v3, *v6;
    uint32_t v4, v7, v9, v10;
    struct s_144b8be50_34 *v5;
    v256_t v8;
    uint64_t local_38;
    uint8_t local_30[8];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_145bf77e0(a1) == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 6);
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_141859a40(a1->f0xd4_32, 12.0f) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 6);
        sub_144ecf9b0(); return;
    }
    sub_1414b6bb0(a2);
    local_38 = 0;
    sub_145ace2e0(((struct s_1412eab00_33 *)(a1)), &local_38, local_30);
    v1 = (struct s_144b8be50_32 *)sub_1458952c0(((struct s_1401a8fa0_52 *)(a1)));
    if ((a1->f0x142_8 & 2) == 0) {
        v2 = (struct s_144b8be50_33 *)local_38;
        if (v2 == NULL || (v2->f0x78_8 & 2) == 0) {
            v3 = (void *)sub_144f99170(a2->f0x9c_32);
            if (v3 == NULL) {
                sub_14305f7b0(a2, v1, ((char *)((void *)a1)) + 1560, a1->f0x190_32);
            } else if ((uint8_t)sub_140d90500(v3, a1->f0x618_32) == 0) {
                sub_14305f7b0(a2, v1, ((char *)((void *)a1)) + 1560, a1->f0x190_32);
            }
        }
    }
    if (v1 != NULL && a1->f0x2e0_32 == 0 && v1->f0x30_8 == 3) {
        if ((uint8_t)sub_144b89ba0(a1, v1) != 0) {
            sub_144b8b0a0(a1, 5);
        }
    }
    v4 = a1->f0x158_32;
    if (__builtin_expect(!!((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 447) == 0), 1)) {
        v5 = (struct s_144b8be50_34 *)sub_144b82af0(((struct class_1466cbc60 *)(a1->f0x20_64)), a1->f0x68_32);
        if (v5 != NULL) {
            if ((uint8_t)sub_140c39da0((uint32_t)((int32_t)(v5->f0xd0_32 << 7) >> 25)) == 0) {
                if (__builtin_expect(!!((a1->f0x2d0_64 | a1->f0x2c0_64) != 0), 0)) {
                    if ((uint8_t)sub_144b87b40(a1, 1) != 0) {
                        v6 = ((char *)((void *)a1)) + 544;
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a1->f0x2d8_64))(((char *)((void *)a1)) + 704, v6)   != 0) {
                            v7 = a1->f0x158_32;
                            if (!((v7 >> 8) & 1)) {
                                a1->f0x158_32 = v7 | 0x100;
                            }
                            sub_145bf7be0(a1, ((void *)(__noarg)), __noarg);
                            sub_144b87e20(a1);
                            v8 = *(v256_u *)v6;
                            *(v256_u *)(((char *)((void *)v5)) + 416) = *(v256_u *)(((char *)((void *)a1)) + 560);
                            *(v256_u *)(((char *)((void *)v5)) + 400) = v8;
                            sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v5)) + 448)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 592)));
                            v9 = a1->f0x26b_32;
                            v5->f0x1d8_32 = a1->f0x268_32;
                            v5->f0x1db_32 = v9;
                            v5->f0x409_8 = (v5->f0x409_8 & 0xf3) | 8;
                        }
                    }
                }
            } else {
                if (((uint8_t)v4 & 2) == 0) {
                    a1->f0x158_32 = v4 | 2;
                }
                sub_144b879d0(((struct s_1412eab00_33 *)(a1)));
            }
            if ((uint8_t)sub_144a54250(v5) != 0) {
                sub_144b8b0a0(a1, 4);
            }
            v10 = v4 & 0x1000;
            sub_141df2db0(a1, a2, (uint8_t)(v10 >> 12));
            if (__builtin_expect(!!(v10 != 0), 0)) {
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 6);
                sub_144ecf9b0(); return;
            }
            sub_144b87a70(a1);
            sub_144ecf9b0(); return;
        }
    }
    sub_141df2db0(a1, a2, 1);
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 6);
    sub_144ecf9b0(); return;
}

void sub_144b8c0d0(struct s_144b8c0d0_0 *a1)
{
    struct s_140a69640_0 *v1;
    struct s_144b8c0d0_32 *v2;
    uint32_t v3, v5;
    struct s_144b8c0d0_33 *v4;
    uint64_t v6;
    struct s_1402191e0_0 *v7;

    v1 = (struct s_140a69640_0 *)sub_144dd79f0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_144b8c0d0_32 *)sub_140a69640(v1);
        if (v2 != NULL) {
            v2->f0x2766_8 = 1;
        }
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_144b8c0d0_33 *)sub_144d9f7c0(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v4->f0x62c1_8 = v4->f0x62c1_8 & 0xbf;
        v5 = a1->f0x9c_32;
    }
    v6 = sub_144e6ea40(v5);
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_1402191e0_0 *)sub_144e6e9f0(((void *)(v6)));
    sub_1402191e0(v7, 0xc9a5e468);
    sub_1402191e0(v7, 0xeddee86b); return;
}

void sub_144b8c170(struct class_1466e07f0 *a1, struct s_144b8c170_1 *a2, struct s_140fd6b60_0 *a3)
{
    void *v1, *v8;
    uint128_t v2, v26, v27, v28, v29, v30;
    uint64_t v3, v9;
    v256_t v4, v5;
    struct s_144b8c170_32 *v6;
    struct s_144b8c170_33 *v7;
    uint32_t v10, v11, v12, v13, v14, v15, v20, v21, v22, v23, v24, v32, v35, v36, v37, v44, v48, v52;
    uint8_t v16, v17, v18, v19, v42, v46, v50;
    float v25, v31, v33, v38, v39;
    bool v34, v40;
    struct s_144b8c170_34 *v41;
    struct s_144b8c170_35 *v43;
    struct s_144b8c170_36 *v45;
    struct s_144b8c170_37 *v47;
    struct s_144b8c170_38 *v49;
    struct s_144b8c170_39 *v51;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[32];
    uint8_t local_128[224];

    v1 = ((char *)((void *)a1)) + 1104;
    local_158 = *(uint128_t *)v1;
    VCALL(a2, 10)(a2, &local_158);
    v2 = atan2f(*(uint128_u *)(((char *)((void *)a1)) + 1072) ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x434_32);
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
    v3 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_128[112] = 0;
    *(uint64_u *)&local_128[136] = v3;
    *(uint64_u *)&local_128[120] = 0;
    *(uint32_u *)&local_128[160] = 0xbf800000;
    *(uint32_u *)&local_128[152] = 0;
    *(uint8_t *)&local_128[176] = 0;
    *(uint8_t *)&local_128[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_148)), 1);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_148)), v2);
    a2->f0x200_32 = *(uint32_u *)&local_148[16];
    sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)a2)) + 528)), ((struct s_140792d60_1 *)(local_128)));
    v4 = *(v256_u *)&local_128[132];
    *(v256_u *)(((char *)((void *)a2)) + 640) = *(v256_u *)&local_128[112];
    *(v256_u *)(((char *)((void *)a2)) + 660) = v4;
    v5 = *(v256_u *)&local_128[192];
    *(v256_u *)(((char *)((void *)a2)) + 704) = *(v256_u *)&local_128[176];
    *(v256_u *)(((char *)((void *)a2)) + 720) = v5;
    v6 = (struct s_144b8c170_32 *)sub_145acd5d0(a1);
    v7 = (struct s_144b8c170_33 *)sub_1401503e0(((struct s_14012d550_32 *)(a1->f0x1b0_64)));
    a2->f0x311_8 = a2->f0x311_8 | 0xc;
    v8 = ((char *)((void *)a2)) + 112;
    v9 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    sub_140402630(((struct s_1401bd0b0_0 *)(v8)), 14, 1);
    sub_140402630(((struct s_1401bd0b0_0 *)(v8)), 13, 1);
    v10 = a1->f0x140_32;
    if ((v10 >> 13) & 1) {
        a2->f0x310_8 = a2->f0x310_8 | 0x40;
        v11 = a1->f0x140_32;
    } else {
        v11 = v10;
    }
    if (!((uint8_t)sub_145acd590((uint16_t)v11, ((struct s_14012d550_32 *)(a1->f0x1b0_64)), v9) == 0)) {
        if (v6 == NULL) {
            if (!((v11 >> 23) & 1)) {
                v16 = 1;
                v17 = 1;
                v18 = 0;
                goto L_b32;
            }
            v13 = a2->f0x310_32 | 8;
            a2->f0x310_32 = v13;
            goto L_b48;
        }
        v15 = v6->f0x4c_32;
        v19 = 1;
        v16 = 1;
        v17 = 1;
        v18 = 0;
    } else {
        if (v6 == NULL) {
            v12 = a2->f0x310_32 | 5;
            v13 = v12 | 0x100;
            a2->f0x310_32 = v13;
            goto L_b48;
        }
        if (v7 == NULL || v7->f0x8_32 != 3) {
            v14 = v6->f0x4c_32;
            if (((uint8_t)v14 & 0xe0) != 0) {
                v15 = v14;
                v16 = 1;
                v17 = (uint8_t)v14 >> 7;
                v18 = (v14 & 0x40) >> 6;
                v19 = (v15 & 0x10) >> 4;
            } else {
                v15 = v14;
                v16 = 0;
                v17 = 0;
                v18 = 0;
                v19 = (v15 & 0x10) >> 4;
            }
        } else {
            v15 = v6->f0x4c_32;
            v16 = 0;
            v17 = 0;
            v18 = 0;
            v19 = (v15 & 0x10) >> 4;
        }
    }
    if (((uint8_t)v15 & 8) != 0) {
        a2->f0x310_8 = a2->f0x310_8 | 0x20;
        v15 = v6->f0x4c_32;
    }
    if ((v15 >> 12) & 1) {
        a2->f0x311_8 = a2->f0x311_8 | 0x10;
        v15 = v6->f0x4c_32;
    }
    if ((v15 & 0x18000) != 0) {
        if (__builtin_expect(!!((int16_t)v15 <= -1), 1)) {
            a2->f0x312_8 = a2->f0x312_8 | 2;
            v15 = v6->f0x4c_32;
        }
        if ((v15 >> 16) & 1) {
            a2->f0x312_8 = a2->f0x312_8 | 4;
            v15 = v6->f0x4c_32;
        }
        a2->f0x338_64 = *(uint64_u *)&g_14a954da4;
    }
    if (__builtin_expect(!!((v15 >> 17) & 1), 1)) {
        v20 = a2->f0x310_32 | 0x80000;
        a2->f0x310_32 = v20;
        if (v19 == 0) {
            v21 = v20;
            v13 = v21 | 5;
            a2->f0x310_32 = v13;
            goto L_b41;
        }
    } else if (v19 == 0) {
        v22 = a2->f0x310_32;
        v13 = v22 | 5;
        a2->f0x310_32 = v13;
        goto L_b41;
    }
    if ((int8_t)a1->f0x142_8 < 0) {
        v13 = a2->f0x310_32 | 8;
        a2->f0x310_32 = v13;
        goto L_b41;
    }
L_b32:
    if ((uint8_t)sub_145acdc50(((struct s_1412eab00_33 *)(a1)), ((struct s_14029a420_1 *)(local_148))) == 0) {
        v13 = a2->f0x310_32;
    } else if ((uint8_t)sub_144b899e0(a1) == 0) {
        v13 = a2->f0x310_32;
    } else if ((uint8_t)sub_145e8e190(a1, a3, local_148) == 0) {
        v13 = a2->f0x310_32;
    } else if ((uint8_t)sub_14173aab0(a3, 0, 0.05f, -1.0f) == 0) {
        v13 = a2->f0x310_32;
    } else {
        a2->f0x310_8 = a2->f0x310_8 | 8;
        v13 = a2->f0x310_32;
    }
L_b41:
    if (v16 == 0) {
        v13 = v13 | 0x100;
        a2->f0x310_32 = v13;
    } else {
        if (v17 == 0) {
            v23 = v13 | 2;
            a2->f0x310_32 = v23;
            v13 = v23;
        }
        if (v18 != 0) {
            v13 = v13 | 0x200;
            a2->f0x310_32 = v13;
        }
    }
L_b48:
    if (((uint8_t)v13 & 4) == 0) {
        a2->f0x334_32 = *(uint32_u *)&g_14a954d7c;
    }
    if (*(uint8_t *)&g_14a954d80 == 1) {
        v24 = v13 | 0x4000;
        a2->f0x310_32 = v24;
        v13 = v24;
    }
    if (*(uint8_t *)&g_14a954d81 == 1) {
        a2->f0x310_32 = v13 | 0x2000;
    }
    sub_144b8ca50(a1, ((struct s_1403cd040_0 *)(&local_188)));
    v25 = *(float_u *)&g_14a954d58;
    if (v25 >= 0.0f) {
        a2->f0x32c_f32 = v25 * v25;
        v26 = sub_144e2d5a0(((struct s_140341340_1 *)(&local_188)), a3, local_148, 2, 0);
        if (as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(&g_14a954d5c)), a3, local_148, 2, 0)) > as_f32((uint32_t)v26)) {
            v27 = *(uint128_t *)v1;
            local_178 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            sub_144dc3790(&local_178, &local_168);
            v28 = v_fsub32x4(local_168, v27);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > a2->f0x32c_f32) {
                local_188 = *(uint128_u *)&g_14a954d5c;
            }
        }
    }
    sub_143060af0(((struct s_1400f8e20_33 *)(local_148)), a3, ((struct s_140003340_36 *)(&local_188)));
    v31 = *(float_u *)local_148;
    v32 = *(uint32_u *)&local_148[12];
    v33 = a2->f0x60_f32;
    v34 = f32_unordered(v31, v33);
    if (f32_lessgreater(v31, v33)) {
        v35 = *(uint32_u *)&local_148[4];
        v36 = *(uint32_u *)&local_148[8];
    } else if (v34) {
        v35 = *(uint32_u *)&local_148[4];
        v36 = *(uint32_u *)&local_148[8];
    } else if (v32 != a2->f0x6c_32) {
        v36 = *(uint32_u *)&local_148[8];
        v35 = *(uint32_u *)&local_148[4];
    } else {
        v37 = *(uint32_u *)&local_148[8];
        if (v37 != a2->f0x68_32) {
            v35 = *(uint32_u *)&local_148[4];
            v36 = *(uint32_u *)&local_148[8];
        } else {
            v38 = *(float_u *)&local_148[4];
            v39 = a2->f0x64_f32;
            v40 = f32_unordered(v38, v39);
            if (!f32_lessgreater(v38, v39) && !v40) goto L_b67;
            v35 = as_u32(v38);
            v36 = v37;
        }
    }
    a2->f0x60_f32 = v31;
    a2->f0x64_32 = v35;
    a2->f0x6c_32 = v32;
    a2->f0x68_32 = v36;
L_b67:
    a2->f0x2f4_32 = (uint32_t)sub_145e8e3c0(a1, 1, __noarg);
    v41 = (struct s_144b8c170_34 *)sub_1458952c0(((struct s_1401a8fa0_52 *)(a1)));
    if (v41 != NULL) {
        if ((uint8_t)sub_144b884d0(a1, v41) != 0) {
            v42 = v41->f0x30_8;
            v43 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v42 << 3))));
            v44 = (uint32_t)(((uint64_t)v41 - v43->f0x0_64) / v43->f0x8_32) & 0x1ffff;
            a2->f0x314_32 = (((uint32_t)v42 & 0x1f) << 17) | v44 | ((*(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2)) << 5) & 0xffc00000);
        }
        v45 = (struct s_144b8c170_36 *)sub_144b8cb50(v41);
        if (v45 != NULL) {
            v46 = v45->f0x30_8;
            v47 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v46 << 3))));
            v48 = (uint32_t)(((uint64_t)v45 - v47->f0x0_64) / v47->f0x8_32) & 0x1ffff;
            a2->f0x31c_32 = (((uint32_t)v46 & 0x1f) << 17) | v48 | ((*(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2)) << 5) & 0xffc00000);
        }
    }
    *(uint64_u *)&local_148[8] = 0x3f80000000000000;
    *(uint64_u *)local_148 = 0;
    *(uint128_t *)&local_148[16] = 0;
    *(uint64_u *)local_128 = 0x3f8000003f800000;
    *(uint64_u *)&local_128[8] = 0x3f8000003f800000;
    *(uint128_t *)&local_128[16] = 0;
    *(uint32_u *)&local_128[32] = 0x1ffff;
    *(uint64_u *)&local_128[36] = 0;
    *(uint16_u *)&local_128[44] = 255;
    *(uint8_t *)&local_128[46] = 0;
    if ((uint8_t)sub_145ace430(((struct s_1412eab00_33 *)(a1)), ((struct s_1402da0c0_46 *)(local_148))) != 0) {
        v49 = (struct s_144b8c170_38 *)sub_144fde790(*(uint32_u *)&local_128[32], (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_128[44]);
        if (v49 != NULL) {
            if (((uint64_t)(sub_140debe80(a3))) == (uint64_t)v49) {
                v50 = v49->f0x30_8;
                v51 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v50 << 3))));
                v52 = (uint32_t)(((uint64_t)v49 - v51->f0x0_64) / v51->f0x8_32) & 0x1ffff;
                a2->f0x318_32 = (((uint32_t)v50 & 0x1f) << 17) | v52 | ((*(uint32_u *)(v51->f0x28_64 + ((uint64_t)v52 << 2)) << 5) & 0xffc00000);
            }
        }
    }
    return;
}

__regs_t sub_144b8c820(struct class_1466e07f0 *a1, struct s_144b8c820_1 *a2, uint32_t a3)
{
    struct s_140a69640_0 *v1;
    struct s_144b8c820_32 *v2;
    uint64_t v3, v11;
    uint128_t v4;
    struct s_144b8c820_33 *v5;
    void *v6;
    struct s_140264ac0_0 *v7;
    struct s_144b8c820_34 *v8;
    uint32_t v9;
    struct s_144fa4df0_1 *v10;
    uint8_t local_22;
    uint8_t local_21;

    if (__builtin_expect(!!(((uint8_t)((a3 >> 9) & 1) | ((a3 & 0x102) == 0)) == 0), 1)) {
        v1 = (struct s_140a69640_0 *)sub_144dd79f0(a2->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_144b8c820_32 *)sub_140a69640(v1);
            if (v2 != NULL) {
                v2->f0x2766_8 = 0;
            }
        }
    }
    v3 = ((int32_t (*)(FD_ANYARGS))sub_144b899e0)(a1,   &v4);
    if ((uint8_t)v3 != 0) {
        v5 = (struct s_144b8c820_33 *)sub_144d9f7c0(a2->f0x9c_32);
        if (__builtin_expect(!!(v5 != NULL), 1)) {
            v5->f0x62c1_8 = v5->f0x62c1_8 | 0x40;
        }
    }
    v6 = (void *)sub_144e6ea40(a2->f0x9c_32);
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return __regs(  (uint64_t)v6,   v4);
    }
    v7 = (struct s_140264ac0_0 *)sub_144e6e9f0(v6);
    local_21 = 1;
    ((uint64_t (*)(FD_ANYARGS))sub_140264ac0)(v7, 0xeddee86b, &local_21, 0x8000,   &v4);
    v8 = (struct s_144b8c820_34 *)sub_145acd5d0(a1);
    if (v8 != NULL) {
        v9 = v8->f0x4c_32;
        if (!((v9 >> 18) & 1)) {
            if (!((v9 >> 19) & 1)) goto L_b14;
            if ((uint8_t)sub_144fa4c80(a2, 28) == 0) {
                v10 = (struct s_144fa4df0_1 *)sub_145895290(((struct s_1403454d0_1 *)(a1)));
                if (v10 != NULL) {
                    if ((uint8_t)sub_144fa4c80(v10, 28) != 0) goto L_b13;
                }
                v11 = ((int8_t (*)(FD_ANYARGS))sub_140fd6b60)(a2, 0, 1,   &v4);
                if ((uint8_t)v11 == 0) goto L_b14;
            }
        }
    L_b13:
        local_22 = 1;
        ((uint64_t (*)(FD_ANYARGS))sub_140264ac0)(v7, 0xc9a5e468, &local_22, 0x8000,   &v4);
    }
L_b14:
    v6 = (void *)sub_144d9f7c0(a2->f0x9c_32);
    if (v6 != NULL) {
        return __tailcall(sub_140a00ca0(((struct s_140030170_0 *)(((char *)(v6)) + 8144))));
    }
    return __regs(  (uint64_t)v6,   v4);
}

int8_t sub_144b8c980(struct class_1466e07f0 *a1)
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10;
    uint8_t local_78[64];
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_145acdc50(((struct s_1412eab00_33 *)(a1)), ((struct s_14029a420_1 *)(local_78)));
        if ((uint8_t)v2 != 0) {
            local_38 = *(uint128_t *)(((char *)(v1)) + 112);
            sub_144dc3790(&local_38, &local_28);
            v3 = *(uint128_t *)local_78;
            v4 = *(uint128_t *)&local_78[32];
            v5 = *(uint128_t *)&local_78[16];
            v6 = v_fsub32x4(local_28, *(uint128_u *)&local_78[48]);
            v7 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
            v8 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
            v9 = (uint32_t)v6;
            v10 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v7, v8, 0, 4, 1, 5), v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
            return 0.0f > as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3));
        }
    }
    return 0;
}

void sub_144b8ca50(struct class_1466e07f0 *a1, struct s_144b8ca50_1 *a2)
{
    uint32_t v1;
    float v2;
    struct s_144b8ca50_32 *v3;
    struct s_140394fb0_0 *v4;
    uint64_t v5, v6, v7;

    v1 = a1->f0x46c_32;
    if (v1 != 0) {
        if (v1 != 5) {
            v2 = a1->f0x460_f32;
        } else {
            v2 = a1->f0x460_f32;
            if (1e-6f >= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) goto L_b3;
        }
        a2->f0x0_f32 = v2;
        a2->f0x4_32 = a1->f0x464_32;
        a2->f0x8_32 = a1->f0x468_32;
        a2->f0xc_32 = v1;
        return;
    }
L_b3:
    v3 = (struct s_144b8ca50_32 *)a1->f0x1b0_64;
    if (v3 == NULL) {
        v4 = (struct s_140394fb0_0 *)a1->f0x10_64;
    } else {
        a2->f0x0_64 = 0x3f00000000000000;
        a2->f0x8_64 = 0;
        v4 = (struct s_140394fb0_0 *)a1->f0x10_64;
        ((void (*)(FD_ANYARGS))sub_1430609e0)(a2, v3->f0x10_64, v4,   &v5);
        if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
            return;
        }
    }
    if ((uint8_t)sub_140fd6b60(v4, 0, 1) != 0) {
        v6 = *(uint64_u *)&g_14a954d6c;
        v7 = *(uint64_u *)&g_14a954d74;
    } else if (v4 == NULL) {
        v6 = *(uint64_u *)&g_14a954e40;
        v7 = *(uint64_u *)&g_14a954e48;
    } else if ((uint8_t)sub_140394fa0(v4) == 0) {
        v6 = *(uint64_u *)&g_14a954e40;
        v7 = *(uint64_u *)&g_14a954e48;
    } else {
        v6 = *(uint64_u *)&g_14a954d6c;
        v7 = *(uint64_u *)&g_14a954d74;
    }
    a2->f0x0_64 = v6;
    a2->f0x8_64 = v7;
    return;
}

void *sub_144b8cb50(struct s_144b8cb50_0 *a1)
{
    struct s_144b8cb50_32 *v1;
    uint32_t v2, v5, v6, v10, v13, v14;
    uint64_t v3, v11;
    struct s_144b8cb50_33 *v4;
    void *v7, *v8;
    struct s_144b8cb50_34 *v9;
    struct s_144b8cb50_35 *v12;

    v1 = (struct s_144b8cb50_32 *)sub_144fa4e80(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x438_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return NULL;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return NULL;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return NULL;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return NULL;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return NULL;
    }
    v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
    if ((uint8_t)sub_144fa4c80(a1, 59) != 0) {
        return v8;
    }
    if (!(((uint32_t)28 >> (*(uint32_u *)(((char *)(v8)) + 48) & 0x1f)) & 1)) {
        return NULL;
    }
    if ((uint8_t)sub_144fa4c80(((struct s_1400016d0_33 *)(v8)), 59) == 0) {
        return NULL;
    }
    v9 = (struct s_144b8cb50_34 *)sub_144fa4e80(*(uint32_u *)(((char *)(v8)) + 156));
    if (v9 != NULL) {
        v10 = v9->f0x438_32;
        v11 = (uint64_t)v10 & 0x1ffff;
        if (v11 != 0x1ffff) {
            v12 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
            if (v12 != NULL) {
                v13 = v12->f0x30_32;
                v14 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                return (void *)((((v10 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

void sub_144b8ccb0(struct s_144b8ccb0_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint32_t v1;
    struct s_144b8ccb0_32 *v2;
    uint64_t v3;
    void *v4;
    uint128_t local_28;

    if (a4 == NULL) {
        return;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a4, 1))(a4, 0x3cb118)   != 0 || a3 == NULL), 1)) {
        return;
    }
    if ((a1->f0x158_32 & 0x200000) == 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3, 0x3cb118)   == 0) {
        return;
    }
    v1 = a1->f0x158_32;
    if (!((v1 >> 13) & 1)) {
        a1->f0x158_32 = v1 | 0x2000;
    }
    if (a1->f0x480_64 != 0) {
        v2 = (struct s_144b8ccb0_32 *)a1->f0x10_64;
        if (v2 != NULL) {
            v3 = ((uint64_t)(sub_144d9f7c0(v2->f0x9c_32)));
            if (v3 != 0) {
                v4 = ((char *)((void *)a1)) + 1144;
                local_28 = *(uint128_u *)v4;
                sub_1409983c0(((struct s_1409983c0_0 *)(v3 + 8144)), &local_28);
                *(uint128_u *)v4 = 0;
            }
        }
    }
    return;
}

struct class_1466e07f0 *sub_144b8cd70(struct class_1466e07f0 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_144b8ccb0;
    return a1;
}

int8_t sub_144b8cd80(struct s_144b8cd80_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x48_32 != 0;
}

uint64_t sub_144b8cd90(uint32_t a1, struct s_144b8cd90_1 *a2)
{
    uint64_t v1, v5;
    uint8_t v2;
    int32_t v3;
    void *v4;

    v1 = ((uint64_t)(sub_144d9f7c0(a1)));
    v2 = v1 == 0;
    if (((a2 == NULL) | v2) != 0) {
        return   (v1 & 0xffffffffffffff00) | v2;
    }
    v3 = a2->f0x48_32;
    v4 = (void *)(v1 + 8144);
    if (((uint8_t)v3 & 1) == 0) {
        v5 = v3;
    } else {
        sub_140a00ca0(((struct s_140030170_0 *)(v4)));
        v5 = a2->f0x48_32;
    }
    if (((uint8_t)v5 & 2) != 0) {
        sub_140bd3520(((struct s_140030170_0 *)(v4)));
        v5 = a2->f0x48_32;
    }
    if (((uint8_t)v5 & 4) != 0) {
        sub_140fc8c50(((struct s_140030170_0 *)(v4)));
        v5 = a2->f0x48_32;
    }
    if (((uint8_t)v5 & 8) != 0) {
        sub_140437dc0(((struct s_140030170_0 *)(v4)));
        v5 = a2->f0x48_32;
    }
    if (__builtin_expect(!!(((uint8_t)v5 & 0x10) != 0), 0)) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1402651e0)(((struct s_140030170_0 *)(v4)))));
    }
    return   v5;
}

int32_t sub_144b8ce10(struct s_144b8ce10_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v8;
    struct s_1404c8fd0_0 *v2;
    struct s_144b8ce10_32 *v3;
    struct s_144b8ce10_33 *v4, *v5, *v7;
    struct s_1404c8fd0_0 *v6;
    struct s_144a540a0_0 *v9;
    uint32_t local_38;
    uint32_t local_34;

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0x3f800000;
    if ((uint8_t)sub_145750860(a1, 0) == 0) {
        return 0;
    }
    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 != 4) {
        if (v1 != 5) {
            return 0;
        }
        v2 = (struct s_1404c8fd0_0 *)a1->f0x670_64;
        if (v2 == NULL) {
            v3 = (struct s_144b8ce10_32 *)sub_144b82aa0(a1);
            if (v3 == NULL) {
                return 0;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 3))(v3)   == 0) {
                return 0;
            }
            v4 = (struct s_144b8ce10_33 *)v3->f0x7c0_64;
            v5 = ((struct s_1402018a0_1 *)(((char *)((void *)v3)) + 1520));
            v6 = ((struct class_14633aab0 *)(*(ptr_u *)((v4 == NULL ? (uint64_t)v5 : (uint64_t)v4) + 80)));
            if (v6 == NULL) {
                return 0;
            }
            *(uint32_u *)a2 = 0;
            *(uint32_u *)a3 = 0x3f800000;
            if ((uint8_t)sub_1404c8fd0(v6, 0x82d32a3c, a2, a4) == 0) {
                return 0;
            }
            local_38 = 0x3f800000;
            v7 = (struct s_144b8ce10_33 *)v3->f0x7c0_64;
            if (__builtin_expect(!!((uint8_t)sub_1404c8fd0(((struct class_14633aab0 *)(*(uint64_u *)((v7 != NULL ? (uint64_t)v7 : (uint64_t)v5) + 80))), 0x4f55c75c, &local_38, a4) == 0), 1)) {
                return 1;
            }
            v8 = local_38;
        } else {
            *(uint32_u *)a2 = 0;
            *(uint32_u *)a3 = 0x3f800000;
            if ((uint8_t)sub_1404c8fd0(v2, 0x37c0b736, a2, a4) == 0) {
                return 0;
            }
            local_34 = 0x3f800000;
            if ((uint8_t)sub_1404c8fd0(((struct class_14633aab0 *)(a1->f0x670_64)), 0x4971c97b, &local_34, a4) == 0) {
                return 1;
            }
            v8 = local_34;
        }
        *(uint32_u *)a3 = v8;
        return 1;
    }
    v9 = (struct s_144a540a0_0 *)sub_144b82af0(((struct class_1466cbc60 *)(a1->f0x20_64)), a1->f0x68_32);
    if (v9 != NULL) {
        return sub_144a540a0(v9, a2, a3, a4);
    }
    return 0;
}

int8_t sub_144b8cfb0(struct s_144b8cfb0_0 *a1, void *a2)
{
    float v1;

    *(uint32_u *)a2 = 0xbf800000;
    v1 = a1->f0x490_f32;
    if (v1 >= 0.0f) {
        *(uint32_u *)a2 = a1->f0x494_32;
    }
    return v1 >= 0.0f;
}

uint64_t sub_144b8cfe0(struct s_144b829a0_0 *a1)
{
    return sub_144b829a0(a1, 0);
}

void sub_144b8cff0(struct s_144b8cff0_0 *a1, void *a2)
{
    struct s_144b8cff0_32 *v1;
    struct s_144b8cff0_33 *v2;
    uint64_t v3;
    uint32_t v4;
    void *v5;
    uint32_t local_2c;

    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_144b8cff0_32 *)a1->f0x20_64;
    }
    if ((uint8_t)sub_145750860(a1, 0) != 0) {
        if (v1 != NULL && (v1->f0xd0_32 & 0x7ff) == 447) {
            sub_144a54200(((struct s_144a54200_0 *)(v1)), a2); return;
        }
        v2 = (struct s_144b8cff0_33 *)sub_144b82aa0(a1);
        if (v2 != NULL) {
            v3 = v2->f0x780_64;
            v4 = v2->f0x7c8_32;
            sub_1430d0e80(v3, v4, &local_2c);
            if (local_2c != 0) {
                sub_1430d0e80(v3, v4, a2); return;
            }
        }
    }
    v5 = (void *)sub_1401503e0(((struct s_14012d550_32 *)(a1->f0x1b0_64)));
    if (v5 != NULL) {
        VCALL(v5, 12)(v5, a2, a1);
        if (*(uint32_u *)a2 != 0) {
            return;
        }
    }
    *(uint32_u *)a2 = 0;
    return;
}

void sub_144b8d0d0(struct s_144b8d0d0_0 *a1, struct s_14589bbd0_1 *a2)
{
    struct s_1404b2810_1 *v1;

    if (a2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144b86830(a2) != 0) {
        v1 = (struct s_1404b2810_1 *)a1->f0x10_64;
        if (v1 != NULL) {
            sub_14589bbd0(((char *)((void *)a1)) + 1176, a2);
            if ((uint8_t)sub_144b88e60(a1, v1) != 0) {
                sub_144b88f80(a1);
                sub_144b891a0(a1, v1);
                sub_144b879d0(a1); return;
            }
        }
    }
    return;
}

struct class_1466e0c20 *class_1466e0c20::ctor()
{
    uint64_t v1, v2;
    uint128_t local_18;

    local_18 = *(uint128_u *)&g_14a954e50;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor(((struct s_140007b80_0 *)(&local_18)));
    this->vt = ((struct class_1466e0c20_vtbl *)((void *)&g_1466e0c20));
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 480) = 0;
    this->f0x1f0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 504) = 0;
    this->f0x22c_32 = 0;
    this->f0x208_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 524) = v256(0, 0, 0, 0);
    this->f0x230_8 = this->f0x230_8 & 0xf0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xcc;
    if ((*(uint8_t *)&g_14a955029 & 0x10) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955028, 4096);
    }
    if ((*(uint8_t *)&g_14a9550a9 & 0x10) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a8, 4096);
    }
    return this;
}

struct class_1466e0c20 *class_1466e0c20::vf4()
{
    struct s_144b8d210_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v11;
    void *v9, *v12, *v13, *v14;
    struct class_1466e0c20 *v10;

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
            v10 = ((struct class_1466e0c20 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466e0c20 *)(v10))->ctor();
            sub_1443b8220(((struct class_1465f5630 *)(this)), ((struct class_1465f5630 *)(v10)));
            v11 = this->f0x1f0_32;
            v12 = ((char *)((void *)v10)) + 496;
            if (*(uint32_u *)v12 != v11) {
                *(uint32_u *)v12 = v11;
            }
            sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v10)) + 504)), ((struct s_142b7ddb0_1 *)(((char *)((void *)this)) + 504)));
            v13 = ((char *)((void *)v10)) + 544;
            v14 = ((char *)((void *)this)) + 544;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v13, *(uint128_u *)v14)) & 7) != 0) {
                *(uint128_t *)v13 = *(uint128_t *)v14;
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466e0c20::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 0)) {
        if (a2 > 5) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144b8d7f0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b8d790(this);
            return 0;
        case 1:
            if (a3 == 2) {
                sub_144b8da10(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144b8d960(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b8d8f0(this);
            return 0;
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144b8dca0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b8da50(this);
            return 0;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144b8e0d0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b8dd30(this);
            return 0;
        case 4:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144b8e360(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b8e180(this);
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

int32_t class_1466e0c20::vf28()
{
    struct s_144b8d420_32 *v1;
    uint128_t v2, v3;
    struct s_144b8d420_33 *v4;
    uint32_t v5;
    uint64_t v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_144b8d420_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, &local_38);
    sub_144b8d670(this, &local_48, 1);
    v2 = v_fsub32x4(local_38, local_48);
    v3 = v_fmul32x4(v2, v2);
    if (9.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
        v4 = (struct s_144b8d420_33 *)sub_144fa1860(v1->f0x9c_32);
        if (v4 != NULL) {
            v4->f0xe5c_8 = v4->f0xe5c_8 | 0x10;
        }
    }
    if ((this->f0x1f2_8 & 8) != 0) {
        v5 = v1->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v5) != 0) {
            sub_1401e8490(v5);
        }
    }
    this->f0x230_8 = this->f0x230_8 & 0xfb;
    v6 = sub_144e6ea40(v1->f0x9c_32);
    if (v6 != 0) {
        if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v6))))), 0x111d2579b) != 0) {
            this->f0x230_8 = this->f0x230_8 | 4;
        }
    }
    return 0;
}

uint64_t class_1466e0c20::vf31()
{
    struct s_144b8d510_32 *v1;
    uint64_t v2;

    v1 = (struct s_144b8d510_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0x36ca5dd1);
        }
    }
    return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
}

uint64_t class_1466e0c20::vf134(struct class_1466e16d8 *a2)
{
    struct s_144b8d560_32 *v1;
    struct s_140792d60_0 *v2;
    v256_t v3, v4;

    v1 = (struct s_144b8d560_32 *)sub_1443b98b0(this);
    if (v1 != NULL) {
        v1->f0x200_32 = a2->f0x10_32;
        v2 = (struct s_140792d60_0 *)sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)v1)) + 528)), ((struct s_140792d60_1 *)(((char *)((void *)a2)) + 32)));
        v3 = *(v256_u *)(((char *)((void *)a2)) + 164);
        *(v256_u *)(((char *)((void *)v1)) + 640) = *(v256_u *)(((char *)((void *)a2)) + 144);
        *(v256_u *)(((char *)((void *)v1)) + 660) = v3;
        v4 = *(v256_u *)(((char *)((void *)a2)) + 224);
        *(v256_u *)(((char *)((void *)v1)) + 704) = *(v256_u *)(((char *)((void *)a2)) + 208);
        *(v256_u *)(((char *)((void *)v1)) + 720) = v4;
        v1 = (struct s_144b8d560_32 *)v2;
    }
    return (uint64_t)v1;
}

uint128_t class_1466e0c20::vf140()
{
    if ((int8_t)this->f0x1f1_8 > -1) {
        return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf140();
    }
    return 0x3c23d70a;
}

void *class_1466e0c20::vf142(void *a2)
{
    sub_144b8d670(this, a2, 1);
    return a2;
}

uint64_t class_1466e0c20::vf144(uint64_t a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    return sub_144b8d640(this, &local_18);
}

uint64_t sub_144b8d640(struct class_1466e0c20 *a1, void *a2)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)sub_1443b98b0(a1);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        local_18 = *(uint128_t *)a2;
        v1 = (void *)VCALL(v1, 10)(v1, &local_18);
    }
    return (uint64_t)v1;
}

uint64_t sub_144b8d670(struct class_1466e0c20 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    struct s_144b8d670_32 *v3;
    void *v6, *v10;
    uint128_t v8, v9, v11, v12, v13;

    if (a3 == 0) {
        return ((uint64_t)(sub_144b8d750(a1, a2)));
    }
    v1 = a1->f0x208_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return ((uint64_t)(sub_144b8d750(a1, a2)));
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return ((uint64_t)(sub_144b8d750(a1, a2)));
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return ((uint64_t)(sub_144b8d750(a1, a2)));
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return ((uint64_t)(sub_144b8d750(a1, a2)));
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return ((uint64_t)(sub_144b8d750(a1, a2)));
    }
    v7 = (uint32_t)v2 * v3->f0x8_32;
    v8 = a1->f0x224_32;
    v9 = a1->f0x228_32;
    v10 = ((char *)(v6)) + v7;
    v11 = *(uint128_t *)(((char *)(v10)) + 112);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = a1->f0x220_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)(v10)) + 96), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)(v10)) + 80), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)(v10)) + 64), v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11))));
    return v7;
}

void *sub_144b8d750(struct class_1466e0c20 *a1, void *a2)
{
    void *v1;

    v1 = (void *)sub_1443b9840(a1);
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
        return v1;
    }
    return ((void *)(VCALL(v1, 6)(v1, a2)));
}

void sub_144b8d790(struct class_1466e0c20 *a1)
{
    struct s_144b8d790_32 *v1;
    uint32_t v2, v4;
    struct s_144b8d790_33 *v3;

    v1 = (struct s_144b8d790_32 *)sub_1443b98b0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x310_32;
        if (a1->f0x1f0_32 != v2) {
            a1->f0x1f0_32 = v2;
        }
    }
    v3 = (struct s_144b8d790_33 *)a1->f0x10_64;
    if (v3 != NULL) {
        if ((a1->f0x1f2_8 & 8) != 0) {
            v4 = v3->f0x9c_32;
            if ((uint8_t)sub_144da28f0(v4) != 0) {
                sub_1401e8490(v4);
            }
        }
    }
    sub_144b8f1d0(a1); return;
}

void sub_144b8d7f0(struct class_1466e0c20 *a1)
{
    struct s_144b8d7f0_32 *v1;
    struct s_140079270_0 *v2;
    bool v3;
    struct s_144b8d7f0_33 *v4;
    float v5;
    uint128_t v6, v7;
    uint64_t v8;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_144b8e3c0(a1);
    if ((a1->f0x1f2_8 & 2) != 0) {
        v1 = (struct s_144b8d7f0_32 *)a1->f0x10_64;
        if (v1 != NULL) {
            v2 = (struct s_140079270_0 *)sub_144d9f7c0(v1->f0x9c_32);
            if (v2 != NULL) {
                v3 = (uint8_t)sub_144eea730(v2, 1, 0) == 0;
                if (v3 || (a1->f0x230_8 & 4) != 0) {
                    v4 = (struct s_144b8d7f0_33 *)sub_1443b98b0(a1);
                    if (v4 != NULL) {
                        local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                        sub_144dc3790(&local_58, &local_38);
                        sub_144b8d670(a1, &local_48, 1);
                        v5 = v4->f0x338_f32;
                        v6 = v_fsub32x4(local_38, local_48);
                        v7 = v_fmul32x4(v6, v6);
                        if (v5 * v5 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
                            if (v3) {
                                v8 = 1;
                                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8);
                                return;
                            }
                            sub_144b8eef0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                        }
                    }
                }
            }
        }
    }
    v8 = (uint32_t)sub_144b8ef60(a1);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8);
    return;
}

__regs_t sub_144b8d8f0(struct class_1466e0c20 *a1)
{
    uint128_t v1, v3;
    struct s_144b8d8f0_32 *v2, *v4;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint64_u *)&g_14aaf3f98;
    v2 = (struct s_144b8d8f0_32 *)a1->f0x10_64;
    local_28 = *(uint64_u *)&g_14aaf3fa0;
    local_18 = v1;
    ((uint64_t (*)(FD_ANYARGS))sub_140aef9d0)(v2, &local_18, &local_28,   &v3);
    v4 = (struct s_144b8d8f0_32 *)a1->f0x10_64;
    if (v4 != NULL) {
        v4 = (struct s_144b8d8f0_32 *)sub_144d9f7c0(v4->f0x9c_32);
        if (v4 != NULL) {
            return __tailcall(sub_140bd3520(((struct s_140030170_0 *)(((char *)((void *)v4)) + 8144))));
        }
    }
    return __regs(  (uint64_t)v4,   v3);
}

void sub_144b8d960(struct class_1466e0c20 *a1)
{
    struct s_144b8d960_32 *v1;
    uint64_t v2;
    struct s_144b8d960_33 *v3;
    struct s_144e409c0_0 *v4;
    uint128_t v5, v6, v7;
    uint128_t local_28;

    sub_144b8e3c0(a1);
    v1 = (struct s_144b8d960_32 *)sub_1443b98b0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (a1->f0xd4_f32 > v1->f0x33c_f32) {
            v2 = sub_144b8ef60(a1);
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v2); return;
        }
    }
    v3 = (struct s_144b8d960_33 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_144b8eb00(a1, v3, 0) == 0), 1)) {
        v4 = (struct s_144e409c0_0 *)sub_144e63d10(v3->f0x9c_32);
        if (v4 != NULL) {
            sub_144e409c0(v4, &local_28);
            v5 = local_28;
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            if (__builtin_expect(!!(0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))), 0)) {
                v2 = sub_144b8ef60(a1);
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v2); return;
            }
        }
    }
    return;
}

void sub_144b8da10(struct class_1466e0c20 *a1)
{
    if ((a1->f0x230_8 & 4) != 0) {
        sub_144b8eef0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    }
    if ((a1->f0xd0_32 & 0x1fc0000) == 0xc0000) {
        a1->f0x230_8 = a1->f0x230_8 | 8;
    }
    return;
}

void sub_144b8da50(struct class_1466e0c20 *a1)
{
    uint128_t v1;
    uint64_t v2, v5;
    uint32_t v3, v4, v7, v8;
    struct s_144b8da50_32 *v6;
    void *v9, *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    uint128_t local_3a8;
    uint8_t local_398[16];
    uint8_t local_388[16];
    uint64_t local_378;
    uint8_t local_348[448];
    uint8_t local_188[20];
    uint8_t local_168[238];
    uint64_t local_68;
    uint8_t local_60[26];

    sub_144b8d670(a1, local_398, 1);
    sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_388)));
    ((struct class_1466e5460 *)((struct class_1466e5460 *)&local_378))->ctor(((struct s_140007b80_0 *)(local_388)), local_398);
    *(uint32_u *)&local_168[228] = (uint32_t)((struct class_1466e0c20 *)(a1))->vf140();
    if ((a1->f0x1f0_8 & 4) == 0) {
        ((void (*)(FD_ANYARGS))sub_144b8e970)(a1,   &v1);
        *(uint32_u *)&local_188[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_168)));
        *(uint8_t *)&local_168[112] = 0;
        v2 = *(uint64_u *)&g_14a955128;
        *(uint64_u *)&local_168[136] = v2;
        *(uint64_u *)&local_168[120] = 0;
        *(uint32_u *)&local_168[160] = 0xbf800000;
        *(uint32_u *)&local_168[152] = 0;
        *(uint8_t *)&local_168[176] = 0;
        *(uint8_t *)&local_168[192] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_188)), 1);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_188)), v1);
    }
    sub_145302dc0(&local_68, ((struct s_1400016d0_33 *)(sub_144b8ee70(a1))));
    v3 = a1->f0x1f0_32;
    *(uint8_t *)&local_168[237] = !((v3 >> 8) & 1);
    *(uint8_t *)&local_168[236] = ((uint8_t)v3 & 2) == 0;
    *(uint8_t *)&local_60[25] = (uint8_t)(v3 >> 9) & 1;
    *(uint8_t *)&local_60[23] = (uint8_t)(v3 >> 14) & 1;
    *(uint8_t *)&local_60[24] = (uint8_t)(v3 >> 13) & 1;
    v4 = a1->f0x208_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 != NULL) {
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
                v8 = v6->f0x30_32;
                if ((v7 & v8) == v8) {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 != NULL) {
                        v10 = ((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32;
                        local_3a8 = *(uint128_t *)(((char *)((void *)a1)) + 544);
                        sub_1451b9ca0(local_348, &local_3a8);
                        sub_145302dc0(local_60, ((struct s_1400016d0_33 *)(v10)));
                    }
                }
            }
        }
    }
    sub_1411f2d00(((struct class_1465f5630 *)(a1)), ((struct s_1411f3b50_1 *)(&local_378)), 0);
    local_378 = (uint64_t)&g_1466e5460;
    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_60));
    if (v11 != NULL) {
        sub_1450cb0e0(v11, local_60);
    }
    *(uint64_u *)local_60 = 0;
    v12 = (struct s_1450cb0e0_0 *)local_68;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, &local_68);
    }
    return;
}

void sub_144b8dca0(struct class_1466e0c20 *a1)
{
    struct s_144b8e510_2 *v1;
    int64_t v2;
    struct s_140913b10_1 *v3;

    sub_144b8e3c0(a1);
    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_144b8e510_2 *)a1->f0x20_64;
    }
    if (v1 == NULL || ((uint32_t)a1->f0xca_16 & 1) != 0) {
        v2 = 5;
    } else {
        v3 = (struct s_140913b10_1 *)a1->f0x10_64;
        if (__builtin_expect(!!((uint8_t)sub_144b8eb00(a1, v3, 0) == 0), 0)) {
            if ((uint8_t)sub_144b8e510(a1, v3, v1) == 0) {
                sub_144b8ecc0(a1, v3, v1); return;
            }
            v2 = 0;
        } else {
            v2 = 1;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_144b8dd30(struct class_1466e0c20 *a1)
{
    uint8_t v1, v8;
    uint32_t v2, v3, v9, v12, v13;
    struct s_144fc0710_0 *v4;
    uint64_t v5, v7, v10, v17, v18;
    uint128_t v6;
    struct s_144b8dd30_32 *v11;
    struct s_145302dc0_1 *v14;
    int16_t v15;
    void *v16, *v19;
    struct s_1450cb0e0_0 *v20;
    struct s_1450cb0e0_0 *v21;
    struct s_1450cb0e0_0 *v22;
    uint8_t local_4e8[16];
    uint8_t local_4d8[16];
    uint64_t local_4c8;
    uint8_t local_458[384];
    uint8_t local_2d8[20];
    uint8_t local_2b8[376];
    uint64_t local_118;
    uint8_t local_110[32];

    v1 = 1;
    sub_144b8d670(a1, local_4e8, 1);
    sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_4d8)));
    ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_4c8))->ctor(((struct s_140007b80_0 *)(local_4d8)), local_4e8);
    *(uint32_u *)&local_2b8[228] = (uint32_t)((struct class_1466e0c20 *)(a1))->vf140();
    *(uint32_u *)&local_2b8[372] = (uint32_t)sub_144b8ee50(a1);
    v2 = a1->f0x1f0_32;
    if (((uint8_t)v2 & 0x40) != 0) {
        v1 = 0;
        v3 = v2;
    } else {
        v4 = (struct s_144fc0710_0 *)a1->f0x10_64;
        if (v4 == NULL) {
            v3 = v2;
        } else {
            v5 = sub_144fc0700(v4);
            v1 = (uint8_t)v5 ^ 1;
            v3 = a1->f0x1f0_32;
        }
    }
    sub_140402630(((struct s_1401bd0b0_0 *)(local_458)), 3, v1);
    sub_140402630(((struct s_1401bd0b0_0 *)(local_458)), 0, v1);
    sub_140402630(((struct s_1401bd0b0_0 *)(local_458)), 1, v1);
    if ((int8_t)v3 <= -1) {
        sub_1435382f0(((struct s_1401bd0b0_0 *)(local_458)), 0);
        sub_1405c22a0(((struct s_1401bd0b0_0 *)(local_458)), 0);
    }
    if (((uint8_t)v3 & 5) == 0) {
        ((void (*)(FD_ANYARGS))sub_144b8e970)(a1,   &v6);
        *(uint32_u *)&local_2d8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_2b8)));
        *(uint8_t *)&local_2b8[112] = 0;
        v7 = *(uint64_u *)&g_14a955128;
        *(uint64_u *)&local_2b8[136] = v7;
        *(uint64_u *)&local_2b8[120] = 0;
        *(uint32_u *)&local_2b8[160] = 0xbf800000;
        *(uint32_u *)&local_2b8[152] = 0;
        *(uint8_t *)&local_2b8[176] = 0;
        *(uint8_t *)&local_2b8[192] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_2d8)), 1);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_2d8)), v6);
        v3 = a1->f0x1f0_32;
    }
    *(uint8_t *)&local_2b8[236] = ((uint8_t)v3 & 2) == 0;
    *(uint64_u *)&local_110[24] = ((v3 << 22) & 0x80000000) | (*(uint64_u *)&local_110[24] & 0xffffffbf7fffffff);
    sub_141aa1ce0(((struct s_1401bd0b0_0 *)(local_458)), (v3 >> 10) & 1);
    v8 = (v3 >> 11) & 1;
    sub_140402630(((struct s_1401bd0b0_0 *)(local_458)), 14, v8);
    sub_140402630(((struct s_1401bd0b0_0 *)(local_458)), 13, v8);
    *(uint8_t *)&local_2b8[237] = !((v3 >> 8) & 1);
    *(uint64_u *)&local_110[24] = ((uint64_t)(v3 & 0x2000) << 26) | (((v3 >> 1) & 0x2000) | (*(uint64_u *)&local_110[24] & 0xfeefff7fffffdffb)) | 0x10000000000004;
    if ((a1->f0x230_8 & 2) == 0) {
        v9 = a1->f0x208_32;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 != 0x1ffff) {
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
            if (v11 != NULL) {
                v12 = v11->f0x30_32;
                v13 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                v14 = (struct s_145302dc0_1 *)((((v9 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v10 + v11->f0x0_64 : 0);
                goto L_b13;
            }
        }
        v14 = NULL;
    L_b13:
        sub_145302dc0(&local_118, v14);
    }
    sub_1414cc820(((struct class_1465f5630 *)(a1)), ((struct s_1403f7a80_1 *)(&local_4c8)), 0);
    a1->f0x230_8 = a1->f0x230_8 | 1;
    local_4c8 = (uint64_t)&g_1466e1680;
    v15 = *(uint16_u *)&local_110[18];
    if (v15 != 0) {
        v16 = *(ptr_u *)&local_110[8];
        v17 = (uint32_t)v15 << 3;
        v18 = 0;
        do {
            v19 = ((char *)(v16)) + v18;
            v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)v19));
            if (v20 != NULL) {
                sub_1450cb0e0(v20, v19);
            }
            v18 = v18 + 8;
            *(uint64_u *)v19 = 0;
        } while (v17 != v18);
        if (v16 != NULL) {
            sub_144d9c130(((uint64_t)(v16)));
        }
    }
    v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_110));
    if (v21 != NULL) {
        sub_1450cb0e0(v21, local_110);
    }
    *(uint64_u *)local_110 = 0;
    v22 = (struct s_1450cb0e0_0 *)local_118;
    if (v22 != NULL) {
        sub_1450cb0e0(v22, &local_118);
    }
    return;
}

void sub_144b8e0d0(struct class_1466e0c20 *a1)
{
    struct s_144b8e510_2 *v1;
    int64_t v2;
    struct s_140913b10_1 *v3;

    sub_144b8e3c0(a1);
    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_144b8e510_2 *)a1->f0x20_64;
    }
    if (v1 == NULL || ((uint32_t)a1->f0xca_16 & 1) != 0) {
        if ((a1->f0x1f0_32 & 5) != 1) {
            v2 = 5;
        } else {
            v2 = 4;
        }
    } else {
        v3 = (struct s_140913b10_1 *)a1->f0x10_64;
        if ((uint8_t)sub_144b8eb00(a1, v3, v1) == 0) {
            if ((uint8_t)sub_144b8e510(a1, v3, v1) == 0) {
                sub_144b8ecc0(a1, v3, v1); return;
            }
            v2 = 0;
        } else {
            v2 = 1;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_144b8e180(struct class_1466e0c20 *a1)
{
    uint128_t v1, v4, v7;
    bool v2;
    uint64_t v3, v5, v6;
    uint8_t local_258[20];
    uint8_t local_238[164];
    uint8_t local_188[64];
    uint8_t local_148[288];

    ((void (*)(FD_ANYARGS))sub_144b8e970)(a1,   &v1);
    v2 = f32_unordered(as_f32((uint32_t)v1), 40000.0f);
    if (f32_lessgreater(as_f32((uint32_t)v1), 40000.0f) || v2) {
        *(ptr_u *)local_258 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_238)));
        *(ptr_u *)local_258 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_258[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_238)));
        v3 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_238[112] = 0;
        *(uint64_u *)&local_238[136] = v3;
        *(uint64_u *)&local_238[120] = 0;
        *(uint32_u *)&local_238[160] = 0xbf800000;
        *(uint32_u *)&local_238[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_258)), 0);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_258)), v1);
        sub_14087ac80(((struct class_1466e16d8 *)(local_258)), 1);
        ((void (*)(FD_ANYARGS))sub_144b8ead0)(a1,   &v4);
        sub_14125bcc0(((struct class_1466e16d8 *)(local_258)), v4);
        ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_148))->ctor(((struct s_140003340_34 *)(local_258)), 0);
        v5 = (uint64_t)local_148;
    } else {
        sub_145071840(((struct s_1400ff690_0 *)(local_188)));
        sub_144b8e9b0(a1, ((struct s_1401013c0_1 *)(local_188)));
        *(ptr_u *)local_258 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_238)));
        *(ptr_u *)local_258 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_258[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_238)));
        v6 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_238[112] = 0;
        *(uint64_u *)&local_238[136] = v6;
        *(uint64_u *)&local_238[120] = 0;
        *(uint32_u *)&local_238[160] = 0xbf800000;
        *(uint32_u *)&local_238[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_258)), 0);
        sub_1405bd790(((struct class_1466e16d8 *)(local_258)), ((struct s_1401013c0_1 *)(local_188)));
        sub_14087ac80(((struct class_1466e16d8 *)(local_258)), 1);
        ((void (*)(FD_ANYARGS))sub_144b8ead0)(a1,   &v7);
        sub_14125bcc0(((struct class_1466e16d8 *)(local_258)), v7);
        ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_148))->ctor(((struct s_140003340_34 *)(local_258)), 0);
        v5 = (uint64_t)local_148;
    }
    sub_1412617e0(((struct class_1465f5630 *)(a1)), ((struct s_1412617e0_1 *)(v5)));
    return;
}

void sub_144b8e360(struct class_1466e0c20 *a1)
{
    struct s_144b8e510_2 *v1;
    int64_t v2;

    sub_144b8e3c0(a1);
    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_144b8e510_2 *)a1->f0x20_64;
    }
    if (v1 == NULL || ((uint32_t)a1->f0xca_16 & 1) != 0) {
        v2 = 5;
    } else {
        if ((uint8_t)sub_144b8e510(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)), v1) == 0) {
            return;
        }
        v2 = 0;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_144b8e3c0(struct class_1466e0c20 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_144b8e3c0_32 *v3;
    void *v6, *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x208_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
                v8 = *(uint128_t *)(((char *)(v7)) + 112);
                v9 = *(uint128_t *)(((char *)(v7)) + 64);
                v10 = *(uint128_t *)(((char *)(v7)) + 80);
                v11 = *(uint128_t *)(((char *)(v7)) + 96);
                v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                sub_144b8d750(a1, &local_78);
                v13 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v12, v12, 1, 3)), 0x4200000042000000, v_fneg32x4(v8)), local_78);
                v14 = v_shuffle32x4(v9, v11, 0, 4, 1, 5);
                v15 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
                v16 = (uint32_t)v13;
                local_68 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v9, v11, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v14, v15, 0, 4, 1, 5))));
                sub_1451b9ca0(((char *)((void *)a1)) + 528, &local_68);
            }
        }
    }
    return;
}

int8_t sub_144b8e510(struct class_1466e0c20 *a1, struct s_140913b10_1 *a2, struct s_144b8e510_2 *a3)
{
    int16_t v1;
    uint32_t v2, v3, v7, v8, v9, v14, v17, v18, v36;
    uint64_t v4, v6, v15, v20;
    struct s_144b8e510_32 *v5;
    uint128_t v10, v11, v12, v13, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v37, v38,
        v41, v43;
    struct s_144b8e510_33 *v16;
    void *v19, *v21;
    uint8_t v34, v35;
    float v39, v40, v42;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x1f0_32;
    if ((v1 >> 12) & 1) {
        return 0;
    }
    if (0.0f >= a1->f0xd4_f32) {
        return 0;
    }
    v2 = a3->f0xd0_32;
    if ((v2 & 0x7ff) == 238) {
        if (((uint32_t)((int32_t)(v2 << 7) >> 25) & 0xffffffef) == 0) {
            return 0;
        }
        if ((a1->f0x230_8 & 2) == 0) {
            v3 = a1->f0x208_32;
            v4 = (uint64_t)v3 & 0x1ffff;
            if (v4 != 0x1ffff) {
                v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
                if (v5 == NULL) {
                    v6 = 0;
                } else {
                    v7 = v5->f0x30_32;
                    v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                    v9 = ((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7);
                    v6 = v9 == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
                }
            } else {
                v6 = 0;
            }
            if (a3->f0x2f8_64 != v6) {
                return 1;
            }
        }
    }
    if (((uint8_t)v1 & 0x10) == 0) {
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x100000) {
            ((struct s_144b8e8a0_16 * (*)(FD_ANYARGS))sub_144b8e8a0)(a1,   &v10);
            if (as_f32((uint32_t)v10) >= 0.0f) {
                VCALL(a3, 142)(a3, &local_68);
                sub_144b8d670(a1, &local_78, 1);
                v11 = local_68;
                v12 = v_fsub32x4(v11, local_78);
                v13 = v_fmul32x4(v12, v12);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > as_f32((uint32_t)v10)) {
                    v14 = a1->f0x208_32;
                    v15 = (uint64_t)v14 & 0x1ffff;
                    if (v15 == 0x1ffff) {
                        return 1;
                    }
                    v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
                    if (v16 == NULL) {
                        return 1;
                    }
                    v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                    if (((v17 >> 17) & 0x3ff) != v14 >> 22) {
                        return 1;
                    }
                    v18 = v16->f0x30_32;
                    if ((v17 & v18) != v18) {
                        return 1;
                    }
                    v19 = (void *)v16->f0x0_64;
                    if (v19 == NULL) {
                        return 1;
                    }
                    v20 = (uint32_t)v15 * v16->f0x8_32;
                    v21 = ((char *)(v19)) + v20;
                    v22 = *(uint128_t *)(((char *)(v21)) + 112);
                    v23 = *(uint128_t *)(((char *)(v21)) + 64);
                    v24 = *(uint128_t *)(((char *)(v21)) + 80);
                    v25 = *(uint128_t *)(((char *)(v21)) + 96);
                    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v27 = v_shuffle32x4(v23, v25, 0, 4, 1, 5);
                    v28 = v_fadd32x4(v11, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v26, v26, 1, 3)), 0x4200000042000000, v_fneg32x4(v22)));
                    v29 = v_shuffle32x4(v24, 0, 0, 4, 1, 5);
                    v30 = (uint32_t)v28;
                    v31 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v23, v25, 2, 6, 3, 7), v_shuffle32x4(v24, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v27, v29, 2, 6, 3, 7), v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v27, v29, 0, 4, 1, 5)))), *(uint128_u *)(((char *)((void *)a1)) + 544));
                    v32 = v_fmul32x4(v31, v31);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) > as_f32((uint32_t)v10)) {
                        return 1;
                    }
                }
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_144b8e940)(a1,   &v33);
    if (!(as_f32((uint32_t)v33) >= 0.0f)) {
        v34 = 0;
    } else {
        v35 = a1->f0x1f0_32;
        if ((v35 & 4) != 0) {
            v34 = 0;
        } else if ((v35 & 1) == 0 || (a1->f0xd0_32 & 0x1fc0000) != 0xc0000) {
            v36 = a3->f0xd0_32;
            if ((v36 & 0x7ff) == 200) {
                ((void * (*)(FD_ANYARGS))sub_144b590c0)(a3,   &v37);
            } else {
                if ((int32_t)(v36 << 21) >> 21 != 238) {
                    return 0;
                }
                ((void * (*)(FD_ANYARGS))sub_1411f4940)(a3, a2,   &v37);
            }
            if (f32_lessgreater(as_f32((uint32_t)v37), 40000.0f) || f32_unordered(as_f32((uint32_t)v37), 40000.0f)) {
                ((void (*)(FD_ANYARGS))sub_144b8e970)(a1,   &v38);
                v39 = as_f32((uint32_t)v37) - as_f32((uint32_t)v38);
                v40 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v39), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v41 = fmodf(v40 + v39, 6.2831855f);
                v42 = as_f32((uint32_t)v41) - v40;
                v43 = v_select32x4(insert128(v41, (uint32_t)-(int32_t)(v42 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v41, as_u32(v42), 0, 32));
                if (f32_max_x86(as_f32((uint32_t)(v43 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v43)) > as_f32((uint32_t)v33)) {
                    v34 = 1;
                } else {
                    v34 = 0;
                }
            } else {
                v34 = 0;
            }
        } else {
            v34 = 0;
        }
    }
    return v34;
}

struct s_144b8e8a0_16 *sub_144b8e8a0(struct class_1466e0c20 *a1)
{
    struct s_144b8e8a0_16 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_144b8e8a0_32 *v4;

    v1 = (struct s_144b8e8a0_16 *)sub_1443b9840(a1);
    if (v1 != NULL) {
        v2 = a1->f0x208_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            return v1;
        }
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            return v1;
        }
        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        if (((v5 >> 17) & 0x3ff) == v2 >> 22 && (v6 = v4->f0x30_32, (v5 & v6) == v6) && v4->f0x0_64 != 0) {
            return v1;
        }
    }
    return v1;
}

void sub_144b8e940(struct class_1466e0c20 *a1)
{
    (void)(sub_1443b9840(a1) == 0);
    return;
}

void sub_144b8e970(struct class_1466e0c20 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1443b9840(a1)));
    if (v1 == 0) {
        return;
    }
    sub_140913b10(((struct class_1466e16d8 *)(v1 + 496)), ((struct s_1400016d0_33 *)(a1->f0x10_64))); return;
}

void sub_144b8e9b0(struct class_1466e0c20 *a1, struct s_144b8e9b0_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v8;
    struct s_144b8e9b0_32 *v3;
    void *v6, *v7;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[21];
    uint8_t local_40[32];

    sub_145118560(a2);
    v1 = a1->f0x208_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
                        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 544);
                        sub_145430d40(((struct s_1400ff690_0 *)(local_58)), ((struct s_1400016d0_33 *)(v7)), &local_68, 1);
                        v8 = *(uint64_u *)&local_58[13];
                        *(uint128_t *)a2 = *(uint128_t *)local_58;
                        goto L_b2;
                    }
                }
            }
        }
    }
    sub_144b8d670(a1, local_78, 0);
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_58)), local_78);
    *(uint128_t *)a2 = *(uint128_t *)local_58;
    v8 = *(uint64_u *)&local_58[13];
L_b2:
    a2->f0xd_64 = v8;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)), ((struct s_1400028d0_0 *)(local_40)));
    a2->f0x30_64 = *(uint64_u *)&local_40[24];
    return;
}

void sub_144b8ead0(struct class_1466e0c20 *a1)
{
    (void)(sub_1443b9840(a1) == 0);
    return;
}

int32_t sub_144b8eb00(struct class_1466e0c20 *a1, struct s_144b8eb00_1 *a2, struct s_144b8eb00_2 *a3)
{
    struct s_144b8eb00_32 *v1;
    uint128_t v2, v3;
    float v4;
    uint32_t v5, v7, v9, v10;
    struct s_140079270_0 *v6;
    struct s_144b8eb00_33 *v8;
    struct s_144b8eb00_34 *v11;
    struct s_144b8eb00_35 *v12;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c0[92];

    if (a2 == NULL) {
        return 0;
    }
    if ((a1->f0x230_8 & 8) != 0 || (a1->f0x1f2_8 & 4) == 0) {
        return 0;
    }
    v1 = (struct s_144b8eb00_32 *)sub_1443b98b0(a1);
    if (v1 == NULL) {
        return 0;
    }
    local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_f8, &local_d8);
    sub_144b8d670(a1, &local_e8, 1);
    v2 = v_fsub32x4(local_d8, local_e8);
    v3 = v_fmul32x4(v2, v2);
    v4 = v1->f0x338_f32;
    if (!(v4 * v4 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))))) {
        return 0;
    }
    if (!(v4 >= as_f32((uint32_t)(v_shuffle64x2(v2, v2, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        return 0;
    }
    v5 = a2->f0x9c_32;
    v6 = (struct s_140079270_0 *)sub_144d9f7c0(v5);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = v5;
    } else {
        if ((uint8_t)sub_144eea730(v6, 1, 0) != 0) {
            return 0;
        }
        v7 = a2->f0x9c_32;
        a1 = NULL;
    }
    v8 = (struct s_144b8eb00_33 *)sub_144da10f0(v7);
    if (v8 != NULL) {
        if (sub_144f3ea40(((struct class_146628a10 *)(v8->f0x668_64)), 280) != 0) {
            return 0;
        }
    }
    v9 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return v9;
    }
    v10 = a3->f0xd0_32;
    if ((v10 & 0x7ff) != 255 && (int32_t)(v10 << 21) >> 21 != 238) {
        return v9;
    }
    v11 = (struct s_144b8eb00_34 *)sub_144dd79f0(v7);
    if (v11 == NULL) {
        return v9;
    }
    v12 = (struct s_144b8eb00_35 *)v11->f0x11e8_64;
    if (v12 == NULL) {
        return v9;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c0))->ctor_5();
    if ((uint8_t)sub_145156580(v12->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v12->f0x2760_8, *(uint32_u *)&local_c0[64], *(uint32_u *)&local_c0[88]) == 0) {
        return v9;
    }
    if (__builtin_expect(!!(!(v12->f0x2810_f32 > v1->f0x338_f32 * 1.25f)), 0)) {
        return v9;
    }
    return 0;
}

void sub_144b8ecc0(struct class_1466e0c20 *a1, struct s_140fd6b60_0 *a2, struct s_144b8ecc0_2 *a3)
{
    uint128_t v1, v2, v4, v5, v6;
    struct s_1434e67c0_0 *v3;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return;
    }
    ((struct s_144b8ee20_16 * (*)(FD_ANYARGS))sub_144b8ee20)(a1,   &v1);
    if (!(as_f32((uint32_t)v1) >= 0.0f)) {
        return;
    }
    local_78 = *(uint128_u *)&g_14a954e60;
    sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(&local_98)));
    v2 = sub_144e2d5a0(((struct s_140341340_1 *)(&local_98)), a2, &local_88, 2, 0);
    if (!(as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(&local_78)), a2, &local_98, 2, 0)) > as_f32((uint32_t)v2))) {
        return;
    }
    if ((a3->f0xd0_32 & 0x7ff) == 238) {
        v3 = (struct s_1434e67c0_0 *)a3->f0x2c0_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = sub_1434e67c0(v3);
            goto L_b7;
        }
    }
    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, &local_98);
    sub_144b8d670(a1, &local_88, 1);
    v5 = v_fsub32x4(local_98, local_88);
    v6 = v_fmul32x4(v5, v5);
    v4 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
L_b7:
    if (as_f32((uint32_t)v4) > as_f32((uint32_t)v1)) {
        sub_143060af0(((struct s_1400f8e20_33 *)(&local_98)), a2, ((struct s_140003340_36 *)(&local_78)));
        ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(&local_98)));
    }
    return;
}

struct s_144b8ee20_16 *sub_144b8ee20(struct class_1466e0c20 *a1)
{
    struct s_144b8ee20_16 *v1;

    v1 = (struct s_144b8ee20_16 *)sub_1443b9840(a1);
    return v1;
}

int32_t sub_144b8ee50(struct class_1466e0c20 *a1)
{
    struct s_144b8ee50_32 *v1;
    uint32_t v2;

    v1 = (struct s_144b8ee50_32 *)sub_1443b9840(a1);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x320_32;
    }
    return v2;
}

void *sub_144b8ee70(struct class_1466e0c20 *a1)
{
    struct s_144b8ee70_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_144b8ee70_33 *v4;

    v1 = (struct s_144b8ee70_32 *)sub_1443b9840(a1);
    if (v1 != NULL) {
        v2 = v1->f0x314_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (void *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

void sub_144b8eef0(struct s_144b8eef0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_140264ac0_0 *v4;
    uint8_t local_11;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        v2 = ((uint64_t)(sub_144d9f7c0(v1)));
        if (v2 != 0) {
            v3 = sub_144e6ea40(v1);
            if (v3 != 0) {
                v4 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v3)));
                sub_140a00ca0(((struct s_140030170_0 *)(v2 + 8144)));
                local_11 = 1;
                sub_140264ac0(v4, 0x36ca5dd1, &local_11, 0x8000);
            }
        }
    }
    return;
}

int32_t sub_144b8ef60(struct class_1466e0c20 *a1)
{
    struct s_1412c6f00_0 *v1;
    uint32_t v2;
    uint8_t v3;
    uint128_t v4, v5;
    float v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1412c6f00_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 5;
    } else {
        if ((uint8_t)sub_1412c6f00(v1) != 0) {
            v2 = (uint32_t)(uint8_t)sub_144b8f040(a1) | 2;
            return v2;
        }
        v3 = a1->f0x1f0_32;
        if ((v3 & 8) != 0) {
            return 4;
        }
        if ((v3 & 4) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_14173aab0(v1, 0, 0.05f, -1.0f) != 0), 0)) {
                local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_58, &local_38);
                sub_144b8d670(a1, &local_48, 1);
                v4 = v_fsub32x4(local_38, local_48);
                v5 = v_fmul32x4(v4, v4);
                v6 = as_f32((uint32_t)((struct class_1466e0c20 *)(a1))->vf140());
                if (v6 * v6 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
                    return 4;
                }
            }
        }
        v2 = (uint32_t)(uint8_t)sub_144b8f040(a1) | 2;
    }
    return v2;
}

int32_t sub_144b8f040(struct class_1466e0c20 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_144b88620_0 *v2;
    uint128_t v3, v4, v8, v9;
    struct s_1454c4680_0 *v5;
    uint64_t v6, v7, v11;
    uint8_t v10;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[32];

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if ((a1->f0x1f0_8 & 0x20) != 0) {
        return v1;
    }
    v2 = (struct s_144b88620_0 *)a1->f0x10_64;
    if (v2 == NULL) {
        v1 = 0;
    } else {
        local_78 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_78, &local_88);
        sub_144b8d670(a1, &local_98, 1);
        v3 = v_fsub32x4(local_88, local_98);
        v4 = v_fmul32x4(v3, v3);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 36.0f)) {
            v5 = (struct s_1454c4680_0 *)sub_144b8ee70(a1);
            v6 = ((uint64_t)(sub_140debe80(v5)));
            v7 = sub_144b8f150(a1);
            v8 = local_98;
            v9 = local_88;
            *(ptr_u *)local_48 = v2;
            *(ptr_u *)&local_48[8] = v5;
            *(uint64_u *)&local_48[16] = v6;
            *(uint64_u *)&local_48[24] = v7;
            v10 = (a1->f0x1f0_32 >> 16) & 1;
            local_58 = v8;
            local_68 = v9;
            v11 = sub_144b88620(v2, ((uint64_t)(&local_68)), &local_58, ((uint64_t)(local_48)), 4, v10);
            v1 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | ((uint8_t)v11 ^ 1);
        }
    }
    return v1;
}

uint64_t sub_144b8f150(struct class_1466e0c20 *a1)
{
    struct s_144b8f150_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_144b8f150_33 *v4;

    v1 = (struct s_144b8f150_32 *)sub_1443b9840(a1);
    if (v1 != NULL) {
        v2 = v1->f0x31c_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
            }
        }
    }
    return 0;
}

void sub_144b8f1d0(struct class_1466e0c20 *a1)
{
    struct s_144b8f1d0_32 *v1;
    struct s_144b8f1d0_33 *v2;
    uint32_t v3, v7, v8, v11, v16, v20, v21, v24;
    uint64_t v4, v6, v17, v19;
    struct s_144b8f1d0_37 *v5;
    uint8_t v9, v22;
    struct s_144b8f1d0_36 *v10;
    uint128_t v12, v13, v14, v15, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49;
    struct s_144b8f1d0_35 *v18;
    struct s_144b8f1d0_34 *v23;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    sub_144b8d670(a1, local_78, 0);
    local_58 = *(uint128_t *)local_78;
    v1 = (struct s_144b8f1d0_32 *)sub_1411ea910(&local_58);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_144b8f1d0_33 *)sub_144b8f540(a1);
        if (v2 == NULL) {
            return;
        }
        if (((uint64_t)(sub_140debe80(((struct s_1400016d0_33 *)(a1->f0x10_64))))) != (uint64_t)v2) {
            return;
        }
        v3 = a1->f0x208_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 == NULL) {
                v6 = 0;
            } else {
                v7 = v5->f0x30_32;
                v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                v6 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
            }
        } else {
            v6 = 0;
        }
        if (v6 != (uint64_t)v2) {
            v9 = v2->f0x30_8;
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
            v11 = (uint32_t)(((uint64_t)v2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            a1->f0x208_32 = (((uint32_t)v9 & 0x1f) << 17) | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000) | v11;
        }
        a1->f0x230_8 = a1->f0x230_8 | 2;
        v12 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        v13 = *(uint128_t *)(((char *)((void *)v2)) + 80);
        v14 = *(uint128_t *)(((char *)((void *)v2)) + 96);
        v15 = *(uint128_t *)(((char *)((void *)v2)) + 64);
    } else {
        v16 = a1->f0x208_32;
        v17 = (uint64_t)v16 & 0x1ffff;
        if (__builtin_expect(!!(v17 != 0x1ffff), 0)) {
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
            if (v18 == NULL) {
                v19 = 0;
            } else {
                v20 = v18->f0x30_32;
                v21 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                v19 = (((v16 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) == 0 ? v18->f0x8_32 * (uint32_t)v17 + v18->f0x0_64 : 0;
            }
        } else {
            v19 = 0;
        }
        if (__builtin_expect(!!(v19 != (uint64_t)v1), 0)) {
            v22 = v1->f0x30_8;
            v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v22 << 3))));
            v24 = (uint32_t)(((uint64_t)v1 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
            a1->f0x208_32 = (((uint32_t)v22 & 0x1f) << 17) | ((*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) << 5) & 0xffc00000) | v24;
        }
        v12 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v13 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v14 = *(uint128_t *)(((char *)((void *)v1)) + 96);
        v15 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    }
    v25 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v26 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v27 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v28 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
    v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v30 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v12);
    v31 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v32 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v33 = v_fmuladd32x4(v_fneg32x4(v26), v32, v_fmul32x4(v25, v31));
    v34 = v_fmuladd32x4(v_fneg32x4(v31), v28, v_fmul32x4(v27, v32));
    v35 = v_fmuladd32x4(v_fneg32x4(v27), v25, v_fmul32x4(v28, v26));
    v36 = v_shuffle32x4(v_fmul32x4(v33, v14), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = rcpps(v38);
    v40 = v_shuffle32x4(v35, v33, 0, 4, 1, 5);
    v41 = *(uint32_u *)&local_78[8];
    v42 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39);
    v43 = v_shuffle32x4(v34, 0, 0, 4, 1, 5);
    v44 = (uint32_t)v30;
    v45 = v_fmul32x4(v42, v_shuffle32x4(v40, v43, 0, 4, 1, 5));
    v46 = v_fmul32x4(v42, v_shuffle32x4(v40, v43, 2, 6, 3, 7));
    v47 = v_fmul32x4(v42, v_shuffle32x4(v_shuffle32x4(v35, v33, 2, 6, 3, 7), v_shuffle32x4(v34, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v48 = *(uint32_u *)local_78;
    v49 = *(uint32_u *)&local_78[4];
    local_68 = v_fmuladd32x4(v47, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v46), v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v45), v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v45)))))));
    sub_1451b9ca0(((char *)((void *)a1)) + 528, &local_68);
    return;
}

void *sub_144b8f540(struct class_1466e0c20 *a1)
{
    struct s_144b8f540_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_144b8f540_33 *v4;

    v1 = (struct s_144b8f540_32 *)sub_1443b9840(a1);
    if (v1 != NULL) {
        v2 = v1->f0x318_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (void *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

struct class_1466e0c20 *class_1466e0c20::ctor_2(struct class_1461bf888 *a2)
{
    uint64_t v1, v2;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_1466e0c20_vtbl *)((void *)&g_1466e0c20));
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 480) = 0;
    this->f0x1f0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 504) = 0;
    this->f0x22c_32 = 0;
    this->f0x208_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 524) = v256(0, 0, 0, 0);
    this->f0x230_8 = this->f0x230_8 & 0xf0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xcc;
    if ((*(uint8_t *)&g_14a955029 & 0x10) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955028, 4096);
    }
    if ((*(uint8_t *)&g_14a9550a9 & 0x10) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a8, 4096);
    }
    return this;
}
