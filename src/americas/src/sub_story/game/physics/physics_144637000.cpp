#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144637000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535a0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/script/script_1400c7b00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a2310.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8490.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038e820.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/task/ai_1403e2250.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/task/ai_140424490.h"
#include "americas/src/sub_story/game/peds/peds_140431bc0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/peds/peds_140472e80.h"
#include "americas/src/sub_story/game/peds/peds_14047d470.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f10.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/stats/stats_1404e20c0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_1404f6d30.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/audio/audio_140511910.h"
#include "americas/src/sub_story/game/system/system_1405184c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_1405286a0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140576de0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/text/text_1406130f0.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/audio/audio_14062fb70.h"
#include "americas/src/sub_story/game/script/script_14062fc50.h"
#include "americas/src/sub_story/game/renderer/renderer_140643ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140675970.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/system/system_14077d170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/script/script_1408906f0.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/physics/physics_1409e87f0.h"
#include "americas/src/sub_story/game/peds/peds_1409f5310.h"
#include "americas/src/sub_story/game/network/network_140a00000.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/camera/camera_140a516f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/scene/scene_140a7c440.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/frontend/frontend_140b808a0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/script/script_140c29de0.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/scene/scene_140c38830.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140cacd20.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2880.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/audio/audio_140d314c0.h"
#include "americas/src/sub_story/game/network/network_140d3bdc0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/network/network_140d56b40.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/audio/audio_140d85ed0.h"
#include "americas/src/sub_story/game/stats/stats_140d9b320.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/system/system_140f40900.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc4280.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/peds/peds_140fca460.h"
#include "americas/src/sub_story/game/task/ai_140fe67e0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f1f60.h"
#include "americas/src/sub_story/game/animation/animation_1410ff3c0.h"
#include "americas/src/sub_story/game/animation/animation_14110ee30.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/streaming/streaming_141285cc0.h"
#include "americas/src/sub_story/game/network/network_1412e68e0.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/peds/peds_141306b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/control/control_1413393b0.h"
#include "americas/src/sub_story/game/scene/scene_141339430.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/audio/audio_141349330.h"
#include "americas/src/sub_story/game/task/ai_141349460.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/stats/stats_1413c4c30.h"
#include "americas/src/sub_story/game/animation/animation_1413c4df0.h"
#include "americas/src/sub_story/game/task/ai_1413c4e20.h"
#include "americas/src/sub_story/game/animation/animation_1413c53a0.h"
#include "americas/src/sub_story/game/task/ai_1413c5a70.h"
#include "americas/src/sub_story/game/animation/animation_1413c6870.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8920.h"
#include "americas/src/sub_story/game/task/ai_1414535a0.h"
#include "americas/src/sub_story/game/text/text_1414bf9c0.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/scene/scene_1414eda20.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f5660.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bba80.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/peds/peds_14161df40.h"
#include "americas/src/sub_story/game/network/network_141634fc0.h"
#include "americas/src/sub_story/game/task/ai_1416b47f0.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/network/network_1416e99c0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/animation/animation_141711a30.h"
#include "americas/src/sub_story/game/renderer/renderer_141750c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14175f090.h"
#include "americas/src/sub_story/game/renderer/renderer_14176a4d0.h"
#include "americas/src/sub_story/game/control/control_1417ebdb0.h"
#include "americas/src/sub_story/game/control/control_1417ebdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418064e0.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/scene/scene_141841570.h"
#include "americas/src/sub_story/game/scene/scene_141843e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14186a740.h"
#include "americas/src/sub_story/game/camera/camera_14187e560.h"
#include "americas/src/sub_story/game/physics/physics_141884260.h"
#include "americas/src/sub_story/game/task/ai_141885c60.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/peds/peds_141921c50.h"
#include "americas/src/sub_story/game/script/script_14196e660.h"
#include "americas/src/sub_story/game/renderer/renderer_141992eb0.h"
#include "americas/src/sub_story/game/control/control_14199c710.h"
#include "americas/src/sub_story/game/task/ai_1419f18e0.h"
#include "americas/src/sub_story/game/control/control_141a1be50.h"
#include "americas/src/sub_story/game/network/network_141a2c5d0.h"
#include "americas/src/sub_story/game/network/network_141a2e150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a70270.h"
#include "americas/src/sub_story/game/network/network_141a702d0.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/control/control_141aadb90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acab80.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/frontend/frontend_141b975d0.h"
#include "americas/src/sub_story/game/animation/animation_141c02b30.h"
#include "americas/src/sub_story/game/network/network_141c02b70.h"
#include "americas/src/sub_story/game/renderer/renderer_141c179a0.h"
#include "americas/src/sub_story/game/peds/peds_141c3ac40.h"
#include "americas/src/sub_story/game/vfx/vfx_141c55760.h"
#include "americas/src/sub_story/game/camera/camera_141c975c0.h"
#include "americas/src/sub_story/game/stats/stats_141cb3340.h"
#include "americas/src/sub_story/game/stats/stats_141cc6550.h"
#include "americas/src/sub_story/game/task/ai_141cc6570.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd8d50.h"
#include "americas/src/sub_story/game/text/text_141cd9270.h"
#include "americas/src/sub_story/game/network/network_141def680.h"
#include "americas/src/sub_story/game/camera/camera_141fdb990.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6c10.h"
#include "americas/src/sub_story/game/camera/camera_14203ada0.h"
#include "americas/src/sub_story/game/audio/audio_1420586f0.h"
#include "americas/src/sub_story/game/stats/stats_142089490.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e0ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_142107fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_142108010.h"
#include "americas/src/sub_story/game/task/ai_1421080e0.h"
#include "americas/src/sub_story/game/text/text_142108930.h"
#include "americas/src/sub_story/game/text/text_142108a10.h"
#include "americas/src/sub_story/game/peds/peds_142109880.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/network/network_1425653a0.h"
#include "americas/src/sub_story/game/text/text_1426f3550.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/task/ai_142ea6ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c0a90.h"
#include "americas/src/sub_story/game/peds/peds_1430c0ff0.h"
#include "americas/src/sub_story/game/animation/animation_143158db0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/task/ai_14343a750.h"
#include "americas/src/sub_story/game/task/ai_14343a950.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/task/ai_1434506b0.h"
#include "americas/src/sub_story/game/task/ai_143450910.h"
#include "americas/src/sub_story/game/renderer/renderer_1436037a0.h"
#include "americas/src/sub_story/game/task/ai_143623300.h"
#include "americas/src/sub_story/game/stats/stats_143684530.h"
#include "americas/src/sub_story/game/task/ai_1436a6a60.h"
#include "americas/src/sub_story/game/system/system_143789ca0.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/renderer/renderer_1437cefb0.h"
#include "americas/src/sub_story/game/scene/scene_143bde5a0.h"
#include "americas/src/sub_story/game/audio/audio_143c87e00.h"
#include "americas/src/sub_story/game/physics/physics_143c8b9d0.h"
#include "americas/src/sub_story/game/scene/scene_143c8bc50.h"
#include "americas/src/sub_story/game/camera/camera_1440f35d0.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/task/ai_14439d140.h"
#include "americas/src/sub_story/game/physics/physics_144636d00.h"
#include "americas/src/sub_story/game/physics/physics_144636dc0.h"
#include "americas/src/sub_story/game/physics/physics_144636e70.h"
#include "americas/src/sub_story/game/physics/physics_144641510.h"
#include "americas/src/sub_story/game/peds/peds_144652290.h"
#include "americas/src/sub_story/game/physics/physics_1446522e0.h"
#include "americas/src/sub_story/game/physics/physics_1446532e0.h"
#include "americas/src/sub_story/game/physics/physics_144653330.h"
#include "americas/src/sub_story/game/physics/physics_1446537c0.h"
#include "americas/src/sub_story/game/physics/physics_144668e10.h"
#include "americas/src/sub_story/game/renderer/renderer_144677a20.h"
#include "americas/src/sub_story/game/physics/physics_144677b70.h"
#include "americas/src/sub_story/game/physics/physics_144677bd0.h"
#include "americas/src/sub_story/game/task/ai_144678420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/task/ai_144f01260.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1451036c0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/system/system_1452290f0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/scene/scene_14537e3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/physics/physics_1453ed290.h"
#include "americas/src/sub_story/game/text/text_1453f7240.h"
#include "americas/src/sub_story/game/system/system_145418c10.h"
#include "americas/src/sub_story/game/peds/peds_1454198e0.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/control/control_14548c060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456c98b0.h"
#include "americas/src/sub_story/game/animation/animation_145741fd0.h"
#include "americas/src/sub_story/game/animation/animation_145757410.h"
#include "americas/src/sub_story/game/frontend/frontend_145803510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458162f0.h"
#include "americas/src/sub_story/game/audio/audio_1458235b0.h"
#include "americas/src/sub_story/game/text/text_1458b2b70.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ebda0.h"
#include "americas/src/sub_story/game/peds/peds_1459289d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a12be0.h"
#include "americas/src/sub_story/game/text/text_145a26f50.h"
#include "americas/src/sub_story/game/text/text_145a828b0.h"
#include "americas/src/sub_story/game/text/text_145a82a20.h"
#include "americas/src/sub_story/game/renderer/renderer_145b01f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145b021c0.h"
#include "americas/src/sub_story/game/network/network_145b343d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6dc80.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6dcc0.h"
#include "americas/src/sub_story/game/weapons/weapons_145b6e3e0.h"
#include "americas/src/sub_story/game/peds/peds_145b74ab0.h"
#include "americas/src/sub_story/game/task/ai_145ca3af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d16f60.h"
#include "americas/src/sub_story/game/audio/audio_145d948f0.h"
#include "americas/src/sub_story/game/scene/scene_145d94920.h"
#include "americas/src/sub_story/game/task/ai_145d94a40.h"
#include "americas/src/sub_story/game/peds/peds_145dac6e0.h"
#include "americas/src/sub_story/game/task/ai_145e6a520.h"
#include "americas/src/sub_story/game/task/ai_145e6a5e0.h"
#include "americas/src/sub_story/game/task/ai_145e6a5f0.h"
#include "americas/src/sub_story/game/task/ai_145e6a6e0.h"
#include "americas/src/sub_story/game/task/ai_145e6a710.h"
#include "americas/src/sub_story/game/task/ai_145e6a7a0.h"
#include "americas/src/sub_story/game/task/ai_145e6a820.h"
#include "americas/src/sub_story/game/peds/peds_145e6a8f0.h"
#include "americas/src/sub_story/game/peds/peds_145e6a960.h"
#include "americas/src/sub_story/game/camera/camera_145e6b290.h"
#include "americas/src/sub_story/game/camera/camera_145e6b2c0.h"
#include "americas/src/sub_story/game/camera/camera_145e6b6e0.h"
#include "americas/src/sub_story/game/peds/peds_145ef4130.h"
#include "americas/src/sub_story/game/animation/animation_145f28910.h"
#include "americas/src/sub_story/game/animation/animation_145f28920.h"
#include "americas/src/sub_story/game/renderer/renderer_145f28970.h"
#include "americas/src/sub_story/game/renderer/renderer_145f289c0.h"

int32_t class_146660100::vf27(uint32_t a2, uint64_t a3, uint64_t a4)
{
    struct s_144637000_32 *v1;
    bool v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_144637000_32 *)this->f0x10_64;
    v2 = (uint32_t)a3 != 2;
    if (v2) {
        v3 = a3;
    } else {
        sub_141a70270(this);
        v3 = __clobbered_r8;
        a4 = __clobbered_r9;
    }
    if (__builtin_expect(!!((int32_t)a2 < 0), 0)) {
        if (((uint32_t)a3 & 0xfffffffd) != 0) {
            return 0;
        }
        v4 = 0;
    } else {
        if (__builtin_expect(!!(a2 > 16), 0)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if ((uint32_t)a3 == 1) {
                sub_144639fb0(this, v1);
                return 0;
            }
            if ((uint32_t)a3 == 0) {
                sub_144639b70(this, v1);
                return 0;
            }
            break;
        case 1:
            if ((uint32_t)a3 == 1) {
                sub_14463a7f0(this, v1);
                return 0;
            }
            if ((uint32_t)a3 == 0) {
                sub_14463a150(this, v1);
                return 0;
            }
            if (v2) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_14463ab30)(this, 40);
            return 0;
        case 2:
            if ((uint32_t)a3 == 1) {
                sub_14463abd0(this, v1);
                return 0;
            }
            if ((uint32_t)a3 == 0) {
                sub_145757410(this, v1);
                return 0;
            }
            if (v2) {
                return 0;
            }
            sub_145e6a520(this, v1);
            return 0;
        case 3:
            if ((uint32_t)a3 == 1) {
                sub_14463afb0(this, v1);
                return 0;
            }
            if ((uint32_t)a3 == 0) {
                sub_1458ebda0(this, v1);
                return 0;
            }
            if (v2) {
                return 0;
            }
            sub_145803510(this, v1);
            return 0;
        case 4:
            if ((uint32_t)a3 == 1) {
                sub_14463b440(this, v1);
                return 0;
            }
            if ((uint32_t)a3 == 0) {
                sub_14463b270(this, v1);
                return 0;
            }
            if (v2) {
                return 0;
            }
            sub_14463b520(this, v1);
            return 0;
        case 5:
            if ((uint32_t)a3 == 1) {
                sub_145e6a5f0(this, v1);
                return 0;
            }
            if ((uint32_t)a3 == 0) {
                sub_145e6a5e0(this, v1, v3);
                return 0;
            }
            if (v2) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_145e6a6e0)(this, 40);
            return 0;
        case 6:
            if ((uint32_t)a3 == 1) {
                sub_14463b5b0(this, v1);
                return 0;
            }
            if ((uint32_t)a3 == 0) {
                sub_142108930(this, v1);
                return 0;
            }
            if (v2) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_142108a10)(this, 40);
            return 0;
        case 7:
            if ((uint32_t)a3 == 1) {
                sub_1458162f0(this, v1);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 0), 1)) {
                ((void (*)(FD_ANYARGS))sub_145f28920)(this, 40);
                return 0;
            }
            break;
        case 8:
            if ((uint32_t)a3 == 1) {
                return sub_14463cad0(this, v1);
            }
            if ((uint32_t)a3 == 0) {
                sub_14463c440(this, v1);
                return 0;
            }
            if (v2) {
                return 0;
            }
            sub_14463cae0(this, v1);
            return 0;
        case 9:
            if ((uint32_t)a3 == 1) {
                return sub_14463ce20(this, v1);
            }
            if ((uint32_t)a3 == 0) {
                sub_14463cb10(this, v1);
                return 0;
            }
            if (v2) {
                return 0;
            }
            sub_14463ce30(this, v1);
            return 0;
        case 10:
            if ((uint32_t)a3 == 1) {
                sub_14463d890(this, v1);
                return 0;
            }
            if ((uint32_t)a3 == 0) {
                sub_14463ce80(this, v1);
                return 0;
            }
            if (v2) {
                return 0;
            }
            sub_14463de00(this, v1);
            return 0;
        case 11:
            if ((uint32_t)a3 == 1) {
                sub_14463ec60(this, v1);
                return 0;
            }
            if ((uint32_t)a3 == 0) {
                sub_14463dfc0(this, v1);
                return 0;
            }
            if (v2) {
                return 0;
            }
            sub_145a12be0(this, v1);
            return 0;
        case 12:
            if ((uint32_t)a3 == 1) {
                sub_14463ee60(this, v1);
                return 0;
            }
            if ((uint32_t)a3 == 0) {
                sub_14463ee50(this, v1);
                return 0;
            }
            if (v2) {
                return 0;
            }
            sub_14463f030(this, v1);
            return 0;
        case 13:
            if ((uint32_t)a3 == 1) {
                ((void (*)(FD_ANYARGS))sub_14463c370)(this, 40);
                return 0;
            }
            if ((uint32_t)a3 == 0) {
                sub_14463bf10(this, v1);
                return 0;
            }
            if (v2) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_14463c430)(this, 40);
            return 0;
        case 14:
            if ((uint32_t)a3 == 1) {
                sub_14463f120(this, v1);
                return 0;
            }
            if ((uint32_t)a3 == 0) {
                sub_14463f0c0(this, v1);
                return 0;
            }
            break;
        case 15:
            if ((uint32_t)a3 == 1) {
                sub_14463f940(this, v1, __noarg, a4);
                return 0;
            }
            if ((uint32_t)a3 == 0) {
                sub_14463f840(this, v1->f0x9c_32);
                return 0;
            }
            if (v2) {
                return 0;
            }
            sub_14463fc90(this, v1);
            return 0;
        case 16:
            if ((uint32_t)a3 != 2) {
                if ((uint32_t)a3 == 1) {
                    return a3;
                }
                if ((uint32_t)a3 != 0) {
                    return 0;
                }
            }
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return 0;
        default:
            __unreachable();
        }
        if (__builtin_expect(!!((uint32_t)a3 != 2), 1)) {
            return 0;
        }
        v4 = 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v4;
}

int32_t class_146660100::vf28()
{
    struct s_144637460_33 *v1;
    void *v2, *v26, *v27, *v34, *v36, *v37, *v38, *v41, *v42, *v44, *v46, *v47, *v54, *v56, *v58;
    uint32_t v3, v9, v11, v14, v18, v19, v20, v21, v23, v28, v29, v30, v32, v33, v48, v49, v50, v52, v53,
        v55, v62, v64, v67, v68, v71, v73, v77;
    struct s_144637460_34 *v4;
    struct s_144637460_37 *v5;
    bool v6, v25;
    uint8_t v7, v10, v12, v57;
    int32_t v8;
    struct s_144637460_38 *v13;
    struct s_144637460_39 *v15;
    struct s_1453f7240_0 *v16;
    uint64_t v17, v24, v59;
    struct s_144637460_40 *v22;
    struct s_144637460_45 *v31;
    float v35;
    struct s_144637460_41 *v39;
    struct s_144637460_42 *v40;
    struct s_144637460_43 *v43;
    struct s_144637460_44 *v45;
    struct s_144637460_50 *v51;
    struct s_144637460_51 *v60;
    struct s_144637460_52 *v61;
    struct s_1406d3650_2 *v63, *v66, *v69, *v70;
    struct s_144637460_53 *v65;
    struct s_144637460_46 *v72;
    struct s_144637460_47 *v74;
    struct s_144637460_48 *v75;
    struct s_144637460_49 *v76;
    uint8_t local_2dd[1];
    uint32_t local_2dc;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[32];
    uint8_t local_298[165];
    uint8_t local_1e8[16];
    uint8_t local_1d8[384];

    if ((this->f0xd0_32 & 0x1fc0000) == 0x400000) {
        return 0;
    }
    v1 = (struct s_144637460_33 *)this->f0x10_64;
    sub_1446392b0(this);
    sub_14186a740(v1->f0x9c_32);
    sub_1415a7dc0(v1->f0x9c_32);
    sub_141349330(this);
    sub_144639330(this, v1);
    sub_1418a55f0(this, v1);
    v2 = (void *)this->f0xa28_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2);
    }
    v3 = this->f0x420_32;
    if (v3 != 0) {
        sub_1437b0420(v1->f0x9c_32, v3);
        this->f0x420_32 = 0;
    }
    v4 = (struct s_144637460_34 *)sub_1451cada0(v1->f0x9c_32);
    if (v4 != NULL) {
        v4->f0x48_8 = v4->f0x48_8 | 0x40;
        if ((uint8_t)sub_140b808a0(v4->f0x8_64, 0) == 0 && (this->f0x134_8 & 0x10) != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            local_2dc = 4;
            sub_141fdb990(v4, &local_2dc, 8, 3, 1);
        }
    }
    v5 = (struct s_144637460_37 *)sub_144eda700(v1->f0x9c_32);
    v6 = v5 == NULL;
    if (v6) {
        v7 = 0;
    } else {
        v8 = v5->f0xfaa0_32;
        if ((uint8_t)sub_1409c7c50(v5, (uint32_t)v8) == 0) {
            v7 = 0;
        } else {
            v7 = *(uint8_t *)(((char *)((void *)v5)) + (int64_t)v8 * 1744 + 0xfafa) >> 7;
        }
        v9 = v5->f0x14_32;
        if ((this->f0xa87_8 & 4) == 0) {
            v10 = v9;
        } else {
            v11 = v9 | 8;
            v5->f0x14_32 = v11;
            v10 = v11;
        }
        v12 = this->f0x2c8_8;
        if ((v10 & 0x40) != 0) {
            if ((v12 & 2) == 0) {
                this->f0x2c8_8 = v12 | 2;
                v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v14 = (uint32_t)(((uint64_t)v1 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
                ((struct class_146223130 *)((struct class_146223130 *)local_298))->ctor((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14);
                v15 = ((struct s_14060e130_33 *)(*(ptr_u *)&g_14a9ec5b0));
                *(uint8_t *)&local_298[164] = *(uint8_t *)&local_298[164] | 0x10;
                *(ptr_u *)&local_1e8[8] = local_1d8;
                *(uint64_u *)local_1e8 = 48;
                v16 = (struct s_1453f7240_0 *)v15->f0x8_64;
                *(ptr_u *)local_2b8 = local_2dd;
                *(ptr_u *)&local_2b8[16] = (void *)sub_140004380;
                *(ptr_u *)&local_2b8[8] = (void *)sub_140004870;
                *(ptr_u *)&local_2b8[24] = (void *)sub_140004380;
                sub_140846950(v16, v1, ((struct s_140003fc0_0 *)(local_1e8)), local_2b8);
                sub_144639380(*(uint32_u *)&local_1e8[4], ((void *)(*(uint64_u *)&local_1e8[8])), ((struct class_146223130 *)(local_298)));
                *(uint32_u *)&local_1e8[4] = 0;
                v17 = *(uint64_u *)&local_1e8[8];
                if (__builtin_expect(!!((uint64_t)local_1d8 != v17 && v17 != 0), 0)) {
                    sub_144d9c130(v17);
                }
                ((struct class_146209880 *)((struct class_146209880 *)local_298))->dtor();
            }
        } else if ((v12 & 2) != 0) {
            this->f0x2c8_8 = v12 & 0xfd;
        }
        sub_143c87e00(v5, (uint32_t)((int32_t)(this->f0xd0_32 << 21) >> 21), 1);
        if ((this->f0xc0_8 & 6) == 0) {
            v5->f0x10854_32 = *(uint32_u *)&g_14abbef40;
        }
        if ((v5->f0x62b_8 & 2) != 0) {
            if (this->f0xa85_8 >= 192) {
                v5->f0x15_8 = v5->f0x15_8 | 8;
            }
        } else if ((v5->f0x633_8 & 2) != 0) {
            if (this->f0xa85_8 > 191) {
                v5->f0x15_8 = v5->f0x15_8 | 8;
            }
        }
    }
    sub_1421080e0(this);
    v18 = this->f0x134_32;
    if (((uint8_t)v18 & 0x40) != 0) {
        v19 = (int32_t)(this->f0xd0_32 << 7) >> 25;
        if (v19 != 11) {
            v20 = this->f0x930_32;
            if (v20 == 0) {
                if ((v19 | 2) != 10 && this->f0x5c0_64 == 0) {
                    this->f0x134_32 = v18 & 0xffffffbf;
                }
            } else if (*(uint32_u *)&g_14abbef40 > v20) {
                this->f0x134_32 = v18 & 0xffffffbf;
                this->f0x930_32 = 0;
            }
        }
    }
    v21 = v1->f0x9c_32;
    v22 = (struct s_144637460_40 *)sub_144e63d10(v21);
    if (v22 == NULL) {
        v23 = v21;
    } else {
        v22->f0x22b_8 = v22->f0x22b_8 | 0x80;
        v23 = v1->f0x9c_32;
    }
    v24 = ((uint64_t)(sub_144d9f7c0(v23)));
    v25 = v24 == 0;
    if (!v25) {
        v26 = (void *)(v24 + 372);
        *(uint8_t *)v26 = *(uint8_t *)v26 | 0x10;
        v27 = (void *)(v24 + 367);
        *(uint8_t *)v27 = *(uint8_t *)v27 | 0x14;
    }
    sub_144638f40(v1, 0);
    v28 = v1->f0x9c_32;
    if ((uint8_t)sub_1452cd3a0(v28) != 0) {
        sub_1401e8490(v28);
        if (!v25) {
            v29 = this->f0x1a0_32;
            if ((uint8_t)sub_14501bbd0(v29, this->f0x1f0_8) != 0) {
                v30 = v29 & 0x1ffff;
                if (v30 != 0x1ffff) {
                    v31 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
                    if (v31 != NULL) {
                        v32 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v30 << 2));
                        if (((v32 >> 17) & 0x3ff) == v29 >> 22) {
                            v33 = v31->f0x30_32;
                            if ((v32 & v33) == v33) {
                                v34 = (void *)v31->f0x0_64;
                                if (v34 != NULL) {
                                    local_2c8 = *(uint128_t *)(((char *)(v34)) + v30 * v31->f0x8_32 + 112);
                                    sub_144dc3790(&local_2c8, local_1e8);
                                    v35 = *(float_u *)&local_1e8[8];
                                    local_2d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                                    sub_144dc3790(&local_2d8, local_298);
                                    if (!(0.75f > as_f32((uint32_t)((uint128_t)as_u32(v35 - *(float_u *)&local_298[8]) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                                        v36 = (void *)(v24 + 365);
                                        *(uint8_t *)v36 = *(uint8_t *)v36 | 4;
                                        goto L_b63;
                                    }
                                    v37 = (void *)(v24 + 365);
                                    *(uint8_t *)v37 = *(uint8_t *)v37 | 1;
                                    v38 = (void *)(v24 + 365);
                                    *(uint8_t *)v38 = *(uint8_t *)v38 | 4;
                                    goto L_b63;
                                }
                            }
                        }
                    }
                }
            }
            v39 = (struct s_144637460_41 *)sub_1413c4a40(this);
            if (v39 != NULL) {
                v40 = (struct s_144637460_42 *)v39->f0x128_64;
                if (__builtin_expect(!!(v40 == NULL), 1)) {
                    v41 = (void *)(v24 + 365);
                    *(uint8_t *)v41 = *(uint8_t *)v41 | 4;
                } else if ((v40->f0x81_8 & 2) == 0) {
                    v42 = (void *)(v24 + 365);
                    *(uint8_t *)v42 = *(uint8_t *)v42 | 4;
                } else {
                    v43 = (struct s_144637460_43 *)v39->f0x5f0_64;
                    if (v43 == NULL) {
                        v44 = (void *)(v24 + 365);
                        *(uint8_t *)v44 = *(uint8_t *)v44 | 4;
                    } else {
                        v45 = (struct s_144637460_44 *)v39->f0x10_64;
                        if (v45 == NULL) {
                            v46 = (void *)(v24 + 365);
                            *(uint8_t *)v46 = *(uint8_t *)v46 | 4;
                        } else if ((uint8_t)sub_1413c4ae0(v43->f0x39_8, (uint8_t)v43->f0x678_32, v45->f0x9c_32) == 0) {
                            v47 = (void *)(v24 + 365);
                            *(uint8_t *)v47 = *(uint8_t *)v47 | 4;
                        }
                    }
                }
            }
        }
    }
L_b63:
    v48 = this->f0xd0_32;
    if ((((v48 & 0x1fc0000) == 0x2c0000) | (uint8_t)sub_1413c4a20(v48)) != 0) {
        sub_1446393c0(this);
    } else if ((uint8_t)sub_144f8be40(v1->f0x9c_32, 0, 0) != 0) {
        sub_1446393c0(this);
    } else if (!v25) {
        if (__builtin_expect(!!((uint8_t)sub_144f87190((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v24 + 3909), 0) != 0), 1)) {
            sub_1446393c0(this);
        }
    }
    sub_1413c4300(this, ((struct class_1462e6510 *)(v1)));
    if ((uint8_t)sub_1417107e0(this, v1) == 0) {
        sub_140ea20e0(this);
        sub_141c55c50(this);
        this->f0x938_64 = 0xffffffffffffffff;
    } else {
        sub_140ea1df0(this, v1);
        sub_141c55760(this, v1);
    }
    if ((uint8_t)sub_145440dc0(v1->f0x9c_32) == 0) {
        sub_1413c4e20(this, v1, 0);
    }
    v49 = this->f0x1a0_32;
    if (__builtin_expect(!!((uint8_t)sub_14501bbd0(v49, this->f0x1f0_8) != 0), 0)) {
        v50 = v49 & 0x1ffff;
        if (v50 != 0x1ffff) {
            v51 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v49 >> 17) & 0x1f) << 3))));
            if (v51 != NULL) {
                v52 = *(uint32_u *)(v51->f0x28_64 + ((uint64_t)v50 << 2));
                if (((v52 >> 17) & 0x3ff) == v49 >> 22) {
                    v53 = v51->f0x30_32;
                    if ((v52 & v53) == v53) {
                        v54 = (void *)v51->f0x0_64;
                        if (v54 != NULL) {
                            v55 = (int32_t)(this->f0xd0_32 << 7) >> 25;
                            v56 = ((char *)(v54)) + v50 * v51->f0x8_32;
                            v57 = *(uint8_t *)(((char *)(v56)) + 48);
                            if (__builtin_expect(!!(v55 <= 10 && ((uint32_t)1031 >> (v55 & 0x1f)) & 1), 1)) {
                                v58 = (void *)(v24 + 365);
                                *(uint8_t *)v58 = *(uint8_t *)v58 | 2;
                                if (v57 != 3) {
                                    v59 = v1->f0x9c_32;
                                    goto L_b111;
                                }
                                v60 = (struct s_144637460_51 *)sub_144f01260(*(uint32_u *)(((char *)(v56)) + 156));
                                if (v60 != NULL) {
                                    v61 = (struct s_144637460_52 *)sub_144f01260(v1->f0x9c_32);
                                    if (v61 != NULL) {
                                        sub_140424490((uint16_t)v61->f0x10_32, (uint16_t)v60->f0x10_32, 0.3f);
                                    }
                                }
                            }
                            if ((uint8_t)sub_1452cd3a0(v1->f0x9c_32) != 0) {
                                *(uint8_t *)&g_14ab43370 = 1;
                                goto L_b75;
                            }
                            if (v57 != 3) goto L_b75;
                            v59 = *(uint32_u *)(((char *)(v56)) + 156);
                        L_b111:
                            if ((uint8_t)sub_1452cd3a0(v59) != 0) {
                                *(uint8_t *)&g_14ab43370 = 1;
                            }
                        }
                    }
                }
            }
        }
    }
L_b75:
    if (!v6) {
        v62 = this->f0x1a0_32;
        if (__builtin_expect(!!((uint8_t)sub_14501bbd0(v62, this->f0x1f0_8) == 0), 1)) {
            v63 = NULL;
            sub_142089490(v5, v1, v63);
        } else {
            v64 = v62 & 0x1ffff;
            if (v64 != 0x1ffff) {
                v65 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v62 >> 17) & 0x1f) << 3))));
                if (v65 == NULL) {
                    v66 = NULL;
                    sub_142089490(v5, v1, v66);
                } else {
                    v67 = v65->f0x30_32;
                    v68 = *(uint32_u *)(v65->f0x28_64 + ((uint64_t)v64 << 2));
                    v69 = (struct s_1406d3650_2 *)((((v62 >> 22) ^ ((v68 >> 17) & 0x3ff)) | ((v68 & v67) ^ v67)) == 0 ? v64 * v65->f0x8_32 + v65->f0x0_64 : 0);
                    sub_142089490(v5, v1, v69);
                }
            } else {
                v70 = NULL;
                sub_142089490(v5, v1, v70);
            }
        }
    }
    sub_14161df40(this, v1);
    v71 = v1->f0x9c_32;
    v72 = (struct s_144637460_46 *)sub_144f12500(v71);
    if (v72 == NULL) {
        v73 = v71;
    } else {
        v72->f0x218_8 = v72->f0x218_8 | 0x20;
        v73 = v1->f0x9c_32;
    }
    if (v7 != 0) {
        v74 = (struct s_144637460_47 *)sub_1450f21c0(v73);
        if (v74 != NULL) {
            v74->f0x16_8 = v74->f0x16_8 | 0x10;
            v73 = v1->f0x9c_32;
        }
    }
    v75 = (struct s_144637460_48 *)sub_144eda820(v73);
    if (v75 != NULL) {
        v75->f0x14_8 = v75->f0x14_8 | 0x10;
        v73 = v1->f0x9c_32;
    }
    v76 = (struct s_144637460_49 *)sub_144fa1860(v73);
    if (v76 != NULL) {
        v76->f0xe63_8 = v76->f0xe63_8 | 0x40;
    }
    sub_141a1be50(this, v1);
    sub_1446393e0(((struct s_1400016d0_33 *)(this->f0x10_64)));
    v77 = v1->f0x9c_32;
    if ((uint8_t)sub_1452cd3a0(v77) != 0) {
        if ((uint8_t)sub_140b956e0(this->f0x320_64, this->f0x328_64) == 0) {
            if ((uint8_t)sub_14527f5c0(v1, 0, 0, 1) == 0) goto L_b93;
        }
        sub_14020cc30(((void *)(sub_144da10f0(v77))), 2);
    }
L_b93:
    sub_141992eb0(this, v1, 0);
    sub_1415bba80(this, v1);
    sub_144639500(this, v1);
    return 0;
}

