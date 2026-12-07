#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/animation/animation_140073540.h"
#include "americas/src/sub_story/game/animation/animation_1400735c0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/control/control_1400c3df0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140154070.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_1402768f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5170.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/renderer/renderer_14036aec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036afc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b000.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140458480.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/system/system_1405128f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/peds/peds_140545f50.h"
#include "americas/src/sub_story/game/network/network_1405506c0.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/scene/scene_14062f890.h"
#include "americas/src/sub_story/game/physics/physics_1406553f0.h"
#include "americas/src/sub_story/game/audio/audio_140656760.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/camera/camera_140675b60.h"
#include "americas/src/sub_story/game/animation/animation_140685930.h"
#include "americas/src/sub_story/game/animation/animation_140685a10.h"
#include "americas/src/sub_story/game/network/network_140685c90.h"
#include "americas/src/sub_story/game/audio/audio_1406863b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140686420.h"
#include "americas/src/sub_story/game/network/network_140686490.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_14089ff00.h"
#include "americas/src/sub_story/game/control/control_1408d04d0.h"
#include "americas/src/sub_story/game/peds/peds_1408d8530.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/peds/peds_1408fc920.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fd460.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fd640.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/script/script_14093db40.h"
#include "americas/src/sub_story/game/scene/scene_14094f4f0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a00.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/physics/physics_1409f6ff0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/camera/camera_140a0e620.h"
#include "americas/src/sub_story/game/camera/camera_140a0e640.h"
#include "americas/src/sub_story/game/peds/peds_140a11d00.h"
#include "americas/src/sub_story/game/control/control_140a11d80.h"
#include "americas/src/sub_story/game/audio/audio_140a326b0.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/system/system_140b036a0.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/camera/camera_140b9df80.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/physics/physics_140c09eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/task/ai_140c3ade0.h"
#include "americas/src/sub_story/game/task/ai_140c3b8c0.h"
#include "americas/src/sub_story/game/peds/peds_140c3b9f0.h"
#include "americas/src/sub_story/game/peds/peds_140c3ba40.h"
#include "americas/src/sub_story/game/audio/audio_140c3be70.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/task/ai_140d860b0.h"
#include "americas/src/sub_story/game/stats/stats_140d8a6a0.h"
#include "americas/src/sub_story/game/stats/stats_140d8b880.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/peds/peds_140dde4b0.h"
#include "americas/src/sub_story/game/peds/peds_140e285e0.h"
#include "americas/src/sub_story/game/peds/peds_140e28650.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/task/ai_140e5e160.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/stats/stats_140f96f40.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa98f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb1f70.h"
#include "americas/src/sub_story/game/task/ai_140fd0ce0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141088f50.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/audio/audio_141166210.h"
#include "americas/src/sub_story/game/network/network_141172ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/peds/peds_14130dd90.h"
#include "americas/src/sub_story/game/scene/scene_141339c20.h"
#include "americas/src/sub_story/game/network/network_14135a870.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/peds/peds_14143f100.h"
#include "americas/src/sub_story/game/renderer/renderer_141489630.h"
#include "americas/src/sub_story/game/audio/audio_141569070.h"
#include "americas/src/sub_story/game/scene/scene_141583ca0.h"
#include "americas/src/sub_story/game/system/system_14165fd30.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c140.h"
#include "americas/src/sub_story/game/peds/peds_1416f8960.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/audio/audio_14199f1e0.h"
#include "americas/src/sub_story/game/network/network_141a76880.h"
#include "americas/src/sub_story/game/task/ai_141a89280.h"
#include "americas/src/sub_story/game/system/system_141b4dbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2860.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2d030.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd4f00.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffe010.h"
#include "americas/src/sub_story/game/task/ai_14201a260.h"
#include "americas/src/sub_story/game/camera/camera_14201a3b0.h"
#include "americas/src/sub_story/game/task/ai_14201a3d0.h"
#include "americas/src/sub_story/game/task/ai_14201a440.h"
#include "americas/src/sub_story/game/task/ai_14201a870.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/scene/scene_14296b8d0.h"
#include "americas/src/sub_story/game/scene/scene_14296b940.h"
#include "americas/src/sub_story/game/scene/scene_14296bbb0.h"
#include "americas/src/sub_story/game/task/ai_142cf9820.h"
#include "americas/src/sub_story/game/task/ai_142d02850.h"
#include "americas/src/sub_story/game/peds/peds_142d9c880.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/scene/scene_142e04b60.h"
#include "americas/src/sub_story/game/animation/animation_143149710.h"
#include "americas/src/sub_story/game/scene/scene_14315d550.h"
#include "americas/src/sub_story/game/weapons/weapons_14315d8b0.h"
#include "americas/src/sub_story/game/animation/animation_14315f670.h"
#include "americas/src/sub_story/game/task/ai_1433bcd60.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/task/ai_1433c6ab0.h"
#include "americas/src/sub_story/game/task/ai_1433c6ac0.h"
#include "americas/src/sub_story/game/task/ai_1433c6b30.h"
#include "americas/src/sub_story/game/task/ai_1433cc250.h"
#include "americas/src/sub_story/game/task/ai_1433cc2b0.h"
#include "americas/src/sub_story/game/task/ai_1433cc2d0.h"
#include "americas/src/sub_story/game/task/ai_1433cc6d0.h"
#include "americas/src/sub_story/game/peds/peds_1433ccb10.h"
#include "americas/src/sub_story/game/scene/scene_1433cce90.h"
#include "americas/src/sub_story/game/camera/camera_1433ccec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e6680.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e6ad0.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/camera/camera_1436197b0.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/peds/peds_143c8e310.h"
#include "americas/src/sub_story/game/camera/camera_1441aa7a0.h"
#include "americas/src/sub_story/game/peds/peds_1446f3f60.h"
#include "americas/src/sub_story/game/peds/peds_1446fb210.h"
#include "americas/src/sub_story/game/peds/peds_144707660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e850.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f01260.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/audio/audio_144f20ff0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/peds/peds_144fde700.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450c0880.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1451036c0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/audio/audio_1451a5a90.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/physics/physics_1452a3bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"
#include "americas/src/sub_story/game/physics/physics_1452fb970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/scene/scene_14534e130.h"
#include "americas/src/sub_story/game/control/control_145357620.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/task/ai_1453db510.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"
#include "americas/src/sub_story/game/physics/physics_145416810.h"
#include "americas/src/sub_story/game/streaming/streaming_145416890.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/scene/scene_145449c70.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6460.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5800.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/animation/animation_145541130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145712dc0.h"
#include "americas/src/sub_story/game/control/control_145719ec0.h"
#include "americas/src/sub_story/game/control/control_145719ed0.h"
#include "americas/src/sub_story/game/control/control_145719ef0.h"
#include "americas/src/sub_story/game/stats/stats_145719f20.h"
#include "americas/src/sub_story/game/audio/audio_145719f80.h"
#include "americas/src/sub_story/game/control/control_14571a160.h"
#include "americas/src/sub_story/game/control/control_14571a400.h"
#include "americas/src/sub_story/game/control/control_14571aa00.h"
#include "americas/src/sub_story/game/network/network_14571aa50.h"
#include "americas/src/sub_story/game/network/network_14571aae0.h"
#include "americas/src/sub_story/game/network/network_14571ade0.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd37f0.h"

int32_t class_1463fc300::vf27(uint64_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if ((uint32_t)a2 > 22) {
            return 1;
        }
        switch ((uint64_t)(uint32_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_140e268f0(this);
            }
            if (a3 == 2) {
                sub_140e20490(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_140e26fe0(this, (uint32_t)a2);
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1433c8080(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1433c7fa0(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1433c81b0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1433c80c0(this);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_140e34c50(this);
            }
            if (a3 == 2) {
                sub_140e30a20(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_140e29d80(this);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_1408d0550(((struct class_1463ca1c0 *)(this)));
                return 0;
            }
            if (a3 == 1) {
                sub_1433c6ac0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1408d0550(((struct class_1463ca1c0 *)(this)));
            return 0;
        case 5:
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_140e33160(this);
            }
            if (a3 == 0) {
                return sub_140e36060(this);
            }
            if (a3 != 2) {
                return 0;
            }
            sub_140e34a90(this);
            return 0;
        case 6:
            if (a3 == 1) {
                return sub_140e20a20(this);
            }
            if (a3 == 0) {
                return sub_140e247e0(this);
            }
            if (a3 != 2) {
                return 0;
            }
            sub_140e205a0(this);
            return 0;
        case 7:
            if (a3 == 1) {
                sub_140e278e0(this);
                return 0;
            }
            if (a3 == 0) {
                sub_140e32f10(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_140e32260(this);
            return 0;
        case 8:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_1433c6e90(this);
                return 0;
            }
            if (a3 == 1) {
                return sub_1433c6c40(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1433c6b30(this);
            return 0;
        case 9:
            if (a3 == 2) {
                sub_1433c7110(this);
                return 0;
            }
            if (a3 == 1) {
                return sub_1433c6f90(this);
            }
            if (a3 != 0) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_1433c6ed0)(this, a2, a3, 64);
            return 0;
        case 10:
            if (a3 == 2) {
                sub_1433c7570(this);
                return 0;
            }
            if (a3 == 1) {
                return sub_1433c7260(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1433c7170(this);
            return 0;
        case 11:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_1433c7820(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_1433c7660(this);
            }
            if (a3 != 0) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_1433c7600)(this, a2, a3, 64);
            return 0;
        case 12:
            if (a3 == 1) {
                return sub_140e25200(this);
            }
            if (a3 == 0) {
                sub_140e27af0(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_140e27740(this);
            return 0;
        case 13:
            if (a3 == 1) {
                sub_14571aae0(this);
                return 0;
            }
            if (a3 == 2) {
                sub_14571aa50(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14571ade0(this);
            return 0;
        case 14:
            if (a3 == 1) {
                return sub_140e35a20(this);
            }
            if (a3 == 2) {
                sub_140e35970(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_140e38b10(this);
            return 0;
        case 15:
            if (a3 == 1) {
                return sub_140e2a400(this);
            }
            if (a3 == 2) {
                sub_140e296b0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_140e251b0(this);
            return 0;
        case 16:
            if (a3 == 1) {
                sub_140e24a80(this);
                return 0;
            }
            if (a3 == 0) {
                sub_140e30ac0(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_140e29370(this);
            return 0;
        case 17:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1433c7960(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_1433c7850(this);
        case 18:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1433c7b20(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1433c79a0(this);
            return 0;
        case 19:
            if (a3 == 2) {
                ((struct class_1465b24e0 *)(this->f0x768_64))->sub_145719ed0();
                return 0;
            }
            if (a3 == 1) {
                return sub_14571a400(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14571a160(this);
            return 0;
        case 20:
            if (a3 == 1) {
                return sub_1433c7b40(this);
            }
            break;
        case 21:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1433c7f80(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1408d0550(((struct class_1463ca1c0 *)(this)));
            return 0;
        case 22:
            if (a3 == 1) {
                return sub_140e324e0(this);
            }
            if (__builtin_expect(!!(a3 != 2), 0)) {
                return 0;
            }
            v1 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v1;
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

void sub_140e20490(struct class_1463fc300 *a1)
{
    uint8_t v1, v4;
    uint64_t v2, v3;
    uint128_t v5, v6, v7;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[144];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x5b0_32 != -1) {
        sub_140e20880(((struct class_1463ca1c0 *)(a1)), 0);
    }
    a1->f0xb73_8 = a1->f0xb73_8 & 0xfe;
    v1 = a1->f0xb70_8;
    if (__builtin_expect(!!((v1 & 1) == 0), 1)) {
        sub_144ecf9b0();
        return;
    }
    v2 = sub_144ef6280(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 38) & 2) != 0 || (*(uint8_t *)(v2 + 178) & 2) != 0) {
            sub_145416810(((struct s_1408fd100_0 *)(local_a8)));
            v3 = sub_141173090(a1, ((struct s_1408fd100_0 *)(local_a8)));
            if ((uint8_t)v3 == 0) {
                v4 = a1->f0xb70_8 | 1;
            } else {
                local_d8 = *(uint128_t *)(a1->f0x10_64 + 112);
                sub_144dc3790(&local_d8, &local_b8);
                sub_1408fd100(((struct s_1408fd100_0 *)(local_a8)), &local_c8);
                v5 = v_fsub32x4(local_b8, local_c8);
                v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v4 = (a1->f0xb70_8 & 0xfe) | (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))));
            }
            a1->f0xb70_8 = v4;
            sub_144ecf9b0();
            return;
        }
    }
    a1->f0xb70_8 = v1 & 0xfe;
    sub_144ecf9b0();
    return;
}

void sub_140e205a0(struct class_1463fc300 *a1)
{
    uint32_t v1;
    struct s_140e205a0_32 *v2;
    uint64_t v3, v5, v6;
    void *v4;
    uint8_t local_90[15];
    uint8_t local_81[89];

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 != 7) {
        sub_140e20700(a1);
    }
    v2 = (struct s_140e205a0_32 *)a1->f0x740_64;
    if (v2 != NULL) {
        *(uint128_u *)&local_81[65] = 0;
        *(uint64_u *)&local_81[81] = 0;
        if ((uint64_t)local_90 != (uint64_t)v2 + 424) {
            v3 = v2->f0x208_64;
            if (__builtin_expect(!!(v3 != 0), 0)) {
                v4 = (void *)(((uint64_t)v2 + 439) & 0xfffffffffffffff0);
                ((fn_t)v3)(v4);
                v5 = *(uint64_u *)&local_81[73];
                if (v5 != 0) {
                    ((fn_t)v5)(v4, (uint64_t)local_81 & 0xfffffffffffffff0);
                }
            } else {
                v5 = 0;
            }
            v2->f0x1f8_64 = *(uint64_u *)&local_81[65];
            v2->f0x200_64 = v5;
            v6 = *(uint64_u *)&local_81[81];
            v2->f0x208_64 = v6;
            if (__builtin_expect(!!(v6 != 0), 0)) {
                ((fn_t)v6)((uint64_t)local_81 & 0xfffffffffffffff0);
            }
        }
    }
    if (__builtin_expect(!!(v1 <= 15), 0)) {
        if (((uint32_t)0x9180 >> (v1 & 0x1f)) & 1) goto L_b11;
        if (v1 == 14) {
            if ((uint8_t)sub_140e247a0(((struct s_140e247a0_0 *)(a1->f0x740_64)), a1->f0xb18_32) != 0) {
                sub_140e28650(((struct s_140321750_0 *)(a1)), 0xbee46552, 0xb8e47efa);
            }
            sub_140e20780(a1);
            goto L_b11;
        }
    }
    sub_140e3ed20(((struct s_140321750_0 *)(a1)));
    sub_140e20780(a1);
    if (v1 == 19) {
        a1->f0xb75_8 = a1->f0xb75_8 & 0xdf;
        return;
    }
L_b11:
    a1->f0xb74_8 = a1->f0xb74_8 & 0xdf;
    a1->f0xac8_32 = 0xbf800000;
    a1->f0xb75_8 = a1->f0xb75_8 & 0xdf;
    return;
}

void sub_140e20700(struct class_1463fc300 *a1)
{
    float v1;
    bool v2;
    struct s_140e20700_32 *v3;
    uint64_t v4;
    uint8_t local_38[16];

    v1 = a1->f0xb64_f32;
    v2 = f32_unordered(v1, -1.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v1, -1.0f) && !v2), 1)) {
        return;
    }
    v3 = (struct s_140e20700_32 *)a1->f0x740_64;
    if (v3 != NULL) {
        v4 = v3->f0x90_64;
        if ((uint32_t)v4 != 0) {
            sub_140073530(((struct class_14670d520 *)(local_38)), v4, v4 >> 32);
            sub_140249ad0(((struct s_140014c20_0 *)(local_38)), v1);
        }
    }
    a1->f0xb64_32 = 0xbf800000;
    return;
}

void sub_140e20780(struct class_1463fc300 *a1)
{
    uint8_t v1;
    struct s_140e20780_32 *v2;
    struct s_140e20780_33 *v3;
    uint64_t v4, v5, v6;

    v1 = a1->f0xb74_8;
    if (__builtin_expect(!!((v1 & 1) == 0), 1)) {
        return;
    }
    a1->f0xb74_8 = v1 & 0xfe;
    v2 = (struct s_140e20780_32 *)a1->f0x10_64;
    a1->f0x54c_32 = 4;
    if ((int8_t)a1->f0x59a_8 < 0) {
        sub_140e232e0(a1, 0);
    }
    sub_140c3b8c0(((struct s_14067fcb0_0 *)(((char *)((void *)a1)) + 1488)));
    v3 = (struct s_140e20780_33 *)sub_144f01260(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = sub_144ffea40(v3->f0x54_32);
        sub_140b042a0((uint16_t)v3->f0x10_32, (uint8_t)v4);
    }
    sub_140c3b050(((struct s_14005d3e0_1 *)(((char *)((void *)a1)) + 1536)));
    a1->f0x604_32 = 0;
    v5 = a1->f0x598_64;
    v6 = v5 & 0x40000;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v5 = v5 & 0xfffffffffffbffff;
    }
    if ((v6 | ((uint32_t)v5 & 0x40)) != 0) {
        a1->f0x598_64 = v5 & 0xffffffffffffffbf;
    }
    if ((uint8_t)sub_1454167c0(a1->f0xd0_32, a1->f0x6a0_32, 0) != 0) {
        sub_140e3c690(*(uint32_u *)(a1->f0x10_64 + 156)); return;
    }
    return;
}

void sub_140e20880(struct s_140e20880_0 *a1, uint32_t a2)
{
    struct s_140e20880_33 *v1;
    struct s_140e20880_34 *v2;
    uint32_t v3;
    struct s_140e20880_35 *v4;
    uint64_t v5, v8, v9, v10, v11;
    uint16_t v6;
    void *v7;
    struct s_140e20880_37 *v12;
    uint64_t local_38;

    if (__builtin_expect(!!((uint8_t)sub_1454167c0(a1->f0xd0_32, a1->f0x6a0_32, 0) != 0), 0)) {
        return;
    }
    v1 = (struct s_140e20880_33 *)sub_140d6b730(*(uint32_u *)(a1->f0x10_64 + 156), 0, 0);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_140e20880_34 *)a1->f0x4c8_64;
    if (v2 == NULL) {
        sub_140e29c20(((struct s_140321750_0 *)(a1))); return;
    }
    v3 = a1->f0x5b0_32;
    if (v3 >= v2->f0x10_16) {
        sub_140e29c20(((struct s_140321750_0 *)(a1))); return;
    }
    v4 = ((struct s_140e20880_35 *)(*(ptr_u *)(v2->f0x8_64 + ((uint64_t)v3 << 3))));
    v5 = sub_140e29c20(((struct s_140321750_0 *)(a1)));
    if (v4 == NULL || (uint8_t)v5 != 0 || (v4->f0xe_8 & 2) != 0) {
        return;
    }
    if ((a1->f0xb74_8 & 1) == 0) {
        v6 = v4->f0xc8_16;
        if (v6 != 0) {
            v7 = (void *)v4->f0xc0_64;
            v8 = (uint32_t)v6 << 3;
            v9 = 0;
            do {
                if (*(uint32_u *)(*(uint64_u *)(((char *)(v7)) + v9) + 52) != 0) {
                    sub_14169c300(((void *)(v1->f0x138_64)), v1->f0x140_16, &local_38);
                    v10 = ((uint64_t)(sub_1452feca0(((struct class_146628a10 *)(v1->f0x1e0_64)))));
                    v11 = ((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0)));
                    if ((uint8_t)sub_140e26880(((struct s_140e3f740_33 *)(v4)), a1->f0x10_64, v11, v10, local_38) == 0) goto L_b13;
                    return;
                }
                v9 = v9 + 8;
            } while (v8 != v9);
        }
    }
L_b13:
    v12 = (struct s_140e20880_37 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)a2 != 0 || (v12 != NULL && (v12->f0x3b_8 & 1) != 0)), 0)) {
        sub_14573c3b0(((struct s_1401f16c0_32 *)(v1)), 1); return;
    }
    sub_145712dc0(((struct s_1401f16c0_32 *)(v1)), 1); return;
}

int32_t sub_140e20a20(struct class_1463fc300 *a1)
{
    uint64_t r14;
    struct s_140e20a20_32 *rbx;
    struct s_140e20a20_33 *v1;
    uint32_t v2, v4, v12, v17, v22, v24, v25, v26, v28, v31, v33, v34, v39, v43, v44;
    struct s_140e20a20_34 *v3, *v21, *v27;
    void *v5, *v52;
    uint8_t v6, v7, v35, v40;
    uint64_t v8, v9, v10, v11, v13, v14, v15, v16, v19, v20, v30, v36, v37, v42, v45, v46, v47, v48, v49,
        v50, v51, v53, v54, v55;
    float v18;
    struct s_140e20a20_36 *v23;
    struct s_140e20a20_37 *v29;
    struct s_140e20a20_38 *v32;
    struct s_140e20a20_35 *v38;
    uint128_t v41;
    uint32_t local_1fc;
    uint8_t local_1f8[24];
    uint8_t local_1e0[258];
    uint8_t local_d8[128];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_140e21b50(a1) != 0), 0)) {
        if ((int32_t)a1->f0xb18_32 >= 1) {
            a1->f0xb71_8 = a1->f0xb71_8 | 0x20;
        }
        sub_140e35c00(a1);
    } else {
        v1 = (struct s_140e20a20_33 *)a1->f0x10_64;
        if ((uint8_t)sub_140e21fa0(a1, 0) != 0) {
            sub_140e35c00(a1);
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
        if (__builtin_expect(!!((uint8_t)sub_140e21540(a1, &local_1fc) != 0), 0)) {
            v2 = local_1fc;
            sub_144ecf9b0();
            return v2;
        }
        v3 = (struct s_140e20a20_34 *)a1->f0x4c8_64;
        if (v3 != NULL) {
            v4 = a1->f0x5b0_32;
            if (__builtin_expect(!!(v4 < v3->f0x10_16), 0)) {
                v5 = (void *)v3->f0x8_64;
                rbx = ((struct s_140e20a20_32 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)v4 << 3))));
                v6 = a1->f0x19c_8;
                v7 = v6;
                if (__builtin_expect(!!(((rbx == NULL) | ((v6 & 8) == 0)) == 0), 1)) {
                    if (__builtin_expect(!!(rbx->f0xc8_16 != 0), 1)) {
                        *(uint16_u *)local_1e0 = 0;
                        *(uint8_t *)&local_1e0[2] = 1;
                        *(v256_u *)&local_1e0[8] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1e0[40] = v256(0, 0, 0, 0);
                        *(uint16_u *)&local_1e0[72] = 0;
                        *(v256_u *)&local_1e0[80] = v256(0, 0, 0, 0);
                        *(uint32_u *)&local_1e0[112] = 0;
                        *(v256_u *)&local_1e0[216] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1e0[120] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1e0[152] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1e0[184] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_1e0[226] = v256(0, 0, 0, 0);
                        ((struct class_146713e68 *)((struct class_146713e68 *)local_d8))->ctor(((struct s_1453576a0_0 *)(local_1e0)));
                        sub_140e3bc30(((struct s_140321750_0 *)(a1)), ((struct s_140e3bba0_1 *)(local_1e0)));
                        v8 = ((uint64_t)(sub_140e3fa30(v1)));
                        if (__builtin_expect(!!(v8 == 0), 0)) {
                            r14 = (uint64_t)local_1e0;
                        } else {
                            v9 = sub_140e22d90(a1);
                            sub_140e3cc50(a1, local_1f8);
                            sub_140e28840(v8, rbx, ((struct s_140b9e800_0 *)(local_1e0)), (uint8_t)v9, ((uint64_t)(local_1f8)));
                            r14 = (uint64_t)local_1f8;
                        }
                        *(ptr_u *)local_d8 = (void *)&g_146713e68;
                        *(uint32_u *)&local_d8[116] = 0;
                        v10 = *(uint64_u *)&local_d8[120];
                        if (v10 != 0) {
                            sub_144d9c130(v10);
                        }
                        v7 = a1->f0x19c_8;
                    }
                    a1->f0x19c_8 = v7 & 0xf7;
                }
            }
        }
        v11 = a1->f0x740_64;
        if (__builtin_expect(!!(v11 != 0 && *(int32_u *)(v11 + 160) >= 3), 1)) {
            if ((*(uint8_t *)(v11 + 644) & 4) != 0) goto L_b12;
            rbx = ((struct s_140e20a20_32 *)(*(ptr_u *)(v11 + 144)));
            sub_140e21480(((struct s_1400016d0_33 *)(a1->f0x6d0_64)), a1->f0xb70_8, local_1e0);
            if (*(uint32_u *)local_1e0 == (uint32_t)(uint64_t)rbx) {
                v12 = (uint64_t)rbx >> 32;
                if (__builtin_expect(!!(*(uint32_u *)&local_1e0[4] == (uint32_t)((uint64_t)rbx >> 32)), 0)) {
                    rbx = (struct s_140e20a20_32 *)(uint64_t)v12;
                    goto L_b12;
                }
                rbx = (struct s_140e20a20_32 *)(uint64_t)v12;
            }
        }
        sub_140e223d0(a1);
        if ((uint8_t)sub_140e21820(a1, 3) != 0) {
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
    L_b12:
        sub_140e219c0(a1);
        v13 = a1->f0x740_64;
        if (v13 != 0) {
            if (*(int32_u *)(v13 + 160) >= 3) {
                if (__builtin_expect(!!((uint8_t)sub_1454c57f0(*(uint32_u *)(v13 + 144), *(uint8_t *)(v13 + 644)) != 0), 1)) {
                    if (__builtin_expect(!!((uint8_t)sub_140e218b0(((struct class_1465b2740 *)(v13))) != 0), 0)) {
                        a1->f0xca_8 = a1->f0xca_8 | 2;
                        v14 = 14;
                    } else {
                        if ((uint8_t)sub_140e216b0(((struct class_1465b2740 *)(a1->f0x740_64))) == 0) goto L_b17;
                        a1->f0xca_8 = a1->f0xca_8 | 2;
                        v14 = 7;
                    }
                    sub_140e282f0(a1, v14);
                    v2 = 0;
                    sub_144ecf9b0();
                    return v2;
                }
            L_b17:
                if (__builtin_expect(!!((~a1->f0xb74_8 & 6) == 0), 0)) {
                    v15 = a1->f0x740_64;
                    if ((uint8_t)sub_140e213a0(*(uint32_u *)(v15 + 144), *(uint32_u *)(v15 + 148)) != 0) {
                        sub_141172f10(a1);
                        a1->f0xb74_8 = a1->f0xb74_8 & 0xfb;
                    }
                }
            }
            v16 = a1->f0x740_64;
            if (__builtin_expect(!!(v16 != 0 && *(int32_u *)(v16 + 160) >= 3), 1)) {
                rbx = ((struct s_140e20a20_32 *)(*(ptr_u *)(v16 + 144)));
                sub_140e21480(((struct s_1400016d0_33 *)(a1->f0x6d0_64)), a1->f0xb70_8, local_1e0);
                if (*(uint32_u *)local_1e0 != (uint32_t)(uint64_t)rbx) {
                    v13 = (uint64_t)local_1e0;
                } else {
                    v17 = (uint64_t)rbx >> 32;
                    if (__builtin_expect(!!(*(uint32_u *)&local_1e0[4] == (uint32_t)((uint64_t)rbx >> 32)), 0)) {
                        sub_140e24e00(a1, 0);
                        v13 = (uint64_t)local_1e0;
                        rbx = (struct s_140e20a20_32 *)(uint64_t)v17;
                    } else {
                        v13 = (uint64_t)local_1e0;
                        rbx = (struct s_140e20a20_32 *)(uint64_t)v17;
                    }
                }
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_140e228d0(((struct s_140321750_0 *)(a1))) != 0), 0)) {
            v18 = a1->f0xac8_f32;
            if (v18 >= 0.0f) {
                a1->f0xacc_f32 = v18;
                a1->f0xac8_32 = 0xbf800000;
            }
            a1->f0xca_8 = a1->f0xca_8 | 2;
            sub_140e280e0(a1);
        } else {
            v19 = a1->f0x740_64;
            if (v19 != 0 && *(int32_u *)(v19 + 160) >= 3) {
                sub_140e21650(((struct s_14036b000_0 *)(v19)));
                v20 = a1->f0x740_64;
                if (__builtin_expect(!!((uint8_t)sub_1454c57f0(*(uint32_u *)(v20 + 144), *(uint8_t *)(v20 + 644)) == 0), 0)) {
                    sub_140e24c00(a1);
                }
            }
            if (__builtin_expect(!!((a1->f0xb74_8 & 2) != 0), 0)) {
                sub_140e23200(a1);
            }
            if ((uint8_t)sub_140e214d0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
                sub_140e215f0(a1);
            }
            sub_140e23040(a1);
            sub_140e21aa0(((struct class_1462e6510 *)(a1->f0x10_64)), (__clobbered_rdx & 0xffffffffffff0000) | 10);
            sub_140e21920(a1);
            sub_140e232e0(a1, 1);
            sub_140e226f0(a1);
            sub_140e22520(a1);
            sub_140e21590(a1);
            if (__builtin_expect(!!((uint8_t)sub_140e21350(a1->f0x6a0_32) != 0), 0)) {
                v21 = (struct s_140e20a20_34 *)a1->f0x4c8_64;
                if (v21 == NULL) {
                    v13 = 0;
                } else {
                    v22 = a1->f0x5b0_32;
                    if (__builtin_expect(!!(v22 >= v21->f0x10_16), 1)) {
                        v13 = 0;
                    } else {
                        v13 = *(uint64_u *)(v21->f0x8_64 + ((uint64_t)v22 << 3));
                    }
                }
                v23 = (struct s_140e20a20_36 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
                if (__builtin_expect(!!(v23 != NULL && (v23->f0x36_8 & 8) != 0), 0)) {
                    v2 = 0;
                    sub_144ecf9b0();
                    return v2;
                }
                if (v13 != 0 && (*(uint8_t *)(v13 + 10) & 1) != 0) {
                    v2 = 0;
                    sub_144ecf9b0();
                    return v2;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_140e21790(a1) != 0), 0)) {
                v24 = ((uint64_t)rbx & 0xffffffffffffff00) | 1;
                if (__builtin_expect(!!((uint8_t)sub_140e31270(a1, 1, 0) != 0), 1)) {
                    a1->f0xca_8 = a1->f0xca_8 | 2;
                    v2 = 0;
                    sub_144ecf9b0();
                    return v2;
                }
                v25 = 0;
                v26 = 1;
            } else {
                *(uint8_t *)local_d8 = 0;
                if (__builtin_expect(!!((uint8_t)sub_140e22140(a1, local_d8) != 0), 0)) {
                    v27 = (struct s_140e20a20_34 *)a1->f0x4c8_64;
                    v24 = ((uint64_t)rbx & 0xffffffffffffff00) | 1;
                    if (v27 != NULL) {
                        v28 = a1->f0x5b0_32;
                        if (v28 < v27->f0x10_16) {
                            v29 = ((struct s_14014ede0_38 *)(*(ptr_u *)(v27->f0x8_64 + ((uint64_t)v28 << 3))));
                            if (v29 != NULL && (int8_t)v29->f0xd_8 <= -1) {
                                v24 = (uint32_t)sub_140e21e70(a1);
                            }
                        }
                    }
                } else {
                    v30 = sub_140e21e70(a1);
                    v31 = a1->f0x368_32;
                    v24 = v30;
                    if (__builtin_expect(!!(v31 != 0x1ffff), 0)) {
                        v32 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
                        v33 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)(v31 & 0x1ffff) << 2));
                        if ((v31 ^ v33) <= 0x1ffff) {
                            v34 = v32->f0x30_32;
                            if ((v33 & v34) == v34 && v32->f0x0_64 != 0) {
                                sub_140e37370(a1);
                            }
                        }
                    }
                }
                v35 = *(uint8_t *)local_d8;
                v25 = (v13 & 0xffffffffffffff00) | v35;
                if (__builtin_expect(!!(v35 == 1), 0)) {
                    r14 = a1->f0x740_64;
                    if (r14 != 0 && *(int32_u *)(r14 + 160) >= 3) {
                        if (__builtin_expect(!!((uint8_t)sub_1454c5800(((struct s_1407b3290_0 *)(r14 + 664))) != 0), 0)) {
                            sub_140caa500(((struct class_1465b26a0 *)(r14)));
                        }
                    }
                    if (a1->f0xb10_32 != 0) {
                        v26 = 1;
                    } else {
                        a1->f0xb10_32 = 18;
                        v26 = 1;
                    }
                } else {
                    v26 = (uint32_t)sub_140e23f80(a1);
                }
            }
            v36 = a1->f0x740_64;
            if (__builtin_expect(!!(v36 != 0 && *(int32_u *)(v36 + 160) >= 3), 1)) {
                if ((uint8_t)sub_140e213a0(*(uint32_u *)(v36 + 144), *(uint32_u *)(v36 + 148)) != 0) {
                    v37 = a1->f0x740_64;
                    v38 = ((struct s_140196dd0_0 *)(*(ptr_u *)(v37 + 1184)));
                    if (__builtin_expect(!!(v38 == NULL || (v38->f0x44_8 & 4) == 0), 0)) {
                        v39 = *(uint32_u *)(v37 + 144);
                        if ((uint8_t)sub_1454c57f0(v39, *(uint8_t *)(v37 + 644)) == 0) {
                            r14 = v39;
                            v40 = 0;
                        } else {
                            v41 = sub_140e34980(v39, *(uint32_u *)(v37 + 148), 2);
                            v40 = 0.0f >= as_f32((uint32_t)v41);
                            r14 = v39;
                        }
                    } else {
                        v40 = 0;
                    }
                    if (__builtin_expect(!!(v40 != 0 || (uint8_t)v25 != 0), 0)) {
                        v42 = a1->f0x740_64;
                        v43 = (uint32_t)sub_140e247a0(((struct s_140e247a0_0 *)(v42)), a1->f0xb18_32);
                        v44 = (r14 & 0xffffffffffffff00) | 1;
                    } else {
                        v45 = sub_140e21360(((struct s_140321750_0 *)(a1)));
                        v42 = a1->f0x740_64;
                        if ((uint8_t)v45 != 0) {
                            v43 = (uint32_t)sub_140e247a0(((struct s_140e247a0_0 *)(v42)), a1->f0xb18_32);
                            v44 = (r14 & 0xffffffffffffff00) | 1;
                        } else {
                            v44 = 0;
                            v43 = 0;
                        }
                    }
                    sub_140e213e0(*(uint64_u *)(v42 + 144), 0xbefcb0ce, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v26 == 2), 0);
                    sub_140e213e0(*(uint64_u *)(a1->f0x740_64 + 144), 0xb7d3a1d8, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v26 != 0), 0);
                    sub_140e213e0(*(uint64_u *)(a1->f0x740_64 + 144), 0x9b648961, ((uint64_t)v24 & 0xffffffffffffff00) | ((uint8_t)v24 | (uint8_t)v25), 0);
                    sub_140e213e0(*(uint64_u *)(a1->f0x740_64 + 144), 0xeda4199f, v44, 0);
                    sub_140e213e0(*(uint64_u *)(a1->f0x740_64 + 144), 0x6ea5a626, v43, 0);
                    v46 = a1->f0x740_64;
                    sub_140e21380(*(uint64_u *)(v46 + 144), ((struct s_140521f40_32 *)(*(uint64_u *)(v46 + 1184))), v25);
                    if (__builtin_expect(!!((uint8_t)v44 != 0), 0)) {
                        v47 = a1->f0x740_64;
                        v48 = (uint64_t)&local_1e0[15] & 0xfffffffffffffff0;
                        if (v48 != 0) {
                            *(ptr_u *)v48 = a1;
                        }
                        *(ptr_u *)&local_1e0[80] = (void *)sub_1433ca3d0;
                        *(ptr_u *)&local_1e0[88] = (void *)sub_1401167b0;
                        *(ptr_u *)&local_1e0[96] = (void *)sub_140004380;
                        if (__builtin_expect(!!(v47 + 424 == (uint64_t)local_1e0), 0)) {
                            v49 = (uint64_t)sub_140004380;
                            ((fn_t)v49)(v48);
                        } else {
                            v50 = v47 + 520;
                            v51 = *(uint64_u *)v50;
                            v52 = (void *)((v47 + 439) & 0xfffffffffffffff0);
                            if (__builtin_expect(!!(v51 != 0), 1)) {
                                ((fn_t)v51)(v52, local_1e0);
                                v53 = *(uint64_u *)&local_1e0[88];
                                if (__builtin_expect(!!(v53 != 0), 0)) {
                                    ((fn_t)v53)(v52, v48);
                                }
                            } else {
                                v53 = (uint64_t)sub_1401167b0;
                                ((fn_t)v53)(v52, v48);
                            }
                            *(uint64_u *)(v47 + 504) = *(uint64_u *)&local_1e0[80];
                            *(uint64_u *)(v47 + 512) = v53;
                            v54 = *(uint64_u *)&local_1e0[96];
                            *(uint64_u *)v50 = v54;
                            if (v54 != 0) {
                                ((fn_t)v54)(v48);
                            }
                        }
                    }
                    if (__builtin_expect(!!((uint8_t)v24 == 0), 0)) {
                        v55 = a1->f0x740_64;
                        if ((uint8_t)sub_1454c57f0(*(uint32_u *)(v55 + 144), *(uint8_t *)(v55 + 644)) != 0) {
                            sub_140e22360(((struct s_14036b000_0 *)(v55)), 0);
                        }
                    }
                    sub_1406859b0(a1, __noarg, __noarg, __noarg);
                }
            }
            sub_140e22250(a1);
        }
    }
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

