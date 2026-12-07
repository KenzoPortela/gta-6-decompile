#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1400e87b0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_1400fb090.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb170.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/network/network_1403dc100.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/audio/audio_140450730.h"
#include "americas/src/sub_story/game/audio/audio_140450900.h"
#include "americas/src/sub_story/game/scene/scene_1404a5f80.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed370.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/camera/camera_1406035a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140606b60.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_140613d60.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"
#include "americas/src/sub_story/game/task/ai_140677700.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14074ba60.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/control/control_14074f330.h"
#include "americas/src/sub_story/game/camera/camera_140763350.h"
#include "americas/src/sub_story/game/system/system_140764920.h"
#include "americas/src/sub_story/game/text/text_140764970.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/renderer/renderer_14089fde0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408dc3e0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a5a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8b580.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c420.h"
#include "americas/src/sub_story/game/audio/audio_140addfd0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/camera/camera_140b2b210.h"
#include "americas/src/sub_story/game/camera/camera_140b2c820.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73390.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d940.h"
#include "americas/src/sub_story/game/control/control_140bbc250.h"
#include "americas/src/sub_story/game/peds/peds_140bd2f00.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/script/script_140c24e30.h"
#include "americas/src/sub_story/game/task/ai_140c4a450.h"
#include "americas/src/sub_story/game/task/ai_140c4ab10.h"
#include "americas/src/sub_story/game/task/ai_140c4e860.h"
#include "americas/src/sub_story/game/task/ai_140c4e960.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63a70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cda9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdacf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0eb0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/control/control_140d1c240.h"
#include "americas/src/sub_story/game/network/network_140d5c5a0.h"
#include "americas/src/sub_story/game/audio/audio_140d66510.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/frontend/frontend_140da0570.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f215f0.h"
#include "americas/src/sub_story/game/weapons/weapons_140faa810.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb7df0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109d750.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/text/text_1410f1f00.h"
#include "americas/src/sub_story/game/network/network_141192680.h"
#include "americas/src/sub_story/game/audio/audio_1411a36d0.h"
#include "americas/src/sub_story/game/network/network_1412309e0.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"
#include "americas/src/sub_story/game/frontend/frontend_1412932f0.h"
#include "americas/src/sub_story/game/audio/audio_14129d140.h"
#include "americas/src/sub_story/game/audio/audio_14129d230.h"
#include "americas/src/sub_story/game/audio/audio_14136bc50.h"
#include "americas/src/sub_story/game/renderer/renderer_1413cfe90.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/peds/peds_1414341e0.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/audio/audio_141479730.h"
#include "americas/src/sub_story/game/network/network_1414799f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141493560.h"
#include "americas/src/sub_story/game/task/ai_14152d220.h"
#include "americas/src/sub_story/game/audio/audio_14156df60.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/peds/peds_14161fda0.h"
#include "americas/src/sub_story/game/task/ai_1416b2240.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/stats/stats_1418b63b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141927050.h"
#include "americas/src/sub_story/game/peds/peds_1419864d0.h"
#include "americas/src/sub_story/game/text/text_141be50c0.h"
#include "americas/src/sub_story/game/animation/animation_141c47360.h"
#include "americas/src/sub_story/game/animation/animation_141c475b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141cec2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ecc5c0.h"
#include "americas/src/sub_story/game/peds/peds_141fabf40.h"
#include "americas/src/sub_story/game/stats/stats_141facab0.h"
#include "americas/src/sub_story/game/stats/stats_142012d50.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/system/system_14246cd00.h"
#include "americas/src/sub_story/game/vfx/vfx_14250a140.h"
#include "americas/src/sub_story/game/audio/audio_1425a2290.h"
#include "americas/src/sub_story/game/peds/WpnThrow.h"
#include "americas/src/sub_story/game/task/ai_1426f1410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f9f30.h"
#include "americas/src/sub_story/game/peds/peds_142804320.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/renderer/renderer_142912710.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/peds/peds_142d9f320.h"
#include "americas/src/sub_story/game/peds/peds_142da10c0.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/stats/stats_142f0df40.h"
#include "americas/src/sub_story/game/network/network_142f616f0.h"
#include "americas/src/sub_story/game/camera/camera_142fcbbf0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea880.h"
#include "americas/src/sub_story/game/vfx/vfx_1432eac70.h"
#include "americas/src/sub_story/game/renderer/renderer_1432efb00.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/peds/peds_143998080.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/peds/peds_1440f8580.h"
#include "americas/src/sub_story/game/camera/camera_1440f8f90.h"
#include "americas/src/sub_story/game/camera/camera_1440f93b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_144e511b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f430.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/physics/physics_144f57960.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/text/text_144fc0450.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0b60.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0ce0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/network/network_1450976f0.h"
#include "americas/src/sub_story/game/scene/scene_14509de40.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/physics/physics_1450e6b10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/camera/camera_145158560.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1451a1160.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d02f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1df0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/scene/scene_1451fcc50.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145238e40.h"
#include "americas/src/sub_story/game/task/ai_145245a70.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd5f0.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_1453472f0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455321f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f8a0.h"
#include "americas/src/sub_story/game/scene/scene_145a0ddf0.h"

uint64_t class_1462f76c0::vf35()
{
    uint64_t v1;

    if (this->f0x68_32 != 9) {
        v1 = sub_142800b00();
        if (this->f0x68_32 == 2) {
            return v1;
        }
    }
    return sub_142803080();
}

void class_1462f76c0::vf36()
{
    struct s_1427fb8a0_32 *v1;

    v1 = (struct s_1427fb8a0_32 *)this->f0x60_64;
    if (v1 == NULL || (v1->f0xdb_8 & 1) == 0) {
        return;
    }
    this->vt->vf35(this);
    sub_142803010(); return;
}

void class_1462f76c0::vf37()
{
    struct s_1427fb8d0_32 *v1;

    v1 = (struct s_1427fb8d0_32 *)this->f0x60_64;
    if (v1 == NULL || (v1->f0xdb_8 & 1) == 0) {
        return;
    }
    this->vt->vf35(this);
    sub_142802dd0();
    sub_142802fb0(); return;
}

int8_t class_1462f94e0::vf38(uint8_t a2)
{
    if (*(uint32_u *)&g_146d3189c != -1) {
        return 0;
    }
    if (__builtin_expect(!!((*(uint8_t *)&g_149e24f51 & a2) != 0), 1)) {
        return 0;
    }
    if (a2 <= 16) {
        if (((uint32_t)278 >> ((uint32_t)a2 & 0x1f)) & 1) {
            return 1;
        }
        if (a2 == 16) {
            return this->f0x300_8;
        }
    }
    return 0;
}

int32_t class_1462f94e0__vf39(uint64_t a1, struct s_1453472f0_0 *a2)
{
    return sub_1453472f0(a2);
}

uint64_t class_1462f94e0::vf40()
{
    struct s_140d0ca20_0 *v1;

    if (((uint64_t)(sub_1451d1df0())) == (uint64_t)this) {
        v1 = (struct s_140d0ca20_0 *)this->f0x108_64;
        if (v1 != NULL) {
            return sub_1428008e0(this, v1);
        }
    }
    return sub_142800b00();
}

int32_t class_1462f94e0::vf41(struct s_1400016d0_33 *a2)
{
    uint64_t rdi;
    uint64_t v1, v2, v8, v10, v11, v14, v15, v22, v23, v29, v30, v35, v41, v42;
    uint32_t v3, v5, v7, v18, v19, v24, v31, v32, v33, v36;
    struct s_1427fb9a0_32 *v4;
    struct s_1427fb9a0_33 *v6;
    struct s_1427fb9a0_34 *v9;
    struct s_1427fb9a0_35 *v12;
    struct s_1427fb9a0_36 *v13;
    struct s_1427fb9a0_37 *v16;
    struct s_1427fb9a0_38 *v17;
    void *v20, *v21, *v27, *v28, *v40;
    struct s_1427fb9a0_39 *v25;
    uint32_t v26;
    struct s_1427fb9a0_40 *v34;
    bool v37;
    struct s_1427fb9a0_41 *v38;
    uint16_t v39;
    uint32_t local_74;
    uint8_t local_70[40];

    if ((uint8_t)sub_1453472f0(a2) != 0) {
        return (rdi & 0xffffffffffffff00) | 6;
    }
    v1 = class_1462f76c0__vf41(((uint64_t)((struct class_1462f76c0 *)__noarg)), a2);
    v2 = (uint32_t)v1;
    if ((uint8_t)v1 < 18) {
        return v2;
    }
    v3 = a2->f0x9c_32;
    v4 = (struct s_1427fb9a0_32 *)sub_14502b780(v3);
    if (v4 != NULL) {
        v2 = (v2 & 0xffffffffffffff00) | 19;
        if ((v4->f0x255_8 & 1) != 0) {
            return v2;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140613d60(((struct s_14006bfa0_0 *)(a2->f0x20_64)), v3) != 0), 0)) {
        return (v2 & 0xffffffffffffff00) | 22;
    }
    v5 = a2->f0x9c_32;
    v6 = (struct s_1427fb9a0_33 *)sub_144eb3750(v5);
    if (v6 == NULL) {
        v7 = v5;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf55)(this, v6)   == 0) {
            v2 = v5;
        } else {
            v8 = this->vt->vf44(this);
            v2 = ((uint64_t)v5 & 0xffffffffffffff00) | 29;
            if ((uint8_t)v8 != 0) {
                return v2;
            }
        }
        if ((uint8_t)sub_1404a60b0(v6->f0x9c_32, 0, 1) != 0) {
            return (v2 & 0xffffffffffffff00) | 22;
        }
        v7 = a2->f0x9c_32;
    }
    v9 = (struct s_1427fb9a0_34 *)sub_144fc0920(v7);
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = ((uint64_t)(sub_140113b30(v9->f0x14_32, ((void *)(v9->f0x18_64)))));
    }
    v11 = sub_1450e6b10(a2);
    v12 = (struct s_1427fb9a0_35 *)this->f0x108_64;
    v2 = (v10 & 0xffffffffffffff00) | 30;
    if (((v10 != 0) & (uint8_t)v11 & (v10 == (uint64_t)v12)) != 0) {
        return v2;
    }
    if ((uint8_t)sub_1410f1f00(a2) != 0) {
        return v2;
    }
    v13 = (struct s_1427fb9a0_36 *)sub_144eb3780(a2->f0x9c_32);
    if (v13 == NULL) {
        v2 = (uint8_t)sub_140606b60(a2, 1, 1, 1) == 0 ? (uint32_t)0 : 33;
        return v2;
    }
    v14 = v13->f0x8_64;
    if ((uint32_t)sub_140bd2f00(v14, v13->f0xf40_32) == 0) {
        v2 = (uint8_t)sub_140606b60(a2, 1, 1, 1) == 0 ? (uint32_t)0 : 33;
        return v2;
    }
    v15 = sub_1412932f0(v14, v13->f0xf4c_32, 0);
    if ((uint8_t)sub_140d66510(v13, v12, (uint32_t)v15) == 0) {
        if ((uint8_t)sub_1406035a0(v13, ((struct s_1400016d0_33 *)(this->f0x108_64)), (uint32_t)v15, 0) == 0) {
            v2 = (uint8_t)sub_140606b60(a2, 1, 1, 1) == 0 ? (uint32_t)0 : 33;
            return v2;
        }
    }
    v16 = (struct s_1427fb9a0_37 *)sub_144dd7540(*(uint32_u *)(this->f0x108_64 + 156));
    if (__builtin_expect(!!(v16 != NULL && v16->f0x898_64 == (uint64_t)a2), 0)) {
        return ((uint64_t)v13 & 0xffffffffffffff00) | 31;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_70))->ctor_112();
    v2 = ((uint64_t)v13 & 0xffffffffffffff00) | 19;
    for (;;) {
    continue_b22:
        if ((uint8_t)sub_144e681a0(a2->f0x9c_32, ((struct s_144e68240_1 *)(local_70))) == 0) break;
        sub_1432eac70(((void *)(*(uint64_u *)&local_70[32])), &local_74);
        v17 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568270));
        if (v17 == NULL) continue;
        v18 = local_74;
        if (v18 == 0) continue;
        if (v17->f0x20_8 != 1 || v17->f0x21_8 == 1) {
            v19 = v17->f0x14_32;
            if (v19 == 0) continue;
            v21 = *(ptr_u *)&g_14ab83ec0;
            v20 = (void *)v17->f0x18_64;
            v22 = (uint64_t)v19 << 2;
            v23 = 0;
            for (;;) {
                v24 = *(uint32_u *)(((char *)(v20)) + v23);
                v25 = ((struct s_14250edd0_35 *)(((char *)(v21)) + v24));
                if (*(uint32_u *)((v24 != 0 ? (uint64_t)v25 : (uint64_t)v24) + 32) == v18) break;
                v23 = v23 + 4;
                if (v22 == v23) goto continue_b22;
            }
        } else {
            v26 = v17->f0x14_32 - 1;
            if (v26 < 0) continue;
            v27 = (void *)v17->f0x18_64;
            v28 = *(ptr_u *)&g_14ab83ec0;
            v29 = 0;
            v30 = (uint32_t)v26;
            for (;;) {
                v31 = (uint32_t)(v29 + v30) >> 1;
                v32 = *(uint32_u *)(((char *)(v27)) + ((uint64_t)v31 << 2));
                v25 = ((struct s_14250edd0_35 *)(((char *)(v28)) + v32));
                v33 = *(uint32_u *)((v32 != 0 ? (uint64_t)v25 : (uint64_t)v32) + 32);
                if (v33 == v18) break;
                if (v33 > v18) {
                    v30 = v31 - 1;
                } else {
                    v29 = v31 + 1;
                }
                if ((int32_t)v29 > (int32_t)v30) goto continue_b22;
            }
        }
        if (v25 == NULL || v25->f0x19_8 != 1) continue;
        v34 = (struct s_1427fb9a0_40 *)v25->f0x10_64;
        v35 = sub_1404e8550(v34->f0x18_16);
        v36 = 0;
        for (;;) {
            v37 = v36 == (uint32_t)v35;
            if (__builtin_expect(!!(!v37), 0)) {
                v38 = (struct s_1427fb9a0_41 *)sub_142012d50(v34, v36);
                if (v38 == NULL) goto continue_1427fbca9;
                v39 = v38->f0x18_16;
                if (v39 == 0) goto continue_1427fbca9;
                v40 = (void *)v38->f0x10_64;
                v41 = (uint64_t)((uint32_t)v39 << 5) * 3;
                v42 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)(v40)) + v42 + 8) == 2) {
                        v2 = (v2 & 0xffffffffffffff00) | 32;
                        break;
                    }
                    v42 = v42 + 96;
                    if (v41 == v42) goto continue_1427fbca9;
                }
            }
            if (v37) break;
            return v2;
        continue_1427fbca9:
            v36 = v36 + 1;
        }
    }
    v2 = (uint8_t)sub_140606b60(a2, 1, 1, 1) == 0 ? (uint32_t)0 : 33;
    return v2;
}

uint64_t class_1462f94e0::vf42(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v2, v3, v6, v12, v15, v17, v19, v20;
    uint16_t v4;
    struct s_144fb8950_0 *v5;
    struct s_1427fbcf0_32 *v7, *v8;
    struct s_1427fbcf0_33 *v9;
    uint8_t v10, v18;
    uint32_t v11, v14, v16, v21;
    struct s_1427fbcf0_34 *v13;
    uint32_t local_48;
    uint16_t local_42;

    v1 = sub_1453472f0(a2);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 6;
    }
    if (this->f0x118_64 == (uint64_t)a2) {
        v2 = (v1 & 0xffffffffffffff00) | 20;
    } else {
        ((void (*)(FD_ANYARGS))sub_1427ff0f0)(&local_42, a2, 0,   &v3);
        v4 = local_42;
        if (v4 == 0) {
            v2 = (v3 & 0xffffffffffffff00) | 2;
        } else {
            if ((v4 & 0x84) == 4 && (this->f0x101_8 & 1) == 0) {
                v5 = (struct s_144fb8950_0 *)sub_144fab120(a2->f0x9c_32);
                if (v5 == NULL) {
                    return ((uint64_t)v5 & 0xffffffffffffff00) | 3;
                }
                v6 = sub_144eadaa0(v5);
                if ((uint8_t)v6 == 0) {
                    return (v6 & 0xffffffffffffff00) | 3;
                }
            }
            v7 = (struct s_1427fbcf0_32 *)sub_140fab880(a2);
            if (v7 == NULL || v7->f0x30_8 != 2) {
                v8 = NULL;
            } else {
                v8 = v7;
            }
            v9 = (struct s_1427fbcf0_33 *)this->f0x108_64;
            if (v9 == NULL) {
                v10 = 0;
            } else {
                v11 = v9->f0x9c_32;
                v12 = sub_144ef6280(v11);
                if (v12 != 0) {
                    if ((*(uint8_t *)(v12 + 141) & 4) == 0 && (*(uint8_t *)(v12 + 281) & 4) == 0) {
                        v13 = (struct s_1427fbcf0_34 *)sub_144dd7510(a2->f0x9c_32);
                        if (v13 != NULL) {
                            v14 = *(uint32_u *)(v13->f0x20_64 + 92);
                            local_48 = v14;
                            if ((uint8_t)sub_144fc6490(v14) == 0) {
                                if ((uint8_t)sub_144fc64b0(local_48) == 0) {
                                    v15 = sub_144dd7510(v11);
                                    if (v15 == (uint64_t)v13) {
                                        return (v15 & 0xffffffffffffff00) | 4;
                                    }
                                }
                            }
                        }
                        if (v8 != NULL) {
                            v16 = *(uint32_u *)(v8->f0x20_64 + 92);
                            if ((uint8_t)sub_144fc6490(v16) == 0) {
                                if ((uint8_t)sub_144fc64b0(v16) == 0) {
                                    v15 = sub_144dd7510(v11);
                                    if (v15 == (uint64_t)v8) {
                                        return (v15 & 0xffffffffffffff00) | 4;
                                    }
                                }
                            }
                        }
                    }
                }
                v10 = (uint64_t)v7 == ((uint64_t)(sub_140fab880(v9)));
            }
            if (__builtin_expect(!!(((v8 == NULL) | (uint8_t)(((uint32_t)v4 & 2) >> 1)) == 0), 1)) {
                if ((v10 | ((uint8_t)sub_1427ff440(a2, v8) ^ 1)) == 0) {
                    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf55)(this, a2)   == 0) {
                        v17 = this->vt->vf43(this);
                        if ((uint8_t)v17 == 0) {
                            return (v17 & 0xffffffffffffff00) | 5;
                        }
                    }
                }
            }
            v18 = (uint8_t)v4 & 0x20;
            if (v18 != 0) {
                v19 = sub_144ef6280(a2->f0x9c_32);
                if (v19 != 0) {
                    v2 = (v19 & 0xffffffffffffff00) | 17;
                    if ((*(uint8_t *)(v19 + 143) & 0x20) != 0 || (*(uint8_t *)(v19 + 283) & 0x20) != 0) {
                        return v2;
                    }
                }
            }
            v20 = class_1462f76c0__vf42(((uint64_t)((struct class_1462f76c0 *)__noarg)), a2);
            if ((uint8_t)v20 < 19) {
                return (uint32_t)v20;
            }
            if (((uint8_t)v4 & 4) != 0) {
                return (v20 & 0xffffffffffffff00) | 21;
            }
            if ((int8_t)v4 < 0) {
                return (v20 & 0xffffffffffffff00) | 22;
            }
            if ((v4 >> 8) & 1) {
                return (v20 & 0xffffffffffffff00) | 28;
            }
            if (((uint8_t)v4 & 2) != 0) {
                if (v18 != 0) {
                    return (v20 & 0xffffffffffffff00) | 24;
                }
                v21 = (uint32_t)v4 & 0x40;
                return ((uint64_t)(v21 >> 6) & 0xffffffffffffff00) | (uint8_t)(((uint8_t)(v21 >> 6) << 1) + 23);
            }
            if (((uint8_t)v4 & 0x10) != 0) {
                return (v20 & 0xffffffffffffff00) | 26;
            }
            if (((uint8_t)v4 & 8) != 0) {
                return (v20 & 0xffffffffffffff00) | 27;
            }
            v2 = (uint32_t)v20;
        }
    }
    return v2;
}

int8_t class_1462f76c0::vf43()
{
    uint64_t rdx;
    bool v1;

    v1 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf41)(this, rdx)   > 18;
    return v1;
}

int8_t class_1462f76c0::vf44()
{
    uint64_t rdx;
    bool v1;

    v1 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf42)(this, rdx)   > 18;
    return v1;
}

int8_t class_1462f76c0::vf46()
{
    uint64_t rdx;
    uint64_t r8;
    bool v1;

    v1 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf45)(this, rdx, r8)   > 18;
    return v1;
}

void class_1462f76c0::vf47(struct s_1400016d0_33 *a2, uint8_t a3, uint64_t a4, uint8_t a5, uint32_t a6)
{
    void *v1;
    float v2, v8;
    uint8_t v3, v9, v11;
    uint64_t v4;
    uint128_t v5, v6, v7, v10;
    uint64_t local_c8;
    uint8_t local_b9;
    uint8_t local_b8[32];
    uint8_t local_98[49];

    local_b9 = 0;
    v1 = (void *)(uint64_t)this->vt;
    local_c8 = (uint64_t)&local_b9;
    ((struct class_1462f76c0_vtbl *)v1)->vf48(this, local_b8, a2, a4);
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf52)(this, a2)   != 0) {
        v2 = 1.0f;
    } else {
        v2 = as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf51)(this, a2));
    }
    v3 = a5;
    v4 = this->vt->vf53(this, a2);
    if (v2 != 0.0f && (uint8_t)v4 == 0) {
        v5 = sub_1427ffd80(a2, this);
    } else {
        v5 = 0x3f800000;
    }
    v6 = *(uint128_t *)local_b8;
    v7 = this->vt->vf56(this, a2);
    v8 = as_f32((uint32_t)v5) * v2;
    v9 = (a3 | local_b9) & 1;
    v10 = (uint128_t)as_u32(v8 * as_f32((uint32_t)v7));
    *(uint32_u *)&local_98[44] = 0;
    *(uint8_t *)&local_98[48] = 0;
    v11 = v9 == 0 ? (uint32_t)(uint8_t)(v3 << 1) : 1;
    *(uint128_t *)local_b8 = v_fmul32x4(v6, v_shuffle32x4(v10, v10, 0, 0, 0, 0));
    *(uint128_t *)&local_b8[16] = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0), *(uint128_u *)&local_b8[16]);
    *(uint128_u *)local_98 = *(uint128_u *)local_b8;
    *(uint128_u *)&local_98[16] = *(uint128_u *)&local_b8[16];
    *(uint32_u *)&local_98[32] = ((uint32_t (*)(FD_ANYARGS))this->vt->vf49)(this, a2);
    *(uint8_t *)&local_98[36] = v11;
    *(uint32_u *)&local_98[40] = (uint32_t)sub_1427ffe30(((void *)(a2->f0x28_64)));
    sub_141479730(((struct s_141479730_0 *)(&g_148766950)), a2, ((struct s_141479730_2 *)(local_98)));
    return;
}

void *class_1462f94e0::vf48(void *a2, struct s_1400016d0_33 *a3, uint8_t a4)
{
    uint32_t v1, v3, v4;
    uint8_t v2;
    uint64_t v5, v9;
    struct s_144fb8950_0 *v6;
    struct s_1427fc170_32 *v7, *v10;
    struct s_1427fc170_33 *v8;
    uint32_t local_4c;
    uint128_t local_48;

    if (a4 == 0) {
        sub_1427fef10(a3);
    }
    sub_140ae6410(&local_4c, a3, a4);
    v1 = local_4c;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        *(v256_u *)a2 = v256(0, 0, 0, 0);
    } else {
        v2 = a3->f0x30_8;
        v3 = a3->f0x9c_32;
        if (v2 != 3) {
            v4 = v1;
        } else {
            v5 = sub_144ef6280(v3);
            if (v5 == 0) {
                v4 = v1;
            } else if ((*(uint8_t *)(v5 + 127) & 0x20) != 0 || (*(uint8_t *)(v5 + 267) & 0x20) != 0) {
                v4 = *(uint32_u *)&g_1478b1f08;
            } else {
                v4 = v1;
            }
        }
        v6 = (struct s_144fb8950_0 *)sub_144fab120(v3);
        if (v6 != NULL) {
            if ((uint8_t)sub_144eadaa0(v6) != 0) {
                v4 = *(uint32_u *)&g_1478b1f14;
                goto L_b19;
            }
        }
        if (v2 == 2) {
            if (__builtin_expect(!!((uint8_t)sub_140613d60(((struct s_14006bfa0_0 *)(a3->f0x20_64)), v3) == 0), 1)) {
                v7 = (struct s_1427fc170_32 *)this->f0x108_64;
                if (v7 != NULL) {
                    v8 = (struct s_1427fc170_33 *)sub_144f68b80(v7->f0x9c_32);
                    if (v8 != NULL) {
                        if ((int32_t)v8->f0x5f2c_32 > 0) {
                            v4 = *(uint32_u *)&g_1478b1f14;
                        } else if ((uint8_t)sub_1402eb170(v7) != 0) {
                            v4 = *(uint32_u *)&g_1478b1f14;
                        }
                    }
                }
            } else {
                v4 = *(uint32_u *)&g_1478b1f10;
            }
        }
    L_b19:
        v9 = ((uint64_t)(sub_141be50c0(v4)));
        if (v9 == 0) {
            *(v256_u *)a2 = v256(0, 0, 0, 0);
        } else {
            *(uint128_t *)a2 = *(uint128_t *)v9;
            *(uint128_t *)(((char *)(a2)) + 16) = *(uint128_t *)(v9 + 16);
        }
        if (v4 == *(uint32_u *)&g_1478b1f18) {
            v10 = (struct s_1427fc170_32 *)this->f0x108_64;
            local_48 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            sub_1427fef60(&local_48, v10, a2);
        }
    }
    return a2;
}

uint64_t class_1462f94e0::vf49(struct s_1400016d0_33 *a2)
{
    uint8_t v1;
    uint64_t v2, v6, v8;
    struct s_1427fc2d0_32 *v3;
    struct s_1427fc2d0_34 *v4;
    struct s_1440f8f90_0 *v5;
    struct s_1427fc2d0_33 *v7;
    uint8_t local_19;

    local_19 = 0;
    v1 = a2->f0x30_8;
    if (v1 == 3) {
        v2 = sub_1404a60b0(a2->f0x9c_32, 0, 1);
        v3 = (struct s_1427fc2d0_32 *)this->f0x108_64;
        if ((uint8_t)v2 == 0) {
            if (v3 == NULL) {
                return ((uint64_t)(sub_1427fe580(this, a2, &local_19)).reg[0]);
            }
            v4 = (struct s_1427fc2d0_34 *)sub_144da6540(v3->f0x9c_32);
            if (v4 == NULL) {
                return ((uint64_t)(sub_1427fe580(this, a2, &local_19)).reg[0]);
            }
            v5 = (struct s_1440f8f90_0 *)v4->f0x10e0_64;
            if (v5 == NULL) {
                return ((uint64_t)(sub_1427fe580(this, a2, &local_19)).reg[0]);
            }
            v6 = sub_1440f8f90(v5, a2);
        } else {
            if (__builtin_expect(!!(v3 == NULL), 1)) {
                return ((uint64_t)(sub_1427fe580(this, a2, &local_19)).reg[0]);
            }
            v7 = (struct s_1427fc2d0_33 *)sub_144f68b80(v3->f0x9c_32);
            if (v7 == NULL) {
                return ((uint64_t)(sub_1427fe580(this, a2, &local_19)).reg[0]);
            }
            if (__builtin_expect(!!((int32_t)v7->f0x5f2c_32 > 0), 0)) {
                local_19 = 1;
                return ((uint64_t)(sub_1427fe580(this, a2, &local_19)).reg[0]);
            }
            v6 = sub_1402eb170(v3);
        }
        if ((uint8_t)v6 != 0) {
            local_19 = 1;
        }
    } else if (v1 == 2) {
        v8 = sub_144eb3750(a2->f0x9c_32);
        if (v8 != 0) {
            return this->vt->vf49(this, v8);
        }
    }
    return ((uint64_t)(sub_1427fe580(this, a2, &local_19)).reg[0]);
}

int8_t class_1462f76c0::vf50(struct s_1400016d0_33 *a2, float a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_1427fe400_0 *v2;
    int8_t v3, v4, v18, v19;
    struct s_1427fc3b0_32 *v5;
    uint64_t v6, v8, v9, v10, v12, v14, v15, v16, v22, v24, v25, v27;
    uint32_t v7, v11, v13, v17, v23, v26;
    uint128_t v20;
    struct s_1427fc3b0_1 *v21;
    uint64_t local_60;

    v1 = (void *)a5;
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return v2 != NULL;
    }
    v3 = *(uint8_t *)&g_1478b229c;
    v4 = a2->f0x30_8;
    local_60 = (uint64_t)this;
    if (!(v4 == 2)) {
        if (v4 == 3) {
            v11 = a2->f0x9c_32;
            if ((uint8_t)sub_144e72530(v11) == 0) {
                v12 = (uint32_t)(v3 ^ 1) << 3;
                v13 = *(uint32_u *)(g_1478b1f50 + v12);
                v14 = v12 | 0xb4;
            } else if ((uint8_t)sub_144eadaa0(((struct s_140833560_38 *)(sub_144fab120(v11)))) == 0) {
                v15 = (uint32_t)(v3 ^ 1) << 3;
                v13 = *(uint32_u *)(g_1478b1f60 + v15);
                v14 = v15 | 0xc4;
            } else {
                v16 = (uint32_t)(v3 ^ 1) << 3;
                v13 = *(uint32_u *)(g_1478b1f70 + v16);
                v14 = v16 | 0xd4;
            }
            *(uint32_u *)a4 = v13;
            v17 = *(uint32_u *)(g_1478b1ea0 + v14);
            *(uint32_u *)v1 = v17;
            v18 = (uint8_t)sub_1404a60b0(a2->f0x9c_32, 0, 1);
            v19 = a2->f0x30_8;
            v20 = v17;
            v21 = a2;
            goto L_b15;
        }
        v22 = (uint32_t)(v3 ^ 1) << 3;
        v7 = *(uint32_u *)(g_1478b1f20 + v22);
        v8 = v22 | 0x84;
    } else {
        v5 = (struct s_1427fc3b0_32 *)sub_144eb3780(a2->f0x9c_32);
        if (v5 == NULL) {
            v6 = (uint32_t)(v3 ^ 1) << 3;
            v7 = *(uint32_u *)(g_1478b1f30 + v6);
            v8 = v6 | 0x94;
        } else if ((v5->f0x19_8 & 1) != 0) {
            v9 = (uint32_t)(v3 ^ 1) << 3;
            v7 = *(uint32_u *)(g_1478b1f40 + v9);
            v8 = v9 | 0xa4;
        } else {
            v10 = (uint32_t)(v3 ^ 1) << 3;
            v7 = *(uint32_u *)(g_1478b1f30 + v10);
            v8 = v10 | 0x94;
        }
    }
    *(uint32_u *)a4 = v7;
    v23 = *(uint32_u *)(g_1478b1ea0 + v8);
    *(uint32_u *)v1 = v23;
    v19 = v4;
    v18 = 0;
    v20 = v23;
    v21 = NULL;