struct s_140f1af60_33 *class_146660100::vf31()
{
    struct s_144637d40_33 *v1;
    struct s_14077d170_0 *v2;
    uint32_t v3, v4, v7, v12, v13, v16, v20, v28, v29, v30, v32, v33, v38, v41, v43;
    uint64_t v5, v14, v21, v23, v25, v44, v49;
    void *v6, *v15, *v26, *v34, *v35, *v39, *v48;
    uint8_t v8, v24, v27, v36;
    struct s_144637d40_34 *v9;
    struct s_144637d40_35 *v10;
    bool v11;
    struct s_144637d40_37 *v17;
    struct s_144637d40_38 *v18;
    struct s_1440f35d0_0 *v19;
    struct s_144637d40_39 *v22;
    struct s_144637d40_45 *v31;
    struct s_144637d40_46 *v37;
    struct s_14529f360_0 *v40;
    struct s_144637d40_41 *v42;
    struct s_144637d40_42 *v45;
    struct s_144637d40_43 *v46;
    struct s_144637d40_44 *v47;
    uint8_t local_80[32];
    uint64_t local_60;
    uint8_t local_58[24];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_144637d40_33 *)this->f0x10_64;
    sub_140ea20e0(this);
    sub_141c55c50(this);
    sub_141a70270(this);
    if ((this->f0xa89_8 & 0x40) != 0) {
        sub_1446389d0(this, v1);
    }
    v2 = (struct s_14077d170_0 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL && this->f0x9fc_32 == 1) {
        sub_141ff6c10(((struct s_140003340_34 *)(this->f0x9f0_64)), ((struct s_14004e970_0 *)(((char *)((void *)v2)) + 0x67b0)), ((uint64_t)(local_80)));
        if (*(uint8_t *)local_80 == 0) {
            if ((uint8_t)sub_14077d170(v2) != 0) {
                sub_1409c4a90(v2, 0, 0);
            }
        }
    }
    sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)this)) + 2536)));
    sub_144638a10(this, v1);
    v3 = v1->f0x9c_32;
    if ((this->f0xa87_8 & 0x40) == 0) {
        v4 = v3;
    } else {
        v5 = ((uint64_t)(sub_144d9f7c0(v3)));
        if (v5 == 0) {
            v4 = v3;
        } else {
            v6 = (void *)(v5 + 8144);
            sub_140a00ca0(((struct s_140030170_0 *)(v6)));
            sub_140fc8c50(((struct s_140030170_0 *)(v6)));
            sub_140bd3520(((struct s_140030170_0 *)(v6)));
            sub_140437dc0(((struct s_140030170_0 *)(v6)));
            v4 = v1->f0x9c_32;
        }
    }
    v7 = this->f0x41c_32;
    if (((uint8_t)v7 & 2) != 0) {
        sub_145d94920(v4, 1);
        v8 = this->f0x41c_32;
        v4 = v1->f0x9c_32;
    } else {
        v8 = v7;
    }
    if ((v8 & 4) != 0) {
        sub_145d94920(v4, 2);
        v4 = v1->f0x9c_32;
    }
    v9 = (struct s_144637d40_34 *)sub_144ef6280(v4);
    if (v9 != NULL) {
        v9->f0x69_8 = v9->f0x69_8 & 0x7f;
        v4 = v1->f0x9c_32;
    }
    v10 = (struct s_144637d40_35 *)sub_144eda700(v4);
    v11 = v10 == NULL;
    if (!v11) {
        sub_140a7c530(((struct s_140a7c530_0 *)(v10)), 19, 0);
        ((void (*)(FD_ANYARGS))sub_140d5d540)(v10, 19, 0);
        v10->f0x10da9_8 = v10->f0x10da9_8 & 0xfe;
        v10->f0x10da8_8 = v10->f0x10da8_8 & 0x3f;
        v10->f0x638_32 = 0;
        v10->f0x12_8 = v10->f0x12_8 & 0x7f;
        ((void (*)(FD_ANYARGS))sub_140d5d4e0)(v10, 19);
        v10->f0x10_8 = v10->f0x10_8 & 0xef;
        sub_1414eda50(v10, 0, 1);
        sub_141884260(v10, 0, 1);
        sub_1409e8920(((struct s_1409e8920_0 *)(v10)));
        v10->f0x600_64 = 0;
        sub_143c87e00(v10, (uint32_t)((int32_t)(this->f0xd0_32 << 21) >> 21), 0);
        if ((int8_t)this->f0x135_8 <= -1) {
            v10->f0x10d9c_32 = 0;
        }
    }
    sub_141cc6570(this);
    v12 = v1->f0x9c_32;
    if (*(uint8_t *)(sub_144da10f0(v12) + 3505) != 0) {
        v13 = v12;
    } else {
        v14 = sub_144f3aef0(v12);
        if (v14 == 0) {
            v13 = v12;
        } else {
            v15 = (void *)(v14 + 16);
            sub_145478af0(v15, 67, 0);
            v16 = this->f0xa78_32;
            if (v16 != 91) {
                sub_145478af0(v15, v16 > 91 ? 156 : 156 - (uint32_t)((uint64_t)v16 - 24 < 67), *(uint32_u *)&g_14abbef40);
            }
            if ((this->f0x131_8 & 0x40) != 0) {
                v17 = (struct s_144637d40_37 *)sub_1450718b0(v1, 1);
                v18 = (struct s_144637d40_38 *)sub_144da6540(v1->f0x9c_32);
                if (v18 == NULL) {
                    v19 = NULL;
                } else {
                    v19 = (struct s_1440f35d0_0 *)v18->f0x1080_64;
                }
                if (v17 != NULL) {
                    sub_14501bda0(v17->f0x308_64, v17->f0x2a45_8, local_80, v17->f0x2f24_16, v17->f0x2f26_8);
                    v20 = *(uint32_u *)&g_14a9b3f50;
                    v21 = sub_1437b20c0(v19, 350);
                    if ((uint8_t)sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_80))))), 0, (uint32_t)v21, 0.5f, v20, 1) != 0) {
                        sub_145478af0(v15, 138, *(uint32_u *)&g_14abbef40);
                    }
                }
            }
            *(ptr_u *)local_80 = local_58;
            *(ptr_u *)&local_80[8] = (void *)sub_144638b50;
            *(ptr_u *)local_58 = this;
            *(uint64_u *)&local_58[8] = v14;
            *(ptr_u *)&local_80[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_80[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_80)));
            v13 = v1->f0x9c_32;
        }
    }
    v22 = (struct s_144637d40_39 *)sub_14531ddb0(v13);
    if (v22 != NULL) {
        v23 = sub_140a178a0(v13);
        v22->f0x648_32 = (v22->f0x648_32 & 0xfffffffc) | (uint32_t)v23;
    }
    sub_14043a0a0(((struct s_140439fc0_0 *)(((char *)((void *)this)) + 1328)));
    if ((this->f0x31c_8 & 4) != 0) {
        sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 768)));
    }
    v24 = this->f0xa86_8;
    if ((v24 & 0x20) != 0) {
        this->f0xa86_8 = v24 & 0xdf;
        if ((uint8_t)sub_1452cd3a0(v1->f0x9c_32) != 0) {
            sub_1418064e0(((struct class_1462e6510 *)(v1)), 0, 0);
        }
    }
    if (this->f0x290_32 != -1) {
        sub_141885c60(v1->f0x9c_32, ((struct s_140003340_34 *)(((char *)((void *)this)) + 640)));
    }
    sub_144638b90(this);
    v25 = sub_14526f780(*(uint32_u *)(this->f0x10_64 + 156));
    if (v25 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(sub_145451dc0(((void *)(v25))), ((char *)((void *)this)) + 2332, 0, 0);
    }
    if (!v11) {
        v10->f0x10_8 = v10->f0x10_8 & 0x3f;
        v26 = ((char *)((void *)v10)) + 1776;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_60 = this->f0x130_64;
        sub_1437af250(((struct s_140d5e8b0_0 *)(v26)), ((struct s_140005030_32 *)(&local_60)));
        v27 = v10->f0xf28_8;
        v10->f0xf28_8 = (v27 & 0xfd) | (uint8_t)((this->f0x514_8 & 0x10) == 0 ? (uint32_t)(v27 & 2) : 2);
        v28 = this->f0x1a0_32;
        if (__builtin_expect(!!((uint8_t)sub_14501bbd0(v28, this->f0x1f0_8) == 0), 1)) {
            v29 = 0x1ffff;
        } else {
            v30 = v28 & 0x1ffff;
            if (v30 != 0x1ffff) {
                v31 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
                if (v31 == NULL) {
                    v29 = 0x1ffff;
                } else {
                    v32 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v30 << 2));
                    if (((v32 >> 17) & 0x3ff) != v28 >> 22) {
                        v29 = 0x1ffff;
                    } else {
                        v33 = v31->f0x30_32;
                        if ((v32 & v33) != v33) {
                            v29 = 0x1ffff;
                        } else {
                            v34 = (void *)v31->f0x0_64;
                            if (v34 == NULL) {
                                v29 = 0x1ffff;
                            } else {
                                v35 = ((char *)(v34)) + v30 * v31->f0x8_32;
                                v36 = *(uint8_t *)(((char *)(v35)) + 48);
                                v37 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v36 << 3))));
                                v38 = (uint32_t)(((uint64_t)v35 - v37->f0x0_64) / v37->f0x8_32) & 0x1ffff;
                                v29 = (((uint32_t)v36 & 0x1f) << 17) | v38 | ((*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) << 5) & 0xffc00000);
                            }
                        }
                    }
                }
            } else {
                v29 = 0x1ffff;
            }
        }
        v10->f0xf18_32 = v29;
        v10->f0xf20_32 = this->f0x8d8_32;
        v10->f0xf1c_32 = this->f0x900_32;
        v10->f0xf24_32 = this->f0x8f0_32;
    }
    v39 = (void *)this->f0xa28_64;
    if (v39 != NULL) {
        VCALL(v39, 1)(v39, 1);
        this->f0xa28_64 = 0;
    }
    v40 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v40 != NULL) {
        if ((uint8_t)sub_1451565c0(this->f0x980_32, this->f0x998_32) != 0) {
            sub_1419f18e0(v40, ((struct class_1461bf888 *)(((char *)((void *)this)) + 2368)));
            if (this->f0x980_32 != -1) {
                this->f0x980_32 = 0xffffffff;
            }
        }
    }
    v41 = v1->f0x9c_32;
    v42 = (struct s_144637d40_41 *)sub_1450bd950(v41);
    if (v42 == NULL) {
        v43 = v41;
    } else {
        sub_141acab80(((struct s_14070ba40_32 *)(v42->f0x2148_64)), 0, 1);
        v43 = v1->f0x9c_32;
    }
    v44 = ((uint64_t)(sub_1451cada0(v43)));
    if (v44 != 0) {
        sub_1414f5970(((struct s_1414f5970_0 *)(v44 + 5136)), 3);
        v43 = v1->f0x9c_32;
    }
    v45 = (struct s_144637d40_42 *)sub_144f01400(v43);
    if (v45 != NULL && (v45->f0x5b1_8 & 1) != 0) {
        sub_141307020(((struct s_1402112f0_0 *)(((char *)((void *)v45)) + 16)));
        v43 = v1->f0x9c_32;
    }
    if ((this->f0x130_8 & 0x10) != 0) {
        v46 = (struct s_144637d40_43 *)sub_144da6540(v43);
        if (v46 != NULL) {
            v47 = (struct s_144637d40_44 *)v46->f0x10c8_64;
            if (v47 != NULL) {
                v47->f0x1830_8 = 1;
                v43 = v1->f0x9c_32;
            }
        }
    }
    v48 = (void *)sub_140890620(v43);
    if (v48 != NULL) {
        sub_1410ff3c0(v48, 0xc9843c43, 2, 0);
        sub_1410ff3c0(v48, 0xe4b1cf68, 2, 0);
    }
    sub_144638be0(this, v1);
    sub_142107fc0(v1->f0x9c_32);
    v49 = sub_1413397d0(this->f0x1a0_32, this->f0x1f0_8);
    *(ptr_u *)local_58 = v10;
    *(ptr_u *)&local_58[8] = v1;
    *(ptr_u *)local_80 = local_58;
    *(ptr_u *)&local_80[8] = (void *)sub_144638f10;
    *(uint64_u *)&local_58[16] = v49;
    *(ptr_u *)&local_80[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_80)));
    if ((uint8_t)sub_144ef4040(v1) == 0) {
        sub_144638f40(v1, 1);
        sub_141634fc0(v1);
    }
    return (struct s_144ecf9b0_16 *)sub_144ecf9b0();
}

int32_t class_146660100::vf32(uint32_t a2, struct s_1403e33b0_0 *a3, uint64_t a4)
{
    uint64_t rbp;
    struct s_144638510_32 *v1;
    uint32_t v2, v7, v9, v11, v12;
    int32_t v3, v5;
    uint64_t v4, v6;
    struct s_141def680_1 *v8;
    struct s_144638510_33 *v10;

    v1 = (struct s_144638510_32 *)this->f0x10_64;
    if (a2 != 1) {
        if (a3 == NULL) {
            return 0;
        }
        v2 = a3->f0x10_32;
        v3 = (uint32_t)sub_1403e33b0(a3);
        v4 = VCALL(a3, 3)(a3);
        if (v2 == 69) {
            return 0;
        }
        if (__builtin_expect(!!(v2 != 47), 0)) {
            v5 = (int32_t)v4 > v3 ? (uint32_t)v4 : (uint32_t)v3;
            if (v5 < 309) {
                return 0;
            }
            if (((uint32_t (*)(FD_ANYARGS))VCALL(a3, 3))(a3)   == 410) {
                return 0;
            }
            if (v2 != 125) {
                rbp = (uint32_t)v5;
            } else {
                if ((uint8_t)sub_141b975d0(v1->f0x9c_32) != 0) {
                    return 0;
                }
                rbp = (uint32_t)v5;
            }
        } else {
            if ((uint8_t)sub_1413c4920(this, 0, 1, 1) != 0) {
                return 0;
            }
            rbp = 0;
        }
    }
    v6 = this->f0x5c0_64;
    if (v6 == 0) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    v7 = this->f0x1a0_32;
    if ((uint8_t)sub_14501bbd0(v7, this->f0x1f0_8) == 0) {
        v8 = NULL;
    } else {
        v9 = v7 & 0x1ffff;
        if (v9 != 0x1ffff) {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v10 == NULL) {
                v8 = NULL;
            } else {
                v11 = v10->f0x30_32;
                v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v9 << 2));
                v8 = (struct s_141def680_1 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v9 * v10->f0x8_32 + v10->f0x0_64 : 0);
            }
        } else {
            v8 = NULL;
        }
    }
    if ((uint8_t)sub_141def680(v1, v8, a2, ((struct s_141def680_3 *)(a3)), a4, v6, 0) == 0) {
        return 0;
    }
    return (rbp & 0xffffffffffffff00) | 1;
}

void class_146660100::vf33()
{
    this->f0x135_8 = this->f0x135_8 & 0xdf;
    return;
}

int32_t class_146660100::vf57()
{
    struct s_1446386a0_32 *v1;

    v1 = (struct s_1446386a0_32 *)this->f0x5c0_64;
    if (v1 == NULL) {
        return sub_1416e99c0(((struct class_1463fa7c0 *)(this)));
    }
    if ((v1->f0xb4_8 & 0x20) == 0) {
        return sub_1416e99c0(((struct class_1463fa7c0 *)(this)));
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}

int32_t class_146660100::vf58()
{
    struct s_1446386c0_32 *v1;

    v1 = (struct s_1446386c0_32 *)this->f0x5c0_64;
    if (v1 == NULL) {
        return sub_141750c30(((struct class_1463fa7c0 *)(this)));
    }
    if ((v1->f0xb4_8 & 0x20) == 0) {
        return sub_141750c30(((struct class_1463fa7c0 *)(this)));
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}

int32_t class_146660100::vf68()
{
    uint32_t v1, v3, v4, v5;
    struct s_1446386e0_32 *v2;
    void *v6;

    v1 = this->f0x51c_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
        return 0;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 != NULL) {
        return *(uint16_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 76);
    }
    return 0;
}

int8_t class_146660100__vf81(uint64_t a1, uint64_t a2)
{
    uint64_t v1;
    uint8_t local_18[16];

    if ((uint32_t)a2 != 0) {
        sub_140073530(((struct class_14670d520 *)(local_18)), a2, a2 >> 32);
        v1 = sub_14110ee30(((struct s_140014c20_0 *)(local_18)), 21);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t class_146660100::vf83(struct class_1463ca1c0 *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_142d8ffd0_0 *v3;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return a2 != NULL;
    }
    v1 = this->f0x10_64 + 156;
    *(uint8_t *)(((char *)(sub_144e371c0(*(uint32_u *)v1))) + 98) = 1;
    v2 = *(uint32_u *)v1;
    if (*(uint32_u *)(((char *)(sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v2))) + 48))), 0))) + 780) != 0) {
        v3 = (struct s_142d8ffd0_0 *)sub_1450f21c0(v2);
        if (v3 != NULL) {
            sub_142d8ffd0(v3, 1, 1, 0, 0, 0, 0x9072a713, 0, 0x3f400000, 0);
        }
    }
    if ((this->f0xd0_32 & 0x1fc0000) != 0x340000) {
        this->f0x2f8_64 = (uint64_t)a2;
    } else {
        sub_14020d670(((struct class_1463ca1c0 *)(this)), a2, 0);
    }
    return a2 != NULL;
}

void sub_144638850(struct s_144638850_0 *a1, struct s_144638850_1 *a2)
{
    void *v1, *v2, *v3, *v5, *v14, *v18, *v19, *v21;
    uint32_t v4, v20;
    uint32_t v6, v7, v11, v12, v13, v16, v17, v23;
    struct s_1450caf90_0 *v8, *v9, *v15;
    bool v10;
    struct s_1452e2b10_0 *v22;

    v1 = ((char *)((void *)a1)) + 8;
    v2 = ((char *)((void *)a1)) + (uint64_t)(a1->f0x4_32 - 1) * 24;
    v3 = ((char *)(v2)) + 8;
    if (__builtin_expect(!!(v3 != a2), 0)) {
        a2->f0x0_32 = *(uint32_u *)v3;
        v4 = a2->f0x4_32;
        v5 = ((char *)(v2)) + 12;
        v6 = *(uint32_u *)v5 & 0x7fffffff;
        v7 = ((uint32_t)v4 & 0x80000000) | v6;
        a2->f0x4_32 = v7;
        if (*(int32_u *)v5 < 0) {
            v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v2)) + 24)));
            v9 = (struct s_1450caf90_0 *)a2->f0x10_64;
            v10 = v4 > -1;
            if (v10 || v9 != v8) {
                if (v10) {
                    v11 = v7;
                } else {
                    if (v9 == NULL) {
                        v12 = v6;
                    } else {
                        sub_1452e2b10(v9, a2->f0x8_16);
                        v12 = a2->f0x4_32 & 0x7fffffff;
                    }
                    a2->f0x4_32 = v12;
                    v11 = v12;
                }
                a2->f0x10_64 = (uint64_t)v8;
                if (v8 == NULL) {
                    a2->f0x4_32 = v11 | 0x80000000;
                } else {
                    a2->f0x8_16 = (uint16_t)sub_1450caf90(v8, ((char *)((void *)a2)) + 16);
                    v13 = a2->f0x4_32;
                    a2->f0x4_32 = v13 | 0x80000000;
                }
            }
        } else {
            v14 = ((char *)(v2)) + 16;
            if (v4 < 0) {
                v15 = (struct s_1450caf90_0 *)a2->f0x10_64;
                if (v15 == NULL) {
                    v16 = v6;
                } else {
                    sub_1452e2b10(v15, a2->f0x8_16);
                    v16 = a2->f0x4_32 & 0x7fffffff;
                }
                a2->f0x10_64 = 0;
                a2->f0x4_32 = v16;
                *(uint128_u *)&a2->f0x8_16 = *(uint128_u *)v14;
            } else if (*(uint128_u *)&a2->f0x8_16 != *(uint128_u *)v14) {
                *(uint128_u *)&a2->f0x8_16 = *(uint128_u *)v14;
            }
        }
    }
    v17 = a1->f0x4_32 - 1;
    a1->f0x4_32 = v17;
    v18 = ((char *)(v1)) + (uint64_t)v17 * 24;
    v19 = ((char *)(v18)) + 4;
    v20 = *(uint32_u *)v19;
    if (v20 <= -1) {
        v21 = ((char *)(v18)) + 16;
        v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)v21));
        if (v22 == NULL) {
            v23 = v20;
        } else {
            sub_1452e2b10(v22, *(uint16_u *)(((char *)(v18)) + 8));
            v23 = *(uint32_u *)v19;
        }
        *(uint64_u *)v21 = 0;
        *(uint32_u *)v19 = v23 & 0x7fffffff;
    }
    return;
}

void sub_1446389d0(struct class_146660100 *a1, struct s_1446389d0_1 *a2)
{
    struct s_1446389d0_32 *v1;

    a1->f0xa89_8 = a1->f0xa89_8 & 0xbf;
    v1 = (struct s_1446389d0_32 *)sub_144e63d10(a2->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x23a_8 = v1->f0x23a_8 | 0x20;
        v1->f0x904_32 = 0;
        v1->f0xad0_32 = 0;
        v1->f0xb79_8 = v1->f0xb79_8 & 0xef;
    }
    return;
}

void sub_144638a10(struct class_146660100 *a1, struct s_144638a10_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v4;
    uint128_t v3;
    uint8_t v5, v6, v7;
    uint8_t local_78[32];
    uint8_t local_58[12];
    uint8_t local_48[32];

    if (__builtin_expect(!!((a1->f0xa88_8 & 0x10) == 0), 1)) {
        return;
    }
    if (a2 != NULL) {
        if ((uint8_t)sub_1452cd3a0(a2->f0x9c_32) != 0) {
            *(ptr_u *)local_58 = (void *)sub_144639240;
            *(uint32_u *)&local_58[8] = 0;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_78)), a1, 0, local_58, 16);
            *(ptr_u *)&local_78[24] = (void *)sub_1403b5120;
            v1 = *(uint16_u *)&g_14ab7a7f4;
            v2 = *(uint64_u *)&local_78[24];
            v3 = *(uint128_u *)local_78;
            v4 = *(uint64_u *)&local_78[16];
            *(uint16_u *)local_78 = v1;
            v5 = *(uint8_t *)&g_14ab7a7f6;
            *(uint64_u *)&local_48[24] = v2;
            *(uint64_u *)&local_48[16] = v4;
            *(uint8_t *)&local_78[2] = v5;
            *(uint8_t *)&local_78[3] = 0;
            *(uint128_u *)local_48 = v3;
            sub_1441cc8d0(((struct s_140143bb0_42 *)(local_78)), local_48);
            v6 = *(uint8_t *)&g_14ab7a7fa;
            *(uint16_u *)local_78 = *(uint16_u *)&g_14ab7a7f8;
            *(uint8_t *)&local_78[2] = v6;
            *(uint8_t *)&local_78[3] = 0;
            sub_1441cc8d0(((struct s_140143bb0_42 *)(local_78)), local_48);
            v7 = *(uint8_t *)&g_14ab7a7fe;
            *(uint16_u *)local_78 = *(uint16_u *)&g_14ab7a7fc;
            *(uint8_t *)&local_78[2] = v7;
            *(uint8_t *)&local_78[3] = 0;
            sub_1441cc8d0(((struct s_140143bb0_42 *)(local_78)), local_48);
            a1->f0xa88_8 = a1->f0xa88_8 & 0xef;
        }
    }
    a1->f0x135_8 = a1->f0x135_8 & 0xfb;
    sub_145f28910(((struct s_140a516f0_0 *)(a1)), 0);
    return;
}

int32_t sub_144638b50(struct s_144638b50_0 *a1)
{
    uint64_t v1;

    v1 = sub_142108010(((struct s_142108010_0 *)(a1->f0x0_64)));
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_145478af0(((void *)(a1->f0x8_64 + 16)), 176, *(uint32_u *)&g_14abbef40);
}

void sub_144638b90(struct class_146660100 *a1)
{
    struct class_14633d7c0 *v1;
    uint32_t v2, v3;

    v1 = (struct class_14633d7c0 *)a1->f0xa38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            v1->vt->vf1(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                v1->vt->vf2(v1);
            }
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 2608) = 0;
    return;
}

void sub_144638be0(struct class_146660100 *a1, struct s_144638be0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v15, v17, v19, v20;
    struct s_144638be0_33 *v2;
    void *v6, *v14, *v21;
    uint64_t v7, v11;
    struct s_144638be0_34 *v9;
    struct s_144638be0_36 *v10;
    struct s_144638be0_37 *v12;
    struct s_144638be0_38 *v13;
    struct s_145224ba0_1 *v16;
    struct s_144638be0_40 *v18;
    struct s_144638be0_39 *v22;
    int32_t v23, v24;
    struct s_144638be0_32 *v25;
    uint8_t local_9c[4];
    uint8_t local_98[24];
    uint8_t local_80[32];
    uint8_t local_50[16];

    v1 = a1->f0x51c_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    v7 = v3 * v2->f0x8_32;
                    v8 = a2->f0x9c_32;
                    v9 = (struct s_144638be0_34 *)sub_144da10f0(v8);
                    v10 = (struct s_144638be0_36 *)sub_1400febc0(((void *)(v9->f0x650_64)), ((void *)(v9->f0x660_64)), 114, 1);
                    if (v10 != NULL) {
                        v11 = v10->f0x598_64;
                        if ((v11 >> 37) & 1) {
                            v12 = (struct s_144638be0_37 *)sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8);
                            if (v12 == NULL) {
                                *(uint32_u *)local_9c = 0;
                            } else {
                                v13 = (struct s_144638be0_38 *)sub_144eda700(v12->f0x9c_32);
                                if (v13 == NULL) {
                                    *(uint32_u *)local_9c = 0;
                                } else {
                                    *(uint32_u *)local_9c = ((uint64_t)v13 & 0xffffffffffffff00) | (uint8_t)(v13->f0x3d8_32 != 9);
                                }
                            }
                            if ((uint8_t)sub_144f8be40(v8, 0, 0) == 0) {
                                if (*(uint8_t *)local_9c != 0) {
                                    a1->f0xc4_8 = a1->f0xc4_8 | 8;
                                    v14 = ((char *)(v6)) + v7;
                                    if (!((v11 >> 57) & 1)) {
                                        v10->f0x598_64 = v11 | 0x200000000000000;
                                    }
                                    ((struct class_1463fc300 *)((struct class_1463fc300 *)v10))->vf135(((struct s_140090fb0_0 *)(v14)));
                                    v15 = a1->f0x1a0_32;
                                    if (__builtin_expect(!!((uint8_t)sub_14501bbd0(v15, a1->f0x1f0_8) == 0), 1)) {
                                        v16 = NULL;
                                    } else {
                                        v17 = v15 & 0x1ffff;
                                        if (v17 != 0x1ffff) {
                                            v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                                            if (v18 == NULL) {
                                                v16 = NULL;
                                            } else {
                                                v19 = v18->f0x30_32;
                                                v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v17 << 2));
                                                v16 = (struct s_145224ba0_1 *)((((v15 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v17 * v18->f0x8_32 + v18->f0x0_64 : 0);
                                            }
                                        } else {
                                            v16 = NULL;
                                        }
                                    }
                                    sub_145224aa0(((struct s_1400ff690_0 *)(local_98)), v16);
                                    v21 = ((char *)((void *)v10)) + 592;
                                    if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(local_98)), ((struct s_1401013c0_1 *)(v21)), 1.1920929e-7f) == 0) {
                                        v10->f0x25d_64 = *(uint64_u *)&local_98[13];
                                        *(uint128_t *)v21 = *(uint128_t *)local_98;
                                        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v10)) + 616)), ((struct s_1400028d0_0 *)(local_80)));
                                        v10->f0x280_64 = *(uint64_u *)&local_80[24];
                                    }
                                    v22 = (struct s_144638be0_39 *)sub_144639070(((struct s_1400c7b00_0 *)(*(uint64_u *)(v9->f0x650_64 + 48))));
                                    if (v22 != NULL) {
                                        v23 = (int32_t)(v22->f0xd0_32 << 14) >> 28;
                                        if (v23 >= 0) {
                                            v24 = (int32_t)(v10->f0xd0_32 << 14) >> 28;
                                            if (v23 < v24) {
                                                sub_1437b6f40(a2->f0x9c_32, (uint32_t)v24, 1);
                                                v10->f0xd0_32 = (v10->f0xd0_32 & 0xfffc3fff) | 0x4000;
                                            }
                                        }
                                    }
                                }
                            } else if ((v10->f0xc0_8 & 4) == 0) {
                                ((int32_t (*)(FD_ANYARGS))sub_140481d80)(v10, 1, 0, local_98);
                            }
                        }
                    }
                }
            }
        }
    }
    v25 = (struct s_144638be0_32 *)sub_144639080(a1->f0x51c_32);
    if (v25 != NULL && v25->f0x30_8 != 2) {
        a1->f0xdc_8 = a1->f0xdc_8 + 1;
        *(ptr_u *)local_50 = a1;
        *(ptr_u *)&local_50[8] = a2;
        *(ptr_u *)local_98 = local_50;
        *(ptr_u *)&local_98[8] = (void *)sub_1446390e0;
        *(ptr_u *)&local_98[16] = (void *)sub_1408d04c0;
        *(ptr_u *)local_80 = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_98)));
    }
    return;
}

void sub_144638f10(struct s_144638f10_0 *a1)
{
    struct class_14651e490 *v1;

    v1 = (struct class_14651e490 *)sub_144f12500(*(uint32_u *)(a1->f0x8_64 + 156));
    sub_1417ebdf0(((struct s_1417ebe30_0 *)(a1->f0x0_64)), v1);
    sub_1417ebdb0(((struct s_140001440_32 *)(a1->f0x10_64))); return;
}

void sub_144638f40(struct s_144638f40_0 *a1, uint8_t a2)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_144638f40_32 *v3;
    uint8_t local_48[9];
    uint8_t local_38[32];

    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if (*(int8_t *)(v2 + 49) < 0 || *(int8_t *)(v2 + 189) < 0) {
            return;
        }
    }
    if ((uint8_t)sub_145440dc0(v1) != 0) {
        return;
    }
    if ((uint8_t)sub_144e72530(v1) != 0) {
        return;
    }
    v3 = (struct s_144638f40_32 *)sub_145049640(v1);
    if (v3 == NULL) {
        *(ptr_u *)local_38 = local_48;
        *(ptr_u *)&local_38[8] = (void *)sub_144638ff0;
        *(ptr_u *)local_48 = a1;
        *(uint8_t *)&local_48[8] = a2;
        *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
        return;
    }
    v4 = v3->f0x1c_32;
    v3->f0x1c_32 = ((uint32_t)(uint8_t)~(a2 ^ (uint8_t)v4) & 1) ^ v4;
    return;
}

uint64_t sub_144638ff0(struct s_144638ff0_0 *a1)
{
    struct s_144638ff0_32 *v1;
    struct s_144638ff0_33 *v2;

    v1 = (struct s_144638ff0_32 *)a1->f0x0_64;
    v2 = (struct s_144638ff0_33 *)sub_145049640(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v2 = (struct s_144638ff0_33 *)sub_145049640(v1->f0x9c_32);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
    }
    v2->f0x1c_32 = (v2->f0x1c_32 & 0xfffffffe) | ((uint32_t)a1->f0x8_8 ^ 1);
    return (uint64_t)v2;
}

uint64_t sub_144639070(struct s_1446391e0_0 *a1)
{
    return sub_1446391c0(a1);
}

uint64_t sub_144639080(uint32_t a1)
{
    struct s_144639080_32 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v6;

    if (__builtin_expect(!!(a1 == 0x1ffff), 1)) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) <= 0x1ffff) {
        v4 = v1->f0x30_32;
        if ((v3 & v4) == v4) {
            v5 = (void *)v1->f0x0_64;
            if (v5 != NULL) {
                v6 = ((char *)(v5)) + v2 * v1->f0x8_32;
                return ((uint64_t)(sub_144f92180(((uint64_t)v4 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v6)) + 28), *(uint64_u *)(((char *)(v6)) + 32))));
            }
        }
    }
    return 0;
}

void sub_1446390e0(struct s_1446390e0_0 *a1)
{
    struct s_1446390e0_32 *v1;
    struct s_1446390e0_34 *v2;
    uint32_t v3;
    struct s_1446390e0_35 *v4;
    struct s_1412f1610_0 *v5;
    struct s_1446390e0_36 *v6;

    v1 = (struct s_1446390e0_32 *)a1->f0x0_64;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    v2 = (struct s_1446390e0_34 *)sub_144e63d10(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v2 != NULL) {
        sub_1412f1610(v2, 0xd691ed3a);
        v3 = v2->f0x238_32;
        v2->f0x238_32 = ((*(uint32_u *)(a1->f0x8_64 + 236) >> 19) & 1 ? v3 & 0xffeffbff : v3) & 0xffefffff;
    }
    v4 = (struct s_1446390e0_35 *)sub_1413397d0(v1->f0x1a0_32, v1->f0x1f0_8);
    if (v4 != NULL) {
        v5 = (struct s_1412f1610_0 *)sub_144e63d10(v4->f0x9c_32);
        if (v5 != NULL) {
            sub_1412f1610(v5, 0x1dade0fa);
        }
    }
    v6 = (struct s_1446390e0_36 *)sub_144639080(v1->f0x51c_32);
    if (v6 == NULL || !(((uint32_t)28 >> (v6->f0x30_32 & 0x1f)) & 1) || (v1->f0xa89_8 & 2) != 0) {
        return;
    }
    sub_14031ebd0(v6, 1); return;
}

uint64_t sub_1446391c0(struct s_1446391e0_0 *a1)
{
    return sub_1446391d0(a1);
}

uint64_t sub_1446391d0(struct s_1446391e0_0 *a1)
{
    if (a1 != NULL) {
        return sub_1446391e0(a1);
    }
    return 0;
}

uint64_t sub_1446391e0(struct s_1446391e0_0 *a1)
{
    int32_t v1, v3;
    int64_t v2;
    uint64_t v4, v5;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xdffc5283)   != 0) {
        return (uint64_t)a1;
    }
    v1 = a1->f0x68_32;
    if (v1 < 1) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 32);
        if (v4 == 0) goto continue_b6;
        v5 = sub_1446391e0(((struct s_1400c7b00_0 *)(v4)));
        if (v5 != 0) {
            a1 = (struct s_1446391e0_0 *)v5;
            return (uint64_t)a1;
        }
        v3 = a1->f0x68_32;
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < v3);
    a1 = NULL;
    return (uint64_t)a1;
}

void sub_144639240(struct s_144639240_0 *a1, struct s_144639240_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2->f0x10_32 == 1), 0)) {
        v1 = *(uint32_u *)(a2->f0x8_64 + 296);
        if (v1 != 0) {
            v2 = sub_142232aa0(v1);
            sub_145f28910(((struct s_140a516f0_0 *)(a1)), (uint32_t)v2);
            if ((uint32_t)v2 == 309) {
                a1->f0x135_8 = a1->f0x135_8 | 4;
            }
        }
    }
    return;
}

void sub_144639290(void)
{
    sub_140d9b440(((struct class_1465b6020 *)(sub_145073c10()))); return;
}