int8_t sub_140e21350(uint32_t a1)
{
    return (a1 & 0x8200) != 0;
}

int8_t sub_140e21360(struct s_1454c5750_0 *a1)
{
    struct s_140e21360_32 *v1;

    v1 = (struct s_140e21360_32 *)sub_1454c5750(a1);
    if (v1 != NULL) {
        if (__builtin_expect(!!((v1->f0x36_8 & 1) != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

void sub_140e21380(uint64_t a1, struct s_140e21380_1 *a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 != NULL) {
        v1 = a2->f0x40_32;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            sub_140e213e0(a1, v1, a3, 0); return;
        }
    }
    return;
}

int32_t sub_140e213a0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_18[16];

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        sub_140073530(((struct class_14670d520 *)(local_18)), a1, a2);
        v1 = sub_140e213d0(((struct class_14670d520 *)(local_18)));
    }
    return v1;
}

int8_t sub_140e213d0(struct s_1454c57a0_0 *a1)
{
    return sub_1454c57a0(a1);
}

int8_t sub_140e213e0(uint64_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_30[16];

    sub_140073530(((struct class_14670d520 *)(local_30)), a1, a1 >> 32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_30[8]) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1454c57a0(((struct class_14670d520 *)(local_30))) == 0) {
        if (a4 == 0) {
            return 0;
        }
    } else {
        if ((uint8_t)sub_141339c20(((struct s_140014c20_0 *)(local_30)), a2, 5) == 0) {
            return 0;
        }
        v1 = sub_14315d8b0(((struct s_140014c20_0 *)(local_30)), a2);
        v2 = 1;
        if (__builtin_expect(!!((uint8_t)v1 == (uint8_t)a3), 1)) {
            return v2;
        }
    }
    sub_14315d550(((struct class_14670d520 *)(local_30)), a2, a3, 0);
    return 1;
}

uint64_t sub_140e21480(struct s_140e21480_0 *a1, uint8_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(((a1 == NULL) | ((a2 & 0x40) == 0)) != 0), 0)) {
        return ((uint64_t)(sub_14525fbb0(a3)));
    }
    v1 = a1->f0xd0_32;
    if (__builtin_expect(!!((v1 & 0x7ff) != 1), 0)) {
        if ((int32_t)(v1 << 21) >> 21 != 141) {
            return ((uint64_t)(sub_14525fbb0(a3)));
        }
        v2 = a1->f0x190_64;
    } else {
        v2 = a1->f0xa70_64;
    }
    *(uint64_u *)a3 = v2;
    return v2;
}

int8_t sub_140e214d0(uint32_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_140e21510(a1) != 0), 0)) {
        return 0;
    }
    v1 = sub_144ef6280(a1);
    if (v1 != 0) {
        if (__builtin_expect(!!((*(uint8_t *)(v1 + 103) & 4) != 0 || (*(uint8_t *)(v1 + 243) & 4) != 0), 0)) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_140e21510(uint32_t a1)
{
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(a1) != 0), 0)) {
        return 1;
    }
    return sub_144e72580(a1);
}

int8_t sub_140e21540(struct class_1463fc300 *a1, void *a2)
{
    uint64_t v1;

    *(uint32_u *)a2 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140e23530(a1) != 0), 0)) {
        v1 = sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1);
        if ((uint8_t)v1 != 0) {
            *(uint32_u *)a2 = 2;
            return 1;
        }
        sub_1433c97b0(((struct class_1462e6510 *)(a1->f0x10_64)));
    }
    return 0;
}

void sub_140e21590(struct class_1463fc300 *a1)
{
    struct s_140e21590_32 *v1;

    if ((a1->f0xb70_8 & 4) != 0) {
        sub_1433ca410(a1); return;
    }
    v1 = (struct s_140e21590_32 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (v1 != NULL && (v1->f0x3f_8 & 0x10) != 0) {
        if ((uint8_t)sub_140e278a0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
            if ((uint8_t)sub_1433ca440(a1) != 0) {
                a1->f0xb70_8 = a1->f0xb70_8 | 4;
            }
        }
    }
    return;
}

void sub_140e215f0(struct class_1463fc300 *a1)
{
    uint32_t v1;
    struct s_140e215f0_32 *v2;

    v1 = a1->f0xb54_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 != 1) {
            if (v1 == 2) {
                sub_140e21710(a1); return;
            }
            return;
        }
    } else {
        v2 = (struct s_140e215f0_32 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
        if (v2 == NULL) {
            return;
        }
        if ((v2->f0x54_8 & 4) == 0) {
            sub_140e21710(a1); return;
        }
    }
    sub_1433cc2b0(((struct class_1462e6510 *)(a1->f0x10_64))); return;
}

int32_t sub_140e21650(struct s_140e21650_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    uint8_t local_28[16];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((int32_t)a1->f0xa0_32 >= 4), 1)) {
        return v1;
    }
    v2 = a1->f0x90_32;
    if (v2 != 0) {
        sub_140073530(((struct class_14670d520 *)(local_28)), v2, a1->f0x94_32);
        if ((uint8_t)sub_140e213d0(((struct class_14670d520 *)(local_28))) != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 8))(a1)   != 0) {
                return v1;
            }
        }
    }
    return 0;
}

int32_t sub_140e216b0(struct s_140e216b0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v3;
    uint32_t local_14;

    if (__builtin_expect(!!((uint8_t)sub_140e21f60(((struct s_140521f40_32 *)(a1->f0x4a0_64))) == 0), 1)) {
        return 0;
    }
    v1 = sub_140e22860(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    local_14 = 0;
    if ((uint8_t)sub_140e22680(a1, &local_14) != 0) {
        v3 = a1->f0x2f0_32;
        if (v3 != 0 && v3 != local_14) {
            return v2;
        }
    }
    return 0;
}

void sub_140e21710(struct class_1463fc300 *a1)
{
    struct s_140e21710_32 *v1;
    uint32_t v2, v4;
    struct s_140e21710_33 *v3;
    struct s_140e21710_34 *v5, *v6;

    v1 = (struct s_140e21710_32 *)a1->f0x4c8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x5b0_32;
    if (v2 >= v1->f0x10_16) {
        return;
    }
    v3 = ((struct s_140e21710_33 *)(*(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x90_32;
    if (v4 == 0) {
        v5 = (struct s_140e21710_34 *)a1->f0x10_64;
        if (v5 != NULL) {
            sub_1405128f0(v5->f0x9c_32); return;
        }
    } else if (a1->f0xd8_f32 >= a1->f0x508_f32 + v3->f0x94_f32) {
        v6 = (struct s_140e21710_34 *)a1->f0x10_64;
        if (v6 != NULL) {
            sub_14143f100(v6->f0x9c_32, v4); return;
        }
    }
    return;
}

int32_t sub_140e21790(struct class_1463fc300 *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_11;

    if (__builtin_expect(!!((int8_t)a1->f0x6a1_8 < 0), 0)) {
        if ((uint8_t)sub_144e72530(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
            return 0;
        }
    }
    local_11 = 0;
    v1 = sub_140e22e30(a1, &local_11);
    v2 = v1;
    if (__builtin_expect(!!((uint8_t)v1 != 0 || local_11 != 1 || (a1->f0x6a1_8 & 0x20) != 0), 1)) {
        return v2;
    }
    sub_14571aa00(a1->f0x10_64, ((struct s_14036b000_0 *)(a1->f0x740_64)), __noarg, __noarg);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    a1->f0xad0_32 = 0x3e800000;
    return v2;
}

int32_t sub_140e21820(struct class_1463fc300 *a1, uint32_t a2)
{
    uint64_t rdi;
    struct s_140e21820_32 *v1, *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_140e21820_32 *)a1->f0x7d0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_145719ec0(v1->f0x10_32, a2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140e358f0(a1) == 0) {
        return 0;
    }
    v2 = (struct s_140e21820_32 *)a1->f0x7d0_64;
    if ((uint8_t)sub_145719f20(a1, v2->f0x18_32, v2->f0x1c_32) != 0) {
        v3 = sub_14036afc0(a1->f0xd0_32, ((struct s_14036b000_0 *)(a1->f0x748_64)), 0);
        v4 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 == 0) {
            return v4;
        }
        sub_1433bcd60(((struct s_140321750_0 *)(a1)));
        return v4;
    }
    sub_140e3af80(((struct s_140321750_0 *)(a1)), 1);
    return 0;
}

int8_t sub_140e218b0(struct s_140e218b0_0 *a1)
{
    uint32_t v1, v4;
    struct s_140e218b0_32 *v2;
    void *v3, *v6;
    uint64_t v5;
    uint32_t local_14;

    if (a1->f0x4a0_64 == 0) {
        return 0;
    }
    sub_1405c7540(a1->f0x90_32, a1->f0x94_32, &local_14);
    v1 = local_14;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_140e218b0_32 *)a1->f0x4a0_64;
    v3 = (void *)v2->f0x28_64;
    v4 = v2->f0x24_32;
    v5 = (uint64_t)v4 << 2;
    v6 = ((char *)(v3)) + v5;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        return v3 != v6;
    }
    do {
        if (*(uint32_u *)v3 == v1) {
            return v3 != v6;
        }
        v3 = ((char *)(v3)) + 4;
        v5 = v5 - 4;
    } while (v5 != 0);
    v3 = v6;
    return v3 != v6;
}

void sub_140e21920(struct class_1463fc300 *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v6;
    int32_t v4;

    v1 = a1->f0xb7c_32;
    if (v1 != 0) {
        if ((uint8_t)sub_144db7770(v1) == 0) {
            return;
        }
    }
    if (((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0) != 0) {
        sub_140e22a70(a1->f0x10_64);
    }
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = *(uint16_u *)&g_14a9519c6;
    v4 = *(uint16_u *)&g_14a9519c8 - v3;
    v5 = v3 + *(uint32_u *)&g_14abbef40;
    v6 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    a1->f0xb7c_32 = v5 + f32_to_i32_trunc((float)v4 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v6 & 0x7fff));
    return;
}

uint64_t sub_140e219c0(struct class_1463fc300 *a1)
{
    struct s_140e219c0_32 *v1;
    uint64_t v2, v3, v4, v6;
    uint8_t v5, v7;
    uint8_t local_19;

    v1 = (struct s_140e219c0_32 *)a1->f0x628_64;
    v2 = sub_140e21a80(v1, a1->f0x6a0_32);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        return v2;
    }
    local_19 = 0;
    if ((uint8_t)sub_140a0e620(v1) == 0) {
        v3 = 0;
    } else {
        v3 = v1->f0x110_32;
    }
    v4 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v1->f0x158_8);
    v2 = sub_140a0e640(((struct s_140321750_0 *)(a1)), (uint32_t)v3, &local_19, (uint8_t)v4);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v5 = a1->f0x6a0_8;
        v6 = sub_140e364f0(((struct s_140321750_0 *)(a1)), ((struct s_14050c730_0 *)(a1->f0x628_64)), ((uint64_t)(uint32_t)((v3 & 0xffffffffffffff00) | v5) & 0xffffffffffffff00) | (v5 & 1), 0, 0);
        v7 = (uint8_t)v6 & v5;
        if (v7 != 1) {
            v2 = (v6 & 0xffffffffffffff00) | v7;
        } else {
            v2 = sub_140e36710(((struct s_140321750_0 *)(a1)), 8192);
        }
    } else if (local_19 == 0) {
        v2 = sub_140c3b9f0(((struct s_140321750_0 *)(a1)));
    }
    return v2;
}

uint64_t sub_140e21a80(struct s_140a0e620_0 *a1, uint32_t a2)
{
    if (((a1 == NULL) | ((a2 & 0xa000) == 0)) == 0) {
        return sub_140a0e620(a1);
    }
    return 0;
}

uint64_t sub_140e21aa0(struct s_140e21aa0_0 *a1, uint16_t a2)
{
    uint32_t v1;
    struct s_140e21aa0_32 *v2;
    struct s_14004d4a0_0 *v3;
    uint8_t local_22;
    uint8_t local_21;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140e21aa0_32 *)sub_144e23bb0(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return (uint64_t)v2;
    }
    v2 = (struct s_140e21aa0_32 *)sub_140458480((uint8_t)v2->f0x10_32, v2->f0x210_32);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_140e21aa0_32 *)sub_144e6ea40(v1);
    if (v2 != NULL) {
        v3 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v2);
        local_21 = 0;
        sub_14004d4a0(v3, 0x7f9b0e3a, &local_21);
        local_22 = 1;
        v2 = (struct s_140e21aa0_32 *)sub_140264ac0(v3, 0x17f9b0e3a, &local_22, a2);
        if (local_21 == 0) {
            v2 = (struct s_140e21aa0_32 *)sub_144d9f7c0(a1->f0x9c_32);
            if (v2 != NULL) {
                v2 = ((struct s_1400cbc00_35 *)(((char *)((void *)v2)) + 8144));
                sub_140a00ca0(((struct s_140030170_0 *)(v2)));
            }
        }
    }
    return (uint64_t)v2;
}

int32_t sub_140e21b50(struct class_1463fc300 *a1)
{
    uint64_t rsi;
    struct s_140e21b50_32 *v1, *v4, *v5, *v6;
    int32_t v2;
    uint64_t v3;

    v1 = (struct s_140e21b50_32 *)a1->f0x740_64;
    if (v1 == NULL) {
        rsi = 0;
        return rsi;
    }
    v2 = v1->f0xa0_32;
    if (__builtin_expect(!!(v2 < 3), 0)) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (v2 != 2) {
            return rsi;
        }
        if ((v1->f0x284_8 & 2) != 0) {
            return rsi;
        }
    }
    v3 = sub_140e21c40(v1->f0x90_32, v1->f0x94_32);
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 != 0) {
        return rsi;
    }
    v4 = (struct s_140e21b50_32 *)a1->f0x740_64;
    if (__builtin_expect(!!((v4->f0x284_8 & 4) == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_140e21c70(v4->f0x90_32, v4->f0x94_32) == 0), 1)) {
            v5 = (struct s_140e21b50_32 *)a1->f0x740_64;
            if ((uint8_t)sub_140e21ca0(v5->f0x90_32, v5->f0x94_32) != 0) {
                return rsi;
            }
            v6 = (struct s_140e21b50_32 *)a1->f0x740_64;
            if ((uint8_t)sub_140e21c10(v6->f0x90_32, v6->f0x94_32) != 0) {
                return rsi;
            }
        }
    }
    rsi = 0;
    return rsi;
}

int32_t sub_140e21c10(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_18[16];

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        sub_140073530(((struct class_14670d520 *)(local_18)), a1, a2);
        v1 = sub_140e21d70(((struct s_140014c20_0 *)(local_18)));
    }
    return v1;
}

int32_t sub_140e21c40(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_18[16];

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        sub_140073530(((struct class_14670d520 *)(local_18)), a1, a2);
        v1 = sub_140e21ce0(((struct class_14670d520 *)(local_18)), 0);
    }
    return v1;
}

int32_t sub_140e21c70(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_18[16];

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        sub_140073530(((struct class_14670d520 *)(local_18)), a1, a2);
        v1 = sub_140e21df0(((struct s_140014c20_0 *)(local_18)));
    }
    return v1;
}

int32_t sub_140e21ca0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_18[16];

    if (a1 != 0) {
        sub_140073530(((struct class_14670d520 *)(local_18)), a1, a2);
        if ((uint8_t)sub_1454c57a0(((struct class_14670d520 *)(local_18))) != 0) {
            v1 = sub_14315f670(((struct s_140014c20_0 *)(local_18)), 0x34d90761);
            return v1;
        }
    }
    return 0;
}

int32_t sub_140e21ce0(struct s_140e21ce0_0 *a1, uint32_t a2)
{
    struct s_140e21ce0_32 *v1;
    uint32_t v2, v3;
    uint64_t local_20;

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    sub_144eda870(&local_20, a1->f0x8_32, 1);
    v1 = (struct s_140e21ce0_32 *)local_20;
    if (v1 == NULL) {
        return 0;
    }
    sub_144eda510(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) != 0) {
        v2 = 0;
    } else {
        v3 = v1->f0x43c_32;
        v2 = ((uint64_t)a2 & 0xffffffffffffff00) | (((uint8_t)a2 & (v3 == 9)) | (v3 == 10));
    }
    sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    return v2;
}

int32_t sub_140e21d70(struct s_140e21d70_0 *a1)
{
    struct s_140e21d70_32 *v1;
    uint32_t v2;
    uint64_t local_20;

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    sub_144eda870(&local_20, a1->f0x8_32, 1);
    v1 = (struct s_140e21d70_32 *)local_20;
    if (v1 == NULL) {
        return 0;
    }
    sub_144eda510(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if (__builtin_expect(!!((v1->f0x49_8 & 0x18) != 0), 0)) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)&local_20 & 0xffffffffffffff00) | (uint8_t)(v1->f0x43c_32 == 9);
    }
    sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    return v2;
}

int32_t sub_140e21df0(struct s_140e21df0_0 *a1)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t local_20;

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    sub_144eda870(&local_20, a1->f0x8_32, 1);
    v1 = (void *)local_20;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((char *)(v1)) + 3620;
    sub_144eda510(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)*(int8_t *)v2 * 40)));
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(v1)) + 73) & 0x18) != 0), 0)) {
        v3 = 0;
    } else {
        v3 = ((uint64_t)&local_20 & 0xffffffffffffff00) | (*(uint8_t *)(((char *)(v1)) + 1173) >> 7);
    }
    sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)*(int8_t *)v2 * 40)));
    return v3;
}

int32_t sub_140e21e70(struct class_1463fc300 *a1)
{
    uint64_t rdi;
    uint64_t v1, v5, v7, v9;
    uint32_t v2, v3;
    struct class_1465b2600 *v4, *v6;
    struct s_140e21e70_33 *v8;
    struct s_140e21e70_34 *v10;
    void *v11;

    v1 = sub_144ef6280(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != 0) {
        v2 = (rdi & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v1 + 100) & 0x10) != 0 || (*(uint8_t *)(v1 + 240) & 0x10) != 0) {
            return v2;
        }
    }
    v3 = a1->f0xd0_32;
    v4 = (struct class_1465b2600 *)a1->f0x748_64;
    if (__builtin_expect(!!((uint8_t)sub_14534e130(v3, ((struct s_14036b000_0 *)(v4)), 0) != 0), 0)) {
        v5 = sub_140e21f70(v3, ((struct s_14036b000_0 *)(v4)));
        v6 = (struct class_1465b2600 *)a1->f0x748_64;
        if (__builtin_expect(!!((uint8_t)v5 == 0), 0)) {
            if (v6 == NULL) {
                return 0;
            }
            v7 = sub_140902f00(((struct s_14047f840_33 *)(v6->f0x2a8_64)));
        } else {
            if (v6 == NULL) {
                return 0;
            }
            v7 = sub_140e25d10(((struct s_14047f840_33 *)(v6->f0x2a8_64)));
        }
        if ((uint8_t)v7 == 0) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
    } else {
        v8 = (struct s_140e21e70_33 *)a1->f0x740_64;
        if (v8 == NULL) {
            return 0;
        }
        v9 = sub_140e21f60(((struct s_140521f40_32 *)(v8->f0x4a0_64)));
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v9 == 0) {
            return v2;
        }
        v10 = (struct s_140e21e70_34 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
        if (__builtin_expect(!!(v10 != NULL && (v10->f0x34_8 & 2) == 0), 1)) {
            v11 = (void *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
            if (v11 != NULL) {
                if ((uint8_t)sub_140e22dc0(v11) != 0) {
                    return v2;
                }
            }
        }
    }
    return 0;
}

