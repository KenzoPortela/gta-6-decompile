#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fdb200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/camera/camera_1400be6b0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/camera/camera_1400c1070.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/renderer/renderer_1401037d0.h"
#include "americas/src/sub_story/game/physics/physics_140106a40.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/camera/camera_1401880c0.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4600.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/streaming/streaming_14045f670.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/peds/peds_1404b7d40.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/peds/peds_1404e1a20.h"
#include "americas/src/sub_story/game/stats/stats_1404f18e0.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/system/system_140763780.h"
#include "americas/src/sub_story/game/network/network_14079f5f0.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/script/script_14088dcf0.h"
#include "americas/src/sub_story/game/peds/peds_1408a5910.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/scene/scene_140b74ae0.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/peds/peds_140c34a60.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/peds/peds_140c7d2b0.h"
#include "americas/src/sub_story/game/peds/peds_140c7db70.h"
#include "americas/src/sub_story/game/renderer/renderer_140c7e620.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/camera/camera_140d9abd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/peds/peds_140de03c0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/peds/peds_140e063a0.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"
#include "americas/src/sub_story/game/system/system_140f318a0.h"
#include "americas/src/sub_story/game/task/ai_140fe3350.h"
#include "americas/src/sub_story/game/audio/audio_141015ba0.h"
#include "americas/src/sub_story/game/scene/scene_14101ceb0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108e920.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/peds/peds_141230c20.h"
#include "americas/src/sub_story/game/physics/physics_14124c930.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/script/script_141363d90.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/animation/animation_14147c620.h"
#include "americas/src/sub_story/game/system/system_1414a76d0.h"
#include "americas/src/sub_story/game/script/script_14154bd30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8d00.h"
#include "americas/src/sub_story/game/frontend/frontend_14167e870.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1416d5420.h"
#include "americas/src/sub_story/game/physics/physics_1416d5490.h"
#include "americas/src/sub_story/game/audio/audio_1417a7e10.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/task/ai_141825690.h"
#include "americas/src/sub_story/game/peds/peds_14188c450.h"
#include "americas/src/sub_story/game/camera/camera_1418be420.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ed660.h"
#include "americas/src/sub_story/game/weapons/weapons_1418f00b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141900df0.h"
#include "americas/src/sub_story/game/task/ai_1419033f0.h"
#include "americas/src/sub_story/game/network/network_14190a140.h"
#include "americas/src/sub_story/game/audio/audio_1419ec400.h"
#include "americas/src/sub_story/game/peds/peds_141a12d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc3c0.h"
#include "americas/src/sub_story/game/audio/audio_141b241e0.h"
#include "americas/src/sub_story/game/peds/peds_141b6d6e0.h"
#include "americas/src/sub_story/game/physics/physics_141b6d8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b79e60.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba5b90.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba6050.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"
#include "americas/src/sub_story/game/system/system_141c09160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c129c0.h"
#include "americas/src/sub_story/game/stats/stats_141cac070.h"
#include "americas/src/sub_story/game/animation/animation_141d5eb60.h"
#include "americas/src/sub_story/game/scene/scene_141da8700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd5030.h"
#include "americas/src/sub_story/game/peds/peds_141ddd490.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7eae0.h"
#include "americas/src/sub_story/game/frontend/frontend_141fedd80.h"
#include "americas/src/sub_story/game/frontend/frontend_141feddf0.h"
#include "americas/src/sub_story/game/frontend/frontend_141fede30.h"
#include "americas/src/sub_story/game/scene/scene_14208a730.h"
#include "americas/src/sub_story/game/scene/scene_1420c6540.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cb850.h"
#include "americas/src/sub_story/game/vfx/vfx_1424fb3b0.h"
#include "americas/src/sub_story/game/peds/peds_142639d40.h"
#include "americas/src/sub_story/game/peds/peds_14282e870.h"
#include "americas/src/sub_story/game/stats/stats_14295eef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429747f0.h"
#include "americas/src/sub_story/game/script/script_142ab22d0.h"
#include "americas/src/sub_story/game/physics/physics_142bb9ef0.h"
#include "americas/src/sub_story/game/peds/peds_142d52d60.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/peds/peds_142fd5d50.h"
#include "americas/src/sub_story/game/peds/peds_142fd6250.h"
#include "americas/src/sub_story/game/streaming/streaming_142fdb1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fe6f90.h"
#include "americas/src/sub_story/game/renderer/renderer_14320a1d0.h"
#include "americas/src/sub_story/game/peds/peds_143482600.h"
#include "americas/src/sub_story/game/network/network_14366b6f0.h"
#include "americas/src/sub_story/game/network/network_143684dd0.h"
#include "americas/src/sub_story/game/animation/animation_143684f00.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_14399fe40.h"
#include "americas/src/sub_story/game/peds/peds_143c932a0.h"
#include "americas/src/sub_story/game/camera/camera_143ddc1d0.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/stats/stats_1440e3e60.h"
#include "americas/src/sub_story/game/stats/stats_1440e4210.h"
#include "americas/src/sub_story/game/peds/peds_1440e4250.h"
#include "americas/src/sub_story/game/peds/peds_1440e43e0.h"
#include "americas/src/sub_story/game/camera/camera_1440e47b0.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/audio/audio_1442ccfc0.h"
#include "americas/src/sub_story/game/peds/peds_1442cdb60.h"
#include "americas/src/sub_story/game/peds/peds_1442d3d10.h"
#include "americas/src/sub_story/game/weapons/weapons_1442df6c0.h"
#include "americas/src/sub_story/game/peds/peds_1442e7440.h"
#include "americas/src/sub_story/game/peds/peds_1442f3250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14433db30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14433db50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14433dcd0.h"
#include "americas/src/sub_story/game/peds/peds_14433dd50.h"
#include "americas/src/sub_story/game/peds/peds_14433de60.h"
#include "americas/src/sub_story/game/audio/audio_14433ded0.h"
#include "americas/src/sub_story/game/physics/physics_14433e3d0.h"
#include "americas/src/sub_story/game/physics/physics_14433e570.h"
#include "americas/src/sub_story/game/peds/peds_14433ef40.h"
#include "americas/src/sub_story/game/system/system_1443bf1d0.h"
#include "americas/src/sub_story/game/system/system_1443bf6a0.h"
#include "americas/src/sub_story/game/system/system_1443bf6d0.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/peds/peds_144b11bb0.h"
#include "americas/src/sub_story/game/camera/camera_144d96ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144dc0540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144ed28b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5ef0.h"
#include "americas/src/sub_story/game/audio/audio_144fc5f20.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5f60.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/system/system_1450976b0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203940.h"
#include "americas/src/sub_story/game/peds/peds_14523b630.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452df890.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/streaming/streaming_145414f10.h"
#include "americas/src/sub_story/game/audio/audio_145464d30.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_1458222b0.h"
#include "americas/src/sub_story/game/task/ai_1458a6ba0.h"
#include "americas/src/sub_story/game/text/text_1458a6da0.h"
#include "americas/src/sub_story/game/peds/peds_1458c77f0.h"
#include "americas/src/sub_story/game/audio/audio_1458f8a60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fff20.h"
#include "americas/src/sub_story/game/network/network_145908ca0.h"
#include "americas/src/sub_story/game/network/network_1459baef0.h"
#include "americas/src/sub_story/game/task/ai_145d261b0.h"
#include "americas/src/sub_story/game/task/ai_145d261f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e09ef0.h"

int32_t class_1463afad0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_142fde9b0_0 *v1;
    uint32_t v2;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
        if (__builtin_expect(!!(a2 > 3), 0)) {
            return 1;
        }
        v1 = (struct s_142fde9b0_0 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_142fdf960(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_142fdf6a0(this, v1);
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_142fe1910(this, v1);
                return 0;
            }
            if (a3 == 1) {
                return sub_142fe0600(this, v1);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            return sub_142fdf990(this, v1);
        case 2:
            if (a3 == 2) {
                sub_142fe1d10(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_142fe1930(this, v1);
        case 3:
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
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

int32_t class_1463afad0::vf28()
{
    struct s_142fdb2c0_32 *v1;
    uint32_t v2, v7, v8, v11, v20, v23, v36;
    uint64_t v3, v4, v10, v12, v16, v22;
    struct s_142fdb2c0_33 *v5;
    void *v6, *v9, *v13, *v14, *v15, *v17, *v18, *v19, *v24, *v46;
    uint128_t v21, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v37, v39, v41, v44;
    struct s_142fdb2c0_38 *v35;
    float v38, v40, v42, v43, v45;
    uint32_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_142fdb2c0_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144fa1860(v2);
    v4 = ((uint64_t)(sub_144d9f7c0(v2)));
    v5 = (struct s_142fdb2c0_33 *)sub_144e63d10(v2);
    v6 = (void *)(v4 + 365);
    *(uint8_t *)v6 = *(uint8_t *)v6 | 4;
    v7 = v1->f0x9c_32;
    if (v3 == 0) {
        v8 = v7;
    } else if ((uint8_t)sub_144da28f0(v7) == 0) {
        v8 = v7;
    } else {
        v9 = (void *)(v3 + 3689);
        *(uint8_t *)v9 = *(uint8_t *)v9 | 4;
        v8 = v1->f0x9c_32;
    }
    sub_141363d90(((void *)(sub_144da10f0(v8))), 1);
    *(uint8_t *)v6 = *(uint8_t *)v6 | 2;
    v10 = sub_14527f5c0(v1, 0, 0, 1);
    if ((uint8_t)sub_144e52850(v1->f0x9c_32) != 0) {
        sub_143ddc1d0();
    }
    v11 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v11 == 2), 0)) {
        v12 = sub_144e63d10(v1->f0x9c_32) + 548;
        *(uint8_t *)v12 = *(uint8_t *)v12 | 0x80;
        sub_1404e1a70(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32, 1);
        v13 = (void *)(v4 + 5896);
        *(uint8_t *)v13 = *(uint8_t *)v13 | 2;
    } else if (v11 == 1) {
        v14 = (void *)(v4 + 366);
        *(uint8_t *)v14 = *(uint8_t *)v14 | 0x20;
        v15 = (void *)(v3 + 3672);
        *(uint128_u *)v15 = *(uint128_u *)v15 | u128(0x80000000001, 0x80);
        v16 = sub_141feddf0(((struct s_1400016d0_33 *)(this->f0x10_64)), 0x61365ea7);
        if (v5 != NULL && (uint8_t)v16 != 0) {
            v5->f0x221_8 = v5->f0x221_8 | 8;
        }
        if ((this->f0x860_8 & 1) != 0) {
            v17 = (void *)(v3 + 3673);
            *(uint8_t *)v17 = *(uint8_t *)v17 | 0x80;
        }
    } else if (v11 == 0 && (uint8_t)v10 != 0) {
        v18 = (void *)(v4 + 366);
        *(uint8_t *)v18 = *(uint8_t *)v18 | 0x20;
        v19 = (void *)(v3 + 3672);
        *(uint128_u *)v19 = *(uint128_u *)v19 | u128(0x1, 0x80);
        v5->f0x221_8 = v5->f0x221_8 | 8;
    }
    v20 = this->f0xd0_32;
    if ((v20 & 0x1fc0000) == 0x40000) {
        sub_1404e1a70(((struct s_1400016d0_33 *)(this->f0x10_64)), v20, 1);
        if (((uint8_t)sub_142fdedf0(this, 0.0) != 0 || (this->f0x860_8 & 0x10) != 0) && (this->f0x820_8 & 4) == 0) {
            v21 = *(uint32_u *)&g_149aa355c;
            local_b8 = 0;
            if ((uint8_t)sub_14167e870(v1, v21, &local_b8, &local_f8, 1) != 0) {
                v22 = sub_144e63d10(v1->f0x9c_32) + 550;
                *(uint8_t *)v22 = *(uint8_t *)v22 | 1;
            }
        }
        if (*(uint64_u *)(this->f0x448_64 + 80) != 0) {
            v23 = v1->f0x9c_32;
            if ((uint8_t)sub_144e52850(v23) != 0) {
                *(uint32_u *)(((char *)(sub_144da6540(v23))) + 2960) = 0;
            }
        }
        v24 = (void *)(v4 + 5896);
        *(uint8_t *)v24 = *(uint8_t *)v24 | 2;
    }
    if ((this->f0x822_8 & 0x10) != 0) {
        v25 = *(uint128_t *)(((char *)((void *)this)) + 624);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v25, 0)) & 7) != 0) {
            local_d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_d8, &local_c8);
            v26 = v_fsub32x4(v25, local_c8);
            v27 = v_shuffle32x4(v26, 0, 0, 1, 6, 3);
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = rsqrtps(v30);
            v32 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v30), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v26), 0x3f800000);
            v33 = atan2f(v32 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v32, v32, 1, 1, 3, 3));
            v34 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v33)), v33, insert128(v33, as_u32(as_f32((uint32_t)v33) + 6.2831855f), 0, 32)), insert128(v33, as_u32(as_f32((uint32_t)v33) + -6.2831855f), 0, 32));
            v35 = (struct s_142fdb2c0_38 *)sub_144ecfea0(sub_144d9f7c0(v1->f0x9c_32));
            local_e8 = *(uint128_t *)v35;
            v36 = v35->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v36, 1,   &v37);
            v38 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v37)), 0x40490fdb, 0xc0490fdb));
            v39 = fmodf(v38 + as_f32((uint32_t)v37), 6.2831855f);
            v40 = as_f32((uint32_t)v39) - v38;
            v41 = v_select32x4(insert128(v39, (uint32_t)-(int32_t)(v40 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v39, as_u32(v40), 0, 32));
            v42 = as_f32((uint32_t)v34) - as_f32((uint32_t)v_select32x4(insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v37)), v37, v41), v41));
            v43 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v42), 0x40490fdb, 0xc0490fdb));
            v44 = fmodf(v43 + v42, 6.2831855f);
            v45 = as_f32((uint32_t)v44) - v43;
            local_f8 = v_select32x4(insert128(v44, (uint32_t)-(int32_t)(v45 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v44, as_u32(v45), 0, 32));
            sub_1405c2470(v1, 0x75408207, ((uint64_t)(&local_f8)), (__clobbered_r9 & 0xffffffffffff0000) | 2);
        }
    }
    sub_142fdf5b0(this, ((struct class_1462e6510 *)(v1)));
    v46 = (void *)(v4 + 367);
    *(uint8_t *)v46 = *(uint8_t *)v46 | 4;
    *(uint8_t *)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98) = 1;
    return 0;
}

int32_t class_1463afad0::vf29()
{
    struct s_142fdb760_33 *v1, *v29;
    uint64_t v2, v3, v6, v17, v25, v35, v37, v58, v74;
    struct s_142fdb760_34 *v4;
    struct s_1400be6b0_0 *v5;
    uint8_t v7, v8, v9, v15, v28, v60;
    struct s_142fdb760_35 *v10;
    uint128_t v11, v12, v14, v23, v31, v32, v34, v36, v38, v43, v46, v50, v54, v56, v59, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71;
    float v13, v19, v20, v24, v26, v39, v40, v41, v42, v44, v45, v47, v73;
    uint32_t v16, v30, v33, v51, v53, v55, v72;
    struct s_142fdb760_36 *v18;
    struct s_142fdb760_37 *v21;
    void *v22, *v57;
    struct s_142fdb760_42 *v27;
    struct s_142fdb760_40 *v48;
    bool v49;
    struct s_142fdb760_41 *v52;
    uint32_t local_1ac;
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_142fdb760_33 *)this->f0x10_64;
    v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    v3 = sub_1450976b0(v1, 0, 0);
    v4 = (struct s_142fdb760_34 *)this->f0x448_64;
    v5 = (struct s_1400be6b0_0 *)v4->f0x50_64;
    if (v5 != NULL) {
        v6 = sub_1400be6b0(v5, 0x864f50d5);
        v7 = this->f0x860_8;
        if ((uint8_t)v6 == 0) {
            v8 = v7;
        } else {
            v9 = v7 | 0x10;
            this->f0x860_8 = v9;
            v8 = v9;
        }
        if ((v8 & 0x10) == 0) {
            v10 = (struct s_142fdb760_35 *)sub_142fdeb50(((void *)(this->f0x430_64)), ((struct class_14633ab50 *)(v4)));
            v11 = sub_142fdeb70(((struct class_14655f2f0 *)(v10)));
            ((void (*)(FD_ANYARGS))sub_142fded30)(*(uint64_u *)(this->f0x448_64 + 80),   &v12);
            if (v10 != NULL) {
                if (as_f32((uint32_t)v12) > as_f32((uint32_t)v11) + -0.2f / as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v10, 4))(v10))) {
                    sub_142fded40(this, local_1a8);
                    v13 = *(float_u *)&local_1a8[8];
                    ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(v1,   &v14);
                    local_e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    sub_144dc3790(&local_e8, local_1a8);
                    if (v13 + 0.5f + as_f32((uint32_t)v14) > *(float_u *)&local_1a8[8]) {
                        this->f0x860_8 = this->f0x860_8 | 0x10;
                    }
                }
            }
        }
    }
    v15 = this->f0x860_8;
    v16 = v1->f0x9c_32;
    if ((v15 & 2) == 0) {
        v17 = v16;
    } else {
        v18 = (struct s_142fdb760_36 *)sub_14531ddb0(v16);
        if (v18 != NULL) {
            v18->f0x5a8_32 = v18->f0x5a8_32 | (uint32_t)((uint64_t)((v15 & 0x10) >> 4) * 3 + 1);
        }
        v19 = this->f0x6e8_f32;
        if ((this->f0x864_8 & 2) == 0) {
            v20 = 0.0f;
        } else {
            v20 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - this->f0x7d4_32) * 0.001f;
        }
        local_f8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_f8, local_1a8);
        this->f0x770_f32 = f32_max_x86(this->f0x770_f32, f32_fma(-v20, v19, *(float_u *)&local_1a8[8]));
        v17 = v1->f0x9c_32;
    }
    v21 = (struct s_142fdb760_37 *)sub_14531ddb0(v17);
    if (v21 != NULL) {
        sub_142fdedf0(this, 0.0);
        sub_1418be4e0(((struct s_14000b5b0_32 *)(v21->f0xd0_64)), 0.1f);
    }
    v22 = ((char *)((void *)this)) + 2320;
    v23 = sub_142fdee80(this, (uint8_t)v3);
    sub_140d9abd0(v1, ((struct s_140002b30_32 *)(sub_141083560(((struct class_1462e6510 *)(v1))))), v23, ((struct s_140049ac0_43 *)(v22)));
    v24 = this->f0xd8_f32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768;
    v26 = *(float_u *)v25;
    if (v24 > v26) {
        if ((uint8_t)v3 == 0) {
            v27 = (struct s_142fdb760_42 *)sub_1450f21c0(v1->f0x9c_32);
            if (v27 == NULL) {
                v28 = 0;
            } else {
                v28 = (uint8_t)sub_144ead4e0(v27->f0x8_64, ((void *)(v27->f0x28_64)));
            }
            v29 = (struct s_142fdb760_33 *)this->f0x10_64;
            if ((uint8_t)sub_142fde930(v29->f0x9c_32, this->f0x330_64) == 0) {
                if (__builtin_expect(!!(*(uint8_t *)&g_149aa357c == 1 && (v28 | ((this->f0xd0_32 & 0x1fc0000) != 0x40000)) == 0), 1)) {
                    sub_1452448d0(((struct s_140030e40_0 *)(sub_144ecfea0(((void *)(v2))))), local_168);
                    v30 = *(uint32_u *)&local_168[8];
                    local_1ac = v30;
                    if ((this->f0x862_8 & 2) != 0) {
                        v31 = v30;
                    } else {
                        sub_1452448d0(((struct s_140030e40_0 *)(sub_145033e90(((void *)(v2))))), local_1a8);
                        v32 = *(uint32_u *)&local_1a8[8];
                        v33 = this->f0x820_32;
                        if ((uint8_t)sub_140e00190(v33) == 0) {
                            if (!((v33 >> 28) & 1)) goto L_b48;
                            sub_142fded40(this, local_188);
                            v34 = 0;
                            v35 = 0x3f00000000000000;
                            v36 = v_fsub32x4(*(uint128_t *)local_188, *(uint128_u *)(((char *)((void *)this)) + 1520));
                            v37 = (uint64_t)local_108;
                        } else {
                            sub_142fded40(this, local_188);
                            local_118 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                            sub_144dc3790(&local_118, &local_d8);
                            v34 = 0;
                            v35 = 0x3f00000000000000;
                            v36 = v_fsub32x4(*(uint128_t *)local_188, local_d8);
                            v37 = (uint64_t)local_128;
                        }
                        *(uint128_t *)local_1a8 = v34;
                        *(uint64_u *)&local_1a8[16] = v35;
                        *(uint8_t *)&local_1a8[24] = 2;
                        *(uint128_t *)v37 = v36;
                        sub_1452444e0(local_1a8, ((void *)(v37)));
                        sub_1452448d0(((struct s_140030e40_0 *)(local_1a8)), local_188);
                        v32 = *(uint32_u *)&local_188[8];
                    L_b48:
                        ((float (*)(FD_ANYARGS))sub_142fdef30)(v29, v33, v32, v30,   &v38);
                        v39 = as_f32((uint32_t)v38) + as_f32((uint32_t)v32);
                        sub_14461be50(&local_1ac, v39, sub_142fdeff0(this));
                        v40 = as_f32(local_1ac);
                        if ((this->f0x860_8 & 1) == 0) {
                            v31 = (uint128_t)as_u32(v40);
                        } else {
                            v41 = this->f0x764_f32;
                            v42 = v41 - v40;
                            v43 = insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < as_f32(as_u32(v42) & 0x7fffffff)), 0, 32) & v_select32x4((uint128_t)(uint32_t)-(int32_t)(v42 < 0.0f), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
                            v44 = v41 + this->f0x7fc_f32;
                            v45 = as_f32((uint32_t)v43) + v40;
                            v31 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v45 < v44), 0, 32), (uint128_t)as_u32(v44), (uint128_t)as_u32(f32_min_x86(v41 + this->f0x800_f32, v45)));
                        }
                    }
                    *(ptr_u *)local_1a8 = local_188;
                    *(ptr_u *)&local_1a8[8] = (void *)sub_142fdf1d0;
                    *(ptr_u *)&local_1a8[16] = (void *)sub_1403a85f0;
                    *(ptr_u *)local_188 = v1;
                    *(ptr_u *)&local_1a8[24] = (void *)sub_140004380;
                    v46 = *(uint128_t *)local_168;
                    *(uint32_u *)&local_188[8] = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v31) + 3.1415927f), v31, insert128(v31, as_u32(as_f32((uint32_t)v31) + 6.2831855f), 0, 32)), insert128(v31, as_u32(as_f32((uint32_t)v31) + -6.2831855f), 0, 32));
                    *(uint128_t *)&local_188[16] = v46;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1a8)));
                }
            }
        } else {
            v47 = this->f0x7c8_f32;
            v48 = (struct s_142fdb760_40 *)sub_145033e90(((void *)(v2)));
            v49 = f32_unordered(v47, 3.4028235e38f);
            if (f32_lessgreater(v47, 3.4028235e38f) || v49) {
                v50 = (uint128_t)as_u32(v47);
            } else {
                local_138 = *(uint128_t *)v48;
                v51 = v48->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v51, 1,   &v50);
                this->f0x7c8_32 = v50;
            }
            v52 = (struct s_142fdb760_41 *)sub_144ecfea0(((void *)(v2)));
            local_148 = *(uint128_t *)v52;
            v53 = v52->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_148, v53, 1,   &v54);
            *(uint32_u *)local_1a8 = v54;
            v55 = v48->f0x10_32;
            local_158 = *(uint128_t *)v48;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_158, v55, 1,   &v56);
            if (!(1.0f > this->f0xd8_f32)) {
                v57 = (void *)*(uint64_t __seg_gs *)0x58;
                v58 = *(uint32_u *)&g_146e08b2c;
                v59 = 0x3f800000;
            } else {
                v60 = this->f0x861_8;
                if ((v60 & 2) != 0) {
                    v57 = (void *)*(uint64_t __seg_gs *)0x58;
                    v58 = *(uint32_u *)&g_146e08b2c;
                    v59 = 0x3f800000;
                } else {
                    v61 = (uint32_t)v54;
                    v62 = v_fsub32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_shuffle32x4(v56, v50, 0, 4, 2, 3));
                    v63 = v_select32x4(v_fcmp_ole32x4(0, v62), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
                    v64 = v_fadd32x4(v63, v62);
                    v65 = fmodf(v64, 6.2831855f);
                    v66 = v_fsub32x4(v_shuffle32x4(v65, as_u128(fmodf(v_shuffle32x4(v64, v64, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v63);
                    v67 = v_select32x4(v_fcmp_ole32x4(v66, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v66);
                    v68 = v_fcmp_olt32x4(v67, 0);
                    v69 = v_shuffle32x4(v67, v67, 1, 1, 3, 3);
                    if (__builtin_expect(!!(((uint8_t)(v68 >> 32) & 1) != 0), 0)) {
                        v69 = v69 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    v70 = v_select32x4(v68, u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(0, v67) & u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v71 = v_shuffle32x4(v70, v70, 1, 1, 3, 3);
                    if (((uint8_t)(v_fcmp_uge32x4(v69, 0x3d4ccccd) & v_fcmp_oeq32x4(v70, v71)) & 1) == 0) {
                        v72 = !(0.05f > as_f32((uint32_t)v69)) ? (uint32_t)v60 : (uint32_t)(v60 | 2);
                        this->f0x861_8 = as_f32((uint32_t)v70) == as_f32((uint32_t)v71) ? v72 : (uint32_t)((uint8_t)v72 | 2);
                    }
                    v57 = (void *)*(uint64_t __seg_gs *)0x58;
                    v58 = *(uint32_u *)&g_146e08b2c;
                    v59 = 0x40800000;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v57)) + (v58 << 3)) + 8) == 0) {
                sub_1455db994();
                v26 = *(float_u *)v25;
            }
            v73 = as_f32((uint32_t)sub_1404f9550(local_1a8, v56, v59, 1, v26));
            this->f0x7cc_f32 = v73;
            if (!f32_unordered(v73, v73)) {
                *(float_u *)(((char *)(sub_144d9f7c0(v1->f0x9c_32))) + 5716) = v73;
            }
            v74 = sub_144fa1860(v1->f0x9c_32) + 3679;
            *(uint8_t *)v74 = *(uint8_t *)v74 | 1;
        }
    }
    sub_142fdf1f0(this);
    ((void (*)(FD_ANYARGS))sub_142fde8d0)(this, __noarg);
    sub_142fdf3d0(this);
    sub_142fdf4d0(this);
    sub_142fdf510(this);
    return 0;
}

uint64_t class_1463afad0::vf31()
{
    struct s_142fdbff0_32 *v1;
    struct s_142fdbff0_33 *v2;
    uint32_t v3, v8, v9, v29, v31;
    void *v4, *v14, *v17;
    bool v5;
    uint8_t v6;
    struct s_142fdbff0_34 *v7;
    struct s_142fdbff0_35 *v10;
    uint64_t v11, v12, v13, v15, v18, v19, v20, v30;
    struct s_142fdbff0_39 *v16;
    uint128_t v21, v22, v23, v24, v25, v26, v27, v28;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[32];

    v1 = (struct s_142fdbff0_32 *)this->f0x10_64;
    v2 = (struct s_142fdbff0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    v2->f0x168_8 = v2->f0x168_8 & 0xfb;
    sub_142fde870(this, &local_5c);
    sub_141b7a040(((struct s_14147b610_33 *)(v2)), local_5c);
    v3 = v2->f0x1bd0_32;
    v4 = (void *)this->f0x458_64;
    v5 = v3 == 8;
    v6 = v3 == 5;
    if (v4 != NULL) {
        v7 = ((struct s_1400189b0_35 *)(*(ptr_u *)v4));
        if (v7 != NULL) {
            v8 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v7, 0)(v7, 1);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 8);
        this->f0x458_64 = 0;
    }
    v9 = v1->f0x9c_32;
    v10 = (struct s_142fdbff0_35 *)sub_144e63d10(v9);
    v11 = sub_144fa1860(v9) + 3648;
    *(uint8_t *)v11 = *(uint8_t *)v11 & 0xfd;
    v12 = sub_144fa1860(v1->f0x9c_32) + 3648;
    *(uint8_t *)v12 = *(uint8_t *)v12 & 0xfb;
    v13 = sub_144fa1860(v1->f0x9c_32) + 3653;
    *(uint8_t *)v13 = *(uint8_t *)v13 & 0xef;
    if (v10 != NULL) {
        sub_1411b3c40(v10, v5 | v6);
        v10->f0x237_8 = v10->f0x237_8 & 0xef;
    }
    if (v5 || v3 == 5) {
        this->f0x860_8 = this->f0x860_8 | 2;
        local_68 = (uint64_t)v10;
        *(ptr_u *)local_58 = &local_68;
        *(ptr_u *)&local_58[8] = (void *)sub_142fde890;
        *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
        if ((uint8_t)sub_144fb28c0(v1->f0x9c_32) != 0) {
            if (sub_1453df200(v1->f0x30_8) != 0) {
                v14 = (void *)VCALL(v1, 45)(v1, 1);
                if (v14 != NULL) {
                    v15 = ((uint64_t)(sub_1452cd000(((struct class_1461d2350 *)(VCALL(v14, 44)(v14))), 0xe41402ca)));
                    if (v15 != 0) {
                        sub_142ab22d0(((struct s_140322280_0 *)(v15 + 392)), 0);
                    }
                }
            }
        }
    }
    sub_142fde8c0(this);
    ((void (*)(FD_ANYARGS))sub_142fde8d0)(this, __noarg);
    sub_145e09ef0(((struct s_1400016d0_33 *)(this->f0x10_64)));
    v16 = (struct s_142fdbff0_39 *)sub_14531ddb0(v1->f0x9c_32);
    if (v16 != NULL) {
        sub_141b6d8a0(((struct s_14000b5b0_32 *)(v16->f0xd0_64)));
    }
    if ((uint8_t)sub_142fde930(*(uint32_u *)(this->f0x10_64 + 156), this->f0x330_64) != 0) {
        *(ptr_u *)local_58 = &local_68;
        local_68 = (uint64_t)v1;
        *(ptr_u *)&local_58[8] = (void *)sub_142fde970;
        *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
    }
    sub_142fde9b0(v1);
    v17 = (void *)sub_141223540(v1->f0x9c_32, 1);
    if (v17 != NULL) {
        if ((uint8_t)sub_140a38440(v17) != 0) {
            sub_14433ded0(v1);
        }
    }
    if ((uint8_t)sub_14527f5c0(v1, 0, 0, 1) != 0) {
        v18 = sub_144fa1860(v1->f0x9c_32) + 3680;
        *(uint8_t *)v18 = *(uint8_t *)v18 & 0xfe;
        v19 = sub_144fa1860(v1->f0x9c_32) + 3672;
        *(uint8_t *)v19 = *(uint8_t *)v19 & 0x7f;
    }
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2600)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2624)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2648)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2768)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2792)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2672)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2696)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2816)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2840)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2864)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2888)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2912)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2720)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2744)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2936)));
    sub_1458a6ba0(v1->f0x9c_32);
    sub_142fdd990(this, 0);
    v20 = ((uint64_t)(sub_14074f4f0(v1->f0x9c_32)));
    if (v20 != 0) {
        sub_1409c72e0(((void *)(v20)));
    }
    sub_1412f71d0(v1, 0x6c3aab11);
    sub_1405bece0(v1, 0x8dff6f83);
    v21 = *(uint128_t *)(((char *)((void *)this)) + 1568);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v21, 0)) & 7) == 0) {
        v22 = 0;
    } else {
        v23 = v_fsub32x4(v21, *(uint128_u *)(((char *)((void *)this)) + 1520));
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = rsqrtps(v26);
        v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
        v22 = asinf(v_shuffle64x2(v28, v28, 1, 2));
    }
    *(uint32_u *)local_58 = v22;
    sub_1405c2470(v1, 0x7900858a, ((uint64_t)(local_58)), (__clobbered_r9 & 0xffffffffffff0000) | 5);
    v29 = v1->f0x9c_32;
    v30 = ((uint64_t)(sub_1405295a0(v29)));
    if (v30 == 0) {
        v31 = v29;
    } else {
        sub_1440e0530(((struct s_1440e0530_0 *)(v30 + 16)));
        v31 = v1->f0x9c_32;
    }
    sub_140f318a0(v31, this->f0x43c_32);
    return sub_140c30d20(((struct class_14632f570 *)(this)));
}

struct class_14633ab50 *class_1463afad0::sub_142fdc460()
{
    return (struct class_14633ab50 *)this->f0x448_64;
}

struct s_1400044d0_16 *class_1463afad0::vf136(struct s_1400044d0_16 *a2, void *a3, uint128_t a4)
{
    uint8_t v1;
    uint32_t v2;
    struct s_142fdc470_33 *v3;
    uint128_t v4, v5, v6, v7, v8;
    uint8_t local_38[12];

    v1 = this->f0x861_8;
    if ((v1 & 1) == 0) {
        sub_14101ceb0(((struct class_1466503a0 *)(this)), a2, a3, a4);
    } else {
        this->f0x861_8 = v1 & 0xfe;
        v2 = *(uint32_u *)(this->f0x10_64 + 156);
        v3 = (struct s_142fdc470_33 *)sub_144e63d10(v2);
        sub_145404590(v2, local_38);
        v4 = *(uint32_u *)local_38;
        v5 = *(uint32_u *)&local_38[4];
        v6 = *(uint32_u *)&local_38[8];
        v7 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 32), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 16), v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)a3)));
        if (((v3->f0x220_32 & 0x1000) | (v3->f0x234_32 & 0x10000000)) != 0) {
            v8 = v_shuffle32x4(v7, v7, 0, 0, 2, 2);
        } else {
            v8 = 0;
        }
        *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v8, v7, 4, 5, 2, 3), *(uint128_u *)(((char *)((void *)v3)) + 2096));
    }
    return a2;
}

void *class_1463afad0::vf137(void *a2, void *a3, uint128_t a4)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    uint8_t local_58[16];
    uint128_t local_48;

    if ((this->f0x860_8 & 1) != 0) {
        v1 = *(uint32_u *)(this->f0x10_64 + 156);
        v2 = ((uint64_t)(sub_144d9f7c0(v1)));
        if (v2 != 0) {
            sub_1452df890(v1, &local_48);
            sub_144fb8210(((struct s_140030e40_0 *)(sub_144ecfea0(((void *)(v2))))), local_58, 1);
            v3 = local_48;
            v4 = *(uint128_t *)local_58;
            v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
            v6 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
            v7 = v_fmuladd32x4(v6, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v5));
            v8 = v_fadd32x4(v7, v7);
            v9 = *(uint32_u *)&local_58[12];
            *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v3), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5)));
            return a2;
        }
    }
    sub_1414a76d0(((struct class_1466503a0 *)(this)), a2, a3, a4);
    return a2;
}