L_b15:
    if (v19 != 2) {
        v24 = 0;
    } else {
        v24 = sub_140613d60(((struct s_14006bfa0_0 *)(a2->f0x20_64)), a2->f0x9c_32);
    }
    if ((v18 | (uint8_t)v24) == 1) {
        v25 = (uint64_t)(v3 ^ 1) << 3;
        *(uint32_u *)a4 = *(uint32_u *)(g_1478b1f80 + v25);
        v26 = *(uint32_u *)(g_1478b1f84 + v25);
        *(uint32_u *)v1 = v26;
        v20 = v26;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf39)(this, v20, a2)   == 0) {
        if ((uint8_t)sub_1427fe400(v2, v21, 1) < 19) goto L_b23;
    }
    v27 = (uint64_t)(v3 ^ 1) << 3;
    *(float_u *)a4 = f32_max_x86(*(float_u *)a4, *(float_u *)(g_1478b1f90 + v27));
    *(float_u *)v1 = f32_max_x86(*(float_u *)v1, *(float_u *)(g_1478b1f94 + v27));
L_b23:
    *(float_u *)a4 = a3 * *(float_u *)a4;
    *(float_u *)v1 = a3 * *(float_u *)v1;
    return v2 != NULL;
}

__regs_t class_1462f76c0::vf51(void *a2)
{
    uint64_t rax;
    uint128_t v1, v3, v4, v5, v8;
    void *v2;
    float v6, v7, v9, v10;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == NULL) {
        v1 = 0x3f800000;
    } else {
        v2 = *(ptr_u *)&g_14ab56e38;
        if (v2 == NULL) {
            v1 = 0x3f800000;
        } else {
            rax = this->vt->vf50(this, a2, &local_70, &local_6c, &local_70);
            if ((uint8_t)rax == 0) {
                v1 = 0x3f800000;
            } else {
                local_58 = *(uint128_t *)(((char *)(a2)) + 112);
                sub_144dc3790(&local_58, &local_38);
                local_68 = *(uint128_t *)(((char *)(v2)) + 112);
                sub_144dc3790(&local_68, &local_48);
                v3 = v_fsub32x4(local_38, local_48);
                v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
                v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
                v7 = as_f32(rsqrtss(as_u32(v6)));
                v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
                v9 = as_f32(local_6c);
                v10 = (as_f32((uint32_t)v8) - v9) / (as_f32(local_70) - v9);
                v1 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v10), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v10), 0, 32));
            }
        }
    }
    return __regs(  rax,   v1);
}

uint64_t class_1462f94e0::vf52(struct s_1400016d0_33 *a2)
{
    struct s_1427fc790_32 *v1, *v6;
    uint8_t v2, v4;
    struct s_1427fc790_33 *v3;
    uint64_t v5, v8, v9;
    struct s_1427fc790_34 *v7;

    v1 = (struct s_1427fc790_32 *)this->f0x108_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1427fc790_33 *)sub_144f68b80(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else if ((int32_t)v3->f0x5f2c_32 > 0) {
            v2 = 1;
        } else if ((uint8_t)sub_1402eb170(v1) == 0) {
            v2 = 0;
        } else {
            v2 = 1;
        }
    }
    if (a2 == NULL) {
        return (uint32_t)0;
    }
    v4 = a2->f0x30_8;
    if (!(v4 == 2)) {
        if (__builtin_expect(!!(v2 == 0), 0)) {
            return (uint32_t)0;
        }
        v6 = (struct s_1427fc790_32 *)this->f0x108_64;
        if (v6 == NULL) {
            return (uint32_t)0;
        }
        v7 = (struct s_1427fc790_34 *)sub_145226dc0(v6->f0x9c_32);
        if (v7 != NULL) {
            v8 = sub_1439a4d80(v7->f0x8_64, v7->f0x680_32, a2);
            v1 = (struct s_1427fc790_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
            if ((uint8_t)v8 != 0) {
                return (uint32_t)(uint64_t)v1;
            }
        }
        if ((void *)v6 == a2) {
            if (v2 == 0) {
                return (uint32_t)0;
            }
        } else {
            v9 = sub_140e8d610(a2);
            v1 = (struct s_1427fc790_32 *)(uint64_t)(uint32_t)v9;
            if (((v2 ^ 1) | (uint8_t)v9) != 0) {
                return (uint32_t)(uint64_t)v1;
            }
        }
        v1 = (struct s_1427fc790_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
        if ((uint8_t)sub_1404a60b0(a2->f0x9c_32, 0, 1) != 0) {
            return (uint32_t)(uint64_t)v1;
        }
        if (a2->f0x30_8 != 2) {
            return (uint32_t)0;
        }
    } else {
        if (v2 == 0) {
            v5 = sub_144eb3750(a2->f0x9c_32);
            return this->vt->vf52(this, v5);
        }
    }
    if ((uint8_t)sub_140613d60(((struct s_14006bfa0_0 *)(a2->f0x20_64)), a2->f0x9c_32) != 0) {
        return (uint32_t)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
    }
    v5 = sub_144eb3750(a2->f0x9c_32);
    return this->vt->vf52(this, v5);
}

int32_t class_1462f94e0::vf53(struct s_1400016d0_33 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1427fc8c0_32 *v2, *v8;
    uint8_t v3, v5;
    struct s_1427fc8c0_33 *v4;
    uint64_t v6, v7;
    struct s_1427fc8c0_34 *v9;
    struct s_1427fc8c0_35 *v10;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(this->f0x118_64 == (uint64_t)a2), 0)) {
        return v1;
    }
    v2 = (struct s_1427fc8c0_32 *)this->f0x108_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_1427fc8c0_33 *)sub_144f68b80(v2->f0x9c_32);
        if (v4 == NULL) {
            v3 = 0;
        } else if ((int32_t)v4->f0x5f2c_32 > 0) {
            v3 = 1;
        } else if ((uint8_t)sub_1402eb170(v2) == 0) {
            v3 = 0;
        } else {
            v3 = 1;
        }
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 0;
    }
    v5 = a2->f0x30_8;
    if (!(v5 == 2)) {
        if (__builtin_expect(!!(v3 != 0), 0)) {
            return 0;
        }
        v8 = (struct s_1427fc8c0_32 *)this->f0x108_64;
        if (v8 != NULL) {
            v9 = (struct s_1427fc8c0_34 *)sub_145226dc0(v8->f0x9c_32);
            v10 = (struct s_1427fc8c0_35 *)sub_144fc0450(a2);
            if (v9 != NULL) {
                if ((uint8_t)sub_1439a4d80(v9->f0x8_64, v9->f0x680_32, a2) != 0) {
                    return v1;
                }
            }
            if (v10 != NULL && v10->f0x10_32 == 0xa448ef1c) {
                return v1;
            }
        }
        if (v3 == 0) {
            return 0;
        }
        v7 = sub_1404a60b0(a2->f0x9c_32, 0, 1);
    } else {
        if (v3 != 0) {
            if ((uint8_t)sub_140613d60(((struct s_14006bfa0_0 *)(a2->f0x20_64)), a2->f0x9c_32) != 0) {
                return v1;
            }
        }
        v6 = sub_144eb3750(a2->f0x9c_32);
        if (__builtin_expect(!!(v3 == 0), 0)) {
            return 0;
        }
        v7 = this->vt->vf53(this, v6);
    }
    if (__builtin_expect(!!((uint8_t)v7 != 0), 1)) {
        return v1;
    }
    return 0;
}

void class_1462f76c0__vf54(uint64_t a1, void *a2, void *a3, void *a4)
{
    sub_1427fe3e0(a2, a3, a4); return;
}

int32_t class_1462f94e0::vf55(struct s_1400016d0_33 *a2)
{
    uint64_t rsi;
    struct s_1427fca00_32 *v1, *v3;
    uint32_t v2;
    struct s_1427fca00_33 *v4;
    struct s_1427fca00_34 *v5;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1427fca00_32 *)this->f0x108_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)sub_140cad6d0(v1, a2, 0, 0, 0, 1, 1, 0, 1, 0) != 0), 0)) {
        return v2;
    }
    v3 = (struct s_1427fca00_32 *)this->f0x108_64;
    v4 = (struct s_1427fca00_33 *)sub_144f68b80(v3->f0x9c_32);
    if (v4 != NULL) {
        if ((int32_t)v4->f0x5f2c_32 <= 0) {
            if ((uint8_t)sub_1402eb170(v3) == 0) goto L_b7;
        }
        if ((uint8_t)sub_1404a60b0(a2->f0x9c_32, 0, 1) != 0) {
            return v2;
        }
    L_b7:
        v3 = (struct s_1427fca00_32 *)this->f0x108_64;
        if (v3 == NULL) goto L_b10;
    }
    v5 = (struct s_1427fca00_34 *)sub_145226dc0(v3->f0x9c_32);
    if (v5 != NULL) {
        if ((uint8_t)sub_1439a4d80(v5->f0x8_64, v5->f0x680_32, a2) != 0) {
            return v2;
        }
    }
L_b10:
    if ((void *)v3 != a2) {
        if ((uint8_t)sub_140e8d610(a2) != 0) {
            return v2;
        }
    }
    return 0;
}

float class_1462f94e0::vf56(struct s_1400016d0_33 *a2)
{
    struct s_1427fcaf0_32 *v1;
    struct s_1427fcaf0_33 *v2;

    if (a2 == NULL) {
        return *(float_u *)&g_14692c118;
    }
    if ((uint8_t)sub_1427fe3a0(a2) == 0) {
        return *(float_u *)&g_14692c118;
    }
    v1 = (struct s_1427fcaf0_32 *)this->f0x108_64;
    if (v1 != NULL) {
        v2 = (struct s_1427fcaf0_33 *)sub_144f68b80(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((int32_t)v2->f0x5f2c_32 > 0) {
                return 1.0f;
            }
            if ((uint8_t)sub_1402eb170(v1) != 0) {
                return 1.0f;
            }
        }
    }
    return *(float_u *)&g_14692c118;
}

int32_t class_1462f94e0::vf57()
{
    uint64_t rsi;
    struct s_145234a80_0 *v1;
    uint32_t v2, v6, v9, v10;
    struct s_1427fcb70_32 *v3;
    struct s_1427fcb70_33 *v4;
    struct s_1427fcb70_34 *v5;
    uint64_t v7;
    struct s_1427fcb70_35 *v8;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if (sub_145234a80(v1, 1, 1) == 0 || this->f0x134_32 != 0) {
        return v2;
    }
    if ((uint8_t)sub_140c24f50(((struct class_1462e6510 *)(this->f0x108_64))) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1427fe2c0() != 0) {
        return v2;
    }
    v3 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1427fcb70_33 *)sub_144da6540(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1427fcb70_34 *)v4->f0x10c8_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x1470_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return 0;
    }
    v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
    if (v8 != NULL) {
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) == v6 >> 22 && (v10 = v8->f0x30_32, (v9 & v10) == v10) && v8->f0x0_64 != 0) {
            return v2;
        }
    }
    return 0;
}

int32_t class_1462f76c0::vf58()
{
    uint32_t v1, v3;
    void *v2;
    uint32_t local_14;

    this->vt->vf62(this, &local_14);
    v1 = local_14;
    v2 = (void *)(uint64_t)this->vt;
    if (v1 == 0) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((struct class_1462f76c0_vtbl *)v2)->vf4)(this)   != 0), 0)) {
            return 0;
        }
        if (__builtin_expect(!!((uint8_t)sub_14129d140(((struct s_14026efb0_33 *)(this))) == 0), 0)) {
            return 1;
        }
        if ((uint8_t)this->sub_1427fe230() == 0) {
            if ((uint8_t)this->sub_140764920() != 0) {
                if (*(float_u *)(this->f0x60_64 + 168) > this->f0xc4_f32) {
                    return 1;
                }
            }
            v3 = 0;
        } else {
            v3 = 1;
        }
    } else {
        v3 = 2 - (uint32_t)((uint8_t (*)(FD_ANYARGS))((struct class_1462f76c0_vtbl *)v2)->vf63)(this, v1);
    }
    return v3;
}

uint64_t class_1462f76c0::vf60()
{
    uint32_t v1, v2;
    uint64_t v3, v4;

    v1 = *(uint32_u *)(this->f0x60_64 + 8);
    if (v1 != 0) {
        v2 = this->f0xd0_32;
        if (v2 == 0) {
            v3 = v1;
        } else {
            if ((uint8_t)sub_140313300(v2) != 0) goto L_b5;
            v3 = *(uint32_u *)(this->f0x60_64 + 8);
        }
        sub_140b2cb00(v3, 8, 0, 1.0f, 0);
    }
L_b5:
    sub_14246d620(this->f0x68_32);
    v4 = this->vt->vf67(this);
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    return this->vt->vf70(this);
}

void *class_1462f94e0__vf61(uint64_t a1, void *a2, struct s_144f661b0_0 *a3)
{
    struct s_1427fcd80_32 *v1;
    struct s_1427fcd80_33 *v2;
    uint32_t v3;
    struct s_144f9fed0_0 *v4;
    struct s_144f9fed0_0 *v5;
    struct s_144f9fed0_0 *v6;
    struct s_144f9fed0_0 *v7;

    v1 = (struct s_1427fcd80_32 *)sub_144f661b0(a3, 1);
    if (v1 != NULL) {
        v2 = (struct s_1427fcd80_33 *)sub_141778ed0(v1->f0x158_64, v1->f0x3a4_32);
        if (v2 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 2) {
                if ((v2->f0x2949_8 & 1) == 0) {
                    v3 = 0xe4745121;
                    *(uint32_u *)a2 = v3;
                    return a2;
                }
            }
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 1) {
                if ((v2->f0x2970_8 & 0x10) == 0) {
                    v3 = 0x7832541a;
                    *(uint32_u *)a2 = v3;
                    return a2;
                }
            }
        }
    }
    v4 = (struct s_144f9fed0_0 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xef0c005c);
    if (v4 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144f9fed0(v4) != 0), 0)) {
            v3 = 0x87a7ab07;
            *(uint32_u *)a2 = v3;
            return a2;
        }
    }
    v5 = (struct s_144f9fed0_0 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xf556f2b6);
    if (v5 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144f9fed0(v5) != 0), 0)) {
            v3 = 0x87a7ab07;
            *(uint32_u *)a2 = v3;
            return a2;
        }
    }
    v6 = (struct s_144f9fed0_0 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xa0a304fe);
    if (v6 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144f9fed0(v6) != 0), 0)) {
            v3 = 0x87a7ab07;
            *(uint32_u *)a2 = v3;
            return a2;
        }
    }
    v7 = (struct s_144f9fed0_0 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xd225ebf6);
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v3 = 0;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    if ((uint8_t)sub_144f9fed0(v7) == 0) {
        v3 = 0;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v3 = 0x87a7ab07;
    *(uint32_u *)a2 = v3;
    return a2;
}

void *class_1462f94e0::vf62(void *a2)
{
    struct s_1427fce90_32 *v1, *v5;
    uint64_t v2, v19, v22;
    int32_t v3, v4, v6, v8, v17, v20, v23;
    struct s_1427fce90_33 *v7;
    struct s_1427fce90_34 *v9;
    struct s_1427fce90_37 *v10;
    void *v11, *v25, *v28;
    struct s_1427fce90_38 *v12;
    struct s_1427fce90_39 *v13;
    struct s_1427fce90_40 *v14;
    struct s_1427fce90_41 *v15;
    struct s_1427fce90_42 *v16;
    struct s_140d6ce60_0 *v18;
    struct s_1427fce90_43 *v21;
    struct s_142fcbbf0_0 *v24;
    struct s_1427fce90_44 *v26;
    struct s_1427fce90_45 *v27;
    struct s_1427fce90_46 *v29;
    struct s_1427fce90_47 *v30;
    struct s_1427fce90_49 *v31;
    struct s_1427fce90_50 *v32;
    struct s_1427fce90_51 *v33;
    uint32_t local_4c;
    uint8_t local_48[8];

    v1 = (struct s_1427fce90_32 *)this->f0x108_64;
    if (v1 != NULL) {
        v2 = sub_144ef6280(v1->f0x9c_32);
        if (v2 != 0) {
            if ((*(uint8_t *)(v2 + 122) & 1) != 0 || (*(uint8_t *)(v2 + 262) & 1) != 0) {
                *(uint32_u *)a2 = 0x7cb4fcc9;
                return a2;
            }
        }
    }
    ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->vf62(&local_4c);
    v3 = local_4c;
    if (v3 != 0) {
        v4 = v3;
        *(uint32_u *)a2 = v4;
        return a2;
    }
    v5 = (struct s_1427fce90_32 *)this->f0x108_64;
    this->vt->vf61(this, local_48, v5);
    v6 = *(uint32_u *)local_48;
    if (v6 != 0) {
        v4 = v6;
        *(uint32_u *)a2 = v4;
        return a2;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf75)(this)   != 0) {
        if ((uint8_t)sub_145268800(v5) == 0) {
            if ((uint8_t)sub_140cdacf0(v5) == 0) goto L_b13;
        }
        if (__builtin_expect(!!((uint8_t)sub_140a8b5b0(v5, 1) != 0), 0)) {
            *(uint32_u *)a2 = 0xc5d22249;
            return a2;
        }
    }
L_b13:
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf75)(this)   != 0) {
        if ((uint8_t)sub_140a8b5b0(v5, 0) != 0) {
            *(uint32_u *)a2 = 0xc5d22249;
            return a2;
        }
    }
    v7 = ((struct s_140450750_33 *)(*(ptr_u *)&g_14a02d008));
    if ((uint8_t)sub_140450900(((struct s_140005030_32 *)(v7->f0x8_64)), v7->f0x10_16, 0xa69693e6) != 0) {
        *(uint32_u *)a2 = 0x2a7c7ed3;
        return a2;
    }
    v8 = v5->f0x9c_32;
    v9 = (struct s_1427fce90_34 *)sub_144da6540(v8);
    if (v9 != NULL && v9->f0x1078_64 != 0) {
        if ((*(uint8_t *)(*(uint64_u *)(((char *)(sub_144da6540(v8))) + 4264) + 3250) & 4) != 0) {
            v10 = (struct s_1427fce90_37 *)((void * (*)(FD_ANYARGS))sub_1404f56c0)(v5->f0x20_64, v8, 230);
            if (v10 != NULL) {
                v11 = (void *)v10->f0x10_64;
                if (*(int8_t *)(((char *)(v11)) + 849) >= 0) {
                    if ((*(uint8_t *)(((char *)(v11)) + 862) & 0x10) == 0 && (*(uint8_t *)(((char *)(v11)) + 859) & 0x10) == 0 && (*(uint8_t *)(((char *)(v11)) + 866) & 0x20) == 0) {
                        *(uint32_u *)a2 = 0x7e5af0b3;
                        return a2;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_144f474e0(v8, 0) != 0) {
        v12 = (struct s_1427fce90_38 *)sub_144da6540(v8);
        if (v12 != NULL) {
            v13 = (struct s_1427fce90_39 *)v12->f0x10e0_64;
            if (v13 != NULL) {
                if ((uint8_t)sub_1405514e0(v13->f0x18_16) != 0) {
                    *(uint32_u *)a2 = 0x5e7aba27;
                    return a2;
                }
            }
        }
    }
    v14 = (struct s_1427fce90_40 *)sub_144fa1860(v8);
    if (__builtin_expect(!!(v14 != NULL && (v14->f0xe49_8 & 8) != 0), 0)) {
        *(uint32_u *)a2 = 0x1289a76e;
        return a2;
    }
    v15 = (struct s_1427fce90_41 *)sub_144f3e9a0(v8, 0, 0xffffffff);
    if (v15 != NULL) {
        if ((uint8_t)sub_1409cca30(((struct class_146628a10 *)(v15->f0x1e0_64)), ((void *)(v15->f0x3f0_64))) != 0) {
            *(uint32_u *)a2 = 0x1f21e1cb;
            return a2;
        }
    }
    v16 = (struct s_1427fce90_42 *)sub_1451e6790(v8);
    if (v16 == NULL) {
        v17 = v8;
    } else {
        v18 = (struct s_140d6ce60_0 *)v16->f0x10_64;
        v19 = sub_140d6ce60(v18);
        if ((uint32_t)v19 == 0) {
            v17 = v8;
        } else if ((uint32_t)sub_144dc06c0((uint32_t)v19) > 500 || (uint32_t)v19 <= this->f0xd8_32) {
            v17 = v8;
        } else if ((uint8_t)sub_1427fdfc0(this, (uint32_t)v19) != 0) {
            v17 = v8;
        } else {
            sub_14146d8a0(v18, ((struct s_140001830_35 *)(local_48)));
            if ((uint8_t)sub_140b7d940(((struct s_14003be70_32 *)(local_48))) != 0) {
                v20 = (uint32_t)sub_1452f70d0(*(uint32_u *)local_48, *(uint32_u *)&local_48[4], 0, 0);
                if (v20 != 1 && v20 != 15) {
                    *(uint32_u *)a2 = 0xf3d27ec0;
                    return a2;
                }
            }
            v17 = v5->f0x9c_32;
        }
    }
    v21 = (struct s_1427fce90_43 *)sub_144da10f0(v17);
    if (v21 != NULL) {
        v22 = sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v21)) + 288)), 16);
        if ((uint32_t)v22 != -1) {
            v23 = ((uint32_t)(int8_t)v22 & 0xffffff00) | (uint8_t)v22;
            if (v23 > 35 || !(((uint64_t)0xb41040a2e >> ((uint64_t)v23 & 0x3f)) & 1)) {
                *(uint32_u *)a2 = 0xff50403f;
                return a2;
            }
        }
        if ((this->f0xa9_8 & 2) == 0) {
            v24 = (struct s_142fcbbf0_0 *)sub_144f3ea40(((struct class_146628a10 *)(v21->f0x650_64)), 13);
            if (v24 != NULL) {
                if ((uint8_t)sub_142fcbbf0(v24) != 0) {
                    *(uint32_u *)a2 = 0x122d7c13;
                    return a2;
                }
            }
        }
        v25 = (void *)sub_144f3ea40(((struct class_146628a10 *)(v21->f0x650_64)), 347);
        if (v25 != NULL) {
            v26 = (struct s_1427fce90_44 *)sub_141927050(v25, 0);
            if (v26 != NULL && v26->f0x30_8 == 3) {
                *(uint32_u *)a2 = 0x825617ca;
                return a2;
            }
        }
        v27 = (struct s_1427fce90_45 *)sub_144f3ea40(((struct class_146628a10 *)(v21->f0x668_64)), 437);
        if (v27 != NULL && v27->f0x660_32 == 1) {
            *(uint32_u *)a2 = 0xda5a9ccc;
            return a2;
        }
    }
    if ((uint8_t)sub_1406ceb60(v5->f0x9c_32) != 0) {
        *(uint32_u *)a2 = 0x8a928d8;
        return a2;
    }
    v28 = (void *)sub_144f3a1d0(v5->f0x9c_32);
    if (v28 != NULL) {
        v29 = (struct s_1427fce90_46 *)sub_145097680(((struct s_140407090_0 *)(((char *)(v28)) + 5136)), 0);
        if (v29 != NULL) {
            v30 = (struct s_1427fce90_47 *)sub_1450976f0(((struct s_1401ee830_0 *)(v29->f0x20_64)), ((struct s_1401ee830_0 *)(v29->f0x70_64)));
            if (v30 != NULL && (*(uint8_t *)(v30->f0x10_64 + 865) & 0xa) != 0) {
                v31 = (struct s_1427fce90_49 *)sub_144f3a100(v28, 0, 0);
                if (v31 != NULL) {
                    if ((uint8_t)sub_1450aae20(v31->f0xc4_32) != 0) {
                        v32 = (struct s_1427fce90_50 *)v31->f0x28_64;
                        if (v32 != NULL) {
                            if (v32->f0x4_32 == 1) {
                                v33 = (struct s_1427fce90_51 *)v31->f0x10_64;
                                if (v33 != NULL && v33->f0x4_32 == 9) {
                                    *(uint32_u *)a2 = 0xa4345980;
                                    return a2;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if ((uint32_t)sub_142da4bd0(((struct s_1400016d0_33 *)(this->f0x108_64))) != 5) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    *(uint32_u *)a2 = 0xc1e33052;
    return a2;
}

int32_t class_1462f76c0__vf63(uint64_t a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 == 0xb9a51295 || a2 == 0 || a2 == 0x546246f0) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    return v1;
}

float class_1462f76c0::vf65()
{
    float v1;

    v1 = this->f0x6c_f32;
    return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v1), (uint128_t)this->f0x74_32, (uint128_t)as_u32(v1)));
}

uint64_t class_1462f76c0::vf66()
{
    uint64_t v1;
    float v2, v3;
    uint32_t v4;

    if ((this->f0xa9_8 & 2) != 0) {
        v1 = this->vt->vf31(this);
        if ((uint8_t)v1 != 0) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
        v2 = this->f0x94_f32;
        v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v2), (uint128_t)*(uint32_u *)(this->f0x60_64 + 148), (uint128_t)as_u32(v2)));
        if (!(0.0f >= v3)) {
            v4 = (uint32_t)f32_to_i64_trunc(v3 * 1000.0f) + this->f0xe0_32;
            return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)&g_14a943768 < v4);
        }
    }
    return 0;
}

uint64_t class_1462f94e0::vf69()
{
    uint64_t v1;
    uint8_t local_30[16];
    uint8_t local_20[32];

    v1 = this->f0x108_64;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        *(uint64_u *)local_30 = v1;
        *(uint64_u *)&local_30[8] = 0x3fa000003fa00000;
        *(ptr_u *)local_20 = local_30;
        *(ptr_u *)&local_20[8] = (void *)sub_1427fd820;
        *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        v1 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
    }
    return v1;
}

int32_t class_1462f76c0::vf70()
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14a943768 + 200;
    this->f0xec_32 = v1;
    return v1;
}

__regs_t class_1462f76c0::vf72()
{
    struct s_1427fd460_34 *rax;
    float v1, v3, v6;
    uint128_t v2;
    struct s_1427fd460_32 *v4;
    struct s_1427fd460_33 *v5;
    int32_t v7;
    uint64_t v8, v11, v12;
    uint16_t v9;
    void *v10, *v13;
    struct class_146600350 *v14;
    uint8_t local_150[258];

    v1 = this->f0x80_f32;
    if (__builtin_expect(!!(v1 > 0.0f), 0)) {
        v2 = (uint128_t)as_u32(v1);
        v3 = this->f0x54_f32;
        return __regs(  (uint64_t)rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), (uint128_t)as_u32(v3 * as_f32((uint32_t)v2)), v2));
    }
    v4 = (struct s_1427fd460_32 *)this->f0x60_64;
    v5 = (struct s_1427fd460_33 *)this->f0x108_64;
    v6 = v4->f0x8c_f32;
    rax = (struct s_1427fd460_34 *)sub_144da10f0(v5->f0x9c_32);
    if (__builtin_expect(!!((rax->f0x3c2_8 & 0x10) != 0), 0)) {
        v7 = rax->f0x3b8_32;
        if (v7 < 1) {
            v2 = (uint128_t)as_u32(v6);
        } else {
            v8 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)rax)) + (v8 << 2) + 850) << 16 == 0x1540000) break;
                v8 = v8 + 1;
                if ((uint64_t)v7 == v8) {
                    v2 = (uint128_t)as_u32(v6);
                    goto L_b2;
                }
            }
            rax = (struct s_1427fd460_34 *)sub_144f3ea40(((struct class_146628a10 *)(rax->f0x650_64)), 340);
            if (rax == NULL) {
                v2 = (uint128_t)as_u32(v6);
            } else {
                v2 = (uint128_t)as_u32(v6 * v4->f0xbc_f32);
            }
        }
    } else {
        v2 = (uint128_t)as_u32(v6);
    }
L_b2:
    if (v4->f0x20_16 == 0) {
        v3 = this->f0x54_f32;
        return __regs(  (uint64_t)rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), (uint128_t)as_u32(v3 * as_f32((uint32_t)v2)), v2));
    }
    *(uint16_u *)local_150 = 0;
    *(uint8_t *)&local_150[2] = 1;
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
    sub_144ed0120(local_150, 0, v5);
    rax = (struct s_1427fd460_34 *)this->f0x60_64;
    v9 = *(uint16_u *)(((char *)((void *)rax)) + 32);
    if (v9 == 0) {
        v3 = this->f0x54_f32;
        return __regs(  (uint64_t)rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), (uint128_t)as_u32(v3 * as_f32((uint32_t)v2)), v2));
    }
    v10 = *(ptr_u *)(((char *)((void *)rax)) + 24);
    v11 = (uint32_t)v9 << 4;
    v12 = 0;
    do {
        v13 = ((char *)(v10)) + v12;
        v14 = ((struct class_146600350 *)(*(ptr_u *)v13));
        if (v14 == NULL) goto continue_b8;
        rax = (struct s_1427fd460_34 *)sub_14519fae0(v14, ((struct s_1400704c0_1 *)(local_150)));
        if ((uint8_t)(uint64_t)rax != 0) {
            v2 = insert128(v2, as_u32(as_f32((uint32_t)v2) * *(float_u *)(((char *)(v13)) + 8)), 0, 32);
        }
    continue_b8:
        v12 = v12 + 16;
    } while (v11 != v12);
    v3 = this->f0x54_f32;
    return __regs(  (uint64_t)rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), (uint128_t)as_u32(v3 * as_f32((uint32_t)v2)), v2));
}

uint64_t class_1462f94e0::vf74()
{
    struct s_1427fd600_32 *v1;
    struct s_1427fd600_34 *v2;
    uint32_t v3, v4, v9;
    int32_t v5;
    uint64_t v6;
    struct s_140629100_0 *v7;
    struct s_1427fd600_35 *v8;
    uint32_t local_14;

    v1 = (struct s_1427fd600_32 *)sub_140629100(((struct s_140001200_32 *)(*(uint64_u *)&g_14a9b3e18)), 0x5d040c4d);
    if (v1 == NULL) {
        v1 = (struct s_1427fd600_32 *)sub_140629100(((struct s_140001200_32 *)(*(uint64_u *)&g_14a9b3e18)), 0x35bf351f);
        if (v1 == NULL) {
            v1 = (struct s_1427fd600_32 *)sub_140629100(((struct s_140001200_32 *)(*(uint64_u *)&g_14a9b3e18)), 0xd1e3a38c);
            if (__builtin_expect(!!(v1 == NULL), 0)) {
                v2 = (struct s_1427fd600_34 *)sub_144da10f0(*(uint32_u *)(this->f0x108_64 + 156));
                if (v2 != NULL) goto L_b6;
                goto L_b13;
            }
        }
    }
    v3 = v1->f0x88_32;
    v4 = v3 & 0x60;
    if (__builtin_expect(!!(v4 == 32), 0)) {
        return v4;
    }
    v2 = (struct s_1427fd600_34 *)sub_144da10f0(*(uint32_u *)(this->f0x108_64 + 156));
    if (v2 != NULL && (v3 & 0x20) == 0) {
    L_b6:
        if ((v2->f0x3c1_8 & 0x20) != 0) {
            v5 = v2->f0x3b8_32;
            if (v5 >= 1) {
                v6 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v6 << 2) + 850) << 16 == 0xd0000) {
                        return (uint64_t)v2;
                    }
                    v6 = v6 + 1;
                } while ((uint64_t)v5 != v6);
            }
        }
    }