int8_t sub_140e21f60(struct s_140e21f60_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x34_32 != 0;
}

int8_t sub_140e21f70(uint32_t a1, struct s_140e246c0_0 *a2)
{
    uint32_t v1;

    v1 = (int32_t)(a1 << 7) >> 25;
    if (__builtin_expect(!!(v1 == 12), 1)) {
        return 1;
    }
    if (v1 == 15 || v1 == 13) {
        if (a2 != NULL) {
            return sub_140e246c0(a2, 0);
        }
    }
    return 0;
}

int32_t sub_140e21fa0(struct class_1463fc300 *a1, uint8_t a2)
{
    uint64_t v1, v13, v14;
    struct s_140e21fa0_32 *v2;
    uint32_t v3, v6, v8, v9, v10, v11;
    struct s_140e21fa0_33 *v4;
    struct s_140e21fa0_34 *v5;
    int32_t v7;
    struct s_140e21fa0_35 *v12;

    v1 = ((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_140e21fa0_32 *)a1->f0x10_64;
    if (v2 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144e52850(v2->f0x9c_32) != 0), 0)) {
            v3 = 0;
            goto L_b6;
        }
    }
    v4 = ((struct s_140e21fa0_33 *)(*(ptr_u *)&g_14ab5d000));
    sub_140e220c0();
    v5 = (struct s_140e21fa0_34 *)sub_140e220e0(v4->f0x2964_32, ((void *)(v4->f0x2968_64)), ((void *)(v1)));
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if (v5->f0xc_8 == 1) {
            if (v5->f0xd_8 == 0) {
                v7 = *(uint32_u *)&g_14abbef40;
                v6 = v5->f0x4_32;
            } else {
                v8 = *(uint32_u *)&g_14abbef40;
                v5->f0x4_32 = v8;
                v5->f0xd_8 = 0;
                v6 = v8;
                v7 = v8;
            }
            if ((int32_t)(v6 + v5->f0x8_32) <= v7) {
                v3 = 0;
                sub_140e220d0();
                goto L_b6;
            }
        }
        v9 = v5->f0x10_32;
        if (v9 != 1) {
            v10 = v9;
        } else {
            v11 = (uint32_t)a2 << 1;
            v5->f0x10_32 = v11;
            v10 = v11;
        }
        v3 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v10 == 2);
        sub_140e220d0();
    } else {
        v3 = 0;
        sub_140e220d0();
    }
L_b6:
    v12 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v12 != NULL), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_144e238f0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0), 0)) {
            v13 = ((uint64_t)(sub_144e23bb0(v12->f0x9c_32)));
            if (v13 != 0) {
                v14 = ((uint64_t)(sub_145130f80(((void *)(v13 + 24)), 1)));
                v3 = (v14 & 0xffffffffffffff00) | ((v14 == v1) | (uint8_t)v3);
            }
        }
    }
    return v3;
}

void sub_140e220c0(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_14875e560))); return;
}

uint64_t sub_140e220d0(void)
{
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875e560)))));
}

void *sub_140e220e0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2, v5;
    struct s_140e220e0_32 *v3;
    uint32_t v4;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = a1;
        v2 = (v1 << 2) + (v1 << 4);
        for (;;) {
            v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
            v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            if (*(uint32_u *)a2 == ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4)) break;
            a2 = ((char *)(a2)) + 20;
            v5 = v2 - 20;
            if (v2 == 20) {
                a2 = NULL;
                return a2;
            }
            v2 = v5;
        }
    } else {
        a2 = NULL;
    }
    return a2;
}

int32_t sub_140e22140(struct class_1463fc300 *a1, void *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4;

    *(uint8_t *)a2 = 0;
    v1 = a1->f0xb18_32;
    if ((uint8_t)sub_140e5e540(v1) == 0) {
        if ((a1->f0x599_8 & 4) != 0) {
            v2 = sub_140faa0e0(((struct s_140321750_0 *)(a1)));
            if ((uint32_t)v2 != 0) {
                sub_14118c940(((struct s_140321750_0 *)(a1)), (uint32_t)v2);
            }
        }
        if ((uint8_t)sub_140e21360(((struct s_140321750_0 *)(a1))) != 0) {
            sub_14118c940(((struct s_140321750_0 *)(a1)), 1);
            a1->f0xb72_8 = a1->f0xb72_8 | 2;
        }
        if ((uint8_t)sub_140fa9a20(((struct s_140321750_0 *)(a1))) != 0) {
            sub_14118c940(((struct s_140321750_0 *)(a1)), (a1->f0xb77_8 & 1) != 0 ? (uint32_t)28 : 4);
        }
        if ((int32_t)a1->f0xb18_32 < 1) {
            v3 = 0;
        } else {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14875b998)));
            sub_141569070(a1, a1->f0xb18_32);
            if ((uint8_t)sub_140e5e3d0(a1) == 0) {
                *(uint8_t *)a2 = (uint8_t)sub_141a76880(a1);
            }
            sub_140e22250(a1);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875b998)));
            v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    } else {
        v4 = sub_141569070(a1, v1);
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v4 != 0) {
            *(uint8_t *)a2 = (uint8_t)sub_141a76880(a1);
        }
    }
    return v3;
}

void sub_140e22250(struct class_1463fc300 *a1)
{
    struct s_140e22250_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_140e22250_33 *v4;
    void *v7, *v8;
    struct s_140e22250_34 *v9;
    struct s_140e22250_35 *v10;

    if ((a1->f0xd0_32 & 0x1f80000) != 0x180000) {
        return;
    }
    v1 = (struct s_140e22250_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_144e371c0(v2)));
    if (*(uint8_t *)&g_14875c028 == 1) {
        v4 = (struct s_140e22250_33 *)sub_14501ee50(((struct s_14044cb70_0 *)(sub_144da10f0(v2))));
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = v4->f0xd0_32;
            if ((v5 & 0x7ff) != 267) {
                v6 = (int32_t)(v5 << 21) >> 21;
                if (v6 == 274) goto L_b13;
                if (v6 != 268) goto L_b6;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 161))(v4)   == 0) goto L_b6;
        L_b13:
            if ((a1->f0xb72_8 & 4) == 0 && (a1->f0x6a0_8 & 0x10) == 0) {
                v7 = (void *)(v3 + 99);
                *(uint8_t *)v7 = *(uint8_t *)v7 | 0x20;
            }
        }
    }
L_b6:
    if (((v1->f0xe8_32 >> 18) & 0xf) - 1 <= 4) {
        v8 = (void *)(v3 + 20);
        *(uint8_t *)v8 = *(uint8_t *)v8 & 0xf7;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x180000) {
        return;
    }
    v9 = (struct s_140e22250_34 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (__builtin_expect(!!(v9 != NULL && (v9->f0x33_8 & 0x40) != 0), 0)) {
        v10 = (struct s_140e22250_35 *)sub_144f12500(v1->f0x9c_32);
        if (v10 != NULL) {
            v10->f0x21b_8 = v10->f0x21b_8 | 1;
        }
    }
    return;
}

int32_t sub_140e22360(struct s_140e22360_0 *a1, uint8_t a2)
{
    uint64_t v1;

    a1->f0x2f5_8 = a2;
    v1 = sub_140e213a0(a1->f0x90_32, a1->f0x94_32);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_140e223b0(a1->f0x90_64, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x2f5_8);
}

int8_t sub_140e223b0(uint64_t a1, uint32_t a2)
{
    return sub_140e213e0(a1, 0xa11df3c9, ((uint64_t)a2 & 0xffffffffffffff00) | ((uint8_t)a2 & 1), 0);
}

void sub_140e223d0(struct class_1463fc300 *a1)
{
    struct s_140e223d0_32 *v1;
    uint32_t v2;
    struct s_140e223d0_33 *v3;
    uint64_t v4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint8_t local_1d8[128];
    uint8_t local_130[258];

    if (a1->f0x7d0_64 != 0) {
        return;
    }
    v1 = (struct s_140e223d0_32 *)a1->f0x780_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (v1->f0x4_32 == 0) {
        return;
    }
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
    ((struct class_146713e68 *)((struct class_146713e68 *)local_1d8))->ctor(((struct s_1453576a0_0 *)(local_130)));
    sub_140656850(((struct s_140321750_0 *)(a1)), ((struct s_14002fbc0_0 *)(local_130)));
    if (__builtin_expect(!!((uint8_t)sub_140656900(((struct s_1404a5530_0 *)(((char *)((void *)a1)) + 1920)), ((struct s_14000b830_32 *)(local_130)), &local_1e0) != 0), 0)) {
        v2 = local_1e0;
        v3 = (struct s_140e223d0_33 *)sub_145719ef0(((struct s_1400095e0_32 *)(a1->f0x780_64)), v2);
        if (v3 != NULL && v3->f0x8_32 != 0) {
            sub_140e35f70(((struct s_1404a5530_0 *)(((char *)((void *)a1)) + 1920)), &local_1dc, v2);
            sub_145719f80(a1, v3, local_1dc);
            sub_140e3c680(a1);
        }
    }
    *(ptr_u *)local_1d8 = (void *)&g_146713e68;
    *(uint32_u *)&local_1d8[116] = 0;
    v4 = *(uint64_u *)&local_1d8[120];
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    return;
}

void sub_140e22520(struct class_1463fc300 *a1)
{
    struct s_140e22520_32 *v1;
    uint32_t v2;
    struct s_140871cb0_0 *v3;
    struct s_140e22520_34 *v4;
    struct class_14665cbc0 *v5;
    struct class_146216120 *v6;
    uint128_t v7;
    uint8_t local_68[60];

    if (a1->f0x740_64 != 0) {
        return;
    }
    v1 = (struct s_140e22520_32 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x3b_8 & 4) == 0) {
        return;
    }
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    v3 = (struct s_140871cb0_0 *)sub_144fdf400(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140e22520_34 *)sub_144e23bb0(v2);
    if (__builtin_expect(!!((a1->f0xb72_8 & 1) == 0), 0)) {
        if (v4 == NULL) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_140a11d80(((struct s_1408d8580_0 *)(v4->f0x200_64))) == 0), 1)) {
            return;
        }
    }
    v5 = (struct class_14665cbc0 *)sub_14130ca10();
    if (v5 != NULL) {
        ((struct class_14665cbc0 *)(v5))->ctor(0x10080102, 0);
    }
    v6 = (struct class_146216120 *)sub_140871a00();
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        sub_1408717f0(v3, 0); return;
    }
    sub_145541130();
    v7 = *(uint128_u *)&g_14ab767a0;
    *(ptr_u *)local_68 = local_68;
    *(uint32_u *)&local_68[8] = 0;
    *(uint32_u *)&local_68[24] = 0;
    *(uint8_t *)&local_68[28] = 0;
    *(uint64_u *)&local_68[16] = 0xffffffff00000000;
    *(uint64_u *)&local_68[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_68[32] = v7;
    *(uint32_u *)&local_68[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_68)));
    ((struct class_146216120 *)(v6))->ctor(2, ((struct s_1400016d0_33 *)(v5)), (__clobbered_r9 & 0xffffffffffffff00) | 1, 467, ((uint64_t)(local_68)), 0, 0, 0);
    sub_1408717f0(v3, v6);
    return;
}

int8_t sub_140e22680(struct s_140e22680_0 *a1, void *a2)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;
    uint8_t v5;
    uint32_t local_1c;

    sub_1405c7540(a1->f0x90_32, a1->f0x94_32, &local_1c);
    v1 = local_1c;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x2fc_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    v3 = (void *)a1->f0x300_64;
    v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
    while (*(uint32_u *)(((char *)(v3)) + 8) != v1) {
        if (v4 == 72) {
            return 0;
        }
        v3 = ((char *)(v3)) + 72;
        v4 = v4 - 72;
    }
    v5 = 1;
    if (a2 == NULL) {
        return v5;
    }
    *(uint32_u *)a2 = *(uint32_u *)v3;
    return v5;
}

void sub_140e226f0(struct class_1463fc300 *a1)
{
    struct s_140e226f0_32 *v1;
    struct s_140e226f0_33 *v2;
    void *v3;
    uint32_t v4;
    struct s_140079270_0 *v5;
    uint64_t v6;
    uint128_t v7, v8, v9;
    float v10;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[64];
    uint128_t local_1a8;

    v1 = (struct s_140e226f0_32 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((v1->f0x34_8 & 8) == 0) {
        return;
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)a1->f0x10_64;
    if (v2 == v3) {
        return;
    }
    v4 = v2->f0x9c_32;
    if ((uint8_t)sub_14501cbf0(v4) == 0) {
        return;
    }
    v5 = (struct s_140079270_0 *)sub_144d9f7c0(v4);
    v6 = sub_144eea730(v5, 1, 0);
    local_208 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_208, &local_1a8);
    local_218 = *(uint128_t *)(((char *)(v3)) + 112);
    sub_144dc3790(&local_218, &local_1f8);
    v7 = v_fsub32x4(local_1a8, local_1f8);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if ((uint8_t)v6 != 0) {
        v10 = 2.25f;
    } else {
        v10 = 9.0f;
    }
    if (v10 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
        if (*(uint32_u *)&g_14abbef40 - a1->f0x6a8_32 >= 3000) {
            sub_145224aa0(((struct s_1400ff690_0 *)(local_1e8)), v2);
            ((struct class_14647a808 *)((struct class_14647a808 *)&local_1a8))->ctor_3(2, ((struct s_14048a690_39 *)(local_1e8)), 4.0f, 0x40800000, 474);
            sub_1411877c0(((struct s_140321750_0 *)(a1)), ((struct class_14647a808 *)(&local_1a8)), 0, 1, 0xfa7afdfc, 0);
            a1->f0x6a8_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    return;
}

int8_t sub_140e22860(struct s_140e22860_0 *a1)
{
    uint32_t v1, v3;
    struct s_140e22860_32 *v2;
    void *v4;
    uint64_t v5, v6;
    uint32_t local_14;

    if (a1->f0x4a0_64 == 0) {
        return 0;
    }
    sub_1405c7540(a1->f0x90_32, a1->f0x94_32, &local_14);
    v1 = local_14;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_140e22860_32 *)a1->f0x4a0_64;
    v3 = v2->f0x34_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x38_64;
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    while (*(uint32_u *)(((char *)(v4)) + v6 + 4) != v1) {
        v6 = v6 + 8;
        if (v5 == v6) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_140e228d0(struct s_140e228d0_0 *a1)
{
    struct s_140e228d0_32 *v1;
    struct s_140e228d0_33 *v2;
    uint64_t v3, v4, v6;
    struct s_140e228d0_34 *v5;
    uint8_t local_1d8[128];
    uint8_t local_130[258];

    if ((a1->f0xb73_8 & 0x40) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_141569830(a1) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_140e28320(a1, 1) == 0 || ((a1->f0xb76_8 & 0x20) != 0 && (a1->f0xd0_32 & 0x1fc0000) != 0x140000 && (a1->f0xb72_8 & 1) == 0)) {
        return 0;
    }
    v1 = (struct s_140e228d0_32 *)a1->f0x7d0_64;
    if (v1 != NULL && (v1->f0x14_8 & 1) != 0) {
        return 0;
    }
    v2 = (struct s_140e228d0_33 *)a1->f0x780_64;
    if (v2 != NULL) {
        if (v2->f0x4_32 != 0) {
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
            ((struct class_146713e68 *)((struct class_146713e68 *)local_1d8))->ctor(((struct s_1453576a0_0 *)(local_130)));
            sub_140656850(a1, ((struct s_14002fbc0_0 *)(local_130)));
            v3 = sub_1404a5530(((struct s_1404a5530_0 *)(((char *)((void *)a1)) + 1920)), ((struct s_1400704c0_1 *)(local_130)));
            *(ptr_u *)local_1d8 = (void *)&g_146713e68;
            *(uint32_u *)&local_1d8[116] = 0;
            v4 = *(uint64_u *)&local_1d8[120];
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            if ((uint8_t)v3 != 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_140e36700(a1) != 0) {
        if ((uint8_t)sub_140d8a6a0(a1->f0x55c_32, ((void *)(a1->f0x560_64))) == 0) {
            return 0;
        }
    }
    v5 = (struct s_140e228d0_34 *)a1->f0x748_64;
    v6 = sub_140e25c40(v5->f0x30_16, ((struct s_14047f840_33 *)(v5->f0x2a8_64)));
    if ((uint8_t)v6 == 0) {
        v6 = sub_140e25780(a1, 1, 1);
        if ((uint8_t)v6 == 0) {
            return 0;
        }
    }
    return 1;
}

void sub_140e22a70(uint64_t a1)
{
    struct s_140e22a70_32 *v1;
    uint32_t v2, v3, v9, v10, v12, v13, v14;
    uint64_t v4, v6, v8, v11;
    struct s_140e22a70_33 *v5;
    void *v7;
    uint8_t local_78[37];
    uint8_t local_50[16];

    sub_144f92f10(((struct s_140d885d0_0 *)(local_50)), ((void *)(a1)));
    if ((uint8_t)sub_144f93220(((struct s_140d885d0_0 *)(local_50))) == 0) {
        sub_1450422a0(((struct s_140d885d0_0 *)(local_50)));
        return;
    }
    v1 = (struct s_140e22a70_32 *)sub_145042180(((struct s_140d885d0_0 *)(local_50)));
    if (v1 == NULL) {
        sub_1450422a0(((struct s_140d885d0_0 *)(local_50)));
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        sub_1450422a0(((struct s_140d885d0_0 *)(local_50)));
        return;
    }
    v3 = 0;
    do {
        v4 = ((uint64_t)(sub_144f92f40(v1->f0xc_32, ((void *)(v1->f0x10_64)), v3)));
        if (((v4 == a1) | (v4 == 0)) != 0) goto continue_b8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        *(uint8_t *)&local_78[20] = 0;
        *(uint32_u *)&local_78[24] = 0x1ffff;
        *(uint32_u *)&local_78[32] = 0x1ffff;
        *(uint8_t *)&local_78[36] = 0;
        *(uint32_u *)local_78 = 1;
        v6 = v5->f0x0_64;
        v7 = (void *)v5->f0x28_64;
        v8 = v5->f0x8_32;
        v9 = (uint32_t)((a1 - v6) / v8) & 0x1ffff;
        *(uint32_u *)&local_78[8] = (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
        *(uint8_t *)&local_78[4] = 1;
        v10 = (uint32_t)((v4 - v6) / v8) & 0x1ffff;
        v11 = *(uint64_u *)&g_14ab56e38;
        *(uint32_u *)&local_78[16] = (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
        *(uint8_t *)&local_78[12] = 1;
        if (v11 == 0) {
            v12 = 0x1ffff;
        } else {
            v13 = (uint32_t)((v11 - v6) / v8) & 0x1ffff;
            v12 = (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
        }
        *(uint32_u *)&local_78[28] = v12;
        sub_140e22bd0(((struct s_140e22bd0_0 *)(local_78)));
    continue_b8:
        v14 = v3 + 1;
        v3 = v14;
    } while (v2 != v3);
    sub_1450422a0(((struct s_140d885d0_0 *)(local_50)));
    return;
}

void sub_140e22bd0(struct s_140e22bd0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v9, v10, v18, v20, v21, v22, v23, v26, v27, v28, v29, v34;
    struct s_141fd4f00_0 *v2;
    struct s_140e22bd0_32 *v3;
    struct s_141fd4f00_0 *v7;
    struct s_140e22bd0_33 *v8;
    uint64_t v11, v17, v24, v31, v32, v33;
    void *v12, *v13, *v14, *v15, *v16, *v25;
    struct s_140e22bd0_34 *v19;
    bool v30;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147c30e20)));
    v1 = a1->f0x8_32;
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
            v2 = (struct s_141fd4f00_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x10_32;
    if (v6 == 0x1ffff) {
        v7 = NULL;
    } else {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = v6 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v7 = NULL;
        } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v7 = NULL;
        } else {
            v7 = (struct s_141fd4f00_0 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
        }
    }
    v11 = (int32_t)a1->f0x0_32;
    v12 = *(ptr_u *)&g_149dc5c30;
    if ((uint8_t)sub_141fd4f00(v2) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20)));
        return;
    }
    if ((uint8_t)sub_141fd4f00(v7) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20)));
        return;
    }
    v13 = ((char *)(v12)) + v11 * 736;
    v14 = ((char *)(v13)) + 168;
    v15 = ((char *)(v13)) + 176;
    v16 = ((char *)(v13)) + 172;
    if (*(uint32_u *)v15 - *(uint32_u *)v16 >= *(uint32_u *)v14) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20)));
        return;
    }
    v17 = *(uint64_u *)&g_14ab56e38;
    if (v17 == 0) {
        v18 = 0x1ffff;
    } else {
        v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v20 = (uint32_t)((v17 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        v18 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
    }
    a1->f0x1c_32 = v18;
    a1->f0x24_8 = v17 != 0;
    v21 = *(uint32_u *)v14;
    if (*(uint32_u *)v15 - *(uint32_u *)v16 >= v21) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20)));
        return;
    }
    v22 = v21;
    do {
        v23 = v22 - 1;
        v24 = *(uint32_u *)v15;
        for (;;) {
            v25 = ((char *)(v13)) + 184;
            v26 = *(uint32_u *)(*(uint64_u *)v25 + ((uint64_t)((uint32_t)v24 & v23) << 2));
            if (v26 != (uint32_t)v24) {
                v27 = *(uint32_u *)v15;
                if (v26 < (uint32_t)v24) break;
                v24 = v27;
            } else {
                v28 = v24 + 1;
                v29 = atomic_cas32((uint64_t)v15, (uint32_t)v24, v28);
                v30 = (uint32_t)v24 == v29;
                v24 = v30 ? v24 : (uint64_t)v29;
                if (v30) {
                    v31 = (uint32_t)v24 & v23;
                    v32 = *(uint64_u *)(((char *)(v13)) + 192) + v31 * 40;
                    *(uint64_u *)(v32 + 32) = a1->f0x20_64;
                    *(v256_u *)v32 = *(v256_u *)a1;
                    v33 = *(uint64_u *)v25 + (v31 << 2);
                    (void)(atomic_xchg32(v33, v28));
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20)));
                    return;
                }
            }
        }
        v34 = *(uint32_u *)v14;
        v22 = v34;
    } while (v27 - *(uint32_u *)v16 < v22);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20)));
    return;
}

int8_t sub_140e22d90(struct class_1463fc300 *a1)
{
    struct s_140e22d90_32 *v1;
    uint8_t v2;

    v1 = (struct s_140e22d90_32 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x5c_8 & 0x20) == 0), 0)) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}

int32_t sub_140e22dc0(void *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_140e22dc0_32 *v4;
    void *v6;

    v1 = *(uint32_u *)(((char *)(a1)) + 72);
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(((char *)(a1)) + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x8000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return 0;
        }
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f698));
    v5 = v3 & 0x7fff;
    if (__builtin_expect(!!((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0), 0)) {
        return 0;
    }
    v6 = (void *)v4->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    return (uint32_t)(*(uint32_u *)(((char *)(v6)) + v5 * v4->f0x8_32 + 12) != 0);
}

int32_t sub_140e22e30(struct class_1463fc300 *a1, void *a2)
{
    uint64_t rdi;
    bool v1, v20;
    uint32_t v2, v3, v5;
    struct s_140e22e30_32 *v4, *v17;
    uint64_t v6, v13, v15, v16;
    struct class_1465b2600 *v7, *v8;
    uint8_t v9, v11, v12, v14, v18, v21, v22;
    int32_t v10, v19;

    v1 = a2 == NULL;
    if (!v1) {
        *(uint8_t *)a2 = 0;
    }
    if ((a1->f0x6a0_8 & 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1406863b0(((struct s_140321750_0 *)(a1))) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140e21360(((struct s_140321750_0 *)(a1))) != 0) {
        return 0;
    }
    v2 = a1->f0x6a0_32;
    if (__builtin_expect(!!((v2 >> 16) & 1), 0)) {
        if ((uint8_t)sub_14118c720(((struct s_140321750_0 *)(a1))) != 0) {
            return 0;
        }
        v3 = a1->f0x6a0_32;
    } else {
        v3 = v2;
    }
    if ((v3 >> 17) & 1) {
        if ((uint8_t)sub_140e321f0(((struct s_140321750_0 *)(a1))) != 0) {
            return 0;
        }
        v3 = a1->f0x6a0_32;
    }
    if (((uint8_t)v3 & 0x12) != 0) {
        return 0;
    }
    v4 = (struct s_140e22e30_32 *)a1->f0x740_64;
    v5 = (rdi & 0xffffffffffffff00) | 1;
    if (v4 == NULL) {
        return v5;
    }
    if ((v3 >> 13) & 1) {
        if ((uint8_t)sub_14036afc0(a1->f0xd0_32, ((struct s_14036b000_0 *)(a1->f0x748_64)), 0) != 0) {
            return v5;
        }
        v6 = sub_140e21f70(a1->f0xd0_32, ((struct s_14036b000_0 *)(a1->f0x748_64)));
        v7 = (struct class_1465b2600 *)a1->f0x748_64;
        if ((uint8_t)v6 == 0) {
            if (v7 == NULL) goto L_b32;
        } else if ((uint8_t)sub_140e25c40(v7->f0x30_16, ((struct s_14047f840_33 *)(v7->f0x2a8_64))) == 0) {
            return v5;
        }
        if (__builtin_expect(!!((uint8_t)sub_140e23c00(((struct s_14036b000_0 *)(v7))) != 0), 0)) {
            return 0;
        }
    L_b32:
        if (!v1) {
            v8 = (struct class_1465b2600 *)a1->f0x748_64;
            if (v8 == NULL) {
                v9 = 0;
                *(uint8_t *)a2 = v9;
            } else {
                v10 = v8->f0xa0_32;
                if (v10 <= 2) {
                    if (v10 != 2) {
                        v11 = 0;
                        *(uint8_t *)a2 = v11;
                        goto L_b40;
                    }
                    if ((v8->f0x284_8 & 2) != 0) {
                        v12 = 0;
                        *(uint8_t *)a2 = v12;
                        goto L_b40;
                    }
                }
                v13 = sub_140e23c00(((struct s_14036b000_0 *)(v8)));
                v14 = (uint8_t)v13 ^ 1;
                *(uint8_t *)a2 = v14;
            }
        }
    } else {
        if ((a1->f0x59f_8 & 2) != 0) {
            return v5;
        }
        if ((uint8_t)sub_1454c57f0(v4->f0x90_32, v4->f0x284_8) != 0) {
            if (sub_140e266f0(((struct s_14050c730_0 *)(a1->f0x20_64)), a1->f0x68_32) != 0) {
                if ((a1->f0xb76_8 & 0x20) == 0 || (a1->f0xb72_8 & 1) != 0) {
                    v15 = sub_1415698b0(((struct s_140321750_0 *)(a1)), 3, 1, 0, 0);
                    return ((uint64_t)(uint32_t)v15 & 0xffffffffffffff00) | ((uint8_t)v15 ^ 1);
                }
                return 0;
            }
        }
        v16 = sub_140e23c00(v4);
        if ((uint8_t)v16 != 0) {
            return 0;
        }
        if (!v1) {
            v17 = (struct s_140e22e30_32 *)a1->f0x740_64;
            if (v17 == NULL) {
                v18 = 0;
                *(uint8_t *)a2 = v18;
            } else {
                v19 = v17->f0xa0_32;
                v20 = v19 == 2;
                if (v19 > 2) {
                    v21 = 1;
                    *(uint8_t *)a2 = v21;
                } else {
                    v22 = ((v17->f0x284_8 & 2) == 0) & v20;
                    *(uint8_t *)a2 = v22;
                }
            }
        }
    }
L_b40:
    if ((uint8_t)sub_140e2a870(a1) != 0) {
        return v5;
    }
    return 0;
}

void sub_140e23040(struct class_1463fc300 *a1)
{
    struct s_140e23040_32 *v1;
    struct s_140e23040_33 *v2;
    uint32_t v3, v12, v14;
    struct s_140e23040_34 *v4;
    struct s_1446f6040_0 *v5;
    struct s_140e23040_35 *v6;
    float v7, v8;
    uint128_t v9, v10, v11;
    struct s_140e23040_36 *v13;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_90[24];
    uint8_t local_78[32];

    v1 = (struct s_140e23040_32 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x37_8 & 0x40) == 0) {
        return;
    }
    v2 = (struct s_140e23040_33 *)a1->f0x10_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_140e23040_34 *)sub_1403fe0d0(v3);
    if (v4 == NULL) {
        return;
    }
    sub_1446fb210(v3);
    v5 = (struct s_1446f6040_0 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    v6 = (struct s_140e23040_35 *)sub_144f99da0(v2->f0x9c_32);
    if (v6 == NULL) {
        if (v5 == NULL) {
            return;
        }
    } else {
        if (v5 == NULL) {
            return;
        }
        if (v6->f0x30_8 == 3) {
            return;
        }
    }
    sub_1446f6040(v5);
    sub_143628b10(v2, &local_a8, 0);
    sub_144f92060(((uint64_t)(v5)), ((struct s_1401a1ca0_37 *)(&local_b8)));
    v7 = *(float_u *)&g_149dc5c60;
    v8 = v7 * v7;
    v9 = v_fsub32x4(local_a8, local_b8);
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if ((uint8_t)sub_14296b940(((struct s_14296b940_0 *)(v4->f0x38_64))) == 0) {
        if (as_f32((uint32_t)v11) > v8) {
            return;
        }
        v12 = v4->f0x4c_32;
        if (v12 != 0x1ffff) {
            v13 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2));
            if ((~v14 & v13->f0x30_32) == 0) {
                if ((v14 & 0x7fe0000) == (v12 & 0xfffe0000) && v13->f0x0_64 != 0) {
                    return;
                }
            }
        }
        *(ptr_u *)local_78 = local_90;
        *(ptr_u *)&local_78[8] = (void *)sub_1433cc250;
        *(ptr_u *)local_90 = v2;
        *(ptr_u *)&local_90[8] = v4;
        *(ptr_u *)&local_90[16] = v5;
        *(ptr_u *)&local_78[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
    } else if (as_f32((uint32_t)v11) > v8) {
        sub_14296b8d0(v4);
    }
    return;
}