void sub_1446392b0(struct class_146660100 *a1)
{
    uint32_t v1;
    struct s_1446392b0_32 *v2;
    struct s_1446392b0_33 *v3;
    uint8_t v4;

    v1 = a1->f0x134_32;
    if (__builtin_expect(!!(!((v1 >> 14) & 1)), 1)) {
        return;
    }
    a1->f0x134_32 = v1 & 0xffffbfff;
    v2 = (struct s_1446392b0_32 *)a1->f0x10_64;
    v3 = (struct s_1446392b0_33 *)sub_144eda700(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = v3->f0xf28_8;
        if ((v4 & 8) != 0) {
            if ((uint8_t)sub_145d948f0((uint8_t)v3->f0x6f4_32, v4, v2) != 0) {
                sub_144639b30(a1, ((struct s_144639b30_1 *)(((char *)((void *)v3)) + 1776))); return;
            }
        }
    }
    return;
}

void sub_144639330(struct class_146660100 *a1, struct s_143623300_0 *a2)
{
    uint32_t v1;
    uint8_t local_11;

    if (a2 == NULL) {
        return;
    }
    local_11 = 0;
    sub_143623300(a2, &local_11);
    if (local_11 != 1) {
        v1 = 0;
    } else {
        if (a1->f0x904_32 != 0) {
            return;
        }
        v1 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x904_32 = v1;
    return;
}

void sub_144639380(uint32_t a1, void *a2, struct class_146223130 *a3)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            sub_1437b00d0(((struct s_140001440_32 *)(*(uint64_u *)(((char *)(a2)) + v2))), a3);
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}

int32_t sub_1446393c0(struct s_1446393c0_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40 + 500;
    a1->f0x900_32 = v1;
    return v1;
}

void sub_1446393e0(struct s_1446393e0_0 *a1)
{
    uint32_t v1, v6;
    struct s_140392f60_0 *v2;
    v256_t v3;
    uint64_t v4;
    struct s_1446393e0_32 *v5;
    uint32_t local_5c;
    uint8_t local_58[52];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140392f60_0 *)sub_144f664d0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = *(v256_u *)(((char *)((void *)v2)) + 36);
    *(v256_u *)&local_58[20] = *(v256_u *)(((char *)((void *)v2)) + 56);
    *(v256_u *)local_58 = v3;
    sub_140c29de0(&local_5c, v1);
    v4 = ((uint64_t)(sub_140c29e20(local_5c)));
    if (v4 != 0) {
        v5 = ((struct s_1415c3230_33 *)(*(ptr_u *)v4));
        if (v5 != NULL) {
            if (v5->f0x172_8 == 1) {
                if ((uint8_t)sub_144e72530(v1) != 0) {
                    sub_1412e68e0(((struct s_1400554e0_0 *)(local_58)), 1, 1);
                    sub_14062fc50(((struct s_1400554e0_0 *)(local_58)), 32, 0);
                    v6 = 1;
                    sub_14062fb00(v2, 0, v6, local_58);
                    return;
                }
                if ((uint8_t)sub_144f474e0(v1, 0) == 0) {
                    sub_14062fb70(((struct s_1400554e0_0 *)(local_58)), a1);
                    v6 = 1;
                    sub_14062fb00(v2, 0, v6, local_58);
                    return;
                }
                sub_14062fc50(((struct s_1400554e0_0 *)(local_58)), 8, 0);
                v6 = 2;
                sub_14062fb00(v2, 0, v6, local_58);
                return;
            }
        }
    }
    sub_1412e68e0(((struct s_1400554e0_0 *)(local_58)), 0, 0);
    sub_1412e68e0(((struct s_1400554e0_0 *)(local_58)), 1, 0);
    v6 = 1;
    sub_14062fb00(v2, 0, v6, local_58);
    return;
}

void sub_144639500(struct class_146660100 *a1, struct s_144639500_1 *a2)
{
    uint32_t v1;
    struct s_144639500_32 *v2;
    struct s_1456c98b0_0 *v3;
    uint64_t v4, v5, v6;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_145440dc0(v1) != 0) {
        return;
    }
    v2 = (struct s_144639500_32 *)sub_140d6b730(v1, 0, 0);
    if (!(6.25f > as_f32((uint32_t)sub_1415bbc00(a1)))) {
        if (v2 == NULL || (v2->f0x2ba_8 & 1) == 0) {
            return;
        }
        v3 = (struct s_1456c98b0_0 *)sub_140d6b730(a2->f0x9c_32, 0, 0);
        if (v3 == NULL) {
            return;
        }
        v4 = 0;
        v5 = 0;
        v6 = 0;
    } else {
        if (v2 == NULL) {
            return;
        }
        if ((v2->f0x2ba_8 & 1) != 0) {
            return;
        }
        v3 = (struct s_1456c98b0_0 *)sub_140d6b730(a2->f0x9c_32, 0, 0);
        if (v3 == NULL) {
            return;
        }
        v4 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        v5 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        v6 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    }
    sub_1456c98b0(v3, v4, v5, v6); return;
}

int32_t sub_1446395c0(uint32_t a1, struct s_1446395c0_1 *a2, struct s_1446395c0_2 *a3, uint32_t a4, uint8_t a5)
{
    uint32_t v1, v4;
    struct s_1446395c0_32 *v2;
    struct s_140fe67e0_0 *v3;
    uint64_t v5;

    if ((uint8_t)sub_144639680(a1, a2, a5) != 0) {
        v1 = a2->f0x9c_32;
        v2 = (struct s_1446395c0_32 *)sub_144da6540(v1);
        if (v2 != NULL) {
            v3 = (struct s_140fe67e0_0 *)v2->f0x10c8_64;
            if (v3 != NULL) {
                v4 = a4 | (uint32_t)sub_140bc7c80(v1) | 1;
                v5 = ((uint64_t)(sub_14537e3a0(((struct s_141364630_0 *)(sub_144eda700(v1))))));
                sub_140fe67e0(v3, a3, 0, v4, 0, v5);
                return sub_14501bbd0(a3->f0x60_32, a3->f0xb0_8);
            }
        }
    }
    return 0;
}

void sub_144639660(struct s_1413c4c30_0 *a1, void *a2, struct s_144639660_2 *a3)
{
    if (a3->f0x8_64 == 0) {
        return;
    }
    sub_1413c4c30(a1, ((struct s_1400028d0_0 *)(((char *)(a2)) + 1664))); return;
}

int32_t sub_144639680(uint32_t a1, struct s_144639680_1 *a2, uint8_t a3)
{
    uint32_t v1, v6, v8;
    uint64_t v2, v3, v4;
    struct s_144639680_32 *v5;
    struct s_144639680_33 *v7;
    uint64_t local_28;

    v1 = a2->f0x9c_32;
    v2 = a1;
    if ((uint8_t)sub_1452cd3a0(v1) == 0) {
        return 0;
    }
    v3 = sub_1401781c0(a1);
    v4 = (v2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 == 0) {
        return v4;
    }
    v5 = (struct s_144639680_32 *)sub_144ef6280(v1);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        if (a3 != 0) {
            return v4;
        }
    } else {
        if ((v5->f0x25_8 & 0x40) != 0) {
            return 0;
        }
        v6 = v5->f0xb0_32 & 0x4000;
        v4 = (v2 & 0xffffffffffffff00) | (uint8_t)(v6 == 0);
        if (__builtin_expect(!!(((uint8_t)(v6 >> 14) | a3) != 0), 1)) {
            return v4;
        }
    }
    v7 = (struct s_144639680_33 *)sub_1450718b0(((struct s_1400016d0_33 *)(a2)), 1);
    if (v7 != NULL) {
        sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, &local_28, v7->f0x2b20_16, v7->f0x2b22_8);
        v8 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_28))))), 0, 0.5f, v8) != 0) {
            return 0;
        }
        v4 = 0;
    }
    return (v4 & 0xffffffffffffff00) | 1;
}

struct s_140d152e0_0 *sub_144639760(struct s_144639760_0 *a1)
{
    struct s_144639760_32 *v1;
    struct s_140d152e0_0 *v2;

    v1 = (struct s_144639760_32 *)a1->f0x0_64;
    v2 = (struct s_140d152e0_0 *)sub_140c7ff90(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 53, 1, 1, 1, 1, 5);
        v2 = (struct s_140d152e0_0 *)sub_140c7ff90(v1->f0x9c_32);
        if (v2 == NULL) {
            return v2;
        }
    }
    return ((struct s_140007210_32 *)(sub_140d152e0(v2, ((struct s_1400016d0_33 *)(a1->f0x8_64)))));
}

void sub_1446397e0(struct s_1446397e0_0 *a1)
{
    struct class_146403628 *v1;
    bool v2;
    struct class_14633d7c0 *v3, *v4;
    uint32_t v5, v6, v8, v9, v10, v11, v14, v15;
    struct class_14633d7c0 *v7;
    struct s_14343a750_0 *v12;
    struct class_14633d7c0 *v13;
    uint8_t local_30[16];

    if (a1->f0xa7c_32 == -1) {
        a1->f0xa87_8 = a1->f0xa87_8 | 0x40;
    } else {
        sub_144639980(a1, ((struct s_1407674c0_0 *)(local_30)));
        v1 = ((struct class_146403628 *)(*(ptr_u *)local_30));
        if (v1 == NULL) {
            v1 = (struct class_146403628 *)sub_144f97130(64);
            v2 = v1 == NULL;
            if (v2) {
                v3 = NULL;
            } else {
                ((struct class_146403628 *)(v1))->ctor(a1->f0x10_64, a1->f0xa7c_32);
                v3 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v3 != NULL) {
                    v3->f0x8_64 = 0x100000001;
                    v3->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v3->f0x10_64 = (uint64_t)v1;
                }
            }
            v4 = (struct class_14633d7c0 *)a1->f0xa38_64;
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
                if (v5 == 1) {
                    v4->vt->vf1(v4);
                    v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
                    if (v6 == 1) {
                        v4->vt->vf2(v4);
                    }
                }
            }
            a1->f0xa30_64 = (uint64_t)v1;
            a1->f0xa38_64 = (uint64_t)v3;
            if (v2) goto L_b23;
            v7 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_30[8]));
            if (v7 != NULL) {
                v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
                if (v8 == 1) {
                    v7->vt->vf1(v7);
                    v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
                    if (v9 == 1) {
                        v7->vt->vf2(v7);
                    }
                }
            }
            *(ptr_u *)&local_30[8] = v3;
            if (v3 != NULL) {
                v10 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
            }
        } else {
            v11 = a1->f0xa7c_32;
            if (v1->f0x38_32 == v11) {
                v12 = (struct s_14343a750_0 *)a1->f0x10_64;
                if (v12 == NULL) goto L_b23;
                sub_14343a750(v12, 0.0);
                goto L_b23;
            }
            v1->f0x38_32 = v11;
        }
        v1->f0x14_32 = 9;
        sub_143441cd0(v1, ((struct s_1400016d0_33 *)(sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8))), 0, 0, 1);
        a1->f0xa87_8 = a1->f0xa87_8 & 0xbf;
    L_b23:
        v13 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_30[8]));
        if (v13 != NULL) {
            v14 = atomic_add32((uint64_t)&v13->f0x8_32, 0xffffffff);
            if (v14 == 1) {
                v13->vt->vf1(v13);
                v15 = atomic_add32((uint64_t)&v13->f0xc_32, 0xffffffff);
                if (v15 == 1) {
                    v13->vt->vf2(v13);
                }
            }
        }
    }
    return;
}

uint64_t sub_144639980(struct s_144639980_0 *a1, struct s_144639980_1 *a2)
{
    uint64_t v1;
    struct class_14633d7c0 *v2, *v3;
    uint32_t v4, v5, v6;
    uint8_t local_28[16];

    sub_143450910(local_28, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v1 = *(uint64_u *)local_28;
    v2 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_28[8]));
    a2->f0x0_64 = v1 == 0 ? a1->f0xa30_64 : v1;
    v3 = (struct class_14633d7c0 *)(v1 != 0 ? (uint64_t)v2 : a1->f0xa38_64);
    a2->f0x8_64 = (uint64_t)v3;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
    }
    if (v2 != NULL) {
        v5 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            v3 = (struct class_14633d7c0 *)v2->vt->vf1(v2);
            v6 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                return v2->vt->vf2(v2);
            }
        }
    }
    return (uint64_t)v3;
}

int32_t sub_144639a00(struct class_146660100 *a1, struct s_144639a00_1 *a2, uint64_t a3)
{
    uint8_t v1;
    struct s_144639a00_32 *v2;
    int32_t v3, v4, v5, v6, v8;
    int32_t v7;

    if (__builtin_expect(!!((a1->f0x130_8 & 0x40) == 0), 1)) {
        a1->f0x3d0_8 = 0;
        return (a3 & 0xffffffffffffff00) | 1;
    }
    if ((a1->f0x134_8 & 0x10) == 0) {
        return 0;
    }
    v1 = a2->f0x30_8;
    v2 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) << 2;
    if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v1 << 4)) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        return 0;
    }
    v4 = a1->f0xd0_32 & 0x1fc0000;
    if (a1->f0x3d0_8 == 0) {
        if (v4 != 0x180000) {
            return 1;
        }
        v5 = *(uint32_u *)&g_14a4a0228;
        a1->f0x3c8_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x3cc_32 = v5;
        a1->f0x3d0_8 = 1;
        return 1;
    }
    if (__builtin_expect(!!(v4 != 0x180000), 0)) {
        a3 = 0;
        a1->f0x3d0_8 = 0;
        return (a3 & 0xffffffffffffff00) | 1;
    }
    if (a1->f0x3d1_8 == 0) {
        v7 = *(uint32_u *)&g_14abbef40;
        v6 = a1->f0x3c8_32;
    } else {
        v8 = *(uint32_u *)&g_14abbef40;
        a1->f0x3c8_32 = v8;
        a1->f0x3d1_8 = 0;
        v6 = v8;
        v7 = v8;
    }
    return (uint32_t)((int32_t)(v6 + a1->f0x3cc_32) > v7);
}

uint64_t sub_144639b00(void *a1)
{
    struct s_144639b00_32 *v1;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        v1 = (struct s_144639b00_32 *)sub_144fa1860(v1->f0x9c_32);
        if (v1 != NULL) {
            *(uint8_t *)(((char *)((void *)v1)) + 3690) = *(uint8_t *)(((char *)((void *)v1)) + 3690) | 0x20;
        }
    }
    return (uint64_t)v1;
}

void sub_144639b30(struct class_146660100 *a1, struct s_144639b30_1 *a2)
{
    a1->f0x130_32 = a1->f0x130_32 | a2->f0x0_32;
    a1->f0x134_32 = a1->f0x134_32 | a2->f0x4_32;
    a1->f0x900_32 = a2->f0x82c_32;
    a1->f0x8d8_32 = a2->f0x830_32;
    a1->f0x8f0_32 = a2->f0x834_32;
    return;
}

void sub_144639b70(struct class_146660100 *a1, struct s_144639b70_1 *a2)
{
    struct s_144639b70_32 *v1;
    void *v2, *v3, *v11, *v14, *v26, *v29, *v31, *v34;
    struct s_144639b70_33 *v4;
    uint16_t v5, v10, v13;
    uint64_t v6, v7, v8, v17, v24;
    struct s_14542dfb0_0 *v9;
    struct s_14542dfb0_0 *v12;
    struct s_144639b70_34 *v15;
    int32_t v16;
    struct s_144639b70_35 *v18, *v19, *v20;
    struct s_144639b70_36 *v21;
    uint32_t v22, v23, v30, v32, v33;
    bool v25;
    uint8_t v27, v28;
    struct s_144639b70_37 *v35;
    struct s_140f40900_0 *v36;
    uint8_t local_60[32];

    v1 = (struct s_144639b70_32 *)sub_144eda700(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 720;
    v3 = ((char *)((void *)a1)) + 256;
    if (a1->f0x2e8_64 != 0) {
        v4 = (struct s_144639b70_33 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
        if (v4 != NULL) {
            v5 = a1->f0x2e0_16;
            if (v5 != 0) {
                v6 = 0;
                do {
                    sub_1453b5fd0(v4->f0x1790_32, ((void *)(v4->f0x1798_64)), *(uint32_u *)(a1->f0x2d8_64 + (v6 << 2)), a1->f0x2e8_64);
                    v6 = v6 + 1;
                } while (v5 != v6);
            }
        }
    }
    a1->f0x2e0_16 = 0;
    a1->f0x2f0_64 = (uint64_t)a2;
    a1->f0x2e8_64 = (uint64_t)v3;
    if (a1->f0x2e2_16 <= 1) {
        v7 = a1->f0x2d8_64;
        v8 = sub_144d9c140(4, 8);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x2e2_16 = 2;
        a1->f0x2d8_64 = v8;
        if (a1->f0x2e8_64 == 0) goto L_b15;
    }
    v9 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
    if (v9 != NULL) {
        v11 = (void *)a1->f0x2d8_64;
        v10 = a1->f0x2e0_16;
        a1->f0x2e0_16 = v10 + 1;
        *(uint32_u *)(((char *)(v11)) + ((uint64_t)v10 << 2)) = 45;
        sub_1453b9a10(v9, 45, a1->f0x2e8_64);
    }
    if (a1->f0x2e8_64 != 0) {
        v12 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
        if (v12 != NULL) {
            v14 = (void *)a1->f0x2d8_64;
            v13 = a1->f0x2e0_16;
            a1->f0x2e0_16 = v13 + 1;
            *(uint32_u *)(((char *)(v14)) + ((uint64_t)v13 << 2)) = 491;
            sub_1453b9a10(v12, 491, a1->f0x2e8_64);
        }
    }
L_b15:
    sub_1413c4c30(a1, ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 320)));
    sub_1409e8920(((struct s_1409e8920_0 *)(v1)));
    v15 = (struct s_144639b70_34 *)sub_144da10f0(a2->f0x9c_32);
    if (v15 != NULL && (v15->f0x195_8 & 0x40) != 0) {
        v16 = v15->f0x188_32;
        if (v16 >= 1) {
            v17 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v15)) + (v17 << 2) + 290) << 16 == 0x16e0000) break;
                v17 = v17 + 1;
                if ((uint64_t)v16 == v17) goto L_b23;
            }
            sub_144678420(a1, 1);
        }
    }
L_b23:
    v1->f0x10da8_8 = v1->f0x10da8_8 | 0x80;
    v1->f0x10da9_8 = v1->f0x10da9_8 | 1;
    v18 = (struct s_144639b70_35 *)a1->f0xa28_64;
    if (v18 != NULL) {
        VCALL(v18, 1)(v18, 1);
    }
    v19 = (struct s_144639b70_35 *)sub_1436847d0(((struct s_143684530_0 *)(*(uint64_u *)&g_14a952388)), 0xf7d35b55);
    a1->f0xa28_64 = (uint64_t)v19;
    if (v19 != NULL) {
        *(uint128_u *)&local_60[16] = 0;
        *(uint32_u *)local_60 = 0xf7d35b55;
        *(ptr_u *)&local_60[8] = a2;
        sub_1410f1f60(((struct s_1403db950_0 *)(v19)), ((struct s_140057970_32 *)(local_60)));
        v20 = (struct s_144639b70_35 *)a1->f0xa28_64;
        VCALL(v20, 0)(v20);
    }
    v21 = (struct s_144639b70_36 *)sub_1450bd950(a2->f0x9c_32);
    if (v21 != NULL) {
        sub_141acab80(((struct s_14070ba40_32 *)(v21->f0x2148_64)), 1, 1);
    }
    v1->f0x12_8 = v1->f0x12_8 | 0x80;
    sub_14199c710(((struct s_1409e8920_0 *)(v1)));
    sub_143c8b9d0(((struct s_143c8b9d0_0 *)(v1)));
    sub_140a7c530(((struct s_140a7c530_0 *)(v1)), 19, 1);
    sub_141710050(a2, ((struct s_140003340_34 *)(v1)), 1);
    v1->f0x10da8_8 = v1->f0x10da8_8 & 0xfb;
    v22 = a2->f0x9c_32;
    if ((uint8_t)sub_145440dc0(v22) == 0) {
        sub_140c29de0(local_60, v22);
        v23 = *(uint32_u *)local_60;
        v24 = ((uint64_t)(sub_140c29e20(v23)));
        v25 = v24 == 0;
        if (!v25) {
            v26 = *(ptr_u *)v24;
            if (v26 == NULL) {
                v27 = 0;
            } else {
                v27 = *(uint8_t *)(((char *)(v26)) + 353) << 4;
            }
            v28 = (a1->f0xa85_8 & 0xef) | v27;
            a1->f0xa85_8 = v28;
            v29 = *(ptr_u *)v24;
            if (v29 != NULL && *(uint8_t *)(((char *)(v29)) + 354) == 1) {
                a1->f0xa85_8 = v28 | 0x20;
            }
        }
        v30 = *(uint32_u *)&g_14abbef40;
        a1->f0x380_32 = v30;
        a1->f0x384_32 = 0;
        a1->f0x388_8 = 1;
        a1->f0x38c_32 = v30;
        a1->f0x390_32 = 0;
        a1->f0x394_8 = 1;
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_142109880)(a1, 1)   == 0) {
            if ((((uint8_t)sub_1418a7e80(a1) ^ 1) | v25) == 0) {
                v31 = *(ptr_u *)v24;
                if (__builtin_expect(!!(v31 != NULL && *(uint8_t *)(((char *)(v31)) + 352) == 1), 0)) {
                    a1->f0x132_8 = a1->f0x132_8 | 0x20;
                }
            }
        }
    } else {
        a1->f0xa85_8 = a1->f0xa85_8 & 0xef;
    }
    v32 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1406130f0(v32, 1) != 0), 0)) {
        sub_1418a7af0(((struct s_140439fc0_0 *)(((char *)((void *)a1)) + 1328)), a2);
        sub_1458235b0(a1, 0xdd676155);
        v33 = a2->f0x9c_32;
    } else if ((uint8_t)sub_1406130f0(v32, 2) != 0) {
        sub_1458235b0(a1, 0xdd676155);
        v33 = a2->f0x9c_32;
    } else {
        v33 = v32;
    }
    v34 = (void *)sub_1451cada0(v33);
    v35 = (struct s_144639b70_37 *)sub_144e59150(v33);
    v36 = (struct s_140f40900_0 *)sub_144d9f7c0(v33);
    sub_140f40900(v36, v35->f0x8_64, v34, 0, 8);
    sub_141992eb0(a1, a2, 1);
    a1->f0xa87_8 = a1->f0xa87_8 & 0xf7;
    return;
}

void sub_144639fb0(struct class_146660100 *a1, struct s_144639fb0_1 *a2)
{
    uint32_t v1;
    struct s_144639fb0_1 *v2;
    uint64_t v3, v4;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_140c38c60(v1) != 0) {
        if (__builtin_expect(!!((a1->f0x132_8 & 0x10) == 0), 0)) {
            v2 = a2;
        } else {
            if (sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8) != 0) {
                v3 = 8;
                sub_141a71850(a1, v3); return;
            }
            v2 = (struct s_144639fb0_1 *)__clobbered_rdx;
        }
        if ((a1->f0x134_8 & 8) != 0) {
            if (sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8) != 0) {
                v3 = 9;
                sub_141a71850(a1, v3); return;
            }
            v2 = (struct s_144639fb0_1 *)__clobbered_rdx;
        }
        if (__builtin_expect(!!((uint8_t)sub_1418a6a00(((struct s_1409a15b0_0 *)(a1->f0x5c0_64)), ((uint64_t)v2 & 0xffffffffffffff00) | a1->f0xa86_8) != 0), 0)) {
            sub_145b6dc80(a1); return;
        }
        if ((uint8_t)sub_1452cd3a0(v1) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_1406130f0(v1, 1) == 0 && a1->f0x540_32 == 0x768e4da3), 1)) {
                v4 = v1;
                goto L_b24;
            }
        }
        if ((uint8_t)sub_141711170(a1, 10, 1) != 0 && (a1->f0x130_8 & 1) != 0) {
            if ((uint8_t)sub_1437b57c0(a2, ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 320)), 10, 0, 0, 1, 0) != 0) {
                v3 = 10;
                sub_141a71850(a1, v3); return;
            }
        }
        if ((uint8_t)sub_141711170(a1, 1, 1) != 0) {
            if ((uint8_t)sub_1418a7e80(a1) != 0) {
                v3 = 1;
                sub_141a71850(a1, v3); return;
            }
        }
        if (a1->f0x938_32 != -1 || a1->f0x488_32 != 3) {
            v3 = 6;
            sub_141a71850(a1, v3); return;
        }
        v4 = a2->f0x9c_32;
    L_b24:
        *(uint8_t *)(((char *)(sub_144e371c0(v4))) + 98) = 1;
        return;
    }
    v3 = 16;
    sub_141a71850(a1, v3); return;
}

void sub_14463a150(struct class_146660100 *a1, struct s_14463a150_1 *a2)
{
    uint32_t v1, v5, v6, v9, v28, v29, v36, v44;
    uint64_t v2, v13, v14, v32, v33, v34, v35, v37, v39, v40, v41, v42, v45, v50, v51;
    struct s_14463a150_32 *v3;
    struct s_14463a150_33 *v4;
    struct s_14529f360_0 *v7;
    void *v8, *v30, *v46, *v47, *v49, *v52;
    uint128_t v10, v11, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27;
    bool v12, v43;
    struct s_14463a150_34 *v15;
    struct s_14463a150_35 *v16;
    struct s_14463a150_36 *v19;
    uint16_t v31, v48;
    struct s_14463a150_38 *v38;
    struct s_1450cb0e0_0 *v53;
    struct s_1450cb0e0_0 *v54;
    struct s_1450cb0e0_0 *v55;
    uint128_t local_8a8;
    uint128_t local_898;
    uint8_t local_888[16];
    uint128_t local_878;
    uint128_t local_868;
    uint8_t local_858[944];
    uint64_t local_4a8;
    uint64_t local_4a0;
    uint8_t local_498[192];
    uint8_t local_3c8[16];

    v1 = a1->f0x1a0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (struct s_14463a150_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
        }
    } else {
        v4 = NULL;
    }
    v7 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v7 == NULL) {
        return;
    }
    v8 = ((char *)((void *)a1)) + 320;
    v9 = (uint32_t)sub_141711a30(a1, a2, ((struct s_1400028d0_0 *)(v8)));
    sub_141cd8d50(a1, &local_868, a2, ((struct s_1400028d0_0 *)(v8)), v9, a1->f0x5c0_64, 0);
    v10 = local_868;
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_878 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
    sub_1413c5a70(a1, ((struct s_14091a020_0 *)(local_3c8)), a2, ((struct s_1400028d0_0 *)(v8)));
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_858))->ctor(((struct s_140007b80_0 *)(local_3c8)), &local_878);
    sub_145302dc0(&local_4a0, v4);
    if ((uint8_t)sub_144e72530(a2->f0x9c_32) != 0) {
        *(uint8_t *)&local_858[913] = 1;
        ((struct class_14641c458 *)(local_3c8))->sub_142eacc00(((struct class_1462e6510 *)(a2)));
        *(uint128_t *)&local_858[800] = *(uint128_t *)local_3c8;
    }
    v12 = v4 == NULL;
    if (!v12) {
        if (v4->f0x30_8 == 3) {
            v13 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            v14 = ((uint64_t)(sub_14026a8d0(a2, 0, 0, v13)));
            v15 = (struct s_14463a150_34 *)sub_14026a8d0(v4, 0, 0, v13);
            if (v15 != NULL && v14 == (uint64_t)v15) {
                if ((uint8_t)sub_144ff6c80(v15->f0x30_8, v15->f0x9c_32) != 0) {
                    sub_145302dc0(&local_4a8, v15);
                }
            }
        }
    }
    sub_140c29de0(local_3c8, a2->f0x9c_32);
    v16 = (struct s_14463a150_35 *)sub_140c29e20(*(uint32_u *)local_3c8);
    v17 = sub_1413c53a0(a1, a2, ((struct s_1400028d0_0 *)(v8)), v16, a1->f0x5c0_64, 0);
    if (v16 == NULL) {
        v18 = 0x3fc00000;
    } else {
        v19 = (struct s_14463a150_36 *)v16->f0x0_64;
        if (v19 == NULL) {
            v18 = 0x3f000000;
        } else {
            v18 = v19->f0x10_32;
        }
    }
    sub_141cd8d50(a1, local_3c8, a2, ((struct s_1400028d0_0 *)(v8)), 0, a1->f0x5c0_64, 0);
    v20 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v21 = *(uint128_t *)local_3c8;
    local_8a8 = v_sub16x8(v21, v20);
    v22 = v_shuffle32x4(v_fsub32x4(v21, v20), local_8a8, 0, 1, 2, 7);
    if ((a1->f0x132_8 & 0x40) != 0) {
        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v24 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22);
        v25 = v_fmul32x4(v24, v24);
        v26 = (uint128_t)as_u32(as_f32((uint32_t)v17) * as_f32((uint32_t)v17));
        v27 = (uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v27, v27, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b41;
    }
    *(uint8_t *)&local_498[165] = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < 0.0f), 0, 32) & insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v18)) * 25.5f), 0, 32))));
    *(uint32_u *)&local_858[756] = v17;
    *(uint8_t *)&local_858[765] = 0;
    *(uint64_u *)&local_498[16] = *(uint64_u *)&local_498[16] | 0x10040000000014;
    v28 = *(uint32_u *)&local_498[24] | 0x1000000;
    *(uint32_u *)&local_498[24] = v28;
    *(ptr_u *)&local_858[936] = (void *)sub_145741fd0;
    if (v12) {
        v29 = v28;
    } else {
        v30 = *(ptr_u *)local_498;
        v31 = *(uint16_u *)&local_498[8];
        if (v31 != 0) {
            v32 = (uint64_t)v31 << 3;
            v33 = 0;
            for (;;) {
                if (*(uint64_u *)(((char *)(v30)) + v33) == (uint64_t)v4) {
                    v29 = v28;
                    goto L_b25;
                }
                v33 = v33 + 8;
                if (v32 == v33) break;
            }
        }
        if (v31 != *(uint16_u *)&local_498[10]) {
            v34 = v31;
            v35 = v31;
        } else {
            sub_141822980(((struct s_140145b90_0 *)(local_498)), (uint64_t)v31 + 16, v31);
            v34 = *(uint16_u *)&local_498[8];
            v30 = *(ptr_u *)local_498;
            v35 = v34;
        }
        *(uint16_u *)&local_498[8] = (uint32_t)v34 + 1;
        sub_145302dc0(((char *)(v30)) + (v35 << 3), v4);
        v29 = *(uint32_u *)&local_498[24];
    }
L_b25:
    *(uint32_u *)&local_498[24] = v29 | 0x10000000;
    *(uint32_u *)&local_498[188] = 1000;
    *(ptr_u *)&local_858[928] = (void *)sub_1411f7dc0;
    if ((a1->f0x136_8 & 4) != 0) {
        *(uint64_u *)&local_498[16] = (*(uint64_u *)&local_498[16] & 0xfffffffffbfffbff) | 0x4000000;
    }
    v36 = (uint8_t)sub_141c02b30(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0xa86_8) != 0 ? (uint32_t)0x2bbf6b2a : 0xd3420857;
    sub_1405c23b0(((struct s_1405c23b0_0 *)(local_858)), v36);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->ctor(((struct s_1403f7a80_1 *)(local_858)));
    sub_141711320(a1, v7, ((struct class_14641c458 *)(local_3c8)));
    if (!v12 && (a1->f0x134_32 & 2) != 0) {
        if (v4->f0x30_8 == 3) {
            v37 = sub_14526f780(a2->f0x9c_32);
            if (v37 != 0) {
                sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v37))))), 48, ((char *)((void *)a1)) + 2332, 0, 5);
            }
            v38 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v39 = v38->f0x20_64;
            for (;;) {
                if ((uint32_t)v39 == 0x1fffe) break;
                v40 = (uint64_t)(uint32_t)v39 << 2;
                v41 = (*(uint32_u *)(v38->f0x28_64 + v40) & 0x1ffff) | (v39 & 0xffffffff00000000);
                v42 = atomic_cas64((uint64_t)&v38->f0x20_64, v39, v41);
                v43 = v39 == v42;
                if (v39 == v42) {
                    v44 = atomic_add32((uint64_t)&v38->f0x10_32, 1);
                    v45 = v38->f0x28_64 + v40;
                    *(uint32_u *)v45 = *(uint32_u *)v45 | v38->f0x30_32;
                    v46 = (void *)v38->f0x0_64;
                    if (v46 == NULL) break;
                    v47 = ((char *)(v46)) + v38->f0x8_32 * (uint32_t)v39;
                    if (v38->f0x18_64 != 0) {
                        sub_14004c030(v38, v47);
                    }
                    local_898 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                    sub_144dc3790(&local_898, local_888);
                    ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v47))->ctor_2(7, v4, local_888);
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v47)), 0);
                    goto L_b40;
                }
                v39 = v43 ? v39 : v42;
            }
            __trap("bp");
        }
    }
L_b40:
    sub_1413c4df0(a2->f0x9c_32);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->dtor();
L_b41:
    *(ptr_u *)local_858 = (void *)&g_1466e1680;
    v48 = *(uint16_u *)&local_498[10];
    if (v48 != 0) {
        v49 = *(ptr_u *)local_498;
        v50 = (uint32_t)v48 << 3;
        v51 = 0;
        do {
            v52 = ((char *)(v49)) + v51;
            v53 = ((struct s_1400016d0_33 *)(*(ptr_u *)v52));
            if (v53 != NULL) {
                sub_1450cb0e0(v53, v52);
            }
            v51 = v51 + 8;
            *(uint64_u *)v52 = 0;
        } while (v50 != v51);
        if (v49 != NULL) {
            sub_144d9c130(((uint64_t)(v49)));
        }
    }
    v54 = (struct s_1450cb0e0_0 *)local_4a0;
    if (v54 != NULL) {
        sub_1450cb0e0(v54, &local_4a0);
    }
    local_4a0 = 0;
    v55 = (struct s_1450cb0e0_0 *)local_4a8;
    if (v55 != NULL) {
        sub_1450cb0e0(v55, &local_4a8);
    }
    return;
}