L_b13:
    v7 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
    sub_1413d09d0(&local_14);
    v8 = (struct s_1427fd600_35 *)sub_140629100(v7, local_14);
    if (v8 != NULL) {
        v9 = v8->f0x88_32 & 0x60;
        if (__builtin_expect(!!(v9 == 32), 0)) {
            return v9;
        }
    }
    v2 = (struct s_1427fd600_34 *)sub_140629100(((struct s_140001200_32 *)(*(uint64_u *)&g_14a9b3e18)), 0xbd00aea7);
    if (v2 != NULL && *(uint32_u *)(((char *)((void *)v2)) + 112) == 7) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1427fd600_34 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xa4f6f7fe);
    if (v2 == NULL || *(uint32_u *)(((char *)((void *)v2)) + 112) != 7) {
        return (uint64_t)v2;
    }
    return (uint64_t)v2;
}

uint64_t class_1462f94e0::vf77(struct s_140051d40_34 *a2)
{
    uint64_t rbx;
    int8_t v1, v3;
    uint32_t v2;
    struct s_1427fd760_33 *v4;
    struct s_1427fd760_32 *v5;

    v1 = a2->f0x30_8;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    v3 = v1 & 0xfe;
    v4 = (struct s_1427fd760_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | v3);
    if (v3 != 2) {
        return (uint64_t)v4;
    }
    v5 = (struct s_1427fd760_32 *)this->f0x108_64;
    if (v5 == NULL) {
        return (uint64_t)v4;
    }
    v4 = (struct s_1427fd760_33 *)sub_144f68b80(v5->f0x9c_32);
    if (v4 != NULL) {
        if ((int32_t)v4->f0x5f2c_32 <= 0) {
            v4 = (struct s_1427fd760_33 *)sub_1402eb170(v5);
            if ((uint8_t)(uint64_t)v4 == 0) {
                return (uint64_t)v4;
            }
            v2 = (rbx & 0xffffffffffffff00) | a2->f0x30_8;
        }
        if ((uint8_t)v2 != 3) {
            a2 = (struct s_1427fd760_1 *)sub_144eb3750(a2->f0x9c_32);
            if (a2 == NULL) {
                return (uint64_t)a2;
            }
        }
        a2 = (struct s_1427fd760_1 *)sub_1404a60b0(a2->f0x9c_32, 0, 1);
        if ((uint8_t)(uint64_t)a2 != 0) {
            v4 = (struct s_1427fd760_33 *)a2;
        } else {
            v4 = (struct s_1427fd760_33 *)a2;
        }
    }
    return (uint64_t)v4;
}

uint64_t sub_1427fd820(struct s_1427fd820_0 *a1)
{
    struct s_1427fd820_32 *v1;

    v1 = (struct s_1427fd820_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v1 = (struct s_1427fd820_32 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v1 != NULL) {
            *(uint32_u *)(((char *)((void *)v1)) + 5344) = a1->f0x8_32;
            return sub_1409072e0(((struct s_140030d60_0 *)(((char *)((void *)v1)) + 5296)));
        }
    }
    return (uint64_t)v1;
}

void *class_1462f76c0::vf62(void *a2)
{
    uint64_t rbp;
    struct s_1427fd870_32 *v1;
    uint8_t v2, v28;
    struct class_146600350 *v3;
    struct class_146600350 *v4;
    uint64_t v5, v9, v16, v22, v24, v26;
    struct s_1427fd870_34 *v6;
    struct s_1427fd870_35 *v7;
    uint32_t v8, v12, v13, v15, v19, v27, v29, v30, v36;
    bool v10, v18;
    struct s_1427fd870_36 *v11;
    struct s_1427fd870_37 *v14;
    struct s_1427fd870_33 *v17;
    struct s_1427fd870_38 *v20;
    struct s_1427fd870_39 *v21;
    int32_t v23, v25;
    struct s_1427fd870_40 *v31;
    float v32;
    uint128_t v33;
    struct s_1427fd870_41 *v34;
    struct s_1427fd870_42 *v35;
    void *v37;
    uint8_t local_160[258];

    v1 = (struct s_1427fd870_32 *)this->f0x108_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(uint32_u *)a2 = 0x113f4074;
    } else {
        v2 = this->f0xa9_8;
        if ((uint8_t)sub_140005970((uint32_t)((rbp & 0xffffffffffffff00) | v2)) != 0) {
            if ((v2 & 4) != 0) {
                *(uint32_u *)a2 = 0;
                return a2;
            }
            v3 = ((struct class_146600350 *)(*(ptr_u *)&g_1478b0058));
            if (v3 != NULL) {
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
                sub_144ed0120(local_160, 0, v1);
                if ((uint8_t)sub_14519fae0(v3, ((struct s_1400704c0_1 *)(local_160))) == 0) {
                    *(uint32_u *)a2 = 0x3c3e529c;
                    return a2;
                }
            }
            v4 = ((struct class_146600350 *)(*(ptr_u *)(this->f0x60_64 + 224)));
            if (v4 != NULL) {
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
                sub_144ed0120(local_160, 0, v1);
                if ((uint8_t)sub_14519fae0(v4, ((struct s_1400704c0_1 *)(local_160))) == 0) {
                    *(uint32_u *)a2 = 0xa63c7b04;
                    return a2;
                }
            }
            sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_160, *(uint16_u *)&g_14ab7a40c, *(uint8_t *)&g_14ab7a40e);
            v5 = sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_160)));
            if ((*(uint8_t *)(v5 + 69) != 1 || (*(uint8_t *)(v5 + 70) & 1) != 0) && (this->f0xac_8 & 0x40) == 0) {
                sub_144ec8b40();
                v6 = (struct s_1427fd870_34 *)sub_144ec8b50();
                if (__builtin_expect(!!((uint8_t)sub_1400e87b0(((struct s_1400262f0_0 *)(v6->f0x20_64)), v6->f0x28_16, 0x1c46ad2) == 0), 0)) {
                    *(uint32_u *)a2 = 0xb8aabcc9;
                    return a2;
                }
            }
            v7 = (struct s_1427fd870_35 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), this->f0xa8_8 == 0 ? (uint32_t)0xe465ce34 : 0xd7eed789);
            if (v7 != NULL && v7->f0x70_32 == 438 && (this->f0xac_8 & 0x40) == 0) {
                *(uint32_u *)a2 = 0x1647c82e;
                return a2;
            }
            if ((uint8_t)sub_145158560(v1->f0x9c_32, 3, 0) != 0) {
                *(uint32_u *)a2 = 0x60df476e;
                return a2;
            }
            v8 = v1->f0x9c_32;
            v9 = sub_144ef6280(v8);
            if ((uint32_t)sub_140283a30(v8) - 4 < 0xfffffffe) {
                *(uint32_u *)a2 = 0xb9a51295;
                return a2;
            }
            v10 = v9 == 0;
            if (!v10) {
                if ((*(uint8_t *)(v9 + 147) & 2) != 0 || (*(uint8_t *)(v9 + 287) & 2) != 0) {
                    *(uint32_u *)a2 = 0xb9a51295;
                    return a2;
                }
            }
            v11 = (struct s_1427fd870_36 *)sub_145245a70(v1);
            if (v11 != NULL) {
                v12 = v11->f0x70_32;
                if ((uint8_t)sub_140551fa0(v12) != 0) {
                    *(uint32_u *)a2 = 0x4e319b2e;
                    return a2;
                }
                if ((uint8_t)sub_1400fb090(v12, 0) != 0) {
                    *(uint32_u *)a2 = 0x4e319b2e;
                    return a2;
                }
            }
            v13 = v1->f0x9c_32;
            v14 = (struct s_1427fd870_37 *)sub_1450f21c0(v13);
            if (v14 == NULL) {
                v15 = v13;
            } else if ((uint8_t)sub_144ead4e0(v14->f0x8_64, ((void *)(v14->f0x28_64))) == 0) {
                v15 = v13;
            } else {
                if (((uint8_t (*)(FD_ANYARGS))this->vt->vf64)(this)   != 0) {
                    *(uint32_u *)a2 = 0xba4b86da;
                    return a2;
                }
                v15 = v1->f0x9c_32;
            }
            v16 = sub_144dd7510(v15);
            v17 = (struct s_1427fd870_33 *)this->f0x60_64;
            v18 = v17 == NULL;
            if (v18) {
                if (v16 == 0) goto L_1427fdc08;
            } else {
                v19 = v17->f0xd8_32;
                if (((uint8_t)v19 & 1) != 0) {
                    if (v16 != 0) goto L_1427fdc08;
                    *(uint32_u *)a2 = 0x4e484c61;
                    return a2;
                }
                if (v16 == 0 || (v19 & 0x10000) != 0) goto L_1427fdc08;
            }
            if (__builtin_expect(!!(v10), 1)) {
                *(uint32_u *)a2 = 0x24f1535e;
                return a2;
            }
            if ((*(uint8_t *)(v9 + 97) & 8) == 0 && (*(uint8_t *)(v9 + 237) & 8) == 0) {
                *(uint32_u *)a2 = 0x24f1535e;
                return a2;
            }
        L_1427fdc08:
            v20 = (struct s_1427fd870_38 *)sub_144da10f0(v15);
            v21 = (struct s_1427fd870_39 *)sub_144dd7540(v15);
            if (v21 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_145234ca0(v21, 1) != 0), 0)) {
                    *(uint32_u *)a2 = 0x80e47486;
                    return a2;
                }
                v22 = v20->f0x3c0_64;
                if ((v22 >> 33) & 1) {
                    v23 = v20->f0x3b8_32;
                    if (v23 >= 1) {
                        v24 = 0;
                        do {
                            if ((uint32_t)*(uint16_u *)(((char *)((void *)v20)) + (v24 << 2) + 850) << 16 == 0xa10000) {
                                *(uint32_u *)a2 = 0x80e47486;
                                return a2;
                            }
                            v24 = v24 + 1;
                        } while ((uint64_t)v23 != v24);
                    }
                }
                if (((uint8_t)v22 & 4) != 0) {
                    v25 = v20->f0x3b8_32;
                    if (v25 >= 1) {
                        v26 = 0;
                        while ((uint32_t)*(uint16_u *)(((char *)((void *)v20)) + (v26 << 2) + 850) << 16 != 0x20000) {
                            v26 = v26 + 1;
                            if ((uint64_t)v25 == v26) goto L_b63;
                        }
                        if ((v21->f0x10_8 & 0x20) != 0 && v21->f0x898_64 != 0) {
                            *(uint32_u *)a2 = 0x80e47486;
                            return a2;
                        }
                    }
                }
            }
        L_b63:
            if (sub_144f3ea40(((struct class_146628a10 *)(v20->f0x650_64)), 1) != 0 && (v18 || (v17->f0xda_8 & 4) == 0)) {
                if (this->f0x68_32 != 5 || v10) {
                    *(uint32_u *)a2 = 0x2c409f5f;
                    return a2;
                }
                if ((*(uint8_t *)(v9 + 92) & 0x20) == 0 && (*(uint8_t *)(v9 + 232) & 0x20) == 0) {
                    *(uint32_u *)a2 = 0x2c409f5f;
                    return a2;
                }
            }
            if (!v18) {
                v27 = v17->f0xdc_32;
                if (__builtin_expect(!!(((uint8_t)v27 & 1) == 0), 0)) {
                    v28 = v27;
                } else {
                    if (__builtin_expect(!!((uint8_t)this->sub_1427fe050(v1) != 0), 0)) {
                        *(uint32_u *)a2 = 0x86111d5e;
                        return a2;
                    }
                    v17 = (struct s_1427fd870_33 *)this->f0x60_64;
                    if (v17 == NULL) goto L_b82;
                    v28 = v17->f0xdc_32;
                }
                if (__builtin_expect(!!((v28 & 2) != 0), 1)) {
                    if ((uint8_t)sub_140cda9d0(this, v1) == 0) {
                        *(uint32_u *)a2 = 0x7a52071d;
                        return a2;
                    }
                    v17 = (struct s_1427fd870_33 *)this->f0x60_64;
                    if (v17 == NULL) goto L_b82;
                    v28 = v17->f0xdc_32;
                }
                if ((v28 & 4) != 0) goto L_b86;
            }
        L_b82:
            if ((uint8_t)sub_144e6bf20() != 0) {
                *(uint32_u *)a2 = 0x176da02a;
                return a2;
            }
            v17 = (struct s_1427fd870_33 *)this->f0x60_64;
            if (v17 == NULL) {
                v28 = 0;
                v17 = NULL;
            } else {
                v28 = v17->f0xdc_32;
            }
        L_b86:
            if ((v28 & 8) == 0) {
                v29 = v1->f0x9c_32;
                if (sub_144f3e9a0(v29, 0, 0xffffffff) != 0) {
                    *(uint32_u *)a2 = 0x64cf348d;
                    return a2;
                }
                if (v17 == NULL) {
                    v30 = v29;
                    goto L_b96;
                }
                v28 = v17->f0xdc_32;
            }
            if ((v28 & 0x10) == 0) {
                v30 = v1->f0x9c_32;
            L_b96:
                if ((uint8_t)sub_1452dd5f0(v30, 0) != 0) {
                    v31 = (struct s_1427fd870_40 *)sub_144f3e9a0(v30, 0, 0xffffffff);
                    if (v31 == NULL || this->f0x68_32 != 9 || (v31->f0x502_8 & 2) == 0) {
                        *(uint32_u *)a2 = 0x546246f0;
                        return a2;
                    }
                }
            }
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf4)(this)   == 0) {
                if ((this->f0xa9_8 & 2) != 0) {
                    if (as_f32((uint32_t)sub_1407649c0(((struct s_14026efb0_33 *)(this)))) > 0.0f && 0.0f >= this->f0xc4_f32) {
                        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf17)(this)   == 0) {
                            *(uint32_u *)a2 = 0xfb8c0ef9;
                            return a2;
                        }
                    }
                    if ((uint8_t)sub_14129d230(((struct s_14026efb0_33 *)(this))) != 0) {
                        if (0.0f >= *(float_u *)(((char *)(sub_140388c40(((struct s_14026efb0_33 *)(this))))) + 64)) {
                            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf66)(this)   == 0) {
                                *(uint32_u *)a2 = 0xdceca4a2;
                                return a2;
                            }
                        }
                    }
                } else {
                    if ((uint8_t)sub_14129d230(((struct s_14026efb0_33 *)(this))) != 0) {
                        v32 = *(float_u *)(((char *)(sub_140388c40(((struct s_14026efb0_33 *)(this))))) + 64);
                        this->sub_1427fe150((uint64_t)(&v33));
                        if (as_f32((uint32_t)v33) > v32) {
                            *(uint32_u *)a2 = 0x2b714069;
                            return a2;
                        }
                    }
                    if (as_f32((uint32_t)sub_1407649c0(((struct s_14026efb0_33 *)(this)))) > 0.0f) {
                        if ((uint8_t)this->sub_140764920() != 0) {
                            if (*(float_u *)(this->f0x60_64 + 168) > this->f0xc4_f32) {
                                *(uint32_u *)a2 = 0xb68c3a4b;
                                return a2;
                            }
                        }
                    }
                }
            }
            v34 = (struct s_1427fd870_41 *)sub_144da6540(v1->f0x9c_32);
            if (v34 != NULL) {
                v35 = (struct s_1427fd870_42 *)v34->f0x10e8_64;
                if (v35 != NULL) {
                    v36 = v35->f0x90_32;
                    if (v36 != 0) {
                        if ((uint8_t)sub_140313300(v36) != 0) {
                            *(uint32_u *)a2 = 0x7d8ffdbc;
                            return a2;
                        }
                    }
                }
            }
            v37 = (void *)sub_144e76200();
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v37, 17))(v37, 0)   == 0) {
                *(uint32_u *)a2 = 0;
                return a2;
            }
            *(uint32_u *)a2 = 0x972f8926;
            return a2;
        }
        *(uint32_u *)a2 = 0x1dd198c0;
    }
    return a2;
}

uint64_t sub_1427fdfc0(struct class_1462f94e0 *a1, uint32_t a2)
{
    struct s_1427fdfc0_32 *v1;
    uint32_t v2, v4;
    float v3;
    uint64_t v5;

    if ((a1->f0xa9_8 & 2) != 0) {
        v1 = (struct s_1427fdfc0_32 *)a1->f0x60_64;
        v2 = a1->f0xd8_32;
        v3 = v1->f0xd0_f32;
        v4 = (uint32_t)f32_to_i64_trunc(v3 * 1000.0f * as_f32((uint32_t)sub_1427fe030(((struct s_1400525e0_33 *)(v1)), a1->f0x6c_32))) + v2;
        v5 = ((uint64_t)v4 & 0xffffffffffffff00) | ((v4 > a2) & (v2 < a2));
    } else {
        v5 = 0;
    }
    return v5;
}

uint128_t sub_1427fe030(struct s_1427fe030_0 *a1, uint128_t a2)
{
    if (!(as_f32((uint32_t)a2) >= 0.0f)) {
        a2 = a1->f0x78_32;
    }
    return a2;
}

int32_t class_1462f76c0::sub_1427fe050(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v7;
    struct s_1427fe050_32 *v2;
    struct s_1427fe050_33 *v3;
    struct s_1427fe050_34 *v4;
    struct s_144e2d5a0_0 *v5;
    void *v6;
    uint8_t local_1c[4];

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf67)(this)   == 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if (sub_144e58980(v1) != 0) {
        return 0;
    }
    v2 = (struct s_1427fe050_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1427fe050_33 *)v2->f0x10b8_64;
    }
    v4 = (struct s_1427fe050_34 *)sub_144d9f7c0(v1);
    if (__builtin_expect(!!(((v4 == NULL) | (v3 == NULL)) != 0), 0)) {
        return 0;
    }
    v5 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v4);
    if (__builtin_expect(!!(!(as_f32((uint32_t)sub_144e2d5a0(v5, ((struct s_1400016d0_33 *)(v4->f0x8_64 & 0xfffffffffffffff0)), local_1c, 0, 0)) >= 0.0f)), 1)) {
        return 0;
    }
    v6 = ((char *)((void *)v3)) + 3288;
    if ((this->f0xa9_8 & 2) == 0) {
        if ((uint8_t)sub_14074f330(((struct s_14074f330_0 *)(v6)), 1) != 0) {
            if ((uint32_t)sub_144dc06d0(this->f0xe4_32, *(uint32_u *)&g_14a943768) > 249) {
                return 0;
            }
        }
    }
    v7 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    if ((v3->f0xe0e_8 & 0xfe) == 4) {
        return v7;
    }
    if ((uint8_t)sub_1427fe180(((struct s_14074f330_0 *)(v6)), *(uint32_u *)&g_14abbef40 - this->f0xd8_32) != 0) {
        return v7;
    }
    return 0;
}

void class_1462f76c0::sub_1427fe150(uint64_t x1)
{
    (void)((uint8_t)sub_14129d230(((struct s_14026efb0_33 *)(this))) == 0);
    return;
}

int8_t sub_1427fe180(struct s_1427fe180_0 *a1, uint32_t a2)
{
    struct s_1427fe180_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t local_28;

    v1 = (struct s_1427fe180_32 *)sub_1450718b0(((struct s_1400016d0_33 *)(a1->f0x110_64)), 1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else if (a1->f0x136_8 != 5) {
        v2 = 0;
    } else {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_28, v1->f0x2b10_16, v1->f0x2b12_8);
        v3 = *(uint32_u *)&g_14a9b3f50;
        v2 = (uint8_t)sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_28))))), 0, a2, 0.5f, v3, 1);
    }
    return (v1 != NULL) & v2;
}

int8_t class_1462f76c0::sub_1427fe230()
{
    uint128_t v1;
    uint8_t v2;
    struct s_1427fe230_32 *v3;

    v1 = this->sub_1427fe270();
    if (!(as_f32((uint32_t)v1) > 0.0f)) {
        v2 = 0;
    } else {
        v3 = (struct s_1427fe230_32 *)this->f0x60_64;
        v2 = 1;
        if (v3 != NULL && (v3->f0xdb_8 & 8) != 0) {
            v2 = (this->f0xad_8 & 4) >> 2;
        }
    }
    return v2;
}

float class_1462f76c0::sub_1427fe270()
{
    float v1;
    uint32_t v2, v3;
    int64_t v4;

    if ((this->f0xa9_8 & 2) != 0) {
        return 0.0f;
    }
    v1 = *(float_u *)(this->f0x60_64 + 172);
    if (!(0.0f >= v1)) {
        v2 = f32_to_i32_trunc(v1 * 1000.0f) + this->f0xe4_32;
        v3 = *(uint32_u *)&g_14a943768;
        v4 = v2 - v3;
        if (__builtin_expect(!!(v2 > v3), 0)) {
            return (float)v4 * 0.001f;
        }
    }
    return 0.0f;
}

int8_t sub_1427fe2c0(void)
{
    struct s_1427fe2c0_32 *v1;
    uint64_t v2, v5, v7, v9;
    uint8_t v3;
    struct s_1427fe2c0_33 *v4;
    struct s_1427fe2c0_34 *v6;
    struct s_1427fe2c0_35 *v8;

    v1 = (struct s_1427fe2c0_32 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xbd00aea7);
    if (v1 != NULL) {
        v2 = sub_144f9fed0(v1);
        v3 = 1;
        if ((uint8_t)v2 != 0 || v1->f0x78_32 != 1) {
            return v3;
        }
    }
    v4 = (struct s_1427fe2c0_33 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xa4f6f7fe);
    if (v4 != NULL) {
        v5 = sub_144f9fed0(v4);
        v3 = 1;
        if ((uint8_t)v5 != 0 || v4->f0x78_32 != 1) {
            return v3;
        }
    }
    v6 = (struct s_1427fe2c0_34 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x4c890e2c);
    if (v6 != NULL) {
        v7 = sub_144f9fed0(v6);
        v3 = 1;
        if ((uint8_t)v7 != 0 || v6->f0x78_32 != 1) {
            return v3;
        }
    }
    v8 = (struct s_1427fe2c0_35 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x476fd113);
    if (v8 != NULL) {
        v9 = sub_144f9fed0(v8);
        v3 = 1;
        if ((uint8_t)v9 != 0 || v8->f0x78_32 != 1) {
            return v3;
        }
    }
    return 0;
}

int32_t sub_1427fe3a0(struct s_1427fe3a0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        return sub_140613d60(((struct s_14006bfa0_0 *)(a1->f0x20_64)), a1->f0x9c_32);
    }
    if (__builtin_expect(!!(v1 != 3), 0)) {
        return 0;
    }
    return sub_1404a60b0(a1->f0x9c_32, 0, 1);
}

void sub_1427fe3e0(void *a1, void *a2, void *a3)
{
    *(uint32_u *)a1 = 0x3e4ccccd;
    *(uint32_u *)a2 = 0x3ecccccd;
    *(uint8_t *)a3 = 1;
    return;
}

int32_t sub_1427fe400(struct s_1427fe400_0 *a1, struct s_1427fe400_1 *a2, uint8_t a3)
{
    struct s_1427fe400_32 *v1;
    struct s_1427fe400_33 *v2;
    uint8_t v3, v11, v12;
    struct s_1427fe400_34 *v4;
    bool v5;
    uint64_t v6, v7, v9, v10, v15;
    uint32_t v8;
    struct s_1427fe400_35 *v13;
    struct s_1427fe400_36 *v14;
    struct s_1427fe400_37 *v16;
    uint32_t local_2c;

    if (((a1 == NULL) | (a2 == NULL)) != 0) {
        return 0;
    }
    v1 = (struct s_1427fe400_32 *)sub_145226dc0(a1->f0x9c_32);
    v2 = (struct s_1427fe400_33 *)sub_14074ba60(a2->f0x9c_32);
    if (v2 == NULL) {
        v3 = (void *)a2 == a1;
    } else {
        v4 = (struct s_1427fe400_34 *)sub_140c83120(v2, v2->f0x54_32);
        if (v4 == NULL) {
            v3 = (void *)a2 == a1;
        } else {
            sub_140019da0(v4->f0x88_32, &local_2c);
            v5 = (void *)a2 == a1;
            v3 = v5;
            if (!v5) {
                if (local_2c == 0x811f9939) {
                    return ((uint64_t)v4 & 0xffffffffffffff00) | 24;
                }
            }
        }
    }
    if (v1 != NULL) {
        v6 = sub_1439a4d80(v1->f0x8_64, v1->f0x680_32, a2);
        if ((uint8_t)v6 != 0) {
            return (v6 & 0xffffffffffffff00) | 24;
        }
    }
    if (v3 == 0) {
        v7 = sub_140e8d610(a2);
        if ((uint8_t)v7 != 0) {
            return (v7 & 0xffffffffffffff00) | 24;
        }
    }
    v8 = a2->f0x9c_32;
    v9 = sub_144ef6280(v8);
    v10 = sub_144ef6280(a1->f0x9c_32);
    if (v9 == 0) {
        v11 = 0;
    } else if ((*(uint8_t *)(v9 + 125) & 2) != 0) {
        v11 = 1;
    } else {
        v11 = (*(uint8_t *)(v9 + 265) & 2) >> 1;
    }
    if (v10 == 0) {
        v12 = 0;
    } else {
        if ((*(uint8_t *)(v10 + 130) & 8) != 0) {
            return 0;
        }
        v12 = (*(uint8_t *)(v10 + 270) & 8) >> 3;
    }
    if (__builtin_expect(!!((v11 | v12) != 0), 1)) {
        return 0;
    }
    if (a3 != 0) {
        v13 = (struct s_1427fe400_35 *)sub_144e59150(v8);
        if (v13 != NULL) {
            v14 = (struct s_1427fe400_36 *)v13->f0x88_64;
            if (v14 != NULL) {
                v15 = sub_1402f4220(v14->f0x4c_32, ((void *)(v14->f0x50_64)), 0x5efbd0be);
                if ((uint8_t)v15 != 0) {
                    return (v15 & 0xffffffffffffff00) | 25;
                }
            }
        }
    }
    v16 = (struct s_1427fe400_37 *)sub_144fc0450(a2);
    if (v16 == NULL) {
        return 0;
    }
    return v16->f0x10_32 == 0xa448ef1c ? (uint32_t)23 : 0;
}

__regs_t sub_1427fe580(struct class_1462f94e0 *a1, struct s_1427fe580_1 *a2, void *a3)
{
    void *rax;
    uint32_t v1, v10, v27;
    uint8_t v2, v5, v8, v15;
    uint64_t v3, v4, v14, v20, v22, v28;
    uint128_t v6, v21, v23, v24, v26, v29, v30, v31, v32, v33, v34, v36;
    struct s_1412309e0_0 *v7;
    struct s_1427fe580_32 *v9, *v13, *v17, *v37;
    struct s_1427fe580_33 *v11;
    struct s_1451d02f0_0 *v12;
    struct s_1427fe580_34 *v16;
    struct s_1427fe580_36 *v18;
    struct s_1427fe580_35 *v19;
    float v25;
    void *v35;
    struct s_1427fe580_1 *v38;
    uint8_t local_bc[4];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (a2 == NULL) {
        return __regs(  (uint64_t)rax,   0);
    }
    v1 = a2->f0x9c_32;
    rax = (void *)sub_144ef6280(v1);
    if (rax != NULL) {
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(rax)) + 121) & 0x10) != 0 || (*(uint8_t *)(((char *)(rax)) + 261) & 0x10) != 0), 0)) {
            return __regs(  (uint64_t)rax,   0);
        }
    }
    v2 = *(uint8_t *)a3;
    if (__builtin_expect(!!((v2 & 1) == 0), 1)) {
        v3 = sub_1427fea40((v2 & 4) >> 2, a2, ((struct s_1400016d0_33 *)(a1->f0x108_64)));
        v4 = sub_141986710(a2->f0x9c_32);
        v5 = v4;
        if ((uint8_t)v3 == 0) {
            if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
                if (__builtin_expect(!!((*(uint8_t *)a3 & 2) == 0), 0)) {
                    v6 = 0;
                    goto L_b50;
                }
                v7 = (struct s_1412309e0_0 *)sub_1427febe0(a2, 0);
                if (v7 == NULL) {
                    v6 = 0;
                    goto L_b50;
                }
                if ((uint8_t)sub_1412309e0(v7) != 0) {
                    v6 = 0x3ba3d70a;
                    goto L_b50;
                }
                v6 = 0;
                goto L_b50;
            }
            v8 = 0;
            v5 = 1;
        } else {
            v8 = (uint8_t)sub_1440f93b0(a2);
        }
    } else {
        v5 = (uint8_t)sub_141986710(v1);
        v8 = (uint8_t)sub_1440f93b0(a2);
    }
    if (__builtin_expect(!!(a2->f0x30_8 != 3), 0)) {
        v6 = 0;
    } else {
        v9 = (struct s_1427fe580_32 *)a1->f0x108_64;
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            v6 = 0;
        } else {
            v10 = a2->f0x9c_32;
            v11 = (struct s_1427fe580_33 *)sub_144da10f0(v10);
            v12 = (struct s_1451d02f0_0 *)sub_144fdf400(v10);
            if (v12 != NULL) {
                rax = (void *)sub_1451d02f0(v12, v9);
                if (__builtin_expect(!!((uint8_t)(uint64_t)rax != 0), 0)) {
                    if (v11 == NULL) {
                        return __regs(  (uint64_t)rax,   0);
                    }
                    rax = (void *)sub_144f3ea40(((struct class_146628a10 *)(v11->f0x650_64)), 398);
                    if (rax == NULL) {
                        return __regs(  (uint64_t)rax,   0);
                    }
                }
            }
            v13 = (struct s_1427fe580_32 *)a1->f0x108_64;
            if (v13 == NULL) {
                sub_1404a60b0(a2->f0x9c_32, 1, 1);
                v14 = 0;
                v15 = 0;
            } else {
                v16 = (struct s_1427fe580_34 *)sub_144f68b80(v13->f0x9c_32);
                if ((uint8_t)sub_1404a60b0(a2->f0x9c_32, 1, 1) == 0) {
                    v14 = 0;
                    v15 = 0;
                } else if (v16 == NULL) {
                    v14 = 0;
                    v15 = 0;
                } else {
                    v15 = (int32_t)v16->f0x5f2c_32 > 0;
                    v14 = sub_1402eb170(((struct s_1400016d0_33 *)(a1->f0x108_64)));
                }
            }
            v17 = (struct s_1427fe580_32 *)a1->f0x108_64;
            *(uint32_u *)local_bc = v14;
            if (v17 == NULL) {
                v18 = NULL;
            } else {
                v19 = (struct s_1427fe580_35 *)sub_144da6540(v17->f0x9c_32);
                if (v19 == NULL) {
                    v18 = NULL;
                } else {
                    v18 = (struct s_1427fe580_36 *)v19->f0x10e0_64;
                }
            }
            if (v11 == NULL) {
                v20 = 0;
            } else {
                v20 = sub_144f3ea40(((struct class_146628a10 *)(v11->f0x650_64)), 442);
            }
            if ((v8 | v15) == 0) {
                if (__builtin_expect(!!(v18 == NULL), 0)) {
                    if (v20 != 0) {
                        v21 = 0x41a0000041f00000;
                    } else {
                        v21 = 0x4120000041700000;
                    }
                } else {
                    v22 = sub_1405514e0(v18->f0x18_16);
                    if (v20 != 0) {
                        v21 = 0x41a0000041f00000;
                    } else if ((uint8_t)v22 == 0) {
                        v21 = 0x4120000041700000;
                    } else {
                        v21 = 0x41a0000041f00000;
                    }
                }
            } else {
                v21 = 0x41a0000041f00000;
            }
            v23 = a1->f0x301_8;
            v24 = v5;
            if (v5 != 0) {
                v25 = 0.05f;
            } else {
                v25 = 0.5f;
            }
            v26 = v_select32x4(v_shl32x4(v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 0x4270000042c80000, v_select32x4(v_shl32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), 31), v_fadd32x4(v21, v21), v21));
            if ((~a2->f0xa4_32 & 0x7ffe) != 0) {
                v27 = a2->f0xa0_32;
                if (__builtin_expect(!!((v8 | (v20 != 0) | ((uint8_t)sub_144d9d7a0((uint16_t)v27, v27 >> 16) ^ 1)) == 0), 1)) {
                    if (__builtin_expect(!!(v18 == NULL), 1)) {
                        if ((v15 | *(uint8_t *)local_bc) == 0) {
                            v26 = v_fmul32x4(v26, u128(0x3f0000003f000000, 0x3f0000003f000000));
                        }
                    } else {
                        v28 = sub_140c4e960(a2->f0x9c_32);
                        if (((uint8_t)*(uint32_u *)local_bc | v15 | (uint8_t)v28) == 0) {
                            v26 = v_fmul32x4(v26, u128(0x3f0000003f000000, 0x3f0000003f000000));
                        }
                    }
                }
            }
            local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_a8, &local_88);
            local_b8 = *(uint128_t *)(((char *)((void *)v17)) + 112);
            sub_144dc3790(&local_b8, &local_98);
            v29 = v_fsub32x4(local_88, local_98);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v26) * as_f32((uint32_t)v26) > as_f32((uint32_t)v32))) {
                v6 = 0;
            } else {
                v33 = v_shuffle32x4(v26, v26, 1, 1, 3, 3);
                v34 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) < as_f32((uint32_t)v33) * as_f32((uint32_t)v33)), 0, 32), v33, insert128(v32, as_u32(f32_sqrt(as_f32((uint32_t)v32))), 0, 32));
                v6 = insert128(v34, as_u32((as_f32((uint32_t)v34) - as_f32((uint32_t)v33)) * (1.0f - v25) / as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) + v25), 0, 32);
            }
        }
    }