float class_1463afad0::vf142(void *a2, void *a3)
{
    uint32_t v1, v2;

    if ((this->f0x860_8 & 1) != 0) {
        v1 = 0xc0c90fdb;
    } else {
        v1 = 0;
    }
    *(uint32_u *)a2 = v1;
    if (__builtin_expect(!!((this->f0x860_8 & 1) == 0), 1)) {
        v2 = 0;
    } else {
        v2 = 0x40c90fdb;
    }
    *(uint32_u *)a3 = v2;
    return as_f32(v2);
}

void class_1463afad0::vf152(struct s_1400016d0_33 *a2, struct s_14005c700_37 *a3)
{
    struct class_1463afad0 *self = this;
    void *v1, *v2, *v5, *v9, *v12, *v17, *v24, *v41;
    struct s_142fdc660_34 *v3;
    uint32_t v4, v11, v18, v25, v26, v28, v33, v34;
    uint64_t v6, v7, v13, v14, v35, v36, v37, v38, v39, v50;
    struct s_142fdc660_33 *v8;
    struct s_142fdc660_32 *v10;
    struct s_141015ba0_0 *v15;
    struct s_142fdc660_35 *v16;
    struct s_144fb8210_0 *v19;
    struct s_144e2d5a0_0 *v20;
    v256_t v21, v22, v23;
    struct s_142fdc660_36 *v27;
    int8_t v29;
    float v30, v57;
    uint128_t v31, v32, v42, v43, v44, v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56;
    uint16_t v40;
    uint32_t local_18c;
    uint8_t local_188[112];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[96];

    self->f0x10_64 = (uint64_t)a2;
    self->vt->vf41(self);
    self->vt->vf39(self);
    v1 = (void *)a3->f0x18_64;
    if (v1 == NULL) {
        v2 = (void *)(a3->f0x10_64 + 32);
        for (;;) {
            v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)v2));
            v4 = v3->f0xc_32;
            if (v4 == 0) goto continue_b14;
            v5 = (void *)v3->f0x10_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = ((struct s_142fdc660_33 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                if (v8 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x24e7293a)   != 0) goto break_b15;
                }
                v7 = v7 + 8;
            } while (v6 != v7);
        continue_b14:
            v2 = ((char *)((void *)v3)) + 40;
        }
    } else {
        v9 = ((char *)(v1)) + 32;
        for (;;) {
            v10 = ((struct s_14004cb50_0 *)(*(ptr_u *)v9));
            v11 = v10->f0xc_32;
            if (v11 == 0) goto continue_b7;
            v12 = (void *)v10->f0x10_64;
            v13 = (uint64_t)v11 << 3;
            v14 = 0;
            do {
                v8 = ((struct s_142fdc660_33 *)(*(ptr_u *)(((char *)(v12)) + v14)));
                if (v8 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x24e7293a)   != 0) goto break_b15;
                }
                v14 = v14 + 8;
            } while (v13 != v14);
        continue_b7:
            v9 = ((char *)((void *)v10)) + 40;
        }
    }
break_b15:
    v15 = (struct s_141015ba0_0 *)v8->f0x20_64;
    v16 = (struct s_142fdc660_35 *)sub_144d9f7c0(a2->f0x9c_32);
    *(uint64_u *)&local_c8[32] = 0;
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_c8[40] = 3;
    *(uint8_t *)&local_c8[44] = 0;
    *(v256_u *)&local_c8[48] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c8[80] = 0;
    *(uint64_u *)&local_c8[88] = 0xbf800000;
    sub_141015ba0(v15, local_c8);
    v17 = ((char *)((void *)a2)) + 112;
    local_f8 = *(uint128_t *)v17;
    sub_144dc3790(&local_f8, local_188);
    v18 = *(uint32_u *)&local_188[8];
    self->f0x754_32 = v18;
    v19 = (struct s_144fb8210_0 *)sub_144ecfea0(v16);
    sub_1452448d0(v19, local_188);
    self->f0x764_32 = *(uint32_u *)&local_188[8];
    sub_1452448d0(v19, local_188);
    self->f0x768_32 = *(uint32_u *)&local_188[8];
    self->f0x770_32 = v18;
    self->f0x7c4_32 = 0x3f000000;
    sub_142fdce00(self);
    sub_1406e5a30(((struct s_1406e5a30_0 *)(sub_144e63d10(a2->f0x9c_32) + 1600)), local_188);
    *(uint128_t *)(((char *)((void *)self)) + 1808) = *(uint128_t *)local_188;
    v20 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v16);
    self->f0x5b4_32 = (uint32_t)sub_144e2d5a0(v20, ((struct s_1400016d0_33 *)(v16->f0x8_64 & 0xfffffffffffffff0)), local_188, 0, 0);
    sub_142fdd070(a2, ((struct s_1440e13b0_0 *)(((char *)((void *)self)) + 800)));
    sub_142fdd0f0(self, ((struct s_1400044d0_16 *)(local_188)), a2);
    v21 = *(v256_u *)local_188;
    v22 = *(v256_u *)&local_188[32];
    v23 = *(v256_u *)&local_188[64];
    *(v256_u *)&self->f0x640_16 = *(v256_u *)&local_188[80];
    *(v256_u *)(((char *)((void *)self)) + 1584) = v23;
    *(v256_u *)(((char *)((void *)self)) + 1552) = v22;
    v24 = ((char *)((void *)self)) + 1520;
    *(v256_u *)v24 = v21;
    sub_142fdd200(self, self->f0x640_16);
    *(uint32_u *)&local_c8[92] = self->f0x820_32;
    sub_1442cd020(local_188, ((struct s_1400704c0_1 *)(v15)));
    self->f0x440_32 = *(uint32_u *)local_188;
    v25 = self->f0x258_8;
    if (self->f0xa08_32 != v25) {
        self->f0xa08_32 = v25;
    }
    v26 = (uint32_t)sub_142fdd330(self);
    self->f0x660_32 = v26;
    if (__builtin_expect(!!(v26 == 1 || (self->f0x820_32 & 0x48) != 0), 0)) {
        v27 = (struct s_142fdc660_36 *)sub_144e63d10(a2->f0x9c_32);
        if (v27 != NULL) {
            v27->f0x237_8 = v27->f0x237_8 | 0x10;
        }
    }
    v28 = self->f0x25c_32;
    if (v28 == 0) {
        v29 = self->f0x640_16;
        if (v29 < 0) {
            if (self->f0xa20_32 == 2) goto L_b31;
            self->f0xa20_32 = 2;
            goto L_b31;
        }
        if ((v29 & 8) == 0) {
            if ((uint8_t)sub_142fdd580(a2) == 0) goto L_b31;
            if (self->f0xa20_32 == 10) goto L_b31;
            self->f0xa20_32 = 10;
            goto L_b31;
        }
        local_108 = *(uint128_t *)v17;
        sub_144dc3790(&local_108, &local_d8);
        v30 = *(float_u *)&g_149aa33fc;
        v31 = v_fsub32x4(*(uint128_t *)v24, local_d8);
        v32 = v_fmul32x4(v31, v31);
        v33 = 2 - (uint32_t)!(v30 * v30 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))));
    } else {
        v33 = v28;
    }
    if (v33 != self->f0xa20_32) {
        self->f0xa20_32 = v33;
    }
L_b31:
    if (self->f0x660_32 == 1) {
        if ((uint8_t)sub_14433de60(a2->f0x9c_32) == 0) {
            if ((uint8_t)sub_1408a5910() == 0) goto L_142fdca41;
            *(uint32_u *)local_188 = 1;
            sub_14295eef0(local_188);
            v34 = *(uint32_u *)local_188;
        } else {
            v35 = *(uint64_u *)&g_146df5b88;
            v36 = (uint64_t)(uint32_t)v35 * 0x5cdcfaa7 + (v35 >> 32);
            *(uint64_u *)&g_146df5b88 = v36;
            v34 = (uint32_t)((int32_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v36 & 0x7fff) * 0.0030517578f) < 50) | 2;
        }
        if (v34 == self->f0xa08_32) goto L_142fdca5d;
        self->f0xa08_32 = v34;
        goto L_142fdca5d;
    }
L_142fdca41:
    if (__builtin_expect(!!(self->f0xa08_32 == 0 && (int32_t)self->f0x820_32 <= -1), 0)) {
        self->f0xa08_32 = 1;
    }
L_142fdca5d:
    sub_142fdd610(self, v15, ((struct s_142fdd610_2 *)(((char *)((void *)self)) + 1464)));
    v37 = sub_142fdd7d0(self->f0x660_32, self->f0x5d4_32);
    self->f0x860_8 = (self->f0x860_8 & 0xfe) | (uint8_t)v37;
    v38 = self->f0x288_64;
    if (v38 == 0) {
        v38 = sub_142fdd820(self, ((struct s_1400763f0_34 *)(v15)));
    }
    self->f0x500_64 = v38;
    sub_144d96ba0(v15);
    v39 = sub_142fdd970(self);
    v40 = self->f0x640_16;
    if ((!((v40 >> 9) & 1) & (uint8_t)v39) != 1) {
        if (((uint8_t)v40 & 1) != 0) {
            v41 = ((char *)((void *)self)) + 1568;
            v42 = *(uint128_t *)v41;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v42, 0)) & 7) != 0) {
                v43 = v_fsub32x4(v42, *(uint128_u *)v24);
                v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v47 = rsqrtps(v46);
                v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43);
                v49 = asinf(v_shuffle64x2(v48, v48, 1, 2));
                v50 = (__clobbered_r9 & 0xffffffffffff0000) | 0x8000;
                *(uint32_u *)local_188 = v49;
                sub_1405c2470(a2, 0x7900858a, ((uint64_t)(local_188)), v50);
                local_118 = *(uint128_t *)v17;
                sub_144dc3790(&local_118, &local_e8);
                v51 = v_fsub32x4(*(uint128_t *)v41, local_e8);
                v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                v55 = rsqrtps(v54);
                v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v51);
                local_18c = (uint32_t)as_u128(asinf(v_shuffle64x2(v56, v56, 1, 2)));
                sub_1405c2470(a2, 0x8dff6f83, ((uint64_t)(&local_18c)), v50);
            }
        }
        v57 = self->f0x310_f32;
        if (v57 >= 0.0f) {
            self->f0x760_f32 = v57;
        }
        sub_142fdda80(self, a2);
    } else {
        sub_142fdd990(self, 0);
    }
    return;
}

int8_t class_1463afad0::vf154()
{
    if (!(this->f0xd4_f32 > 100.0f) || (this->f0x823_8 & 0x20) == 0) {
        return sub_143684f00(((struct s_140003910_0 *)(((char *)((void *)this)) + 1120)));
    }
    return 1;
}

int8_t class_1463afad0::vf155()
{
    void *v1;
    uint8_t v2;
    uint64_t v3, v4, v5;

    v1 = (void *)this->f0x500_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_140c7d2b0(v1)));
        v4 = ((uint64_t)(sub_141fedd80(((void *)(this->f0x500_64)))));
        v5 = ((uint64_t)(sub_1418ed7f0(((void *)(this->f0x500_64)))));
        v2 = (v4 | v3 | v5) != 0;
    }
    return v2;
}

uint64_t sub_142fdcd10(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_c;

    if (__builtin_expect(!!(*(uint8_t *)a1 != 1), 0)) {
        return VCALL(a2, 3)(a2, 0xf11195d7);
    }
    v1 = VCALL(a2, 4)(a2, &local_c);
    return (v1 & 0xffffffffffffff00) | (uint8_t)(local_c == 0xf11195d7);
}

uint64_t sub_142fdcd60(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_c;

    if (__builtin_expect(!!(*(uint8_t *)a1 != 1), 0)) {
        return VCALL(a2, 3)(a2, 0xde3218ab);
    }
    v1 = VCALL(a2, 4)(a2, &local_c);
    return (v1 & 0xffffffffffffff00) | (uint8_t)(local_c == 0xde3218ab);
}

uint64_t sub_142fdcdb0(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_c;

    if (__builtin_expect(!!(*(uint8_t *)a1 != 1), 0)) {
        return VCALL(a2, 3)(a2, 0x3bb962f6);
    }
    v1 = VCALL(a2, 4)(a2, &local_c);
    return (v1 & 0xffffffffffffff00) | (uint8_t)(local_c == 0x3bb962f6);
}

void sub_142fdce00(struct class_1463afad0 *a1)
{
    struct s_142fdce00_32 *v1;
    uint64_t v2;
    struct s_142fdce00_33 *v3;
    uint32_t v4, v7;
    uint128_t v5, v8, v9, v10, v11, v12, v13, v14, v17, v19, v20;
    struct s_142fdce00_34 *v6;
    float v15, v16, v18, v21, v22, v23, v24;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_142fdce00_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((a1->f0x860_8 & 2) != 0 || a1->f0x3e0_8 == 0) {
        v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
        v3 = (struct s_142fdce00_33 *)sub_144ecfea0(((void *)(v2)));
        local_a8 = *(uint128_t *)v3;
        v4 = v3->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v4, 1,   &v5);
        v6 = (struct s_142fdce00_34 *)sub_145033e90(((void *)(v2)));
        local_b8 = *(uint128_t *)v6;
        v7 = v6->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v7, 1,   &v8);
        v9 = v_shuffle32x4(v8, v5, 0, 4, 2, 3);
        v10 = v_select32x4(v_fcmp_ole32x4(0, v9), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v11 = v_fadd32x4(v10, v9);
        v12 = fmodf(v11, 6.2831855f);
        v13 = v_fsub32x4(v_shuffle32x4(v12, as_u128(fmodf(v_shuffle32x4(v11, v11, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v10);
        v14 = v_select32x4(v_fcmp_ole32x4(v9, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)) & v_fcmp_ole32x4(0, v_fadd32x4(v9, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v9, v_select32x4(v_fcmp_ole32x4(v13, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v13));
        v15 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v17 = fmodf(v16 + v15, 6.2831855f);
        v18 = as_f32((uint32_t)v17) - v16;
        v19 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), u128(0x4080000040800000, 0x4080000040800000), insert128(v17, as_u32(v18 * 1.2732395f), 0, 32));
        v20 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v19))), 0, 32));
        v21 = as_f32((uint32_t)(insert128(v20, as_u32(as_f32((uint32_t)v20) * as_f32((uint32_t)v20) * as_f32((uint32_t)v20)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v22 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < 0.0f), 0, 32), 0xbf800000, ~insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) == 0.0f), 0, 32) & 0x3f800000)), v21 * 0.5f, 0.5f);
    } else {
        v22 = 0.5f;
    }
    v23 = a1->f0x7c4_f32;
    v24 = *(float_u *)&g_14abbef4c;
    a1->f0x7c4_f32 = (v22 - v23) * v24 / (v24 + 0.3f) + v23;
    return;
}

void sub_142fdd070(struct s_142fdd070_0 *a1, struct s_1440e13b0_0 *a2)
{
    uint32_t v1, v3;
    struct s_142fdd070_32 *v2;
    uint128_t v4;

    if (__builtin_expect(!!((uint8_t)sub_140845a20(a1) != 0), 1)) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_142fdd070_32 *)sub_144e63d10(v1);
    if (sub_1450021f0(v2->f0x234_32, v2->f0xb30_32) != 0) {
        v3 = 20;
    } else {
        v3 = (uint64_t)((uint8_t)sub_144ed25d0(v1) ^ 1) * 5 + 5;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_142fde7c0)(a1,   &v4);
    sub_1440e1350(a2, ((struct class_1462f7170 *)(a1)), v4, v3); return;
}

void sub_142fdd0f0(struct class_1463afad0 *a1, struct s_142fdd0f0_1 *a2, struct s_1440e3740_1 *a3)
{
    v256_t v1, v2, v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13;
    void *v5;

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 688))) & 7) != 0) {
        v1 = *(v256_u *)(((char *)((void *)a1)) + 672);
        v2 = *(v256_u *)(((char *)((void *)a1)) + 704);
        v3 = *(v256_u *)(((char *)((void *)a1)) + 736);
        *(v256_u *)(((char *)((void *)a2)) + 80) = *(v256_u *)(((char *)((void *)a1)) + 752);
        *(v256_u *)(((char *)((void *)a2)) + 64) = v3;
        *(v256_u *)(((char *)((void *)a2)) + 32) = v2;
        *(v256_u *)a2 = v1;
    } else {
        sub_1440e3740(((struct s_1440debb0_2 *)(a2)), a3, 0);
    }
    if ((a1->f0x820_8 & 0x20) == 0) {
        return;
    }
    v4 = *(uint128_t *)a2;
    v5 = ((char *)((void *)a2)) + 16;
    v6 = v_fsub32x4(*(uint128_t *)v5, v4);
    v7 = v_fmul32x4(v6, v6);
    v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = rsqrtps(v9);
    v11 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10);
    if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v9)) & as_u32(as_f32((uint32_t)v11) * as_f32((uint32_t)v9))) > 1e-6f) {
        v12 = v_fmul32x4(v11, v6);
    } else {
        v12 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    }
    v13 = (uint128_t)as_u32(a2->f0x8_f32 + -0.5f);
    *(uint128_t *)v5 = v_shuffle32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v12, u128(0x3f0000003f000000, 0x3f0000003f000000), v4), 4, 5, 2, 3);
    return;
}

void sub_142fdd200(struct class_1463afad0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = a1->f0x820_32;
    v2 = a2 & 0x80;
    if ((uint8_t)(v2 >> 7) == (uint8_t)((v1 >> 17) & 1)) {
        v3 = v1;
    } else {
        v4 = (v1 & 0xfffdffff) | (v2 << 10);
        a1->f0x820_32 = v4;
        v3 = v4;
    }
    v5 = a2 & 0x20;
    if ((uint8_t)(v5 >> 5) != (uint8_t)((v3 >> 24) & 1)) {
        v6 = (v3 & 0xfeffffff) | (v5 << 19);
        a1->f0x820_32 = v6;
        v3 = v6;
    }
    v7 = a2 & 0x400;
    if ((uint8_t)(v7 >> 10) != (uint8_t)((v3 >> 23) & 1)) {
        v8 = (v3 & 0xff7fffff) | (v7 << 13);
        a1->f0x820_32 = v8;
        v3 = v8;
    }
    v9 = a2 & 0x800;
    if ((uint8_t)(v9 >> 11) != (uint8_t)((v3 >> 26) & 1)) {
        v10 = (v3 & 0xfbffffff) | (v9 << 15);
        a1->f0x820_32 = v10;
        v3 = v10;
    }
    v11 = a1->f0x250_32;
    if ((int32_t)(v3 ^ v11) <= -1) {
        v12 = (v3 & 0x7fffffff) | (v11 & 0x80000000);
        a1->f0x820_32 = v12;
        v3 = v12;
    }
    if ((!((v3 >> 27) & 1) & (((uint8_t)v3 >> 5) | (uint8_t)((uint32_t)(uint16_t)a2 >> 12))) == 1) {
        a1->f0x820_32 = v3 | 0x8000000;
    }
    return;
}

int32_t sub_142fdd330(struct class_1463afad0 *a1)
{
    uint32_t v1, v3, v10;
    struct s_142fdd330_32 *v2;
    v256_t v4, v5, v15, v16, v20, v21;
    uint128_t v6, v7, v8, v9;
    uint16_t v11;
    bool v12;
    uint8_t v13;
    uint64_t v14, v18;
    void *v17;
    struct s_142fdd330_33 *v19;
    uint8_t local_168[48];
    uint8_t local_138[96];
    uint8_t local_d8[96];
    uint8_t local_78[96];

    v1 = a1->f0x820_32;
    if (((uint8_t)v1 & 0x40) != 0) {
        return 1;
    }
    v2 = (struct s_142fdd330_32 *)a1->f0x10_64;
    v3 = a1->f0x25c_32;
    if (__builtin_expect(!!(v3 == 5 || v3 == 7), 0)) {
        *(uint8_t *)local_d8 = 0;
        *(uint32_u *)&local_d8[4] = 2;
        *(v256_u *)&local_d8[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d8[16] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d8[64] = v256(0, 0, 0, 0);
        sub_14590f100(((struct s_14590d2c0_0 *)(local_168)), v2, ((struct s_14590f100_2 *)(local_d8)));
        v4 = *(v256_u *)local_168;
        v5 = *(v256_u *)&local_168[16];
        v6 = trunc128_256(v5);
        v7 = extract128_256(v5, 128);
        v8 = trunc128_256(v4);
        v9 = extract128_256(v4, 128);
        v10 = 5;
    } else {
        if (__builtin_expect(!!(v3 != 6), 1)) {
            if ((int8_t)v1 < 0) {
                v11 = v1;
            } else {
                v12 = a1->f0xa08_32 == 0;
                v13 = a1->f0x440_32 != 0xf645cfc;
                if (((uint8_t)v1 & 8) != 0 && (v12 & v13) == 0) {
                    v14 = sub_142fde2c0(a1);
                    *(uint8_t *)local_138 = 0;
                    *(uint32_u *)&local_138[4] = v14;
                    *(v256_u *)&local_138[48] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_138[16] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
                    sub_14590f100(((struct s_14590d2c0_0 *)(local_168)), v2, ((struct s_14590f100_2 *)(local_138)));
                    v15 = *(v256_u *)local_168;
                    v16 = *(v256_u *)&local_168[16];
                    v6 = trunc128_256(v16);
                    v7 = extract128_256(v16, 128);
                    v8 = trunc128_256(v15);
                    v9 = extract128_256(v15, 128);
                    v10 = 2;
                    goto L_b21;
                }
                if ((uint8_t)sub_142fde2f0(v2) != 0) {
                    if ((uint8_t)sub_142fde350(a1) != 0) {
                        return 1;
                    }
                }
                if ((uint8_t)sub_142fde3a0(a1, v2) != 0) {
                    if (__builtin_expect(!!((uint8_t)sub_142fde570(a1, ((struct s_14010e990_2 *)(((char *)((void *)a1)) + 592))) != 0), 0)) {
                        return 2;
                    }
                }
                v17 = ((char *)((void *)a1)) + 1520;
                v18 = sub_14590c7e0(((struct class_1463e5de0 *)(v2->f0x20_64)), v2->f0x9c_32, a1->f0x650_32);
                if ((uint8_t)sub_1440e43e0(((struct s_1440e43e0_0 *)(v17)), (uint32_t)v18) != 0) {
                    return 3;
                }
                v11 = a1->f0x820_32;
            }
            if ((v11 >> 10) & 1) {
                return 4;
            }
            if ((int8_t)v11 >= 0) {
                v19 = (struct s_142fdd330_33 *)sub_144dd7540(v2->f0x9c_32);
                if (v19 != NULL && (v19->f0x56d_8 & 0x40) != 0) {
                    return 4;
                }
            }
            return 0;
        }
        *(uint8_t *)local_78 = 0;
        *(uint32_u *)&local_78[4] = 2;
        *(v256_u *)&local_78[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_78[16] = v256(0, 0, 0, 0);
        *(v256_u *)&local_78[64] = v256(0, 0, 0, 0);
        sub_14590f100(((struct s_14590d2c0_0 *)(local_168)), v2, ((struct s_14590f100_2 *)(local_78)));
        v20 = *(v256_u *)local_168;
        v21 = *(v256_u *)&local_168[16];
        v6 = trunc128_256(v21);
        v7 = extract128_256(v21, 128);
        v8 = trunc128_256(v20);
        v9 = extract128_256(v20, 128);
        v10 = 6;
    }
L_b21:
    *(v256_u *)(((char *)((void *)a1)) + 2032) = concat256_128(v7, v6);
    *(v256_u *)(((char *)((void *)a1)) + 2016) = concat256_128(v9, v8);
    return v10;
}

int8_t sub_142fdd580(struct s_142fdd580_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4;
    uint8_t v5;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = ((uint64_t)(sub_144d9f7c0(a1->f0x9c_32)));
    if (v1 != 0) {
        v2 = (void *)(v1 + 7536);
        sub_14045f670(((struct s_14002fb50_0 *)(v2)), ((struct s_1400044d0_16 *)(local_38)));
        v3 = sub_144fc5f20(a1, local_38);
        sub_144fc5f60(((struct s_14002fb50_0 *)(v2)), ((struct s_1400044d0_16 *)(local_48)));
        v4 = sub_144fc5f20(a1, local_48);
        v5 = 1;
        if (-0.25f >= as_f32((uint32_t)v3) || -0.25f >= as_f32((uint32_t)v4)) {
            return v5;
        }
    }
    return 0;
}

uint64_t sub_142fdd610(struct class_1463afad0 *a1, struct s_142fdd610_1 *a2, struct s_142fdd610_2 *a3)
{
    struct s_142fdd610_32 *v1;
    uint64_t v2, v4;
    uint32_t v3, v10;
    struct s_142fdd610_33 *v5;
    struct s_142fdd610_34 *v6;
    struct s_142fdd610_35 *v7;
    struct s_142fdd610_36 *v8;
    struct s_142fdd610_37 *v9;
    uint32_t local_2c;

    v1 = (struct s_142fdd610_32 *)sub_14433e570(((struct s_140a7bac0_0 *)(a2->f0x90_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = sub_142fddb50(a1);
    sub_142fdddb0(a1, ((struct s_142fdddb0_1 *)(v1)), (uint32_t)v2);
    v3 = a3->f0x4_32;
    if (v3 <= 11) {
        v4 = (uint64_t)v3 << 2;
        memset(((char *)((void *)a3)) + v4 + 8, 0, 48 - v4);
    }
    a3->f0x4_32 = 12;
    a1->f0x5d8_32 = a1->f0x440_32;
    v5 = (struct s_142fdd610_33 *)sub_144340870(((struct s_1400704c0_1 *)(a2)));
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        a3->f0x10_32 = v5->f0x8_32;
        v6 = ((struct s_142fdd610_34 *)(((char *)((void *)v5)) + 24));
    }
    v7 = (struct s_142fdd610_35 *)sub_1415b8d00(a2, ((struct s_1415b8d00_1 *)(v6)));
    if (v7 != NULL) {
        v1->f0x0_64 = v7->f0x18_64;
        a3->f0x18_32 = v7->f0x8_32;
        a1->f0x664_32 = v7->f0x10_32;
    }
    v8 = (struct s_142fdd610_36 *)sub_1417a7e10(((struct s_1400704c0_1 *)(a2)));
    if (v8 != NULL) {
        v1->f0x20_64 = v8->f0x18_64;
        a3->f0x8_32 = v8->f0x8_32;
    }
    v9 = (struct s_142fdd610_37 *)sub_144340920(((struct s_1400704c0_1 *)(a2)), v6->f0x54_32, ((struct s_1414d6b20_32 *)(v6->f0x58_64)));
    if (v9 != NULL) {
        v1->f0x8_64 = v9->f0x10_64;
        a3->f0x1c_32 = v9->f0x8_32;
    }
    a3->f0x14_32 = (a1->f0x820_32 >> 8) & 1 ? (uint32_t)0x6fa34840 : 0xb8ccc339;
    sub_144340940(&local_2c, ((uint64_t)(a2)), ((struct s_1400095e0_32 *)(v6)));
    a3->f0x24_32 = local_2c;
    sub_144340950(&local_2c, ((uint64_t)(a2)), ((struct s_1400668b0_32 *)(v6)));
    a3->f0x28_32 = local_2c;
    sub_144340960(&local_2c, ((uint64_t)(a2)), ((struct s_140040480_32 *)(v6)));
    a3->f0x2c_32 = local_2c;
    sub_144340940(&local_2c, ((uint64_t)(a2)), ((struct s_1400095e0_32 *)(v6)));
    a3->f0x30_32 = local_2c;
    a1->f0x862_8 = (a1->f0x862_8 & 0xfe) | (a3->f0x24_32 == 0xe4df46d5);
    v10 = a3->f0x10_32;
    a1->f0x43c_32 = v10;
    v1 = (struct s_142fdd610_32 *)sub_140e063a0(*(uint32_u *)(a1->f0x10_64 + 156), v10);
    return (uint64_t)v1;
}

uint64_t sub_142fdd7d0(uint32_t a1, int32_t a2)
{
    uint64_t rax;
    uint64_t v1;

    if (a1 > 3) {
        v1 = (rax & 0xffffffffffffff00) | 1;
        if (a2 < 703207938) {
            if (a2 == -1165467625 || a2 == 478397840) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
        } else if (a2 == 703207938 || a2 == 1326230530 || a2 == 1945308950) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v1 = 0;
    } else {
        v1 = (rax & 0xffffffffffffff00) | lshr8(4, (uint8_t)a1 & 0xf);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

uint64_t sub_142fdd820(struct class_1463afad0 *a1, struct s_14366cf70_1 *a2)
{
    struct s_142fdd820_32 *v1;
    uint16_t v2;
    struct s_142fdd820_33 *v3, *v6;
    void *v4, *v8, *v10, *v11, *v12;
    uint64_t v5, v7;
    uint32_t v9;
    uint8_t local_58[32];
    uint8_t local_30[16];

    if (a1->f0x5bc_32 == 0) {
        return 0;
    }
    v1 = ((struct s_142fdd820_32 *)(*(ptr_u *)&g_14a952388));
    v2 = v1->f0x88_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_142fdd820_33 *)v1->f0x80_64;
    v4 = ((char *)((void *)a1)) + 1464;
    v5 = v2;
    v6 = v3;
    do {
        v7 = v5 >> 1;
        v8 = ((char *)((void *)v6)) + (v7 << 4);
        v9 = *(uint32_u *)v8;
        v5 = v9 > 0x2e90c5d4 ? v7 : ~v7 + v5;
        v6 = (struct s_142fdd820_33 *)(v9 < 0x2e90c5d5 ? (uint64_t)v8 + 16 : (uint64_t)v6);
    } while ((int64_t)v5 > 0);
    v10 = ((char *)((void *)v3)) + ((uint32_t)v2 << 4);
    if (v6 != v10 && v6->f0x0_32 == 0x2e90c5d5) {
        v11 = (void *)v6->f0x8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 5))(v11, 0x63fb3754, v6, v10)   != 0) {
            sub_14366cf70(((struct class_1464854f0 *)(((char *)(v11)) + 80)), a2, ((struct s_140001550_33 *)(v4)), 1);
            *(v256_u *)local_58 = v256(0, 0, 0, 0);
            v12 = (void *)sub_14366d090(v11, ((struct s_140001550_33 *)(v4)), local_58);
            if (v12 != NULL) {
                sub_143684e60(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1120)), v12);
                *(ptr_u *)local_30 = a2;
                *(ptr_u *)&local_30[8] = a1;
                VCALL(v12, 16)(v12, local_58, sub_1408d04c0, __noarg, local_30, sub_142fddaf0, sub_1408d04c0, sub_140004380);
                return (uint64_t)v12;
            }
        }
    }
    return 0;
}

uint64_t sub_142fdd970(struct s_142fdd970_0 *a1)
{
    uint32_t v1;

    if ((a1->f0x820_8 & 0x10) != 0) {
        return 0;
    }
    v1 = (a1->f0x664_32 ^ 1) | a1->f0x660_32;
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 == 0);
}

void sub_142fdd990(struct class_1463afad0 *a1, void *a2)
{
    void *v1;
    uint64_t local_150;
    uint8_t local_148[32];
    uint8_t local_128[258];

    if (a1->f0x500_64 != 0) {
        if ((uint8_t)sub_144e2c670(0x60ed8949) != 0) {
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
            sub_144ed0120(local_128, 0, ((void *)(a1->f0x10_64)));
            *(uint8_t *)&local_128[257] = 1;
            v1 = (void *)a1->f0x500_64;
            *(ptr_u *)local_148 = &local_150;
            *(ptr_u *)&local_148[8] = (void *)sub_142fddad0;
            *(ptr_u *)&local_148[16] = (void *)sub_1401167b0;
            local_150 = (uint64_t)local_128;
            *(ptr_u *)&local_148[24] = (void *)sub_140004380;
            VCALL(v1, 15)(v1, local_148, sub_140004380, sub_1401167b0);
        }
    }
    a1->f0x500_64 = (uint64_t)a2;
    return;
}

void sub_142fdda80(struct class_1463afad0 *a1, struct s_1404b2810_1 *a2)
{
    uint32_t local_1c;

    local_1c = 0xab129c45;
    sub_1408e2260(((void *)(a1->f0x448_64)), &local_1c);
    sub_1402104d0(((struct class_146657060 *)(a1->f0x448_64)), a2, &local_1c, 0);
    return;
}

int32_t sub_142fddad0(void *a1, void *a2)
{
    VCALL(a2, 2)(a2, *(uint64_u *)a1);
    return 0;
}

int32_t sub_142fddaf0(struct s_142fddaf0_0 *a1, uint32_t a2, struct s_142fddaf0_2 *a3)
{
    struct s_142fddaf0_32 *v1;

    v1 = (struct s_142fddaf0_32 *)a1->f0x8_64;
    VCALL(a3, 1)(a3, a1->f0x0_64);
    if (((a2 == 0x2146d390) & ((uint8_t (*)(FD_ANYARGS))VCALL(a3, 3))(a3, 0x270e8f5a)) == 1 && a3->f0x8_32 == 0) {
        v1->f0x862_8 = v1->f0x862_8 | 2;
    }
    return 0;
}