void sub_14463a7f0(struct class_146660100 *a1, struct s_14463a7f0_1 *a2)
{
    uint64_t v1, v8;
    struct s_1403e5eb0_0 *v2;
    void *v3, *v9, *v14;
    uint32_t v4, v6, v10;
    int32_t v5;
    struct s_1405bd470_0 *v7;
    uint128_t v11, v12, v13, v15;
    struct s_1405bd380_0 *v16;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;

    if ((uint8_t)sub_141a702d0(a1) != 0) {
        return;
    }
    sub_141a70270(a1);
    if ((uint8_t)sub_141711170(a1, 0xffffffff, 1) == 0) {
        v1 = 6;
        sub_141a71850(a1, v1); return;
    }
    if ((uint8_t)sub_1418a7e80(a1) == 0) {
        v1 = 6;
        sub_141a71850(a1, v1); return;
    }
    if (a1->f0x540_32 == 0xdd676155) {
        v2 = (struct s_1403e5eb0_0 *)sub_144dd79f0(a2->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_1451565c0(a1->f0x980_32, a1->f0x998_32) == 0) {
                v1 = 6;
                sub_141a71850(a1, v1); return;
            }
            v3 = ((char *)((void *)a1)) + 2368;
            if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(v3))) != 0) {
                v1 = 6;
                sub_141a71850(a1, v1); return;
            }
            if ((uint8_t)sub_1403e5eb0(v2, ((struct class_1461bf888 *)(v3))) != 0) {
                a1->f0x130_8 = a1->f0x130_8 | 0x80;
                v1 = 6;
                sub_141a71850(a1, v1); return;
            }
        }
        if (a1->f0x37c_8 == 1) {
            if (a1->f0x37d_8 == 0) {
                v4 = a1->f0x374_32;
                v5 = *(uint32_u *)&g_14abbef40;
            } else {
                v6 = *(uint32_u *)&g_14abbef40;
                a1->f0x374_32 = v6;
                a1->f0x37d_8 = 0;
                v4 = v6;
                v5 = v6;
            }
            if ((int32_t)(v4 + a1->f0x378_32) > v5) {
                sub_141a70400(a1, a2);
                return;
            }
        }
        if ((uint8_t)sub_141711170(a1, 10, 1) != 0 && (a1->f0x130_8 & 1) != 0) {
            if ((uint8_t)sub_1437b57c0(a2, ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 320)), (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 0, 0, 1, 0) != 0) {
                v1 = 10;
                sub_141a71850(a1, v1); return;
            }
        }
        v7 = (struct s_1405bd470_0 *)sub_144dd79f0(a2->f0x9c_32);
        if (v7 == NULL) {
            sub_141a70400(a1, a2);
            return;
        }
        if ((uint8_t)sub_14501bbd0(a1->f0x1a0_32, a1->f0x1f0_8) != 0) {
            v8 = a1->f0x5c0_64;
            v9 = ((char *)((void *)a1)) + 320;
            v10 = (uint32_t)sub_141711a30(a1, a2, ((struct s_1400028d0_0 *)(v9)));
            sub_141cd8d50(a1, &local_e8, a2, ((struct s_1400028d0_0 *)(v9)), v10, v8, 0);
            v11 = local_e8;
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v13 = sub_1413c53a0(a1, a2, ((struct s_1400028d0_0 *)(v9)), 0, v8, 0);
            ((struct class_1461bf888 *)((struct class_1461bf888 *)&local_e8))->ctor_5();
            sub_1413c5a70(a1, ((struct s_14091a020_0 *)(local_f8)), a2, ((struct s_1400028d0_0 *)(v9)));
            sub_140d498f0(v7, ((struct s_14040bfb0_1 *)(local_f8)), ((struct class_1461bf888 *)(&local_e8)));
            v14 = ((char *)((void *)a1)) + 2368;
            local_118 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
            sub_1405bd470(v7, &local_118, 0, ((struct class_1461bf888 *)(v14)));
            sub_145dac6e0(v7, v13, ((struct class_1461bf888 *)(v14)));
        }
        sub_141a70400(a1, a2);
        return;
    }
    v15 = *(uint128_t *)(((char *)((void *)a1)) + 1360);
    v16 = (struct s_1405bd380_0 *)a1->f0x10_64;
    local_128 = v15;
    if ((uint8_t)sub_144640770(v16, &local_128, 7.0f) != 0) {
        local_108 = v15;
        sub_145e6a710(a1, &local_108);
        a1->f0x8e0_32 = 0x40000000;
        v1 = 3;
        sub_141a71850(a1, v1); return;
    }
    v1 = 6;
    sub_141a71850(a1, v1); return;
}

void sub_14463ab30(struct class_146660100 *a1)
{
    uint64_t v1, v2;
    struct s_14529f360_0 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0xa86_8 = a1->f0xa86_8 & 0xfd;
    v1 = a1->f0x10_64 + 156;
    v2 = sub_14526f780(*(uint32_u *)v1);
    if (v2 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(sub_145451dc0(((void *)(v2))), ((char *)((void *)a1)) + 2332, 0, 0);
    }
    if ((uint8_t)sub_1451565c0(a1->f0x980_32, a1->f0x998_32) != 0) {
        v3 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)v1);
        if (v3 != NULL) {
            sub_1419f18e0(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2368)));
            if (a1->f0x980_32 != -1) {
                a1->f0x980_32 = 0xffffffff;
            }
        }
    }
    sub_144ecf9b0(); return;
}

void sub_14463abd0(struct class_146660100 *a1, struct s_14463abd0_1 *a2)
{
    uint64_t v1, v7;
    uint32_t v2, v5, v8, v10, v14, v21;
    struct s_1403e5eb0_0 *v3;
    bool v4;
    struct s_14463abd0_32 *v6;
    int32_t v9;
    void *v11, *v18;
    struct s_14026a8d0_0 *v12;
    uint8_t v13;
    uint128_t v15, v16, v17, v19, v20;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;

    if ((uint8_t)sub_141a702d0(a1) != 0) {
        return;
    }
    sub_141a70270(a1);
    if ((a1->f0x130_8 & 1) != 0) {
        if ((uint8_t)sub_141711170(a1, 10, 1) != 0) {
            if ((uint8_t)sub_1437b57c0(a2, ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 320)), (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 0, 0, 1, 0) != 0) {
                v1 = 10;
                sub_141a71850(a1, v1); return;
            }
        }
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_1403e5eb0_0 *)sub_144dd79f0(v2);
    v4 = v3 == NULL;
    if (__builtin_expect(!!(!v4), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1407fb410(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2368))) != 0), 1)) {
            v1 = 6;
            sub_141a71850(a1, v1); return;
        }
    }
    v5 = a1->f0x540_32;
    if (v5 != 0xdd676155 && v5 != 0x933ccbb && v5 != 0x5891fda9) {
        if ((uint8_t)sub_1415b8a60(a1) == 0) {
            v1 = 6;
            sub_141a71850(a1, v1); return;
        }
    }
    v6 = (struct s_14463abd0_32 *)sub_144d9f7c0(v2);
    if (v6 != NULL && v6->f0x1bd0_32 != -1) {
        return;
    }
    if ((uint8_t)sub_1450e1ac0(v2) != 0) {
        return;
    }
    if ((uint8_t)sub_1403e2250(v2) != 0) {
        return;
    }
    if ((uint8_t)sub_140fc4280(v2) != 0) {
        return;
    }
    if ((uint8_t)sub_14203ada0(v2) != 0) {
        return;
    }
    if ((*(uint8_t *)(sub_144fa1860(v2) + 3648) & 0x10) != 0) {
        return;
    }
    v7 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_141711170(a1, 0xffffffff, 1) == 0 || (int8_t)a1->f0xa85_8 < 0) {
        v1 = 6;
        sub_141a71850(a1, v1); return;
    }
    if ((uint8_t)sub_14501bbd0(a1->f0x1a0_32, a1->f0x1f0_8) == 0) {
        v1 = 6;
        sub_141a71850(a1, v1); return;
    }
    if (v4) {
        if (a1->f0x37c_8 != 1) goto L_b35;
    } else {
        if ((uint8_t)sub_1403e5eb0(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2368))) != 0) {
            a1->f0x130_8 = a1->f0x130_8 | 0x80;
            return;
        }
        if (a1->f0x37c_8 == 0) goto L_b39;
    }
    if (a1->f0x37d_8 == 0) {
        v8 = a1->f0x374_32;
        v9 = *(uint32_u *)&g_14abbef40;
    } else {
        v10 = *(uint32_u *)&g_14abbef40;
        a1->f0x374_32 = v10;
        a1->f0x37d_8 = 0;
        v8 = v10;
        v9 = v10;
    }
    if (!v4 && (int32_t)(v8 + a1->f0x378_32) <= v9) {
    L_b39:
        v11 = ((char *)((void *)a1)) + 320;
        v12 = (struct s_14026a8d0_0 *)sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8);
        if (v12 != NULL) {
            v13 = (uint8_t)sub_145d94a40(v12, __noarg, __noarg, __noarg);
        } else {
            v13 = 0;
        }
        v14 = (uint32_t)sub_141711a30(a1, a2, ((struct s_1400028d0_0 *)(v11)));
        sub_141cd9270(a1, &local_d8, a2, ((struct s_1400028d0_0 *)(v11)), v14, v13);
        v15 = local_d8;
        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v17 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
        ((struct class_1461bf888 *)((struct class_1461bf888 *)&local_d8))->ctor_5();
        sub_1413c5a70(a1, ((struct s_14091a020_0 *)(local_e8)), a2, ((struct s_1400028d0_0 *)(v11)));
        sub_140d498f0(v3, ((struct s_14040bfb0_1 *)(local_e8)), ((struct class_1461bf888 *)(&local_d8)));
        v18 = ((char *)((void *)a1)) + 2368;
        local_f8 = v17;
        sub_1405bd470(v3, &local_f8, 0, ((struct class_1461bf888 *)(v18)));
        v19 = *(uint128_t *)(((char *)((void *)a1)) + 1360);
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v17, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v19) & v_fcmp_ole32x4(v19, v_fadd32x4(v17, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0), 0)) {
            v20 = 0;
        } else {
            v20 = sub_1413c53a0(a1, a2, ((struct s_1400028d0_0 *)(v11)), 0, a1->f0x5c0_64, 0);
        }
        sub_145dac6e0(v3, v20, ((struct class_1461bf888 *)(v18)));
    }
L_b35:
    v21 = a1->f0x130_32;
    if ((v21 >> 23) & 1) {
        if (a1->f0xd4_f32 > *(float_u *)&g_149e3f168) {
            a1->f0x130_32 = v21 & 0xff7fffff;
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return;
        }
    }
    sub_1413c4e20(a1, a2, v7);
    sub_141a70400(a1, a2);
    return;
}

void sub_14463afb0(struct class_146660100 *a1, struct s_14463afb0_1 *a2)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    struct s_14529f360_0 *v3;
    uint128_t v6, v7, v8, v9, v10, v14, v15, v16, v19, v20;
    void *v11;
    float v12, v13, v17, v18;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((uint8_t)sub_141a702d0(a1) != 0) {
        return;
    }
    sub_141a70270(a1);
    v1 = a1->f0x540_32;
    if (v1 == 0x933ccbb) {
        v2 = 2;
        sub_141a71850(a1, v2); return;
    }
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v3 != NULL) {
        if ((uint8_t)sub_1407fb410(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2368))) != 0) {
            v2 = 6;
            sub_141a71850(a1, v2); return;
        }
    }
    if (__builtin_expect(!!((a1->f0x133_8 & 2) != 0), 0)) {
        v4 = v1;
    } else {
        v5 = sub_144dc06c0(a1->f0x8fc_32);
        if ((uint32_t)v5 <= *(uint32_u *)&g_149e3f19c) {
            v4 = v1;
        } else {
            a1->f0x8fc_32 = *(uint32_u *)&g_14abbef40;
            sub_141c02b70(a1, local_a8);
            v6 = *(uint128_t *)(((char *)((void *)a1)) + 1360);
            v7 = v_fsub32x4(*(uint128_t *)local_a8, v6);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                v4 = v1;
            } else {
                if (__builtin_expect(!!((uint8_t)sub_1405bd380(a2) != 0), 0)) {
                    local_58 = v6;
                    sub_145e6a710(a1, &local_58);
                    a1->f0xc4_8 = a1->f0xc4_8 | 1;
                    return;
                }
                v4 = a1->f0x540_32;
            }
        }
    }
    if ((v4 != 0x5891fda9 && v4 != 0xdd676155) || (int8_t)a1->f0xa85_8 < 0) {
        sub_141a70400(a1, a2); return;
    }
    v10 = sub_1413c6870(((struct s_140001440_32 *)(a1->f0x538_64)));
    v11 = ((char *)((void *)a1)) + 320;
    v12 = f32_max_x86(2.0f, as_f32((uint32_t)v10));
    v13 = v12 * v12;
    sub_141159b80(((struct s_1400028d0_0 *)(v11)), ((struct s_140005a50_0 *)(&local_68)));
    v14 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1360), local_68);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > v13) {
        if ((uint8_t)sub_141a71780(a1, ((struct s_1415b8ab0_32 *)(sub_144eda700(a2->f0x9c_32)))) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_141711170(a1, 2, 1) != 0), 0)) {
                v2 = 2;
                sub_141a71850(a1, v2); return;
            }
        }
    }
    sub_145d16f60(((struct s_140001440_32 *)(a1->f0x538_64)), local_a8);
    v17 = f32_min_x86(as_f32((uint32_t)v10) + 1.0f, f32_fma(*(float_u *)local_a8 - as_f32((uint32_t)v10), 0.25f, as_f32((uint32_t)v10)));
    v18 = v17 * v17;
    sub_141159b80(((struct s_1400028d0_0 *)(v11)), ((struct s_140005a50_0 *)(&local_78)));
    local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_98, &local_88);
    v19 = v_fsub32x4(local_78, local_88);
    v20 = v_fmul32x4(v19, v19);
    if (v18 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) {
        v2 = 6;
        sub_141a71850(a1, v2); return;
    }
    sub_141a70400(a1, a2); return;
}

void sub_14463b270(struct class_146660100 *a1, struct s_14463b270_1 *a2)
{
    struct s_14529f360_0 *v1;
    void *v2, *v6, *v9;
    uint128_t v3, v4;
    uint16_t v5;
    uint64_t v7, v8;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    uint128_t local_828;
    uint8_t local_818[936];
    uint64_t local_468;
    uint8_t local_460[200];
    uint128_t local_388;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        a1->f0x132_8 = a1->f0x132_8 & 0x7f;
        return;
    }
    if ((uint8_t)sub_14501bbd0(a1->f0x1a0_32, a1->f0x1f0_8) == 0) {
        a1->f0x132_8 = a1->f0x132_8 & 0x7f;
        return;
    }
    v2 = ((char *)((void *)a1)) + 320;
    sub_1413c4e20(a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    sub_141cd9270(a1, &local_388, a2, ((struct s_1400028d0_0 *)(v2)), 0x3f000000, 0);
    v3 = local_388;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_828 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_818))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_828);
    *(uint8_t *)&local_460[24] = *(uint8_t *)&local_460[24] | 0x10;
    sub_1405c23b0(((struct s_1405c23b0_0 *)(local_818)), 0xdce290be);
    *(uint8_t *)&local_460[35] = *(uint8_t *)&local_460[35] | 0x10;
    *(uint32_u *)&local_460[196] = 1000;
    *(ptr_u *)&local_818[928] = (void *)sub_1411f7dc0;
    ((struct class_14641c458 *)((struct class_14641c458 *)&local_388))->ctor(((struct s_1403f7a80_1 *)(local_818)));
    sub_141711320(a1, v1, ((struct class_14641c458 *)(&local_388)));
    ((struct class_14641c458 *)((struct class_14641c458 *)&local_388))->dtor();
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
    a1->f0x132_8 = a1->f0x132_8 & 0x7f;
    return;
}

void sub_14463b440(struct class_146660100 *a1, struct s_14463b440_1 *a2)
{
    struct s_1403e5eb0_0 *v1;
    bool v2;
    uint32_t v3;

    if ((uint8_t)sub_141a702d0(a1) != 0) {
        return;
    }
    sub_141a70270(a1);
    v1 = (struct s_1403e5eb0_0 *)sub_144dd79f0(a2->f0x9c_32);
    v2 = v1 == NULL;
    if (!v2) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2368))) != 0) {
            sub_141a71850(a1, 5); return;
        }
    }
    v3 = a1->f0x540_32;
    if (v3 == 0x5891fda9 || v3 == 0xdd676155) {
        if ((uint8_t)sub_1413393b0(a1) == 0) {
            sub_141a71850(a1, 6);
            sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 768))); return;
        }
    }
    if (!v2) {
        if ((uint8_t)sub_1403e5eb0(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2368))) != 0) {
            sub_141a71850(a1, 5); return;
        }
    }
    sub_1413c4e20(a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    sub_141a70400(a1, a2); return;
}

void sub_14463b520(struct class_146660100 *a1, struct s_14463b520_1 *a2)
{
    uint64_t v1;
    struct s_14529f360_0 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a2 != NULL) {
        v1 = sub_144f3aef0(a2->f0x9c_32);
        if (v1 != 0) {
            sub_145478af0(((void *)(v1 + 16)), 68, *(uint32_u *)&g_14abbef40);
        }
    }
    if ((uint8_t)sub_1451565c0(a1->f0x980_32, a1->f0x998_32) != 0) {
        v2 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
        if (v2 != NULL) {
            sub_1419f18e0(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2368)));
            if (a1->f0x980_32 != -1) {
                a1->f0x980_32 = 0xffffffff;
            }
        }
    }
    sub_144ecf9b0(); return;
}

void sub_14463b5b0(struct class_146660100 *a1, struct s_14463b5b0_1 *a2)
{
    uint64_t v1, v2, v5, v6, v15, v16, v18, v19, v25, v26, v27, v29, v32, v33, v34, v35, v36, v38, v50,
        v51, v57, v58;
    uint8_t v3, v8, v11, v12, v30;
    struct s_14463b5b0_32 *v4;
    bool v7, v14;
    uint32_t v9, v17, v21, v23, v31, v40, v43, v44, v46, v47;
    struct s_14463b5b0_33 *v10;
    struct s_14463b5b0_37 *v13;
    uint32_t v20;
    struct s_1450caf90_0 *v22;
    void *v24, *v28, *v48, *v49, *v52;
    struct s_1452e2b10_0 *v37;
    struct s_1452e2b10_0 *v39;
    struct s_14463b5b0_34 *v41;
    struct s_14463b5b0_35 *v42;
    struct s_14463b5b0_39 *v45;
    struct s_14026a8d0_0 *v53;
    struct s_14529f360_0 *v54;
    struct s_1450cb0e0_0 *v55;
    struct s_1450cb0e0_0 *v56;
    uint128_t local_708;
    uint8_t local_6f8[16];
    uint8_t local_6e8[234];
    uint8_t local_5f8[33];
    uint64_t local_3d8;
    uint64_t local_3d0;
    uint8_t local_3a8[306];

    if (__builtin_expect(!!((uint8_t)sub_141a702d0(a1) != 0), 1)) {
        return;
    }
    sub_141a70270(a1);
    if ((a1->f0x135_8 & 0x10) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1418a6a00(((struct s_1409a15b0_0 *)(a1->f0x5c0_64)), (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xa86_8) == 0), 0)) {
            v1 = 16;
            sub_141a71850(a1, v1); return;
        }
    }
    v2 = ((uint64_t)(sub_144eda700(a2->f0x9c_32)));
    v3 = 1;
    if (v2 != 0 && (*(uint8_t *)(v2 + 1552) & 1) == 0) {
        v3 = *(uint8_t *)(v2 + 1560) & 1;
    }
    v4 = (struct s_14463b5b0_32 *)sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8);
    v5 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    v6 = ((uint64_t)(sub_14026a8d0(a2, 0, 0, v5)));
    v7 = v4 == NULL;
    if (v7) {
        v8 = 0;
    } else {
        v8 = sub_14026a8d0(v4, 0, 0, v5) != 0;
    }
    v9 = a2->f0x9c_32;
    if (__builtin_expect(!!((v3 | (v8 ^ 1) | (uint8_t)sub_145440dc0(v9)) == 0), 0)) {
        v10 = (struct s_14463b5b0_33 *)sub_144d9f7c0(v9);
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v11 = v10->f0x1490_f32 > 0.0f;
        }
        if (v7) {
            v12 = 0;
        } else {
            v13 = (struct s_14463b5b0_37 *)sub_144d9f7c0(v4->f0x9c_32);
            if (v13 == NULL) {
                v12 = 0;
            } else {
                v12 = v13->f0x1490_f32 > 0.0f;
            }
        }
        v14 = v6 != 0;
        v15 = sub_1406130f0(v9, 1);
        v16 = sub_141cb3340(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), a2);
        if ((v14 | v11) == 0 && v12 == 0 && (uint8_t)v15 == 0) {
            v17 = f32_to_i64_trunc(*(float_u *)&g_149e3f178 * 1000.0f);
            if ((uint32_t)v16 > v17) {
                if (a1->f0xd4_f32 > *(float_u *)&g_149e3f17c) {
                    v18 = sub_144f3aef0(a2->f0x9c_32);
                    if (v18 != 0) {
                        v19 = sub_1450e52e0(((void *)(v18 + 16)), 259);
                        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v19, 3)   >= v17) {
                            if (__builtin_expect(!!((uint8_t)sub_14501bbd0(a1->f0x1a0_32, a1->f0x1f0_8) == 0), 0)) {
                                *(uint128_t *)local_3a8 = 0;
                            } else {
                                sub_141159b80(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 320)), ((struct s_140005a50_0 *)(local_3a8)));
                            }
                            *(uint128_t *)(((char *)((void *)a1)) + 2240) = *(uint128_t *)local_3a8;
                            a1->f0x136_8 = a1->f0x136_8 | 0x10;
                        }
                    }
                }
            }
        }
        if ((uint8_t)sub_1408d1220(((struct s_140439fc0_0 *)(((char *)((void *)a1)) + 1328))) != 0) {
            if ((uint8_t)sub_1413395e0(a1, a2) != 0) {
                v1 = 14;
                sub_141a71850(a1, v1); return;
            }
        }
        v20 = a1->f0x540_32;
        if (__builtin_expect(!!(v20 > 504499192), 1)) {
            if (v20 == 504499193 || v20 == 1485962665) goto L_b10;
        } else if (v20 == -580427435 || v20 == 154389691) goto L_b10;
        if ((a1->f0xa87_8 & 0x20) == 0) {
            v1 = 7;
            sub_141a71850(a1, v1); return;
        }
    }
L_b10:
    if ((a1->f0x130_8 & 1) != 0) {
        if ((uint8_t)sub_141711170(a1, 10, 1) != 0) {
            if ((uint8_t)sub_1437b57c0(a2, ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 320)), 10, 0, 0, 1, 0) != 0) {
                v1 = 10;
                sub_141a71850(a1, v1); return;
            }
        }
        if ((a1->f0x133_8 & 4) != 0) {
            ((struct class_1465c1168 *)((struct class_1465c1168 *)local_6e8))->ctor();
            *(ptr_u *)local_6e8 = (void *)&g_1466e4b68;
            *(uint128_t *)&local_6e8[48] = 0;
            *(uint128_t *)&local_6e8[64] = *(uint128_t *)(((char *)((void *)a1)) + 384);
            *(uint128_t *)&local_6e8[80] = 0;
            *(uint32_u *)&local_6e8[96] = a1->f0x1a0_32;
            *(uint32_u *)&local_6e8[100] = a1->f0x1a4_32;
            *(uint128_u *)&local_6e8[104] = 0;
            *(uint128_u *)&local_6e8[120] = *(uint128_u *)(((char *)((void *)a1)) + 440);
            v21 = a1->f0x1d8_32;
            *(uint128_u *)&local_6e8[136] = 0;
            *(uint32_u *)&local_6e8[152] = v21;
            *(uint128_t *)&local_6e8[160] = 0;
            *(uint8_t *)&local_6e8[176] = a1->f0x1f0_8;
            *(uint128_u *)&local_6e8[184] = 0;
            *(uint8_t *)&local_6e8[200] = a1->f0x208_8;
            *(uint128_t *)&local_6e8[208] = 0;
            *(uint32_u *)&local_6e8[224] = a1->f0x220_32;
            v22 = (struct s_1450caf90_0 *)a1->f0x230_64;
            *(ptr_u *)local_5f8 = v22;
            if (v22 != NULL) {
                *(uint16_u *)&local_6e8[232] = (uint16_t)sub_1450caf90(v22, local_5f8);
            }
            *(uint128_u *)&local_5f8[8] = 0;
            v23 = a1->f0x23c_32;
            if (__builtin_expect(!!(v23 != 0), 0)) {
                v24 = (void *)a1->f0x240_64;
                v25 = (uint64_t)v23 << 2;
                v26 = sub_144d9c140(4, v25);
                *(uint64_u *)&local_5f8[16] = v26;
                if (__builtin_expect(!!(v26 == 0), 0)) {
                    __trap("bp");
                }
                *(uint32_u *)&local_5f8[8] = v23;
                v27 = 0;
                do {
                    v28 = (void *)(v26 + v27);
                    if (v28 != NULL) {
                        *(uint32_u *)v28 = *(uint32_u *)(((char *)(v24)) + v27);
                    }
                    v27 = v27 + 4;
                } while (v25 != v27);
                *(uint32_u *)&local_5f8[12] = v23;
            }
            *(uint8_t *)&local_5f8[32] = a1->f0x250_8;
            *(uint64_u *)&local_5f8[24] = a1->f0x248_64;
            sub_141a71a10(((struct s_141a71a10_0 *)(local_3a8)), a2, ((struct s_1400028d0_0 *)(local_6e8)));
            *(uint8_t *)&local_3a8[305] = *(uint8_t *)&local_3a8[305] | 4;
            v29 = ((uint64_t)(sub_141c3ac40(((struct s_140a516f0_0 *)(a1)), 1)));
            if (v29 == 0) {
                a1->f0x135_8 = a1->f0x135_8 | 0x10;
                v30 = 1;
            } else {
                *(uint32_u *)(v29 + 24) = 1;
                VCALL(v29, 3)(v29, local_3a8, 0xf53bd1df);
                v31 = *(uint32_u *)(v29 + 40);
                v32 = v29 + 48;
                v33 = *(uint64_u *)v32;
                if ((uint8_t)sub_1414bfbe0(v31, ((void *)(v33))) != 0) {
                    sub_140a516f0(((struct s_140a516f0_0 *)(a1)), ((struct s_140a516f0_1 *)(v32)), ((struct s_1400028d0_0 *)(local_6e8)), 1, 0);
                    v34 = (uint32_t)sub_145b6dcc0(a1);
                    sub_141a71850(a1, v34);
                    v30 = 0;
                } else if (v31 != 2) {
                    a1->f0x135_8 = a1->f0x135_8 | 0x10;
                    v30 = 1;
                } else if ((uint8_t)sub_1418a6a00(((struct s_1409a15b0_0 *)(a1->f0x5c0_64)), (v33 & 0xffffffffffffff00) | a1->f0xa86_8) == 0) {
                    v35 = 16;
                    sub_141a71850(a1, v35);
                    v30 = 0;
                } else {
                    a1->f0x135_8 = a1->f0x135_8 | 0x10;
                    v30 = 1;
                }
            }
            *(ptr_u *)&local_3a8[16] = (void *)&g_1466e4b68;
            *(uint32_u *)&local_3a8[268] = 0;
            v36 = *(uint64_u *)&local_3a8[272];
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            *(uint32_u *)&local_3a8[264] = 0;
            *(uint64_u *)&local_3a8[272] = 0;
            v37 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_3a8[256]));
            if (v37 != NULL) {
                sub_1452e2b10(v37, *(uint16_u *)&local_3a8[248]);
            }
            *(ptr_u *)local_6e8 = (void *)&g_1466e4b68;
            *(uint32_u *)&local_5f8[12] = 0;
            v38 = *(uint64_u *)&local_5f8[16];
            if (v38 != 0) {
                sub_144d9c130(v38);
            }
            *(uint32_u *)&local_5f8[8] = 0;
            *(uint64_u *)&local_5f8[16] = 0;
            v39 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_5f8));
            if (v39 != NULL) {
                sub_1452e2b10(v39, *(uint16_u *)&local_6e8[232]);
            }
            if (v30 == 0) {
                return;
            }
        }
    }
    v40 = a2->f0x9c_32;
    if ((uint8_t)sub_1452cd3a0(v40) != 0) {
        v41 = (struct s_14463b5b0_34 *)sub_144da6540(v40);
        if (__builtin_expect(!!(v41 != NULL), 0)) {
            v42 = (struct s_14463b5b0_35 *)v41->f0x10c8_64;
            if (v42 != NULL) {
                v43 = v42->f0xfc0_32;
                if ((uint8_t)sub_14501bbd0(v43, v42->f0x1010_8) != 0) {
                    v44 = v43 & 0x1ffff;
                    if (v44 != 0x1ffff) {
                        v45 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v43 >> 17) & 0x1f) << 3))));
                        if (v45 != NULL) {
                            v46 = *(uint32_u *)(v45->f0x28_64 + ((uint64_t)v44 << 2));
                            if (((v46 >> 17) & 0x3ff) == v43 >> 22) {
                                v47 = v45->f0x30_32;
                                if ((v46 & v47) == v47) {
                                    v48 = (void *)v45->f0x0_64;
                                    if (v48 != NULL) {
                                        v49 = ((char *)(v48)) + v44 * v45->f0x8_32;
                                        if (*(uint8_t *)(((char *)(v49)) + 48) == 3) {
                                            v50 = sub_144ef6280(*(uint32_u *)(((char *)(v49)) + 156));
                                            if (v50 != 0) {
                                                if ((*(uint8_t *)(v50 + 43) & 8) != 0 || (*(uint8_t *)(v50 + 183) & 8) != 0) {
                                                    v51 = 16;
                                                    sub_141a71850(a1, v51);
                                                    return;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((uint8_t)sub_14548c060(a2) != 0) {
            if ((*(uint8_t *)(sub_144fa1860(v40) + 3680) & 2) != 0) {
                v51 = 16;
                sub_141a71850(a1, v51);
                return;
            }
        }
    }
    if (a1->f0xd4_f32 >= *(float_u *)&g_149e3f16c) {
        v52 = (void *)sub_1450e1520(v40);
        if (v52 != NULL) {
            if ((uint8_t)sub_1425653a0(v52, 1) == 0) {
                *(ptr_u *)local_3a8 = local_6e8;
                *(ptr_u *)&local_3a8[8] = (void *)sub_144677b70;
                *(ptr_u *)local_6e8 = a2;
                *(ptr_u *)&local_3a8[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_3a8[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_3a8)));
            }
        }
    }
    sub_141843e10(a1, a2);
    v53 = (struct s_14026a8d0_0 *)sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8);
    if (v53 != NULL) {
        if ((uint8_t)sub_1452cd3a0(a2->f0x9c_32) == 0) {
            if ((uint8_t)sub_141349460(a2, v53, __noarg, __noarg) != 0) {
                v54 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
                if (v54 != NULL) {
                    local_708 = *(uint128_t *)(((char *)((void *)v53)) + 112);
                    sub_144dc3790(&local_708, local_6f8);
                    ((struct class_1466e5460 *)((struct class_1466e5460 *)local_6e8))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), local_6f8);
                    sub_1405c23b0(((struct s_1405c23b0_0 *)(local_6e8)), 0x3b8f078a);
                    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor_9(((struct s_1411f3b50_1 *)(local_6e8)));
                    sub_141711320(a1, v54, ((struct class_14641c458 *)(local_3a8)));
                    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
                    *(ptr_u *)local_6e8 = (void *)&g_1466e5460;
                    v55 = (struct s_1450cb0e0_0 *)local_3d0;
                    if (v55 != NULL) {
                        sub_1450cb0e0(v55, &local_3d0);
                    }
                    local_3d0 = 0;
                    v56 = (struct s_1450cb0e0_0 *)local_3d8;
                    if (v56 != NULL) {
                        sub_1450cb0e0(v56, &local_3d8);
                    }
                }
            }
        }
    }
    v57 = a1->f0x5c0_64;
    if (v57 == 0 && a1->f0xa84_8 == 1) {
        return;
    }
    if ((uint8_t)sub_144677bd0((uint32_t)((int32_t)a1->f0xd0_32 >> 25)) != 0) {
        v58 = sub_141339430(a1);
        if (__builtin_expect(!!(v57 != 0 && (uint8_t)v58 == 0), 0)) {
            sub_145b6dc80(a1);
            return;
        }
    }
    if (__builtin_expect(!!((a1->f0xa87_8 & 0x20) != 0), 0)) {
        v51 = 12;
        sub_141a71850(a1, v51);
        return;
    }
    sub_141a70400(a1, a2);
    return;
}

void sub_14463bf10(struct class_146660100 *a1, struct s_14463bf10_1 *a2)
{
    void *v1, *v2;
    struct s_14463bf10_32 *v3;
    struct s_14463bf10_33 *v4, *v12;
    uint64_t v5, v13;
    struct s_14463bf10_36 *v6;
    uint8_t v7, v8, v9;
    struct s_14463bf10_34 *v10;
    struct s_14463bf10_35 *v11;
    struct s_14463bf10_37 *v14;
    struct s_14463bf10_38 *v15;
    uint128_t v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29;
    struct s_145b01f50_0 *v30;
    uint32_t v31, v33, v36, v37;
    struct s_145b01f50_2 *v32, *v35, *v38, *v39;
    struct s_14463bf10_39 *v34;
    uint8_t local_f8[48];
    uint8_t local_c8[64];

    if (__builtin_expect(!!(a1->f0x2f8_64 == 0), 1)) {
        v1 = ((char *)((void *)a1)) + 2584;
        if ((uint8_t)sub_144da3550(a1->f0xa20_64) != 0) {
            ((struct class_14670d520 *)((struct class_14670d520 *)v1))->vf3();
        }
        v2 = (void *)sub_1401a2310(a2->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = (struct s_14463bf10_32 *)sub_145b6e3e0(v2, a1->f0x640_64);
        } else {
            v3 = NULL;
        }
        v4 = (struct s_14463bf10_33 *)a1->f0x5c0_64;
        if (v4 != NULL) {
            if ((v4->f0xbf_8 & 1) != 0) {
                v5 = sub_14378ad60(((void *)(v4->f0x58_64)), v4->f0x60_16, 0);
                v6 = (struct s_14463bf10_36 *)sub_143158db0((uint32_t)v5);
                v7 = 1;
                if (v6 == NULL) {
                    v8 = 0;
                    goto L_b19;
                }
                sub_140073530(((struct class_14670d520 *)(local_c8)), v6->f0x0_32, v6->f0x4_32);
                a1->f0xa20_64 = *(uint64_u *)&local_c8[8];
                v8 = 0;
                goto L_b19;
            }
        }
        if (v3 != NULL) {
            v9 = v3->f0xe9_8;
            if (v9 != 0) {
                v10 = (struct s_14463bf10_34 *)sub_14439d140(v3->f0x90_32, v9);
                v7 = 1;
                if (v10 != NULL) {
                    sub_140073530(((struct class_14670d520 *)(local_c8)), v10->f0x0_32, v10->f0x4_32);
                    a1->f0xa20_64 = *(uint64_u *)&local_c8[8];
                }
                v8 = 1;
                goto L_b19;
            }
        }
        *(uint128_t *)local_c8 = 0;
        sub_141841570(a1->f0x624_32, ((struct s_140003fc0_0 *)(local_c8)));
        v11 = ((struct s_140005030_32 *)(*(ptr_u *)&local_c8[8]));
        if (*(uint32_u *)&local_c8[4] == 0) {
            if (v11 == NULL) {
                v8 = 1;
                v7 = 0;
            } else {
                sub_144d9c130(((uint64_t)(v11)));
                v8 = 1;
                v7 = 0;
            }
        } else {
            sub_140073530(((struct class_14670d520 *)(local_f8)), v11->f0x0_32, v11->f0x4_32);
            a1->f0xa20_64 = *(uint64_u *)&local_f8[8];
            sub_144d9c130(((uint64_t)(v11)));
            v8 = 1;
            v7 = 0;
        }
    L_b19:
        if ((uint8_t)sub_144da3550(a1->f0xa20_64) != 0) {
            if ((uint8_t)sub_1451036c0(((struct class_14670d520 *)(v1))) != 0) {
                sub_141302cd0(((struct s_140a0ad50_0 *)(local_c8)), ((struct s_141302cd0_1 *)(((char *)((void *)a1)) + 1488)));
                sub_144fde390(((struct s_140380920_0 *)(local_c8)), local_f8, 0);
                if (v7 == 0) {
                    sub_140522a80(((struct class_14670d520 *)(v1)), 0x4886856e, ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, 0);
                    sub_140522a80(((struct class_14670d520 *)(v1)), 0x9752285f, ((struct s_1400016d0_33 *)(sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8))), 0, 0);
                    v12 = (struct s_14463bf10_33 *)a1->f0x5c0_64;
                    if (v12 != NULL) {
                        v13 = sub_1437adcc0(((void *)(v12->f0x58_64)), v12->f0x60_16);
                        sub_1416e2820(((struct class_14670d520 *)(v1)), 0x8ef849fb, (uint32_t)v13, 0);
                    }
                }
                v14 = (struct s_14463bf10_37 *)a1->f0x5c8_64;
                if (v14 != NULL) {
                    v15 = (struct s_14463bf10_38 *)v14->f0x40_64;
                    if (v15 != NULL) {
                        if ((v15->f0x30_8 & 1) == 0) goto L_14463c172;
                        goto L_b30;
                    }
                }
                if (v8 != 0) {
                L_14463c172:
                    v16 = *(uint128_t *)local_f8;
                    v17 = *(uint32_u *)&local_f8[12];
                    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                    v19 = *(uint128_t *)&local_f8[32];
                    v20 = *(uint128_t *)&local_f8[16];
                    v21 = v_fadd32x4(v16, v16);
                    v22 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
                    v23 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
                    v24 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
                    v25 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
                    v26 = v_fmuladd32x4(v23, v21, v_fmul32x4(v24, v18));
                    v27 = v_fmuladd32x4(v_fneg32x4(v18), v25, v_fmul32x4(v22, v21));
                    v28 = v_fmuladd32x4(v_fneg32x4(v25), v23, v_fneg32x4(v_fmuladd32x4(v22, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    *(uint128_t *)local_c8 = v_fmul32x4(v_shuffle32x4(v27, v_shuffle32x4(v28, v26, 0, 5, 2, 3), 4, 5, 2, 3), v19);
                    *(uint128_t *)&local_c8[16] = v_fmul32x4(v_shuffle32x4(v26, v_shuffle32x4(v27, v28, 0, 5, 2, 3), 4, 5, 2, 3), v19);
                    *(uint128_t *)&local_c8[32] = v_fmul32x4(v_shuffle32x4(v28, v_shuffle32x4(v26, v27, 0, 5, 2, 3), 4, 5, 2, 3), v19);
                    v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)&local_c8[48] = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v20);
                    sub_140e2c600(((struct class_14670d520 *)(v1)), ((struct s_140118050_0 *)(local_c8)));
                }
            L_b30:
                sub_140e26350(((struct class_14670d520 *)(v1)));
                sub_140522190(((struct class_14670d520 *)(v1)));
                sub_140c3c590(a1->f0x624_32);
            }
        }
    }
    sub_144677a20(a1);
    v30 = (struct s_145b01f50_0 *)sub_144eda700(a2->f0x9c_32);
    if (__builtin_expect(!!(v30 != NULL), 0)) {
        v31 = a1->f0x1a0_32;
        if (__builtin_expect(!!((uint8_t)sub_14501bbd0(v31, a1->f0x1f0_8) == 0), 1)) {
            v32 = NULL;
            sub_145b01f50(v30, ((struct s_145b01f50_1 *)(a1->f0x5c0_64)), v32);
        } else {
            v33 = v31 & 0x1ffff;
            if (v33 != 0x1ffff) {
                v34 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
                if (v34 == NULL) {
                    v35 = NULL;
                    sub_145b01f50(v30, ((struct s_145b01f50_1 *)(a1->f0x5c0_64)), v35);
                } else {
                    v36 = v34->f0x30_32;
                    v37 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v33 << 2));
                    v38 = (struct s_145b01f50_2 *)((((v31 >> 22) ^ ((v37 >> 17) & 0x3ff)) | ((v37 & v36) ^ v36)) == 0 ? v33 * v34->f0x8_32 + v34->f0x0_64 : 0);
                    sub_145b01f50(v30, ((struct s_145b01f50_1 *)(a1->f0x5c0_64)), v38);
                }
            } else {
                v39 = NULL;
                sub_145b01f50(v30, ((struct s_145b01f50_1 *)(a1->f0x5c0_64)), v39);
            }
        }
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(a1->f0x2f8_64)), 0);
    a1->f0x2f8_64 = 0;
    sub_144641510(((struct s_140a516f0_0 *)(a1)), 1);
    return;
}