L_b50:
    v35 = (void *)a1->f0x118_64;
    if (v35 == a2) {
        v36 = sub_1427fee00(v35);
        if (f32_lessgreater(as_f32((uint32_t)v36), 0.0f) || f32_unordered(as_f32((uint32_t)v36), 0.0f)) {
            v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v6)), insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v36))), 0, 32), v36);
        }
    }
    v37 = (struct s_1427fe580_32 *)a1->f0x108_64;
    v38 = a2->f0x30_8 != 3 ? NULL : a2;
    if (v37 == NULL) {
        rax = NULL;
    } else {
        rax = (void *)sub_145226dc0(v37->f0x9c_32);
    }
    if (__builtin_expect(!!(v38 == NULL || (v38->f0x34_8 & 1) == 0), 0)) {
        return __regs(  (uint64_t)rax,   v6);
    }
    if (rax != NULL) {
        rax = (void *)sub_1439a4d80(*(uint64_u *)(((char *)(rax)) + 8), *(uint32_u *)(((char *)(rax)) + 1664), v38);
        if ((uint8_t)(uint64_t)rax != 0) goto L_b62;
    }
    if ((void *)v38 == v37) {
        return __regs(  (uint64_t)rax,   v6);
    }
    rax = (void *)sub_140e8d610(v38);
    if ((uint8_t)(uint64_t)rax == 0) {
        return __regs(  (uint64_t)rax,   v6);
    }
L_b62:
    rax = (void *)sub_144dd7510(v38->f0x9c_32);
    if (rax != NULL) {
        rax = (void *)sub_144eb3750(*(uint32_u *)(((char *)(rax)) + 156));
        if (rax != v38) {
            return __regs(  (uint64_t)rax,   v6);
        }
    }
    return __regs(  (uint64_t)rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v6)), insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), 0.5f)), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000)));
}

int32_t sub_1427fea40(uint8_t a1, struct s_1427fea40_1 *a2, struct s_1427fea40_2 *a3)
{
    uint64_t rbx;
    struct s_1427fea40_32 *v1;
    struct s_1440f8f90_0 *v2;
    uint8_t v3, v4;
    uint32_t v5, v11, v15, v17, v19;
    struct s_1427fea40_33 *v6;
    struct s_1427fea40_36 *v7;
    struct s_1427fea40_34 *v8;
    struct s_1427fea40_35 *v9;
    uint64_t v10, v13;
    void *v12, *v16;
    struct s_1427fea40_37 *v14;
    struct s_1427fea40_38 *v18;

    if (__builtin_expect(!!(((a3 == NULL) | ((a2 == NULL) | (a1 ^ 1))) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_1427fea40_32 *)sub_144da6540(a3->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1440f8f90_0 *)v1->f0x10e0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2->f0x30_8;
    if (__builtin_expect(!!(v3 != 3), 0)) {
        v4 = v3;
    } else {
        if ((uint8_t)sub_1440f8f90(v2, a2) == 0) {
            return 0;
        }
        v5 = a2->f0x9c_32;
        v6 = (struct s_1427fea40_33 *)sub_1450e1520(v5);
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v8 = (struct s_1427fea40_34 *)v6->f0x88_64;
            if (v8 == NULL) {
                v7 = NULL;
            } else {
                v9 = (struct s_1427fea40_35 *)v8->f0x20_64;
                if (v9 == NULL) {
                    v7 = NULL;
                } else {
                    v7 = (struct s_1427fea40_36 *)v9->f0x28_64;
                }
            }
        }
        v10 = sub_140c4e960(v5);
        v11 = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v10 != 0) {
            return v11;
        }
        if ((uint8_t)sub_144e72530(v5) != 0) {
            return v11;
        }
        if (v7 != NULL) {
            v12 = (void *)v7->f0x10_64;
            if ((*(uint8_t *)(((char *)(v12)) + 840) & 0x10) != 0 || (*(uint8_t *)(((char *)(v12)) + 844) & 0x20) != 0) {
                return v11;
            }
        }
        v13 = sub_1416b2240(a3, a2, 0, 0, 0, 0, 0);
        if ((int32_t)v13 > 2) {
            return v11;
        }
        v4 = a2->f0x30_8;
    }
    if (v4 != 2) {
        return 0;
    }
    v14 = (struct s_1427fea40_37 *)sub_144eb3780(a2->f0x9c_32);
    if (v14 == NULL) {
        return 0;
    }
    v15 = (uint32_t)sub_144db6280(v14->f0x8_64);
    if (v15 == 0) {
        return 0;
    }
    v16 = ((char *)((void *)v14)) + 64;
    v17 = 0;
    do {
        v18 = (struct s_1427fea40_38 *)sub_144db6390(v16, v17);
        if (v18 == NULL) goto continue_1427febb3;
        if ((uint8_t)sub_1404a60b0(v18->f0x9c_32, 0, 1) != 0) goto continue_1427febb3;
        if ((uint8_t)sub_1440f8f90(v2, v18) != 0) {
            return ((uint64_t)v18 & 0xffffffffffffff00) | 1;
        }
    continue_1427febb3:
        v19 = v17 + 1;
        v17 = v19;
    } while (v15 != v17);
    return 0;
}

void *sub_1427febe0(struct s_1427febe0_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v10, *v14, *v18;
    uint32_t v2, v5, v6, v15, v16, v20, v21;
    struct s_1427febe0_32 *v3;
    uint64_t v4, v9, v11, v12, v13, v17;
    uint16_t v7;
    struct s_1427febe0_33 *v19;
    struct s_1425a2290_0 *v22;
    int32_t v23, v25;
    bool v24;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478afb28)));
    if (a1 == NULL) {
        v1 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478afb28)));
        return v1;
    }
    if (*(uint16_u *)&g_149e44da0 == 0) {
        v1 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478afb28)));
        return v1;
    }
    v2 = 0;
    v3 = (struct s_1427febe0_32 *)&g_149e44d90;
    do {
        v4 = v3->f0x8_64 + (uint64_t)v2 * 304;
        v1 = (void *)(v4 + 16);
        if (a2 != 0) {
            if (*(uint8_t *)(v4 + 149) != 1) {
                v5 = *(uint32_u *)(v4 + 180);
                v6 = (a2 ^ 0x3278e26e) | v5;
                if (v5 != a2 && v6 != 0) goto continue_b22;
            } else {
                v7 = *(uint16_u *)(v4 + 224);
                if (*(uint8_t *)(v4 + 208) == 0) {
                    if (v7 == 0) goto continue_b22;
                    v8 = *(ptr_u *)(v4 + 216);
                    v9 = 0;
                    while (*(uint32_u *)(((char *)(v8)) + (v9 << 3)) != a2) {
                        v9 = v9 + 1;
                        if (v7 == v9) goto continue_b22;
                    }
                } else {
                    if (v7 == 0) goto continue_b22;
                    v10 = *(ptr_u *)(v4 + 216);
                    v11 = v7;
                    v12 = (uint64_t)v10;
                    do {
                        v13 = v11 >> 1;
                        v14 = (void *)(v12 + (v13 << 3));
                        v15 = *(uint32_u *)v14;
                        v11 = v15 >= a2 ? v13 : ~v13 + v11;
                        v12 = v15 < a2 ? (uint64_t)v14 + 8 : v12;
                    } while ((int64_t)v11 > 0);
                    if (v12 == (uint64_t)v10 + ((uint64_t)v7 << 3)) goto continue_b22;
                    if (*(uint32_u *)v12 != a2) goto continue_b22;
                }
            }
        }
        v16 = *(uint32_u *)(v4 + 56);
        v17 = (uint64_t)v16 & 0x1ffff;
        if (v17 == 0x1ffff) {
            v18 = NULL;
        } else {
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
            if (__builtin_expect(!!(v19 == NULL), 0)) {
                v18 = NULL;
            } else {
                v20 = *(uint32_u *)(v19->f0x28_64 + (v17 << 2));
                v21 = v19->f0x30_32;
                v18 = (void *)((((v16 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v21) ^ v21)) != 0 ? 0 : v19->f0x8_32 * (uint32_t)v17 + v19->f0x0_64);
            }
        }
        if (v18 == a1 || (*(uint32_u *)(v4 + 176) == 1 && *(uint64_u *)(v4 + 152) == (uint64_t)a1)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478afb28)));
            return v1;
        }
        v22 = (struct s_1425a2290_0 *)VCALL(a1, 44)(a1, v18);
        if (v22 != NULL) {
            if ((uint8_t)sub_1425a2290(v22, *(uint32_u *)(((char *)(v1)) + ((uint64_t)(a1->f0x30_8 != 3) << 2) + 112)) != 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478afb28)));
                return v1;
            }
        }
    continue_b22:
        v23 = v2 + 1;
        v24 = v23 >= v3->f0x10_16;
        v25 = v24 ? 0 : v23;
        v3 = v24 ? NULL : v3;
        v2 = v25;
    } while (((v3 != NULL) | (v2 != 0)) != 0);
    v1 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478afb28)));
    return v1;
}

float sub_1427fee00(void *a1)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8;
    uint32_t v3;
    uint8_t local_42f8[32];
    uint8_t local_42d8[82];
    uint8_t local_4278[16964];

    __chkstk();
    v1 = *(uint64_u *)&g_14ab56e38;
    if (v1 == 0) {
        return 0.01f;
    }
    *(v256_u *)&local_42d8[16] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_42d8[45] = 0;
    *(uint128_t *)&local_42d8[64] = 0;
    *(uint16_u *)&local_42d8[80] = 0;
    *(uint64_u *)local_42d8 = v1;
    *(ptr_u *)&local_42d8[8] = a1;
    *(uint64_u *)local_4278 = 96;
    *(uint64_u *)&local_4278[16912] = 0;
    *(v256_u *)&local_4278[16928] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_42d8[37] = 257;
    *(uint32_u *)&local_4278[16960] = 0xbf800000;
    v2 = sub_140fb80f0(((struct s_140fb7df0_0 *)(local_42d8)), ((struct s_140001550_33 *)(local_4278)), 0);
    v3 = *(uint32_u *)&local_4278[4];
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 176;
        v5 = 0;
        do {
            v6 = (uint64_t)local_42f8 + v5;
            *(uint32_u *)(v6 + 300) = 0;
            v7 = v6 + 304;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 + 296) = 0;
            *(uint64_u *)v7 = 0;
            v5 = v5 + 176;
        } while (v4 != v5);
    }
    *(uint32_u *)&local_4278[4] = 0;
    if ((uint8_t)v2 == 0) {
        return 1.0f;
    }
    return 0.01f;
}

int32_t sub_1427fef10(struct s_1427fef10_0 *a1)
{
    struct s_141c475b0_0 *v1;

    if (a1->f0x30_8 == 3) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) != 0) {
            return 0;
        }
    }
    if (*(uint64_u *)&g_14ab56e38 == 0) {
        return 0;
    }
    v1 = (struct s_141c475b0_0 *)sub_14161fd90();
    if (v1 == NULL) {
        return 0;
    }
    return sub_141c47360(v1, a1, 0);
}

void sub_1427fef60(void *a1, void *a2, void *a3)
{
    uint32_t v1, v5;
    uint64_t v2, v12, v15;
    uint128_t v3, v4, v6, v7, v8, v13, v14, v16, v17, v19, v20, v21;
    float v9, v10, v18;
    bool v11;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint32_u *)&g_1478b1f18;
    if (a2 == NULL) {
        v2 = ((uint64_t)(sub_141be50c0(v1)));
        if (v2 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v3 = *(uint128_t *)v2;
            v4 = *(uint128_t *)(v2 + 16);
        }
    } else {
        v5 = *(uint32_u *)&g_1478b1ec8;
        local_a8 = *(uint128_t *)a1;
        sub_144dc3790(&local_a8, &local_88);
        local_b8 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_b8, &local_98);
        v6 = v_fsub32x4(local_88, local_98);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))), 0.0125f, -0.8f);
        v10 = f32_min_x86(1.0f, v9);
        v11 = v9 < 0.0f;
        v12 = ((uint64_t)(sub_141be50c0(v1)));
        if (v12 == 0) {
            v13 = 0;
            v14 = 0;
        } else {
            v13 = *(uint128_t *)(v12 + 16);
            v14 = *(uint128_t *)v12;
        }
        v15 = ((uint64_t)(sub_141be50c0(v5)));
        if (v15 == 0) {
            v16 = 0;
            v17 = 0;
        } else {
            v16 = *(uint128_t *)(v15 + 16);
            v17 = *(uint128_t *)v15;
        }
        v18 = as_f32((uint32_t)~(int32_t)-(int32_t)v11 & as_u32(v10));
        v19 = v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0);
        v20 = (uint128_t)as_u32(1.0f - v18);
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v3 = v_fmuladd32x4(v21, v17, v_fmul32x4(v14, v19));
        v4 = v_fmuladd32x4(v21, v16, v_fmul32x4(v13, v19));
    }
    *(uint128_t *)a3 = v3;
    *(uint128_t *)(((char *)(a3)) + 16) = v4;
    return;
}

void sub_1427ff0f0(void *a1, struct s_1427ff0f0_1 *a2, uint8_t a3)
{
    uint32_t v1, v3, v5, v7, v8, v10, v12, v13, v17, v26, v27, v28, v31, v33, v34, v36;
    uint16_t v2, v9, v11;
    struct s_1427ff0f0_32 *v4;
    uint64_t v6, v14, v16, v18, v22, v32;
    struct s_1427ff0f0_33 *v15;
    bool v19;
    uint8_t v20, v21, v23, v24, v25;
    struct s_1427ff0f0_34 *v29;
    struct s_1427ff0f0_35 *v30;
    struct s_1427ff0f0_36 *v35;
    struct s_1427ff0f0_38 *v37;
    uint8_t local_79;
    uint128_t local_78;
    uint8_t local_68[40];

    *(uint16_u *)a1 = 0;
    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e72530(v1) == 0), 1)) {
        if ((uint8_t)sub_144e238f0(v1) == 0) {
            v2 = 0;
        } else {
            *(uint16_u *)a1 = 1;
            v2 = 1;
        }
        if ((uint8_t)sub_1404a60b0(v1, 0, 1) != 0) {
            v3 = (uint32_t)v2 | 0x80;
            *(uint16_u *)a1 = v3;
            v2 = v3;
        }
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
        if (v4 == NULL) {
            return;
        }
        if ((uint8_t)sub_1403dc100(a2->f0x9c_32) != 0) {
            if ((uint8_t)sub_14136c580(a2, v4) != 0) {
                v5 = (uint32_t)v2 | 0x100;
                *(uint16_u *)a1 = v5;
                v2 = v5;
            }
        }
        v6 = sub_1427fe400(v4, a2, 1);
        if ((uint8_t)v6 >= 19) {
            v7 = v2;
            v8 = v7 | 2;
            *(uint16_u *)a1 = v8;
            if ((uint8_t)v6 == 24) {
                v9 = 34;
                v10 = v7 | v9;
                *(uint16_u *)a1 = v10;
                v2 = v10;
            } else if ((uint8_t)v6 != 25) {
                v2 = v8;
            } else {
                v11 = 66;
                v12 = v7 | v11;
                *(uint16_u *)a1 = v12;
                v2 = v12;
            }
        }
        v13 = v4->f0x9c_32;
        local_79 = a3;
        v14 = sub_144ef6280(v13);
        v15 = (struct s_1427ff0f0_33 *)sub_144ef6280(a2->f0x9c_32);
        v16 = sub_140a8a5a0(v4);
        v17 = v4->f0x9c_32;
        local_78 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        v18 = sub_144f68bd0(&local_78, v17, 57);
        v19 = v14 == 0;
        if (!v19) {
            if ((*(uint8_t *)(v14 + 131) & 4) != 0) {
                v20 = 0;
                goto L_b27;
            }
            if ((*(uint8_t *)(v14 + 271) & 4) != 0) {
                v20 = 0;
                goto L_b27;
            }
        }
        if (__builtin_expect(!!(v15 == NULL), 0)) {
            v21 = (v16 == 0) | (uint8_t)v18;
        } else {
            if ((v15->f0x83_8 & 2) != 0) {
                v20 = 0;
                goto L_b27;
            }
            v21 = (uint8_t)v18 | (v16 == 0) | ((v15->f0x10f_8 & 2) >> 1);
        }
        if (v21 != 0) {
            v20 = 0;
        } else {
            v20 = (uint8_t)sub_14109d7a0(v4->f0x9c_32);
        }
    L_b27:
        v22 = sub_1427ff5c0();
        if ((((uint8_t)v22 ^ 1) | v19) != 0) {
            v23 = 1;
        } else if ((*(uint8_t *)(v14 + 117) & 2) != 0) {
            v23 = 0;
        } else {
            v23 = (*(uint8_t *)(v14 + 257) & 2) == 0;
        }
        if (v15 == NULL) {
            v24 = 0;
            v25 = local_79;
        } else {
            v26 = v15->f0x7c_32;
            v25 = local_79;
            v24 = 1;
            if (!((v26 >> 28) & 1)) {
                v27 = v15->f0x108_32;
                if (((v26 & 0x20000000) | (v27 & 0x10000000)) == 0) {
                    v24 = (v27 >> 29) & 1;
                }
            }
        }
        if (__builtin_expect(!!(v20 == 0), 1)) {
            return;
        }
        if ((v24 | (~v23 & (((uint8_t)v2 & 2) == 0))) == 0) {
            if ((uint8_t)sub_140d1c240(v4, 0, ((struct s_1400519f0_0 *)(a2))) == 0) {
                return;
            }
        }
        v28 = a2->f0x9c_32;
        v29 = (struct s_1427ff0f0_34 *)sub_1450ab0f0(v28);
        if (__builtin_expect(!!(v29 != NULL), 1)) {
            v30 = (struct s_1427ff0f0_35 *)v29->f0x18_64;
            if (v30 != NULL && (v30->f0x4d0_8 & 2) != 0) {
                if (v25 == 0) {
                    v31 = (uint32_t)v2 | 0x10;
                    *(uint16_u *)a1 = v31;
                    v2 = v31;
                } else {
                    v32 = ((uint64_t)(sub_144f3a1d0(v28)));
                    if (v32 == 0) {
                        v33 = (uint32_t)v2 | 0x10;
                        *(uint16_u *)a1 = v33;
                        v2 = v33;
                    } else if (sub_145097680(((struct s_140407090_0 *)(v32 + 5136)), 0) == 0) {
                        v34 = (uint32_t)v2 | 0x10;
                        *(uint16_u *)a1 = v34;
                        v2 = v34;
                    }
                }
            }
        }
        v35 = (struct s_1427ff0f0_36 *)sub_144e59150(v28);
        if (__builtin_expect(!!(v35 == NULL), 0)) {
            return;
        }
        sub_144ef63d0(((struct s_144ef63d0_0 *)(local_68)), v35);
        v36 = *(uint32_u *)(((char *)(sub_144ef6450(v35->f0x15c_16))) + 44);
        v37 = (struct s_1427ff0f0_38 *)sub_14136c410(a2->f0xf8_16, v36, ((struct s_140081f60_1 *)(local_68)));
        if (__builtin_expect(!!(v37 != NULL && v37->f0x18_8 == 1), 1)) {
            if ((uint8_t)sub_1427ff630(a2) != 0) {
                *(uint16_u *)a1 = (uint32_t)v2 | 8;
            }
        }
    } else {
        *(uint16_u *)a1 = 4;
    }
    return;
}

int32_t sub_1427ff400(void)
{
    struct s_14504fd40_0 *v1;
    uint64_t v2;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = sub_140a8a5a0(v1);
        if (v2 != 0) {
            if ((*(uint8_t *)(v2 + 169) & 2) != 0) {
                if ((*(uint8_t *)(v2 + 272) & 1) != 0) {
                    return (__clobbered_rcx & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    return 0;
}

int8_t sub_1427ff440(void *a1, struct s_1427ff440_1 *a2)
{
    int32_t v1, v2, v4, v5, v7, v8, v13, v14, v20;
    uint64_t v3, v18;
    void *v6, *v11, *v12, *v17;
    uint8_t v9, v10;
    bool v15;
    struct s_1427ff440_32 *v16;
    int32_t v19;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_1478b2238;
    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((((~v1 & 0x1ffff) == 0) | (v2 == 0)) == 0), 1)) {
        v3 = *(uint64_u *)&g_1478b2230;
        v4 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (void *)(v3 + ((uint64_t)((v2 - 1) & ((v5 >> 16) ^ v5)) << 2));
        v7 = *(uint32_u *)v6;
        v8 = ~v7;
        v9 = (v8 & 0x1ffff) == 0;
        if (((v7 == v1) | v9) != 0) {
            v10 = v9;
        } else {
            v11 = (void *)(v3 + ((uint64_t)v2 << 2));
            do {
                v12 = ((char *)(v6)) + 4;
                v6 = (void *)(v12 == v11 ? v3 : (uint64_t)v12);
                v13 = *(uint32_u *)v6;
                v14 = ~v13;
                v15 = (v14 & 0x1ffff) == 0;
                v10 = v15;
            } while (!v15 && v13 != v1);
        }
        if (v10 == 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140613d60(((struct s_14006bfa0_0 *)(a2->f0x20_64)), v1) != 0), 0)) {
        return 0;
    }
    v16 = (struct s_1427ff440_32 *)sub_144eb3780(a2->f0x9c_32);
    if (v16 == NULL) {
        return 0;
    }
    v17 = ((char *)((void *)v16)) + 64;
    v18 = ((uint64_t)(sub_144eb37f0(v17)));
    if (v18 != 0) {
        if (v18 == (uint64_t)a1) {
            return 1;
        }
        if (__builtin_expect(!!((uint8_t)sub_1453472f0(((struct s_1400016d0_33 *)(v18)))   != 0), 1)) {
            return 0;
        }
    }
    v19 = (uint32_t)sub_144db6280(v16->f0x8_64);
    if (v19 == 0) {
        return 0;
    }
    v20 = 0;
    do {
        v18 = ((uint64_t)(sub_144db6390(v17, v20)));
        if (v18 == 0) {
            v20 = v20 + 1;
        } else {
            if (v18 == (uint64_t)a1) {
                return 1;
            }
            if ((uint8_t)sub_1453472f0(((struct s_1400016d0_33 *)(v18)))   != 0) {
                return 0;
            }
            v20 = v20 + 1;
        }
    } while ((int32_t)v20 < v19);
    return 0;
}

int8_t sub_1427ff5c0(void)
{
    struct s_1427ff5c0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint8_t v5;

    v1 = ((struct s_1400cb5a0_35 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
        v2 = v1->f0xa0_32;
        v3 = sub_144d9d7a0((uint16_t)v2, v2 >> 16);
        if ((uint8_t)v3 != 0) {
            if (*(uint64_u *)&g_14ab769a0 != 0) {
                return 1;
            }
        }
    }
    v4 = sub_144ef6280(v1->f0x9c_32);
    if (v4 != 0) {
        v5 = 1;
        if ((*(uint8_t *)(v4 + 117) & 2) != 0 || (*(uint8_t *)(v4 + 257) & 2) != 0) {
            return v5;
        }
    }
    return 0;
}

int8_t sub_1427ff630(struct s_1427ff630_0 *a1)
{
    struct s_1427ff630_32 *v1;
    uint16_t v2;
    int32_t v3, v4, v7, v8, v10, v11, v14, v16, v17, v18, v22, v23;
    uint64_t v5, v19;
    void *v6, *v12, *v15, *v20;
    uint128_t v9, v13;
    struct s_1427ff630_33 *v21;
    uint8_t local_40[8];

    v1 = (struct s_1427ff630_32 *)sub_140c63a70(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x90_16;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    v3 = *(uint32_u *)&g_14a9b1a88;
    if (v3 == 0) {
        return 0;
    }
    v4 = v3;
    v5 = 0;
    for (;;) {
        if (v4 != 0) {
            v6 = *(ptr_u *)&g_14a9b1a90;
            v7 = v4 - 1;
            v8 = *(uint32_u *)(v1->f0x88_64 + (v5 << 2));
            v9 = (uint8_t)v8 & 0x7f;
            v10 = v8 >> 7;
            for (;;) {
                v11 = v10 & v7;
                v12 = ((char *)(v6)) + (uint64_t)v11 * 272;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = ((char *)(v12)) + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(((char *)(v15)) + (v17 << 4)) != v8) goto continue_1427ff6e7;
                        v18 = (v11 << 4) | v17;
                        if (v18 == -1) goto break_b18;
                        v19 = v18 >> 4;
                        v20 = ((char *)(v6)) + v19 * 272;
                        v21 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v20)) + ((v17 & 0xf) << 4) + 24)));
                        if (v21 == NULL || v8 != 0x4a688f00) goto break_b18;
                        v22 = v21->f0x10_32;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1, v20, v19, v15)   == 0) goto break_b18;
                        sub_14006e840(((struct class_146699e40 *)(VCALL(a1, 21)(a1))), ((struct s_14002cac0_1 *)(local_40)), v22);
                        if (*(uint8_t *)local_40 == 0 || *(uint32_u *)&local_40[4] == -1) goto break_b18;
                        return 1;
                    continue_1427ff6e7:
                        v23 = (v16 - 1) & v16;
                        v16 = v23;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
        }
    break_b18:
        v5 = v5 + 1;
        if (v5 == v2) break;
        v4 = *(uint32_u *)&g_14a9b1a88;
    }
    return 0;
}

void *sub_1427ff7a0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4;
    void *v5;
    uint32_t v6;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a2;
    v2 = v1;
    v3 = (uint64_t)a1;
    do {
        v4 = v2 >> 1;
        v5 = (void *)(v3 + (v4 << 3));
        v6 = *(uint32_u *)v5;
        v2 = v6 >= a3 ? v4 : ~v4 + v2;
        v3 = v6 < a3 ? (uint64_t)v5 + 8 : v3;
    } while ((int64_t)v2 > 0);
    if (v3 != (uint64_t)a1 + (v1 << 3) && *(uint32_u *)v3 == a3) {
        return (void *)(v3 + 4);
    }
    return NULL;
}

int32_t sub_1427ff7f0(struct s_1427ff7f0_0 *a1, uint16_t a2, void *a3, uint32_t a4)
{
    uint32_t v1, v6;
    uint64_t v2, v4;
    struct s_1427ff7f0_0 *v3;
    void *v5;

    if (a2 == 0) {
        v1 = 0;
        *(uint32_u *)a3 = v1;
        return v1;
    }
    v2 = a2;
    v3 = a1;
    do {
        v4 = v2 >> 1;
        v5 = ((char *)((void *)v3)) + (v4 << 5);
        v6 = *(uint32_u *)v5;
        v2 = v6 >= a4 ? v4 : ~v4 + v2;
        v3 = (struct s_1427ff7f0_0 *)(v6 < a4 ? (uint64_t)v5 + 32 : (uint64_t)v3);
    } while ((int64_t)v2 > 0);
    if ((uint64_t)v3 == (uint64_t)a1 + ((uint32_t)a2 << 5) || v3->f0x0_32 != a4) {
        v1 = 0;
    } else {
        v1 = v3->f0x10_32;
    }
    *(uint32_u *)a3 = v1;
    return v1;
}