int32_t sub_142fddb50(struct class_1463afad0 *a1)
{
    struct s_142fddb50_32 *v1;
    uint64_t v2, v11, v13, v14;
    uint32_t v3, v4, v6, v7, v9, v15, v16;
    uint8_t v5, v8;
    uint128_t v10, v12;
    uint8_t local_3f;
    uint8_t local_3e;
    uint8_t local_3d;
    uint8_t local_3c[4];

    v1 = (struct s_142fddb50_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 2;
    } else {
        v2 = sub_142fddff0(v1, ((struct s_142fddff0_1 *)(((char *)((void *)a1)) + 592)), ((a1->f0x660_32 == 1) | a1->f0x860_8) & 1);
        if (__builtin_expect(!!(a1->f0x660_32 != 0), 0)) {
            return v2;
        }
        v3 = v2;
        if ((uint8_t)sub_142fde080(a1->f0x25c_32) != 0) {
            local_3f = 0;
            local_3e = 0;
            if (__builtin_expect(!!((a1->f0x822_8 & 0x30) != 0), 1)) {
                if ((uint8_t)sub_142fde0a0(a1, (uint32_t)v2, &local_3e, &local_3f) != 0) {
                    v4 = a1->f0x820_32;
                    v5 = local_3e;
                    if ((uint8_t)((v4 >> 18) & 1) == v5) {
                        v6 = v4;
                    } else {
                        v7 = (v4 & 0xfffbffff) | ((uint32_t)v5 << 18);
                        a1->f0x820_32 = v7;
                        v6 = v7;
                    }
                    v8 = local_3f;
                    if ((uint8_t)((v6 >> 19) & 1) == v8) {
                        v3 = 1;
                        return (uint64_t)v3;
                    }
                    v9 = (v6 & 0xfff7ffff) | ((uint32_t)v8 << 19);
                    v3 = 1;
                    a1->f0x820_32 = v9;
                    return (uint64_t)v3;
                }
            }
            if ((uint32_t)v2 != 1) {
                ((uint128_t (*)(FD_ANYARGS))sub_142f89290)(v1,   &v10);
                if (as_f32((uint32_t)v10) >= 0.7f) {
                    v3 = (uint32_t)((uint32_t)v2 == 3) | 2;
                    return (uint64_t)v3;
                }
            }
            if ((int8_t)a1->f0x820_8 >= 0 && (a1->f0x640_8 & 1) != 0) {
                return (uint64_t)v3;
            }
            v11 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
            if (v11 == 0) {
                return (uint64_t)v3;
            }
            v12 = sub_144e2d5a0(((struct s_140341340_1 *)(v11 + 5264)), v1, local_3c, 2, 0);
            v13 = sub_142fde110(v1, 0x6e2a4a53);
            v14 = sub_142fde110(v1, 0xac15dacc);
            if ((uint8_t)sub_142fde140(((struct s_1400016d0_33 *)(a1->f0x10_64)), v12, (uint32_t)v13) != 0) {
                v3 = 1;
                return (uint64_t)v3;
            }
            local_3d = 0;
            if ((uint8_t)sub_142fde1a0(v12, (uint32_t)v13, (uint32_t)v14, &local_3d) != 0) {
                v15 = a1->f0x820_32;
                if ((v15 >> 18) & 1) {
                    v3 = 1;
                    return (uint64_t)v3;
                }
                v9 = v15 | 0x40000;
                v3 = 1;
                a1->f0x820_32 = v9;
                return (uint64_t)v3;
            }
            if (__builtin_expect(!!(local_3d != 0), 0)) {
                v3 = 3;
                return (uint64_t)v3;
            }
            if ((uint8_t)sub_142fde1e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v12, (uint32_t)v13, (uint32_t)v14) != 0) {
                v16 = a1->f0x820_32;
                if ((v16 >> 19) & 1) {
                    v3 = 1;
                    return (uint64_t)v3;
                }
                v9 = v16 | 0x80000;
                v3 = 1;
                a1->f0x820_32 = v9;
                return (uint64_t)v3;
            }
            return (uint64_t)v3;
        }
        v2 = (uint32_t)v2 > 2 ? (uint32_t)v2 : 2;
    }
    return v2;
}

void sub_142fdddb0(struct class_1463afad0 *a1, struct s_142fdddb0_1 *a2, uint32_t a3)
{
    struct s_142fdddb0_32 *v1;
    uint128_t v2, v4, v6;
    float v3, v5, v7, v8, v9, v10;
    uint8_t local_58[16];

    v1 = (struct s_142fdddb0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        a2->f0x44_32 = 0;
        return;
    }
    if ((uint8_t)sub_144ed28b0(v1->f0x9c_32) == 0) {
        a2->f0x44_32 = 0;
        return;
    }
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 1520);
    v3 = a1->f0x5f8_f32;
    sub_142fddf40(a1, local_58, 0);
    v4 = v_fsub32x4(*(uint128_t *)local_58, v2);
    sub_142fddf40(a1, local_58, 1);
    v5 = *(float_u *)&local_58[8];
    a2->f0x30_32 = a1->f0x660_32;
    a2->f0x5c_32 = a1->f0x820_32;
    a2->f0x44_32 = (uint32_t)(v4 >> 64);
    a2->f0x48_f32 = v5 - v3;
    v6 = v_fmul32x4(v4, v4);
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    a2->f0x4c_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7);
    a2->f0x50_32 = a1->f0x654_32;
    if (((uint8_t)a1->f0x640_16 & 1) == 0) {
        v9 = 0.0f;
    } else {
        v9 = a1->f0x5f8_f32 - a1->f0x638_f32;
    }
    a2->f0x54_f32 = v9;
    a2->f0x38_32 = a1->f0xa08_32;
    a2->f0x40_32 = a3;
    a2->f0x34_32 = a1->f0xa20_32;
    a2->f0x3c_32 = (uint32_t)sub_14590c7e0(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32, a1->f0x650_32);
    if (((uint8_t)a1->f0x640_16 & 1) == 0) {
        v10 = 0.0f;
    } else {
        v10 = a1->f0x628_f32 - a1->f0x608_f32;
    }
    a2->f0x58_f32 = v10;
    return;
}

void sub_142fddf40(struct class_1463afad0 *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 1536);
    if (a3 != 0) {
        v1 = *(uint128_t *)(a1->f0x10_64 + 80);
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = rsqrtps(v4);
        v6 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = a1->f0x7f8_32;
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), v_fmuladd32x4(v6, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), *(uint128_u *)(((char *)((void *)a1)) + 1520)));
    }
    return;
}

int32_t sub_142fddff0(struct s_142fddff0_0 *a1, struct s_142fddff0_1 *a2, uint8_t a3)
{
    struct s_142fddff0_32 *v1;
    float v2, v3;
    uint32_t v4;

    if (__builtin_expect(!!((uint8_t)sub_145d261b0(a1) != 0), 0)) {
        return 3;
    }
    v1 = (struct s_142fddff0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 2;
    }
    v2 = v1->f0x14a0_f32;
    if (a3 != 0) {
        v3 = 0.551f;
    } else {
        v3 = 0.1f;
    }
    if (v2 >= v3) {
        v4 = 2;
    } else if ((uint8_t)sub_140da6720(a1, 0x1abf5e1a) != 0) {
        v4 = 2;
    } else {
        v4 = 2 - (uint32_t)(uint8_t)sub_142fde080(a2->f0xc_32);
    }
    return v4;
}

void *sub_142fde080(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)1039 >> ((uint8_t)a1 & 0x1f);
    return (void *)(((uint64_t)v1 & 0xffffffffffffff00) | (((uint8_t)v1 | (a1 > 11)) & 1));
}

int8_t sub_142fde0a0(struct class_1463afad0 *a1, uint64_t a2, void *a3, void *a4)
{
    int32_t v1;
    uint8_t v2;
    float v3, v5;
    bool v4;

    if ((a1->f0x640_8 & 8) == 0 && (a1->f0x2f0_8 & 0xa0) == 0) {
        v1 = a2 - 1;
        if (v1 > 1) {
            v2 = 1;
            if ((uint32_t)a2 != 3) {
                return v2;
            }
            v3 = a1->f0x654_f32;
            if (!(*(float_u *)&g_149aa33ec >= v3)) {
                return v2;
            }
            v4 = !(v3 >= *(float_u *)&g_149aa33e8);
            a4 = a3;
        } else {
            v5 = a1->f0x654_f32;
            if (!(*(float_u *)&g_149aa33f4 >= v5)) {
                return 1;
            }
            v4 = !(v5 >= *(float_u *)&g_149aa33f0);
        }
        *(uint8_t *)a4 = !v4;
        return 1;
    }
    return 0;
}

int32_t sub_142fde110(struct s_1452c44c0_0 *a1, uint32_t a2)
{
    struct s_1402648b0_0 *v1;

    v1 = (struct s_1402648b0_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1402648b0(v1, a2);
}

int8_t sub_142fde140(struct s_1452c44c0_0 *a1, float a2, uint32_t a3)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_142fde290)(a1,   &v1);
    return (as_f32((uint32_t)(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.1f) & ((a3 == 4096) & (1.4f >= a2));
}

int8_t sub_142fde1a0(float a1, uint32_t a2, uint32_t a3, void *a4)
{
    if (2.0f > a1 || a1 > 3.2f) {
        *(uint8_t *)a4 = a1 > 3.2f;
    } else if (a2 == 8192) {
        return (a3 & 0xfffffffe) == 4;
    }
    return 0;
}

int8_t sub_142fde1e0(struct s_1452c44c0_0 *a1, float a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1, v2;
    bool v3, v4;
    uint64_t v5;

    v1 = 1;
    if (a3 == 8192 && a2 >= 1.2f) {
        if ((a4 & 0xfffffffe) == 2) {
            return v1;
        }
    }
    v2 = 1.2f >= a2;
    if ((v2 & (a3 == 4096)) != 0) {
        return v1;
    }
    if (a2 >= 0.5f) {
        if (__builtin_expect(!!(1.4f >= a2 && a3 != 4096), 1)) {
            return v1;
        }
    }
    v3 = a2 >= 0.5f;
    v4 = a3 == 8192;
    v5 = sub_142fde110(a1, 0x5e84e55);
    return ((uint32_t)v5 == 1) & v3 & v2 & v4;
}

void sub_142fde290(struct s_1452c44c0_0 *a1)
{
    struct s_1401ff510_0 *v1;

    v1 = (struct s_1401ff510_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1401ff510(v1, 0xc48978be); return;
}

int32_t sub_142fde2c0(struct class_1463afad0 *a1)
{
    struct s_142fddff0_0 *v1;

    v1 = (struct s_142fddff0_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 2;
    }
    return sub_142fddff0(v1, ((struct s_142fddff0_1 *)(((char *)((void *)a1)) + 592)), 1);
}

int32_t sub_142fde2f0(struct s_141b241e0_0 *a1)
{
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[16];

    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_142fde6d0(local_28, a1, local_38);
    return sub_141b241e0(a1, local_28, ((uint64_t)local_38 & 0xffffffffffffff00) | 1, 0, 0x41a00000);
}

int8_t sub_142fde350(struct class_1463afad0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    if ((a1->f0x821_8 & 4) != 0) {
        return 0;
    }
    v1 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 688)));
    v2 = ~(uint8_t)v1;
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    if ((v2 & 7) != 0 && (a1->f0x2f0_8 & 1) != 0) {
        v3 = sub_1408a5910();
        if ((uint8_t)v3 == 0) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_142fde3a0(struct class_1463afad0 *a1, struct s_14590f100_1 *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18;
    uint32_t v16;
    v256_t v19;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[48];
    uint8_t local_f8[96];

    v1 = sub_142fde2c0(a1);
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v5 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    local_148 = v3;
    v6 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    sub_144dc3790(&local_148, &local_138);
    v10 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1520), local_138);
    local_158 = v3;
    v11 = v_fmul32x4(v10, v10);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = (uint32_t)v12;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = rsqrtps(v14);
    v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v12);
    sub_144dc3790(&local_158, local_128);
    v17 = v16;
    v18 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v2), v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)local_128);
    *(uint8_t *)local_f8 = 0;
    *(uint32_u *)&local_f8[4] = v1;
    *(uint128_t *)&local_f8[16] = v4;
    *(uint128_t *)&local_f8[32] = v2;
    *(uint128_t *)&local_f8[48] = v5;
    *(uint128_t *)&local_f8[64] = v18;
    *(uint128_t *)&local_f8[80] = 0;
    sub_14590f100(((struct s_14590d2c0_0 *)(local_128)), a2, ((struct s_14590f100_2 *)(local_f8)));
    v19 = *(v256_u *)local_128;
    *(v256_u *)&a1->f0x7f0_8 = *(v256_u *)&local_128[16];
    *(v256_u *)(((char *)((void *)a1)) + 2016) = v19;
    return a1->f0x7f0_8 & 1;
}

int32_t sub_142fde570(struct class_1463afad0 *a1, struct s_142fde570_1 *a2)
{
    uint64_t r15;
    uint64_t rdi;
    uint64_t v1, v8;
    struct s_142fde570_32 *v2;
    uint32_t v3, v5, v7;
    uint16_t v4;
    bool v6;
    uint8_t v9, v17;
    uint128_t v10, v11, v12, v13, v14, v15, v16;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (a1->f0x440_32 == 0xf645cfc) {
        return v1;
    }
    v2 = (struct s_142fde570_32 *)a1->f0x10_64;
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_14433dcd0(v3) != 0) {
        if ((uint8_t)sub_14433dd50(v3) == 0) {
            return v1;
        }
    }
    v4 = a1->f0x820_32;
    if ((v4 >> 10) & 1) {
        return 0;
    }
    v5 = a1->f0xa08_32;
    v6 = v5 != 0;
    v7 = (r15 & 0xffffffffffffff00) | (uint8_t)v6;
    if (__builtin_expect(!!(v5 == 0), 1)) {
        if (!((v4 >> 11) & 1)) {
            if ((uint8_t)sub_144dc0540(v2, 0) == 0) {
                return 0;
            }
            if ((uint8_t)sub_141825c40(v2) == 0) {
                return 0;
            }
            if ((uint8_t)sub_14590dc70(v2) == 0) {
                return 0;
            }
        }
        v8 = sub_1440e06a0();
    } else {
        v8 = 0;
    }
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 688))) & 7) != 0), 0)) {
        v9 = a1->f0x2f0_16;
        if ((v9 & 1) != 0) {
            v10 = *(uint128_t *)(((char *)((void *)a1)) + 2016);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) == 0) {
                return 0;
            }
            v11 = *(uint128_t *)(((char *)((void *)a1)) + 672);
            v12 = *(uint128_t *)(((char *)((void *)a1)) + 720);
            v13 = v_fsub32x4(v10, v11);
            v14 = v_fsub32x4(v12, v11);
            v15 = v_fmul32x4(v13, v13);
            v16 = v_fmul32x4(v14, v14);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
                return 0;
            }
            if (((uint8_t)(v_fcmp_ugt32x4(v11, v12) >> 64) & 1) == 0) {
                return 0;
            }
            v17 = (v9 & 0x20) == 0;
            if (((uint8_t)v8 & v17) != 0) {
                v1 = v6;
                a2->f0x3_8 = a2->f0x3_8 | 0x80;
                return (v1 & 0xffffffffffffff00) | 1;
            }
            return (uint64_t)(v6 & v17);
        }
    }
    v1 = v7;
    if ((uint8_t)v8 == 0) {
        return v1;
    }
    a2->f0x3_8 = a2->f0x3_8 | 0x80;
    return (v1 & 0xffffffffffffff00) | 1;
}

void sub_142fde6d0(void *a1, struct s_142fde700_1 *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    sub_142fde700(a1, a2, 3.0f, &local_18);
    return;
}

void sub_142fde700(void *a1, struct s_142fde700_1 *a2, float a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9;
    void *v2;

    v1 = *(uint128_t *)a4;
    if (a2 == NULL) {
        v2 = (void *)&g_14a9e88e8;
    } else {
        v2 = (void *)(sub_144e63d10(a2->f0x9c_32) + 2344);
    }
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = (uint128_t)as_u32(0.3f - *(float_u *)(*(uint64_u *)v2 + 40));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = (uint128_t)as_u32(a3);
    *(uint128_t *)a1 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v_fmul32x4(v3, v_shuffle32x4(v9, v9, 0, 0, 0, 0)), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), u128(0x3f800000, 0x0), v1));
    return;
}

uint128_t sub_142fde7c0(struct s_142fde7c0_0 *a1)
{
    struct s_142fde7c0_32 *v1;
    uint128_t v2, v3, v4, v5;
    uint8_t local_30[8];
    uint128_t local_28;

    v1 = (struct s_142fde7c0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    sub_141083180(v1->f0x8_64, ((struct s_140008a30_3 *)(local_30)), ((struct s_140341340_1 *)(((char *)((void *)v1)) + 5264)), v1->f0x1318_32);
    if (1.0f >= *(float_u *)&local_30[4]) {
        v2 = 0x40400000;
    } else {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1->f0x9c_32))), &local_28);
        v3 = local_28;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v2 = v_select32x4(insert128(0x42610000, (uint32_t)-(int32_t)(56.25f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))), 0, 32), u128(0x4100000041000000, 0x4100000041000000), u128(0x40c0000040c00000, 0x40c0000040c00000));
    }
    return v2;
}

void sub_142fde870(struct class_1463afad0 *a1, void *a2)
{
    *(uint32_u *)a2 = (uint32_t)sub_142fdead0(a1);
    return;
}

uint64_t sub_142fde890(void *a1)
{
    struct s_1401e3b80_0 *v1;
    uint128_t local_18;

    v1 = ((struct class_14653e240 *)(*(ptr_u *)a1));
    local_18 = *(uint128_t *)(((char *)((void *)v1)) + 1568);
    return sub_1401e3b80(v1, &local_18);
}

void sub_142fde8c0(struct class_1463afad0 *a1)
{
    a1->f0x861_8 = a1->f0x861_8 | 8;
    return;
}

void sub_142fde8d0(struct class_1463afad0 *a1)
{
    int8_t v1, v2;
    struct class_1462f7170 *v3;

    v1 = a1->f0x861_8;
    v2 = v1 & 8;
    if (((v1 >> 2) & 1) == v2 >> 3) {
        return;
    }
    v3 = (struct class_1462f7170 *)a1->f0x10_64;
    a1->f0x861_8 = (v1 & 0xfb) | (v2 >> 1);
    if (v2 != 0) {
        ((struct class_1462f7170 *)(v3))->vf40(0, 0, 0); return;
    }
    ((struct class_1462f7170 *)(v3))->vf41(0, 0, 6); return;
}

int8_t sub_142fde930(uint32_t a1, uint64_t a2)
{
    struct s_142fde930_32 *v1;
    uint64_t v2;

    v1 = (struct s_142fde930_32 *)sub_1450ed6c0(a1);
    if (v1 != NULL) {
        if (v1->f0x14c_8 != 0) {
            v2 = v1->f0x10_64;
            if (((v2 != 0) & (v2 == a2)) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_142fde970(void *a1)
{
    struct s_142fde970_32 *v1;
    struct s_142fde970_33 *v2;

    v1 = ((struct class_1462e6510 *)(*(ptr_u *)a1));
    v2 = (struct s_142fde970_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL) {
        if (v2->f0xb0c_32 - 1 <= 1) {
            return;
        }
    }
    sub_14031ebd0(v1, 0); return;
}

void sub_142fde9b0(struct s_142fde9b0_0 *a1)
{
    uint64_t v1;
    struct s_14154c5b0_0 *v2;
    void *v3;
    struct s_1416d5490_0 *v4;
    uint32_t local_1c;

    if (a1 == NULL) {
        return;
    }
    v1 = ((uint64_t)(sub_1450f21c0(a1->f0x9c_32)));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14154c5b0_0 *)sub_144f59270(((void *)(v1)));
    sub_14154c5a0(&local_1c);
    if (sub_14154c5b0(v2, local_1c) == 0) {
        return;
    }
    sub_14154c5a0(&local_1c);
    if (sub_142d8d0b0(v2, local_1c) == 0) {
        return;
    }
    sub_14154c5a0(&local_1c);
    if (*(uint32_u *)(((char *)(sub_142d8d0b0(v2, local_1c))) + 16) == 344) {
        sub_14154c5a0(&local_1c);
        v3 = *(ptr_u *)(((char *)(sub_142d8d0b0(v2, local_1c))) + 168);
        if (v3 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3)   == 13) {
                sub_1416d5420(((void *)(v1)), 0, 1, 0);
                v4 = (struct s_1416d5490_0 *)sub_144f59270(((void *)(v1)));
                sub_14154c5a0(&local_1c);
                sub_1416d5490(v4, local_1c);
                sub_14154c5a0(&local_1c);
                sub_1418f00b0(v4, local_1c);
            }
        }
    }
    return;
}

uint128_t sub_142fdead0(struct class_1463afad0 *a1)
{
    uint128_t v1;
    uint32_t local_c;

    if (__builtin_expect(!!((uint8_t)sub_1458222f0(((void *)(a1->f0x500_64)), 0, ((uint64_t)(&local_c))) == 0), 1)) {
        if ((uint8_t)sub_14108e920(a1->f0x550_32, a1->f0x5a0_64) == 0 || a1->f0x54c_32 != 1) {
            v1 = 0x3e4ccccd;
        } else {
            v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(a1->f0x52c_f32 <= 2.5f), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), u128(0x3f0000003f000000, 0x3f0000003f000000));
        }
    } else {
        v1 = local_c;
    }
    return v1;
}

void *sub_142fdeb50(void *a1, struct class_14633ab50 *a2)
{
    if (a1 == NULL) {
        return sub_1402019d0(((struct class_14633aab0 *)(a2->f0x50_64)), 0xb0c5c4bb);
    }
    return a1;
}

float sub_142fdeb70(struct s_142fdeb70_0 *a1)
{
    uint32_t v1;
    struct s_142fdeb70_34 *v2;
    int32_t v3, v4, v5, v6, v10, v11;
    uint64_t v7;
    void *v8;
    struct s_140092760_0 *v9;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[44];

    if (__builtin_expect(!!(*(int32_u *)&g_147f00a94 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147f00a94);
        if (*(uint32_u *)&g_147f00a94 == -1) {
            *(uint32_u *)&g_147f00a90 = 0x7ea9dfc4;
            sub_1455db934(&g_147f00a94);
        }
    }
    if (a1 == NULL) {
        return 1.0f;
    }
    v1 = *(uint32_u *)&g_147f00a90;
    *(uint64_u *)local_68 = a1->f0x40_64;
    *(uint64_u *)&local_68[8] = 0xffffffff;
    *(uint64_u *)&local_68[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[32] = 0x3f80000000000000;
    *(uint32_u *)&local_68[40] = v1;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_68)));
    v2 = ((struct s_140014650_34 *)(*(ptr_u *)local_68));
    v3 = *(uint32_u *)&local_68[8];
    v4 = v2->f0x1c_32 & 0x7fffffff;
    if (((v3 >= v4) | (v3 < *(int32_u *)&local_68[16])) != 0) {
        return 1.0f;
    }
    v5 = v3;
    v6 = v4;
    do {
        v7 = v2->f0x20_64;
        if (v7 == 1 || v7 == 0xffffffffffffffe0 - (uint64_t)v2) {
            return 1.0f;
        }
        v8 = ((char *)((void *)v2)) + 32 + v7 + (uint64_t)(uint32_t)((int32_t)(v5 + *(uint32_u *)&local_68[12]) % v6) * 80;
        sub_140092750(&local_70, sub_144d9e2f0(((struct s_1400525e0_35 *)(v8)), *(uint32_u *)&g_147f00a90));
        v9 = (struct s_140092760_0 *)local_70;
        local_74 = 0;
        if ((uint8_t)sub_140092760(v9, &local_74) != 0 && local_74 == 0x442572d1) {
            return *(float_u *)(((char *)(v8)) + 72);
        }
        sub_14549f490(((struct s_14549f490_0 *)(local_68)));
        v10 = *(uint32_u *)&local_68[8];
        if (v10 < *(int32_u *)&local_68[16]) {
            return 1.0f;
        }
        v2 = ((struct s_140014650_34 *)(*(ptr_u *)local_68));
        v11 = v2->f0x1c_32 & 0x7fffffff;
        v5 = v10;
        v6 = v11;
    } while (v5 < v6);
    return 1.0f;
}

void sub_142fded30(struct class_14633aab0 *a1)
{
    sub_1401880c0(a1, 0x75d18cb0, 0); return;
}

void sub_142fded40(struct s_142fded40_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 1536);
    if ((a1->f0x860_8 & 1) != 0) {
        v1 = *(uint128_t *)(a1->f0x10_64 + 80);
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = rsqrtps(v4);
        v6 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = a1->f0x7f8_32;
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), v_fmuladd32x4(v6, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), *(uint128_u *)(((char *)((void *)a1)) + 1520)));
    }
    return;
}

int8_t sub_142fdedf0(struct s_142fdedf0_0 *a1, float a2)
{
    void *rax;
    uint8_t v1;
    float v2;
    uint128_t v3;

    if (!(a1->f0x76c_f32 > 0.0f)) {
        v1 = 0;
    } else {
        if (!(a2 > 0.0f)) {
            v2 = 0.0f;
        } else {
            rax = (void *)sub_142fdeb50(((void *)(a1->f0x430_64)), ((struct class_14633ab50 *)(a1->f0x448_64)));
            if (rax == NULL) {
                v2 = 0.0f;
            } else {
                v3 = VCALL(rax, 4)(rax,   &rax);
                v2 = a2 * 0.033333335f / as_f32((uint32_t)v3);
            }
        }
        v1 = a1->f0x75c_f32 >= v2 + a1->f0x76c_f32;
    }
    return v1;
}

float sub_142fdee80(struct class_1463afad0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint32_t v2, v3;

    if ((a1->f0x863_8 & 0x20) != 0) {
        return 0.0f;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
        if ((uint8_t)sub_142fdedf0(a1, 0.0) != 0) {
            return 0.0f;
        }
        v1 = a1->f0x860_8;
        if ((v1 & 1) != 0) {
            return 0.0f;
        }
        v2 = a1->f0x660_32;
        if ((v2 & 0xfffffffd) == 1 || a1->f0x664_32 != 1 || (v2 - 5 <= 1 && (v1 & 2) != 0)) {
            return 0.0f;
        }
        return 0.5f;
    }
    if (a2 == 0) {
        if (a1->f0x970_8 != 0) {
            v3 = 0;
        } else {
            v3 = 0x40200000;
        }
    } else {
        v3 = 0x3eb33333;
    }
    return as_f32(v3);
}

float sub_142fdef30(struct s_142fdef30_0 *a1, uint32_t a2, uint128_t a3, uint128_t a4)
{
    uint32_t v1;
    struct s_142fdef30_32 *v2;
    float v3;
    uint128_t v4, v5;

    if (__builtin_expect(!!(((a1 == NULL) | !((a2 >> 28) & 1)) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_142fdef30_32 *)sub_144e63d10(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = *(float_u *)&g_14abbef4c * v2->f0x638_f32;
            v4 = sub_1442f3250(a4, a3);
            if (!(v3 * as_f32((uint32_t)v4) > 0.0f)) {
                v1 = 0;
            } else {
                v5 = v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v1 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < as_f32(as_u32(v3) & 0x7fffffff)), 0, 32), v4, (uint128_t)as_u32(v3));
            }
        }
    }
    return as_f32(v1);
}

float sub_142fdeff0(struct class_1463afad0 *a1)
{
    uint32_t v1, v3, v14;
    uint8_t v2;
    uint128_t v4, v5, v6, v10, v11, v12;
    float v7, v8, v9, v13, v15, v16, v17;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((a1->f0x863_8 & 0x20) != 0) {
        return 0.0f;
    }
    v1 = a1->f0x820_32;
    if ((uint8_t)sub_140e00190(v1) == 0) {
        if ((v1 >> 28) & 1) {
            return *(float_u *)&g_149aa3580;
        }
        v2 = a1->f0x860_8;
        if (__builtin_expect(!!((v2 & 1) != 0), 0)) {
            return *(float_u *)&g_149aa3588;
        }
        v3 = a1->f0x660_32;
        if (v3 == 3) {
            return *(float_u *)&g_149aa358c;
        }
        if (v3 - 5 <= 1) {
            return *(float_u *)&g_149aa3590;
        }
        if (__builtin_expect(!!(a1->f0x664_32 != 1), 1)) {
            return *(float_u *)&g_149aa3580;
        }
        if ((v2 & 2) == 0) {
            return 0.0f;
        }
        ((uint128_t (*)(FD_ANYARGS))sub_142f89290)(a1->f0x10_64,   &v4);
        if (!(as_f32((uint32_t)v4) > 1e-6f)) {
            return 0.0f;
        }
        return *(float_u *)&g_149aa3584;
    }
    sub_142fded40(a1, &local_58);
    v5 = v_fsub32x4(local_58, *(uint128_u *)(((char *)((void *)a1)) + 1520));
    sub_142fded40(a1, &local_58);
    local_38 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_38, &local_48);
    v6 = v_fmul32x4(v5, v5);
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7));
    if (!(v9 > 0.0f)) {
        v10 = 0;
    } else {
        v11 = v_fmul32x4(v_fsub32x4(local_58, local_48), v5);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v10 = insert128(v12, as_u32(as_f32((uint32_t)v12) / v9), 0, 32);
    }
    v13 = as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, as_f32((uint32_t)v10))), 0, 32)));
    if (v13 > 1.0f) {
        v14 = 0;
    } else {
        v15 = *(float_u *)&g_149aa3594;
        if (!(f32_max_x86(0.0f, v13) > 0.0f)) {
            v14 = as_u32(v15);
        } else {
            v16 = 1.0f / f32_fma(v13 * v13, 0.5f, v13 + 1.0f);
            v17 = as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v16)), 0, 32)));
            v14 = as_u32(v17 * v15);
        }
    }
    return as_f32(v14);
}

uint64_t sub_142fdf1d0(struct s_142fdf1d0_0 *a1)
{
    uint64_t r8;
    uint64_t r9;

    return sub_14282e870(((struct s_14000a690_32 *)(a1->f0x0_64)), a1->f0x8_32, ((void *)(r8)), r9);
}

void sub_142fdf1f0(struct class_1463afad0 *a1)
{
    struct class_14633aab0 *v1;
    uint64_t v2;
    uint128_t v3, v5, v7, v8, v9, v10, v11, v12, v13;
    struct class_14633ab50 *v4;
    struct s_142fd6250_0 *v6;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((struct class_14633aab0 *)(*(ptr_u *)(a1->f0x448_64 + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = sub_14108e920(a1->f0x550_32, a1->f0x5a0_64);
    sub_14025cea0(v1, 0x21563ca, (uint8_t)v2);
    sub_14025cea0(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x448_64 + 80))), 0xe4031c6, (uint8_t)((a1->f0x820_32 >> 8) & 1));
    sub_14025cea0(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x448_64 + 80))), 0x35840204, (a1->f0x860_8 & 4) >> 2);
    sub_140210950(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x448_64 + 80))), 0x1cc27012, a1->f0x290_32);
    v3 = sub_1443bf6d0(a1->f0x5b4_32);
    sub_14042fa70(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x448_64 + 80))), 0xec249284, v3);
    sub_14042fa70(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x448_64 + 80))), 0x9b1de516, a1->f0x7c4_32);
    sub_14042fa70(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x448_64 + 80))), 0xf1b351d, a1->f0x7c0_32);
    v4 = (struct class_14633ab50 *)a1->f0x448_64;
    ((void (*)(FD_ANYARGS))sub_142fdf550)(a1,   &v5);
    sub_14042fa70(((struct class_14633aab0 *)(v4->f0x50_64)), 0xc69e732, v5);
    v6 = (struct s_142fd6250_0 *)a1->f0x10_64;
    if (v6 == NULL) {
        v7 = 0;
    } else {
        local_38 = *(uint128_t *)(((char *)((void *)v6)) + 112);
        sub_144dc3790(&local_38, &local_28);
        v8 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1568), local_28);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
        v7 = asinf(v_shuffle64x2(v13, v13, 1, 2));
    }
    sub_14042fa70(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x448_64 + 80))), 0xecdc6c1b, v7);
    sub_142fd6250(((struct class_1462f7170 *)(a1->f0x10_64)), ((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x448_64 + 80)))); return;
}

void sub_142fdf3d0(struct class_1463afad0 *a1)
{
    uint64_t v1;
    uint16_t v2;
    uint8_t v3, v4;
    uint32_t v5;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = sub_144e2c670(0xc739482d);
    v2 = a1->f0x640_16;
    v3 = (uint8_t)(((uint32_t)v2 >> 10) & 1) & (uint8_t)v1;
    v4 = (uint8_t)v2 & (uint8_t)sub_144e2c670(0xdc84c1e5);
    if ((a1->f0x860_8 & 1) == 0) {
        if (((a1->f0x660_32 - 5 < 2) | v3 | v4) != 1) {
            return;
        }
    }
    local_24 = 0;
    local_28 = 0;
    v5 = a1->f0xa08_32;
    sub_142fdf530(v5, &local_24, &local_28);
    local_2c = 0x3f800000;
    if (v5 != 4) {
        if (v3 != 0 || v4 != 0) {
            local_2c = 0x3f333333;
        }
    } else {
        local_2c = 0x3f000000;
    }
    sub_141a13ae0(((struct s_1400016d0_33 *)(a1->f0x10_64)), &local_24, &local_28, ((uint64_t)(v3 | (v5 == 4) | (a1->f0x660_32 - 5 < 2)) << 1) + 5, ((uint64_t)(&local_2c)), 0);
    return;
}

int8_t sub_142fdf4d0(struct class_1463afad0 *a1)
{
    uint64_t rax;
    uint8_t v1, v2, v3;

    v1 = a1->f0x862_8;
    v2 = v1 >> 7;
    v3 = (a1->f0x863_8 & 6) | v2;
    a1->f0x862_8 = (v1 & 0x1f) | ((uint8_t)(((rax & 0xffffffffffffff00) | v1) << 1) & 0x40);
    a1->f0x863_8 = v3;
    a1->f0x864_8 = a1->f0x864_8 & 0xfe;
    return v2;
}

void sub_142fdf510(struct class_1463afad0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x863_8;
    if ((v1 & 2) != 0) {
        a1->f0x863_8 = v1 & 0xfd;
        sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2672))); return;
    }
    return;
}

void sub_142fdf530(uint32_t a1, void *a2, void *a3)
{
    *(uint32_u *)a3 = a1 == 4 ? (uint32_t)0x3ec3bb37 : 0x41e5d6a1;
    *(uint32_u *)a2 = 0xa78f21ea;
    return;
}

void sub_142fdf550(struct class_1463afad0 *a1)
{
    struct s_142fdf550_33 *v1;

    v1 = (struct s_142fdf550_33 *)sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156));
    return;
}

void sub_142fdf5b0(struct class_1463afad0 *a1, struct s_141083560_0 *a2)
{
    struct s_142fdf5b0_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t local_28;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_142fdf5b0_32 *)sub_141083560(a2);
    if (v1 == NULL) {
        return;
    }
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_28, v1->f0x2b14_16, v1->f0x2b16_8);
    v2 = *(uint32_u *)&g_14a9b3f50;
    if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_28))))), 0, 0.5f, v2) == 0) {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_28, v1->f0x2b14_16, v1->f0x2b16_8);
        if ((uint8_t)sub_140763780(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_28))))), 0, 0.5f, v2) != 0) {
            a1->f0x864_8 = a1->f0x864_8 & 0xd7;
        }
    } else {
        v3 = a1->f0x864_8;
        if ((v3 & 0x10) == 0) {
            a1->f0x864_8 = v3 | 0x30;
        }
    }
    return;
}