void sub_140e23200(struct class_1463fc300 *a1)
{
    uint64_t v1;
    struct s_140e23200_33 *v2;
    uint32_t v3;
    struct s_140e23200_35 *v4;
    struct s_140e23c50_0 *v5;
    uint8_t local_28[16];

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_140e23200_33 *)sub_144f12500(*(uint32_u *)v1);
    if (v2 != NULL) {
        if ((*(uint32_u *)(((char *)(sub_144f124c0(((void *)(v2->f0x30_64)), 0))) + 776) & 0x100002) != 0) {
            v2->f0x215_8 = v2->f0x215_8 | 0x40;
        }
    }
    if ((a1->f0xb74_8 & 2) == 0) {
        return;
    }
    v3 = *(uint32_u *)v1;
    v4 = (struct s_140e23200_35 *)sub_144e23bb0(v3);
    if (v4 != NULL) {
        if ((uint8_t)sub_140a11d80(((struct s_1408d8580_0 *)(v4->f0x200_64))) != 0) {
            v5 = (struct s_140e23c50_0 *)sub_144d9f7c0(v3);
            if (v5 != NULL) {
                *(uint64_u *)&local_28[8] = 2;
                *(uint64_u *)local_28 = 0x3f000000bf800000;
                sub_140e232d0(v5, 0xec17e58, 3, 0.0, 0, 0, ((uint64_t)(local_28)));
            }
        }
    }
    return;
}

int32_t sub_140e232d0(struct s_140e23c50_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    return sub_140e23c50(a1, a2, a3, a4, a5, a6, a7);
}

void sub_140e232e0(struct class_1463fc300 *a1, uint8_t a2)
{
    struct s_140e232e0_32 *v1;
    void *v2;
    uint128_t v3, v4, v5;
    struct s_140e232e0_33 *v6;
    struct s_140e232e0_39 *v7;
    uint32_t v8, v12;
    struct s_140e232e0_41 *v9;
    struct s_140e232e0_42 *v10;
    uint64_t v11, v13, v15, v16;
    struct s_140e232e0_43 *v14;

    v1 = (struct s_140e232e0_32 *)a1->f0x10_64;
    v2 = (void *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (v2 == NULL) {
        v3 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0xa8d9022d)   == 0) {
        v3 = 0;
    } else {
        v3 = *(uint128_t *)(((char *)(v2)) + 224);
    }
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
        return;
    }
    v6 = (struct s_140e232e0_33 *)((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf31();
    if (v6 == NULL) {
        return;
    }
    if (v6->f0x8_64 == 0) {
        return;
    }
    if (*(uint64_u *)(*(uint64_u *)(((char *)(((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf31())) + 8) + 32) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(((char *)(((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf31())) + 8) + 32) + 16) != 6) {
        return;
    }
    v7 = (struct s_140e232e0_39 *)((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf31();
    v8 = v1->f0x9c_32;
    v9 = ((struct s_140e232e0_41 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
    v10 = (struct s_140e232e0_42 *)sub_144e63d10(v8);
    if (__builtin_expect(!!(*(uint64_u *)v9->f0x70_64 == 0), 1)) {
        return;
    }
    v11 = a1->f0x598_64;
    if (__builtin_expect(!!((uint8_t)(((uint32_t)v11 >> 23) & 1) != a2), 0)) {
        a1->f0x598_64 = ((uint32_t)a2 << 23) | (v11 & 0xffffffffff7fffff);
        v12 = v1->f0x9c_32;
    } else {
        v12 = v8;
    }
    v13 = ((uint64_t)(sub_144d9f7c0(v12)));
    if (__builtin_expect(!!(a2 != 0), 1)) {
        if (v13 != 0) {
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0), 0)) {
                *(uint128_t *)(v13 + 4656) = v3;
            }
        }
        v10->f0xb34_8 = 0;
        if (a1->f0x618_64 != 0) {
            return;
        }
        v14 = (struct s_140e232e0_43 *)v9->f0x88_64;
        if (__builtin_expect(!!(v14 == NULL), 0)) {
            v15 = 0;
        } else {
            v15 = v14->f0x8_64;
        }
        a1->f0x618_64 = v15;
        sub_1454b6460(((struct s_140038650_32 *)(*(uint64_u *)(((char *)(((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf31())) + 8))), 0, 2560); return;
    }
    v16 = a1->f0x618_64;
    if (v16 != 0) {
        sub_1454b6460(((struct s_140038650_32 *)(*(uint64_u *)(((char *)(((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf31())) + 8))), 0, v16);
        a1->f0x618_64 = 0;
    }
    if (v13 != 0) {
        if ((~(uint8_t)movemask32x4(u128(0xffffffffffffffff, 0xffffffffffffffff)) & 7) == 0) {
            *(uint128_t *)(v13 + 4656) = 0;
        }
    }
    v10->f0xb34_8 = 0;
    return;
}

int32_t sub_140e23530(struct class_1463fc300 *a1)
{
    uint64_t rbx;
    struct s_140e23530_32 *v1;
    uint64_t v2, v5, v17, v19;
    struct s_140e23530_39 *v3;
    struct s_140e23530_33 *v4;
    struct s_140e23530_35 *v6;
    struct s_140e23530_36 *v7;
    struct s_140e23530_38 *v8;
    uint8_t v9;
    struct s_140e23530_37 *v10;
    struct s_140e23530_41 *v11;
    uint128_t v12, v13, v15, v25, v26, v27;
    float v14;
    uint16_t v16;
    uint32_t v18, v22;
    struct s_140e24730_0 *v20;
    struct s_140e23530_34 *v21;
    struct s_140e23530_40 *v23;
    struct s_142cf9820_1 *v24;
    struct s_142cf9820_0 *v28;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!((uint8_t)sub_144e3f250(*(uint32_u *)&g_14abbef40, a1->f0x6b4_32) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_140e23530_32 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (v1 == NULL) {
        v2 = 0;
    } else if ((v1->f0x31_8 & 0x10) != 0) {
        v3 = (struct s_140e23530_39 *)((struct class_1463fc300 *)(a1))->vf132();
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1);
        }
    } else {
        v2 = 0;
    }
    v4 = (struct s_140e23530_33 *)a1->f0x10_64;
    v5 = sub_140e23840(a1);
    if (__builtin_expect(!!((uint8_t)v2 != 0 || (uint8_t)v5 != 0), 0)) {
        v6 = (struct s_140e23530_35 *)sub_1450ed6c0(v4->f0x9c_32);
        if (v6 != NULL && v6->f0x14c_8 != 0) {
            v7 = (struct s_140e23530_36 *)v6->f0x10_64;
            if (v7 != NULL) goto L_b13;
        }
        v8 = (struct s_140e23530_38 *)sub_140e23a90(((struct s_140321750_0 *)(a1)), 0);
        if (v8 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct s_140e23530_36 *)sub_140e23880(v8->f0x90_32, v8->f0x94_32);
        }
        v9 = ((uint8_t)v2 ^ 1) | (v7 != NULL);
        v2 = (v2 & 0xffffffffffffff00) | v9;
        if (v9 == 0) {
            v7 = (struct s_140e23530_36 *)((struct class_1463fc300 *)(a1))->vf132();
        }
        if (__builtin_expect(!!(v7 == NULL), 1)) {
            return 0;
        }
    L_b13:
        v10 = (struct s_140e23530_37 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
        if (v10 == NULL) {
            if (v7->f0x30_8 == 4) {
                v11 = (struct s_140e23530_41 *)v7->f0x38_64;
                if (v11 != NULL) {
                    if (v11->f0x156_8 == 1) {
                        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v7->f0x9c_32))), &local_48);
                        v12 = local_48;
                        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                        v14 = *(float_u *)&g_149dc5ca4;
                        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > v14 * v14) {
                            return (v2 & 0xffffffffffffff00) | 1;
                        }
                    }
                }
            }
        } else if ((uint8_t)sub_144e2dfb0(v4->f0x9c_32) == 0) {
            v16 = v10->f0x4c_16;
            v17 = sub_140bae2c0(v10, v16);
            v18 = (v2 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v17 != 0) {
                return v18;
            }
            if ((uint8_t)sub_140bae580(v10, v16) != 0) {
                return v18;
            }
            v19 = sub_140e238b0(a1);
            if ((uint8_t)sub_140bae8d0(v10, v16, (uint8_t)v19) != 0) {
                return v18;
            }
        }
        if (v7->f0x30_8 == 2) {
            v20 = (struct s_140e24730_0 *)sub_144e63d10(v4->f0x9c_32);
            if (v20 != NULL) {
                sub_140e24730(v20, ((struct s_140e24730_1 *)(v7)));
            }
        }
    } else {
        v21 = (struct s_140e23530_34 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
        if (__builtin_expect(!!(v21 == NULL || (v21->f0x36_8 & 2) == 0), 1)) {
            return 0;
        }
        v22 = v4->f0x9c_32;
        v23 = (struct s_140e23530_40 *)sub_144e63d10(v22);
        if ((v23->f0xb79_8 & 8) == 0) {
            return 0;
        }
        if (sub_1450021b0(v23->f0x688_64) == 0) {
            return 0;
        }
        v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
        if (v24 == NULL) {
            return 0;
        }
        local_78 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        sub_144dc3790(&local_78, &local_58);
        local_88 = *(uint128_t *)(((char *)((void *)v24)) + 112);
        sub_144dc3790(&local_88, &local_68);
        v25 = v_fsub32x4(local_58, local_68);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), u128(0x4180000041800000, 0x4180000041800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v28 = (struct s_142cf9820_0 *)sub_144f013e0(v22);
            if (__builtin_expect(!!(v28 != NULL), 0)) {
                sub_142cf9820(v28, v24);
            }
        }
        sub_141a76880(a1);
    }
    return 0;
}

int8_t sub_140e23840(struct class_1463fc300 *a1)
{
    struct s_140e23840_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!((a1->f0x4e0_32 & 0xfffffffd) == 0), 0)) {
        v1 = (struct s_140e23840_32 *)((struct class_1463fc300 *)(a1))->vf132();
        if (v1 != NULL) {
            v2 = v1->f0x30_32;
            return ((uint32_t)28 >> (v2 & 0x1f)) & 1;
        }
    }
    return 0;
}

void *sub_140e23880(uint32_t a1, uint32_t a2)
{
    void *v1;
    uint8_t local_18[16];

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = NULL;
    } else {
        sub_140073530(((struct class_14670d520 *)(local_18)), a1, a2);
        v1 = (void *)sub_1406dd790(((struct s_140014c20_0 *)(local_18)));
    }
    return v1;
}

int32_t sub_140e238b0(struct class_1463fc300 *a1)
{
    uint64_t rdi;
    uint32_t v1, v5;
    struct s_140e238b0_32 *v2;
    struct s_140e238b0_33 *v3;
    struct s_140e23a00_0 *v4;
    uint64_t v6;
    uint8_t local_28[8];

    if ((int8_t)a1->f0xb78_8 < 0) {
        v1 = 0;
    } else {
        v2 = (struct s_140e238b0_32 *)((struct class_1463fc300 *)(a1))->vf132();
        if (v2 == NULL) {
            v1 = 0;
        } else if ((uint8_t)sub_144ef4040(v2) != 0) {
            v1 = 0;
        } else {
            v3 = (struct s_140e238b0_33 *)a1->f0x10_64;
            if (__builtin_expect(!!(v3 == NULL), 1)) {
                v1 = 0;
            } else if ((uint8_t)sub_145449c70(v3->f0x9c_32) != 0) {
                v1 = 0;
            } else {
                v1 = (rdi & 0xffffffffffffff00) | 1;
                sub_140e239c0(((struct s_140321750_0 *)(a1)), local_28, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                if (*(uint32_u *)local_28 == 0) {
                    return v1;
                }
                v4 = (struct s_140e23a00_0 *)sub_144eda390(v2->f0x9c_32);
                if (v4 == NULL) {
                    return v1;
                }
                if ((uint8_t)sub_140e23a00(v4, *(uint64_u *)local_28) != 0) {
                    v5 = a1->f0xd0_32;
                    if ((uint8_t)sub_140e23980(((struct s_1400016d0_33 *)(a1->f0x10_64)), v5) != 0) {
                        v1 = 0;
                    } else {
                        v6 = sub_1454167c0(v5, a1->f0x6a0_32, 0);
                        v1 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
                    }
                }
            }
        }
    }
    return v1;
}

int8_t sub_140e23980(struct s_140e23980_0 *a1, uint32_t a2)
{
    struct s_140e23980_32 *v1;

    if (__builtin_expect(!!((a2 & 0x1fc0000) == 0x140000), 0)) {
        v1 = (struct s_140e23980_32 *)sub_144e23bb0(a1->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL && (v1->f0x10_8 & 2) != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

void sub_140e239c0(struct s_140e23a90_0 *a1, void *a2, uint32_t a3)
{
    struct s_140e239c0_32 *v1;

    v1 = (struct s_140e239c0_32 *)sub_140e23a90(a1, a3);
    if (v1 == NULL) {
        sub_14525fbb0(a2); return;
    }
    *(uint64_u *)a2 = v1->f0x90_64;
    return;
}

int32_t sub_140e23a00(struct s_140e23a00_0 *a1, uint64_t a2)
{
    uint64_t rbx;
    uint32_t v1, v6;
    uint64_t v2, v3;
    void *v4, *v5;

    sub_1400735c0(((struct s_1400716e0_0 *)(&g_14ab43058)));
    v1 = a1->f0x24_32;
    v2 = a1->f0x28_64;
    v3 = (uint64_t)v1 << 6;
    v4 = (void *)(v2 + v3);
    if (v1 == 0) {
        v5 = (void *)v2;
        v6 = (rbx & 0xffffffffffffff00) | (((uint32_t)(~((uint64_t)v5 - v2) >> 6) != 0) & (v5 != v4));
        ((uint64_t (*)(FD_ANYARGS))sub_140073540)(&g_14ab43058, __noarg);
        return v6;
    }
    v5 = (void *)v2;
    do {
        if (*(uint32_u *)v5 == (uint32_t)a2 && *(uint32_u *)(((char *)(v5)) + 4) == (uint32_t)(a2 >> 32)) {
            v6 = (rbx & 0xffffffffffffff00) | (((uint32_t)(~((uint64_t)v5 - v2) >> 6) != 0) & (v5 != v4));
            ((uint64_t (*)(FD_ANYARGS))sub_140073540)(&g_14ab43058, __noarg);
            return v6;
        }
        v5 = ((char *)(v5)) + 64;
        v3 = v3 - 64;
    } while (v3 != 0);
    v5 = v4;
    v6 = (rbx & 0xffffffffffffff00) | (((uint32_t)(~((uint64_t)v5 - v2) >> 6) != 0) & (v5 != v4));
    ((uint64_t (*)(FD_ANYARGS))sub_140073540)(&g_14ab43058, __noarg);
    return v6;
}

void *sub_140e23a90(struct s_140e23a90_0 *a1, uint32_t a2)
{
    struct s_140e23a90_32 *v1;
    bool v2;
    struct s_140e23a90_33 *v3;
    struct s_140e23a90_34 *v4, *v7;
    struct s_140e23a90_35 *v5, *v8;
    uint8_t v6;

    v1 = (struct s_140e23a90_32 *)a1->f0x740_64;
    v2 = v1 == NULL;
    if (__builtin_expect(!!(!v2), 1)) {
        if ((uint8_t)sub_1454c57f0(v1->f0x90_32, v1->f0x284_8) != 0) {
            return (void *)v1;
        }
    }
    v3 = (struct s_140e23a90_33 *)a1->f0x748_64;
    if (v3 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1454c57f0(v3->f0x90_32, v3->f0x284_8) != 0), 0)) {
            return (void *)v3;
        }
    }
    v4 = (struct s_140e23a90_34 *)a1->f0x750_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1454c57f0(v4->f0x90_32, v4->f0x284_8) != 0), 0)) {
            return (void *)v4;
        }
    }
    v5 = (struct s_140e23a90_35 *)a1->f0x768_64;
    if (v5 != NULL) {
        v6 = (uint8_t)sub_1454c57f0(v5->f0x90_32, v5->f0x284_8);
        if (((uint8_t)a2 | v6) != 0) {
            return v6 != 0 ? (void *)v5 : NULL;
        }
    } else if ((uint8_t)a2 != 0) {
        return NULL;
    }
    if (!v2) {
        if (__builtin_expect(!!((uint8_t)sub_140e23c00(v1) != 0), 0)) {
            return (void *)a1->f0x740_64;
        }
        v3 = (struct s_140e23a90_33 *)a1->f0x748_64;
    }
    if (v3 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_140e23c00(v3) != 0), 0)) {
            return (void *)a1->f0x748_64;
        }
    }
    v7 = (struct s_140e23a90_34 *)a1->f0x750_64;
    if (v7 != NULL) {
        if ((uint8_t)sub_140e23c00(v7) != 0) {
            return (void *)a1->f0x750_64;
        }
    }
    v8 = (struct s_140e23a90_35 *)a1->f0x768_64;
    if (v8 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_140e23c00(v8) == 0) {
        return NULL;
    }
    return (void *)a1->f0x768_64;
}

int32_t sub_140e23c00(struct s_140e23c00_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0xa0_32 < 4), 0)) {
        return 0;
    }
    return sub_140e23c20(a1->f0x90_32, a1->f0x94_32);
}

int32_t sub_140e23c20(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_18[16];

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        sub_140073530(((struct class_14670d520 *)(local_18)), a1, a2);
        v1 = sub_1451036c0(((struct class_14670d520 *)(local_18)));
    }
    return v1;
}

int32_t sub_140e23c50(struct s_140e23c50_0 *a1, uint32_t a2, uint32_t a3, float a4, uint32_t a5, uint8_t a6, uint64_t a7)
{
    uint64_t rbx;
    uint64_t r9;
    int8_t v1, v15, v23, v25, v26, v28;
    struct s_140e23c50_42 *v2;
    uint32_t v3, v7, v9, v11;
    uint64_t v4, v17, v27, v31;
    bool v5, v20, v21, v22;
    struct s_141489630_0 *v6;
    void *v8, *v18, *v29, *v30;
    struct s_140e23c50_37 *v10;
    struct s_140e23c50_38 *v12;
    struct s_140e23c50_34 *v13;
    struct s_140e23c50_33 *v14;
    struct s_140e23c50_39 *v16;
    struct s_140e23c50_40 *v19;
    struct s_140e23c50_41 *v24;

    v1 = a6;
    v2 = (struct s_140e23c50_42 *)a7;
    v3 = a5;
    v4 = a1->f0x8_64 & 0xfffffffffffffff0;
    v5 = a2 != 0xec17e58;
    if (!v5) {
        sub_1409f6ff0(((struct s_1409f7000_0 *)(*(uint64_u *)(((char *)(sub_144d9f7c0(*(uint32_u *)(v4 + 156)))) + 0x6e68))));
        r9 = __clobbered_r9;
    }
    if (__builtin_expect(!!((int32_t)a1->f0x16f8_32 > (int32_t)v3), 0)) {
        return 0;
    }
    if ((void *)&a1->f0x1678_64 != v2) {
        a1->f0x1678_64 = v2->f0x0_64;
        a1->f0x1680_64 = v2->f0x8_64;
    }
    if (v3 <= 1 && a2 != 0xee717723 && a2 != 0xec17e58 && a2 != 0x1d9ac84f) {
        if ((uint8_t)sub_144f8be40(*(uint32_u *)(v4 + 156), 0, 0) != 0) {
            return 0;
        }
        if (a1->f0x1f6e_8 != 0) {
            return 0;
        }
        if (a1->f0x1f40_32 != 18 && a1->f0x1f6c_8 != 1) {
            return 0;
        }
        rbx = 0;
        r9 = __clobbered_r9;
    }
    a1->f0x16f0_32 = a2;
    a1->f0x16f4_32 = a3;
    a1->f0x16f8_32 = v3;
    a1->f0x16fc_8 = v1;
    a1->f0x166c_f32 = a4;
    sub_14199f1e0(((struct s_14199f1e0_0 *)(a1)));
    if ((v1 & 1) != 0) {
        v6 = (struct s_141489630_0 *)sub_141223540(*(uint32_u *)(v4 + 156), 1);
        if (v6 == NULL) {
            r9 = __clobbered_r9;
        } else {
            sub_141489630(v6);
            r9 = __clobbered_r9;
        }
    }
    v7 = (rbx & 0xffffffffffffff00) | 1;
    if (a2 == 0xee717723) {
        return v7;
    }
    if (a2 != 0xec17e58) {
        v8 = (void *)(v4 + 156);
        v9 = *(uint32_u *)v8;
        if ((uint8_t)sub_144da28f0(v9) == 0) {
            v10 = (struct s_140e23c50_37 *)sub_144f03110(v9);
            if (v10 == NULL) goto L_b30;
            v11 = v10->f0x50_32;
            if ((uint8_t)sub_14296bbb0(v11) == 0) {
                r9 = __clobbered_r9;
                goto L_b30;
            }
            v12 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v13 = (struct s_140e23c50_34 *)sub_144da6540(*(uint32_u *)(v12->f0x0_64 + (v11 & 0x1ffff) * v12->f0x8_32 + 156));
        } else {
            v14 = (struct s_140e23c50_33 *)sub_144dd7540(v9);
            if (v14 == NULL || (v14->f0x11_8 & 8) == 0 || v14->f0x8e8_64 == 0) {
                v13 = NULL;
            } else {
                v13 = (struct s_140e23c50_34 *)sub_144da6540(v9);
            }
            v15 = (uint8_t)sub_143c8e310(a1->f0x8_64, a2);
            if (v15 >= 3) {
                if ((a1->f0x170_32 & 0x200) == 0) {
                    *(uint8_t *)(((char *)(sub_144da6540(*(uint32_u *)v8))) + 954) = 1;
                    if (v15 >= 4) {
                        *(uint8_t *)(((char *)(sub_144da6540(*(uint32_u *)v8))) + 956) = 1;
                    }
                }
            }
        }
        if (v13 == NULL) {
            r9 = __clobbered_r9;
        } else {
            v16 = (struct s_140e23c50_39 *)v13->f0x2f8_64;
            if (v16 == NULL) {
                r9 = __clobbered_r9;
            } else {
                v17 = sub_143c8e310(a1->f0x8_64, a2);
                sub_144711db0(v16, (uint8_t)v17);
                v18 = ((char *)((void *)a1)) + 5296;
                sub_1409c7a00(((struct s_140030d60_0 *)(v18)), v16->f0xfc_32);
                r9 = __clobbered_r9;
            }
        }
    }
L_b30:
    v19 = (struct s_140e23c50_40 *)sub_144da10f0(*(uint32_u *)(v4 + 156));
    if (v19 == NULL) {
        return v7;
    }
    v20 = !f32_unordered(a4, 0.0f);
    v21 = !f32_lessgreater(a4, 0.0f);
    v22 = a3 == 1;
    if (a3 == 4) {
        v23 = 1;
        v24 = (struct s_140e23c50_41 *)v19->f0x668_64;
        v24->f0x188_8 = v23;
        return v7;
    }
    v25 = v21 & v20;
    if ((v22 & v25) != 0) {
        v23 = 1;
        v24 = (struct s_140e23c50_41 *)v19->f0x668_64;
        v24->f0x188_8 = v23;
        return v7;
    }
    v24 = (struct s_140e23c50_41 *)v19->f0x668_64;
    v26 = a3 == 3;
    if (a3 == 2) {
        v27 = (r9 & 0xffffffffffffff00) | v26;
    } else {
        v28 = v26 & v25;
        if (v28 == 0) goto L_b37;
        v27 = (r9 & 0xffffffffffffff00) | v28;
    }
    v29 = (void *)v24->f0x20_64;
    v23 = 1;
    if (v29 == NULL) {
        v24->f0x188_8 = v23;
        return v7;
    }
    v30 = *(ptr_u *)v29;
    v31 = VTCALL(v30, 132)(v29, a2, v30, v27);
    v24 = (struct s_140e23c50_41 *)v19->f0x668_64;
    if ((uint8_t)v31 == 0) {
        v24->f0x188_8 = v23;
        return v7;
    }
L_b37:
    if (v5) {
        return v7;
    }
    v23 = 0;
    v24->f0x188_8 = v23;
    return v7;
}

