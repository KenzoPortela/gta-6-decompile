#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a4e7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/system/system_14027f860.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d3bc0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/text/text_1403df080.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/network/network_14043a470.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/peds/peds_1404e1a20.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0500.h"
#include "americas/src/sub_story/game/renderer/renderer_14063a740.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/frontend/frontend_1406e1b50.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/system/system_140763780.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c8cc0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_1408e6580.h"
#include "americas/src/sub_story/game/peds/peds_1408e6660.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/audio/audio_1409e8380.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_140b43950.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/peds/peds_140c34a60.h"
#include "americas/src/sub_story/game/peds/peds_140c7d2b0.h"
#include "americas/src/sub_story/game/peds/peds_140c7db70.h"
#include "americas/src/sub_story/game/peds/peds_140c7e5c0.h"
#include "americas/src/sub_story/game/peds/peds_140c7e670.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/peds/peds_140d8a6f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/system/system_140f318a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f57ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/audio/audio_141015ba0.h"
#include "americas/src/sub_story/game/animation/animation_1410ff3c0.h"
#include "americas/src/sub_story/game/audio/audio_1411adf00.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/scene/scene_141334190.h"
#include "americas/src/sub_story/game/peds/peds_14143b0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b610.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/network/network_1414d6ac0.h"
#include "americas/src/sub_story/game/peds/peds_1415173a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1415175b0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a3ba0.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/task/ai_1418253d0.h"
#include "americas/src/sub_story/game/task/ai_141825690.h"
#include "americas/src/sub_story/game/renderer/renderer_141832f20.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ed660.h"
#include "americas/src/sub_story/game/network/network_14190a140.h"
#include "americas/src/sub_story/game/network/network_141912320.h"
#include "americas/src/sub_story/game/peds/peds_14197c500.h"
#include "americas/src/sub_story/game/script/script_1419fdd40.h"
#include "americas/src/sub_story/game/peds/peds_141a03550.h"
#include "americas/src/sub_story/game/peds/peds_141a03790.h"
#include "americas/src/sub_story/game/peds/peds_141a12d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa1d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1a10.h"
#include "americas/src/sub_story/game/network/network_141b33b20.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"
#include "americas/src/sub_story/game/peds/peds_141b6d6e0.h"
#include "americas/src/sub_story/game/physics/physics_141b6d8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b79e60.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"
#include "americas/src/sub_story/game/peds/peds_141bef960.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/stats/stats_141caad40.h"
#include "americas/src/sub_story/game/audio/audio_141d0b370.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/animation/animation_141d5eb60.h"
#include "americas/src/sub_story/game/network/network_141de2e50.h"
#include "americas/src/sub_story/game/animation/animation_141fca8a0.h"
#include "americas/src/sub_story/game/system/system_141fd87b0.h"
#include "americas/src/sub_story/game/peds/peds_14206eb60.h"
#include "americas/src/sub_story/game/peds/peds_14206ebb0.h"
#include "americas/src/sub_story/game/peds/peds_14206ec60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14206ed00.h"
#include "americas/src/sub_story/game/peds/peds_14206edd0.h"
#include "americas/src/sub_story/game/peds/peds_14206f040.h"
#include "americas/src/sub_story/game/peds/peds_14206f960.h"
#include "americas/src/sub_story/game/peds/peds_14206fb80.h"
#include "americas/src/sub_story/game/peds/peds_1420c66a0.h"
#include "americas/src/sub_story/game/network/network_1420e4af0.h"
#include "americas/src/sub_story/game/peds/peds_142104f70.h"
#include "americas/src/sub_story/game/renderer/renderer_142ad7fa0.h"
#include "americas/src/sub_story/game/physics/physics_142b6b090.h"
#include "americas/src/sub_story/game/peds/peds_142fd63f0.h"
#include "americas/src/sub_story/game/peds/peds_142fd6400.h"
#include "americas/src/sub_story/game/peds/peds_142fd6a30.h"
#include "americas/src/sub_story/game/peds/peds_142fdb200.h"
#include "americas/src/sub_story/game/peds/peds_1431e5b90.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/animation/animation_1435f6640.h"
#include "americas/src/sub_story/game/task/ai_143625630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143654ba0.h"
#include "americas/src/sub_story/game/network/network_1436668d0.h"
#include "americas/src/sub_story/game/animation/animation_143685220.h"
#include "americas/src/sub_story/game/peds/peds_143c95fb0.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/physics/physics_143cae340.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/peds/peds_1440e4300.h"
#include "americas/src/sub_story/game/peds/peds_1442c74d0.h"
#include "americas/src/sub_story/game/animation/animation_1442d9130.h"
#include "americas/src/sub_story/game/peds/peds_1442e7440.h"
#include "americas/src/sub_story/game/stats/stats_1442ee510.h"
#include "americas/src/sub_story/game/peds/peds_14433e5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14433ee90.h"
#include "americas/src/sub_story/game/peds/peds_14433ef40.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/peds/peds_144b11c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce040.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/animation/animation_145220ed0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/peds/peds_14526ac60.h"
#include "americas/src/sub_story/game/peds/peds_14526aca0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/peds/peds_145297970.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"
#include "americas/src/sub_story/game/network/network_1452d2330.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456df6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f8910.h"
#include "americas/src/sub_story/game/frontend/frontend_1458058e0.h"
#include "americas/src/sub_story/game/audio/audio_1458222b0.h"
#include "americas/src/sub_story/game/task/ai_1458a6b30.h"
#include "americas/src/sub_story/game/network/network_145908ca0.h"
#include "americas/src/sub_story/game/peds/peds_145a50af0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a50ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd37f0.h"
#include "americas/src/sub_story/game/peds/peds_145d9cc30.h"
#include "americas/src/sub_story/game/peds/peds_145d9d290.h"
#include "americas/src/sub_story/game/scene/scene_145d9d420.h"
#include "americas/src/sub_story/game/scene/scene_145d9d480.h"
#include "americas/src/sub_story/game/scene/scene_145d9d560.h"
#include "americas/src/sub_story/game/peds/peds_145de4bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e06ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e09ef0.h"

uint64_t class_146523ca0::vf12(struct s_1400554e0_0 *a2)
{
    struct s_143a4e7e0_32 *v1;
    struct s_143a4e7e0_33 *v2;
    uint128_t v3, v6, v17, v18;
    uint32_t v4, v7, v12, v14;
    void *v5;
    uint8_t v8, v11;
    struct s_143a4e7e0_35 *v9, *v15, *v16;
    uint64_t v10, v13;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_143a4e7e0_32 *)this->f0x10_64;
    v2 = (struct s_143a4e7e0_33 *)sub_144e63d10(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    v3 = *(uint32_u *)&g_14abbef4c;
    v4 = a2->f0x0_32;
    v5 = ((char *)((void *)this)) + 1216;
    v6 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_t *)(((char *)((void *)v2)) + 2096), *(uint128_u *)v5);
    *(uint128_t *)v5 = v6;
    v2->f0xb58_32 = *(uint32_u *)(this->f0x488_64 + 756);
    v7 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v7 > 3) {
        v8 = 0;
    } else {
        switch ((uint64_t)v7) {
        case 0: case 2:
            if (__builtin_expect(!!((this->f0x972_8 & 1) == 0), 1)) {
                sub_14197c500(this, v1, v4);
                v8 = 0;
            } else {
                v9 = (struct s_143a4e7e0_35 *)this->f0x7d8_64;
                if (v9 == NULL) {
                    v8 = 0;
                } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 3))(v9, v6)   != 0) {
                    sub_143a55be0(v1);
                    v8 = 1;
                } else {
                    v8 = 0;
                }
            }
            break;
        case 1:
            if (__builtin_expect(!!((this->f0x972_8 & 1) == 0), 1)) {
                sub_14197c500(this, v1, v4);
            } else {
                *(uint128_t *)(((char *)((void *)v2)) + 1584) = 0;
            }
            sub_143a55ba0(this, &local_68);
            v8 = 1;
            *(uint128_t *)(((char *)((void *)v2)) + 1568) = local_68;
            if ((int8_t)v2->f0x234_8 <= -1) {
                v10 = v2->f0x8_64 & 0xfffffffffffffff0;
                v11 = *(uint8_t *)(v10 + 48);
                if ((uint8_t)sub_144dd12a0(v11, *(uint32_u *)(v10 + 156), local_98) != 0) {
                    v12 = *(uint32_u *)local_98;
                    v13 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v11 << 3)) + 16) + ((uint64_t)(v12 >> 5) << 2);
                    v14 = atomic_or32(v13, (uint32_t)1 << ((uint8_t)v12 & 0x1f));
                }
            }
            break;
        case 3:
            v15 = (struct s_143a4e7e0_35 *)this->f0x7d8_64;
            if (v15 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 3))(v15, v6)   != 0) {
                    sub_143a55be0(v1);
                    v8 = 1;
                    break;
                }
            }
            if ((this->f0x96d_8 & 2) != 0) {
                v8 = (uint8_t)sub_143a55c20(this);
            } else {
                v8 = 0;
            }
            break;
        default:
            __unreachable();
        }
    }
    v16 = (struct s_143a4e7e0_35 *)sub_1415175b0(*(uint32_u *)(this->f0x10_64 + 156), ((struct s_1401e8e10_1 *)(this->f0x488_64)));
    if ((uint8_t)(uint64_t)v16 == 0) {
        a2->f0x4_8 = 1;
        return (uint64_t)v16;
    }
    v16 = (struct s_143a4e7e0_35 *)this->f0x7d8_64;
    if (v16 != NULL && v16->f0x137_8 != 0) {
        a2->f0x4_8 = 1;
        return (uint64_t)v16;
    }
    v17 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v2)) + 1584), 0, 1, 6, 3);
    if (__builtin_expect(!!(v8 == 0), 1)) {
        sub_145404590(v1->f0x9c_32, local_98);
        v18 = *(uint128_t *)local_98;
    } else {
        v18 = *(uint128_t *)(((char *)((void *)v2)) + 1568);
    }
    local_88 = v17;
    local_78 = v18;
    v16 = (struct s_143a4e7e0_35 *)sub_143cac6a0(v2, v4, &local_78, &local_88, 0, v8);
    a2->f0x4_8 = 1;
    return (uint64_t)v16;
}

int32_t class_146523ca0::vf28()
{
    struct s_143a4ea60_32 *r12;
    struct s_143a4ea60_34 *v1;
    uint32_t v2, v11, v14, v17, v20, v21, v26, v27, v28, v31, v33, v34, v35, v44;
    struct s_143a4ea60_35 *v3;
    uint64_t v4, v6, v13, v18, v23, v39, v43, v46, v48, v51, v52, v54;
    struct s_143a4ea60_36 *v5;
    void *v7, *v24, *v30, *v40, *v41, *v45, *v47, *v49, *v50;
    struct s_143a4ea60_32 *v8;
    struct s_143a4ea60_37 *v9, *v42;
    uint8_t v10;
    struct s_143a4ea60_38 *v12;
    struct s_14014da20_0 *v15;
    struct s_143a4ea60_39 *v16;
    struct s_143a4ea60_40 *v19;
    uint128_t v22, v53;
    struct s_143a4ea60_41 *v25;
    struct s_143a4ea60_43 *v29;
    struct s_143a4ea60_44 *v32;
    struct s_140da82c0_0 *v36;
    struct s_143a4ea60_46 *v37;
    struct s_143a4ea60_47 *v38;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];
    uint8_t local_48[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_143a4ea60_34 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_143a4ea60_35 *)sub_144d9f7c0(v2);
    v4 = sub_144fa1860(v2);
    v5 = (struct s_143a4ea60_36 *)sub_144e63d10(v2);
    v6 = sub_144f3aef0(v2);
    if (v6 != 0) {
        sub_145478af0(((void *)(v6 + 16)), 39, *(uint32_u *)&g_14abbef40);
    }
    if (__builtin_expect(!!((this->f0xd0_32 & 0x1fc0000) != 0x40000 && this->f0x7d8_64 == 0 && (this->f0x972_8 & 1) != 0), 0)) {
        sub_1456f8910(this);
    }
    v7 = (void *)(v4 + 3673);
    *(uint8_t *)v7 = *(uint8_t *)v7 | 1;
    v5->f0x220_64 = v5->f0x220_64 | 0x100000800;
    v8 = (struct s_143a4ea60_32 *)sub_14531ddb0(v1->f0x9c_32);
    if (v8 != NULL) {
        sub_14143b0f0(((struct s_1400cb560_0 *)(v8)), 0, 1, 0);
        sub_14143b0f0(((struct s_1400cb560_0 *)(v8)), 3, 1, 0);
        if ((this->f0x96c_8 & 2) == 0) {
            r12 = v8;
        } else {
            v8->f0x5a8_8 = v8->f0x5a8_8 | 1;
            r12 = v8;
        }
    }
    v9 = (struct s_143a4ea60_37 *)this->f0x498_64;
    v10 = 1;
    if (v9 != NULL && v9->f0x40_32 - 1 <= 1) {
        v11 = v1->f0x9c_32;
        v12 = (struct s_143a4ea60_38 *)sub_144da6540(v11);
        if (v12 == NULL) {
            v13 = 0;
            v14 = v11;
        } else {
            v15 = (struct s_14014da20_0 *)v12->f0x10e8_64;
            if (v15 == NULL) {
                v13 = 0;
                v14 = v11;
            } else {
                v13 = ((uint64_t)(sub_14014da20(v15, 0, 0, 0)));
                v14 = v1->f0x9c_32;
            }
        }
        v10 = v13 == 0;
        if ((uint8_t)sub_1403d3bc0(v14) != 0 && (v1->f0xe8_32 & 0x380000) == 0x180000) {
            v16 = (struct s_143a4ea60_39 *)this->f0x488_64;
            v17 = v16->f0x328_32;
            v18 = (uint64_t)v17 & 0x1ffff;
            if (v18 == 0x1ffff) {
                local_a8 = *(uint128_t *)(((char *)((void *)v16)) + 48);
            } else {
                v19 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
                if (v19 == NULL) {
                    local_a8 = *(uint128_t *)(((char *)((void *)v16)) + 48);
                } else {
                    v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                    if (((v20 >> 17) & 0x3ff) != v17 >> 22) {
                        local_a8 = *(uint128_t *)(((char *)((void *)v16)) + 48);
                    } else {
                        v21 = v19->f0x30_32;
                        if ((v20 & v21) != v21) {
                            local_a8 = *(uint128_t *)(((char *)((void *)v16)) + 48);
                        } else if (v19->f0x0_64 == 0) {
                            local_a8 = *(uint128_t *)(((char *)((void *)v16)) + 48);
                        } else {
                            *(uint128_t *)local_68 = *(uint128_t *)(((char *)((void *)v16)) + 96);
                            sub_1417b1710(v17, v16->f0x330_64, ((struct s_140005a50_0 *)(&local_a8)), local_68);
                        }
                    }
                }
            }
            v22 = local_a8;
            local_88 = u128(0xc3f4000040b00000, 0x449c8000c3f40000);
            local_78 = v22;
            local_98 = u128(0x40b0000040400000, 0x40a0000040b00000);
            if ((uint8_t)sub_14433e5c0(&local_78, &local_88, &local_98, 0.0f, ((uint64_t)(v1)), 0x41f00000) != 0) {
                v23 = ((uint64_t)(sub_144e371c0(v1->f0x9c_32)));
                *(uint8_t *)(v23 + 98) = 1;
                v24 = (void *)(v23 + 20);
                *(uint8_t *)v24 = *(uint8_t *)v24 | 2;
                v25 = (struct s_143a4ea60_41 *)sub_144f12500(v1->f0x9c_32);
                if (v25 != NULL) {
                    v25->f0x21b_8 = v25->f0x21b_8 | 4;
                }
            }
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_1491ad428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1491ad428);
        if (*(uint32_u *)&g_1491ad428 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1491ad3f0))->ctor(0x7f690ef9);
            *(ptr_u *)&g_1491ad3f0 = (void *)&g_146719cd0;
            *(uint16_u *)&g_1491ad420 = 0;
            v26 = *(uint32_u *)&g_1491ad3fc;
            if ((*(uint64_u *)&g_1491ad410 | *(uint64_u *)&g_1491ad400) == 0) {
                v27 = *(uint32_u *)&g_1491ad3f8;
            } else {
                v27 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1491ad418))(&g_1491ad400);
            }
            *(uint8_t *)&g_1491ad420 = (uint8_t)sub_1409d3e70(v27 + v26, 0);
            atexit(sub_143a51260);
            sub_1455db934(&g_1491ad428);
        }
    }
    if (*(uint8_t *)&g_1491ad420 == 0 && (this->f0xd0_32 & 0x1fc0000) == 0xc0000) {
        v28 = v1->f0x9c_32;
        if (((uint8_t)sub_1452cbad0(v28) != 0 || (v1->f0xe8_32 & 0x380000) == 0x180000) && (this->f0x96f_8 & 2) == 0) {
            v29 = (struct s_143a4ea60_43 *)sub_144f12500(v28);
            if (v29 != NULL) {
                v29->f0x21b_8 = v29->f0x21b_8 | 4;
            }
        }
    }
    if (v10 != 0) {
        if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
            v30 = (void *)(v4 + 3689);
            *(uint8_t *)v30 = *(uint8_t *)v30 | 4;
        }
    }
    v31 = v3->f0x16c_32 | 0x400000;
    v3->f0x16c_32 = v31;
    v32 = (struct s_143a4ea60_44 *)sub_144e371c0(v1->f0x9c_32);
    v33 = this->f0xd0_32;
    v34 = (int32_t)(v33 << 7) >> 25;
    if (v34 > 4) {
        v35 = v31;
    } else {
        switch ((uint64_t)v34) {
        case 0: case 2:
            v36 = (struct s_140da82c0_0 *)sub_1450bd950(*(uint32_u *)(this->f0x10_64 + 156));
            if (v36 != NULL) {
                sub_140da82c0(v36, 1);
            }
            v37 = ((struct s_140001340_32 *)(*(ptr_u *)(this->f0x6b8_64 + 80)));
            if (v37 != NULL && (v37->f0x22c_8 & 2) != 0) {
                if (this->f0xd4_f32 >= 0.125f) {
                    v38 = (struct s_143a4ea60_47 *)sub_144da6540(v1->f0x9c_32);
                    if (v38 != NULL) {
                        v38->f0xb90_32 = 0;
                    }
                }
            }
            sub_14206ed00(this);
            v32->f0x62_8 = 1;
            v39 = this->f0xd0_32;
            break;
        case 1:
            v39 = v33;
            break;
        case 3: case 4:
            sub_1404e1a70(((struct s_1400016d0_33 *)(this->f0x10_64)), v33, 1);
            v40 = (void *)(v4 + 3653);
            *(uint8_t *)v40 = *(uint8_t *)v40 | 4;
            v41 = (void *)(v4 + 3672);
            *(uint128_u *)v41 = *(uint128_u *)v41 | u128(0x80000000000, 0x8);
            v5->f0x223_8 = v5->f0x223_8 | 0x20;
            v42 = (struct s_143a4ea60_37 *)this->f0x498_64;
            if (v42 == NULL || v42->f0x40_32 - 1 >= 2) {
                v43 = ((uint64_t)(((char *)(sub_144f12500(v1->f0x9c_32))) + 532));
                *(uint8_t *)v43 = *(uint8_t *)v43 | 4;
            }
            v44 = v5->f0x234_32;
            if ((v44 >> 28) & 1) {
                v5->f0x234_32 = v44 & 0xffffffdf;
                v5->f0x220_64 = v5->f0x220_64 | 0x10000400000;
                v5->f0x9b0_32 = 0xc9742400;
            }
            if (__builtin_expect(!!((v1->f0xe8_32 & 0x380000) == 0x180000), 0)) {
                v32->f0x62_8 = 1;
            }
            v45 = (void *)(v4 + 3680);
            if ((this->f0x96c_8 & 0x12) != 0) {
                v46 = 1;
                *(uint64_u *)v45 = *(uint64_u *)v45 | v46;
                v35 = v3->f0x16c_32;
                goto L_b58;
            }
            v47 = (void *)(v4 + 3675);
            *(uint8_t *)v47 = *(uint8_t *)v47 | 8;
            v48 = 1;
            *(uint64_u *)v45 = *(uint64_u *)v45 | v48;
            v35 = v3->f0x16c_32;
            goto L_b58;
        default:
            __unreachable();
        }
        sub_1404e1a70(((struct s_1400016d0_33 *)(this->f0x10_64)), v39, 1);
        v49 = (void *)(v4 + 3672);
        *(uint8_t *)v49 = *(uint8_t *)v49 | 8;
        v50 = (void *)(v4 + 3648);
        v51 = 0x40000000000;
        *(uint64_u *)v50 = *(uint64_u *)v50 | v51;
        v35 = v3->f0x16c_32;
    }