int32_t sub_142fdf6a0(struct class_1463afad0 *a1, struct s_142fdf6a0_1 *a2)
{
    struct class_14633ab50 *v1;
    struct class_14633aab0 *v2;
    struct s_142fdf6a0_32 *v3;
    void *v4;
    struct s_142fdf6a0_33 *v5, *v6;
    uint32_t v7, v8, v9, v10, v16, v17, v18;
    uint64_t v11, v12, v13, v14;
    struct s_142fdf6a0_36 *v15;
    uint64_t local_58;
    uint8_t local_50[32];

    v1 = (struct class_14633ab50 *)a1->f0x448_64;
    v2 = (struct class_14633aab0 *)v1->f0x50_64;
    if (v2 != NULL) {
        if ((v2->f0x22c_8 & 2) != 0) {
            return 1;
        }
    }
    sub_140210500(((struct class_146657060 *)(v1)));
    v3 = (struct s_142fdf6a0_32 *)sub_1404f18e0(a2);
    if (v3 != NULL) {
        v4 = (void *)sub_144f97130(8);
        sub_141317f00(v4);
        a1->f0x458_64 = (uint64_t)v4;
        v5 = (struct s_142fdf6a0_33 *)v3->f0x48_64;
        v6 = ((struct s_1401ef860_0 *)(*(ptr_u *)v4));
        if (v6 != v5) {
            if (v5 != NULL) {
                v7 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v6 = ((struct s_1401ef860_0 *)(*(ptr_u *)v4));
            }
            if (v6 != NULL) {
                v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                if (v8 == 1) {
                    VCALL(v6, 0)(v6, 1);
                }
            }
            *(ptr_u *)v4 = v5;
            v6 = ((struct s_1401ef860_0 *)(*(ptr_u *)a1->f0x458_64));
        }
        sub_141317e70(v6, ((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x448_64 + 80))));
    }
    if ((uint8_t)sub_142fe6f00(a1, ((void *)(a1->f0x500_64))) == 0) {
        return 1;
    }
    v9 = a2->f0x9c_32;
    if ((*(uint8_t *)(sub_144e63d10(v9) + 564) & 0x40) != 0) {
        return 1;
    }
    if ((uint8_t)sub_144da28f0(v9) == 0) {
        v10 = v9;
    } else {
        sub_141ddd490(0x2e90c5d5, 0, 0);
        v10 = a2->f0x9c_32;
    }
    v11 = sub_144fa1860(v10) + 3648;
    v12 = *(uint64_u *)v11;
    v13 = v12 | 6;
    *(uint64_u *)v11 = v13;
    v14 = ((-(uint64_t)((uint32_t)((a1->f0x660_32 == 1) | a1->f0x860_8) & 1) ^ v12) & 0x100000000000) ^ v13;
    *(uint64_u *)v11 = v14;
    if ((a1->f0x822_8 & 0x10) != 0) {
        *(uint8_t *)local_50 = 1;
        sub_1408819c0(a2, 0x6436b840, local_50, (v14 & 0xffffffffffff0000) | 0x8000);
    }
    v15 = (struct s_142fdf6a0_36 *)sub_141083560(((struct class_1462e6510 *)(a2)));
    if (v15 != NULL) {
        sub_14501bda0(v15->f0x308_64, v15->f0x2a45_8, local_50, v15->f0x2b14_16, v15->f0x2b16_8);
        v16 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_50))))), 0, 0.5f, v16) != 0) {
            a1->f0x864_8 = a1->f0x864_8 | 8;
        } else {
            sub_14501bda0(v15->f0x308_64, v15->f0x2a45_8, &local_58, v15->f0x2b14_16, v15->f0x2b16_8);
            if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_58))))), 0, 0.5f, v16) != 0) {
                a1->f0x864_8 = a1->f0x864_8 | 8;
            }
        }
    }
    v17 = a1->f0x660_32;
    if ((uint8_t)sub_142fe5de0(v17, a1->f0x860_8) == 0) {
        v18 = v17;
    } else {
        *(ptr_u *)local_50 = &local_58;
        local_58 = (uint64_t)a2;
        *(ptr_u *)&local_50[8] = (void *)sub_142fe6f90;
        *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
        v18 = a1->f0x660_32;
    }
    if (v18 != 3) {
        return 0;
    }
    sub_141c129c0(a2, 4);
    return 0;
}

void sub_142fdf960(struct class_1463afad0 *a1)
{
    sub_1443bf1d0(((struct s_140395ba0_33 *)(((char *)((void *)a1)) + 1456)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

int32_t sub_142fdf990(struct class_1463afad0 *a1, struct s_142fdf990_1 *a2)
{
    struct s_142fdf990_32 *v1;
    bool v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v16, v20, v21, v22, v23, v24, v25, v26, v27,
        v47, v50, v53, v56, v59, v62, v65, v68, v71, v74, v77, v80, v83, v86, v89;
    uint8_t v10, v31, v38, v43, v44;
    float v14, v15, v32;
    struct s_14546b690_1 *v17;
    struct s_1440e2fd0_0 *v18;
    uint64_t v19, v34, v37, v48, v51, v54, v57, v60, v63, v66, v69, v72, v75, v78, v81, v84, v87, v90;
    uint32_t v28, v30, v33, v35, v39, v41, v42;
    struct s_142fdf990_36 *v29;
    struct s_14399feb0_0 *v36;
    struct s_142fdf990_34 *v40;
    struct s_142fdf990_35 *v45;
    struct class_14633ab50 *v46, *v49, *v52, *v55, *v58, *v61, *v64, *v67, *v70, *v73, *v76, *v79, *v82,
        *v85, *v88;
    uint8_t local_2e8[12];
    uint8_t local_2d8[32];
    uint8_t local_2b8[16];
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[32];
    uint8_t local_228[32];
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];

    v1 = (struct s_142fdf990_32 *)sub_144e63d10(a2->f0x9c_32);
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0;
        v4 = 0;
    } else {
        sub_144e40a00(v1, local_2d8);
        v3 = *(uint128_t *)local_2d8;
        v4 = *(uint32_u *)&local_2d8[8];
    }
    v5 = v_fmul32x4(v3, v3);
    v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = rsqrtps(v7);
    v9 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7);
    *(uint128_t *)(((char *)((void *)a1)) + 1712) = v_shuffle32x4(v_shuffle32x4(v9, v4, 0, 4, 2, 3), v9, 0, 1, 4, 4);
    sub_142fe5840(a1);
    v10 = a1->f0x280_8;
    if (v10 == 1) {
        v11 = *(uint128_t *)(((char *)((void *)a1)) + 608);
        local_278 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_278, &local_258);
        v12 = v_fsub32x4(v11, local_258);
        v13 = v_fmul32x4(v12, v12);
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        v15 = as_f32(rsqrtss(as_u32(v14)));
        v16 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32);
        if (__builtin_expect(!!(!(12.0f >= as_f32((uint32_t)v16))), 0)) {
            return 1;
        }
        v17 = (struct s_14546b690_1 *)sub_1440e0820(a1->f0x254_32, v10);
        if (v17 == NULL) {
            local_2a8 = v11;
            v18 = ((struct s_1440e2fd0_0 *)(((char *)((void *)a1)) + 800));
            v19 = (uint64_t)&local_2a8;
            v17 = NULL;
        } else {
            v20 = *(uint128_t *)(((char *)((void *)v17)) + 112);
            v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v22 = v_fadd32x4(v11, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v21, v21, 1, 3)), 0x4200000042000000, v_fneg32x4(v20)));
            v23 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)(((char *)((void *)v17)) + 64)), 0, 0, 1, 2, 7);
            v24 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)(((char *)((void *)v17)) + 96)), 0, 0, 1, 2, 7);
            v25 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)(((char *)((void *)v17)) + 80)), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v24, v25, 0, 2, 4, 6), v_shuffle32x4(v24, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v23, v25, 0, 2, 4, 6), v_shuffle32x4(v23, v25, 1, 3, 5, 7));
            local_2a8 = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
            v18 = ((struct s_1440e2fd0_0 *)(((char *)((void *)a1)) + 800));
            v19 = (uint64_t)&local_2a8;
        }
        sub_1440e2fd0(v18, ((void *)(v19)), v17, v16);
    }
    if (__builtin_expect(!!(a1->f0x660_32 == 1), 0)) {
        sub_140d30540(a2, 1, 0, 1);
        v28 = (uint32_t)(uint8_t)sub_1417dfe80(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x9c_32) + 3;
        if ((uint8_t)sub_1458a6da0(((struct class_1462e6510 *)(a2)), 15, v28, 0, 1) != 0) {
            v29 = (struct s_142fdf990_36 *)sub_144fa1860(a2->f0x9c_32);
            if (v29 != NULL) {
                v29->f0xe50_8 = v29->f0xe50_8 | 0x80;
            }
        }
        if (*(uint64_u *)&g_14ab56e38 == (uint64_t)a2) {
            sub_142d52d60(1);
        }
    }
    if ((uint8_t)sub_142fe5de0(a1->f0x660_32, a1->f0x860_8) != 0) {
        sub_141c129c0(a2, 4);
    }
    if ((uint8_t)sub_142fe5df0(a1) != 0) {
        v30 = a1->f0x820_32;
        if (((uint8_t)v30 & 2) == 0) {
            a1->f0x820_32 = v30 | 2;
        }
    }
    sub_142fe2680(a1, a2);
    sub_142fe60a0(a1);
    sub_142fded40(a1, local_2b8);
    if (v2) {
        v31 = 0;
    } else {
        v32 = *(float_u *)(v1->f0x928_64 + 40) + *(float_u *)&local_2b8[8];
        local_288 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_288, local_2d8);
        a1->f0x7d8_f32 = v32 - *(float_u *)&local_2d8[8];
        v33 = v1->f0x234_32 & 0x1000000;
        v31 = v33 >> 24;
        if (v33 != 0 && *(uint8_t *)&g_147f00a80 != 0) {
            v31 = 1;
            if ((a1->f0x820_8 & 0x10) == 0 && (int8_t)a1->f0x860_8 <= -1) {
                if (a1->f0x78c_f32 > *(float_u *)&g_147f00a84) {
                    return 1;
                }
            }
        }
    }
    local_268 = *(uint128_t *)local_2b8;
    if (__builtin_expect(!!((uint8_t)sub_145414f10(a2->f0x9c_32, ((struct s_1400044d0_16 *)(&local_268)), 0) != 0), 0)) {
        return 1;
    }
    if (a1->f0x25c_32 == 0) {
        v34 = sub_141d5eb60(((struct class_146657060 *)(a2)), *(uint32_u *)&g_149aa3194);
        v35 = a1->f0x820_32;
        if ((uint8_t)v34 != (uint8_t)((v35 >> 22) & 1)) {
            a1->f0x820_32 = (v35 & 0xffbfffff) | ((uint32_t)(uint8_t)v34 << 22);
        }
    }
    local_298 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_298, local_2d8);
    *(uint128_t *)(((char *)((void *)a1)) + 2128) = *(uint128_t *)local_2d8;
    sub_142fe6270(a1, a2, v31);
    v36 = (struct s_14399feb0_0 *)sub_14124c930(a2->f0x9c_32);
    if (v36 != NULL) {
        sub_14399feb0(v36);
    }
    if ((a1->f0x860_8 & 1) == 0) {
        v37 = (uint64_t)local_2d8;
    } else {
        v38 = a2->f0x30_8;
        v37 = ((uint64_t)(sub_1453df200(v38)));
        if (v37 == 0) {
            v37 = (uint64_t)local_2d8;
        } else {
            v39 = (uint32_t)sub_14413a270(a1->f0xa08_32);
            v40 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v38 << 3))));
            v41 = (uint32_t)(((uint64_t)a2 - v40->f0x0_64) / v40->f0x8_32) & 0x1ffff;
            v42 = *(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2));
            *(ptr_u *)local_2d8 = local_2e8;
            *(uint32_u *)local_2e8 = v39;
            *(ptr_u *)&local_2d8[8] = (void *)sub_142fe64c0;
            *(ptr_u *)&local_2d8[16] = (void *)sub_140ac0700;
            *(uint32_u *)&local_2e8[4] = (((uint32_t)v38 & 0x1f) << 17) | v41 | ((v42 << 5) & 0xffc00000);
            *(uint32_u *)&local_2e8[8] = 0;
            *(ptr_u *)&local_2d8[24] = (void *)sub_140004380;
            sub_1407e3090(((struct s_14002cd70_36 *)(v37)), a2, 0xcadd9676, local_2d8);
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0), 1)) {
        sub_142639d40();
    }
    v43 = a1->f0x862_8;
    v44 = v43;
    if ((v43 & 2) != 0) {
        v45 = (struct s_142fdf990_35 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v45 != NULL) {
            v45->f0x168_8 = v45->f0x168_8 | 4;
            v44 = a1->f0x862_8;
        }
    }
    a1->f0x862_8 = v44 & 0xfb;
    v46 = (struct class_14633ab50 *)a1->f0x448_64;
    *(ptr_u *)local_2e8 = (void *)sub_142fe65d0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2d8)), a1, 0, local_2e8, 8);
    v47 = *(uint128_u *)local_2d8;
    *(ptr_u *)&local_2d8[24] = (void *)sub_1403b4dc0;
    v48 = *(uint64_u *)&local_2d8[24];
    *(uint64_u *)&local_88[16] = *(uint64_u *)&local_2d8[16];
    *(uint64_u *)&local_88[24] = v48;
    *(uint128_u *)local_88 = v47;
    sub_140a53010(((struct s_14020d810_34 *)(v46->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2600)), 0xab120d43, local_88, 1);
    a1->f0x862_8 = a1->f0x862_8 & 0xf7;
    v49 = (struct class_14633ab50 *)a1->f0x448_64;
    *(ptr_u *)local_2e8 = (void *)sub_142fe65f0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2d8)), a1, 0, local_2e8, 8);
    *(ptr_u *)&local_2d8[24] = (void *)sub_1403b4dc0;
    v50 = *(uint128_u *)local_2d8;
    v51 = *(uint64_u *)&local_2d8[24];
    *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_2d8[16];
    *(uint64_u *)&local_a8[24] = v51;
    *(uint128_u *)local_a8 = v50;
    sub_140a53010(((struct s_14020d810_34 *)(v49->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2624)), 0xbde9df46, local_a8, 1);
    a1->f0x862_8 = a1->f0x862_8 & 0xef;
    v52 = (struct class_14633ab50 *)a1->f0x448_64;
    *(ptr_u *)local_2e8 = (void *)sub_142fe6610;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2d8)), a1, 0, local_2e8, 8);
    *(ptr_u *)&local_2d8[24] = (void *)sub_1403b4dc0;
    v53 = *(uint128_u *)local_2d8;
    v54 = *(uint64_u *)&local_2d8[24];
    *(uint64_u *)&local_c8[16] = *(uint64_u *)&local_2d8[16];
    *(uint64_u *)&local_c8[24] = v54;
    *(uint128_u *)local_c8 = v53;
    sub_140a53010(((struct s_14020d810_34 *)(v52->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2648)), 0xcc60dd73, local_c8, 1);
    a1->f0x862_8 = a1->f0x862_8 & 0xdf;
    v55 = (struct class_14633ab50 *)a1->f0x448_64;
    *(ptr_u *)local_2e8 = (void *)sub_142fe6630;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2d8)), a1, 0, local_2e8, 8);
    *(ptr_u *)&local_2d8[24] = (void *)sub_1403b4dc0;
    v56 = *(uint128_u *)local_2d8;
    v57 = *(uint64_u *)&local_2d8[24];
    *(uint64_u *)&local_e8[16] = *(uint64_u *)&local_2d8[16];
    *(uint64_u *)&local_e8[24] = v57;
    *(uint128_u *)local_e8 = v56;
    sub_140a53010(((struct s_14020d810_34 *)(v55->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2768)), 0x3c053304, local_e8, 1);
    a1->f0x862_8 = a1->f0x862_8 & 0x7f;
    v58 = (struct class_14633ab50 *)a1->f0x448_64;
    *(ptr_u *)local_2e8 = (void *)sub_142fe6640;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2d8)), a1, 0, local_2e8, 8);
    *(ptr_u *)&local_2d8[24] = (void *)sub_1403b4dc0;
    v59 = *(uint128_u *)local_2d8;
    v60 = *(uint64_u *)&local_2d8[24];
    *(uint64_u *)&local_108[16] = *(uint64_u *)&local_2d8[16];
    *(uint64_u *)&local_108[24] = v60;
    *(uint128_u *)local_108 = v59;
    sub_140a53010(((struct s_14020d810_34 *)(v58->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2792)), 0x500026bf, local_108, 1);
    a1->f0x863_8 = a1->f0x863_8 & 0xfd;
    v61 = (struct class_14633ab50 *)a1->f0x448_64;
    *(ptr_u *)local_2e8 = (void *)sub_142fe6650;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2d8)), a1, 0, local_2e8, 8);
    *(ptr_u *)&local_2d8[24] = (void *)sub_1403b4dc0;
    v62 = *(uint128_u *)local_2d8;
    v63 = *(uint64_u *)&local_2d8[24];
    *(uint64_u *)&local_128[16] = *(uint64_u *)&local_2d8[16];
    *(uint64_u *)&local_128[24] = v63;
    *(uint128_u *)local_128 = v62;
    sub_140a53010(((struct s_14020d810_34 *)(v61->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2672)), 0x83011d7b, local_128, 1);
    a1->f0x863_8 = a1->f0x863_8 & 0xfb;
    v64 = (struct class_14633ab50 *)a1->f0x448_64;
    *(ptr_u *)local_2e8 = (void *)sub_142fe6670;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2d8)), a1, 0, local_2e8, 8);
    *(ptr_u *)&local_2d8[24] = (void *)sub_1403b4dc0;
    v65 = *(uint128_u *)local_2d8;
    v66 = *(uint64_u *)&local_2d8[24];
    *(uint64_u *)&local_148[16] = *(uint64_u *)&local_2d8[16];
    *(uint64_u *)&local_148[24] = v66;
    *(uint128_u *)local_148 = v65;
    sub_140a53010(((struct s_14020d810_34 *)(v64->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2696)), 0xb44d698e, local_148, 1);
    a1->f0x863_8 = a1->f0x863_8 & 0xf7;
    v67 = (struct class_14633ab50 *)a1->f0x448_64;
    *(ptr_u *)local_2e8 = (void *)sub_142fe6690;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2d8)), a1, 0, local_2e8, 8);
    *(ptr_u *)&local_2d8[24] = (void *)sub_1403b4dc0;
    v68 = *(uint128_u *)local_2d8;
    v69 = *(uint64_u *)&local_2d8[24];
    *(uint64_u *)&local_168[16] = *(uint64_u *)&local_2d8[16];
    *(uint64_u *)&local_168[24] = v69;
    *(uint128_u *)local_168 = v68;
    sub_140a53010(((struct s_14020d810_34 *)(v67->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2816)), 0xf6c6887e, local_168, 1);
    a1->f0x863_8 = a1->f0x863_8 & 0xef;
    v70 = (struct class_14633ab50 *)a1->f0x448_64;
    *(ptr_u *)local_2e8 = (void *)sub_142fe66a0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2d8)), a1, 0, local_2e8, 8);
    *(ptr_u *)&local_2d8[24] = (void *)sub_1403b4dc0;
    v71 = *(uint128_u *)local_2d8;
    v72 = *(uint64_u *)&local_2d8[24];
    *(uint64_u *)&local_188[16] = *(uint64_u *)&local_2d8[16];
    *(uint64_u *)&local_188[24] = v72;
    *(uint128_u *)local_188 = v71;
    sub_140a53010(((struct s_14020d810_34 *)(v70->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2840)), 0xcd8b6b03, local_188, 1);
    a1->f0x863_8 = a1->f0x863_8 & 0xdf;
    v73 = (struct class_14633ab50 *)a1->f0x448_64;
    *(ptr_u *)local_2e8 = (void *)sub_142fe66b0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2d8)), a1, 0, local_2e8, 8);
    *(ptr_u *)&local_2d8[24] = (void *)sub_1403b4dc0;
    v74 = *(uint128_u *)local_2d8;
    v75 = *(uint64_u *)&local_2d8[24];
    *(uint64_u *)&local_1a8[16] = *(uint64_u *)&local_2d8[16];
    *(uint64_u *)&local_1a8[24] = v75;
    *(uint128_u *)local_1a8 = v74;
    sub_140a53010(((struct s_14020d810_34 *)(v73->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2864)), 0x19a9b860, local_1a8, 1);
    a1->f0x863_8 = a1->f0x863_8 & 0xbf;
    v76 = (struct class_14633ab50 *)a1->f0x448_64;
    *(ptr_u *)local_2e8 = (void *)sub_142fe66c0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2d8)), a1, 0, local_2e8, 8);
    *(ptr_u *)&local_2d8[24] = (void *)sub_1403b4dc0;
    v77 = *(uint128_u *)local_2d8;
    v78 = *(uint64_u *)&local_2d8[24];
    *(uint64_u *)&local_1c8[16] = *(uint64_u *)&local_2d8[16];
    *(uint64_u *)&local_1c8[24] = v78;
    *(uint128_u *)local_1c8 = v77;
    sub_140a53010(((struct s_14020d810_34 *)(v76->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2888)), 0xd06cfc70, local_1c8, 1);
    a1->f0x863_8 = a1->f0x863_8 & 0x7f;
    v79 = (struct class_14633ab50 *)a1->f0x448_64;
    *(ptr_u *)local_2e8 = (void *)sub_142fe66d0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2d8)), a1, 0, local_2e8, 8);
    *(ptr_u *)&local_2d8[24] = (void *)sub_1403b4dc0;
    v80 = *(uint128_u *)local_2d8;
    v81 = *(uint64_u *)&local_2d8[24];
    *(uint64_u *)&local_1e8[16] = *(uint64_u *)&local_2d8[16];
    *(uint64_u *)&local_1e8[24] = v81;
    *(uint128_u *)local_1e8 = v80;
    sub_140a53010(((struct s_14020d810_34 *)(v79->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2912)), 0x3a0a60f, local_1e8, 1);
    a1->f0x864_8 = a1->f0x864_8 & 0xfd;
    v82 = (struct class_14633ab50 *)a1->f0x448_64;
    *(ptr_u *)local_2e8 = (void *)sub_142fe66e0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2d8)), a1, 0, local_2e8, 8);
    *(ptr_u *)&local_2d8[24] = (void *)sub_1403b4dc0;
    v83 = *(uint128_u *)local_2d8;
    v84 = *(uint64_u *)&local_2d8[24];
    *(uint64_u *)&local_208[16] = *(uint64_u *)&local_2d8[16];
    *(uint64_u *)&local_208[24] = v84;
    *(uint128_u *)local_208 = v83;
    sub_140a53010(((struct s_14020d810_34 *)(v82->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2720)), 0x210e0f0b, local_208, 1);
    a1->f0x864_8 = a1->f0x864_8 & 0xfb;
    v85 = (struct class_14633ab50 *)a1->f0x448_64;
    *(ptr_u *)local_2e8 = (void *)sub_142fe6700;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2d8)), a1, 0, local_2e8, 8);
    *(ptr_u *)&local_2d8[24] = (void *)sub_1403b4dc0;
    v86 = *(uint128_u *)local_2d8;
    v87 = *(uint64_u *)&local_2d8[24];
    *(uint64_u *)&local_228[16] = *(uint64_u *)&local_2d8[16];
    *(uint64_u *)&local_228[24] = v87;
    *(uint128_u *)local_228 = v86;
    sub_140a53010(((struct s_14020d810_34 *)(v85->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2744)), 0x3c50eb34, local_228, 1);
    a1->f0x864_8 = a1->f0x864_8 & 0xfe;
    v88 = (struct class_14633ab50 *)a1->f0x448_64;
    *(ptr_u *)local_2e8 = (void *)sub_142fe6720;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2d8)), a1, 0, local_2e8, 8);
    *(ptr_u *)&local_2d8[24] = (void *)sub_1403b4dc0;
    v89 = *(uint128_u *)local_2d8;
    v90 = *(uint64_u *)&local_2d8[24];
    *(uint64_u *)&local_248[16] = *(uint64_u *)&local_2d8[16];
    *(uint64_u *)&local_248[24] = v90;
    *(uint128_u *)local_248 = v89;
    sub_140a53010(((struct s_14020d810_34 *)(v88->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2936)), 0xfa11b561, local_248, 1);
    return 0;
}