int32_t sub_140e23f80(struct class_1463fc300 *a1)
{
    struct s_140e23f80_32 *v1;
    uint32_t v2, v4, v5, v21, v23, v27, v34, v47;
    struct s_140e23f80_33 *v3;
    uint128_t v6, v7, v11, v12, v16, v17, v18, v31, v32, v33, v42, v43, v44;
    uint64_t v8, v36, v40, v41, v45;
    bool v9, v14, v20;
    float v10;
    struct s_140e23f80_35 *v13;
    struct s_140e23f80_46 *v15;
    struct s_140e23f80_36 *v19;
    struct s_14094f4f0_0 *v22;
    void *v24, *v26;
    struct s_140e23f80_47 *v25;
    struct s_140e23f80_37 *v28;
    struct s_144f3add0_0 *v29;
    struct s_140e245e0_0 *v30;
    struct s_140e23f80_39 *v35;
    struct s_140e23f80_40 *v37;
    struct s_140e23f80_48 *v38;
    struct s_140e23f80_49 *v39;
    struct s_140e23f80_42 *v46;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_140e23f80_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140e23f80_33 *)sub_144fa1860(v2);
    if (__builtin_expect(!!((int8_t)v3->f0xe42_8 > -1), 0)) {
        return 1;
    }
    v4 = *(uint32_u *)(((char *)(sub_144e371c0(v2))) + 16);
    if ((uint8_t)sub_144def740(v4, 2) == 0) {
        v5 = v2;
    } else {
        ((void * (*)(FD_ANYARGS))sub_144f93c60)(local_a8, 2);
        v6 = *(uint128_t *)local_a8;
        local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_78, local_a8);
        v7 = v_fsub32x4(*(uint128_t *)local_a8, v6);
        v8 = sub_1453db510(((struct s_1400c69e0_33 *)(sub_144e59150(v2))));
        v9 = !((v8 >> 10) & 1);
        if ((v8 >> 11) & 1) {
            v10 = 0.5f;
        } else {
            v10 = *(float_u *)(g_146162580 + ((uint64_t)v9 << 2));
        }
        v11 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if (v10 * v10 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 2500.0f) {
            return 1;
        }
        v5 = v1->f0x9c_32;
    }
    v13 = (struct s_140e23f80_35 *)sub_144dd7540(v5);
    v14 = v13 != NULL;
    if (__builtin_expect(!!(v14), 0)) {
        if ((uint8_t)sub_144e2e850(v13->f0x4e0_32) != 0) {
            return 2;
        }
        if ((uint8_t)sub_144e2e850(v13->f0x4e4_32) != 0) {
            return 2;
        }
    }
    if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
        if (__builtin_expect(!!(((uint64_t)(sub_14520d610())) == (uint64_t)v1), 0)) {
            return 2;
        }
    }
    if (__builtin_expect(!!(v14 && (v13->f0x10_8 & 0x20) != 0), 0)) {
        v15 = (struct s_140e23f80_46 *)v13->f0x898_64;
        if (__builtin_expect(!!(v15 != NULL), 1)) {
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v15->f0x9c_32))), &local_58);
            v16 = local_58;
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 100.0f) {
                return 2;
            }
            if ((uint8_t)sub_140e364b0(v1->f0x9c_32) != 0) {
                return 2;
            }
        }
    }
    v19 = (struct s_140e23f80_36 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    v20 = v19 == NULL;
    if (__builtin_expect(!!(!v20 && (int32_t)v19->f0x38_32 < 0), 0)) {
        v21 = v1->f0x9c_32;
        v22 = (struct s_14094f4f0_0 *)sub_144f20ff0(v21);
        if (v22 == NULL) {
            v23 = v21;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_14094f4f0(v22) != 0), 0)) {
                return 2;
            }
            v23 = v1->f0x9c_32;
        }
        v24 = (void *)sub_144dd30b0(v23);
        if (v24 != NULL) {
            v25 = (struct s_140e23f80_47 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v24, 44)(v24))), 0xe5191663);
            if (v25 != NULL) {
                v26 = (void *)v25->f0x68_64;
                if (v26 != NULL) {
                    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v26)) + 1374) != 0), 1)) {
                        return 2;
                    }
                    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v26)) + 1369) != 0), 0)) {
                        return 1;
                    }
                }
            }
        }
    }
    v27 = v1->f0x9c_32;
    v28 = (struct s_140e23f80_37 *)sub_144f013e0(v27);
    if (v28 != NULL && (v28->f0x5a1_8 & 1) != 0) {
        v29 = (struct s_144f3add0_0 *)sub_144f01450(v28);
        if (v29 != NULL) {
            if ((uint8_t)sub_144f3ad40(v29) != 0) {
                if (v20) {
                    return 1;
                }
                if ((v19->f0x3b_8 & 1) == 0) {
                    return 1;
                }
            }
        }
    }
    v30 = (struct s_140e245e0_0 *)sub_144f99170(v27);
    if (v30 != NULL) {
        *(uint8_t *)local_a8 = 0;
        if ((uint8_t)sub_140e245e0(v30, local_a8) != 0) {
            return ((uint32_t)*(uint8_t *)local_a8 & 1) + 1;
        }
    }
    if ((v3->f0xe59_32 & 0x8000100) != 0 || *(uint8_t *)&g_14875c029 != 0) {
        return 1;
    }
    sub_140e24580(local_a8);
    v31 = *(uint128_t *)local_a8;
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > 484.0f) {
        return 1;
    }
    if ((a1->f0x59f_8 & 4) == 0) {
        sub_144da3570(((struct class_14670d520 *)(local_a8)));
        if (__builtin_expect(!!((uint8_t)sub_144da3550(*(uint64_u *)&local_a8[8]) != 0), 0)) {
            if ((uint8_t)sub_140a326b0(((struct s_140014c20_0 *)(local_a8)), 22) == 0) {
                return 1;
            }
        }
    }
    v34 = v1->f0x9c_32;
    if ((*(uint8_t *)(sub_144e63d10(v34) + 564) & 0x40) != 0) {
        return 1;
    }
    v35 = (struct s_140e23f80_39 *)sub_144eda820(v34);
    if (__builtin_expect(!!(v35 != NULL && (v35->f0x10_8 & 8) != 0), 0)) {
        return 2;
    }
    v36 = sub_144ef6280(v34);
    if (v36 != 0 && ((*(uint8_t *)(v36 + 33) & 0x40) != 0 || (*(uint8_t *)(v36 + 173) & 0x40) != 0)) {
        return 2;
    }
    v37 = (struct s_140e23f80_40 *)sub_144fbf8e0(v34);
    if (__builtin_expect(!!(v37 != NULL), 1)) {
        if ((uint8_t)sub_1405c6f00(v37->f0x1c_32, ((void *)(v37->f0x20_64))) != 0) {
            return 1;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v34) != 0), 0)) {
        if ((uint8_t)sub_1452dd5f0(v34, 0) != 0) {
            return 2;
        }
        v38 = (struct s_140e23f80_48 *)sub_144f3e9a0(v34, 0, 0xffffffff);
        if (v38 != NULL) {
            v39 = (struct s_140e23f80_49 *)v38->f0x3f0_64;
            if (v39 == NULL) {
                return 2;
            }
            if ((v39->f0x3b_8 & 1) == 0) {
                return 2;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144ed25d0(v34) != 0), 0)) {
        v40 = *(uint64_u *)&g_14ab56e38;
        if (v40 != 0) {
            v41 = sub_144eb3780(v34);
            if (v41 != 0) {
                if (((uint64_t)(sub_144eb37f0(((void *)(v41 + 64))))) == v40) goto L_b31;
            }
            local_88 = *(uint128_t *)(v40 + 112);
            sub_144dc3790(&local_88, local_a8);
            local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_98, &local_68);
            v42 = v_fsub32x4(*(uint128_t *)local_a8, local_68);
            v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            if (1.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)))) {
                return 1;
            }
        }
    }
L_b31:
    v45 = ((uint64_t)(sub_144f3a1d0(v34)));
    if (__builtin_expect(!!(v45 != 0), 0)) {
        v46 = (struct s_140e23f80_42 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v45 + 5136)), 0);
        if (__builtin_expect(!!(v46 != NULL && (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v46->f0x28_64 + 40) + 16) + 852) & 4) != 0), 0)) {
            return 2;
        }
    }
    if ((a1->f0xb74_8 & 8) == 0) {
        if (__builtin_expect(!!((a1->f0x59d_8 & 0x20) != 0), 0)) {
            return 2;
        }
        if ((uint8_t)sub_140e21a80(((struct s_14050c730_0 *)(a1->f0x628_64)), a1->f0x6a0_32) != 0) {
            return 1;
        }
        v47 = (uint8_t)sub_141088f50(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), ((void *)(a1->f0x10_64)));
        return v47;
    }
    return 1;
}

void sub_140e24580(void *a1)
{
    struct s_140e24580_32 *v1;
    struct s_140e24580_33 *v2;
    struct s_144e40a00_0 *v3;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab760c8));
    if (v2 != NULL) {
        v3 = (struct s_144e40a00_0 *)sub_144db7a10(v2->f0x9c_32);
    } else {
        v3 = (struct s_144e40a00_0 *)sub_144e63d10(v1->f0x9c_32);
    }
    sub_144e40a00(v3, a1); return;
}

int8_t sub_140e245e0(struct s_140e245e0_0 *a1, void *a2)
{
    struct s_140e245e0_32 *v1;
    int32_t v2;
    uint64_t v3, v7;
    struct s_140e245e0_33 *v4;
    uint8_t v5, v6;

    if (__builtin_expect(!!((a1->f0x19d6_8 & 8) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_140e245e0_32 *)sub_144da10f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if ((v1->f0x3c6_8 & 4) != 0) {
        v2 = v1->f0x3b8_32;
        if (v2 >= 1) {
            v3 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v3 << 2) + 850) << 16 == 0x720000) break;
                v3 = v3 + 1;
                if ((uint64_t)v2 == v3) goto L_b12;
            }
            v4 = (struct s_140e245e0_33 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 114);
            if (v4 != NULL) {
                if ((v4->f0xd0_32 & 0x1f807ff) == 0x180072) {
                    v5 = 0;
                    v6 = 0;
                    *(uint8_t *)a2 = v5;
                    return v6;
                }
            }
        }
    }
L_b12:
    if (sub_1452a3bb0(a1, a1->f0x18c4_32) != 0) {
        v7 = sub_140c0a220(a1, a1->f0x1800_32);
        v5 = (uint8_t)v7 ^ 1;
        v6 = 1;
        *(uint8_t *)a2 = v5;
        return v6;
    }
    return 0;
}

int8_t sub_140e246c0(struct s_140e246c0_0 *a1, void *a2)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;
    uint8_t v5;
    uint32_t local_1c;

    sub_1405c7540(a1->f0x90_32, a1->f0x94_32, &local_1c);
    v1 = local_1c;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x29c_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    v3 = (void *)a1->f0x2a0_64;
    v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
    while (*(uint32_u *)(((char *)(v3)) + 12) != v1) {
        if (v4 == 48) {
            return 0;
        }
        v3 = ((char *)(v3)) + 48;
        v4 = v4 - 48;
    }
    v5 = 1;
    if (a2 == NULL) {
        return v5;
    }
    *(uint32_u *)a2 = *(uint32_u *)v3;
    return v5;
}

void sub_140e24730(struct s_140e24730_0 *a1, struct s_140e24730_1 *a2)
{
    if (__builtin_expect(!!((uint8_t)(a2->f0xfa_8 - 12) < 3), 0)) {
        if (__builtin_expect(!!((a1->f0x236_8 & 0x10) == 0), 0)) {
            sub_145bd37f0(a1, 1, a2); return;
        }
    } else if ((uint8_t)sub_144fc6490(*(uint32_u *)(a2->f0x20_64 + 92)) != 0) {
        if (__builtin_expect(!!((a1->f0x23a_8 & 1) == 0), 0)) {
            sub_140e389b0(a1, 1, a2); return;
        }
    }
    return;
}

int8_t sub_140e247a0(struct s_140e247a0_0 *a1, uint32_t a2)
{
    struct s_140e247a0_32 *v1;

    if (__builtin_expect(!!((uint32_t)sub_140e5e560(a2) > 2), 0)) {
        v1 = (struct s_140e247a0_32 *)a1->f0x4a0_64;
        if (v1 != NULL) {
            return (v1->f0x44_8 & 8) >> 3;
        }
    }
    return 0;
}

int32_t sub_140e247e0(struct class_1463fc300 *a1)
{
    uint32_t v1;
    struct s_140e247e0_32 *v2, *v6;
    int32_t v3;
    uint128_t v4;
    struct s_140e247e0_34 *v5;
    uint64_t v7, v8, v9, v11, v12;
    void *v10, *v13;
    uint16_t v14;
    uint8_t local_f8[15];
    uint8_t local_e9[89];
    uint8_t local_68[64];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_140e36390(a1) == 0) {
        v1 = (uint32_t)sub_140e32ad0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xb70_8);
    } else {
        sub_140e29870(a1);
        sub_14201a3b0(((struct s_14036b000_0 *)(a1->f0x740_64)), 1);
        v2 = (struct s_140e247e0_32 *)a1->f0x740_64;
        if (v2 != NULL) {
            v3 = v2->f0xa0_32;
            if (__builtin_expect(!!(v3 > 2 || (v3 == 2 && (v2->f0x284_8 & 2) == 0)), 1)) {
                if ((uint8_t)sub_140e23c20(v2->f0x90_32, v2->f0x94_32) == 0) {
                    sub_141172ea0(a1);
                }
            }
        }
        if ((uint8_t)sub_14201a3d0(a1) != 0) {
            if ((int32_t)a1->f0xd0_32 > 33554431) {
                v4 = 0x3e800000;
            } else {
                if (a1->f0x20_64 == 0) {
                    v4 = 0;
                } else {
                    v4 = 0x3e800000;
                }
                if (a1->f0x68_32 == 0) {
                    v4 = 0;
                }
            }
            sub_140a11d00(a1, v4);
            if ((uint8_t)sub_1408d8530(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
                sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
            }
        }
        if ((uint8_t)sub_14201a440(a1) != 0) {
            sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
        }
        if ((uint8_t)sub_1433cc2d0(((struct s_1400095e0_32 *)(a1->f0x780_64))) != 0) {
            sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
        } else if ((uint8_t)sub_140e21360(((struct s_140321750_0 *)(a1))) != 0) {
            sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
        }
        v5 = (struct s_140e247e0_34 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
        if (v5 != NULL && (v5->f0x3c_8 & 0x40) != 0) {
            sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 1);
        }
        v6 = (struct s_140e247e0_32 *)a1->f0x740_64;
        if (v6 != NULL) {
            if ((uint8_t)sub_140e21f60(((struct s_140521f40_32 *)(v6->f0x4a0_64))) != 0) {
                v7 = (uint64_t)local_e9 & 0xfffffffffffffff0;
                if (v7 != 0) {
                    *(ptr_u *)v7 = a1;
                }
                *(ptr_u *)&local_e9[65] = (void *)sub_1433ca3d0;
                *(ptr_u *)&local_e9[73] = (void *)sub_1401167b0;
                *(ptr_u *)&local_e9[81] = (void *)sub_140004380;
                if ((uint64_t)v6 + 424 == (uint64_t)local_f8) {
                    v8 = (uint64_t)sub_140004380;
                    ((fn_t)v8)(v7);
                } else {
                    v9 = v6->f0x208_64;
                    v10 = (void *)(((uint64_t)v6 + 439) & 0xfffffffffffffff0);
                    if (__builtin_expect(!!(v9 != 0), 0)) {
                        ((fn_t)v9)(v10, local_f8);
                        v11 = *(uint64_u *)&local_e9[73];
                        if (v11 != 0) {
                            ((fn_t)v11)(v10, v7);
                        }
                    } else {
                        v11 = (uint64_t)sub_1401167b0;
                        ((fn_t)v11)(v10, v7);
                    }
                    v6->f0x1f8_64 = *(uint64_u *)&local_e9[65];
                    v6->f0x200_64 = v11;
                    v12 = *(uint64_u *)&local_e9[81];
                    v6->f0x208_64 = v12;
                    if (v12 != 0) {
                        ((fn_t)v12)(v7);
                    }
                }
            }
        }
        if ((a1->f0x598_8 & 0xc0) == 0) {
            v1 = 0;
        } else {
            sub_145416810(((struct s_1408fd100_0 *)(local_f8)));
            sub_1408fd460(a1, ((uint64_t)(local_f8)));
            v13 = ((char *)((void *)a1)) + 2240;
            sub_140e2d180(((struct s_1408fd100_0 *)(local_f8)), local_68);
            v14 = a1->f0x110_16;
            sub_140e3a0d0(((struct s_140452110_0 *)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0))), v14, local_68, ((struct s_140005030_32 *)(v13)));
            v1 = 0;
        }
    }
    sub_144ecf9b0();
    return v1;
}

void sub_140e24a80(struct class_1463fc300 *a1)
{
    struct s_140e316e0_1 *v1;
    uint64_t v2;
    uint8_t local_20[8];

    if (__builtin_expect(!!((uint8_t)sub_140e24b80(a1) != 0), 0)) {
        sub_140e36710(((struct s_140321750_0 *)(a1)), 16);
        *(uint8_t *)(((char *)(sub_144e371c0(*(uint32_u *)(a1->f0x10_64 + 156)))) + 98) = 1;
        sub_140e29450(a1, 1); return;
    }
    if ((uint8_t)sub_140e24b60(a1->f0xd0_32, a1->f0x6a0_32) != 0) {
        v1 = (struct s_140e316e0_1 *)sub_140d4a330(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if (v1 != NULL) {
            sub_140e316e0(((struct s_140321750_0 *)(a1)), v1);
        }
    }
    v2 = *(uint64_u *)(a1->f0x750_64 + 144);
    sub_140e21480(((struct s_1400016d0_33 *)(a1->f0x6d0_64)), a1->f0xb70_8, local_20);
    if (*(uint32_u *)local_20 == (uint32_t)v2 && *(uint32_u *)&local_20[4] == (uint32_t)(v2 >> 32)) {
        sub_140e24e00(a1, 0);
        sub_140e3b360(((struct s_140321750_0 *)(a1)));
    }
    if (__builtin_expect(!!((a1->f0xb75_8 & 0x40) != 0), 0)) {
        sub_1403c3840(((struct s_140321750_0 *)(a1)));
    }
    return;
}

int8_t sub_140e24b60(uint32_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1454167c0(a1, a2, 0) & ((int8_t)a2 < 0);
    return v1;
}

int32_t sub_140e24b80(struct class_1463fc300 *a1)
{
    struct s_140e24b80_32 *v1, *v2, *v3;

    v1 = (struct s_140e24b80_32 *)a1->f0x750_64;
    if (v1 != NULL && (int32_t)v1->f0xa0_32 >= 3) {
        v1 = (struct s_140e24b80_32 *)sub_140e21c40(v1->f0x90_32, v1->f0x94_32);
        if ((uint8_t)(uint64_t)v1 == 0) {
            v2 = (struct s_140e24b80_32 *)a1->f0x750_64;
            v1 = (struct s_140e24b80_32 *)sub_140e21ca0(v2->f0x90_32, v2->f0x94_32);
            if ((uint8_t)(uint64_t)v1 == 0) {
                v3 = (struct s_140e24b80_32 *)a1->f0x750_64;
                return sub_140e21c10(v3->f0x90_32, v3->f0x94_32);
            }
        }
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}

int32_t sub_140e24c00(struct class_1463fc300 *a1)
{
    struct s_140e24c00_32 *v1, *v9, *v10;
    uint8_t v2, v3, v4;
    float v5, v7;
    struct s_142d9c880_0 *v6;
    void *v8, *v16;
    uint64_t v11, v13, v14, v15, v17;
    uint32_t v12;
    uint8_t local_a0[15];
    uint8_t local_91[89];

    v1 = (struct s_140e24c00_32 *)a1->f0x740_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0xb74_8;
    if ((v2 & 0x20) == 0) {
        v3 = v2;
    } else {
        sub_140e22360(v1, 1);
        v4 = a1->f0xb74_8 & 0xdf;
        a1->f0xb74_8 = v4;
        v3 = v4;
    }
    if ((v3 & 2) != 0) {
        a1->f0xac8_32 = 0x3f800000;
    }
    if ((v3 & 0x12) != 0) {
        v5 = a1->f0xac8_f32;
        if (v5 > 0.0f) {
            v6 = (struct s_142d9c880_0 *)sub_144e23bb0(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v6 != NULL) {
                sub_142d9c880(v6, v5);
            }
        }
    }
    v7 = a1->f0xac8_f32;
    if (v7 >= 0.0f) {
        sub_140e33ba0(((struct s_14036b000_0 *)(a1->f0x740_64)), v7);
        a1->f0xac8_32 = 0xbf800000;
    }
    if (__builtin_expect(!!((uint8_t)sub_1411731d0(a1) != 0), 1)) {
        if (((struct class_1463fc300 *)(a1))->vf132() == 0) {
            return 0;
        }
    }
    v8 = ((char *)((void *)a1)) + 1040;
    if ((uint8_t)sub_145416890(((struct s_1408fd100_0 *)(v8))) == 0) {
        v9 = (struct s_140e24c00_32 *)a1->f0x740_64;
        if ((uint8_t)sub_140e213a0(v9->f0x90_32, v9->f0x94_32) != 0) {
            sub_140e41720(a1, ((struct s_1408fd100_0 *)(v8)));
        }
    }
    if ((uint8_t)sub_140e260a0(a1, ((struct s_14036b000_0 *)(a1->f0x740_64))) == 0) {
        return 0;
    }
    v10 = (struct s_140e24c00_32 *)a1->f0x740_64;
    v11 = sub_140e21f60(((struct s_140521f40_32 *)(v10->f0x4a0_64)));
    v12 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v11 == 0) {
        return v12;
    }
    v13 = (uint64_t)local_91 & 0xfffffffffffffff0;
    if (v13 != 0) {
        *(ptr_u *)v13 = a1;
    }
    *(ptr_u *)&local_91[65] = (void *)sub_1433ca3d0;
    *(ptr_u *)&local_91[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_91[81] = (void *)sub_140004380;
    if ((uint64_t)v10 + 424 == (uint64_t)local_a0) {
        v14 = (uint64_t)sub_140004380;
        ((fn_t)v14)(v13);
        return v12;
    }
    v15 = v10->f0x208_64;
    v16 = (void *)(((uint64_t)v10 + 439) & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v15 != 0), 0)) {
        ((fn_t)v15)(v16, local_a0);
        v17 = *(uint64_u *)&local_91[73];
        if (v17 != 0) {
            ((fn_t)v17)(v16, v13);
        }
    } else {
        v17 = (uint64_t)sub_1401167b0;
        ((fn_t)v17)(v16, v13);
    }
    v10->f0x1f8_64 = *(uint64_u *)&local_91[65];
    v10->f0x200_64 = v17;
    v14 = *(uint64_u *)&local_91[81];
    v10->f0x208_64 = v14;
    if (__builtin_expect(!!(v14 == 0), 1)) {
        return v12;
    }
    ((fn_t)v14)(v13);
    return v12;
}

