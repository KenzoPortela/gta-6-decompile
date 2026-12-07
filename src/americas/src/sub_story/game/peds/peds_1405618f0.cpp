#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006bb0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/system/system_1400905e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd570.h"
#include "americas/src/sub_story/game/camera/camera_1400be6b0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/camera/camera_1400c1070.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402652c0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_14026b140.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/network/network_140302d90.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/scene/scene_14031bef0.h"
#include "americas/src/sub_story/game/peds/peds_14031e9d0.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/audio/audio_140320cf0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/network/network_1403dbab0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/network/network_1404230e0.h"
#include "americas/src/sub_story/game/peds/peds_140434c00.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/peds/peds_140461710.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/camera/camera_1404dccd0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e400.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/peds/peds_14056d9a0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/scene/scene_140638e80.h"
#include "americas/src/sub_story/game/camera/camera_140646a90.h"
#include "americas/src/sub_story/game/task/ai_1406980d0.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/frontend/frontend_140825a90.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/renderer/renderer_140900fb0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/camera/camera_14093d2e0.h"
#include "americas/src/sub_story/game/script/script_14093dff0.h"
#include "americas/src/sub_story/game/scene/scene_14094e5d0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9560.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/animation/animation_140a61c90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/system/system_140b1ad60.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/peds/peds_140bb2b10.h"
#include "americas/src/sub_story/game/peds/peds_140bd27a0.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/audio/audio_140c3d6f0.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/task/ai_140c8d3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8dcd0.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d29d60.h"
#include "americas/src/sub_story/game/network/network_140d66390.h"
#include "americas/src/sub_story/game/scene/scene_140dd1620.h"
#include "americas/src/sub_story/game/audio/audio_140e0f5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ea5850.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea7190.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/peds/peds_1410a4240.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/network/network_1412212e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141284f30.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/task/ai_1412f13b0.h"
#include "americas/src/sub_story/game/peds/peds_141305950.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/audio/audio_1413a8e60.h"
#include "americas/src/sub_story/game/renderer/renderer_141401180.h"
#include "americas/src/sub_story/game/peds/peds_1414386e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141479c40.h"
#include "americas/src/sub_story/game/animation/animation_14147c620.h"
#include "americas/src/sub_story/game/peds/peds_1414b6c50.h"
#include "americas/src/sub_story/game/script/script_14154bd30.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/animation/animation_14164fe90.h"
#include "americas/src/sub_story/game/audio/audio_14164fee0.h"
#include "americas/src/sub_story/game/renderer/renderer_14164ff80.h"
#include "americas/src/sub_story/game/physics/physics_1416d5420.h"
#include "americas/src/sub_story/game/network/network_1416eded0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4210.h"
#include "americas/src/sub_story/game/text/text_1418a2ca0.h"
#include "americas/src/sub_story/game/network/network_1419512a0.h"
#include "americas/src/sub_story/game/network/network_1419bce10.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/audio/audio_141a90d90.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/system/system_141b9a130.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba5b90.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba5db0.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba6050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf71f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24590.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420c3750.h"
#include "americas/src/sub_story/game/audio/audio_1420c3830.h"
#include "americas/src/sub_story/game/audio/audio_1420c3ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14274f790.h"
#include "americas/src/sub_story/game/camera/camera_142bc8e70.h"
#include "americas/src/sub_story/game/camera/camera_142bcbc90.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/peds/peds_142fd5d50.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/audio/audio_143096d20.h"
#include "americas/src/sub_story/game/audio/audio_143096fa0.h"
#include "americas/src/sub_story/game/audio/audio_1430972c0.h"
#include "americas/src/sub_story/game/audio/audio_1430972f0.h"
#include "americas/src/sub_story/game/peds/peds_143097340.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c32d0.h"
#include "americas/src/sub_story/game/animation/animation_1431a87f0.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/audio/audio_1431c7db0.h"
#include "americas/src/sub_story/game/peds/peds_1432063f0.h"
#include "americas/src/sub_story/game/task/ai_143625c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143652f40.h"
#include "americas/src/sub_story/game/task/ai_143703400.h"
#include "americas/src/sub_story/game/renderer/renderer_14376f630.h"
#include "americas/src/sub_story/game/camera/camera_14383f8d0.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/peds/peds_143988970.h"
#include "americas/src/sub_story/game/peds/peds_1439889d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b65e80.h"
#include "americas/src/sub_story/game/peds/peds_143c95f00.h"
#include "americas/src/sub_story/game/peds/peds_143d3ed30.h"
#include "americas/src/sub_story/game/peds/peds_1442fe8d0.h"
#include "americas/src/sub_story/game/network/network_1443051b0.h"
#include "americas/src/sub_story/game/frontend/frontend_144305330.h"
#include "americas/src/sub_story/game/renderer/renderer_144305c90.h"
#include "americas/src/sub_story/game/weapons/weapons_144308730.h"
#include "americas/src/sub_story/game/peds/peds_144308ba0.h"
#include "americas/src/sub_story/game/camera/camera_14430aec0.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144dec240.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e44170.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e68010.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed5cb0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16df0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/physics/physics_144fcff50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0040.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe680.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_145058cd0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/physics/physics_14507cb50.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0910.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/camera/camera_1450e1860.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1451a38f0.h"
#include "americas/src/sub_story/game/peds/peds_1451b8d90.h"
#include "americas/src/sub_story/game/audio/audio_1451dbca0.h"
#include "americas/src/sub_story/game/peds/peds_1451edca0.h"
#include "americas/src/sub_story/game/peds/peds_1451edce0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/scene/scene_145214910.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_14523a4c0.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_14526ac10.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/system/system_1452e6fb0.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/renderer/renderer_145304df0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305050.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/renderer/renderer_145305350.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/peds/peds_1453ede80.h"
#include "americas/src/sub_story/game/scene/scene_1453fe500.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/stats/stats_14544efc0.h"
#include "americas/src/sub_story/game/audio/audio_145464d60.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/text/text_14547cdc0.h"
#include "americas/src/sub_story/game/camera/camera_14549d080.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456c8950.h"
#include "americas/src/sub_story/game/peds/peds_1456c8970.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c8980.h"
#include "americas/src/sub_story/game/network/network_1456c8990.h"
#include "americas/src/sub_story/game/network/network_1456c89f0.h"
#include "americas/src/sub_story/game/task/ai_1456c8a80.h"
#include "americas/src/sub_story/game/network/network_1456c9120.h"
#include "americas/src/sub_story/game/peds/peds_145992e30.h"
#include "americas/src/sub_story/game/renderer/renderer_145b65fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d96750.h"

int32_t class_146542650::vf13()
{
    uint64_t rbx;
    uint8_t v1;
    struct s_1405618f0_32 *v2;
    struct s_1405618f0_33 *v3;
    struct class_146600350 *v4;
    uint64_t v5;
    uint8_t local_128[258];

    v1 = this->f0x31_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return (rbx & 0xffffffffffffff00) | (v1 ^ 1);
    }
    v2 = (struct s_1405618f0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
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
    sub_144ed0120(local_128, 1, sub_144e58940(v2->f0x9c_32));
    v3 = (struct s_1405618f0_33 *)this->f0x38_64;
    v4 = (struct class_146600350 *)v3->f0x18_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    } else {
        v5 = sub_14519fae0(v4, ((struct s_1400704c0_1 *)(local_128)));
    }
    if (__builtin_expect(!!(this->f0x30_8 != (uint8_t)v5), 0)) {
        sub_140566510(this, (uint8_t)v5);
    }
    return (rbx & 0xffffffffffffff00) | (v1 ^ 1);
}

int8_t class_1465c78c0::vf13()
{
    struct s_1405619e0_32 *v1;
    struct s_1405619e0_33 *v2;

    v1 = (struct s_1405619e0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1405619e0_33 *)v1->f0x10_64;
    if (v2 != NULL && v2->f0x30_8 == 3) {
        if (sub_144dd7510(v2->f0x9c_32) != 0) {
            sub_1405632d0(this, v2);
            return 1;
        }
    }
    return 0;
}

int8_t class_1465c8b40::vf13()
{
    struct s_140561a30_32 *v1, *v3;
    uint32_t v2, v5, v9, v10, v11, v12, v13, v15, v16, v17, v21, v23, v24, v25;
    struct s_140566c20_1 *v4;
    struct s_140561a30_33 *v6;
    uint64_t v7, v14, v19;
    void *v8, *v18, *v26;
    struct s_140264ac0_0 *v20;
    struct s_140561a30_34 *v22;
    uint8_t local_68;

    v1 = (struct s_140561a30_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140561a30_32 *)sub_144dd7540(v2);
    if (v3 != NULL) {
        v4 = (struct s_140566c20_1 *)v3->f0x898_64;
        if (((v4 == NULL) | ((uint8_t)sub_144da28f0(v2) ^ 1)) == 0) {
            if ((uint8_t)sub_140566c20(v1, v4) != 0) {
                v5 = this->f0x30_32;
                if (v5 != 0x1ffff) {
                    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
                    v7 = v5 & 0x1ffff;
                    v8 = (void *)v6->f0x28_64;
                    v9 = *(uint32_u *)(((char *)(v8)) + (v7 << 2));
                    if ((v9 ^ v5) <= 0x1ffff) {
                        v10 = v6->f0x30_32;
                        if ((v9 & v10) == v10) {
                            if (v6->f0x0_64 != 0) {
                                v11 = v5;
                                v12 = v10;
                                v13 = v7;
                                goto L_b10;
                            }
                        }
                    }
                }
                sub_145224aa0(((struct s_1400ff690_0 *)(&local_68)), v1);
                v14 = sub_14056c950(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct s_1404e9720_34 *)(&local_68)));
                if (v14 == 0) {
                    this->f0x30_32 = 0x1ffff;
                    sub_140569330(this, ((struct class_1462f7170 *)(v1)), v4);
                    return v1 != NULL;
                }
                v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
                v15 = (uint32_t)((v14 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
                v16 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
                this->f0x30_32 = v16;
                if (v16 == 0x1ffff) {
                    sub_140569330(this, ((struct class_1462f7170 *)(v1)), v4);
                    return v1 != NULL;
                }
                v8 = (void *)v6->f0x28_64;
                v7 = v15;
                v11 = v16;
                v12 = v6->f0x30_32;
                v13 = v15;
            L_b10:
                v17 = *(uint32_u *)(((char *)(v8)) + (v7 << 2));
                if ((v11 ^ v17) > 0x1ffff || (v17 & v12) != v12) {
                    sub_140569330(this, ((struct class_1462f7170 *)(v1)), v4);
                    return v1 != NULL;
                }
                v18 = (void *)v6->f0x0_64;
                if (v18 == NULL) {
                    sub_140569330(this, ((struct class_1462f7170 *)(v1)), v4);
                    return v1 != NULL;
                }
                if (*(uint32_u *)(((char *)(v18)) + v13 * v6->f0x8_32 + 112) - 2 >= 5) {
                    sub_140569330(this, ((struct class_1462f7170 *)(v1)), v4);
                    return v1 != NULL;
                }
                v19 = sub_144e6ea40(v1->f0x9c_32);
                if (v19 == 0) {
                    sub_140569330(this, ((struct class_1462f7170 *)(v1)), v4);
                    return v1 != NULL;
                }
                v20 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v19)));
                local_68 = 1;
                sub_140264ac0(v20, 0x35361b1b2, &local_68, 10);
                sub_140569330(this, ((struct class_1462f7170 *)(v1)), v4);
                return v1 != NULL;
            }
        }
    }
    v21 = this->f0x30_32;
    if (v21 == 0x1ffff) {
        return v1 != NULL;
    }
    v22 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v23 = v21 & 0x1ffff;
    v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
    if ((v21 ^ v24) <= 0x1ffff && (v25 = v22->f0x30_32, (v24 & v25) == v25)) {
        v26 = (void *)v22->f0x0_64;
        if (v26 != NULL) {
            sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(((char *)(v26)) + v23 * v22->f0x8_32)), 0);
            this->f0x30_32 = 0x1ffff;
        }
    }
    return v1 != NULL;
}

int32_t class_1465c7eb0::vf13()
{
    uint64_t rsi;
    struct s_140561c60_32 *v1;
    struct s_140561c60_33 *v2;
    struct s_140561c60_34 *v3;
    uint32_t v4, v6, v9;
    uint64_t v5, v10;
    struct s_14017c310_0 *v7;
    struct s_140561c60_35 *v8;
    struct s_140561c60_41 *v11;
    float v12, v13, v16, v17, v18, v19, v22, v23, v27, v30, v31, v32, v33, v34, v35, v36;
    uint128_t v14, v15, v21, v26, v28, v29;
    struct s_140561c60_36 *v20;
    struct s_140561c60_39 *v24;
    struct s_140561c60_40 *v25;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_140561c60_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140561c60_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x30_8 != 3) {
        return 0;
    }
    v3 = (struct s_140561c60_34 *)sub_144db7a60(v1);
    v4 = v3->f0x9c_32;
    v5 = sub_144e6ea40(v4);
    v6 = (rsi & 0xffffffffffffff00) | 1;
    if (v5 == 0) {
        return v6;
    }
    v7 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v5)));
    v8 = (struct s_140561c60_35 *)sub_144dd7510(v4);
    if (v8 != NULL) {
        v9 = v8->f0x9c_32;
        v10 = sub_1450e1ce0(v9, v3, 1, 1, 0);
        if (__builtin_expect(!!((uint32_t)v10 != -1), 0)) {
            if ((uint8_t)sub_145305050(v8, (uint32_t)v10) != 0) {
                v11 = (struct s_140561c60_41 *)sub_140c92050(v9, (uint32_t)v10);
                if (v11 == NULL) goto L_b10;
                v12 = this->f0x34_f32;
                v13 = this->f0x38_f32;
                local_c8 = *(uint128_t *)(((char *)((void *)v11)) + 96);
                v14 = sub_143847ed0(((struct s_140006c10_32 *)(&local_c8)));
                this->f0x30_32 = v14;
                local_d8 = *(uint128_t *)(((char *)((void *)v11)) + 112);
                v15 = as_u128(sub_144308730(((struct s_140006c10_32 *)(&local_d8)))) ^ u128(0x8000000080000000, 0x8000000080000000);
                this->f0x34_32 = v15;
                v16 = as_f32((uint32_t)v15) - v12;
                v17 = *(float_u *)(((char *)((void *)v11)) + ((uint64_t)v11->f0xd4_8 << 3) + 200);
                v18 = as_f32((uint32_t)v14) / (v17 + v17) + 0.5f;
                this->f0x38_f32 = v18;
                if (f32_max_x86(as_f32((uint32_t)(insert128(v15, as_u32(v16), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v16) > 0.1f) {
                    this->f0x34_f32 = f32_fma(v16, 0.1f, v12);
                }
                v19 = v18 - v13;
                if (!(f32_max_x86(as_f32((uint32_t)(insert128(v14, as_u32(v19), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v19) > 0.1f)) goto L_b10;
                this->f0x38_f32 = f32_fma(v19, 0.1f, v13);
                goto L_b10;
            }
        }
    }
    v20 = (struct s_140561c60_36 *)sub_144d9f7c0(v4);
    if (__builtin_expect(!!(v20 == NULL), 0)) {
        this->f0x30_32 = 0;
        v21 = 0;
        v22 = 0.5f;
    } else {
        v23 = v20->f0x1330_f32;
        this->f0x30_f32 = v23;
        v21 = sub_1451b8fa0((uint16_t)v20->f0x174_32, v20->f0x1564_32);
        v22 = f32_fma(v23, 0.15915494f, 0.5f);
    }
    this->f0x34_32 = v21;
    this->f0x38_f32 = v22;
L_b10:
    sub_14017c310(v7, (uint64_t)*(uint32_u *)(this->f0x8_64 + 16) | 0x300000000, ((char *)((void *)this)) + 48, 3);
    sub_14017c310(v7, (uint64_t)*(uint32_u *)(this->f0x8_64 + 20) | 0x300000000, ((char *)((void *)this)) + 52, 3);
    sub_14017c310(v7, (uint64_t)*(uint32_u *)(this->f0x8_64 + 24) | 0x300000000, ((char *)((void *)this)) + 56, 3);
    if ((uint8_t)sub_144da28f0(v3->f0x9c_32) == 0) {
        return v6;
    }
    v24 = ((struct s_140316980_32 *)(*(ptr_u *)(((char *)(sub_145073c10())) + 2320)));
    if (v24 == NULL) {
        this->f0x40_64 = 0x3f00000000000000;
    } else {
        v25 = (struct s_140561c60_40 *)sub_145162240(((struct s_1405cb100_0 *)(((char *)((void *)v24)) + 408)));
        local_a8 = *(uint128_t *)(((v24->f0x29c_8 & 2) != 0 ? (uint64_t)v24 + 208 : (uint64_t)v24 + 32) + 16);
        sub_140566610(((struct s_1400044d0_16 *)(&local_98)), v3, &local_a8, 5.0f);
        v26 = local_98;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v27 = this->f0x3c_f32;
            local_e8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_e8, &local_b8);
            v28 = v_fsub32x4(v26, local_b8);
            v29 = sub_140440d80(v3);
            v30 = as_f32((uint32_t)v29) - as_f32((uint32_t)as_u128(atan2f(v28 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v28, v28, 1, 1, 3, 3))));
            v31 = as_f32((uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v30 + 3.1415927f), insert128(v29, as_u32(v30), 0, 32), insert128(v29, as_u32(v30 + 6.2831855f), 0, 32)), insert128(v29, as_u32(v30 + -6.2831855f), 0, 32)) ^ 0x80000000);
            this->f0x3c_f32 = v31;
            this->f0x40_32 = *(uint32_u *)&g_14a02cff8;
            v32 = v31 - v27;
            if (f32_max_x86(as_f32(as_u32(v32) ^ 0x80000000), v32) > 0.085f) {
                v31 = f32_fma(v32, 0.085f, v27);
                this->f0x3c_f32 = v31;
            }
            v33 = v25->f0x1c10_f32;
            v35 = 0.5f - v31 / (v33 + v33);
            v34 = this->f0x44_f32;
            v36 = v34 - v35;
            this->f0x44_f32 = v35;
            if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v36) ^ u128(0x8000000080000000, 0x8000000080000000))), v36) > 0.05f) {
                this->f0x44_f32 = f32_fma(v35 - v34, 0.05f, v34);
            }
        }
    }
    sub_14017c310(v7, (uint64_t)*(uint32_u *)(this->f0x8_64 + 28) | 0x300000000, ((char *)((void *)this)) + 60, 3);
    sub_14017c310(v7, (uint64_t)*(uint32_u *)(this->f0x8_64 + 32) | 0x300000000, ((char *)((void *)this)) + 64, 3);
    sub_14017c310(v7, (uint64_t)*(uint32_u *)(this->f0x8_64 + 36) | 0x300000000, ((char *)((void *)this)) + 68, 3);
    return v6;
}

void *sub_140562160(struct s_140562160_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a2 == 2), 1)) {
        return (void *)(a1->f0xf8_64 + 8);
    }
    if (a2 != 3) {
        return NULL;
    }
    return (void *)a1->f0x1b8_64;
}

void *sub_140562190(struct s_1405621b0_0 *a1, uint8_t a2)
{
    struct s_140562190_32 *v1;
    void *v2;

    v1 = (struct s_140562190_32 *)sub_1405621b0(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x10_64;
    }
    return v2;
}

uint64_t sub_1405621b0(struct s_1405621b0_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a2 == 2), 1)) {
        return ((uint64_t)(sub_1453051b0(a1->f0x280_32)));
    }
    if (a2 != 3) {
        return 0;
    }
    return sub_14376f630(a1->f0x1b8_64, a1->f0x230_32);
}

int8_t class_1465c8350::vf13()
{
    struct class_1465c8350 *self = this;
    struct s_1405621e0_32 *v1, *v2;
    struct s_1405621e0_33 *v3, *v5;
    uint64_t v4;
    uint8_t local_34[20];

    v1 = (struct s_1405621e0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(self->f0x10_64)));
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = (struct s_1405621e0_32 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return v1 != NULL;
    }
    v3 = (struct s_1405621e0_33 *)self->f0x8_64;
    sub_1405622b0(((struct s_140003340_34 *)(v3->f0x10_64)), v3->f0x18_16, ((struct s_140003340_34 *)(local_34)), v2->f0x870_32);
    self->f0x74_32 = *(uint32_u *)&local_34[16];
    *(uint128_u *)(((char *)((void *)self)) + 100) = *(uint128_u *)local_34;
    v4 = sub_140563c00(self);
    if (self->f0x78_32 != (uint32_t)v4) {
        v2->f0x874_32 = v4;
    } else {
        v4 = v2->f0x874_32;
    }
    v5 = (struct s_1405621e0_33 *)self->f0x8_64;
    sub_1405622b0(((struct s_140003340_34 *)(v5->f0x10_64)), v5->f0x18_16, ((struct s_140003340_34 *)(local_34)), (uint32_t)v4);
    self->f0x88_32 = *(uint32_u *)&local_34[16];
    *(uint128_u *)&self->f0x78_32 = *(uint128_u *)local_34;
    sub_1405622f0(self, v1);
    return v1 != NULL;
}

void sub_1405622b0(struct s_1405622b0_0 *a1, uint16_t a2, struct s_1405622b0_2 *a3, uint32_t a4)
{
    uint64_t v1, v2;
    struct s_1405622b0_0 *v3;

    if (a2 != 0) {
        v1 = (uint64_t)((uint32_t)a2 << 2) * 5;
        v2 = 0;
        for (;;) {
            v3 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + v2));
            if (*(uint32_u *)v3 == a4) break;
            v2 = v2 + 20;
            if (v1 == v2) goto L_b6;
        }
        a1 = v3;
    }
L_b6:
    a3->f0x10_32 = a1->f0x10_32;
    *(uint128_u *)a3 = *(uint128_u *)a1;
    return;
}

void sub_1405622f0(struct class_1465c8350 *a1, struct s_1405622f0_1 *a2)
{
    uint64_t r9;
    uint32_t v1, v2;
    uint64_t v3, v5, v6, v7;
    struct s_140264ac0_0 *v4;
    uint8_t local_1a[1];
    uint8_t local_19[1];

    v1 = a1->f0x64_32;
    v2 = a1->f0x78_32;
    if (__builtin_expect(!!((v1 | v2) == 0), 1)) {
        return;
    }
    v3 = sub_144e6ea40(a2->f0x9c_32);
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v3)));
    if (v1 == v2) {
        sub_140563e20(a1); return;
    }
    if (v2 == 0) {
        v5 = (uint64_t)local_19;
        v6 = 0x3df079ef5;
        v7 = (r9 & 0xffffffffffff0000) | 10;
    } else {
        if (v1 == 0) {
            sub_140563e20(a1); return;
        }
        sub_140437e10(((struct s_140437e10_0 *)(v4)), 0x358e26ae1, 0);
        v5 = (uint64_t)local_1a;
        v6 = 0x3b8c793dd;
        v7 = (__clobbered_r9 & 0xffffffffffff0000) | 60;
    }
    *(uint8_t *)v5 = 1;
    sub_140264ac0(v4, v6, ((void *)(v5)), v7);
    sub_140563e20(a1); return;
}

uint64_t sub_1405623a0(struct s_1405623a0_0 *a1, uint32_t a2)
{
    if (a1->f0x18_16 <= a2) {
        return 0;
    }
    return *(uint64_u *)(a1->f0x10_64 + ((uint64_t)a2 << 3));
}

int8_t class_1465c7c40::vf13()
{
    struct s_1405623c0_32 *v1, *v4, *v11;
    struct s_1405623c0_33 *v2;
    struct s_1405623c0_34 *v3;
    struct s_1405623c0_35 *v5, *v12;
    uint32_t v6, v13;
    void *v7, *v10, *v14;
    uint64_t v8, v9, v15, v16;
    struct s_1405623c0_36 *v17;

    v1 = (struct s_1405623c0_32 *)this->f0x10_64;
    v2 = (struct s_1405623c0_33 *)sub_144db7a60(((struct s_140214df0_32 *)(v1)));
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1405623c0_34 *)sub_14523f890(v1);
    if (v3->f0x50_64 == 0) {
        return 1;
    }
    v4 = (struct s_1405623c0_32 *)this->f0x10_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1405623c0_35 *)v4->f0x20_64;
    do {
        v6 = v5->f0xc_32;
        if (v6 == 0) goto continue_b24;
        v7 = (void *)v5->f0x10_64;
        v8 = (uint64_t)v6 << 3;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(((char *)(v7)) + v9);
            if (v10 == NULL) goto continue_b23;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x24e7293a)   == 0) goto continue_b23;
            sub_140564540(this, v2);
            sub_1405625b0(v2->f0x9c_32, 1.0f, 1);
            v3 = (struct s_1405623c0_34 *)sub_140562550(v2->f0x9c_32);
            if ((uint8_t)(uint64_t)v3 != 0) {
                return 1;
            }
            v11 = (struct s_1405623c0_32 *)this->f0x10_64;
            if (v11 != NULL) {
                v12 = (struct s_1405623c0_35 *)v11->f0x20_64;
                for (;;) {
                    v13 = v12->f0xc_32;
                    if (v13 != 0) {
                        v14 = (void *)v12->f0x10_64;
                        v15 = (uint64_t)v13 << 3;
                        v16 = 0;
                        do {
                            v17 = ((struct s_14003b570_1 *)(*(ptr_u *)(((char *)(v14)) + v16)));
                            if (v17 == NULL) goto continue_b15;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 0))(v17, 0x645ca269)   != 0) {
                                if (v17->f0x20_32 != 0) goto L_b20;
                                goto break_b19;
                            }
                        continue_b15:
                            v16 = v16 + 8;
                        } while (v15 != v16);
                    }
                    v12 = (struct s_1405623c0_35 *)v12->f0x28_64;
                    if (v12 == NULL) break;
                }
            }
        break_b19:
            sub_140562620(v2->f0x9c_32);
            sub_140562720(this, v2, 0);
            sub_140562580(v2->f0x9c_32);
        L_b20:
            sub_140562ab0(v2);
            sub_1405627e0(((struct s_140214df0_32 *)(this->f0x10_64)));
            ((void (*)(FD_ANYARGS))sub_140562680)(this, v2,   &v3);
            return 1;
        continue_b23:
            v9 = v9 + 8;
        } while (v8 != v9);
    continue_b24:
        v5 = (struct s_1405623c0_35 *)v5->f0x28_64;
    } while (v5 != NULL);
    return 0;
}

int8_t sub_140562550(uint32_t a1)
{
    struct s_140562550_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_140562550_32 *)sub_144dd7540(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x544_32;
        v2 = (v3 == 4) | (v3 == 11);
    }
    return v2;
}

void sub_140562580(uint32_t a1)
{
    struct s_140562580_32 *v1;

    v1 = (struct s_140562580_32 *)sub_144e371c0(a1);
    if (__builtin_expect(!!((uint8_t)sub_144def740(v1->f0x10_32, 2) != 0), 0)) {
        v1->f0x63_8 = v1->f0x63_8 | 0x20;
    }
    return;
}

void sub_1405625b0(uint32_t a1, float a2, uint32_t a3)
{
    uint64_t v1;
    struct s_14017c310_0 *v2;
    uint32_t local_18;
    uint32_t local_14;

    local_18 = as_u32(a2);
    if ((uint8_t)sub_144e238f0(a1) != 0) {
        v1 = sub_144e6ea40(a1);
        if (v1 != 0) {
            v2 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v1)));
            local_14 = a3;
            sub_1404b8950(v2, 0xf5aab522, &local_14, 0x8000);
            sub_14017c310(v2, 0x311ef6be, &local_18, 0x8000);
        }
    }
    return;
}

void sub_140562620(uint32_t a1)
{
    struct s_140264ac0_0 *v1;
    struct s_1406e4300_0 *v2;
    uint64_t v3;
    uint8_t local_11;

    if ((uint8_t)sub_144e3fa30(a1) != 0) {
        return;
    }
    v1 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(a1))));
    v2 = (struct s_1406e4300_0 *)sub_144e58980(a1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = sub_1406e4300(v2);
    }
    local_11 = v3;
    sub_140264ac0(v1, 0x2c60b2a, &local_11, 0x8000);
    return;
}

void sub_140562680(struct class_1465c7c40 *a1, struct s_140562680_1 *a2)
{
    struct s_140217560_2 *v1;
    struct s_140562680_32 *v2;
    struct s_140562680_33 *v3;
    struct s_140264ac0_0 *v4;
    uint8_t local_19;

    v1 = (struct s_140217560_2 *)sub_144e58980(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_140bd27a0(a2, v1, 0xcbdbc068) != 0) {
        v2 = (struct s_140562680_32 *)a1->f0x8_64;
        if (v2->f0x14_8 == 1) {
            v3 = (struct s_140562680_33 *)sub_1409e62e0(a2->f0x9c_32);
            sub_1409e6300(((struct s_1409e6050_32 *)(v3)));
            if (v3->f0x20_f32 * 1.1f > v2->f0x18_f32) {
                v4 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(a2->f0x9c_32))));
                local_19 = 1;
                sub_140264ac0(v4, 0x1f7a1765, &local_19, 30);
            }
        }
    }
    return;
}

void sub_140562720(struct class_1465c7c40 *a1, struct s_140562720_1 *a2, uint8_t a3)
{
    struct s_140562720_32 *v1;
    struct s_140562720_33 *v2;
    struct s_140562720_35 *v3;
    uint32_t v4, v7;
    struct s_140562720_34 *v5;
    struct s_140562720_36 *v6;
    uint64_t v8;
    struct s_140264ac0_0 *v9;
    uint8_t local_19;

    v1 = (struct s_140562720_32 *)sub_1450e1520(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140562720_33 *)v1->f0x88_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_140562720_35 *)v2->f0x20_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = v3->f0x20_32;
        }
    } else {
        v4 = 0;
    }
    v5 = (struct s_140562720_34 *)v1->f0xb0_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = (struct s_140562720_36 *)v5->f0x20_64;
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = v6->f0x20_32;
        }
    } else {
        v7 = 0;
    }
    if (__builtin_expect(!!(a1->f0x34_32 != v4 || a1->f0x38_32 != v7), 0)) {
        a1->f0x34_32 = v4;
        a1->f0x38_32 = v7;
        if (a3 == 0) {
            v8 = sub_144e6ea40(a2->f0x9c_32);
            if (v8 != 0) {
                v9 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v8)));
                local_19 = 1;
                sub_140264ac0(v9, 0x30acdc4cd, &local_19, 2);
            }
        }
    }
    return;
}

void sub_1405627e0(struct s_144db7a60_0 *a1)
{
    struct s_1405627e0_32 *v1;
    struct s_140217560_2 *v2;
    uint32_t v3;
    struct s_1405627e0_33 *v4;
    float v5;
    uint64_t v6;
    struct s_14004d4a0_0 *v7;
    uint8_t local_2e;
    uint8_t local_2d;
    uint32_t local_2c;

    v1 = (struct s_1405627e0_32 *)sub_144db7a60(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140217560_2 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_140bd27a0(v1, v2, 0xd65332ed) == 0) {
        return;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_1405627e0_33 *)sub_144dd1230(v3);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = v4->f0x44_f32;
        local_2c = as_u32(v5);
        if (!(0.1f > v5)) {
            v6 = sub_144e6ea40(v3);
            if (v6 != 0) {
                v7 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v6)));
                local_2d = 0;
                sub_14004d4a0(v7, 0x3eda84089, &local_2d);
                local_2e = local_2d != 0 ? (uint32_t)(v5 > 0.1f) : (uint32_t)(v5 > 0.3f);
                sub_14017c310(v7, 0x39ab4c77e, &local_2c, 10);
                sub_140264ac0(v7, 0x3eda84089, &local_2e, 10);
            }
        }
    }
    return;
}

int32_t class_1465c83c0::vf13()
{
    struct s_1405628f0_32 *v1;
    uint32_t v2, v5, v6;
    struct s_1405628f0_33 *v3;
    uint64_t v4;

    v1 = (struct s_1405628f0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1405628f0_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        return 0;
    }
    sub_1405635a0(this, v2, ((struct s_1405635a0_2 *)(v3)));
    sub_140562a10(v1->f0x9c_32, v3->f0x84c_32);
    sub_140563490(this, v1);
    v4 = sub_140562a60(this, v1, ((struct s_140562a60_2 *)(v3)));
    v5 = v1->f0x9c_32;
    if ((uint8_t)sub_1405629d0(v5) != 0) {
        sub_1456c9120(this, v5, ((struct s_1456c9120_2 *)(v3)));
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    v6 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
        return v6;
    }
    sub_1456c8a80(this, v1);
    if ((uint8_t)sub_1456c89f0(this, v1) == 0) {
        return v6;
    }
    sub_1456c8cb0(this);
    return v6;
}

int8_t sub_1405629d0(uint32_t a1)
{
    struct s_1405629d0_32 *v1;

    if (sub_144d9f7c0(a1) != 0) {
        v1 = (struct s_1405629d0_32 *)sub_144dd7540(a1);
        if (__builtin_expect(!!(v1 != NULL && v1->f0x858_32 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

void sub_140562a10(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_140264ac0_0 *v2;
    uint8_t local_1;

    if (__builtin_expect(!!(a2 > 1), 0)) {
        v1 = sub_144e6ea40(a1);
        if (v1 != 0) {
            v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v1)));
            local_1 = 1;
            sub_140264ac0(v2, 0x3f8d0c1b5, &local_1, 2);
        }
    }
    return;
}

int8_t sub_140562a60(struct class_1465c83c0 *a1, struct s_140564150_0 *a2, struct s_140562a60_2 *a3)
{
    uint64_t v1;
    uint8_t v2;

    a1->f0x42_8 = 0;
    v1 = sub_140564150(a2, ((char *)((void *)a1)) + 66);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!((int32_t)a3->f0x844_32 <= 1), 1)) {
            return sub_140566190(a1, a2);
        }
        v2 = 1;
    }
    return v2;
}

void sub_140562ab0(struct s_140562ab0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v10, v15;
    struct s_140562ab0_32 *v3;
    struct s_140562ab0_33 *v4;
    uint8_t v5, v7;
    struct s_144ec2da0_0 *v6;
    uint128_t v8;
    void *v9, *v14;
    float v11, v12;
    struct s_140562ab0_34 *v13;
    struct s_140562ab0_35 *v16;

    v1 = a1->f0x9c_32;
    v2 = sub_144f3aef0(v1);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_140562ab0_32 *)sub_144dd7510(v1);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v4 = (struct s_140562ab0_33 *)sub_144f3e9a0(v1, 0, 0xffffffff);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = (uint8_t)sub_1452fec40(v4->f0xd0_32, ((struct class_146628a10 *)(v4->f0x1e0_64)), 0);
    } else {
        v5 = 0;
    }
    v6 = (struct s_144ec2da0_0 *)sub_144ec2d10(v3->f0x9c_32);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v8 = sub_144ec2d60(v6);
        v7 = as_f32((uint32_t)(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.1f;
    }
    if (__builtin_expect(!!((v7 | v5) == 1), 0)) {
        v9 = (void *)(v2 + 16);
        v10 = sub_1450e52e0(v9, 150);
        if ((uint32_t)v10 != 0) {
            v11 = (float)(int64_t)(uint64_t)(uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v10, 150)   * 0.001f;
            if (v5 != 0) {
                v12 = 1.0f;
            } else {
                v12 = 10.0f;
            }
            if (v11 >= v12) {
                sub_145478af0(v9, 150, 0);
            }
        }
    }
    v13 = (struct s_140562ab0_34 *)sub_1450572a0(v3->f0x9c_32);
    if (v13 != NULL) {
        if ((v13->f0x10_8 & 4) != 0) {
            sub_145478af0(((void *)(v2 + 16)), 151, 0);
        }
    }
    v14 = (void *)(v2 + 16);
    v15 = sub_1450e52e0(v14, 188);
    if ((uint32_t)v15 == 0) {
        return;
    }
    if ((float)(int64_t)(uint64_t)(uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v15, 188)   * 0.001f >= 10.0f) {
        sub_145478af0(v14, 188, 0); return;
    }
    v16 = (struct s_140562ab0_35 *)sub_14549d080(a1->f0x9c_32);
    if (v16 != NULL) {
        v16->f0x14_8 = v16->f0x14_8 | 1;
    }
    return;
}

int32_t class_1465c8200::vf13()
{
    struct s_140562c70_32 *v1;
    struct s_140562c70_33 *v2;
    uint32_t v3, v8, v11, v12, v15;
    void *v4, *v13, *v14, *v16, *v19;
    uint64_t v5, v6, v9, v17, v18;
    struct s_140562c70_34 *v7;
    struct s_140562c70_35 *v10;

    v1 = (struct s_140562c70_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140562c70_33 *)v1->f0x20_64;
    for (;;) {
        v3 = v2->f0xc_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0x10_64;
            v5 = (uint64_t)v3 << 3;
            v6 = 0;
            do {
                v7 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v4)) + v6)));
                if (v7 == NULL) goto continue_b20;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x1da56761)   == 0) goto continue_b20;
                v8 = v7->f0x48_32;
                v9 = (uint64_t)v8 & 0x1ffff;
                if (v9 == 0x1ffff) {
                    return 0;
                }
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                if (v10 == NULL) {
                    return 0;
                }
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) != v8 >> 22) {
                    return 0;
                }
                v12 = v10->f0x30_32;
                if ((v11 & v12) != v12) {
                    return 0;
                }
                v13 = (void *)v10->f0x0_64;
                if (v13 == NULL) {
                    return 0;
                }
                v14 = ((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32;
                if (*(uint8_t *)(((char *)(v14)) + 48) != 2 || this->f0x30_64 != *(uint64_u *)(((char *)(v14)) + 168)) {
                    return 0;
                }
                if ((uint8_t)sub_144ffe680(*(uint32_u *)(((char *)(v14)) + 156)) == 0) {
                    return 0;
                }
                v15 = this->f0x3c_32;
                if (v15 == 0) {
                    return 1;
                }
                v16 = (void *)this->f0x40_64;
                v17 = (uint64_t)v15 << 3;
                v18 = 0;
                for (;;) {
                    v19 = *(ptr_u *)(((char *)(v16)) + v18);
                    if (v19 != NULL) {
                        VCALL(v19, 5)(v19, v14);
                    }
                    v18 = v18 + 8;
                    if (v17 == v18) {
                        return 1;
                    }
                }
            continue_b20:
                v6 = v6 + 8;
            } while (v5 != v6);
        }
        v2 = (struct s_140562c70_33 *)v2->f0x28_64;
        if (v2 == NULL) {
            return 0;
        }
    }
}