int32_t sub_1427ff850(struct s_1427ff850_0 *a1, void *a2, void *a3)
{
    uint8_t v1;
    struct s_1427ff850_32 *v2;
    uint32_t v3, v4, v6, v7, v12, v19, v20, v21, v22, v24, v27, v31, v34;
    struct s_1427ff850_37 *v5;
    void *v8, *v9, *v15, *v16;
    uint64_t v10, v11, v17, v18, v32, v33;
    struct s_1427ff850_38 *v13;
    uint32_t v14;
    struct s_1427ff850_40 *v23;
    struct s_1427ff850_33 *v25;
    struct s_1427ff850_34 *v26;
    struct s_1427ff850_35 *v28;
    struct s_140d15740_0 *v29;
    struct s_1427ff850_36 *v30;
    uint32_t local_204;
    uint8_t local_200[424];

    *(uint32_u *)a3 = 4;
    *(uint32_u *)a2 = 0;
    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x30_8;
    if (v1 == 2) {
        *(uint32_u *)a3 = 3;
        v2 = (struct s_1427ff850_32 *)sub_144e68150(a1->f0x9c_32);
        if (v2 != NULL) {
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_200))->ctor_69();
            if ((uint8_t)sub_144e68240(((struct s_140300240_0 *)(v2)), ((struct s_144e68240_1 *)(local_200))) != 0) {
                sub_1432ea880(((void *)(*(uint64_u *)&local_200[32])), &local_204);
                if (local_204 != 0) {
                    sub_1432ea880(((void *)(*(uint64_u *)&local_200[32])), &local_204);
                    v3 = local_204;
                    v4 = 23;
                    *(uint32_u *)a2 = v3;
                    return v4;
                }
            }
            v5 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f20));
            if (v5 != NULL) {
                v6 = v2->f0x2e0_32;
                if (v6 != 0) {
                    if (v5->f0x20_8 != 1 || v5->f0x21_8 == 1) {
                        v7 = v5->f0x14_32;
                        if (v7 == 0) goto L_b49;
                        v8 = (void *)v5->f0x18_64;
                        v9 = *(ptr_u *)&g_14ab83ec0;
                        v10 = (uint64_t)v7 << 2;
                        v11 = 0;
                        for (;;) {
                            v12 = *(uint32_u *)(((char *)(v8)) + v11);
                            v13 = ((struct s_1427ff850_38 *)(((char *)(v9)) + v12));
                            if (*(uint32_u *)((v12 != 0 ? (uint64_t)v13 : (uint64_t)v12) + 32) == v6) break;
                            v11 = v11 + 4;
                            if (v10 == v11) goto L_b49;
                        }
                    } else {
                        v14 = v5->f0x14_32 - 1;
                        if (v14 < 0) goto L_b49;
                        v15 = (void *)v5->f0x18_64;
                        v16 = *(ptr_u *)&g_14ab83ec0;
                        v17 = 0;
                        v18 = (uint32_t)v14;
                        for (;;) {
                            v19 = (uint32_t)(v17 + v18) >> 1;
                            v20 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 2));
                            v13 = ((struct s_1427ff850_38 *)(((char *)(v16)) + v20));
                            v21 = *(uint32_u *)((v20 != 0 ? (uint64_t)v13 : (uint64_t)v20) + 32);
                            if (v21 == v6) break;
                            if (v21 > v6) {
                                v18 = v19 - 1;
                            } else {
                                v17 = v19 + 1;
                            }
                            if ((int32_t)v17 > (int32_t)v18) goto L_b49;
                        }
                    }
                    if (v13 != NULL && v13->f0x19_8 == 1) {
                        v22 = *(uint32_u *)(v13->f0x10_64 + 12);
                        sub_140019da0(v22, &local_204);
                        if (local_204 != 0) {
                            sub_140019da0(v22, &local_204);
                            v3 = local_204;
                            v4 = 22;
                            *(uint32_u *)a2 = v3;
                            return v4;
                        }
                    }
                }
            }
        }
    L_b49:
        v23 = (struct s_1427ff850_40 *)a1->f0x20_64;
        if (v23 == NULL) {
            return 0;
        }
        v24 = v23->f0x118_32;
        if (v24 == 0) {
            return 0;
        }
        *(uint32_u *)a2 = v24;
        return 21;
    }
    if (v1 == 3) {
        return sub_1427ffbc0(a1, a2, a3);
    }
    if (!(((uint32_t)28 >> ((uint32_t)v1 & 0x1f)) & 1)) {
        return 0;
    }
    v25 = (struct s_1427ff850_33 *)sub_1450da490(a1->f0x9c_32);
    if (v25 != NULL) {
        if ((uint8_t)sub_144e511b0(v25->f0x8_64, v25->f0x64_32, 1, 0) != 0) {
            v26 = (struct s_1427ff850_34 *)sub_1415a2290(a1);
            if (v26 != NULL && (v26->f0x30_8 & 4) != 0) {
                *(uint32_u *)a3 = 2;
                sub_142ff4f50(local_200, a1, 0, 4);
                v27 = *(uint32_u *)local_200;
                if (v27 != 0) {
                    *(uint32_u *)a2 = v27;
                    return 7;
                }
            }
        }
    }
    v28 = (struct s_1427ff850_35 *)sub_144eaa5c0(a1->f0x9c_32);
    if (v28 == NULL) {
        return 0;
    }
    v29 = (struct s_140d15740_0 *)v28->f0x1f08_64;
    if (v29 == NULL) {
        return 0;
    }
    v30 = (struct s_1427ff850_36 *)sub_140d15740(v29);
    if (v30 != NULL) {
        v31 = v30->f0x20_32;
        if (((v31 != 0) & (uint8_t)sub_140d15bf0(v31)) == 1) {
            *(uint32_u *)a3 = 5;
            v3 = v30->f0x20_32;
            v4 = 27;
            *(uint32_u *)a2 = v3;
            return v4;
        }
    }
    sub_1450e13f0(((struct s_1450e13f0_0 *)(local_200)), v29, 0);
    sub_1405320f0(((struct s_1403504e0_0 *)(local_200)), &local_204);
    *(uint32_u *)&local_200[412] = 0;
    v32 = *(uint64_u *)&local_200[416];
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    *(uint32_u *)&local_200[408] = 0;
    *(uint64_u *)&local_200[416] = 0;
    *(uint32_u *)&local_200[380] = 0;
    v33 = *(uint64_u *)&local_200[384];
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    v34 = local_204;
    if (v34 == 0) {
        return 0;
    }
    *(uint32_u *)a3 = 5;
    v3 = v34;
    v4 = 26;
    *(uint32_u *)a2 = v3;
    return v4;
}

int32_t sub_1427ffbc0(struct s_1427ffbc0_0 *a1, void *a2, void *a3)
{
    struct s_1427ffbc0_32 *v1;
    uint32_t v2, v5, v7, v8, v9;
    struct s_1427ffbc0_33 *v3;
    uint64_t v4;
    struct s_1427ffbc0_34 *v6;
    uint32_t local_2c;

    *(uint32_u *)a3 = sub_144fab120(a1->f0x9c_32) != 0;
    *(uint32_u *)a2 = 0;
    v1 = (struct s_1427ffbc0_32 *)sub_1450a16e0(a1->f0x9c_32);
    if (v1->f0x154_32 == 0) {
        v2 = 0;
    } else {
        sub_143998080(v1, &local_2c);
        v3 = (struct s_1427ffbc0_33 *)a1->f0x20_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = v3->f0x60_64;
        }
        v5 = local_2c;
        v6 = (struct s_1427ffbc0_34 *)sub_144e23c00(a1->f0x9c_32);
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v8 = v6->f0x48_32;
            if ((uint8_t)sub_144e23d10(v8) == 0) {
                v7 = 0;
            } else {
                v7 = (uint32_t)sub_140c89640(v8);
            }
        }
        v9 = (uint32_t)sub_1427ffc80(v4, v5, v7, a2);
        v2 = v9 > 6 ? v9 : 0;
    }
    return v2;
}

int32_t sub_1427ffc80(uint64_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_1427ffc80_32 *v1;
    uint32_t v2, v3, v4, v11, v14;
    uint16_t v5;
    struct s_1427ffc80_33 *v6, *v8;
    uint64_t v7, v9;
    void *v10;
    bool v12;
    struct s_1427ffc80_34 *v13;

    if (a3 != 0) {
        v1 = (struct s_1427ffc80_32 *)sub_144fcd1c0(a3);
        if (v1 != NULL) {
            v2 = v1->f0x3c_32;
            if (v2 != 0) {
                v3 = v2;
                v4 = 18;
                *(uint32_u *)a4 = v3;
                return v4;
            }
        }
    }
    if (a2 == 0) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = *(uint16_u *)&g_14a9e8f30;
        if (v5 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v6 = ((struct s_140005030_32 *)(*(ptr_u *)&g_14a9e8f28));
            v7 = v5;
            v8 = v6;
            do {
                v9 = v7 >> 1;
                v10 = ((char *)((void *)v8)) + (v9 << 3);
                v11 = *(uint32_u *)v10;
                v7 = v11 >= a2 ? v9 : ~v9 + v7;
                v8 = (struct s_1427ffc80_33 *)(v11 < a2 ? (uint64_t)v10 + 8 : (uint64_t)v8);
            } while ((int64_t)v7 > 0);
            if (__builtin_expect(!!((uint64_t)v8 == (uint64_t)v6 + ((uint64_t)v5 << 3)), 0)) {
                v3 = 0;
                v4 = 0;
            } else if (v8->f0x0_32 != a2) {
                v3 = 0;
                v4 = 0;
            } else {
                v3 = v8->f0x4_32;
                v4 = 13;
            }
        }
    }
    v12 = v3 == 0;
    if (((a1 != 0) & v12) != 1) {
        if (v12) {
            return 0;
        }
        *(uint32_u *)a4 = v3;
        return v4;
    }
    v13 = (struct s_1427ffc80_34 *)sub_1400bf810(a1, 0, 0);
    if (v13 == NULL || (v13->f0x99_8 & 7) != 6) {
        return 0;
    }
    v14 = v13->f0x268_32;
    if (v14 != 0) {
        v3 = v14;
        v4 = 14;
        *(uint32_u *)a4 = v3;
        return v4;
    }
    return 0;
}

uint128_t sub_1427ffd80(void *a1, void *a2)
{
    uint128_t v1, v4;
    float v2, v3, v5, v6, v7, v8;
    uint8_t local_11;
    uint32_t local_10;
    uint32_t local_c;

    if (a2 == NULL) {
        sub_1427fe3e0(&local_10, &local_c, &local_11);
    } else {
        VCALL(a2, 54)(a2, &local_10, &local_c, &local_11);
    }
    v1 = sub_142800140(a1);
    v2 = as_f32(local_c);
    if (local_11 != 1) {
        v3 = as_f32(local_10);
        v4 = insert128(v1, as_u32(f32_sqrt(as_f32((uint32_t)v1)) - v3), 0, 32);
        v5 = v2 - v3;
    } else {
        v6 = as_f32(local_10);
        v7 = v6 * v6;
        v4 = (uint128_t)as_u32(v7 - as_f32((uint32_t)v1));
        v5 = f32_fma(-v2, v2, v7);
    }
    v8 = as_f32((uint32_t)v4) / v5;
    return v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v8)), 0, 32));
}

uint128_t sub_1427ffe30(void *a1)
{
    uint8_t local_18[8];

    sub_142800100(local_18, a1);
    return v_select32x4(insert128(0x34000000, (uint32_t)-(int32_t)(1.1920929e-7f < *(float_u *)&local_18[4]), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
}

void sub_1427ffe80(uint128_t a1, uint8_t a2, struct s_1427ffe80_2 *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint128_t v1;
    float v2;
    uint64_t v3, v4, v6;
    uint8_t v5;
    uint8_t local_68[24];

    v1 = *(uint128_t *)a4;
    v2 = as_f32(a6);
    v3 = *(uint128_t *)a5;
    if (__builtin_expect(!!((((a3 == NULL) | ~a2) & 1) != 0), 0)) {
        v4 = 0;
    } else {
        v5 = a3->f0x30_8;
        if (v5 == 3) {
            v4 = 0;
        } else if (v5 != 2) {
            v4 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
        } else {
            v6 = sub_144e72d10(((struct s_14006bfa0_0 *)(a3->f0x20_64)));
            v4 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
        }
    }
    *(uint128_t *)local_68 = v1;
    *(uint64_u *)&local_68[16] = v3;
    sub_1432a86a0(a3, ((struct s_140001830_35 *)(local_68)), v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v2), a1, (uint128_t)as_u32(v2)), v4);
    return;
}

void *sub_1427fff50(struct s_1427fff50_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v10, v12, v18;
    int32_t v3;
    uint64_t v4, v6, v13, v14, v20;
    void *v7, *v11, *v17;
    struct s_1427fff50_32 *v8, *v9;
    struct s_1427fff50_33 *v15, *v16;
    struct s_1427fff50_34 *v19;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v3;
        a1->f0x0_64 = sub_144f97130(v3 > -1 ? (uint64_t)(uint32_t)v3 << 3 : 0xffffffffffffffff);
        if (v3 != 0) {
            v4 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v4 << 3)) = 0;
                v4 = v4 + 1;
            } while ((uint32_t)v3 != v4);
        }
        a1->f0x17_8 = 1;
        v2 = v3;
    }
    v5 = *(uint32_u *)a2;
    v6 = v5 % v2;
    v7 = (void *)a1->f0x0_64;
    v8 = ((struct s_1427fff50_32 *)(*(ptr_u *)(((char *)(v7)) + (v6 << 3))));
    v9 = v8;
    while (v9 != NULL) {
        if (v5 == v9->f0x0_32) {
            return ((char *)((void *)v9)) + 16;
        }
        v9 = (struct s_1427fff50_32 *)v9->f0x60_64;
    }
    v10 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v10;
    if (v10 == v2) {
        if (a1->f0x17_8 == 0) {
            v11 = v7;
        } else {
            v12 = (uint32_t)sub_1400f6200(v2);
            v13 = (uint64_t)v12 << 3;
            v11 = (void *)sub_144f97130((int32_t)v12 > -1 ? v13 : 0xffffffffffffffff);
            memset(v11, 0, v13);
            v14 = 0;
            do {
                v15 = ((struct s_1427fff50_33 *)(*(ptr_u *)(((char *)(v7)) + (v14 << 3))));
                while (v15 != NULL) {
                    v16 = (struct s_1427fff50_33 *)v15->f0x60_64;
                    v17 = ((char *)(v11)) + ((uint64_t)(v15->f0x0_32 % v12) << 3);
                    v15->f0x60_64 = *(uint64_u *)v17;
                    *(ptr_u *)v17 = v15;
                    v15 = v16;
                }
                v14 = v14 + 1;
            } while (v14 != v2);
            a1->f0x8_32 = v12;
            if (v7 == NULL) {
                v18 = v12;
            } else {
                sub_144d9c130(((uint64_t)(v7)));
                v18 = a1->f0x8_32;
            }
            a1->f0x0_64 = (uint64_t)v11;
            v2 = v18;
            v7 = v11;
        }
        v6 = *(uint32_u *)a2 % v2;
        v8 = ((struct s_1427fff50_32 *)(*(ptr_u *)(((char *)(v11)) + (v6 << 3))));
    }
    v19 = (struct s_1427fff50_34 *)sub_144f97130(112);
    if (v19 != NULL) {
        v19->f0x0_32 = *(uint32_u *)a2;
        *(v256_u *)&v19->f0x30_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v19)) + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v19)) + 16) = v256(0, 0, 0, 0);
        v19->f0x30_32 = 0xbf800000;
        v19->f0x48_64 = 0;
        v19->f0x50_8 = 0;
        v19->f0x60_64 = (uint64_t)v8;
    }
    v20 = v6 << 3;
    *(ptr_u *)(((char *)(v7)) + v20) = v19;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v20) + 16);
}

void sub_142800100(void *a1, void *a2)
{
    struct s_142800100_32 *v1;

    if (a2 != NULL) {
        v1 = (struct s_142800100_32 *)sub_1411a3b20(a2);
        if (v1 != NULL) {
            sub_1414799f0(v1->f0x30_32, a1); return;
        }
    }
    *(uint128_u *)a1 = 0;
    return;
}

uint128_t sub_142800140(void *a1)
{
    uint128_t v1, v2;
    uint128_t local_18;

    sub_142800170(&local_18, a1);
    v1 = v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), local_18);
    v2 = v_fmul32x4(v1, v1);
    return v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
}

void sub_142800170(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v54, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72;
    uint64_t v51, v52, v55, v56, v57;
    float v53;
    uint8_t local_1e8[32];
    uint8_t local_1c8[16];
    uint8_t local_1b8[176];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[32];

    v1 = *(uint128_t *)(((char *)(a2)) + 112);
    v2 = *(uint128_t *)(((char *)(a2)) + 64);
    v3 = *(uint128_t *)(((char *)(a2)) + 80);
    v4 = *(uint128_t *)(((char *)(a2)) + 96);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v1);
    VCALL(a2, 70)(a2, local_e8);
    v7 = *(uint128_t *)local_e8;
    v8 = *(uint128_t *)&local_e8[16];
    sub_144f2b0e0(&local_f8);
    sub_1451fccf0(local_1b8);
    v9 = local_f8;
    v10 = v_fsub32x4(v9, v6);
    v11 = v_fadd32x4(v9, v_fmuladd32x4(u128(0x447a0000447a0000, 0x447a0000447a0000), *(uint128_u *)local_1b8, v_fneg32x4(v6)));
    v12 = v_shuffle32x4(v_fmul32x4(v2, v10), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v3, v10), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v4, v10), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v13, 0, 2, 4, 6), v_shuffle32x4(v14, v13, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v12, v13, 0, 2, 4, 6), v_shuffle32x4(v12, v13, 1, 3, 5, 7));
    v17 = v_shuffle32x4(v_fmul32x4(v2, v11), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v16, v15, 0, 2, 4, 6), v_shuffle32x4(v16, v15, 1, 3, 5, 7));
    v19 = v_shuffle32x4(v_fmul32x4(v3, v11), 0, 0, 1, 2, 7);
    v20 = v_shuffle32x4(v_fmul32x4(v4, v11), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v19, 0, 2, 4, 6), v_shuffle32x4(v20, v19, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v17, v19, 0, 2, 4, 6), v_shuffle32x4(v17, v19, 1, 3, 5, 7));
    v23 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v22, v21, 0, 2, 4, 6), v_shuffle32x4(v22, v21, 1, 3, 5, 7)), v18);
    v24 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
    v25 = v_fcmp_olt32x4(v24, v23);
    v26 = v_fsub32x4(v_select32x4(v25, v7, v8), v18);
    v27 = v_fsub32x4(v_select32x4(v25, v8, v7), v18);
    v28 = rcpps(v23);
    v29 = v_fcmp_oeq32x4(v23, v24);
    v30 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28);
    v31 = v_select32x4(v29, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v30, v26));
    v32 = v_select32x4(v29, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v26, v27)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v30, v27));
    v33 = (uint32_t)v31;
    v34 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v31, v31, 1, 1, 5, 5)), v_shuffle32x4(v31, v31, 2, 2, 6, 6));
    v35 = (uint32_t)v32;
    v36 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v32, v32, 1, 1, 5, 5)), v_shuffle32x4(v32, v32, 2, 2, 6, 6));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_select32x4(v_fcmp_ole32x4(0, v36) & v_fcmp_ole32x4(v34, u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(v34, v36), v_fmax_x86_32x4(v34, 0), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff))) > 0.0f)), 1)) {
        *(uint128_t *)&local_1b8[160] = v2;
        v37 = (uint32_t)v7;
        v38 = v_shuffle32x4(v7, v7, 1, 1, 5, 5);
        v39 = v_shuffle32x4(v7, v7, 2, 2, 6, 6);
        v40 = v_fmuladd32x4(v2, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v6);
        v41 = v_fmuladd32x4(v38, v3, v40);
        *(uint128_t *)local_1b8 = v_fmuladd32x4(v39, v4, v41);
        local_108 = *(uint128_t *)local_1b8;
        sub_1451fcc50(((struct s_1400044d0_16 *)(local_1c8)), &local_108);
        *(uint128_t *)local_1b8 = *(uint128_t *)local_1c8;
        v42 = v_shuffle32x4(v8, v8, 2, 2, 6, 6);
        *(uint128_t *)&local_1b8[128] = v42;
        *(uint128_t *)&local_1b8[16] = v_fmuladd32x4(v42, v4, v41);
        local_108 = *(uint128_t *)&local_1b8[16];
        sub_1451fcc50(((struct s_1400044d0_16 *)(local_1c8)), &local_108);
        *(uint128_t *)&local_1b8[16] = *(uint128_t *)local_1c8;
        v43 = v_shuffle32x4(v8, v8, 1, 1, 5, 5);
        v44 = v_fmuladd32x4(v43, v3, v40);
        *(uint128_t *)&local_1b8[144] = v43;
        *(uint128_t *)&local_1b8[32] = v_fmuladd32x4(v39, v4, v44);
        local_108 = *(uint128_t *)&local_1b8[32];
        sub_1451fcc50(((struct s_1400044d0_16 *)(local_1c8)), &local_108);
        v45 = *(uint128_t *)&local_1b8[128];
        *(uint128_t *)&local_1b8[32] = *(uint128_t *)local_1c8;
        *(uint128_t *)&local_1b8[48] = v_fmuladd32x4(v45, v4, v44);
        local_108 = *(uint128_t *)&local_1b8[48];
        sub_1451fcc50(((struct s_1400044d0_16 *)(local_1c8)), &local_108);
        v46 = (uint32_t)v8;
        v47 = v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)&local_1b8[160], v6);
        *(uint128_t *)&local_1b8[48] = *(uint128_t *)local_1c8;
        v48 = v_fmuladd32x4(v3, v38, v47);
        *(uint128_t *)&local_1b8[64] = v_fmuladd32x4(v39, v4, v48);
        local_108 = *(uint128_t *)&local_1b8[64];
        sub_1451fcc50(((struct s_1400044d0_16 *)(local_1c8)), &local_108);
        *(uint128_t *)&local_1b8[64] = *(uint128_t *)local_1c8;
        *(uint128_t *)&local_1b8[80] = v_fmuladd32x4(v45, v4, v48);
        local_108 = *(uint128_t *)&local_1b8[80];
        sub_1451fcc50(((struct s_1400044d0_16 *)(local_1c8)), &local_108);
        v49 = v_fmuladd32x4(v3, *(uint128_u *)&local_1b8[144], v47);
        *(uint128_t *)&local_1b8[80] = *(uint128_t *)local_1c8;
        *(uint128_t *)&local_1b8[96] = v_fmuladd32x4(v4, v39, v49);
        local_108 = *(uint128_t *)&local_1b8[96];
        sub_1451fcc50(((struct s_1400044d0_16 *)(local_1c8)), &local_108);
        *(uint128_t *)&local_1b8[96] = *(uint128_t *)local_1c8;
        *(uint128_t *)&local_1b8[112] = v_fmuladd32x4(v45, v4, v49);
        local_108 = *(uint128_t *)&local_1b8[112];
        sub_1451fcc50(((struct s_1400044d0_16 *)(local_1c8)), &local_108);
        *(uint128_t *)a1 = 0;
        v50 = *(uint128_t *)local_1c8;
        v51 = *(uint64_u *)_fdtest;
        *(uint128_t *)&local_1b8[112] = v50;
        v52 = 0xfffffffffffffffe;
        v53 = -1.0f;
        v54 = 0;
        for (;;) {
            v55 = v52 << 2;
            v56 = (uint64_t)local_1e8 + ((uint64_t)*(uint32_u *)(g_1462f9758 + v55) << 4);
            if (0.0f > *(float_u *)(v56 + 56)) goto continue_b11;
            v57 = (uint64_t)local_1e8 + ((uint64_t)*(uint32_u *)(g_1462f975c + v55) << 4);
            if (0.0f > *(float_u *)(v57 + 56)) goto continue_b11;
            v58 = v_shuffle32x4(0, *(uint128_u *)(v56 + 48), 4, 5, 2, 7);
            v59 = v_fsub32x4(v_shuffle32x4(0, *(uint128_u *)(v57 + 48), 4, 5, 2, 7), v58);
            v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
            v61 = v_shuffle32x4(v_fmul32x4(v59, v_fsub32x4(0x3f0000003f000000, v58)), 0, 0, 1, 2, 7);
            v62 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v63 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v64 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v65 = rcpps(v64);
            v66 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v64);
            v67 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v64, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))), v65, v65), v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v68 = v_fmuladd32x4(v59, v66 & v67, v58);
            *(uint32_u *)local_1c8 = v68;
            if (((uint16_t (*)(FD_ANYARGS))((fn_t)v51))(local_1c8, v59, v67, v66, (uint32_t)v68)   == 2) goto continue_b11;
            *(uint32_u *)local_1c8 = (uint32_t)(v68 >> 32);
            if (((uint16_t (*)(FD_ANYARGS))((fn_t)v51))(local_1c8)   == 2) goto continue_b11;
            *(uint32_u *)local_1c8 = (uint32_t)(v68 >> 64);
            if (((uint16_t (*)(FD_ANYARGS))((fn_t)v51))(local_1c8)   == 2) goto continue_b11;
            v69 = v_fadd32x4(u128(0xbf00000080000000, 0xbf000000bf000000), v68);
            v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            if (0.0f > v53 || v53 > as_f32((uint32_t)v72)) {
                v53 = as_f32((uint32_t)v72);
                v54 = v68;
            }
        continue_b11:
            v52 = v52 + 2;
            if (v52 >= 22) {
                *(uint128_t *)a1 = v54;
                return;
            }
        }
    }
    v54 = u128(0x3f00000000000000, 0x3f0000003f000000);
    *(uint128_t *)a1 = v54;
    return;
}

int32_t class_1462f76c0__vf42(uint64_t a1, struct s_142800760_1 *a2)
{
    uint64_t rdi;
    uint32_t v1, v9;
    struct s_142800760_32 *v2;
    uint64_t v3, v6;
    struct s_144fb8950_0 *v4;
    struct s_142800760_34 *v5;
    struct s_142800760_35 *v7;
    struct s_142800760_36 *v8;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e23920(v1) != 0) {
        v2 = (struct s_142800760_32 *)sub_144fab120(v1);
        rdi = (rdi & 0xffffffffffffff00) | 7;
        if (v2 == NULL || (v2->f0x10_8 & 8) == 0) {
            return rdi;
        }
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
        v3 = sub_144e71090(v1);
        rdi = (rdi & 0xffffffffffffff00) | 7;
        if ((uint8_t)v3 != 0) {
            return rdi;
        }
        if ((uint8_t)sub_144eb1320(v1) != 0) {
            return rdi;
        }
    }
    v4 = (struct s_144fb8950_0 *)sub_144fab120(v1);
    v5 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(((v5 == NULL) | (v4 == NULL)) != 0), 0)) {
        rdi = (uint64_t)((void *)v5 != a2) * 9 + 10;
        return rdi;
    }
    v6 = sub_140bbc250(v5->f0x9c_32, a2, 0, 1, 0);
    rdi = (rdi & 0xffffffffffffff00) | 9;
    if ((uint8_t)v6 == 0) {
        return rdi;
    }
    v7 = (struct s_142800760_35 *)sub_145238e40(a2->f0x9c_32);
    if (v7 == NULL) {
        rdi = (uint64_t)((void *)v5 != a2) * 9 + 10;
        return rdi;
    }
    if ((uint8_t)sub_144eadaa0(v4) == 0) {
        rdi = (uint64_t)((void *)v5 != a2) * 9 + 10;
        return rdi;
    }
    v8 = (struct s_142800760_36 *)sub_144dd1230(v5->f0x9c_32);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = 1.0f == v8->f0x44_f32;
    }
    if (v9 != (v7->f0x14_32 == 2)) {
        return rdi;
    }
    rdi = (uint64_t)((void *)v5 != a2) * 9 + 10;
    return rdi;
}

int8_t class_1462f76c0__vf41(uint64_t a1, struct s_142800890_1 *a2)
{
    uint64_t v1;
    struct s_142800890_32 *v2;

    v1 = sub_144dd0a60(a2->f0x9c_32);
    if ((uint8_t)v1 != 0) {
        return 11;
    }
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 != NULL) {
        v2 = (struct s_142800890_32 *)sub_144e58980(v2->f0x9c_32);
        if ((void *)v2 == a2) {
            return 5;
        }
    }
    return 19;
}

uint64_t sub_1428008e0(struct class_1462f94e0 *a1, struct s_140d0ca20_0 *a2)
{
    uint64_t rbp;
    int8_t v1, v22;
    uint32_t v2, v6, v8, v9, v11, v13, v17, v18, v19, v21, v23, v24, v26, v29;
    uint128_t v3;
    struct s_1428008e0_32 *v4;
    struct s_1428008e0_33 *v5;
    uint64_t v7, v14, v28;
    void *v10, *v12, *v25, *v27;
    struct s_142800d50_0 *v15;
    struct s_1428008e0_34 *v16;
    struct s_1428008e0_35 *v20;
    uint64_t local_60;

    v1 = a1->f0x110_8;
    v2 = (rbp & 0xffffffffffffff00) | v1;
    ((__regs_t (*)(FD_ANYARGS))sub_140d0ca20)(a2,   &v3);
    sub_140004b40(((struct s_140004b40_0 *)(&g_1478b1e78)));
    v4 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_149e24f60));
    if (v4 != NULL && v4->f0xc_32 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)))));
    }
    local_60 = (uint64_t)a2;
    sub_141fabf40(1);
    v5 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149e24f60));
    if (v5 != NULL) {
        v6 = v5->f0xc_32;
        if (v6 != 0) {
            v7 = ((uint64_t)v2 & 0xffffffffffffff00) | ((v1 & 4) >> 2);
            v8 = 0;
            v9 = v6;
            do {
                v10 = (void *)v5->f0x0_64;
                v11 = v8 & 0x1ffff;
                if (((v10 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v11 << 2)) & v5->f0x30_32) != 0)) != 0) goto continue_b13;
                v12 = ((char *)(v10)) + v11 * v5->f0x8_32;
                if ((*(uint8_t *)(((char *)(v12)) + 10) & 0x10) != 0) goto continue_b13;
                v13 = *(uint32_u *)v12;
                v14 = (uint64_t)v13 & 0x1ffff;
                if (__builtin_expect(!!(v14 == 0x1ffff), 0)) {
                    v15 = NULL;
                } else {
                    v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                    if (v16 == NULL) {
                        v15 = NULL;
                    } else {
                        v17 = v16->f0x30_32;
                        v18 = *(uint32_u *)(v16->f0x28_64 + (v14 << 2));
                        if ((((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0) {
                            v15 = (struct s_142800d50_0 *)((uint32_t)v14 * v16->f0x8_32 + v16->f0x0_64);
                        } else {
                            v15 = NULL;
                        }
                    }
                }
                if ((uint8_t)sub_142800d50(v15) == 0) {
                    sub_142800e50(a1, ((struct s_140703c50_45 *)(v12)), v7, v3);
                    v9 = v5->f0xc_32;
                }
            continue_b13:
                v19 = v8 + 1;
                v8 = v19;
            } while (v8 < v9);
        }
    }
    sub_141fabf40(0);
    v20 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149e24f58));
    if (v20 == NULL) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)))));
    }
    v21 = v20->f0xc_32;
    if (v21 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)))));
    }
    v22 = (v1 & 4) >> 2;
    v23 = 0;
    v24 = v21;
    do {
        v25 = (void *)v20->f0x0_64;
        v26 = v23 & 0x1ffff;
        if (((v25 == NULL) | ((~*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v26 << 2)) & v20->f0x30_32) != 0)) != 0) goto continue_b23;
        v27 = ((char *)(v25)) + v26 * v20->f0x8_32;
        if (*(uint8_t *)(((char *)(v27)) + 37) != 0) goto continue_b23;
        if ((uint8_t)sub_142800d50(((struct s_1400016d0_33 *)(sub_1450fb340(*(uint32_u *)(((char *)(v27)) + 16))))) == 0) {
            v28 = sub_141493560(v23, 0);
            sub_142801270(a1, a2, ((struct s_1410afec0_33 *)(v27)), (uint32_t)v28, v22, (uint32_t)v3);
            v24 = v20->f0xc_32;
        }
    continue_b23:
        v29 = v23 + 1;
        v23 = v29;
    } while (v23 < v24);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)))));
}