L_b58:
    v3->f0x16c_32 = v35 | 0x200200;
    if ((this->f0xd0_32 & 0x1fc0000) == 0x80000) {
        v52 = sub_144e63d10(v1->f0x9c_32) + 546;
        *(uint8_t *)v52 = *(uint8_t *)v52 | 0x40;
    }
    sub_14206edd0(this);
    v5->f0x22b_8 = v5->f0x22b_8 | 0x10;
    if ((v5->f0x868_64 & 0xffffffffffff) != (*(uint64_u *)(this->f0x488_64 + 816) & 0xffffffffffff)) {
        *(ptr_u *)local_68 = local_48;
        *(ptr_u *)&local_68[8] = (void *)sub_143a51270;
        *(ptr_u *)local_48 = v5;
        *(ptr_u *)&local_48[8] = this;
        *(ptr_u *)&local_68[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_68[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
    }
    if ((uint8_t)sub_141aa20e0(((struct s_141aa20e0_0 *)(this->f0x498_64))) != 0 || (this->f0x96f_8 & 2) == 0) {
        sub_144ecf9b0();
        return 0;
    }
    if ((this->f0x950_32 & 0xfffffffe) == 2) {
        v53 = sub_14433ee90(v1, ((struct s_1401e8d30_33 *)(v3)));
        if (as_f32((uint32_t)v53) > -0.5f) {
            if (as_f32((uint32_t)(v53 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.1f) {
                v54 = sub_14433ffb0(this->f0x958_32);
                sub_143a512a0(this, (uint32_t)v54);
                sub_14546c910(((struct class_1463ca1c0 *)(this)), 6);
            }
        }
    }
    sub_144ecf9b0();
    return 0;
}

uint64_t class_146523ca0::vf31()
{
    struct s_143a4f110_32 *v1;
    uint32_t v2, v9, v16, v18, v27, v30, v31, v41, v43;
    struct s_143a4f110_33 *v3;
    struct s_143a4f110_34 *v4;
    struct s_143a4f110_35 *v5;
    struct s_143a4f110_36 *v6;
    struct s_143a4f110_37 *v7;
    struct s_143a4f110_38 *v8;
    struct s_143a4f110_39 *v10;
    uint128_t v11, v24, v25;
    uint8_t v12;
    uint64_t v13, v22, v28, v35, v42, v44;
    struct s_140264ac0_0 *v14;
    void *v15, *v17, *v32, *v33, *v36, *v37, *v38, *v39, *v40;
    struct s_143a4f110_40 *v19;
    struct s_143a4f110_41 *v20;
    struct s_1407c8cc0_0 *v21;
    struct s_1452216f0_0 *v23;
    struct s_143a4f110_42 *v26;
    struct s_143a4f110_43 *v29;
    struct s_143a4f110_45 *v34;
    struct s_1400b25e0_0 *v45;
    uint8_t local_198[12];
    uint32_t local_18c;
    uint8_t local_188[32];
    uint8_t local_168[258];

    v1 = (struct s_143a4f110_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_143a4f110_33 *)sub_144fa1860(v2);
    v4 = (struct s_143a4f110_34 *)sub_144e63d10(v2);
    v5 = (struct s_143a4f110_35 *)sub_144d9f7c0(v2);
    v6 = (struct s_143a4f110_36 *)sub_144ef6280(v2);
    if ((uint8_t)sub_1458222b0(this, &local_18c) != 0) {
        sub_141b7a040(((struct s_14147b610_33 *)(v5)), local_18c);
    }
    v3->f0xe58_8 = v3->f0xe58_8 & 0xf7;
    v3->f0xe40_64 = v3->f0xe40_64 & 0xfffffbfffffffffb;
    if (v6 != NULL) {
        v6->f0x13_8 = v6->f0x13_8 & 0xfb;
    }
    sub_1403c4390(((struct s_1401e87d0_0 *)(this)), 1, 1);
    sub_141a12f90(this);
    sub_145e09ef0(((struct s_1400016d0_33 *)(this->f0x10_64)));
    v4->f0x221_8 = v4->f0x221_8 | 8;
    if (this->f0x870_32 == 3) {
        v7 = (struct s_143a4f110_37 *)sub_144e63d10(v1->f0x9c_32);
        if (v7 != NULL) {
            v7->f0x234_8 = v7->f0x234_8 & 0xdf;
        }
    }
    v8 = (struct s_143a4f110_38 *)this->f0x498_64;
    if ((uint8_t)sub_141ad1a90(this->f0xd0_32, v8) == 0 && (v8 == NULL || v8->f0x40_32 - 3 >= 2)) {
        v4->f0x237_8 = v4->f0x237_8 | 4;
    }
    v9 = v4->f0x234_32;
    v4->f0x234_32 = v9 & 0xefffffff;
    if (v5->f0x1bd0_32 != -1) {
        v4->f0x234_32 = v9 & 0xebffffdf;
        v4->f0x222_8 = v4->f0x222_8 | 0x40;
        v4->f0x9b0_32 = 0xc9742400;
    }
    sub_143a50700(this, 0);
    sub_141de2e50(v1->f0x9c_32);
    v10 = (struct s_143a4f110_39 *)sub_1450f21c0(v1->f0x9c_32);
    if (v10 != NULL) {
        ((void (*)(FD_ANYARGS))sub_141fd87b0)(v10, 0);
        if ((uint8_t)sub_144ead4e0(v10->f0x8_64, ((void *)(v10->f0x28_64))) != 0) goto L_b16;
    }
    v11 = *(uint128_t *)(((char *)((void *)v4)) + 1568);
    *(ptr_u *)local_168 = local_188;
    *(ptr_u *)&local_168[8] = (void *)sub_1435f6640;
    *(ptr_u *)local_188 = v1;
    *(uint128_t *)&local_188[16] = v11;
    *(ptr_u *)&local_168[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_168[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_168)));
L_b16:
    v5->f0x175_8 = v5->f0x175_8 | 0x10;
    sub_140fc33c0(((struct s_140fc3090_32 *)(v5)));
    v12 = this->f0x96d_8;
    if ((v12 & 0x40) != 0) {
        this->f0x96d_8 = v12 & 0xbf;
        v13 = sub_144e6ea40(v1->f0x9c_32);
        if (v13 != 0) {
            v14 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v13)));
            *(uint8_t *)local_168 = 1;
            sub_140264ac0(v14, 0x48c3c0ea, local_168, 2);
        }
        sub_145e06ec0(v1);
    } else if ((((v12 & 8) == 0) | ((uint8_t)sub_144e2c670(0x9f8a794c) ^ 1)) == 0) {
        if (*(uint32_u *)(this->f0x498_64 + 64) - 5 <= 1) {
            if ((uint8_t)sub_1442c7af0(v1, 1) != 0) {
                v15 = (void *)sub_1451cada0(v1->f0x9c_32);
                if (v15 != NULL) {
                    sub_1411b35b0(v15, (*(uint32_u *)(this->f0x498_64 + 848) >> 2) & 1, -1.0f, 0);
                }
            }
        }
    }
    v16 = v1->f0x9c_32;
    v17 = (void *)sub_140890620(v16);
    if (v17 == NULL) {
        v18 = v16;
    } else {
        sub_1410ff3c0(v17, 0xc9843c43, 2, 0);
        sub_1410ff3c0(v17, 0xe4b1cf68, 2, 0);
        v18 = v1->f0x9c_32;
    }
    v19 = (struct s_143a4f110_40 *)sub_14531ddb0(v18);
    if (v19 != NULL) {
        sub_141b6d8a0(((struct s_14000b5b0_32 *)(v19->f0xd0_64)));
        v18 = v1->f0x9c_32;
    }
    if ((uint8_t)sub_144da28f0(v18) != 0) {
        v20 = (struct s_143a4f110_41 *)sub_144da6540(v18);
        if (v20 != NULL) {
            v21 = (struct s_1407c8cc0_0 *)v20->f0x10c8_64;
            if (v21 != NULL) {
                sub_1407c8cc0(v21, 1);
            }
        }
    }
    v22 = v3->f0xe40_64;
    if ((v22 >> 39) & 1) {
        v3->f0xe5b_8 = v3->f0xe5b_8 | 1;
        v3->f0xe40_64 = v22 & 0xffffff7fffffffff;
    }
    if ((uint8_t)sub_14527f5c0(v1, 0, 0, 1) != 0) {
        v23 = (struct s_1452216f0_0 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v23 != NULL) {
            v24 = atan2f(v1->f0x44_32, v1->f0x54_32);
            *(uint128_t *)local_168 = 0;
            *(uint64_u *)&local_168[16] = 0x3f00000000000000;
            *(uint8_t *)&local_168[24] = 2;
            sub_144e2d0f0(local_168, v24);
            sub_144e2c700(v23, ((struct s_144e2c710_1 *)(local_168)));
            v25 = atan2f(v1->f0x44_32, v1->f0x54_32);
            *(uint128_t *)local_168 = 0;
            *(uint64_u *)&local_168[16] = 0x3f00000000000000;
            *(uint8_t *)&local_168[24] = 2;
            sub_144e2d0f0(local_168, v25);
            sub_1452216f0(v23, ((struct s_140030e90_1 *)(local_168)));
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_141ad1a90(this->f0xd0_32, ((struct s_1408e6660_32 *)(this->f0x498_64))) == 0), 0)) {
        v26 = (struct s_143a4f110_42 *)this->f0x488_64;
        v27 = v26->f0x328_32;
        v28 = (uint64_t)v27 & 0x1ffff;
        if (v28 != 0x1ffff) {
            v29 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
            if (v29 != NULL) {
                v30 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
                if (((v30 >> 17) & 0x3ff) == v27 >> 22) {
                    v31 = v29->f0x30_32;
                    if ((v30 & v31) == v31) {
                        v32 = (void *)v29->f0x0_64;
                        if (v32 != NULL) {
                            v33 = ((char *)(v32)) + (uint32_t)v28 * v29->f0x8_32;
                            v34 = ((struct s_1402956d0_34 *)(*(ptr_u *)(((char *)(v33)) + 56)));
                            if (v34 != NULL) {
                                if (v5->f0x1bd0_32 == -1 && (v34->f0x154_8 & 1) != 0 && v34->f0x48_64 != 0) {
                                    v35 = v26->f0x330_64;
                                    *(ptr_u *)local_188 = v4;
                                    *(ptr_u *)local_168 = local_188;
                                    *(ptr_u *)&local_168[8] = (void *)sub_143a507a0;
                                    *(ptr_u *)&local_168[16] = (void *)sub_1408d04c0;
                                    *(ptr_u *)&local_168[24] = (void *)sub_140004380;
                                    *(uint64_u *)&local_188[8] = v35;
                                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_168)));
                                }
                                if (*(uint8_t *)(((char *)(v33)) + 48) == 2) {
                                    if ((uint8_t)(*(uint8_t *)(((char *)(v33)) + 250) - 12) <= 2) {
                                        *(ptr_u *)local_188 = v4;
                                        *(ptr_u *)&local_188[8] = v33;
                                        *(ptr_u *)local_168 = local_188;
                                        *(ptr_u *)&local_168[8] = (void *)sub_143a507c0;
                                        *(ptr_u *)&local_168[16] = (void *)sub_1408d04c0;
                                        *(ptr_u *)&local_168[24] = (void *)sub_140004380;
                                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_168)));
                                        v4->f0x226_8 = v4->f0x226_8 & 0xfb;
                                    }
                                    if ((uint8_t)sub_144fc6490(*(uint32_u *)(*(uint64_u *)(((char *)(v33)) + 32) + 92)) != 0) {
                                        *(ptr_u *)local_188 = v4;
                                        *(ptr_u *)&local_188[8] = v33;
                                        *(ptr_u *)local_168 = local_188;
                                        *(ptr_u *)&local_168[8] = (void *)sub_143a507e0;
                                        *(ptr_u *)&local_168[16] = (void *)sub_1408d04c0;
                                        *(ptr_u *)&local_168[24] = (void *)sub_140004380;
                                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_168)));
                                        v4->f0x226_8 = v4->f0x226_8 & 0xfb;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if ((this->f0x972_8 & 4) != 0) {
        sub_141d0b370(v1, 1);
    }
    sub_1458a6b70(((struct s_1400cb5a0_34 *)(((char *)((void *)this)) + 2272)), v1);
    *(uint16_u *)local_168 = 0;
    *(uint8_t *)&local_168[2] = 1;
    *(v256_u *)&local_168[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_168[72] = 0;
    *(v256_u *)&local_168[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_168[112] = 0;
    *(v256_u *)&local_168[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_168, 0, v1);
    *(uint8_t *)&local_168[257] = 1;
    v36 = (void *)this->f0x908_64;
    if (v36 != NULL) {
        *(ptr_u *)local_188 = local_198;
        *(ptr_u *)&local_188[8] = (void *)sub_142fddad0;
        *(ptr_u *)&local_188[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_188[24] = (void *)sub_140004380;
        VCALL(v36, 15)(v36, local_188, sub_140004380, sub_1401167b0, local_168);
    }
    v37 = (void *)this->f0x910_64;
    if (v37 != NULL) {
        *(ptr_u *)local_188 = local_198;
        *(ptr_u *)&local_188[8] = (void *)sub_142fddad0;
        *(ptr_u *)&local_188[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_188[24] = (void *)sub_140004380;
        VCALL(v37, 15)(v37, local_188, sub_140004380, sub_1401167b0);
    }
    v38 = (void *)this->f0x918_64;
    if (v38 != NULL) {
        *(ptr_u *)local_188 = local_198;
        *(ptr_u *)&local_188[8] = (void *)sub_142fddad0;
        *(ptr_u *)&local_188[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_188[24] = (void *)sub_140004380;
        VCALL(v38, 15)(v38, local_188, sub_140004380, sub_1401167b0);
    }
    v39 = (void *)this->f0x920_64;
    if (v39 != NULL) {
        *(ptr_u *)local_188 = local_198;
        *(ptr_u *)&local_188[8] = (void *)sub_142fddad0;
        *(ptr_u *)&local_188[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_188[24] = (void *)sub_140004380;
        VCALL(v39, 15)(v39, local_188, sub_140004380, sub_1401167b0);
    }
    v40 = (void *)this->f0x928_64;
    if (v40 != NULL) {
        *(ptr_u *)local_188 = local_198;
        *(ptr_u *)&local_188[8] = (void *)sub_142fddad0;
        *(ptr_u *)&local_188[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_188[24] = (void *)sub_140004380;
        VCALL(v40, 15)(v40, local_188, sub_140004380, sub_1401167b0);
    }
    sub_1420c66a0(((struct s_14043a470_0 *)(((char *)((void *)this)) + 1832)), v1);
    sub_1420c66a0(((struct s_14043a470_0 *)(((char *)((void *)this)) + 1904)), v1);
    if (__builtin_expect(!!(*(uint64_u *)(this->f0x6b8_64 + 80) != 0), 0)) {
        sub_145d9cc30(this);
    }
    v41 = v1->f0x9c_32;
    v42 = ((uint64_t)(sub_14074f4f0(v41)));
    if (v42 == 0) {
        v43 = v41;
    } else {
        sub_1409c72e0(((void *)(v42)));
        sub_140424c90(((void *)(v42)));
        v43 = v1->f0x9c_32;
    }
    v44 = sub_144e6ea40(v43);
    if (v44 != 0) {
        v45 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v44)));
        sub_1402191e0(v45, 0x1e100c2d);
        sub_1402191e0(v45, 0xba80e3da);
        sub_1400b25e0(v45, 0xa6f11285);
        v43 = v1->f0x9c_32;
    }
    sub_140f318a0(v43, *(uint32_u *)(*(uint64_u *)&g_149aa3990 + (uint64_t)*(uint32_u *)(this->f0x498_64 + 160) * 224 + 8));
    this->f0x830_8 = 0;
    this->f0x838_16 = 0;
    this->f0x83a_8 = 0;
    this->f0x971_8 = this->f0x971_8 & 0x7f;
    this->f0x972_8 = this->f0x972_8 & 0xfe;
    return sub_140c30d20(((struct class_14632f570 *)(this)));
}

int32_t class_146523ca0::vf32(uint32_t a2, struct s_143a4f9f0_2 *a3)
{
    uint64_t rsi;
    uint32_t v1, v2, v6, v8, v10, v11, v16;
    uint8_t v3, v4, v14;
    struct s_143a4f9f0_33 *v5;
    uint64_t v7;
    struct s_143a4f9f0_35 *v9;
    void *v12, *v13;
    struct s_143a4f9f0_36 *v15;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == 1) {
        return v1;
    }
    if ((uint8_t)sub_144e3fa30(*(uint32_u *)(this->f0x10_64 + 156)) != 0) {
        return v1;
    }
    if (a3 == NULL) {
        return 0;
    }
    if (a3->f0x10_32 != 72) {
        if (((int32_t (*)(FD_ANYARGS))VCALL(a3, 3))(a3)   > 455) {
            return v1;
        }
        v2 = a3->f0x10_32;
        if (v2 == 75) {
            return v1;
        }
        if (v2 == 32) {
            v3 = a3->f0xe8_8;
            v4 = a3->f0xb3_8;
            if (__builtin_expect(!!((((v3 & 4) >> 2) & v4) != 0 || (((v3 & 8) >> 3) & v4) != 0), 0)) {
                return v1;
            }
        }
    } else {
        v5 = (struct s_143a4f9f0_33 *)a3->f0xe0_64;
        if ((v5->f0xd0_32 & 0x7ff) != 61) {
            return 0;
        }
        v6 = *(uint32_u *)(this->f0x488_64 + 808);
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) {
            v8 = 0x1ffff;
            v5->f0x7e8_32 = v8;
            return 0;
        }
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v8 = 0x1ffff;
            v5->f0x7e8_32 = v8;
            return 0;
        }
        v10 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
        if (((v10 >> 17) & 0x3ff) != v6 >> 22) {
            v8 = 0x1ffff;
        } else {
            v11 = v9->f0x30_32;
            if ((v10 & v11) != v11) {
                v8 = 0x1ffff;
            } else {
                v12 = (void *)v9->f0x0_64;
                if (v12 == NULL) {
                    v8 = 0x1ffff;
                } else {
                    v13 = ((char *)(v12)) + (uint32_t)v7 * v9->f0x8_32;
                    v14 = *(uint8_t *)(((char *)(v13)) + 48);
                    v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
                    v16 = (uint32_t)(((uint64_t)v13 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
                    v8 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
                }
            }
        }
        v5->f0x7e8_32 = v8;
    }
    return 0;
}

uint64_t sub_143a4fb60(struct s_143a4fb60_0 *a1)
{
    return a1->f0x6b8_64;
}

float class_146523ca0::vf150()
{
    return as_f32(this->f0x968_32);
}

uint64_t class_146523ca0::vf156()
{
    struct s_143a4fb80_32 *v1;

    v1 = (struct s_143a4fb80_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v1 = (struct s_143a4fb80_32 *)sub_144d9f7c0(v1->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1456dfa10)(((struct s_14147b610_33 *)(v1)), -1.0f)));
        }
    }
    return   (uint64_t)v1;
}

uint64_t sub_143a4fbc0(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_c;

    if (__builtin_expect(!!(*(uint8_t *)a1 != 1), 0)) {
        return VCALL(a2, 3)(a2, 0xf18daa52);
    }
    v1 = VCALL(a2, 4)(a2, &local_c);
    return (v1 & 0xffffffffffffff00) | (uint8_t)(local_c == 0xf18daa52);
}

void sub_143a4fc10(struct class_146523ca0 *a1, void *a2, struct s_143a4fc10_2 *a3, struct s_143a4fc10_3 *a4)
{
    struct s_143a4fc10_33 *v1;
    uint128_t v2, v3, v4, v18, v19, v20, v24, v35, v36;
    struct s_143a4fc10_34 *v5;
    float v6, v14, v21, v22, v23;
    uint32_t v7, v11, v12, v13, v16, v17, v25, v28, v29, v30, v33, v34;
    uint64_t v8, v9, v26, v31;
    struct s_143a4fc10_35 *v10;
    struct s_143a4fc10_36 *v15;
    struct s_143a4fc10_37 *v27;
    struct s_143a4fc10_38 *v32;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_143a4fc10_33 *)a1->f0x10_64;
    v2 = sub_1440e4300(*(uint32_u *)(a1->f0x498_64 + 112));
    v3 = sub_140ab8580(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32);
    ((void (*)(FD_ANYARGS))sub_1442e7440)(  &v4);
    v5 = (struct s_143a4fc10_34 *)a1->f0x488_64;
    v6 = a4->f0x8_f32;
    v7 = v5->f0x328_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (__builtin_expect(!!(v8 == 0x1ffff), 1)) {
        *(uint128_t *)local_b8 = *(uint128_t *)(((char *)((void *)v5)) + 48);
        v9 = v7;
    } else {
        v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v10 != NULL) {
            v11 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            if (((v11 >> 17) & 0x3ff) != v7 >> 22) {
                *(uint128_t *)local_b8 = *(uint128_t *)(((char *)((void *)v5)) + 48);
                v9 = v7;
            } else {
                v12 = v10->f0x30_32;
                if ((v11 & v12) != v12) {
                    *(uint128_t *)local_b8 = *(uint128_t *)(((char *)((void *)v5)) + 48);
                    v9 = v7;
                } else if (v10->f0x0_64 == 0) {
                    *(uint128_t *)local_b8 = *(uint128_t *)(((char *)((void *)v5)) + 48);
                    v9 = v7;
                } else {
                    local_a8 = *(uint128_t *)(((char *)((void *)v5)) + 96);
                    sub_1417b1710(v7, v5->f0x330_64, ((struct s_140005a50_0 *)(local_b8)), &local_a8);
                    v5 = (struct s_143a4fc10_34 *)a1->f0x488_64;
                    v13 = v5->f0x328_32;
                    v8 = v13 & 0x1ffff;
                    v9 = v13;
                }
            }
        } else {
            *(uint128_t *)local_b8 = *(uint128_t *)(((char *)((void *)v5)) + 48);
            v9 = v7;
        }
    }
    v14 = v6 - *(float_u *)&local_b8[8];
    if (__builtin_expect(!!((uint32_t)v8 == 0x1ffff), 0)) {
        *(uint128_t *)local_b8 = *(uint128_t *)(((char *)((void *)v5)) + 48);
    } else {
        v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v9 >> 17) & 0x1f) << 3))));
        if (v15 != NULL) {
            v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)(uint32_t)v8 << 2));
            if (((v16 >> 17) & 0x3ff) != (uint32_t)v9 >> 22) {
                *(uint128_t *)local_b8 = *(uint128_t *)(((char *)((void *)v5)) + 48);
            } else {
                v17 = v15->f0x30_32;
                if ((v16 & v17) != v17) {
                    *(uint128_t *)local_b8 = *(uint128_t *)(((char *)((void *)v5)) + 48);
                } else if (v15->f0x0_64 == 0) {
                    *(uint128_t *)local_b8 = *(uint128_t *)(((char *)((void *)v5)) + 48);
                } else {
                    local_a8 = *(uint128_t *)(((char *)((void *)v5)) + 96);
                    sub_1417b1710(v9, v5->f0x330_64, ((struct s_140005a50_0 *)(local_b8)), &local_a8);
                    v5 = (struct s_143a4fc10_34 *)a1->f0x488_64;
                }
            }
        } else {
            *(uint128_t *)local_b8 = *(uint128_t *)(((char *)((void *)v5)) + 48);
        }
    }
    v18 = *(uint128_t *)a4;
    v19 = v_fsub32x4(*(uint128_t *)local_b8, v18);
    v20 = v_fmul32x4(v19, v19);
    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
    v22 = as_f32(rsqrtss(as_u32(v21)));
    v23 = f32_max_x86(0.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v21) & as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21))) / a3->f0x0_f32;
    v24 = sub_1440e4310(f32_fma(v23, f32_fma(v23, as_f32((uint32_t)v4) * 0.5f, a3->f0x4_f32), v14));
    v25 = v5->f0x328_32;
    v26 = (uint64_t)v25 & 0x1ffff;
    if (v26 != 0x1ffff) {
        v27 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v27 != NULL), 0)) {
            v28 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
            if (((v28 >> 17) & 0x3ff) == v25 >> 22 && (v29 = v27->f0x30_32, (v28 & v29) == v29) && v27->f0x0_64 != 0) {
                local_a8 = *(uint128_t *)(((char *)((void *)v5)) + 96);
                sub_1417b1710(v5->f0x328_32, v5->f0x330_64, ((struct s_140005a50_0 *)(&local_88)), &local_a8);
                v18 = *(uint128_t *)a4;
                v5 = (struct s_143a4fc10_34 *)a1->f0x488_64;
                goto L_b9;
            }
        }
    }
    local_88 = *(uint128_t *)(((char *)((void *)v5)) + 48);