void sub_140562dc0(struct class_1465c7020 *a1, struct s_140562dc0_1 *a2)
{
    struct s_140562dc0_32 *v1;
    uint128_t v2, v5, v6, v7, v12;
    float v3, v8, v10, v13;
    bool v4, v9, v11, v14;

    if (a1->f0x48_8 != 1) {
        return;
    }
    v1 = (struct s_140562dc0_32 *)sub_140562ed0(a1->f0x20_32, a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    a1->vt->vf8(a1, a2, v1);
    v2 = VCALL(v1, 2)(v1, a1->f0x38_32);
    v3 = a1->f0x4c_f32;
    v4 = f32_unordered(as_f32((uint32_t)v2), v3);
    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v2), v3) || v4), 0)) {
        v5 = (uint128_t)as_u32(v3);
        VCALL(v1, 6)(v1, a1->f0x38_32, v5, a1->f0x54_32); return;
    }
    if (v1->f0x8_8 != 0) {
        v6 = (uint128_t)as_u32(v3);
    } else {
        v7 = VCALL(v1, 1)(v1, a1->f0x38_32, v3);
        v8 = a1->f0x4c_f32;
        v9 = f32_unordered(as_f32((uint32_t)v7), v8);
        if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v7), v8) || v9), 0)) {
            v5 = (uint128_t)as_u32(v8);
            VCALL(v1, 6)(v1, a1->f0x38_32, v5, a1->f0x54_32); return;
        }
        v6 = (uint128_t)as_u32(v8);
    }
    if (v1->f0x9_8 != 0) {
        return;
    }
    v10 = a1->f0x54_f32;
    v11 = f32_unordered(v10, 0.0f);
    if (f32_lessgreater(v10, 0.0f) || v11) {
        return;
    }
    v12 = VCALL(v1, 1)(v1, a1->f0x38_32, v6);
    v13 = a1->f0x4c_f32;
    v14 = f32_unordered(as_f32((uint32_t)v12), v13);
    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v12), v13) && !v14), 1)) {
        return;
    }
    v5 = (uint128_t)as_u32(v13);
    VCALL(v1, 6)(v1, a1->f0x38_32, v5, a1->f0x54_32); return;
}

float class_146514390::vf1()
{
    return as_f32(this->f0xfc_32);
}

float sub_140562ea0(struct s_140562ea0_0 *a1)
{
    return as_f32(a1->f0xf4_32);
}

int32_t class_1465144d0::vf1(uint32_t a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)((void *)this)) + 288);
    return a2;
}

uint64_t sub_140562ed0(uint32_t a1, uint32_t a2)
{
    struct s_140562f00_0 *v1;

    v1 = (struct s_140562f00_0 *)sub_144fcff50(a2);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_140562f00(v1, a1)));
}

void *sub_140562f00(struct s_140562f00_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_140562f00_32 *v4;

    v1 = a1->f0x170_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = ((struct s_140006c10_32 *)(*(ptr_u *)(((char *)((void *)a1)) + v3 + 112)));
            if (v4->f0xc_32 == a2) {
                return (void *)v4;
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return NULL;
}

int32_t class_1465144d0::vf2(uint32_t a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)((void *)this)) + 256);
    return a2;
}

void class_146514390::vf6(uint64_t a2, uint128_t a3, uint128_t a4)
{
    sub_1409013e0(this, a3, a4); return;
}

uint64_t sub_140562f60(struct s_140562f60_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    uint128_t v2;
    float v3;
    uint32_t local_30;
    uint32_t local_2c;

    a1->f0x50_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3, a1->f0x38_32);
    local_2c = 0;
    local_30 = 0x3f800000;
    VCALL(a3, 5)(a3, a1->f0x38_32, &local_2c, &local_30);
    v1 = VCALL(a1, 7)(a1, a2,   &v2);
    v3 = as_f32(local_2c);
    a1->f0x4c_32 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < v3), 0, 32), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(as_f32(local_30), as_f32((uint32_t)v2))));
    return v1;
}

struct s_140562ff0_16 *class_146514390::vf5(uint64_t a2, void *a3, void *a4)
{
    struct s_140562ff0_16 *v1;

    v1 = (struct s_140562ff0_16 *)this->f0x10_64;
    *(uint32_u *)a3 = v1->f0x28_32;
    *(uint32_u *)a4 = v1->f0x2c_32;
    return v1;
}

void *class_1465144d0::vf5(uint32_t a2, void *a3, void *a4)
{
    void *v1, *v2;

    v1 = (void *)this->f0x10_64;
    v2 = ((char *)(v1)) + ((uint64_t)a2 << 2);
    *(uint32_u *)a3 = *(uint32_u *)(((char *)(v2)) + 48);
    *(uint32_u *)a4 = *(uint32_u *)(((char *)(v2)) + 64);
    return v1;
}

int32_t class_1465c7080::vf7(struct s_1400016d0_33 *a2)
{
    uint128_t v1, v5;
    uint8_t v2;
    float v3;
    bool v4;

    v1 = sub_1405630f0(((struct s_1400016d0_33 *)(this->f0x18_64)));
    if ((uint8_t)sub_144da28f0(*(uint32_u *)(this->f0x18_64 + 156)) == 0) {
        v2 = 0;
    } else {
        v2 = (uint8_t)sub_145073ad0(1, 1, 0);
    }
    v3 = this->f0x5c_f32;
    v4 = f32_unordered(v3, as_f32((uint32_t)v1));
    if (__builtin_expect(!!(f32_lessgreater(v3, as_f32((uint32_t)v1)) || v4 || this->f0x59_8 != v2), 0)) {
        this->f0x5c_32 = v1;
        v5 = this->sub_141305b70(a2);
        this->f0x60_32 = v5;
        if (this->f0x59_8 != v2) {
            this->f0x54_32 = 0;
        }
        this->f0x59_8 = v2;
    } else {
        v5 = this->f0x60_32;
    }
    return (uint32_t)v_fcmp_oeq32x4(v5, 0) & (uint32_t)v_fcmp_oeq32x4((uint128_t)this->f0x50_32, 0);
}

uint128_t sub_1405630f0(struct s_1405630f0_0 *a1)
{
    struct s_1405630f0_32 *v1;
    float v2, v3;
    uint128_t v4;

    v1 = (struct s_1405630f0_32 *)sub_144dd7540(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_140563180(((struct s_140563180_0 *)(((char *)((void *)v1)) + 1232))) != 0) {
            v2 = v1->f0x744_f32;
            v3 = v1->f0x748_f32;
            v4 = sub_140320cf0(a1);
            return v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < v2), 0, 32), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(v3, as_f32((uint32_t)v4))));
        }
    }
    return sub_140320cf0(a1);
}

int32_t sub_140563180(struct s_140563180_0 *a1)
{
    float v1;

    if (__builtin_expect(!!((a1->f0x84_8 & 2) != 0), 0)) {
        v1 = a1->f0x274_f32;
        if (v1 != 0.0f) {
            return (uint32_t)(0.0f != a1->f0x278_f32);
        }
    }
    return 0;
}

float sub_1405631c0(struct class_1463382e0 *a1)
{
    return as_f32(a1->f0x4c_32);
}

float class_1465d1d90::vf7(struct s_14000a5e0_32 *a2)
{
    uint32_t local_1c;

    local_1c = (uint32_t)sub_144ec2d60(((struct s_14006d010_1 *)(sub_144ec2d10(a2->f0x9c_32))));
    sub_140563220(*(uint32_u *)(this->f0x18_64 + 156), a2->f0xfa_8, &local_1c);
    return as_f32(local_1c);
}

void sub_140563220(uint32_t a1, uint8_t a2, void *a3)
{
    uint64_t v1;
    struct s_1401ff510_0 *v2;
    float v3;
    uint32_t local_1c;

    if (a2 > 8) {
        return;
    }
    if (!(((uint32_t)388 >> ((uint32_t)a2 & 0x1f)) & 1)) {
        return;
    }
    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1401ff510_0 *)sub_144e6e9f0(((void *)(v1)));
    local_1c = 0;
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14027f120)(v2, 0xc822bf3b, &local_1c, 132)   != 0) {
        if (__builtin_expect(!!(as_f32(local_1c) >= 0.35f), 0)) {
            v3 = f32_min_x86(*(float_u *)a3, 0.35f);
            *(float_u *)a3 = v3;
            return;
        }
    }
    if (as_f32((uint32_t)sub_1401ff510(v2, 0xc6958919)) >= 0.75f) {
        v3 = f32_min_x86(*(float_u *)a3, 0.5f);
        *(float_u *)a3 = v3;
    }
    return;
}

void sub_1405632d0(struct class_1465c78c0 *a1, struct s_1405632d0_1 *a2)
{
    uint32_t v1, v4, v6, v7;
    struct s_1405632d0_32 *v2;
    struct s_1405632d0_33 *v3;
    struct s_1405632d0_34 *v5;
    uint8_t v8;
    uint64_t v9;
    struct s_140264ac0_0 *v10;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1405632d0_32 *)sub_144da6540(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = (struct s_1405632d0_33 *)v2->f0x1098_64;
    if (v3 == NULL || *(uint8_t *)&g_149e42200 != 1) {
        return;
    }
    if ((uint8_t)sub_140563400(((struct s_140003c80_0 *)(((char *)((void *)v3)) + 320))) == 0) {
        return;
    }
    v4 = v3->f0x1e0_32;
    if (v4 == -1) {
        return;
    }
    v5 = (struct s_1405632d0_34 *)sub_1450fb340(v3->f0x180_32);
    if (v5 == NULL) {
        return;
    }
    v6 = (uint32_t)sub_140ea5850(v5->f0x9c_32, v4) - 1;
    if (v6 > 2) {
        v7 = v1;
    } else {
        v8 = (uint8_t)(v6 << 3) & 0x1f;
        a1->f0x31_8 = lshr32(0x10100, v8);
        a1->f0x32_8 = lshr32(1, v8);
        a1->f0x30_8 = lshr32(0x10000, v8);
        v7 = a2->f0x9c_32;
    }
    v9 = sub_144e6ea40(v7);
    if (v9 != 0) {
        v10 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v9)));
        sub_140264ac0(v10, 0x35104be48, ((char *)((void *)a1)) + 49, 0x8000);
        sub_140264ac0(v10, 0x3a08ecb7f, ((char *)((void *)a1)) + 50, 0x8000);
        sub_140264ac0(v10, 0x332d26262, ((char *)((void *)a1)) + 48, 0x8000); return;
    }
    return;
}

int8_t sub_140563400(struct s_140563400_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    struct s_140563400_32 *v3;

    v1 = a1->f0x40_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return 0;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5 || v3->f0x0_64 == 0) {
        return 0;
    }
    v6 = ((uint64_t)(sub_1450fb340(a1->f0x58_32)));
    if (v6 != 0) {
        return a1->f0xa0_32 != -1;
    }
    return 0;
}

void sub_140563490(struct class_1465c83c0 *a1, struct s_140563490_1 *a2)
{
    uint32_t v1, v6, v8, v9;
    struct s_140563490_32 *v2;
    uint64_t v3, v5;
    struct s_140264ac0_0 *v4;
    struct s_140563490_33 *v7;
    uint8_t v10;
    uint8_t local_58[32];
    uint8_t local_38[21];

    if (a1->f0x38_32 == -1 || (a1->f0x5c_8 & 0x40) == 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_140563490_32 *)sub_144dd7510(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_144e6ea40(v1);
    if (v3 != 0) {
        v4 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v3)));
        *(uint8_t *)local_58 = 1;
        sub_140264ac0(v4, 0x38a797caf, local_58, 0x8000);
    }
    if (((uint64_t)(sub_145234970(v2, 0, 0))) == (uint64_t)a2) {
        v5 = ((uint64_t)(sub_140c8daa0(v2->f0x9c_32, a2)));
        if (v5 != 0) {
            v6 = *(uint32_u *)&g_14abbef40;
            v7 = (struct s_140563490_33 *)sub_144dd7540(a2->f0x9c_32);
            v8 = v7->f0x85c_32;
            v9 = a1->f0x4c_32;
            v10 = v7->f0x860_8;
            *(uint64_u *)local_38 = v5;
            *(uint32_u *)&local_38[8] = v6;
            *(uint32_u *)&local_38[12] = v8;
            *(uint32_u *)&local_38[16] = v9;
            *(uint8_t *)&local_38[20] = v10;
            *(ptr_u *)local_58 = local_38;
            *(ptr_u *)&local_58[8] = (void *)sub_1443051b0;
            *(ptr_u *)&local_58[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
        }
    }
    return;
}

void sub_1405635a0(struct class_1465c83c0 *a1, uint32_t a2, struct s_1405635a0_2 *a3)
{
    uint64_t v1, v4, v6;
    struct s_140140130_0 *v2;
    uint32_t v3, v5, v7;
    uint32_t local_2c;

    v1 = sub_144e6ea40(a2);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v1)));
    v3 = a3->f0x844_32;
    local_2c = 0;
    v4 = sub_140140130(v2, 0x18429818c, &local_2c);
    v5 = local_2c;
    if (((v5 != 0) & (uint8_t)v4) != 1) {
        if (v3 == 4 && a3->f0x860_8 == 1) {
            a3->f0x844_32 = 0;
            a3->f0x850_32 = 0;
            sub_1417c4210(a1, 0);
        }
    } else if (v3 != 4) {
        a3->f0x844_32 = 4;
        a3->f0x850_32 = v5;
        a3->f0x860_8 = 1;
    }
    local_2c = 0;
    v6 = sub_140140130(v2, 0x28429818c, &local_2c);
    v7 = local_2c;
    if (((v7 != 0) & (uint8_t)v6) != 1) {
        if (v3 == 5 && a3->f0x860_8 == 1) {
            a3->f0x844_32 = 0;
            a3->f0x850_32 = 0;
            sub_1417c4210(a1, 0);
        }
    } else if (v3 != 5) {
        a3->f0x844_32 = 5;
        a3->f0x850_32 = v7;
        a3->f0x860_8 = 1;
    }
    return;
}

int8_t class_1465c4690::vf13()
{
    uint32_t v1;
    struct s_140567e60_0 *v2;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    v2 = (struct s_140567e60_0 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1) + 1640))), 268);
    if (v2 != NULL) {
        sub_140567e60(v2);
    }
    return 1;
}

int8_t class_1465c7850::vf13()
{
    struct s_144db7a60_0 *v1;
    struct s_140563710_32 *v2;
    struct s_140563710_33 *v3;
    struct s_140563710_34 *v4;
    uint128_t v5;
    uint8_t v6;

    v1 = (struct s_144db7a60_0 *)this->f0x10_64;
    v2 = (struct s_140563710_32 *)sub_144db7a60(v1);
    if (v2 != NULL) {
        v3 = (struct s_140563710_33 *)sub_144e58940(v2->f0x9c_32);
        if (v3 != NULL && v3->f0x30_8 == 2) {
            v4 = (struct s_140563710_34 *)this->f0x8_64;
            v5 = v4->f0x10_32;
            v6 = v4->f0x14_8;
            sub_140563790(((struct s_1400525e0_33 *)(*(uint64_u *)(sub_14523f890(v1) + 80))), ((struct s_1400016d0_33 *)(v3)), v2, v5, v6);
            return 1;
        }
    }
    return 0;
}

void sub_140563790(struct s_140563790_0 *a1, struct s_14056d9a0_1 *a2, struct s_14056d9a0_2 *a3, uint128_t a4, uint64_t a5)
{
    struct s_14056d9a0_0 *v1;
    uint64_t local_30;

    if (a1 != NULL) {
        local_30 = 0;
        sub_145147090(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x78_32 * 48 + 128)), 0x6a287745, &local_30);
        v1 = (struct s_14056d9a0_0 *)local_30;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_14056d9a0(v1, a2, a3, a4, a5); return;
        }
    }
    return;
}

int8_t class_1465c7bd0::vf13(uint64_t a2)
{
    struct s_140563810_32 *v1;
    struct s_140563810_33 *v2;
    struct s_140563810_34 *v3;
    uint32_t v4, v9, v13;
    uint64_t v5, v8;
    struct s_140264ac0_0 *v6;
    void *v7, *v11, *v12;
    bool v10;
    uint8_t local_3a;
    uint8_t local_39;

    v1 = (struct s_140563810_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140563810_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x30_8 != 3) {
        return 0;
    }
    v3 = (struct s_140563810_34 *)sub_144db7a60(v1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x9c_32;
    v5 = sub_144e6ea40(v4);
    if (v5 == 0) {
        return 0;
    }
    v6 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v5)));
    v7 = (void *)sub_144dd7510(v4);
    if (v7 == NULL) {
        return 0;
    }
    v8 = VCALL(v7, 144)(v7, 1);
    v9 = *(uint32_u *)&g_14abbef40;
    v10 = this->f0x40_8 != (uint8_t)v8;
    local_3a = v10;
    sub_1405639d0(this, v3->f0x9c_32, (uint8_t)v8);
    if (__builtin_expect(!!(v10), 0)) {
        this->f0x40_8 = v8;
        if (__builtin_expect(!!((uint8_t)v8 == 0), 0)) {
            this->f0x38_32 = v9;
            v11 = ((char *)((void *)this)) + 60;
        } else {
            this->f0x3c_32 = v9;
            v11 = ((char *)((void *)this)) + 60;
        }
        this->f0x30_32 = 0;
        v12 = ((char *)((void *)this)) + 48;
        v13 = 0;
    } else if ((this->f0x40_8 & 1) != 0) {
        this->f0x30_32 = v9 - this->f0x3c_32;
        v12 = ((char *)((void *)this)) + 48;
        v11 = ((char *)((void *)this)) + 60;
        v13 = 0;
    } else {
        v13 = v9 - this->f0x38_32;
        this->f0x30_32 = 0;
        v12 = ((char *)((void *)this)) + 48;
        v11 = ((char *)((void *)this)) + 60;
    }
    this->f0x34_32 = v13;
    sub_1404b8950(v6, 0x3675d22a0, v12, 3);
    sub_1404b8950(v6, 0x3d9016efd, v11, 3);
    sub_1404b8950(v6, 0x38e2e41f9, ((char *)((void *)this)) + 52, 3);
    sub_140264ac0(v6, 0x39bb6ef70, &local_3a, 1);
    if (this->f0x40_8 == 1) {
        local_39 = 1;
        sub_140264ac0(v6, 0x32798e139, &local_39, 1);
    }
    return 1;
}

void sub_1405639d0(struct class_1465c7bd0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v3;
    struct s_140264ac0_0 *v2;
    struct s_1405639d0_32 *v4;
    uint32_t v5, v6;
    float v7;
    uint8_t local_49;
    uint8_t local_48[12];

    v1 = sub_144e6ea40(a2);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v1)));
    v3 = sub_144ef6280(a2);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 85) & 0x40) != 0 || (*(uint8_t *)(v3 + 225) & 0x40) != 0) {
            return;
        }
    }
    v4 = (struct s_1405639d0_32 *)a1->f0x8_64;
    if (v4->f0x10_8 == 1) {
        if (((a1->f0x40_8 ^ 1) | a3) == 0) {
            v5 = *(uint32_u *)&g_14abbef40 - a1->f0x3c_32;
            if (v5 < v4->f0x14_32) {
                return;
            }
            *(uint8_t *)local_48 = 1;
            sub_140264ac0(v2, 0x976abf4e, local_48, 7);
            if (v5 >= v4->f0x18_32) {
                *(uint8_t *)local_48 = 1;
                sub_140264ac0(v2, 0x579dc71b, local_48, 7);
            }
        }
    }
    if (((v4->f0x11_8 ^ 1) | a3) != 0) {
        return;
    }
    v6 = v4->f0x1c_32;
    if ((int32_t)v6 >= 1 && a1->f0x34_32 > v6) {
        return;
    }
    sub_1404dccd0(v2, local_48, 0x9f2fb72);
    v7 = *(float_u *)&local_48[8];
    if (!(0.0f > v7)) {
        if (!(v4->f0x20_f32 > v7)) {
            local_49 = 1;
            sub_140264ac0(v2, 0x976abf4e, &local_49, 7);
            if (v7 >= v4->f0x24_f32) {
                local_49 = 1;
                sub_140264ac0(v2, 0x579dc71b, &local_49, 7);
            }
        }
    }
    return;
}

void class_1465d1d40::vf5(struct s_140001440_32 *a2)
{
    void *v1;

    if (this->f0x48_8 == 1) {
        v1 = (void *)sub_140562ed0(this->f0x20_32, a2->f0x9c_32);
        if (v1 != NULL) {
            this->vt->vf8(this, a2, v1);
            VCALL(v1, 6)(v1, this->f0x38_32, this->f0x4c_32, this->f0x54_32); return;
        }
    }
    return;
}

uint64_t class_146480670::vf9(struct s_14005bce0_47 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v4;
    uint64_t v5, v6;

    v1 = this->f0x24_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)this->f0x28_64;
    v3 = (void *)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    v4 = ((char *)(v2)) + ((uint64_t)v1 << 3);
    v5 = v1;
    for (;;) {
        v6 = *(uint64_u *)v2;
        if (v6 == 0) {
            v2 = ((char *)(v2)) + 8;
            if (v2 == v4) break;
        } else {
            v5 = ((fn_t)a2->f0x50_64)(v3, v6);
            v2 = ((char *)(v2)) + 8;
            if (((uint8_t)v5 & (v2 != v4)) == 0) break;
        }
    }
    return v5;
}

int32_t sub_140563c00(struct class_1465c8350 *a1)
{
    struct s_140563c00_32 *v1;
    int32_t v2, v5, v6, v8, v10, v16, v17, v18, v19, v20;
    struct s_140563c00_33 *v3;
    uint64_t v4, v7, v9, v11, v12;
    uint8_t v13, v15;
    struct s_140563c00_34 *v14;
    uint32_t local_34;

    v1 = (struct s_140563c00_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140563c00_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_144ef6280(v2);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 145) & 8) != 0 || (*(uint8_t *)(v4 + 285) & 8) != 0) {
            return 0;
        }
    }
    v5 = v3->f0x870_32;
    if (v5 != 0) {
        v6 = v3->f0x878_32;
        if (v6 != 0) {
            v7 = sub_144dc06c0(v6);
            if ((uint32_t)v7 < a1->f0x6c_32) {
                return v5;
            }
        }
    }
    sub_140b1ad60(v3->f0x730_32, ((void *)(v3->f0x738_64)), &local_34, v3->f0x544_32);
    if (local_34 == 0xe04af11c) {
        return 0;
    }
    v8 = v1->f0x9c_32;
    v9 = sub_144f3aef0(v8);
    if (v9 == 0) {
        v10 = v8;
    } else {
        v11 = sub_1450e52e0(((void *)(v9 + 16)), 188);
        if ((uint32_t)v11 == *(uint32_u *)&g_14abbef40) {
            return 0;
        }
        v10 = v1->f0x9c_32;
    }
    v12 = sub_1452e6fb0(v1, 1, 0);
    v13 = (*(uint64_u *)&g_14ab760c8 == v12) & (v12 != 0);
    v14 = (struct s_140563c00_34 *)sub_144eda820(v10);
    if ((uint8_t)sub_144305330(a1, 2) != 0) {
        if ((uint8_t)sub_1414b7c00(v10, 5000) != 0) {
            if (v13 == 0) {
                return 2;
            }
            if ((uint8_t)sub_144305330(a1, 3) != 0) {
                return 3;
            }
        }
    }
    if ((uint8_t)sub_144305330(a1, 3) != 0) {
        if ((v3->f0x3a_8 & 4) != 0) {
            return 3;
        }
        if (v14 != NULL) {
            v15 = v14->f0x36a_8;
            if (((v13 | v15) & 1) == 0) goto L_140563dae;
            return ((uint32_t)v15 & 1) * 3;
        }
    }
    if (__builtin_expect(!!(v13 != 0), 0)) {
        return 0;
    }
L_140563dae:
    v16 = (uint32_t)sub_1451dbca0(v1->f0x9c_32);
    v17 = v16 - 28;
    if (v17 > 8) {
        v18 = v16 - 2;
        if (v18 > 4) {
            if (v16 == 16) {
                v19 = 4;
                v20 = (uint8_t)sub_144305330(a1, v19) != 0 ? v19 : 0;
                return v20;
            }
            return 0;
        }
        switch ((uint64_t)v18) {
        case 0: case 4:
            v19 = 4;
            v20 = (uint8_t)sub_144305330(a1, v19) != 0 ? v19 : 0;
            return v20;
        case 1:
            v19 = 5;
            v20 = (uint8_t)sub_144305330(a1, v19) != 0 ? v19 : 0;
            return v20;
        case 2:
            break;
        case 3:
            return 0;
        default:
            __unreachable();
        }
    } else {
        switch ((uint64_t)v17) {
        case 0: case 8:
            v19 = 4;
            v20 = (uint8_t)sub_144305330(a1, v19) != 0 ? v19 : 0;
            return v20;
        case 1: case 2: case 3:
            return 0;
        case 4: case 5: case 6:
            break;
        case 7:
            v19 = 5;
            v20 = (uint8_t)sub_144305330(a1, v19) != 0 ? v19 : 0;
            return v20;
        default:
            __unreachable();
        }
    }
    v19 = 6;
    v20 = (uint8_t)sub_144305330(a1, v19) != 0 ? v19 : 0;
    return v20;
}

void sub_140563e20(struct class_1465c8350 *a1)
{
    struct s_140563e20_32 *v1;
    uint32_t v2;
    struct s_14501bf10_0 *v3;
    uint8_t local_38[28];

    if (a1->f0x64_32 == 0) {
        return;
    }
    v1 = (struct s_140563e20_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (__builtin_expect(!!(v1 != NULL && a1->f0x71_8 == 1), 0)) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_14501bf10_0 *)sub_144dd7540(v2);
        if (v3 != NULL) {
            if ((uint8_t)sub_14501bf10(v3) != 0) {
                sub_140567d60(v2, a1->f0x38_64);
                sub_14055c560(((struct s_14055c560_0 *)(local_38)));
                *(uint64_u *)local_38 = a1->f0x38_64;
                *(uint32_u *)&local_38[8] = 0x2fa32d29;
                *(uint32_u *)&local_38[12] = a1->f0x74_32;
                *(uint32_u *)&local_38[16] = 7;
                *(uint8_t *)&local_38[20] = 0;
                *(uint32_u *)&local_38[24] = a1->f0x6c_32;
                sub_14055a1d0(v1->f0x9c_32, ((struct s_14001b020_1 *)(local_38)));
            }
        }
    }
    return;
}

int32_t class_1465c7dd0::vf13()
{
    struct s_140563ec0_32 *v1;
    struct s_140563ec0_33 *v2;
    uint64_t v3, v22;
    struct s_140563ec0_35 *v4;
    uint32_t v5, v7, v11, v13;
    struct s_140563ec0_36 *v6;
    uint8_t v8;
    float v9, v10;
    struct s_144ec2da0_0 *v12;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21;
    uint8_t local_58[16];

    v1 = (struct s_140563ec0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140563ec0_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x30_8 != 3) {
        return 0;
    }
    v3 = ((uint64_t)(((char *)(sub_144db7a60(v1))) + 156));
    v4 = (struct s_140563ec0_35 *)sub_144dd7510(*(uint32_u *)v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144dd0a60(v5) != 0), 0)) {
        return 0;
    }
    v6 = (struct s_140563ec0_36 *)sub_1450572a0(v5);
    v7 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    if (v6 == NULL || (v6->f0x10_8 & 4) == 0) {
        return v7;
    }
    v8 = this->f0x38_8;
    this->f0x38_8 = 0;
    if ((uint8_t)(v4->f0xfa_8 - 7) < 2) {
        v9 = *(float_u *)(((char *)(sub_145048680(v4->f0x9c_32))) + 144);
        v10 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000))), v9);
    } else {
        v10 = 0.0f;
    }
    this->f0x30_f32 = v10;
    v11 = v4->f0x9c_32;
    v12 = (struct s_144ec2da0_0 *)sub_144ec2d10(v11);
    if (v12 == NULL) {
        v13 = v11;
    } else {
        sub_144ec2da0(v12, ((struct s_140005030_32 *)(local_58)), 0x6c30709d00000000);
        this->f0x39_8 = (uint32_t)sub_1450487d0(*(uint32_u *)local_58, *(uint32_u *)&local_58[4]) == 1;
        sub_144ec2da0(v12, ((struct s_140005030_32 *)(local_58)), 0x281e61a500000000);
        this->f0x3a_8 = as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_58, *(uint32_u *)&local_58[4])) > 0.0f;
        v13 = v4->f0x9c_32;
    }
    sub_144e409c0(((struct class_14653e240 *)(sub_144db7a10(v13))), local_58);
    v14 = *(uint128_t *)(((char *)((void *)v4)) + 80);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v14, *(uint128_u *)local_58), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18)), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    this->f0x34_32 = v21;
    if (*(float_u *)(this->f0x8_64 + ((uint64_t)v8 << 2) + 16) >= as_f32((uint32_t)(v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        if (this->f0x30_f32 > 0.0f || (this->f0x39_8 == 1 && this->f0x3a_8 == 0)) {
            this->f0x38_8 = 1;
        }
    }
    if (this->f0x38_8 != 1) {
        return v7;
    }
    v22 = sub_144e6ea40(*(uint32_u *)v3);
    if (v22 == 0) {
        return v7;
    }
    sub_140264ac0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v22))))), 0x63e8c281, ((char *)((void *)this)) + 56, 3);
    return v7;
}

int8_t class_1465c79a0::vf13()
{
    uint8_t v1;

    v1 = this->f0xd4_8;
    if ((v1 & 2) != 0 && (v1 & 1) != 0) {
        sub_14093d2e0(((struct s_14093d2e0_0 *)(((char *)((void *)this)) + 48)));
    }
    return 1;
}

int32_t sub_140564150(struct s_140564150_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v15, v20;
    struct s_140564150_33 *v2;
    uint64_t v4, v8, v10, v11, v19;
    struct s_140564150_36 *v6;
    uint8_t v7, v14;
    struct s_140564150_37 *v9;
    struct s_140564150_38 *v12;
    struct s_140564150_39 *v13;
    bool v16;
    float v17;
    uint128_t v18;
    struct s_14004d4a0_0 *v21;
    uint8_t local_2c;
    uint8_t local_2b;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140564150_33 *)sub_144e59150(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        if ((int32_t)v2->f0x148_32 > 3) {
            return 0;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if ((*(uint8_t *)(((char *)(sub_144ef6450(v2->f0x15c_16))) + 154) & 0x10) != 0) {
            return 0;
        }
        v3 = a1->f0x9c_32;
    }
    v4 = sub_144ef6280(v3);
    if (v4 != 0) {
        if (*(int8_t *)(v4 + 117) < 0 || *(int8_t *)(v4 + 257) < 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint32_t)sub_144e23940(v3) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_14092e600(a1, 1, 0, 0) != 0) {
        return 0;
    }
    v5 = a1->f0x9c_32;
    v6 = (struct s_140564150_36 *)sub_144dd7540(v5);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = 0;
    } else {
        v8 = sub_14501bf10(((struct s_1402ee3f0_37 *)(v6)));
        if (((uint8_t)v8 != 0 && (int8_t)v6->f0x12_8 < 0) || (v6->f0x3a_8 & 4) != 0) {
            *(uint8_t *)a2 = 1;
            return 0;
        }
        v7 = v8;
    }
    v9 = (struct s_140564150_37 *)sub_144dd7510(v5);
    if (v9 == NULL) {
        v10 = v5;
    } else {
        v11 = ((uint64_t)(sub_144db6340(v9->f0x9c_32)));
        if (v11 != 0) {
            if ((uint8_t)sub_1401a2a90(((void *)(v11 + 1664)), 0x94005131) != 0) {
                return 0;
            }
        }
        v12 = (struct s_140564150_38 *)sub_14092e560(v9, a1);
        if (v12 == NULL) {
            return 0;
        }
        v13 = (struct s_140564150_39 *)v12->f0x8_64;
        v14 = v13->f0x18_8;
        if ((v14 & 1) != 0) {
            return 0;
        }
        v15 = v12->f0x58_32;
        if ((v15 & 0x40000) != 0) {
            return 0;
        }
        v16 = (v14 & 2) == 0;
        if (v16 || (v14 & 4) != 0 || (v15 & 0x400000) != 0) {
            if (v16) {
                return 0;
            }
            v17 = v13->f0x8_f32;
            if (((uint8_t)(v_fcmp_uge32x4((uint128_t)as_u32(v17), 0) & v_fcmp_uge32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v17)), 0, 32), 0x3c23d70a)) & 1) != 0) {
                return 0;
            }
        }
        if ((uint8_t)sub_140564410(v9) == 0) {
            return 0;
        }
        if (v7 == 0) {
            v10 = 0;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_140e0f5a0)(v9,   &v18);
            if (-0.2f > as_f32((uint32_t)v18)) {
                *(uint8_t *)a2 = 1;
                return 0;
            }
            v10 = 0;
        }
    }
    if ((uint8_t)sub_140564400() != 0) {
        *(uint8_t *)a2 = 1;
        return 0;
    }
    v19 = sub_144e6ea40(a1->f0x9c_32);
    v20 = (v10 & 0xffffffffffffff00) | 1;
    if (v19 == 0) {
        return v20;
    }
    v21 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v19)));
    local_29 = 0;
    sub_14004d4a0(v21, 0x8035d2e0, &local_29);
    if (local_29 == 1) {
        *(uint8_t *)a2 = 1;
        return 0;
    }
    local_2c = 0;
    local_2a = 0;
    local_2b = 0;
    if ((uint8_t)sub_140c3d6f0(a1, 0, &local_2a, &local_2b, ((uint64_t)(&local_2c))) == 0 || local_2c != 0 || local_2a == local_2b) {
        return v20;
    }
    *(uint8_t *)a2 = 1;
    return 0;
}

int8_t sub_140564400(void)
{
    return 0.0f > *(float_u *)&g_14ab49f68;
}

int8_t sub_140564410(struct s_140564410_0 *a1)
{
    uint8_t v1;
    struct s_1454ba180_0 *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_140564410_32 *v5;
    struct s_144fc6390_0 *v6;

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 == 2), 1)) {
        v2 = (struct s_1454ba180_0 *)sub_14515d910(a1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_1454ba180(v2);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
            if ((a1->f0x36_8 & 2) != 0) {
                return 0;
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 144))(a1, 1)   != 0) {
            return 0;
        }
        v4 = a1->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_14510e7b0(v4) != 0), 0)) {
            v5 = (struct s_140564410_32 *)sub_14164fe90(a1->f0x30_8, v4);
            if ((uint8_t)(uint64_t)v5 != 0) {
                return 0;
            }
        } else {
            v5 = (struct s_140564410_32 *)sub_144dd1230(v4);
            if (v5 != NULL && (v5->f0x10_8 & 1) != 0) {
                return 0;
            }
        }
        return 1;
    }
    if (v1 == 3) {
        v6 = (struct s_144fc6390_0 *)sub_144e63d10(a1->f0x9c_32);
        if (v6 != NULL) {
            return sub_144fc6390(v6);
        }
    }
    return 0;
}

int8_t class_1465c75b0::vf13()
{
    struct s_1405644c0_32 *v1;
    struct s_1405644c0_33 *v2;
    uint32_t v3;
    struct s_1405644c0_35 *v4;
    uint64_t v5;

    v1 = (struct s_1405644c0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1405644c0_33 *)v1->f0x10_64;
    if (v2 == NULL || v2->f0x30_8 != 3) {
        return 0;
    }
    v3 = *(uint32_u *)(this->f0x8_64 + 16);
    if (v3 == 2) {
        v4 = (struct s_1405644c0_35 *)sub_14430aec0(this, v2);
        if ((uint8_t)(uint64_t)v4 == 0) {
            return 0;
        }
    } else if (v3 == 1) {
        v5 = sub_144fa1860(v2->f0x9c_32) + 3675;
        *(uint8_t *)v5 = *(uint8_t *)v5 | 8;
        v4 = (struct s_1405644c0_35 *)sub_14531ddb0(v2->f0x9c_32);
        if (v4 != NULL) {
            v4->f0x5a8_8 = v4->f0x5a8_8 | 4;
        }
    } else {
        v4 = (struct s_1405644c0_35 *)(uint64_t)v3;
    }
    return 1;
}