void sub_14463c370(struct class_146660100 *a1)
{
    uint64_t v1, v2;

    if (sub_1437b0110(a1) == 0) {
        if ((uint8_t)sub_144da3550(a1->f0xa20_64) == 0) {
            v1 = 6;
            sub_141a71850(a1, v1); return;
        }
        if ((uint8_t)sub_140e21ce0(((struct class_14670d520 *)(((char *)((void *)a1)) + 2584)), (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
            v1 = 6;
            sub_141a71850(a1, v1); return;
        }
    }
    if ((a1->f0x134_8 & 8) != 0) {
        if (sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8) != 0) {
            v1 = 9;
            sub_141a71850(a1, v1); return;
        }
    }
    if ((a1->f0x132_8 & 0x10) != 0) {
        if (sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8) != 0) {
            v1 = 8;
            sub_141a71850(a1, v1); return;
        }
    }
    v2 = ((uint64_t)(((char *)(sub_144eda700(*(uint32_u *)(a1->f0x10_64 + 156)))) + 20));
    *(uint8_t *)v2 = *(uint8_t *)v2 | 0x20;
    return;
}

void sub_14463c430(struct class_146660100 *a1)
{
    ((struct class_14670d520 *)((struct class_14670d520 *)((uint64_t)a1 + 2584)))->vf3(); return;
}

void sub_14463c440(struct class_146660100 *a1, struct s_14463c440_1 *a2)
{
    uint32_t v1, v2, v4, v5, v7, v8, v17, v21, v23, v25, v26, v27, v28, v29, v30, v31, v36, v39, v40,
        v42, v52, v57, v58, v59, v60, v61, v62, v65, v66, v67, v69, v71;
    struct s_14463c440_32 *v3;
    struct s_14463c440_33 *v6;
    void *v9, *v10, *v19, *v20, *v24, *v32, *v33, *v38, *v41, *v54, *v55, *v56;
    struct s_14463c440_34 *v11;
    uint64_t v12, v13, v14, v15, v18, v37, v47, v48, v49, v50, v53, v68, v70, v72;
    bool v16, v51, v73;
    struct s_14463c440_38 *v22;
    struct s_14463c440_35 *v34;
    struct s_143c8bc50_0 *v35;
    struct s_14463c440_36 *v43;
    uint16_t v44, v45;
    struct s_14463c440_37 *v46;
    struct class_146216120 *v63;
    struct s_14463c440_39 *v64;
    uint16_t local_fa;
    uint8_t local_f8[32];
    uint8_t local_b8[30];
    uint8_t local_98[88];

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_145440dc0(v1) != 0) {
        v2 = v1;
    } else {
        a1->f0x370_8 = 0;
        v2 = a2->f0x9c_32;
    }
    v3 = (struct s_14463c440_32 *)sub_144eda700(v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    *(uint8_t *)local_f8 = 0;
    sub_140d83df0(((struct class_146400d50 *)(((char *)((void *)a1)) + 2536)), ((uint64_t)(local_f8)), 0xc90e9988, a2);
    sub_145f28970(a1);
    sub_144640920(a1);
    a1->f0x134_8 = a1->f0x134_8 | 0x10;
    a1->f0x514_8 = a1->f0x514_8 & 0xeb;
    sub_144640a80(a1, a2);
    sub_145f289c0(a1);
    a1->f0x8d8_32 = 0;
    sub_144640b10(a2);
    v3->f0x10da8_8 = v3->f0x10da8_8 & 0xdf;
    v4 = a1->f0x1a0_32;
    if ((uint8_t)sub_14501bbd0(v4, a1->f0x1f0_8) != 0) {
        v5 = v4 & 0x1ffff;
        if (v5 != 0x1ffff) {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 != NULL) {
                v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v5 << 2));
                if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
                    v8 = v6->f0x30_32;
                    if ((v7 & v8) == v8) {
                        v9 = (void *)v6->f0x0_64;
                        if (v9 != NULL) {
                            v10 = ((char *)(v9)) + v5 * v6->f0x8_32;
                            if (*(uint8_t *)(((char *)(v10)) + 48) == 3) {
                                v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                                v12 = v11->f0x20_64;
                                for (;;) {
                                    if ((uint32_t)v12 == 0x1fffe) break;
                                    v13 = (uint64_t)(uint32_t)v12 << 2;
                                    v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
                                    v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
                                    v16 = v12 == v15;
                                    if (__builtin_expect(!!(v12 == v15), 1)) {
                                        v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
                                        v18 = v11->f0x28_64 + v13;
                                        *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
                                        v19 = (void *)v11->f0x0_64;
                                        if (v19 == NULL) break;
                                        v20 = ((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12;
                                        if (v11->f0x18_64 != 0) {
                                            sub_14004c030(v11, v20);
                                        }
                                        ((struct class_14665d050 *)((struct class_14665d050 *)v20))->ctor(v10);
                                        sub_1446694c0(((struct class_14665d050 *)(v20)), (a1->f0xa88_8 & 0x40) >> 6);
                                        v21 = a1->f0x51c_32;
                                        if (v21 != 0x1ffff) {
                                            v22 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                                            v23 = v21 & 0x1ffff;
                                            v24 = (void *)v22->f0x28_64;
                                            v25 = *(uint32_u *)(((char *)(v24)) + ((uint64_t)v23 << 2));
                                            if ((v21 ^ v25) > 0x1ffff) {
                                                v26 = 0x1ffff;
                                            } else {
                                                v27 = v22->f0x30_32;
                                                if ((v25 & v27) != v27 || v22->f0x0_64 == 0) {
                                                    v26 = 0x1ffff;
                                                } else {
                                                    v28 = v22->f0x8_32;
                                                    v29 = (v23 * v28 / v28) & 0x1ffff;
                                                    v26 = (*(uint32_u *)(((char *)(v24)) + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
                                                }
                                            }
                                        } else {
                                            v26 = 0x1ffff;
                                        }
                                        *(uint32_u *)(((char *)(v20)) + 784) = v26;
                                        v30 = a1->f0x134_32;
                                        if ((int8_t)v30 > -1) {
                                            v31 = v30;
                                        } else {
                                            v32 = ((char *)(v20)) + 2313;
                                            v31 = a1->f0x134_32;
                                            *(uint8_t *)v32 = *(uint8_t *)v32 | 4;
                                        }
                                        if ((v31 >> 23) & 1) {
                                            v33 = ((char *)(v20)) + 2313;
                                            *(uint8_t *)v33 = *(uint8_t *)v33 | 0x20;
                                        }
                                        v34 = (struct s_14463c440_35 *)a1->f0x5c0_64;
                                        if (__builtin_expect(!!(v34 != NULL), 1)) {
                                            sub_145e6a7a0(a1, v34);
                                            if ((int8_t)v34->f0xb6_8 >= 0) {
                                                a1->f0x135_8 = a1->f0x135_8 | 1;
                                            }
                                            if ((v34->f0x7b_8 & 2) != 0 || (v34->f0x7c_8 & 0x44) != 0) {
                                                v35 = (struct s_143c8bc50_0 *)sub_144eda700(a2->f0x9c_32);
                                                v36 = v34->f0x90_32;
                                                if (v36 != 0) {
                                                    v37 = v36;
                                                } else {
                                                    v37 = a1->f0x5b0_32;
                                                }
                                                sub_143c8bc50(v35, v37);
                                                sub_144636dc0(((struct s_144636dc0_0 *)(v20)), ((struct s_140a516f0_1 *)(((char *)((void *)a1)) + 1472)));
                                                sub_141302cd0(((struct s_140a0ad50_0 *)(local_98)), ((struct s_141302cd0_1 *)(((char *)((void *)a1)) + 1488)));
                                                sub_144636e70(((struct s_144636e70_0 *)(v20)), ((struct s_1402da0c0_46 *)(local_98)));
                                                *(uint32_u *)(((char *)(v20)) + 2064) = a1->f0x8e8_32;
                                                *(uint32_u *)(((char *)(v20)) + 2076) = a1->f0x8ec_32;
                                            }
                                        } else if ((a1->f0x132_8 & 0x10) != 0) {
                                            if (__builtin_expect(!!((uint8_t)sub_1446694e0(a2->f0x9c_32) == 0), 0)) {
                                                v38 = ((char *)(v20)) + 2313;
                                                *(uint8_t *)v38 = *(uint8_t *)v38 | 8;
                                                sub_144669510(((struct class_14665d050 *)(v20)), a2);
                                                v39 = a2->f0x9c_32;
                                                v40 = a1->f0x5b0_32;
                                                local_fa = *(uint16_u *)(((char *)(v20)) + 2176);
                                                sub_143c8bc50(((struct class_14653d730 *)(sub_144eda700(v39))), v40);
                                                v41 = ((char *)(v10)) + 156;
                                                v42 = *(uint32_u *)v41;
                                                v43 = (struct s_14463c440_36 *)sub_144da10f0(v42);
                                                if (sub_141aadbe0(((struct class_146628a10 *)(v43->f0x650_64))) != 0) {
                                                    v44 = local_fa;
                                                    *(ptr_u *)local_b8 = a1;
                                                    *(ptr_u *)&local_b8[8] = a2;
                                                    *(ptr_u *)&local_b8[16] = v43;
                                                    *(uint32_u *)&local_b8[24] = v40;
                                                    *(ptr_u *)local_f8 = local_b8;
                                                    *(ptr_u *)&local_f8[16] = (void *)sub_1403a85f0;
                                                    *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
                                                    *(ptr_u *)&local_f8[8] = (void *)sub_144669550;
                                                    *(uint16_u *)&local_b8[28] = v44;
                                                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_f8)));
                                                } else {
                                                    v45 = local_fa;
                                                    if ((uint8_t)sub_14506d5a0(v42) != 0) {
                                                        v46 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                                                        v47 = v46->f0x20_64;
                                                        for (;;) {
                                                            if ((uint32_t)v47 == 0x1fffe) break;
                                                            v48 = (uint64_t)(uint32_t)v47 << 2;
                                                            v49 = (*(uint32_u *)(v46->f0x28_64 + v48) & 0x1ffff) | (v47 & 0xffffffff00000000);
                                                            v50 = atomic_cas64((uint64_t)&v46->f0x20_64, v47, v49);
                                                            v51 = v47 == v50;
                                                            if (v47 == v50) {
                                                                v52 = atomic_add32((uint64_t)&v46->f0x10_32, 1);
                                                                v53 = v46->f0x28_64 + v48;
                                                                *(uint32_u *)v53 = *(uint32_u *)v53 | v46->f0x30_32;
                                                                v54 = (void *)v46->f0x0_64;
                                                                if (v54 == NULL) break;
                                                                v55 = ((char *)(v54)) + v46->f0x8_32 * (uint32_t)v47;
                                                                if (v46->f0x18_64 != 0) {
                                                                    sub_14004c030(v46, v55);
                                                                }
                                                                ((struct class_146660100 *)((struct class_146660100 *)v55))->ctor_2(a2);
                                                                v56 = ((char *)(v55)) + 308;
                                                                v57 = *(uint32_u *)v56;
                                                                v58 = v57 | 8;
                                                                *(uint32_u *)v56 = v58;
                                                                v59 = a1->f0x134_32;
                                                                if ((int8_t)v59 > -1) {
                                                                    v60 = v59;
                                                                    v61 = v58;
                                                                } else {
                                                                    v62 = v57 | 0x88;
                                                                    *(uint32_u *)v56 = v62;
                                                                    v60 = a1->f0x134_32;
                                                                    v61 = v62;
                                                                }
                                                                if ((v60 >> 23) & 1) {
                                                                    *(uint32_u *)v56 = v61 | 0x800000;
                                                                }
                                                                *(uint64_u *)(((char *)(v55)) + 2280) = a1->f0x8e8_64;
                                                                *(uint32_u *)(((char *)(v55)) + 1456) = v40;
                                                                *(uint16_u *)(((char *)(v55)) + 2676) = v45;
                                                                v63 = (struct class_146216120 *)sub_140871a00();
                                                                if (__builtin_expect(!!(v63 != NULL), 0)) {
                                                                    sub_145ca3af0(((struct s_1403315c0_1 *)(local_f8)));
                                                                    ((struct class_146216120 *)(v63))->ctor(0, ((struct s_1400016d0_33 *)(v55)), 0, 442, ((uint64_t)(local_f8)), 0, 0, 0);
                                                                    sub_140871790(*(uint32_u *)v41, v63);
                                                                    goto L_b43;
                                                                }
                                                                sub_140439b40(((struct class_146660100 *)(v55)));
                                                                v64 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                                                                v65 = ((uint64_t)v55 - v64->f0x0_64) / v64->f0x8_32;
                                                                v66 = (*(uint32_u *)(v64->f0x28_64 + ((uint64_t)v65 << 2)) & 0xfffe0000) | v65;
                                                                v67 = v66 < 0xfffe0000 ? v66 + 0x20000 : (v65 & 0x1ffff) | 0x20000;
                                                                v68 = v64->f0x20_64;
                                                                v69 = atomic_add32((uint64_t)&v64->f0x10_32, 0xffffffff);
                                                                v70 = v67 & 0x1ffff;
                                                                v71 = v67 & 0xfffe0000;
                                                                for (;;) {
                                                                    *(uint32_u *)(v64->f0x28_64 + (v70 << 2)) = ((uint32_t)v68 & 0x1ffff) | v71;
                                                                    v72 = atomic_cas64((uint64_t)&v64->f0x20_64, v68, (v68 & 0xffffffff00000000) + v70 + 0x100000000);
                                                                    v73 = v68 == v72;
                                                                    if (v68 != v72) {
                                                                        v68 = v73 ? v68 : v72;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                                if (v64->f0x18_64 == 0) goto L_b43;
                                                                sub_140189080(v64, v55);
                                                                goto L_b43;
                                                            }
                                                            v47 = v51 ? v47 : v50;
                                                        }
                                                        __trap("bp");
                                                    }
                                                }
                                            }
                                        }
                                    L_b43:
                                        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v20)), 0);
                                        goto L_b44;
                                    }
                                    v12 = v16 ? v12 : v15;
                                }
                                __trap("bp");
                            }
                        }
                    }
                }
            }
        }
    }
L_b44:
    a1->f0xa87_8 = a1->f0xa87_8 | 8;
    sub_145e6a8f0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1409a15b0_0 *)(a1->f0x5c0_64)));
    sub_145e6a960(a1);
    sub_144641510(((struct s_140a516f0_0 *)(a1)), 1);
    a1->f0x130_32 = a1->f0x130_32 & 0xef6fffff;
    return;
}

int32_t sub_14463cad0(struct class_146660100 *a1, struct s_144653330_1 *a2)
{
    return sub_144653330(a1, a2, 132);
}

void sub_14463cae0(struct class_146660100 *a1, struct s_1446532e0_1 *a2)
{
    uint32_t v1;

    sub_1446532e0(a1, a2);
    v1 = a1->f0x134_32;
    if (((uint8_t)v1 & 0x40) != 0) {
        a1->f0x134_32 = v1 & 0xffffffbf;
    }
    return;
}

void sub_14463cb10(struct class_146660100 *a1, struct s_14463cb10_1 *a2)
{
    uint32_t v1, v2, v11, v18, v20, v22, v23, v24, v25, v26, v28, v29, v31, v33;
    struct s_14463cb10_32 *v3;
    struct s_14463cb10_33 *v4;
    struct s_14463cb10_34 *v5;
    uint64_t v6, v7, v8, v9, v12;
    bool v10;
    void *v13, *v14, *v16, *v21, *v27, *v30;
    int16_t v15;
    struct s_14463cb10_35 *v17;
    struct s_14463cb10_37 *v19;
    int8_t v32;
    struct s_14463cb10_36 *v34;
    uint8_t local_29;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_145440dc0(v1) != 0) {
        v2 = v1;
    } else {
        a1->f0x370_8 = 0;
        v2 = a2->f0x9c_32;
    }
    v3 = (struct s_14463cb10_32 *)sub_144eda700(v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    sub_144640b10(a2);
    a1->f0xa87_8 = a1->f0xa87_8 | 8;
    local_29 = 0;
    sub_140d83df0(((struct class_146400d50 *)(((char *)((void *)a1)) + 2536)), ((uint64_t)(&local_29)), 0xc90e9988, a2);
    v4 = (struct s_14463cb10_33 *)sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8);
    if (v4 != NULL) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (v6 == v9) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, v14);
                }
                ((struct class_14665d4a0 *)((struct class_14665d4a0 *)v14))->ctor(v4);
                *(uint64_u *)(((char *)(v14)) + 848) = a1->f0x460_64;
                v15 = a1->f0xa74_16;
                v16 = ((char *)(v14)) + 2496;
                if (*(uint16_u *)v16 != v15) {
                    *(uint16_u *)v16 = v15;
                }
                a1->f0x460_64 = 0;
                v17 = (struct s_14463cb10_35 *)a1->f0x5c0_64;
                if (v17 != NULL && ((v17->f0x7c_8 & 0x40) != 0 || (v17->f0x7b_8 & 2) != 0)) {
                    sub_144636d00(((struct s_1437afee0_1 *)(v14)), ((struct s_143442c10_32 *)(((char *)((void *)a1)) + 1472)), v4);
                    *(uint32_u *)(((char *)(v14)) + 2312) = a1->f0x8e8_32;
                    *(uint32_u *)(((char *)(v14)) + 2320) = a1->f0x8ec_32;
                    v18 = a1->f0x51c_32;
                    if (__builtin_expect(!!(v18 != 0x1ffff), 0)) {
                        v19 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                        v20 = v18 & 0x1ffff;
                        v21 = (void *)v19->f0x28_64;
                        v22 = *(uint32_u *)(((char *)(v21)) + ((uint64_t)v20 << 2));
                        if ((v18 ^ v22) > 0x1ffff) {
                            v23 = 0x1ffff;
                        } else {
                            v24 = v19->f0x30_32;
                            if ((v22 & v24) != v24 || v19->f0x0_64 == 0) {
                                v23 = 0x1ffff;
                            } else {
                                v25 = v19->f0x8_32;
                                v26 = (v20 * v25 / v25) & 0x1ffff;
                                v23 = (*(uint32_u *)(((char *)(v21)) + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
                            }
                        }
                    } else {
                        v23 = 0x1ffff;
                    }
                    *(uint32_u *)(((char *)(v14)) + 832) = v23;
                } else if ((a1->f0x134_8 & 8) != 0) {
                    v27 = ((char *)(v14)) + 2400;
                    v28 = *(uint32_u *)v27;
                    if ((int8_t)v28 >= 0) {
                        *(uint32_u *)v27 = v28 | 0x80;
                    }
                }
                v29 = a1->f0x134_32;
                if ((v29 >> 23) & 1) {
                    v30 = ((char *)(v14)) + 2400;
                    v31 = *(uint32_u *)v30;
                    if ((v31 >> 8) & 1) {
                        v32 = v29;
                    } else {
                        *(uint32_u *)v30 = v31 | 0x100;
                        v32 = a1->f0x134_32;
                    }
                } else {
                    v32 = v29;
                }
                if (v32 < 0) {
                    v33 = *(uint32_u *)(((char *)(v14)) + 2400);
                } else {
                    v34 = (struct s_14463cb10_36 *)sub_144eda700(v4->f0x9c_32);
                    if (v34 == NULL || (v34->f0x12_8 & 0x10) == 0) goto L_14463cd48;
                    v33 = *(uint32_u *)(((char *)(v14)) + 2400);
                }
                if (((uint8_t)v33 & 2) == 0) {
                    *(uint32_u *)(((char *)(v14)) + 2400) = v33 | 2;
                }
            L_14463cd48:
                sub_143c8bc50(((struct class_14653d730 *)(v3)), a1->f0x5b0_32);
                v3->f0x10da8_8 = v3->f0x10da8_8 & 0xdf;
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v14)), 0);
                goto L_b32;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b32:
    sub_144653e20(a1, a2);
    sub_145e6a8f0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1409a15b0_0 *)(a1->f0x5c0_64)));
    sub_145e6a960(a1);
    sub_144641510(((struct s_140a516f0_0 *)(a1)), 1);
    sub_145f289c0(a1);
    a1->f0x8d8_32 = 0;
    a1->f0x134_8 = a1->f0x134_8 & 0x77;
    a1->f0x514_8 = a1->f0x514_8 & 0xeb;
    return;
}

int32_t sub_14463ce20(struct class_146660100 *a1, struct s_144653330_1 *a2)
{
    return sub_144653330(a1, a2, 133);
}

void sub_14463ce30(struct class_146660100 *a1, struct s_14463ce30_1 *a2)
{
    struct s_14463ce30_32 *v1;
    uint8_t v2;

    sub_144638be0(a1, a2);
    v1 = (struct s_14463ce30_32 *)sub_144eda700(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x10da8_8;
        v1->f0x10da8_8 = v2 & 0xdf;
        if ((v2 & 0x40) != 0) {
            a1->f0x136_8 = a1->f0x136_8 | 8;
        }
    }
    sub_1446532e0(a1, a2); return;
}

void sub_14463ce80(struct class_146660100 *a1, struct s_14463ce80_1 *a2)
{
    void *v1, *v3, *v17;
    uint64_t v2, v7, v13, v28, v29, v53, v64, v66;
    int8_t v4, v5;
    uint32_t v6, v8, v15, v16, v18, v20, v21, v22, v46, v49, v56, v65, v69, v70;
    struct s_140264ac0_0 *v9;
    uint128_t v10, v14, v25, v26, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44,
        v50, v51, v57, v60, v62, v72, v73, v74, v75, v76, v77, v78, v79;
    struct s_14463ce80_33 *v11;
    struct s_14463ce80_34 *v12;
    struct s_14463ce80_38 *v19;
    struct s_143bded60_0 *v23;
    struct s_14463ce80_35 *v24;
    struct s_14463ce80_32 *v27;
    float v37, v48, v52, v58, v59, v61;
    uint8_t v45, v54, v63;
    struct s_14529f360_0 *v47;
    struct s_14463ce80_36 *v55;
    struct s_145302dc0_1 *v67;
    struct s_14463ce80_37 *v68;
    struct s_145302dc0_1 *v71;
    struct s_1450cb0e0_0 *v80;
    struct s_1450cb0e0_0 *v81;
    uint8_t local_7e8[16];
    uint128_t local_7d8;
    uint128_t local_7c8;
    uint128_t local_7b8;
    uint128_t local_7a8;
    uint128_t local_798;
    uint128_t local_788;
    uint8_t local_778[20];
    uint8_t local_758[16];
    uint8_t local_748[148];
    uint8_t local_588[20];
    uint8_t local_568[238];
    uint64_t local_468;
    uint8_t local_460[29];
    uint8_t local_438[16];

    sub_145e6b6e0(a1, a2);
    a1->f0x134_8 = a1->f0x134_8 | 0x10;
    sub_144640a80(a1, a2);
    v1 = (void *)a1->f0xa28_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1);
    }
    sub_145a828b0(((struct s_140a516f0_0 *)(a1)));
    if (*(uint8_t *)a1->f0x8a0_64 != 0) {
        sub_144641510(((struct s_140a516f0_0 *)(a1)), 0);
    }
    v2 = ((uint64_t)(sub_144eda700(a2->f0x9c_32)));
    v3 = (void *)(v2 + 0x10c30);
    if (*(uint8_t *)v3 == 0) {
        *(uint8_t *)v3 = 1;
    }
    v4 = a1->f0xa88_8;
    if (v4 >= 0) {
        v5 = ((*(uint8_t *)(v2 + 3880) << 5) & 0x80) | v4;
        a1->f0xa88_8 = v5;
        if (v5 > -1) goto L_b9;
    }
    *(uint8_t *)local_438 = 1;
    sub_14047d840(((struct class_146400d50 *)(((char *)((void *)a1)) + 2560)), ((uint64_t)(local_438)), 0x86518a3, a2);