L_b9:
    local_78 = v_fsub32x4(local_88, v18);
    sub_14590ac00(local_b8, &local_78);
    v30 = v5->f0x328_32;
    v31 = (uint64_t)v30 & 0x1ffff;
    if (v31 != 0x1ffff) {
        v32 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3))));
        if (v32 != NULL) {
            v33 = *(uint32_u *)(v32->f0x28_64 + (v31 << 2));
            if (((v33 >> 17) & 0x3ff) == v30 >> 22) {
                v34 = v32->f0x30_32;
                if ((v33 & v34) == v34 && v32->f0x0_64 != 0) {
                    local_a8 = *(uint128_t *)(((char *)((void *)v5)) + 96);
                    sub_1417b1710(v5->f0x328_32, v5->f0x330_64, ((struct s_140005a50_0 *)(&local_98)), &local_a8);
                    v35 = (uint128_t)as_u32(as_f32((uint32_t)v3) * as_f32((uint32_t)v2));
                    v36 = (uint32_t)v24;
                    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0)), *(uint128_u *)local_b8, v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), local_98));
                    return;
                }
            }
        }
    }
    local_98 = *(uint128_t *)(((char *)((void *)v5)) + 48);
    v35 = (uint128_t)as_u32(as_f32((uint32_t)v3) * as_f32((uint32_t)v2));
    v36 = (uint32_t)v24;
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0)), *(uint128_u *)local_b8, v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), local_98));
    return;
}

float sub_143a50030(void *a1, float a2, void *a3)
{
    uint128_t v1, v2;
    float v3, v4;

    v1 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a3);
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    return as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3), 0, 32))) / a2;
}

uint128_t sub_143a50080(float a1, float a2, uint128_t a3, float a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v5;
    float v3, v4, v6;

    v1 = (void *)a5;
    if (__builtin_expect(!!(0.0f >= a4), 0)) {
        ((void (*)(FD_ANYARGS))sub_1442e7440)(  &v2);
        *(uint32_u *)v1 = v2;
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1442e7440)()));
    }
    v3 = as_f32((uint32_t)a3) + f32_fma(-a4, a1, -a2);
    v4 = (v3 + v3) / (a4 * a4);
    *(float_u *)v1 = v4;
    ((void (*)(FD_ANYARGS))sub_1442e7440)(  &v5);
    v6 = as_f32((uint32_t)v5) + -3.0f;
    return v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v4 < v6), 0, 32), insert128(v5, as_u32(v6), 0, 32), insert128(v5, as_u32(f32_min_x86(as_f32((uint32_t)v5) + 2.0f, v4)), 0, 32));
}

void sub_143a50100(struct s_143a50100_0 *a1, void *a2, struct s_143a50100_2 *a3, int32_t a4, uint64_t a5)
{
    struct s_143a50100_33 *v1;
    uint32_t v2, v5, v6, v7, v9;
    uint64_t v3, v10;
    struct s_143a50100_32 *v4, *v8;

    v1 = (struct s_143a50100_33 *)a5;
    v2 = v1->f0x4_32;
    if (v2 <= 14) {
        v3 = (uint64_t)v2 << 2;
        memset(((char *)((void *)v1)) + v3 + 8, 0, 60 - v3);
    }
    v1->f0x4_32 = 0;
    sub_1442ee510(((struct s_1400016d0_33 *)(a1->f0x498_64)), v1);
    v1->f0x28_32 = a4;
    if (!(a4 > 287195043)) {
        if (a4 == -680516702) {
            v1->f0x28_32 = 0x728e4b44;
            v6 = 0x2751a740;
            v1->f0x1c_32 = v6;
            goto L_143a501db;
        }
        if (a4 != -662308327) goto L_143a501db;
        v1->f0x28_64 = 0x40fc63d7111e3fa4;
    } else {
        if (__builtin_expect(!!(a4 == -680516702), 0)) {
            if (a4 != 1921928004) goto L_143a501db;
            v4 = (struct s_143a50100_32 *)a1->f0x498_64;
            if (v4->f0x40_32 != 5 || v4->f0x374_32 != 0) goto L_143a501db;
            v5 = 0xce7f7450;
            v1->f0x1c_32 = v5;
            goto L_143a501db;
        }
    }
    if ((uint8_t)sub_141bb7ca0(((struct s_1408e6660_32 *)(a1->f0x498_64)), a1->f0x96d_8) != 0) {
        v7 = 0xce7f7450;
        v1->f0x1c_32 = v7;
    }
L_143a501db:
    v8 = (struct s_143a50100_32 *)a1->f0x498_64;
    v9 = v8->f0xa0_32;
    if (v9 != -1) {
        v10 = *(uint64_u *)&g_149aa3990;
        if (((a4 != -1316977961) & (v10 != 0)) == 1 && v8->f0x40_32 - 3 >= 2) {
            sub_1443407a0(a1->f0x958_32, v1, ((struct s_140a7bac0_0 *)(a3->f0x90_64)), a3, v10 + (uint64_t)v9 * 224);
        }
    }
    sub_143659ea0(((struct class_1464855e0 *)(((char *)(a2)) + 80)), ((struct s_1400763f0_34 *)(a3)), v1, 1); return;
}

void *sub_143a50270(void *a1, struct s_143667850_1 *a2)
{
    void *v1;
    uint8_t local_28[32];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        *(v256_u *)local_28 = v256(0, 0, 0, 0);
        v1 = (void *)sub_143667850(a1, a2, local_28);
    }
    return v1;
}

int32_t sub_143a502a0(struct s_143a502a0_0 *a1, struct s_143a502a0_1 *a2)
{
    struct s_143a502a0_32 *v1;
    uint32_t v2;

    v1 = (struct s_143a502a0_32 *)a1->f0x8_64;
    VCALL(a2, 1)(a2, a1->f0x0_64);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2, 0x162ecd9d)   != 0) {
        v2 = a2->f0x8_32;
        if (v2 > -764751459) {
            if (v2 == -764751458) {
                v1->f0x971_8 = v1->f0x971_8 | 0x20;
                v1->f0x960_32 = a2->f0xc_32;
            } else if (v2 == 654370504) {
                v1->f0x95c_32 = a2->f0xc_32;
            }
        } else if (v2 == -1759122507) {
            v1->f0x964_32 = a2->f0xc_32;
        } else if (v2 == -793390016) {
            v1->f0x824_32 = a2->f0xc_32;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2, 0xfd2ccc0e)   != 0) {
        v1->f0x96e_8 = (v1->f0x96e_8 & 0xbf) | ((a2->f0x8_32 == 1) << 6);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2, 0x5ccb6319)   != 0) {
        v1->f0x948_64 = (uint64_t)a2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2, 0xa53a641d)   != 0) {
        v1->f0x940_64 = (uint64_t)a2;
    }
    return 0;
}

int32_t sub_143a503a0(void *a1, void *a2)
{
    VCALL(a2, 1)(a2, *(uint64_u *)a1);
    return 0;
}

void sub_143a503c0(struct class_146523ca0 *a1, struct s_143a503c0_1 *a2, void *a3, void *a4)
{
    uint64_t v1;
    uint64_t local_48;
    uint8_t local_40[32];
    uint8_t stack_arg_0[8];

    *(ptr_u *)local_40 = a3;
    local_48 = (uint64_t)a4;
    *(ptr_u *)&local_40[8] = &local_48;
    *(ptr_u *)&local_40[16] = a1;
    *(ptr_u *)&local_40[24] = stack_arg_0;
    v1 = a1->f0x10_64;
    a2->f0x40_64 = sub_143a504e0(v1, ((uint64_t)(local_40)), ((fn_t)(sub_143a50450)), ((struct s_14043a470_0 *)(((char *)((void *)a2)) + 24)), ((uint64_t)(((char *)((void *)a2)) + 52)), 1);
    a2->f0x38_64 = sub_143a504e0(v1, ((uint64_t)(local_40)), ((fn_t)(sub_143a50450)), ((struct s_14043a470_0 *)(a2)), ((uint64_t)(((char *)((void *)a2)) + 48)), 0);
    return;
}

int8_t sub_143a50450(struct s_143a50450_0 *a1, void *a2, void *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_143a50100_0 *v2;
    uint64_t v3;

    v1 = a5;
    v2 = (struct s_143a50100_0 *)a1->f0x10_64;
    memcpy(a2, ((void *)(a1->f0x0_64)), 264);
    *(uint64_u *)a3 = *(uint64_u *)a1->f0x8_64;
    v3 = ((uint64_t)(((char *)(sub_141c1df40(((struct s_140a7bac0_0 *)(*(uint64_u *)(a1->f0x0_64 + 144)))))) + 44));
    *(uint8_t *)v3 = (*(uint8_t *)v3 & 0xfe) | v1;
    sub_143a50100(v2, ((void *)(*(uint64_u *)a1->f0x8_64)), ((struct s_140a7ba40_1 *)(a1->f0x0_64)), *(uint32_u *)a1->f0x18_64, a4);
    return 1;
}

uint64_t sub_143a504e0(uint64_t a1, uint64_t a2, fn_t a3, struct s_143685d60_3 *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2, v5;
    void *v3, *v4;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_19c;
    uint8_t local_158[32];
    uint8_t local_130[258];
    uint8_t local_28[24];

    v1 = a6;
    local_1a8 = a1;
    local_19c = 15;
    local_1b0 = 0;
    *(uint16_u *)local_130 = 0;
    *(uint8_t *)&local_130[2] = 1;
    *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_130[72] = 0;
    *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_130[112] = 0;
    *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
    if (a2 == 0) {
        v2 = a3(local_130, &local_1b0, &local_19c, v1);
    } else {
        v2 = a3(a2, local_130, &local_1b0, &local_19c, v1);
    }
    if ((uint8_t)v2 != 0) {
        v3 = (void *)local_1b0;
        if (v3 != NULL) {
            *(v256_u *)local_158 = v256(0, 0, 0, 0);
            v4 = (void *)sub_143667850(v3, ((struct s_140001550_33 *)(&local_19c)), local_158);
            if (v4 != NULL) {
                v5 = a5;
                sub_143685d60(((struct s_143685d60_0 *)(local_1b0)), v4, ((struct s_140001550_33 *)(&local_19c)), a4);
                *(ptr_u *)local_28 = local_130;
                *(uint64_u *)&local_28[8] = v5;
                *(ptr_u *)&local_28[16] = &local_1a8;
                *(ptr_u *)local_158 = local_28;
                *(ptr_u *)&local_158[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_158[8] = (void *)sub_143a50680;
                *(ptr_u *)&local_158[24] = (void *)sub_140004380;
                VCALL(v4, 15)(v4, local_158, sub_141b7b630);
                return (uint64_t)v4;
            }
        }
    }
    return 0;
}

int32_t sub_143a50680(struct s_143a50680_0 *a1, struct s_143a50680_1 *a2)
{
    uint64_t v1;
    uint8_t local_14[4];

    VCALL(a2, 1)(a2, a1->f0x0_64);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2, 0xf18daa52)   != 0) {
        v1 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(*(uint64_u *)a1->f0x10_64 + 156))));
        sub_1431fd110(((struct s_140030170_0 *)(v1 + 8144)), ((struct s_1401bd0b0_0 *)(local_14)), a2->f0x8_32);
        sub_140426f90(((struct s_1401bd0b0_0 *)(a1->f0x8_64)), local_14);
        sub_144ea5460(((struct s_1401bd0b0_0 *)(local_14)));
        sub_145297970(((struct s_1401bd0b0_0 *)(a1->f0x8_64)), 7);
    }
    return 0;
}

int32_t sub_143a50700(struct class_146523ca0 *a1, uint32_t a2)
{
    struct s_143a50700_32 *v1;
    struct s_143a50700_33 *v2;
    uint32_t v3, v4;
    uint8_t local_50[16];
    uint8_t local_40[32];

    v1 = (struct s_143a50700_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_143a50700_33 *)a1->f0x488_64;
        if ((uint8_t)sub_14206eb60(v1->f0x9c_32, v2) != 0) {
            *(ptr_u *)local_40 = local_50;
            v3 = v2->f0x2f4_32;
            *(ptr_u *)&local_40[8] = (void *)sub_143a50800;
            *(ptr_u *)local_50 = v1;
            *(uint32_u *)&local_50[8] = a2;
            *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            *(uint32_u *)&local_50[12] = v3;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
            v4 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            sub_1403c4390(((struct s_1401e87d0_0 *)(a1)), 1, 1);
            return v4;
        }
    }
    return 0;
}

void sub_143a507a0(struct s_143a507a0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    sub_1412364d0(((struct class_14653e240 *)(a1->f0x0_64)), a1->f0x8_64, (a3 & 0xffffffffffffff00) | 1, (a4 & 0xffffffffffffff00) | 1); return;
}

int32_t sub_143a507c0(struct s_143a507c0_0 *a1)
{
    return sub_145bd37f0(((struct class_14653e240 *)(a1->f0x0_64)), 1, ((void *)(a1->f0x8_64)));
}

int32_t sub_143a507e0(struct s_143a507e0_0 *a1)
{
    return sub_140e389b0(((struct class_14653e240 *)(a1->f0x0_64)), 1, ((void *)(a1->f0x8_64)));
}

void sub_143a50800(struct s_143a50800_0 *a1)
{
    struct s_143a50800_32 *v1;
    uint32_t v2, v4;
    struct s_143a50800_33 *v3;
    struct s_145221720_0 *v5;
    uint128_t v6;
    uint8_t local_38[25];

    sub_14031ebd0(((struct class_1462e6510 *)(a1->f0x0_64)), a1->f0x8_32 | 0x2000);
    v1 = (struct s_143a50800_32 *)a1->f0x0_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_143a50800_33 *)sub_144e63d10(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0xb58_32 = a1->f0xc_32;
        v4 = v1->f0x9c_32;
    }
    v5 = (struct s_145221720_0 *)sub_144d9f7c0(v4);
    if (v5 != NULL) {
        v6 = atan2f(v1->f0x44_32, v1->f0x54_32);
        *(uint128_t *)local_38 = 0;
        *(uint64_u *)&local_38[16] = 0x3f00000000000000;
        *(uint8_t *)&local_38[24] = 2;
        sub_144e2d0f0(local_38, v6);
        sub_145221720(v5, ((struct s_14004ef80_32 *)(local_38)));
    }
    return;
}

int32_t sub_143a508a0(struct class_146523ca0 *a1, struct s_140d61400_0 *a2)
{
    struct s_143a508a0_32 *v1;
    struct s_143a508a0_33 *v2;
    float v3, v12;
    uint32_t v4, v6, v8, v9, v10, v21, v22, v29;
    uint64_t v5, v19;
    struct s_143a508a0_35 *v7;
    uint128_t v11, v13, v14, v15, v16, v17, v18, v25;
    struct s_143a508a0_36 *v20;
    struct s_143a508a0_34 *v23, *v24;
    uint8_t v26;
    bool v27, v28;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    if ((int8_t)a1->f0x96d_8 < 0) {
        return 0;
    }
    v1 = (struct s_143a508a0_32 *)a1->f0x498_64;
    if (v1 == NULL || v1->f0x40_32 - 1 > 1) {
        return 0;
    }
    sub_141a03550(((struct s_1401e87d0_0 *)(a1)), ((struct s_140005a50_0 *)(&local_48)));
    sub_140d61370(local_58, a2);
    v2 = (struct s_143a508a0_33 *)a1->f0x488_64;
    v3 = *(float_u *)&local_58[8];
    v4 = v2->f0x328_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (__builtin_expect(!!(v5 == 0x1ffff), 0)) {
        local_68 = *(uint128_t *)(((char *)((void *)v2)) + 48);
        v6 = v4;
    } else {
        v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            local_68 = *(uint128_t *)(((char *)((void *)v2)) + 48);
            v6 = v4;
        } else {
            v8 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
            if (((v8 >> 17) & 0x3ff) != v4 >> 22) {
                local_68 = *(uint128_t *)(((char *)((void *)v2)) + 48);
                v6 = v4;
            } else {
                v9 = v7->f0x30_32;
                if ((v8 & v9) != v9) {
                    local_68 = *(uint128_t *)(((char *)((void *)v2)) + 48);
                    v6 = v4;
                } else if (v7->f0x0_64 == 0) {
                    local_68 = *(uint128_t *)(((char *)((void *)v2)) + 48);
                    v6 = v4;
                } else {
                    local_38 = *(uint128_t *)(((char *)((void *)v2)) + 96);
                    sub_1417b1710(v4, v2->f0x330_64, ((struct s_140005a50_0 *)(&local_68)), &local_38);
                    v10 = *(uint32_u *)(a1->f0x488_64 + 808);
                    v5 = v10 & 0x1ffff;
                    v6 = v10;
                }
            }
        }
    }
    v11 = local_48;
    v12 = v3 + 0.1f;
    v13 = v_fmuladd32x4(v11, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), local_68);
    v14 = v_fsub32x4(*(uint128_t *)local_58, v13);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    if ((uint32_t)v5 == 0x1ffff) {
        v19 = 0;
    } else {
        v20 = ((struct s_143a508a0_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v20 == NULL) {
            v19 = 0;
        } else {
            v21 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)(uint32_t)v5 << 2));
            if (((v21 >> 17) & 0x3ff) != v6 >> 22) {
                v19 = 0;
            } else {
                v22 = v20->f0x30_32;
                if ((v21 & v22) != v22) {
                    v19 = 0;
                } else {
                    v23 = (struct s_143a508a0_34 *)v20->f0x0_64;
                    if (v23 == NULL) {
                        v19 = 0;
                    } else {
                        v24 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)((void *)v23)) + (uint32_t)v5 * v20->f0x8_32 + 32)));
                        if (v24 == NULL) {
                            v19 = 0;
                        } else {
                            v19 = v24->f0x60_64;
                        }
                    }
                }
            }
        }
    }
    v25 = v_fmul32x4(v_fmul32x4(v14, v11), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
    v26 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > 0.0f);
    v27 = v19 == 0x3b0670bea7102573;
    v28 = v19 == 0xbd6121ad56729dc4;
    if (v12 >= as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2)) && ((v27 | v28) & v26) == 0) {
        v29 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        ((int8_t (*)(FD_ANYARGS))sub_1403c4390)(a1, 1, 1, 196);
        return v29;
    }
    return 0;
}

void sub_143a50b00(void *a1)
{
    struct s_143a50b00_32 *v1;

    v1 = ((struct class_1462f7170 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    ((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf40(0, 0, 0);
    sub_141de2e50(*(uint32_u *)(*(uint64_u *)a1 + 156)); return;
}

void sub_143a50b40(void *a1)
{
    struct class_1462f7170 *v1;

    v1 = ((struct class_1462f7170 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    ((struct class_1462f7170 *)(v1))->vf41(0, 0, 0); return;
}

void sub_143a50b60(struct s_143a50b60_0 *a1)
{
    uint64_t v1;
    void *v2;

    if (a1->f0x30_32 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(((char *)((void *)a1)) + (v1 << 3));
            VCALL(v2, 41)(v2, 0, 0, 0);
            v1 = v1 + 1;
        } while (v1 < a1->f0x30_32);
    }
    return;
}

void sub_143a50ba0(struct class_146523ca0 *a1)
{
    struct s_143a50ba0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v9, v10, v13;
    struct s_143a50ba0_33 *v4;
    void *v7, *v11;
    uint8_t v8;
    struct s_143a50ba0_34 *v12;
    struct s_143a50ba0_35 *v14;
    uint8_t local_58[18];
    uint8_t local_40[32];

    v1 = (struct s_143a50ba0_32 *)a1->f0x488_64;
    v2 = v1->f0x328_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = a1->f0x96f_8;
    if ((v8 & 8) != 0) {
        return;
    }
    v9 = (uint32_t)v3 * v4->f0x8_32;
    v10 = a1->f0x10_64;
    a1->f0x96f_8 = v8 | 8;
    v11 = ((char *)(v7)) + v9;
    v12 = (struct s_143a50ba0_34 *)a1->f0x498_64;
    if (v12 != NULL) {
        if (v12->f0x40_32 - 1 <= 1 && *(uint8_t *)(((char *)(v11)) + 48) == 3) {
            return;
        }
    }
    if (*(uint8_t *)(((char *)(v11)) + 48) == 4) {
        if ((uint8_t)sub_144f40600(*(uint32_u *)(((char *)(v11)) + 156)) != 0) {
            return;
        }
    }
    v13 = sub_1456f9370(v1->f0x328_32, v1->f0x330_64);
    *(uint64_u *)local_58 = v10;
    *(ptr_u *)&local_58[8] = v11;
    *(ptr_u *)local_40 = local_58;
    *(ptr_u *)&local_40[8] = (void *)sub_143a50d00;
    *(uint16_u *)&local_58[16] = v13;
    *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_40)));
    sub_1403c4390(((struct s_1401e87d0_0 *)(a1)), 0, 0);
    v14 = (struct s_143a50ba0_35 *)a1->f0x7d8_64;
    if (v14 != NULL) {
        v14->f0x804_8 = v14->f0x804_8 | 0x80;
    }
    return;
}

uint64_t sub_143a50d00(struct s_143a50d00_0 *a1)
{
    uint64_t v1;
    uint8_t local_98[136];

    v1 = a1->f0x8_64;
    *(uint32_u *)&local_98[100] = 0;
    *(uint64_u *)local_98 = v1;
    *(uint64_u *)&local_98[8] = 0xffffffff00000000;
    *(uint128_t *)&local_98[32] = 0;
    *(uint64_u *)&local_98[48] = 0;
    *(uint64_u *)&local_98[56] = 0x3f80000000000000;
    *(uint128_t *)&local_98[64] = 0;
    *(uint64_u *)&local_98[80] = 0;
    *(uint64_u *)&local_98[88] = 0x3f80000000000000;
    *(uint16_u *)&local_98[105] = 0;
    *(uint32_u *)&local_98[20] = 0xffffffff;
    *(uint64_u *)&local_98[128] = 0xbf800000;
    *(uint64_u *)&local_98[112] = 0xbf80000000000000;
    *(uint64_u *)&local_98[120] = 0x3e80000000000000;
    *(uint32_u *)&local_98[16] = (int16_t)a1->f0x10_16;
    *(uint32_u *)&local_98[96] = 24;
    *(uint8_t *)&local_98[104] = 1;
    return sub_140adf130(((void *)(a1->f0x0_64)), local_98);
}

void sub_143a50da0(struct class_146523ca0 *a1)
{
    struct s_143a50da0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    void *v4, *v5, *v6;
    uint8_t local_1c8[137];
    uint8_t local_138[258];

    v1 = (struct s_143a50da0_32 *)a1->f0x10_64;
    v2 = a1->f0x6b8_64;
    if (((v2 == 0) | (v1 == NULL)) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0), 1)) {
        v3 = *(uint32_u *)(a1->f0x498_64 + 160);
        if (v3 != -1) {
            v4 = *(ptr_u *)&g_149aa3990;
            if (v4 != NULL) {
                *(uint16_u *)local_138 = 0;
                *(uint8_t *)&local_138[2] = 1;
                *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_138[72] = 0;
                *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_138[112] = 0;
                *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
                *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
                *(uint64_u *)&local_1c8[32] = 0;
                *(uint32_u *)&local_1c8[40] = 1;
                *(uint8_t *)&local_1c8[44] = 0;
                *(uint128_t *)&local_1c8[48] = 0;
                *(uint32_u *)&local_1c8[64] = 0xbf800000;
                *(uint64_u *)&local_1c8[84] = 0xbf8000004479c000;
                *(uint128_u *)&local_1c8[68] = 0;
                *(uint32_u *)&local_1c8[92] = 0xbf800000;
                *(uint128_t *)&local_1c8[96] = 0;
                *(uint64_u *)&local_1c8[112] = 0xffffffffffffffff;
                *(uint128_u *)&local_1c8[120] = 0;
                *(uint8_t *)&local_1c8[136] = 0;
                sub_14206ec60(a1, ((struct s_14206ec60_1 *)(local_138)), ((struct s_14206ec60_2 *)(local_1c8)));
                v5 = ((char *)(v4)) + (uint64_t)v3 * 224;
                a1->f0x7e0_64 = sub_1414d6ac0(((struct s_1400704c0_1 *)(local_138)), *(uint32_u *)(((char *)(v5)) + 188), ((void *)(*(uint64_u *)(((char *)(v5)) + 192))));
            }
        }
    }
    v6 = (void *)a1->f0x7e0_64;
    if (v6 != NULL) {
        VCALL(v6, 2)(v6, v1, v2);
    }
    return;
}