uint64_t sub_142800b00(void)
{
    void *v1, *v6, *v8, *v15, *v21, *v28;
    uint8_t v2;
    uint64_t v3, v11, v24;
    struct s_142800b00_32 *v4;
    uint32_t v5, v7, v10, v13, v14, v16, v18, v19, v20, v22, v23, v26, v27, v29;
    struct s_141479730_1 *v9;
    struct s_142800b00_33 *v12;
    struct s_142800b00_34 *v17;
    struct s_142800b00_35 *v25;
    uint8_t local_88[49];

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478b1e78)));
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_88[32] = 0xbf800000;
    *(uint64_u *)&local_88[40] = 0xbf800000;
    *(uint8_t *)&local_88[48] = 0;
    v1 = (void *)sub_1451d1df0();
    if (v1 == NULL) {
        v2 = 2;
    } else {
        v3 = VCALL(v1, 34)(v1);
        v2 = 1;
        if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
            v2 = 2;
        }
    }
    v4 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149e24f58));
    *(uint8_t *)&local_88[36] = v2;
    if (v4 != NULL) {
        if (v4->f0xc_32 != 0) {
            v5 = 0;
            do {
                v6 = (void *)v4->f0x0_64;
                v7 = v5 & 0x1ffff;
                if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v7 << 2)) & v4->f0x30_32) != 0)) != 0) goto continue_b15;
                v8 = ((char *)(v6)) + v7 * v4->f0x8_32;
                v9 = (struct s_141479730_1 *)sub_1450fb340(*(uint32_u *)(((char *)(v8)) + 16));
                if (v9 != NULL) {
                    sub_141479730(((struct s_141479730_0 *)(&g_148766950)), v9, ((struct s_141479730_2 *)(local_88)));
                }
                v10 = *(uint32_u *)(((char *)(v8)) + 20);
                v11 = (uint64_t)v10 & 0x1ffff;
                if (v11 == 0x1ffff) goto continue_b15;
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                if (v12 == NULL) goto continue_b15;
                v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                if (((v13 >> 17) & 0x3ff) != v10 >> 22) goto continue_b15;
                v14 = v12->f0x30_32;
                if ((v13 & v14) != v14) goto continue_b15;
                v15 = (void *)v12->f0x0_64;
                if (v15 != NULL) {
                    sub_141479730(((struct s_141479730_0 *)(&g_148766950)), ((struct s_1400016d0_33 *)(((char *)(v15)) + (uint32_t)v11 * v12->f0x8_32)), ((struct s_141479730_2 *)(local_88)));
                }
            continue_b15:
                v16 = v5 + 1;
                v5 = v16;
            } while (v5 < v4->f0xc_32);
        }
    }
    v17 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149e24f60));
    if (v17 == NULL) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)))));
    }
    v18 = v17->f0xc_32;
    if (v18 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)))));
    }
    v19 = 0;
    v20 = v18;
    do {
        v21 = (void *)v17->f0x0_64;
        v22 = v19 & 0x1ffff;
        if (((v21 == NULL) | ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v22 << 2)) & v17->f0x30_32) != 0)) != 0) goto continue_b26;
        v23 = *(uint32_u *)(((char *)(v21)) + v22 * v17->f0x8_32);
        v24 = (uint64_t)v23 & 0x1ffff;
        if (v24 == 0x1ffff) goto continue_b26;
        v25 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
        if (v25 == NULL) goto continue_b26;
        v26 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
        if (((v26 >> 17) & 0x3ff) != v23 >> 22) goto continue_b26;
        v27 = v25->f0x30_32;
        if ((v26 & v27) != v27) goto continue_b26;
        v28 = (void *)v25->f0x0_64;
        if (v28 != NULL) {
            sub_141479730(((struct s_141479730_0 *)(&g_148766950)), ((struct s_1400016d0_33 *)(((char *)(v28)) + (uint32_t)v24 * v25->f0x8_32)), ((struct s_141479730_2 *)(local_88)));
            v20 = v17->f0xc_32;
        }
    continue_b26:
        v29 = v19 + 1;
        v19 = v29;
    } while (v19 < v20);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)))));
}

int32_t sub_142800d50(struct s_142800d50_0 *a1)
{
    uint8_t v1;
    struct s_142800d50_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v13, v14, v17, v18, v19, v20;
    uint64_t v11;
    uint128_t v12, v16;
    void *v15;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = ((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = *(uint32_u *)&g_1478b0060;
    if (v4 == 0) {
        return 0;
    }
    v5 = v3 & 0x1ffff;
    v6 = v4 - 1;
    v7 = (((uint32_t)v1 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
    v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
    v10 = (v9 >> 16) ^ v9;
    v11 = *(uint64_u *)&g_1478b0068;
    v12 = (uint8_t)v10 & 0x7f;
    v13 = v10 >> 7;
    for (;;) {
        v14 = v13 & v6;
        v15 = (void *)(v11 + (uint64_t)v14 * 80);
        v16 = *(uint128_t *)v15;
        v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v17 != 0) {
            v18 = (uint16_t)v17;
            do {
                v19 = ctz32(v18);
                if (*(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 2) + 16) == v7) {
                    return (v11 & 0xffffffffffffff00) | (uint8_t)((v19 | (v14 << 4)) != -1);
                }
                v20 = (v18 - 1) & v18;
                v18 = v20;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
        v13 = v14 + 1;
    }
    return 0;
}

void sub_142800e50(struct class_1462f94e0 *a1, struct s_142800e50_1 *a2, uint32_t a3, uint128_t a4)
{
    uint32_t v1, v4, v5, v10, v13;
    uint64_t v2, v8, v20, v34;
    struct s_142800e50_32 *v3;
    void *v6, *v7, *v29, *v31;
    struct s_142800e50_34 *v9;
    uint128_t v11, v12, v21, v23, v25, v28, v35, v36;
    uint8_t v14, v15, v16, v17;
    struct s_142800e50_33 *v18, *v30, *v33;
    struct s_142800e50_35 *v19;
    float v22, v24, v26, v27;
    struct s_142800e50_36 *v32;
    struct s_142800e50_37 *v37;
    uint8_t local_f8[49];
    uint128_t local_b8;

    v1 = a2->f0x0_32;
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
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if ((uint8_t)sub_1427fe3a0(((struct s_1400016d0_33 *)(v7))) != 0) {
        v8 = 112;
    } else {
        if ((uint8_t)sub_1427fea40(a2->f0x9_8 & 1, ((struct s_1400016d0_33 *)(v7)), ((struct s_1400016d0_33 *)(a1->f0x108_64))) == 0) {
            v9 = (struct s_142800e50_34 *)sub_142801670(a2->f0x8_8);
            goto L_b10;
        }
        v8 = 104;
    }
    v10 = *(uint32_u *)(g_1478b1ea0 + v8);
    if (v10 == 0) {
        v9 = (struct s_142800e50_34 *)sub_142801670(a2->f0x8_8);
    } else {
        v9 = (struct s_142800e50_34 *)sub_141be50c0(v10);
    }
L_b10:
    if (v9 == NULL) {
        v11 = 0;
        v12 = 0;
        v13 = 0;
    } else {
        v11 = *(uint128_t *)v9;
        v12 = *(uint128_t *)(((char *)((void *)v9)) + 16);
        v13 = v9->f0x20_32;
    }
    v14 = 1;
    if ((uint8_t)a3 == 0) {
        v15 = a2->f0x9_8;
        if ((v15 & 4) == 0) {
            v14 = (v15 >> 4) & 2;
        }
    }
    v16 = a2->f0xa_8;
    v17 = v16;
    if ((v16 & 1) != 0 && a2->f0x8_8 == 6) {
        v18 = (struct s_142800e50_33 *)a1->f0x108_64;
        v17 = 1;
        if (v18 != NULL) {
            v19 = (struct s_142800e50_35 *)sub_144da6540(v18->f0x9c_32);
            if (v19 != NULL && v19->f0x10d8_64 != 0) {
                v20 = sub_1440f8580();
                v17 = (uint8_t)v20 ^ 1;
            }
        }
    }
    ((uint128_t (*)(FD_ANYARGS))sub_142802490)(a1, v7, a2,   &v21);
    if ((a2->f0x9_8 & 0x10) != 0) {
        v22 = 1.0f;
    } else if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf52)(a1, v7)   != 0) {
        v22 = 1.0f;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_142802950)(a1, v7, a2, a4,   &v23);
        v22 = as_f32((uint32_t)v23);
    }
    if ((v17 & 1) == 0) {
        v24 = 1.0f;
    } else {
        v24 = as_f32((uint32_t)sub_1427ffd80(v7, a1));
    }
    v25 = sub_142801c90(((struct s_1400016d0_33 *)(v7)), (a2->f0xa_8 & 4) >> 2);
    if ((a2->f0xa_8 & 4) != 0) {
        v26 = 1.0f;
    } else {
        v26 = as_f32(((uint32_t (*)(FD_ANYARGS))a1->vt->vf56)(a1, v7));
    }
    if ((int32_t)a2->f0x4_32 < *(int32_u *)&g_146d3189c) {
        v27 = 0.0f;
    } else {
        v27 = v26 * (as_f32((uint32_t)v25) * (v22 * v24));
    }
    v28 = v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0);
    *(uint32_u *)&local_f8[40] = 0xbf800000;
    *(uint8_t *)&local_f8[48] = 0;
    *(uint128_t *)local_f8 = v_fmul32x4(v11, v28);
    *(uint128_t *)&local_f8[16] = v_fmul32x4(v12, v28);
    *(uint32_u *)&local_f8[32] = v21;
    *(uint8_t *)&local_f8[36] = v14;
    *(uint32_u *)&local_f8[44] = v13;
    v29 = ((char *)(v7)) + 48;
    if ((uint8_t)sub_1427fe400(((struct s_1400016d0_33 *)(a1->f0x108_64)), ((struct s_1400016d0_33 *)(*(uint8_t *)v29 == 3 ? (uint64_t)v7 : 0)), 0) == 24) {
        v30 = (struct s_142800e50_33 *)a1->f0x108_64;
        local_b8 = *(uint128_t *)(((char *)(v7)) + 112);
        sub_1427fef60(&local_b8, v30, local_f8);
    }
    sub_141479730(((struct s_141479730_0 *)(&g_148766950)), ((struct s_1400016d0_33 *)(v7)), ((struct s_141479730_2 *)(local_f8)));
    if (*(uint8_t *)v29 == 3) {
        v31 = ((char *)(v7)) + 156;
        v32 = (struct s_142800e50_36 *)sub_144e58980(*(uint32_u *)v31);
        if (v32 != NULL && v32->f0x30_8 == 2) {
            if ((uint8_t)sub_140613d60(((struct s_14006bfa0_0 *)(v32->f0x20_64)), v32->f0x9c_32) != 0) {
                if ((uint8_t)sub_1404a60b0(*(uint32_u *)v31, 0, 1) == 0) goto L_b47;
            }
            v33 = (struct s_142800e50_33 *)a1->f0x108_64;
            if (v33 != NULL) {
                if ((uint64_t)v32 != sub_144dd7510(v33->f0x9c_32)) {
                    if ((uint8_t)sub_1427ff440(v7, v32) != 0) {
                        if ((uint8_t)sub_142802240(v7, v32) == 0) {
                            sub_141479730(((struct s_141479730_0 *)(&g_148766950)), v32, ((struct s_141479730_2 *)(local_f8)));
                        } else {
                            v34 = ((uint64_t)(sub_141be50c0(*(uint32_u *)&g_1478b1ec8)));
                            if (v34 == 0) {
                                v35 = 0;
                                v36 = 0;
                            } else {
                                v35 = *(uint128_t *)v34;
                                v36 = *(uint128_t *)(v34 + 16);
                            }
                            *(uint128_t *)local_f8 = v_fmul32x4(v35, v28);
                            *(uint128_t *)&local_f8[16] = v_fmul32x4(v36, v28);
                            sub_141479730(((struct s_141479730_0 *)(&g_148766950)), v32, ((struct s_141479730_2 *)(local_f8)));
                        }
                    }
                }
            }
        }
    }
L_b47:
    v37 = (struct s_142800e50_37 *)sub_144ff0ce0(*(uint32_u *)(((char *)(v7)) + 156));
    if (v37 != NULL) {
        v37->f0x18_32 = 0;
    }
    return;
}

void sub_142801270(struct s_142801270_0 *a1, struct s_142801270_1 *a2, struct s_142801270_2 *a3, uint32_t a4, uint8_t a5, uint32_t a6)
{
    struct s_142801270_32 *v1;
    struct s_142801270_33 *v2, *v6, *v39;
    uint32_t v3, v16, v35;
    bool v4;
    uint8_t v5, v9, v12, v13, v18, v19, v27, v28, v33, v37;
    struct s_142801270_35 *v7, *v17, *v20;
    struct s_142801270_36 *v8;
    uint128_t v10, v11, v14, v24, v26, v31, v34;
    struct s_142801270_34 *v15;
    struct s_142801270_37 *v21;
    uint64_t v22, v30, v36;
    float v23, v25, v29, v32;
    void *v38;
    uint64_t local_118;
    uint32_t local_10c;
    uint8_t local_108[49];

    v1 = (struct s_142801270_32 *)sub_144ff0c50(a3->f0x1c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142801270_33 *)sub_1450fb340(a3->f0x10_32);
    v3 = v1->f0x0_32;
    v4 = v2 == NULL;
    if (!(v4)) {
        if ((uint8_t)sub_1427fe3a0(v2) != 0) goto L_b7;
        v5 = v1->f0x7d_8;
        v6 = v2;
        v7 = (struct s_142801270_35 *)a1->f0x108_64;
    } else {
        v5 = v1->f0x7d_8;
        v6 = NULL;
        v7 = (struct s_142801270_35 *)a1->f0x108_64;
    }
    if ((uint8_t)sub_1427fea40(v5 & 1, v6, v7) != 0) {
        v3 = *(uint32_u *)&g_1478b1f08;
    }
L_b7:
    if (v3 == 0) {
        v8 = (struct s_142801270_36 *)sub_142801670(v1->f0x7c_8);
    } else {
        v8 = (struct s_142801270_36 *)sub_141be50c0(v3);
    }
    v9 = a5;
    if (v8 == NULL) {
        local_10c = 0;
        v10 = 0;
        v11 = 0;
    } else {
        v10 = *(uint128_t *)v8;
        v11 = *(uint128_t *)(((char *)((void *)v8)) + 16);
        local_10c = v8->f0x20_32;
    }
    v12 = v1->f0x7d_8;
    v13 = (v12 & 4) != 0 ? 1 : (v9 != 0 ? 1 : (uint32_t)((v12 >> 4) & 2));
    ((uint128_t (*)(FD_ANYARGS))sub_1428016a0)(a1, v2, v1,   &v14);
    if (v4) {
        local_118 = 0;
        v15 = (struct s_142801270_34 *)(uint64_t)v3;
    } else if (v2->f0x30_8 != 3) {
        local_118 = 0;
        v15 = (struct s_142801270_34 *)(uint64_t)v3;
    } else {
        v15 = (struct s_142801270_34 *)sub_144e58980(v2->f0x9c_32);
        if (v15 == NULL) {
            local_118 = 0;
            v15 = (struct s_142801270_34 *)(uint64_t)v3;
        } else if (v15->f0x30_8 != 2) {
            local_118 = 0;
            v15 = (struct s_142801270_34 *)(uint64_t)v3;
        } else {
            if ((uint8_t)sub_140613d60(((struct s_14006bfa0_0 *)(v15->f0x20_64)), v15->f0x9c_32) != 0) {
                v16 = v2->f0x9c_32;
                local_118 = 0;
                if ((uint8_t)sub_1404a60b0(v16, 0, 1) == 0) goto L_b23;
            }
            v17 = (struct s_142801270_35 *)a1->f0x108_64;
            if (v17 == NULL) {
                local_118 = 0;
            } else if ((uint64_t)v15 == sub_144dd7510(v17->f0x9c_32)) {
                local_118 = 0;
            } else {
                local_118 = (uint8_t)sub_1427ff440(v2, v15) != 0 ? (uint64_t)v15 : 0;
            }
        }
    }
L_b23:
    v18 = v1->f0x7e_8;
    v19 = v18;
    if (v18 == 1 && v1->f0x7c_8 == 6) {
        v20 = (struct s_142801270_35 *)a1->f0x108_64;
        v19 = 1;
        if (v20 != NULL) {
            v21 = (struct s_142801270_37 *)sub_144da6540(v20->f0x9c_32);
            if (v21 != NULL && v21->f0x10d8_64 != 0) {
                v22 = sub_1440f8580();
                v19 = (uint8_t)v22 ^ 1;
            }
        }
    }
    if ((v1->f0x7d_8 & 0x10) != 0) {
        v23 = 1.0f;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 52))(a1, v2)   != 0) {
        v23 = 1.0f;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_142801b60)(a1, v2, v1, a6,   &v24);
        v23 = as_f32((uint32_t)v24);
    }
    if (v4 || v19 == 0) {
        v25 = 1.0f;
    } else {
        v25 = as_f32((uint32_t)sub_1427ffd80(v2, a1));
    }
    v26 = sub_142801c90(v2, (v1->f0x7f_8 & 2) >> 1);
    v27 = v1->f0x7f_8;
    if ((v27 & 2) != 0) {
        v28 = v27;
        v29 = 1.0f;
    } else {
        v30 = VCALL(a1, 56)(a1, v2,   &v31);
        v28 = v1->f0x7f_8;
        v29 = as_f32((uint32_t)v31);
    }
    if ((v28 & 2) != 0) {
        v32 = as_f32((uint32_t)v26) * (v25 * v23) * v29;
    } else if ((int32_t)v1->f0x8_32 < *(int32_u *)&g_146d3189c) {
        v32 = 0.0f;
    } else {
        v32 = as_f32((uint32_t)v26) * (v25 * v23) * v29;
    }
    v33 = v1->f0x50_8;
    if (v33 == 0) {
        v34 = v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0);
        v35 = local_10c;
        *(uint8_t *)&local_108[48] = 0;
        *(uint128_t *)local_108 = v_fmul32x4(v10, v34);
        *(uint128_t *)&local_108[16] = v_fmul32x4(v11, v34);
        *(uint32_u *)&local_108[32] = v14;
        *(uint8_t *)&local_108[36] = v13;
        *(uint32_u *)&local_108[44] = v35;
        *(uint32_u *)&local_108[40] = v1->f0x74_32;
        sub_142802080(a3, a2->f0x9c_32, a4, ((struct s_141479730_2 *)(local_108)), local_118);
    } else {
        v36 = sub_142801d00(a2->f0x9c_32, v33, v1->f0x64_32);
        v37 = v1->f0x60_8;
        if (v2 != NULL || v37 == 0) {
            v38 = ((char *)((void *)v1)) + 16;
            v39 = v37 != 0 ? v2 : NULL;
            if (__builtin_expect(!!((uint8_t)v36 == 0), 0)) {
                v32 = 0.0f;
            }
            *(uint128_t *)local_108 = v_fmul32x4(v10, v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0));
            sub_142801dd0(a4, v38, v39, local_108, v13);
        }
    }
    return;
}

uint64_t sub_142801670(uint8_t a1)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_c;

    sub_1428023f0(&local_c, a1);
    v1 = local_c;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = *(uint32_u *)&g_1478b1ec8;
    }
    return ((uint64_t)(sub_141be50c0(v2)));
}

uint128_t sub_1428016a0(struct s_1428016a0_0 *a1, struct s_1428016a0_1 *a2, void *a3)
{
    uint32_t v1, v11, v28;
    uint64_t v2, v4, v5, v15, v21, v23, v29;
    void *v3, *v36;
    uint8_t v6, v9, v16;
    uint128_t v7, v22, v24, v25, v27, v30, v31, v32, v33, v34, v35, v37;
    struct s_1412309e0_0 *v8;
    struct s_1428016a0_32 *v10, *v14, *v18, *v38;
    struct s_1428016a0_33 *v12;
    struct s_1451d02f0_0 *v13;
    struct s_1428016a0_34 *v17;
    struct s_1428016a0_36 *v19;
    struct s_1428016a0_35 *v20;
    float v26;
    struct s_1428016a0_1 *v39;
    struct s_1428016a0_37 *v40;
    struct s_1428016a0_38 *v41;
    uint8_t local_bc[4];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 121) & 0x10) != 0 || (*(uint8_t *)(v2 + 261) & 0x10) != 0) {
            return 0;
        }
    }
    v3 = ((char *)(a3)) + 127;
    if (__builtin_expect(!!((*(uint8_t *)v3 & 1) == 0), 1)) {
        v4 = sub_1427fea40(*(uint8_t *)(((char *)(a3)) + 125) & 1, a2, ((struct s_1400016d0_33 *)(a1->f0x108_64)));
        v5 = sub_141986710(a2->f0x9c_32);
        v6 = v5;
        if ((uint8_t)v4 == 0) {
            if ((uint8_t)v5 == 0) {
                if (__builtin_expect(!!((*(uint8_t *)v3 & 2) == 0), 0)) {
                    v7 = 0;
                    goto L_b50;
                }
                v8 = (struct s_1412309e0_0 *)sub_1427febe0(a2, 0);
                if (__builtin_expect(!!(v8 == NULL), 1)) {
                    v7 = 0;
                    goto L_b50;
                }
                if ((uint8_t)sub_1412309e0(v8) != 0) {
                    v7 = 0x3ba3d70a;
                    goto L_b50;
                }
                v7 = 0;
                goto L_b50;
            }
            v9 = 0;
            v6 = 1;
        } else {
            v9 = (uint8_t)sub_1440f93b0(a2);
        }
    } else {
        v6 = (uint8_t)sub_141986710(v1);
        v9 = (uint8_t)sub_1440f93b0(a2);
    }
    if (a2->f0x30_8 != 3) {
        v7 = 0;
    } else {
        v10 = (struct s_1428016a0_32 *)a1->f0x108_64;
        if (v10 == NULL) {
            v7 = 0;
        } else {
            v11 = a2->f0x9c_32;
            v12 = (struct s_1428016a0_33 *)sub_144da10f0(v11);
            v13 = (struct s_1451d02f0_0 *)sub_144fdf400(v11);
            if (v13 != NULL) {
                if ((uint8_t)sub_1451d02f0(v13, v10) != 0) {
                    if (__builtin_expect(!!(v12 == NULL), 0)) {
                        return 0;
                    }
                    if (sub_144f3ea40(((struct class_146628a10 *)(v12->f0x650_64)), 398) == 0) {
                        return 0;
                    }
                }
            }
            v14 = (struct s_1428016a0_32 *)a1->f0x108_64;
            if (v14 == NULL) {
                sub_1404a60b0(a2->f0x9c_32, 1, 1);
                v15 = 0;
                v16 = 0;
            } else {
                v17 = (struct s_1428016a0_34 *)sub_144f68b80(v14->f0x9c_32);
                if ((uint8_t)sub_1404a60b0(a2->f0x9c_32, 1, 1) == 0) {
                    v15 = 0;
                    v16 = 0;
                } else if (v17 == NULL) {
                    v15 = 0;
                    v16 = 0;
                } else {
                    v16 = (int32_t)v17->f0x5f2c_32 > 0;
                    v15 = sub_1402eb170(((struct s_1400016d0_33 *)(a1->f0x108_64)));
                }
            }
            v18 = (struct s_1428016a0_32 *)a1->f0x108_64;
            *(uint32_u *)local_bc = v15;
            if (v18 == NULL) {
                v19 = NULL;
            } else {
                v20 = (struct s_1428016a0_35 *)sub_144da6540(v18->f0x9c_32);
                if (v20 == NULL) {
                    v19 = NULL;
                } else {
                    v19 = (struct s_1428016a0_36 *)v20->f0x10e0_64;
                }
            }
            if (v12 == NULL) {
                v21 = 0;
            } else {
                v21 = sub_144f3ea40(((struct class_146628a10 *)(v12->f0x650_64)), 442);
            }
            if ((v9 | v16) == 0) {
                if (v19 == NULL) {
                    if (v21 != 0) {
                        v22 = 0x41a0000041f00000;
                    } else {
                        v22 = 0x4120000041700000;
                    }
                } else {
                    v23 = sub_1405514e0(v19->f0x18_16);
                    if (v21 != 0) {
                        v22 = 0x41a0000041f00000;
                    } else if ((uint8_t)v23 == 0) {
                        v22 = 0x4120000041700000;
                    } else {
                        v22 = 0x41a0000041f00000;
                    }
                }
            } else {
                v22 = 0x41a0000041f00000;
            }
            v24 = a1->f0x301_8;
            v25 = v6;
            if (v6 != 0) {
                v26 = 0.05f;
            } else {
                v26 = 0.5f;
            }
            v27 = v_select32x4(v_shl32x4(v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 0x4270000042c80000, v_select32x4(v_shl32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), 31), v_fadd32x4(v22, v22), v22));
            if ((~a2->f0xa4_32 & 0x7ffe) != 0) {
                v28 = a2->f0xa0_32;
                if ((v9 | (v21 != 0) | ((uint8_t)sub_144d9d7a0((uint16_t)v28, v28 >> 16) ^ 1)) == 0) {
                    if (v19 == NULL) {
                        if ((v16 | *(uint8_t *)local_bc) == 0) {
                            v27 = v_fmul32x4(v27, u128(0x3f0000003f000000, 0x3f0000003f000000));
                        }
                    } else {
                        v29 = sub_140c4e960(a2->f0x9c_32);
                        if (((uint8_t)*(uint32_u *)local_bc | v16 | (uint8_t)v29) == 0) {
                            v27 = v_fmul32x4(v27, u128(0x3f0000003f000000, 0x3f0000003f000000));
                        }
                    }
                }
            }
            local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_a8, &local_88);
            local_b8 = *(uint128_t *)(((char *)((void *)v18)) + 112);
            sub_144dc3790(&local_b8, &local_98);
            v30 = v_fsub32x4(local_88, local_98);
            v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            if (__builtin_expect(!!(!(as_f32((uint32_t)v27) * as_f32((uint32_t)v27) > as_f32((uint32_t)v33))), 0)) {
                v7 = 0;
            } else {
                v34 = v_shuffle32x4(v27, v27, 1, 1, 3, 3);
                v35 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) < as_f32((uint32_t)v34) * as_f32((uint32_t)v34)), 0, 32), v34, insert128(v33, as_u32(f32_sqrt(as_f32((uint32_t)v33))), 0, 32));
                v7 = insert128(v35, as_u32((as_f32((uint32_t)v35) - as_f32((uint32_t)v34)) * (1.0f - v26) / as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) + v26), 0, 32);
            }
        }
    }
L_b50:
    v36 = (void *)a1->f0x118_64;
    if (v36 == a2) {
        v37 = sub_1427fee00(v36);
        if (f32_lessgreater(as_f32((uint32_t)v37), 0.0f) || f32_unordered(as_f32((uint32_t)v37), 0.0f)) {
            v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v7)), insert128(v7, as_u32(f32_min_x86(as_f32((uint32_t)v7), as_f32((uint32_t)v37))), 0, 32), v37);
        }
    }
    v38 = (struct s_1428016a0_32 *)a1->f0x108_64;
    v39 = a2->f0x30_8 != 3 ? NULL : a2;
    if (v38 == NULL) {
        v40 = NULL;
    } else {
        v40 = (struct s_1428016a0_37 *)sub_145226dc0(v38->f0x9c_32);
    }
    if (v39 == NULL || (v39->f0x34_8 & 1) == 0) {
        return v7;
    }
    if (v40 != NULL) {
        if ((uint8_t)sub_1439a4d80(v40->f0x8_64, v40->f0x680_32, v39) != 0) goto L_b62;
    }
    if ((void *)v39 == v38) {
        return v7;
    }
    if ((uint8_t)sub_140e8d610(v39) == 0) {
        return v7;
    }
L_b62:
    v41 = (struct s_1428016a0_38 *)sub_144dd7510(v39->f0x9c_32);
    if (v41 != NULL) {
        if (sub_144eb3750(v41->f0x9c_32) != (uint64_t)v39) {
            return v7;
        }
    }
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v7)), insert128(v7, as_u32(f32_min_x86(as_f32((uint32_t)v7), 0.5f)), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000));
}

__regs_t sub_142801b60(struct s_142802290_0 *a1, struct s_1427febe0_0 *a2, void *a3, uint128_t a4)
{
    uint64_t rax;
    void *v1;
    uint128_t v2, v3, v4, v7;
    float v5, v6, v8, v9;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        rax = sub_142802290(a1, a2, a3, a4, ((uint64_t)(&local_5c)), ((uint64_t)(&local_60)));
        if ((uint8_t)rax != 0) {
            local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_48, &local_28);
            local_58 = *(uint128_t *)(((char *)(v1)) + 112);
            sub_144dc3790(&local_58, &local_38);
            v2 = v_fsub32x4(local_28, local_38);
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
            v6 = as_f32(rsqrtss(as_u32(v5)));
            v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
            v8 = as_f32(local_5c);
            v9 = (as_f32((uint32_t)v7) - v8) / (as_f32(local_60) - v8);
            return __regs(  rax,   v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v9), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v9), 0, 32)));
        }
    }
    return __regs(  rax,   0x3f800000);
}

float sub_142801c90(struct s_1427febe0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_142801c90_32 *v2;

    if (a2 == 0) {
        v1 = 0x3f800000;
    } else {
        v2 = (struct s_142801c90_32 *)sub_1427febe0(a1, 0);
        if (v2 == NULL || v2->f0x86_8 == 1) {
            v1 = as_u32(f32_fma(as_f32((uint32_t)as_u128(sinf((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * 0.012566372f))), 0.375f, 0.625f));
        } else {
            v1 = 0x3f800000;
        }
    }
    return as_f32(v1);
}

int8_t sub_142801d00(uint32_t a1, uint8_t a2, uint64_t a3)
{
    uint64_t rdi;
    void *rax;
    struct s_142801d00_32 *v1;
    uint8_t v2, v4;
    struct s_142801d00_33 *v3;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        return 0;
    }
    if ((uint32_t)a3 == 0) {
        return 1;
    }
    if (((uint8_t)a3 & 1) != 0) {
        a3 = (uint32_t)a3;
        rax = (void *)sub_144dd7510(a1);
        if (rax == NULL) {
            return 0;
        }
        rdi = a3;
    }
    if (__builtin_expect(!!(((uint8_t)a3 & 2) != 0), 0)) {
        a3 = (uint32_t)a3;
        v1 = (struct s_142801d00_32 *)sub_144dd7510(a1);
        if (v1 == NULL) {
            return 0;
        }
        v2 = v1->f0xfa_8;
        if (v2 > 6) {
            return 0;
        }
        if (!(((uint32_t)98 >> ((uint32_t)v2 & 0x1f)) & 1)) {
            return 0;
        }
        rdi = a3;
        rax = NULL;
    }
    if (((uint8_t)a3 & 4) == 0) {
        return 1;
    }
    v3 = (struct s_142801d00_33 *)sub_144e63d10(a1);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x234_8 >> 4;
    }
    rax = (void *)sub_144dd7510(a1);
    if (rax != NULL) {
        rax = (void *)VCALL(rax, 144)(rax, 1);
        v4 = (uint8_t)(uint64_t)rax == 0 ? (uint32_t)v4 : 1;
    }
    if ((v4 & 1) == 0) {
        return 0;
    }
    return 1;
}

