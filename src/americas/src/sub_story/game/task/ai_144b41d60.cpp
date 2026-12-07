#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b41d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/physics/physics_14006a8a0.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc850.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/physics/physics_14060a5a0.h"
#include "americas/src/sub_story/game/physics/physics_14060a8c0.h"
#include "americas/src/sub_story/game/physics/physics_14060a900.h"
#include "americas/src/sub_story/game/scene/scene_14060a940.h"
#include "americas/src/sub_story/game/scene/scene_14060a980.h"
#include "americas/src/sub_story/game/physics/physics_14060a9e0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/renderer/renderer_140650390.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_14094e5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409699c0.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a00.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/physics/physics_1409e4b60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8e210.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/network/network_140bc5950.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/peds/peds_140c3d4e0.h"
#include "americas/src/sub_story/game/script/script_140c96fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdc860.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfc9d0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/vfx/vfx_141094af0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_141098690.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/audio/audio_1411c6050.h"
#include "americas/src/sub_story/game/peds/peds_1411cccf0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/task/ai_1414535a0.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/network/network_1414e6290.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/script/script_14183eea0.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/task/ai_1418bd9d0.h"
#include "americas/src/sub_story/game/task/ai_1418bdee0.h"
#include "americas/src/sub_story/game/scene/scene_1418f83e0.h"
#include "americas/src/sub_story/game/script/script_141977150.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/vfx/vfx_141983f80.h"
#include "americas/src/sub_story/game/vfx/vfx_141985900.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3a160.h"
#include "americas/src/sub_story/game/network/network_141a5f530.h"
#include "americas/src/sub_story/game/task/ai_141a88390.h"
#include "americas/src/sub_story/game/network/network_141a96350.h"
#include "americas/src/sub_story/game/streaming/streaming_141b60820.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/network/network_141bfcf10.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/peds/peds_141c3c7e0.h"
#include "americas/src/sub_story/game/network/network_141ca4760.h"
#include "americas/src/sub_story/game/audio/audio_141ca4bd0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18710.h"
#include "americas/src/sub_story/game/script/script_141f96150.h"
#include "americas/src/sub_story/game/physics/physics_14267dfe0.h"
#include "americas/src/sub_story/game/physics/physics_14267e530.h"
#include "americas/src/sub_story/game/control/control_1426b1470.h"
#include "americas/src/sub_story/game/scene/scene_1426f0e00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294ecf0.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/script/script_142ab16c0.h"
#include "americas/src/sub_story/game/script/script_142ab1710.h"
#include "americas/src/sub_story/game/script/script_142ab2300.h"
#include "americas/src/sub_story/game/peds/peds_142caa0f0.h"
#include "americas/src/sub_story/game/task/ai_142d01650.h"
#include "americas/src/sub_story/game/peds/peds_142d5c0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e8e40.h"
#include "americas/src/sub_story/game/task/ai_1434e9a80.h"
#include "americas/src/sub_story/game/task/ai_14353f980.h"
#include "americas/src/sub_story/game/frontend/frontend_143541370.h"
#include "americas/src/sub_story/game/frontend/frontend_143541ce0.h"
#include "americas/src/sub_story/game/frontend/frontend_143541ee0.h"
#include "americas/src/sub_story/game/physics/physics_143542410.h"
#include "americas/src/sub_story/game/scene/scene_143543d10.h"
#include "americas/src/sub_story/game/camera/camera_14362c150.h"
#include "americas/src/sub_story/game/peds/peds_143853d00.h"
#include "americas/src/sub_story/game/camera/camera_1438cf4c0.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/task/ai_14415a510.h"
#include "americas/src/sub_story/game/system/system_1443be9d0.h"
#include "americas/src/sub_story/game/system/system_1443bea40.h"
#include "americas/src/sub_story/game/system/system_1443beb20.h"
#include "americas/src/sub_story/game/system/system_1443bebf0.h"
#include "americas/src/sub_story/game/task/ai_14467d0c0.h"
#include "americas/src/sub_story/game/peds/peds_1446abf60.h"
#include "americas/src/sub_story/game/peds/peds_1446fb6c0.h"
#include "americas/src/sub_story/game/peds/peds_144712cb0.h"
#include "americas/src/sub_story/game/task/ai_1449c19a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144a9a220.h"
#include "americas/src/sub_story/game/network/network_144b05230.h"
#include "americas/src/sub_story/game/task/ai_144b38450.h"
#include "americas/src/sub_story/game/task/ai_144b38800.h"
#include "americas/src/sub_story/game/task/ai_144b3dbe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_144e9c050.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edcba0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_145264da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14529f3c0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/renderer/renderer_1452df830.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/system/system_145418c10.h"
#include "americas/src/sub_story/game/scene/scene_145418dd0.h"
#include "americas/src/sub_story/game/physics/physics_1454190d0.h"
#include "americas/src/sub_story/game/physics/physics_145419b90.h"
#include "americas/src/sub_story/game/task/ai_14541a640.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/streaming/streaming_14541b5a0.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"
#include "americas/src/sub_story/game/peds/peds_1455b0d40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456eb320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c8470.h"
#include "americas/src/sub_story/game/peds/peds_145974420.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb0c70.h"
#include "americas/src/sub_story/game/script/script_145d257f0.h"
#include "americas/src/sub_story/game/peds/peds_145dac6e0.h"
#include "americas/src/sub_story/game/task/ai_145e8d850.h"

int32_t class_1466d8e00::vf27(uint32_t a2, uint32_t a3)
{
    struct s_144b41d60_32 *v1;

    v1 = (struct s_144b41d60_32 *)sub_14529f3c0(((struct class_1462e6510 *)(this->f0x10_64)), 0);
    if ((int32_t)a2 < 0) {
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
    } else {
        if (__builtin_expect(!!(a2 > 14), 0)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_144b45620(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_144b45430(this, v1);
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                ((void (*)(FD_ANYARGS))sub_144b45d60)(v1->f0x9c_32, 248);
                return 0;
            }
            if (a3 == 1) {
                return sub_144b45be0(this, v1);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_144b457e0(this, v1);
            return 0;
        case 2:
            if (a3 == 2) {
                ((void (*)(FD_ANYARGS))sub_144b484a0)(this, 248);
                return 0;
            }
            if (a3 == 1) {
                return sub_144b47cb0(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b47c70(this, v1);
            return 0;
        case 3:
            if (a3 == 2) {
                ((void (*)(FD_ANYARGS))sub_144b486f0)(this, 248);
                return 0;
            }
            if (a3 == 1) {
                return sub_144b48550(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b484d0(this, v1);
            return 0;
        case 4:
            if (a3 == 2) {
                ((void (*)(FD_ANYARGS))sub_144b45fe0)(this, 248);
                return 0;
            }
            if (a3 == 1) {
                sub_144b45f00(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b45d90(this, v1);
            return 0;
        case 5:
            if (a3 == 2) {
                sub_144b460b0(this, v1);
                return 0;
            }
            if (a3 == 1) {
                return sub_144b46080(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b46020(this, v1);
            return 0;
        case 6:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_144b46510(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_144b463c0)(this, 248);
            return 0;
        case 7:
            if (a3 == 2) {
                sub_144b46360(this, v1);
                return 0;
            }
            if (a3 == 1) {
                sub_144b46190(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b460e0(this, v1);
            return 0;
        case 8:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                ((void (*)(FD_ANYARGS))sub_144b47620)(this, 248);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_144b46c00(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_144b465e0(this, v1);
            return 0;
        case 9:
            if (a3 == 2) {
                sub_144b47a80(this, v1);
                return 0;
            }
            if (a3 == 1) {
                sub_144b47930(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b476b0(this, v1);
            return 0;
        case 10:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                return sub_144b47c20(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b47af0(this, v1->f0x9c_32);
            return 0;
        case 11:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                return sub_144b48910(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b48710(this, v1);
            return 0;
        case 12:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                return sub_144b48cd0(this, 248, __noarg, __noarg);
            }
            if (a3 != 0) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_144b48a00)(this, 248);
            return 0;
        case 13:
            if (a3 == 2) {
                ((void (*)(FD_ANYARGS))sub_144b49050)(this, 248);
                return 0;
            }
            if (a3 == 1) {
                sub_144b48ec0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b48dd0(this, v1);
            return 0;
        case 14:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                ((void (*)(FD_ANYARGS))sub_144b48d90)(this, 248);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_144b48d30)(this, 248);
            return 0;
        default:
            __unreachable();
        }
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t class_1466d8e00::vf28()
{
    uint32_t v1, v3, v5, v6, v9, v10;
    int32_t v2;
    struct s_144b421b0_32 *v4;
    uint64_t v7, v11;
    struct s_144b421b0_33 *v8;
    struct s_140264ac0_0 *v12;
    uint8_t local_19;

    if (this->f0x86c_8 == 1) {
        if (this->f0x86d_8 == 0) {
            v1 = this->f0x864_32;
            v2 = *(uint32_u *)&g_14abbef40;
        } else {
            v3 = *(uint32_u *)&g_14abbef40;
            this->f0x864_32 = v3;
            this->f0x86d_8 = 0;
            v1 = v3;
            v2 = v3;
        }
        if ((int32_t)(v1 + this->f0x868_32) <= v2) goto L_b7;
    }
    if (this->f0x580_32 == 0) {
        if (!(this->f0x578_f32 > 0.0f)) goto L_b8;
    L_b7:
        if (__builtin_expect(!!((uint8_t)sub_140482910(((struct class_1462e6510 *)(this->f0x10_64)), 1) != 0), 0)) {
            return 2;
        }
    }
L_b8:
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v4 = (struct s_144b421b0_32 *)sub_14529f3c0(((struct class_1462e6510 *)(this->f0x10_64)), 0);
    sub_144b426f0(this, v4);
    if ((uint8_t)sub_144b42790(this) != 0) {
        v5 = 1;
        sub_144ecf9b0();
        return v5;
    }
    sub_144b42850(this);
    v6 = this->f0x220_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 != NULL) {
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                v10 = v8->f0x30_32;
                if ((v9 & v10) == v10 && v8->f0x0_64 != 0) {
                    if ((uint8_t)sub_144b42870(this) == 0) {
                        v5 = 1;
                        sub_144ecf9b0();
                        return v5;
                    }
                }
            }
        }
    }
    sub_144b42d00(this, v4);
    sub_144b42f50(this);
    sub_144b43110(this);
    sub_144b42690(this);
    if (this->f0x5f6_8 == 0) {
        this->f0x5f6_8 = (uint8_t)sub_144b43300(this, v4);
    }
    sub_144b43430(this);
    sub_144b43480(this->f0x398_32, v4);
    sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
    sub_144b43500(this, v4);
    if ((this->f0x163_8 & 4) == 0) {
        v5 = 0;
    } else {
        v11 = sub_144e6ea40(v4->f0x9c_32);
        if (v11 == 0) {
            v5 = 0;
        } else {
            v12 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v11)));
            local_19 = 1;
            sub_140264ac0(v12, 0x5b9eea14, &local_19, 0x8000);
            v5 = 0;
        }
    }
    sub_144ecf9b0();
    return v5;
}

int32_t class_1466d8e00::vf29()
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    this->f0x5f9_8 = 0;
    this->f0x5ee_8 = 0;
    sub_144b42690(this);
    sub_144ecf9b0();
    return 0;
}

struct s_140f1af60_33 *class_1466d8e00::vf31()
{
    struct s_144b423d0_32 *v1;
    struct s_140f204e0_0 *v2;
    struct s_144b423d0_33 *v3;
    int16_t v4;
    uint64_t v5, v6;
    struct s_140264ac0_0 *v7;
    uint64_t local_50;
    uint8_t local_48[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if (this->f0x5f2_8 != 0) {
        return (struct s_144ecf9b0_16 *)sub_144ecf9b0();
    }
    v1 = (struct s_144b423d0_32 *)this->f0x650_64;
    if (v1 == NULL) {
        v1 = (struct s_144b423d0_32 *)sub_14529f3c0(((struct class_1462e6510 *)(this->f0x10_64)), 0);
    }
    if (this->f0x5f3_8 == 1) {
        v2 = (struct s_140f204e0_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_140f204e0(v2);
        }
    }
    if (this->f0x5f6_8 == 1) {
        *(uint8_t *)&g_14a94ff50 = 0;
    }
    this->f0xdc_8 = this->f0xdc_8 + 1;
    local_50 = (uint64_t)this;
    *(ptr_u *)local_48 = &local_50;
    *(ptr_u *)&local_48[8] = (void *)sub_144b42620;
    *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
    sub_144b42640(((struct s_140001440_32 *)(this->f0x650_64)));
    if (this->f0x9e0_64 != 0) {
        v3 = (struct s_144b423d0_33 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 2504)));
        if (v3 != NULL) {
            v4 = this->f0x9d8_16;
            if (v4 != 0) {
                v5 = 0;
                do {
                    sub_1453b5fd0(v3->f0x1790_32, ((void *)(v3->f0x1798_64)), *(uint32_u *)(this->f0x9d0_64 + (v5 << 2)), this->f0x9e0_64);
                    v5 = v5 + 1;
                } while (v4 != v5);
            }
        }
    }
    this->f0x9d8_16 = 0;
    this->f0x9e8_64 = 0;
    if ((this->f0x163_8 & 4) != 0) {
        v6 = sub_144e6ea40(v1->f0x9c_32);
        if (v6 != 0) {
            v7 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v6)));
            *(uint8_t *)local_48 = 0;
            sub_140264ac0(v7, 0x5b9eea14, local_48, 0x8000);
        }
    }
    this->f0x5f2_8 = 1;
    return (struct s_144ecf9b0_16 *)sub_144ecf9b0();
}

int8_t class_1466d8e00::vf32(uint64_t a2, struct s_144b42550_2 *a3)
{
    int32_t v1;
    struct s_144b42550_32 *v2;
    uint8_t v3, v4;
    struct s_144b42550_33 *v5;
    uint32_t v6;

    if (this->f0x5e0_8 == 1) {
        if (__builtin_expect(!!((this->f0xc5_8 & 4) == 0), 0)) {
            return 1;
        }
    }
    this->f0x5f3_8 = 0;
    if (a3 == NULL) {
        return 1;
    }
    v1 = a3->f0x10_32;
    if (v1 < 84) {
        if (v1 == 45) {
            v2 = (struct s_144b42550_32 *)a3->f0xb0_64;
            if (v2 == NULL || (v2->f0xd0_32 & 0x7ff) != 33) {
                return 1;
            }
            this->f0x5f3_8 = 1;
            return 1;
        }
        if (v1 == 46) {
            this->f0x5f3_8 = 1;
            return 1;
        }
        if (v1 != 56) {
            return 1;
        }
    } else if ((uint32_t)(v1 - 84) >= 2 && v1 != 113 && v1 != 344) {
        return 1;
    }
    v3 = this->f0x5ef_8;
    v4 = v3;
    v5 = (struct s_144b42550_33 *)this->f0x528_64;
    if (v5 != NULL) {
        v6 = this->f0x178_32;
        if ((int32_t)v6 >= 0 && v6 < v5->f0x8_16) {
            v4 = (*(uint8_t *)(v5->f0x0_64 + (int64_t)(int32_t)v6 * 80 + 44) & 8) == 0 ? (uint32_t)v3 : 1;
        }
    }
    if (v4 != 0) {
        return 0;
    }
    return 1;
}

void sub_144b42620(void *a1)
{
    struct s_144b42620_32 *v1;

    v1 = ((struct s_140502f70_0 *)(*(ptr_u *)a1));
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    sub_140a8efa0(((struct s_140a8efa0_0 *)(((char *)((void *)v1)) + 2256))); return;
}

void sub_144b42640(struct s_144b42640_0 *a1)
{
    struct s_144b42640_32 *v1;
    struct s_144b42640_33 *v2;

    if (a1 != NULL) {
        v1 = (struct s_144b42640_32 *)sub_144dd79f0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_144b42640_33 *)v1->f0x11e8_64;
            if (v2 != NULL) {
                v2->f0x28f0_64 = 0xffffffff00000000;
                v2->f0x2766_8 = 1;
                v2->f0x276e_8 = 0;
            }
        }
    }
    return;
}

void sub_144b42690(struct class_1466d8e00 *a1)
{
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x140000) {
        return;
    }
    if (a1->f0x928_32 != 0) {
        sub_140255b70();
        a1->f0x928_32 = 0;
    }
    if (a1->f0x92c_32 != 0) {
        sub_140255b70();
        a1->f0x92c_32 = 0;
    }
    return;
}

void sub_144b426f0(struct class_1466d8e00 *a1, struct s_144b426f0_1 *a2)
{
    uint32_t v1;
    float v2, v4;
    struct s_144b426f0_32 *v3;
    struct s_144b426f0_33 *v5;

    v1 = a1->f0x580_32;
    if (v1 < 0) {
        return;
    }
    v2 = a1->f0x578_f32;
    if (!(v2 > 0.0f)) {
        return;
    }
    v3 = (struct s_144b426f0_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x56c_f32;
    v5 = (struct s_144b426f0_33 *)v3->f0x13b0_64;
    if (v5 == NULL || v4 >= v2 + a1->f0x570_f32 || (v5->f0x2030_8 & 2) == 0) {
        a1->f0x864_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x868_32 = v1;
        a1->f0x86c_8 = 1;
        a1->f0x570_f32 = v4;
    }
    return;
}

int8_t sub_144b42790(struct class_1466d8e00 *a1)
{
    uint64_t rax;
    struct s_144b42790_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;

    v1 = (struct s_144b42790_32 *)a1->f0x528_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!(a1->f0x86c_8 != 1), 0)) {
        L_b11:
            rax = (rax & 0xffffffffffffff00) | 1;
            if (a1->f0x5e0_8 != 0 || (v1 != NULL && v1->f0x8_16 < 2)) {
                return rax;
            }
            rax = 0;
            return rax;
        }
        if (a1->f0x86d_8 == 0) {
            v2 = a1->f0x864_32;
            rax = *(uint32_u *)&g_14abbef40;
        } else {
            v3 = *(uint32_u *)&g_14abbef40;
            a1->f0x864_32 = v3;
            a1->f0x86d_8 = 0;
            v2 = v3;
            rax = v3;
        }
        if ((int32_t)(v2 + a1->f0x868_32) > (int32_t)rax) {
            rax = (rax & 0xffffffffffffff00) | 1;
            if (a1->f0x5e0_8 != 0 || (v1 != NULL && v1->f0x8_16 < 2)) {
                return rax;
            }
            rax = 0;
            return rax;
        }
        v4 = sub_144b45010(a1);
        rax = (v4 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v4 != 0) {
            return rax;
        }
        v1 = (struct s_144b42790_32 *)a1->f0x528_64;
        if (v1 != NULL) {
            rax = (rax & 0xffffffffffffff00) | 1;
            if (a1->f0x5e0_8 != 0 || (v1 != NULL && v1->f0x8_16 < 2)) {
                return rax;
            }
            rax = 0;
            return rax;
        }
    }
    if (a1->f0x5e0_8 == 0) {
        rax = (rax & 0xffffffffffffff00) | 1;
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x380000) {
            return rax;
        }
    }
    v1 = NULL;
    goto L_b11;
}

void sub_144b42850(struct class_1466d8e00 *a1)
{
    *(uint128_t *)(((char *)((void *)a1)) + 1472) = *(uint128_t *)(((char *)((void *)a1)) + 576);
    return;
}

int8_t sub_144b42870(struct class_1466d8e00 *a1)
{
    int32_t v1, v4, v5, v12, v42;
    uint64_t v2, v9, v52;
    struct s_144b42870_32 *v3;
    void *v6, *v13, *v47, *v49;
    struct s_144b42870_33 *v7;
    uint128_t v8, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v34, v35, v36, v37, v40, v43, v44, v45, v46, v48, v50, v51;
    uint16_t v10;
    int32_t v11;
    struct class_1466d8e00 *v33;
    float v38, v39, v41;
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[48];

    v1 = a1->f0x220_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_144b42870_33 *)a1->f0x528_64;
    if (v7 == NULL) {
        return 0;
    }
    local_e8 = *(uint128_t *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 112);
    sub_144dc3790(&local_e8, &local_108);
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 1440);
    local_f8 = v8;
    v9 = sub_140650390(&local_108, &local_f8, v7, 3.4028235e38f);
    a1->f0x584_32 = v9;
    v10 = v7->f0x8_16;
    v11 = (uint64_t)v10 - 1;
    if ((uint32_t)v9 == (uint32_t)v11) {
        v12 = (uint32_t)v9 - 1;
        a1->f0x584_32 = v12;
        v9 = v12;
    }
    v13 = (void *)v7->f0x0_64;
    v14 = local_108;
    v15 = *(uint128_t *)(((char *)(v13)) + (uint64_t)(uint32_t)(v9 + 1) * 80);
    v16 = *(uint128_t *)(((char *)(v13)) + (uint64_t)(uint32_t)v9 * 80);
    v17 = v_fsub32x4(v15, v16);
    v18 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v16, v14), v17), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v24 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
    v25 = rcpps(v23);
    v26 = v_fcmp_olt32x4(v22, v24) & v_select32x4(v_fcmp_olt32x4(v24, v23), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v23, v25, u128(0xbf800000bf800000, 0xbf800000bf800000)), v25, v_fneg32x4(v25)), v22), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = *(uint128_t *)(((char *)((void *)a1)) + 576);
    if ((int32_t)v9 >= (int32_t)((uint32_t)v10 - 2)) {
        if ((uint8_t)movemask32x4(v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v26)) == 0) {
            v28 = rsqrtps(v23);
            v29 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v17), v17), v_fsub32x4(v14, v15)), 0, 0, 1, 2, 7);
            v30 = v_shuffle32x4(v27, v27, 1, 1, 5, 5);
            v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v30 ^ u128(0x8000000080000000, 0x8000000080000000), v32) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v33 = a1;
                for (;;) {
                    v33 = (struct class_1466d8e00 *)v33->f0x18_64;
                    if (v33 == NULL) break;
                    if ((v33->f0xd0_32 & 0x7ff) == 214) {
                        v33->f0x1ac_32 = a1->f0x338_32;
                        return 0;
                    }
                }
            }
            v27 = v_shuffle32x4(v27, v_fadd32x4(v32, v30), 0, 5, 2, 3);
        }
    }
    v34 = v_fmul32x4(v26, v17);
    v35 = v_fadd32x4(v34, v16);
    v36 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    *(uint128_t *)local_128 = v35;
    *(uint32_u *)&local_128[20] = v9;
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
    v39 = as_f32(rsqrtss(as_u32(v38)));
    v40 = v_shuffle32x4(v27, v27, 1, 1, 3, 3);
    v41 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v38) & as_u32(f32_fma(f32_fma(v39 * v39 * v38, -0.5f, 0.5f), v39, v39) * v38));
    *(float_u *)&local_128[16] = v41;
    if (f32_lessgreater(as_f32((uint32_t)v40), 0.0f) || f32_unordered(as_f32((uint32_t)v40), 0.0f)) {
        *(v256_u *)local_d8 = *(v256_u *)local_128;
        sub_144b44c90(a1->f0x260_8, v7, ((struct s_140b009e0_33 *)(local_d8)), v40, ((uint64_t)(local_128)));
        v42 = *(uint32_u *)&local_128[20];
        a1->f0x584_32 = v42;
        v41 = *(float_u *)&local_128[16];
        v9 = v42;
        v27 = v_shuffle32x4(v27, 0, 0, 5, 2, 3);
        v35 = *(uint128_t *)local_128;
    }
    sub_144b44eb0(v13, local_d8, (((int32_t)v9 < v11) & (v41 > 0.0f)) + (uint32_t)v9);
    v43 = *(uint128_t *)local_d8;
    v44 = *(uint128_t *)&local_d8[16];
    v45 = (uint32_t)v27;
    v46 = *(uint128_t *)&local_d8[32];
    *(uint128_t *)(((char *)((void *)a1)) + 1536) = v43;
    v47 = ((char *)((void *)a1)) + 1552;
    v48 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)v47 = v_shuffle32x4(v44, *(uint128_u *)v47, 0, 1, 2, 7);
    v49 = ((char *)((void *)a1)) + 1568;
    v50 = v_fadd32x4(v_fmuladd32x4(v46, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v44, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmuladd32x4(v43, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v35))), v8);
    *(uint128_t *)v49 = v_shuffle32x4(v46, *(uint128_u *)v49, 0, 1, 2, 7);
    v51 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v48, v48), v50));
    v52 = v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
    *(uint128_t *)(((char *)((void *)a1)) + 1584) = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), ((uint128_t)v52 << 64) | v52, 0, 1, 2, 4);
    return 1;
}

void sub_144b42d00(struct class_1466d8e00 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_144b42d00_32 *v2, *v6, *v9;
    void *v7;
    uint16_t v8;
    uint128_t v10, v12;
    uint64_t v11;
    uint8_t v13, v14;
    struct s_1446b02b0_0 *v15;
    struct s_1452e2b10_0 *v16;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[112];

    v1 = a1->f0x160_32;
    if ((v1 >> 19) & 1) {
        a1->f0x160_32 = v1 & 0xfff7ffff;
    }
    local_e8 = 0;
    *(uint64_u *)&local_a8[104] = 0;
    sub_145974420(((struct s_145974420_0 *)(local_a8)));
    v2 = (struct s_144b42d00_32 *)sub_144b44480(a1, &local_e8, local_e0, ((struct s_141c1e060_32 *)(local_a8)));
    v3 = a1->f0x160_32;
    if ((!((v3 >> 19) & 1) & (uint8_t)(uint64_t)v2) != 1) {
        if (!((v3 >> 19) & 1)) {
            v4 = v3;
            goto L_b15;
        }
        v4 = v3;
    } else {
        v5 = v3 | 0x80000;
        a1->f0x160_32 = v5;
        v4 = v5;
    }
    if (a1->f0x6ee_8 == 1) {
        v6 = (struct s_144b42d00_32 *)sub_144dd7540(*(uint32_u *)(local_e8 + 156));
        v7 = (void *)a1->f0x698_64;
        if (v7 == NULL) {
            if (v6 != NULL) {
                v8 = v6->f0x10_32;
                if ((((uint8_t)v8 & 0x20) != 0 && v6->f0x898_64 != 0) || ((v8 >> 11) & 1 && v6->f0x8e8_64 != 0)) goto L_b15;
            }
        } else {
            if (v6 == NULL) goto L_b15;
            if ((v6->f0x11_8 & 8) == 0) {
                v9 = NULL;
            } else {
                v9 = (struct s_144b42d00_32 *)v6->f0x8e8_64;
            }
            if (v9 == v7) goto L_b15;
        }
        if (!((v4 >> 18) & 1)) {
            a1->f0x160_32 = v4 | 0x40000;
            *(uint128_t *)&a1->f0x710_64 = *(uint128_u *)(((char *)((void *)a1)) + 1784);
            a1->f0x720_32 = a1->f0x708_32;
            a1->f0x723_32 = a1->f0x70b_32;
        }
        *(uint32_u *)local_b8 = 0;
        *(uint64_u *)&local_b8[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_b8)), 0.0);
        v10 = a1->f0x6f0_32;
        v11 = *(uint64_u *)&local_b8[8];
        *(uint32_u *)local_c8 = *(uint32_u *)local_b8;
        *(uint32_u *)&local_c8[4] = 0x3f000000;
        *(uint64_u *)&local_c8[8] = v11;
        sub_144b41170(((struct s_14183eea0_39 *)(a1)), ((struct s_144b41170_1 *)(local_c8)), 1, v10, 0);
        goto L_b24;
    }
L_b15:
    if ((v4 >> 18) & 1) {
        a1->f0x160_32 = v4 & 0xfffbffff;
        if (a1->f0x726_8 != 1) {
            sub_144b44560(a1);
        } else {
            v12 = a1->f0x720_32;
            v13 = a1->f0x725_8;
            v14 = a1->f0x724_8;
            *(uint64_u *)local_d8 = a1->f0x710_64;
            *(uint64_u *)&local_d8[8] = a1->f0x718_64;
            sub_144b41170(((struct s_14183eea0_39 *)(a1)), ((struct s_144b41170_1 *)(local_d8)), v14, v12, v13);
            a1->f0x726_8 = 0;
        }
    }
L_b24:
    v15 = (struct s_1446b02b0_0 *)local_e8;
    sub_144b44580(a1, a2, v15, ((struct s_1446aece0_0 *)(local_a8)));
    a1->f0x5f4_8 = (uint8_t)sub_144b44660(a1, v15);
    v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a8[104]));
    if (v16 != NULL) {
        sub_1452e2b10(v16, *(uint16_u *)&local_a8[96]);
    }
    return;
}

void sub_144b42f50(struct class_1466d8e00 *a1)
{
    float v1, v3, v5, v8, v9;
    struct s_144b42f50_33 *v2;
    void *v4;
    uint128_t v6, v7;
    uint8_t local_60[4];
    uint8_t local_5c[4];

    if (a1->f0x70e_8 != 1) {
        return;
    }
    v1 = a1->f0x728_f32;
    if (v1 == 0.0f) {
        return;
    }
    v2 = (struct s_144b42f50_33 *)sub_14529f3c0(((struct class_1462e6510 *)(a1->f0x10_64)), 0);
    v3 = a1->f0x540_f32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = ((char *)((void *)a1)) + 1784;
    v5 = f32_fma(v1, *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768), v3);
    if (a1->f0x548_32 == 0) {
        sub_1409c7a60(((struct s_140341340_1 *)(((char *)((void *)a1)) + 1344)), ~(uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f) & insert128(0x40400000, as_u32(f32_min_x86(3.0f, v5)), 0, 32));
    } else {
        a1->f0x540_f32 = v5;
        a1->f0x548_64 = 0x500000002;
    }
    v6 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 1344)), v2, local_60, 0, 0);
    v7 = sub_144e2d5a0(((struct s_140341340_1 *)(v4)), v2, local_5c, 0, 0);
    v8 = a1->f0x728_f32;
    v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v8 == 0.0f) & 0x3f800000));
    if (!(1e-6f >= v9 * (as_f32((uint32_t)v7) - as_f32((uint32_t)v6)))) {
        if (!(1e-6f >= v9 * (as_f32((uint32_t)v7) - *(float_u *)(((char *)(sub_144d9f7c0(v2->f0x9c_32))) + 5280)))) {
            return;
        }
    }
    *(uint128_t *)&a1->f0x540_32 = *(uint128_u *)v4;
    a1->f0x728_32 = 0;
    return;
}

void sub_144b43110(struct class_1466d8e00 *a1)
{
    uint8_t v1;
    void *v2;
    float v3, v7;
    uint32_t v4, v9, v10;
    struct s_144b43fb0_2 *v5;
    uint64_t v6, v8;
    uint8_t local_78[96];

    if ((uint8_t)sub_1401a7fc0(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x5f4_8, a1->f0x6ed_8) != 0) {
        v1 = a1->f0x693_8;
        v2 = ((char *)((void *)a1)) + 1640;
        sub_1443be9f0(((struct s_1443be9f0_0 *)(v2)));
        sub_1443beb20(((struct s_1443be9f0_0 *)(v2)));
        if (__builtin_expect(!!(v1 == 1), 1)) {
            v3 = a1->f0x688_f32;
            v4 = a1->f0x684_32;
            a1->f0x68c_f32 = f32_fma(a1->f0x68c_f32 - v3, *(float_u *)&g_14a94fe84, v3);
            a1->f0x688_32 = v4;
        }
        sub_144b436b0(a1, ((struct s_144b441e0_1 *)(v2)));
        sub_144b43800(a1, ((struct s_144b43800_1 *)(v2)));
        v5 = (struct s_144b43fb0_2 *)sub_14529f3c0(((struct class_1462e6510 *)(a1->f0x10_64)), 0);
        if (__builtin_expect(!!((uint8_t)sub_144b43950(((struct class_146628a10 *)(a1))) == 0), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_144b43980(a1, v5) != 0), 1)) {
                a1->f0x693_8 = 1;
                v6 = *(uint64_u *)&g_14ab56e38;
                *(uint64_u *)&local_78[12] = 0x471c4000bf800000;
                *(uint128_t *)&local_78[32] = 0;
                v7 = *(float_u *)&g_14a94fe7c;
                *(uint64_u *)&local_78[48] = 0xffffffff00000000;
                *(uint64_u *)&local_78[56] = 0xffffffffffffffff;
                *(uint16_u *)&local_78[64] = 1;
                *(uint32_u *)&local_78[92] = 0xffffffff;
                *(uint8_t *)&local_78[80] = 13;
                *(float_u *)&local_78[8] = v7 * 0.017453292f;
                *(uint64_u *)local_78 = v6;
                *(uint64_u *)&local_78[84] = 0xffffffff00000000;
                sub_144b43ad0(((struct s_14183eea0_39 *)(a1)), ((struct s_144b43ad0_1 *)(local_78)));
                return;
            }
        }
        v8 = sub_144b43950(((struct class_146628a10 *)(a1)));
        v9 = a1->f0x2b8_32;
        if (((v9 == 0) & (uint8_t)v8) != 1) {
            v10 = v9;
        } else if (!(a1->f0xd4_f32 > *(float_u *)&g_14a94fe90)) {
            v10 = 0;
        } else {
            if ((uint8_t)sub_144b43c70(a1, v5) != 0) {
                sub_144b43d90(((struct s_14183eea0_39 *)(a1)), 0, 0xffffffff, 0); return;
            }
            v10 = a1->f0x2b8_32;
        }
        a1->f0x693_8 = (v10 == 0) & (uint8_t)sub_144b43950(((struct class_146628a10 *)(a1)));
        return;
    }
    if ((uint8_t)sub_144b43950(((struct class_146628a10 *)(a1))) == 0 || a1->f0x2b8_32 != 0) {
        return;
    }
    sub_1443be9f0(((struct s_1443be9f0_0 *)(((char *)((void *)a1)) + 1640)));
    sub_144b43d90(((struct s_14183eea0_39 *)(a1)), 0, 0xffffffff, 0); return;
}

int8_t sub_144b43300(struct class_1466d8e00 *a1, struct s_144b43300_1 *a2)
{
    uint8_t v1;
    struct s_144b43300_32 *v2;
    uint32_t v3, v5, v6;
    struct s_144b43300_33 *v4;
    void *v7;
    uint64_t local_40;
    uint8_t local_38[32];

    if (*(uint8_t *)&g_14a94ff50 != 0 || (a1->f0x162_8 & 8) == 0) {
        v1 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_1456eb320)(((char *)((void *)a1)) + 2256, &g_14a94fe28, &g_14a94fe28);
        a1->f0xdc_8 = a1->f0xdc_8 + 1;
        local_40 = (uint64_t)a1;
        *(ptr_u *)local_38 = &local_40;
        *(ptr_u *)&local_38[8] = (void *)sub_144b43690;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
        sub_145bb0c70(((struct s_1402b1050_0 *)(((char *)((void *)a1)) + 2160)), 2, a2);
        v2 = (struct s_144b43300_32 *)sub_144f03110(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x50_32;
            if (v3 != 0x1ffff) {
                v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v5 = v3 & 0x1ffff;
                v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
                if ((~v6 & v4->f0x30_32) == 0) {
                    if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                        v7 = (void *)v4->f0x0_64;
                        if (v7 != NULL) {
                            a2 = ((struct s_1400016d0_33 *)(((char *)(v7)) + v5 * v4->f0x8_32));
                        }
                    }
                }
            }
        }
        sub_142ab16c0(((struct s_141761750_0 *)(((char *)((void *)a1)) + 2192)), a2);
        *(uint8_t *)&g_14a94ff50 = 1;
        v1 = 1;
    }
    return v1;
}

void sub_144b43430(struct class_1466d8e00 *a1)
{
    struct s_144fdb1c0_1 *v1;
    struct s_144b42640_0 *v2;
    void *v3;

    v1 = (struct s_144fdb1c0_1 *)sub_14529f3c0(((struct class_1462e6510 *)(a1->f0x10_64)), 0);
    v2 = (struct s_144b42640_0 *)a1->f0x650_64;
    if ((void *)v2 != v1) {
        v3 = ((char *)((void *)a1)) + 1608;
        sub_144b42640(v2);
        sub_144fdb1c0(((struct s_140c8d450_0 *)(v3)), v1);
    }
    sub_144b43630(a1); return;
}

void sub_144b43480(uint32_t a1, struct s_144b43480_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    struct s_144b43480_34 *v5;

    v1 = a2->f0x9c_32;
    if ((*(uint8_t *)(sub_144fa1860(v1) + 3658) & 4) == 0) {
        v2 = v1;
    } else if ((uint8_t)sub_140006170(a1) == 0) {
        v2 = v1;
    } else {
        v3 = sub_141453a40(a1);
        if ((uint32_t)v3 <= *(uint32_u *)&g_14a94fe9c) {
            v2 = v1;
        } else {
            v4 = sub_144fa1860(v1) + 3658;
            *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfb;
            v2 = a2->f0x9c_32;
        }
    }
    v5 = (struct s_144b43480_34 *)sub_144f12500(v2);
    if (v5 != NULL) {
        v5->f0x214_64 = v5->f0x214_64 | 0x420000000;
    }
    return;
}

void sub_144b43500(struct class_1466d8e00 *a1, struct s_144b43500_1 *a2)
{
    int32_t v1, v3, v4, v5, v11, v12, v13, v15, v17, v18;
    struct s_144b43500_33 *v2;
    uint8_t v6;
    uint64_t v7, v9, v14;
    uint32_t v8;
    void *v10, *v16;

    v1 = a1->f0x178_32;
    if (v1 < 0) {
        return;
    }
    v2 = (struct s_144b43500_33 *)a1->f0x528_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v1 + 3;
    v4 = (uint32_t)v2->f0x8_16 - 1;
    v5 = v3 >= v4 ? v4 : v3;
    if (v4 <= v1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        v6 = 0;
        v7 = (uint64_t)(uint32_t)v1 * 80 + 44;
        v8 = v1;
        for (;;) {
            v9 = v2->f0x0_64;
            if (v6 == 0) {
                sub_1455db994();
                v10 = (void *)*(uint64_t __seg_gs *)0x58;
                v6 = *(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            if ((*(uint8_t *)(v9 + v7 + 1) & 8) != 0) {
                sub_140916bc0(((struct s_140916bc0_0 *)(sub_144fa1860(a2->f0x9c_32)))); return;
            }
            v2 = (struct s_144b43500_33 *)a1->f0x528_64;
            v12 = (uint32_t)v2->f0x8_16 - 1;
            v11 = a1->f0x178_32 + 3;
            v13 = v8 + 1;
            if ((v11 >= v12 ? v12 : v11) <= v13) {
                return;
            }
            v7 = v7 + 80;
            v8 = v13;
        }
    }
    v14 = v2->f0x0_64 + (uint64_t)(uint32_t)v1 * 80;
    if ((*(uint8_t *)(v14 + 45) & 8) != 0) {
        sub_140916bc0(((struct s_140916bc0_0 *)(sub_144fa1860(a2->f0x9c_32)))); return;
    }
    v15 = v1 + 1;
    if (v5 <= v15) {
        return;
    }
    v16 = (void *)(v14 + 124);
    v17 = v15;
    do {
        if ((*(uint8_t *)(((char *)(v16)) + 1) & 8) != 0) {
            sub_140916bc0(((struct s_140916bc0_0 *)(sub_144fa1860(a2->f0x9c_32)))); return;
        }
        v18 = v17 + 1;
        v16 = ((char *)(v16)) + 80;
        v17 = v18;
    } while (v5 > v17);
    return;
}

void sub_144b43630(struct class_1466d8e00 *a1)
{
    struct s_144b43630_32 *v1;
    struct s_144b43630_33 *v2;
    struct s_144b43630_34 *v3;
    uint32_t v4;

    v1 = (struct s_144b43630_32 *)a1->f0x650_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144b43630_33 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_144b43630_34 *)v2->f0x11e8_64;
        if (v3 != NULL) {
            v4 = a1->f0x338_32;
            if (v3->f0x28f0_32 != v4) {
                v3->f0x28f0_32 = v4;
                v3->f0x28f4_32 = a1->f0x178_32;
            }
        }
    }
    return;
}

void sub_144b43690(void *a1)
{
    struct s_144b43690_32 *v1;

    v1 = ((struct s_140502f70_0 *)(*(ptr_u *)a1));
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    sub_141977760(((struct s_140a8efa0_0 *)(((char *)((void *)v1)) + 2256))); return;
}

void sub_144b436b0(struct class_1466d8e00 *a1, struct s_144b441e0_1 *a2)
{
    struct s_144b436b0_32 *v1, *v6, *v10;
    uint32_t v2, v4, v5, v8, v9, v16, v18, v19;
    struct s_144b436b0_33 *v3;
    struct s_144b436b0_34 *v7;
    struct s_144f02e30_0 *v11;
    struct s_144b436b0_35 *v12;
    void *v13, *v15, *v20;
    uint64_t v14;
    struct s_144b436b0_36 *v17;

    v1 = (struct s_144b436b0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144b436b0_33 *)sub_144f03110(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = v3->f0x50_32;
        if (__builtin_expect(!!(v5 == 0x1ffff), 0)) {
            v6 = NULL;
            v1 = v6 != NULL ? v6 : v1;
            v4 = v1->f0x9c_32;
        } else {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = v5 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) {
                v10 = NULL;
            } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v10 = NULL;
            } else {
                v10 = (struct s_144b436b0_32 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
            }
            v1 = v10 != NULL ? v10 : v1;
            v4 = v1->f0x9c_32;
        }
    }
    v11 = (struct s_144f02e30_0 *)sub_144f02de0(v4);
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_144b436b0_35 *)sub_144f02e30(v11, 0);
    if (v12 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e23ca0(v12->f0xe80_32, v1) == 0) {
        return;
    }
    v13 = ((char *)((void *)v12)) + 32;
    v14 = 0;
    v15 = ((char *)((void *)v12)) + 64;
    do {
        if ((uint8_t)sub_14415a510(v13, (uint32_t)v14) == 0) goto continue_b17;
        v16 = *(uint32_u *)v15;
        if (v16 == 0x1ffff) goto continue_b17;
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v18 = v16 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if ((~v19 & v17->f0x30_32) != 0) goto continue_b17;
        if ((v19 & 0x7fe0000) != (v16 & 0xfffe0000)) goto continue_b17;
        v20 = (void *)v17->f0x0_64;
        if (v20 != NULL) {
            sub_144b441e0(a1, a2, ((struct s_140001440_32 *)(((char *)(v20)) + v18 * v17->f0x8_32)));
        }
    continue_b17:
        v14 = v14 + 1;
        v15 = ((char *)(v15)) + 192;
    } while (v14 != 19);
    return;
}

void sub_144b43800(struct class_1466d8e00 *a1, struct s_144b43800_1 *a2)
{
    uint32_t v1;
    float v2, v3, v4, v5, v6, v8, v9, v10;
    uint128_t v7;

    v1 = a1->f0x160_32;
    if (!((v1 >> 19) & 1)) {
        return;
    }
    if (a1->f0x6ec_8 == 1) {
        a2->f0xc_32 = a1->f0x6e4_32;
    }
    v2 = a2->f0x1c_f32;
    v3 = a1->f0x574_f32;
    v4 = a1->f0x6c0_f32;
    v5 = a2->f0x20_f32;
    v6 = a2->f0x24_f32;
    v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v4), (uint128_t)as_u32(v4), (uint128_t)*(uint32_u *)&g_14a9502e0);
    if (!(v3 > v2) || !(v5 >= v3)) {
        if (!(v3 > v5) || !(v6 >= v3)) {
            if (v3 > v6) {
                a2->f0x29_8 = 1;
            }
        } else {
            a2->f0x0_f32 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < v5), (uint128_t)as_u32(v5), (uint128_t)as_u32(f32_min_x86(v6, v3)))) - v5) * (3.0f - as_f32((uint32_t)v7)) / (v6 - v5) + as_f32((uint32_t)v7);
            a2->f0x4_32 = v7;
            a2->f0x28_8 = 0;
            a2->f0x2a_8 = 1;
        }
    } else {
        v8 = a1->f0x6bc_f32;
        v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v8), (uint128_t)as_u32(v8), (uint128_t)*(uint32_u *)&g_14a9502dc));
        v10 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < v2), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(v5, v3)))) - v2) * (as_f32((uint32_t)v7) - v9) / (v5 - v2) + v9;
        if (v10 > a2->f0x0_f32) {
            a2->f0x0_f32 = v10;
            a2->f0x4_f32 = v9;
        }
    }
    if (!((v1 >> 18) & 1)) {
        a2->f0x8_32 = *(uint32_u *)&g_14a94fe80;
    }
    return;
}

int8_t sub_144b43950(struct s_144b43950_0 *a1)
{
    uint8_t v1;
    uint32_t v2;

    if (a1->f0x5e2_8 != 0) {
        v1 = 1;
    } else {
        v2 = ((int32_t)(a1->f0xd0_32 << 7) >> 25) - 7;
        if (__builtin_expect(!!(v2 > 2), 0)) {
            return 0;
        }
        v1 = a1->f0x1a8_32 == 0;
    }
    return v1;
}

int32_t sub_144b43980(struct class_1466d8e00 *a1, struct s_144b43fb0_2 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint128_t v2, v3, v4;
    float v5;
    uint8_t local_6c[4];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x691_8 != 0) {
        return v1;
    }
    if (a1->f0x692_8 != 0 || (a1->f0x162_8 & 4) != 0) {
        ((void (*)(FD_ANYARGS))sub_14267dfe0)((uint64_t)a1->f0x178_32 * 80 + *(uint64_u *)a1->f0x528_64,   &v2);
        v3 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.101f), 0, 32), u128(0x3dced9173dced917, 0x3dced9173dced917), insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v2))), 0, 32));
        *(uint32_u *)local_48 = v3;
        *(uint64_u *)&local_48[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_48)), v3);
        sub_144b43f10(((struct s_14183eea0_39 *)(a1)), ((struct s_14091a020_0 *)(local_58)), *(uint32_u *)local_48, *(uint32_u *)&local_48[8]);
        v4 = sub_144e2d5a0(((struct s_140341340_1 *)(local_58)), a2, local_68, 0, 0);
        if ((a1->f0x162_8 & 4) != 0 && *(float_u *)&g_14a94fe94 > as_f32((uint32_t)v4)) {
            return v1;
        }
        v5 = f32_min_x86(as_f32((uint32_t)v4) + -0.001f, *(float_u *)&g_14a94fe88);
        sub_144b43fb0(((struct s_14183eea0_39 *)(a1)), ((struct s_140341340_1 *)(local_68)), a2);
        if (v5 > as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_68)), a2, local_6c, 0, 0))) {
            return v1;
        }
    }
    return 0;
}

void sub_144b43ad0(struct s_144b43ad0_0 *a1, struct s_144b43ad0_1 *a2)
{
    uint8_t v1, v10;
    uint32_t v2, v7, v8, v9, v12, v13, v15, v16;
    struct s_144b43ad0_32 *v3;
    uint64_t v4, v6;
    struct s_144b43ad0_34 *v5;
    struct s_144b43ad0_33 *v11;
    v256_t v14;

    a1->f0x5e3_8 = 0;
    v1 = a2->f0x50_8;
    if (a1->f0x2d0_8 != v1) {
        a1->f0x2d0_8 = v1;
    }
    a1->f0x27c_32 = a2->f0x8_32;
    a1->f0x29c_32 = a2->f0xc_32;
    if (a1->f0x1a8_32 != 0) {
        a1->f0x1a8_32 = 0;
    }
    a1->f0x5e2_8 = 1;
    v2 = a1->f0x3b0_32;
    v3 = (struct s_144b43ad0_32 *)a2->f0x0_64;
    v4 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (((v2 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
        }
    } else {
        v6 = 0;
    }
    if (v6 != (uint64_t)v3) {
        if (v3 == NULL) {
            v9 = 0x1ffff;
        } else {
            v10 = v3->f0x30_8;
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
            v12 = (uint32_t)(((uint64_t)v3 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
        }
        a1->f0x3b0_32 = v9;
    }
    v13 = a2->f0x54_32;
    if (v13 != a1->f0x2b8_32) {
        a1->f0x2b8_32 = v13;
    }
    v14 = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 1120) = *(v256_u *)(((char *)((void *)a2)) + 48);
    *(v256_u *)(((char *)((void *)a1)) + 1104) = v14;
    v15 = a2->f0x58_32;
    if (a1->f0x3c8_32 != v15) {
        a1->f0x3c8_32 = v15;
    }
    a1->f0x42c_32 = a2->f0x10_32;
    v16 = a2->f0x5c_32;
    if (a1->f0x490_32 != v16) {
        a1->f0x490_32 = v16;
    }
    return;
}

int8_t sub_144b43c70(struct class_1466d8e00 *a1, struct s_144b43fb0_2 *a2)
{
    uint128_t v1, v2, v3, v5;
    float v4;
    uint8_t v6;
    uint8_t local_6c[4];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    if (a1->f0x691_8 == 0) {
        ((void (*)(FD_ANYARGS))sub_14267dfe0)((uint64_t)a1->f0x178_32 * 80 + *(uint64_u *)a1->f0x528_64,   &v1);
        v2 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.101f), 0, 32), u128(0x3dced9173dced917, 0x3dced9173dced917), insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v1))), 0, 32));
        *(uint32_u *)local_48 = v2;
        *(uint64_u *)&local_48[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_48)), v2);
        sub_144b43f10(((struct s_14183eea0_39 *)(a1)), ((struct s_14091a020_0 *)(local_58)), *(uint32_u *)local_48, *(uint32_u *)&local_48[8]);
        v3 = sub_144e2d5a0(((struct s_140341340_1 *)(local_58)), a2, local_68, 0, 0);
        v4 = f32_max_x86(f32_min_x86(as_f32((uint32_t)v3) + -0.001f, *(float_u *)&g_14a94fe8c), 0.0f);
        sub_144b43fb0(((struct s_14183eea0_39 *)(a1)), ((struct s_140341340_1 *)(local_68)), a2);
        v5 = sub_144e2d5a0(((struct s_140341340_1 *)(local_68)), a2, local_6c, 0, 0);
        v6 = as_f32((uint32_t)v5) > v4;
    } else {
        v6 = 0;
    }
    return v6;
}

void sub_144b43d90(struct s_144b43d90_0 *a1, uint8_t a2, uint32_t a3, int32_t a4)
{
    if (a1->f0x1a8_32 != (uint32_t)a4) {
        a1->f0x1a8_32 = a4;
    }
    a1->f0x5e2_8 = 0;
    a1->f0x5e3_8 = a4 < 1;
    if (a1->f0x2e8_8 != a2) {
        a1->f0x2e8_8 = a2;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 1104) = 0;
    a1->f0x460_64 = 0xffffffff00000000;
    a1->f0x468_64 = 0xffffffffffffffff;
    a1->f0x470_16 = 1;
    if (a3 == -1) {
        return;
    }
    sub_144b43e00(a1, a3); return;
}

void sub_144b43e00(struct s_144b43e00_0 *a1, int32_t a2)
{
    struct s_144b43e00_32 *v1;
    int32_t v2, v3;
    struct s_144b43e00_33 *v4;
    struct s_144b43e00_34 *v5;
    struct s_144b43e00_35 *v6;

    v1 = (struct s_144b43e00_32 *)a1->f0x528_64;
    if (v1 != NULL) {
        v2 = (uint32_t)v1->f0x8_16 - 1;
        v3 = a2 > -1 ? (a2 < v2 ? a2 : v2) : 0;
        if (a1->f0x178_32 != (uint32_t)v3) {
            a1->f0x178_32 = v3;
        }
    }
    sub_144b43e80(a1);
    v4 = (struct s_144b43e00_33 *)a1->f0x650_64;
    if (v4 != NULL) {
        v5 = (struct s_144b43e00_34 *)sub_144dd79f0(v4->f0x9c_32);
        if (v5 != NULL) {
            v6 = (struct s_144b43e00_35 *)v5->f0x11e8_64;
            if (v6 != NULL) {
                v6->f0x28f4_32 = a1->f0x178_32;
            }
        }
    }
    return;
}

void sub_144b43e80(struct s_144b43e80_0 *a1)
{
    struct s_14267e530_0 *v1;
    uint128_t v2, v4, v5;
    void *v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14267e530_0 *)a1->f0x528_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x10_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = *(uint128_t *)(((char *)((void *)a1)) + 1440);
            local_48 = *(uint128_t *)(((char *)(v3)) + 112);
            sub_144dc3790(&local_48, &local_38);
            v5 = local_38;
            local_68 = v4;
            local_58 = v5;
            ((uint128_t (*)(FD_ANYARGS))sub_14267e530)(v1, &local_58, &local_68,   &v2);
        }
    }
    a1->f0x56c_32 = v2;
    return;
}

void sub_144b43f10(struct s_144b43f10_0 *a1, struct s_144b43f10_1 *a2, uint128_t a3, uint32_t a4)
{
    uint128_t v1;

    if (a1->f0x70e_8 != 1) {
        if (a4 == 0) {
            v1 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.101f), 0, 32), u128(0x3dced9173dced917, 0x3dced9173dced917), insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)a3))), 0, 32));
            a2->f0x0_32 = v1;
            a2->f0x8_64 = 0x500000000;
            sub_1409c7a60(((struct s_140341340_1 *)(a2)), v1);
            a2->f0x4_32 = 0x3f000000;
        } else {
            a2->f0x0_f32 = f32_max_x86(as_f32((uint32_t)a3), 0.0f);
            a2->f0xc_32 = 5;
            a2->f0x4_64 = 0x23f000000;
        }
    } else {
        a2->f0x0_64 = a1->f0x540_64;
        a2->f0x8_64 = a1->f0x548_64;
    }
    return;
}

void sub_144b43fb0(struct s_144b43fb0_0 *a1, struct s_144b43fb0_1 *a2, struct s_144b43fb0_2 *a3)
{
    uint128_t v1, v2, v8, v9, v10, v12;
    uint32_t v3, v6, v7, v11;
    uint64_t v4;
    struct s_144b43fb0_32 *v5;
    float v13;
    uint8_t local_5c[4];
    uint8_t local_58[16];

    ((void (*)(FD_ANYARGS))sub_14267dfe0)((uint64_t)a1->f0x178_32 * 80 + *(uint64_u *)a1->f0x528_64,   &v1);
    v2 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.101f), 0, 32), u128(0x3dced9173dced917, 0x3dced9173dced917), insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v1))), 0, 32));
    *(uint32_u *)local_58 = v2;
    *(uint64_u *)&local_58[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_58)), v2);
    sub_144b43f10(a1, ((struct s_14091a020_0 *)(a2)), *(uint32_u *)local_58, *(uint32_u *)&local_58[8]);
    v3 = a1->f0x220_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = (struct s_144b43fb0_32 *)__clobbered_rcx;
    } else {
        v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                v7 = v5->f0x30_32;
                if ((v6 & v7) == v7 && v5->f0x0_64 != 0) {
                    if ((void *)&a1->f0x7dc_64 == a2) goto L_b12;
                    a2->f0x0_64 = a1->f0x7dc_64;
                    a2->f0x8_64 = a1->f0x7e4_64;
                    goto L_b12;
                }
            }
        }
    }
    if ((uint8_t)sub_1401a7fc0(((uint64_t)v5 & 0xffffffffffffff00) | a1->f0x5f4_8, a1->f0x6ed_8) != 0) {
        v8 = sub_144e2d5a0(a2, a3, local_5c, 0, 0);
        if (a1->f0x70e_8 != 1) {
            v9 = v8;
        } else {
            v9 = insert128(v8, as_u32(f32_max_x86(as_f32((uint32_t)v8), as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 1784)), a3, local_5c, 0, 0)))), 0, 32);
        }
        ((__regs_t (*)(FD_ANYARGS))sub_1443bea40)(((char *)((void *)a1)) + 1640, v9,   &v10);
        if (as_f32((uint32_t)v8) - as_f32((uint32_t)v10) > 1e-6f) {
            sub_1446ae5e0(a2, v10);
        }
    }
L_b12:
    if (__builtin_expect(!!(a2->f0x8_32 == 0), 0)) {
        v11 = *(uint32_u *)(*(uint64_u *)(((char *)(sub_144d9f7c0(a3->f0x9c_32))) + 5296) + 156);
        ((struct s_140c97140_16 * (*)(FD_ANYARGS))sub_140c97140)(v11,   &v12);
        v13 = f32_min_x86(a2->f0x0_f32, as_f32((uint32_t)v12));
        sub_1409c7a60(a2, ~(uint128_t)(uint32_t)-(int32_t)(v13 < 0.0f) & insert128(0x40400000, as_u32(f32_min_x86(3.0f, v13)), 0, 32)); return;
    }
    return;
}

void sub_144b441e0(struct class_1466d8e00 *a1, struct s_144b441e0_1 *a2, struct s_144b441e0_2 *a3)
{
    struct s_144b441e0_32 *v1;
    struct s_144b441e0_2 *v2, *v3;
    uint64_t v4;
    uint128_t v5, v10;
    float v6, v7, v8, v9, v11, v13, v14, v15;
    uint32_t v12;
    uint128_t local_38;

    v1 = (struct s_144b441e0_32 *)sub_144dd7540(a3->f0x9c_32);
    if (v1 == NULL || (v1->f0x11_8 & 8) == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_144b441e0_2 *)v1->f0x8e8_64;
    }
    v3 = v2 != NULL ? v2 : a3;
    v4 = sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v3->f0x9c_32) + 1632))), 242);
    if (v4 == 0) {
        return;
    }
    local_38 = *(uint128_t *)(v4 + 1440);
    ((float (*)(FD_ANYARGS))sub_144b44350)(a1->f0x528_64, v3, &local_38,   &v5);
    v6 = a2->f0x10_f32;
    v7 = a1->f0x6d4_f32;
    v8 = a2->f0x14_f32;
    v9 = a2->f0x18_f32;
    v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v7), (uint128_t)as_u32(v7), (uint128_t)*(uint32_u *)&g_14a951aec);
    if (!(as_f32((uint32_t)v5) > v6) || !(v8 >= as_f32((uint32_t)v5))) {
        if (!(as_f32((uint32_t)v5) > v8)) {
            return;
        }
        v11 = (3.0f - as_f32((uint32_t)v10)) * (as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < v8), 0, 32), (uint128_t)as_u32(v8), (uint128_t)as_u32(f32_min_x86(v9, as_f32((uint32_t)v5))))) - v8) / (v9 - v8) + as_f32((uint32_t)v10);
        if (!(v11 > a2->f0x0_f32)) {
            return;
        }
        v12 = as_u32(v11);
        v13 = as_f32((uint32_t)v10);
    } else {
        v14 = a1->f0x6d0_f32;
        v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v14), (uint128_t)as_u32(v14), (uint128_t)*(uint32_u *)&g_14a951ae8));
        v15 = (as_f32((uint32_t)v10) - v13) * (as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < v6), 0, 32), (uint128_t)as_u32(v6), (uint128_t)as_u32(f32_min_x86(v8, as_f32((uint32_t)v5))))) - v6) / (v8 - v6) + v13;
        v12 = as_u32(v15);
        if (!(v15 > a2->f0x0_f32)) {
            return;
        }
    }
    a2->f0x0_32 = v12;
    a2->f0x4_f32 = v13;
    return;
}

float sub_144b44350(struct s_14267e530_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v12;
    float v7;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)(((char *)(a2)) + 112);
        local_88 = v2;
        sub_144dc3790(&local_88, &local_68);
        v3 = *(uint128_t *)a3;
        local_a8 = 0;
        local_98 = v3;
        ((uint128_t (*)(FD_ANYARGS))sub_14267e530)(a1, &local_98, &local_a8,   &v4);
        local_b8 = v2;
        sub_144dc3790(&local_b8, &local_78);
        v5 = local_78;
        local_d8 = 0;
        local_c8 = v5;
        ((uint128_t (*)(FD_ANYARGS))sub_14267e530)(a1, &local_c8, &local_d8,   &v6);
        v7 = as_f32((uint32_t)v4) - as_f32((uint32_t)v6);
        v8 = insert128(v4, as_u32(v7), 0, 32);
        v9 = v_fsub32x4(local_68, v3);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < v7 * v7), 0, 32), insert128(v12, as_u32(f32_sqrt(as_f32((uint32_t)v12))), 0, 32), v8), v8);
    }
    return as_f32(v1);
}

int8_t sub_144b44480(struct class_1466d8e00 *a1, void *a2, void *a3, struct s_144b44480_3 *a4)
{
    struct s_144b44480_32 *v1;
    struct s_144b44480_33 *v2;
    void *v3, *v4;
    uint32_t v5;
    struct s_144b44480_34 *v6;
    v256_t v7, v8;
    uint64_t v9;
    uint8_t v10, v11;
    int32_t v12;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    *(ptr_u *)a2 = v1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_144b44480_33 *)sub_144da6540(v1->f0x9c_32);
    *(ptr_u *)a3 = ((char *)((void *)v2)) + 1488;
    if ((int32_t)v2->f0xa20_32 < 1) {
        return 0;
    }
    v3 = ((char *)((void *)a4)) + 96;
    v4 = ((char *)((void *)v2)) + 1568;
    v5 = 0;
    do {
        v6 = (struct s_144b44480_34 *)sub_1432e8e40(v4, v5);
        v7 = *(v256_u *)(((char *)((void *)v6)) + 32);
        v8 = *(v256_u *)(((char *)((void *)v6)) + 64);
        *(v256_u *)a4 = *(v256_u *)v6;
        *(v256_u *)(((char *)((void *)a4)) + 32) = v7;
        *(v256_u *)(((char *)((void *)a4)) + 64) = v8;
        if ((void *)v6 != a4) {
            sub_140019720(((struct s_140019720_0 *)(v3)), ((struct s_1400016d0_33 *)(v6->f0x68_64)));
        }
        a4->f0x70_32 = v6->f0x70_32;
        v9 = a4->f0x68_64;
        v10 = (v9 == a1->f0x10_64) & (v9 != 0);
        v11 = v10;
        if (v10 == 1) {
            return v11;
        }
        v12 = v5 + 1;
        v5 = v12;
    } while ((int32_t)v5 < (int32_t)v2->f0xa20_32);
    return v11;
}

int32_t sub_144b44560(void *a1)
{
    *(uint8_t *)(((char *)(a1)) + 1806) = 0;
    *(uint8_t *)(((char *)(a1)) + 1804) = 0;
    *(uint8_t *)(((char *)(a1)) + 1518) = 1;
    return 0;
}

void sub_144b44580(struct class_1466d8e00 *a1, void *a2, struct s_1446b02b0_0 *a3, struct s_1446b02b0_1 *a4)
{
    void *v1;
    uint128_t v2;
    uint128_t local_78;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    if ((a1->f0x162_8 & 8) != 0) {
        if ((uint8_t)sub_144b43950(((struct class_146628a10 *)(a1))) == 0) {
            local_5c = 0;
            sub_1446b02b0(a3, a4, &local_5c, &local_78, ((uint64_t)(local_38)));
        } else {
            local_58 = *(uint128_t *)(((char *)(a2)) + 112);
            sub_144dc3790(&local_58, &local_78);
        }
        v1 = (void *)sub_145478e80(a3, 0, 0);
        local_48 = local_78;
        ((float (*)(FD_ANYARGS))sub_144b44350)(a1->f0x528_64, v1, &local_48,   &v2);
        a1->f0x574_32 = v2;
        *(uint128_t *)(((char *)((void *)a1)) + 1456) = local_78;
    } else {
        a1->f0x574_32 = 0;
        *(uint128_t *)(((char *)((void *)a1)) + 1456) = 0;
    }
    return;
}

int8_t sub_144b44660(struct class_1466d8e00 *a1, void *a2)
{
    struct s_144b44660_32 *v1, *v19;
    uint32_t v2, v5, v6, v10, v12;
    uint64_t v3, v8, v17, v20, v41;
    struct s_144b44660_33 *v4;
    struct s_144b44660_34 *v7;
    uint8_t v9, v23, v24, v42, v43;
    uint16_t v11;
    void *v13, *v18;
    uint128_t v14, v15, v21, v22, v28, v30, v31, v32, v33, v34, v35, v38;
    struct s_144b44660_35 *v16;
    float v25, v26, v27, v29, v36, v37;
    int64_t v39;
    struct s_144b44660_36 *v40;
    uint8_t local_fc[4];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[12];

    v1 = (struct s_144b44660_32 *)a1->f0x528_64;
    if (v1 == NULL) {
        a1->f0x6ec_8 = 0;
        return 0;
    }
    v2 = a1->f0x220_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6 && v4->f0x0_64 != 0) {
                    a1->f0x6ec_8 = 0;
                    return 0;
                }
            }
        }
    }
    if (a1->f0x70e_8 != 0) {
        a1->f0x6ec_8 = 0;
        return 0;
    }
    if (*(uint8_t *)&g_14a950318 != 1) {
        a1->f0x6ec_8 = 0;
        return 0;
    }
    v7 = (struct s_144b44660_34 *)a1->f0x10_64;
    v8 = sub_144ef6280(v7->f0x9c_32);
    if (v8 == 0) {
        v9 = 1;
    } else if (*(int8_t *)(v8 + 34) < 0) {
        v9 = 0;
    } else {
        v9 = *(int8_t *)(v8 + 174) > -1;
    }
    v10 = v1->f0x8_32;
    v11 = v10 + ((uint16_t)v10 == 0);
    if (v9 == 0) {
        a1->f0x6ec_8 = 0;
        return 0;
    }
    v12 = a1->f0x178_32;
    if (v12 >= (uint32_t)v11 - 1) {
        a1->f0x6ec_8 = 0;
        return 0;
    }
    v13 = (void *)v1->f0x0_64;
    ((void (*)(FD_ANYARGS))sub_14267dfe0)(((char *)(v13)) + (uint64_t)v12 * 80,   &v14);
    if (!(as_f32((uint32_t)v14) > 0.0f) || (a1->f0x162_8 & 8) == 0) {
        a1->f0x6ec_8 = 0;
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_14267dfe0)(((char *)(v13)) + (uint64_t)(v12 + 1) * 80,   &v15);
    v16 = (struct s_144b44660_35 *)sub_14529f3c0(v7, 0);
    *(uint32_u *)local_88 = v15;
    *(uint32_u *)&local_88[8] = 0;
    sub_1409c7a60(((struct s_140341340_1 *)(local_88)), v15);
    sub_144b43f10(((struct s_14183eea0_39 *)(a1)), ((struct s_14091a020_0 *)(local_f8)), *(uint32_u *)local_88, *(uint32_u *)&local_88[8]);
    v17 = sub_140a422f0(sub_144e2d5a0(((struct s_140341340_1 *)(local_f8)), v16, local_fc, 0, 0));
    v18 = ((char *)(a2)) + 112;
    local_b8 = *(uint128_t *)v18;
    v19 = (struct s_144b44660_32 *)a1->f0x528_64;
    sub_144dc3790(&local_b8, local_98);
    local_c8 = 0;
    v20 = sub_140650390(local_98, &local_c8, v19, 3.4028235e38f);
    ((void (*)(FD_ANYARGS))sub_14267dfe0)((uint64_t)(uint32_t)v20 * 80 + v19->f0x0_64,   &v21);
    v22 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < 1.5f), 0, 32), u128(0x3fc000003fc00000, 0x3fc000003fc00000), insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v21))), 0, 32));
    v23 = (uint8_t)sub_140a422f0(v22);
    v24 = (v23 != 0) & ((uint8_t)v17 > v23);
    if (a1->f0x6ec_8 == 0 && v24 != 0) {
        v25 = a1->f0x6a0_f32;
        v26 = a1->f0x6a4_f32;
        v27 = a1->f0x6a8_f32;
        v28 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v27), (uint128_t)*(uint32_u *)&g_14a94fe5c, (uint128_t)as_u32(v27));
        v29 = a1->f0x6ac_f32;
        v30 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v29), (uint128_t)*(uint32_u *)&g_14a94fe60, (uint128_t)as_u32(v29));
        v31 = sub_14503ff50(v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v25), (uint128_t)*(uint32_u *)&g_14a94fe54, (uint128_t)as_u32(v25)), v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v26), (uint128_t)*(uint32_u *)&g_14a94fe58, (uint128_t)as_u32(v26)));
        v32 = sub_14503ff50(v28, v30);
        local_d8 = *(uint128_t *)v18;
        sub_144dc3790(&local_d8, local_f8);
        local_e8 = *(uint128_t *)(((char *)((void *)v16)) + 112);
        sub_144dc3790(&local_e8, &local_a8);
        v33 = v_fsub32x4(*(uint128_t *)local_f8, local_a8);
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
        v37 = as_f32(rsqrtss(as_u32(v36)));
        v38 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v36), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v37 * v37 * v36, -0.5f, 0.5f), v37, v37) * v36), 0, 32);
        v39 = (uint32_t)sub_144b44ad0(((struct class_1462e6510 *)(a1->f0x10_64)), v38);
        a1->f0x6d8_32 = v31;
        a1->f0x6dc_f32 = f32_fma(as_f32((uint32_t)v32), (float)v39, as_f32((uint32_t)v31));
        a1->f0x6e0_32 = v38;
        a1->f0x6e4_32 = v22;
        a1->f0x6e8_32 = a1->f0x178_32 + 1;
    }
    a1->f0x6ec_8 = v24;
    v40 = (struct s_144b44660_36 *)sub_144d9f7c0(v16->f0x9c_32);
    sub_141083180(v40->f0x8_64, ((struct s_140008a30_3 *)(local_f8)), ((struct s_140341340_1 *)(((char *)((void *)v40)) + 5264)), v40->f0x1318_32);
    v41 = sub_140a422f0(*(uint32_u *)&local_f8[4]);
    v42 = a1->f0x908_8;
    v43 = 1;
    if ((uint8_t)v41 == v42) {
        return v43;
    }
    a1->f0x909_8 = v42;
    a1->f0x908_8 = v41;
    return v43;
}

int32_t sub_144b44ad0(struct s_144b44ad0_0 *a1, float a2)
{
    uint32_t v1, v3, v5, v8, v9, v19;
    struct s_144b44ad0_32 *v2;
    struct s_144b44ad0_0 *v4, *v6, *v10;
    struct s_144b44ad0_33 *v7;
    struct s_144f02e30_0 *v11;
    struct s_144b44ad0_34 *v12;
    uint128_t v13, v20, v21, v22;
    struct s_144b44ad0_35 *v14;
    float v15;
    void *v16, *v18;
    uint64_t v17;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144b44ad0_32 *)sub_144f03110(v1);
    if (v2 == NULL) {
        v3 = v1;
        v4 = a1;
    } else {
        v5 = v2->f0x50_32;
        if (v5 == 0x1ffff) {
            v6 = NULL;
            v4 = v6 == NULL ? a1 : v6;
            v3 = v4->f0x9c_32;
        } else {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = v5 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) {
                v10 = NULL;
            } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v10 = NULL;
            } else {
                v10 = (struct s_144b44ad0_0 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
            }
            v4 = v10 == NULL ? a1 : v10;
            v3 = v4->f0x9c_32;
        }
    }
    v11 = (struct s_144f02e30_0 *)sub_144f02de0(v3);
    if (v11 == NULL) {
        return 0;
    }
    v12 = (struct s_144b44ad0_34 *)sub_144f02e30(v11, 0);
    if (v12 == NULL) {
        return 0;
    }
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_88, &local_98);
    if ((uint8_t)sub_144e23ca0(v12->f0xe80_32, v4) == 0) {
        return 0;
    }
    v13 = local_98;
    v14 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v15 = a2 * a2;
    v16 = ((char *)((void *)v12)) + 32;
    v17 = 0;
    v18 = ((char *)((void *)v12)) + 64;
    v19 = 0;
    do {
        if ((uint8_t)sub_14415a510(v16, (uint32_t)v17) != 0) {
            local_b8 = *(uint128_t *)(v14->f0x0_64 + (*(uint32_u *)v18 & 0x1ffff) * v14->f0x8_32 + 112);
            sub_144dc3790(&local_b8, &local_a8);
            v20 = v_fsub32x4(local_a8, v13);
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v19 = v19 + (v15 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))));
        }
        v17 = v17 + 1;
        v18 = ((char *)(v18)) + 192;
    } while (v17 != 20);
    return v19;
}

int8_t sub_144b44c90(uint8_t a1, struct s_144b44c90_1 *a2, struct s_144b44c90_2 *a3, uint128_t a4, uint64_t a5)
{
    struct s_144b44c90_32 *v1;
    float v2, v17, v19, v21, v24;
    int32_t v3;
    uint32_t v4, v9, v22;
    uint64_t v5;
    void *v6, *v23;
    uint16_t v7;
    uint128_t v8, v10, v11, v12, v13, v14, v15, v16, v18;
    uint8_t v20;
    uint128_t local_98;

    v1 = (struct s_144b44c90_32 *)a5;
    if (f32_lessgreater(as_f32((uint32_t)a4), 0.0f) || f32_unordered(as_f32((uint32_t)a4), 0.0f)) {
        if ((a1 & 1) != 0) {
            a4 = a4 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v2 = as_f32((uint32_t)a4) + a3->f0x10_f32;
        v3 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(a4, (uint32_t)-(int32_t)(v2 == 0.0f), 0, 32) & 0x3f800000)));
        v4 = insert128(a4, as_u32(v2), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (!f32_unordered(v2, v2)) {
            v5 = a3->f0x14_32;
            v7 = a2->f0x8_16;
            v6 = (void *)a2->f0x0_64;
            v8 = *(uint128_t *)(((char *)(v6)) + v5 * 80);
            do {
                v9 = v5 + (uint32_t)v3;
                if (v9 >= v7) break;
                v10 = *(uint128_t *)(((char *)(v6)) + (uint64_t)v9 * 80);
                v11 = v_fsub32x4(v10, v8);
                v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = rsqrtps(v14);
                v16 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15);
                v17 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v14)) & as_u32(as_f32((uint32_t)v16) * as_f32((uint32_t)v14)));
                if (v17 > as_f32(v4)) {
                    v18 = v4;
                    *(uint128_t *)v1 = v_fmuladd32x4(v_fcmp_olt32x4(0, v14) & v_fmul32x4(v16, v11), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v8);
                    v1->f0x14_32 = v5;
                    v19 = as_f32(v4) * (float)v3;
                    v20 = 1;
                    v1->f0x10_32 = as_u32(v19);
                    return v20;
                }
                v21 = as_f32(v4) - v17;
                v4 = as_u32(v21);
                v5 = v9;
                v8 = v10;
            } while (v21 >= 0.0f);
        }
        if (v3 < 1) {
            v22 = 0;
        } else {
            v22 = (uint32_t)a2->f0x8_16 - 1;
        }
        v1->f0x14_32 = v22;
        v23 = (void *)a2->f0x0_64;
        sub_144b44f90(v23, &local_98, v22);
        v24 = as_f32(v4) * (float)v3;
        *(uint128_t *)v1 = v_fmuladd32x4(local_98, v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0), *(uint128_u *)(((char *)(v23)) + (uint64_t)v22 * 80));
        v19 = v24;
        v20 = 0;
        v1->f0x10_32 = as_u32(v19);
        return v20;
    }
    *(v256_u *)v1 = *(v256_u *)a3;
    return 1;
}

void sub_144b44eb0(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_58;

    sub_144b44f90(a1, &local_58, a3);
    v1 = local_58;
    v2 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v3 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v4 = v_fmuladd32x4(v3, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v2, 0x3f800000));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4), 0x3f800000);
    *(uint128_t *)a2 = v9;
    *(uint128_t *)(((char *)(a2)) + 16) = v1;
    *(uint128_t *)(((char *)(a2)) + 32) = v_fmuladd32x4(v_fneg32x4(v2), v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), v3));
    return;
}

void sub_144b44f90(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6;

    v1 = a3 + (a3 == 0);
    v2 = v_fsub32x4(*(uint128_t *)(((char *)(a1)) + (uint64_t)v1 * 80), *(uint128_u *)(((char *)(a1)) + (uint64_t)(v1 - 1) * 80));
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v5), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2), 0x3f800000);
    return;
}

int32_t sub_144b45010(struct class_1466d8e00 *a1)
{
    struct s_144b45010_32 *v1;
    uint16_t v2;
    uint32_t v3, v4, v5, v9, v12, v14;
    uint8_t v6;
    struct s_144b45010_33 *v7;
    struct s_14267dfe0_0 *v8;
    uint128_t v10, v13;
    struct s_144b45010_34 *v11;
    uint128_t local_a8;
    uint8_t local_98[36];
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = (struct s_144b45010_32 *)a1->f0x528_64;
    v2 = v1->f0x8_16;
    if (!(0.0f > a1->f0x578_f32)) {
        v3 = a1->f0x178_32;
        *(uint32_u *)&local_98[20] = v3;
        sub_144b45260(a1, local_98, v3);
        *(uint32_u *)&local_98[16] = 0;
        v1 = (struct s_144b45010_32 *)a1->f0x528_64;
        sub_144b44c90(a1->f0x260_8, v1, ((struct s_140b009e0_33 *)(local_98)), a1->f0x578_32, ((uint64_t)(local_58)));
        v4 = a1->f0x580_32;
        v5 = *(uint32_u *)&local_58[20];
        a1->f0x864_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x868_32 = v4;
        v6 = 1;
    } else {
        v6 = 0;
        v5 = (uint64_t)v2 - 1;
    }
    a1->f0x86c_8 = v6;
    v7 = (struct s_144b45010_33 *)sub_14529f3c0(((struct class_1462e6510 *)(a1->f0x10_64)), 0);
    v8 = (struct s_14267dfe0_0 *)(v1->f0x0_64 + (uint64_t)v5 * 80);
    local_68 = *(uint128_t *)v8;
    sub_143543d10(((struct s_1400044d0_16 *)(&local_a8)), &local_68, v7, 0);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_a8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v9 = *(uint32_u *)(((char *)((void *)v8)) + 16);
        v10 = local_a8;
        *(ptr_u *)local_58 = local_98;
        *(ptr_u *)&local_58[8] = (void *)sub_1434e9a80;
        *(ptr_u *)local_98 = v7;
        *(ptr_u *)&local_58[16] = (void *)sub_1405591b0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        *(uint128_t *)&local_98[16] = v10;
        *(uint32_u *)&local_98[32] = v9;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
    }
    v11 = (struct s_144b45010_34 *)sub_144d9f7c0(v7->f0x9c_32);
    v12 = (uint32_t)v2 - 1;
    if (v5 != v12 || (a1->f0x160_8 & 0x20) != 0) {
        ((void (*)(FD_ANYARGS))sub_14267dfe0)(v8,   &v13);
    } else {
        *(uint64_u *)&local_98[8] = 2;
        *(uint64_u *)local_98 = 0x3f000000bf800000;
        sub_140e232d0(v11, 0x9072a713, 3, 0.0, 0, 0, ((uint64_t)(local_98)));
        *(uint32_u *)local_98 = 0;
        *(uint64_u *)&local_98[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_98)), 0.0);
        v11->f0x1490_32 = *(uint32_u *)local_98;
        v11->f0x1494_32 = 0x3f000000;
        v11->f0x1498_64 = *(uint64_u *)&local_98[8];
        v11->f0x14a0_32 = 0;
        v8 = NULL;
        v13 = 0;
    }
    v14 = ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(v5 == v12);
    sub_1409c7a00(((struct s_140030d60_0 *)(((char *)((void *)v11)) + 5296)), v13);
    return v14;
}

void sub_144b45260(struct class_1466d8e00 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint128_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = *(uint64_u *)a1->f0x528_64 + (uint64_t)a3 * 80;
    *(uint128_t *)a2 = *(uint128_t *)v1;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 1472);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 1440))) & 7) != 0) {
        *(uint128_t *)local_28 = *(uint128_t *)v1;
        *(uint32_u *)&local_28[20] = a3;
        *(uint32_u *)&local_28[16] = 0;
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 1440);
        local_48 = v2;
        sub_144b45310(a1, a2, ((struct s_140b009e0_33 *)(local_28)), ((struct s_140025f40_2 *)(&local_48)), ((uint64_t)(&local_38)));
    }
    return;
}

void sub_144b45310(struct class_1466d8e00 *a1, void *a2, struct s_144b44c90_2 *a3, struct s_144b45310_3 *a4, uint64_t a5)
{
    uint128_t v1, v6, v7;
    float v2;
    int32_t v3;
    uint64_t v4;
    void *v5;
    uint8_t local_88[32];
    uint8_t local_68[48];

    v1 = *(uint128_t *)a4;
    *(v256_u *)local_88 = *(v256_u *)a3;
    v2 = a4->f0x4_f32;
    if (v2 != 0.0f) {
        sub_144b44c90(a1->f0x260_8, ((struct s_1402811f0_34 *)(a1->f0x528_64)), a3, v2, ((uint64_t)(local_88)));
        v1 = v_shuffle32x4(v1, 0, 0, 5, 2, 3);
    }
    v3 = *(uint32_u *)&local_88[20];
    if (!(*(float_u *)&local_88[16] > 0.0f)) {
        v4 = (uint32_t)v3;
    } else {
        v4 = v3 + (uint32_t)(v3 < (int32_t)((uint32_t)*(uint16_u *)(a1->f0x528_64 + 8) - 1));
    }
    v5 = (void *)a5;
    if (f32_lessgreater(as_f32((uint32_t)v1), 0.0f) || f32_unordered(as_f32((uint32_t)v1), 0.0f)) {
        sub_144b44eb0(((void *)(*(uint64_u *)a1->f0x528_64)), local_68, v4);
        v6 = (uint32_t)v1;
        v7 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), *(uint128_u *)&local_68[32], v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), *(uint128_u *)&local_68[16], v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)local_68)));
    } else {
        v7 = 0;
    }
    *(uint128_t *)a2 = v_fadd32x4(v_fadd32x4(v7, *(uint128_u *)local_88), *(uint128_u *)v5);
    return;
}

void sub_144b45430(struct class_1466d8e00 *a1, void *a2)
{
    int32_t v1;
    uint8_t v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v12, v13, v14;
    struct s_144b45430_32 *v5;
    void *v8, *v9, *v17;
    struct s_144b45430_33 *v10;
    int16_t v11, v16;
    struct s_14542dfb0_0 *v15;

    a1->f0x5f2_8 = 0;
    v1 = a1->f0x580_32;
    if (v1 >= 0) {
        a1->f0x864_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x868_32 = v1;
        a1->f0x86c_8 = 1;
    }
    v2 = a1->f0x161_8 & 1;
    if (a1->f0x260_8 != v2) {
        a1->f0x260_8 = v2;
    }
    v3 = a1->f0x220_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                v7 = v5->f0x30_32;
                if ((v6 & v7) == v7 && v5->f0x0_64 != 0) {
                    sub_14181e5f0(((struct s_14181e5f0_0 *)(((char *)((void *)a1)) + 1888)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
                }
            }
        }
    }
    v8 = ((char *)((void *)a1)) + 2504;
    v9 = ((char *)((void *)a1)) + 256;
    if (a1->f0x9e0_64 != 0) {
        v10 = (struct s_144b45430_33 *)sub_1453b9a20(((struct class_1466dff70 *)(v8)));
        if (v10 != NULL) {
            v11 = a1->f0x9d8_16;
            if (v11 != 0) {
                v12 = 0;
                do {
                    sub_1453b5fd0(v10->f0x1790_32, ((void *)(v10->f0x1798_64)), *(uint32_u *)(a1->f0x9d0_64 + (v12 << 2)), a1->f0x9e0_64);
                    v12 = v12 + 1;
                } while (v11 != v12);
            }
        }
    }
    a1->f0x9d8_16 = 0;
    a1->f0x9e8_64 = (uint64_t)a2;
    a1->f0x9e0_64 = (uint64_t)v9;
    if (a1->f0x9da_16 == 0) {
        v13 = a1->f0x9d0_64;
        v14 = sub_144d9c140(4, 4);
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a1->f0x9da_16 = 1;
        a1->f0x9d0_64 = v14;
        if (a1->f0x9e0_64 == 0) {
            return;
        }
    }
    v15 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v8)));
    if (v15 == NULL) {
        return;
    }
    v17 = (void *)a1->f0x9d0_64;
    v16 = a1->f0x9d8_16;
    a1->f0x9d8_16 = v16 + 1;
    *(uint32_u *)(((char *)(v17)) + ((uint64_t)v16 << 2)) = 79;
    sub_1453b9a10(v15, 79, a1->f0x9e0_64); return;
}

void sub_144b45620(struct class_1466d8e00 *a1, struct s_144b45620_1 *a2)
{
    struct s_140650390_2 *v1;
    int32_t v2, v6;
    uint64_t v3, v8, v9;
    uint128_t v4, v7, v10, v11, v12, v13, v14;
    struct s_144b45620_32 *v5;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_140650390_2 *)a1->f0x528_64;
    if (v1 == NULL) {
        sub_144b51460(a1);
    } else {
        if ((a1->f0x160_8 & 2) == 0) {
            v2 = a1->f0x178_32;
            if (v2 != -1 && a1->f0x5f9_8 != 0) {
                v3 = v2;
                goto L_b5;
            }
        }
        local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v4 = sub_144dc3790(&local_a8, &local_68);
        v5 = (struct s_144b45620_32 *)sub_144e63d10(a2->f0x9c_32);
        v6 = a1->f0x57c_32;
        v7 = *(uint128_t *)(((char *)((void *)a1)) + 1440);
        local_78 = v_fsub32x4(local_68, v_shuffle32x4(v4, (uint128_t)*(uint32_u *)(v5->f0x928_64 + 40), -1, -1, 4, -1));
        local_b8 = v7;
        v8 = sub_140650390(&local_78, &local_b8, v1, v6);
        sub_144b43e00(((struct s_14183eea0_39 *)(a1)), (uint32_t)v8);
        v3 = a1->f0x178_32;
    L_b5:
        if ((uint8_t)sub_144b499b0(a1, a2, v3) == 0) {
            if ((uint8_t)sub_144b514c0(a1, a2) == 0) {
                v9 = 5;
            } else {
                v9 = 1;
            }
        } else {
            v9 = 3;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9);
    }
    if ((a1->f0x160_8 & 0x10) != 0) {
        local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_c8, &local_98);
        v10 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        local_88 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v_fmul32x4(v10, u128(0x42c8000042c80000, 0x42c8000042c80000)), local_98);
        sub_14060d1c0(((struct s_14060d1c0_0 *)(&local_68)), &local_88);
        sub_144b51540(((struct s_14183eea0_39 *)(a1)), ((struct s_14048a690_39 *)(&local_68)), a1->f0x320_8, -1.0f);
    }
    return;
}

void sub_144b457e0(struct class_1466d8e00 *a1, struct s_144b457e0_1 *a2)
{
    uint8_t v1;
    struct s_144b457e0_32 *v2, *v23;
    int32_t v3, v4, v5, v6, v18, v22, v33;
    void *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v26, v27, v28, v31;
    uint32_t v21, v32, v34, v35;
    uint64_t v24;
    uint16_t v25;
    float v29, v30;
    uint8_t local_108[24];
    uint8_t local_e8[24];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x5f9_8;
    v2 = (struct s_144b457e0_32 *)a1->f0x528_64;
    v3 = a1->f0x178_32;
    v4 = (uint32_t)v2->f0x8_16 - 1;
    v5 = v3 < v4 ? v3 : v4;
    if (a1->f0x4a8_32 != (uint32_t)v5) {
        a1->f0x4a8_32 = v5;
    }
    if ((v1 == 0 || (a1->f0x160_8 & 2) != 0) && v3 < v4) {
        if (v5 <= 0) {
            if (!(a1->f0x56c_f32 >= 0.0f)) goto L_b20;
        }
        v6 = v5 + 1;
        a1->f0x4a8_32 = v6;
        if (v3 >= 1 && v6 < v4) {
            local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_98, &local_58);
            v7 = (void *)v2->f0x0_64;
            v8 = local_58;
            v9 = *(uint128_t *)(((char *)(v7)) + (uint64_t)(uint32_t)v3 * 80);
            v10 = v_fsub32x4(v9, v8);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 2.25f) {
                v13 = *(uint128_t *)(((char *)(v7)) + (uint64_t)(uint32_t)(v3 - 1) * 80);
                v14 = v_fsub32x4(v9, v13);
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 0.0f) {
                    local_68 = v14;
                    local_b8 = v8;
                    local_a8 = v13;
                    if (as_f32((uint32_t)sub_144e9cad0(&local_a8, &local_68, &local_b8)) > 0.9f) {
                        a1->f0x4a8_32 = v5 + 2;
                    }
                }
                ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)(a2, 0,   &v17);
                if (as_f32((uint32_t)v17) > 1.501f) {
                    v18 = a1->f0x4a8_32;
                    if (v18 < (int32_t)((uint32_t)*(uint16_u *)(a1->f0x528_64 + 8) - 1)) {
                        sub_1406d8a30(&local_78, a2->f0x9c_32);
                        v19 = v_shuffle32x4(v_fmul32x4(v14, local_78), 0, 0, 1, 2, 7);
                        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > 0.5f) {
                            *(uint32_u *)&local_e8[20] = v18;
                            sub_144b45260(a1, local_e8, (uint32_t)v18);
                            *(uint32_u *)&local_e8[16] = 0;
                            if ((uint8_t)sub_144b44c90(a1->f0x260_8, ((struct s_1402811f0_34 *)(a1->f0x528_64)), ((struct s_140b009e0_33 *)(local_e8)), 4.0f, ((uint64_t)(local_108))) != 0) {
                                v21 = *(uint32_u *)&local_108[20];
                                if (a1->f0x4a8_32 != v21) {
                                    a1->f0x4a8_32 = v21;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b20:
    if ((int8_t)a1->f0x161_8 < 0) {
        v23 = (struct s_144b457e0_32 *)a1->f0x528_64;
        v22 = a1->f0x4a8_32;
        if (a1->f0x4c0_8 != 0) {
            v24 = (uint32_t)v22;
        } else {
            v25 = v23->f0x8_16;
            if (v22 >= (int32_t)((uint64_t)v25 - 1)) {
                v24 = (uint32_t)v22;
            } else {
                if ((uint8_t)sub_144ed25d0(a2->f0x9c_32) == 0) {
                    v26 = 0x40400000;
                } else {
                    local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_c8, &local_88);
                    sub_141f96150(((void *)(v23->f0x0_64)), v25, local_e8, &local_88, 0, 0xffffffff);
                    v27 = v_fsub32x4(local_88, *(uint128_u *)local_e8);
                    v28 = v_fmul32x4(v27, v27);
                    v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
                    v30 = as_f32(rsqrtss(as_u32(v29)));
                    v31 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v29), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v30 * v30 * v29, -0.5f, 0.5f), v30, v30) * v29), 0, 32);
                    v26 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < 10.0f), 0, 32), u128(0x4170000041700000, 0x4170000041700000), u128(0x40c0000040c00000, 0x40c0000040c00000));
                }
                *(uint32_u *)&local_e8[20] = v22;
                sub_144b45260(a1, local_e8, (uint32_t)v22);
                *(uint32_u *)&local_e8[16] = 0;
                v23 = (struct s_144b457e0_32 *)a1->f0x528_64;
                sub_144b44c90(a1->f0x260_8, v23, ((struct s_140b009e0_33 *)(local_e8)), v26, ((uint64_t)(local_108)));
                v32 = *(uint32_u *)&local_108[20];
                if (a1->f0x4a8_32 != v32) {
                    a1->f0x4a8_32 = v32;
                }
                v24 = v32;
            }
        }
    } else {
        v23 = (struct s_144b457e0_32 *)a1->f0x528_64;
        v24 = a1->f0x4a8_32;
    }
    v33 = v23->f0x8_16;
    if ((int32_t)v24 >= v33) {
        v34 = v33 - 1;
        a1->f0x4a8_32 = v34;
        v24 = v34;
    }
    v35 = (uint32_t)sub_144b4c7e0(a1, a2, v24);
    if (a1->f0x4a8_32 != v35) {
        a1->f0x4a8_32 = v35;
    }
    return;
}

int32_t sub_144b45be0(struct class_1466d8e00 *a1, struct s_144b45be0_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v3, v8, v12, v13;
    struct s_140650390_2 *v4;
    uint64_t v5, v6, v7, v9, v10, v14;
    struct s_144b45be0_32 *v11;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x4c0_8;
    if ((uint8_t)sub_144b49b00(a1, a2) == 0) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    if (__builtin_expect(!!(v1 == 0), 1)) {
        local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_48, local_38);
        v3 = a1->f0x57c_32;
        v4 = (struct s_140650390_2 *)a1->f0x528_64;
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 1440);
        v5 = sub_140650390(local_38, &local_58, v4, v3);
        sub_144b43e00(((struct s_14183eea0_39 *)(a1)), (uint32_t)v5);
        if ((int8_t)a1->f0x161_8 <= -1) {
            if (__builtin_expect(!!((uint8_t)sub_144b4b2b0(a1, a2) != 0), 0)) {
                a1->f0xca_8 = a1->f0xca_8 | 2;
                v6 = 5;
                goto L_b15;
            }
        }
    }
    if ((uint8_t)sub_144b50fe0(a1, a2) != 0) {
        sub_144b51180(a1, a2->f0x9c_32);
    }
    if (a1->f0x5e2_8 != 1) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    a1->f0xca_8 = a1->f0xca_8 | 2;
    a1->f0x5e2_8 = 0;
    if ((a1->f0x2d0_8 & 1) != 0) {
        v7 = 8;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    v8 = a1->f0x3b0_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (__builtin_expect(!!(v9 == 0x1ffff), 0)) {
        v10 = 7;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10);
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
    if (v11 == NULL) {
        v6 = 7;
    } else {
        v12 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
        if (((v12 >> 17) & 0x3ff) != v8 >> 22) {
            v6 = 7;
        } else {
            v13 = v11->f0x30_32;
            if (__builtin_expect(!!((v12 & v13) != v13), 1)) {
                v6 = 7;
            } else {
                if (v11->f0x0_64 != 0) {
                    v14 = 8;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v14);
                    v2 = 0;
                    sub_144ecf9b0();
                    return v2;
                }
                v6 = 7;
            }
        }
    }
L_b15:
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

void sub_144b45d60(uint32_t a1)
{
    struct s_144b45d60_32 *v1;
    struct s_144b45d60_33 *v2;

    v1 = (struct s_144b45d60_32 *)sub_144dd79f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_144b45d60_33 *)v1->f0x11e8_64;
        if (v2 != NULL) {
            v2->f0x276e_8 = 0;
        }
    }
    return;
}

void sub_144b45d90(struct class_1466d8e00 *a1, struct s_144b45d90_1 *a2)
{
    uint128_t v1;
    uint64_t v2, v3;
    uint8_t local_4f8[20];
    uint8_t local_4d8[164];
    uint8_t local_428[144];
    uint8_t local_398[864];

    if (sub_144dd79f0(a2->f0x9c_32) != 0) {
        v1 = *(uint32_u *)(*(uint64_u *)a1->f0x528_64 + (uint64_t)a1->f0x178_32 * 80 + 16);
        *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_4d8)));
        *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_4f8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_4d8)));
        v2 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_4d8[112] = 0;
        *(uint64_u *)&local_4d8[136] = v2;
        *(uint64_u *)&local_4d8[120] = 0;
        *(uint32_u *)&local_4d8[160] = 0xbf800000;
        *(uint32_u *)&local_4d8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_4f8)), v1);
        sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 1);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_8(((struct s_140003340_34 *)(local_4f8)), 0);
        sub_140f20540(((struct s_1403e5eb0_0 *)(sub_144dd79f0(a2->f0x9c_32))), ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 2352)), ((struct class_1461bf888 *)(local_428)));
        v3 = sub_144fa1860(a2->f0x9c_32) + 3658;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 4;
        if (a1->f0x398_32 != 0) {
            a1->f0x398_32 = 0;
        }
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
    }
    return;
}

void sub_144b45f00(struct class_1466d8e00 *a1, struct s_144b45f00_1 *a2)
{
    struct s_14529f360_0 *v1;
    uint64_t v2, v4;
    uint32_t v3, v6, v7;
    struct s_144b45f00_32 *v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (a1->f0x5e2_8 != 1) {
        if (v1 == NULL) {
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2352))) == 0) {
            sub_144ecf9b0(); return;
        }
        v2 = 5;
    } else {
        a1->f0x5e2_8 = 0;
        if ((a1->f0x2d0_8 & 1) != 0) {
            v2 = 8;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
            sub_144ecf9b0(); return;
        }
        v3 = a1->f0x3b0_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            v2 = 7;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
            sub_144ecf9b0(); return;
        }
        v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                v7 = v5->f0x30_32;
                if ((v6 & v7) == v7 && v5->f0x0_64 != 0) {
                    v2 = 8;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
                    sub_144ecf9b0(); return;
                }
            }
        }
        v2 = 7;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
    sub_144ecf9b0(); return;
}

void sub_144b45fe0(struct class_1466d8e00 *a1)
{
    uint32_t v1;
    uint32_t local_14;

    sub_140481510(&local_14);
    v1 = local_14;
    if (a1->f0x398_32 != v1) {
        a1->f0x398_32 = v1;
    }
    sub_144b4d800(a1);
    return;
}

void sub_144b46020(struct class_1466d8e00 *a1, struct s_144b46020_1 *a2)
{
    if ((uint8_t)sub_144b50d50(a1, a2->f0x9c_32) == 0) {
        sub_144b50dc0(a1);
        sub_144b50710(a1, a2, 0);
        sub_144b50e00(a1, a2->f0x9c_32);
    }
    sub_144b4d2c0(a1);
    sub_144b4f8e0(a1, a2, 1); return;
}

int32_t sub_144b46080(struct class_1466d8e00 *a1, struct s_144b4dfa0_1 *a2)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = sub_144b4dfa0(a1, a2);
    sub_144ecf9b0();
    return v1;
}

void sub_144b460b0(struct class_1466d8e00 *a1, struct s_144b4de90_1 *a2)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_144b4de90(a1, a2);
    sub_144ecf9b0(); return;
}

void sub_144b460e0(struct class_1466d8e00 *a1, struct s_144b460e0_1 *a2)
{
    struct s_144b460e0_32 *v1;
    struct s_141095310_0 *v2;
    struct s_1450cb0e0_0 *v3;
    uint64_t v4;
    uint8_t local_1a8[360];
    uint64_t local_40;

    v1 = (struct s_144b460e0_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141095310_0 *)v1->f0x11e8_64;
    if (v2 != NULL) {
        sub_144b490c0(a1, ((struct class_1466e16d8 *)(local_1a8)));
        sub_141095310(v2, ((struct s_141095310_1 *)(local_1a8)));
        v3 = (struct s_1450cb0e0_0 *)local_40;
        if (v3 != NULL) {
            sub_1450cb0e0(v3, &local_40);
        }
    }
    if (a1->f0x368_8 == 1) {
        sub_144b4d2c0(a1);
    }
    v4 = sub_144fa1860(a2->f0x9c_32) + 3658;
    *(uint8_t *)v4 = *(uint8_t *)v4 | 4;
    if (a1->f0x398_32 != 0) {
        a1->f0x398_32 = 0;
    }
    return;
}

void sub_144b46190(struct class_1466d8e00 *a1, struct s_144b46190_1 *a2)
{
    int32_t v1, v3;
    struct class_1466d8e00 *v2;
    bool v4;
    uint64_t v5;
    struct s_144b46190_35 *v6;
    struct s_144b46190_36 *v7;
    struct s_1450cb0e0_0 *v8;
    uint8_t local_1a8[360];
    uint64_t local_40;

    v1 = a1->f0x1a8_32;
    if (v1 < 1) {
        v2 = a1;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v3 = v1;
        } else {
            sub_1455db994();
            v3 = a1->f0x1a8_32;
        }
        v2 = (struct class_1466d8e00 *)f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772));
        v4 = (uint32_t)v3 == (uint32_t)(uint64_t)v2;
        a1->f0x1a8_32 = v3 - (uint32_t)(uint64_t)v2;
        if (v3 <= (int32_t)(uint64_t)v2) {
            if (!v4) {
                a1->f0x1a8_32 = 0;
            }
            a1->f0x5e3_8 = 1;
        }
    }
    if (a1->f0x368_8 == 1) {
        if (__builtin_expect(!!((uint8_t)sub_144b49f80(a1) != 0), 0)) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return;
        }
        v2 = (struct class_1466d8e00 *)__clobbered_rcx;
    }
    if (a1->f0x5e3_8 == 1) {
        if ((uint8_t)sub_1401a7fc0(((uint64_t)v2 & 0xffffffffffffff00) | a1->f0x5f4_8, a1->f0x6ed_8) != 0) {
            if ((uint8_t)sub_144b43c70(a1, a2) == 0) goto L_b18;
        }
        a1->f0x5e3_8 = 0;
        if (a1->f0x1a8_32 != 0) {
            a1->f0x1a8_32 = 0;
        }
        if (a1->f0x2e8_8 != 0) {
            v5 = 4;
        } else {
            a1->f0xca_8 = a1->f0xca_8 | 2;
            ((void (*)(FD_ANYARGS))sub_144b4d800)(a1, 4);
            v5 = 5;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
    }
L_b18:
    v6 = (struct s_144b46190_35 *)sub_144dd79f0(a2->f0x9c_32);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = (struct s_144b46190_36 *)v6->f0x11e8_64;
        if (v7 != NULL) {
            if (v7->f0x2a70_8 == 1) {
                if ((int32_t)v7->f0x2a20_32 < 0 || v7->f0x2a28_8 == 1) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v7)) + 0x2a30))) & 7) == 0 || (int32_t)v7->f0x2a4c_32 < 0 || (int32_t)v7->f0x2a44_32 < 0 || v7->f0x2a50_8 != 0) goto L_b29;
                }
            }
            sub_144b490c0(a1, ((struct class_1466e16d8 *)(local_1a8)));
            sub_141095310(v7, ((struct s_141095310_1 *)(local_1a8)));
            v8 = (struct s_1450cb0e0_0 *)local_40;
            if (v8 != NULL) {
                sub_1450cb0e0(v8, &local_40);
            }
        }
    }
L_b29:
    sub_144b4d980(a1, ((struct class_1462e6510 *)(a2)));
    sub_144b4daf0(a1, a2);
    return;
}

void sub_144b46360(struct class_1466d8e00 *a1, struct s_144b46360_1 *a2)
{
    uint32_t v1;
    struct s_144b46360_32 *v2;
    void *v3;
    uint32_t local_1c;

    sub_140481510(&local_1c);
    v1 = local_1c;
    if (a1->f0x398_32 != v1) {
        a1->f0x398_32 = v1;
    }
    v2 = (struct s_144b46360_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x11e8_64;
        if (v3 != NULL) {
            sub_1418159e0(((struct s_1418159e0_0 *)(((char *)(v3)) + 0x2910)));
        }
    }
    return;
}

void sub_144b463c0(struct class_1466d8e00 *a1)
{
    uint32_t v1, v4, v5, v16;
    uint64_t v2, v7, v11, v12, v13, v14, v17;
    struct s_144b463c0_32 *v3;
    void *v6, *v8, *v18, *v19;
    struct s_1450caf90_0 *v9;
    struct s_144b463c0_33 *v10;
    bool v15;
    uint8_t local_21;

    v1 = a1->f0x220_32;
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
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (uint32_t)v2 * v3->f0x8_32;
    local_21 = 0;
    v8 = ((char *)(v6)) + v7;
    v9 = (struct s_1450caf90_0 *)sub_144b4d300(a1, &local_21);
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v11 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
        v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
        v15 = v11 == v14;
        if (v11 == v14) {
            v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
            v17 = v10->f0x28_64 + v12;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
            v18 = (void *)v10->f0x0_64;
            if (v18 == NULL) break;
            v19 = ((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11;
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v19);
            }
            ((struct class_1466d9f80 *)((struct class_1466d9f80 *)v19))->ctor_2(((struct s_1400016d0_33 *)(v8)), -1.0f, v9, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v19)), 0);
            return;
        }
        v11 = v15 ? v11 : v14;
    }
    __trap("bp");
}

void sub_144b46510(struct class_1466d8e00 *a1, struct s_144b43fb0_2 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_144b46510_32 *v3;
    uint8_t local_2c[4];
    uint8_t local_28[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_144b4abf0(a1);
    v1 = a1->f0x220_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
        sub_144ecf9b0(); return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
        sub_144ecf9b0(); return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5) && v3->f0x0_64 != 0) {
        sub_144b497a0(((struct s_14183eea0_39 *)(a1)), local_28, a2);
        if (!(as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_28)), a2, local_2c, 0, 0)) > 0.155f)) {
            sub_144ecf9b0(); return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
    sub_144ecf9b0(); return;
}

void sub_144b465e0(struct class_1466d8e00 *a1, struct s_144b465e0_1 *a2)
{
    struct s_144b465e0_32 *v1;
    struct s_144b465e0_33 *v2;
    uint32_t v3, v17, v21, v22;
    v256_t v4, v5, v6, v26, v27, v28;
    struct s_1450cb0e0_0 *v7;
    uint16_t v8, v30;
    void *v9, *v12, *v23, *v33;
    uint64_t v10, v11, v16, v18, v24, v31, v32, v37, v38;
    struct s_1450cb0e0_0 *v13;
    struct s_141095310_0 *v14;
    struct s_1450cb0e0_0 *v15, *v36;
    struct s_145224ba0_1 *v19;
    struct s_144b465e0_34 *v20;
    float v25;
    struct s_1450cb0e0_0 *v29;
    struct s_1450cb0e0_0 *v34;
    struct s_1450cb0e0_0 *v35;
    uint8_t local_8e8[16];
    uint8_t local_8d8[16];
    uint128_t local_8c8;
    uint64_t local_8b8;
    uint8_t local_750[156];
    uint8_t local_6a8[232];
    uint64_t local_508;
    uint8_t local_500[20];
    uint8_t local_428[144];
    uint8_t local_398[20];
    uint8_t local_378[224];
    uint64_t local_230;

    v1 = (struct s_144b465e0_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_144b465e0_33 *)sub_144b4d7b0(((struct s_144b476b0_38 *)(a1->f0x528_64)), a1->f0x3c8_32);
        if (v2 == NULL) {
            v3 = (int32_t)a1->f0xd0_32 >> 25;
            if (__builtin_expect(!!(v3 - 1 > 1), 0)) {
                if (v3 == 9) {
                    sub_144b497a0(((struct s_14183eea0_39 *)(a1)), local_8e8, a2);
                    sub_144b45260(a1, local_8d8, a1->f0x3e0_32);
                    ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_8b8))->ctor(((struct s_140007b80_0 *)(local_8e8)), local_8d8);
                    sub_144b490c0(a1, ((struct class_1466e16d8 *)(local_398)));
                    *(uint32_u *)&local_750[152] = *(uint32_u *)&local_398[16];
                    sub_140792d60(((struct class_1464029b0 *)(local_6a8)), ((struct s_140792d60_1 *)(local_378)));
                    v4 = *(v256_u *)&local_378[132];
                    v5 = *(v256_u *)&local_378[176];
                    v6 = *(v256_u *)&local_378[192];
                    v7 = (struct s_1450cb0e0_0 *)local_230;
                    *(v256_u *)&local_6a8[112] = *(v256_u *)&local_378[112];
                    *(v256_u *)&local_6a8[132] = v4;
                    *(v256_u *)&local_6a8[176] = v5;
                    *(v256_u *)&local_6a8[192] = v6;
                    if (v7 != NULL) {
                        sub_1450cb0e0(v7, &local_230);
                    }
                    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_3();
                    sub_1419e18f0(((struct class_14641c458 *)(local_398)), 5, ((struct s_1403f7a80_1 *)(&local_8b8)));
                    sub_140f20540(v1, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
                    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 2352)), ((struct class_1461bf888 *)(local_428)));
                    if (a1->f0x410_8 == 0) {
                        a1->f0x410_8 = 1;
                    }
                    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
                    local_8b8 = (uint64_t)&g_1466e1680;
                    v8 = *(uint16_u *)&local_500[18];
                    if (v8 == 0) goto L_b32;
                    v9 = *(ptr_u *)&local_500[8];
                    v10 = (uint32_t)v8 << 3;
                    v11 = 0;
                    do {
                        v12 = ((char *)(v9)) + v11;
                        v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)v12));
                        if (v13 != NULL) {
                            sub_1450cb0e0(v13, v12);
                        }
                        v11 = v11 + 8;
                        *(uint64_u *)v12 = 0;
                    } while (v10 != v11);
                    goto L_b30;
                }
                if ((a1->f0x2d0_8 & 6) != 0) {
                    v14 = (struct s_141095310_0 *)v1->f0x11e8_64;
                    if (v14 == NULL) goto L_b41;
                    sub_144b490c0(a1, ((struct class_1466e16d8 *)(&local_8b8)));
                    sub_141095310(v14, ((struct s_141095310_1 *)(&local_8b8)));
                    v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_750));
                    if (v15 == NULL) goto L_b41;
                    v16 = (uint64_t)local_750;
                    sub_1450cb0e0(v15, ((void *)(v16)));
                    goto L_b41;
                }
            }
            v17 = a1->f0x3b0_32;
            v18 = (uint64_t)v17 & 0x1ffff;
            if (v18 == 0x1ffff) {
                v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
            } else {
                v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
                if (v20 == NULL) {
                    v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
                } else {
                    v21 = *(uint32_u *)(v20->f0x28_64 + (v18 << 2));
                    if (((v21 >> 17) & 0x3ff) != v17 >> 22) {
                        v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
                    } else {
                        v22 = v20->f0x30_32;
                        if ((v21 & v22) != v22) {
                            v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
                        } else {
                            v23 = (void *)v20->f0x0_64;
                            if (v23 == NULL) {
                                v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
                            } else {
                                v19 = ((struct s_1400016d0_33 *)(((char *)(v23)) + (uint32_t)v18 * v20->f0x8_32));
                            }
                        }
                    }
                }
            }
            *(ptr_u *)local_398 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_378)));
            *(ptr_u *)local_398 = (void *)&g_1466e16e8;
            *(uint32_u *)&local_398[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_378)));
            v24 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_378[112] = 0;
            *(uint64_u *)&local_378[136] = v24;
            *(uint64_u *)&local_378[120] = 0;
            *(uint32_u *)&local_378[160] = 0xbf800000;
            *(uint32_u *)&local_378[152] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_398)), 0);
            sub_141980e20(((struct class_1466e16d8 *)(local_398)), v19);
            sub_14087ac80(((struct class_1466e16d8 *)(local_398)), 0);
            v25 = a1->f0x27c_f32;
            if (v25 > 0.0f) {
                sub_14125bcc0(((struct class_1466e16d8 *)(local_398)), v25);
                sub_14092a020(((struct class_1466e16d8 *)(local_398)), 1.0f);
            }
            ((struct class_14641c458 *)((struct class_14641c458 *)&local_8b8))->ctor_8(((struct s_140003340_34 *)(local_398)), 0xffffffff);
            sub_140f20540(v1, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(&local_8b8)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 2352)), ((struct class_1461bf888 *)(local_428)));
            ((struct class_14641c458 *)((struct class_14641c458 *)&local_8b8))->dtor();
            goto L_b41;
        }
        sub_144b497a0(((struct s_14183eea0_39 *)(a1)), local_8e8, a2);
        local_8c8 = *(uint128_t *)v2;
        ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_8b8))->ctor(((struct s_140007b80_0 *)(local_8e8)), &local_8c8);
        *(uint32_u *)&local_6a8[228] = v2->f0x18_32;
        sub_144b490c0(a1, ((struct class_1466e16d8 *)(local_398)));
        *(uint32_u *)&local_750[152] = *(uint32_u *)&local_398[16];
        sub_140792d60(((struct class_1464029b0 *)(local_6a8)), ((struct s_140792d60_1 *)(local_378)));
        v26 = *(v256_u *)&local_378[132];
        v27 = *(v256_u *)&local_378[176];
        v28 = *(v256_u *)&local_378[192];
        v29 = (struct s_1450cb0e0_0 *)local_230;
        *(v256_u *)&local_6a8[112] = *(v256_u *)&local_378[112];
        *(v256_u *)&local_6a8[132] = v26;
        *(v256_u *)&local_6a8[176] = v27;
        *(v256_u *)&local_6a8[192] = v28;
        if (v29 != NULL) {
            sub_1450cb0e0(v29, &local_230);
        }
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_3();
        sub_1419e18f0(((struct class_14641c458 *)(local_398)), 5, ((struct s_1403f7a80_1 *)(&local_8b8)));
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 2352)), ((struct class_1461bf888 *)(local_428)));
        if (a1->f0x410_8 == 0) {
            a1->f0x410_8 = 1;
        }
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
        local_8b8 = (uint64_t)&g_1466e1680;
        v30 = *(uint16_u *)&local_500[18];
        if (v30 != 0) {
            v9 = *(ptr_u *)&local_500[8];
            v31 = (uint32_t)v30 << 3;
            v32 = 0;
            do {
                v33 = ((char *)(v9)) + v32;
                v34 = ((struct s_1400016d0_33 *)(*(ptr_u *)v33));
                if (v34 != NULL) {
                    sub_1450cb0e0(v34, v33);
                }
                v32 = v32 + 8;
                *(uint64_u *)v33 = 0;
            } while (v31 != v32);
        L_b30:
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
        }
    L_b32:
        v35 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_500));
        if (v35 != NULL) {
            sub_1450cb0e0(v35, local_500);
        }
        *(uint64_u *)local_500 = 0;
        v36 = (struct s_1450cb0e0_0 *)local_508;
        if (v36 != NULL) {
            v37 = (uint64_t)&local_508;
            sub_1450cb0e0(v36, ((void *)(v37)));
        }
    }
L_b41:
    v38 = sub_144fa1860(a2->f0x9c_32) + 3658;
    *(uint8_t *)v38 = *(uint8_t *)v38 | 4;
    if (a1->f0x398_32 != 0) {
        a1->f0x398_32 = 0;
    }
    if (a1->f0x3f8_32 != 0) {
        a1->f0x3f8_32 = 0;
    }
    sub_144b4d2c0(a1);
    return;
}

void sub_144b46c00(struct class_1466d8e00 *a1, struct s_144b46c00_1 *a2)
{
    int32_t v1, v2, v3, v13, v21, v22, v54;
    bool v4, v9, v30, v37;
    uint32_t v5, v11, v14, v17, v23, v26, v39, v44, v45, v55, v59, v60;
    struct s_144b46c00_35 *v6;
    struct s_144b46c00_36 *v7;
    struct s_144b46c00_37 *v8;
    uint8_t v10, v24, v25, v27, v34, v40;
    uint64_t v12, v20, v35, v36, v38, v41, v48, v51, v56;
    uint128_t v15, v18, v50;
    struct s_144b46c00_39 *v16;
    struct s_144b46c00_41 *v19;
    float v28, v32, v49;
    struct s_144b46c00_43 *v29;
    struct s_1450cb0e0_0 *v31;
    void *v33, *v46, *v53, *v61;
    struct s_145224ba0_1 *v42;
    struct s_144b46c00_45 *v43;
    struct s_140f20b70_0 *v47;
    struct s_144b46c00_38 *v52;
    struct s_145224ba0_1 *v57;
    struct s_144b46c00_46 *v58;
    uint64_t local_620;
    uint128_t local_618;
    uint128_t local_608;
    uint128_t local_5f8;
    uint8_t local_5e8[20];
    uint8_t local_5c8[164];
    uint8_t local_460[24];
    uint8_t local_448[144];
    uint128_t local_3b8;
    uint64_t local_250;
    uint8_t local_230[472];

    v1 = a1->f0x1a8_32;
    if (v1 >= 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v2 = v1;
        } else {
            sub_1455db994();
            v2 = a1->f0x1a8_32;
        }
        v3 = f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772));
        v4 = v2 == v3;
        a1->f0x1a8_32 = v2 - v3;
        if (v2 <= v3) {
            if (!v4) {
                a1->f0x1a8_32 = 0;
            }
            a1->f0x5e3_8 = 1;
        }
    }
    v5 = a2->f0x9c_32;
    v6 = (struct s_144b46c00_35 *)sub_144dd79f0(v5);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_144b46c00_36 *)sub_144d9f7c0(v5);
    v8 = (struct s_144b46c00_37 *)v6->f0x11e8_64;
    v9 = v7 == NULL;
    if (v9) {
        v10 = 0;
    } else if (!(0.101f > v7->f0x14a0_f32)) {
        v10 = 0;
    } else if (v8 == NULL || v8->f0x276b_8 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_14094e5d0(v7->f0x8_64) == 0), 0)) {
            v10 = 1;
            if (a1->f0x3f8_32 == 0) {
                v11 = *(uint32_u *)&g_14abbef40;
                if (v11 != 0) {
                    a1->f0x3f8_32 = v11;
                }
            }
        } else {
            v10 = 0;
        }
    } else {
        v10 = 0;
    }
    if (a1->f0x5e3_8 == 1) {
        if ((uint8_t)sub_1401a7fc0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x5f4_8, a1->f0x6ed_8) != 0) {
            if ((uint8_t)sub_144b43c70(a1, a2) == 0) goto L_b22;
        }
        if (((a1->f0x410_8 ^ 1) | v10) == 1) {
            a1->f0x5e3_8 = 0;
            if (a1->f0x1a8_32 != 0) {
                a1->f0x1a8_32 = 0;
            }
            if (a1->f0x2e8_8 == 1) {
                v12 = 4;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v12); return;
            }
            sub_144b4d800(a1);
            v13 = a1->f0xd0_32;
            if (((uint32_t)v13 & 0xfe000000) != 0x12000000) {
                a1->f0xca_8 = a1->f0xca_8 | 2;
            }
            if (a1->f0x410_8 != 1) {
                v14 = v13 >> 25;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v14 - 1 < 3 ? v14 : 5);
                if (a1->f0x970_32 == -1) {
                    return;
                }
                a1->f0x970_32 = 0xffffffff;
                return;
            }
            local_608 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v15 = sub_144dc3790(&local_608, &local_3b8);
            v16 = (struct s_144b46c00_39 *)sub_144e63d10(a2->f0x9c_32);
            v17 = a1->f0x57c_32;
            v18 = *(uint128_t *)(((char *)((void *)a1)) + 1440);
            v19 = (struct s_144b46c00_41 *)a1->f0x528_64;
            local_5f8 = v_fsub32x4(local_3b8, v_shuffle32x4(v15, (uint128_t)*(uint32_u *)(v16->f0x928_64 + 40), -1, -1, 4, -1));
            local_618 = v18;
            v20 = sub_140650390(&local_5f8, &local_618, v19, v17);
            sub_144b43e00(((struct s_14183eea0_39 *)(a1)), (uint32_t)v20);
            if (a1->f0x4a8_32 != (uint32_t)v20) {
                a1->f0x4a8_32 = v20;
            }
            if (a1->f0x260_8 != 1) {
                v21 = (uint32_t)v20 + 1;
                v22 = (uint32_t)*(uint16_u *)(a1->f0x528_64 + 8) - 1;
                v23 = v21 < v22 ? v21 : v22;
            } else {
                v23 = ((int32_t)v20 > 1 ? (uint32_t)v20 : 1) - 1;
            }
            if ((uint32_t)v20 != v23) {
                a1->f0x4a8_32 = v23;
            }
            if (a1->f0x4f0_8 == 0) {
                a1->f0x4f0_8 = 1;
            }
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
            return;
        }
    }
L_b22:
    if (a1->f0x410_8 == 1) {
        sub_144b4af50(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)), a2);
    }
    v24 = (uint8_t)sub_140fe2040(v6, 29);
    if (v24 == 0) {
        v25 = 0;
    } else if (v8->f0x2a70_8 != 1) {
        v25 = 0;
    } else if ((int32_t)v8->f0x2a20_32 < 0 || v8->f0x2a28_8 == 1) {
        v25 = 1;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v8)) + 0x2a30))) & 7) != 0 && (int32_t)v8->f0x2a4c_32 >= 0 && (int32_t)v8->f0x2a44_32 >= 0) {
            v25 = v8->f0x2a50_8;
        }
    } else {
        v25 = 0;
    }
    if (__builtin_expect(!!(!v9), 1)) {
        if ((v25 | ((uint8_t)sub_14094e5d0(v7->f0x8_64) ^ 1)) == 1) {
            if ((uint8_t)sub_144eea730(v7, 1, 0) != 0 || 0.101f > v7->f0x14a0_f32) {
                v26 = (uint32_t)sub_144b4d890(a1, a2);
                if (__builtin_expect(!!(v26 != -1), 1)) {
                    if ((v24 | (a1->f0x3c8_32 == -1)) == 0) {
                        if ((uint8_t)sub_1407fb410(v6, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2352))) == 0) {
                            if (v8->f0x276b_8 != 1) goto L_b58;
                            if ((uint8_t)sub_145156580(v8->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v8->f0x2760_8, a1->f0x970_32, a1->f0x988_32) == 0) goto L_b58;
                        }
                    }
                    if (a1->f0x3e0_32 != v26) {
                        a1->f0x3e0_32 = v26;
                    }
                    v12 = 9;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v12); return;
                }
            }
        }
    }
L_b58:
    v27 = a1->f0x2d0_8;
    if ((v27 & 6) != 0) {
        v28 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(a1->f0x3f8_32) * 0.001f;
        if (!(((v10 ^ 1) | !(v28 > 0.1f)) != 0)) {
            v32 = a1->f0x42c_f32;
            v33 = ((char *)((void *)a1)) + 2352;
            v34 = v28 > a1->f0x29c_f32;
                    if (__builtin_expect(!!(v29->f0x2a70_8 == 1), 0)) {
                *(ptr_u *)local_5e8 = (void *)&g_1466e16e8;
                sub_14087ac50(((struct class_1464029b0 *)(local_5c8)));
                *(ptr_u *)local_5e8 = (void *)&g_1466e16e8;
                *(uint32_u *)&local_5e8[16] = 0x471c4000;
                sub_1411f2c10(((struct class_1464029b0 *)(local_5c8)));
                v35 = *(uint64_u *)&g_14a955128;
                *(uint8_t *)&local_5c8[112] = 0;
                *(uint64_u *)&local_5c8[136] = v35;
                *(uint64_u *)&local_5c8[120] = 0;
                *(uint32_u *)&local_5c8[160] = 0xbf800000;
                *(uint32_u *)&local_5c8[152] = 0;
                sub_14087ac80(((struct class_1466e16d8 *)(local_5e8)), 0);
                sub_1411f2b40(((struct class_1466e16d8 *)(local_5e8)), v32);
                sub_14087ac80(((struct class_1466e16d8 *)(local_5e8)), 0);
                sub_14125bcc0(((struct class_1466e16d8 *)(local_5e8)), 0.7853982f);
                ((struct class_14641c458 *)((struct class_14641c458 *)&local_3b8))->ctor_8(((struct s_140003340_34 *)(local_5e8)), 0xffffffff);
                sub_140f20540(((struct s_1403e5eb0_0 *)(sub_144dd79f0(a2->f0x9c_32))), ((struct class_1461bf888 *)(local_448)), ((struct class_14641c458 *)(&local_3b8)));
                sub_140f20b70(((struct class_1461bf888 *)(v33)), ((struct class_1461bf888 *)(local_448)));
                v36 = (uint64_t)&local_3b8;
                ((struct class_14641c458 *)((struct class_14641c458 *)v36))->dtor();
            } else {
                local_620 = (uint64_t)v33;
                v37 = (v27 & 0x20) == 0;
                v38 = sub_1407fb410(v6, ((struct class_1461bf888 *)(v33)));
                if ((v37 | v34) == 1 && ((uint8_t)v38 | (a1->f0x410_8 ^ 1)) != 0) {
                    v39 = a1->f0x3b0_32;
                    v40 = (v27 >> 5) & v34;
                    v41 = (uint64_t)v39 & 0x1ffff;
                    if (v41 == 0x1ffff) {
                        v42 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
                    } else {
                        v43 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3))));
                        if (v43 == NULL) {
                            v42 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
                        } else {
                            v44 = *(uint32_u *)(v43->f0x28_64 + (v41 << 2));
                            if (((v44 >> 17) & 0x3ff) != v39 >> 22) {
                                v42 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
                            } else {
                                v45 = v43->f0x30_32;
                                if ((v44 & v45) != v45) {
                                    v42 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
                                } else {
                                    v46 = (void *)v43->f0x0_64;
                                    if (v46 == NULL) {
                                        v42 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
                                    } else {
                                        v42 = ((struct s_1400016d0_33 *)(((char *)(v46)) + (uint32_t)v41 * v43->f0x8_32));
                                    }
                                }
                            }
                        }
                    }
                    v47 = (struct s_140f20b70_0 *)local_620;
                    *(ptr_u *)local_5e8 = (void *)&g_1466e16e8;
                    sub_14087ac50(((struct class_1464029b0 *)(local_5c8)));
                    *(ptr_u *)local_5e8 = (void *)&g_1466e16e8;
                    *(uint32_u *)&local_5e8[16] = 0x471c4000;
                    sub_1411f2c10(((struct class_1464029b0 *)(local_5c8)));
                    v48 = *(uint64_u *)&g_14a955128;
                    *(uint8_t *)&local_5c8[112] = 0;
                    *(uint64_u *)&local_5c8[136] = v48;
                    *(uint64_u *)&local_5c8[120] = 0;
                    *(uint32_u *)&local_5c8[160] = 0xbf800000;
                    *(uint32_u *)&local_5c8[152] = 0;
                    sub_14087ac80(((struct class_1466e16d8 *)(local_5e8)), 0);
                    sub_141980e20(((struct class_1466e16d8 *)(local_5e8)), v42);
                    sub_14087ac80(((struct class_1466e16d8 *)(local_5e8)), 0);
                    if (v40 == 0) {
                        v49 = a1->f0x27c_f32;
                        if (!(v49 > 0.0f)) goto L_144b4744a;
                        v50 = (uint128_t)as_u32(v49);
                    } else {
                        v50 = 0x3f6a927f;
                    }
                    sub_14125bcc0(((struct class_1466e16d8 *)(local_5e8)), v50);
                    sub_14092a020(((struct class_1466e16d8 *)(local_5e8)), 0.5f);
                L_144b4744a:
                    ((struct class_14641c458 *)((struct class_14641c458 *)&local_3b8))->ctor_8(((struct s_140003340_34 *)(local_5e8)), 0xffffffff);
                    sub_140f20540(((struct s_1403e5eb0_0 *)(sub_144dd79f0(a2->f0x9c_32))), ((struct class_1461bf888 *)(local_448)), ((struct class_14641c458 *)(&local_3b8)));
                    sub_140f20b70(v47, ((struct class_1461bf888 *)(local_448)));
                    v51 = (uint64_t)&local_3b8;
                    ((struct class_14641c458 *)((struct class_14641c458 *)v51))->dtor();
                }
            }
        } else {
            if (a1->f0x410_8 == 0) {
                v29 = ((struct s_140280e60_34 *)(*(ptr_u *)(sub_144dd79f0(a2->f0x9c_32) + 4584)));
                if (v29 != NULL) {
                    if (v29->f0x2a70_8 == 1) {
                        v30 = (int32_t)v29->f0x2a20_32 < 0;
                        if (v30 || v29->f0x2a28_8 == 1) {
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v29)) + 0x2a30))) & 7) == 0 || (int32_t)v29->f0x2a4c_32 < 0 || (int32_t)v29->f0x2a44_32 < 0 || v29->f0x2a50_8 != 0) {
                                if (v30) goto L_b99;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                sub_1411e9410(v29, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
                                goto L_b99;
                            }
                        }
                    }
                    sub_144b490c0(a1, ((struct class_1466e16d8 *)(&local_3b8)));
                    sub_141095310(v29, ((struct s_141095310_1 *)(&local_3b8)));
                    v31 = (struct s_1450cb0e0_0 *)local_250;
                    if (v31 != NULL) {
                        sub_1450cb0e0(v31, &local_250);
                    }
                }
            }
        }
    }
L_b99:
    if ((v10 != 0 || a1->f0x410_8 == 0) && (a1->f0x2d0_8 & 8) != 0) {
        v52 = (struct s_144b46c00_38 *)a1->f0x10_64;
        v53 = (void *)sub_144f99170(v52->f0x9c_32);
        if (v53 != NULL) {
            v54 = a1->f0x9c0_32;
            if (v54 >= 0) {
                if ((uint8_t)sub_140d90500(v53, (uint32_t)v54) != 0) goto L_b113;
            }
        }
        v55 = a1->f0x3b0_32;
        v56 = (uint64_t)v55 & 0x1ffff;
        if (v56 == 0x1ffff) {
            v57 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
        } else {
            v58 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v55 >> 17) & 0x1f) << 3))));
            if (v58 == NULL) {
                v57 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
            } else {
                v59 = *(uint32_u *)(v58->f0x28_64 + (v56 << 2));
                if (((v59 >> 17) & 0x3ff) != v55 >> 22) {
                    v57 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
                } else {
                    v60 = v58->f0x30_32;
                    if ((v59 & v60) != v60) {
                        v57 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
                    } else {
                        v61 = (void *)v58->f0x0_64;
                        if (v61 == NULL) {
                            v57 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
                        } else {
                            v57 = ((struct s_1400016d0_33 *)(((char *)(v61)) + (uint32_t)v56 * v58->f0x8_32));
                        }
                    }
                }
            }
        }
        sub_1452a2590(((struct s_1452a2590_0 *)(local_5e8)));
        *(uint32_u *)&local_5c8[112] = 0xefe986a7;
        sub_145224ba0(((struct s_1401013c0_1 *)(local_5e8)), v57, 0);
        sub_14048acc0(((struct s_14048acc0_0 *)(&local_3b8)), 0, 95, ((struct s_14048acc0_3 *)(local_5e8)), 1);
        sub_1452a2530(v52, ((char *)((void *)a1)) + 2496, ((struct s_1401013c0_1 *)(&local_3b8)), 1);
        sub_1452a2430(local_230);
        sub_1452a2430(local_460);
    }
L_b113:
    sub_144b4d980(a1, ((struct class_1462e6510 *)(a2)));
    sub_144b4daf0(a1, a2);
    if (a1->f0x368_8 == 1) {
        if ((uint8_t)sub_144b49f80(a1) != 0) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
        }
    }
    return;
}

void sub_144b47620(struct class_1466d8e00 *a1)
{
    uint32_t v1, v3;
    struct s_144b47620_32 *v2;
    struct s_144b47620_34 *v4;
    void *v5;
    uint32_t local_14;

    if (a1->f0x410_8 != 0) {
        a1->f0x410_8 = 0;
    }
    sub_140481510(&local_14);
    v1 = local_14;
    if (a1->f0x398_32 != v1) {
        a1->f0x398_32 = v1;
    }
    v2 = (struct s_144b47620_32 *)a1->f0x10_64;
    sub_14541a710(v2->f0x9c_32, ((char *)((void *)a1)) + 2496, 0);
    v3 = *(uint32_u *)(((char *)(sub_14529f3c0(v2, 0))) + 156);
    v4 = (struct s_144b47620_34 *)sub_144dd79f0(v3);
    if (v4 != NULL) {
        v5 = (void *)v4->f0x11e8_64;
        if (v5 != NULL) {
            sub_1418159e0(((struct s_1418159e0_0 *)(((char *)(v5)) + 0x2910)));
        }
    }
    return;
}

void sub_144b476b0(struct class_1466d8e00 *a1, struct s_144b476b0_1 *a2)
{
    struct s_140f204e0_0 *v1;
    struct s_144b476b0_33 *v2;
    struct s_144b476b0_35 *v3;
    uint8_t v4;
    uint64_t v5, v6, v7, v8, v11, v17;
    bool v9;
    int32_t v10, v15;
    void *v12, *v13, *v18, *v19, *v22;
    struct s_144b476b0_37 *v14;
    struct s_144b476b0_38 *v16;
    uint128_t v20, v21;
    struct s_144b476b0_39 *v23;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[24];

    if (a1->f0x970_32 != -1) {
        a1->f0x970_32 = 0xffffffff;
    }
    v1 = (struct s_140f204e0_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_140f204e0(v1);
    }
    v2 = (struct s_144b476b0_33 *)a1->f0x20_64;
    if (((v2 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v2->f0xd0_32 & 0x7ff) != 341) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v4 = (a1->f0x208_8 << 5) + 1;
        v5 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0x1fffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v3->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v3->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (v5 == v8) {
                v10 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v11 = v3->f0x28_64 + v6;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v3->f0x30_32;
                v12 = (void *)v3->f0x0_64;
                if (v12 == NULL) break;
                v13 = ((char *)(v12)) + v3->f0x8_32 * (uint32_t)v5;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v13);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                local_7c = 128;
                local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_78, local_48);
                ((struct class_14665ade0 *)((struct class_14665ade0 *)v13))->ctor(local_48, 20.0f, v4, 0xbf800000, ((uint64_t)(&local_7c)), 0, 0, 0xbf800000);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v13)), 0);
                goto L_b18;
            }
            v5 = v9 ? v5 : v8;
        }
        __trap("bp");
    }
L_b18:
    v14 = (struct s_144b476b0_37 *)sub_144edb7b0(a2->f0x9c_32);
    if (v14 == NULL) {
        return;
    }
    v15 = a1->f0x3e0_32;
    v16 = (struct s_144b476b0_38 *)a1->f0x528_64;
    v17 = ((uint64_t)(sub_144b4d7b0(v16, v15)));
    if (v17 == 0) {
        v18 = (void *)v16->f0x0_64;
        sub_144b45260(a1, &local_58, v15);
        v19 = ((char *)(v18)) + (uint64_t)v15 * 80 + 40;
        v20 = local_58;
    } else {
        v19 = (void *)(v17 + 24);
        v20 = *(uint128_t *)v17;
    }
    v21 = *(uint32_u *)v19;
    v22 = ((char *)((void *)v14)) + 7024;
    local_68 = v20;
    sub_141c3c7e0(((struct s_14081c390_0 *)(v22)), 0, &local_68, v21, 0, 0);
    if ((a1->f0x163_8 & 0x20) != 0) {
        v23 = (struct s_144b476b0_39 *)sub_1409e4b60(((struct s_14081c390_0 *)(v22)), 0);
        if (v23 != NULL) {
            sub_140872980(((char *)((void *)a1)) + 1376, ((struct s_1400016d0_33 *)(v23->f0x8_64)));
        }
    }
    v14->f0x15b0_32 = 1;
    return;
}

void sub_144b47930(struct class_1466d8e00 *a1, struct s_144b47930_1 *a2)
{
    uint128_t v1, v4;
    struct s_144b47930_32 *v2;
    int32_t v3, v9;
    struct s_144b47930_34 *v5;
    uint64_t v6;
    int32_t v7, v8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[24];
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        if ((a1->f0xca_8 & 1) == 0 && a1->f0x5e3_8 != 1) {
            sub_144ecf9b0(); return;
        }
    }
    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v1 = sub_144dc3790(&local_88, &local_48);
    v2 = (struct s_144b47930_32 *)sub_144e63d10(a2->f0x9c_32);
    v3 = a1->f0x57c_32;
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 1440);
    v5 = (struct s_144b47930_34 *)a1->f0x528_64;
    local_58 = v_fsub32x4(local_48, v_shuffle32x4(v1, (uint128_t)*(uint32_u *)(v2->f0x928_64 + 40), -1, -1, 4, -1));
    local_98 = v4;
    v6 = sub_140650390(&local_58, &local_98, v5, v3);
    v7 = (uint32_t)v5->f0x8_16 - 1;
    v8 = ((int32_t)v6 < v7) + (uint32_t)v6;
    if (v8 >= v7) {
        v9 = v8;
    } else {
        *(uint32_u *)&local_38[20] = v8;
        sub_144b45260(a1, local_38, (uint32_t)v8);
        *(uint32_u *)&local_38[16] = 0;
        if ((uint8_t)sub_144b44c90(a1->f0x260_8, ((struct s_1402811f0_34 *)(a1->f0x528_64)), ((struct s_140b009e0_33 *)(local_38)), 3.0f, ((uint64_t)(local_78))) == 0) {
            v9 = v8;
        } else {
            v9 = *(uint32_u *)&local_78[20];
        }
    }
    if (a1->f0x4a8_32 != v9) {
        a1->f0x4a8_32 = v9;
    }
    if (a1->f0x4d8_8 == 0) {
        a1->f0x4d8_8 = 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    sub_144ecf9b0(); return;
}

void sub_144b47a80(struct class_1466d8e00 *a1, struct s_144b47a80_1 *a2)
{
    uint64_t v1;
    void *v2;
    struct s_144b47a80_32 *v3;

    if (a2 == NULL) {
        return;
    }
    v1 = ((uint64_t)(sub_144edb7b0(a2->f0x9c_32)));
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)(v1 + 7024);
    if ((a1->f0x163_8 & 0x20) != 0) {
        v3 = (struct s_144b47a80_32 *)sub_1409e4b60(((struct s_14081c390_0 *)(v2)), 0);
        if (v3 != NULL && a1->f0x560_64 != v3->f0x8_64) {
            return;
        }
    }
    sub_141b60820(((struct s_14081c390_0 *)(v2)), 0); return;
}

void sub_144b47af0(struct class_1466d8e00 *a1, uint32_t a2)
{
    struct s_14529f360_0 *v1;
    struct s_144b47af0_32 *v2;
    uint128_t v3;
    uint64_t v4;
    uint8_t local_4f8[20];
    uint8_t local_4d8[164];
    uint8_t local_428[144];
    uint8_t local_398[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2);
    if (v1 != NULL) {
        v2 = (struct s_144b47af0_32 *)a1->f0x528_64;
        v3 = *(uint32_u *)(v2->f0x0_64 + (uint64_t)((uint32_t)v2->f0x8_16 - 1) * 80 + 16);
        *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_4d8)));
        *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_4f8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_4d8)));
        v4 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_4d8[112] = 0;
        *(uint64_u *)&local_4d8[136] = v4;
        *(uint64_u *)&local_4d8[120] = 0;
        *(uint32_u *)&local_4d8[160] = 0xbf800000;
        *(uint32_u *)&local_4d8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_4f8)), v3);
        sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 1);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_8(((struct s_140003340_34 *)(local_4f8)), 0);
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 2352)), ((struct class_1461bf888 *)(local_428)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
    }
    return;
}

int32_t sub_144b47c20(struct class_1466d8e00 *a1, struct s_144b47c20_1 *a2)
{
    struct s_14529f360_0 *v1;
    uint32_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2352))) != 0) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
    }
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

void sub_144b47c70(struct class_1466d8e00 *a1, struct s_144b4c7e0_1 *a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_144b4c7e0(a1, a2, a1->f0x4a8_32);
    if (a1->f0x4a8_32 != v1) {
        a1->f0x4a8_32 = v1;
    }
    a1->f0x598_32 = 0;
    return;
}

int32_t sub_144b47cb0(struct class_1466d8e00 *a1, struct s_144b47cb0_1 *a2)
{
    uint32_t v1, v6, v10, v11, v13, v14, v16, v17, v20, v21, v28, v34, v48, v51, v52, v67, v71, v72;
    uint8_t v2, v5, v26, v32;
    int32_t v3, v4, v29, v30, v31, v35;
    uint64_t v7, v8, v27, v33, v37, v42, v49, v55, v66, v68, v69, v73;
    struct s_144b47cb0_33 *v9;
    void *v12, *v15, *v25, *v38;
    uint128_t v18, v19, v22, v39, v40, v56, v57, v60;
    struct s_144b47cb0_32 *v23, *v36, *v54;
    struct s_1405bd470_0 *v24;
    float v41, v53, v58, v59, v61, v62, v63, v64, v65;
    struct s_14047f650_0 *v43;
    struct s_144b47cb0_35 *v44;
    struct s_144b47cb0_36 *v45;
    struct s_144b47cb0_37 *v46;
    bool v47;
    struct s_144b47cb0_38 *v50;
    struct s_144b47cb0_39 *v70;
    uint32_t local_28c;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[16];
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[16];
    uint8_t local_1e8[20];
    uint8_t local_1c8[224];
    uint8_t local_e8[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_144b49b00(a1, a2) == 0), 0)) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    v2 = a1->f0x260_8;
    v3 = a1->f0x178_32;
    if (v2 == 0) {
        v4 = (uint32_t)*(uint16_u *)(a1->f0x528_64 + 8) - 1;
        v5 = v3 < v4;
    } else {
        v5 = v3 > 0;
    }
    v6 = a1->f0x220_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        v8 = 0;
    } else {
        v9 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v8 = 0;
        } else {
            v10 = v9->f0x30_32;
            v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
            v8 = (((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0;
        }
    }
    if (((v5 ^ 1) | (v8 != 0)) == 0) {
        v12 = ((char *)((void *)a2)) + 112;
        v13 = v3 + ((uint32_t)v2 ^ 1);
        local_248 = *(uint128_t *)v12;
        sub_144dc3790(&local_248, local_1f8);
        if ((uint8_t)sub_144b4c570(a1, local_1f8, v13, 1.5707964f) != 0) {
            v15 = *(ptr_u *)a1->f0x528_64;
            v14 = a1->f0x178_32;
            v16 = *(uint32_u *)(((char *)(v15)) + (uint64_t)v14 * 80 + 44);
            if ((v16 & 0x180) == 0) {
                if (((*(uint32_u *)(((char *)(v15)) + (uint64_t)v13 * 80 + 44) & 0x600000) | (v16 & 1)) == 0) {
                    local_258 = *(uint128_t *)v12;
                    v17 = (-(uint32_t)a1->f0x260_8 | 1) + v14;
                    sub_144dc3790(&local_258, local_1e8);
                    sub_144b45260(a1, &local_208, v17);
                    v18 = v_fsub32x4(*(uint128_t *)local_1e8, local_208);
                    v19 = v_fmul32x4(v18, v18);
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > 225.0f)) {
                        v20 = v17;
                    } else {
                        v21 = a1->f0x57c_32;
                        v22 = *(uint128_t *)(((char *)((void *)a1)) + 1440);
                        local_218 = *(uint128_t *)local_1e8;
                        v23 = (struct s_144b47cb0_32 *)a1->f0x528_64;
                        local_268 = v22;
                        v20 = (uint32_t)sub_140650390(&local_218, &local_268, v23, v21);
                    }
                    sub_144b43e00(((struct s_14183eea0_39 *)(a1)), v20);
                }
            }
        }
    }
    if ((uint8_t)sub_144b4a5d0(a1, a2, 0) != 0) {
        v24 = (struct s_1405bd470_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v24 != NULL) {
            v25 = ((char *)((void *)a1)) + 2352;
            if (__builtin_expect(!!((uint8_t)sub_140d49890(v24, ((struct class_1461bf888 *)(v25))) != 0), 1)) {
                v26 = a1->f0x260_8;
                v27 = sub_144b4a970(a1, a1->f0x4a8_32);
                v28 = a1->f0x4a8_32;
                if (v26 != 1) {
                    v29 = v28 + 1;
                    v30 = v29 > (int32_t)v27 ? (uint32_t)v29 : (uint32_t)v27;
                } else {
                    v31 = v28 - 1;
                    v30 = v31 < (int32_t)v27 ? (uint32_t)v31 : (uint32_t)v27;
                }
                v32 = a1->f0x260_8;
                v33 = sub_144b4a9d0(a1);
                if (v32 != 1) {
                    v34 = v30 < (int32_t)v33 ? (uint32_t)v30 : (uint32_t)v33;
                } else {
                    v34 = v30 > (int32_t)v33 ? (uint32_t)v30 : (uint32_t)v33;
                }
                local_28c = v34;
                sub_144b4aa20(a1, v28, v34, v32, 0, ((uint64_t)(&local_28c)));
                v35 = local_28c;
                if ((uint32_t)v35 != a1->f0x4a8_32) {
                    a1->f0x4a8_32 = v35;
                    v36 = (struct s_144b47cb0_32 *)a1->f0x528_64;
                    v37 = (uint64_t)(uint32_t)v35 * 80;
                    v38 = (void *)v36->f0x0_64;
                    if (v35 >= (int32_t)((uint32_t)v36->f0x8_16 - 1)) {
                        v39 = *(uint32_u *)(((char *)(v38)) + v37 + 16);
                    } else {
                        v40 = v_fsub32x4(*(uint128_t *)(((char *)(v38)) + (uint64_t)(uint32_t)(v35 + 1) * 80), *(uint128_u *)(((char *)(v38)) + v37));
                        v39 = sub_144f7b090(v40, v_shuffle32x4(v40, v40, 1, 1, 3, 3));
                    }
                    if (a1->f0x260_8 == 1) {
                        v41 = as_f32((uint32_t)v39) + 3.1415927f;
                        v39 = v_select32x4(insert128(v39, (uint32_t)-(int32_t)(v41 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v39) + 6.2831855f), insert128(v39, as_u32(v41), 0, 32), insert128(v39, as_u32(as_f32((uint32_t)v39) + 9.424778f), 0, 32)), insert128(v39, as_u32(as_f32((uint32_t)v39) + -3.1415927f), 0, 32));
                    }
                    *(ptr_u *)local_1e8 = (void *)&g_1466e16e8;
                    sub_14087ac50(((struct class_1464029b0 *)(local_1c8)));
                    *(ptr_u *)local_1e8 = (void *)&g_1466e16d8;
                    *(uint8_t *)&local_1c8[176] = 0;
                    *(uint32_u *)&local_1c8[180] = 0x3f800000;
                    *(uint8_t *)&local_1c8[192] = 0;
                    *(uint64_u *)&local_1c8[208] = 0x3f3333333ecccccd;
                    *(uint64_u *)&local_1c8[216] = 0x4234000041a00000;
                    *(uint32_u *)&local_1e8[16] = 0x471c4000;
                    sub_1411f2c10(((struct class_1464029b0 *)(local_1c8)));
                    v42 = *(uint64_u *)&g_14a955128;
                    *(uint8_t *)&local_1c8[112] = 0;
                    *(uint64_u *)&local_1c8[136] = v42;
                    *(uint64_u *)&local_1c8[120] = 0;
                    *(uint32_u *)&local_1c8[160] = 0xbf800000;
                    *(uint32_u *)&local_1c8[152] = 0;
                    *(uint8_t *)&local_1c8[176] = 0;
                    *(uint8_t *)&local_1c8[192] = 0;
                    sub_14087ac80(((struct class_1466e16d8 *)(local_1e8)), 1);
                    sub_1411f2b40(((struct class_1466e16d8 *)(local_1e8)), v39);
                    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_e8))->ctor_5();
                    sub_1405bd7f0(v24, ((struct s_140003340_34 *)(local_1e8)), ((struct class_1461bf888 *)(local_e8)));
                    sub_144b45260(a1, local_228, a1->f0x4a8_32);
                    sub_1405bd470(v24, local_228, 0, ((struct class_1461bf888 *)(v25)));
                    v43 = (struct s_14047f650_0 *)sub_145418c10(v24, ((struct class_1461bf888 *)(v25)));
                    if (v43 != NULL) {
                        v44 = (struct s_144b47cb0_35 *)sub_14047f650(v43, 0xffffffff);
                        if (v44 != NULL) {
                            v44->f0x2fd_8 = (uint8_t)sub_144b4d240(a1, a1->f0x4a8_32);
                        }
                    }
                }
            }
        }
    }
    v45 = (struct s_144b47cb0_36 *)sub_144dd79f0(a2->f0x9c_32);
    if (v45 != NULL) {
        v46 = (struct s_144b47cb0_37 *)v45->f0x11e8_64;
        v47 = v46 == NULL;
        if (!v47) {
            v46->f0x934_32 = 250;
        }
        if (a1->f0x5ee_8 == 0 && a1->f0x70e_8 == 0) {
            v48 = a1->f0x220_32;
            v49 = (uint64_t)v48 & 0x1ffff;
            if (v49 != 0x1ffff) {
                v50 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v48 >> 17) & 0x1f) << 3))));
                if (v50 != NULL) {
                    v51 = *(uint32_u *)(v50->f0x28_64 + (v49 << 2));
                    if (((v51 >> 17) & 0x3ff) == v48 >> 22) {
                        v52 = v50->f0x30_32;
                        if ((v51 & v52) == v52 && v50->f0x0_64 != 0) goto L_b52;
                    }
                }
            }
            sub_144b497a0(((struct s_14183eea0_39 *)(a1)), local_1e8, a2);
            v53 = as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_1e8)), a2, local_e8, 0, 0));
            if (v53 > 1.0f) {
                local_278 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_278, &local_238);
                v54 = (struct s_144b47cb0_32 *)a1->f0x528_64;
                local_288 = *(uint128_t *)(((char *)((void *)a1)) + 1440);
                v55 = sub_140650390(&local_238, &local_288, v54, 3.4028235e38f);
                sub_144b45260(a1, local_1e8, (uint32_t)v55);
                v56 = v_fsub32x4(local_238, *(uint128_u *)local_1e8);
                v57 = v_fmul32x4(v56, v56);
                v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
                v59 = as_f32(rsqrtss(as_u32(v58)));
                v60 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v58), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v59 * v59 * v58, -0.5f, 0.5f), v59, v59) * v58), 0, 32);
                if (f32_lessgreater(as_f32((uint32_t)v60), 0.0f) || f32_unordered(as_f32((uint32_t)v60), 0.0f)) {
                    v61 = as_f32((uint32_t)v60) * 0.2f;
                    v62 = as_f32((uint32_t)(~insert128(v60, (uint32_t)-(int32_t)(v61 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v61)), 0, 32)));
                } else {
                    v62 = 0.0f;
                }
                if (!v47) {
                    if (__builtin_expect(!!(v53 >= 3.0f), 0)) {
                        v63 = v53 + -1.0f;
                    } else {
                        v63 = v53;
                    }
                    v64 = f32_max_x86(1.0f, as_f32((uint32_t)v_select32x4(insert128(0x40400000, (uint32_t)-(int32_t)(3.0f <= v53), 0, 32), u128(0xbfc00000bfc00000, 0xbfc00000bfc00000), u128(0xbf000000bf000000, 0xbf000000bf000000))) + v53);
                    v65 = f32_fma(f32_max_x86(1.0f, v63) - v64, 1.0f - v62, v64);
                    *(float_u *)local_e8 = v65;
                    *(uint64_u *)&local_e8[8] = 0x500000000;
                    sub_1409c7a60(((struct s_140341340_1 *)(local_e8)), insert128(0x3f800000, as_u32(v65), 0, 32));
                    *(uint32_u *)&local_e8[4] = 0x3f000000;
                    sub_140904a20(((struct s_140280e60_34 *)(v46)), ((struct s_1409027d0_1 *)(local_e8)), 1);
                }
            }
        }
    }
L_b52:
    if (a1->f0x5e2_8 != 1) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    a1->f0xca_8 = a1->f0xca_8 | 2;
    a1->f0x5e2_8 = 0;
    if ((a1->f0x2d0_8 & 1) != 0) {
        v66 = 8;
    } else {
        v67 = a1->f0x3b0_32;
        v68 = (uint64_t)v67 & 0x1ffff;
        if (v68 == 0x1ffff) {
            v69 = 7;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v69);
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
        v70 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v67 >> 17) & 0x1f) << 3))));
        if (v70 == NULL) {
            v66 = 7;
        } else {
            v71 = *(uint32_u *)(v70->f0x28_64 + (v68 << 2));
            if (((v71 >> 17) & 0x3ff) != v67 >> 22) {
                v66 = 7;
            } else {
                v72 = v70->f0x30_32;
                if (__builtin_expect(!!((v71 & v72) != v72), 1)) {
                    v66 = 7;
                } else {
                    if (v70->f0x0_64 != 0) {
                        v73 = 8;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v73);
                        v1 = 0;
                        sub_144ecf9b0();
                        return v1;
                    }
                    v66 = 7;
                }
            }
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v66);
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}

void sub_144b484a0(struct class_1466d8e00 *a1)
{
    if (a1->f0x520_8 != 0) {
        a1->f0x520_8 = 0;
    }
    if (a1->f0x4f0_8 != 0) {
        a1->f0x4f0_8 = 0;
    }
    return;
}

void sub_144b484d0(struct class_1466d8e00 *a1, struct s_144b4c7e0_1 *a2)
{
    uint32_t v1, v6;
    int32_t v2, v3, v4;
    uint64_t v5;

    v1 = a1->f0x4a8_32;
    a1->f0x588_32 = v1;
    sub_144b43e00(((struct s_14183eea0_39 *)(a1)), v1);
    v2 = a1->f0x4a8_32;
    if (a1->f0x260_8 != 1) {
        v3 = v2 + 1;
        v4 = (uint32_t)*(uint16_u *)(a1->f0x528_64 + 8) - 1;
        v5 = (uint32_t)(v3 >= v4 ? v4 : v3);
    } else {
        v5 = (uint32_t)((v2 > 1 ? v2 : 1) - 1);
    }
    v6 = (uint32_t)sub_144b4c7e0(a1, a2, v5);
    if (a1->f0x4a8_32 != v6) {
        a1->f0x4a8_32 = v6;
    }
    return;
}

int32_t sub_144b48550(struct class_1466d8e00 *a1, struct s_144b48550_1 *a2)
{
    uint32_t v1, v3, v4, v5, v7, v10, v11;
    struct s_14529f360_0 *v2;
    uint64_t v6, v8;
    struct s_144b48550_32 *v9;
    uint128_t local_28;

    v1 = a2->f0x9c_32;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2352))) == 0) {
        v3 = v1;
    } else {
        v4 = a1->f0x4a8_32;
        local_28 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        if ((uint8_t)sub_144b49810(a1, &local_28, v4) == 0) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return 0;
        }
        sub_144b43e00(((struct s_14183eea0_39 *)(a1)), a1->f0x4a8_32);
        v3 = a2->f0x9c_32;
    }
    sub_144b498a0(a1, v3);
    sub_144b43e80(((struct s_14183eea0_39 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_144b499b0(a1, a2, a1->f0x4a8_32 - a1->f0x260_8) != 0), 0)) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144b49b00(a1, a2) == 0), 0)) {
        return 1;
    }
    if ((uint8_t)sub_144b49f80(a1) != 0) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
        v5 = a1->f0x178_32;
        if (a1->f0x4a8_32 == v5) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return 0;
        }
        a1->f0x4a8_32 = v5;
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        return 0;
    }
    if (a1->f0x5e2_8 != 1) {
        return 0;
    }
    a1->f0xca_8 = a1->f0xca_8 | 2;
    a1->f0x5e2_8 = 0;
    if ((a1->f0x2d0_8 & 1) != 0) {
        v6 = 8;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
        return 0;
    }
    v7 = a1->f0x3b0_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v6 = 7;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
        return 0;
    }
    v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 != NULL) {
        v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
        if (((v10 >> 17) & 0x3ff) == v7 >> 22 && (v11 = v9->f0x30_32, (v10 & v11) == v11) && v9->f0x0_64 != 0) {
            v6 = 8;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
            return 0;
        }
    }
    v6 = 7;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
    return 0;
}

void sub_144b486f0(struct class_1466d8e00 *a1)
{
    if (a1->f0x4f0_8 != 0) {
        a1->f0x4f0_8 = 0;
    }
    return;
}

void sub_144b48710(struct class_1466d8e00 *a1, struct s_144b43fb0_2 *a2)
{
    uint32_t v1, v6, v7, v8, v11;
    struct s_144b48710_33 *v2;
    uint64_t v3, v5;
    struct s_144b48710_36 *v4;
    uint8_t v9;
    struct s_144b48710_35 *v10;
    uint128_t v12, v13;
    uint8_t local_25c[4];
    uint8_t local_258[40];
    uint8_t local_228[312];

    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    v1 = *(uint32_u *)&local_228[64];
    v2 = (struct s_144b48710_33 *)a1->f0x660_64;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    if (__builtin_expect(!!(v5 != (uint64_t)v2), 0)) {
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v8 = 0x1ffff;
        } else {
            v9 = v2->f0x30_8;
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
            v11 = (uint32_t)(((uint64_t)v2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_228[64] = v8;
    }
    if (*(uint32_u *)&local_228[112] != 6) {
        *(uint32_u *)&local_228[112] = 6;
    }
    if (*(uint32_u *)&local_228[136] != 0) {
        *(uint32_u *)&local_228[136] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_258[32] = 0;
    v12 = *(uint64_u *)&local_228[200];
    *(v256_u *)local_258 = v256(0, 0, 0, 0);
    if ((v12 | (*(uint128_t *)&local_258[16] ^ *(uint128_u *)&local_228[184])) != 0) {
        v13 = *(uint128_u *)&local_258[16];
        *(uint64_u *)&local_228[200] = *(uint64_u *)&local_258[32];
        *(uint128_u *)&local_228[184] = v13;
    }
    sub_144b497a0(((struct s_14183eea0_39 *)(a1)), local_258, a2);
    *(uint32_u *)&local_228[308] = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_258)), a2, local_25c, 0, 0);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_228))))), 0);
    return;
}

int32_t sub_144b48910(struct class_1466d8e00 *a1, struct s_144b43fb0_2 *a2)
{
    struct s_144b48910_32 *v1;
    int32_t v2, v5;
    uint8_t v3;
    uint64_t v4, v8;
    uint128_t v6;
    struct s_140650390_2 *v7;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        v1 = (struct s_144b48910_32 *)a1->f0x660_64;
        if (v1 == NULL) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
        v3 = v1->f0x30_8;
        if (v3 == 3) {
            v4 = 0;
        } else {
            if (v3 != 2) {
                v2 = 1;
                sub_144ecf9b0();
                return v2;
            }
            v4 = 12;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
    }
    v5 = a1->f0x57c_32;
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 1440);
    v7 = (struct s_140650390_2 *)a1->f0x528_64;
    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, local_58);
    local_78 = v6;
    v8 = sub_140650390(local_58, &local_78, v7, v5);
    sub_144b43e00(((struct s_14183eea0_39 *)(a1)), (uint32_t)v8);
    sub_144b49690(((struct s_14183eea0_39 *)(a1)), a2);
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

void sub_144b48a00(struct class_1466d8e00 *a1)
{
    struct s_1408a52a0_0 *v1;
    struct s_144b48a00_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v13, v14, v15, v16, v19;
    bool v7, v17;
    uint32_t v8, v18;
    void *v10, *v11, *v20, *v21;
    struct s_144b48a00_33 *v12;
    uint64_t local_1c0;
    uint8_t local_1b8[305];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[21];

    v1 = (struct s_1408a52a0_0 *)a1->f0x660_64;
    *(uint32_u *)&local_1b8[40] = 0;
    *(v256_u *)&local_1b8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1b8 = (void *)&g_146714218;
    *(uint128_t *)&local_1b8[48] = 0;
    *(uint32_u *)&local_1b8[64] = 0x104083;
    *(uint128_u *)&local_1b8[72] = 0;
    *(uint32_u *)&local_1b8[88] = 0;
    *(uint64_u *)&local_1b8[92] = 0xbf800000;
    *(uint8_t *)&local_1b8[100] = 0;
    *(v256_u *)&local_1b8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1b8[168] = 0;
    *(uint8_t *)&local_1b8[184] = 0;
    *(uint128_t *)&local_1b8[192] = 0;
    *(uint32_u *)&local_1b8[208] = 0;
    *(uint64_u *)&local_1b8[212] = 0x42700000;
    *(uint8_t *)&local_1b8[220] = 0;
    *(uint128_t *)&local_1b8[224] = 0;
    *(uint32_u *)&local_1b8[244] = 0;
    *(v256_u *)&local_1b8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1b8[240] = 0x1ffff;
    local_78 = 0;
    local_68 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144fdb1a0(&local_68, &local_78) == 0), 0)) {
        *(uint32_u *)&local_1b8[244] = 0;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint128_t *)&local_1b8[272] = 0;
    *(uint128_t *)&local_1b8[128] = 0;
    *(uint32_u *)&local_1b8[212] = 0x427c0000;
    *(uint32_u *)&local_1b8[92] = 0x40000000;
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (__builtin_expect(!!(v3 == v6), 0)) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            *(uint64_u *)local_58 = 0xf0000000e;
            *(uint64_u *)&local_58[8] = 0x500000005;
            *(uint32_u *)&local_58[16] = 1;
            *(uint8_t *)&local_58[20] = 0;
            ((struct class_1466b7fc0 *)((struct class_1466b7fc0 *)v11))->ctor_2(a1->f0x528_64, ((struct s_140fdecc0_1 *)(local_1b8)), a1->f0x178_32, 0, 0xffffffff, 0, 0, ((uint64_t)(local_58)));
            local_1c0 = (uint64_t)v11;
            sub_141ca4bd0(v1, &local_1c0);
            v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v13 = v12->f0x20_64;
            for (;;) {
                if ((uint32_t)v13 == 0x1fffe) break;
                v14 = (uint64_t)(uint32_t)v13 << 2;
                v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
                v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
                v17 = v13 == v16;
                if (v13 == v16) {
                    v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
                    v19 = v12->f0x28_64 + v14;
                    *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
                    v20 = (void *)v12->f0x0_64;
                    if (v20 == NULL) break;
                    v21 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
                    if (v12->f0x18_64 != 0) {
                        sub_14004c030(v12, v21);
                    }
                    ((struct class_14666b350 *)((struct class_14666b350 *)v21))->ctor(v1, 2, 0);
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v21)), 0); return;
                }
                v13 = v17 ? v13 : v16;
            }
            __trap("bp");
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

int32_t sub_144b48cd0(struct class_1466d8e00 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    struct s_144b48cd0_32 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x68_32 == 0) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    if (a1->f0x20_64 == 0) {
        v1 = 1;
    } else {
        v2 = (struct s_144b48cd0_32 *)a1->f0x660_64;
        if (v2 == NULL) {
            v1 = 1;
        } else if (((uint32_t)a1->f0xca_16 & 1) != 0) {
            v1 = 1;
        } else {
            v1 = (uint8_t)sub_140c3d4e0(v2->f0x9c_32, 464, 0, (a4 & 0xffffffffffffff00) | 1);
        }
    }
    sub_144ecf9b0();
    return v1;
}

void sub_144b48d30(struct class_1466d8e00 *a1)
{
    uint32_t v1;
    uint8_t local_30[16];
    uint8_t local_20[32];

    v1 = a1->f0x338_32;
    *(ptr_u *)local_20 = local_30;
    *(uint32_u *)local_30 = v1;
    *(ptr_u *)&local_30[8] = ((char *)((void *)a1)) + 1521;
    *(ptr_u *)&local_20[8] = (void *)sub_144b49680;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_144b48d90(struct class_1466d8e00 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_141ca4760(a1->f0x338_32)));
    a1->f0x528_64 = v1;
    if (v1 == 0) {
        return;
    }
    sub_144b414e0(a1);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
}

void sub_144b48dd0(struct class_1466d8e00 *a1, void *a2)
{
    struct s_144b48dd0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v13;
    bool v6;
    uint32_t v7, v11;
    void *v9, *v10;
    struct s_144b48dd0_33 *v12;
    uint32_t local_24;

    if (a2 == NULL) {
        return;
    }
    if (a1->f0x9f8_64 == 0) {
        return;
    }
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
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = a1->f0x9f4_32;
            local_24 = a1->f0x9f0_32;
            v12 = (struct s_144b48dd0_33 *)a1->f0x9f8_64;
            v13 = VCALL(v12, 1)(v12);
            ((struct class_1463c9130 *)((struct class_1463c9130 *)v10))->ctor(((struct s_1400016d0_33 *)(a1->f0x9f8_64)), ((void *)(v13)), &local_24, v11);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144b48ec0(struct class_1466d8e00 *a1, struct s_144b48ec0_1 *a2)
{
    uint8_t v1;
    uint16_t v2;
    uint64_t v3, v5;
    uint32_t v4, v7, v8;
    struct s_144b48ec0_32 *v6;
    struct s_144b48ec0_35 *v9;
    struct s_144b48ec0_36 *v10;
    struct s_144b48ec0_34 *v11;
    struct s_141095310_0 *v12;
    struct s_1450cb0e0_0 *v13;
    uint8_t local_198[360];
    uint64_t local_30;

    v2 = a1->f0xca_16;
    v1 = a1->f0x5e2_8;
    if (((a1->f0x20_64 != 0) & (a1->f0x68_32 != 0) & (((uint8_t)v2 & 1) == 0)) == 0) {
        if (v1 != 0) {
            a1->f0xca_16 = v2 | 2;
            a1->f0x5e2_8 = 0;
            if (__builtin_expect(!!((a1->f0x2d0_8 & 1) != 0), 0)) {
                v3 = 8;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
            v4 = a1->f0x3b0_32;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) {
                v3 = 7;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
            v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 != NULL) {
                v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
                    v8 = v6->f0x30_32;
                    if ((v7 & v8) == v8 && v6->f0x0_64 != 0) {
                        v3 = 8;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
                    }
                }
            }
            v3 = 7;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
        v9 = (struct s_144b48ec0_35 *)sub_144dd79f0(a2->f0x9c_32);
        if (v9 == NULL) {
            return;
        }
        v10 = (struct s_144b48ec0_36 *)v9->f0x11e8_64;
        if (v10 == NULL) {
            return;
        }
        v10->f0x2a70_16 = 256;
        v3 = 5;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    if (v1 == 0) {
        return;
    }
    v11 = (struct s_144b48ec0_34 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v11 != NULL) {
        v12 = (struct s_141095310_0 *)v11->f0x11e8_64;
        if (v12 != NULL) {
            sub_144b490c0(a1, ((struct class_1466e16d8 *)(local_198)));
            sub_141095310(v12, ((struct s_141095310_1 *)(local_198)));
            v13 = (struct s_1450cb0e0_0 *)local_30;
            if (v13 != NULL) {
                sub_1450cb0e0(v13, &local_30);
            }
        }
    }
    return;
}

void sub_144b49050(struct class_1466d8e00 *a1)
{
    struct s_1452dfd90_0 *v1;

    a1->f0x9f0_64 = 0;
    if (a1->f0x9f8_64 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_1452dfd90_0 *)a1->f0x9f8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1452dfd90(v1, ((char *)((void *)a1)) + 2552);
    }
    a1->f0x9f8_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}

uint64_t sub_144b490c0(struct class_1466d8e00 *a1, struct class_1466e16d8 *a2)
{
    void *v1, *v3, *v12, *v16;
    uint64_t v2, v4, v11, v23;
    uint32_t v5, v10, v14, v15, v18;
    struct s_144b490c0_32 *v6;
    v256_t v7;
    uint8_t v8;
    float v9, v35, v36, v37, v39, v43;
    struct s_144b490c0_33 *v13;
    uint128_t v17, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v38, v40,
        v41, v42;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_b8[24];

    v1 = ((char *)((void *)a2)) + 32;
    a2->vt = ((struct class_1466e16d8_vtbl *)((void *)&g_1466e16e8));
    sub_14087ac50(((struct class_1464029b0 *)(v1)));
    a2->vt = ((struct class_1466e16d8_vtbl *)((void *)&g_1466e16d8));
    a2->f0xd0_8 = 0;
    a2->f0xd4_32 = 0x3f800000;
    a2->f0xe0_8 = 0;
    *(uint64_u *)(((char *)((void *)a2)) + 240) = 0x3f3333333ecccccd;
    *(uint64_u *)(((char *)((void *)a2)) + 248) = 0x4234000041a00000;
    a2->f0x10_32 = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(v1)));
    v2 = *(uint64_u *)&g_14a955128;
    a2->f0x90_8 = 0;
    a2->f0xa8_64 = v2;
    a2->f0x98_64 = 0;
    a2->f0xc0_32 = 0xbf800000;
    a2->f0xb8_32 = 0;
    a2->f0xd0_8 = 0;
    a2->f0xe0_8 = 0;
    sub_14087ac80(a2, 1);
    sub_1411f2b40(a2, 40000.0f);
    *(uint128_t *)(((char *)((void *)a2)) + 256) = 0;
    a2->f0x110_64 = 0xffffffffffffffff;
    a2->f0x11c_32 = 0;
    a2->f0x118_8 = 0;
    a2->f0x119_8 = 0;
    a2->f0x11a_8 = 1;
    v3 = ((char *)((void *)a2)) + 288;
    *(uint128_t *)v3 = 0;
    a2->f0x130_64 = 0xffffffff00000000;
    a2->f0x138_64 = 0xffffffffffffffff;
    a2->f0x140_16 = 1;
    a2->f0x168_64 = 0;
    v4 = sub_1418159e0(((struct s_1418159e0_0 *)(a2)));
    v5 = a1->f0xd0_32 & 0x1fc0000;
    if (v5 == 0x1c0000) {
        return v4;
    }
    v6 = (struct s_144b490c0_32 *)sub_14529f3c0(((struct class_1462e6510 *)(a1->f0x10_64)), 0);
    a2->f0x173_8 = 1;
    v7 = *(v256_u *)(((char *)((void *)a1)) + 1120);
    *(v256_u *)v3 = *(v256_u *)(((char *)((void *)a1)) + 1104);
    *(v256_u *)&a2->f0x130_64 = v7;
    v8 = a1->f0x2d0_8;
    v4 = ((uint64_t)v6 & 0xffffffffffffff00) | v8;
    a2->f0x158_8 = (v8 & 0x10) == 0;
    if (__builtin_expect(!!(v5 == 0x340000), 1)) {
        a2->f0x158_16 = 0;
    }
    if (__builtin_expect(!!((v8 & 2) != 0), 0)) {
        return v4;
    }
    v9 = a1->f0x42c_f32;
    if (v9 != 40000.0f && 0.0f >= a1->f0x29c_f32) {
        return sub_1411f2b40(a2, v9);
    }
    v10 = a1->f0x3b0_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 == 0x1ffff) {
        v12 = *(ptr_u *)&g_14ab56e38;
    } else {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
        if (v13 == NULL) {
            v12 = *(ptr_u *)&g_14ab56e38;
        } else {
            v14 = *(uint32_u *)(v13->f0x28_64 + (v11 << 2));
            if (((v14 >> 17) & 0x3ff) != v10 >> 22) {
                v12 = *(ptr_u *)&g_14ab56e38;
            } else {
                v15 = v13->f0x30_32;
                if ((v14 & v15) != v15) {
                    v12 = *(ptr_u *)&g_14ab56e38;
                } else {
                    v16 = (void *)v13->f0x0_64;
                    if (v16 == NULL) {
                        v12 = *(ptr_u *)&g_14ab56e38;
                    } else {
                        v12 = ((char *)(v16)) + (uint32_t)v11 * v13->f0x8_32;
                    }
                }
            }
        }
    }
    local_f8 = *(uint128_t *)(((char *)(v12)) + 112);
    sub_144dc3790(&local_f8, &local_118);
    local_108 = *(uint128_t *)(((char *)((void *)v6)) + 112);
    sub_144dc3790(&local_108, &local_128);
    v17 = *(uint128_t *)(((char *)((void *)v6)) + 80);
    v18 = a2->f0x134_32;
    v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    if ((((int32_t)(a2->f0x13c_32 | v18) > -1) & ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3)) & 7) != 0)) != 1) {
        v23 = a1->f0x178_32;
    } else {
        v23 = sub_144b49630(v6->f0x9c_32, v18);
    }
    v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v17);
    if ((int32_t)v23 >= 0) {
        if ((int32_t)v23 < (int32_t)((uint32_t)*(uint16_u *)(a1->f0x528_64 + 8) - 1)) {
            sub_144b45260(a1, &local_e8, (uint32_t)v23);
            v25 = local_e8;
            *(uint32_u *)&local_b8[20] = v23;
            *(uint128_t *)local_b8 = v25;
            *(uint32_u *)&local_b8[16] = 0;
            sub_144b44c90(a1->f0x260_8, ((struct s_1402811f0_34 *)(a1->f0x528_64)), ((struct s_140b009e0_33 *)(local_b8)), 2.5f, ((uint64_t)(&local_d8)));
            v26 = v_fsub32x4(local_d8, local_e8);
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = rsqrtps(v29);
            v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26);
        }
    }
    v31 = local_128;
    v32 = local_118;
    v33 = v_fsub32x4(v32, v31);
    v34 = atan2f(as_f32((uint32_t)v31) - as_f32((uint32_t)v32), v_shuffle32x4(v33, v33, 1, 1, 3, 3));
    v35 = a1->f0x27c_f32;
    if (v35 > 0.0f) {
        v36 = as_f32((uint32_t)as_u128(atan2f(v24 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v24, v24, 1, 1, 3, 3)))) - as_f32((uint32_t)v34);
        v37 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v36), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v38 = fmodf(v37 + v36, 6.2831855f);
        v39 = as_f32((uint32_t)v38) - v37;
        v40 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v39 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v38, as_u32(v39), 0, 32));
        v41 = (uint128_t)as_u32(v35) ^ u128(0x8000000080000000, 0x8000000080000000);
        v42 = v_select32x4(insert128(v40, (uint32_t)-(int32_t)(as_f32((uint32_t)v40) < as_f32((uint32_t)v41)), 0, 32), v41, (uint128_t)as_u32(f32_min_x86(v35, as_f32((uint32_t)v40))));
        v43 = as_f32((uint32_t)v42) + as_f32((uint32_t)v34);
        v34 = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(v43 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v43), insert128(v42, as_u32(v43), 0, 32), insert128(v42, as_u32(v43 + 6.2831855f), 0, 32)), insert128(v42, as_u32(v43 + -6.2831855f), 0, 32));
    }
    v4 = sub_1411f2b40(a2, v34);
    return v4;
}

int32_t sub_144b49630(uint32_t a1, int32_t a2)
{
    struct s_144b49630_32 *v1;
    uint32_t v2;
    struct s_144b49630_33 *v3;

    v1 = (struct s_144b49630_32 *)sub_144dd79f0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144b49630_33 *)v1->f0x13b0_64;
        if (((a2 < 0) | (v3 == NULL)) != 0 || (int32_t)v3->f0x14_32 <= a2) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)(((char *)((void *)v3)) + ((uint64_t)(uint32_t)a2 << 6) + 68);
        }
    }
    return v2;
}

int8_t sub_144b49680(struct s_144b49680_0 *a1)
{
    *(uint8_t *)a1->f0x8_64 = 1;
    return sub_14294f050(a1->f0x0_32);
}

void sub_144b49690(struct s_144b49690_0 *a1, struct s_144b43fb0_2 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_144b49690_0 *v3;
    void *v6, *v7;
    struct s_144b49690_33 *v8;
    uint8_t local_28[16];

    if (a1->f0x5ee_8 == 0 && a1->f0x70e_8 == 0) {
        v1 = a1->f0x220_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 == 0x1ffff) {
            v3 = a1;
        } else {
            v3 = ((struct s_14183eea0_39 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v3 != NULL) {
                v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                    v5 = v3->f0x30_32;
                    if ((v4 & v5) == v5 && v3->f0x0_64 != 0) goto L_b8;
                }
            }
        }
        if ((uint8_t)sub_1401a7fc0(((uint64_t)v3 & 0xffffffffffffff00) | a1->f0x5f4_8, a1->f0x6ed_8) == 0) {
            return;
        }
    }
L_b8:
    v6 = (void *)sub_144b49790(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v6 == NULL) {
        return;
    }
    v7 = (void *)VCALL(v6, 51)(v6);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_144b49690_33 *)a1->f0x528_64;
    if (v8 == NULL || a1->f0x178_32 >= v8->f0x8_16) {
        return;
    }
    sub_144b497a0(a1, local_28, a2);
    VCALL(v7, 137)(v7, local_28);
    return;
}

uint64_t sub_144b49790(uint32_t a1)
{
    return sub_140d49190(a1, 1);
}

void sub_144b497a0(struct s_144b497a0_0 *a1, void *a2, struct s_144b43fb0_2 *a3)
{
    uint128_t v1, v2;
    int64_t v3, v4;
    uint8_t local_28[16];

    sub_144b43fb0(a1, ((struct s_140341340_1 *)(local_28)), a3);
    if ((void *)local_28 == &a1->f0x550_64) {
        v1 = a1->f0x550_64;
        v2 = a1->f0x558_64;
    } else {
        v3 = *(uint64_u *)local_28;
        a1->f0x550_64 = v3;
        v4 = *(uint64_u *)&local_28[8];
        a1->f0x558_64 = v4;
        v1 = v3;
        v2 = v4;
    }
    *(uint128_u *)a2 = v_shuffle64x2(v1, v2, 0, 2);
    return;
}

int8_t sub_144b49810(struct class_1466d8e00 *a1, void *a2, uint32_t a3)
{
    float v1, v4;
    uint128_t v2, v3;
    uint8_t v5;
    uint32_t v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_58 = *(uint128_t *)a2;
    sub_144dc3790(&local_58, &local_38);
    sub_144b45260(a1, &local_48, a3);
    v1 = a1->f0x568_f32;
    v2 = v_fsub32x4(local_38, local_48);
    v3 = v_fmul32x4(v2, v2);
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    if (v1 * v1 > v4) {
        v5 = 1;
    } else {
        v6 = a1->f0xd0_32 & 0x1fc0000;
        v5 = (1.44f > v4) & (v6 == 0x80000);
    }
    return v5;
}

void sub_144b498a0(struct class_1466d8e00 *a1, uint32_t a2)
{
    uint128_t xmm1;
    struct s_144b498a0_32 *v1;
    uint64_t v2;
    uint128_t v3;
    uint32_t v4;
    struct s_144b498a0_33 *v5;
    int32_t v6;
    void *v7;
    uint8_t v8;
    float v9, v10;
    uint8_t local_b8[144];

    v1 = (struct s_144b498a0_32 *)sub_144dd79f0(a2);
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x508_8 == 1), 0)) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
        v2 = (uint64_t)local_b8;
        v3 = 0x3dcccccd;
    } else {
        v4 = a1->f0x4a8_32;
        if (v4 != (uint32_t)sub_144b4c760(a1, v4 - a1->f0x260_8)) {
            return;
        }
        if (v4 == (uint32_t)sub_144b4a9d0(a1)) {
            return;
        }
        v5 = (struct s_144b498a0_33 *)v1->f0x13b0_64;
        if (v5 == NULL) {
            return;
        }
        v6 = v5->f0x14_32;
        if (v6 < 1) {
            return;
        }
        v7 = ((char *)((void *)v5)) + ((uint64_t)(uint32_t)(v6 - 1) << 6);
        v8 = *(uint8_t *)(((char *)(v7)) + 78);
        v9 = ((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v7)) + 79) + (float)(int32_t)(uint32_t)v8) * 0.0625f;
        v10 = a1->f0x568_f32;
        v3 = v_select32x4(insert128(xmm1, (uint32_t)-(int32_t)(v9 < v10), 0, 32), (uint128_t)as_u32(v10), insert128(0x40200000, as_u32(f32_min_x86(2.5f, v9)), 0, 32));
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5((uint64_t)(v8));
        v2 = (uint64_t)local_b8;
    }
    sub_145dac6e0(v1, v3, ((struct class_1461bf888 *)(v2)));
    return;
}

int8_t sub_144b499b0(struct class_1466d8e00 *a1, struct s_144b499b0_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v9, v14;
    int32_t v3, v4;
    uint128_t v6, v7, v8, v10, v11, v12;
    float v13;
    uint8_t v15;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (uint32_t)sub_144b4c760(a1, a3);
    if (__builtin_expect(!!(v1 == -1), 1)) {
        return 0;
    }
    if ((a1->f0xd0_32 & 0xfe000000) == 0x6000000 && v1 == a1->f0x588_32) {
        return 0;
    }
    if (a1->f0x260_8 != 1) {
        v2 = v1;
    } else {
        v3 = v1 + 1;
        v4 = (uint32_t)*(uint16_u *)(a1->f0x528_64 + 8) - 1;
        v2 = v3 >= v4 ? v4 : v3;
    }
    v5 = a1->f0x178_32;
    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v6 = sub_144dc3790(&local_78, &local_58);
    v7 = v_shuffle32x4(v6, (uint128_t)*(uint32_u *)(*(uint64_u *)(sub_144e63d10(a2->f0x9c_32) + 2344) + 40), -1, -1, 4, -1);
    v8 = local_58;
    sub_144b45260(a1, &local_68, v2);
    v9 = a1->f0xd0_32 & 0x1fc0000;
    v10 = v_fsub32x4(v8, v_fadd32x4(v7, local_68));
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (v9 != 0xc0000 || a1->f0x508_8 == 0) {
        v13 = a1->f0x568_f32;
    } else {
        v13 = 0.1f;
    }
    v14 = v13 * v13 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) ? v2 : (v5 == v2 ? v2 : 0xffffffff);
    v15 = v14 != -1;
    if (v14 == -1) {
        return v15;
    }
    if (a1->f0x4a8_32 == v14) {
        return v15;
    }
    a1->f0x4a8_32 = v14;
    return v15;
}

int32_t sub_144b49b00(struct class_1466d8e00 *a1, struct s_144b49b00_1 *a2)
{
    int64_t rbp;
    struct s_144b49b00_33 *v1;
    uint32_t v2, v3, v7, v8, v11, v12, v19, v24, v30;
    uint32_t v4, v21, v25, v27;
    uint8_t v5, v16, v29;
    int64_t v6, v9, v15, v17, v26, v32;
    struct s_144b49b00_34 *v10;
    uint128_t v13;
    struct s_144b49b00_35 *v14, *v20, *v31;
    struct s_144b49b00_36 *v18;
    uint16_t v22;
    void *v23, *v28, *v33;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = (struct s_144b49b00_33 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2352))) != 0) {
            v2 = a1->f0x4a8_32;
            if ((uint8_t)sub_144b4a260(a1, v2) != 0) {
                local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                if ((uint8_t)sub_144b49810(a1, &local_88, v2) != 0) {
                    v3 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144b4a290(a1, a2) == 0);
                    return v3;
                }
            }
            if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) != 0x80000), 0)) {
                rbp = v2;
            } else if ((uint8_t)sub_144b4a5d0(a1, a2, 1) == 0) {
                rbp = v2;
            } else {
                sub_144b4a970(a1, a1->f0x4a8_32);
                v4 = a1->f0x4a8_32;
                v5 = a1->f0x260_8;
                rbp = ((uint64_t)v2 & 0xffffffffffffff00) | v5;
                v6 = sub_144b4a9d0(a1);
                if (v5 != 1) {
                    v7 = v4 < (int32_t)v6 ? (uint32_t)v4 : (uint32_t)v6;
                } else {
                    v7 = v4 > (int32_t)v6 ? (uint32_t)v4 : (uint32_t)v6;
                }
                local_cc = v7;
                sub_144b4aa20(a1, (uint32_t)v4, v7, v5, 0, ((uint64_t)(&local_cc)));
                if (local_cc != a1->f0x4a8_32) {
                    a1->f0xc4_8 = a1->f0xc4_8 | 1;
                    return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
                }
            }
            v8 = a1->f0x220_32;
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 != 0x1ffff) {
                v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                if (v10 != NULL) {
                    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                    if (((v11 >> 17) & 0x3ff) == v8 >> 22 && (v12 = v10->f0x30_32, (v11 & v12) == v12) && v10->f0x0_64 != 0) {
                        v13 = *(uint128_t *)(((char *)((void *)a1)) + 1440);
                        v14 = (struct s_144b49b00_35 *)a1->f0x528_64;
                        local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                        sub_144dc3790(&local_98, local_68);
                        local_a8 = v13;
                        v15 = sub_140650390(local_68, &local_a8, v14, 3.4028235e38f);
                        sub_144b43e00(((struct s_14183eea0_39 *)(a1)), (uint32_t)v15);
                    }
                }
            }
            v16 = a1->f0x4c0_8;
            if (v16 == 1) {
                if (v16 != 0) {
                    a1->f0x4c0_8 = 0;
                }
                sub_144b43e00(((struct s_14183eea0_39 *)(a1)), a1->f0x380_32);
            }
            a1->f0xca_8 = a1->f0xca_8 | 2;
            if (a1->f0x4d8_8 == 0) {
                a1->f0x4d8_8 = 1;
            }
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
        }
    }
    sub_144b4abf0(a1);
    sub_144b4af50(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)), a2);
    sub_144b4b070(a1, a2);
    if ((uint8_t)sub_144b4b0c0(a1) != 0) {
        v17 = sub_144dc06c0(a1->f0x598_32);
        if ((uint32_t)v17 > *(uint32_u *)&g_14a94fea0) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
            v18 = (struct s_144b49b00_36 *)sub_144d9f7c0(a2->f0x9c_32);
            if (v18 != NULL) {
                if (v18->f0x1630_f32 > *(float_u *)&g_14a94fea4) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
                    return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
                }
            }
            v19 = a1->f0x178_32;
            if (a1->f0x4a8_32 == v19) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
            }
            a1->f0x4a8_32 = v19;
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
        }
        if ((uint8_t)sub_144b4b120(a1, a2) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
            return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
        }
    }
    if (a1->f0x4f0_8 == 1 && a1->f0x4d8_8 == 1) {
        v20 = (struct s_144b49b00_35 *)a1->f0x528_64;
        v21 = a1->f0x178_32;
        v22 = v20->f0x8_16;
        if (v21 < v22) {
            v23 = (void *)v20->f0x0_64;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v24 = v21;
                v25 = v22;
            } else {
                sub_1455db994();
                v20 = (struct s_144b49b00_35 *)a1->f0x528_64;
                v24 = a1->f0x178_32;
                v25 = v20->f0x8_16;
            }
            v26 = sub_144b4b290(*(uint32_u *)(((char *)(v23)) + (uint64_t)(uint32_t)v21 * 80 + 44), 1);
            rbp = (uint32_t)v26;
            v27 = v24 + 1;
            if (v27 >= v25) {
                if ((uint8_t)v26 != 0) goto L_b47;
            } else {
                v28 = (void *)v20->f0x0_64;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v29 = (uint8_t)v26 | (uint8_t)sub_144b4b290(*(uint32_u *)(((char *)(v28)) + (uint64_t)(uint32_t)v27 * 80 + 44), 1);
                rbp = ((uint64_t)rbp & 0xffffffffffffff00) | v29;
                if (v29 != 0) goto L_b47;
            }
        }
        if ((uint8_t)sub_144b4b2b0(a1, a2) != 0) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
            local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_b8, local_78);
            v30 = a1->f0x57c_32;
            v31 = (struct s_144b49b00_35 *)a1->f0x528_64;
            local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 1440);
            v32 = sub_140650390(local_78, &local_c8, v31, v30);
            sub_144b43e00(((struct s_14183eea0_39 *)(a1)), (uint32_t)v32);
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
            return ((uint64_t)rbp & 0xffffffffffffff00) | 1;
        }
    }
L_b47:
    v3 = ((uint64_t)rbp & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)sub_144b4b370(a1, a2, 1) != 0), 0)) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        return v3;
    }
    v33 = (void *)v1->f0x11e8_64;
    if (v33 == NULL) {
        return v3;
    }
    if ((uint8_t)sub_144b4b540(a1->f0x160_32, a1->f0x220_32, a2, v33) == 0) {
        return v3;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
    return v3;
}

int8_t sub_144b49f80(struct class_1466d8e00 *a1)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x5e8_32;
    if (v1 == a1->f0x5e4_32) {
        if (v1 == 0) {
            return 0;
        }
        rax = sub_144b49ff0(a1);
        if ((uint8_t)rax != 0) {
            a1->f0x5e4_64 = 0;
            return 1;
        }
        if (v1 <= 2) {
            v2 = sub_144b4a070(a1);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
            sub_144b4a0e0(a1);
        }
        return 0;
    }
    a1->f0x5e4_32 = v1;
    return 1;
}

int8_t sub_144b49ff0(struct class_1466d8e00 *a1)
{
    uint64_t v1;
    uint8_t v2;
    float v3, v4;

    v1 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 2080)))));
    v2 = 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    if (__builtin_expect(!!(a1->f0x5e8_32 == 0 && a1->f0x5e4_32 != 0), 0)) {
        return v2;
    }
    v3 = a1->f0x304_f32;
    v4 = a1->f0xd4_f32;
    if ((!(v3 > 0.0f) || !(v4 > v3)) && ((a1->f0x160_8 & 0x10) == 0 || a1->f0x1f0_8 != 1 || !(v4 > 1.0f))) {
        v2 = 0;
    }
    return v2;
}

int8_t sub_144b4a070(struct class_1466d8e00 *a1)
{
    uint8_t v1;
    struct s_144b4a1f0_0 *v2;
    uint64_t v3, v4;

    v1 = a1->f0x320_8;
    v2 = (struct s_144b4a1f0_0 *)a1->f0x10_64;
    if ((uint8_t)sub_144b4a1f0(v2, v1) != 0) {
        v3 = sub_144b4a230(((struct s_14006a130_0 *)(a1->f0x20_64)), a1->f0x68_32);
        if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
            return 1;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144b4a1f0(v2, v1) == 0), 1)) {
        v4 = sub_144b4a230(((struct s_14006a130_0 *)(a1->f0x20_64)), a1->f0x68_32);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_144b4a0e0(struct class_1466d8e00 *a1)
{
    void *v1;
    uint64_t v2, v4, v6, v9, v10;
    int32_t v3, v5, v8;
    struct s_144b4a0e0_33 *v7;
    uint8_t local_148[32];
    uint8_t local_128[128];

    v1 = ((char *)((void *)a1)) + 2080;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) == 0) {
        return;
    }
    v2 = ((uint64_t)(sub_144f3a1d0(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v2 == 0) {
        return;
    }
    if (sub_1450975b0(((struct s_1400b2bd0_32 *)(v2 + 5136)), 0) == 0) {
        return;
    }
    v3 = a1->f0x68_32;
    if (v3 < 1) {
        return;
    }
    v4 = (int64_t)v3 + 1;
    v5 = 0;
    do {
        v6 = *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 16);
        if (v6 != 0) {
            *(uint64_u *)(local_148 + ((int64_t)v5 << 3) + 32) = v6;
            v5 = v5 + 1;
        }
        v4 = v4 - 1;
    } while (v4 > 1);
    if (v5 == 0) {
        return;
    }
    for (;;) {
        v7 = ((struct class_146342a00 *)(*(ptr_u *)(local_148 + ((int64_t)v5 << 3) + 24)));
        if ((v7->f0xd0_32 & 0x7ff) == 338) break;
        v8 = v7->f0x68_32;
        v5 = v5 - 1;
        if (v8 < 1) goto continue_b16;
        v9 = (int64_t)v8 + 1;
        do {
            v10 = *(uint64_u *)(((char *)((void *)v7)) + (v9 << 3) + 16);
            if (v10 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v5 << 3) + 32) = v10;
                v5 = v5 + 1;
            }
            v9 = v9 - 1;
        } while (v9 > 1);
    continue_b16:
        if (v5 == 0) {
            return;
        }
    }
    sub_1410975e0(((struct class_1464029b0 *)(local_128)), ((struct s_1404e9720_34 *)(v1)));
    *(uint128_t *)&local_128[112] = 0;
    ((struct class_146342a00 *)((struct class_146342a00 *)v7))->vf133(((struct s_140792d60_1 *)(local_128)));
    return;
}

int8_t sub_144b4a1f0(struct s_144b4a1f0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;

    if (((a1 != NULL) & a2) == 1) {
        v1 = sub_14526f770(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = ((uint64_t)(sub_145451d80(((void *)(v1)))));
            return v2 != 0;
        }
    }
    return 0;
}

int8_t sub_144b4a230(struct s_144b4a230_0 *a1, uint32_t a2)
{
    if (((a1 == NULL) | (a2 == 0)) == 0) {
        if ((a1->f0xd0_32 & 0x7ff) == 343) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_144b4a260(struct class_1466d8e00 *a1, int32_t a2)
{
    uint8_t v1;
    int32_t v2;

    v1 = a1->f0x260_8;
    v2 = (uint32_t)sub_144b4a9d0(a1);
    return v1 != 0 ? (uint32_t)(v2 >= a2) : (uint32_t)(v2 <= a2);
}

int32_t sub_144b4a290(struct class_1466d8e00 *a1, struct s_144b4a290_1 *a2)
{
    uint32_t v1, v5, v13, v16;
    uint8_t v2, v15;
    float v3, v7, v8, v10, v20, v21, v22, v23, v24, v25;
    struct s_144b4a290_33 *v4;
    uint128_t v6, v9, v11, v26, v27;
    uint64_t v12;
    uint16_t v14;
    int32_t v17, v18, v19;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint8_t local_c8[8];
    uint8_t local_b8[32];
    uint8_t local_98[36];

    if (!(a1->f0x1d8_8 != 1)) {
        v13 = a1->f0x160_32;
        v14 = *(uint16_u *)(a1->f0x528_64 + 8);
        if (v14 >= 2) {
            if ((v13 >> 10) & 1) {
                a1->f0x260_8 = a1->f0x260_8 ^ 1;
            } else {
                if (!((v13 >> 12) & 1)) {
                    v15 = (uint8_t)(v13 >> 11) & 1;
                    if (__builtin_expect(!!(a1->f0x4d8_8 != v15), 0)) {
                        a1->f0x4d8_8 = v15;
                    }
                    if (a1->f0x4c0_8 == 0) {
                        a1->f0x4c0_8 = 1;
                    }
                    sub_144b43e00(((struct s_14183eea0_39 *)(a1)), a1->f0x380_32);
                    if ((a1->f0xd0_32 & 0x1fc0000) == 0x40000) {
                        a1->f0xc4_8 = a1->f0xc4_8 | 1;
                        return 0;
                    }
                    v12 = 1;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v12);
                    return 0;
                }
                v16 = a1->f0x380_32;
                v17 = (uint32_t)v14 - 1;
                v18 = (-(uint32_t)a1->f0x260_8 | 1) + v16;
                v19 = v18 > -1 ? (v18 < v17 ? v18 : v17) : 0;
                sub_144b45260(a1, local_e8, v16);
                v20 = *(float_u *)&local_e8[8];
                v21 = *(float_u *)(*(uint64_u *)(sub_144e63d10(a2->f0x9c_32) + 2344) + 40);
                *(float_u *)&local_e8[8] = f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21) + v20;
                sub_144b45260(a1, local_c8, (uint32_t)v19);
                v22 = *(float_u *)local_e8;
                v24 = *(float_u *)local_c8;
                v23 = *(float_u *)&local_e8[4];
                v25 = *(float_u *)&local_c8[4];
                sub_144b43e00(((struct s_14183eea0_39 *)(a1)), a1->f0x380_32);
                    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) == 0x40000), 0)) {
                    v26 = atan2f(v22 - v24, v25 - v23);
                    v27 = *(uint128_t *)local_e8;
                    *(ptr_u *)local_b8 = local_98;
                    *(ptr_u *)&local_b8[8] = (void *)sub_1434e9a80;
                    *(ptr_u *)local_98 = a2;
                    *(ptr_u *)&local_b8[16] = (void *)sub_1405591b0;
                    *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
                    *(uint128_t *)&local_98[16] = v27;
                    *(uint32_u *)&local_98[32] = v26;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_b8)));
                }
            }
            if ((a1->f0xd0_32 & 0x1fc0000) != 0x140000) {
                v12 = 5;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v12);
                return 0;
            }
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return 0;
        }
        v2 = v13;
    } else {
        v1 = a1->f0x160_32;
        if (((uint8_t)v1 & 1) == 0) {
            v2 = v1;
        } else {
            v3 = *(float_u *)(*(uint64_u *)a1->f0x528_64 + (uint64_t)a1->f0x178_32 * 80 + 16);
            v4 = (struct s_144b4a290_33 *)sub_144ecfea0(sub_144d9f7c0(a2->f0x9c_32));
            local_d8 = *(uint128_t *)v4;
            v5 = v4->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v5, 1,   &v6);
            v7 = as_f32((uint32_t)v6) - v3;
            v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v9 = fmodf(v8 + v7, 6.2831855f);
            v10 = as_f32((uint32_t)v9) - v8;
            v11 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32));
            if (__builtin_expect(!!(f32_max_x86(as_f32((uint32_t)(v11 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v11)) > 0.13962634f), 1)) {
                v12 = 10;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v12);
                return 0;
            }
            v2 = v1;
        }
    }
    if ((v2 & 0x20) == 0) {
        return 1;
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 8;
    return 1;
}

int32_t sub_144b4a5d0(struct class_1466d8e00 *a1, struct s_144b4a5d0_1 *a2, uint8_t a3)
{
    uint32_t v1, v4, v5, v16;
    uint64_t v2, v11, v27;
    struct s_144b4a5d0_32 *v3;
    void *v6;
    uint128_t v7, v8, v9, v14, v15, v17, v18, v25, v26, v28;
    float v10, v19, v20, v29, v30;
    uint8_t v12;
    int32_t v13, v21, v22, v23, v24, v31;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;

    if (__builtin_expect(!!(a1->f0x520_8 != 0), 1)) {
        return 0;
    }
    if (a1->f0x4d8_8 != 1) {
        return 0;
    }
    v1 = a1->f0x220_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5) && v3->f0x0_64 != 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_1411f4b10(a2, 0) == 0) {
        return 0;
    }
    if (a3 == 0) {
        if (!(a1->f0xd4_f32 > 0.5f)) {
            return 0;
        }
        v6 = ((char *)((void *)a2)) + 112;
        local_98 = *(uint128_t *)v6;
        sub_144dc3790(&local_98, &local_d8);
        sub_144b45260(a1, &local_e8, a1->f0x4a8_32);
        v7 = local_d8;
        v8 = v_fsub32x4(v7, local_e8);
        v9 = v_fmul32x4(v8, v8);
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        if (!(v10 > 0.5625f) || !(56.25f > v10)) {
            v11 = (uint64_t)&local_d8;
        } else {
            v12 = a1->f0x260_8;
            v13 = (-(uint32_t)v12 | 1) + a1->f0x4a8_32;
            if (v12 == 0) {
                if (v13 >= *(uint16_u *)(a1->f0x528_64 + 8)) {
                    v11 = (uint64_t)&local_d8;
                    goto L_b29;
                }
            } else if (v13 <= -1) {
                v11 = (uint64_t)&local_d8;
                goto L_b29;
            }
            sub_144b45260(a1, &local_58, (uint32_t)v13);
            v14 = v_fsub32x4(v7, local_58);
            v15 = v_fmul32x4(v14, v14);
            if (!(400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))))) {
                v11 = (uint64_t)&local_58;
            } else {
                v16 = a1->f0x4a8_32;
                local_a8 = *(uint128_t *)v6;
                sub_144dc3790(&local_a8, local_68);
                if ((uint8_t)sub_144b4c570(a1, local_68, v16, 0.8f) == 0) {
                    v11 = v16;
                } else {
                    local_b8 = *(uint128_t *)v6;
                    sub_144dc3790(&local_b8, &local_78);
                    sub_144b45260(a1, &local_88, a1->f0x178_32);
                    v17 = v_fsub32x4(local_78, local_88);
                    v18 = v_fmul32x4(v17, v17);
                    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
                    if (v19 >= 1.1754944e-38f) {
                        v20 = as_f32(rsqrtss(as_u32(v19)));
                        if (f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19 > 2.0f) {
                            if (__builtin_expect(!!((uint8_t)sub_144b4b2b0(a1, a2) == 0), 1)) {
                                v11 = (uint64_t)&local_78;
                                return (v11 & 0xffffffffffffff00) | 1;
                            }
                        }
                    }
                    v11 = (uint64_t)&local_78;
                }
            }
        }
    L_b29:
        v21 = a1->f0x178_32;
        v22 = a1->f0x4a8_32;
        if (a1->f0x260_8 == 0) {
            if (v21 <= v22) {
                return 0;
            }
            return (v11 & 0xffffffffffffff00) | 1;
        }
        v23 = v21;
        v24 = v22;
    } else {
        local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_c8, &local_d8);
        sub_144b45260(a1, &local_e8, a1->f0x4a8_32);
        v25 = v_fsub32x4(local_d8, local_e8);
        v26 = v_fmul32x4(v25, v25);
        v27 = sub_144b4c4d0(((struct class_1462e6510 *)(a1->f0x10_64)), a2->f0x9c_32);
        v28 = sub_144b4c540((uint32_t)v27);
        v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
        v30 = as_f32(rsqrtss(as_u32(v29)));
        if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v29) & as_u32(f32_fma(f32_fma(v30 * v30 * v29, -0.5f, 0.5f), v30, v30) * v29)) > f32_max_x86(a1->f0x568_f32, as_f32((uint32_t)v28)))) {
            return 0;
        }
        v31 = a1->f0x4a8_32;
        if (a1->f0x260_8 != 0) {
            if (v31 > 0) {
                v11 = (uint64_t)&local_e8;
                return (v11 & 0xffffffffffffff00) | 1;
            }
            return 0;
        }
        v23 = v31;
        v24 = (uint32_t)*(uint16_u *)(a1->f0x528_64 + 8) - 1;
        v11 = (uint64_t)&local_e8;
    }
    if (v23 < v24) {
        return (v11 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int32_t sub_144b4a970(struct class_1466d8e00 *a1, uint32_t a2)
{
    uint8_t local_58[24];
    uint8_t local_38[24];

    *(uint32_u *)&local_38[20] = a2;
    sub_144b45260(a1, local_38, a2);
    *(uint32_u *)&local_38[16] = 0;
    sub_144b44c90(a1->f0x260_8, ((struct s_1402811f0_34 *)(a1->f0x528_64)), ((struct s_140b009e0_33 *)(local_38)), 6.0f, ((uint64_t)(local_58)));
    return *(uint32_u *)&local_58[20];
}

int32_t sub_144b4a9d0(struct class_1466d8e00 *a1)
{
    int32_t v1, v2;
    uint32_t v3;

    if ((a1->f0x161_8 & 4) != 0 && a1->f0x260_8 == 1) {
        v1 = a1->f0x380_32;
        return ~(v1 >> 31) & v1;
    }
    v2 = a1->f0x148_32;
    if (v2 < 0) {
        if (a1->f0x260_8 == 0) {
            return (uint32_t)*(uint16_u *)(a1->f0x528_64 + 8) - 1;
        }
        v3 = 0;
    } else {
        v3 = v2;
    }
    return v3;
}

int8_t sub_144b4aa20(struct class_1466d8e00 *a1, int32_t a2, int32_t a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    void *v1, *v11, *v15;
    uint8_t v2, v9;
    struct s_144b4aa20_33 *v3;
    int32_t v4, v5, v6, v14, v16, v18, v20;
    bool v7;
    uint32_t v8, v10, v13, v17, v19;
    struct s_144b4aa20_35 *v12;

    v1 = (void *)a6;
    v2 = a5;
    v3 = (struct s_144b4aa20_33 *)a1->f0x528_64;
    v4 = (uint32_t)v3->f0x8_16 - 1;
    v5 = a2 < 0 ? 0 : (a2 < v4 ? a2 : v4);
    v6 = a3 < 0 ? 0 : (a3 < v4 ? a3 : v4);
    v7 = a4 != 0;
    if ((uint8_t)(v7 ? (uint32_t)(v5 >= v6) : (uint32_t)(v5 <= v6)) != 1) {
        return 0;
    }
    v8 = -(uint32_t)a4 | 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        v9 = 0;
        v10 = v5;
        for (;;) {
            v11 = *(ptr_u *)a1->f0x528_64;
            if (v9 == 0) {
                sub_1455db994();
                v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v9 = v12->f0x8_8;
            }
            v13 = *(uint32_u *)(((char *)(v11)) + (uint64_t)v10 * 80 + 44);
            if ((v13 & 0x181) != 0 || ((uint8_t)(v13 >> 11) & v2) != 0 || ((v13 & 0x600000) != 0 && (int32_t)v10 > (int32_t)a1->f0x178_32)) {
                *(uint32_u *)v1 = v10;
                return 1;
            }
            v14 = v10 + v8;
            if ((uint8_t)(v7 ? (uint32_t)(v14 >= v6) : (uint32_t)(v14 <= v6)) == 0) {
                return 0;
            }
            v10 = v14;
        }
    }
    v15 = (void *)v3->f0x0_64;
    v16 = a1->f0x178_32;
    if (v2 == 0) {
        v10 = v5;
        do {
            v17 = *(uint32_u *)(((char *)(v15)) + (uint64_t)v10 * 80 + 44);
            if (__builtin_expect(!!((v17 & 0x181) != 0 || ((v17 & 0x600000) != 0 && (int32_t)v10 > v16)), 0)) {
                *(uint32_u *)v1 = v10;
                return 1;
            }
            v18 = v10 + v8;
            v10 = v18;
        } while ((uint8_t)(v7 ? (uint32_t)((int32_t)v10 >= v6) : (uint32_t)((int32_t)v10 <= v6)) != 0);
    } else {
        v10 = v5;
        do {
            v19 = *(uint32_u *)(((char *)(v15)) + (uint64_t)v10 * 80 + 44);
            if ((v19 & 0x981) != 0 || ((v19 & 0x600000) != 0 && (int32_t)v10 > v16)) {
                *(uint32_u *)v1 = v10;
                return 1;
            }
            v20 = v10 + v8;
            v10 = v20;
        } while ((uint8_t)(v7 ? (uint32_t)((int32_t)v10 >= v6) : (uint32_t)((int32_t)v10 <= v6)) != 0);
    }
    return 0;
}

void sub_144b4abf0(struct class_1466d8e00 *a1)
{
    uint32_t v1, v4, v5, v11, v12, v13, v14, v17, v18, v19, v20, v22, v24, v25;
    uint64_t v2, v15, v21;
    struct s_144b4abf0_33 *v3;
    struct s_144b4abf0_34 *v6;
    uint128_t v7, v8, v9, v10;
    struct s_144b4abf0_39 *v16;
    struct s_144b4abf0_37 *v23;
    uint8_t local_c8[71];
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x220_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5 || v3->f0x0_64 == 0) {
        return;
    }
    v6 = (struct s_144b4abf0_34 *)sub_14529f3c0(((struct class_1462e6510 *)(a1->f0x10_64)), 0);
    local_78 = *(uint128_t *)(((char *)((void *)v6)) + 112);
    sub_144dc3790(&local_78, &local_68);
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 1584);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v8, v8, 1, 3)), 0x4200000042000000, v_fneg32x4(v7)), local_68), *(uint128_u *)(((char *)((void *)a1)) + 1552)), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
    if ((uint8_t)sub_144ed25d0(v6->f0x9c_32) == 0) {
        *(uint128_t *)local_c8 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            *(uint32_u *)&local_c8[36] = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
            *(ptr_u *)&local_c8[16] = v6;
            v12 = v1;
        } else {
            sub_1455db994();
            v13 = a1->f0x220_32;
            v14 = v13 & 0x1ffff;
            *(uint32_u *)&local_c8[36] = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
            *(ptr_u *)&local_c8[16] = v6;
            if (v14 == 0x1ffff) {
                v15 = 0;
                goto L_b20;
            }
            v12 = v13;
            v2 = v14;
        }
        v16 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v16 == NULL) {
            v15 = 0;
        } else {
            v17 = v16->f0x30_32;
            v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)(uint32_t)v2 << 2));
            v15 = (((v12 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? (uint32_t)v2 * v16->f0x8_32 + v16->f0x0_64 : 0;
        }
    L_b20:
        *(uint64_u *)&local_c8[24] = v15;
        *(uint32_u *)&local_c8[32] = v11;
        sub_1457c8990(((struct s_1457c8990_0 *)(local_c8)), ((struct s_1446ac330_1 *)(((char *)((void *)a1)) + 1888)));
    } else {
        *(v256_u *)&local_c8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_c8[56] = 0xbf800000;
        *(uint32_u *)&local_c8[64] = 0xffffffff;
        *(uint16_u *)&local_c8[68] = 0;
        *(uint8_t *)&local_c8[70] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v19 = a1->f0x220_32;
            v20 = v19 & 0x1ffff;
            *(uint32_u *)&local_c8[52] = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
            *(ptr_u *)&local_c8[16] = v6;
            if (v20 == 0x1ffff) {
                v21 = 0;
                goto L_b11;
            }
            v22 = v19;
            v2 = v20;
        } else {
            *(uint32_u *)&local_c8[52] = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
            *(ptr_u *)&local_c8[16] = v6;
            v22 = v1;
        }
        v23 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
        if (v23 == NULL) {
            v21 = 0;
        } else {
            v24 = v23->f0x30_32;
            v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)(uint32_t)v2 << 2));
            v21 = (((v22 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) == 0 ? (uint32_t)v2 * v23->f0x8_32 + v23->f0x0_64 : 0;
        }
    L_b11:
        *(uint64_u *)&local_c8[32] = v21;
        *(uint32_u *)&local_c8[48] = v11;
        sub_1446ac330(((struct s_1446ac330_0 *)(local_c8)), ((struct s_1446ac330_1 *)(((char *)((void *)a1)) + 1888)));
    }
    return;
}

void sub_144b4af50(struct class_1466d8e00 *a1, struct s_144b4af50_1 *a2, struct s_144b43fb0_2 *a3)
{
    uint32_t v1, v5, v6, v7;
    uint64_t v2, v3;
    struct s_144b4af50_3 *v4;
    struct s_144b4af50_32 *v8;
    struct s_140d498f0_0 *v9;
    void *v10;
    uint8_t local_28[16];

    if (a1->f0x5ee_8 == 0 && a1->f0x70e_8 == 0) {
        v1 = a1->f0x220_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 == 0x1ffff) {
            v3 = v1;
        } else {
            v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v4 == NULL) {
                v3 = v1;
            } else {
                v5 = v1 >> 22;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
                if (((v6 >> 17) & 0x3ff) != v5) {
                    v3 = v5;
                } else {
                    v7 = v4->f0x30_32;
                    if ((v6 & v7) == v7 && v4->f0x0_64 != 0) goto L_b8;
                    v3 = v7;
                }
            }
        }
        if ((uint8_t)sub_1401a7fc0((uint32_t)((v3 & 0xffffffffffffff00) | a1->f0x5f4_8), a1->f0x6ed_8) == 0) {
            return;
        }
    }
L_b8:
    v8 = (struct s_144b4af50_32 *)a1->f0x528_64;
    if (v8 == NULL) {
        return;
    }
    if (a1->f0x178_32 >= v8->f0x8_16) {
        return;
    }
    v9 = (struct s_140d498f0_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v9 == NULL) {
        return;
    }
    v10 = ((char *)((void *)a1)) + 2352;
    sub_144b497a0(((struct s_14183eea0_39 *)(a1)), local_28, a3);
    sub_140d498f0(v9, ((struct s_14040bfb0_1 *)(local_28)), ((struct class_1461bf888 *)(v10)));
    return;
}

void sub_144b4b070(struct class_1466d8e00 *a1, struct s_144b4bec0_1 *a2)
{
    uint8_t v1;

    if ((a1->f0x161_8 & 0x20) != 0) {
        if (__builtin_expect(!!(a1->f0x5f7_8 == 0), 1)) {
            v1 = (uint8_t)sub_144b4bec0(a1, a2);
            a1->f0x5f7_8 = v1;
            if (v1 != 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 11); return;
            }
        }
    }
    return;
}

int8_t sub_144b4b0c0(struct class_1466d8e00 *a1)
{
    struct s_1403e5eb0_0 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_1403e5eb0_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = sub_1403e5eb0(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2352)));
        if ((uint8_t)v2 != 0) {
            v3 = 1;
            if (a1->f0x598_32 != 0) {
                return v3;
            }
            a1->f0x598_32 = *(uint32_u *)&g_14abbef40;
            return v3;
        }
    }
    a1->f0x598_32 = 0;
    return 0;
}

int8_t sub_144b4b120(struct class_1466d8e00 *a1, void *a2)
{
    struct s_144b4b120_33 *v1, *v6;
    int32_t v2;
    uint128_t v3, v8, v10, v11, v12;
    uint64_t v4, v7;
    uint32_t v5, v9;
    uint128_t local_68;
    uint128_t local_58;

    v2 = a1->f0x178_32;
    v1 = (struct s_144b4b120_33 *)a1->f0x528_64;
    if (v2 >= v1->f0x8_16) {
        v3 = 0;
    } else {
        v4 = v1->f0x0_64 + (uint64_t)(uint32_t)v2 * 80;
        v3 = *(uint128_t *)v4;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((*(uint8_t *)(v4 + 44) & 0x81) == 0) {
            v3 = 0;
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
        v5 = a1->f0x4a8_32;
        if ((int32_t)v5 >= 0) {
            v6 = (struct s_144b4b120_33 *)a1->f0x528_64;
            if (v5 < v6->f0x8_16) {
                v7 = v6->f0x0_64 + (int64_t)(int32_t)v5 * 80;
                v8 = *(uint128_t *)v7;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                if ((*(uint8_t *)(v7 + 44) & 0x81) != 0) {
                    v3 = v8;
                }
            }
        }
    }
    v9 = movemask32x4(v_fcmp_oeq32x4(v3, 0));
    if ((~(uint8_t)v9 & 7) != 0) {
        local_68 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_68, &local_58);
        v10 = v_fsub32x4(local_58, v3);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if (4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_144b4b290(uint32_t a1, uint8_t a2)
{
    if (__builtin_expect(!!((a1 & 0x287) == 0), 0)) {
        return (uint8_t)(a1 >> 8) & a2;
    }
    return 1;
}

uint64_t sub_144b4b2b0(struct class_1466d8e00 *a1, struct s_144b4b2b0_1 *a2)
{
    struct s_144b4b2b0_32 *v1;
    uint128_t v2, v3, v4;
    struct s_144b4b2b0_34 *v5;
    float v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v1 = (struct s_144b4b2b0_32 *)a1->f0x528_64;
    sub_141f96150(((void *)(v1->f0x0_64)), v1->f0x8_16, &local_58, &local_48, 0, 0xffffffff);
    v2 = v_fsub32x4(local_48, local_58);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = ((struct s_1400d0d50_35 *)(*(ptr_u *)(sub_144e63d10(a2->f0x9c_32) + 2344)));
    v6 = a1->f0x568_f32 + v5->f0x28_f32;
    return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v6 * v6 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))));
}

int32_t sub_144b4b370(struct class_1466d8e00 *a1, struct s_144b4b370_1 *a2, uint8_t a3)
{
    uint64_t rbp;
    uint32_t v1, v8, v9;
    struct s_144b4b370_33 *v2;
    void *v3, *v5;
    struct s_144b4b370_36 *v4;
    int32_t v6;
    struct s_144b4b5f0_1 *v7;

    if ((uint8_t)sub_144ead8e0(a2, 0) != 0) {
        v1 = a1->f0x178_32;
        if ((int32_t)v1 >= 0) {
            v2 = (struct s_144b4b370_33 *)a1->f0x528_64;
            if (v1 < v2->f0x8_16) {
                v3 = (void *)v2->f0x0_64;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (__builtin_expect(!!((*(uint8_t *)(((char *)(v3)) + (int64_t)(int32_t)v1 * 80 + 46) & 0x10) != 0), 0)) {
                    rbp = 0;
                    return rbp;
                }
            }
        }
    }
    if ((*(uint64_u *)(sub_144fa1860(a2->f0x9c_32) + 3648) & 0x40000000034) != 0) {
        rbp = 0;
        return rbp;
    }
    if ((uint8_t)sub_1401e84d0(a2, 1) != 0) {
        rbp = 0;
        return rbp;
    }
    v4 = (struct s_144b4b370_36 *)sub_144fdf400(a2->f0x9c_32);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v6 = (uint32_t)sub_1406d87b0(v4->f0x6080_16);
        if (__builtin_expect(!!(((a3 ^ 1) | (v6 < 30)) == 0), 0)) {
            sub_141a96bc0(((struct s_141a96bc0_0 *)(((char *)((void *)v4)) + 0x6080)));
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        }
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (v6 > 29) {
            return rbp;
        }
        v5 = ((char *)((void *)v4)) + 0x5d00;
    }
    v7 = (struct s_144b4b5f0_1 *)sub_14529f3c0(((struct class_1462e6510 *)(a1->f0x10_64)), 0);
    if ((uint8_t)sub_144b4b5f0(a1->f0xd0_32, v7) == 0) {
        if ((uint8_t)sub_144b4b760(a1, v7) == 0) {
            a1->f0x59c_32 = 0;
            goto L_b25;
        }
    }
    v8 = a1->f0x59c_32;
    if (v8 == 0) {
        a1->f0x59c_32 = *(uint32_u *)&g_14abbef40;
    } else {
        v9 = (uint32_t)sub_144dc06c0(v8);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(((a3 ^ 1) | (v9 < 751)) == 0), 1)) {
            if (a1->f0x4f0_8 != 0) {
                return rbp;
            }
            a1->f0x4f0_8 = 1;
            return rbp;
        }
        if (v9 > 750) {
            return rbp;
        }
    }
L_b25:
    if ((uint8_t)sub_144b4bde0(a1, v7) == 0) {
        rbp = 0;
        return rbp;
    }
    rbp = (rbp & 0xffffffffffffff00) | 1;
    if (((a3 ^ 1) | (v5 == NULL)) != 0) {
        return rbp;
    }
    sub_141a96bc0(((struct s_141a96bc0_0 *)(((char *)(v5)) + 896)));
    return rbp;
}

int8_t sub_144b4b540(uint32_t a1, uint32_t a2, struct s_144e2d5a0_1 *a3, void *a4)
{
    uint32_t v1, v3, v4;
    struct s_144b4b540_32 *v2;
    uint128_t v5;
    uint8_t local_c[4];

    v1 = a2 & 0x1ffff;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
        if (v2 != NULL) {
            v3 = v2->f0x30_32;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
            if (((((a1 & 0x40) | (((a2 >> 22) ^ ((v4 >> 17) & 0x3ff)) | ((v4 & v3) ^ v3))) == 0) & (v2->f0x0_64 != 0)) == 1) {
                v5 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)(a4)) + 0x28a0)), a3, local_c, 0, 0);
                return !(as_f32((uint32_t)v5) >= 0.15f);
            }
        }
    }
    return 0;
}

uint64_t sub_144b4b5f0(uint32_t a1, struct s_144b4b5f0_1 *a2)
{
    uint64_t v1, v8, v16;
    uint32_t v2;
    struct s_144b4b5f0_32 *v3;
    struct s_144b4b5f0_33 *v4;
    struct s_144b4b5f0_34 *v5;
    int32_t v6, v7;
    float v9, v10, v11, v12, v13, v15, v17;
    uint128_t v14, v18, v19;
    uint8_t local_98[12];
    uint128_t local_88;

    if ((a1 & 0x1fc0000) != 0x140000) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_144b4b5f0_32 *)sub_144dd79f0(v2);
    if (v3 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v4 = (struct s_144b4b5f0_33 *)v3->f0x11e8_64;
    if (v4 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v5 = (struct s_144b4b5f0_34 *)v3->f0x13b0_64;
    if (((v5 == NULL) | ((uint8_t)sub_1452df830(v4) ^ 1)) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v6 = v5->f0x14_32;
    if (v6 < 2) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v7 = (uint32_t)sub_144b4be90(v2);
    if (v7 >= v6 - 1) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v8 = (uint32_t)(v7 + 1);
    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_88, local_98);
    v9 = v4->f0x27b8_f32;
    v10 = *(float_u *)(((char *)((void *)v5)) + (v8 << 6) + 40);
    v11 = *(float_u *)(((char *)((void *)v5)) + ((uint64_t)(uint32_t)v7 << 6) + 40);
    v12 = f32_min_x86(v11, v10);
    v13 = f32_max_x86(f32_max_x86(v11, v10), v9);
    if ((uint8_t)sub_144ed25d0(v2) != 0) {
        v14 = 0x40600000;
    } else {
        v14 = 0x40a00000;
    }
    v15 = f32_min_x86(v12, v9);
    v16 = sub_144f874e0(v2);
    v17 = *(float_u *)&local_98[8];
    v18 = (uint128_t)as_u32(v17 - v13);
    if ((uint8_t)v16 != 0) {
        v19 = 0x3f800000;
    } else {
        v19 = v14;
    }
    v1 = (uint32_t)(v_fcmp_olt32x4(v14, v18) | v_fcmp_olt32x4(v19, (uint128_t)as_u32(v15 - v17)));
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_144b4b760(struct class_1466d8e00 *a1, struct s_144b4b760_1 *a2)
{
    uint32_t v1, v7;
    struct s_144b4b760_32 *v2;
    struct s_144b4b760_33 *v3;
    struct s_144b4b760_34 *v4;
    uint32_t v5, v6, v25;
    uint64_t v8, v9, v68;
    uint128_t v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v26, v27, v28, v29, v32, v34,
        v35, v39, v40, v42, v44, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67;
    void *v16, *v23, *v24, *v36, *v45;
    bool v30;
    float v31, v33, v37, v38, v41, v43, v46, v47, v69;
    uint32_t local_16c;
    uint128_t local_168;
    uint8_t local_158[80];
    uint128_t local_108;
    uint128_t local_f8;

    if ((a1->f0xd0_32 & 0x1fc0000) != 0x140000) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_144b4b760_32 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144b4b760_33 *)v2->f0x11e8_64;
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1452df830(v3) == 0) {
        return 0;
    }
    if (v3->f0x2af0_32 != 2) {
        return 0;
    }
    v4 = (struct s_144b4b760_34 *)v2->f0x13b0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x14_32;
    if (v5 < 2) {
        return 0;
    }
    v6 = (uint32_t)sub_144b4be90(v1);
    if (v6 >= v5 - 1) {
        return 0;
    }
    v7 = v6 + 1;
    v8 = (uint64_t)(uint32_t)v6 << 6;
    v9 = (uint64_t)v7 << 6;
    v10 = *(uint128_t *)(((char *)((void *)v4)) + v8 + 32);
    v11 = *(uint128_t *)(((char *)((void *)v4)) + v9 + 32);
    v12 = v_fsub32x4(v11, v10);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (__builtin_expect(!!(1.0000001e-6f >= as_f32((uint32_t)v15)), 0)) {
        return 0;
    }
    local_16c = v7;
    v16 = ((char *)((void *)v4)) + 32;
    *(uint64_u *)&local_158[48] = 0x200000002;
    *(uint64_u *)&local_158[56] = 0x200000002;
    *(uint64_u *)&local_158[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_158[40] = 0x3f8000003f800000;
    v17 = rsqrtps(v15);
    *(uint64_u *)&local_158[16] = 0xb33bbd2eb33bbd2e;
    *(uint64_u *)&local_158[24] = 0xb33bbd2eb33bbd2e;
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v12);
    v19 = v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v18);
    v20 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18);
    v21 = v_shuffle32x4(v19, v19, 1, 0, 7, 7);
    v22 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    *(uint128_t *)&local_158[64] = v22;
    local_f8 = v22;
    sub_144dc3790(&local_f8, local_158);
    v23 = ((char *)(v16)) + v8;
    v24 = ((char *)(v16)) + v9;
    v25 = (uint32_t)a1->f0x8f0_16 - 1;
    v26 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v21, v20), v_fadd32x4(v20, v21), 0, 4, 1, 5), v18, 2, 1, 6, 7), v_fsub32x4(*(uint128_t *)local_158, v10)), 0, 0, 1, 2, 7);
    v27 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(((char *)(v23)) + 50) << 4));
    v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v29 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(((char *)(v24)) + 50) << 4));
    v30 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > 0.0f);
    if (v30) {
        v31 = (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v23)) + 47) * 0.0625f;
        v32 = insert128(v10, as_u32(v31), 0, 32);
        v33 = (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v24)) + 47) * 0.0625f;
        v34 = insert128(v10, as_u32(v33), 0, 32);
        if (v6 >= v25) {
            v35 = u128(0x100000001, 0x100000001);
        } else {
            v36 = (void *)a1->f0x8e8_64;
            local_168 = u128(0x100000001, 0x100000001);
            v37 = *(float_u *)(((char *)(v36)) + ((int64_t)v6 << 4) + 4);
            v38 = *(float_u *)(((char *)(v36)) + ((int64_t)(int32_t)local_16c << 4) + 4);
            if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v32, (uint128_t)as_u32(v37)) & (uint32_t)v_fcmp_olt32x4(v34, (uint128_t)as_u32(v38))) & 1) == 0) {
                v37 = v31;
                v38 = v33;
            }
            v31 = v37;
            v33 = v38;
            v35 = local_168;
        }
        v39 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0), v29, v11);
        v40 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0), v27, v10);
    } else {
        v41 = (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v23)) + 46) * 0.0625f;
        v42 = insert128(v10, as_u32(v41), 0, 32);
        v43 = (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v24)) + 46) * 0.0625f;
        v44 = insert128(v10, as_u32(v43), 0, 32);
        if (v6 >= v25) {
            v35 = u128(0x100000001, 0x100000001);
        } else {
            v45 = (void *)a1->f0x8e8_64;
            local_168 = u128(0x100000001, 0x100000001);
            v46 = *(float_u *)(((char *)(v45)) + ((int64_t)v6 << 4));
            v47 = *(float_u *)(((char *)(v45)) + ((int64_t)(int32_t)local_16c << 4));
            if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v42, (uint128_t)as_u32(v46)) & (uint32_t)v_fcmp_olt32x4(v44, (uint128_t)as_u32(v47))) & 1) == 0) {
                v47 = v43;
                v46 = v41;
            }
            v41 = v46;
            v43 = v47;
            v35 = local_168;
        }
        v39 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v43), 0, 0, 0, 0)), v29, v11);
        v40 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0)), v27, v10);
    }
    v48 = v_fsub32x4(v39, v40);
    v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = rsqrtps(v51);
    v53 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v48);
    if (v30) {
        v54 = v_select32x4(v_eq32x4(v35, 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v55 = v_select32x4(v_sub32x4(0, v35), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v56 = *(uint128_t *)&local_158[48];
        v57 = v_eq32x4(v56, 0);
        v58 = v_fmul32x4(v_select32x4(v57, v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000)), v53);
        v59 = v_fmul32x4(v_select32x4(v_eq32x4(v56 & v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v57, v57)), 0), v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000)), v53);
        v60 = v_shuffle32x4(v59, v59, 1, 0, 7, 7);
        v61 = v_fsub32x4(v60, v58);
        v62 = v_fadd32x4(v58, v60);
    } else {
        v63 = v_fmul32x4(v53, *(uint128_u *)&local_158[16]);
        v64 = v_fmul32x4(v53, *(uint128_u *)&local_158[32]);
        v65 = v_shuffle32x4(v63, v63, 1, 0, 7, 7);
        v61 = v_fsub32x4(v65, v64);
        v62 = v_fadd32x4(v65, v64);
    }
    local_108 = *(uint128_t *)&local_158[64];
    ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_108, local_158, 144);
    v66 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_158, v40), v_shuffle32x4(v_shuffle32x4(v61, v62, 0, 4, 1, 5), v53, 2, 1, 6, 7)), 0, 0, 1, 2, 7);
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(a2, local_158, 144);
    v68 = sub_144ed25d0(v1);
    if ((uint8_t)v68 != 0) {
        v69 = 0.0f;
    } else {
        v69 = 0.5f;
    }
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7))) > v69 + *(float_u *)local_158;
}

int8_t sub_144b4bde0(struct class_1466d8e00 *a1, struct s_144b4bde0_1 *a2)
{
    struct s_144b4bde0_32 *v1;
    int32_t v2;
    struct s_144b4bde0_33 *v3;
    uint64_t v4;
    uint128_t local_48;
    uint8_t local_38[12];
    uint8_t local_28[12];

    v1 = (struct s_144b4bde0_32 *)a1->f0x528_64;
    v2 = a1->f0x178_32;
    if (v2 < (int32_t)((uint32_t)v1->f0x8_16 - 1) && ((uint32_t)*(uint16_u *)(v1->f0x0_64 + (uint64_t)(uint32_t)v2 * 80 + 44) & 0x181) != 0) {
        sub_144b45260(a1, local_28, (uint32_t)(v2 + 1));
        local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_48, local_38);
        if (*(float_u *)&local_28[8] - *(float_u *)&local_38[8] > 0.25f) {
            v3 = (struct s_144b4bde0_33 *)sub_144fdf400(a2->f0x9c_32);
            if (v3 != NULL) {
                v4 = sub_1406d87b0(v3->f0x6080_16);
                return (int32_t)v4 > 9;
            }
        }
    }
    return 0;
}

int32_t sub_144b4be90(uint32_t a1)
{
    struct s_144b4be90_32 *v1;
    uint32_t v2;
    struct s_144b4be90_33 *v3;

    v1 = (struct s_144b4be90_32 *)sub_144dd79f0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144b4be90_33 *)v1->f0x11e8_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = (int16_t)v3->f0x28f8_16;
        }
    }
    return v2;
}

int32_t sub_144b4bec0(struct class_1466d8e00 *a1, struct s_144b4bec0_1 *a2)
{
    struct s_144b4bec0_32 *v1;
    struct s_140019720_1 *v2;
    uint64_t v3, v8, v13, v16, v20, v28, v34, v37, v41;
    struct s_140373390_0 *v4;
    void *v5, *v6, *v12, *v24, *v25, *v26, *v32, *v45;
    uint32_t v7, v10, v11, v15, v18, v19, v22, v23, v27, v30, v31, v36, v39, v40, v43, v44;
    struct s_144b4bec0_33 *v9;
    struct s_140019720_1 *v14;
    struct s_144b4bec0_35 *v17;
    struct s_144b4bec0_36 *v21;
    struct s_144b4bec0_34 *v29;
    struct class_1466d8e00 *v33;
    struct s_140019720_1 *v35;
    struct s_144b4bec0_37 *v38;
    struct s_144b4bec0_38 *v42;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[24];
    uint8_t local_58[24];

    v1 = (struct s_144b4bec0_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_140019720_1 *)v1->f0x8f8_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_144b4c2c0(a1, ((struct s_14000e2a0_36 *)(a2)), v2) != 0) {
                sub_140019720(((struct s_140019720_0 *)(((char *)((void *)a1)) + 1624)), v2);
                v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                goto L_b5;
            }
        }
    }
    v3 = 0;
L_b5:
    v4 = (struct s_140373390_0 *)sub_144f20050(a2->f0x9c_32);
    if (v4 == NULL) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    local_80 = (uint64_t)a1;
    sub_145454950(((struct s_145454950_0 *)(v4)), ((struct s_140cac2c0_32 *)(local_70)));
    v5 = *(ptr_u *)&local_70[8];
    v6 = *(ptr_u *)&local_70[16];
    while (v5 != v6) {
        v7 = *(uint32_u *)v5;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) goto continue_b13;
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) goto continue_b13;
        v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
        if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_b13;
        v11 = v9->f0x30_32;
        if ((v10 & v11) != v11) goto continue_b13;
        v12 = (void *)v9->f0x0_64;
        if (v12 == NULL) goto continue_b13;
        *(ptr_u *)local_70 = v5;
        v13 = (uint32_t)v8 * v9->f0x8_32;
        local_78 = local_80 + 1624;
        v14 = ((struct s_1400016d0_33 *)(((char *)(v12)) + v13));
        for (;;) {
            if ((uint8_t)sub_144b4c2c0(((struct class_1466d8e00 *)(local_80)), ((struct s_14000e2a0_36 *)(a2)), v14) != 0) {
                sub_140019720(((struct s_140019720_0 *)(local_78)), v14);
                v3 = (v3 & 0xffffffffffffff00) | 1;
            }
            v5 = ((char *)(v5)) + 4;
            for (;;) {
                if (v5 != v6) {
                    v15 = *(uint32_u *)v5;
                    v16 = (uint64_t)v15 & 0x1ffff;
                    if (v16 != 0x1ffff) {
                        v17 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                        if (v17 != NULL) {
                            v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                            if (((v18 >> 17) & 0x3ff) == v15 >> 22) {
                                v19 = v17->f0x30_32;
                                if ((v18 & v19) != v19) {
                                    v20 = 0;
                                    goto continue_b35;
                                }
                                v20 = v17->f0x8_32 * (uint32_t)v16 + v17->f0x0_64;
                                goto continue_b35;
                            }
                        }
                    }
                    v20 = 0;
                    goto continue_b35;
                }
            L_b42:
                *(ptr_u *)local_70 = v5;
                goto L_b15;
            continue_b35:
                if (v20 == 0) {
                    v5 = ((char *)(v5)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v16 != 0x1ffff) {
                v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                if (v21 != NULL) {
                    v22 = *(uint32_u *)(v21->f0x28_64 + (v16 << 2));
                    if (__builtin_expect(!!(((v22 >> 17) & 0x3ff) == v15 >> 22), 0)) {
                        v23 = v21->f0x30_32;
                        if ((v22 & v23) == v23) goto continue_144b4c161;
                    }
                }
            }
        L_b41:
            goto L_b42;
        continue_144b4c161:
            v24 = (void *)v21->f0x0_64;
            if (v24 == NULL) goto L_b41;
            v14 = ((struct s_1400016d0_33 *)(((char *)(v24)) + v21->f0x8_32 * (uint32_t)v16));
        }
    continue_b13:
        v5 = ((char *)(v5)) + 4;
    }
    *(ptr_u *)local_70 = v5;
L_b15:
    sub_140373390(v4, ((struct s_140064f50_2 *)(local_58)));
    v25 = *(ptr_u *)&local_58[8];
    v26 = *(ptr_u *)&local_58[16];
    if (v25 == v26) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    do {
        v27 = *(uint32_u *)v25;
        v28 = (uint64_t)v27 & 0x1ffff;
        if (v28 == 0x1ffff) goto continue_144b4c040;
        v29 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
        if (v29 == NULL) goto continue_144b4c040;
        v30 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
        if (((v30 >> 17) & 0x3ff) != v27 >> 22) goto continue_144b4c040;
        v31 = v29->f0x30_32;
        if ((v30 & v31) != v31) goto continue_144b4c040;
        v32 = (void *)v29->f0x0_64;
        if (v32 == NULL) goto continue_144b4c040;
        *(ptr_u *)local_58 = v25;
        v33 = (struct class_1466d8e00 *)local_80;
        v34 = (uint32_t)v28 * v29->f0x8_32;
        local_78 = (uint64_t)v33 + 1624;
        v35 = ((struct s_1400016d0_33 *)(((char *)(v32)) + v34));
        do {
            if ((uint8_t)sub_144b4c2c0(v33, ((struct s_14000e2a0_36 *)(a2)), v35) != 0) {
                sub_140019720(((struct s_140019720_0 *)(local_78)), v35);
                v3 = (v3 & 0xffffffffffffff00) | 1;
            }
            v25 = ((char *)(v25)) + 4;
            for (;;) {
                if (__builtin_expect(!!(v25 == v26), 0)) {
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
                v36 = *(uint32_u *)v25;
                v37 = (uint64_t)v36 & 0x1ffff;
                if (v37 != 0x1ffff) {
                    v38 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
                    if (v38 != NULL) {
                        v39 = *(uint32_u *)(v38->f0x28_64 + (v37 << 2));
                        if (__builtin_expect(!!(((v39 >> 17) & 0x3ff) == v36 >> 22), 0)) {
                            v40 = v38->f0x30_32;
                            if (__builtin_expect(!!((v39 & v40) != v40), 1)) {
                                v41 = 0;
                                goto continue_b54;
                            }
                            v41 = v38->f0x8_32 * (uint32_t)v37 + v38->f0x0_64;
                            goto continue_b54;
                        }
                    }
                }
                v41 = 0;
            continue_b54:
                if (v41 == 0) {
                    v25 = ((char *)(v25)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v37 == 0x1ffff) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v42 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
            if (v42 == NULL) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v43 = *(uint32_u *)(v42->f0x28_64 + (v37 << 2));
            if (((v43 >> 17) & 0x3ff) != v36 >> 22 || (v44 = v42->f0x30_32, (v43 & v44) != v44)) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v45 = (void *)v42->f0x0_64;
            v35 = ((struct s_1400016d0_33 *)(((char *)(v45)) + v42->f0x8_32 * (uint32_t)v37));
            v33 = (struct class_1466d8e00 *)local_80;
        } while (v45 != NULL);
        break;
    continue_144b4c040:
        v25 = ((char *)(v25)) + 4;
    } while (v25 != v26);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int8_t sub_144b4c2c0(struct class_1466d8e00 *a1, struct s_143853d00_1 *a2, struct s_144b4c2c0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v22;
    uint8_t v21;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!(a3->f0x30_8 == 3), 0)) {
        if ((uint8_t)sub_143853d00(a3, a2) == 0) {
            return 0;
        }
    }
    local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_a8, &local_68);
    local_b8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_b8, &local_78);
    v1 = local_78;
    v2 = v_fsub32x4(local_68, v1);
    v3 = v_fmul32x4(v2, v2);
    v4 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = rsqrtps(v5);
    v7 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5);
    if ((v_fcmp_olt32x4(u128(0x4170000041700000, 0x4170000041700000), v7) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    sub_144b45260(a1, &local_88, a1->f0x178_32);
    sub_144b45260(a1, &local_98, a1->f0x178_32 + 1);
    v8 = local_88;
    v9 = v_fsub32x4(local_98, v8);
    v10 = v_fsub32x4(v1, v8);
    v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18)), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))))) {
        return 1;
    }
    v21 = a3->f0x30_8;
    if (v21 == 2) {
        v22 = u128(0x4120000041200000, 0x4120000041200000);
    } else {
        if (v21 != 3) {
            return 1;
        }
        v22 = u128(0x40e0000040e00000, 0x40e0000040e00000);
    }
    if ((v_fcmp_olt32x4(v22, v7) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    return 1;
}

uint64_t sub_144b4c4d0(struct s_144b4c4d0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_144b4c4d0_32 *v3;
    struct s_144f02e30_0 *v4;

    if (sub_144f03110(a2) == 0) {
        v1 = 3;
    } else {
        v2 = a1->f0x9c_32;
        v3 = (struct s_144b4c4d0_32 *)sub_144fa1860(v2);
        v4 = (struct s_144f02e30_0 *)sub_144f02de0(v2);
        if (v4 != NULL) {
            if (sub_144f02e30(v4, 0) != 0) {
                return 4;
            }
        }
        v1 = ((uint64_t)(uint8_t)sub_140e6e370(v3->f0x8_64) << 1) + 2;
    }
    return v1;
}

float sub_144b4c540(uint32_t a1)
{
    uint32_t v1;

    if (a1 == 1 || a1 == 4) {
        v1 = 0x40400000;
    } else {
        if (a1 == 2) {
            return *(float_u *)&g_14a94fe4c;
        }
        v1 = *(uint32_u *)&g_14a94fe48;
    }
    return as_f32(v1);
}

int8_t sub_144b4c570(struct class_1466d8e00 *a1, void *a2, int32_t a3, float a4)
{
    struct s_144b4c570_32 *v1;
    void *v2;
    uint32_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v23, v25;
    uint64_t v13;
    float v21, v22, v24;
    uint128_t local_88;
    uint128_t local_78;

    if (a3 < 0) {
        return 0;
    }
    v1 = (struct s_144b4c570_32 *)a1->f0x528_64;
    if ((int32_t)((uint32_t)v1->f0x8_16 - 1) <= a3) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if ((uint8_t)sub_144b4b290(*(uint32_u *)(((char *)(v2)) + (uint64_t)(uint32_t)a3 * 80 + 44), 1) != 0) {
        return 0;
    }
    v3 = a3 + 1;
    if ((uint8_t)sub_144b4b290(*(uint32_u *)(((char *)(v2)) + (uint64_t)v3 * 80 + 44), 1) != 0) {
        return 0;
    }
    sub_144b45260(a1, &local_78, v3);
    sub_144b45260(a1, &local_88, (uint32_t)a3);
    v4 = local_88;
    v5 = v_fsub32x4(local_78, v4);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9);
    if (__builtin_expect(!!(a1->f0x260_8 != 0), 0)) {
        v11 = v_fmuladd32x4(v_fneg32x4(v10), v5, u128(0x8000000080000000, 0x8000000080000000));
    } else {
        v11 = v_fmul32x4(v5, v10);
    }
    v12 = v_fsub32x4(v4, *(uint128_u *)a2);
    v13 = *(uint64_u *)atan2f;
    v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17);
    v19 = v_fmul32x4(v18, v12);
    v20 = ((fn_t)v13)(v_fmuladd32x4(v_fneg32x4(v12), v18, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v19, v19, 1, 1, 3, 3), 0.0, v12);
    v21 = as_f32((uint32_t)v20) - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v13))(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v11, v11, 1, 1, 3, 3)));
    v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v23 = fmodf(v22 + v21, 6.2831855f);
    v24 = as_f32((uint32_t)v23) - v22;
    v25 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32));
    if (f32_max_x86(as_f32((uint32_t)(v25 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v25)) > a4) {
        return 1;
    }
    return 0;
}

int32_t sub_144b4c760(struct class_1466d8e00 *a1, int32_t a2)
{
    uint32_t v1, v4;
    uint64_t v2;
    uint8_t v3;
    void *v5;
    int32_t v6;

    v1 = a2;
    v2 = sub_144b4a9d0(a1);
    v3 = a1->f0x260_8;
    if ((uint8_t)((int32_t)v2 > a2) == v3) {
        return 0xffffffff;
    }
    if ((a1->f0x5f8_8 & 1) == 0) {
        v4 = -(uint32_t)v3 | 1;
        v5 = *(ptr_u *)a1->f0x528_64;
        for (;;) {
            if ((*(uint8_t *)(((char *)(v5)) + (uint64_t)v1 * 80 + 46) & 8) != 0) break;
            v6 = v1 + v4;
            if ((uint8_t)(v6 < (int32_t)v2) == v3) {
                return 0xffffffff;
            }
            v1 = v6;
        }
    }
    return v1;
}

int32_t sub_144b4c7e0(struct class_1466d8e00 *a1, struct s_144b4c7e0_1 *a2, uint32_t a3)
{
    uint32_t v1, v9, v30, v37;
    struct s_14529f360_0 *v2;
    void *v3, *v15, *v29, *v44, *v47;
    bool v4, v5, v20, v21;
    int32_t v6, v7, v8, v18, v32;
    uint128_t v10, v12, v13, v14, v16, v19, v33, v34, v41;
    struct s_144b4c7e0_36 *v11;
    struct s_144b4c7e0_34 *v17, *v31;
    float v22, v27, v35;
    uint64_t v23, v26, v28, v36, v45, v46, v51;
    struct s_1450cb0e0_0 *v24;
    struct s_1450cb0e0_0 *v25, *v50;
    v256_t v38, v39, v40;
    uint8_t v42;
    uint16_t v43;
    struct s_1450cb0e0_0 *v48;
    struct s_1450cb0e0_0 *v49;
    uint128_t local_a08;
    uint8_t local_9f8[16];
    uint8_t local_9e8[65];
    uint128_t local_998;
    uint128_t local_988;
    uint128_t local_978;
    uint128_t local_968;
    uint8_t local_958[16];
    uint8_t local_8e8[384];
    uint8_t local_768[20];
    uint8_t local_748[238];
    uint64_t local_648;
    uint8_t local_640[144];
    uint64_t local_5a8;
    uint8_t local_5a0[36];
    uint8_t local_4c8[20];
    uint8_t local_4a8[224];
    uint8_t local_3c8[864];

    if (a1->f0x970_32 != -1) {
        a1->f0x970_32 = 0xffffffff;
    }
    if (a3 != -1) {
        v1 = a3;
    } else {
        v1 = a1->f0x178_32;
    }
    if (__builtin_expect(!!(a1->f0x4a8_32 != v1), 1)) {
        a1->f0x4a8_32 = v1;
    }
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 == NULL) {
        return v1;
    }
    v3 = *(ptr_u *)a1->f0x528_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = (*(uint64_u *)(((char *)(v3)) + (uint64_t)v1 * 80 + 44) >> 20) & 1;
    if (v4) {
        if (a1->f0x4d8_8 != 0) {
            a1->f0x4d8_8 = 0;
        }
    }
    v5 = (a1->f0x160_32 >> 24) & 1;
    if (v5) {
        if (a1->f0x4d8_8 != 0) {
            a1->f0x4d8_8 = 0;
        }
        v6 = a1->f0x178_32;
        if (a1->f0x260_8 != 1) {
            v7 = v6 + 1;
            v8 = (uint32_t)*(uint16_u *)(a1->f0x528_64 + 8) - 1;
            v9 = v8 >= v7 ? v7 : v8;
        } else {
            v9 = (v6 > 1 ? v6 : 1) - 1;
        }
        if (a1->f0x4a8_32 != v9) {
            a1->f0x4a8_32 = v9;
        }
    }
    sub_144b4d0e0(a1, &local_a08);
    local_988 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v10 = sub_144dc3790(&local_988, &local_998);
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x40000) {
        v11 = (struct s_144b4c7e0_36 *)sub_144e63d10(a2->f0x9c_32);
        v12 = v_fadd32x4(v_fsub32x4(v_shuffle32x4(v10, (uint128_t)*(uint32_u *)(v11->f0x928_64 + 40), -1, -1, 4, -1), local_998), local_a08);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > *(float_u *)&g_14a94fe50)) {
            return a1->f0x4a8_32;
        }
    }
    v15 = ((char *)((void *)a1)) + 2352;
    sub_144b497a0(((struct s_14183eea0_39 *)(a1)), local_9f8, a2);
    sub_144b4d1b0(a1);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->ctor_3();
    if (a1->f0x4d8_8 != 1) {
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
            v16 = 0x471c4000;
        } else {
            v17 = (struct s_144b4c7e0_34 *)a1->f0x528_64;
            v18 = a1->f0x4a8_32;
            if (!(v18 >= (int32_t)((uint32_t)v17->f0x8_16 - 1))) {
                sub_144b45260(a1, local_958, (uint32_t)(v18 + 1));
                v19 = v_fsub32x4(*(uint128_t *)local_958, local_a08);
                v16 = atan2f(v19 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v19, v19, 1, 1, 3, 3));
            } else {
                v16 = *(uint32_u *)(v17->f0x0_64 + (uint64_t)(uint32_t)v18 * 80 + 16);
            }
        }
        v20 = !v5;
        v21 = !v4;
        local_978 = local_a08;
        ((struct class_1466e5460 *)((struct class_1466e5460 *)local_958))->ctor(((struct s_140007b80_0 *)(local_9f8)), &local_978);
        v22 = a1->f0x568_f32;
        *(float_u *)&local_748[228] = v22;
        *(uint32_u *)&local_768[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_748)));
        *(uint8_t *)&local_748[112] = 0;
        v23 = *(uint64_u *)&g_14a955128;
        *(uint64_u *)&local_748[136] = v23;
        *(uint64_u *)&local_748[120] = 0;
        *(uint32_u *)&local_748[160] = 0xbf800000;
        *(uint8_t *)&local_748[176] = 0;
        *(uint32_u *)&local_748[152] = 0;
        *(uint8_t *)&local_748[192] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_768)), 1);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_768)), v16);
        if ((v21 & v20) == 0) {
            *(uint8_t *)&local_748[237] = 0;
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
                *(uint32_u *)&local_640[8] = 0x40000000;
                *(float_u *)&local_748[228] = f32_max_x86(2.0f, v22);
            }
        }
        sub_145d257f0(((struct class_14641c458 *)(local_3c8)), 4, ((struct s_1411f3b50_1 *)(local_958)));
        *(ptr_u *)local_958 = (void *)&g_1466e5460;
        v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_640));
        if (v24 != NULL) {
            sub_1450cb0e0(v24, local_640);
        }
        *(uint64_u *)local_640 = 0;
        v25 = (struct s_1450cb0e0_0 *)local_648;
        if (v25 != NULL) {
            v26 = (uint64_t)&local_648;
            sub_1450cb0e0(v25, ((void *)(v26)));
        }
    } else {
        local_968 = local_a08;
        ((struct class_1466e1680 *)((struct class_1466e1680 *)local_958))->ctor(((struct s_140007b80_0 *)(local_9f8)), &local_968);
        v27 = a1->f0x568_f32;
        if ((a1->f0xd0_32 & 0x1fc0000) == 0x80000) {
            v28 = a1->f0x4a8_32;
            v29 = *(ptr_u *)a1->f0x528_64;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v30 = *(uint32_u *)(((char *)(v29)) + v28 * 80 + 44);
            if (__builtin_expect(!!(!((v30 >> 10) & 1) && (v30 & 0x600000) != 0), 0)) {
                v27 = v27 * 1.5f;
            }
        }
        *(float_u *)&local_748[228] = v27;
        v31 = (struct s_144b4c7e0_34 *)a1->f0x528_64;
        v32 = a1->f0x4a8_32;
        if (v32 >= (int32_t)((uint32_t)v31->f0x8_16 - 1)) {
            v33 = *(uint32_u *)(v31->f0x0_64 + (uint64_t)(uint32_t)v32 * 80 + 16);
        } else {
            sub_144b45260(a1, local_4c8, (uint32_t)v32);
            sub_144b45260(a1, local_9e8, a1->f0x4a8_32 + 1);
            v34 = v_fsub32x4(*(uint128_t *)local_9e8, *(uint128_u *)local_4c8);
            v33 = sub_144f7b090(v34, v_shuffle32x4(v34, v34, 1, 1, 3, 3));
        }
        if (a1->f0x260_8 == 1) {
            v35 = as_f32((uint32_t)v33) + 3.1415927f;
            v33 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v35 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v33) + 6.2831855f), insert128(v33, as_u32(v35), 0, 32), insert128(v33, as_u32(as_f32((uint32_t)v33) + 9.424778f), 0, 32)), insert128(v33, as_u32(as_f32((uint32_t)v33) + -3.1415927f), 0, 32));
        }
        *(ptr_u *)local_4c8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_4a8)));
        *(ptr_u *)local_4c8 = (void *)&g_1466e16d8;
        *(uint8_t *)&local_4a8[176] = 0;
        *(uint32_u *)&local_4a8[180] = 0x3f800000;
        *(uint8_t *)&local_4a8[192] = 0;
        *(uint64_u *)&local_4a8[208] = 0x3f3333333ecccccd;
        *(uint64_u *)&local_4a8[216] = 0x4234000041a00000;
        *(uint32_u *)&local_4c8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_4a8)));
        v36 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_4a8[112] = 0;
        *(uint64_u *)&local_4a8[136] = v36;
        *(uint64_u *)&local_4a8[120] = 0;
        *(uint32_u *)&local_4a8[160] = 0xbf800000;
        *(uint32_u *)&local_4a8[152] = 0;
        *(uint8_t *)&local_4a8[176] = 0;
        *(uint8_t *)&local_4a8[192] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_4c8)), 1);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_4c8)), v33);
        v37 = *(uint32_u *)&g_14a94ffa4;
        *(uint8_t *)&local_4a8[176] = 1;
        *(uint32_u *)&local_4a8[180] = v37;
        *(uint32_u *)&local_768[16] = *(uint32_u *)&local_4c8[16];
        sub_140792d60(((struct class_1464029b0 *)(local_748)), ((struct s_140792d60_1 *)(local_4a8)));
        v38 = *(v256_u *)&local_4a8[132];
        v39 = *(v256_u *)&local_4a8[176];
        v40 = *(v256_u *)&local_4a8[192];
        *(v256_u *)&local_748[112] = *(v256_u *)&local_4a8[112];
        *(v256_u *)&local_748[132] = v38;
        *(v256_u *)&local_748[176] = v39;
        *(v256_u *)&local_748[192] = v40;
        *(uint8_t *)&local_748[237] = (uint8_t)sub_144b4d240(a1, a1->f0x4a8_32);
        if ((a1->f0xd0_32 & 0x1fc0000) == 0x80000) {
            sub_1405c23b0(((struct s_1405c23b0_0 *)(local_958)), 0x9bb075a6);
        }
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
            sub_140402630(((struct s_1401bd0b0_0 *)(local_8e8)), 15, 1);
        }
        *(uint32_u *)&local_5a0[32] = *(uint32_u *)&local_5a0[32] | 0x800002;
        *(uint8_t *)&local_5a0[24] = *(uint8_t *)&local_5a0[24] | 0x10;
        ((void * (*)(FD_ANYARGS))sub_1454190d0)(a2, local_9f8,   &v41);
        if (1.501f > as_f32((uint32_t)v41)) {
            *(uint64_u *)&local_5a0[24] = (*(uint64_u *)&local_5a0[24] & 0xfeffff7fffffffff) | 0x8000000000;
        }
        if ((a1->f0x163_8 & 0x10) != 0) {
            sub_1400f9050(((struct s_1400f9050_0 *)(local_9e8)), a2);
            if (*(uint32_u *)local_9e8 != 0 || *(uint32_u *)&local_9e8[4] != 0 || *(uint64_u *)&local_9e8[16] != 0) {
                v42 = 0;
            } else {
                v42 = *(uint32_u *)&local_9e8[8] == 0;
            }
            if (v42 != 0 && *(uint32_u *)&local_9e8[24] == 0 && *(uint32_u *)&local_9e8[28] == 0 && *(uint64_u *)&local_9e8[32] == 0 && *(uint32_u *)&local_9e8[40] == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_9e8[48])) & 7) == 0 && *(uint8_t *)&local_9e8[64] == 0) {
                    *(ptr_u *)&local_640[136] = (void *)sub_142d01650;
                }
            }
        }
        sub_1419e18f0(((struct class_14641c458 *)(local_3c8)), 5, ((struct s_1403f7a80_1 *)(local_958)));
        *(ptr_u *)local_958 = (void *)&g_1466e1680;
        v43 = *(uint16_u *)&local_5a0[18];
        if (v43 != 0) {
            v44 = *(ptr_u *)&local_5a0[8];
            v45 = (uint32_t)v43 << 3;
            v46 = 0;
            do {
                v47 = ((char *)(v44)) + v46;
                v48 = ((struct s_1400016d0_33 *)(*(ptr_u *)v47));
                if (v48 != NULL) {
                    sub_1450cb0e0(v48, v47);
                }
                v46 = v46 + 8;
                *(uint64_u *)v47 = 0;
            } while (v45 != v46);
            if (v44 != NULL) {
                sub_144d9c130(((uint64_t)(v44)));
            }
        }
        v49 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_5a0));
        if (v49 != NULL) {
            sub_1450cb0e0(v49, local_5a0);
        }
        *(uint64_u *)local_5a0 = 0;
        v50 = (struct s_1450cb0e0_0 *)local_5a8;
        if (v50 != NULL) {
            v51 = (uint64_t)&local_5a8;
            sub_1450cb0e0(v50, ((void *)(v51)));
        }
    }
    sub_140f20540(v2, ((struct class_1461bf888 *)(local_958)), ((struct class_14641c458 *)(local_3c8)));
    sub_140f20b70(((struct class_1461bf888 *)(v15)), ((struct class_1461bf888 *)(local_958)));
    sub_144b4d2c0(a1);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->dtor();
    return a1->f0x4a8_32;
}

void sub_144b4d0e0(struct class_1466d8e00 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_144b4d0e0_32 *v3;
    int32_t v6, v7;
    uint128_t v8, v9;

    v1 = a1->f0x220_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        sub_144b45260(a1, a2, a1->f0x4a8_32); return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        sub_144b45260(a1, a2, a1->f0x4a8_32); return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        sub_144b45260(a1, a2, a1->f0x4a8_32); return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5 || v3->f0x0_64 == 0) {
        sub_144b45260(a1, a2, a1->f0x4a8_32); return;
    }
    v6 = a1->f0x4a8_32;
    if ((a1->f0x162_8 & 2) != 0) {
        sub_144b45260(a1, a2, (uint32_t)v6); return;
    }
    v7 = a1->f0x584_32;
    if (v6 >= v7) {
        sub_144b45260(a1, a2, (uint32_t)v6); return;
    }
    a1->f0x4a8_32 = v7;
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 1584);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
    return;
}

void sub_144b4d1b0(struct class_1466d8e00 *a1)
{
    struct s_144b4c4d0_0 *v1;
    struct s_144b4d1b0_32 *v2;
    uint32_t v3;
    float v4;
    uint64_t v5;

    v1 = (struct s_144b4c4d0_0 *)a1->f0x10_64;
    v2 = (struct s_144b4d1b0_32 *)sub_14529f3c0(v1, 0);
    v3 = *(uint32_u *)&g_14a94fe38;
    a1->f0x568_32 = v3;
    if ((uint8_t)sub_144ed25d0(v2->f0x9c_32) == 0) {
        v4 = as_f32(v3);
    } else {
        v4 = *(float_u *)&g_14a94fe3c;
    }
    a1->f0x568_f32 = v4;
    v5 = sub_144b4c4d0(v1, v2->f0x9c_32);
    a1->f0x568_f32 = f32_max_x86(v4, as_f32((uint32_t)sub_144b4c540((uint32_t)v5)) + 0.25f);
    return;
}

int8_t sub_144b4d240(struct class_1466d8e00 *a1, int32_t a2)
{
    uint64_t v1;
    struct s_144b4d240_33 *v2;
    void *v3;
    uint8_t v4;

    v1 = sub_144b4a260(a1, (uint32_t)a2);
    if (!((uint8_t)v1 == 0)) {
        v4 = (a1->f0x160_8 & 0x20) == 0;
    } else {
        v2 = (struct s_144b4d240_33 *)a1->f0x528_64;
        if (v2->f0x8_16 > a2) {
            v3 = (void *)v2->f0x0_64;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            return sub_144b4b290(*(uint32_u *)(((char *)(v3)) + (uint64_t)(uint32_t)a2 * 80 + 44), 0);
        }
        v4 = 0;
    }
    return v4;
}

void sub_144b4d2c0(struct class_1466d8e00 *a1)
{
    struct s_1452dfc40_1 *v1;
    uint8_t local_11;

    local_11 = 0;
    v1 = (struct s_1452dfc40_1 *)sub_144b4d300(a1, &local_11);
    if (__builtin_expect(!!(local_11 == 0), 0)) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v1, 0); return;
    }
    return;
}

void *sub_144b4d300(struct class_1466d8e00 *a1, void *a2)
{
    void *v1;

    v1 = (void *)sub_144b4d340(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return ((void *)(sub_144b4d750(a1, a2, __noarg, __noarg)));
    }
    *(uint8_t *)a2 = 0;
    return v1;
}

uint64_t sub_144b4d340(struct class_1466d8e00 *a1)
{
    uint32_t v1, v11, v15, v16, v23, v28, v31, v32, v41;
    void *v2, *v13, *v25, *v26, *v33, *v43;
    struct s_144b4d340_33 *v3;
    struct s_144b4d340_34 *v4;
    struct s_144b4d340_35 *v5;
    uint64_t v6, v7, v8, v9, v12, v18, v19, v20, v21, v24, v29, v36, v37, v38, v39, v42;
    bool v10, v14, v22, v40;
    struct s_144b4d340_39 *v17;
    struct s_145224ba0_1 *v27, *v34;
    struct s_144b4d340_38 *v30;
    struct s_144b4d340_40 *v35;
    uint64_t local_470;
    uint128_t local_468;
    uint8_t local_458[128];
    uint8_t local_3d8[236];
    uint8_t local_a8[128];

    v1 = a1->f0x5e4_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = (struct s_144b4d340_33 *)a1->f0x10_64;
        v4 = (struct s_144b4d340_34 *)sub_144dd7540(v3->f0x9c_32);
        if (v4 != NULL) {
            if ((v4->f0x11_8 & 8) != 0 && v4->f0x8e8_64 != 0) {
                v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v6 = v5->f0x20_64;
                for (;;) {
                    if ((uint32_t)v6 == 0x1fffe) {
                        __trap("bp");
                    }
                    v7 = (uint64_t)(uint32_t)v6 << 2;
                    v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
                    v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
                    v10 = v6 == v9;
                    if (v6 != v9) {
                        v6 = v10 ? v6 : v9;
                    } else {
                        break;
                    }
                }
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) {
                    __trap("bp");
                }
                v2 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, v2);
                }
                local_470 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    local_470 = 0;
                }
                ((struct class_14666a240 *)((struct class_14666a240 *)v2))->ctor((uint32_t)(v1 == 1) + 1, 0xd6ff6d61, ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 2080)), 0x3f800000, 0xbf800000, ((uint64_t)(&local_470)));
                return (uint64_t)v2;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_144b4a1f0(v3, a1->f0x320_8) == 0), 1)) {
            v14 = v1 == 1;
            ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3d8))->ctor();
            v15 = (uint32_t)v14 + 1;
            if (v15 != *(uint32_u *)&local_3d8[64]) {
                *(uint32_u *)&local_3d8[64] = v15;
            }
            sub_1410975e0(((struct class_1464029b0 *)(local_458)), ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 2080)));
            *(uint128_t *)&local_458[112] = 0;
            if ((uint8_t)sub_141096800(((struct class_1464029b0 *)(local_458)), ((struct s_14005d3e0_40 *)(local_a8))) == 0) {
                sub_140792d60(((struct class_1464029b0 *)(local_a8)), ((struct s_140792d60_1 *)(local_458)));
                *(uint128_t *)&local_a8[112] = *(uint128_t *)&local_458[112];
            }
            if (*(uint32_u *)&local_3d8[208] != 0x927c0) {
                *(uint32_u *)&local_3d8[208] = 0x927c0;
            }
            v16 = a1->f0x860_32;
            if (*(uint32_u *)&local_3d8[232] != v16) {
                *(uint32_u *)&local_3d8[232] = v16;
            }
            v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v18 = v17->f0x20_64;
            for (;;) {
                if ((uint32_t)v18 == 0x1fffe) {
                    __trap("bp");
                }
                v19 = (uint64_t)(uint32_t)v18 << 2;
                v20 = (*(uint32_u *)(v17->f0x28_64 + v19) & 0x1ffff) | (v18 & 0xffffffff00000000);
                v21 = atomic_cas64((uint64_t)&v17->f0x20_64, v18, v20);
                v22 = v18 == v21;
                if (v18 != v21) {
                    v18 = v22 ? v18 : v21;
                } else {
                    break;
                }
            }
            v23 = atomic_add32((uint64_t)&v17->f0x10_32, 1);
            v24 = v17->f0x28_64 + v19;
            *(uint32_u *)v24 = *(uint32_u *)v24 | v17->f0x30_32;
            v25 = (void *)v17->f0x0_64;
            if (v25 == NULL) {
                __trap("bp");
            }
            v2 = ((char *)(v25)) + v17->f0x8_32 * (uint32_t)v18;
            if (v17->f0x18_64 != 0) {
                sub_14004c030(v17, v2);
            }
            ((struct class_1463425e0 *)((struct class_1463425e0 *)v2))->ctor(((struct s_141416500_1 *)(local_3d8)));
        } else {
            v26 = ((char *)((void *)a1)) + 2080;
            *(uint128_t *)local_3d8 = 0;
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v26))) == 0) {
                v27 = NULL;
            } else {
                sub_144fa06b0(((struct s_1401013c0_1 *)(v26)), ((uint64_t)(local_3d8)));
                v28 = a1->f0x848_32;
                v29 = (uint64_t)v28 & 0x1ffff;
                if (v29 == 0x1ffff) {
                    v27 = NULL;
                } else {
                    v30 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
                    if (v30 == NULL) {
                        v27 = NULL;
                    } else {
                        v31 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
                        if (((v31 >> 17) & 0x3ff) != v28 >> 22) {
                            v27 = NULL;
                        } else {
                            v32 = v30->f0x30_32;
                            if ((v31 & v32) != v32) {
                                v27 = NULL;
                            } else {
                                v33 = (void *)v30->f0x0_64;
                                if (v33 == NULL) {
                                    v27 = NULL;
                                } else {
                                    v34 = ((struct s_1400016d0_33 *)(((char *)(v33)) + (uint32_t)v29 * v30->f0x8_32));
                                    v27 = *(uint8_t *)(((char *)((void *)v34)) + 48) == 3 ? v34 : NULL;
                                }
                            }
                        }
                    }
                }
            }
            v35 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v36 = v35->f0x20_64;
            for (;;) {
                if ((uint32_t)v36 == 0x1fffe) {
                    __trap("bp");
                }
                v37 = (uint64_t)(uint32_t)v36 << 2;
                v38 = (*(uint32_u *)(v35->f0x28_64 + v37) & 0x1ffff) | (v36 & 0xffffffff00000000);
                v39 = atomic_cas64((uint64_t)&v35->f0x20_64, v36, v38);
                v40 = v36 == v39;
                if (v36 != v39) {
                    v36 = v40 ? v36 : v39;
                } else {
                    break;
                }
            }
            v41 = atomic_add32((uint64_t)&v35->f0x10_32, 1);
            v42 = v35->f0x28_64 + v37;
            *(uint32_u *)v42 = *(uint32_u *)v42 | v35->f0x30_32;
            v43 = (void *)v35->f0x0_64;
            if (v43 == NULL) {
                __trap("bp");
            }
            v2 = ((char *)(v43)) + v35->f0x8_32 * (uint32_t)v36;
            if (v35->f0x18_64 != 0) {
                sub_14004c030(v35, v2);
            }
            local_468 = *(uint128_t *)local_3d8;
            ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v2))->ctor_2(v1 == 1 ? (uint32_t)7 : 1, v27, &local_468);
        }
    }
    return (uint64_t)v2;
}

uint64_t sub_144b4d750(struct class_1466d8e00 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_144b4d750_32 *v1;
    struct s_144b4d750_33 *v2;
    uint8_t v3, v4;
    uint64_t v5;
    uint32_t v6;

    *(uint8_t *)a2 = 0;
    v1 = (struct s_144b4d750_32 *)a1->f0x640_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144b4d750_33 *)a1->f0x20_64;
    v3 = a1->f0x68_32 == 0;
    v4 = (v2 == NULL) | v3;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        if ((v2->f0xd0_32 & 0x7ff) != 342) {
            v5 = 2047;
        } else {
            v6 = v1->f0xd0_32 & 0x7ff;
            if (v6 == 342) {
                *(uint8_t *)a2 = 1;
                return 0;
            }
            v5 = v6;
        }
    } else {
        v5 = (a3 & 0xffffffffffffff00) | v3;
    }
    return VCALL(v1, 4)(v1, a2, v5, v4);
}

void *sub_144b4d7b0(struct s_144b4d7b0_0 *a1, int32_t a2)
{
    uint32_t v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;

    if (a2 == -1 || a1->f0x8_16 <= a2) {
        return NULL;
    }
    v1 = *(uint32_u *)(a1->f0x0_64 + (uint64_t)(uint32_t)a2 * 80 + 52);
    if (v1 == -1) {
        return NULL;
    }
    v2 = a1->f0x18_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = v2;
        do {
            if (*(uint32_u *)(((char *)(v3)) + 32) == v1) {
                return v3;
            }
            v3 = ((char *)(v3)) + 48;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return NULL;
}

void sub_144b4d800(struct class_1466d8e00 *a1)
{
    float v1;
    void *v2;
    uint8_t v3, v4;
    uint8_t local_10[16];

    if (a1->f0x70e_8 != 1) {
        return;
    }
    v1 = a1->f0x708_f32;
    if (v1 != 0.0f) {
        v2 = ((char *)((void *)a1)) + 1344;
        if ((uint64_t)a1 != 0x14aaf3a58) {
            *(uint64_u *)v2 = *(uint64_u *)&g_14aaf3f98;
            a1->f0x548_64 = *(uint64_u *)&g_14aaf3fa0;
        }
        v3 = a1->f0x70c_8;
        v4 = a1->f0x70d_8;
        *(uint64_u *)local_10 = a1->f0x6f8_64;
        *(uint64_u *)&local_10[8] = a1->f0x700_64;
        sub_144b41170(((struct s_14183eea0_39 *)(a1)), ((struct s_144b41170_1 *)(local_10)), v3, v1, v4);
    }
    return;
}

int32_t sub_144b4d890(struct class_1466d8e00 *a1, struct s_144b4d890_1 *a2)
{
    uint32_t v1, v4, v6;
    struct s_144b4d890_32 *v2;
    struct s_144b4d890_33 *v3;
    uint64_t v5;

    if ((a1->f0xd0_32 & 0xfe000000) == 0x12000000) {
        return 0xffffffff;
    }
    v1 = a1->f0x3c8_32;
    v2 = (struct s_144b4d890_32 *)a1->f0x528_64;
    v3 = (struct s_144b4d890_33 *)sub_144b4d7b0(v2, v1);
    if (v3 == NULL) {
        v4 = a1->f0x490_32;
        if (v4 != -1) {
            v5 = v4;
        } else {
            v6 = a1->f0x464_32;
            if ((((int32_t)(a1->f0x46c_32 | v6) > -1) & ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 1104))) & 7) != 0)) != 1) {
                v5 = a1->f0x178_32;
            } else {
                v5 = sub_144b49630(a2->f0x9c_32, v6);
            }
        }
        if ((int32_t)v5 < 0 || (int32_t)v5 >= (int32_t)((uint32_t)v2->f0x8_16 - 1) || (*(uint8_t *)(v2->f0x0_64 + (uint64_t)(uint32_t)v5 * 80 + 47) & 1) == 0) {
            v5 = 0xffffffff;
        }
    } else {
        v5 = -(int32_t)((v3->f0x1c_8 & 2) == 0) | v1;
    }
    return v5;
}

void sub_144b4d980(struct class_1466d8e00 *a1, struct s_144b4d980_1 *a2)
{
    struct s_14047fab0_0 *v1;
    uint128_t v2, v3, v4, v8;
    struct s_144b4d980_33 *v5;
    struct s_144b4d980_34 *v6;
    int32_t v7;
    struct s_140650390_2 *v9;
    uint64_t v10, v12;
    int32_t v11;
    struct s_1411e9410_0 *v13;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = (struct s_14047fab0_0 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14047fab0(v1, 1) != 0) {
        sub_145404590(a2->f0x9c_32, &local_48);
        v2 = local_48;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 0.125f)) {
            return;
        }
    }
    v5 = (struct s_144b4d980_33 *)sub_144dd79f0(a2->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_144b4d980_34 *)v5->f0x13b0_64;
    if (v6 == NULL || (v6->f0x2030_8 & 2) == 0) {
        v7 = a1->f0x57c_32;
        v8 = *(uint128_t *)(((char *)((void *)a1)) + 1440);
        v9 = (struct s_140650390_2 *)a1->f0x528_64;
        local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_68, local_58);
        local_78 = v8;
        v10 = sub_140650390(local_58, &local_78, v9, v7);
        v11 = a1->f0x178_32;
        v12 = v11 > (int32_t)v10 ? (uint32_t)v11 : (uint32_t)v10;
    } else {
        v13 = (struct s_1411e9410_0 *)v5->f0x11e8_64;
        if (v13 != NULL) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1411e9410(v13, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
        }
        v12 = sub_144b4de50(a1, a2);
    }
    sub_144b43e00(((struct s_14183eea0_39 *)(a1)), (uint32_t)v12);
    return;
}

void sub_144b4daf0(struct class_1466d8e00 *a1, void *a2)
{
    struct s_142ab2350_0 *v1;
    float v2, v4, v15;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v12, v13, v14;
    void *v11;
    struct s_142d5c0f0_1 *v16;
    struct s_1452e2b10_0 *v17;
    uint64_t local_1c0;
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[112];

    if (__builtin_expect(!!(a1->f0x5f6_8 != 1), 1)) {
        return;
    }
    a1->f0xdc_8 = a1->f0xdc_8 + 1;
    *(ptr_u *)local_1b8 = a1;
    *(ptr_u *)&local_1b8[8] = a2;
    *(ptr_u *)local_118 = local_1b8;
    *(ptr_u *)&local_118[8] = (void *)sub_144b4ddc0;
    *(ptr_u *)&local_118[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_118[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_118)));
    *(uint64_u *)&local_118[104] = 0;
    local_1c0 = 0;
    sub_145974420(((struct s_145974420_0 *)(local_118)));
    if ((uint8_t)sub_144b44480(a1, &local_1c0, local_1b8, ((struct s_141c1e060_32 *)(local_118))) == 0) {
        v1 = (struct s_142ab2350_0 *)local_1c0;
    } else {
        v2 = a1->f0x68c_f32;
        v3 = *(uint128_t *)(*(uint64_u *)&local_118[104] + 112);
        v4 = f32_max_x86(v2 + *(float_u *)&g_14a94fe68, *(float_u *)&g_14a94fe64);
        local_178 = v3;
        sub_144dc3790(&local_178, &local_128);
        v1 = (struct s_142ab2350_0 *)local_1c0;
        v5 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        local_188 = v5;
        sub_144dc3790(&local_188, &local_138);
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 1456);
        v7 = v_fsub32x4(local_138, local_128);
        local_198 = v5;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        sub_144dc3790(&local_198, &local_148);
        v10 = local_148;
        v11 = ((char *)((void *)a1)) + 2160;
        local_1a8 = v3;
        v12 = v_fsub32x4(v10, v6);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))));
        sub_144dc3790(&local_1a8, local_158);
        sub_144b44f90(((void *)(*(uint64_u *)a1->f0x528_64)), local_168, a1->f0x178_32);
        sub_142aa76d0(((struct s_1402b1050_0 *)(v11)), v1, local_168, local_158, v15, v4, v2);
        sub_142ab2300(((struct s_1403785b0_1 *)(((char *)((void *)a1)) + 2224)), v1, ((struct s_1402811f0_34 *)(a1->f0x528_64)));
        sub_142ab1710(((struct s_142ab1710_0 *)(((char *)((void *)a1)) + 2192)), ((struct s_1402811f0_34 *)(a1->f0x528_64)), a1->f0x178_32);
    }
    v16 = (struct s_142d5c0f0_1 *)a1->f0x10_64;
    if (((v16 == NULL) | (v1 == NULL)) == 0) {
        sub_142d5c0f0(v1, v16);
    }
    v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_118[104]));
    if (v17 != NULL) {
        sub_1452e2b10(v17, *(uint16_u *)&local_118[96]);
    }
    return;
}

void sub_144b4ddc0(struct s_144b4ddc0_0 *a1)
{
    struct s_144b4ddc0_32 *v1;
    struct s_144b4ddc0_33 *v2;
    void *v3, *v4;

    v1 = (struct s_144b4ddc0_32 *)a1->f0x0_64;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    v2 = (struct s_144b4ddc0_33 *)a1->f0x8_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_144ed25d0(v2->f0x9c_32) != 0) {
            v3 = ((char *)((void *)v1)) + 2256;
            sub_142aaa0f0(((struct s_140a8efa0_0 *)(v3)), 11, 1, 1);
            sub_142aaa0f0(((struct s_140a8efa0_0 *)(v3)), 14, 1, 1); return;
        }
    }
    v4 = ((char *)((void *)v1)) + 2256;
    sub_141985950(((struct s_140a8efa0_0 *)(v4)), 11);
    sub_141985950(((struct s_140a8efa0_0 *)(v4)), 14); return;
}

int32_t sub_144b4de50(struct s_144b4de50_0 *a1, struct s_144b4de50_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a2->f0x9c_32;
    v2 = sub_144b4be90(v1);
    if (a1->f0x190_32 == (uint32_t)v2) {
        v3 = v1;
    } else {
        a1->f0x190_32 = v2;
        v3 = a2->f0x9c_32;
    }
    return sub_144b49630(v3, (uint32_t)v2);
}

void sub_144b4de90(struct class_1466d8e00 *a1, struct s_144b4de90_1 *a2)
{
    uint32_t v1, v4;
    struct s_144b4de90_32 *v2;
    struct s_144b4de90_33 *v3;
    void *v5;

    v1 = a2->f0x9c_32;
    v2 = (struct s_144b4de90_32 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144b4de90_33 *)v2->f0x11e8_64;
    if (v3 == NULL) {
        v4 = v1;
    } else {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 1104))) & 7) != 0) {
            if ((int32_t)a1->f0x46c_32 >= 0 && (int32_t)a1->f0x464_32 >= 0 && a1->f0x470_8 == 0) {
                v5 = ((char *)((void *)v3)) + 0x2a30;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v5)) & 7) != 0 && (int32_t)v3->f0x2a4c_32 >= 0 && (int32_t)v3->f0x2a44_32 >= 0) {
                    *(uint128_t *)v5 = 0;
                    v3->f0x2a40_64 = 0xffffffff00000000;
                    v3->f0x2a48_64 = 0xffffffffffffffff;
                    v3->f0x2a50_16 = 1;
                }
            }
        }
        v3->f0x276e_8 = 0;
        v3->f0x28e0_8 = v3->f0x28e0_8 & 0xfe;
        v3->f0x2766_8 = 1;
        v4 = a2->f0x9c_32;
    }
    if ((uint8_t)sub_1450b03d0(v4) != 0) {
        sub_140f204e0(v2); return;
    }
    return;
}

int32_t sub_144b4dfa0(struct class_1466d8e00 *a1, struct s_144b4dfa0_1 *a2)
{
    struct s_144b4dfa0_33 *v1;
    struct s_144b4dfa0_34 *v2;
    struct s_144b4dfa0_35 *v3;
    bool v4;
    uint64_t v5, v7, v8, v10;
    struct s_1450cb0e0_0 *v6;
    uint32_t v9, v12, v13;
    struct s_144b4dfa0_38 *v11;
    uint8_t local_1a8[360];
    uint64_t local_40;

    if (a1->f0x5e1_8 != 1) {
        v1 = (struct s_144b4dfa0_33 *)sub_144dd79f0(a2->f0x9c_32);
        if (v1 == NULL) {
            return 1;
        }
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2352))) == 0) {
            v2 = (struct s_144b4dfa0_34 *)v1->f0x11e8_64;
            v3 = (struct s_144b4dfa0_35 *)v1->f0x13b0_64;
            sub_144b4abf0(a1);
            sub_144b4e430(a1, a2);
            v4 = v2 == NULL;
            if (!v4) {
                sub_144b4e4a0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x5f5_8, ((struct s_140281810_2 *)(v3)), ((struct s_144b4e4a0_2 *)(v2)));
            }
            if (v3->f0x2034_32 != a1->f0x58c_32) {
                return 0;
            }
            if ((uint8_t)sub_144b4e4c0(a1, a2) != 0) {
                sub_144b4e5e0(a1, a2, __noarg);
            }
            if (v4) {
                sub_144b4e5f0(a1, a2);
                sub_144b4e9c0(a1, a2);
                sub_144b4ebe0(a1, 1);
                if (a1->f0x5e2_8 == 1) goto L_b28;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_1411e9410(v2, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
                sub_144b4e5f0(a1, a2);
                sub_144b4e9c0(a1, a2);
                sub_144b4ebe0(a1, 1);
                if ((uint8_t)sub_144b4b540(a1->f0x160_32, a1->f0x220_32, a2, v2) != 0) {
                    v5 = 6;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                    return 0;
                }
                if (a1->f0x5e2_8 != 0) goto L_b28;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 1104))) & 7) != 0) {
                    if ((int32_t)a1->f0x46c_32 >= 0 && (int32_t)a1->f0x464_32 >= 0 && a1->f0x470_8 == 0) {
                        if (v2->f0x2a70_8 == 1 && ((int32_t)v2->f0x2a20_32 < 0 || v2->f0x2a28_8 == 1)) {
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v2)) + 0x2a30))) & 7) == 0 || (int32_t)v2->f0x2a4c_32 < 0 || (int32_t)v2->f0x2a44_32 < 0 || v2->f0x2a50_8 != 0) goto L_b23;
                        }
                        sub_144b490c0(a1, ((struct class_1466e16d8 *)(local_1a8)));
                        sub_143541ce0(v2, ((struct s_143541ce0_1 *)(local_1a8)));
                        v6 = (struct s_1450cb0e0_0 *)local_40;
                        if (v6 != NULL) {
                            sub_1450cb0e0(v6, &local_40);
                        }
                    }
                }
            }
        L_b23:
            if (__builtin_expect(!!((uint8_t)sub_144b49f80(a1) != 0), 1)) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                return 0;
            }
            if ((uint8_t)sub_144b4b370(a1, a2, 1) == 0) {
                v7 = sub_144b4f020(a2->f0x9c_32);
                if (!v4 && (uint8_t)v7 != 0 && v2->f0x87a_8 == 1) {
                    if ((uint8_t)sub_144b4f050(a1, a2, v2) != 0) {
                        sub_144b4f2d0(a1, ((struct s_140896d00_33 *)(v2)));
                        if (a1->f0x4d8_8 != 0) {
                            v8 = 2;
                            goto L_b58;
                        }
                        a1->f0x4d8_8 = 1;
                        v8 = 2;
                        goto L_b58;
                    }
                }
                sub_144b4f630(((struct s_14183eea0_39 *)(a1)), ((struct class_1462e6510 *)(a2)));
                if ((uint8_t)sub_144b499b0(a1, a2, a1->f0x178_32) == 0) {
                    sub_144b4f650(a1, a2);
                    sub_144b4daf0(a1, a2);
                    sub_144b4b070(a1, a2);
                    sub_144b4f8e0(a1, a2, 0);
                    if ((uint8_t)sub_144b4fbf0(a1, a2) == 0) {
                        sub_1411cccf0(a2);
                        return 0;
                    }
                    v5 = 13;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                    return 0;
                }
                v8 = 3;
            } else {
                sub_144b4ee00(a1, a2);
                v8 = 2;
            }
        L_b58:
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8);
            a1->f0xca_8 = a1->f0xca_8 | 2;
            return 0;
        }
        if (__builtin_expect(!!(a1->f0x5f5_8 == 1), 1)) {
            if ((uint32_t)sub_140afac50(v1, 0) == 29) {
                return sub_144b4a290(a1, a2);
            }
        }
        a1->f0xca_8 = a1->f0xca_8 | 2;
    } else {
        a1->f0x5e1_8 = 0;
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    return 0;
L_b28:
    a1->f0xca_8 = a1->f0xca_8 | 2;
    a1->f0x5e2_8 = 0;
    if ((a1->f0x2d0_8 & 1) != 0) {
        v5 = 8;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
        return 0;
    }
    v9 = a1->f0x3b0_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        v5 = 7;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
        return 0;
    }
    v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
    if (v11 != NULL) {
        v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
        if (((v12 >> 17) & 0x3ff) == v9 >> 22 && (v13 = v11->f0x30_32, (v12 & v13) == v13) && v11->f0x0_64 != 0) {
            v5 = 8;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
            return 0;
        }
    }
    v5 = 7;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
    return 0;
}

void sub_144b4e430(struct class_1466d8e00 *a1, struct s_144b4e430_1 *a2)
{
    struct s_144b4e430_32 *v1;
    struct s_140904a20_0 *v2;
    uint64_t v3;
    uint8_t local_28[16];

    v1 = (struct s_144b4e430_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_140904a20_0 *)v1->f0x11e8_64;
        sub_144b497a0(((struct s_14183eea0_39 *)(a1)), local_28, a2);
        v3 = sub_144fa1860(a2->f0x9c_32) + 3678;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 2;
        if (v2 != NULL) {
            sub_140904a20(v2, ((struct s_1409027d0_1 *)(local_28)), 1);
        }
    }
    return;
}

void sub_144b4e4a0(uint64_t a1, struct s_144b4e4a0_1 *a2, struct s_144b4e4a0_2 *a3)
{
    uint8_t v1;

    if (a2 != NULL) {
        if ((a2->f0x2030_8 & 0x10) != 0) {
            v1 = 1;
            a3->f0x2766_8 = v1;
            return;
        }
    }
    v1 = a1;
    a3->f0x2766_8 = v1;
    return;
}

int8_t sub_144b4e4c0(struct class_1466d8e00 *a1, struct s_144b4e4c0_1 *a2)
{
    struct class_1465f6180 *v1;
    int32_t v2;
    uint128_t v3, v4, v5, v6, v9, v10, v11;
    struct s_144b4e4c0_32 *v7;
    struct s_144b4e4c0_33 *v8;
    uint64_t v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(a1->f0x920_8 == 0), 1)) {
        v1 = (struct class_1465f6180 *)a1->f0x910_64;
        if (v1 != NULL) {
            v2 = v1->f0x14_32;
            if (v2 >= 1) {
                v3 = *(uint128_t *)(((char *)((void *)v1)) + ((int64_t)v2 << 6) - 32);
                local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_48, &local_38);
                v4 = v_fsub32x4(local_38, v3);
                v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                if (9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
                    return 1;
                }
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x5f5_8 != 0), 0)) {
        return 0;
    }
    v7 = (struct s_144b4e4c0_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_144b4e4c0_33 *)v7->f0x11e8_64;
    if (v8 != NULL && v8->f0x150_8 == 0) {
        if (!(3.0f > v8->f0x60_f32)) {
            v9 = sub_144b50d40();
            v10 = *(uint128_t *)(((char *)((void *)v8)) + 0x2810);
            v11 = (uint32_t)v9;
            local_68 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            local_58 = v10;
            v12 = sub_143541370(&local_58, &local_68);
            if ((uint8_t)v12 != 0) {
                return v8->f0x108_8 & 1;
            }
        }
    }
    return 0;
}

void sub_144b4e5e0(struct class_1466d8e00 *a1, struct s_144b50710_1 *a2, uint64_t a3)
{
    sub_144b50710(a1, a2, (a3 & 0xffffffffffffff00) | 1); return;
}

void sub_144b4e5f0(struct class_1466d8e00 *a1, struct s_144b4e5f0_1 *a2)
{
    struct s_144b4e5f0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_144b4e5f0_33 *v4;
    uint128_t v5, v9, v10, v12, v13, v14, v15, v17, v18, v19;
    float v6, v7;
    struct s_144b4e5f0_34 *v8;
    int64_t v11, v16;
    uint8_t local_a0[4];
    uint8_t local_9c[4];

    if (*(uint8_t *)&g_14a94fe98 != 1) {
        return;
    }
    v1 = (struct s_144b4e5f0_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (*(int32_u *)(v1->f0x13b0_64 + 20) < 1) {
        return;
    }
    v2 = a1->f0x928_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        if ((*(uint8_t *)(v1->f0x13b0_64 + 8241) & 2) != 0) {
            return;
        }
        sub_144b50660(((struct s_14183eea0_39 *)(a1)), a2, 0); return;
    }
    if ((uint32_t)sub_140b8fe70(v2, 7) != 1) {
        if (a1->f0x928_32 != 0) {
            return;
        }
    } else {
        if ((uint8_t)sub_144b50530(a1, v1) == 0) {
            if ((uint32_t)sub_143a8fa70(a1->f0x928_32, ((struct s_140123730_33 *)(((char *)((void *)a1)) + 2280)), ((struct s_140123730_33 *)(((char *)((void *)a1)) + 2296)), local_a0) == 0) {
                v3 = v1->f0x13b0_64 + 8240;
                *(uint32_u *)v3 = *(uint32_u *)v3 | 0x200;
                sub_144b505b0(((void *)(a1->f0x8f8_64)), a1->f0x900_16, a2);
            }
        } else {
            v4 = (struct s_144b4e5f0_33 *)v1->f0x13b0_64;
            if ((uint32_t)sub_143a8f6e0(a1->f0x928_32, v4, local_9c) == 0) {
                v4->f0x2031_8 = v4->f0x2031_8 | 2;
                a1->f0x58c_32 = v4->f0x2034_32;
                if ((uint8_t)sub_144b50560(a1->f0x448_32, v1) != 0) {
                    v5 = 0x40000000;
                } else {
                    v5 = 0xbf800000;
                }
                if ((int32_t)v4->f0x14_32 >= 1) {
                    v6 = a1->f0x924_f32;
                    v7 = *(float_u *)&g_14a94fe48;
                    v8 = ((struct s_14060a860_0 *)(((char *)((void *)v4)) + 32));
                    v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v6), (uint128_t)as_u32(v6), v5);
                    if (!(as_f32((uint32_t)v9) > 0.0f)) {
                        v10 = 0;
                        v11 = 0;
                        do {
                            if ((v8->f0x2a_8 & 0x10) != 0) {
                                v10 = *(uint128_t *)v8;
                            } else {
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) == 0) goto continue_b40;
                                v12 = v_fsub32x4(v10, *(uint128_u *)v8);
                                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                                if (!(4.84f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))))) goto continue_b40;
                                if (0.0625f * (float)(int32_t)(uint32_t)v8->f0x2e_8 > v7) {
                                    sub_14060a900(v8, v7);
                                }
                                if (0.0625f * (float)(int32_t)(uint32_t)v8->f0x2f_8 > v7) {
                                    sub_14060a8c0(v8, v7);
                                }
                            }
                        continue_b40:
                            v11 = v11 + 1;
                            v8 = ((struct s_14060a860_0 *)(((char *)((void *)v8)) + 64));
                        } while (v11 < (int32_t)v4->f0x14_32);
                    } else {
                        v15 = 0;
                        v16 = 0;
                        do {
                            if ((v8->f0x2a_8 & 0x10) != 0) {
                                v15 = *(uint128_t *)v8;
                            } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, 0)) & 7) != 0 && (v17 = v_fsub32x4(v15, *(uint128_u *)v8), v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7), v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), 4.84f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))))) {
                                if (0.0625f * (float)(int32_t)(uint32_t)v8->f0x2e_8 > v7) {
                                    sub_14060a900(v8, v7);
                                }
                                if (0.0625f * (float)(int32_t)(uint32_t)v8->f0x2f_8 > v7) {
                                    sub_14060a8c0(v8, v7);
                                }
                            }
                            if (0.0625f * (float)(int32_t)(uint32_t)v8->f0x2e_8 > as_f32((uint32_t)v9)) {
                                sub_14060a900(v8, v9);
                            }
                            if (0.0625f * (float)(int32_t)(uint32_t)v8->f0x2f_8 > as_f32((uint32_t)v9)) {
                                sub_14060a8c0(v8, v9);
                            }
                            v16 = v16 + 1;
                            v8 = ((struct s_14060a860_0 *)(((char *)((void *)v8)) + 64));
                        } while (v16 < (int32_t)v4->f0x14_32);
                    }
                }
            }
        }
        a1->f0x928_32 = 0;
    }
    if ((*(uint8_t *)(v1->f0x13b0_64 + 8241) & 2) == 0) {
        sub_144b50660(((struct s_14183eea0_39 *)(a1)), a2, 0); return;
    }
    return;
}

void sub_144b4e9c0(struct class_1466d8e00 *a1, struct s_144b4e9c0_1 *a2)
{
    struct s_144b4e9c0_32 *v1;
    uint64_t v2, v12, v18;
    struct class_1465f6180 *v3, *v13, *v17, *v19;
    uint32_t v4, v16;
    uint8_t v5;
    uint128_t v6, v7, v8, v9, v10, v11;
    int32_t v14, v15;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (*(uint8_t *)&g_14a94fe98 != 1) {
        return;
    }
    v1 = (struct s_144b4e9c0_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x13b0_64 + 20;
    if (*(int32_u *)v2 < 1) {
        return;
    }
    v3 = (struct class_1465f6180 *)a1->f0x910_64;
    if (v3 == NULL) {
        v4 = a1->f0x92c_32;
    } else {
        if ((v3->f0x2031_8 & 2) == 0) {
            v5 = 0;
        } else {
            local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_78, &local_88);
            v6 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = rsqrtps(v9);
            v11 = (uint32_t)sub_14091c710(a2);
            local_68 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v6), local_88);
            v12 = sub_1409828c0(((struct s_14047f840_33 *)(v3)), &local_68, 0);
            v13 = (struct class_1465f6180 *)a1->f0x910_64;
            v14 = v13->f0x14_32 - 1;
            a1->f0x91c_32 = (int32_t)v12 < 0 ? 0 : ((int32_t)v12 < v14 ? (uint32_t)v12 : (uint32_t)v14);
            v15 = a1->f0x918_32;
            if ((int32_t)a1->f0x178_32 >= v15 - 1 && v15 < (int32_t)(*(uint32_u *)v2 - 1)) {
                v13->f0x2031_8 = v13->f0x2031_8 & 0xfd;
                v13 = (struct class_1465f6180 *)a1->f0x910_64;
            }
            v5 = v13 == NULL;
        }
        v16 = a1->f0x92c_32;
        if (v16 == 0 || v5 != 0) {
            v4 = v16;
        } else {
            if ((uint32_t)sub_140b8fe70(v16, 7) == 1) {
                if ((uint32_t)sub_143a8f6e0(a1->f0x92c_32, ((struct s_14047f840_33 *)(a1->f0x910_64)), &local_88) == 0) {
                    v17 = (struct class_1465f6180 *)a1->f0x910_64;
                    v17->f0x2030_32 = v17->f0x2030_32 | 0x200;
                    v18 = sub_144b4c4d0(((struct class_1462e6510 *)(a1->f0x10_64)), a2->f0x9c_32);
                    sub_1414ce970(((struct s_14047f840_33 *)(v17)), sub_144b4c540((uint32_t)v18));
                }
                a1->f0x92c_32 = 0;
                goto L_b17;
            }
            v4 = a1->f0x92c_32;
        }
    }
    if (v4 != 0) {
        return;
    }
L_b17:
    v19 = (struct class_1465f6180 *)a1->f0x910_64;
    if (v19 == NULL || (v19->f0x2031_8 & 2) == 0) {
        sub_144b4fed0(a1, a2);
        sub_144b50490(a1, a2); return;
    }
    return;
}

uint64_t sub_144b4ebe0(struct class_1466d8e00 *a1, uint8_t a2)
{
    uint64_t v1;
    struct s_144b4ebe0_32 *v2;
    uint128_t v3, v6, v7, v8, v9, v11;
    uint32_t v4, v12;
    uint8_t v5;
    float v10;
    uint128_t local_188;
    uint8_t local_178[198];
    uint128_t local_a8;
    uint8_t local_98[24];

    v1 = a1->f0x910_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v1;
    }
    if (*(int32_u *)(v1 + 20) <= 1) {
        return v1;
    }
    v2 = (struct s_144b4ebe0_32 *)a1->f0x10_64;
    local_a8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_a8, &local_188);
    if (a2 == 0) {
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 1840);
        v4 = movemask32x4(v_fcmp_oeq32x4(v3, 0));
        v5 = ~(uint8_t)v4;
        if ((v5 & 7) == 0) {
            return ((uint64_t)v4 & 0xffffffffffffff00) | v5;
        }
        v6 = v_fsub32x4(v3, local_188);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        ((uint64_t (*)(FD_ANYARGS))sub_1410af1d0)(v2, 0,   &v9);
        v1 = !(1.501f > as_f32((uint32_t)v9));
        v10 = *(float_u *)(g_14a94fd54 + (v1 << 2));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > v10 * v10)) {
            return v1;
        }
    }
    v1 = sub_144dd79f0(v2->f0x9c_32);
    if (v1 != 0) {
        *(uint32_u *)&local_178[160] = 0;
        v11 = local_188;
        *(uint64_u *)&local_178[164] = 0xbf800000bf800000;
        *(uint32_u *)&local_178[172] = 0xbf800000;
        *(uint64_u *)&local_178[176] = 0xffffffffffffffff;
        *(uint64_u *)&local_178[184] = 0xffffffff;
        *(uint32_u *)&local_178[192] = 256;
        *(uint16_u *)&local_178[196] = 0;
        *(uint128_t *)&local_178[112] = 0;
        *(uint128_u *)&local_178[60] = 0;
        *(v256_u *)&local_178[128] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_178[28] = 0xffffffff;
        *(uint64_u *)&local_178[20] = 0xffffffffffffffff;
        *(uint64_u *)local_178 = 0;
        *(uint64_u *)&local_178[7] = 0;
        *(uint64_u *)&local_178[76] = 0xbf80000000000000;
        *(uint64_u *)&local_178[84] = 0xbf80000000000000;
        v12 = *(uint32_u *)&g_14a94fc6c;
        *(uint32_u *)&local_178[16] = a1->f0x91c_32 + 1;
        *(uint128_t *)&local_178[96] = v11;
        *(uint64_u *)&local_178[44] = 0;
        *(uint32_u *)&local_178[32] = v12;
        *(uint8_t *)local_178 = 1;
        *(uint8_t *)&local_178[14] = 1;
        if (*(uint64_u *)(v1 + 4584) != 0) {
            *(uint8_t *)&local_98[1] = 0;
            *(uint16_u *)&local_98[4] = 0;
            *(uint8_t *)&local_98[6] = 0;
            v1 = sub_14541b5a0(v2, ((struct s_14047f840_33 *)(a1->f0x910_64)), ((struct s_140920dd0_0 *)(local_178)), ((uint64_t)(local_98)));
            *(uint128_t *)(((char *)((void *)a1)) + 1856) = *(uint128_u *)&local_98[8];
            *(uint128_t *)(((char *)((void *)a1)) + 1840) = local_188;
        }
    }
    return v1;
}

void sub_144b4ee00(struct class_1466d8e00 *a1, struct s_144b4ee00_1 *a2)
{
    uint32_t v1, v15, v22;
    uint8_t v2, v3, v20;
    bool v4;
    uint128_t v5;
    struct s_144b4ee00_33 *v6;
    int32_t v7, v8, v9, v11, v12, v13, v14, v16, v17, v18, v19;
    uint64_t v10, v21;
    uint32_t local_6c;
    uint8_t local_68[24];
    uint8_t local_48[24];

    v1 = a1->f0x178_32;
    *(uint32_u *)&local_68[20] = v1;
    sub_144b45260(a1, local_68, v1);
    *(uint32_u *)&local_68[16] = 0;
    if ((a1->f0x162_8 & 1) != 0) {
        v2 = (uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612));
    } else {
        v2 = 0;
    }
    v3 = v2 ^ 1;
    if (a1->f0x4d8_8 != v3) {
        a1->f0x4d8_8 = v3;
    }
    v4 = v2 == 0;
    if (v4) {
        if ((uint8_t)sub_144ed25d0(a2->f0x9c_32) != 0) {
            v5 = 0x41200000;
        } else {
            v5 = 0x40400000;
        }
        v6 = (struct s_144b4ee00_33 *)a1->f0x528_64;
        sub_144b44c90(a1->f0x260_8, v6, ((struct s_140b009e0_33 *)(local_68)), v5, ((uint64_t)(local_48)));
        v7 = *(uint32_u *)&local_48[20];
        v8 = a1->f0x178_32;
    } else {
        v6 = (struct s_144b4ee00_33 *)a1->f0x528_64;
        sub_144b44c90(a1->f0x260_8, v6, ((struct s_140b009e0_33 *)(local_68)), -3.0f, ((uint64_t)(local_48)));
        v7 = a1->f0x178_32;
        v8 = *(uint32_u *)&local_48[20];
    }
    local_6c = v7;
    v9 = (uint32_t)v6->f0x8_16 - 1;
    v10 = sub_144b4aa20(a1, (uint32_t)(v8 < 0 ? 0 : (v8 < v9 ? v8 : v9)), (uint32_t)(v7 < 0 ? 0 : (v7 < v9 ? v7 : v9)), v2, 0, ((uint64_t)(&local_6c)));
    v11 = local_6c;
    if (a1->f0x4a8_32 != (uint32_t)v11) {
        a1->f0x4a8_32 = v11;
    }
    if (v4) {
        v12 = a1->f0x178_32;
        if (a1->f0x260_8 == 0) {
            if (v12 >= (int32_t)((uint32_t)*(uint16_u *)(a1->f0x528_64 + 8) - 1)) {
                v13 = v11;
                goto L_b27;
            }
            if (v12 <= 0) {
                if (!(a1->f0x56c_f32 >= 0.0f)) {
                    v13 = v11;
                    goto L_b27;
                }
            }
            v14 = v12 + 1;
            v15 = v14 <= v11 ? v11 : v14;
        } else {
            if (v12 < 1) {
                v13 = v11;
                goto L_b27;
            }
            v16 = v12 - 1;
            v15 = v16 >= v11 ? v11 : v16;
        }
    } else {
        if ((uint8_t)v10 != 0) {
            v13 = v11;
            goto L_b27;
        }
        v17 = a1->f0x178_32;
        if (a1->f0x260_8 != 1) {
            v18 = v17 + 1;
            v19 = (uint32_t)*(uint16_u *)(a1->f0x528_64 + 8) - 1;
            v15 = v19 >= v18 ? v18 : v19;
        } else {
            v15 = (v17 > 1 ? v17 : 1) - 1;
        }
    }
    if ((uint32_t)v11 == v15) {
        v13 = v11;
    } else {
        a1->f0x4a8_32 = v15;
        v13 = v15;
    }
L_b27:
    if (a1->f0x520_8 != (uint8_t)v10) {
        a1->f0x520_8 = v10;
    }
    v20 = a1->f0x260_8;
    v21 = sub_144b4a9d0(a1);
    if (v20 != 1) {
        v22 = v13 < (int32_t)v21 ? (uint32_t)v13 : (uint32_t)v21;
    } else {
        v22 = v13 > (int32_t)v21 ? (uint32_t)v13 : (uint32_t)v21;
    }
    if ((uint32_t)v13 != v22) {
        a1->f0x4a8_32 = v22;
    }
    return;
}

int8_t sub_144b4f020(uint32_t a1)
{
    bool v1;

    v1 = ((uint32_t)*(uint16_u *)(((char *)(sub_1453a7e30(((struct s_1403e5eb0_0 *)(sub_144dd79f0(a1))), 0))) + 144) & 0x1c0) != 0;
    return v1;
}

int32_t sub_144b4f050(struct class_1466d8e00 *a1, void *a2, void *a3)
{
    struct s_144b4f050_33 *v1;
    uint32_t v2, v3, v5, v8, v11, v14, v15, v20;
    int32_t v4, v9, v10;
    uint128_t v6, v16, v17, v18, v19;
    uint64_t v7, v13;
    void *v12;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if (*(uint8_t *)(((char *)(a3)) + 336) == 1) {
        if ((uint8_t)sub_145418dd0(((struct s_1405293b0_0 *)(((char *)(a3)) + 32)), 16) == 0) {
            return 0;
        }
    }
    v1 = (struct s_144b4f050_33 *)a1->f0x528_64;
    v2 = a1->f0x178_32;
    v3 = (uint32_t)v1->f0x8_16 - 1;
    if (__builtin_expect(!!(v2 != v3 || *(uint8_t *)(((char *)(a3)) + 0x276b) != 1), 0)) {
        v4 = v3;
        v5 = v2;
    } else if ((*(uint8_t *)(((char *)(a3)) + 264) & 1) == 0) {
        v4 = v3;
        v5 = v2;
    } else {
        local_b8 = *(uint128_t *)(((char *)(a2)) + 112);
        if ((uint8_t)sub_144b49810(a1, &local_b8, v2) != 0) {
            return 0;
        }
        v1 = (struct s_144b4f050_33 *)a1->f0x528_64;
        v4 = (uint32_t)v1->f0x8_16 - 1;
        v5 = a1->f0x178_32;
    }
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 1440);
    local_a8 = *(uint128_t *)(((char *)(a3)) + 2224);
    local_c8 = v6;
    v7 = sub_140650390(&local_a8, &local_c8, v1, 3.4028235e38f);
    v8 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    v9 = (uint32_t)v7 + 1;
    v10 = v4 < v9 ? v4 : v9;
    if ((int32_t)v5 > v10) {
        return v8;
    }
    v11 = v10 + 1;
    for (;;) {
        v12 = *(ptr_u *)a1->f0x528_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v13 = (uint64_t)v5 * 80;
        v14 = *(uint32_u *)(((char *)(v12)) + v13 + 44);
        if ((v14 >> 8) & 1) {
            if (v5 != a1->f0x178_32) {
                return 0;
            }
            sub_144b45260(a1, &local_d8, v5);
            v15 = *(uint32_u *)(*(uint64_u *)a1->f0x528_64 + v13 + 16);
            v16 = cosf(v15);
            v17 = v_shuffle32x4(as_u128(sinf(v15)) ^ u128(0x8000000080000000, 0x8000000080000000), v16, 0, 4, -1, -1);
            local_f8 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_f8, &local_e8);
            v18 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_e8, local_d8), v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) {
                return 0;
            }
        } else if ((v14 & 0x285) != 0) {
            return 0;
        }
        if ((v14 & 0x600000) != 0 && (int32_t)v5 > (int32_t)a1->f0x178_32) {
            return 0;
        }
        v20 = v5 + 1;
        if (v11 == v20) {
            return v8;
        }
        v5 = v20;
    }
}

void sub_144b4f2d0(struct class_1466d8e00 *a1, struct s_144b4f2d0_1 *a2)
{
    uint128_t v1, v7;
    struct s_144b4f2d0_33 *v2, *v10;
    uint64_t v3, v6;
    void *v4, *v19, *v24;
    int32_t v5, v8, v11, v13, v14, v23, v27, v29, v31, v34, v35, v37, v38, v39;
    uint8_t v9, v16, v18, v22, v30;
    uint32_t v12, v17, v25, v26, v28, v32, v33, v36;
    bool v15, v21;
    struct s_144b4f2d0_35 *v20;
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_98[24];
    uint8_t local_78[24];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 1440);
    v2 = (struct s_144b4f2d0_33 *)a1->f0x528_64;
    local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 2224);
    local_c8 = v1;
    v3 = sub_140650390(&local_a8, &local_c8, v2, 3.4028235e38f);
    v4 = (void *)a2->f0x8c8_64;
    v5 = (uint32_t)v3 + 1;
    if (v4 == NULL) {
        v6 = (uint32_t)v5;
        v7 = u128(0x40a0000040a00000, 0x40a0000040a00000);
    } else {
        local_d8 = *(uint128_t *)(((char *)(v4)) + 112);
        sub_144dc3790(&local_d8, local_b8);
        local_e8 = v1;
        v8 = (uint32_t)sub_140650390(local_b8, &local_e8, v2, 3.4028235e38f) + 1;
        v6 = (uint32_t)(v5 > v8 ? v5 : v8);
        if (*(uint8_t *)(((char *)(v4)) + 48) != 2) {
            v7 = u128(0x40a0000040a00000, 0x40a0000040a00000);
        } else if ((*(uint8_t *)(((char *)(v4)) + 250) & 0xfe) == 12) {
            v7 = u128(0x40e0000040e00000, 0x40e0000040e00000);
        } else {
            v7 = u128(0x40a0000040a00000, 0x40a0000040a00000);
        }
    }
    *(uint32_u *)&local_78[20] = v6;
    sub_144b45260(a1, local_78, v6);
    *(uint32_u *)&local_78[16] = 0;
    v9 = a1->f0x260_8;
    v10 = (struct s_144b4f2d0_33 *)a1->f0x528_64;
    sub_144b44c90(v9, v10, ((struct s_140b009e0_33 *)(local_78)), v7, ((uint64_t)(local_98)));
    v11 = *(uint32_u *)&local_98[20];
    v12 = a1->f0x178_32;
    v13 = ~(v11 >> 31) & v11;
    v14 = v12 + ((uint64_t)((uint32_t)(uint8_t)~v9 & 1) << 2) - 2;
    v15 = (v9 & 1) != 0;
    if ((uint8_t)(v15 ? (uint32_t)(v14 >= v13) : (uint32_t)(v14 <= v13)) != 1) {
        v16 = 0;
        v17 = v11;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        v18 = 0;
        v17 = v14;
        for (;;) {
            v19 = *(ptr_u *)a1->f0x528_64;
            if (v18 == 0) {
                sub_1455db994();
                v20 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v18 = v20->f0x8_8;
            }
            v21 = (*(uint8_t *)(((char *)(v19)) + (uint64_t)v17 * 80 + 46) & 0x60) != 0;
            v16 = v21;
            if (v21) break;
            v22 = a1->f0x260_8;
            v23 = v17 + (-(uint32_t)v22 | 1);
            if ((uint8_t)(v22 != 0 ? (uint32_t)(v23 >= v13) : (uint32_t)(v23 <= v13)) == 0) {
                v17 = v11;
                break;
            }
            v17 = v23;
        }
    } else {
        v24 = (void *)v10->f0x0_64;
        if ((*(uint8_t *)(((char *)(v24)) + (uint64_t)(uint32_t)v14 * 80 + 46) & 0x60) != 0) {
            v17 = v14;
            v16 = 1;
        } else {
            v25 = -((uint32_t)v9 & 1) | 1;
            v26 = v14;
            for (;;) {
                v27 = v26 + v25;
                v28 = v15 ? (uint32_t)(v27 >= v13) : (uint32_t)(v27 <= v13);
                if ((uint8_t)v28 == 0) {
                    v16 = v28;
                    break;
                }
                if ((*(uint8_t *)(((char *)(v24)) + (uint64_t)(uint32_t)v27 * 80 + 46) & 0x60) != 0) {
                    v17 = v27;
                    v16 = v28;
                    goto L_b15;
                }
                v26 = v27;
            }
            v17 = v11;
        }
    }
L_b15:
    if ((uint8_t)sub_144b4aa20(a1, v12, v17, 0, 0, ((uint64_t)(&local_ec))) != 0) {
        if (a1->f0x520_8 == 0) {
            a1->f0x520_8 = 1;
        }
        v17 = local_ec;
    }
    if (a1->f0x4a8_32 != v17) {
        a1->f0x4a8_32 = v17;
    }
    if (v16 != 0) {
        return;
    }
    v29 = a1->f0x178_32;
    v30 = a1->f0x260_8;
    if (v29 >= 1) {
        if (v29 < (int32_t)((uint32_t)*(uint16_u *)(a1->f0x528_64 + 8) - 1)) {
            if (__builtin_expect(!!((v30 & 1) == 0), 0)) {
                if ((int32_t)v17 > v29) {
                    v31 = (uint32_t)sub_144b4a9d0(a1);
                    v32 = (int32_t)v17 < v31 ? v17 : (uint32_t)v31;
                    goto L_b38;
                }
                v33 = v29 + 1;
                a1->f0x4a8_32 = v33;
                v17 = v33;
                v34 = (uint32_t)sub_144b4a9d0(a1);
                v32 = (int32_t)v17 < v34 ? v17 : (uint32_t)v34;
                goto L_b38;
            }
            if ((int32_t)v17 < v29) {
                v35 = (uint32_t)sub_144b4a9d0(a1);
                v32 = (int32_t)v17 > v35 ? v17 : (uint32_t)v35;
                goto L_b38;
            }
            v36 = v29 - 1;
            a1->f0x4a8_32 = v36;
            v17 = v36;
            v37 = (uint32_t)sub_144b4a9d0(a1);
            v32 = (int32_t)v17 > v37 ? v17 : (uint32_t)v37;
            goto L_b38;
        }
    }
    if ((v30 & 1) == 0) {
        v38 = (uint32_t)sub_144b4a9d0(a1);
        v32 = (int32_t)v17 < v38 ? v17 : (uint32_t)v38;
    } else {
        v39 = (uint32_t)sub_144b4a9d0(a1);
        v32 = (int32_t)v17 > v39 ? v17 : (uint32_t)v39;
    }
L_b38:
    if (v17 != v32) {
        a1->f0x4a8_32 = v32;
    }
    return;
}

void sub_144b4f630(struct s_144b43e00_0 *a1, struct s_144b4de50_1 *a2)
{
    uint64_t v1;

    v1 = sub_144b4de50(((struct class_1466d8e00 *)(a1)), a2);
    sub_144b43e00(a1, (uint32_t)v1); return;
}

void sub_144b4f650(struct class_1466d8e00 *a1, struct s_144b4f650_1 *a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v5, v8;
    struct s_144b4f650_32 *v6;
    int32_t v7;
    uint128_t v9, v10, v11, v12, v17, v18, v19, v20, v21, v22, v23, v24;
    float v13, v14, v15;
    bool v16;
    struct s_1401e3b80_0 *v25;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x178_32;
    if ((*(uint8_t *)(*(uint64_u *)a1->f0x528_64 + v1 * 80 + 44) & 8) != 0 || a1->f0x5ef_8 == 1) {
        v2 = ((uint64_t)(((char *)(sub_144f12500(a2->f0x9c_32))) + 535));
        *(uint8_t *)v2 = *(uint8_t *)v2 | 0x20;
        v3 = sub_144ef6280(a2->f0x9c_32) + 41;
        *(uint8_t *)v3 = *(uint8_t *)v3 & 0xfd;
        v1 = a1->f0x178_32;
    }
    sub_144b45260(a1, &local_e8, v1);
    v4 = a2->f0x9c_32;
    if ((*(uint8_t *)(sub_144fa1860(v4) + 3648) & 4) == 0) {
        v5 = v4;
    } else {
        v6 = (struct s_144b4f650_32 *)a1->f0x528_64;
        v7 = a1->f0x178_32;
        if (v7 >= (int32_t)((uint32_t)v6->f0x8_16 - 1)) {
            v5 = v4;
        } else {
            v8 = v7 + 1;
            if (((uint8_t)~*(uint32_u *)(v6->f0x0_64 + (uint64_t)v8 * 80 + 44) & 0x41) != 0) {
                v5 = v4;
            } else {
                sub_144b45260(a1, &local_98, v8);
                v9 = local_e8;
                v10 = v_shuffle32x4(v_fsub32x4(v9, local_98), 0, 0, 1, 6, 3);
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
                v14 = as_f32(rsqrtss(as_u32(v13)));
                v15 = f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13;
                v16 = 1.1754944e-38f <= v13;
                local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_d8, &local_a8);
                v17 = v_shuffle32x4(v_fsub32x4(v9, local_a8), 0, 0, 1, 6, 3);
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = rsqrtps(v20);
                v22 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21);
                v23 = v_fcmp_olt32x4(0, v20) & v_fmul32x4(v22, v17);
                v24 = (uint128_t)as_u32(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v20)), 0, 32) & insert128(v22, as_u32(as_f32((uint32_t)v22) * as_f32((uint32_t)v20)), 0, 32))) * 0.5f / as_f32((uint32_t)-(int32_t)v16 & as_u32(v15)));
                v25 = (struct s_1401e3b80_0 *)sub_1450bb780(a2->f0x9c_32);
                sub_144e40a00(v25, &local_b8);
                local_b8 = v_fmuladd32x4(v23, v_shuffle32x4(v24, v24, 0, 0, 0, 0), local_b8);
                local_c8 = local_b8;
                sub_1401e3b80(v25, &local_c8);
                v5 = a2->f0x9c_32;
            }
        }
    }
    if ((*(uint8_t *)(sub_144fa1860(v5) + 3648) & 4) != 0) {
        sub_144b4fc60(a1, a2);
    }
    return;
}

void sub_144b4f8e0(struct class_1466d8e00 *a1, struct s_144b4f8e0_1 *a2, uint8_t a3)
{
    uint32_t v1, v7;
    struct s_144b4f8e0_32 *v2;
    struct s_144b4f8e0_33 *v3;
    struct s_144b4f8e0_34 *v4;
    void *v5;
    struct s_144b4f8e0_35 *v6;
    int32_t v8, v9;
    float v10, v13, v15;
    uint64_t v11;
    struct s_144b4f8e0_36 *v12;
    uint128_t v14;

    v1 = a2->f0x9c_32;
    v2 = (struct s_144b4f8e0_32 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144b4f8e0_33 *)v2->f0x13b0_64;
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0x2031_8 & 8) == 0) {
        return;
    }
    v4 = (struct s_144b4f8e0_34 *)sub_144dd79f0(v1);
    v5 = ((char *)((void *)v4)) + 560;
    if (a3 == 0) {
        v6 = (struct s_144b4f8e0_35 *)v2->f0x11e8_64;
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = (int16_t)v6->f0x28f8_16;
        }
        sub_1414c7a30(((struct s_140bc5950_0 *)(v5)), v3, 0xffffffff, v7, 1);
        v8 = v4->f0x338_32;
        v9 = v4->f0x358_32;
        if (((v9 != -1) & (v8 != -1)) != 1) {
            v4->f0x441_8 = 0;
            sub_140bc5950(((struct s_140bc5950_0 *)(v5)), 0); return;
        }
        if ((int32_t)v7 >= v9) {
            sub_140bc5950(((struct s_140bc5950_0 *)(v5)), 0);
            *(uint128_t *)(((char *)((void *)v4)) + 800) = 0;
            v4->f0x330_64 = 0xffffffff00000000;
            v4->f0x338_32 = 0xffffffff;
            v4->f0x33c_8 = 0;
            *(uint128_t *)(((char *)((void *)v4)) + 832) = 0;
            v4->f0x350_32 = 0;
            v4->f0x354_64 = 0xffffffffffffffff;
            v4->f0x35c_8 = 0;
            v4->f0x3a8_8 = 0;
            v4->f0x314_8 = 0;
        } else if ((int32_t)v7 >= v8) {
            sub_140bc5950(((struct s_140bc5950_0 *)(v5)), ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | 1);
            v4->f0x441_8 = 0;
        } else {
            v10 = a1->f0x56c_f32;
            v11 = sub_144b49630(a2->f0x9c_32, (uint32_t)v8);
            v12 = (struct s_144b4f8e0_36 *)a1->f0x528_64;
            v13 = v10 - as_f32((uint32_t)sub_1455b0d40(((void *)(v12->f0x0_64)), v12->f0x8_16, (uint32_t)v11));
            v14 = (uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000);
            v15 = f32_max_x86(as_f32((uint32_t)v14), v13);
            if (7.0f > v15) {
                v4->f0x441_8 = 1;
                sub_140bc5950(((struct s_140bc5950_0 *)(v5)), 0);
                v4->f0x2b8_32 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 < 3.5f), 0, 32), u128(0x42c8000042c80000, 0x42c8000042c80000), u128(0x4270000042700000, 0x4270000042700000));
            }
        }
        if (v4->f0x440_8 == 1) {
            sub_143541ee0(((struct s_140bc5950_0 *)(v5))); return;
        }
    } else {
        v4->f0x446_8 = 0;
        sub_140bc5950(((struct s_140bc5950_0 *)(v5)), 0);
        v4->f0x441_16 = 0;
        v4->f0x443_8 = 0;
        v4->f0x2c4_32 = 0;
        v4->f0x330_32 = 0;
        *(uint128_t *)(((char *)((void *)v4)) + 800) = 0;
        v4->f0x334_64 = 0xffffffffffffffff;
        v4->f0x33c_8 = 0;
        *(uint128_t *)(((char *)((void *)v4)) + 832) = 0;
        v4->f0x350_32 = 0;
        v4->f0x354_64 = 0xffffffffffffffff;
        v4->f0x35c_8 = 0;
        v4->f0x3a8_8 = 0;
        v4->f0x314_8 = 0;
        v4->f0x448_64 = 0;
        v4->f0x2b8_32 = 0x42480000;
        v4->f0x3d0_64 = 0x1ffff00000000;
        v4->f0x3e0_32 = 0;
        v4->f0x3e8_8 = 0;
        v4->f0x3f0_32 = 0x1ffff;
        v4->f0x3ec_32 = 0;
        v4->f0x3fc_32 = 0;
        v4->f0x404_8 = 0;
    }
    return;
}

int8_t sub_144b4fbf0(struct class_1466d8e00 *a1, struct s_144b4fbf0_1 *a2)
{
    uint64_t rax;
    struct s_14106b6a0_1 *v1;

    if (a2 == NULL) {
        return 0;
    }
    if (a1->f0x5fa_8 != 1) {
        if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
            return 0;
        }
        v1 = (struct s_14106b6a0_1 *)sub_140f1c100(((char *)((void *)a1)) + 2544);
        if (v1 == NULL) {
            return 0;
        }
        ((void (*)(FD_ANYARGS))sub_14106b6a0)(((char *)((void *)a1)) + 2552, v1,   &rax);
        a1->f0x9f5_8 = a1->f0x9f5_8 | 0x10;
    } else {
        a1->f0x5fa_8 = 0;
    }
    return 1;
}

void sub_144b4fc60(struct class_1466d8e00 *a1, struct s_144b4fc60_1 *a2)
{
    struct s_144b4fc60_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v7;
    float v6;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];
    uint8_t local_58[32];

    if ((uint8_t)sub_144dd11b0(a2->f0x9c_32) == 0) {
        sub_144b4fda0(a1, &local_88, a1->f0x178_32);
        v1 = (struct s_144b4fc60_32 *)sub_144ecfea0(sub_144d9f7c0(a2->f0x9c_32));
        local_98 = *(uint128_t *)v1;
        v2 = v1->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v2, 1,   &v3);
        v4 = cosf(v3);
        v5 = as_u128(sinf(v3)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v6 = *(float_u *)&g_14abbef4c;
        local_b8 = local_88;
        local_a8 = v_shuffle32x4(v_shuffle32x4(v5, v4, 0, 4, -1, -1), v5, 0, 1, -1, 4);
        sub_1443bebf0(&local_88, v6 * 10.0f, ((struct s_140001550_33 *)(&local_a8)), ((struct s_140001550_33 *)(&local_b8)));
        v7 = local_88;
        *(ptr_u *)local_58 = local_78;
        *(ptr_u *)&local_58[8] = (void *)sub_144b4fe90;
        *(ptr_u *)local_78 = a2;
        *(ptr_u *)&local_58[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        *(uint128_t *)&local_78[16] = v7;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
    }
    return;
}

void sub_144b4fda0(struct class_1466d8e00 *a1, void *a2, uint32_t a3)
{
    struct s_144b4fda0_32 *v1;
    int32_t v2;
    uint64_t v3;
    int32_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_58;

    v1 = (struct s_144b4fda0_32 *)a1->f0x528_64;
    v2 = a3 + 1;
    v3 = (uint64_t)a3 * 80 + v1->f0x0_64;
    if (v2 >= v1->f0x8_16) {
        v4 = *(uint32_u *)(v3 + 16);
        v5 = cosf(v4);
        v6 = as_u128(sinf(v4)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v7 = v_shuffle32x4(v_shuffle32x4(v6, v5, 0, 4, -1, -1), v6, 0, 1, -1, 4);
    } else {
        sub_144b45260(a1, &local_58, (uint32_t)v2);
        v8 = v_shuffle32x4(v_fsub32x4(local_58, *(uint128_u *)v3), 0, 0, 1, 6, 3);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v7 = v_fcmp_olt32x4(0, v11) & v_fmul32x4(rsqrtps(v11), v8);
    }
    if (__builtin_expect(!!(a1->f0x260_8 != 0), 0)) {
        v7 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint128_t *)a2 = v7;
    return;
}

uint64_t sub_144b4fe90(struct s_144b4fe90_0 *a1)
{
    struct class_1462f7170 *v1;

    v1 = (struct class_1462f7170 *)a1->f0x0_64;
    return ((struct class_1462f7170 *)(v1))->vf48(atan2f((uint128_t)a1->f0x10_32 ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x14_32));
}

void sub_144b4fed0(struct class_1466d8e00 *a1, struct s_144b4fed0_1 *a2)
{
    struct class_1465f6180 *v1, *v16, *v22, *v44;
    struct s_144b4fed0_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v26, v33, v52, v53, v55, v56, v61;
    bool v7;
    uint32_t v8, v17, v18, v42, v51;
    void *v10, *v19, *v20, *v24, *v27, *v28, *v29, *v30, *v32, *v46, *v54, *v57, *v58, *v59, *v60;
    struct s_144b4fed0_33 *v11;
    struct s_144b4fed0_34 *v12;
    struct s_144b4fed0_35 *v13;
    int32_t v14, v15, v23, v31, v45, v49;
    int64_t v21;
    struct s_144b4fed0_36 *v25;
    uint128_t v34, v35, v36, v37, v38, v39, v40, v41, v48, v62;
    float v43, v50;
    struct s_144b4fed0_37 *v47;
    uint64_t local_f0;

    v1 = (struct class_1465f6180 *)a1->f0x910_64;
    if (v1 == NULL) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951410));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0xfffffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) break;
                v1 = ((struct class_1465f6180 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v1);
                }
                ((struct class_1465f6180 *)(v1))->ctor();
                a1->f0x910_64 = (uint64_t)v1;
                goto L_b9;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
L_b9:
    v11 = (struct s_144b4fed0_33 *)sub_144dd79f0(a2->f0x9c_32);
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        a1->f0x920_8 = 1;
        v12 = (struct s_144b4fed0_34 *)v11->f0x13b0_64;
        if (v12 == NULL || v1 == NULL) {
            return;
        }
        sub_14060a9e0(((struct s_14047f840_33 *)(v1)));
        v13 = (struct s_144b4fed0_35 *)v11->f0x11e8_64;
        if (__builtin_expect(!!(v13 == NULL), 1)) {
            v14 = 0xfffffffc;
        } else {
            v14 = (int32_t)(int16_t)v13->f0x28f8_16 - 4;
        }
        v15 = ~(v14 >> 31) & v14;
        if (v15 >= (int32_t)v12->f0x14_32) {
            v16 = (struct class_1465f6180 *)a1->f0x910_64;
            v17 = v16->f0x14_32;
            v18 = 0;
            v19 = ((char *)((void *)v16)) + 20;
        } else {
            v20 = ((char *)((void *)v12)) + 32;
            local_f0 = (uint64_t)v20;
            v18 = 0;
            v21 = (uint32_t)v15;
            for (;;) {
                v22 = (struct class_1465f6180 *)a1->f0x910_64;
                v23 = v22->f0x14_32;
                v24 = ((char *)((void *)v22)) + 32;
                if ((int32_t)v18 >= v23) {
                    v22->f0x14_32 = v23 + 1;
                    v25 = ((struct s_14060a860_0 *)(((char *)(v24)) + ((uint64_t)(uint32_t)v23 << 6)));
                    *(uint64_u *)(((char *)((void *)v25)) + 16) = 0;
                    *(uint32_u *)(((char *)((void *)v25)) + 32) = 0xffffffff;
                } else {
                    v25 = ((struct s_14060a860_0 *)(((char *)(v24)) + ((uint64_t)v18 << 6)));
                }
                v26 = (v21 << 6) + (uint64_t)v20;
                sub_14060a860(v25);
                *(uint128_t *)v25 = v_shuffle32x4(*(uint128_t *)v26, *(uint128_u *)v25, 0, 1, 2, 7);
                v27 = (void *)(v26 + 49);
                v25->f0x31_8 = f32_to_i32_trunc(f32_fma(*(float_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)v27 << 4)), 40.743664f, 256.5f));
                v28 = (void *)(v26 + 50);
                sub_14060a940(((struct s_1403930b0_47 *)(v25)), *(uint32_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)v28 << 4)));
                v29 = (void *)(v26 + 46);
                sub_14060a900(v25, insert128(0x3d800000, as_u32(0.0625f * (float)(int32_t)(uint32_t)*(uint8_t *)v29), 0, 32));
                v30 = (void *)(v26 + 47);
                sub_14060a8c0(v25, insert128(0x3d800000, as_u32(0.0625f * (float)(int32_t)(uint32_t)*(uint8_t *)v30), 0, 32));
                v31 = v18 + 1;
                *(uint128_t *)v25 = v_shuffle32x4(*(uint128_t *)v25, *(uint128_u *)v26, 0, 1, 2, 7);
                v32 = (void *)(v26 + 40);
                v25->f0x28_16 = *(uint16_u *)v32;
                a1->f0x918_32 = v21;
                if (v31 >= (int32_t)v12->f0x10_32) {
                    v18 = v31;
                } else {
                    v33 = (int32_t)v12->f0x14_32;
                    if (v21 >= (int64_t)(v33 - 1)) {
                        v18 = v31;
                        goto continue_b33;
                    }
                    v34 = *(uint128_t *)v26;
                    v35 = v_fsub32x4(*(uint128_t *)(v26 + 64), v34);
                    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    v39 = rsqrtps(v38);
                    v40 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39);
                    v41 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v38)), 0, 32) & insert128(v40, as_u32(as_f32((uint32_t)v40) * as_f32((uint32_t)v38)), 0, 32);
                    if (!(as_f32((uint32_t)v41) > 0.45f)) {
                        v18 = v31;
                        goto continue_b33;
                    }
                    v42 = 0x3ee66666;
                    v18 = v31;
                    for (;;) {
                        v43 = as_f32((uint32_t)v41) - as_f32(v42);
                        if (0.45f > f32_max_x86(as_f32((uint32_t)(insert128(v41, as_u32(v43), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v43)) {
                            v33 = v12->f0x14_32;
                            goto continue_b33;
                        }
                        v44 = (struct class_1465f6180 *)a1->f0x910_64;
                        v45 = v44->f0x14_32;
                        v46 = ((char *)((void *)v44)) + 32;
                        if ((int32_t)v18 >= v45) {
                            v44->f0x14_32 = v45 + 1;
                            v47 = ((struct s_14060a860_0 *)(((char *)(v46)) + ((uint64_t)(uint32_t)v45 << 6)));
                            *(uint64_u *)(((char *)((void *)v47)) + 16) = 0;
                            *(uint32_u *)(((char *)((void *)v47)) + 32) = 0xffffffff;
                        } else {
                            v47 = ((struct s_14060a860_0 *)(((char *)(v46)) + ((uint64_t)v18 << 6)));
                        }
                        v48 = v42;
                        sub_14060a860(v47);
                        *(uint128_t *)v47 = v_shuffle32x4(v_fmuladd32x4(v_fmul32x4(v40, v35), v_shuffle32x4(v48, v48, 0, 0, 0, 0), v34), *(uint128_u *)v47, 0, 1, 2, 7);
                        v47->f0x31_8 = f32_to_i32_trunc(f32_fma(*(float_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)v27 << 4)), 40.743664f, 256.5f));
                        sub_14060a940(((struct s_1403930b0_47 *)(v47)), *(uint32_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)v28 << 4)));
                        sub_14060a900(v47, insert128(0x3d800000, as_u32(0.0625f * (float)(int32_t)(uint32_t)*(uint8_t *)v29), 0, 32));
                        sub_14060a8c0(v47, insert128(0x3d800000, as_u32(0.0625f * (float)(int32_t)(uint32_t)*(uint8_t *)v30), 0, 32));
                        v49 = v18 + 1;
                        *(uint128_t *)v47 = v_shuffle32x4(*(uint128_t *)v47, *(uint128_u *)v26, 0, 1, 2, 7);
                        v47->f0x28_16 = *(uint16_u *)v32;
                        if (v49 >= (int32_t)v12->f0x10_32) {
                            v18 = v49;
                            break;
                        }
                        v50 = as_f32(v42) + 0.45f;
                        if (!(as_f32((uint32_t)v41) > v50)) {
                            v18 = v49;
                            v33 = v12->f0x14_32;
                            goto continue_b33;
                        }
                        v42 = as_u32(v50);
                        v18 = v49;
                    }
                }
                a1->f0x920_8 = 0;
                break;
            continue_b33:
                v21 = v21 + 1;
                if ((int32_t)v33 <= (int32_t)v21) break;
            }
            v16 = (struct class_1465f6180 *)a1->f0x910_64;
            v51 = v16->f0x14_32;
            if (__builtin_expect(!!(v51 >= v18), 0)) {
                v17 = v51;
                v19 = ((char *)((void *)v16)) + 20;
            } else {
                v52 = (uint64_t)v18 << 6;
                v53 = (uint64_t)v51 << 6;
                for (;;) {
                    v54 = ((char *)((void *)v16)) + v53;
                    *(uint64_u *)(((char *)(v54)) + 48) = 0;
                    *(uint32_u *)(((char *)(v54)) + 64) = 0xffffffff;
                    v53 = v53 + 64;
                    if (v52 == v53) {
                        v19 = ((char *)((void *)v16)) + 20;
                        goto L_b46;
                    }
                }
            }
        }
        if (v17 > v18) {
            v56 = (uint64_t)v18 << 6;
            v55 = (uint64_t)v17 << 6;
            do {
                v57 = ((char *)((void *)v16)) + v56;
                v58 = ((char *)(v57)) + 57;
                *(uint8_t *)v58 = *(uint8_t *)v58 & 0xed;
                v59 = ((char *)(v57)) + 48;
                v60 = *(ptr_u *)v59;
                if (__builtin_expect(!!(v60 != NULL), 0)) {
                    VCALL(v60, 0)(v60, 1);
                    *(uint64_u *)v59 = 0;
                }
                v56 = v56 + 64;
            } while (v55 != v56);
        }
    L_b46:
        *(uint32_u *)v19 = v18;
        v61 = sub_144b4c4d0(((struct class_1462e6510 *)(a1->f0x10_64)), a2->f0x9c_32);
        v62 = sub_144b4c540((uint32_t)v61);
        sub_1414ce970(((struct s_14047f840_33 *)(a1->f0x910_64)), v62); return;
    }
    a1->f0x920_8 = 1;
    return;
}

void sub_144b50490(struct class_1466d8e00 *a1, struct s_144b50490_1 *a2)
{
    struct class_1465f6180 *v1;
    struct s_1453a7e30_0 *v2;
    bool v3;

    if (a1->f0x92c_32 != 0) {
        return;
    }
    v1 = (struct class_1465f6180 *)a1->f0x910_64;
    if (v1 != NULL) {
        v2 = (struct s_1453a7e30_0 *)sub_144dd79f0(a2->f0x9c_32);
        if (v2 != NULL && (v1->f0x2031_8 & 2) == 0) {
            v3 = *(uint32_u *)(((char *)(sub_1453a7e30(v2, 0))) + 112) == 0;
            a1->f0x92c_32 = (uint32_t)sub_143a8f5f0(v1, ((uint32_t)v3 << 7) + ((uint64_t)((*(uint32_u *)(((char *)(sub_1453a7e30(v2, 0))) + 144) >> 19) & 1) << 1) + 80);
        }
    }
    return;
}

int8_t sub_144b50530(struct class_1466d8e00 *a1, struct s_1453a7e30_0 *a2)
{
    uint64_t v1;

    v1 = sub_144b50560(a1->f0x448_32, a2);
    return (uint8_t)v1 | ((int8_t)a1->f0x160_32 < 0);
}

int32_t sub_144b50560(uint32_t a1, struct s_1453a7e30_0 *a2)
{
    uint64_t rsi;
    struct s_144b50560_32 *v1;
    uint32_t v2;
    struct s_144b50560_33 *v3;

    v1 = (struct s_144b50560_32 *)sub_1453a7e30(a2, 0);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((v1->f0x93_8 & 4) != 0) {
        return v2;
    }
    if (a1 != 0) {
        v3 = (struct s_144b50560_33 *)((void * (*)(FD_ANYARGS))sub_141322050)(a1, 0);
        if (v3 != NULL && (v3->f0x97_8 & 4) != 0) {
            return v2;
        }
    }
    return 0;
}

void sub_144b505b0(void *a1, uint16_t a2, struct s_144b505b0_2 *a3)
{
    struct s_144b505b0_32 *v1;
    struct s_144b505b0_33 *v2;
    bool v3;
    int32_t v4;
    struct s_144b505b0_34 *v5;
    int64_t v6, v8;
    void *v7;
    uint64_t v9, v11;
    uint16_t v10;

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_144b505b0_32 *)sub_144dd79f0(a3->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144b505b0_33 *)v1->f0x11e8_64;
    v3 = v2 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        v4 = (int16_t)v2->f0x28f8_16;
    }
    if (v4 < a2) {
        v5 = (struct s_144b505b0_34 *)v1->f0x13b0_64;
        v6 = (int32_t)v5->f0x14_32;
        v7 = ((char *)((void *)v5)) + 32;
        v8 = v4;
        while (v8 < v6) {
            v9 = (uint64_t)v7 + ((uint64_t)(uint32_t)v8 << 6) + 42;
            v10 = *(uint16_u *)v9;
            v11 = sub_14060a980(*(uint32_u *)(((char *)(a1)) + (v8 << 3)));
            v8 = v8 + 1;
            *(uint16_u *)v9 = (uint16_t)v11 | v10;
            if (a2 == (uint64_t)v8) break;
        }
    }
    if (!v3) {
        v2->f0x2762_8 = 1;
    }
    return;
}

void sub_144b50660(struct s_144b50660_0 *a1, struct s_144b50660_1 *a2, uint8_t a3)
{
    struct s_144b50660_32 *v1;
    struct s_144b50660_33 *v2;
    bool v3;
    uint64_t v4;

    if (a1->f0x928_32 != 0) {
        return;
    }
    v1 = (struct s_144b50660_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144b50660_33 *)v1->f0x13b0_64;
    if (v2 != NULL) {
        if (__builtin_expect(!!(a3 != 0 || (v2->f0x2031_8 & 2) == 0), 0)) {
            v3 = *(uint32_u *)(((char *)(sub_1453a7e30(v1, 0))) + 112) == 0;
            v4 = ((uint32_t)v3 << 7) + ((uint64_t)((*(uint32_u *)(((char *)(sub_1453a7e30(v1, 0))) + 144) >> 19) & 1) << 1);
            a1->f0x928_32 = (uint32_t)sub_143a8f5f0(((struct class_1465f6180 *)(v2)), ((uint32_t)(uint8_t)sub_144b50560(a1->f0x448_32, v1) << 5) + v4 + 80);
        }
    }
    return;
}

void sub_144b50710(struct class_1466d8e00 *a1, struct s_144b50710_1 *a2, uint32_t a3)
{
    struct s_1414cc750_0 *v1;
    struct s_144b50710_32 *v2;
    uint64_t v3;
    uint128_t v4;
    float v5;
    uint32_t v6;
    uint8_t local_b8[144];

    v1 = (struct s_1414cc750_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_144b50710_32 *)sub_1414cc750(v1);
        sub_144b507e0(a1, ((struct s_141a88a50_0 *)(local_b8)), a2);
        v3 = sub_144b4c4d0(((struct class_1462e6510 *)(a1->f0x10_64)), a2->f0x9c_32);
        v4 = sub_144b4c540((uint32_t)v3);
        v5 = a1->f0x924_f32;
        sub_143542410(v2, a1->f0x528_64, ((struct s_14060a5a0_3 *)(local_b8)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v5), (uint128_t)as_u32(f32_max_x86(v5, as_f32((uint32_t)v4))), v4));
        a1->f0x5f5_8 = v2->f0x2030_8 >> 7;
        v6 = v2->f0x14_32;
        if (a1->f0x1c0_32 != v6) {
            a1->f0x1c0_32 = v6;
        }
        sub_144b50940(a1, a2, a3);
    }
    return;
}

void sub_144b507e0(struct class_1466d8e00 *a1, struct s_144b507e0_1 *a2, struct s_144b507e0_2 *a3)
{
    uint64_t r12;
    uint32_t v1, v4, v6, v7, v11, v15;
    struct s_1453a7e30_0 *v2;
    uint8_t v3;
    int32_t v5, v8, v9, v10, v12, v13, v16, v17;
    uint64_t v14, v18;

    sub_141a88a50(a2);
    v1 = a3->f0x9c_32;
    v2 = (struct s_1453a7e30_0 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        return;
    }
    *(uint128_t *)(((char *)((void *)a2)) + 96) = *(uint128_t *)(((char *)((void *)a1)) + 1472);
    *(uint128_t *)(((char *)((void *)a2)) + 112) = *(uint128_t *)(((char *)((void *)a1)) + 1440);
    v3 = a1->f0x260_8;
    a2->f0x80_8 = (a2->f0x80_8 & 0xf7) | (uint8_t)(((r12 & 0xffffffffffffff00) | v3) << 3);
    v4 = a1->f0x148_32;
    a2->f0x48_32 = v4;
    if ((((a1->f0x161_8 & 4) >> 2) & v3) != 1) {
        v5 = v4;
    } else {
        v6 = a1->f0x380_32;
        a2->f0x48_32 = v6;
        v5 = v6;
    }
    a2->f0x58_32 = *(uint32_u *)(sub_144e63cf0(((struct class_1463e5de0 *)(a3->f0x20_64)), v1) + 40);
    if (v5 != -1) {
        v7 = a1->f0x178_32;
        if (v3 == 0) {
            v8 = v7 + 1;
            v9 = v5 > v8 ? v5 : v8;
            v10 = (uint32_t)*(uint16_u *)(a1->f0x528_64 + 8) - 1;
            v11 = v9 < v10 ? v9 : v10;
        } else {
            v12 = v7 - 1;
            v13 = v5 < v12 ? v5 : v12;
            v11 = ~(v13 >> 31) & v13;
        }
        a2->f0x48_32 = v11;
    }
    v14 = sub_144b50c60(a1);
    v15 = *(uint32_u *)&g_14a94fea8;
    a2->f0x44_32 = v14;
    a2->f0x5c_32 = v15;
    v16 = a2->f0x48_32;
    if (v16 != -1 && a1->f0x260_8 == 0) {
        v17 = (v16 > 1 ? v16 : 1) - 1;
        a2->f0x44_32 = (int32_t)v14 < v17 ? (uint32_t)v14 : (uint32_t)v17;
    }
    v18 = sub_144b50530(a1, v2);
    a2->f0x80_8 = (a2->f0x80_8 & 0xef) | ((uint8_t)v18 << 4);
    return;
}

void sub_144b50940(struct class_1466d8e00 *a1, struct s_144b50940_1 *a2, uint32_t a3)
{
    struct s_140a69640_0 *v1;
    struct s_144b50940_32 *v2;
    struct s_144b50940_33 *v3;
    v256_t v4, v5, v6, v7;
    uint32_t v8;
    struct s_1450caf90_0 *v9;
    struct s_144b50940_34 *v10;
    struct s_1450cb0e0_0 *v11;
    uint8_t local_268[16];
    uint8_t local_258[20];
    uint8_t local_238[324];
    uint8_t local_f0[18];
    uint8_t local_d0[144];

    if (a1->f0x528_64 == 0) {
        return;
    }
    v1 = (struct s_140a69640_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144b50940_32 *)sub_140a69640(v1);
    v3 = (struct s_144b50940_33 *)sub_1414cc750(v1);
    sub_144b50be0(a1);
    a1->f0x58c_32 = v3->f0x2034_32;
    sub_144b497a0(((struct s_14183eea0_39 *)(a1)), local_268, a2);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    *(ptr_u *)local_258 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_258[16] = v2->f0x2920_32;
    sub_1411e4d50(((struct class_1464029b0 *)(local_238)), ((struct s_1411e4d50_1 *)(((char *)((void *)v2)) + 0x2930)));
    v4 = *(v256_u *)(((char *)((void *)v2)) + 0x29b4);
    *(v256_u *)&local_238[112] = *(v256_u *)(((char *)((void *)v2)) + 0x29a0);
    *(v256_u *)&local_238[132] = v4;
    *(ptr_u *)local_258 = (void *)&g_1466e16d8;
    v5 = *(v256_u *)(((char *)((void *)v2)) + 0x29e0);
    *(v256_u *)&local_238[192] = *(v256_u *)(((char *)((void *)v2)) + 0x29f0);
    *(v256_u *)&local_238[176] = v5;
    v6 = *(v256_u *)(((char *)((void *)v2)) + 0x2a30);
    v7 = *(v256_u *)(((char *)((void *)v2)) + 0x2a50);
    *(v256_u *)&local_238[224] = *(v256_u *)(((char *)((void *)v2)) + 0x2a10);
    *(v256_u *)&local_238[256] = v6;
    v8 = v2->f0x2a70_32;
    *(v256_u *)&local_238[288] = v7;
    *(uint32_u *)&local_238[320] = v8;
    v9 = (struct s_1450caf90_0 *)v2->f0x2a78_64;
    *(ptr_u *)local_f0 = v9;
    if (v9 != NULL) {
        sub_1450caf90(v9, local_f0);
    }
    *(uint16_u *)&local_f0[16] = v2->f0x2a88_16;
    *(uint64_u *)&local_f0[8] = v2->f0x2a80_64;
    v10 = (struct s_144b50940_34 *)sub_1453a7e30(v1, 0);
    ((uint64_t (*)(FD_ANYARGS))sub_140a6a910)(v2, 0);
    sub_143541360(v2, a1->f0x160_32, v10->f0x90_32, v10->f0x94_32);
    if ((uint8_t)sub_144b50560(a1->f0x448_32, v1) != 0) {
        v2->f0x28e2_8 = v2->f0x28e2_8 | 4;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_d0))->ctor_5();
    sub_1414cbb70(v2, ((struct class_1461bf888 *)(local_d0)), v3, ((struct s_1409027d0_1 *)(local_268)), (uint8_t)a3, 0, 0);
    sub_140904a20(v2, ((struct s_1409027d0_1 *)(local_268)), 1);
    v2->f0x28f0_32 = a1->f0x338_32;
    if ((uint8_t)a3 != 0 && *(uint8_t *)&local_238[320] == 1) {
        sub_141095310(v2, ((struct s_141095310_1 *)(local_258)));
        sub_140904a20(v2, ((struct s_1409027d0_1 *)(&g_14aaf3f98)), 1);
    }
    sub_144b50c10(a1->f0x160_32, a1->f0x5f5_8, v2);
    if ((uint8_t)sub_144b4f020(a2->f0x9c_32) == 0) {
        v2->f0x941_8 = 0;
    }
    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_f0));
    if (v11 != NULL) {
        sub_1450cb0e0(v11, local_f0);
    }
    return;
}

void sub_144b50be0(struct class_1466d8e00 *a1)
{
    struct class_1465f6180 *v1;

    a1->f0x8f0_16 = 0;
    a1->f0x900_16 = 0;
    v1 = (struct class_1465f6180 *)a1->f0x910_64;
    if (v1 != NULL) {
        v1->f0x2031_8 = v1->f0x2031_8 & 0xfd;
    }
    return;
}

void sub_144b50c10(uint32_t a1, uint8_t a2, void *a3)
{
    void *v1, *v2;

    if (__builtin_expect(!!((a1 & 0xa00) == 0), 1)) {
        if (((((uint8_t)a1 & 0x20) == 0) & a2) != 0) {
            *(uint8_t *)(((char *)(a3)) + 0x276e) = 0;
            *(uint8_t *)(((char *)(a3)) + 0x2766) = 1;
            v1 = ((char *)(a3)) + 0x28e0;
            *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfe;
            return;
        }
    }
    *(uint8_t *)(((char *)(a3)) + 0x276e) = 1;
    v2 = ((char *)(a3)) + 0x28e0;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 1;
    *(uint8_t *)(((char *)(a3)) + 0x2766) = a2;
    return;
}

int32_t sub_144b50c60(struct class_1466d8e00 *a1)
{
    uint8_t v1, v5;
    int32_t v2, v6, v7;
    uint16_t v3;
    uint128_t v4;
    uint32_t v8;
    uint8_t local_78[24];
    uint8_t local_58[24];

    v1 = a1->f0x260_8;
    v2 = a1->f0x178_32;
    if (((v2 > 0) | v1) != 1) {
        return 0;
    }
    if (v1 != 0) {
        v3 = *(uint16_u *)(a1->f0x528_64 + 8);
        if (v2 >= (int32_t)((uint64_t)v3 - 2)) {
            return (uint32_t)v3 - 1;
        }
    }
    v4 = *(uint32_u *)&g_14a94fe6c;
    *(uint32_u *)&local_58[20] = v2;
    sub_144b45260(a1, local_58, (uint32_t)v2);
    *(uint32_u *)&local_58[16] = 0;
    v5 = a1->f0x260_8;
    if (v5 == 0) {
        v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    sub_144b44c90(v5, ((struct s_1402811f0_34 *)(a1->f0x528_64)), ((struct s_140b009e0_33 *)(local_58)), v4, ((uint64_t)(local_78)));
    v6 = a1->f0x178_32;
    v7 = *(uint32_u *)&local_78[20];
    if (v5 != 1) {
        v8 = v6 < v7 ? v6 : v7;
    } else {
        v8 = v6 > v7 ? v6 : v7;
    }
    return v8;
}

float sub_144b50d40(void)
{
    return *(float_u *)&g_14a94fe78;
}

int32_t sub_144b50d50(struct class_1466d8e00 *a1, uint32_t a2)
{
    struct s_144b50d50_32 *v1;
    void *v2, *v3;
    uint32_t v4;

    v1 = (struct s_144b50d50_32 *)sub_144dd79f0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + 2352;
    if ((uint8_t)sub_140d49890(v1, ((struct class_1461bf888 *)(v2))) != 0) {
        if ((uint32_t)sub_141059680(v1, ((struct class_1461bf888 *)(v2))) == 29) {
            v3 = (void *)v1->f0x11e8_64;
            v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            if (v3 == NULL) {
                return v4;
            }
            sub_144b50c10(a1->f0x160_32, a1->f0x5f5_8, v3);
            return v4;
        }
    }
    return 0;
}

void sub_144b50dc0(struct class_1466d8e00 *a1)
{
    uint32_t v1;
    uint16_t v2;

    v1 = a1->f0x178_32;
    if (a1->f0x260_8 == 0) {
        v2 = *(uint16_u *)(a1->f0x528_64 + 8);
        if (v1 >= (uint32_t)((uint64_t)v2 - 1)) {
            sub_144b43e00(((struct s_14183eea0_39 *)(a1)), (uint32_t)v2 - 2); return;
        }
    } else if ((int32_t)v1 <= 0) {
        sub_144b43e00(((struct s_14183eea0_39 *)(a1)), 1); return;
    }
    return;
}

void sub_144b50e00(struct class_1466d8e00 *a1, uint32_t a2)
{
    struct s_144b50e00_32 *v1;
    void *v2, *v13, *v14, *v16;
    uint32_t v3, v11;
    struct class_14641c4c0 *v4;
    struct s_144b50e00_33 *v5;
    uint64_t v6, v7, v8, v9, v12;
    bool v10;
    struct s_1450caf90_0 *v15;
    struct s_1452e2b10_0 *v17;
    uint8_t local_738[756];
    uint8_t local_3d8[800];
    uint8_t local_b0[144];

    v1 = (struct s_144b50e00_32 *)sub_144dd79f0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x11e8_64;
    if (v2 == NULL) {
        return;
    }
    ((struct class_1466dfa90 *)((struct class_1466dfa90 *)local_3d8))->ctor_2(((struct s_140007b80_0 *)(((char *)(v2)) + 0x28a0)));
    v3 = a1->f0x448_32;
    if (v3 != 0) {
        sub_1405c23b0(((struct s_1405c23b0_0 *)(local_3d8)), v3);
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_738))->ctor_3();
    v4 = ((struct class_14641c4c0 *)(*(ptr_u *)&local_738[72]));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v4->vt->vf0(v4, 1);
        *(uint64_u *)&local_738[72] = 0;
    }
    if (*(uint32_u *)&local_738[752] != 29) {
        *(uint32_u *)&local_738[752] = 29;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0xfffffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0xffffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (__builtin_expect(!!(v6 == v9), 0)) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v14))->ctor(((struct s_140f21460_2 *)(local_3d8)));
            *(ptr_u *)v14 = (void *)&g_1466dfa90;
            v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_3d8[792]));
            v16 = ((char *)(v14)) + 792;
            *(ptr_u *)v16 = v15;
            if (v15 != NULL) {
                *(uint16_u *)(((char *)(v14)) + 784) = (uint16_t)sub_1450caf90(v15, v16);
            }
            if (*(uint64_u *)&local_738[72] != (uint64_t)v14) {
                *(ptr_u *)&local_738[72] = v14;
                *(uint8_t *)&local_738[80] = 0;
            }
            sub_140f20540(v1, ((struct class_1461bf888 *)(local_b0)), ((struct class_14641c458 *)(local_738)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 2352)), ((struct class_1461bf888 *)(local_b0)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_738))->dtor();
            *(ptr_u *)local_3d8 = (void *)&g_1466dfa90;
            v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_3d8[792]));
            if (v17 == NULL) {
                return;
            }
            sub_1452e2b10(v17, *(uint16_u *)&local_3d8[784]);
            return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

int8_t sub_144b50fe0(struct class_1466d8e00 *a1, struct s_144b50fe0_1 *a2)
{
    void *v1;
    uint128_t v2, v3, v4;
    float v5, v6, v7;
    uint64_t v8, v10;
    uint32_t v9;
    uint8_t local_8c[4];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    if ((int8_t)a1->f0x161_8 > -1) {
        return 0;
    }
    if (a1->f0x4c0_8 != 0) {
        return 0;
    }
    if ((uint32_t)sub_144dc06c0(a1->f0x594_32) < 250) {
        return 0;
    }
    v1 = ((char *)((void *)a2)) + 112;
    local_78 = *(uint128_t *)v1;
    sub_144dc3790(&local_78, &local_48);
    sub_144b45260(a1, &local_58, a1->f0x4a8_32);
    v2 = v_fsub32x4(local_48, local_58);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32)));
    if (!(v7 > a1->f0x568_f32)) {
        return 0;
    }
    v8 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
    if (v8 != 0) {
        if (2.5f >= v7 / f32_max_x86(0.1f, as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(v8 + 5264)), a2, local_8c, 2, 0)))) {
            v9 = a1->f0x4a8_32;
            local_88 = *(uint128_t *)v1;
            sub_144dc3790(&local_88, local_68);
            v10 = sub_144b4c570(a1, local_68, v9, 0.225f);
            if (__builtin_expect(!!((uint8_t)v10 != 0), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_144b51180(struct class_1466d8e00 *a1, uint32_t a2)
{
    struct s_1405bd470_0 *v1;
    void *v2, *v15;
    uint8_t v3, v9;
    uint64_t v4, v10, v14, v19;
    uint32_t v5, v11;
    int32_t v6, v7, v8, v12;
    struct s_144b51180_32 *v13;
    uint128_t v16, v17;
    float v18;
    struct s_14047f650_0 *v20;
    struct s_144b51180_33 *v21;
    uint32_t local_1ec;
    uint8_t local_1e8[16];
    uint8_t local_1d8[20];
    uint8_t local_1b8[224];
    uint8_t local_d8[144];

    v1 = (struct s_1405bd470_0 *)sub_144dd79f0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 2352;
    if ((uint8_t)sub_140d49890(v1, ((struct class_1461bf888 *)(v2))) == 0) {
        return;
    }
    v3 = a1->f0x260_8;
    v4 = sub_144b4a970(a1, a1->f0x4a8_32);
    v5 = a1->f0x4a8_32;
    if (v3 != 1) {
        v6 = v5 + 1;
        v7 = v6 > (int32_t)v4 ? (uint32_t)v6 : (uint32_t)v4;
    } else {
        v8 = v5 - 1;
        v7 = v8 < (int32_t)v4 ? (uint32_t)v8 : (uint32_t)v4;
    }
    v9 = a1->f0x260_8;
    v10 = sub_144b4a9d0(a1);
    if (v9 != 1) {
        v11 = v7 < (int32_t)v10 ? (uint32_t)v7 : (uint32_t)v10;
    } else {
        v11 = v7 > (int32_t)v10 ? (uint32_t)v7 : (uint32_t)v10;
    }
    local_1ec = v11;
    sub_144b4aa20(a1, v5, v11, v9, 1, ((uint64_t)(&local_1ec)));
    v12 = local_1ec;
    if ((uint32_t)v12 == a1->f0x4a8_32) {
        return;
    }
    a1->f0x4a8_32 = v12;
    v13 = (struct s_144b51180_32 *)a1->f0x528_64;
    v14 = (uint64_t)(uint32_t)v12 * 80;
    v15 = (void *)v13->f0x0_64;
    if (v12 >= (int32_t)((uint32_t)v13->f0x8_16 - 1)) {
        v16 = *(uint32_u *)(((char *)(v15)) + v14 + 16);
    } else {
        v17 = v_fsub32x4(*(uint128_t *)(((char *)(v15)) + (uint64_t)(uint32_t)(v12 + 1) * 80), *(uint128_u *)(((char *)(v15)) + v14));
        v16 = sub_144f7b090(v17, v_shuffle32x4(v17, v17, 1, 1, 3, 3));
    }
    if (a1->f0x260_8 == 1) {
        v18 = as_f32((uint32_t)v16) + 3.1415927f;
        v16 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v18 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v16) + 6.2831855f), insert128(v16, as_u32(v18), 0, 32), insert128(v16, as_u32(as_f32((uint32_t)v16) + 9.424778f), 0, 32)), insert128(v16, as_u32(as_f32((uint32_t)v16) + -3.1415927f), 0, 32));
    }
    *(ptr_u *)local_1d8 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_1b8)));
    *(ptr_u *)local_1d8 = (void *)&g_1466e16d8;
    *(uint32_u *)&local_1b8[180] = 0x3f800000;
    *(uint8_t *)&local_1b8[176] = 0;
    *(uint8_t *)&local_1b8[192] = 0;
    *(uint64_u *)&local_1b8[208] = 0x3f3333333ecccccd;
    *(uint64_u *)&local_1b8[216] = 0x4234000041a00000;
    *(uint32_u *)&local_1d8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_1b8)));
    v19 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_1b8[112] = 0;
    *(uint64_u *)&local_1b8[136] = v19;
    *(uint64_u *)&local_1b8[120] = 0;
    *(uint32_u *)&local_1b8[160] = 0xbf800000;
    *(uint32_u *)&local_1b8[152] = 0;
    *(uint8_t *)&local_1b8[176] = 0;
    *(uint8_t *)&local_1b8[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_1d8)), 1);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_1d8)), v16);
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_d8))->ctor_5();
    sub_1405bd7f0(v1, ((struct s_140003340_34 *)(local_1d8)), ((struct class_1461bf888 *)(local_d8)));
    sub_144b45260(a1, local_1e8, a1->f0x4a8_32);
    sub_1405bd470(v1, local_1e8, 0, ((struct class_1461bf888 *)(v2)));
    a1->f0x594_32 = *(uint32_u *)&g_14abbef40;
    v20 = (struct s_14047f650_0 *)sub_145418c10(v1, ((struct class_1461bf888 *)(v2)));
    if (v20 != NULL) {
        v21 = (struct s_144b51180_33 *)sub_14047f650(v20, 0xffffffff);
        if (v21 != NULL) {
            v21->f0x2fd_8 = (uint8_t)sub_144b4d240(a1, a1->f0x4a8_32);
        }
    }
    return;
}

void sub_144b51460(struct class_1466d8e00 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (a1->f0x528_64 != 0) {
        return;
    }
    v1 = a1->f0x338_32;
    if (v1 != 0) {
        v2 = ((uint64_t)(sub_141ca4760(v1)));
        a1->f0x528_64 = v2;
        if (v2 == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 14); return;
        }
        sub_144b414e0(a1); return;
    }
    return;
}

int32_t sub_144b514c0(struct class_1466d8e00 *a1, struct s_144b4b2b0_1 *a2)
{
    uint64_t rbx;
    uint64_t v1, v5;
    int32_t v2, v3;
    struct s_140650390_2 *v4;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = sub_144b515e0(a1, a2);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        if ((uint8_t)sub_144b4b2b0(a1, a2) != 0) {
            local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_38, local_28);
            v3 = a1->f0x57c_32;
            v4 = (struct s_140650390_2 *)a1->f0x528_64;
            local_48 = *(uint128_t *)(((char *)((void *)a1)) + 1440);
            v5 = sub_140650390(local_28, &local_48, v4, v3);
            sub_144b43e00(((struct s_14183eea0_39 *)(a1)), (uint32_t)v5);
            v2 = 0;
        }
    }
    return v2;
}

void sub_144b51540(struct s_144b51540_0 *a1, struct s_144b51540_1 *a2, uint8_t a3, float a4)
{
    a1->f0x82d_64 = a2->f0xd_64;
    *(uint128_t *)(((char *)((void *)a1)) + 2080) = *(uint128_t *)a2;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 2104)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    a1->f0x850_64 = a2->f0x30_64;
    if (a1->f0x320_8 != a3) {
        a1->f0x320_8 = a3;
    }
    a1->f0x5e8_32 = 2;
    a1->f0x304_32 = as_u32(a4);
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
        if (a1->f0x368_8 == 0) {
            a1->f0x368_8 = 1;
        }
    }
    return;
}

int8_t sub_144b515e0(struct class_1466d8e00 *a1, void *a2)
{
    uint8_t v1;
    struct s_144b515e0_32 *v2;
    uint16_t v3;
    void *v4;
    uint32_t v5, v6, v7;
    uint32_t v8;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x5f9_8 != 1) {
        v1 = 1;
    } else {
        local_38 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_38, &local_28);
        v2 = (struct s_144b515e0_32 *)a1->f0x528_64;
        v3 = v2->f0x8_16;
        v4 = (void *)v2->f0x0_64;
        local_48 = local_28;
        v5 = (uint32_t)sub_1453532e0(v4, v3, &local_48, 0, 0xffffffff);
        v6 = a1->f0x178_32;
        v7 = v5 - v6;
        v8 = v6 - v5;
        v1 = (v8 < 0 ? v7 : (uint32_t)v8) < 2;
    }
    return v1;
}

void sub_144b51660(struct class_1466d8e00 *a1)
{
    struct s_144b51660_32 *v1;
    uint64_t v2;
    struct s_144b51660_33 *v3;
    struct s_144b51660_34 *v4;
    struct s_144b51660_36 *v5;
    bool v6;
    uint32_t v7, v8;

    v1 = (struct s_144b51660_32 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_144e371c0(v1->f0x9c_32)));
    if ((*(uint8_t *)(v2 + 99) & 2) != 0) {
        return;
    }
    v3 = (struct s_144b51660_33 *)sub_14529f3c0(v1, 0);
    v4 = (struct s_144b51660_34 *)sub_144dd79f0(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if (*(uint32_u *)(v4->f0x13b0_64 + 8244) != a1->f0x58c_32) {
        return;
    }
    v5 = (struct s_144b51660_36 *)v4->f0x11e8_64;
    v6 = v5 == NULL;
    if (!v6) {
        if (v5->f0x87a_8 == 1) {
            *(uint8_t *)(v2 + 98) = 1;
        }
    }
    if (__builtin_expect(!!(a1->f0x5f5_8 == 0), 1)) {
        if ((uint8_t)sub_144b51790(a1, v3) != 0) {
            v7 = *(uint32_u *)(v4->f0x13b0_64 + 8244);
            sub_144b4e5e0(a1, ((struct s_1400016d0_33 *)(v3)), __noarg);
            if (__builtin_expect(!!((a1->f0xca_8 & 1) == 0 && !v6 && a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && v7 != *(uint32_u *)(v4->f0x13b0_64 + 8244)), 0)) {
                sub_1411e9410(v5, *(uint32_u *)&g_14abbef4c);
            }
        }
    }
    v8 = a1->f0x190_32;
    if (v8 != (uint32_t)sub_144b4be90(v3->f0x9c_32)) {
        sub_144b4f630(((struct s_14183eea0_39 *)(a1)), v3);
    }
    sub_144b4ebe0(a1, 0); return;
}

int8_t sub_144b51790(struct class_1466d8e00 *a1, struct s_144b51790_1 *a2)
{
    uint32_t v1, v9;
    struct s_144b51790_32 *v2;
    struct s_144b51790_33 *v3;
    int32_t v4;
    struct s_144b51790_34 *v5;
    float v6, v7, v13;
    struct s_144b51790_36 *v8;
    uint128_t v10, v11, v12, v14, v16, v17;
    struct s_140e5d3b0_0 *v15;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a2->f0x9c_32;
    v2 = (struct s_144b51790_32 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144b51790_33 *)v2->f0x13b0_64;
    v4 = v3->f0x14_32;
    if (__builtin_expect(!!(v4 < 1 || a1->f0x5f5_8 != 0), 0)) {
        return 0;
    }
    v5 = (struct s_144b51790_34 *)sub_144d9f7c0(v1);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = 1.0f;
    } else {
        v7 = v5->f0x14a0_f32;
        if (!(v7 > 1.501f)) {
            if (!(v7 > 1.001f)) {
                v6 = 1.0f;
            } else {
                v6 = 0.5f;
            }
        } else {
            v6 = 0.25f;
        }
    }
    v8 = (struct s_144b51790_36 *)sub_144e371c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v8 != NULL && v6 > v8->f0x54_f32) {
        return 0;
    }
    if (v6 * 1000.0f > (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(a1->f0x590_32)) {
        return 0;
    }
    v9 = *(uint32_u *)&g_14abbef40;
    a1->f0x590_32 = v9;
    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_88, &local_68);
    v10 = v_fsub32x4(local_68, *(uint128_u *)(((char *)((void *)v3)) + ((uint64_t)(uint32_t)(v4 - 1) << 6) + 32));
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)sub_144b50d40());
    v14 = (uint128_t)as_u32(v13 * v13);
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v_shuffle32x4(v14, v14, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        return 0;
    }
    v15 = (struct s_140e5d3b0_0 *)v2->f0x11e8_64;
    v16 = v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0);
    if (v15 == NULL) {
        v17 = 0;
    } else {
        local_98 = v_fadd32x4(v16, u128(0x40a0000040a00000, 0x40a0000040a00000));
        sub_140e5d3b0(v15, &local_78, 0, &local_98);
        v17 = local_78;
    }
    if ((v_fcmp_uge32x4(v17, v16) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 1;
    }
    return 0;
}

int32_t sub_144b51950(struct class_1466d85a0 *a1)
{
    struct s_144b51950_32 *v1;
    void *v2;
    struct s_145478e80_0 *v3;
    struct s_144b51950_33 *v4;
    struct s_144b51950_34 *v5;

    v1 = (struct s_144b51950_32 *)a1->f0x138_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x1250_64;
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 28))(v2)   != 0) {
            return 0;
        }
        v1 = (struct s_144b51950_32 *)a1->f0x138_64;
    }
    v3 = (struct s_145478e80_0 *)sub_144f3a220(v1->f0xe80_32);
    if (v3 != NULL) {
        v4 = (struct s_144b51950_33 *)sub_145478e80(v3, 0, 0);
        if (v4->f0x30_8 == 2) {
            v5 = (struct s_144b51950_34 *)sub_144f85630(v4->f0x9c_32);
            if (v5 != NULL) {
                return sub_144eb5740(v5->f0x0_16, v5->f0x8_16);
            }
        }
    }
    return 0;
}

float sub_144b519d0(uint64_t a1, struct s_144b3fd10_1 *a2)
{
    float v1;
    uint8_t local_18[8];

    sub_144b3fd10(((void *)(a1)), a2, local_18);
    v1 = *(float_u *)&local_18[4];
    return f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1);
}

int8_t sub_144b51a00(uint64_t a1, struct s_144b51a00_1 *a2, struct s_144b51a00_2 *a3)
{
    if (a1 != 0) {
        if (((a3 == NULL) | (a2 == NULL)) == 0 && (a3->f0x12_8 & 8) != 0) {
            if (a2->f0x30_8 == 2) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_144b51a30(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_144b51a30_32 *v3;

    v1 = sub_144ef6280(a2);
    if (v1 == 0) {
        return;
    }
    if ((*(uint8_t *)(v1 + 90) & 1) == 0 && (*(uint8_t *)(v1 + 230) & 1) == 0) {
        return;
    }
    v2 = a1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != a1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
        (void)((uint8_t)sub_144b51af0(((struct s_140001440_32 *)(sub_144b3fc20(a1))), __noarg, __noarg) != 0);
    }
    return;
}

int32_t sub_144b51af0(struct s_144b51b00_0 *a1, uint8_t a2, uint32_t a3)
{
    return sub_144b51b00(a1, a2, a3);
}

int32_t sub_144b51b00(struct s_144b51b00_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v7, v10, v11;
    struct s_144b51b00_37 *v2;
    int32_t v3, v6;
    void *v4;
    uint64_t v5, v8;
    struct s_144b51b00_38 *v9;
    struct s_144b51b00_33 *v12;
    struct s_140b8e030_0 *v13;
    struct s_144b51b00_34 *v14;
    struct s_144b51b00_35 *v15;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        v2 = (struct s_144b51b00_37 *)sub_144da10f0(v1);
        if (v2 == NULL) {
            return 0;
        }
        v3 = v2->f0x1a4_32;
        if (v3 < 1) {
            return 0;
        }
        v4 = ((char *)((void *)v2)) + 424;
        v5 = v3;
        for (;;) {
            v6 = *(uint32_u *)(((char *)(v4)) + 4);
            if (((uint32_t)v6 & 0x7fffffff) == 0x6f175677) break;
            if (v5 == 1) {
                return 0;
            }
            v4 = ((char *)(v4)) + 16;
            v5 = v5 - 1;
        }
        if (v6 < 0) {
            return 0;
        }
        v7 = *(uint32_u *)(((char *)(v4)) + 8);
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) {
            return 0;
        }
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            return 0;
        }
        v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
        if (((v10 >> 17) & 0x3ff) != v7 >> 22) {
            return 0;
        }
        v11 = v9->f0x30_32;
        if ((v10 & v11) != v11) {
            return 0;
        }
        v12 = (struct s_144b51b00_33 *)((uint32_t)v8 * v9->f0x8_32 + v9->f0x0_64);
    } else {
        v13 = ((struct s_140014c20_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24)));
        if (v13 == NULL) {
            return 0;
        }
        v12 = (struct s_144b51b00_33 *)sub_140b8e030(v13, a1, a3);
    }
    if (v12 == NULL || v12->f0x30_8 != 3) {
        return 0;
    }
    v14 = (struct s_144b51b00_34 *)sub_144edcc30(v12, 0);
    if (v14 == NULL) {
        return 0;
    }
    if (v14->f0x118_16 == 0) {
        return 1;
    }
    v15 = ((struct s_144b51b00_35 *)(*(ptr_u *)v14->f0x110_64));
    if (v15 == NULL) {
        return 1;
    }
    return (uint32_t)((*(uint32_u *)(v15->f0x10_64 + 28) & 0xfffffffe) != 2);
}

int8_t sub_144b51c60(struct class_1466d85a0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v8, v9;
    struct s_144b51c60_32 *v3;
    void *v6, *v7;
    struct s_144b51c60_33 *v10;
    float v11, v13, v15;
    uint128_t v12;
    struct s_144b51c60_34 *v14;
    uint128_t local_48;
    uint8_t local_38[12];

    v1 = a1->f0x158_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
                        if (*(uint8_t *)(((char *)(v7)) + 48) == 3) {
                            v8 = sub_144edcba0(((struct s_1400016d0_33 *)(v7)));
                            if ((uint8_t)v8 != 0) {
                                return 1;
                            }
                            v9 = sub_140aef940(*(uint32_u *)(((char *)(v7)) + 156));
                            if ((uint8_t)v9 != 0) {
                                return 1;
                            }
                            a4 = __clobbered_xmm3;
                        }
                    }
                }
            }
        }
    }
    v10 = (struct s_144b51c60_33 *)a1->f0x10_64;
    local_48 = *(uint128_t *)(((char *)((void *)v10)) + 112);
    sub_144dc3790(&local_48, local_38);
    v11 = *(float_u *)&local_38[8];
    ((void (*)(FD_ANYARGS))sub_144f46f40)(*(uint32_u *)local_38, *(uint32_u *)&local_38[4], __noarg, a4,   &v12);
    v13 = v11 - as_f32((uint32_t)v12);
    v14 = (struct s_144b51c60_34 *)sub_144fa1860(v10->f0x9c_32);
    if (v14 == NULL) {
        v15 = 600.0f;
    } else {
        v15 = *(float_u *)(g_146184688 + ((uint64_t)((v14->f0xe45_8 & 0x20) == 0) << 2));
        v14 = (struct s_144b51c60_34 *)g_146184688;
    }
    return v15 > v13;
}

int8_t sub_144b51d90(struct s_144b51d90_0 *a1, void *a2)
{
    void *v1, *v10;
    struct s_144b51d90_32 *v2;
    float v3;
    uint128_t v4, v5, v6, v7, v8, v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a1->f0x1c_8 != 1) {
        return a1->f0x1c_8 ^ 1;
    }
    sub_144ec8b40();
    v1 = (void *)sub_140c1a840();
    v2 = (struct s_144b51d90_32 *)sub_140c1a850(v1, a1->f0x10_32);
    if (v2 == NULL) {
        sub_144b38470(a1);
    } else {
        v3 = f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1->f0x18_32) / (float)(int64_t)(uint64_t)a1->f0x14_32);
        local_68 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_68, &local_48);
        v4 = *(uint128_t *)a1;
        v5 = local_48;
        v6 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), v_fsub32x4(v5, v4), v4);
        v7 = v_fsub32x4(v6, v5);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_144b39580(a1, a2);
        } else {
            v10 = (void *)v2->f0xb0_64;
            local_58 = v6;
            VCALL(v10, 12)(v10, &local_58, u128(0x3f8000003f800000, 0x3f8000003f800000), v5);
        }
    }
    return a1->f0x1c_8 ^ 1;
}

void sub_144b51ea0(struct class_1466d8180 *a1)
{
    struct s_144b51ea0_32 *v1, *v3;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v4;

    v1 = (struct s_144b51ea0_32 *)a1->f0x348_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_141983f80(((struct s_1402b1050_0 *)(((char *)((void *)a1)) + 880)));
    v2 = (struct s_1450cb0e0_0 *)a1->f0x368_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 872);
    }
    a1->f0x368_64 = 0;
    v3 = (struct s_144b51ea0_32 *)a1->f0x348_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 840);
    }
    a1->f0x348_64 = 0;
    ((struct class_14647af60 *)((struct class_14647af60 *)((uint64_t)a1 + 608)))->dtor();
    a1->f0x120_64 = (uint64_t)&g_1466dfaf0;
    v4 = (struct s_1450cb0e0_0 *)a1->f0x240_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)a1)) + 576);
    }
    a1->f0x240_64 = 0;
    sub_142caa0f0(((struct s_142caa0f0_0 *)(((char *)((void *)a1)) + 336)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

void sub_144b51f70(struct s_144b51f70_0 *a1)
{
    a1->f0x360_8 = 1;
    return;
}

void sub_144b51f80(struct s_144b51f80_0 *a1)
{
    a1->f0x361_8 = 1;
    a1->f0x35c_32 = 0x40a00000;
    return;
}

struct class_1466d89c0 *class_1466d89c0::vf4()
{
    struct s_144b51fa0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466d89c0 *v10;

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
            v10 = ((struct class_1466d89c0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466d89c0 *)(v10))->ctor();
            sub_145e8d850(v10, ((struct s_1400016d0_33 *)(this->f0x100_64)));
            *(uint128_t *)(((char *)((void *)v10)) + 336) = *(uint128_t *)(((char *)((void *)this)) + 336);
            *(uint32_u *)(((char *)((void *)v10)) + 264) = this->f0x108_32;
            *(uint64_u *)(((char *)((void *)v10)) + 384) = this->f0x180_64;
            if ((void *)v10 != this) {
                *(uint64_u *)(((char *)((void *)v10)) + 848) = this->f0x350_64;
                *(uint64_u *)(((char *)((void *)v10)) + 856) = this->f0x358_64;
            }
            *(uint8_t *)(((char *)((void *)v10)) + 866) = this->f0x362_8;
            *(uint8_t *)(((char *)((void *)v10)) + 843) = this->f0x34b_8;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1466d89c0::vf32(uint64_t a2, struct s_1426b1470_0 *a3)
{
    uint64_t rax;
    uint32_t v1, v2, v4, v5;
    struct s_144b520b0_32 *v3;

    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return 1;
    }
    v1 = a3->f0x10_32 - 84;
    if (v1 > 18 || !(((uint32_t)0x40003 >> (v1 & 0x1f)) & 1)) {
        rax = v1;
        return 1;
    }
    v2 = a3->f0xbc_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            rax = v4 * v3->f0x8_32 + v3->f0x0_64;
            if (rax != this->f0x100_64) {
                return 1;
            }
            return 0;
        }
    }
    rax = 0;
    if (rax == this->f0x100_64) {
        return 0;
    }
    return 1;
}

uint64_t sub_144b52130(struct s_144b52130_0 *a1)
{
    struct s_144b52130_32 *v1;
    struct s_144b52130_33 *v2;
    struct s_1453110b0_0 *v3;
    uint128_t v4, v5;
    float v6;
    uint8_t v7;
    uint128_t local_d8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_144b52130_32 *)a1->f0x0_64;
    v2 = (struct s_144b52130_33 *)a1->f0x30_64;
    v3 = (struct s_1453110b0_0 *)v1->f0x13b0_64;
    if (v3 != NULL) {
        local_78 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        local_d8 = 0;
        sub_145419b90(v3, ((struct s_140642130_1 *)(&local_78)), 0, &local_68, __unset(stack_28), __unset(stack_30), 0xffffffff, 0);
        local_88 = local_68;
        ((int8_t (*)(FD_ANYARGS))sub_140cfd620)(v3, &local_88,   &v4);
        local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        local_d8 = 0;
        sub_145419b90(v3, ((struct s_140642130_1 *)(&local_a8)), 0, &local_98, __unset(stack_28), __unset(stack_30), 0xffffffff, 0);
        local_b8 = local_98;
        v1 = (struct s_144b52130_32 *)((int8_t (*)(FD_ANYARGS))sub_140cfd620)(v3, &local_b8,   &v5);
        v6 = v2->f0x134_f32;
        if (!(as_f32((uint32_t)v5) > f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6))) {
            v7 = 0;
        } else {
            v7 = as_f32((uint32_t)v4) - (as_f32((uint32_t)v5) + v2->f0x138_f32) > v6;
        }
        v2->f0x363_8 = v7;
    }
    v2->f0xdc_8 = v2->f0xdc_8 - 1;
    return (uint64_t)v1;
}

void sub_144b52270(struct s_144b52270_0 *a1, void *a2, void *a3)
{
    struct class_14621d120 *v1;
    uint64_t v2, v4, v5, v6, v8;
    struct s_144b52270_32 *v3;
    void *v7;
    uint32_t v9, v10;
    uint32_t local_24;

    v1 = (struct class_14621d120 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = *(uint64_u *)a3;
        v5 = v3->f0x0_64;
        if (v4 == 0) {
            v6 = v3->f0x8_32;
            v7 = (void *)v3->f0x28_64;
            v8 = 0x1ffff;
        } else {
            v6 = v3->f0x8_32;
            v7 = (void *)v3->f0x28_64;
            v9 = (uint32_t)((v4 - v5) / v6) & 0x1ffff;
            v8 = (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
        }
        v10 = (uint32_t)(((uint64_t)a2 - v5) / v6) & 0x1ffff;
        local_24 = (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
        ((struct class_14621d120 *)(v1))->ctor(&local_24, v8, 0);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

int8_t sub_144b52330(struct class_1466d89c0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v6, v7, v8, v9, v10, v11, v12, v13;
    float v4, v5;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if ((a1->f0xd0_32 & 0x1fc0000) == 0x80000) {
        local_a8 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_a8, &local_88);
        sub_140efce20(((struct s_140efbdc0_0 *)(a1)), &local_98);
        v1 = v_shuffle32x4(v_fsub32x4(local_88, local_98), 0, 0, 1, 6, 3);
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
        v5 = as_f32(rsqrtss(as_u32(v4)));
        if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v4) & as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4)) > 4.0f)) {
            v6 = *(uint128_t *)(((char *)((void *)a1)) + 896);
            v7 = v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v6);
            v8 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v6);
            v9 = v_shuffle32x4(v7, v7, 1, 0, 7, 7);
            v10 = a1->f0x388_32;
            v11 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v9, v8), v_fadd32x4(v8, v9), 0, 4, 1, 5), v_shuffle32x4(v10, v10, 0, 0, 0, 0), 2, 1, 4, 7), v1), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            if (f32_max_x86(as_f32((uint32_t)(v13 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v13)) > 0.125f) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_144b525a0(struct class_1466d89c0 *a1, struct s_144b525a0_1 *a2)
{
    struct s_14529f360_0 *v1;
    uint32_t v2;
    struct s_144b525a0_33 *v3;
    struct s_144b525a0_34 *v4;
    struct s_144b525a0_35 *v5;
    uint64_t v6, v7, v8, v9, v11, v12, v15, v16;
    uint128_t v10;
    uint16_t v13;
    void *v14, *v17;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v20;
    uint128_t local_998;
    uint8_t local_988[16];
    uint8_t local_978[21];
    uint8_t local_960[85];
    uint64_t local_908;
    uint64_t local_558;
    uint8_t local_550[61];
    uint8_t local_510[217];
    uint8_t local_420[144];
    uint8_t local_390[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    local_998 = *(uint128_t *)(a1->f0x100_64 + 112);
    sub_144dc3790(&local_998, local_988);
    sub_140efc6c0(a1, ((struct s_14045dc30_0 *)(local_390)), a2);
    ((struct class_1466e0190 *)((struct class_1466e0190 *)&local_908))->ctor(((struct s_140007b80_0 *)(local_390)), local_988);
    v2 = a1->f0x180_32;
    if (v2 != 0x8451f94f) {
        sub_1405c23b0(((struct s_1405c23b0_0 *)(&local_908)), v2);
    }
    *(uint8_t *)&local_510[216] = 1;
    v3 = (struct s_144b525a0_33 *)sub_144fa1860(a2->f0x9c_32);
    if (v3 == NULL || (v3->f0xe59_8 & 0x10) == 0) {
        v4 = (struct s_144b525a0_34 *)sub_144dd79f0(*(uint32_u *)(a1->f0x100_64 + 156));
        if (v4 != NULL) {
            v5 = (struct s_144b525a0_35 *)v4->f0x11e8_64;
            if (v5 != NULL) {
                sub_145072400(((struct s_1400ff690_0 *)(local_978)), ((struct s_1404e9720_34 *)(((char *)((void *)v5)) + 8880)));
                *(uint128_t *)&local_960[40] = *(uint128_t *)(((char *)((void *)v5)) + 8944);
                v6 = v5->f0x2300_64;
                *(uint64_u *)&local_960[56] = v6;
                v7 = v5->f0x2308_64;
                v8 = v5->f0x2310_64;
                *(uint64_u *)&local_960[64] = v7;
                *(uint64_u *)&local_960[77] = v5->f0x2315_64;
                *(uint64_u *)&local_960[72] = v8;
                v9 = *(uint64_u *)&local_978[13];
                *(uint128_t *)&local_550[40] = *(uint128_t *)local_978;
                *(uint64_u *)&local_550[53] = v9;
                sub_1453c60b0(((struct s_1400028d0_0 *)(local_510)), ((struct s_1400028d0_0 *)(local_960)));
                v10 = *(uint128_t *)&local_960[40];
                *(uint64_u *)&local_510[24] = *(uint64_u *)&local_960[24];
                v12 = *(uint64_u *)&local_960[72];
                v11 = *(uint64_u *)&local_960[77];
                *(uint128_t *)&local_510[40] = v10;
                *(uint128_t *)&local_510[56] = v_shuffle64x2((uint128_t)v6, (uint128_t)v7, 0, 2);
                *(uint64_u *)&local_510[72] = v12;
                *(uint64_u *)&local_510[77] = v11;
            }
        }
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->ctor_3();
    sub_1418bdee0(((struct class_14641c458 *)(local_390)), 7, ((struct s_1418bdee0_2 *)(&local_908)));
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_420)), ((struct class_14641c458 *)(local_390)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 392)), ((struct class_1461bf888 *)(local_420)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->dtor();
    local_908 = (uint64_t)&g_1466e1680;
    v13 = *(uint16_u *)&local_550[18];
    if (v13 != 0) {
        v14 = *(ptr_u *)&local_550[8];
        v15 = (uint32_t)v13 << 3;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)v17));
            if (v18 != NULL) {
                sub_1450cb0e0(v18, v17);
            }
            v16 = v16 + 8;
            *(uint64_u *)v17 = 0;
        } while (v15 != v16);
        if (v14 != NULL) {
            sub_144d9c130(((uint64_t)(v14)));
        }
    }
    v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_550));
    if (v19 != NULL) {
        sub_1450cb0e0(v19, local_550);
    }
    *(uint64_u *)local_550 = 0;
    v20 = (struct s_1450cb0e0_0 *)local_558;
    if (v20 != NULL) {
        sub_1450cb0e0(v20, &local_558);
    }
    return;
}

void sub_144b52840(struct class_1466d89c0 *a1, struct s_144b52840_1 *a2)
{
    struct s_1405bd470_0 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v6;
    float v5;
    uint8_t local_58[16];
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_1405bd470_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = ((char *)((void *)a1)) + 392;
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(v2))) != 0) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return;
        }
        local_48 = *(uint128_t *)(a1->f0x100_64 + 112);
        sub_144dc3790(&local_48, local_38);
        sub_1405bd470(v1, local_38, 0, ((struct class_1461bf888 *)(v2)));
        sub_140efc540(a1, ((uint64_t)(local_58)), a2);
        v3 = *(uint32_u *)&local_58[12];
        if (v3 == 0) {
            v4 = (uint64_t)&g_14a954e40;
        } else if (v3 != 5) {
            v4 = (uint64_t)local_58;
        } else {
            v5 = *(float_u *)local_58;
            v4 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))), v5)) ? (uint64_t)local_58 : (uint64_t)&g_14a954e40;
        }
        sub_140d498f0(v1, ((struct s_14040bfb0_1 *)(v4)), ((struct class_1461bf888 *)(v2)));
        if ((uint8_t)sub_14160f990(a1->f0xd0_32, ((struct s_1400016d0_33 *)(a1->f0x100_64)), a2) == 0) {
            v6 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
            return;
        }
    }
    if (sub_14160e050(((void *)(a1->f0x10_64)), *(uint32_u *)(a1->f0x100_64 + 156)) == 0) {
        return;
    }
    v6 = 7;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
    return;
}

int8_t sub_144b52980(float a1)
{
    return a1 > 2.0f;
}

void sub_144b52990(struct class_1466d89c0 *a1, struct s_141322380_1 *a2)
{
    struct s_144b52990_34 *v1;
    uint32_t v2, v6, v7, v10;
    uint64_t v3, v5, v11;
    struct s_144b52990_37 *v4;
    uint8_t v8;
    struct s_144b52990_36 *v9;
    uint128_t v12, v13;
    uint8_t local_264[4];
    uint8_t local_260[40];
    uint8_t local_238[312];

    v1 = (struct s_144b52990_34 *)sub_14160e050(((void *)(a1->f0x10_64)), *(uint32_u *)(a1->f0x100_64 + 156));
    if (v1 == NULL) {
        return;
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_238))->ctor();
    v2 = *(uint32_u *)&local_238[64];
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    if (__builtin_expect(!!(v5 != (uint64_t)v1), 0)) {
        v8 = v1->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_238[64] = (((uint32_t)v8 & 0x1f) << 17) | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000) | v10;
    }
    if (*(uint32_u *)&local_238[112] != 7) {
        *(uint32_u *)&local_238[112] = 7;
    }
    v11 = sub_144b52cb0(a2);
    if (*(uint32_u *)&local_238[136] != (uint32_t)v11) {
        *(uint32_u *)&local_238[136] = v11;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(uint32_u *)&local_238[136];
    }
    v12 = *(uint64_u *)&local_238[200];
    *(uint32_u *)&local_260[16] = ((uint32_t)((uint32_t)v11 == 1) | 0x20) << 10;
    *(uint32_u *)&local_260[20] = 0x808000;
    *(uint128_u *)&local_260[24] = 0;
    if ((((uint128_t)*(uint64_u *)&local_260[32] ^ v12) | (*(uint128_u *)&local_260[16] ^ *(uint128_u *)&local_238[184])) != 0) {
        v13 = *(uint128_u *)&local_260[16];
        *(uint64_u *)&local_238[200] = *(uint64_u *)&local_260[32];
        *(uint128_u *)&local_238[184] = v13;
    }
    sub_141322380(((struct s_140341340_1 *)(local_260)), a2);
    *(uint32_u *)&local_238[308] = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_260)), a2, local_264, 0, 0);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_238))))), 0);
    return;
}

int32_t sub_144b52bc0(struct class_1466d89c0 *a1, struct s_144b52bc0_1 *a2)
{
    struct s_144b52bc0_33 *v1;
    uint32_t v2, v4;
    uint64_t v3;

    if (sub_14160e050(((void *)(a1->f0x10_64)), *(uint32_u *)(a1->f0x100_64 + 156)) == 0) {
        if (a1->f0xd4_f32 > 0.2f) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
        }
    }
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
        return 0;
    }
    v1 = (struct s_144b52bc0_33 *)sub_144dd7540(a2->f0x9c_32);
    if (!(a1->f0x360_8 != 1)) {
        a1->f0x360_8 = 0;
        if (v1 == NULL) {
            return 0;
        }
        v3 = v1->f0x898_64;
        v4 = v1->f0x10_32;
        if ((((uint8_t)v4 >> 5) & (v3 != 0)) != 0) {
            return 1;
        }
        v2 = v4;
    } else {
        if (v1 == NULL) {
            return 0;
        }
        v2 = v1->f0x10_32;
        v3 = v1->f0x898_64;
    }
    if (((v3 == 0) | ((v2 & 0x20) == 0)) != 1) {
        return 0;
    }
    if (!(a1->f0xd4_f32 > 0.2f)) {
        return 0;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    return 0;
}

int32_t sub_144b52cb0(struct s_144b52cb0_0 *a1)
{
    struct s_144f02e30_0 *v1;
    struct s_144b52cb0_32 *v2;
    uint32_t v3;
    struct s_144b52cb0_33 *v4;

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144b52cb0_32 *)sub_144f02e30(v1, 0);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_144b52cb0_33 *)v2->f0x1250_64;
        if (v4 == NULL || v4->f0x480_32 != 13) {
            v3 = 0;
        } else {
            v3 = (uint32_t)sub_145264da0(((char *)((void *)v2)) + 32, a1) + 1;
        }
    }
    return v3;
}

void sub_144b52d10(struct s_144b52d10_0 *a1, struct s_144b52d10_1 *a2)
{
    struct s_1452dfd90_0 *v1;
    float v2;
    uint8_t local_28[16];

    a2->f0x0_64 = 0;
    if (a2->f0x28_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a2->f0x28_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)a2)) + 40);
        }
        a2->f0x28_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a2->f0x8_32 = a1->f0x0_32;
    a2->f0xc_64 = a1->f0x4_64;
    a2->f0x14_32 = a1->f0xc_32;
    a2->f0x6d_8 = a1->f0x10_8;
    a2->f0x6e_8 = a1->f0x11_8;
    a2->f0x6f_8 = a1->f0x12_8;
    a2->f0x70_8 = a1->f0x13_8;
    a2->f0x18_32 = a1->f0x14_32;
    a2->f0x1c_32 = a1->f0x18_32;
    a2->f0x40_64 = a1->f0x2c_64;
    a2->f0x71_8 = a1->f0x38_8;
    a2->f0x58_32 = a1->f0x3c_32;
    a2->f0x68_32 = a1->f0x50_32;
    v2 = a1->f0x34_f32;
    if (v2 >= 0.0f) {
        *(float_u *)local_28 = v2;
        *(uint64_u *)&local_28[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_28)), v2);
        a2->f0x48_32 = *(uint32_u *)local_28;
        a2->f0x4c_32 = 0x3f000000;
        a2->f0x50_64 = *(uint64_u *)&local_28[8];
        a2->f0x75_8 = 1;
    }
    *(uint128_t *)(((char *)((void *)a2)) + 48) = *(uint128_t *)(((char *)((void *)a1)) + 64);
    return;
}

void sub_144b52e20(struct s_144b52e20_0 *a1)
{
    sub_144b4f630(a1, ((struct class_1462e6510 *)(sub_14529f3c0(((struct class_1462e6510 *)(a1->f0x10_64)), 0)))); return;
}

void sub_144b52e50(struct s_144b52e50_0 *a1, uint8_t a2)
{
    if (a1->f0x2d0_8 != a2) {
        a1->f0x2d0_8 = a2;
    }
    return;
}

void sub_144b52e60(struct s_144b52e60_0 *a1, struct s_144b52e60_1 *a2)
{
    uint8_t v1, v10;
    uint32_t v2, v7, v8, v9, v12, v13, v15, v16;
    struct s_144b52e60_32 *v3;
    uint64_t v4, v6;
    struct s_144b52e60_34 *v5;
    struct s_144b52e60_33 *v11;
    v256_t v14;

    if (a1->f0x5e2_8 != 0) {
        return;
    }
    if ((uint8_t)sub_144b43950(a1) != 0) {
        return;
    }
    v1 = a2->f0x50_8;
    if (a1->f0x2d0_8 != v1) {
        a1->f0x2d0_8 = v1;
    }
    a1->f0x27c_32 = a2->f0x8_32;
    a1->f0x29c_32 = a2->f0xc_32;
    v2 = a1->f0x3b0_32;
    v3 = (struct s_144b52e60_32 *)a2->f0x0_64;
    v4 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (((v2 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
        }
    } else {
        v6 = 0;
    }
    if (__builtin_expect(!!(v6 != (uint64_t)v3), 0)) {
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v9 = 0x1ffff;
        } else {
            v10 = v3->f0x30_8;
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
            v12 = (uint32_t)(((uint64_t)v3 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
        }
        a1->f0x3b0_32 = v9;
    }
    v13 = a2->f0x54_32;
    if (v13 != a1->f0x2b8_32) {
        a1->f0x2b8_32 = v13;
    }
    v14 = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 1120) = *(v256_u *)(((char *)((void *)a2)) + 48);
    *(v256_u *)(((char *)((void *)a1)) + 1104) = v14;
    v15 = a2->f0x58_32;
    if (a1->f0x3c8_32 != v15) {
        a1->f0x3c8_32 = v15;
    }
    a1->f0x42c_32 = a2->f0x10_32;
    v16 = a2->f0x5c_32;
    if (a1->f0x490_32 != v16) {
        a1->f0x490_32 = v16;
    }
    return;
}

void sub_144b52ff0(struct s_144b52ff0_0 *a1)
{
    uint32_t v1;
    struct s_144b52ff0_33 *v2;
    struct s_144b52ff0_34 *v3;
    void *v4;

    v1 = *(uint32_u *)(((char *)(sub_14529f3c0(((struct class_1462e6510 *)(a1->f0x10_64)), 0))) + 156);
    v2 = (struct s_144b52ff0_33 *)sub_144dd79f0(v1);
    if (v2 != NULL) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 1104))) & 7) != 0) {
            if (__builtin_expect(!!((int32_t)a1->f0x46c_32 >= 0 && (int32_t)a1->f0x464_32 >= 0 && a1->f0x470_8 == 0), 1)) {
                v3 = (struct s_144b52ff0_34 *)v2->f0x11e8_64;
                if (v3 != NULL) {
                    v4 = ((char *)((void *)v3)) + 0x2a30;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v4)) & 7) != 0 && (int32_t)v3->f0x2a4c_32 >= 0 && (int32_t)v3->f0x2a44_32 >= 0) {
                        *(uint128_t *)v4 = 0;
                        v3->f0x2a40_64 = 0xffffffff00000000;
                        v3->f0x2a48_64 = 0xffffffffffffffff;
                        v3->f0x2a50_16 = 1;
                    }
                }
            }
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 1104) = 0;
    a1->f0x460_64 = 0xffffffff00000000;
    a1->f0x468_64 = 0xffffffffffffffff;
    a1->f0x470_16 = 1;
    return;
}

int8_t sub_144b530e0(struct s_144b4c4d0_0 *a1, uint32_t a2)
{
    bool v1;

    v1 = (uint32_t)sub_144b4c4d0(a1, a2) == 4;
    return v1;
}

void sub_144b53100(struct s_144b53100_0 *a1, struct s_144b53100_1 *a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    a1->f0x82d_64 = a2->f0xd_64;
    *(uint128_t *)(((char *)((void *)a1)) + 2080) = *(uint128_t *)a2;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 2104)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    a1->f0x850_64 = a2->f0x30_64;
    a1->f0x860_32 = a4 != 0 ? a4 : 0xd6ff6d61;
    if (a1->f0x320_8 != a3) {
        a1->f0x320_8 = a3;
    }
    a1->f0x5e8_32 = 1;
    a1->f0x304_32 = v1;
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
        if (a1->f0x368_8 == 0) {
            a1->f0x368_8 = 1;
        }
    }
    return;
}

void sub_144b531c0(struct s_144b531c0_0 *a1, float a2)
{
    float v1;

    if (a1->f0x928_32 != 0) {
        return;
    }
    v1 = a1->f0x924_f32;
    if (v1 >= 0.0f) {
        if (!(0.0f > a2)) {
            if (!(a2 > v1 + 0.1f)) {
                return;
            }
        }
        a1->f0x924_f32 = a2;
        sub_144b50660(a1, ((struct s_1400016d0_33 *)(sub_14529f3c0(((struct class_1462e6510 *)(a1->f0x10_64)), 0))), 1); return;
    }
    return;
}