void sub_140e24e00(struct class_1463fc300 *a1, uint8_t a2)
{
    struct s_140e24e00_32 *v1, *v3, *v31;
    struct s_140e24e00_33 *v2;
    uint32_t v4, v7, v8, v13, v14, v23, v24;
    struct s_140e24e00_36 *v5;
    uint16_t v6;
    uint64_t v9, v19, v22;
    struct s_140e24e00_35 *v10, *v17, *v25, *v28;
    bool v11, v20, v21;
    struct class_1465b26a0 *v12;
    void *v15, *v27;
    struct s_140e24e00_37 *v16;
    struct s_140e24e00_34 *v18;
    uint8_t v26;
    struct s_140e24e00_38 *v29;
    float v30;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_140e24e00_32 *)a1->f0x6d0_64;
    if (v1 == NULL) {
        return;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v1)), 0);
    v2 = (struct s_140e24e00_33 *)a1->f0x28_64;
    if (((v2 == NULL) | (a1->f0x68_32 < 2)) == 0 && (v2->f0xd0_32 & 0x7ff) == 233) {
        a1->f0xca_8 = a1->f0xca_8 | 0x20;
    }
    sub_14201a260(a1, ((struct s_1400016d0_33 *)(a1->f0x6d0_64)));
    v3 = (struct s_140e24e00_32 *)a1->f0x6d0_64;
    v4 = v3->f0xd0_32;
    if ((v4 & 0x7ff) == 141) {
        v3->f0x225_8 = v3->f0x225_8 | 0x40;
        v5 = (struct s_140e24e00_36 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
        if (v5 == NULL) {
            v6 = v3->f0x224_32;
        } else {
            v7 = v3->f0x224_32;
            if ((v5->f0x31_8 & 0x20) == 0) {
                v6 = v7;
            } else {
                v8 = v7 | 0x100000;
                v3->f0x224_32 = v8;
                v6 = v8;
            }
        }
        if ((v6 >> 12) & 1) {
            if ((uint8_t)sub_144e72530(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) goto L_b48;
        }
        sub_140e33fc0(&local_38, a2);
        v3->f0x230_32 = local_38;
    } else if ((int32_t)(v4 << 21) >> 21 == 1) {
        v9 = sub_144ef6280(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v9 != 0) {
            if ((*(uint8_t *)(v9 + 105) & 4) != 0 || (*(uint8_t *)(v9 + 245) & 4) != 0) goto L_b12;
            if ((*(uint8_t *)(v9 + 125) & 0x40) != 0 || (*(uint8_t *)(v9 + 265) & 0x40) != 0) goto L_b12;
        }
        if ((uint8_t)sub_1454167c0(a1->f0xd0_32, a1->f0x6a0_32, 0) == 0) {
        L_b12:
            v3->f0xb2c_8 = v3->f0xb2c_8 & 0xf7;
        }
        v3->f0x504_8 = v3->f0x504_8 | 0x10;
        v10 = (struct s_140e24e00_35 *)v3->f0x588_64;
        v11 = v10 == NULL;
        if (!v11) {
            v10->f0x1a8_8 = v10->f0x1a8_8 | 0x10;
        }
        v12 = (struct class_1465b26a0 *)a1->f0x750_64;
        if (v12 != NULL) {
            if (v3->f0xa70_64 == v12->f0x90_64) {
                v13 = v3->f0x504_32 | 0x40;
                v3->f0x504_32 = v13;
                if (v11) {
                    v3->f0x50a_8 = v3->f0x50a_8 & 0xfd;
                    v14 = v13;
                    goto L_b30;
                }
                v10->f0x1a8_8 = v10->f0x1a8_8 | 0x40;
                v3->f0x50a_8 = v3->f0x50a_8 & 0xfd;
                goto L_b23;
            }
        }
        v3->f0x50a_8 = v3->f0x50a_8 & 0xfd;
        if (v11) {
            v14 = v3->f0x504_32;
            goto L_b30;
        }
    L_b23:
        v10->f0x1be_8 = v10->f0x1be_8 & 0xfd;
        v3->f0x505_8 = v3->f0x505_8 | 0x40;
        v14 = v10->f0x1a8_32;
        v15 = ((char *)((void *)v10)) + 424;
        goto L_b31;
    L_b30:
        v15 = ((char *)((void *)v3)) + 1284;
    L_b31:
        *(uint32_u *)v15 = v14 | 0x4000;
        v16 = (struct s_140e24e00_37 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
        if (v16 != NULL && (v16->f0x31_8 & 0x20) != 0) {
            v3->f0x50d_8 = v3->f0x50d_8 | 1;
            v17 = (struct s_140e24e00_35 *)v3->f0x588_64;
            if (v17 != NULL) {
                v17->f0x1c1_8 = v17->f0x1c1_8 | 1;
            }
        }
        v18 = (struct s_140e24e00_34 *)a1->f0x10_64;
        v19 = ((uint64_t)(sub_141661460(v18)));
        v20 = v19 != 0;
        v21 = v19 != (uint64_t)v18;
        v22 = sub_144fde700(((struct s_144fde700_0 *)(((char *)((void *)v3)) + 2144)));
        v23 = v3->f0x504_32;
        if (__builtin_expect(!!((uint32_t)v22 != -1 || (v20 & v21) != 0), 1)) {
            v24 = v23 | 0x800;
            v3->f0x504_32 = v24;
            v25 = (struct s_140e24e00_35 *)v3->f0x588_64;
            if (v25 == NULL) {
                v26 = v24;
            } else {
                v25->f0x1a9_8 = v25->f0x1a9_8 | 8;
                v26 = v3->f0x504_32;
            }
        } else {
            v26 = v23;
        }
        if ((v26 & 2) != 0) {
            if ((uint8_t)sub_144e72530(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) goto L_140e250ad;
        }
        sub_140e33fc0(&local_34, a2);
        sub_1413f0ff0(((struct class_1466cb1e0 *)(v3)), local_34);
    L_140e250ad:
        v27 = (void *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
        if (v27 != NULL) {
            if ((uint32_t)sub_1433e6ad0(v27) != 3) {
                if ((uint32_t)sub_1433e6ad0(v27) != 4) goto L_140e250e8;
            }
            a1->f0xb75_8 = a1->f0xb75_8 | 1;
            sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
        }
    L_140e250e8:
        v3->f0x505_8 = v3->f0x505_8 | 0x80;
        v28 = (struct s_140e24e00_35 *)v3->f0x588_64;
        if (v28 != NULL) {
            v28->f0x1a9_8 = v28->f0x1a9_8 | 0x80;
        }
    }
L_b48:
    sub_14130dd90(a1);
    v29 = (struct s_140e24e00_38 *)sub_144e23bb0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v29 != NULL) {
        v30 = a1->f0xad0_f32;
        sub_140e3c0b0(((struct s_1408d8580_0 *)(v29->f0x200_64)), v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v30), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v30)));
    }
    a1->f0xb74_8 = a1->f0xb74_8 & 0xef;
    if (__builtin_expect(!!(a1->f0x6d0_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v31 = (struct s_140e24e00_32 *)a1->f0x6d0_64;
        if (v31 != NULL) {
            sub_1452dfd90(v31, ((char *)((void *)a1)) + 1744);
        }
        a1->f0x6d0_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0xb70_8 = a1->f0xb70_8 & 0xbf;
    return;
}

void sub_140e251b0(struct class_1463fc300 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
    if (sub_1405506e0(((struct s_14050c730_0 *)(a1->f0x20_64)), a1->f0x68_32) != 0) {
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 1);
    }
    sub_144ecf9b0(); return;
}

int32_t sub_140e25200(struct class_1463fc300 *a1)
{
    uint64_t v1, v3, v9, v13, v15, v17, v21, v22;
    struct class_1465b2600 *v2;
    uint32_t v4, v8, v11, v16, v18, v20, v26;
    uint8_t v5, v6, v12, v14, v24, v27;
    float v7;
    bool v10, v19;
    struct s_140e257b0_0 *v23;
    struct s_140e25200_35 *v25;
    struct s_140e26170_0 *v28;
    struct s_140e25200_36 *v29;
    uint32_t local_54;
    uint8_t local_50[8];

    if (__builtin_expect(!!((uint8_t)sub_140e25d20(a1) != 0), 0)) {
        a1->f0xac8_32 = 0x3f000000;
        v1 = 6;
        sub_140e282f0(a1, v1);
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140e21540(a1, &local_54) != 0), 0)) {
        return local_54;
    }
    v2 = (struct class_1465b2600 *)a1->f0x748_64;
    if (__builtin_expect(!!((uint8_t)sub_1454c57f0(v2->f0x90_32, v2->f0x284_8) == 0), 0)) {
        sub_140e26040(a1);
        v2 = (struct class_1465b2600 *)a1->f0x748_64;
    }
    v3 = v2->f0x90_64;
    sub_140e21480(((struct s_1400016d0_33 *)(a1->f0x6d0_64)), a1->f0xb70_8, local_50);
    if (*(uint32_u *)local_50 != (uint32_t)v3 || *(uint32_u *)&local_50[4] != (uint32_t)(v3 >> 32)) {
        v4 = 0;
    } else {
        sub_140e24e00(a1, a1->f0x63c_32 == 4);
        v2 = (struct class_1465b2600 *)a1->f0x748_64;
        v4 = 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_140e25cb0(((struct s_14036b000_0 *)(v2))) != 0), 0)) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
        v1 = 13;
        sub_140e282f0(a1, v1);
        return 0;
    }
    v5 = a1->f0xb78_8;
    a1->f0xb78_8 = v5 & 0xef;
    v6 = v4;
    v7 = a1->f0xd4_f32;
    if (3.0f > v7) {
        if ((uint8_t)sub_140e25e50(((struct s_140321750_0 *)(a1))) != 0) {
            a1->f0xb78_8 = v5 | 0x10;
            v6 = 1;
        }
        v8 = v6;
        v6 = !(0.5f > v7) ? v8 : (v6 != 0 ? v8 : 1);
    }
    v9 = a1->f0x650_64;
    v10 = v9 != 0;
    v11 = v10 ? 1 : (uint32_t)(uint8_t)v4;
    v12 = v10 ? 1 : (uint32_t)v6;
    if (__builtin_expect(!!((a1->f0x6a0_8 & 1) != 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1406863b0(((struct s_140321750_0 *)(a1))) != 0), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 512))) != 0), 0)) {
                v12 = 1;
            } else if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 592))) != 0) {
                v12 = 1;
            }
        }
    }
    if (__builtin_expect(!!((int8_t)a1->f0xb76_8 < 0), 0)) {
        v13 = sub_1433ca3e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x63c_32);
        v12 = (uint8_t)v13 == 0 ? (uint32_t)v12 : 1;
        v14 = (uint8_t)v13 ^ 1;
    } else {
        v14 = 0;
    }
    if (__builtin_expect(!!(!v10), 1)) {
        sub_140e223d0(a1);
        if (__builtin_expect(!!((uint8_t)sub_140e21820(a1, 1) != 0), 0)) {
            return 0;
        }
    }
    v15 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    v16 = (v9 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)sub_140e25780(((struct s_140321750_0 *)(a1)), 1, 1) == 0), 0)) {
        if ((uint8_t)sub_140c39da0(a1->f0x63c_32) == 0) {
            v16 = 0;
        } else {
            v14 = v14 | (v12 ^ 1);
        }
    }
    sub_140e213e0(*(uint64_u *)(a1->f0x748_64 + 144), 0x7bffb8fc, v16, 0);
    sub_140e213e0(*(uint64_u *)(a1->f0x748_64 + 144), 0x65292abc, ((uint64_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 ^ 1), 0);
    if (__builtin_expect(!!((uint8_t)v16 == 0), 0)) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
        sub_140e282f0(a1, 8);
        return 0;
    }
    v17 = sub_140e25ec0(a1);
    v18 = (uint8_t)sub_140e21e70(a1) != 0 ? 1 : v11;
    v19 = (uint8_t)v17 != 0;
    v20 = v19 ? 1 : (uint32_t)v12;
    v21 = v19 ? 1 : v18;
    if (__builtin_expect(!!((uint8_t)sub_140e22e30(a1, 0) != 0), 0)) {
        v22 = sub_140e26680(a1);
        if (__builtin_expect(!!((uint8_t)sub_140e31270(a1, (uint8_t)v22, 0) != 0), 1)) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
            return 0;
        }
        v21 = (v21 & 0xffffffffffffff00) | 1;
    }
    v23 = (struct s_140e257b0_0 *)a1->f0x630_64;
    if (v23 == NULL) {
        v14 = v14 | ((uint8_t)v20 ^ 1);
    } else if ((uint8_t)sub_140e257b0(v23) == 0) {
        v14 = v14 | ((uint8_t)v20 ^ 1);
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((uint8_t)sub_140e257d0(((struct s_140e257d0_0 *)(v23)), *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768)) != 0) {
            v14 = ((uint8_t)v20 ^ 1) | v14;
        }
    }
    v24 = (a1->f0x6a0_32 >> 23) & 1;
    v25 = (struct s_140e25200_35 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (__builtin_expect(!!(v25 != NULL && (v25->f0x35_8 & 0x40) != 0), 0)) {
        v26 = a1->f0xb18_32;
        if (v26 != 0) {
            if ((uint8_t)sub_140e5e540(v26) == 0) {
                if ((uint8_t)sub_140e5e590(v26) == 0) goto L_b24;
            }
            sub_140e25da0(a1);
            sub_140e23200(a1);
            sub_140e21590(a1);
            sub_140e213e0(*(uint64_u *)(a1->f0x748_64 + 144), 0x9b648961, v15, 0);
            goto L_b53;
        }
    }
L_b24:
    v27 = (((uint8_t)v20 ^ 1) & v24) | v14;
    sub_140e25da0(a1);
    sub_140e23200(a1);
    sub_140e21590(a1);
    sub_140e213e0(*(uint64_u *)(a1->f0x748_64 + 144), 0x9b648961, (uint32_t)((v21 & 0xffffffffffffff00) | (((uint8_t)v21 | v27) & 1)), 0);
    if (__builtin_expect(!!((v27 & 1) == 0), 1)) {
        if (((a1->f0x6a3_8 ^ (uint8_t)v20) & 1) == 0) {
            return 0;
        }
        if (__builtin_expect(!!((uint8_t)v20 == 0), 1)) {
            sub_140e3b4e0(((struct s_140321750_0 *)(a1)), 0x1000000);
            return 0;
        }
        sub_140e36710(((struct s_140321750_0 *)(a1)), 0x1000000);
        return 0;
    }
L_b53:
    v28 = (struct s_140e26170_0 *)a1->f0x740_64;
    if (__builtin_expect(!!(v28 != NULL), 0)) {
        if ((uint8_t)sub_140e26170(v28) == 0) {
            sub_14571aa00(a1->f0x10_64, ((struct s_14036b000_0 *)(a1->f0x740_64)), __noarg, __noarg);
            if (5.0f > a1->f0xd4_f32) goto L_b62;
        }
    }
    if (__builtin_expect(!!((uint8_t)v20 == 0), 1)) {
        v29 = (struct s_140e25200_36 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
        if (__builtin_expect(!!(v29 == NULL || (v29->f0x36_8 & 8) == 0), 1)) {
            a1->f0xac8_32 = 0x3f000000;
            a1->f0xca_8 = a1->f0xca_8 | 2;
            v1 = 6;
            sub_140e282f0(a1, v1);
            return 0;
        }
        sub_140e35c00(a1);
        return 0;
    }
L_b62:
    if ((a1->f0x6a3_8 & 1) != 0) {
        return 0;
    }
    sub_140e36710(((struct s_140321750_0 *)(a1)), 0x1000000);
    return 0;
}

int8_t sub_140e25780(struct s_140e25810_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = sub_140e25810(a1, a2, a3);
    return sub_140e257a0((uint32_t)v1);
}

int8_t sub_140e257a0(uint32_t a1)
{
    return ((uint32_t)0x1b700 >> (a1 & 0x1f)) & 1;
}

int8_t sub_140e257b0(struct s_140e257b0_0 *a1)
{
    uint64_t v1;

    v1 = sub_140a0e620(a1);
    return (uint8_t)v1 & a1->f0x17c_8;
}

int8_t sub_140e257d0(struct s_140e257d0_0 *a1, float a2)
{
    float v1, v2;

    v1 = a1->f0xf4_f32;
    if (__builtin_expect(!!(v1 >= 0.0f), 0)) {
        v2 = v1 - a2;
        a1->f0xf4_f32 = v2;
        if (0.0f >= v2) {
            a1->f0xf4_32 = 0;
            return 1;
        }
    }
    return 0;
}

int32_t sub_140e25810(struct s_140e25810_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_140e25810_32 *v1;
    uint32_t v2, v4, v9, v24;
    struct s_140e25810_33 *v3;
    struct s_140e25810_34 *v5;
    struct s_140e25810_35 *v6;
    struct s_1452fbe00_1 *v7;
    void *v8, *v13;
    bool v10;
    uint64_t v11;
    uint128_t v12, v14, v15, v17, v18, v19, v20, v21, v22, v25, v28, v30;
    float v16, v26, v27, v29;
    struct s_140e25810_36 *v23;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_140e25810_32 *)a1->f0x4c8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x5b0_32;
    if (v2 >= v1->f0x10_16) {
        return 0;
    }
    v3 = ((struct s_140c0caa0_33 *)(*(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 3))));
    if (v3 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((v3->f0x9_8 & 0x40) == 0), 0)) {
        v4 = 1;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_140e25bc0(a1) != 0), 1)) {
            return 16;
        }
        if (__builtin_expect(!!(a3 != 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 512))) == 0), 1)) {
                return 2;
            }
        }
        if (__builtin_expect(!!((a1->f0x6a1_8 & 0x20) != 0), 0)) {
            v4 = 3;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_140e21f70(a1->f0xd0_32, ((struct s_14036b000_0 *)(a1->f0x748_64))) != 0), 0)) {
                if ((uint8_t)sub_140c39da0(a1->f0x63c_32) != 0) {
                    return 10;
                }
            }
            if ((a1->f0xb76_8 & 4) != 0) {
                v4 = 4;
            } else {
                v5 = (struct s_140e25810_34 *)a1->f0x630_64;
                if (__builtin_expect(!!(v5 != NULL), 0)) {
                    if ((v5->f0x110_32 & 0xfffffffe) == 2) {
                        return 5;
                    }
                }
                if (__builtin_expect(!!((uint8_t)sub_14534e130(a1->f0xd0_32, ((struct s_14036b000_0 *)(a1->f0x748_64)), 0) != 0 || (a1->f0x6a2_8 & 0x10) == 0), 1)) {
                    if (a1->f0x650_64 != 0) {
                        v4 = 7;
                    } else {
                        v6 = (struct s_140e25810_35 *)a1->f0x10_64;
                        v7 = (struct s_1452fbe00_1 *)sub_144f3f020(v6->f0x9c_32);
                        if (__builtin_expect(!!(v7 != NULL), 0)) {
                            v8 = (void *)sub_144fa4640(a1->f0x228_32);
                            if (v8 != NULL) {
                                if (*(uint64_u *)sub_1452fb970(v7, v8) != 0) {
                                    return 15;
                                }
                            }
                        }
                        v9 = a1->f0x63c_32;
                        if (v9 == 2) {
                            v4 = 9;
                        } else if ((uint8_t)sub_140c39da0(v9) != 0) {
                            v4 = 10;
                        } else {
                            v10 = v9 != 1;
                            if (!((a2 & v10) == 1)) {
                                v4 = (uint32_t)v10 + 11;
                            } else {
                                v11 = ((uint64_t)(sub_144d9f7c0(v6->f0x9c_32)));
                                if (__builtin_expect(!!(v11 == 0), 0)) {
                                    v4 = 14;
                                } else {
                                    v12 = v3->f0x98_64;
                                    v13 = ((char *)((void *)a1)) + 512;
                                    sub_144fa06a0(((struct s_1401013c0_1 *)(v13)), &local_88);
                                    local_a8 = *(uint128_t *)(((char *)((void *)v6)) + 112);
                                    sub_144dc3790(&local_a8, &local_98);
                                    v15 = local_98;
                                    v14 = local_88;
                                    v16 = v3->f0xa0_f32;
                                    v17 = v_fsub32x4(v15, v14);
                                    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                                    if (v16 * v16 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) {
                                        v12 = v3->f0xa4_64;
                                    }
                                    v20 = v_fsub32x4(v14, v15);
                                    v21 = insert128(0x3c8efa35, as_u32(0.017453292f * as_f32((uint32_t)v12)), 0, 32);
                                    v22 = atan2f(v17, v_shuffle32x4(v20, v20, 1, 1, 3, 3));
                                    v23 = (struct s_140e25810_36 *)sub_144ecfea0(((void *)(v11)));
                                    local_b8 = *(uint128_t *)v23;
                                    v24 = v23->f0x10_32;
                                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v24, 1,   &v25);
                                    v26 = as_f32((uint32_t)v22) - as_f32((uint32_t)v25);
                                    v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v26), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                                    v28 = fmodf(v27 + v26, 6.2831855f);
                                    v29 = as_f32((uint32_t)v28) - v27;
                                    v30 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v29 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v28, as_u32(v29), 0, 32));
                                    v4 = 13 - (uint32_t)(v_fcmp_uge32x4(v21, v30) | v_fcmp_uge32x4(v30, insert128(0x3c8efa35, as_u32(0.017453292f * as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3))), 0, 32)));
                                }
                            }
                        }
                    }
                } else {
                    v4 = 6;
                }
            }
        }
    }
    return v4;
}

int8_t sub_140e25bc0(struct s_140e25bc0_0 *a1)
{
    struct s_140e25bc0_32 *v1;
    struct s_140e25bc0_33 *v2;
    struct s_140e25c30_0 *v3;
    uint64_t v4;

    v1 = (struct s_140e25bc0_32 *)a1->f0x748_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((int32_t)v1->f0xa0_32 < 3 || v1->f0x29c_32 == 0) {
        v2 = (struct s_140e25bc0_33 *)sub_1454c5750(a1);
        if (v2 != NULL) {
            if (__builtin_expect(!!((int8_t)v2->f0x41_8 < 0), 1)) {
                return 1;
            }
        }
    } else {
        v3 = (struct s_140e25c30_0 *)v1->f0x2a8_64;
        if ((uint8_t)sub_140e25c40(v1->f0x30_16, v3) == 0) {
            v4 = sub_140e25c30(v3);
            if ((uint8_t)v4 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_140e25c30(struct s_140e25c30_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0xc_32 != 0;
}

int8_t sub_140e25c40(uint16_t a1, struct s_140e25c40_1 *a2)
{
    struct s_140e25c90_0 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_140e25c90_0 *)sub_140e25c70(a1);
    v2 = sub_140e25c90(v1);
    if (__builtin_expect(!!((uint8_t)v2 != 0 && a2 != NULL), 0)) {
        v3 = a2->f0x8_32 != 0;
    } else {
        v3 = 0;
    }
    return v3;
}

uint64_t sub_140e25c70(uint16_t a1)
{
    struct s_140e25c70_32 *v1;

    v1 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    return ((uint64_t)(sub_144f1ba00(v1->f0xc_32, ((void *)(v1->f0x10_64)), a1)));
}

int8_t sub_140e25c90(struct s_140e25c90_0 *a1)
{
    if (a1 != NULL) {
        if (((uint32_t)a1->f0x41_16 & 0x180) != 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_140e25cb0(struct s_140e25cb0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v3;
    uint32_t local_14;

    if (__builtin_expect(!!((uint8_t)sub_140e25d10(((struct s_14047f840_33 *)(a1->f0x2a8_64))) == 0), 1)) {
        return 0;
    }
    v1 = sub_140e267f0(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    local_14 = 0;
    if ((uint8_t)sub_140e246c0(a1, &local_14) != 0) {
        v3 = a1->f0x290_32;
        if (v3 != 0 && v3 != local_14) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_140e25d10(struct s_140e25d10_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x24_32 != 0;
}

int32_t sub_140e25d20(struct class_1463fc300 *a1)
{
    struct s_140e25d20_32 *v1, *v2, *v3;

    v1 = (struct s_140e25d20_32 *)a1->f0x748_64;
    if (v1 != NULL && (int32_t)v1->f0xa0_32 >= 3) {
        v1 = (struct s_140e25d20_32 *)sub_140e21c40(v1->f0x90_32, v1->f0x94_32);
        if ((uint8_t)(uint64_t)v1 == 0) {
            v2 = (struct s_140e25d20_32 *)a1->f0x748_64;
            v1 = (struct s_140e25d20_32 *)sub_140e21ca0(v2->f0x90_32, v2->f0x94_32);
            if ((uint8_t)(uint64_t)v1 == 0) {
                v3 = (struct s_140e25d20_32 *)a1->f0x748_64;
                return sub_140e21c10(v3->f0x90_32, v3->f0x94_32);
            }
        }
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}

void sub_140e25da0(struct class_1463fc300 *a1)
{
    uint32_t v1, v3;
    uint16_t v2;

    if (__builtin_expect(!!(a1->f0xb18_32 == 0), 1)) {
        return;
    }
    if (a1->f0xb10_32 != 0) {
        return;
    }
    if ((uint8_t)sub_140e26000(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x6a0_32) != 0) {
        v1 = 31;
    } else {
        v2 = a1->f0x6a0_32;
        if (__builtin_expect(!!((v2 >> 13) & 1), 1)) {
            v1 = 11;
            a1->f0xb10_32 = v1;
            return;
        }
        if (__builtin_expect(!!(((uint8_t)v2 & 1) != 0), 0)) {
            v1 = 33;
        } else if ((v2 >> 9) & 1) {
            v1 = 36;
        } else {
            v3 = a1->f0xd0_32;
            if (__builtin_expect(!!((v3 & 0x1fc0000) == 0x1c0000), 0)) {
                v1 = 16;
            } else {
                if ((uint8_t)sub_1433c6ab0(v3) == 0) {
                    return;
                }
                v1 = 38;
            }
        }
    }
    a1->f0xb10_32 = v1;
    return;
}

int32_t sub_140e25e50(struct s_140e25e50_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v4;
    uint32_t v2;
    struct s_1403b5d70_0 *v3;

    if (__builtin_expect(!!((a1->f0xb78_8 & 8) != 0), 0)) {
        v1 = sub_144dc06c0(a1->f0xb50_32);
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint32_t)v1 < 500) {
            return v2;
        }
        v3 = (struct s_1403b5d70_0 *)sub_1451cc460(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v3 != NULL) {
            v4 = ((uint64_t)(sub_1406151a0(a1)));
            if (__builtin_expect(!!((uint32_t)sub_1403b5d70(v3, (uint32_t)v4) == 1), 1)) {
                return v2;
            }
        }
    }
    return 0;
}

int8_t sub_140e25ec0(struct class_1463fc300 *a1)
{
    struct s_140e25ec0_32 *v1;
    void *v2, *v11, *v12;
    struct s_140e25ec0_33 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    uint8_t local_38[24];

    v1 = (struct s_140e25ec0_32 *)a1->f0x650_64;
    if (v1 != NULL) {
        if (v1->f0x18_8 == 1) {
            if ((uint8_t)sub_1433cb290(((struct s_140321750_0 *)(a1))) == 0) {
                sub_140e41c10(((struct s_140321750_0 *)(a1)));
                return a1->f0x650_64 != 0;
            }
            if ((uint8_t)sub_142e04b60(((struct s_140e25ec0_32 *)(a1->f0x650_64))) == 0) {
                return a1->f0x650_64 != 0;
            }
            v2 = (void *)sub_144f200a0(a1->f0x228_32);
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v4 = v3->f0x20_64;
            for (;;) {
                if ((uint32_t)v4 == 0x1fffe) break;
                v5 = (uint64_t)(uint32_t)v4 << 2;
                v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
                v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
                v8 = v4 == v7;
                if (v4 == v7) {
                    v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                    v10 = v3->f0x28_64 + v5;
                    *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                    v11 = (void *)v3->f0x0_64;
                    if (v11 == NULL) break;
                    v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                    if (v3->f0x18_64 != 0) {
                        sub_14004c030(v3, v12);
                    }
                    sub_142debc20(((struct s_14011cb40_33 *)(local_38)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
                    ((struct class_146406780 *)((struct class_146406780 *)v12))->ctor(v2, ((struct s_140001830_35 *)(local_38)));
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 1);
                    return a1->f0x650_64 != 0;
                }
                v4 = v8 ? v4 : v7;
            }
            __trap("bp");
        }
    }
    if (a1->f0x68_32 < 2 || a1->f0x28_64 == 0 || (a1->f0xca_8 & 8) != 0) {
        sub_140e41c10(((struct s_140321750_0 *)(a1)));
    }
    return a1->f0x650_64 != 0;
}

int8_t sub_140e26000(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_144e238f0(a1) == 0 && (a2 & 0x4000) == 0), 1)) {
        v1 = sub_140686420(a1);
        if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

void sub_140e26040(struct class_1463fc300 *a1)
{
    struct class_1465b2600 *v1;
    float v2;

    v1 = (struct class_1465b2600 *)a1->f0x748_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0xacc_f32;
    if (v2 >= 0.0f) {
        sub_140e33ba0(((struct s_14036b000_0 *)(v1)), v2);
        a1->f0xacc_32 = 0xbf800000;
        v1 = (struct class_1465b2600 *)a1->f0x748_64;
    }
    sub_140e260a0(a1, ((struct s_14036b000_0 *)(v1))); return;
}

int32_t sub_140e260a0(struct class_1463fc300 *a1, struct s_140e260a0_1 *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_140e260a0_33 *v3;

    v1 = sub_1454c57f0(a2->f0x90_32, a2->f0x284_8);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v2;
    }
    if ((uint8_t)sub_140e26170(a2) != 0) {
        if ((uint8_t)sub_140e26220(a2, 0)   != 0) {
            a1->f0x774_64 = a2->f0x90_64;
            v3 = (struct s_140e260a0_33 *)sub_144e23bb0(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v3 == NULL) {
                return v2;
            }
            sub_140e26120(((void *)(v3->f0x2c8_64)), ((struct s_14003aff0_32 *)(a2)));
            return v2;
        }
    }
    return 0;
}

void sub_140e26120(void *a1, struct s_140e26130_1 *a2)
{
    if (a1 != NULL) {
        sub_140e26130(a1, a2); return;
    }
    return;
}

void sub_140e26130(void *a1, struct s_140e26130_1 *a2)
{
    struct s_140e26130_32 *v1;

    if (a2 != NULL) {
        v1 = ((struct s_1401f7500_127 *)(*(ptr_u *)a1));
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            sub_140d8bb60(a1);
            v1 = ((struct s_1401f7500_127 *)(*(ptr_u *)a1));
        }
        v1->f0x234_32 = a2->f0x20_32;
    }
    return;
}

int32_t sub_140e26170(struct s_140e26170_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_28[16];

    sub_140073530(((struct class_14670d520 *)(local_28)), a1->f0x90_32, a1->f0x94_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1451036c0(((struct class_14670d520 *)(local_28))) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140e21ce0(((struct class_14670d520 *)(local_28)), 0) != 0) {
        return 0;
    }
    v1 = a1->f0x284_8;
    v2 = sub_140e21d70(((struct s_140014c20_0 *)(local_28)));
    if ((v1 & 4) != 0) {
        if ((uint8_t)v2 != 0) {
            if ((uint8_t)sub_1406553f0(((struct s_140014c20_0 *)(local_28))) == 0) {
                return 0;
            }
        }
    } else {
        if ((uint8_t)v2 != 0) {
            return 0;
        }
        if (__builtin_expect(!!((uint8_t)sub_14315f670(((struct s_140014c20_0 *)(local_28)), a1->f0x24_32) != 0), 0)) {
            return 0;
        }
    }
    v3 = (uint32_t)sub_140e2ed00(((struct s_140e2ed00_0 *)(((char *)((void *)a1)) + 48)));
    return v3;
}

int32_t sub_140e26220(struct s_140e26220_0 *a1, uint64_t a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    uint8_t local_28[16];

    v1 = sub_1454c57f0(a1->f0x90_32, a1->f0x284_8);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v2;
    }
    if (__builtin_expect(!!((uint8_t)sub_140e262c0(a1, a2)   == 0), 0)) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_140e21c10(a1->f0x90_32, a1->f0x94_32) != 0), 0)) {
            return sub_140e26790(a1);
        }
        sub_140e2c170(a1);
        sub_140073530(((struct class_14670d520 *)(local_28)), a1->f0x90_32, a1->f0x94_32);
        sub_140e26350(((struct class_14670d520 *)(local_28)));
        sub_140e26410(((struct s_140014c20_0 *)(local_28)), a1->f0x24_32, 0);
    }
    return v2;
}

int32_t sub_140e262c0(struct s_140e262c0_0 *a1, uint64_t a2)
{
    struct s_141583ca0_0 *v1;

    if (a1->f0x90_32 == 0) {
        return 0;
    }
    if ((uint8_t)sub_140e2bf30(a1, 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140e26170(a1) == 0) {
        return 0;
    }
    if (a1->f0x98_64 != 0) {
        VCALL(a1, 9)(a1, a2);
        v1 = (struct s_141583ca0_0 *)sub_144fbf8e0(*(uint32_u *)(a1->f0x98_64 + 156));
        if (v1 != NULL) {
            if ((uint8_t)sub_141583ca0(v1, a1->f0x90_64) == 0) {
                return 0;
            }
        }
        return sub_140e23c00(a1);
    }
    return 0;
}

void sub_140e26350(struct s_140e26350_0 *a1)
{
    struct s_140e26350_32 *v1;
    uint64_t local_18;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_18, a1->f0x8_32, 1);
    v1 = (struct s_140e26350_32 *)local_18;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) == 0) {
        v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
        if ((v1->f0x80_8 & 4) == 0 && v1->f0x43c_32 - 6 >= 5) {
            sub_141ffe010(((struct s_14023cbc0_0 *)(v1)));
        }
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}