void sub_140564540(struct class_1465c7c40 *a1, struct s_140564540_1 *a2)
{
    uint32_t v1, v54, v72, v77;
    struct s_140564540_33 *v2;
    uint8_t v3;
    uint128_t v4, v6, v7, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v53, v55, v56, v57, v58, v59, v60, v61, v65, v66, v67, v68, v69, v70, v71, v75, v76, v78, v80;
    struct s_140564540_34 *v5;
    struct s_140564540_35 *v8;
    uint64_t v9, v10, v13;
    struct s_140564540_36 *v11;
    void *v12, *v81, *v83;
    float v14, v29, v52, v62, v63, v64, v73;
    bool v30, v74;
    struct s_140564540_37 *v79;
    struct s_140564540_41 *v82;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_140638e80(v1) != 0) {
        return;
    }
    if ((uint8_t)sub_140b2f3d0(v1) != 0) {
        return;
    }
    if ((*(uint8_t *)(sub_144e63d10(v1) + 544) & 1) != 0) {
        return;
    }
    v2 = (struct s_140564540_33 *)sub_1450ed6c0(v1);
    if (v2 == NULL || v2->f0x14c_8 == 0) {
        local_e8 = 0;
        v3 = 0;
        v4 = u128(0x3f80000000000000, 0x0);
    } else {
        local_e8 = *(uint128_t *)(((char *)((void *)v2)) + 80);
        v3 = 1;
        v4 = *(uint128_t *)(((char *)((void *)v2)) + 96);
    }
    v5 = (struct s_140564540_34 *)sub_144e58980(v1);
    if (v5 == NULL) {
        v6 = 0;
        v7 = u128(0x3f80000000000000, 0x0);
    } else {
        v8 = (struct s_140564540_35 *)sub_144eb3780(v5->f0x9c_32);
        if (v8 == NULL) {
            v6 = 0;
            v7 = u128(0x3f80000000000000, 0x0);
        } else {
            v9 = sub_1450e1d70(v8, a2);
            v10 = v8->f0x8_64;
            v11 = (struct s_140564540_36 *)sub_1451eddb0(v10, (uint32_t)v9);
            if (v11 == NULL) {
                v6 = 0;
                v7 = u128(0x3f80000000000000, 0x0);
            } else {
                v12 = (void *)sub_144db62a0(v10);
                v13 = sub_1450e1d70(v8, a2);
                if ((uint8_t)sub_140970500(v12, v11, (uint32_t)v13) != 0) {
                    v14 = v11->f0x60_f32;
                    v15 = (uint128_t)as_u32(v14 * 0.5f);
                    v16 = (uint128_t)as_u32(v14 * 0.31830987f);
                    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
                    v18 = (v17 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v19 = v_ftosi_rtz32x4(v_fadd32x4(v17, v18));
                    v20 = v_sitof32x4(v19);
                    v21 = v_fmuladd32x4(v20, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v15, v15, 0, 0, 0, 0)));
                    v22 = v_fmul32x4(v21, v21);
                    v23 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
                    v24 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v25 = v19 & u128(0x100000001, 0x100000001);
                    v26 = v_select32x4(v_eq32x4(v25, 0), v23, v24);
                    v27 = v_select32x4(v_sub32x4(0, v25), v23, v24);
                    v7 = v_shuffle32x4(v_shuffle32x4(v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v_sub32x4(v19, v_eq32x4(v18, v18)) & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), 0, 4, 5, 2, 3);
                    v28 = *(uint128_t *)(((char *)((void *)v11)) + 80);
                } else {
                    v7 = u128(0x3f80000000000000, 0x0);
                    v28 = 0;
                }
                v29 = v11->f0x40_f32;
                v30 = f32_unordered(v29, 0.0f);
                if (__builtin_expect(!!(f32_lessgreater(v29, 0.0f) || v30), 0)) {
                    v31 = (uint128_t)as_u32(v29 * 0.5f);
                    v32 = (uint128_t)as_u32(v29 * 0.31830987f);
                    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
                    v34 = (v33 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v35 = v_ftosi_rtz32x4(v_fadd32x4(v33, v34));
                    v36 = v_sitof32x4(v35);
                    v37 = v_fmuladd32x4(v36, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v36, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v31, v31, 0, 0, 0, 0)));
                    v38 = v_fmul32x4(v37, v37);
                    v39 = v_fmuladd32x4(v_fmul32x4(v38, v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v37);
                    v40 = v35 & u128(0x100000001, 0x100000001);
                    v41 = v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v42 = v_select32x4(v_eq32x4(v40, 0), v39, v41);
                    v43 = v_select32x4(v_sub32x4(0, v40), v39, v41);
                    v44 = (uint32_t)v7;
                    v45 = v_select32x4(v_eq32x4(v_sub32x4(v35, v_eq32x4(v34, v34)) & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v46 = v_shuffle32x4(v_select32x4(v_eq32x4(v35 & u128(0x200000002, 0x200000002), 0), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000)), v45, 0, 4, 1, 5);
                    v47 = v_shuffle32x4(v46, 0, 4, 5, 2, 3);
                    v48 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v49 = v_shuffle32x4(v48, v45, 0, -1, 2, 5);
                    v50 = v_shuffle32x4(v48, v45, -1, 1, 2, 5);
                    v7 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_shuffle32x4(v50, v50, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_shuffle64x2(v46, u128(0x8000000080000000, 0x8000000080000000), 1, 2), v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_shuffle32x4(v49, v49, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v7, v7, 3, 3, 7, 7), v47))));
                }
                v6 = v_fadd32x4(v28, *(uint128_u *)(((char *)((void *)v11)) + 48));
            }
        }
    }
    v51 = local_e8;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v51, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v6) & v_fcmp_ole32x4(v6, v_fadd32x4(v51, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0), 0)) {
        if (__builtin_expect(!!(*(float_u *)(sub_144dd7540(v1) + 2308) >= 0.0f), 0)) {
            v52 = *(float_u *)(sub_144dd7540(v1) + 2308);
            v53 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v52), insert128(0x3f800000, as_u32(1.0f / v52), 0, 32), u128(0x501502f9501502f9, 0x501502f9501502f9));
            v54 = *(uint32_u *)(((char *)(sub_14523f8e0(((void *)(a1->f0x10_64))))) + 80);
            v55 = sub_1406d1ee0(v54);
            v56 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)v53) * as_f32((uint32_t)v55), 1.0f));
            v59 = v_fmul32x4(v51, v_shuffle32x4(v58, v58, 0, 0, 0, 0));
            v60 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v61 = rsqrtps(v60);
            v62 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v60) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v60));
            v63 = f32_min_x86(0.001f, v62);
            v64 = v63 * v63;
            v65 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            if (v64 > as_f32((uint32_t)v67) && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v59, 0)) & 7) != 0) {
                v68 = rsqrtps(v67);
                v69 = (uint128_t)as_u32(v62 * v62);
                v70 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v59);
                v59 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v67), v_fmul32x4(v70, v_shuffle32x4((uint128_t)as_u32(v62), (uint128_t)as_u32(v62), 0, 0, 0, 0)), v_select32x4(v_fcmp_olt32x4(v67, v_shuffle32x4((uint128_t)as_u32(v64), (uint128_t)as_u32(v64), 0, 0, 0, 0)), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v63), (uint128_t)as_u32(v63), 0, 0, 0, 0), v70), v59));
            }
            v71 = v_fsub32x4(v51, v59);
            local_e8 = v71;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xb58637bdb58637bd, 0xb58637bdb58637bd), v71), v6) & v_fcmp_ole32x4(v6, v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v71))) & 7) == 0) {
                *(uint32_u *)(sub_144dd7540(a2->f0x9c_32) + 2308) = 0xbf800000;
            }
        } else {
            v72 = *(uint32_u *)(((char *)(sub_14523f8e0(((void *)(a1->f0x10_64))))) + 76);
            v73 = as_f32((uint32_t)sub_1406d1ee0(v72));
            v74 = f32_unordered(v73, 0.0f);
            if (!f32_lessgreater(v73, 0.0f) && !v74) {
                v75 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7))) > 1.0f), 0)) {
                    local_e8 = v6;
                    goto L_b22;
                }
            }
            v77 = *(uint32_u *)(((char *)(sub_14523f8e0(((void *)(a1->f0x10_64))))) + 80);
            v78 = sub_1406d1ee0(v77);
            local_d8 = v6;
            sub_145305350(((struct s_145305350_0 *)(&local_e8)), ((struct s_145305350_0 *)(&local_d8)), 1.0f, v78);
        }
    L_b22:
        if (v3 == 0) {
            return;
        }
        v79 = (struct s_140564540_37 *)sub_144efd450(a2->f0x9c_32);
        v80 = local_e8;
        v81 = ((char *)((void *)v79)) + 80;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v80, *(uint128_u *)v81)) & 7) != 0) {
            *(uint128_t *)v81 = v80;
            v79->f0x154_8 = v79->f0x154_8 | 2;
        }
    }
    if (__builtin_expect(!!((v3 & ((v_fcmp_une32x4(v4, v7) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) == 1), 0)) {
        v82 = (struct s_140564540_41 *)sub_144efd450(a2->f0x9c_32);
        v83 = ((char *)((void *)v82)) + 96;
        if ((v_fcmp_une32x4(v7, *(uint128_u *)v83) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint128_t *)v83 = v7;
            v82->f0x154_8 = v82->f0x154_8 | 2;
        }
    }
    return;
}

int32_t class_1465c8c90::vf13()
{
    uint64_t rsi;
    uint32_t v1, v4, v8;
    uint64_t v2, v10, v11, v17;
    struct s_140066b50_0 *v3;
    struct s_140564ca0_32 *v5;
    void *v6, *v9, *v14;
    struct s_140564ca0_35 *v7;
    struct s_140564ca0_36 *v12;
    struct s_140564ca0_37 *v13;
    struct s_140564ca0_38 *v15;
    uint128_t v16;
    uint8_t local_98[12];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    v2 = sub_144e6ea40(v1);
    if (v2 != 0) {
        v3 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v2)));
        if (__builtin_expect(!!(*(uint8_t *)(this->f0x8_64 + 16) != 1), 0)) {
            *(uint8_t *)local_88 = 1;
            sub_140264ac0(v3, 0x6591ab9, local_88, 2);
        } else if ((uint8_t)sub_140066b50(v3, 0x6591ab9) != 0) {
            return 0;
        }
    }
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (this->f0x40_32 != -1) {
        return v4;
    }
    v5 = (struct s_140564ca0_32 *)this->f0x10_64;
    if (v5 == NULL) {
        return v4;
    }
    v6 = ((char *)((void *)this)) + 48;
    v7 = (struct s_140564ca0_35 *)v5->f0x20_64;
    for (;;) {
        v8 = v7->f0xc_32;
        if (v8 != 0) {
            v9 = (void *)v7->f0x10_64;
            v10 = (uint64_t)v8 << 3;
            v11 = 0;
            do {
                v12 = ((struct s_140564ca0_36 *)(*(ptr_u *)(((char *)(v9)) + v11)));
                if (v12 == NULL) goto continue_b10;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0x5c496c1e)   == 0) goto continue_b10;
                v13 = (struct s_140564ca0_37 *)v12->f0x28_64;
                if (v13 == NULL) {
                    return v4;
                }
                v14 = (void *)v13->f0x4e8_64;
                if (v14 == NULL) {
                    return v4;
                }
                if ((uint8_t)sub_144fc30b0((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v14)) + 472)) != 0) {
                    return v4;
                }
                if ((*(uint8_t *)(((char *)(v14)) + 418) & 0x20) != 0 || (*(uint8_t *)(((char *)(v14)) + 422) & 0x20) != 0) {
                    return v4;
                }
                v15 = (struct s_140564ca0_38 *)sub_140567cc0(((struct class_1465cc290 *)(this)));
                if (v15 == NULL) {
                    return v4;
                }
                *(ptr_u *)local_98 = (void *)sub_1403c34b0;
                *(uint32_u *)&local_98[8] = 0;
                sub_144dd57c0(((struct s_1401850f0_32 *)(local_88)), this, 0, local_98, 16);
                *(ptr_u *)&local_88[24] = (void *)sub_1403b5120;
                v16 = *(uint128_u *)local_88;
                v17 = *(uint64_u *)&local_88[24];
                *(uint64_u *)&local_68[24] = v17;
                *(uint64_u *)&local_68[16] = *(uint64_u *)&local_88[16];
                *(uint128_u *)local_68 = v16;
                sub_140a53050(((struct s_14020d810_34 *)(v15->f0x50_64)), ((struct s_1401bd0b0_0 *)(v6)), 0x38e3200c, local_68, 1, 0);
                return v4;
            continue_b10:
                v11 = v11 + 8;
            } while (v10 != v11);
        }
        v7 = (struct s_140564ca0_35 *)v7->f0x28_64;
        if (__builtin_expect(!!(v7 == NULL), 1)) {
            return v4;
        }
    }
}

void sub_140564e60(struct s_140564e60_0 *a1, struct s_140564e60_1 *a2)
{
    void *v1;

    if (a1->f0x48_8 == 1) {
        v1 = (void *)sub_140562ed0(a1->f0x20_32, a2->f0x9c_32);
        if (v1 != NULL) {
            a1->f0x50_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, a1->f0x38_32);
            VCALL(a1, 8)(a1, a2, v1);
            VCALL(v1, 6)(v1, a1->f0x38_32, a1->f0x4c_32, a1->f0x54_32); return;
        }
    }
    return;
}

uint64_t class_1465d1d40::vf8(struct s_140001440_32 *a2, void *a3)
{
    struct s_140564ee0_32 *v1;
    struct s_144ec2da0_0 *v2;
    uint64_t v3, v4;
    uint128_t v5, v7;
    float v6, v8, v9;
    uint32_t local_3c;
    uint8_t local_38[8];

    this->f0x50_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3, this->f0x38_32);
    v1 = (struct s_140564ee0_32 *)sub_1406980d0(((void *)(this->f0x30_64)));
    v2 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return (uint64_t)v2;
    }
    v3 = (uint64_t)v1->f0x14_32 << 32;
    v4 = sub_140564ff0(((struct s_141284f30_0 *)(v2)), v3);
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    v2 = (struct s_144ec2da0_0 *)sub_144ec2da0(v2, ((struct s_140005030_32 *)(local_38)), v3);
    v5 = sub_144ec2d90(*(uint32_u *)local_38, *(uint32_u *)&local_38[4]);
    v6 = as_f32((uint32_t)v5) + v1->f0x1c_f32;
    v7 = insert128(v5, as_u32(v6), 0, 32);
    this->f0x4c_f32 = v6;
    if (__builtin_expect(!!(v1->f0x19_8 == 1), 0)) {
        this->f0x4c_f32 = f32_max_x86(as_f32((uint32_t)(v7 ^ u128(0x8000000080000000, 0x8000000080000000))), v6);
    }
    if (v1->f0x18_8 == 1) {
        local_3c = 0x3f800000;
        *(uint32_u *)local_38 = 0;
        v2 = (struct s_144ec2da0_0 *)VCALL(a3, 5)(a3, this->f0x38_32, local_38, &local_3c);
        v8 = this->f0x4c_f32;
        v9 = *(float_u *)local_38;
        this->f0x4c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < v9), (uint128_t)as_u32(v9), (uint128_t)as_u32(f32_min_x86(as_f32(local_3c), v8)));
    }
    return (uint64_t)v2;
}

uint64_t sub_140564ff0(struct s_144ec2f60_0 *a1, uint64_t a2)
{
    return ((fn_t)sub_140565010(a1, a2))(a1, a2);
}

uint64_t sub_140565010(struct s_144ec2f60_0 *a1, uint64_t a2)
{
    struct s_140565010_32 *v1;
    uint64_t v2;

    v1 = (struct s_140565010_32 *)sub_144ec2f60(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (uint64_t)sub_140004810;
    } else {
        v2 = v1->f0x18_64;
    }
    return v2;
}

int32_t sub_140565030(struct s_140565030_0 *a1, uint64_t a2)
{
    struct s_140565030_32 *v1;
    uint32_t local_1c;

    if ((uint32_t)a2 == 0) {
        v1 = (struct s_140565030_32 *)sub_144e9dbe0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v1 != NULL) {
            sub_1405650a0(&local_1c, a2 & 0xffffffff00000000);
            return sub_14031bef0(v1->f0x6c_32, ((void *)(v1->f0x70_64)), local_1c);
        }
    }
    return 0;
}

void sub_1405650a0(void *a1, uint64_t a2)
{
    uint32_t v1;

    *(uint32_u *)a1 = 0;
    if (a2 >> 32 == 0x9cb9fa3d) {
        v1 = 0x3a6b40db;
    } else if ((uint32_t)(a2 >> 32) == 0xa666d768) {
        v1 = 0x7a890c87;
    } else {
        if ((uint32_t)(a2 >> 32) != 0x5865a9a7) {
            return;
        }
        v1 = 0x45497c0d;
    }
    *(uint32_u *)a1 = v1;
    return;
}

int8_t sub_1405650e0(struct s_1405650e0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v6, v13, v14, v15, v17;
    void *v3, *v12, *v16;
    struct s_1405650e0_32 *v4;
    struct s_140565340_1 *v5;
    uint8_t v7;
    struct s_1405650e0_33 *v8;
    struct s_1405650e0_34 *v9;
    struct s_1405650e0_35 *v10;
    int32_t v11;

    v1 = sub_1405652e0((uint32_t)a2);
    if (__builtin_expect(!!((uint8_t)sub_14507cca0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), (uint32_t)v1) != 0), 0)) {
        return 0;
    }
    if (sub_144ec0c60(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), (uint32_t)a2) == 0) {
        return 0;
    }
    v2 = a2 >> 32;
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((uint32_t)a2 == 0xe53244d), 0)) {
        v4 = (struct s_1405650e0_32 *)sub_145234970(((struct s_1400016d0_33 *)(v3)), 0, 0);
    } else {
        v5 = (struct s_140565340_1 *)sub_1405653f0(((struct s_1400016d0_33 *)(v3)), a2);
        if (v5 == NULL) {
            v6 = a1->f0x8_64;
            v7 = (uint32_t)(a2 >> 32) == 0xd7e01a31;
            goto L_b10;
        }
        v4 = (struct s_1405650e0_32 *)sub_140565260(((struct s_14002e3c0_35 *)(*(uint64_u *)(((char *)(v3)) + 32))), *(uint32_u *)(((char *)(v3)) + 156), v5);
    }
    if (v4 != NULL) {
        v8 = (struct s_1405650e0_33 *)sub_144d9f7c0(v4->f0x9c_32);
        if (v8 != NULL) {
            v9 = (struct s_1405650e0_34 *)v8->f0x6e68_64;
            if (v9 != NULL) {
                if ((uint8_t)sub_1406d3bd0(v9->f0x30_32, 0x1a10b2a1) == 0) {
                    return 0;
                }
            }
        }
    }
    v6 = a1->f0x8_64;
    if (((v2 != 0xd7e01a31) | ((uint32_t)a2 != 0xe53244d)) == 0) {
        return sub_144ec0560(((struct class_1462e6510 *)(v6 & 0xfffffffffffffff0)));
    }
    v7 = v2 == 0xd7e01a31;
L_b10:
    v10 = (struct s_1405650e0_35 *)sub_144f1bf10(*(uint32_u *)((v6 & 0xfffffffffffffff0) + 156));
    if (v10 == NULL) {
        return 0;
    }
    v11 = v10->f0x24_32;
    if (v11 < 1 || v7 == 0) {
        return 0;
    }
    v12 = (void *)v10->f0x30_64;
    v13 = (uint64_t)(uint32_t)v11 << 6;
    v14 = v13 + ((uint64_t)(uint32_t)v11 << 7);
    v15 = 0;
    for (;;) {
        v16 = ((char *)(v12)) + v15;
        v13 = (v13 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)v16 + 16);
        v17 = sub_140005970(v13);
        if ((uint8_t)v17 != 0 && *(uint32_u *)(((char *)(v16)) + 132) == (uint32_t)a2) break;
        v15 = v15 + 192;
        if (v14 == v15) {
            return 0;
        }
    }
    return 1;
}

uint64_t sub_140565260(struct s_140565340_0 *a1, uint32_t a2, struct s_140565340_1 *a3)
{
    uint64_t v1;

    v1 = sub_140565340(a1, a3);
    if ((uint32_t)v1 == -1) {
        return 0;
    }
    return sub_140565290(a2, (uint32_t)v1);
}

uint64_t sub_140565290(uint32_t a1, uint32_t a2)
{
    struct s_140565290_32 *v1;

    v1 = (struct s_140565290_32 *)sub_144eb3780(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_1451edeb0(v1->f0x8_64, a2) != 0) {
            return ((uint64_t)(sub_144db6390(((char *)((void *)v1)) + 64, a2)));
        }
    }
    return 0;
}

int32_t sub_1405652e0(int32_t a1)
{
    uint64_t v1;

    if (a1 < -11389949) {
        if (__builtin_expect(!!(a1 == -1655083001), 0)) {
            v1 = 2;
        } else {
            if (__builtin_expect(!!(a1 != -1939391881), 1)) {
                return 0xffffffff;
            }
            v1 = 3;
        }
    } else if (a1 == -11389949) {
        v1 = 0;
    } else {
        if (a1 != 498851022) {
            return 0xffffffff;
        }
        v1 = 1;
    }
    return *(uint32_u *)(g_1465441e0 + (v1 << 2));
}

int32_t sub_140565340(struct s_140565340_0 *a1, struct s_140565340_1 *a2)
{
    void *v1, *v3;
    uint64_t v2;

    if (a2 != NULL) {
        v1 = (void *)(a1->f0xf8_64 + 8);
        v2 = sub_1405653a0(((struct s_1400016d0_33 *)(v1)), *(uint32_u *)(a2->f0x8_64 + 48));
        if ((int32_t)v2 >= 0) {
            v3 = (void *)sub_1450e17d0(((struct s_1400016d0_33 *)(v1)), (uint32_t)v2);
            if (v3 != NULL) {
                return sub_1450e1760(v3, 0, 0xffffffff);
            }
        }
    }
    return 0xffffffff;
}

int32_t sub_1405653a0(struct s_1405653a0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2, v3;

    v1 = a1->f0x83c_8;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = 0;
    for (;;) {
        if ((uint32_t)sub_14096fa50(a1, v2) == a2) break;
        v3 = v2 + 1;
        if (v1 == v3) {
            return 0xffffffff;
        }
        v2 = v3;
    }
    return v2;
}

void *sub_1405653f0(struct s_1405653f0_0 *a1, int32_t a2)
{
    uint32_t v1, v2;
    struct s_1405653f0_32 *v3;
    void *v4;
    uint64_t v5;
    struct s_1405653f0_33 *v6;
    struct s_1405653f0_34 *v7;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1405654c0(&local_1c, (uint32_t)a2);
    v1 = local_1c;
    if (v1 == 0) {
        return NULL;
    }
    sub_140565510(&local_20, v1);
    v2 = local_20;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (struct s_1405653f0_32 *)VCALL(a1, 22)(a1);
    if ((uint8_t)sub_140047dc0(v3, v2, &local_24) == 0) {
        return NULL;
    }
    v4 = (void *)v3->f0x28_64;
    if (v4 == NULL) {
        return NULL;
    }
    v5 = (int32_t)local_24;
    v6 = (struct s_1405653f0_33 *)sub_144f1bf10(a1->f0x9c_32);
    if (v6 == NULL) {
        return NULL;
    }
    v7 = (struct s_1405653f0_34 *)sub_144ed5cb0(v6->f0x24_32, ((void *)(v6->f0x30_64)), *(uint16_u *)(((char *)(v4)) + v5 * 80 + 72));
    if (v7 != NULL && ((*(uint8_t *)(v7->f0x8_64 + 24) & 1) != 0 || (v7->f0x58_32 & 0x40000) != 0)) {
        v7 = NULL;
    }
    return (void *)v7;
}

void sub_1405654c0(void *a1, int32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 > -11389950) {
        if (a2 == -11389949) {
            v1 = 0;
        } else {
            if (a2 != 498851022) {
                v2 = 0;
                *(uint32_u *)a1 = v2;
                return;
            }
            v1 = 1;
        }
    } else if (a2 == -1939391881) {
        v1 = 3;
    } else {
        if (a2 != -1655083001) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        v1 = 2;
    }
    v2 = *(uint32_u *)(g_1465441f0 + (v1 << 2));
    *(uint32_u *)a1 = v2;
    return;
}

void sub_140565510(void *a1, int32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 > -11389950) {
        if (a2 == -11389949) {
            v1 = 0;
        } else {
            if (a2 != 498851022) {
                v2 = 0;
                *(uint32_u *)a1 = v2;
                return;
            }
            v1 = 1;
        }
    } else if (a2 == -1939391881) {
        v1 = 3;
    } else {
        if (a2 != -1655083001) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        v1 = 2;
    }
    v2 = *(uint32_u *)(g_146546180 + (v1 << 2));
    *(uint32_u *)a1 = v2;
    return;
}