uint64_t sub_143a50f40(struct s_1450718c0_0 *a1, uint128_t a2)
{
    struct s_143a50f40_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    uint64_t v37;
    uint64_t local_b8;
    uint64_t local_b0;

    v1 = (struct s_143a50f40_32 *)sub_1450718b0(a1, 1);
    if (v1 != NULL) {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_b0, v1->f0x2b58_16, v1->f0x2b5a_8);
        v2 = *(uint32_u *)&g_14a9b3f50;
        v3 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_b0))))), v2) ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_b8, v1->f0x2b54_16, v1->f0x2b56_8);
        v4 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_b8))))), v2);
        v5 = v_shuffle32x4(v_shuffle32x4(v4, v3, 0, 4, 1, 5), v4, 0, 1, -1, 4);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (as_f32((uint32_t)v8) > 0.0f) {
            v9 = *(uint32_u *)&g_14a951450;
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            v11 = (uint128_t)as_u32(as_f32((uint32_t)v10) * 0.63661975f);
            v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            v13 = (v12 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v14 = v_ftosi_rtz32x4(v_fadd32x4(v12, v13));
            v15 = v_sitof32x4(v14);
            v16 = v_fmuladd32x4(v15, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v15, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v10));
            v17 = v_fmul32x4(v16, v16);
            v18 = v_fmuladd32x4(v_fmul32x4(v17, v16), v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v16);
            v19 = v14 & u128(0x100000001, 0x100000001);
            v20 = v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v21 = v_select32x4(v_eq32x4(v19, 0), v18, v20);
            v22 = v_select32x4(v_sub32x4(0, v19), v18, v20);
            v23 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v14, v_eq32x4(v13, v13)) & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000)), v5);
            v24 = v_fmul32x4(v_select32x4(v_eq32x4(v14 & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000)), v5);
            v25 = v_shuffle32x4(v23, v23, 1, 0, 7, 7);
            v26 = v_fadd32x4(v24, v25);
            v27 = v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 0, 6, 5), v_fsub32x4(v25, v24), 5, 1, -1, 3);
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 80), 4, 5, 2, 7);
            v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v30) & v_fmul32x4(v27, rsqrtps(v30)), v_fcmp_olt32x4(0, v34) & v_fmul32x4(rsqrtps(v34), v31)), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = (uint32_t)(v_fcmp_olt32x4(0x3f000000, v8) & v_fcmp_olt32x4(a2, v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))));
            return (v37 & 0xffffffffffffff00) | ((uint8_t)v37 & 1);
        }
    }
    v37 = 0;
    return (v37 & 0xffffffffffffff00) | ((uint8_t)v37 & 1);
}

uint64_t sub_143a51260(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1491ad3f0))->dtor();
}

void sub_143a51270(struct s_143a51270_0 *a1)
{
    struct s_143c95fb0_0 *v1;
    uint64_t local_8;

    v1 = (struct s_143c95fb0_0 *)a1->f0x0_64;
    local_8 = *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 1160) + 816);
    sub_143c95fb0(v1, &local_8);
    return;
}

void sub_143a512a0(struct class_146523ca0 *a1, uint32_t a2)
{
    struct s_143a512a0_32 *v1;
    struct s_140a00f00_0 *v2;
    uint32_t v3;
    struct s_143a512a0_34 *v4;
    uint64_t v5;

    v1 = (struct s_143a512a0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140a00f00_0 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = *(uint32_u *)(a1->f0x498_64 + 884);
        if (v3 == 1) {
            sub_141262550(v2, 0, 0);
        } else if (v3 == 0) {
            sub_1409c4a90(v2, 0, 0);
        }
    }
    v4 = (struct s_143a512a0_34 *)sub_144e63d10(v1->f0x9c_32);
    if (v4 != NULL) {
        v4->f0x234_8 = v4->f0x234_8 | 0x20;
        sub_1411b3c40(v4, 0);
    }
    v5 = sub_141ad1a10(a1);
    sub_142fd6800(v1, a2, 0.0, (uint8_t)v5, 0, 0xbf800000);
    return;
}

float sub_143a51350(struct class_146523ca0 *a1)
{
    struct s_143a51350_32 *v1;
    void *v2, *v5;
    uint32_t v3, v7, v8;
    uint64_t v4;
    struct s_143a51350_33 *v6;
    uint128_t v9, v10, v11;
    float v12, v13, v14;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint32_t local_68;
    uint128_t local_58;

    v1 = (struct s_143a51350_32 *)a1->f0x488_64;
    v2 = (void *)a1->f0x10_64;
    v3 = v1->f0x328_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 48);
        v5 = v2;
    } else {
        v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 48);
            v5 = v2;
        } else {
            v7 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            if (((v7 >> 17) & 0x3ff) != v3 >> 22) {
                local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 48);
                v5 = v2;
            } else {
                v8 = v6->f0x30_32;
                if ((v7 & v8) != v8) {
                    local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 48);
                    v5 = v2;
                } else if (v6->f0x0_64 == 0) {
                    local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 48);
                    v5 = v2;
                } else {
                    local_98 = *(uint128_t *)(((char *)((void *)v1)) + 96);
                    sub_1417b1710(v3, v1->f0x330_64, ((struct s_140005a50_0 *)(&local_a8)), &local_98);
                    v5 = (void *)a1->f0x10_64;
                    v1 = (struct s_143a51350_32 *)a1->f0x488_64;
                }
            }
        }
    }
    local_78 = *(uint128_t *)(((char *)(v2)) + 112);
    sub_144dc3790(&local_78, &local_58);
    v9 = *(uint128_t *)(((char *)((void *)a1)) + 1264);
    v10 = v_fsub32x4(local_a8, local_58);
    v11 = v_fmul32x4(v10, v10);
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = as_f32(rsqrtss(as_u32(v12)));
    v14 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32)));
    local_88 = *(uint128_t *)(((char *)(v5)) + 112);
    sub_144dc3790(&local_88, &local_98);
    local_a8 = v9;
    sub_141c1d860(&local_68, v1, &local_a8, &local_98);
    return v14 / as_f32(local_68);
}

void sub_143a514f0(struct class_146523ca0 *a1)
{
    struct s_143a514f0_32 *v1;
    struct s_140c05810_0 *v2;
    struct s_143a54ca0_1 *v3;
    struct s_143a514f0_33 *v4;
    struct s_143a514f0_34 *v5;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_143a514f0_32 *)sub_140c7d2b0(((void *)(a1->f0x910_64)));
    if (v1 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6); return;
    }
    sub_140019da0(v1->f0x8_32, &local_1c);
    v2 = (struct s_140c05810_0 *)sub_140c05930(local_1c);
    if (v2 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6); return;
    }
    sub_140019da0(v1->f0x10_32, &local_20);
    v3 = (struct s_143a54ca0_1 *)sub_140c05810(v2, local_20, 1);
    if (v3 != NULL) {
        v4 = (struct s_143a514f0_33 *)a1->f0x10_64;
        a1->f0x82c_32 = *(uint32_u *)&g_14abbef40;
        v5 = (struct s_143a514f0_34 *)sub_144e63d10(v4->f0x9c_32);
        if (v5 != NULL) {
            v5->f0x237_8 = v5->f0x237_8 & 0xef;
            sub_1411b3c40(v5, 1);
        }
        v5->f0x234_8 = v5->f0x234_8 & 0xdf;
        v5->f0x222_8 = v5->f0x222_8 | 0x40;
        v5->f0x9b0_32 = 0xc9742400;
        sub_143a54ca0(a1, v3);
        a1->f0x7f8_32 = 0;
        sub_141bb7f80(((struct s_141bb7f80_0 *)(sub_141bb7bc0(((struct s_1401e87d0_0 *)(a1))))), ((char *)((void *)a1)) + 2040); return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6); return;
}

void sub_143a51600(struct class_146523ca0 *a1)
{
    struct s_143a51600_32 *v1;
    struct s_143a51600_33 *v2, *v23;
    uint32_t v3, v6, v7, v11, v24, v27, v28;
    uint64_t v4, v22, v25;
    struct s_143a51600_34 *v5;
    uint128_t v8, v9, v12, v15, v29, v30;
    float v10, v13, v14, v16, v17, v18, v19, v20, v21, v31;
    struct s_143a51600_35 *v26;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[8];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_143a51600_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1415173a0(a1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
    } else if (a1->f0xd4_f32 > 5.0f) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
    }
    v2 = (struct s_143a51600_33 *)a1->f0x488_64;
    v3 = v2->f0x328_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        local_118 = *(uint128_t *)(((char *)((void *)v2)) + 48);
    } else {
        v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            local_118 = *(uint128_t *)(((char *)((void *)v2)) + 48);
        } else {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
                local_118 = *(uint128_t *)(((char *)((void *)v2)) + 48);
            } else {
                v7 = v5->f0x30_32;
                if ((v6 & v7) != v7) {
                    local_118 = *(uint128_t *)(((char *)((void *)v2)) + 48);
                } else if (v5->f0x0_64 == 0) {
                    local_118 = *(uint128_t *)(((char *)((void *)v2)) + 48);
                } else {
                    *(uint128_t *)local_108 = *(uint128_t *)(((char *)((void *)v2)) + 96);
                    sub_1417b1710(v3, v2->f0x330_64, ((struct s_140005a50_0 *)(&local_118)), local_108);
                    v2 = (struct s_143a51600_33 *)a1->f0x488_64;
                }
            }
        }
    }
    local_d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_d8, &local_c8);
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 1264);
    v9 = v_fsub32x4(local_118, local_c8);
    local_e8 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_e8, local_108);
    local_118 = v8;
    sub_141c1d860(local_f8, v2, &local_118, local_108);
    v10 = *(float_u *)local_f8;
    if (v10 > 1e-6f) {
        v11 = v1->f0x9c_32;
        if ((uint8_t)sub_144e67180(v11) != 0) {
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v11))), local_108);
            if (0.0f > *(float_u *)&local_108[8]) {
                v12 = v_fmul32x4(v9, v9);
                v13 = *(float_u *)&local_f8[4];
                v14 = 0.5f * a1->f0x500_f32;
                v15 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v16 = as_f32(rsqrtss((uint32_t)v15));
                v17 = 1.0f / v10;
                v18 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v15)), 0, 32) & insert128(v15, as_u32(f32_fma(f32_fma(v16 * v16 * as_f32((uint32_t)v15), -0.5f, 0.5f), v16, v16) * as_f32((uint32_t)v15)), 0, 32)));
                v19 = v18 * v17;
                v20 = -as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2));
                v21 = v17 * f32_max_x86(0.0f, v18 - as_f32((uint32_t)sub_1440e4310(f32_fma(v19, f32_fma(v14, v19, v13), v20))));
                if (-1.5f > f32_fma(v21, f32_fma(v21, v14, v13), v20)) {
                    v22 = 6;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v22);
                    return;
                }
            }
        }
    }
    v23 = (struct s_143a51600_33 *)a1->f0x488_64;
    v24 = v23->f0x328_32;
    v25 = (uint64_t)v24 & 0x1ffff;
    if (__builtin_expect(!!(v25 == 0x1ffff), 1)) {
        local_118 = *(uint128_t *)(((char *)((void *)v23)) + 64);
    } else {
        v26 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
        if (v26 != NULL) {
            v27 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
            if (((v27 >> 17) & 0x3ff) != v24 >> 22) {
                local_118 = *(uint128_t *)(((char *)((void *)v23)) + 64);
            } else {
                v28 = v26->f0x30_32;
                if ((v27 & v28) != v28) {
                    local_118 = *(uint128_t *)(((char *)((void *)v23)) + 64);
                } else if (v26->f0x0_64 == 0) {
                    local_118 = *(uint128_t *)(((char *)((void *)v23)) + 64);
                } else {
                    *(uint128_t *)local_108 = *(uint128_t *)(((char *)((void *)v23)) + 112);
                    sub_141b40fc0(v24, v23->f0x330_64, ((struct s_140005a50_0 *)(&local_118)), local_108);
                }
            }
        } else {
            local_118 = *(uint128_t *)(((char *)((void *)v23)) + 64);
        }
    }
    v29 = v_fmul32x4(v9, local_118 ^ u128(0x8000000080000000, 0x8000000080000000));
    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))))) {
        v30 = v_fmul32x4(v9, v9);
        v31 = as_f32((uint32_t)sub_14590cf50(v10, *(uint32_u *)(a1->f0x498_64 + 112)));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > v31 * v31) {
            return;
        }
    }
    v22 = ((uint64_t)((uint8_t)sub_1456f8910(a1) ^ 1) << 2) + 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v22);
    return;
}

uint64_t sub_143a51a00(struct class_146523ca0 *a1)
{
    struct s_143a51a00_32 *v1;
    struct s_143a51a00_33 *v2;
    struct class_14633ab50 *v3;

    v1 = (struct s_143a51a00_32 *)a1->f0x10_64;
    v2 = (struct s_143a51a00_33 *)sub_144e63d10(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x237_8 = v2->f0x237_8 | 0x10;
    }
    sub_141bb7ef0(a1, v1);
    v3 = (struct class_14633ab50 *)a1->f0x6b8_64;
    if (v3 != NULL) {
        sub_14025cea0(((struct class_14633aab0 *)(v3->f0x50_64)), 0x74b245fa, 1);
        sub_14042fa70(((struct class_14633aab0 *)(v3->f0x50_64)), 0xc439930a, *(uint32_u *)&g_149aa32f4);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_143a54c90)(a1)));
}

void sub_143a51a70(struct class_146523ca0 *a1)
{
    struct s_143a51a70_32 *v1;
    struct s_143a51a70_33 *v2;
    struct s_143a51a70_34 *v3;
    uint64_t v4, v7, v9, v10;
    uint32_t v5;
    struct s_143a51a70_35 *v6;
    uint128_t v8;
    uint64_t local_60;
    uint8_t local_58[32];

    v1 = (struct s_143a51a70_32 *)a1->f0x10_64;
    sub_1403c4390(((struct s_1401e87d0_0 *)(a1)), 1, 0);
    v2 = (struct s_143a51a70_33 *)sub_144e63d10(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x237_8 = v2->f0x237_8 & 0xef;
    }
    if ((uint8_t)sub_143a50700(a1, 0) != 0) {
        *(ptr_u *)local_58 = &local_60;
        local_60 = (uint64_t)v1;
        *(ptr_u *)&local_58[8] = (void *)sub_143a51c30;
        *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
    }
    sub_141de2e50(v1->f0x9c_32);
    v3 = (struct s_143a51a70_34 *)a1->f0x498_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v3->f0x40_32 - 1 < 2);
    }
    v5 = (uint32_t)sub_1415b8ee0(v3->f0xc4_32, v4);
    v6 = (struct s_143a51a70_35 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v5 != 3) {
        *(uint32_u *)local_58 = 0x3f800000;
        v7 = 0x500000000;
        v8 = 0x3f800000;
    } else {
        *(uint32_u *)local_58 = 0x40000000;
        v7 = 0x500000000;
        v8 = 0x40000000;
    }
    *(uint64_u *)&local_58[8] = v7;
    sub_1409c7a60(((struct s_140341340_1 *)(local_58)), v8);
    v9 = *(uint64_u *)&local_58[8];
    v6->f0x1490_32 = *(uint32_u *)local_58;
    v6->f0x1494_32 = 0x3f000000;
    v6->f0x1498_64 = v9;
    v6->f0x14a0_32 = v8;
    v10 = sub_144fa1860(v1->f0x9c_32) + 3681;
    *(uint8_t *)v10 = *(uint8_t *)v10 | 8;
    sub_143a51c80(a1, v1);
    return;
}

void sub_143a51bf0(struct class_146523ca0 *a1)
{
    if (*(uint32_u *)(((char *)(sub_1405295a0(*(uint32_u *)(a1->f0x10_64 + 156)))) + 1200) != 2) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6); return;
    }
    return;
}

uint64_t sub_143a51c30(void *a1)
{
    uint32_t v1;
    struct s_1401e3b80_0 *v2;
    uint128_t local_28;

    v1 = *(uint32_u *)(*(uint64_u *)a1 + 156);
    v2 = (struct s_1401e3b80_0 *)sub_1450bb780(v1);
    local_28 = *(uint128_t *)(sub_144e63d10(v1) + 1568);
    return sub_1401e3b80(v2, &local_28);
}

void sub_143a51c80(struct class_146523ca0 *a1, struct s_143a51c80_1 *a2)
{
    uint128_t v1;
    uint32_t v2, v8, v16, v21, v22, v23, v26;
    void *v3, *v15, *v18, *v19, *v24;
    struct s_143a51c80_34 *v4;
    struct s_143a51c80_36 *v5;
    struct s_143a51c80_37 *v6;
    uint8_t v7;
    struct s_143a51c80_38 *v9;
    uint16_t v10;
    struct s_143a51c80_39 *v11, *v13;
    uint64_t v12, v14;
    struct s_143a51c80_40 *v17;
    struct class_146187b70 *v20;
    struct s_1440d9ec0_0 *v25;
    uint8_t local_338[68];
    uint8_t local_2e8[116];
    uint8_t local_260[24];
    uint128_t local_248;
    uint8_t local_22c[68];
    uint8_t local_1e8[4];
    uint8_t local_1e4[254];
    uint8_t local_d8[137];

    ((void (*)(FD_ANYARGS))sub_1451ce040)(*(uint64_u *)(((char *)(sub_144fa1050(a2->f0x9c_32))) + 8),   &v1);
    a1->f0x96d_8 = (a1->f0x96d_8 & 0xdf) | (((uint8_t)(v_fcmp_olt32x4(0x40000000, v1) | v_fcmp_olt32x4(v1, 0xbfa66666)) & 1) << 5);
    v2 = *(uint32_u *)(a1->f0x498_64 + 160);
    if (v2 != -1) {
        v3 = *(ptr_u *)&g_149aa3990;
        if (v3 != NULL) {
            sub_140f318a0(a2->f0x9c_32, *(uint32_u *)(((char *)(v3)) + (uint64_t)v2 * 224 + 8));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_338[56] = 0;
    *(uint64_u *)local_338 = 0x1ffff00000000;
    *(uint8_t *)&local_338[8] = 0;
    *(uint8_t *)&local_338[48] = 0;
    *(uint32_u *)&local_338[64] = 0;
    *(v256_u *)&local_338[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2e8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_2e8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_2e8[50] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2e8[88] = 0;
    *(uint64_u *)&local_2e8[96] = 0x4cbebc2000000000;
    *(uint32_u *)&local_2e8[104] = 0;
    *(uint32_u *)&local_2e8[112] = 0xbf800000;
    v4 = (struct s_143a51c80_34 *)a1->f0x498_64;
    *(uint32_u *)&local_338[12] = (uint32_t)sub_143a521f0(v4);
    v5 = (struct s_143a51c80_36 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v5 != NULL) {
        v6 = (struct s_143a51c80_37 *)v5->f0x1710_64;
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            sub_145a50ca0(((void *)(v6->f0x28_64)), ((struct s_145a50af0_1 *)(local_2e8)));
        }
    }
    v7 = v4->f0x350_32;
    if ((v7 & 3) == 0) {
        v8 = 0;
    } else if ((v7 & 1) != 0) {
        v9 = ((struct s_143a51c80_38 *)(*(ptr_u *)&g_14a952388));
        v10 = v9->f0x88_16;
        if (v10 == 0) {
            v8 = 65;
        } else {
            v11 = (struct s_143a51c80_39 *)v9->f0x80_64;
            v12 = v10;
            v13 = v11;
            do {
                v14 = v12 >> 1;
                v15 = ((char *)((void *)v13)) + (v14 << 4);
                v16 = *(uint32_u *)v15;
                v12 = v16 > 0x4806ccc9 ? v14 : ~v14 + v12;
                v13 = (struct s_143a51c80_39 *)(v16 < 0x4806ccca ? (uint64_t)v15 + 16 : (uint64_t)v13);
            } while ((int64_t)v12 > 0);
            if ((uint64_t)v13 == (uint64_t)v11 + ((uint32_t)v10 << 4) || v13->f0x0_32 != 0x4806ccca) {
                v8 = 65;
            } else {
                v17 = (struct s_143a51c80_40 *)v13->f0x8_64;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 5))(v17, 0x714972b9, v12, v14)   == 0) {
                    v8 = 65;
                } else {
                    *(uint16_u *)local_1e8 = 0;
                    *(uint8_t *)&local_1e8[2] = 1;
                    *(v256_u *)&local_1e4[4] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1e4[36] = v256(0, 0, 0, 0);
                    *(uint16_u *)&local_1e4[68] = 0;
                    *(v256_u *)&local_1e4[76] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_1e4[108] = 0;
                    *(v256_u *)&local_1e4[212] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1e4[116] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1e4[148] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1e4[180] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1e4[222] = v256(0, 0, 0, 0);
                    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_d8[32] = 0;
                    *(uint32_u *)&local_d8[40] = 1;
                    *(uint8_t *)&local_d8[44] = 0;
                    *(uint128_t *)&local_d8[48] = 0;
                    *(uint32_u *)&local_d8[64] = 0xbf800000;
                    *(uint128_u *)&local_d8[68] = 0;
                    *(uint64_u *)&local_d8[84] = 0xbf8000004479c000;
                    *(uint32_u *)&local_d8[92] = 0xbf800000;
                    *(uint128_t *)&local_d8[96] = 0;
                    *(uint64_u *)&local_d8[112] = 0xffffffffffffffff;
                    *(uint128_u *)&local_d8[120] = 0;
                    *(uint8_t *)&local_d8[136] = 0;
                    sub_14206ec60(a1, ((struct s_14206ec60_1 *)(local_1e8)), ((struct s_14206ec60_2 *)(local_d8)));
                    v18 = ((char *)((void *)v17)) + 80;
                    *(uint64_u *)local_22c = 0xf0000000f;
                    *(v256_u *)&local_22c[8] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_22c[36] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_22c[40] = (*(uint8_t *)(a1->f0x498_64 + 848) & 1) == 0 ? (uint32_t)0xf69f81e8 : 0x3db23531;
                    sub_143a52250(a1, &local_22c[44], a2);
                    sub_1442ee510(((struct s_1400016d0_33 *)(a1->f0x498_64)), ((struct s_143659ea0_2 *)(local_22c)));
                    sub_143659ea0(((struct class_1464855e0 *)(v18)), ((struct s_1400763f0_34 *)(local_1e8)), ((struct s_143659ea0_2 *)(local_22c)), 1);
                    v19 = (void *)sub_143a50270(v17, ((struct s_140001550_33 *)(local_22c)));
                    if (v19 != NULL) {
                        sub_141912320(((struct s_14043a470_0 *)(local_260)), 7);
                        sub_143685d60(((struct s_143685d60_0 *)(v17)), v19, ((struct s_140001550_33 *)(local_22c)), ((struct s_14043a470_0 *)(local_260)));
                        v20 = ((struct class_146187b70 *)(*(ptr_u *)&local_260[16]));
                        if ((uint8_t)sub_140299090(v20) != 0) {
                            if ((uint8_t)sub_140d8a6f0(((struct s_140323f60_2 *)(v20))) != 0) {
                                a1->f0x938_64 = (uint64_t)v19;
                            }
                        }
                        sub_1452d2330(((struct s_1452d2330_0 *)(local_260)));
                    }
                    v8 = *(uint32_u *)local_338 | 0x41;
                }
            }
        }
        *(uint32_u *)local_338 = v8;
        *(uint64_u *)&local_338[56] = a1->f0x938_64;
    } else if ((v7 & 2) == 0) {
        v8 = 0;
    } else {
        *(uint8_t *)&local_338[8] = a1->f0x7fc_8;
        *(uint32_u *)local_338 = 9;
        v8 = 9;
    }
    if ((a1->f0x96d_8 & 0x20) != 0) {
        v21 = v8 | 0x100;
        *(uint32_u *)local_338 = v21;
        v8 = v21;
    }
    if ((a1->f0x972_8 & 0x20) != 0) {
        v22 = v8 | 0x400000;
        *(uint32_u *)local_338 = v22;
        v8 = v22;
    }
    if (__builtin_expect(!!((uint8_t)sub_141825c40(a2) != 0), 0)) {
        if ((uint8_t)sub_145de53a0() != 0) {
            v23 = v8 | 0x40000000;
            *(uint32_u *)local_338 = v23;
            v8 = v23;
        }
    }
    if ((a1->f0x973_8 & 2) != 0) {
        *(uint32_u *)local_338 = v8 | 0x20;
    }
    *(uint32_u *)&local_338[64] = a1->f0x7f4_32;
    v24 = ((char *)((void *)a1)) + 2432;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v24)) & 7) != 0) {
        local_248 = *(uint128_t *)v24;
        sub_1440df760(((struct s_1440df760_0 *)(local_338)), &local_248, 0);
        *(uint8_t *)&local_338[1] = *(uint8_t *)&local_338[1] | 4;
        *(uint128_t *)v24 = 0;
    }
    v25 = (struct s_1440d9ec0_0 *)sub_1405295a0(a2->f0x9c_32);
    if (v25 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v26 = *(uint32_u *)local_338;
        *(uint64_u *)&local_1e4[204] = 0;
        *(uint8_t *)&local_1e4[212] = 1;
        *(uint32_u *)local_1e8 = v26;
        memcpy(local_1e4, &local_338[4], 192);
        sub_1440d9ec0(v25, ((struct s_1440d9ec0_1 *)(local_1e8)));
    }
    return;
}