L_b9:
    v6 = a2->f0x9c_32;
    v7 = sub_144e6ea40(v6);
    if (v7 == 0) {
        v8 = v6;
    } else {
        v9 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v7)));
        *(uint8_t *)local_438 = 1;
        sub_140264ac0(v9, 0x7d4fb3aa, local_438, 0x8000);
        v8 = a2->f0x9c_32;
    }
    v10 = *(uint64_u *)&g_149e3f15c;
    sub_140c29de0(local_438, v8);
    v11 = (struct s_14463ce80_33 *)sub_140c29e20(*(uint32_u *)local_438);
    if (v11 != NULL) {
        v12 = (struct s_14463ce80_34 *)v11->f0x0_64;
        if (v12 == NULL) {
            v10 = 0x402000003e99999a;
        } else {
            v10 = v12->f0x4_64;
        }
    }
    v13 = sub_144e72580(v8);
    v14 = v_shuffle32x4(v10, v10, 1, 1, 3, 3);
    if (__builtin_expect(!!((uint8_t)v13 != 0 && (a1->f0x134_8 & 0x40) != 0), 1)) {
        v14 = insert128(v14, as_u32(as_f32((uint32_t)v14) + *(float_u *)&g_149e3f164), 0, 32);
    }
    v15 = *(uint32_u *)&g_14abbef40;
    a1->f0x398_32 = v15;
    a1->f0x39c_32 = f32_to_i32_trunc(as_f32((uint32_t)v10) * 1000.0f);
    a1->f0x3a4_32 = v15;
    a1->f0x3a0_8 = 1;
    a1->f0x3a8_32 = f32_to_i32_trunc(as_f32((uint32_t)v14) * 1000.0f);
    a1->f0x3ac_8 = 1;
    v16 = a1->f0x1a0_32;
    if (__builtin_expect(!!((uint8_t)sub_14501bbd0(v16, a1->f0x1f0_8) == 0), 1)) {
        return;
    }
    v17 = ((char *)((void *)a1)) + 320;
    v18 = v16 & 0x1ffff;
    if (__builtin_expect(!!(v18 != 0x1ffff), 0)) {
        v19 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
        if (v19 != NULL) {
            v20 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v18 << 2));
            if (((v20 >> 17) & 0x3ff) == v16 >> 22) {
                v21 = v19->f0x30_32;
                if ((v20 & v21) == v21 && v19->f0x0_64 != 0) {
                    v22 = a2->f0x9c_32;
                    if ((uint8_t)sub_144e52860(v22) != 0) {
                        v23 = (struct s_143bded60_0 *)sub_144ef4370(v22);
                        if (v23 != NULL) {
                            sub_143bded60(v23);
                        }
                    }
                }
            }
        }
    }
    v24 = (struct s_14463ce80_35 *)sub_144d9f7c0(a2->f0x9c_32);
    sub_140a00ca0(((struct s_140030170_0 *)(((char *)((void *)v24)) + 8144)));
    sub_1413c5a70(a1, ((struct s_14091a020_0 *)(local_7e8)), a2, ((struct s_1400028d0_0 *)(v17)));
    local_788 = 0;
    v25 = sub_145e6b2c0(a2, ((struct s_1400028d0_0 *)(v17)), &local_788);
    *(uint32_u *)(a1->f0x8a0_64 + 164) = v25;
    if ((uint32_t)sub_1454198e0(((struct s_140341340_1 *)(local_7e8)), a2) >= 3 && (a1->f0x134_32 & 0x40) == 0) {
        *(uint8_t *)local_438 = 0;
        sub_140d83df0(((struct class_146400d50 *)(((char *)((void *)a1)) + 2536)), ((uint64_t)(local_438)), 0xc90e9988, a2);
    }
    v26 = sub_141711a30(a1, a2, ((struct s_1400028d0_0 *)(v17)));
    v27 = (struct s_14463ce80_32 *)a1->f0x8a0_64;
    if (v27->f0x0_8 == 0) {
        v28 = 0;
        v29 = 0;
    } else {
        v28 = v27->f0x18_64;
        v29 = v27->f0x10_64;
    }
    v30 = sub_1413c53a0(a1, a2, ((struct s_1400028d0_0 *)(v17)), v11, v29, v28);
    local_7c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_7c8, &local_798);
    sub_141cd8d50(a1, local_438, a2, ((struct s_1400028d0_0 *)(v17)), (uint32_t)v26, v29, 1);
    v31 = *(uint128_t *)local_438;
    v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v33 = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v31);
    v34 = local_798;
    v35 = v_fsub32x4(v33, v34);
    v36 = atan2f(as_f32((uint32_t)v34) - as_f32((uint32_t)v33), v_shuffle32x4(v35, v35, 1, 1, 3, 3));
    v37 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v36)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v38 = fmodf(v37 + as_f32((uint32_t)v36), 6.2831855f);
    v39 = v_shuffle64x2(v35, v35, 1, 2);
    if (1.5f > f32_max_x86(as_f32((uint32_t)(v39 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v39))) {
        v40 = v_fmul32x4(v35, v35);
        v41 = (uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
        v43 = rsqrtps(v42);
        v44 = (uint32_t)v30;
        if ((v_fcmp_uge32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v42), v_shuffle32x4(v44, v44, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_1409c7a60(((struct s_140341340_1 *)(local_7e8)), 0.0);
        }
    }
    v45 = a1->f0x2c8_8;
    if ((v45 & 1) != 0) {
        a1->f0x2c8_8 = v45 & 0xfe;
    }
    v46 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144f8be40(v46, 0, 0) != 0), 0)) {
        sub_1413c4df0(a2->f0x9c_32);
        return;
    }
    v47 = (struct s_14529f360_0 *)sub_144dd79f0(v46);
    if (v47 == NULL) {
        sub_1413c4df0(a2->f0x9c_32);
        return;
    }
    v48 = as_f32((uint32_t)v38) - v37;
    v49 = *(uint32_u *)&local_7e8[12];
    v50 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v48 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v38, as_u32(v48), 0, 32));
    v51 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v36)), v36, v50), v50);
    if (v49 == 0 || (v49 == 5 && (v52 = *(float_u *)local_7e8, 1e-6f >= f32_max_x86(as_f32(as_u32(v52) ^ 0x80000000), v52)))) {
        *(ptr_u *)local_778 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_758)));
        *(ptr_u *)local_778 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_778[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_758)));
        v53 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_748[96] = 0;
        *(uint64_u *)&local_748[120] = v53;
        *(uint64_u *)&local_748[104] = 0;
        *(uint32_u *)&local_748[144] = 0xbf800000;
        *(uint32_u *)&local_748[136] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_778)), 0);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_778)), v51);
        sub_14087ac80(((struct class_1466e16d8 *)(local_778)), 0);
        sub_14125bcc0(((struct class_1466e16d8 *)(local_778)), 0.35f);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_438))->ctor_8(((struct s_140003340_34 *)(local_778)), 0);
        sub_141711320(a1, v47, ((struct class_14641c458 *)(local_438)));
        a1->f0x2ac_32 = 0;
        v54 = a1->f0x2c8_8;
        if (__builtin_expect(!!((v54 & 1) == 0), 0)) {
            a1->f0x2c8_8 = v54 | 1;
        }
        ((struct class_14641c458 *)((struct class_14641c458 *)local_438))->dtor();
    } else {
        v55 = (struct s_14463ce80_36 *)sub_144ecfea0(v24);
        local_7d8 = *(uint128_t *)v55;
        v56 = v55->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_7d8, v56, 1,   &v57);
        v58 = as_f32((uint32_t)v57) - as_f32((uint32_t)v51);
        v59 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v58), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v60 = fmodf(v59 + v58, 6.2831855f);
        v61 = as_f32((uint32_t)v60) - v59;
        v62 = v_select32x4(insert128(v60, (uint32_t)-(int32_t)(v61 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v60, as_u32(v61), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        if (as_f32((uint32_t)v62) > as_f32((uint32_t)as_u128(acosf(0.35f)))) {
            sub_141083180(v24->f0x8_64, ((struct s_140008a30_3 *)(local_438)), ((struct s_140341340_1 *)(((char *)((void *)v24)) + 5264)), v24->f0x1318_32);
            a1->f0x2ac_32 = *(uint32_u *)&local_438[4];
            v63 = a1->f0x2c8_8;
            if ((v63 & 1) == 0) {
                a1->f0x2c8_8 = v63 | 1;
            }
        }
        local_7a8 = v33;
        ((struct class_1466e5460 *)((struct class_1466e5460 *)local_778))->ctor(((struct s_140007b80_0 *)(local_7e8)), &local_7a8);
        *(uint8_t *)&local_568[237] = 0;
        *(uint32_u *)&local_568[228] = v30;
        *(uint32_u *)&local_588[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_568)));
        v64 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_568[112] = 0;
        *(uint64_u *)&local_568[136] = v64;
        *(uint64_u *)&local_568[120] = 0;
        *(uint32_u *)&local_568[160] = 0xbf800000;
        *(uint32_u *)&local_568[152] = 0;
        *(uint8_t *)&local_568[176] = 0;
        *(uint8_t *)&local_568[192] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_588)), 1);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_588)), v51);
        *(uint8_t *)&local_460[28] = 1;
        *(uint32_u *)&local_568[224] = 0;
        v65 = a1->f0x1a0_32;
        v66 = (uint64_t)v65 & 0x1ffff;
        if (v66 == 0x1ffff) {
            v67 = NULL;
        } else {
            v68 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v65 >> 17) & 0x1f) << 3))));
            if (v68 == NULL) {
                v67 = NULL;
            } else {
                v69 = v68->f0x30_32;
                v70 = *(uint32_u *)(v68->f0x28_64 + (v66 << 2));
                v67 = (struct s_145302dc0_1 *)((((v65 >> 22) ^ ((v70 >> 17) & 0x3ff)) | ((v70 & v69) ^ v69)) == 0 ? v68->f0x8_32 * (uint32_t)v66 + v68->f0x0_64 : 0);
            }
        }
        sub_145302dc0(&local_468, v67);
        v71 = (struct s_145302dc0_1 *)sub_141c975c0(a2);
        if (v71 != NULL) {
            v72 = *(uint128_t *)(((char *)((void *)v71)) + 112);
            v73 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v72, v72, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v74 = v_fadd32x4(v33, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v73, v73, 1, 3)), 0x4200000042000000, v_fneg32x4(v72)));
            v75 = v_shuffle32x4(v_fmul32x4(v74, *(uint128_u *)(((char *)((void *)v71)) + 64)), 0, 0, 1, 2, 7);
            v76 = v_shuffle32x4(v_fmul32x4(v74, *(uint128_u *)(((char *)((void *)v71)) + 80)), 0, 0, 1, 2, 7);
            v77 = v_shuffle32x4(v_fmul32x4(v74, *(uint128_u *)(((char *)((void *)v71)) + 96)), 0, 0, 1, 2, 7);
            v78 = v_fadd32x4(v_shuffle32x4(v77, v76, 0, 2, 4, 6), v_shuffle32x4(v77, v76, 1, 3, 5, 7));
            v79 = v_fadd32x4(v_shuffle32x4(v75, v76, 0, 2, 4, 6), v_shuffle32x4(v75, v76, 1, 3, 5, 7));
            local_7b8 = v_fadd32x4(v_shuffle32x4(v79, v78, 0, 2, 4, 6), v_shuffle32x4(v79, v78, 1, 3, 5, 7));
            sub_1451b9ca0(local_748, &local_7b8);
            sub_145302dc0(local_460, v71);
        }
        ((struct class_14641c458 *)((struct class_14641c458 *)local_438))->ctor_9(((struct s_1411f3b50_1 *)(local_778)));
        sub_141711320(a1, v47, ((struct class_14641c458 *)(local_438)));
        sub_141c17b30(a2, ((void *)(a1->f0x8a0_64 + 160)), 0);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_438))->dtor();
        *(ptr_u *)local_778 = (void *)&g_1466e5460;
        v80 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_460));
        if (v80 != NULL) {
            sub_1450cb0e0(v80, local_460);
        }
        *(uint64_u *)local_460 = 0;
        v81 = (struct s_1450cb0e0_0 *)local_468;
        if (v81 != NULL) {
            sub_1450cb0e0(v81, &local_468);
        }
    }
    sub_1413c4df0(a2->f0x9c_32);
    return;
}

void sub_14463d890(struct class_146660100 *a1, struct s_14463d890_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v3, v11, v12, v14;
    void *v2, *v18, *v20;
    uint64_t v4, v6, v10, v15;
    struct s_1452e2b10_0 *v5;
    struct s_1452e2b10_0 *v7;
    uint8_t v8;
    struct s_14529f360_0 *v9;
    int32_t v13;
    uint16_t v16;
    struct s_14463d890_33 *v17;
    struct s_1446530f0_1 *v19;
    struct s_141710870_0 *v21;
    uint128_t v22;
    uint128_t local_168;
    uint8_t local_158[269];

    if ((uint8_t)sub_1418a6a00(((struct s_1409a15b0_0 *)(a1->f0x5c0_64)), ((uint64_t)a2 & 0xffffffffffffff00) | a1->f0xa86_8) != 0) {
        sub_145b6dc80(a1); return;
    }
    if ((uint8_t)sub_145e6b290(a1->f0x1a0_32, a1->f0x1f0_8) != 0) {
        sub_141a71850(a1, 16); return;
    }
    if ((uint8_t)sub_141a702d0(a1) != 0) {
        return;
    }
    sub_141a70270(a1);
    v1 = a1->f0x134_32;
    if ((v1 >> 12) & 1) {
        sub_1446522e0(a1); return;
    }
    v2 = ((char *)((void *)a1)) + 320;
    if ((v1 >> 10) & 1) {
        a1->f0x134_32 = v1 & 0xffffebff;
        *(uint32_u *)&local_158[40] = 0;
        *(v256_u *)&local_158[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_158 = (void *)&g_1466e4b68;
        *(v256_u *)&local_158[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_158[96] = 0x1ffff;
        *(uint128_u *)&local_158[100] = 0;
        *(uint128_u *)&local_158[112] = 0;
        *(uint32_u *)&local_158[128] = 0xffffff;
        *(uint8_t *)&local_158[268] = 0;
        *(uint128_u *)&local_158[136] = 0;
        *(uint32_u *)&local_158[152] = 0;
        *(uint128_t *)&local_158[160] = 0;
        *(uint8_t *)&local_158[176] = 0;
        *(uint128_u *)&local_158[184] = 0;
        *(uint8_t *)&local_158[200] = 0;
        *(uint32_u *)&local_158[224] = 0;
        *(uint128_t *)&local_158[208] = 0;
        *(uint128_t *)&local_158[240] = 0;
        *(uint64_u *)&local_158[256] = 0;
        sub_144fdb460(((struct s_1400028d0_0 *)(local_158)));
        if ((uint8_t)sub_1446395c0(a1->f0x130_32, ((struct class_1462e6510 *)(a2)), ((struct s_1400028d0_0 *)(local_158)), 0, 0) != 0) {
            if ((uint8_t)sub_1400028d0(((struct s_1400028d0_0 *)(v2)), ((struct s_1400028d0_0 *)(local_158))) == 0) {
                v3 = a1->f0x134_32;
                if (((uint8_t)v3 & 0x40) != 0) {
                    a1->f0x134_32 = v3 & 0xffffffbf;
                }
                sub_1413c4c30(a1, ((struct s_1400028d0_0 *)(local_158)));
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                *(ptr_u *)local_158 = (void *)&g_1466e4b68;
                *(uint32_u *)&local_158[252] = 0;
                v4 = *(uint64_u *)&local_158[256];
                if (v4 != 0) {
                    sub_144d9c130(v4);
                }
                *(uint32_u *)&local_158[248] = 0;
                *(uint64_u *)&local_158[256] = 0;
                v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[240]));
                if (v5 == NULL) {
                    return;
                }
                sub_1452e2b10(v5, *(uint16_u *)&local_158[232]);
                return;
            }
        }
        *(ptr_u *)local_158 = (void *)&g_1466e4b68;
        *(uint32_u *)&local_158[252] = 0;
        v6 = *(uint64_u *)&local_158[256];
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(uint32_u *)&local_158[248] = 0;
        *(uint64_u *)&local_158[256] = 0;
        v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[240]));
        if (v7 == NULL) {
            rbp = 0;
        } else {
            sub_1452e2b10(v7, *(uint16_u *)&local_158[232]);
            rbp = 0;
        }
    }
    if ((uint8_t)sub_141a715a0(a1, ((struct s_140001830_35 *)(sub_144eda700(a2->f0x9c_32)))) == 0) {
        v8 = 0;
    } else {
        v8 = 1;
        if ((a1->f0x134_8 & 4) != 0) {
            if (a1->f0x5c0_64 != 0) {
                v9 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
                if (((v9 == NULL) | ((uint8_t)sub_1451565c0(a1->f0x980_32, a1->f0x998_32) ^ 1)) == 0) {
                    v10 = sub_140d49890(v9, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2368)));
                    v8 = (uint8_t)v10 ^ 1;
                }
            }
        }
    }
    if ((uint8_t)sub_144652310(a1, a2, ((struct s_1400028d0_0 *)(v2)), v8) == 0) {
        *(uint8_t *)(((char *)(sub_144e371c0(a2->f0x9c_32))) + 98) = 1;
        if ((uint8_t)sub_141711170(a1, 0xffffffff, 1) != 0) {
            if (__builtin_expect(!!(v8 != 0), 0)) {
                if ((uint8_t)sub_1459289d0(a1, a2, ((struct s_1400028d0_0 *)(v2))) != 0) {
                    return;
                }
            }
            sub_144652900(a1, a2, ((struct s_1400028d0_0 *)(v2)));
            v11 = a2->f0x9c_32;
            if ((uint8_t)sub_1452cd3a0(v11) == 0) {
                if (a1->f0x3ac_8 == 1) {
                    if (a1->f0x3ad_8 == 0) {
                        v12 = a1->f0x3a4_32;
                        v13 = *(uint32_u *)&g_14abbef40;
                    } else {
                        v14 = *(uint32_u *)&g_14abbef40;
                        a1->f0x3a4_32 = v14;
                        a1->f0x3ad_8 = 0;
                        v12 = v14;
                        v13 = v14;
                    }
                    if ((int32_t)(v12 + a1->f0x3a8_32) <= v13) {
                        v15 = 2;
                        sub_141a71850(a1, v15);
                        return;
                    }
                }
            } else {
                v16 = a1->f0x130_32;
                if (__builtin_expect(!!((v16 >> 10) & 1), 0)) {
                    sub_1446522e0(a1);
                    return;
                }
                if ((v16 >> 14) & 1) {
                    v17 = (struct s_14463d890_33 *)sub_144ef65c0(((struct class_1463e5de0 *)(a2->f0x20_64)), v11, 0, 0, 1);
                    if (v17 != NULL) {
                        v18 = (void *)v17->f0x10_64;
                        if ((*(uint8_t *)(((char *)(v18)) + 840) & 0x10) != 0 || (*(uint8_t *)(((char *)(v18)) + 844) & 0x20) != 0) {
                            v15 = 16;
                            sub_141a71850(a1, v15);
                            return;
                        }
                    }
                }
                if ((v16 >> 9) & 1) {
                    sub_1446522e0(a1);
                    return;
                }
                v19 = (struct s_1446530f0_1 *)sub_1450718b0(a2, 1);
                if ((uint8_t)sub_144653060((uint8_t)a1->f0x134_32, a2) != 0) {
                    if ((uint8_t)sub_1446530f0(a2, v19) != 0) {
                        v15 = 16;
                        sub_141a71850(a1, v15);
                        return;
                    }
                }
            }
            if ((a1->f0x130_8 & 8) == 0) {
                if (a1->f0x9e4_32 != 1) {
                    return;
                }
                sub_145436af0(((struct class_146400d50 *)(((char *)((void *)a1)) + 2512)));
                return;
            }
            v20 = ((char *)((void *)a1)) + 2512;
            if (a1->f0x9e4_32 != 1) {
                sub_14004cf50(((struct class_146400d50 *)(v20)), 0x1e20a59e, a2);
            }
            *(uint8_t *)local_158 = 1;
            sub_1404b8f10(((struct class_146400d50 *)(v20)), ((uint64_t)(local_158)));
            v21 = (struct s_141710870_0 *)sub_144d9f7c0(a2->f0x9c_32);
            if (v21 == NULL) {
                return;
            }
            sub_141159b80(((struct s_1400028d0_0 *)(v2)), ((struct s_140005a50_0 *)(local_158)));
            v22 = *(uint128_t *)local_158;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v22, 0)) & 7) == 0) {
                return;
            }
            local_168 = v22;
            sub_141710870(v21, &local_168, 1);
            return;
        }
        v15 = 6;
        sub_141a71850(a1, v15);
    } else if ((uint8_t)sub_1418a6a00(((struct s_1409a15b0_0 *)(a1->f0x5c0_64)), (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xa86_8) != 0) {
        sub_145b6dc80(a1);
    }
    return;
}

uint64_t sub_14463de00(struct class_146660100 *a1, struct s_14463de00_1 *a2)
{
    void *v1;
    struct s_14463de00_32 *v2;
    uint64_t v3, v5, v8;
    struct s_14529f360_0 *v4;
    uint32_t v6, v7, v10, v11;
    struct s_14463de00_33 *v9;
    uint8_t local_25;
    uint32_t local_24;

    a1->f0x135_8 = a1->f0x135_8 & 0xef;
    if (a1->f0xa14_32 == 1) {
        v1 = ((char *)((void *)a1)) + 2560;
        local_25 = 0;
        sub_1404b8f10(((struct class_146400d50 *)(v1)), ((uint64_t)(&local_25)));
        sub_145436af0(((struct class_146400d50 *)(v1)));
    }
    sub_144638a10(a1, a2);
    a1->f0x3a0_8 = 0;
    a1->f0x3ac_8 = 0;
    v2 = (struct s_14463de00_32 *)sub_144eda700(a2->f0x9c_32);
    if (v2 != NULL) {
        if (v2->f0x10c30_8 != 0) {
            v2->f0x10c30_8 = 0;
        }
    }
    a1->f0xa86_8 = a1->f0xa86_8 & 0xef;
    if ((a1->f0xc4_8 & 1) == 0) {
        v3 = sub_144f3aef0(a2->f0x9c_32);
        if (v3 != 0) {
            sub_145478af0(((void *)(v3 + 16)), 87, *(uint32_u *)&g_14abbef40);
        }
    }
    if ((uint8_t)sub_1451565c0(a1->f0x980_32, a1->f0x998_32) != 0) {
        v4 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
        if (v4 != NULL) {
            sub_1419f18e0(v4, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2368)));
            if (a1->f0x980_32 != -1) {
                a1->f0x980_32 = 0xffffffff;
            }
        }
    }
    v5 = sub_144e6ea40(a2->f0x9c_32);
    if (v5 != 0) {
        sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v5))))), 0x7d4fb3aa);
    }
    v6 = a1->f0xd0_32;
    v7 = v6 & 0x1fc0000;
    if (v7 != 0x280000) {
        a1->f0xa88_8 = a1->f0xa88_8 & 0x7f;
    }
    sub_140c29de0(&local_24, a2->f0x9c_32);
    v8 = ((uint64_t)(sub_140c29e20(local_24)));
    if (v8 == 0) {
        a1->f0x130_8 = a1->f0x130_8 & 0xfe;
    } else {
        v9 = ((struct s_140213230_35 *)(*(ptr_u *)v8));
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            if (v7 != 0x80000) {
                a1->f0x130_8 = a1->f0x130_8 & 0xfe;
            } else if (v9->f0x177_8 == 0) {
                a1->f0x130_8 = a1->f0x130_8 & 0xfe;
            }
        } else {
            a1->f0x130_8 = a1->f0x130_8 & 0xfe;
        }
    }
    v10 = a1->f0x134_32;
    if (((uint8_t)v10 & 0x40) != 0 && (a1->f0xc4_8 & 1) == 0) {
        v11 = (int32_t)(v6 << 7) >> 25;
        if (v11 > 11 || !(((uint32_t)2368 >> (v11 & 0x1f)) & 1)) {
            a1->f0x134_32 = v10 & 0xffffffbf;
        }
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_145a82a20)(((struct s_14469c600_16 *)(a1->f0x8a0_64)))));
}

void sub_14463dfc0(struct class_146660100 *a1, struct s_14463dfc0_1 *a2)
{
    uint64_t v1, v3, v14, v15, v20, v25, v27, v28, v37, v38, v46, v47, v55, v57, v59, v62, v63, v65, v66,
        v67, v68, v69, v72, v80, v82, v100, v119;
    struct s_14463dfc0_32 *v2;
    uint32_t v4, v6, v8, v12, v17, v18, v19, v21, v22, v23, v30, v54, v71, v75, v77, v78, v84, v86, v88,
        v89, v90, v91, v92, v98, v104, v105, v106, v110, v111, v113, v114, v115, v123;
    uint8_t v5, v31, v32, v39, v52, v95, v96, v97, v102, v109, v117, v118, v120;
    struct s_14463dfc0_33 *v7;
    void *v9, *v10, *v13, *v24, *v26, *v73, *v74, *v79, *v81, *v87, *v93, *v94, *v116;
    struct s_14463dfc0_34 *v11;
    struct s_14463dfc0_35 *v16;
    uint128_t v29, v44, v45, v121;
    float v33, v35, v36, v42, v43, v48, v49, v50, v51;
    struct s_14463dfc0_37 *v34, *v40;
    bool v41, v70;
    struct s_14463dfc0_38 *v53;
    int32_t v56, v58, v61;
    struct s_14463dfc0_40 *v60;
    struct s_14463dfc0_41 *v64;
    struct s_14463dfc0_42 *v76;
    struct s_1452e2b10_0 *v83;
    struct s_14463dfc0_45 *v85;
    struct s_14463dfc0_43 *v99;
    struct s_140d24360_0 *v101;
    struct s_14463dfc0_44 *v103;
    struct s_1424b9970_1 *v107, *v108;
    struct s_14463dfc0_48 *v112;
    struct s_14463dfc0_47 *v122;
    uint8_t local_1d8[72];
    uint8_t local_18c[20];
    uint8_t local_178[269];

    v1 = ((uint64_t)(sub_144eda700(a2->f0x9c_32)));
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_14463dfc0_32 *)a1->f0x5c0_64;
    *(uint64_u *)&local_1d8[56] = v1;
    sub_145f28970(a1);
    sub_1458b2b70(((struct s_140a516f0_0 *)(a1)), a2);
    sub_144640920(a1);
    v3 = sub_141a71e80(v2);
    v4 = a1->f0x134_32;
    if ((uint8_t)v3 != 0) {
        v5 = v4;
    } else {
        v6 = v4 | 0x10;
        a1->f0x134_32 = v6;
        v5 = v6;
    }
    if ((v5 & 0x10) != 0) {
        sub_144640a80(a1, a2);
    }
    sub_145f289c0(a1);
    a1->f0x8d8_32 = 0;
    a1->f0x130_32 = a1->f0x130_32 & 0xff7f7fff;
    a1->f0xa87_8 = a1->f0xa87_8 | 8;
    v7 = (struct s_14463dfc0_33 *)a1->f0xa28_64;
    if (__builtin_expect(!!(v7 != NULL), 1)) {
        v8 = v7->f0x14_32;
        if (__builtin_expect(!!(v8 != 0), 1)) {
            v9 = (void *)v7->f0x18_64;
            *(ptr_u *)&local_18c[4] = v2;
            v10 = ((char *)(v9)) + ((uint64_t)v8 << 3);
            do {
                v11 = ((struct s_14463dfc0_34 *)(*(ptr_u *)v9));
                do {
                    v12 = v11->f0xc_32;
                    if (v12 == 0) goto continue_b15;
                    v13 = (void *)v11->f0x10_64;
                    v14 = (uint64_t)v12 << 3;
                    *(ptr_u *)&local_1d8[64] = v10;
                    v15 = 0;
                    do {
                        v16 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v13)) + v15)));
                        if (v16 == NULL) goto continue_b14;
                        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v16, 0))(v16, 0xb29ebe07)   != 0), 0)) {
                            v16->f0x20_8 = v16->f0x20_8 + 1;
                            v2 = ((struct s_1409a15b0_0 *)(*(ptr_u *)&local_18c[4]));
                            goto L_b19;
                        }
                    continue_b14:
                        v15 = v15 + 8;
                    } while (v14 != v15);
                    v10 = *(ptr_u *)&local_1d8[64];
                continue_b15:
                    v11 = (struct s_14463dfc0_34 *)v11->f0x28_64;
                } while (v11 != NULL);
                v2 = ((struct s_1409a15b0_0 *)(*(ptr_u *)&local_18c[4]));
                v9 = ((char *)(v9)) + 8;
            } while (v9 != v10);
        }
    }
L_b19:
    v17 = ((v2->f0xb0_32 >> 1) & 0x10) | (a1->f0x514_32 & 0xffffffef);
    a1->f0x514_32 = v17;
    v18 = (v17 & 0xfffffffb) + ((uint64_t)((v2->f0xb8_32 >> 22) & 1) << 2);
    a1->f0x514_32 = v18;
    if ((int8_t)v2->f0xb6_8 >= 0) {
        a1->f0x135_8 = a1->f0x135_8 | 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0), 0)) {
        v19 = v18 & 0xfffffffd;
    } else if ((uint8_t)sub_141a71e80(v2) == 0) {
        v19 = v18 & 0xfffffffd;
    } else if ((a1->f0x134_8 & 0x10) == 0) {
        v19 = v18 | 2;
    } else {
        v20 = sub_140d3bdc0(a2);
        v21 = a1->f0x514_32;
        if ((uint8_t)v20 == 0) {
            v19 = v21 & 0xfffffffd;
        } else {
            v19 = v21 | 2;
        }
    }
    a1->f0x514_32 = v19;
    v22 = a1->f0x134_32;
    if (((uint8_t)v22 & 0x40) != 0) {
        if ((v2->f0x7d_8 & 1) != 0) {
            a1->f0x134_32 = v22 & 0xffffffbf;
        } else {
            a1->f0x930_32 = 0;
        }
    }
    sub_144640b10(a2);
    v23 = a2->f0x9c_32;
    v24 = (void *)(*(uint64_u *)&local_1d8[56] + 3888);
    v25 = sub_1452cd3a0(v23);
    v26 = (void *)(uint64_t)(uint32_t)v25;
    v27 = sub_145440dc0(v23);
    sub_140c29de0(local_178, v23);
    v28 = ((uint64_t)(sub_140c29e20(*(uint32_u *)local_178)));
    ((void * (*)(FD_ANYARGS))sub_140b162f0)(sub_144fa1860(v23), 20,   &v29);
    if ((v2->f0xb0_8 & 2) != 0) {
        a1->f0x90c_32 = 0;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1420586f0)(v24, 20)   != 0) {
        if ((uint8_t)sub_1437af270(*(uint32_u *)(*(uint64_u *)&local_1d8[56] + 3896), ((struct s_1401b6170_1 *)(v2))) != 0) {
            sub_1437af290(((struct s_141a71570_0 *)(v24)));
            goto L_b37;
        }
    }
    a1->f0x90c_32 = 0;
    sub_1408906f0(((struct s_1408906f0_0 *)(v24)));
    sub_145ef4130(v24, v2->f0x38_64);