int32_t sub_140565560(struct s_140565560_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v54, v61, v112, v114, v115, v117, v128, v129, v147, v153, v172;
    void *v3, *v14, *v21, *v27, *v30, *v39, *v48, *v68, *v72, *v86, *v92, *v98, *v100, *v127, *v130, *v137,
        *v141, *v151, *v162, *v166;
    uint32_t v4, v9, v10, v11, v12, v13, v15, v16, v19, v20, v23, v24, v25, v26, v28, v29, v32, v33, v34,
        v35, v36, v37, v38, v41, v42, v43, v44, v45, v47, v50, v51, v52, v53, v55, v57, v58, v62, v63,
        v64, v65, v66, v67, v70, v71, v74, v75, v76, v77, v79, v80, v81, v82, v83, v84, v85, v87, v90,
        v91, v94, v95, v96, v97, v99, v102, v103, v104, v105, v106, v107, v108, v110, v113, v123, v126,
        v131, v132, v133, v134, v135, v136, v139, v140, v143, v144, v145, v146, v148, v152, v156, v157,
        v158, v159, v160, v161, v164, v165, v168, v169, v170, v171, v174;
    struct s_140565560_32 *v5;
    struct s_140565560_33 *v6;
    struct s_140565560_34 *v7;
    bool v8, v60, v155;
    uint128_t v17, v18, v22, v31, v40, v49, v69, v73, v88, v89, v93, v101, v138, v142, v163, v167;
    struct s_140565560_42 *v46;
    float v56, v154;
    uint8_t v59, v119, v121, v122;
    struct s_140565560_40 *v78;
    struct s_140565560_38 *v109;
    struct s_140565560_39 *v111;
    struct s_140565560_43 *v116, *v118;
    struct s_140565560_44 *v120;
    struct s_140565560_45 *v124;
    struct s_140565560_49 *v125;
    struct s_140565560_46 *v149;
    int32_t v150;
    struct s_140565560_52 *v173;

    v1 = a1->f0x8_64;
    v2 = v1 & 0xfffffffffffffff0;
    v3 = (void *)(v2 + 156);
    v4 = *(uint32_u *)v3;
    v5 = (struct s_140565560_32 *)sub_144fe37f0(v4);
    v6 = ((struct s_140565560_33 *)(*(ptr_u *)(v2 + 32)));
    v7 = (struct s_140565560_34 *)(((uint64_t)0xe056caf6ed883052 & 0xffffffffffffff00) | (uint8_t)(v6->f0x60_64 == 0xe056caf6ed883052));
    if ((uint32_t)a2 != 0) {
        v7 = NULL;
        return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
    }
    if ((int32_t)(uint32_t)(a2 >> 32) > 199242246) {
        if ((int32_t)(uint32_t)(a2 >> 32) > 1739722931) {
            if ((int32_t)(uint32_t)(a2 >> 32) > 1909957283) {
                if ((uint32_t)(a2 >> 32) == 0x71d7a2a4) {
                    return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                }
                if ((uint32_t)(a2 >> 32) == 0x72510704) {
                    v8 = *(uint8_t *)(v2 + 250) == 8;
                    v7 = (struct s_140565560_34 *)(((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)v8);
                    return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                }
                if ((uint32_t)(a2 >> 32) != 0x74d5e091) goto L_b131;
                goto L_1405658d4;
            }
            if ((uint32_t)(a2 >> 32) != 0x67b210b4) {
                if ((uint32_t)(a2 >> 32) == 0x6aa906a9) {
                    return sub_140302d90(v4);
                }
                if ((uint32_t)(a2 >> 32) != 0x6c30709d) goto L_b131;
                v9 = v5->f0x30_32;
                if (__builtin_expect(!!(v9 == 0), 0)) {
                    v7 = NULL;
                    return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                }
                v10 = v9 - 1;
                v11 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
                v12 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
                v14 = (void *)v5->f0x38_64;
                v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
                v15 = (v13 >> 16) ^ v13;
                v16 = v15 >> 7;
                v17 = (uint8_t)v15 & 0x7f;
                v18 = v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v19 = v16;
                for (;;) {
                    v20 = v19 & v10;
                    v21 = ((char *)(v14)) + (uint64_t)v20 * 144;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_eq8x16(v22, v18));
                    if (v23 != 0) {
                        v24 = (uint16_t)v23;
                        do {
                            v25 = ctz32(v24);
                            if (*(uint32_u *)(((char *)(v21)) + ((uint64_t)v25 << 3) + 16) != v11) goto continue_14056580d;
                            v26 = (v20 << 4) | v25;
                            if (v26 == -1) {
                                v7 = NULL;
                                return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                            }
                            v27 = (void *)v5->f0x28_64;
                            if (*(uint64_u *)(((char *)(v27)) + ((uint64_t)*(uint32_u *)(((char *)(v14)) + (uint64_t)(v26 >> 4) * 144 + ((uint64_t)(v25 & 0xf) << 3) + 20) << 3)) == 0) {
                                v7 = NULL;
                                return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                            }
                            v28 = v16;
                            for (;;) {
                                v29 = v28 & v10;
                                v30 = ((char *)(v14)) + (uint64_t)v29 * 144;
                                v31 = *(uint128_t *)v30;
                                v32 = movemask8x16(v_eq8x16(v31, v18));
                                if (v32 != 0) {
                                    v33 = (uint16_t)v32;
                                    do {
                                        v34 = ctz32(v33);
                                        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v30)) + ((uint64_t)v34 << 3) + 16) == v11), 0)) {
                                            v35 = v34 | (v29 << 4);
                                            goto break_b111;
                                        }
                                        v36 = (v33 - 1) & v33;
                                        v33 = v36;
                                    } while (v33 != 0);
                                }
                                if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) {
                                    v35 = 0xffffffff;
                                    break;
                                }
                                v28 = v29 + 1;
                            }
                        break_b111:
                            v7 = ((struct s_1400f3720_50 *)(*(ptr_u *)(((char *)(v27)) + ((uint64_t)*(uint32_u *)(((char *)(v14)) + (uint64_t)(v35 >> 4) * 144 + ((uint64_t)(v35 & 0xf) << 3) + 20) << 3))));
                            if (v7->f0x64_f32 > 0.0f) {
                                v7 = (struct s_140565560_34 *)(((uint64_t)v7 & 0xffffffffffffff00) | 1);
                                return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                            }
                            v37 = v16;
                            for (;;) {
                                v38 = v37 & v10;
                                v39 = ((char *)(v14)) + (uint64_t)v38 * 144;
                                v40 = *(uint128_t *)v39;
                                v41 = movemask8x16(v_eq8x16(v40, v18));
                                if (v41 != 0) {
                                    v42 = (uint16_t)v41;
                                    do {
                                        v43 = ctz32(v42);
                                        if (*(uint32_u *)(((char *)(v39)) + ((uint64_t)v43 << 3) + 16) == v11) {
                                            v44 = v43 | (v38 << 4);
                                            goto break_b120;
                                        }
                                        v45 = (v42 - 1) & v42;
                                        v42 = v45;
                                    } while (v42 != 0);
                                }
                                if (__builtin_expect(!!(movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0), 1)) {
                                    v44 = 0xffffffff;
                                    break;
                                }
                                v37 = v38 + 1;
                            }
                        break_b120:
                            v46 = ((struct s_1400f3720_51 *)(*(ptr_u *)(((char *)(v27)) + ((uint64_t)*(uint32_u *)(((char *)(v14)) + (uint64_t)(v44 >> 4) * 144 + ((uint64_t)(v44 & 0xf) << 3) + 20) << 3))));
                            if (__builtin_expect(!!(v46->f0x68_f32 > 0.0f), 1)) {
                                v7 = (struct s_140565560_34 *)(((uint64_t)v46 & 0xffffffffffffff00) | 1);
                                return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                            }
                            for (;;) {
                                v47 = v16 & v10;
                                v48 = ((char *)(v14)) + (uint64_t)v47 * 144;
                                v49 = *(uint128_t *)v48;
                                v50 = movemask8x16(v_eq8x16(v49, v18));
                                if (v50 != 0) {
                                    v51 = (uint16_t)v50;
                                    do {
                                        v52 = ctz32(v51);
                                        if (*(uint32_u *)(((char *)(v48)) + ((uint64_t)v52 << 3) + 16) == v11) {
                                            v53 = v52 | (v47 << 4);
                                            v54 = v53 & 0xf;
                                            v55 = *(uint32_u *)(*(uint64_u *)(((char *)(v27)) + ((uint64_t)*(uint32_u *)(((char *)(v14)) + (uint64_t)(v53 >> 4) * 144 + (v54 << 3) + 20) << 3)) + 104);
                                            v56 = as_f32(v55);
                                            v7 = (struct s_140565560_34 *)((v54 & 0xffffffffffffff00) | (uint8_t)(v56 > 0.0f));
                                            return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                                        }
                                        v57 = (v51 - 1) & v51;
                                        v51 = v57;
                                    } while (v51 != 0);
                                }
                                if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) {
                                    v53 = 0xffffffff;
                                    break;
                                }
                                v16 = v47 + 1;
                            }
                            v54 = v53 & 0xf;
                            v55 = *(uint32_u *)(*(uint64_u *)(((char *)(v27)) + ((uint64_t)*(uint32_u *)(((char *)(v14)) + (uint64_t)(v53 >> 4) * 144 + (v54 << 3) + 20) << 3)) + 104);
                            v56 = as_f32(v55);
                            v7 = (struct s_140565560_34 *)((v54 & 0xffffffffffffff00) | (uint8_t)(v56 > 0.0f));
                            return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                        continue_14056580d:
                            v58 = (v24 - 1) & v24;
                            v24 = v58;
                        } while (v24 != 0);
                    }
                    if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                        v7 = NULL;
                        return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                    }
                    v19 = v20 + 1;
                }
            }
        } else {
            if ((int32_t)(uint32_t)(a2 >> 32) > 798831969) {
                if ((uint32_t)(a2 >> 32) == 0x2f9d3562) goto L_1405658d4;
                if ((uint32_t)(a2 >> 32) != 0x3f4bb8cc && (uint32_t)(a2 >> 32) != 0x4591a141) goto L_b131;
                v59 = *(uint8_t *)(v2 + 250);
                if (v59 == 1) {
                    v7 = (struct s_140565560_34 *)0xe056caf6ed883001;
                    return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                }
                v60 = (uint8_t)(v59 - 5) < 2;
                v61 = 0xe056caf6ed883001;
                v7 = (struct s_140565560_34 *)((v61 & 0xffffffffffffff00) | (uint8_t)v60);
                return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
            }
            if (__builtin_expect(!!((uint32_t)(a2 >> 32) != 0xbe03207), 1)) {
                if ((uint32_t)(a2 >> 32) == 0xe83633c) {
                    v7 = (struct s_140565560_34 *)(((uint64_t)v7 & 0xffffffffffffff00) | 1);
                    return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                }
                if ((uint32_t)(a2 >> 32) != 0x281e61a5) goto L_b131;
                v62 = v5->f0x30_32;
                if (v62 == 0) {
                    v7 = (struct s_140565560_34 *)(((uint64_t)v7 & 0xffffffffffffff00) | 1);
                    return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                }
                v63 = v62 - 1;
                v64 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
                v65 = ((v64 >> 16) ^ v64) * 0x85ebca6b;
                v66 = ((v65 >> 13) ^ v65) * 0xc2b2ae35;
                v67 = (v66 >> 16) ^ v66;
                v68 = (void *)v5->f0x38_64;
                v69 = (uint8_t)v67 & 0x7f;
                v70 = v67 >> 7;
                for (;;) {
                    v71 = v70 & v63;
                    v72 = ((char *)(v68)) + (uint64_t)v71 * 144;
                    v73 = *(uint128_t *)v72;
                    v74 = movemask8x16(v_eq8x16(v73, v_shuffle8x16(v69, v69, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v74 != 0) {
                        v75 = (uint16_t)v74;
                        do {
                            v76 = ctz32(v75);
                            if (*(uint32_u *)(((char *)(v72)) + ((uint64_t)v76 << 3) + 16) != v64) goto continue_1405656d4;
                            v77 = (v71 << 4) | v76;
                            if (v77 == -1) {
                                v7 = (struct s_140565560_34 *)(uint64_t)v77;
                                v7 = (struct s_140565560_34 *)(((uint64_t)v7 & 0xffffffffffffff00) | 1);
                                return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                            }
                            v7 = (struct s_140565560_34 *)(uint64_t)(v77 >> 4);
                            v78 = ((struct s_140423380_32 *)(*(ptr_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v68)) + (uint64_t)v7 * 144 + ((uint64_t)(v76 & 0xf) << 3) + 20) << 3))));
                            if (v78 == NULL) {
                                v7 = (struct s_140565560_34 *)(((uint64_t)v7 & 0xffffffffffffff00) | 1);
                                return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                            }
                            if (0.0f >= v78->f0xcc_f32) {
                                v7 = NULL;
                                return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                            }
                            v7 = (struct s_140565560_34 *)(((uint64_t)v7 & 0xffffffffffffff00) | 1);
                            return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                        continue_1405656d4:
                            v79 = (v75 - 1) & v75;
                            v75 = v79;
                        } while (v75 != 0);
                    }
                    if (movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0)) != 0) {
                        v7 = (struct s_140565560_34 *)(uint64_t)v71;
                        v7 = (struct s_140565560_34 *)(((uint64_t)v7 & 0xffffffffffffff00) | 1);
                        return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                    }
                    v70 = v71 + 1;
                }
            }
        }
        v80 = v5->f0x30_32;
        if (v80 == 0) {
            v7 = NULL;
            return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
        }
        v81 = v80 - 1;
        v82 = *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104);
        v83 = ((v82 >> 16) ^ v82) * 0x85ebca6b;
        v84 = ((v83 >> 13) ^ v83) * 0xc2b2ae35;
        v85 = (v84 >> 16) ^ v84;
        v86 = (void *)v5->f0x38_64;
        v87 = v85 >> 7;
        v88 = (uint8_t)v85 & 0x7f;
        v89 = v_shuffle8x16(v88, v88, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v90 = v87;
        for (;;) {
            v91 = v90 & v81;
            v92 = ((char *)(v86)) + (uint64_t)v91 * 144;
            v93 = *(uint128_t *)v92;
            v94 = movemask8x16(v_eq8x16(v93, v89));
            if (v94 != 0) {
                v95 = (uint16_t)v94;
                do {
                    v96 = ctz32(v95);
                    if (*(uint32_u *)(((char *)(v92)) + ((uint64_t)v96 << 3) + 16) != v82) goto continue_1405659fa;
                    v97 = (v91 << 4) | v96;
                    if (v97 == -1) {
                        v7 = NULL;
                        return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                    }
                    v98 = (void *)v5->f0x28_64;
                    if (*(uint64_u *)(((char *)(v98)) + ((uint64_t)*(uint32_u *)(((char *)(v86)) + (uint64_t)(v97 >> 4) * 144 + ((uint64_t)(v96 & 0xf) << 3) + 20) << 3)) == 0) {
                        v7 = NULL;
                        return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                    }
                    for (;;) {
                        v99 = v87 & v81;
                        v100 = ((char *)(v86)) + (uint64_t)v99 * 144;
                        v101 = *(uint128_t *)v100;
                        v102 = movemask8x16(v_eq8x16(v101, v89));
                        if (v102 != 0) {
                            v103 = (uint16_t)v102;
                            do {
                                v104 = ctz32(v103);
                                if (*(uint32_u *)(((char *)(v100)) + ((uint64_t)v104 << 3) + 16) == v82) {
                                    v105 = v104 | (v99 << 4);
                                    v106 = *(uint32_u *)(*(uint64_u *)(((char *)(v98)) + ((uint64_t)*(uint32_u *)(((char *)(v86)) + (uint64_t)(v105 >> 4) * 144 + ((uint64_t)(v105 & 0xf) << 3) + 20) << 3)) + 92);
                                    v56 = as_f32(v106);
                                    v54 = v82;
                                    v7 = (struct s_140565560_34 *)((v54 & 0xffffffffffffff00) | (uint8_t)(v56 > 0.0f));
                                    return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                                }
                                v107 = (v103 - 1) & v103;
                                v103 = v107;
                            } while (v103 != 0);
                        }
                        if (movemask8x16(v_select8x16(v101, v_neg8x16(v101), v101) & v_ne8x16(v101, 0)) != 0) {
                            v105 = 0xffffffff;
                            break;
                        }
                        v87 = v99 + 1;
                    }
                    v106 = *(uint32_u *)(*(uint64_u *)(((char *)(v98)) + ((uint64_t)*(uint32_u *)(((char *)(v86)) + (uint64_t)(v105 >> 4) * 144 + ((uint64_t)(v105 & 0xf) << 3) + 20) << 3)) + 92);
                    v56 = as_f32(v106);
                    v54 = v82;
                    v7 = (struct s_140565560_34 *)((v54 & 0xffffffffffffff00) | (uint8_t)(v56 > 0.0f));
                    return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                continue_1405659fa:
                    v108 = (v95 - 1) & v95;
                    v95 = v108;
                } while (v95 != 0);
            }
            if (movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0)) != 0) break;
            v90 = v91 + 1;
        }
    } else {
        if ((int32_t)(uint32_t)(a2 >> 32) > -791406983) {
            if (__builtin_expect(!!((int32_t)(uint32_t)(a2 >> 32) > -127132597), 1)) {
                if (__builtin_expect(!!((uint32_t)(a2 >> 32) == 0xf86c1c4c), 1)) {
                    return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                }
                if ((uint32_t)(a2 >> 32) == 0xfdffbe30) {
                    v59 = *(uint8_t *)(v2 + 250);
                    if (__builtin_expect(!!(v59 == 1), 0)) {
                        v7 = (struct s_140565560_34 *)0xe056caf6ed883001;
                        return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                    }
                    v60 = (uint8_t)(v59 - 5) < 2;
                    v61 = 0xe056caf6ed883001;
                    v7 = (struct s_140565560_34 *)((v61 & 0xffffffffffffff00) | (uint8_t)v60);
                    return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                }
                if ((uint32_t)(a2 >> 32) == 0xffe49305) {
                    return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                }
                goto L_b131;
            }
            if ((uint32_t)(a2 >> 32) == 0xd0d4167a) {
                if ((v6->f0x419_8 & 1) != 0) {
                    v7 = NULL;
                    return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                }
                v109 = (struct s_140565560_38 *)sub_1450486d0(v1);
                v110 = v109->f0x4_32;
                if (v110 == 0) {
                    v7 = (struct s_140565560_34 *)(uint64_t)v110;
                    goto L_b131;
                }
                v111 = (struct s_140565560_39 *)v109->f0x8_64;
                v112 = ((uint64_t)v110 << 3) + ((uint64_t)v110 << 5);
                for (;;) {
                    v113 = v111->f0x0_32;
                    v114 = (uint64_t)v113 << 32;
                    v115 = ((uint64_t)v113 << 32) | v111->f0x4_32;
                    if (v115 == 0xea0151dc) break;
                    if (v112 == 40) {
                        v7 = (struct s_140565560_34 *)0xea0151dc;
                        goto L_b131;
                    }
                    v111 = ((struct s_140565560_39 *)(((char *)((void *)v111)) + 40));
                    v112 = v112 - 40;
                }
                v116 = (struct s_140565560_43 *)v111->f0x18_64;
                if (v116 == NULL) {
                    v7 = (struct s_140565560_34 *)0xea0151dc;
                    goto L_b131;
                }
                v117 = VCALL(v116, 1)(v116, 0xea0151dc, v114, v115);
                v118 = (struct s_140565560_43 *)v111->f0x18_64;
                v119 = v117 != *(uint64_u *)&g_146bceae0;
                v7 = (struct s_140565560_34 *)((__clobbered_rdx & 0xffffffffffffff00) | v119);
                if (((v118 == NULL) | v119) != 0) goto L_b131;
                v120 = (struct s_140565560_44 *)v118->f0x68_64;
                if (v120 == NULL || v120->f0x28_16 == 0) goto L_b131;
                v7 = (struct s_140565560_34 *)(((uint64_t)v7 & 0xffffffffffffff00) | 1);
                return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
            }
            if ((uint32_t)(a2 >> 32) != 0xdcc87f87) {
                if ((uint32_t)(a2 >> 32) != 0xea0151dc) goto L_b131;
                v121 = *(uint8_t *)(v2 + 250);
                if (v121 == 1) {
                    v7 = (struct s_140565560_34 *)(((uint64_t)v7 & 0xffffffffffffff00) | 1);
                    return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                }
                if ((uint8_t)sub_1403dbab0(v4) != 0) {
                    v7 = (struct s_140565560_34 *)0xe056caf6ed883001;
                    return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                }
                v8 = (v121 & 0xfe) == 10;
                v7 = (struct s_140565560_34 *)0xe056caf6ed883001;
                v7 = (struct s_140565560_34 *)(((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)v8);
                return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
            }
        } else {
            if ((int32_t)(uint32_t)(a2 >> 32) > -1489281158) {
                if ((uint32_t)(a2 >> 32) == 0xa73b5f7b) {
                    return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                }
                if ((uint32_t)(a2 >> 32) == 0xaec06827) {
                    return sub_14073c470(((struct class_1463e5de0 *)(v6)), *(uint8_t *)(v2 + 250));
                }
                if ((uint32_t)(a2 >> 32) != 0xcb2448c6) goto L_b131;
                v59 = *(uint8_t *)(v2 + 250);
                if (v59 == 1) {
                    v7 = (struct s_140565560_34 *)0xe056caf6ed883001;
                    return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                }
                v60 = (uint8_t)(v59 - 5) < 2;
                v61 = 0xe056caf6ed883001;
                v7 = (struct s_140565560_34 *)((v61 & 0xffffffffffffff00) | (uint8_t)v60);
                return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
            }
            if ((uint32_t)(a2 >> 32) == 0x89baa1c1) {
                return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
            }
            if ((uint32_t)(a2 >> 32) == 0x8d02449c) {
                return sub_140302d90(v4);
            }
            if ((uint32_t)(a2 >> 32) != 0xa254b4f8) goto L_b131;
        }
        if ((v6->f0x419_8 & 2) != 0) {
            v7 = NULL;
            return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
        }
        if ((uint8_t)sub_144f16df0(v4) != 0) {
            if ((uint8_t)sub_140302d90(v4) == 0) {
                v122 = *(uint8_t *)(v2 + 250);
                if (v122 <= 14) {
                    v7 = (struct s_140565560_34 *)(uint64_t)((uint32_t)397 >> (v122 & 0x1f));
                    return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                }
            }
        }
    }
    v7 = NULL;
    return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
L_1405658d4:
    if ((uint8_t)sub_144f16df0(v4) != 0) {
        v7 = (struct s_140565560_34 *)(((uint64_t)v7 & 0xffffffffffffff00) | 1);
        return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
    }
    if ((uint8_t)(*(uint8_t *)(v2 + 250) - 9) < 3) {
        v7 = (struct s_140565560_34 *)0xe056caf6ed883001;
        return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
    }
    return ((int8_t (*)(FD_ANYARGS))sub_1451a38f0)(v4, 1);
L_b131:
    v123 = *(uint32_u *)v3;
    v124 = (struct s_140565560_45 *)sub_1450572a0(v123);
    if ((uint32_t)(a2 >> 32) == 0xed3880e && v124 != NULL) {
        if (v124->f0xa8_f32 > 0.0f || v124->f0xb4_f32 > 0.0f) {
            v7 = (struct s_140565560_34 *)(((uint64_t)v7 & 0xffffffffffffff00) | 1);
            return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
        }
        v7 = NULL;
        return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
    }
    if (__builtin_expect(!!((int32_t)(uint32_t)(a2 >> 32) < -959657028), 0)) {
        if ((uint32_t)(a2 >> 32) != 0x90a657aa) {
            if ((uint32_t)(a2 >> 32) != 0x95e6f810) {
                v7 = NULL;
                return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
            }
            v125 = (struct s_140565560_49 *)((uint64_t (*)(FD_ANYARGS))sub_1450486d0)(a1->f0x8_64, 0);
            v126 = v125->f0x4_32;
            if (v126 == 0) {
                v7 = NULL;
                return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
            }
            v127 = (void *)v125->f0x8_64;
            v128 = ((uint64_t)v126 << 3) + ((uint64_t)v126 << 5);
            v129 = 0;
            do {
                v130 = ((char *)(v127)) + v129;
                if (*(uint32_u *)(((char *)(v130)) + 4) == 0x95e6f810 && *(uint64_u *)(((char *)(v130)) + 8) != 0) {
                    v7 = NULL;
                    v7 = (struct s_140565560_34 *)(((uint64_t)v7 & 0xffffffffffffff00) | 1);
                    return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                }
                v129 = v129 + 40;
            } while (v128 != v129);
            v7 = NULL;
            return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
        }
        v131 = v5->f0x30_32;
        if (v131 == 0) {
            v7 = NULL;
            return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
        }
        v132 = v131 - 1;
        v133 = *(uint32_u *)(*(uint64_u *)&g_146c39958 + 104);
        v134 = ((v133 >> 16) ^ v133) * 0x85ebca6b;
        v135 = ((v134 >> 13) ^ v134) * 0xc2b2ae35;
        v136 = (v135 >> 16) ^ v135;
        v137 = (void *)v5->f0x38_64;
        v138 = (uint8_t)v136 & 0x7f;
        v139 = v136 >> 7;
        for (;;) {
            v140 = v139 & v132;
            v141 = ((char *)(v137)) + (uint64_t)v140 * 144;
            v142 = *(uint128_t *)v141;
            v143 = movemask8x16(v_eq8x16(v142, v_shuffle8x16(v138, v138, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v143 != 0) {
                v144 = (uint16_t)v143;
                do {
                    v145 = ctz32(v144);
                    if (*(uint32_u *)(((char *)(v141)) + ((uint64_t)v145 << 3) + 16) != v133) goto continue_140566026;
                    v146 = (v140 << 4) | v145;
                    if (v146 == -1) {
                        v7 = NULL;
                        return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                    }
                    v147 = v146 >> 4;
                    v7 = (struct s_140565560_34 *)((v147 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v137)) + v147 * 144 + ((uint64_t)(v145 & 0xf) << 3) + 20) << 3)) != 0));
                    return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                continue_140566026:
                    v148 = (v144 - 1) & v144;
                    v144 = v148;
                } while (v144 != 0);
            }
            if (movemask8x16(v_select8x16(v142, v_neg8x16(v142), v142) & v_ne8x16(v142, 0)) != 0) {
                v7 = NULL;
                return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
            }
            v139 = v140 + 1;
        }
    }
    if (__builtin_expect(!!((uint32_t)(a2 >> 32) != 0xc6cccbbc), 1)) {
        if (__builtin_expect(!!((uint32_t)(a2 >> 32) == 0xc90654b7), 0)) {
            v60 = (uint8_t)(*(uint8_t *)(v2 + 250) - 9) < 3;
            v61 = 0;
            v7 = (struct s_140565560_34 *)((v61 & 0xffffffffffffff00) | (uint8_t)v60);
            return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
        }
        if (__builtin_expect(!!((uint32_t)(a2 >> 32) != 0xfc185ff8), 1)) {
            v7 = NULL;
            return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
        }
        v149 = (struct s_140565560_46 *)((void * (*)(FD_ANYARGS))sub_14515d910)(v123, 0);
        if (v149 == NULL) {
            v7 = NULL;
            return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
        }
        v150 = v149->f0x64_32;
        if (v150 < 1) {
            v7 = NULL;
            return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
        }
        v151 = (void *)v149->f0x68_64;
        v152 = v150 - 1;
        v153 = 0;
        for (;;) {
            v154 = *(float_u *)(*(uint64_u *)(((char *)(sub_1407abda0(v151, (uint32_t)v153))) + 8) + 160);
            v7 = (struct s_140565560_34 *)(uint64_t)(0.0f != v154);
            v155 = f32_unordered(v154, 0.0f);
            if (f32_lessgreater(v154, 0.0f) || v155) {
                return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
            }
            if (v152 != (uint32_t)v153) {
                v153 = (uint32_t)(v153 + 1);
            } else {
                break;
            }
        }
        return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
    }
    v156 = v5->f0x30_32;
    if (v156 == 0) {
        v7 = NULL;
        return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
    }
    v157 = v156 - 1;
    v158 = *(uint32_u *)(*(uint64_u *)&g_146dc9d60 + 104);
    v159 = ((v158 >> 16) ^ v158) * 0x85ebca6b;
    v160 = ((v159 >> 13) ^ v159) * 0xc2b2ae35;
    v161 = (v160 >> 16) ^ v160;
    v162 = (void *)v5->f0x38_64;
    v163 = (uint8_t)v161 & 0x7f;
    v164 = v161 >> 7;
    for (;;) {
        v165 = v164 & v157;
        v166 = ((char *)(v162)) + (uint64_t)v165 * 144;
        v167 = *(uint128_t *)v166;
        v168 = movemask8x16(v_eq8x16(v167, v_shuffle8x16(v163, v163, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v168 != 0) {
            v169 = (uint16_t)v168;
            do {
                v170 = ctz32(v169);
                if (*(uint32_u *)(((char *)(v166)) + ((uint64_t)v170 << 3) + 16) != v158) goto continue_140565f6c;
                v171 = (v165 << 4) | v170;
                if (v171 == -1) {
                    v7 = NULL;
                    return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                }
                v172 = v171 >> 4;
                v173 = ((struct s_140007340_32 *)(*(ptr_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v162)) + v172 * 144 + ((uint64_t)(v170 & 0xf) << 3) + 20) << 3))));
                if (v173 == NULL) {
                    v7 = NULL;
                    return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
                }
                v7 = (struct s_140565560_34 *)((v172 & 0xffffffffffffff00) | v173->f0x18_8);
                return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
            continue_140565f6c:
                v174 = (v169 - 1) & v169;
                v169 = v174;
            } while (v169 != 0);
        }
        if (movemask8x16(v_select8x16(v167, v_neg8x16(v167), v167) & v_ne8x16(v167, 0)) != 0) {
            v7 = NULL;
            return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v7 & 1);
        }
        v164 = v165 + 1;
    }
}

uint64_t class_1463a01e0::vf13(uint32_t a2)
{
    uint32_t v1;
    void *v2, *v6, *v9;
    int64_t v3, v8, v10;
    struct s_1405660f0_32 *v4;
    uint32_t v5, v7;

    v1 = this->f0x10_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)this->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1405660f0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) {
            v5 = a2;
            break;
        }
        v3 = v3 + 1;
        if ((uint32_t)v1 == (uint64_t)v3) {
            return 0;
        }
    }
    for (;;) {
        v6 = (void *)v4->f0x8_64;
        v7 = ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 9))(v6, 0);
        if (v7 > v5) break;
        v4 = (struct s_1405660f0_32 *)v4->f0x10_64;
        if (v4 != NULL) goto continue_b8;
        v8 = (int32_t)this->f0x10_32;
        v9 = (void *)this->f0x8_64;
        v10 = (int32_t)v3;
        do {
            v3 = v10 + 1;
            if (__builtin_expect(!!(v3 >= v8), 1)) {
                return 0;
            }
            v4 = ((struct s_1405660f0_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) + 8)));
            v10 = v3;
        } while (v4 == NULL);
    continue_b8:
        v5 = v5 - v7;
    }
    return VCALL(v6, 14)(v6, v5);
}

int8_t sub_140566190(struct class_1465c83c0 *a1, struct s_140566190_1 *a2)
{
    uint8_t v1, v3;
    uint32_t v2, v5, v15;
    uint64_t v4, v7, v9, v11, v12, v14, v16, v17, v18;
    struct s_140566190_32 *v6;
    struct s_14004d4a0_0 *v8;
    void *v10;
    float v13;
    uint8_t local_39;
    uint32_t local_38;
    uint32_t local_34;

    if ((uint8_t)sub_140566490(a2->f0x9c_32) != 0) {
        v1 = 0;
    } else {
        if ((uint8_t)sub_14092e600(a2, 1, 0, 0x4e20) != 0) {
            a1->f0x42_8 = 1;
            v1 = 0;
        L_b20:
            return v1;
        }
        v2 = a2->f0x9c_32;
        v3 = (uint8_t)sub_144da28f0(v2);
        if (v3 != 0) {
            v4 = sub_1404c2d80(v2, 21);
            if ((uint32_t)v4 != 0) {
                if ((uint32_t)sub_144dc06c0((uint32_t)v4) < 0x2711) {
                    a1->f0x42_8 = 1;
                    return 0;
                }
            }
        }
        if ((uint8_t)sub_14534c8f0(a2) != 0) {
            a1->f0x42_8 = 1;
            return 0;
        }
        v5 = a2->f0x9c_32;
        v6 = (struct s_140566190_32 *)sub_144fa1860(v5);
        if (v6 == NULL || (v6->f0xe4b_8 & 0x10) != 0) {
            a1->f0x42_8 = 1;
            return 0;
        }
        v7 = sub_144e6ea40(v5);
        if (__builtin_expect(!!(v7 == 0), 1)) {
            v1 = 1;
            if (v3 != 0) {
                return v1;
            }
            return *(int32_u *)&g_149a9e938 < 6;
        }
        v8 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v7)));
        v9 = sub_144f3aef0(v5);
        if (v9 != 0) {
            v10 = (void *)(v9 + 16);
            v11 = sub_1450e52e0(v10, 188);
            if ((uint32_t)v11 != 0) {
                if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v11, 188)   <= 9999) {
                    a1->f0x42_8 = 1;
                    return 0;
                }
            }
            v12 = sub_1450e52e0(v10, 197);
            if ((uint32_t)v12 != 0) {
                if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v12, 197)   < 0x2710) {
                    a1->f0x42_8 = 1;
                    return 0;
                }
            }
        }
        local_39 = 0;
        sub_14004d4a0(v8, 0xad2f7601, &local_39);
        if (local_39 != 0) {
            a1->f0x42_8 = 1;
            return 0;
        }
        local_39 = 0;
        sub_14004d4a0(v8, 0x30da3f676, &local_39);
        if (local_39 != 0) {
            a1->f0x42_8 = 1;
            return 0;
        }
        local_39 = 0;
        sub_14004d4a0(v8, 0x395e48f16, &local_39);
        if (local_39 != 0) {
            a1->f0x42_8 = 1;
            return 0;
        }
        local_34 = 0;
        sub_14027f120(v8, 0x35b2abed8, &local_34);
        if (as_f32((uint32_t)((uint128_t)local_34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.2f) {
            a1->f0x42_8 = 1;
            return 0;
        }
        local_38 = 0;
        sub_14027f120(v8, 0x3537f920, &local_38);
        v13 = as_f32(local_38);
        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000))), v13) > 0.9f) {
            return 0;
        }
        if ((uint8_t)sub_140066b50(v8, 0x30266e78f) != 0) {
            return 0;
        }
        v14 = *(uint64_u *)&g_146df5b88;
        v15 = *(uint32_u *)&g_14abbef40;
        v16 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
        *(uint64_u *)&g_146df5b88 = v16;
        if ((int32_t)(v15 - a1->f0x44_32) < (int32_t)(f32_to_i32_trunc((float)(int32_t)((uint32_t)v16 & 0x7fff) * 0.61035156f) + 0x7530)) {
            return 0;
        }
        v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
        *(uint64_u *)&g_146df5b88 = v17;
        if (__builtin_expect(!!(f32_to_i32_trunc((float)(int32_t)((uint32_t)v17 & 0x7fff) * 0.0030517578f) <= 20), 1)) {
            a1->f0x44_32 = v15;
            return 0;
        }
        v18 = sub_140066b50(v8, 0x30779b70d);
        if ((v3 | (uint8_t)v18) == 0) {
            v1 = *(int32_u *)&g_149a9e938 < 6;
            goto L_b20;
        }
        v1 = (uint8_t)v18 ^ 1;
    }
    return v1;
}

int8_t sub_140566490(uint32_t a1)
{
    struct s_140566490_32 *v1;
    struct s_144e409c0_0 *v2;
    uint128_t v3, v4, v5;
    uint128_t local_18;

    v1 = (struct s_140566490_32 *)sub_144dd7510(a1);
    if (v1 != NULL) {
        v2 = (struct s_144e409c0_0 *)sub_144db7a10(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_144e409c0(v2, &local_18);
            v3 = local_18;
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 400.0f;
        }
    }
    return 0;
}

int8_t sub_1405664f0(uint64_t a1, void *a2)
{
    VCALL(a2, 45)(a2);
    return 1;
}

uint64_t sub_140566510(struct class_146542650 *a1, uint8_t a2)
{
    void *v1, *v4;
    struct s_140566510_33 *v2;
    uint32_t v3;
    uint64_t v5, v6;
    struct s_140566510_34 *v7;

    v1 = (void *)a1->f0x38_64;
    if (*(uint32_u *)(((char *)(v1)) + 16) == 0) {
        return (uint64_t)v1;
    }
    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = ((struct s_140566510_33 *)(*(ptr_u *)(((char *)(v1)) + 32)));
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b8;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_140566510_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b7;
            v1 = (void *)VCALL(v7, 0)(v7, 0xfd5ee426);
            if ((uint8_t)(uint64_t)v1 != 0) {
                a1->f0x30_8 = a2;
                return sub_140567780(v7, *(uint32_u *)(a1->f0x38_64 + 16), a2);
            }
        continue_b7:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b8:
        v2 = (struct s_140566510_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return (uint64_t)v1;
}

void class_1465144d0::vf6(uint32_t a2, float a3, float a4)
{
    void *v1;

    v1 = ((char *)((void *)this)) + ((uint64_t)a2 << 2);
    *(uint32_u *)(((char *)(v1)) + 240) = *(uint32_u *)(((char *)(v1)) + 288);
    *(float_u *)(((char *)(v1)) + 256) = a3;
    *(float_u *)(((char *)(v1)) + 304) = a4;
    this->f0x8_8 = 1;
    if ((uint8_t)sub_1409014c0(((struct class_146514390 *)(this)), 0) == 0) {
        return;
    }
    sub_140901480(((struct class_146514390 *)(this))); return;
}

void sub_140566610(struct s_140566610_0 *a1, struct s_140566610_1 *a2, void *a3, float a4)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v7, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33;
    uint64_t v6, v8;
    void *v9;
    uint8_t v10, v11, v12, v13, v14, v15, v16;
    struct s_14547cdc0_0 *v17;
    float v21, v34;
    uint32_t local_f4;
    uint8_t local_f0[16];
    uint128_t local_c8;
    uint8_t local_b8[32];

    v1 = a2->f0x9c_32;
    sub_145225c60(((void *)(sub_144fa1020(v1))), &local_c8, 0);
    v2 = (uint128_t)as_u32(a4);
    v3 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)a3);
    v4 = local_c8;
    v5 = v_fadd32x4(v4, v3);
    *(uint128_t *)a1 = v5;
    v6 = sub_144d9fa40(v1);
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
        v9 = (void *)(v6 + v8);
        v10 = *(uint8_t *)(((char *)(v9)) + 24);
        if (v10 == 30) {
            v11 = *(uint8_t *)(((char *)(v9)) + 25);
            if (v11 != 30) {
                v12 = v11;
            } else {
                v13 = *(uint8_t *)(((char *)(v9)) + 26);
                if (v13 != 30) {
                    v12 = v13;
                } else {
                    v14 = *(uint8_t *)(((char *)(v9)) + 27);
                    if (v14 != 30) {
                        v12 = v14;
                    } else {
                        v15 = *(uint8_t *)(((char *)(v9)) + 28);
                        if (v15 != 30) {
                            v12 = v15;
                        } else {
                            v16 = *(uint8_t *)(((char *)(v9)) + 29);
                            if (__builtin_expect(!!(v16 == 30), 0)) {
                                v7 = 0;
                                goto L_b6;
                            }
                            v12 = v16;
                        }
                    }
                }
            }
        } else {
            v12 = v10;
        }
        v17 = ((struct s_14300b8a0_0 *)(*(ptr_u *)(v6 + ((uint64_t)v12 << 3) + 160)));
        if (v17 == NULL) {
            v7 = 0;
        } else {
            sub_14547cdc0(v17, ((struct s_1400095e0_35 *)(local_f0)));
            if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(*(uint64_u *)&local_f0[8])), 0x34c53e77, &local_f4) == 0) {
                v7 = 0;
            } else {
                sub_1405668f0(((struct s_1405668f0_0 *)(local_f0)), local_f4, local_b8);
                v7 = *(uint128_t *)&local_b8[16];
            }
            sub_144e2aa90(local_f0);
        }
    }
L_b6:
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) != 0) {
        v18 = *(uint64_u *)a3;
        v19 = (uint64_t)v7;
        v20 = v_fmul32x4(v_shuffle64x2(v18, v18, 0, 0), v_shuffle64x2(v19, v19, 0, 0));
        v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
        if (__builtin_expect(!!(0.0f > v21), 0)) {
            a1->f0x8_f32 = f32_fma(-f32_min_x86(f32_max_x86(f32_fma(v21, -1.818182f, -0.1818182f), 0.0f), 1.0f), as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2)), as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2)));
        }
    }
    v22 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
    if (as_f32((uint32_t)v_shuffle64x2(v27, v27, 1, 2)) >= 0.98f) {
        v28 = v_fsub32x4(*(uint128_t *)a1, v4);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = rsqrtps(v31);
        v33 = v_fcmp_olt32x4(0, v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
        v34 = as_f32((uint32_t)as_u128(acosf(v_shuffle32x4(v33, v33, 2, 3, 4, 5))));
        if (v34 > 1.5707964f) {
            a1->f0x8_f32 = f32_fma(f32_min_x86(f32_max_x86(f32_fma(v34, 1.9098593f, -3.3333333f), 0.0f), 1.0f), as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2)), as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2)));
        }
    }
    return;
}

void *sub_1405668f0(struct s_1405668f0_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v2, *v4, *v7, *v9, *v11;
    uint128_t v3, v5, v6, v8, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;

    sub_1453fe500(a1, a2, a3);
    v1 = (void *)a1->f0x10_64;
    v2 = ((char *)(v1)) + 16;
    v3 = *(uint128_t *)v2;
    v4 = ((char *)(v1)) + 32;
    v5 = v_fadd32x4(v_shuffle32x4(v3, v_shuffle32x4(v3, *(uint128_u *)v4, 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v6 = v_fmul32x4(v5, *(uint128_u *)a3);
    v7 = ((char *)(a3)) + 48;
    v8 = v_fmul32x4(v5, *(uint128_u *)v7);
    v9 = ((char *)(a3)) + 32;
    v10 = v_fmul32x4(v5, *(uint128_u *)v9);
    v11 = ((char *)(a3)) + 16;
    v12 = v_fmul32x4(v5, *(uint128_u *)v11);
    *(uint128_t *)a3 = v6;
    *(uint128_t *)v11 = v12;
    *(uint128_t *)v9 = v10;
    *(uint128_t *)v7 = v8;
    v13 = *(uint128_t *)(((char *)(v1)) + 48);
    v14 = *(uint128_t *)v1;
    v15 = *(uint128_t *)v2;
    v16 = *(uint128_t *)v4;
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = (uint32_t)v6;
    v19 = (uint32_t)v12;
    *(uint128_t *)a3 = v_fmuladd32x4(v16, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v14, v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
    v20 = (uint32_t)v10;
    *(uint128_t *)v11 = v_fmuladd32x4(v16, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v14, v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
    v21 = (uint32_t)v8;
    *(uint128_t *)v9 = v_fmuladd32x4(v16, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v14, v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
    *(uint128_t *)v7 = v_fmuladd32x4(v16, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmuladd32x4(v14, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v13))));
    return v1;
}

int8_t class_1465c80a0::vf13()
{
    struct s_140566a40_33 *v1;
    struct s_140566a40_34 *v2;
    uint32_t v3, v6;
    uint8_t v4;
    uint64_t v5, v9;
    struct s_140566a40_35 *v7;
    bool v8;
    struct s_140566a40_32 *v10;
    struct s_140566a40_37 *v11;
    struct s_143852100_1 *v12;
    struct s_140566a40_38 *v13;
    uint32_t local_34;

    v1 = (struct s_140566a40_33 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140566a40_34 *)sub_1450f21c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf14)(this);
    local_34 = v3;
    if (v3 > 29) {
        v4 = 1;
    } else {
        v4 = *(uint8_t *)(g_1465d1be0 + v3);
    }
    v5 = this->vt->vf15(this, &local_34);
    v6 = v2->f0x10_32;
    v7 = (struct s_140566a40_35 *)(uint64_t)v4;
    v2->f0x10_32 = (((uint32_t)((uint64_t)v7 - 1) ^ v6) & 0x40000) ^ ((v6 & 0xfffdffff) | (((uint32_t)(uint8_t)~v4 & 1) << 17));
    v8 = v4 == 0;
    if (__builtin_expect(!!(v8), 1)) {
        v7 = (struct s_140566a40_35 *)sub_145464d60(v1->f0x9c_32);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v7 != 0), 0)) {
            if (__builtin_expect(!!((v1->f0x31_8 & 2) == 0), 0)) {
                return 1;
            }
            ((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf41(0, 0, 6, (uint64_t)(&v7));
            this->f0x38_8 = 1;
            return 1;
        }
    }
    if (__builtin_expect(!!(this->f0x38_8 == 1 && (v1->f0x31_8 & 2) == 0), 0)) {
        ((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf40(0, 0, 0, (uint64_t)(&v7));
        this->f0x38_8 = 0;
    }
    if (v8) {
        return 1;
    }
    v7 = (struct s_140566a40_35 *)sub_144dd7540(v1->f0x9c_32);
    if (v7 != NULL) {
        v7->f0x38_8 = v7->f0x38_8 | 1;
    }
    if ((~(uint8_t)v5 & !((v6 >> 17) & 1)) != 0) {
        return 1;
    }
    if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
        if (local_34 == 19) {
            v9 = sub_144e63d10(v1->f0x9c_32) + 554;
            *(uint8_t *)v9 = *(uint8_t *)v9 | 0x40;
        }
        v10 = (struct s_140566a40_32 *)this->f0x10_64;
        if (v10 != NULL) {
            v11 = (struct s_140566a40_37 *)sub_141bf71f0(((struct s_140212fd0_33 *)(v10->f0x20_64)));
            if (v11 != NULL) {
                v12 = (struct s_143852100_1 *)sub_1404e2c40(v11->f0x48_32);
                if (v12 != NULL) {
                    v13 = (struct s_140566a40_38 *)sub_144efd450(v1->f0x9c_32);
                    if (v13 != NULL) {
                        v13->f0x150_8 = v13->f0x150_8 | 0x40;
                    }
                    sub_143852100(v1, v12, ((struct s_14018d460_32 *)(v7->f0x588_64)));
                }
            }
        }
    }
    v7 = (struct s_140566a40_35 *)sub_144e371c0(v1->f0x9c_32);
    v7->f0x62_8 = 1;
    return 1;
}

uint64_t class_1465c80a0__vf15(uint64_t a1, void *a2)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)a2;
    v2 = (uint32_t)0x100d0000 >> ((uint8_t)v1 & 0x1f);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (v1 < 29));
}