int32_t sub_143a521f0(struct s_143a521f0_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        return 4;
    }
    v1 = a1->f0x40_32;
    if (v1 - 1 < 2) {
        return 8;
    }
    if (v1 - 3 < 2) {
        return 7;
    }
    if (v1 == 5) {
        return 4;
    }
    if (v1 == 6 && a1->f0x2c0_32 == 0xc801d6c) {
        if ((a1->f0x350_8 & 8) == 0) {
            return 6;
        }
    }
    return 5;
}

void sub_143a52250(struct class_146523ca0 *a1, void *a2, struct s_143a52250_2 *a3)
{
    uint32_t v1, v3, v4;
    uint64_t v2;

    if (a3 == NULL) {
        v1 = 0x4f0cac02;
        *(uint32_u *)a2 = v1;
        return;
    }
    v2 = sub_144ef6280(a3->f0x9c_32);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 120) & 1) != 0 || (*(uint8_t *)(v2 + 260) & 1) != 0) {
            v1 = 0x73f30f16;
            *(uint32_u *)a2 = v1;
            return;
        }
    }
    if (sub_1450718b0(a3, 1) == 0) {
        v1 = 0x4f0cac02;
        *(uint32_u *)a2 = v1;
        return;
    }
    if (a1->f0x839_8 != 0) {
        v1 = a1->f0x830_8 != 0 ? (uint32_t)0x73f30f16 : 0x4f0cac02;
        *(uint32_u *)a2 = v1;
        return;
    }
    if (a1->f0x83a_8 != 0) {
        v1 = 0xba886017;
        *(uint32_u *)a2 = v1;
        return;
    }
    if (a1->f0x838_8 == 1) {
        v3 = *(uint32_u *)&g_14abbef40;
        v4 = v3 - a1->f0x834_32;
        if (v4 > 299) {
            v1 = 0xba886017;
            *(uint32_u *)a2 = v1;
            return;
        }
        if (v4 >= v3 - a1->f0x82c_32) {
            v1 = 0xba886017;
            *(uint32_u *)a2 = v1;
            return;
        }
    }
    v1 = a1->f0x830_8 != 0 ? (uint32_t)0x73f30f16 : 0x4f0cac02;
    *(uint32_u *)a2 = v1;
    return;
}

int8_t sub_143a52310(struct class_146523ca0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t rbp;
    struct s_143a52310_33 *v1;
    uint32_t v2, v6, v7, v11, v13, v17, v20, v21, v26, v42, v46, v49, v50, v73, v85, v87, v90, v96, v100,
        v101, v121, v123, v153, v164, v166, v172;
    uint64_t v3, v15, v18, v27, v28, v29, v32, v47, v65, v74, v82, v91, v92, v93, v97, v99, v102, v103,
        v124, v154;
    struct s_143a52310_36 *v4;
    struct s_143a52310_35 *v5;
    uint128_t v8, v22, v23, v45, v51, v54, v55, v56, v57, v58, v59, v60, v61, v63, v64, v66, v67, v68,
        v69, v70, v71, v105, v106, v107, v108, v112, v113, v114, v119, v120, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v152, v156, v157, v158, v159, v160, v161, v162, v168, v169;
    int8_t v9, v10;
    struct s_1401e3b80_0 *v12;
    struct s_143a52310_47 *v14;
    struct s_143a52310_34 *v16, *v44;
    struct s_143a52310_48 *v19;
    struct s_143a52310_44 *v24, *v40, *v89, *v126, *v163, *v171;
    uint8_t v25, v35, v41, v43, v53, v95, v109, v167, v170;
    struct s_143a52310_38 *v30;
    struct s_143a52310_40 *v31;
    uint16_t v33, v38, v39;
    struct s_143a52310_41 *v34;
    void *v36, *v111;
    struct s_143a52310_42 *v37;
    struct s_143a52310_45 *v48;
    float v52, v62, v115, v136;
    struct s_143a52310_46 *v72;
    v256_t v75, v76, v77, v78, v79, v80;
    struct s_143a52310_49 *v81;
    struct s_144f65500_0 *v83;
    struct s_143a52310_52 *v84;
    struct s_1401e3b80_0 *v86;
    struct s_143a52310_63 *v88;
    struct s_143a52310_53 *v94;
    struct s_143a52310_55 *v98;
    struct s_143a52310_56 *v104;
    struct s_144fe4920_0 *v110;
    struct s_143a52310_58 *v116;
    bool v117, v125;
    struct s_143a52310_59 *v118;
    struct s_143a52310_60 *v122;
    struct s_143a52310_62 *v137;
    struct s_14026db50_1 *v155;
    struct s_143a52310_64 *v165;
    struct class_146659830 *v173;
    struct class_146714550 *v174;
    uint64_t local_fa8;
    uint64_t local_fa0;
    uint8_t local_f98[37];
    uint8_t local_f68[48];
    uint8_t local_f28[60];
    uint128_t local_ee8;
    uint128_t local_ed8;
    uint128_t local_ec8;
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint8_t local_e28[1296];
    uint8_t local_918[40];
    uint8_t local_8f0[8];
    uint8_t local_8e8[1125];
    uint8_t local_478[400];
    uint8_t local_2e8[572];

    v1 = (struct s_143a52310_33 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)(a1->f0x488_64 + 808);
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_143a52310_36 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    local_fa8 = a2;
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v8 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_f28[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_f28[32] = v8;
    *(ptr_u *)local_f28 = local_f28;
    *(uint32_u *)&local_f28[8] = 38;
    *(uint32_u *)&local_f28[24] = 0;
    *(uint8_t *)&local_f28[28] = 0;
    *(uint64_u *)&local_f28[16] = 0xffffffff00000000;
    *(uint32_u *)&local_f28[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_f28)));
    sub_14206f040(a1, ((struct s_1400016d0_33 *)(v1)));
    v9 = a1->f0x96d_8;
    if (v9 <= -1) {
        v10 = a1->f0x972_8;
        if (v10 < 0) {
            a1->f0x972_8 = v10 & 0x7f;
            sub_143a50700(a1, 0);
            v11 = v1->f0x9c_32;
            v12 = (struct s_1401e3b80_0 *)sub_1450bb780(v11);
            if (v12 == NULL) {
                v13 = v11;
            } else {
                local_e38 = u128(0x3f80000000000000, 0x0);
                sub_1401e3b80(v12, &local_e38);
                v13 = v1->f0x9c_32;
            }
            v14 = (struct s_143a52310_47 *)sub_144d9f7c0(v13);
            if (v14 != NULL) {
                v14->f0xe90_32 = *(uint32_u *)&g_14abbef40;
                v14->f0xe98_32 = 1;
            }
            v15 = sub_14433ffb0(1);
            sub_143a512a0(a1, (uint32_t)v15);
            v16 = (struct s_143a52310_34 *)a1->f0x488_64;
            v17 = v16->f0x328_32;
            v18 = (uint64_t)v17 & 0x1ffff;
            if (v18 == 0x1ffff) {
                *(uint128_t *)local_e28 = *(uint128_t *)(((char *)((void *)v16)) + 48);
            } else {
                v19 = ((struct s_143a52310_48 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
                if (v19 == NULL) {
                    *(uint128_t *)local_e28 = *(uint128_t *)(((char *)((void *)v16)) + 48);
                } else {
                    v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                    if (((v20 >> 17) & 0x3ff) != v17 >> 22) {
                        *(uint128_t *)local_e28 = *(uint128_t *)(((char *)((void *)v16)) + 48);
                    } else {
                        v21 = v19->f0x30_32;
                        if ((v20 & v21) != v21) {
                            *(uint128_t *)local_e28 = *(uint128_t *)(((char *)((void *)v16)) + 48);
                        } else if (v19->f0x0_64 == 0) {
                            *(uint128_t *)local_e28 = *(uint128_t *)(((char *)((void *)v16)) + 48);
                        } else {
                            *(uint128_t *)local_918 = *(uint128_t *)(((char *)((void *)v16)) + 96);
                            sub_1417b1710(v17, v16->f0x330_64, ((struct s_140005a50_0 *)(local_e28)), local_918);
                        }
                    }
                }
            }
            v22 = v_fadd32x4(*(uint128_t *)local_e28, *(uint128_u *)(((char *)((void *)a1)) + 1248));
            *(ptr_u *)local_918 = local_e28;
            *(ptr_u *)&local_918[8] = (void *)sub_143a53c60;
            *(ptr_u *)local_e28 = v1;
            *(ptr_u *)&local_918[16] = (void *)sub_1403a85f0;
            *(uint128_t *)&local_e28[16] = v22;
            *(ptr_u *)&local_918[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_918)));
            *(uint8_t *)local_fa8 = 1;
            return 0;
        }
    }
    ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(v1,   &v23);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        if ((uint8_t)a3 == 0) goto L_b71;
        v24 = (struct s_143a52310_44 *)a1->f0x498_64;
        if (v24 == NULL) {
            v25 = 0;
        } else {
            v26 = v24->f0x40_32 - 1;
            v25 = v26 < 2;
        }
        if (((v9 < 0) | v25) != 0) goto L_b71;
    } else {
        v27 = *(uint64_u *)(a1->f0x488_64 + 816);
        v28 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v27 << 4);
        if (*(uint16_u *)(v28 + 8) != (uint16_t)(v27 >> 16)) {
            v29 = 0;
        } else {
            v30 = ((struct s_143a52310_38 *)(*(ptr_u *)v28));
            if (v30 == NULL) {
                v29 = 0;
            } else {
                v31 = ((struct s_143a52310_40 *)(*(ptr_u *)(v30->f0x8_64 + 32)));
                if (v31 == NULL) {
                    v29 = 0;
                } else {
                    v32 = v27 >> 32;
                    v29 = (rbp & 0xffffffffffffff00) | 1;
                    if ((uint16_t)(v27 >> 32) != 0xfffe && v31->f0x10_8 == 6) {
                        v33 = (uint16_t)sub_1403dc2f0(v30, v32);
                        if (v33 == 0xffff) {
                            v29 = 0;
                        } else if (v33 >= v31->f0x9a_16) {
                            v29 = 0;
                        } else {
                            v29 = (rbp & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)(v31->f0x70_64 + ((uint64_t)v33 << 3)) != 0);
                        }
                    }
                }
            }
        }
        v34 = (struct s_143a52310_41 *)sub_1450ed6c0(v1->f0x9c_32);
        v35 = a1->f0x96f_8;
        if (((v34 == NULL) | ((v35 & 8) == 0)) == 0) {
            v36 = (void *)v34->f0x10_64;
            if (__builtin_expect(!!(v36 != NULL && v36 != v4), 0)) {
                sub_140332520(v1, ((struct s_1403315c0_1 *)(local_f28)));
                goto L_b28;
            }
        }
        if (__builtin_expect(!!((~(uint8_t)v29 & ((v35 & 0x10) >> 4)) != 0), 0)) {
            sub_140332520(v1, ((struct s_1403315c0_1 *)(local_f28)));
        } else if (v4->f0x30_8 == 4) {
            v37 = (struct s_143a52310_42 *)sub_144e258f0(v4);
            if (v37 != NULL) {
                v38 = (uint16_t)sub_140193d70(((struct class_146208640 *)(v37)), *(uint64_u *)(a1->f0x488_64 + 816), 1);
                if (v38 != 0xffff) {
                    v39 = *(uint16_u *)(*(uint64_u *)(v37->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v38 * 5) << 4) + 72);
                    if (v39 != 0xffff) {
                        if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(v37->f0x170_64)), v39) != 0) {
                            sub_140332520(v1, ((struct s_1403315c0_1 *)(local_f28)));
                        }
                    }
                }
            }
        }
    L_b28:
        v40 = (struct s_143a52310_44 *)a1->f0x498_64;
        if (v40 == NULL) {
            v41 = 0;
        } else {
            v42 = v40->f0x40_32 - 1;
            v41 = v42 < 2;
        }
        if (v41 != 0 || (int8_t)a1->f0x96d_8 < 0) {
            v43 = (uint8_t)v29 << 4;
            a1->f0x96f_8 = (a1->f0x96f_8 & 0xef) | v43;
            goto L_b71;
        }
        local_ec8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_ec8, local_e28);
        v44 = (struct s_143a52310_34 *)a1->f0x488_64;
        v45 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v46 = v44->f0x328_32;
        v47 = (uint64_t)v46 & 0x1ffff;
        if (v47 == 0x1ffff) {
            *(uint128_t *)local_f98 = *(uint128_t *)(((char *)((void *)v44)) + 48);
        } else {
            v48 = ((struct s_1400016d0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v46 >> 17) & 0x1f) << 3))));
            if (v48 == NULL) {
                *(uint128_t *)local_f98 = *(uint128_t *)(((char *)((void *)v44)) + 48);
            } else {
                v49 = *(uint32_u *)(v48->f0x28_64 + (v47 << 2));
                if (((v49 >> 17) & 0x3ff) != v46 >> 22) {
                    *(uint128_t *)local_f98 = *(uint128_t *)(((char *)((void *)v44)) + 48);
                } else {
                    v50 = v48->f0x30_32;
                    if ((v49 & v50) != v50) {
                        *(uint128_t *)local_f98 = *(uint128_t *)(((char *)((void *)v44)) + 48);
                    } else if (v48->f0x0_64 == 0) {
                        *(uint128_t *)local_f98 = *(uint128_t *)(((char *)((void *)v44)) + 48);
                    } else {
                        *(uint128_t *)local_918 = *(uint128_t *)(((char *)((void *)v44)) + 96);
                        sub_1417b1710(v46, v44->f0x330_64, ((struct s_140005a50_0 *)(local_f98)), local_918);
                    }
                }
            }
        }
        v51 = *(uint128_t *)local_e28;
        v52 = as_f32((uint32_t)v23) * 0.25f;
        v53 = (uint8_t)v29 << 4;
        *(uint32_u *)&local_f98[8] = (uint32_t)(v51 >> 64);
        v54 = *(uint128_t *)local_f98;
        a1->f0x96f_8 = (a1->f0x96f_8 & 0xef) | v53;
        v55 = v_fsub32x4(v54, v51);
        v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v58) >= v52 * v52)) goto L_b71;
        v59 = rsqrtps(v58);
        v60 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v58) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v55), v45), 0, 0, 1, 2, 7);
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))))) goto L_b71;
    }
    v62 = as_f32((uint32_t)v23) * 1.25f;
    sub_145225c60(((void *)(sub_144fa1020(v1->f0x9c_32))), local_918, 14);
    v63 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v64 = *(uint128_t *)local_918;
    v65 = (a1->f0x6b0_8 & 0x10) == 0 ? (uint64_t)0x2004003e84 : 0x4002084;
    *(uint32_u *)&local_478[368] = 0;
    *(uint128_u *)&local_478[376] = 0;
    *(ptr_u *)&local_478[392] = local_2e8;
    *(uint32_u *)&local_478[384] = 6;
    *(uint64_u *)&local_2e8[48] = 128;
    *(uint32_u *)&local_2e8[568] = 0;
    v66 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = rsqrtps(v68);
    v70 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v63);
    v71 = v_fmuladd32x4(v70, u128(0x3e19999a3e19999a, 0x3e19999a3e19999a), v64);
    sub_144f63ee0(((struct s_14010a590_0 *)(local_e28)));
    v72 = ((struct s_143a52310_46 *)(*(ptr_u *)local_e28));
    local_fa0 = (uint64_t)v4;
    if (v72->f0x1e_8 != 3) {
        memcpy(local_918, local_e28, 1296);
    } else {
        v73 = *(uint32_u *)&local_e28[36];
        *(v256_u *)local_918 = *(v256_u *)local_e28;
        *(uint64_u *)&local_918[32] = 256;
        if (v73 != 0) {
            v74 = (uint64_t)v73 << 2;
            if (v73 >= 257) {
                *(uint32_u *)&local_918[32] = v73;
            }
            memcpy(local_8f0, &local_e28[40], v74);
            *(uint32_u *)&local_918[36] = v73;
        }
        v75 = *(v256_u *)&local_e28[1096];
        v76 = *(v256_u *)&local_e28[1128];
        v77 = *(v256_u *)&local_e28[1064];
        *(v256_u *)&local_8e8[1093] = *(v256_u *)&local_e28[1141];
        *(v256_u *)&local_8e8[1080] = v76;
        *(v256_u *)&local_8e8[1048] = v75;
        v78 = *(v256_u *)&local_e28[1184];
        v79 = *(v256_u *)&local_e28[1216];
        *(v256_u *)&local_8e8[1016] = v77;
        *(v256_u *)local_478 = v78;
        *(v256_u *)&local_478[32] = v79;
        v80 = *(v256_u *)&local_e28[1264];
        *(v256_u *)&local_478[64] = *(v256_u *)&local_e28[1248];
        *(v256_u *)&local_478[80] = v80;
    }
    *(ptr_u *)local_918 = local_478;
    v81 = (struct s_143a52310_49 *)sub_144febb80(local_918);
    *(uint128_t *)local_e28 = v71;
    *(uint64_u *)local_f98 = 0x3e19999a3e19999a;
    *(uint64_u *)&local_f98[8] = 0x3e19999a3e19999a;
    *(uint128_t *)&local_e28[16] = v_fmuladd32x4(v70, v_shuffle32x4((uint128_t)as_u32(v62), (uint128_t)as_u32(v62), 0, 0, 0, 0), v71);
    sub_1453159b0(v81, local_e28, local_f98);
    v81->f0x60_8 = 1;
    *(uint64_u *)&local_8e8[1096] = 0x800200;
    *(uint64_u *)&local_8e8[1088] = v65;
    *(uint64_u *)&local_e28[8] = 0;
    sub_141825c30(a1, &local_e28[8]);
    *(ptr_u *)local_e28 = a1;
    sub_1451ae500(((struct s_140095710_0 *)(local_918)), local_e28);
    *(uint64_u *)&local_e28[192] = 0;
    *(v256_u *)&local_e28[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e28[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e28[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e28[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e28[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_e28 = v256(0, 0, 0, 0);
    v82 = sub_141825c70(((struct s_1400016d0_33 *)(v1)), local_e28);
    *(ptr_u *)&local_478[376] = local_f98;
    v83 = ((struct class_146208640 *)(*(ptr_u *)local_918));
    *(ptr_u *)local_f98 = local_f68;
    *(uint128_u *)&local_f98[8] = 0;
    *(uint64_u *)&local_f98[24] = 0x1ffffffff;
    *(uint32_u *)&local_f98[32] = 0;
    *(uint8_t *)&local_f98[36] = 0;
    *(v256_u *)&local_f68[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_f68 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_f68[32] = 0xffffffff00000000;
    *(uint16_u *)&local_f68[40] = 0xffff;
    sub_144f65500(v83, local_f68, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_918 + 16) = local_f98;
    sub_1451ae770(((struct s_140095710_0 *)(local_918)), local_e28, (uint32_t)v82, 0);
    *(uint64_u *)&local_8e8[1104] = (a1->f0x6b0_32 >> 9) & 1 ? (uint64_t)0x2082ac0 : 0x82a00;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_918)), 0) != 0) {
        v84 = (struct s_143a52310_52 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_f98 + 32));
        if (v84 == NULL || !(((uint32_t)28 >> (v84->f0x30_32 & 0x1f)) & 1)) {
            sub_143a50700(a1, 1);
            v85 = v1->f0x9c_32;
            v86 = (struct s_1401e3b80_0 *)sub_1450bb780(v85);
            if (v86 == NULL) {
                v87 = v85;
            } else {
                local_e48 = u128(0x3f80000000000000, 0x0);
                sub_1401e3b80(v86, &local_e48);
                v87 = v1->f0x9c_32;
            }
            v88 = (struct s_143a52310_63 *)sub_144d9f7c0(v87);
            if (v88 != NULL) {
                v88->f0xe90_32 = *(uint32_u *)&g_14abbef40;
                v88->f0xe98_32 = 1;
            }
            if ((a1->f0xd0_32 & 0x1fc0000) == 0x80000) {
                v89 = (struct s_143a52310_44 *)a1->f0x498_64;
                if (v89 != NULL) {
                    v90 = v89->f0x40_32;
                    if (v90 <= 5 && ((uint32_t)42 >> (v90 & 0x1f)) & 1) {
                        a1->f0x972_8 = a1->f0x972_8 | 0x40;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
                        goto L_b153;
                    }
                }
            }
            v91 = sub_14433ffb0(1);
            sub_143a512a0(a1, (uint32_t)v91);
        L_b153:
            sub_144e510e0(((struct class_1463708a0 *)(local_f98)));
            *(uint64_u *)&local_2e8[48] = 128;
            *(uint32_u *)&local_478[388] = 0;
            v92 = *(uint64_u *)&local_478[392];
            if (__builtin_expect(!!((uint64_t)local_2e8 != v92 && v92 != 0), 0)) {
                sub_144d9c130(v92);
            }
            *(uint32_u *)&local_478[384] = 6;
            *(uint64_u *)&local_478[392] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_918)));
            return 1;
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_f98)));
    *(uint64_u *)&local_2e8[48] = 128;
    *(uint32_u *)&local_478[388] = 0;
    v93 = *(uint64_u *)&local_478[392];
    if ((uint64_t)local_2e8 != v93 && v93 != 0) {
        sub_144d9c130(v93);
    }
    *(uint32_u *)&local_478[384] = 6;
    *(uint64_u *)&local_478[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_918)));
    v4 = (struct s_143a52310_36 *)local_fa0;