L_b37:
    if ((v2->f0xbc_8 & 0x20) != 0) {
        a1->f0x910_32 = 0;
    } else if ((uint8_t)sub_141a71e80(v2) != 0) {
        a1->f0x910_32 = 0;
    }
    a1->f0x914_32 = a1->f0x914_32 + 1;
    v30 = a1->f0x90c_32;
    if (((v2->f0xbc_32 & 0x40) | v30) == 0) {
        a1->f0x910_32 = a1->f0x910_32 + 1;
    }
    *(uint8_t *)&local_1d8[64] = v25;
    *(uint8_t *)&local_1d8[55] = v27;
    if (__builtin_expect(!!((uint8_t)v25 == 0), 0)) {
        if ((uint8_t)v27 == 0) {
            v31 = a1->f0xa85_8 & 0xf9;
            v32 = v31;
            a1->f0xa85_8 = v31;
            if (v28 != 0 && (v2->f0xb0_8 & 0x20) == 0) {
                if ((uint8_t)sub_1401781c0(a1->f0x130_32) != 0) {
                    v33 = (float)(int64_t)(uint64_t)a1->f0x910_32;
                    v34 = ((struct s_14463dfc0_37 *)(*(ptr_u *)v28));
                    if (v34 != NULL) {
                        v35 = as_f32(v34->f0xa4_32);
                        v36 = as_f32(v34->f0xa0_32);
                    } else {
                        v35 = 5.0f;
                        v36 = 3.0f;
                    }
                    v37 = *(uint64_u *)&g_146df5b88;
                    v38 = (uint64_t)(uint32_t)v37 * 0x5cdcfaa7 + (v37 >> 32);
                    *(uint64_u *)&g_146df5b88 = v38;
                    if (f32_fma((float)(int32_t)((uint32_t)v38 & 0x7fff), (v35 - v36) * 3.051851e-5f, v36) > v33) {
                        v39 = v31 | 4;
                        a1->f0xa85_8 = v39;
                        v32 = v39;
                    }
                    if ((v32 & 4) != 0) {
                        if (v30 == 0) {
                            v26 = ((char *)((void *)a1)) + 2693;
                            *(uint8_t *)v26 = v32 | 2;
                        } else {
                            v40 = ((struct s_14463dfc0_37 *)(*(ptr_u *)v28));
                            *(uint64_u *)&local_18c[12] = v38;
                            v41 = as_f32((uint32_t)v29) < 0.0f;
                            v42 = f32_min_x86(1.0f, as_f32((uint32_t)v29));
                            v43 = (float)(int64_t)(uint64_t)v30;
                            if (v40 == NULL) {
                                v44 = 0x3f800000;
                            } else {
                                v44 = v40->f0x20_32;
                            }
                            v45 = powf(v44, v43);
                            v46 = *(uint64_u *)&local_18c[12];
                            v47 = (uint64_t)(uint32_t)v46 * 0x5cdcfaa7 + (v46 >> 32);
                            *(uint64_u *)&g_146df5b88 = v47;
                            v48 = (float)(int32_t)((uint32_t)v47 & 0x7fff) * 3.051851e-5f;
                            if (v40 != NULL) {
                                v49 = as_f32(v40->f0x90_32);
                                v50 = as_f32((uint32_t)v45) * v40->f0x94_f32;
                            } else {
                                v49 = 0.6f;
                                v50 = as_f32((uint32_t)v45) * 0.85f;
                            }
                            v51 = v49 * as_f32((uint32_t)v45);
                            if (f32_fma(v50 - v51, as_f32((uint32_t)~(int32_t)-(int32_t)v41 & as_u32(v42)), v51) > v48) {
                                v26 = ((char *)((void *)a1)) + 2693;
                                *(uint8_t *)v26 = v32 | 2;
                            } else {
                                v26 = ((char *)((void *)a1)) + 2693;
                            }
                        }
                    } else {
                        v26 = ((char *)((void *)a1)) + 2693;
                    }
                }
            }
        }
    } else {
        v52 = a1->f0xa85_8;
        v26 = ((char *)((void *)a1)) + 2693;
        *(uint8_t *)v26 = v52 | 2;
    }
    if ((v2->f0x78_8 & 8) != 0) {
        a1->f0x90c_32 = v30 + 1;
    }
    if ((v2->f0xb0_8 & 0x10) != 0) {
        a1->f0x514_8 = a1->f0x514_8 | 1;
    }
    sub_145e6a7a0(a1, v2);
    v53 = (struct s_14463dfc0_38 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v53 != NULL) {
        v54 = v53->f0x14a0_32;
    } else {
        v54 = 0x3f800000;
    }
    v55 = *(uint64_u *)&local_1d8[56] + 16;
    *(uint32_u *)v55 = (*(uint32_u *)v55 & 0xffffffef) | ((v2->f0xb4_32 >> 3) & 0x10);
    if ((v2->f0xb4_8 & 0x20) != 0) {
        v56 = a1->f0x68_32;
        if (v56 >= 1) {
            v57 = (int64_t)v56 + 1;
            v58 = 0;
            do {
                v59 = *(uint64_u *)(((char *)((void *)a1)) + (v57 << 3) + 16);
                if (v59 != 0) {
                    *(uint64_u *)(local_1d8 + ((int64_t)v58 << 3) + 96) = v59;
                    v58 = v58 + 1;
                }
                v57 = v57 - 1;
            } while (v57 > 1);
            while (v58 != 0) {
                v60 = ((struct s_143443010_33 *)(*(ptr_u *)(local_1d8 + ((int64_t)v58 << 3) + 88)));
                if ((v60->f0xd0_32 & 0x7ff) == 139) {
                    v60->f0xa9d_8 = v60->f0xa9d_8 | 0x80;
                    break;
                }
                v61 = v60->f0x68_32;
                v58 = v58 - 1;
                if (v61 < 1) continue;
                v62 = (int64_t)v61 + 1;
                do {
                    v63 = *(uint64_u *)(((char *)((void *)v60)) + (v62 << 3) + 16);
                    if (v63 != 0) {
                        *(uint64_u *)(local_1d8 + ((int64_t)v58 << 3) + 96) = v63;
                        v58 = v58 + 1;
                    }
                    v62 = v62 - 1;
                } while (v62 > 1);
            }
        }
    }
    v64 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v65 = (uint64_t)a1 + 320;
    v66 = v64->f0x20_64;
    for (;;) {
        if ((uint32_t)v66 == 0x1fffe) break;
        v67 = (uint64_t)(uint32_t)v66 << 2;
        v68 = (*(uint32_u *)(v64->f0x28_64 + v67) & 0x1ffff) | (v66 & 0xffffffff00000000);
        v69 = atomic_cas64((uint64_t)&v64->f0x20_64, v66, v68);
        v70 = v66 == v69;
        if (v66 == v69) {
            v71 = atomic_add32((uint64_t)&v64->f0x10_32, 1);
            v72 = v64->f0x28_64 + v67;
            *(uint32_u *)v72 = *(uint32_u *)v72 | v64->f0x30_32;
            v73 = (void *)v64->f0x0_64;
            if (v73 == NULL) break;
            v74 = ((char *)(v73)) + v64->f0x8_32 * (uint32_t)v66;
            if (v64->f0x18_64 != 0) {
                sub_14004c030(v64, v74);
            }
            ((struct class_1466605f0 *)((struct class_1466605f0 *)v74))->ctor(((struct s_144672600_2 *)(((char *)((void *)a1)) + 1472)), ((struct s_1400028d0_0 *)(v65)), (uint8_t)((a1->f0x130_32 >> 16) & 1), v54);
            v75 = a1->f0x650_32;
            if (v75 == 0x1ffff) {
                sub_14012ae30(((struct class_1466e4b68 *)(((char *)(v74)) + 1648)), ((struct s_1400028d0_0 *)(v65)));
            } else {
                v76 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v77 = v75 & 0x1ffff;
                v78 = *(uint32_u *)(v76->f0x28_64 + ((uint64_t)v77 << 2));
                if ((~v78 & v76->f0x30_32) != 0) {
                    sub_14012ae30(((struct class_1466e4b68 *)(((char *)(v74)) + 1648)), ((struct s_1400028d0_0 *)(v65)));
                } else if ((v78 & 0x7fe0000) != (v75 & 0xfffe0000)) {
                    sub_14012ae30(((struct class_1466e4b68 *)(((char *)(v74)) + 1648)), ((struct s_1400028d0_0 *)(v65)));
                } else {
                    v79 = (void *)v76->f0x0_64;
                    if (__builtin_expect(!!(v79 != NULL), 0)) {
                        v80 = v77 * v76->f0x8_32;
                        *(uint32_u *)&local_178[40] = 0;
                        *(v256_u *)&local_178[8] = v256(0, 0, 0, 0);
                        *(ptr_u *)local_178 = (void *)&g_1466e4b68;
                        *(v256_u *)&local_178[48] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_178[64] = v256(0, 0, 0, 0);
                        *(uint32_u *)&local_178[96] = 0x1ffff;
                        *(uint128_u *)&local_178[100] = 0;
                        *(uint128_u *)&local_178[112] = 0;
                        *(uint32_u *)&local_178[128] = 0xffffff;
                        *(uint8_t *)&local_178[268] = 0;
                        *(uint128_u *)&local_178[136] = 0;
                        *(uint32_u *)&local_178[152] = 0;
                        *(uint128_t *)&local_178[160] = 0;
                        *(uint8_t *)&local_178[176] = 0;
                        *(uint128_u *)&local_178[184] = 0;
                        *(uint8_t *)&local_178[200] = 0;
                        *(uint32_u *)&local_178[224] = 0;
                        *(uint128_t *)&local_178[208] = 0;
                        *(uint128_t *)&local_178[240] = 0;
                        *(uint64_u *)&local_178[256] = 0;
                        v81 = ((char *)(v79)) + v80;
                        sub_144fdb460(((struct s_1400028d0_0 *)(local_178)));
                        sub_140a51600(((struct class_1466e4b68 *)(local_178)), ((struct s_1400016d0_33 *)(v81)));
                        sub_14012ae30(((struct class_1466e4b68 *)(((char *)(v74)) + 1648)), ((struct s_1400028d0_0 *)(local_178)));
                        *(ptr_u *)local_178 = (void *)&g_1466e4b68;
                        *(uint32_u *)&local_178[252] = 0;
                        v82 = *(uint64_u *)&local_178[256];
                        if (v82 != 0) {
                            sub_144d9c130(v82);
                        }
                        *(uint32_u *)&local_178[248] = 0;
                        *(uint64_u *)&local_178[256] = 0;
                        v83 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_178[240]));
                        if (v83 == NULL) {
                            v65 = (uint64_t)local_178;
                            v26 = NULL;
                        } else {
                            sub_1452e2b10(v83, *(uint16_u *)&local_178[232]);
                            v65 = (uint64_t)local_178;
                            v26 = NULL;
                        }
                    } else {
                        sub_14012ae30(((struct class_1466e4b68 *)(((char *)(v74)) + 1648)), ((struct s_1400028d0_0 *)(v65)));
                    }
                }
            }
            v84 = a1->f0x51c_32;
            if (v84 != 0x1ffff) {
                v85 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                v86 = v84 & 0x1ffff;
                v87 = (void *)v85->f0x28_64;
                v88 = *(uint32_u *)(((char *)(v87)) + ((uint64_t)v86 << 2));
                if ((v84 ^ v88) > 0x1ffff) {
                    v89 = 0x1ffff;
                } else {
                    v90 = v85->f0x30_32;
                    if ((v88 & v90) != v90 || v85->f0x0_64 == 0) {
                        v89 = 0x1ffff;
                    } else {
                        v91 = v85->f0x8_32;
                        v92 = (v86 * v91 / v91) & 0x1ffff;
                        v89 = (*(uint32_u *)(((char *)(v87)) + ((uint64_t)v92 << 2)) & 0xfffe0000) | v92;
                    }
                }
            } else {
                v89 = 0x1ffff;
            }
            *(uint32_u *)(((char *)(v74)) + 1536) = v89;
            sub_141302cd0(((struct s_140a0ad50_0 *)(local_178)), ((struct s_141302cd0_1 *)(((char *)((void *)a1)) + 1488)));
            sub_1446411d0(((struct s_1446411d0_0 *)(v74)), ((struct s_1446411d0_1 *)(local_178)));
            v93 = ((char *)(v74)) + 2714;
            v94 = ((char *)(v74)) + 2712;
            v95 = *(uint8_t *)v94 & 0xf7;
            v96 = (*(uint8_t *)v93 & 0xfd) | ((a1->f0xa86_8 >> 3) & 2);
            v97 = v96;
            *(uint8_t *)v93 = v96;
            *(uint8_t *)v94 = v95 | ((a1->f0xa87_8 << 2) & 8);
            *(ptr_u *)(((char *)(v74)) + 384) = v24;
            v98 = a1->f0x63c_32;
            *(uint32_u *)(((char *)(v74)) + 1528) = v98;
            v99 = (struct s_14463dfc0_43 *)sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8);
            v100 = (uint64_t)v98 & 0x1ffff;
            if (__builtin_expect(!!(v100 == 0x1ffff), 1)) {
                v101 = (struct s_140d24360_0 *)(uint64_t)v98;
                v102 = v99 != NULL;
            } else {
                v103 = ((struct s_14463dfc0_44 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v98 >> 17) & 0x1f) << 3))));
                if (v103 != NULL) {
                    v104 = v98 >> 22;
                    v105 = *(uint32_u *)(v103->f0x28_64 + (v100 << 2));
                    if (((v105 >> 17) & 0x3ff) != v104) {
                        v101 = (struct s_140d24360_0 *)(uint64_t)v104;
                        v102 = v99 != NULL;
                    } else {
                        v106 = v103->f0x30_32;
                        if ((v105 & v106) != v106) {
                            v101 = (struct s_140d24360_0 *)(uint64_t)v104;
                            v102 = v99 != NULL;
                        } else {
                            v107 = (struct s_1424b9970_1 *)v103->f0x0_64;
                            if (v107 == NULL) {
                                v101 = (struct s_140d24360_0 *)(uint64_t)v104;
                                v102 = v99 != NULL;
                            } else {
                                v108 = ((struct s_140026960_0 *)(((char *)((void *)v107)) + (uint32_t)v100 * v103->f0x8_32));
                                if (*(uint8_t *)(((char *)((void *)v108)) + 48) != 4) {
                                    v101 = (struct s_140d24360_0 *)(uint64_t)v104;
                                    v102 = v99 != NULL;
                                } else if (v99 != NULL) {
                                    *(uint32_u *)(((char *)(v74)) + 1532) = (uint32_t)sub_1424b9970(((struct s_140001440_32 *)(v99)), v108);
                                    v97 = *(uint8_t *)v93;
                                    v102 = 1;
                                    v101 = (struct s_140d24360_0 *)(uint64_t)v104;
                                } else {
                                    v102 = 0;
                                    v101 = (struct s_140d24360_0 *)(uint64_t)v104;
                                }
                            }
                        }
                    }
                } else {
                    v101 = (struct s_140d24360_0 *)(uint64_t)v98;
                    v102 = v99 != NULL;
                }
            }
            if (__builtin_expect(!!((a1->f0x134_8 & 0x40) != 0), 0)) {
                v109 = *(uint8_t *)&local_1d8[64];
                *(uint8_t *)v93 = v97 | 0x10;
                if (v109 != 0) {
                    v110 = a1->f0x1a0_32;
                    if ((uint8_t)sub_14501bbd0(v110, a1->f0x1f0_8) == 0) {
                        v101 = (struct s_140d24360_0 *)(uint64_t)v110;
                    } else {
                        v111 = v110 & 0x1ffff;
                        if (v111 != 0x1ffff) {
                            v112 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v110 >> 17) & 0x1f) << 3))));
                            if (v112 == NULL) {
                                v101 = (struct s_140d24360_0 *)(uint64_t)v110;
                            } else {
                                v113 = v110 >> 22;
                                v114 = *(uint32_u *)(v112->f0x28_64 + ((uint64_t)v111 << 2));
                                if (((v114 >> 17) & 0x3ff) != v113) {
                                    v101 = (struct s_140d24360_0 *)(uint64_t)v113;
                                } else {
                                    v115 = v112->f0x30_32;
                                    if ((v114 & v115) != v115) {
                                        v101 = (struct s_140d24360_0 *)(uint64_t)v113;
                                    } else {
                                        v116 = (void *)v112->f0x0_64;
                                        if (v116 == NULL) {
                                            v101 = (struct s_140d24360_0 *)(uint64_t)v113;
                                        } else {
                                            sub_145224aa0(((struct s_1400ff690_0 *)(local_178)), ((struct s_1400016d0_33 *)(((char *)(v116)) + v111 * v112->f0x8_32)));
                                            v101 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
                                            sub_140511970(local_18c);
                                            sub_140417e80(v101, *(uint32_u *)local_18c, ((struct s_1404e9720_34 *)(local_178)));
                                        }
                                    }
                                }
                            }
                        } else {
                            v101 = (struct s_140d24360_0 *)(uint64_t)v110;
                        }
                    }
                }
            } else {
                *(uint8_t *)v93 = v97 & 0xef;
            }
            v117 = a1->f0xa88_8;
            if ((v117 & 4) != 0) {
                v118 = (uint8_t)sub_141a71e80(v2);
            } else if ((int8_t)v2->f0xb6_8 < 0) {
                v118 = 1;
            } else {
                v118 = (uint8_t)sub_141a71e80(v2);
            }
            v119 = sub_144ef6280(a2->f0x9c_32);
            if (v119 != 0) {
                if ((*(uint8_t *)(v119 + 136) & 0x40) != 0) goto L_b120;
                v120 = (*(uint8_t *)(v119 + 276) & 0x40) >> 6;
            } else {
                v120 = 0;
            }
            if ((v118 | v120) == 0) {
                if (((v102 ^ 1) | ((v117 & 2) >> 1)) == 0) {
                    if (__builtin_expect(!!(a1->f0x42c_32 != 0), 0)) {
                        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v99->f0x20_64 + 612)) != 0) {
                            if ((uint8_t)sub_144ef6160(a2) == 0) {
                                if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
                                    if ((a1->f0xa88_8 & 8) != 0) {
                                        if ((uint8_t)sub_14175f090(a2) != 0) {
                                            a1->f0x438_32 = *(uint32_u *)&g_149e3f184;
                                        }
                                    }
                                    *(uint128_u *)(((char *)(v74)) + 2636) = *(uint128_u *)&a1->f0x42c_32;
                                    *(uint64_u *)(((char *)(v74)) + 2652) = a1->f0x43c_64;
                                    *(uint32_u *)(((char *)(v74)) + 2660) = a1->f0x444_32;
                                    *(uint128_u *)(((char *)(v74)) + 2664) = *(uint128_u *)(((char *)((void *)a1)) + 1096);
                                    *(uint64_u *)(((char *)(v74)) + 2680) = a1->f0x458_64;
                                    *(uint8_t *)v93 = *(uint8_t *)v93 | 0x20;
                                }
                            }
                        }
                    }
                }
            }
        L_b120:
            v121 = sub_145e6a820(a1, a2);
            v122 = ((struct s_14463dfc0_47 *)(*(ptr_u *)&local_1d8[56]));
            v122->f0xfa94_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v121)), v121, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v122->f0xfa40_32 = a1->f0x8e8_32;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v74)), 0);
            if ((*(uint8_t *)&local_1d8[64] | *(uint8_t *)&local_1d8[55] | ((v2->f0x7d_8 & 1) == 0)) == 0) {
                sub_1446414a0(a1, a2->f0x9c_32);
            }
            v123 = v2->f0x78_32;
            if ((v123 >> 10) & 1) {
                sub_141cc6550(((struct s_140439fc0_0 *)(((char *)((void *)a1)) + 1328)), 1, 0x7f30cfa3, 1);
            } else if ((v123 >> 23) & 1) {
                a1->f0x5a8_8 = a1->f0x5a8_8 | 8;
            }
            sub_145e6a8f0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1409a15b0_0 *)(a1->f0x5c0_64)));
            sub_145e6a960(a1);
            sub_144641510(((struct s_140a516f0_0 *)(a1)), 1);
            return;
        }
        v66 = v70 ? v66 : v69;
    }
    __trap("bp");
}

void sub_14463ec60(struct class_146660100 *a1, struct s_14463ec60_1 *a2)
{
    uint32_t v1, v2, v4, v5;
    struct s_14463ec60_34 *v3;
    void *v6;
    struct s_140d24360_0 *v7;
    struct s_14463ec60_33 *v8;
    uint64_t v9;
    uint32_t local_6c;
    uint8_t local_68[64];

    if (__builtin_expect(!!((a1->f0x134_8 & 0x40) != 0), 0)) {
        if ((uint8_t)sub_1452cd3a0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
            v1 = a1->f0x1a0_32;
            if ((uint8_t)sub_14501bbd0(v1, a1->f0x1f0_8) != 0) {
                v2 = v1 & 0x1ffff;
                if (v2 != 0x1ffff) {
                    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
                    if (v3 != NULL) {
                        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
                        if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                            v5 = v3->f0x30_32;
                            if ((v4 & v5) == v5) {
                                v6 = (void *)v3->f0x0_64;
                                if (v6 != NULL) {
                                    sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), ((struct s_1400016d0_33 *)(((char *)(v6)) + v2 * v3->f0x8_32)));
                                    v7 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
                                    sub_140511970(&local_6c);
                                    sub_140417e80(v7, local_6c, ((struct s_1404e9720_34 *)(local_68)));
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_141a702d0(a1) != 0) {
        return;
    }
    sub_141a70270(a1);
    if (__builtin_expect(!!(a1->f0x68_32 != 0 && a1->f0x20_64 != 0), 1)) {
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 139) == 0) {
            if ((a1->f0x514_8 & 1) == 0) {
                sub_141a70400(a1, a2);
                return;
            }
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1401781c0)(a1->f0x130_32, 139)   != 0) {
                sub_141a70400(a1, a2);
                return;
            }
        }
    }
    v8 = (struct s_14463ec60_33 *)sub_144eda700(a2->f0x9c_32);
    if (v8 == NULL || (int8_t)v8->f0x14_8 >= 0) {
        if (__builtin_expect(!!((uint8_t)sub_1415b8a60(a1) == 0), 0)) {
            v9 = 6;
            sub_141a71850(a1, v9);
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_1418a6a00(((struct s_1409a15b0_0 *)(a1->f0x5c0_64)), (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xa86_8) != 0), 0)) {
            sub_145b6dc80(a1);
            return;
        }
        if ((uint8_t)sub_140a468c0(a1, a2) == 0) {
            if ((a1->f0xa87_8 & 0x20) != 0) {
                v9 = 12;
                sub_141a71850(a1, v9);
                return;
            }
            v9 = 16;
            sub_141a71850(a1, v9);
            return;
        }
        v9 = 6;
        sub_141a71850(a1, v9);
        return;
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 8;
    v9 = 16;
    sub_141a71850(a1, v9);
    return;
}

void sub_14463ee50(struct class_146660100 *a1, void *a2)
{
    if (a2 != NULL) {
        sub_1446397e0(((struct s_140a516f0_0 *)(a1))); return;
    }
    return;
}

void sub_14463ee60(struct class_146660100 *a1, struct s_14463ee60_1 *a2)
{
    float v1;
    bool v2;
    struct class_146403628 *v3;
    struct class_14633d7c0 *v4;
    uint32_t v5, v6;
    struct s_14463ee60_32 *v7;
    int32_t v8;
    uint64_t v9, v10, v13;
    void *v11, *v14;
    uint8_t v12;
    uint8_t local_28[16];

    v1 = a1->f0xd4_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v1, 0.0f) || v2), 0)) {
        if (v1 > *(float_u *)&g_149e3f174) {
            sub_141a71850(a1, 16); return;
        }
        if (__builtin_expect(!!((uint8_t)sub_1418a6a00(((struct s_1409a15b0_0 *)(a1->f0x5c0_64)), ((uint64_t)a2 & 0xffffffffffffff00) | a1->f0xa86_8) != 0), 0)) {
            sub_145b6dc80(a1); return;
        }
        if ((a1->f0xa87_8 & 0x40) == 0) {
            sub_144639980(((struct s_140a516f0_0 *)(a1)), ((struct s_1407674c0_0 *)(local_28)));
            v3 = ((struct class_146403628 *)(*(ptr_u *)local_28));
            if (v3 != NULL) {
                if ((uint8_t)sub_143450740(v3) != 0) {
                    a1->f0xa87_8 = a1->f0xa87_8 | 0x40;
                }
            }
            v4 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_28[8]));
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
                if (v5 == 1) {
                    v4->vt->vf1(v4);
                    v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
                    if (v6 == 1) {
                        v4->vt->vf2(v4);
                    }
                }
            }
            if ((a1->f0xa87_8 & 0x40) == 0) goto L_b24;
        }
        v7 = (struct s_14463ee60_32 *)sub_144da10f0(a2->f0x9c_32);
        if (v7 != NULL && (v7->f0x195_8 & 0x40) != 0) {
            v8 = v7->f0x188_32;
            if (v8 >= 1) {
                v9 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v7)) + (v9 << 2) + 290) << 16 == 0x16e0000) break;
                    v9 = v9 + 1;
                    if ((uint64_t)v8 == v9) goto L_b24;
                }
                sub_141a71850(a1, 16);
            }
        }
    L_b24:
        v10 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
        if (v10 == 0) {
            return;
        }
        v11 = (void *)(v10 + 8144);
        if ((uint8_t)sub_145204f00(a2, 0, 1, 0, 0, 0) == 0) {
            sub_1431fda30(((struct s_1431fda30_0 *)(v11)));
            sub_140a00d80(((struct s_140030170_0 *)(v11)), 1);
            v12 = a1->f0xa87_8 | 0x80;
        } else {
            sub_1431fda50(((struct s_1431fda30_0 *)(v11)));
            sub_1409c43e0(((struct s_140030170_0 *)(v11)));
            sub_1409c4310(((struct s_140030170_0 *)(v11)));
            v12 = a1->f0xa87_8 & 0x7f;
        }
        a1->f0xa87_8 = v12;
    } else {
        v13 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
        if (v13 != 0) {
            v14 = (void *)(v13 + 8144);
            sub_140a00d80(((struct s_140030170_0 *)(v14)), 1);
            a1->f0xa87_8 = a1->f0xa87_8 | 0x80;
        }
    }
    return;
}

__regs_t sub_14463f030(struct class_146660100 *a1, struct s_14463f030_1 *a2)
{
    uint128_t v1;
    uint64_t v2, v4;
    uint8_t v3;
    void *v5;

    ((void (*)(FD_ANYARGS))sub_144638b90)(a1,   &v1);
    v2 = sub_144e6ea40(a2->f0x9c_32);
    if (v2 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140c5aec0)(v2, 0x1b540a25, 1, 3000,   &v1,   &v2);
    }
    v3 = a1->f0xa87_8;
    if (v3 < 0) {
        a1->f0xa87_8 = v3 & 0x7f;
        v4 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
        if (v4 != 0) {
            v5 = (void *)(v4 + 8144);
            sub_1431fda50(((struct s_1431fda30_0 *)(v5)));
            sub_1409c43e0(((struct s_140030170_0 *)(v5)));
            return __tailcall(sub_1409c4310(((struct s_140030170_0 *)(v5))));
        }
    } else {
        v4 = (v2 & 0xffffffffffffff00) | (uint8_t)v3;
    }
    return __regs(  v4,   v1);
}

void sub_14463f0c0(struct class_146660100 *a1, struct s_14026a8d0_0 *a2)
{
    struct s_14026a8d0_0 *v1;

    v1 = (struct s_14026a8d0_0 *)sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8);
    if (v1 != NULL) {
        if ((uint8_t)sub_141349460(a2, v1, __noarg, __noarg) == 0) {
            sub_14463fe80(a1, a2, v1, __noarg); return;
        }
    }
    return;
}

void sub_14463f120(struct class_146660100 *a1, struct s_14463f120_1 *a2)
{
    uint64_t r13;
    uint64_t rbp;
    struct s_14026a8d0_0 *v1;
    struct s_14463f120_33 *v2;
    uint64_t v3, v4, v5, v20, v22, v33, v36;
    uint32_t v6, v9, v12, v13, v15, v23;
    bool v7;
    uint8_t v8, v19, v21, v31, v35, v39, v41;
    struct s_14463f120_35 *v10;
    int32_t v11;
    struct s_14463f120_36 *v14;
    uint128_t v16, v17, v24, v27, v29, v30, v32, v37, v42, v43, v44, v45, v46;
    struct s_14463f120_37 *v18;
    float v25, v26, v28;
    struct s_14463f120_39 *v34;
    void *v38;
    struct s_14463f120_40 *v40;
    struct s_1450cb0e0_0 *v47;
    struct s_1450cb0e0_0 *v48;
    uint8_t local_785;
    uint8_t local_784[4];
    uint64_t local_780;
    uint128_t local_778;
    uint128_t local_768;
    uint128_t local_758;
    uint128_t local_748;
    uint128_t local_738;
    uint8_t local_728[16];
    uint128_t local_718;
    uint8_t local_708[92];
    uint8_t local_3a8[8];
    uint64_t local_98;
    uint64_t local_90;

    if ((uint8_t)sub_1418a6a00(((struct s_1409a15b0_0 *)(a1->f0x5c0_64)), ((uint64_t)a2 & 0xffffffffffffff00) | a1->f0xa86_8) != 0) {
        sub_145b6dc80(a1); return;
    }
    v1 = (struct s_14026a8d0_0 *)sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8);
    if (v1 == NULL) {
        sub_141a71850(a1, 6); return;
    }
    v2 = (struct s_14463f120_33 *)sub_144dd79f0(a2->f0x9c_32);
    if (v2 == NULL) {
        sub_141a71850(a1, 6); return;
    }
    if ((uint8_t)sub_1408d1220(((struct s_140439fc0_0 *)(((char *)((void *)a1)) + 1328))) == 0) {
        sub_141a71850(a1, 6); return;
    }
    if ((uint8_t)sub_1413395e0(a1, a2) == 0) {
        sub_141a71850(a1, 6); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140643ac0(a2, 0, 1, 0) != 0), 0)) {
        return;
    }
    if ((uint8_t)sub_140675970(a2, 0) == 0) {
        return;
    }
    v3 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    local_785 = 1;
    v4 = ((uint64_t)(sub_14026a8d0(a2, 0, 0, v3)));
    v5 = ((uint64_t)(sub_14026a8d0(v1, 0, 0, v3)));
    v6 = a2->f0x9c_32;
    local_780 = v5;
    v7 = v5 != 0;
    v8 = v4 == v5;
    v9 = (rbp & 0xffffffffffffff00) | v8;
    v10 = ((struct s_140003340_34 *)(*(ptr_u *)(sub_144da10f0(v6) + 1632)));
    v11 = v10->f0x10_32;
    if (v11 < 0) {
        v12 = 0;
        v13 = 0;
    } else {
        v14 = ((struct s_14006a130_0 *)(*(ptr_u *)(((char *)((void *)v10)) + ((int64_t)v11 << 3) + 32)));
        if (__builtin_expect(!!(v14 == NULL), 0)) {
            v12 = 0;
            v13 = 0;
        } else {
            v15 = v14->f0xd0_32 & 0x7ff;
            v13 = v15 == 199;
            v12 = v15 == 238;
        }
    }
    *(uint32_u *)local_784 = v12;
    if (v4 == 0) {
        local_748 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_748, local_708);
        local_758 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_758, &local_718);
        v16 = v_fsub32x4(*(uint128_t *)local_708, local_718);
        v17 = v_fmul32x4(v16, v16);
        local_785 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 2.1025002f;
    }
    v18 = (struct s_14463f120_37 *)v2->f0x11e8_64;
    v19 = v7 & v8;
    v20 = (r13 & 0xffffffffffffff00) | v19;
    if (v18 != NULL) {
        v20 = (uint32_t)v20;
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_708))->ctor_5();
        if ((uint8_t)sub_145156580(v18->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v18->f0x2760_8, *(uint32_u *)&local_708[64], *(uint32_u *)&local_708[88]) == 0) {
            v9 = v20;
        } else {
            if ((uint8_t)v13 == 0) {
                if (__builtin_expect(!!((local_785 & !(v18->f0x2810_f32 > 0.5f)) != 0), 0)) {
                    v9 = v20;
                    goto L_b22;
                }
                v13 = 0;
                v9 = 0;
                v21 = 0;
                goto L_b31;
            }
            if (v19 != 0) {
                if ((uint8_t)sub_1450b0480(v18, 16) == 0) {
                    v22 = sub_1450b0480(v18, 4096);
                    v9 = (v20 & 0xffffffffffffff00) | (local_785 & (uint8_t)v22);
                } else {
                    v9 = (v20 & 0xffffffffffffff00) | local_785;
                }
                v23 = a2->f0x9c_32;
                v24 = sub_1416b47f0(v23);
                v25 = as_f32((uint32_t)v24) - as_f32((uint32_t)sub_140a00000(v23));
                v26 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v25), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v27 = fmodf(v26 + v25, 6.2831855f);
                v28 = as_f32((uint32_t)v27) - v26;
                v29 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v28 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v27, as_u32(v28), 0, 32));
                if (f32_max_x86(as_f32((uint32_t)(v29 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v29)) > 0.2617994f) {
                    v21 = 0;
                    ((void (*)(FD_ANYARGS))sub_1414539a0)(v2, ((char *)((void *)a1)) + 2368,   &v30);
                    v31 = as_f32((uint32_t)v30) > 1.0f;
                    goto L_b34;
                }
                if ((uint8_t)v9 != 0) {
                    v18 = NULL;
                    goto L_b22;
                }
                v21 = 0;
                ((void (*)(FD_ANYARGS))sub_1414539a0)(v2, ((char *)((void *)a1)) + 2368,   &v32);
                v31 = as_f32((uint32_t)v32) > 1.0f;
                goto L_b34;
            }
            v9 = v20;
        }
    }
    if (local_785 == 0) {
        v21 = 0;
        goto L_b31;
    }
L_b22:
    v33 = sub_14463fd00(a2, 3.0f, 1.5f);
    v21 = 1;
    if ((uint8_t)v33 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            v9 = v13;
            sub_1455db994();
            v34 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint128_t *)local_708 = 0;
            v35 = v34->f0x8_8;
            *(uint64_u *)&local_708[16] = local_780;
            *(uint32_u *)&local_708[24] = 80;
            *(uint16_u *)&local_708[28] = 0;
            if (v35 == 0) {
                sub_1455db994();
            }
        } else {
            v36 = local_780;
            *(uint128_t *)local_708 = 0;
            *(uint64_u *)&local_708[16] = v36;
            *(uint32_u *)&local_708[24] = 80;
            *(uint16_u *)&local_708[28] = 0;
            v9 = v13;
        }
        *(uint64_u *)&local_708[32] = 0;
        *(uint32_u *)&local_708[40] = 0xbf800000;
        *(uint64_u *)&local_708[48] = 0;
        sub_140bc13f0(local_3a8, a2, (__clobbered_r8 & 0xffffffffffffff00) | 5, 0, ((uint64_t)(local_708)));
        if (*(uint8_t *)local_3a8 != 0) {
            return;
        }
        v13 = v9;
    }
L_b31:
    if ((uint8_t)v13 == 0) {
        v31 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_1414539a0)(v2, ((char *)((void *)a1)) + 2368,   &v37);
        v31 = as_f32((uint32_t)v37) > 1.0f;
    }
L_b34:
    v38 = ((char *)((void *)a1)) + 2368;
    if ((uint8_t)sub_1403e5eb0(v2, ((struct class_1461bf888 *)(v38))) == 0) {
        v39 = v31 | (uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(v38)));
        if (v39 != 1) {
            return;
        }
        v31 = v39;
    }
    if (*(uint8_t *)local_784 != 0) {
        if ((uint8_t)sub_1403e5eb0(v2, ((struct class_1461bf888 *)(v38))) == 0) {
            return;
        }
    }
    v40 = (struct s_14463f120_40 *)sub_145418c10(v2, ((struct class_1461bf888 *)(v38)));
    if (v40 == NULL) {
        v41 = 0;
    } else {
        v41 = v40->f0x2f0_32 == 4;
    }
    if ((uint8_t)v20 == 0) {
        if ((v41 | ((v21 & (uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(v38)))) ^ 1)) != 0) {
            if (!(a1->f0xd4_f32 > *(float_u *)&g_149e3f180)) {
                sub_14463fe80(a1, a2, v1, __noarg);
                return;
            }
            a1->f0x136_8 = a1->f0x136_8 | 0x20;
            return;
        }
        local_768 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_768, local_708);
        v42 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = rsqrtps(v45);
        local_738 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v_fmul32x4(v42, u128(0x3f0000003f000000, 0x3f0000003f000000)), *(uint128_u *)local_708);
        ((struct class_1466e5460 *)((struct class_1466e5460 *)local_3a8))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_738);
        sub_1405c23b0(((struct s_1405c23b0_0 *)(local_3a8)), 0x3b8f078a);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_708))->ctor_9(((struct s_1411f3b50_1 *)(local_3a8)));
        sub_141711320(a1, v2, ((struct class_14641c458 *)(local_708)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_708))->dtor();
        *(ptr_u *)local_3a8 = (void *)&g_1466e5460;
        v47 = (struct s_1450cb0e0_0 *)local_90;
    } else {
        local_778 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_778, local_728);
        ((struct class_1466e5460 *)((struct class_1466e5460 *)local_3a8))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), local_728);
        sub_1405c23b0(((struct s_1405c23b0_0 *)(local_3a8)), 0x3b8f078a);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_708))->ctor_9(((struct s_1411f3b50_1 *)(local_3a8)));
        sub_141711320(a1, v2, ((struct class_14641c458 *)(local_708)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_708))->dtor();
        *(ptr_u *)local_3a8 = (void *)&g_1466e5460;
        v47 = (struct s_1450cb0e0_0 *)local_90;
    }
    if (v47 != NULL) {
        sub_1450cb0e0(v47, &local_90);
    }
    local_90 = 0;
    v48 = (struct s_1450cb0e0_0 *)local_98;
    if (v48 != NULL) {
        sub_1450cb0e0(v48, &local_98);
    }
    return;
}

void sub_14463f840(struct class_146660100 *a1, uint32_t a2)
{
    struct s_14529f360_0 *v1;
    uint64_t v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    uint128_t local_6e8;
    uint8_t local_6d8[16];
    uint64_t local_6c8;
    uint64_t local_3b8;
    uint64_t local_3b0;
    uint8_t local_380[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8);
    if (v2 == 0) {
        return;
    }
    local_6e8 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_6e8, local_6d8);
    ((struct class_1466e5460 *)((struct class_1466e5460 *)&local_6c8))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), local_6d8);
    sub_1405c23b0(((struct s_1405c23b0_0 *)(&local_6c8)), 0x3b8f078a);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_9(((struct s_1411f3b50_1 *)(&local_6c8)));
    sub_141711320(a1, v1, ((struct class_14641c458 *)(local_380)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
    local_6c8 = (uint64_t)&g_1466e5460;
    v3 = (struct s_1450cb0e0_0 *)local_3b0;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, &local_3b0);
    }
    local_3b0 = 0;
    v4 = (struct s_1450cb0e0_0 *)local_3b8;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, &local_3b8);
    }
    return;
}