void sub_142801dd0(uint32_t a1, void *a2, struct s_145302dc0_1 *a3, void *a4, uint8_t a5)
{
    uint64_t rsi;
    uint8_t v1;
    uint32_t v2, v3, v4, v11, v13, v19;
    int32_t v5;
    uint64_t v6, v7, v14, v15, v21;
    void *v8, *v12, *v18, *v22;
    struct s_142801dd0_32 *v9, *v10;
    struct s_142801dd0_33 *v16, *v17;
    struct s_142801dd0_34 *v20;
    v256_t v23;
    uint8_t local_51;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    local_48 = (uint64_t)a4;
    local_50 = (uint64_t)a2;
    v2 = (rsi & 0xffffffffffffff00) | v1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_148766990)));
    v3 = *(uint32_u *)&g_148766980;
    if (v3 != 0) {
        v4 = v3;
    } else {
        v5 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_148766980 = v5;
        *(uint64_u *)&g_148766978 = sub_144f97130(v5 > -1 ? (uint64_t)(uint32_t)v5 << 3 : 0xffffffffffffffff);
        if (v5 != 0) {
            v6 = 0;
            do {
                *(uint64_u *)(*(uint64_u *)&g_148766978 + (v6 << 3)) = 0;
                v6 = v6 + 1;
            } while ((uint32_t)v5 != v6);
        }
        *(uint8_t *)&g_14876698f = 1;
        v4 = v5;
        v2 = v2;
    }
    v7 = a1 % v4;
    v8 = *(ptr_u *)&g_148766978;
    v9 = ((struct s_142801dd0_32 *)(*(ptr_u *)(((char *)(v8)) + (v7 << 3))));
    v10 = v9;
    while (v10 != NULL) {
        if (v10->f0x0_32 == a1) goto L_b25;
        v10 = (struct s_142801dd0_32 *)v10->f0x90_64;
    }
    v11 = *(uint32_u *)&g_148766988 + 1;
    *(uint32_u *)&g_148766988 = v11;
    if (v11 == v4) {
        if (*(uint8_t *)&g_14876698f == 0) {
            v12 = v8;
        } else {
            local_51 = v2;
            v13 = (uint32_t)sub_1400f6200(v4);
            v14 = (uint64_t)v13 << 3;
            v12 = (void *)sub_144f97130((int32_t)v13 > -1 ? v14 : 0xffffffffffffffff);
            memset(v12, 0, v14);
            v15 = 0;
            do {
                v16 = ((struct s_142801dd0_33 *)(*(ptr_u *)(((char *)(v8)) + (v15 << 3))));
                while (v16 != NULL) {
                    v17 = (struct s_142801dd0_33 *)v16->f0x90_64;
                    v18 = ((char *)(v12)) + ((uint64_t)(v16->f0x0_32 % v13) << 3);
                    v16->f0x90_64 = *(uint64_u *)v18;
                    *(ptr_u *)v18 = v16;
                    v16 = v17;
                }
                v15 = v15 + 1;
            } while (v15 != v4);
            *(uint32_u *)&g_148766980 = v13;
            if (v8 == NULL) {
                v19 = v13;
            } else {
                sub_144d9c130(((uint64_t)(v8)));
                v19 = *(uint32_u *)&g_148766980;
            }
            *(ptr_u *)&g_148766978 = v12;
            v7 = a1 % v19;
            v8 = v12;
            v2 = (v15 & 0xffffffffffffff00) | (uint8_t)v2;
        }
        v9 = ((struct s_142801dd0_32 *)(*(ptr_u *)(((char *)(v12)) + (v7 << 3))));
    }
    v20 = (struct s_142801dd0_34 *)sub_144f97130(160);
    if (v20 != NULL) {
        v20->f0x0_32 = a1;
        *(v256_u *)&v20->f0x10_64 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v20)) + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v20)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v20)) + 112) = v256(0, 0, 0, 0);
        v20->f0x10_64 = (uint64_t)&g_1462f8c70;
        *(v256_u *)(((char *)((void *)v20)) + 49) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v20)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v20)) + 105) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v20)) + 96) = v256(0, 0, 0, 0);
        v20->f0x90_64 = (uint64_t)v9;
    }
    v21 = v7 << 3;
    *(ptr_u *)(((char *)(v8)) + v21) = v20;
    v10 = ((struct s_142801dd0_32 *)(*(ptr_u *)(*(uint64_u *)&g_148766978 + v21)));
L_b25:
    v22 = ((char *)((void *)v10)) + 104;
    *(uint128_u *)v22 = *(uint128_t *)a4;
    v23 = *(v256_u *)(((char *)(a2)) + 33);
    *(v256_u *)(((char *)((void *)v10)) + 32) = *(v256_u *)(((char *)(a2)) + 16);
    *(v256_u *)(((char *)((void *)v10)) + 49) = v23;
    sub_145302dc0(((char *)((void *)v10)) + 96, a3);
    v10->f0x88_8 = (((a3 != NULL) << 1) | (v10->f0x88_8 & 0xfc)) + 1;
    if ((*(uint8_t *)&g_1487669bd & (((uint8_t)v2 & 1) == 0)) == 0) {
        *(uint128_u *)(((char *)((void *)v10)) + 120) = *(uint128_u *)v22;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148766990))); return;
}

void sub_142802080(struct s_142802080_0 *a1, uint32_t a2, uint32_t a3, struct s_142802080_3 *a4, uint64_t a5)
{
    struct s_141479730_1 *v1;
    struct s_142802080_32 *v2;
    uint8_t v3;
    struct s_142802080_33 *v4;
    uint32_t v5, v8, v9, v11;
    uint64_t v6, v12;
    struct s_142802080_34 *v7;
    void *v10;
    uint128_t v13, v14, v15, v16;
    struct s_145302dc0_1 *v17;

    v1 = (struct s_141479730_1 *)a5;
    v2 = (struct s_142802080_32 *)sub_144ff0c50(a1->f0x1c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x50_8;
    if (v3 == 0) {
        v4 = (struct s_142802080_33 *)sub_1450fb340(a1->f0x10_32);
        if (v4 != NULL) {
            sub_141479730(((struct s_141479730_0 *)(&g_148766950)), v4, a4);
        }
        v5 = a1->f0x14_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 != 0x1ffff) {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v7 != NULL) {
                v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                if (((v8 >> 17) & 0x3ff) == v5 >> 22) {
                    v9 = v7->f0x30_32;
                    if ((v8 & v9) == v9) {
                        v10 = (void *)v7->f0x0_64;
                        if (v10 != NULL) {
                            sub_141479730(((struct s_141479730_0 *)(&g_148766950)), ((struct s_1400016d0_33 *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32)), a4);
                        }
                    }
                }
            }
        }
        if (v1 == NULL) {
            return;
        }
        if (v4->f0x30_8 != 3) {
            sub_141479730(((struct s_141479730_0 *)(&g_148766950)), v1, a4); return;
        }
        if ((uint8_t)sub_142802240(v4, v1) == 0) {
            sub_141479730(((struct s_141479730_0 *)(&g_148766950)), v1, a4); return;
        }
        v11 = *(uint128_t *)a4;
        v12 = ((uint64_t)(sub_141be50c0(*(uint32_u *)&g_1478b1ec8)));
        if (v12 == 0) {
            v13 = 0;
            v14 = 0;
        } else {
            v13 = *(uint128_t *)v12;
            v14 = *(uint128_t *)(v12 + 16);
        }
        v15 = v11;
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        *(uint128_t *)a4 = v_fmul32x4(v13, v16);
        *(uint128_t *)(((char *)((void *)a4)) + 16) = v_fmul32x4(v14, v16);
        sub_141479730(((struct s_141479730_0 *)(&g_148766950)), v1, a4); return;
    }
    if ((uint8_t)sub_142801d00(a2, v3, v2->f0x64_32) == 0) {
        return;
    }
    if (v2->f0x60_8 != 1) {
        v17 = NULL;
    } else {
        v17 = (struct s_145302dc0_1 *)sub_1450fb340(a1->f0x10_32);
        if (v17 == NULL) {
            return;
        }
    }
    sub_142801dd0(a3, ((char *)((void *)v2)) + 16, v17, a4, a4->f0x24_8);
    return;
}

int8_t sub_142802240(void *a1, struct s_142802240_1 *a2)
{
    struct s_140394a80_0 *v1;
    struct s_142802240_32 *v2;

    if (a1 != NULL) {
        v1 = (struct s_140394a80_0 *)sub_144eb3780(a2->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_142802240_32 *)sub_140394a60(v1, a1);
            if (v2 != NULL) {
                if (((uint32_t)v2->f0x30_16 & 0x2020) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

uint64_t sub_142802290(struct s_142802290_0 *a1, struct s_1427febe0_0 *a2, void *a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    struct s_142802290_32 *v3;
    float v4, v7, v8;
    uint8_t v5;
    uint64_t v6;

    v1 = (void *)a5;
    v2 = (void *)a6;
    if (a2 == NULL) {
        return 0;
    }
    if ((*(uint8_t *)(((char *)(a3)) + 125) & 0x10) != 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 52))(a1)   != 0) {
        return 0;
    }
    if ((*(uint8_t *)(((char *)(a3)) + 127) & 2) != 0) {
        v3 = (struct s_142802290_32 *)sub_1427febe0(a2, 0);
        if (v3 != NULL) {
            *(uint32_u *)v1 = v3->f0x44_32;
            v4 = as_f32(v3->f0x48_32);
            *(float_u *)v2 = v4;
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
    }
    v5 = *(uint8_t *)(((char *)(a3)) + 124);
    if (__builtin_expect(!!(v5 == 7), 1)) {
        *(float_u *)v1 = as_f32((uint32_t)a4) * 3.0f;
        v3 = (struct s_142802290_32 *)(uint64_t)v5;
        v4 = as_f32((uint32_t)a4) * 4.0f;
        *(float_u *)v2 = v4;
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    if (v5 != 6) {
        v6 = VCALL(a1, 50)(a1, a2, a4, v1, v2);
        return v6;
    }
    v3 = (struct s_142802290_32 *)a1->f0x108_64;
    if (v3 == NULL) {
        v7 = 5.0f;
        v8 = 7.5f;
    } else {
        v3 = (struct s_142802290_32 *)sub_144da6540(v3->f0x9c_32);
        if (v3 == NULL || v3->f0x10d8_64 == 0) {
            v7 = 5.0f;
            v8 = 7.5f;
        } else {
            v3 = (struct s_142802290_32 *)sub_1440f8580();
            if ((uint8_t)(uint64_t)v3 == 0) {
                v7 = 5.0f;
                v8 = 7.5f;
            } else {
                v7 = 10.0f;
                v8 = 15.0f;
            }
        }
    }
    *(float_u *)v1 = v7 * as_f32((uint32_t)a4);
    v4 = v8 * as_f32((uint32_t)a4);
    *(float_u *)v2 = v4;
    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
}

void sub_1428023f0(void *a1, uint8_t a2)
{
    int32_t v1, v2;
    struct s_1428023f0_32 *v3;
    struct s_1428023f0_33 *v4;

    v1 = (uint32_t)a2 - 1;
    if (__builtin_expect(!!(v1 > 7), 0)) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = 0xbc812986;
        *(uint32_u *)a1 = v2;
        return;
    case 1:
        v2 = 0x14bf8bfe;
        *(uint32_u *)a1 = v2;
        return;
    case 2:
        v2 = 0xb7b24979;
        *(uint32_u *)a1 = v2;
        return;
    case 3:
        v2 = 0x71a461f3;
        *(uint32_u *)a1 = v2;
        return;
    case 4:
        v2 = 0x54c4ffe7;
        *(uint32_u *)a1 = v2;
        return;
    case 5:
        v3 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        if (v3 != NULL) {
            v4 = (struct s_1428023f0_33 *)((void * (*)(FD_ANYARGS))sub_144da6540)(v3->f0x9c_32, 148);
            if (v4 != NULL && v4->f0x10d8_64 != 0) {
                if (__builtin_expect(!!((uint8_t)sub_1440f8580() != 0), 0)) {
                    v2 = 0xce8819ff;
                    *(uint32_u *)a1 = v2;
                    return;
                }
            }
        }
        break;
    case 6:
        v2 = 0x26c8b7fe;
        *(uint32_u *)a1 = v2;
        return;
    case 7:
        v2 = 0x582b4c9f;
        *(uint32_u *)a1 = v2;
        return;
    default:
        __unreachable();
    }
    v2 = 0;
    *(uint32_u *)a1 = v2;
    return;
}

uint128_t sub_142802490(struct class_1462f94e0 *a1, struct s_142802490_1 *a2, void *a3)
{
    uint32_t v1, v11, v28;
    uint64_t v2, v6, v7, v15, v21, v23, v29;
    void *v3, *v36;
    uint8_t v4, v5, v16;
    uint128_t v8, v22, v24, v25, v27, v30, v31, v32, v33, v34, v35, v37;
    struct s_1412309e0_0 *v9;
    struct s_142802490_32 *v10, *v14, *v18, *v38;
    struct s_142802490_33 *v12;
    struct s_1451d02f0_0 *v13;
    struct s_142802490_34 *v17;
    struct s_142802490_36 *v19;
    struct s_142802490_35 *v20;
    float v26;
    struct s_142802490_1 *v39;
    struct s_142802490_37 *v40;
    struct s_142802490_38 *v41;
    uint8_t local_bc[4];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 121) & 0x10) != 0 || (*(uint8_t *)(v2 + 261) & 0x10) != 0) {
            return 0;
        }
    }
    v3 = ((char *)(a3)) + 10;
    if ((*(uint8_t *)v3 & 2) != 0) {
        v4 = (uint8_t)sub_141986710(v1);
        v5 = (uint8_t)sub_1440f93b0(a2);
    } else {
        v6 = sub_1427fea40(*(uint8_t *)(((char *)(a3)) + 9) & 1, a2, ((struct s_1400016d0_33 *)(a1->f0x108_64)));
        v7 = sub_141986710(a2->f0x9c_32);
        v4 = v7;
        if ((uint8_t)v6 != 0) {
            v5 = (uint8_t)sub_1440f93b0(a2);
        } else {
            if ((uint8_t)v7 == 0) {
                if (__builtin_expect(!!((*(uint8_t *)v3 & 4) == 0), 0)) {
                    v8 = 0;
                    goto L_b50;
                }
                v9 = (struct s_1412309e0_0 *)sub_1427febe0(a2, 0);
                if (v9 == NULL) {
                    v8 = 0;
                    goto L_b50;
                }
                if ((uint8_t)sub_1412309e0(v9) != 0) {
                    v8 = 0x3ba3d70a;
                    goto L_b50;
                }
                v8 = 0;
                goto L_b50;
            }
            v5 = 0;
            v4 = 1;
        }
    }
    if (a2->f0x30_8 != 3) {
        v8 = 0;
    } else {
        v10 = (struct s_142802490_32 *)a1->f0x108_64;
        if (v10 == NULL) {
            v8 = 0;
        } else {
            v11 = a2->f0x9c_32;
            v12 = (struct s_142802490_33 *)sub_144da10f0(v11);
            v13 = (struct s_1451d02f0_0 *)sub_144fdf400(v11);
            if (__builtin_expect(!!(v13 != NULL), 1)) {
                if ((uint8_t)sub_1451d02f0(v13, v10) != 0) {
                    if (v12 == NULL) {
                        return 0;
                    }
                    if (sub_144f3ea40(((struct class_146628a10 *)(v12->f0x650_64)), 398) == 0) {
                        return 0;
                    }
                }
            }
            v14 = (struct s_142802490_32 *)a1->f0x108_64;
            if (v14 == NULL) {
                sub_1404a60b0(a2->f0x9c_32, 1, 1);
                v15 = 0;
                v16 = 0;
            } else {
                v17 = (struct s_142802490_34 *)sub_144f68b80(v14->f0x9c_32);
                if ((uint8_t)sub_1404a60b0(a2->f0x9c_32, 1, 1) == 0) {
                    v15 = 0;
                    v16 = 0;
                } else if (v17 == NULL) {
                    v15 = 0;
                    v16 = 0;
                } else {
                    v16 = (int32_t)v17->f0x5f2c_32 > 0;
                    v15 = sub_1402eb170(((struct s_1400016d0_33 *)(a1->f0x108_64)));
                }
            }
            v18 = (struct s_142802490_32 *)a1->f0x108_64;
            *(uint32_u *)local_bc = v15;
            if (v18 == NULL) {
                v19 = NULL;
            } else {
                v20 = (struct s_142802490_35 *)sub_144da6540(v18->f0x9c_32);
                if (v20 == NULL) {
                    v19 = NULL;
                } else {
                    v19 = (struct s_142802490_36 *)v20->f0x10e0_64;
                }
            }
            if (v12 == NULL) {
                v21 = 0;
            } else {
                v21 = sub_144f3ea40(((struct class_146628a10 *)(v12->f0x650_64)), 442);
            }
            if ((v5 | v16) == 0) {
                if (v19 == NULL) {
                    if (v21 != 0) {
                        v22 = 0x41a0000041f00000;
                    } else {
                        v22 = 0x4120000041700000;
                    }
                } else {
                    v23 = sub_1405514e0(v19->f0x18_16);
                    if (v21 != 0) {
                        v22 = 0x41a0000041f00000;
                    } else if ((uint8_t)v23 == 0) {
                        v22 = 0x4120000041700000;
                    } else {
                        v22 = 0x41a0000041f00000;
                    }
                }
            } else {
                v22 = 0x41a0000041f00000;
            }
            v24 = a1->f0x301_8;
            v25 = v4;
            if (v4 != 0) {
                v26 = 0.05f;
            } else {
                v26 = 0.5f;
            }
            v27 = v_select32x4(v_shl32x4(v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 0x4270000042c80000, v_select32x4(v_shl32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), 31), v_fadd32x4(v22, v22), v22));
            if ((~a2->f0xa4_32 & 0x7ffe) != 0) {
                v28 = a2->f0xa0_32;
                if ((v5 | (v21 != 0) | ((uint8_t)sub_144d9d7a0((uint16_t)v28, v28 >> 16) ^ 1)) == 0) {
                    if (v19 == NULL) {
                        if ((v16 | *(uint8_t *)local_bc) == 0) {
                            v27 = v_fmul32x4(v27, u128(0x3f0000003f000000, 0x3f0000003f000000));
                        }
                    } else {
                        v29 = sub_140c4e960(a2->f0x9c_32);
                        if (((uint8_t)*(uint32_u *)local_bc | v16 | (uint8_t)v29) == 0) {
                            v27 = v_fmul32x4(v27, u128(0x3f0000003f000000, 0x3f0000003f000000));
                        }
                    }
                }
            }
            local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_a8, &local_88);
            local_b8 = *(uint128_t *)(((char *)((void *)v18)) + 112);
            sub_144dc3790(&local_b8, &local_98);
            v30 = v_fsub32x4(local_88, local_98);
            v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            if (__builtin_expect(!!(!(as_f32((uint32_t)v27) * as_f32((uint32_t)v27) > as_f32((uint32_t)v33))), 0)) {
                v8 = 0;
            } else {
                v34 = v_shuffle32x4(v27, v27, 1, 1, 3, 3);
                v35 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) < as_f32((uint32_t)v34) * as_f32((uint32_t)v34)), 0, 32), v34, insert128(v33, as_u32(f32_sqrt(as_f32((uint32_t)v33))), 0, 32));
                v8 = insert128(v35, as_u32((as_f32((uint32_t)v35) - as_f32((uint32_t)v34)) * (1.0f - v26) / as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) + v26), 0, 32);
            }
        }
    }
L_b50:
    v36 = (void *)a1->f0x118_64;
    if (v36 == a2) {
        v37 = sub_1427fee00(v36);
        if (f32_lessgreater(as_f32((uint32_t)v37), 0.0f) || f32_unordered(as_f32((uint32_t)v37), 0.0f)) {
            v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v8)), insert128(v8, as_u32(f32_min_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v37))), 0, 32), v37);
        }
    }
    v38 = (struct s_142802490_32 *)a1->f0x108_64;
    v39 = a2->f0x30_8 != 3 ? NULL : a2;
    if (v38 == NULL) {
        v40 = NULL;
    } else {
        v40 = (struct s_142802490_37 *)sub_145226dc0(v38->f0x9c_32);
    }
    if (v39 == NULL || (v39->f0x34_8 & 1) == 0) {
        return v8;
    }
    if (v40 != NULL) {
        if ((uint8_t)sub_1439a4d80(v40->f0x8_64, v40->f0x680_32, v39) != 0) goto L_b62;
    }
    if ((void *)v39 == v38) {
        return v8;
    }
    if ((uint8_t)sub_140e8d610(v39) == 0) {
        return v8;
    }
L_b62:
    v41 = (struct s_142802490_38 *)sub_144dd7510(v39->f0x9c_32);
    if (v41 != NULL) {
        if (sub_144eb3750(v41->f0x9c_32) != (uint64_t)v39) {
            return v8;
        }
    }
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v8)), insert128(v8, as_u32(f32_min_x86(as_f32((uint32_t)v8), 0.5f)), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000));
}

__regs_t sub_142802950(struct class_1462f94e0 *a1, struct s_1427febe0_0 *a2, void *a3, uint128_t a4)
{
    uint64_t rax;
    void *v1;
    uint128_t v2, v3, v4, v7;
    float v5, v6, v8, v9;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        rax = sub_142802a80(a1, a2, a3, a4, ((uint64_t)(&local_5c)), ((uint64_t)(&local_60)));
        if ((uint8_t)rax != 0) {
            local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_48, &local_28);
            local_58 = *(uint128_t *)(((char *)(v1)) + 112);
            sub_144dc3790(&local_58, &local_38);
            v2 = v_fsub32x4(local_28, local_38);
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
            v6 = as_f32(rsqrtss(as_u32(v5)));
            v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
            v8 = as_f32(local_5c);
            v9 = (as_f32((uint32_t)v7) - v8) / (as_f32(local_60) - v8);
            return __regs(  rax,   v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v9), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v9), 0, 32)));
        }
    }
    return __regs(  rax,   0x3f800000);
}

uint64_t sub_142802a80(struct class_1462f94e0 *a1, struct s_1427febe0_0 *a2, void *a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    struct s_142802a80_32 *v3;
    float v4, v7, v8;
    uint8_t v5;
    uint64_t v6;

    v1 = (void *)a5;
    v2 = (void *)a6;
    if (a2 == NULL) {
        return 0;
    }
    if ((*(uint8_t *)(((char *)(a3)) + 9) & 0x10) != 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf52)(a1)   != 0) {
        return 0;
    }
    if ((*(uint8_t *)(((char *)(a3)) + 10) & 4) != 0) {
        v3 = (struct s_142802a80_32 *)sub_1427febe0(a2, 0);
        if (v3 != NULL) {
            *(uint32_u *)v1 = v3->f0x44_32;
            v4 = as_f32(v3->f0x48_32);
            *(float_u *)v2 = v4;
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
    }
    v5 = *(uint8_t *)(((char *)(a3)) + 8);
    if (__builtin_expect(!!(v5 == 7), 1)) {
        *(float_u *)v1 = as_f32((uint32_t)a4) * 3.0f;
        v3 = (struct s_142802a80_32 *)(uint64_t)v5;
        v4 = as_f32((uint32_t)a4) * 4.0f;
        *(float_u *)v2 = v4;
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    if (v5 != 6) {
        v6 = a1->vt->vf50(a1, a2, a4, v1, v2);
        return v6;
    }
    v3 = (struct s_142802a80_32 *)a1->f0x108_64;
    if (v3 == NULL) {
        v7 = 5.0f;
        v8 = 7.5f;
    } else {
        v3 = (struct s_142802a80_32 *)sub_144da6540(v3->f0x9c_32);
        if (v3 == NULL || v3->f0x10d8_64 == 0) {
            v7 = 5.0f;
            v8 = 7.5f;
        } else {
            v3 = (struct s_142802a80_32 *)sub_1440f8580();
            if ((uint8_t)(uint64_t)v3 == 0) {
                v7 = 5.0f;
                v8 = 7.5f;
            } else {
                v7 = 10.0f;
                v8 = 15.0f;
            }
        }
    }
    *(float_u *)v1 = v7 * as_f32((uint32_t)a4);
    v4 = v8 * as_f32((uint32_t)a4);
    *(float_u *)v2 = v4;
    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
}

int32_t sub_142802be0(struct s_142802be0_0 *a1)
{
    uint64_t rsi;
    struct s_142802be0_32 *v1;
    uint32_t v2, v3, v4, v6;
    struct s_142802be0_33 *v5;

    v1 = (struct s_142802be0_32 *)sub_144ff0c50(a1->f0x1c_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = a1->f0x10_32;
    if (sub_1450fb340(v3) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) == 0) {
            return v2;
        }
    }
    v4 = v1->f0x70_32;
    if (v4 != 0) {
        if ((uint32_t)sub_144dc06d0(a1->f0x18_32, *(uint32_u *)&g_14a943768) > v4) {
            return v2;
        }
    }
    v5 = (struct s_142802be0_33 *)sub_1450fb340(v3);
    if (v5 == NULL) {
        return 0;
    }
    if ((v5->f0x37_8 & 1) != 0) {
        return v2;
    }
    if ((uint8_t)sub_144ef4040(v5) != 0) {
        return v2;
    }
    if ((uint8_t)sub_144ef3fe0(v5) != 0) {
        return v2;
    }
    if (v5->f0x30_8 != 3 || (v1->f0x7d_8 & 8) != 0) {
        return 0;
    }
    v6 = v5->f0x9c_32;
    if ((uint8_t)sub_144e23920(v6) != 0) {
        return v2;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v5->f0x20_64 + 612)) != 0) {
        if ((uint8_t)sub_144e71090(v6) != 0) {
            return v2;
        }
        if ((uint8_t)sub_144eb1320(v6) != 0) {
            return v2;
        }
    }
    return 0;
}

float sub_142802cd0(struct s_142802cd0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_142802cd0_32 *v2;
    struct s_142802cd0_34 *v3;
    void *v4;
    struct s_142802cd0_35 *v5;
    uint64_t v6;
    uint128_t v7;
    uint8_t local_50[8];

    if (a1 == NULL) {
        return as_f32((uint32_t)0x42480000);
    }
    sub_1407bf010(((struct s_140005030_32 *)(local_50)), ((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32, 0);
    v1 = *(uint32_u *)&local_50[4];
    v2 = (struct s_142802cd0_32 *)sub_1452f7180(v1);
    if (v2 == NULL || *(int8_t *)(v2->f0x10_64 + 849) < 0) {
        v3 = (struct s_142802cd0_34 *)sub_144f3a1d0(a1->f0x9c_32);
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            return as_f32((uint32_t)0x42480000);
        }
        v4 = (void *)sub_144f3f430(((struct s_1400016d0_33 *)(v3->f0x1420_64)), v3->f0x14c0_32);
        if (v4 == NULL) {
            return as_f32((uint32_t)0x42480000);
        }
        v2 = (struct s_142802cd0_32 *)VCALL(v4, 25)(v4);
        if (v2 == NULL) {
            return as_f32((uint32_t)0x42480000);
        }
        v5 = (struct s_142802cd0_35 *)sub_14250dee0(v4);
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v6 = v5->f0x14_32;
        }
    } else {
        v6 = (uint32_t)sub_140b734e0(*(uint32_u *)local_50, v1);
    }
    if (a2 == 0) {
        v7 = sub_1432efb00(v2, a1, v6);
    } else {
        v7 = sub_1405fda70(v2, a1, v6);
    }
    return as_f32((uint32_t)v7);
}

void sub_142802dd0(void)
{
    uint32_t v1, v3, v4, v5, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19;
    void *v2;
    uint64_t v6, v7, v11, v20;
    struct s_142802dd0_32 *v12;

    v1 = *(uint32_u *)&g_1478b0060;
    v2 = *(ptr_u *)&g_1478b0068;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 80 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 80 + ((uint64_t)(v4 & 0xf) << 2);
    if (v6 == (uint64_t)v3 * 5) {
        return;
    }
    v7 = v6 + 16 + (uint64_t)v2;
    v8 = v3;
    v9 = v1;
    do {
        v10 = *(uint32_u *)v7;
        v11 = (uint64_t)v10 & 0x1ffff;
        if (v11 != 0x1ffff) {
            v12 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
            if (v12 != NULL) {
                v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                if (((v13 >> 17) & 0x3ff) == v10 >> 22) {
                    v14 = v12->f0x30_32;
                    if ((v13 & v14) == v14 && v12->f0x0_64 != 0) {
                        if (v4 == v8) {
                            v8 = v4;
                            goto continue_b28;
                        }
                        for (;;) {
                            v15 = v4 + 1;
                            if (v15 >= v8) {
                                if (v15 == v8) break;
                                v4 = v15;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v15 >> 4) * 80 + (v15 & 0xf)))) {
                                    v4 = v15;
                                    goto continue_b28;
                                }
                                v4 = v15;
                            }
                        }
                        v4 = v8;
                        goto continue_b28;
                    }
                }
            }
        }
        if (v4 != v8) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 80 + (v4 & 0xf)))) break;
                v16 = v4 + 1;
                if (v8 == v16) {
                    v4 = v8;
                    break;
                }
                v4 = v16;
            }
        }
        sub_14152d220(((struct s_14016dd30_0 *)(&g_1478b0060)), v4);
        v17 = *(uint32_u *)&g_1478b0060;
        v2 = *(ptr_u *)&g_1478b0068;
        v18 = v17 << 4;
        if (v4 != v18) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 80 + (v4 & 0xf)))) {
                    v9 = v17;
                    v8 = v18;
                    break;
                }
                v19 = v4 + 1;
                if (v18 == v19) {
                    v8 = v18;
                    v9 = v17;
                    v4 = v8;
                    break;
                }
                v4 = v19;
            }
        } else {
            v9 = v17;
            v8 = v4;
        }
    continue_b28:
        v20 = (uint64_t)(v4 >> 4) * 80 + ((uint64_t)(v4 & 0xf) << 2);
        v7 = (uint64_t)v2 + v20 + 16;
    } while (v20 != (uint64_t)(v9 << 4) * 5);
    return;
}

void sub_142802fb0(void)
{
    struct s_141248370_0 *v1;
    struct s_142802fb0_32 *v2;
    void *v3, *v5;
    struct s_142802fb0_33 *v4;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142802fb0_32 *)sub_141248370(v1);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x70_64;
        if (v3 != NULL) {
            VCALL(v3, 40)(v3);
        }
    }
    v4 = (struct s_142802fb0_33 *)sub_141248370(v1);
    if (v4 != NULL) {
        v5 = (void *)v4->f0x78_64;
        if (v5 != NULL) {
            VCALL(v5, 40)(v5); return;
        }
    }
    return;
}

void sub_142803010(void)
{
    struct s_142803010_32 *v1;
    struct s_140313340_0 *v2;

    sub_142802dd0();
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = (struct s_140313340_0 *)sub_14504fd60(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_140313340(v2, 1, 0);
            sub_140da05c0(v2, 1, 0);
            sub_140d5c5f0(v2, 1, 0);
            sub_140f21640(v2, 1, 0);
            sub_142da13f0(v2);
        }
    }
    sub_142802fb0(); return;
}