L_b71:
    v94 = (struct s_143a52310_53 *)a1->f0x7d8_64;
    if (v94 == NULL) {
        v95 = 0;
    } else if (((uint32_t)v94->f0x10_16 & 0xfffb) != 0 || (v94->f0x804_8 & 0x40) != 0) {
        v96 = *(uint32_u *)(VCALL(v94, 22)(v94)   + 64);
        v97 = (uint64_t)v96 & 0x1ffff;
        if (v97 != 0x1ffff) {
            v98 = ((struct s_143a52310_55 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v96 >> 17) & 0x1f) << 3))));
            if (v98 == NULL) {
                v99 = 0;
                v95 = v99 != 0;
            } else {
                v100 = v98->f0x30_32;
                v101 = *(uint32_u *)(v98->f0x28_64 + (v97 << 2));
                v102 = (((v96 >> 22) ^ ((v101 >> 17) & 0x3ff)) | ((v101 & v100) ^ v100)) == 0 ? v98->f0x8_32 * (uint32_t)v97 + v98->f0x0_64 : 0;
                v95 = v102 != 0;
            }
        } else {
            v103 = 0;
            v95 = v103 != 0;
        }
    } else {
        v95 = 0;
    }
    if (__builtin_expect(!!((*(uint8_t *)&local_f28[56] & 1) == 0), 1)) {
        if ((v95 | (uint8_t)sub_1415175b0(*(uint32_u *)(a1->f0x10_64 + 156), ((struct s_1401e8e10_1 *)(a1->f0x488_64)))) == 1) {
            v104 = (struct s_143a52310_56 *)sub_144dd7540(v1->f0x9c_32);
            if (v104 == NULL) {
                v105 = 0x3f23d70a;
            } else {
                v105 = *(uint32_u *)(g_146176700 + ((uint64_t)((int8_t)v104->f0x38_32 > -1) << 2));
            }
            v106 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)v1)) + 96), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
            v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
            v109 = as_f32((uint32_t)v105) > as_f32((uint32_t)v108);
            if (__builtin_expect(!!(v4 != NULL), 1)) {
                v110 = (struct s_144fe4920_0 *)sub_1450bb780(v4->f0x9c_32);
                v111 = (void *)sub_1405d0500(((struct s_1400016d0_33 *)(v1)));
                if (((v111 == NULL) | (v110 == NULL)) == 0) {
                    sub_144fe4920(v110, local_918);
                    v112 = *(uint128_t *)local_918;
                    v113 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
                    v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                    v115 = *(float_u *)(VCALL(v111, 5)(v111, 0.0)   + 404);
                    v109 = (uint32_t)(v_fcmp_olt32x4((uint128_t)as_u32(v115 * v115), v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7))) | v_fcmp_olt32x4(v108, v105));
                }
            }
            v116 = (struct s_143a52310_58 *)sub_144fbbe70(v4->f0x9c_32);
            if (v116 == NULL) {
                v117 = (v109 & 1) == 0;
            } else {
                v118 = (struct s_143a52310_59 *)v116->f0x40_64;
                if (v118->f0x20_16 != 3) {
                    v117 = (v109 & 1) == 0;
                } else {
                    __unknown("unlifted vcvtph2ps",   v118->f0xe4_32,   &v119);
                    v120 = v_fsub32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                    v117 = (((f32_max_x86(as_f32((uint32_t)(v120 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v120)) > 1e-6f) | v109) & 1) == 0;
                }
            }
            if (!v117) {
                if ((uint8_t)sub_140332520(v1, ((struct s_1403315c0_1 *)(local_f28))) != 0) {
                    sub_143a50700(a1, 0);
                    v121 = v1->f0x9c_32;
                    v122 = (struct s_143a52310_60 *)sub_144e63d10(v121);
                    if (v122 == NULL) {
                        v123 = v121;
                    } else {
                        v122->f0x237_8 = v122->f0x237_8 & 0xef;
                        v123 = v1->f0x9c_32;
                    }
                    sub_141de2e50(v123);
                    v124 = ((uint64_t)(sub_1450f21c0(v1->f0x9c_32)));
                    if (v124 != 0) {
                        *(uint128_t *)(v124 + 1136) = 0;
                    }
                }
            }
        }
    }
    v125 = (a1->f0xd0_32 & 0x1fc0000) != 0x80000;
    if ((((~(uint8_t)a3 & v125) | *(uint8_t *)&local_f28[56]) & 1) == 0) {
        v126 = (struct s_143a52310_44 *)a1->f0x498_64;
        if (v126 == NULL || v126->f0x40_32 - 1 > 1) {
            sub_145225c60(((void *)(sub_144fa1020(v1->f0x9c_32))), local_e28, 14);
        } else {
            local_ed8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_ed8, local_e28);
        }
        if (v125) {
            v127 = *(uint128_t *)(((char *)((void *)v1)) + 80);
            v128 = v_shuffle32x4(v_fmul32x4(v127, v127), 0, 0, 1, 2, 7);
            v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
            v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
            v131 = rsqrtps(v130);
            sub_145225c60(((void *)(sub_144fa1020(v1->f0x9c_32))), local_918, 0);
            v132 = *(uint128_t *)local_e28;
            v133 = v_fsub32x4(*(uint128_t *)local_918, v132);
            local_e88 = v132;
            v134 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v131, v131), v130), u128(0x3f0000003f000000, 0x3f0000003f000000)), v131, v131), v_fmul32x4(v127, v133)), 0, 0, 1, 2, 7);
            v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
            v136 = f32_max_x86(f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7)))) + 0.1f, as_f32((uint32_t)v23) + 0.1f);
            if ((uint8_t)sub_1418253d0(a1, v1, &local_e88, v136) != 0) {
                v137 = (struct s_143a52310_62 *)sub_144d9f7c0(v1->f0x9c_32);
                if ((a1->f0x96d_8 & 4) != 0) {
                    v138 = 0x3e800000;
                } else if (v137 == NULL) {
                    v138 = 0x3f000000;
                } else if ((uint8_t)sub_144f14c70(v137->f0x14_32, 1) != 0) {
                    v138 = 0x3e800000;
                } else {
                    v138 = 0x3f000000;
                }
                sub_14206f960(((struct s_140014c20_0 *)(local_f98)), ((struct s_1401e8e10_1 *)(a1->f0x488_64)));
                sub_141517440(((struct s_1401e8e10_1 *)(a1->f0x488_64)), ((struct s_140005a50_0 *)(&local_e98)));
                v139 = (uint64_t)v_fsub32x4(*(uint128_t *)local_f98, local_e98);
                v140 = v_shuffle32x4(v_fmul32x4(v139, v139), 0, 0, 1, 2, 7);
                v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                v143 = rsqrtps(v142);
                local_ea8 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v143, v143), v142), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v143, v143), v_fmul32x4(v139, v_shuffle32x4((uint128_t)as_u32(v136), (uint128_t)as_u32(v136), 0, 0, 0, 0)), v132);
                if ((uint8_t)sub_14206fb80(a1, v1, &local_ea8, v138) != 0) goto L_b145;
            }
        } else {
            ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(v1,   &v144);
            ((struct s_141bef960_16 * (*)(FD_ANYARGS))sub_141bef960)(v1,   &v145);
            v146 = *(uint128_t *)(((char *)((void *)v1)) + 96);
            v147 = *(uint128_t *)local_e28;
            *(ptr_u *)local_918 = local_8e8;
            *(uint128_u *)&local_918[8] = 0;
            *(uint64_u *)&local_918[24] = 0x1ffffffff;
            *(uint32_u *)&local_918[32] = 0;
            *(uint8_t *)&local_918[36] = 0;
            local_e68 = v147;
            v148 = (uint128_t)as_u32(as_f32((uint32_t)v145) * 0.5f);
            v149 = v_shuffle32x4(v_fmul32x4(v146, v146), 0, 0, 1, 2, 7);
            v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
            *(v256_u *)&local_8e8[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_8e8 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_8e8[32] = 0xffffffff00000000;
            *(uint16_u *)&local_8e8[40] = 0xffff;
            v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
            v152 = rsqrtps(v151);
            local_e58 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v152, v152), v151), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v152, v152), v_fmul32x4(v_shuffle32x4(v148, v148, 0, 0, 0, 0), v146), v147);
            if ((uint8_t)sub_141825690(a1, v1, &local_e68, &local_e58, (uint32_t)v144, ((uint64_t)(local_918))) == 0) {
                sub_144e510e0(((struct class_1463708a0 *)(local_918)));
                goto L_b145;
            }
            v153 = *(uint32_u *)(*(uint64_u *)local_918 + 32);
            v154 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v153 << 4);
            if (*(uint16_u *)(v154 + 8) != (uint16_t)(v153 >> 16)) {
                *(uint128_t *)local_f98 = 0;
            } else {
                v155 = ((struct s_14002cd70_0 *)(*(ptr_u *)v154));
                if (v155 == NULL) {
                    *(uint128_t *)local_f98 = 0;
                } else {
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v156);
                    sub_14026db50(local_f98, v155, (uint32_t)(uint16_t)v156 | 0x10000);
                }
            }
            sub_143a53cc0(*(uint32_u *)(a1->f0x488_64 + 808), &local_e78);
            v157 = local_e78;
            v158 = v_shuffle32x4(v_fmul32x4(v157, v157), 0, 0, 1, 2, 7);
            v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
            if (0.0001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7)))) {
                v160 = *(uint128_t *)local_f98;
                v161 = v_shuffle32x4(v_fmul32x4(v160, v160), 0, 0, 1, 2, 7);
                v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
                if (0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7)))) {
                    sub_144e510e0(((struct class_1463708a0 *)(local_918)));
                    goto L_b145;
                }
            }
            sub_144e510e0(((struct class_1463708a0 *)(local_918)));
            v163 = (struct s_143a52310_44 *)a1->f0x498_64;
            if (v163 != NULL && v163->f0x40_32 - 1 <= 1) {
                *(uint8_t *)local_fa8 = 1;
                goto L_b145;
            }
        }
        sub_143a50700(a1, 0);
        v164 = v1->f0x9c_32;
        v165 = (struct s_143a52310_64 *)sub_144e63d10(v164);
        if (v165 == NULL) {
            v166 = v164;
        } else {
            v165->f0x237_8 = v165->f0x237_8 & 0xef;
            v166 = v1->f0x9c_32;
        }
        sub_141de2e50(v166);
        if ((a1->f0xd0_32 & 0x1fc0000) != 0xc0000) {
            v167 = 0;
        } else {
            sub_141517440(((struct s_1401e8e10_1 *)(a1->f0x488_64)), ((struct s_140005a50_0 *)(local_918)));
            local_ee8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_ee8, &local_eb8);
            v168 = v_fsub32x4(*(uint128_t *)local_918, local_eb8);
            v169 = v_fmul32x4(v168, v168);
            v167 = 0.040000003f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7)));
        }
        if (v125) {
            v170 = 0;
        } else {
            v171 = (struct s_143a52310_44 *)a1->f0x498_64;
            if (v171 == NULL) goto L_143a535c0;
            v172 = v171->f0x40_32 - 3;
            v170 = v172 < 0xfffffffe;
        }
        if (__builtin_expect(!!((v167 | v170) == 0), 0)) {
            if ((uint8_t)sub_1415175b0(*(uint32_u *)(a1->f0x10_64 + 156), ((struct s_1401e8e10_1 *)(a1->f0x488_64))) != 0) goto L_b145;
        }
    L_143a535c0:
        if ((uint8_t)sub_140332520(v1, ((struct s_1403315c0_1 *)(local_f28))) != 0) {
            ((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf40(0, 0, 0);
        }
    }
L_b145:
    if ((uint8_t)sub_14506d5a0(v1->f0x9c_32) != 0 && (*(uint8_t *)&local_f28[56] & 1) != 0) {
        v173 = (struct class_146659830 *)sub_144631af0(250, 0);
        v174 = (struct class_146714550 *)sub_140871a00();
        if (v174 == NULL) {
            v173->vt->vf0(v173, 1);
            return 1;
        }
        ((struct class_146209880 *)((struct class_146209880 *)v174))->ctor();
        v174->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
        v174->f0x10_32 = 344;
        v174->f0xa0_16 = 0;
        v174->f0xa8_64 = (uint64_t)v173;
        sub_140871790(v1->f0x9c_32, v174);
        return 1;
    }
    return 0;
}

int8_t sub_143a53790(struct class_146523ca0 *a1, uint8_t a2)
{
    uint8_t v1, v2;

    v1 = 1;
    if ((a1->f0x96f_8 & 2) != 0) {
        return v1;
    }
    if (__builtin_expect(!!(a1->f0x950_32 != 2), 1)) {
        return 0;
    }
    if (a2 != 0) {
        return v1;
    }
    v2 = a1->f0x970_8;
    if ((v2 & 0xc) != 0) {
        return v1;
    }
    if (((((v2 & 0x12) != 0) | v2) & 1) != 0) {
        return v1;
    }
    return 0;
}

int32_t sub_143a537d0(struct class_146523ca0 *a1, struct s_143a537d0_1 *a2, uint32_t a3, void *a4)
{
    uint64_t rsi;
    uint8_t v1, v3, v5;
    uint32_t v2, v6;
    uint64_t v4, v7;
    struct s_143a537d0_32 *v8;

    v1 = a1->f0x970_8;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    v3 = 1;
    if (__builtin_expect(!!((v1 & 0xc) == 0 && (((v1 >> 1) | v1) & 1) == 0), 0)) {
        v3 = (v1 >> 4) & 1;
    }
    *(uint8_t *)a4 = v3;
    if ((a1->f0x96f_8 & 4) != 0) {
        return v2;
    }
    if (a2 == NULL) {
        return 0;
    }
    v4 = sub_14527f5c0(a2, 0, 0, 1);
    v5 = a1->f0x970_8;
    v6 = (__clobbered_rcx & 0xffffffffffffff00) | v5;
    if (((uint8_t)v4 & ((v5 & 0x40) >> 6)) != 0) {
        return v2;
    }
    v7 = v6;
    if ((uint8_t)sub_142fd6400(a2, a3, (v7 & 0xffffffffffffff00) | ((v5 & 4) >> 2), (v7 & 0xffffffffffffff00) | ((v5 & 8) >> 3), v5 & 1, (v5 & 2) >> 1) != 0) {
        return v2;
    }
    if ((uint8_t)sub_143a53b30(((struct s_1401e87d0_0 *)(a1))) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_145268800(a2) != 0), 1)) {
            return v2;
        }
    }
    if ((uint8_t)sub_142fd6a90(a2->f0x9c_32, 1, *(uint32_u *)(g_146176708 + ((uint64_t)((a1->f0x970_8 & 0x10) == 0) << 2)), a1->f0x504_32, 0) != 0 && (a1->f0x970_8 & 0x10) != 0) {
        return v2;
    }
    if (*(uint8_t *)a4 != 1) {
        return 0;
    }
    v8 = (struct s_143a537d0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v8 != NULL && (v8->f0x176_8 & 8) != 0) {
        return v2;
    }
    if ((a1->f0x950_32 & 0xfffffffe) == 2) {
        if ((uint8_t)sub_143a53ba0(a1, ((struct s_141ad1ad0_1 *)(v8))) != 0) {
            return v2;
        }
    }
    if ((uint8_t)sub_143a53bf0(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        return v2;
    }
    return 0;
}

void sub_143a53940(struct class_146523ca0 *a1, struct s_143a53940_1 *a2)
{
    struct s_1416a3ba0_0 *v1;
    v256_t v2, v3;
    uint8_t local_78[48];
    uint8_t local_48[57];

    *(uint128_t *)local_78 = 0;
    *(uint64_u *)&local_78[16] = 0xbf800000;
    *(uint64_u *)&local_78[24] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_78[32] = 0xff7fffff;
    *(uint64_u *)&local_78[40] = 0;
    sub_143a539d0(((struct s_1401e87d0_0 *)(a1)), a2, ((struct s_143a539d0_2 *)(local_78)));
    v1 = (struct s_1416a3ba0_0 *)sub_1405295a0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = *(v256_u *)local_78;
        v3 = *(v256_u *)&local_78[16];
        *(uint64_u *)&local_48[48] = 0;
        *(uint8_t *)&local_48[56] = 1;
        *(v256_u *)local_48 = v2;
        *(v256_u *)&local_48[16] = v3;
        sub_1416a3ba0(v1, ((struct s_1416a3ba0_1 *)(local_48)));
    }
    return;
}

void sub_143a539d0(struct s_143a539d0_0 *a1, struct s_143a539d0_1 *a2, struct s_143a539d0_2 *a3)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v16;
    struct s_143a539d0_32 *v3;
    uint8_t v4;
    struct s_143a539d0_33 *v13;
    float v14, v18;
    uint128_t v15;
    void *v17;
    uint8_t local_58[12];

    v1 = a3->f0x2c_32;
    v2 = v1 | 0x10;
    a3->f0x2c_32 = v2;
    v3 = (struct s_143a539d0_32 *)a1->f0x498_64;
    v4 = v3->f0x350_32;
    if ((v4 & 1) != 0) {
        v5 = 20;
        v6 = v1 | v5;
        a3->f0x2c_32 = v6;
        v7 = v6;
    } else if ((v4 & 2) != 0) {
        v8 = 144;
        v9 = v1 | v8;
        a3->f0x2c_32 = v9;
        v7 = v9;
    } else {
        v10 = a1->f0xd0_32;
        if ((((v10 & 0x1fc0000) != 0xc0000) & ((v10 & 0xfe000000) != 0x6000000)) != 0) {
            v7 = v2;
        } else if (v3->f0x40_32 - 1 < 2) {
            v7 = v2;
        } else {
            v11 = 528;
            v12 = v1 | v11;
            a3->f0x2c_32 = v12;
            v7 = v12;
        }
    }
    if (a1->f0x880_32 - 1 >= 2) {
        a3->f0x2c_32 = v7 | 0x1000000;
    }
    a3->f0x14_32 = 0;
    v13 = (struct s_143a539d0_33 *)a1->f0x488_64;
    a3->f0x1c_32 = v13->f0x1c4_32;
    a3->f0x24_32 = v13->f0x204_32;
    v14 = v13->f0x2f4_f32;
    ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(a2,   &v15);
    a3->f0x18_f32 = as_f32((uint32_t)v15) + v14;
    v16 = a2->f0x9c_32;
    v17 = (void *)sub_144fa1020(v16);
    sub_145225c60(v17, local_58, 4);
    v18 = *(float_u *)&local_58[8];
    sub_145225c60(v17, local_58, 5);
    sub_144b11c10(a3, v16, v14, f32_min_x86(v18, *(float_u *)&local_58[8])); return;
}

int8_t sub_143a53b30(struct s_143a53b30_0 *a1)
{
    uint32_t v1;
    struct s_143a53b30_33 *v2;

    if ((uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        return 0;
    }
    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v1 == 3), 0)) {
        return (a1->f0x970_8 & 4) >> 2;
    }
    if (__builtin_expect(!!(v1 == 5), 0)) {
        v2 = (struct s_143a53b30_33 *)a1->f0x20_64;
        if (((v2 == NULL) | (a1->f0x68_32 == 0)) == 0) {
            return sub_142fd63f0(v2->f0xd0_32);
        }
    }
    return 0;
}

int32_t sub_143a53ba0(struct class_146523ca0 *a1, struct s_141ad1ad0_1 *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_141ad1ad0(((struct class_146657060 *)(a1->f0x10_64)), a2);
    v2 = a1->f0x972_8 & 2;
    if ((((uint32_t)v1 == 0) & (v2 >> 1)) != 0) {
        v3 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    } else {
        v3 = (__clobbered_rcx & 0xffffffffffffff00) | (((uint32_t)v1 == 1) & (v2 == 0));
    }
    return v3;
}

int32_t sub_143a53bf0(struct s_143a53bf0_0 *a1)
{
    struct s_143a53bf0_32 *v1;
    struct s_143a53bf0_33 *v2;
    uint8_t v3;
    uint64_t v4;

    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1442c7af0(a1, 0) == 0) {
        return 0;
    }
    v1 = (struct s_143a53bf0_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143a53bf0_33 *)v1->f0x10a8_64;
    if (v2 != NULL) {
        v3 = v2->f0xcb2_8;
        if (__builtin_expect(!!((v3 & 4) == 0), 0)) {
            v4 = 0;
        } else {
            if (__builtin_expect(!!(((v2->f0xc9c_32 == 0) & (v3 ^ 1)) != 0), 1)) {
                return 1;
            }
            v4 = 1;
        }
        return (v4 & 0xffffffffffffff00) | (uint8_t)(v3 > 63);
    }
    return 0;
}

void sub_143a53c60(void *a1)
{
    struct class_1462f7170 *v1;
    uint128_t v2;
    uint128_t local_28;

    v1 = ((struct class_1462f7170 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        v2 = sub_140440d80(((struct s_1400016d0_33 *)(v1)));
        local_28 = *(uint128_t *)(((char *)(a1)) + 16);
        ((struct class_1462f7170 *)(v1))->vf76(&local_28, v2, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 0, 1, 0, 0, 0, 1);
    }
    return;
}

void sub_143a53cc0(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_143a53cc0_32 *v2;
    void *v5, *v6;
    struct s_14026db50_1 *v7;
    uint128_t v8;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
        if (*(uint8_t *)(((char *)(v6)) + 48) == 4) {
            v7 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v6)) + 56)));
            if (v7 != NULL) {
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v8);
                sub_14026db50(a2, v7, (uint32_t)(uint16_t)v8 | 0x10000); return;
            }
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}