int32_t sub_142fe0600(struct class_1463afad0 *a1, struct s_142fe0600_1 *a2)
{
    uint64_t r12;
    uint32_t v1, v24, v25, v26, v27, v32, v46, v49, v54, v58, v63, v79, v89, v97, v112, v113;
    struct s_142fe0600_33 *v2;
    bool v3, v123;
    uint128_t v4, v5, v8, v28, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v61, v71, v73, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v109, v110, v115, v116, v117, v118, v119, v120;
    struct class_14633ab50 *v6;
    struct s_142fe2970_1 *v7;
    uint8_t v9, v10, v12, v20, v22, v23, v43, v47, v48, v56, v62, v64, v69, v70, v72, v76;
    uint64_t v11, v13, v14, v15, v16, v17, v18, v19, v21, v45, v51, v55, v59, v65, v68, v75, v78, v90,
        v99, v100, v101, v102, v104, v111, v114, v124;
    void *v29, *v30, *v74, *v98, *v106, *v108, *v125, *v126;
    struct s_142fe0600_35 *v44;
    struct s_142fe0600_36 *v50;
    float v52, v53, v77, v122;
    struct s_14154c5b0_0 *v57;
    struct class_14655f2f0 *v60;
    struct s_142fe0600_38 *v66;
    struct s_142fe0600_39 *v67;
    v256_t v91, v92, v93, v94, v95, v96;
    uint16_t v103;
    struct s_142fe0600_46 *v105, *v107;
    struct s_142fe0600_45 *v121;
    uint8_t local_f0b;
    uint8_t local_f0a;
    uint8_t local_f09;
    uint8_t local_f08[37];
    uint32_t local_edc;
    uint8_t local_ed8[41];
    uint128_t local_ea8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint8_t local_e28[48];
    uint8_t local_de8[1173];
    uint8_t local_948[400];
    uint8_t local_7b8[572];
    uint8_t local_578[40];
    uint8_t local_550[1240];

    sub_1443bf1d0(((struct s_140395ba0_33 *)(((char *)((void *)a1)) + 1456)), a2);
    v1 = a2->f0x9c_32;
    v2 = (struct s_142fe0600_33 *)sub_144e63d10(v1);
    v3 = v2 == NULL;
    if (!v3) {
        if (*(uint8_t *)&g_147f00a80 != 0 && (v2->f0x237_8 & 1) != 0 && (int8_t)a1->f0x860_8 <= -1) {
            if (a1->f0x78c_f32 > *(float_u *)&g_147f00a84) {
                return 1;
            }
        }
    }
    if (__builtin_expect(!!(sub_144de6230(v1) != 0), 1)) {
        v4 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)a2)) + 96), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (0.9f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
            *(ptr_u *)local_de8 = local_578;
            *(ptr_u *)&local_de8[8] = (void *)sub_1424ff560;
            *(ptr_u *)local_578 = a2;
            *(ptr_u *)&local_de8[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_de8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_de8)));
            a1->f0x860_8 = a1->f0x860_8 & 0xf7;
        }
    }
    v6 = (struct class_14633ab50 *)a1->f0x448_64;
    if (v6->f0x50_64 == 0) {
        return 0;
    }
    if ((a1->f0x861_8 & 0x30) == 16) {
        v7 = (struct s_142fe2970_1 *)sub_142fdeb50(((void *)(a1->f0x430_64)), v6);
        ((void (*)(FD_ANYARGS))sub_142fded30)(*(uint64_u *)(a1->f0x448_64 + 80),   &v8);
        if ((a1->f0x860_8 & 2) != 0) {
            v9 = a1->f0x862_8;
            if ((v9 & 4) != 0) {
                v10 = v9;
            } else {
                v11 = sub_142fe2970(0xab120d43, v7, v8);
                v12 = (a1->f0x862_8 & 0xfb) | ((uint8_t)v11 << 2);
                a1->f0x862_8 = v12;
                v10 = v12;
            }
            if ((v10 & 0x10) == 0) {
                v13 = sub_142fe2970(0xcc60dd73, v7, v8);
                a1->f0x862_8 = (a1->f0x862_8 & 0xef) | ((uint8_t)v13 << 4);
            }
            if ((a1->f0x863_8 & 4) == 0) {
                v14 = sub_142fe2970(0xb44d698e, v7, v8);
                a1->f0x863_8 = (a1->f0x863_8 & 0xfb) | ((uint8_t)v14 << 2);
            }
            v15 = sub_142fe2970(0xcd8b6b03, v7, v8);
            a1->f0x863_8 = (a1->f0x863_8 & 0xef) | ((uint8_t)v15 << 4);
            v16 = sub_142fe2970(0x19a9b860, v7, v8);
            a1->f0x863_8 = (a1->f0x863_8 & 0xdf) | ((uint8_t)v16 << 5);
            v17 = sub_142fe2970(0xd06cfc70, v7, v8);
            a1->f0x863_8 = (a1->f0x863_8 & 0xbf) | ((uint8_t)v17 << 6);
            v18 = sub_142fe2970(0x3a0a60f, v7, v8);
            a1->f0x863_8 = (a1->f0x863_8 & 0x7f) | ((uint8_t)v18 << 7);
            v19 = sub_142fe2970(0xfa11b561, v7, v8);
            v20 = a1->f0x864_8 & 0xfe;
        } else {
            v21 = sub_142fe2970(0x3c50eb34, v7, v8);
            v20 = a1->f0x864_8 & 0xfb;
            v19 = (v21 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v21 << 2);
        }
        a1->f0x864_8 = v20 | (uint8_t)v19;
    }
    v22 = a1->f0x861_8;
    if ((v22 & 0x20) != 0) {
        a1->f0x861_8 = v22 & 0xdf;
    }
    if ((a1->f0x864_8 & 6) == 0) {
        v23 = 0;
    } else if ((a1->f0x860_8 & 2) != 0) {
        v23 = 0;
    } else {
        sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2720)));
        sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2744)));
        sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2672)));
        v24 = a1->f0x820_32;
        if ((v24 >> 22) & 1) {
            sub_1442e0970(((struct class_1462e6510 *)(a2)), 35, 2, *(uint32_u *)&g_149aa3198);
            return 0;
        }
        if ((v24 >> 30) & 1) {
            sub_14433db30(((struct class_1462e6510 *)(a2)));
            return 0;
        }
        a1->f0x864_8 = a1->f0x864_8 | 2;
        v25 = *(uint32_u *)&g_14abbef40;
        a1->f0x860_8 = a1->f0x860_8 | 6;
        a1->f0x7d4_32 = v25;
        if (!v3) {
            v2->f0x234_8 = v2->f0x234_8 & 0xdf;
            sub_1411b3c40(v2, 1);
            v2->f0x237_8 = v2->f0x237_8 | 0x10;
        }
        sub_142fe2bd0(a1, a2);
        if ((uint8_t)sub_144e2c670(0x6ff3d253) == 0) {
            v26 = a1->f0x820_32;
            if ((uint8_t)sub_140e00190(v26) == 0) {
                v23 = v26;
                goto L_b33;
            }
        }
        v27 = a2->f0x9c_32;
        v28 = (uint128_t)as_u32(a1->f0x608_f32 - a1->f0x5f8_f32);
        v29 = ((char *)((void *)a1)) + 1536;
        v30 = ((char *)((void *)a1)) + 1520;
        v31 = v_fsub32x4(*(uint128_t *)v29, *(uint128_u *)v30);
        local_e68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_143483fb0(local_de8, &local_e68, v27);
        *(uint128_t *)v30 = *(uint128_t *)local_de8;
        v32 = a1->f0x820_32;
        if ((a1->f0x640_8 & 1) != 0) {
            v23 = v32;
        } else if ((uint8_t)sub_140e00190(v32) != 0) {
            v23 = v32;
        } else {
            v33 = v_fmul32x4(v31, v31);
            v34 = (uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
            v36 = rsqrtps(v35);
            v37 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v38 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35);
            v39 = v_fmul32x4(v37, v37);
            v40 = (uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
            v42 = rsqrtps(v41);
            *(uint128_t *)v29 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v37, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42)), v_shuffle32x4(v38, v38, 0, 0, 0, 0)), 4, 5, 2, 3), *(uint128_u *)v30);
            v23 = v32;
        }
    L_b33:
        if ((v23 & 0x10) != 0) {
            sub_142fe2d50(a1, a2);
            if ((a1->f0x861_8 & 0x40) == 0) {
                v43 = *(uint8_t *)(sub_144e59150(a2->f0x9c_32) + 43);
                if (__builtin_expect(!!((((v43 & 2) >> 1) & (v43 ^ 1)) != 0), 1)) {
                    v44 = (struct s_142fe0600_35 *)sub_141083560(((struct class_1462e6510 *)(a2)));
                    if (v44 == NULL) {
                        v45 = 1;
                    } else {
                        sub_14501bda0(v44->f0x308_64, v44->f0x2a45_8, local_de8, v44->f0x2b14_16, v44->f0x2b16_8);
                        v46 = *(uint32_u *)&g_14a9b3f50;
                        v45 = (uint32_t)(uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_de8))))), 0, 0.5f, v46) + 1;
                        v23 = v46;
                    }
                    if ((uint32_t)v45 != a1->f0x9f0_32) {
                        a1->f0x9f0_32 = v45;
                    }
                } else {
                    v45 = a1->f0x9f0_32;
                }
                sub_142fe3310(a1, a2, v45);
                a1->f0x861_8 = a1->f0x861_8 | 0x40;
            }
        } else {
            local_e78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_e78, local_de8);
            a1->f0x770_32 = *(uint32_u *)&local_de8[8];
            sub_142fe3530(a1, a2);
        }
    }
    v47 = a1->f0x860_8;
    v48 = v47;
    if ((((v47 & 2) >> 1) | v3) == 0) {
        v49 = v2->f0x234_32;
        if (!((v49 >> 28) & 1)) {
            v2->f0x234_32 = v49 | 0x10000000;
            v48 = a1->f0x860_8;
        }
    }
    v50 = (struct s_142fe0600_36 *)sub_145203940(a2->f0x9c_32);
    if (v50 != NULL && (v48 & 1) == 0 && a1->f0x660_32 != 1) {
        if ((v50->f0xbb0_8 & 1) != 0) {
            return 1;
        }
    }
    sub_142fdce00(a1);
    v51 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
    if (v51 != 0) {
        sub_1452448d0(((struct s_140030e40_0 *)(sub_144ecfea0(((void *)(v51))))), local_de8);
        v52 = *(float_u *)&local_de8[8];
        v53 = a1->f0x768_f32 - v52;
        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v53) ^ u128(0x8000000080000000, 0x8000000080000000))), v53) > 0.5f) {
            sub_142fe3da0(a1, a2, ((struct s_1440e13b0_0 *)(((char *)((void *)a1)) + 800)));
            sub_142fe2680(a1, a2);
            a1->f0x768_f32 = v52;
        }
    }
    if ((a1->f0x860_8 & 1) != 0 && *(uint64_u *)(a1->f0x448_64 + 80) != 0) {
        if (*(uint32_u *)(((char *)(sub_144d9f7c0(a2->f0x9c_32))) + 5872) != 0x4848cded) {
            a1->f0x861_8 = a1->f0x861_8 | 1;
        }
    }
    local_f0a = 0;
    local_f09 = 0;
    local_f0b = 0;
    if (__builtin_expect(!!((uint8_t)sub_142fe3f30(a1, a2, &local_f09, &local_f0b, ((uint64_t)(&local_f0a))) == 0), 1)) {
        v54 = a2->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v54) == 0) {
        } else {
            v55 = ((uint64_t)(sub_1450f21c0(v54)));
            if (v55 == 0) {
            } else {
                v56 = a1->f0x864_8;
                v57 = (struct s_14154c5b0_0 *)sub_144f59270(((void *)(v55)));
                if (__builtin_expect(!!((v56 & 1) == 0), 0)) {
                    sub_14154c5a0(local_de8);
                    if (sub_14154c5b0(v57, *(uint32_u *)local_de8) != 0) {
                        sub_142fde9b0(a2);
                    }
                } else {
                    sub_14154c5a0(local_de8);
                    if (sub_14154c5b0(v57, *(uint32_u *)local_de8) == 0) {
                        v58 = a2->f0x9c_32;
                        v59 = sub_144ef6280(v58);
                        if ((*(uint8_t *)(v59 + 96) & 0x10) != 0 || (*(uint8_t *)(v59 + 236) & 0x10) != 0) {
                        } else {
                            sub_142fe4090(v58);
                        }
                    }
                }
            }
        }
        v60 = (struct class_14655f2f0 *)sub_142fdeb50(((void *)(a1->f0x430_64)), ((struct class_14633ab50 *)(a1->f0x448_64)));
        ((void (*)(FD_ANYARGS))sub_142fded30)(*(uint64_u *)(a1->f0x448_64 + 80),   &v61);
        if (local_f09 == 0) {
            v62 = local_f0b;
            if (__builtin_expect(!!(v62 == 0), 0)) {
                v63 = 0;
                goto L_b90;
            }
            v64 = v62;
        } else {
            v65 = sub_142fe41b0(a1, a2);
            if ((uint8_t)v65 != 0) {
                if ((~a1->f0x860_8 & (a1->f0x660_32 != 1)) == 0 && a1->f0xa08_32 != 0) {
                    if ((uint8_t)sub_14108e920(a1->f0x550_32, a1->f0x5a0_64) == 0) goto L_b77;
                }
                if ((uint8_t)sub_1440e4210(((struct s_141a153e0_0 *)(((char *)((void *)a1)) + 1296))) == 0) {
                L_b77:
                    if ((uint8_t)sub_142fe2790(a2, 1) != 0) {
                        return 0;
                    }
                }
                if (!v3) {
                    v2->f0x224_8 = v2->f0x224_8 | 0x80;
                }
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
                v63 = 0;
                goto L_b90;
            }
            v64 = local_f0b;
        }
        if ((v64 & 1) == 0) {
            v63 = 0;
        } else if ((a1->f0x820_8 & 0x10) != 0 && !(as_f32((uint32_t)v61) > 0.99f) && (a1->f0x862_8 & 8) == 0) {
            v63 = 0;
        } else {
            v63 = (r12 & 0xffffffffffffff00) | 1;
        }
    L_b90:
        v66 = (struct s_142fe0600_38 *)sub_144eda820(a2->f0x9c_32);
        if (__builtin_expect(!!((uint8_t)sub_144e2c670(0xaad909a2) != 0 && v66 != NULL), 1)) {
            if ((a1->f0x820_32 & 1) == 0) {
                if ((v66->f0x10_8 & 8) == 0) {
                    if ((a1->f0x864_8 & 8) == 0) {
                        if (a1->f0xd8_f32 >= 0.2f) {
                            v67 = (struct s_142fe0600_39 *)sub_141083560(((struct class_1462e6510 *)(a2)));
                            if (v67 != NULL) {
                                sub_14501bda0(v67->f0x308_64, v67->f0x2a45_8, local_de8, v67->f0x2f24_16, v67->f0x2f26_8);
                                v68 = sub_1407ccb90(((struct s_140250010_38 *)(*(uint64_u *)local_de8)));
                                if ((uint8_t)v68 != 0) {
                                    v69 = a1->f0x860_8;
                                    if ((v69 & 1) == 0) {
                                        v70 = v69;
                                        a1->f0x860_8 = v70 | 0x40;
                                    } else {
                                        ((uint128_t (*)(FD_ANYARGS))sub_142f89290)(a2,   &v71);
                                        if (1e-6f > as_f32((uint32_t)v71)) {
                                            v72 = a1->f0x860_8;
                                            a1->f0x860_8 = v72 | 0x40;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                        sub_1455db8cc(&g_14ab767b8);
                        if (*(uint32_u *)&g_14ab767b8 == -1) {
                            *(uint64_u *)&g_14ab767a0 = 0;
                            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                            sub_1455db934(&g_14ab767b8);
                        }
                    }
                    v73 = *(uint128_u *)&g_14ab767a0;
                    *(uint64_u *)&local_de8[48] = *(uint64_u *)&g_14ab767b0;
                    *(uint128_u *)&local_de8[32] = v73;
                    *(ptr_u *)local_de8 = local_de8;
                    *(uint32_u *)&local_de8[8] = 5;
                    *(uint32_u *)&local_de8[24] = 0;
                    *(uint8_t *)&local_de8[28] = 0;
                    *(uint64_u *)&local_de8[16] = 0xffffffff00000000;
                    *(uint32_u *)&local_de8[56] = 0;
                    sub_1451eda70(((struct s_1403315c0_1 *)(local_de8)));
                    if (__builtin_expect(!!((a1->f0x860_8 & 0x40) != 0), 0)) {
                        if (a1->f0xd8_f32 >= 0.2f) {
                            if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(a2)), ((struct s_1403315c0_1 *)(local_de8))) != 0) {
                                if ((uint8_t)sub_144fb28c0(a2->f0x9c_32) != 0) {
                                    if (sub_1453df200(a2->f0x30_8) != 0) {
                                        v74 = (void *)VCALL(a2, 45)(a2, 1);
                                        if (v74 != NULL) {
                                            v75 = ((uint64_t)(sub_1452cd000(((struct class_1461d2350 *)(VCALL(v74, 44)(v74))), 0xe41402ca)));
                                            if (v75 != 0) {
                                                sub_142ab22d0(((struct s_140322280_0 *)(v75 + 392)), 0);
                                            }
                                        }
                                    }
                                }
                                sub_1458fff20(a2->f0x9c_32, 500, 0xea60, 1);
                            }
                        }
                    }
                }
            }
        }
        if ((a1->f0x860_8 & 2) != 0 && (a1->f0x820_8 & 0x10) == 0) {
            if (as_f32((uint32_t)v61) > as_f32((uint32_t)sub_142fdeb70(v60))) {
                if (local_f0b != 0) {
                    v76 = 1;
                } else {
                    v77 = a1->f0x770_f32;
                    local_e88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_e88, local_de8);
                    v76 = v77 - *(float_u *)&local_de8[8] > 1.0f;
                }
                local_edc = 0;
                *(v256_u *)&local_ed8[9] = v256(0, 0, 0, 0);
                *(v256_u *)local_ed8 = v256(0, 0, 0, 0);
                v78 = sub_14108e920(a1->f0x550_32, a1->f0x5a0_64);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v78 = (uint32_t)v78;
                }
                if (((uint8_t)sub_14147cd20(a2, &local_edc, *(uint32_u *)&g_14a94baa4, 0.0f, 0xff7fffff, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768), (uint8_t)v78, ((uint64_t)(local_ed8)), 0) & v76) != 1) {
                    v79 = v63;
                } else {
                    if (v60 != NULL) {
                        sub_1458f8f60(((struct s_140005a50_0 *)(local_de8)), v60, v61, 1.0f);
                        v80 = *(uint32_u *)local_de8;
                        v81 = *(uint32_u *)&local_de8[4];
                        v82 = *(uint32_u *)&local_de8[8];
                        v83 = v_fmuladd32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 96), v_fmuladd32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 80), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 64))));
                    } else {
                        v83 = 0;
                    }
                    local_e98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_e98, &local_e48);
                    ((void (*)(FD_ANYARGS))sub_14147d0f0)(a2,   &v84);
                    v85 = local_e48;
                    v86 = v_shuffle64x2(v83, v83, 1, 2);
                    *(ptr_u *)local_f08 = local_e28;
                    *(uint128_u *)&local_f08[8] = 0;
                    v87 = v84 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v88 = v_shuffle32x4(v83, v_select32x4(insert128(v86, (uint32_t)-(int32_t)(as_f32((uint32_t)v86) < as_f32((uint32_t)v87)), 0, 32), v87, insert128(v84, as_u32(f32_min_x86(as_f32((uint32_t)v84), as_f32((uint32_t)v86))), 0, 32)), 0, 1, 4, 3);
                    *(v256_u *)&local_e28[16] = v256(0, 0, 0, 0);
                    *(v256_u *)local_e28 = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_e28[32] = 0xffffffff00000000;
                    *(uint16_u *)&local_e28[40] = 0xffff;
                    *(uint64_u *)&local_f08[24] = 0x1ffffffff;
                    *(uint32_u *)&local_f08[32] = 0;
                    *(uint32_u *)&local_948[368] = 0;
                    *(uint128_u *)&local_948[376] = 0;
                    *(ptr_u *)&local_948[392] = local_7b8;
                    *(uint32_u *)&local_948[384] = 6;
                    *(uint64_u *)&local_7b8[48] = 128;
                    *(uint8_t *)&local_f08[36] = 0;
                    *(uint32_u *)&local_7b8[568] = 0;
                    sub_1405ca410(((struct s_14010a590_0 *)(local_578)));
                    if (*(uint8_t *)(*(uint64_u *)local_578 + 30) != 3) {
                        memcpy(local_de8, local_578, 1280);
                    } else {
                        v89 = *(uint32_u *)&local_578[36];
                        *(v256_u *)local_de8 = *(v256_u *)local_578;
                        *(uint64_u *)&local_de8[32] = 256;
                        if (v89 != 0) {
                            v90 = (uint64_t)v89 << 2;
                            if (v89 >= 257) {
                                *(uint32_u *)&local_de8[32] = v89;
                            }
                            memcpy(&local_de8[40], local_550, v90);
                            *(uint32_u *)&local_de8[36] = v89;
                        }
                        v91 = *(v256_u *)&local_550[1024];
                        v92 = *(v256_u *)&local_550[1101];
                        v93 = *(v256_u *)&local_550[1088];
                        *(v256_u *)&local_de8[1096] = *(v256_u *)&local_550[1056];
                        v94 = *(v256_u *)&local_550[1144];
                        *(v256_u *)&local_de8[1141] = v92;
                        *(v256_u *)&local_de8[1128] = v93;
                        *(v256_u *)&local_de8[1064] = v91;
                        v95 = *(v256_u *)&local_550[1176];
                        *(v256_u *)local_948 = v94;
                        v96 = *(v256_u *)&local_550[1208];
                        *(v256_u *)&local_948[32] = v95;
                        *(v256_u *)&local_948[64] = v96;
                    }
                    v97 = *(uint32_u *)&local_f08[32];
                    *(ptr_u *)local_de8 = local_948;
                    *(ptr_u *)&local_948[376] = local_f08;
                    if (__builtin_expect(!!(v97 == 3), 0)) {
                        sub_144e71130(*(uint32_u *)&local_f08[24]);
                        *(uint16_u *)&local_f08[30] = 0;
                        *(uint32_u *)&local_f08[32] = 0;
                        v98 = *(ptr_u *)local_f08;
                        if (v98 == NULL) goto L_b173;
                        memset(v98, 0, (uint32_t)*(uint16_u *)&local_f08[28] << 6);
                        if (*(uint16_u *)&local_f08[28] != 0) {
                            v99 = 0;
                            v100 = 42;
                            do {
                                v99 = v99 + 1;
                                v101 = *(uint64_u *)local_f08 + v100;
                                *(uint64_u *)(v101 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v101 = 0;
                                *(uint16_u *)(v101 - 2) = 0xffff;
                                v100 = v100 + 64;
                            } while (v99 < *(uint16_u *)&local_f08[28]);
                        }
                    }
                    v102 = *(uint64_u *)local_f08;
                    if (__builtin_expect(!!(v102 == 0), 0)) {
                    L_b173:
                        sub_144ec6720();
                        v103 = *(uint16_u *)&local_f08[28];
                        v104 = (uint32_t)v103 << 6;
                        v105 = (struct s_142fe0600_46 *)sub_144f97130(v104);
                        if (__builtin_expect(!!(v103 != 0 && v105 != NULL), 1)) {
                            v106 = ((char *)((void *)v105)) + v104;
                            v107 = v105;
                            do {
                                *(v256_u *)(((char *)((void *)v107)) + 16) = v256(0, 0, 0, 0);
                                *(v256_u *)v107 = v256(0, 0, 0, 0);
                                v107->f0x20_64 = 0xffffffff00000000;
                                v107->f0x28_16 = 0xffff;
                                v107 = ((struct s_142fe0600_46 *)(((char *)((void *)v107)) + 64));
                            } while (v107 != v106);
                        }
                        *(ptr_u *)local_f08 = v105;
                        sub_144ec6670();
                        *(uint8_t *)&local_f08[36] = 1;
                        v102 = *(uint64_u *)local_f08;
                    }
                    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_de8)), ((void *)(v102)), *(uint16_u *)&local_f08[28], 0);
                    *(ptr_u *)(*(uint64_u *)local_de8 + 16) = local_f08;
                    v108 = (void *)sub_144febb80(local_de8);
                    *(uint128_t *)local_578 = v85;
                    *(uint128_t *)&local_578[16] = v_fadd32x4(v88, v85);
                    local_e38 = u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd);
                    ((void (*)(FD_ANYARGS))sub_1453159b0)(v108, local_578, &local_e38, 0);
                    *(uint64_u *)&local_de8[1136] = 0xe112ac4;
                    ((void (*)(FD_ANYARGS))sub_144f64030)(local_de8, a1->f0x10_64, 0, 0);
                    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_de8)), 0) == 0) {
                        v79 = ((uint64_t)local_f08 & 0xffffffffffffff00) | 1;
                    } else {
                        v110 = *(uint128_t *)&local_e28[16];
                        v109 = *(uint128_t *)local_e28;
                        *(uint128_t *)local_ed8 = v109;
                        *(uint128_t *)&local_ed8[16] = v110;
                        *(uint32_u *)&local_ed8[32] = (uint32_t)(v110 >> 96);
                        *(uint32_u *)&local_ed8[36] = (uint32_t)(v109 >> 96);
                        *(uint8_t *)&local_ed8[40] = 1;
                        v79 = v63;
                    }
                    *(uint64_u *)&local_7b8[48] = 128;
                    *(uint32_u *)&local_948[388] = 0;
                    v111 = *(uint64_u *)&local_948[392];
                    if (__builtin_expect(!!((uint64_t)local_7b8 != v111 && v111 != 0), 1)) {
                        sub_144d9c130(v111);
                    }
                    *(uint32_u *)&local_948[384] = 6;
                    *(uint64_u *)&local_948[392] = 0;
                    sub_144f67c80(((struct s_140095710_0 *)(local_de8)));
                    sub_144e510e0(((struct class_1463708a0 *)(local_f08)));
                }
                sub_14147c6c0(a2->f0x9c_32, ((struct s_1409e96b0_0 *)(local_ed8)));
                v63 = v79;
            }
        }
        v112 = a2->f0x9c_32;
        if ((a1->f0x640_8 & 1) == 0) {
            v113 = v112;
        } else {
            v114 = sub_144e6ea40(v112);
            if (v114 == 0) {
                v113 = v112;
            } else {
                local_ea8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_ea8, &local_e58);
                v115 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1568), local_e58);
                v116 = v_shuffle32x4(v_fmul32x4(v115, v115), 0, 0, 1, 2, 7);
                v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                v119 = rsqrtps(v118);
                v120 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v119, v119), v118), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v119, v119), v115);
                *(uint32_u *)local_de8 = (uint32_t)as_u128(asinf(v_shuffle64x2(v120, v120, 1, 2)));
                sub_14017c310(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v114))))), 0x8dff6f83, local_de8, 0x8000);
                v113 = a2->f0x9c_32;
            }
        }
        v121 = (struct s_142fe0600_45 *)sub_144dd1230(v113);
        if (v121 != NULL) {
            v122 = v121->f0x44_f32;
            v123 = f32_unordered(v122, 1.0f);
            if (__builtin_expect(!!(!f32_lessgreater(v122, 1.0f) && !v123 && (a1->f0x860_8 & 1) == 0), 0)) {
                v124 = sub_14108e920(a1->f0x550_32, a1->f0x5a0_64);
                if (!v3 && (uint8_t)v124 == 0) {
                    if ((uint8_t)sub_140b76770(((struct s_140b73e00_0 *)(((char *)((void *)v2)) + 576)), 0.0, 0, __noarg) != 0) {
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
                        return 0;
                    }
                }
            }
        }
        if ((uint8_t)v63 == 0) {
            v125 = ((char *)((void *)a1)) + 1296;
            if ((uint8_t)sub_141c09160(((struct s_14158c260_34 *)(v125))) == 0) {
                if ((uint8_t)sub_1440e4250(((struct s_141a153e0_0 *)(v125))) == 0) {
                    if (a1->f0xd4_f32 > 10.0f) {
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
                    }
                    if (a1->f0x660_32 != 1) {
                        return 0;
                    }
                    v126 = (void *)sub_144e6ea40(a2->f0x9c_32);
                    if (v126 == NULL) {
                        return 0;
                    }
                    sub_140c5aec0(v126, 0x7e804aeb, 1, 1000);
                    return 0;
                }
            }
        }
        if (local_f0a == 1 && (a1->f0x860_8 & 1) != 0) {
            if ((uint8_t)sub_142fe2790(a2, 0) != 0) {
                return 0;
            }
        }
        if (a1->f0x660_32 != 1) {
            sub_142fe4260(a1, a2);
        } else {
            a1->f0x861_8 = a1->f0x861_8 | 0x80;
        }
    } else {
        a1->f0x861_8 = a1->f0x861_8 | 0x30;
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    return 0;
}

void sub_142fe1910(struct class_1463afad0 *a1, struct s_142fde9b0_0 *a2)
{
    sub_142fde8c0(a1);
    sub_142fde9b0(a2); return;
}

int32_t sub_142fe1930(struct class_1463afad0 *a1, struct s_142fe1930_1 *a2)
{
    uint64_t v1, v2, v7, v12, v14;
    uint128_t v3, v4, v6;
    float v5, v18, v19, v20, v21, v22;
    uint32_t v8, v10;
    struct s_142fe1930_32 *v9;
    struct s_1411b3c40_0 *v11;
    struct s_1418f00b0_0 *v13;
    struct s_142fe1930_33 *v15;
    uint8_t v16;
    bool v17;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[96];
    uint8_t local_160[258];

    v1 = sub_1458c77f0(a2, a1->f0x5b4_32, -0.1f);
    if ((uint8_t)v1 == 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v2 = sub_142fe1d90(a2, 1.0f, 0.125f);
    }
    if (a1->f0x970_8 != (uint8_t)v2) {
        a1->f0x970_8 = v2;
    }
    local_1e8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_1e8, &local_1d8);
    v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 2128), local_1d8);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = *(float_u *)&g_14a94b5bc;
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) >= v5 * v5) {
        v7 = sub_144f3aef0(a2->f0x9c_32);
        if (v7 != 0) {
            sub_145478af0(((void *)(v7 + 16)), 102, *(uint32_u *)&g_14abbef40);
        }
    }
    a1->f0x860_8 = a1->f0x860_8 & 0xf9;
    v8 = a2->f0x9c_32;
    v9 = (struct s_142fe1930_32 *)sub_144e63d10(v8);
    if (v9 == NULL) {
        v10 = v8;
    } else {
        v9->f0x237_8 = v9->f0x237_8 & 0xef;
        v10 = a2->f0x9c_32;
    }
    v11 = (struct s_1411b3c40_0 *)sub_144e63d10(v10);
    if (v11 != NULL) {
        sub_1411b3c40(v11, 0);
        v10 = a2->f0x9c_32;
    }
    if ((uint8_t)sub_144dd11b0(v10) != 0) {
        *(ptr_u *)local_160 = local_1c8;
        *(ptr_u *)local_1c8 = a2;
        *(ptr_u *)&local_160[8] = (void *)sub_142fe2650;
        *(ptr_u *)&local_160[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_160[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_160)));
        v12 = ((uint64_t)(sub_1450f21c0(a2->f0x9c_32)));
        if (v12 != 0) {
            v13 = (struct s_1418f00b0_0 *)sub_144f59270(((void *)(v12)));
            sub_14154c5a0(local_160);
            sub_1418f00b0(v13, *(uint32_u *)local_160);
        }
    }
    sub_142fe2680(a1, a2);
    if ((uint8_t)sub_142fd5d50(((struct class_1462e6510 *)(a2)), 0.0, 0.0) != 0) {
        if ((uint8_t)sub_142fe2790(a2, 1) != 0) {
            return 0;
        }
    }
    v14 = (__clobbered_r9 & 0xffffffffffff0000) | 2;
    sub_141adc3c0(a2, 0x33247b79, ((char *)((void *)a1)) + 1080, v14);
    *(uint32_u *)local_160 = a1->f0xa08_32;
    sub_145d261f0(a2, 0xed680b77, ((uint64_t)(local_160)), v14);
    v15 = (struct s_142fe1930_33 *)sub_144e63d10(a2->f0x9c_32);
    if (v15 == NULL) {
        v16 = 0;
    } else {
        v16 = v15->f0x237_8 & 1;
    }
    v17 = (a1->f0x863_8 & 0x40) == 0;
    v18 = as_f32((uint32_t)as_u128(acosf(a1->f0x7b8_32))) * 57.295776f;
    if ((int8_t)a1->f0x860_8 < 0) {
        v19 = 20.0f;
    } else {
        v19 = 0.0f;
    }
    if (v16 == 0) {
        v19 = 0.0f;
    }
    v20 = v19 + as_f32(as_u32(v18) & 0x7fffffff);
    *(uint64_u *)&local_1c8[32] = 0;
    *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1c8[40] = 3;
    *(uint8_t *)&local_1c8[44] = 0;
    *(v256_u *)&local_1c8[48] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1c8[80] = 0;
    *(uint64_u *)&local_1c8[88] = 0xbf800000;
    sub_142fdddb0(a1, ((struct s_142fdddb0_1 *)(local_1c8)), a1->f0x664_32);
    *(uint16_u *)local_160 = 0;
    *(uint8_t *)&local_160[2] = 1;
    *(v256_u *)&local_160[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_160[72] = 0;
    *(v256_u *)&local_160[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_160[112] = 0;
    *(v256_u *)&local_160[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_160, 0, a2);
    sub_141015ba0(((struct s_140a7ba40_1 *)(local_160)), local_1c8);
    v21 = a1->f0x6e8_f32;
    if ((a1->f0x864_8 & 2) == 0) {
        v22 = 0.0f;
    } else {
        v22 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1->f0x7d4_32) * 0.001f;
    }
    sub_1440e4190(((struct s_14158c260_34 *)(((char *)((void *)a1)) + 1296)), ((struct s_1440e3e80_1 *)(local_160)), v17, a1->f0x770_32, v20, v22 * v21);
    return 1;
}

void sub_142fe1d10(struct class_1463afad0 *a1, struct s_142fe1d10_1 *a2)
{
    uint32_t v1, v2, v5;
    struct s_142fe1d10_32 *v3;
    struct s_142fe1d10_33 *v4;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        v2 = v1;
    } else {
        sub_142639d40();
        v2 = a2->f0x9c_32;
    }
    v3 = (struct s_142fe1d10_32 *)sub_144eda820(v2);
    if (v3 != NULL) {
        v3->f0x3b0_8 = v3->f0x3b0_8 | 1;
        v2 = a2->f0x9c_32;
    }
    v4 = (struct s_142fe1d10_33 *)sub_144e98ba0(v2);
    if (v4 == NULL) {
        return;
    }
    if ((a1->f0x860_8 & 1) != 0) {
        v5 = a1->f0x7f8_32;
    } else {
        v5 = 0xbf800000;
    }
    v4->f0x140_32 = v5;
    return;
}

int32_t sub_142fe1d90(struct s_142fe1d90_0 *a1, float a2, uint128_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v26, v28, v33, v34;
    uint32_t v8, v30, v32;
    uint64_t v9, v17, v18, v19, v20, v22, v29, v31, v35;
    v256_t v10, v11, v12, v13, v14, v15;
    void *v16, *v24, *v27;
    uint16_t v21;
    struct s_142fe1d90_34 *v23, *v25;
    uint8_t local_1148[16];
    uint8_t local_1138[32];
    uint128_t local_1118;
    uint128_t local_1108;
    uint8_t local_10f8[40];
    uint8_t local_10d0[8];
    uint8_t local_10c8[2032];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    __chkstk();
    local_1118 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_1118, local_1148);
    *(float_u *)&local_1148[8] = *(float_u *)&local_1148[8] + -0.1f;
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = (uint128_t)as_u32(a2);
    v7 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v_fmul32x4(v1, v_shuffle32x4(v6, v6, 0, 0, 0, 0)), *(uint128_u *)local_1148);
    sub_1405ca410(((struct s_14010a590_0 *)(local_10f8)));
    if (*(uint8_t *)(*(uint64_u *)local_10f8 + 30) != 3) {
        memcpy(local_8c8, local_10f8, 1280);
    } else {
        v8 = *(uint32_u *)&local_10f8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_10f8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v8 != 0) {
            v9 = (uint64_t)v8 << 2;
            if (v8 >= 257) {
                *(uint32_u *)&local_8c8[32] = v8;
            }
            memcpy(local_8a0, local_10d0, v9);
            *(uint32_u *)&local_8c8[36] = v8;
        }
        v10 = *(v256_u *)&local_10c8[1016];
        v11 = *(v256_u *)&local_10c8[1093];
        v12 = *(v256_u *)&local_10c8[1080];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_10c8[1048];
        v13 = *(v256_u *)&local_10c8[1136];
        *(v256_u *)&local_8a0[1101] = v11;
        *(v256_u *)&local_8a0[1088] = v12;
        *(v256_u *)&local_8a0[1024] = v10;
        v14 = *(v256_u *)&local_10c8[1168];
        *(v256_u *)local_428 = v13;
        v15 = *(v256_u *)&local_10c8[1200];
        *(v256_u *)&local_428[32] = v14;
        *(v256_u *)&local_428[64] = v15;
    }
    *(ptr_u *)local_10f8 = local_10c8;
    *(uint128_u *)&local_10f8[8] = 0;
    *(uint64_u *)&local_10f8[24] = 0x20ffffffff;
    *(uint32_u *)&local_10f8[32] = 0;
    *(uint8_t *)&local_10f8[36] = 0;
    *(ptr_u *)local_8c8 = local_428;
    *(ptr_u *)&local_428[376] = local_10f8;
    *(v256_u *)&local_10c8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_10c8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[40] = 0xffff;
    *(v256_u *)&local_10c8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[104] = 0xffff;
    *(v256_u *)&local_10c8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[168] = 0xffff;
    *(v256_u *)&local_10c8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[232] = 0xffff;
    *(v256_u *)&local_10c8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[296] = 0xffff;
    *(v256_u *)&local_10c8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[360] = 0xffff;
    *(v256_u *)&local_10c8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[424] = 0xffff;
    *(v256_u *)&local_10c8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[488] = 0xffff;
    *(v256_u *)&local_10c8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[552] = 0xffff;
    *(v256_u *)&local_10c8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[616] = 0xffff;
    *(v256_u *)&local_10c8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[680] = 0xffff;
    *(v256_u *)&local_10c8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[744] = 0xffff;
    *(v256_u *)&local_10c8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[808] = 0xffff;
    *(v256_u *)&local_10c8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[872] = 0xffff;
    *(v256_u *)&local_10c8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[936] = 0xffff;
    *(v256_u *)&local_10c8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1000] = 0xffff;
    *(v256_u *)&local_10c8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1064] = 0xffff;
    *(v256_u *)&local_10c8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1128] = 0xffff;
    *(v256_u *)&local_10c8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1192] = 0xffff;
    *(v256_u *)&local_10c8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1256] = 0xffff;
    *(v256_u *)&local_10c8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1320] = 0xffff;
    *(v256_u *)&local_10c8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1384] = 0xffff;
    *(v256_u *)&local_10c8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1448] = 0xffff;
    *(v256_u *)&local_10c8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1512] = 0xffff;
    *(v256_u *)&local_10c8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1576] = 0xffff;
    *(v256_u *)&local_10c8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1640] = 0xffff;
    *(v256_u *)&local_10c8[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1704] = 0xffff;
    *(v256_u *)&local_10c8[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1768] = 0xffff;
    *(v256_u *)&local_10c8[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1832] = 0xffff;
    *(v256_u *)&local_10c8[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1896] = 0xffff;
    *(v256_u *)&local_10c8[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1960] = 0xffff;
    *(v256_u *)&local_10c8[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[2024] = 0xffff;
    if (__builtin_expect(!!(*(uint32_u *)&local_10f8[32] == 3), 0)) {
        ((void (*)(FD_ANYARGS))sub_144e71130)(*(uint32_u *)&local_10f8[24], 255);
        *(uint16_u *)&local_10f8[30] = 0;
        *(uint32_u *)&local_10f8[32] = 0;
        v16 = *(ptr_u *)local_10f8;
        if (v16 == NULL) goto L_b23;
        memset(v16, 0, (uint32_t)*(uint16_u *)&local_10f8[28] << 6);
        if (*(uint16_u *)&local_10f8[28] != 0) {
            v17 = 0;
            v18 = 42;
            do {
                v17 = v17 + 1;
                v19 = *(uint64_u *)local_10f8 + v18;
                *(uint64_u *)(v19 - 10) = 0xffffffff00000000;
                *(uint8_t *)v19 = 0;
                *(uint16_u *)(v19 - 2) = 0xffff;
                v18 = v18 + 64;
            } while (v17 < *(uint16_u *)&local_10f8[28]);
        }
    }
    v20 = *(uint64_u *)local_10f8;
    if (__builtin_expect(!!(v20 == 0), 0)) {
    L_b23:
        sub_144ec6720();
        v21 = *(uint16_u *)&local_10f8[28];
        v22 = (uint32_t)v21 << 6;
        v23 = (struct s_142fe1d90_34 *)sub_144f97130(v22);
        if (__builtin_expect(!!(v21 != 0 && v23 != NULL), 1)) {
            v24 = ((char *)((void *)v23)) + v22;
            v25 = v23;
            do {
                *(v256_u *)(((char *)((void *)v25)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v25 = v256(0, 0, 0, 0);
                v25->f0x20_64 = 0xffffffff00000000;
                v25->f0x28_16 = 0xffff;
                v25 = ((struct s_1400dd220_37 *)(((char *)((void *)v25)) + 64));
            } while (v25 != v24);
        }
        *(ptr_u *)local_10f8 = v23;
        sub_144ec6670();
        *(uint8_t *)&local_10f8[36] = 1;
        v20 = *(uint64_u *)local_10f8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(v20)), *(uint16_u *)&local_10f8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = local_10f8;
    v26 = *(uint128_t *)local_1148;
    v27 = (void *)sub_144febb80(local_8c8);
    v28 = (uint32_t)a3;
    *(uint128_t *)local_1138 = v26;
    local_1108 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    *(uint128_t *)&local_1138[16] = v7;
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v27, local_1138, &local_1108, 0);
    *(uint64_u *)&local_8a0[1104] = 0x800000;
    *(uint64_u *)&local_8a0[1096] = 0x4112a84;
    *(uint64_u *)&local_8a0[1112] = 0x80000;
    *(ptr_u *)local_1138 = a1;
    v29 = sub_144eb3780(a1->f0x9c_32);
    if (v29 == 0) {
        v30 = 1;
    } else {
        v31 = ((uint64_t)(sub_144eb37f0(((void *)(v29 + 64)))));
        if (__builtin_expect(!!(v31 == 0), 1)) {
            v30 = 1;
        } else {
            *(uint64_u *)&local_1138[8] = v31;
            v30 = 2;
        }
    }
    sub_1451ae770(((struct s_140095710_0 *)(local_8c8)), local_1138, v30, 0);
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0) == 0) {
        v32 = 0;
    } else {
        v33 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(*(uint64_u *)local_10f8 + 16), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v32 = 0.3f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_10f8)));
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v35 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v35 && v35 != 0), 1)) {
        sub_144d9c130(v35);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return v32;
}

void sub_142fe2650(void *a1)
{
    struct s_142fe2650_32 *v1;

    v1 = ((struct class_1462e6510 *)(*(ptr_u *)a1));
    if ((uint8_t)sub_145464d30(v1->f0x9c_32) == 0) {
        sub_14031ebd0(v1, 0); return;
    }
    return;
}