uint64_t sub_142803080(void)
{
    uint32_t v1;
    struct s_142803080_32 *v2;
    uint64_t v3;
    struct s_1432a77f0_0 *v4;
    int32_t v5;
    uint128_t local_38;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478b1a40)));
    if (*(uint16_u *)&g_1478b1a70 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1a40)))));
    }
    v1 = 0;
    v2 = (struct s_142803080_32 *)&g_1478b1a60;
    do {
        v3 = v1;
        v4 = (struct s_1432a77f0_0 *)sub_1404e2c40(*(uint32_u *)(v2->f0x8_64 + (v3 * 9 + v3 * 18 + v3) + 20));
        if (v4 != NULL) {
            local_38 = 0;
            sub_142803120(v4, ((struct s_140072420_39 *)(&local_38)));
        }
        v5 = v1 + 1;
        if (v5 < v2->f0x10_16) {
            v1 = v5;
        } else {
            v1 = 0;
            v2 = NULL;
        }
    } while (((v2 != NULL) | (v1 != 0)) != 0);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1a40)))));
}

void sub_142803120(struct s_1432a77f0_0 *a1, struct s_142803120_1 *a2)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = insert128(v_shuffle32x4(*(uint128_u *)a2, (uint128_t)a2->f0x4_32, 0, 4, 2, 3), a2->f0x8_64, 64, 64);
    local_28 = 0;
    local_18 = v1;
    sub_142803160(a1, &local_18, &local_28);
    return;
}

void sub_142803160(struct s_1432a77f0_0 *a1, void *a2, void *a3)
{
    uint8_t local_18[24];

    *(uint128_t *)local_18 = *(uint128_t *)a2;
    *(uint64_u *)&local_18[16] = *(uint64_u *)a3;
    sub_1432a86a0(a1, ((struct s_140001830_35 *)(local_18)), 0.0, 1);
    return;
}

int32_t class_1462f76c0::sub_142803190(struct s_140001440_32 *a2)
{
    uint32_t v1;
    struct class_146600350 *v2;
    uint8_t local_130[258];

    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
        v1 = 0;
    } else {
        v2 = ((struct class_146600350 *)(*(ptr_u *)(this->f0x60_64 + 232)));
        if (v2 != NULL) {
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
            sub_144ed0120(local_130, 0, a2);
            if ((uint8_t)sub_14519fae0(v2, ((struct s_1400704c0_1 *)(local_130))) == 0) {
                return 0;
            }
        }
        v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf75)(this);
    }
    return v1;
}

void class_1462f76c0::sub_142803270()
{
    this->f0xd8_32 = *(uint32_u *)&g_14abbef40;
    this->f0xe0_32 = *(uint32_u *)&g_14a943768;
    if ((uint8_t)this->sub_140764920() != 0) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf22)(this)   == 0) goto L_b3;
    }
    this->f0xc4_32 = (uint32_t)sub_1407649c0(((struct s_14026efb0_33 *)(this)));
L_b3:
    this->f0xc8_32 = 0;
    this->f0xf0_32 = *(uint32_u *)&g_14abbef44;
    return;
}

uint64_t class_1462f76c0::sub_1428032e0()
{
    struct s_141248370_0 *v1, *v3;
    uint128_t v2;
    struct s_1428032e0_32 *v4;
    struct s_1428032e0_33 *v5, *v7;
    struct s_1428032e0_34 *v6;
    uint64_t v8, v9;
    uint32_t v10;
    uint32_t local_44;
    uint8_t local_40[4];
    uint8_t local_3c[4];

    v1 = (struct s_141248370_0 *)this->f0x108_64;
    if (v1 == NULL) {
        v2 = 0;
    } else if ((uint8_t)sub_142803410(v1) == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_141248370_0 *)this->f0x108_64;
        v4 = (struct s_1428032e0_32 *)sub_141248370(v3);
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct s_1428032e0_33 *)v4->f0x70_64;
        }
        v6 = (struct s_1428032e0_34 *)sub_141248370(v3);
        if (v6 != NULL) {
            v7 = (struct s_1428032e0_33 *)v6->f0x78_64;
            if (((v7 == NULL) | ((void *)v5 != this)) == 0) {
                VCALL(v7, 33)(v7, local_3c);
                v8 = (uint64_t)local_3c;
                goto L_b10;
            }
        }
        if (v5 == NULL) {
            v2 = 0;
            goto L_b11;
        }
        VCALL(v5, 33)(v5, local_40);
        v8 = (uint64_t)local_40;
        v7 = v5;
    L_b10:
        ((void (*)(FD_ANYARGS))sub_142912710)(*(uint32_u *)v8,   &v2);
        sub_1428034d0(((struct class_1462f76c0 *)(v7)), 0);
    }
L_b11:
    v9 = this->vt->vf33(this, &local_44);
    v10 = local_44;
    this->f0xd0_32 = v10;
    if (v10 != 0) {
        v9 = sub_140b2cb00(v10, 8, 0, 1.0f, 0);
        if (as_f32((uint32_t)v2) > 1.1920929e-7f) {
            v9 = sub_140b2b210(this->f0xd0_32, v2, 8);
        }
    }
    return v9;
}

int8_t sub_142803410(struct s_14504fd40_0 *a1)
{
    struct s_142803410_32 *v1;
    void *v2, *v5;
    uint64_t v3, v6;
    struct s_142803410_33 *v4;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_142803410_32 *)sub_14504fd40(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x70_64;
        if (v2 != NULL) {
            VCALL(v2, 33)(v2, &local_24);
            if (local_24 != 0) {
                VCALL(v2, 33)(v2, &local_1c);
                v3 = sub_140313300(local_1c);
                if ((uint8_t)v3 != 0) {
                    return 1;
                }
            }
        }
    }
    v4 = (struct s_142803410_33 *)sub_14504fd40(a1);
    if (v4 != NULL) {
        v5 = (void *)v4->f0x78_64;
        if (v5 != NULL) {
            VCALL(v5, 33)(v5, &local_24);
            if (local_24 != 0) {
                VCALL(v5, 33)(v5, &local_20);
                v6 = sub_140313300(local_20);
                if ((uint8_t)v6 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void sub_1428034d0(struct s_1428034d0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0xd0_32;
    if (a2 == 0) {
        if (v1 != 0) {
            sub_140b2c820(v1, 8);
        }
        v2 = *(uint32_u *)(a1->f0x60_64 + 8);
        if (v2 != 0) {
            sub_140b2c820(v2, 8);
        }
    } else if (v1 != 0) {
        sub_142910600(v1, 8);
    }
    v3 = *(uint32_u *)(a1->f0x60_64 + 12);
    if (v3 != 0) {
        if ((uint8_t)sub_140313300(v3) == 0) {
            sub_140b2cb00(v3, 8, 0, 1.0f, 0);
        }
    }
    return;
}

int32_t sub_142803550(struct s_142803550_0 *a1, uint32_t a2)
{
    struct s_142803550_32 *v1;
    struct s_145a0de80_0 *v2;
    struct s_142803550_33 *v3;
    uint32_t v4;

    if (__builtin_expect(!!((a1->f0xa9_8 & 2) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_142803550_32 *)sub_141248370(((struct s_1400016d0_33 *)(a1->f0x108_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145a0de80_0 *)v1->f0x70_64;
    v3 = (struct s_142803550_33 *)sub_145a0de80(v2, ((struct s_14004a9e0_33 *)(v1->f0x78_64)), 2);
    if (v3 != NULL) {
        if ((uint8_t)sub_140005970(((uint64_t)v2 & 0xffffffffffffff00) | v3->f0xa9_8) != 0) {
            if ((uint8_t)sub_14129d140(v3) != 0) {
                sub_142803a20(((struct class_1462f8ca0 *)(v3)));
                v4 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                ((struct class_1462f76c0 *)((struct class_1462f76c0 *)a1))->vf16((uint8_t)a2, 1);
                a1->f0x110_8 = 0;
                sub_142638000();
                return v4;
            }
        }
    }
    return 0;
}

void class_1462f76c0::vf16(uint8_t a2, uint8_t a3)
{
    uint8_t v1, v2, v17;
    struct s_1428035e0_32 *v3;
    uint32_t v4, v9, v13, v22;
    struct s_1428035e0_33 *v5;
    struct s_1428035e0_34 *v6;
    struct s_1428035e0_35 *v7;
    struct s_1428035e0_36 *v8;
    float v10;
    uint128_t v11;
    struct s_1428035e0_38 *v12;
    uint64_t v14, v15, v16, v19, v20;
    struct s_1428035e0_39 *v18;
    struct s_1428035e0_40 *v21;
    uint8_t local_78[41];
    uint8_t local_48[16];

    if ((this->f0xa9_8 & 2) == 0) {
        return;
    }
    if (a2 == 0) {
        v1 = 0;
    } else {
        v1 = (uint8_t)sub_1401323b0();
    }
    v2 = (this->f0xac_8 & 0xfe) | v1;
    this->f0xac_8 = v2;
    this->f0x70_32 = (uint32_t)sub_142803910();
    this->f0x74_32 = 0x3f800000;
    this->f0xac_8 = v2 | 4;
    this->f0xad_8 = this->f0xad_8 & 0xfe;
    if (a3 == 0) {
        sub_1428034d0(this, v1);
    }
    this->f0xf4_64 = 0;
    sub_1433322a0(this->f0x68_32);
    this->f0xdc_32 = *(uint32_u *)&g_14abbef40;
    this->f0xe4_32 = *(uint32_u *)&g_14a943768;
    this->f0xa9_8 = this->f0xa9_8 & 0xfd;
    v3 = (struct s_1428035e0_32 *)this->f0x108_64;
    if (v3 == NULL) {
        v4 = 0x1ffff;
    } else {
        v5 = (struct s_1428035e0_33 *)sub_14504fd60(v3->f0x9c_32);
        if (v5 != NULL) {
            v5->f0x5c_32 = 0x3f800000;
        }
        v6 = (struct s_1428035e0_34 *)sub_144da6540(v3->f0x9c_32);
        if (v6 != NULL) {
            v7 = (struct s_1428035e0_35 *)v6->f0x10c8_64;
            if (v7 != NULL) {
                v7->f0x12c4_8 = 0;
            }
        }
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = (uint32_t)(((uint64_t)v3 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    *(ptr_u *)local_78 = local_48;
    *(ptr_u *)&local_78[8] = (void *)sub_142803920;
    *(ptr_u *)&local_78[16] = (void *)sub_142254ff0;
    *(ptr_u *)&local_48[8] = this;
    *(uint32_u *)local_48 = v4;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
    if ((uint8_t)sub_14129d230(((struct s_14026efb0_33 *)(this))) != 0) {
        v10 = this->f0x88_f32;
        if (v10 != 0.0f) {
            if (!(0.0f > v10)) {
                v11 = (uint128_t)as_u32(v10);
            } else {
                v11 = *(uint32_u *)(((char *)(sub_140388c40(((struct s_14026efb0_33 *)(this))))) + 64);
            }
            sub_1408dc3e0(((struct s_140161050_32 *)(sub_1402837d0(((struct s_14026efb0_33 *)(this))))), v11 ^ u128(0x8000000080000000, 0x8000000080000000), 0);
        }
    }
    ((struct class_14639a848 *)(*(uint64_u *)&g_149df7ae0))->sub_142f11860(0x35778375);
    this->f0xad_8 = this->f0xad_8 & 0xfb;
    if (as_f32((uint32_t)sub_1407649c0(((struct s_14026efb0_33 *)(this)))) > 0.0f) {
        if (1e-6f > this->f0xc4_f32) {
            this->f0xad_8 = this->f0xad_8 | 4;
        }
    }
    if ((uint8_t)this->sub_140764920() == 0) {
        this->f0xc4_32 = 0;
    }
    this->f0x100_8 = this->f0x100_8 & 0xfe;
    this->f0xac_8 = this->f0xac_8 & 0xbf;
    sub_14246d160(this->f0x68_32, this->f0xc0_32 != 0);
    v12 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_147c362a8));
    v13 = this->f0x68_32;
    *(ptr_u *)&local_78[8] = v12;
    *(ptr_u *)&local_78[16] = (void *)&g_147c362a8;
    *(uint64_u *)&local_78[24] = 0;
    *(ptr_u *)&local_78[32] = (void *)&g_147c362a8;
    v14 = *(uint64_u *)&g_147c362c0;
    *(uint8_t *)&local_78[40] = 255;
    *(ptr_u *)&g_147c362c0 = local_78;
    *(uint64_u *)local_78 = v14;
    if (v12 != NULL) {
        do {
            v15 = v12->f0x0_64;
            v16 = v12->f0x8_64;
            if (v15 == 0) {
                ((fn_t)v16)(v13);
            } else {
                ((fn_t)v16)(v15, v13);
            }
            v17 = *(uint8_t *)&local_78[40];
            if (__builtin_expect(!!((v17 & 1) == 0), 0)) {
                *(uint8_t *)&local_78[40] = v17 | 1;
                v12 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_78[8]));
            } else {
                v18 = ((struct s_1428035e0_39 *)(*(ptr_u *)&local_78[8]));
                if (__builtin_expect(!!(v18 == NULL), 0)) {
                    v19 = *(uint64_u *)&local_78[16];
                    if (__builtin_expect(!!(((((uint8_t)v19 & 1) == 0) | (v19 < 2)) != 0), 0)) {
                        v12 = NULL;
                        continue;
                    }
                    v20 = v19 & 0xfffffffffffffffe;
                    *(uint64_u *)&local_78[16] = v20;
                    v12 = ((struct s_140007b80_0 *)(*(ptr_u *)v20));
                } else {
                    v12 = (struct s_1428035e0_38 *)v18->f0x10_64;
                }
                *(ptr_u *)&local_78[8] = v12;
            }
        } while ((uint64_t)v12 != *(uint64_u *)&local_78[24]);
        v14 = *(uint64_u *)*(uint64_u *)&g_147c362c0;
    }
    *(uint64_u *)&g_147c362c0 = v14;
    v21 = (struct s_1428035e0_40 *)this->f0x60_64;
    if (v21 != NULL) {
        v22 = v21->f0x10_32;
        if (v22 != 0) {
            sub_140addfd0(((void *)(*(uint64_u *)&g_14a9b3e18)), 4, v22);
        }
    }
    return;
}

float sub_142803910(void)
{
    return *(float_u *)&g_146dd88fc;
}

void sub_142803920(struct s_142803920_0 *a1)
{
    struct s_142803920_32 *v1;
    uint32_t v2, v4, v5;
    struct s_142803920_33 *v3;
    void *v6, *v8;
    uint64_t v7;

    v1 = (struct s_142803920_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 == 0x1ffff) {
        sub_1428039e0(((struct s_140001440_32 *)(v1->f0x108_64))); return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        sub_1428039e0(((struct s_140001440_32 *)(v1->f0x108_64))); return;
    }
    if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156))));
            if (v7 != 0) {
                v8 = (void *)(v7 + 8144);
                sub_140a00ca0(((struct s_140030170_0 *)(v8)));
                sub_140bd3520(((struct s_140030170_0 *)(v8)));
            }
        }
    }
    sub_1428039e0(((struct s_140001440_32 *)(v1->f0x108_64))); return;
}

uint64_t sub_1428039b0(struct s_141248370_0 *a1)
{
    struct s_1428039b0_32 *v1;
    struct s_1402837d0_0 *v2;

    v1 = (struct s_1428039b0_32 *)sub_141248370(a1);
    if (v1 != NULL) {
        v2 = (struct s_1402837d0_0 *)v1->f0x70_64;
        if (v2 != NULL) {
            return ((uint64_t)(sub_1402837d0(v2)));
        }
    }
    return 0;
}

void sub_1428039e0(struct s_1428039e0_0 *a1)
{
    struct s_1428039e0_32 *v1;
    struct s_1428039e0_33 *v2;

    if (a1 != NULL) {
        v1 = (struct s_1428039e0_32 *)sub_144eda820(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1428039e0_33 *)v1->f0x110_64;
            if (v2 != NULL) {
                v2->f0x90_64 = 0x3f8000003f800000;
            }
        }
    }
    return;
}

void sub_142803a20(struct s_142803a20_0 *a1)
{
    a1->f0x5d9_8 = a1->f0x5d9_8 | 4;
    return;
}

int32_t sub_142803a30(void)
{
    uint64_t rbp;
    struct s_142803a30_32 *v1;
    int32_t v2, v3, v5, v9, v13;
    struct s_142803a30_33 *v4;
    uint64_t v6, v7;
    bool v8;
    struct s_142803a30_35 *v10;
    uint8_t v11;
    struct s_142803a30_36 *v12;
    uint128_t v14, v15, v16;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = ((struct s_14005feb0_0 *)(*(ptr_u *)&g_14ab56e38));
    if ((~v1->f0xa4_32 & 0x7ffe) == 0) {
        rbp = 0;
        return rbp;
    }
    v2 = v1->f0xa0_32;
    v3 = v2 >> 16;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v3) == 0) {
        rbp = 0;
        return rbp;
    }
    v4 = (struct s_142803a30_33 *)sub_144f57850(v2);
    if (v4 == NULL) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    sub_144d9d8a0((uint16_t)v3, &local_ac);
    v5 = local_ac;
    if ((uint32_t)sub_144ee6450(v4->f0x164_32, ((void *)(v4->f0x168_64)), v5) == 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    v6 = (uint64_t)v5 * 80;
    v7 = 0;
    for (;;) {
        v8 = v7 >= (uint32_t)sub_14509de40(((struct s_140040120_33 *)(*(uint64_u *)(v4->f0x20_64 + 216))), v5);
        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)v8;
        if (__builtin_expect(!!(v8), 0)) {
            return rbp;
        }
        v9 = *(uint32_u *)(*(uint64_u *)(v4->f0x118_64 + v6 + 48) + (v7 << 2));
        if ((uint8_t)sub_145052450(((void *)(v4->f0x168_64)), v9) == 0) goto continue_b11;
        if ((uint8_t)sub_1451a1160(v4, v9) != 0) goto continue_b11;
        v10 = (struct s_142803a30_35 *)sub_144f57960(v4, v9);
        if (v10 == NULL) goto continue_b11;
        v11 = v10->f0x30_8;
        v12 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
        v13 = (uint32_t)(((uint64_t)v10 - v12->f0x0_64) / v12->f0x8_32) << 2;
        if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v11 << 4)) + ((uint64_t)(v13 >> 5) << 2)) >> (v13 & 0x1f)) & 1) {
            local_98 = *(uint128_t *)(((char *)((void *)v10)) + 112);
            sub_144dc3790(&local_98, &local_78);
            local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_a8, &local_88);
            v14 = v_fsub32x4(local_78, local_88);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            if (__builtin_expect(!!(4.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))), 1)) {
                return rbp;
            }
        }
    continue_b11:
        v7 = v7 + 1;
    }
}

void class_1462f76c0::vf15()
{
    struct s_142d9f320_0 *v1;
    float v2, v12, v15, v19;
    uint128_t v3, v4;
    struct s_142803c30_34 *v5, *v8, *v10, *v11, *v20, *v21;
    uint32_t v6, v17, v18, v22, v24;
    uint64_t v7, v25, v26, v27, v30, v31;
    int16_t v9;
    struct s_142803c30_32 *v13;
    struct s_142803c30_35 *v14;
    bool v16;
    struct s_142803c30_36 *v23;
    uint8_t v28;
    struct s_142803c30_37 *v29;
    uint8_t local_68[41];
    uint64_t local_38;
    uint32_t local_2c;

    if ((this->f0xa9_8 & 2) != 0) {
        return;
    }
    this->vt->vf62(this, &local_2c);
    if (local_2c != 0) {
        return;
    }
    this->f0xcc_8 = 0;
    v1 = (struct s_142d9f320_0 *)sub_141248370(((struct s_1400016d0_33 *)(this->f0x108_64)));
    if (v1 != NULL) {
        sub_142d9f320(v1, __noarg);
    }
    if ((uint8_t)sub_14129d230(((struct s_14026efb0_33 *)(this))) != 0) {
        v2 = *(float_u *)(((char *)(sub_140388c40(((struct s_14026efb0_33 *)(this))))) + 64);
        if ((this->f0xac_8 & 8) != 0) {
            v3 = (uint128_t)as_u32(v2);
        } else {
            this->sub_1427fe150((uint64_t)(&v4));
            v3 = (uint128_t)as_u32(f32_min_x86(v2, as_f32((uint32_t)v4)));
        }
        sub_1408dc3e0(((struct s_140161050_32 *)(sub_1402837d0(((struct s_14026efb0_33 *)(this))))), v3 ^ u128(0x8000000080000000, 0x8000000080000000), 0);
    }
    sub_142803ff0(((struct s_141479730_0 *)(&g_148766950)), 1);
    v5 = (struct s_142803c30_34 *)this->f0x60_64;
    if (v5 != NULL) {
        v6 = v5->f0xd8_32;
        if ((v6 >> 9) & 1) {
            v7 = this->f0x108_64;
            *(ptr_u *)local_68 = &local_38;
            *(ptr_u *)&local_68[8] = (void *)sub_1428040e0;
            *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            local_38 = v7;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
            v8 = (struct s_142803c30_34 *)this->f0x60_64;
            if (v8 == NULL) goto L_b17;
            v9 = v8->f0xd8_32;
        } else {
            v9 = v6;
        }
        if (((uint8_t)v9 & 2) != 0) {
            sub_142804120(((void *)(this->f0x108_64)));
            v10 = (struct s_142803c30_34 *)this->f0x60_64;
            if (v10 == NULL) goto L_b17;
            v9 = v10->f0xd8_32;
        }
        if (v9 <= -1) {
            this->f0x100_8 = this->f0x100_8 | 1;
        }
    }
L_b17:
    this->f0xa9_8 = this->f0xa9_8 | 2;
    this->f0xac_8 = this->f0xac_8 & 0xbf;
    this->sub_142803270();
    this->f0xac_8 = (this->f0xac_8 & 0xfa) + 1;
    this->f0x70_32 = (uint32_t)sub_142803910();
    v11 = (struct s_142803c30_34 *)this->f0x60_64;
    v12 = as_f32((uint32_t)sub_1427fe030(((struct s_1400525e0_33 *)(v11)), this->f0x6c_32));
    this->f0x74_f32 = v12;
    this->f0xf4_64 = 0;
    this->f0xad_8 = this->f0xad_8 & 0xfe;
    v13 = (struct s_142803c30_32 *)this->f0x108_64;
    if (v13 != NULL) {
        v14 = (struct s_142803c30_35 *)sub_14504fd60(v13->f0x9c_32);
        if (v14 != NULL) {
            if (v11 == NULL || (v11->f0xda_8 & 0x20) == 0) {
                v15 = v11->f0xc8_f32;
                v16 = f32_unordered(v15, 1.0f);
                if (f32_lessgreater(v15, 1.0f)) {
                    v17 = as_u32(v15);
                    v14->f0x5c_32 = v17;
                } else if (v16) {
                    v18 = as_u32(v15);
                    v14->f0x5c_32 = v18;
                } else {
                    v14->f0x5c_32 = 0x3f800000;
                }
            } else {
                v19 = 1.0f / v12;
                v14->f0x5c_32 = as_u32(v19);
            }
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf67)(this)   != 0) {
        this->vt->vf70(this);
    }
    this->vt->vf37(this);
    v20 = (struct s_142803c30_34 *)this->f0x60_64;
    if (v20 != NULL && (v20->f0xdb_8 & 1) != 0) {
        sub_1432a8860(1, 1);
        sub_142803ff0(((struct s_141479730_0 *)(&g_148766950)), 1);
    }
    *(ptr_u *)local_68 = &local_38;
    local_38 = (uint64_t)this;
    *(ptr_u *)&local_68[8] = (void *)sub_1428041e0;
    *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
    ((struct class_14639a848 *)(*(uint64_u *)&g_149df7ae0))->sub_142f61880(0x35778375);
    this->sub_1428032e0();
    v21 = (struct s_142803c30_34 *)this->f0x60_64;
    if (v21 != NULL) {
        v22 = v21->f0x10_32;
        if (v22 != 0) {
            sub_14156df90(((void *)(*(uint64_u *)&g_14a9b3e18)), 4, v22);
        }
    }
    sub_14246d120(this->f0x68_32);
    sub_143332270(this->f0x68_32);
    v23 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_147c36288));
    v24 = this->f0x68_32;
    *(ptr_u *)&local_68[8] = v23;
    *(ptr_u *)&local_68[16] = (void *)&g_147c36288;
    *(uint64_u *)&local_68[24] = 0;
    *(ptr_u *)&local_68[32] = (void *)&g_147c36288;
    v25 = *(uint64_u *)&g_147c362a0;
    *(uint8_t *)&local_68[40] = 255;
    *(ptr_u *)&g_147c362a0 = local_68;
    *(uint64_u *)local_68 = v25;
    if (v23 != NULL) {
        do {
            v26 = v23->f0x0_64;
            v27 = v23->f0x8_64;
            if (v26 == 0) {
                ((fn_t)v27)(v24);
            } else {
                ((fn_t)v27)(v26, v24);
            }
            v28 = *(uint8_t *)&local_68[40];
            if ((v28 & 1) == 0) {
                *(uint8_t *)&local_68[40] = v28 | 1;
                v23 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_68[8]));
            } else {
                v29 = ((struct s_142803c30_37 *)(*(ptr_u *)&local_68[8]));
                if (__builtin_expect(!!(v29 == NULL), 1)) {
                    v30 = *(uint64_u *)&local_68[16];
                    if (((((uint8_t)v30 & 1) == 0) | (v30 < 2)) != 0) {
                        v23 = NULL;
                        continue;
                    }
                    v31 = v30 & 0xfffffffffffffffe;
                    *(uint64_u *)&local_68[16] = v31;
                    v23 = ((struct s_140007b80_0 *)(*(ptr_u *)v31));
                } else {
                    v23 = (struct s_142803c30_36 *)v29->f0x10_64;
                }
                *(ptr_u *)&local_68[8] = v23;
            }
        } while ((uint64_t)v23 != *(uint64_u *)&local_68[24]);
        v25 = *(uint64_u *)*(uint64_u *)&g_147c362a0;
    }
    *(uint64_u *)&g_147c362a0 = v25;
    this->f0xad_8 = this->f0xad_8 & 0xfb;
    return;
}

void sub_142803ff0(struct s_142803ff0_0 *a1, int8_t a2)
{
    int32_t v1, v10, v11;
    void *v2, *v12;
    uint64_t v3;
    struct s_142803ff0_32 *v4;
    uint32_t v5;
    uint128_t v6, v7;
    struct s_1427ffe80_2 *v8;
    uint8_t v9;
    int64_t v13;
    uint128_t local_48;
    uint128_t local_38;

    a1->f0x6e_8 = a1->f0x6e_8 | a2;
    if (a1->f0x6d_8 != 0) {
        return;
    }
    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x0_64;
        v3 = 0;
        for (;;) {
            v4 = ((struct s_142803ff0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (v4 != NULL) break;
            v3 = v3 + 1;
            if ((uint64_t)v1 == v3) goto L_b14;
        }
        do {
            v5 = v4->f0x30_32;
            v6 = a1->f0x64_32;
            v7 = *(uint128_t *)(((char *)((void *)v4)) + 16);
            v8 = (struct s_1427ffe80_2 *)v4->f0x38_64;
            v9 = a1->f0x6c_8;
            local_48 = *(uint128_t *)(((char *)((void *)v4)) + 32);
            local_38 = v7;
            sub_1427ffe80(v6, v9, v8, &local_38, ((uint64_t)(&local_48)), v5);
            v4->f0x44_8 = v4->f0x44_8 & 0xfe;
            v4 = (struct s_142803ff0_32 *)v4->f0x60_64;
            if (v4 != NULL) continue;
            v10 = a1->f0x8_32;
            v11 = v3 + 1;
            if (v11 >= v10) continue;
            v12 = (void *)a1->f0x0_64;
            v13 = (int64_t)v11 + 1;
            for (;;) {
                v4 = ((struct s_142803ff0_32 *)(*(ptr_u *)(((char *)(v12)) + (v13 << 3) - 8)));
                if (v4 != NULL) break;
                if (v13 < v10) {
                    v13 = v13 + 1;
                } else {
                    break;
                }
            }
            v3 = v13 - 1;
        } while (v4 != NULL);
    }
L_b14:
    sub_142804320(a1);
    a1->f0x6d_8 = 1;
    return;
}

uint64_t sub_1428040e0(void *a1)
{
    struct s_1428040e0_32 *v1;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        v1 = (struct s_1428040e0_32 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v1 != NULL) {
            return sub_1409c4a90(((struct s_14002fc40_0 *)(v1)), 0, 0);
        }
    }
    return (uint64_t)v1;
}

void sub_142804120(void *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;
    uint8_t local_4088[56];
    uint64_t local_4050;
    uint128_t local_4048;
    uint8_t local_4038[16];
    uint8_t local_4028[16384];

    __chkstk();
    local_4048 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_4048, local_4038);
    v1 = (uint32_t)sub_144f8d270(((struct s_1400f70b0_0 *)(*(uint64_u *)&g_14ab72e08)), local_4038, 50.0f, local_4028, 1024, 0);
    if (v1 < 1) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 << 4;
    v3 = 0;
    do {
        v4 = (void *)(*(uint64_u *)(*(uint64_u *)(local_4088 + v3 + 96) - 32) & 0xfffffffffffffff0);
        if (v4 == a1) goto continue_b5;
        if ((uint8_t)sub_14506d5a0(*(uint32_u *)(((char *)(v4)) + 156)) != 0) {
            local_4050 = (uint64_t)a1;
            sub_1428042d0(((struct s_140001440_32 *)(v4)), &local_4050);
        }
    continue_b5:
        v3 = v3 + 16;
    } while (v2 != v3);
    return;
}

void sub_1428041e0(void *a1)
{
    sub_1428041f0(((struct s_1428041f0_0 *)(*(uint64_u *)a1))); return;
}

void sub_1428041f0(struct s_1428041f0_0 *a1)
{
    struct s_1428041f0_32 *v1;
    uint64_t v2;
    float v3, v5;
    uint128_t v4;
    struct s_14578f8a0_0 *v6;
    struct s_1428041f0_34 *v7;

    v1 = (struct s_1428041f0_32 *)a1->f0x108_64;
    if (v1 == NULL) {
        return;
    }
    sub_1428039e0(v1);
    v2 = *(uint64_u *)(a1->f0x60_64 + 132);
    v3 = as_f32((uint32_t)v2) + -1.0f;
    if (f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)v2 ^ 0x80000000), as_f32((uint32_t)v2))) * 1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128((uint128_t)v2, as_u32(v3), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v3)) {
        v4 = v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 1, 1, 3, 3);
        v5 = as_f32((uint32_t)v4) + -1.0f;
        if (f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)v4 ^ 0x80000000), as_f32((uint32_t)v4))) * 1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v4, as_u32(v5), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v5)) {
            return;
        }
    }
    v6 = (struct s_14578f8a0_0 *)sub_144eda820(*(uint32_u *)(a1->f0x108_64 + 156));
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = (struct s_1428041f0_34 *)sub_14578f8a0(v6);
        if (v7 != NULL) {
            v7->f0x90_64 = v2;
        }
    }
    return;
}

void sub_1428042d0(struct s_1428042d0_0 *a1, void *a2)
{
    struct class_14621dec0 *v1;
    uint64_t v2;

    v1 = (struct class_14621dec0 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        ((struct class_14621dec0 *)(v1))->ctor(*(uint64_u *)a2);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}