void sub_143a53d60(struct s_143a53d60_0 *a1, float a2, float a3)
{
    a1->f0x810_32 = as_u32(a2);
    a1->f0x814_32 = as_u32(a3);
    return;
}

int32_t sub_143a53d80(struct class_146523ca0 *a1)
{
    struct class_14633ab50 *v1;
    struct s_143a53d80_32 *v2;
    struct s_143a53d80_33 *v3;
    uint32_t v4, v7, v12;
    bool v5, v8;
    void *v6;
    struct s_143a53d80_34 *v9;
    uint64_t v10, v15;
    struct s_143a53d80_35 *v11;
    struct s_140c05810_0 *v13;
    struct s_1409e83a0_3 *v14;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[9];

    v1 = (struct class_14633ab50 *)a1->f0x6b8_64;
    if (v1 == NULL) {
        return 6;
    }
    sub_141a03790(a1->f0xd0_32, ((struct class_146657060 *)(v1)));
    v2 = (struct s_143a53d80_32 *)a1->f0x10_64;
    v3 = (struct s_143a53d80_33 *)sub_144da10f0(v2->f0x9c_32);
    if (v3 != NULL) {
        if (sub_144f3ea40(((struct class_146628a10 *)(v3->f0x660_64)), 67) != 0) {
            return 6;
        }
    }
    a1->f0x7fc_32 = (uint32_t)sub_145d9d290(a1, ((struct s_143a53d80_33 *)(v2)));
    if (__builtin_expect(!!((uint8_t)sub_143a54310(a1) != 0), 1)) {
        return 5;
    }
    v4 = a1->f0x950_32;
    if (v4 == 3) {
        return 4;
    }
    v5 = v4 == 2;
    if (!(v4 < 2)) {
        if (!v5) {
            return 6;
        }
        v6 = (void *)sub_1408e6580(((struct s_1408e6580_0 *)((uint8_t)sub_141ad1a10(a1) != 0 ? (uint64_t)a1 + 1904 : (uint64_t)a1 + 1832)));
        v7 = a1->f0x950_32;
    } else {
        v6 = *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)a1->f0x973_8 & 1) << 3) + 2328);
        v7 = v4;
    }
    v8 = v6 == NULL;
    if (v8 || v7 == 2) {
        if (v8) {
            sub_145d9d420(a1);
            return 3;
        }
    } else {
        v9 = (struct s_143a53d80_34 *)sub_1418ed7f0(v6);
        if (v9 != NULL) {
            sub_140019da0(v9->f0x8_32, local_40);
            a1->f0x974_32 = *(uint32_u *)local_40;
            a1->f0x978_32 = 0x111e3fa4;
            sub_143a54690(a1, ((char *)((void *)a1)) + 2420, ((char *)((void *)a1)) + 2424);
            *(uint64_u *)local_40 = 0;
            *(uint8_t *)&local_40[8] = 0;
            sub_14027f860(((struct s_140018d40_0 *)(local_40)), a1->f0x974_32);
            v10 = sub_14526ac60(((struct s_140018d40_0 *)(local_40)));
            sub_144de8220(((struct s_140018d40_0 *)(local_40)));
            if ((uint8_t)v10 == 0) {
                sub_145d9d420(a1);
                return 3;
            }
            ((struct class_14633ab50 *)(a1->f0x6b8_64))->sub_143a54050(a1->f0x974_32, a1->f0x978_32);
            a1->f0x971_8 = a1->f0x971_8 | 0x10;
            sub_14025cea0(((struct class_14633aab0 *)(v1->f0x50_64)), 0x41410644, 1);
            sub_145d9d420(a1);
            return 3;
        }
    }
    v11 = (struct s_143a53d80_35 *)sub_140c7d2b0(v6);
    if (v11 != NULL) {
        sub_140019da0(v11->f0x8_32, &local_44);
        v12 = local_44;
        v13 = (struct s_140c05810_0 *)sub_140c05930(v12);
        if (v13 != NULL) {
            sub_140019da0(v11->f0x10_32, &local_48);
            v14 = (struct s_1409e83a0_3 *)sub_140c05810(v13, local_48, 1);
            if (v14 != NULL) {
                sub_1411af230(((struct class_14633aab0 *)(v1->f0x50_64)), 0x1732bff7, v14);
                sub_14025cea0(((struct class_14633aab0 *)(v1->f0x50_64)), 0x48d445c4, 1);
                sub_14025cea0(((struct class_14633aab0 *)(v1->f0x50_64)), 0xcf82185f, 0);
                sub_140210950(((struct class_14633aab0 *)(v1->f0x50_64)), 0x1cc27012, a1->f0x7f4_32);
                sub_1458058e0(a1, v14);
                a1->f0x97c_32 = v12;
                a1->f0x971_8 = a1->f0x971_8 | 0x10;
                *(uint64_u *)local_40 = 0;
                *(uint8_t *)&local_40[8] = 0;
                sub_140741de0(((struct s_140018d40_0 *)(local_40)), v12);
                v15 = sub_14526aca0(((struct s_140018d40_0 *)(local_40)));
                sub_140018d40(((struct s_140018d40_0 *)(local_40)));
                if ((uint8_t)v15 != 0) {
                    sub_14025cea0(((struct class_14633aab0 *)(v1->f0x50_64)), 0x41410644, 1);
                }
            }
        }
    }
    sub_145d9d420(a1);
    return 3;
}

void class_14633ab50::sub_143a54050(uint32_t a2, uint32_t a3)
{
    struct s_143a54050_32 *v1;
    int32_t v2, v4, v6, v7, v10, v12, v13, v14, v16;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    struct s_144e4e3b0_3 *v15;
    uint32_t local_14;

    local_14 = a3;
    if (((a2 == 0) | (this == NULL)) != 0) {
        return;
    }
    v1 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != a2) goto continue_143a540dc;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return;
                }
                v15 = (struct s_144e4e3b0_3 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 20)), &local_14);
                if (v15 == NULL) {
                    return;
                }
                sub_140b9df60(((struct class_14633aab0 *)(this->f0x50_64)), 0x34f3f79b, v15);
                sub_14025cea0(((struct class_14633aab0 *)(this->f0x50_64)), 0xf43b6160, 1); return;
            continue_143a540dc:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

void sub_143a54170(struct s_143a54170_0 *a1)
{
    sub_142b6b280(((struct s_1400016d0_33 *)(a1->f0x0_64)), a1->f0x8_32 == 0); return;
}

void sub_143a54180(struct class_146523ca0 *a1, struct s_1450718c0_0 *a2)
{
    struct s_143a54180_32 *v1;
    uint32_t v2, v3;
    uint64_t local_28;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = (struct s_143a54180_32 *)sub_1450718b0(a2, 1);
    if (v1 == NULL) {
        return;
    }
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_28, v1->f0x2b14_16, v1->f0x2b16_8);
    v2 = *(uint32_u *)&g_14a9b3f50;
    if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_28))))), 0, 0.5f, v2) == 0) {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_28, v1->f0x2b14_16, v1->f0x2b16_8);
        if ((uint8_t)sub_140763780(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_28))))), 0, 0.5f, v2) == 0) {
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_28, v1->f0x2b14_16, v1->f0x2b16_8);
            if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_28))))), 0, 0.5f, v2) != 0) {
                return;
            }
            a1->f0x838_8 = 0;
            if (a1->f0x83a_8 != 0) {
                return;
            }
        } else {
            a1->f0x838_8 = 0;
            if (*(uint32_u *)&g_14abbef40 - a1->f0x834_32 >= 400) {
                a1->f0x83a_8 = 1;
                return;
            }
        }
        a1->f0x839_8 = 1;
    } else {
        v3 = *(uint32_u *)&g_14abbef40;
        if (a1->f0x82c_32 != v3) {
            a1->f0x830_8 = 1;
            a1->f0x834_32 = v3;
        }
        a1->f0x838_16 = 1;
    }
    return;
}

int32_t sub_143a54310(struct class_146523ca0 *a1)
{
    struct s_143a54310_32 *v1;
    uint32_t v2, v4, v6, v9, v10, v13, v16, v17, v19, v21;
    struct s_143a54310_33 *v3;
    struct s_143a54310_34 *v5, *v12;
    uint64_t v7, v14;
    struct s_143a54310_35 *v8;
    uint128_t v11, v18;
    struct s_143a54310_36 *v15;
    struct s_143a54310_37 *v20;
    struct s_1456dfa10_0 *v22;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];

    v1 = (struct s_143a54310_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_143a54310_33 *)sub_1405295a0(v2);
    if (v3 != NULL) {
        v4 = v3->f0x5b0_32;
        if ((v4 != 0x8451f94f && v3->f0x5b4_32 != v4) || v3->f0x4b0_32 != -1) {
            return 0;
        }
    }
    sub_145a50af0(a1, ((struct s_145a50af0_1 *)(local_98)), v2);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_98[16])) & 7) == 0) {
        return 0;
    }
    if ((a1->f0x96e_8 & 0x20) == 0) {
        if ((uint8_t)sub_141ad1a90(a1->f0xd0_32, ((struct s_1408e6660_32 *)(a1->f0x498_64))) != 0) {
            if ((uint8_t)sub_141d5eb60(v1, *(uint32_u *)&g_149aa3150) != 0) {
                a1->f0x972_8 = a1->f0x972_8 | 0x20;
                return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v5 = (struct s_143a54310_34 *)a1->f0x488_64;
    v6 = v5->f0x328_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        local_118 = *(uint128_t *)(((char *)((void *)v5)) + 48);
    } else {
        v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            local_118 = *(uint128_t *)(((char *)((void *)v5)) + 48);
        } else {
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
                local_118 = *(uint128_t *)(((char *)((void *)v5)) + 48);
            } else {
                v10 = v8->f0x30_32;
                if ((v9 & v10) != v10) {
                    local_118 = *(uint128_t *)(((char *)((void *)v5)) + 48);
                } else if (v8->f0x0_64 == 0) {
                    local_118 = *(uint128_t *)(((char *)((void *)v5)) + 48);
                } else {
                    *(uint128_t *)local_108 = *(uint128_t *)(((char *)((void *)v5)) + 96);
                    sub_1417b1710(v6, v5->f0x330_64, ((struct s_140005a50_0 *)(&local_118)), local_108);
                }
            }
        }
    }
    v11 = local_118;
    local_b8 = u128(0xc4da2bd740accccd, 0xc4e0e23dc4da2bd7);
    local_a8 = v11;
    local_c8 = u128(0x402ccccd3f800000, 0x3ee147ae402ccccd);
    if ((uint8_t)sub_14433e5c0(&local_a8, &local_b8, &local_c8, -2.2f, ((uint64_t)(v1)), 0x41200000) == 0) {
        v12 = (struct s_143a54310_34 *)a1->f0x488_64;
        v13 = v12->f0x328_32;
        v14 = (uint64_t)v13 & 0x1ffff;
        if (v14 == 0x1ffff) {
            local_128 = *(uint128_t *)(((char *)((void *)v12)) + 48);
        } else {
            v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
            if (v15 == NULL) {
                local_128 = *(uint128_t *)(((char *)((void *)v12)) + 48);
            } else {
                v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                if (((v16 >> 17) & 0x3ff) != v13 >> 22) {
                    local_128 = *(uint128_t *)(((char *)((void *)v12)) + 48);
                } else {
                    v17 = v15->f0x30_32;
                    if ((v16 & v17) != v17) {
                        local_128 = *(uint128_t *)(((char *)((void *)v12)) + 48);
                    } else if (v15->f0x0_64 == 0) {
                        local_128 = *(uint128_t *)(((char *)((void *)v12)) + 48);
                    } else {
                        *(uint128_t *)local_108 = *(uint128_t *)(((char *)((void *)v12)) + 96);
                        sub_1417b1710(v13, v12->f0x330_64, ((struct s_140005a50_0 *)(&local_128)), local_108);
                    }
                }
            }
        }
        v18 = local_128;
        local_e8 = u128(0xc4d94b3340accccd, 0xc4dfb19ac4d94b33);
        local_d8 = v18;
        local_f8 = u128(0x405a3d713f800000, 0x3f051eb8405a3d71);
        if ((uint8_t)sub_14433e5c0(&local_d8, &local_e8, &local_f8, -2.21f, ((uint64_t)(v1)), 0x41200000) == 0) {
            if ((uint8_t)sub_145d9d480(a1) != 0) {
                return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            }
            v19 = (uint32_t)sub_145d9d560(a1, v1, ((struct s_145d9d560_2 *)(local_98)));
            return v19;
        }
    }
    v19 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    v20 = (struct s_143a54310_37 *)sub_1450718b0(((struct s_1400016d0_33 *)(v1)), 1);
    if (v20 != NULL) {
        sub_14501bda0(v20->f0x308_64, v20->f0x2a45_8, local_108, v20->f0x2b14_16, v20->f0x2b16_8);
        v21 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_108))))), 0, 400, 0.5f, v21, 1) != 0) {
            return v19;
        }
    }
    a1->f0x973_8 = a1->f0x973_8 | 2;
    v22 = (struct s_1456dfa10_0 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v22 == NULL) {
        return v19;
    }
    sub_1456dfa10(v22, 0.4f);
    return v19;
}

void sub_143a54690(struct class_146523ca0 *a1, void *a2, void *a3)
{
    uint128_t v1, v4;
    struct s_1403854c0_0 *v2;
    void *v3;
    uint8_t local_48[9];

    v1 = sub_145805b60(a1);
    *(uint64_u *)local_48 = 0;
    *(uint8_t *)&local_48[8] = 0;
    sub_14027f860(((struct s_140018d40_0 *)(local_48)), *(uint32_u *)a2);
    if ((uint8_t)sub_14526ac60(((struct s_140018d40_0 *)(local_48))) != 0) {
        v2 = (struct s_1403854c0_0 *)sub_141fca8a0(((struct s_140018d40_0 *)(local_48)));
        if (v2 != NULL) {
            v3 = (void *)sub_1403854c0(v2, a3);
            if (v3 != NULL) {
                v4 = VCALL(v3, 4)(v3);
                sub_14042fa70(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x6b8_64 + 80))), 0xdb3a39c4, insert128(v1, as_u32(as_f32((uint32_t)v1) / as_f32((uint32_t)v4)), 0, 32));
            }
        }
    }
    sub_144de8220(((struct s_140018d40_0 *)(local_48)));
    return;
}

int8_t sub_143a54740(struct class_146523ca0 *a1, struct s_143a54740_1 *a2, uint32_t a3, float a4)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    float v7, v8, v9, v10, v12, v16;
    struct s_143a54740_33 *v11;
    uint8_t local_b8[16];
    uint128_t local_a8;

    if (((a3 != 0) & !(1.0f > a4)) != 1) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1) + 1616))), 16);
    if (v2 == 0) {
        return 0;
    }
    local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_a8, local_b8);
    v3 = *(uint128_t *)(v2 + 576);
    v4 = *(uint128_t *)local_b8;
    v5 = v_fsub32x4(v3, v4);
    v6 = v_fmul32x4(v5, v5);
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32)));
    if (1.5f > v9) {
        return 0;
    }
    if (v9 > 5.0f) {
        return 0;
    }
    v10 = *(float_u *)&local_b8[8];
    v11 = (struct s_143a54740_33 *)sub_144e63cf0(((struct class_1463e5de0 *)(a2->f0x20_64)), v1);
    if (v11 == NULL) {
        v12 = 1.0f;
    } else {
        v12 = v11->f0x28_f32;
    }
    if (!(v10 - v12 > as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2)))) {
        v13 = *(uint128_t *)(v2 + 640);
        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        if (((uint8_t)(v_fcmp_olt32x4(v4, v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13)) >> 64) & 1) == 0) {
            v15 = (uint64_t)v5;
            v16 = as_f32((uint32_t)sub_1409112e0(a2));
            v17 = (uint128_t)as_u32(v16 * 0.63661975f);
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            v19 = (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v20 = v_ftosi_rtz32x4(v_fadd32x4(v18, v19));
            v21 = v_sitof32x4(v20);
            v22 = v20 & u128(0x100000001, 0x100000001);
            v23 = v_fmuladd32x4(v21, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0)));
            v24 = v_fmul32x4(v23, v23);
            v25 = v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v23);
            v26 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v27 = v_select32x4(v_eq32x4(v22, 0), v25, v26);
            v28 = v_select32x4(v_sub32x4(0, v22), v25, v26);
            v29 = v_select32x4(v_eq32x4(v_sub32x4(v20, v_eq32x4(v19, v19)) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
            v30 = v_fmul32x4(v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
            v31 = v_fmul32x4(v_shuffle32x4(v29, v29, 1, 0, 7, 7), 0x3f800000);
            v32 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v33 = (uint32_t)v_fadd32x4(v30, v31);
            v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = rsqrtps(v35);
            v37 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v35, v_fmul32x4(v36, v36)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36);
            v38 = v_fmul32x4(v37, v15);
            v39 = v_shuffle32x4(v_fmul32x4(v38, v_shuffle32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fsub32x4(v31, v30), 5, 1, -1, -1)), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)as_u128(acosf(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))))) > 0.25f)) {
                v41 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v35)) & as_u32(as_f32((uint32_t)v37) * as_f32((uint32_t)v35))), 5.0f));
                *(uint128_t *)(((char *)((void *)a1)) + 2432) = v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v38, v4);
                return 1;
            }
        }
    }
    return 0;
}

void sub_143a54ae0(struct class_146523ca0 *a1, struct s_14590d2c0_0 *a2)
{
    struct s_143a54ae0_3 *r9;
    struct s_14590f100_1 *v1;
    v256_t v2;
    uint128_t v3, v4, v5, v11;
    struct s_143a54ae0_32 *v6;
    uint32_t v7, v9, v10, v14, v15;
    uint64_t v8, v13;
    struct s_143a54ae0_33 *v12;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];
    uint128_t local_38;

    v1 = (struct s_14590f100_1 *)a1->f0x10_64;
    v2 = *(v256_u *)(((char *)((void *)v1)) + 64);
    *(v256_u *)&local_78[16] = *(v256_u *)(((char *)((void *)v1)) + 80);
    *(v256_u *)local_78 = v2;
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    *(uint128_t *)&local_78[48] = v5;
    v6 = (struct s_143a54ae0_32 *)a1->f0x488_64;
    v7 = v6->f0x328_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (__builtin_expect(!!(v8 == 0x1ffff), 1)) {
        local_98 = *(uint128_t *)(((char *)((void *)v6)) + 48);
    } else {
        r9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (r9 != NULL) {
            v9 = *(uint32_u *)(r9->f0x28_64 + (v8 << 2));
            if (((v9 >> 17) & 0x3ff) != v7 >> 22) {
                local_98 = *(uint128_t *)(((char *)((void *)v6)) + 48);
            } else {
                v10 = r9->f0x30_32;
                if ((v9 & v10) != v10) {
                    local_98 = *(uint128_t *)(((char *)((void *)v6)) + 48);
                } else if (r9->f0x0_64 == 0) {
                    local_98 = *(uint128_t *)(((char *)((void *)v6)) + 48);
                } else {
                    local_38 = *(uint128_t *)(((char *)((void *)v6)) + 96);
                    sub_1417b1710(v7, v6->f0x330_64, ((struct s_140005a50_0 *)(&local_98)), &local_38);
                    r9 = (struct s_143a54ae0_3 *)__clobbered_r9;
                    v6 = (struct s_143a54ae0_32 *)a1->f0x488_64;
                }
            }
        } else {
            local_98 = *(uint128_t *)(((char *)((void *)v6)) + 48);
        }
    }
    v11 = local_98;
    v12 = (struct s_143a54ae0_33 *)a1->f0x498_64;
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        v13 = ((uint64_t)r9 & 0xffffffffffffff00) | 1;
    } else {
        v13 = ((uint64_t)r9 & 0xffffffffffffff00) | (uint8_t)(v12->f0x40_32 - 3 < 0xfffffffe);
    }
    v14 = v6->f0x204_32;
    v15 = v6->f0x2c4_32;
    local_88 = v_shuffle32x4(v5, v11, 0, 1, 6, 6);
    sub_14590d2c0(a2, v1, 0, v13, v14, v15, ((uint64_t)(local_78)), ((uint64_t)(&local_88)));
    return;
}

void sub_143a54c90(struct class_146523ca0 *a1)
{
    a1->f0x972_8 = a1->f0x972_8 | 1;
    return;
}