int32_t sub_140566c20(struct s_140566c20_0 *a1, struct s_140566c20_1 *a2)
{
    uint32_t v1, v3, v8, v11, v13;
    struct s_140566c20_32 *v2;
    uint64_t v4, v5, v34;
    struct s_140566c20_33 *v6;
    uint8_t v7;
    struct s_140566c20_36 *v9;
    struct s_140566c20_37 *v10;
    struct s_140566c20_39 *v12;
    struct s_140566c20_38 *v14;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    float v29, v30, v31, v32;
    bool v33;

    if (a2->f0xfa_8 > 6) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140566c20_32 *)sub_144fa1860(v1);
    if (v2 != NULL && (v2->f0xe4b_8 & 0x10) != 0) {
        return 0;
    }
    v3 = a2->f0x9c_32;
    v4 = sub_1450e1ce0(v3, a1, 1, 1, 0);
    v5 = sub_140566f90((uint32_t)v4, a2, 0, 0, 0);
    if ((uint32_t)v5 == -1) {
        return 0;
    }
    v6 = (struct s_140566c20_33 *)sub_14096f9f0(a2, (uint32_t)v5);
    if (v6 == NULL) {
        return 0;
    }
    v7 = *(uint8_t *)(v6->f0x8_64 + 24);
    if ((v7 & 1) != 0) {
        return 0;
    }
    v8 = v6->f0x58_32;
    if ((v8 & 0x40000) != 0 || (v7 & 4) != 0) {
        return 0;
    }
    if ((v8 & 0x400000) != 0) {
        return 0;
    }
    if (v6->f0x18_32 - 4 < 3 || (*(uint8_t *)(a2->f0x20_64 + 1041) & 1) != 0) {
        return 0;
    }
    v9 = (struct s_140566c20_36 *)sub_1450e1520(v1);
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v10 = (struct s_140566c20_37 *)v9->f0x88_64;
        if (v10 != NULL) {
            v11 = v10->f0x18_32;
            if (v11 != 0x1ffff) {
                v12 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
                v13 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)(v11 & 0x1ffff) << 2));
                if ((~v13 & v12->f0x30_32) == 0) {
                    if ((v13 & 0x7fe0000) == (v11 & 0xfffe0000) && v12->f0x0_64 != 0) {
                        return 0;
                    }
                }
            }
        }
    }
    v14 = (struct s_140566c20_38 *)sub_144dd1230(v3);
    if (__builtin_expect(!!(v14 != NULL && (v14->f0x10_8 & 1) != 0), 0)) {
        if (as_f32((uint32_t)sub_140461710(v14)) > 0.25f) {
            return 0;
        }
    }
    v15 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v16 = v_fmul32x4(v15, v15);
    v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = rsqrtps(v18);
    v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18);
    v21 = v_fcmp_olt32x4(*(uint128_t *)(((char *)((void *)a2)) + 96), 0);
    v22 = v_select32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v20 ^ u128(0x8000000080000000, 0x8000000080000000), v20);
    v23 = a2->f0x48_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = rcpps(v22);
    v26 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25), v24);
    v27 = rcpps(v26);
    v28 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v29 = as_f32((uint32_t)v_select32x4(v28, v_fmuladd32x4(v_fmuladd32x4(v26, v27, u128(0xbf800000bf800000, 0xbf800000bf800000)), v27, v_fneg32x4(v27)), v26));
    v30 = v29 * v29;
    v31 = v30 * v30;
    v32 = f32_fma(v31 * v31 * v29, f32_fma(v30, f32_fma(v30, f32_fma(v30, f32_fma(v30, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v30 * v29, f32_fma(v30, f32_fma(v30, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v28 & (((uint32_t)v26 & 0x80000000) | 0x3fc90fdb)) + v29));
    v33 = as_f32((uint32_t)(v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) == 0.0f), 0, 32), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v32 + as_f32((uint32_t)v_select32x4(insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v32), 0, 32))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.2f;
    if (!v33) {
        v34 = sub_140d66390(a2, 9, a1);
        return ((uint64_t)(uint32_t)v34 & 0xffffffffffffff00) | ((uint8_t)v34 ^ 1);
    }
    return 0;
}

int32_t sub_140566f90(uint32_t a1, struct s_144db62b0_0 *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v6, v9, v10, v12, v13, v15, v18, v19, v21;
    struct s_140566f90_33 *v5;
    struct s_140566f90_36 *v7;
    int32_t v8, v17;
    struct s_140566f90_34 *v11;
    struct s_140566f90_32 *v14;
    struct s_140566f90_35 *v16;
    uint64_t v20;
    uint32_t local_44;

    v1 = a5;
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0xffffffff;
    }
    v2 = (uint32_t)sub_1450e1770(a2);
    if (v2 == 0) {
        return 0xffffffff;
    }
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v3 = 2 - (uint32_t)v1;
        v4 = 0;
        do {
            v5 = (struct s_140566f90_33 *)sub_1450e1790(a2, v4);
            v6 = v5->f0x2c_32;
            if (__builtin_expect(!!(v6 != 0), 0)) {
                if (v6 != 1) goto continue_b14;
                v7 = (struct s_140566f90_36 *)sub_144ed5ad0(a2, v4);
                if (v7->f0x24_32 != v3) goto continue_b14;
                if ((v7->f0x30_8 & 4) != 0) {
                    if ((uint32_t)sub_141479ec0(v5, 0) == a1) {
                        return v4;
                    }
                } else {
                    v8 = v5->f0x28_32;
                    local_44 = v8;
                    if (v8 < 1) goto continue_b14;
                    v9 = 0;
                    do {
                        if ((uint32_t)sub_141479ec0(v5, v9) == a1) {
                            return v4;
                        }
                        v10 = v9 + 1;
                        v9 = v10;
                    } while ((uint32_t)v8 != v9);
                }
            } else {
                if ((uint32_t)sub_1450e1760(v5, a3, 0xffffffff) != a1) goto continue_b14;
                v11 = (struct s_140566f90_34 *)((void * (*)(FD_ANYARGS))sub_144ed5ad0)(a2, v4, 255);
                if (v11 != NULL && v11->f0x24_32 == v3) {
                    return v4;
                }
            }
        continue_b14:
            v12 = v4 + 1;
            v4 = v12;
        } while (v4 != v2);
        v13 = 0xffffffff;
    } else {
        v4 = 0;
        do {
            v14 = (struct s_140566f90_32 *)sub_1450e1790(a2, v4);
            v15 = v14->f0x2c_32;
            if (__builtin_expect(!!(v15 != 0), 0)) {
                if (v15 != 1) goto continue_b23;
                v16 = (struct s_140566f90_35 *)sub_144ed5ad0(a2, v4);
                if (v16 == NULL || (v16->f0x30_8 & 4) == 0) {
                    v17 = v14->f0x28_32;
                    if (v17 < 1) goto continue_b23;
                    v18 = 0;
                    for (;;) {
                        if ((uint32_t)sub_141479ec0(v14, v18) == a1) {
                            return v4;
                        }
                        v19 = v18 + 1;
                        if ((uint32_t)v17 == v19) goto continue_b23;
                        v18 = v19;
                    }
                }
                v20 = sub_141479ec0(v14, 0);
            } else {
                v20 = sub_1450e1760(v14, a3, 0xffffffff);
            }
            if ((uint32_t)v20 == a1) {
                return v4;
            }
        continue_b23:
            v21 = v4 + 1;
            v4 = v21;
        } while (v4 != v2);
        v13 = 0xffffffff;
    }
    return v13;
}

int32_t class_1465c7e40::vf13()
{
    struct class_1465c7e40 *self = this;
    uint64_t rdi;
    struct s_140567160_32 *v1;
    struct s_140567160_33 *v2;
    struct s_140567160_34 *v3;
    struct s_140567160_35 *v4;
    uint64_t v5, v8, v10, v20, v26, v36;
    uint8_t v6, v14, v15, v18, v19, v22, v25, v32, v33, v41;
    uint32_t v7, v9, v11, v28, v30, v31, v34, v42, v45;
    struct s_140567160_36 *v12;
    struct s_140567160_37 *v13;
    struct s_145311e80_0 *v16;
    struct s_140567160_38 *v17;
    struct s_140066b50_0 *v21;
    struct s_140264ac0_0 *v23;
    struct s_140264ac0_0 *v24;
    struct s_140066b50_0 *v27;
    struct s_140567160_39 *v29;
    struct s_14004d4a0_0 *v35;
    struct s_140567160_43 *v37;
    struct s_140567160_44 *v38;
    struct s_140264ac0_0 *v39;
    struct s_140567160_45 *v40;
    struct s_140567160_47 *v43;
    struct s_140264ac0_0 *v44;
    uint8_t local_6d[29];
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_140567160_32 *)self->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140567160_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x30_8 != 3) {
        return 0;
    }
    v3 = (struct s_140567160_34 *)sub_144db7a60(v1);
    v4 = (struct s_140567160_35 *)sub_144dd7510(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    if (v4->f0xfa_8 == 0) {
        v5 = sub_144e68010(v4);
        v6 = (uint8_t)v5 ^ 1;
    } else {
        v6 = 0;
    }
    self->f0x3b_8 = v6;
    v7 = v3->f0x9c_32;
    v8 = sub_144e6ea40(v7);
    v9 = (rdi & 0xffffffffffffff00) | 1;
    if (v8 == 0) {
        return v9;
    }
    v10 = ((uint64_t)(sub_144e6e9f0(((void *)(v8)))));
    v11 = *(uint32_u *)&g_14abbef40;
    *(uint64_u *)&local_6d[5] = v10;
    *(uint32_u *)&local_6d[1] = v11;
    v12 = (struct s_140567160_36 *)sub_144fa1860(v7);
    if (__builtin_expect(!!(v12 == NULL), 1)) {
        return 0;
    }
    v13 = (struct s_140567160_37 *)sub_144f99170(v7);
    if (v13 != NULL) {
        v14 = v13->f0x19d7_8;
        if ((v14 & 0x30) != 0) {
            v15 = (v14 & 0x20) >> 5;
            v16 = (struct s_145311e80_0 *)sub_14011c7b0(((struct s_14011c7b0_0 *)(v13)));
            self->f0x39_8 = 0;
            if (v16 == NULL) {
                if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(*(uint64_u *)&local_6d[5])), 0x3f8d0c1b5) == 0) {
                    *(uint64_u *)&local_6d[21] = 0;
                    v17 = (struct s_140567160_38 *)self->f0x8_64;
                    v18 = 1;
                    v19 = 1;
                    goto L_b24;
                }
                *(uint64_u *)&local_6d[21] = 0;
            } else {
                *(ptr_u *)&local_6d[21] = v16;
                v20 = ((uint64_t)(sub_145311e80(v16)));
                if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(*(uint64_u *)&local_6d[5])), 0x3f8d0c1b5) == 0) {
                    v17 = (struct s_140567160_38 *)self->f0x8_64;
                    v18 = 1;
                    v19 = (uint8_t)v20 ^ 1;
                    goto L_b24;
                }
            }
            v17 = (struct s_140567160_38 *)self->f0x8_64;
            self->f0x39_8 = 0;
            v18 = 181;
            v19 = 1;
            goto L_b30;
        }
    }
    v21 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_6d[5]));
    self->f0x39_8 = 0;
    if ((uint8_t)sub_140066b50(v21, 0x3f8d0c1b5) != 0) {
        v15 = 0;
        *(uint64_u *)&local_6d[21] = 0;
        self->f0x39_8 = 0;
        v17 = (struct s_140567160_38 *)self->f0x8_64;
        v18 = 181;
        v19 = 1;
        goto L_b30;
    }
    v22 = self->f0x39_8 & 1;
    v17 = (struct s_140567160_38 *)self->f0x8_64;
    v19 = 1;
    *(uint64_u *)&local_6d[21] = 0;
    if (v22 == 0) {
        v18 = 0;
        v15 = 0;
        goto L_b30;
    }
    v18 = 0;
    v15 = 0;
L_b24:
    v23 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_6d[5]));
    *(ptr_u *)&local_6d[13] = v17;
    *(uint8_t *)local_6d = 0;
    sub_140264ac0(v23, (uint64_t)v17->f0x24_32 | 0x300000000, local_6d, 2);
    if (self->f0x3a_8 == 1 && self->f0x3b_8 == 0) {
        v24 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_6d[5]));
        *(uint8_t *)local_6d = 1;
        sub_140264ac0(v24, 0x31aae0031, local_6d, 10);
    }
    self->f0x58_32 = 0;
    if (__builtin_expect(!!(v18 != 0), 0)) {
        v25 = 0;
        goto L_b41;
    }
    if ((self->f0x39_8 & 1) != 0) {
        v25 = 0;
        goto L_b41;
    }
    v17 = ((struct s_140567160_38 *)(*(ptr_u *)&local_6d[13]));
L_b30:
    v26 = v17->f0x18_32;
    v27 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_6d[5]));
    *(ptr_u *)&local_6d[13] = v17;
    if (__builtin_expect(!!((uint8_t)sub_140066b50(v27, v26 | 0x300000000) == 0), 1)) {
        v25 = 1;
        if (self->f0x30_8 == 0) {
            v28 = self->f0x58_32;
            if (((*(uint32_u *)&local_6d[1] <= v28) | (v28 == 0)) == 0) {
                sub_1420c3750(self, v3, 1);
                self->f0x58_32 = 0;
            }
            if (self->f0x35_8 == 1) {
                if (*(uint32_u *)&local_6d[1] - self->f0x40_32 < 0x2711) {
                    return v9;
                }
                if (self->f0x38_8 == 1) {
                    sub_144308ba0(self);
                    self->f0x38_8 = 0;
                }
                if (self->f0x37_8 != 1) {
                    self->f0x35_8 = 0;
                    return v9;
                }
                sub_1420c3830(self);
                self->f0x37_8 = 0;
                self->f0x35_8 = 0;
                return v9;
            }
        }
    } else {
        v25 = 0;
    }
L_b41:
    if (self->f0x30_8 == 1) {
        self->f0x4c_32 = *(uint32_u *)&local_6d[1] - self->f0x50_32;
    }
    if ((v25 | v19 | ((v12->f0xe4b_8 & 0x10) >> 4)) == 1) {
        if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(*(uint64_u *)&local_6d[5])), 0x3d802b54e) != 0 && (self->f0x37_8 != 0 || self->f0x38_8 == 1)) {
            self->f0x35_8 = self->f0x3b_8 ^ 1;
        }
        if (self->f0x30_8 != 0 || self->f0x5c_32 != 0) {
            v29 = ((struct s_140040480_32 *)(*(ptr_u *)&local_6d[13]));
            self->f0x40_32 = *(uint32_u *)&local_6d[1];
            *(uint8_t *)local_6d = 1;
            sub_140264ac0(((struct s_14004d4a0_0 *)(*(uint64_u *)&local_6d[5])), (uint64_t)v29->f0x24_32 | 0x300000000, local_6d, 300);
            sub_1420c3750(self, v3, 0);
            if (self->f0x74_32 == 1) {
                self->f0x58_32 = *(uint32_u *)&local_6d[1] + *(uint32_u *)(*(uint64_u *)&local_6d[13] + 16);
            }
        }
        self->f0x39_8 = 0;
        self->f0x33_16 = 0;
        self->f0x5c_64 = 0;
        *(uint128_u *)&self->f0x44_32 = 0;
        self->f0x54_32 = 0;
        self->f0x74_64 = 0x200000002;
        self->f0x30_16 = 0;
        return v9;
    }
    sub_1420c3ac0(self, v4, v3, ((struct s_1401013c0_1 *)(*(uint64_u *)&local_6d[21])), v15);
    sub_144308ba0(self);
    v30 = *(uint32_u *)&local_6d[1] - self->f0x48_32;
    self->f0x44_32 = v30;
    v31 = self->f0x78_32;
    v32 = self->f0x30_8;
    v33 = v32;
    if (v31 != self->f0x74_32 && (v32 & 1) != 0) {
        v34 = *(uint32_u *)(*(uint64_u *)&local_6d[13] + 16);
        if (v30 >= v34 && *(uint32_u *)(*(uint64_u *)&local_6d[13] + 20) - self->f0x4c_32 > v34) {
            self->f0x31_8 = 1;
        }
        if (v31 == 1) {
            v35 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_6d[5]));
            *(uint8_t *)local_6d = 0;
            v36 = ((int32_t (*)(FD_ANYARGS))sub_14004d4a0)(v35, 0x3f405464c, local_6d, 0x3f405464c);
            if (*(uint8_t *)local_6d == 1) {
                self->f0x74_32 = 1;
                self->f0x31_8 = 0;
            }
            v33 = self->f0x30_8;
        }
    }
    if ((v33 & 1) == 0) {
        sub_1420c3750(self, v3, 0);
    } else if (self->f0x31_8 != 0) {
        sub_1420c3750(self, v3, 0);
    } else {
        v37 = ((struct s_1401b6170_1 *)(*(ptr_u *)&local_6d[13]));
        if (*(uint32_u *)&local_6d[1] - self->f0x54_32 >= v37->f0x14_32 - v37->f0x10_32) {
            sub_1420c3750(self, v3, 0);
        }
    }
    v38 = ((struct s_140567160_44 *)(*(ptr_u *)&local_6d[13]));
    v39 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_6d[5]));
    *(uint8_t *)local_6d = self->f0x78_32 == 1;
    sub_140264ac0(v39, (uint64_t)v38->f0x1c_32 | 0x300000000, local_6d, 3);
    *(uint8_t *)local_6d = 1;
    sub_140264ac0(v39, (uint64_t)v38->f0x18_32 | 0x300000000, local_6d, 2);
    v40 = (struct s_140567160_45 *)sub_144dd7540(v3->f0x9c_32);
    if (v40 != NULL) {
        v40->f0x3e_8 = v40->f0x3e_8 | 0x40;
    }
    v41 = self->f0x33_8 & self->f0x39_8;
    if (self->f0x31_8 == 0 && ((~self->f0x30_8 | v41) & 1) == 0) {
        return v9;
    }
    v42 = self->f0x78_32;
    if ((((v42 == 1) | v41) & 1) == 0) {
        if (v42 == 0 && self->f0x74_32 == 1) {
            sub_1420c3750(self, v3, 0);
            self->f0x58_32 = *(uint32_u *)(*(uint64_u *)&local_6d[13] + 16) + *(uint32_u *)&local_6d[1];
        }
    } else {
        if ((uint8_t)sub_1420c3830(self) != 0 && self->f0x33_8 == 1) {
            if (self->f0x36_8 == 0) {
                local_48 = 0;
                local_50 = ((uint64_t)(sub_140bdcb00(self, ((uint64_t)(sub_1420c3830)), 0, &local_48)));
                sub_140bdcb10(((void *)(self->f0x10_64)), &local_50);
                self->f0x36_8 = 1;
            }
        }
        if (v41 != 0) {
            return v9;
        }
    }
    if (self->f0x31_8 != 0 || (self->f0x74_32 != self->f0x78_32 && self->f0x5c_32 != 0)) {
        v43 = ((struct s_14003aff0_32 *)(*(ptr_u *)&local_6d[13]));
        v44 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_6d[5]));
        *(uint8_t *)local_6d = 1;
        sub_140264ac0(v44, (uint64_t)v43->f0x20_32 | 0x300000000, local_6d, 10);
    }
    if (self->f0x30_8 == 0) {
        self->f0x50_32 = *(uint32_u *)&local_6d[1];
    }
    v45 = *(uint32_u *)&local_6d[1];
    self->f0x48_32 = v45;
    self->f0x5c_32 = 0;
    self->f0x44_32 = 0;
    self->f0x74_32 = self->f0x78_32;
    self->f0x78_32 = 2;
    self->f0x30_16 = 1;
    self->f0x35_8 = 0;
    return v9;
}

int32_t sub_140567780(struct s_140567780_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v7, v8;
    void *v2, *v6;
    uint64_t v3, v5, v9;
    struct s_143652f40_0 *v4;

    v1 = a1->f0x24_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x28_64;
        v3 = 0;
        do {
            v4 = ((struct s_140001550_33 *)(((char *)(v2)) + (v3 << 3)));
            if (*(uint32_u *)v4 == a2) {
                return sub_143652f40(v4, a3);
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    if (v1 != a1->f0x20_32) {
        v5 = v1;
        v6 = (void *)a1->f0x28_64;
    } else {
        v7 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v6 = (void *)sub_144d9c140(4, (uint64_t)v7 << 3);
        v8 = a1->f0x24_32;
        if (v8 != 0) {
            memcpy(v6, ((void *)(a1->f0x28_64)), (uint64_t)v8 << 3);
        }
        v9 = a1->f0x28_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x28_64 = (uint64_t)v6;
        a1->f0x20_32 = v7;
        v5 = a1->f0x24_32;
    }
    a1->f0x24_32 = v5 + 1;
    *(uint64_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = a2;
    v4 = (struct s_143652f40_0 *)(((uint64_t)(a1->f0x24_32 - 1) << 3) + a1->f0x28_64);
    return sub_143652f40(v4, a3);
}

int8_t sub_140567850(void *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint8_t v3;

    v1 = VCALL(a2, 37)(a2);
    v2 = *(ptr_u *)a1;
    v3 = (uint8_t)v1 | *(uint8_t *)v2;
    *(uint8_t *)v2 = v3;
    return v3 ^ 1;
}

int32_t class_1465c80a0::vf14()
{
    struct s_140567880_32 *v1;
    struct s_140567880_33 *v2;
    struct s_140567880_34 *v3;
    struct s_140567880_35 *v4;
    uint32_t v5, v10, v13, v14, v21, v22;
    void *v6, *v15, *v16, *v17;
    uint64_t v7, v8, v11, v19, v23, v28;
    struct s_140567880_36 *v9;
    struct s_140567880_37 *v12;
    struct s_140567be0_0 *v18;
    bool v20;
    uint16_t v24;
    uint8_t v25, v27;
    struct s_140567880_38 *v26;
    uint8_t local_44[4];

    v1 = (struct s_140567880_32 *)this->f0x10_64;
    v2 = (struct s_140567880_33 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140567880_34 *)sub_144dd7540(v2->f0x9c_32);
    if (v3 == NULL || v1 == NULL) {
        return 0;
    }
    v4 = (struct s_140567880_35 *)v1->f0x20_64;
    for (;;) {
        v5 = v4->f0xc_32;
        if (v5 != 0) {
            v6 = (void *)v4->f0x10_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v6)) + v8)));
                if (v9 == NULL) goto continue_b35;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x1da56761)   == 0) goto continue_b35;
                v10 = v9->f0x48_32;
                v11 = (uint64_t)v10 & 0x1ffff;
                if (v11 == 0x1ffff) {
                    return 0;
                }
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                if (v12 == NULL) {
                    return 0;
                }
                v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                if (((v13 >> 17) & 0x3ff) != v10 >> 22) {
                    return 0;
                }
                v14 = v12->f0x30_32;
                if (__builtin_expect(!!((v13 & v14) != v14), 0)) {
                    return 0;
                }
                v15 = (void *)v12->f0x0_64;
                if (__builtin_expect(!!(v15 == NULL), 1)) {
                    return 0;
                }
                v16 = ((char *)(v15)) + (uint32_t)v11 * v12->f0x8_32;
                v17 = ((char *)(v16)) + 48;
                if (*(uint8_t *)v17 == 2) {
                    if (__builtin_expect(!!((uint8_t)sub_140567c50(v2, ((struct s_1400016d0_33 *)(v16))) != 0), 0)) {
                        return 7;
                    }
                }
                v18 = (struct s_140567be0_0 *)sub_140567cc0(((struct class_1465cc290 *)(this)));
                if (v18 == NULL) {
                    return 2;
                }
                if ((uint8_t)sub_140567be0(v18) != 0) {
                    return 2;
                }
                if (__builtin_expect(!!((v3->f0x3d_8 & 4) != 0), 0)) {
                    if ((uint8_t)sub_14164fee0(v2) != 0) {
                        return 28;
                    }
                }
                v19 = sub_140560a20(((struct s_1400016d0_33 *)(v16)), v2, local_44, 1);
                v20 = (uint8_t)sub_1405607d0(v2, (uint32_t)v19) != 0;
                v21 = v20 ? (uint32_t)3 : 18;
                if ((uint8_t)v19 != 0 || v20) {
                    return v21;
                }
                v22 = v2->f0x9c_32;
                v23 = sub_145430e70(v22, 42);
                v24 = v3->f0x10_32;
                v25 = (v3->f0x898_64 != 0) & ((uint8_t)v24 >> 5);
                if (__builtin_expect(!!((uint8_t)v23 != 0), 0)) {
                    if (__builtin_expect(!!(v25 == 0), 0)) {
                        if (!((v24 >> 11) & 1)) {
                            return 17;
                        }
                        if (v3->f0x8e8_64 == 0) {
                            return 17;
                        }
                    }
                    if ((uint8_t)sub_141401180(v2, 0.25f) != 0) {
                        return 5;
                    }
                    return 17;
                }
                if (v25 == 0) {
                    if (!((v24 >> 11) & 1) || v3->f0x8e8_64 == 0) {
                        return 15;
                    }
                }
                v26 = (struct s_140567880_38 *)sub_144fa1860(v22);
                if (v26 != NULL && (v26->f0xe5b_8 & 0x20) != 0) {
                    return 27;
                }
                v27 = *(uint8_t *)v17;
                if (v27 != 2) {
                    if (v27 == 3) {
                        if ((uint8_t)sub_144305c90(((struct s_140214df0_32 *)(this->f0x10_64))) != 0) {
                            return 19;
                        }
                        v21 = ((uint64_t)((*(uint8_t *)(sub_144fa1860(*(uint32_u *)(((char *)(v16)) + 156)) + 3648) & 8) >> 3) << 1) + 14;
                        return v21;
                    }
                } else {
                    v28 = sub_1408e7f90(v2);
                    if ((uint8_t)sub_14056ab60(((struct s_1400016d0_33 *)(v16)), (uint32_t)v28) != 0) {
                        v21 = (uint8_t)sub_14056a6a0(v2, ((struct s_1400016d0_33 *)(v16)), (uint32_t)v28) != 0 ? (uint32_t)24 : 6;
                        return v21;
                    }
                    if ((v3->f0x56c_8 & 0x10) == 0) {
                        if ((uint8_t)sub_1451edca0(((struct s_1400016d0_33 *)(v16)), v2) != 0) {
                            return 23;
                        }
                    }
                    if (v3->f0x4e4_32 == 0xac3482aa) {
                        return 4;
                    }
                }
                return 25;
            continue_b35:
                v8 = v8 + 8;
            } while (v7 != v8);
        }
        v4 = (struct s_140567880_35 *)v4->f0x28_64;
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            v21 = 0;
            break;
        }
    }
    return v21;
}

int32_t sub_140567be0(struct s_140567be0_0 *a1)
{
    uint64_t rsi;
    struct s_140567be0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_144d9e2f0_0 *v4;
    uint64_t local_20;

    v1 = (struct s_140567be0_32 *)a1->f0x50_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_1400be6b0(v1, 0x4bab759b);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    local_20 = 0;
    sub_145147090(((struct s_14003bdc0_0 *)(((char *)((void *)v1)) + (uint64_t)v1->f0x78_32 * 48 + 128)), 0xde53b1c9, &local_20);
    v4 = (struct s_144d9e2f0_0 *)local_20;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1431a87f0(v4) != 0), 0)) {
            return v3;
        }
    }
    return 0;
}

int32_t sub_140567c50(struct s_140567c50_0 *a1, struct s_140567c50_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 144))(a2, 1)   == 0), 1)) {
        return 0;
    }
    v1 = sub_144dd7540(a1->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    if ((*(uint8_t *)(v1 + 1374) & 2) == 0 && (*(uint8_t *)(v1 + 1381) & 2) == 0 && (*(uint8_t *)(v1 + 1389) & 2) == 0) {
        return sub_14056b440(a1, a2, 1);
    }
    return 0;
}

uint64_t sub_140567cc0(struct s_140567cc0_0 *a1)
{
    struct s_140567cc0_32 *v1, *v2;

    if (sub_14523f8e0(((void *)(a1->f0x10_64))) == 0) {
        return 0;
    }
    v1 = (struct s_140567cc0_32 *)sub_14523f8e0(((void *)(a1->f0x10_64)));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x64156488)   == 0) {
        return VCALL(v1, 31)(v1);
    }
    do {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x64156488)   != 0) {
            v2 = v1;
        } else {
            v2 = NULL;
        }
        if (v2->f0xe0_64 == 0) break;
        v1 = ((struct s_140567cc0_32 *)(*(ptr_u *)((((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x64156488)   == 0 ? 0 : (uint64_t)v1) + 224)));
    } while (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x64156488)   != 0);
    return VCALL(v1, 31)(v1);
}

void sub_140567d60(uint32_t a1, uint64_t a2)
{
    uint64_t v1, v16;
    struct s_140567d60_32 *v2;
    uint32_t v3, v5, v6, v7, v10, v12, v13, v15, v18;
    void *v4, *v8, *v11, *v14;
    uint128_t v9;
    struct s_140567d60_33 *v17;

    v1 = sub_144e6ea40(a1);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_140567d60_32 *)sub_144e6e9f0(((void *)(v1)));
    v3 = v2->f0x3690_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x36a0_64;
    v5 = v3 - 1;
    v6 = 0x5dc3a;
    for (;;) {
        v7 = v6 & v5;
        v8 = ((char *)(v4)) + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, u128(0x4444444444444444, 0x4444444444444444)));
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            for (;;) {
                v13 = ctz32(v12);
                v14 = ((char *)(v11)) + (uint64_t)v13 * 24;
                if (*(uint32_u *)(((char *)(v14)) + 4) == 0 && *(uint32_u *)v14 == 0xd58a98c3) {
                    v15 = (v7 << 4) | v13;
                    if (v15 == -1) {
                        return;
                    }
                    v16 = (uint64_t)v4 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24;
                    if (*(uint16_u *)(v16 + 34) == 0) {
                        return;
                    }
                    v17 = ((struct s_14019a870_32 *)(*(ptr_u *)(v16 + 24)));
                    if (v17 == NULL) {
                        return;
                    }
                    sub_14056c360(v17->f0x58_32, ((void *)(v17->f0x60_64)), a2); return;
                }
                v18 = (v12 - 1) & v12;
                if (v18 == 0) break;
                v12 = v18;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

void sub_140567e60(struct s_140567e60_0 *a1)
{
    struct s_140567e60_32 *v1;
    uint32_t v2, v9;
    struct s_140567e60_33 *v3;
    struct s_140567e60_34 *v4;
    struct s_140569e30_0 *v5;
    struct s_140567e60_35 *v6;
    struct s_140567e60_36 *v7;
    struct s_140567e60_38 *v8;
    float v10;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_140567e60_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140567e60_33 *)sub_144d9f7c0(v2);
    v4 = (struct s_140567e60_34 *)sub_144e63d10(v2);
    v5 = (struct s_140569e30_0 *)sub_144fab120(v2);
    if ((uint8_t)sub_144eada70(v3->f0x14_32, v3->f0x40_8, 4) == 0) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144eada80)(v3, 4, 4)   == 0) {
            ((void (*)(FD_ANYARGS))sub_140569e30)(v5, v1, 4);
        }
    }
    sub_14056a060(a1, v1);
    sub_1405683d0(a1, v1);
    v6 = (struct s_140567e60_35 *)sub_144fa1860(v1->f0x9c_32);
    sub_140568740(a1);
    sub_140568180(((struct class_1462e6510 *)(a1->f0x10_64)));
    sub_1405682c0(((struct class_1462e6510 *)(a1->f0x10_64)));
    if ((uint8_t)sub_140905200(((struct s_140833560_38 *)(v5))) != 0) {
        v6->f0xe61_8 = v6->f0xe61_8 | 8;
    }
    if ((uint8_t)((struct class_1463c1270 *)((struct class_1463c1270 *)a1))->vf135(v1, __noarg)   != 0) {
        v4->f0x234_8 = v4->f0x234_8 | 1;
    }
    if ((uint8_t)sub_145304df0(v1, 0, 100) != 0) {
        v4->f0x224_8 = v4->f0x224_8 | 0x80;
    }
    if (v3->f0x1bd0_32 == 2 && (v4->f0x234_8 & 0x40) != 0) {
        sub_141d24590(v3);
    }
    v7 = (struct s_140567e60_36 *)sub_144e371c0(v1->f0x9c_32);
    if ((uint8_t)sub_144def740(v7->f0x10_32, 2) != 0) {
        v7->f0x63_8 = v7->f0x63_8 | 0x20;
    }
    if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140568120)(a1->f0x10_64, 2)   != 0), 0)) {
        local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_58, local_48);
        sub_143b66960(local_48);
    }
    if ((uint8_t)sub_144eada70(v3->f0x14_32, v3->f0x40_8, 4) != 0) {
        sub_14056acb0(a1);
        sub_140568680(a1);
        sub_140568250(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x510_32);
    } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144eada80)(v3, 4, 4)   != 0) {
        a1->f0x518_32 = *(uint32_u *)&g_14abbef40;
        ((uint64_t (*)(FD_ANYARGS))sub_1402191e0)(((void * (*)(FD_ANYARGS))sub_144e6e9f0)(((uint64_t (*)(FD_ANYARGS))sub_144e6ea40)(*(uint32_u *)(a1->f0x10_64 + 156), 4, 4), 4, 4), 0xa23ddba2, 4);
    }
    if (__builtin_expect(!!((uint8_t)sub_144f14c70(v3->f0x14_32, 3) == 0), 1)) {
        return;
    }
    if (*(uint8_t *)(v4->f0x928_64 + 12) != 3) {
        return;
    }
    v8 = (struct s_140567e60_38 *)((uint64_t (*)(FD_ANYARGS))sub_144edcaf0)(v3, 3);
    v9 = v8->f0xc_32;
    if (v9 != 0) {
        if (v9 == 5) {
            v10 = v8->f0x0_f32;
            if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000))), v10)) {
                return;
            }
        }
        ((void (*)(FD_ANYARGS))sub_143096d20)(a1, 3);
        sub_143096fa0(a1); return;
    }
    return;
}

uint64_t class_1463c1270::vf135(void *a2, uint64_t a3)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)this->f0x20_64;
    v2 = (v1 == NULL) | (this->f0x68_32 == 0);
    if (v2 != 0) {
        return 0;
    }
    return VCALL(v1, 135)(v1, a2, v2);
}

int8_t sub_140568120(struct s_140568120_0 *a1)
{
    struct s_140568120_33 *v1;
    uint8_t v2;
    uint8_t local_10[8];

    if (__builtin_expect(!!(*(uint32_u *)(a1->f0x20_64 + 456) - 3 < 2), 0)) {
        v1 = (struct s_140568120_33 *)sub_1411b34c0(a1->f0x9c_32);
        sub_141083180(v1->f0x8_64, ((struct s_140008a30_3 *)(local_10)), ((struct s_140341340_1 *)(((char *)((void *)v1)) + 5264)), v1->f0x1318_32);
        v2 = !(2.0f > *(float_u *)&local_10[4]);
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_140568180(struct s_140568180_0 *a1)
{
    uint64_t v1;
    struct s_140066b50_0 *v2;
    struct s_140568180_32 *v3;
    struct s_140568180_33 *v4;
    float v5, v6;

    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v1)));
    if ((uint8_t)sub_140066b50(v2, 0x25be36b17) == 0) {
        if ((uint8_t)sub_140066b50(v2, 0x5be36b17) == 0) {
            return;
        }
    }
    v3 = (struct s_140568180_32 *)sub_144e63d10(a1->f0x9c_32);
    if (v3 == NULL) {
        sub_1418a2ca0(a1, 0); return;
    }
    v3->f0x224_32 = v3->f0x224_32 | 0x80001800;
    v4 = (struct s_140568180_33 *)v3->f0x928_64;
    if (v4 == NULL || v4->f0xc_8 != 4) {
        v5 = 0.15f;
    } else {
        v5 = v4->f0x98_f32 * 0.45f;
    }
    v3->f0x914_f32 = v5;
    v6 = as_f32((uint32_t)sub_142ff2260(a1));
    if (v6 >= 0.0f) {
        v3->f0x918_f32 = v6;
    }
    sub_1418a2ca0(a1, 0); return;
}

struct s_140568250_16 *sub_140568250(uint32_t a1, float a2)
{
    struct s_140568250_16 *v1;
    uint128_t v2;
    uint128_t local_28;

    v1 = (struct s_140568250_16 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(a2 > 10.0f), 1)) {
        sub_1405682b0(&local_28);
        if (v1->f0x131c_8 != 0) {
            v2 = local_28;
            *(uint128_t *)(((char *)((void *)v1)) + 4896) = v2;
            return v1;
        }
    }
    v2 = 0;
    *(uint128_t *)(((char *)((void *)v1)) + 4896) = v2;
    return v1;
}

uint128_t sub_1405682b0(void *a1)
{
    *(uint128_t *)a1 = 0;
    return 0;
}

void sub_1405682c0(struct s_1405682c0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1400b25e0_0 *v3;
    struct s_1405682c0_32 *v4;
    uint128_t v5;
    uint8_t local_2e;
    uint8_t local_2d;
    uint32_t local_2c;

    v1 = a1->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v2)));
    v4 = (struct s_1405682c0_32 *)sub_144e63d10(v1);
    if (v4 == NULL || (v4->f0x236_8 & 2) == 0) {
        sub_1402191e0(v3, 0x7d80d01c);
        sub_1402191e0(v3, 0xe056ec8b);
        sub_1400b25e0(v3, 0x93822282); return;
    }
    v5 = sub_143625c80(a1);
    local_2d = 1;
    sub_140264ac0(v3, 0x7d80d01c, &local_2d, 1);
    local_2e = as_f32((uint32_t)v5) >= 0.0f;
    sub_140264ac0(v3, 0xe056ec8b, &local_2e, 2);
    local_2c = v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    sub_14017c310(v3, 0x93822282, &local_2c, 2);
    return;
}

void sub_1405683d0(struct s_1405683d0_0 *a1, struct s_1405683d0_1 *a2)
{
    struct s_14093dff0_0 *v1;
    uint64_t v2;
    void *v3;
    uint32_t v4;
    struct s_14024c4a0_0 *v5;
    struct s_1405683d0_38 *v6;
    int64_t v7;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = (struct s_14093dff0_0 *)a1->f0x4b8_64;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    if (__builtin_expect(!!((uint8_t)sub_1405685d0(v1, &local_38) == 0), 1)) {
        sub_140568550(a1); return;
    }
    v2 = ((uint64_t)(((char *)(sub_144f12500(a2->f0x9c_32))) + 48));
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f12550(v3, 0) == 0), 1)) {
        return;
    }
    if (*(uint64_u *)(((char *)(sub_144f124c0(v3, 1))) + 560) == 0) {
        sub_14056c190(a1, a2, __noarg, __noarg);
        if (*(uint64_u *)(((char *)(sub_144f124c0(((void *)(*(uint64_u *)v2)), 1))) + 560) == 0) {
            return;
        }
    }
    if (__builtin_expect(!!(*(uint32_u *)(*(uint64_u *)(sub_1411b34c0(*(uint32_u *)(a1->f0x10_64 + 156)) + 3792) + 32) == 0), 1)) {
        return;
    }
    v4 = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x4b8_64))) == 0) {
        return;
    }
    if (a1->f0x300_32 > v4) {
        return;
    }
    v5 = (struct s_14024c4a0_0 *)sub_14093dff0(((struct s_140003c10_0 *)(a1->f0x4b8_64)));
    if (v5 != NULL) {
        local_3c = 0;
        if ((uint8_t)sub_140434c00(v5, &local_3c, 1) != 0) {
            v6 = (struct s_1405683d0_38 *)sub_1403854c0(v5, &local_3c);
            if (v6 != NULL) {
                v7 = f32_to_i64_trunc(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v6, 4))(v6)) * 1000.0f);
                a1->f0x300_32 = v7 + (uint64_t)(v4 + (uint32_t)sub_140e4d270(0, 1000)) + 500;
                sub_1402f0750(((struct class_14633aab0 *)(a1->f0x488_64)), 0xad13b9b7);
                sub_140b9df60(((struct class_14633aab0 *)(a1->f0x488_64)), 0x6f76a7eb, v6);
            }
        }
    }
    return;
}

void sub_140568550(struct s_140568550_0 *a1)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = a1->f0x488_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1208))); return;
    }
    v2 = ((char *)((void *)a1)) + 1080;
    v3 = *(ptr_u *)(((char *)(sub_144f12500(*(uint32_u *)(a1->f0x10_64 + 156)))) + 48);
    if (v3 != NULL) {
        if ((uint8_t)sub_144f12550(v3, 1) != 0) {
            sub_1456c8950(((struct s_14056c290_0 *)(sub_144f124c0(v3, 1))), ((struct class_14633aab0 *)(v1)));
        }
    }
    sub_1450e0910(((struct s_1400196d0_0 *)(v2)));
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1208))); return;
}