void sub_142fe2680(struct class_1463afad0 *a1, struct s_142fe2680_1 *a2)
{
    struct s_142fe2680_32 *v1;
    float v2;
    void *v3;
    uint128_t local_48;

    v1 = (struct s_142fe2680_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = f32_fma(as_f32((uint32_t)sub_1443bf6a0(a1->f0x5b0_32)), 1.25f, 0.25f);
    sub_1424cbb40(((void *)(v1->f0x1d70_64)), v1->f0x1d78_16);
    sub_1424cbac0(((struct s_14002fb50_0 *)(((char *)((void *)v1)) + 7536)));
    sub_140703bd0(((struct s_14002fb50_0 *)(((char *)((void *)v1)) + 7536)), ((struct s_1400044d0_16 *)(&local_48)), v2, 0);
    a1->f0x798_32 = (uint32_t)sub_144fc5f20(a2, &local_48);
    sub_141f7eae0(((void *)(v1->f0x1d70_64)), v1->f0x1d78_16);
    if (((uint32_t)a1->f0xd2_16 & 0x1f8) == 0) {
        a1->f0x7c0_32 = (uint32_t)sub_144fc5ef0(((struct s_14002fb50_0 *)(((char *)((void *)v1)) + 7536)));
    }
    v3 = ((char *)((void *)a1)) + 1968;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v3, local_48)) & 7) != 0) {
        *(uint128_t *)v3 = local_48;
    }
    return;
}

int32_t sub_142fe2790(struct s_142fe2790_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1407e3090_0 *v3;
    struct s_142fe2790_32 *v4;
    uint32_t v5, v6;
    uint8_t local_44[12];
    uint8_t local_38[32];

    v1 = sub_1442e0970(((struct class_1462e6510 *)(a1)), 5, 1, -1.0f);
    if ((a2 & (uint8_t)v1) == 1) {
        sub_14433db50(a1, 0xffffffff00000000);
        v2 = a1->f0x30_8;
        v3 = (struct s_1407e3090_0 *)sub_1453df200(v2);
        if (v3 != NULL) {
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
            v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            *(ptr_u *)local_38 = local_44;
            *(ptr_u *)&local_38[8] = (void *)sub_142fe2890;
            *(uint32_u *)&local_44[4] = (((uint32_t)v2 & 0x1f) << 17) | v5 | ((v6 << 5) & 0xffc00000);
            *(ptr_u *)&local_38[16] = (void *)sub_140ac0700;
            *(uint32_u *)&local_44[8] = 0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1407e3090(v3, a1, 0x86618e11, local_38);
        }
    }
    return v1;
}

void sub_142fe2890(struct s_142fe2890_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v8, v12;
    struct s_142fe2890_32 *v3;
    void *v7, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_144133fe0_0 *v14;

    v1 = a1->f0x4_32;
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
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = ((char *)(v7)) + v8;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x8_32;
    if (__builtin_expect(!!((v11 & 6) != 0), 0)) {
        v12 = VTCALL(v10, 44)(v9, v8, v10, v6);
    } else {
        v12 = VTCALL(v10, 45)(v9, 1, v10, v6);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if (__builtin_expect(!!((v11 & 2) != 0), 0)) {
        v14 = (struct s_144133fe0_0 *)sub_144dd9c70(((struct class_146629d10 *)(v13)), 0x86618e11);
    } else {
        v14 = (struct s_144133fe0_0 *)sub_1452cd000(v13, 0x86618e11);
    }
    if (v14 != NULL) {
        sub_144133fe0(v14); return;
    }
    return;
}

int8_t sub_142fe2970(uint32_t a1, struct s_142fe2970_1 *a2, float a3)
{
    struct s_142fe2970_32 *v1;
    uint32_t v2, v3, v6, v7, v9, v13, v16, v17, v22, v23, v24, v28, v29, v31;
    uint64_t v4, v5, v8, v11, v18, v19, v21, v26, v32, v33;
    struct s_142fe2970_33 *v10;
    bool v12, v27;
    struct s_142fe2970_34 *v14;
    float v15;
    void *v20;
    struct s_142fe2970_35 *v25;
    struct s_142fe2970_36 *v30;
    int64_t v34, v35;
    uint8_t local_98[64];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_142fe2970_32 *)a2->f0x40_64;
    *(uint64_u *)&local_98[32] = 0x3f80000000000000;
    *(ptr_u *)local_98 = v1;
    *(uint64_u *)&local_98[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_98[48] = a1;
    *(uint64_u *)&local_98[24] = 0;
    v2 = v1->f0x1c_32;
    *(uint64_u *)&local_98[8] = 0xffffffff;
    *(uint64_u *)&local_98[16] = 0xffffffffffffffff;
    v3 = v2 & 0x7fffffff;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return 0;
    }
    *(uint64_u *)&local_98[56] = v3;
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6);
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    for (;;) {
        v9 = (int32_t)(v5 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v5 & 0x1f);
        if ((v9 & v6) == 0) {
            v10 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_98));
            v11 = v10->f0x20_64;
            v12 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_98)), ((struct s_1400525e0_35 *)((v11 != 1 ? v11 + (uint64_t)v10 + 32 : 0) + v8))) != 0;
            if (v12) {
                v13 = v9;
            } else {
                v13 = 0;
            }
            if (v12) break;
            v6 = v6 | v9;
            v7 = v7 | v13;
        } else if ((v9 & v7) != 0) break;
        v8 = v8 + 80;
        if (v4 == v8) {
            v5 = *(uint64_u *)&local_98[56];
            break;
        }
        v5 = v5 + 1;
    }
    v14 = ((struct s_140014650_34 *)(*(ptr_u *)local_98));
    v15 = *(float_u *)&local_98[32];
    v16 = v14->f0x1c_32;
    *(uint32_u *)&local_98[16] = v5;
    v17 = v16 & 0x7fffffff;
    if (!(v15 > 0.0f)) {
        v18 = 0;
    } else {
        if (v17 == 0) {
            return 0;
        }
        v19 = v14->f0x20_64;
        v20 = (void *)((v19 == 1 ? 0 : v19 + (uint64_t)v14 + 32) + 72);
        v18 = 0;
        while (!(*(float_u *)v20 >= v15)) {
            v18 = v18 + 1;
            if (v17 == v18) {
                v18 = 0;
                break;
            }
            v20 = ((char *)(v20)) + 80;
        }
    }
    *(uint32_u *)&local_98[12] = v18;
    *(uint32_u *)&local_98[8] = 0xffffffff;
    *(uint32_u *)&local_98[28] = 0;
    *(uint64_u *)&local_98[20] = 0xffffffff;
    if (v17 == 0) {
        return 0;
    }
    v21 = 0;
    v22 = 0;
    v23 = 0;
    for (;;) {
        v24 = (int32_t)(v21 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v21 & 0x1f);
        if ((v24 & v22) == 0) {
            v25 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_98));
            v26 = v25->f0x20_64;
            v27 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_98)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v18 + v21) % v17) * 80 + (v26 != 1 ? v26 + (uint64_t)v25 + 32 : 0)))) != 0;
            v28 = v27 ? v24 : 0;
            if (v27) break;
            v22 = v22 | v24;
            v23 = v23 | v28;
        } else if ((v24 & v23) != 0) break;
        v29 = (uint32_t)v21 + 1;
        if (v17 == v29) {
            v21 = v17;
            break;
        }
        v21 = v29;
    }
    v30 = ((struct s_140014650_34 *)(*(ptr_u *)local_98));
    v31 = v30->f0x1c_32 & 0x7fffffff;
    if ((uint32_t)v21 < v31) {
        v32 = v30->f0x20_64;
        v33 = (uint64_t)&v30->f0x20_64 + v32;
        if (((v33 == 0) | (v32 == 1)) == 0) {
            v34 = (int32_t)((uint32_t)v21 + *(uint32_u *)&local_98[12]);
            v35 = v34 / v31;
            if ((int32_t)v35 != v35) __trap("de");
            if (a3 >= *(float_u *)(v33 + (uint64_t)(uint32_t)(v34 % v31) * 80 + 72)) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_142fe2bd0(struct class_1463afad0 *a1, struct s_142fe2bd0_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v6, v7, v9, v10;
    float v4, v5, v8, v11, v12, v13;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;

    if (a1->f0x3e0_8 != 1) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 800;
    v2 = sub_144dd11b0(a2->f0x9c_32);
    sub_1440e30d0(((struct s_1440e0960_0 *)(v1)), local_58, (uint8_t)v2);
    ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(a2,   &v3);
    v4 = as_f32((uint32_t)v3) + *(float_u *)&local_58[8];
    *(float_u *)&local_58[8] = v4;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_68);
    v5 = v4 - *(float_u *)&local_68[8];
    v6 = insert128(v3, as_u32(v5), 0, 32);
    if (!(v5 >= 0.0f)) {
        v7 = v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v8 = as_f32((uint32_t)as_u128(tanf(v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 1.5f), 0, 32), u128(0x3eb2b8c23eb2b8c2, 0x3eb2b8c23eb2b8c2), insert128(0xbe060a92, as_u32(f32_fma(f32_min_x86(3.5f, as_f32((uint32_t)v7)), -0.1308997f, 0.5454154f)), 0, 32))))) * as_f32(as_u32(v5) ^ 0x80000000);
        a1->f0x750_f32 = v8;
        v9 = v_fsub32x4(*(uint128_t *)local_58, *(uint128_u *)local_68);
        v10 = v_fmul32x4(v9, v9);
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        v13 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32)));
        if (!(2.0f > v13)) {
            if (!(2.0f > v13 - v8)) {
                return;
            }
            a1->f0x750_f32 = v13 + -2.0f;
            return;
        }
    }
    a1->f0x750_32 = 0;
    return;
}

void sub_142fe2d50(struct class_1463afad0 *a1, struct s_142fe2d50_1 *a2)
{
    struct class_14655f2f0 *v1;
    uint128_t v2, v3, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v31, v32, v33, v34, v36, v39, v40, v41, v42, v44, v50, v52, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v65, v66, v67, v68, v69, v71, v72;
    float v4, v10, v11, v27, v29, v30, v35, v53;
    uint32_t v5, v7, v45;
    struct s_142fe2d50_32 *v6;
    int32_t v28;
    void *v37, *v43;
    uint64_t v38, v46, v48, v49, v64, v70;
    struct s_142fe2d50_33 *v47;
    bool v51;
    uint8_t local_138[32];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct class_14655f2f0 *)sub_142fdeb50(((void *)(a1->f0x430_64)), ((struct class_14633ab50 *)(a1->f0x448_64)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_142fded30)(*(uint64_u *)(a1->f0x448_64 + 80),   &v2);
    a1->f0x758_f32 = f32_max_x86(as_f32((uint32_t)v2), 0.0f);
    v3 = sub_142fdeb70(v1);
    v4 = a1->f0x758_f32;
    v5 = a2->f0x9c_32;
    *(uint128_t *)&local_138[16] = v3;
    v6 = (struct s_142fe2d50_32 *)sub_144ecfea0(sub_144d9f7c0(v5));
    local_108 = *(uint128_t *)v6;
    v7 = v6->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v7, 1,   &v8);
    v9 = (uint32_t)v8;
    v10 = v4 + 0.05f;
    v11 = f32_fma(v4, -0.04f, 0.038f);
    v12 = (uint128_t)as_u32(as_f32((uint32_t)v8) * 0.63661975f);
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = (v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v15 = v_ftosi_rtz32x4(v_fadd32x4(v13, v14));
    v16 = v_sitof32x4(v15);
    v17 = v_fmuladd32x4(v16, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v16, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v9, v9, 0, 0, 0, 0)));
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v17);
    v20 = v15 & u128(0x100000001, 0x100000001);
    v21 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = v_select32x4(v_eq32x4(v20, 0), v19, v21);
    v23 = v_select32x4(v_sub32x4(0, v20), v19, v21);
    v24 = v_select32x4(v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000));
    v25 = v_select32x4(v_eq32x4(v_sub32x4(v15, v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
    v26 = v_shuffle32x4(v_shuffle32x4(0, v24 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v25, 0, 4, 1, 5);
    v27 = 0.0f;
    v28 = 0;
    v29 = 0.0f;
    for (;;) {
        v30 = f32_fma(v11, (float)v28, v10);
        sub_141231190(local_138, v1, v4, f32_min_x86(v30, 1.0f), 1);
        *(uint32_u *)&local_138[4] = *(uint32_u *)&local_138[4] ^ 0x80000000;
        v31 = *(uint32_u *)local_138;
        v32 = *(uint32_u *)&local_138[4];
        v33 = *(uint32_u *)&local_138[8];
        v34 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x0), v_fmuladd32x4(v26, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(0, v25, 4, 1, 2, 3), v24, 0, 4, 1, 5), v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
        v35 = as_f32((uint32_t)v_shuffle64x2(v34, v34, 1, 2));
        if (f32_lessgreater(v35, 0.0f) && v29 > v35) break;
        if (v28 == 24) {
            v27 = v30;
            break;
        }
        v27 = v30;
        v28 = v28 + 1;
        v29 = v35;
    }
    a1->f0x76c_f32 = v27;
    if (a1->f0x3e0_8 != 1) {
        return;
    }
    v36 = *(uint128_t *)&local_138[16];
    v37 = ((char *)((void *)a1)) + 800;
    *(uint128_t *)(((char *)((void *)a1)) + 1776) = pshufb(v36, u128(0x302010080808080, 0x302010003020100));
    v38 = sub_144dd11b0(a2->f0x9c_32);
    sub_1440e30d0(((struct s_1440e0960_0 *)(v37)), local_138, (uint8_t)v38);
    ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(a2,   &v39);
    *(float_u *)&local_138[8] = as_f32((uint32_t)v39) + *(float_u *)&local_138[8];
    local_118 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_118, &local_e8);
    *(uint128_t *)&a1->f0x690_64 = v_fsub32x4(*(uint128_t *)local_138, local_e8);
    sub_1458f8f60(((struct s_140005a50_0 *)(&local_f8)), v1, a1->f0x758_32, v36);
    v40 = a1->f0x700_32;
    v41 = a1->f0x704_32;
    v42 = a1->f0x708_32;
    *(uint128_t *)&a1->f0x700_32 = local_f8;
    v43 = ((char *)((void *)a2)) + 80;
    v44 = v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 96), v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)v43, v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 64))));
    *(uint128_t *)&a1->f0x700_32 = v44;
    v45 = a2->f0x9c_32;
    v46 = sub_144e238f0(v45);
    v47 = (struct s_142fe2d50_33 *)sub_144e63d10(v45);
    v48 = ((uint64_t)(sub_1450021f0(v47->f0x234_32, v47->f0xb30_32)));
    v49 = sub_140e00190(a1->f0x820_32);
    v50 = *(uint128_t *)&a1->f0x690_64;
    v51 = v48 != 0;
    if (!v51) {
        if ((uint8_t)v46 != 0) {
            v52 = v_fmul32x4(v50, v50);
            v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
            if (!(v53 > 9.0f)) {
                if ((uint8_t)v49 != 0) {
                    a1->f0x860_8 = a1->f0x860_8 | 8;
                    return;
                }
                v54 = v_fmul32x4(v44, v44);
                v55 = (uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                if (as_f32((uint32_t)v56) > v53) {
                    v57 = v_shuffle32x4(v50, 0, 0, 1, 6, 3);
                    v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                    v61 = rsqrtps(v60);
                    v62 = rsqrtps(v56);
                    v63 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v56) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v56);
                    v64 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v57), v_shuffle32x4(v63, v63, 0, 0, 0, 0));
                    a1->f0x690_64 = v64;
                    v50 = *(uint128_t *)&a1->f0x690_64;
                }
            } else {
                v65 = v_shuffle32x4(v50, 0, 0, 1, 6, 3);
                v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                v69 = rsqrtps(v68);
                v70 = v_fmul32x4(v_fmul32x4(v65, u128(0x4040000040400000, 0x4040000040400000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69));
                a1->f0x690_64 = v70;
                v50 = *(uint128_t *)&a1->f0x690_64;
            }
        }
    }
    v71 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v50, v44), *(uint128_u *)v43), 0, 0, 1, 2, 7);
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    if (((uint8_t)v49 | v51 | (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))) > 0.001f)) == 1) {
        a1->f0x860_8 = a1->f0x860_8 | 8;
    }
    return;
}

void sub_142fe3310(struct class_1463afad0 *a1, struct s_142fe3310_1 *a2, uint32_t a3)
{
    uint32_t v1, v23, v25;
    struct s_142fe3310_32 *v2;
    uint128_t v3, v8, v10, v11, v12, v13, v14, v15, v16, v17;
    float v4, v6, v7, v9;
    void *v5;
    struct s_142fe3310_33 *v18;
    struct s_1401e3b80_0 *v19;
    struct s_142fe3310_34 *v20;
    uint64_t v21, v24;
    uint8_t v22;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = a2->f0x9c_32;
    v2 = (struct s_142fe3310_32 *)sub_141fede30(v1);
    if (v2 == NULL) {
        return;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_144e63d10(v1))), local_58);
    v3 = (uint128_t)*(uint32_u *)&g_146dd5d7c ^ u128(0x8000000080000000, 0x8000000080000000);
    v4 = as_f32((uint32_t)v3) * v2->f0x10_f32;
    if (v4 >= 0.0f) {
        return;
    }
    v5 = ((char *)((void *)v2)) + ((uint64_t)(a3 == 2) << 2);
    v6 = *(float_u *)v5;
    v7 = *(float_u *)(((char *)(v5)) + 8);
    v8 = *(uint128_t *)local_58;
    v9 = f32_sqrt(v4 * -2.0f * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), (uint128_t)as_u32(v6), u128(0x3f8000003f800000, 0x3f8000003f800000)))) - *(float_u *)&local_58[8];
    v10 = v_shuffle32x4(v8, insert128(v3, as_u32(v9), 0, 32), -1, -1, 4, -1);
    if (v7 >= 0.0f && v9 > 0.0f) {
        v11 = v_fmul32x4(v8, v8);
        v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = rsqrtps(v13);
        v15 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14);
        v16 = (uint128_t)as_u32(v7 * v4 / as_f32(as_u32(v9) ^ 0x80000000) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)) & as_u32(as_f32((uint32_t)v15) * as_f32((uint32_t)v13))));
        v10 = v_shuffle32x4(v10, v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13) & v_fmul32x4(v15, v8)), 4, 5, 2, 3);
    }
    v17 = v_fadd32x4(v10, v8);
    v18 = (struct s_142fe3310_33 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v2->f0x30_8 == 1) {
        if (((v18 == NULL) | (uint8_t)sub_1420c6540(a2)) == 0 && 0.55f > v18->f0x14a0_f32) {
            v17 = v_shuffle32x4(v17, 0, 4, 5, 2, 3);
        }
    }
    v19 = (struct s_1401e3b80_0 *)sub_1450bb780(a2->f0x9c_32);
    local_48 = v17;
    sub_1401e3b80(v19, &local_48);
    v20 = (struct s_142fe3310_34 *)sub_144e63d10(a2->f0x9c_32);
    *(uint128_t *)(((char *)((void *)v20)) + 1568) = v17;
    if ((int8_t)v20->f0x234_8 <= -1) {
        v21 = v20->f0x8_64 & 0xfffffffffffffff0;
        v22 = *(uint8_t *)(v21 + 48);
        if ((uint8_t)sub_144dd12a0(v22, *(uint32_u *)(v21 + 156), &local_5c) != 0) {
            v23 = local_5c;
            v24 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v22 << 3)) + 16) + ((uint64_t)(v23 >> 5) << 2);
            v25 = atomic_or32(v24, (uint32_t)1 << ((uint8_t)v23 & 0x1f));
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 1856) = v17;
    return;
}

void sub_142fe3530(struct s_142fe3530_0 *a1, struct s_142fe3530_1 *a2)
{
    struct class_14655f2f0 *v1;
    uint128_t v2, v6, v7, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v21, v22, v23, v24, v25, v26,
        v30, v31, v32, v33, v34, v38, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94;
    float v3, v8, v16, v20, v28, v29, v50;
    struct s_142fe3530_33 *v4;
    uint32_t v5, v36, v37, v41, v42, v44, v48, v51, v52, v57, v58, v59, v63, v64, v66;
    int32_t v27;
    struct s_142fe3530_34 *v35;
    uint64_t v39, v40, v43, v46, v53, v54, v56, v61, v67, v68, v95, v96;
    struct s_142fe3530_35 *v45;
    bool v47, v62;
    struct s_142fe3530_36 *v49;
    void *v55;
    struct s_142fe3530_37 *v60;
    struct s_142fe3530_38 *v65;
    int64_t v69, v70;
    struct s_140264ac0_0 *v97;
    uint32_t local_184;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint8_t local_168[52];
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct class_14655f2f0 *)sub_142fdeb50(((void *)(a1->f0x430_64)), ((struct class_14633ab50 *)(a1->f0x448_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_f8, local_168);
    *(uint128_t *)(((char *)((void *)a1)) + 1648) = *(uint128_t *)local_168;
    ((void (*)(FD_ANYARGS))sub_142fded30)(*(uint64_u *)(a1->f0x448_64 + 80),   &v2);
    v3 = f32_max_x86(0.0f, as_f32((uint32_t)v2));
    a1->f0x758_f32 = v3;
    a1->f0x76c_f32 = v3;
    v4 = (struct s_142fe3530_33 *)sub_144ecfea0(sub_144d9f7c0(a2->f0x9c_32));
    local_108 = *(uint128_t *)v4;
    v5 = v4->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v5, 1,   &v6);
    v7 = (uint32_t)v6;
    local_184 = as_u32(v3);
    v8 = f32_fma(v3, -0.01f, 0.0095f);
    v9 = (uint128_t)as_u32(as_f32((uint32_t)v6) * 0.63661975f);
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = (v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v12 = v_ftosi_rtz32x4(v_fadd32x4(v10, v11));
    v13 = v_sitof32x4(v12);
    v14 = v_fmuladd32x4(v13, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v13, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v7, v7, 0, 0, 0, 0)));
    v15 = v_fmul32x4(v14, v14);
    v16 = v3 + 0.05f;
    v17 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
    v18 = v12 & u128(0x100000001, 0x100000001);
    v19 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v20 = *(float_u *)&g_149aa34f8;
    v21 = v_select32x4(v_eq32x4(v18, 0), v17, v19);
    v22 = v_select32x4(v_sub32x4(0, v18), v17, v19);
    v23 = v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
    v24 = v_select32x4(v_eq32x4(v_sub32x4(v12, v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000));
    v25 = v_shuffle32x4(v_shuffle32x4(0, v24, 4, 1, 2, 3), v23, 0, 4, 1, 5);
    v26 = v_shuffle32x4(v_shuffle32x4(0, v23 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v24, 0, 4, 1, 5);
    v27 = 0;
    v28 = 0.0f;
    do {
        v29 = f32_fma(v8, (float)v27, v16);
        sub_141231190(local_168, v1, local_184, insert128(u128(0x8000000080000000, 0x8000000080000000), as_u32(f32_min_x86(v29, 1.0f)), 0, 32), 1);
        *(uint32_u *)&local_168[4] = *(uint32_u *)&local_168[4] ^ 0x80000000;
        v30 = *(uint32_u *)local_168;
        v31 = *(uint32_u *)&local_168[4];
        v32 = *(uint32_u *)&local_168[8];
        v33 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x0), v_fmuladd32x4(v26, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v25, v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
        v34 = v_shuffle64x2(v33, v33, 1, 2);
        if (__builtin_expect(!!(as_f32((uint32_t)v34) >= v28), 1)) {
            v28 = as_f32((uint32_t)v34);
        } else if (v28 - as_f32((uint32_t)v34) > v20) break;
        a1->f0x76c_f32 = v29;
        v27 = v27 + 1;
    } while (v27 != 100);
    v35 = (struct s_142fe3530_34 *)v1->f0x40_64;
    *(uint64_u *)&local_168[32] = 0x3f80000000000000;
    *(ptr_u *)local_168 = v35;
    *(uint64_u *)&local_168[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_168[48] = 0xc26051e1;
    v36 = v35->f0x1c_32;
    *(uint64_u *)&local_168[24] = 0;
    *(uint64_u *)&local_168[8] = 0xffffffff;
    *(uint64_u *)&local_168[16] = 0xffffffffffffffff;
    v37 = v36 & 0x7fffffff;
    if (v37 == 0) {
        v38 = 0xbf800000;
    } else {
        *(uint64_u *)&local_128[24] = v37;
        local_180 = (uint64_t)v1;
        local_178 = (uint64_t)a2;
        local_170 = (uint64_t)a1;
        v39 = ((uint64_t)v37 << 4) + ((uint64_t)v37 << 6);
        v40 = 0;
        v41 = 0;
        v42 = 0;
        v43 = 0;
        for (;;) {
            v44 = (int32_t)(v40 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v40 & 0x1f);
            if ((v44 & v41) == 0) {
                v45 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_168));
                v46 = v45->f0x20_64;
                v47 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_168)), ((struct s_1400525e0_35 *)((v46 != 1 ? v46 + (uint64_t)v45 + 32 : 0) + v43))) != 0;
                if (v47) {
                    v48 = v44;
                } else {
                    v48 = 0;
                }
                if (v47) break;
                v41 = v41 | v44;
                v42 = v42 | v48;
            } else if ((v44 & v42) != 0) break;
            v43 = v43 + 80;
            if (v39 == v43) {
                v40 = *(uint64_u *)&local_128[24];
                break;
            }
            v40 = v40 + 1;
        }
        v49 = ((struct s_140014650_34 *)(*(ptr_u *)local_168));
        v50 = *(float_u *)&local_168[32];
        v51 = v49->f0x1c_32;
        *(uint32_u *)&local_168[16] = v40;
        v52 = v51 & 0x7fffffff;
        if (!(v50 > 0.0f)) {
            a1 = (struct s_142fe3530_0 *)local_170;
            v1 = (struct class_14655f2f0 *)local_180;
            a2 = (struct s_142fe3530_1 *)local_178;
            v53 = 0;
        } else {
            a1 = (struct s_142fe3530_0 *)local_170;
            a2 = (struct s_142fe3530_1 *)local_178;
            v1 = (struct class_14655f2f0 *)local_180;
            if (v52 == 0) {
                v38 = 0xbf800000;
                goto L_b37;
            }
            v54 = v49->f0x20_64;
            v55 = (void *)((v54 == 1 ? 0 : v54 + (uint64_t)v49 + 32) + 72);
            v53 = 0;
            for (;;) {
                if (*(float_u *)v55 >= v50) break;
                v53 = v53 + 1;
                if (__builtin_expect(!!(v52 == v53), 1)) {
                    v53 = 0;
                    break;
                }
                v55 = ((char *)(v55)) + 80;
            }
        }
        *(uint32_u *)&local_168[12] = v53;
        *(uint32_u *)&local_168[8] = 0xffffffff;
        *(uint32_u *)&local_168[28] = 0;
        *(uint64_u *)&local_168[20] = 0xffffffff;
        if (v52 == 0) {
            v38 = 0xbf800000;
        } else {
            v56 = 0;
            v57 = 0;
            v58 = 0;
            for (;;) {
                v59 = (int32_t)(v56 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v56 & 0x1f);
                if (__builtin_expect(!!((v59 & v57) == 0), 1)) {
                    v60 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_168));
                    v61 = v60->f0x20_64;
                    v62 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_168)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v53 + v56) % v52) * 80 + (v61 != 1 ? v61 + (uint64_t)v60 + 32 : 0)))) != 0;
                    v63 = v62 ? v59 : 0;
                    if (v62) break;
                    v57 = v57 | v59;
                    v58 = v58 | v63;
                } else if ((v59 & v58) != 0) break;
                v64 = (uint32_t)v56 + 1;
                if (v52 == v64) {
                    v56 = v52;
                    break;
                }
                v56 = v64;
            }
            v65 = ((struct s_140014650_34 *)(*(ptr_u *)local_168));
            a1 = (struct s_142fe3530_0 *)local_170;
            a2 = (struct s_142fe3530_1 *)local_178;
            v1 = (struct class_14655f2f0 *)local_180;
            v66 = v65->f0x1c_32 & 0x7fffffff;
            if (__builtin_expect(!!((uint32_t)v56 >= v66), 1)) {
                v38 = 0xbf800000;
            } else {
                v67 = v65->f0x20_64;
                v68 = (uint64_t)&v65->f0x20_64 + v67;
                if (((v68 == 0) | (v67 == 1)) == 0) {
                    v69 = (int32_t)((uint32_t)v56 + *(uint32_u *)&local_168[12]);
                    v70 = v69 / v66;
                    if ((int32_t)v70 != v70) __trap("de");
                    v38 = *(uint32_u *)(v68 + (uint64_t)(uint32_t)(v69 % v66) * 80 + 72);
                    sub_141231190(local_168, v1, local_184, v38, 1);
                    *(uint128_t *)&a1->f0x680_32 = *(uint128_t *)local_168;
                    a1->f0x684_32 = a1->f0x684_32 ^ 0x80000000;
                    v71 = a1->f0x680_32;
                    v72 = a1->f0x684_32;
                    v73 = a1->f0x688_32;
                    *(uint128_t *)&a1->f0x680_32 = v_fmuladd32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x0), v_fmuladd32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v26, v_fmul32x4(v25, v_shuffle32x4(v71, v71, 0, 0, 0, 0))));
                } else {
                    v38 = 0xbf800000;
                }
            }
        }
    }
L_b37:
    v74 = (uint32_t)v38;
    *(uint128_t *)(((char *)((void *)a1)) + 1776) = v_shuffle32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), (uint128_t)a1->f0x76c_32, 0, 1, 4, 3);
    if (__builtin_expect(!!((a1->f0x640_8 & 1) == 0), 1)) {
        if ((uint8_t)sub_140e00190(a1->f0x820_32) == 0) {
            v75 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v76 = v_fmul32x4(v75, v75);
            v77 = (uint128_t)as_u32(a1->f0x608_f32 - a1->f0x5f8_f32);
            v78 = (uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
            v80 = rsqrtps(v79);
            v81 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1536), *(uint128_u *)(((char *)((void *)a1)) + 1520));
            v82 = v_fmul32x4(v81, v81);
            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            v84 = (uint32_t)v83;
            v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
            v86 = rsqrtps(v85);
            v87 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v85) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v83);
            v88 = v_shuffle32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v75), v_shuffle32x4(v87, v87, 0, 0, 0, 0)), 4, 5, 2, 3);
            goto L_b41;
        }
    }
    ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(a2,   &v89);
    v90 = (uint32_t)v89;
    v88 = v_fmuladd32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), u128(0x3f800000, 0x0), v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1536), *(uint128_u *)(((char *)((void *)a1)) + 1648)));
L_b41:
    v91 = local_184;
    *(uint128_t *)(((char *)((void *)a1)) + 1680) = v88;
    sub_1458f8f60(((struct s_140005a50_0 *)(local_168)), v1, v91, v38);
    v92 = *(uint32_u *)local_168;
    v93 = *(uint32_u *)&local_168[4];
    v94 = *(uint32_u *)&local_168[8];
    *(uint128_t *)(((char *)((void *)a1)) + 1792) = v_fmuladd32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 96), v_fmuladd32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 80), v_fmul32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 64))));
    v95 = sub_142fe5130(a1);
    a1->f0x860_8 = (a1->f0x860_8 & 0xf7) | ((uint8_t)v95 << 3);
    sub_142fe5180(a1, local_128, a2, v1);
    *(uint128_t *)(((char *)((void *)a1)) + 1744) = *(uint128_t *)local_128;
    sub_142fe5540(a1, local_128);
    *(uint128_t *)(((char *)((void *)a1)) + 1728) = *(uint128_t *)local_128;
    sub_142fe5700(((struct s_142fe5820_0 *)(a1)), local_128, a2);
    *(uint128_t *)(((char *)((void *)a1)) + 1760) = *(uint128_t *)local_128;
    v96 = sub_144e6ea40(a2->f0x9c_32);
    if (v96 != 0) {
        v97 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v96)));
        *(uint8_t *)local_128 = a1->f0x660_32 == 3;
        sub_140264ac0(v97, 0x6c3aab11, local_128, 0x8000);
    }
    return;
}

void sub_142fe3da0(struct class_1463afad0 *a1, struct s_142fe3da0_1 *a2, struct s_1440e13b0_0 *a3)
{
    uint32_t v1, v3;
    struct s_142fe3da0_32 *v2;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint128_t local_b8;
    uint64_t local_a8;
    uint8_t local_98[64];

    if ((uint8_t)sub_140845a20(a2) == 0) {
        v1 = a2->f0x9c_32;
        v2 = (struct s_142fe3da0_32 *)sub_144e63d10(v1);
        if (sub_1450021f0(v2->f0x234_32, v2->f0xb30_32) != 0) {
            v3 = 20;
        } else {
            v3 = (uint64_t)((uint8_t)sub_144ed25d0(v1) ^ 1) * 5 + 5;
        }
        ((uint128_t (*)(FD_ANYARGS))sub_142fde7c0)(a2,   &v4);
        local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_b8, &local_a8);
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 2128);
        v6 = v_fsub32x4((uint128_t)local_a8, (uint128_t)(uint64_t)v5);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
        v12 = v_fmul32x4(v11, 0x3f800000);
        v13 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_shuffle32x4(v12, v12, 2, 0, 5, 7));
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        *(uint128_t *)local_98 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
        *(uint128_t *)&local_98[16] = v11;
        *(uint64_u *)&local_98[32] = 0;
        *(uint64_u *)&local_98[40] = 0x3f800000;
        *(uint128_t *)&local_98[48] = v5;
        sub_1440e13b0(a3, local_98, ((struct class_1462f7170 *)(a2)), v4, v3);
    }
    return;
}

int8_t sub_142fe3f30(struct class_1463afad0 *a1, struct s_142fe3f30_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v7;
    uint64_t v2, v5, v8;
    uint32_t v3;
    uint8_t v4, v9, v10, v12;
    struct s_142fe3f30_32 *v6;
    uint128_t v11;

    v1 = (void *)a5;
    v2 = sub_142fe4440(a1, a2);
    v3 = a2->f0x9c_32;
    v4 = (uint8_t)v2 ^ 1;
    v5 = sub_144e63d10(v3);
    v6 = (struct s_142fe3f30_32 *)sub_144dd1230(v3);
    if (__builtin_expect(!!(((v6 == NULL) | v4) == 0 && v5 != 0 && (v6->f0x10_8 & 1) != 0), 1)) {
        v7 = (void *)(v5 + 576);
        if ((uint8_t)sub_140b76770(((struct s_140b73e00_0 *)(v7)), 0.0, 0, __noarg) != 0) {
            *(uint8_t *)a4 = 1;
            *(uint8_t *)a3 = 1;
            return 0;
        }
    }
    v8 = sub_142fe44a0(a1, ((struct class_1462f7170 *)(a2)));
    if (__builtin_expect(!!((uint8_t)v8 != 0), 0)) {
        return 1;
    }
    if (__builtin_expect(!!((a1->f0x863_8 & 4) != 0), 0)) {
        if (__builtin_expect(!!((a1->f0x861_8 & 0x10) == 0), 0)) {
            *(uint8_t *)a3 = 1;
        } else if ((a1->f0x860_8 & 1) != 0 || a1->f0x660_32 == 1) {
            if ((a1->f0x864_8 & 2) != 0) {
                if ((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1->f0x7d4_32) * 0.001f >= 0.2f) {
                    *(uint8_t *)a3 = 1;
                }
            }
        } else {
            *(uint8_t *)a3 = 1;
        }
    }
    if ((a1->f0x862_8 & 0x1c) != 0) {
        *(uint8_t *)a4 = 1;
    }
    v9 = (a1->f0x820_8 & 0x10) >> 4;
    v10 = (uint8_t)v2 & v9;
    if (__builtin_expect(!!(v9 == 0), 1)) {
        ((void (*)(FD_ANYARGS))sub_142fded30)(*(uint64_u *)(a1->f0x448_64 + 80),   &v11);
        v12 = as_f32((uint32_t)v11) >= 1.0f;
    } else {
        v12 = 0;
    }
    if (v10 != 0 || v12 != 0) {
        *(uint8_t *)a4 = 1;
        *(uint8_t *)v1 = v10;
    }
    return 0;
}