void sub_143a54ca0(struct class_146523ca0 *a1, struct s_143a54ca0_1 *a2)
{
    struct class_14633ab50 *v1;
    struct s_143a54ca0_32 *v2;
    void *v3, *v12, *v14, *v15;
    v256_t v4;
    uint128_t v5, v9, v19, v20, v21, v22, v23, v24, v26, v28, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v67, v69, v71;
    uint32_t v6, v11, v13, v16, v25, v27, v30, v33, v34;
    uint64_t v7, v10, v17, v31, v72, v73, v74, v75;
    struct s_143a54ca0_34 *v8;
    struct class_146523ca0 *v18;
    struct s_143a54ca0_35 *v29;
    struct s_143a54ca0_36 *v32;
    float v65, v66, v68, v70;
    uint64_t local_5d0;
    uint8_t local_5c8[64];
    uint128_t local_588;
    uint8_t local_56c[4];
    uint128_t local_568;
    uint128_t local_558;
    uint128_t local_548;
    uint128_t local_538;
    uint128_t local_528;
    uint8_t local_518[16];
    uint8_t local_508[16];
    uint8_t local_4f8[8];
    uint128_t local_4e8;
    uint8_t local_4d8[64];
    uint8_t local_498[48];
    uint8_t local_468[16];
    uint8_t local_458[424];

    v1 = (struct class_14633ab50 *)a1->f0x6b8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143a54ca0_32 *)a1->f0x10_64;
    sub_1411af230(((struct class_14633aab0 *)(v1->f0x50_64)), 0x768b6d59, a2);
    sub_14025cea0(((struct class_14633aab0 *)(v1->f0x50_64)), 0xdc74422c, 1);
    *(v256_u *)&local_5c8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_5c8 = v256(0, 0, 0, 0);
    v3 = ((char *)((void *)v2)) + 112;
    local_528 = *(uint128_t *)v3;
    sub_144dc3790(&local_528, local_468);
    v4 = *(v256_u *)(((char *)((void *)v2)) + 64);
    v5 = *(uint128_t *)(((char *)((void *)v2)) + 96);
    local_5d0 = (uint64_t)a1;
    *(v256_u *)local_498 = v4;
    *(uint128_t *)&local_498[32] = v5;
    v6 = *(uint32_u *)(a1->f0x498_64 + 824);
    if (v6 != 0) {
        v7 = v6;
    } else {
        v8 = (struct s_143a54ca0_34 *)sub_144fa1050(v2->f0x9c_32);
        if (v8 == NULL) {
            v9 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_1451ce040)(v8->f0x8_64,   &v9);
        }
        v7 = 0.5f > f32_fma(0.5f, as_f32((uint32_t)as_u128(cosf(v9))), 0.5f) ? (uint32_t)0xb8ccc339 : 0x6fa34840;
    }
    sub_140210950(((struct class_14633aab0 *)(v1->f0x50_64)), 0x71587817, (uint32_t)v7);
    sub_14190b2c0(((struct class_1462e6510 *)(v2)), local_498, ((struct s_140c7e5c0_0 *)(local_5c8)), 0, 0, 1);
    v10 = *(uint64_u *)&local_5c8[56] + ((uint64_t)(*(uint32_u *)&local_5c8[52] - 1) << 5);
    local_4e8 = *(uint128_t *)(v10 + 16);
    sub_14042f4a0(((struct class_14633aab0 *)(v1->f0x50_64)), *(uint32_u *)v10, &local_4e8);
    v11 = *(uint32_u *)&local_5c8[20];
    if (v11 != *(uint32_u *)&local_5c8[16]) {
        v12 = *(ptr_u *)&local_5c8[24];
    } else {
        v13 = (v11 > 1 ? v11 >> 1 : 1) + v11;
        v12 = (void *)sub_144d9c140(4, (uint64_t)v13 << 3);
        v14 = *(ptr_u *)&local_5c8[24];
        if (v11 != 0) {
            memcpy(v12, v14, (uint64_t)v11 << 3);
        }
        if (v14 != NULL) {
            sub_144d9c130(((uint64_t)(v14)));
        }
        *(ptr_u *)&local_5c8[24] = v12;
        *(uint32_u *)&local_5c8[16] = v13;
    }
    *(uint32_u *)&local_5c8[20] = v11 + 1;
    *(uint64_u *)(((char *)(v12)) + ((uint64_t)v11 << 3)) = (v7 << 32) | 0x1cc27012;
    ((struct class_1463cc000 *)((struct class_1463cc000 *)local_458))->ctor();
    sub_140c36c00(((struct class_1463cc000 *)(local_458)), a2);
    sub_140c7db70(((struct s_140463520_32 *)(local_458)), ((struct s_1400016d0_33 *)(v2)), ((struct s_140c7e5c0_0 *)(local_5c8)), 0);
    v15 = *(ptr_u *)&local_458[248];
    if (v15 == NULL) {
        v16 = 0;
    } else {
        v16 = ((uint32_t (*)(FD_ANYARGS))VCALL(v15, 5))(v15, *(uint64_u *)&local_458[416]);
    }
    v17 = VCALL(a2, 37)(a2, v16);
    v18 = (struct class_146523ca0 *)local_5d0;
    v18->f0x4a8_64 = v17;
    v19 = *(uint128_t *)(((char *)((void *)v18)) + 1264);
    local_538 = *(uint128_t *)(v18->f0x10_64 + 112);
    sub_144dc3790(&local_538, local_4d8);
    local_588 = v19;
    sub_141c1d860(local_4f8, ((struct s_1401e8e10_1 *)(v18->f0x488_64)), &local_588, local_4d8);
    ((void (*)(FD_ANYARGS))sub_143a553f0)(v18, a2, local_5c8,   &v20);
    v21 = sub_143a55590(v18, local_4f8);
    v22 = sub_143a55700(((void *)(v18->f0x4a8_64)), v21, v20);
    local_548 = *(uint128_t *)v3;
    sub_144dc3790(&local_548, local_508);
    sub_143a4fc10(v18, local_518, ((struct s_140008a30_3 *)(local_4f8)), ((struct s_1400044d0_16 *)(local_508)));
    v23 = *(uint128_t *)local_508;
    v24 = *(uint128_t *)local_518;
    v25 = *(uint32_u *)local_4f8;
    v26 = *(uint32_u *)&local_518[8];
    v27 = *(uint32_u *)&local_508[8];
    local_568 = v23;
    local_558 = v24;
    v28 = sub_143a50030(&local_558, v25, &local_568);
    v18->f0x500_32 = (uint32_t)sub_143a50080(*(uint32_u *)&local_4f8[4], v27, v26, v28, ((uint64_t)(local_56c)));
    v29 = (struct s_143a54ca0_35 *)v18->f0x488_64;
    v30 = v29->f0x328_32;
    v31 = (uint64_t)v30 & 0x1ffff;
    if (__builtin_expect(!!(v31 == 0x1ffff), 1)) {
        local_588 = *(uint128_t *)(((char *)((void *)v29)) + 48);
    } else {
        v32 = ((struct s_1401e87d0_0 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3))));
        if (v32 != NULL) {
            v33 = *(uint32_u *)(v32->f0x28_64 + (v31 << 2));
            if (((v33 >> 17) & 0x3ff) != v30 >> 22) {
                local_588 = *(uint128_t *)(((char *)((void *)v29)) + 48);
            } else {
                v34 = v32->f0x30_32;
                if ((v33 & v34) != v34) {
                    local_588 = *(uint128_t *)(((char *)((void *)v29)) + 48);
                } else if (v32->f0x0_64 == 0) {
                    local_588 = *(uint128_t *)(((char *)((void *)v29)) + 48);
                } else {
                    *(uint128_t *)local_4d8 = *(uint128_t *)(((char *)((void *)v29)) + 96);
                    sub_1417b1710(v30, v29->f0x330_64, ((struct s_140005a50_0 *)(&local_588)), local_4d8);
                }
            }
        } else {
            local_588 = *(uint128_t *)(((char *)((void *)v29)) + 48);
        }
    }
    v35 = v_fsub32x4(local_588, v23);
    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = rsqrtps(v38);
    v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35);
    sub_14042fa70(((struct class_14633aab0 *)(v1->f0x50_64)), 0x6930c6c4, v22);
    sub_14042fa70(((struct class_14633aab0 *)(v1->f0x50_64)), 0xb2d3577b, v_shuffle64x2(v40, v40, 1, 2));
    sub_1456f93e0(((struct class_146523ca0 *)(local_5d0)), local_4d8);
    v41 = *(uint128_t *)v3;
    v42 = *(uint128_t *)&local_4d8[16];
    v43 = *(uint128_t *)local_4d8;
    v44 = *(uint128_t *)&local_4d8[32];
    v45 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
    v46 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
    v47 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
    v48 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
    v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v50 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v41), *(uint128_u *)&local_4d8[48]);
    v51 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
    v52 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
    v53 = v_fmuladd32x4(v_fneg32x4(v46), v52, v_fmul32x4(v51, v45));
    v54 = v_fmuladd32x4(v_fneg32x4(v51), v48, v_fmul32x4(v47, v52));
    v55 = v_fmuladd32x4(v_fneg32x4(v47), v45, v_fmul32x4(v46, v48));
    v56 = v_shuffle32x4(v_fmul32x4(v53, v44), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = rcpps(v58);
    v60 = v_shuffle32x4(v54, 0, 0, 4, 1, 5);
    v61 = v_shuffle32x4(v55, v53, 0, 4, 1, 5);
    v62 = (uint32_t)v50;
    v63 = v_fcmp_une32x4(v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59);
    v64 = v_fmuladd32x4(v_fmul32x4(v63, v_shuffle32x4(v_shuffle32x4(v55, v53, 2, 6, 3, 7), v_shuffle32x4(v54, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v_fmul32x4(v63, v_shuffle32x4(v61, v60, 2, 6, 3, 7)), v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v63, v_fmul32x4(v_shuffle32x4(v61, v60, 0, 4, 1, 5), v_shuffle32x4(v62, v62, 0, 0, 0, 0)))));
    v65 = as_f32((uint32_t)sub_144f7b090(v64, v_shuffle32x4(v64, v64, 1, 1, 3, 3)));
    v66 = 3.1415927f + v65;
    v67 = insert128(0x40490fdb, as_u32(v66), 0, 32);
    v68 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v66), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v69 = fmodf(v68 + v66, 6.2831855f);
    v70 = as_f32((uint32_t)v69) - v68;
    v71 = v_select32x4(insert128(v69, (uint32_t)-(int32_t)(v70 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v69, as_u32(v70), 0, 32));
    sub_14042fa70(((struct class_14633aab0 *)(v1->f0x50_64)), 0x772452c5, v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(v66 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v65 + 6.2831855f), v67, v71), v71) ^ u128(0x8000000080000000, 0x8000000080000000));
    ((struct class_1463cc000 *)((struct class_1463cc000 *)local_458))->ctor_2();
    *(uint32_u *)&local_5c8[52] = 0;
    v72 = *(uint64_u *)&local_5c8[56];
    if (v72 != 0) {
        sub_144d9c130(v72);
    }
    *(uint32_u *)&local_5c8[48] = 0;
    *(uint64_u *)&local_5c8[56] = 0;
    *(uint32_u *)&local_5c8[36] = 0;
    v73 = *(uint64_u *)&local_5c8[40];
    if (v73 != 0) {
        sub_144d9c130(v73);
    }
    *(uint32_u *)&local_5c8[32] = 0;
    *(uint64_u *)&local_5c8[40] = 0;
    *(uint32_u *)&local_5c8[20] = 0;
    v74 = *(uint64_u *)&local_5c8[24];
    if (v74 != 0) {
        sub_144d9c130(v74);
    }
    *(uint32_u *)&local_5c8[16] = 0;
    *(uint64_u *)&local_5c8[24] = 0;
    *(uint32_u *)&local_5c8[4] = 0;
    v75 = *(uint64_u *)&local_5c8[8];
    if (v75 != 0) {
        sub_144d9c130(v75);
    }
    return;
}

void sub_143a553f0(struct class_146523ca0 *a1, struct s_1442d9960_3 *a2, struct s_14190bc80_2 *a3)
{
    uint128_t v1, v3, v4, v6, v9, v10;
    struct class_1462e6510 *v2;
    float v5, v8, v11, v12;
    int32_t v7;
    uint128_t local_b8;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 1264);
    v2 = (struct class_1462e6510 *)a1->f0x10_64;
    v3 = v_fmul32x4(v1, v1);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32(rsqrtss((uint32_t)v4));
    v6 = sub_14590cf50(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v4)), 0, 32) & insert128(v4, as_u32(f32_fma(f32_fma(-0.5f, v5 * v5 * as_f32((uint32_t)v4), 0.5f), v5, v5) * as_f32((uint32_t)v4)), 0, 32), *(uint32_u *)(a1->f0x498_64 + 112));
    v7 = 0;
    for (;;) {
        v8 = f32_fma((float)v7, -0.01f, 1.0f);
        sub_1442d9960(&local_b8, v2, a3, a2, (uint32_t)(~insert128(__clobbered_xmm3, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32)));
        v9 = local_b8;
        v10 = v_fmul32x4(v9, v9);
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * v11, 0.5f), v12, v12) * v11)) >= as_f32((uint32_t)v6)) break;
        if (v7 == 49) break;
        v7 = v7 + 1;
    }
    return;
}

float sub_143a55590(struct class_146523ca0 *a1, void *a2)
{
    struct s_143a55590_32 *v1;
    void *v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    struct s_143a55590_33 *v5;
    float v8, v11, v12, v13, v15;
    uint128_t v9, v10;
    bool v14;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_143a55590_32 *)a1->f0x488_64;
    v2 = (void *)a1->f0x10_64;
    v3 = v1->f0x328_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                v7 = v5->f0x30_32;
                if ((v6 & v7) == v7 && v5->f0x0_64 != 0) {
                    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 96);
                    sub_1417b1710(v3, v1->f0x330_64, ((struct s_140005a50_0 *)(&local_78)), &local_48);
                    goto L_b3;
                }
            }
        }
    }
    local_78 = *(uint128_t *)(((char *)((void *)v1)) + 48);
L_b3:
    local_68 = *(uint128_t *)(((char *)(v2)) + 112);
    sub_144dc3790(&local_68, &local_58);
    v8 = *(float_u *)a2;
    v9 = v_fsub32x4(local_78, local_58);
    v10 = v_fmul32x4(v9, v9);
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    v13 = f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11;
    v14 = 1.1754944e-38f <= v11;
    v15 = f32_max_x86(0.0f, as_f32((uint32_t)-(int32_t)v14 & as_u32(v13)) - as_f32((uint32_t)sub_14590cf50(v8, *(uint32_u *)(a1->f0x498_64 + 112)))) / v8;
    return v15;
}

uint128_t sub_143a55700(void *a1, float a2, uint128_t a3)
{
    float v1;

    v1 = as_f32((uint32_t)a3) - a2 / as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 4))(a1));
    return ~insert128(a3, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
}

void sub_143a55750(struct class_146523ca0 *a1, struct class_14633ab50 *a2)
{
    struct s_143a55750_32 *v1;
    struct s_140c05810_0 *v2;
    struct s_143a55750_33 *v3;
    float v4;
    uint128_t v5;
    void *v6, *v9, *v12, *v14, *v19;
    uint32_t v7, v8, v13, v18, v21, v22;
    uint64_t v10, v11, v15, v16, v17, v20, v23, v24, v25, v26;
    uint8_t local_448[64];
    uint32_t local_400;
    uint32_t local_3fc;
    uint128_t local_3f8;
    uint8_t local_3e8[424];

    v1 = (struct s_143a55750_32 *)sub_140c7d2b0(((void *)(a1->f0x908_64)));
    if (v1 == NULL) {
        return;
    }
    sub_140019da0(v1->f0x8_32, local_3e8);
    v2 = (struct s_140c05810_0 *)sub_140c05930(*(uint32_u *)local_3e8);
    if (v2 == NULL) {
        return;
    }
    sub_140019da0(v1->f0x10_32, &local_3fc);
    v3 = (struct s_143a55750_33 *)sub_140c05810(v2, local_3fc, 1);
    if (v3 == NULL) {
        return;
    }
    *(v256_u *)&local_448[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_448 = v256(0, 0, 0, 0);
    sub_1456f93e0(a1, local_3e8);
    sub_1456f97f0(a1, ((struct s_140c7e5c0_0 *)(local_448)), local_3e8, v3, 1);
    v4 = a1->f0x800_f32;
    v5 = sub_14206ebb0(a1);
    sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), 0x7e68c088, insert128(v5, as_u32(as_f32((uint32_t)v5) * v4), 0, 32));
    sub_1411af230(((struct class_14633aab0 *)(a2->f0x50_64)), 0x1f4bb728, v3);
    sub_14025cea0(((struct class_14633aab0 *)(a2->f0x50_64)), 0x87059d92, 1);
    ((struct class_1463cc000 *)((struct class_1463cc000 *)local_3e8))->ctor();
    sub_140c36c00(((struct class_1463cc000 *)(local_3e8)), v3);
    sub_140c7db70(((struct s_140463520_32 *)(local_3e8)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_140c7e5c0_0 *)(local_448)), 0);
    v6 = *(ptr_u *)&local_3e8[248];
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 5))(v6, *(uint64_u *)&local_3e8[416]);
    }
    a1->f0x4b0_64 = VCALL(v3, 37)(v3, v7);
    v8 = *(uint32_u *)&local_448[4];
    if (v8 != 0) {
        v9 = *(ptr_u *)&local_448[8];
        v10 = (uint64_t)v8 << 3;
        v11 = 0;
        do {
            v12 = ((char *)(v9)) + v11;
            sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), *(uint32_u *)v12, *(uint32_u *)(((char *)(v12)) + 4));
            v11 = v11 + 8;
        } while (v10 != v11);
    }
    v13 = *(uint32_u *)&local_448[20];
    if (v13 != 0) {
        v14 = *(ptr_u *)&local_448[24];
        v15 = (uint64_t)v13 << 3;
        v16 = 0;
        do {
            v17 = *(uint64_u *)(((char *)(v14)) + v16);
            sub_140210950(((struct class_14633aab0 *)(a2->f0x50_64)), v17, v17 >> 32);
            v16 = v16 + 8;
        } while (v15 != v16);
    }
    v18 = *(uint32_u *)&local_448[52];
    if (v18 != 0) {
        v19 = *(ptr_u *)&local_448[56];
        v20 = ((uint64_t)v18 << 5) + (uint64_t)v19;
        do {
            v21 = *(uint32_u *)v19;
            local_3f8 = *(uint128_t *)(((char *)(v19)) + 16);
            sub_14042f4a0(((struct class_14633aab0 *)(a2->f0x50_64)), v21, &local_3f8);
            v19 = ((char *)(v19)) + 32;
        } while ((uint64_t)v19 != v20);
    }
    v22 = (uint32_t)sub_1411adf00(*(uint32_u *)(a1->f0x10_64 + 156)) == 0 ? (uint32_t)0x6d1bdcf4 : 0x954b6425;
    sub_14042f450(((struct class_146657060 *)(a2)), ((void *)(&g_1465c8740)), v22);
    sub_140c7e670(a1, &local_400);
    sub_140210950(((struct class_14633aab0 *)(a2->f0x50_64)), 0xde76e9b3, local_400);
    ((struct class_1463cc000 *)((struct class_1463cc000 *)local_3e8))->ctor_2();
    *(uint32_u *)&local_448[52] = 0;
    v23 = *(uint64_u *)&local_448[56];
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)&local_448[48] = 0;
    *(uint64_u *)&local_448[56] = 0;
    *(uint32_u *)&local_448[36] = 0;
    v24 = *(uint64_u *)&local_448[40];
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint32_u *)&local_448[32] = 0;
    *(uint64_u *)&local_448[40] = 0;
    *(uint32_u *)&local_448[20] = 0;
    v25 = *(uint64_u *)&local_448[24];
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    *(uint32_u *)&local_448[16] = 0;
    *(uint64_u *)&local_448[24] = 0;
    *(uint32_u *)&local_448[4] = 0;
    v26 = *(uint64_u *)&local_448[8];
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    return;
}

uint64_t sub_143a55a60(struct s_143a55a60_0 *a1, struct s_143a55a60_1 *a2)
{
    struct s_143a55b40_0 *v1;

    v1 = (struct s_143a55b40_0 *)a1->f0x10_64;
    return sub_143a55b40(v1, *(uint64_u *)(a1->f0x6b8_64 + 80), ((struct s_1400525e0_35 *)(a2->f0x8_64)));
}

void sub_143a55a80(struct s_143a55a80_0 *a1)
{
    a1->f0x96d_8 = a1->f0x96d_8 | 0x10;
    return;
}

void sub_143a55a90(struct s_143a55a90_0 *a1)
{
    a1->f0x96c_8 = a1->f0x96c_8 | 0x10;
    return;
}

void sub_143a55aa0(struct s_143a55aa0_0 *a1)
{
    a1->f0x970_8 = a1->f0x970_8 | 4;
    return;
}

void sub_143a55ab0(struct s_143a55ab0_0 *a1)
{
    a1->f0x970_8 = a1->f0x970_8 | 8;
    return;
}

void sub_143a55ac0(struct s_143a55ac0_0 *a1)
{
    a1->f0x970_8 = a1->f0x970_8 | 1;
    return;
}

void sub_143a55ad0(struct s_143a55ad0_0 *a1)
{
    a1->f0x970_8 = a1->f0x970_8 | 2;
    return;
}

void sub_143a55ae0(struct s_143a55ae0_0 *a1)
{
    a1->f0x970_8 = a1->f0x970_8 | 0x10;
    return;
}

void sub_143a55af0(struct s_143a55af0_0 *a1)
{
    a1->f0x970_8 = a1->f0x970_8 | 0x20;
    return;
}

void sub_143a55b00(struct s_143a55b00_0 *a1)
{
    a1->f0x970_8 = a1->f0x970_8 | 0x40;
    return;
}

void sub_143a55b10(struct s_143a55b10_0 *a1)
{
    a1->f0x971_8 = a1->f0x971_8 | 1;
    return;
}

void sub_143a55b20(struct s_143a55b20_0 *a1)
{
    a1->f0x971_8 = a1->f0x971_8 | 2;
    return;
}

int32_t sub_143a55b30(struct s_1419fdd40_0 *a1, void *a2)
{
    return sub_1419fdd40(a1, *(uint32_u *)a2);
}

uint64_t sub_143a55b40(struct s_143a55b40_0 *a1, uint64_t a2, struct s_144d9e2f0_0 *a3)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;

    v1 = a2 == 0;
    if (__builtin_expect(!!(((a1 == NULL) | v1) != 0), 0)) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        v2 = sub_144da28f0(a1->f0x9c_32);
        if ((uint8_t)v2 != 0) {
            return sub_143625630(a3);
        }
    }
    return v2;
}

uint64_t sub_143a55b80(void *a1)
{
    return sub_143cafaa0(((struct class_14653e240 *)(sub_144e63d10(*(uint32_u *)(*(uint64_u *)a1 + 156)))));
}

void sub_143a55ba0(struct class_146523ca0 *a1, void *a2)
{
    uint128_t v1;

    v1 = (uint128_t)as_u32(f32_fma((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1->f0x82c_32), a1->f0x500_f32 * 0.001f, a1->f0x4f8_f32));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 1264), 4, 5, 2, 3);
    return;
}

void sub_143a55be0(struct s_143a55be0_0 *a1)
{
    uint64_t v1;
    struct s_143a55be0_33 *v2;

    v1 = sub_144fa1860(a1->f0x9c_32) + 3679;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 1;
    v2 = (struct s_143a55be0_33 *)sub_144e63d10(a1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x237_8 = v2->f0x237_8 | 0x10;
    }
    return;
}

int8_t sub_143a55c20(struct class_146523ca0 *a1)
{
    void *v1;
    struct s_143a55c20_32 *v2;
    uint128_t v3, v4, v5, v6;
    struct s_143a55c20_33 *v7;
    uint64_t v8, v11;
    uint8_t v9;
    uint32_t v10, v12;
    struct s_1401e3b80_0 *v13;
    uint32_t local_4c;
    uint128_t local_48;
    uint8_t local_38[12];

    v1 = (void *)a1->f0x908_64;
    if (v1 != NULL) {
        if (sub_140c7d2b0(v1) != 0) {
            return 0;
        }
    }
    if (sub_141bb7bc0(((struct s_1401e87d0_0 *)(a1))) == 0) {
        return 0;
    }
    v2 = (struct s_143a55c20_32 *)a1->f0x10_64;
    sub_145404590(v2->f0x9c_32, local_38);
    v3 = *(uint32_u *)local_38;
    v4 = *(uint32_u *)&local_38[4];
    v5 = *(uint32_u *)&local_38[8];
    v6 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 96), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 80), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 64))));
    v7 = (struct s_143a55c20_33 *)sub_144e63d10(v2->f0x9c_32);
    *(uint128_t *)(((char *)((void *)v7)) + 1568) = v6;
    if ((int8_t)v7->f0x234_8 <= -1) {
        v8 = v7->f0x8_64 & 0xfffffffffffffff0;
        v9 = *(uint8_t *)(v8 + 48);
        if ((uint8_t)sub_144dd12a0(v9, *(uint32_u *)(v8 + 156), &local_4c) != 0) {
            v10 = local_4c;
            v11 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v9 << 3)) + 16) + ((uint64_t)(v10 >> 5) << 2);
            v12 = atomic_or32(v11, (uint32_t)1 << ((uint8_t)v10 & 0x1f));
        }
    }
    v13 = (struct s_1401e3b80_0 *)sub_1450bb780(v2->f0x9c_32);
    local_48 = v6;
    sub_1401e3b80(v13, &local_48);
    return 1;
}