int8_t sub_1405685d0(struct s_14526ac10_0 *a1, void *a2)
{
    uint64_t v1, v5;
    uint8_t v2;
    uint128_t v3, v4, v7, v8, v9;
    uint32_t v6;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint64_u *)&g_14a94d9f0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)a2;
        v4 = *(uint128_t *)(((char *)(sub_144e3bfa0(((void *)(v1))))) + 240);
        local_38 = v3;
        sub_144dc3790(&local_38, &local_48);
        v5 = sub_14526ac00(a1);
        if ((uint8_t)v5 != 0) {
            v6 = 0x43610000;
        } else {
            v6 = 0x42c80000;
        }
        v7 = v_fsub32x4(v4, local_48);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v2 = (v_fcmp_uge32x4(v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    }
    return v2;
}

void sub_140568680(struct s_140568680_0 *a1)
{
    uint64_t v1;
    struct s_14004d4a0_0 *v2;
    uint8_t v3;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v1)));
    local_19 = 0;
    sub_14004d4a0(v2, 0xa23ddba2, &local_19);
    v3 = local_19;
    if (v3 == 1) {
        if ((uint8_t)sub_14056be40(a1, __noarg, __noarg) == 0) {
            sub_1400b25e0(v2, 0x22a10524);
            return;
        }
    } else if ((uint8_t)sub_140569190(a1) == 0) {
        sub_14056af50(a1);
        return;
    }
    local_1a = v3 ^ 1;
    sub_140264ac0(v2, 0xa23ddba2, &local_1a, 0x8000);
    a1->f0x518_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x520_32 = 0;
    sub_14056af50(a1);
    return;
}

void sub_140568740(struct s_140568740_0 *a1)
{
    struct s_140568740_32 *v1;
    struct s_140568740_33 *v2;
    uint64_t v3, v6, v7, v8, v9, v12, v15, v16, v17;
    struct s_14004d4a0_0 *v4;
    uint32_t v5;
    uint8_t v10, v11;
    float v13, v14;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = (struct s_140568740_32 *)a1->f0x10_64;
    v2 = (struct s_140568740_33 *)sub_144fab120(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14062de20(*(uint32_u *)v2->f0x1a0_64) == 0), 1)) {
        return;
    }
    if ((uint8_t)sub_1400825f0(v1) != 0) {
        return;
    }
    v3 = sub_144e6ea40(v1->f0x9c_32);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        return;
    }
    v4 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v3)));
    v5 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!((uint8_t)sub_14056ba40(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0), 0)) {
        v6 = *(uint64_u *)&g_146df5b88;
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_146df5b88 = v7;
        a1->f0x514_32 = v5 + (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), 0.30518508f, 10000.0f));
        sub_1402191e0(v4, 0x4f6b4097); return;
    }
    if (v5 <= a1->f0x514_32) {
        return;
    }
    local_1a = 0;
    v8 = sub_14004d4a0(v4, 0x4f6b4097, &local_1a);
    if ((uint8_t)v8 != 0) {
        v10 = local_1a;
        v9 = *(uint64_u *)&g_146df5b88;
        v11 = v10;
        v12 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        *(uint64_u *)&g_146df5b88 = v12;
        v13 = (float)(int32_t)((uint32_t)v12 & 0x7fff);
        if (v10 == 1) {
            v14 = f32_fma(v13, 0.30518508f, 10000.0f);
        } else {
            v14 = f32_fma(v13, 0.21362957f, 3000.0f);
        }
    } else {
        v15 = *(uint64_u *)&g_146df5b88;
        v16 = v15 >> 32;
        v17 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + v16;
        *(uint64_u *)&g_146df5b88 = v17;
        v14 = f32_fma((float)(int32_t)((uint32_t)v17 & 0x7fff), 0.021362955f, 300.0f);
        v11 = 1;
    }
    a1->f0x514_32 = v5 + (uint32_t)f32_to_i64_trunc(v14);
    local_19 = v11 ^ 1;
    sub_140264ac0(v4, 0x4f6b4097, &local_19, 0x8000);
    return;
}

int32_t class_1465426c0::vf13()
{
    struct s_140568900_32 *v1;
    struct s_140568900_33 *v2;
    uint32_t v3, v10;
    void *v4, *v12, *v15;
    uint64_t v5, v6, v8, v13, v14;
    struct s_140568900_34 *v7;
    struct s_140568900_35 *v9;
    uint16_t v11;

    v1 = (struct s_140568900_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140568900_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b14;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b13;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x24e7293a)   == 0) goto continue_b13;
            v8 = sub_1412f13b0(((struct s_140014c60_34 *)(this->f0x10_64)), ((struct s_14111a9c0_0 *)(v7)));
            v9 = (struct s_140568900_35 *)this->f0x30_64;
            v10 = ((uint64_t)this & 0xffffffffffffff00) | 1;
            v11 = v9->f0x18_16;
            if (v11 == 0) {
                return v10;
            }
            v12 = (void *)v9->f0x10_64;
            v13 = (uint32_t)v11 << 3;
            v14 = 0;
            for (;;) {
                v15 = *(ptr_u *)(((char *)(v12)) + v14);
                if (v15 == NULL) goto continue_b11;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 1))(v15, v8)   != 0) {
                    VCALL(v15, 2)(v15, v8);
                }
            continue_b11:
                v14 = v14 + 8;
                if (v13 == v14) {
                    return v10;
                }
            }
        continue_b13:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b14:
        v2 = (struct s_140568900_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return 0;
}

uint64_t class_1465428e0::vf2(uint64_t a2)
{
    uint16_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        return v1;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(this->f0x8_64 + (v2 << 3));
        if (v4 == NULL) goto continue_b5;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   != 0), 0)) {
            return VCALL(v4, 2)(v4, a2);
        }
        v3 = this->f0x10_16;
    continue_b5:
        v2 = v2 + 1;
    } while (v2 < (uint16_t)v3);
    return v3;
}

int32_t class_1465c9220::vf1(struct s_14004dc20_0 *a2)
{
    struct s_140568a50_32 *v1;
    void *v2, *v4;
    struct s_14014b540_0 *v3;
    struct class_146600350 *v5;

    v1 = (struct s_140568a50_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)sub_144e58940(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (VCALL(v2, 21)(v2)   == 0) {
        return 0;
    }
    v3 = (struct s_14014b540_0 *)VCALL(v2, 21)(v2);
    if ((uint8_t)sub_14014b540(v3, this->f0xc_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140568bc0(v1, this->f0x8_32 == 1) == 0) {
        return 0;
    }
    v4 = (void *)sub_144f12500(v1->f0x9c_32);
    if (v4 != NULL) {
        if ((uint8_t)sub_145214910(v4, (uint8_t)(this->f0x8_32 == 0 ? (uint32_t)7 : 13), 0) == 2) {
            return 0;
        }
    }
    v5 = (struct class_146600350 *)this->f0x10_64;
    if (v5 != NULL) {
        if ((uint8_t)sub_14519fae0(v5, ((struct s_1400704c0_1 *)(a2))) == 0) {
            return 0;
        }
    }
    return 1;
}

int32_t class_1465c9200::vf1(struct s_14004dc20_0 *a2)
{
    struct s_140568b30_32 *v1;
    struct s_145247300_0 *v2;
    struct s_140568b30_33 *v3;
    struct s_140568b30_34 *v4;
    struct class_146600350 *v5;

    v1 = (struct s_140568b30_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145247300_0 *)sub_144f12500(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140568b30_33 *)sub_145247300(v2);
    if (__builtin_expect(!!(*(uint64_u *)&g_14abbef18 != (uint64_t)v3), 0)) {
        if ((uint8_t)sub_1430c32d0(v3, 10, v3->f0x88_32) != 0) {
            return 0;
        }
    } else {
        v4 = (struct s_140568b30_34 *)v3->f0x18_64;
        if (v4 == NULL || (v4->f0x1_8 & 4) != 0) {
            return 0;
        }
    }
    v5 = (struct class_146600350 *)this->f0x18_64;
    if (v5 != NULL) {
        if ((uint8_t)sub_14519fae0(v5, ((struct s_1400704c0_1 *)(a2))) == 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_140568bc0(struct s_140568bc0_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1, v3;
    struct s_140568bc0_32 *v2;
    struct s_140568bc0_33 *v4;
    struct s_1409c9560_2 *v5;
    struct s_140568bc0_34 *v6;
    struct s_140568bc0_35 *v7;
    struct s_1409c9560_3 *v8;
    struct s_140568bc0_36 *v9;
    uint64_t v10, v13;
    struct s_140568bc0_37 *v11;
    struct s_140568bc0_38 *v12;
    void *v14;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140568bc0_32 *)sub_144f3a1d0(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v2 == NULL || v2->f0x17c0_8 != 1), 1)) {
        return v3;
    }
    v4 = (struct s_140568bc0_33 *)sub_141b9a130(((struct s_1401eb240_34 *)(((char *)((void *)v2)) + 5160)), v1);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v6 = (struct s_140568bc0_34 *)v4->f0x78_64;
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct s_1409c9560_2 *)v6->f0x28_64;
        }
    }
    v7 = (struct s_140568bc0_35 *)sub_141b9a130(((struct s_1401eb240_34 *)(((char *)((void *)v2)) + 5176)), a1->f0x9c_32);
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        v9 = (struct s_140568bc0_36 *)v7->f0x78_64;
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v8 = (struct s_1409c9560_3 *)v9->f0x28_64;
        }
    }
    if (v5 == NULL) {
        return v3;
    }
    v10 = sub_1413a8e60(a1, v5, v8, 0x981f195b, 1);
    if (v10 == 0) {
        return v3;
    }
    v11 = (struct s_140568bc0_37 *)sub_1403744e0(((void *)(v10)));
    if (v11->f0x8_16 == 0) {
        return v3;
    }
    v12 = (struct s_140568bc0_38 *)v11->f0x0_64;
    v13 = sub_1401ebf30(v12->f0x0_32, v12->f0x4_32);
    if (v13 != 0) {
        v14 = (void *)(v13 + 24);
        if (__builtin_expect(!!((((uint8_t)sub_145272f60(v14, 4, 3) ^ 1) | a2) == 1), 1)) {
            if (__builtin_expect(!!(((uint8_t)sub_145272f60(v14, 4, 2) & a2) == 0), 1)) {
                return v3;
            }
        }
        v3 = 0;
    }
    return v3;
}

uint64_t class_1465d1fc0::vf8(struct s_140001440_32 *a2, void *a3)
{
    uint32_t v1, v9;
    struct s_140568cf0_32 *v2;
    struct s_144ec2da0_0 *v3;
    struct s_140568cf0_33 *v4;
    uint128_t v5, v13, v14, v20;
    float v6, v8, v15, v16, v17, v18, v19, v21;
    bool v7;
    uint64_t v10, v12;
    struct s_140264ac0_0 *v11;
    uint8_t local_61;
    uint32_t local_60;
    uint32_t local_5c;

    v1 = a2->f0x9c_32;
    v2 = (struct s_140568cf0_32 *)sub_1450572a0(v1);
    v3 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
    if (__builtin_expect(!!(v2 == NULL || v3 == NULL), 0)) {
        return (uint64_t)v3;
    }
    v4 = (struct s_140568cf0_33 *)sub_140568ed0(((void *)(this->f0x30_64)));
    if ((v2->f0x10_8 & 4) == 0) {
        v5 = 0;
    } else {
        v5 = sub_144ec2d60(v3);
    }
    v6 = this->f0x58_f32;
    v7 = f32_unordered(as_f32((uint32_t)v5), v6);
    if (f32_lessgreater(as_f32((uint32_t)v5), v6) || v7) {
        v8 = v6 - as_f32((uint32_t)v5);
        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8) >= v4->f0x14_f32) {
            v9 = *(uint32_u *)&g_14abbef40;
            if (v9 > this->f0x5c_32 + v4->f0x18_32) {
                v10 = sub_144e6ea40(*(uint32_u *)(this->f0x18_64 + 156));
                if (v10 != 0) {
                    v11 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v10)));
                    local_61 = 1;
                    sub_140264ac0(v11, 0x8d2a1691, &local_61, 2);
                }
                this->f0x5c_32 = v9;
            }
        }
        this->f0x58_32 = v5;
    }
    v12 = sub_140a61c90(*(uint32_u *)(this->f0x18_64 + 156), 0x2fa32d29);
    if ((uint32_t)v12 == v4->f0x24_32) {
        local_5c = 0;
        local_60 = 0x3f800000;
        VCALL(a3, 5)(a3, this->f0x38_32, &local_5c, &local_60);
        if (v4->f0x20_8 != 1) {
            v13 = ((uint128_t (*)(FD_ANYARGS))sub_144ec2d60)(v3,   &v12);
            v14 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
            v15 = f32_max_x86(as_f32((uint32_t)v14), as_f32((uint32_t)v13));
            v16 = as_f32(local_5c);
            v17 = as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 < v16), 0, 32), (uint128_t)as_u32(v16), (uint128_t)as_u32(f32_min_x86(as_f32(local_60), v15))));
        } else {
            v18 = as_f32(local_60);
            v19 = as_f32(local_5c);
            v20 = ((uint128_t (*)(FD_ANYARGS))sub_144ec2d60)(v3,   &v12);
            v21 = f32_fma(as_f32((uint32_t)v20), 0.5f, 0.5f);
            v17 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21))), v18 - v19, v19);
        }
    } else {
        v17 = as_f32(this->f0x50_32);
    }
    this->f0x4c_32 = as_u32(v17);
    return v12;
}

void *sub_140568ed0(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0x7651d790)   != 0 ? a1 : NULL;
}

uint64_t class_1463a02f0::vf13(uint32_t a2)
{
    uint32_t v1, v2, v8, v10, v11;
    uint64_t v3, v6, v7;
    uint16_t v4;
    void *v5, *v9;

    v1 = this->f0x28_16;
    v2 = a2 - v1;
    if (__builtin_expect(!!(a2 < v1), 0)) {
        v3 = *(uint64_u *)(this->f0x20_64 + ((uint64_t)a2 << 3));
    } else {
        v4 = this->f0x18_16;
        if (__builtin_expect(!!(v4 != 0), 1)) {
            v5 = (void *)this->f0x10_64;
            v6 = (uint32_t)v4 << 3;
            v7 = 0;
            v8 = v2;
            for (;;) {
                v9 = *(ptr_u *)(((char *)(v5)) + v7);
                v10 = ((uint32_t (*)(FD_ANYARGS))VCALL(v9, 9))(v9, 0);
                v11 = v2 - v10;
                if (v2 < v10) break;
                v7 = v7 + 8;
                if (v6 == v7) {
                    return 0;
                }
                v2 = v11;
                v8 = v11;
            }
            return VCALL(v9, 13)(v9, v8);
        }
        v3 = 0;
    }
    return v3;
}

int8_t class_1465c8430::vf13()
{
    struct s_144db7a60_0 *v1;
    struct s_140568f90_32 *v2;
    uint64_t v3;
    struct s_14017c310_0 *v4;
    struct s_140568f90_33 *v5;
    struct s_140568f90_34 *v6;
    struct s_140825d20_0 *v7;
    float v8, v9, v10, v11, v13, v15, v22;
    uint128_t v12, v14, v16, v17, v18, v19, v20, v21, v23;
    uint8_t local_3c[16];
    uint64_t local_28;

    v1 = (struct s_144db7a60_0 *)this->f0x10_64;
    v2 = (struct s_140568f90_32 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144e6ea40(v2->f0x9c_32);
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v3)));
    v5 = (struct s_140568f90_33 *)sub_14523f890(v1);
    *(uint64_u *)&local_3c[8] = 0x8000000000000000;
    v6 = (struct s_140568f90_34 *)sub_141439750(((struct class_14633aab0 *)(v5->f0x50_64)), 0xab684e0, ((struct s_140003340_34 *)(local_3c)));
    if (v6 == NULL) {
        sub_14017c310(v4, 0x6fea671c, ((char *)((void *)this)) + 48, 2);
        return 1;
    }
    sub_144debac0(&local_28, ((void *)(sub_144d9e2f0(v6, 0xab684e0))));
    v7 = (struct s_140825d20_0 *)local_28;
    if ((uint8_t)sub_144debeb0(((struct s_140088f00_0 *)(v7))) == 0) {
        sub_14017c310(v4, 0x6fea671c, ((char *)((void *)this)) + 48, 2);
        return 1;
    }
    if ((uint32_t)sub_140825d20(v7) < 2) {
        sub_14017c310(v4, 0x6fea671c, ((char *)((void *)this)) + 48, 2);
        return 1;
    }
    v8 = *(float_u *)&local_3c[8];
    v9 = v6->f0x48_f32;
    v10 = v6->f0x4c_f32;
    if (__builtin_expect(!!(0.0f > *(float_u *)&local_3c[12] || !(v10 >= v9)), 1)) {
        if (v9 > v10) {
            v11 = v10 + 1.0f;
            if (!(v10 > v8)) {
                v12 = (uint128_t)as_u32(v8);
            } else {
                v12 = (uint128_t)as_u32(v8 + 1.0f);
            }
        } else {
            v12 = (uint128_t)as_u32(v8);
            v11 = v10;
        }
        if (as_f32((uint32_t)v12) >= v9 && v11 >= as_f32((uint32_t)v12)) {
            v13 = v11 - v9;
            if (v13 != 0.0f) {
                v14 = insert128(v12, as_u32((as_f32((uint32_t)v12) - v9) / v13), 0, 32);
                sub_144dec240(v7, ((char *)((void *)this)) + 48, v14);
                sub_14017c310(v4, 0x6fea671c, ((char *)((void *)this)) + 48, 2);
                return 1;
            }
        }
        v15 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v9 <= v10), (uint128_t)as_u32(v9), (uint128_t)as_u32(v9 + 1.0f))) + v10) * 0.5f;
        if (__builtin_expect(!!(!(v10 >= v9)), 1)) {
            v16 = (uint128_t)as_u32(v8);
            v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v8 < v9), (uint128_t)as_u32(v8), v16);
            v18 = insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < v15), 0, 32) & 0x3f800000;
        } else {
            v19 = (uint128_t)as_u32(v8 + 1.0f);
            v20 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v8 < v9), (uint128_t)as_u32(v8), v19);
            v18 = insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < v15), 0, 32) & 0x3f800000;
        }
        sub_144dec240(v7, ((char *)((void *)this)) + 48, v18);
    } else if (v9 > v8) {
        v21 = 0;
        sub_144dec240(v7, ((char *)((void *)this)) + 48, v21);
    } else {
        v22 = v10 - v9;
        v23 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < v8), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v22 == 0.0f), 0x3f800000, (uint128_t)as_u32((v8 - v9) / v22)));
        sub_144dec240(v7, ((char *)((void *)this)) + 48, v23);
    }
    sub_14017c310(v4, 0x6fea671c, ((char *)((void *)this)) + 48, 2);
    return 1;
}

int8_t sub_140569190(struct s_140569190_0 *a1)
{
    uint32_t v1;
    struct s_140569190_33 *v2;
    uint8_t v3;
    int64_t v4;
    uint64_t v5, v11, v13, v15;
    float v6, v8, v9, v10, v12, v14;
    struct s_140140130_0 *v7;
    uint32_t local_3c;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_140569190_33 *)sub_140569300(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)&g_14abbef40 - a1->f0x518_32;
        v5 = sub_144e6ea40(v1);
        if (v5 == 0) {
            v6 = 0.0f;
        } else {
            v7 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v5)));
            local_3c = 0;
            if ((uint8_t)sub_140140130(v7, 0x192b7b84, &local_3c) == 0) {
                v6 = 0.0f;
            } else {
                v6 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - local_3c) * 0.001f;
            }
        }
        v8 = a1->f0x520_f32;
        v9 = v2->f0x2c_f32;
        if (__builtin_expect(!!(v8 == 0.0f), 0)) {
            v10 = v2->f0x30_f32;
            v11 = *(uint64_u *)&g_146df5b88;
            v12 = f32_fma(v9 - v10, 0.5f, v9);
            v13 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
            *(uint64_u *)&g_146df5b88 = v13;
            a1->f0x520_f32 = f32_fma((float)(int32_t)((uint32_t)v13 & 0x7fff), (v10 - v12) * 3.051851e-5f, v12);
        }
        if (__builtin_expect(!!(v9 > a1->f0xd4_f32), 0)) {
            v3 = 0;
        } else {
            v14 = (float)v4 * 0.001f;
            if (v9 > v14 || v9 + v9 > v6) {
                v3 = 0;
            } else {
                ((void (*)(FD_ANYARGS))sub_14056b5e0)(a1->f0x10_64,   &v15);
                v3 = (v14 > a1->f0x520_f32) & (uint8_t)v15;
            }
        }
    }
    return v3;
}

void *sub_140569300(uint32_t a1)
{
    struct s_140569300_33 *v1;
    void *v2;

    v1 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(a1))) + 3792)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x60_64;
    }
    return v2;
}

void sub_140569330(struct class_1465c8b40 *a1, struct class_1462f7170 *a2, struct s_140569330_2 *a3)
{
    uint64_t v1, v2, v12, v33, v40, v71, v75, v90, v91, v92, v93, v95, v108;
    struct s_140569330_32 *v3;
    struct s_140569330_33 *v4;
    float v5;
    uint128_t v6, v20, v21, v22, v23, v24, v27, v28, v29, v30, v34, v35, v36, v37, v38, v39, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v83, v84, v85, v87, v88, v99, v100, v101, v102, v103,
        v107;
    uint32_t v7, v9, v10, v19, v70, v82, v105;
    struct s_140569330_34 *v8;
    void *v11, *v13, *v97;
    struct s_140569330_35 *v14;
    struct s_140569330_37 *v15, *v106;
    uint16_t v16, v17, v18, v31, v32, v94;
    struct s_140569330_38 *v25;
    struct s_140569330_40 *v26;
    v256_t v72, v73, v74, v76, v77, v78, v79, v80;
    struct s_140569330_42 *v81;
    struct s_14017dc60_0 *v86;
    struct s_140569330_45 *v89, *v96, *v98;
    struct s_140569330_44 *v104;
    uint8_t local_fe0[56];
    uint8_t local_fa8[64];
    uint8_t local_f68[40];
    uint8_t local_f40[1320];
    uint8_t local_a18[183];
    uint8_t local_958[40];
    uint8_t local_930[1133];
    uint8_t local_4b8[176];
    uint8_t local_408[224];
    uint8_t local_328[572];

    if (a1->f0x58_32 == 3) {
        return;
    }
    v1 = sub_1450e1ce0(a3->f0x9c_32, ((struct s_1400016d0_33 *)(a2)), 1, 1, 0);
    v2 = sub_140566f90((uint32_t)v1, a3, 0, 0, 0);
    if ((uint32_t)v2 == -1) {
        return;
    }
    v3 = (struct s_140569330_32 *)sub_14096f9f0(a3, (uint32_t)v2);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x18_32 - 4 < 3) {
        return;
    }
    if ((uint8_t)sub_1412b1f70((uint8_t)v3->f0x58_32, v3->f0xb8_32) == 0) {
        return;
    }
    v4 = (struct s_140569330_33 *)v3->f0x8_64;
    v5 = v4->f0x8_f32;
    v6 = ~(uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)(v6 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v6))) {
        return;
    }
    v7 = v4->f0x30_32;
    if ((uint8_t)sub_144fd0040(a3, v7) == 0) {
        return;
    }
    v8 = (struct s_140569330_34 *)sub_144e25990(a3->f0x9c_32);
    if (v8 == NULL) {
        return;
    }
    sub_144e25ab0(((struct class_146208640 *)(v8->f0x18_64)), ((struct s_1402c5990_0 *)(local_fe0)), v7);
    v9 = *(uint32_u *)local_fe0;
    if (v9 == 0) {
        return;
    }
    v10 = v9 >> 16;
    v11 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v12 = (uint32_t)(uint16_t)v9 << 4;
    v13 = ((char *)(v11)) + v12;
    if (*(uint16_u *)(((char *)(v13)) + 8) != (uint16_t)(v9 >> 16)) {
        return;
    }
    v14 = ((struct s_140569330_35 *)(*(ptr_u *)v13));
    if (v14 == NULL) {
        return;
    }
    v15 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v14->f0x8_64 + 32)));
    if (v15 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v15->f0x10_8 != 6), 1)) {
        v16 = v10;
    } else {
        v17 = *(uint16_u *)&local_fe0[4];
        if (v17 != 0xfffe) {
            v18 = (uint16_t)sub_1403dc2f0(v14, v17);
            if (v18 == 0xffff || v18 >= v15->f0x9a_16) {
                return;
            }
            v15 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v15->f0x70_64 + ((uint64_t)v18 << 3))));
            if (v15 == NULL) {
                return;
            }
            v11 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v16 = *(uint16_u *)(((char *)(v11)) + v12 + 8);
        } else {
            v16 = v10;
        }
    }
    v19 = v3->f0x18_32;
    v20 = *(uint128_t *)(((char *)((void *)a3)) + (v19 != 1 ? (uint64_t)((uint32_t)(v19 != 2) << 4) + 80 : 64));
    if (v16 != (uint16_t)(v9 >> 16)) {
        v21 = 0;
        v22 = u128(0x3f800000, 0x0);
        v23 = 0x3f800000;
        v24 = 0x3f80000000000000;
    } else {
        v25 = ((struct s_14002eb40_35 *)(*(ptr_u *)(((char *)(v11)) + v12)));
        if (v25 == NULL) {
            v21 = 0;
            v22 = u128(0x3f800000, 0x0);
            v23 = 0x3f800000;
            v24 = 0x3f80000000000000;
        } else {
            v26 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v25->f0x8_64 + 32)));
            if (__builtin_expect(!!(v26 == NULL || v26->f0x10_8 != 6), 0)) {
                v27 = 0x3f800000;
                v28 = 0x3f80000000000000;
                v29 = u128(0x3f800000, 0x0);
                v30 = 0;
            } else {
                v31 = *(uint16_u *)&local_fe0[4];
                if (v31 == 0xfffe) {
                    v27 = 0x3f800000;
                    v28 = 0x3f80000000000000;
                    v29 = u128(0x3f800000, 0x0);
                    v30 = 0;
                } else {
                    v32 = (uint16_t)sub_1403dc2f0(v25, v31);
                    if (v32 == 0xffff || v32 >= v26->f0x9a_16) {
                        v27 = 0x3f800000;
                        v28 = 0x3f80000000000000;
                        v29 = u128(0x3f800000, 0x0);
                        v30 = 0;
                    } else {
                        v33 = v26->f0x78_64 + ((uint32_t)v32 << 6);
                        v27 = *(uint128_t *)v33;
                        v28 = *(uint128_t *)(v33 + 16);
                        v29 = *(uint128_t *)(v33 + 32);
                        v30 = *(uint128_t *)(v33 + 48);
                    }
                }
            }
            v34 = *(uint128_t *)(((char *)((void *)v25)) + 128);
            v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v36 = v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v34);
            v37 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v38 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v37, v37);
            v39 = v_fround_rtz32x4(v_fmul32x4(v36, v38));
            v40 = v_truncsats32to16x4(v_ftosi_rtz32x4(v39));
            v41 = ((uint128_t)v40 << 64) | v40;
            v42 = v_shuffle32x4(v_shuffle32x4(v36, v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), v36), 4, 5, 2, 3), v41, 0, 1, 2, 4);
            v43 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = rsqrtps(v45);
            v47 = *(uint128_t *)(((char *)((void *)v25)) + 80);
            v48 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v25)) + 96), 4, 5, 6, 3);
            v49 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v45, v_fmul32x4(v46, v46)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v45);
            v50 = rcpps(v49);
            v51 = v_select32x4(v_fcmp_oeq32x4(v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v49, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50));
            v52 = v_fmul32x4(v27, v51);
            v53 = v_fmul32x4(v28, v51);
            v54 = v_fmul32x4(v51, v29);
            v55 = (uint32_t)v52;
            v56 = (uint32_t)v53;
            v57 = (uint32_t)v54;
            v58 = (uint32_t)v30;
            v59 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v25)) + 112), 4, 5, 6, 3);
            v60 = v_fmuladd32x4(v59, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmuladd32x4(v47, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v42)));
            v61 = v_shuffle32x4(v60, v41, 0, 1, 2, 4);
            v62 = v_fround_rtz32x4(v_fmul32x4(v61, v38));
            v63 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v62));
            v21 = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), v61), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v42), 0, 1, 2, 7);
            v22 = v_shuffle32x4(v_fmuladd32x4(v59, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v47))), 0, 0, 1, 2, 7);
            v23 = v_fmuladd32x4(v59, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v47)));
            v24 = v_shuffle32x4(v_fmuladd32x4(v59, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v48, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v47))), 0, 0, 1, 2, 7);
        }
    }
    *(uint128_t *)local_958 = v20;
    *(uint128_t *)&local_fe0[24] = v21;
    *(v256_u *)local_fa8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_fa8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_fa8 = 0x3f800000;
    *(uint32_u *)&local_fa8[20] = 0x3f800000;
    *(uint32_u *)&local_fa8[40] = 0x3f800000;
    sub_145058cd0(((struct s_140822e30_0 *)(local_fa8)), ((struct s_14001b8c0_0 *)(local_958)), -0.1f);
    v64 = *(uint128_t *)&local_fa8[32];
    v65 = *(uint128_t *)local_fa8;
    v66 = *(uint128_t *)&local_fa8[16];
    v67 = (uint32_t)v22;
    v68 = (uint32_t)v23;
    v69 = (uint32_t)v24;
    *(uint32_u *)&local_408[192] = 0;
    *(uint128_u *)&local_408[200] = 0;
    *(ptr_u *)&local_408[216] = local_328;
    *(uint32_u *)&local_408[208] = 6;
    *(uint64_u *)&local_328[48] = 128;
    *(uint128_t *)&local_fe0[8] = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
    *(uint32_u *)&local_328[568] = 0;
    *(uint128_t *)&local_fe0[40] = v64;
    sub_14544efc0(((struct s_14544efc0_0 *)(local_f68)));
    if (*(uint8_t *)(*(uint64_u *)local_f68 + 30) != 3) {
        memcpy(local_958, local_f68, 1552);
    } else {
        v70 = *(uint32_u *)&local_f68[36];
        *(v256_u *)local_958 = *(v256_u *)local_f68;
        *(uint64_u *)&local_958[32] = 256;
        if (v70 != 0) {
            v71 = (uint64_t)v70 << 2;
            if (v70 >= 257) {
                *(uint32_u *)&local_958[32] = v70;
            }
            memcpy(local_930, local_f40, v71);
            *(uint32_u *)&local_958[36] = v70;
        }
        v72 = *(v256_u *)&local_f40[1024];
        v73 = *(v256_u *)&local_f40[1101];
        v74 = *(v256_u *)&local_f40[1088];
        v75 = *(uint64_u *)&local_f40[1176];
        *(v256_u *)&local_930[1056] = *(v256_u *)&local_f40[1056];
        v76 = *(v256_u *)&local_f40[1144];
        *(v256_u *)&local_930[1101] = v73;
        *(v256_u *)&local_930[1088] = v74;
        *(v256_u *)&local_930[1024] = v72;
        v77 = *(v256_u *)&local_f40[1192];
        *(uint64_u *)&local_4b8[32] = v75;
        *(v256_u *)local_4b8 = v76;
        v78 = *(v256_u *)&local_f40[1224];
        *(v256_u *)&local_4b8[48] = v77;
        v79 = *(v256_u *)&local_f40[1256];
        *(v256_u *)&local_4b8[80] = v78;
        v80 = *(v256_u *)&local_f40[1288];
        *(v256_u *)&local_4b8[112] = v79;
        *(v256_u *)&local_4b8[144] = v80;
        memcpy(local_408, local_a18, 144);
        v81 = ((struct s_140569330_42 *)(*(ptr_u *)&local_a18[144]));
        *(ptr_u *)&local_408[144] = v81;
        if (v81 != NULL) {
            v82 = atomic_add32((uint64_t)&v81->f0x3c_32, 1);
        }
        v83 = *(uint128_u *)&local_a18[152];
        *(uint128_u *)&local_408[167] = *(uint128_u *)&local_a18[167];
        *(uint128_u *)&local_408[152] = v83;
    }
    v84 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v85 = v_fmul32x4(v65, *(uint128_u *)&local_fe0[8]);
    v86 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_a18[144]));
    v87 = v_shuffle32x4(v23, v23, 1, 1, 5, 5);
    *(ptr_u *)local_958 = local_4b8;
    if (v86 != NULL) {
        *(uint128_t *)&local_fe0[8] = v87;
        sub_14017dc60(v86, 1);
        v87 = *(uint128_t *)&local_fe0[8];
    }
    *(ptr_u *)&local_408[200] = ((char *)((void *)a1)) + 56;
    if (__builtin_expect(!!(a1->f0x58_32 == 3), 0)) {
        sub_144e71130(a1->f0x50_32);
        v88 = *(uint128_t *)&local_fe0[24];
        a1->f0x56_16 = 0;
        a1->f0x58_32 = 0;
        v89 = (struct s_140569330_45 *)a1->f0x38_64;
        if (v89 == NULL) goto L_b56;
        memset(v89, 0, (uint32_t)a1->f0x54_16 << 6);
        if (a1->f0x54_16 != 0) {
            v90 = 0;
            v91 = 42;
            do {
                v90 = v90 + 1;
                v92 = a1->f0x38_64 + v91;
                *(uint64_u *)(v92 - 10) = 0xffffffff00000000;
                *(uint8_t *)v92 = 0;
                *(uint16_u *)(v92 - 2) = 0xffff;
                v91 = v91 + 64;
            } while (v90 < a1->f0x54_16);
        }
    }
    v88 = *(uint128_t *)&local_fe0[24];
    v93 = a1->f0x38_64;
    if (__builtin_expect(!!(v93 == 0), 0)) {
    L_b56:
        sub_144ec6720();
        v94 = a1->f0x54_16;
        v95 = (uint32_t)v94 << 6;
        v96 = (struct s_140569330_45 *)sub_144f97130(v95);
        if (v94 != 0 && v96 != NULL) {
            v97 = ((char *)((void *)v96)) + v95;
            v98 = v96;
            do {
                *(v256_u *)(((char *)((void *)v98)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v98 = v256(0, 0, 0, 0);
                v98->f0x20_64 = 0xffffffff00000000;
                v98->f0x28_16 = 0xffff;
                v98 = ((struct s_140569330_45 *)(((char *)((void *)v98)) + 64));
            } while (v98 != v97);
        }
        a1->f0x38_64 = (uint64_t)v96;
        sub_144ec6670();
        a1->f0x5c_8 = 1;
        v93 = a1->f0x38_64;
    }
    v99 = v_fmuladd32x4(v_shuffle64x2(v84, v84, 1, 3), 0x4200000042000000, v88);
    v100 = *(uint128_t *)&local_fe0[40];
    v101 = v_fmuladd32x4(v100, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v66, v87, v_fmul32x4(v65, v_shuffle32x4(v68, v68, 0, 0, 0, 0))));
    v102 = v_fmuladd32x4(v100, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v65, v_shuffle32x4(v69, v69, 0, 0, 0, 0))));
    v103 = v_fmuladd32x4(v100, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v85));
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_958)), ((void *)(v93)), a1->f0x54_16, 0);
    *(ptr_u *)(*(uint64_u *)local_958 + 16) = ((char *)((void *)a1)) + 56;
    v104 = (struct s_140569330_44 *)sub_144febb80(local_958);
    if (v104->f0x140_64 != (uint64_t)v15) {
        v105 = atomic_add32((uint64_t)&v15->f0x3c_32, 1);
        v106 = (struct s_140569330_37 *)v104->f0x140_64;
        if (__builtin_expect(!!(v106 != NULL), 0)) {
            sub_14017dc60(v106, 1);
        }
        v104->f0x140_64 = (uint64_t)v15;
    }
    *(uint128_t *)(((char *)((void *)v104)) + 112) = v101;
    *(uint128_t *)(((char *)((void *)v104)) + 128) = v102;
    *(uint128_t *)(((char *)((void *)v104)) + 144) = v103;
    *(uint128_t *)(((char *)((void *)v104)) + 160) = v99;
    *(uint128_t *)(((char *)((void *)v104)) + 48) = v101;
    *(uint128_t *)(((char *)((void *)v104)) + 64) = v102;
    *(uint128_t *)(((char *)((void *)v104)) + 80) = v103;
    *(uint128_t *)(((char *)((void *)v104)) + 96) = v99;
    v104->f0x15c_32 = 0;
    sub_144f64030(((struct s_140095710_0 *)(local_958)), ((struct s_1400016d0_33 *)(a2)), 0);
    *(uint64_u *)&local_930[1104] = 0x800000;
    *(uint64_u *)&local_930[1096] = 0x2000001e00;
    *(uint64_u *)&local_930[1112] = 8260;
    ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(((struct class_1462f7170 *)(a2))->vf31(), 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v107);
    *(uint32_u *)&local_930[1120] = v107;
    sub_1400d0610(((struct s_140095710_0 *)(local_958)), 0);
    sub_1442fe8d0(a1, a3);
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_408[212] = 0;
    v108 = *(uint64_u *)&local_408[216];
    if ((uint64_t)local_328 != v108 && v108 != 0) {
        sub_144d9c130(v108);
    }
    *(uint32_u *)&local_408[208] = 6;
    *(uint64_u *)&local_408[216] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_958)));
    return;
}