void sub_142fe4090(uint32_t a1)
{
    uint64_t v1;
    struct class_14665a300 *v2;
    struct s_141ba5b90_0 *v3;
    struct class_14665a300 *v4;
    uint32_t local_cc;
    uint8_t local_c8[176];

    v1 = ((uint64_t)(sub_1450f21c0(a1)));
    if (v1 != 0) {
        sub_1416d5420(((void *)(v1)), 1, 1, 0);
        v2 = (struct class_14665a300 *)sub_1446310d0(100, 0xffffffff, -1.0f, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_c8))->ctor();
        *(ptr_u *)local_c8 = (void *)&g_146714550;
        *(uint32_u *)&local_c8[16] = 344;
        *(uint16_u *)&local_c8[160] = 0;
        *(ptr_u *)&local_c8[168] = v2;
        v3 = (struct s_141ba5b90_0 *)sub_144f59270(((void *)(v1)));
        sub_14154c5a0(&local_cc);
        sub_142d8d1d0(v3, local_cc, local_c8);
        sub_14154c5a0(&local_cc);
        sub_142d8e280(v3, local_cc, 0.125f);
        sub_14154c5a0(&local_cc);
        sub_141ba5b90(v3, local_cc, -0.65f);
        sub_14154c5a0(&local_cc);
        sub_141ba6050(v3, local_cc, 1);
        v4 = ((struct class_14665a300 *)(*(ptr_u *)&local_c8[168]));
        if (v4 != NULL) {
            v4->vt->vf0(v4, 1);
        }
        ((struct class_146209880 *)((struct class_146209880 *)local_c8))->dtor();
    }
    return;
}

int32_t sub_142fe41b0(struct class_1463afad0 *a1, void *a2)
{
    uint8_t v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;
    uint128_t local_48;
    uint8_t local_38[12];

    v1 = a1->f0x863_8;
    v2 = ((char *)((void *)a1)) + 1296;
    v3 = (int8_t)v1 > -1 ? (uint32_t)(v1 < 64) : 2;
    v4 = sub_140e00190(a1->f0x820_32);
    sub_141dd5030(((struct s_14158c260_34 *)(v2)), (uint8_t)v4, v3, 0);
    if ((a1->f0x534_8 & 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14108e920(a1->f0x550_32, a1->f0x5a0_64) != 0) {
        local_48 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_48, local_38);
        if (*(float_u *)&local_38[8] >= a1->f0x754_f32) {
            return 0;
        }
    }
    return 1;
}

void sub_142fe4260(struct class_1463afad0 *a1, struct s_142fe4260_1 *a2)
{
    bool v1, v3;
    uint32_t v2, v4, v5, v7, v9, v10, v11, v12, v14;
    uint64_t v6;
    float v8;
    uint128_t v13;
    struct s_1416a3ba0_0 *v15;
    v256_t v16, v17;
    uint8_t local_c8[48];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[57];

    *(uint128_t *)local_c8 = 0;
    *(uint64_u *)&local_c8[16] = 0xbf800000;
    *(uint64_u *)&local_c8[24] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_c8[32] = 0xff7fffff;
    *(uint32_u *)&local_c8[40] = 0;
    v1 = a1->f0x660_32 == 1;
    v2 = (uint32_t)v1 << 2;
    v3 = ((uint8_t)a1->f0x820_32 & 0x10) != 0;
    if (v3) {
        v4 = v2 | 0xc00;
        *(uint32_u *)&local_c8[44] = v4;
        if (a2 == NULL) {
            v5 = v4;
        } else {
            v6 = sub_144e63d10(a2->f0x9c_32);
            if (v6 == 0) {
                v5 = v4;
            } else {
                *(uint128_t *)local_c8 = *(uint128_t *)(v6 + 1568);
                v5 = v4;
            }
        }
    } else {
        v7 = (((uint32_t)(v1 | a1->f0x860_8) & 1) << 25) | v2 | 1;
        *(uint32_u *)&local_c8[44] = v7;
        v5 = v7;
    }
    if ((uint8_t)sub_14108e920(a1->f0x550_32, a1->f0x5a0_64) == 0) {
        v8 = a1->f0x514_f32;
        local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_88, local_78);
        if (v8 - *(float_u *)&local_78[8] > 2.0f) {
            v9 = v5 | 0x1000000;
            *(uint32_u *)&local_c8[44] = v9;
        }
    } else {
        v10 = v5 | (a1->f0xa08_32 == 1 ? (uint32_t)0x10008000 : 0x8000);
        *(uint32_u *)&local_c8[44] = v10;
        if (a1->f0x54c_32 == 0) {
            v11 = v10 | 8;
            *(uint32_u *)&local_c8[44] = v11;
        }
    }
    if (v3) {
        v12 = a2->f0x9c_32;
    } else {
        *(uint32_u *)&local_c8[32] = (uint32_t)sub_1443bf6d0(a1->f0x5b4_32);
        v13 = a1->f0x770_32;
        v14 = a2->f0x9c_32;
        local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144b11bb0(((struct s_143a539d0_2 *)(local_c8)), &local_98, v14, v13);
        v12 = v14;
    }
    v15 = (struct s_1416a3ba0_0 *)sub_1405295a0(v12);
    if (v15 != NULL) {
        v16 = *(v256_u *)local_c8;
        v17 = *(v256_u *)&local_c8[16];
        *(uint64_u *)&local_78[48] = 0;
        *(uint8_t *)&local_78[56] = 1;
        *(v256_u *)local_78 = v16;
        *(v256_u *)&local_78[16] = v17;
        sub_1416a3ba0(v15, ((struct s_1416a3ba0_1 *)(local_78)));
    }
    return;
}

int8_t sub_142fe4440(struct class_1463afad0 *a1, struct s_142fe4440_1 *a2)
{
    uint8_t local_18[12];

    if (__builtin_expect(!!((a1->f0x820_8 & 0x10) != 0), 1)) {
        if ((uint8_t)sub_142fdedf0(a1, 0.0) == 0) {
            return 0;
        }
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_18);
    return !(*(float_u *)&local_18[8] >= 0.0f);
}

int32_t sub_142fe44a0(struct class_1463afad0 *a1, struct class_1462f7170 *a2)
{
    struct s_142fe44a0_32 *v1;
    uint16_t v2;
    struct s_142fe44a0_33 *v3, *v5;
    uint64_t v4, v6, v9, v14;
    void *v7, *v10, *v11, *v12, *v13, *v15;
    uint32_t v8;
    uint128_t v16;
    float v17, v18;
    uint8_t local_218[32];
    uint8_t local_1f0[28];
    uint8_t local_1b8[96];
    uint8_t local_150[258];

    if ((a1->f0x861_8 & 0x10) != 0) {
        return 0;
    }
    if (*(uint64_u *)(a1->f0x448_64 + 80) == 0) {
        return 0;
    }
    if (a1->f0x5bc_32 == 0) {
        return 0;
    }
    if (a1->f0x5cc_32 == 0 || a1->f0x5d0_32 == 0) {
        return 0;
    }
    v1 = ((struct s_142fdb1c0_32 *)(*(ptr_u *)&g_14a952388));
    v2 = v1->f0x88_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_142fe44a0_33 *)v1->f0x80_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 > 0x2e90c5d4 ? v6 : ~v6 + v4;
        v5 = (struct s_142fe44a0_33 *)(v8 < 0x2e90c5d5 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    v9 = (uint32_t)v2 << 4;
    v10 = ((char *)((void *)v3)) + v9;
    if (v5 == v10 || v5->f0x0_32 != 0x2e90c5d5) {
        return 0;
    }
    v11 = (void *)v5->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 5))(v11, 0x63fb3754, v9, v10)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_142fe4790(a1, a2) == 0) {
        return 0;
    }
    *(uint16_u *)local_150 = 0;
    *(uint8_t *)&local_150[2] = 1;
    *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1b8[32] = 0;
    *(uint32_u *)&local_1b8[40] = 3;
    *(uint8_t *)&local_1b8[44] = 0;
    *(v256_u *)&local_1b8[48] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1b8[80] = 0;
    *(uint64_u *)&local_1b8[88] = 0xbf800000;
    *(v256_u *)&local_150[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_150[72] = 0;
    *(v256_u *)&local_150[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_150[112] = 0;
    *(v256_u *)&local_150[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[226] = v256(0, 0, 0, 0);
    *(ptr_u *)&local_150[88] = a1;
    sub_144ed0120(local_150, 0, a2);
    sub_141015ba0(((struct s_140a7ba40_1 *)(local_150)), local_1b8);
    *(uint64_u *)local_1f0 = 12;
    sub_142fdd610(a1, ((struct s_140a7ba40_1 *)(local_150)), ((struct s_142fdd610_2 *)(local_1f0)));
    *(uint64_u *)&local_1f0[20] = a1->f0x5cc_64;
    sub_14366cf70(((struct class_1464854f0 *)(((char *)(v11)) + 80)), ((struct s_1400763f0_34 *)(local_150)), ((struct s_140001550_33 *)(local_1f0)), 1);
    *(v256_u *)local_218 = v256(0, 0, 0, 0);
    v12 = (void *)sub_14366d090(v11, ((struct s_140001550_33 *)(local_1f0)), local_218);
    if (v12 == NULL || a1->f0x500_64 == (uint64_t)v12) {
        return 0;
    }
    v13 = ((char *)((void *)a1)) + 1200;
    sub_143684e60(((struct s_140003910_0 *)(v13)), v12);
    if ((uint8_t)sub_143684f00(((struct s_140003910_0 *)(v13))) != 0) {
        v14 = ((uint64_t)(sub_142fe49a0(a1, v12)));
        if (v14 != 0) {
            v15 = (void *)sub_142fdeb50(((void *)(a1->f0x430_64)), ((struct class_14633ab50 *)(a1->f0x448_64)));
            ((void (*)(FD_ANYARGS))sub_142fded30)(*(uint64_u *)(a1->f0x448_64 + 80),   &v16);
            v17 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v15, 4))(v15)) * as_f32((uint32_t)v16);
            v18 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v14, 4))(v14));
            a1->f0x760_32 = (uint32_t)-(int32_t)(0.0f < v18) & as_u32(v17 / v18);
            sub_142fdd990(a1, v12);
            return (v14 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int8_t sub_142fe4790(struct class_1463afad0 *a1, struct class_1462f7170 *a2)
{
    uint128_t v1, v2, v3, v4;
    uint8_t v5;
    uint64_t v6;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_e8[48];
    uint8_t local_a8[48];

    if ((a1->f0x860_8 & 1) == 0) {
        if (__builtin_expect(!!(a1->f0x660_32 != 1), 1)) {
            if ((uint8_t)sub_142fe4df0(a1) == 0) {
                return 0;
            }
            v1 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            local_138 = v1;
            sub_144dc3790(&local_138, local_a8);
            v2 = v_fadd32x4(*(uint128_t *)local_a8, *(uint128_u *)(((char *)((void *)a2)) + 80));
            v3 = v_fadd32x4(v2, u128(0x80000000bf000000, 0x8000000080000000));
            *(v256_u *)&local_a8[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_a8[32] = 0xffffffff00000000;
            *(uint16_u *)&local_a8[40] = 0xffff;
            local_f8 = v3;
            local_148 = v1;
            sub_144dc3790(&local_148, local_108);
            if ((uint8_t)sub_1442d3d10(a2, ((uint64_t)(local_108)), &local_f8, 0.2f, ((uint64_t)(local_a8)), 1) != 0) {
                return 0;
            }
            *(v256_u *)&local_e8[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_e8 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_e8[32] = 0xffffffff00000000;
            *(uint16_u *)&local_e8[40] = 0xffff;
            local_128 = v3;
            local_118 = v_fadd32x4(v2, u128(0x80000000bfe66666, 0x8000000080000000));
            if ((uint8_t)sub_1442d3d10(a2, ((uint64_t)(&local_128)), &local_118, 0.2f, ((uint64_t)(local_e8)), 1) != 0 || a1->f0xa20_32 == 2) {
                return 0;
            }
            v4 = sub_142fe4e60(a1);
            if (__builtin_expect(!!(0.3f > as_f32((uint32_t)v4)), 1)) {
                return 0;
            }
            v5 = 1;
            goto L_b16;
        }
    }
    if (a1->f0x862_8 <= 31 && (a1->f0x863_8 & 1) == 0) {
        return 0;
    }
    v6 = sub_142fe4c20(a1, a2);
    if ((uint32_t)v6 == a1->f0xa08_32) {
        return 0;
    }
    a1->f0xa08_32 = v6;
    v5 = 1;
    if ((uint32_t)v6 != 0) {
        return v5;
    }
    if (a1->f0x660_32 != 2) {
        return v5;
    }
    a1->f0x660_32 = 0;
L_b16:
    if (a1->f0xa20_32 == 2) {
        return v5;
    }
    a1->f0xa20_32 = 2;
    return v5;
}

void *sub_142fe49a0(struct class_1463afad0 *a1, void *a2)
{
    struct s_142fe49a0_32 *v1;
    struct s_142fe49a0_34 *v2;
    struct s_142fe49a0_36 *v3;
    struct s_140c05810_0 *v4;
    void *v5, *v10, *v15, *v18, *v33, *v36, *v41;
    uint64_t v6, v22, v23, v24;
    uint32_t v7, v9, v11, v13, v14, v17, v19, v20, v21, v25, v26, v28, v29, v31, v32, v35, v37, v38, v39,
        v40;
    struct s_142fe49a0_35 *v8;
    uint128_t v12, v16, v30, v34;
    struct s_142fe49a0_33 *v27;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_142fe49a0_32 *)sub_141fedd80(a2);
    if (v1 == NULL) {
        v2 = (struct s_142fe49a0_34 *)sub_1418ed7f0(a2);
        if (v2 == NULL) {
            v3 = (struct s_142fe49a0_36 *)sub_140c7d2b0(((void *)(a1->f0x500_64)));
            if (v3 == NULL) {
                return NULL;
            }
            sub_140019da0(v3->f0x8_32, &local_1c);
            v4 = (struct s_140c05810_0 *)sub_140c05930(local_1c);
            if (v4 == NULL) {
                return NULL;
            }
            sub_140019da0(v3->f0x10_32, &local_14);
            v5 = (void *)sub_140c05810(v4, local_14, 1);
            if (v5 == NULL) {
                return NULL;
            }
            v6 = VCALL(v5, 36)(v5);
            return ((void *)(VCALL(v5, 37)(v5, (uint32_t)(v6 - 1))));
        }
        sub_140019da0(v2->f0x8_32, &local_1c);
        v7 = local_1c;
        if (v7 == 0) {
            return NULL;
        }
        v8 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v9 = v8->f0x20_32;
        if (v9 == 0) {
            return NULL;
        }
        v10 = (void *)v8->f0x28_64;
        v11 = v9 - 1;
        v12 = (uint8_t)v7 & 0x7f;
        v13 = v7 >> 7;
        for (;;) {
            v14 = v13 & v11;
            v15 = ((char *)(v10)) + (uint64_t)v14 * 272;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = ((char *)(v15)) + 16;
                v19 = (uint16_t)v17;
                do {
                    v20 = ctz32(v19);
                    if (*(uint32_u *)(((char *)(v18)) + (v20 << 4)) != v7) goto continue_142fe4afe;
                    v21 = (v14 << 4) | v20;
                    if (v21 == -1) {
                        return NULL;
                    }
                    local_18 = 0x111e3fa4;
                    v22 = (uint64_t)(v21 >> 4) * 272;
                    v23 = (v20 & 0xf) << 4;
                    v24 = (uint64_t)&local_18;
                    goto break_b28;
                continue_142fe4afe:
                    v25 = (v19 - 1) & v19;
                    v19 = v25;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                return NULL;
            }
            v13 = v14 + 1;
        }
    } else {
        sub_140019da0(v1->f0x8_32, &local_1c);
        v26 = local_1c;
        if (v26 == 0) {
            return NULL;
        }
        v27 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v28 = v27->f0x20_32;
        if (v28 == 0) {
            return NULL;
        }
        v10 = (void *)v27->f0x28_64;
        v29 = v28 - 1;
        v30 = (uint8_t)v26 & 0x7f;
        v31 = v26 >> 7;
        for (;;) {
            v32 = v31 & v29;
            v33 = ((char *)(v10)) + (uint64_t)v32 * 272;
            v34 = *(uint128_t *)v33;
            v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v35 != 0) {
                v36 = ((char *)(v33)) + 16;
                v37 = (uint16_t)v35;
                do {
                    v38 = ctz32(v37);
                    if (*(uint32_u *)(((char *)(v36)) + (v38 << 4)) != v26) goto continue_142fe4a48;
                    v39 = (v32 << 4) | v38;
                    if (v39 == -1) {
                        return NULL;
                    }
                    local_18 = v1->f0x10_32;
                    v22 = (uint64_t)(v39 >> 4) * 272;
                    v23 = (v38 & 0xf) << 4;
                    v24 = (uint64_t)&local_18;
                    goto break_b28;
                continue_142fe4a48:
                    v40 = (v37 - 1) & v37;
                    v37 = v40;
                } while (v37 != 0);
            }
            if (__builtin_expect(!!(movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0), 1)) {
                return NULL;
            }
            v31 = v32 + 1;
        }
    }
break_b28:
    v41 = (void *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v10)) + v22 + v23 + 20)), ((void *)(v24)));
    if (v41 != NULL) {
        return v41;
    }
    return NULL;
}

int32_t sub_142fe4c20(struct class_1463afad0 *a1, struct class_1462f7170 *a2)
{
    uint32_t v1, v9;
    uint8_t v2, v3, v6;
    uint64_t v4, v11;
    int8_t v5;
    bool v7;
    struct s_142fe4c20_32 *v8;
    struct s_143c932a0_0 *v10;
    uint64_t local_30;

    v1 = a2->f0x9c_32;
    v2 = (a1->f0x660_32 == 1) | a1->f0x7f0_8;
    v3 = ~v2;
    v4 = sub_144ef6280(v1);
    if ((((v4 == 0) | v3) & 1) == 0) {
        if ((*(uint8_t *)(v4 + 120) & 1) != 0 || (*(uint8_t *)(v4 + 260) & 1) != 0) {
            return 1;
        }
    }
    if ((v2 & 1) == 0) {
        return (uint64_t)a1->f0xa08_32;
    }
    v5 = a1->f0x862_8;
    v6 = v5 & 0x60;
    v7 = v5 > -1;
    if (v6 != 64 && (v7 & a1->f0x863_8) == 0) {
        return (uint64_t)a1->f0xa08_32;
    }
    if (__builtin_expect(!!((uint8_t)sub_14079f7c0(v1) == 0 && (a1->f0x864_8 & 0x28) != 0), 1)) {
        v8 = (struct s_142fe4c20_32 *)sub_1450718b0(((struct s_1400016d0_33 *)(a2)), 1);
        if (v8 != NULL) {
            sub_14501bda0(v8->f0x308_64, v8->f0x2a45_8, &local_30, v8->f0x2b14_16, v8->f0x2b16_8);
            v9 = *(uint32_u *)&g_14a9b3f50;
            if (__builtin_expect(!!((uint8_t)sub_1404b7d40(((struct s_1404b7df0_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_30))))), 0, 150, 0.5f, v9, 1) != 0), 0)) {
                v10 = (struct s_143c932a0_0 *)sub_144d9f7c0(a2->f0x9c_32);
                if ((uint8_t)sub_1440e4a60(((struct s_1400016d0_33 *)(a2)), ((struct s_1440e4a60_1 *)(((char *)((void *)a1)) + 2016))) != 0) {
                    sub_1459bb9a0(v10, 4);
                    return 4;
                }
                v11 = sub_143c932a0(v10);
                if ((uint32_t)v11 != 3 || (a1->f0x862_8 & 0x40) != 0) {
                    return v11;
                }
                return sub_143c932a0(v10);
            }
        }
    }
    if (v6 == 64) {
        if ((uint8_t)sub_1440e4b00(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x9c_32, a1->f0x7f0_8, a1->f0x7f4_32) != 0) {
            return 0;
        }
    }
    if ((a1->f0x864_8 & 0x10) != 0) {
        return 1;
    }
    return (uint64_t)a1->f0xa08_32;
}

int32_t sub_142fe4df0(struct class_1463afad0 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_144e2c670(0xdec867aa) == 0 || (a1->f0x864_8 & 6) != 0 || (a1->f0x860_8 & 2) != 0) {
        return 0;
    }
    if ((a1->f0x641_8 & 4) != 0 || a1->f0xa20_32 == 9) {
        return 0;
    }
    v1 = a1->f0x660_32;
    if (v1 == 3) {
        return 1;
    }
    if (v1 == 0) {
        if (a1->f0x5f8_f32 > a1->f0x608_f32 && (a1->f0x862_8 & 1) == 0) {
            return 1;
        }
    }
    return 0;
}

float sub_142fe4e60(struct class_1463afad0 *a1)
{
    bool v1, v14, v29;
    struct s_142fe4e60_32 *v2;
    struct s_142fe4e60_33 *v3;
    uint32_t v4, v5, v8, v9, v11, v15, v18, v19, v24, v25, v26, v30, v31, v33, v34;
    uint64_t v6, v7, v10, v13, v20, v21, v23, v28, v37, v38, v39;
    struct s_142fe4e60_34 *v12;
    struct s_142fe4e60_35 *v16;
    float v17, v42, v43;
    void *v22, *v41;
    struct s_142fe4e60_36 *v27;
    struct s_142fe4e60_37 *v32;
    int64_t v35, v36;
    uint128_t v40, v44;
    uint8_t local_a8[80];

    v1 = a1->f0x10_64 == 0;
    v2 = (struct s_142fe4e60_32 *)sub_142fdeb50(((void *)(a1->f0x430_64)), ((struct class_14633ab50 *)(a1->f0x448_64)));
    if (((v2 == NULL) | v1) != 0) {
        return 0.0f;
    }
    *(ptr_u *)&local_a8[64] = v2;
    v3 = (struct s_142fe4e60_33 *)v2->f0x40_64;
    *(uint64_u *)&local_a8[32] = 0x3f80000000000000;
    *(ptr_u *)&local_a8[72] = a1;
    *(ptr_u *)local_a8 = v3;
    *(uint64_u *)&local_a8[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_a8[48] = 0x3c50eb34;
    v4 = v3->f0x1c_32;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint64_u *)&local_a8[8] = 0xffffffff;
    *(uint64_u *)&local_a8[16] = 0xffffffffffffffff;
    v5 = v4 & 0x7fffffff;
    if (v5 == 0) {
        return 0.0f;
    }
    *(uint64_u *)&local_a8[56] = v5;
    v6 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6);
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    for (;;) {
        v11 = (int32_t)(v7 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v7 & 0x1f);
        if ((v11 & v8) == 0) {
            v12 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_a8));
            v13 = v12->f0x20_64;
            v14 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_a8)), ((struct s_1400525e0_35 *)((v13 != 1 ? v13 + (uint64_t)v12 + 32 : 0) + v10))) != 0;
            if (v14) {
                v15 = v11;
            } else {
                v15 = 0;
            }
            if (v14) break;
            v8 = v8 | v11;
            v9 = v9 | v15;
        } else if ((v11 & v9) != 0) break;
        v10 = v10 + 80;
        if (v6 == v10) {
            v7 = *(uint64_u *)&local_a8[56];
            break;
        }
        v7 = v7 + 1;
    }
    v16 = ((struct s_140014650_34 *)(*(ptr_u *)local_a8));
    v17 = *(float_u *)&local_a8[32];
    v18 = v16->f0x1c_32;
    *(uint32_u *)&local_a8[16] = v7;
    v19 = v18 & 0x7fffffff;
    if (__builtin_expect(!!(!(v17 > 0.0f)), 0)) {
        v20 = 0;
    } else {
        if (v19 == 0) {
            return 0.0f;
        }
        v21 = v16->f0x20_64;
        v22 = (void *)((v21 == 1 ? 0 : v21 + (uint64_t)v16 + 32) + 72);
        v20 = 0;
        while (!(*(float_u *)v22 >= v17)) {
            v20 = v20 + 1;
            if (v19 == v20) {
                v20 = 0;
                break;
            }
            v22 = ((char *)(v22)) + 80;
        }
    }
    *(uint32_u *)&local_a8[12] = v20;
    *(uint32_u *)&local_a8[8] = 0xffffffff;
    *(uint32_u *)&local_a8[28] = 0;
    *(uint64_u *)&local_a8[20] = 0xffffffff;
    if (v19 == 0) {
        return 0.0f;
    }
    v23 = 0;
    v24 = 0;
    v25 = 0;
    for (;;) {
        v26 = (int32_t)(v23 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v23 & 0x1f);
        if ((v26 & v24) == 0) {
            v27 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_a8));
            v28 = v27->f0x20_64;
            v29 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_a8)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v20 + v23) % v19) * 80 + (v28 != 1 ? v28 + (uint64_t)v27 + 32 : 0)))) != 0;
            v30 = v29 ? v26 : 0;
            if (v29) break;
            v24 = v24 | v26;
            v25 = v25 | v30;
        } else if ((v26 & v25) != 0) break;
        v31 = (uint32_t)v23 + 1;
        if (v19 == v31) {
            v23 = v19;
            break;
        }
        v23 = v31;
    }
    v32 = ((struct s_140014650_34 *)(*(ptr_u *)local_a8));
    v33 = v32->f0x1c_32 & 0x7fffffff;
    if ((uint32_t)v23 >= v33) {
        v34 = 0;
    } else {
        v35 = (int32_t)((uint32_t)v23 + *(uint32_u *)&local_a8[12]);
        v36 = v35 / v33;
        if ((int32_t)v36 != v36) __trap("de");
        v37 = (uint32_t)(v35 % v33);
        v38 = v32->f0x20_64;
        v39 = (uint64_t)&v32->f0x20_64 + v38;
        if (((v39 == 0) | (v38 == 1)) != 0) {
            v34 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_142fded30)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_a8[72] + 1096) + 80),   &v40);
            if (0.0f > as_f32((uint32_t)v40)) {
                v34 = 0;
            } else {
                v41 = *(ptr_u *)&local_a8[64];
                v42 = *(float_u *)(v39 + v37 * 80 + 72);
                v43 = v42 - as_f32((uint32_t)v40);
                v44 = VCALL(v41, 4)(v41, v42);
                v34 = as_u32(as_f32((uint32_t)v44) * v43);
            }
        }
    }
    return as_f32(v34);
}

int8_t sub_142fe5130(struct s_142fe5130_0 *a1)
{
    uint64_t v1, v2;

    v1 = sub_140e00190(a1->f0x820_32);
    if ((uint8_t)v1 != 0) {
        return 1 & 1;
    }
    if ((a1->f0x640_8 & 1) != 0 || (a1->f0x862_8 & 1) == 0) {
        v2 = sub_142fdd970(a1);
        if ((uint8_t)v2 == 0) {
            return (a1->f0x860_8 ^ 1) & 1;
        }
    }
    return 0 & 1;
}

void sub_142fe5180(struct s_142fe5180_0 *a1, void *a2, struct s_142fe5180_2 *a3, struct class_14655f2f0 *a4)
{
    void *v1;
    uint32_t v2, v4;
    struct s_142fe5180_32 *v3;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    float v26, v28;
    int32_t v27;
    uint8_t local_108[12];
    uint128_t local_f8;
    uint8_t local_e8[12];

    v1 = ((char *)((void *)a1)) + 1696;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 3) != 0) {
        *(uint128_t *)a2 = *(uint128_t *)v1;
    } else {
        v2 = a3->f0x9c_32;
        v3 = (struct s_142fe5180_32 *)sub_144ecfea0(sub_144d9f7c0(v2));
        local_f8 = *(uint128_t *)v3;
        v4 = v3->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v4, 1,   &v5);
        v6 = (uint32_t)v5;
        v7 = (uint128_t)as_u32(as_f32((uint32_t)v5) * 0.63661975f);
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v10 = v_ftosi_rtz32x4(v_fadd32x4(v8, v9));
        v11 = v_sitof32x4(v10);
        v12 = v_fmuladd32x4(v11, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v6, v6, 0, 0, 0, 0)));
        v13 = v_fmul32x4(v12, v12);
        v14 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v15 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
        v16 = v10 & u128(0x100000001, 0x100000001);
        v17 = v_select32x4(v_eq32x4(v16, 0), v15, v14);
        v18 = v_select32x4(v_sub32x4(0, v16), v15, v14);
        v19 = v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
        v20 = v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
        v21 = v_shuffle32x4(v_shuffle32x4(0, v19 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v20, 0, 4, 1, 5);
        sub_145404590(v2, local_e8);
        v22 = *(uint32_u *)local_e8;
        v23 = *(uint32_u *)&local_e8[4];
        v24 = *(uint32_u *)&local_e8[8];
        v25 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a3)) + 96), v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a3)) + 80), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a3)) + 64))));
        v26 = 0.010000001f / as_f32(((uint32_t (*)(FD_ANYARGS))a4->vt->vf4__purecall)(a4));
        v27 = 0;
        do {
            v28 = f32_min_x86(1.0f, f32_fma(v26, (float)v27, a1->f0x758_f32));
            sub_141231190(local_108, a4, insert128(0x3f800000, as_u32(v28), 0, 32), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v26 + v28)), 0, 32), 1);
            v29 = *(uint32_u *)local_108;
            v30 = *(uint32_u *)&local_108[4];
            *(uint32_u *)&local_108[4] = *(uint32_u *)&local_108[4] ^ 0x80000000;
            v31 = *(uint32_u *)&local_108[8];
            v32 = rcpps(u128(0x3c23d70b3c23d70b, 0x3c23d70b3c23d70b));
            v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v32), u128(0x3c23d70b3c23d70b, 0x3c23d70b3c23d70b), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32, v32), v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x0), v_fmuladd32x4(v21, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(0, v20, 4, 1, 2, 3), v19, 0, 4, 1, 5), v_shuffle32x4(v29, v29, 0, 0, 0, 0)))));
            if (((uint8_t)(v_fcmp_olt32x4(v25, v33) >> 64) & 1) != 0) {
                v34 = v33;
            } else {
                v34 = v25;
            }
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v25, 0)) & 7) == 0), 1)) {
                v25 = v33;
            } else {
                v25 = v34;
            }
            v27 = v27 + 1;
        } while (v27 != 15);
        v35 = v_fmul32x4(v25, v25);
        v36 = (uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = rsqrtps(v37);
        v39 = v_shuffle32x4(v25, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37), 4, 5, 2, 3);
        *(uint128_t *)a2 = v_shuffle32x4(v39, v39, 0, 2, 4, 4);
    }
    return;
}

void sub_142fe5540(struct s_142fe5540_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v9, v12, v13, v14, v15, v16, v18;
    float v8, v10, v11, v17;

    if ((a1->f0x860_8 & 8) != 0) {
        v1 = a1->f0x6d0_64;
        v2 = v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 1, 1, 3, 3);
        v3 = v_fmul32x4((uint128_t)v1, v_shuffle32x4(*(uint128_u *)(((char *)((void *)a1)) + 2104), (uint128_t)a1->f0x840_32, 0, 4, 2, 3));
        v4 = v_fmul32x4((uint128_t)v1, v_shuffle32x4(*(uint128_u *)(((char *)((void *)a1)) + 2108), (uint128_t)a1->f0x844_32, 0, 4, 2, 3));
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 1680);
        v6 = v_fmul32x4(v5, v5);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32(rsqrtss((uint32_t)v7));
        v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)), 0, 32) & insert128(v7, as_u32(f32_fma(f32_fma(v8 * v8 * as_f32((uint32_t)v7), -0.5f, 0.5f), v8, v8) * as_f32((uint32_t)v7)), 0, 32);
        v10 = as_f32((uint32_t)v2) / f32_max_x86(as_f32((uint32_t)v1), 0.1f);
        v11 = f32_fma(-as_f32((uint32_t)v9), v10, a1->f0x698_f32);
        ((void (*)(FD_ANYARGS))sub_1442e7440)(  &v12);
        v13 = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32(as_u32(v11) & 0x7fffffff)), 0, 32) & insert128(v9, as_u32(as_f32((uint32_t)v9) * as_f32((uint32_t)v9) * (0.5f * as_f32((uint32_t)v12)) / v11), 0, 32);
        if ((uint8_t)sub_144e2c670(0xc739482d) == 0) {
            v14 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32((uint32_t)v13)), 0, 32), insert128(v13, as_u32(f32_sqrt(as_f32((uint32_t)v13))), 0, 32), (uint128_t)v1);
            v15 = v_shuffle32x4(v14, insert128(v2, as_u32(v10 * as_f32((uint32_t)v14)), 0, 32), 0, 4, -1, -1);
        } else {
            if (1e-6f >= as_f32((uint32_t)v13)) {
                v16 = v_shuffle32x4(v4, v4, 0, 1, 4, 4);
                *(uint128_t *)a2 = v16;
                return;
            }
            v17 = f32_sqrt(as_f32((uint32_t)v13));
            v15 = v_shuffle32x4(insert128(v13, as_u32(v17), 0, 32), insert128(v2, as_u32(v10 * v17), 0, 32), 0, 4, 2, 3);
        }
        v18 = v_select32x4(v_fcmp_olt32x4(v15, v3), v3, v_fmin_x86_32x4(v4, v15));
        v16 = v_shuffle32x4(v18, v18, 0, 1, 4, 4);
        *(uint128_t *)a2 = v16;
        return;
    }
    *(uint128_t *)a2 = *(uint128_t *)&a1->f0x6d0_64;
    return;
}