void sub_140e26410(struct s_140e26410_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_140e26410_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v19, v21;
    void *v3, *v8, *v11, *v17;
    uint128_t v5, v9;
    uint64_t v15, v16, v18;
    struct s_140e26410_33 *v20;
    uint32_t local_44;
    uint8_t local_40[17];

    local_44 = a2;
    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(local_40, a1->f0x8_32, 1);
    v1 = ((struct s_140522830_32 *)(*(ptr_u *)local_40));
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if (__builtin_expect(!!((v1->f0x49_8 & 0x18) != 0), 0)) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
    }
    v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
    if ((int32_t)v1->f0x43c_32 < 3 || v1->f0x8_64 == 0) {
        v2 = v1->f0x998_32;
        if (v2 == 0) {
            sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
        }
        v3 = (void *)v1->f0x9a0_64;
        v4 = v2 - 1;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = a2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v3)) + (uint64_t)v7 * 5520;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 344) != a2) goto continue_140e2656b;
                    if ((v13 | (v7 << 4)) == -1) {
                        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
                    }
                    sub_143149710(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 2456)), ((struct s_1400155c0_1 *)(local_40)), &local_44);
                    v14 = *(uint32_u *)&local_40[12];
                    if (*(uint8_t *)&local_40[16] == 0) {
                        v15 = v14 >> 4;
                        v16 = v14 & 0xf;
                        v17 = *(ptr_u *)local_40;
                    } else {
                        v16 = v14 & 0xf;
                        v17 = *(ptr_u *)local_40;
                        v15 = v14 >> 4;
                        v18 = v16 * 344 + (v15 * 5520 + (uint64_t)v17);
                        *(uint32_u *)(v18 + 16) = a2;
                        *(uint64_u *)(v18 + 24) = 0x10000000002;
                        *(uint32_u *)(v18 + 32) = 0;
                        *(uint128_u *)(v18 + 120) = 0;
                        *(uint64_u *)(v18 + 136) = 0;
                        *(uint128_u *)(v18 + 224) = 0;
                        *(uint64_u *)(v18 + 240) = 0;
                        *(uint128_u *)(v18 + 328) = 0;
                        *(uint64_u *)(v18 + 344) = 0;
                        *(uint32_u *)(v18 + 352) = 0x1ffff;
                    }
                    *(uint8_t *)(((char *)(v17)) + v15 * 5520 + v16 * 344 + 31) = a3;
                    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
                continue_140e2656b:
                    v19 = (v12 - 1) & v12;
                    v12 = v19;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    } else {
        sub_1402499a0(((struct class_1463cd830 *)(v1)), local_40, a2, 1, 1);
        v20 = ((struct s_140064f50_34 *)(*(ptr_u *)local_40));
        if (v20 != NULL) {
            v21 = v20->f0x6c_32;
            v20->f0x6c_32 = a3 == 0 ? v21 & 0xf7efffff : v21 | 0x100000;
        }
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}

int32_t sub_140e26680(struct class_1463fc300 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x6a2_8 & 1) != 0) {
        return v1;
    }
    v2 = sub_144dc06c0(a1->f0xb40_32);
    if ((uint32_t)v2 > (uint32_t)sub_140e26720(((struct s_14050c730_0 *)(a1->f0x630_64)))) {
        return v1;
    }
    if ((a1->f0x644_8 & 3) != 0) {
        if (sub_140e266f0(((struct s_14050c730_0 *)(a1->f0x20_64)), a1->f0x68_32) != 0) {
            return v1;
        }
        if (sub_140e26f50(a1, __noarg, __noarg) != 0) {
            return v1;
        }
    }
    return 0;
}

void *sub_140e266f0(struct s_140e266f0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 == 0 || a1 == NULL || (a1->f0xd0_32 & 0x7ff) != 1), 0)) {
        a1 = NULL;
    }
    return (void *)a1;
}

int32_t sub_140e26720(struct s_140e26720_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    struct s_140e26720_32 *v4;

    if (a1 == NULL) {
        v1 = 0;
    } else if ((uint8_t)sub_140a0e620(a1) == 0) {
        v1 = 0;
    } else {
        v1 = (int32_t)a1->f0x110_32;
    }
    v2 = ((char *)((void *)g_1463fc2c0)) + (v1 << 2);
    if (*(uint32_u *)v2 == 0) {
        v3 = 250;
    } else {
        v4 = (struct s_140e26720_32 *)((struct class_1464011d0 *)(*(uint64_u *)&g_14abc3ad0))->sub_140b24940(v2);
        if (v4 == NULL) {
            v3 = 250;
        } else {
            v3 = f32_to_i64_trunc(v4->f0xa4_f32 * 500.0f);
        }
    }
    return v3;
}

int32_t sub_140e26790(struct s_140e26790_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint8_t local_20[16];

    v1 = a1->f0x90_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        sub_140073530(((struct class_14670d520 *)(local_20)), v1, a1->f0x94_32);
        v3 = sub_140e21d70(((struct s_140014c20_0 *)(local_20)));
        v2 = v3;
        if ((uint8_t)v3 != 0) {
            sub_140e292a0(((struct s_140014c20_0 *)(local_20)));
            a1->f0x284_8 = a1->f0x284_8 & 0xfb;
        }
    }
    return v2;
}

int8_t sub_140e267f0(struct s_140e267f0_0 *a1)
{
    uint32_t v1, v3, v7;
    struct s_140e267f0_32 *v2;
    void *v4, *v8;
    uint64_t v5, v6, v9, v10;
    uint32_t local_14;

    if (a1->f0x2a8_64 == 0) {
        return 0;
    }
    sub_1405c7540(a1->f0x90_32, a1->f0x94_32, &local_14);
    v1 = local_14;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_140e267f0_32 *)a1->f0x2a8_64;
    v3 = v2->f0x14_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)v2->f0x18_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)(v4)) + v6 + 4) == v1) {
                return 1;
            }
            v6 = v6 + 8;
            if (v5 == v6) break;
        }
    }
    v7 = v2->f0x24_32;
    if (v7 != 0) {
        v8 = (void *)v2->f0x28_64;
        v9 = (uint64_t)v7 << 3;
        v10 = 0;
        do {
            if (*(uint32_u *)(((char *)(v8)) + v10 + 4) == v1) {
                return 1;
            }
            v10 = v10 + 8;
        } while (v9 != v10);
    }
    return 0;
}

int8_t sub_140e26880(struct s_142d02950_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t local_51;
    uint8_t local_50[32];
    uint8_t local_30[40];

    v1 = a5;
    *(uint64_u *)local_30 = a2;
    *(uint64_u *)&local_30[8] = a3;
    *(uint64_u *)&local_30[16] = a4;
    local_51 = 0;
    *(ptr_u *)local_50 = local_30;
    *(ptr_u *)&local_50[16] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_50[8] = (void *)sub_142d02a70;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    *(uint64_u *)&local_30[24] = v1;
    *(ptr_u *)&local_30[32] = &local_51;
    sub_142d02950(a1, ((struct s_140007b80_0 *)(local_50)));
    return local_51;
}

int32_t sub_140e268f0(struct class_1463fc300 *a1)
{
    struct s_140e268f0_32 *v1;
    struct s_140e268f0_33 *v2;
    uint64_t v3, v10, v19, v20, v21, v26, v27, v28, v30, v35, v38, v40, v41, v42, v43, v44;
    uint32_t v4, v18, v25;
    uint16_t v5, v9;
    struct s_140e268f0_34 *v6, *v11, *v15, *v22, *v31, *v36, *v37;
    struct s_140e268f0_35 *v7, *v12, *v13, *v34, *v39;
    struct s_140e268f0_36 *v8;
    struct s_140e257b0_0 *v14;
    int32_t v16, v23;
    uint8_t v17, v24, v29, v32, v33;
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint8_t local_198[144];
    uint8_t local_108[85];
    uint8_t local_b0[68];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140e268f0_32 *)a1->f0x10_64;
    v2 = (struct s_140e268f0_33 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
        if ((uint8_t)sub_1451a5a90(v1) != 0) {
            v3 = 1;
            sub_140e282f0(a1, v3);
            v4 = 0;
            sub_144ecf9b0();
            return v4;
        }
    }
    if ((uint8_t)sub_1408fcff0(a1->f0x6a0_32) != 0) {
        v5 = a1->f0x598_64;
        if (!((v5 >> 8) & 1)) {
            v6 = (struct s_140e268f0_34 *)a1->f0x740_64;
            if (v6 != NULL) {
                if (v6->f0x309_8 != 0) {
                    sub_140e35c00(a1);
                    v4 = 0;
                    sub_144ecf9b0();
                    return v4;
                }
                v7 = (struct s_140e268f0_35 *)v6->f0x4a0_64;
                if (v7 != NULL) {
                    if (((uint8_t)v5 & 0xc0) == 0) {
                        sub_140e35c00(a1);
                        v4 = 0;
                        sub_144ecf9b0();
                        return v4;
                    }
                    if (v7->f0x14_32 == 0) goto L_b14;
                    sub_140e35c00(a1);
                    v4 = 0;
                    sub_144ecf9b0();
                    return v4;
                }
            }
        }
        if (((uint8_t)v5 & 0xc0) == 0) {
            sub_140e35c00(a1);
            v4 = 0;
            sub_144ecf9b0();
            return v4;
        }
    }
L_b14:
    a1->f0xb70_8 = a1->f0xb70_8 | 0x10;
    sub_140e3bfa0(a1, __noarg);
    if (__builtin_expect(!!((int8_t)a1->f0x598_8 <= -1), 0)) {
        v8 = (struct s_140e268f0_36 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v8 != NULL) {
            if ((uint8_t)sub_140560d50(v8->f0x8_64) != 0) {
                v4 = 0;
                sub_144ecf9b0();
                return v4;
            }
        }
        if ((uint8_t)sub_145416890(((struct s_1408fd100_0 *)(((char *)((void *)a1)) + 896))) == 0) {
            sub_140e3e790(a1);
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140e40c60(a1) == 0), 1)) {
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
    v9 = a1->f0x598_64;
    if ((int8_t)v9 < 0) {
        if (!((v9 >> 8) & 1)) {
            if ((uint8_t)sub_140a3f400(v1) != 0) {
                v10 = 2;
                sub_140e282f0(a1, v10);
                v4 = 0;
                sub_144ecf9b0();
                return v4;
            }
            v11 = (struct s_140e268f0_34 *)a1->f0x740_64;
            if (v11 != NULL) {
                if (v11->f0x308_8 != 1 || (v11->f0x309_8 & 1) != 0) {
                    v12 = (struct s_140e268f0_35 *)__clobbered_rdx;
                    goto L_b51;
                }
                v13 = (struct s_140e268f0_35 *)v11->f0x4a0_64;
                if (v13 != NULL && v13->f0x14_32 != 0) {
                    v12 = (struct s_140e268f0_35 *)__clobbered_rdx;
                    goto L_b51;
                }
            }
        }
        if ((a1->f0x6a1_8 & 2) != 0 && (a1->f0xb73_8 & 0x40) == 0) {
            if (a1->f0x748_64 != 0) {
                v14 = (struct s_140e257b0_0 *)a1->f0x630_64;
                if (v14 != NULL) {
                    if ((uint8_t)sub_140e257b0(v14) != 0) {
                        if ((uint8_t)sub_140e28320(((struct s_140321750_0 *)(a1)), 0) == 0) {
                            v4 = 0;
                            sub_144ecf9b0();
                            return v4;
                        }
                        if ((uint8_t)sub_140e280e0(a1) == 0) {
                            v4 = 0;
                            sub_144ecf9b0();
                            return v4;
                        }
                        a1->f0xca_8 = a1->f0xca_8 | 2;
                        v4 = 0;
                        sub_144ecf9b0();
                        return v4;
                    }
                }
            }
            sub_140e41990(a1);
        }
        v15 = (struct s_140e268f0_34 *)a1->f0x740_64;
        if (v15 != NULL) {
            v16 = v15->f0xa0_32;
            if (v16 <= 2 && (v16 != 2 || (v15->f0x284_8 & 2) != 0)) {
                v4 = 0;
                sub_144ecf9b0();
                return v4;
            }
        }
        v17 = a1->f0xb74_8;
        a1->f0xb74_8 = ((v17 & 0xdf) | ((uint8_t)(v2->f0x30_32 >> 21) & 0x20)) ^ 0x20;
        if (0.0f > a1->f0xac8_f32) {
            if ((v17 & 0x10) == 0) {
                v18 = 0;
            } else {
                v18 = 0x3f000000;
            }
            a1->f0xac8_32 = v18;
        }
        if ((a1->f0xd0_32 & 0xfe000000) != 0x26000000) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
            v19 = 6;
            sub_140e282f0(a1, v19);
            v4 = 0;
            sub_144ecf9b0();
            return v4;
        }
        a1->f0xb75_8 = a1->f0xb75_8 | 0x20;
        a1->f0xca_8 = a1->f0xca_8 | 2;
        v20 = 6;
        sub_140e282f0(a1, v20);
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
    if (((uint8_t)v9 & 0x40) != 0) {
        sub_145416810(((struct s_1408fd100_0 *)(local_198)));
        if ((uint8_t)sub_1433cc6d0(a1, ((struct s_1408fd100_0 *)(local_198))) == 0) {
            v4 = 0;
            sub_144ecf9b0();
            return v4;
        }
        sub_1408fd100(((struct s_1408fd100_0 *)(local_198)), &local_1a8);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_1a8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) {
            v4 = (uint32_t)sub_140e32ad0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xb70_8);
            sub_144ecf9b0();
            return v4;
        }
        v21 = a1->f0x598_64;
        if (!((v21 >> 57) & 1)) {
            sub_1408fd640(a1, ((struct s_1408fd640_1 *)(local_108)), v1);
            sub_140b9df80(v1, ((struct s_1404f8150_0 *)(local_108)), local_198, ((void *)(a1->f0x740_64)), 0, 0);
            v21 = a1->f0x598_64;
        }
        v22 = (struct s_140e268f0_34 *)a1->f0x740_64;
        if ((v21 >> 8) & 1) {
            if (v22 == NULL) goto L_b90;
        } else {
            if (v22 == NULL) goto L_b90;
            if (v22->f0x308_8 != 1 || (v22->f0x309_8 & 1) != 0) {
                v12 = (struct s_140e268f0_35 *)__clobbered_rdx;
                goto L_b51;
            }
            v12 = (struct s_140e268f0_35 *)v22->f0x4a0_64;
            if (v12 != NULL && v12->f0x14_32 != 0) goto L_b51;
        }
        v23 = v22->f0xa0_32;
        if (v23 <= 2) {
            if (v23 != 2) {
                v4 = 0;
                sub_144ecf9b0();
                return v4;
            }
            if ((v22->f0x284_8 & 2) != 0) {
                v4 = 0;
                sub_144ecf9b0();
                return v4;
            }
        }
    L_b90:
        v24 = a1->f0xb74_8;
        a1->f0xb74_8 = ((v24 & 0xdf) | ((uint8_t)(v2->f0x30_32 >> 21) & 0x20)) ^ 0x20;
        if (0.0f > a1->f0xac8_f32) {
            if ((v24 & 0x10) == 0) {
                v25 = 0;
            } else {
                v25 = 0x3f000000;
            }
            a1->f0xac8_32 = v25;
        }
        if ((v21 & 0x200000000000000) == 0) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
            v26 = 6;
            sub_140e282f0(a1, v26);
            v4 = 0;
            sub_144ecf9b0();
            return v4;
        }
        a1->f0xac8_32 = 0x3f800000;
        sub_141134ca0(((struct s_141134ca0_0 *)(local_108)));
        *(uint32_u *)&local_b0[64] = 2;
        *(uint128_t *)&local_108[64] = *(uint128_t *)(((char *)((void *)a1)) + 592);
        *(uint64_u *)&local_108[77] = a1->f0x25d_64;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_b0)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 616)));
        *(uint64_u *)&local_b0[24] = a1->f0x280_64;
        sub_141187270(a1, ((struct s_140e5e5d0_1 *)(local_108)));
        a1->f0xca_8 = a1->f0xca_8 | 2;
        v27 = 6;
        sub_140e282f0(a1, v27);
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
    sub_145416810(((struct s_1408fd100_0 *)(local_108)));
    v28 = sub_1433cc6d0(a1, ((struct s_1408fd100_0 *)(local_108)));
    sub_1408fd100(((struct s_1408fd100_0 *)(local_108)), local_1b8);
    v29 = (uint8_t)sub_14201a870(a1, local_1b8, (uint32_t)v28);
    a1->f0xb70_8 = (a1->f0xb70_8 & 0xfe) | v29;
    if (v29 == 0 && (v2->f0x32_8 & 0x40) == 0) {
        v30 = 3;
        sub_140e282f0(a1, v30);
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
    if (a1->f0xd4_f32 > 5.0f) {
        if (sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1616))), 16) != 0) {
            v4 = (uint32_t)sub_140e32ad0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xb70_8);
            sub_144ecf9b0();
            return v4;
        }
    }
    v31 = (struct s_140e268f0_34 *)a1->f0x740_64;
    v32 = 1;
    if (v31 == NULL) {
        v33 = 1;
    } else {
        if (v31->f0x308_8 == 1 && (v31->f0x309_8 & 1) == 0) {
            v34 = (struct s_140e268f0_35 *)v31->f0x4a0_64;
            v33 = 1;
            if (v34 == NULL) {
                v32 = (uint8_t)sub_14201a3b0(v31, 0);
                goto L_b78;
            }
            if (v34->f0x14_32 == 0) {
                v32 = (uint8_t)sub_14201a3b0(v31, 0);
                goto L_b78;
            }
        }
        v35 = sub_140e583f0(a1, 0);
        v36 = (struct s_140e268f0_34 *)a1->f0x740_64;
        v33 = v35;
        if (v36 != NULL) {
            v32 = (uint8_t)sub_14201a3b0(v36, 0);
        }
    }
L_b78:
    if (((uint8_t)v28 & (v33 & v32)) != 1) {
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
    v37 = (struct s_140e268f0_34 *)a1->f0x740_64;
    if (v37 == NULL) {
        v38 = 3;
        sub_140e282f0(a1, v38);
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
    if (__builtin_expect(!!(v37->f0x309_8 == 0), 1)) {
        v39 = (struct s_140e268f0_35 *)v37->f0x4a0_64;
        if (v39 == NULL) {
            v40 = 3;
            sub_140e282f0(a1, v40);
            v4 = 0;
            sub_144ecf9b0();
            return v4;
        }
        if (v39->f0x14_32 == 0) {
            v41 = 3;
            sub_140e282f0(a1, v41);
            v4 = 0;
            sub_144ecf9b0();
            return v4;
        }
    }
    if (__builtin_expect(!!((a1->f0xb70_8 & 1) == 0), 0)) {
        if (v37->f0x480_64 == 0) {
            v4 = 0;
            sub_144ecf9b0();
            return v4;
        }
        v42 = 3;
        sub_140e282f0(a1, v42);
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
    if ((uint8_t)sub_140e530e0(a1, 0, 0) == 0) {
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
    *(uint8_t *)(a1->f0x740_64 + 1166) = 1;
    v43 = 3;
    sub_140e282f0(a1, v43);
    v4 = 0;
    sub_144ecf9b0();
    return v4;
L_b51:
    if ((uint8_t)sub_140e583f0(a1, ((uint64_t)v12 & 0xffffffffffffff00) | 1) == 0) {
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
    if ((uint8_t)sub_140e530e0(a1, 0, 0) == 0) {
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
    v44 = 5;
    sub_140e282f0(a1, v44);
    v4 = 0;
    sub_144ecf9b0();
    return v4;
}

void *sub_140e26f50(struct class_1463fc300 *a1, uint64_t a2, uint64_t a3)
{
    struct s_140e26f50_32 *v1;
    void *v2;
    uint64_t v3;
    uint8_t local_28[8];

    v1 = (struct s_140e26f50_32 *)sub_140e26fb0(((struct s_14050c730_0 *)(a1->f0x20_64)), a1->f0x68_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v3 = v1->f0x190_64;
        sub_140e239c0(((struct s_140321750_0 *)(a1)), local_28, (a3 & 0xffffffffffffff00) | 1);
        v2 = (((uint32_t)(v3 >> 32) ^ *(uint32_u *)&local_28[4]) | (*(uint32_u *)local_28 ^ (uint32_t)v3)) == 0 ? (void *)v1 : NULL;
    }
    return v2;
}

void *sub_140e26fb0(struct s_140e26fb0_0 *a1, uint32_t a2)
{
    if (((a1 == NULL) | (a2 == 0)) != 0 || (a1->f0xd0_32 & 0x7ff) != 141) {
        a1 = NULL;
    }
    return (void *)a1;
}

int32_t sub_140e26fe0(struct class_1463fc300 *a1, uint64_t a2)
{
    uint64_t v1, v19, v20, v28, v29, v35, v36, v37;
    struct s_140e26fe0_32 *v2;
    struct s_140e26fe0_33 *v3, *v12;
    struct s_140e26fe0_34 *v4;
    bool v5, v15, v17;
    struct class_146400e18 *v6;
    uint32_t v7, v16, v21, v26;
    struct s_140e26fe0_35 *v8;
    struct s_140e26fe0_36 *v9;
    struct s_140e26fe0_37 *v10;
    struct s_140e26fe0_38 *v11;
    uint8_t v13, v23;
    int32_t v14;
    struct s_140e26fe0_39 *v18;
    struct s_140e26fe0_43 *v22;
    struct s_140f204e0_0 *v24;
    struct s_140e26fe0_40 *v25;
    void *v27, *v31, *v32, *v40, *v43, *v46, *v49;
    struct s_140e26fe0_41 *v30;
    struct s_140e26fe0_42 *v33;
    uint16_t v34, v39, v42, v45, v48;
    struct s_14542dfb0_0 *v38;
    struct s_14542dfb0_0 *v41;
    struct s_14542dfb0_0 *v44;
    struct s_14542dfb0_0 *v47;
    uint32_t local_15c;
    uint64_t local_158;
    uint8_t local_118[160];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = sub_1409d3e70(0x4b796cb6, (a2 & 0xffffffffffffff00) | 1);
    a1->f0xb76_8 = (a1->f0xb76_8 & 0xdf) | ((uint8_t)v1 << 5);
    if ((a1->f0xb78_8 & 2) != 0) {
        sub_141114a70(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x9cc_32, 16, 1);
    }
    v2 = (struct s_140e26fe0_32 *)a1->f0x10_64;
    v3 = (struct s_140e26fe0_33 *)a1->f0x740_64;
    if (v3 != NULL && (a1->f0x59e_8 & 8) != 0) {
        sub_1441aa7a0(v3->f0x90_32, v3->f0x94_32, v3->f0x24_32);
    }
    v4 = (struct s_140e26fe0_34 *)sub_144e23bb0(v2->f0x9c_32);
    v5 = v4 == NULL;
    if (__builtin_expect(!!(!v5 && v4->f0x2d0_64 != 0), 0)) {
        sub_14093db40(v4);
    }
    v6 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
    if ((uint8_t)sub_144f1ba10(v6->f0xc_32, v6->f0x9c_32, a1->f0x110_16, 0, 0) == 0) {
        v7 = (uint32_t)sub_140e32ad0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xb70_8);
    } else {
        sub_1433c3770(a1);
        if ((uint8_t)sub_140fb1f70(a1) == 0) {
            v7 = (uint32_t)sub_140e32ad0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xb70_8);
        } else if ((uint8_t)sub_141b4dbc0(a1) == 0) {
            v7 = (uint32_t)sub_140e32ad0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xb70_8);
        } else {
            v8 = (struct s_140e26fe0_35 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
            v9 = (struct s_140e26fe0_36 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
            v10 = (struct s_140e26fe0_37 *)sub_144da6540(v2->f0x9c_32);
            if (v10 != NULL) {
                v11 = (struct s_140e26fe0_38 *)v10->f0x1080_64;
                if (v11 != NULL && v11->f0xe0_64 != 0) {
                    sub_1433c8ed0(a1, ((struct s_1433c8ed0_1 *)(v8)), v2);
                }
            }
            sub_140f96fe0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
            if (__builtin_expect(!!((uint8_t)sub_1450c0880(a1->f0x770_32) == 0 && (int8_t)a1->f0xb72_8 >= 0 && v8->f0x84_32 != 0), 0)) {
                v12 = (struct s_140e26fe0_33 *)a1->f0x740_64;
                if (v12 == NULL) {
                    v13 = 0;
                } else {
                    v14 = v12->f0xa0_32;
                    v15 = v14 == 2;
                    if (v14 > 2) goto L_b24;
                    v13 = ((v12->f0x284_8 & 2) == 0) & v15;
                }
                if (!v5 && v13 == 0) {
                    sub_141c2d030(v4, local_118, a1->f0x110_16);
                    a1->f0x770_32 = *(uint32_u *)local_118;
                }
            }
        L_b24:
            sub_141166210(a1);
            if ((uint8_t)sub_140e3b780(a1, &local_15c) == 0) {
                v16 = local_15c;
                if (v16 != 1) {
                    v7 = v16;
                } else {
                    v7 = (uint32_t)sub_140e32ad0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xb70_8);
                }
            } else {
                sub_140e401a0(a1);
                v17 = v9 == NULL;
                if (!v17) {
                    if ((uint8_t)sub_1433e6a70(v9) != 0) {
                        v7 = (uint32_t)sub_140e32ad0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xb70_8);
                        sub_144ecf9b0();
                        return v7;
                    }
                }
                sub_14135a870(a1);
                if ((uint8_t)sub_1433ccb10(a1) == 0) {
                    v7 = (uint32_t)sub_140e32ad0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xb70_8);
                } else {
                    if (!v17 && (v9->f0x52_8 & 0x20) != 0) {
                        v18 = (struct s_140e26fe0_39 *)sub_144e63d10(v2->f0x9c_32);
                        if (v18 != NULL) {
                            v18->f0x226_8 = v18->f0x226_8 | 2;
                        }
                    }
                    v19 = a1->f0x598_64;
                    v20 = v19 & 0xc0;
                    if (v20 == 0) {
                        if (v8 != NULL && (v8->f0x3d_8 & 4) != 0) goto L_b46;
                        v21 = v2->f0x9c_32;
                        if ((uint8_t)sub_144e52850(v21) != 0) goto L_b46;
                        if ((uint8_t)sub_140e52f10(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0 || (!v5 && (v4->f0x114_32 & 0xfffffffd) == 4)) goto L_b46;
                        v22 = (struct s_140e26fe0_43 *)sub_144d9f7c0(v21);
                        if (v22 == NULL) {
                            v23 = 0;
                            v20 = 0;
                        } else {
                            sub_141083180(v22->f0x8_64, ((struct s_140008a30_3 *)(local_118)), ((struct s_140341340_1 *)(((char *)((void *)v22)) + 5264)), v22->f0x1318_32);
                            v19 = a1->f0x598_64;
                            v23 = (*(float_u *)&local_118[4] > 0.101f) << 3;
                            v20 = (uint32_t)v19 & 0xc0;
                        }
                        a1->f0xb73_8 = (a1->f0xb73_8 & 0xf7) | v23;
                    }
                    if (v20 != 0 && a1->f0x740_64 == 0) {
                        if ((v19 & 0x10000000000) == 0) goto L_b48;
                        *(ptr_u *)local_118 = &local_158;
                        local_158 = (uint64_t)v2;
                        *(ptr_u *)&local_118[8] = (void *)sub_1433cce90;
                        *(ptr_u *)&local_118[16] = (void *)sub_1401167b0;
                        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_118)));
                        v19 = a1->f0x598_64;
                        goto L_b48;
                    }
                L_b46:
                    if ((v19 & 0x10000000000) != 0) {
                        v19 = v19 & 0xfffffeffffffffff;
                        a1->f0x598_64 = v19;
                    }
                L_b48:
                    if (((uint8_t)v19 & 0xc0) != 0) {
                        v24 = (struct s_140f204e0_0 *)sub_144dd79f0(v2->f0x9c_32);
                        if (v24 != NULL) {
                            sub_140f204e0(v24);
                            v19 = a1->f0x598_64;
                        }
                    }
                    if (((uint32_t)v19 & 0x1c0) == 256) {
                        v19 = v19 & 0xfffffffffffffe3f;
                        a1->f0x598_64 = v19;
                    }
                    if (v8 != NULL && (v8->f0x3b_8 & 4) != 0) {
                        if ((uint8_t)sub_144e71070(v2->f0x9c_32) == 0) {
                            *(ptr_u *)local_118 = &local_158;
                            local_158 = (uint64_t)v2;
                            *(ptr_u *)&local_118[8] = (void *)sub_1433ccec0;
                            *(ptr_u *)&local_118[16] = (void *)sub_1401167b0;
                            *(ptr_u *)&local_118[24] = (void *)sub_140004380;
                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_118)));
                            v19 = a1->f0x598_64;
                        }
                    }
                    if ((v19 >> 37) & 1) {
                        a1->f0x598_64 = v19 & 0xffffffdfffffffff;
                    }
                    sub_1408fd640(a1, ((struct s_1408fd640_1 *)(&local_158)), v2);
                    sub_140e27cd0(a1, (__clobbered_rdx & 0xffffffffffff0000) | 1, ((struct s_1404f8150_0 *)(&local_158)));
                    sub_140e27cd0(a1, (__clobbered_rdx & 0xffffffffffff0000) | 8, ((struct s_1404f8150_0 *)(&local_158)));
                    if ((~a1->f0x598_64 & 0x88000000000000) == 0 && (v17 || v9->f0x1d_8 != 5)) {
                        v25 = (struct s_140e26fe0_40 *)sub_144fbf8e0(v2->f0x9c_32);
                        if (v25 != NULL) {
                            v26 = v25->f0x1c_32;
                            if (v26 != 0) {
                                v27 = (void *)v25->f0x20_64;
                                v28 = (uint64_t)v26 << 3;
                                v29 = 0;
                                for (;;) {
                                    v30 = ((struct s_140e26fe0_41 *)(*(ptr_u *)(((char *)(v27)) + v29)));
                                    if ((v30->f0xfc_8 & 2) != 0 || v30->f0x18_64 != 0) break;
                                    v29 = v29 + 8;
                                    if (v28 == v29) goto L_b70;
                                }
                                sub_141134ca0(((struct s_141134ca0_0 *)(local_118)));
                                *(uint64_u *)&local_118[152] = 0x2a0000000d;
                                sub_141187220(((struct s_140e5e5d0_1 *)(local_118)), v2->f0x9c_32);
                            }
                        }
                    }
                L_b70:
                    v31 = ((char *)((void *)a1)) + 2312;
                    v32 = ((char *)((void *)a1)) + 416;
                    if (a1->f0x920_64 != 0) {
                        v33 = (struct s_140e26fe0_42 *)sub_1453b9a20(((struct class_1466dff70 *)(v31)));
                        if (v33 != NULL) {
                            v34 = a1->f0x918_16;
                            if (v34 != 0) {
                                v35 = 0;
                                do {
                                    sub_1453b5fd0(v33->f0x1790_32, ((void *)(v33->f0x1798_64)), *(uint32_u *)(a1->f0x910_64 + (v35 << 2)), a1->f0x920_64);
                                    v35 = v35 + 1;
                                } while (v34 != v35);
                            }
                        }
                    }
                    a1->f0x918_16 = 0;
                    a1->f0x928_64 = (uint64_t)v2;
                    a1->f0x920_64 = (uint64_t)v32;
                    if (a1->f0x91a_16 <= 3) {
                        v36 = a1->f0x910_64;
                        v37 = sub_144d9c140(4, 16);
                        if (v36 != 0) {
                            sub_144d9c130(v36);
                        }
                        a1->f0x91a_16 = 4;
                        a1->f0x910_64 = v37;
                        if (a1->f0x920_64 == 0) {
                            sub_141a895a0(a1, (uint8_t)((a1->f0x598_32 & 0x40) >> 6));
                            v7 = 0;
                            sub_144ecf9b0();
                            return v7;
                        }
                    }
                    v38 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v31)));
                    if (v38 != NULL) {
                        v40 = (void *)a1->f0x910_64;
                        v39 = a1->f0x918_16;
                        a1->f0x918_16 = v39 + 1;
                        *(uint32_u *)(((char *)(v40)) + ((uint64_t)v39 << 2)) = 165;
                        sub_1453b9a10(v38, 165, a1->f0x920_64);
                    }
                    if (a1->f0x920_64 == 0) {
                        sub_141a895a0(a1, (uint8_t)((a1->f0x598_32 & 0x40) >> 6));
                        v7 = 0;
                    } else {
                        v41 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v31)));
                        if (v41 != NULL) {
                            v43 = (void *)a1->f0x910_64;
                            v42 = a1->f0x918_16;
                            a1->f0x918_16 = v42 + 1;
                            *(uint32_u *)(((char *)(v43)) + ((uint64_t)v42 << 2)) = 260;
                            sub_1453b9a10(v41, 260, a1->f0x920_64);
                        }
                        if (a1->f0x920_64 == 0) {
                            sub_141a895a0(a1, (uint8_t)((a1->f0x598_32 & 0x40) >> 6));
                            v7 = 0;
                        } else {
                            v44 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v31)));
                            if (v44 != NULL) {
                                v46 = (void *)a1->f0x910_64;
                                v45 = a1->f0x918_16;
                                a1->f0x918_16 = v45 + 1;
                                *(uint32_u *)(((char *)(v46)) + ((uint64_t)v45 << 2)) = 259;
                                sub_1453b9a10(v44, 259, a1->f0x920_64);
                            }
                            if (a1->f0x920_64 == 0) {
                                sub_141a895a0(a1, (uint8_t)((a1->f0x598_32 & 0x40) >> 6));
                                v7 = 0;
                            } else {
                                v47 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v31)));
                                if (v47 == NULL) {
                                    sub_141a895a0(a1, (uint8_t)((a1->f0x598_32 & 0x40) >> 6));
                                    v7 = 0;
                                } else {
                                    v49 = (void *)a1->f0x910_64;
                                    v48 = a1->f0x918_16;
                                    a1->f0x918_16 = v48 + 1;
                                    *(uint32_u *)(((char *)(v49)) + ((uint64_t)v48 << 2)) = 47;
                                    sub_1453b9a10(v47, 47, a1->f0x920_64);
                                    sub_141a895a0(a1, (uint8_t)((a1->f0x598_32 & 0x40) >> 6));
                                    v7 = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    sub_144ecf9b0();
    return v7;
}