void sub_140569e30(struct s_140569e30_0 *a1, struct s_140569e30_1 *a2)
{
    uint128_t xmm1;
    uint32_t v1, v15, v16;
    uint64_t v2, v4, v5, v7;
    struct s_144fb8950_0 *v3;
    struct s_140569e30_32 *v6;
    void *v8, *v11, *v12, *v13, *v14, *v17;
    struct s_140569e30_33 *v9;
    struct s_144e2d5a0_0 *v10;
    uint8_t local_60[16];
    uint8_t local_50[32];

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = sub_144e63d10(v1);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_144fb8950_0 *)sub_144fab120(v1);
    if (v3 != NULL) {
        if ((uint8_t)sub_144fb8930(v3) != 0) {
            return;
        }
    }
    v4 = sub_14523a4d0(((struct s_1400016d0_33 *)(a2)));
    v5 = sub_140baa7a0(a1->f0x1e0_32, 1000);
    v6 = (struct s_140569e30_32 *)((void * (*)(FD_ANYARGS))sub_144f03110)(v1, 232);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = ((int8_t (*)(FD_ANYARGS))sub_140d29d60)(v6->f0xe0_32, 232);
    }
    if (((((uint8_t)v7 | (uint8_t)v5) ^ 1) | (uint8_t)v4) == 0) {
        v8 = (void *)(v2 + 549);
        *(uint8_t *)v8 = *(uint8_t *)v8 | 8;
    }
    if ((uint8_t)v4 != 0) {
        if ((uint8_t)sub_140baa7a0(a1->f0x1e0_32, 5000) != 0) {
            v9 = (struct s_140569e30_33 *)((void * (*)(FD_ANYARGS))sub_144d9f7c0)(a2->f0x9c_32, 136);
            if (v9 != NULL) {
                if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_144e2caf0)(((char *)((void *)v9)) + 5296, 136)   == 0 || (v9->f0x170_32 & 0x800) != 0 || v9->f0x1610_64 != (uint64_t)a1) {
                    xmm1 = __clobbered_xmm1;
                } else {
                    v10 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v9);
                    if (!(as_f32((uint32_t)sub_144e2d5a0(v10, ((struct s_1400016d0_33 *)(v9->f0x8_64 & 0xfffffffffffffff0)), local_50, 0, 0)) > 0.001f)) {
                        xmm1 = __clobbered_xmm1;
                    } else {
                        sub_14004f4b0(v9);
                        xmm1 = __clobbered_xmm1;
                    }
                }
            }
        }
    }
    if ((uint8_t)v5 != 0) {
        if ((uint8_t)sub_143988970(a1->f0x8_64) != 0) {
            a1->f0x1e4_32 = 0xbf000000;
        }
    }
    if ((uint8_t)sub_140baa7a0(a1->f0x1e0_32, 0) != 0) {
        v11 = (void *)(v2 + 567);
        *(uint8_t *)v11 = *(uint8_t *)v11 | 0x10;
    } else if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144f874e0)(a2->f0x9c_32, 0)   != 0) {
        v12 = (void *)(v2 + 567);
        *(uint8_t *)v12 = *(uint8_t *)v12 | 0x10;
    } else if ((uint8_t)sub_144ead8e0(((struct s_1400016d0_33 *)(a2)), 0) == 0) {
        v13 = (void *)(v2 + 567);
        xmm1 = __clobbered_xmm1;
        *(uint8_t *)v13 = *(uint8_t *)v13 & 0xef;
    } else {
        xmm1 = __clobbered_xmm1;
        v14 = (void *)(v2 + 567);
        *(uint8_t *)v14 = *(uint8_t *)v14 | 0x10;
    }
    v15 = a1->f0x1e0_32;
    if ((uint8_t)sub_140baa7a0(v15, 0) == 0) {
        v16 = v15;
    } else {
        v17 = (void *)(v2 + 545);
        *(uint8_t *)v17 = *(uint8_t *)v17 | 0x20;
        v16 = a1->f0x1e0_32;
    }
    if ((uint8_t)sub_142fd5d50(a2, insert128(xmm1, as_u32((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v16) * 0.001f), 0, 32), a1->f0x1e4_32) != 0) {
        *(ptr_u *)local_50 = local_60;
        *(ptr_u *)&local_50[8] = (void *)sub_1439889d0;
        *(ptr_u *)local_60 = a1;
        *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_60[8] = a2;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
    }
    return;
}

void sub_14056a060(struct s_14056a060_0 *a1, struct s_14056a060_1 *a2)
{
    uint32_t v1, v2, v11, v14, v25, v26, v27, v33;
    struct s_14056a060_32 *v3;
    uint64_t v4, v5, v12, v28, v29, v34;
    void *v6;
    struct s_1401ff510_0 *v7;
    uint128_t v8, v9, v20;
    struct s_14056a060_40 *v10;
    float v13, v15, v16, v17, v18, v19, v21, v22, v23, v24;
    struct s_14056a060_37 *v30;
    struct s_14024c4a0_0 *v31;
    struct s_14056a060_38 *v32;
    uint32_t local_78;
    uint8_t local_74[8];
    uint32_t local_6c;

    v1 = a2->f0x9c_32;
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = (struct s_14056a060_32 *)sub_144d9f7c0(v1);
    if (v3->f0x62f9_8 != 1) {
        return;
    }
    v4 = sub_144e6ea40(v1);
    if (v4 == 0) {
        return;
    }
    v5 = ((uint64_t)(((char *)(sub_144f12500(v1))) + 48));
    v6 = *(ptr_u *)v5;
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f12550(v6, 0) == 0), 1)) {
        return;
    }
    v7 = (struct s_1401ff510_0 *)sub_144e6e9f0(((void *)(v4)));
    v8 = sub_1401ff510(v7, 0xd2b58014);
    v9 = sub_1401ff510(v7, 0x46927110);
    if (a1->f0x2fc_32 > v2) {
        if (!(a1->f0x370_f32 >= as_f32((uint32_t)v8)) && !(as_f32((uint32_t)v8) > a1->f0x374_f32)) goto L_b7;
    }
    a1->f0x2fc_32 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)sub_1419514f0(v8, v9, ((char *)((void *)a1)) + 880, ((char *)((void *)a1)) + 884)) * 1000.0f) + v2;
    v10 = (struct s_14056a060_40 *)sub_1411b34c0(*(uint32_u *)(a1->f0x10_64 + 156));
    v11 = v10->f0x149c_32;
    if (__builtin_expect(!!(v11 == 0), 1)) {
        v12 = 6;
    } else {
        if (__builtin_expect(!!(v11 == 5), 0)) {
            v13 = v10->f0x1490_f32;
            if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000))), v13)) {
                v12 = 6;
                goto L_b32;
            }
        }
        v12 = 1;
    }
L_b32:
    sub_1456c8970(a1, v12, 2);
L_b7:
    v14 = a1->f0x54c_32;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        sub_1456c8b20(a1, v14, a1->f0x550_32);
        a1->f0x54c_32 = 0;
    }
    if (a1->f0x2f0_32 - 1 < v2) {
        v15 = *(float_u *)&g_1492de688;
        if (__builtin_expect(!!(as_f32((uint32_t)v8) > 0.0f), 0)) {
            v16 = *(float_u *)&g_1492de690;
            v17 = f32_min_x86(v15, v16);
            v18 = f32_fma(as_f32((uint32_t)v8), v16 - v15, v15);
            v19 = *(float_u *)&g_1492de694;
            v20 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 < v17), (uint128_t)as_u32(v17), (uint128_t)as_u32(f32_min_x86(f32_max_x86(v16, v15), v18)));
            v21 = *(float_u *)&g_1492de68c;
            v22 = f32_fma(as_f32((uint32_t)v8), v19 - v21, v21);
            if (!(v19 > v21)) {
                v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v22 < v19), (uint128_t)as_u32(v19), (uint128_t)as_u32(f32_min_x86(v21, v22))));
            } else {
                v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v22 < v21), (uint128_t)as_u32(v21), (uint128_t)as_u32(f32_min_x86(v19, v22))));
            }
        } else {
            v20 = (uint128_t)as_u32(v15);
            v23 = *(float_u *)&g_1492de68c;
        }
        v24 = f32_fma(as_f32((uint32_t)v9), -0.75f, 1.0f);
        a1->f0x2f0_32 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)sub_14503ff50(insert128(v20, as_u32(as_f32((uint32_t)v20) * v24), 0, 32), v23 * v24)) * 1000.0f) + v2;
        sub_1404b8950(v7, 0xb67c1bce, ((void *)(&g_1463d5168)), 10);
    }
    v25 = *(uint32_u *)(((char *)(sub_144f124c0(((void *)(*(uint64_u *)v5)), 0))) + 776);
    if ((uint8_t)sub_14056a4b0(v25) == 0) {
        sub_14056a4c0(a1, a2);
        v26 = *(uint32_u *)(((char *)(sub_144f124c0(((void *)(*(uint64_u *)v5)), 0))) + 776);
        if ((uint8_t)sub_14056a4b0(v26) == 0) {
            return;
        }
    }
    if (a1->f0x428_64 == 0) {
        return;
    }
    v27 = *(uint32_u *)*(uint64_u *)(v3->f0xed0_64 + 72);
    if ((uint8_t)sub_140bb2b10(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 776))) == 0 || v27 == 0) {
        return;
    }
    *(uint32_u *)&local_74[4] = v2 + 1000;
    v28 = 0;
    do {
        if ((uint32_t)v28 == 0 || (uint32_t)v28 == 3) goto continue_b26;
        v29 = (uint64_t)a1 + (v28 << 2) + 752;
        if (*(uint32_u *)v29 - 1 >= v2) goto continue_b26;
        *(uint32_u *)local_74 = 0;
        sub_1430972c0(&local_6c, (uint32_t)v28, local_74);
        v30 = (struct s_14056a060_37 *)a1->f0x428_64;
        v31 = (struct s_14024c4a0_0 *)sub_142bcbc90(((void *)(v30->f0x188_64)), v30->f0x190_32);
        if (v31 == NULL) goto continue_b26;
        local_78 = 0;
        if ((uint8_t)sub_140434c00(v31, &local_78, 1) == 0) goto continue_b26;
        v32 = (struct s_14056a060_38 *)sub_1403854c0(v31, &local_78);
        if (v32 != NULL) {
            v33 = f32_to_i64_trunc(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v32, 4))(v32)) * 1000.0f);
            v34 = sub_140e4d270(0, 3000);
            *(uint32_u *)v29 = (uint32_t)v34 + *(uint32_u *)&local_74[4] + v33;
            sub_1402f0750(((struct class_14633aab0 *)(a1->f0x428_64)), *(uint32_u *)local_74);
            sub_140b9df60(((struct class_14633aab0 *)(a1->f0x428_64)), local_6c, v32);
        }
    continue_b26:
        v28 = v28 + 1;
    } while (v27 != v28);
    return;
}

int32_t sub_14056a4b0(uint32_t a1)
{
    return (a1 >> 18) & 1;
}

void sub_14056a4c0(struct s_14056a4c0_0 *a1, struct s_14056a4c0_1 *a2)
{
    struct s_142bc8e70_0 *v1, *v11;
    struct s_145992e30_0 *v2;
    struct s_14056a4c0_33 *v3;
    uint32_t v4;
    uint16_t v5;
    void *v6, *v9;
    uint64_t v7, v8, v10;
    struct s_145992e30_0 *v12;
    uint32_t local_40;
    uint32_t local_3c;

    if ((uint8_t)((struct class_1463c1270 *)((struct class_1463c1270 *)a1))->vf161() != 0) {
        return;
    }
    v1 = (struct s_142bc8e70_0 *)a1->f0x428_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_1430972f0(*(uint32_u *)(a1->f0x10_64 + 156), v1) != 0) {
            v2 = (struct s_145992e30_0 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(a2->f0x9c_32))) + 48))), 0);
            sub_1431b0860(v2, v1, 0.25f); return;
        }
    } else {
        v3 = ((struct s_14056a4c0_33 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(a2->f0x9c_32))) + 3792)));
        if (__builtin_expect(!!(v3 == NULL || v3->f0x48_64 == 0), 1)) {
            return;
        }
        v4 = v3->f0x38_32;
        v5 = (uint16_t)v4 < 4 ? v4 : 4;
        if ((uint16_t)v4 == 0 || a1->f0x30c_32 == 0) {
            return;
        }
        if ((uint8_t)sub_140bb2b10(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 776))) == 0) {
            return;
        }
        v6 = ((char *)((void *)a1)) + 984;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v3->f0x28_64,   &v7);
        local_3c = v7;
        sub_1408e2260(v6, &local_3c);
        sub_1402104d0(((struct class_146657060 *)(v6)), ((struct s_1400016d0_33 *)(a2)), &local_3c, 0);
        v8 = 0;
        do {
            v9 = (void *)sub_143097340((uint32_t)v8);
            v10 = v8 << 2;
            local_40 = *(uint32_u *)(v3->f0x30_64 + v10);
            sub_140210b40(((struct class_14633aab0 *)(a1->f0x428_64)), &local_40, v9);
            *(uint32_u *)(((char *)((void *)a1)) + v10 + 752) = 1;
            v8 = v8 + 1;
        } while (v5 != v8);
        v11 = (struct s_142bc8e70_0 *)a1->f0x428_64;
        if ((uint8_t)sub_1430972f0(*(uint32_u *)(a1->f0x10_64 + 156), v11) != 0) {
            v12 = (struct s_145992e30_0 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(a2->f0x9c_32))) + 48))), 0);
            sub_1431b0860(v12, v11, 0.25f);
        }
    }
    return;
}

int8_t class_1463c1270::vf161()
{
    struct s_14056a660_33 *v1;
    struct s_14056a660_34 *v2;
    uint64_t v3;

    v1 = (struct s_14056a660_33 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_14056a660_34 *)v1->f0x6e70_64;
        if (v2 != NULL) {
            v3 = sub_14118ae20(((struct s_14118ae20_0 *)(v2->f0x48_64)));
            if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

uint64_t sub_14056a6a0(void *a1, struct s_14056a6a0_1 *a2, uint32_t a3)
{
    int64_t v1;
    uint64_t v2, v5;
    void *v3;
    struct s_14056a6a0_32 *v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v51, v52, v53, v54, v56, v58, v59, v60;
    uint32_t v50;
    float v55;
    bool v57;
    uint8_t local_f8[64];
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a3;
    if ((uint8_t)sub_14056ab60(a2, a3) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (void *)sub_144db62b0(a2);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    *(uint64_u *)local_f8 = 0x3f800000;
    *(uint64_u *)&local_f8[8] = 0;
    *(uint64_u *)&local_f8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[32] = 0;
    *(uint64_u *)&local_f8[40] = 0x3f800000;
    *(uint128_t *)&local_f8[48] = 0;
    v4 = (struct s_14056a6a0_32 *)sub_1451edd10(a2, a3);
    v5 = ((uint64_t (*)(FD_ANYARGS))sub_140970500)(v3, v4, a3,   &v6);
    if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
        v7 = v_shuffle32x4(v6, (uint128_t)v4->f0x60_32, -1, -1, 4, -1);
        v8 = v_fmul32x4(v7, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v9 = (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v10 = v_ftosi_rtz32x4(v_fadd32x4(v8, v9));
        v11 = v_sitof32x4(v10);
        v12 = v10 & u128(0x100000001, 0x100000001);
        v13 = v_fmuladd32x4(v11, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v7));
        v14 = v_fmul32x4(v13, v13);
        v15 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v16 = v_fmuladd32x4(v_fmul32x4(v13, v14), v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v13);
        v17 = v_select32x4(v_eq32x4(v12, 0), v16, v15);
        v18 = v_select32x4(v_sub32x4(0, v12), v16, v15);
        v19 = v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
        v20 = v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
        v21 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
        v22 = v_shuffle32x4(v20, v19, 2, 6, 3, 7);
        v23 = (uint32_t)v19;
        v24 = (uint32_t)v20;
        v25 = v_fmul32x4(v22, v_shuffle32x4(v20, v21, 1, 1, 5, 4));
        v26 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v27 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        v28 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v29 = *(uint128_t *)(((char *)((void *)a2)) + 96);
        v30 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v34 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32);
        v35 = rcpps(v34);
        v36 = v_select32x4(v_fcmp_oeq32x4(v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35));
        v37 = v_fmul32x4(v25, v36);
        v38 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v21, v20, 2, 6, 3, 7), 0, 0, 1, 2, 7), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v19, v20, 1, 1, 5, 4), v22), v_shuffle32x4(v23, v23, 0, 0, 0, 0))), v36);
        v39 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v26, v_shuffle32x4(v29, v26, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)(((char *)((void *)v4)) + 80));
        v40 = (uint32_t)v37;
        v41 = (uint32_t)v38;
        v42 = (uint32_t)v39;
        v43 = v_fmuladd32x4(v29, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmuladd32x4(v27, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v28)));
        v44 = v_shuffle32x4(v43, v28, 0, 1, 2, 7);
        v45 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)&local_f8[16] = v_shuffle32x4(v_fmuladd32x4(v29, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v27))), v_fadd32x4(v34, 0xbf800000), 0, 1, 2, 4);
        v46 = v_fround_rtz32x4(v_fmul32x4(v44, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v45, v45)));
        v47 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
        v48 = v_shuffle32x4(v_shuffle32x4(v43, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v44), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v28), 0, 1, 2, 7);
        v49 = v_fmuladd32x4(v29, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v27)));
    } else {
        v50 = (uint32_t)sub_140970550(v3, a3);
        if (v50 == -1) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2, v1, v1)   == 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v5 = VCALL(a2, 28)(a2, v50, local_f8);
        v49 = *(uint128_t *)local_f8;
        v48 = *(uint128_t *)&local_f8[48];
    }
    local_b8 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_b8, &local_a8);
    v2 = (v5 & 0xffffffffffffff00) | 1;
    v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v52 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v51, v51, 1, 3)), 0x4200000042000000, v_fneg32x4(v48)), local_a8);
    v53 = v_shuffle32x4(v_fmul32x4(v52, v49), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
    v56 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    v57 = v55 > v4->f0x78_f32;
    if (as_f32((uint32_t)v56) > v55 || v57) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v58 = v_shuffle32x4(v_fmul32x4(v52, *(uint128_u *)&local_f8[16]), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v2 = (uint32_t)(v_fcmp_olt32x4(v60, v_shuffle32x4(v56, v56, 1, 1, 3, 3)) | v_fcmp_olt32x4(v_shuffle32x4(v56, v56, 3, 3, 7, 7), v60));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_14056ab60(struct s_144db62b0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint128_t v2, v3;

    if ((uint8_t)sub_1450e1860(a1, a2) != 0) {
        v1 = sub_1451edd10(a1, a2);
        if (v1 != 0) {
            v2 = *(uint128_t *)(v1 + 112);
            if ((v_fcmp_une32x4(v2, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v3 = v_fcmp_ole32x4(0, v_fsub32x4(v_shuffle64x2(v2, v2, 1, 2), v2));
                return (~v_shuffle32x4(v3, v3, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0;
            }
        }
    }
    return 0;
}

struct class_14653e240 *class_1462f7170::vf41(uint8_t a2, uint64_t a3, uint8_t a4, uint64_t x1)
{
    struct s_140c53250_0 *v1;

    ((struct class_1462e6510 *)((struct class_1462e6510 *)this))->vf41(a2, 0, a4);
    v1 = (struct s_140c53250_0 *)sub_144e63d10(this->f0x9c_32);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct class_14653e240 *)(sub_140c53250(v1)));
}

struct class_14653e240 *class_1462f7170::vf40(uint64_t a2, uint64_t a3, uint8_t a4, uint64_t x1)
{
    struct s_140c53250_0 *v1;

    this->f0xb9_8 = 0;
    ((struct class_1462e6510 *)((struct class_1462e6510 *)this))->vf40(a2, 0, a4);
    v1 = (struct s_140c53250_0 *)sub_144e63d10(this->f0x9c_32);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct class_14653e240 *)(sub_140c53250(v1)));
}

void class_146514430::vf6(uint32_t a2, float a3, float a4)
{
    void *v1;

    v1 = ((char *)((void *)this)) + ((uint64_t)a2 << 2);
    *(uint32_u *)(((char *)(v1)) + 240) = *(uint32_u *)(((char *)(v1)) + 264);
    *(float_u *)(((char *)(v1)) + 248) = a3;
    *(float_u *)(((char *)(v1)) + 272) = a4;
    this->f0x8_8 = 1;
    if ((uint8_t)sub_1409014c0(((struct class_146514390 *)(this)), 0) == 0) {
        return;
    }
    sub_140901480(((struct class_146514390 *)(this))); return;
}

void sub_14056acb0(struct s_14056acb0_0 *a1)
{
    struct s_14056acb0_32 *v1;
    struct s_14056acb0_33 *v2;
    float v3, v7, v12, v15;
    uint128_t v4;
    struct s_14056acb0_34 *v5;
    uint32_t v6;
    uint8_t v8;
    bool v9, v13;
    uint64_t v10;
    struct s_1431c7db0_2 *v11;
    struct s_14056acb0_35 *v14;
    uint8_t local_d8[16];
    uint64_t local_a8;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[12];

    v1 = (struct s_14056acb0_32 *)a1->f0x10_64;
    v2 = (struct s_14056acb0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_78, local_58);
    local_9c = 0;
    sub_145362750(&local_88);
    *(uint128_u *)local_d8 = 0;
    sub_144f413e0(local_58, &local_9c, 1, 0, *(uint64_u *)local_d8, *(uint64_u *)&local_d8[8], 1, ((uint64_t)(&local_88)), 0);
    v3 = *(float_u *)&local_58[8];
    ((void (*)(FD_ANYARGS))sub_144de4b40)(*(uint32_u *)local_58, *(uint32_u *)&local_58[4], __noarg, __noarg,   &v4);
    a1->f0x510_f32 = v3 - f32_max_x86(as_f32((uint32_t)v4), as_f32(local_9c));
    sub_14017c310(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156))))))), 0xa04d0594, ((char *)((void *)a1)) + 1296, 0x8000);
    v5 = (struct s_14056acb0_34 *)sub_144edcaf0(v2);
    v6 = v5->f0xc_32;
    if (__builtin_expect(!!(v6 == 5), 0)) {
        v7 = v5->f0x0_f32;
        v8 = 1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000))), v7);
    } else {
        if (v6 != 0) goto L_b2;
        v8 = 1;
    }
    v9 = v8 == 0;
    if (!v9) {
        if (5.0f > a1->f0x510_f32) {
            if ((uint8_t)sub_14094e5d0(v2->f0x8_64) == 0) {
                local_88 = 0x3f80000000000000;
                if ((uint8_t)sub_144e2caf0(((struct s_140030d60_0 *)(((char *)((void *)v2)) + 5296))) == 0 || (v2->f0x170_32 & 0x800) != 0) {
                    local_a8 = 0;
                    if ((uint8_t)sub_1432063f0(v1, &local_98, &local_a8) == 0) {
                        return;
                    }
                    v10 = local_a8;
                    v11 = (struct s_1431c7db0_2 *)sub_144ecfea0(v2);
                    local_68 = local_98;
                    sub_143c95f00(v2, ((struct s_1400044d0_16 *)(&local_68)), v11, 1, ((uint64_t)(a1)), v10, 1);
                    return;
                }
                v12 = as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)v2)) + 5264)), v1, &local_98, 2, ((uint64_t)(&local_88))));
                v13 = f32_unordered(v12, 0.0f);
                if (f32_lessgreater(v12, 0.0f) || v13) {
                    return;
                }
                v14 = (struct s_14056acb0_35 *)sub_144e63d10(v1->f0x9c_32);
                if (v14 == NULL) {
                    return;
                }
                v15 = v14->f0x648_f32;
                if (v15 != -1000000.0f) {
                    sub_14004f4b0(v2);
                    sub_1409c49d0(v2, 0, 0);
                }
                return;
            }
        }
    }
    if (!v9) {
        return;
    }
L_b2:
    if (v2->f0x1610_64 == (uint64_t)a1) {
        sub_14004f4b0(v2);
    }
    return;
}

void sub_14056af50(struct s_14056af50_0 *a1)
{
    uint64_t v1, v16, v17, v31;
    uint32_t v2, v4, v6, v8, v9, v10, v11, v15, v19, v24;
    struct s_14056af50_33 *v3;
    struct s_14056af50_34 *v5;
    float v7, v13, v14, v18, v22, v23, v25, v26, v27, v28, v29, v30;
    struct s_14056af50_35 *v12;
    struct s_14056af50_36 *v20;
    uint128_t v21;
    struct s_14017c310_0 *v32;
    uint32_t local_6c;

    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_14056af50_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        if (__builtin_expect(!!(v3->f0x2678_64 != 0 && v3->f0x2680_64 != 0), 0)) {
            v5 = (struct s_14056af50_34 *)v3->f0x2688_64;
            if (v5 != NULL) {
                v6 = v5->f0x30_32;
                if (v6 == 32) {
                    v7 = 0.2f;
                    v4 = 32;
                    a1->f0x524_f32 = v7;
                    v8 = *(uint32_u *)&g_14abbef40;
                    a1->f0x51c_32 = v8;
                    goto L_b16;
                }
                if ((uint8_t)sub_144eada80(((struct s_14002fc40_0 *)(v3)), 4) != 0) {
                    v7 = 0.2f;
                    v4 = v6;
                    v9 = *(uint32_u *)&g_14abbef40;
                    a1->f0x51c_32 = v9;
                    a1->f0x524_f32 = v7;
                    goto L_b16;
                }
                if (__builtin_expect(!!(v6 != 64), 1)) {
                    v4 = v6;
                    goto L_b7;
                }
                v7 = -0.2f;
                v4 = 64;
                a1->f0x524_f32 = v7;
                v10 = *(uint32_u *)&g_14abbef40;
                a1->f0x51c_32 = v10;
                goto L_b16;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_144eada80(((struct s_14002fc40_0 *)(v3)), 4) != 0), 0)) {
            v7 = 0.2f;
            v4 = 0;
            a1->f0x524_f32 = v7;
            v11 = *(uint32_u *)&g_14abbef40;
            a1->f0x51c_32 = v11;
            goto L_b16;
        }
        v4 = 0;
    }
L_b7:
    v12 = (struct s_14056af50_35 *)sub_140569300(v2);
    if (v12 == NULL) {
        v13 = 4.0f;
    } else {
        v13 = v12->f0x30_f32 * 0.5f;
    }
    v14 = a1->f0x524_f32;
    v15 = *(uint32_u *)&g_14abbef40;
    if (v14 != 0.0f && !((float)(int64_t)(uint64_t)(v15 - a1->f0x51c_32) * 0.001f > v13)) {
        v7 = v14;
    } else {
        v16 = *(uint64_u *)&g_146df5b88;
        v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
        *(uint64_u *)&g_146df5b88 = v17;
        v18 = f32_fma((float)(int32_t)((uint32_t)v17 & 0x7fff), 1.2207404e-5f, -0.2f);
        a1->f0x524_f32 = v18;
        v19 = v15;
        v7 = v18;
        a1->f0x51c_32 = v19;
    }
L_b16:
    v20 = (struct s_14056af50_36 *)sub_144e371c0(*(uint32_u *)v1);
    if (v20 == NULL) {
        v21 = 0;
    } else {
        v21 = v20->f0x54_32;
    }
    v22 = f32_max_x86(as_f32((uint32_t)v21), 0.0f);
    v23 = a1->f0x528_f32;
    v24 = f32_to_i64_trunc(f32_round_floor(v22 * 14.999999f));
    if (__builtin_expect(!!(v24 == 0), 0)) {
        v25 = 0.0f;
        v26 = v23;
    } else {
        v27 = 0.0f;
        do {
            v25 = v27 + 0.06666667f;
            v28 = 0.06666667f / (3.0f - v27);
            v23 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v28 < 0.0f) & as_u32(f32_min_x86(1.0f, v28))), v7 - v23, v23);
            v27 = v25;
            v24 = v24 - 1;
        } while (v24 != 0);
        v26 = v23;
    }
    v29 = v22 - v25;
    if (v29 > 0.0f) {
        v30 = v29 / (3.0f - v22);
        v26 = f32_fma(as_f32((uint32_t)(~insert128(v21, (uint32_t)-(int32_t)(v30 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v30)), 0, 32))), v7 - v26, v26);
    }
    a1->f0x528_f32 = v26;
    v31 = sub_144e6ea40(*(uint32_u *)v1);
    if (v31 != 0) {
        v32 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v31)));
        if (__builtin_expect(!!(v4 == 16), 0)) {
            sub_14017c310(v32, 0x22a10524, ((char *)((void *)a1)) + 1320, 0x8000); return;
        }
        local_6c = 0;
        sub_14017c310(v32, 0x22a10524, &local_6c, 0x8000);
    }
    return;
}

int8_t class_1465c8020::vf13()
{
    struct s_14056b250_33 *v1;
    struct s_14056b250_34 *v2;
    uint32_t v3, v6;
    uint8_t v4;
    struct s_14056b250_35 *v5;
    int64_t v7;
    struct s_14056b250_32 *v8;
    struct s_14056b250_36 *v9;
    struct s_14056b250_37 *v10;
    struct s_143852100_1 *v11;
    uint32_t local_2c;

    v1 = (struct s_14056b250_33 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14056b250_34 *)sub_1450f21c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf14)(this);
    local_2c = v3;
    if (v3 > 29) {
        v4 = 1;
    } else {
        v4 = *(uint8_t *)(g_1465d1be0 + v3);
    }
    v5 = (struct s_14056b250_35 *)this->vt->vf15(this, &local_2c);
    v6 = v2->f0x10_32;
    v2->f0x10_32 = (((uint32_t)((uint64_t)v4 - 1) ^ v6) & 0x40000) ^ ((v6 & 0xfffdffff) | (((uint32_t)(uint8_t)~v4 & 1) << 17));
    if (__builtin_expect(!!(v4 == 0), 1)) {
        v7 = sub_145464d60(v1->f0x9c_32);
        v5 = (struct s_14056b250_35 *)(uint64_t)(uint32_t)(uint64_t)v5;
        if ((uint8_t)v7 != 0) {
            if (__builtin_expect(!!((v1->f0x31_8 & 2) == 0), 0)) {
                return 1;
            }
            ((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf41(0, 0, 6, (uint64_t)(&v5));
            this->f0x38_8 = 1;
            return 1;
        }
    }
    if (this->f0x38_8 == 1 && (v1->f0x31_8 & 2) == 0) {
        ((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf40(0, 0, 0);
        this->f0x38_8 = 0;
        v5 = (struct s_14056b250_35 *)(uint64_t)(uint32_t)(uint64_t)v5;
    }
    if (__builtin_expect(!!((v4 & ((uint8_t)((v6 >> 17) & 1) | (uint8_t)(uint64_t)v5)) != 1), 0)) {
        return 1;
    }
    if ((uint8_t)(uint64_t)v5 != 0) {
        v8 = (struct s_14056b250_32 *)this->f0x10_64;
        if (v8 != NULL) {
            v9 = (struct s_14056b250_36 *)sub_141bf71f0(((struct s_140212fd0_33 *)(v8->f0x20_64)));
            v10 = (struct s_14056b250_37 *)sub_144dd7540(v1->f0x9c_32);
            if (v9 != NULL) {
                v11 = (struct s_143852100_1 *)sub_1404e2c40(v9->f0x48_32);
                if (v10 != NULL && v11 != NULL) {
                    sub_143852100(v1, v11, ((struct s_14018d460_32 *)(v10->f0x588_64)));
                }
            }
        }
    }
    v5 = (struct s_14056b250_35 *)sub_144e371c0(v1->f0x9c_32);
    v5->f0x62_8 = 1;
    return 1;
}

int32_t sub_14056b3f0(struct s_14056b3f0_0 *a1)
{
    uint64_t rsi;
    uint8_t v1;
    uint32_t v2;
    struct s_14056b3f0_32 *v3;

    if (a1->f0x30_8 != 2) {
        return 0;
    }
    v1 = a1->f0xfa_8;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 <= 8), 1)) {
        if (__builtin_expect(!!(((uint32_t)388 >> ((uint32_t)v1 & 0x1f)) & 1), 0)) {
            return v2;
        }
    }
    if ((uint8_t)(v1 - 9) < 3) {
        v3 = (struct s_14056b3f0_32 *)sub_144dd1230(a1->f0x9c_32);
        if (__builtin_expect(!!(v3 != NULL && (v3->f0x10_8 & 1) != 0), 0)) {
            return v2;
        }
    }
    return 0;
}

int32_t sub_14056b440(struct s_14056b440_0 *a1, struct s_14056b440_1 *a2, uint8_t a3)
{
    uint32_t v1, v3;
    struct s_14056b440_32 *v2;
    uint64_t v4, v8;
    uint128_t v5, v6, v7;
    uint8_t local_6c[4];
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];

    if (a1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_14147c7b0(a1->f0x9c_32) == 0), 1)) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e71090(v1) != 0) {
        return 0;
    }
    v2 = (struct s_14056b440_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (a2 == NULL) {
        a2 = (struct s_14056b440_1 *)sub_144e58940(v1);
        if (a2 == NULL || a2->f0x30_8 != 2) {
            return 0;
        }
    }
    if ((v2->f0x56d_8 & 4) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140c8dcd0(a1, a2, 0xdf339fad) == 0) {
        return 0;
    }
    if ((uint8_t)sub_145430cf0(a2, 35) != 0) {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 144))(a2, 1)   != 0) {
            return v3;
        }
    }
    if (a3 != 0) {
        v4 = sub_144da28f0(a1->f0x9c_32);
        v5 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)a2)) + 80), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if ((uint8_t)v4 != 0) {
            v7 = 0x3f5f66f3;
        } else {
            v7 = 0x3f1c61aa;
        }
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > as_f32((uint32_t)as_u128(cosf(v7)))) {
            return 0;
        }
    }
    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_68, local_58);
    if ((uint8_t)sub_14158c8d0(a2, ((struct class_1462f7170 *)(a1)), local_58, 15.0f, ((uint64_t)(local_48)), 1, 0) == 0) {
        v8 = sub_14384ebf0(a1, a2, 15.0f, local_6c);
        return ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 ^ 1);
    }
    return 0;
}

void sub_14056b5e0(struct s_14056b5e0_0 *a1)
{
    void *v1;
    struct s_14056b5e0_32 *v2;
    float v3;
    uint128_t v4;
    uint8_t local_58[12];
    uint8_t local_48[25];

    v1 = (void *)sub_144d9f7c0(a1->f0x9c_32);
    v2 = (struct s_14056b5e0_32 *)sub_144e2c880(v1);
    *(uint128_t *)local_48 = *(uint128_t *)v2;
    *(uint64_u *)&local_48[16] = v2->f0x10_64;
    *(uint8_t *)&local_48[24] = v2->f0x18_8;
    sub_144fb81a0(((struct s_140030e40_0 *)(local_48)), local_58, 1);
    v3 = *(float_u *)&local_58[8];
    if (0.57286745f > v3 && v3 > -0.9661849f) {
        v4 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)(v1)) + 5264)), a1, local_58, 2, 0);
        if (10.0f > as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(sub_144edcaf0(v1))), a1, local_58, 2, 0)) - as_f32((uint32_t)v4)) {
            return;
        }
    }
    return;
}

