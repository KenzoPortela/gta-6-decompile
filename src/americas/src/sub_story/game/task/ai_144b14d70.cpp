#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b14d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010e250.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_14025c880.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140302490.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/physics/physics_140341430.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b7040.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/task/ai_14050ce60.h"
#include "americas/src/sub_story/game/system/system_140512e20.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cd7e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/task/ai_1406294e0.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/audio/audio_14062fb70.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/game/camera/camera_1406c0e60.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14078bea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/peds/peds_1407c89b0.h"
#include "americas/src/sub_story/game/animation/animation_1407cb990.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/peds/peds_140824790.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_14094e5d0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/control/control_1409f1ee0.h"
#include "americas/src/sub_story/game/peds/peds_1409f5310.h"
#include "americas/src/sub_story/game/physics/physics_1409f59d0.h"
#include "americas/src/sub_story/game/network/network_140a00000.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140a0c400.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/system/system_140b19cc0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/camera/camera_140b9a830.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/control/control_140bb8a50.h"
#include "americas/src/sub_story/game/camera/camera_140bc0170.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/task/ai_140bd1720.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/scene/scene_140c96c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfc9d0.h"
#include "americas/src/sub_story/game/audio/audio_140d314c0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/network/network_140d660f0.h"
#include "americas/src/sub_story/game/camera/camera_140da9700.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/peds/peds_14106e550.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411254a0.h"
#include "americas/src/sub_story/game/audio/audio_1411b95a0.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/peds/peds_1411ccba0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/control/control_1412c7810.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138ba40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eafb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14142ca90.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/network/network_1414e6290.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141607eb0.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/control/control_1416114a0.h"
#include "americas/src/sub_story/game/control/control_141611690.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/frontend/frontend_141698d60.h"
#include "americas/src/sub_story/game/task/ai_1416b47f0.h"
#include "americas/src/sub_story/game/task/ai_14173b460.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/frontend/frontend_1417e3380.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/network/network_14184cc30.h"
#include "americas/src/sub_story/game/network/network_14184cce0.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/renderer/renderer_14188bf70.h"
#include "americas/src/sub_story/game/peds/peds_14188c450.h"
#include "americas/src/sub_story/game/task/ai_14188e470.h"
#include "americas/src/sub_story/game/text/text_1418a2ca0.h"
#include "americas/src/sub_story/game/stats/stats_1418b5bc0.h"
#include "americas/src/sub_story/game/animation/animation_1418d2cc0.h"
#include "americas/src/sub_story/game/animation/animation_1418e6d10.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a540.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/network/network_1419b3c10.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/network/network_141a2c5d0.h"
#include "americas/src/sub_story/game/network/network_141a5f530.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa1a60.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa7290.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/peds/peds_141bb17e0.h"
#include "americas/src/sub_story/game/scene/scene_141bcbfb0.h"
#include "americas/src/sub_story/game/vfx/vfx_141da4a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14202bf10.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/task/ai_142571250.h"
#include "americas/src/sub_story/game/task/ai_142830350.h"
#include "americas/src/sub_story/game/task/ai_1428375c0.h"
#include "americas/src/sub_story/game/task/ai_142837f30.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08d60.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/task/ai_142cfbbb0.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/peds/peds_142d55c80.h"
#include "americas/src/sub_story/game/peds/peds_142d5e240.h"
#include "americas/src/sub_story/game/peds/peds_142d6e090.h"
#include "americas/src/sub_story/game/peds/peds_142d6f0b0.h"
#include "americas/src/sub_story/game/script/script_142f6e360.h"
#include "americas/src/sub_story/game/streaming/streaming_142fe8650.h"
#include "americas/src/sub_story/game/physics/physics_142fffca0.h"
#include "americas/src/sub_story/game/task/ai_14309f320.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/task/ai_143478fa0.h"
#include "americas/src/sub_story/game/peds/peds_143479bd0.h"
#include "americas/src/sub_story/game/peds/peds_14347c5d0.h"
#include "americas/src/sub_story/game/peds/peds_14347c9d0.h"
#include "americas/src/sub_story/game/task/ai_1434e9a80.h"
#include "americas/src/sub_story/game/task/ai_1434f4220.h"
#include "americas/src/sub_story/game/frontend/frontend_1435447c0.h"
#include "americas/src/sub_story/game/peds/peds_143545430.h"
#include "americas/src/sub_story/game/task/ai_143545890.h"
#include "americas/src/sub_story/game/frontend/frontend_143545f00.h"
#include "americas/src/sub_story/game/task/ai_143623990.h"
#include "americas/src/sub_story/game/task/ai_143625540.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/network/network_1436ddec0.h"
#include "americas/src/sub_story/game/task/ai_143804550.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_14399b2f0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/peds/peds_143c962f0.h"
#include "americas/src/sub_story/game/peds/peds_143c96300.h"
#include "americas/src/sub_story/game/camera/camera_1440f8080.h"
#include "americas/src/sub_story/game/audio/audio_14415a800.h"
#include "americas/src/sub_story/game/task/ai_14415a860.h"
#include "americas/src/sub_story/game/task/ai_14415a8c0.h"
#include "americas/src/sub_story/game/task/ai_14415a8f0.h"
#include "americas/src/sub_story/game/animation/animation_14415a940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14440aee0.h"
#include "americas/src/sub_story/game/stats/stats_1444d1cf0.h"
#include "americas/src/sub_story/game/peds/peds_14471a300.h"
#include "americas/src/sub_story/game/peds/peds_14471a430.h"
#include "americas/src/sub_story/game/peds/peds_14471a450.h"
#include "americas/src/sub_story/game/task/ai_1449d4940.h"
#include "americas/src/sub_story/game/peds/peds_144ae6e90.h"
#include "americas/src/sub_story/game/peds/peds_144b04f10.h"
#include "americas/src/sub_story/game/network/network_144b05230.h"
#include "americas/src/sub_story/game/task/ai_144b34680.h"
#include "americas/src/sub_story/game/task/ai_144b34770.h"
#include "americas/src/sub_story/game/task/ai_144b34870.h"
#include "americas/src/sub_story/game/task/ai_144b348c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/system/system_144dc0540.h"
#include "americas/src/sub_story/game/system/system_144dc0560.h"
#include "americas/src/sub_story/game/task/ai_144dc05e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e67ff0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcbf0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ee78d0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/task/ai_144f01260.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/network_144f50560.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145001f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_145071430.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/audio/audio_1451a5a90.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/system/system_1451ee110.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/scene/scene_14522e150.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/physics/physics_145264c40.h"
#include "americas/src/sub_story/game/animation/animation_145264d00.h"
#include "americas/src/sub_story/game/frontend/frontend_1452654d0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/control/control_145282ce0.h"
#include "americas/src/sub_story/game/network/network_14528a7b0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14529f3c0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/system/system_1452e6fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/physics/physics_1453c2790.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/system/system_145418c10.h"
#include "americas/src/sub_story/game/task/ai_145418ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145418fa0.h"
#include "americas/src/sub_story/game/physics/physics_1454190d0.h"
#include "americas/src/sub_story/game/peds/peds_1454198e0.h"
#include "americas/src/sub_story/game/task/ai_14541a640.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/task/ai_1454387e0.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_14546e580.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"
#include "americas/src/sub_story/game/streaming/streaming_145506990.h"
#include "americas/src/sub_story/game/task/ai_1455069a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_14571bc60.h"
#include "americas/src/sub_story/game/renderer/renderer_14575cac0.h"
#include "americas/src/sub_story/game/peds/peds_14575ed60.h"
#include "americas/src/sub_story/game/renderer/renderer_1457901b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458092b0.h"
#include "americas/src/sub_story/game/task/ai_14589a4e0.h"
#include "americas/src/sub_story/game/text/text_1458b3ef0.h"
#include "americas/src/sub_story/game/peds/peds_1458ec230.h"
#include "americas/src/sub_story/game/peds/peds_145b2ec40.h"
#include "americas/src/sub_story/game/physics/physics_145ba6530.h"

void sub_144b14d70(struct s_144b14d70_0 *a1, struct s_144b14d70_1 *a2, struct s_144b14d70_2 *a3, uint128_t a4)
{
    uint32_t v1, v12, v15;
    struct s_144b14d70_32 *v2;
    struct s_144b14d70_33 *v3;
    void *v4, *v14;
    uint128_t v5, v6, v7, v8, v17, v18, v22, v23, v24, v25;
    float v9, v10, v19, v20, v21, v26, v27, v28, v29;
    struct s_144b14d70_34 *v11;
    struct s_144b14d70_35 *v13;
    uint64_t v16;
    uint64_t local_178;
    uint8_t local_16c[4];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[92];

    if (((a3 == NULL) | (a2 == NULL)) != 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_144b14d70_32 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144b14d70_33 *)v2->f0x11e8_64;
    if (v3 == NULL) {
        return;
    }
    v4 = ((char *)((void *)a2)) + 112;
    local_148 = *(uint128_t *)v4;
    sub_144dc3790(&local_148, local_128);
    local_158 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_158, &local_138);
    v5 = v_fsub32x4(*(uint128_t *)local_128, local_138);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32(rsqrtss((uint32_t)v8));
    v10 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v8, as_u32(f32_fma(f32_fma(-0.5f, v9 * v9 * as_f32((uint32_t)v8), 0.5f), v9, v9) * as_f32((uint32_t)v8)), 0, 32)));
    if (!(7.0f > f32_max_x86(v10, v3->f0x2810_f32))) {
        v11 = (struct s_144b14d70_34 *)sub_144fa1860(v1);
        if ((v11->f0xe40_64 & 0x4000000003c) == 0) {
            v12 = a3->f0x9c_32;
            local_178 = (uint64_t)v11;
            v13 = (struct s_144b14d70_35 *)sub_144fa1860(v12);
            if (v13 == NULL || (v13->f0xe40_8 & 0x20) == 0) {
                v14 = ((char *)((void *)v3)) + 0x28a0;
                v15 = (uint32_t)sub_1454198e0(((struct s_140341340_1 *)(v14)), a2);
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_128))->ctor_5();
                v16 = sub_145156580(v3->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x2760_8, *(uint32_u *)&local_128[64], *(uint32_u *)&local_128[88]);
                if (v15 >= 3 && (uint8_t)v16 != 0) {
                    if ((uint8_t)sub_144b15210(a2) == 0) {
                        if ((uint8_t)sub_144f874e0(a2->f0x9c_32) == 0) {
                            sub_144b15220(a1, a2, a3, v2);
                            if (v3->f0x150_8 == 0 && ((v3->f0x108_8 & 2) == 0 || !(1.0f > v3->f0x60_f32))) {
                                v17 = sub_144e2d5a0(((struct s_140341340_1 *)(v14)), a2, local_128, 2, 0);
                                *(uint32_u *)local_128 = 0x40400000;
                                *(uint64_u *)&local_128[8] = 0x500000000;
                                sub_1409c7a60(((struct s_140341340_1 *)(local_128)), 3.0f);
                                *(uint32_u *)&local_128[4] = 0x3f000000;
                                v18 = sub_144e2d5a0(((struct s_140341340_1 *)(local_128)), a2, local_16c, 2, 0);
                                v19 = a1->f0x20_f32;
                                if (v19 == 0.0f || v15 != a1->f0x24_32 || (v15 == 4 && (v20 = as_f32((uint32_t)v18) - a1->f0x28_f32, f32_max_x86(as_f32(as_u32(v20) ^ 0x80000000), v20) > 4.0f))) {
                                    a1->f0x28_32 = v18;
                                    a1->f0x20_32 = v17;
                                    a1->f0x24_32 = v15;
                                    a1->f0x2c_f32 = f32_max_x86(2.5f, as_f32((uint32_t)v17) * 0.5f);
                                    a1->f0x1c_32 = v_select32x4(insert128(0x41900000, (uint32_t)-(int32_t)(18.0f < v10), 0, 32), u128(0x3fb9999a3fb9999a, 0x3fb9999a3fb9999a), u128(0x3fe000003fe00000, 0x3fe000003fe00000));
                                    if (v10 > 18.0f) {
                                        v21 = 1.45f;
                                    } else {
                                        v21 = 1.4875001f;
                                    }
                                    a1->f0x14_f32 = v21 * as_f32((uint32_t)v17);
                                    a1->f0x18_32 = 0;
                                }
                                local_168 = *(uint128_t *)v4;
                                sub_144dc3790(&local_168, local_128);
                                v22 = *(uint128_t *)a1;
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v22, 0)) & 7) == 0) {
                                    *(uint128_t *)a1 = *(uint128_t *)local_128;
                                    return;
                                }
                                v23 = v_fsub32x4(v22, *(uint128_u *)local_128);
                                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                                v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
                                v27 = as_f32(rsqrtss(as_u32(v26)));
                                *(uint128_t *)a1 = *(uint128_t *)local_128;
                                v28 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v26), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26), 0, 32))) + a1->f0x10_f32;
                                a1->f0x10_f32 = v28;
                                if (v28 > a1->f0x14_f32) {
                                    a1->f0x18_32 = 0;
                                    a1->f0x10_32 = 0;
                                    return;
                                }
                                v29 = as_f32((uint32_t)a4) + a1->f0x18_f32;
                                a1->f0x18_f32 = v29;
                                if (!(v29 > a1->f0x1c_f32)) {
                                    return;
                                }
                                if (*(int8_t *)(local_178 + 3650) < 0) {
                                    return;
                                }
                                a1->f0x18_32 = 0;
                                a1->f0x10_32 = 0;
                                sub_144b15520(a1->f0x2c_32, a2, v2);
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
    a1->f0x28_64 = 0;
    a1->f0x20_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return;
}

int8_t sub_144b15210(struct s_144dc0560_0 *a1)
{
    return sub_144dc0540(a1, *(uint32_u *)&g_14a94f8f8);
}

void sub_144b15220(struct s_144b15220_0 *a1, struct s_144b15220_1 *a2, void *a3, struct s_144b15220_3 *a4)
{
    struct s_144b15220_32 *v1;
    uint128_t v2, v3, v4, v5, v14, v15, v16, v17, v19;
    float v6, v7, v8, v13;
    uint32_t v9, v12;
    struct s_145234b10_0 *v10;
    struct s_144b15220_34 *v11;
    void *v18;
    struct s_144b15220_35 *v20;
    int32_t v21;
    struct s_144b15220_36 *v22;
    uint8_t local_f8[48];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_144b15220_32 *)a4->f0x11e8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    local_98 = v2;
    sub_144dc3790(&local_98, local_f8);
    local_a8 = *(uint128_t *)(((char *)(a3)) + 112);
    sub_144dc3790(&local_a8, &local_68);
    v3 = v_fsub32x4(*(uint128_t *)local_f8, local_68);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32)));
    if (__builtin_expect(!!(!(8.0f > f32_max_x86(v8, v1->f0x2810_f32)) && v1->f0x150_8 != 1), 0)) {
        if ((uint32_t)sub_144dc06c0(a4->f0x1634_32) > 249) {
            v9 = a2->f0x9c_32;
            if (*(int8_t *)(sub_144fa1860(v9) + 3650) < 0) {
                return;
            }
            v10 = (struct s_145234b10_0 *)sub_144dd7540(v9);
            if (v10 != NULL) {
                v11 = (struct s_144b15220_34 *)sub_145234b10(v10);
                if (v11 != NULL && (~v11->f0xa4_32 & 0x7ffe) != 0) {
                    v12 = v11->f0xa0_32;
                    if ((uint8_t)sub_144d9d7a0((uint16_t)v12, v12 >> 16) != 0) {
                        return;
                    }
                }
            }
            *(uint64_u *)local_f8 = 0;
            *(v256_u *)&local_f8[16] = v256(0, 0, 0, 0);
            if (((uint8_t)~v1->f0x108_32 & 6) != 0) {
                return;
            }
            if ((uint8_t)sub_140529380(((struct s_1405293b0_0 *)(((char *)((void *)v1)) + 32)), 35, ((struct s_140005030_32 *)(local_f8))) == 0) {
                return;
            }
            v13 = *(float_u *)&local_f8[16];
            if (!(v13 > 2.5f) || !(20.0f > v13)) {
                return;
            }
            if (!(v8 > v13 + 3.5f)) {
                return;
            }
            v14 = *(uint128_t *)(((char *)((void *)v1)) + 0x27d0);
            local_b8 = v2;
            sub_144dc3790(&local_b8, &local_78);
            v15 = v_fsub32x4(v14, local_78);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if (!(1225.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))))) {
                return;
            }
            v18 = (void *)sub_144e3bfa0(((void *)(*(uint64_u *)&g_14a94d9f0)));
            local_c8 = v_shuffle32x4(v14, 0x3fc00000, 0, 1, 2, 4);
            if ((uint32_t)sub_144f50560(v18, ((struct s_14007c4d0_32 *)(&local_c8))) != 0) {
                return;
            }
            v19 = sub_140a00000(v9);
            v20 = (struct s_144b15220_35 *)a4->f0x13b0_64;
            if (v20 != NULL) {
                v21 = *(uint32_u *)&local_f8[4];
                if (v21 < (int32_t)v20->f0x14_32) {
                    v19 = *(uint32_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)(((char *)((void *)v20)) + ((uint64_t)(uint32_t)v21 << 6) + 81) << 4));
                }
            }
            v22 = (struct s_144b15220_36 *)sub_144b157e0(v9);
            if (v22 != NULL) {
                v22->f0x1634_32 = *(uint32_u *)&g_14abbef40;
            }
            local_88 = v14;
            sub_144b15830(a2, ((struct s_140014c20_0 *)(&local_88)), v19);
            return;
        }
    }
    a1->f0x28_64 = 0;
    a1->f0x20_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return;
}

void sub_144b15520(float a1, struct s_144b15520_1 *a2, struct s_144b15520_2 *a3)
{
    struct s_144b15520_32 *v1;
    struct s_1453110b0_0 *v2;
    struct s_144b15520_33 *v3;
    uint128_t v4, v6, v7, v8, v9, v12, v18;
    uint32_t v5, v11, v14;
    void *v10;
    int32_t v13, v16;
    struct s_140e23c50_0 *v15;
    uint8_t v17;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[32];
    uint8_t local_78[36];

    if (*(uint8_t *)&g_14a9515a0 != 0) {
        return;
    }
    v1 = (struct s_144b15520_32 *)sub_145506990();
    if ((uint8_t)sub_1455069a0(v1->f0x10_32, ((void *)(v1->f0x18_64)), a2) != 0) {
        return;
    }
    v2 = (struct s_1453110b0_0 *)a3->f0x13b0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144b15520_33 *)a3->f0x11e8_64;
    v4 = (uint128_t)as_u32(a1);
    local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_c8, &local_e8);
    v5 = (int16_t)v3->f0x28f8_16;
    local_b8 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    if ((uint8_t)sub_1453110b0(v2, &local_e8, &local_b8, &local_f8, ((uint64_t)(local_a8)), ((uint64_t)(&local_fc)), v5, 0xffffffff, 0, 0, 251, 0, 0, 0) == 0) {
        return;
    }
    v6 = local_f8;
    v7 = v_fsub32x4(local_e8, v6);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (!(625.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))))) {
        return;
    }
    v10 = (void *)sub_144e3bfa0(((void *)(*(uint64_u *)&g_14a94d9f0)));
    local_d8 = v_shuffle32x4(v6, 0x3fc00000, 0, 1, 2, 4);
    if ((uint32_t)sub_144f50560(v10, ((struct s_14007c4d0_32 *)(&local_d8))) != 0) {
        return;
    }
    v11 = a2->f0x9c_32;
    v12 = sub_140a00000(v11);
    v13 = local_fc;
    if (v13 < 0) {
        v14 = v12;
    } else {
        v14 = *(uint32_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)(((char *)((void *)v2)) + ((int64_t)v13 << 6) + 81) << 4));
    }
    *(uint8_t *)(((char *)(sub_144e371c0(v11))) + 98) = 1;
    v15 = (struct s_140e23c50_0 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v15 != NULL) {
        sub_140e232d0(v15, 0xbd8817db, 4, 0.0, 0, 0, ((uint64_t)(((char *)((void *)v3)) + 0x28a0)));
    }
    v16 = (uint32_t)(v6 >> 64) & 0x7fffffff;
    v17 = movemask64x2(v_sext32to64x2((uint64_t)v_slt32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))));
    if ((v17 & 1) != 0) {
        if (__builtin_expect(!!(v17 >> 1 != 0 && v16 <= 2139095039), 1)) {
            v18 = local_f8;
            *(ptr_u *)local_98 = local_78;
            *(ptr_u *)&local_98[8] = (void *)sub_1434e9a80;
            *(ptr_u *)local_78 = a2;
            *(ptr_u *)&local_98[16] = (void *)sub_1405591b0;
            *(ptr_u *)&local_98[24] = (void *)sub_140004380;
            *(uint128_t *)&local_78[16] = v18;
            *(uint32_u *)&local_78[32] = v14;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_98)));
        }
    }
    return;
}

void *sub_144b157e0(uint32_t a1)
{
    uint16_t v1;
    struct s_144b157e0_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 46) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_144b157e0_32 *)(*(ptr_u *)&g_14abbeee8));
            return (void *)(v1 * v2->f0x2e8_64 + v2->f0x2e0_64);
        }
    }
    return NULL;
}

void sub_144b15830(struct s_144b15830_0 *a1, struct s_144b15830_1 *a2, float a3)
{
    struct s_144b15830_32 *v1;
    struct s_140e23c50_0 *v2;
    int32_t v3;
    uint8_t v4;
    uint128_t v5;
    uint8_t local_78[36];
    uint8_t local_48[32];

    if (*(uint8_t *)&g_14a9515a0 != 0) {
        return;
    }
    v1 = (struct s_144b15830_32 *)sub_145506990();
    if ((uint8_t)sub_1455069a0(v1->f0x10_32, ((void *)(v1->f0x18_64)), a1) != 0) {
        return;
    }
    *(uint8_t *)(((char *)(sub_144e371c0(a1->f0x9c_32))) + 98) = 1;
    v2 = (struct s_140e23c50_0 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v2 != NULL) {
        *(uint64_u *)&local_78[8] = 2;
        *(uint64_u *)local_78 = 0x3f000000bf800000;
        sub_140e232d0(v2, 0x9072a713, 3, 0.0, 0, 0, ((uint64_t)(local_78)));
    }
    v3 = a2->f0x8_32 & 0x7fffffff;
    v4 = movemask64x2(v_sext32to64x2((uint64_t)v_slt32x4(*(uint128_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))));
    if (__builtin_expect(!!((v4 & 1) != 0 && v4 >> 1 != 0 && v3 <= 2139095039), 1)) {
        *(ptr_u *)local_78 = a1;
        v5 = *(uint128_t *)a2;
        *(ptr_u *)local_48 = local_78;
        *(ptr_u *)&local_48[8] = (void *)sub_1434e9a80;
        *(ptr_u *)&local_48[16] = (void *)sub_1405591b0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        *(uint128_t *)&local_78[16] = v5;
        *(float_u *)&local_78[32] = a3;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
    }
    return;
}

struct class_1466d7400 *class_1466d7400::ctor(void *a2, uint64_t a3, float a4)
{
    uint64_t v1, v4, v5;
    struct s_144b15980_32 *v2;
    uint32_t v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466d7400_vtbl *)((void *)&g_1466d7400));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 300) = 0;
    this->f0x13c_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 324) = 0;
    this->f0x154_64 = 0x1ffff00000000;
    this->f0x1c8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 348) = 0;
    *(v256_u *)(((char *)((void *)this)) + 400) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 420) = v256(0, 0, 0, 0);
    v1 = *(uint64_u *)&g_146df5b88;
    this->f0x1d4_64 = 0x3dcccccd3dcccccd;
    *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    this->f0x1d0_32 = 0x3dcccccd;
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 736)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 784)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 832)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 880)));
    *(uint128_t *)(((char *)((void *)this)) + 1104) = 0;
    this->f0x460_64 = 0x3fcccccd3fcccccd;
    this->f0x468_64 = 0;
    this->f0x470_32 = 0xffffffff;
    this->f0x478_64 = 0;
    this->f0x480_32 = 0;
    this->f0x488_64 = 0;
    this->f0x490_32 = 0;
    this->f0x498_64 = 0;
    this->f0x4a0_32 = 0;
    this->f0x4a8_64 = 0;
    this->f0x4b0_32 = 0;
    this->f0x4b8_64 = 0;
    this->f0x4c0_32 = 0;
    this->f0x4c8_64 = 0;
    this->f0x4d0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1248) = 0;
    this->f0x4f4_64 = 0xffffffffffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 1280) = 0;
    this->f0x510_64 = 0x1ffff;
    if (a2 != NULL) {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        this->f0x510_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    *(uint128_t *)(((char *)((void *)this)) + 1312) = 0;
    this->f0x530_64 = a3;
    this->f0x538_8 = this->f0x538_8 | 2;
    *(uint128_t *)(((char *)((void *)this)) + 1344) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1357) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1376) = 0;
    this->f0x570_8 = 0;
    this->f0x57c_32 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)this)) + 1408) = 0;
    this->f0x590_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1432) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1445) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1464) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1477) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1509) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1496) = 0;
    this->f0x608_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1528) = 0;
    this->f0x60c_32 = as_u32(a4);
    this->f0x610_32 = 0;
    this->f0x614_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1568) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1648) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1680) = v256(0, 0, 0, 0);
    this->f0x6b0_64 = 0;
    this->f0x6b8_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 1728) = 0;
    this->f0x6d0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1752) = 0;
    this->f0x6e8_32 = 0;
    this->f0x6ec_64 = 0xbf800000;
    this->f0x6f4_8 = 0;
    sub_14415a800(((struct s_14003aff0_32 *)(((char *)((void *)this)) + 1792)));
    sub_145b2f4a0(((struct s_140f1b110_0 *)(((char *)((void *)this)) + 1888)));
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 1976)))->ctor_5();
    this->f0x850_32 = 0;
    this->f0x8a0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2224) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2144) = 0;
    this->f0x86d_64 = 0;
    this->f0x8d8_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 2268) = 0;
    this->f0x8d0_64 = 0x3fc0000000000000;
    this->f0x8ec_8 = this->f0x8ec_8 & 0xf8;
    this->f0x894_16 = 0;
    this->f0x890_32 = 0;
    this->f0x910_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2336) = 0;
    this->f0x948_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 2380) = 0;
    this->f0x940_64 = 0x3fc0000000000000;
    this->f0x95c_8 = this->f0x95c_8 & 0xf8;
    this->f0x904_16 = 0;
    this->f0x900_32 = 0;
    this->f0x980_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2448) = 0;
    this->f0x9b8_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 2492) = 0;
    this->f0x9b0_64 = 0x3fc0000000000000;
    this->f0x9cc_8 = this->f0x9cc_8 & 0xf8;
    this->f0x974_16 = 0;
    this->f0x970_32 = 0;
    this->f0x9d0_8 = 0;
    this->f0xa00_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2528) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 2596) = 0;
    this->f0xa34_8 = 0;
    this->f0xa58_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2616) = v256(0, 0, 0, 0);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xdd;
    if ((*(uint8_t *)&g_14a95502b & 0x20) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955028, 0x20000000);
    }
    if ((*(uint8_t *)&g_14a9550ab & 0x20) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a9550a8, 0x20000000);
    }
    sub_144b15e00(this);
    return this;
}

void sub_144b15e00(struct class_1466d7400 *a1)
{
    void *v1;

    a1->f0x53c_32 = 0;
    a1->f0x554_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 2568) = 0;
    a1->f0x5cc_32 = 0xbf800000;
    a1->f0x5ac_32 = 0xbf800000;
    a1->f0x178_32 = 0;
    a1->f0x6ec_32 = 0xbf800000;
    a1->f0x5ec_32 = 0x40000000;
    if (a1->f0x6d0_32 != 0) {
        a1->f0x6d0_32 = 0;
    }
    a1->f0x518_32 = 0;
    a1->f0x578_32 = 0xbf800000;
    a1->f0xa1c_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1600) = 0;
    v1 = ((char *)((void *)a1)) + 1584;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0) {
        *(uint128_t *)v1 = 0;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 384) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 1616) = v256(0, 0, 0, 0);
    if (a1->f0xa00_8 != 0) {
        a1->f0xa00_8 = 0;
    }
    a1->f0x4f0_8 = 0;
    if (a1->f0x590_8 == 0) {
        a1->f0x590_8 = 1;
    }
    a1->f0x538_8 = a1->f0x538_8 & 0xfe;
    if (a1->f0x570_8 != 0) {
        a1->f0x570_8 = 0;
    }
    a1->f0xa18_8 = 0;
    a1->f0x6bc_32 = 0;
    a1->f0x174_8 = 0;
    a1->f0x16c_64 = 0;
    a1->f0x420_32 = 0;
    return;
}

struct class_1466d7400 *class_1466d7400::deleting_dtor(uint32_t a2)
{
    struct s_144b15f20_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_144b348c0(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1466d7400 *class_1466d7400::vf4()
{
    struct s_144b15ff0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v11, v13, v24, v33, v38, v47;
    bool v6;
    uint32_t v7, v12, v15, v16, v23, v26, v27, v29, v31, v32, v34, v36, v37, v40, v41, v43, v45, v46,
        v48, v50;
    void *v9, *v18, *v20, *v22, *v28, *v42;
    struct class_1466d7400 *v10;
    struct s_144b15ff0_33 *v14;
    uint8_t v17, v21;
    uint128_t v19;
    struct s_144b15ff0_34 *v25;
    struct s_144b15ff0_38 *v30;
    struct s_144b15ff0_36 *v35;
    struct s_144b15ff0_35 *v39;
    struct s_144b15ff0_39 *v44;
    struct s_144b15ff0_37 *v49;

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
            v10 = ((struct class_1466d7400 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x530_64;
            v12 = this->f0x510_32;
            if (v12 == 0x1ffff) {
                v13 = 0;
            } else {
                v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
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
            ((struct class_1466d7400 *)(v10))->ctor(((void *)(v13)), v11, 1.5f);
            *(uint32_u *)(((char *)((void *)v10)) + 1364) = this->f0x554_32;
            *(uint32_u *)(((char *)((void *)v10)) + 1400) = this->f0x578_32;
            *(uint32_u *)(((char *)((void *)v10)) + 1452) = this->f0x5ac_32;
            v17 = this->f0x590_8;
            v18 = ((char *)((void *)v10)) + 1424;
            if (*(uint8_t *)v18 != v17) {
                *(uint8_t *)v18 = v17;
            }
            *(uint32_u *)(((char *)((void *)v10)) + 1484) = this->f0x5cc_32;
            *(uint32_u *)(((char *)((void *)v10)) + 1516) = this->f0x5ec_32;
            *(uint32_u *)(((char *)((void *)v10)) + 1548) = this->f0x60c_32;
            v19 = *(uint128_t *)(((char *)((void *)this)) + 1584);
            v20 = ((char *)((void *)v10)) + 1584;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, *(uint128_u *)v20)) & 7) != 0) {
                *(uint128_t *)v20 = v19;
            }
            *(uint32_u *)(((char *)((void *)v10)) + 1772) = this->f0x6ec_32;
            v21 = this->f0xa00_8;
            v22 = ((char *)((void *)v10)) + 2560;
            if (*(uint8_t *)v22 != v21) {
                *(uint8_t *)v22 = v21;
            }
            sub_144b34870(v10, this->f0x760_32);
            v23 = this->f0x128_32;
            if (v23 == 0x1ffff) {
                v24 = 0;
            } else {
                v25 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                v26 = v23 & 0x1ffff;
                v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
                if ((~v27 & v25->f0x30_32) != 0) {
                    v24 = 0;
                } else if ((v27 & 0x7fe0000) != (v23 & 0xfffe0000)) {
                    v24 = 0;
                } else {
                    v24 = v26 * v25->f0x8_32 + v25->f0x0_64;
                }
            }
            v28 = ((char *)((void *)v10)) + 296;
            v29 = *(uint32_u *)v28;
            if (v29 != 0x1ffff) {
                v30 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                v31 = v29 & 0x1ffff;
                v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
                if (__builtin_expect(!!((~v32 & v30->f0x30_32) != 0), 1)) {
                    v33 = 0;
                } else if ((v32 & 0x7fe0000) != (v29 & 0xfffe0000)) {
                    v33 = 0;
                } else {
                    v33 = v31 * v30->f0x8_32 + v30->f0x0_64;
                }
            } else {
                v33 = 0;
            }
            if (__builtin_expect(!!(v33 != v24), 0)) {
                if (__builtin_expect(!!(v24 == 0), 0)) {
                    v34 = 0x1ffff;
                } else {
                    v35 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                    v36 = (uint32_t)((v24 - v35->f0x0_64) / v35->f0x8_32) & 0x1ffff;
                    v34 = (*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2)) & 0xfffe0000) | v36;
                }
                *(uint32_u *)v28 = v34;
            }
            v37 = this->f0x140_32;
            if (v37 == 0x1ffff) {
                v38 = 0;
            } else {
                v39 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                v40 = v37 & 0x1ffff;
                v41 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2));
                if ((~v41 & v39->f0x30_32) != 0) {
                    v38 = 0;
                } else if ((v41 & 0x7fe0000) != (v37 & 0xfffe0000)) {
                    v38 = 0;
                } else {
                    v38 = v40 * v39->f0x8_32 + v39->f0x0_64;
                }
            }
            v42 = ((char *)((void *)v10)) + 320;
            v43 = *(uint32_u *)v42;
            if (__builtin_expect(!!(v43 != 0x1ffff), 0)) {
                v44 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                v45 = v43 & 0x1ffff;
                v46 = *(uint32_u *)(v44->f0x28_64 + ((uint64_t)v45 << 2));
                if ((~v46 & v44->f0x30_32) != 0) {
                    v47 = 0;
                } else if ((v46 & 0x7fe0000) != (v43 & 0xfffe0000)) {
                    v47 = 0;
                } else {
                    v47 = v45 * v44->f0x8_32 + v44->f0x0_64;
                }
            } else {
                v47 = 0;
            }
            if (__builtin_expect(!!(v47 != v38), 0)) {
                if (__builtin_expect(!!(v38 == 0), 0)) {
                    v48 = 0x1ffff;
                } else {
                    v49 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                    v50 = (uint32_t)((v38 - v49->f0x0_64) / v49->f0x8_32) & 0x1ffff;
                    v48 = (*(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2)) & 0xfffe0000) | v50;
                }
                *(uint32_u *)v42 = v48;
            }
            *(uint32_u *)(((char *)((void *)v10)) + 2592) = this->f0xa20_32;
            *(uint64_u *)(((char *)((void *)v10)) + 2616) = this->f0xa38_64;
            *(uint8_t *)(((char *)((void *)v10)) + 2603) = this->f0xa2b_8;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1466d7400::vf7()
{
    return (this->f0x538_8 & 2) == 0;
}

int32_t class_1466d7400::vf20(uint128_t a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v4;
    struct s_144b163d0_32 *v3;
    struct s_14188bf70_0 *v5;
    uint8_t local_38[16];

    if ((this->f0x530_8 & 2) == 0) {
        v1 = 0;
    } else {
        v2 = this->f0x510_32;
        if (v2 == 0x1ffff) {
            v1 = 0;
        } else {
            v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
            if ((~v4 & v3->f0x30_32) != 0) {
                v1 = 0;
            } else if ((v4 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                v1 = 0;
            } else if (v3->f0x0_64 == 0) {
                v1 = 0;
            } else {
                sub_144b17870(this);
                sub_144b18470(this);
                v1 = (rsi & 0xffffffffffffff00) | 1;
                if ((this->f0xd0_32 & 0x1fc0000) == 0xc0000) {
                    v5 = (struct s_14188bf70_0 *)sub_144b1a1e0(*(uint32_u *)(this->f0x10_64 + 156));
                    if (v5 != NULL) {
                        sub_144b2d160(this, local_38, a2);
                        sub_1457901b0(v5, local_38);
                    }
                }
            }
        }
    }
    return v1;
}

int32_t class_1466d7400::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (this->f0xa28_8 != 1) {
        if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
            if (a2 > 27) {
                return 1;
            }
            switch ((uint64_t)a2) {
            case 0:
                if (a3 == 1) {
                    sub_144b1b530(this);
                    return 0;
                }
                break;
            case 1:
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_144b1b700(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_144b1b630(this);
                return 0;
            case 2:
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_144b1c020(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_144b1b750(this);
                return 0;
            case 3:
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    sub_144b1c780(this);
                    return 0;
                }
                if (a3 == 1) {
                    sub_144b1c5c0(this);
                    return 0;
                }
                if (__builtin_expect(!!(a3 != 0), 1)) {
                    return 0;
                }
                sub_144b1c5a0(this);
                return 0;
            case 4:
                if (__builtin_expect(!!(a3 == 2), 1)) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 != 1) {
                    return 0;
                }
                sub_144b1c790(this);
                return 0;
            case 5:
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_144b1cc20(this);
                    return 0;
                }
                if (__builtin_expect(!!(a3 != 0), 1)) {
                    return 0;
                }
                sub_144b1c9d0(this);
                return 0;
            case 6:
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (__builtin_expect(!!(a3 == 1), 0)) {
                    sub_144b1d440(this);
                    return 0;
                }
                if (__builtin_expect(!!(a3 != 0), 1)) {
                    return 0;
                }
                sub_144b1cf80(this);
                return 0;
            case 7:
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (__builtin_expect(!!(a3 == 1), 0)) {
                    sub_144b1d800(this);
                    return 0;
                }
                if (__builtin_expect(!!(a3 != 0), 1)) {
                    return 0;
                }
                sub_144b1d5b0(this);
                return 0;
            case 8:
                if (__builtin_expect(!!(a3 == 2), 1)) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (__builtin_expect(!!(a3 == 1), 0)) {
                    sub_144b1d8a0(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_144b1d830(this);
                return 0;
            case 9:
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    sub_144b1e160(this);
                    return 0;
                }
                if (a3 == 1) {
                    sub_143445140(((struct class_1463fa7c0 *)(this)));
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_144b1dbf0(this);
                return 0;
            case 10:
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (__builtin_expect(!!(a3 == 1), 0)) {
                    sub_144b1e490(this);
                    return 0;
                }
                if (__builtin_expect(!!(a3 != 0), 0)) {
                    return 0;
                }
                sub_144b1e170(this);
                return 0;
            case 11:
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    sub_144b1eb90(this);
                    return 0;
                }
                if (a3 == 1) {
                    sub_144b1e840(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_144b1e710(this);
                return 0;
            case 12:
                if (a3 == 2) {
                    sub_144b1f300(*(uint32_u *)(this->f0x10_64 + 156));
                    return 0;
                }
                if (a3 == 1) {
                    sub_144b1f0e0(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_144b1ed80(this);
                return 0;
            case 13:
                if (__builtin_expect(!!(a3 == 2), 1)) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_143445140(((struct class_1463fa7c0 *)(this)));
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_144b1f330(this);
                return 0;
            case 14:
                if (a3 == 2) {
                    sub_144b1ff50(this);
                    return 0;
                }
                if (a3 == 1) {
                    sub_144b1fbd0(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_144b1f560(this);
                return 0;
            case 15:
                if (a3 == 2) {
                    sub_144b202c0(this);
                    return 0;
                }
                if (a3 == 1) {
                    sub_144b20220(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_144b1ff80(this);
                return 0;
            case 16:
                if (a3 == 2) {
                    sub_144b214f0(this);
                    return 0;
                }
                if (a3 == 1) {
                    sub_144b20c60(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_144b202d0(this);
                return 0;
            case 17:
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (__builtin_expect(!!(a3 == 1), 1)) {
                    sub_144b21510(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_144b21500(this);
                return 0;
            case 18:
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (__builtin_expect(!!(a3 == 1), 1)) {
                    sub_144b21c20(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_144b21760(this);
                return 0;
            case 19:
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_144b21f90(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_144b21e90(this);
                return 0;
            case 20:
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_144b22a60(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_144b228a0(this);
                return 0;
            case 21:
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_144b22f20(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_144b22d70(this);
                return 0;
            case 22:
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_144b23120(this);
                    return 0;
                }
                if (__builtin_expect(!!(a3 != 0), 0)) {
                    return 0;
                }
                sub_144b22f80(this);
                return 0;
            case 23:
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (__builtin_expect(!!(a3 == 1), 0)) {
                    sub_144b235a0(this);
                    return 0;
                }
                if (__builtin_expect(!!(a3 != 0), 1)) {
                    return 0;
                }
                sub_144b23560(this);
                return 0;
            case 24:
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_144b23b60(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_144b23700(this);
                return 0;
            case 25:
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (__builtin_expect(!!(a3 == 1), 0)) {
                    sub_144b24410(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_144b23ed0(this);
                return 0;
            case 26:
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_144b24650(this);
                    return 0;
                }
                if (__builtin_expect(!!(a3 != 0), 0)) {
                    return 0;
                }
                sub_144b24610(this);
                return 0;
            case 27:
                if (a3 == 1) {
                    return 1;
                }
                break;
            default:
                __unreachable();
            }
        }
        if ((a3 & 0xfffffffd) != 0) {
            v1 = 0;
        } else {
            v1 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
        }
    } else {
        this->f0xa28_8 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
        v1 = 0;
    }
    return v1;
}

int32_t class_1466d7400::vf28()
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v19, v20, v21, v23, v29, v31, v32, v34, v36, v43, v46, v47,
        v48;
    struct s_144b16a70_32 *v2;
    struct s_144b16a70_33 *v5;
    void *v6, *v33;
    struct s_140e8d610_0 *v8;
    uint64_t v12, v26, v27, v44;
    struct s_144b16a70_36 *v13;
    uint128_t v14, v15, v16;
    struct s_140efffe0_0 *v17;
    struct s_144b16a70_38 *v18;
    struct s_140392f60_0 *v22;
    v256_t v24;
    struct s_144b16a70_39 *v25;
    uint8_t v28;
    struct s_144b16a70_40 *v30;
    struct s_144b16a70_41 *v35;
    struct s_14047fab0_0 *v37;
    struct s_144b16a70_42 *v38;
    struct s_144b16a70_43 *v39;
    struct s_144b16a70_44 *v40;
    float v41;
    struct s_140ba7ac0_0 *v42;
    struct s_144b16a70_45 *v45;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[52];

    v1 = this->f0x510_32;
    if (v1 == 0x1ffff) {
        return 1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return 1;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 1;
    }
    if (v2->f0x0_64 == 0) {
        return 1;
    }
    v4 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v4 > 15 || !(((uint32_t)0x8028 >> (v4 & 0x1f)) & 1)) {
        this->f0x7b0_8 = 0;
    }
    v5 = (struct s_144b16a70_33 *)this->f0x10_64;
    if (v4 - 11 <= 1) {
        *(uint8_t *)(((char *)(sub_144e371c0(v5->f0x9c_32))) + 98) = 1;
    }
    v6 = ((char *)((void *)this)) + 1888;
    if ((uint32_t)sub_142d6e690(((struct s_140f1b110_0 *)(v6))) == 7 && 5.0f > this->f0xd8_f32) {
        *(uint8_t *)(((char *)(sub_144e371c0(v5->f0x9c_32))) + 98) = 1;
    }
    v7 = this->f0x510_32;
    if (v7 == 0x1ffff) {
        v8 = NULL;
    } else {
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v2->f0x30_32) != 0) {
            v8 = NULL;
        } else if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v8 = NULL;
        } else {
            v8 = (struct s_140e8d610_0 *)(v9 * v2->f0x8_32 + v2->f0x0_64);
        }
    }
    if ((uint8_t)sub_140e8d610(v8) != 0) {
        v11 = v7;
    } else {
        v12 = sub_14347c460(v5->f0x9c_32);
        v11 = this->f0x510_32;
        if ((uint8_t)v12 == 0) goto L_b21;
    }
    v13 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_98 = *(uint128_t *)(v13->f0x0_64 + (v11 & 0x1ffff) * v13->f0x8_32 + 112);
    sub_144dc3790(&local_98, local_78);
    local_a8 = *(uint128_t *)(((char *)((void *)v5)) + 112);
    sub_144dc3790(&local_a8, &local_88);
    v14 = v_fsub32x4(*(uint128_t *)local_78, local_88);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
        *(uint8_t *)(((char *)(sub_144e371c0(v5->f0x9c_32))) + 98) = 1;
        v11 = this->f0x510_32;
    L_b21:
        if (v11 == 0x1ffff) {
            v17 = NULL;
            goto L_b26;
        }
    }
    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v19 = v11 & 0x1ffff;
    v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
    if ((~v20 & v18->f0x30_32) != 0) {
        v17 = NULL;
    } else if ((v20 & 0x7fe0000) != (v11 & 0xfffe0000)) {
        v17 = NULL;
    } else {
        v17 = (struct s_140efffe0_0 *)(v19 * v18->f0x8_32 + v18->f0x0_64);
    }
L_b26:
    sub_142d6e090(((struct s_140f1b110_0 *)(v6)), v5, v17);
    v21 = v5->f0x9c_32;
    v22 = (struct s_140392f60_0 *)sub_144f664d0(v21);
    if (v22 == NULL) {
        v23 = v21;
    } else {
        v24 = *(v256_u *)(((char *)((void *)v22)) + 36);
        *(v256_u *)&local_78[20] = *(v256_u *)(((char *)((void *)v22)) + 56);
        *(v256_u *)local_78 = v24;
        sub_14062fb70(((struct s_1400554e0_0 *)(local_78)), v5);
        sub_14062fb00(v22, 0, 1, local_78);
        v23 = v5->f0x9c_32;
    }
    v25 = (struct s_144b16a70_39 *)sub_144fa1860(v23);
    v25->f0xe60_64 = v25->f0xe60_64 | 0x2000000004000;
    v26 = v25->f0xe48_64;
    v27 = v26 | 0x100;
    v25->f0xe48_64 = v27;
    v28 = (uint8_t)sub_144b175c0(this, v5);
    v25->f0xe48_64 = ((((uint64_t)v28 - 1) ^ v26) & 0x20000000000000) ^ ((v27 & 0xfffffffffbffffff) | ((uint32_t)v28 << 26));
    if ((v25->f0xe40_64 & 0x4000000003c) != 0) {
        this->f0xa38_32 = *(uint32_u *)&g_14abbef40;
    } else if ((uint8_t)sub_1401e84d0(v5, 1) != 0) {
        this->f0xa38_32 = *(uint32_u *)&g_14abbef40;
    }
    v29 = this->f0x510_32;
    if (v29 != 0x1ffff) {
        v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v31 = v29 & 0x1ffff;
        v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
        if ((~v32 & v30->f0x30_32) == 0) {
            if ((v32 & 0x7fe0000) == (v29 & 0xfffe0000)) {
                v33 = (void *)v30->f0x0_64;
                if (v33 != NULL) {
                    v34 = v30->f0x8_32;
                    v35 = (struct s_144b16a70_41 *)sub_144fa1860(*(uint32_u *)(((char *)(v33)) + v31 * v34 + 156));
                    if (v35 == NULL) {
                        v36 = v29;
                    } else if ((uint8_t)sub_142d5e240(((struct class_1463e5de0 *)(v5->f0x20_64)), v5->f0x9c_32) != 0) {
                        v36 = v29;
                    } else {
                        v35->f0xe49_8 = v35->f0xe49_8 | 1;
                        v36 = this->f0x510_32;
                    }
                    if ((uint8_t)sub_144da28f0(*(uint32_u *)(((char *)(v33)) + v34 * (v36 & 0x1ffff) + 156)) != 0) {
                        if ((uint8_t)sub_144b17620(this) != 0) {
                            v37 = (struct s_14047fab0_0 *)sub_144d9f7c0(v5->f0x9c_32);
                            if (v37 != NULL) {
                                if ((uint8_t)sub_14047fab0(v37, 1) == 0) {
                                    v38 = (struct s_144b16a70_42 *)sub_144f12500(v5->f0x9c_32);
                                    if (v38 != NULL) {
                                        v38->f0x218_8 = v38->f0x218_8 | 0x40;
                                    }
                                }
                            }
                        }
                        if (((uint32_t)this->f0xd2_16 & 0x1fc) != 0) {
                            sub_144b17640(this, v5);
                        }
                        v25->f0xe48_8 = v25->f0xe48_8 | 0x40;
                        v36 = this->f0x510_32;
                    }
                    v39 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    v40 = (struct s_144b16a70_44 *)sub_145238d70(*(uint32_u *)(v39->f0x0_64 + (v36 & 0x1ffff) * v39->f0x8_32 + 156));
                    if (v40 != NULL && v40->f0x58_32 != -1 && v40->f0x5c_32 != 0xffff && (v40->f0x77_8 & 0x40) != 0) {
                        this->f0xa3c_32 = *(uint32_u *)&g_14abbef40;
                    }
                }
            }
        }
    }
    sub_144b17720(this);
    if ((this->f0x530_8 & 2) != 0) {
        sub_1451ba480(((struct class_1463ca1c0 *)(this)), 2);
        sub_144b17870(this);
        sub_144b18470(this);
    }
    v41 = this->f0x6ec_f32;
    if (v41 >= 0.0f && this->f0xd8_f32 > v41) {
        return 1;
    }
    sub_144b18a40(this, v5);
    sub_144b18b90(this, v5->f0x9c_32);
    if ((uint8_t)sub_1400825f0(v5) != 0 && *(uint8_t *)&g_14a951648 == 1) {
        sub_142d4d110(v5);
    }
    v42 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v42 != NULL) {
        v43 = this->f0x510_32;
        if (v43 == 0x1ffff) {
            v44 = 0;
        } else {
            v45 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v46 = v43 & 0x1ffff;
            v47 = *(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2));
            if ((~v47 & v45->f0x30_32) != 0) {
                v44 = 0;
            } else if ((v47 & 0x7fe0000) != (v43 & 0xfffe0000)) {
                v44 = 0;
            } else {
                v44 = v46 * v45->f0x8_32 + v45->f0x0_64;
            }
        }
        if ((uint8_t)sub_140ba7ac0(v42, ((void *)(v44))) != 0) {
            sub_1428377f0(v42, v5);
        }
    }
    sub_144b18bc0(this->f0xd8_32, this->f0xa20_32, v5);
    if (__builtin_expect(!!((uint8_t)sub_144b18c30(v5->f0x9c_32) == 0), 1)) {
        if (this->f0xa14_32 != 0) {
            if ((uint8_t)sub_1401ef030(v5->f0x9c_32, 0, 0) == 0) {
                this->f0xa14_32 = 0;
            }
        }
    } else {
        this->f0xa14_32 = *(uint32_u *)&g_14abbef40;
    }
    if (this->f0x160_64 == 0) {
        v48 = 0;
    } else if ((uint32_t)sub_144dc06c0(this->f0x168_32) < 5001) {
        v48 = 0;
    } else {
        this->f0x160_64 = 0;
        this->f0x168_32 = 0;
        v48 = 0;
    }
    return v48;
}

int32_t class_1466d7400::vf29()
{
    this->f0xa18_8 = 0;
    return 0;
}

uint64_t class_1466d7400::vf31()
{
    struct s_144b170b0_32 *v1;
    struct s_144b170b0_33 *v2;
    int32_t v3, v5, v11, v13, v14, v15, v17, v18, v20, v23;
    struct s_144b170b0_34 *v4;
    struct s_144b170b0_35 *v6;
    struct s_144b170b0_36 *v7;
    uint8_t v8;
    uint64_t v9, v21, v24, v28;
    struct s_144b170b0_37 *v10;
    struct s_144b170b0_38 *v12;
    struct s_144b170b0_39 *v16;
    void *v19, *v26;
    struct s_144b170b0_40 *v22;
    struct s_144b170b0_41 *v25;
    struct s_144b170b0_43 *v27;
    uint8_t local_68[16];
    uint8_t local_58[32];

    v1 = (struct s_144b170b0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_14541a710(v1->f0x9c_32, ((char *)((void *)this)) + 1720, 0);
        sub_1411b96e0(v1->f0x9c_32, 10, 0);
        v2 = (struct s_144b170b0_33 *)((uint64_t (*)(FD_ANYARGS))sub_144fa1860)(v1->f0x9c_32, 10, 0);
        v2->f0xe48_64 = v2->f0xe48_64 & 0xffdffffffbffffbf;
        v3 = v1->f0x9c_32;
        v4 = (struct s_144b170b0_34 *)sub_144dd79f0(v3);
        if (v4 == NULL) {
            v5 = v3;
        } else {
            v6 = (struct s_144b170b0_35 *)v4->f0x11e8_64;
            if (v6 == NULL) {
                v5 = v3;
            } else {
                v6->f0x28e2_8 = v6->f0x28e2_8 & 0xfd;
                v5 = v1->f0x9c_32;
            }
        }
        v7 = (struct s_144b170b0_36 *)((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(v5, 191, 0);
        if (v7 == NULL) {
            v2->f0xe49_8 = v2->f0xe49_8 & 0xfe;
            v8 = 0;
            v9 = 0;
        } else {
            v8 = 1;
            v10 = (struct s_144b170b0_37 *)sub_145203960(((void *)(v7->f0x650_64)), ((void *)(v7->f0x660_64)), 222, 1);
            if (v10 == NULL) {
                v2->f0xe49_8 = v2->f0xe49_8 & 0xfe;
                v8 = 0;
                v9 = 0;
            } else {
                v11 = v10->f0x128_32;
                if (v11 == 0x1ffff) {
                    v9 = 0;
                } else {
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v13 = v11 & 0x1ffff;
                    v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                    if ((~v14 & v12->f0x30_32) != 0) {
                        v9 = 0;
                    } else if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                        v9 = 0;
                    } else {
                        v9 = v13 * v12->f0x8_32 + v12->f0x0_64;
                    }
                }
            }
        }
        v15 = this->f0x510_32;
        if (v15 != 0x1ffff) {
            v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v17 = v15 & 0x1ffff;
            v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
            if ((~v18 & v16->f0x30_32) == 0) {
                if ((v18 & 0x7fe0000) == (v15 & 0xfffe0000)) {
                    v19 = (void *)v16->f0x0_64;
                    if (v19 != NULL) {
                        v20 = v16->f0x8_32;
                        v21 = v17 * v20 + (uint64_t)v19;
                        if (v9 != v21) {
                            v22 = (struct s_144b170b0_40 *)sub_144fa1860(*(uint32_u *)(v21 + 156));
                            if (v22 == NULL) {
                                v23 = v15;
                            } else {
                                v22->f0xe49_8 = v22->f0xe49_8 & 0xfe;
                                v23 = this->f0x510_32;
                            }
                            v24 = (uint64_t)v19 + v20 * (v23 & 0x1ffff) + 156;
                            if ((uint8_t)sub_144e238f0(*(uint32_u *)v24) != 0) {
                                v25 = (struct s_144b170b0_41 *)sub_144da6540(*(uint32_u *)v24);
                                if (v25 != NULL) {
                                    v26 = (void *)v25->f0x10c0_64;
                                    if (v26 != NULL) {
                                        if ((uint8_t)sub_144b17510(v1, ((struct s_144b17510_1 *)(((char *)(v26)) + 32))) != 0) {
                                            *(ptr_u *)local_58 = local_68;
                                            *(ptr_u *)&local_58[8] = (void *)sub_144b17530;
                                            *(ptr_u *)local_68 = v26;
                                            *(ptr_u *)&local_68[8] = this;
                                            *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
                                            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
                                        }
                                    }
                                }
                            }
                        }
                        if (v8 == 0) {
                            *(ptr_u *)local_58 = local_68;
                            *(ptr_u *)local_68 = v1;
                            *(ptr_u *)&local_58[8] = (void *)sub_144b17570;
                            *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
                            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
                        }
                    }
                }
            }
        }
        sub_1418a2ca0(v1, 0);
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
            v27 = (struct s_144b170b0_43 *)sub_144e63d10(v1->f0x9c_32);
            if (v27 != NULL) {
                v27->f0x914_64 = 0;
            }
        }
        if ((this->f0x532_8 & 0x10) != 0) {
            v28 = ((uint64_t)(sub_1418e6d10(v1->f0x9c_32)));
            if (v28 != 0) {
                sub_1419b3c10(((struct s_1400aec80_1 *)(v28 + 16)));
            }
        }
    }
    *(ptr_u *)local_58 = local_68;
    *(ptr_u *)local_68 = this;
    *(ptr_u *)&local_58[8] = (void *)sub_144b17580;
    *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)))));
}

void class_1466d7400::vf33(uint64_t a2, struct s_140003340_34 *a3)
{
    if (a3 != NULL && a3->f0x10_32 == 307) {
        this->f0x538_8 = this->f0x538_8 & 0xfd;
    }
    return;
}

int32_t class_1466d7400::vf35()
{
    return (this->f0x538_8 & 2) != 0 ? (uint32_t)0 : 27;
}

void class_1466d7400::vf59(uint64_t a2, struct s_142c39990_2 *a3)
{
    uint32_t v1, v4, v5, v8, v10, v11;
    struct s_144b17410_32 *v2;
    void *v3, *v6, *v7;
    struct s_145224ba0_1 *v9;

    v1 = this->f0x510_32;
    if (v1 == 0x1ffff) {
        a3->f0x98_32 = 1;
    } else {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (void *)v2->f0x28_64;
        v4 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)(v1 & 0x1ffff) << 2));
        v5 = v2->f0x30_32;
        if ((~v4 & v5) != 0) {
            a3->f0x98_32 = 1;
        } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            a3->f0x98_32 = 1;
        } else {
            v6 = (void *)v2->f0x0_64;
            if (v6 == NULL) {
                a3->f0x98_32 = 1;
            } else {
                a3->f0x98_32 = 4;
                v7 = ((char *)((void *)a3)) + 64;
                v8 = this->f0x510_32;
                if (v8 == 0x1ffff) {
                    v9 = NULL;
                } else {
                    v10 = v8 & 0x1ffff;
                    v11 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v10 << 2));
                    if (__builtin_expect(!!((~v11 & v5) != 0), 1)) {
                        v9 = NULL;
                    } else if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                        v9 = NULL;
                    } else {
                        v9 = ((struct s_1400016d0_33 *)(((char *)(v6)) + v10 * v2->f0x8_32));
                    }
                }
                sub_145224ba0(((struct s_1401013c0_1 *)(v7)), v9, 0);
            }
        }
    }
    if (a3->f0x90_32 == 0) {
        a3->f0x90_32 = 2;
    }
    return;
}

void class_1466d7400::vf126()
{
    this->f0xa28_8 = 1;
    return;
}

int8_t sub_144b17510(void *a1, struct s_144b17510_1 *a2)
{
    if (a2 != NULL) {
        if (__builtin_expect(!!(a2->f0x161_8 == 1 && a2->f0x140_64 == (uint64_t)a1), 0)) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_144b17530(struct s_144b17530_0 *a1)
{
    struct s_144b17530_33 *v1;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    return sub_1440f8080(((void *)(a1->f0x0_64)), *(uint32_u *)(v1->f0x0_64 + (*(uint32_u *)(a1->f0x8_64 + 1296) & 0x1ffff) * v1->f0x8_32 + 156), 0, 0);
}

uint64_t sub_144b17570(void *a1)
{
    return sub_142837b40(*(uint64_u *)a1);
}

uint64_t sub_144b17580(void *a1)
{
    struct s_144b17580_32 *v1;
    uint64_t v2;

    v1 = ((struct s_144b17580_32 *)(*(ptr_u *)a1));
    v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x75c_8);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    return sub_14415a8c0(((struct s_14402e340_39 *)(((char *)((void *)v1)) + 1792)));
}

int8_t sub_144b175c0(struct class_1466d7400 *a1, struct s_144b175c0_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = ((uint64_t)(sub_140f1b110(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 1888)))));
    if ((~a2->f0xa4_32 & 0x7ffe) != 0) {
        v2 = a2->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) != 0) {
            return (*(uint8_t *)(v1 + 52) & 1) == 0;
        }
    }
    return (*(uint8_t *)(v1 + 56) & 1) == 0;
}

int8_t sub_144b17620(void *a1)
{
    uint8_t v1;

    v1 = (*(uint8_t *)(((char *)(sub_140f1b110(((struct s_140f1b110_0 *)(((char *)(a1)) + 1888))))) + 48) & 8) >> 3;
    return v1;
}

void sub_144b17640(struct class_1466d7400 *a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_144b17640_32 *v2;
    void *v5, *v7, *v8;
    struct s_144b17640_33 *v6;
    uint32_t local_2c;

    v1 = a1->f0x510_32;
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
    if ((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v5)) + v2->f0x8_32 * v3 + 156)) == 0) {
        return;
    }
    v6 = (struct s_144b17640_33 *)sub_144da6540(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 != NULL) {
        v7 = (void *)v6->f0x10c0_64;
        if (v7 != NULL) {
            v8 = ((char *)(v7)) + 32;
            sub_144b1b210(a1, ((uint64_t)(a2)), 0);
            if ((uint8_t)sub_144b1b390(a1, ((uint64_t)(a2)), ((struct s_144b1b390_2 *)(v8))) != 0) {
                local_2c = a1->f0x760_32;
                sub_142837f30(((struct s_142837830_0 *)(v8)), &local_2c);
            }
        }
    }
    return;
}

void sub_144b17720(struct class_1466d7400 *a1)
{
    uint32_t v1, v3, v7;
    struct s_144b17720_33 *v2;
    struct s_144b1af30_1 *v4;
    uint64_t v5, v6;
    uint8_t local_48[24];
    uint8_t local_30[24];

    v1 = a1->f0x510_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    if (v2->f0x0_64 == 0) {
        return;
    }
    v4 = (struct s_144b1af30_1 *)sub_14529f3c0(((struct class_1462e6510 *)(a1->f0x10_64)), 0);
    if ((uint8_t)sub_144b1af30(a1, v4) == 0) {
        if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x75c_8) == 0) {
            return;
        }
        a1->f0xdc_8 = a1->f0xdc_8 + 1;
        *(ptr_u *)local_48 = a1;
        *(ptr_u *)local_30 = local_48;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_30[8] = (void *)sub_144b1b150;
        v5 = (uint64_t)sub_140004380;
        v6 = (uint64_t)local_30;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        a1->f0xdc_8 = a1->f0xdc_8 + 1;
        *(ptr_u *)local_48 = a1;
        *(ptr_u *)local_30 = local_48;
        *(ptr_u *)&local_30[8] = (void *)sub_144b1b000;
        *(ptr_u *)&local_30[16] = (void *)sub_141b7b630;
        *(uint32_u *)&local_48[8] = v7;
        *(ptr_u *)&local_48[16] = v4;
        v5 = (uint64_t)sub_140004380;
        v6 = (uint64_t)local_30;
    }
    *(uint64_u *)(v6 + 24) = v5;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v6)));
    return;
}

void sub_144b17870(struct class_1466d7400 *a1)
{
    uint64_t r14;
    uint64_t rbp;
    uint64_t rbx;
    uint32_t v1, v5, v6, v8, v25, v30, v36, v40, v41, v46, v52, v56, v57, v65, v69, v70, v77, v81, v82,
        v86, v91, v92, v93, v98, v99, v104, v108, v109, v113, v114;
    struct s_144b17870_32 *v2;
    struct s_144b17870_33 *v3;
    struct s_144b17870_34 *v4;
    uint8_t v7, v24, v27, v42, v43, v59, v60, v61, v88, v103;
    uint64_t v9, v10, v11, v38, v54, v58, v67, v73, v79, v85, v89, v96, v100, v102, v106, v110, v111,
        v115, v117, v119;
    struct s_144b17870_35 *v12;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v33, v35, v37, v49, v51, v53, v71, v72, v83, v84;
    float v21, v22, v23, v116, v118;
    struct s_144b17870_36 *v26;
    void *v28, *v32, *v44, *v48, *v63, *v64, *v75, *v76;
    struct s_144b17870_37 *v29;
    v256_t v31, v34, v47, v50, v62, v66, v74, v78, v94, v95, v101;
    struct s_144b17870_38 *v39;
    struct s_144b17870_39 *v45;
    struct s_144b17870_40 *v55;
    struct s_144b17870_41 *v68;
    struct s_144b17870_42 *v80;
    bool v87, v105;
    struct s_144b17870_43 *v90;
    struct s_144b17870_44 *v97;
    struct s_144b17870_45 *v107;
    struct s_144b17870_46 *v112;
    uint8_t local_2d5;
    uint32_t local_2d4;
    uint32_t local_2d0;
    uint8_t local_2cc[12];
    uint32_t local_2bc;
    uint32_t local_2b8;
    uint8_t local_2b4[28];
    uint8_t local_298[133];
    uint8_t local_208[128];
    uint8_t local_188[128];
    uint8_t local_108[128];

    v1 = a1->f0x6bc_32;
    if (v1 == 4) {
        v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v3 = (struct s_144b17870_33 *)sub_145418fa0(*(uint32_u *)(v2->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v2->f0x8_32 + 156), 1);
        if (v3 == NULL) {
            a1->f0x420_16 = 0;
            return;
        }
        if (v3->f0xfa_8 != 8) {
            if ((uint8_t)sub_140077e40(v3) == 0) {
                a1->f0x420_16 = 0;
                return;
            }
        }
    } else if (v1 == 3) {
        a1->f0x420_16 = 0;
        return;
    }
    v4 = (struct s_144b17870_34 *)a1->f0x10_64;
    if ((uint32_t)sub_142d6e690(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 1888))) != 2) {
        if (v4 == NULL) {
            v5 = 0;
            v6 = 0;
            v7 = 1;
        } else {
            v8 = v4->f0x9c_32;
            v5 = (uint32_t)sub_140e69890(v8);
            rbp = v8;
            v6 = v5;
            v9 = sub_143624e40((uint32_t)rbp);
            v7 = (uint8_t)v9 ^ 1;
        }
    } else if (v4 == NULL) {
        v5 = (rbx & 0xffffffffffffff00) | 1;
        v6 = (r14 & 0xffffffffffffff00) | 1;
        v7 = 1;
    } else {
        rbp = v4->f0x9c_32;
        v5 = (rbx & 0xffffffffffffff00) | 1;
        v6 = (r14 & 0xffffffffffffff00) | 1;
        v10 = sub_143624e40((uint32_t)rbp);
        v7 = (uint8_t)v10 ^ 1;
    }
    sub_144b1a200(a1, v5, local_2b4, &local_2d0, ((uint64_t)(local_2cc)), ((uint64_t)(&local_2b8)), ((uint64_t)(&local_2bc)));
    v11 = sub_144b192f0(a1);
    v12 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_2d5 = v11;
    v13 = sub_1416b47f0(*(uint32_u *)(v12->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v12->f0x8_32 + 156));
    v14 = cosf(v13);
    v15 = as_u128(sinf(v13)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = v_shuffle32x4(v_shuffle32x4(v15, v14, 0, 4, -1, -1), v15, 0, 1, -1, 4);
    v17 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)(((char *)((void *)a1)) + 496)), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if (0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) {
        a1->f0x420_8 = 0;
        a1->f0x422_8 = 0;
        a1->f0xa2d_8 = 0;
    }
    v19 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)(((char *)((void *)a1)) + 560)), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    if (0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) {
        a1->f0x421_8 = 0;
        a1->f0x423_8 = 0;
        a1->f0xa2d_8 = 0;
    }
    v21 = a1->f0x1d0_f32;
    if (!(v21 > 0.0f)) {
        v22 = v21;
    } else {
        v23 = v21 - *(float_u *)&g_14abbef4c;
        a1->f0x1d0_f32 = v23;
        v22 = v23;
    }
    if (__builtin_expect(!!(!(0.0f >= v22) && a1->f0xa2c_8 != 0), 0)) {
        return;
    }
    local_2d4 = v6;
    v24 = (uint8_t)sub_144b15210(v4);
    if (v24 != 0) {
        v25 = 0x3d4ccccd;
    } else {
        v25 = 0x3e19999a;
    }
    v26 = (struct s_144b17870_36 *)v4->f0x20_64;
    if (v26 == NULL) {
        v27 = 0;
    } else if ((uint8_t)sub_144ead9f0(v26->f0x264_32) == 0) {
        v27 = 0;
    } else {
        v27 = v26->f0x1c8_32 - 3 < 2;
    }
    v28 = ((char *)((void *)a1)) + 480;
    if (__builtin_expect(!!(a1->f0x2e0_8 == 0), 1)) {
        v29 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v30 = *(uint32_u *)local_2cc;
        sub_1435447c0(local_298, ((struct s_140001440_32 *)((a1->f0x510_32 & 0x1ffff) * v29->f0x8_32 + v29->f0x0_64)), v13, 1, local_2bc, local_2b8, v30, v25, v27);
        v31 = *(v256_u *)local_298;
        v32 = ((char *)((void *)a1)) + 512;
        *(v256_u *)v32 = *(v256_u *)&local_298[32];
        *(v256_u *)v28 = v31;
        *(uint8_t *)&local_298[132] = 0;
        *(uint32_u *)&local_298[128] = 0;
        *(ptr_u *)local_298 = v4;
        v33 = *(uint32_u *)local_2b4;
        v34 = *(v256_u *)v28;
        v35 = v_shuffle32x4(v_shuffle32x4(v33, (uint128_t)v30, 0, 4, 2, 3), (uint128_t)local_2d0, 0, 1, 4, 3);
        *(v256_u *)&local_298[48] = *(v256_u *)v32;
        *(v256_u *)&local_298[16] = v34;
        v36 = a1->f0x510_32;
        v37 = v_shuffle32x4(v35, v33, 0, 1, 2, 4);
        if (v36 == 0x1ffff) {
            v38 = 0;
        } else {
            v39 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v40 = v36 & 0x1ffff;
            v41 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2));
            if ((~v41 & v39->f0x30_32) != 0) {
                v38 = 0;
            } else if ((v41 & 0x7fe0000) != (v36 & 0xfffe0000)) {
                v38 = 0;
            } else {
                v38 = v40 * v39->f0x8_32 + v39->f0x0_64;
            }
        }
        *(uint64_u *)&local_298[80] = v38;
        v42 = local_2d4;
        *(ptr_u *)&local_298[88] = ((char *)((void *)a1)) + 736;
        *(uint128_t *)&local_298[96] = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)&local_298[112] = v37;
        *(uint8_t *)&local_298[128] = v7;
        *(uint8_t *)&local_298[130] = v42;
        *(uint8_t *)&local_298[131] = 1;
        *(uint8_t *)&local_298[132] = v24;
        sub_143545430(((struct s_143545430_0 *)(local_298)));
    }
    v43 = a1->f0x310_8;
    *(ptr_u *)&local_2b4[20] = ((char *)((void *)a1)) + 736;
    v44 = ((char *)((void *)a1)) + 544;
    *(ptr_u *)&local_2b4[12] = ((char *)((void *)a1)) + 784;
    if (v43 == 0) {
        v45 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v46 = *(uint32_u *)local_2cc;
        sub_1435447c0(local_298, ((struct s_140001440_32 *)((a1->f0x510_32 & 0x1ffff) * v45->f0x8_32 + v45->f0x0_64)), v13, 0, local_2bc, local_2b8, v46, v25, v27);
        v47 = *(v256_u *)local_298;
        v48 = ((char *)((void *)a1)) + 576;
        *(v256_u *)v48 = *(v256_u *)&local_298[32];
        *(v256_u *)v44 = v47;
        *(uint8_t *)&local_298[132] = 0;
        *(uint32_u *)&local_298[128] = 0;
        *(ptr_u *)local_298 = v4;
        v49 = *(uint32_u *)local_2b4;
        v50 = *(v256_u *)v44;
        v51 = v_shuffle32x4(v_shuffle32x4(v49, (uint128_t)v46, 0, 4, 2, 3), (uint128_t)local_2d0, 0, 1, 4, 3);
        *(v256_u *)&local_298[48] = *(v256_u *)v48;
        *(v256_u *)&local_298[16] = v50;
        v52 = a1->f0x510_32;
        v53 = v_shuffle32x4(v51, v49, 0, 1, 2, 4);
        if (v52 == 0x1ffff) {
            v54 = 0;
        } else {
            v55 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v56 = v52 & 0x1ffff;
            v57 = *(uint32_u *)(v55->f0x28_64 + ((uint64_t)v56 << 2));
            if ((~v57 & v55->f0x30_32) != 0) {
                v54 = 0;
            } else if ((v57 & 0x7fe0000) != (v52 & 0xfffe0000)) {
                v54 = 0;
            } else {
                v54 = v56 * v55->f0x8_32 + v55->f0x0_64;
            }
        }
        v58 = *(uint64_u *)&local_2b4[12];
        *(uint64_u *)&local_298[80] = v54;
        *(uint64_u *)&local_298[88] = v58;
        v59 = local_2d4;
        *(uint128_t *)&local_298[96] = v53 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)&local_298[112] = v53;
        *(uint8_t *)&local_298[128] = v7;
        *(uint8_t *)&local_298[130] = v59;
        *(uint8_t *)&local_298[131] = 1;
        *(uint8_t *)&local_298[132] = v24;
        sub_143545430(((struct s_143545430_0 *)(local_298)));
    }
    v60 = local_2d5;
    v61 = v60;
    *(ptr_u *)&local_2cc[4] = ((char *)((void *)a1)) + 832;
    if (__builtin_expect(!!(v60 == 0), 0)) {
        sub_14546e580(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 832)));
        sub_14546e580(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 880)));
        a1->f0x422_16 = 0;
        a1->f0xa2d_8 = 0;
    } else {
        if (__builtin_expect(!!(a1->f0x340_8 == 0), 1)) {
            sub_144b1a6c0(a1, local_298, v28, 1);
            v62 = *(v256_u *)local_298;
            v63 = ((char *)((void *)a1)) + 640;
            *(v256_u *)v63 = *(v256_u *)&local_298[32];
            v64 = ((char *)((void *)a1)) + 608;
            *(v256_u *)v64 = v62;
            v65 = a1->f0x510_32;
            sub_144b1ab20(v65, local_188, local_208, ((struct s_140218480_32 *)(v28)), local_2d0);
            *(uint8_t *)&local_298[132] = 0;
            *(uint32_u *)&local_298[128] = 0;
            *(ptr_u *)local_298 = v4;
            v66 = *(v256_u *)v63;
            *(v256_u *)&local_298[16] = *(v256_u *)v64;
            *(v256_u *)&local_298[48] = v66;
            if (v65 == 0x1ffff) {
                v67 = 0;
            } else {
                v68 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v69 = v65 & 0x1ffff;
                v70 = *(uint32_u *)(v68->f0x28_64 + ((uint64_t)v69 << 2));
                if ((~v70 & v68->f0x30_32) != 0) {
                    v67 = 0;
                } else if ((v70 & 0x7fe0000) != (v65 & 0xfffe0000)) {
                    v67 = 0;
                } else {
                    v67 = v69 * v68->f0x8_32 + v68->f0x0_64;
                }
            }
            v71 = *(uint128_t *)local_188;
            v72 = *(uint128_t *)local_208;
            v73 = *(uint64_u *)&local_2cc[4];
            *(uint64_u *)&local_298[80] = v67;
            *(uint64_u *)&local_298[88] = v73;
            *(uint128_t *)&local_298[96] = v71;
            *(uint128_t *)&local_298[112] = v72;
            *(uint16_u *)&local_298[130] = 257;
            *(uint8_t *)&local_298[132] = v24;
            sub_143545430(((struct s_143545430_0 *)(local_298)));
        }
        if (a1->f0x370_8 == 0) {
            *(ptr_u *)&local_2b4[4] = ((char *)((void *)a1)) + 880;
            sub_144b1a6c0(a1, local_298, v44, 0);
            v74 = *(v256_u *)local_298;
            v75 = ((char *)((void *)a1)) + 704;
            *(v256_u *)v75 = *(v256_u *)&local_298[32];
            v76 = ((char *)((void *)a1)) + 672;
            *(v256_u *)v76 = v74;
            v77 = a1->f0x510_32;
            sub_144b1ab20(v77, local_188, local_208, ((struct s_140218480_32 *)(v44)), local_2d0);
            *(uint8_t *)&local_298[132] = 0;
            *(uint32_u *)&local_298[128] = 0;
            *(ptr_u *)local_298 = v4;
            v78 = *(v256_u *)v75;
            *(v256_u *)&local_298[16] = *(v256_u *)v76;
            *(v256_u *)&local_298[48] = v78;
            if (v77 == 0x1ffff) {
                v79 = 0;
            } else {
                v80 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v81 = v77 & 0x1ffff;
                v82 = *(uint32_u *)(v80->f0x28_64 + ((uint64_t)v81 << 2));
                if ((~v82 & v80->f0x30_32) != 0 || (v82 & 0x7fe0000) != (v77 & 0xfffe0000)) {
                    v79 = 0;
                } else {
                    v79 = v81 * v80->f0x8_32 + v80->f0x0_64;
                }
            }
            v83 = *(uint128_t *)local_188;
            v84 = *(uint128_t *)local_208;
            v85 = *(uint64_u *)&local_2b4[4];
            *(uint64_u *)&local_298[80] = v79;
            *(uint64_u *)&local_298[88] = v85;
            *(uint128_t *)&local_298[96] = v83;
            *(uint128_t *)&local_298[112] = v84;
            *(uint16_u *)&local_298[130] = 257;
            *(uint8_t *)&local_298[132] = v24;
            sub_143545430(((struct s_143545430_0 *)(local_298)));
            v61 = local_2d5;
        }
    }
    *(uint64_u *)&local_298[16] = 0;
    *(uint8_t *)&local_298[100] = 1;
    v86 = a1->f0x510_32;
    v87 = v86 == 0x1ffff;
    if (v87) {
        v88 = local_2d4;
        v89 = 0;
    } else {
        v90 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v88 = local_2d4;
        v91 = v86 & 0x1ffff;
        v92 = *(uint32_u *)(v90->f0x28_64 + ((uint64_t)v91 << 2));
        if ((~v92 & v90->f0x30_32) != 0) {
            v89 = 0;
        } else if ((v92 & 0x7fe0000) != (v86 & 0xfffe0000)) {
            v89 = 0;
        } else {
            v89 = v91 * v90->f0x8_32 + v90->f0x0_64;
        }
    }
    v93 = *(uint32_u *)local_2cc;
    *(uint64_u *)local_298 = v89;
    *(uint64_u *)&local_298[8] = *(uint64_u *)&local_2b4[20];
    *(uint32_u *)&local_298[96] = v93;
    v94 = *(v256_u *)v28;
    v95 = *(v256_u *)(((char *)((void *)a1)) + 512);
    *(uint64_u *)&local_188[16] = 0;
    *(uint8_t *)&local_188[100] = 1;
    *(v256_u *)&local_298[32] = v94;
    *(v256_u *)&local_298[64] = v95;
    *(uint8_t *)&local_298[101] = v88;
    *(ptr_u *)&local_298[104] = ((char *)((void *)a1)) + 1056;
    *(ptr_u *)&local_298[112] = ((char *)((void *)a1)) + 928;
    *(ptr_u *)&local_298[120] = ((char *)((void *)a1)) + 944;
    if (v87) {
        v96 = 0;
    } else {
        v97 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v98 = v86 & 0x1ffff;
        v99 = *(uint32_u *)(v97->f0x28_64 + ((uint64_t)v98 << 2));
        if ((~v99 & v97->f0x30_32) != 0) {
            v96 = 0;
        } else if ((v99 & 0x7fe0000) != (v86 & 0xfffe0000)) {
            v96 = 0;
        } else {
            v96 = v98 * v97->f0x8_32 + v97->f0x0_64;
        }
    }
    v100 = *(uint64_u *)&local_2b4[12];
    *(uint64_u *)local_188 = v96;
    *(uint64_u *)&local_188[8] = v100;
    *(uint32_u *)&local_188[96] = v93;
    v101 = *(v256_u *)(((char *)((void *)a1)) + 576);
    *(v256_u *)&local_188[32] = *(v256_u *)v44;
    *(v256_u *)&local_188[64] = v101;
    *(uint8_t *)&local_188[101] = v88;
    *(ptr_u *)&local_188[104] = ((char *)((void *)a1)) + 1057;
    *(ptr_u *)&local_188[112] = ((char *)((void *)a1)) + 960;
    *(ptr_u *)&local_188[120] = ((char *)((void *)a1)) + 976;
    v102 = sub_143545890(((struct s_143545890_0 *)(local_298)));
    v103 = (uint8_t)sub_143545890(((struct s_143545890_0 *)(local_188))) | (uint8_t)v102;
    if (v61 != 0) {
        *(uint64_u *)&local_208[16] = 0;
        *(uint8_t *)&local_208[101] = 0;
        v104 = a1->f0x510_32;
        v105 = v104 == 0x1ffff;
        if (v105) {
            v106 = 0;
        } else {
            v107 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v108 = v104 & 0x1ffff;
            v109 = *(uint32_u *)(v107->f0x28_64 + ((uint64_t)v108 << 2));
            if ((~v109 & v107->f0x30_32) != 0) {
                v106 = 0;
            } else if ((v109 & 0x7fe0000) != (v104 & 0xfffe0000)) {
                v106 = 0;
            } else {
                v106 = v108 * v107->f0x8_32 + v107->f0x0_64;
            }
        }
        v110 = *(uint64_u *)&local_2cc[4];
        *(uint64_u *)local_208 = v106;
        *(uint64_u *)&local_108[16] = 0;
        *(uint8_t *)&local_108[101] = 0;
        *(uint64_u *)&local_208[8] = v110;
        *(uint32_u *)&local_208[96] = v93;
        *(uint8_t *)&local_208[100] = 0;
        *(ptr_u *)&local_208[104] = ((char *)((void *)a1)) + 1058;
        *(ptr_u *)&local_208[112] = ((char *)((void *)a1)) + 992;
        *(ptr_u *)&local_208[120] = ((char *)((void *)a1)) + 1008;
        if (v105) {
            v111 = 0;
        } else {
            v112 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v113 = v104 & 0x1ffff;
            v114 = *(uint32_u *)(v112->f0x28_64 + ((uint64_t)v113 << 2));
            if ((~v114 & v112->f0x30_32) != 0) {
                v111 = 0;
            } else if ((v114 & 0x7fe0000) != (v104 & 0xfffe0000)) {
                v111 = 0;
            } else {
                v111 = v113 * v112->f0x8_32 + v112->f0x0_64;
            }
        }
        *(uint64_u *)local_108 = v111;
        *(ptr_u *)&local_108[8] = ((char *)((void *)a1)) + 880;
        *(uint32_u *)&local_108[96] = v93;
        *(uint8_t *)&local_108[100] = 0;
        *(ptr_u *)&local_108[104] = ((char *)((void *)a1)) + 1059;
        *(ptr_u *)&local_108[112] = ((char *)((void *)a1)) + 1024;
        *(ptr_u *)&local_108[120] = ((char *)((void *)a1)) + 1040;
        v115 = sub_143545890(((struct s_143545890_0 *)(local_208)));
        if (((uint8_t)sub_143545890(((struct s_143545890_0 *)(local_108))) | (uint8_t)v115) == 1) {
            a1->f0xa2d_8 = 1;
        }
    }
    if (v103 == 0) {
        return;
    }
    if (a1->f0xa2c_8 == 0) {
        *(uint8_t *)(((char *)(sub_144e371c0(v4->f0x9c_32))) + 98) = 1;
    }
    a1->f0xa2c_8 = 1;
    v116 = a1->f0x1d4_f32;
    v117 = *(uint64_u *)&g_146df5b88;
    v118 = (a1->f0x1d8_f32 - v116) * 3.051851e-5f;
    v119 = (uint64_t)(uint32_t)v117 * 0x5cdcfaa7 + (v117 >> 32);
    *(uint64_u *)&g_146df5b88 = v119;
    a1->f0x1d0_f32 = f32_fma((float)(int32_t)((uint32_t)v119 & 0x7fff), v118, v116);
    return;
}

void sub_144b18470(struct class_1466d7400 *a1)
{
    struct s_144b18470_32 *v1;
    uint32_t v2, v4, v6, v9, v11, v13, v16, v17, v19, v30, v34, v37, v43, v48, v49, v56;
    struct s_144b18470_33 *v3;
    struct s_144b18470_34 *v5;
    int64_t v7, v10, v12, v18, v23, v25, v26, v50;
    struct s_144b18470_35 *v8;
    struct s_144efd1d0_0 *v14;
    struct s_144b18470_36 *v15;
    struct s_144b18470_37 *v20;
    uint8_t v21, v22, v24, v29, v31, v33, v35, v36, v39, v40, v41, v42, v44, v45, v46, v47, v51, v52,
        v53;
    struct s_144b18470_38 *v27;
    struct s_1450b0320_0 *v28;
    struct s_144b18470_39 *v32;
    struct s_144b18470_40 *v38;
    uint128_t v54, v55, v59, v61, v63;
    float v57, v58, v60, v62;
    uint8_t local_74;
    uint8_t local_73;
    uint8_t local_72;
    uint8_t local_71;
    uint8_t local_70;
    uint8_t local_6f;
    uint8_t local_6e[22];

    if ((uint8_t)sub_144b18d30(a1->f0x530_64) == 0) {
        return;
    }
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1->f0x16c_32;
    v3 = (struct s_144b18470_33 *)sub_144fa1860(*(uint32_u *)(v1->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v3 != NULL) {
        if ((((uint32_t)v3->f0xe50_64 & 2) | (uint64_t)((uint32_t)v3->f0xe40_64 & 0x8000)) != 0) goto L_144b184f2;
    }
    if (a1->f0x6bc_32 != 3) {
        *(ptr_u *)&local_6e[14] = v3;
        v4 = (uint32_t)sub_144b18d40(a1);
        a1->f0x170_32 = v4;
        if (a1->f0x174_8 == 0) {
            a1->f0x16c_32 = v4;
        }
        v5 = (struct s_144b18470_34 *)a1->f0x10_64;
        local_74 = a1->f0x7b2_8;
        v6 = (uint32_t)sub_142d6e690(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 1888)));
        v7 = sub_1404b7040(v5->f0x9c_32);
        v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v9 = a1->f0x510_32 & 0x1ffff;
        *(uint32_u *)&local_6e[2] = 0;
        v10 = sub_1401ef030(*(uint32_u *)(v8->f0x0_64 + v9 * v8->f0x8_32 + 156), 0, 0);
        v11 = v5->f0x9c_32;
        local_6f = v10;
        v12 = sub_1401ef030(v11, 0, 0);
        *(uint8_t *)local_6e = 0;
        if (v6 == 2) {
            *(uint32_u *)&local_6e[2] = (uint32_t)sub_143625540(v5, local_6e);
        }
        v13 = a1->f0x510_32;
        *(uint32_u *)&local_6e[6] = v2;
        *(uint32_u *)&local_6e[10] = v6;
        *(uint8_t *)&local_6e[1] = v12;
        if (v13 == 0x1ffff) {
            v14 = NULL;
        } else {
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v16 = v13 & 0x1ffff;
            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
            if ((~v17 & v15->f0x30_32) != 0) {
                v14 = NULL;
            } else if ((v17 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                v14 = NULL;
            } else {
                v14 = (struct s_144efd1d0_0 *)(v16 * v15->f0x8_32 + v15->f0x0_64);
            }
        }
        v18 = sub_14181fa90(v14);
        v19 = a1->f0x850_32;
        local_70 = v18;
        v20 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v21 = a1->f0x874_8;
        v22 = v19 != 0;
        v23 = sub_143624580(*(uint32_u *)(v20->f0x0_64 + (v13 & 0x1ffff) * v20->f0x8_32 + 156));
        v24 = a1->f0x7ae_8;
        local_71 = v23;
        local_73 = (uint8_t)sub_144b19230(a1);
        local_72 = (uint8_t)sub_144b19260(a1);
        v25 = sub_144b19290(a1);
        v26 = sub_144b192c0(a1);
        v27 = (struct s_144b18470_38 *)sub_144dd79f0(v5->f0x9c_32);
        if (v27 != NULL) {
            v28 = (struct s_1450b0320_0 *)v27->f0x11e8_64;
            if (v28 != NULL) {
                sub_1450b0320(v28, 0);
            }
        }
        if (((uint8_t)*(uint32_u *)&local_6e[2] | local_73 | local_72 | (*(uint32_u *)&local_6e[10] != 2)) == 0) {
            v29 = ((uint8_t)v7 & *(uint8_t *)&local_6e[1] & local_6f) | v24;
        } else {
            v29 = 0;
        }
        v30 = *(uint32_u *)&local_6e[6];
        v31 = v22 & v21;
        v32 = (struct s_144b18470_39 *)sub_144fa1860(v5->f0x9c_32);
        v33 = (uint8_t)v26 | (uint8_t)v25;
        if (__builtin_expect(!!(v33 == 0), 1)) {
            v34 = a1->f0x16c_32;
            v35 = local_70;
            v36 = v35;
            if (__builtin_expect(!!(((v32 == NULL) | (v34 != 3)) == 0), 1)) {
                if ((v32->f0xe6b_8 & 0x20) != 0) {
                    v37 = 3;
                    goto L_b23;
                }
            }
            v38 = ((struct s_1401f7500_153 *)(*(ptr_u *)&local_6e[14]));
            if (v38 == NULL) {
                v39 = local_71;
            } else {
                v39 = ((v38->f0xe6b_8 & 0x20) >> 5) | local_71;
            }
            if (__builtin_expect(!!(v39 != 0), 1)) {
                v37 = 3;
            } else if (a1->f0x6bc_32 == 5) {
                v37 = 1;
            } else {
                v40 = v35 | v31;
                if (__builtin_expect(!!(((v29 | v40) & 1) == 0), 1)) {
                    if (!(a1->f0x420_8 != 1)) {
                        v44 = a1->f0x421_8;
                        v45 = local_73;
                        v46 = (local_74 ^ 1) & v44;
                        if (__builtin_expect(!!((local_72 | v45 | v46) != 0), 1)) {
                            v37 = v46 == 0 ? 2 - (uint32_t)v45 : 3;
                            goto L_b23;
                        }
                        v47 = local_74 | v44;
                        local_74 = v47;
                        if (v47 == 0) {
                            v37 = 2;
                            goto L_b23;
                        }
                    } else {
                        v41 = local_73;
                        v42 = local_72 | v41;
                        local_72 = v42;
                        if (v42 != 0) {
                            v43 = v41;
                            v37 = 2 - v43;
                            goto L_b23;
                        }
                        if (((~a1->f0x421_8 | local_74) & 1) == 0) {
                            v37 = 1;
                            goto L_b23;
                        }
                    }
                    if (*(uint8_t *)&local_6e[2] == 0) {
                        v48 = v34;
                        goto L_b24;
                    }
                    v37 = (uint32_t)*(uint8_t *)local_6e + 1;
                } else {
                    v37 = (uint64_t)v40 * 3;
                }
            }
        } else {
            v49 = (uint8_t)v25;
            v36 = local_70;
            v37 = 2 - v49;
        }
    L_b23:
        a1->f0x16c_32 = v37;
        v48 = v37;
    L_b24:
        v50 = sub_144b192f0(a1);
        if ((uint8_t)v50 != 0 && v48 != 3) {
            v51 = a1->f0xa2d_8 ^ 1;
            v50 = (v50 & 0xffffffffffffff00) | v51;
            if ((v33 | v51) == 0) {
                if (__builtin_expect(!!(a1->f0x423_8 != 0 || a1->f0x421_8 != 0), 0)) {
                    if (a1->f0x422_8 == 0) {
                        if (__builtin_expect(!!(a1->f0x420_8 == 0), 1)) {
                            v50 = 2;
                            a1->f0x16c_32 = v50;
                            v48 = v50;
                        } else {
                            v50 = 2;
                        }
                    }
                } else if (a1->f0x422_8 != 0) {
                    v50 = 1;
                    a1->f0x16c_32 = v50;
                    v48 = v50;
                } else if (a1->f0x420_8 != 1) {
                    v50 = 3;
                    a1->f0x16c_32 = v50;
                    v48 = v50;
                } else {
                    v50 = 1;
                    a1->f0x16c_32 = v50;
                    v48 = v50;
                }
            }
        }
        v52 = local_6f | ((v48 == 0) | (v30 == v48));
        local_6f = v52;
        if (v52 == 0) {
            a1->f0x174_8 = 1;
        } else {
            v53 = 1;
            if ((a1->f0x174_8 & 1) == 0) goto L_b60;
        }
        v54 = sub_144b19310(a1);
        ((__regs_t (*)(FD_ANYARGS))sub_144b19510)(a1,   &v55);
        v56 = a1->f0x16c_32;
        if (v56 > 3) {
            v48 = v56;
            v53 = 0;
        } else {
            v57 = f32_max_x86(as_f32((uint32_t)v54 ^ 0x80000000), as_f32((uint32_t)v54));
            v58 = f32_max_x86(as_f32((uint32_t)(v55 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v55));
            switch ((uint64_t)v56) {
            case 0:
                a1->f0x174_8 = 0;
                v48 = v56;
                v53 = 0;
                break;
            case 1:
                v59 = *(uint128_t *)(((char *)((void *)a1)) + 384);
                if (v57 * -0.75f >= as_f32((uint32_t)v59)) {
                    v60 = as_f32((uint32_t)v_shuffle32x4(v59, v59, 1, 1, 3, 3));
                    if (v58 + 1.0f > f32_max_x86(as_f32(as_u32(v60) ^ 0x80000000), v60)) {
                        a1->f0x174_8 = 0;
                        v48 = v56;
                        v53 = 0;
                        break;
                    }
                }
                v48 = 1;
                v53 = 0;
                break;
            case 2:
                v61 = *(uint128_t *)(((char *)((void *)a1)) + 384);
                if (as_f32((uint32_t)v61) >= v57 * 0.75f) {
                    v62 = as_f32((uint32_t)v_shuffle32x4(v61, v61, 1, 1, 3, 3));
                    if (v58 + 1.0f > f32_max_x86(as_f32(as_u32(v62) ^ 0x80000000), v62)) {
                        a1->f0x174_8 = 0;
                        v48 = v56;
                        v53 = 0;
                        break;
                    }
                }
                v48 = 2;
                v53 = 0;
                break;
            case 3:
                v63 = *(uint128_t *)(((char *)((void *)a1)) + 384);
                if (0.15f >= f32_max_x86(as_f32((uint32_t)(v63 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v63))) {
                    a1->f0x174_8 = 0;
                    v48 = v56;
                    v53 = 0;
                } else {
                    v48 = 3;
                    v53 = 0;
                }
                break;
            default:
                __unreachable();
            }
        }
    L_b60:
        if (((v36 | (v30 != v48) | v31) & 1) == 0) {
            if (((v53 | a1->f0x174_8) & 1) != 0 && (a1->f0xa2a_8 != 1 || a1->f0x874_8 != 0)) {
                return;
            }
        }
        *(uint128_t *)(((char *)((void *)a1)) + 1600) = 0;
        return;
    }
L_144b184f2:
    a1->f0x16c_32 = 0;
    a1->f0x174_8 = 0;
    return;
}

void sub_144b18a40(struct class_1466d7400 *a1, struct s_144b18a40_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v4, v5;
    struct s_144b18a40_32 *v3;
    void *v6;
    uint8_t local_438[148];
    uint8_t local_2b0[24];
    uint8_t local_298[392];
    uint8_t local_110[224];

    v1 = a1->f0x530_64;
    if (!((v1 >> 11) & 1)) {
        if ((v1 >> 12) & 1) {
            sub_1411b96e0(a2->f0x9c_32, 10, 1); return;
        }
        return;
    }
    v2 = a1->f0x510_32;
    if (v2 == 0x1ffff) {
        if ((v1 >> 12) & 1) {
            sub_1411b96e0(a2->f0x9c_32, 10, 1); return;
        }
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) == 0) {
        if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                sub_1452a2590(((struct s_1452a2590_0 *)(local_438)));
                *(uint32_u *)&local_438[144] = 0x58f7f502;
                sub_145224ba0(((struct s_1401013c0_1 *)(local_438)), ((struct s_1400016d0_33 *)(((char *)(v6)) + v4 * v3->f0x8_32)), 0);
                sub_14048acc0(((struct s_14048acc0_0 *)(local_298)), 0, 68, ((struct s_14048acc0_3 *)(local_438)), 1);
                sub_1452a2530(a2, ((char *)((void *)a1)) + 1720, ((struct s_1401013c0_1 *)(local_298)), 1);
                sub_1452a2430(local_110);
                sub_1452a2430(local_2b0);
                return;
            }
        }
    }
    if ((v1 >> 12) & 1) {
        sub_1411b96e0(a2->f0x9c_32, 10, 1); return;
    }
    return;
}

void sub_144b18b90(struct class_1466d7400 *a1, uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_144b18d10(a2) == 0), 0)) {
        v1 = 0;
    } else {
        if (a1->f0xa54_32 != 0) {
            return;
        }
        v1 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0xa54_32 = v1;
    return;
}

void sub_144b18bc0(uint128_t a1, uint128_t a2, struct s_144b18bc0_2 *a3)
{
    uint64_t v1;

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a3->f0x20_64 + 612)) == 0) {
        v1 = sub_144b18cb0(a1, a2, a3);
        sub_1418a2ca0(((struct class_1462e6510 *)(a3)), (uint8_t)v1); return;
    }
    return;
}

int8_t sub_144b18c30(uint32_t a1)
{
    uint64_t v1, v3, v4;
    struct s_140066b50_0 *v2;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v1)));
    if ((uint8_t)sub_14044d3a0(v2, 0x18a4aecca) != 0) {
        v3 = sub_140066b50(v2, 0x18a4aecca);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    if ((uint8_t)sub_14044d3a0(v2, 0x1614353f7) != 0) {
        v4 = sub_140066b50(v2, 0x1614353f7);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_144b18cb0(float a1, float a2, struct s_144b18cb0_2 *a3)
{
    struct s_144b18cb0_32 *v1;

    if (!(a2 > 0.0f)) {
        return 1;
    }
    v1 = (struct s_144b18cb0_32 *)sub_144d9f7c0(a3->f0x9c_32);
    if (v1 != NULL) {
        if (a2 > v1->f0x1630_f32 || a2 > a1) {
            return 0;
        }
        v1 = NULL;
    }
    return 1;
}

int8_t sub_144b18d10(uint32_t a1)
{
    bool v1;

    v1 = *(int8_t *)(sub_144fa1860(a1) + 3650) > -1;
    return v1;
}

int8_t sub_144b18d30(uint8_t a1)
{
    return (a1 & 0x30) == 0;
}

int32_t sub_144b18d40(struct class_1466d7400 *a1)
{
    struct s_144b18d40_33 *v1;
    uint32_t v2, v9, v11;
    struct s_144b18d40_34 *v3;
    struct s_144b18d40_35 *v4;
    struct s_14188dc90_0 *v5;
    uint128_t v6, v10, v12, v13, v14, v15, v17, v18, v19, v22, v24, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37;
    struct s_144b18d40_37 *v7;
    void *v8;
    float v16, v20, v21, v23, v25;
    struct s_144b18d40_38 *v26;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    if (*(uint8_t *)(((char *)(sub_144b196a0(a1))) + 108) != 1) {
        return 0;
    }
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1->f0x510_32 & 0x1ffff;
    if ((uint8_t)sub_144e52860(*(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * v2 + 156)) == 0) {
        return 0;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
    if ((uint8_t)sub_14527f5c0(((void *)(v3->f0x8_32 * v2 + v3->f0x0_64)), 0, 0, 1) != 0) {
        return 0;
    }
    v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if ((uint8_t)sub_1401ef030(*(uint32_u *)(v4->f0x0_64 + v2 * v4->f0x8_32 + 156), 0, 0) != 0) {
        return 0;
    }
    v5 = (struct s_14188dc90_0 *)sub_144b1a1e0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v5 == NULL) {
        return a1->f0x170_32;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_14188dc90)(v5,   &v6);
    if (!(0.9f > f32_max_x86(as_f32((uint32_t)(v6 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v6)))) {
        sub_1407ce5c0(&local_c8);
        v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v8 = (void *)v7->f0x0_64;
        v9 = v7->f0x8_32;
        local_108 = u128(0x100000001, 0x100000001);
        v10 = local_c8;
        v11 = a1->f0x510_32 & 0x1ffff;
        v12 = v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v10);
        v13 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v10);
        v14 = (uint32_t)v12;
        v15 = v_fsub32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v13);
        v16 = as_f32((uint32_t)v13) + as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3));
        v17 = sub_1416b47f0(*(uint32_u *)(((char *)(v8)) + v9 * v11 + 156));
        v18 = cosf(v17);
        v19 = sinf(v17);
        v20 = as_f32((uint32_t)v17) - as_f32((uint32_t)sub_144f7b090(v_shuffle32x4(v15, v15, 1, 1, 3, 3), v16));
        v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v22 = fmodf(v21 + v20, 6.2831855f);
        v23 = as_f32((uint32_t)v22) - v21;
        v24 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v22, as_u32(v23), 0, 32));
        v25 = f32_max_x86(as_f32((uint32_t)(v24 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v24));
        if (__builtin_expect(!!(!(0.55f > v25) && !(v25 > 2.5915928f)), 0)) {
            v26 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v27 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
            v28 = v_shuffle32x4(v_shuffle32x4(v27, v18, 0, 4, -1, -1), v27, 0, 1, -1, 4);
            local_f8 = *(uint128_t *)(v26->f0x0_64 + v11 * v26->f0x8_32 + 112);
            sub_144dc3790(&local_f8, &local_d8);
            v29 = local_108 & u128(0x100000001, 0x100000001);
            v30 = v_select32x4(v_eq32x4(v29, 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v31 = v_select32x4(v_sub32x4(0, v29), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v32 = v_fmul32x4(v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)), v28);
            v33 = v_fmul32x4(v_select32x4(0, v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000)), v28);
            v34 = v_shuffle32x4(v33, v33, 1, 0, 7, 7);
            v35 = (uint32_t)v_fadd32x4(v32, v34);
            sub_144f2b0e0(&local_e8);
            v36 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fsub32x4(v34, v32), 5, 1, -1, -1), v_fsub32x4(local_e8, local_d8)), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            return (uint32_t)!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)))) + 1;
        }
    }
    return a1->f0x170_32;
}

uint64_t sub_144b19230(struct class_1466d7400 *a1)
{
    struct s_144b19230_32 *v1;
    uint32_t v2;

    v1 = (struct s_144b19230_32 *)sub_144b196a0(a1);
    v2 = ((uint32_t)a1->f0x530_64 >> 26) & 1;
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v1->f0x76_8);
}

uint64_t sub_144b19260(struct class_1466d7400 *a1)
{
    struct s_144b19260_32 *v1;
    uint32_t v2;

    v1 = (struct s_144b19260_32 *)sub_144b196a0(a1);
    v2 = ((uint32_t)a1->f0x530_64 >> 27) & 1;
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v1->f0x77_8);
}

uint64_t sub_144b19290(struct class_1466d7400 *a1)
{
    struct s_144b19290_32 *v1;
    uint32_t v2;

    v1 = (struct s_144b19290_32 *)sub_144b196a0(a1);
    v2 = (uint32_t)(a1->f0x530_64 >> 35) & 1;
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v1->f0x78_8);
}

uint64_t sub_144b192c0(struct class_1466d7400 *a1)
{
    struct s_144b192c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_144b192c0_32 *)sub_144b196a0(a1);
    v2 = (uint32_t)(a1->f0x530_64 >> 36) & 1;
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v1->f0x79_8);
}

int8_t sub_144b192f0(struct class_1466d7400 *a1)
{
    bool v1;

    v1 = (uint32_t)sub_142d6e690(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 1888))) == 2;
    return v1;
}

float sub_144b19310(struct class_1466d7400 *a1)
{
    struct s_144b19310_32 *v1;
    struct s_144b19310_33 *v2;
    uint8_t v3;
    float v4, v8, v12, v14, v16, v18, v19;
    struct s_144b19310_34 *v5;
    uint128_t v6, v9, v17, v25;
    struct s_144b19310_35 *v7;
    uint32_t v10, v20, v23, v24, v28;
    struct s_144b19310_37 *v11;
    struct s_144b19310_38 *v13;
    struct s_144b19310_39 *v15;
    struct s_14541a640_0 *v21;
    struct s_144b19310_36 *v22;
    struct s_144b19310_40 *v26;
    struct s_144b19310_41 *v27;
    uint8_t local_5b[1];
    uint8_t local_5a[1];
    uint8_t local_59[1];

    if ((a1->f0x530_8 & 0x70) == 0) {
        v1 = (struct s_144b19310_32 *)a1->f0x10_64;
        v2 = (struct s_144b19310_33 *)sub_144b196a0(a1);
        v3 = v2->f0x7d_8;
        if (v3 != 1) {
            v4 = 0.0f;
        } else {
            v5 = (struct s_144b19310_34 *)sub_1450b03f0(v1->f0x9c_32);
            if (v5 == NULL) {
                ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(a1->f0x10_64, 0,   &v6);
                v4 = as_f32((uint32_t)v6);
            } else {
                v7 = (struct s_144b19310_35 *)v5->f0x20_64;
                v8 = v7->f0x40_f32 - v7->f0x30_f32;
                ((void (*)(FD_ANYARGS))sub_144b19e90)(v5,   &v9);
                v4 = f32_fma(v8, 0.5f, as_f32((uint32_t)v9));
            }
        }
        v10 = a1->f0x6bc_32;
        if (v10 != 5) {
            if (__builtin_expect(!!(v10 == 4), 1)) {
                v11 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v12 = v2->f0x0_f32;
                v13 = (struct s_144b19310_38 *)sub_144b19f40(((struct s_1400016d0_33 *)((a1->f0x510_32 & 0x1ffff) * v11->f0x8_32 + v11->f0x0_64)), local_59, local_5a, local_5b);
                if (v13 == NULL) {
                    v14 = 0.15f;
                } else {
                    v15 = (struct s_144b19310_39 *)v13->f0x20_64;
                    v16 = v15->f0x40_f32 - v15->f0x30_f32;
                    ((void (*)(FD_ANYARGS))sub_144b19e90)(v13,   &v17);
                    v14 = f32_fma(v16, 0.5f, as_f32((uint32_t)v17));
                }
                return v12 + v4 + v14;
            }
            if (v10 != 0) {
                return *(float_u *)&g_14a94f8bc;
            }
        }
        v18 = v2->f0x0_f32;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v19 = 0.0f;
            return v18 + v4 + v19;
        }
        v20 = a1->f0x510_32;
        if (v20 == 0x1ffff) {
            v21 = NULL;
        } else {
            v22 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v23 = v20 & 0x1ffff;
            v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
            if ((~v24 & v22->f0x30_32) != 0) {
                v21 = NULL;
            } else if ((v24 & 0x7fe0000) != (v20 & 0xfffe0000)) {
                v21 = NULL;
            } else {
                v21 = (struct s_14541a640_0 *)(v23 * v22->f0x8_32 + v22->f0x0_64);
            }
        }
        ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(v21, 0,   &v25);
        if ((a1->f0x532_8 & 0x20) == 0) {
            if ((uint8_t)sub_1452654d0(((struct class_1463e5de0 *)(v1->f0x20_64))) == 0) {
                v19 = as_f32((uint32_t)v25);
                return v18 + v4 + v19;
            }
        }
        v26 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v27 = (struct s_144b19310_41 *)sub_144e23bb0(*(uint32_u *)(v26->f0x0_64 + (v20 & 0x1ffff) * v26->f0x8_32 + 156));
        if (__builtin_expect(!!(v27 == NULL || (v27->f0x10_8 & 1) == 0), 0)) {
            v19 = as_f32((uint32_t)v25);
        } else {
            v19 = as_f32((uint32_t)v25) + 0.75f;
        }
        v28 = as_u32(v18 + v4 + v19);
    } else {
        v28 = a1->f0x630_32;
    }
    return as_f32(v28);
}

__regs_t sub_144b19510(struct class_1466d7400 *a1)
{
    struct s_144b19510_32 *rax;
    float v1, v3;
    uint128_t v2;

    if ((a1->f0x530_8 & 0x60) == 0) {
        if ((uint8_t)sub_144b195c0(a1->f0x510_32, 0) != 0) {
            return __tailcall(sub_144b19620(a1));
        }
        rax = (struct s_144b19510_32 *)sub_144b196a0(a1);
        if (a1->f0x420_8 != 0 || a1->f0x421_8 == 1) {
            v1 = rax->f0xc_f32;
            v2 = (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000);
            if (v1 > as_f32((uint32_t)v2)) {
                return __regs(  (uint64_t)rax,   v2);
            }
        }
        v2 = (uint128_t)rax->f0x4_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v3 = a1->f0x634_f32;
        if (!(0.0f > v3)) {
            v2 = (uint128_t)as_u32(v3);
        } else {
            v2 = insert128(0x3fc00000, as_u32(f32_min_x86(1.5f, v3 * -0.5f) + v3), 0, 32);
        }
    }
    return __regs(  (uint64_t)rax,   v2);
}

int8_t sub_144b195c0(uint32_t a1, int32_t a2)
{
    struct s_144b195c0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0) {
        if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            v4 = (void *)v1->f0x0_64;
            if (v4 != NULL) {
                v5 = sub_141820700(((struct s_1400016d0_33 *)(((char *)(v4)) + v2 * v1->f0x8_32)), (uint32_t)a2);
                if ((uint8_t)v5 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

__regs_t sub_144b19620(struct class_1466d7400 *a1)
{
    struct s_144b19620_32 *rax;
    uint128_t v1;
    float v2;

    if ((a1->f0x530_8 & 0x60) == 0) {
        if (a1->f0x850_32 == 0 || (a1->f0x874_8 & 1) == 0) {
            rax = (struct s_144b19620_32 *)sub_144b196a0(a1);
            v1 = (uint128_t)rax->f0x8_32 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v1 = 0xbe800000;
        }
    } else {
        v2 = a1->f0x634_f32;
        if (!(0.0f > v2)) {
            v1 = (uint128_t)as_u32(v2);
        } else {
            v1 = insert128(0x3fc00000, as_u32(f32_min_x86(1.5f, v2 * -0.5f) + v2), 0, 32);
        }
    }
    return __regs(  (uint64_t)rax,   v1);
}

void *sub_144b196a0(struct s_144b196a0_0 *a1)
{
    struct s_144b196a0_32 *v1;
    struct s_144b196a0_33 *v2;
    void *v3, *v6, *v11, *v14, *v23;
    uint32_t v4, v5, v7, v9, v10, v13, v15, v16, v17, v19, v20, v22, v27, v30, v31, v34, v35, v37, v40,
        v41, v42, v47;
    uint128_t v8, v12;
    uint64_t v18, v24, v25, v26, v28, v38, v43, v44, v46;
    struct s_144b196a0_34 *v21;
    bool v29;
    struct s_145268800_0 *v32;
    struct s_144b196a0_35 *v33;
    struct s_144b196a0_36 *v36;
    struct s_144b196a0_37 *v39;
    struct s_144b196a0_38 *v45;
    uint8_t local_3e;
    uint8_t local_3d;
    uint32_t local_3c;

    v1 = (struct s_144b196a0_32 *)a1->f0x10_64;
    if ((a1->f0x532_8 & 0x20) != 0) {
        v2 = (struct s_144b196a0_33 *)v1->f0x20_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_144ead9f0(v2->f0x264_32) != 0 && v2->f0x1c8_32 - 3 <= 1) {
                return (void *)&g_14a94e858;
            }
        }
        v3 = (void *)&g_14a94e7cc;
    } else {
        local_3c = 0;
        if ((uint8_t)sub_140bb8a50(v1, 0xde62b3a0, &local_3c) != 0) {
            v4 = *(uint32_u *)&g_14a94f720;
            if (__builtin_expect(!!(v4 != 0), 1)) {
                v5 = local_3c;
                v6 = *(ptr_u *)&g_14a94f728;
                v7 = v4 - 1;
                v8 = (uint8_t)v5 & 0x7f;
                v9 = v5 >> 7;
                for (;;) {
                    v10 = v9 & v7;
                    v11 = ((char *)(v6)) + (uint64_t)v10 * 2320;
                    v12 = *(uint128_t *)v11;
                    v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v13 != 0) {
                        v14 = ((char *)(v11)) + 16;
                        v15 = (uint16_t)v13;
                        do {
                            v16 = ctz32(v15);
                            if (*(uint32_u *)(((char *)(v14)) + v16 * 144) != v5) goto continue_144b1974f;
                            v17 = (v10 << 4) | v16;
                            v18 = v17 != -1 ? (v16 & 0xf) * 144 + ((uint64_t)v6 + (uint64_t)(v17 >> 4) * 2320) + 16 : 0;
                            if (v17 == -1) goto break_b17;
                            return (void *)(v18 + 4);
                        continue_144b1974f:
                            v19 = (v15 - 1) & v15;
                            v15 = v19;
                        } while (v15 != 0);
                    }
                    if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                    v9 = v10 + 1;
                }
            }
        }
    break_b17:
        if (__builtin_expect(!!((uint8_t)sub_1452654d0(((struct class_1463e5de0 *)(v1->f0x20_64))) == 0), 1)) {
            v20 = v1->f0x9c_32;
            v21 = (struct s_144b196a0_34 *)sub_1453c37e0(v20);
            if (__builtin_expect(!!(v21 == NULL), 1)) {
                v22 = a1->f0x6bc_32;
                if (v22 == 5) {
                    v3 = (void *)&g_14a94f578;
                } else if (v22 == 4) {
                    v3 = (void *)&g_14a94e59c;
                } else if (v22 != 3) {
                    v23 = ((char *)((void *)a1)) + 1888;
                    if ((uint32_t)sub_142d6e690(((struct s_140f1b110_0 *)(v23))) != 2 || (a1->f0x533_8 & 1) == 0 || a1->f0x850_32 != 0) {
                        if ((uint8_t)sub_144b19d20(a1->f0x510_32) == 0) {
                            local_3d = 0;
                            v24 = sub_140913820(v20, &local_3d);
                            local_3e = 0;
                            v25 = a1->f0x530_64;
                            v26 = sub_144b19d70(v25, v1, &local_3e);
                            v27 = (uint32_t)sub_142d6e690(((struct s_140f1b110_0 *)(v23)));
                            v28 = sub_144b19dc0(v25, v1);
                            v29 = v27 == 2;
                            if (!v29 && (uint8_t)v24 != 0 && (uint8_t)v28 != 0 && local_3e == 0 && (~v1->f0xa4_32 & 0x7ffe) != 0) {
                                v30 = v1->f0xa0_32;
                                if ((uint8_t)sub_144d9d7a0((uint16_t)v30, v30 >> 16) != 0) {
                                    return (void *)&g_14a94f08c;
                                }
                            }
                            if ((a1->f0x533_8 & 0x10) != 0) {
                                v31 = a1->f0x510_32;
                                if (v31 == 0x1ffff) {
                                    v32 = NULL;
                                } else {
                                    v33 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                    v34 = v31 & 0x1ffff;
                                    v35 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2));
                                    if ((~v35 & v33->f0x30_32) != 0) {
                                        v32 = NULL;
                                    } else if ((v35 & 0x7fe0000) != (v31 & 0xfffe0000)) {
                                        v32 = NULL;
                                    } else {
                                        v32 = (struct s_145268800_0 *)(v34 * v33->f0x8_32 + v33->f0x0_64);
                                    }
                                }
                                if ((uint8_t)sub_145268800(v32) != 0) {
                                    return (void *)&g_14a94ed44;
                                }
                            }
                            if (__builtin_expect(!!(!v29), 0)) {
                                if ((uint8_t)sub_1406ceb60(v1->f0x9c_32) != 0) {
                                    return (void *)&g_14a94f348;
                                }
                                v36 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                if ((uint8_t)sub_1406ceb60(*(uint32_u *)(v36->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v36->f0x8_32 + 156)) != 0) {
                                    return (void *)&g_14a94f348;
                                }
                                if ((uint8_t)sub_144f874e0(v1->f0x9c_32) != 0) {
                                    return (void *)&g_14a94f460;
                                }
                                if ((a1->f0x533_8 & 0x20) != 0) {
                                    v37 = a1->f0x510_32;
                                    if (v37 == 0x1ffff) {
                                        v38 = 0;
                                    } else {
                                        v39 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                                        v40 = v37 & 0x1ffff;
                                        v41 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2));
                                        if ((~v41 & v39->f0x30_32) != 0) {
                                            v38 = 0;
                                        } else if ((v41 & 0x7fe0000) != (v37 & 0xfffe0000)) {
                                            v38 = 0;
                                        } else {
                                            v38 = v40 * v39->f0x8_32 + v39->f0x0_64;
                                        }
                                    }
                                    if ((uint8_t)sub_142cfbbb0(((void *)(v38))) != 0) {
                                        return (void *)&g_14a94edd0;
                                    }
                                }
                                if ((uint8_t)v24 != 0 && local_3e == 0 && (~v1->f0xa4_32 & 0x7ffe) != 0) {
                                    v42 = v1->f0xa0_32;
                                    if ((uint8_t)sub_144d9d7a0((uint16_t)v42, v42 >> 16) != 0) {
                                        return (void *)&g_14a94f230;
                                    }
                                }
                                if ((uint8_t)v26 != 0) {
                                    if (__builtin_expect(!!((v25 >> 37) & 1), 1)) {
                                        return (void *)&g_14a94f118;
                                    }
                                    v43 = (uint64_t)&g_14a94f000;
                                    v44 = (uint64_t)&g_14a94f1a4;
                                    return (void *)((uint8_t)v24 != 0 ? v44 : v43);
                                }
                                if ((uint32_t)sub_142d6e690(((struct s_140f1b110_0 *)(v23))) == 12) {
                                    v45 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                    if ((uint8_t)sub_140913820(*(uint32_u *)(v45->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v45->f0x8_32 + 156), &local_3d) != 0) {
                                        return (void *)&g_14a94f4ec;
                                    }
                                }
                                v46 = sub_144e6ea40(v1->f0x9c_32);
                                if (v46 != 0) {
                                    if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v46))))), 0x92b621ae) != 0) {
                                        return (void *)&g_14a94f3d4;
                                    }
                                }
                            }
                            v47 = (uint32_t)sub_142d6e690(((struct s_140f1b110_0 *)(v23))) - 1;
                            if (v47 > 14) {
                                v3 = (void *)&g_14a94e1c8;
                            } else {
                                switch ((uint64_t)v47) {
                                case 0:
                                    v3 = (void *)&g_14a94e36c;
                                    break;
                                case 1:
                                    v3 = (void *)&g_14a94e3f8;
                                    break;
                                case 2:
                                    v43 = (uint64_t)&g_14a94e254;
                                    v44 = (uint64_t)&g_14a94f604;
                                    v3 = (void *)((uint8_t)v24 != 0 ? v44 : v43);
                                    break;
                                case 3:
                                    v3 = (void *)&g_14a94e2e0;
                                    break;
                                case 4:
                                    v3 = (void *)&g_14a94e510;
                                    break;
                                case 5:
                                    v3 = (void *)&g_14a94e8e4;
                                    break;
                                case 6:
                                    v3 = (void *)&g_14a94e9fc;
                                    break;
                                case 7:
                                    v3 = (void *)&g_14a94eb14;
                                    break;
                                case 8:
                                    v3 = (void *)&g_14a94eba0;
                                    break;
                                case 9:
                                    v3 = (void *)&g_14a94ec2c;
                                    break;
                                case 10:
                                    v3 = (void *)&g_14a94ecb8;
                                    break;
                                case 11:
                                    v3 = (void *)&g_14a94ee5c;
                                    break;
                                case 12:
                                    v3 = (void *)&g_14a94eee8;
                                    break;
                                case 13:
                                    v3 = (void *)&g_14a94ef74;
                                    break;
                                case 14:
                                    v3 = (void *)&g_14a94e970;
                                    break;
                                default:
                                    __unreachable();
                                }
                            }
                        } else {
                            v3 = (void *)&g_14a94f690;
                        }
                    } else {
                        v3 = (void *)&g_14a94e484;
                    }
                } else {
                    v3 = (uint8_t)sub_144b19c90(a1) != 0 ? (void *)&g_14a94f2bc : (void *)&g_14a94e6b4;
                }
            } else if ((uint8_t)sub_144b19c90(a1) == 0) {
                v3 = (uint8_t)(v21->f0xfa_8 - 9) < 3 ? (void *)&g_14a94e628 : (void *)&g_14a94e59c;
            } else {
                v3 = (void *)&g_14a94f2bc;
            }
        } else {
            v3 = (void *)&g_14a94e740;
        }
    }
    return v3;
}

int8_t sub_144b19c90(struct s_144b19c90_0 *a1)
{
    struct s_144b19c90_32 *v1;
    struct s_144b19c90_33 *v2;
    struct s_144b19e20_0 *v3;
    uint8_t v4;
    uint64_t v5, v6;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_144b19c90_33 *)sub_144dd7540(*(uint32_u *)(v1->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 != NULL) {
        v3 = (struct s_144b19e20_0 *)v2->f0x898_64;
        if (((v3 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) == 1) {
            v3 = (struct s_144b19e20_0 *)sub_145234b10(v2);
            if (v3 == NULL) {
                v4 = 0;
                return v4 & (uint8_t)__clobbered_rcx;
            }
        }
        v5 = sub_144b17620(a1);
        v6 = sub_144b19e20(v3, (uint8_t)v5);
        v4 = 1;
        return v4 & (uint8_t)v6;
    }
    v4 = 0;
    return v4 & (uint8_t)__clobbered_rcx;
}

int8_t sub_144b19d20(uint32_t a1)
{
    struct s_144b19d20_32 *v1;
    struct s_144b19d20_33 *v2;
    uint8_t v3;
    uint32_t v4;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_144b19d20_33 *)sub_144eda820(*(uint32_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 == NULL) {
        v3 = __clobbered_rcx;
    } else {
        v4 = v2->f0x10_32;
        if ((v4 >> 22) & 1) {
            v3 = 1;
        } else {
            v3 = (v4 >> 23) & 1;
        }
    }
    return (v2 != NULL) & v3;
}

int8_t sub_144b19d70(uint16_t a1, struct s_144b19d70_1 *a2, void *a3)
{
    struct s_144b19d70_32 *v1;
    uint64_t v2;

    if (a3 == NULL) {
        if ((a1 >> 13) & 1) {
            return 1;
        }
    } else {
        *(uint8_t *)a3 = 0;
        if ((a1 >> 13) & 1) {
            *(uint8_t *)a3 = 1;
            return 1;
        }
    }
    v1 = (struct s_144b19d70_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_144f14c70(v1->f0x14_32, 1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_144b19dc0(uint64_t a1, struct s_144b19dc0_1 *a2)
{
    uint64_t rsi;
    uint64_t v1;
    struct s_144b19dc0_32 *v2;

    if ((a1 >> 33) & 1) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_1450a0e20(a2, 0) == 0) {
        return 0;
    }
    v1 = ((uint64_t)(sub_144edb7b0(a2->f0x9c_32)));
    if (v1 != 0) {
        v2 = (struct s_144b19dc0_32 *)sub_145451d80(((void *)(v1)));
        if (v2 != NULL) {
            if ((v2->f0x42_8 & 0x20) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_144b19e20(struct s_144b19e20_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint8_t v2;

    if (((a1 == NULL) | (a2 ^ 1)) != 0) {
        return 0;
    }
    v1 = (uint32_t)*(uint8_t *)(a1->f0x20_64 + 986) & 0x1f;
    if (v1 > 28 || !(lshr32(0x10090c00, v1) & 1)) {
        return 0;
    }
    if ((uint8_t)sub_144ee78d0(a1, 0) != 0) {
        return 0;
    }
    v2 = a1->f0xfa_8;
    if (__builtin_expect(!!(v2 > 8 || !(((uint32_t)388 >> ((uint32_t)v2 & 0x1f)) & 1)), 0)) {
        return (uint32_t)((uint8_t)(v2 - 12) < 253);
    }
    return 0;
}

void sub_144b19e90(struct s_144b19e90_0 *a1)
{
    uint8_t v1, v3;
    struct s_144b19e90_32 *v2;

    v1 = a1->f0xfa_8;
    if ((v1 & 0xfe) != 10) {
        v2 = (struct s_144b19e90_32 *)a1->f0x20_64;
        if (__builtin_expect(!!(v2 == NULL || (int8_t)v2->f0x408_8 >= 0), 0)) {
            if ((uint8_t)((uint64_t)v1 - 9) > 2) {
                if ((uint8_t)sub_144e67ff0(((struct class_1463e5de0 *)(v2))) == 0) {
                    if ((uint32_t)((uint64_t)v1 - 7) > 1) {
                        if (v1 != 2) {
                            v3 = v2->f0x3da_8 & 0x1f;
                        }
                    }
                }
            }
        }
    }
    return;
}

void *sub_144b19f40(struct s_144b19f40_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v12;
    struct s_144b19f40_32 *v2;
    struct s_144b19f40_33 *v3;
    struct s_144b19f40_34 *v4;
    struct s_144b19f40_35 *v5;
    struct s_145001f10_0 *v6;
    uint8_t v7, v8;
    uint64_t v9, v13, v14;
    struct s_144b19f40_40 *v10;
    struct s_144b19f40_41 *v11;

    *(uint8_t *)a3 = 0;
    *(uint8_t *)a2 = 0;
    *(uint8_t *)a4 = 0;
    v1 = a1->f0x9c_32;
    v2 = (struct s_144b19f40_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        if ((v2->f0x10_8 & 0x20) == 0) {
            v3 = NULL;
        } else {
            v3 = (struct s_144b19f40_33 *)v2->f0x898_64;
        }
        if ((uint8_t)sub_145234ca0(v2, 0) != 0) {
            v3 = (struct s_144b19f40_33 *)sub_145234b10(v2);
        }
    }
    v4 = (struct s_144b19f40_34 *)sub_144da10f0(v1);
    if (v4 != NULL) {
        v5 = (struct s_144b19f40_35 *)sub_144f3ea40(((struct class_146628a10 *)(v4->f0x650_64)), 157);
        if (v5 != NULL) {
            v3 = (struct s_144b19f40_33 *)sub_1411d14d0(v5->f0x140_32);
        }
    }
    if (!(v3 == NULL)) {
        v12 = *(uint32_u *)(v3->f0x20_64 + 92);
        v13 = sub_144fc6490(v12);
        if ((uint8_t)v13 != 0) {
            v14 = (v13 & 0xffffffffffffff00) | 1;
        } else {
            v14 = sub_144fc64b0(v12);
        }
        *(uint8_t *)a3 = v14;
    } else {
        *(uint8_t *)a3 = 0;
        v6 = (struct s_145001f10_0 *)sub_144e63d10(a1->f0x9c_32);
        if (v6 != NULL) {
            v3 = (struct s_144b19f40_33 *)sub_145001f10(v6, 0, 1);
            if (v3 != NULL) {
                if ((uint8_t)(*(uint8_t *)(((char *)((void *)v3)) + 250) - 9) <= 2) {
                    *(uint8_t *)a2 = 1;
                    return (void *)v3;
                }
            }
            v3 = (struct s_144b19f40_33 *)sub_144dc05e0(a1->f0x9c_32, *(uint32_u *)&g_14a94f8f8, 0);
            if (v3 != NULL) {
                if (*(uint8_t *)(((char *)((void *)v3)) + 48) == 2) {
                    v7 = *(uint8_t *)(((char *)((void *)v3)) + 250) - 9;
                    *(uint8_t *)a2 = v7 < 3;
                    if (v7 <= 2) {
                        v8 = 0;
                        *(uint8_t *)a4 = v8;
                        return (void *)v3;
                    }
                    v9 = sub_144b1a120(a1, v3);
                    if ((uint8_t)v9 != 0) {
                        v8 = *(uint8_t *)a2 ^ 1;
                        *(uint8_t *)a4 = v8;
                        return (void *)v3;
                    }
                }
            }
        }
        v3 = (struct s_144b19f40_33 *)sub_1452c9e40(a1);
        if (v3 != NULL && *(uint8_t *)(((char *)((void *)v3)) + 48) == 2) {
            if ((uint32_t)sub_140a0ade0(v3) == 3) {
                return (void *)v3;
            }
        }
        v10 = (struct s_144b19f40_40 *)sub_144da6540(a1->f0x9c_32);
        if (v10 != NULL) {
            v11 = (struct s_144b19f40_41 *)v10->f0x1080_64;
            if (v11 != NULL) {
                v3 = (struct s_144b19f40_33 *)sub_140bc0170(v11->f0xf8_32);
                if (v3 != NULL) {
                    *(uint8_t *)a3 = 1;
                    return (void *)v3;
                }
                return NULL;
            }
        }
        v3 = (struct s_144b19f40_33 *)sub_145282ce0(a1, 1, 0, 0);
        if (v3 != NULL) {
            *(uint8_t *)a3 = 1;
        }
    }
    return (void *)v3;
}

int8_t sub_144b1a120(struct s_144b1a150_0 *a1, struct s_144b1a120_1 *a2)
{
    uint64_t v1;

    if (*(uint64_u *)(a2->f0x20_64 + 96) == 0x71f190f26c024cc) {
        v1 = ((int32_t (*)(FD_ANYARGS))sub_144b1a150)(a1, a2, 204);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_144b1a150(struct s_144b1a150_0 *a1, struct s_144b1a150_1 *a2)
{
    uint64_t rsi;
    uint128_t v1;
    uint32_t v2;
    struct s_140c96c20_0 *v3;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = sub_14025c880(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (as_f32((uint32_t)v1) > 0.75f) {
        return v2;
    }
    v3 = (struct s_140c96c20_0 *)sub_1450da530(a2->f0x9c_32);
    if (v3 != NULL) {
        if ((uint8_t)sub_140c96c20(v3, ((struct s_14002cd70_0 *)(a1->f0x38_64))) != 0) {
            return v2;
        }
    }
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_38, local_28);
    if (__builtin_expect(!!(!(as_f32((uint32_t)sub_1400c69e0(local_28, 0, 0.6f, 0)) > 0.5f)), 0)) {
        v2 = 0;
    }
    return v2;
}

uint64_t sub_144b1a1e0(uint32_t a1)
{
    return sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1) + 1632))), 251);
}

void sub_144b1a200(struct class_1466d7400 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    struct s_144b1a200_32 *v4;
    uint64_t v5, v7, v18, v34, v40;
    struct s_144b1a200_33 *v6;
    struct s_144b1a200_34 *v8;
    uint32_t v9, v10, v14, v19, v38, v50, v52;
    uint8_t v11, v45;
    uint128_t v12, v16, v20, v23, v25, v31, v35, v37, v49;
    struct s_144b1a200_35 *v13;
    struct s_14541a640_0 *v15;
    float v17, v21, v22, v24, v27, v28, v29, v32, v33, v36, v39, v41, v42, v54, v55, v56;
    bool v26, v30;
    struct s_144b1a200_36 *v43;
    struct s_144b1a200_37 *v44;
    uint16_t v46;
    struct s_144b1a200_38 *v47;
    struct s_144b1a200_39 *v48;
    struct s_144b1a200_40 *v51;
    struct s_144b1a200_41 *v53;
    uint8_t local_95;
    uint32_t local_94;
    uint64_t local_90;

    v1 = (void *)a5;
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = (struct s_144b1a200_32 *)a1->f0x10_64;
    local_90 = (uint64_t)a4;
    v5 = sub_142d6e690(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 1888)));
    v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_94 = v5;
    v7 = sub_1401ef030(*(uint32_u *)(v6->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v6->f0x8_32 + 156), 0, 0);
    v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v9 = a1->f0x510_32;
    v10 = v9 & 0x1ffff;
    v11 = (uint8_t)sub_144e238f0(*(uint32_u *)(v8->f0x0_64 + v8->f0x8_32 * v10 + 156));
    local_95 = v11;
    ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(v4, 0,   &v12);
    v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v10 << 2));
    if (__builtin_expect(!!((~v14 & v13->f0x30_32) != 0), 0)) {
        v15 = NULL;
    } else if ((v14 & 0x7fe0000) != (v9 & 0xfffe0000)) {
        v15 = NULL;
    } else {
        v15 = (struct s_14541a640_0 *)(v10 * v13->f0x8_32 + v13->f0x0_64);
    }
    ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(v15, 0,   &v16);
    v17 = *(float_u *)&g_14a94e3f8;
    *(float_u *)v3 = as_f32((uint32_t)v12) + -0.075f + (as_f32((uint32_t)v16) + f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v17) ^ u128(0x8000000080000000, 0x8000000080000000))), v17));
    v18 = sub_144b15210(v4);
    v19 = v4->f0x9c_32;
    v20 = sub_1416b47f0(v19);
    v21 = as_f32((uint32_t)v20) - as_f32((uint32_t)sub_140a00000(v19));
    v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v23 = fmodf(v22 + v21, 6.2831855f);
    v24 = as_f32((uint32_t)v23) - v22;
    v25 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32));
    v26 = (uint8_t)v18 == 0;
    if (v26) {
        if (__builtin_expect(!!((uint8_t)v7 == 0), 0)) {
            if ((uint8_t)a2 != 0) {
                v27 = 0.0f;
            } else {
                v27 = 0.1f;
            }
        } else if ((uint8_t)a2 != 0) {
            v27 = 0.0f;
        } else {
            v27 = 0.15f;
        }
    } else {
        v27 = -0.05f;
    }
    v28 = as_f32((uint32_t)(v25 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v29 = *(float_u *)&g_14a94f8b0;
    v30 = (uint8_t)a2 == 0;
    if (v30) {
        if ((uint32_t)v5 != 7) {
            if (((uint8_t)v7 | (uint8_t)a2) != 0) {
                v31 = (uint128_t)as_u32(v29 * 0.8f);
            } else {
                v31 = (uint128_t)as_u32(v29 + 0.5f);
            }
        } else {
            v31 = (uint128_t)as_u32(v29 * 0.4f);
        }
    } else if ((uint8_t)v7 == 0) {
        v31 = (uint128_t)as_u32(v29);
    } else {
        v31 = (uint128_t)as_u32(v29 * 0.3f);
    }
    v32 = *(float_u *)&g_14a94f8b4;
    v33 = f32_max_x86(v28, as_f32((uint32_t)v25));
    v34 = sub_144b195c0(a1->f0x510_32, 0);
    if (__builtin_expect(!!((uint8_t)a2 != 0), 1)) {
        v35 = v31;
    } else {
        v35 = insert128(v31, as_u32(as_f32((uint32_t)v31) * 0.7f), 0, 32);
    }
    v36 = v32 + v27;
    v37 = v_select32x4(insert128(0x3e860a92, (uint32_t)-(int32_t)!(0.2617994f < v33), 0, 32), v31, v35);
    if (v30) {
        if ((uint8_t)v34 != 0) {
            v38 = 0xbfe00000;
        } else {
            v38 = 0xbf666666;
        }
        if ((uint8_t)v7 != 0) {
            v39 = -1.75f;
        } else {
            v39 = as_f32(v38);
        }
    } else if ((uint8_t)v7 != 0) {
        v39 = -0.7f;
    } else {
        v39 = -0.9f;
    }
    *(float_u *)a3 = v36;
    if ((uint8_t)v7 == 0) {
        v40 = ((uint64_t)(sub_144b196a0(a1)));
        v41 = f32_min_x86(0.4f, *(float_u *)v40 - *(float_u *)&g_14a94e3f8);
        if (v41 > 0.0f) {
            *(float_u *)v3 = f32_fma(v41, 0.5f, *(float_u *)v3);
            *(float_u *)a3 = v41 + -0.2f + *(float_u *)a3;
        }
    }
    v42 = v39 + as_f32((uint32_t)v37);
    *(uint32_u *)a4 = *(uint32_u *)&g_14a94f8b8;
    if (!v26) {
        v43 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v44 = (struct s_144b1a200_37 *)sub_145238d70(*(uint32_u *)(v43->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v43->f0x8_32 + 156));
        if (__builtin_expect(!!(v44 == NULL || v44->f0x58_32 == -1 || v44->f0x5c_32 == 0xffff), 0)) {
            v45 = 0;
        } else {
            v46 = v44->f0x76_16;
            v45 = (uint32_t)v46 >> 10;
            if ((v46 >> 10) & 1) goto L_b41;
        }
        v47 = (struct s_144b1a200_38 *)sub_144dd79f0(v4->f0x9c_32);
        if (v47 != NULL) {
            v48 = (struct s_144b1a200_39 *)v47->f0x11e8_64;
            if (v48 == NULL) {
                v49 = 0;
            } else {
                v49 = v48->f0x90_32;
            }
            v50 = v_fcmp_ole32x4(0, v49) & v_fcmp_olt32x4(v49, 0x3f800000);
            v45 = (uint8_t)v50 & 1;
        }
    L_b41:
        if ((v45 & 1) == 0) {
            v51 = (struct s_144b1a200_40 *)sub_144d9f7c0(v4->f0x9c_32);
            if (v51 != NULL) {
                v45 = (uint8_t)sub_14078bea0(((void *)(v51->f0x1d70_64)), v51->f0x1d78_16, 1.0f, 0) == 0 ? (uint32_t)v45 : 1;
            }
        }
        if ((v45 & 1) != 0) {
            *(float_u *)a4 = *(float_u *)a4 * 0.75f;
        }
    }
    *(uint32_u *)v1 = v37;
    *(float_u *)v2 = v42;
    v52 = v4->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1453c37c0(v52) == 0), 0)) {
        if ((v11 & (uint8_t)a2) != 0) {
            return;
        }
        v53 = (struct s_144b1a200_41 *)sub_145238d70(v52);
        if (v53 == NULL || v53->f0x58_32 == -1 || v53->f0x5c_32 == 0xffff || (v53->f0x74_8 & 2) == 0) {
            return;
        }
        v54 = *(float_u *)v1 + 0.75f;
    } else {
        v55 = *(float_u *)a3;
        *(float_u *)a3 = v55 + v55;
        v56 = *(float_u *)v1;
        v54 = v56 + v56;
    }
    *(float_u *)v1 = v54;
    return;
}

void sub_144b1a6c0(struct class_1466d7400 *a1, void *a2, void *a3, uint8_t a4)
{
    v256_t v1;
    void *v2, *v6, *v54;
    uint128_t v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v44, v45, v46, v47, v48, v49;
    float v36, v37, v38, v39, v40, v41, v42, v43;
    uint32_t v50, v52, v53;
    bool v51;
    uint128_t local_e8;
    uint8_t local_d8[12];

    v1 = *(v256_u *)a3;
    v2 = ((char *)(a2)) + 32;
    *(v256_u *)v2 = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)a2 = v1;
    sub_144f7ac60(local_d8);
    v3 = *(uint32_u *)local_d8;
    v4 = *(uint128_t *)a2;
    v5 = *(uint32_u *)&local_d8[4];
    v6 = ((char *)(a2)) + 16;
    v7 = *(uint128_t *)v6;
    v8 = *(uint32_u *)&local_d8[8];
    v9 = *(uint128_t *)v2;
    v10 = v_fmuladd32x4(v9, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v4, v_shuffle32x4(v3, v3, 0, 0, 0, 0))));
    sub_144f7ac60(&local_e8);
    v11 = local_e8;
    v12 = v_shuffle32x4(v_fmul32x4(v11, v10), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v14, u128(0x358637bd358637bd, 0x358637bd358637bd));
    if ((v_fcmp_ugt32x4(v15, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v16 = v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v17 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16);
        v18 = rsqrtps(v17);
        v19 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v17, v_fmul32x4(v18, v18)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17);
        v20 = v_fmul32x4(v14, v14);
        v21 = v_fmuladd32x4(v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v20, v20), v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v22 = v_fcmp_olt32x4(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
        v23 = (uint32_t)v22;
        v24 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v16), v_select32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v11);
        v25 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v24, v24, 1, 2, 4, 7)), v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_shuffle32x4(v10, v10, 1, 2, 4, 7)));
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v30 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v15)), 0, 32) & v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v14, v_fmuladd32x4(v_fneg32x4(v19), v21, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v19, v21)));
        v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
        v32 = v_shuffle32x4(v31, v31, 1, 1, 3, 3);
        v33 = v_shuffle64x2(v31, v31, 1, 2);
        v34 = cosf(v30);
        v35 = sinf(v30);
        v36 = 1.0f - as_f32((uint32_t)v34);
        v37 = as_f32((uint32_t)v31) * v36;
        v38 = as_f32((uint32_t)v33) * as_f32((uint32_t)v35);
        v39 = as_f32((uint32_t)v32) * v37;
        v40 = as_f32((uint32_t)v33) * v37;
        v41 = as_f32((uint32_t)v33) * (as_f32((uint32_t)v32) * v36);
        v42 = as_f32((uint32_t)v32) * as_f32((uint32_t)v35);
        v43 = as_f32((uint32_t)v31) * as_f32((uint32_t)v35);
        v44 = (uint32_t)v4;
        v45 = v_shuffle32x4(v_shuffle32x4(insert128(v31, as_u32(f32_fma(v36, as_f32((uint32_t)v31) * as_f32((uint32_t)v31), as_f32((uint32_t)v34))), 0, 32), insert128(v32, as_u32(v39 + v38), 0, 32), 0, 4, 2, 3), insert128(v33, as_u32(v40 - v42), 0, 32), 0, 1, 4, 3);
        v46 = v_shuffle32x4(v_shuffle32x4(insert128(v32, as_u32(v39 - v38), 0, 32), insert128(v32, as_u32(f32_fma(v36, as_f32((uint32_t)v32) * as_f32((uint32_t)v32), as_f32((uint32_t)v34))), 0, 32), 0, 4, 2, 3), insert128(v33, as_u32(v41 + v43), 0, 32), 0, 1, 4, 3);
        v47 = v_shuffle32x4(v_shuffle32x4(insert128(v33, as_u32(v40 + v42), 0, 32), insert128(v33, as_u32(v41 - v43), 0, 32), 0, 4, 2, 3), insert128(v33, as_u32(f32_fma(v36, as_f32((uint32_t)v33) * as_f32((uint32_t)v33), as_f32((uint32_t)v34))), 0, 32), 0, 1, 4, 3);
        v48 = (uint32_t)v7;
        v4 = v_fmuladd32x4(v47, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmul32x4(v45, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
        v49 = (uint32_t)v9;
        *(uint128_t *)a2 = v4;
        v7 = v_fmuladd32x4(v47, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v45, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
        *(uint128_t *)v6 = v7;
        *(uint128_t *)v2 = v_fmuladd32x4(v47, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v46, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v45, v_shuffle32x4(v49, v49, 0, 0, 0, 0))));
    }
    v50 = (uint32_t)sub_142d6e690(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 1888)));
    v51 = v50 == 2;
    if (v51) {
        if (v50 != 2) {
            v52 = 0;
            v53 = 0x3f333333;
        } else {
            v53 = 0x3f333333;
            v52 = 0x3e99999a;
        }
    } else if (v51) {
        v53 = 0;
        v52 = 0x3e99999a;
    } else {
        v52 = 0;
        v53 = 0;
    }
    if (a4 != 0) {
        v52 = v52 | 0x80000000;
    }
    v54 = ((char *)(a2)) + 48;
    *(uint128_t *)v54 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v52, (uint128_t)v52, 0, 0, 0, 0), v4, v_fmuladd32x4(v_shuffle32x4((uint128_t)v53, (uint128_t)v53, 0, 0, 0, 0), v7, *(uint128_u *)v54));
    return;
}

void sub_144b1ab20(uint32_t a1, void *a2, void *a3, struct s_144b1ab20_3 *a4, uint32_t a5)
{
    struct s_144b1ab20_32 *v1;
    float v2, v5, v7, v39, v40, v41, v42, v43, v44;
    uint32_t v3;
    struct s_144b1ab20_33 *v4;
    struct s_144b1ab20_35 *v6;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    uint128_t local_d8;
    uint8_t local_c8[12];

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = as_f32(a5);
    v3 = a1 & 0x1ffff;
    v4 = (struct s_144b1ab20_33 *)sub_144e63d10(*(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * v3 + 156));
    if (v4 == NULL) {
        v5 = 0.0f;
    } else {
        v5 = *(float_u *)(v4->f0x928_64 + 40);
    }
    v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_d8 = *(uint128_t *)(v6->f0x0_64 + v3 * v6->f0x8_32 + 112);
    sub_144dc3790(&local_d8, local_c8);
    v7 = *(float_u *)&local_c8[8] - f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5);
    v8 = *(uint128_t *)(((char *)((void *)a4)) + 32);
    v9 = *(uint128_t *)(((char *)((void *)a4)) + 16);
    v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v8);
    v15 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
    v16 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v17 = (uint32_t)v14;
    v18 = v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_fmul32x4(v15, v_shuffle32x4(v9, v9, 1, 2, 4, 7)));
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_fmul32x4(v18, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22));
    v24 = v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v16, v_shuffle32x4(v23, v23, 2, 0, 5, 7)));
    v25 = v_shuffle32x4(v23, v23, 2, 2, 6, 6);
    v26 = rcpps(v25);
    v27 = v_fmuladd32x4(v_fmuladd32x4(v25, v26, u128(0xbf800000bf800000, 0xbf800000bf800000)), v26, v_fneg32x4(v26));
    v28 = (uint32_t)v24;
    v29 = v_fmuladd32x4(v_fneg32x4(v23), v23, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v30 = rsqrtps(v29);
    v31 = v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v32 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v31), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v31));
    v33 = v_select32x4(v32, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29), v14, 1, 3), v_shuffle64x2(v14, v23, 1, 2), 2, 0, 6, 4), v_fmul32x4(v27, v_shuffle32x4(v17, v17, 0, 0, 0, 0)));
    v34 = v_select32x4(v32, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v24, v23, 1, 3), v23, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v27));
    v35 = rcpps(v33);
    v36 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35), v34);
    v37 = rcpps(v36);
    v38 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v39 = as_f32((uint32_t)v_select32x4(v38, v_fmuladd32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v37, v_fneg32x4(v37)), v36));
    v40 = v39 * v39;
    v41 = v40 * v40;
    v42 = f32_fma(v41 * v41 * v39, f32_fma(v40, f32_fma(v40, f32_fma(v40, f32_fma(v40, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v40 * v39, f32_fma(v40, f32_fma(v40, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v38 & (((uint32_t)v36 & 0x80000000) | 0x3fc90fdb)) + v39));
    v43 = as_f32((uint32_t)as_u128(cosf(v_select32x4(insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v34)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v42 + as_f32((uint32_t)v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v42), 0, 32))))));
    v44 = a4->f0x38_f32;
    *(uint128_t *)a2 = v_shuffle32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), insert128(0xbfc00000, as_u32(-1.5f - v44 + f32_min_x86(v7, v44 - as_f32((uint32_t)v_select32x4(insert128(0x34000000, (uint32_t)-(int32_t)(1.1920929e-7f < v43), 0, 32), (uint128_t)as_u32(v2 / v43), (uint128_t)as_u32(v2))))), 0, 32), 0, 1, 4, 3);
    *(uint64_u *)a3 = 0x3a83126f3a83126f;
    *(uint64_u *)(((char *)(a3)) + 8) = 0x3a83126f00000000;
    return;
}

int8_t sub_144b1af30(struct class_1466d7400 *a1, struct s_144b1af30_1 *a2)
{
    uint64_t v1, v3;
    struct s_144b1af30_32 *v2;
    uint128_t v4, v5, v6, v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x6bc_32 != 3) {
        v1 = sub_1401ef030(a2->f0x9c_32, 0, 0);
        local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_48, &local_28);
        v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v3 = (a1->f0x510_32 & 0x1ffff) * v2->f0x8_32;
        local_58 = *(uint128_t *)(v2->f0x0_64 + v3 + 112);
        sub_144dc3790(&local_58, &local_38);
        v4 = v_fsub32x4(local_28, local_38);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if ((uint8_t)v1 != 0) {
            v3 = (v3 & 0xffffffffffffff00) | 1;
            if (*(float_u *)&g_14a94f904 > as_f32((uint32_t)v7)) {
                return v3;
            }
        }
        v3 = (v3 & 0xffffffffffffff00) | ((*(float_u *)&g_14a94f900 > as_f32((uint32_t)v7)) & ~(uint8_t)v1);
    } else {
        v3 = 0;
    }
    return v3;
}

uint64_t sub_144b1b000(struct s_144b1b000_0 *a1)
{
    struct s_144b1b000_32 *v1;
    void *v2;
    uint64_t v3, v9, v12;
    v256_t v4;
    uint128_t v5, v6;
    struct s_144b1b000_33 *v7;
    struct s_144b1b000_34 *v8;
    struct s_144b1b000_35 *v10;
    struct s_144b1b000_36 *v11;
    uint8_t local_80[20];
    uint8_t local_68[64];

    v1 = (struct s_144b1b000_32 *)a1->f0x0_64;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    v2 = ((char *)((void *)v1)) + 1792;
    if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x75c_8) == 0) {
        sub_14415a860(((struct s_14415a860_0 *)(v2)), 64);
    }
    *(uint32_u *)&local_80[16] = 0;
    sub_144b1b170(v1, ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_140003340_34 *)(local_80)));
    v3 = ((uint64_t)(sub_145478e80(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, 0)));
    v4 = *(v256_u *)(v3 + 64);
    *(v256_u *)&local_68[16] = *(v256_u *)(v3 + 80);
    *(v256_u *)local_68 = v4;
    v5 = *(uint128_t *)(v3 + 112);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_68[48] = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    sub_14415a940(((struct s_14415a860_0 *)(v2)), a1->f0x8_32, ((struct s_140c91f00_32 *)(local_80)), ((struct s_140050480_35 *)(local_68)));
    v7 = (struct s_144b1b000_33 *)a1->f0x10_64;
    v8 = (struct s_144b1b000_34 *)sub_144f01260(v7->f0x9c_32);
    if (v8 != NULL) {
        v9 = sub_14415a8f0(((struct s_14415a860_0 *)(v2)), v7);
        sub_14399b2f0((uint16_t)v8->f0x10_32, v1->f0x758_32, (uint8_t)v9);
    }
    v10 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v11 = (struct s_144b1b000_36 *)sub_144f01260(*(uint32_u *)(v10->f0x0_64 + (v1->f0x510_32 & 0x1ffff) * v10->f0x8_32 + 156));
    if (__builtin_expect(!!(v11 != NULL), 1)) {
        v12 = sub_14415a8f0(((struct s_14415a860_0 *)(v2)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
        v11 = (struct s_144b1b000_36 *)sub_14399b2f0((uint16_t)v11->f0x10_32, v1->f0x758_32, (uint8_t)v12);
    }
    return (uint64_t)v11;
}

uint64_t sub_144b1b150(void *a1)
{
    struct s_144b1b150_32 *v1;

    v1 = ((struct s_140502f70_0 *)(*(ptr_u *)a1));
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    return sub_14415a8c0(((struct s_14402e340_39 *)(((char *)((void *)v1)) + 1792)));
}

void sub_144b1b170(struct s_144b1b170_0 *a1, struct s_145478e80_0 *a2, struct s_144b1b170_2 *a3)
{
    uint64_t v1, v9;
    int32_t v2;
    void *v3;
    uint32_t v4, v7, v8;
    struct s_145478e80_0 *v5;
    struct s_144b1b170_32 *v6;

    v1 = ((uint64_t)(sub_145478e80(a2, 0, 0)));
    v2 = a3->f0x10_32;
    a3->f0x10_32 = v2 + 1;
    v3 = ((char *)((void *)a3)) + ((int64_t)v2 << 3);
    *(uint64_u *)v3 = v1;
    v4 = a1->f0x510_32;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v4 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = NULL;
        } else {
            v5 = (struct s_145478e80_0 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
        }
    }
    v9 = ((uint64_t)(sub_145478e80(v5, 0, 0)));
    a3->f0x10_32 = v2 + 2;
    *(uint64_u *)(((char *)(v3)) + 8) = v9;
    return;
}

uint64_t sub_144b1b210(struct class_1466d7400 *a1, uint64_t a2, uint8_t a3)
{
    int32_t v1, v3, v4, v5;
    struct s_144b1b210_32 *v2;
    void *v6, *v10;
    uint64_t v7;
    struct s_144b1b210_33 *v8;
    struct s_144b1b210_34 *v9;
    uint8_t v11;
    uint8_t local_81;
    uint8_t local_80[32];
    uint8_t local_60[40];

    v1 = a1->f0x510_32;
    if (v1 == 0x1ffff) {
        return v1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return v1;
    }
    v5 = v1 & 0xfffe0000;
    if ((v4 & 0x7fe0000) != v5) {
        return v5;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return v5;
    }
    v7 = sub_144e238f0(*(uint32_u *)(((char *)(v6)) + v2->f0x8_32 * v3 + 156));
    if ((uint8_t)v7 == 0) {
        v8 = (struct s_144b1b210_33 *)v7;
    } else {
        v8 = (struct s_144b1b210_33 *)sub_144da6540(*(uint32_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 156));
        if (v8 != NULL) {
            v9 = (struct s_144b1b210_34 *)v8->f0x10c0_64;
            if (v9 != NULL) {
                v10 = ((char *)((void *)v9)) + 32;
                v8 = (struct s_144b1b210_33 *)sub_144b1b400(a2, ((struct s_144b1b400_1 *)(v10)), &local_81);
                if ((uint8_t)(uint64_t)v8 != 0) {
                    if ((int8_t)a1->f0x533_8 <= -1) {
                        v9->f0x6b9_8 = 1;
                    }
                    *(uint64_u *)local_60 = a2;
                    v11 = local_81;
                    *(ptr_u *)&local_60[8] = v9;
                    *(ptr_u *)&local_60[16] = v10;
                    *(ptr_u *)&local_80[8] = (void *)sub_144b1b440;
                    *(ptr_u *)local_80 = local_60;
                    *(ptr_u *)&local_80[16] = (void *)sub_1422e66b0;
                    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
                    *(uint8_t *)&local_60[24] = v11;
                    *(ptr_u *)&local_60[32] = a1;
                    v8 = (struct s_144b1b210_33 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_80)));
                }
            }
        }
    }
    if (a3 != 0) {
        *(ptr_u *)local_60 = local_80;
        *(ptr_u *)&local_60[8] = (void *)sub_144b1b520;
        *(uint64_u *)local_80 = a2;
        *(uint8_t *)&local_80[8] = v7;
        *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        v8 = (struct s_144b1b210_33 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
    }
    return (uint64_t)v8;
}

int8_t sub_144b1b390(struct class_1466d7400 *a1, uint64_t a2, struct s_144b1b390_2 *a3)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;

    v1 = a2 == 0;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (((a3 == NULL) | v1) != 0) {
        return 0;
    }
    if (a3->f0xc_8 == 1 && a3->f0x0_64 != 0) {
        v2 = sub_140f1b0f0(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 1888)));
        if ((uint32_t)v2 != 2) {
            return 0;
        }
    }
    if (__builtin_expect(!!(a3->f0x161_8 == 1 && a3->f0x140_64 == a2), 0)) {
        return 1;
    }
    return 0;
}

int8_t sub_144b1b400(uint64_t a1, struct s_144b1b400_1 *a2, void *a3)
{
    uint8_t v1;

    *(uint8_t *)a3 = 0;
    if (__builtin_expect(!!(a2->f0xc_8 == 1 && a2->f0x0_64 == a1), 0)) {
        return 0;
    }
    v1 = 1;
    if (a2->f0x161_8 == 1 && a2->f0x148_8 == 1) {
        v1 = a2->f0x140_64 == a1;
    }
    *(uint8_t *)a3 = v1;
    return v1;
}

__regs_t sub_144b1b440(struct s_144b1b440_0 *a1)
{
    struct s_144b1b440_32 *v1;
    struct s_144b1b440_33 *v2;
    struct s_144b1b440_34 *v3;
    uint128_t v4;
    struct s_144b1b440_36 *v5;
    struct s_144b1b440_35 *v6;
    struct s_1418d2cc0_0 *v7;
    uint32_t local_1c;

    v1 = (struct s_144b1b440_32 *)a1->f0x10_64;
    v2 = (struct s_144b1b440_33 *)a1->f0x20_64;
    if (v1->f0xc_8 == 0) {
        local_1c = v2->f0x760_32;
        sub_142837f30(((struct s_142837830_0 *)(v1)), &local_1c);
    }
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    ((uint64_t (*)(FD_ANYARGS))sub_1440f8080)(a1->f0x8_64, *(uint32_u *)(v3->f0x0_64 + (v2->f0x510_32 & 0x1ffff) * v3->f0x8_32 + 156), a1->f0x0_64, a1->f0x18_8,   &v4);
    v5 = (struct s_144b1b440_36 *)sub_142d6e9f0(((void *)(a1->f0x10_64 + 1584)));
    if ((uint8_t)(uint64_t)v5 == 0) {
        return __regs(  (uint64_t)v5,   v4);
    }
    v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v5 = (struct s_144b1b440_36 *)sub_144d9f7c0(*(uint32_u *)(v6->f0x0_64 + (v2->f0x510_32 & 0x1ffff) * v6->f0x8_32 + 156));
    if (v5 != NULL) {
        v7 = (struct s_1418d2cc0_0 *)v5->f0x1db8_64;
        v5 = (struct s_144b1b440_36 *)sub_143c96300(v7);
        if ((uint8_t)(uint64_t)v5 != 0) {
            v5 = (struct s_144b1b440_36 *)sub_1418d2cc0(v7, ((void *)(a1->f0x0_64)), 1);
            if ((uint8_t)(uint64_t)v5 != 0) {
                return __tailcall(sub_143c962f0(v7));
            }
        }
    }
    return __regs(  (uint64_t)v5,   v4);
}

void sub_144b1b520(struct s_144b1b520_0 *a1)
{
    sub_142837930(((struct s_1400016d0_33 *)(a1->f0x0_64)), a1->f0x8_8); return;
}

void sub_144b1b530(struct class_1466d7400 *a1)
{
    int64_t v1, v3, v8;
    uint8_t v2;
    uint32_t v4, v6, v7;
    struct s_144b1b530_32 *v5;

    a1->f0x850_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 2144) = 0;
    a1->f0x86d_64 = 0;
    v1 = a1->f0x10_64;
    sub_144b1b210(a1, v1, 1);
    if ((uint8_t)sub_144b34770(a1) != 0) {
        return;
    }
    v2 = a1->f0x530_64;
    if ((v2 & 2) != 0) {
        v3 = 3;
    } else if ((v2 & 4) != 0) {
        v3 = 4 - (uint32_t)(uint8_t)sub_144b2d0d0(((void *)(a1->f0x10_64)), a1->f0x510_32);
    } else {
        v3 = (uint32_t)(uint8_t)((int32_t (*)(FD_ANYARGS))sub_144b2cc10)(a1, 3)   + 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
    if ((a1->f0x532_8 & 0x10) == 0) {
        return;
    }
    v4 = a1->f0x510_32;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) == 0) {
            if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                v8 = v6 * v5->f0x8_32 + v5->f0x0_64;
                sub_143545f00(v1, v8); return;
            }
        }
    }
    v8 = 0;
    sub_143545f00(v1, v8); return;
}

void sub_144b1b630(struct class_1466d7400 *a1)
{
    struct s_144b1b630_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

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
            ((struct class_14651ad40 *)((struct class_14651ad40 *)v10))->ctor(((struct s_14040bfb0_1 *)(&g_14a954e40)), a1->f0x554_32, 1, 0x3f000000, 1, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144b1b700(struct class_1466d7400 *a1)
{
    if (a1->f0xd4_f32 >= 1.0f) {
        sub_144b34680(a1);
    }
    if ((uint8_t)sub_144b2cc10(a1) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
}

void sub_144b1b750(struct class_1466d7400 *a1)
{
    struct s_144b1b750_32 *v1;
    struct s_144b1b750_33 *v2;
    uint128_t v3, v8, v9, v19, v20, v21, v22, v24, v25, v37, v39, v40, v41, v42, v43, v46, v47, v56, v57,
        v58, v59;
    struct s_14529f360_0 *v4;
    float v5, v10, v26, v44, v45;
    void *v6, *v13, *v16, *v18, *v35, *v54, *v55;
    struct s_144b1b750_36 *v7;
    uint64_t v11, v14, v15, v33, v34, v48, v53;
    uint16_t v12, v32;
    struct s_1450cb0e0_0 *v17;
    struct s_144b1b750_37 *v23;
    uint32_t v27, v30, v31;
    struct s_145224ba0_1 *v28;
    struct s_144b1b750_38 *v29;
    struct s_1450cb0e0_0 *v36;
    struct s_144b1b750_34 *v38;
    struct s_1450cb0e0_0 *v49;
    struct s_1450cb0e0_0 *v50;
    struct s_1450cb0e0_0 *v51;
    struct s_1450cb0e0_0 *v52;
    struct s_144b1b750_35 *v60;
    uint128_t local_998;
    uint128_t local_988;
    uint128_t local_978;
    uint128_t local_968;
    uint128_t local_958;
    uint128_t local_948;
    uint128_t local_938;
    uint128_t local_928;
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint8_t local_8e8[144];
    uint8_t local_858[16];
    uint8_t local_668[20];
    uint8_t local_648[408];
    uint64_t local_4a8;
    uint8_t local_4a0[20];
    uint8_t local_3c8[16];
    uint8_t local_1d8[20];
    uint8_t local_1b8[232];
    uint64_t local_b8;
    uint64_t local_b0;

    if (__builtin_expect(!!((a1->f0x530_8 & 2) == 0), 0)) {
        return;
    }
    v1 = (struct s_144b1b750_32 *)a1->f0x10_64;
    v2 = (struct s_144b1b750_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(v1,   &v3);
    a1->f0xa24_32 = v3;
    v4 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v4 != NULL) {
        local_938 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_938, &local_998);
        v5 = *(float_u *)(g_14615dee0 + ((uint64_t)!((a1->f0x530_32 >> 8) & 1) << 2));
        if ((uint8_t)sub_144b247f0(a1) != 0) {
            v6 = ((char *)((void *)a1)) + 1104;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v6)) & 7) != 0) {
                v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                local_948 = *(uint128_t *)(v7->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v7->f0x8_32 + 112);
                sub_144dc3790(&local_948, local_858);
                v8 = v_fsub32x4(*(uint128_t *)local_858, local_998);
                v9 = atan2f(v8 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v8, v8, 1, 1, 3, 3));
                local_8f8 = *(uint128_t *)v6;
                v10 = f32_min_x86(v5, f32_max_x86(0.2f, a1->f0x464_f32));
                *(float_u *)local_3c8 = v10;
                *(uint64_u *)&local_3c8[8] = 0x500000000;
                sub_1409c7a60(((struct s_140341340_1 *)(local_3c8)), v10);
                *(uint32_u *)&local_3c8[4] = 0x3f000000;
                ((struct class_1466e1680 *)((struct class_1466e1680 *)local_858))->ctor(((struct s_140007b80_0 *)(local_3c8)), &local_8f8);
                *(uint32_u *)&local_668[16] = 0x471c4000;
                sub_1411f2c10(((struct class_1464029b0 *)(local_648)));
                v11 = *(uint64_u *)&g_14a955128;
                *(uint8_t *)&local_648[112] = 0;
                *(uint64_u *)&local_648[136] = v11;
                *(uint64_u *)&local_648[120] = 0;
                *(uint32_u *)&local_648[160] = 0xbf800000;
                *(uint32_u *)&local_648[152] = 0;
                *(uint8_t *)&local_648[176] = 0;
                *(uint8_t *)&local_648[192] = 0;
                sub_14087ac80(((struct class_1466e16d8 *)(local_668)), 1);
                sub_1411f2b40(((struct class_1466e16d8 *)(local_668)), v9);
                *(uint32_u *)&local_648[228] = 0x3e19999a;
                *(ptr_u *)&local_648[400] = (void *)sub_144b24890;
                ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->ctor(((struct s_1403f7a80_1 *)(local_858)));
                sub_140f20540(v4, ((struct class_1461bf888 *)(local_8e8)), ((struct class_14641c458 *)(local_3c8)));
                sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1976)), ((struct class_1461bf888 *)(local_8e8)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->dtor();
                *(ptr_u *)local_858 = (void *)&g_1466e1680;
                v12 = *(uint16_u *)&local_4a0[18];
                if (v12 == 0) goto L_b40;
                v13 = *(ptr_u *)&local_4a0[8];
                v14 = (uint32_t)v12 << 3;
                v15 = 0;
                do {
                    v16 = ((char *)(v13)) + v15;
                    v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)v16));
                    if (v17 != NULL) {
                        sub_1450cb0e0(v17, v16);
                    }
                    v15 = v15 + 8;
                    *(uint64_u *)v16 = 0;
                } while (v14 != v15);
                goto L_b38;
            }
        }
        if (a1->f0x4f0_8 == 1 && a1->f0x4f4_32 != -1) {
            v18 = ((char *)((void *)a1)) + 1248;
            v19 = *(uint128_t *)v18;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) != 0) {
                v20 = v_fsub32x4(v19, local_998);
                v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > 4.0f) {
                    v23 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)((a1->f0x510_32 & 0x1ffff) * v23->f0x8_32 + v23->f0x0_64, 0,   &v24);
                    ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)(v1, 0,   &v25);
                    local_908 = *(uint128_t *)v18;
                    v26 = f32_min_x86(v5, f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)v25), as_f32((uint32_t)v24))));
                    *(float_u *)local_3c8 = v26;
                    *(uint64_u *)&local_3c8[8] = 0x500000000;
                    sub_1409c7a60(((struct s_140341340_1 *)(local_3c8)), v26);
                    *(uint32_u *)&local_3c8[4] = 0x3f000000;
                    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_858))->ctor(((struct s_140007b80_0 *)(local_3c8)), &local_908);
                    v27 = a1->f0x510_32;
                    if (v27 == 0x1ffff) {
                        v28 = NULL;
                    } else {
                        v29 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v30 = v27 & 0x1ffff;
                        v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
                        if ((~v31 & v29->f0x30_32) != 0 || (v31 & 0x7fe0000) != (v27 & 0xfffe0000)) {
                            v28 = NULL;
                        } else {
                            v28 = (struct s_145224ba0_1 *)(v30 * v29->f0x8_32 + v29->f0x0_64);
                        }
                    }
                    sub_1458ec230(((struct s_14040bf10_0 *)(local_858)), v28);
                    *(uint32_u *)&local_648[228] = 0x3e19999a;
                    sub_1405c23b0(((struct s_1405c23b0_0 *)(local_858)), 0x95d001a3);
                    ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->ctor(((struct s_1403f7a80_1 *)(local_858)));
                    sub_140f20540(v4, ((struct class_1461bf888 *)(local_8e8)), ((struct class_14641c458 *)(local_3c8)));
                    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1976)), ((struct class_1461bf888 *)(local_8e8)));
                    ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->dtor();
                    *(ptr_u *)local_858 = (void *)&g_1466e1680;
                    v32 = *(uint16_u *)&local_4a0[18];
                    if (v32 == 0) goto L_b40;
                    v13 = *(ptr_u *)&local_4a0[8];
                    v33 = (uint32_t)v32 << 3;
                    v34 = 0;
                    do {
                        v35 = ((char *)(v13)) + v34;
                        v36 = ((struct s_1400016d0_33 *)(*(ptr_u *)v35));
                        if (v36 != NULL) {
                            sub_1450cb0e0(v36, v35);
                        }
                        v34 = v34 + 8;
                        *(uint64_u *)v35 = 0;
                    } while (v33 != v34);
                    goto L_b38;
                }
            }
        }
        if ((uint8_t)sub_144eea730(v2, 1, 0) != 0) {
            ((struct class_14641c458 *)((struct class_14641c458 *)local_858))->ctor_4(6, 500, 0);
            sub_140f20540(v4, ((struct class_1461bf888 *)(local_3c8)), ((struct class_14641c458 *)(local_858)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1976)), ((struct class_1461bf888 *)(local_3c8)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_858))->dtor();
            goto L_144b1bb08;
        }
        v37 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v38 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v39 = local_998;
        v40 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = rsqrtps(v42);
        v44 = f32_max_x86(0.101f, v2->f0x14a0_f32);
        local_958 = *(uint128_t *)(v38->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v38->f0x8_32 + 112);
        v45 = f32_min_x86(v5, v44);
        sub_144dc3790(&local_958, local_858);
        v46 = v_fsub32x4(*(uint128_t *)local_858, v39);
        v47 = atan2f(v46 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v46, v46, 1, 1, 3, 3));
        *(float_u *)local_858 = v45;
        local_918 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v_fmul32x4(v37, u128(0x3eb333333eb33333, 0x3eb333333eb33333)), v39);
        *(uint64_u *)&local_858[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_858)), v45);
        *(uint32_u *)&local_858[4] = 0x3f000000;
        ((struct class_1466e5460 *)((struct class_1466e5460 *)local_3c8))->ctor(((struct s_140007b80_0 *)(local_858)), &local_918);
        *(uint32_u *)&local_1d8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_1b8)));
        *(uint8_t *)&local_1b8[112] = 0;
        v48 = *(uint64_u *)&g_14a955128;
        *(uint64_u *)&local_1b8[136] = v48;
        *(uint64_u *)&local_1b8[120] = 0;
        *(uint32_u *)&local_1b8[160] = 0xbf800000;
        *(uint32_u *)&local_1b8[152] = 0;
        *(uint8_t *)&local_1b8[176] = 0;
        *(uint8_t *)&local_1b8[192] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_1d8)), 1);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_1d8)), v47);
        *(uint32_u *)&local_1b8[228] = 0x3e19999a;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_858))->ctor_9(((struct s_1411f3b50_1 *)(local_3c8)));
        sub_140f20540(v4, ((struct class_1461bf888 *)(local_8e8)), ((struct class_14641c458 *)(local_858)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1976)), ((struct class_1461bf888 *)(local_8e8)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_858))->dtor();
        *(ptr_u *)local_3c8 = (void *)&g_1466e5460;
        v49 = (struct s_1450cb0e0_0 *)local_b0;
        if (v49 != NULL) {
            sub_1450cb0e0(v49, &local_b0);
        }
        local_b0 = 0;
        v50 = (struct s_1450cb0e0_0 *)local_b8;
        if (v50 == NULL) goto L_144b1bb08;
        sub_1450cb0e0(v50, &local_b8);
        goto L_144b1bb08;
    L_b38:
        if (v13 != NULL) {
            sub_144d9c130(((uint64_t)(v13)));
        }
    L_b40:
        v51 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_4a0));
        if (v51 != NULL) {
            sub_1450cb0e0(v51, local_4a0);
        }
        *(uint64_u *)local_4a0 = 0;
        v52 = (struct s_1450cb0e0_0 *)local_4a8;
        if (v52 == NULL) {
            return;
        }
        sub_1450cb0e0(v52, &local_4a8);
        return;
    }
L_144b1bb08:
    if ((uint8_t)sub_144b247f0(a1) == 0) {
        return;
    }
    v53 = ((uint64_t)(sub_1407ba8d0(v1->f0x9c_32)));
    if (v53 == 0) {
        return;
    }
    v54 = ((char *)((void *)v1)) + 112;
    v55 = (void *)(v53 + 2272);
    local_968 = *(uint128_t *)v54;
    v56 = *(uint128_t *)v55;
    sub_144dc3790(&local_968, &local_988);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v56, 0)) & 7) != 0) {
        v57 = v_fsub32x4(local_988, v56);
        v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))) >= 4.0f)) {
            return;
        }
    }
    v60 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if ((uint8_t)sub_142d572b0(v1, ((struct s_14003d350_38 *)((a1->f0x510_32 & 0x1ffff) * v60->f0x8_32 + v60->f0x0_64)), a1->f0x468_32, 0) != 0) {
        local_978 = *(uint128_t *)v54;
        sub_144dc3790(&local_978, &local_928);
        *(uint128_t *)v55 = local_928;
    }
    a1->f0x6b4_32 = a1->f0x468_32;
    return;
}

void sub_144b1c020(struct class_1466d7400 *a1)
{
    uint8_t v1;
    struct s_144b1c020_32 *v2, *v21;
    struct s_144b1c020_34 *v3;
    int32_t v4;
    uint64_t v5, v7, v8, v9, v10, v13, v29;
    struct s_144b1c020_35 *v6;
    bool v11;
    uint32_t v12, v16, v19, v20, v24, v27, v28, v30;
    void *v14, *v15, *v23, *v32, *v34;
    struct s_145224ba0_1 *v17;
    struct s_144b1c020_36 *v18;
    struct s_14529f360_0 *v22;
    struct s_145224ba0_1 *v25;
    struct s_144b1c020_33 *v26;
    struct s_144b1c020_37 *v31;
    struct s_144b1c020_38 *v33;
    uint128_t v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    uint128_t local_548;
    uint128_t local_538;
    uint128_t local_528;
    uint8_t local_518[20];
    uint8_t local_4f8[164];
    uint8_t local_448[144];
    uint128_t local_3b8;

    v1 = a1->f0x530_64;
    if ((v1 & 1) != 0) {
        if ((uint8_t)sub_144b2cc10(a1) == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        } else {
            v2 = (struct s_144b1c020_32 *)a1->f0x10_64;
            if (v2 != NULL) {
                v3 = (struct s_144b1c020_34 *)sub_144da10f0(v2->f0x9c_32);
                if ((v3->f0x3c3_8 & 1) != 0) {
                    v4 = v3->f0x3b8_32;
                    if (__builtin_expect(!!(v4 >= 1), 0)) {
                        v5 = 0;
                        for (;;) {
                            if ((uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v5 << 2) + 850) << 16 == 0xd80000) break;
                            v5 = v5 + 1;
                            if ((uint64_t)v4 == v5) goto L_b13;
                        }
                        if (sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 216) != 0) goto L_b50;
                    }
                }
            L_b13:
                if (__builtin_expect(!!((uint8_t)sub_144b32880(v2, a1->f0x510_32) != 0), 0)) {
                    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v7 = v6->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v7 == 0x1fffe) break;
                        v8 = (uint64_t)(uint32_t)v7 << 2;
                        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
                        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
                        v11 = v7 == v10;
                        if (__builtin_expect(!!(v7 == v10), 0)) {
                            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                            v13 = v6->f0x28_64 + v8;
                            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
                            v14 = (void *)v6->f0x0_64;
                            if (v14 == NULL) break;
                            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
                            if (v6->f0x18_64 != 0) {
                                sub_14004c030(v6, v15);
                            }
                            v16 = a1->f0x510_32;
                            if (v16 == 0x1ffff) {
                                v17 = NULL;
                            } else {
                                v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                v19 = v16 & 0x1ffff;
                                v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
                                if ((~v20 & v18->f0x30_32) != 0) {
                                    v17 = NULL;
                                } else if ((v20 & 0x7fe0000) != (v16 & 0xfffe0000)) {
                                    v17 = NULL;
                                } else {
                                    v17 = (struct s_145224ba0_1 *)(v19 * v18->f0x8_32 + v18->f0x0_64);
                                }
                            }
                            ((struct class_1466d9f80 *)((struct class_1466d9f80 *)v15))->ctor_2(v17, 0.0, 0, 0);
                            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v15)), 0);
                            goto L_b50;
                        }
                        v7 = v11 ? v7 : v10;
                    }
                    __trap("bp");
                }
            }
        }
    } else if ((v1 & 2) != 0) {
        v21 = (struct s_144b1c020_32 *)a1->f0x10_64;
        v22 = (struct s_14529f360_0 *)sub_144dd79f0(v21->f0x9c_32);
        if (v22 != NULL) {
            v23 = ((char *)((void *)a1)) + 1976;
            if ((uint8_t)sub_1407fb410(v22, ((struct class_1461bf888 *)(v23))) != 0) {
                if ((uint8_t)sub_1451565c0(a1->f0x7f8_32, a1->f0x810_32) != 0) {
                    if ((uint32_t)sub_141059680(v22, ((struct class_1461bf888 *)(v23))) == 2) goto L_b35;
                }
                v24 = a1->f0x510_32;
                if (v24 == 0x1ffff) {
                    v25 = NULL;
                } else {
                    v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v27 = v24 & 0x1ffff;
                    v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
                    if ((~v28 & v26->f0x30_32) != 0) {
                        v25 = NULL;
                    } else if ((v28 & 0x7fe0000) != (v24 & 0xfffe0000)) {
                        v25 = NULL;
                    } else {
                        v25 = (struct s_145224ba0_1 *)(v27 * v26->f0x8_32 + v26->f0x0_64);
                    }
                }
                *(ptr_u *)local_518 = (void *)&g_1466e16e8;
                sub_14087ac50(((struct class_1464029b0 *)(local_4f8)));
                *(ptr_u *)local_518 = (void *)&g_1466e16e8;
                *(uint32_u *)&local_518[16] = 0x471c4000;
                sub_1411f2c10(((struct class_1464029b0 *)(local_4f8)));
                v29 = *(uint64_u *)&g_14a955128;
                *(uint8_t *)&local_4f8[112] = 0;
                *(uint64_u *)&local_4f8[136] = v29;
                *(uint64_u *)&local_4f8[120] = 0;
                *(uint32_u *)&local_4f8[160] = 0xbf800000;
                *(uint32_u *)&local_4f8[152] = 0;
                sub_14087ac80(((struct class_1466e16d8 *)(local_518)), 0);
                sub_141980e20(((struct class_1466e16d8 *)(local_518)), v25);
                sub_14087ac80(((struct class_1466e16d8 *)(local_518)), 0);
                ((struct class_14641c458 *)((struct class_14641c458 *)&local_3b8))->ctor_8(((struct s_140003340_34 *)(local_518)), 0xffffffff);
                sub_140f20540(v22, ((struct class_1461bf888 *)(local_448)), ((struct class_14641c458 *)(&local_3b8)));
                sub_140f20b70(((struct class_1461bf888 *)(v23)), ((struct class_1461bf888 *)(local_448)));
                ((struct class_14641c458 *)((struct class_14641c458 *)&local_3b8))->dtor();
            }
        }
    L_b35:
        sub_144b2b380(a1, v21);
        sub_144b2bd40(a1);
        sub_144b2c070(a1);
        if ((uint8_t)sub_144b2cc10(a1) == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
        }
        if ((uint8_t)sub_144b2d040(a1) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 25);
        }
        if (a1->f0x4f4_32 != -1 && a1->f0x4f0_8 == 1) {
            v30 = a1->f0x470_32;
            if (v30 != -1) {
                if (a1->f0xd4_f32 > 1.0f) {
                    v31 = (struct s_144b1c020_37 *)sub_144f1f810(v30);
                    if (v31 != NULL) {
                        v32 = (void *)v31->f0x18_64;
                        if (v32 != NULL) {
                            v33 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            local_538 = *(uint128_t *)(v33->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v33->f0x8_32 + 112);
                            sub_144dc3790(&local_538, &local_3b8);
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v32, 13))(v32, &local_3b8, local_518)   != 0) {
                                v34 = ((char *)((void *)a1)) + 1248;
                                v35 = *(uint128_t *)v34;
                                *(uint128_t *)v34 = *(uint128_t *)local_518;
                                v36 = v_fsub32x4(local_3b8, v35);
                                v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                                v40 = rsqrtps(v39);
                                v41 = v_fsub32x4(v35, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v39) & v_fmul32x4(v_fmul32x4(v36, u128(0x3ee666663ee66666, 0x3ee666663ee66666)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40)));
                                *(uint128_t *)v34 = v41;
                                local_548 = *(uint128_t *)(((char *)((void *)v21)) + 112);
                                sub_144dc3790(&local_548, &local_528);
                                v42 = v_fsub32x4(v41, local_528);
                                v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) > 12.25f) {
                                    a1->f0xc4_8 = a1->f0xc4_8 | 1;
                                    return;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b50:
    a1->f0x7b0_8 = (uint8_t)sub_144b264d0(a1);
    return;
}

void sub_144b1c5a0(struct class_1466d7400 *a1)
{
    sub_144b31df0(a1);
    sub_144b31f60(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64))); return;
}

void sub_144b1c5c0(struct class_1466d7400 *a1)
{
    struct s_144b1c5c0_33 *v1;
    uint32_t v2, v5, v8, v9;
    struct s_144b1c5c0_35 *v3;
    uint128_t v4;
    void *v6;
    struct s_144b1c5c0_38 *v7;
    struct s_144b14d70_2 *v10;

    v1 = (struct s_144b1c5c0_33 *)a1->f0x10_64;
    if (0.0f >= a1->f0xd4_f32) {
        *(uint8_t *)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98) = 1;
    }
    sub_144b32ad0(a1, v1);
    v2 = a1->f0x850_32;
    sub_144b32de0(a1);
    if ((uint8_t)sub_144b28280(a1, v1) != 0) {
        return;
    }
    if ((uint8_t)sub_144b33180(a1, v1) != 0) {
        return;
    }
    if ((uint8_t)sub_144b2a170(a1, v1, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v2 != 0)) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144b333e0(a1) == 0), 1)) {
        if ((uint8_t)sub_144b337c0(a1) == 0) {
            if ((uint8_t)sub_144b26940(a1) == 0) {
                if ((uint8_t)sub_144b268d0(((void *)(a1->f0x10_64)), a1->f0x510_32) == 0) goto L_b11;
            }
        }
    }
    if (*(uint8_t *)&g_14a9515a0 == 0) {
        v3 = (struct s_144b1c5c0_35 *)sub_145506990();
        if ((uint8_t)sub_1455069a0(v3->f0x10_32, ((void *)(v3->f0x18_64)), v1) == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 14); return;
        }
    }
L_b11:
    if ((uint8_t)sub_144b24f20(a1, v1, 0) != 0) {
        return;
    }
    if ((uint8_t)sub_144b17620(a1) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    v5 = a1->f0x510_32;
    v6 = ((char *)((void *)a1)) + 416;
    if (v5 != 0x1ffff) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v5 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) == 0) {
            if ((v9 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                v10 = (struct s_144b14d70_2 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
                sub_144b14d70(((struct s_144b14d70_0 *)(v6)), v1, v10, v4); return;
            }
        }
    }
    v10 = NULL;
    sub_144b14d70(((struct s_144b14d70_0 *)(v6)), v1, v10, v4); return;
}

void sub_144b1c780(struct class_1466d7400 *a1)
{
    sub_144b2a070(a1); return;
}

void sub_144b1c790(struct class_1466d7400 *a1)
{
    struct s_144b1c790_32 *v1;
    uint32_t v2, v17, v21, v24, v25;
    struct s_144b1c790_33 *v3;
    float v4;
    uint128_t v5, v6, v7;
    struct s_144b1c790_34 *v8;
    int32_t v9;
    uint64_t v10, v12, v13, v14, v15, v18;
    struct s_144b1c790_35 *v11;
    bool v16;
    void *v19, *v20;
    struct s_145224ba0_1 *v22;
    struct s_144b1c790_36 *v23;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_144b1c790_32 *)a1->f0x10_64;
    local_28 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_28, &local_48);
    v2 = a1->f0x510_32;
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_38 = *(uint128_t *)(v3->f0x0_64 + (v2 & 0x1ffff) * v3->f0x8_32 + 112);
    sub_144dc3790(&local_38, &local_58);
    if ((a1->f0x530_8 & 2) == 0) {
        v4 = *(float_u *)&g_14a94f8c8 * 1.5f;
    } else {
        v4 = *(float_u *)&g_14a94f8dc;
    }
    v5 = v_fsub32x4(local_48, local_58);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (!(v4 * v4 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))))) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    v8 = (struct s_144b1c790_34 *)sub_144da10f0(v1->f0x9c_32);
    if ((v8->f0x3c3_8 & 1) != 0) {
        v9 = v8->f0x3b8_32;
        if (v9 >= 1) {
            v10 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v8)) + (v10 << 2) + 850) << 16 == 0xd80000) break;
                v10 = v10 + 1;
                if ((uint64_t)v9 == v10) goto L_b6;
            }
            if (__builtin_expect(!!(sub_144f3ea40(((struct class_146628a10 *)(v8->f0x650_64)), 216) != 0), 1)) {
                return;
            }
        }
    }
L_b6:
    if ((uint8_t)sub_144b32880(v1, v2) == 0) {
        return;
    }
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v12 = v11->f0x20_64;
    for (;;) {
        if ((uint32_t)v12 == 0x1fffe) break;
        v13 = (uint64_t)(uint32_t)v12 << 2;
        v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
        v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
        v16 = v12 == v15;
        if (v12 == v15) {
            v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
            v18 = v11->f0x28_64 + v13;
            *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
            v19 = (void *)v11->f0x0_64;
            if (v19 == NULL) break;
            v20 = ((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12;
            if (v11->f0x18_64 != 0) {
                sub_14004c030(v11, v20);
            }
            v21 = a1->f0x510_32;
            if (v21 == 0x1ffff) {
                v22 = NULL;
            } else {
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v24 = v21 & 0x1ffff;
                v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
                if ((~v25 & v23->f0x30_32) != 0) {
                    v22 = NULL;
                } else if ((v25 & 0x7fe0000) != (v21 & 0xfffe0000)) {
                    v22 = NULL;
                } else {
                    v22 = (struct s_145224ba0_1 *)(v24 * v23->f0x8_32 + v23->f0x0_64);
                }
            }
            ((struct class_1466d9f80 *)((struct class_1466d9f80 *)v20))->ctor_2(v22, 0.0, 0, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v20)), 0); return;
        }
        v12 = v16 ? v12 : v15;
    }
    __trap("bp");
}

void sub_144b1c9d0(struct class_1466d7400 *a1)
{
    void *v1, *v16, *v19;
    uint32_t v2, v7, v8, v9, v10, v13, v14;
    uint64_t v3, v6, v17, v18;
    struct s_14529f360_0 *v4;
    uint128_t v5;
    struct s_145224ba0_1 *v11;
    struct s_144b1c9d0_33 *v12;
    uint16_t v15;
    struct s_1450cb0e0_0 *v20;
    struct s_1450cb0e0_0 *v21;
    struct s_1450cb0e0_0 *v22;
    uint128_t local_8c8;
    uint8_t local_8b8[868];
    uint64_t local_508;
    uint8_t local_500[36];
    uint8_t local_428[144];
    uint8_t local_398[864];

    v1 = ((char *)((void *)a1)) + 400;
    *(uint128_t *)v1 = 0;
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    v3 = sub_144b1a1e0(v2);
    if (v3 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    v4 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint128_t *)(v3 + 1152);
    local_8c8 = v5;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_8b8))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_8c8);
    v6 = sub_144b27cd0(a1);
    v7 = *(uint32_u *)&local_500[32] & 0xfffbfff7;
    v8 = (uint8_t)v6 == 0 ? (uint32_t)0 : 0x40008;
    if ((uint8_t)v6 != 0) {
        v9 = 0x41f00000;
    } else {
        v9 = 0x3f800000;
    }
    *(uint32_u *)&local_500[32] = v8 | v7;
    *(uint32_u *)&local_8b8[864] = v9;
    v10 = a1->f0x510_32;
    if (v10 == 0x1ffff) {
        v11 = NULL;
    } else {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v13 = v10 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) != 0) {
            v11 = NULL;
        } else if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) {
            v11 = NULL;
        } else {
            v11 = (struct s_145224ba0_1 *)(v13 * v12->f0x8_32 + v12->f0x0_64);
        }
    }
    sub_1458ec230(((struct s_14040bf10_0 *)(local_8b8)), v11);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor(((struct s_1403f7a80_1 *)(local_8b8)));
    sub_140f20540(v4, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1976)), ((struct class_1461bf888 *)(local_428)));
    *(uint128_t *)v1 = v5;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
    *(ptr_u *)local_8b8 = (void *)&g_1466e1680;
    v15 = *(uint16_u *)&local_500[18];
    if (v15 != 0) {
        v16 = *(ptr_u *)&local_500[8];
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
    v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_500));
    if (v21 != NULL) {
        sub_1450cb0e0(v21, local_500);
    }
    *(uint64_u *)local_500 = 0;
    v22 = (struct s_1450cb0e0_0 *)local_508;
    if (v22 != NULL) {
        sub_1450cb0e0(v22, &local_508);
    }
    return;
}

void sub_144b1cc20(struct class_1466d7400 *a1)
{
    struct s_144b1cc20_33 *v1;
    struct s_144b1cc20_34 *v2;
    struct s_144b1cc20_35 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v18, v19, v20;
    uint32_t v10, v13, v14;
    struct s_145224ba0_1 *v11;
    struct s_144b1cc20_36 *v12;
    uint64_t v15;
    struct s_144b1cc20_37 *v16;
    void *v17;
    float v21, v22;
    uint32_t local_50c;
    uint128_t local_508;
    uint128_t local_4f8;
    uint8_t local_4e8[20];
    uint8_t local_4c8[164];
    uint8_t local_418[144];
    uint8_t local_388[92];

    v1 = (struct s_144b1cc20_33 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = (struct s_144b1cc20_34 *)sub_144b27760(a1, &local_50c);
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1976))) != 0) {
            if ((uint8_t)sub_144b27cd0(a1) == 0) {
                local_4f8 = *(uint128_t *)(a1->f0x10_64 + 112);
                sub_144dc3790(&local_4f8, local_388);
                v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                local_508 = *(uint128_t *)(v3->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v3->f0x8_32 + 112);
                sub_144dc3790(&local_508, local_4e8);
                v4 = *(uint128_t *)local_388;
                v5 = v_fsub32x4(v4, *(uint128_u *)local_4e8);
                v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 6.25f) {
                    v8 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 400), v4);
                    v9 = v_fmul32x4(v8, v8);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 1.0f) {
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
                    }
                }
            }
            if ((uint32_t)sub_140afac50(v1, 1) != 2) {
                v10 = a1->f0x510_32;
                if (v10 == 0x1ffff) {
                    v11 = NULL;
                } else {
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v13 = v10 & 0x1ffff;
                    v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                    if ((~v14 & v12->f0x30_32) != 0) {
                        v11 = NULL;
                    } else if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                        v11 = NULL;
                    } else {
                        v11 = (struct s_145224ba0_1 *)(v13 * v12->f0x8_32 + v12->f0x0_64);
                    }
                }
                *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
                sub_14087ac50(((struct class_1464029b0 *)(local_4c8)));
                *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
                *(uint32_u *)&local_4e8[16] = 0x471c4000;
                sub_1411f2c10(((struct class_1464029b0 *)(local_4c8)));
                v15 = *(uint64_u *)&g_14a955128;
                *(uint8_t *)&local_4c8[112] = 0;
                *(uint64_u *)&local_4c8[136] = v15;
                *(uint64_u *)&local_4c8[120] = 0;
                *(uint32_u *)&local_4c8[160] = 0xbf800000;
                *(uint32_u *)&local_4c8[152] = 0;
                sub_14087ac80(((struct class_1466e16d8 *)(local_4e8)), 0);
                sub_141980e20(((struct class_1466e16d8 *)(local_4e8)), v11);
                sub_14087ac80(((struct class_1466e16d8 *)(local_4e8)), 0);
                ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_8(((struct s_140003340_34 *)(local_4e8)), 0xffffffff);
                sub_140f20540(v1, ((struct class_1461bf888 *)(local_418)), ((struct class_14641c458 *)(local_388)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
            }
        }
        v16 = (struct s_144b1cc20_37 *)v1->f0x11e8_64;
        if (v16 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_388))->ctor_5();
            if ((uint8_t)sub_145156580(v16->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v16->f0x2760_8, *(uint32_u *)&local_388[64], *(uint32_u *)&local_388[88]) != 0) {
                sub_14022bfc0(((char *)((void *)v16)) + 9104, local_388);
                v17 = ((char *)((void *)a1)) + 1632;
                *(uint128_t *)v17 = *(uint128_t *)local_388;
                *(uint128_t *)(((char *)((void *)a1)) + 1616) = *(uint128_t *)v17;
            }
        }
    }
    if (v2 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
    } else if (local_50c != 3) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
    } else {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v2->f0x9c_32))), local_388);
        v18 = *(uint128_t *)local_388;
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
        v22 = as_f32(rsqrtss(as_u32(v21)));
        if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v21), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21), 0, 32))) > 0.25f) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
        }
    }
    a1->f0x7b0_8 = (uint8_t)sub_144b264d0(a1);
    return;
}

void sub_144b1cf80(struct class_1466d7400 *a1)
{
    struct s_144b1cf80_33 *v1;
    struct s_14047fab0_0 *v2;
    struct s_140f204e0_0 *v3;
    struct s_144b1cf80_34 *v4;
    struct s_144b1cf80_35 *v5;
    struct s_144b1cf80_36 *v6;
    uint64_t v7, v8, v9, v10, v13, v18, v20;
    bool v11;
    uint32_t v12, v17, v21, v22, v25, v26, v27, v32, v33, v35, v38, v40, v43;
    void *v14, *v16;
    struct class_146663950 *v15, *v41, *v42, *v44, *v45;
    struct s_144b1cf80_43 *v19;
    uint8_t v23;
    struct s_144b1cf80_42 *v24;
    uint128_t v28, v29, v30, v31, v37;
    struct s_144b1cf80_39 *v34;
    struct s_144b1cf80_40 *v36;
    struct s_144b1cf80_41 *v39;
    uint8_t local_27b;
    uint8_t local_27a;
    uint8_t local_279[1];
    uint8_t local_278[64];
    uint8_t local_238[68];
    uint32_t local_1c8;
    uint8_t local_1b0[176];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_144b1cf80_33 *)a1->f0x10_64;
    v2 = (struct s_14047fab0_0 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_14047fab0(v2, 1) != 0) {
            v3 = (struct s_140f204e0_0 *)sub_144dd79f0(v1->f0x9c_32);
            if (v3 != NULL) {
                sub_140f204e0(v3);
            }
        }
    }
    v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v5 = (struct s_144b1cf80_35 *)sub_144b19f40(((struct s_1400016d0_33 *)((a1->f0x510_32 & 0x1ffff) * v4->f0x8_32 + v4->f0x0_64)), &local_27a, &local_27b, local_279);
    if (v5 == NULL) {
        sub_144ecf9b0();
        return;
    }
    if (local_27b == 1) {
        if (sub_1406ca280(v5) != 0) {
            v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v7 = v6->f0x20_64;
            for (;;) {
                if ((uint32_t)v7 == 0x1fffe) break;
                v8 = (uint64_t)(uint32_t)v7 << 2;
                v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
                v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
                v11 = v7 == v10;
                if (v7 == v10) {
                    v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                    v13 = v6->f0x28_64 + v8;
                    *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
                    v14 = (void *)v6->f0x0_64;
                    if (v14 == NULL) break;
                    v15 = ((struct class_146663950 *)(((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7));
                    if (v6->f0x18_64 != 0) {
                        sub_14004c030(v6, v15);
                    }
                    sub_14471a300(((struct class_1463ca1c0 *)(v15)), v5, 0);
                    sub_14471a430(v15);
                    v16 = ((char *)((void *)v15)) + 493;
                    *(uint8_t *)v16 = *(uint8_t *)v16 | 0x20;
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v15)), 0);
                    sub_144ecf9b0();
                    return;
                }
                v7 = v11 ? v7 : v10;
            }
            __trap("bp");
        }
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_238))->ctor();
    v17 = *(uint32_u *)&local_238[64];
    v18 = (uint64_t)v17 & 0x1ffff;
    if (__builtin_expect(!!(v18 != 0x1ffff), 0)) {
        v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v19 == NULL), 0)) {
            v20 = 0;
        } else {
            v21 = v19->f0x30_32;
            v22 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
            v20 = (((v17 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v19->f0x8_32 * (uint32_t)v18 + v19->f0x0_64 : 0;
        }
    } else {
        v20 = 0;
    }
    if (__builtin_expect(!!(v20 != (uint64_t)v5), 0)) {
        v23 = v5->f0x30_8;
        v24 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3))));
        v25 = (uint32_t)(((uint64_t)v5 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_238[64] = (((uint32_t)v23 & 0x1f) << 17) | ((*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) << 5) & 0xffc00000) | v25;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_278[16] = 0;
        *(uint128_t *)local_278 = 0;
    }
    if ((uint8_t)sub_14385cfa0(v1->f0x9c_32, v5, &local_1c8, local_1b0, ((uint64_t)(local_278))) == 0) {
        if ((a1->f0x532_8 & 2) != 0) {
            if ((int32_t)sub_140d660f0(v5, 1) >= 3) {
                if (local_1c8 == 2) {
                    *(uint8_t *)&local_278[9] = *(uint8_t *)&local_278[9] | 4;
                    goto L_144b1d1be;
                }
                v26 = 2;
                local_1c8 = v26;
                *(uint8_t *)&local_278[9] = *(uint8_t *)&local_278[9] | 4;
                goto L_144b1d1be;
            }
        }
        if ((uint8_t)sub_1450a0e20(v1, 0) != 0) {
            *(uint8_t *)&local_278[9] = *(uint8_t *)&local_278[9] | 4;
        } else if (local_1c8 == 1) {
            *(uint8_t *)&local_278[9] = *(uint8_t *)&local_278[9] | 4;
        } else {
            v27 = 1;
            local_1c8 = v27;
            *(uint8_t *)&local_278[9] = *(uint8_t *)&local_278[9] | 4;
        }
    }
L_144b1d1be:
    v28 = *(uint128_t *)local_278;
    v29 = *(uint64_u *)&local_278[16];
    v30 = *(uint64_u *)&local_1b0[64];
    *(uint64_u *)&local_278[56] = *(uint64_u *)&local_278[16];
    *(uint128_u *)&local_278[40] = v28;
    if (((v29 ^ v30) | (v28 ^ *(uint128_u *)&local_1b0[48])) != 0) {
        v31 = *(uint128_t *)local_278;
        *(uint64_u *)&local_1b0[64] = *(uint64_u *)&local_278[16];
        *(uint128_u *)&local_1b0[48] = v31;
    }
    v32 = *(uint32_u *)&local_1b0[52];
    if ((~v32 & 0x808000) != 0) {
        *(uint32_u *)&local_1b0[52] = v32 | 0x808000;
    }
    v33 = *(uint32_u *)&local_1b0[48];
    if ((int16_t)v33 >= 0) {
        *(uint32_u *)&local_1b0[48] = v33 | 0x8000;
    }
    sub_143851900(v1->f0x9c_32, ((struct class_14666b770 *)(local_238)), v5);
    v34 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v35 = a1->f0x510_32 & 0x1ffff;
    v36 = (struct s_144b1cf80_40 *)sub_144dd7540(*(uint32_u *)(v34->f0x0_64 + v34->f0x8_32 * v35 + 156));
    if (v36 == NULL || (v36->f0x554_8 & 4) == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)(v1, 0,   &v37);
        *(uint32_u *)&local_1b0[172] = v_select32x4(insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) < 1.25f), 0, 32), u128(0x3fa000003fa00000, 0x3fa000003fa00000), insert128(0x40000000, as_u32(f32_min_x86(2.0f, as_f32((uint32_t)v37))), 0, 32));
    } else {
        v38 = *(uint32_u *)&local_1b0[48];
        if ((~v38 & 0x40001000) != 0) {
            *(uint32_u *)&local_1b0[48] = v38 | 0x40001000;
        }
        v39 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        *(uint32_u *)&local_1b0[172] = 0x3f800000;
        v40 = (uint32_t)sub_1438524e0(*(uint32_u *)(v39->f0x0_64 + v35 * v39->f0x8_32 + 156));
        if (*(uint32_u *)&local_1b0[24] != v40) {
            *(uint32_u *)&local_1b0[24] = v40;
        }
    }
    if ((uint8_t)(v5->f0xfa_8 - 9) > 2) {
        v41 = (struct class_146663950 *)sub_141bab940(((struct s_1417731a0_1 *)(local_238)));
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v41)), 0);
    } else {
        if (local_27a == 0) {
            if ((int32_t)sub_140d660f0(v5, 1) > 1) {
                v42 = (struct class_146663950 *)sub_141bab940(((struct s_1417731a0_1 *)(local_238)));
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v42)), 0);
                sub_144ecf9b0();
                return;
            }
        }
        v43 = *(uint32_u *)&local_1b0[48];
        if ((v43 >> 21) & 1) {
            v44 = (struct class_146663950 *)sub_141bab940(((struct s_1417731a0_1 *)(local_238)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v44)), 0);
        } else {
            *(uint32_u *)&local_1b0[48] = v43 | 0x200000;
            v45 = (struct class_146663950 *)sub_141bab940(((struct s_1417731a0_1 *)(local_238)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v45)), 0);
        }
    }
    sub_144ecf9b0();
    return;
}

void sub_144b1d440(struct class_1466d7400 *a1)
{
    uint64_t r12;
    struct s_144b1d440_32 *v1;
    struct s_144b1d440_33 *v2;
    struct s_144b1d440_34 *v3;
    struct s_144b327c0_1 *v4;
    uint64_t v5, v11;
    uint32_t v6, v8, v12;
    uint8_t v7, v10;
    struct s_144b1d440_35 *v9;
    uint8_t local_46;
    uint8_t local_45;
    uint8_t local_44;
    uint8_t local_43[1];
    uint8_t local_42[1];
    uint8_t local_41[1];

    v1 = (struct s_144b1d440_32 *)a1->f0x10_64;
    v2 = (struct s_144b1d440_33 *)sub_144fa1860(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        if ((v2->f0xe40_64 & 0x40000000030) != 0) {
            return;
        }
        if ((uint8_t)sub_1401e84d0(v1, 1) != 0) {
            return;
        }
    }
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v4 = (struct s_144b327c0_1 *)sub_144b19f40(((struct s_1400016d0_33 *)((a1->f0x510_32 & 0x1ffff) * v3->f0x8_32 + v3->f0x0_64)), &local_44, &local_45, local_41);
    v5 = ((uint64_t)(sub_144b19f40(v1, &local_46, local_42, local_43)));
    v6 = (r12 & 0xffffffffffffff00) | (uint8_t)(v4 != NULL);
    if (v4 != NULL) {
        v7 = 1;
        if (__builtin_expect(!!((int32_t)sub_140d660f0(v4, 1) > 1), 0)) {
            v7 = 0;
            goto L_b13;
        }
        if (local_46 != 1 || local_44 != 1) goto L_b13;
    }
    v8 = v1->f0x9c_32;
    v9 = (struct s_144b1d440_35 *)sub_144dd7540(v8);
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        v10 = 0;
    } else {
        v10 = (v9->f0x13_8 & 0x20) >> 5;
    }
    v11 = sub_144e2e0f0(v8, 0);
    v7 = v6;
    if (v10 == 0 && (uint8_t)v11 == 0) {
        v12 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v12);
        return;
    }
L_b13:
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
        return;
    }
    if (v7 == 0) {
        if (v5 == 0) {
            v12 = 0;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v12);
            return;
        }
    } else {
        if (local_45 != 0 || v5 == 0) {
            v12 = 0;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v12);
            return;
        }
        if ((local_46 & 1) != 0) {
            v12 = 0;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v12);
            return;
        }
    }
    v12 = (uint32_t)((uint8_t)sub_144b327c0(v1, v4) ^ 1) << 3;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v12);
    return;
}

void sub_144b1d5b0(struct class_1466d7400 *a1)
{
    struct s_144b1d5b0_33 *v1;
    struct s_14047fab0_0 *v2;
    struct s_140f204e0_0 *v3;
    struct s_144b1d5b0_34 *v4;
    uint32_t v5, v9, v10, v13;
    uint64_t v6, v8;
    struct s_144b1d5b0_37 *v7;
    uint8_t v11;
    struct s_144b1d5b0_36 *v12;
    uint128_t v14, v15, v16;
    uint8_t local_26b[1];
    uint8_t local_26a[1];
    uint8_t local_269[41];
    uint8_t local_238[312];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_144b1d5b0_33 *)a1->f0x10_64;
    v2 = (struct s_14047fab0_0 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_14047fab0(v2, 1) != 0) {
            v3 = (struct s_140f204e0_0 *)sub_144dd79f0(v1->f0x9c_32);
            if (v3 != NULL) {
                sub_140f204e0(v3);
            }
        }
    }
    v4 = (struct s_144b1d5b0_34 *)sub_144b19f40(v1, local_269, local_26a, local_26b);
    if (v4 == NULL) {
        sub_144ecf9b0();
        return;
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_238))->ctor();
    v5 = *(uint32_u *)&local_238[64];
    v6 = (uint64_t)v5 & 0x1ffff;
    if (__builtin_expect(!!(v6 != 0x1ffff), 0)) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v9 = v7->f0x30_32;
            v10 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            v8 = (((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0;
        }
    } else {
        v8 = 0;
    }
    if (__builtin_expect(!!(v8 != (uint64_t)v4), 0)) {
        v11 = v4->f0x30_8;
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
        v13 = (uint32_t)(((uint64_t)v4 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_238[64] = (((uint32_t)v11 & 0x1f) << 17) | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000) | v13;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint32_u *)&local_238[112] != 0) {
        *(uint32_u *)&local_238[112] = 0;
    }
    *(uint64_u *)&local_269[33] = 0;
    v14 = *(uint64_u *)&local_238[200];
    *(v256_u *)&local_269[1] = v256(0, 0, 0, 0);
    if ((v14 | (*(uint128_t *)&local_269[17] ^ *(uint128_u *)&local_238[184])) != 0) {
        v15 = *(uint128_u *)&local_269[17];
        *(uint64_u *)&local_238[200] = *(uint64_u *)&local_269[33];
        *(uint128_u *)&local_238[184] = v15;
    }
    sub_143851900(v1->f0x9c_32, ((struct class_14666b770 *)(local_238)), v4);
    ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)(v1, 0,   &v16);
    *(uint32_u *)&local_238[308] = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < 1.25f), 0, 32), u128(0x3fa000003fa00000, 0x3fa000003fa00000), insert128(0x40000000, as_u32(f32_min_x86(2.0f, as_f32((uint32_t)v16))), 0, 32));
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_238))))), 0);
    sub_144ecf9b0();
    return;
}

void sub_144b1d800(struct class_1466d7400 *a1)
{
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 9); return;
    }
    return;
}

void sub_144b1d830(struct class_1466d7400 *a1)
{
    uint8_t local_13[1];
    uint8_t local_12;
    uint8_t local_11[1];

    sub_144b19f40(((struct s_1400016d0_33 *)(a1->f0x10_64)), local_11, &local_12, local_13);
    a1->f0xa29_8 = local_12;
    a1->f0x434_32 = 0xffffffff;
    a1->f0x43c_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)a1)) + 1104) = 0;
    a1->f0x460_64 = 0x3fcccccd3fcccccd;
    a1->f0x468_64 = 0;
    return;
}

void sub_144b1d8a0(struct class_1466d7400 *a1)
{
    uint64_t rbp;
    struct s_144b1d8a0_32 *v1;
    struct s_144b1d8a0_33 *v2;
    struct s_144db62b0_0 *v3;
    uint32_t v4, v10, v12, v16, v17, v19;
    uint64_t v5, v20, v25, v29;
    uint8_t v6, v9, v13, v21, v22, v31, v33, v34, v35, v36;
    struct s_144b1d8a0_34 *v7;
    bool v8, v30, v32;
    void *v11, *v15, *v18;
    struct s_144b1d8a0_35 *v14;
    struct s_144b1d8a0_36 *v23;
    struct s_144b1d8a0_37 *v24;
    struct s_144b1d8a0_38 *v26;
    uint128_t v27, v28;
    uint8_t local_96;
    uint8_t local_95;
    uint8_t local_94;
    uint8_t local_93;
    uint8_t local_92[1];
    uint8_t local_91[9];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_144b1d8a0_33 *)a1->f0x10_64;
    v3 = (struct s_144db62b0_0 *)sub_144b19f40(((struct s_1400016d0_33 *)((a1->f0x510_32 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64)), &local_96, &local_93, local_91);
    sub_144b19f40(v2, &local_95, &local_94, local_92);
    v4 = v2->f0x9c_32;
    v5 = sub_144ef6280(v4);
    if (v5 == 0) {
        v6 = 0;
    } else if ((*(uint8_t *)(v5 + 145) & 4) != 0) {
        v6 = 1;
    } else {
        v6 = (*(uint8_t *)(v5 + 285) & 4) >> 2;
    }
    v7 = (struct s_144b1d8a0_34 *)sub_144dd7540(v4);
    v8 = v7 == NULL;
    if (v8) {
        v9 = 0;
    } else {
        v10 = v7->f0x10_32;
        v11 = (void *)v7->f0x898_64;
        if (((v11 != NULL) & ((uint8_t)v10 >> 5)) != 1) {
            v9 = 0;
        } else {
            v9 = 1;
            if ((v10 >> 29) & 1) {
                if (__builtin_expect(!!((~v2->f0xa4_32 & 0x7ffe) != 0), 1)) {
                    v12 = v2->f0xa0_32;
                    v13 = (uint8_t)sub_144d9d7a0((uint16_t)v12, v12 >> 16);
                } else {
                    v13 = 0;
                }
                v14 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v15 = (void *)v14->f0x0_64;
                v16 = v14->f0x8_32;
                v17 = a1->f0x510_32 & 0x1ffff;
                *(uint64_u *)&local_91[1] = v17;
                v18 = ((char *)(v15)) + v16 * v17;
                if ((~*(uint32_u *)(((char *)(v18)) + 164) & 0x7ffe) != 0) {
                    v19 = *(uint32_u *)(((char *)(v18)) + 160);
                    v20 = sub_144d9d7a0((uint16_t)v19, v19 >> 16);
                } else {
                    v20 = 0;
                }
                v21 = v13 ^ (uint8_t)v20;
                v22 = v21;
                v23 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v24 = (struct s_144b1d8a0_37 *)sub_144e23bb0(*(uint32_u *)(v23->f0x0_64 + v23->f0x8_32 * *(uint32_u *)&local_91[1] + 156));
                if (v24 != NULL) {
                    v22 = v21 | ((v24->f0x10_8 & 3) != 0);
                }
                if (v3 != NULL) {
                    if (v3 != v11) {
                        v25 = 6;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v25); return;
                    }
                }
                if (((v22 ^ 1) | v6) != 1) {
                    v25 = 9;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v25); return;
                }
                local_78 = *(uint128_t *)(((char *)(v11)) + 112);
                sub_144dc3790(&local_78, &local_58);
                v26 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                local_88 = *(uint128_t *)(v26->f0x0_64 + (uint32_t)*(uint64_u *)&local_91[1] * v26->f0x8_32 + 112);
                sub_144dc3790(&local_88, &local_68);
                v27 = v_fsub32x4(local_58, local_68);
                v28 = v_fmul32x4(v27, v27);
                if (30.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)))) {
                    return;
                }
                rbp = (uint64_t)&local_58;
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_144b2b380)(a1, v2,   &v29);
    v30 = v3 == NULL;
    if (v30) {
        v31 = 0;
    } else if (local_96 != 0) {
        v31 = 1;
    } else {
        v29 = sub_140d660f0(v3, 1);
        v31 = (int32_t)v29 < 2;
    }
    v32 = v9 == 0;
    if (__builtin_expect(!!(!v32), 1)) {
        v29 = sub_144b32720(a1->f0x510_32);
        if ((uint8_t)v29 != 0) {
            if ((v30 & (v6 ^ 1)) == 0) goto L_b27;
            v25 = 9;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v25); return;
        }
    }
    if (v31 == 0) {
        v33 = local_95;
        v34 = local_96 ^ 1;
    } else {
        if (local_93 != 0 || local_95 != 0) {
            v25 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v25); return;
        }
        v35 = local_96 ^ 1;
        v34 = v35;
        if (__builtin_expect(!!(v32), 1)) {
            v33 = 0;
        } else {
            if (((v6 | v35) & 1) == 0) {
                v25 = 9;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v25); return;
            }
            v33 = 0;
        }
    }
    v36 = v3 != NULL;
    if (((v33 | v6 | v34) & 1) == 0) {
        v25 = 9;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v25); return;
    }
    if (((v36 | v6) & 1) == 0) {
        v25 = 9;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v25); return;
    }
L_b27:
    if (v8 || local_94 != 0) {
        return;
    }
    if ((uint8_t)sub_144b15210(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        return;
    }
    if ((v7->f0x10_8 & 0x20) == 0) {
        v25 = 6;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v25); return;
    }
    if (v7->f0x898_64 != 0) {
        return;
    }
    v25 = 6;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v25); return;
}

void sub_144b1dbf0(struct class_1466d7400 *a1)
{
    struct s_144b1dbf0_33 *v1;
    struct s_144b1dbf0_34 *v2, *v3;
    uint64_t v4, v8, v17, v18, v19, v20, v23, v28, v30, v46;
    uint32_t v5, v9, v11, v14, v15, v22, v27, v31, v32, v35, v38, v39, v40;
    struct s_145001f10_0 *v6;
    uint8_t v7, v10, v33;
    struct s_14096d100_1 *v12;
    struct s_144b1dbf0_36 *v13;
    struct s_144b1dbf0_37 *v16;
    bool v21, v36, v44, v47, v48;
    void *v24, *v26, *v41;
    struct class_1466652d0 *v25;
    struct s_144b1dbf0_42 *v29;
    struct s_144b1dbf0_41 *v34;
    struct s_144b1dbf0_38 *v37;
    uint128_t v42, v49, v50;
    float v43;
    struct s_144b1dbf0_39 *v45;
    uint8_t local_29b;
    uint8_t local_29a[1];
    uint8_t local_299[1];
    uint8_t local_298[56];
    uint8_t local_258[208];
    uint8_t local_178[21];
    uint8_t local_160[96];

    v1 = (struct s_144b1dbf0_33 *)a1->f0x10_64;
    v2 = (struct s_144b1dbf0_34 *)sub_144dd7510(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = (struct s_144b1dbf0_34 *)sub_145282ce0(v1, 1, 0, 0);
        if (v3 == NULL) {
            v4 = sub_144b15210(v1);
            v5 = v1->f0x9c_32;
            v6 = (struct s_145001f10_0 *)sub_144e63d10(v5);
            if ((uint8_t)v4 == 0) {
                if (v6 == NULL) {
                    return;
                }
                v3 = (struct s_144b1dbf0_34 *)sub_144dc05e0(v5, *(uint32_u *)&g_14a94f8f8, 0);
                if (v3 == NULL) {
                    v3 = (struct s_144b1dbf0_34 *)sub_145001f10(v6, 0, 1);
                    if (v3 == NULL) {
                        return;
                    }
                }
                if ((uint8_t)(v3->f0xfa_8 - 12) < 3) {
                    v7 = 1;
                    goto L_b3;
                }
                v8 = sub_144b1a120(v1, v3);
            } else {
                if (v6 == NULL) {
                    return;
                }
                v3 = (struct s_144b1dbf0_34 *)sub_145001f10(v6, 0, 1);
                if (v3 == NULL) {
                    return;
                }
                v8 = sub_14385a720(v3, 10);
            }
            if ((uint8_t)v8 == 0) {
                return;
            }
            v7 = 0;
        } else {
            v7 = 0;
        }
    } else {
        v3 = v2;
        v7 = 0;
    }
L_b3:
    v9 = *(uint32_u *)(v3->f0x20_64 + 92);
    if ((uint8_t)sub_144fc6490(v9) == 0) {
        if ((uint8_t)sub_144fc64b0(v9) == 0) {
            v10 = 1;
            goto L_b19;
        }
    }
    *(uint32_u *)local_298 = 0xffffffff;
    v11 = a1->f0x510_32;
    if (v11 == 0x1ffff) {
        v12 = NULL;
    } else {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v14 = v11 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((~v15 & v13->f0x30_32) != 0) {
            v12 = NULL;
        } else if ((v15 & 0x7fe0000) != (v11 & 0xfffe0000)) {
            v12 = NULL;
        } else {
            v12 = (struct s_14096d100_1 *)(v14 * v13->f0x8_32 + v13->f0x0_64);
        }
    }
    sub_141aa7290(local_258, v12, v3, local_298, 0, 0, 0, 0);
    if (sub_1406ca280(v3) != 0) {
        v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v17 = v16->f0x20_64;
        for (;;) {
            if ((uint32_t)v17 == 0x1fffe) break;
            v18 = (uint64_t)(uint32_t)v17 << 2;
            v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000);
            v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
            v21 = v17 == v20;
            if (v17 == v20) {
                v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
                v23 = v16->f0x28_64 + v18;
                *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
                v24 = (void *)v16->f0x0_64;
                if (v24 == NULL) break;
                v25 = ((struct class_1466652d0 *)(((char *)(v24)) + v16->f0x8_32 * (uint32_t)v17));
                if (v16->f0x18_64 != 0) {
                    sub_14004c030(v16, v25);
                }
                sub_14471a300(((struct class_1463ca1c0 *)(v25)), v3, 0);
                sub_14471a450(((struct s_14471a450_0 *)(v25)), *(uint32_u *)local_298, 0);
                v26 = ((char *)((void *)v25)) + 493;
                *(uint8_t *)v26 = *(uint8_t *)v26 | 0x20;
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v25)), 0);
                return;
            }
            v17 = v21 ? v17 : v20;
        }
        __trap("bp");
    }
    v10 = 0;
L_b19:
    ((struct class_14666b770 *)((struct class_14666b770 *)local_258))->ctor();
    v27 = *(uint32_u *)&local_258[64];
    v28 = (uint64_t)v27 & 0x1ffff;
    if (v28 != 0x1ffff) {
        v29 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
        if (v29 == NULL) {
            v30 = 0;
        } else {
            v31 = v29->f0x30_32;
            v32 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
            v30 = (((v27 >> 22) ^ ((v32 >> 17) & 0x3ff)) | ((v32 & v31) ^ v31)) == 0 ? v29->f0x8_32 * (uint32_t)v28 + v29->f0x0_64 : 0;
        }
    } else {
        v30 = 0;
    }
    if (v30 != (uint64_t)v3) {
        v33 = v3->f0x30_8;
        v34 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v33 << 3))));
        v35 = (uint32_t)(((uint64_t)v3 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_258[64] = (((uint32_t)v33 & 0x1f) << 17) | ((*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) << 5) & 0xffc00000) | v35;
    }
    v36 = v7 != 0;
    if (__builtin_expect(!!(!v36), 0)) {
        if (*(uint32_u *)&local_258[112] != 6) {
            *(uint32_u *)&local_258[112] = 6;
        }
    }
    v37 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    *(uint32_u *)&local_160[60] = 0x3f800000;
    v38 = a1->f0x510_32;
    v39 = v38 & 0x1ffff;
    v40 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)v39 << 2));
    if ((~v40 & v37->f0x30_32) == 0) {
        if ((v40 & 0x7fe0000) == (v38 & 0xfffe0000)) {
            v41 = (void *)v37->f0x0_64;
            if (v41 != NULL) {
                sub_145224aa0(((struct s_1400ff690_0 *)(local_298)), ((struct s_1400016d0_33 *)(((char *)(v41)) + v39 * v37->f0x8_32)));
                if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(local_298)), ((struct s_1401013c0_1 *)(local_178)), 1.1920929e-7f) == 0) {
                    v42 = *(uint128_t *)local_298;
                    *(uint64_u *)&local_178[13] = *(uint64_u *)&local_298[13];
                    *(uint128_t *)local_178 = v42;
                    sub_1453c60b0(((struct s_1400028d0_0 *)(local_160)), ((struct s_1400028d0_0 *)(&local_298[24])));
                    *(uint64_u *)&local_160[24] = *(uint64_u *)&local_298[48];
                }
                v43 = *(float_u *)&local_160[88];
                v44 = f32_unordered(v43, 0.0f);
                if (__builtin_expect(!!(f32_lessgreater(v43, 0.0f) || v44 || *(uint32_u *)&local_160[92] != 3), 1)) {
                    *(uint64_u *)&local_160[88] = 0x300000000;
                }
            }
        }
    }
    v45 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v46 = ((uint64_t)(sub_144b19f40(((struct s_1400016d0_33 *)((a1->f0x510_32 & 0x1ffff) * v45->f0x8_32 + v45->f0x0_64)), &local_29b, local_299, local_29a)));
    if (!v36) {
        v47 = v46 == (uint64_t)v3;
        if ((uint8_t)(v3->f0xfa_8 - 12) < 253 || (v47 & local_29b) != 0) {
            v48 = v46 != 0;
            if (v2 != NULL || (v10 | v48) != 0) goto L_b43;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_298[16] = 0x1000000;
    *(uint32_u *)&local_298[36] = 0;
    v49 = *(uint64_u *)&local_258[200];
    *(uint128_u *)&local_298[20] = 0;
    if ((((uint128_t)*(uint64_u *)&local_298[32] ^ v49) | (*(uint128_u *)&local_298[16] ^ *(uint128_u *)&local_258[184])) != 0) {
        v50 = *(uint128_u *)&local_298[16];
        *(uint64_u *)&local_258[200] = *(uint64_u *)&local_298[32];
        *(uint128_u *)&local_258[184] = v50;
    }
L_b43:
    sub_143851a20(v1->f0x9c_32, ((struct class_14666b770 *)(local_258)));
    v25 = (struct class_1466652d0 *)sub_141772960(((struct s_1417731a0_1 *)(local_258)));
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v25)), 0);
    return;
}

void sub_144b1e160(struct class_1466d7400 *a1)
{
    *(uint128_t *)(((char *)((void *)a1)) + 1600) = 0;
    return;
}

void sub_144b1e170(struct class_1466d7400 *a1)
{
    uint32_t v1, v3, v4, v7, v11, v12, v15, v16;
    struct s_144b1e170_32 *v2;
    void *v5, *v6;
    uint64_t v8, v10;
    struct s_144b1e170_36 *v9;
    uint8_t v13;
    struct s_144b1e170_35 *v14;
    struct s_1405cd3b0_0 *v17;
    uint128_t v18, v22, v23, v24, v27;
    struct s_144b1e170_33 *v19;
    struct s_144b1e170_34 *v20;
    struct s_144e40a00_0 *v21;
    float v25, v26;
    uint8_t local_258[16];
    uint8_t local_248[364];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x160_64 = 0;
    v1 = a1->f0x158_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        sub_144ecf9b0();
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        sub_144ecf9b0();
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        sub_144ecf9b0();
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    ((struct class_14666b770 *)((struct class_14666b770 *)local_248))->ctor();
    v7 = *(uint32_u *)&local_248[64];
    v8 = (uint64_t)v7 & 0x1ffff;
    if (__builtin_expect(!!(v8 != 0x1ffff), 0)) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v11 = v9->f0x30_32;
            v12 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            v10 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
        }
    } else {
        v10 = 0;
    }
    if (__builtin_expect(!!(v10 != (uint64_t)v6), 0)) {
        v13 = *(uint8_t *)(((char *)(v6)) + 48);
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
        v15 = (uint32_t)(((uint64_t)v6 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_248[64] = (((uint32_t)v13 & 0x1f) << 17) | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000) | v15;
    }
    if (*(uint32_u *)&local_248[112] != 0) {
        *(uint32_u *)&local_248[112] = 0;
    }
    v16 = *(uint32_u *)&local_248[184];
    if (((uint8_t)v16 & 1) == 0) {
        *(uint32_u *)&local_248[184] = v16 | 1;
    }
    v17 = (struct s_1405cd3b0_0 *)a1->f0x10_64;
    ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)(v17, 0,   &v18);
    v19 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v20 = (struct s_144b1e170_34 *)sub_144b27e50(*(uint32_u *)(v19->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v19->f0x8_32 + 156), 0);
    if (v20 != NULL) {
        v21 = (struct s_144e40a00_0 *)sub_1450bb780(v20->f0x9c_32);
        if (v21 != NULL) {
            sub_144e40a00(v21, local_258);
            v22 = *(uint128_t *)local_258;
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
            v26 = as_f32(rsqrtss(as_u32(v25)));
            *(uint32_u *)local_258 = (uint32_t)-(int32_t)(1.1754944e-38f <= v25) & as_u32(f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26) * v25);
            *(uint32_u *)&local_258[12] = 5;
            *(uint64_u *)&local_258[4] = 0x23f000000;
            ((void * (*)(FD_ANYARGS))sub_1454190d0)(v17, local_258,   &v27);
            v18 = insert128(v18, as_u32(f32_max_x86(as_f32((uint32_t)v18), as_f32((uint32_t)v27))), 0, 32);
        }
    }
    *(float_u *)&local_248[308] = f32_max_x86(as_f32((uint32_t)v18), 1.5f);
    if ((uint8_t)(*(uint8_t *)(((char *)(v6)) + 250) - 9) > 2) {
        if ((uint8_t)sub_144b2ec10(a1) == 0) {
            if ((uint8_t)sub_144b31820(a1) == 0) {
                if (*(uint32_u *)&local_248[360] == 0x2479f8d3) goto L_b23;
                *(uint32_u *)&local_248[360] = 0x2479f8d3;
                goto L_b23;
            }
        }
        if (*(uint32_u *)&local_248[360] != 0x95d001a3) {
            *(uint32_u *)&local_248[360] = 0x95d001a3;
        }
    } else if (*(uint32_u *)&local_248[360] != 0x4966e23) {
        *(uint32_u *)&local_248[360] = 0x4966e23;
    }
L_b23:
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_248))))), 0);
    sub_144ecf9b0();
    return;
}

void sub_144b1e490(struct class_1466d7400 *a1)
{
    struct s_144b1e490_32 *v1;
    uint64_t v2, v20;
    struct s_144b1e490_33 *v3;
    void *v4, *v13;
    struct s_144b1e490_34 *v5;
    uint128_t v6, v8, v9, v10, v11, v14;
    struct s_144b1e490_35 *v7;
    float v12;
    struct s_144b1e490_36 *v15;
    uint32_t v16, v18, v19;
    struct s_144b1e490_37 *v17;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;

    v1 = (struct s_144b1e490_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(a1->f0x68_32 != 0), 1)) {
        if (a1->f0x20_64 != 0) {
            if ((a1->f0xca_8 & 1) == 0) {
                if ((uint8_t)sub_144b28280(a1, v1) == 0) {
                    v2 = 0;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
                }
                v3 = (struct s_144b1e490_33 *)sub_144dd79f0(v1->f0x9c_32);
                if (v3 == NULL) {
                    return;
                }
                v4 = (void *)v3->f0x11e8_64;
                if (v4 == NULL) {
                    return;
                }
                v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)((a1->f0x510_32 & 0x1ffff) * v5->f0x8_32 + v5->f0x0_64, 0,   &v6);
                v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v8 = v_select32x4(insert128(0x3fc020c5, (uint32_t)-(int32_t)(1.501f < as_f32((uint32_t)v6)), 0, 32), insert128(v6, as_u32(f32_max_x86(as_f32((uint32_t)v6), 2.201f)), 0, 32), v6);
                local_f8 = *(uint128_t *)(v7->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v7->f0x8_32 + 112);
                sub_144dc3790(&local_f8, &local_c8);
                local_108 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_108, &local_e8);
                v9 = v_fsub32x4(local_c8, local_e8);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
                if (!(v12 > 49.0f)) {
                    if (v12 > 12.25f) {
                        v8 = insert128(v8, as_u32(f32_max_x86(as_f32((uint32_t)v8), 1.7010001f)), 0, 32);
                    }
                } else {
                    v8 = insert128(v8, as_u32(f32_max_x86(as_f32((uint32_t)v8), 2.201f)), 0, 32);
                }
                v13 = ((char *)(v4)) + 0x28b0;
                ((void * (*)(FD_ANYARGS))sub_1454190d0)(v1, v13,   &v14);
                if (as_f32((uint32_t)v8) > as_f32((uint32_t)v14)) {
                    ((struct class_1461bf888 *)((struct class_1461bf888 *)&local_c8))->ctor_5();
                    *(uint32_u *)local_d8 = v8;
                    *(uint64_u *)&local_d8[8] = 0x500000000;
                    sub_1409c7a60(((struct s_140341340_1 *)(local_d8)), v8);
                    *(uint32_u *)&local_d8[4] = 0x3f000000;
                    sub_140d498f0(v3, ((struct s_14040bfb0_1 *)(local_d8)), ((struct class_1461bf888 *)(&local_c8)));
                }
                return;
            }
        }
    }
    v15 = (struct s_144b1e490_36 *)sub_144dd7540(v1->f0x9c_32);
    if (v15 == NULL || ((v15->f0x10_8 & 0x20) != 0 && v15->f0x898_64 != 0)) {
        v2 = 11;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    a1->f0x168_32 = *(uint32_u *)&g_14abbef40;
    v16 = a1->f0x158_32;
    if (v16 != 0x1ffff) {
        v17 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v18 = v16 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if ((~v19 & v17->f0x30_32) == 0) {
            if (__builtin_expect(!!((v19 & 0x7fe0000) == (v16 & 0xfffe0000)), 0)) {
                v20 = v18 * v17->f0x8_32 + v17->f0x0_64;
                a1->f0x160_64 = v20;
                v2 = 3;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
            }
        }
    }
    v20 = 0;
    a1->f0x160_64 = v20;
    v2 = 3;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_144b1e710(struct class_1466d7400 *a1)
{
    uint8_t v1;
    struct s_144b1e710_33 *v2;
    bool v3;
    struct s_144b1e710_34 *v4;
    struct s_144b1e710_35 *v5;
    uint32_t v6, v8, v9, v11, v13;
    struct s_144b1e710_37 *v7;
    uint64_t v10;
    struct s_144b1e710_36 *v12;

    v1 = 1;
    v2 = (struct s_144b1e710_33 *)sub_144b27e50(*(uint32_u *)(a1->f0x10_64 + 156), 1);
    v3 = v2 == NULL;
    if (v3) {
        sub_144b31df0(a1);
    } else {
        v4 = (struct s_144b1e710_34 *)v2->f0x20_64;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v1 = (v4->f0x41c_8 & 8) == 0;
        }
        v5 = (struct s_144b1e710_35 *)sub_1408a1820(v2->f0x9c_32);
        if (v5 != NULL) {
            v5->f0x11_8 = v5->f0x11_8 | 8;
        }
        sub_144b31df0(a1);
        if (v1 != 0) {
            sub_144b31f60(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
        }
    }
    v6 = a1->f0x140_32;
    if (__builtin_expect(!!(v6 != 0x1ffff), 0)) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v10 = 0;
        } else if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v10 = 0;
        } else {
            v10 = v8 * v7->f0x8_32 + v7->f0x0_64;
        }
    } else {
        v10 = 0;
    }
    if (v10 != (uint64_t)v2) {
        if (__builtin_expect(!!(v3), 0)) {
            v11 = 0x1ffff;
        } else {
            v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v13 = (uint32_t)(((uint64_t)v2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v11 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
        }
        a1->f0x140_32 = v11;
    }
    a1->f0xa44_64 = 0;
    a1->f0xa0c_32 = 0;
    a1->f0xa2e_8 = 0;
    return;
}

void sub_144b1e840(struct class_1466d7400 *a1)
{
    struct s_144b1e840_32 *v1;
    struct s_144b1e840_33 *v2;
    bool v3, v15;
    struct s_144b1e840_34 *v4;
    uint64_t v5, v6, v8, v10, v13, v28;
    uint32_t v7, v11, v12, v17, v18, v19, v20, v21, v22, v24, v26, v27, v30;
    uint8_t v9;
    struct s_144b1e840_36 *v14;
    struct s_144b1e840_37 *v16;
    struct s_144b1e840_38 *v23;
    struct s_144b1e840_40 *v25;
    struct s_144b1e840_39 *v29;
    uint8_t local_d0[92];

    v1 = (struct s_144b1e840_32 *)a1->f0x10_64;
    v2 = (struct s_144b1e840_33 *)sub_144b27e50(v1->f0x9c_32, 1);
    v3 = v2 == NULL;
    if (!v3) {
        v4 = (struct s_144b1e840_34 *)v2->f0x20_64;
        v5 = sub_144eb3750(v2->f0x9c_32);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            if (v5 != (uint64_t)v1) goto L_144b1e89d;
        } else {
            if (v5 != (uint64_t)v1) goto L_144b1e89d;
            if ((v4->f0x41c_8 & 8) != 0) goto L_b13;
        }
        if ((uint8_t)sub_144b27f00(a1, v1, v2, 0) != 0) {
            v6 = 12;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
        }
        if ((uint8_t)sub_144b2a170(a1, v1, 0) != 0) {
            return;
        }
    }
L_b13:
    if ((uint8_t)sub_144b28280(a1, v1) == 0) {
        v6 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
    }
    v7 = v1->f0x9c_32;
    v8 = sub_144ef6280(v7);
    if (v8 == 0) {
        v9 = 0;
    } else if ((*(uint8_t *)(v8 + 145) & 4) != 0) {
        v9 = 1;
    } else {
        v9 = (*(uint8_t *)(v8 + 285) & 4) >> 2;
    }
    if (!v3) {
        if (((sub_144eb3750(v2->f0x9c_32) == (uint64_t)v1) | v9) == 0) {
            v6 = 13;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
        }
    }
    v10 = sub_144b2a9c0(v7);
    v11 = a1->f0xa48_32;
    if (!(v11 > 1)) {
        v13 = sub_144fa1860(v7) + 3681;
        *(uint8_t *)v13 = *(uint8_t *)v13 | 4;
        v12 = v1->f0x9c_32;
    } else {
        v12 = v7;
    }
    v14 = (struct s_144b1e840_36 *)sub_144dd79f0(v12);
    v15 = v14 == NULL;
    if (!v15) {
        v16 = (struct s_144b1e840_37 *)v14->f0x11e8_64;
        v14->f0x1638_32 = *(uint32_u *)&g_14abbef40;
        if (v16 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_d0))->ctor_5();
            if ((uint8_t)sub_145156580(v16->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v16->f0x2760_8, *(uint32_u *)&local_d0[64], *(uint32_u *)&local_d0[88]) != 0) {
                a1->f0xa48_32 = 0;
                if ((uint8_t)v10 == 0) {
                    a1->f0xa2e_8 = 0;
                    goto L_b49;
                }
                v17 = 1;
                a1->f0xa48_32 = v17;
                a1->f0xa2e_8 = 1;
                a1->f0xa44_32 = 0;
                goto L_b49;
            }
        }
    }
    if ((uint8_t)v10 == 0) {
        a1->f0xa2e_8 = 0;
        if (v11 <= 2) goto L_b49;
    } else {
        if (v11 <= 2) {
            if ((a1->f0xa2e_8 & 1) == 0) {
                v18 = v11 + 1;
                a1->f0xa48_32 = v18;
            }
            a1->f0xa2e_8 = 1;
            a1->f0xa44_32 = 0;
            goto L_b49;
        }
        a1->f0xa2e_8 = 0;
    }
    if (!v15) {
        if ((uint8_t)sub_14197a540(v14) != 0) {
            v19 = a1->f0xa44_32;
            if (v19 != 0) {
                v20 = v19;
                goto L_b45;
            }
            v21 = *(uint32_u *)&g_14abbef40;
            a1->f0xa44_32 = v21;
            v20 = v21;
            goto L_b45;
        }
    }
    v22 = a1->f0xa44_32;
    if (v22 != 0) {
        if ((uint8_t)sub_144b2aa00(v1->f0x9c_32) == 0) {
            a1->f0xa44_32 = 0;
            goto L_b49;
        }
        v20 = v22;
    L_b45:
        if ((v9 | (v20 == 0)) == 0) {
            if ((uint32_t)sub_144dc06c0(v20) - 1001 <= 2998) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 13);
            }
        }
    }
L_b49:
    v23 = (struct s_144b1e840_38 *)sub_144dd7540(v1->f0x9c_32);
    if (v23 == NULL) {
        return;
    }
    v23->f0xb08_32 = (v23->f0xb08_32 & 0xfffffff8) | 3;
    return;
L_144b1e89d:
    v24 = a1->f0x158_32;
    if (__builtin_expect(!!(v24 != 0x1ffff), 0)) {
        v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v26 = v24 & 0x1ffff;
        v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
        if ((~v27 & v25->f0x30_32) != 0) {
            v28 = 0;
        } else if ((v27 & 0x7fe0000) != (v24 & 0xfffe0000)) {
            v28 = 0;
        } else {
            v28 = v26 * v25->f0x8_32 + v25->f0x0_64;
        }
    } else {
        v28 = 0;
    }
    if (v28 != (uint64_t)v2) {
        v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v30 = (uint32_t)(((uint64_t)v2 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
        a1->f0x158_32 = (*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
    }
    v6 = 10;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
}

void sub_144b1eb90(struct class_1466d7400 *a1)
{
    uint32_t v1, v3, v7, v15, v21;
    struct s_144b1eb90_39 *v2;
    struct s_144b1eb90_32 *v4;
    struct s_144b1eb90_33 *v5;
    struct s_144b1eb90_34 *v6;
    struct s_144b1eb90_35 *v8;
    struct s_144b1eb90_36 *v9;
    uint64_t v10, v11, v12, v13, v16;
    bool v14;
    void *v17, *v18;
    struct s_144b1eb90_37 *v19;
    struct s_140f204e0_0 *v20;
    struct s_144b1eb90_38 *v22;
    uint64_t local_28;

    sub_144b2a070(a1);
    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) != 0x280000), 0)) {
        v1 = a1->f0x158_32;
        if (v1 != 0x1ffff) {
            v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
            v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
            if ((~v3 & v2->f0x30_32) == 0) {
                if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
                    a1->f0x158_32 = 0x1ffff;
                }
            }
        }
    }
    a1->f0xa4c_32 = 0;
    v4 = (struct s_144b1eb90_32 *)a1->f0x10_64;
    v5 = (struct s_144b1eb90_33 *)sub_144dd7540(v4->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_144b1eb90_34 *)v5->f0x898_64;
    if (((v6 != NULL) & (v5->f0x10_8 >> 5)) != 1) {
        return;
    }
    v5->f0xb08_8 = v5->f0xb08_8 & 0xf8;
    v7 = v6->f0x9c_32;
    if (sub_144eb3750(v7) != (uint64_t)v4) {
        return;
    }
    v8 = (struct s_144b1eb90_35 *)a1->f0x18_64;
    if (v8 != NULL && (v8->f0xd0_32 & 0x7ff) == 430) {
        v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v10 = v9->f0x20_64;
        for (;;) {
            if ((uint32_t)v10 == 0x1fffe) break;
            v11 = (uint64_t)(uint32_t)v10 << 2;
            v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
            v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
            v14 = v10 == v13;
            if (__builtin_expect(!!(v10 == v13), 0)) {
                v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
                v16 = v9->f0x28_64 + v11;
                *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
                v17 = (void *)v9->f0x0_64;
                if (v17 == NULL) break;
                v18 = ((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10;
                if (v9->f0x18_64 != 0) {
                    sub_14004c030(v9, v18);
                }
                ((struct class_1466c1590 *)((struct class_1466c1590 *)v18))->ctor(2);
                local_28 = (uint64_t)v18;
                sub_140379840(v6, &local_28);
                v19 = (struct s_144b1eb90_37 *)sub_1408a1820(v6->f0x9c_32);
                if (__builtin_expect(!!(v19 != NULL), 0)) {
                    v19->f0x11_8 = v19->f0x11_8 & 0xf7;
                }
                v20 = (struct s_140f204e0_0 *)sub_144dd79f0(v4->f0x9c_32);
                if (v20 != NULL) {
                    sub_140f204e0(v20);
                }
                v21 = v6->f0x9c_32;
                goto L_b19;
            }
            v10 = v14 ? v10 : v13;
        }
        __trap("bp");
    }
    v21 = v7;
L_b19:
    v22 = (struct s_144b1eb90_38 *)sub_14528a7b0(v21);
    if (v22 != NULL) {
        v22->f0xb4_32 = 0x3f800000;
    }
    return;
}

void sub_144b1ed80(struct class_1466d7400 *a1)
{
    struct s_144b1ed80_32 *v1;
    struct s_144b1ed80_34 *v2, *v6;
    uint32_t v3, v15;
    struct s_144b1ed80_33 *v4;
    struct s_140f204e0_0 *v5;
    struct s_144b1ed80_35 *v7;
    struct s_14126a770_1 *v8;
    struct s_144b1ed80_36 *v9;
    uint64_t v10, v11, v12, v13, v16, v19;
    bool v14;
    void *v17, *v18;
    uint64_t local_450;
    uint128_t local_448;
    uint128_t local_438;
    uint8_t local_428[305];
    uint8_t local_c8[144];

    v1 = (struct s_144b1ed80_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = v1->f0x9c_32;
        v4 = (struct s_144b1ed80_33 *)sub_144dd7540(v3);
        v5 = (struct s_140f204e0_0 *)sub_144dd79f0(v3);
        if (__builtin_expect(!!(((v4 == NULL) | (v5 == NULL)) != 0), 0)) {
            v2 = NULL;
        } else {
            v2 = (struct s_144b1ed80_34 *)v4->f0x898_64;
            v6 = (v4->f0x10_8 & 0x20) != 0 ? v2 : NULL;
            if (v6 == NULL || v6->f0xfa_8 != 8) {
                sub_140f204e0(v5);
                v2 = v6;
            } else {
                ((struct class_14641c458 *)((struct class_14641c458 *)local_428))->ctor_4(33, 0xffffffff, 0);
                sub_140f20540(v5, ((struct class_1461bf888 *)(local_c8)), ((struct class_14641c458 *)(local_428)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_428))->dtor();
            }
        }
    }
    v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v8 = (struct s_14126a770_1 *)sub_144b27e50(*(uint32_u *)(v7->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v7->f0x8_32 + 156), 0);
    if (v2 != NULL && v8 != NULL) {
        *(uint32_u *)&local_428[40] = 0;
        *(v256_u *)&local_428[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_428 = (void *)&g_146714218;
        *(uint128_t *)&local_428[48] = 0;
        *(uint32_u *)&local_428[64] = 0x104083;
        *(uint128_u *)&local_428[72] = 0;
        *(uint32_u *)&local_428[88] = 0;
        *(uint64_u *)&local_428[92] = 0xbf800000;
        *(uint8_t *)&local_428[100] = 0;
        *(v256_u *)&local_428[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_428[129] = v256(0, 0, 0, 0);
        *(uint128_u *)&local_428[168] = 0;
        *(uint8_t *)&local_428[184] = 0;
        *(uint128_t *)&local_428[192] = 0;
        *(uint32_u *)&local_428[208] = 0;
        *(uint64_u *)&local_428[212] = 0x42700000;
        *(uint8_t *)&local_428[220] = 0;
        *(uint128_t *)&local_428[224] = 0;
        *(uint32_u *)&local_428[244] = 0;
        *(v256_u *)&local_428[273] = v256(0, 0, 0, 0);
        *(v256_u *)&local_428[256] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_428[92] = 0x40800000;
        *(uint32_u *)&local_428[212] = 0x42700000;
        *(uint32_u *)&local_428[240] = 0x1ffff;
        local_448 = 0;
        local_438 = 0;
        if (__builtin_expect(!!((uint8_t)sub_144fdb1a0(&local_438, &local_448) == 0), 0)) {
            *(uint32_u *)&local_428[244] = 0;
        }
        *(uint128_t *)&local_428[272] = 0;
        *(uint128_t *)&local_428[128] = 0;
        sub_14126a770(((struct s_140fdecc0_1 *)(local_428)), v8);
        v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        *(uint32_u *)&local_428[64] = 0x1b0214;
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
                ((struct class_1466a8e70 *)((struct class_1466a8e70 *)v18))->ctor(((struct s_140fdecc0_1 *)(local_428)), 7.0f, 5233);
                local_450 = (uint64_t)v18;
                *(uint32_u *)(((char *)(v18)) + 348) = 0x40a00000;
                sub_1449d7dd0(((struct class_1463ca1c0 *)(v18)), 2500, 15.0f);
                sub_141bcbfb0(v2, &local_450);
                *(uint128_t *)(((char *)((void *)a1)) + 1600) = 0;
                return;
            }
            v10 = v14 ? v10 : v13;
        }
        __trap("bp");
    }
    v19 = sub_144ef6280(v1->f0x9c_32);
    if (v19 != 0) {
        if ((*(uint8_t *)(v19 + 145) & 4) != 0 || (*(uint8_t *)(v19 + 285) & 4) != 0) {
            return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 13);
    return;
}

void sub_144b1f0e0(struct class_1466d7400 *a1)
{
    struct s_144b1f0e0_32 *v1;
    struct s_144b1f0e0_33 *v2;
    uint64_t v3;
    struct s_144b1f0e0_34 *v4;
    struct s_144b1f0e0_35 *v5;
    uint32_t v6;
    struct s_144b1f0e0_36 *v7;
    struct s_144b1f0e0_37 *v8;
    struct s_144e40a00_0 *v9;
    uint128_t v10, v11, v12, v15, v19;
    float v13, v14, v18;
    struct s_144b1f0e0_38 *v16;
    struct s_140ec32a0_0 *v17;
    uint128_t local_38;

    v1 = (struct s_144b1f0e0_32 *)a1->f0x10_64;
    v2 = (struct s_144b1f0e0_33 *)sub_144b27e50(v1->f0x9c_32, 0);
    if (a1->f0xd4_f32 > 2.0f) {
        if ((uint8_t)sub_144b27f00(a1, v1, v2, 1) == 0) {
            v3 = 11;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
    }
    if ((uint8_t)sub_144b28280(a1, v1) == 0) {
        v3 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    v4 = (struct s_144b1f0e0_34 *)sub_144dd79f0(v1->f0x9c_32);
    if (v4 != NULL) {
        v4->f0x1638_32 = *(uint32_u *)&g_14abbef40;
    }
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    v5 = (struct s_144b1f0e0_35 *)sub_144dd7540(v1->f0x9c_32);
    if (v5 != NULL) {
        v5->f0xb08_32 = (v5->f0xb08_32 & 0xfffffff8) | 3;
    }
    v6 = v2->f0x9c_32;
    v7 = (struct s_144b1f0e0_36 *)sub_144fe39f0(v6);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_144b1f0e0_37 *)sub_1408a3b20(((struct class_146628a10 *)(v7->f0x78_64)), 497);
    if (v8 == NULL) {
        if (a1->f0xd4_f32 > 2.0f) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
        }
    } else {
        v9 = (struct s_144e40a00_0 *)sub_1450bb780(v6);
        if (v9 == NULL) {
            local_38 = 0;
            v10 = 0;
        } else {
            sub_144e40a00(v9, &local_38);
            v10 = local_38;
        }
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v14 = as_f32(rsqrtss(as_u32(v13)));
        v15 = sub_14541e760(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32), 6.0f, 25.0f, 3.0f, 0x41000000, 0);
        v16 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v17 = (struct s_140ec32a0_0 *)sub_144b27e50(*(uint32_u *)(v16->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v16->f0x8_32 + 156), 0);
        if (v17 == NULL) {
            v18 = as_f32((uint32_t)v15);
        } else {
            ((uint128_t (*)(FD_ANYARGS))sub_140ec32a0)(v17,   &v19);
            v18 = f32_max_x86(as_f32((uint32_t)v19) + 1.0f, as_f32((uint32_t)v15));
        }
        v8->f0x8d4_f32 = v18;
    }
    return;
}

void sub_144b1f300(uint32_t a1)
{
    struct s_144b1f300_32 *v1;

    v1 = (struct s_144b1f300_32 *)sub_144dd7540(a1);
    if (v1 != NULL && (v1->f0x10_8 & 0x20) != 0 && v1->f0x898_64 != 0) {
        v1->f0xb08_8 = v1->f0xb08_8 & 0xf8;
    }
    return;
}

void sub_144b1f330(struct class_1466d7400 *a1)
{
    struct s_144b1f330_33 *v1;
    uint32_t v2, v6, v7, v10, v11, v13, v14;
    uint64_t v3, v5;
    struct s_144b1f330_36 *v4;
    uint8_t v8;
    struct s_144b1f330_35 *v9;
    struct s_144b1f330_34 *v12;
    void *v15;
    uint128_t v16;
    float v17;
    bool v18;
    uint8_t local_268[21];
    uint8_t local_250[32];
    uint8_t local_228[116];
    uint8_t local_148[21];
    uint8_t local_130[96];

    v1 = (struct s_144b1f330_33 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    v2 = *(uint32_u *)&local_228[64];
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v4 == NULL), 1)) {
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
        *(uint32_u *)&local_228[64] = (((uint32_t)v8 & 0x1f) << 17) | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000) | v10;
    }
    if (*(uint32_u *)&local_228[112] != 6) {
        *(uint32_u *)&local_228[112] = 6;
    }
    *(uint32_u *)&local_130[60] = 0;
    v11 = a1->f0x510_32;
    if (v11 != 0x1ffff) {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) == 0) {
            if ((v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                v15 = (void *)v12->f0x0_64;
                if (v15 != NULL) {
                    sub_145224aa0(((struct s_1400ff690_0 *)(local_268)), ((struct s_1400016d0_33 *)(((char *)(v15)) + v13 * v12->f0x8_32)));
                    if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(local_268)), ((struct s_1401013c0_1 *)(local_148)), 1.1920929e-7f) == 0) {
                        v16 = *(uint128_t *)local_268;
                        *(uint64_u *)&local_148[13] = *(uint64_u *)&local_268[13];
                        *(uint128_t *)local_148 = v16;
                        sub_1453c60b0(((struct s_1400028d0_0 *)(local_130)), ((struct s_1400028d0_0 *)(local_250)));
                        *(uint64_u *)&local_130[24] = *(uint64_u *)&local_250[24];
                    }
                    v17 = *(float_u *)&local_130[88];
                    v18 = f32_unordered(v17, 0.0f);
                    if (__builtin_expect(!!(f32_lessgreater(v17, 0.0f) || v18 || *(uint32_u *)&local_130[92] != 3), 0)) {
                        *(uint64_u *)&local_130[88] = 0x300000000;
                    }
                }
            }
        }
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_228))))), 0);
    return;
}

void sub_144b1f560(struct class_1466d7400 *a1)
{
    struct s_144b1f560_32 *v1;
    struct s_144b1f560_33 *v2;
    struct s_144b1f560_34 *v3;
    struct s_14529f360_0 *v4;
    uint64_t v5, v6, v10, v11, v13, v14, v16, v18, v24, v28, v29;
    uint128_t v7, v9, v12, v17;
    struct s_144b1f560_36 *v8;
    struct s_144b1f560_35 *v15;
    v256_t v19, v20, v21;
    uint32_t v22, v25;
    struct s_144b1f560_37 *v23;
    uint16_t v26;
    void *v27, *v30;
    struct s_1450cb0e0_0 *v31;
    struct s_1450cb0e0_0 *v32;
    struct s_1450cb0e0_0 *v33;
    uint32_t local_92c;
    uint8_t local_928[16];
    uint8_t local_918[16];
    uint128_t local_908;
    uint8_t local_8f8[16];
    uint128_t local_8e8;
    uint8_t local_8d8[16];
    uint128_t local_8c8;
    uint64_t local_838;
    uint8_t local_7c8[404];
    uint8_t local_628[224];
    uint64_t local_488;
    uint8_t local_480[20];
    uint8_t local_3a8[20];
    uint8_t local_388[224];

    v1 = (struct s_144b1f560_32 *)a1->f0x10_64;
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = (struct s_144b1f560_34 *)sub_144dd7540(*(uint32_u *)(v2->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v2->f0x8_32 + 156));
    if (v3 != NULL) {
        a1->f0xa32_8 = (uint8_t)(v3->f0x3c_32 >> 19) & 1;
    }
    v4 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v4 == NULL) {
        a1->f0x518_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    sub_144b27760(a1, &local_92c);
    if (local_92c != 3) {
        v5 = 0x100000001;
        v6 = 0x3f00000000000000;
    } else {
        v5 = *(uint64_u *)&g_14a954e68;
        v6 = *(uint64_u *)&g_14a954e60;
    }
    *(uint64_u *)&local_928[8] = v5;
    *(uint64_u *)local_928 = v6;
    sub_144b27990(a1, local_8d8);
    ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_838))->ctor(((struct s_140007b80_0 *)(local_928)), local_8d8);
    sub_1405c23b0(((struct s_1405c23b0_0 *)(&local_838)), 0xacf4f163);
    sub_144b27c70(a1, ((struct s_144b27c70_1 *)(&local_838)));
    if (__builtin_expect(!!((uint8_t)sub_144b19dc0(a1->f0x530_64, v1) != 0), 0)) {
        if ((uint8_t)sub_144edcbf0(v1) != 0) {
            if (sub_1452ccfd0(v1->f0x9c_32) != 0) goto L_b16;
        }
    }
    if ((uint8_t)sub_144b19d70(a1->f0x530_64, v1, 0) == 0) {
        v7 = *(uint128_t *)(((char *)((void *)a1)) + 1680);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) != 0) {
            v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            local_8e8 = *(uint128_t *)(v8->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v8->f0x8_32 + 112);
            ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_8e8, local_3a8, 0);
            v9 = v_fadd32x4(v7, *(uint128_u *)local_3a8);
            *(ptr_u *)local_3a8 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_388)));
            *(ptr_u *)local_3a8 = (void *)&g_1466e16d8;
            *(uint8_t *)&local_388[176] = 0;
            *(uint32_u *)&local_388[180] = 0x3f800000;
            *(uint8_t *)&local_388[192] = 0;
            *(uint64_u *)&local_388[208] = 0x3f3333333ecccccd;
            *(uint64_u *)&local_388[216] = 0x4234000041a00000;
            *(uint32_u *)&local_3a8[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_388)));
            v10 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_388[112] = 0;
            *(uint64_u *)&local_388[136] = v10;
            *(uint64_u *)&local_388[120] = 0;
            *(uint32_u *)&local_388[160] = 0xbf800000;
            *(uint32_u *)&local_388[152] = 0;
            *(uint8_t *)&local_388[176] = 0;
            *(uint8_t *)&local_388[192] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_3a8)), 1);
            v11 = (uint64_t)local_3a8;
            v12 = v_fmul32x4(v9, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v13 = (uint64_t)local_8f8;
            v14 = (uint64_t)local_388;
        } else {
            v15 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            local_908 = *(uint128_t *)(v15->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v15->f0x8_32 + 112);
            ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_908, &local_8c8, 0);
            v12 = local_8c8;
            *(ptr_u *)local_3a8 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_388)));
            *(ptr_u *)local_3a8 = (void *)&g_1466e16d8;
            *(uint8_t *)&local_388[176] = 0;
            *(uint32_u *)&local_388[180] = 0x3f800000;
            *(uint8_t *)&local_388[192] = 0;
            *(uint64_u *)&local_388[208] = 0x3f3333333ecccccd;
            *(uint64_u *)&local_388[216] = 0x4234000041a00000;
            *(uint32_u *)&local_3a8[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_388)));
            v16 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_388[112] = 0;
            *(uint64_u *)&local_388[136] = v16;
            *(uint64_u *)&local_388[120] = 0;
            *(uint32_u *)&local_388[160] = 0xbf800000;
            *(uint32_u *)&local_388[152] = 0;
            *(uint8_t *)&local_388[176] = 0;
            *(uint8_t *)&local_388[192] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_3a8)), 1);
            v11 = (uint64_t)local_3a8;
            v13 = (uint64_t)local_918;
            v14 = (uint64_t)local_388;
        }
        *(uint128_t *)v13 = v12;
        sub_14125bef0(((struct class_1466e16d8 *)(v11)), ((void *)(v13)));
    } else {
        v17 = sub_1416b47f0(v1->f0x9c_32);
        *(ptr_u *)local_3a8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_388)));
        *(ptr_u *)local_3a8 = (void *)&g_1466e16d8;
        *(uint8_t *)&local_388[176] = 0;
        *(uint32_u *)&local_388[180] = 0x3f800000;
        *(uint8_t *)&local_388[192] = 0;
        *(uint64_u *)&local_388[208] = 0x3f3333333ecccccd;
        *(uint64_u *)&local_388[216] = 0x4234000041a00000;
        *(uint32_u *)&local_3a8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_388)));
        v18 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_388[112] = 0;
        *(uint64_u *)&local_388[136] = v18;
        *(uint64_u *)&local_388[120] = 0;
        *(uint32_u *)&local_388[160] = 0xbf800000;
        *(uint32_u *)&local_388[152] = 0;
        *(uint8_t *)&local_388[176] = 0;
        *(uint8_t *)&local_388[192] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_3a8)), 1);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_3a8)), v17);
        v11 = (uint64_t)local_3a8;
        v14 = (uint64_t)local_388;
    }
    *(uint32_u *)&local_7c8[400] = *(uint32_u *)(v11 + 16);
    sub_140792d60(((struct class_1464029b0 *)(local_628)), ((struct s_140792d60_1 *)(v14)));
    v19 = *(v256_u *)(v11 + 164);
    v20 = *(v256_u *)(v11 + 208);
    v21 = *(v256_u *)(v11 + 224);
    *(v256_u *)&local_628[112] = *(v256_u *)(v14 + 112);
    *(v256_u *)&local_628[132] = v19;
    *(v256_u *)&local_628[176] = v20;
    *(v256_u *)&local_628[192] = v21;
L_b16:
    if ((uint8_t)sub_144b268d0(((void *)(a1->f0x10_64)), a1->f0x510_32) == 0) {
        if ((uint8_t)sub_144b26940(a1) == 0) {
            if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
                v22 = v1->f0xa0_32;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v22, v22 >> 16) != 0) {
                    v23 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    v24 = v23->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v23->f0x8_32;
                    if ((~*(uint32_u *)(v24 + 164) & 0x7ffe) != 0) {
                        v25 = *(uint32_u *)(v24 + 160);
                        if ((uint8_t)sub_144d9d7a0((uint16_t)v25, v25 >> 16) != 0) {
                            sub_140402630(((struct s_1401bd0b0_0 *)(local_7c8)), 21, 1);
                        }
                    }
                }
            }
        }
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor_3();
    sub_1419e18f0(((struct class_14641c458 *)(local_3a8)), 5, ((struct s_1403f7a80_1 *)(&local_838)));
    sub_140f20540(v4, ((struct class_1461bf888 *)(&local_8c8)), ((struct class_14641c458 *)(local_3a8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1976)), ((struct class_1461bf888 *)(&local_8c8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
    local_838 = (uint64_t)&g_1466e1680;
    v26 = *(uint16_u *)&local_480[18];
    if (v26 != 0) {
        v27 = *(ptr_u *)&local_480[8];
        v28 = (uint32_t)v26 << 3;
        v29 = 0;
        do {
            v30 = ((char *)(v27)) + v29;
            v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)v30));
            if (v31 != NULL) {
                sub_1450cb0e0(v31, v30);
            }
            v29 = v29 + 8;
            *(uint64_u *)v30 = 0;
        } while (v28 != v29);
        if (v27 != NULL) {
            sub_144d9c130(((uint64_t)(v27)));
        }
    }
    v32 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_480));
    if (v32 != NULL) {
        sub_1450cb0e0(v32, local_480);
    }
    *(uint64_u *)local_480 = 0;
    v33 = (struct s_1450cb0e0_0 *)local_488;
    if (v33 != NULL) {
        sub_1450cb0e0(v33, &local_488);
    }
    a1->f0x518_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_144b1fbd0(struct class_1466d7400 *a1)
{
    struct s_144b1fbd0_32 *v1;
    void *v2;
    struct s_144b1fbd0_33 *v3;
    float v4, v9, v10, v14;
    struct s_144b1fbd0_34 *v5;
    uint128_t v6, v7, v8, v13, v15;
    struct s_144b1fbd0_35 *v11;
    struct s_144b1fbd0_36 *v12;
    struct s_144b1fbd0_37 *v16;
    struct s_144b1fbd0_38 *v17;
    struct s_144b1fbd0_39 *v18;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[92];

    v1 = (struct s_144b1fbd0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144b268d0(v1, a1->f0x510_32) == 0 || a1->f0xa32_8 != 0) {
        v2 = ((char *)((void *)a1)) + 1664;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) == 0) {
            if ((uint8_t)sub_144b26940(a1) != 0) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                return;
            }
        }
        v3 = (struct s_144b1fbd0_33 *)sub_144dd79f0(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = a1->f0xd4_f32;
            if ((uint8_t)sub_1407fb410(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1976))) != 0) {
                if (0.5f > v4) {
                    a1->f0x518_32 = *(uint32_u *)&g_14abbef40 + 2000;
                }
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
            }
            if (v4 > 1.2f) {
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor_5();
                sub_140e5d2f0(v3, &local_118, ((struct class_1461bf888 *)(local_c8)));
                local_e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_e8, local_c8);
                v5 = (struct s_144b1fbd0_34 *)v3->f0x11e8_64;
                if (v5 != NULL) {
                    v6 = v_fsub32x4(*(uint128_t *)local_c8, local_118);
                    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor_5();
                    if ((uint8_t)sub_145156580(v5->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v5->f0x2760_8, *(uint32_u *)&local_c8[64], *(uint32_u *)&local_c8[88]) != 0) {
                        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
                        v10 = as_f32(rsqrtss(as_u32(v9)));
                        if (v5->f0x2810_f32 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32))) * 2.5f) {
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
                            return;
                        }
                    }
                }
                v4 = a1->f0xd4_f32;
            }
            if (v4 > 1.0f) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 1648))) & 7) == 0) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) == 0) {
                        v11 = (struct s_144b1fbd0_35 *)sub_144b196a0(a1);
                        local_f8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                        sub_144dc3790(&local_f8, local_c8);
                        v12 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        local_108 = *(uint128_t *)(v12->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v12->f0x8_32 + 112);
                        sub_144dc3790(&local_108, &local_d8);
                        v13 = v_fsub32x4(*(uint128_t *)local_c8, local_d8);
                        v14 = f32_max_x86(f32_max_x86(v11->f0x20_f32, v11->f0x1c_f32) + 0.5f, 2.5f) + 0.2f;
                        v15 = v_fmul32x4(v13, v13);
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > v14 * v14) {
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
                            return;
                        }
                    }
                }
            }
            v16 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v17 = (struct s_144b1fbd0_38 *)sub_144dd7540(*(uint32_u *)(v16->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v16->f0x8_32 + 156));
            if (v17 != NULL) {
                if (a1->f0xd4_f32 > 3.0f && (v17->f0x554_8 & 4) != 0) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
                    return;
                }
            }
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 1648))) & 7) == 0) {
                return;
            }
        }
        v18 = (struct s_144b1fbd0_39 *)sub_144e63d10(v1->f0x9c_32);
        if (v18 == NULL) {
            return;
        }
        v18->f0x224_32 = v18->f0x224_32 | 0x20000200;
        v18->f0x22c_8 = v18->f0x22c_8 | 0x20;
        return;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 1664) = 0;
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    return;
}

void sub_144b1ff50(struct class_1466d7400 *a1)
{
    if ((a1->f0xc4_8 & 1) == 0) {
        *(v256_u *)(((char *)((void *)a1)) + 1664) = v256(0, 0, 0, 0);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 1648) = 0;
    a1->f0xa32_8 = 0;
    return;
}

void sub_144b1ff80(struct class_1466d7400 *a1)
{
    struct s_144b1ff80_32 *v1;
    struct s_14529f360_0 *v2;
    uint128_t v3, v5, v6;
    float v4;
    uint64_t v7, v10, v11;
    uint16_t v8;
    void *v9, *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    struct s_1450cb0e0_0 *v15;
    struct s_140f204e0_0 *v16;
    uint32_t local_8fc;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint8_t local_8d8[16];
    uint64_t local_8c8;
    uint8_t local_6d8[20];
    uint8_t local_6b8[237];
    uint64_t local_518;
    uint8_t local_510[20];
    uint8_t local_438[144];
    uint8_t local_3a8[864];

    v1 = (struct s_144b1ff80_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144b26690(v1) == 0) {
        local_8fc = 0;
        sub_144b26720(a1->f0x510_32, ((struct s_140014c20_0 *)(&local_8f8)), ((uint64_t)(&local_8fc)));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_8f8)) & 7) == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
            return;
        }
        v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 == NULL) {
            a1->f0xa2f_8 = 1;
            return;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)(v1, 0,   &v3);
        v4 = f32_max_x86(as_f32((uint32_t)v3), 1.0f);
        *(float_u *)local_8d8 = v4;
        *(uint64_u *)&local_8d8[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_8d8)), insert128(v3, as_u32(v4), 0, 32));
        v5 = local_8f8;
        *(uint32_u *)&local_8d8[4] = 0x3f000000;
        local_8e8 = v5;
        ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_8c8))->ctor(((struct s_140007b80_0 *)(local_8d8)), &local_8e8);
        v6 = local_8fc;
        *(uint32_u *)&local_6d8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_6b8)));
        v7 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_6b8[112] = 0;
        *(uint64_u *)&local_6b8[136] = v7;
        *(uint64_u *)&local_6b8[120] = 0;
        *(uint32_u *)&local_6b8[160] = 0xbf800000;
        *(uint32_u *)&local_6b8[152] = 0;
        *(uint8_t *)&local_6b8[176] = 0;
        *(uint8_t *)&local_6b8[192] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_6d8)), 1);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_6d8)), v6);
        *(uint8_t *)&local_6b8[236] = 0;
        *(uint32_u *)&local_6b8[228] = 0x3f400000;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor(((struct s_1403f7a80_1 *)(&local_8c8)));
        sub_140f20540(v2, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(local_3a8)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1976)), ((struct class_1461bf888 *)(local_438)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
        local_8c8 = (uint64_t)&g_1466e1680;
        v8 = *(uint16_u *)&local_510[18];
        if (__builtin_expect(!!(v8 != 0), 1)) {
            v9 = *(ptr_u *)&local_510[8];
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
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
        }
        v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_510));
        if (v14 != NULL) {
            sub_1450cb0e0(v14, local_510);
        }
        *(uint64_u *)local_510 = 0;
        v15 = (struct s_1450cb0e0_0 *)local_518;
        if (v15 != NULL) {
            sub_1450cb0e0(v15, &local_518);
        }
    } else {
        v16 = (struct s_140f204e0_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v16 != NULL) {
            sub_140f204e0(v16);
        }
    }
    a1->f0xa2f_8 = 1;
    return;
}

void sub_144b20220(struct class_1466d7400 *a1)
{
    uint32_t v1, v4, v5;
    struct s_144efd1d0_0 *v2;
    struct s_144b20220_32 *v3;

    v1 = a1->f0x510_32;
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
            v2 = (struct s_144efd1d0_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    if ((uint8_t)sub_14181fa90(v2) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    }
    if ((uint8_t)sub_144b265b0(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    a1->f0x7b0_8 = (uint8_t)sub_144b264d0(a1);
    return;
}

void sub_144b202c0(struct class_1466d7400 *a1)
{
    a1->f0xa2f_8 = 0;
    return;
}

void sub_144b202d0(struct class_1466d7400 *a1)
{
    struct s_144b202d0_32 *v1;
    uint32_t v2, v10, v24, v25;
    uint64_t v3, v20, v27, v29, v32, v33, v38, v48, v51, v53;
    struct s_144b202d0_33 *v4;
    float v5, v8;
    struct s_14529f360_0 *v6;
    uint128_t v7, v26, v39, v40, v42, v43, v44, v45, v46, v47;
    struct s_144b202d0_34 *v9;
    struct s_144b202d0_35 *v11;
    void *v12, *v19, *v21, *v31, *v34;
    struct s_144b202d0_36 *v13;
    uint8_t v14;
    bool v15;
    struct s_1450caf90_0 *v16;
    v256_t v17, v22;
    struct s_144b202d0_37 *v18;
    struct s_144b202d0_38 *v23;
    struct s_144b202d0_41 *v28;
    uint16_t v30;
    struct s_1450cb0e0_0 *v35;
    struct s_1450cb0e0_0 *v36;
    struct s_1450cb0e0_0 *v37, *v52;
    struct s_144b202d0_40 *v41;
    struct s_1450cb0e0_0 *v49;
    struct s_144b202d0_39 *v50;
    struct s_1450cb0e0_0 *v54;
    struct s_140f204e0_0 *v55;
    uint8_t local_a28[16];
    uint128_t local_a18;
    uint128_t local_a08;
    uint8_t local_9f8[22];
    uint8_t local_9d8[77];
    uint128_t local_988;
    uint128_t local_978;
    uint128_t local_968;
    uint128_t local_958;
    uint128_t local_948;
    uint128_t local_938;
    uint128_t local_928;
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint8_t local_8e8[16];
    uint8_t local_8d8[16];
    uint8_t local_8c8[144];
    uint8_t local_838[12];
    uint8_t local_648[20];
    uint8_t local_628[237];
    uint64_t local_528;
    uint64_t local_520;
    uint8_t local_4d8[16];
    uint8_t local_2e8[20];
    uint8_t local_2c8[238];
    uint64_t local_128;
    uint8_t local_120[20];

    v1 = (struct s_144b202d0_32 *)a1->f0x10_64;
    v2 = a1->f0xd0_32 & 0xfe000000;
    v3 = sub_144b261a0(v1);
    if (__builtin_expect(!!(v2 != 0x22000000), 0)) {
        if ((uint8_t)v3 != 0) goto L_b3;
    } else if ((uint8_t)v3 != 0) {
        local_8f8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_8f8, local_4d8);
        v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v5 = *(float_u *)&local_4d8[8];
        local_908 = *(uint128_t *)(v4->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v4->f0x8_32 + 112);
        sub_144dc3790(&local_908, local_838);
        if (!(v5 > *(float_u *)&local_838[8] + 0.25f)) goto L_b3;
    }
    v6 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v6 != NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)(v1, 0,   &v7);
        v8 = f32_max_x86(as_f32((uint32_t)v7), 1.0f);
        *(float_u *)local_a28 = v8;
        *(uint64_u *)&local_a28[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_a28)), insert128(v7, as_u32(v8), 0, 32));
        v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        *(uint32_u *)&local_a28[4] = 0x3f000000;
        v10 = a1->f0x510_32 & 0x1ffff;
        v11 = (struct s_144b202d0_35 *)sub_144da6540(*(uint32_u *)(v9->f0x0_64 + v9->f0x8_32 * v10 + 156));
        if (v11 == NULL) {
            return;
        }
        v12 = (void *)v11->f0x10c0_64;
        if (v12 == NULL) {
            return;
        }
        v13 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v14 = (uint8_t)sub_144b25af0(((struct s_1400016d0_33 *)(v10 * v13->f0x8_32 + v13->f0x0_64)));
        v15 = v14 == 0;
        if (!v15) {
            if (a1->f0xa34_8 == 1 && a1->f0x894_8 == 1) {
                *(uint64_u *)&local_9f8[14] = a1->f0x88e_64;
                *(uint128_t *)local_9f8 = *(uint128_t *)(((char *)((void *)a1)) + 2176);
                v16 = (struct s_1450caf90_0 *)a1->f0x8a0_64;
                *(ptr_u *)local_9d8 = v16;
                if (v16 != NULL) {
                    sub_1450caf90(v16, local_9d8);
                }
                v17 = *(v256_u *)(((char *)((void *)a1)) + 2224);
                *(v256_u *)&local_9d8[45] = *(v256_u *)(((char *)((void *)a1)) + 2253);
                *(v256_u *)&local_9d8[16] = v17;
                goto L_b16;
            }
        }
        v18 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v19 = ((char *)(v12)) + 352;
        v20 = sub_144b25af0(((struct s_1400016d0_33 *)((a1->f0x510_32 & 0x1ffff) * v18->f0x8_32 + v18->f0x0_64)));
        local_918 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_918, local_8d8);
        sub_1428322b0(((struct s_142831c60_0 *)(v19)), ((struct s_142831cf0_1 *)(local_9f8)), local_8d8, (uint8_t)v20);
    L_b16:
        if (*(uint8_t *)&local_9f8[20] == 1) {
            if ((a1->f0x8ec_8 & 1) == 0 || a1->f0x8e0_32 != 1) {
                v21 = ((char *)((void *)a1)) + 2176;
                a1->f0x88e_64 = *(uint64_u *)&local_9f8[14];
                *(uint128_t *)v21 = *(uint128_t *)local_9f8;
                if ((void *)v21 != local_9f8) {
                    sub_145302dc0(((char *)((void *)a1)) + 2208, ((struct s_1400016d0_33 *)(*(uint64_u *)local_9d8)));
                }
                v22 = *(v256_u *)&local_9d8[16];
                *(v256_u *)(((char *)((void *)a1)) + 2253) = *(v256_u *)&local_9d8[45];
                *(v256_u *)(((char *)((void *)a1)) + 2224) = v22;
            }
            v23 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v24 = a1->f0x510_32 & 0x1ffff;
            local_928 = *(uint128_t *)(v23->f0x0_64 + v23->f0x8_32 * v24 + 112);
            sub_144dc3790(&local_928, &local_a18);
            if ((a1->f0xd0_32 & 0xfe000000) != 0x22000000) {
                v25 = a1->f0x8e0_32;
                if ((v25 != 7 || a1->f0x8e4_32 != 1) && (v25 != 1 || (a1->f0x8ec_8 & 1) == 0)) {
                    if (a1->f0xa33_8 == 0 && a1->f0xa34_8 != 1) {
                        if (v15) {
                            local_988 = *(uint128_t *)local_9f8;
                            ((struct class_1466e1680 *)((struct class_1466e1680 *)local_4d8))->ctor(((struct s_140007b80_0 *)(local_a28)), &local_988);
                            v26 = *(uint32_u *)&local_9f8[16];
                            *(uint32_u *)&local_2e8[16] = 0x471c4000;
                            sub_1411f2c10(((struct class_1464029b0 *)(local_2c8)));
                            v27 = *(uint64_u *)&g_14a955128;
                            *(uint8_t *)&local_2c8[112] = 0;
                            *(uint64_u *)&local_2c8[136] = v27;
                            *(uint64_u *)&local_2c8[120] = 0;
                            *(uint32_u *)&local_2c8[160] = 0xbf800000;
                            *(uint32_u *)&local_2c8[152] = 0;
                            *(uint8_t *)&local_2c8[176] = 0;
                            *(uint8_t *)&local_2c8[192] = 0;
                            sub_14087ac80(((struct class_1466e16d8 *)(local_2e8)), 1);
                            sub_1411f2b40(((struct class_1466e16d8 *)(local_2e8)), v26);
                        } else {
                            v28 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            sub_1406d8a30(local_4d8, *(uint32_u *)(v28->f0x0_64 + v24 * v28->f0x8_32 + 156));
                            local_988 = *(uint128_t *)local_9f8;
                            ((struct class_1466e1680 *)((struct class_1466e1680 *)local_4d8))->ctor(((struct s_140007b80_0 *)(local_a28)), &local_988);
                            *(uint32_u *)&local_2e8[16] = 0x471c4000;
                            sub_1411f2c10(((struct class_1464029b0 *)(local_2c8)));
                            *(uint8_t *)&local_2c8[112] = 0;
                            v29 = *(uint64_u *)&g_14a955128;
                            *(uint64_u *)&local_2c8[136] = v29;
                            *(uint64_u *)&local_2c8[120] = 0;
                            *(uint32_u *)&local_2c8[160] = 0xbf800000;
                            *(uint32_u *)&local_2c8[152] = 0;
                            *(uint8_t *)&local_2c8[176] = 0;
                            *(uint8_t *)&local_2c8[192] = 0;
                            sub_14087ac80(((struct class_1466e16d8 *)(local_2e8)), 1);
                            local_938 = local_a18;
                            sub_14125bef0(((struct class_1466e16d8 *)(local_2e8)), &local_938);
                        }
                        a1->f0xa33_8 = v14;
                        *(uint8_t *)&local_2c8[237] = v14 ^ 1;
                        *(uint32_u *)&local_2c8[228] = 0x3eb33333;
                        ((struct class_14641c458 *)((struct class_14641c458 *)local_838))->ctor(((struct s_1403f7a80_1 *)(local_4d8)));
                        sub_140f20540(v6, ((struct class_1461bf888 *)(local_8c8)), ((struct class_14641c458 *)(local_838)));
                        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1976)), ((struct class_1461bf888 *)(local_8c8)));
                        ((struct class_14641c458 *)((struct class_14641c458 *)local_838))->dtor();
                        *(ptr_u *)local_4d8 = (void *)&g_1466e1680;
                        v30 = *(uint16_u *)&local_120[18];
                        if (v30 != 0) {
                            v31 = *(ptr_u *)&local_120[8];
                            v32 = (uint32_t)v30 << 3;
                            v33 = 0;
                            do {
                                v34 = ((char *)(v31)) + v33;
                                v35 = ((struct s_1400016d0_33 *)(*(ptr_u *)v34));
                                if (v35 != NULL) {
                                    sub_1450cb0e0(v35, v34);
                                }
                                v33 = v33 + 8;
                                *(uint64_u *)v34 = 0;
                            } while (v32 != v33);
                            if (v31 != NULL) {
                                sub_144d9c130(((uint64_t)(v31)));
                            }
                        }
                        v36 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_120));
                        if (v36 != NULL) {
                            sub_1450cb0e0(v36, local_120);
                        }
                        *(uint64_u *)local_120 = 0;
                        v37 = (struct s_1450cb0e0_0 *)local_128;
                        if (v37 == NULL) goto L_b39;
                        v38 = (uint64_t)&local_128;
                        sub_1450cb0e0(v37, ((void *)(v38)));
                        goto L_b39;
                    }
                }
                v39 = *(uint128_t *)local_9f8;
                if (v15) {
                    v40 = *(uint128_u *)local_a28;
                    local_a08 = v39;
                    *(uint128_u *)local_4d8 = v40;
                } else {
                    v41 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    local_948 = *(uint128_t *)(v41->f0x0_64 + v24 * v41->f0x8_32 + 112);
                    sub_144dc3790(&local_948, local_4d8);
                    v42 = *(uint128_t *)local_4d8;
                    *(uint32_u *)local_4d8 = 0x3f000000;
                    *(uint64_u *)&local_4d8[8] = 0x500000000;
                    v43 = v_fsub32x4(v42, v39);
                    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v47 = rsqrtps(v46);
                    local_a08 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v_fmul32x4(v43, u128(0x3eb333333eb33333, 0x3eb333333eb33333)), v39);
                    sub_1409c7a60(((struct s_140341340_1 *)(local_4d8)), 0.5f);
                    *(uint32_u *)&local_4d8[4] = 0x3f000000;
                }
                ((struct class_1466e5460 *)((struct class_1466e5460 *)local_838))->ctor(((struct s_140007b80_0 *)(local_4d8)), &local_a08);
                *(uint32_u *)&local_648[16] = 0x471c4000;
                sub_1411f2c10(((struct class_1464029b0 *)(local_628)));
                v48 = *(uint64_u *)&g_14a955128;
                *(uint8_t *)&local_628[112] = 0;
                *(uint64_u *)&local_628[136] = v48;
                *(uint64_u *)&local_628[120] = 0;
                *(uint32_u *)&local_628[160] = 0xbf800000;
                *(uint32_u *)&local_628[152] = 0;
                *(uint8_t *)&local_628[176] = 0;
                *(uint8_t *)&local_628[192] = 0;
                sub_14087ac80(((struct class_1466e16d8 *)(local_648)), 1);
                local_958 = local_a18;
                sub_14125bef0(((struct class_1466e16d8 *)(local_648)), &local_958);
                *(uint8_t *)&local_628[236] = 0;
                *(uint32_u *)&local_628[228] = 0x3eb33333;
                a1->f0xa33_8 = 0;
                ((struct class_14641c458 *)((struct class_14641c458 *)local_4d8))->ctor_9(((struct s_1411f3b50_1 *)(local_838)));
                sub_140f20540(v6, ((struct class_1461bf888 *)(local_8c8)), ((struct class_14641c458 *)(local_4d8)));
                sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1976)), ((struct class_1461bf888 *)(local_8c8)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_4d8))->dtor();
                *(ptr_u *)local_838 = (void *)&g_1466e5460;
                v49 = (struct s_1450cb0e0_0 *)local_520;
            } else {
                v50 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                local_968 = *(uint128_t *)(v50->f0x0_64 + v24 * v50->f0x8_32 + 112);
                sub_144dc3790(&local_968, local_8e8);
                ((struct class_1466e5460 *)((struct class_1466e5460 *)local_838))->ctor(((struct s_140007b80_0 *)(local_a28)), local_8e8);
                *(uint32_u *)&local_648[16] = 0x471c4000;
                sub_1411f2c10(((struct class_1464029b0 *)(local_628)));
                *(uint8_t *)&local_628[112] = 0;
                v51 = *(uint64_u *)&g_14a955128;
                *(uint64_u *)&local_628[136] = v51;
                *(uint64_u *)&local_628[120] = 0;
                *(uint32_u *)&local_628[160] = 0xbf800000;
                *(uint32_u *)&local_628[152] = 0;
                *(uint8_t *)&local_628[176] = 0;
                *(uint8_t *)&local_628[192] = 0;
                sub_14087ac80(((struct class_1466e16d8 *)(local_648)), 1);
                local_978 = local_a18;
                sub_14125bef0(((struct class_1466e16d8 *)(local_648)), &local_978);
                *(uint8_t *)&local_628[236] = v14;
                *(uint32_u *)&local_628[228] = 0x3eb33333;
                ((struct class_14641c458 *)((struct class_14641c458 *)local_4d8))->ctor_9(((struct s_1411f3b50_1 *)(local_838)));
                sub_140f20540(v6, ((struct class_1461bf888 *)(local_8c8)), ((struct class_14641c458 *)(local_4d8)));
                sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1976)), ((struct class_1461bf888 *)(local_8c8)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_4d8))->dtor();
                *(ptr_u *)local_838 = (void *)&g_1466e5460;
                v49 = (struct s_1450cb0e0_0 *)local_520;
            }
            if (v49 != NULL) {
                sub_1450cb0e0(v49, &local_520);
            }
            local_520 = 0;
            v52 = (struct s_1450cb0e0_0 *)local_528;
            if (v52 != NULL) {
                v53 = (uint64_t)&local_528;
                sub_1450cb0e0(v52, ((void *)(v53)));
            }
        }
    L_b39:
        v54 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_9d8));
        if (v54 == NULL) goto L_b41;
        sub_1450cb0e0(v54, local_9d8);
        goto L_b41;
    L_b3:
        v55 = (struct s_140f204e0_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v55 != NULL) {
            sub_140f204e0(v55);
        }
    }
L_b41:
    a1->f0xa2f_8 = 1;
    a1->f0xa34_8 = 0;
    return;
}

void sub_144b20c60(struct class_1466d7400 *a1)
{
    struct s_144b20c60_32 *v1;
    struct s_144b20c60_33 *v2;
    uint64_t v3, v4, v20, v40, v41, v50;
    struct s_144b20c60_34 *v5;
    struct s_144b20c60_35 *v6;
    void *v7, *v8, *v31, *v32;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_144b20c60_36 *v11;
    uint8_t v12, v27;
    bool v13, v28;
    uint32_t v14, v23;
    struct s_144b20c60_37 *v15;
    struct s_140f204e0_0 *v16;
    struct s_144b20c60_40 *v17;
    float v18, v22, v42, v45;
    struct s_140f204e0_0 *v19, *v25;
    struct s_144b20c60_38 *v21;
    struct s_144b20c60_39 *v24;
    struct s_14529f360_0 *v26;
    struct s_144b20c60_44 *v29;
    struct s_144b20c60_45 *v30;
    struct s_144b20c60_46 *v33;
    v256_t v34;
    struct s_1450cb0e0_0 *v35;
    struct s_144b20c60_41 *v36;
    uint128_t v37, v38, v39, v43, v44, v46, v47, v48, v49;
    struct s_14529f360_0 *v51;
    struct s_144b20c60_42 *v52;
    struct s_144b20c60_43 *v53;
    uint128_t local_608;
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint128_t local_5b8;
    uint128_t local_5a8;
    uint128_t local_598;
    uint128_t local_588;
    uint128_t local_578;
    uint128_t local_568;
    uint8_t local_558[16];
    uint8_t local_548[22];
    uint8_t local_528[77];
    uint8_t local_1e8[20];
    uint8_t local_1c8[164];
    uint8_t local_118[144];

    v1 = (struct s_144b20c60_32 *)a1->f0x10_64;
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = sub_144b261a0(((struct s_1400016d0_33 *)((a1->f0x510_32 & 0x1ffff) * v2->f0x8_32 + v2->f0x0_64)));
    v4 = sub_144b261a0(v1);
    if ((uint8_t)v3 == 0) {
        if (a1->f0xd4_f32 > 2.0f) {
            if ((uint8_t)v4 == 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
            }
            v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v6 = (struct s_144b20c60_35 *)sub_144da6540(*(uint32_u *)(v5->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v5->f0x8_32 + 156));
            if (v6 != NULL) {
                v7 = (void *)v6->f0x10c0_64;
                if (v7 != NULL) {
                    v8 = ((char *)(v7)) + 352;
                    local_578 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    sub_144dc3790(&local_578, local_558);
                    sub_142831cf0(((struct s_142831c60_0 *)(v8)), ((struct s_142831cf0_1 *)(local_548)), ((uint64_t)(local_558)));
                    if (*(uint8_t *)&local_548[20] == 1) {
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 18);
                        v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_528));
                        if (v9 == NULL) {
                            return;
                        }
                        sub_1450cb0e0(v9, local_528);
                        return;
                    }
                    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_528));
                    if (v10 != NULL) {
                        sub_1450cb0e0(v10, local_528);
                    }
                }
            }
        }
    }
    v11 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v12 = (uint8_t)sub_144b25af0(((struct s_1400016d0_33 *)((a1->f0x510_32 & 0x1ffff) * v11->f0x8_32 + v11->f0x0_64)));
    v13 = v12 == 0;
    if (!v13 && *(uint8_t *)&g_14a94e1b0 != 0) {
        v14 = v1->f0x9c_32;
        v15 = (struct s_144b20c60_37 *)sub_144fdf400(v14);
        if (v15 != NULL) {
            if ((int32_t)sub_1406d87b0(v15->f0x6080_16) >= 16) {
                v16 = (struct s_140f204e0_0 *)sub_144dd79f0(v14);
                if (v16 != NULL) {
                    if ((uint8_t)sub_140fe2040(v16, 4) != 0) {
                        sub_140f204e0(v16);
                    }
                }
            }
        }
    }
    if ((((a1->f0xd0_32 & 0xfe000000) != 0x22000000) | v12) == 0) {
        if ((uint8_t)v4 != 0) {
            local_588 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_588, local_548);
            v17 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v18 = *(float_u *)&local_548[8];
            local_598 = *(uint128_t *)(v17->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v17->f0x8_32 + 112);
            sub_144dc3790(&local_598, local_1e8);
            if (*(float_u *)&local_1e8[8] + 0.35f > v18) {
                v19 = (struct s_140f204e0_0 *)sub_144dd79f0(v1->f0x9c_32);
                if (v19 == NULL) goto L_b32;
                sub_140f204e0(v19);
                goto L_b32;
            }
        }
        if (a1->f0xd4_f32 > 3.5f) {
            v20 = 0;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v20);
            return;
        }
    } else if (((uint8_t)v3 & (uint8_t)v4) == 1) {
        local_5a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_5a8, local_548);
        v21 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v22 = *(float_u *)&local_548[8];
        local_5b8 = *(uint128_t *)(v21->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v21->f0x8_32 + 112);
        sub_144dc3790(&local_5b8, local_1e8);
        if ((!(*(float_u *)&local_1e8[8] + 0.35f > v22) | v12) == 0) {
            v23 = v1->f0x9c_32;
            v24 = (struct s_144b20c60_39 *)sub_144fa1860(v23);
            if (v24 == NULL || (v24->f0xe40_8 & 0x20) == 0) {
                v25 = (struct s_140f204e0_0 *)sub_144dd79f0(v23);
                if (v25 != NULL) {
                    if ((uint8_t)sub_140fe2040(v25, 6) == 0) {
                        sub_140f204e0(v25);
                    }
                }
            }
        }
    }
L_b32:
    v26 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v26 != NULL) {
        v27 = (uint8_t)sub_1407fb410(v26, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1976)));
        if (((uint8_t)v4 | (v27 ^ 1)) == 0) {
            if (v12 == 0) {
                v28 = a1->f0x8e0_32 != 7;
                if (__builtin_expect(!!(v28 || a1->f0x8e4_32 != 0), 0)) {
                    if (v28) {
                        v20 = 17;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v20);
                        return;
                    }
                    v20 = 0;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v20);
                    return;
                }
            }
            v29 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v30 = (struct s_144b20c60_45 *)sub_144da6540(*(uint32_u *)(v29->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v29->f0x8_32 + 156));
            if (v30 == NULL) {
                v20 = 0;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v20);
                return;
            }
            v31 = (void *)v30->f0x10c0_64;
            if (v31 == NULL) {
                v20 = 0;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v20);
                return;
            }
            v32 = ((char *)((void *)a1)) + 2176;
            sub_142833540(((struct s_142831c60_0 *)(((char *)(v31)) + 352)), ((struct s_142833540_1 *)(local_548)), 0, ((struct s_142833540_3 *)(v32)), v12);
            if (*(uint8_t *)&local_548[20] == 1) {
                if (!v13 && *(uint32_u *)&local_528[56] == a1->f0x8d8_32) {
                    v33 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    local_5c8 = *(uint128_t *)(v33->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v33->f0x8_32 + 112);
                    sub_144dc3790(&local_5c8, local_548);
                    *(uint128_t *)&local_528[32] = *(uint128_t *)local_548;
                }
                a1->f0x88e_64 = *(uint64_u *)&local_548[14];
                *(uint128_t *)v32 = *(uint128_t *)local_548;
                if ((void *)v32 != local_548) {
                    sub_145302dc0(((char *)((void *)a1)) + 2208, ((struct s_1400016d0_33 *)(*(uint64_u *)local_528)));
                }
                v34 = *(v256_u *)&local_528[16];
                *(v256_u *)(((char *)((void *)a1)) + 2253) = *(v256_u *)&local_528[45];
                *(v256_u *)(((char *)((void *)a1)) + 2224) = v34;
                a1->f0xa34_8 = 1;
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
            }
            v35 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_528));
            if (v35 == NULL) {
                v20 = 0;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v20);
                return;
            }
            sub_1450cb0e0(v35, local_528);
            v20 = 0;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v20);
            return;
        }
        if (v27 != 0) {
            if ((uint8_t)sub_144b25af0(v1) != 0) {
                if ((uint8_t)sub_140fe2040(v26, 2) == 0) {
                    v36 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    local_5d8 = *(uint128_t *)(v36->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v36->f0x8_32 + 112);
                    sub_144dc3790(&local_5d8, local_548);
                    v37 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    local_5e8 = v37;
                    sub_144dc3790(&local_5e8, &local_568);
                    v38 = v_fsub32x4(*(uint128_t *)local_548, local_568);
                    v39 = sub_144f7b090(v38, v_shuffle32x4(v38, v38, 1, 1, 3, 3));
                    v40 = *(uint64_u *)&g_146df5b88;
                    v41 = (uint64_t)(uint32_t)v40 * 0x5cdcfaa7 + (v40 >> 32);
                    *(uint64_u *)&g_146df5b88 = v41;
                    v42 = f32_fma((float)(int32_t)((uint32_t)v41 & 0x7fff), 0.0045777764f, -75.0f);
                    v43 = insert128(0x3b96012c, as_u32(v42), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                    v44 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v43), v42) < 15.0f), 0, 32), u128(0x3f75be0b3f75be0b, 0x3f75be0b3f75be0b), insert128(0x3b96012c, as_u32(v42 * 0.017453292f), 0, 32));
                    v45 = as_f32((uint32_t)v44) + as_f32((uint32_t)v39);
                    v46 = v_select32x4(insert128(v44, (uint32_t)-(int32_t)(v45 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v45 + 3.1415927f), insert128(v44, as_u32(v45), 0, 32), insert128(v44, as_u32(v45 + 6.2831855f), 0, 32)), insert128(v44, as_u32(v45 + -6.2831855f), 0, 32));
                    v47 = cosf(v46);
                    v48 = as_u128(sinf(v46)) ^ u128(0x8000000080000000, 0x8000000080000000);
                    local_5f8 = v37;
                    sub_144dc3790(&local_5f8, local_548);
                    v49 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v48, v47, 0, 4, -1, -1), 0x3f800000, 0, 1, 4, 3), v48, 0, 1, 2, 4), u128(0x4120000041200000, 0x4120000041200000), *(uint128_u *)local_548);
                    *(ptr_u *)local_1e8 = (void *)&g_1466e16e8;
                    sub_14087ac50(((struct class_1464029b0 *)(local_1c8)));
                    *(ptr_u *)local_1e8 = (void *)&g_1466e16e8;
                    *(uint32_u *)&local_1e8[16] = 0x471c4000;
                    sub_1411f2c10(((struct class_1464029b0 *)(local_1c8)));
                    v50 = *(uint64_u *)&g_14a955128;
                    *(uint8_t *)&local_1c8[112] = 0;
                    *(uint64_u *)&local_1c8[136] = v50;
                    *(uint64_u *)&local_1c8[120] = 0;
                    *(uint32_u *)&local_1c8[160] = 0xbf800000;
                    *(uint32_u *)&local_1c8[152] = 0;
                    sub_14087ac80(((struct class_1466e16d8 *)(local_1e8)), 0);
                    local_608 = v49;
                    sub_14125bef0(((struct class_1466e16d8 *)(local_1e8)), &local_608);
                    sub_14087ac80(((struct class_1466e16d8 *)(local_1e8)), 0);
                    ((struct class_14641c458 *)((struct class_14641c458 *)local_548))->ctor_8(((struct s_140003340_34 *)(local_1e8)), 0x2ee0);
                    v51 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
                    if (v51 != NULL) {
                        sub_140f20540(v51, ((struct class_1461bf888 *)(local_118)), ((struct class_14641c458 *)(local_548)));
                    }
                    ((struct class_14641c458 *)((struct class_14641c458 *)local_548))->dtor();
                }
            }
        }
    }
    if ((uint8_t)sub_144b26290(a1) != 0) {
        v20 = 18;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v20);
        return;
    }
    v52 = (struct s_144b20c60_42 *)sub_144e63d10(v1->f0x9c_32);
    if (v52 != NULL) {
        v52->f0x224_32 = v52->f0x224_32 | 0x20000200;
        v52->f0x22c_8 = v52->f0x22c_8 | 0x20;
    }
    a1->f0x7b0_8 = (uint8_t)sub_144b264d0(a1);
    v53 = (struct s_144b20c60_43 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v53 == NULL) {
        return;
    }
    v53->f0x16e_8 = v53->f0x16e_8 & 0xdf;
    return;
}

void sub_144b214f0(struct class_1466d7400 *a1)
{
    a1->f0xa2f_8 = 0;
    a1->f0xa33_8 = 0;
    return;
}

void sub_144b21500(struct class_1466d7400 *a1)
{
    a1->f0xa30_8 = 0;
    return;
}

void sub_144b21510(struct class_1466d7400 *a1)
{
    struct s_144b21510_32 *v1, *v12;
    uint64_t v2;
    float v3, v6;
    uint8_t v4, v5;
    struct s_144b21510_33 *v7;
    uint128_t v8, v9;
    v256_t v10;
    struct s_1458092b0_0 *v11;
    uint128_t local_968;
    uint128_t local_958;
    uint128_t local_948;
    uint8_t local_930[33];
    uint8_t local_908[172];
    uint128_t local_858;
    uint8_t local_3c0[898];

    v1 = (struct s_144b21510_32 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_14074f4f0(v1->f0x9c_32)));
    if (v2 != 0) {
        ((int32_t (*)(FD_ANYARGS))sub_140424c20)(v2,   &v2);
    }
    v3 = a1->f0xd4_f32;
    v4 = a1->f0xa30_8;
    v5 = v4;
    if (!(v3 > 0.1f)) {
        v6 = v3;
    } else if ((v4 & 1) != 0) {
        v6 = v3;
    } else {
        v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        local_958 = *(uint128_t *)(v7->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v7->f0x8_32 + 112);
        sub_144dc3790(&local_958, &local_858);
        local_968 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_968, &local_948);
        v8 = v_fsub32x4(local_858, local_948);
        v9 = sub_144f7b090(v8, v_shuffle32x4(v8, v8, 1, 1, 3, 3));
        ((struct class_1465ce930 *)((struct class_1465ce930 *)local_3c0))->ctor();
        *(uint16_u *)&local_3c0[896] = 0;
        ((struct class_14666da28 *)((struct class_14666da28 *)&local_858))->ctor();
        *(uint64_u *)local_908 = 0xffffffff;
        *(v256_u *)&local_908[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_908[16] = v256(0, 0, 0, 0);
        *(v256_u *)&local_908[68] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_908[132] = 0xbf80000000000000;
        *(uint64_u *)&local_908[140] = 0;
        v10 = *(v256_t *)&g_146184560;
        *(uint64_u *)&local_908[148] = 0xbf800000ff7fffff;
        *(uint32_u *)&local_908[156] = 0xbf800000;
        *(uint64_u *)&local_908[160] = 0;
        *(uint8_t *)&local_908[168] = 0;
        *(uint16_u *)&local_908[169] = 6272;
        *(uint8_t *)&local_908[171] = 0;
        *(v256_u *)&local_908[100] = v10;
        if ((uint8_t)sub_141a2d5d0(v1, ((struct s_1403ddab0_33 *)(local_3c0)), ((struct s_141a2d5d0_2 *)(local_908)), ((struct s_141a2db80_1 *)(&local_858)), 16, 0, 0xffffffff) == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 16);
            return;
        }
        v11 = (struct s_1458092b0_0 *)sub_1405295a0(v1->f0x9c_32);
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            *(uint64_u *)&local_930[24] = 0;
            *(uint8_t *)&local_930[32] = 1;
            *(uint32_u *)local_930 = 0x3f800000;
            *(uint32_u *)&local_930[4] = v9;
            *(uint64_u *)&local_930[8] = 0x40400000;
            *(uint64_u *)&local_930[16] = 0x50ffffffff;
            ((void (*)(FD_ANYARGS))sub_1458092b0)(v11, local_930,   &v11);
        }
        a1->f0xa30_8 = 1;
        v5 = 1;
        v6 = a1->f0xd4_f32;
    }
    if ((v5 & 1) == 0 || !(v6 > 0.3f)) {
        return;
    }
    v12 = (struct s_144b21510_32 *)a1->f0x10_64;
    if ((*(uint8_t *)(sub_144fa1860(v12->f0x9c_32) + 3648) & 4) != 0) {
        return;
    }
    if ((uint8_t)sub_1401e84d0(v12, 1) != 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 16);
    return;
}

void sub_144b21760(struct class_1466d7400 *a1)
{
    struct s_144b21760_32 *v1;
    struct s_144b21760_33 *v2;
    struct s_144b21760_34 *v3;
    void *v4, *v5, *v6;
    struct s_1450caf90_0 *v7;
    v256_t v8, v16;
    uint8_t v9;
    struct s_14529f360_0 *v10;
    struct s_144b21760_35 *v11;
    uint128_t v12, v13, v14;
    struct s_1450cb0e0_0 *v15;
    struct s_14529f360_0 *v17;
    float v18;
    uint64_t v19;
    uint32_t v20, v23, v24;
    struct s_145224ba0_1 *v21, *v25;
    struct s_144b21760_36 *v22;
    struct s_1450cb0e0_0 *v26;
    struct s_1450cb0e0_0 *v27;
    uint8_t local_848[22];
    uint8_t local_828[77];
    uint128_t local_7d8;
    uint128_t local_7c8;
    uint128_t local_7b8;
    uint128_t local_7a8;
    uint8_t local_798[16];
    uint64_t local_788;
    uint8_t local_598[20];
    uint8_t local_578[237];
    uint64_t local_478;
    uint64_t local_470;
    uint8_t local_448[144];
    uint128_t local_3b8;

    v1 = (struct s_144b21760_32 *)a1->f0x10_64;
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = (struct s_144b21760_34 *)sub_144da6540(*(uint32_u *)(v2->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v2->f0x8_32 + 156));
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)v3->f0x10c0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = ((char *)((void *)a1)) + 2176;
    if (a1->f0x894_8 != 1 || (a1->f0xc4_8 & 1) == 0) {
        v6 = ((char *)(v4)) + 352;
        local_7c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_7c8, local_798);
        sub_142831cf0(((struct s_142831c60_0 *)(v6)), ((struct s_142831cf0_1 *)(local_848)), ((uint64_t)(local_798)));
    } else {
        *(uint64_u *)&local_848[14] = a1->f0x88e_64;
        *(uint128_t *)local_848 = *(uint128_t *)v5;
        v7 = (struct s_1450caf90_0 *)a1->f0x8a0_64;
        *(ptr_u *)local_828 = v7;
        if (v7 != NULL) {
            sub_1450caf90(v7, local_828);
        }
        v8 = *(v256_u *)(((char *)((void *)a1)) + 2224);
        *(v256_u *)&local_828[45] = *(v256_u *)(((char *)((void *)a1)) + 2253);
        *(v256_u *)&local_828[16] = v8;
    }
    v9 = (uint8_t)sub_144b25af0(v1);
    a1->f0xa31_8 = v9;
    if (__builtin_expect(!!(*(uint8_t *)&local_848[20] != 1), 1)) {
        v10 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (((v9 ^ 1) | (v10 == NULL)) != 0) goto L_b23;
        v11 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v12 = sub_1416b47f0(*(uint32_u *)(v11->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v11->f0x8_32 + 156));
        v13 = cosf(v12);
        v14 = as_u128(sinf(v12)) ^ u128(0x8000000080000000, 0x8000000080000000);
        local_7d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_7d8, &local_3b8);
        local_7b8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v14, v13, 0, 4, -1, -1), v14, 0, 1, -1, 4), u128(0x4040000040400000, 0x4040000040400000), local_3b8);
        ((struct class_1466e5460 *)((struct class_1466e5460 *)&local_788))->ctor(((struct s_140007b80_0 *)(&g_14a954e60)), &local_7b8);
        *(uint8_t *)&local_578[236] = 0;
        *(uint32_u *)&local_578[228] = 0x3e800000;
        ((struct class_14641c458 *)((struct class_14641c458 *)&local_3b8))->ctor_9(((struct s_1411f3b50_1 *)(&local_788)));
        sub_140f20540(v10, ((struct class_1461bf888 *)(local_448)), ((struct class_14641c458 *)(&local_3b8)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1976)), ((struct class_1461bf888 *)(local_448)));
        ((struct class_14641c458 *)((struct class_14641c458 *)&local_3b8))->dtor();
        local_788 = (uint64_t)&g_1466e5460;
        v15 = (struct s_1450cb0e0_0 *)local_470;
    } else {
        a1->f0x88e_64 = *(uint64_u *)&local_848[14];
        *(uint128_t *)v5 = *(uint128_t *)local_848;
        if ((void *)v5 != local_848) {
            sub_145302dc0(((char *)((void *)a1)) + 2208, ((struct s_1400016d0_33 *)(*(uint64_u *)local_828)));
        }
        v16 = *(v256_u *)&local_828[16];
        *(v256_u *)(((char *)((void *)a1)) + 2253) = *(v256_u *)&local_828[45];
        *(v256_u *)(((char *)((void *)a1)) + 2224) = v16;
        v17 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v17 == NULL) goto L_b23;
        local_7a8 = *(uint128_t *)local_848;
        ((struct class_1466e5460 *)((struct class_1466e5460 *)&local_788))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_7a8);
        if (a1->f0x8e0_32 != 7) {
            v18 = a1->f0x890_f32;
            if (v18 != 0.0f) {
                *(uint32_u *)&local_598[16] = 0x471c4000;
                sub_1411f2c10(((struct class_1464029b0 *)(local_578)));
                *(uint8_t *)&local_578[112] = 0;
                v19 = *(uint64_u *)&g_14a955128;
                *(uint64_u *)&local_578[136] = v19;
                *(uint64_u *)&local_578[120] = 0;
                *(uint32_u *)&local_578[160] = 0xbf800000;
                *(uint32_u *)&local_578[152] = 0;
                *(uint8_t *)&local_578[176] = 0;
                *(uint8_t *)&local_578[192] = 0;
                sub_14087ac80(((struct class_1466e16d8 *)(local_598)), 1);
                sub_1411f2b40(((struct class_1466e16d8 *)(local_598)), v18);
                goto L_144b219b1;
            }
        }
        v20 = a1->f0x510_32;
        if (v20 == 0x1ffff) {
            v21 = NULL;
            sub_1458ec230(((struct s_14040bf10_0 *)(&local_788)), v21);
        } else {
            v22 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v23 = v20 & 0x1ffff;
            v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
            if ((~v24 & v22->f0x30_32) != 0) {
                v25 = NULL;
            } else if ((v24 & 0x7fe0000) != (v20 & 0xfffe0000)) {
                v25 = NULL;
            } else {
                v25 = (struct s_145224ba0_1 *)(v23 * v22->f0x8_32 + v22->f0x0_64);
            }
            sub_1458ec230(((struct s_14040bf10_0 *)(&local_788)), v25);
        }
    L_144b219b1:
        *(uint8_t *)&local_578[236] = 0;
        *(uint32_u *)&local_578[228] = 0x3e800000;
        ((struct class_14641c458 *)((struct class_14641c458 *)&local_3b8))->ctor_9(((struct s_1411f3b50_1 *)(&local_788)));
        sub_140f20540(v17, ((struct class_1461bf888 *)(local_448)), ((struct class_14641c458 *)(&local_3b8)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1976)), ((struct class_1461bf888 *)(local_448)));
        ((struct class_14641c458 *)((struct class_14641c458 *)&local_3b8))->dtor();
        local_788 = (uint64_t)&g_1466e5460;
        v15 = (struct s_1450cb0e0_0 *)local_470;
    }
    if (v15 != NULL) {
        sub_1450cb0e0(v15, &local_470);
    }
    local_470 = 0;
    v26 = (struct s_1450cb0e0_0 *)local_478;
    if (v26 != NULL) {
        sub_1450cb0e0(v26, &local_478);
    }
L_b23:
    v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_828));
    if (v27 != NULL) {
        sub_1450cb0e0(v27, local_828);
    }
    return;
}

void sub_144b21c20(struct class_1466d7400 *a1)
{
    uint64_t v1, v11, v14, v21;
    uint32_t v2, v6, v8, v9, v13;
    struct s_14529f360_0 *v3;
    struct s_144b21c20_33 *v4;
    struct s_140f204e0_0 *v5;
    struct s_144b21c20_34 *v7;
    void *v10, *v17, *v18;
    uint8_t v12;
    struct s_144b21c20_35 *v15;
    struct s_144b21c20_36 *v16;
    v256_t v19;
    struct s_1450cb0e0_0 *v20;
    struct s_144b21c20_37 *v22;
    uint8_t local_98[22];
    uint8_t local_78[77];

    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if (v3 != NULL) {
        if (*(uint8_t *)&g_14a94e1b0 == 1 && a1->f0xa31_8 == 1) {
            v4 = (struct s_144b21c20_33 *)sub_144fdf400(v2);
            if (v4 != NULL) {
                if ((int32_t)sub_1406d87b0(v4->f0x6080_16) >= 16) {
                    v5 = (struct s_140f204e0_0 *)sub_144dd79f0(v2);
                    if (v5 != NULL) {
                        sub_140f204e0(v5);
                    }
                }
            }
            v6 = a1->f0x510_32;
            if (v6 != 0x1ffff) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v8 = v6 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v7->f0x30_32) == 0) {
                    if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                        v10 = (void *)v7->f0x0_64;
                        if (v10 != NULL) {
                            if ((uint8_t)sub_144b25af0(((struct s_1400016d0_33 *)(((char *)(v10)) + v8 * v7->f0x8_32))) != 0) {
                                v11 = 16;
                                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v11); return;
                            }
                        }
                    }
                }
            }
        }
        if ((uint8_t)sub_1407fb410(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1976))) != 0) {
            if (__builtin_expect(!!(a1->f0xa31_8 == 1), 0)) {
                v11 = 3;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v11); return;
            }
            v12 = a1->f0x894_8;
            v13 = a1->f0x8e0_32;
            if (__builtin_expect(!!(v12 == 1 && v13 == 7 && a1->f0x8e4_32 == 1), 1)) {
                v11 = 3;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v11); return;
            }
            if (v12 == 0) {
                if (a1->f0xd4_f32 > 1.0f) {
                    v14 = 16;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v14);
                }
            } else {
                if ((v13 & 0xfffffffe) != 2) {
                    v15 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    v16 = (struct s_144b21c20_36 *)sub_144da6540(*(uint32_u *)(v15->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v15->f0x8_32 + 156));
                    if (v16 == NULL) {
                        return;
                    }
                    v17 = (void *)v16->f0x10c0_64;
                    if (v17 == NULL) {
                        return;
                    }
                    v18 = ((char *)((void *)a1)) + 2176;
                    sub_142833540(((struct s_142831c60_0 *)(((char *)(v17)) + 352)), ((struct s_142833540_1 *)(local_98)), 0, ((struct s_142833540_3 *)(v18)), 0);
                    a1->f0x88e_64 = *(uint64_u *)&local_98[14];
                    *(uint128_t *)v18 = *(uint128_t *)local_98;
                    if ((void *)v18 != local_98) {
                        sub_145302dc0(((char *)((void *)a1)) + 2208, ((struct s_1400016d0_33 *)(*(uint64_u *)local_78)));
                    }
                    v19 = *(v256_u *)&local_78[16];
                    *(v256_u *)(((char *)((void *)a1)) + 2253) = *(v256_u *)&local_78[45];
                    *(v256_u *)(((char *)((void *)a1)) + 2224) = v19;
                    v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_78));
                    if (v20 != NULL) {
                        sub_1450cb0e0(v20, local_78);
                    }
                    a1->f0xc4_8 = a1->f0xc4_8 | 1;
                    return;
                }
                v21 = 22;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v21);
            }
        }
    }
    v22 = (struct s_144b21c20_37 *)sub_144e63d10(*(uint32_u *)v1);
    if (v22 == NULL) {
        return;
    }
    v22->f0x224_32 = v22->f0x224_32 | 0x20000200;
    v22->f0x22c_8 = v22->f0x22c_8 | 0x20;
    return;
}

void sub_144b21e90(struct class_1466d7400 *a1)
{
    uint64_t v1;
    struct s_140f204e0_0 *v2;
    struct s_140e23c50_0 *v3;
    struct s_144b21e90_33 *v4;
    uint32_t v5;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_140f204e0_0 *)sub_144dd79f0(*(uint32_u *)v1);
    if (v2 != NULL) {
        sub_140f204e0(v2);
        if ((uint32_t)(((int32_t)a1->f0xd0_32 >> 25) - 22) >= 3) {
            v3 = (struct s_140e23c50_0 *)sub_144d9f7c0(*(uint32_u *)v1);
            if (v3 != NULL) {
                *(uint64_u *)&local_38[8] = 2;
                *(uint64_u *)local_38 = 0x3f000000bf800000;
                sub_140e232d0(v3, 0x9072a713, 4, 0.0, 0, 0, ((uint64_t)(local_38)));
            }
        }
    }
    v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_28 = *(uint128_t *)(v4->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v4->f0x8_32 + 112);
    sub_144dc3790(&local_28, local_38);
    *(uint128_t *)(((char *)((void *)a1)) + 2528) = *(uint128_t *)local_38;
    if (a1->f0xa58_32 != 0) {
        v5 = (int32_t)a1->f0xd0_32 >> 25;
        if (v5 == 22 || v5 == 24) {
            return;
        }
    }
    a1->f0xa58_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_144b21f90(struct class_1466d7400 *a1)
{
    struct s_144b21f90_32 *v1;
    uint32_t v2, v32, v33, v49, v55, v58, v59;
    uint8_t v3, v12, v25;
    struct s_144b21f90_34 *v4;
    struct s_144b21f90_35 *v5;
    void *v6, *v7, *v8, *v9, *v19, *v21;
    v256_t v10, v20, v22, v26, v27;
    struct s_1450cb0e0_0 *v11;
    uint128_t v13, v14, v15, v16, v17, v34, v35, v36, v37, v38, v39, v43, v44, v45, v46, v47, v48, v50,
        v51, v52, v53;
    float v18, v40, v41, v42;
    struct s_1450cb0e0_0 *v23;
    struct s_1450cb0e0_0 *v24;
    struct s_1450cb0e0_0 *v28;
    struct s_1450cb0e0_0 *v29;
    struct s_1450cb0e0_0 *v30;
    uint64_t v31, v60;
    struct s_14529f360_0 *v54;
    struct s_145224ba0_1 *v56;
    struct s_144b21f90_36 *v57;
    uint8_t local_529;
    uint128_t local_528;
    uint128_t local_518;
    uint8_t local_508[22];
    uint8_t local_4e8[164];
    uint8_t local_438[22];
    uint8_t local_418[77];
    uint8_t local_d0[144];

    v1 = (struct s_144b21f90_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144b24d40(v2) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    if (a1->f0x894_8 != 1) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    *(uint8_t *)(((char *)(sub_144e371c0(v2))) + 98) = 1;
    local_529 = 0;
    if ((a1->f0x8ec_8 & 2) != 0 || a1->f0x8e4_32 != 0) {
        v3 = 0;
    } else {
        v3 = (a1->f0x8e0_32 & 0xfffffffe) == 2;
    }
    if (__builtin_expect(!!(v3 == 0), 1)) {
        if (!(a1->f0xd4_f32 > 0.0f) && (a1->f0xd0_32 & 0xfe000000) != 0x2c000000) goto L_b9;
    }
    if ((uint8_t)sub_144b24f20(a1, v1, &local_529) != 0) {
        return;
    }
L_b9:
    v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v5 = (struct s_144b21f90_35 *)sub_144da6540(*(uint32_u *)(v4->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v4->f0x8_32 + 156));
    if (v5 == NULL) {
        return;
    }
    v6 = (void *)v5->f0x10c0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + 352;
    v8 = ((char *)((void *)a1)) + 2176;
    v9 = ((char *)((void *)a1)) + 2400;
    if (a1->f0x974_8 != 1 || a1->f0x9bc_32 <= a1->f0x8dc_32 || a1->f0x9b8_32 == a1->f0x8d8_32) {
        sub_142833540(((struct s_142831c60_0 *)(v7)), ((struct s_142833540_1 *)(local_438)), v1, ((struct s_142833540_3 *)(v8)), 0);
        a1->f0x96e_64 = *(uint64_u *)&local_438[14];
        *(uint128_t *)v9 = *(uint128_t *)local_438;
        if ((void *)v9 != local_438) {
            sub_145302dc0(((char *)((void *)a1)) + 2432, ((struct s_1400016d0_33 *)(*(uint64_u *)local_418)));
        }
        v10 = *(v256_u *)&local_418[16];
        *(v256_u *)(((char *)((void *)a1)) + 2477) = *(v256_u *)&local_418[45];
        *(v256_u *)(((char *)((void *)a1)) + 2448) = v10;
        v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_418));
        if (v11 != NULL) {
            sub_1450cb0e0(v11, local_418);
        }
    }
    local_518 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_518, &local_528);
    v12 = a1->f0x9cc_8;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        if (__builtin_expect(!!((v12 & 2) == 0 && a1->f0x9bc_32 > a1->f0x8dc_32), 1)) {
            if (a1->f0x9b8_32 == a1->f0x8d8_32 + 1 && a1->f0x9c4_32 == 0 && (a1->f0x9c0_32 & 0xfffffffe) == 2) {
                v13 = *(uint128_t *)v9;
                v14 = local_528;
                v15 = v_fsub32x4(v14, v13);
                v16 = v_fmul32x4(v15, v15);
                if (0.122499995f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
                    v17 = v_fsub32x4(v13, v14);
                    v18 = as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2));
                    if (0.5f > f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18)) {
                        sub_142833540(((struct s_142831c60_0 *)(v7)), ((struct s_142833540_1 *)(local_438)), v1, ((struct s_142833540_3 *)(v9)), 0);
                        if (*(uint8_t *)&local_438[20] == 1 && *(uint32_u *)&local_418[56] == a1->f0x9b8_32 + 1) {
                            a1->f0x88e_64 = a1->f0x96e_64;
                            *(uint128_t *)v8 = *(uint128_t *)v9;
                            sub_145302dc0(((char *)((void *)a1)) + 2208, ((struct s_1400016d0_33 *)(a1->f0x980_64)));
                            v19 = ((char *)((void *)a1)) + 2448;
                            v20 = *(v256_u *)v19;
                            v21 = ((char *)((void *)a1)) + 2477;
                            *(v256_u *)(((char *)((void *)a1)) + 2253) = *(v256_u *)v21;
                            *(v256_u *)(((char *)((void *)a1)) + 2224) = v20;
                            a1->f0x96e_64 = *(uint64_u *)&local_438[14];
                            *(uint128_t *)v9 = *(uint128_t *)local_438;
                            if ((void *)v9 != local_438) {
                                sub_145302dc0(((char *)((void *)a1)) + 2432, ((struct s_1400016d0_33 *)(*(uint64_u *)local_418)));
                            }
                            v22 = *(v256_u *)&local_418[16];
                            *(v256_u *)v21 = *(v256_u *)&local_418[45];
                            *(v256_u *)v19 = v22;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 21);
                            v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_418));
                            if (v23 == NULL) {
                                return;
                            }
                            sub_1450cb0e0(v23, local_418);
                            return;
                        }
                        v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_418));
                        if (__builtin_expect(!!(v24 != NULL), 0)) {
                            sub_1450cb0e0(v24, local_418);
                        }
                    }
                }
            }
        }
        sub_1428338b0(((struct s_142831c60_0 *)(v7)), ((struct class_14641c458 *)(local_438)), v1, a1->f0x894_8, a1->f0x8d8_32);
        v25 = 1;
        if (*(uint8_t *)&local_438[20] == 1) {
            sub_142833540(((struct s_142831c60_0 *)(v7)), ((struct s_142833540_1 *)(local_508)), v1, ((struct s_142833540_3 *)(local_438)), 0);
            if (*(uint8_t *)&local_508[20] == 1) {
                if (*(uint32_u *)&local_4e8[56] == a1->f0x9b8_32 + 1) {
                    a1->f0x88e_64 = *(uint64_u *)&local_438[14];
                    *(uint128_t *)v8 = *(uint128_t *)local_438;
                    if ((void *)v8 != local_438) {
                        sub_145302dc0(((char *)((void *)a1)) + 2208, ((struct s_1400016d0_33 *)(*(uint64_u *)local_418)));
                    }
                    v26 = *(v256_u *)&local_418[16];
                    *(v256_u *)(((char *)((void *)a1)) + 2253) = *(v256_u *)&local_418[45];
                    *(v256_u *)(((char *)((void *)a1)) + 2224) = v26;
                    a1->f0x96e_64 = *(uint64_u *)&local_508[14];
                    *(uint128_t *)v9 = *(uint128_t *)local_508;
                    if ((void *)v9 != local_508) {
                        sub_145302dc0(((char *)((void *)a1)) + 2432, ((struct s_1400016d0_33 *)(*(uint64_u *)local_4e8)));
                    }
                    v27 = *(v256_u *)&local_4e8[16];
                    *(v256_u *)(((char *)((void *)a1)) + 2477) = *(v256_u *)&local_4e8[45];
                    *(v256_u *)(((char *)((void *)a1)) + 2448) = v27;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 21);
                    v28 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_4e8));
                    if (v28 != NULL) {
                        sub_1450cb0e0(v28, local_4e8);
                    }
                    v25 = 0;
                    goto L_b52;
                }
            }
            v29 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_4e8));
            if (v29 != NULL) {
                sub_1450cb0e0(v29, local_4e8);
            }
        }
    L_b52:
        v30 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_418));
        if (v30 != NULL) {
            sub_1450cb0e0(v30, local_418);
        }
        if (v25 == 0) {
            return;
        }
    } else if ((v12 & 2) == 0 && a1->f0x9bc_32 > a1->f0x8dc_32) {
        if (a1->f0x9b8_32 == a1->f0x8d8_32 + 1 && a1->f0x9c4_32 == 1) {
            v31 = 21;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v31);
            return;
        }
    }
    v32 = a1->f0x8e0_32;
    if (v32 != 0) {
        if ((v32 == 1 || a1->f0x8e4_32 == 1) && (a1->f0x9cc_8 & 6) == 0 && a1->f0x9bc_32 > a1->f0x8dc_32 && a1->f0x9b8_32 == a1->f0x8d8_32 + 1) {
            v33 = a1->f0x9c0_32;
            if (v33 != 0 && (v33 == 1 || a1->f0x9c4_32 == 0)) {
                v34 = local_528;
                if (a1->f0x8e8_32 != 2) {
                    v35 = *(uint128_t *)v9;
                    v36 = v_fsub32x4(v34, v35);
                    v37 = v_fmul32x4(v36, v36);
                    if (!(196.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))))) goto L_b71;
                    v38 = v_fsub32x4(v35, v34);
                    v39 = v_shuffle64x2(v38, v38, 1, 2);
                    v40 = as_f32((uint32_t)(v39 ^ u128(0x8000000080000000, 0x8000000080000000)));
                    v41 = 1.0f;
                    v42 = f32_max_x86(v40, as_f32((uint32_t)v39));
                } else {
                    v43 = v_fsub32x4(*(uint128_t *)v8, v34);
                    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    if (!(9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))))) goto L_b71;
                    v46 = v_shuffle64x2(v43, v43, 1, 2);
                    if (!(0.9f > f32_max_x86(as_f32((uint32_t)(v46 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v46)))) goto L_b71;
                    v47 = v_fsub32x4(v34, *(uint128_u *)v9);
                    v48 = v_fmul32x4(v47, v47);
                    v41 = 196.0f;
                    v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
                }
                if (v41 > v42) {
                    v31 = 24;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v31);
                    return;
                }
            }
        }
    }
L_b71:
    v49 = a1->f0x8e8_32;
    if (((v49 ^ 2) | (((v32 & 0xfffffffe) ^ 4) | a1->f0x8e4_32)) == 0 && a1->f0x9bc_32 > a1->f0x8dc_32 && a1->f0x9b8_32 == a1->f0x8d8_32 + 1) {
        v50 = v_fsub32x4(*(uint128_t *)v8, local_528);
        v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        if (9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)))) {
            v53 = v_shuffle64x2(v50, v50, 1, 2);
            if (0.9f > f32_max_x86(as_f32((uint32_t)(v53 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v53))) {
                v31 = 24;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v31);
                return;
            }
        }
    }
    if ((v49 == 2 && a1->f0x8a0_64 != 0) || (a1->f0x9bc_32 > a1->f0x8dc_32 && a1->f0x9c0_32 == 1)) {
        v54 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v54 != NULL) {
            if ((uint8_t)sub_140fe2040(v54, 2) == 0) {
                v55 = a1->f0x510_32;
                if (v55 == 0x1ffff) {
                    v56 = NULL;
                } else {
                    v57 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v58 = v55 & 0x1ffff;
                    v59 = *(uint32_u *)(v57->f0x28_64 + ((uint64_t)v58 << 2));
                    if ((~v59 & v57->f0x30_32) != 0) {
                        v56 = NULL;
                    } else if ((v59 & 0x7fe0000) != (v55 & 0xfffe0000)) {
                        v56 = NULL;
                    } else {
                        v56 = (struct s_145224ba0_1 *)(v58 * v57->f0x8_32 + v57->f0x0_64);
                    }
                }
                *(ptr_u *)local_508 = (void *)&g_1466e16e8;
                sub_14087ac50(((struct class_1464029b0 *)(local_4e8)));
                *(ptr_u *)local_508 = (void *)&g_1466e16e8;
                *(uint32_u *)&local_508[16] = 0x471c4000;
                sub_1411f2c10(((struct class_1464029b0 *)(local_4e8)));
                v60 = *(uint64_u *)&g_14a955128;
                *(uint8_t *)&local_4e8[112] = 0;
                *(uint64_u *)&local_4e8[136] = v60;
                *(uint64_u *)&local_4e8[120] = 0;
                *(uint32_u *)&local_4e8[160] = 0xbf800000;
                *(uint32_u *)&local_4e8[152] = 0;
                sub_14087ac80(((struct class_1466e16d8 *)(local_508)), 0);
                sub_141980e20(((struct class_1466e16d8 *)(local_508)), v56);
                sub_14087ac80(((struct class_1466e16d8 *)(local_508)), 0);
                ((struct class_14641c458 *)((struct class_14641c458 *)local_438))->ctor_8(((struct s_140003340_34 *)(local_508)), 0xffffffff);
                sub_140f20540(v54, ((struct class_1461bf888 *)(local_d0)), ((struct class_14641c458 *)(local_438)));
                sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1976)), ((struct class_1461bf888 *)(local_d0)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_438))->dtor();
            }
        }
    }
    if ((uint8_t)sub_144b25e30(a1, v1, local_529) == 0) {
        return;
    }
    v31 = 3;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v31);
    return;
}

void sub_144b228a0(struct class_1466d7400 *a1)
{
    struct s_14529f360_0 *v1;
    uint32_t v2, v5, v6, v9;
    struct s_145224ba0_1 *v3;
    struct s_144b228a0_33 *v4;
    uint64_t v7;
    struct s_144b228a0_34 *v8;
    uint128_t local_4f8;
    uint8_t local_4e8[20];
    uint8_t local_4c8[164];
    uint8_t local_418[144];
    uint128_t local_388;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = a1->f0x510_32;
        if (v2 == 0x1ffff) {
            v3 = NULL;
        } else {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = v2 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v3 = NULL;
            } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                v3 = NULL;
            } else {
                v3 = (struct s_145224ba0_1 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
            }
        }
        *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_4c8)));
        *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_4e8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_4c8)));
        v7 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_4c8[112] = 0;
        *(uint64_u *)&local_4c8[136] = v7;
        *(uint64_u *)&local_4c8[120] = 0;
        *(uint32_u *)&local_4c8[160] = 0xbf800000;
        *(uint32_u *)&local_4c8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_4e8)), 0);
        sub_141980e20(((struct class_1466e16d8 *)(local_4e8)), v3);
        sub_14087ac80(((struct class_1466e16d8 *)(local_4e8)), 0);
        ((struct class_14641c458 *)((struct class_14641c458 *)&local_388))->ctor_8(((struct s_140003340_34 *)(local_4e8)), 0xffffffff);
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_418)), ((struct class_14641c458 *)(&local_388)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1976)), ((struct class_1461bf888 *)(local_418)));
        ((struct class_14641c458 *)((struct class_14641c458 *)&local_388))->dtor();
    }
    v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_4f8 = *(uint128_t *)(v8->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v8->f0x8_32 + 112);
    sub_144dc3790(&local_4f8, &local_388);
    *(uint128_t *)(((char *)((void *)a1)) + 2528) = local_388;
    if (a1->f0xa58_32 != 0) {
        v9 = (int32_t)a1->f0xd0_32 >> 25;
        if (v9 == 22 || v9 == 24) {
            return;
        }
    }
    a1->f0xa58_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_144b22a60(struct class_1466d7400 *a1)
{
    struct s_144b22a60_32 *v1;
    struct s_144b22a60_34 *v2;
    struct s_144b22a60_35 *v3;
    uint8_t v4;
    uint32_t v5, v7, v12;
    struct s_144b22a60_36 *v6;
    struct s_144b22a60_37 *v8;
    void *v9, *v11, *v14;
    struct s_144b22a60_38 *v10;
    struct s_1428330f0_2 *v13;
    v256_t v15;
    struct s_1450cb0e0_0 *v16;
    struct s_1450cb0e0_0 *v17;
    struct s_144b22a60_39 *v18;
    uint128_t v19, v20, v21;
    uint8_t local_db;
    uint8_t local_da;
    uint8_t local_d9;
    uint8_t local_d8[22];
    uint8_t local_b8[77];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_144b22a60_32 *)a1->f0x10_64;
    *(uint8_t *)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98) = 1;
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = (struct s_144b22a60_35 *)sub_144b24e80(((struct s_1400016d0_33 *)((a1->f0x510_32 & 0x1ffff) * v2->f0x8_32 + v2->f0x0_64)), &local_da, &local_d9);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (uint8_t)(v3->f0xfa_8 - 12) < 3;
    }
    v5 = a1->f0x510_32;
    v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v7 = v5 & 0x1ffff;
    v8 = (struct s_144b22a60_37 *)sub_144da6540(*(uint32_u *)(v6->f0x0_64 + v7 * v6->f0x8_32 + 156));
    if (__builtin_expect(!!(v8 != NULL), 1)) {
        v9 = (void *)v8->f0x10c0_64;
        if (__builtin_expect(!!(v9 != NULL), 1)) {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v11 = ((char *)(v9)) + 352;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v12 & v10->f0x30_32) != 0 || (v12 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v13 = NULL;
            } else {
                v13 = (struct s_1428330f0_2 *)(v7 * v10->f0x8_32 + v10->f0x0_64);
            }
            sub_1428330f0(((struct s_142831c60_0 *)(v11)), ((struct s_142831cf0_1 *)(local_d8)), v13, v1, a1->f0x895_8, a1->f0x8dc_32, v4);
            if (*(uint8_t *)&local_d8[20] == 1) {
                a1->f0x8e8_32 = 1;
                v14 = ((char *)((void *)a1)) + 2400;
                *(uint128_t *)v14 = *(uint128_t *)local_d8;
                a1->f0x96e_64 = *(uint64_u *)&local_d8[14];
                if ((void *)v14 != local_d8) {
                    sub_145302dc0(((char *)((void *)a1)) + 2432, ((struct s_1400016d0_33 *)(*(uint64_u *)local_b8)));
                }
                v15 = *(v256_u *)&local_b8[16];
                *(v256_u *)(((char *)((void *)a1)) + 2477) = *(v256_u *)&local_b8[45];
                *(v256_u *)(((char *)((void *)a1)) + 2448) = v15;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 24);
                v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_b8));
                if (v16 == NULL) {
                    return;
                }
                sub_1450cb0e0(v16, local_b8);
                return;
            }
            v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_b8));
            if (v17 != NULL) {
                sub_1450cb0e0(v17, local_b8);
            }
        }
    }
    if (!(a1->f0xd4_f32 > 0.5f)) {
        return;
    }
    if ((uint8_t)sub_144b24f20(a1, v1, 0) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144b25e30(a1, v1, 0) != 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
        return;
    }
    v18 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_58 = *(uint128_t *)(v18->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v18->f0x8_32 + 112);
    sub_144dc3790(&local_58, local_d8);
    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v19 = v_fsub32x4(*(uint128_t *)local_d8, local_48);
    sub_144b24e80(v1, &local_db, local_d8);
    if (*(uint8_t *)local_d8 != 0 || local_d9 != 0 || local_da != 1 || local_db != 1) {
        if (!(a1->f0xd4_f32 > 30.0f)) {
            return;
        }
    } else {
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 100.0f)) {
            if (!(a1->f0xd4_f32 > 7.0f)) {
                return;
            }
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
    return;
}

void sub_144b22d70(struct class_1466d7400 *a1)
{
    struct s_144b22d70_32 *v1;
    struct s_14529f360_0 *v2;
    float v3;
    bool v4;
    uint128_t v5, v7;
    struct s_144b22d70_33 *v6;
    uint64_t v8;
    uint128_t local_528;
    uint128_t local_518;
    uint128_t local_508;
    uint8_t local_4f8[20];
    uint8_t local_4d8[164];
    uint8_t local_428[144];
    uint128_t local_398;

    v1 = (struct s_144b22d70_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x890_f32;
    v4 = f32_unordered(v3, 0.0f);
    if (f32_lessgreater(v3, 0.0f) || v4) {
        v5 = (uint128_t)as_u32(v3);
    } else {
        v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        local_518 = *(uint128_t *)(v6->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v6->f0x8_32 + 112);
        sub_144dc3790(&local_518, &local_398);
        local_528 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_528, &local_508);
        v7 = v_fsub32x4(local_398, local_508);
        v5 = sub_144f7b090(v7, v_shuffle32x4(v7, v7, 1, 1, 3, 3));
    }
    *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_4d8)));
    *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_4f8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_4d8)));
    v8 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_4d8[112] = 0;
    *(uint64_u *)&local_4d8[136] = v8;
    *(uint64_u *)&local_4d8[120] = 0;
    *(uint32_u *)&local_4d8[160] = 0xbf800000;
    *(uint32_u *)&local_4d8[152] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_4f8)), v5);
    sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
    sub_14125bcc0(((struct class_1466e16d8 *)(local_4f8)), 0.34906584f);
    ((struct class_14641c458 *)((struct class_14641c458 *)&local_398))->ctor_8(((struct s_140003340_34 *)(local_4f8)), 0);
    sub_140f20540(v2, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(&local_398)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1976)), ((struct class_1461bf888 *)(local_428)));
    ((struct class_14641c458 *)((struct class_14641c458 *)&local_398))->dtor();
    return;
}

void sub_144b22f20(struct class_1466d7400 *a1)
{
    uint64_t v1;
    struct s_14529f360_0 *v2;

    v1 = a1->f0x10_64 + 156;
    *(uint8_t *)(((char *)(sub_144e371c0(*(uint32_u *)v1))) + 98) = 1;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1976))) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 22); return;
        }
    }
    return;
}

void sub_144b22f80(struct class_1466d7400 *a1)
{
    struct s_144b22f80_32 *v1;
    struct s_14529f360_0 *v2;
    float v3;
    bool v4;
    uint128_t v5, v7;
    struct s_144b22f80_33 *v6;
    uint64_t v8;
    uint128_t local_528;
    uint128_t local_518;
    uint128_t local_508;
    uint8_t local_4f8[20];
    uint8_t local_4d8[164];
    uint8_t local_428[144];
    uint128_t local_398;

    a1->f0xa30_8 = 0;
    v1 = (struct s_144b22f80_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x890_f32;
    v4 = f32_unordered(v3, 0.0f);
    if (f32_lessgreater(v3, 0.0f) || v4) {
        v5 = (uint128_t)as_u32(v3);
    } else {
        v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        local_518 = *(uint128_t *)(v6->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v6->f0x8_32 + 112);
        sub_144dc3790(&local_518, &local_398);
        local_528 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_528, &local_508);
        v7 = v_fsub32x4(local_398, local_508);
        v5 = sub_144f7b090(v7, v_shuffle32x4(v7, v7, 1, 1, 3, 3));
    }
    *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_4d8)));
    *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_4f8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_4d8)));
    v8 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_4d8[112] = 0;
    *(uint64_u *)&local_4d8[136] = v8;
    *(uint64_u *)&local_4d8[120] = 0;
    *(uint32_u *)&local_4d8[160] = 0xbf800000;
    *(uint32_u *)&local_4d8[152] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_4f8)), v5);
    sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
    ((struct class_14641c458 *)((struct class_14641c458 *)&local_398))->ctor_8(((struct s_140003340_34 *)(local_4f8)), 0xffffffff);
    sub_140f20540(v2, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(&local_398)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1976)), ((struct class_1461bf888 *)(local_428)));
    ((struct class_14641c458 *)((struct class_14641c458 *)&local_398))->dtor();
    return;
}

void sub_144b23120(struct class_1466d7400 *a1)
{
    struct s_144b23120_32 *v1;
    uint32_t v2, v13;
    uint64_t v3, v14;
    float v4, v7, v8;
    uint8_t v5, v6;
    bool v9;
    struct s_144b23120_34 *v10;
    uint128_t v11, v16, v18, v19, v20, v21, v22;
    v256_t v12, v23, v25;
    void *v15, *v17;
    struct s_1458092b0_0 *v24;
    uint128_t local_978;
    uint128_t local_968;
    uint128_t local_958;
    uint128_t local_948;
    uint8_t local_938[33];
    uint8_t local_908[172];
    uint128_t local_858;
    uint8_t local_3c0[898];

    v1 = (struct s_144b23120_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144b24d40(v2) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    *(uint8_t *)(((char *)(sub_144e371c0(v2))) + 98) = 1;
    v3 = ((uint64_t)(sub_14074f4f0(v1->f0x9c_32)));
    if (v3 != 0) {
        ((int32_t (*)(FD_ANYARGS))sub_140424c20)(v3,   &v3);
    }
    v4 = a1->f0xd4_f32;
    v5 = a1->f0xa30_8;
    v6 = v5;
    if (!(v4 > 0.2f) || (v5 & 1) != 0) {
        v7 = v4;
    } else {
        v8 = a1->f0x890_f32;
        v9 = f32_unordered(v8, 0.0f);
        if (!f32_lessgreater(v8, 0.0f) && !v9) {
            v10 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            local_958 = *(uint128_t *)(v10->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v10->f0x8_32 + 112);
            sub_144dc3790(&local_958, &local_858);
            local_968 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_968, &local_948);
            v11 = v_fsub32x4(local_858, local_948);
            v8 = as_f32((uint32_t)sub_144f7b090(v11, v_shuffle32x4(v11, v11, 1, 1, 3, 3)));
        }
        ((struct class_1465ce930 *)((struct class_1465ce930 *)local_3c0))->ctor();
        *(uint16_u *)&local_3c0[896] = 0;
        ((struct class_14666da28 *)((struct class_14666da28 *)&local_858))->ctor();
        *(uint64_u *)local_908 = 0xffffffff;
        *(v256_u *)&local_908[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_908[16] = v256(0, 0, 0, 0);
        *(v256_u *)&local_908[68] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_908[132] = 0xbf80000000000000;
        *(uint64_u *)&local_908[140] = 0;
        v12 = *(v256_t *)&g_146184560;
        *(uint64_u *)&local_908[148] = 0xbf800000ff7fffff;
        *(uint32_u *)&local_908[156] = 0xbf800000;
        *(uint64_u *)&local_908[160] = 0;
        *(uint8_t *)&local_908[168] = 0;
        *(uint16_u *)&local_908[169] = 6272;
        *(uint8_t *)&local_908[171] = 0;
        *(v256_u *)&local_908[100] = v12;
        if ((uint8_t)sub_141a2d5d0(v1, ((struct s_1403ddab0_33 *)(local_3c0)), ((struct s_141a2d5d0_2 *)(local_908)), ((struct s_141a2db80_1 *)(&local_858)), 16, 0, 0xffffffff) == 0) {
            if (__builtin_expect(!!((a1->f0xd0_32 & 0xfe000000) == 0x24000000), 0)) {
                v13 = 0;
                v14 = v13;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v14);
                return;
            }
            if (a1->f0x8e0_32 == 3) {
                v13 = 23;
                v14 = v13;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v14);
                return;
            }
            v15 = ((char *)((void *)a1)) + 2176;
            v16 = *(uint128_t *)v15;
            v17 = ((char *)((void *)a1)) + 2400;
            v18 = v_fsub32x4(*(uint128_t *)v17, v16);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > 0.0025000002f), 0)) {
                a1->f0x890_32 = (uint32_t)sub_144f7b090(v18, v_shuffle32x4(v18, v18, 1, 1, 3, 3));
            }
            local_978 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_978, local_938);
            v21 = v_fsub32x4(*(uint128_t *)local_938, v16);
            v22 = v_fmul32x4(v21, v21);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > 0.20249999f)) {
                v13 = 19;
            } else {
                a1->f0x96e_64 = a1->f0x88e_64;
                *(uint128_t *)v17 = *(uint128_t *)v15;
                sub_145302dc0(((char *)((void *)a1)) + 2432, ((struct s_1400016d0_33 *)(a1->f0x8a0_64)));
                v23 = *(v256_u *)(((char *)((void *)a1)) + 2224);
                *(v256_u *)(((char *)((void *)a1)) + 2477) = *(v256_u *)(((char *)((void *)a1)) + 2253);
                *(v256_u *)(((char *)((void *)a1)) + 2448) = v23;
                v13 = 24;
            }
            v14 = v13;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v14);
            return;
        }
        v24 = (struct s_1458092b0_0 *)sub_1405295a0(v1->f0x9c_32);
        if (__builtin_expect(!!(v24 != NULL), 0)) {
            *(uint64_u *)&local_938[24] = 0;
            *(uint8_t *)&local_938[32] = 1;
            *(uint32_u *)local_938 = 0x3f800000;
            *(float_u *)&local_938[4] = v8;
            *(uint64_u *)&local_938[8] = 0x40400000;
            *(uint64_u *)&local_938[16] = 0x50ffffffff;
            ((void (*)(FD_ANYARGS))sub_1458092b0)(v24, local_938,   &v24);
        }
        a1->f0xa30_8 = 1;
        v6 = 1;
        v7 = a1->f0xd4_f32;
    }
    if ((v6 & 1) == 0 || !(v7 > 0.5f)) {
        return;
    }
    if ((*(uint8_t *)(sub_144fa1860(v1->f0x9c_32) + 3648) & 4) != 0) {
        return;
    }
    if ((uint8_t)sub_1401e84d0(v1, 1) != 0) {
        return;
    }
    if ((a1->f0xd0_32 & 0xfe000000) == 0x24000000) {
        v14 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v14);
        return;
    }
    if (a1->f0x974_8 == 1) {
        a1->f0x88e_64 = a1->f0x96e_64;
        *(uint128_t *)(((char *)((void *)a1)) + 2176) = *(uint128_t *)(((char *)((void *)a1)) + 2400);
        sub_145302dc0(((char *)((void *)a1)) + 2208, ((struct s_1400016d0_33 *)(a1->f0x980_64)));
        v25 = *(v256_u *)(((char *)((void *)a1)) + 2448);
        *(v256_u *)(((char *)((void *)a1)) + 2253) = *(v256_u *)(((char *)((void *)a1)) + 2477);
        *(v256_u *)(((char *)((void *)a1)) + 2224) = v25;
    }
    v14 = 19;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v14);
    return;
}

void sub_144b23560(struct class_1466d7400 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_14074f4f0(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v1 != 0) {
        sub_140424c90(((void *)(v1)));
    }
    a1->f0xa30_8 = 0;
    return;
}

void sub_144b235a0(struct class_1466d7400 *a1)
{
    struct s_144b235a0_33 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    v256_t v4;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = (struct s_144b235a0_33 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144b24d40(v2) == 0) {
        *(uint8_t *)(((char *)(sub_144e371c0(v2))) + 98) = 1;
        v3 = ((uint64_t)(sub_14074f4f0(v1->f0x9c_32)));
        if (v3 != 0) {
            sub_140424c90(((void *)(v3)));
        }
        if (!(a1->f0xd4_f32 > 0.2f)) {
            return;
        }
        if (a1->f0xa30_8 == 0) {
            local_28 = *(uint128_t *)(((char *)((void *)a1)) + 2464);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_2c = 0x2000400;
            sub_142fe8830(v1, &local_2c, &local_28, 0);
            a1->f0xa30_8 = 1;
        } else if ((*(uint8_t *)(sub_144fa1860(v1->f0x9c_32) + 3648) & 4) == 0) {
            if (a1->f0x974_8 == 1) {
                a1->f0x88e_64 = a1->f0x96e_64;
                *(uint128_t *)(((char *)((void *)a1)) + 2176) = *(uint128_t *)(((char *)((void *)a1)) + 2400);
                sub_145302dc0(((char *)((void *)a1)) + 2208, ((struct s_1400016d0_33 *)(a1->f0x980_64)));
                v4 = *(v256_u *)(((char *)((void *)a1)) + 2448);
                *(v256_u *)(((char *)((void *)a1)) + 2253) = *(v256_u *)(((char *)((void *)a1)) + 2477);
                *(v256_u *)(((char *)((void *)a1)) + 2224) = v4;
            }
            v5 = 19;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
        }
        return;
    }
    v5 = 3;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
}

void sub_144b23700(struct class_1466d7400 *a1)
{
    struct s_144b23700_32 *v1;
    uint32_t v2;
    struct s_14529f360_0 *v3;
    uint128_t v4, v6, v12, v13, v14, v15, v16;
    float v5, v7, v17;
    uint64_t v8, v11, v18, v21, v22;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    uint16_t v19;
    void *v20, *v23;
    struct s_1450cb0e0_0 *v24;
    struct s_1450cb0e0_0 *v25;
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint8_t local_8d8[144];
    uint8_t local_848[16];
    uint8_t local_658[20];
    uint8_t local_638[238];
    uint64_t local_538;
    uint64_t local_530;
    uint8_t local_4e8[16];
    uint8_t local_2f8[20];
    uint8_t local_2d8[238];
    uint64_t local_138;
    uint8_t local_130[20];

    v1 = (struct s_144b23700_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 2400);
    v5 = f32_min_x86(2.5f, a1->f0x9b4_f32);
    v6 = insert128(0x40200000, as_u32(v5), 0, 32);
    if (a1->f0x8e8_32 != 1 || a1->f0x9c8_32 != 1) {
        local_908 = v4;
        *(float_u *)local_4e8 = v5;
        *(uint64_u *)&local_4e8[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_4e8)), v6);
        *(uint32_u *)&local_4e8[4] = 0x3f000000;
        ((struct class_1466e5460 *)((struct class_1466e5460 *)local_848))->ctor(((struct s_140007b80_0 *)(local_4e8)), &local_908);
        v7 = a1->f0x970_f32;
        if (v7 != 0.0f) {
            *(uint32_u *)&local_658[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_638)));
            *(uint8_t *)&local_638[112] = 0;
            v8 = *(uint64_u *)&g_14a955128;
            *(uint64_u *)&local_638[136] = v8;
            *(uint64_u *)&local_638[120] = 0;
            *(uint32_u *)&local_638[160] = 0xbf800000;
            *(uint32_u *)&local_638[152] = 0;
            *(uint8_t *)&local_638[176] = 0;
            *(uint8_t *)&local_638[192] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_658)), 1);
            sub_1411f2b40(((struct class_1466e16d8 *)(local_658)), v7);
        }
        *(uint8_t *)&local_638[237] = 1;
        sub_1405c23b0(((struct s_1405c23b0_0 *)(local_848)), 0xde93f5b3);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_4e8))->ctor_9(((struct s_1411f3b50_1 *)(local_848)));
        sub_140f20540(v3, ((struct class_1461bf888 *)(local_8d8)), ((struct class_14641c458 *)(local_4e8)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1976)), ((struct class_1461bf888 *)(local_8d8)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_4e8))->dtor();
        *(ptr_u *)local_848 = (void *)&g_1466e5460;
        v9 = (struct s_1450cb0e0_0 *)local_530;
        if (v9 != NULL) {
            sub_1450cb0e0(v9, &local_530);
        }
        local_530 = 0;
        v10 = (struct s_1450cb0e0_0 *)local_538;
        if (v10 == NULL) {
            return;
        }
        v11 = (uint64_t)&local_538;
    } else {
        v12 = v_shuffle32x4(0x40200000, (uint128_t)*(uint32_u *)(sub_144e63cf0(((struct class_1463e5de0 *)(v1->f0x20_64)), v2) + 40), -1, -1, 4, -1);
        local_918 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_918, &local_8e8);
        v13 = v_fsub32x4(v4, local_8e8);
        local_8f8 = v_fsub32x4(v4, v12);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_select32x4(insert128(0x41100000, (uint32_t)-(int32_t)(9.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))), 0, 32), u128(0x3fe000003fe00000, 0x3fe000003fe00000), v6);
        *(uint32_u *)local_848 = v16;
        *(uint64_u *)&local_848[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_848)), v16);
        *(uint32_u *)&local_848[4] = 0x3f000000;
        ((struct class_1466e1680 *)((struct class_1466e1680 *)local_4e8))->ctor(((struct s_140007b80_0 *)(local_848)), &local_8f8);
        v17 = a1->f0x970_f32;
        if (v17 != 0.0f) {
            *(uint32_u *)&local_2f8[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_2d8)));
            *(uint8_t *)&local_2d8[112] = 0;
            v18 = *(uint64_u *)&g_14a955128;
            *(uint64_u *)&local_2d8[136] = v18;
            *(uint64_u *)&local_2d8[120] = 0;
            *(uint32_u *)&local_2d8[160] = 0xbf800000;
            *(uint32_u *)&local_2d8[152] = 0;
            *(uint8_t *)&local_2d8[176] = 0;
            *(uint8_t *)&local_2d8[192] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_2f8)), 1);
            sub_1411f2b40(((struct class_1466e16d8 *)(local_2f8)), v17);
        }
        sub_1405c23b0(((struct s_1405c23b0_0 *)(local_4e8)), 0x95d001a3);
        *(uint8_t *)&local_2d8[237] = 1;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_848))->ctor(((struct s_1403f7a80_1 *)(local_4e8)));
        sub_140f20540(v3, ((struct class_1461bf888 *)(local_8d8)), ((struct class_14641c458 *)(local_848)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1976)), ((struct class_1461bf888 *)(local_8d8)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_848))->dtor();
        *(ptr_u *)local_4e8 = (void *)&g_1466e1680;
        v19 = *(uint16_u *)&local_130[18];
        if (v19 != 0) {
            v20 = *(ptr_u *)&local_130[8];
            v21 = (uint32_t)v19 << 3;
            v22 = 0;
            do {
                v23 = ((char *)(v20)) + v22;
                v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)v23));
                if (v24 != NULL) {
                    sub_1450cb0e0(v24, v23);
                }
                v22 = v22 + 8;
                *(uint64_u *)v23 = 0;
            } while (v21 != v22);
            if (v20 != NULL) {
                sub_144d9c130(((uint64_t)(v20)));
            }
        }
        v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_130));
        if (v25 != NULL) {
            sub_1450cb0e0(v25, local_130);
        }
        *(uint64_u *)local_130 = 0;
        v10 = (struct s_1450cb0e0_0 *)local_138;
        if (v10 == NULL) {
            return;
        }
        v11 = (uint64_t)&local_138;
    }
    sub_1450cb0e0(v10, ((void *)(v11)));
    return;
}

void sub_144b23b60(struct class_1466d7400 *a1)
{
    struct s_144b23b60_32 *v1;
    uint64_t v2;
    uint32_t v3, v23;
    struct s_1403e5eb0_0 *v4;
    void *v5, *v7, *v9;
    struct s_144b23b60_33 *v6;
    uint128_t v8, v10, v11, v12, v13, v14, v17, v18, v19;
    float v15, v16, v20, v21;
    v256_t v22, v24;
    struct s_144b23b60_34 *v25;
    int32_t v26;
    struct s_140da9700_0 *v27;
    uint8_t local_aa[1];
    uint8_t local_a9[1];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_144b23b60_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144b24d40(v1->f0x9c_32) != 0) {
        v2 = 3;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_144b24d70(a1, v1) != 0) {
        v2 = 3;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_1403e5eb0_0 *)sub_144dd79f0(v3);
    if (v4 != NULL) {
        v5 = ((char *)((void *)a1)) + 1976;
        if ((uint8_t)sub_1407fb410(v4, ((struct class_1461bf888 *)(v5))) == 0) {
            if ((uint8_t)sub_1403e5eb0(v4, ((struct class_1461bf888 *)(v5))) == 0) {
                v6 = (struct s_144b23b60_33 *)sub_144b24e80(v1, local_aa, local_a9);
                if (v6 != NULL && (uint8_t)(v6->f0xfa_8 - 12) <= 2) {
                    v7 = ((char *)((void *)a1)) + 2176;
                    v8 = *(uint128_t *)v7;
                    v9 = ((char *)((void *)a1)) + 2400;
                    v10 = *(uint128_t *)v9;
                    local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    sub_144dc3790(&local_98, &local_a8);
                    v11 = v_fsub32x4(local_a8, v10);
                    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v15 = as_f32(rsqrtss((uint32_t)v14));
                    v16 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v14)), 0, 32) & insert128(v14, as_u32(f32_fma(f32_fma(-0.5f, v15 * v15 * as_f32((uint32_t)v14), 0.5f), v15, v15) * as_f32((uint32_t)v14)), 0, 32)));
                    if (v16 > 3.0f) {
                        v17 = v_fsub32x4(v8, v10);
                        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
                        v21 = as_f32(rsqrtss(as_u32(v20)));
                        if (v16 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v20), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20), 0, 32))) * 3.0f) {
                            if (a1->f0x974_8 == 1) {
                                a1->f0x88e_64 = a1->f0x96e_64;
                                *(uint128_t *)v7 = *(uint128_t *)v9;
                                sub_145302dc0(((char *)((void *)a1)) + 2208, ((struct s_1400016d0_33 *)(a1->f0x980_64)));
                                v22 = *(v256_u *)(((char *)((void *)a1)) + 2448);
                                *(v256_u *)(((char *)((void *)a1)) + 2253) = *(v256_u *)(((char *)((void *)a1)) + 2477);
                                *(v256_u *)(((char *)((void *)a1)) + 2224) = v22;
                            }
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 19);
                            return;
                        }
                    }
                }
                v23 = v1->f0x9c_32;
                goto L_b18;
            }
        }
        if (a1->f0x974_8 == 1) {
            a1->f0x88e_64 = a1->f0x96e_64;
            *(uint128_t *)(((char *)((void *)a1)) + 2176) = *(uint128_t *)(((char *)((void *)a1)) + 2400);
            sub_145302dc0(((char *)((void *)a1)) + 2208, ((struct s_1400016d0_33 *)(a1->f0x980_64)));
            v24 = *(v256_u *)(((char *)((void *)a1)) + 2448);
            *(v256_u *)(((char *)((void *)a1)) + 2253) = *(v256_u *)(((char *)((void *)a1)) + 2477);
            *(v256_u *)(((char *)((void *)a1)) + 2224) = v24;
        }
        v2 = 19;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v23 = v3;
L_b18:
    v25 = (struct s_144b23b60_34 *)sub_144fdf400(v23);
    if (v25 != NULL) {
        v26 = (uint32_t)sub_1406d87b0(v25->f0x6080_16);
        if (__builtin_expect(!!(v26 > 24), 0)) {
            v2 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        if (v26 >= 5) {
            v27 = (struct s_140da9700_0 *)sub_144d9f7c0(v23);
            if (v27 != NULL) {
                sub_141262170(v27, 1, 1);
            }
        }
    }
    if (!(a1->f0xd4_f32 > 0.0f)) {
        return;
    }
    sub_144b24f20(a1, v1, &local_a8);
    return;
}

void sub_144b23ed0(struct class_1466d7400 *a1)
{
    int32_t v1;
    struct s_144b23ed0_32 *v2;
    struct s_14529f360_0 *v3;
    void *v4, *v5, *v13, *v16, *v19, *v41;
    float v6;
    uint32_t v7, v10, v11, v32, v33, v36, v37;
    struct s_145224ba0_1 *v8;
    struct s_144b23ed0_34 *v9;
    uint16_t v12, v38;
    uint64_t v14, v15, v39, v40;
    struct s_1450cb0e0_0 *v17;
    struct s_144b23ed0_33 *v18;
    uint128_t v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    struct s_145224ba0_1 *v34;
    struct s_144b23ed0_35 *v35;
    struct s_1450cb0e0_0 *v42;
    struct s_1450cb0e0_0 *v43;
    struct s_1450cb0e0_0 *v44;
    uint128_t local_948;
    uint128_t local_938;
    uint128_t local_928;
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint8_t local_8d8[144];
    uint8_t local_848[936];
    uint64_t local_498;
    uint8_t local_490[20];
    uint8_t local_3b8[16];

    if (a1->f0x7f8_32 != -1) {
        a1->f0x7f8_32 = 0xffffffff;
    }
    v1 = a1->f0x434_32;
    if (v1 == -1 || a1->f0x46c_8 != 1) {
        return;
    }
    if (v1 >= a1->f0x4a0_16) {
        return;
    }
    v2 = (struct s_144b23ed0_32 *)a1->f0x10_64;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = ((char *)((void *)a1)) + 1976;
    if (__builtin_expect(!!((uint8_t)sub_144b247f0(a1) != 0), 0)) {
        v5 = ((char *)((void *)a1)) + 1104;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v5)) & 7) != 0) {
            local_8e8 = *(uint128_t *)v5;
            v6 = f32_max_x86(0.2f, a1->f0x460_f32);
            *(float_u *)local_3b8 = v6;
            *(uint64_u *)&local_3b8[8] = 0x500000000;
            sub_1409c7a60(((struct s_140341340_1 *)(local_3b8)), insert128(0x3e4ccccd, as_u32(v6), 0, 32));
            *(uint32_u *)&local_3b8[4] = 0x3f000000;
            ((struct class_1466e1680 *)((struct class_1466e1680 *)local_848))->ctor(((struct s_140007b80_0 *)(local_3b8)), &local_8e8);
            *(uint32_u *)&local_848[864] = 0x40400000;
            v7 = a1->f0x510_32;
            if (v7 == 0x1ffff) {
                v8 = NULL;
            } else {
                v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v10 = v7 & 0x1ffff;
                v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                if ((~v11 & v9->f0x30_32) != 0) {
                    v8 = NULL;
                } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                    v8 = NULL;
                } else {
                    v8 = (struct s_145224ba0_1 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
                }
            }
            sub_1458ec230(((struct s_14040bf10_0 *)(local_848)), v8);
            *(ptr_u *)&local_848[928] = (void *)sub_144b24890;
            ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->ctor(((struct s_1403f7a80_1 *)(local_848)));
            sub_140f20540(v3, ((struct class_1461bf888 *)(local_8d8)), ((struct class_14641c458 *)(local_3b8)));
            sub_140f20b70(((struct class_1461bf888 *)(v4)), ((struct class_1461bf888 *)(local_8d8)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->dtor();
            *(ptr_u *)local_848 = (void *)&g_1466e1680;
            v12 = *(uint16_u *)&local_490[18];
            if (v12 == 0) goto L_b36;
            v13 = *(ptr_u *)&local_490[8];
            v14 = (uint32_t)v12 << 3;
            v15 = 0;
            do {
                v16 = ((char *)(v13)) + v15;
                v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)v16));
                if (v17 != NULL) {
                    sub_1450cb0e0(v17, v16);
                }
                v15 = v15 + 8;
                *(uint64_u *)v16 = 0;
            } while (v14 != v15);
            goto L_b34;
        }
    }
    v18 = (struct s_144b23ed0_33 *)sub_144f1f810(*(uint32_u *)(a1->f0x498_64 + ((uint64_t)(uint32_t)v1 << 2)));
    if (v18 == NULL) {
        return;
    }
    v19 = (void *)v18->f0x18_64;
    if (v19 == NULL) {
        return;
    }
    local_928 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_928, &local_8f8);
    VCALL(v19, 4)(v19, &local_938);
    v20 = local_8f8;
    v21 = v_shuffle32x4(v_fsub32x4(v20, local_938), 0, 0, 1, 6, 3);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    local_908 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v24), v_fmul32x4(v_fmul32x4(v21, u128(0x4348000043480000, 0x4348000043480000)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25)), u128(0x4348000000000000, 0x4348000043480000)), v20);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 13))(v19, &local_908, &local_948, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac))   == 0) {
        return;
    }
    v26 = local_948;
    v27 = v_fsub32x4(v26, local_938);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    local_948 = v_fmuladd32x4(v27, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v26);
    local_918 = local_948;
    v32 = a1->f0x460_32;
    *(uint32_u *)local_3b8 = v32;
    *(uint64_u *)&local_3b8[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_3b8)), v32);
    *(uint32_u *)&local_3b8[4] = 0x3f000000;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_848))->ctor(((struct s_140007b80_0 *)(local_3b8)), &local_918);
    *(uint32_u *)&local_848[864] = 0x40a00000;
    v33 = a1->f0x510_32;
    if (v33 == 0x1ffff) {
        v34 = NULL;
    } else {
        v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v36 = v33 & 0x1ffff;
        v37 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2));
        if ((~v37 & v35->f0x30_32) != 0) {
            v34 = NULL;
        } else if ((v37 & 0x7fe0000) != (v33 & 0xfffe0000)) {
            v34 = NULL;
        } else {
            v34 = (struct s_145224ba0_1 *)(v36 * v35->f0x8_32 + v35->f0x0_64);
        }
    }
    sub_1458ec230(((struct s_14040bf10_0 *)(local_848)), v34);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->ctor(((struct s_1403f7a80_1 *)(local_848)));
    sub_140f20540(v3, ((struct class_1461bf888 *)(local_8d8)), ((struct class_14641c458 *)(local_3b8)));
    sub_140f20b70(((struct class_1461bf888 *)(v4)), ((struct class_1461bf888 *)(local_8d8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->dtor();
    *(ptr_u *)local_848 = (void *)&g_1466e1680;
    v38 = *(uint16_u *)&local_490[18];
    if (v38 != 0) {
        v13 = *(ptr_u *)&local_490[8];
        v39 = (uint32_t)v38 << 3;
        v40 = 0;
        do {
            v41 = ((char *)(v13)) + v40;
            v42 = ((struct s_1400016d0_33 *)(*(ptr_u *)v41));
            if (v42 != NULL) {
                sub_1450cb0e0(v42, v41);
            }
            v40 = v40 + 8;
            *(uint64_u *)v41 = 0;
        } while (v39 != v40);
    L_b34:
        if (v13 != NULL) {
            sub_144d9c130(((uint64_t)(v13)));
        }
    }
L_b36:
    v43 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_490));
    if (v43 != NULL) {
        sub_1450cb0e0(v43, local_490);
    }
    *(uint64_u *)local_490 = 0;
    v44 = (struct s_1450cb0e0_0 *)local_498;
    if (v44 != NULL) {
        sub_1450cb0e0(v44, &local_498);
    }
    return;
}

void sub_144b24410(struct class_1466d7400 *a1)
{
    uint32_t v1;
    struct s_144b24410_32 *v2;
    struct s_144b24410_33 *v3;
    struct s_144b24410_34 *v4;
    struct s_144b24410_35 *v5;
    void *v6, *v10;
    uint64_t v7;
    uint128_t v8, v9;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c0[92];

    v1 = a1->f0x434_32;
    if (v1 == -1) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    if (a1->f0x46c_8 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    v2 = (struct s_144b24410_32 *)a1->f0x10_64;
    v3 = (struct s_144b24410_33 *)sub_144dd79f0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144b24410_34 *)v3->f0x11e8_64;
    if (v4 != NULL) {
        if (a1->f0xd4_f32 > 1.0f) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c0))->ctor_5();
            if ((uint8_t)sub_145156580(v4->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v4->f0x2760_8, *(uint32_u *)&local_c0[64], *(uint32_u *)&local_c0[88]) != 0) {
                if (v4->f0x2810_f32 > 2.0f) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 1104))) & 7) == 0) {
                        v5 = (struct s_144b24410_35 *)sub_144f1f810(*(uint32_u *)(a1->f0x498_64 + ((uint64_t)v1 << 2)));
                        if (v5 != NULL) {
                            local_d8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                            sub_144dc3790(&local_d8, &local_128);
                            v6 = (void *)v5->f0x18_64;
                            if (v6 == NULL) {
                                v7 = 2;
                                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
                                return;
                            }
                            v8 = *(uint128_t *)(((char *)((void *)v5)) + 144);
                            v9 = local_128;
                            local_f8 = *(uint128_t *)(((char *)((void *)v5)) + 160);
                            local_e8 = v8;
                            local_108 = v9;
                            local_118 = v9;
                            if ((uint8_t)sub_144ea88c0(&local_e8, &local_f8, &local_108, &local_118) == 0) {
                                v7 = 2;
                                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
                                return;
                            }
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 8))(v6, &local_128, &local_108, &local_118)   == 0) {
                                v7 = 2;
                                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
    v10 = ((char *)((void *)a1)) + 1976;
    if ((uint8_t)sub_1407fb410(v3, ((struct class_1461bf888 *)(v10))) != 0) {
        v7 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
        return;
    }
    if ((uint8_t)sub_1403e5eb0(v3, ((struct class_1461bf888 *)(v10))) != 0) {
        v7 = 3;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
    }
    return;
}

void sub_144b24610(struct class_1466d7400 *a1)
{
    struct s_144b24610_32 *v1;
    struct s_140f204e0_0 *v2;

    v1 = (struct s_144b24610_32 *)a1->f0x10_64;
    v2 = (struct s_140f204e0_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_140f204e0(v2);
    }
    sub_144b24710(a1, v1); return;
}

void sub_144b24650(struct class_1466d7400 *a1)
{
    *(uint8_t *)(((char *)(sub_144e371c0(*(uint32_u *)(a1->f0x10_64 + 156)))) + 98) = 1;
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 347) == 0 && a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144b246b0)(a1->f0x10_64, 91)   != 0) {
            return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
}

int32_t sub_144b246b0(struct s_14105cf60_0 *a1)
{
    uint32_t v1;
    struct s_144b246b0_32 *v2;
    struct s_144b246b0_33 *v3;
    uint64_t local_18;

    if (__builtin_expect(!!((uint8_t)sub_1451a5a90(a1) == 0), 0)) {
        v1 = 0;
    } else {
        sub_14105cf50(a1, &local_18, 1);
        v2 = (struct s_144b246b0_32 *)local_18;
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if (v2 != NULL) {
            v3 = (struct s_144b246b0_33 *)v2->f0x20_64;
            if ((uint8_t)sub_144ead9e0(v3->f0x264_32) == 0) {
                v1 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)((int32_t)v3->f0x1c8_32 > 0);
            }
        }
    }
    return v1;
}

void sub_144b24710(struct class_1466d7400 *a1, struct s_14105cf60_0 *a2)
{
    struct s_144b24710_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint64_t local_18;

    sub_14105cf50(a2, &local_18, 1);
    if (__builtin_expect(!!(local_18 == 0), 1)) {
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
            ((struct class_1463bf710 *)((struct class_1463bf710 *)v10))->ctor(((struct class_1462e6510 *)(local_18)), 0x10000, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t sub_144b247f0(struct class_1466d7400 *a1)
{
    uint32_t v1, v2, v3, v4;
    bool v5;

    v1 = a1->f0x424_32;
    v2 = a1->f0x428_32;
    if (((v1 != -1) & (v1 == v2)) != 0) {
        return 1;
    }
    v3 = a1->f0x434_32;
    v4 = a1->f0x43c_32;
    if (__builtin_expect(!!(((v3 != -1) & (v3 == v4)) != 0 || (v2 != -1 && a1->f0x42c_32 == v2)), 1)) {
        return 1;
    }
    v5 = v4 == -1;
    if (v5 || a1->f0x438_32 != v4) {
        if ((v5 | ((a1->f0xd0_32 & 0x1fc0000) != 0x80000)) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 1104))) & 7) != 0) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}

int32_t sub_144b24890(struct s_1411ef970_0 *a1, uint64_t a2, struct s_144b24890_2 *a3)
{
    struct s_144b24890_33 *v1;
    uint16_t v2;
    uint64_t v3, v8;
    struct s_144b24890_34 *v4;
    struct s_144b24890_35 *v5;
    struct s_144b24890_36 *v6;
    uint32_t v7, v10, v12;
    uint8_t v9, v11;
    uint8_t local_168[32];
    uint8_t local_148[65];

    v1 = (struct s_144b24890_33 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a3->f0x9c_32) + 1616))), 221);
    if (v1 != NULL && v1->f0x46f_8 == 1) {
        v2 = v1->f0x4a0_16;
        if (v2 != 0) {
            v3 = 0;
            do {
                if (v3 == v1->f0x434_32) goto continue_b14;
                v4 = (struct s_144b24890_34 *)sub_144f1f810(*(uint32_u *)(v1->f0x498_64 + (v3 << 2)));
                if (v4 == NULL) goto continue_b14;
                v5 = (struct s_144b24890_35 *)sub_144f93d60(v4->f0x24_32, ((void *)(v4->f0x28_64)), 28);
                if (v5 == NULL) goto continue_b14;
                if ((v5->f0x8_8 & 2) == 0) goto continue_b14;
                v6 = (struct s_144b24890_36 *)v4->f0x18_64;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x5b7e886d)   == 0) {
                    sub_144b24a50(a1, v6);
                } else {
                    *(uint64_u *)local_148 = 32;
                    sub_142b092c0(((void *)(v6->f0x8_64)), v6->f0x10_16, ((struct s_140005030_32 *)(local_148)));
                    v7 = *(uint32_u *)&local_148[4];
                    if (v7 == 0) goto continue_b14;
                    v8 = 0;
                    do {
                        sub_144b24a50(a1, ((struct s_144b24890_36 *)(*(uint64_u *)(local_168 + (v8 << 3) + 40))));
                        v8 = v8 + 1;
                    } while (v7 != v8);
                }
            continue_b14:
                v3 = v3 + 1;
            } while (v3 != v2);
        }
    }
    sub_1400f9050(((struct s_1400f9050_0 *)(local_148)), a3);
    if (*(uint32_u *)local_148 != 0 || *(uint32_u *)&local_148[4] != 0 || *(uint64_u *)&local_148[16] != 0) {
        v9 = 0;
    } else {
        v9 = *(uint32_u *)&local_148[8] == 0;
    }
    if (v9 != 0 && *(uint32_u *)&local_148[24] == 0 && *(uint32_u *)&local_148[28] == 0 && *(uint64_u *)&local_148[32] == 0 && *(uint32_u *)&local_148[40] == 0) {
        v10 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_148[48]));
        v11 = ~(uint8_t)v10;
        v12 = ((uint64_t)v10 & 0xffffffffffffff00) | v11;
        if (__builtin_expect(!!((v11 & 7) == 0 && *(uint8_t *)&local_148[64] == 0), 0)) {
            return v12;
        }
    }
    return sub_1411eda80(a1, __noarg, a3);
}

void sub_144b24a50(struct s_1411f0150_0 *a1, struct s_144b24a50_1 *a2)
{
    uint128_t v1, v2, v7, v8, v9, v10;
    uint64_t v3, v4, v5, v6;
    float v11, v12;
    int32_t v13, v15, v16;
    int32_t v14;
    uint32_t local_478;
    uint8_t local_468[16];
    uint128_t local_458;
    uint8_t local_448[16];
    uint128_t local_438;
    uint128_t local_428;
    uint8_t local_418[312];
    uint8_t local_2c8[32];
    uint8_t local_2a8[594];

    if (a2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0xd4084271)   == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x34a2a028)   == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x1180f0b8)   == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0xc31e8875)   == 0) {
                    return;
                }
                *(uint16_u *)&local_2a8[278] = 0xffff;
                *(uint128_t *)&local_2c8[16] = 0;
                *(uint64_u *)&local_2a8[256] = 0;
                *(uint8_t *)&local_2a8[276] = 0;
                v1 = *(uint128_t *)&a2->f0x30_32;
                v2 = a2->f0x28_32;
                local_458 = v_fadd32x4(v1, v1);
                VCALL(a2, 4)(a2, local_468);
                local_478 = 7;
                v3 = (uint64_t)local_2c8;
                v4 = (uint64_t)local_468;
                v5 = (uint64_t)&local_458;
                v6 = (uint64_t)local_2c8;
            } else {
                *(uint16_u *)&local_2a8[278] = 0xffff;
                *(uint128_t *)&local_2c8[16] = 0;
                *(uint64_u *)&local_2a8[256] = 0;
                *(uint8_t *)&local_2a8[276] = 0;
                v7 = *(uint128_t *)(((char *)((void *)a2)) + 32);
                local_438 = v_fadd32x4(v7, v7);
                VCALL(a2, 4)(a2, local_448);
                local_478 = 7;
                v3 = (uint64_t)local_2c8;
                v4 = (uint64_t)local_448;
                v5 = (uint64_t)&local_438;
                v2 = 0;
                v6 = (uint64_t)local_2c8;
            }
            sub_140824790(((struct s_140824790_0 *)(v3)), ((void *)(v4)), ((struct s_140008a30_3 *)(v5)), v2, local_478);
        } else {
            *(uint16_u *)&local_2a8[278] = 0xffff;
            *(uint128_t *)&local_2c8[16] = 0;
            *(uint64_u *)&local_2a8[256] = 0;
            *(uint8_t *)&local_2a8[276] = 0;
            v8 = v_fsub32x4(*(uint128_t *)&a2->f0x10_16, *(uint128_u *)(((char *)((void *)a2)) + 32));
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            v12 = as_f32(rsqrtss(as_u32(v11)));
            local_428 = *(uint128_t *)&a2->f0x10_16;
            v13 = a2->f0x30_32;
            sub_1411f7980(((struct s_140824790_0 *)(local_2c8)), &local_428, v13, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32), 7);
            v6 = (uint64_t)local_2c8;
        }
        sub_1411f0150(a1, ((struct s_1411f0150_1 *)(v6)));
    } else {
        if (__builtin_expect(!!(a2->f0x10_16 == 0), 1)) {
            return;
        }
        v14 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 25))(a2);
        if (v14 < 1) {
            return;
        }
        v15 = 0;
        do {
            *(uint16_u *)&local_2a8[592] = 0;
            VCALL(a2, 26)(a2, local_2c8, v15);
            *(uint16_u *)&local_418[310] = 0xffff;
            *(uint128_t *)&local_418[16] = 0;
            *(uint64_u *)&local_418[288] = 0;
            *(uint8_t *)&local_418[308] = 0;
            if ((uint8_t)sub_142571250(((struct s_142571250_0 *)(local_418)), local_2a8, *(uint8_t *)&local_2a8[592], a2->f0x28_32, a2->f0x2c_32, 7) != 0) {
                sub_1411f0150(a1, ((struct s_1411f0150_1 *)(local_418)));
            }
            v16 = v15 + 1;
            v15 = v16;
        } while ((uint32_t)v14 != v15);
    }
    return;
}

int32_t sub_144b24d40(uint32_t a1)
{
    struct s_144b24d40_32 *v1;

    v1 = (struct s_144b24d40_32 *)sub_144e371c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144def740(v1->f0x10_32, 4);
}

int32_t sub_144b24d70(struct class_1466d7400 *a1, struct s_144b24d70_1 *a2)
{
    struct s_144b24d70_32 *v1;
    struct s_144b24d70_33 *v2;
    struct s_144b24d70_34 *v3;
    struct s_144b24d70_35 *v4;
    void *v5;
    uint32_t v6;
    uint8_t local_1c;
    uint8_t local_1b;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = (struct s_144b24d70_32 *)sub_144fa1860(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((v1->f0xe40_64 & 0x4000000003c) != 0) {
        L_b10:
            return 0;
        }
        if ((uint8_t)sub_1401e84d0(a2, 1) != 0) {
            return 0;
        }
    }
    sub_144b24e80(a2, &local_19, &local_1a);
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    sub_144b24e80(((struct s_1400016d0_33 *)((a1->f0x510_32 & 0x1ffff) * v2->f0x8_32 + v2->f0x0_64)), &local_1c, &local_1b);
    if (local_19 != 1 || local_1c != 1) {
        return 0;
    }
    if (local_1a != 0 || local_1b != 0) {
        return 0;
    }
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v4 = (struct s_144b24d70_35 *)sub_144da6540(*(uint32_u *)(v3->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v3->f0x8_32 + 156));
    if (v4 == NULL) {
        return 0;
    }
    v5 = (void *)v4->f0x10c0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_142833c10(((struct s_142831c60_0 *)(((char *)(v5)) + 352)), ((struct s_142833c10_1 *)(((char *)((void *)a1)) + 2176)), 0x7530, 1) != 0) goto L_b10;
    return v6;
}

void *sub_144b24e80(struct s_144b24e80_0 *a1, void *a2, void *a3)
{
    struct s_144b24e80_32 *v1;
    uint8_t v2;
    uint32_t v3;
    struct s_145001f10_0 *v4;
    struct s_144b24e80_33 *v5;

    v1 = (struct s_144b24e80_32 *)sub_145238d70(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x5c_32 != 0xffff) & (v1->f0x58_32 != -1);
    }
    *(uint8_t *)a2 = v2;
    *(uint8_t *)a3 = 0;
    v3 = a1->f0x9c_32;
    v4 = (struct s_145001f10_0 *)sub_144e63d10(v3);
    if (v4 == NULL) {
        return NULL;
    }
    v5 = (struct s_144b24e80_33 *)sub_144dc05e0(v3, *(uint32_u *)&g_14a94f8f8, 0);
    if (v5 == NULL || v5->f0x30_8 != 2) {
        if (__builtin_expect(!!(*(uint8_t *)a3 != 0), 0)) {
            return NULL;
        }
        v5 = (struct s_144b24e80_33 *)sub_145001f10(v4, 0, 0);
        if (v5 == NULL) {
            return NULL;
        }
    }
    *(uint8_t *)a3 = 1;
    return (void *)v5;
}

int32_t sub_144b24f20(struct class_1466d7400 *a1, struct s_144b24f20_1 *a2, void *a3)
{
    bool v1;
    struct s_144b24f20_32 *v2;
    struct s_144b24f20_33 *v3;
    void *v4, *v6, *v15, *v52, *v54, *v58;
    uint32_t v5, v8, v10, v12, v14, v19, v20, v21, v22, v24, v27, v31;
    v256_t v7, v53, v55, v59;
    float v9, v11, v51;
    uint128_t v13, v16, v38, v39, v40, v41, v43, v44, v45, v46, v48, v49, v50, v57;
    struct s_142832990_2 *v17;
    struct s_144b24f20_34 *v18;
    uint64_t v23, v35;
    int8_t v25, v26, v28, v29, v33, v34, v36, v47;
    struct s_144b24f20_36 *v30;
    struct s_144b24f20_37 *v32;
    struct s_144b24f20_39 *v37;
    struct s_144b24f20_38 *v42;
    struct s_1450cb0e0_0 *v56;
    struct s_1450cb0e0_0 *v60;
    struct s_1450cb0e0_0 *v61;
    uint8_t local_261;
    uint32_t local_260;
    uint8_t local_25c;
    uint8_t local_25b;
    uint8_t local_25a[1];
    uint8_t local_259;
    uint8_t local_258[22];
    uint8_t local_238[77];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[22];
    uint8_t local_198[77];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[22];
    uint8_t local_c8[77];

    v1 = a3 == NULL;
    if (!v1) {
        *(uint8_t *)a3 = 0;
    }
    if ((uint8_t)sub_144b25740(a1, a2, &local_25b) == 0) {
        return 0;
    }
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = (struct s_144b24f20_33 *)sub_144da6540(*(uint32_u *)(v2->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v2->f0x8_32 + 156));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)v3->f0x10c0_64;
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return 0;
    }
    *(uint64_u *)local_c8 = 0;
    *(uint128_t *)&local_c8[16] = 0;
    *(uint32_u *)&local_c8[56] = 0xffffffff;
    *(uint128_u *)&local_c8[60] = 0;
    *(uint64_u *)&local_c8[48] = 0x3fc0000000000000;
    *(uint8_t *)&local_c8[76] = *(uint8_t *)&local_c8[76] & 0xf8;
    *(uint16_u *)&local_e8[20] = 0;
    *(uint32_u *)&local_e8[16] = 0;
    v5 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v5 == 24 || v5 == 19) {
        v6 = ((char *)((void *)a1)) + 2176;
        *(uint64_u *)&local_e8[14] = a1->f0x88e_64;
        *(uint128_t *)local_e8 = *(uint128_t *)v6;
        if ((void *)local_e8 != v6) {
            sub_145302dc0(local_c8, ((struct s_1400016d0_33 *)(a1->f0x8a0_64)));
        }
        v7 = *(v256_u *)(((char *)((void *)a1)) + 2224);
        *(v256_u *)&local_c8[45] = *(v256_u *)(((char *)((void *)a1)) + 2253);
        *(v256_u *)&local_c8[16] = v7;
    }
    v8 = a1->f0xa58_32;
    if (v8 == 0) {
        v9 = 0.0f;
    } else {
        v9 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v8) * 0.001f;
    }
    v10 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v10 == 24) {
        v11 = f32_max_x86(v9, a1->f0xd4_f32);
    } else if (v10 == 20) {
        v11 = a1->f0xd4_f32;
    } else if (v10 != 19) {
        v11 = 0.0f;
    } else {
        v11 = f32_max_x86(v9, a1->f0xd4_f32);
    }
    v12 = a1->f0xa54_32;
    if (__builtin_expect(!!(v12 == 0), 0)) {
        v13 = 0;
    } else {
        v13 = insert128(__clobbered_xmm2, as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v12) * 0.001f), 0, 32);
    }
    v14 = a1->f0x510_32;
    v15 = ((char *)(v4)) + 352;
    v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v11), insert128(v13, as_u32(f32_min_x86(as_f32((uint32_t)v13), v11)), 0, 32), v13);
    if (v14 == 0x1ffff) {
        v17 = NULL;
    } else {
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v19 = v14 & 0x1ffff;
        v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
        if ((~v20 & v18->f0x30_32) != 0) {
            v17 = NULL;
        } else if ((v20 & 0x7fe0000) != (v14 & 0xfffe0000)) {
            v17 = NULL;
        } else {
            v17 = (struct s_142832990_2 *)(v19 * v18->f0x8_32 + v18->f0x0_64);
        }
    }
    sub_142832990(((struct s_14013ffb0_0 *)(v15)), ((struct s_142832990_1 *)(local_258)), v17, a2, ((uint64_t)(local_e8)), (uint32_t)v16, ((uint64_t)(&local_259)));
    if (local_259 != 1) {
        v21 = 0;
    } else {
        v22 = *(uint64_u *)(sub_144fa1860(a2->f0x9c_32) + 3648);
        v23 = sub_144dc06c0(a1->f0xa50_32);
        v24 = a1->f0x8d8_32;
        v25 = *(uint8_t *)&local_258[20];
        v26 = v25;
        v27 = v23;
        v28 = (v24 == *(uint32_u *)&local_238[56]) & (v24 != -1);
        if ((v25 != 1 || ((~*(uint8_t *)&local_258[21] | ((uint32_t)v23 < 200) | v28 | (uint8_t)(v22 >> 23)) & 1) != 0) && (a1->f0xd0_32 & 0x1fc0000) == 0xc0000) {
            v29 = local_25b;
            local_260 = v23;
            if ((uint8_t)sub_142833c10(((struct s_142831c60_0 *)(v15)), ((struct s_142833c10_1 *)(local_e8)), 0x4e20, v29) != 0) {
                v30 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v31 = a1->f0x510_32 & 0x1ffff;
                local_261 = v29;
                v32 = (struct s_144b24f20_37 *)sub_144b24e80(((struct s_1400016d0_33 *)(v31 * v30->f0x8_32 + v30->f0x0_64)), local_25a, &local_25c);
                if (__builtin_expect(!!(v32 == NULL), 1)) {
                    v33 = 0;
                } else {
                    v34 = v32->f0xfa_8 - 12;
                    v32 = (struct s_144b24f20_37 *)(((uint64_t)v32 & 0xffffffffffffff00) | v34);
                    v33 = v34 < 3;
                }
                if (local_25c != 0) {
                    v35 = ((uint64_t)v32 & 0xffffffffffffff00) | 1;
                    v27 = local_260;
                } else {
                    v35 = sub_144b259b0(a1->f0x510_32, 0x4e20);
                    v27 = local_260;
                }
                if (v33 == 0) {
                    v36 = *(uint8_t *)&local_258[20];
                    v26 = v36;
                    if (((uint8_t)v35 | v36) != 1) {
                        if (local_261 == 0) goto L_b34;
                        v37 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        local_108 = *(uint128_t *)(v37->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v37->f0x8_32 + 112);
                        sub_144dc3790(&local_108, local_1b8);
                        local_118 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                        sub_144dc3790(&local_118, &local_1e8);
                        v27 = local_260;
                        v38 = v_fsub32x4(*(uint128_t *)local_1b8, local_1e8);
                        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                        if (!(225.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))))) goto L_b34;
                        v41 = v_shuffle64x2(v38, v38, 1, 2);
                        if (!(f32_max_x86(as_f32((uint32_t)(v41 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v41)) > 0.8f)) goto L_b34;
                    } else {
                        v42 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        local_261 = v35;
                        local_128 = *(uint128_t *)(v42->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v42->f0x8_32 + 112);
                        sub_144dc3790(&local_128, local_1b8);
                        v43 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                        local_138 = v43;
                        sub_144dc3790(&local_138, &local_1c8);
                        v44 = v_fsub32x4(*(uint128_t *)local_1b8, local_1c8);
                        v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                        if (v36 == 0) {
                            v47 = 1;
                        } else {
                            local_148 = v43;
                            sub_144dc3790(&local_148, &local_1d8);
                            v48 = v_fsub32x4(*(uint128_t *)local_258, local_1d8);
                            v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                            v47 = 49.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
                        }
                        if (local_261 != 0) {
                            v51 = 324.0f;
                        } else {
                            v51 = 49.0f;
                        }
                        v27 = local_260;
                        if (!(v51 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))))) goto L_b34;
                        if (v47 == 0) goto L_b34;
                    }
                }
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 20);
                v21 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                goto L_b52;
            }
            v26 = *(uint8_t *)&local_258[20];
            v27 = local_260;
        }
    L_b34:
        if ((v26 & 1) == 0) {
            v21 = 0;
        } else {
            a1->f0x9d0_8 = 1;
            if ((((v27 < 200) | v28 | (uint8_t)(v22 >> 23)) & 1) == 0) {
                if (*(uint8_t *)&local_258[21] != 1) {
                    v21 = 0;
                } else {
                    v52 = ((char *)((void *)a1)) + 2176;
                    a1->f0x88e_64 = *(uint64_u *)&local_258[14];
                    *(uint128_t *)v52 = *(uint128_t *)local_258;
                    if ((void *)v52 != local_258) {
                        sub_145302dc0(((char *)((void *)a1)) + 2208, ((struct s_1400016d0_33 *)(*(uint64_u *)local_238)));
                    }
                    v53 = *(v256_u *)&local_238[16];
                    *(v256_u *)(((char *)((void *)a1)) + 2253) = *(v256_u *)&local_238[45];
                    *(v256_u *)(((char *)((void *)a1)) + 2224) = v53;
                    sub_142833540(((struct s_142831c60_0 *)(v15)), ((struct s_142833540_1 *)(local_1b8)), a2, ((struct s_142833540_3 *)(local_258)), 0);
                    v54 = ((char *)((void *)a1)) + 2400;
                    a1->f0x96e_64 = *(uint64_u *)&local_1b8[14];
                    *(uint128_t *)v54 = *(uint128_t *)local_1b8;
                    if ((void *)v54 != local_1b8) {
                        sub_145302dc0(((char *)((void *)a1)) + 2432, ((struct s_1400016d0_33 *)(*(uint64_u *)local_198)));
                    }
                    v55 = *(v256_u *)&local_198[16];
                    *(v256_u *)(((char *)((void *)a1)) + 2477) = *(v256_u *)&local_198[45];
                    *(v256_u *)(((char *)((void *)a1)) + 2448) = v55;
                    v56 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_198));
                    if (v56 != NULL) {
                        sub_1450cb0e0(v56, local_198);
                    }
                    v57 = *(uint32_u *)&local_258[16];
                    local_f8 = *(uint128_t *)local_258;
                    sub_144b25a10(a2, ((struct s_140014c20_0 *)(&local_f8)), v57);
                    a1->f0xa50_32 = *(uint32_u *)&g_14abbef40;
                    if ((a1->f0xd0_32 & 0x1fc0000) != 0x4c0000) {
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 19);
                    } else {
                        a1->f0xc4_8 = a1->f0xc4_8 | 1;
                    }
                    v21 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                    if (!v1) {
                        *(uint8_t *)a3 = 1;
                    }
                }
            } else {
                if (v28 == 0) {
                    v58 = ((char *)((void *)a1)) + 2288;
                    a1->f0x8fe_64 = *(uint64_u *)&local_258[14];
                    *(uint128_t *)v58 = *(uint128_t *)local_258;
                    if ((void *)v58 != local_258) {
                        sub_145302dc0(((char *)((void *)a1)) + 2320, ((struct s_1400016d0_33 *)(*(uint64_u *)local_238)));
                    }
                    v59 = *(v256_u *)&local_238[16];
                    *(v256_u *)(((char *)((void *)a1)) + 2365) = *(v256_u *)&local_238[45];
                    *(v256_u *)(((char *)((void *)a1)) + 2336) = v59;
                }
                if (v1) {
                    v21 = 0;
                } else {
                    *(uint8_t *)a3 = v28 ^ 1;
                    v21 = 0;
                }
            }
        }
    }
L_b52:
    v60 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_238));
    if (v60 != NULL) {
        sub_1450cb0e0(v60, local_238);
    }
    v61 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_c8));
    if (v61 == NULL) {
        return v21;
    }
    sub_1450cb0e0(v61, local_c8);
    return v21;
}

int32_t sub_144b25740(struct class_1466d7400 *a1, struct s_144b25740_1 *a2, void *a3)
{
    struct s_144b25740_32 *v1;
    uint32_t v2, v5, v8;
    struct s_144b25740_33 *v3;
    uint64_t v4, v6;
    struct s_144b25740_34 *v7;
    struct s_1403e5eb0_0 *v9;
    struct s_144b25740_36 *v10;
    struct s_144b25740_37 *v11;
    struct s_144b25740_38 *v12;
    struct s_144b25740_39 *v13;
    struct s_144b25740_40 *v14;

    *(uint8_t *)a3 = 0;
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1->f0x510_32 & 0x1ffff;
    if ((uint8_t)sub_144e238f0(*(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * v2 + 156)) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144b17620(a1) == 0) {
        return 0;
    }
    if (a1->f0x43c_32 != -1) {
        return 0;
    }
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v4 = sub_144f874e0(*(uint32_u *)(v3->f0x0_64 + v2 * v3->f0x8_32 + 156));
    v5 = a2->f0x9c_32;
    v6 = sub_144f874e0(v5);
    if ((uint8_t)v4 != 0 || (uint8_t)v6 != 0 || a1->f0x6bc_32 != 0) {
        return 0;
    }
    if ((uint32_t)(((int32_t)(a1->f0xd0_32 << 7) >> 25) - 11) < 2) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144b24d40(v5) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_144b25af0(a2) != 0 || *(uint8_t *)&g_14a9515a0 != 0) {
        return 0;
    }
    v7 = (struct s_144b25740_34 *)sub_145506990();
    if ((uint8_t)sub_1455069a0(v7->f0x10_32, ((void *)(v7->f0x18_64)), a2) != 0) {
        return 0;
    }
    v8 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v8 <= 24) {
        if (((uint32_t)0x1180000 >> (v8 & 0x1f)) & 1) {
            return 1;
        }
    }
    v9 = (struct s_1403e5eb0_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v9 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141609740(((struct s_1402af490_44 *)(v9))) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144b246b0(a2) != 0) {
        return 0;
    }
    if (*(int32_u *)(((char *)(sub_1453a7e30(v9, 0))) + 96) < 1) {
        v10 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v11 = (struct s_144b25740_37 *)sub_145238d70(*(uint32_u *)(v10->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v10->f0x8_32 + 156));
        if (v11 != NULL && v11->f0x58_32 != -1 && v11->f0x5c_32 != 0xffff) {
            if (__builtin_expect(!!((int8_t)v11->f0x74_8 < 0), 1)) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_144b15210(a2) != 0) {
        return 0;
    }
    if (sub_145282ce0(a2, 1, 0, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14197a540(v9) != 0) {
        *(uint8_t *)a3 = 1;
        return 1;
    }
    if ((uint8_t)sub_144b25b60(a1, a2->f0x9c_32, ((struct s_140482ae0_34 *)(v9))) == 0) {
        return 0;
    }
    v12 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v13 = (struct s_144b25740_39 *)sub_144da10f0(*(uint32_u *)(v12->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v12->f0x8_32 + 156));
    if (v13 == NULL) {
        return 1;
    }
    v14 = (struct s_144b25740_40 *)sub_144f3ea40(((struct class_146628a10 *)(v13->f0x668_64)), 61);
    if (v14 == NULL) {
        return 1;
    }
    if ((*(uint8_t *)(v14->f0x498_64 + 848) & 2) == 0) {
        return 1;
    }
    return 0;
}

int32_t sub_144b259b0(uint32_t a1, uint32_t a2)
{
    struct s_144b259b0_32 *v1;
    struct s_144b259b0_33 *v2;
    void *v3;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_144b259b0_33 *)sub_144da6540(*(uint32_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 != NULL) {
        v3 = (void *)v2->f0x10c0_64;
        if (v3 != NULL) {
            return sub_142833ae0(((struct s_142831c60_0 *)(((char *)(v3)) + 352)), a2);
        }
    }
    return 0;
}

void sub_144b25a10(struct s_1455069a0_2 *a1, struct s_144b25a10_1 *a2, float a3)
{
    struct s_144b25a10_32 *v1;
    int32_t v2;
    uint8_t v3;
    uint128_t v4;
    uint8_t local_78[32];
    uint8_t local_58[36];

    if (*(uint8_t *)&g_14a9515a0 != 0) {
        return;
    }
    v1 = (struct s_144b25a10_32 *)sub_145506990();
    if ((uint8_t)sub_1455069a0(v1->f0x10_32, ((void *)(v1->f0x18_64)), a1) != 0) {
        return;
    }
    v2 = a2->f0x8_32 & 0x7fffffff;
    v3 = movemask64x2(v_sext32to64x2((uint64_t)v_slt32x4(*(uint128_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))));
    if (__builtin_expect(!!((v3 & 1) != 0 && v3 >> 1 != 0 && v2 <= 2139095039), 1)) {
        *(ptr_u *)local_58 = a1;
        v4 = *(uint128_t *)a2;
        *(ptr_u *)local_78 = local_58;
        *(ptr_u *)&local_78[8] = (void *)sub_1434e9a80;
        *(ptr_u *)&local_78[16] = (void *)sub_1405591b0;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        *(uint128_t *)&local_58[16] = v4;
        *(float_u *)&local_58[32] = a3;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
    }
    return;
}

int32_t sub_144b25af0(struct s_144b25da0_0 *a1)
{
    struct s_144b25af0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    uint8_t local_21[1];

    v1 = (struct s_144b25af0_32 *)sub_144b25da0(a1, local_21);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        do {
            v3 = (void *)v1->f0x20_64;
            v4 = VCALL(v3, 16)(v3, &g_14a94f960);
            v2 = v4;
            if ((uint8_t)v4 != 0) {
                return v2;
            }
            v1 = (struct s_144b25af0_32 *)sub_144de6230(v1->f0x9c_32);
            if (v1 == NULL) {
                return v2;
            }
        } while (((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1);
    }
    return v2;
}

int8_t sub_144b25b60(struct class_1466d7400 *a1, uint32_t a2, struct s_144b25b60_2 *a3)
{
    struct s_144b25b60_32 *v1;
    uint8_t v2, v4, v5, v8, v9;
    struct s_144b25b60_33 *v3;
    struct s_144b25b60_34 *v6;
    struct s_144b25b60_35 *v7;
    uint128_t v10, v12, v13, v14, v15, v21, v23, v24, v25;
    uint64_t v11;
    bool v16, v19;
    float v17, v18, v20, v22, v26, v27, v28;
    uint8_t local_5a[1];
    uint8_t local_59;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_144b25b60_32 *)sub_144da10f0(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144b25b60_33 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x660_64)), 238);
        if (v3 != NULL) {
            v4 = 1;
            if ((v3->f0xd0_32 & 0x1fc0000) != 0x1c0000) {
                v5 = 0;
                return v4 & v5;
            }
            if (v3->f0x2d8_32 != 0) {
                v5 = 0;
                return v4 & v5;
            }
            ((struct class_146415300 *)((struct class_146415300 *)v3))->vf142(((struct s_140005a50_0 *)(&local_58)));
            v6 = (struct s_144b25b60_34 *)a3->f0x13b0_64;
            if (v6 == NULL) {
                v4 = 0;
                v5 = 1;
                return v4 & v5;
            }
            if (v6->f0x14_32 == 0) {
                v4 = 0;
                v5 = 1;
                return v4 & v5;
            }
            v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            sub_144b24e80(((struct s_1400016d0_33 *)((a1->f0x510_32 & 0x1ffff) * v7->f0x8_32 + v7->f0x0_64)), local_5a, &local_59);
            v8 = local_59;
            if (v8 != 0) {
                v9 = 1;
            } else {
                v9 = (uint8_t)sub_144b259b0(a1->f0x510_32, 7000);
            }
            v10 = local_58;
            v11 = (uint64_t)(v6->f0x14_32 - 1) << 6;
            v12 = *(uint128_t *)(((char *)((void *)v6)) + v11 + 32);
            v13 = v_fsub32x4(v12, v10);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v9 != 0;
            if (v16) {
                v17 = 49.0f;
            } else {
                v17 = 100.0f;
            }
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > v17) {
                v3 = (struct s_144b25b60_33 *)__clobbered_rcx;
                v4 = 1;
                v5 = 1;
                return v4 & v5;
            }
            if (v16) {
                v18 = 2.0f;
            } else {
                v18 = 5.0f;
            }
            v19 = v8 == 0;
            if (!v19) {
                v18 = 1.1f;
            }
            v20 = as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2));
            if (f32_max_x86(as_f32(as_u32(v20) ^ 0x80000000), v20) > v18) {
                v3 = (struct s_144b25b60_33 *)__clobbered_rcx;
                v4 = 1;
                v5 = 1;
                return v4 & v5;
            }
            local_48 = v12;
            ((int8_t (*)(FD_ANYARGS))sub_140cfd620)(v6, &local_48,   &v11,   &v21);
            if (v16) {
                v22 = 2.8f;
            } else {
                v22 = 3.2f;
            }
            if (!v19) {
                v22 = 1.8f;
            }
            v23 = v_fsub32x4(v10, *(uint128_u *)(((char *)((void *)v6)) + 32));
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
            v27 = as_f32(rsqrtss(as_u32(v26)));
            v28 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v26) & as_u32(f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26));
            if (!(as_f32((uint32_t)v21) > v28 * v22)) {
                if (!(as_f32((uint32_t)v21) > 28.0f) || !(v28 > 12.0f)) {
                    v3 = (struct s_144b25b60_33 *)__clobbered_rcx;
                    v4 = 0;
                    v5 = 1;
                    return v4 & v5;
                }
                if (as_f32((uint32_t)v21) > v28 * 1.8f) {
                    v3 = (struct s_144b25b60_33 *)__clobbered_rcx;
                    v4 = 1;
                    v5 = 1;
                    return v4 & v5;
                }
                v3 = (struct s_144b25b60_33 *)__clobbered_rcx;
                v4 = 0;
                v5 = 1;
                return v4 & v5;
            }
            v3 = (struct s_144b25b60_33 *)__clobbered_rcx;
            v4 = 1;
            v5 = 1;
            return v4 & v5;
        }
        v4 = 0;
        v5 = __clobbered_rcx;
        v2 = v4 & v5;
    }
    return v2;
}

void *sub_144b25da0(struct s_144b25da0_0 *a1, void *a2)
{
    struct s_144b25da0_33 *v1;
    uint32_t v2, v4;
    struct s_144b25da0_32 *v3;

    *(uint8_t *)a2 = 0;
    v1 = (struct s_144b25da0_33 *)sub_144efd1d0(a1, 0);
    if (v1 == NULL && *(uint8_t *)&g_14a94e1b0 != 0) {
        v2 = a1->f0x9c_32;
        v3 = (struct s_144b25da0_32 *)sub_144e63d10(v2);
        if (v3 == NULL) {
            v4 = v2;
            goto L_b7;
        }
        if ((uint32_t)sub_144dc06c0(v3->f0x994_32) > 350) {
            v4 = v2;
            goto L_b7;
        }
        v1 = (struct s_144b25da0_33 *)sub_1451ee110(v3->f0x9a0_64);
    }
    if (v1 != NULL) {
        return (void *)v1;
    }
    v4 = a1->f0x9c_32;
L_b7:
    v1 = (struct s_144b25da0_33 *)sub_144de6230(v4);
    if (v1 == NULL || !(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return NULL;
    }
    *(uint8_t *)a2 = 1;
    return (void *)v1;
}

int8_t sub_144b25e30(struct class_1466d7400 *a1, struct s_144b24e80_0 *a2, uint8_t a3)
{
    struct s_144b25e30_32 *v1;
    struct s_144b25e30_33 *v2;
    struct s_144b25e30_34 *v3;
    struct s_144b25e30_35 *v4;
    uint32_t v5, v23;
    uint8_t v6, v12, v21, v22, v24, v25, v26;
    uint128_t v7, v9, v15, v16, v17;
    uint64_t v8, v11, v14;
    struct s_144b25e30_37 *v10;
    struct s_144b25e30_36 *v13;
    float v18, v19, v20;
    uint8_t local_9c;
    uint8_t local_9b;
    uint8_t local_9a;
    uint8_t local_99;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_144b25e30_33 *)sub_144fa1860(*(uint32_u *)(v1->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 != NULL && (v2->f0xe40_8 & 0x20) != 0) {
        if (__builtin_expect(!!(a1->f0xd4_f32 >= 3.0f), 0)) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
    }
    sub_144b24e80(a2, &local_99, &local_9b);
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    sub_144b24e80(((struct s_1400016d0_33 *)((a1->f0x510_32 & 0x1ffff) * v3->f0x8_32 + v3->f0x0_64)), &local_9c, &local_9a);
    v4 = ((struct s_144b25e30_35 *)(*(ptr_u *)&g_14abb6918));
    v5 = a1->f0x510_32 & 0x1ffff;
    local_68 = *(uint128_t *)(v4->f0x0_64 + v5 * v4->f0x8_32 + 112);
    sub_144dc3790(&local_68, &local_98);
    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_78, &local_58);
    v6 = local_99;
    v7 = v_fsub32x4(local_98, local_58);
    if (__builtin_expect(!!(v6 != 1 || local_9c != 1), 0)) {
        v8 = (uint64_t)&local_78;
    } else if (local_9b != 0 || local_9a != 0) {
        v8 = (uint64_t)&local_78;
    } else {
        v9 = v_shuffle64x2(v7, v7, 1, 2);
        if (0.75f > f32_max_x86(as_f32((uint32_t)(v9 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v9))) {
            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        }
        v10 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v4 = (struct s_144b25e30_35 *)sub_144da6540(*(uint32_u *)(v10->f0x0_64 + v5 * v10->f0x8_32 + 156));
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v8 = __clobbered_rcx;
        } else {
            v8 = v4->f0x10c0_64;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                v11 = sub_142833c10(((struct s_142831c60_0 *)(v8 + 352)), ((struct s_142833c10_1 *)(((char *)((void *)a1)) + 2176)), 0x7530, 0);
                v4 = (struct s_144b25e30_35 *)((v11 & 0xffffffffffffff00) | 1);
                if ((uint8_t)v11 == 0) {
                    return (uint64_t)v4;
                }
                v8 = (uint32_t)v11;
            }
        }
    }
    v12 = local_9a;
    if (v12 == 0) {
        if (local_9c == 1) {
            v13 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v14 = (a1->f0x510_32 & 0x1ffff) * v13->f0x8_32;
            local_88 = *(uint128_t *)(v13->f0x0_64 + v14 + 112);
            sub_144dc3790(&local_88, &local_98);
            v4 = (struct s_144b25e30_35 *)((v14 & 0xffffffffffffff00) | 1);
            v15 = v_fsub32x4(local_98, *(uint128_u *)(((char *)((void *)a1)) + 2528));
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
            v19 = a1->f0xd4_f32;
            if ((v18 > 484.0f && v19 > 4.0f) || (v18 > 144.0f && v19 > 7.0f)) {
                return (uint64_t)v4;
            }
        }
        if ((!(-1.0f > as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2))) | v12) == 0) {
            v4 = (struct s_144b25e30_35 *)(((uint64_t)v4 & 0xffffffffffffff00) | local_9c);
        } else {
            v4 = NULL;
        }
        if (local_9c == 0) {
            v20 = 12.0f;
            return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(a1->f0xd4_f32 >= v20);
        }
        if ((uint8_t)(uint64_t)v4 == 0) {
            if (a3 != 0) {
                v20 = 5.0f;
                return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(a1->f0xd4_f32 >= v20);
            }
        } else if ((a3 | local_9b) != 0) {
            v20 = 5.0f;
            return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(a1->f0xd4_f32 >= v20);
        }
    } else {
        if ((local_9b & v12) != 0) {
            v20 = 15.0f;
            return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(a1->f0xd4_f32 >= v20);
        }
        v21 = local_9c;
        v22 = (v21 ^ 1) | a3;
        v4 = (struct s_144b25e30_35 *)(((uint64_t)(uint32_t)((v8 & 0xffffffffffffff00) | v21) & 0xffffffffffffff00) | v22);
        if (v21 != 0) {
            v20 = 5.0f;
        } else {
            v20 = 12.0f;
        }
        if (v22 != 0) {
            return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(a1->f0xd4_f32 >= v20);
        }
    }
    v23 = a1->f0xd0_32 & 0x1fc0000;
    if (v23 != 0x4c0000 || a1->f0x8e8_32 != 2) {
        v24 = v23 == 0x4c0000;
        v4 = (struct s_144b25e30_35 *)(((uint64_t)v23 & 0xffffffffffffff00) | v24);
        if ((v24 & v6) != 0) {
            v20 = 0.0f;
            return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(a1->f0xd4_f32 >= v20);
        }
        v20 = 5.0f;
        return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(a1->f0xd4_f32 >= v20);
    }
    v25 = a1->f0x894_8;
    v4 = (struct s_144b25e30_35 *)(((uint64_t)v23 & 0xffffffffffffff00) | v25);
    v26 = v6 | v25;
    if (v25 != 0) {
        v20 = 7.0f;
    } else {
        v20 = 0.0f;
    }
    if (v26 == 0) {
        v20 = 5.0f;
        return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(a1->f0xd4_f32 >= v20);
    }
    return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(a1->f0xd4_f32 >= v20);
}

int32_t sub_144b261a0(struct s_144b25da0_0 *a1)
{
    uint64_t rdi;
    struct s_144b261a0_32 *v1;
    void *v2, *v4, *v5, *v7;
    uint64_t v3, v6;
    uint8_t local_29;

    local_29 = 0;
    v1 = (struct s_144b261a0_32 *)sub_144b25da0(a1, &local_29);
    if (v1 == NULL) {
        rdi = 0;
        return rdi;
    }
    if (local_29 == 0) {
        for (;;) {
            v2 = (void *)v1->f0x20_64;
            v3 = VCALL(v2, 16)(v2, &g_14a94f940);
            rdi = (rdi & 0xffffffffffffff00) | 1;
            if ((uint8_t)v3 != 0) {
                return rdi;
            }
            v4 = (void *)v1->f0x20_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 16))(v4, &g_14a94f960)   != 0) {
                return rdi;
            }
            v1 = (struct s_144b261a0_32 *)sub_144de6230(v1->f0x9c_32);
            if (v1 == NULL || !(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
                rdi = 0;
                return rdi;
            }
        }
    }
    v5 = (void *)v1->f0x20_64;
    v6 = VCALL(v5, 16)(v5, &g_14a94f960);
    rdi = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v6 != 0) {
        return rdi;
    }
    do {
        v1 = (struct s_144b261a0_32 *)sub_144de6230(v1->f0x9c_32);
        if (v1 == NULL || !(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
            rdi = 0;
            return rdi;
        }
        v7 = (void *)v1->f0x20_64;
    } while (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 16))(v7, &g_14a94f960)   == 0);
    return rdi;
}

int32_t sub_144b26290(struct class_1466d7400 *a1)
{
    struct s_144b25da0_0 *v1;
    struct s_144b26290_32 *v2;
    struct s_144b26290_33 *v3;
    struct s_144b26290_34 *v4;
    uint32_t v5;
    uint128_t v6, v7, v8, v9, v12, v14, v17, v19;
    struct s_144b26290_35 *v10;
    struct s_144b26290_36 *v11;
    uint64_t v13;
    float v15, v16, v18;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (10.0f > a1->f0xd4_f32) {
        return 0;
    }
    v1 = (struct s_144b25da0_0 *)a1->f0x10_64;
    if ((uint8_t)sub_144b25af0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_144b26290_32 *)sub_142f6e360(0xf9563022);
    if (v2 != NULL) {
        if ((uint8_t)sub_143804550(((struct s_140163360_0 *)(v2->f0x70_64)), 0x652e2cc2) == 0) {
            return 0;
        }
    }
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if ((uint8_t)sub_1401ef030(*(uint32_u *)(v3->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v3->f0x8_32 + 156), 0, 0) != 0) {
        return 0;
    }
    v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v5 = a1->f0x510_32 & 0x1ffff;
    local_68 = *(uint128_t *)(v4->f0x0_64 + v4->f0x8_32 * v5 + 112);
    sub_144dc3790(&local_68, local_a8);
    v6 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    local_78 = v6;
    sub_144dc3790(&local_78, &local_48);
    v7 = v_fsub32x4(*(uint128_t *)local_a8, local_48);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
        local_88 = v6;
        sub_144dc3790(&local_88, local_a8);
        v10 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        local_98 = *(uint128_t *)(v10->f0x0_64 + v10->f0x8_32 * v5 + 112);
        sub_144dc3790(&local_98, &local_58);
        v11 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v12 = v_fsub32x4(*(uint128_t *)local_a8, local_58);
        v13 = v5 * v11->f0x8_32;
        sub_1406d8a30(local_a8, *(uint32_u *)(v11->f0x0_64 + v13 + 156));
        v14 = sub_144f7b090(v12, v_shuffle32x4(v12, v12, 1, 1, 3, 3));
        v15 = as_f32((uint32_t)v14) - as_f32((uint32_t)sub_144f7b090(*(uint32_u *)local_a8, *(uint32_u *)&local_a8[4]));
        v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v17 = fmodf(v16 + v15, 6.2831855f);
        v18 = as_f32((uint32_t)v17) - v16;
        v19 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v17, as_u32(v18), 0, 32));
        if (0.7853982f > f32_max_x86(as_f32((uint32_t)(v19 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v19))) {
            return (v13 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int8_t sub_144b264d0(struct class_1466d7400 *a1)
{
    uint32_t v1, v2;
    struct s_144b264d0_34 *v3;
    struct s_144b264d0_33 *v4;
    uint8_t v5;

    if ((int8_t)a1->f0x532_8 < 0) {
        return 0;
    }
    v1 = a1->f0x518_32;
    if (v1 != 0) {
        if (4.0f > (float)(int32_t)sub_144dc06c0(v1) * 0.001f) {
            return 0;
        }
    }
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((a1->f0xd0_32 & 0x1fc0000) != 0xc0000) {
        v3 = (struct s_144b264d0_34 *)sub_144d9f7c0(v2);
        if (v3 != NULL) {
            if (1.5f > v3->f0x1630_f32) {
                return 0;
            }
        }
        return 1;
    }
    v4 = (struct s_144b264d0_33 *)sub_144b26590(v2);
    if (v4 != NULL && (v4->f0xd0_32 & 0x1fc0000) == 0x180000) {
        v5 = 1;
        if (v4->f0xd4_f32 > 1.5f) {
            return v5;
        }
    }
    return 0;
}

uint64_t sub_144b26590(uint32_t a1)
{
    return sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1) + 1632))), 251);
}

int32_t sub_144b265b0(struct class_1466d7400 *a1, struct s_144b265b0_1 *a2)
{
    struct s_14529f360_0 *v1;
    struct s_144b265b0_32 *v2;
    uint32_t v3, v5, v7;
    uint8_t v4;
    struct s_144b265b0_33 *v6;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        a1 = ((struct class_1466d7400 *)(((char *)((void *)a1)) + 1976));
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(a1))) == 0) {
            return 0;
        }
    }
    v2 = (struct s_144b265b0_32 *)sub_144efd1d0(a2, 0);
    v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    v4 = 0;
    do {
        v5 = v2->f0x9c_32;
        v6 = (struct s_144b265b0_33 *)sub_145112f90(v5);
        if (v6 == NULL) goto continue_b8;
        if ((uint8_t)sub_145113050(v6->f0x1c_32, ((void *)(v6->f0x20_64)), a2) != 0) {
            if ((uint8_t)sub_1451131b0(((struct s_140055980_0 *)(v6)), a2) == 0) {
                v4 = 1;
                goto continue_b8;
            }
        }
        v7 = *(uint32_u *)(v6->f0x10_64 + 8);
        return ((uint64_t)a1 & 0xffffffffffffff00) | ((v7 != 3) & (v7 - 9 < 0xfffffffe));
    continue_b8:
        v2 = (struct s_144b265b0_32 *)sub_144de6230(v5);
    } while (v2 != NULL && ((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1);
    if ((v4 & 1) == 0) {
        return v3;
    }
    return 0;
}

int32_t sub_144b26690(struct s_144efd1d0_0 *a1)
{
    struct s_144b26690_32 *v1;
    uint32_t v2, v4;
    struct s_144b26690_33 *v3;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 0;
    }
    v1 = (struct s_144b26690_32 *)sub_144efd1d0(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    do {
        v2 = v1->f0x9c_32;
        v3 = (struct s_144b26690_33 *)sub_145112f90(v2);
        if (v3 == NULL) goto continue_144b266f7;
        if ((uint8_t)sub_145113050(v3->f0x1c_32, ((void *)(v3->f0x20_64)), a1) == 0) goto continue_144b266f7;
        v4 = *(uint32_u *)(v3->f0x10_64 + 8);
        if (v4 <= 8 && ((uint32_t)392 >> (v4 & 0x1f)) & 1) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
    continue_144b266f7:
        v1 = (struct s_144b26690_32 *)sub_144de6230(v2);
    } while (v1 != NULL && ((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1);
    return 0;
}

void sub_144b26720(uint32_t a1, struct s_144b26720_1 *a2, uint64_t a3)
{
    struct s_144b26720_32 *v1;
    uint32_t v2, v3, v6;
    void *v4;
    struct s_144b26720_33 *v5;
    struct s_144b26720_34 *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14;
    uint64_t local_a0;
    uint128_t local_98;
    uint8_t local_88[12];
    uint8_t local_78[32];

    local_a0 = a3;
    if (__builtin_expect(!!(a1 == 0x1ffff), 0)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v5 = (struct s_144b26720_33 *)sub_144efd1d0(((struct s_1400016d0_33 *)(((char *)(v4)) + v1->f0x8_32 * v2)), 0);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    do {
        v6 = v5->f0x9c_32;
        v7 = (struct s_144b26720_34 *)sub_145112f90(v6);
        if (v7 != NULL) {
            if ((uint8_t)sub_145113050(v7->f0x1c_32, ((void *)(v7->f0x20_64)), ((struct s_1400016d0_33 *)(((char *)(v4)) + v1->f0x8_32 * v2))) != 0) {
                if ((uint8_t)sub_1451131b0(((struct s_140055980_0 *)(v7)), ((struct s_1400016d0_33 *)(((char *)(v4)) + v1->f0x8_32 * v2))) == 0) {
                    VCALL(v5, 71)(v5, local_78);
                    *(uint128_t *)a2 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_78[16], *(uint128_u *)local_78), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    local_98 = *(uint128_t *)(((char *)((void *)v5)) + 112);
                    sub_144dc3790(&local_98, local_88);
                    a2->f0x8_32 = *(uint32_u *)&local_88[8];
                    v8 = *(uint128_t *)(((char *)((void *)v5)) + 80);
                    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                    v12 = rsqrtps(v11);
                    v13 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000))), v12, v_fneg32x4(v12)), v8);
                    v14 = sub_144f7b090(v13, v_shuffle32x4(v13, v13, 1, 1, 3, 3));
                    *(uint32_u *)local_a0 = v14;
                    return;
                }
            }
        }
        v5 = (struct s_144b26720_33 *)sub_144de6230(v6);
        if (v5 == NULL) break;
    } while (((uint32_t)28 >> (v5->f0x30_32 & 0x1f)) & 1);
    *(uint128_t *)a2 = 0;
    return;
}

int8_t sub_144b268d0(void *a1, uint32_t a2)
{
    struct s_144b268d0_32 *v1;
    struct s_144b268d0_33 *v2;
    uint64_t v3;
    uint8_t local_2c[4];
    uint128_t local_28;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_144b268d0_33 *)sub_144dd7540(*(uint32_u *)(v1->f0x0_64 + (a2 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 != NULL) {
        if ((v2->f0x3e_8 & 8) != 0) {
            local_28 = 0;
            v3 = sub_144b27540(a1, a2, &local_28, local_2c);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_144b26940(struct class_1466d7400 *a1)
{
    uint32_t v1;
    void *v2;
    uint128_t v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32;
    uint8_t v4;
    struct s_144b26940_32 *v5;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if ((uint8_t)sub_144b26cb0(a1) == 0) {
        v1 = 0;
    } else {
        sub_144b26d80(a1, &local_98);
        v2 = ((char *)((void *)a1)) + 1664;
        *(uint128_t *)v2 = local_98;
        v3 = local_98;
        *(uint128_t *)(((char *)((void *)a1)) + 1680) = local_98;
        v4 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7;
        v1 = ((uint64_t)&local_98 & 0xffffffffffffff00) | (uint8_t)(v4 != 7);
        if (v4 == 7) {
            return v1;
        }
        v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        local_c8 = *(uint128_t *)(v5->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v5->f0x8_32 + 112);
        sub_144dc3790(&local_c8, &local_a8);
        v6 = *(uint128_t *)v2;
        v7 = v_fsub32x4(local_a8, v6);
        v8 = v_fmuladd32x4(v7, u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), v6);
        *(uint128_t *)v2 = v8;
        local_d8 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_d8, &local_b8);
        v9 = local_b8;
        v10 = v_fsub32x4(v9, v3);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (!(!(as_f32((uint32_t)v15) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))))) {
            v22 = rsqrtps(v15);
            v23 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22);
            v24 = v_fmul32x4(v7, v23);
            v25 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v23, v23)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)), v24);
            v26 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v24);
            v27 = v_shuffle32x4(v25, v25, 1, 0, 7, 7);
            v28 = v_fadd32x4(v26, v27);
            v29 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v27, v26), v28, 0, 4, 1, 5), v_shuffle32x4(v24, v28, 2, 1, 5, 7), 2, 1, 4, 6);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v_fsub32x4(v9, v8)), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fmul32x4(v29, u128(0x3f0ccccd3f0ccccd, 0x3f0ccccd3f0ccccd));
            if (!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > 0.0f))) {
                v21 = v_fadd32x4(v32, v9);
            } else {
                v21 = v_fsub32x4(v9, v32);
            }
        } else {
            v16 = v_fsub32x4(v9, v8);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            v21 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v_fmul32x4(v16, u128(0x3eb333333eb33333, 0x3eb333333eb33333)), v9);
        }
        *(uint128_t *)v2 = v21;
    }
    return v1;
}

int8_t sub_144b26cb0(struct class_1466d7400 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144b26cb0_32 *v2;
    void *v5;
    struct s_144b26cb0_33 *v6;
    uint64_t v7;

    if ((uint8_t)sub_144b17620(a1) == 0) {
        return 0;
    }
    v1 = a1->f0x510_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e52860(*(uint32_u *)(((char *)(v5)) + v2->f0x8_32 * v3 + 156)) != 0) {
        v6 = (struct s_144b26cb0_33 *)a1->f0x10_64;
        if (__builtin_expect(!!((uint32_t)sub_142d6e690(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 1888))) == 2), 0)) {
            if ((uint8_t)sub_14589a4e0(v6->f0x9c_32, ((char *)(v5)) + v3 * v2->f0x8_32) != 0) {
                return 0;
            }
        }
        v7 = sub_144ead8e0(v6, 0);
        return (uint8_t)v7 ^ 1;
    }
    return 0;
}

void sub_144b26d80(struct class_1466d7400 *a1, void *a2)
{
    struct s_144b26d80_32 *v1;
    struct s_144b26d80_33 *v2;
    uint128_t v3, v11, v12, v13;
    uint8_t v4;
    float v5;
    uint64_t v6;
    struct s_144b26d80_35 *v7;
    uint32_t v8;
    struct s_144b26d80_36 *v9;
    struct s_1436ddec0_0 *v10;
    uint8_t local_e1;
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];
    uint8_t local_68[48];

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_144b26d80_33 *)a1->f0x10_64;
    ((uint64_t (*)(FD_ANYARGS))sub_1410af1d0)((a1->f0x510_32 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64, 0,   &v3);
    local_e0 = v3;
    v4 = (uint8_t)sub_1401ef030(v2->f0x9c_32, 0, 0);
    local_e1 = v4;
    if (*(uint8_t *)(((char *)(sub_144b196a0(a1))) + 132) != 0) {
        v5 = 2.01f;
    } else {
        v6 = a1->f0x530_64;
        if ((uint8_t)sub_144b19d70(v6, v2, 0) != 0) {
            v5 = 2.01f;
        } else if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144b19dc0)(v6, v2, 0)   == 0) {
            if (!(v4 != 0)) {
                v5 = 0.9f;
            } else {
                v5 = 1.511f;
            }
        } else {
            v5 = 2.01f;
        }
    }
    if (__builtin_expect(!!(as_f32((uint32_t)v3) >= v5), 0)) {
        *(uint128_t *)a2 = 0;
    } else {
        v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v8 = a1->f0x510_32 & 0x1ffff;
        local_98 = *(uint128_t *)(v7->f0x0_64 + v7->f0x8_32 * v8 + 112);
        sub_144dc3790(&local_98, &local_b8);
        local_a8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_a8, &local_c8);
        if (!(as_f32((uint32_t)v3) > 0.101f)) {
            local_d8 = 0;
        } else {
            v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            sub_1406d8a30(&local_d8, *(uint32_u *)(v9->f0x0_64 + v8 * v9->f0x8_32 + 156));
        }
        v10 = ((struct s_140040480_0 *)(*(ptr_u *)&g_14a9b3e18));
        v11 = v_fsub32x4(local_c8, local_b8);
        *(ptr_u *)local_68 = a2;
        *(ptr_u *)&local_68[8] = a1;
        *(ptr_u *)&local_68[16] = &local_d8;
        *(uint128_t *)a2 = 0;
        *(ptr_u *)&local_68[24] = &local_e0;
        *(ptr_u *)&local_68[32] = &local_dc;
        *(ptr_u *)&local_68[40] = &local_e1;
        *(ptr_u *)local_88 = local_68;
        *(ptr_u *)&local_88[8] = (void *)sub_144b26f90;
        *(ptr_u *)&local_88[16] = (void *)sub_1405591b0;
        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        local_dc = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        sub_1436ddec0(v10, ((struct s_140007b80_0 *)(local_88)));
    }
    return;
}

uint64_t sub_144b26f90(struct s_144b26f90_0 *a1, struct s_144b27010_2 *a2)
{
    struct s_144b27010_0 *v1;
    uint32_t v2, v3, v5;
    uint8_t v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_144b27010_0 *)a1->f0x8_64;
    v4 = *(uint8_t *)a1->f0x28_64;
    v2 = *(uint32_u *)a1->f0x20_64;
    v3 = *(uint32_u *)a1->f0x18_64;
    local_38 = *(uint128_t *)a1->f0x10_64;
    sub_144b27010(v1, &local_28, a2, &local_38, v3, v2, v4);
    *(uint128_t *)a1->f0x0_64 = local_28;
    v5 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1->f0x0_64));
    return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v5 & 7) == 0);
}

void sub_144b27010(struct s_144b27010_0 *a1, void *a2, struct s_144b27010_2 *a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    struct s_144b27010_32 *v1;
    uint8_t v2;
    uint32_t v3, v4, v8, v9, v12, v15, v16;
    void *v5, *v10, *v11;
    uint64_t v6, v13;
    struct s_144b27010_33 *v7;
    struct s_144b27010_34 *v14;
    struct s_144b27010_35 *v17;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v43, v44, v45;
    float v26, v28, v39, v40, v41, v42;
    bool v27;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_144b27010_32 *)a3->f0x1f0_64;
    if (__builtin_expect(!!(v1 != NULL && (v1->f0xc3_8 & 4) == 0), 0)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    if ((uint8_t)sub_144f9fed0(a3) == 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v2 = a7;
    if (((a3->f0x84_32 == 1) | v2) == 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    if (((uint8_t)sub_145071430(a3, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1) | v2) == 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v3 = a3->f0x84_32;
    if (__builtin_expect(!!(v3 > 13), 0)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    if (__builtin_expect(!!(!(((uint32_t)8198 >> (v3 & 0x1f)) & 1)), 0)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v4 = a3->f0x58_32;
    v5 = (void *)a1->f0x10_64;
    v6 = (uint64_t)v4 & 0x1ffff;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v7 != NULL) {
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) == v4 >> 22) {
                v9 = v7->f0x30_32;
                if ((v8 & v9) == v9) {
                    v10 = (void *)v7->f0x0_64;
                    if (v10 != NULL) {
                        v11 = ((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32;
                        if (*(uint8_t *)(((char *)(v11)) + 48) == 3) {
                            v12 = a1->f0x510_32;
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
                            if (v11 == v5 || (uint64_t)v11 == v13) {
                                *(uint128_t *)a2 = 0;
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
    if (a3->f0x24_32 == 0xbec87661) {
        if (__builtin_expect(!!(a3->f0x70_32 - 2 > 4), 0)) {
            *(uint128_t *)a2 = 0;
            return;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3, 0x36054df1)   != 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v17 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_b8 = *(uint128_t *)(v17->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v17->f0x8_32 + 112);
    sub_144dc3790(&local_b8, &local_a8);
    local_c8 = *(uint128_t *)(((char *)(v5)) + 112);
    sub_144dc3790(&local_c8, &local_d8);
    sub_144fa4390(a3, &local_e8);
    v18 = local_e8;
    v19 = v_fsub32x4(local_a8, v18);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    if (as_f32((uint32_t)v22) > 5.3f) {
        *(uint128_t *)a2 = 0;
        return;
    }
    if (0.05f > as_f32((uint32_t)v22)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v23 = v_fsub32x4(local_d8, v18);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
    v27 = as_f32((uint32_t)v22) > v26;
    if (v27) {
        v28 = 2.55f;
    } else {
        v28 = 2.45f;
    }
    if (__builtin_expect(!!(v26 > v28 || (as_f32(a5) > 0.101f && as_f32((uint32_t)v22) > 1.0f && (v29 = v_shuffle32x4(v_fmul32x4(v19 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)a4), 0, 0, 1, 2, 7), v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), 0.3f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))))), 0)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v31 = rsqrtps(v22);
    v32 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31);
    v33 = v_fmul32x4(v32, v19);
    v34 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v33);
    v35 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v32, v32)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)), v33);
    v36 = v_shuffle32x4(v35, v35, 1, 0, 7, 7);
    v37 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v36, v34), v_fadd32x4(v34, v36), 0, 4, 1, 5), v33, 2, 1, 6, 7), v23), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
    v40 = f32_max_x86(as_f32(as_u32(v39) ^ 0x80000000), v39);
    if (v27) {
        v41 = 0.96f;
    } else {
        v41 = 1.0f;
    }
    if (__builtin_expect(!!(v40 > v41), 0)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v42 = as_f32(a6);
    v43 = v_shuffle32x4(v_fmul32x4(v23, v19 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    if ((!(v42 > 1.0f) || !(as_f32((uint32_t)v45) > 0.0f)) && (!(v42 > 2.0f) || !(as_f32((uint32_t)v45) > -0.7f))) {
        *(uint128_t *)a2 = local_e8;
        return;
    }
    *(uint128_t *)a2 = 0;
    return;
}

int32_t sub_144b27540(void *a1, uint32_t a2, void *a3, void *a4)
{
    struct s_144b27540_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_144b27540_33 *v5, *v9;
    uint64_t v6, v8, v12;
    struct s_144b27540_34 *v7;
    int16_t v10;
    uint8_t v11;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    float v26, v27, v28, v29;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    if (a2 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a2 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (__builtin_expect(!!(((a1 == NULL) | (v4 == NULL)) != 0), 0)) {
        return 0;
    }
    v5 = (struct s_144b27540_33 *)sub_144da6540(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
    if (v5 == NULL) {
        v6 = 0;
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & (uint8_t)(uint64_t)v5);
    }
    v7 = (struct s_144b27540_34 *)v5->f0x10a0_64;
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v5 = (struct s_144b27540_33 *)sub_140341430(v7, 1);
        if (v5 == NULL) {
            v8 = 0;
        } else {
            v9 = (struct s_144b27540_33 *)sub_144db62b0(v5);
            if (v9 == NULL) {
                v8 = 0;
                v5 = v9;
            } else {
                v10 = *(uint16_u *)(((char *)(sub_1450e17d0(v9, v7->f0x25c0_32))) + 52);
                v8 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
                if (v10 == -1) {
                    v11 = 0;
                    return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & v11);
                }
                VCALL(v5, 29)(v5, (uint32_t)v10, local_78,   &v12);
                *(uint128_t *)a3 = *(uint128_t *)&local_78[48];
                local_98 = *(uint128_t *)(((char *)(a1)) + 112);
                sub_144dc3790(&local_98, &local_88);
                v13 = *(uint128_t *)(((char *)((void *)v5)) + 80);
                v14 = *(uint128_t *)(((char *)((void *)v5)) + 112);
                v15 = *(uint128_t *)a3;
                v16 = local_88;
                v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v18 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v14);
                v19 = v_fsub32x4(v16, v15);
                v20 = v_fmul32x4(v19, v19);
                v21 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v16, v18), v13), 0, 0, 1, 2, 7);
                v22 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v15, v18), v13), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
                v27 = as_f32(rsqrtss(as_u32(v26)));
                v28 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v26) & as_u32(f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26));
                v29 = as_f32((uint32_t)v_select32x4(insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) + 0.1f), 0, 32), u128(0x400ccccd400ccccd, 0x400ccccd400ccccd), u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v5 = (struct s_144b27540_33 *)((v12 & 0xffffffffffffff00) | (uint8_t)!(v28 > v29));
                if (!(v28 > v29)) {
                    *(float_u *)a4 = v29 - v28;
                    return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & (uint8_t)(uint64_t)v5);
                }
            }
        }
    }
    return (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & (uint8_t)(uint64_t)v5);
}

void *sub_144b27760(struct class_1466d7400 *a1, void *a2)
{
    struct s_144b27760_32 *v1;
    uint32_t v2, v9, v11, v12;
    struct s_144b27760_33 *v3;
    uint16_t v4;
    struct s_144db62b0_0 *v5;
    uint64_t v6, v7;
    struct s_144b27760_34 *v8;
    struct s_144b27760_36 *v10;
    uint8_t local_2e;
    uint8_t local_2d;
    uint8_t local_2c[1];
    uint8_t local_2b;
    uint8_t local_2a[1];
    uint8_t local_29[1];

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1->f0x510_32 & 0x1ffff;
    v3 = (struct s_144b27760_33 *)sub_144dd7540(*(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * v2 + 156));
    if (__builtin_expect(!!((uint8_t)sub_144ed25d0(*(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * v2 + 156)) == 0), 1)) {
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            *(uint32_u *)a2 = 0;
        } else {
            v4 = v3->f0x10_32;
            v5 = (struct s_144db62b0_0 *)v3->f0x8e8_64;
            if (((v5 == NULL) | !((v4 >> 11) & 1)) == 0) {
                *(uint32_u *)a2 = 1;
                return (void *)v5;
            }
            v5 = (struct s_144db62b0_0 *)v3->f0x898_64;
            if (__builtin_expect(!!(((v5 == NULL) | (((uint8_t)v4 & 0x20) == 0)) == 0), 0)) {
                if ((uint8_t)sub_144ae9e30(v5) != 0) {
                    *(uint32_u *)a2 = 4;
                    return (void *)v5;
                }
                v6 = ((uint64_t)(sub_144b19f40(((struct s_1400016d0_33 *)(a1->f0x10_64)), &local_2d, &local_2e, local_29)));
                if (v6 != 0 && v6 != (uint64_t)v5) {
                    *(uint32_u *)a2 = 4;
                    return (void *)v5;
                }
                if (v6 != (uint64_t)v5) {
                    *(uint32_u *)a2 = 3;
                    return (void *)v5;
                }
                if ((int32_t)sub_140d660f0(v5, 1) > 1) {
                    *(uint32_u *)a2 = 3;
                    return (void *)v5;
                }
                if (__builtin_expect(!!(local_2e != 0), 1)) {
                    *(uint32_u *)a2 = 5;
                } else {
                    if (local_2d != 1) {
                        *(uint32_u *)a2 = 3;
                        return (void *)v5;
                    }
                    *(uint32_u *)a2 = 5;
                }
            } else {
                v5 = (struct s_144db62b0_0 *)sub_145234b10(v3);
                if (__builtin_expect(!!(v5 != NULL), 1)) {
                    v7 = sub_144b17620(a1);
                    if ((uint8_t)sub_144b19e20(v5, (uint8_t)v7) != 0) {
                        *(uint32_u *)a2 = 3;
                        return (void *)v5;
                    }
                }
                v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v5 = (struct s_144db62b0_0 *)sub_1452c9e40(((struct s_1400016d0_33 *)(v2 * v8->f0x8_32 + v8->f0x0_64)));
                if (v5 != NULL && *(uint8_t *)(((char *)((void *)v5)) + 48) == 3) {
                    if (__builtin_expect(!!((uint32_t)sub_140a0ade0(v5) - 3 > 0xfffffffd), 0)) {
                        *(uint32_u *)a2 = 2;
                        return (void *)v5;
                    }
                }
                sub_144b19f40(((struct s_1400016d0_33 *)(a1->f0x10_64)), local_2a, &local_2b, local_2c);
                if (local_2b != 1) {
                    *(uint32_u *)a2 = 0;
                } else {
                    *(uint32_u *)a2 = 5;
                }
            }
        }
    } else {
        *(uint32_u *)a2 = 1;
    }
    v9 = a1->f0x510_32;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
            return (void *)(v11 * v10->f0x8_32 + v10->f0x0_64);
        }
    }
    return NULL;
}

void sub_144b27990(struct class_1466d7400 *a1, void *a2)
{
    void *v1;
    struct s_144b27990_32 *v2;
    float v3, v4;
    uint128_t v5, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32;
    struct s_144b27990_33 *v6;
    uint32_t v7, v8;
    struct s_144b27990_34 *v9;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = ((char *)((void *)a1)) + 1664;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0) {
        *(uint128_t *)a2 = *(uint128_t *)v1;
    } else {
        local_68 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_68, &local_a8);
        v2 = (struct s_144b27990_32 *)sub_144b196a0(a1);
        v3 = v2->f0x20_f32;
        v4 = v2->f0x1c_f32;
        if (v3 > 0.0f && (a1->f0x420_8 != 0 || a1->f0x421_8 == 1)) {
            v4 = v3;
        }
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 1648);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) == 0) {
            v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v7 = a1->f0x510_32;
            v8 = v7 & 0x1ffff;
            local_78 = *(uint128_t *)(v6->f0x0_64 + v6->f0x8_32 * v8 + 112);
            sub_144dc3790(&local_78, &local_88);
            v9 = (struct s_144b27990_34 *)sub_144dd7540(*(uint32_u *)(v6->f0x0_64 + v8 * v6->f0x8_32 + 156));
            if (v9 != NULL && (v9->f0x3e_8 & 8) != 0) {
                local_98 = 0;
                local_ac = 0;
                if ((uint8_t)sub_144b27540(((void *)(a1->f0x10_64)), v7, &local_98, &local_ac) != 0) {
                    v10 = local_a8;
                    v11 = v_fsub32x4(v10, local_98);
                    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v15 = rsqrtps(v14);
                    v16 = local_ac;
                    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
                    v18 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
                    *(uint128_t *)a2 = v_fmuladd32x4(v18, v17, v10);
                    return;
                }
            }
            v10 = local_a8;
            v19 = v_shuffle32x4(v_fsub32x4(v10, local_88), 0, 0, 1, 6, 3);
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = rsqrtps(v22);
            v24 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23);
            v25 = (uint128_t)as_u32(as_f32(as_u32(v4 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v22)) & as_u32(as_f32((uint32_t)v24) * as_f32((uint32_t)v22)))) & 0x7fffffff) + v2->f0x2c_f32);
            v17 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            v18 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v22) & v_fmul32x4(v24, v19);
            *(uint128_t *)a2 = v_fmuladd32x4(v18, v17, v10);
            return;
        }
        v26 = local_a8;
        v27 = v_fsub32x4(v26, v5);
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        v32 = (uint128_t)as_u32(f32_max_x86(0.8f, v4));
        *(uint128_t *)a2 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27), v_shuffle32x4(v32, v32, 0, 0, 0, 0), v26);
    }
    return;
}

void sub_144b27c70(struct class_1466d7400 *a1, struct s_144b27c70_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3, v4;

    if ((a1->f0x530_32 & 0x2004000) == 0) {
        return;
    }
    v1 = sub_144b27cd0(a1);
    v2 = a2->f0x3d8_32 & 0xfffbfff7;
    v3 = (uint8_t)v1 == 0 ? (uint32_t)0 : 0x40008;
    if ((uint8_t)v1 != 0) {
        v4 = 0x41f00000;
    } else {
        v4 = 0x3f800000;
    }
    a2->f0x3d8_32 = v3 | v2;
    a2->f0x360_32 = v4;
    return;
}

int32_t sub_144b27cd0(struct class_1466d7400 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_144b27cd0_32 *v3;
    uint128_t v4, v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x530_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((v1 >> 25) & 1) {
        return v2;
    }
    if (__builtin_expect(!!((v1 >> 14) & 1), 1)) {
        if ((uint8_t)sub_144b27d90(a1->f0x510_32) == 0) {
            v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            local_48 = *(uint128_t *)(v3->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v3->f0x8_32 + 112);
            sub_144dc3790(&local_48, &local_28);
            local_58 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_58, &local_38);
            v4 = v_fsub32x4(local_28, local_38);
            v5 = v_fmul32x4(v4, v4);
            v2 = ((uint64_t)&local_28 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 1225.0f);
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_144b27d90(uint32_t a1)
{
    struct s_144b27d90_32 *v1;
    uint64_t v2, v4;
    uint8_t v3;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[21];
    uint8_t local_88[104];

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_c8 = *(uint128_t *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 112);
    sub_144dc3790(&local_c8, &local_d8);
    sub_1402c1010(((struct s_1400095e0_35 *)(local_b8)));
    *(uint128_t *)local_b8 = local_d8;
    *(uint8_t *)&local_b8[20] = *(uint8_t *)&local_b8[20] | 3;
    v2 = sub_1402c1040(((struct s_1402c1040_0 *)(local_b8)));
    if ((uint8_t)v2 != 0) {
        v3 = 1;
    } else {
        sub_14014cfe0(((struct s_14014cfe0_0 *)(local_88)));
        *(uint128_t *)local_88 = local_d8;
        *(uint32_u *)&local_88[16] = 0x41f00000;
        *(uint32_u *)&local_88[100] = 0x40400000;
        sub_1403fc0d0(((struct s_140173510_0 *)(local_88)), 0);
        v4 = ((int32_t (*)(FD_ANYARGS))sub_14014cec0)(local_88, 0);
        v3 = (0.0f > *(float_u *)&local_88[96]) & (uint8_t)v4;
    }
    return v3;
}

void *sub_144b27e50(uint32_t a1, uint8_t a2)
{
    struct s_144b27e50_32 *v1;
    struct s_144ee78d0_0 *v2;
    uint32_t v3;
    struct s_144b27e50_33 *v4;
    struct s_144b27e50_34 *v5;

    v1 = (struct s_144b27e50_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = v1->f0x10_32;
        if ((v3 >> 21) & 1) {
            return NULL;
        }
        if (((uint8_t)v3 & 0x20) == 0) {
            v2 = NULL;
        } else {
            v2 = (struct s_144ee78d0_0 *)v1->f0x898_64;
        }
        if ((uint8_t)sub_145234ca0(v1, 0) != 0) {
            v2 = (struct s_144ee78d0_0 *)sub_145234b10(v1);
        }
    }
    v4 = (struct s_144b27e50_33 *)sub_144da10f0(a1);
    if (v4 != NULL) {
        v5 = (struct s_144b27e50_34 *)sub_144f3ea40(((struct class_146628a10 *)(v4->f0x650_64)), 157);
        if (v5 != NULL) {
            v2 = (struct s_144ee78d0_0 *)sub_1411d14d0(v5->f0x140_32);
        }
    }
    if (v2 == NULL) {
        return NULL;
    }
    if (a2 == 0) {
        return (void *)v2;
    }
    if ((uint8_t)sub_144ae9e30(v2) != 0) {
        return (void *)v2;
    }
    return NULL;
}

int32_t sub_144b27f00(struct class_1466d7400 *a1, struct s_144b27f00_1 *a2, struct s_144b27f00_2 *a3, uint8_t a4)
{
    uint64_t v1, v5, v21, v24;
    struct s_144b27f00_32 *v2;
    float v3, v12, v32, v33;
    struct s_144b27f00_33 *v4;
    uint32_t v6, v8, v15, v20, v26, v29;
    struct s_144b27f00_34 *v7;
    uint128_t v9, v10, v11, v13, v28, v30, v31, v34, v36, v38;
    bool v14;
    struct s_144b27f00_35 *v16;
    struct s_144b27f00_36 *v17;
    struct s_144b27f00_37 *v18;
    struct s_1454387e0_0 *v19;
    struct s_144b27f00_38 *v22;
    struct s_1454387e0_0 *v23;
    struct s_144b27f00_39 *v25;
    struct s_144e40a00_0 *v27;
    struct s_144b27f00_40 *v35;
    uint8_t v37;
    uint8_t local_b1;
    uint32_t local_b0;
    uint8_t local_ac[4];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (__builtin_expect(!!(a3 == NULL || (uint8_t)(a3->f0xfa_8 - 9) < 3), 1)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_144b27f00_32 *)a3->f0x20_64;
    local_b1 = a4;
    if ((uint8_t)sub_140512e20(v2->f0x5c_32) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    sub_1405cd7e0(a3, local_ac, &local_b0);
    if (local_b1 != 0) {
        v3 = 6.2f;
    } else {
        v3 = 10.2f;
    }
    if (v3 > as_f32(local_b0)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v5 = sub_1401ef030(*(uint32_u *)(v4->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v4->f0x8_32 + 156), 0, 0);
    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_88, &local_a8);
    v6 = a1->f0x510_32;
    v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v8 = v6 & 0x1ffff;
    local_98 = *(uint128_t *)(v7->f0x0_64 + v8 * v7->f0x8_32 + 112);
    sub_144dc3790(&local_98, &local_78);
    v9 = v_fsub32x4(local_a8, local_78);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (local_b1 != 0) {
        v12 = 100.0f;
    } else {
        v12 = 225.0f;
    }
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v14 = (uint8_t)v5 == 0;
    if (!v14 && v12 > as_f32((uint32_t)v13)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v15 = a2->f0x9c_32;
    v16 = (struct s_144b27f00_35 *)sub_144dd79f0(v15);
    if (v16 != NULL) {
        v17 = (struct s_144b27f00_36 *)v16->f0x11e8_64;
        if (v17 != NULL && v17->f0x2b0_8 != 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    v18 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if (sub_144b27e50(*(uint32_u *)(v18->f0x0_64 + v8 * v18->f0x8_32 + 156), 0) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v19 = (struct s_1454387e0_0 *)sub_144f68b80(v15);
    if (v19 == NULL) {
        v20 = v6;
        v21 = 0;
    } else {
        v21 = (uint32_t)sub_1454387e0(v19);
        v20 = a1->f0x510_32;
    }
    v22 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v23 = (struct s_1454387e0_0 *)sub_144f68b80(*(uint32_u *)(v22->f0x0_64 + (v20 & 0x1ffff) * v22->f0x8_32 + 156));
    if (v23 == NULL) {
        v24 = 0;
    } else {
        v24 = sub_1454387e0(v23);
    }
    if (((uint8_t)v21 | (uint8_t)v24) == 0) {
        if ((uint8_t)sub_1450a0e20(a2, 0) == 0) {
            v25 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            if (((uint8_t)v5 | ((uint8_t)sub_1450a0e20(((struct s_1400016d0_33 *)((a1->f0x510_32 & 0x1ffff) * v25->f0x8_32 + v25->f0x0_64)), 0) ^ 1)) != 0) goto L_b29;
            v1 = (v21 & 0xffffffffffffff00) | 1;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    if (__builtin_expect(!!(v14), 1)) {
        v1 = (v21 & 0xffffffffffffff00) | 1;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
L_b29:
    v26 = a3->f0x9c_32;
    v27 = (struct s_144e40a00_0 *)sub_1450bb780(v26);
    if (v27 == NULL) {
        local_a8 = 0;
        v28 = 0;
        v29 = v26;
    } else {
        sub_144e40a00(v27, &local_a8);
        v28 = local_a8;
        v29 = a3->f0x9c_32;
    }
    v30 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
    v33 = as_f32(rsqrtss(as_u32(v32)));
    v34 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v32), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v33 * v33 * v32, -0.5f, 0.5f), v33, v33) * v32), 0, 32);
    v35 = (struct s_144b27f00_40 *)sub_1450572a0(v29);
    if (__builtin_expect(!!(v35 == NULL || v35->f0xec_32 == 0), 1)) {
        if ((uint8_t)sub_140077e40(a3) != 0) {
            v36 = 0x41600000;
        } else {
            v36 = 0x41000000;
        }
    } else {
        v36 = 0x41600000;
    }
    v37 = local_b1;
    if (__builtin_expect(!!(v37 != 0), 0)) {
        v36 = 0x40e00000;
    }
    if (v37 != 0) {
        v38 = 0x43a20000;
    } else {
        v38 = 0x44610000;
    }
    v1 = (uint32_t)(v_fcmp_olt32x4(v38, v13) | v_fcmp_olt32x4(v36, v34));
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_144b28280(struct class_1466d7400 *a1, struct s_144b28280_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v2, v4, v7, v14, v16, v17, v20, v22, v23, v26, v27, v29, v30, v33, v34, v35, v37, v43,
        v44, v46, v48, v50, v52, v53, v56, v57, v59;
    struct s_144b28280_33 *v3;
    struct s_144b28280_34 *v5;
    struct s_144b28280_35 *v6;
    struct s_144b28280_36 *v8;
    bool v9;
    uint64_t v10, v11, v13, v18, v21, v25, v28, v36, v47, v54, v58;
    uint8_t v12, v24;
    struct s_144b28280_46 *v15;
    struct s_144b28280_44 *v19;
    struct s_144b28d50_3 *v31;
    struct s_144b28280_40 *v32;
    struct s_144b28280_41 *v38;
    struct s_144b28280_42 *v39;
    uint128_t v40, v41, v42;
    struct s_144b28280_37 *v45;
    struct s_144b28280_47 *v49;
    struct s_144b28280_45 *v51;
    struct s_144b28280_43 *v55;
    uint8_t local_99;
    uint8_t local_98[24];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0xa44_32;
    if (v1 != 0) {
        if (__builtin_expect(!!((uint32_t)sub_144dc06c0(v1) - 2001 < 4999), 1)) {
            return 0;
        }
    }
    v2 = a1->f0x128_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0) goto L_b7;
    }
    if ((a1->f0x532_8 & 4) == 0) {
        return 0;
    }
L_b7:
    v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v6 = (struct s_144b28280_35 *)sub_144b27e50(*(uint32_u *)(v5->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v5->f0x8_32 + 156), 0);
    v7 = a2->f0x9c_32;
    v8 = (struct s_144b28280_36 *)sub_144b27e50(v7, 1);
    v9 = v6 == NULL;
    if (!v9) {
        if ((uint8_t)sub_144b28920(a1, v6) != 0) {
            v10 = sub_144b28960(v6);
            if (__builtin_expect(!!(v8 == NULL && (uint8_t)v10 == 0), 1)) {
                return 0;
            }
        }
        if (sub_1452e6fb0(a2, 0, 0) == (uint64_t)v6) {
            return 0;
        }
        rbp = 0;
    }
    v11 = sub_144ef6280(v7);
    if (v11 != 0) {
        if ((*(uint8_t *)(v11 + 149) & 0x40) != 0) {
            v12 = 1;
        } else {
            v12 = (*(uint8_t *)(v11 + 289) & 0x40) >> 6;
        }
        if (!v9 && v12 != 0) {
            if ((int32_t)sub_140d660f0(v6, 1) > 1) {
                return 0;
            }
        }
    }
    if ((a1->f0x532_8 & 8) != 0) {
        if (__builtin_expect(!!(v8 == NULL), 0)) {
            v13 = sub_144b289c0(a1, a2);
            if (__builtin_expect(!!(v13 != 0), 0)) {
                v14 = a1->f0x158_32;
                if (__builtin_expect(!!(v14 != 0x1ffff), 0)) {
                    v15 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                    v16 = v14 & 0x1ffff;
                    v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                    if (__builtin_expect(!!((~v17 & v15->f0x30_32) != 0), 1)) {
                        v18 = 0;
                    } else if ((v17 & 0x7fe0000) != (v14 & 0xfffe0000)) {
                        v18 = 0;
                    } else {
                        v18 = v16 * v15->f0x8_32 + v15->f0x0_64;
                    }
                } else {
                    v18 = 0;
                }
                if (v18 != v13) {
                    v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                    v20 = (uint32_t)((v13 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
                    a1->f0x158_32 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
                }
                v21 = 10;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v21);
                return (rbp & 0xffffffffffffff00) | 1;
            }
            v22 = a1->f0xd0_32;
        } else {
            v23 = a1->f0xd0_32;
            if ((v23 & 0x1fc0000) == 0xc0000) {
                v21 = 11;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v21);
                return (rbp & 0xffffffffffffff00) | 1;
            }
            v22 = v23;
        }
        return (rbp & 0xffffffffffffff00) | (uint8_t)((v22 & 0x1f80000) == 0x280000);
    }
    if (((v8 != NULL) | v9) != 0) {
        v24 = v8 == NULL;
        if (__builtin_expect(!!(((v6 != NULL) | v24) == 0), 1)) {
            v25 = sub_144b28b20(a1, a2, v8);
            v26 = (rbp & 0xffffffffffffff00) | 1;
            if ((uint8_t)v25 == 0) {
                return v26;
            }
            a1->f0xa4c_32 = 0;
            v27 = a1->f0xa1c_32;
            if (v27 != 0) {
                v28 = v27;
            } else {
                v29 = *(uint32_u *)&g_14abbef40;
                a1->f0xa1c_32 = v29;
                v28 = v29;
            }
            if (!(1.0f > a1->f0xd8_f32)) {
                if ((uint32_t)sub_144dc06c0(v28) < 1001) {
                    return v26;
                }
            }
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 13);
            return v26;
        }
        if ((v9 | v24) != 0) {
            return 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint64_u *)&local_98[16] = 0;
            *(uint128_t *)local_98 = 0;
        }
        if ((uint8_t)sub_1414e1d40(v8, a2, local_98) != 0) {
            v21 = 13;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v21);
            return (rbp & 0xffffffffffffff00) | 1;
        }
        local_99 = 0;
        v30 = a1->f0x510_32;
        if (v30 == 0x1ffff) {
            v31 = NULL;
        } else {
            v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v33 = v30 & 0x1ffff;
            v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
            if ((~v34 & v32->f0x30_32) != 0) {
                v31 = NULL;
            } else if ((v34 & 0x7fe0000) != (v30 & 0xfffe0000)) {
                v31 = NULL;
            } else {
                v31 = (struct s_144b28d50_3 *)(v33 * v32->f0x8_32 + v32->f0x0_64);
            }
        }
        if ((uint8_t)sub_144b28d50(a2, v8, v6, v31, 1, 1, ((uint64_t)(&local_99))) == 0) {
            a1->f0xa4c_32 = 0;
            v21 = 13;
        } else {
            if (local_99 == 1) {
                v35 = a1->f0xa4c_32;
                if (v35 != 0) {
                    v36 = v35;
                } else {
                    v37 = *(uint32_u *)&g_14abbef40;
                    a1->f0xa4c_32 = v37;
                    if (v37 == 0) goto L_144b286fc;
                    v36 = v37;
                }
                if ((uint32_t)sub_144dc06c0(v36) > 0x3a98) {
                    v21 = 13;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v21);
                    return (rbp & 0xffffffffffffff00) | 1;
                }
            }
        L_144b286fc:
            v38 = (struct s_144b28280_41 *)v8->f0x20_64;
            if (v38 != NULL) {
                if ((v38->f0x41c_8 & 8) != 0) {
                    v39 = (struct s_144b28280_42 *)v6->f0x20_64;
                    if (v39 != NULL && (v39->f0x41c_8 & 8) != 0) {
                        if ((uint8_t)sub_144b28b20(a1, a2, v8) != 0) {
                            local_68 = *(uint128_t *)(((char *)((void *)v6)) + 112);
                            sub_144dc3790(&local_68, &local_48);
                            local_78 = *(uint128_t *)(((char *)((void *)v8)) + 112);
                            sub_144dc3790(&local_78, &local_58);
                            v40 = v_fsub32x4(local_48, local_58);
                            v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) > 324.0f) {
                                v21 = 13;
                                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v21);
                                return (rbp & 0xffffffffffffff00) | 1;
                            }
                        }
                    }
                }
            }
            if ((a1->f0xd0_32 & 0x1fc0000) != 0xc0000) {
                return (rbp & 0xffffffffffffff00) | 1;
            }
            v21 = 11;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v21);
        return (rbp & 0xffffffffffffff00) | 1;
    }
    v43 = a1->f0xa1c_32;
    if (v43 != 0) {
        v44 = a1->f0x158_32;
        if (v44 != 0x1ffff) {
            v45 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
            v46 = *(uint32_u *)(v45->f0x28_64 + ((uint64_t)(v44 & 0x1ffff) << 2));
            if ((~v46 & v45->f0x30_32) == 0) {
                if ((v46 & 0x7fe0000) == (v44 & 0xfffe0000) && v45->f0x0_64 != 0) {
                    if ((uint32_t)sub_144dc06c0(v43) > 349) {
                        v21 = 10;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v21);
                        return (rbp & 0xffffffffffffff00) | 1;
                    }
                    return 0;
                }
            }
        }
    }
    v47 = sub_144b289c0(a1, a2);
    v48 = a1->f0x158_32;
    if (__builtin_expect(!!(v47 == 0), 0)) {
        if (v48 == 0x1ffff) {
            return 0;
        }
        v49 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
        v50 = *(uint32_u *)(v49->f0x28_64 + ((uint64_t)(v48 & 0x1ffff) << 2));
        if ((~v50 & v49->f0x30_32) != 0 || (v50 & 0x7fe0000) != (v48 & 0xfffe0000) || v49->f0x0_64 == 0) {
            return 0;
        }
        a1->f0x158_32 = 0x1ffff;
        return 0;
    }
    if (v48 != 0x1ffff) {
        v51 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v52 = v48 & 0x1ffff;
        v53 = *(uint32_u *)(v51->f0x28_64 + ((uint64_t)v52 << 2));
        if ((~v53 & v51->f0x30_32) != 0) {
            v54 = 0;
        } else if ((v53 & 0x7fe0000) != (v48 & 0xfffe0000)) {
            v54 = 0;
        } else {
            v54 = v52 * v51->f0x8_32 + v51->f0x0_64;
        }
    } else {
        v54 = 0;
    }
    if (v54 != v47) {
        v55 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v56 = (uint32_t)((v47 - v55->f0x0_64) / v55->f0x8_32) & 0x1ffff;
        a1->f0x158_32 = (*(uint32_u *)(v55->f0x28_64 + ((uint64_t)v56 << 2)) & 0xfffe0000) | v56;
    }
    v57 = a1->f0xa1c_32;
    if (v57 != 0) {
        v58 = v57;
    } else {
        v59 = *(uint32_u *)&g_14abbef40;
        a1->f0xa1c_32 = v59;
        v58 = v59;
    }
    if (__builtin_expect(!!((uint32_t)sub_144dc06c0(v58) <= 349), 1)) {
        return 0;
    }
    v21 = 10;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v21);
    return (rbp & 0xffffffffffffff00) | 1;
}

int32_t sub_144b28920(struct class_1466d7400 *a1, struct s_144b28920_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((int8_t)a1->f0x531_8 >= 0) {
        if ((uint8_t)sub_144b17620(a1) == 0 || (uint8_t)(a2->f0xfa_8 - 9) >= 3) {
            v1 = 0;
        }
    }
    return v1;
}

int32_t sub_144b28960(struct s_144b28960_0 *a1)
{
    uint64_t rdi;
    uint64_t v1;
    uint32_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_144ae9e30(a1);
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((int32_t)sub_140d660f0(a1, 0) <= 1 && (uint8_t)(a1->f0xfa_8 - 9) >= 3) {
        if ((uint8_t)sub_144b19e20(a1, 1) == 0) {
            return v2;
        }
    }
    return 0;
}

uint64_t sub_144b289c0(struct class_1466d7400 *a1, struct s_144b290a0_0 *a2)
{
    uint32_t v1, v3, v4, v7, v9, v11, v14, v15, v18;
    struct s_144b289c0_32 *v2;
    void *v5, *v6;
    struct s_144b289c0_33 *v8;
    struct s_144b290a0_2 *v10;
    struct s_144b29c00_2 *v12;
    struct s_144b289c0_34 *v13;
    struct s_144b289c0_35 *v16;
    uint64_t v17;
    struct s_144b28d50_3 *v19;

    v1 = a1->f0x128_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
                    if ((uint8_t)sub_144ae9e30(((struct s_1400016d0_33 *)(v6))) != 0) {
                        return (uint64_t)v6;
                    }
                }
            }
        }
    }
    if ((a1->f0x532_8 & 4) == 0) {
        return 0;
    }
    v7 = a1->f0x510_32;
    v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v9 = v7 & 0x1ffff;
    v10 = (struct s_144b290a0_2 *)sub_144b27e50(*(uint32_u *)(v8->f0x0_64 + v9 * v8->f0x8_32 + 156), 0);
    v11 = a1->f0x140_32;
    if (v11 == 0x1ffff) {
        v12 = NULL;
    } else {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v14 = v11 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((~v15 & v13->f0x30_32) != 0 || (v15 & 0x7fe0000) != (v11 & 0xfffe0000)) {
            v12 = NULL;
        } else {
            v12 = (struct s_144b29c00_2 *)(v14 * v13->f0x8_32 + v13->f0x0_64);
        }
    }
    v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v17 = a1->f0x160_64;
    v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v18 & v16->f0x30_32) != 0 || (v18 & 0x7fe0000) != (v7 & 0xfffe0000)) {
        v19 = NULL;
    } else {
        v19 = (struct s_144b28d50_3 *)(v9 * v16->f0x8_32 + v16->f0x0_64);
    }
    v6 = (void *)sub_144b290a0(a2, v19, v10, v12, v17);
    return (uint64_t)v6;
}

int32_t sub_144b28b20(struct class_1466d7400 *a1, struct s_144b28b20_1 *a2, struct s_144b28b20_2 *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v14;
    struct s_144b28b20_33 *v2;
    uint32_t v4, v6, v12, v13, v15;
    struct s_144b28b20_34 *v5;
    uint128_t v7, v8, v9;
    struct s_144b28d50_3 *v10;
    struct s_144b28b20_35 *v11;
    uint8_t local_a8[16];
    uint8_t local_98[24];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = sub_144ef6280(a2->f0x9c_32);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 145) & 4) != 0 || (*(uint8_t *)(v1 + 285) & 4) != 0) {
            rbp = 0;
            return rbp;
        }
    }
    v2 = (struct s_144b28b20_33 *)a3->f0x20_64;
    if (v2 != NULL) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((v2->f0x41c_8 & 8) != 0) {
            return rbp;
        }
    }
    v3 = (a1->f0xd0_32 & 0x1fc0000) == 0x300000;
    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, local_a8);
    v4 = a1->f0x510_32;
    v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v6 = v4 & 0x1ffff;
    local_78 = *(uint128_t *)(v5->f0x0_64 + v6 * v5->f0x8_32 + 112);
    sub_144dc3790(&local_78, &local_58);
    rbp = (rbp & 0xffffffffffffff00) | 1;
    v7 = v_fsub32x4(*(uint128_t *)local_a8, local_58);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (__builtin_expect(!!(*(float_u *)(g_1461845a0 + (v3 << 2)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))), 0)) {
        return rbp;
    }
    *(uint8_t *)local_a8 = 0;
    if (v4 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v12 & v11->f0x30_32) != 0) {
            v10 = NULL;
        } else if ((v12 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v10 = NULL;
        } else {
            v10 = (struct s_144b28d50_3 *)(v6 * v11->f0x8_32 + v11->f0x0_64);
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144b28d50(a2, a3, 0, v10, 1, 1, ((uint64_t)(local_a8))) == 0), 1)) {
        return rbp;
    }
    if (*(uint8_t *)local_a8 == 1) {
        v13 = a1->f0xa4c_32;
        if (v13 != 0) {
            v14 = v13;
        } else {
            v15 = *(uint32_u *)&g_14abbef40;
            a1->f0xa4c_32 = v15;
            if (v15 == 0) goto L_144b28cde;
            v14 = v15;
        }
        if ((uint32_t)sub_144dc06c0(v14) > 0x7530) {
            return rbp;
        }
    }
L_144b28cde:
    if (sub_144eb3750(a3->f0x9c_32) != (uint64_t)a2) {
        return rbp;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_98[16] = 0;
        *(uint128_t *)local_98 = 0;
    }
    rbp = (uint32_t)sub_1414e1d40(a3, a2, local_98);
    return rbp;
}

int32_t sub_144b28d50(struct s_144b28d50_0 *a1, struct s_144b28d50_1 *a2, struct s_144b28d50_2 *a3, struct s_144b28d50_3 *a4, uint8_t a5, uint8_t a6, uint64_t a7)
{
    uint64_t r12;
    uint64_t rbp;
    uint32_t v1, v17;
    int8_t v2, v3;
    bool v4;
    struct s_144b28d50_32 *v5;
    void *v6;
    struct s_144b28d50_34 *v7;
    uint128_t v8, v9, v10, v12, v13, v14;
    struct s_144b28d50_33 *v11;
    struct s_144b28d50_35 *v15;
    float v16, v19;
    struct s_144b28d50_36 *v18;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a2 == NULL) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144dc3fc0(v1) != 0) {
        rbp = 0;
        return rbp;
    }
    v2 = a2->f0xfa_8;
    v3 = ((r12 & 0xffffffffffffff00) | v2) - 9;
    v4 = v3 > 2;
    if (__builtin_expect(!!(!v4), 0)) {
        v5 = (struct s_144b28d50_32 *)sub_144dd1230(v1);
        if (__builtin_expect(!!((((~v2 & 0xa) == 0) | (v5 == NULL)) == 0 && (v5->f0x10_8 & 1) == 0), 0)) {
            if (a6 == 0) {
                rbp = 0;
                return rbp;
            }
            if (__builtin_expect(!!((uint8_t)sub_144b29050(a1->f0x9c_32, 0) == 0), 1)) {
                rbp = 0;
                return rbp;
            }
            rbp = 0;
        }
        if (a3 == NULL) {
            if (v3 >= 3) goto L_b17;
        } else {
            if ((uint8_t)(a3->f0xfa_8 - 9) <= 2) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
                if (v4) goto L_b12;
                return rbp;
            }
            if (v4) goto L_b31;
        }
        if ((uint8_t)sub_144b29050(a4->f0x9c_32, 3) != 0) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        }
        if (a5 == 0) {
            rbp = 0;
            return rbp;
        }
        v6 = (void *)a7;
        if (v6 != NULL) {
            *(uint8_t *)v6 = 1;
        }
        v7 = (struct s_144b28d50_34 *)sub_145238d70(a1->f0x9c_32);
        if (__builtin_expect(!!(v7 != NULL && v7->f0x58_32 != -1 && v7->f0x5c_32 != 0xffff && (int8_t)v7->f0x74_8 < 0), 0)) {
            if ((uint8_t)sub_14571be90(v7, 2) == 0) {
                rbp = 0;
                return rbp;
            }
        }
        local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_88, &local_a8);
        local_98 = *(uint128_t *)(((char *)((void *)a4)) + 112);
        sub_144dc3790(&local_98, &local_58);
        v8 = v_fsub32x4(local_a8, local_58);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (225.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
            rbp = 0;
            return rbp;
        }
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        if ((uint8_t)(a3->f0xfa_8 - 9) <= 2) {
        L_b12:
            v11 = (struct s_144b28d50_33 *)sub_144dd1230(v1);
            if (v11 != NULL && (v11->f0x10_8 & 1) != 0) {
                rbp = 0;
                return rbp;
            }
            local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_68, &local_a8);
            local_78 = *(uint128_t *)(((char *)((void *)a4)) + 112);
            sub_144dc3790(&local_78, &local_48);
            v12 = v_fsub32x4(local_a8, local_48);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            if (400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
                rbp = 0;
                return rbp;
            }
        }
    L_b31:
        if ((uint8_t)sub_144f874e0(a4->f0x9c_32) != 0) {
            rbp = 0;
            return rbp;
        }
        v15 = (struct s_144b28d50_35 *)sub_144dd1230(a3->f0x9c_32);
        if (v15 == NULL || (v15->f0x10_8 & 1) == 0) goto L_b36;
        v16 = v15->f0x44_f32;
        if (v16 != 1.0f) goto L_b36;
        rbp = 0;
        return rbp;
    }
L_b17:
    v17 = a4->f0x9c_32;
    if ((uint8_t)sub_144b29050(v17, 3) != 0) {
        rbp = 0;
        return rbp;
    }
    if ((uint8_t)sub_144f874e0(v17) != 0) {
        rbp = 0;
        return rbp;
    }
L_b36:
    v18 = (struct s_144b28d50_36 *)sub_144dd1230(v1);
    if (v18 == NULL || (v18->f0x10_8 & 1) == 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    v19 = v18->f0x44_f32;
    if (v19 != 1.0f) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    rbp = 0;
    return rbp;
}

int8_t sub_144b29050(uint32_t a1, uint32_t a2)
{
    struct s_144b29050_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_144b29050_32 *)sub_145238d70(a1);
    if (v1 != NULL && v1->f0x58_32 != -1 && v1->f0x5c_32 != 0xffff) {
        if ((int8_t)v1->f0x74_8 < 0) {
            v2 = sub_14571be90(v1, a2);
            v3 = 1;
            if ((uint8_t)v2 != 0) {
                return v3;
            }
        }
    }
    return 0;
}

void *sub_144b290a0(struct s_144b290a0_0 *a1, struct s_144b28d50_3 *a2, struct s_144b290a0_2 *a3, struct s_144b29c00_2 *a4, uint64_t a5)
{
    uint64_t v1, v8, v14, v18;
    struct s_140373390_0 *v2;
    struct s_144b290a0_32 *v3;
    struct s_144b29c00_2 *v4;
    void *v5, *v6, *v12, *v22;
    uint32_t v7, v10, v11, v13, v16, v17, v20, v21;
    struct s_144b290a0_33 *v9;
    struct s_144b290a0_34 *v15;
    struct s_144b290a0_35 *v19;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = a5;
    v2 = (struct s_140373390_0 *)sub_144f20050(a1->f0x9c_32);
    if (v2 != NULL) {
        if (a3 != NULL) {
            v3 = (struct s_144b290a0_32 *)a3->f0x20_64;
            if (v3 == NULL || (v3->f0x41c_8 & 8) == 0) {
                v4 = (struct s_144b29c00_2 *)sub_144b29370(a1, a2, v2, a3, v1);
                if (v4 != NULL) {
                    return (void *)v4;
                }
                v4 = (struct s_144b29c00_2 *)sub_144b295b0(a1, a2, v2, a3, v1);
                if (v4 != NULL) {
                    return (void *)v4;
                }
                v4 = (struct s_144b29c00_2 *)sub_144b297c0(a1, a2, v2, a3, v1);
                if (__builtin_expect(!!(v4 != NULL), 1)) {
                    return (void *)v4;
                }
                v4 = (struct s_144b29c00_2 *)sub_144b29a10(a1, a2, v2, a3, v1);
                if (v4 != NULL) {
                    return (void *)v4;
                }
            }
        }
        local_60 = (uint64_t)a2;
        sub_140373390(v2, ((struct s_140064f50_2 *)(local_58)));
        v5 = *(ptr_u *)&local_58[8];
        v6 = *(ptr_u *)&local_58[16];
        while (v5 != v6) {
            v7 = *(uint32_u *)v5;
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 == 0x1ffff) goto continue_144b291fb;
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) goto continue_144b291fb;
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_144b291fb;
            v11 = v9->f0x30_32;
            if ((v10 & v11) != v11) goto continue_144b291fb;
            v12 = (void *)v9->f0x0_64;
            if (v12 == NULL) goto continue_144b291fb;
            *(ptr_u *)local_58 = v5;
            v4 = ((struct s_1400016d0_33 *)(((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32));
            for (;;) {
                if (__builtin_expect(!!((uint8_t)sub_144b29c00(a1, ((struct s_140001440_32 *)(local_60)), v4, a3, a5) != 0), 1)) {
                    return (void *)v4;
                }
                v5 = ((char *)(v5)) + 4;
                for (;;) {
                    if (v5 == v6) goto break_b18;
                    v13 = *(uint32_u *)v5;
                    v14 = (uint64_t)v13 & 0x1ffff;
                    if (v14 != 0x1ffff) {
                        v15 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                        if (__builtin_expect(!!(v15 != NULL), 0)) {
                            v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                            if (((v16 >> 17) & 0x3ff) == v13 >> 22) {
                                v17 = v15->f0x30_32;
                                if ((v16 & v17) != v17) {
                                    v18 = 0;
                                    goto continue_b33;
                                }
                                v18 = v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64;
                                goto continue_b33;
                            }
                        }
                    }
                    v18 = 0;
                continue_b33:
                    if (v18 != 0) {
                        if ((uint32_t)v14 == 0x1ffff) goto break_b18;
                        v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                        if (v19 == NULL) goto break_b18;
                        v20 = *(uint32_u *)(v19->f0x28_64 + (v14 << 2));
                        if (((v20 >> 17) & 0x3ff) != v13 >> 22 || (v21 = v19->f0x30_32, (v20 & v21) != v21)) goto break_b18;
                        break;
                    }
                    v5 = ((char *)(v5)) + 4;
                }
                v22 = (void *)v19->f0x0_64;
                if (v22 == NULL) goto break_b18;
                v4 = ((struct s_1400016d0_33 *)(((char *)(v22)) + v19->f0x8_32 * (uint32_t)v14));
            }
        continue_144b291fb:
            v5 = ((char *)(v5)) + 4;
        }
    break_b18:
        a2 = (struct s_144b28d50_3 *)local_60;
        v1 = a5;
    }
    if (a4 != NULL) {
        if ((uint8_t)sub_144b29c00(a1, a2, a4, a3, v1) != 0) {
            return (void *)a4;
        }
    }
    return NULL;
}

uint64_t sub_144b29370(struct s_140e8d610_0 *a1, struct s_144b28d50_3 *a2, struct s_140373390_0 *a3, struct s_144b29370_3 *a4, uint64_t a5)
{
    void *v1, *v2, *v8, *v23;
    uint32_t v3, v6, v7, v10, v11, v12, v15, v16, v18, v21, v22;
    uint64_t v4, v13, v17, v19;
    struct s_144b29370_33 *v5;
    struct s_144b29370_34 *v9;
    struct s_144b29370_36 *v14;
    struct s_144b29370_37 *v20;
    uint32_t local_5c;
    uint8_t local_58[24];

    sub_140373390(a3, ((struct s_140064f50_2 *)(local_58)));
    v1 = *(ptr_u *)&local_58[8];
    v2 = *(ptr_u *)&local_58[16];
    if (v1 == v2) {
        return 0;
    }
    local_5c = *(uint32_u *)(a4->f0x20_64 + 92);
    do {
        v3 = *(uint32_u *)v1;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) goto continue_144b2940e;
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) goto continue_144b2940e;
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22) goto continue_144b2940e;
        v7 = v5->f0x30_32;
        if ((v6 & v7) != v7) goto continue_144b2940e;
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) goto continue_144b2940e;
        *(ptr_u *)local_58 = v1;
        local_5c = local_5c & 0x3fffff;
        v9 = ((struct s_1400016d0_33 *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32));
        do {
            v10 = local_5c;
            v11 = *(uint32_u *)(v9->f0x20_64 + 92) & 0x3fffff;
            if ((uint8_t)(v10 != 0x3fffff ? (uint32_t)((v11 == v10) & (v11 != 0x3fffff)) : (uint32_t)(v11 == 0x3fffff)) == 1) {
                if ((uint8_t)sub_144b29c00(a1, a2, v9, a4, a5) != 0) {
                    return (uint64_t)v9;
                }
            }
            v1 = ((char *)(v1)) + 4;
            for (;;) {
                if (__builtin_expect(!!(v1 == v2), 1)) {
                    return 0;
                }
                v12 = *(uint32_u *)v1;
                v13 = (uint64_t)v12 & 0x1ffff;
                if (v13 != 0x1ffff) {
                    v14 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                    if (v14 != NULL) {
                        v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                        if (((v15 >> 17) & 0x3ff) == v12 >> 22) {
                            v16 = v14->f0x30_32;
                            if ((v15 & v16) != v16) {
                                v17 = 0;
                                goto continue_b21;
                            }
                            v17 = (uint32_t)v13 * v14->f0x8_32 + v14->f0x0_64;
                            goto continue_b21;
                        }
                    }
                }
                v17 = 0;
            continue_b21:
                if (v17 == 0) {
                    v1 = ((char *)(v1)) + 4;
                } else {
                    break;
                }
            }
            *(ptr_u *)local_58 = v1;
            v18 = *(uint32_u *)v1;
            v19 = (uint64_t)v18 & 0x1ffff;
            if (v19 == 0x1ffff) {
                return 0;
            }
            v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
            if (v20 == NULL) {
                return 0;
            }
            v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
            if (((v21 >> 17) & 0x3ff) != v18 >> 22 || (v22 = v20->f0x30_32, (v21 & v22) != v22)) {
                return 0;
            }
            v23 = (void *)v20->f0x0_64;
            v9 = ((struct s_1400016d0_33 *)(((char *)(v23)) + (uint32_t)v19 * v20->f0x8_32));
        } while (v23 != NULL);
        break;
    continue_144b2940e:
        v1 = ((char *)(v1)) + 4;
    } while (v1 != v2);
    return 0;
}

uint64_t sub_144b295b0(void *a1, struct s_144b28d50_3 *a2, struct s_140373390_0 *a3, struct s_144b295b0_3 *a4, uint64_t a5)
{
    uint64_t v1, v5, v11, v14, v18;
    void *v2, *v3, *v9, *v22;
    uint32_t v4, v7, v8, v12, v13, v16, v17, v20, v21;
    struct s_144b295b0_32 *v6;
    struct s_144b295b0_33 *v10;
    struct s_144b295b0_34 *v15;
    struct s_144b295b0_35 *v19;
    uint8_t local_61;
    uint64_t local_60;
    uint8_t local_58[24];

    local_60 = (uint64_t)a1;
    sub_140373390(a3, ((struct s_140064f50_2 *)(local_58)));
    local_61 = a4->f0xfa_8;
    v1 = sub_140077e40(a4);
    v2 = *(ptr_u *)&local_58[8];
    v3 = *(ptr_u *)&local_58[16];
    if (__builtin_expect(!!(v2 == v3), 1)) {
        return 0;
    }
    do {
        v4 = *(uint32_u *)v2;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_144b29658;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) goto continue_144b29658;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_144b29658;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_144b29658;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_144b29658;
        *(ptr_u *)local_58 = v2;
        v10 = ((struct s_1400016d0_33 *)(((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32));
        do {
            if (local_61 == v10->f0xfa_8) {
                v11 = sub_140077e40(v10);
                v12 = v1;
                if ((uint8_t)v1 != (uint8_t)v11) {
                    v1 = v12;
                } else {
                    if ((uint8_t)sub_144b29c00(((struct s_1400016d0_33 *)(local_60)), a2, v10, a4, a5) != 0) {
                        return (uint64_t)v10;
                    }
                    v1 = v12;
                }
            }
            v2 = ((char *)(v2)) + 4;
            for (;;) {
                if (v2 == v3) {
                    return 0;
                }
                v13 = *(uint32_u *)v2;
                v14 = (uint64_t)v13 & 0x1ffff;
                if (v14 != 0x1ffff) {
                    v15 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                    if (v15 != NULL) {
                        v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                        if (((v16 >> 17) & 0x3ff) == v13 >> 22) {
                            v17 = v15->f0x30_32;
                            if ((v16 & v17) != v17) {
                                v18 = 0;
                                goto continue_b22;
                            }
                            v18 = v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64;
                            goto continue_b22;
                        }
                    }
                }
                v18 = 0;
            continue_b22:
                if (v18 == 0) {
                    v2 = ((char *)(v2)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v14 == 0x1ffff) {
                return 0;
            }
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
            if (v19 == NULL) {
                return 0;
            }
            v20 = *(uint32_u *)(v19->f0x28_64 + (v14 << 2));
            if (((v20 >> 17) & 0x3ff) != v13 >> 22) {
                return 0;
            }
            v21 = v19->f0x30_32;
            if ((v20 & v21) != v21) {
                return 0;
            }
            v22 = (void *)v19->f0x0_64;
            v10 = ((struct s_1400016d0_33 *)(((char *)(v22)) + v19->f0x8_32 * (uint32_t)v14));
        } while (v22 != NULL);
        break;
    continue_144b29658:
        v2 = ((char *)(v2)) + 4;
    } while (v2 != v3);
    return 0;
}

uint64_t sub_144b297c0(void *a1, void *a2, struct s_140373390_0 *a3, struct s_144b297c0_3 *a4, uint64_t a5)
{
    struct s_144b297c0_32 *v1;
    uint32_t v2, v5, v8, v9, v15, v18, v19, v22, v23;
    void *v3, *v4, *v10, *v24;
    uint64_t v6, v13, v16, v20;
    struct s_144b297c0_33 *v7;
    struct s_144b297c0_34 *v11;
    struct s_144b297c0_35 *v12;
    uint8_t v14;
    struct s_144b297c0_36 *v17;
    struct s_144b297c0_37 *v21;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    local_60 = (uint64_t)a2;
    local_68 = (uint64_t)a1;
    sub_140373390(a3, ((struct s_140064f50_2 *)(local_58)));
    v1 = (struct s_144b297c0_32 *)sub_1450572a0(a4->f0x9c_32);
    if (v1 == NULL || v1->f0xec_32 == 0) {
        v2 = (uint8_t)sub_140077e40(a4) ^ 1;
    } else {
        v2 = 0;
    }
    v3 = *(ptr_u *)&local_58[8];
    v4 = *(ptr_u *)&local_58[16];
    if (__builtin_expect(!!(v3 == v4), 0)) {
        return 0;
    }
    do {
        v5 = *(uint32_u *)v3;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_144b2987e;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) goto continue_144b2987e;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_144b2987e;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_144b2987e;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_144b2987e;
        *(ptr_u *)local_58 = v3;
        v11 = ((struct s_1400016d0_33 *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32));
        do {
            if ((uint8_t)sub_144ae9e30(v11) != 0) {
                if ((uint8_t)sub_144e67ff0(((struct class_1463e5de0 *)(v11->f0x20_64))) == 0) {
                    v12 = (struct s_144b297c0_35 *)sub_1450572a0(v11->f0x9c_32);
                    if (v12 == NULL || v12->f0xec_32 == 0) {
                        v13 = sub_140077e40(v11);
                        v14 = (uint8_t)v13 ^ 1;
                    } else {
                        v14 = 0;
                    }
                    if (v2 == v14) {
                        if ((uint8_t)sub_144b29c00(((struct s_1400016d0_33 *)(local_68)), ((struct s_140001440_32 *)(local_60)), v11, a4, a5) != 0) {
                            return (uint64_t)v11;
                        }
                    }
                }
            }
            v3 = ((char *)(v3)) + 4;
            for (;;) {
                if (v3 == v4) {
                    return 0;
                }
                v15 = *(uint32_u *)v3;
                v16 = (uint64_t)v15 & 0x1ffff;
                if (__builtin_expect(!!(v16 != 0x1ffff), 0)) {
                    v17 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                    if (v17 != NULL) {
                        v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                        if (((v18 >> 17) & 0x3ff) == v15 >> 22) {
                            v19 = v17->f0x30_32;
                            if ((v18 & v19) != v19) {
                                v20 = 0;
                                goto continue_b30;
                            }
                            v20 = v17->f0x8_32 * (uint32_t)v16 + v17->f0x0_64;
                            goto continue_b30;
                        }
                    }
                }
                v20 = 0;
            continue_b30:
                if (v20 == 0) {
                    v3 = ((char *)(v3)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v16 == 0x1ffff) {
                return 0;
            }
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
            if (v21 == NULL) {
                return 0;
            }
            v22 = *(uint32_u *)(v21->f0x28_64 + (v16 << 2));
            if (((v22 >> 17) & 0x3ff) != v15 >> 22) {
                return 0;
            }
            v23 = v21->f0x30_32;
            if ((v22 & v23) != v23) {
                return 0;
            }
            v24 = (void *)v21->f0x0_64;
            v11 = ((struct s_1400016d0_33 *)(((char *)(v24)) + v21->f0x8_32 * (uint32_t)v16));
        } while (v24 != NULL);
        break;
    continue_144b2987e:
        v3 = ((char *)(v3)) + 4;
    } while (v3 != v4);
    return 0;
}

uint64_t sub_144b29a10(void *a1, void *a2, struct s_140373390_0 *a3, struct s_144b29c00_3 *a4, uint64_t a5)
{
    uint64_t v1, v5, v12, v16;
    void *v2, *v3, *v9, *v20;
    uint32_t v4, v7, v8, v11, v14, v15, v18, v19;
    struct s_144b29a10_32 *v6;
    struct s_144b29c00_2 *v10;
    struct s_144b29a10_34 *v13;
    struct s_144b29a10_33 *v17;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    local_60 = (uint64_t)a2;
    local_68 = (uint64_t)a1;
    sub_140373390(a3, ((struct s_140064f50_2 *)(local_58)));
    v1 = sub_140d660f0(a4, 1);
    v2 = *(ptr_u *)&local_58[8];
    v3 = *(ptr_u *)&local_58[16];
    if (__builtin_expect(!!(v2 == v3), 0)) {
        return 0;
    }
    do {
        v4 = *(uint32_u *)v2;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_144b29ab2;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) goto continue_144b29ab2;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_144b29ab2;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_144b29ab2;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_144b29ab2;
        *(ptr_u *)local_58 = v2;
        v10 = ((struct s_1400016d0_33 *)(((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32));
        do {
            if ((uint32_t)v1 == (uint32_t)sub_140d660f0(v10, 1)) {
                if ((uint8_t)sub_144b29c00(((struct s_1400016d0_33 *)(local_68)), ((struct s_140001440_32 *)(local_60)), v10, a4, a5) != 0) {
                    return (uint64_t)v10;
                }
            }
            v2 = ((char *)(v2)) + 4;
            for (;;) {
                if (__builtin_expect(!!(v2 == v3), 1)) {
                    return 0;
                }
                v11 = *(uint32_u *)v2;
                v12 = (uint64_t)v11 & 0x1ffff;
                if (v12 != 0x1ffff) {
                    v13 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                    if (v13 != NULL) {
                        v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                        if (((v14 >> 17) & 0x3ff) == v11 >> 22) {
                            v15 = v13->f0x30_32;
                            if ((v14 & v15) != v15) {
                                v16 = 0;
                                goto continue_b21;
                            }
                            v16 = v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64;
                            goto continue_b21;
                        }
                    }
                }
                v16 = 0;
            continue_b21:
                if (v16 == 0) {
                    v2 = ((char *)(v2)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v12 == 0x1ffff) {
                return 0;
            }
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
            if (v17 == NULL) {
                return 0;
            }
            v18 = *(uint32_u *)(v17->f0x28_64 + (v12 << 2));
            if (((v18 >> 17) & 0x3ff) != v11 >> 22 || (v19 = v17->f0x30_32, (v18 & v19) != v19)) {
                return 0;
            }
            v20 = (void *)v17->f0x0_64;
            v10 = ((struct s_1400016d0_33 *)(((char *)(v20)) + v17->f0x8_32 * (uint32_t)v12));
        } while (v20 != NULL);
        break;
    continue_144b29ab2:
        v2 = ((char *)(v2)) + 4;
    } while (v2 != v3);
    return 0;
}

int32_t sub_144b29c00(struct s_140e8d610_0 *a1, struct s_144b28d50_3 *a2, struct s_144b29c00_2 *a3, struct s_144b29c00_3 *a4, uint64_t a5)
{
    uint32_t v1, v2, v9, v10;
    bool v3;
    struct s_144b29c00_3 *v4;
    struct s_144b29c00_35 *v5;
    float v6;
    struct s_144b29c00_37 *v7;
    struct s_144b29c00_36 *v8;
    uint128_t v11, v12, v13, v14, v15, v16, v17;
    uint64_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[24];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (((a5 == (uint64_t)a3) | ((void *)a4 == a3)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144ae9e30(a3) == 0) {
        return 0;
    }
    v1 = a3->f0x9c_32;
    if (sub_144eb3750(v1) != 0) {
        return 0;
    }
    if ((~a3->f0xa4_32 & 0x7ffe) != 0) {
        v2 = a3->f0xa0_32;
        if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) != 0 && a3->f0xfa_8 != 8), 1)) {
            if ((uint8_t)sub_140077e40(a3) == 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_144b29fc0(a1, a2, a3) != 0) {
        return 0;
    }
    v3 = a4 == NULL;
    if (v3) {
        local_d8 = 0;
        v4 = NULL;
    } else {
        if (((uint8_t)(a4->f0xfa_8 - 9) < 3) ^ ((uint8_t)(a3->f0xfa_8 - 9) < 3)) {
            return 0;
        }
        local_d8 = 0;
        v4 = a4;
    }
    if ((uint8_t)sub_144b28d50(a1, a3, v4, a2, 0, 0, local_d8) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14525ef70(v1) == 0) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_b8[16] = 0;
        *(uint128_t *)local_b8 = 0;
    }
    if ((uint8_t)sub_1414e1d40(a3, a1, local_b8) != 0) {
        return 0;
    }
    v5 = (struct s_144b29c00_35 *)sub_144dd1230(a3->f0x9c_32);
    if (v5 != NULL && (v5->f0x10_8 & 1) != 0 && (uint8_t)(a3->f0xfa_8 - 9) >= 3) {
        v6 = v5->f0x44_f32;
        if (v6 == 1.0f) {
            return 0;
        }
    }
    if (v3) {
        if ((uint8_t)sub_140e8d610(a1) != 0) goto L_144b29f13;
        v7 = (struct s_144b29c00_37 *)a3->f0x20_64;
    } else {
        v8 = (struct s_144b29c00_36 *)a4->f0x20_64;
        if (v8 == NULL) {
            v7 = (struct s_144b29c00_37 *)a3->f0x20_64;
            if (v7 != NULL) {
                if (__builtin_expect(!!((v7->f0x41c_8 & 8) != 0 || (v7->f0x413_8 & 0x20) != 0), 1)) {
                    return 0;
                }
            }
        } else {
            v9 = v8->f0x41c_32;
            v7 = (struct s_144b29c00_37 *)a3->f0x20_64;
            if (v7 == NULL) {
                if (((uint8_t)v9 & 8) != 0) {
                    return 0;
                }
                if ((v8->f0x413_8 & 0x20) != 0) {
                    return 0;
                }
                v7 = NULL;
            } else {
                v10 = v7->f0x41c_32;
                if (((uint8_t)(v9 ^ v10) & 8) != 0) {
                    return 0;
                }
                if (((v8->f0x413_8 ^ v7->f0x413_8) & 0x20) != 0) {
                    return 0;
                }
                if (((uint8_t)(v9 & v10) & 8) != 0) {
                    local_68 = *(uint128_t *)(((char *)((void *)a4)) + 112);
                    sub_144dc3790(&local_68, &local_c8);
                    local_78 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                    sub_144dc3790(&local_78, &local_48);
                    v11 = v_fsub32x4(local_c8, local_48);
                    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 289.0f) {
                        return 0;
                    }
                }
            }
        }
        if ((uint8_t)sub_140e8d610(a1) != 0) {
            if ((uint8_t)sub_144e67ff0(v8) != 0) goto L_144b29f13;
        }
    }
    if ((uint8_t)sub_144e67ff0(v7) != 0) {
        return 0;
    }
L_144b29f13:
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_88, &local_c8);
    local_98 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_98, &local_58);
    v14 = v_fsub32x4(local_c8, local_58);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > *(float_u *)(g_1461845a8 + ((uint64_t)((uint8_t)(a3->f0xfa_8 - 9) < 3) << 2)))) {
        v17 = v_shuffle64x2(v14, v14, 1, 2);
        return ((uint64_t)&local_58 & 0xffffffffffffff00) | (uint8_t)!(f32_max_x86(as_f32((uint32_t)(v17 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v17)) > 10.0f);
    }
    return 0;
}

int32_t sub_144b29fc0(struct s_144b29fc0_0 *a1, void *a2, void *a3)
{
    struct s_144f02e30_0 *v1;
    uint64_t v2, v5;
    void *v3;
    int32_t v4;
    struct s_144b29fc0_32 *v6;
    uint32_t v7;

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144f02e30(v1, 0);
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)(v2 + 32);
    v4 = (uint32_t)sub_145264d00(((struct class_1465ad8c0 *)(v3)));
    if (v4 < 1) {
        return 0;
    }
    v5 = 0;
    do {
        v6 = (struct s_144b29fc0_32 *)sub_145264c40(((struct class_1465ad8c0 *)(v3)), (uint32_t)v5);
        if (v6 == NULL || (((void *)v6 == a1) | (v6 == a2)) != 0) goto continue_144b2a044;
        if (__builtin_expect(!!(((uint64_t)(sub_144b27e50(v6->f0x9c_32, 0))) == (uint64_t)a3), 1)) {
            return (v5 & 0xffffffffffffff00) | 1;
        }
    continue_144b2a044:
        v7 = (uint32_t)v5 + 1;
        v5 = v7;
    } while ((uint32_t)v4 != v7);
    return 0;
}

void sub_144b2a070(struct class_1466d7400 *a1)
{
    struct s_144b2a070_32 *v1;
    struct s_1411b95a0_0 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    struct s_144b2a070_33 *v5;
    uint64_t local_30;
    uint8_t local_28[32];

    if ((a1->f0x533_8 & 0x40) == 0) {
        return;
    }
    v1 = (struct s_144b2a070_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1411b95a0_0 *)sub_1406295b0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_1411b95a0(v2);
        }
    }
    v3 = a1->f0x510_32;
    if (v3 == 0x1ffff) {
        v4 = 0;
    } else {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = 0;
        } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = 0;
        } else {
            v4 = v6 * v5->f0x8_32 + v5->f0x0_64;
        }
    }
    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_144b2a140;
    local_30 = v4;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    return;
}

uint64_t sub_144b2a140(void *a1)
{
    struct s_144b2a140_32 *v1;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        v1 = (struct s_144b2a140_32 *)sub_1406295b0(v1->f0x9c_32);
        if (v1 != NULL) {
            return sub_1411b95a0(((struct s_14010e250_0 *)(v1)));
        }
    }
    return (uint64_t)v1;
}

int32_t sub_144b2a170(struct class_1466d7400 *a1, struct s_144b2a170_1 *a2, uint32_t a3)
{
    uint64_t rbx;
    struct s_14184cc30_0 *v1;
    struct s_144b2a170_39 *v2;
    struct s_144b2a170_40 *v3;
    uint8_t v4, v8, v10, v15, v19, v45, v46, v61;
    int32_t v5, v7, v17, v22, v24, v26, v27, v37, v42, v49;
    struct s_145224ba0_1 *v6;
    struct s_144b2a170_49 *v9;
    struct s_144b2a170_50 *v11;
    uint128_t v12, v13, v14, v31, v32, v33, v34, v51, v53, v54, v55;
    struct s_144b2a170_46 *v16;
    struct s_144b2a170_47 *v18;
    struct s_144b2a170_48 *v20;
    uint64_t v21, v28, v35, v39, v47, v52, v62;
    struct s_144efd1d0_0 *v23;
    struct s_144b2a170_33 *v25;
    void *v29, *v43, *v44, *v59, *v60;
    struct s_144b2a170_34 *v30;
    struct s_144b2a170_35 *v36;
    struct s_144b2a170_36 *v38;
    struct s_144b2a170_41 *v40;
    struct s_144b2a170_42 *v41;
    struct s_144b2a170_37 *v48;
    struct s_144b2a170_38 *v50;
    float v56;
    struct s_144b2a170_51 *v57;
    struct s_144b2a170_52 *v58;
    struct s_1450cb0e0_0 *v63;
    struct s_144b2a170_53 *v64;
    uint8_t local_1d8[16];
    uint8_t local_1c8[21];
    uint64_t local_1a8;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];

    sub_144b2aa50(a1);
    sub_144b2ace0(a1, a2);
    sub_144b2b380(a1, a2);
    sub_144b2bd40(a1);
    sub_144b2c070(a1);
    sub_144b2c240(a1);
    if ((uint8_t)sub_144b2cc10(a1) == 0) {
        if ((uint8_t)sub_144b2d040(a1) == 0) {
            v1 = (struct s_14184cc30_0 *)sub_144dd79f0(a2->f0x9c_32);
            if (__builtin_expect(!!(v1 == NULL), 0)) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
            } else if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1976))) == 0) {
                v2 = (struct s_144b2a170_39 *)a1->f0x10_64;
                v3 = (struct s_144b2a170_40 *)sub_144b1a1e0(v2->f0x9c_32);
                if (v3 != NULL) {
                    if ((a1->f0x530_8 & 4) != 0) {
                        v4 = (uint8_t)sub_144b2d0d0(v2, a1->f0x510_32);
                    } else {
                        v4 = 0;
                    }
                    v5 = a1->f0x6bc_32;
                    v6 = (struct s_145224ba0_1 *)sub_144b27760(a1, ((char *)((void *)a1)) + 1724);
                    if (__builtin_expect(!!(v5 != a1->f0x6bc_32 || a1->f0xa18_8 != 0 || (uint8_t)(a1->f0x850_32 != 0) != (uint8_t)a3), 1)) {
                        *(uint128_t *)(((char *)((void *)a1)) + 1600) = 0;
                        *(uint32_u *)local_1d8 = 0x3f800000;
                        *(uint64_u *)&local_1d8[8] = 0x500000000;
                        v7 = *(uint32_u *)&g_14a94f8c0;
                        sub_1409c7a60(((struct s_140341340_1 *)(local_1d8)), 1.0f);
                        *(uint32_u *)&local_1d8[4] = 0x3f000000;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        sub_144b2d160(a1, local_78, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
                        sub_14013d820(((struct class_1464029b0 *)(local_1c8)), v6, 0);
                        sub_14347c9d0(v3, ((struct s_140052c00_37 *)(local_1c8)), local_78, ((struct s_1409027d0_1 *)(local_1d8)), v7);
                        v8 = 1;
                    } else {
                        v8 = 0;
                    }
                    if ((~v4 & ((a1->f0x530_8 & 2) == 0)) != 0) {
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
                    } else {
                        sub_144b2e5e0(a1, v1);
                        if (__builtin_expect(!!(v8 == 0), 0)) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            sub_144b2d160(a1, local_88, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
                            sub_1457901b0(v3, local_88);
                        }
                    }
                    sub_144b2e790(a1, v3);
                    if ((int8_t)a1->f0x530_8 < 0) {
                        if (__builtin_expect(!!(a1->f0xa2b_8 == 1), 0)) {
                            v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            if ((uint8_t)sub_14522e150(*(uint32_u *)(v9->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v9->f0x8_32 + 156)) != 0) {
                                v3->f0x5f0_8 = 1;
                                goto L_b7;
                            }
                        }
                        if (__builtin_expect(!!((uint8_t)sub_144b2e860(a1, a2, 0) != 0), 0)) {
                            v10 = 0;
                            v3->f0x5f0_8 = v10;
                        } else {
                            local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                            sub_144dc3790(&local_e8, local_1c8);
                            v11 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            local_f8 = *(uint128_t *)(v11->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v11->f0x8_32 + 112);
                            sub_144dc3790(&local_f8, &local_98);
                            v12 = v_fsub32x4(*(uint128_t *)local_1c8, local_98);
                            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                            v15 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 576.0f);
                            v3->f0x5f0_8 = v15;
                        }
                    } else {
                        v16 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        v17 = a1->f0x510_32 & 0x1ffff;
                        v18 = (struct s_144b2a170_47 *)sub_145238d70(*(uint32_u *)(v16->f0x0_64 + v16->f0x8_32 * v17 + 156));
                        v19 = 1;
                        if (v18 != NULL && v18->f0x58_32 != -1 && v18->f0x5c_32 != 0xffff) {
                            v19 = (int8_t)v18->f0x74_8 > -1;
                        }
                        v20 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        v21 = sub_14522e150(*(uint32_u *)(v20->f0x0_64 + v17 * v20->f0x8_32 + 156));
                        v3->f0x5f0_8 = ((uint8_t)sub_144b29050(a2->f0x9c_32, 3) ^ 1) & ((uint8_t)v21 | v19);
                    }
                }
            } else {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
            }
        L_b7:
            sub_144b2ea70(a1, a2, v1);
            a1->f0x7b0_8 = (uint8_t)sub_144b264d0(a1);
            v22 = a1->f0x510_32;
            if (v22 == 0x1ffff) {
                v23 = NULL;
                v24 = 0x1ffff;
            } else {
                v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v26 = v22 & 0x1ffff;
                v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
                if ((~v27 & v25->f0x30_32) != 0) {
                    v23 = NULL;
                    v24 = v22;
                } else if ((v27 & 0x7fe0000) != (v22 & 0xfffe0000)) {
                    v23 = NULL;
                    v24 = v22;
                } else {
                    v23 = (struct s_144efd1d0_0 *)(v26 * v25->f0x8_32 + v25->f0x0_64);
                    v24 = v22;
                }
            }
            v28 = sub_14181fa90(v23);
            v29 = ((char *)((void *)a2)) + 112;
            local_108 = *(uint128_t *)v29;
            sub_144dc3790(&local_108, local_1c8);
            v30 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            local_118 = *(uint128_t *)(v30->f0x0_64 + (v24 & 0x1ffff) * v30->f0x8_32 + 112);
            sub_144dc3790(&local_118, &local_a8);
            v31 = v_fsub32x4(*(uint128_t *)local_1c8, local_a8);
            v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            if ((uint8_t)v28 != 0) {
                if (25.0f > as_f32((uint32_t)v34)) {
                    v35 = 15;
                    rbx = v22;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v35);
                    return (rbx & 0xffffffffffffff00) | 1;
                }
            }
            v36 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v37 = v22 & 0x1ffff;
            if ((uint8_t)sub_144e238f0(*(uint32_u *)(v36->f0x0_64 + v36->f0x8_32 * v37 + 156)) == 0) {
                return 0;
            }
            v38 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v39 = v37 * v38->f0x8_32 + v38->f0x0_64;
            if ((uint8_t)sub_144b261a0(((struct s_1400016d0_33 *)(v39))) == 0) {
                if ((uint8_t)sub_144b261a0(a2) == 0 || (a1->f0xd0_32 & 0xfe000000) == 0x24000000) goto L_b67;
                v40 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v41 = (struct s_144b2a170_42 *)sub_144da6540(*(uint32_u *)(v40->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v40->f0x8_32 + 156));
                v42 = (v39 & 0xffffffffffffff00) | 1;
                if (v41 == NULL) {
                    return v42;
                }
                v43 = (void *)v41->f0x10c0_64;
                if (v43 == NULL) {
                    return v42;
                }
                v44 = ((char *)(v43)) + 352;
                local_128 = *(uint128_t *)v29;
                sub_144dc3790(&local_128, local_d8);
                sub_142831cf0(((struct s_142831c60_0 *)(v44)), ((struct s_142831cf0_1 *)(local_1c8)), ((uint64_t)(local_d8)));
                v45 = *(uint8_t *)&local_1c8[20];
                v46 = v45;
                if (v45 == 1) {
                    v47 = 18;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v47);
                }
            } else {
                local_138 = *(uint128_t *)v29;
                sub_144dc3790(&local_138, local_1c8);
                v48 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v49 = a1->f0x510_32 & 0x1ffff;
                local_148 = *(uint128_t *)(v48->f0x0_64 + v48->f0x8_32 * v49 + 112);
                sub_144dc3790(&local_148, &local_b8);
                v50 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v51 = v_fsub32x4(*(uint128_t *)local_1c8, local_b8);
                v52 = sub_144b25af0(((struct s_1400016d0_33 *)(v49 * v50->f0x8_32 + v50->f0x0_64)));
                v53 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                if ((uint8_t)v52 == 0) {
                    if (!(25.0f > as_f32((uint32_t)v55))) goto L_b67;
                    v56 = 1.2f;
                    v55 = v_shuffle64x2(v51, v51, 1, 2);
                } else {
                    v56 = 144.0f;
                }
                if (!(v56 > as_f32((uint32_t)v55))) goto L_b67;
                v57 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v58 = (struct s_144b2a170_52 *)sub_144da6540(*(uint32_u *)(v57->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v57->f0x8_32 + 156));
                v42 = ((uint64_t)local_1c8 & 0xffffffffffffff00) | 1;
                if (v58 == NULL) {
                    return v42;
                }
                v59 = (void *)v58->f0x10c0_64;
                if (v59 == NULL) {
                    return v42;
                }
                v60 = ((char *)(v59)) + 352;
                local_158 = *(uint128_t *)v29;
                sub_144dc3790(&local_158, local_c8);
                sub_1428322b0(((struct s_142831c60_0 *)(v60)), ((struct s_142831cf0_1 *)(local_1c8)), local_c8, (uint8_t)v52);
                v61 = *(uint8_t *)&local_1c8[20];
                v46 = v61;
                if (v61 == 1) {
                    v62 = 16;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v62);
                }
            }
            v63 = (struct s_1450cb0e0_0 *)local_1a8;
            if (v63 != NULL) {
                sub_1450cb0e0(v63, &local_1a8);
            }
            if (v46 != 0) {
                return v42;
            }
        L_b67:
            if (!(9.0f >= as_f32((uint32_t)v34))) {
                return 0;
            }
            if (a1->f0x6b4_32 == 0) {
                return 0;
            }
            v64 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            sub_142d572b0(a2, ((struct s_14003d350_38 *)((a1->f0x510_32 & 0x1ffff) * v64->f0x8_32 + v64->f0x0_64)), a1->f0x468_32, 1);
            a1->f0x6b4_32 = 0;
            return 0;
        }
        v35 = 25;
    } else {
        v35 = 2;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v35);
    return (rbx & 0xffffffffffffff00) | 1;
}

int8_t sub_144b2a9c0(uint32_t a1)
{
    struct s_144b2a9c0_32 *v1;
    struct s_144b2a9c0_33 *v2;

    v1 = (struct s_144b2a9c0_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_144b2a9c0_33 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x660_64)), 238);
        if (v2 != NULL) {
            if ((v2->f0xd0_32 & 0x1fc0000) == 0x500000) {
                return 1;
            }
        }
    }
    return 0;
}

uint64_t sub_144b2aa00(uint32_t a1)
{
    struct s_144b2aa00_32 *v1;
    struct s_144b2aa00_33 *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct s_144b2aa00_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_144b2aa00_33 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x660_64)), 238);
        if (v2 != NULL) {
            v3 = (int32_t)(v2->f0xd0_32 << 7) >> 25;
            if (v3 <= 18) {
                v4 = (uint32_t)0x60010 >> ((uint8_t)v3 & 0x1f);
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
        }
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

void sub_144b2aa50(struct class_1466d7400 *a1)
{
    struct s_144b2aa50_32 *v1;
    uint32_t v2, v3, v14;
    struct s_144b2aa50_35 *v4;
    struct s_144b2aa50_36 *v5;
    uint128_t v6, v7, v10, v11, v13, v17;
    float v8;
    struct s_144b2aa50_37 *v9;
    uint64_t v12, v15;
    struct s_144e40a00_0 *v16;
    struct s_144b2aa50_33 *v18;
    struct s_144b2aa50_34 *v19;
    struct s_144e2d5a0_0 *v20;
    uint8_t local_88[16];
    uint64_t local_78;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1->f0x510_32 & 0x1ffff;
    if (sub_144d9f7c0(*(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * v2 + 156)) == 0) {
        return;
    }
    v3 = a1->f0x6bc_32;
    if (__builtin_expect(!!(v3 != 5), 0)) {
        if (__builtin_expect(!!(v3 == 4), 0)) {
            v4 = (struct s_144b2aa50_35 *)sub_144b27760(a1, &local_6c);
            if (__builtin_expect(!!(local_6c - 3 > 1), 0)) {
                v5 = (struct s_144b2aa50_36 *)sub_144e63d10(v4->f0x9c_32);
                if (__builtin_expect(!!(v5 == NULL), 0)) {
                    v6 = 0;
                    v7 = v_fmul32x4(v6, v6);
                    v8 = 0.1f;
                } else {
                    v9 = (struct s_144b2aa50_37 *)v5->f0x860_64;
                    if (__builtin_expect(!!(v9 == NULL), 0)) {
                        sub_144e40a00(v5, local_88);
                        v10 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)(((char *)((void *)v5)) + 2096));
                        v7 = v_fmul32x4(v10, v10);
                        v8 = 0.1f;
                    } else {
                        if (__builtin_expect(!!((v9->f0x1d_8 & 2) == 0), 0)) {
                            sub_144e40a00(v5, local_88);
                            v11 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)(((char *)((void *)v5)) + 2096));
                        } else {
                            v12 = v5->f0x688_64;
                            local_78 = 0xffffffff00000000;
                            *(uint64_u *)local_88 = v12;
                            __unknown("unlifted vcvtps2ph",   -1.0f,   &v13);
                            v14 = (uint32_t)(uint16_t)v13 | 0x10000;
                            if (__builtin_expect(!!((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v5))->vf47(local_88, &local_78, v14) == 0), 0)) {
                                sub_144e40a00(v5, local_88);
                                v11 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)(((char *)((void *)v5)) + 2096));
                            } else {
                                sub_144e40a00(v5, local_88);
                                local_58 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                                sub_144dc3790(&local_58, &local_48);
                                v15 = local_78;
                                local_68 = local_48;
                                sub_14551dd20(v15, &local_38, &local_68, v14);
                                v11 = v_fsub32x4(*(uint128_t *)local_88, local_38);
                            }
                        }
                        v7 = v_fmul32x4(v11, v11);
                        v8 = 0.1f;
                    }
                }
            } else {
                v16 = (struct s_144e40a00_0 *)sub_1450bb780(v4->f0x9c_32);
                if (v16 == NULL) {
                    v17 = 0;
                } else {
                    sub_144e40a00(v16, local_88);
                    v17 = *(uint128_t *)local_88;
                }
                v7 = v_fmul32x4(v17, v17);
                v8 = 0.5f;
            }
            if (v8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) goto L_b7;
            goto L_b23;
        }
        if (v3 != 0) {
            return;
        }
    }
    v18 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v19 = (struct s_144b2aa50_34 *)sub_144d9f7c0(*(uint32_u *)(v18->f0x0_64 + v2 * v18->f0x8_32 + 156));
    if (v19 != NULL) {
        if ((uint8_t)sub_144eea730(v19, 1, 0) == 0) goto L_b23;
        v20 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v19);
        if (!(0.101f >= as_f32((uint32_t)sub_144e2d5a0(v20, ((struct s_1400016d0_33 *)(v19->f0x8_64 & 0xfffffffffffffff0)), local_88, 0, 0)))) goto L_b23;
    L_b7:
        if (a1->f0xa08_32 == 0) {
            a1->f0xa08_32 = *(uint32_u *)&g_14abbef40;
        }
        return;
    }
L_b23:
    a1->f0xa0c_32 = *(uint32_u *)&g_14abbef40;
    a1->f0xa08_32 = 0;
    return;
}

void sub_144b2ace0(struct class_1466d7400 *a1, struct s_144b31b50_1 *a2)
{
    struct s_144b2ace0_33 *v1;
    uint8_t v2, v4;
    struct s_144b2ace0_37 *v3;
    struct s_144b2ace0_34 *v5, *v30, *v32;
    uint64_t v6, v10, v11, v13, v15, v20, v21, v23, v24, v25, v26, v27, v31, v36, v37, v39, v40, v45,
        v46, v48, v49, v50, v51, v52;
    uint32_t v7, v8, v9, v12, v33, v34, v35, v38;
    uint128_t v14;
    uint16_t v16, v17, v18, v19, v41, v42, v43, v44;
    void *v22, *v28, *v47;
    struct s_144b2ace0_36 *v29;
    uint8_t local_378[32];
    uint8_t local_358[12];
    uint128_t local_348;
    uint8_t local_338[16];
    uint8_t local_321[89];
    uint8_t local_2b9[89];
    uint128_t local_258;
    uint8_t local_248[100];

    if ((uint8_t)sub_144b31b50(a1, a2) == 0) {
        return;
    }
    local_258 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_258, &local_348);
    a1->f0x6b0_32 = *(uint32_u *)&g_14abbef40;
    *(uint128_t *)(((char *)((void *)a1)) + 1696) = local_348;
    if ((uint8_t)sub_144b17620(a1) != 0) {
        a1->f0x4a0_16 = 0;
        *(uint64_u *)local_358 = 0;
        *(uint32_u *)&local_358[8] = 0;
        *(v256_u *)&local_248[25] = v256(0, 0, 0, 0);
        *(v256_u *)local_248 = v256(0, 0, 0, 0);
        v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v2 = v1->f0x8_8;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            sub_1455db994();
            v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v4 = v3->f0x8_8;
        } else {
            v4 = v2;
        }
        v5 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint64_u *)&local_248[88] = 109;
        *(uint32_u *)&local_248[96] = 0;
        *(uint128_t *)&local_248[64] = 0;
        *(uint64_u *)&local_248[80] = 0;
        if (!(v4 == 0)) {
            v6 = v5->f0x1448_64;
        } else {
            sub_1455db994();
            v6 = v5->f0x1448_64;
        }
        if (v6 == 0) {
            *(uint128_t *)local_338 = 0;
        }
        v7 = *(uint32_u *)&g_14ab76e90;
        v8 = *(uint32_u *)&g_14ab76e94;
        *(uint32_u *)&local_248[60] = 0x10000000;
        v9 = (uint32_t)1 << ((uint8_t)v8 & 0x1f);
        v10 = v8 >> 5;
        v11 = (uint64_t)local_378 + ((uint64_t)(v7 >> 5) << 2) + 64;
        v12 = *(uint32_u *)v11;
        if (__builtin_expect(!!((v12 >> (v7 & 0x1f)) & 1), 0)) {
            v13 = 0;
        } else {
            *(uint32_u *)&local_248[92] = 1;
            *(uint32_u *)&local_248[96] = v7;
            *(uint32_u *)v11 = v12 | ((uint32_t)1 << ((uint8_t)v7 & 0x1f));
            v13 = 1;
        }
        if ((*(uint32_u *)(local_378 + (v10 << 2) + 64) & v9) == 0) {
            *(uint32_u *)&local_248[92] = v13 + 1;
            *(uint32_u *)(local_378 + ((uint64_t)(uint32_t)v13 << 2) + 400) = v8;
        }
        v14 = local_348;
        *(ptr_u *)local_338 = (void *)&g_1466dea50;
        v15 = (uint64_t)local_321 & 0xfffffffffffffff0;
        *(uint128_t *)&local_248[32] = v14;
        *(uint64_u *)&local_248[48] = 0x143160000;
        if (v15 != 0) {
            *(ptr_u *)v15 = local_358;
        }
        *(ptr_u *)&local_321[65] = (void *)sub_144b31c70;
        *(ptr_u *)&local_321[73] = (void *)sub_1401167b0;
        *(ptr_u *)&local_321[81] = (void *)sub_140004380;
        *(uint128_u *)&local_2b9[65] = 0;
        *(uint64_u *)&local_2b9[81] = 0;
        sub_145024b40(((struct s_140004850_16 *)(local_248)), local_338);
        if ((void *)&a1->f0x498_64 != local_358) {
            v17 = *(uint16_u *)&local_358[8];
            v16 = a1->f0x4a0_16;
            if (__builtin_expect(!!(v16 == v17 || a1->f0x4a2_16 == 0), 0)) {
                v18 = v16;
                v19 = v17;
            } else {
                v20 = a1->f0x498_64;
                if (v20 == 0) {
                    v18 = v16;
                    v19 = v17;
                } else {
                    sub_144d9c130(v20);
                    v18 = a1->f0x4a0_16;
                    v19 = *(uint16_u *)&local_358[8];
                }
            }
            if (v18 == v19) {
                v21 = a1->f0x498_64;
            } else {
                a1->f0x4a0_16 = v19;
                a1->f0x4a2_16 = v19;
                if (__builtin_expect(!!(v19 == 0), 0)) {
                    a1->f0x498_64 = 0;
                    goto L_b21;
                }
                v21 = sub_144d9c140(4, (uint32_t)v19 << 2);
                a1->f0x498_64 = v21;
                v19 = a1->f0x4a0_16;
            }
            if (v19 != 0) {
                v22 = *(ptr_u *)local_358;
                v23 = (uint32_t)v19 << 2;
                v24 = 0;
                do {
                    *(uint32_u *)(v21 + v24) = *(uint32_u *)(((char *)(v22)) + v24);
                    v24 = v24 + 4;
                } while (v23 != v24);
            }
        }
    L_b21:
        *(ptr_u *)local_338 = (void *)&g_1466dea50;
        v25 = *(uint64_u *)&local_2b9[81];
        if (v25 != 0) {
            ((fn_t)v25)((uint64_t)local_2b9 & 0xfffffffffffffff0);
        }
        v26 = *(uint64_u *)&local_321[81];
        if (v26 != 0) {
            ((fn_t)v26)(v15);
        }
        if (*(uint16_u *)&local_358[10] != 0) {
            v27 = *(uint64_u *)local_358;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
        }
    }
    a1->f0x4d0_16 = 0;
    *(uint64_u *)local_358 = 0;
    *(uint32_u *)&local_358[8] = 0;
    *(v256_u *)&local_248[25] = v256(0, 0, 0, 0);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v28 = (void *)*(uint64_t __seg_gs *)0x58;
        v29 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v28)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v30 = ((struct s_140003fc0_33 *)(*(ptr_u *)v28));
        *(uint64_u *)&local_248[88] = 109;
        *(uint32_u *)&local_248[96] = 0;
        *(uint128_u *)&local_248[72] = 0;
        *(uint128_u *)&local_248[60] = 0;
        if (v29->f0x8_8 != 0) {
            v31 = v30->f0x1448_64;
        } else {
            sub_1455db994();
            v31 = v30->f0x1448_64;
        }
    } else {
        v32 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint64_u *)&local_248[88] = 109;
        *(uint32_u *)&local_248[96] = 0;
        *(uint128_u *)&local_248[72] = 0;
        v31 = v32->f0x1448_64;
        *(uint128_u *)&local_248[60] = 0;
    }
    if (v31 == 0) {
        *(uint128_t *)local_338 = 0;
    }
    v33 = *(uint32_u *)&g_14ab77118;
    v34 = *(uint32_u *)&g_14ab7711c;
    *(uint32_u *)&local_248[68] = 0x40000;
    v35 = (uint32_t)1 << ((uint8_t)v34 & 0x1f);
    v36 = v34 >> 5;
    v37 = (uint64_t)local_378 + ((uint64_t)(v33 >> 5) << 2) + 64;
    v38 = *(uint32_u *)v37;
    if (__builtin_expect(!!((v38 >> (v33 & 0x1f)) & 1), 0)) {
        v39 = 0;
    } else {
        *(uint32_u *)&local_248[92] = 1;
        *(uint32_u *)&local_248[96] = v33;
        *(uint32_u *)v37 = v38 | ((uint32_t)1 << ((uint8_t)v33 & 0x1f));
        v39 = 1;
    }
    if ((*(uint32_u *)(local_378 + (v36 << 2) + 64) & v35) == 0) {
        *(uint32_u *)&local_248[92] = v39 + 1;
        *(uint32_u *)(local_378 + ((uint64_t)(uint32_t)v39 << 2) + 400) = v34;
    }
    *(uint128_t *)&local_248[32] = local_348;
    *(uint64_u *)&local_248[48] = 0x143160000;
    *(ptr_u *)local_338 = (void *)&g_1466dea50;
    v40 = (uint64_t)local_321 & 0xfffffffffffffff0;
    if (v40 != 0) {
        *(ptr_u *)v40 = local_358;
    }
    *(ptr_u *)&local_321[65] = (void *)sub_144b31d30;
    *(ptr_u *)&local_321[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_321[81] = (void *)sub_140004380;
    *(uint128_u *)&local_2b9[65] = 0;
    *(uint64_u *)&local_2b9[81] = 0;
    sub_145024b40(((struct s_140004850_16 *)(local_248)), local_338);
    if ((void *)&a1->f0x4c8_64 != local_358) {
        v41 = a1->f0x4d0_16;
        v42 = *(uint16_u *)&local_358[8];
        if (__builtin_expect(!!(v41 == v42 || a1->f0x4d2_16 == 0), 0)) {
            v43 = v41;
            v44 = v42;
        } else {
            v45 = a1->f0x4c8_64;
            if (__builtin_expect(!!(v45 == 0), 1)) {
                v43 = v41;
                v44 = v42;
            } else {
                sub_144d9c130(v45);
                v43 = a1->f0x4d0_16;
                v44 = *(uint16_u *)&local_358[8];
            }
        }
        if (v43 == v44) {
            v46 = a1->f0x4c8_64;
        } else {
            a1->f0x4d0_16 = v44;
            a1->f0x4d2_16 = v44;
            if (v44 == 0) {
                a1->f0x4c8_64 = 0;
                goto L_b47;
            }
            v46 = sub_144d9c140(4, (uint32_t)v44 << 2);
            a1->f0x4c8_64 = v46;
            v44 = a1->f0x4d0_16;
        }
        if (v44 != 0) {
            v47 = *(ptr_u *)local_358;
            v48 = (uint32_t)v44 << 2;
            v49 = 0;
            do {
                *(uint32_u *)(v46 + v49) = *(uint32_u *)(((char *)(v47)) + v49);
                v49 = v49 + 4;
            } while (v48 != v49);
        }
    }
L_b47:
    *(ptr_u *)local_338 = (void *)&g_1466dea50;
    v50 = *(uint64_u *)&local_2b9[81];
    if (v50 != 0) {
        ((fn_t)v50)((uint64_t)local_2b9 & 0xfffffffffffffff0);
    }
    v51 = *(uint64_u *)&local_321[81];
    if (v51 != 0) {
        ((fn_t)v51)(v40);
    }
    if (*(uint16_u *)&local_358[10] != 0) {
        v52 = *(uint64_u *)local_358;
        if (v52 != 0) {
            sub_144d9c130(v52);
        }
    }
    return;
}

void sub_144b2b380(struct class_1466d7400 *a1, struct s_144b2b380_1 *a2)
{
    struct s_144b2b380_32 *v1;
    uint128_t v2, v6, v11, v15, v32, v34, v38, v39, v46, v47, v48, v49, v50, v51, v52, v53, v54, v56,
        v57, v66, v67, v68, v69, v70, v73, v74, v75, v83, v84;
    void *v3, *v30, *v31, *v33, *v37, *v55, *v62, *v76, *v80;
    int16_t v4;
    uint32_t v5, v10, v13, v14, v17, v21, v29, v78, v81, v82, v85;
    uint64_t v7, v35, v40, v41, v60, v65, v77, v79;
    bool v8;
    struct s_144b2b380_33 *v9;
    float v12, v20, v22, v24, v25, v28, v63, v64, v71;
    struct s_144b2b380_34 *v16;
    v256_t v18, v19;
    struct s_144b2b380_35 *v23;
    struct s_144b2b380_36 *v26;
    struct s_144b2b380_37 *v27;
    uint8_t v36, v61;
    struct s_144b2b380_38 *v42;
    struct s_144b2b380_39 *v43, *v45, *v58, *v59, *v72;
    struct s_144b2b380_40 *v44;
    uint8_t local_2c8[32];
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_f8, &local_298);
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_108 = *(uint128_t *)(v1->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v1->f0x8_32 + 112);
    v2 = sub_144dc3790(&local_108, &local_2a8);
    *(uint128_u *)&a1->f0x434_32 = v_eq32x4(v2, v2);
    v3 = ((char *)((void *)a1)) + 1104;
    *(uint128_t *)v3 = 0;
    a1->f0x460_64 = 0x3fcccccd3fcccccd;
    a1->f0x468_64 = 0;
    v4 = a1->f0x4b0_16;
    v5 = a1->f0x4a0_16 + (uint32_t)v4;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v6 = 0;
    } else {
        *(ptr_u *)&local_2c8[24] = ((char *)((void *)a1)) + 1076;
        v7 = 0;
        v6 = 0;
        do {
            v8 = v7 < v4;
            v9 = (struct s_144b2b380_33 *)sub_144f1f810(*(uint32_u *)(v8 ? (v7 << 2) + a1->f0x4a8_64 : ((uint64_t)(uint32_t)(v7 - v4) << 2) + a1->f0x498_64));
            if (v9 == NULL) goto continue_b60;
            if (v8) {
                v10 = 0;
                v11 = 0;
                v12 = 2.25f;
                v13 = 0x3fcccccd;
                v14 = 0x3fcccccd;
                v15 = 0;
            } else {
                v16 = (struct s_144b2b380_34 *)sub_144f93d60(v9->f0x24_32, ((void *)(v9->f0x28_64)), 28);
                if (__builtin_expect(!!(v16 == NULL), 0)) {
                    v10 = 0;
                    v11 = 0;
                    v12 = 2.25f;
                    v13 = 0x3fcccccd;
                    v14 = 0x3fcccccd;
                    v15 = 0;
                } else {
                    v17 = v16->f0x38_32;
                    if (v17 != 0) {
                        v10 = v17;
                    } else {
                        v10 = v16->f0x34_32;
                    }
                    v18 = zext256_32(v16->f0x8_32);
                    v19 = v_eq32x8(and256(v_shuffle32x8(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0), v256(0x400000080, 0x100000010, 0x800000020, 0x4000000002)), v256(0x400000080, 0x100000010, 0x800000020, 0x4000000002));
                    v20 = v16->f0xc_f32;
                    v11 = ((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19));
                    v12 = v20 * v20;
                    v13 = v16->f0x30_32;
                    v14 = v16->f0x10_32;
                    v15 = *(uint128_t *)(((char *)((void *)v16)) + 32);
                }
            }
            ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a2,   &v6);
            v21 = a1->f0xd0_32;
            if ((v21 & 0x1fc0000) != 0x80000) {
                v22 = as_f32((uint32_t)v6);
            } else {
                v22 = f32_max_x86(as_f32((uint32_t)v6), a1->f0xa24_f32);
            }
            v23 = (struct s_144b2b380_35 *)sub_144dd7540(a2->f0x9c_32);
            if (v23 == NULL) {
                v24 = 0.5f;
                v25 = v12;
            } else {
                v26 = (struct s_144b2b380_36 *)v23->f0x898_64;
                if (((v26 != NULL) & (v23->f0x10_8 >> 5)) != 1) {
                    v24 = 0.5f;
                    v25 = v12;
                } else {
                    v27 = (struct s_144b2b380_37 *)v26->f0x20_64;
                    v28 = v27->f0x44_f32 - v27->f0x34_f32;
                    v24 = 1.0f;
                    v25 = f32_fma(v28, v28, v12);
                    v6 = (uint128_t)as_u32(v28);
                }
            }
            v29 = (int32_t)(v21 << 7) >> 25;
            if (v29 != 2) {
                if (((uint8_t)(v11 >> 64) & 1) != 0) {
                    if (v29 - 13 < 0xfffffffe) goto continue_b60;
                }
                if (((uint8_t)(v11 >> 48) & 1) != 0) {
                    if (v29 - 11 < 2) goto continue_b60;
                }
            }
            if (__builtin_expect(!!(((uint8_t)(v11 >> 32) & 1) != 0), 1)) {
                if ((uint8_t)sub_144b31a90(a2) == 0) goto continue_b60;
            }
            if (((uint8_t)(v11 >> 16) & 1) != 0) {
                if ((uint8_t)sub_144b31af0(a2) == 0) goto continue_b60;
            }
            if (((uint8_t)v11 & 1) != 0) {
                a1->f0x46f_8 = 1;
            }
            if (v10 != 0) {
                a1->f0x468_32 = v10;
            }
            local_258 = local_298;
            v30 = (void *)v9->f0x18_64;
            if (v30 == NULL) {
                v6 = local_2a8;
                local_278 = v6;
            } else {
                v31 = ((char *)((void *)v9)) + 144;
                v32 = *(uint128_t *)v31;
                v33 = ((char *)((void *)v9)) + 160;
                v34 = local_258;
                local_198 = *(uint128_t *)v33;
                local_188 = v32;
                local_1a8 = v34;
                local_1b8 = v34;
                if ((uint8_t)sub_144ea88c0(&local_188, &local_198, &local_1a8, &local_1b8) != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v30, 8))(v30, &local_258, &local_1a8, &local_1b8)   != 0) {
                        a1->f0x434_32 = v7;
                        v35 = v_truncsats16to8x8(v_shl16x8(v11, 15));
                        v36 = movemask8x16(((uint128_t)v35 << 64) | v35);
                        a1->f0x46d_8 = v36 >> 7;
                        a1->f0x46c_8 = (v36 & 0x20) >> 5;
                        a1->f0x460_32 = v14;
                    }
                }
                v6 = local_2a8;
                v37 = (void *)v9->f0x18_64;
                local_278 = v6;
                if (__builtin_expect(!!(v37 != NULL), 1)) {
                    v38 = *(uint128_t *)v31;
                    v39 = local_278;
                    local_1d8 = *(uint128_t *)v33;
                    local_1c8 = v38;
                    local_1e8 = v39;
                    local_1f8 = v39;
                    v40 = ((uint64_t (*)(FD_ANYARGS))sub_144ea88c0)(&local_1c8, &local_1d8, &local_1e8, &local_1f8,   &v6);
                    if ((uint8_t)v40 != 0) {
                        v41 = VCALL(v37, 8)(v37, &local_278, &local_1e8, &local_1f8,   &v6);
                        if ((uint8_t)v41 != 0) goto L_144b2b98e;
                    }
                }
            }
            v42 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v43 = (struct s_144b2b380_39 *)sub_144dd7540(*(uint32_u *)(v42->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v42->f0x8_32 + 156));
            if (v43 != NULL) {
                v44 = (struct s_144b2b380_40 *)v43->f0x898_64;
                if (((v44 != NULL) & (v43->f0x10_8 >> 5)) != 1) goto L_b48;
                v45 = (struct s_144b2b380_39 *)sub_1450bb780(v44->f0x9c_32);
                if (v45 == NULL) goto L_b48;
                sub_144e40a00(v45, local_2c8);
                local_208 = *(uint128_t *)(((char *)((void *)v44)) + 112);
                sub_144dc3790(&local_208, &local_288);
                v46 = *(uint128_t *)local_2c8;
                v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                if (!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) > 0.25f))) {
                    v54 = v_fadd32x4(v46, local_288);
                } else {
                    v49 = *(uint128_t *)(((char *)((void *)v44)) + 80);
                    v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                    v53 = rsqrtps(v52);
                    v54 = v_fmuladd32x4(v49, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), local_288);
                }
                local_288 = v54;
                v6 = local_288;
                local_268 = v6;
                v55 = (void *)v9->f0x18_64;
                if (v55 == NULL) goto L_b48;
                v56 = *(uint128_t *)(((char *)((void *)v9)) + 144);
                v57 = local_268;
                local_228 = *(uint128_t *)(((char *)((void *)v9)) + 160);
                local_218 = v56;
                local_238 = v57;
                local_248 = v57;
                v58 = (struct s_144b2b380_39 *)((uint64_t (*)(FD_ANYARGS))sub_144ea88c0)(&local_218, &local_228, &local_238, &local_248,   &v6);
                if ((uint8_t)(uint64_t)v58 == 0) goto L_b48;
                v59 = (struct s_144b2b380_39 *)VCALL(v55, 8)(v55, &local_268, &local_238, &local_248,   &v6);
                if ((uint8_t)(uint64_t)v59 == 0) goto L_b48;
            L_144b2b98e:
                a1->f0x43c_32 = v7;
                v60 = v_truncsats16to8x8(v_shl16x8(v11, 15));
                v6 = ((uint128_t)v60 << 64) | v60;
                v61 = movemask8x16(v6);
                a1->f0x46d_8 = v61 >> 7;
                a1->f0x46e_8 = (v61 & 0x40) >> 6;
                *(uint128_t *)v3 = v15;
                a1->f0x464_32 = v13;
            }
        L_b48:
            v62 = (void *)v9->f0x18_64;
            if (v62 != NULL) {
                v63 = v24 * v22;
                v64 = f32_fma(v63, v63, v25);
                if (v7 != *(uint32_u *)*(uint64_u *)&local_2c8[24]) {
                    v65 = VCALL(v62, 13)(v62, &local_298, local_2c8,   &v6);
                    if ((uint8_t)v65 != 0) {
                        v6 = v_fsub32x4(*(uint128_t *)local_2c8, local_298);
                        v66 = v_fmul32x4(v6, v6);
                        v67 = v_shuffle32x4(v66, 0, 0, 1, 2, 7);
                        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                        if (!(!(v64 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)))))) {
                            a1->f0x438_32 = v7;
                        } else {
                            if (v64 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)))) {
                                v69 = v_shuffle64x2(v6, v6, 1, 2);
                                v70 = v69 ^ u128(0x8000000080000000, 0x8000000080000000);
                                v71 = f32_max_x86(as_f32((uint32_t)v70), as_f32((uint32_t)v69));
                                v6 = insert128(v70, as_u32(v71), 0, 32);
                                if (2.5f > v71) {
                                    a1->f0x438_32 = v7;
                                }
                            }
                        }
                    }
                }
                if (v7 != a1->f0x43c_32) {
                    v72 = (struct s_144b2b380_39 *)VCALL(v62, 13)(v62, &local_2a8, local_2c8,   &v6);
                    if ((uint8_t)(uint64_t)v72 != 0) {
                        v73 = v_fsub32x4(*(uint128_t *)local_2c8, local_2a8);
                        v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                        v6 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                        if (v64 > as_f32((uint32_t)v6)) {
                            a1->f0x440_32 = v7;
                        }
                    }
                }
            }
            if (((a1->f0x434_32 != -1) & (a1->f0x43c_32 != -1)) != 0) break;
        continue_b60:
            v7 = v7 + 1;
        } while (v7 != v5);
    }
    v76 = ((char *)((void *)a1)) + 1060;
    *(uint128_u *)v76 = v_eq32x4(v6, v6);
    if (a1->f0x480_16 == 0) {
        return;
    }
    *(ptr_u *)&local_2c8[24] = v76;
    v77 = 0;
    v78 = 0xffffffff;
    v79 = 0xffffffff;
    for (;;) {
        v80 = (void *)sub_1415a98f0(*(uint32_u *)(a1->f0x478_64 + (v77 << 2)));
        if (v80 == NULL) goto continue_b76;
        VCALL(v80, 17)(v80, local_2c8);
        local_118 = local_298;
        v81 = ((uint8_t (*)(FD_ANYARGS))VCALL(v80, 22))(v80, &local_118)   != 0 ? (uint32_t)v77 : v78;
        local_128 = local_2a8;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v80, 22))(v80, &local_128)   != 0) {
            v82 = v77;
        } else {
            v82 = v79;
        }
        if (v77 != v81) {
            v83 = *(uint128_t *)local_2c8;
            local_138 = v_shuffle32x4(v83, v_fadd32x4(v83, u128(0x4040000040400000, 0x4040000040400000)), 4, 5, 2, 3);
            VCALL(v80, 18)(v80, &local_138);
            local_148 = local_298;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v80, 22))(v80, &local_148)   != 0) {
                a1->f0x42c_32 = v77;
            }
        }
        v79 = v82;
        if (v77 != v79) {
            v84 = *(uint128_t *)local_2c8;
            local_158 = v_shuffle32x4(v84, v_fadd32x4(v84, u128(0x4040000040400000, 0x4040000040400000)), 4, 5, 2, 3);
            VCALL(v80, 18)(v80, &local_158);
            local_168 = local_2a8;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v80, 22))(v80, &local_168)   != 0) {
                a1->f0x430_32 = v77;
            }
        }
        local_178 = *(uint128_t *)local_2c8;
        VCALL(v80, 18)(v80, &local_178);
        if (v81 != -1) {
            if (__builtin_expect(!!(v82 == -1), 0)) {
                v78 = v81;
                goto continue_b76;
            }
            v78 = v81;
            a1->f0x428_32 = v82;
            break;
        }
        v78 = v81;
    continue_b76:
        v77 = v77 + 1;
        if (v77 >= a1->f0x480_16) {
            if ((uint32_t)v79 == -1) break;
            v85 = v79;
            a1->f0x428_32 = v85;
            break;
        }
    }
    if (v78 != -1) {
        *(uint32_u *)*(uint64_u *)&local_2c8[24] = v78;
    }
    return;
}

void sub_144b2bd40(struct class_1466d7400 *a1)
{
    void *v1, *v18, *v27;
    uint128_t v2, v19, v20, v21, v22, v23;
    uint16_t v3, v4, v5, v24;
    uint32_t v6, v11, v14, v26;
    uint64_t v7, v8, v9, v10, v17, v25;
    struct s_144b2bd40_32 *v12;
    struct s_144b2bd40_33 *v13;
    uint8_t v15, v16;
    uint8_t local_118[48];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)a1->f0x10_64;
    v2 = *(uint128_t *)(((char *)(v1)) + 112);
    *(ptr_u *)&local_118[16] = v1;
    local_78 = v2;
    sub_144dc3790(&local_78, local_118);
    a1->f0x470_32 = 0xffffffff;
    v4 = a1->f0x4d0_16;
    v3 = a1->f0x490_16;
    v5 = a1->f0x4c0_16;
    if (((uint16_t)(v3 | (uint32_t)v5) | v4) != 0) {
        v6 = v4 + (uint32_t)v5;
        if (v6 != 0) {
            *(uint64_u *)&local_118[24] = v6;
            *(uint64_u *)&local_118[32] = v5;
            *(uint64_u *)&local_118[40] = -(uint64_t)v5;
            v7 = 0;
            v8 = 0;
            v9 = v5;
            v10 = v6;
            for (;;) {
                v11 = *(uint32_u *)(v7 < v9 ? a1->f0x4b8_64 + v8 : ((uint64_t)((uint32_t)*(uint64_u *)&local_118[40] + (uint32_t)v7) << 2) + a1->f0x4c8_64);
                v12 = (struct s_144b2bd40_32 *)sub_144f1f810(v11);
                if (v12 == NULL) goto continue_b23;
                if (v7 >= v9) {
                    v13 = (struct s_144b2bd40_33 *)sub_144f93d60(v12->f0x24_32, ((void *)(v12->f0x28_64)), 82);
                    if (v13 == NULL) goto continue_b23;
                    v14 = v13->f0x8_32;
                    if (((uint8_t)v14 & 8) == 0) {
                        v15 = v14;
                    } else {
                        a1->f0x470_32 = v11;
                        v15 = v13->f0x8_32;
                    }
                    if ((v15 & 1) != 0) {
                        v16 = (uint8_t)sub_144b17620(a1);
                    } else {
                        v16 = 0;
                    }
                    v17 = a1->f0x530_64;
                    if ((!((v17 >> 38) & 1) | ((v15 & 2) == 0)) == 0) {
                        v16 = v16 | ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_118[16] + 32) + 612)) ^ 1);
                    }
                    v9 = *(uint64_u *)&local_118[32];
                    v10 = *(uint64_u *)&local_118[24];
                    if (((v15 >> 2) & (uint8_t)((uint32_t)(v17 >> 39) & 1)) == 0 && v16 == 0) goto continue_b23;
                }
                local_e8 = *(uint128_t *)local_118;
                v18 = (void *)v12->f0x18_64;
                if (v18 == NULL) goto continue_b23;
                v19 = *(uint128_t *)(((char *)((void *)v12)) + 144);
                v20 = local_e8;
                local_b8 = *(uint128_t *)(((char *)((void *)v12)) + 160);
                local_a8 = v19;
                local_c8 = v20;
                local_d8 = v20;
                if ((uint8_t)sub_144ea88c0(&local_a8, &local_b8, &local_c8, &local_d8) != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 8))(v18, &local_e8, &local_c8, &local_d8)   != 0) break;
                    v18 = (void *)v12->f0x18_64;
                    if (v18 == NULL) goto continue_b23;
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 13))(v18, local_118, &local_88)   == 0) goto continue_b23;
                v21 = v_fsub32x4(local_88, *(uint128_u *)local_118);
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) break;
            continue_b23:
                v7 = v7 + 1;
                if (v10 == v7) {
                    v24 = a1->f0x490_16;
                    goto L_b25;
                }
                v8 = v8 + 4;
            }
            a1->f0x4f4_32 = v11;
            return;
        }
        v24 = v3;
    L_b25:
        if (v24 == 0) {
            return;
        }
        v25 = 0;
        do {
            v26 = *(uint32_u *)(a1->f0x488_64 + (v25 << 2));
            v27 = (void *)sub_1415a98f0(v26);
            if (v27 == NULL) goto continue_b29;
            local_98 = *(uint128_t *)local_118;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 22))(v27, &local_98)   != 0) {
                a1->f0x4f8_32 = v26;
                return;
            }
        continue_b29:
            v25 = v25 + 1;
        } while (v25 < a1->f0x490_16);
    } else {
        a1->f0x4f4_64 = 0xffffffffffffffff;
    }
    return;
}

void sub_144b2c070(struct class_1466d7400 *a1)
{
    struct s_144b2c070_32 *v1;
    uint32_t v2, v3, v4;
    struct s_144b2c070_33 *v5;
    void *v6, *v10;
    uint128_t v7, v8;
    struct s_144b2c070_34 *v9;
    struct s_144b2c070_35 *v11;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_58 = *(uint128_t *)(v1->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v1->f0x8_32 + 112);
    sub_144dc3790(&local_58, &local_b8);
    v3 = a1->f0x4f8_32;
    v2 = a1->f0x4f4_32;
    if (__builtin_expect(!!((v2 & v3) != -1), 1)) {
        if (v2 == -1) {
            v4 = v3;
        } else {
            v5 = (struct s_144b2c070_33 *)sub_144f1f810(v2);
            if (v5 == NULL) {
                v4 = v3;
            } else {
                local_a8 = local_b8;
                v6 = (void *)v5->f0x18_64;
                if (v6 == NULL) {
                    a1->f0x4f0_8 = 1;
                    return;
                }
                v7 = *(uint128_t *)(((char *)((void *)v5)) + 144);
                v8 = local_a8;
                local_78 = *(uint128_t *)(((char *)((void *)v5)) + 160);
                local_88 = v8;
                local_68 = v7;
                local_98 = v8;
                if ((uint8_t)sub_144ea88c0(&local_68, &local_78, &local_88, &local_98) == 0) {
                    a1->f0x4f0_8 = 1;
                    return;
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 8))(v6, &local_a8, &local_88, &local_98)   == 0) {
                    a1->f0x4f0_8 = 1;
                    return;
                }
                v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                sub_1406d8a30(&local_28, *(uint32_u *)(v9->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v9->f0x8_32 + 156));
                *(uint128_t *)(((char *)((void *)a1)) + 1248) = v_fsub32x4(local_b8, local_28);
                v4 = a1->f0x4f8_32;
            }
        }
        if (__builtin_expect(!!(v4 != -1), 1)) {
            v10 = (void *)sub_1415a98f0(v4);
            if (v10 != NULL) {
                local_38 = local_b8;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 22))(v10, &local_38)   == 0) {
                    a1->f0x4f0_8 = 1;
                    return;
                }
                v11 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                sub_1406d8a30(&local_48, *(uint32_u *)(v11->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v11->f0x8_32 + 156));
                *(uint128_t *)(((char *)((void *)a1)) + 1248) = v_fsub32x4(local_b8, local_48);
            }
        }
    } else {
        *(uint128_t *)(((char *)((void *)a1)) + 1248) = 0;
    }
    a1->f0x4f0_8 = 0;
    return;
}

void sub_144b2c240(struct class_1466d7400 *a1)
{
    struct s_144b2c240_33 *v1;
    struct s_14529f360_0 *v2;
    struct s_14047f650_0 *v3;
    struct s_144b2c240_34 *v4;
    void *v5, *v59;
    uint64_t v6, v12, v14, v15, v24, v32, v38, v46, v52, v71;
    uint32_t v7, v11, v33, v34, v44, v45, v51, v54, v55, v57, v58, v60, v64, v65, v66, v67, v68, v69;
    uint8_t v8, v13, v16, v17, v31, v37, v61;
    bool v9, v21, v43, v53, v56;
    struct s_144b2c240_51 *v10;
    struct s_144b2c240_37 *v18;
    struct s_144b2c240_38 *v19;
    uint128_t v20, v25, v27, v28, v29, v40, v42, v48, v49, v50, v63;
    int32_t v22, v30;
    struct s_144b2c240_39 *v23;
    struct s_144b2c240_40 *v26;
    float v35, v36;
    struct s_144b2c240_45 *v39;
    struct s_144b2c240_46 *v41;
    struct s_144b2c240_47 *v47;
    struct s_144b2c240_48 *v62;
    struct s_144b2c240_49 *v70;
    uint8_t local_c9;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_144b2c240_33 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14047f650_0 *)sub_145418c10(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1976)));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144b2c240_34 *)sub_14047f650(v3, 0xffffffff);
    if (v4 == NULL) {
        return;
    }
    sub_144b30850(a1, ((struct s_144b30850_1 *)(v4)));
    sub_144b30c00(a1, ((struct s_144b30c00_1 *)(v4)));
    v5 = ((char *)((void *)a1)) + 1888;
    v4->f0x536_8 = *(uint8_t *)(((char *)(sub_140f1b110(((struct s_140f1b110_0 *)(v5))))) + 48) & 1;
    memcpy(((char *)((void *)v4)) + 1360, sub_144b196a0(a1), 140);
    if ((a1->f0x532_8 & 0x40) != 0) {
        v4->f0x5c3_8 = 1;
        v4->f0x58c_32 = 0x3f733333;
    }
    if ((uint8_t)sub_14188e950(v1) != 0) {
        v4->f0x5c3_8 = 0;
        v4->f0x58c_32 = 0;
    }
    v6 = sub_142d6e690(((struct s_140f1b110_0 *)(v5)));
    v7 = a1->f0x764_32;
    v8 = v7 != 4;
    local_c9 = v7 != 9;
    v9 = (uint32_t)v6 == 2;
    if (v9) {
        v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
        v11 = v1->f0x9c_32;
        v12 = sub_14589a4e0(v11, ((void *)((a1->f0x510_32 & 0x1ffff) * v10->f0x8_32 + v10->f0x0_64)));
        v13 = 1;
        if ((uint8_t)v12 != 0) {
            v14 = v11;
            goto L_b11;
        }
    }
    if ((a1->f0x532_8 & 0x20) == 0) {
        v13 = 0;
        goto L_b12;
    }
    v14 = v1->f0x9c_32;
    v13 = 0;
L_b11:
    v15 = sub_144fa1860(v14) + 3679;
    *(uint8_t *)v15 = *(uint8_t *)v15 | 0x40;
L_b12:
    v16 = (uint32_t)v6 != 2;
    v4->f0x537_8 = v16;
    v4->f0x529_8 = v16;
    v4->f0x528_8 = (v9 & v13) ^ 1;
    v17 = 1;
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x2c0000 && (a1->f0x531_8 & 2) == 0) {
        v17 = v4->f0x5c5_8;
    }
    v4->f0x52f_8 = v17;
    v4->f0x53f_8 = v16;
    v4->f0x5e0_8 = (uint32_t)sub_142d6e690(((struct s_140f1b110_0 *)(v5))) == 1;
    v4->f0x5e1_8 = v9;
    v4->f0x54c_8 = (a1->f0x480_16 != 0) | a1->f0x46f_8;
    v4->f0x54a_8 = 1;
    v4->f0x54d_8 = 1;
    if ((a1->f0xd0_32 & 0xfe000000) == 0x4000000) {
        v18 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v19 = (struct s_144b2c240_38 *)sub_144d9f7c0(*(uint32_u *)(v18->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v18->f0x8_32 + 156));
        if (v19 != NULL && v19->f0x1630_f32 > a1->f0xd4_f32) {
            v4->f0x54d_8 = 0;
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)(v1, 0,   &v20);
    v21 = !(as_f32((uint32_t)v20) > 1.501f);
    if (!v21) {
        v22 = v4->f0x59c_32;
        v4->f0x59c_32 = v22 < 100 ? v22 : 100;
    }
    v23 = (struct s_144b2c240_39 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v23 == NULL) {
        v24 = __clobbered_rdx;
    } else {
        if ((uint8_t)sub_144f14c70(v23->f0x14_32, 1) != 0) {
            v24 = 1;
            goto L_b30;
        }
        v24 = 1;
    }
    if (v21) {
        if (a1->f0x420_8 != 1 || a1->f0x421_8 == 0) {
            if (a1->f0x174_8 != 1) goto L_b30;
            v25 = *(uint128_t *)(((char *)((void *)a1)) + 1600);
            if (!(0.2f > f32_max_x86(as_f32((uint32_t)(v25 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v25)))) goto L_b30;
        }
        local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_88, local_c8);
        v26 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        local_98 = *(uint128_t *)(v26->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v26->f0x8_32 + 112);
        sub_144dc3790(&local_98, &local_68);
        v27 = v_fsub32x4(*(uint128_t *)local_c8, local_68);
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        if (1.44f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))) {
            v24 = (uint64_t)&local_68;
            v4->f0x5ce_8 = 1;
        } else {
            v24 = (uint64_t)&local_68;
        }
    } else {
        v4->f0x5ce_8 = 1;
    }
L_b30:
    if (a1->f0x850_32 != 0 && (a1->f0x532_8 & 0x20) != 0) {
        if (a1->f0xd8_f32 > 1.0f) {
            v4->f0x5ce_8 = 1;
        }
    }
    if (v4->f0x5d8_32 - 1 >= 2) {
        if ((a1->f0x420_8 != 1 || a1->f0x421_8 == 0) && a1->f0x174_8 != 1) {
            if (!v21) {
                v4->f0x5d8_32 = 5;
            }
        } else {
            v4->f0x5d8_32 = 8;
            v30 = v4->f0x59c_32;
            v4->f0x59c_32 = v30 < 250 ? v30 : 250;
        }
    }
    v4->f0x527_8 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v24 = __clobbered_rdx;
    }
    v4->f0x510_32 = (uint32_t)sub_144b30d60(a1, (v24 & 0xffffffffffffff00) | 1, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
    if ((uint8_t)sub_144b17620(a1) == 0) {
        v31 = 0;
    } else {
        v32 = sub_144dc06c0(a1->f0xa10_32);
        v31 = (uint32_t)v32 > 3000;
    }
    v4->f0x54b_8 = v31;
    v33 = a1->f0x42c_32;
    if (v33 == -1 || (a1->f0x428_32 != v33 && a1->f0x430_32 != v33)) {
        v34 = a1->f0x438_32;
        if (v34 == -1 || (a1->f0x43c_32 != v34 && a1->f0x440_32 != v34)) {
            v4->f0x5f8_8 = 0;
            goto L_b54;
        }
    }
    v35 = *(float_u *)(((char *)(sub_144d9f7c0(v1->f0x9c_32))) + 5280);
    v36 = f32_fma(v35, -0.5f, 0.1f) + v35;
    *(float_u *)local_c8 = v36;
    *(uint64_u *)&local_c8[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_c8)), insert128(0xbf000000, as_u32(v36), 0, 32));
    v4->f0x5f8_8 = 1;
    v4->f0x5e8_32 = *(uint32_u *)local_c8;
    v4->f0x5ec_32 = 0x3f000000;
    v4->f0x5f0_64 = *(uint64_u *)&local_c8[8];
L_b54:
    v4->f0x549_8 = (uint8_t)sub_144b31810(a1->f0x530_64, v1);
    v37 = a1->f0x850_32 != 0;
    v4->f0x53a_8 = v37;
    v4->f0x2fd_8 = v37;
    v4->f0x2fc_8 = 1;
    sub_144b27c70(a1, ((struct s_144b27c70_1 *)(v4)));
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0 || (a1->f0xd0_32 & 0x1fc0000) != 0xc0000) {
        v38 = 0;
    } else {
        v39 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)((a1->f0x510_32 & 0x1ffff) * v39->f0x8_32 + v39->f0x0_64, 0,   &v40);
        v38 = (uint32_t)(1.501f > as_f32((uint32_t)v40)) << 13;
    }
    v4->f0x3d0_64 = (v4->f0x3d0_64 & 0xfeffffffffffdfff) | v38;
    v41 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_a8 = *(uint128_t *)(v41->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v41->f0x8_32 + 112);
    sub_144dc3790(&local_a8, local_c8);
    local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_b8, &local_78);
    v42 = v_fsub32x4(*(uint128_t *)local_c8, local_78);
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
        v43 = (uint8_t)sub_144b2e860(a1, v1, 0) == 0;
        v44 = 0x1258a1c2;
        v45 = 0x4966e23;
        v46 = v43 ? v44 : v45;
    } else {
        v47 = (struct s_144b2c240_47 *)sub_1450b03f0(v1->f0x9c_32);
        if (__builtin_expect(!!(v47 == NULL), 0)) {
            if ((uint8_t)sub_144b2ec10(a1) != 0) {
                v46 = 0x95d001a3;
            } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144b31820)(a1, 163)   != 0) {
                v46 = 0x95d001a3;
            } else if ((uint8_t)sub_144b2e860(a1, v1, 0) != 0) {
                v46 = 0x4966e23;
            } else if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144b318f0)(a1, 35)   != 0) {
                v46 = 0x8d921cde;
            } else if ((uint8_t)sub_144b19d70(a1->f0x530_64, v1, 0) != 0) {
                v46 = 0xa148b688;
            } else {
                v48 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
                    v51 = v1->f0xa0_32;
                    v52 = ((int32_t (*)(FD_ANYARGS))sub_144d9d7a0)((uint16_t)v51, v51 >> 16, 0);
                    if (9.0f > as_f32((uint32_t)v50)) {
                        if ((uint8_t)v52 != 0) {
                            v46 = 0xcd5ae40c;
                            goto L_b64;
                        }
                    }
                }
                if ((uint8_t)sub_144b17620(a1) != 0) {
                    v46 = 0x2479f8d3;
                } else {
                    v46 = as_f32((uint32_t)v50) > 225.0f ? (uint32_t)0xede9eb5f : 0x2c04befe;
                }
            }
        } else if ((uint8_t)(v47->f0xfa_8 - 9) > 2) {
            if (__builtin_expect(!!((uint8_t)sub_140512e20(*(uint32_u *)(v47->f0x20_64 + 92)) != 0), 0)) {
                v46 = 0xd0152ae0;
            } else {
                v53 = (uint8_t)((int32_t (*)(FD_ANYARGS))sub_140077e40)(v47, 224)   == 0;
                v54 = 0x5f374cc0;
                v55 = 0xa40788f0;
                v46 = v53 ? v54 : v55;
            }
        } else {
            v56 = (uint8_t)sub_144b2e860(a1, v1, 1) == 0;
            v57 = 0xd1c6ecbb;
            v58 = 0x237ff0f7;
            v46 = v56 ? v57 : v58;
        }
    }
L_b64:
    sub_1405c23b0(v4, v46);
    if ((uint8_t)sub_144b246b0(v1) != 0) {
        v59 = ((char *)((void *)v4)) + 112;
        sub_1405c26a0(((struct s_1401bd0b0_0 *)(v59)), ((char *)((void *)v4)) + 124, 0.45f);
        sub_140402630(((struct s_1401bd0b0_0 *)(v59)), 3, 0);
        sub_140402630(((struct s_1401bd0b0_0 *)(v59)), 52, 0);
    }
    v60 = a1->f0x6bc_32;
    if (v60 != 3 && v60 != 5) {
        if ((uint8_t)sub_144b15210(v1) == 0) {
            sub_140402630(((struct s_1401bd0b0_0 *)(((char *)((void *)v4)) + 112)), 25, 1);
        }
    }
    v61 = v8 & local_c9;
    v4->f0x5dc_32 = (uint32_t)sub_142d6f0b0(((struct s_140f1b110_0 *)(v5)));
    v62 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)((a1->f0x510_32 & 0x1ffff) * v62->f0x8_32 + v62->f0x0_64, 0,   &v63);
    if (!(as_f32((uint32_t)v63) > 1.501f)) {
        v64 = v4->f0x5dc_32;
        if (v64 != 2) {
            if (v64 != 3) goto L_b82;
            if (a1->f0x174_8 != 0) {
                v65 = 1;
                v4->f0x5dc_32 = v65;
                goto L_b82;
            }
            if (a1->f0x420_8 != 1 || a1->f0x421_8 == 0) goto L_b82;
            v66 = 1;
            v4->f0x5dc_32 = v66;
            goto L_b82;
        }
    } else {
        v4->f0x5dc_32 = 2;
    }
    if (a1->f0x7b3_8 != 0) {
        v67 = ((uint64_t)(as_f32((uint32_t)v63) > 1.501f) << 1) + 1;
        v4->f0x5dc_32 = v67;
    } else if (a1->f0x174_8 == 0) {
        if (a1->f0x420_8 == 1) {
            if (a1->f0x421_8 == 1) {
                v68 = ((uint64_t)(as_f32((uint32_t)v63) > 1.501f) << 1) + 1;
                v4->f0x5dc_32 = v68;
            }
        }
    } else {
        v69 = ((uint64_t)(as_f32((uint32_t)v63) > 1.501f) << 1) + 1;
        v4->f0x5dc_32 = v69;
    }
L_b82:
    v4->f0x53c_8 = (uint8_t)sub_144b31980(a1);
    v4->f0x53d_8 = a1->f0x850_32 != 0;
    if ((v9 | v61) == 0) {
        v70 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v71 = sub_144e238f0(*(uint32_u *)(v70->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v70->f0x8_32 + 156));
    } else {
        v71 = 0;
    }
    v4->f0x547_8 = v71;
    return;
}

int32_t sub_144b2cc10(struct class_1466d7400 *a1)
{
    uint64_t rsi;
    struct s_144b2cc10_33 *v1;
    uint128_t v2, v3, v4, v5, v6, v9, v11, v12, v14, v25, v26, v27, v33, v34, v35;
    float v7, v8, v10, v13;
    struct s_144b2cc10_32 *v15, *v18;
    uint32_t v16, v19, v23, v30;
    uint8_t v17;
    struct s_144b2cc10_34 *v20;
    struct s_144b2cc10_35 *v21;
    struct s_144b2cc10_36 *v22;
    struct s_144b2cc10_37 *v24;
    struct s_144b2cc10_41 *v28;
    struct s_144b2cc10_38 *v29;
    uint64_t v31;
    struct s_144b2cc10_39 *v32;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (__builtin_expect(!!((a1->f0x530_8 & 2) == 0), 1)) {
        local_b8 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_b8, &local_d8);
        v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        local_c8 = *(uint128_t *)(v1->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v1->f0x8_32 + 112);
        sub_144dc3790(&local_c8, &local_e8);
        v2 = local_e8;
        v3 = local_d8;
        v4 = v_fsub32x4(v3, v2);
        if (a1->f0x570_8 == 1) {
            v5 = v_fsub32x4(v2, v3);
            v6 = atan2f(v4, v_shuffle32x4(v5, v5, 1, 1, 3, 3));
            v7 = as_f32((uint32_t)v6) - a1->f0x554_f32;
            v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v9 = fmodf(v8 + v7, 6.2831855f);
            v10 = as_f32((uint32_t)v9) - v8;
            v11 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32));
            if (*(float_u *)&g_14a94f8e0 >= f32_max_x86(as_f32((uint32_t)(v11 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v11))) {
                return 0;
            }
        }
        v12 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v13 = *(float_u *)&g_14a94f8e4;
        v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        return ((uint64_t)&local_d8 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) >= v13 * v13);
    }
    v15 = (struct s_144b2cc10_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144b30530(a1, v15) != 0) {
        v16 = (rsi & 0xffffffffffffff00) | 1;
        if (a1->f0xa40_32 != 0) {
            return v16;
        }
        a1->f0xa40_32 = *(uint32_u *)&g_14abbef40;
        return v16;
    }
    v17 = a1->f0x4f0_8;
    v16 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((v17 == 1 && a1->f0x4f4_32 != -1) || (v17 != 0 && a1->f0x4f8_32 != -1)), 0)) {
        return v16;
    }
    if ((uint8_t)sub_144b247f0(a1) != 0) {
        v18 = (struct s_144b2cc10_32 *)a1->f0x10_64;
        v19 = v18->f0x9c_32;
        v20 = (struct s_144b2cc10_34 *)sub_144dd7540(v19);
        if (v20 == NULL) {
            return v16;
        }
        v21 = (struct s_144b2cc10_35 *)v20->f0x898_64;
        if (((v21 == NULL) | ((v20->f0x10_8 & 0x20) == 0)) != 0) {
            return v16;
        }
        if (sub_144eb3750(v21->f0x9c_32) == (uint64_t)v18) {
            if ((uint8_t)sub_1453c37c0(v19) != 0) {
                return v16;
            }
        }
    }
    if ((uint8_t)sub_144b30790(a1) != 0) {
        if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) == 0x80000), 1)) {
            return v16;
        }
        local_78 = *(uint128_t *)(((char *)((void *)v15)) + 112);
        sub_144dc3790(&local_78, &local_d8);
        v22 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v23 = a1->f0x510_32 & 0x1ffff;
        local_88 = *(uint128_t *)(v22->f0x0_64 + v22->f0x8_32 * v23 + 112);
        sub_144dc3790(&local_88, &local_e8);
        v24 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v25 = v_fsub32x4(local_d8, local_e8);
        v26 = v_fmul32x4(v25, v25);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        if ((uint8_t)sub_14522e150(*(uint32_u *)(v24->f0x0_64 + v23 * v24->f0x8_32 + 156)) == 0) {
            if (!(as_f32((uint32_t)v27) > 49.0f)) {
                return v16;
            }
            v28 = (struct s_144b2cc10_41 *)sub_145238d70(v15->f0x9c_32);
            if (v28->f0x58_32 != -1 && v28->f0x5c_32 != 0xffff && (int8_t)v28->f0x74_8 <= -1) {
                return v16;
            }
        } else if (225.0f > as_f32((uint32_t)v27)) {
            return v16;
        }
    }
    v29 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v30 = a1->f0x510_32 & 0x1ffff;
    v31 = sub_144fa1860(*(uint32_u *)(v29->f0x0_64 + v29->f0x8_32 * v30 + 156));
    if (v31 == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144b17620(a1) == 0 && (*(uint8_t *)(v31 + 3675) & 0x40) != 0), 0)) {
        return v16;
    }
    local_98 = *(uint128_t *)(((char *)((void *)v15)) + 112);
    sub_144dc3790(&local_98, &local_d8);
    v32 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_a8 = *(uint128_t *)(v32->f0x0_64 + v30 * v32->f0x8_32 + 112);
    sub_144dc3790(&local_a8, &local_e8);
    v33 = v_fsub32x4(local_d8, local_e8);
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    if (10.5625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)))) {
        if (__builtin_expect(!!((*(uint8_t *)(sub_144fa1860(v15->f0x9c_32) + 3648) & 0x20) == 0 && (*(uint8_t *)(v31 + 3648) & 0x20) != 0), 0)) {
            return v16;
        }
    }
    return 0;
}

int8_t sub_144b2d040(struct class_1466d7400 *a1)
{
    uint32_t v1, v3;
    struct s_144b2d040_32 *v2;
    struct s_144b2d040_33 *v4, *v5;

    if ((a1->f0x530_8 & 2) == 0) {
        return 0;
    }
    v1 = a1->f0x434_32;
    if (v1 == -1) {
        return 0;
    }
    if (a1->f0x46c_8 != 1 || a1->f0x43c_32 != v1) {
        return 0;
    }
    v2 = (struct s_144b2d040_32 *)a1->f0x10_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_144b2d040_33 *)sub_144dd7540(v3);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = (struct s_144b2d040_33 *)v4->f0x898_64;
        if (((v5 == NULL) | ((v4->f0x10_8 & 0x20) == 0)) == 0) {
            if (sub_144eb3750(v5->f0x9c_32) != (uint64_t)v2) {
                return 0;
            }
            v4 = (struct s_144b2d040_33 *)sub_1453c37c0(v3);
            if ((uint8_t)(uint64_t)v4 == 0) {
                return 0;
            }
        } else {
            v4 = v5;
        }
    }
    return 1;
}

int8_t sub_144b2d0d0(void *a1, uint32_t a2)
{
    struct s_144b2d0d0_32 *v1;
    uint128_t v2, v3, v5;
    float v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_48 = *(uint128_t *)(v1->f0x0_64 + (a2 & 0x1ffff) * v1->f0x8_32 + 112);
    sub_144dc3790(&local_48, &local_28);
    local_58 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_58, &local_38);
    v2 = v_fsub32x4(local_38, local_28);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = *(float_u *)&g_14a94f8c8;
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > v4 * v4;
}

void sub_144b2d160(struct class_1466d7400 *a1, void *a2, uint128_t a3)
{
    uint64_t rbp;
    uint128_t xmm0;
    struct s_144b2d160_32 *v1, *v28;
    int32_t v2, v8, v18, v19, v20, v22, v35, v66, v213, v216, v217;
    struct s_144b2d160_33 *v3;
    uint128_t v4, v7, v11, v39, v40, v41, v42, v50, v51, v52, v53, v54, v55, v56, v57, v58, v60, v61,
        v62, v63, v64, v65, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v100, v101, v102,
        v103, v104, v105, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v168, v169, v177, v178, v179, v180, v181,
        v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v195, v196, v197, v198, v199,
        v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v219, v220, v221,
        v222, v223, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237;
    struct s_144b2d160_34 *v5;
    uint64_t v6, v9, v17, v21, v24, v29, v46, v49, v170, v218;
    struct s_144e40a00_0 *v10;
    float v12, v43, v166, v175, v176, v182, v224;
    bool v13, v173;
    uint8_t v14, v15, v26, v27, v33, v34, v37, v45, v47, v48, v84, v171, v172, v174, v194;
    struct s_144b2d160_35 *v16;
    struct s_144b2d160_36 *v23;
    struct s_144b2d160_37 *v25;
    struct s_144b2d160_38 *v30;
    struct s_144b2d160_39 *v31;
    struct s_144b2d160_40 *v32;
    struct s_144b2d160_41 *v36;
    struct s_144e40a00_0 *v38;
    struct s_144b2d160_42 *v44;
    void *v59, *v132, *v133, *v134, *v167;
    struct s_144b2d160_43 *v99;
    struct s_144b2d160_44 *v106;
    struct s_144b2d160_45 *v107;
    struct s_144b2d160_47 *v135;
    struct s_144efd1d0_0 *v214;
    struct s_144b2d160_46 *v215;
    uint64_t local_280;
    uint8_t local_278[16];
    uint8_t local_25c[20];
    uint8_t local_240[40];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    if ((a1->f0x530_8 & 4) != 0) {
        *(uint128_t *)a2 = v_shuffle32x4(xmm0, (uint128_t)*(uint32_u *)&g_14a94f8cc, -1, 4, -1, -1);
    } else {
        local_280 = (uint64_t)a2;
        v1 = (struct s_144b2d160_32 *)sub_144b27760(a1, local_25c);
        v2 = *(uint32_u *)local_25c;
        if (v2 - 3 > 1) {
            v3 = (struct s_144b2d160_33 *)sub_144e63d10(v1->f0x9c_32);
            if (__builtin_expect(!!(v3 == NULL), 0)) {
                v4 = 0;
            } else {
                v5 = (struct s_144b2d160_34 *)v3->f0x860_64;
                if (v5 == NULL) {
                    sub_144e40a00(v3, local_278);
                    v4 = v_fsub32x4(*(uint128_t *)local_278, *(uint128_u *)(((char *)((void *)v3)) + 2096));
                } else if ((v5->f0x1d_8 & 2) == 0) {
                    sub_144e40a00(v3, local_278);
                    v4 = v_fsub32x4(*(uint128_t *)local_278, *(uint128_u *)(((char *)((void *)v3)) + 2096));
                } else {
                    v6 = v3->f0x688_64;
                    *(uint64_u *)local_240 = 0xffffffff00000000;
                    *(uint64_u *)local_278 = v6;
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v7);
                    v8 = (uint32_t)(uint16_t)v7 | 0x10000;
                    if (__builtin_expect(!!((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v3))->vf47(local_278, local_240, v8) == 0), 0)) {
                        rbp = v8;
                        sub_144e40a00(v3, local_278);
                        v4 = v_fsub32x4(*(uint128_t *)local_278, *(uint128_u *)(((char *)((void *)v3)) + 2096));
                    } else {
                        sub_144e40a00(v3, local_278);
                        local_158 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                        sub_144dc3790(&local_158, &local_218);
                        v9 = *(uint64_u *)local_240;
                        local_168 = local_218;
                        sub_14551dd20(v9, &local_208, &local_168, v8);
                        v4 = v_fsub32x4(*(uint128_t *)local_278, local_208);
                        rbp = v8;
                    }
                }
            }
        } else {
            v10 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
            if (v10 == NULL) {
                v4 = 0;
            } else {
                sub_144e40a00(v10, local_278);
                v4 = *(uint128_t *)local_278;
            }
        }
        v11 = v_fmul32x4(v4, v4);
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v13 = !(v12 > 0.1f);
        v14 = v13;
        if (!(v2 == 5 || v2 == 0)) {
            v15 = 0;
        } else {
            v15 = (uint32_t)sub_142d6e690(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 1888))) == 2;
        }
        v16 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v17 = sub_144e238f0(*(uint32_u *)(v16->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v16->f0x8_32 + 156));
        if (v2 > 5) {
            v18 = 0;
            v19 = 0;
        } else if (((uint32_t)37 >> (v2 & 0x1f)) & 1) {
            v20 = v1->f0x9c_32;
            v21 = sub_144e6ea40(v20);
            if (v21 == 0) {
                v22 = v20;
                v19 = 0;
            } else {
                v19 = (uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v21))))), 0x6e2a4a53) == 4096;
                v22 = v1->f0x9c_32;
            }
            v23 = (struct s_144b2d160_36 *)sub_144d9f7c0(v22);
            if (v23 == NULL) {
                v18 = 0;
                v14 = 0;
            } else if (!(0.2704f > v12) || ((uint32_t)a1->f0x530_64 & 0x200000) == 0) {
                if (v15 == 0) {
                    if ((uint8_t)v17 != 0) {
                        v24 = sub_14094e5d0(v23->f0x8_64);
                        if (__builtin_expect(!!((uint8_t)v24 != 0), 0)) {
                            v18 = ((uint64_t)(uint32_t)v24 & 0xffffffffffffff00) | 1;
                            v14 = 0;
                            goto L_b36;
                        }
                    }
                    v14 = 1;
                    if ((uint8_t)sub_144eea730(v23, 1, 0) != 0) {
                        v18 = 0;
                    } else {
                        v25 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        v14 = 0.35f > as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)v23)) + 5264)), ((struct s_1400016d0_33 *)((a1->f0x510_32 & 0x1ffff) * v25->f0x8_32 + v25->f0x0_64)), local_278, 2, 0));
                        v18 = 0;
                    }
                } else {
                    v14 = (uint8_t)sub_14047fab0(v23, 1);
                    v18 = 0;
                }
            } else {
                v18 = 0;
                v14 = 1;
            }
        } else {
            v18 = 0;
            v19 = 0;
        }
    L_b36:
        v26 = v1->f0x30_8;
        *(uint32_u *)&local_240[24] = v18;
        *(uint32_u *)&local_25c[4] = v19;
        if (v26 != 3) {
            v27 = (uint8_t)sub_145268800(0);
            v28 = NULL;
        } else {
            v27 = (uint8_t)sub_145268800(v1);
            v28 = v1;
        }
        v29 = sub_142cfbbb0(v28);
        v30 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v31 = (struct s_144b2d160_39 *)sub_144d9f7c0(*(uint32_u *)(v30->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v30->f0x8_32 + 156));
        if (__builtin_expect(!!(v31 == NULL), 1)) {
            v32 = NULL;
            v33 = 0;
        } else {
            v32 = (struct s_144b2d160_40 *)v31->f0x1db8_64;
            v34 = v15 & (uint8_t)v17 & (v32 != NULL);
            v15 = v34;
            if (v34 != 1) {
                v33 = 0;
            } else {
                v33 = v32->f0x201_8;
            }
        }
        *(ptr_u *)&local_240[8] = v32;
        v35 = a1->f0x6bc_32;
        if (!(v35 == 0)) {
            if (v35 != 5) {
                v37 = 0;
                goto L_b53;
            }
            v36 = (struct s_144b2d160_41 *)sub_144b19f40(((struct s_1400016d0_33 *)(a1->f0x10_64)), &local_208, &local_218, local_240);
            if (__builtin_expect(!!(v36->f0x30_8 != 2), 0)) {
                v37 = 0;
                goto L_b53;
            }
        } else {
            v36 = (struct s_144b2d160_41 *)sub_144efd1d0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
            if (v36 == NULL) {
                v37 = 0;
                goto L_b53;
            }
            if (v36->f0x30_8 != 2) {
                v37 = 0;
                goto L_b53;
            }
            v15 = 0;
        }
        v38 = (struct s_144e40a00_0 *)sub_1450bb780(v36->f0x9c_32);
        if (v38 == NULL) {
            v37 = 0;
        } else {
            sub_144e40a00(v38, local_278);
            v39 = *(uint128_t *)local_278;
            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = as_f32(rsqrtss((uint32_t)v42));
            v37 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v42)), 0, 32) & insert128(v42, as_u32(f32_fma(f32_fma(v43 * v43 * as_f32((uint32_t)v42), -0.5f, 0.5f), v43, v43) * as_f32((uint32_t)v42)), 0, 32))) > 0.5f;
        }
    L_b53:
        v44 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v45 = v27 | (uint8_t)v29;
        v46 = sub_143624580(*(uint32_u *)(v44->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v44->f0x8_32 + 156));
        v47 = a1->f0x174_8;
        v48 = v33 & (v47 ^ 1) & (a1->f0x16c_32 == 0);
        v49 = sub_144b19d20(a1->f0x510_32);
        if (__builtin_expect(!!(v37 == 0 && (uint8_t)v46 == 0 && (uint8_t)v49 == 0), 1)) {
            v50 = *(uint128_t *)(((char *)((void *)a1)) + 1600);
            if (((((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v50, 0)) & 7) == 0) | v48 | ~v14) & 1) == 0) {
                if (((v47 | v45) & 1) == 0 && (a1->f0x850_32 == 0 || a1->f0x874_8 == 0)) {
                    v51 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v53 = v_fadd32x4(v50, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v52, v52, 1, 3)), 0x4200000042000000, v_fneg32x4(v51)));
                    v54 = v_shuffle32x4(v_fmul32x4(v53, *(uint128_u *)(((char *)((void *)v1)) + 64)), 0, 0, 1, 2, 7);
                    v55 = v_shuffle32x4(v_fmul32x4(v53, *(uint128_u *)(((char *)((void *)v1)) + 80)), 0, 0, 1, 2, 7);
                    v56 = v_shuffle32x4(v_fmul32x4(v53, *(uint128_u *)(((char *)((void *)v1)) + 96)), 0, 0, 1, 2, 7);
                    v57 = v_fadd32x4(v_shuffle32x4(v56, v55, 0, 2, 4, 6), v_shuffle32x4(v56, v55, 1, 3, 5, 7));
                    v58 = v_fadd32x4(v_shuffle32x4(v54, v55, 0, 2, 4, 6), v_shuffle32x4(v54, v55, 1, 3, 5, 7));
                    *(uint128_t *)local_280 = v_fadd32x4(v_shuffle32x4(v58, v57, 0, 2, 4, 6), v_shuffle32x4(v58, v57, 1, 3, 5, 7));
                    return;
                }
            }
        }
        v59 = ((char *)((void *)v1)) + 80;
        v60 = *(uint128_t *)v59;
        v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v64 = rsqrtps(v63);
        v65 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v60);
        if (v14 == 0) {
            v66 = a1->f0x6bc_32;
            if (v66 - 3 < 2) {
                v4 = v65;
            } else if (((uint8_t)*(uint32_u *)&local_240[24] | *(uint8_t *)&local_25c[4] | v45) != 1) {
                if (v13) {
                    v4 = v65;
                } else if (v66 == 5 || v66 == 0) {
                    sub_1406d8a30(local_278, v1->f0x9c_32);
                    v4 = *(uint128_t *)local_278;
                }
            } else {
                v67 = sub_1416b47f0(v1->f0x9c_32);
                v68 = cosf(v67);
                v69 = as_u128(sinf(v67)) ^ u128(0x8000000080000000, 0x8000000080000000);
                v4 = v_shuffle32x4(v_shuffle32x4(v69, v68, 0, 4, -1, -1), v69, 0, 1, -1, 4);
            }
            v70 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            v71 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            local_178 = v70;
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = rsqrtps(v73);
            v75 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v4);
            v76 = v_shuffle32x4(v75, v75, 2, 0, 5, 7);
            v77 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
            v78 = v_fmuladd32x4(v77, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v76, 0x3f80000000000000));
            v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            v82 = rsqrtps(v81);
            v83 = v_fmul32x4(v78, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82));
            sub_144dc3790(&local_178, local_278);
            v84 = 0.2704f > v12;
            v85 = *(uint128_t *)local_278;
            v86 = v_fmuladd32x4(v_fneg32x4(v76), v_shuffle32x4(v83, v83, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v83, v83, 2, 0, 5, 7), v77));
        } else {
            v70 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            v87 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            local_188 = v70;
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v90 = rsqrtps(v89);
            v75 = v_fmul32x4(v65, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90));
            v91 = v_shuffle32x4(v75, v75, 2, 0, 5, 7);
            v92 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
            v93 = v_fmuladd32x4(v92, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v91, 0x3f80000000000000));
            v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
            v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
            v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
            v97 = rsqrtps(v96);
            v83 = v_fmul32x4(v93, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97));
            sub_144dc3790(&local_188, local_278);
            v84 = 1;
            v85 = *(uint128_t *)local_278;
            v86 = v_fmuladd32x4(v_fneg32x4(v91), v_shuffle32x4(v83, v83, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v83, v83, 2, 0, 5, 7), v92));
        }
        local_198 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_198, local_278);
        local_1a8 = v70;
        sub_144dc3790(&local_1a8, &local_138);
        v98 = v_fsub32x4(*(uint128_t *)local_278, local_138);
        v99 = (struct s_144b2d160_43 *)sub_144b196a0(a1);
        if (v84 != 0) {
            v100 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
            v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
            v103 = rsqrtps(v102);
            v104 = v_shuffle32x4(v_fmul32x4(v65, v_fmul32x4(v98, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103))), 0, 0, 1, 2, 7);
            v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7))) > -0.05f && v99->f0x74_8 == 1) {
                v106 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v107 = (struct s_144b2d160_45 *)sub_144e23bb0(*(uint32_u *)(v106->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v106->f0x8_32 + 156));
                if (v107 == NULL || (v107->f0x10_8 & 1) == 0) {
                    v108 = v_fmul32x4(v65, u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
                    v109 = v_fmul32x4(v65, u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v110 = v_shuffle32x4(v108, v108, 1, 0, 7, 7);
                    local_1e8 = *(uint128_t *)(a1->f0x10_64 + 112);
                    sub_144dc3790(&local_1e8, local_278);
                    v111 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    local_1f8 = v111;
                    sub_144dc3790(&local_1f8, &local_148);
                    v112 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)local_278, local_148), 0, 0, 1, 6, 3);
                    v113 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v110, v109), v_fadd32x4(v109, v110), 0, 4, 1, 5), v65, 2, 1, 6, 7), v112), 0, 0, 1, 2, 7);
                    v114 = v_shuffle32x4(v_fmul32x4(v65, v112), 0, 0, 1, 2, 7);
                    v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                    v116 = v_fadd32x4(v_shuffle32x4(v113, 0, 0, 2, 4, 6), v_shuffle32x4(v113, 0, 1, 3, 5, 7));
                    v117 = v_fadd32x4(v_shuffle32x4(v114, v113, 0, 2, 4, 6), v_shuffle32x4(v114, v113, 1, 3, 5, 7));
                    v118 = v_fadd32x4(v_shuffle32x4(v116, v115, 0, 2, 4, 6), v_shuffle32x4(v116, v115, 1, 3, 5, 7));
                    v119 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
                    v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                    v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                    v122 = rsqrtps(v121);
                    v123 = v_fmul32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v116, v117, 0, 2, 4, 6), v_shuffle32x4(v116, v117, 1, 3, 5, 7)), u128(0x3f4666663f466666, 0x3f4666663f466666)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v122, v122), v121), u128(0x3f0000003f000000, 0x3f0000003f000000)), v122, v122));
                    v124 = (uint32_t)v123;
                    v125 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v111, v111, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v126 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v123, v123, 2, 2, 6, 6), v75, v_fmuladd32x4(v_shuffle32x4(v123, v123, 1, 1, 5, 5), v86, v_fmuladd32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v83, v85))), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v125, v125, 1, 3)), 0x4200000042000000, v_fneg32x4(v111)));
                    v127 = v_shuffle32x4(v_fmul32x4(v126, *(uint128_u *)(((char *)((void *)v1)) + 64)), 0, 0, 1, 2, 7);
                    v128 = v_shuffle32x4(v_fmul32x4(v126, *(uint128_u *)v59), 0, 0, 1, 2, 7);
                    v129 = v_shuffle32x4(v_fmul32x4(v126, *(uint128_u *)(((char *)((void *)v1)) + 96)), 0, 0, 1, 2, 7);
                    v130 = v_fadd32x4(v_shuffle32x4(v127, v128, 0, 2, 4, 6), v_shuffle32x4(v127, v128, 1, 3, 5, 7));
                    v131 = v_fadd32x4(v_shuffle32x4(v129, v128, 0, 2, 4, 6), v_shuffle32x4(v129, v128, 1, 3, 5, 7));
                    goto L_b84;
                }
            }
        }
        if (__builtin_expect(!!(a1->f0x850_32 != 0), 1)) {
            v132 = ((char *)((void *)a1)) + 2144;
            if ((((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v132)) & 7) == 0) | v48) == 0) {
                v133 = (void *)local_280;
                *(uint128_t *)v133 = *(uint128_t *)v132;
                goto L_b86;
            }
        }
        if ((a1->f0x530_8 & 0x30) == 0) {
            if (v48 == 0) {
                if (__builtin_expect(!!(a1->f0x6bc_32 != 3), 0)) {
                    v133 = (void *)local_280;
                    *(uint128_t *)local_128 = v83;
                    *(uint128_t *)&local_128[16] = v86;
                    *(uint128_t *)&local_128[32] = v75;
                    *(uint128_t *)&local_128[48] = v85;
                    sub_144b2fd70(a1, v133, local_128, a3);
                    goto L_b86;
                }
                v134 = ((char *)((void *)v1)) + 112;
                local_1b8 = *(uint128_t *)v134;
                sub_144dc3790(&local_1b8, local_278);
                v135 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                local_1c8 = *(uint128_t *)(v135->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v135->f0x8_32 + 112);
                sub_144dc3790(&local_1c8, &local_208);
                v136 = *(uint128_t *)local_278;
                v137 = v_fsub32x4(local_208, v136);
                *(uint128_t *)&local_240[24] = v136;
                v138 = *(uint128_t *)v59;
                *(uint128_t *)&local_25c[4] = v137;
                v139 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
                v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
                v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                v142 = rsqrtps(v141);
                v143 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v142, v142), v141), u128(0x3f0000003f000000, 0x3f0000003f000000)), v142, v142), v138);
                v144 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v143);
                v145 = *(uint128_t *)&local_25c[4];
                v146 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(v142, v142)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)), v143);
                v147 = v_shuffle32x4(v146, v146, 1, 0, 7, 7);
                v148 = v_fadd32x4(v144, v147);
                v149 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v147, v144), v148, 0, 4, 1, 5), v_shuffle32x4(v143, v148, 2, 1, 5, 7), 2, 1, 4, 6);
                v150 = v_shuffle32x4(v_fmul32x4(v143, v145), 0, 0, 1, 2, 7);
                *(uint128_t *)&local_240[8] = v150;
                v151 = v_shuffle32x4(v_fmul32x4(v149, v145), 0, 0, 1, 2, 7);
                v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                v153 = v_fadd32x4(v_shuffle32x4(0, v151, 0, 2, 4, 6), v_shuffle32x4(0, v151, 1, 3, 5, 7));
                *(uint128_t *)&local_25c[4] = v_fadd32x4(v_shuffle32x4(0, v150, 0, 2, 4, 6), v_shuffle32x4(0, v150, 1, 3, 5, 7));
                v154 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                if ((uint8_t)sub_144b27cd0(a1) == 0 && (a1->f0x532_8 & 1) == 0) {
                    v155 = v154 ^ u128(0x8000000080000000, 0x8000000080000000);
                    if (!(0.1f >= f32_max_x86(as_f32((uint32_t)v155), as_f32((uint32_t)v154)))) {
                        v156 = v154;
                        goto L_b107;
                    }
                }
                local_1d8 = *(uint128_t *)(a1->f0x10_64 + 112);
                sub_144dc3790(&local_1d8, &local_218);
                v157 = v_shuffle32x4(v_fmul32x4(v149, v_fsub32x4(local_218, *(uint128_u *)&local_240[24])), 0, 0, 1, 2, 7);
                v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
                v155 = v154 ^ u128(0x8000000080000000, 0x8000000080000000);
                v156 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
            L_b107:
                v159 = *(uint128_t *)&local_25c[4];
                v133 = (void *)local_280;
                v160 = insert128(v154, (uint32_t)-(int32_t)(as_f32((uint32_t)v154) < 0.0f), 0, 32);
                v161 = insert128(v156, (uint32_t)-(int32_t)(as_f32((uint32_t)v156) == 0.0f), 0, 32);
                if (!((double)as_f32((uint32_t)v_select32x4(v160, v155, v154)) > 0.1)) {
                    v162 = v_select32x4(insert128(v156, (uint32_t)-(int32_t)(as_f32((uint32_t)v156) < 0.0f), 0, 32), u128(0xbfa00000bfa00000, 0xbfa00000bfa00000), ~v161 & 0x3fa00000);
                } else {
                    v163 = v_select32x4(insert128(v156, (uint32_t)-(int32_t)(as_f32((uint32_t)v156) < 0.0f), 0, 32), 0xbf800000, ~v161 & 0x3f800000);
                    v164 = v_select32x4(insert128(v163, (uint32_t)-(int32_t)(as_f32((uint32_t)v163) == as_f32((uint32_t)v_select32x4(v160, 0xbf800000, ~insert128(v154, (uint32_t)-(int32_t)(as_f32((uint32_t)v154) == 0.0f), 0, 32) & 0x3f800000))), 0, 32), u128(0x3fc000003fc00000, 0x3fc000003fc00000), u128(0x4010000040100000, 0x4010000040100000));
                    v162 = insert128(v164, as_u32(f32_fma(as_f32((uint32_t)v163), as_f32((uint32_t)v164), as_f32((uint32_t)v154))), 0, 32);
                }
                v165 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v159, v153, 0, 2, 4, 6), v_shuffle32x4(v159, v153, 1, 3, 5, 7)), v162, 4, 1, 2, 3);
                if (v1->f0x30_8 != 2) {
                    v166 = 0.0f;
                } else {
                    v167 = (void *)v1->f0x20_64;
                    v168 = v_fsub32x4(*(uint128_t *)(((char *)(v167)) + 64), *(uint128_u *)(((char *)(v167)) + 48));
                    v169 = v_shuffle64x2(v168, v168, 1, 2);
                    v170 = sub_144b17620(a1);
                    v171 = (uint8_t)sub_144b19e20(v1, (uint8_t)v170);
                    if (__builtin_expect(!!(v171 != 0 || as_f32((uint32_t)v168) > 2.5f), 1)) {
                        v172 = v1->f0xfa_8;
                        v173 = v172 == 1;
                        v174 = (uint32_t)v_fcmp_olt32x4(0x40200000, v168) & (uint32_t)v_fcmp_olt32x4(0x40000000, v169);
                        if ((uint8_t)(v172 - 9) < 3) {
                            v175 = 10.0f;
                        } else {
                            v175 = *(float_u *)(g_1461845c0 + ((uint64_t)v173 << 2));
                        }
                        v176 = as_f32((uint32_t)v168) + -2.5f;
                        if ((v174 & 1) != 0) {
                            v176 = f32_max_x86(v176, 1.75f);
                        }
                        v177 = v162 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v165 = v_shuffle32x4(v165, insert128(v177, as_u32((f32_max_x86(as_f32((uint32_t)v177), as_f32((uint32_t)v162)) + v99->f0x0_f32 + f32_min_x86(v175, v176)) * as_f32((uint32_t)v_select32x4(insert128(v162, (uint32_t)-(int32_t)(as_f32((uint32_t)v162) < as_f32((uint32_t)v177)), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v162, (uint32_t)-(int32_t)(as_f32((uint32_t)v162) == as_f32((uint32_t)v177)), 0, 32) & 0x3f800000))), 0, 32), 4, 1, 2, 3);
                        if (__builtin_expect(!!(v171 != 0), 1)) {
                            v178 = *(uint128_t *)&local_240[8];
                            v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
                            ((__regs_t (*)(FD_ANYARGS))sub_144b19510)(a1,   &v180);
                            v165 = v_shuffle32x4(v165, insert128(v180, as_u32(as_f32((uint32_t)v180) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7)))), 0, 32), 0, 4, 2, 3);
                        }
                    }
                    v166 = as_f32((uint32_t)v169) * -0.35f;
                    if (as_f32((uint32_t)v169) > 2.0f) {
                        v181 = v_shuffle32x4(v165, v165, 1, 1, 3, 3);
                        v182 = as_f32((uint32_t)v181 ^ 0x80000000);
                        v183 = v_select32x4(insert128(v181, (uint32_t)-(int32_t)(as_f32((uint32_t)v181) < v182), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v181, (uint32_t)-(int32_t)(as_f32((uint32_t)v181) == v182), 0, 32) & 0x3f800000);
                        v165 = v_shuffle32x4(v165, insert128(v183, as_u32(as_f32((uint32_t)v183) * (f32_max_x86(v182, as_f32((uint32_t)v181)) + 1.0f)), 0, 32), 0, 4, 2, 3);
                    }
                }
                v184 = (uint32_t)v165;
                v185 = *(uint128_t *)v134;
                v186 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v185, v185, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v187 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v165, v165, 1, 1, 5, 5), v75, v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v166), (uint128_t)as_u32(v166), 0, 0, 0, 0), v86, v_fmuladd32x4(v_shuffle32x4(v184, v184, 0, 0, 0, 0), v83, v85))), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v186, v186, 1, 3)), 0x4200000042000000, v_fneg32x4(v185)));
                v188 = v_shuffle32x4(v_fmul32x4(v187, *(uint128_u *)(((char *)((void *)v1)) + 64)), 0, 0, 1, 2, 7);
                v189 = v_shuffle32x4(v_fmul32x4(v187, *(uint128_u *)v59), 0, 0, 1, 2, 7);
                v190 = v_shuffle32x4(v_fmul32x4(v187, *(uint128_u *)(((char *)((void *)v1)) + 96)), 0, 0, 1, 2, 7);
                v191 = v_fadd32x4(v_shuffle32x4(v190, v189, 0, 2, 4, 6), v_shuffle32x4(v190, v189, 1, 3, 5, 7));
                v192 = v_fadd32x4(v_shuffle32x4(v188, v189, 0, 2, 4, 6), v_shuffle32x4(v188, v189, 1, 3, 5, 7));
                v193 = v_fadd32x4(v_shuffle32x4(v192, v191, 0, 2, 4, 6), v_shuffle32x4(v192, v191, 1, 3, 5, 7));
                *(uint128_t *)v133 = v193;
                goto L_b86;
            }
            v194 = a1->f0x7ae_8;
            v195 = sub_144b19310(a1);
            ((__regs_t (*)(FD_ANYARGS))sub_144b19510)(a1,   &v196);
            sub_1430a1f20(((struct s_1409c33f0_0 *)(*(uint64_u *)&local_240[8])), local_278, v195, v196, v194);
            v197 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            v198 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v197, v197, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v199 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v198, v198, 1, 3)), 0x4200000042000000, v_fneg32x4(v197)), *(uint128_u *)local_278);
            v200 = v_shuffle32x4(v_fmul32x4(v199, *(uint128_u *)(((char *)((void *)v1)) + 64)), 0, 0, 1, 2, 7);
            v201 = v_shuffle32x4(v_fmul32x4(v199, *(uint128_u *)v59), 0, 0, 1, 2, 7);
            v202 = v_shuffle32x4(v_fmul32x4(v199, *(uint128_u *)(((char *)((void *)v1)) + 96)), 0, 0, 1, 2, 7);
            v130 = v_fadd32x4(v_shuffle32x4(v200, v201, 0, 2, 4, 6), v_shuffle32x4(v200, v201, 1, 3, 5, 7));
            v131 = v_fadd32x4(v_shuffle32x4(v202, v201, 0, 2, 4, 6), v_shuffle32x4(v202, v201, 1, 3, 5, 7));
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144b19510)(a1,   &v203);
            v204 = (uint32_t)sub_144b19310(a1);
            v205 = (uint32_t)v203;
            v206 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            v207 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v206, v206, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v208 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v207, v207, 1, 3)), 0x4200000042000000, v_fneg32x4(v206)), v_fmuladd32x4(v_shuffle32x4(v205, v205, 0, 0, 0, 0), v75, v_fneg32x4(v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v86, v_fmuladd32x4(v_shuffle32x4(v204, v204, 0, 0, 0, 0), v83, v_fneg32x4(v85))))));
            v209 = v_shuffle32x4(v_fmul32x4(v208, *(uint128_u *)(((char *)((void *)v1)) + 64)), 0, 0, 1, 2, 7);
            v210 = v_shuffle32x4(v_fmul32x4(v208, *(uint128_u *)v59), 0, 0, 1, 2, 7);
            v211 = v_shuffle32x4(v_fmul32x4(v208, *(uint128_u *)(((char *)((void *)v1)) + 96)), 0, 0, 1, 2, 7);
            v130 = v_fadd32x4(v_shuffle32x4(v209, v210, 0, 2, 4, 6), v_shuffle32x4(v209, v210, 1, 3, 5, 7));
            v131 = v_fadd32x4(v_shuffle32x4(v211, v210, 0, 2, 4, 6), v_shuffle32x4(v211, v210, 1, 3, 5, 7));
        }
    L_b84:
        v212 = v_fadd32x4(v_shuffle32x4(v130, v131, 0, 2, 4, 6), v_shuffle32x4(v130, v131, 1, 3, 5, 7));
        v133 = (void *)local_280;
        *(uint128_t *)v133 = v212;
    L_b86:
        v213 = a1->f0x510_32;
        if (v213 == 0x1ffff) {
            v214 = NULL;
        } else {
            v215 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v216 = v213 & 0x1ffff;
            v217 = *(uint32_u *)(v215->f0x28_64 + ((uint64_t)v216 << 2));
            if ((~v217 & v215->f0x30_32) != 0) {
                v214 = NULL;
            } else if ((v217 & 0x7fe0000) != (v213 & 0xfffe0000)) {
                v214 = NULL;
            } else {
                v214 = (struct s_144efd1d0_0 *)(v216 * v215->f0x8_32 + v215->f0x0_64);
            }
        }
        v218 = sub_14181fa90(v214);
        v219 = *(uint128_t *)v133;
        if ((uint8_t)v218 != 0) {
            v220 = v_shuffle32x4(v_fmul32x4(v219, v219), 0, 0, 1, 2, 7);
            v221 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
            v222 = v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7));
            v223 = rsqrtps(v222);
            v219 = v_fmul32x4(v_fmul32x4(v219, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v223, v223), v222), u128(0x3f0000003f000000, 0x3f0000003f000000)), v223, v223));
            *(uint128_t *)v133 = v219;
        }
        *(uint128_t *)(((char *)((void *)a1)) + 384) = *(uint128_t *)v133;
        if (*(uint32_u *)local_25c != 1) {
            v224 = a1->f0x5cc_f32;
        } else {
            v224 = a1->f0x60c_f32;
        }
        if (v224 >= 0.0f) {
            v225 = v_shuffle32x4(v_fmul32x4(v219, v219), 0, 0, 1, 2, 7);
            v226 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
            v227 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
            v228 = rsqrtps(v227);
            v219 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v227), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v228, v228), v227), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v228, v228), v219), v219), v_shuffle32x4((uint128_t)as_u32(v224), (uint128_t)as_u32(v224), 0, 0, 0, 0));
            *(uint128_t *)v133 = v219;
        }
        v229 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v230 = (uint32_t)v219;
        v231 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v232 = v_fmuladd32x4(v_shuffle32x4(v219, v219, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)v1)) + 96), v_fmuladd32x4(v_shuffle32x4(v219, v219, 1, 1, 5, 5), *(uint128_u *)v59, v_fmuladd32x4(v_shuffle32x4(v230, v230, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 64), v229)));
        v233 = v_shuffle32x4(v232, v229, 0, 1, 2, 7);
        v234 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v231), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v231, v231), v233));
        v235 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v234));
        v236 = v_shuffle32x4(v_shuffle32x4(v232, v_fmuladd32x4(v_fneg32x4(v234), u128(0x4200000042000000, 0x4200000042000000), v233), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v235, v235, 0, 0, 0, 0), v229), 0, 1, 2, 7);
        v237 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v236, v236, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(((char *)((void *)a1)) + 1600) = v_fmuladd32x4(v_shuffle64x2(v237, v237, 1, 3), 0x4200000042000000, v236);
    }
    return;
}

void sub_144b2e5e0(struct class_1466d7400 *a1, struct s_14184cc30_0 *a2)
{
    struct s_144b2e5e0_32 *v1;
    uint32_t v2, v7;
    struct s_144b2e5e0_34 *v3;
    uint64_t v4, v9;
    struct s_144b2e5e0_35 *v5;
    struct s_144b2e5e0_36 *v6;
    uint128_t v8;
    uint128_t local_118;
    uint8_t local_108[20];
    uint8_t local_e8[164];

    if (__builtin_expect(!!((uint32_t)sub_142d6e690(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 1888))) == 2), 0)) {
        v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
        v2 = a1->f0x510_32 & 0x1ffff;
        if ((uint8_t)sub_14589a4e0(*(uint32_u *)(a1->f0x10_64 + 156), ((void *)(v1->f0x8_32 * v2 + v1->f0x0_64))) != 0) {
            v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v4 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(v3->f0x0_64 + v3->f0x8_32 * v2 + 156))));
            if (v4 != 0) {
                v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                if ((uint8_t)sub_1411254a0(*(uint32_u *)(v5->f0x0_64 + v2 * v5->f0x8_32 + 156)) != 0) {
                    v6 = (struct s_144b2e5e0_36 *)sub_145033e90(((void *)(v4)));
                    local_118 = *(uint128_t *)v6;
                    v7 = v6->f0x10_32;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v7, 1,   &v8);
                    *(ptr_u *)local_108 = (void *)&g_1466e16e8;
                    sub_14087ac50(((struct class_1464029b0 *)(local_e8)));
                    *(ptr_u *)local_108 = (void *)&g_1466e16e8;
                    *(uint32_u *)&local_108[16] = 0x471c4000;
                    sub_1411f2c10(((struct class_1464029b0 *)(local_e8)));
                    v9 = *(uint64_u *)&g_14a955128;
                    *(uint8_t *)&local_e8[112] = 0;
                    *(uint64_u *)&local_e8[136] = v9;
                    *(uint64_u *)&local_e8[120] = 0;
                    *(uint32_u *)&local_e8[160] = 0xbf800000;
                    *(uint32_u *)&local_e8[152] = 0;
                    sub_14087ac80(((struct class_1466e16d8 *)(local_108)), 0);
                    sub_1411f2b40(((struct class_1466e16d8 *)(local_108)), v8);
                    sub_14087ac80(((struct class_1466e16d8 *)(local_108)), 0);
                    sub_14125bcc0(((struct class_1466e16d8 *)(local_108)), 3.1415927f);
                    sub_14184cce0(a2, ((struct s_140003340_34 *)(local_108)), ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1976)));
                    return;
                }
            }
        }
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_108))->ctor_5();
    sub_14184cc30(a2, ((struct class_1461bf888 *)(local_108)));
    return;
}

void sub_144b2e790(struct class_1466d7400 *a1, struct s_144b2e790_1 *a2)
{
    uint128_t v1, v2;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    if ((a2->f0xd0_32 & 0x7ff) == 251) {
        local_3c = 0x3f400000;
        local_40 = 0x3f800000;
        local_44 = 0x40000000;
        ((__regs_t (*)(FD_ANYARGS))sub_143478fa0)(a2,   &v1);
        ((uint128_t (*)(FD_ANYARGS))sub_14188dc90)(a2,   &v2);
        sub_144b2ed10(a1, (__clobbered_rdx & 0xffffffffffffff00) | a2->f0x679_8, (__clobbered_r8 & 0xffffffffffffff00) | a2->f0x678_8, v2, (uint32_t)v1, ((uint64_t)(&local_3c)), ((uint64_t)(&local_40)), ((uint64_t)(&local_44)));
        sub_14160f820(a2, local_40);
        sub_14160f7f0(a2, local_44);
        sub_14160f850(a2, local_3c);
    }
    return;
}

int8_t sub_144b2e860(struct class_1466d7400 *a1, struct s_144b2e860_1 *a2, uint8_t a3)
{
    uint32_t v1, v3, v13;
    struct s_144b2e860_32 *v2;
    struct s_144b2e860_33 *v4;
    struct s_144b2e860_34 *v5;
    struct s_144b2e860_35 *v6;
    bool v7;
    struct s_144b2e860_36 *v8;
    struct s_144b2e860_37 *v9;
    struct s_144b2e860_38 *v10;
    struct s_144b2e860_39 *v11;
    struct s_144b2e860_41 *v12;
    struct s_14188ce30_0 *v14;
    struct s_144b2e860_42 *v15;
    struct s_144b2e860_43 *v16;
    struct s_144b2e860_44 *v17;
    uint8_t local_38[24];

    if ((int8_t)a1->f0x530_8 >= 0) {
        return 0;
    }
    v1 = a1->f0x510_32;
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = (struct s_144b2e860_33 *)sub_144fa1860(*(uint32_u *)(v2->f0x0_64 + v3 * v2->f0x8_32 + 156));
    if (v4 != NULL) {
        if (__builtin_expect(!!((int8_t)v4->f0xe59_8 < 0), 1)) {
            return 1;
        }
    }
    v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v6 = (struct s_144b2e860_35 *)sub_145238d70(*(uint32_u *)(v5->f0x0_64 + v3 * v5->f0x8_32 + 156));
    if (__builtin_expect(!!(v6 != NULL && v6->f0x58_32 != -1 && v6->f0x5c_32 != 0xffff), 0)) {
        if ((int8_t)v6->f0x74_8 < 0) {
            return 1;
        }
    }
    v7 = a3 != 0;
    if (__builtin_expect(!!(!v7), 1)) {
        v8 = (struct s_144b2e860_36 *)sub_145238d70(a2->f0x9c_32);
        if (v8 != NULL && v8->f0x58_32 != -1 && v8->f0x5c_32 != 0xffff) {
            if ((int8_t)v8->f0x74_8 < 0) {
                return 1;
            }
        }
    }
    v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v10 = (struct s_144b2e860_38 *)sub_144da10f0(*(uint32_u *)(v9->f0x0_64 + v3 * v9->f0x8_32 + 156));
    if (v10 != NULL) {
        v11 = (struct s_144b2e860_39 *)sub_144f3ea40(((struct class_146628a10 *)(v10->f0x668_64)), 61);
        if (v11 != NULL) {
            if ((*(uint8_t *)(v11->f0x498_64 + 848) & 2) != 0) {
                return 1;
            }
        }
    }
    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v13 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v13 & v12->f0x30_32) != 0 || (v13 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v14 = NULL;
    } else {
        v14 = (struct s_14188ce30_0 *)(v3 * v12->f0x8_32 + v12->f0x0_64);
    }
    v15 = (struct s_144b2e860_42 *)sub_14188ce30(v14, ((struct s_140014c20_0 *)(local_38)));
    if ((uint8_t)(uint64_t)v15 != 0) {
        return 1;
    }
    v16 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v17 = (struct s_144b2e860_44 *)sub_144dd7540(*(uint32_u *)(v16->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v16->f0x8_32 + 156));
    if (v17 == NULL) {
        return 0;
    }
    v15 = (struct s_144b2e860_42 *)v17->f0x898_64;
    if (((v15 != NULL) & (v17->f0x10_8 >> 5)) != 1) {
        return 0;
    }
    if (v7 || (uint8_t)(v15->f0xfa_8 - 9) >= 3) {
        v15 = (struct s_144b2e860_42 *)sub_144dd1230(v15->f0x9c_32);
        if (v15 == NULL || (v15->f0x10_8 & 1) == 0) {
            return 0;
        }
    }
    return 1;
}

void sub_144b2ea70(struct class_1466d7400 *a1, struct s_144b2ea70_1 *a2, struct s_144b2ea70_2 *a3)
{
    struct s_144b2ea70_32 *v1;
    struct s_144b2ea70_33 *v2;
    struct s_144b2ea70_34 *v3;
    uint32_t v4;
    uint128_t v5, v6, v8, v9, v10;
    float v7, v11, v12, v13;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!(((a3 == NULL) | ((uint8_t)sub_144b246b0(a2) ^ 1)) != 0), 0)) {
        return;
    }
    if ((uint8_t)sub_14197a540(a3) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 26); return;
    }
    v1 = (struct s_144b2ea70_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144b2ea70_33 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x660_64)), 238);
    if (v2 == NULL || (v2->f0xd0_32 & 0x1fc0000) != 0x1c0000) {
        return;
    }
    if (v2->f0x2d8_32 != 0) {
        return;
    }
    ((struct class_146415300 *)((struct class_146415300 *)v2))->vf142(((struct s_140005a50_0 *)(&local_58)));
    v3 = (struct s_144b2ea70_34 *)a3->f0x13b0_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x14_32;
    if (v4 == 0) {
        return;
    }
    local_48 = *(uint128_t *)(((char *)((void *)v3)) + ((uint64_t)(v4 - 1) << 6) + 32);
    ((int8_t (*)(FD_ANYARGS))sub_140cfd620)(v3, &local_48,   &v5);
    v6 = *(uint128_t *)(((char *)((void *)v3)) + 32);
    if ((uint8_t)sub_144b2ec10(a1) != 0) {
        v7 = 1.3f;
    } else {
        v7 = 1.7f;
    }
    v8 = v_fsub32x4(local_58, v6);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    v13 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32)));
    if (!(as_f32((uint32_t)v5) > v13 * v7)) {
        if (!(v13 > 15.0f)) {
            return;
        }
        if (!(as_f32((uint32_t)v5) > v13 * 1.3f)) {
            return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 26); return;
}

int8_t sub_144b2ec10(struct class_1466d7400 *a1)
{
    uint32_t v1, v2, v4, v5, v9;
    struct s_144b2ec10_32 *v3;
    void *v6;
    struct s_144b2ec10_33 *v7;
    struct s_144b2ec10_34 *v8;
    int64_t v10;

    if ((uint8_t)sub_144b17620(a1) == 0) {
        return 0;
    }
    v1 = ((int32_t)a1->f0xd0_32 >> 25) - 19;
    if (v1 <= 1) {
        if (10.0f > a1->f0xd4_f32) {
            return 1;
        }
    }
    v2 = a1->f0x510_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v6)) + v3->f0x8_32 * v4 + 156)) == 0) {
        return 0;
    }
    v7 = (struct s_144b2ec10_33 *)sub_144da6540(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156));
    if (v7 != NULL) {
        v8 = (struct s_144b2ec10_34 *)v7->f0x10c0_64;
        if (v8 != NULL) {
            v9 = v8->f0x18c_32;
            if (v9 != 0) {
                v10 = (uint32_t)sub_144dc06c0(v9);
                return 7.0f > (float)v10 * 0.001f;
            }
        }
    }
    return 0;
}

void sub_144b2ed10(struct class_1466d7400 *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v79;
    struct s_144b2ed10_32 *v4;
    struct s_144b2ed10_33 *v5;
    struct s_144b2ed10_34 *v6;
    struct s_144b2ed10_35 *v7;
    struct s_144b2ed10_36 *v8;
    uint32_t v9, v12, v13, v20, v22, v36, v39, v42, v46, v50, v67, v77, v96, v106;
    int64_t v10, v17, v23, v27, v40, v49, v53, v57, v58, v87;
    struct s_144b2ed10_37 *v11;
    float v14, v15, v24, v44, v51, v54, v55, v60, v62, v63, v65, v66, v72, v73, v84, v85, v86, v92, v93,
        v94, v102, v103, v105;
    struct s_144b2ed10_38 *v16;
    struct s_144b2ed10_39 *v18;
    struct s_144b2ed10_40 *v19;
    bool v21;
    uint8_t v25, v26, v29, v48, v52;
    uint128_t v28, v30, v31, v32, v33, v34, v35, v59, v61, v64, v69, v70, v71, v81, v82, v83, v88, v89,
        v90, v91, v99, v100, v101, v104;
    struct s_144b2ed10_41 *v37;
    struct s_144b2ed10_42 *v38;
    struct s_144b2ed10_43 *v41;
    struct s_144b2ed10_44 *v43;
    struct s_144b2ed10_45 *v45;
    struct s_145268800_0 *v47;
    struct s_144b2ed10_46 *v56;
    struct s_144b2ed10_47 *v68;
    struct s_144b2ed10_48 *v74;
    struct s_144b2ed10_49 *v75;
    struct s_144b2ed10_50 *v76;
    struct s_144b2ed10_51 *v78;
    struct s_144b2ed10_52 *v80;
    struct s_144b2ed10_53 *v95;
    struct s_144b2ed10_54 *v97;
    struct s_144b2ed10_55 *v98;
    uint8_t local_178[8];
    uint8_t local_16e[1];
    uint8_t local_16d[1];
    uint32_t local_16c;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (void *)a8;
    v2 = (void *)a7;
    v3 = (void *)a6;
    if (__builtin_expect(!!(a1->f0x850_32 == 0), 1)) {
        v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v5 = (struct s_144b2ed10_33 *)a1->f0x10_64;
        if ((uint8_t)sub_143624580(*(uint32_u *)(v4->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v4->f0x8_32 + 156)) == 0) {
            if ((uint8_t)sub_143624580(v5->f0x9c_32) == 0) {
                if ((uint32_t)sub_142d6e690(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 1888))) == 2) {
                    if ((uint8_t)sub_144b195c0(a1->f0x510_32, 2) != 0) {
                        *(uint32_u *)v2 = 0x3e99999a;
                        *(uint32_u *)v1 = 0x3e99999a;
                        *(uint32_u *)v3 = 0x3dcccccd;
                        return;
                    }
                }
                if (a1->f0x590_8 == 1) {
                    v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    v7 = (struct s_144b2ed10_35 *)sub_144da10f0(*(uint32_u *)(v6->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v6->f0x8_32 + 156));
                    if (v7 != NULL) {
                        v8 = (struct s_144b2ed10_36 *)sub_145203960(((void *)(v7->f0x650_64)), ((void *)(v7->f0x660_64)), 222, 1);
                        if (v8 != NULL) {
                            v9 = v8->f0x128_32;
                            if (__builtin_expect(!!(v9 == 0x1ffff), 0)) {
                                v10 = 0;
                            } else {
                                v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                v12 = v9 & 0x1ffff;
                                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                                if ((~v13 & v11->f0x30_32) != 0) {
                                    v10 = 0;
                                } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                                    v10 = 0;
                                } else {
                                    v10 = v12 * v11->f0x8_32 + v11->f0x0_64;
                                }
                            }
                            if (v10 == (uint64_t)v5) {
                                v14 = as_f32((uint32_t)sub_144b2fb60(((struct class_1466dd8b0 *)(v8)))) + -1.0f;
                                v15 = f32_min_x86(v14, 3.0f);
                                *(float_u *)v1 = v15;
                                *(float_u *)v2 = v15;
                                *(float_u *)v3 = f32_min_x86(0.75f, v14);
                                return;
                            }
                        }
                    }
                }
                v16 = (struct s_144b2ed10_38 *)sub_144b196a0(a1);
                v17 = sub_140906d60(v5);
                v18 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                *(uint8_t *)local_178 = v17;
                v19 = (struct s_144b2ed10_40 *)sub_144fa1860(*(uint32_u *)(v18->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v18->f0x8_32 + 156));
                if ((a1->f0xd0_32 & 0xfe000000) == 0x1c000000) {
                    if (1.0f > a1->f0xd4_f32) {
                        v20 = 0x40400000;
                        goto L_b53;
                    }
                }
                if ((a1->f0x532_8 & 0x20) != 0) {
                    v20 = 0x3fa00000;
                } else {
                    if (v19 == NULL) {
                        if (__builtin_expect(!!((uint8_t)a2 != 0), 0)) {
                            v20 = 0x40900000;
                            goto L_b53;
                        }
                    } else {
                        v21 = (((uint32_t)v19->f0xe50_64 & 2) | (uint64_t)((uint32_t)v19->f0xe40_64 & 0x8000)) != 0;
                        if (((uint8_t)a2 | v21) != 0) {
                            v20 = *(uint32_u *)(g_1461845d0 + ((uint64_t)v21 << 2));
                            goto L_b53;
                        }
                    }
                    if ((uint8_t)sub_14347c460(v5->f0x9c_32) != 0) {
                        v20 = 0x40400000;
                    } else {
                        if (a1->f0x16c_32 != 0 && a1->f0x6bc_32 != 4) {
                            if ((uint8_t)sub_144b19230(a1) == 0) {
                                if ((uint8_t)sub_144b19260(a1) == 0) {
                                    if ((uint8_t)sub_144b19290(a1) == 0) {
                                        if ((uint8_t)sub_144b192c0(a1) == 0) {
                                            if ((~v5->f0xa4_32 & 0x7ffe) != 0) {
                                                v22 = v5->f0xa0_32;
                                                v23 = sub_144d9d7a0((uint16_t)v22, v22 >> 16);
                                            } else {
                                                v23 = 0;
                                            }
                                            if (__builtin_expect(!!(3.4028235e38f > as_f32((uint32_t)a4) && as_f32((uint32_t)a4) > 0.25f), 0)) {
                                                v20 = 0x40200000;
                                                goto L_b53;
                                            }
                                            if (a1->f0x16c_32 != 3) {
                                                if ((uint8_t)v23 != 0) {
                                                    v20 = 0x40200000;
                                                } else {
                                                    v20 = 0x40000000;
                                                }
                                                if (*(uint8_t *)local_178 == 0) goto L_b53;
                                                v20 = 0x3f800000;
                                                goto L_b53;
                                            }
                                            if ((uint8_t)v23 != 0) {
                                                v20 = 0x40300000;
                                            } else {
                                                v20 = 0x40100000;
                                            }
                                            if (*(uint8_t *)local_178 == 0) goto L_b53;
                                            v20 = 0x3f99999a;
                                            goto L_b53;
                                        }
                                    }
                                }
                            }
                        }
                        v24 = as_f32(a5);
                        v25 = (uint32_t)v_fcmp_olt32x4(a4, 0x7f7fffff) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v24), 0x7f7fffff);
                        v26 = v25 & 1;
                        if (v26 != 0) {
                            if (__builtin_expect(!!(0.75f > f32_max_x86(as_f32(as_u32(v24) ^ 0x80000000), v24) && 0.8f > f32_max_x86(as_f32((uint32_t)a4 ^ 0x80000000), as_f32((uint32_t)a4))), 0)) {
                                v20 = 0x40200000;
                                goto L_b53;
                            }
                        }
                        if (__builtin_expect(!!(a1->f0xa0c_32 == 0), 1)) {
                            if (__builtin_expect(!!((uint8_t)sub_1453c37c0(v5->f0x9c_32) != 0), 0)) {
                                v20 = 0x40100000;
                                goto L_b53;
                            }
                        }
                        if ((uint8_t)a3 == 0) {
                            v27 = sub_144b19d70(a1->f0x530_64, v5, 0);
                            if (!(3.4028235e38f > v24) || !(3.4028235e38f > as_f32((uint32_t)a4)) || (uint8_t)v27 == 0) {
                                if (v26 == 0) {
                                    v20 = 0x3fa00000;
                                    goto L_b53;
                                }
                            } else {
                                v28 = (uint128_t)as_u32(v24) ^ u128(0x8000000080000000, 0x8000000080000000);
                                v29 = (uint8_t)((uint32_t)v_fcmp_uge32x4(0x3f800000, a4) | (uint32_t)v_fcmp_uge32x4(insert128(v28, as_u32(f32_max_x86(as_f32((uint32_t)v28), v24)), 0, 32), 0x3fc00000)) & 1;
                                if (v29 != 0) {
                                    v20 = 0x3fa00000;
                                } else {
                                    v20 = 0x40000000;
                                }
                                if ((v29 & v25) == 0) goto L_b53;
                            }
                            if (!(as_f32((uint32_t)a4) > -0.5f)) {
                                if (!(f32_max_x86(as_f32(as_u32(v24) ^ 0x80000000), v24) > 2.5f)) {
                                    v20 = 0x3fa00000;
                                    goto L_b53;
                                }
                            }
                            v30 = u128(0x3fe666663fe66666, 0x3fe666663fe66666);
                            v31 = u128(0x4020000040200000, 0x4020000040200000);
                            v32 = insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32((uint32_t)a4)), 0, 32);
                            v20 = v_select32x4(v32, v31, v30);
                        } else if ((uint8_t)sub_1453c37c0(v5->f0x9c_32) == 0) {
                            v33 = u128(0x3feccccd3feccccd, 0x3feccccd3feccccd);
                            v34 = u128(0x4000000040000000, 0x4000000040000000);
                            v35 = (uint32_t)-(int32_t)(a1->f0xd4_f32 < 0.2f);
                            v20 = v_select32x4(v35, v34, v33);
                        } else {
                            v20 = 0x40100000;
                        }
                    }
                }
            L_b53:
                *(uint32_u *)v1 = v20;
                *(uint32_u *)v3 = 0x3f400000;
                v36 = a1->f0x510_32;
                v37 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v38 = (struct s_144b2ed10_42 *)sub_144e63d10(*(uint32_u *)(v37->f0x0_64 + (v36 & 0x1ffff) * v37->f0x8_32 + 156));
                if (__builtin_expect(!!(v38 == NULL || (v38->f0xb79_8 & 8) == 0), 0)) {
                    v39 = v36;
                } else {
                    v40 = ((uint64_t)(sub_1450021b0(v38->f0x688_64)));
                    if (v40 == 0 || *(uint8_t *)(v40 + 48) != 2 || *(uint8_t *)(v40 + 250) != 1) {
                        v39 = v36;
                    } else {
                        *(uint32_u *)v3 = 0x40400000;
                        *(float_u *)v1 = f32_max_x86(*(float_u *)v1, 8.0f);
                        v39 = a1->f0x510_32;
                    }
                }
                v41 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v42 = v39 & 0x1ffff;
                v43 = (struct s_144b2ed10_44 *)sub_144d9f7c0(*(uint32_u *)(v41->f0x0_64 + v41->f0x8_32 * v42 + 156));
                if (v43 == NULL) {
                    v44 = 0.0f;
                } else {
                    v44 = v43->f0x1630_f32;
                }
                if ((a1->f0x533_8 & 0x10) != 0) {
                    v45 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v46 = *(uint32_u *)(v45->f0x28_64 + ((uint64_t)v42 << 2));
                    if ((~v46 & v45->f0x30_32) != 0) {
                        v47 = NULL;
                        v48 = *(uint8_t *)local_178;
                        v49 = sub_145268800(v47);
                    } else {
                        v50 = v39 & 0xfffe0000;
                        if ((v46 & 0x7fe0000) != v50) {
                            v47 = NULL;
                            v48 = *(uint8_t *)local_178;
                            v49 = sub_145268800(v47);
                        } else {
                            v47 = (struct s_145268800_0 *)(v42 * v45->f0x8_32 + v45->f0x0_64);
                            v48 = *(uint8_t *)local_178;
                            v49 = sub_145268800(v47);
                        }
                    }
                } else {
                    v49 = 0;
                    v48 = *(uint8_t *)local_178;
                    v47 = (struct s_145268800_0 *)(uint64_t)v42;
                }
                if (__builtin_expect(!!(v44 > 6.0f || v16->f0x83_8 != 0 || ((uint8_t)v49 | v48) == 1), 0)) {
                    if (v48 != 0) {
                        v51 = 0.5f;
                    } else {
                        v51 = 1.75f;
                    }
                    v52 = 1;
                } else {
                    v51 = 4.0f;
                    v52 = 0;
                }
                *(float_u *)v2 = f32_max_x86(*(float_u *)v1, v51);
                v53 = sub_144b27cd0(a1);
                v54 = v16->f0x24_f32;
                v55 = v16->f0x28_f32;
                if ((uint8_t)sub_144b19dc0(a1->f0x530_64, v5) != 0) {
                    if (__builtin_expect(!!((uint8_t)sub_1436281e0(v5->f0x9c_32) == 0), 1)) {
                        v56 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        v57 = sub_144f3aef0(*(uint32_u *)(v56->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v56->f0x8_32 + 156));
                        if (v57 != 0) {
                            v58 = sub_1450e52e0(((void *)(v57 + 16)), 153);
                            if ((uint32_t)v58 != 0) {
                                ((void (*)(FD_ANYARGS))sub_1402b5e20)((uint32_t)v58, 153,   &v59);
                                if (5.0f >= f32_max_x86(as_f32((uint32_t)v59 ^ 0x80000000), as_f32((uint32_t)v59))) {
                                    v54 = 1.0f;
                                    v55 = 1.0f;
                                }
                            }
                        }
                    }
                }
                if (v16->f0x82_8 == 1) {
                    v60 = a1->f0x57c_f32;
                    v61 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v60), (uint128_t)a1->f0xd8_32, (uint128_t)as_u32(v60));
                    if (5.0f >= as_f32((uint32_t)v61)) {
                        v62 = *(float_u *)v1;
                        if (v62 > 1.25f) {
                            v62 = as_f32((uint32_t)sub_14541e760(v61, 0.0f, 5.0f, 1.25f, v62, 0));
                            *(float_u *)v1 = v62;
                        }
                        v63 = *(float_u *)v2;
                        *(ptr_u *)local_178 = v16;
                        if (v63 > v62) {
                            *(uint32_u *)v2 = (uint32_t)sub_14541e760(v61, 0.0f, 5.0f, 1.25f, v63, 0);
                        }
                        v64 = sub_14541e760(v61, 0.0f, 5.0f, 1.0f, v54, 0);
                        v55 = as_f32((uint32_t)sub_14541e760(v61, 0.0f, 5.0f, 1.0f, v55, 0));
                        v54 = as_f32((uint32_t)v64);
                        v16 = ((struct s_144b2ed10_38 *)(*(ptr_u *)local_178));
                    }
                }
                if (((a1->f0x6bc_32 == 3) & (uint8_t)v53) == 1) {
                    v55 = f32_min_x86(1.25f, v55);
                    v54 = f32_min_x86(1.25f, v54);
                }
                if ((v52 | (v55 > 1.0f)) == 1) {
                    *(float_u *)v2 = v54 * *(float_u *)v2;
                }
                v65 = v55 * *(float_u *)v1;
                *(float_u *)v1 = v65;
                if (3.4028235e38f > as_f32((uint32_t)a4)) {
                    if (as_f32((uint32_t)a4) > 0.0f && v16->f0x74_8 == 0) {
                        *(float_u *)v1 = f32_max_x86(1.0f, v65);
                    }
                }
                *(float_u *)v3 = v54 * *(float_u *)v3;
                if ((uint8_t)v53 != 0) {
                    *(uint32_u *)local_168 = *(uint32_u *)v1;
                    local_16c = *(uint32_u *)v2;
                    sub_144b2fb90(a1, &local_16c, local_168);
                    *(uint32_u *)v2 = local_16c;
                    *(uint32_u *)v1 = *(uint32_u *)local_168;
                    *(uint32_u *)v3 = 0x40600000;
                }
                v66 = a1->f0x5ac_f32;
                if (v66 >= 0.0f) {
                    *(float_u *)v3 = v66;
                }
                v67 = a1->f0xa14_32;
                if (v67 != 0) {
                    if ((uint32_t)sub_144dc06c0(v67) <= 0xea5f) {
                        v68 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        local_f8 = *(uint128_t *)(v68->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v68->f0x8_32 + 112);
                        sub_144dc3790(&local_f8, local_168);
                        local_108 = *(uint128_t *)(((char *)((void *)v5)) + 112);
                        sub_144dc3790(&local_108, &local_b8);
                        v69 = v_fsub32x4(*(uint128_t *)local_168, local_b8);
                        v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                        v72 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)));
                        v73 = as_f32(rsqrtss(as_u32(v72)));
                        *(float_u *)v2 = f32_max_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v72), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v73 * v73 * v72, -0.5f, 0.5f), v73, v73) * v72), 0, 32))) + 1.0f, *(float_u *)v2);
                    }
                }
                v74 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v75 = (struct s_144b2ed10_49 *)sub_144b24e80(((struct s_1400016d0_33 *)((a1->f0x510_32 & 0x1ffff) * v74->f0x8_32 + v74->f0x0_64)), local_16d, &local_16c);
                if (v75 != NULL && (uint8_t)(v75->f0xfa_8 - 12) <= 2) {
                    sub_144b24e80(v5, local_16e, local_168);
                    if (*(uint8_t *)local_168 == 0) {
                        *(uint32_u *)v2 = 0x3f000000;
                        *(uint32_u *)v1 = 0x3f000000;
                        *(uint32_u *)v3 = 0x3f000000;
                    }
                }
                if ((a1->f0xd0_32 & 0xfe000000) == 0x1c000000) {
                    v76 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    v77 = a1->f0x510_32 & 0x1ffff;
                    v78 = (struct s_144b2ed10_51 *)sub_144d9f7c0(*(uint32_u *)(v76->f0x0_64 + v76->f0x8_32 * v77 + 156));
                    if (v78 != NULL) {
                        if (v78->f0x1630_f32 > a1->f0xd4_f32) {
                            v79 = ((char *)((void *)v5)) + 112;
                            local_118 = *(uint128_t *)v79;
                            sub_144dc3790(&local_118, local_168);
                            v80 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            local_128 = *(uint128_t *)(v80->f0x0_64 + v77 * v80->f0x8_32 + 112);
                            sub_144dc3790(&local_128, &local_c8);
                            v81 = v_fsub32x4(*(uint128_t *)local_168, local_c8);
                            v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                            v84 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)));
                            v85 = as_f32(rsqrtss(as_u32(v84)));
                            v86 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v84) & as_u32(f32_fma(f32_fma(-0.5f, v85 * v85 * v84, 0.5f), v85, v85) * v84)) + 0.25f;
                            *(float_u *)v2 = f32_max_x86(*(float_u *)v2, v86);
                            *(float_u *)v1 = f32_max_x86(*(float_u *)v1, v86);
                            v87 = sub_144b1a1e0(*(uint32_u *)(a1->f0x10_64 + 156));
                            if (v87 != 0) {
                                v88 = *(uint128_t *)(v87 + 1152);
                                local_138 = *(uint128_t *)v79;
                                sub_144dc3790(&local_138, &local_d8);
                                v89 = v_fsub32x4(v88, local_d8);
                                v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
                                v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                                v92 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)));
                                v93 = as_f32(rsqrtss(as_u32(v92)));
                                v94 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v92) & as_u32(f32_fma(f32_fma(v93 * v93 * v92, -0.5f, 0.5f), v93, v93) * v92)) + 0.25f;
                                *(float_u *)v2 = f32_max_x86(*(float_u *)v2, v94);
                                *(float_u *)v1 = f32_max_x86(*(float_u *)v1, v94);
                            }
                        }
                    }
                }
                if ((a1->f0xd0_32 & 0xfe000000) != 0x4000000) {
                    return;
                }
                v95 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v96 = a1->f0x510_32 & 0x1ffff;
                v97 = (struct s_144b2ed10_54 *)sub_144d9f7c0(*(uint32_u *)(v95->f0x0_64 + v95->f0x8_32 * v96 + 156));
                if (v97 == NULL) {
                    return;
                }
                if (!(v97->f0x1630_f32 > a1->f0xd4_f32)) {
                    return;
                }
                local_148 = *(uint128_t *)(((char *)((void *)v5)) + 112);
                sub_144dc3790(&local_148, local_168);
                v98 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                local_158 = *(uint128_t *)(v98->f0x0_64 + v96 * v98->f0x8_32 + 112);
                sub_144dc3790(&local_158, &local_e8);
                v99 = v_fsub32x4(*(uint128_t *)local_168, local_e8);
                v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
                v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                v102 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7)));
                v103 = as_f32(rsqrtss(as_u32(v102)));
                v104 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v102), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v103 * v103 * v102, -0.5f, 0.5f), v103, v103) * v102), 0, 32);
                v105 = *(float_u *)v2;
                *(uint32_u *)v2 = v_select32x4(insert128(v104, (uint32_t)-(int32_t)(as_f32((uint32_t)v104) < v105), 0, 32), (uint128_t)as_u32(v105), (uint128_t)as_u32(f32_min_x86(v105 + 4.0f, as_f32((uint32_t)v104))));
                return;
            }
            *(uint32_u *)v2 = 0x3f000000;
            *(uint32_u *)v1 = 0x3e800000;
        } else {
            *(uint32_u *)v2 = 0x3fe66667;
            *(uint32_u *)v1 = 0x3f99999a;
        }
        *(uint32_u *)v3 = 0x3f400000;
    } else {
        v106 = a1->f0x870_32;
        *(uint32_u *)v2 = v106;
        *(uint32_u *)v1 = v106;
        *(uint32_u *)v3 = 0;
    }
    return;
}

float sub_144b2fb60(struct s_144b2fb60_0 *a1)
{
    float v1;
    uint32_t v2;
    uint32_t local_1c;

    v1 = a1->f0x4f4_f32;
    if (v1 >= 0.0f) {
        v2 = as_u32(v1);
    } else {
        sub_144b2fcd0(a1, ((struct s_140003340_34 *)(&local_1c)));
        v2 = local_1c;
    }
    return as_f32(v2);
}

void sub_144b2fb90(struct class_1466d7400 *a1, void *a2, void *a3)
{
    struct s_144b2fb90_33 *v1;
    void *v2;
    uint128_t v3, v5, v6, v7;
    struct s_144b2fb90_34 *v4;
    float v8, v9, v10;
    uint8_t local_d8[92];

    v1 = (struct s_144b2fb90_33 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 1616;
    v3 = *(uint128_t *)v2;
    v4 = (struct s_144b2fb90_34 *)v1->f0x11e8_64;
    if (v4 != NULL) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_d8))->ctor_5();
        if ((uint8_t)sub_145156580(v4->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v4->f0x2760_8, *(uint32_u *)&local_d8[64], *(uint32_u *)&local_d8[88]) != 0) {
            sub_14022bfc0(((char *)((void *)v4)) + 9104, local_d8);
            *(uint128_t *)v2 = *(uint128_t *)local_d8;
            v3 = *(uint128_t *)local_d8;
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
        v5 = v_fsub32x4(v3, *(uint128_u *)(((char *)((void *)a1)) + 1600));
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        v10 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32)));
        *(float_u *)a2 = v10 + *(float_u *)a2;
        *(float_u *)a3 = v10 + *(float_u *)a3;
    }
    return;
}

void sub_144b2fcd0(void *a1, struct s_144b2fcd0_1 *a2)
{
    uint32_t v1, v2;
    uint128_t v3;

    v1 = (uint32_t)sub_140f1b0f0(((struct s_140f1b110_0 *)(((char *)(a1)) + 576)));
    if (v1 > 5) {
        v2 = *(uint32_u *)&g_14a950c28;
        v3 = *(uint128_u *)&g_14a950c18;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            v2 = *(uint32_u *)&g_14a950c28;
            v3 = *(uint128_u *)&g_14a950c18;
            break;
        case 1:
            v2 = *(uint32_u *)&g_14a950c50;
            v3 = *(uint128_u *)&g_14a950c40;
            break;
        case 2:
            v2 = *(uint32_u *)&g_14a950c64;
            v3 = *(uint128_u *)&g_14a950c54;
            break;
        case 3:
            v2 = *(uint32_u *)&g_14a950c78;
            v3 = *(uint128_u *)&g_14a950c68;
            break;
        case 4:
            v2 = *(uint32_u *)&g_14a950c8c;
            v3 = *(uint128_u *)&g_14a950c7c;
            break;
        case 5:
            v2 = *(uint32_u *)&g_14a950ca0;
            v3 = *(uint128_u *)&g_14a950c90;
            break;
        default:
            __unreachable();
        }
    }
    a2->f0x10_32 = v2;
    *(uint128_u *)a2 = v3;
    return;
}

void sub_144b2fd70(struct class_1466d7400 *a1, void *a2, void *a3, uint128_t a4)
{
    uint64_t v1, v38;
    struct s_144b2fd70_32 *v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v43, v45, v46, v47, v48, v49, v52,
        v53, v54, v57, v58, v59, v60, v61, v62, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v90, v93;
    float v4, v28, v86, v87, v88, v89, v91, v92;
    uint32_t v17, v37, v40, v50, v55;
    struct s_144b2fd70_33 *v39;
    struct s_144b2fd70_34 *v41;
    struct s_144b2fd70_35 *v42;
    struct s_144b2fd70_36 *v44;
    struct s_144b2fd70_37 *v51;
    struct s_144b2fd70_38 *v56;
    uint8_t v63;
    uint32_t local_170;
    uint32_t local_16c;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = ((uint64_t)(sub_144b27760(a1, &local_16c)));
    v2 = (struct s_144b2fd70_32 *)a1->f0x10_64;
    local_108 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_108, &local_158);
    if (a1->f0x16c_32 != 3) {
        local_170 = a4;
        v3 = sub_144b19310(a1);
        v4 = f32_max_x86(as_f32((uint32_t)(v3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v3));
        ((__regs_t (*)(FD_ANYARGS))sub_144b19510)(a1,   &v5);
        v6 = *(uint128_t *)(v1 + 112);
        v7 = *(uint128_t *)a3;
        v8 = *(uint128_t *)(((char *)(a3)) + 48);
        v9 = (uint32_t)v5;
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = *(uint128_t *)(((char *)(a3)) + 16);
        v12 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0);
        v13 = *(uint128_t *)(((char *)(a3)) + 32);
        v14 = *(uint128_t *)(v1 + 64);
        v15 = *(uint128_t *)(v1 + 80);
        v16 = *(uint128_t *)(v1 + 96);
        v17 = a1->f0x16c_32;
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v6);
        v20 = v_fmuladd32x4(v10, v13, v_fmuladd32x4(v11, 0, v_fmuladd32x4(v12, v7, v8)));
        v21 = v_fsub32x4(v20, v19);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v14), 0, 0, 1, 2, 7);
        v23 = v_shuffle32x4(v_fmul32x4(v21, v15), 0, 0, 1, 2, 7);
        v24 = v_shuffle32x4(v_fmul32x4(v21, v16), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v22, v23, 0, 2, 4, 6), v_shuffle32x4(v22, v23, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v25, 0, 2, 4, 6), v_shuffle32x4(v26, v25, 1, 3, 5, 7));
        if (v17 == 1) {
            v28 = as_f32(local_170);
        } else {
            v29 = v_fmuladd32x4(v10, v13, v_fneg32x4(v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v11, v_fmuladd32x4(v12, v7, v_fneg32x4(v8)))));
            v30 = v_fsub32x4(v29, v19);
            v31 = v_shuffle32x4(v_fmul32x4(v14, v30), 0, 0, 1, 2, 7);
            v32 = v_shuffle32x4(v_fmul32x4(v15, v30), 0, 0, 1, 2, 7);
            v33 = v_shuffle32x4(v_fmul32x4(v16, v30), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v32, 0, 2, 4, 6), v_shuffle32x4(v33, v32, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v31, v32, 0, 2, 4, 6), v_shuffle32x4(v31, v32, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v35, v34, 0, 2, 4, 6), v_shuffle32x4(v35, v34, 1, 3, 5, 7));
            if (__builtin_expect(!!(v17 != 0), 0)) {
                v27 = v36;
                v28 = as_f32(local_170);
            } else {
                v37 = local_16c;
                if (v37 == 5 || v37 == 0) {
                    v38 = sub_142d6e690(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 1888)));
                    if (__builtin_expect(!!((uint32_t)v38 != 2), 0)) {
                        if (__builtin_expect(!!(3.0f > a1->f0xd8_f32), 1)) {
                            v39 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            v40 = a1->f0x510_32 & 0x1ffff;
                            if (__builtin_expect(!!((uint8_t)sub_144e238f0(*(uint32_u *)(v39->f0x0_64 + v39->f0x8_32 * v40 + 156)) == 0), 1)) {
                                v41 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                if ((uint8_t)sub_1401ef030(*(uint32_u *)(v41->f0x0_64 + v40 * v41->f0x8_32 + 156), 0, 0) != 0) {
                                    v42 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                                    v43 = sub_140a00000(*(uint32_u *)(v42->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v42->f0x8_32 + 156));
                                    goto L_b23;
                                }
                            }
                        }
                        v44 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        v43 = sub_1416b47f0(*(uint32_u *)(v44->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v44->f0x8_32 + 156));
                    L_b23:
                        v45 = cosf(v43);
                        v46 = sinf(v43);
                        v47 = local_158;
                        v48 = v46 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v49 = v_shuffle32x4(v_shuffle32x4(v48, v45, 0, 4, -1, -1), v48, 0, 1, -1, 4);
                        if (__builtin_expect(!!((uint8_t)sub_1401ef030(v2->f0x9c_32, 0, 0) == 0), 1)) {
                            v50 = a1->f0x510_32;
                            v51 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                            local_118 = *(uint128_t *)(v51->f0x0_64 + (v50 & 0x1ffff) * v51->f0x8_32 + 112);
                            sub_144dc3790(&local_118, &local_168);
                            v52 = v_shuffle32x4(v_fmul32x4(v49, v_fsub32x4(local_168, v47)), 0, 0, 1, 2, 7);
                            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))) > 0.5f)) {
                                v54 = 0;
                                v55 = v50;
                            } else {
                                sub_1406d8a30(&local_e8, v2->f0x9c_32);
                                v54 = __clobbered_xmm1;
                                v55 = v50;
                                v47 = v_fadd32x4(v47, local_e8);
                            }
                        } else {
                            v54 = __clobbered_xmm1;
                            v55 = a1->f0x510_32;
                        }
                        v56 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        v57 = v_fmul32x4(v49, u128(0xbf800000bf800000, 0xbf800000bf800000));
                        v58 = v_fmul32x4(v49, v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v54, v54)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)));
                        v59 = v_shuffle32x4(v58, v58, 1, 0, 7, 7);
                        v60 = (uint32_t)v_fadd32x4(v57, v59);
                        local_128 = *(uint128_t *)(v56->f0x0_64 + (v55 & 0x1ffff) * v56->f0x8_32 + 112);
                        sub_144dc3790(&local_128, &local_168);
                        v61 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_168, v47), v_shuffle32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fsub32x4(v59, v57), 5, 1, -1, -1)), 0, 0, 1, 2, 7);
                        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                        v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) >= 0.0f;
                        goto L_b31;
                    }
                } else {
                    v38 = v37;
                }
                v64 = local_158;
                v65 = v_fsub32x4(v64, v20);
                v66 = v_fsub32x4(v64, v29);
                v67 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                v68 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                v69 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                v70 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                v63 = (v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
            L_b31:
                v28 = as_f32(local_170);
                if (__builtin_expect(!!(v63 == 0), 0)) {
                    v27 = v36;
                }
            }
        }
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144b19620)(a1,   &v71);
        v72 = (uint32_t)v71;
        v73 = *(uint128_t *)(v1 + 112);
        v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v73, v73, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v75 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 32), v_fmuladd32x4(0, *(uint128_u *)(((char *)(a3)) + 16), v_fmuladd32x4(0, *(uint128_t *)a3, *(uint128_u *)(((char *)(a3)) + 48)))), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v74, v74, 1, 3)), 0x4200000042000000, v_fneg32x4(v73)));
        v76 = v_shuffle32x4(v_fmul32x4(v75, *(uint128_u *)(v1 + 64)), 0, 0, 1, 2, 7);
        v77 = v_shuffle32x4(v_fmul32x4(v75, *(uint128_u *)(v1 + 80)), 0, 0, 1, 2, 7);
        v78 = v_shuffle32x4(v_fmul32x4(v75, *(uint128_u *)(v1 + 96)), 0, 0, 1, 2, 7);
        v79 = v_fadd32x4(v_shuffle32x4(v78, v77, 0, 2, 4, 6), v_shuffle32x4(v78, v77, 1, 3, 5, 7));
        v80 = v_fadd32x4(v_shuffle32x4(v76, v77, 0, 2, 4, 6), v_shuffle32x4(v76, v77, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v80, v79, 0, 2, 4, 6), v_shuffle32x4(v80, v79, 1, 3, 5, 7));
        v28 = as_f32((uint32_t)a4);
    }
    v81 = *(uint128_t *)(((char *)((void *)a1)) + 384);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v81, 0)) & 7) == 0) {
        *(uint128_t *)a2 = v27;
        return;
    }
    if (__builtin_expect(!!(a1->f0x174_8 != 1), 0)) {
        *(uint128_t *)a2 = v27;
        return;
    }
    v82 = a1->f0x188_32;
    local_138 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_138, &local_168);
    local_148 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_148, &local_f8);
    v83 = v_fsub32x4(local_168, local_f8);
    v84 = v_fmul32x4(v83, v83);
    if (9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)))) {
        v85 = v_shuffle32x4(v81, v81, 1, 1, 3, 3);
        if (a1->f0x16c_32 != 3) {
            if ((uint32_t)sub_142d6e690(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 1888))) != 2) {
                if (__builtin_expect(!!((uint8_t)sub_144b17620(a1) == 0), 0)) {
                    v86 = 1.0f;
                    v87 = v86;
                } else if (((a1->f0x7ad_8 | a1->f0x7ac_8) & 1) != 0) {
                    v86 = 1.0f;
                    v87 = v86;
                } else {
                    v86 = 1.5f;
                    v87 = v86;
                }
            } else {
                v86 = 0.65f;
                v87 = v86;
            }
        } else {
            v86 = 1.5f;
            v87 = 2.5f;
        }
        if (__builtin_expect(!!(!(as_f32((uint32_t)v27) > as_f32((uint32_t)v81))), 1)) {
            if (as_f32((uint32_t)v81) > as_f32((uint32_t)v27)) {
                v88 = f32_fma(-v28, v86, as_f32((uint32_t)v81));
                if (!(as_f32((uint32_t)v27) > v88)) {
                    v81 = insert128(v81, as_u32(v88), 0, 32);
                } else {
                    v81 = v27;
                }
            }
        } else {
            v89 = f32_fma(v28, v86, as_f32((uint32_t)v81));
            v81 = insert128(v81, as_u32(v89), 0, 32);
            if (v89 > as_f32((uint32_t)v27)) {
                v81 = v27;
            }
        }
        v90 = v_shuffle32x4(v27, v27, 1, 1, 3, 3);
        if (!(as_f32((uint32_t)v90) > as_f32((uint32_t)v85))) {
            if (!(as_f32((uint32_t)v85) > as_f32((uint32_t)v90))) {
                v27 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v81, v85, 0, 4, 2, 3), v82, 0, 1, 4, 3), v81, 0, 1, 2, 4);
                *(uint128_t *)a2 = v27;
                return;
            }
            v91 = f32_fma(-v87, v28, as_f32((uint32_t)v85));
            if (!(as_f32((uint32_t)v90) > v91)) {
                v85 = insert128(v85, as_u32(v91), 0, 32);
                v27 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v81, v85, 0, 4, 2, 3), v82, 0, 1, 4, 3), v81, 0, 1, 2, 4);
                *(uint128_t *)a2 = v27;
                return;
            }
        } else {
            v92 = f32_fma(v87, v28, as_f32((uint32_t)v85));
            v85 = insert128(v85, as_u32(v92), 0, 32);
            if (!(v92 > as_f32((uint32_t)v90))) {
                v27 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v81, v85, 0, 4, 2, 3), v82, 0, 1, 4, 3), v81, 0, 1, 2, 4);
                *(uint128_t *)a2 = v27;
                return;
            }
        }
        v85 = v90;
        v27 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v81, v85, 0, 4, 2, 3), v82, 0, 1, 4, 3), v81, 0, 1, 2, 4);
        *(uint128_t *)a2 = v27;
        return;
    }
    v93 = v_shuffle32x4(v81, v27, 4, 5, 2, 3);
    v27 = v_shuffle32x4(v93, v93, 0, 1, 6, 4);
    *(uint128_t *)a2 = v27;
    return;
}

int8_t sub_144b30530(struct class_1466d7400 *a1, struct s_144b30530_1 *a2)
{
    struct s_144b30530_32 *v1;
    uint32_t v2;
    struct s_144b30530_33 *v3;
    uint8_t v4;
    struct s_144b30530_34 *v5;
    struct s_144b30530_35 *v6;
    uint64_t v7;
    struct s_144b30530_36 *v8;
    uint128_t v9, v10, v11, v13, v14, v15;
    float v12, v16;
    struct s_144b30530_37 *v17;
    struct s_144b30530_38 *v18;
    struct s_144b30530_39 *v19;
    uint32_t v20, v21;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[92];

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1->f0x510_32 & 0x1ffff;
    v3 = (struct s_144b30530_33 *)sub_144fa1860(*(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * v2 + 156));
    if (v3 != NULL) {
        if ((v3->f0xe40_64 & 0x4000000003c) != 0) {
        L_b18:
            v4 = 0;
        L_b19:
            return v4;
        }
        v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        if ((uint8_t)sub_1401e84d0(((struct s_1400016d0_33 *)(v2 * v5->f0x8_32 + v5->f0x0_64)), 1) != 0) {
            return 0;
        }
    }
    v6 = (struct s_144b30530_35 *)sub_144fa1860(a2->f0x9c_32);
    if (v6 != NULL) {
        if ((v6->f0xe40_64 & 0x4000000003c) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1401e84d0(a2, 1) != 0) {
            return 0;
        }
    }
    v7 = sub_144dc06c0(a1->f0xa40_32);
    if ((uint32_t)v7 < 500) {
        return 1;
    }
    v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_d8 = *(uint128_t *)(v8->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v8->f0x8_32 + 112);
    sub_144dc3790(&local_d8, local_f8);
    local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_e8, &local_c8);
    v9 = *(uint128_t *)local_f8;
    v10 = local_c8;
    v11 = v_fsub32x4(v9, v10);
    v12 = as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2));
    if (f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12) > 0.5f) {
        return 0;
    }
    v13 = v_fsub32x4(v10, v9);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 36.0f) {
        return 0;
    }
    v16 = *(float_u *)&local_f8[8];
    v17 = (struct s_144b30530_37 *)sub_144dd79f0(a2->f0x9c_32);
    if (v17 == NULL) {
        return 0;
    }
    v18 = (struct s_144b30530_38 *)v17->f0x11e8_64;
    if (v18 == NULL) {
        return 0;
    }
    v19 = (struct s_144b30530_39 *)v17->f0x13b0_64;
    if (v19 == NULL) {
        return 0;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
    if ((uint8_t)sub_145156580(v18->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v18->f0x2760_8, *(uint32_u *)&local_b8[64], *(uint32_u *)&local_b8[88]) == 0) {
        return 0;
    }
    *(uint64_u *)local_b8 = 0;
    *(v256_u *)&local_b8[16] = v256(0, 0, 0, 0);
    if ((uint8_t)sub_1405293b0(((struct s_1405293b0_0 *)(((char *)((void *)v18)) + 32)), ((struct s_140005030_32 *)(local_b8))) == 0) {
        return 0;
    }
    if (*(float_u *)&local_b8[16] > 1.5f) {
        v4 = 0;
        goto L_b19;
    }
    if ((*(uint8_t *)local_b8 & 8) == 0) goto L_b18;
    v20 = *(uint32_u *)&local_b8[4];
    v21 = v19->f0x14_32 - 1;
    if (v20 >= v21) goto L_b18;
    if (!(v16 + -0.5f > *(float_u *)(((char *)((void *)v19)) + ((uint64_t)(uint32_t)(v20 + 1) << 6) + 40))) goto L_b18;
    v4 = 1;
    goto L_b19;
}

int32_t sub_144b30790(struct class_1466d7400 *a1)
{
    struct s_144b30790_35 *v1;
    uint64_t v2, v5;
    struct s_144b30790_33 *v3;
    uint32_t v4;
    struct s_144b30790_34 *v6;

    if ((int8_t)a1->f0x530_8 < 0) {
        if (a1->f0xa2b_8 == 1) {
            v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v2 = sub_14522e150(*(uint32_u *)(v1->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v1->f0x8_32 + 156));
            if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
                return (v2 & 0xffffffffffffff00) | 1;
            }
        }
    } else if ((uint8_t)sub_144b29050(*(uint32_u *)(a1->f0x10_64 + 156), 3) == 0) {
        v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v4 = a1->f0x510_32 & 0x1ffff;
        v5 = sub_144b29050(*(uint32_u *)(v3->f0x0_64 + v3->f0x8_32 * v4 + 156), 1);
        if ((uint8_t)v5 != 0) {
            return (v5 & 0xffffffffffffff00) | 1;
        }
        v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        return sub_14522e150(*(uint32_u *)(v6->f0x0_64 + v4 * v6->f0x8_32 + 156));
    }
    return 0;
}

void sub_144b30850(struct class_1466d7400 *a1, struct s_144b30850_1 *a2)
{
    struct s_144b30850_32 *v1;
    uint32_t v2, v3, v5, v8, v10, v14;
    struct s_144b30850_33 *v4;
    uint8_t v6;
    struct s_144b30850_34 *v7;
    struct s_144b30850_36 *v9;
    struct s_144b30850_37 *v11;
    struct s_144b30850_38 *v12;
    struct s_144b30850_39 *v13;
    float v15, v18, v19, v20, v21, v23, v28, v29;
    void *v16;
    struct s_144b30850_40 *v17;
    uint128_t v22, v26, v27;
    struct s_144b30850_41 *v24;
    struct s_144e40a00_0 *v25;
    uint128_t local_48;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1->f0x510_32;
    v3 = v2 & 0x1ffff;
    v4 = (struct s_144b30850_33 *)sub_144fa1860(*(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * v3 + 156));
    if (v4 == NULL) {
        v5 = v2;
    } else {
        v6 = 1;
        if ((v4->f0xe40_64 & 0x4000000003c) != 0) goto L_b6;
        v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        if ((uint8_t)sub_1401e84d0(((struct s_1400016d0_33 *)(v3 * v7->f0x8_32 + v7->f0x0_64)), 1) != 0) goto L_b6;
        v5 = a1->f0x510_32;
    }
    if ((uint8_t)sub_144b195c0(v5, 0) != 0) {
        a2->f0x504_32 = 0x3d4ccccd;
        return;
    }
    v6 = 0;
L_b6:
    if (a1->f0x7ae_8 == 1) {
        a2->f0x504_32 = 0x3f000000;
        return;
    }
    if (a1->f0x6bc_32 == 3) {
        a2->f0x504_32 = 0x40000000;
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1450b03d0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0), 1)) {
        a2->f0x504_32 = 0x40000000;
        return;
    }
    if (v6 == 0 && a1->f0x420_8 == 1 && a1->f0x421_8 == 1) {
        a2->f0x504_32 = 0x3d4ccccd;
        return;
    }
    if ((uint32_t)sub_140f1b0f0(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 1888))) == 2) {
        a2->f0x504_32 = 0x3f400000;
        return;
    }
    v8 = a1->f0x510_32;
    v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v10 = v8 & 0x1ffff;
    v11 = (struct s_144b30850_37 *)sub_144dd7540(*(uint32_u *)(v9->f0x0_64 + v10 * v9->f0x8_32 + 156));
    if (v11 != NULL) {
        v12 = (struct s_144b30850_38 *)v11->f0x8e8_64;
        if (((v12 == NULL) | ((v11->f0x11_8 & 8) == 0)) != 1) goto L_b23;
    }
    v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v10 << 2));
    if ((~v14 & v13->f0x30_32) != 0) {
        v15 = 0.0f;
    } else {
        if ((v14 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            v15 = 0.0f;
            goto L_b26;
        }
        v16 = (void *)v13->f0x0_64;
        if (v16 == NULL) {
            v15 = 0.0f;
            goto L_b26;
        }
        v12 = ((struct s_140001440_32 *)(((char *)(v16)) + v10 * v13->f0x8_32));
    L_b23:
        v17 = (struct s_144b30850_40 *)sub_144d9f7c0(v12->f0x9c_32);
        if (v17 == NULL) {
            v15 = 0.0f;
        } else {
            v15 = as_f32(v17->f0x14a0_32);
        }
    }
L_b26:
    if ((!(0.101f >= v15) | v6) == 0) {
        a2->f0x504_32 = 0x3e800000;
        return;
    }
    if (!(v15 > 0.0f) || !(0.9f > v15)) {
        if (1.001f >= v15) {
            if ((uint8_t)sub_144b17620(a1) == 0) {
                a2->f0x504_32 = 0x3fc00000;
            } else {
                a2->f0x504_32 = 0x3f800000;
            }
        } else if (!(v15 >= 2.001f)) {
            a2->f0x504_32 = 0x3f800000;
        } else {
            a2->f0x504_32 = 0x3f400000;
        }
    } else {
        if (a1->f0x16c_32 == 3) {
            v18 = 0.2f;
        } else {
            v18 = 0.0f;
        }
        if (!(0.6f > v15)) {
            if ((uint8_t)sub_144b17620(a1) != 0) {
                v19 = 1.2f;
                a2->f0x504_f32 = v19 + v18;
            } else {
                v20 = 1.7f;
                a2->f0x504_f32 = v20 + v18;
            }
        } else {
            v21 = 2.0f;
            a2->f0x504_f32 = v21 + v18;
        }
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144b19510)(a1,   &v22);
    if (as_f32((uint32_t)v22) > 0.25f) {
        a2->f0x504_f32 = (as_f32((uint32_t)v22) + 1.0f) * a2->f0x504_f32;
    }
    if (v6 == 0) {
        if (a1->f0x421_8 == 0 && a1->f0x420_8 != 1) {
            return;
        }
        v23 = f32_min_x86(a2->f0x504_f32, 0.75f);
    } else {
        v24 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v25 = (struct s_144e40a00_0 *)sub_144e63d10(*(uint32_u *)(v24->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v24->f0x8_32 + 156));
        if (v25 == NULL) {
            v26 = 0;
        } else {
            sub_144e40a00(v25, &local_48);
            v26 = local_48;
        }
        v27 = v_fmul32x4(v26, v26);
        v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
        v29 = as_f32(rsqrtss(as_u32(v28)));
        v23 = f32_max_x86(a2->f0x504_f32, as_f32((uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f < as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v28) & as_u32(f32_fma(f32_fma(v29 * v29 * v28, -0.5f, 0.5f), v29, v29) * v28))), 0, 32), u128(0x3fd9999a3fd9999a, 0x3fd9999a3fd9999a), u128(0x400ccccd400ccccd, 0x400ccccd400ccccd))));
    }
    a2->f0x504_f32 = v23;
    return;
}

void sub_144b30c00(struct class_1466d7400 *a1, struct s_144b30c00_1 *a2)
{
    float v1, v7, v8;
    struct s_144b30c00_32 *v2;
    uint32_t v3;
    struct s_144b30c00_34 *v4;
    uint128_t v5, v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((a1->f0x532_8 & 0x40) != 0) {
        v1 = *(float_u *)&g_14a94f93c;
    } else {
        v2 = (struct s_144b30c00_32 *)a1->f0x10_64;
        v3 = a1->f0xa14_32;
        if (v3 != 0) {
            if ((uint32_t)sub_144dc06c0(v3) < 0xea60) {
                a2->f0x50c_32 = 0x40490fdb;
                return;
            }
        }
        if ((uint8_t)sub_14188e950(v2) != 0) {
            a2->f0x50c_32 = 0x40490fdb;
            return;
        }
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v2->f0x20_64 + 612)) == 0) {
            v1 = *(float_u *)&g_14a94f938;
        } else {
            local_28 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_28, &local_48);
            v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            local_38 = *(uint128_t *)(v4->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v4->f0x8_32 + 112);
            sub_144dc3790(&local_38, &local_58);
            if ((uint32_t)sub_142d6e690(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 1888))) != 2) {
                v5 = v_fsub32x4(local_48, local_58);
                v6 = v_fmul32x4(v5, v5);
                if (__builtin_expect(!!(!(2.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))), 0)) {
                    v7 = *(float_u *)(((char *)(sub_144b196a0(a1))) + 64);
                    if (v7 >= 0.0f) {
                        v1 = v7;
                    } else {
                        v1 = *(float_u *)&g_14a94f934;
                    }
                } else {
                    v8 = *(float_u *)&g_14a94f92c;
                    a2->f0x50c_f32 = v8;
                    if (a1->f0xa0c_32 != 0) {
                        return;
                    }
                    v1 = v8 + 0.43633232f;
                }
            } else {
                v1 = *(float_u *)&g_14a94f930;
            }
        }
    }
    a2->f0x50c_f32 = v1;
    return;
}

float sub_144b30d60(struct class_1466d7400 *a1, uint32_t a2, uint128_t a3)
{
    struct s_144b30d60_32 *v1, *v3;
    struct s_144b30d60_33 *v2;
    uint8_t v4, v10, v12, v26, v28, v30, v39, v40, v82;
    struct s_14188dc90_0 *v5;
    uint128_t v6, v16, v20, v48, v51, v54, v56, v79, v104, v107, v108, v109, v110;
    struct s_144b30d60_34 *v7;
    uint32_t v8, v25, v27, v36, v47, v50, v84, v90, v94, v97, v101, v102, v112;
    struct s_144b30d60_35 *v9;
    struct s_144b30d60_36 *v11;
    uint64_t v13, v29, v38, v67, v93, v98, v100;
    void *v14, *v37, *v88;
    struct s_144b30d60_37 *v15;
    struct s_144e2d5a0_0 *v17;
    struct s_144b30d60_38 *v18;
    bool v19, v113;
    struct s_144e2d5a0_0 *v21;
    struct s_144b30d60_39 *v22;
    float v23, v24, v31, v32, v33, v34, v35, v41, v42, v43, v44, v45, v46, v52, v53, v55, v57, v59, v60,
        v61, v62, v63, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v80, v81, v103, v106, v111, v114;
    struct s_144b30d60_42 *v49;
    struct s_144b30d60_43 *v58;
    struct s_144b30d60_44 *v64;
    struct s_144b30d60_45 *v65;
    int32_t v66;
    struct s_144b30d60_46 *v78;
    struct s_144b30d60_47 *v83;
    struct s_144b30d60_48 *v85;
    struct s_144b30d60_49 *v86;
    struct s_144b30d60_50 *v87;
    struct s_144b30d60_51 *v89;
    struct s_144b30d60_53 *v91;
    struct s_144b30d60_54 *v92;
    struct s_144b30d60_57 *v95;
    struct s_144b30d60_58 *v96;
    struct s_144b30d60_59 *v99;
    struct s_144b30d60_56 *v105;
    uint8_t local_137;
    uint8_t local_136;
    uint8_t local_135;
    uint8_t local_134[4];
    uint64_t local_130;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[12];

    if (a1->f0x6bc_32 != 3) {
        v1 = (struct s_144b30d60_32 *)a1->f0x10_64;
        v2 = (struct s_144b30d60_33 *)sub_144b196a0(a1);
        v4 = v2->f0x6d_8;
        v3 = (struct s_144b30d60_32 *)a1->f0x10_64;
        local_130 = (uint64_t)v2;
        v5 = (struct s_14188dc90_0 *)sub_144b1a1e0(v3->f0x9c_32);
        if (v5 == NULL) {
            *(uint32_u *)local_134 = 0;
            v6 = 0;
        } else {
            *(uint32_u *)local_134 = (uint32_t)sub_14347c5d0(v5, v4, (a1->f0x421_8 | a1->f0x420_8) & 1);
            ((uint128_t (*)(FD_ANYARGS))sub_14188dc90)(v5,   &v6);
        }
        v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v8 = a1->f0x510_32 & 0x1ffff;
        v9 = (struct s_144b30d60_35 *)sub_144fa1860(*(uint32_u *)(v7->f0x0_64 + v7->f0x8_32 * v8 + 156));
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v10 = (v9->f0xe6b_8 & 0x20) >> 5;
        }
        v11 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v12 = a1->f0x7b2_8;
        v13 = v8 * v11->f0x8_32;
        v14 = (void *)v11->f0x0_64;
        local_135 = a1->f0x7b3_8;
        v15 = (struct s_144b30d60_37 *)sub_144d9f7c0(*(uint32_u *)(((char *)(v14)) + v13 + 156));
        if (v15 == NULL) {
            v16 = 0x3f800000;
        } else {
            v17 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v15);
            v16 = sub_144e2d5a0(v17, ((struct s_1400016d0_33 *)(v15->f0x8_64 & 0xfffffffffffffff0)), local_128, 0, 0);
        }
        v18 = (struct s_144b30d60_38 *)sub_144d9f7c0(v1->f0x9c_32);
        v19 = v18 == NULL;
        if (v19) {
            v20 = 0x3f800000;
        } else {
            v21 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v18);
            v20 = sub_144e2d5a0(v21, ((struct s_1400016d0_33 *)(v18->f0x8_64 & 0xfffffffffffffff0)), local_128, 0, 0);
        }
        if ((uint8_t)sub_144b17620(a1) != 0) {
            local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_c8, local_128);
            v22 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v23 = *(float_u *)&local_128[8];
            local_d8 = *(uint128_t *)(v22->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v22->f0x8_32 + 112);
            sub_144dc3790(&local_d8, local_a8);
            v24 = v23 - *(float_u *)&local_a8[8];
            if (f32_max_x86(as_f32(as_u32(v24) ^ 0x80000000), v24) > 1.5f) {
                a1->f0x178_32 = 0;
                return 0.0f;
            }
        }
        v25 = v1->f0xa4_32;
        local_136 = a2;
        local_137 = v4;
        v26 = (uint8_t)(v_fcmp_olt32x4(0x3dced917, v16) & v_fcmp_olt32x4(v16, 0x3fc020c5)) & v10;
        if ((~v25 & 0x7ffe) != 0) {
            v27 = v1->f0xa0_32;
            v28 = (uint8_t)sub_144d9d7a0((uint16_t)v27, v27 >> 16);
        } else {
            v28 = 0;
        }
        v29 = a1->f0x530_64;
        v30 = v28 | v26;
        if ((uint8_t)sub_144b18d30(v29) == 0) {
            v31 = *(float_u *)&g_14a94f918;
            if (((uint8_t)v29 & 0x60) == 0) {
                v32 = v31;
            } else {
                v33 = a1->f0x634_f32;
                if (!(0.0f > v33)) {
                    v32 = v31;
                } else {
                    v32 = v31 + 0.1f - v33 - f32_min_x86(1.5f, v33 * -0.5f);
                }
            }
        } else if (((a1->f0x16c_32 != 3) | v12) == 0) {
            v34 = *(float_u *)(local_130 + 20);
            if (__builtin_expect(!!(((v34 > 0.0f) & v30) != 0), 0)) {
                v32 = v34;
            } else if (local_137 == 0) {
                if (v30 == 0) {
                    v32 = *(float_u *)(g_14a94f908 + ((uint64_t)(0.9f > as_f32((uint32_t)v16)) << 3));
                } else {
                    v32 = *(float_u *)&g_14a94f914;
                }
            } else {
                v32 = *(float_u *)&g_14a94f90c;
            }
            if (as_f32((uint32_t)v6) > 1.0f) {
                v32 = *(float_u *)&g_14a94f918;
            }
        } else if (v12 != 0) {
            v32 = *(float_u *)&g_14a94f918;
        } else if (a1->f0x174_8 == 0) {
            v32 = *(float_u *)&g_14a94f918;
        } else {
            v35 = *(float_u *)(local_130 + 24);
            if (((v35 > 0.0f) & v30) != 0) {
                v32 = v35;
            } else if (local_137 == 0) {
                if (__builtin_expect(!!(v30 == 0), 1)) {
                    v32 = *(float_u *)(g_14a94f91c + ((uint64_t)(0.9f > as_f32((uint32_t)v16)) << 3));
                } else {
                    v32 = *(float_u *)&g_14a94f928;
                }
            } else {
                v32 = *(float_u *)&g_14a94f920;
            }
        }
        if (v19) {
            v36 = 0;
        } else {
            v37 = ((char *)((void *)a1)) + 1888;
            if (*(uint8_t *)local_134 == 0) {
                v36 = 0;
            } else {
                v38 = sub_1401ef030(v1->f0x9c_32, 0, 0);
                if (!(as_f32((uint32_t)v20) > 0.0f)) {
                    v36 = 0;
                } else if ((uint8_t)v38 != 0) {
                    v36 = 0;
                } else {
                    v39 = local_137;
                    v40 = v30 | v39;
                    if (v39 != 0) {
                        v41 = 0.5f;
                    } else {
                        v41 = 1.0f;
                    }
                    if (v40 != 0) {
                        v32 = f32_max_x86(v41, v32);
                        v36 = 1;
                    } else if (a1->f0x420_8 != 1) {
                        if (a1->f0x174_8 != 0) {
                            v42 = 1.2f;
                            v32 = f32_max_x86(v42, v32);
                            v36 = 1;
                        } else if (a1->f0x421_8 != 1) {
                            v43 = 0.75f;
                            v32 = f32_max_x86(v43, v32);
                            v36 = 1;
                        } else {
                            v44 = 1.2f;
                            v32 = f32_max_x86(v44, v32);
                            v36 = 1;
                        }
                    } else if (a1->f0x421_8 == 0) {
                        v45 = 1.2f;
                        v32 = f32_max_x86(v45, v32);
                        v36 = 1;
                    } else {
                        v46 = 2.0f;
                        v32 = f32_max_x86(v46, v32);
                        v36 = 1;
                    }
                }
            }
            if ((uint32_t)sub_142d6e690(((struct s_140f1b110_0 *)(v37))) != 2) {
                v47 = v1->f0x9c_32;
                v48 = sub_1406d8a90(v47);
                v49 = (struct s_144b30d60_42 *)sub_144e2c880(v18);
                local_e8 = *(uint128_t *)v49;
                v50 = v49->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v50, 1,   &v51);
                v52 = as_f32((uint32_t)v51) - as_f32((uint32_t)v48);
                v53 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v52), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v54 = fmodf(v53 + v52, 6.2831855f);
                v55 = as_f32((uint32_t)v54) - v53;
                v56 = v_select32x4(insert128(v54, (uint32_t)-(int32_t)(v55 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v54, as_u32(v55), 0, 32));
                v57 = f32_max_x86(as_f32((uint32_t)(v56 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v56));
                v58 = (struct s_144b30d60_43 *)sub_144e59150(v47);
                if (v58 == NULL) {
                    v59 = 0.5f;
                } else {
                    v59 = *(float_u *)(g_1461845d8 + ((uint64_t)(v58->f0x148_32 == 1) << 2));
                }
                if (v57 > v59) {
                    if (local_137 != 0) {
                        v60 = 0.5f;
                    } else {
                        v60 = 1.0f;
                    }
                    v32 = f32_max_x86(v60, v32);
                }
            }
            if (__builtin_expect(!!(v12 != 0), 0)) {
                if (v26 != 0) {
                    v61 = f32_max_x86(1.0f, v32);
                    v32 = v61;
                    if (local_135 == 0) goto L_b91;
                    v62 = 0.95f;
                    v32 = f32_max_x86(v62, v61);
                    goto L_b91;
                }
                if (a1->f0x421_8 != 1) {
                    v63 = 1.0f;
                } else {
                    v63 = 2.5f;
                }
                v32 = f32_max_x86(v63, v32);
            }
            if (local_135 == 0) {
                if (v26 != 0) goto L_b91;
                v64 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v65 = (struct s_144b30d60_45 *)sub_144da10f0(*(uint32_u *)(v64->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v64->f0x8_32 + 156));
                if (v65 == NULL) goto L_b91;
                if ((v65->f0x194_8 & 0x10) == 0) goto L_b91;
                v66 = v65->f0x188_32;
                if (v66 < 1) goto L_b91;
                v67 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v65)) + (v67 << 2) + 290) << 16 == 0x1640000) break;
                    v67 = v67 + 1;
                    if ((uint64_t)v66 == v67) goto L_b91;
                }
                if (a1->f0x421_8 == 1) {
                    v68 = 2.5f;
                    v69 = v32;
                    v32 = f32_max_x86(v68, v69);
                    goto L_b91;
                }
            } else {
                if (v26 != 0) {
                    v70 = v32;
                    v71 = 0.95f;
                    v32 = f32_max_x86(v71, v70);
                    goto L_b91;
                }
                if (a1->f0x421_8 == 1) {
                    v72 = 2.5f;
                    v73 = v32;
                    v32 = f32_max_x86(v72, v73);
                    goto L_b91;
                }
                if (as_f32((uint32_t)v16) > 1.501f) {
                    v74 = 2.0f;
                    v75 = v32;
                    v32 = f32_max_x86(v74, v75);
                    goto L_b91;
                }
            }
            v76 = 0.9f;
            v77 = v32;
            v32 = f32_max_x86(v76, v77);
        }
    L_b91:
        if ((uint8_t)sub_144b17620(a1) != 0) {
            v78 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)((a1->f0x510_32 & 0x1ffff) * v78->f0x8_32 + v78->f0x0_64, 0,   &v79);
            if (as_f32((uint32_t)v79) > 1.501f) {
                v32 = f32_max_x86(0.55f, v32);
            }
        }
        if ((v10 | ((uint8_t)sub_144b195c0(a1->f0x510_32, 0) ^ 1)) == 0) {
            if (v26 != 0) {
                v80 = 1.3f;
            } else {
                v80 = 2.0f;
            }
            v81 = f32_max_x86(v80, v32);
            v82 = local_136;
        } else {
            v81 = v32;
            v82 = local_136;
        }
        v83 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v84 = a1->f0x510_32 & 0x1ffff;
        v85 = (struct s_144b30d60_48 *)sub_144fa1860(*(uint32_u *)(v83->f0x0_64 + v83->f0x8_32 * v84 + 156));
        if (v85 != NULL) {
            if ((v85->f0xe45_8 & 4) == 0) {
                v86 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                if ((uint8_t)sub_1401e84d0(((struct s_1400016d0_33 *)(v84 * v86->f0x8_32 + v86->f0x0_64)), 1) == 0) goto L_b108;
            }
            v87 = (struct s_144b30d60_50 *)sub_144dd79f0(v1->f0x9c_32);
            if (v87 != NULL) {
                v88 = (void *)v87->f0x11e8_64;
                if (v88 != NULL && (*(uint8_t *)(((char *)(v88)) + 264) & 2) == 0 && *(uint8_t *)(((char *)(v88)) + 336) == 0) {
                    v81 = f32_max_x86(2.5f, v81);
                }
            }
        }
    L_b108:
        v89 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v90 = a1->f0x510_32 & 0x1ffff;
        if ((uint8_t)sub_144e238f0(*(uint32_u *)(v89->f0x0_64 + v89->f0x8_32 * v90 + 156)) != 0) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
                v91 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                if ((uint8_t)sub_1407cb990(*(uint32_u *)(v91->f0x0_64 + v91->f0x8_32 * v90 + 156)) != 0) {
                    v92 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    v93 = v92->f0x0_64 + v90 * v92->f0x8_32;
                    v94 = *(uint32_u *)(v93 + 156);
                    local_f8 = *(uint128_t *)(v93 + 112);
                    if (__builtin_expect(!!((uint8_t)sub_140b8d9f0(&local_f8, v94) != 0), 0)) {
                        v95 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        v96 = (struct s_144b30d60_58 *)sub_14575cac0(*(uint32_u *)(v95->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v95->f0x8_32 + 156));
                        if (__builtin_expect(!!(v96 != NULL), 0)) {
                            v97 = v96->f0x60_32;
                            v98 = (uint64_t)v97 & 0x1ffff;
                            if (v98 != 0x1ffff) {
                                v99 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v97 >> 17) & 0x1f) << 3))));
                                if (v99 == NULL) {
                                    v100 = 0;
                                } else {
                                    v101 = v99->f0x30_32;
                                    v102 = *(uint32_u *)(v99->f0x28_64 + (v98 << 2));
                                    v100 = (((v97 >> 22) ^ ((v102 >> 17) & 0x3ff)) | ((v102 & v101) ^ v101)) == 0 ? v99->f0x8_32 * (uint32_t)v98 + v99->f0x0_64 : 0;
                                }
                            } else {
                                v100 = 0;
                            }
                            if (v100 == (uint64_t)v1) {
                                v81 = f32_max_x86(2.0f, v81);
                            }
                        }
                    }
                }
            }
        }
        v103 = f32_min_x86(*(float_u *)(local_130 + 16), v81);
        if (a1->f0x6bc_32 == 4) {
            v104 = (uint128_t)as_u32(v103 + 0.25f);
        } else if ((uint8_t)sub_1453c37c0(v1->f0x9c_32) == 0) {
            v104 = (uint128_t)as_u32(v103);
        } else {
            v104 = (uint128_t)as_u32(v103 + 0.25f);
        }
        if (a1->f0x7ae_8 == 1 && a1->f0x7af_8 != 0) {
            v104 = insert128(v104, as_u32(f32_max_x86(as_f32((uint32_t)v104), 1.25f)), 0, 32);
        }
        if (v82 == 0) {
            a1->f0x178_32 = v104;
            return as_f32((uint32_t)v104);
        }
        local_108 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_108, local_128);
        v105 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        local_118 = *(uint128_t *)(v105->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v105->f0x8_32 + 112);
        sub_144dc3790(&local_118, &local_b8);
        v106 = a1->f0x178_f32;
        v107 = v_fsub32x4(*(uint128_t *)local_128, local_b8);
        v108 = v_fmul32x4(v107, v107);
        v109 = (uint32_t)v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
        ((void (*)(FD_ANYARGS))sub_144b319e0)(a1, v104, (uint8_t)(v36 | (((uint32_t)v_fcmp_olt32x4(0x40100000, v_shuffle32x4(v109, v109, 0, 0, 0, 0)) | (uint32_t)v_fcmp_olt32x4(v104, (uint128_t)as_u32(v106))) & 1)),   &v110);
        if (!(as_f32((uint32_t)v104) > v106)) {
            if (!(v106 > as_f32((uint32_t)v104))) {
                return v106;
            }
            v111 = f32_fma(-as_f32((uint32_t)v110), as_f32((uint32_t)a3), v106);
            v112 = as_u32(v111);
            v113 = !(as_f32((uint32_t)v104) > v111);
        } else {
            v114 = f32_fma(as_f32((uint32_t)v110), as_f32((uint32_t)a3), v106);
            v112 = as_u32(v114);
            v113 = !(v114 > as_f32((uint32_t)v104));
        }
        a1->f0x178_32 = v112;
        if (v113) {
            return as_f32(v112);
        }
        a1->f0x178_32 = v104;
        v112 = v104;
    } else {
        a1->f0x178_32 = 0xbeb33333;
        v112 = 0xbeb33333;
    }
    return as_f32(v112);
}

int32_t sub_144b31810(uint64_t a1, struct s_144b19dc0_1 *a2)
{
    uint64_t rax;

    if ((a1 >> 34) & 1) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return sub_144b19dc0(a1, a2);
}

int8_t sub_144b31820(struct class_1466d7400 *a1)
{
    uint32_t v1, v3, v4, v8;
    struct s_144b31820_32 *v2;
    void *v5;
    struct s_144b31820_33 *v6;
    struct s_144b31820_34 *v7;
    int64_t v9;

    if ((uint8_t)sub_144b17620(a1) == 0) {
        return 0;
    }
    v1 = a1->f0x510_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v5)) + v2->f0x8_32 * v3 + 156)) == 0) {
        return 0;
    }
    v6 = (struct s_144b31820_33 *)sub_144da6540(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 != NULL) {
        v7 = (struct s_144b31820_34 *)v6->f0x10c0_64;
        if (v7 != NULL) {
            v8 = v7->f0x190_32;
            if (v8 != 0) {
                v9 = (uint32_t)sub_144dc06c0(v8);
                return 5.0f > (float)v9 * 0.001f;
            }
        }
    }
    return 0;
}

int32_t sub_144b318f0(struct class_1466d7400 *a1)
{
    uint64_t rsi;
    uint64_t v1, v2;
    struct s_144b318f0_32 *v3;
    struct s_14142cd10_0 *v4;

    v1 = sub_144dc06c0(a1->f0xa3c_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint32_t)v1 < 0x2710) {
        return v2;
    }
    if ((uint8_t)sub_144b17620(a1) == 0) {
        return 0;
    }
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v4 = (struct s_14142cd10_0 *)sub_144d9f7c0(*(uint32_u *)(v3->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v3->f0x8_32 + 156));
    if (v4 != NULL) {
        if ((uint8_t)sub_144e63790(v4, 1) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_144eea720(v4, 1, 0) == 0), 1)) {
                return 0;
            }
            v2 = 0;
        }
        return (v2 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int8_t sub_144b31980(struct class_1466d7400 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if (*(uint8_t *)(((char *)(sub_144b196a0(a1))) + 112) != 1 || (a1->f0x420_8 == 1 && a1->f0x421_8 != 0)) {
        return 0;
    }
    v1 = sub_144b192f0(a1);
    if ((uint8_t)v1 != 0 && a1->f0xa2d_8 == 1) {
        v2 = a1->f0x423_8 & a1->f0x422_8;
        if (__builtin_expect(!!((v2 & 1) == 0), 1)) {
            return 0;
        }
        v1 = (v1 & 0xffffffffffffff00) | v2;
    }
    return a1->f0x850_32 == 0;
}

void sub_144b319e0(struct class_1466d7400 *a1, float a2, uint8_t a3)
{
    uint32_t v1;

    v1 = (uint32_t)sub_142d6f0b0(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 1888)));
    if (v1 <= 6) {
        switch ((uint64_t)v1) {
        case 0:
            if (a3 != 0) {
                return;
            }
            return;
        case 1: case 4:
            break;
        case 2:
            if (a3 != 0) {
                return;
            }
            return;
        case 3: case 5: case 6:
            if (a2 > a1->f0x178_f32) {
                return;
            }
            if (a3 != 0) {
                return;
            }
            return;
        default:
            __unreachable();
        }
    }
    if (a2 > a1->f0x178_f32) {
        return;
    }
    if (a3 != 0) {
        return;
    }
    return;
}

int8_t sub_144b31a90(struct s_144b31a90_0 *a1)
{
    struct s_144b31a90_32 *v1;
    struct s_144b31a90_33 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144b31a90_32 *)sub_144e59150(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_144b31a90_33 *)v1->f0x88_64;
        if (v2 != NULL) {
            v1 = (struct s_144b31a90_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
            if (v2->f0x118_32 == 0x257e5bac) {
                return (uint64_t)v1;
            }
        }
    }
    if (*(uint64_u *)(a1->f0x20_64 + 96) == 0xfbf1dae41545b75d) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int8_t sub_144b31af0(struct s_144b31af0_0 *a1)
{
    struct s_144b31af0_32 *v1;
    struct s_144b31af0_33 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144b31af0_32 *)sub_144e59150(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_144b31af0_33 *)v1->f0x88_64;
        if (v2 != NULL) {
            v1 = (struct s_144b31af0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
            if (v2->f0x118_32 == 0x2fe5af54) {
                return (uint64_t)v1;
            }
        }
    }
    if (*(uint64_u *)(a1->f0x20_64 + 96) == 0x6b13b6b43f959856) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int32_t sub_144b31b50(struct class_1466d7400 *a1, struct s_144b31b50_1 *a2)
{
    uint64_t rdi;
    uint64_t v1, v2;
    struct s_144b31b50_33 *v3;
    uint32_t v4, v5;
    uint128_t v6, v7, v8, v9;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!((uint8_t)sub_144b17620(a1) == 0), 1)) {
        v1 = sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612));
        v2 = a1->f0x530_64;
        if (((!((v2 >> 38) & 1) | (uint8_t)v1) & !((v2 >> 39) & 1)) != 0) {
            return 0;
        }
    }
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if ((uint8_t)sub_144e238f0(*(uint32_u *)(v3->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v3->f0x8_32 + 156)) == 0) {
        return 0;
    }
    v4 = a1->f0x6b0_32;
    v5 = (rdi & 0xffffffffffffff00) | 1;
    if (v4 == 0) {
        return v5;
    }
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 1696);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) == 0) {
        return v5;
    }
    if ((uint32_t)sub_144dc06c0(v4) > 0x2710) {
        return v5;
    }
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, &local_48);
    v7 = v_fsub32x4(local_48, v6);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 40.0f || *(uint32_u *)&g_14ab5f72c > v4) {
        return v5;
    }
    return (rdi & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)&g_14ab5f728 > v4);
}

int32_t sub_144b31c70(void *a1, struct s_144b31c70_1 *a2)
{
    struct s_144b31c70_32 *v1;
    int16_t v2;
    void *v3, *v5;
    uint64_t v4;
    uint32_t v6;

    if (sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 28) == 0) {
        return 0;
    }
    v1 = ((struct s_140123730_33 *)(*(ptr_u *)a1));
    v2 = v1->f0x8_16;
    v3 = (void *)v1->f0x0_64;
    if (v2 != v1->f0xa_16) {
        v4 = v2;
        v5 = v3;
    } else {
        v5 = (void *)sub_144d9c140(4, ((uint64_t)v2 << 2) + 64);
        if (v2 != 0) {
            memcpy(v5, v3, (uint32_t)v2 << 2);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        v1->f0xa_16 = v2 + 16;
        v1->f0x0_64 = (uint64_t)v5;
        v4 = v1->f0x8_16;
    }
    v6 = a2->f0x14_32;
    v1->f0x8_16 = v4 + 1;
    *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v4 << 2)) = v6;
    return 0;
}

int32_t sub_144b31d30(void *a1, struct s_144b31d30_1 *a2)
{
    struct s_144b31d30_32 *v1;
    int16_t v2;
    void *v3, *v5;
    uint64_t v4;
    uint32_t v6;

    if (sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 82) == 0) {
        return 0;
    }
    v1 = ((struct s_140123730_33 *)(*(ptr_u *)a1));
    v2 = v1->f0x8_16;
    v3 = (void *)v1->f0x0_64;
    if (v2 != v1->f0xa_16) {
        v4 = v2;
        v5 = v3;
    } else {
        v5 = (void *)sub_144d9c140(4, ((uint64_t)v2 << 2) + 64);
        if (v2 != 0) {
            memcpy(v5, v3, (uint32_t)v2 << 2);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        v1->f0xa_16 = v2 + 16;
        v1->f0x0_64 = (uint64_t)v5;
        v4 = v1->f0x8_16;
    }
    v6 = a2->f0x14_32;
    v1->f0x8_16 = v4 + 1;
    *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v4 << 2)) = v6;
    return 0;
}

void sub_144b31df0(struct class_1466d7400 *a1)
{
    struct s_144b31df0_32 *v1;
    struct s_144b325c0_0 *v2;
    uint32_t v3, v6, v7, v8, v11, v12;
    struct s_145224ba0_1 *v4;
    struct s_144b31df0_33 *v5;
    uint64_t v9;
    struct s_144b31df0_34 *v10;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[16];
    uint8_t local_68[32];

    if ((a1->f0x533_8 & 0x40) == 0) {
        return;
    }
    v1 = (struct s_144b31df0_32 *)a1->f0x10_64;
    local_80 = (uint64_t)v1;
    v2 = (struct s_144b325c0_0 *)sub_1406295b0(v1->f0x9c_32);
    if (v2 != NULL) {
        local_88 = 0;
        *(uint32_u *)local_78 = 1;
        local_84 = 1;
        v3 = a1->f0x510_32;
        if (v3 == 0x1ffff) {
            v4 = NULL;
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v3 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                v4 = NULL;
            } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v4 = NULL;
            } else {
                v4 = (struct s_145224ba0_1 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
            }
        }
        sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), v4);
        sub_144b325c0(v2, &local_80, ((struct s_1404e9720_34 *)(local_68)), &local_88, ((uint64_t)(&local_84)), ((uint64_t)(local_78)));
    }
    v8 = a1->f0x510_32;
    if (v8 == 0x1ffff) {
        v9 = 0;
    } else {
        v10 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v11 = v8 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            v9 = 0;
        } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            v9 = 0;
        } else {
            v9 = v11 * v10->f0x8_32 + v10->f0x0_64;
        }
    }
    *(uint64_u *)local_78 = v9;
    *(ptr_u *)local_68 = local_78;
    *(ptr_u *)&local_68[8] = (void *)sub_144b32690;
    *(ptr_u *)&local_78[8] = v1;
    *(ptr_u *)&local_68[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
    return;
}

void sub_144b31f60(struct class_1466d7400 *a1, struct s_144b31f60_1 *a2)
{
    struct s_145224ba0_1 *v1;
    uint64_t v2, v8, v9, v12, v22, v28, v29, v30, v31, v34, v39, v40;
    uint32_t v3, v4, v21, v24, v25, v33, v45, v47;
    float v5, v6, v16, v18, v20, v23;
    uint8_t v7, v11;
    struct s_14529f360_0 *v10;
    struct s_144b31f60_37 *v13;
    uint128_t v14;
    int32_t v15;
    uint16_t v17, v37;
    void *v19, *v35, *v36, *v38, *v41;
    struct class_1466e0030 *v26;
    struct s_144b31f60_39 *v27;
    bool v32;
    struct s_1450cb0e0_0 *v42;
    struct s_1450cb0e0_0 *v43;
    struct s_1450cb0e0_0 *v44;
    struct s_144b31f60_40 *v46;
    uint32_t local_a94;
    uint32_t local_a90;
    uint32_t local_a8c;
    uint8_t local_a88[16];
    uint8_t local_a78[856];
    uint64_t local_6c8;
    uint8_t local_6c0[554];
    uint8_t local_478[756];
    uint8_t local_118[144];

    v1 = (struct s_145224ba0_1 *)sub_144b27760(a1, ((char *)((void *)a1)) + 1724);
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = *(uint32_u *)&g_14a94f8c8;
    v4 = *(uint32_u *)&g_14a94f8c0;
    v5 = *(float_u *)&g_14a94f8d4;
    v6 = *(float_u *)&g_14a94f8d0;
    *(uint32_u *)local_a88 = 0x3f800000;
    v7 = a1->f0x530_64;
    v8 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v8;
    *(uint64_u *)&local_a88[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_a88)), 1.0f);
    *(uint32_u *)&local_a88[4] = 0x3f000000;
    *(uint128_t *)(((char *)((void *)a1)) + 384) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768;
    a1->f0x178_32 = (uint32_t)sub_144b30d60(a1, 0, *(uint32_u *)v9);
    v10 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v10 != NULL) {
        if ((v7 & 4) != 0) {
            v4 = v3;
        }
        ((struct class_1466e0030 *)((struct class_1466e0030 *)local_a78))->ctor(((struct s_140007b80_0 *)(local_a88)), v1);
        *(uint32_u *)&local_a78[756] = v4;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144b2d160(a1, local_478, *(uint32_u *)v9);
        v11 = 1;
        *(uint128_t *)&local_6c0[280] = *(uint128_t *)local_478;
        *(uint16_u *)&local_6c0[372] = 257;
        *(uint16_u *)&local_6c0[369] = 257;
        *(uint32_u *)&local_6c0[364] = 0x1010101;
        *(uint32_u *)&local_6c0[344] = a1->f0x178_32;
        *(uint8_t *)&local_6c0[394] = 1;
        *(uint16_u *)&local_a78[764] = 1;
        *(uint8_t *)&local_6c0[390] = 1;
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0 || (a1->f0xd0_32 & 0x1fc0000) != 0xc0000) {
            v12 = 0;
        } else {
            v13 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)((a1->f0x510_32 & 0x1ffff) * v13->f0x8_32 + v13->f0x0_64, 0,   &v14);
            v12 = (uint32_t)(1.501f > as_f32((uint32_t)v14)) << 13;
        }
        v15 = (uint32_t)v8 & 0x7fff;
        v16 = v5 - v6;
        *(uint64_u *)&local_6c0[24] = (*(uint64_u *)&local_6c0[24] & 0xfeffffffffffdfff) | v12;
        v17 = a1->f0x530_64;
        *(uint8_t *)&local_6c0[374] = (uint8_t)(v17 >> 8) & 1;
        if ((!((v17 >> 9) & 1) & ((a1->f0xd0_32 & 0x1fc0000) != 0x2c0000)) == 1) {
            v11 = *(uint8_t *)(((char *)(sub_144b196a0(a1))) + 117);
        }
        v18 = v16 * 3.051851e-5f;
        v19 = ((char *)((void *)a1)) + 1888;
        v20 = (float)v15;
        *(uint8_t *)&local_6c0[375] = v11;
        v21 = (uint32_t)sub_142d6e690(((struct s_140f1b110_0 *)(v19)));
        *(uint8_t *)&local_6c0[391] = v21 != 2;
        v22 = sub_142d6e690(((struct s_140f1b110_0 *)(v19)));
        *(uint8_t *)&local_6c0[553] = v21 == 2;
        *(uint8_t *)&local_6c0[552] = (uint32_t)v22 == 1;
        if ((uint8_t)sub_144b246b0(a2) == 0) {
            *(uint32_u *)&local_a78[852] = 0x40000000;
        }
        v23 = f32_fma(v18, v20, v6);
        if (a1->f0x5cc_f32 >= 0.0f) {
            *(uint8_t *)&local_6c0[376] = 0;
        }
        *(float_u *)&local_6c0[336] = v23;
        sub_144b27c70(a1, ((struct s_144b27c70_1 *)(local_a78)));
        local_a8c = 0x3f400000;
        local_a90 = 0x3f800000;
        local_a94 = 0x40000000;
        sub_144b2ed10(a1, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 3.4028235e38f, 0x7f7fffff, ((uint64_t)(&local_a8c)), ((uint64_t)(&local_a90)), ((uint64_t)(&local_a94)));
        v24 = local_a90;
        v25 = local_a94;
        *(uint32_u *)&local_6c0[324] = local_a8c;
        *(uint32_u *)&local_6c0[320] = v24;
        *(uint32_u *)&local_6c0[316] = v25;
        *(uint8_t *)&local_6c0[398] = a1->f0x534_8 & 1;
        if ((uint32_t)(((int32_t)a1->f0xd0_32 >> 25) - 19) <= 1) {
            *(uint8_t *)&local_6c0[28] = *(uint8_t *)&local_6c0[28] | 0x10;
            *(uint32_u *)&local_a78[760] = 1000;
        }
        ((struct class_14641c458 *)((struct class_14641c458 *)local_478))->ctor_3();
        v26 = ((struct class_1466e0030 *)(*(ptr_u *)&local_478[72]));
        if (v26 != NULL) {
            v26->vt->vf0(v26, 1);
            *(uint64_u *)&local_478[72] = 0;
        }
        if (*(uint32_u *)&local_478[752] != 11) {
            *(uint32_u *)&local_478[752] = 11;
        }
        v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
        v28 = v27->f0x20_64;
        for (;;) {
            if ((uint32_t)v28 == 0xfffffe) break;
            v29 = (uint64_t)(uint32_t)v28 << 2;
            v30 = (*(uint32_u *)(v27->f0x28_64 + v29) & 0xffffff) | (v28 & 0xffffffff00000000);
            v31 = atomic_cas64((uint64_t)&v27->f0x20_64, v28, v30);
            v32 = v28 == v31;
            if (__builtin_expect(!!(v28 == v31), 0)) {
                v33 = atomic_add32((uint64_t)&v27->f0x10_32, 1);
                v34 = v27->f0x28_64 + v29;
                *(uint32_u *)v34 = *(uint32_u *)v34 | v27->f0x30_32;
                v35 = (void *)v27->f0x0_64;
                if (v35 == NULL) break;
                v36 = ((char *)(v35)) + v27->f0x8_32 * (uint32_t)v28;
                if (v27->f0x18_64 != 0) {
                    sub_14004c030(v27, v36);
                }
                ((struct class_1466e0030 *)((struct class_1466e0030 *)v36))->ctor_2(((struct s_140f21460_2 *)(local_a78)));
                if (*(uint64_u *)&local_478[72] != (uint64_t)v36) {
                    *(ptr_u *)&local_478[72] = v36;
                    *(uint8_t *)&local_478[80] = 0;
                }
                sub_140f20540(v10, ((struct class_1461bf888 *)(local_118)), ((struct class_14641c458 *)(local_478)));
                sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1976)), ((struct class_1461bf888 *)(local_118)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_478))->dtor();
                *(ptr_u *)local_a78 = (void *)&g_1466e1680;
                v37 = *(uint16_u *)&local_6c0[18];
                if (v37 != 0) {
                    v38 = *(ptr_u *)&local_6c0[8];
                    v39 = (uint32_t)v37 << 3;
                    v40 = 0;
                    do {
                        v41 = ((char *)(v38)) + v40;
                        v42 = ((struct s_1400016d0_33 *)(*(ptr_u *)v41));
                        if (__builtin_expect(!!(v42 != NULL), 0)) {
                            sub_1450cb0e0(v42, v41);
                        }
                        v40 = v40 + 8;
                        *(uint64_u *)v41 = 0;
                    } while (v39 != v40);
                    if (v38 != NULL) {
                        sub_144d9c130(((uint64_t)(v38)));
                    }
                }
                v43 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_6c0));
                if (v43 != NULL) {
                    sub_1450cb0e0(v43, local_6c0);
                }
                *(uint64_u *)local_6c0 = 0;
                v44 = (struct s_1450cb0e0_0 *)local_6c8;
                if (v44 == NULL) goto L_b43;
                sub_1450cb0e0(v44, &local_6c8);
                goto L_b43;
            }
            v28 = v32 ? v28 : v31;
        }
        __trap("bp");
    }
L_b43:
    a1->f0xa1c_32 = 0;
    v45 = a1->f0x158_32;
    if (__builtin_expect(!!(v45 == 0x1ffff), 1)) {
        a1->f0xa40_32 = 0;
        return;
    }
    v46 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
    v47 = *(uint32_u *)(v46->f0x28_64 + ((uint64_t)(v45 & 0x1ffff) << 2));
    if ((~v47 & v46->f0x30_32) == 0) {
        if ((v47 & 0x7fe0000) == (v45 & 0xfffe0000) && v46->f0x0_64 != 0) {
            a1->f0x158_32 = 0x1ffff;
        }
    }
    a1->f0xa40_32 = 0;
    return;
}

int32_t sub_144b325c0(struct s_144b325c0_0 *a1, void *a2, struct s_145072400_1 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v4;
    int8_t v3;
    struct class_146369b70 *v5, *v6;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a1->f0x20_8;
    if (v3 != -1) {
        v4 = *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v3 << 3));
        if (v4 != NULL) {
            VCALL(v4, 3)(v4);
        }
    }
    v5 = (struct class_146369b70 *)a1->f0x18_64;
    if (v5 != NULL) {
        v5->vt->vf0(v5, 1);
        a1->f0x18_64 = 0;
    }
    v6 = (struct class_146369b70 *)sub_144f97130(336);
    ((struct class_146369b70 *)(v6))->ctor(((struct s_140001440_32 *)(*(uint64_u *)a2)), a3, *(uint32_u *)a4, *(uint32_u *)v1, *(uint32_u *)v2, 0);
    v6->vt->vf2__purecall(v6);
    a1->f0x20_8 = 3;
    a1->f0x18_64 = (uint64_t)v6;
    return sub_1406297f0(*(uint32_u *)(a1->f0x28_64 + 156));
}

uint64_t sub_144b32690(struct s_144b32690_0 *a1)
{
    struct s_144b32690_32 *v1;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[72];

    v1 = (struct s_144b32690_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v1 = (struct s_144b32690_32 *)sub_1406295b0(v1->f0x9c_32);
        if (v1 != NULL) {
            local_7c = 1;
            local_80 = 1;
            local_84 = 0;
            sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), ((struct s_1400016d0_33 *)(a1->f0x8_64)));
            v1 = (struct s_144b32690_32 *)sub_144b325c0(((struct s_144b325c0_0 *)(v1)), a1, ((struct s_1404e9720_34 *)(local_78)), &local_84, ((uint64_t)(&local_80)), ((uint64_t)(&local_7c)));
        }
    }
    return (uint64_t)v1;
}

int32_t sub_144b32720(uint32_t a1)
{
    struct s_144b32720_32 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    struct s_144b32720_33 *v4;
    void *v6;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = ((uint64_t)(sub_144f3a1d0(*(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * v2 + 156))));
    if (v3 != 0) {
        if (sub_145097680(((struct s_140407090_0 *)(v3 + 5136)), 0) == 0) {
            return 0;
        }
        v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v5 = v4->f0x0_64 + v2 * v4->f0x8_32;
        v6 = (void *)sub_14050d320(((struct class_1463e5de0 *)(*(uint64_u *)(v5 + 32))), *(uint32_u *)(v5 + 156), 0, 1, 1);
        if (v6 != NULL) {
            if ((uint8_t)sub_1450e1330(v6, 156) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_144b327c0(struct s_144b327c0_0 *a1, struct s_144b327c0_1 *a2)
{
    struct s_144b327c0_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;

    v1 = (struct s_144b327c0_32 *)sub_144dd7540(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1417e38a0(((struct s_14096a6c0_0 *)(((char *)((void *)v1)) + 2744))) != 0 || v1->f0xaf8_64 != (uint64_t)a2) {
        return 0;
    }
    v2 = sub_144dc06c0(v1->f0xb00_32);
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if ((uint32_t)v2 < 2000) {
        return v3;
    }
    if ((int32_t)sub_140d660f0(a2, 1) <= 1) {
        if ((uint8_t)sub_144b15210(a1) != 0) {
            return v3;
        }
    }
    v4 = sub_144eb3780(a2->f0x9c_32);
    if (v4 != 0) {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((int32_t)sub_14575ed60(((struct s_14575ed60_0 *)(v4 + 64)), 1, 1, a1, 0, 0, 0, 1) < 1);
        return v3;
    }
    return 0;
}

uint64_t sub_144b32880(struct s_144b32880_0 *a1, uint32_t a2)
{
    struct s_144b32880_32 *v1;
    uint128_t v2, v3, v4, v5, v8, v11, v13;
    struct s_144b32880_33 *v6;
    uint32_t v7;
    float v9, v10, v12;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_78 = *(uint128_t *)(v1->f0x0_64 + (a2 & 0x1ffff) * v1->f0x8_32 + 112);
    sub_144dc3790(&local_78, &local_58);
    v2 = local_48;
    v3 = local_58;
    v4 = v_fsub32x4(v3, v2);
    v5 = atan2f(as_f32((uint32_t)v2) - as_f32((uint32_t)v3), v_shuffle32x4(v4, v4, 1, 1, 3, 3));
    v6 = (struct s_144b32880_33 *)sub_144ecfea0(sub_144d9f7c0(a1->f0x9c_32));
    local_88 = *(uint128_t *)v6;
    v7 = v6->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v7, 1,   &v8);
    v9 = as_f32((uint32_t)v5) - as_f32((uint32_t)v8);
    v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v11 = fmodf(v10 + v9, 6.2831855f);
    v12 = as_f32((uint32_t)v11) - v10;
    v13 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32));
    return (__clobbered_rax & 0xffffffffffffff00) | (uint8_t)(f32_max_x86(as_f32((uint32_t)(v13 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v13)) > *(float_u *)&g_14a94f8d8);
}

int8_t class_1466d9f80::vf75(struct s_140afd4b0_33 *a2)
{
    struct class_14641c458 *v1;
    uint8_t local_e8[208];

    sub_1414e6520(this, ((struct class_1466e16e8 *)(local_e8)));
    v1 = (struct class_14641c458 *)sub_144f97130(864);
    if (v1 != NULL) {
        ((struct class_14641c458 *)(v1))->ctor_8(((struct s_140003340_34 *)(local_e8)), f32_to_i32_trunc(this->f0x178_f32 * 1000.0f));
    }
    sub_141bb17e0(((struct s_140096f50_46 *)(a2)), v1);
    a2->f0x2d_64 = this->f0x13d_64;
    *(uint128_t *)(((char *)((void *)a2)) + 32) = *(uint128_t *)(((char *)((void *)this)) + 304);
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 56)), ((struct s_1400028d0_0 *)(((char *)((void *)this)) + 328)));
    a2->f0x50_64 = this->f0x160_64;
    return 1;
}

void sub_144b32a60(struct s_144b32a60_0 *a1)
{
    struct s_144b32a60_32 *v1;
    uint128_t v2;
    uint32_t v3;
    uint128_t local_18;

    v1 = (struct s_144b32a60_32 *)a1->f0x0_64;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    if (v1->f0x250_16 >= 2048) {
        v2 = a1->f0x20_32;
        v3 = v1->f0xd8_32;
        local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        sub_140681030(((struct s_14067fcb0_0 *)(((char *)((void *)v1)) + 560)), ((struct s_1400016d0_33 *)(v1->f0x10_64)), &local_18, v2, 0, 16, v3, 0);
    }
    return;
}

void sub_144b32ad0(struct class_1466d7400 *a1, void *a2)
{
    uint32_t v1, v3, v7, v12, v13, v14, v20;
    struct s_144b32ad0_32 *v2;
    struct s_144b32ad0_33 *v4;
    uint64_t v5, v21;
    uint128_t v6, v8, v9, v16, v17, v22, v23, v24, v27, v28;
    float v10, v11, v18, v19, v25, v26, v30, v31, v32;
    uint8_t v15;
    bool v29;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x510_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                if (__builtin_expect(!!(v2->f0x0_64 != 0), 1)) {
                    v4 = (struct s_144b32ad0_33 *)sub_144b27760(a1, &local_5c);
                    if (v4 == NULL || local_5c != 3) {
                        if (a1->f0x6d0_32 != 0) {
                            a1->f0x6d0_32 = 0;
                        }
                    } else {
                        v5 = sub_144b17620(a1);
                        if ((uint8_t)sub_144b19e20(v4, (uint8_t)v5) != 0) {
                            return;
                        }
                        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v4->f0x9c_32))), &local_58);
                        v6 = local_58;
                        v7 = a1->f0x6d0_32;
                        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
                        v11 = as_f32(rsqrtss(as_u32(v10)));
                        if (__builtin_expect(!!(!(0.1f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10)))), 0)) {
                            if (v7 != 0) {
                                v12 = 0;
                                a1->f0x6d0_32 = v12;
                            }
                        } else {
                            v13 = *(uint32_u *)&g_14abbef40;
                            if (((v13 == 0) | (v7 != 0)) == 0) {
                                v14 = v13;
                                a1->f0x6d0_32 = v14;
                            }
                        }
                    }
                }
            }
        }
    }
    v15 = (uint8_t)sub_144b27cd0(a1);
    if (v15 != 0) {
        if ((a1->f0xd0_32 & 0xfe000000) == 0xa000000) {
            local_38 = *(uint128_t *)(((char *)(a2)) + 112);
            sub_144dc3790(&local_38, &local_58);
            v16 = v_fsub32x4(local_58, *(uint128_u *)(((char *)((void *)a1)) + 1632));
            v17 = v_fmul32x4(v16, v16);
            v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
            v19 = as_f32(rsqrtss(as_u32(v18)));
            if (1.44f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v18), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18), 0, 32)))) {
                return;
            }
        }
    }
    if (!(a1->f0xd4_f32 > 0.5f)) {
        return;
    }
    v20 = a1->f0x6d0_32;
    if (v20 == 0) {
        return;
    }
    if ((uint32_t)sub_144dc06c0(v20) < 1751) {
        return;
    }
    v21 = sub_144b1a1e0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v21 == 0) {
        return;
    }
    local_48 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_48, &local_58);
    v22 = v_fsub32x4(local_58, *(uint128_u *)(v21 + 1152));
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
    v26 = as_f32(rsqrtss(as_u32(v25)));
    v27 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v25), 0, 32);
    v28 = insert128(0xbf000000, as_u32(f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26) * v25), 0, 32);
    v29 = v15 != 0;
    if (v29) {
        v30 = 1.2f;
    } else {
        v30 = 0.9f;
    }
    v31 = as_f32((uint32_t)(v27 & v28));
    if (__builtin_expect(!!(v29), 1)) {
        v32 = 8.0f;
    } else {
        v32 = 5.0f;
    }
    if (!(v31 > v30) || !(v32 > v31)) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
    return;
}

void sub_144b32de0(struct class_1466d7400 *a1)
{
    uint32_t v1, v4, v7, v8, v12, v14, v25, v26;
    struct s_144b32de0_32 *v2;
    uint64_t v3, v11;
    struct s_144efd1d0_0 *v5;
    struct s_144b32de0_33 *v6;
    bool v9, v24;
    int8_t v10, v23;
    struct s_144b32de0_34 *v13;
    uint128_t v15, v16, v17, v18, v19, v21, v22;
    struct s_144b32de0_35 *v20;
    float v27;
    int64_t v28, v29;
    uint8_t local_aa;
    uint8_t local_a9;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x850_32;
    a1->f0xa2a_8 = a1->f0x874_8;
    a1->f0x850_32 = 0;
    *(uint128_t *)&a1->f0x860_32 = 0;
    a1->f0x86d_64 = 0;
    v2 = (struct s_144b32de0_32 *)a1->f0x10_64;
    v3 = sub_14181fa90(v2);
    v4 = a1->f0x510_32;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v4 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v5 = NULL;
        } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = NULL;
        } else {
            v5 = (struct s_144efd1d0_0 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
        }
    }
    v9 = v1 != 0;
    v10 = (uint8_t)sub_14181fa90(v5);
    if ((uint8_t)sub_144b34140(a1, v9, (uint8_t)v3 ^ v10, &local_a9, ((uint64_t)(&local_aa))) == 0) {
        return;
    }
    if (__builtin_expect(!!(sub_144b1a1e0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0), 0)) {
        return;
    }
    if ((v10 | a1->f0xa18_8) != 0 || local_a9 != 0 || local_aa == 1) {
        *(uint128_t *)&a1->f0x860_32 = 0;
    } else {
        *(uint128_t *)&a1->f0x860_32 = *(uint128_t *)(((char *)((void *)a1)) + 384);
    }
    v11 = sub_142d6e690(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 1888)));
    v12 = a1->f0x530_64;
    if ((v12 >> 24) & 1) {
        v13 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v14 = a1->f0x510_32 & 0x1ffff;
        v15 = *(uint128_t *)(v13->f0x0_64 + v13->f0x8_32 * v14 + 80);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        local_98 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_98, &local_78);
        v20 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        local_a8 = *(uint128_t *)(v20->f0x0_64 + v14 * v20->f0x8_32 + 112);
        sub_144dc3790(&local_a8, &local_88);
        v21 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v_fmul32x4(v15, v_fsub32x4(local_78, local_88))), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > 0.0f;
    } else {
        v23 = 0;
    }
    if ((uint8_t)v3 == v10) {
        if (local_aa == 0) {
            if ((uint8_t)sub_144b17620(a1) == 0) {
                v24 = (uint32_t)v11 == 2;
                if (v23 != 0) {
                    v25 = 0x3f000000;
                } else {
                    v25 = *(uint32_u *)(g_1461845e0 + ((uint64_t)v24 << 2));
                }
            } else {
                v25 = 0x3f800000;
            }
        } else {
            v25 = 0x3e99999a;
        }
    } else {
        v25 = 0x3f333333;
    }
    a1->f0x870_32 = v25;
    if ((uint8_t)sub_144b17620(a1) == 0 && local_aa == 0) {
        v26 = a1->f0xa08_32;
        if (v26 != 0) {
            if ((v23 | (uint8_t)((v12 >> 21) & 1)) == 0) {
                if ((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v26) * 0.001f > 5.0f) {
                    a1->f0x870_32 = *(uint32_u *)(g_1461845e8 + ((uint64_t)((uint32_t)v11 == 2) << 2));
                }
            }
        }
    }
    v27 = a1->f0x860_f32;
    if (a1->f0x420_8 != 1 || !(0.0f > v27)) {
        if (a1->f0x421_8 != 1 || !(v27 > 0.0f)) {
            v28 = sub_144dd79f0(v2->f0x9c_32);
            if (v28 != 0) {
                v29 = *(uint64_u *)(v28 + 5040);
                if (v29 != 0) {
                    if (*(int8_t *)(v29 + 8240) > -1) {
                        a1->f0x870_32 = 0x3f800000;
                    }
                }
            }
        } else {
            a1->f0x870_32 = 0x3f800000;
        }
    } else {
        a1->f0x870_32 = 0x3f800000;
    }
    a1->f0x874_8 = local_a9;
    a1->f0x850_32 = 1;
    return;
}

int8_t sub_144b33180(struct class_1466d7400 *a1, struct s_144b33180_1 *a2)
{
    uint64_t v1, v2, v4, v12, v13, v14, v15;
    uint128_t v3;
    struct s_144b33180_32 *v5;
    struct s_144b33180_33 *v6;
    struct s_144b33180_34 *v7;
    bool v8, v10;
    struct s_144b33180_35 *v9;
    uint8_t v11;
    uint8_t local_26;
    uint8_t local_25;
    uint8_t local_24;
    uint8_t local_23;
    uint8_t local_22;
    uint8_t local_21[1];

    v1 = sub_144f3aef0(a2->f0x9c_32);
    if (v1 != 0) {
        v2 = sub_1450e52e0(((void *)(v1 + 16)), 251);
        if (__builtin_expect(!!((uint32_t)v2 != 0), 1)) {
            ((void (*)(FD_ANYARGS))sub_1402b5e20)((uint32_t)v2, 251,   &v3);
            if (2.0f >= f32_max_x86(as_f32((uint32_t)(v3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v3))) {
                return 0;
            }
        }
    }
    v4 = sub_144ef6280(a2->f0x9c_32);
    if (v4 != 0) {
        if (__builtin_expect(!!((*(uint8_t *)(v4 + 47) & 0x20) != 0 || (*(uint8_t *)(v4 + 187) & 0x20) != 0), 0)) {
            return 0;
        }
    }
    v5 = (struct s_144b33180_32 *)sub_144b19f40(a2, &local_26, &local_22, &local_23);
    v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v7 = (struct s_144b33180_34 *)sub_144b19f40(((struct s_1400016d0_33 *)((a1->f0x510_32 & 0x1ffff) * v6->f0x8_32 + v6->f0x0_64)), &local_24, &local_25, local_21);
    v8 = v7 == NULL;
    if (!v8) {
        v9 = (struct s_144b33180_35 *)v7->f0x20_64;
        if (v9 != NULL && (v9->f0x41c_8 & 8) != 0) {
            return 0;
        }
        if (v5 == NULL || (void *)v5 == v7) {
            if ((uint8_t)sub_144b327c0(a2, v7) != 0) {
                return 0;
            }
        }
    }
    v10 = v5 == NULL;
    if (v10 || (void *)v5 != v7) {
        if (!v10) {
            v11 = v5->f0xfa_8;
            v12 = ((uint64_t)a2 & 0xffffffffffffff00) | v11;
            if (!v8) {
                if ((uint8_t)(v12 - 12) <= 2) {
                    if ((uint8_t)(v7->f0xfa_8 - 12) <= 2) {
                        if ((uint8_t)sub_14138ba40(v5, v7) != 0) {
                            return 0;
                        }
                    }
                }
            }
            if (local_26 == 1) {
                if ((uint8_t)sub_14385a720(v5, 10) == 0) {
                    return 0;
                }
            }
            if (v8 || (uint8_t)(v11 - 9) > 2) {
                v13 = ((uint64_t)((uint32_t)local_23 ^ 1) << 1) + 7;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v13);
                return 1;
            }
            v14 = ((uint64_t)(sub_144efd1d0(v7, 0)));
            if (v14 == 0) {
                v14 = ((uint64_t)(sub_144ecd470(((struct s_14002cd70_0 *)(v7->f0x38_64)))));
            }
            if (__builtin_expect(!!(v14 == (uint64_t)v5), 1)) {
                v13 = 6;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v13);
                return 1;
            }
            v13 = ((uint64_t)((uint32_t)local_23 ^ 1) << 1) + 7;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v13);
            return 1;
        }
        if (v8) {
            return 0;
        }
        if ((uint8_t)sub_144b28920(a1, v7) == 0) {
            return 0;
        }
        v15 = sub_144b33ef0(a1, a2, v7, local_25);
    } else {
        if (local_24 != 1 || local_26 != 1) {
            if (__builtin_expect(!!((int32_t)sub_140d660f0(v7, 1) < 2), 0)) {
                if (local_22 != 0 || local_26 != 0) {
                    return 0;
                }
            } else if ((uint8_t)(v5->f0xfa_8 - 9) <= 2) {
                if (__builtin_expect(!!((local_26 & 1) != 0), 0)) {
                    v13 = 6;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v13);
                    return 1;
                }
            }
            v13 = 8;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v13);
            return 1;
        }
        v15 = sub_144b32720(a1->f0x510_32);
    }
    if ((uint8_t)v15 == 0) {
        return 0;
    }
    v13 = 6;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v13);
    return 1;
}

int32_t sub_144b333e0(struct class_1466d7400 *a1)
{
    struct s_144b333e0_32 *v1;
    struct s_144b333e0_33 *v2;
    uint32_t v3, v5, v6, v7, v8, v10, v14, v17;
    struct s_144b333e0_34 *v4;
    struct s_144b333e0_35 *v9;
    struct s_144b333e0_36 *v11;
    struct s_144b333e0_37 *v12;
    struct s_144e2d5a0_0 *v13;
    struct s_144b333e0_38 *v15;
    struct s_144b333e0_39 *v16;
    struct s_144b333e0_40 *v18;
    struct s_144b333e0_41 *v19;
    float v20, v21, v25, v27, v28, v30;
    uint128_t v22, v23, v24, v26, v29, v31;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_144b333e0_32 *)a1->f0x10_64;
    v2 = (struct s_144b333e0_33 *)sub_144b196a0(a1);
    if (__builtin_expect(!!(a1->f0xa0c_32 == 0 && v2->f0x84_8 != 1), 0)) {
        return 0;
    }
    v3 = a1->f0x510_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
    if ((~v5 & v4->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 0;
    }
    if (v4->f0x0_64 == 0) {
        return 0;
    }
    v6 = a1->f0xa10_32;
    if (v6 != 0 && v6 > a1->f0xa08_32) {
        return 0;
    }
    if (0.0f >= v2->f0x1c_f32) {
        return 0;
    }
    sub_144b27760(a1, &local_9c);
    v7 = local_9c;
    if (__builtin_expect(!!(v7 > 5 || !(((uint32_t)41 >> (v7 & 0x1f)) & 1)), 0)) {
        if ((uint8_t)sub_144b19c90(a1) == 0) {
            return 0;
        }
    }
    v8 = a1->f0x518_32;
    if (v8 != 0) {
        if (0.0f > (float)(int32_t)sub_144dc06c0(v8) * 0.001f) {
            return 0;
        }
    }
    v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v10 = a1->f0x510_32 & 0x1ffff;
    if (__builtin_expect(!!((uint8_t)sub_145430e70(*(uint32_u *)(v9->f0x0_64 + v9->f0x8_32 * v10 + 156), 158) != 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(v2->f0x84_8 == 0), 1)) {
        v11 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v12 = (struct s_144b333e0_37 *)((void * (*)(FD_ANYARGS))sub_144d9f7c0)(*(uint32_u *)(v11->f0x0_64 + v10 * v11->f0x8_32 + 156), 158);
        if (v12 != NULL) {
            if (0.2f > v12->f0x1630_f32) {
                return 0;
            }
            v13 = (struct s_144e2d5a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144edcaf0)(v12, 158);
            if (as_f32((uint32_t)sub_144e2d5a0(v13, ((struct s_1400016d0_33 *)(v12->f0x8_64 & 0xfffffffffffffff0)), &local_98, 0, 0)) > 0.201f) {
                return 0;
            }
        }
    }
    v14 = v1->f0x9c_32;
    v15 = (struct s_144b333e0_38 *)sub_144dd79f0(v14);
    if (v15 != NULL && v15->f0x14b4_8 != 0) {
        return 0;
    }
    v16 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v17 = a1->f0x510_32 & 0x1ffff;
    if ((uint8_t)sub_144e238f0(*(uint32_u *)(v16->f0x0_64 + v16->f0x8_32 * v17 + 156)) != 0) {
        v18 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        if ((uint8_t)sub_141aa1cf0(*(uint32_u *)(v18->f0x0_64 + v17 * v18->f0x8_32 + 156)) != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_143624580(v14) != 0), 0)) {
        return 0;
    }
    local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_78, &local_98);
    v19 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_88 = *(uint128_t *)(v19->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v19->f0x8_32 + 112);
    sub_144dc3790(&local_88, &local_68);
    v20 = v2->f0x20_f32;
    v21 = v2->f0x1c_f32;
    v22 = v_fsub32x4(local_68, local_98);
    if (v20 > 0.0f && (a1->f0x420_8 != 0 || a1->f0x421_8 == 1)) {
        v21 = v20;
    }
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
    if (0.0001f > v25 || v25 > v21 * v21) {
        return 0;
    }
    if (v2->f0x84_8 == 0) {
        v26 = atan2f(v22 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v22, v22, 1, 1, 3, 3));
        v27 = as_f32((uint32_t)v26) - as_f32((uint32_t)sub_140a00000(v1->f0x9c_32));
        v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v29 = fmodf(v28 + v27, 6.2831855f);
        v30 = as_f32((uint32_t)v29) - v28;
        v31 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v29, as_u32(v30), 0, 32));
        if (f32_max_x86(as_f32((uint32_t)(v31 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v31)) * 57.295776f > 140.0f) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_144b337c0(struct class_1466d7400 *a1)
{
    struct s_144b337c0_32 *v1;
    uint32_t v2;
    struct s_144b337c0_33 *v3;
    void *v4, *v8;
    struct s_144b337c0_34 *v5;
    uint128_t v6, v7, v10, v11, v12;
    uint8_t v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_144b26cb0(a1) == 0) {
        return 0;
    }
    sub_144b33920(a1, &local_68);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_68)) & 7) != 0) {
        v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v2 = a1->f0x510_32 & 0x1ffff;
        v3 = (struct s_144b337c0_33 *)sub_144d9f7c0(*(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * v2 + 156));
        if (v3 != NULL) {
            if (v3->f0x1630_f32 > 2.0f) {
                return 0;
            }
        }
        v4 = ((char *)((void *)a1)) + 1648;
        *(uint128_t *)v4 = local_68;
        v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        local_38 = *(uint128_t *)(v5->f0x0_64 + v2 * v5->f0x8_32 + 112);
        sub_144dc3790(&local_38, &local_58);
        v6 = *(uint128_t *)v4;
        v7 = v_fmuladd32x4(v_fsub32x4(local_58, v6), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), v6);
        *(uint128_t *)v4 = v7;
        v8 = (void *)a1->f0x10_64;
        local_48 = *(uint128_t *)(((char *)(v8)) + 112);
        sub_144dc3790(&local_48, &local_58);
        v9 = 1;
        v10 = v_fsub32x4(local_58, v7);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if (!(0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) {
            return v9;
        }
        *(uint128_t *)v4 = local_68;
        return v9;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 1648) = 0;
    return 0;
}

void sub_144b33920(struct class_1466d7400 *a1, void *a2)
{
    struct s_145418ed0_0 *v1;
    uint128_t v2, v3, v8, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v70;
    struct s_144b33920_32 *v4;
    uint32_t v5, v10, v13, v14, v19;
    uint64_t v6, v9, v11;
    int32_t v7;
    struct s_144b33920_33 *v12;
    void *v15, *v16, *v21, *v71;
    struct s_144b33920_34 *v17;
    struct s_144b33920_35 *v18;
    uint16_t v20;
    float v24, v69;
    uint32_t local_1ac;
    uint8_t local_1a8[32];
    uint8_t local_188[80];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_145418ed0_0 *)a1->f0x10_64;
    *(uint128_t *)a2 = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(v1,   &v2);
    if (as_f32((uint32_t)v2) > 0.1f) {
        return;
    }
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    *(ptr_u *)&local_1a8[24] = a2;
    local_f8 = v3;
    sub_144dc3790(&local_f8, &local_118);
    v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v5 = a1->f0x510_32 & 0x1ffff;
    local_108 = *(uint128_t *)(v4->f0x0_64 + v4->f0x8_32 * v5 + 112);
    sub_144dc3790(&local_108, &local_128);
    v6 = sub_144fa1860(*(uint32_u *)(v4->f0x0_64 + v5 * v4->f0x8_32 + 156));
    v7 = *(uint32_u *)(v6 + 168);
    if (v7 < 1) {
        return;
    }
    v8 = local_128;
    *(uint128_t *)&local_188[64] = local_118;
    local_1ac = 0x7f7fffff;
    v9 = 0;
    do {
        v10 = *(uint32_u *)(v6 + (v9 << 2) + 72);
        v11 = (uint64_t)v10 & 0x1ffff;
        if (v11 == 0x1ffff) goto continue_b23;
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) goto continue_b23;
        v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
        if (((v13 >> 17) & 0x3ff) != v10 >> 22) goto continue_b23;
        v14 = v12->f0x30_32;
        if ((v13 & v14) != v14) goto continue_b23;
        v15 = (void *)v12->f0x0_64;
        if (v15 == NULL) goto continue_b23;
        v16 = ((char *)(v15)) + (uint32_t)v11 * v12->f0x8_32;
        v17 = (struct s_144b33920_34 *)sub_144fbbe70(*(uint32_u *)(((char *)(v16)) + 156));
        if (v17 == NULL) goto continue_b23;
        v18 = (struct s_144b33920_35 *)v17->f0x40_64;
        v19 = v18->f0x34_32;
        if ((((uint8_t)v19 & ((v19 & 0x280000) != 0x80000)) == 0 && (*(uint8_t *)(((char *)(v16)) + 54) & 2) == 0 && (*(uint8_t *)(((char *)(v16)) + 49) & 0x40) == 0) || *(uint8_t *)(v17->f0x50_64 + 13) == 20) goto continue_b23;
        v20 = v18->f0x20_16;
        if (v20 <= 10 && ((uint32_t)1034 >> ((uint32_t)v20 & 0x1f)) & 1) {
            local_138 = *(uint128_t *)(((char *)(v16)) + 112);
            sub_144dc3790(&local_138, local_1a8);
            if (v20 != 10) {
                v21 = *(ptr_u *)(((char *)(v16)) + 32);
                v22 = *(uint128_t *)(((char *)(v21)) + 48);
                v23 = *(uint128_t *)(((char *)(v21)) + 64);
                v24 = as_f32((uint32_t)v23) - as_f32((uint32_t)v22);
                v25 = v_shuffle32x4(v23, v22, 0, 4, -1, -1);
                v26 = v_fmax_x86_32x4(v25 ^ u128(0x8000000080000000, 0x8000000080000000), v25);
                v27 = v_shuffle32x4(v26, v26, 1, 1, 3, 3);
                sub_145310bd0(v17, local_188);
                sub_145310bd0(v17, local_188);
                v28 = *(uint128_t *)local_188;
                v29 = *(uint128_t *)&local_188[16];
                v30 = *(uint128_t *)&local_188[32];
                v31 = v_shuffle32x4(v30, v_shuffle32x4(v28, v29, 0, 5, 2, 3), 4, 5, 2, 3);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 6), v_shuffle32x4(v31, v31, 1, 2, 4, 5));
                v33 = v_fadd32x4(v32, v_shuffle32x4(v31, v31, 0, 1, 6, 4));
                v34 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v31, v32), v33, 0, 1, 2, 7));
                v35 = rsqrtps(v34);
                v36 = v_shuffle32x4(v_shuffle32x4(v29, v30, 4, 5, 2, 3), v28, 2, 0, 5, 4);
                v37 = v_shuffle32x4(v_shuffle32x4(v28, v29, 4, 5, 2, 3), v30, 0, 5, 2, 3);
                v38 = v_shuffle32x4(v37, v37, 1, 2, 4, 4);
                v39 = v_fadd32x4(v36, v38);
                v40 = v_fsub32x4(v36, v38);
                v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v42 = *(uint32_u *)&local_188[40];
                v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
                v44 = v_shuffle32x4(v39, v40, 1, 0, 4, 6);
                v45 = v_shuffle32x4(v39, v40, 0, 5, 2, 3);
                v46 = (uint32_t)v41;
                v47 = *(uint32_u *)local_188;
                v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
                v49 = *(uint32_u *)&local_188[20];
                v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
                v51 = (uint32_t)v_fcmp_olt32x4(0, v33);
                v52 = v_select32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v41, v41, 3, 3, 7, 7), v_shuffle32x4(v40, v34, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v48, v43) & v_fcmp_olt32x4(v50, v43), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_shuffle32x4(v44, v34, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v48, v50), v_fmul32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v45, v45, 1, 2), v34, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v39, v44, 0, 2, 4, 6), v34, 4, 1, 2, 3)))));
                v53 = v_fadd32x4(v52, v52);
                v54 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7)), v_shuffle32x4(v53, v53, 2, 0, 5, 7), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_shuffle32x4(v53, v53, 1, 2, 4, 7), u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v55 = sub_144f7b090(f32_fma(-as_f32((uint32_t)v_shuffle32x4(v52, v52, 3, 3, 7, 7)), as_f32((uint32_t)v_shuffle64x2(v53, v53, 1, 2)), as_f32((uint32_t)v_shuffle32x4(v52, v52, 1, 1, 3, 3)) * as_f32((uint32_t)v53)), v_shuffle32x4(v54, v54, 1, 1, 3, 3));
                v56 = cosf(v55);
                v57 = as_u128(sinf(v55)) ^ u128(0x8000000080000000, 0x8000000080000000);
                *(uint128_t *)local_188 = v_shuffle32x4(v_shuffle32x4(v57, v56, 0, 4, -1, -1), v57, 0, 1, -1, 4);
                sub_1403180d0(((struct s_140008a30_3 *)(local_188)), v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < as_f32((uint32_t)v26)), 0, 32), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)));
                v58 = atan2f(*(uint128_u *)local_188 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_188[4]);
                v59 = cosf(v58);
                v60 = as_u128(sinf(v58)) ^ u128(0x8000000080000000, 0x8000000080000000);
                v61 = (uint128_t)as_u32(v24 * 0.9f);
                v62 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v60, v59, 0, 4, -1, -1), v60, 0, 1, -1, 4), v_shuffle32x4(v61, v61, 0, 0, 0, 0), *(uint128_u *)local_1a8);
                *(uint128_t *)local_1a8 = v62;
            } else {
                v62 = *(uint128_t *)local_1a8;
            }
            v63 = v_fsub32x4(v8, v62);
            v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            if (!(5.29f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))))) goto continue_b23;
            v66 = v_fsub32x4(*(uint128_t *)&local_188[64], v62);
            v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v69 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)));
            if (3.61f > v69 && as_f32(local_1ac) > v69) {
                v70 = *(uint128_t *)local_1a8;
                v71 = *(ptr_u *)&local_1a8[24];
                local_1ac = as_u32(v69);
                *(uint128_t *)v71 = v70;
            }
        }
    continue_b23:
        v9 = v9 + 1;
    } while ((uint64_t)v7 != v9);
    return;
}

int32_t sub_144b33ef0(struct class_1466d7400 *a1, struct s_1414e1d40_1 *a2, struct s_144b33ef0_2 *a3, uint8_t a4)
{
    uint64_t r15;
    uint32_t v1, v4, v5, v7, v10, v12, v14, v16;
    struct s_1439a4d80_2 *v2;
    struct s_144b33ef0_35 *v3;
    uint64_t v6, v8, v11;
    struct s_144b33ef0_36 *v9;
    struct s_144b33ef0_37 *v13;
    struct s_144b33ef0_38 *v15;
    struct s_144b33ef0_39 *v17;
    uint8_t local_48[24];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_48[16] = 0;
        *(uint128_t *)local_48 = 0;
    }
    if ((uint8_t)sub_1414e1d40(a3, a2, local_48) != 0) {
        r15 = 0;
        return r15;
    }
    v1 = a1->f0x510_32;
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
            v2 = (struct s_1439a4d80_2 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    if ((uint8_t)sub_1452e3590(a2, v2) == 0) {
        r15 = (r15 & 0xffffffffffffff00) | 1;
        if (a4 != 0) {
            return r15;
        }
    } else {
        v6 = sub_140191da0(a3->f0x9c_32);
        if ((a4 | (uint8_t)v6) != 0) {
            r15 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
            return r15;
        }
    }
    v7 = a1->f0x128_32;
    if (__builtin_expect(!!(v7 == 0x1ffff), 0)) {
        if ((a1->f0x532_8 & 4) == 0) goto L_b30;
        v8 = 0;
    } else {
        v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
        v10 = v7 & 0x1ffff;
        v11 = (uint64_t)v10 << 2;
        v12 = *(uint32_u *)(v9->f0x28_64 + v11);
        if ((~v12 & v9->f0x30_32) == 0) {
            if ((v12 & 0x7fe0000) == (v7 & 0xfffe0000) && v9->f0x0_64 != 0) goto L_144b34044;
        }
        if ((a1->f0x532_8 & 4) == 0) goto L_b30;
        if (v7 == 0x1ffff) {
            v8 = 0;
            goto L_b28;
        }
    L_144b34044:
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v14 = *(uint32_u *)(v13->f0x28_64 + v11);
        if ((~v14 & v13->f0x30_32) != 0) {
            v8 = 0;
        } else if ((v14 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v8 = 0;
        } else {
            v8 = v10 * v13->f0x8_32 + v13->f0x0_64;
        }
    }
L_b28:
    if (v8 == (uint64_t)a3) {
        r15 = 0;
        return r15;
    }
    if ((uint8_t)sub_144ae9e30(a3) != 0) {
        r15 = 0;
        return r15;
    }
L_b30:
    r15 = (r15 & 0xffffffffffffff00) | 1;
    if ((uint8_t)(a3->f0xfa_8 - 9) < 3) {
        return r15;
    }
    if ((int32_t)sub_140d660f0(a3, 1) >= 2) {
        v15 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v16 = v1 & 0x1ffff;
        if ((uint8_t)sub_144e238f0(*(uint32_u *)(v15->f0x0_64 + v16 * v15->f0x8_32 + 156)) != 0) {
            v17 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            if ((uint8_t)sub_14385e800(((struct s_1400016d0_33 *)(v16 * v17->f0x8_32 + v17->f0x0_64)), a2, 0, 0) == 0) {
                r15 = 0;
                return r15;
            }
            r15 = 0;
        }
        r15 = (r15 & 0xffffffffffffff00) | 1;
        return r15;
    }
    r15 = 0;
    return r15;
}

int8_t sub_144b34140(struct class_1466d7400 *a1, uint8_t a2, uint8_t a3, void *a4, uint64_t a5)
{
    void *v1, *v3;
    uint32_t v2, v5, v6, v8, v10, v16, v19;
    uint64_t v4, v17, v21;
    struct s_144b34140_34 *v7;
    struct s_144b34140_35 *v9;
    struct s_144b34140_36 *v11;
    uint128_t v12, v13, v14;
    float v15, v18, v23;
    uint8_t v20;
    struct s_144b34140_32 *v22;
    struct s_144b34140_33 *v24;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a5;
    *(uint8_t *)a4 = 0;
    *(uint8_t *)v1 = 0;
    v2 = a1->f0x6bc_32;
    if (v2 != 5 && v2 != 0) {
        return 0;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = sub_144b343f0(a1, a2);
    *(uint8_t *)a4 = v4;
    if (a3 == 0) {
        if ((uint8_t)v4 == 0) {
            if (a1->f0x174_8 != 0) {
                return 0;
            }
            if (a1->f0x420_8 == 1 && a1->f0x421_8 != 0) {
                return 0;
            }
            v5 = (uint32_t)sub_142d6e690(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 1888)));
            if (v5 == 2) {
                v6 = a1->f0x510_32;
                v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                if ((uint8_t)sub_144e238f0(*(uint32_u *)(v7->f0x0_64 + (v6 & 0x1ffff) * v7->f0x8_32 + 156)) == 0) {
                    v8 = v6;
                } else {
                    if ((uint8_t)sub_144b345d0(a1) == 0) {
                        return 0;
                    }
                    v8 = a1->f0x510_32;
                }
                if ((uint8_t)sub_144b195c0(v8, 2) != 0) {
                    return 0;
                }
            }
            local_68 = *(uint128_t *)(((char *)(v3)) + 112);
            sub_144dc3790(&local_68, &local_88);
            v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v10 = a1->f0x510_32 & 0x1ffff;
            v4 = v9->f0x8_32 * v10;
            local_78 = *(uint128_t *)(v9->f0x0_64 + v4 + 112);
            sub_144dc3790(&local_78, &local_98);
            if (a1->f0xa2c_8 != 1) {
                *(uint8_t *)v1 = 0;
            } else {
                v11 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v12 = v_fsub32x4(local_88, local_98);
                v4 = sub_144e52850(*(uint32_u *)(v11->f0x0_64 + v10 * v11->f0x8_32 + 156));
                if ((uint8_t)v4 != 0) {
                    *(uint8_t *)v1 = 0;
                } else if (!(5.0f > a1->f0xd8_f32)) {
                    *(uint8_t *)v1 = 0;
                } else {
                    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
                    *(uint8_t *)v1 = 1.44f > v15;
                    if (1.44f > v15) {
                        *(uint128_t *)(((char *)((void *)a1)) + 1600) = 0;
                    }
                }
            }
            if (v5 != 2 && (a1->f0x532_8 & 0x20) == 0 && *(uint8_t *)v1 != 1) {
                return 0;
            }
        }
        v16 = a1->f0xa08_32;
        if ((a2 & (v16 != 0)) != 0) {
            return 1;
        }
        if (*(uint8_t *)a4 != 0 || a1->f0xa18_8 != 0 || (a1->f0x532_8 & 0x20) != 0) {
            v17 = v16;
            v18 = 0.0f;
        } else {
            v17 = v16;
            v18 = 0.8f;
        }
    } else {
        v19 = a1->f0xa08_32;
        if ((a2 & (v19 != 0)) != 0) {
            return 1;
        }
        v17 = v19;
        v18 = 0.0f;
    }
    if ((uint32_t)v17 == 0) {
        v20 = 0;
    } else {
        v21 = sub_144dc06c0(v17);
        v22 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v23 = (float)(int64_t)(uint64_t)(uint32_t)v21 * 0.001f;
        v24 = (struct s_144b34140_33 *)sub_144d9f7c0(*(uint32_u *)(v22->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v22->f0x8_32 + 156));
        if (v24 != NULL) {
            v23 = f32_max_x86(v23, v24->f0x1630_f32);
        }
        v20 = v23 >= v18;
    }
    return v20;
}

int8_t sub_144b343f0(struct class_1466d7400 *a1, uint8_t a2)
{
    uint8_t v1;
    int32_t v2, v4, v5, v8, v11, v13;
    struct s_144b343f0_32 *v3;
    void *v6, *v7;
    struct s_144b343f0_33 *v9;
    struct s_144b343f0_34 *v10;
    uint128_t v12, v14, v15, v16, v17, v19, v20, v21;
    float v18;
    uint64_t v22;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((uint8_t)sub_144b17620(a1) == 0) {
        v1 = 0;
    L_b12:
        return v1;
    }
    v2 = a1->f0x510_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
    v8 = *(uint32_u *)(((char *)(v7)) + 156);
    if ((uint8_t)sub_144e238f0(v8) == 0) {
        return 0;
    }
    v9 = (struct s_144b343f0_33 *)sub_144da6540(v8);
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_144b343f0_34 *)v9->f0x10c0_64;
    if (v10 == NULL) {
        return 0;
    }
    v11 = v10->f0x18c_32;
    if (v11 == 0) {
        return 0;
    }
    v12 = *(uint128_t *)(((char *)((void *)v10)) + 416);
    v13 = a1->f0xa38_32;
    if (v13 == 0 || v13 <= v11 - 500) {
        v14 = *(uint128_t *)(((char *)(v7)) + 112);
        local_68 = v14;
        sub_144dc3790(&local_68, &local_98);
        local_78 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_78, &local_58);
        v15 = v_fsub32x4(local_98, local_58);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        if (0.25f > v18 || v18 > 25.0f) {
            v1 = 0;
            goto L_b12;
        }
        local_88 = v14;
        sub_144dc3790(&local_88, &local_98);
        v19 = v_fsub32x4(local_98, v12);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 4.0f)) {
            v22 = sub_144dc06c0(v11);
            if ((int32_t)v22 >= 301) {
                v1 = ((uint32_t)v22 < 8000) | (a2 & (a1->f0xa08_32 != 0));
                goto L_b12;
            }
        }
    }
    return 0;
}

int32_t sub_144b345d0(struct class_1466d7400 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    struct s_144b345d0_33 *v5;
    struct s_144b345d0_34 *v6;

    v1 = a1->f0xa08_32 - 1;
    if (v1 >= a1->f0xa10_32) {
        v2 = v1;
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v3 = *(uint32_u *)(a1->f0x10_64 + 156);
    if (__builtin_expect(!!((uint8_t)sub_143624d40(v3) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_140e69890(v3) != 0) {
        v4 = sub_143624960(v3);
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
        v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        return sub_143624960(*(uint32_u *)(v5->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v5->f0x8_32 + 156));
    }
    v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = sub_14188dc00(*(uint32_u *)(v6->f0x0_64 + (a1->f0x510_32 & 0x1ffff) * v6->f0x8_32 + 156), v3);
    if ((uint8_t)v2 == 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