void sub_14463f940(struct class_146660100 *a1, struct s_14463f940_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_14463f940_33 *v1;
    uint64_t v2;
    struct s_14463f940_34 *v3;
    void *v4;
    struct s_14463f940_37 *v5;
    struct s_14463f940_38 *v6;
    uint32_t v7;
    uint128_t v8, v11, v13;
    float v9, v10, v12;
    struct s_14463f940_40 *v14;
    uint8_t local_f9[1];
    uint8_t local_f8[92];
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = (struct s_14463f940_33 *)sub_14026a8d0(a2, 0, 0, (a4 & 0xffffffffffffff00) | 1);
    if (v1 == NULL) {
        sub_141a71850(a1, 6); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144ff6c80(v1->f0x30_8, v1->f0x9c_32) != 0), 0)) {
        sub_141a71850(a1, 6); return;
    }
    v2 = sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8);
    if (v2 == 0) {
        sub_141a71850(a1, 6); return;
    }
    v3 = (struct s_14463f940_34 *)sub_144dd79f0(a2->f0x9c_32);
    if (v3 == NULL) {
        sub_141a71850(a1, 6); return;
    }
    if ((uint8_t)sub_140643ac0(a2, 0, 1, 0) != 0) {
        return;
    }
    if ((uint8_t)sub_140aa9ab0(a2) != 0) {
        return;
    }
    v4 = ((char *)((void *)a1)) + 2368;
    if ((uint8_t)sub_1403e5eb0(v3, ((struct class_1461bf888 *)(v4))) != 0) {
        sub_141a71850(a1, 6); return;
    }
    if ((uint8_t)sub_1407fb410(v3, ((struct class_1461bf888 *)(v4))) != 0) {
        sub_141a71850(a1, 6); return;
    }
    v5 = ((struct s_14050c850_32 *)(*(ptr_u *)(*(uint64_u *)(sub_144da10f0(a2->f0x9c_32) + 1632) + 32)));
    if (v5 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 47))(v5)   != 0) {
            if ((v5->f0xd0_32 & 0x7ff) == 199) {
                local_68 = *(uint128_t *)(v2 + 112);
                sub_144dc3790(&local_68, local_58);
                VCALL(v5, 144)(v5, a2, local_58, 0);
            }
        }
    }
    v6 = (struct s_14463f940_38 *)v3->f0x11e8_64;
    if (v6 == NULL) {
        return;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_f8))->ctor_5();
    if ((uint8_t)sub_145156580(v6->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v6->f0x2760_8, *(uint32_u *)&local_f8[64], *(uint32_u *)&local_f8[88]) == 0) {
        return;
    }
    if ((uint8_t)sub_1450b0480(v6, 16) == 0) {
        if ((uint8_t)sub_1450b0480(v6, 4096) == 0) {
            return;
        }
    }
    v7 = a2->f0x9c_32;
    v8 = sub_1416b47f0(v7);
    v9 = as_f32((uint32_t)v8) - as_f32((uint32_t)sub_140a00000(v7));
    v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v11 = fmodf(v10 + v9, 6.2831855f);
    v12 = as_f32((uint32_t)v11) - v10;
    v13 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32));
    if (!(0.17453292f > f32_max_x86(as_f32((uint32_t)(v13 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v13)))) {
        return;
    }
    if ((uint8_t)sub_14463fd00(a2, 1.4f, 1.1f) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)local_f8 = 0;
        *(uint64_u *)&local_f8[16] = 0;
        *(uint32_u *)&local_f8[24] = 80;
        *(uint16_u *)&local_f8[28] = 0;
        if (v14->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint64_u *)&local_f8[16] = 0;
        *(uint128_t *)local_f8 = 0;
        *(uint32_u *)&local_f8[24] = 80;
        *(uint16_u *)&local_f8[28] = 0;
    }
    *(uint64_u *)&local_f8[32] = 0;
    *(uint32_u *)&local_f8[40] = 0xbf800000;
    *(uint64_u *)&local_f8[48] = 0;
    sub_140bc13f0(local_f9, a2, (__clobbered_r8 & 0xffffffffffffff00) | 7, 0, ((uint64_t)(local_f8)));
    return;
}

void sub_14463fc90(struct class_146660100 *a1, struct s_14463fc90_1 *a2)
{
    struct s_14529f360_0 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1451565c0(a1->f0x980_32, a1->f0x998_32) != 0) {
        v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
        if (v1 != NULL) {
            sub_1419f18e0(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 2368)));
            if (a1->f0x980_32 != -1) {
                a1->f0x980_32 = 0xffffffff;
            }
        }
    }
    sub_144ecf9b0(); return;
}

int8_t sub_14463fd00(struct s_141a2d5d0_0 *a1, uint128_t a2, float a3)
{
    v256_t v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_918[172];
    uint8_t local_860[898];
    uint8_t local_4d8[1168];

    ((struct class_1465ce930 *)((struct class_1465ce930 *)local_860))->ctor();
    *(uint16_u *)&local_860[896] = 0;
    ((struct class_14666da28 *)((struct class_14666da28 *)local_4d8))->ctor();
    v1 = *(v256_t *)&g_1461618e0;
    *(uint64_u *)local_918 = 0xffffffff;
    *(v256_u *)&local_918[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_918[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_918[68] = v256(0, 0, 0, 0);
    *(v256_u *)&local_918[100] = v1;
    *(uint64_u *)&local_918[132] = 0xbf80000000000000;
    *(uint64_u *)&local_918[140] = 0;
    *(uint64_u *)&local_918[148] = 0xbf800000ff7fffff;
    *(uint32_u *)&local_918[156] = 0xbf800000;
    *(uint64_u *)&local_918[160] = 0;
    *(uint8_t *)&local_918[168] = 0;
    *(uint16_u *)&local_918[169] = 6272;
    *(uint8_t *)&local_918[171] = 0;
    sub_141a2e150(a1, ((struct s_141a2d5d0_2 *)(local_918)), 0, 0, 0, 0);
    *(uint32_u *)&local_918[108] = a2;
    *(float_u *)&local_918[88] = a3;
    v2 = sub_141a2d5d0(a1, ((struct s_1403ddab0_33 *)(local_860)), ((struct s_141a2d5d0_2 *)(local_918)), ((struct s_141a2db80_1 *)(local_4d8)), 0x404010, 0, 0xffffffff);
    if ((uint8_t)v2 != 0) {
        v3 = 1;
        if (*(uint32_u *)&local_860[64] - 1 < 2) {
            return v3;
        }
        if (a3 >= f32_min_x86(*(float_u *)&local_860[228], *(float_u *)&local_860[260])) {
            return v3;
        }
    }
    return 0;
}

void sub_14463fe80(struct class_146660100 *a1, struct s_14463fe80_1 *a2, struct s_14026a8d0_0 *a3, uint64_t a4)
{
    struct s_1446401e0_1 *v1;
    struct s_14529f360_0 *v2;
    void *v3, *v16, *v19;
    uint32_t v4, v8, v9;
    uint64_t v5, v11, v17, v18;
    struct s_14463fe80_32 *v6;
    struct s_145302dc0_1 *v7;
    uint128_t v10;
    v256_t v12, v13, v14;
    uint16_t v15;
    struct s_1450cb0e0_0 *v20;
    struct s_1450cb0e0_0 *v21;
    struct s_1450cb0e0_0 *v22;
    uint128_t local_968;
    uint128_t local_958;
    uint8_t local_948[20];
    uint8_t local_928[224];
    uint8_t local_848[516];
    uint8_t local_638[232];
    uint64_t local_498;
    uint8_t local_490[20];
    uint8_t local_3b8[864];

    v1 = (struct s_1446401e0_1 *)sub_14026a8d0(a3, 0, 0, (a4 & 0xffffffffffffff00) | 1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 320;
    sub_1446401e0(&local_968, v1, a2, a3);
    sub_1413c5a70(a1, ((struct s_14091a020_0 *)(local_3b8)), a2, ((struct s_1400028d0_0 *)(v3)));
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_848))->ctor(((struct s_140007b80_0 *)(local_3b8)), &local_968);
    *(uint32_u *)&local_638[228] = 0;
    v4 = a1->f0x1a0_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v8 = v6->f0x30_32;
            v9 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            v7 = (struct s_145302dc0_1 *)((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0);
        }
    } else {
        v7 = NULL;
    }
    sub_145302dc0(local_490, v7);
    sub_1405c23b0(((struct s_1405c23b0_0 *)(local_848)), 0x3b8f078a);
    v10 = local_968;
    *(ptr_u *)local_948 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_928)));
    *(ptr_u *)local_948 = (void *)&g_1466e16d8;
    *(uint8_t *)&local_928[176] = 0;
    *(uint32_u *)&local_928[180] = 0x3f800000;
    *(uint8_t *)&local_928[192] = 0;
    *(uint64_u *)&local_928[208] = 0x3f3333333ecccccd;
    *(uint64_u *)&local_928[216] = 0x4234000041a00000;
    *(uint32_u *)&local_948[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_928)));
    v11 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_928[112] = 0;
    *(uint64_u *)&local_928[136] = v11;
    *(uint64_u *)&local_928[120] = 0;
    *(uint32_u *)&local_928[160] = 0xbf800000;
    *(uint32_u *)&local_928[152] = 0;
    *(uint8_t *)&local_928[176] = 0;
    *(uint8_t *)&local_928[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_948)), 1);
    local_958 = v10;
    sub_14125bef0(((struct class_1466e16d8 *)(local_948)), &local_958);
    sub_14125bcc0(((struct class_1466e16d8 *)(local_948)), 0.0);
    *(uint32_u *)&local_848[512] = *(uint32_u *)&local_948[16];
    sub_140792d60(((struct class_1464029b0 *)(local_638)), ((struct s_140792d60_1 *)(local_928)));
    v12 = *(v256_u *)&local_928[132];
    v13 = *(v256_u *)&local_928[176];
    v14 = *(v256_u *)&local_928[192];
    *(v256_u *)&local_638[112] = *(v256_u *)&local_928[112];
    *(v256_u *)&local_638[132] = v12;
    *(v256_u *)&local_638[176] = v13;
    *(v256_u *)&local_638[192] = v14;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->ctor(((struct s_1403f7a80_1 *)(local_848)));
    sub_141711320(a1, v2, ((struct class_14641c458 *)(local_3b8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->dtor();
    *(ptr_u *)local_848 = (void *)&g_1466e1680;
    v15 = *(uint16_u *)&local_490[18];
    if (v15 != 0) {
        v16 = *(ptr_u *)&local_490[8];
        v17 = (uint32_t)v15 << 3;
        v18 = 0;
        do {
            v19 = ((char *)(v16)) + v18;
            v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)v19));
            if (__builtin_expect(!!(v20 != NULL), 0)) {
                sub_1450cb0e0(v20, v19);
            }
            v18 = v18 + 8;
            *(uint64_u *)v19 = 0;
        } while (v17 != v18);
        if (v16 != NULL) {
            sub_144d9c130(((uint64_t)(v16)));
        }
    }
    v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_490));
    if (v21 != NULL) {
        sub_1450cb0e0(v21, local_490);
    }
    *(uint64_u *)local_490 = 0;
    v22 = (struct s_1450cb0e0_0 *)local_498;
    if (v22 != NULL) {
        sub_1450cb0e0(v22, &local_498);
    }
    return;
}

void sub_1446401e0(void *a1, struct s_1446401e0_1 *a2, void *a3, void *a4)
{
    struct s_1446401e0_32 *v1;
    uint128_t v2, v3, v5, v7, v8, v14, v15, v16, v17, v18, v19, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31;
    void *v4, *v6, *v9, *v13;
    uint64_t v10, v11, v12, v20;
    float v21;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint8_t local_168[64];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_100[8];
    uint128_t local_f8;

    v1 = (struct s_1446401e0_32 *)a2->f0x20_64;
    if (v1 != NULL && v1->f0xf8_64 != 0) {
        v2 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        v3 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v4 = ((char *)((void *)v1)) + 48;
        v5 = *(uint128_t *)v4;
        v6 = ((char *)((void *)v1)) + 64;
        v7 = *(uint128_t *)v6;
        local_180 = (uint64_t)a2;
        local_178 = (uint64_t)a3;
        local_170 = (uint64_t)a4;
        *(uint128_t *)&local_168[48] = v2;
        *(uint128_t *)&local_168[32] = *(uint128_t *)(((char *)((void *)a2)) + 80);
        *(uint128_t *)&local_168[16] = *(uint128_t *)(((char *)((void *)a2)) + 96);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = (void *)sub_144d9c140(4, 64);
        *(uint32_u *)v9 = 0;
        v10 = 16;
        v11 = 1;
        v12 = 4;
        do {
            if (v11 == (uint32_t)v10) {
                v10 = ((uint32_t)v10 < 2 ? 1 : (uint32_t)v10 >> 1) + (uint32_t)v10;
                v13 = (void *)sub_144d9c140(4, v10 << 2);
                memcpy(v13, v9, v12);
                sub_144d9c130(((uint64_t)(v9)));
                v9 = v13;
            }
            *(uint32_u *)(((char *)(v9)) + v12) = v11;
            v11 = v11 + 1;
            v12 = v12 + 4;
        } while (v12 != 64);
        sub_144e523e0(local_100, 1);
        QueryPerformanceCounter(local_168);
        sub_144ea3f00(local_100, ((void *)(*(uint64_u *)local_168)));
        sub_141285f60(v9, ((char *)(v9)) + 64, ((uint64_t)(local_100)));
        v14 = v1->f0x34_32;
        v15 = v1->f0x44_32;
        v16 = v_shuffle32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)v4, 4, 1, 6, 3);
        v17 = v_shuffle32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)v6, 4, 1, 6, 3);
        v18 = *(uint128_t *)(local_178 + 112);
        v19 = *(uint128_t *)(local_170 + 112);
        v20 = 0;
        do {
            v21 = 0.3926991f * (float)*(int32_u *)(((char *)(v9)) + v20);
            v22 = sinf(v21);
            v23 = v_fmul32x4(v_fmul32x4(v_fsub32x4(v7, v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(v22, as_u128(cosf(v21)), 0, 4, 2, 3));
            v24 = v_fmin_x86_32x4(v17, v_fmax_x86_32x4(v16, v_shuffle32x4(v23, v23, 0, 1, -1, 4)));
            v25 = (uint32_t)v24;
            v26 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), *(uint128_u *)&local_168[16], v_fmuladd32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), *(uint128_u *)&local_168[32], v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)&local_168[48], v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v3))));
            *(uint128_t *)a1 = v26;
            local_118 = v18;
            sub_144dc3790(&local_118, local_168);
            v27 = *(uint128_t *)local_168;
            local_128 = v19;
            v28 = v_fsub32x4(v27, v26);
            v29 = v_fmul32x4(v28, v28);
            sub_144dc3790(&local_128, local_168);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) >= 1.5129f)) goto continue_b9;
            v30 = v_fsub32x4(*(uint128_t *)local_168, v26);
            v31 = v_fmul32x4(v30, v30);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) >= 1.5129f) {
                sub_144d9c130(((uint64_t)(v9)));
                return;
            }
        continue_b9:
            v20 = v20 + 4;
        } while (v20 != 64);
        sub_144d9c130(((uint64_t)(v9)));
        a2 = (struct s_1446401e0_1 *)local_180;
    }
    local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_f8, a1);
    return;
}

uint64_t sub_144640560(void *a1)
{
    struct s_144640560_32 *v1;
    uint32_t v2;
    struct s_145b021c0_0 *v3;
    struct s_144640560_33 *v4;
    uint64_t v5;
    void *v6;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    v2 = v1->f0x9c_32;
    v3 = (struct s_145b021c0_0 *)sub_144eda700(v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_140c38c60(v2) == 0), 1)) {
            v4 = (struct s_144640560_33 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, 0x2002a, 0, 1, 5);
            if (v4 == NULL) {
                return (uint64_t)v4;
            }
            v5 = v4->f0x70_64;
            v6 = (void *)(((uint64_t)v4 + 31) & 0xfffffffffffffff0);
            if (v5 != 0) {
                ((fn_t)v5)(v6);
            }
            if (v6 != NULL) {
                *(ptr_u *)(((char *)(v6)) + 8) = v1;
            }
            v4->f0x60_64 = (uint64_t)sub_144640620;
            v4->f0x68_64 = (uint64_t)sub_1408d04c0;
            v4->f0x70_64 = (uint64_t)sub_140004380;
            return (uint64_t)sub_144640620;
        }
        v3 = NULL;
    }
    return sub_145b021c0(v3, 0);
}

struct s_145b021c0_0 *sub_144640620(struct s_144640620_0 *a1)
{
    struct s_145b021c0_0 *v1;

    v1 = (struct s_145b021c0_0 *)sub_144eda700(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return ((struct s_1436037a0_35 *)(sub_145b021c0(v1, 0)));
    }
    return v1;
}

int8_t sub_144640650(struct class_146660100 *a1, struct s_144640650_1 *a2, struct s_14012ae30_1 *a3)
{
    bool v1;

    v1 = a2->f0x0_64 != 0;
    if (__builtin_expect(!!(v1), 0)) {
        sub_140a516f0(((struct s_140a516f0_0 *)(a1)), a2, a3, 1, 0);
        sub_145b6dc80(a1);
    }
    return v1;
}

uint64_t sub_144640690(struct s_144640690_0 *a1)
{
    return ((uint64_t)(sub_141c3ac40(((struct s_140a516f0_0 *)(a1->f0x0_64)), *(uint32_u *)a1->f0x8_64)));
}

uint64_t sub_1446406b0(struct s_1446406b0_0 *a1)
{
    return ((uint64_t)(sub_141c3ac40(((struct s_140a516f0_0 *)(a1->f0x0_64)), *(uint32_u *)(a1->f0x8_64 + 4))));
}

int32_t sub_1446406d0(uint32_t a1, uint8_t a2)
{
    if ((a2 & 4) != 0) {
        return sub_144640700(a1);
    }
    return 0;
}

int32_t sub_1446406e0(uint32_t a1, uint8_t a2)
{
    if ((a2 & 1) != 0) {
        return sub_144640700(a1);
    }
    return 0;
}

int32_t sub_1446406f0(uint32_t a1, uint8_t a2)
{
    if ((a2 & 2) != 0) {
        return sub_144640700(a1);
    }
    return 0;
}

int8_t sub_144640700(uint32_t a1)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = sub_144db7770(a1);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_144640720(uint32_t a1, void *a2, struct s_144640720_2 *a3)
{
    uint32_t v1, v2, v3, v7;
    uint64_t v4, v5;
    struct s_144640720_32 *v6;

    if (a1 == 0) {
        return 0;
    }
    v1 = a3->f0x0_32;
    v2 = a3->f0x4_32;
    v3 = a3->f0x8_32;
    v4 = (uint64_t)a1 << 3;
    v5 = 0;
    for (;;) {
        v6 = ((struct s_144640720_32 *)(*(ptr_u *)(((char *)(a2)) + v5)));
        v7 = v6->f0x1e0_32;
        if ((v1 == v7 || v2 == v7 || v3 == v7) && v6->f0x28_32 == 1) break;
        v5 = v5 + 8;
        if (v4 == v5) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_144640770(struct s_1405bd380_0 *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5;
    float v6;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a2;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0), 0)) {
        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_68, &local_58);
        v2 = v_fsub32x4(v1, local_58);
        v3 = v_shuffle32x4(v2, v2, 0, 1, -1, 4);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        if (!(v6 > 5625.0f)) {
            if (v6 > a3 * a3) {
                return sub_1405bd380(a1);
            }
        }
    }
    return 0;
}

int8_t sub_144640830(struct s_144640830_0 *a1, uint8_t a2)
{
    struct s_144640830_32 *v1;
    uint8_t v2, v4;
    uint64_t v3, v8, v9, v10;
    uint32_t v5;
    struct s_144640830_34 *v6;
    struct s_144640830_35 *v7;

    v1 = (struct s_144640830_32 *)sub_1450f21c0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint8_t)sub_144ead4e0(v1->f0x8_64, ((void *)(v1->f0x28_64)));
    }
    v3 = sub_145204f00(a1, 0, 0, 0, 0, 0);
    v4 = 1;
    if (__builtin_expect(!!(v2 != 0 || (uint8_t)v3 != 0), 0)) {
        return v4;
    }
    v5 = a1->f0x9c_32;
    v6 = (struct s_144640830_34 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v5) + 1616))), 139);
    if (v6 == NULL) {
        if (a2 == 0) {
            return 0;
        }
    } else {
        v7 = (struct s_144640830_35 *)v6->f0x128_64;
        if (v7 == NULL) {
            v4 = 0;
        } else {
            v4 = (v7->f0xb6_8 & 0x20) >> 5;
        }
        if (((a2 ^ 1) | v4) != 0) {
            return v4;
        }
    }
    v8 = sub_144f3aef0(v5);
    if (v8 == 0) {
        v4 = 0;
    } else {
        v9 = sub_1450e52e0(((void *)(v8 + 16)), 111);
        if ((uint32_t)v9 == 0) {
            v4 = 0;
        } else {
            v10 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v9, 111);
            if ((uint32_t)v10 < 2000) {
                v4 = 1;
            } else {
                v4 = 0;
            }
        }
    }
    return v4;
}

uint64_t sub_144640920(struct class_146660100 *a1)
{
    struct s_144640920_32 *v1;
    struct s_144640920_34 *v2;
    struct s_144640920_35 *v3;
    uint32_t v4;
    struct s_144640920_36 *v5;
    struct s_144640920_37 *v6;
    uint8_t local_28[16];

    v1 = (struct s_144640920_32 *)a1->f0x5c0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    if ((v1->f0x7d_8 & 1) != 0) {
        return (uint64_t)v1;
    }
    if (a1->f0x640_32 == 0 || a1->f0x644_32 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144640920_32 *)sub_1401a2310(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_144640920_34 *)sub_1437cefb0(v1, a1->f0x640_64);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    *(uint32_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = 0;
    sub_1453b7790(((struct s_14075cca0_32 *)(local_28)));
    if ((uint8_t)sub_140d56bf0(v2->f0x70_32) != 0) {
        sub_1453b7c70(v2, 4);
    }
    sub_141cc6570(a1);
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
    v4 = (uint32_t)(((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    a1->f0x518_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    sub_1453b78a0(v2, ((struct s_1400016d0_33 *)(a1->f0x10_64)), 4);
    v2->f0x73_8 = v2->f0x73_8 | 4;
    v5 = (struct s_144640920_36 *)a1->f0x5c8_64;
    if (v5 != NULL) {
        v6 = (struct s_144640920_37 *)v5->f0x40_64;
        if (v6 != NULL && (v6->f0x31_8 & 2) != 0) goto L_b11;
    }
    v6 = (struct s_144640920_37 *)sub_145b6e3e0(v1, a1->f0x640_64);
    if (v6 != NULL) {
        if ((*(uint8_t *)(((char *)((void *)v6)) + 46) & 4) == 0) goto L_b12;
    L_b11:
        v2->f0x59_8 = v2->f0x59_8 | 2;
        v2->f0x51_8 = v2->f0x51_8 | 1;
    }
L_b12:
    if (*(uint32_u *)local_28 == 0) {
        v1 = (struct s_144640920_32 *)v6;
    } else {
        do {
            v1 = (struct s_144640920_32 *)sub_1453b77c0(((struct s_14075cca0_32 *)(local_28)));
        } while (*(uint32_u *)local_28 != 0);
    }
    return (uint64_t)v1;
}

void sub_144640a80(struct class_146660100 *a1, struct s_144640a80_1 *a2)
{
    struct s_144640a80_32 *v1;
    uint64_t local_38;
    uint8_t local_30[32];

    if (a2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
        v1 = (struct s_144640a80_32 *)a1->f0x18_64;
        if (v1 == NULL || (v1->f0xd0_32 & 0x7ff) == 45) {
            a1->f0x136_8 = a1->f0x136_8 | 1;
            local_38 = (uint64_t)a2;
            *(ptr_u *)local_30 = &local_38;
            *(ptr_u *)&local_30[8] = (void *)sub_144652290;
            *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
        }
    }
    return;
}

void sub_144640b10(struct s_144640b10_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1450aa1a0(v1, 0) == 0) {
        if ((uint8_t)sub_1401eaa10(v1) == 0) {
            return;
        }
    }
    if ((uint8_t)sub_140431bc0(v1) == 0) {
        sub_14187e560(v1); return;
    }
    sub_14176a4d0(a1); return;
}

struct class_1466605f0 *class_1466605f0::ctor(struct s_144672600_2 *a2, struct s_1400028d0_0 *a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2, *v3, *v4;
    uint8_t local_89;

    v1 = a5;
    local_89 = a4;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v2 = ((char *)((void *)this)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v2))->ctor();
    this->vt = ((struct class_1466605f0_vtbl *)((void *)&g_1466605f0));
    *(ptr_u *)v2 = (void *)&g_146660a10;
    this->f0x120_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    this->f0x118_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 296) = 0;
    this->f0x138_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 328) = 0;
    this->f0x158_64 = 0;
    this->f0x160_64 = 0x20ffffffff;
    this->f0x168_32 = 0;
    this->f0x16c_8 = 0;
    this->f0x170_64 = 0;
    this->f0x178_32 = 0;
    this->f0x188_64 = 0;
    this->f0x198_64 = 0;
    this->f0x1a0_32 = 0;
    this->f0x1a8_64 = 0;
    this->f0x190_64 = (uint64_t)&g_1466dff70;
    this->f0x1b0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 456) = v256(0, 0, 0, 0);
    this->f0x1e8_32 = 0;
    this->f0x1c0_64 = (uint64_t)&g_1466e4b68;
    *(v256_u *)(((char *)((void *)this)) + 512) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 496) = v256(0, 0, 0, 0);
    this->f0x220_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 560) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 548) = 0;
    this->f0x240_32 = 0xffffff;
    this->f0x2cc_8 = 0;
    this->f0x258_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 584) = 0;
    this->f0x270_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 608) = 0;
    this->f0x288_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 632) = 0;
    this->f0x2a0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 656) = 0;
    this->f0x2c0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 688) = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 448)));
    v3 = ((char *)((void *)this)) + 816;
    this->f0x308_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 744) = v256(0, 0, 0, 0);
    this->f0x2e0_64 = (uint64_t)&g_1465c1168;
    this->f0x310_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 800) = 0;
    *(uint64_u *)v3 = 0;
    *(uint64_u *)(((char *)(v3)) + 8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 832) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 848) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 856) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 864) = 0;
    this->f0x370_32 = 0x1ffff;
    this->f0x374_64 = 0;
    this->f0x37c_16 = 255;
    this->f0x37e_8 = 0;
    sub_140a0ad50(((struct s_140a0ad50_0 *)(v3)));
    v4 = ((char *)((void *)this)) + 912;
    *(uint128_t *)(((char *)((void *)this)) + 896) = 0;
    *(uint64_u *)v4 = 0;
    *(uint64_u *)(((char *)(v4)) + 8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 928) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 944) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 952) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 960) = 0;
    this->f0x3d0_32 = 0x1ffff;
    this->f0x3d4_64 = 0;
    this->f0x3dc_16 = 255;
    this->f0x3de_8 = 0;
    sub_140a0ad50(((struct s_140a0ad50_0 *)(v4)));
    this->f0x3f0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 992) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1016) = 0;
    this->f0x408_32 = 0;
    this->f0x430_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1040) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 1088) = 0;
    this->f0x450_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1112) = 0;
    this->f0x468_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1136) = 0;
    this->f0x480_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1160) = 0;
    this->f0x498_16 = 0;
    this->f0x4b0_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1184) = 0;
    this->f0x4c8_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1208) = 0;
    this->f0x4e0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1232) = 0;
    this->f0x4e8_16 = 0xffff;
    this->f0x4ea_8 = 0;
    this->f0x528_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1264) = 0;
    this->f0x500_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1301) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1288) = 0;
    sub_145b75640(((struct s_145b75640_0 *)(((char *)((void *)this)) + 1328)));
    *(uint64_u *)(((char *)((void *)this)) + 1504) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 1512) = 0;
    this->f0x5f8_32 = 0x1ffff;
    this->f0x600_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 1584) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1616) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1656) = v256(0, 0, 0, 0);
    this->f0x698_32 = 0;
    this->f0x670_64 = (uint64_t)&g_1466e4b68;
    *(v256_u *)(((char *)((void *)this)) + 1696) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1712) = v256(0, 0, 0, 0);
    this->f0x6d0_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 1748) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1760) = 0;
    this->f0x6f0_32 = 0xffffff;
    this->f0x77c_8 = 0;
    this->f0x708_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1784) = 0;
    this->f0x720_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1808) = 0;
    this->f0x738_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1832) = 0;
    this->f0x750_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1856) = 0;
    this->f0x770_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1888) = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 1648)));
    this->f0x7b0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1936) = v256(0, 0, 0, 0);
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 1976)));
    *(uint64_u *)(((char *)((void *)this)) + 2016) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2024) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 2032) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2048) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2056) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 2064) = 0;
    this->f0x820_32 = 0x1ffff;
    this->f0x824_64 = 0;
    this->f0x82c_16 = 255;
    this->f0x82e_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2096) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2104) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 2112) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2128) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2136) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 2144) = 0;
    this->f0x870_32 = 0x1ffff;
    this->f0x874_64 = 0;
    this->f0x87c_16 = 255;
    this->f0x87e_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2176) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2184) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 2192) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2208) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2216) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 2224) = 0;
    this->f0x8c0_32 = 0x1ffff;
    this->f0x8c4_64 = 0;
    this->f0x8cc_16 = 255;
    this->f0x8ce_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2304) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2312) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2320) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 2328) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2336) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2344) = 0x3f800000;
    this->f0x940_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2352) = 0;
    this->f0x948_32 = 0x1ffff;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 2520)));
    this->f0xa4c_64 = 0;
    this->f0x9e8_64 = 0;
    this->f0x9f0_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2584) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2552) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2600) = v256(0, 0, 0, 0);
    this->f0xa54_32 = 0xffffffff;
    this->f0xa6c_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2648) = 0;
    this->f0xa70_32 = 0xffffffff;
    this->f0xa74_64 = 0;
    this->f0xa79_64 = 0;
    this->f0xa84_64 = 0;
    this->f0xa8c_8 = 0;
    this->f0xa8d_8 = this->f0xa8d_8 & 0xfe;
    this->f0xa90_16 = 0;
    this->f0xa92_8 = this->f0xa92_8 & 0xf0;
    sub_145a26f50(this);
    sub_145b343d0(this, a2, a3, a4, v1);
    sub_1446411d0(((struct s_1446411d0_0 *)(this)), ((struct s_1446411d0_1 *)(((char *)((void *)a2)) + 16)));
    return this;
}

void sub_1446411d0(struct s_1446411d0_0 *a1, struct s_1446411d0_1 *a2)
{
    v256_t v1, v4, v8;
    uint32_t v2, v5, v9, v10, v14, v15, v16, v21, v22, v26, v27;
    void *v3, *v7;
    uint64_t v6, v11, v13, v17, v18, v20;
    struct s_1446411d0_32 *v12;
    struct s_1446411d0_33 *v19;
    struct s_1452290f0_2 *v23, *v25, *v28, *v29;
    struct s_1446411d0_34 *v24;
    struct class_1463cbb20 *v30;

    if ((a1->f0xa9e_8 & 0x20) == 0) {
        v1 = *(v256_u *)a2;
        *(v256_u *)(((char *)((void *)a1)) + 2032) = *(v256_u *)(((char *)((void *)a2)) + 16);
        *(v256_u *)(((char *)((void *)a1)) + 2016) = v1;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 2064)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 48)));
        v2 = a2->f0x4b_32;
        a1->f0x828_32 = a2->f0x48_32;
        a1->f0x82b_32 = v2;
    }
    v3 = ((char *)((void *)a1)) + 816;
    if ((uint8_t)sub_1453ed290(((struct s_140a0ad50_0 *)(a2)), ((struct s_1453ed290_1 *)(v3))) == 0) {
        v4 = *(v256_u *)a2;
        *(v256_u *)(((char *)((void *)a1)) + 832) = *(v256_u *)(((char *)((void *)a2)) + 16);
        *(v256_u *)v3 = v4;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 864)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 48)));
        v5 = a2->f0x4b_32;
        a1->f0x378_32 = a2->f0x48_32;
        a1->f0x37b_32 = v5;
    }
    v6 = sub_141921c50(((struct s_140a0ad50_0 *)(a2)));
    v7 = ((char *)((void *)a1)) + 912;
    a1->f0xa9e_8 = (a1->f0xa9e_8 & 0xdf) | ((uint8_t)v6 << 5);
    if ((uint8_t)sub_141921c50(((struct s_140a0ad50_0 *)(v7))) == 0) {
        if ((uint8_t)sub_1453ed290(((struct s_140a0ad50_0 *)(a2)), ((struct s_1453ed290_1 *)(v7))) == 0) {
            v8 = *(v256_u *)a2;
            *(v256_u *)(((char *)((void *)a1)) + 928) = *(v256_u *)(((char *)((void *)a2)) + 16);
            *(v256_u *)v7 = v8;
            sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 960)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 48)));
            v9 = a2->f0x4b_32;
            a1->f0x3d8_32 = a2->f0x48_32;
            a1->f0x3db_32 = v9;
        }
    }
    if ((a1->f0xa9e_8 & 0x20) == 0) {
        return;
    }
    v10 = a1->f0x3d0_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (__builtin_expect(!!(v11 != 0x1ffff), 0)) {
        v12 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) {
            v13 = 0;
        } else {
            v14 = v12->f0x30_32;
            v15 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            v13 = (((v10 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64 : 0;
        }
    } else {
        v13 = 0;
    }
    v16 = a2->f0x40_32;
    v17 = (uint64_t)v16 & 0x1ffff;
    if (v17 != 0x1ffff) {
        v18 = ((uint64_t)((v16 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
        v19 = ((struct s_140002320_36 *)(*(ptr_u *)v18));
        if (v19 == NULL) {
            v20 = 0;
        } else {
            v21 = v19->f0x30_32;
            v22 = *(uint32_u *)(v19->f0x28_64 + (v17 << 2));
            v20 = (((v16 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v19->f0x8_32 * (uint32_t)v17 + v19->f0x0_64 : 0;
        }
        if (v13 != v20) {
            if ((uint32_t)v17 == 0x1ffff) {
                v23 = NULL;
                sub_1413f8920(((struct s_1402da0c0_46 *)(v7)), v23, 0xffffffff);
            } else {
                v24 = ((struct s_140001440_34 *)(*(ptr_u *)v18));
                if (v24 == NULL) {
                    v25 = NULL;
                    sub_1413f8920(((struct s_1402da0c0_46 *)(v7)), v25, 0xffffffff);
                } else {
                    v26 = v24->f0x30_32;
                    v27 = *(uint32_u *)(v24->f0x28_64 + (v17 << 2));
                    v28 = (struct s_1452290f0_2 *)((((v16 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v26) ^ v26)) == 0 ? v24->f0x8_32 * (uint32_t)v17 + v24->f0x0_64 : 0);
                    sub_1413f8920(((struct s_1402da0c0_46 *)(v7)), v28, 0xffffffff);
                }
            }
        }
    } else if (v13 != 0) {
        v29 = NULL;
        sub_1413f8920(((struct s_1402da0c0_46 *)(v7)), v29, 0xffffffff);
    }
    v30 = (struct class_1463cbb20 *)a1->f0x7d0_64;
    if (((uint8_t (*)(FD_ANYARGS))v30->vt->vf3)(v30)   != 0) {
        sub_1403813a0(((struct s_14008e810_0 *)(a1->f0x7d0_64)), ((struct s_1403823f0_1 *)(v3))); return;
    }
    return;
}

void sub_1446414a0(struct class_146660100 *a1, uint32_t a2)
{
    uint128_t v1;

    ((void * (*)(FD_ANYARGS))sub_140b162f0)(sub_144fa1860(a2), 20,   &v1);
    a1->f0x368_32 = a1->f0x368_32 - f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32), u128(0x437a0000437a0000, 0x437a0000437a0000), insert128(0x43e10000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v1)), 450.0f, 250.0f)), 0, 32))));
    return;
}