int32_t class_1465c8020::vf14()
{
    struct s_140567be0_0 *v1;
    struct s_14056b6d0_32 *v2;
    struct s_14056b6d0_33 *v3;
    struct s_14056b6d0_34 *v4;
    struct s_14056b6d0_35 *v5;
    uint32_t v6, v11, v14, v15, v19, v20, v22, v24, v29, v30;
    void *v7, *v16, *v17, *v18;
    uint64_t v8, v9, v12, v23, v25;
    struct s_14056b6d0_36 *v10;
    struct s_14056b6d0_37 *v13;
    bool v21;
    struct s_14056b6d0_39 *v26;
    struct s_14056b6d0_40 *v27;
    uint16_t v28;
    int64_t v31;
    uint8_t local_44[4];

    v1 = (struct s_140567be0_0 *)sub_140567cc0(((struct class_1465cc290 *)(this)));
    if (v1 == NULL) {
        return 2;
    }
    if (__builtin_expect(!!((uint8_t)sub_140567be0(v1) != 0), 0)) {
        return 2;
    }
    v2 = (struct s_14056b6d0_32 *)this->f0x10_64;
    v3 = (struct s_14056b6d0_33 *)sub_144db7a60(((struct s_140214df0_32 *)(v2)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14056b6d0_34 *)sub_144dd7540(v3->f0x9c_32);
    if (v4 == NULL || v2 == NULL) {
        return 0;
    }
    v5 = (struct s_14056b6d0_35 *)v2->f0x20_64;
    for (;;) {
        v6 = v5->f0xc_32;
        if (v6 != 0) {
            v7 = (void *)v5->f0x10_64;
            v8 = (uint64_t)v6 << 3;
            v9 = 0;
            do {
                v10 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v7)) + v9)));
                if (v10 == NULL) goto continue_b37;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x1da56761)   == 0) goto continue_b37;
                v11 = v10->f0x48_32;
                v12 = (uint64_t)v11 & 0x1ffff;
                if (v12 == 0x1ffff) {
                    return 0;
                }
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                if (v13 == NULL) {
                    return 0;
                }
                v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                if (__builtin_expect(!!(((v14 >> 17) & 0x3ff) != v11 >> 22), 0)) {
                    return 0;
                }
                v15 = v13->f0x30_32;
                if ((v14 & v15) != v15) {
                    return 0;
                }
                v16 = (void *)v13->f0x0_64;
                if (v16 == NULL) {
                    return 0;
                }
                v17 = ((char *)(v16)) + (uint32_t)v12 * v13->f0x8_32;
                v18 = ((char *)(v17)) + 48;
                if (__builtin_expect(!!(*(uint8_t *)v18 == 3), 0)) {
                    v19 = (uint8_t)sub_145d97190(v3) != 0 ? (uint32_t)0 : 22;
                    return v19;
                }
                if (__builtin_expect(!!((v4->f0x54c_8 & 0x10) != 0), 0)) {
                    v20 = (uint32_t)sub_140560a20(((struct s_1400016d0_33 *)(v17)), v3, local_44, 0);
                } else {
                    v20 = 0;
                }
                v21 = (uint8_t)sub_1405607d0(v3, v20) != 0;
                v19 = v21 ? (uint32_t)3 : 18;
                if ((uint8_t)v20 != 0 || v21) {
                    return v19;
                }
                v22 = v4->f0x4e4_32;
                if (!(v22 == 0x82836dcb || v22 == 0x7932c676)) {
                    v25 = v3->f0x9c_32;
                } else {
                    v23 = sub_145d97190(v3);
                    v24 = v3->f0x9c_32;
                    if ((uint8_t)v23 != 0) {
                        v25 = v24;
                    } else if (sub_144e58980(v24) == 0) {
                        v26 = ((struct s_140001440_32 *)(*(ptr_u *)(sub_144dd7540(v24) + 1408)));
                        if (v26 == NULL) {
                            return 21;
                        }
                        v27 = (struct s_14056b6d0_40 *)sub_144dd7540(v26->f0x9c_32);
                        if (v27 == NULL) {
                            return 21;
                        }
                        v28 = v27->f0x10_32;
                        if (__builtin_expect(!!(((uint8_t)v28 & 0x20) == 0 || v27->f0x898_64 == 0), 0)) {
                            if (!((v28 >> 11) & 1)) {
                                return 21;
                            }
                            if (v27->f0x8e8_64 == 0) {
                                return 21;
                            }
                        }
                        if (v27->f0x4e4_32 == 0x9890d235) {
                            return 21;
                        }
                        v25 = v24;
                    } else {
                        v25 = v24;
                    }
                }
                if (__builtin_expect(!!((uint8_t)sub_145430e70(v25, 135) != 0), 0)) {
                    if (__builtin_expect(!!((uint8_t)sub_141401180(v3, 0.6f) == 0), 1)) {
                        return 29;
                    }
                }
                v29 = v4->f0x5f8_32;
                if ((uint8_t)sub_14056ab60(((struct s_1400016d0_33 *)(v17)), v29) != 0) {
                    v19 = (uint8_t)sub_14056a6a0(v3, ((struct s_1400016d0_33 *)(v17)), v29) != 0 ? (uint32_t)24 : 6;
                    return v19;
                }
                v30 = v4->f0x4e4_32;
                if (v30 != 0x6b1829b4) {
                    v31 = v30;
                } else if (*(uint8_t *)v18 != 2) {
                    v31 = 0x6b1829b4;
                } else {
                    if ((uint8_t)sub_1412212e0(v3, ((struct class_1462e6510 *)(v17))) == 0) {
                        return 26;
                    }
                    v31 = v4->f0x4e4_32;
                }
                if ((uint8_t)sub_14164ff80(v31) != 0) {
                    return 20;
                }
                if ((int8_t)v4->f0x566_8 >= 0) {
                    if ((uint8_t)sub_1451edce0(((struct s_1400016d0_33 *)(v17)), v4->f0x5f8_32) != 0) {
                        return 23;
                    }
                }
                return 0;
            continue_b37:
                v9 = v9 + 8;
            } while (v8 != v9);
        }
        v5 = (struct s_14056b6d0_35 *)v5->f0x28_64;
        if (v5 == NULL) {
            v19 = 0;
            break;
        }
    }
    return v19;
}

int32_t sub_14056ba40(struct s_14056ba40_0 *a1)
{
    struct s_14056ba40_32 *v1;
    void *v2;
    struct s_14056ba40_33 *v3;
    struct s_14134c740_0 *v4;
    struct s_14056ba40_34 *v5;
    uint32_t v6, v8;
    uint64_t v7;
    struct s_14056ba40_35 *v9;
    struct s_14056ba40_36 *v10;
    struct s_14056ba40_37 *v11;
    uint8_t local_1c[4];

    v1 = (struct s_14056ba40_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144f14c70(v1->f0x14_32, 0) == 0) {
        return 0;
    }
    v2 = ((char *)((void *)v1)) + 5264;
    if (as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(v2)), a1, local_1c, 0, 0)) > 1.25f) {
        return 0;
    }
    v3 = (struct s_14056ba40_33 *)sub_144fa1860(a1->f0x9c_32);
    if (v3 == NULL || (v3->f0xe59_8 & 0x10) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144fc0710(a1) != 0) {
        return 0;
    }
    v4 = (struct s_14134c740_0 *)sub_144f661b0(a1, 1);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if ((uint8_t)sub_14134c740(v4, 1, 0, 0, 0) == 0) {
            return 0;
        }
    }
    v5 = (struct s_14056ba40_34 *)sub_1413129c0(a1, 0);
    if (v5 != NULL && (v5->f0x8_8 & 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
        return 0;
    }
    v6 = a1->f0x9c_32;
    v7 = sub_144e6ea40(v6);
    if (v7 == 0) {
        v8 = v6;
    } else {
        if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v7))))), 0x5be36b17) != 0) {
            return 0;
        }
        v8 = a1->f0x9c_32;
    }
    v9 = (struct s_14056ba40_35 *)sub_144e23bb0(v8);
    if (v9 == NULL) {
        return 1;
    }
    if ((v9->f0x10_8 & 3) != 0) {
        return 0;
    }
    v10 = (struct s_14056ba40_36 *)sub_144da10f0(v8);
    if (v10 == NULL) {
        return 1;
    }
    v11 = (struct s_14056ba40_37 *)sub_144f3ea40(((struct class_146628a10 *)(v10->f0x650_64)), 114);
    if (v11 == NULL) {
        return 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_140646a90(v11) == 0 || (int8_t)v11->f0xb70_8 > -1), 0)) {
        return 1;
    }
    return 0;
}

int32_t class_1465c7f20::vf13()
{
    struct s_14056bbd0_32 *v1;
    struct s_14056bbd0_33 *v2;
    struct s_14056bbd0_34 *v3;
    uint32_t v4, v9, v12, v13, v16, v19, v21;
    void *v5, *v14, *v20;
    int64_t v6, v7, v10, v15, v18;
    struct s_14056bbd0_35 *v8;
    struct s_14056bbd0_36 *v11;
    struct s_14056bbd0_37 *v17;
    uint8_t v22, v23;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = (struct s_14056bbd0_32 *)this->f0x10_64;
    v2 = (struct s_14056bbd0_33 *)sub_144db7a60(((struct s_140214df0_32 *)(v1)));
    if (__builtin_expect(!!(v2 == NULL || v1 == NULL), 0)) {
        return 0;
    }
    v3 = (struct s_14056bbd0_34 *)v1->f0x20_64;
    for (;;) {
        v4 = v3->f0xc_32;
        if (v4 != 0) {
            v5 = (void *)v3->f0x10_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                if (v8 == NULL) goto continue_b17;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x1da56761)   == 0) goto continue_b17;
                v9 = v8->f0x48_32;
                v10 = (uint64_t)v9 & 0x1ffff;
                if (v10 == 0x1ffff) {
                    return 0;
                }
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                if (v11 == NULL) {
                    return 0;
                }
                v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                if (((v12 >> 17) & 0x3ff) != v9 >> 22) {
                    return 0;
                }
                v13 = v11->f0x30_32;
                if ((v12 & v13) != v13) {
                    return 0;
                }
                v14 = (void *)v11->f0x0_64;
                if (v14 == NULL) {
                    return 0;
                }
                v15 = (uint32_t)v10 * v11->f0x8_32;
                v16 = v2->f0x9c_32;
                v17 = (struct s_14056bbd0_37 *)sub_144dd7540(v16);
                if (v17 != NULL) {
                    v18 = sub_144dd11b0(v16);
                    v19 = ((uint64_t)v16 & 0xffffffffffffff00) | 1;
                    if ((uint8_t)v18 == 0) {
                        return v19;
                    }
                    if ((uint8_t)sub_14056bda0(((struct s_1402137d0_37 *)(this->f0x10_64))) == 0) {
                        return v19;
                    }
                    v20 = (void *)this->f0x8_64;
                    v21 = v17->f0x5f0_32;
                    v22 = *(uint8_t *)(((char *)(v20)) + 17);
                    v23 = *(uint8_t *)(((char *)(v20)) + 18);
                    *(uint64_u *)&local_58[16] = v17->f0x56c_64;
                    *(uint128_t *)local_58 = *(uint128_u *)(((char *)((void *)v17)) + 1372);
                    sub_14056ca90(v2, ((struct s_14056ca90_1 *)(((char *)(v14)) + v15)), ((struct s_14056ca90_2 *)(local_58)), v21, v22, v23);
                    local_60 = 0;
                    local_68 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(class_14630dd50__vf2)), 0, &local_60)));
                    sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_68);
                    return 0;
                }
                return 0;
            continue_b17:
                v7 = v7 + 8;
            } while (v6 != v7);
        }
        v3 = (struct s_14056bbd0_34 *)v3->f0x28_64;
        if (v3 == NULL) {
            v19 = 0;
            break;
        }
    }
    return v19;
}

int32_t sub_14056bda0(struct s_14056bda0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3, v4;
    struct s_14056bda0_33 *v2;
    struct s_14056bda0_34 *v5;
    struct s_14056bda0_35 *v6;
    void *v7, *v8;
    float v9;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1))))) + 156);
    v2 = (struct s_14056bda0_33 *)sub_144dd7540(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = v2->f0x4e4_32;
    if (v3 == 0xe22e0892) {
        return 0;
    }
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (v3 != 0x2a297b9) {
        return v4;
    }
    if (a1 == NULL) {
        return 0;
    }
    v5 = (struct s_14056bda0_34 *)sub_141a90d90(((struct s_140212fd0_33 *)(a1->f0x20_64)));
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_14056bda0_35 *)v5->f0x28_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (void *)v6->f0x780_64;
    if (v7 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 30))(v7)   != 0) {
            v8 = (void *)v6->f0x780_64;
            v9 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v8, 24))(v8));
            if (v9 == 1.0f) {
                return v4;
            }
        }
    }
    return 0;
}

int32_t sub_14056be40(struct s_14056be40_0 *a1, uint64_t a2, uint128_t a3)
{
    struct s_14056be40_32 *v1;
    uint32_t v2, v14, v15, v18;
    struct s_14056be40_33 *v3;
    float v4, v6, v9, v11, v20, v21, v23;
    struct s_14056be40_34 *v5;
    bool v7;
    uint64_t v8, v10, v12, v25;
    struct s_14056be40_35 *v13;
    uint128_t v16, v19, v22, v24;
    struct s_14056be40_36 *v17;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14056be40_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14056be40_33 *)sub_140569300(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x34_f32;
    v5 = (struct s_14056be40_34 *)sub_144fab120(v2);
    if (__builtin_expect(!!(v5 != NULL && v5->f0x1dd_8 == 1), 0)) {
        v4 = v5->f0x1d4_f32;
    }
    v6 = a1->f0x520_f32;
    v7 = f32_unordered(v6, 0.0f);
    if (!f32_lessgreater(v6, 0.0f) && !v7) {
        v8 = *(uint64_u *)&g_146df5b88;
        v9 = v3->f0x38_f32;
        v10 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        *(uint64_u *)&g_146df5b88 = v10;
        a1->f0x520_f32 = f32_fma((float)(int32_t)((uint32_t)v10 & 0x7fff), (v9 - v4) * 3.051851e-5f, v4);
    }
    v11 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1->f0x518_32) * 0.001f;
    if (v4 > v11) {
        return 0;
    }
    if ((a1->f0x52c_8 & 4) != 0) {
        return 0;
    }
    v12 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    v13 = (struct s_14056be40_35 *)sub_144ecfea0(((void *)(v12)));
    v14 = v13->f0x10_32;
    v15 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    local_58 = *(uint128_t *)v13;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v14, 1,   &v16);
    v17 = (struct s_14056be40_36 *)sub_145128070(((void *)(v12)));
    v18 = v17->f0x10_32;
    local_68 = *(uint128_t *)v17;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v18, 1,   &v19);
    v20 = as_f32((uint32_t)v19) - as_f32((uint32_t)v16);
    v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v22 = fmodf(v21 + v20, 6.2831855f);
    v23 = as_f32((uint32_t)v22) - v21;
    v24 = insert128(v22, as_u32(v23), 0, 32);
    if (-3.1415927f >= v23) {
        return v15;
    }
    if (as_f32((uint32_t)(v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.7453293f) {
        return v15;
    }
    ((void (*)(FD_ANYARGS))sub_14056b5e0)(v1,   &v25);
    if ((uint8_t)v25 == 0) {
        return v15;
    }
    return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v11 > a1->f0x520_f32);
}

void sub_14056c020(void *a1, void *a2, struct s_144ee9d60_1 *a3)
{
    uint128_t v1, v2, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint32_t v3, v4, v5;
    uint128_t local_6a8;
    uint128_t local_698;
    uint8_t local_688[296];
    uint64_t local_558;

    sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_558)), a3);
    if (local_558 == 0) {
        v1 = *(uint128_t *)(((char *)(a2)) + 80);
        v2 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        sub_140acc3f0(((struct s_140acc3f0_0 *)(&local_558)), ((struct s_1404610f0_1 *)(local_688)), 0);
        v3 = *(uint32_u *)&local_688[272];
        v4 = *(uint32_u *)&local_688[276];
        sub_1451f5440(((struct s_1404610f0_1 *)(local_688)));
        v1 = *(uint128_t *)(((char *)(a2)) + 80);
        if (v3 == 0) {
            v2 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else if (v4 == 0) {
            v2 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            sub_140acc3f0(((struct s_140acc3f0_0 *)(&local_558)), ((struct s_1404610f0_1 *)(local_688)), 0);
            v5 = *(uint32_u *)&local_688[292];
            local_6a8 = *(uint128_t *)&local_688[64];
            sub_140aa8120(&local_6a8, v5, &local_698);
            v2 = local_698;
        }
    }
    v6 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v7 = v_shuffle32x4(v_fmul32x4(v2, v1), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)(((char *)(a2)) + 96)), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = insert128(v11, as_u32(f32_fma(-1.5707964f, as_f32((uint32_t)v11), 1.5707964f)), 0, 32);
    v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2))), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v14, insert128(v12, as_u32(f32_fma(-1.5707964f, as_f32((uint32_t)v12), 1.5707964f)), 0, 32), 0, 4, -1, -1), v14, 0, 1, 4, 4);
    return;
}

void sub_14056c190(struct s_14056c190_0 *a1, struct s_14056c190_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2;
    struct s_14056c290_0 *v3;

    if (__builtin_expect(!!((uint8_t)((struct class_1463c1270 *)((struct class_1463c1270 *)a1))->vf161() != 0), 0)) {
        return;
    }
    if (a1->f0x488_64 == 0) {
        v1 = ((char *)((void *)a1)) + 1080;
        sub_1408e2260(v1, ((void *)(&g_1463d0f60)));
        sub_1402104d0(((struct class_146657060 *)(v1)), ((struct s_1400016d0_33 *)(a2)), ((void *)(&g_1463d0f60)), (__clobbered_r9 & 0xffffffffffffff00) | 1);
        v2 = *(ptr_u *)(((char *)(sub_144f12500(a2->f0x9c_32))) + 48);
        if (v2 == NULL) {
            a2 = (struct s_14056c190_1 *)__clobbered_rdx;
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
        } else {
            v3 = (struct s_14056c290_0 *)sub_144f124c0(v2, 1);
            sub_14056c230(v3, ((struct class_14633aab0 *)(a1->f0x488_64)));
            a2 = (struct s_14056c190_1 *)__clobbered_rdx;
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
        }
    }
    sub_14056c240(a1, a2, a3, a4); return;
}

void sub_14056c230(struct s_14056c290_0 *a1, struct class_14633aab0 *a2)
{
    sub_14056c290(a1, a2); return;
}

void sub_14056c240(struct s_14056c240_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_14056c240_34 *v1;
    uint32_t v2;

    v1 = ((struct s_14003aff0_32 *)(*(ptr_u *)(sub_1411b34c0(*(uint32_u *)(a1->f0x10_64 + 156)) + 3792)));
    if (v1 != NULL) {
        v2 = v1->f0x20_32;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1208)), v2, 0, (a4 & 0xffffffffffffff00) | 1, 0xffff);
        }
    }
    return;
}

void sub_14056c290(struct s_14056c290_0 *a1, struct class_14633aab0 *a2)
{
    bool v1, v2;

    v1 = a2 == NULL;
    if (!v1) {
        sub_140212a60(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x143f1bf3, ((struct class_14633ce90 *)(a2->f0x8_64)));
    }
    v2 = a2 != NULL;
    sub_144ff7ca0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x9e08318d);
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x5513f5aa, v2);
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0xe4308dcf, v1);
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x1e0f6fff, 0.25f);
    a1->f0x230_64 = (uint64_t)a2;
    return;
}

void sub_14056c360(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v16;
    uint64_t v4, v5, v6, v7, v10, v11, v12;
    void *v8, *v9, *v13, *v14, *v15;

    if (a3 == 0) {
        return;
    }
    v1 = a1 << 4;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 1680 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 1680;
    v5 = (uint64_t)(v2 >> 4) * 1680 + (v2 & 0xf) * 104;
    if (v5 == v4) {
        return;
    }
    v6 = v4 + 16;
    v7 = v5 + 16;
    do {
        v8 = ((char *)(a2)) + v7;
        v9 = ((char *)(v8)) + 12;
        v10 = *(uint32_u *)v9;
        v11 = *(uint64_u *)(((char *)(v8)) + 16) + v10 * 40;
        v12 = -((v10 << 3) + (v10 << 5));
        v13 = (void *)(v11 + 40);
        while (v12 != 0) {
            v14 = ((char *)(v13)) - 40;
            v15 = ((char *)(v13)) - 80;
            if (*(uint64_u *)v15 == a3) {
                memmove(v15, v14, v11 - (uint64_t)v14);
                *(uint32_u *)v9 = *(uint32_u *)v9 - 1;
                return;
            }
            v12 = v12 + 40;
            v13 = v14;
        }
        if (__builtin_expect(!!(v2 == v1), 0)) {
            v16 = v1;
            goto continue_b17;
        }
        v16 = v2 + 1;
        for (;;) {
            if (__builtin_expect(!!(v16 >= v1), 0)) {
                if (v16 == v1) {
                    v16 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v16 >> 4) * 1680 + (v16 & 0xf)))) break;
            v16 = v16 + 1;
        }
    continue_b17:
        v7 = (uint64_t)(v16 >> 4) * 1680 + (v16 & 0xf) * 104 + 16;
        v2 = v16;
    } while (v7 != v6);
    return;
}

int8_t class_1465c8120::vf13()
{
    struct s_14056c4c0_32 *v1;
    struct s_14056c4c0_33 *v2;
    uint32_t v3, v8, v11, v12, v21, v22, v28;
    void *v4, *v13, *v14, *v15;
    uint64_t v5, v6, v9;
    struct s_14056c4c0_34 *v7;
    struct s_14056c4c0_35 *v10;
    struct s_14056c4c0_36 *v16;
    struct s_14056c4c0_37 *v17;
    struct s_14056c4c0_39 *v18;
    uint8_t v19, v20, v25, v29;
    uint128_t v23, v26;
    struct s_140825d20_0 *v24;
    struct s_14056c4c0_40 *v27;
    uint32_t local_78;
    uint8_t local_74[16];
    uint64_t local_60;
    uint128_t local_58;

    v1 = (struct s_14056c4c0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14056c4c0_33 *)v1->f0x20_64;
    for (;;) {
        v3 = v2->f0xc_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0x10_64;
            v5 = (uint64_t)v3 << 3;
            v6 = 0;
            do {
                v7 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v4)) + v6)));
                if (v7 == NULL) goto continue_b32;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x1da56761)   == 0) goto continue_b32;
                v8 = v7->f0x48_32;
                v9 = (uint64_t)v8 & 0x1ffff;
                if (v9 == 0x1ffff) {
                    return 0;
                }
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                if (v10 == NULL) {
                    return 0;
                }
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) != v8 >> 22) {
                    return 0;
                }
                v12 = v10->f0x30_32;
                if ((v11 & v12) != v12) {
                    return 0;
                }
                v13 = (void *)v10->f0x0_64;
                if (v13 == NULL) {
                    return 0;
                }
                v14 = ((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32;
                v15 = ((char *)(v14)) + 156;
                v16 = (struct s_14056c4c0_36 *)sub_145504340(*(uint32_u *)v15);
                if (v16 == NULL) {
                    return 0;
                }
                v17 = (struct s_14056c4c0_37 *)this->f0x8_64;
                *(uint64_u *)&local_74[8] = 0x8000000000000000;
                v18 = (struct s_14056c4c0_39 *)sub_141439750(((struct class_14633aab0 *)(*(uint64_u *)(sub_14523f890(((void *)(this->f0x10_64))) + 80))), 0x6aa97cd0, ((struct s_140003340_34 *)(local_74)));
                v19 = this->f0x3c_8;
                v20 = v19;
                if (v18 == NULL) {
                    if (v19 != 0) {
                        v21 = this->f0x38_32;
                        this->f0x34_32 = v21;
                    }
                } else {
                    if (v19 == 0) {
                        v22 = v16->f0x54_32;
                        this->f0x30_32 = v22;
                        if (!(6.2831855f >= as_f32(v22 & 0x7fffffff))) {
                            this->f0x30_32 = 0;
                        }
                    }
                    v23 = sub_1456c8990(v18->f0x48_32, v18->f0x4c_32, *(uint32_u *)&local_74[8], *(uint32_u *)&local_74[12]);
                    local_78 = v23;
                    sub_144debac0(&local_60, ((void *)(sub_144d9e2f0(v18, v17->f0x1c_32))));
                    v24 = (struct s_140825d20_0 *)local_60;
                    v18 = (struct s_14056c4c0_39 *)sub_144debeb0(((struct s_140088f00_0 *)(v24)));
                    if ((uint8_t)(uint64_t)v18 != 0) {
                        v18 = (struct s_14056c4c0_39 *)sub_140825d20(v24);
                        if ((uint32_t)(uint64_t)v18 >= 2) {
                            ((int8_t (*)(FD_ANYARGS))sub_144dec240)(v24, &local_78, v23,   &v18);
                            v23 = local_78;
                        }
                    }
                    v25 = !(0.01f >= f32_max_x86(as_f32((uint32_t)(v23 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v23))) | this->f0x3c_8;
                    v20 = v25;
                    this->f0x3c_8 = v25;
                    if (v25 == 0) {
                        v20 = 0;
                    } else {
                        v26 = sub_1453ede80(this->f0x30_32, this->f0x38_32, v23);
                        this->f0x34_32 = v26;
                    }
                }
                if ((v20 & 1) != 0) {
                    if (v17->f0x20_8 == 1) {
                        sub_143d3ed30(v16, 1);
                        v27 = (struct s_14056c4c0_40 *)sub_144da0df0(*(uint32_u *)v15);
                        if (v27 != NULL) {
                            v28 = atomic_or32((uint64_t)&v27->f0x14_32, 64);
                        }
                    } else {
                        sub_1456c8980(v16, 1);
                    }
                    v16->f0x60_32 = this->f0x34_32;
                    ((void (*)(FD_ANYARGS))sub_14056c7f0)(v16, 0,   &v18);
                }
                if (v17->f0x10_32 == 1 && v17->f0x14_32 == 4) {
                    v29 = this->f0x3c_8;
                    if (v29 == 1) {
                        local_58 = u128(0x3f800000, 0x0);
                        v16->f0xbc_8 = (uint8_t)sub_1416eded0(v16, &local_58);
                    }
                    ((void (*)(FD_ANYARGS))sub_145b66040)(*(uint32_u *)v15, *(uint8_t *)(((char *)(v14)) + 250), v29 ^ 1,   &v18);
                }
                return 1;
            continue_b32:
                v6 = v6 + 8;
            } while (v5 != v6);
        }
        v2 = (struct s_14056c4c0_33 *)v2->f0x28_64;
        if (v2 == NULL) {
            return 0;
        }
    }
}

void sub_14056c7f0(struct s_14056c7f0_0 *a1, uint8_t a2)
{
    uint32_t v1, v4;
    void *v2;
    float v3;
    uint8_t local_b8[136];

    v1 = a1->f0x10_32;
    if ((uint8_t)((v1 >> 10) & 1) == a2) {
        return;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v2 == NULL || *(uint64_u *)(((char *)(v2)) + 56) == 0) {
        return;
    }
    v3 = a1->f0x54_f32;
    if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3))), 1)) {
        a1->f0x10_32 = v1 & 0xfffffbff;
    } else if ((uint8_t)sub_144dc1de0(*(uint32_u *)(((char *)(v2)) + 156)) != 0) {
        a1->f0x10_32 = v1 & 0xfffffbff;
    } else {
        a1->f0x10_32 = (v1 & 0xfffffbff) | ((uint32_t)a2 << 10);
        if (a2 != 0) {
            *(uint8_t *)&local_b8[106] = 1;
            *(uint64_u *)&local_b8[8] = 0xffffffff00000000;
            *(uint64_u *)local_b8 = 0;
            *(uint128_t *)&local_b8[32] = 0;
            *(uint64_u *)&local_b8[48] = 0;
            *(uint64_u *)&local_b8[56] = 0x3f80000000000000;
            *(uint64_u *)&local_b8[16] = 0xffffffffffffffff;
            *(uint128_t *)&local_b8[64] = 0;
            *(uint64_u *)&local_b8[80] = 0;
            *(uint64_u *)&local_b8[88] = 0x3f80000000000000;
            *(uint64_u *)&local_b8[128] = 0x10000bf800000;
            *(uint16_u *)&local_b8[104] = 1;
            *(uint64_u *)&local_b8[96] = 2;
            *(uint64_u *)&local_b8[112] = 0x4316000000000000;
            *(uint64_u *)&local_b8[120] = 0x3e80000000000000;
            sub_140adf130(v2, local_b8);
            return;
        }
    }
    v4 = *(uint32_u *)(((char *)(v2)) + 156);
    if (__builtin_expect(!!((uint8_t)sub_144dd11b0(v4) != 0), 0)) {
        if (sub_144de6230(v4) == 0) {
            sub_14031ebd0(((struct class_1462e6510 *)(v2)), 0); return;
        }
    }
    return;
}

uint64_t sub_14056c950(struct s_140d24360_0 *a1, struct s_140d22bb0_2 *a2)
{
    void *v1, *v12;
    struct class_1464da050 *v2;
    struct s_141a289f0_2 *v3;
    struct s_14056c950_32 *v4;
    uint64_t v5, v6, v7, v8, v11;
    bool v9;
    uint32_t v10;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    local_29 = 0;
    local_2a = 0;
    v2 = (struct class_1464da050 *)sub_140d22bb0(((struct s_140040480_0 *)(a1)), 0x853ea7fc, a2, &local_29, ((uint64_t)(&local_2a)));
    if (local_2a == 1) {
        v3 = (struct s_141a289f0_2 *)sub_140417e10(0x853ea7fc);
        if (v3 == NULL) {
            v2 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (uint64_t)v2;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(252)   != 0) {
            v2 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (uint64_t)v2;
        }
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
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
                v2 = ((struct class_1464da050 *)(((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5));
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v2);
                }
                ((struct class_1464da050 *)(v2))->ctor(v3, a2);
                goto L_b11;
            }
            v5 = v9 ? v5 : v8;
        }
        __trap("bp");
    }
L_b11:
    if (v2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return (uint64_t)v2;
    }
    sub_1454ba4b0(a1, ((struct class_1464de9c0 *)(v2)), (__clobbered_r8 & 0xffffffffffffff00) | local_29, local_2a);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return (uint64_t)v2;
}

void sub_14056ca90(struct s_14056ca90_0 *a1, struct s_14056ca90_1 *a2, struct s_14056ca90_2 *a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    bool v1;
    uint128_t v2, v3, v4, v22, v28;
    struct s_14056ca90_34 *v5;
    uint32_t v6, v11, v16, v19, v24, v25, v26, v27;
    uint64_t v7, v14, v15, v18, v29;
    struct s_14056ca90_35 *v8;
    struct s_14056ca90_36 *v9;
    struct class_14665a300 *v10;
    struct s_141ba5b90_0 *v12;
    struct class_14665a300 *v13;
    struct s_14056ca90_37 *v17;
    uint8_t v20, v23;
    struct s_14056ca90_40 *v21;
    void *v30;
    uint8_t local_128[176];
    uint32_t local_6c;

    v1 = a2->f0x30_8 != 2;
    if (!v1) {
        sub_144e44170(*(uint64_u *)(sub_1450bb780(a2->f0x9c_32) + 8), local_128);
        v2 = *(uint128_t *)local_128;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (!(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))))) {
            return;
        }
    }
    v5 = (struct s_14056ca90_34 *)sub_144eb3780(a2->f0x9c_32);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = v5->f0x8_64;
        if ((uint8_t)sub_14092e5c0(v7, a4) == 0) {
            v6 = 0;
        } else {
            v8 = (struct s_14056ca90_35 *)sub_1410a4240(v7, v5->f0xf40_32, a4);
            if (v8 == NULL) {
                v6 = 0;
            } else {
                v6 = v8->f0x8_32;
            }
        }
    }
    v9 = (struct s_14056ca90_36 *)sub_1450f21c0(a1->f0x9c_32);
    if (v9 == NULL) {
        return;
    }
    sub_1416d5420(v9, 1, 1, 0);
    if (v1) {
        v10 = (struct class_14665a300 *)sub_1446310d0(1000, 0xffffffff, -1.0f, 0);
    } else {
        v11 = a3->f0x4_32;
        if ((v11 >> 13) & 1) {
            v10 = (struct class_14665a300 *)sub_144631eb0(a2, 0, 0xffffffff, -1.0f);
        } else {
            v10 = (struct class_14665a300 *)sub_144631d70((uint8_t)((v11 >> 10) & 1), v6, a2, 0xffffffff, 0xffffffff);
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)local_128))->ctor();
    *(ptr_u *)local_128 = (void *)&g_146714550;
    *(uint32_u *)&local_128[16] = 344;
    *(uint16_u *)&local_128[160] = 0;
    *(ptr_u *)&local_128[168] = v10;
    v12 = (struct s_141ba5b90_0 *)sub_144f59270(v9);
    sub_14154c5a0(&local_6c);
    sub_142d8d1d0(v12, local_6c, local_128);
    v13 = ((struct class_14665a300 *)(*(ptr_u *)&local_128[168]));
    if (v13 != NULL) {
        v13->vt->vf0(v13, 1);
    }
    ((struct class_146209880 *)((struct class_146209880 *)local_128))->dtor();
    sub_14154c5a0(local_128);
    sub_142d8ddb0(v12, *(uint32_u *)local_128, a2);
    v14 = ((uint64_t)(sub_144ecd470(((struct s_14002cd70_0 *)(a2->f0x38_64)))));
    if (v14 != 0) {
        sub_14154c5a0(local_128);
        sub_142d8dee0(v12, *(uint32_u *)local_128, ((void *)(v14)));
    }
    if (v1) {
        v15 = *(uint64_u *)(sub_144dd7540(a1->f0x9c_32) + 1416);
        sub_14154c5a0(local_128);
        sub_142d8dee0(v12, *(uint32_u *)local_128, ((void *)(v15)));
        sub_14154c5a0(local_128);
        sub_142d8db70(v12, *(uint32_u *)local_128);
        sub_14154c5a0(local_128);
        sub_141ba5b90(v12, *(uint32_u *)local_128, -0.55f);
    } else {
        v16 = a2->f0x9c_32;
        if ((uint8_t)sub_1452efd70(v16) != 0) {
            v17 = (struct s_14056ca90_37 *)sub_144e72cf0(v16);
            if (v17 != NULL) {
                if ((uint8_t)sub_144e72d10(((struct s_14006bfa0_0 *)(v17->f0x20_64))) != 0) {
                    sub_14154c5a0(local_128);
                    sub_142d8dee0(v12, *(uint32_u *)local_128, v17);
                }
            }
        }
        v18 = *(uint64_u *)(sub_144dd7540(a1->f0x9c_32) + 1416);
        sub_14154c5a0(local_128);
        sub_142d8dee0(v12, *(uint32_u *)local_128, ((void *)(v18)));
        sub_14154c5a0(local_128);
        sub_142d8db70(v12, *(uint32_u *)local_128);
        sub_14154c5a0(local_128);
        sub_141ba5b90(v12, *(uint32_u *)local_128, -0.55f);
        if ((uint8_t)sub_14073c470(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0xfa_8) != 0) {
            sub_14154c5a0(local_128);
            sub_142d8e3b0(v12, *(uint32_u *)local_128, 0);
        }
    }
    v19 = a1->f0x9c_32;
    v20 = a5;
    v21 = (struct s_14056ca90_40 *)sub_144dd7540(v19);
    if (v21 == NULL) {
        v22 = 0x3dcccccd;
    } else {
        v22 = *(uint32_u *)(g_1461741c0 + ((uint64_t)((int8_t)v21->f0x38_8 > -1) << 2));
    }
    v23 = a6;
    if (__builtin_expect(!!(((a3->f0x0_8 >> 7) | v20) != 0), 0)) {
        v22 = 0;
    } else {
        v24 = a3->f0x4_32;
        if ((v24 >> 10) & 1) {
            v22 = 0x3ccccccd;
        } else if ((v24 >> 13) & 1) {
            v22 = 0x3d4ccccd;
        } else {
            v25 = a3->f0x10_32;
            if ((v25 >> 21) & 1) {
                v22 = 0x3e6147ae;
            } else if (((uint8_t)v25 & 4) != 0) {
                if (__builtin_expect(!!(*(int32_u *)&g_148feede0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                    sub_1455db8cc(&g_148feede0);
                    if (*(uint32_u *)&g_148feede0 == -1) {
                        ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148feeda8))->ctor(0xf34b617b);
                        *(ptr_u *)&g_148feeda8 = (void *)&g_14652cdd0;
                        *(uint32_u *)&g_148feedd8 = 0x3e4ccccd;
                        *(uint8_t *)&g_148feeddc = 0;
                        v26 = *(uint32_u *)&g_148feedb4;
                        if ((*(uint64_u *)&g_148feedc8 | *(uint64_u *)&g_148feedb8) == 0) {
                            v27 = *(uint32_u *)&g_148feedb0;
                        } else {
                            v27 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_148feedd0))(&g_148feedb8);
                        }
                        ((void (*)(FD_ANYARGS))sub_1419bce10)(v27 + v26,   &v28);
                        *(uint32_u *)&g_148feedd8 = v28;
                        atexit(sub_143852df0);
                        sub_1455db934(&g_148feede0);
                    }
                }
                v22 = *(uint32_u *)&g_148feedd8;
            } else if ((v24 & 0x6000000) == 0) {
                if (a2->f0x30_8 == 3) {
                    v29 = sub_144e6ea40(v19);
                    if (v29 != 0) {
                        if (__builtin_expect(!!((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v29))))), 0x53d6e1fc) != 0), 0)) {
                            v22 = 0x3ca3d70a;
                        }
                    }
                }
            } else {
                v22 = 0x3e4ccccd;
            }
        }
    }
    sub_14154c5a0(local_128);
    sub_142d8e280(v12, *(uint32_u *)local_128, v22);
    sub_14154c5a0(local_128);
    sub_141ba6050(v12, *(uint32_u *)local_128, 1);
    if (v23 == 0) {
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0xa49bbd43, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0xb35aba83, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0xdcdeb1d9, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0xcb058e27, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x369b6551, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x89a8c20, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x19e22eab, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x5280537, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x3684e7f0, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x9869aa6c, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x8ea496e2, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x9643261b, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x8a010d97, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x98072d43, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x866389fc, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x4a5811e6, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x68824e3a, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x3ab77135, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x297a4ebb, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0xd69a28fc, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0xc4540470, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0xd70d3104, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0xf3d56a94, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0xe1974618, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x74a5e8af, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x664f4c02, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x48509005, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x3f3e7de1, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x20103c31, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0xf60d682c, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0xc8638cd9, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0xd9922f36, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0xb5a06cff, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0xbfa6810b, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0xd21b25f4, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0xfc3c7a36, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0xd2b32788, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0xbd22fc68, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x8b5518cd, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x998a3537, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x52ea8fa, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0xb409b89d, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x3ec3bb37, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0xafce3373, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x7e92b994, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x52ca6204, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0xc5ae0503, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x340061a6, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x80f2ab39, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x73300fb4, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0xa774cb94, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x94d3a652, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x831202cf, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x6b6b03ae, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x88943e00, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x6e28891d, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0xa44e7bf4, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x8a004758, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0xb7d322fd, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x14210b66, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x5873940a, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0xb3fe524a, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x678db96e, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x58471ae1, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0xb2eb4450, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0xf8c65005, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0xee843b81, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x37a6da11, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0x4a747fac, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0xc220308, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0xd1bd2d01, 0);
        sub_14154c5a0(local_128);
        sub_141ba5db0(v12, *(uint32_u *)local_128, 0xaf6f89c0, 0);
    }
    v30 = (void *)sub_1450bb780(a1->f0x9c_32);
    VCALL(v30, 59)(v30, 0, 3, v9->f0x28_64);
    return;
}