void sub_142fe5700(struct s_142fe5820_0 *a1, void *a2, struct s_142fe5700_2 *a3)
{
    uint32_t v1;
    uint128_t v2, v4, v5, v6;
    uint64_t v3;

    v1 = a3->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144dd11b0(v1) != 0), 0)) {
        v2 = 0;
    } else {
        v3 = sub_144e63d10(v1);
        if (v3 == 0) {
            v2 = 0;
        } else {
            v2 = *(uint128_t *)(v3 + 2096);
            if ((uint8_t)sub_142fe57a0(a1) != 0) {
                v4 = *(uint128_t *)(((char *)((void *)a3)) + 80);
                v5 = v_fmul32x4(v4, v2);
                v6 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)) ^ 0x80000000)), 2.0f));
                v2 = v_fmuladd32x4(v4, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v2);
            }
        }
    }
    *(uint128_t *)a2 = v2;
    return;
}

uint64_t sub_142fe57a0(struct s_142fe5820_0 *a1)
{
    struct s_142fe57a0_32 *v1;
    uint8_t v2;
    struct s_14026db50_1 *v3;
    uint128_t v4, v6, v7, v8;
    uint64_t v5;
    uint128_t local_18;

    v1 = (struct s_142fe57a0_32 *)sub_142fe5820(a1);
    v2 = 1;
    if (v1 != NULL) {
        v3 = (struct s_14026db50_1 *)v1->f0x38_64;
        if (v3 != NULL) {
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v4);
            ((void (*)(FD_ANYARGS))sub_14026db50)(&local_18, v3, (uint32_t)(uint16_t)v4 | 0x10000,   &v5);
            v6 = local_18;
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v1 = (struct s_142fe57a0_32 *)((v5 & 0xffffffffffffff00) | (uint8_t)(0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))));
            v2 = 0;
        }
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | (((uint8_t)(uint64_t)v1 | v2) & 1);
}

void *sub_142fe5820(struct s_142fe5820_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x280_8;
    if (v1 != 1) {
        return (void *)a1->f0x648_64;
    }
    return sub_1440e0820(a1->f0x254_32, v1);
}

uint64_t sub_142fe5840(struct class_1463afad0 *a1)
{
    struct s_142fe5840_32 *v1;
    void *v2, *v17, *v19, *v20, *v27;
    struct s_142fe5840_33 *v3;
    struct s_141bb7f80_0 *v4;
    struct s_140c05810_0 *v5;
    struct s_142fe5840_34 *v6;
    struct class_14633ab50 *v7, *v9, *v12, *v14;
    uint128_t v8, v10, v11, v15;
    uint64_t v13, v21, v22, v23, v24, v25, v26, v28, v29;
    uint32_t v16, v18;
    uint8_t local_498[64];
    uint32_t local_458;
    uint32_t local_454;
    uint32_t local_450;
    uint32_t local_44c;
    uint128_t local_448;
    uint8_t local_438[64];
    uint8_t local_3f8[224];
    uint8_t local_318[704];

    v1 = (struct s_142fe5840_32 *)a1->f0x10_64;
    v2 = (void *)a1->f0x500_64;
    if (v2 != NULL) {
        v3 = (struct s_142fe5840_33 *)sub_140c7d2b0(v2);
        if (v3 == NULL) {
            v4 = (struct s_141bb7f80_0 *)sub_142fe49a0(a1, ((void *)(a1->f0x500_64)));
            if (v4 != NULL) {
                sub_14025cea0(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x448_64 + 80))), 0x952b4745, 1);
                sub_140b9df60(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x448_64 + 80))), 0xb0c5c4bb, ((struct class_14667eb80 *)(v4)));
                sub_14042fa70(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x448_64 + 80))), 0x460a966e, a1->f0x760_32);
                a1->f0x430_64 = (uint64_t)v4;
                sub_14433e3d0(v4, ((struct s_140005030_32 *)(((char *)((void *)a1)) + 1696)));
            }
        } else {
            sub_140019da0(v3->f0x8_32, &local_44c);
            v5 = (struct s_140c05810_0 *)sub_140c05930(local_44c);
            if (v5 != NULL) {
                sub_140019da0(v3->f0x10_32, &local_450);
                v6 = (struct s_142fe5840_34 *)sub_140c05810(v5, local_450, 1);
                if (v6 != NULL) {
                    sub_14025cea0(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x448_64 + 80))), 0xed8106cb, 1);
                    sub_1411af230(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x448_64 + 80))), 0x8eca238, v6);
                    v7 = (struct class_14633ab50 *)a1->f0x448_64;
                    v8 = sub_142fe6a80(a1);
                    sub_14042fa70(((struct class_14633aab0 *)(v7->f0x50_64)), 0xf3805b5, v8);
                    sub_14042fa70(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x448_64 + 80))), 0x460a966e, a1->f0x760_32);
                    sub_140210950(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x448_64 + 80))), 0x1cc27012, a1->f0x290_32);
                    v9 = (struct class_14633ab50 *)a1->f0x448_64;
                    sub_140c7e620(&local_454, ((struct class_1462e6510 *)(a1->f0x10_64)));
                    sub_140210950(((struct class_14633aab0 *)(v9->f0x50_64)), 0xd161e912, local_454);
                    *(v256_u *)&local_498[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_498 = v256(0, 0, 0, 0);
                    v10 = *(uint128_t *)(((char *)((void *)a1)) + 1520);
                    v11 = *(uint128_t *)(((char *)((void *)v1)) + 96);
                    *(v256_u *)local_438 = *(v256_u *)(((char *)((void *)v1)) + 64);
                    *(uint128_t *)&local_438[32] = v11;
                    *(uint128_t *)&local_438[48] = v10;
                    sub_14190b2c0(v1, local_438, ((struct s_140c7e5c0_0 *)(local_498)), 0, 0, 1);
                    v12 = (struct class_14633ab50 *)a1->f0x448_64;
                    v13 = *(uint64_u *)&local_498[56] + ((uint64_t)(*(uint32_u *)&local_498[52] - 1) << 5);
                    local_448 = *(uint128_t *)(v13 + 16);
                    sub_14042f4a0(((struct class_14633aab0 *)(v12->f0x50_64)), *(uint32_u *)v13, &local_448);
                    v14 = (struct class_14633ab50 *)a1->f0x448_64;
                    sub_142fe6c10(a1, &local_458);
                    sub_140210950(((struct class_14633aab0 *)(v14->f0x50_64)), 0xde76e9b3, local_458);
                    v15 = sub_142fe6a80(a1);
                    v16 = *(uint32_u *)&local_498[4];
                    if (v16 != *(uint32_u *)local_498) {
                        v17 = *(ptr_u *)&local_498[8];
                    } else {
                        v18 = (v16 > 1 ? v16 >> 1 : 1) + v16;
                        v17 = (void *)sub_144d9c140(4, (uint64_t)v18 << 3);
                        v19 = *(ptr_u *)&local_498[8];
                        if (v16 != 0) {
                            memcpy(v17, v19, (uint64_t)v16 << 3);
                        }
                        if (v19 != NULL) {
                            sub_144d9c130(((uint64_t)(v19)));
                        }
                        *(ptr_u *)&local_498[8] = v17;
                        *(uint32_u *)local_498 = v18;
                    }
                    *(uint32_u *)&local_498[4] = v16 + 1;
                    v20 = ((char *)(v17)) + ((uint64_t)v16 << 3);
                    *(uint32_u *)v20 = 0xf3805b5;
                    *(uint32_u *)(((char *)(v20)) + 4) = v15;
                    ((struct class_1463cc000 *)((struct class_1463cc000 *)local_3f8))->ctor();
                    sub_140c36c00(((struct class_1463cc000 *)(local_3f8)), v6);
                    sub_140c7db70(((struct s_140463520_32 *)(local_3f8)), ((struct s_1400016d0_33 *)(v1)), ((struct s_140c7e5c0_0 *)(local_498)), 0);
                    v21 = sub_1442d1220(((struct s_1442d1220_0 *)(local_318)));
                    a1->f0x430_64 = VCALL(v6, 37)(v6, (uint32_t)v21);
                    sub_14433e490(((struct class_1463cc000 *)(local_3f8)), ((char *)((void *)a1)) + 1696);
                    ((struct class_1463cc000 *)((struct class_1463cc000 *)local_3f8))->ctor_2();
                    *(uint32_u *)&local_498[52] = 0;
                    v22 = *(uint64_u *)&local_498[56];
                    if (v22 != 0) {
                        sub_144d9c130(v22);
                    }
                    *(uint32_u *)&local_498[48] = 0;
                    *(uint64_u *)&local_498[56] = 0;
                    *(uint32_u *)&local_498[36] = 0;
                    v23 = *(uint64_u *)&local_498[40];
                    if (v23 != 0) {
                        sub_144d9c130(v23);
                    }
                    *(uint32_u *)&local_498[32] = 0;
                    *(uint64_u *)&local_498[40] = 0;
                    *(uint32_u *)&local_498[20] = 0;
                    v24 = *(uint64_u *)&local_498[24];
                    if (v24 != 0) {
                        sub_144d9c130(v24);
                    }
                    *(uint32_u *)&local_498[16] = 0;
                    *(uint64_u *)&local_498[24] = 0;
                    *(uint32_u *)&local_498[4] = 0;
                    v25 = *(uint64_u *)&local_498[8];
                    if (v25 != 0) {
                        sub_144d9c130(v25);
                    }
                }
            }
        }
        if ((uint8_t)sub_140e00190(a1->f0x820_32) == 0) {
            v26 = ((uint64_t)(sub_142fe6d80(((void *)(a1->f0x500_64)))));
            if (v26 == 0) {
                v27 = ((char *)((void *)g_149aa3130)) + (((uint32_t)a1->f0x640_8 & 1) << 5) + ((uint32_t)(a1->f0x664_32 == 3) << 4) + 888;
            } else {
                v27 = (void *)(v26 + 8);
            }
            *(uint128_u *)(((char *)((void *)a1)) + 2088) = *(uint128_u *)v27;
            v28 = ((uint64_t)(sub_142fe6df0(((void *)(a1->f0x500_64)))));
            if (v28 == 0) {
                sub_142fe6c90(a1, ((void *)((((uint8_t)a1->f0x640_16 & 1) == 0 ? (uint64_t)&g_149aa320c : (uint64_t)&g_149aa323c) + 508)));
            } else {
                *(uint128_u *)(((char *)((void *)a1)) + 2104) = *(uint128_u *)(v28 + 8);
            }
            if ((a1->f0x823_8 & 4) != 0) {
                a1->f0x844_32 = 0x3f99999a;
            }
        } else {
            *(uint128_u *)(((char *)((void *)a1)) + 2088) = *(uint128_u *)&g_149aa34e8;
            sub_142fe6c90(a1, &g_149aa3468);
        }
        sub_141bb7f80(((struct s_141bb7f80_0 *)(a1->f0x430_64)), ((char *)((void *)a1)) + 1080);
    }
    if ((a1->f0x861_8 & 0x10) != 0) {
        sub_1402f0750(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x448_64 + 80))), 0x40b7519c);
        sub_14042fa70(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x448_64 + 80))), 0xa25a9a63, *(uint32_u *)(g_149aa35d0 + ((uint64_t)(a1->f0xa08_32 == 0) << 2)));
    }
    v29 = sub_144e6ea40(v1->f0x9c_32);
    if (v29 != 0) {
        v29 = sub_1404b8950(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v29))))), 0x33247b79, ((char *)((void *)a1)) + 1080, 2);
    }
    return v29;
}

int8_t sub_142fe5de0(uint32_t a1, uint8_t a2)
{
    return ((a1 == 1) | a2) & 1;
}

int32_t sub_142fe5df0(struct class_1463afad0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v21, v24, v26, v28, v30;
    float v15, v20, v25, v27, v29;
    uint32_t v16, v17, v18, v19, v23;
    struct s_142fe5df0_33 *v22;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if ((a1->f0x820_8 & 0x10) != 0) {
        return 0;
    }
    sub_142fded40(a1, &local_78);
    sub_1406e5a30(((struct s_1406e5a30_0 *)(sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156)) + 1600)), &local_88);
    v1 = v_fsub32x4(local_78, local_88);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fcmp_olt32x4(0, v4) & v_fmul32x4(rsqrtps(v4), v1);
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v8 = v_fmuladd32x4(v7, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v6, 0x3f800000));
    v9 = v_fmuladd32x4(v_fneg32x4(v6), v_shuffle32x4(v8, v8, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 1, 2, 4, 7), v7));
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fcmp_olt32x4(0, v12) & v_fmul32x4(v9, rsqrtps(v12));
    v14 = v_shuffle32x4(v13, v13, 2, 3, 4, 5);
    if (__builtin_expect(!!(as_f32((uint32_t)as_u128(acosf(v14))) * 57.295776f > 0.0f), 1)) {
        if ((uint8_t)sub_142fe6730(((struct s_1400016d0_33 *)(a1->f0x10_64)), v13, v_shuffle32x4(v13, v13, 1, 1, 3, 3)) != 0) {
            a1->f0x860_8 = a1->f0x860_8 | 0x80;
            v15 = a1->f0x78c_f32;
            if (!(v15 > 47.5f)) {
                if (v15 > 12.5f) {
                    v16 = a1->f0x820_32;
                    if (((uint8_t)v16 & 2) == 0) {
                        v17 = v16 | 2;
                        a1->f0x820_32 = v17;
                    }
                }
            } else {
                v18 = a1->f0x820_32;
                if (((uint8_t)v18 & 4) == 0) {
                    v19 = v18 | 4;
                    a1->f0x820_32 = v19;
                }
            }
        }
    }
    v20 = as_f32((uint32_t)(v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (!(v20 > 0.70710677f) || !(0.9659258f > v20)) {
        return 0;
    }
    v21 = atan2f(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v13, v13, 1, 1, 3, 3));
    if (as_f32((uint32_t)(v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.001f) {
        v22 = (struct s_142fe5df0_33 *)sub_144ecfea0(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156)));
        local_98 = *(uint128_t *)v22;
        v23 = v22->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v23, 1,   &v24);
        v25 = as_f32((uint32_t)v24) - as_f32((uint32_t)v21);
        v26 = insert128(v24, as_u32(v25), 0, 32);
        v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v25), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v28 = fmodf(v27 + v25, 6.2831855f);
        v29 = as_f32((uint32_t)v28) - v27;
        v30 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v29 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v28, as_u32(v29), 0, 32));
        if (as_f32((uint32_t)(v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v25), v26, v30), v30) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.5707964f) {
            return 1;
        }
    }
    return 0;
}

void sub_142fe60a0(struct class_1463afad0 *a1)
{
    struct s_142fe60a0_32 *v1;
    uint8_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22;
    float v23, v24;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_142fe60a0_32 *)a1->f0x10_64;
    sub_142fded40(a1, &local_48);
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        v2 = 0;
    } else if ((uint8_t)sub_142fdedf0(a1, 0.0) == 0) {
        v2 = 0;
    } else {
        local_38 = v_fmuladd32x4(0, *(uint128_u *)(((char *)((void *)v1)) + 96), v_fmuladd32x4(0, *(uint128_t *)(((char *)((void *)v1)) + 64), *(uint128_u *)(((char *)((void *)v1)) + 80)));
        sub_14167e870(v1, 4.0f, &local_38, &local_48, 0);
        v2 = 1;
    }
    v3 = v_fsub32x4(local_48, *(uint128_u *)(((char *)((void *)a1)) + 1808));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fcmp_olt32x4(0, v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    v9 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v11 = v_fmuladd32x4(v10, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v9, 0x3f800000));
    v12 = v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 2, 4, 7), v10));
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fcmp_olt32x4(0, v15) & v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16));
    v18 = v_shuffle32x4(v17, v17, 2, 3, 4, 5);
    if (!(as_f32((uint32_t)v18) > -1.0f)) {
        v19 = 0x43340000;
    } else if (!(1.0f > as_f32((uint32_t)v18))) {
        v19 = 0;
    } else {
        v20 = acosf(v18);
        v19 = insert128(v20, as_u32(as_f32((uint32_t)v20) * 57.295776f), 0, 32);
    }
    v21 = v_shuffle64x2(v8, v8, 1, 2);
    v22 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < 0.0f), 0, 32), v19 ^ u128(0x8000000080000000, 0x8000000080000000), v19);
    if (v2 != 0) {
        v24 = *(float_u *)&g_14abbef4c;
        v23 = a1->f0x78c_f32;
        v22 = insert128(v22, as_u32((as_f32((uint32_t)v22) - v23) * v24 / (v24 + 0.3f) + v23), 0, 32);
    }
    a1->f0x78c_32 = v22;
    return;
}

void sub_142fe6270(struct class_1463afad0 *a1, struct s_142fe6270_1 *a2, uint8_t a3)
{
    struct s_142fe6270_32 *v1;
    struct s_142fe6270_33 *v2;
    uint128_t v3;
    int8_t v4;
    float v5, v6, v7, v8;
    uint64_t v9;
    uint32_t v10;
    uint8_t local_228[16];
    uint8_t local_218[101];
    uint8_t local_1a8[96];
    uint8_t local_140[258];

    sub_142fded40(a1, local_228);
    v1 = (struct s_142fe6270_32 *)sub_144e63d10(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_142fe6270_33 *)v1->f0x928_64;
        if (v2 != NULL) {
            *(float_u *)&local_228[8] = *(float_u *)&local_228[8] + v2->f0x28_f32;
        }
    }
    *(uint32_u *)&local_218[16] = 1;
    *(v256_u *)&local_218[24] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_218[56] = 0;
    *(uint32_u *)&local_218[76] = 0xbf800000;
    *(uint32_u *)&local_218[88] = 0xbf800000;
    *(uint64_u *)&local_218[92] = 0;
    *(ptr_u *)local_218 = a2;
    *(uint64_u *)&local_218[8] = 2;
    v3 = *(uint128_t *)local_228;
    v4 = a1->f0x860_8;
    *(uint32_u *)&local_218[20] = (v4 & 1) == 0 ? 0 : (uint32_t)((a1->f0x7f0_8 & 2) == 0) + 1;
    *(uint128_t *)&local_218[32] = v3;
    v5 = as_f32((uint32_t)as_u128(acosf(a1->f0x7b8_32))) * 57.295776f;
    if (v4 < 0) {
        v6 = 20.0f;
    } else {
        v6 = 0.0f;
    }
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v6 = 0.0f;
    }
    *(float_u *)&local_218[64] = as_f32(as_u32(v5) & 0x7fffffff) + v6;
    v7 = a1->f0x770_f32;
    v8 = *(float_u *)&local_228[8] - v7;
    *(float_u *)&local_218[68] = f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8);
    v9 = *(uint64_u *)&g_149aa355c;
    *(float_u *)&local_218[72] = v7;
    *(uint64_u *)&local_218[80] = v9;
    v10 = a1->f0x820_32;
    *(uint64_u *)&local_1a8[32] = 0;
    *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1a8[40] = 3;
    *(uint8_t *)&local_1a8[44] = 0;
    *(v256_u *)&local_1a8[48] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1a8[80] = 0;
    *(uint8_t *)&local_218[100] = (uint8_t)(v10 >> 11) & 1;
    *(uint64_u *)&local_1a8[88] = 0xbf800000;
    sub_142fdddb0(a1, ((struct s_142fdddb0_1 *)(local_1a8)), a1->f0x664_32);
    *(uint16_u *)local_140 = 0;
    *(uint8_t *)&local_140[2] = 1;
    *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_140[72] = 0;
    *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_140[112] = 0;
    *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_140, 0, a2);
    sub_141015ba0(((struct s_140a7ba40_1 *)(local_140)), local_1a8);
    sub_141cac1e0(((struct s_14158c260_34 *)(((char *)((void *)a1)) + 1296)), ((struct s_141cac1d0_1 *)(local_218)), ((struct s_1440e3e80_1 *)(local_140)));
    return;
}

uint64_t sub_142fe64c0(struct s_142fe64c0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v16;
    uint64_t v2, v8, v9;
    struct s_142fe64c0_32 *v3;
    void *v10, *v11;
    uint8_t v12;
    struct s_1404cc440_0 *v13;
    struct s_1452cda60_0 *v14;
    struct s_1452cda60_1 *v15;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v1;
    }
    v4 = v1 >> 22;
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v4) {
        return v4;
    }
    v6 = v3->f0x30_32;
    v7 = v5 & v6;
    if (v7 != v6) {
        return v6;
    }
    v8 = v3->f0x0_64;
    if (v8 == 0) {
        return v8;
    }
    v9 = (uint32_t)v2 * v3->f0x8_32;
    v10 = (void *)(v8 + v9);
    v11 = *(ptr_u *)v10;
    v12 = a1->f0x8_32;
    if (__builtin_expect(!!((v12 & 6) == 0), 0)) {
        v8 = VTCALL(v11, 45)(v10, 1, v11, v7);
    } else {
        v8 = VTCALL(v11, 44)(v10, v9, v11, v7);
    }
    if (v8 == 0) {
        return v8;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v8, 44)(v8);
    if ((v12 & 2) == 0) {
        v8 = ((uint64_t)(sub_1452cd000(v13, 0xcadd9676)));
    } else {
        v8 = ((uint64_t)(sub_144dd9c70(((struct class_146629d10 *)(v13)), 0xcadd9676)));
    }
    if (v8 != 0) {
        v14 = ((struct s_1400b2010_0 *)(*(ptr_u *)(v8 + 72)));
        v15 = (struct s_1452cda60_1 *)sub_1452cda10(((void *)(*(uint64_u *)(v8 + 64))));
        sub_1452cda60(v14, v15, 1, 1);
        v16 = a1->f0x0_32;
        *(uint32_u *)(v8 + 1768) = v16;
        v8 = v16;
    }
    return v8;
}

uint64_t sub_142fe65d0(struct s_142fe65d0_0 *a1)
{
    a1->f0x862_8 = a1->f0x862_8 | 4;
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2600)))));
}

uint64_t sub_142fe65f0(struct s_142fe65f0_0 *a1)
{
    a1->f0x862_8 = a1->f0x862_8 | 8;
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2624)))));
}

uint64_t sub_142fe6610(struct s_142fe6610_0 *a1)
{
    a1->f0x862_8 = a1->f0x862_8 | 0x10;
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2648)))));
}

void sub_142fe6630(struct s_142fe6630_0 *a1)
{
    a1->f0x862_8 = a1->f0x862_8 | 0x20;
    return;
}

void sub_142fe6640(struct s_142fe6640_0 *a1)
{
    a1->f0x862_8 = a1->f0x862_8 | 0x80;
    return;
}

uint64_t sub_142fe6650(struct s_142fe6650_0 *a1)
{
    a1->f0x863_8 = a1->f0x863_8 | 2;
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2672)))));
}

uint64_t sub_142fe6670(struct s_142fe6670_0 *a1)
{
    a1->f0x863_8 = a1->f0x863_8 | 4;
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2696)))));
}

void sub_142fe6690(struct s_142fe6690_0 *a1)
{
    a1->f0x863_8 = a1->f0x863_8 | 8;
    return;
}

void sub_142fe66a0(struct s_142fe66a0_0 *a1)
{
    a1->f0x863_8 = a1->f0x863_8 | 0x10;
    return;
}

void sub_142fe66b0(struct s_142fe66b0_0 *a1)
{
    a1->f0x863_8 = a1->f0x863_8 | 0x20;
    return;
}

void sub_142fe66c0(struct s_142fe66c0_0 *a1)
{
    a1->f0x863_8 = a1->f0x863_8 | 0x40;
    return;
}

void sub_142fe66d0(struct s_142fe66d0_0 *a1)
{
    a1->f0x863_8 = a1->f0x863_8 | 0x80;
    return;
}

uint64_t sub_142fe66e0(struct s_142fe66e0_0 *a1)
{
    a1->f0x864_8 = a1->f0x864_8 | 2;
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2720)))));
}

uint64_t sub_142fe6700(struct s_142fe6700_0 *a1)
{
    a1->f0x864_8 = a1->f0x864_8 | 4;
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2744)))));
}

void sub_142fe6720(struct s_142fe6720_0 *a1)
{
    a1->f0x864_8 = a1->f0x864_8 | 1;
    return;
}

int32_t sub_142fe6730(struct s_142fe6730_0 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1, v5, v7, v9, v11;
    struct s_142fe6730_32 *v2;
    uint32_t v3, v4;
    float v6, v8, v10;
    uint128_t local_68;

    v1 = atan2f(a2 ^ u128(0x8000000080000000, 0x8000000080000000), a3);
    if (as_f32((uint32_t)(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.001f) {
        v2 = (struct s_142fe6730_32 *)sub_144ecfea0(sub_144d9f7c0(a1->f0x9c_32));
        v3 = v2->f0x10_32;
        v4 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        local_68 = *(uint128_t *)v2;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v3, 1,   &v5);
        v6 = as_f32((uint32_t)v5) - as_f32((uint32_t)v1);
        v7 = insert128(v5, as_u32(v6), 0, 32);
        v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v9 = fmodf(v8 + v6, 6.2831855f);
        v10 = as_f32((uint32_t)v9) - v8;
        v11 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32));
        if (as_f32((uint32_t)(v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v6), v7, v11), v11) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.5707964f) {
            return v4;
        }
    }
    return 0;
}

void sub_142fe6860(struct s_142fe6860_0 *a1)
{
    struct s_142fe6860_32 *v1;

    if (__builtin_expect(!!((uint8_t)sub_14385f580(a1->f0x9c_32) != 0), 0)) {
        return;
    }
    if ((uint8_t)sub_14147c7b0(a1->f0x9c_32) != 0) {
        v1 = (struct s_142fe6860_32 *)sub_1404dd490(a1->f0x9c_32);
        if (v1 != NULL && (v1->f0x10_8 & 1) != 0) {
            sub_1429747f0(((struct s_1429747f0_0 *)(v1))); return;
        }
    }
    return;
}

uint64_t sub_142fe68b0(void *a1, uint8_t a2, uint32_t a3)
{
    struct s_142fe68b0_32 *v1;
    uint32_t v2;
    uint8_t local_30[16];
    uint8_t local_20[32];

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_30 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    *(uint8_t *)&local_30[4] = a2;
    *(uint32_u *)&local_30[8] = a3;
    *(uint32_u *)&local_30[12] = 8;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_142fe6940;
    *(ptr_u *)&local_20[16] = (void *)sub_142467190;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
}

void sub_142fe6940(struct s_142fe6940_0 *a1)
{
    uint32_t v1, v3, v4, v8, v9, v11, v15;
    struct s_142fe6940_32 *v2;
    void *v5, *v6;
    struct s_142fe6940_33 *v7;
    struct s_140d30540_0 *v10;
    uint64_t v12, v14;
    struct s_142fe6940_34 *v13;
    uint8_t local_48[16];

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
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    sub_144f92f10(((struct s_140d885d0_0 *)(local_48)), v6);
    v7 = (struct s_142fe6940_33 *)sub_145042180(((struct s_140d885d0_0 *)(local_48)));
    if (v7 == NULL) {
        sub_1450422a0(((struct s_140d885d0_0 *)(local_48)));
        return;
    }
    v8 = v7->f0xc_32;
    if (((v8 > 1) & (((uint64_t)(sub_144f92f40(v8, ((void *)(v7->f0x10_64)), v7->f0x1c_32))) == (uint64_t)v6)) != 1) {
        sub_1450422a0(((struct s_140d885d0_0 *)(local_48)));
        return;
    }
    v9 = 0;
    do {
        v10 = (struct s_140d30540_0 *)sub_144f92f40(v7->f0xc_32, ((void *)(v7->f0x10_64)), v9);
        if (v10 == NULL || v6 == v10) goto continue_b15;
        v11 = a1->f0x8_32;
        if (v11 != 0) {
            v12 = v11;
        } else {
            v13 = (struct s_142fe6940_34 *)sub_1450a1750(*(uint32_u *)(((char *)(v6)) + 156));
            if (__builtin_expect(!!(v13 == NULL), 0)) {
                v14 = 0;
            } else {
                v14 = ((uint64_t)(sub_14523b630(v13->f0x9c_32)));
            }
            v12 = *(uint32_u *)(v14 == 0 ? (uint64_t)&a1->f0x8_32 : v14 + 28);
        }
        sub_140d30540(v10, a1->f0x4_8, v12, a1->f0xc_32);
    continue_b15:
        v15 = v9 + 1;
        v9 = v15;
    } while (v8 != v9);
    sub_1450422a0(((struct s_140d885d0_0 *)(local_48)));
    return;
}

float sub_142fe6a80(struct class_1463afad0 *a1)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint32_t v5;
    uint128_t local_38;

    sub_142fded40(a1, &local_38);
    v1 = v_fsub32x4(local_38, *(uint128_u *)(((char *)((void *)a1)) + 1520));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (0.040000003f > as_f32((uint32_t)v4)) {
        v5 = 0;
    } else {
        v6 = rsqrtps(v4);
        v7 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v1, u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6)), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v10 = v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v11 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v10);
        v12 = rsqrtps(v11);
        v13 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11);
        v14 = v_fmul32x4(v9, v9);
        v15 = v_fmuladd32x4(v_fmul32x4(v14, v14), v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v5 = as_u32(1.5707964f - as_f32((uint32_t)v_select32x4(v9, v_fmuladd32x4(v_fneg32x4(v15), v13, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v13, v15))));
    }
    return as_f32(v5);
}

void sub_142fe6c10(struct class_1463afad0 *a1, void *a2)
{
    uint32_t v1, v2, v3;
    uint32_t local_1c;

    sub_141da8700(&local_1c, ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0x17913355);
    v1 = local_1c;
    if (v1 != 0) {
        v2 = v1;
        *(uint32_u *)a2 = v2;
        return;
    }
    if ((a1->f0x861_8 & 0x10) != 0) {
        v2 = a1->f0xa08_32 == 0 ? (uint32_t)0x82afd642 : 0xe4df46d5;
    } else {
        v3 = a1->f0xa20_32 - 1;
        if (v3 > 10) {
            v2 = 0xe4df46d5;
        } else {
            v2 = *(uint32_u *)(g_1463b6b7c + ((uint64_t)v3 << 2));
        }
    }
    *(uint32_u *)a2 = v2;
    return;
}

void sub_142fe6c90(struct class_1463afad0 *a1, void *a2)
{
    float v1, v2, v6, v10, v12, v13, v14, v15, v16;
    uint64_t v3, v8, v9;
    void *v4, *v11;
    bool v5, v7;

    v2 = a1->f0x6b0_f32;
    v1 = *(float_u *)&g_149aa3554;
    v3 = (uint64_t)a2 + 16;
    v4 = ((char *)(a2)) + 32;
    v5 = v2 > v1;
    if (v5) {
        v6 = v1;
    } else {
        v6 = *(float_u *)&g_149aa3550;
    }
    v7 = !(v2 > v1);
    if (!v7) {
        v1 = *(float_u *)&g_149aa3558;
    }
    v9 = v5 ? v3 : (uint64_t)a2;
    v8 = v7 ? v3 : (uint64_t)v4;
    v10 = (v2 - v6) / (v1 - v6);
    v11 = ((char *)(a2)) + ((uint32_t)v5 << 4);
    v12 = *(float_u *)v11;
    v13 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v10 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32)));
    a1->f0x838_f32 = f32_fma(v13, *(float_u *)(((char *)(v11)) + 16) - v12, v12);
    v14 = *(float_u *)(v9 + 4);
    a1->f0x83c_f32 = f32_fma(v13, *(float_u *)(v8 + 4) - v14, v14);
    v15 = *(float_u *)(v9 + 8);
    a1->f0x840_f32 = f32_fma(v13, *(float_u *)(v8 + 8) - v15, v15);
    v16 = *(float_u *)(v9 + 12);
    a1->f0x844_f32 = f32_fma(v13, *(float_u *)(v8 + 12) - v16, v16);
    return;
}

void *sub_142fe6d80(void *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t local_29;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_29;
    *(ptr_u *)&local_28[8] = (void *)sub_142fe6eb0;
    *(ptr_u *)&local_28[16] = (void *)sub_1422b2820;
    local_29 = 1;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    v1 = VCALL(a1, 14)(a1, local_28, sub_140004380, sub_1422b2820);
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1, 0x98430224)   != 0 ? v1 : 0);
    }
    return v2;
}

void *sub_142fe6df0(void *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t local_29;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_29;
    *(ptr_u *)&local_28[8] = (void *)sub_142fe6e60;
    *(ptr_u *)&local_28[16] = (void *)sub_1422b2820;
    local_29 = 1;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    v1 = VCALL(a1, 14)(a1, local_28, sub_140004380, sub_1422b2820);
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1, 0x7f20b568)   != 0 ? v1 : 0);
    }
    return v2;
}

uint64_t sub_142fe6e60(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_c;

    if (__builtin_expect(!!(*(uint8_t *)a1 != 1), 0)) {
        return VCALL(a2, 3)(a2, 0x7f20b568);
    }
    v1 = VCALL(a2, 4)(a2, &local_c);
    return (v1 & 0xffffffffffffff00) | (uint8_t)(local_c == 0x7f20b568);
}

uint64_t sub_142fe6eb0(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_c;

    if (__builtin_expect(!!(*(uint8_t *)a1 != 1), 0)) {
        return VCALL(a2, 3)(a2, 0x98430224);
    }
    v1 = VCALL(a2, 4)(a2, &local_c);
    return (v1 & 0xffffffffffffff00) | (uint8_t)(local_c == 0x98430224);
}

int8_t sub_142fe6f00(struct class_1463afad0 *a1, void *a2)
{
    struct s_142fe6f00_32 *v1;
    uint64_t v2;
    struct s_140c05810_0 *v3;
    uint32_t local_20;
    uint32_t local_1c;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 0;
    }
    v1 = (struct s_142fe6f00_32 *)sub_140c7d2b0(a2);
    if (v1 == NULL) {
        v2 = ((uint64_t)(sub_142fe49a0(a1, a2)));
    } else {
        sub_140019da0(v1->f0x8_32, &local_1c);
        v3 = (struct s_140c05810_0 *)sub_140c05930(local_1c);
        if (v3 == NULL) {
            return 0;
        }
        sub_140019da0(v1->f0x10_32, &local_20);
        v2 = ((uint64_t)(sub_140c05810(v3, local_20, 1)));
    }
    if (v2 != 0) {
        return 1;
    }
    return 0;
}