void sub_140e27740(struct class_1463fc300 *a1)
{
    uint32_t v1, v2;
    struct class_1465b2600 *v3;
    uint64_t v4, v6, v7;
    void *v5;
    uint8_t local_88[15];
    uint8_t local_79[89];

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 <= 19) {
        v2 = v1 & 0x1f;
        if (__builtin_expect(!!(lshr32(0xe0100, v2) & 1), 1)) {
            sub_140e28650(((struct s_140321750_0 *)(a1)), 0x9284a36, 0x731a8758);
            goto L_b9;
        }
        if (lshr32(0xa000, v2) & 1) goto L_b9;
    }
    if ((a1->f0xc0_8 & 4) != 0) {
        sub_140e41990(a1);
    } else if ((a1->f0x6a0_8 & 0x10) != 0) {
        sub_140e41990(a1);
    } else {
        sub_140e28650(((struct s_140321750_0 *)(a1)), 0x9284a36, 0x731a8758);
        if ((uint8_t)sub_140e36700(((struct s_140321750_0 *)(a1))) == 0) {
            sub_140e41990(a1);
        } else {
            sub_140e27d10(a1, 1, 0);
            sub_140e41990(a1);
        }
    }
L_b9:
    v3 = (struct class_1465b2600 *)a1->f0x748_64;
    if (v3 != NULL) {
        *(uint128_u *)&local_79[65] = 0;
        *(uint64_u *)&local_79[81] = 0;
        if ((uint64_t)local_88 != (uint64_t)v3 + 424) {
            v4 = v3->f0x208_64;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                v5 = (void *)(((uint64_t)v3 + 439) & 0xfffffffffffffff0);
                ((fn_t)v4)(v5);
                v6 = *(uint64_u *)&local_79[73];
                if (v6 != 0) {
                    ((fn_t)v6)(v5, (uint64_t)local_79 & 0xfffffffffffffff0);
                }
            } else {
                v6 = 0;
            }
            v3->f0x1f8_64 = *(uint64_u *)&local_79[65];
            v3->f0x200_64 = v6;
            v7 = *(uint64_u *)&local_79[81];
            v3->f0x208_64 = v7;
            if (__builtin_expect(!!(v7 != 0), 0)) {
                ((fn_t)v7)((uint64_t)local_79 & 0xfffffffffffffff0);
            }
        }
    }
    a1->f0xb76_8 = a1->f0xb76_8 & 0x7f;
    a1->f0xb78_8 = a1->f0xb78_8 & 0xef;
    sub_140e3b4e0(((struct s_140321750_0 *)(a1)), 0x1000000);
    return;
}

int8_t sub_140e278a0(uint32_t a1)
{
    struct s_140e278a0_32 *v1;
    struct s_140e278a0_33 *v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_140e278a0_32 *)sub_1450e1520(a1);
    if (v1 != NULL) {
        v2 = (struct s_140e278a0_33 *)v1->f0x88_64;
        if (v2 != NULL) {
            v3 = (void *)v2->f0x20_64;
            if (v3 != NULL) {
                v4 = sub_1450e1330(v3, 156);
                if ((uint8_t)v4 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void sub_140e278e0(struct class_1463fc300 *a1)
{
    struct s_140e278e0_33 *v1;
    int32_t v2;
    float v3;
    struct s_140e278e0_32 *v4;
    uint64_t v5;
    uint32_t local_34;
    uint8_t local_30[8];

    if (__builtin_expect(!!((uint8_t)sub_140e21b50(a1) != 0), 0)) {
        sub_140e35c00(a1); return;
    }
    local_34 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140e22680(((struct class_1465b2740 *)(a1->f0x740_64)), &local_34) != 0), 0)) {
        v1 = (struct s_140e278e0_33 *)a1->f0x4c8_64;
        v2 = (uint32_t)sub_140e33090(((void *)(v1->f0x8_64)), v1->f0x10_16, local_34);
        sub_140e3c0c0(((struct s_140321750_0 *)(a1)), (uint32_t)(~(v2 >> 31) & v2), 0xffffffff);
        a1->f0xca_8 = a1->f0xca_8 | 2;
        sub_140e282f0(a1, 6);
    } else {
        v3 = a1->f0x9d4_f32;
        if (__builtin_expect(!!(v3 >= 0.0f), 1)) {
            v4 = (struct s_140e278e0_32 *)a1->f0x740_64;
            if (__builtin_expect(!!(as_f32((uint32_t)sub_140e27a80(v4->f0x90_32, v4->f0x94_32, 0)) > v3), 0)) {
                sub_140e3c0c0(((struct s_140321750_0 *)(a1)), a1->f0x9d0_32, 0xffffffff);
                a1->f0x9d4_32 = 0xbf800000;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_140e228d0(((struct s_140321750_0 *)(a1))) != 0), 0)) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
            sub_140e280e0(a1);
        } else {
            if (__builtin_expect(!!((uint8_t)sub_140e21790(a1) != 0), 0)) {
                if ((uint8_t)sub_140e31270(a1, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1) != 0) {
                    a1->f0xca_8 = a1->f0xca_8 | 2;
                    return;
                }
            }
            sub_140e25da0(a1);
            v5 = *(uint64_u *)(a1->f0x740_64 + 144);
            sub_140e21480(((struct s_1400016d0_33 *)(a1->f0x6d0_64)), a1->f0xb70_8, local_30);
            if (__builtin_expect(!!(*(uint32_u *)local_30 == (uint32_t)v5 && *(uint32_u *)&local_30[4] == (uint32_t)(v5 >> 32)), 1)) {
                sub_140e24e00(a1, 0);
            }
        }
    }
    return;
}

float sub_140e27a80(uint32_t a1, uint32_t a2, int32_t a3)
{
    uint32_t v1;
    float v2, v3;
    uint128_t v4, v5;
    uint8_t local_28[16];

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0xbf800000;
    } else {
        sub_140073530(((struct class_14670d520 *)(local_28)), a1, a2);
        if (a3 == 0) {
            v2 = 0.0f;
        } else {
            v3 = (float)a3;
            v4 = sub_140242ab0(((struct s_140014c20_0 *)(local_28)));
            v2 = as_f32((uint32_t)v4) * v3 * *(float_u *)&g_14abbef4c;
        }
        v5 = sub_1402437a0(((struct s_140014c20_0 *)(local_28)));
        v1 = as_u32(as_f32((uint32_t)v5) + v2);
    }
    return as_f32(v1);
}

void sub_140e27af0(struct class_1463fc300 *a1)
{
    struct s_140e27af0_32 *v1;
    uint32_t v2, v4, v8;
    struct s_140e27af0_33 *v3;
    uint64_t v5, v12, v13;
    uint128_t v6;
    struct s_140e27af0_34 *v7;
    struct s_140e27af0_35 *v9;
    int32_t v10;
    struct class_1465b2600 *v11;
    uint128_t local_98;
    uint8_t local_88[15];
    uint8_t local_79[89];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x6b0_32 = *(uint32_u *)&g_14abbef40;
    v1 = (struct s_140e27af0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140e27af0_33 *)sub_144e23bb0(v2);
    if (v3 == NULL || (v3->f0x10_8 & 8) == 0) {
        sub_1408fd640(a1, ((struct s_1408fd640_1 *)(local_88)), v1);
        sub_140e27cd0(a1, (__clobbered_rdx & 0xffffffffffff0000) | 16, ((struct s_1404f8150_0 *)(local_88)));
        v4 = v1->f0x9c_32;
    } else {
        v4 = v2;
    }
    v5 = ((uint64_t)(sub_144d9f7c0(v4)));
    if (v5 == 0) {
        v6 = atan2f(v1->f0x44_32, v1->f0x54_32);
    } else {
        v7 = (struct s_140e27af0_34 *)sub_144ecfea0(((void *)(v5)));
        local_98 = *(uint128_t *)v7;
        v8 = v7->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v8, 1,   &v6);
    }
    a1->f0xae4_32 = v6;
    v9 = (struct s_140e27af0_35 *)a1->f0x740_64;
    if (v9 != NULL) {
        if ((uint8_t)sub_1454c57f0(v9->f0x90_32, v9->f0x284_8) != 0) {
            sub_140e27e10(a1);
        }
    }
    v10 = a1->f0xd0_32;
    if ((uint8_t)sub_140e36700(((struct s_140321750_0 *)(a1))) != 0) {
        if ((uint32_t)((v10 >> 25) - 14) <= 0xfffffffd) {
            sub_140e27d10(a1, 1, 0);
        }
    }
    a1->f0xb77_8 = a1->f0xb77_8 | 0x80;
    a1->f0xb76_8 = a1->f0xb76_8 & 0x7f;
    a1->f0xb78_8 = a1->f0xb78_8 & 0xef;
    a1->f0xb40_32 = *(uint32_u *)&g_14abbef40;
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 1);
    if ((uint8_t)sub_140e27cf0(a1) != 0) {
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    }
    v11 = (struct class_1465b2600 *)a1->f0x748_64;
    if (__builtin_expect(!!((uint8_t)sub_140e25d10(((struct s_14047f840_33 *)(v11->f0x2a8_64))) == 0), 1)) {
        sub_144ecf9b0();
        return;
    }
    v12 = (uint64_t)local_79 & 0xfffffffffffffff0;
    if (v12 != 0) {
        *(ptr_u *)v12 = a1;
    }
    *(ptr_u *)&local_79[65] = (void *)sub_1433ca3d0;
    *(ptr_u *)&local_79[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_79[81] = (void *)sub_140004380;
    sub_140e35fe0(v11, ((struct s_14006be10_32 *)(local_88)));
    v13 = *(uint64_u *)&local_79[81];
    if (v13 != 0) {
        ((fn_t)v13)(v12);
    }
    sub_144ecf9b0();
    return;
}

void sub_140e27cd0(struct s_140e27cd0_0 *a1, uint64_t a2, struct s_140b9d340_2 *a3)
{
    if ((a1->f0x59a_8 & 0x20) != 0) {
        return;
    }
    sub_140b9d340(((struct s_1400016d0_33 *)(a1->f0x10_64)), a2, a3, a1->f0x5b0_32); return;
}

int32_t sub_140e27cf0(struct class_1463fc300 *a1)
{
    uint64_t rax;

    if (__builtin_expect(!!(a1->f0x63c_32 == 4), 0)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return sub_140e22e30(a1, 0);
}

void sub_140e27d10(struct class_1463fc300 *a1, uint32_t a2, uint8_t a3)
{
    struct s_140e27d10_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_140264ac0_0 *v5;
    struct s_140e27d10_34 *v6;
    uint8_t local_35;
    uint32_t local_34;

    v1 = (struct s_140e27d10_32 *)a1->f0x630_64;
    if (v1 == NULL) {
        a1->f0xb76_8 = a1->f0xb76_8 & 0xfd;
        return;
    }
    if ((uint8_t)sub_140e257b0(v1) == 0) {
        a1->f0xb76_8 = a1->f0xb76_8 & 0xfd;
        return;
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = v1->f0x110_32;
    } else {
        v2 = 1;
    }
    v3 = a1->f0x10_64 + 156;
    v4 = sub_144e6ea40(*(uint32_u *)v3);
    if (v4 != 0) {
        v5 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v4)));
        local_35 = 1;
        sub_140264ac0(v5, 0x22da1a04, &local_35, 2);
        sub_140437e10(((struct s_140437e10_0 *)(v5)), 0x22da1a04, 0);
        local_34 = v2;
        sub_1404b8950(v5, 0x4d4ff492, &local_34, 2);
        v6 = (struct s_140e27d10_34 *)sub_144d9f7c0(*(uint32_u *)v3);
        if (v6 != NULL) {
            v6->f0x176_8 = v6->f0x176_8 | 4;
        }
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        a1->f0x688_32 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0xb76_8 = a1->f0xb76_8 & 0xfd;
    return;
}

void sub_140e27e10(struct class_1463fc300 *a1)
{
    struct s_140e27e10_32 *v1, *v2, *v4;
    struct s_140e27e10_33 *v3;
    uint64_t v5;
    uint8_t local_20[8];

    v1 = (struct s_140e27e10_32 *)a1->f0x740_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_140e213a0(v1->f0x90_32, v1->f0x94_32) != 0) {
        v2 = (struct s_140e27e10_32 *)a1->f0x740_64;
        sub_140e21380(v2->f0x90_64, ((struct s_140521f40_32 *)(v2->f0x4a0_64)), 0);
        sub_140e213e0(*(uint64_u *)(a1->f0x740_64 + 144), 0x9b648961, 0, 0);
        sub_140e213e0(*(uint64_u *)(a1->f0x740_64 + 144), 0xb7d3a1d8, 0, 0);
    }
    v3 = (struct s_140e27e10_33 *)a1->f0x6d0_64;
    sub_140e21480(((struct s_1400016d0_33 *)(v3)), a1->f0xb70_8, local_20);
    v4 = (struct s_140e27e10_32 *)a1->f0x740_64;
    v5 = v4->f0x90_64;
    if (__builtin_expect(!!(*(uint32_u *)local_20 == (uint32_t)v5 && *(uint32_u *)&local_20[4] == (uint32_t)(v5 >> 32)), 0)) {
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1, local_20);
        }
        sub_1454d6430(((char *)((void *)a1)) + 1744, 0);
        v4 = (struct s_140e27e10_32 *)a1->f0x740_64;
    }
    sub_140e27f10(v4);
    return;
}

void sub_140e27f10(struct s_140e27f10_0 *a1)
{
    uint32_t v1;
    uint8_t local_20[16];

    v1 = a1->f0x90_32;
    if (v1 != 0) {
        sub_140073530(((struct class_14670d520 *)(local_20)), v1, a1->f0x94_32);
        if ((uint8_t)sub_140d860b0(((struct class_14670d520 *)(local_20))) != 0) {
            sub_140e27f70(((struct class_14670d520 *)(local_20)), 1, 0, 0, 0);
            a1->f0x284_8 = a1->f0x284_8 | 4;
        }
    }
    return;
}

void sub_140e27f70(struct s_140e27f70_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v5, v6;
    struct s_140e27f70_32 *v2;
    int32_t v3;
    uint32_t v4;
    uint64_t local_38;

    if (a1->f0x8_32 == 0) {
        return;
    }
    v1 = a5;
    sub_144eda870(&local_38, a1->f0x8_32, 1);
    v2 = (struct s_140e27f70_32 *)local_38;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v2->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40)));
    if ((v2->f0x49_8 & 0x18) != 0) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40))); return;
    }
    v2->f0xe48_32 = (uint32_t)sub_145228e90(v2->f0x497_8);
    v3 = v2->f0x43c_32;
    if ((uint32_t)(v3 - 6) > 3) {
        v4 = v2->f0x80_64;
        v5 = (((uint8_t)v4 & 4) == 0) & ((int8_t)v2->f0x494_8 > -1);
        if ((a4 & v5) != 1) {
            if (__builtin_expect(!!(v5 != 0), 1)) {
                sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40))); return;
            }
        } else if (v3 >= 6) {
            sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40))); return;
        }
    } else {
        v4 = v2->f0x80_64;
    }
    if (__builtin_expect(!!(((uint8_t)v4 & 0x10) == 0 || (v3 <= 5 && (v4 & 4) == 0 && (int8_t)v2->f0x494_8 > -1)), 0)) {
        v2->f0x495_8 = v2->f0x495_8 | 1;
        if (a3 != 0) {
            v2->f0xe68_32 = 2;
        }
    } else {
        v6 = v2->f0x495_8;
        if ((v6 & 8) == 0) {
            v2->f0x495_8 = (a2 << 5) | (v6 & 0x47) | 0x10;
        }
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2->f0x4e_8 = v2->f0x4e_8 | 1;
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40))); return;
}

int32_t sub_140e280e0(struct class_1463fc300 *a1)
{
    uint8_t v1;
    bool v2;
    struct class_1465b2600 *v3;
    struct s_140e280e0_32 *v4, *v8;
    uint32_t v5;
    struct s_140e28390_0 *v6;
    struct s_1416f9540_0 *v7;
    float v9;
    uint64_t v10, v11;

    v1 = ((a1->f0xb73_8 & 0x40) == 0) & (a1->f0x6a2_8 >> 4);
    if (__builtin_expect(!!(a1->f0x630_64 == 0 && v1 == 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_140e28320(((struct s_140321750_0 *)(a1)), 0) == 0) {
        return 0;
    }
    v2 = (uint8_t)sub_140e25780(((struct s_140321750_0 *)(a1)), 1, 1) == 0;
    if (__builtin_expect(!!(v2), 0)) {
        if ((uint8_t)sub_140c39da0(a1->f0x63c_32) != 0 && (a1->f0x6a1_8 & 0x20) == 0) {
            sub_1433c8220(((struct s_140321750_0 *)(a1)));
            return 0;
        }
    }
    v3 = (struct class_1465b2600 *)a1->f0x748_64;
    if (v3 != NULL) {
        if ((uint8_t)sub_140e532e0(((struct s_14036b000_0 *)(v3))) == 0) {
            sub_140e36710(((struct s_140321750_0 *)(a1)), 0x4000000);
            return 0;
        }
    }
    sub_140e3b4e0(((struct s_140321750_0 *)(a1)), 0x4000000);
    v4 = (struct s_140e280e0_32 *)a1->f0x20_64;
    v5 = a1->f0x68_32;
    v6 = (struct s_140e28390_0 *)sub_140dde4b0(v4, v5);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = (struct s_1416f9540_0 *)sub_1405506e0(v4, v5);
        if (v7 != NULL) {
            sub_1416f9540(v7, 1.0f, 13);
        }
    } else {
        sub_140e28390(v6, 1.0f, 13);
    }
    a1->f0xb73_8 = a1->f0xb73_8 & 0xbf;
    v8 = (struct s_140e280e0_32 *)a1->f0x630_64;
    if (v8 != NULL) {
        v8->f0x17c_8 = 1;
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v9 = a1->f0xac8_f32;
        if (v9 >= 0.0f) {
            a1->f0xac8_32 = 0xbf800000;
        } else {
            v9 = 0.5f;
        }
        a1->f0xacc_f32 = v9;
        sub_140e41c60(a1);
    } else {
        sub_140e28470(a1);
    }
    if (__builtin_expect(!!(v2), 0)) {
        v10 = 8;
    } else {
        v4 = (struct s_140e280e0_32 *)a1->f0x630_64;
        if (v4 != NULL) {
            if ((uint8_t)sub_140a0e620(v4) != 0) {
                v11 = (int32_t)v4->f0x110_32;
                goto L_b16;
            }
        }
        v11 = 0;
    L_b16:
        sub_140e28650(((struct s_140321750_0 *)(a1)), 0xbee46552, *(uint32_u *)(g_1463fc2c0 + (v11 << 2)));
        v10 = 12;
    }
    sub_140e282f0(a1, v10);
    sub_140e29870(a1);
    return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
}

uint64_t sub_140e282f0(struct class_1463fc300 *a1, uint64_t a2)
{
    if ((uint32_t)(a2 - 6) > 1) {
        if ((uint32_t)a2 > 22 || !(((uint32_t)0x78961f >> ((uint32_t)a2 & 0x1f)) & 1)) {
            a1->f0xc4_8 = a1->f0xc4_8 & 0x7f;
            return sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)a2);
        }
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 0x80;
    return sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)a2);
}

int8_t sub_140e28320(struct s_140e28320_0 *a1, uint8_t a2)
{
    uint64_t r8;
    uint64_t r9;
    struct s_140e28320_32 *v1;
    uint64_t v2;

    v1 = (struct s_140e28320_32 *)a1->f0x748_64;
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((int32_t)v1->f0xa0_32 < 3), 0)) {
        if ((uint8_t)sub_1400c3df0(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0xb75_8) != 0) {
            sub_140e3c840(a1->f0x10_64, ((struct class_1465b24e0 *)(v1)));
        }
    } else {
        sub_140685c90(a1, __noarg, r8, r9);
        v2 = sub_140e2bf30(((struct s_14036b000_0 *)(a1->f0x748_64)), a2);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_140e28390(struct s_140e28390_0 *a1, float a2, int32_t a3)
{
    struct s_140e28390_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v10, v11, v12;
    void *v3, *v7;
    struct s_140e28390_33 *v9;

    if ((int32_t)a1->f0xa9c_32 > a3) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    a1->f0xa98_32 = as_u32(a2);
    v2 = a1->f0xb24_32;
    a1->f0xa9c_32 = a3;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v1->f0x30_32;
    v5 = v2 & 0x1ffff;
    v6 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v5 << 2));
    if (__builtin_expect(!!((((v6 ^ v2) > 0x1ffff) | ((~v6 & v4) != 0)) != 0), 0)) {
        return;
    }
    v7 = (void *)v1->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v1->f0x8_32;
    v9 = ((struct s_140e28390_33 *)(((char *)(v7)) + v5 * v8));
    if ((int32_t)v9->f0xa9c_32 > 28) {
        return;
    }
    do {
        v9->f0xa98_32 = as_u32(a2);
        v9->f0xa9c_32 = 28;
        v10 = v9->f0xb24_32;
        if (v10 == 0x1ffff) break;
        v11 = v10 & 0x1ffff;
        v12 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v11 << 2));
        if ((v10 ^ v12) > 0x1ffff || (v12 & v4) != v4) break;
        v9 = ((struct s_140e28390_33 *)(((char *)(v7)) + v11 * v8));
    } while ((int32_t)v9->f0xa9c_32 < 29);
    return;
}

void sub_140e28470(struct class_1463fc300 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v8, v10;
    struct s_140e28470_32 *v3;
    void *v6;
    struct s_140e28470_33 *v7;
    struct s_140e28470_34 *v9;
    struct s_140e28470_35 *v11;
    struct s_1450cb0e0_0 *v12;
    uint8_t local_190[56];
    uint8_t local_158[56];
    uint64_t local_58;

    v1 = a1->f0x228_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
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
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_140e28470_33 *)a1->f0x630_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = (struct s_140e28470_34 *)a1->f0x10_64;
    if ((uint8_t)sub_140a0e620(v7) == 0) {
        return;
    }
    if ((v7->f0x110_32 & 0xfffffffe) != 2) {
        return;
    }
    v10 = ((uint64_t)(sub_144f01400(v9->f0x9c_32)));
    if (v10 != 0) {
        v11 = (struct s_140e28470_35 *)sub_144f01450(((struct s_1402112f0_0 *)(v10 + 16)));
        if (v11 != NULL) {
            if ((uint8_t)sub_140fd0ce0(v11->f0xfa4_32, v11->f0xfa8_64, 0xc3f66fa6) != 0) {
                return;
            }
        }
    }
    ((struct class_146287920 *)((struct class_146287920 *)local_158))->ctor(v9, ((struct s_1400016d0_33 *)(((char *)(v6)) + v8)));
    *(uint32_u *)&local_158[52] = *(uint32_u *)(a1->f0x630_64 + 368);
    sub_140dbdf50(((struct s_140185da0_0 *)(local_190)));
    sub_140dbe000(((struct class_14625c0a0 *)(local_158)), ((struct s_140057960_0 *)(local_190)));
    *(ptr_u *)local_158 = (void *)&g_1467149b0;
    v12 = (struct s_1450cb0e0_0 *)local_58;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, &local_58);
    }
    local_58 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)local_158))->dtor();
    return;
}
