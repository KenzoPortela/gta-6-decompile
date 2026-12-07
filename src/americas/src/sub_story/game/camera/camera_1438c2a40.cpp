#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438c2a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140087ad0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400be6b0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d71a0.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/script/script_14021ef50.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14027f110.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1402e7620.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/task/ai_140300400.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/task/ai_1403ab6a0.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/audio/audio_1403d3dc0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14048dea0.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/peds/peds_1404e1a20.h"
#include "americas/src/sub_story/game/stats/stats_1404e2740.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/system/system_1405184c0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140545e30.h"
#include "americas/src/sub_story/game/audio/audio_140558120.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_140632170.h"
#include "americas/src/sub_story/game/task/ai_140694b10.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/scene/scene_140735dc0.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/control/control_14074f330.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/camera/camera_140763350.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/renderer/renderer_14089fde0.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1050.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/scene/scene_1408fea90.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/camera/camera_14097cf10.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/camera/camera_140a11da0.h"
#include "americas/src/sub_story/game/task/ai_140a12410.h"
#include "americas/src/sub_story/game/peds/peds_140a33620.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/system/system_140b17100.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/stats/stats_140b48040.h"
#include "americas/src/sub_story/game/peds/peds_140b78e60.h"
#include "americas/src/sub_story/game/frontend/frontend_140b808e0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/peds/peds_140b9a750.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/camera/camera_140b9df80.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/game/peds/peds_140bb08f0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/task/ai_140bd1690.h"
#include "americas/src/sub_story/game/task/ai_140bd1720.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/camera/camera_140be0660.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/scene/scene_140be8f20.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/peds/peds_140c3b3d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/peds/peds_140c8c270.h"
#include "americas/src/sub_story/game/script/script_140c96fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/peds/peds_140de0380.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/animation/animation_140e143b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/peds/peds_140e80b60.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/system/system_140f2a1f0.h"
#include "americas/src/sub_story/game/system/system_140f9e740.h"
#include "americas/src/sub_story/game/system/system_140fa8f60.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb9c70.h"
#include "americas/src/sub_story/game/peds/peds_1410432e0.h"
#include "americas/src/sub_story/game/audio/audio_1410433e0.h"
#include "americas/src/sub_story/game/audio/audio_141043870.h"
#include "americas/src/sub_story/game/renderer/renderer_141044ad0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/text/text_1410fa2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141121170.h"
#include "americas/src/sub_story/game/control/control_14112d9d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147e20.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/network/network_1411cb0f0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/network/network_14120aea0.h"
#include "americas/src/sub_story/game/camera/camera_141292f10.h"
#include "americas/src/sub_story/game/frontend/frontend_141293330.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/audio/audio_141346820.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/audio/audio_141352c00.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/physics/physics_141426a70.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/peds/peds_1414bbd40.h"
#include "americas/src/sub_story/game/peds/peds_1414bbe20.h"
#include "americas/src/sub_story/game/audio/audio_1414c5330.h"
#include "americas/src/sub_story/game/network/network_1414d9d20.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/audio/audio_14156df60.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a9910.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/animation/animation_1417552e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/renderer/renderer_1418064e0.h"
#include "americas/src/sub_story/game/animation/animation_1418d2cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/animation/animation_1419beda0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cfa60.h"
#include "americas/src/sub_story/game/network/network_141a16c70.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3a160.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8b1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acabc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b25a60.h"
#include "americas/src/sub_story/game/text/text_141b3a810.h"
#include "americas/src/sub_story/game/network/network_141b880e0.h"
#include "americas/src/sub_story/game/camera/camera_141b8f530.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/text/text_141bee840.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18710.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24640.h"
#include "americas/src/sub_story/game/vfx/vfx_141f84270.h"
#include "americas/src/sub_story/game/camera/camera_142026c30.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/camera/camera_142559540.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/audio/audio_1426c2a70.h"
#include "americas/src/sub_story/game/peds/peds_14270f320.h"
#include "americas/src/sub_story/game/task/ai_1428375c0.h"
#include "americas/src/sub_story/game/task/ai_142837f30.h"
#include "americas/src/sub_story/game/task/ai_14283afd0.h"
#include "americas/src/sub_story/game/task/ai_14283e7b0.h"
#include "americas/src/sub_story/game/task/ai_14283fa00.h"
#include "americas/src/sub_story/game/task/ai_14283fb90.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286bf90.h"
#include "americas/src/sub_story/game/renderer/renderer_142974eb0.h"
#include "americas/src/sub_story/game/peds/peds_142b4db90.h"
#include "americas/src/sub_story/game/peds/peds_142b62940.h"
#include "americas/src/sub_story/game/camera/camera_142bcaa00.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"
#include "americas/src/sub_story/game/peds/peds_142d6f0d0.h"
#include "americas/src/sub_story/game/peds/peds_142d9c240.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/task/ai_142de5af0.h"
#include "americas/src/sub_story/game/camera/camera_142f81280.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc1c0.h"
#include "americas/src/sub_story/game/physics/physics_142fffca0.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/peds/peds_1430163d0.h"
#include "americas/src/sub_story/game/peds/peds_143050c00.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/camera/camera_1430af060.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_143205980.h"
#include "americas/src/sub_story/game/peds/peds_143206350.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/camera/camera_1433e6f50.h"
#include "americas/src/sub_story/game/stats/stats_1433eb430.h"
#include "americas/src/sub_story/game/task/ai_14345bfc0.h"
#include "americas/src/sub_story/game/task/ai_1434f62a0.h"
#include "americas/src/sub_story/game/task/ai_1434f83d0.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/task/ai_143623990.h"
#include "americas/src/sub_story/game/peds/peds_143625420.h"
#include "americas/src/sub_story/game/task/ai_1436a8490.h"
#include "americas/src/sub_story/game/control/control_1436aba20.h"
#include "americas/src/sub_story/game/audio/audio_1436abec0.h"
#include "americas/src/sub_story/game/camera/camera_1436b10d0.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/task/ai_1438a8e30.h"
#include "americas/src/sub_story/game/streaming/streaming_1438bff30.h"
#include "americas/src/sub_story/game/camera/camera_1438ce360.h"
#include "americas/src/sub_story/game/camera/camera_1438ce450.h"
#include "americas/src/sub_story/game/audio/audio_1438ce510.h"
#include "americas/src/sub_story/game/camera/camera_1438ce5b0.h"
#include "americas/src/sub_story/game/camera/camera_1438ce5f0.h"
#include "americas/src/sub_story/game/camera/camera_1438ce660.h"
#include "americas/src/sub_story/game/camera/camera_1438ce830.h"
#include "americas/src/sub_story/game/camera/camera_1438ce8b0.h"
#include "americas/src/sub_story/game/camera/camera_1438ce8c0.h"
#include "americas/src/sub_story/game/peds/peds_143c93c20.h"
#include "americas/src/sub_story/game/peds/peds_143c95fe0.h"
#include "americas/src/sub_story/game/peds/peds_143c962e0.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/peds/peds_143ccaa30.h"
#include "americas/src/sub_story/game/peds/peds_143ccafc0.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"
#include "americas/src/sub_story/game/stats/stats_143ddc1a0.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_1440eaaf0.h"
#include "americas/src/sub_story/game/camera/camera_1440f7960.h"
#include "americas/src/sub_story/game/camera/camera_1440f7fe0.h"
#include "americas/src/sub_story/game/camera/camera_1440fbf90.h"
#include "americas/src/sub_story/game/stats/stats_1441af7e0.h"
#include "americas/src/sub_story/game/network/network_1441c0550.h"
#include "americas/src/sub_story/game/audio/audio_1441c0590.h"
#include "americas/src/sub_story/game/camera/camera_14420f3e0.h"
#include "americas/src/sub_story/game/camera/camera_14420f460.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/physics/physics_144668e10.h"
#include "americas/src/sub_story/game/task/ai_144a2ad00.h"
#include "americas/src/sub_story/game/audio/audio_144abec00.h"
#include "americas/src/sub_story/game/audio/audio_144ac1f10.h"
#include "americas/src/sub_story/game/renderer/renderer_144b78d10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e850.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/camera/camera_144edcff0.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144efd170.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474a0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fca250.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/task/ai_14501bb20.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bce0.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1450e0910.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1450ea720.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/task/ai_14523a4c0.h"
#include "americas/src/sub_story/game/system/system_14523c810.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/camera/camera_1452bc090.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_145315c50.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/scene/scene_14534e130.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/text/text_14547cdc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_1457228d0.h"
#include "americas/src/sub_story/game/task/ai_1457698c0.h"
#include "americas/src/sub_story/game/audio/audio_1457c4300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fff20.h"
#include "americas/src/sub_story/game/audio/audio_14597fa10.h"
#include "americas/src/sub_story/game/physics/physics_145ba6530.h"
#include "americas/src/sub_story/game/audio/audio_145d948f0.h"
#include "americas/src/sub_story/game/system/system_145d985d0.h"
#include "americas/src/sub_story/game/camera/camera_145ef4b00.h"

uint64_t class_146517f10::vf31()
{
    struct s_1438c2a40_32 *v1;
    uint32_t v2, v5, v9, v14;
    struct s_1438c2a40_33 *v3;
    struct s_1411e2dc0_2 *v4;
    struct s_1438c2a40_34 *v6;
    struct s_1438c2a40_35 *v7;
    uint64_t v8, v10, v20;
    struct s_1438c2a40_36 *v11;
    struct s_1438c2a40_37 *v12;
    struct s_1438c2a40_38 *v13;
    struct s_1438c2a40_39 *v15;
    struct s_1438c2a40_40 *v16;
    struct s_1438c2a40_41 *v17;
    struct s_1438c2a40_42 *v18;
    struct s_1438c2a40_43 *v19;
    struct s_1452dfd90_0 *v21;
    struct s_140b96250_0 *v22;
    uint8_t local_31[1];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1438c2a40_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1438c2a40_33 *)sub_144fa1860(v2);
    v4 = (struct s_1411e2dc0_2 *)this->f0x518_64;
    if (v4 == NULL) {
        v5 = v2;
    } else {
        v6 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
        sub_1411e2dc0(v6->f0x4_32, ((void *)(v6->f0x8_64)), v4);
        this->f0x518_64 = 0;
        v5 = v1->f0x9c_32;
    }
    v7 = (struct s_1438c2a40_35 *)sub_140d01e10(v5);
    if (v7 != NULL) {
        v7->f0x10_8 = v7->f0x10_8 & 0x7f;
        sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)v7)) + 0x5d80)), 0);
        v5 = v1->f0x9c_32;
    }
    v8 = ((uint64_t)(sub_144da6540(v5)));
    if (v8 != 0) {
        *(uint8_t *)(v8 + 954) = 0;
        *(uint8_t *)(v8 + 956) = 0;
        *(uint8_t *)(v8 + 958) = 0;
        v9 = v1->f0x9c_32;
        v10 = sub_144ef6280(v9);
        if (v10 == 0 || (*(int8_t *)(v10 + 121) >= 0 && *(int8_t *)(v10 + 261) >= 0)) {
            v11 = (struct s_1438c2a40_36 *)sub_144da6540(v9);
            if (v11 == NULL) {
                v12 = NULL;
            } else {
                v12 = (struct s_1438c2a40_37 *)v11->f0x10c8_64;
            }
            v13 = (struct s_1438c2a40_38 *)sub_144da6540(v9);
            if (v13 == NULL) {
                v14 = v9;
            } else {
                v15 = (struct s_1438c2a40_39 *)v13->f0x10b0_64;
                if (((v15 == NULL) | (v12 == NULL)) != 0) {
                    v14 = v9;
                } else {
                    if ((this->f0x557_8 & 0x10) != 0) {
                        if ((uint8_t)sub_14501bbd0(v12->f0x14f0_32, v12->f0x1540_8) == 0) {
                            sub_1418064e0(((struct class_1462e6510 *)(v1)), 0, 1);
                        }
                    }
                    v15->f0x15fa_8 = v15->f0x15fa_8 & 0xfe;
                    v14 = v1->f0x9c_32;
                }
            }
        } else {
            v14 = v9;
        }
        v16 = (struct s_1438c2a40_40 *)sub_144da6540(v14);
        if (v16 != NULL) {
            v17 = (struct s_1438c2a40_41 *)v16->f0x10e8_64;
            if (v17 != NULL) {
                v17->f0x5a_16 = 0;
                v14 = v1->f0x9c_32;
            }
        }
        v18 = (struct s_1438c2a40_42 *)sub_144da6540(v14);
        if (v18 != NULL) {
            v19 = (struct s_1438c2a40_43 *)v18->f0x10b8_64;
            if (v19 != NULL) {
                v19->f0x10_8 = v19->f0x10_8 & 0xfb;
            }
        }
        sub_140f1bd30(this);
    }
    v20 = v3->f0xe48_64;
    if (((uint8_t)v20 & 2) != 0) {
        sub_144abfbd0(v1);
        v20 = v3->f0xe48_64;
    }
    v3->f0xe48_64 = v20 & 0xfffffffffffffffc;
    this->f0x134_32 = 0;
    this->f0x554_8 = this->f0x554_8 & 0xfd;
    if (__builtin_expect(!!(this->f0x318_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v21 = (struct s_1452dfd90_0 *)this->f0x318_64;
        if (__builtin_expect(!!(v21 != NULL), 0)) {
            sub_1452dfd90(v21, ((char *)((void *)this)) + 792);
        }
        this->f0x318_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0x364_32 = 0x41200000;
    sub_1438c2f50(this, 0);
    sub_1414bbd40();
    sub_140b953c0(((struct s_140632300_0 *)(this)));
    sub_1438c3020(this);
    sub_140f1baa0(this, v1);
    sub_141acabc0(((struct s_141acabc0_0 *)(((char *)((void *)this)) + 1340)), v1);
    sub_14541a710(v1->f0x9c_32, ((char *)((void *)this)) + 1536, 0);
    v22 = (struct s_140b96250_0 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v22 != NULL) {
        sub_140b96250(v22, 0, local_31);
    }
    this->f0x538_32 = 0;
    this->f0x330_64 = 0;
    this->f0x338_32 = 0;
    sub_1438c3060(this);
    return ((uint64_t)(sub_144ecf9b0()));
}

void *class_146517f10::sub_1438c2cf0()
{
    return ((char *)((void *)this)) + 1376;
}

int32_t class_146517f10::vf50()
{
    uint64_t rsi;
    uint32_t v1, v2, v3;
    int32_t v4;
    uint64_t v5;
    void *v6;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    v3 = v2 - 1;
    if (v3 > 4) {
        if (v2 == 18 || v2 == 24) {
            return v1;
        }
    } else {
        switch ((uint64_t)v3) {
        case 0: case 2: case 4:
            return v1;
        case 1:
            v4 = this->f0x68_32;
            if (v4 < 1) {
                return 0;
            }
            v5 = 0;
            do {
                if (v5 >= this->f0x68_32) goto continue_b7;
                v6 = *(ptr_u *)(((char *)((void *)this)) + (v5 << 3) + 32);
                if (v6 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 50))(v6)   != 0) {
                        return v1;
                    }
                }
            continue_b7:
                v5 = v5 + 1;
            } while ((uint64_t)v4 != v5);
            break;
        case 3:
            break;
        default:
            __unreachable();
        }
    }
    return 0;
}

uint64_t sub_1438c2d80(struct s_1438c2d80_0 *a1, void *a2)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = VCALL(a2, 157)(a2);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 159))(a2)   == 0) {
        v3 = (void *)a1->f0x20_64;
        if (__builtin_expect(!!(((v3 == NULL) | (a1->f0x68_32 == 0)) == 0), 0)) {
            return VCALL(v3, 54)(v3, a2);
        }
        v2 = 0;
    }
    return v2;
}

void *class_146517f10::vf66()
{
    return (void *)this->f0x1b0_64;
}

uint64_t class_146517f10::vf68(uint64_t a2)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)this->f0x20_64;
    v2 = (v1 == NULL) | (this->f0x68_32 == 0);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return VCALL(v1, 68)(v1, v2);
    }
    return 0;
}

uint64_t class_146517f10::vf69(uint64_t a2)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)this->f0x20_64;
    v2 = (v1 == NULL) | (this->f0x68_32 == 0);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return VCALL(v1, 69)(v1, v2);
    }
    return 0;
}

int8_t class_146517f10::vf83(struct class_1463ca1c0 *a2)
{
    uint64_t v1;
    void *v2;

    v1 = this->f0x1b0_64;
    if (v1 != 0) {
        v2 = (void *)this->f0x1b8_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
        sub_1452dfc40(((char *)((void *)this)) + 440, a2);
    }
    return v1 != 0;
}

void sub_1438c2ec0(struct s_1438c2ec0_0 *a1)
{
    struct s_1438c2ec0_32 *v1, *v3;
    struct s_140c3b3d0_1 *v2;

    v1 = (struct s_1438c2ec0_32 *)a1->f0x1b0_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0xd0_32 & 0x7ff) == 114) {
        v2 = (struct s_140c3b3d0_1 *)a1->f0x10_64;
        if (v2 != NULL) {
            sub_140c3b3d0(((struct s_140c3b3d0_0 *)(v1)), v2);
            v1 = (struct s_1438c2ec0_32 *)a1->f0x1b0_64;
            if (v1 == NULL) {
                return;
            }
        }
    }
    VCALL(v1, 0)(v1, 1);
    if (a1->f0x1b0_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v3 = (struct s_1438c2ec0_32 *)a1->f0x1b0_64;
        if (v3 != NULL) {
            sub_1452dfd90(v3, ((char *)((void *)a1)) + 432);
        }
        a1->f0x1b0_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    return;
}

void sub_1438c2f50(struct class_146517f10 *a1, uint8_t a2)
{
    uint32_t v1, v3, v5, v6, v7, v8;
    struct s_1438c2f50_32 *v2;
    void *v4;
    uint32_t local_2c;
    uint8_t local_28[32];

    a1->f0x510_8 = 0;
    v1 = a1->f0x514_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = (void *)v2->f0x28_64;
    v5 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
    if ((v1 ^ v5) <= 0x1ffff && (v6 = v2->f0x30_32, (v5 & v6) == v6) && v2->f0x0_64 != 0) {
        if (a2 != 0) {
            v7 = v2->f0x8_32;
            v8 = (v3 * v7 / v7) & 0x1ffff;
            local_2c = (*(uint32_u *)(((char *)(v4)) + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
            *(ptr_u *)local_28 = &local_2c;
            *(ptr_u *)&local_28[8] = (void *)sub_1438c3070;
            *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
        }
        a1->f0x514_32 = 0x1ffff;
    }
    return;
}

void sub_1438c3020(struct class_146517f10 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x1a8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
        sub_1452dfc40(((char *)((void *)a1)) + 424, 0); return;
    }
    return;
}

void sub_1438c3060(struct class_146517f10 *a1)
{
    a1->f0x340_8 = 0;
    return;
}

void sub_1438c3070(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v5;
    struct s_1438c3070_32 *v2;
    void *v6;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            sub_144f917a0(((void *)(*(uint64_u *)&g_14ab5d000)), ((struct s_140090fb0_0 *)(((char *)(v6)) + v3 * v2->f0x8_32)), 0, (a4 & 0xffffffffffffff00) | 1); return;
        }
    }
    return;
}

void sub_1438c30d0(void *a1, struct s_1438c30d0_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_1438c30d0_32 *v2;
    void *v5;
    struct s_1438c30d0_33 *v6;
    struct s_141352c00_0 *v7;

    v1 = *(uint32_u *)a1;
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
    if (v5 != NULL) {
        v6 = (struct s_1438c30d0_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
        if (v6 != NULL) {
            v7 = (struct s_141352c00_0 *)sub_144eb7510(((struct class_146628a10 *)(v6->f0x650_64)), 16);
            if (v7 != NULL) {
                sub_141352c00(v7, a2, a2->f0xa0_32, (__clobbered_r9 & 0xffffffffffffff00) | a2->f0xa5_8, a2->f0xa4_8);
            }
        }
    }
    return;
}

void sub_1438c3180(struct s_1438c3180_0 *a1, struct s_1438c3180_1 *a2, void *a3)
{
    struct s_1438c3180_32 *v1;
    uint32_t v2, v21;
    uint128_t v3, v8, v11, v12, v13, v15, v16, v17, v18, v19, v22, v23, v24, v25;
    struct s_144e2d5a0_0 *v4;
    float v5, v6, v7, v9, v10, v14, v26, v27, v28, v29;
    struct s_1438c3180_33 *v20;
    uint8_t local_100[8];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_1438c3180_32 *)sub_144d9f7c0(a2->f0x9c_32);
    v2 = v1->f0x1550_32;
    local_d8 = *(uint128_t *)(((char *)((void *)v1)) + 5440);
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v2, 1,   &v3);
    v4 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v1);
    sub_141083180(v1->f0x8_64, ((struct s_140008a30_3 *)(local_100)), v4, v3);
    v5 = *(float_u *)&local_100[4];
    v6 = *(float_u *)&g_149e38d8c;
    if (__builtin_expect(!!(v5 > 1.501f), 0)) {
        v7 = *(float_u *)&g_149e38d90;
    } else {
        v7 = v6;
    }
    v8 = insert128(0x3fc020c5, (uint32_t)-(int32_t)(1.501f < v5), 0, 32) & (uint128_t)as_u32(v6);
    local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_e8, &local_c8);
    v9 = as_f32((uint32_t)v8) * as_f32((uint32_t)v8);
    v10 = *(float_u *)&g_149e38d94;
    v11 = v_fsub32x4(*(uint128_t *)a3, local_c8);
    v12 = v_fmul32x4(v11, v11);
    v13 = v_shuffle32x4(v11, 0, 0, 1, 6, 3);
    v14 = (v9 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) / f32_fma(-v7, v7, v9);
    v15 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v14 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v14)), 0, 32));
    v16 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = (struct s_1438c3180_33 *)sub_145033e90(v1);
    local_f8 = *(uint128_t *)v20;
    v21 = v20->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v21, 1,   &v22);
    v23 = cosf(v22);
    v24 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v18), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v13), 0x3f800000), v_shuffle32x4(as_u128(sinf(v22)) ^ u128(0x8000000080000000, 0x8000000080000000), v23, 0, 4, -1, -1)), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) - v10;
    v27 = *(float_u *)&g_149e38d98;
    v28 = f32_min_x86(f32_fma(-as_f32((uint32_t)v15), as_f32((uint32_t)~(int32_t)-(int32_t)(v26 < 0.0f) & as_u32(f32_min_x86(1.0f, v26))), v27) / (v27 - *(float_u *)&g_149e38d9c), 1.0f);
    if (0.0f >= v28) {
        v29 = -1.0f;
    } else if (!(v5 > 1.501f)) {
        v29 = f32_fma(-v28, 1.25f, 1.25f);
    } else {
        v29 = f32_fma(v28, -0.5f, 1.75f);
    }
    a1->f0x2a0_32 = as_u32(v29);
    return;
}

void sub_1438c3470(struct s_1438c3470_0 *a1, void *a2)
{
    struct s_1438c3470_32 *v1;
    float v2;
    struct s_1440eaaf0_0 *v3;
    uint8_t local_108[8];
    uint8_t local_c8[169];

    v1 = (struct s_1438c3470_32 *)sub_144d9f7c0(a1->f0x9c_32);
    sub_141083180(v1->f0x8_64, ((struct s_140008a30_3 *)(local_108)), ((struct s_140341340_1 *)(((char *)((void *)v1)) + 5264)), v1->f0x1318_32);
    v2 = *(float_u *)&local_108[4];
    *(uint32_u *)a2 = ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x40400000, as_u32(f32_min_x86(3.0f, v2)), 0, 32);
    v3 = (struct s_1440eaaf0_0 *)sub_1405295a0(a1->f0x9c_32);
    if (v3 != NULL) {
        sub_140c8c270(((struct class_1461bf888 *)(local_c8)));
        *(uint64_u *)&local_c8[160] = 0;
        *(uint8_t *)&local_c8[168] = (*(uint8_t *)&local_c8[168] & 0xfc) + 1;
        memcpy(local_108, a2, 224);
        sub_1440eaaf0(v3, ((struct s_1440eaaf0_1 *)(local_108)));
    }
    return;
}

void sub_1438c3540(struct class_146517f10 *a1, struct s_1438c3540_1 *a2)
{
    uint32_t v1, v19;
    void *v2, *v4, *v23;
    struct s_1438c3540_32 *v3;
    float v5, v8, v16, v21, v35, v36, v37, v38, v39, v40;
    uint64_t v6, v7, v10, v12, v15, v20;
    int32_t v9;
    struct s_144f3ea40_0 *v11;
    struct s_144a2dfc0_0 *v13;
    uint128_t v14, v17, v18, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    uint8_t v34;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if ((a1->f0xd0_32 & 0x1fc0000) == 0x80000) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (void *)sub_1451585e0(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1405e3080(v1) == 0) {
        return;
    }
    v3 = (struct s_1438c3540_32 *)sub_144da10f0(v1);
    if (__builtin_expect(!!((uint32_t)sub_144a2de00(v1) != 9), 0)) {
        if ((v3->f0x3c2_8 & 0x10) == 0) {
            return;
        }
        v4 = ((char *)((void *)v3)) + 848;
        v5 = 1.0f;
    } else {
        v6 = v3->f0x3b8_32;
        v7 = 0;
        while ((uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v7 << 2) + 850) << 16 != 0x1940000) {
            v7 = v7 + 1;
            if (v6 == v7) break;
        }
        v8 = *(float_u *)(sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 404) + 212);
        if (__builtin_expect(!!(!(2.0f > v8)), 1)) {
            return;
        }
        v4 = ((char *)((void *)v3)) + 848;
        v5 = f32_min_x86(f32_max_x86(v8 * 0.5f, 0.0f), 1.0f);
    }
    v9 = v3->f0x3b8_32;
    if (v9 < 1) {
        return;
    }
    v10 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)(v4)) + (v10 << 2) + 2) << 16 == 0x1940000) break;
        v10 = v10 + 1;
        if ((uint64_t)v9 == v10) {
            return;
        }
    }
    v11 = (struct s_144f3ea40_0 *)v3->f0x650_64;
    if (sub_144f3ea40(v11, 404) == 0) {
        return;
    }
    v12 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)(v4)) + (v12 << 2) + 2) << 16 != 0x1940000) goto continue_1438c36d4;
        v13 = (struct s_144a2dfc0_0 *)sub_144f3ea40(v11, 404);
        if (v13 == NULL) {
            v14 = sub_145158630(v2, 3, 0);
        } else {
            v15 = sub_144a2dfc0(v13);
            v14 = sub_145158630(v2, 3, 0);
            if ((uint8_t)v15 != 0) {
                v16 = (float)(int32_t)(*(uint32_u *)&g_14a943788 % 500) * 0.012566372f;
                v17 = insert128(0x3f000000, as_u32(0.5f * as_f32((uint32_t)as_u128(sinf(v16 + 3.1415927f)))), 0, 32);
                v18 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f * as_f32((uint32_t)as_u128(sinf(v16)))), 0, 32), v17, 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x434d0000434d0000, 0x434d0000434d0000), u128(0x4248000042480000, 0x4248000042480000));
                v19 = 0;
                v20 = 75;
                break;
            }
        }
    L_b24:
        v21 = *(float_u *)&g_14a02d2b0;
        v22 = (uint128_t)as_u32(f32_fma(f32_min_x86(f32_max_x86((as_f32((uint32_t)v14) - v21) / (*(float_u *)&g_14a02d2ac - v21), 0.0f), 1.0f), 135.0f, 120.0f));
        v18 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        if (v21 > as_f32((uint32_t)v14)) {
            v20 = 300;
            v19 = 2200;
            break;
        }
        v23 = (void *)a1->f0x10_64;
        local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_a8, &local_88);
        local_b8 = *(uint128_t *)(((char *)(v23)) + 112);
        sub_144dc3790(&local_b8, &local_98);
        v24 = v_fsub32x4(local_88, local_98);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        v29 = *(uint128_u *)&g_14a02d2ac;
        v30 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27);
        v31 = (uint64_t)(v29 >> 32);
        v32 = v_fdiv32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v14, 4, 1, 2, 3), v31), v_fsub32x4(v_shuffle32x4(v29, (uint128_t)*(uint32_u *)&g_14a02d2b8, 0, 4, 2, 3), v31));
        v33 = v_fcmp_olt32x4(0, v32);
        v34 = movemask64x2(v_shuffle32x4(v33, v33, 0, 0, 5, 5));
        if ((v34 & 1) != 0) {
            v35 = as_f32((uint32_t)v32);
        } else {
            v35 = 0.0f;
        }
        v36 = f32_min_x86(v35, 1.0f);
        v37 = f32_round_trunc(f32_fma(v36, -250.0f, 500.0f));
        v38 = f32_round_trunc(f32_fma(v36, -700.0f, 1200.0f));
        if ((v34 & 2) == 0) {
            v39 = 0.0f;
            v19 = f32_to_i64_trunc(f32_fma(f32_min_x86(v39, 1.0f), v37 - v38, v38));
            v20 = 75;
            break;
        }
        v40 = as_f32((uint32_t)v_shuffle32x4(v32, v32, 1, 1, 3, 3));
        v19 = f32_to_i64_trunc(f32_fma(f32_min_x86(v40, 1.0f), v37 - v38, v38));
        v20 = 75;
        break;
    continue_1438c36d4:
        v12 = v12 + 1;
        if ((uint64_t)v9 == v12) {
            v14 = sub_145158630(v2, 3, 0);
            goto L_b24;
        }
    }
    sub_14112d9d0(((struct s_140539020_0 *)(&g_14ab778d0)), v20, f32_to_i64_trunc(v5 * f32_round_trunc(as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3)))), (uint32_t)v20, (uint32_t)f32_to_i64_trunc(v5 * f32_round_trunc(as_f32((uint32_t)v18))), v19);
    return;
}

void *sub_1438c39c0(void)
{
    struct s_1438c39c0_32 *v1;

    v1 = (struct s_1438c39c0_32 *)sub_1438c3a30();
    if (v1 == NULL || v1->f0x30_8 != 3) {
        v1 = NULL;
    }
    return (void *)v1;
}

uint64_t sub_1438c39e0(void *a1)
{
    struct s_1438c39e0_32 *v1;
    struct s_140264ac0_0 *v2;
    uint8_t local_1;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        v1 = (struct s_1438c39e0_32 *)sub_144e6ea40(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(v1);
            local_1 = 1;
            v1 = (struct s_1438c39e0_32 *)sub_140264ac0(v2, 0x8c680c29, &local_1, 2);
        }
    }
    return (uint64_t)v1;
}

void *sub_1438c3a30(void)
{
    struct s_1438c3a30_32 *v1, *v2;
    uint32_t v3, v6, v7, v9, v10, v11, v12, v13, v15, v16;
    uint64_t v4, v8;
    struct s_1438c3a30_33 *v5;
    struct s_1438c3a30_34 *v14;

    v1 = (struct s_1438c3a30_32 *)sub_140bc2b60();
    if (v1 != NULL) {
        v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x3c1739d3)   != 0 ? v1 : NULL;
        if (v2 != NULL) {
            v3 = v2->f0x998_32;
            v4 = (uint64_t)v3 & 0x1ffff;
            if (v4 != 0x1ffff) {
                v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
                if (v5 != NULL) {
                    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                    if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                        v7 = v5->f0x30_32;
                        if ((v6 & v7) == v7) {
                            v8 = v5->f0x0_64;
                            if (v8 != 0) {
                                return (void *)(v8 + (uint32_t)v4 * v5->f0x8_32);
                            }
                        }
                    }
                }
            }
        }
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)v2)) + 48))) != 0) goto L_b23;
    }
    v2 = (struct s_1438c3a30_32 *)sub_1438c3c40();
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0x19baba89)   != 0) {
            v9 = v2->f0x980_32;
            v4 = (uint64_t)v9 & 0x1ffff;
            if (v4 != 0x1ffff) {
                v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                if (v5 != NULL) {
                    v10 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                    if (((v10 >> 17) & 0x3ff) == v9 >> 22) {
                        v11 = v5->f0x30_32;
                        if ((v10 & v11) == v11) {
                            v8 = v5->f0x0_64;
                            if (v8 != 0) {
                                return (void *)(v8 + (uint32_t)v4 * v5->f0x8_32);
                            }
                        }
                    }
                }
            }
        }
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)v2)) + 48))) != 0) goto L_b23;
    }
    v2 = (struct s_1438c3a30_32 *)sub_1438c3c60();
    if (v2 != NULL) {
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)v2)) + 48))) != 0) goto L_b23;
    }
    v2 = (struct s_1438c3a30_32 *)sub_140bc2ad0();
    if (v2 != NULL) {
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)v2)) + 48))) != 0) goto L_b23;
    }
    v2 = (struct s_1438c3a30_32 *)sub_1438c3c80();
    if (v2 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)v2)) + 48))) == 0) {
        return NULL;
    }
L_b23:
    v12 = v2->f0x58_32;
    v13 = v12 & 0x1ffff;
    if (v13 == 0x1ffff) {
        return NULL;
    }
    v14 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
    if (v14 == NULL) {
        return NULL;
    }
    v15 = v14->f0x30_32;
    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2));
    return (void *)((((v12 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v13 * v14->f0x8_32 + v14->f0x0_64 : 0);
}

uint64_t sub_1438c3c40(void)
{
    return ((uint64_t)(sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x3d2c2c78)));
}

uint64_t sub_1438c3c60(void)
{
    return ((uint64_t)(sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xb9f6d487)));
}

uint64_t sub_1438c3c80(void)
{
    return ((uint64_t)(sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x4b43269e)));
}

void sub_1438c3ca0(struct class_146517f10 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;
    float v5, v7;
    uint32_t v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_58 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a3;
    sub_144dc3790(&local_58, &local_38);
    local_68 = v1;
    sub_144dc3790(&local_68, &local_48);
    v2 = v_fsub32x4(local_38, local_48);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    if (!(36.0f > v5)) {
        v6 = 0x40400000;
    } else {
        v7 = f32_fma(v5, 0.02962963f, -0.06666666f);
        v6 = v_select32x4(insert128(0x3cf2b9d6, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f000000, as_u32(f32_fma(f32_min_x86(1.0f, v7), 0.5f, 0.5f)), 0, 32));
    }
    a1->f0x100_32 = v6;
    return;
}

void sub_1438c3d80(struct class_146517f10 *a1, struct s_1438c3d80_1 *a2)
{
    struct s_1438c3d80_32 *v1;

    if ((uint8_t)sub_140b808e0(a2) != 0) {
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
            v1 = (struct s_1438c3d80_32 *)sub_144fa1860(a2->f0x9c_32);
            if (v1 != NULL) {
                v1->f0xe6d_8 = v1->f0xe6d_8 | 0x40;
            }
        }
    }
    return;
}

void sub_1438c3dd0(struct class_146517f10 *a1, struct s_1438c3dd0_1 *a2, uint64_t a3, struct s_1438c3dd0_3 *a4, uint64_t a5)
{
    struct s_1438c3dd0_32 *v1;
    struct s_1438c3dd0_33 *v2;
    uint16_t v3;
    uint8_t v4, v6, v12, v13, v15, v18;
    uint64_t v5, v11, v20, v21;
    uint32_t v7, v10, v19;
    uint128_t v8, v9, v14, v17;
    float v16;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (struct s_1438c3dd0_32 *)a5;
    v2 = (struct s_1438c3dd0_33 *)sub_144e63d10(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((v2->f0x234_32 & 0x40) == 0) {
        return;
    }
    v3 = v1->f0x2b58_16;
    v4 = v1->f0x2b5a_8;
    v5 = v1->f0x308_64;
    v6 = v1->f0x2a45_8;
    local_80 = a3;
    sub_14501bda0(v5, v6, &local_70, v3, v4);
    v7 = *(uint32_u *)&g_14a9b3f50;
    v8 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_70))))), v7);
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_78, v1->f0x2b54_16, v1->f0x2b56_8);
    v9 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_78))))), v7);
    v10 = a1->f0xd0_32 & 0x1fc0000;
    v11 = sub_140be9bd0(v1);
    v12 = (uint8_t)sub_143c93c20(a4, (__clobbered_rdx & 0xffffffffffffff00) | a4->f0x1e60_8);
    v13 = (uint8_t)v11 | v12;
    if (v13 == 1) {
        a1->f0x390_32 = 0;
    }
    ((struct s_140c97140_16 * (*)(FD_ANYARGS))sub_140c97140)(*(uint32_u *)(a4->f0x14b0_64 + 156),   &v14);
    if (!(3.0f > as_f32((uint32_t)v14))) {
        v15 = 0;
    } else {
        v16 = a1->f0x390_f32;
        if (!(1.0f > v16)) {
            v15 = 0;
        } else {
            a1->f0x390_f32 = v16 + *(float_u *)&g_14abbef4c;
            v15 = 1;
        }
    }
    v17 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
    v18 = v_fcmp_olt32x4(v8, 0) & v_fcmp_olt32x4(insert128(v17, as_u32(f32_max_x86(as_f32((uint32_t)v17), as_f32((uint32_t)v9))), 0, 32), 0x3f400000);
    if (v13 == 0) {
        v19 = a2->f0x9c_32;
        if ((uint8_t)sub_144e52850(v19) != 0) {
            if ((*(uint8_t *)(((char *)(sub_144da6540(v19))) + 4106) & 8) != 0) {
                v20 = sub_142232d60(v1);
                v21 = local_80 + 3680;
                *(uint64_u *)v21 = *(uint64_u *)v21 | (v12 != 0 ? 2 : ((uint8_t)v11 != 0 ? 2 : ((v18 & 1) != 0 ? 2 : (v10 == 0x180000 ? 2 : (v15 != 0 ? 2 : (uint64_t)((uint32_t)((uint8_t)v20 ^ 1) << 1) + 2)))));
                return;
            }
        }
    }
    v20 = 0;
    v21 = local_80 + 3680;
    *(uint64_u *)v21 = *(uint64_u *)v21 | (v12 != 0 ? 2 : ((uint8_t)v11 != 0 ? 2 : ((v18 & 1) != 0 ? 2 : (v10 == 0x180000 ? 2 : (v15 != 0 ? 2 : (uint64_t)((uint32_t)((uint8_t)v20 ^ 1) << 1) + 2)))));
    return;
}

uint64_t sub_1438c4010(void *a1)
{
    uint64_t v1, v7, v10;
    uint32_t v2, v4, v5, v6;
    struct s_1438c4010_32 *v3;
    struct s_1438c4010_33 *v8;
    void *v9;

    v1 = *(uint64_u *)a1;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return v1;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v2 ^ v5) > 0x1ffff) {
        v1 = v4;
    } else {
        v6 = v3->f0x30_32;
        if ((v5 & v6) != v6) {
            v1 = v4;
        } else {
            v7 = v3->f0x0_64;
            if (v7 != 0) {
                v8 = ((struct s_140e21fa0_33 *)(*(ptr_u *)&g_14ab5d000));
                v9 = ((char *)((void *)v8)) + 0x2960;
                v10 = v7 + v4 * v3->f0x8_32;
                sub_140e220c0();
                sub_1433eb430(((struct s_140003fc0_0 *)(v9)), v10, ((struct s_1433eb430_2 *)(sub_140e220e0(v8->f0x2964_32, ((void *)(v8->f0x2968_64)), ((void *)(v10))))), 1);
                return sub_140e220d0();
            }
            v1 = v4;
        }
    }
    return v1;
}

uint64_t sub_1438c40b0(struct s_1438c40b0_0 *a1)
{
    struct s_1438c40b0_32 *v1;
    struct s_1438c40b0_33 *v2;
    uint64_t v3;

    v1 = (struct s_1438c40b0_32 *)a1->f0x0_64;
    v2 = (struct s_1438c40b0_33 *)sub_1450f21c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64)));
        if ((uint8_t)v3 != 0) {
            return v3;
        }
    }
    return ((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf48(a1->f0x8_32);
}

void sub_1438c4100(struct class_146517f10 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1438c4100_32 *v1;
    struct s_1438c4100_33 *v2;
    struct s_14501bb20_0 *v3;
    void *v4, *v6, *v19, *v32;
    uint64_t v5, v7, v14, v23, v29, v31, v44, v45, v46, v47, v49;
    uint32_t v8, v25, v48;
    struct s_1438c4100_34 *v9;
    struct s_1438c4100_36 *v10;
    struct s_1438c4100_38 *v11;
    struct s_1438c4100_40 *v12;
    struct s_1438c4100_43 *v13;
    struct s_1438c4100_41 *v15;
    uint8_t v16, v33, v34, v35, v36, v37, v38, v39;
    struct s_1438c4100_46 *v17;
    struct s_1438c4100_47 *v18;
    float v20, v21, v22, v42;
    struct s_1438c4100_42 *v24;
    uint128_t v26, v27, v28, v30, v41, v43;
    struct s_14547cdc0_0 *v40;
    uint32_t local_4dc;
    uint8_t local_4d8[16];
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint8_t local_4a8[16];
    uint8_t local_498[16];
    uint8_t local_488[148];
    uint8_t local_300[24];
    uint8_t local_2e8[32];
    uint8_t local_160[216];

    v1 = (struct s_1438c4100_32 *)a1->f0x10_64;
    v2 = (struct s_1438c4100_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14501bb20_0 *)v2->f0x10e8_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_14501bb20(v3, 0, (a3 & 0xffffffffffffff00) | 1) != 0) {
                v4 = ((char *)((void *)a1)) + 1536;
                v5 = v1->f0x9c_32;
                sub_14541a710(v5, v4, 0); return;
            }
        }
    }
    v6 = (void *)sub_144e76200();
    v7 = VCALL(v6, 30)(v6);
    v8 = v1->f0x9c_32;
    if ((uint8_t)v7 != 0) {
        v9 = (struct s_1438c4100_34 *)sub_1404f56c0(((struct class_1463e5de0 *)(v1->f0x20_64)), v8);
        if (v9 != NULL && *(int8_t *)(v9->f0x10_64 + 849) < 0) {
            v4 = ((char *)((void *)a1)) + 1536;
            v5 = v8;
            sub_14541a710(v5, v4, 0); return;
        }
    }
    v10 = (struct s_1438c4100_36 *)sub_14520f7a0(v8);
    if (v10 != NULL) {
        if ((v10->f0x10_8 & 1) != 0) {
            v11 = ((struct s_1401774e0_33 *)(*(ptr_u *)(((char *)(sub_142da4c20(v10, 1))) + 8)));
            if (v11 != NULL && (v11->f0x60_8 & 4) != 0) {
                v4 = ((char *)((void *)a1)) + 1536;
                v5 = v8;
                sub_14541a710(v5, v4, 0); return;
            }
        }
    }
    if (sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v8) + 1616))), 137) != 0) {
        v4 = ((char *)((void *)a1)) + 1536;
        v5 = v8;
        sub_14541a710(v5, v4, 0); return;
    }
    v12 = (struct s_1438c4100_40 *)sub_144da6540(v8);
    if (v12 == NULL) {
        v13 = ((struct s_1438c4100_43 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(v8))) + 7984)));
        v14 = sub_1440f7fe0((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v2->f0x10a8_64 + 3250));
    } else {
        v15 = (struct s_1438c4100_41 *)v12->f0x10b8_64;
        if (v15 == NULL) {
            v13 = ((struct s_1438c4100_43 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(v8))) + 7984)));
            v14 = sub_1440f7fe0((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v2->f0x10a8_64 + 3250));
        } else {
            v16 = v15->f0x14_32;
            if ((v16 & 1) != 0) {
                v17 = (struct s_1438c4100_46 *)sub_144da6540(v8);
                if (v17 == NULL) {
                    return;
                }
                v18 = (struct s_1438c4100_47 *)v17->f0x10c8_64;
                if (v18 == NULL) {
                    return;
                }
                if ((uint8_t)sub_14501bbd0(v18->f0xfc0_32, v18->f0x1010_8) == 0) {
                    return;
                }
                v19 = ((char *)((void *)v18)) + 3936;
                sub_141159b80(((struct s_1400028d0_0 *)(v19)), ((struct s_140005a50_0 *)(local_4d8)));
                v20 = *(float_u *)local_4d8;
                if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v20) ^ u128(0x8000000080000000, 0x8000000080000000))), v20)) {
                    v21 = *(float_u *)&local_4d8[4];
                    if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000))), v21)) {
                        v22 = *(float_u *)&local_4d8[8];
                        if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v22) ^ u128(0x8000000080000000, 0x8000000080000000))), v22)) {
                            return;
                        }
                    }
                }
                sub_1452a2590(((struct s_1452a2590_0 *)(local_488)));
                *(uint32_u *)&local_488[144] = 0xebc86776;
                sub_141159b80(((struct s_1400028d0_0 *)(v19)), ((struct s_140005a50_0 *)(local_498)));
                sub_145338810(((struct s_1401013c0_1 *)(local_488)), local_498);
                sub_14048acc0(((struct s_14048acc0_0 *)(local_2e8)), 0, 94, ((struct s_14048acc0_3 *)(local_488)), 1);
                sub_1452a2530(v1, ((char *)((void *)a1)) + 1536, ((struct s_1401013c0_1 *)(local_2e8)), 1);
                sub_1452a2430(local_160);
                v23 = (uint64_t)local_300;
                sub_1452a2430(((void *)(v23)));
                return;
            }
            v24 = (struct s_1438c4100_42 *)sub_144d9f7c0(v8);
            v13 = (struct s_1438c4100_43 *)v24->f0x1f30_64;
            v14 = ((uint64_t)v24 & 0xffffffffffffff00) | 1;
            if ((v16 & 2) == 0) {
                v14 = sub_1440f7fe0((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v2->f0x10a8_64 + 3250));
            }
        }
    }
    if ((uint8_t)v14 == 0 || v13 == NULL || v13->f0x94_32 != 1) {
        sub_1451fccf0(local_4d8);
        v25 = v1->f0x9c_32;
        sub_145225c60(((void *)(sub_144fa1020(v25))), &local_4b8, 0);
        v26 = *(uint128_t *)local_4d8;
        v27 = v_fmul32x4(v26, u128(0x4120000041200000, 0x4120000041200000));
        v28 = v_fadd32x4(v27, local_4b8);
        v29 = sub_144d9fa40(v25);
        if (v29 == 0) {
            v30 = 0;
        } else {
            v31 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
            v32 = (void *)(v29 + v31);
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
                                if (v39 == 30) {
                                    v30 = 0;
                                    goto L_b37;
                                }
                                v34 = v39;
                            }
                        }
                    }
                }
            }
            v40 = ((struct s_14300b8a0_0 *)(*(ptr_u *)(v29 + ((uint64_t)v34 << 3) + 160)));
            if (v40 == NULL) {
                v30 = 0;
            } else {
                sub_14547cdc0(v40, ((struct s_1400095e0_35 *)(local_488)));
                if (__builtin_expect(!!((uint8_t)sub_14006feb0(((struct class_146699e40 *)(*(uint64_u *)&local_488[8])), 0x34c53e77, &local_4dc) == 0), 0)) {
                    v30 = 0;
                    sub_144e2aa90(local_488);
                } else {
                    sub_1405668f0(((struct s_1405668f0_0 *)(local_488)), local_4dc, local_2e8);
                    v30 = *(uint128_t *)&local_2e8[16];
                    sub_144e2aa90(local_488);
                }
            }
        }
    L_b37:
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v30, 0)) & 7) != 0) {
            v41 = v_fmul32x4(v26, v30);
            v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
            if (0.0f > v42) {
                v43 = v_shuffle64x2(v27, v27, 1, 2);
                v28 = v_shuffle32x4(v28, insert128(v43, as_u32(f32_fma(-f32_min_x86(f32_max_x86(f32_fma(v42, -1.818182f, -0.1818182f), 0.0f), 1.0f), as_f32((uint32_t)v43), as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2)))), 0, 32), 0, 1, 4, 3);
            }
        }
        sub_1452a2590(((struct s_1452a2590_0 *)(local_488)));
        *(uint32_u *)&local_488[144] = 0xebc86776;
        local_4c8 = v28;
        v44 = (uint64_t)local_488;
        v45 = (uint64_t)&local_4c8;
        v46 = (uint64_t)local_488;
    } else {
        v47 = ((uint64_t)(sub_144f3a1d0(v8)));
        if (v47 == 0) {
            v48 = 1;
        } else {
            ((int32_t (*)(FD_ANYARGS))sub_144edcff0)(v47 + 5136, 0,   &v49);
            v48 = (uint32_t)v49 == 0;
        }
        sub_1452a2590(((struct s_1452a2590_0 *)(local_488)));
        *(uint32_u *)&local_488[144] = 0xebc86776;
        VCALL(v13, 9)(v13, local_4a8, v48);
        v44 = (uint64_t)local_488;
        v45 = (uint64_t)local_4a8;
        v46 = (uint64_t)local_488;
    }
    sub_145338810(((struct s_1401013c0_1 *)(v44)), ((void *)(v45)));
    sub_14048acc0(((struct s_14048acc0_0 *)(local_2e8)), 0, 94, ((struct s_14048acc0_3 *)(v46)), 1);
    sub_1452a2530(v1, ((char *)((void *)a1)) + 1536, ((struct s_1401013c0_1 *)(local_2e8)), 1);
    sub_1452a2430(local_160);
    v23 = v46 + 392;
    sub_1452a2430(((void *)(v23)));
    return;
}

void sub_1438c4680(struct class_146517f10 *a1, struct s_1438c4680_1 *a2)
{
    uint16_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_478;
    uint8_t local_468[64];
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[216];

    if (a2->f0x30_8 == 2) {
        v1 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x20_64 + 248) + 620);
        if (v1 != -1) {
            sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
            *(uint32_u *)&local_428[144] = 0xf8bb6500;
            *(v256_u *)local_468 = v256(0, 0, 0, 0);
            *(v256_u *)&local_468[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_468 = 0x3f800000;
            *(uint32_u *)&local_468[20] = 0x3f800000;
            *(uint32_u *)&local_468[40] = 0x3f800000;
            VCALL(a2, 29)(a2, (uint32_t)v1, local_468);
            v2 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v4 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v3, v3, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)), *(uint128_u *)&local_468[48]);
            v5 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)((void *)a2)) + 64)), 0, 0, 1, 2, 7);
            v6 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)((void *)a2)) + 80)), 0, 0, 1, 2, 7);
            v7 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)((void *)a2)) + 96)), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v6, 0, 2, 4, 6), v_shuffle32x4(v7, v6, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v5, v6, 0, 2, 4, 6), v_shuffle32x4(v5, v6, 1, 3, 5, 7));
            local_478 = v_fadd32x4(v_shuffle32x4(v9, v8, 0, 2, 4, 6), v_shuffle32x4(v9, v8, 1, 3, 5, 7));
            sub_14096b6e0(((struct s_1400ff690_0 *)(local_428)), a2, &local_478, 0);
            sub_14048acc0(((struct s_14048acc0_0 *)(local_288)), 0, 41, ((struct s_14048acc0_3 *)(local_428)), 1);
            sub_1452a2530(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((char *)((void *)a1)) + 1536, ((struct s_1401013c0_1 *)(local_288)), 1);
            sub_1452a2430(local_100);
            sub_1452a2430(local_2a0);
        }
    }
    return;
}

int8_t sub_1438c47f0(uint32_t a1)
{
    uint32_t v1;

    v1 = (int32_t)(a1 << 7) >> 25;
    return (v1 == 18) | (v1 == 24);
}

void sub_1438c4810(struct class_146517f10 *a1)
{
    struct s_1438c4810_32 *v1;
    struct s_1438c4810_33 *v2;
    struct s_1438c4810_34 *v3;
    struct s_1438c4810_35 *v4;

    if (__builtin_expect(!!((a1->f0xd0_32 & 0xfe000000) != 0xa000000), 1)) {
        return;
    }
    if ((uint32_t)sub_1436d2e00(((struct s_14006a130_0 *)(a1->f0x198_64))) != 13) {
        return;
    }
    v1 = (struct s_1438c4810_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1438c4810_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1438c4810_34 *)v2->f0x10a8_64;
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0xcb2_8 & 0x14) != 0) {
        v4 = (struct s_1438c4810_35 *)a1->f0x20_64;
        if (((v4 == NULL) | (a1->f0x68_32 == 0)) == 0) {
            if ((v4->f0xd0_32 & 0x7ff) == 18) {
                sub_1457c4300(v4, 38); return;
            }
        }
    }
    return;
}

void sub_1438c48b0(struct class_146517f10 *a1, struct s_1438c48b0_1 *a2)
{
    struct s_1438c48b0_32 *v1;
    uint32_t v2, v8, v9, v10, v11, v13, v26;
    struct s_1438c48b0_33 *v3;
    uint8_t v4, v18;
    struct s_1438c48b0_34 *v5;
    struct s_1438c48b0_35 *v6;
    struct s_14501bb20_0 *v7;
    struct s_1438c48b0_36 *v12;
    struct s_1438c48b0_37 *v14;
    struct s_1438c48b0_40 *v15;
    struct s_1438c48b0_41 *v16;
    uint64_t v17, v19, v21, v22, v23, v24, v27;
    struct s_1438c48b0_42 *v20;
    bool v25;
    void *v28, *v29;
    uint8_t local_3e8[788];

    v1 = (struct s_1438c48b0_32 *)a1->f0x10_64;
    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3e8))->ctor();
    v2 = v1->f0x9c_32;
    v3 = (struct s_1438c48b0_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_1438c48b0_34 *)v3->f0x10b8_64;
        if (v5 != NULL) {
            v4 = (v5->f0x10_8 & 2) >> 1;
        } else {
            v4 = 0;
        }
    }
    v6 = (struct s_1438c48b0_35 *)sub_144da6540(v2);
    if (v6 != NULL) {
        v7 = (struct s_14501bb20_0 *)v6->f0x10e8_64;
        if (v7 != NULL) {
            if ((v4 | (uint8_t)sub_14501bb20(v7, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1)) == 0) goto L_b11;
            goto L_b9;
        }
    }
    if (v4 == 0) goto L_b11;
L_b9:
    v8 = *(uint32_u *)&local_3e8[784];
    if (!((v8 >> 23) & 1)) {
        *(uint32_u *)&local_3e8[784] = v8 | 0x800000;
    }
L_b11:
    if (*(uint32_u *)&local_3e8[64] != 0) {
        *(uint32_u *)&local_3e8[64] = 0;
    }
    v9 = *(uint32_u *)&local_3e8[784];
    if ((~v9 & 0x10000004) == 0) {
        v10 = v9;
    } else {
        v11 = v9 | 0x10000004;
        *(uint32_u *)&local_3e8[784] = v11;
        v10 = v11;
    }
    v12 = (struct s_1438c48b0_36 *)sub_144f3a1d0(a2->f0x9c_32);
    if (v12 != NULL) {
        if (((uint8_t)v10 & 0x20) == 0 && v12->f0x17c0_8 != 0) {
            v13 = v10 | 0x20;
            *(uint32_u *)&local_3e8[784] = v13;
            v10 = v13;
        }
    }
    a1->f0x6b0_32 = 0;
    v14 = (struct s_1438c48b0_37 *)sub_140074070(v1, 0);
    if (v14 != NULL) {
        if (*(int8_t *)(*(uint64_u *)(v14->f0x28_64 + 16) + 849) >= 0) {
            v15 = (struct s_1438c48b0_40 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
            if (v15 != NULL) {
                v16 = (struct s_1438c48b0_41 *)sub_145440e00(((struct class_146628a10 *)(v15->f0x1e0_64)), ((void *)(v15->f0x3f0_64)));
                if (v16 != NULL) {
                    if ((uint8_t)sub_140300400(v16, 0) == 0) {
                        v17 = sub_1452fecb0(v16->f0x48_32, 35);
                        if (__builtin_expect(!!((uint8_t)sub_144f3e8f0() == 0), 0)) {
                            if ((uint8_t)v17 != 0) {
                                sub_1424bb230(v1->f0x9c_32, a2);
                                goto L_b30;
                            }
                            goto L_b30;
                        }
                        v18 = v17;
                    } else {
                        v18 = 1;
                        if ((uint8_t)sub_144f3e8f0() == 0) {
                            sub_1424bb230(v1->f0x9c_32, a2);
                            goto L_b30;
                        }
                    }
                    v19 = sub_1450e1330(v14, 243);
                    if (v18 != 0 && (uint8_t)v19 == 0) {
                        sub_1424bb230(v1->f0x9c_32, a2);
                    }
                }
            }
        }
    }
L_b30:
    v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v21 = v20->f0x20_64;
    for (;;) {
        if ((uint32_t)v21 == 0x1fffe) break;
        v22 = (uint64_t)(uint32_t)v21 << 2;
        v23 = (*(uint32_u *)(v20->f0x28_64 + v22) & 0x1ffff) | (v21 & 0xffffffff00000000);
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
            ((struct class_1463425e0 *)((struct class_1463425e0 *)v29))->ctor(((struct s_141416500_1 *)(local_3e8)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v29)), 0);
            sub_1457229a0(a1, v1->f0x9c_32);
            return;
        }
        v21 = v25 ? v21 : v24;
    }
    __trap("bp");
}

int32_t sub_1438c4b30(struct class_146517f10 *a1, struct s_1438c4b30_1 *a2)
{
    uint8_t v1, v2, v13, v15, v16, v34, v42;
    bool v3, v20, v37;
    struct s_1438c4b30_35 *v4;
    struct class_14634b278 *v5;
    uint32_t v6, v10, v12, v17, v19, v26, v30, v50;
    struct s_1438c4b30_36 *v7;
    struct s_140f1bc90_0 *v8;
    struct s_1438c4b30_37 *v9;
    struct s_1438c4b30_40 *v11;
    void *v14, *v21, *v40, *v45, *v46;
    float v18;
    struct s_1438c4b30_41 *v22;
    uint64_t v23, v25, v29, v31, v32, v33, v35, v38, v41, v43, v47, v49, v53, v55;
    struct s_1438c4b30_47 *v24;
    struct s_1438c4b30_43 *v27;
    struct s_1438c4b30_44 *v28;
    uint16_t v36;
    struct s_1438c4b30_51 *v39;
    struct s_1438c4b30_52 *v44;
    struct s_1438c4b30_54 *v48;
    struct s_144db8640_0 *v51;
    struct s_140439150_0 *v52;
    struct s_1438c4b30_46 *v54;
    uint8_t local_81[33];
    uint64_t local_60;

    v1 = 1;
    sub_1438cc420(a1, ((uint64_t)a2 & 0xffffffffffffff00) | 1);
    v2 = (uint8_t)sub_14527f5c0(a2, 0, 0, 1);
    v3 = v2 == 0;
    if (!v3) {
        if ((uint8_t)sub_140f1afb0(a2->f0x9c_32) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) == 0) {
                return 2;
            }
            v1 = 0;
        }
    }
    sub_140f1af80(local_81, ((struct class_1463fa7c0 *)(a1)), v1);
    v4 = (struct s_1438c4b30_35 *)sub_144da6540(a2->f0x9c_32);
    *(ptr_u *)&local_81[1] = v4;
    v5 = ((struct class_14634b278 *)(*(ptr_u *)&g_149e41e90));
    *(uint64_u *)&local_81[25] = v4->f0x10a8_64;
    v6 = ((uint32_t (*)(FD_ANYARGS))v5->vt->vf1)(v5, a2, 0, 0, 0);
    v7 = (struct s_1438c4b30_36 *)sub_140074070(a2, 0);
    v8 = (struct s_140f1bc90_0 *)sub_140a33620(a2, 1);
    v9 = (struct s_1438c4b30_37 *)sub_144d9f7c0(a2->f0x9c_32);
    sub_140f1b130(a1, a2);
    *(ptr_u *)&local_81[17] = v8;
    if (v3) {
        v10 = a2->f0x9c_32;
        v11 = (struct s_1438c4b30_40 *)sub_144eda820(v10);
        v12 = v10;
    } else {
        if (__builtin_expect(!!(v7 == NULL), 1)) {
            v13 = 0;
        } else {
            v13 = *(int8_t *)(*(uint64_u *)(v7->f0x28_64 + 16) + 849) > -1;
        }
        v14 = (void *)v9->f0x1e68_64;
        if (v14 == NULL) {
            if (v8 != NULL) {
                sub_140f1bc90(v8);
            }
            v15 = 0;
        } else {
            v16 = *(uint8_t *)(((char *)(v14)) + 28);
            if (__builtin_expect(!!(v8 == NULL), 1)) {
                v15 = v16;
            } else {
                if (v16 != 0) goto L_1438c4cd2;
                sub_140f1bc90(v8);
                v15 = 0;
            }
        }
        if (v15 == 0 && v13 == 1) {
            v17 = a2->f0x9c_32;
            v11 = (struct s_1438c4b30_40 *)sub_144eda820(v17);
            v12 = v17;
            goto L_b19;
        }
    L_1438c4cd2:
        v18 = a1->f0xd4_f32;
        v19 = a2->f0x9c_32;
        v11 = (struct s_1438c4b30_40 *)sub_144eda820(v19);
        v8 = (struct s_140f1bc90_0 *)(((uint64_t)v8 & 0xffffffffffffff00) | 1);
        if (v18 > 0.0f) {
            v12 = v19;
            goto L_b25;
        }
        v12 = v19;
    }
L_b19:
    if ((int8_t)v11->f0x10_8 < 0) {
        v20 = v6 == 7;
        v8 = (struct s_140f1bc90_0 *)(((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)v20);
        if (v20) goto L_b25;
    } else {
        v8 = NULL;
    }
    v21 = (void *)v9->f0x1e68_64;
    if (v21 != NULL) {
        v8 = (struct s_140f1bc90_0 *)(uint64_t)(*(uint8_t *)(((char *)(v21)) + 30) == 0 ? (uint32_t)(uint8_t)(uint64_t)v8 : 1);
    }
L_b25:
    *(ptr_u *)&local_81[9] = v11;
    v22 = (struct s_1438c4b30_41 *)sub_144fa1860(v12);
    v23 = sub_144ef6280(v12) + 17;
    *(uint8_t *)v23 = *(uint8_t *)v23 & 0xdf;
    sub_1438ce8b0(a2);
    if ((uint8_t)(uint64_t)v8 == 0) {
        v9->f0x16d_8 = v9->f0x16d_8 | 4;
        v24 = (struct s_1438c4b30_47 *)sub_1405295a0(a2->f0x9c_32);
        if (v24 != NULL && v24->f0x5b4_32 == 0x2e90c5d5) {
            v25 = 1;
            sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v25);
            sub_140f1af60(*(uint8_t *)local_81);
            return 0;
        }
    }
    if (v2 == 0) {
        if ((uint8_t)sub_1404f5760(a2->f0x9c_32) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_140f1bf60(a2, __noarg, __noarg) != 0), 0)) {
                sub_140f1af60(*(uint8_t *)local_81);
                return 0;
            }
        }
    }
    sub_14283e7b0(a2);
    v26 = a2->f0x9c_32;
    v27 = (struct s_1438c4b30_43 *)sub_144da6540(v26);
    if (v27 != NULL) {
        v28 = (struct s_1438c4b30_44 *)v27->f0x10e8_64;
        if (__builtin_expect(!!(v28 != NULL && v28->f0x26_8 == 1), 0)) {
            v29 = 3;
            sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v29);
            sub_140f1af60(*(uint8_t *)local_81);
            return 0;
        }
    }
    if ((uint8_t)sub_140632350(((void *)(a1->f0x188_64)), a1->f0x358_32) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_140bc19b0(a1, a2) == 0), 1)) {
            v30 = (uint32_t)sub_140bc1340(a1, a2);
            if (v30 != -1) {
                if (v30 != 3) {
                    v31 = v30;
                    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v31);
                    sub_140f1af60(*(uint8_t *)local_81);
                    return 0;
                }
                v22->f0xe63_8 = v22->f0xe63_8 | 0x80;
                v32 = 3;
                sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v32);
                sub_140f1af60(*(uint8_t *)local_81);
                return 0;
            }
            a1->f0x368_32 = 0;
            a1->f0x380_8 = 0;
            if ((uint8_t)sub_1438ce450(*(uint32_u *)(a1->f0x10_64 + 156)) != 0 && (int8_t)a1->f0x555_8 <= -1) {
                sub_1440fbf90(((struct s_140b80590_37 *)(*(uint64_u *)&local_81[25])));
            }
            if (((uint8_t)sub_140b808e0(a2) & v2) == 1) {
                if ((*(uint8_t *)(*(uint64_u *)&local_81[9] + 19) & 0x10) == 0) {
                    v33 = 1;
                    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v33);
                    sub_140f1af60(*(uint8_t *)local_81);
                    return 0;
                }
            }
            v34 = (uint8_t)a1->f0xca_16 & 1;
            if (v34 == 0) {
                v35 = sub_140bc27a0(v7, 0);
                v36 = v22->f0xe48_32;
                v37 = (*(uint8_t *)(sub_144e63d10(a2->f0x9c_32) + 564) & 0x40) == 0;
                if (!((v36 >> 11) & 1)) {
                    if (((uint8_t)v35 | v37) != 0) goto L_b67;
                }
            }
            a1->f0x555_8 = a1->f0x555_8 & 0x7f;
            if (v7 != NULL) {
                v38 = sub_140bc3530(a2, v7);
                if (__builtin_expect(!!(v34 != 0 && (uint8_t)v38 == 0), 0)) {
                    if ((uint8_t)sub_1438ce450(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
                        if ((uint8_t)sub_14527f5c0(a2, 1, 1, 1) != 0) {
                            a1->f0xc4_8 = a1->f0xc4_8 | 1;
                            goto L_b67;
                        }
                    }
                }
            }
            if ((uint8_t)sub_142026c30(a2) == 0) {
                sub_140f1c560(((struct class_1463ca1c0 *)(a1)), 1);
            } else {
                v39 = (struct s_1438c4b30_51 *)sub_144da6540(a2->f0x9c_32);
                if (v39 == NULL) {
                    a1->f0xc4_8 = a1->f0xc4_8 | 1;
                } else {
                    v40 = (void *)v39->f0x10b8_64;
                    if (v40 == NULL) {
                        a1->f0xc4_8 = a1->f0xc4_8 | 1;
                    } else {
                        *(v256_u *)(((char *)(v40)) + 3088) = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)(v40)) + 3056) = v256(0, 0, 0, 0);
                        a1->f0xc4_8 = a1->f0xc4_8 | 1;
                    }
                }
            }
        L_b67:
            if ((uint8_t)sub_140bc1a90(a1) != 0) {
                v41 = 17;
                sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v41);
            } else {
                v42 = (uint8_t)sub_140bc27c0(((struct s_140632300_0 *)(a1)), a2);
                if (v42 != 255) {
                    v43 = v42;
                    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v43);
                }
            }
            sub_140916bc0(((struct s_140916bc0_0 *)(v22)));
            if ((a1->f0xd0_32 & 0x1fc0000) == 0x140000) {
                if (((uint8_t)sub_142559540(a2, 0) | v2) == 1) {
                    if (!v3) {
                        sub_140f1bfe0(a1, a2);
                    }
                    sub_140f1b640(a1, a2);
                    sub_140f1af60(*(uint8_t *)local_81);
                    return 0;
                }
                sub_140f1bfe0(a1, a2);
            }
            v44 = ((struct s_140f06460_57 *)(*(ptr_u *)&local_81[1]));
            if ((uint8_t)sub_14076ce20(v44->f0x8_64, (__clobbered_rdx & 0xffffffffffffff00) | v44->f0x1331_8, 1) == 0) {
                sub_140f1af60(*(uint8_t *)local_81);
                return 0;
            }
            v45 = *(ptr_u *)&local_81[1];
            *(uint8_t *)(((char *)(v45)) + 958) = 0;
            v46 = ((char *)(v45)) + 956;
            if (*(uint8_t *)v46 == 0) {
                if (*(uint8_t *)(((char *)(v45)) + 954) == 0) {
                    v47 = sub_144fa1860(a2->f0x9c_32) + 3692;
                    *(uint8_t *)v47 = *(uint8_t *)v47 | 4;
                    v48 = ((struct s_1407635b0_1 *)(*(ptr_u *)&local_81[17]));
                    *(uint8_t *)v46 = 0;
                    if (v48 == NULL) {
                        v49 = 0;
                    } else {
                        sub_14501bda0(v48->f0x308_64, v48->f0x2a45_8, &local_60, v48->f0x2b10_16, v48->f0x2b12_8);
                        v50 = *(uint32_u *)&g_14a9b3f50;
                        v51 = (struct s_144db8640_0 *)sub_14501bc50(((struct s_140250010_38 *)(local_60)));
                        v45 = *(ptr_u *)&local_81[1];
                        v49 = sub_1452d2970(v51, 0, 0.5f, v50);
                    }
                    *(uint8_t *)(((char *)(v45)) + 954) = v49;
                }
            }
            v52 = ((struct class_146302ea0 *)(*(ptr_u *)&local_81[9]));
            sub_140439150(v52, 0, 1, -1.0f, 0);
            sub_140439150(v52, 0, 7, -1.0f, 0);
            if ((uint8_t)sub_1438ce8c0(a1) != 0) {
                sub_140f1af60(*(uint8_t *)local_81);
                return 0;
            }
            if ((uint8_t)sub_144f3a020(a2->f0x9c_32, 1) != 0) {
                sub_140f1af60(*(uint8_t *)local_81);
                return 0;
            }
            v53 = 1;
            sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v53);
            sub_140f1af60(*(uint8_t *)local_81);
            return 0;
        }
    } else {
        v54 = (struct s_1438c4b30_46 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v26) + 1616))), 340);
        if (v54 != NULL) {
            v54->f0x23a_8 = 1;
        }
    }
    v55 = 2;
    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v55);
    sub_140f1af60(*(uint8_t *)local_81);
    return 0;
}

void sub_1438c5150(struct class_146517f10 *a1, struct s_1438c5150_1 *a2)
{
    struct s_1438c5150_32 *v1;
    uint32_t v2, v4;
    struct s_1438c5150_35 *v3;
    struct s_1438c5150_36 *v5;
    uint64_t v6;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1438c5150_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 != NULL && *(uint8_t *)(v1->f0x10a8_64 + 3250) >= 64) {
        if ((uint8_t)sub_1438ce450(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
            a1->f0x2b8_8 = 1;
        }
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_1438c5150_35 *)sub_144da6540(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = (struct s_1438c5150_36 *)v3->f0x10b8_64;
        if (v5 == NULL) {
            v4 = v2;
        } else {
            v5->f0x10_8 = v5->f0x10_8 & 0xfc;
            v4 = a2->f0x9c_32;
        }
    }
    v6 = sub_144ef6280(v4) + 17;
    *(uint8_t *)v6 = *(uint8_t *)v6 & 0xdf;
    sub_140f1ba50(a1);
    sub_1438ca6e0(a1);
    sub_144ecf9b0(); return;
}

void sub_1438c51f0(struct class_146517f10 *a1, struct s_1438c51f0_1 *a2)
{
    struct s_1438c51f0_35 *v1, *v16, *v20, *v23;
    uint32_t v2, v3, v6, v8, v9, v11, v13, v14, v22, v27, v28, v29, v32, v33, v34, v39;
    struct s_140cad790_1 *v4;
    uint8_t v5, v7, v10, v30;
    struct s_1438c51f0_37 *v12;
    uint64_t v15, v18, v24, v26;
    struct s_1438c51f0_38 *v17;
    float v19;
    struct s_143d5c5c0_0 *v21;
    struct s_1438c51f0_42 *v25;
    struct s_1438c51f0_41 *v31;
    uint128_t v35, v36, v37, v38;
    struct class_146663950 *v40;
    uint32_t local_2bc;
    uint8_t local_2b8[24];
    uint8_t local_294[44];
    uint8_t local_268[392];

    if (__builtin_expect(!!(a1->f0x1c0_64 == 0), 0)) {
        sub_14384e8e0(a2->f0x9c_32, 0);
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_2b8[16] = 0;
        *(uint128_t *)local_2b8 = 0;
    }
    *(uint32_u *)&local_2b8[4] = 0x400000;
    v1 = (struct s_1438c51f0_35 *)a1->f0x1c0_64;
    if ((uint8_t)sub_141293330(v1, a2) == 0) {
        v2 = 4096;
        v3 = 0x80000000;
    } else {
        v4 = (struct s_140cad790_1 *)sub_144eb3750(v1->f0x9c_32);
        if (v4 == NULL) {
            v2 = 4096;
            v3 = 0x80000000;
        } else if ((uint8_t)sub_140cad6d0(a2, v4, 1, 0, 0, 0, 1, 1, 1, 1) == 0) {
            v2 = 4096;
            v3 = 0x80000000;
        } else {
            *(uint32_u *)local_2b8 = 2048;
            v2 = 6144;
            v3 = 0x80000800;
        }
    }
    v5 = (a1->f0xd0_32 & 0xfe000000) == 0xa000000;
    if ((uint8_t)sub_14527f5c0(a2, 0, 0, 1) != 0) {
        v5 = (uint8_t)sub_14089e730(((struct s_14089e410_0 *)(*(uint64_u *)(((char *)(sub_144da6540(a2->f0x9c_32))) + 4264))), 1, 1, 0, 0, 1);
    }
    v6 = a2->f0x9c_32;
    v7 = (uint8_t)sub_144f47310(v6, 1);
    if ((v5 | v7) != 1) {
        v8 = 0;
    } else {
        *(uint32_u *)&local_2b8[8] = 64;
        v8 = 64;
    }
    if (v7 != 0) {
        v9 = v8 | 0x80;
        *(uint32_u *)&local_2b8[8] = v9;
        v8 = v9;
    }
    v10 = a1->f0x558_8;
    if ((v10 & 4) == 0) {
        v11 = v6;
    } else {
        a1->f0x558_8 = v10 & 0xfb;
        *(uint32_u *)&local_2b8[8] = v8 | 0x4000;
        v11 = a2->f0x9c_32;
    }
    v12 = (struct s_1438c51f0_37 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7540)(v11, 1);
    if (v12 != NULL) {
        v13 = v12->f0x56c_32;
        if (((uint8_t)v13 & 0x20) == 0) {
            v14 = 0x10000000;
        } else {
            *(uint32_u *)&local_2b8[16] = 32;
            v14 = 0x10000020;
        }
        if ((v13 >> 28) & 1) {
            *(uint32_u *)&local_2b8[16] = v14;
        }
        if ((v12->f0x572_8 & 8) != 0) {
            *(uint32_u *)&local_2b8[20] = 0x80000;
        }
    }
    v15 = sub_144ef6280(v11);
    if ((*(uint8_t *)(v15 + 91) & 2) != 0 || (*(uint8_t *)(v15 + 231) & 2) != 0) {
        *(uint32_u *)local_2b8 = v2;
    } else if ((uint8_t)sub_1438ce830(a2, ((struct s_1400016d0_33 *)(a1->f0x1c0_64)), ((struct s_1438ce830_2 *)(local_2b8))) != 0) {
        *(uint32_u *)local_2b8 = v3;
    }
    sub_14384ea50(((struct s_1400016d0_33 *)(a1->f0x1c0_64)), local_2b8);
    local_2bc = 6;
    *(uint32_u *)local_294 = 0xffffffff;
    v16 = (struct s_1438c51f0_35 *)a1->f0x1c0_64;
    if ((uint8_t)sub_141346820(v16) != 0) {
        v17 = (struct s_1438c51f0_38 *)sub_144e63d10(a2->f0x9c_32);
        if (sub_1450021f0(v17->f0x234_32, v17->f0xb30_32) == 0) {
            v18 = *(uint64_u *)local_2b8;
            local_2bc = 4;
            *(uint64_u *)local_2b8 = (uint128_t)v18 | 0x400001000;
            if ((v16->f0xfa_8 & 0xfe) != 12) goto L_b32;
            *(uint32_u *)local_2b8 = (uint32_t)v18 | 0x201000;
            v19 = *(float_u *)(((char *)(sub_144e2a320(v16->f0x9c_32))) + 420);
            sub_1438584b0(a2, v16, local_268, 0, ((uint64_t)(((char *)((void *)a1)) + 456)), f32_lessgreater(0.0f, v19) | f32_unordered(0.0f, v19), 0, 0, 0, 0, 0);
            if (v19 == 0.0f || a1->f0x1c8_32 == -1) goto L_b32;
            *(uint8_t *)&local_2b8[13] = *(uint8_t *)&local_2b8[13] | 8;
            goto L_b32;
        }
    }
    sub_1438510e0(a2, v16, a1->f0x1cc_8, local_294, ((uint64_t)(&local_2bc)), ((uint64_t)(local_2b8)));
L_b32:
    v20 = (struct s_1438c51f0_35 *)a1->f0x1c0_64;
    if ((uint8_t)sub_144fc6490(*(uint32_u *)(v20->f0x20_64 + 92)) != 0) {
        v21 = (struct s_143d5c5c0_0 *)sub_1406ca280(v20);
        if (v21 != NULL) {
            sub_143d5c5c0(v21);
        }
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_268))->ctor();
    v22 = *(uint32_u *)&local_268[64];
    v23 = (struct s_1438c51f0_35 *)a1->f0x1c0_64;
    v24 = (uint64_t)v22 & 0x1ffff;
    if (__builtin_expect(!!(v24 != 0x1ffff), 0)) {
        v25 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
        if (v25 == NULL) {
            v26 = 0;
        } else {
            v27 = v25->f0x30_32;
            v28 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
            v26 = (((v22 >> 22) ^ ((v28 >> 17) & 0x3ff)) | ((v28 & v27) ^ v27)) == 0 ? v25->f0x8_32 * (uint32_t)v24 + v25->f0x0_64 : 0;
        }
    } else {
        v26 = 0;
    }
    if (__builtin_expect(!!(v26 != (uint64_t)v23), 0)) {
        if (__builtin_expect(!!(v23 == NULL), 0)) {
            v29 = 0x1ffff;
        } else {
            v30 = v23->f0x30_8;
            v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v30 << 3))));
            v32 = (uint32_t)(((uint64_t)v23 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
            v29 = (((uint32_t)v30 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_268[64] = v29;
    }
    v33 = local_2bc;
    if (v33 != *(uint32_u *)&local_268[112]) {
        *(uint32_u *)&local_268[112] = v33;
    }
    v34 = *(uint32_u *)local_294;
    if (*(uint32_u *)&local_268[136] != v34) {
        *(uint32_u *)&local_268[136] = v34;
    }
    v36 = *(uint64_u *)&local_2b8[16];
    v35 = *(uint128_t *)local_2b8;
    v37 = *(uint64_u *)&local_268[200];
    *(uint64_u *)&local_294[36] = *(uint64_u *)&local_2b8[16];
    *(uint128_u *)&local_294[20] = v35;
    if (((v36 ^ v37) | (v35 ^ *(uint128_u *)&local_268[184])) != 0) {
        v38 = *(uint128_t *)local_2b8;
        *(uint64_u *)&local_268[200] = *(uint64_u *)&local_2b8[16];
        *(uint128_u *)&local_268[184] = v38;
    }
    *(uint32_u *)&local_268[388] = 0;
    *(uint32_u *)&local_268[308] = (uint32_t)sub_1438ce660(a2, a1->f0x1cc_8);
    v39 = a1->f0x1c8_32;
    if (*(uint32_u *)&local_268[160] != v39) {
        *(uint32_u *)&local_268[160] = v39;
    }
    if (*(uint32_u *)&local_268[360] != 0xad87319d) {
        *(uint32_u *)&local_268[360] = 0xad87319d;
    }
    v40 = (struct class_146663950 *)sub_141bab940(((struct s_1417731a0_1 *)(local_268)));
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v40)), (uint8_t)sub_1438cb040(a1->f0xd0_32, a2, 0));
    sub_14384e8e0(a2->f0x9c_32, 0);
    return;
}

int32_t sub_1438c57c0(struct class_146517f10 *a1, struct s_1438c57c0_1 *a2)
{
    struct s_1438c57c0_32 *v1, *v3;
    struct s_1438c57c0_33 *v2;
    uint8_t v4;
    uint64_t v5, v7, v8, v10, v12, v15, v16, v17, v20, v23;
    void *v6, *v21, *v25, *v26;
    int32_t v9, v11, v14;
    struct s_1438c57c0_34 *v13;
    uint32_t v18, v27;
    struct s_1438c57c0_35 *v19;
    struct s_1401eadd0_0 *v22;
    struct s_1438c57c0_37 *v24;
    uint8_t local_148[32];
    uint8_t local_128[264];

    v1 = (struct s_1438c57c0_32 *)a1->f0x1c0_64;
    if (v1 != NULL) {
        sub_14546b690(&g_1492e11b8, v1);
    }
    v2 = (struct s_1438c57c0_33 *)sub_144fa1860(a2->f0x9c_32);
    if (v2 != NULL) {
        v2->f0xe69_8 = v2->f0xe69_8 | 0x20;
    }
    v3 = (struct s_1438c57c0_32 *)a1->f0x1c0_64;
    if (v3 != NULL) {
        v4 = v3->f0xfa_8;
        if (v4 <= 11 && ((uint32_t)3328 >> ((uint32_t)v4 & 0x1f)) & 1) {
            v5 = ((uint64_t)(sub_144da6540(a2->f0x9c_32)));
            if (v5 != 0) {
                v6 = (void *)(v5 + 160);
                v7 = sub_1404e2740();
                v8 = (uint64_t)(v4 != 8) * 3 + 1;
                if ((uint8_t)v7 == 0) {
                    sub_14283cfa0(((struct s_14283b9e0_0 *)(v6)), v8, 0);
                } else {
                    sub_14283d480(((struct s_14283b9e0_0 *)(v6)), v8);
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1438cb040(a1->f0xd0_32, a2, 1) == 0), 1)) {
        v9 = a1->f0x68_32;
        if (v9 >= 1) {
            v10 = (int64_t)v9 + 1;
            v11 = 0;
            do {
                v12 = *(uint64_u *)(((char *)((void *)a1)) + (v10 << 3) + 16);
                if (v12 != 0) {
                    *(uint64_u *)(local_148 + ((int64_t)v11 << 3) + 32) = v12;
                    v11 = v11 + 1;
                }
                v10 = v10 - 1;
            } while (v10 > 1);
            if (v11 != 0) {
                for (;;) {
                    v13 = ((struct s_1438c57c0_34 *)(*(ptr_u *)(local_148 + ((int64_t)v11 << 3) + 24)));
                    if ((v13->f0xd0_32 & 0x7ff) == 18) break;
                    v14 = v13->f0x68_32;
                    v11 = v11 - 1;
                    if (v14 < 1) goto continue_b25;
                    v15 = (int64_t)v14 + 1;
                    do {
                        v16 = *(uint64_u *)(((char *)((void *)v13)) + (v15 << 3) + 16);
                        if (v16 != 0) {
                            *(uint64_u *)(local_148 + ((int64_t)v11 << 3) + 32) = v16;
                            v11 = v11 + 1;
                        }
                        v15 = v15 - 1;
                    } while (v15 > 1);
                continue_b25:
                    if (v11 == 0) goto L_b29;
                }
                if ((v13->f0xc0_8 & 4) == 0) {
                    VCALL(v13, 6)(v13, 1, 0, local_128);
                }
            }
        }
    }
L_b29:
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 157) == 0) {
        v17 = 157;
    } else {
        v18 = a2->f0x9c_32;
        v19 = (struct s_1438c57c0_35 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7540)(v18, 157);
        if (v19 == NULL || (v19->f0x10_8 & 0x20) == 0 || v19->f0x898_64 == 0) {
            v17 = 157;
        } else {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_141591000)(a2, 157)   == 0) {
                v20 = ((uint64_t)(sub_144f3a1d0(v18)));
                if (v20 == 0) {
                    return 1;
                }
                v21 = (void *)sub_145097680(((struct s_140407090_0 *)(v20 + 5136)), 0);
                if (v21 == NULL) {
                    return 1;
                }
                v22 = (struct s_1401eadd0_0 *)((uint64_t (*)(FD_ANYARGS))sub_140e0a070)(v21, 0);
                if (v22 == NULL) {
                    return 1;
                }
                if ((uint8_t)sub_1401eadd0(v22) == 0) {
                    return 1;
                }
                sub_1412e1f80(v22, 0xffffffff, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0xffffffff);
                return 1;
            }
            v17 = __clobbered_rdx;
        }
        if (*(int8_t *)(sub_144fa1860(v18) + 3676) < 0) {
            v23 = 0;
            sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v23);
            return 0;
        }
        if (__builtin_expect(!!(a1->f0xd4_f32 > 0.0f), 0)) {
            v24 = (struct s_1438c57c0_37 *)sub_144da6540(v18);
            if (v24 == NULL) {
                sub_140f1c560(((struct class_1463ca1c0 *)(a1)), 1);
                return 0;
            }
            v25 = (void *)v24->f0x10b8_64;
            if (v25 == NULL) {
                sub_140f1c560(((struct class_1463ca1c0 *)(a1)), 1);
                return 0;
            }
            v26 = ((char *)(v25)) + 3668;
            *(uint8_t *)v26 = *(uint8_t *)v26 & 0xfd;
            *(uint8_t *)(((char *)(v25)) + 3597) = 1;
            sub_140f1c560(((struct class_1463ca1c0 *)(a1)), 1);
            return 0;
        }
    }
    if ((uint8_t)sub_140f1bf60(a2, v17, __noarg) != 0) {
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), 1);
        return 0;
    }
    if ((uint8_t)sub_140632350(((void *)(a1->f0x188_64)), a1->f0x358_32) == 0) {
        return 0;
    }
    v27 = a2->f0x9c_32;
    if ((uint8_t)sub_140b2f3d0(v27) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e2dfb0(v27) != 0) {
        return 0;
    }
    v23 = 2;
    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v23);
    return 0;
}

void sub_1438c5a80(struct class_146517f10 *a1)
{
    a1->f0x1c8_32 = 0xffffffff;
    a1->f0x1cc_8 = 0;
    return;
}

void sub_1438c5aa0(struct class_146517f10 *a1, struct s_1438c5aa0_1 *a2)
{
    uint32_t v1, v3, v4, v6, v7, v9, v10, v12, v17, v18, v19, v22;
    struct s_1438c5aa0_33 *v2;
    struct s_1438c5aa0_34 *v5;
    void *v8;
    uint128_t v11, v23, v24, v25, v26;
    struct s_1438c5aa0_32 *v13;
    uint64_t v14, v16;
    struct s_1438c5aa0_38 *v15;
    uint8_t v20;
    struct s_1438c5aa0_37 *v21;
    uint8_t local_298[64];
    uint8_t local_258[312];

    if (sub_144dd7540(a2->f0x9c_32) != 0) {
        if ((uint8_t)sub_1438ce5b0(((struct s_1400016d0_33 *)(a1->f0x1d0_64))) != 0) {
            sub_1438ce5f0(((struct s_140b79aa0_1 *)(local_298)));
            v1 = *(uint32_u *)(a1->f0x1d0_64 + 156);
            v2 = (struct s_1438c5aa0_33 *)sub_144f03110(v1);
            if (v2 == NULL) {
                v3 = 6;
            } else {
                v4 = v2->f0x50_32;
                if (v4 == 0x1ffff) {
                    v3 = 6;
                } else {
                    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v6 = v4 & 0x1ffff;
                    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                    if ((~v7 & v5->f0x30_32) != 0) {
                        v3 = 6;
                    } else if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                        v3 = 6;
                    } else {
                        v8 = (void *)v5->f0x0_64;
                        if (v8 == NULL) {
                            v3 = 6;
                        } else {
                            v9 = *(uint32_u *)(((char *)(v8)) + v6 * v5->f0x8_32 + 156);
                            if (*(int8_t *)(sub_144fa1860(v9) + 3648) > -1) {
                                v3 = 6;
                            } else {
                                v3 = (uint8_t)sub_144e23920(v9) == 0 ? (uint32_t)0 : 6;
                            }
                        }
                    }
                }
            }
            v10 = *(int8_t *)(sub_144eb3780(v1) + 64);
            v11 = sub_1438ce660(a2, 0);
            ((struct class_14666b770 *)((struct class_14666b770 *)local_258))->ctor();
            v12 = *(uint32_u *)&local_258[64];
            v13 = (struct s_1438c5aa0_32 *)a1->f0x1d0_64;
            v14 = (uint64_t)v12 & 0x1ffff;
            if (v14 != 0x1ffff) {
                v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                if (v15 == NULL) {
                    v16 = 0;
                } else {
                    v17 = v15->f0x30_32;
                    v18 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                    v16 = (((v12 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64 : 0;
                }
            } else {
                v16 = 0;
            }
            if (__builtin_expect(!!(v16 != (uint64_t)v13), 0)) {
                if (__builtin_expect(!!(v13 == NULL), 1)) {
                    v19 = 0x1ffff;
                } else {
                    v20 = v13->f0x30_8;
                    v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3))));
                    v22 = (uint32_t)(((uint64_t)v13 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
                    v19 = (((uint32_t)v20 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
                }
                *(uint32_u *)&local_258[64] = v19;
            }
            if (v3 != *(uint32_u *)&local_258[112]) {
                *(uint32_u *)&local_258[112] = v3;
            }
            if (*(uint32_u *)&local_258[136] != v10) {
                *(uint32_u *)&local_258[136] = v10;
            }
            v24 = *(uint64_u *)&local_298[16];
            v23 = *(uint128_u *)local_298;
            v25 = *(uint64_u *)&local_258[200];
            *(uint64_u *)&local_298[56] = *(uint64_u *)&local_298[16];
            *(uint128_u *)&local_298[40] = v23;
            if (__builtin_expect(!!(((v24 ^ v25) | (v23 ^ *(uint128_u *)&local_258[184])) != 0), 0)) {
                v26 = *(uint128_u *)local_298;
                *(uint64_u *)&local_258[200] = *(uint64_u *)&local_298[16];
                *(uint128_u *)&local_258[184] = v26;
            }
            *(uint32_u *)&local_258[308] = v11;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_258))))), 0);
        }
    }
    a1->f0x378_8 = 0;
    sub_14384e8e0(a2->f0x9c_32, 0);
    return;
}

int32_t sub_1438c5d50(struct class_146517f10 *a1, struct s_1438c5d50_1 *a2)
{
    uint64_t v1, v5;
    uint32_t v2;
    struct s_1438c5d50_32 *v3;
    struct s_1438c5d50_33 *v4;
    void *v6;
    struct s_141f84270_0 *v7;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = sub_1438ce510(a1, a2);
    if (a1->f0x68_32 != 0) {
        if (a1->f0x20_64 != 0) {
            if (__builtin_expect(!!((~(uint8_t)v1 & ((a1->f0xca_8 & 1) == 0)) != 0), 0)) {
                return 0;
            }
        }
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_1438c5d50_32 *)sub_144dd7540(v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), 1);
        return 0;
    }
    if ((v3->f0x11_8 & 8) == 0) {
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), 1);
        return 0;
    }
    v4 = (struct s_1438c5d50_33 *)v3->f0x8e8_64;
    if (v4 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_1405e3080(v4->f0x9c_32) == 0) {
        return 1;
    }
    v5 = ((uint64_t)(sub_1451cada0(v2)));
    if (v5 != 0) {
        v6 = (void *)(v5 + 5136);
        v7 = (struct s_141f84270_0 *)sub_140087ad0(((struct s_140407090_0 *)(v6)), 0);
        if (v7 != NULL) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_141f84270)(v7, 0)   == 0) {
                *(ptr_u *)local_38 = local_48;
                *(ptr_u *)&local_38[8] = (void *)sub_1438ce570;
                *(ptr_u *)local_48 = v6;
                *(ptr_u *)&local_48[8] = a2;
                *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
            }
        }
    }
    return 1;
}

void sub_1438c5e60(struct class_146517f10 *a1)
{
    sub_1457229a0(a1, *(uint32_u *)(a1->f0x10_64 + 156)); return;
}

void sub_1438c5e70(struct class_146517f10 *a1)
{
    struct s_1438c5e70_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v6;
    struct s_1438c5e70_33 *v5;
    uint128_t v7, v8, v9, v10;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[25];

    v1 = (struct s_1438c5e70_32 *)a1->f0x10_64;
    v2 = (uint32_t)sub_140bc0b90(a1, v1);
    if (v2 != (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) {
        v3 = v2;
    } else {
        v4 = v1->f0x9c_32;
        v5 = (struct s_1438c5e70_33 *)sub_144d9f7c0(v4);
        if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(v4)))))), 0xa3cf8b14) != 0) {
            v6 = sub_1438ce360(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v5 != NULL && (uint8_t)v6 == 0) {
                if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)v5)) + 8080))) != 0) {
                    local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    sub_144dc3790(&local_78, &local_58);
                    local_88 = *(uint128_t *)(((char *)(sub_144f200a0(v5->f0x1fb8_32))) + 112);
                    sub_144dc3790(&local_88, &local_68);
                    v7 = local_58;
                    v8 = local_68;
                    v9 = v_fsub32x4(v8, v7);
                    v10 = atan2f(as_f32((uint32_t)v7) - as_f32((uint32_t)v8), v_shuffle32x4(v9, v9, 1, 1, 3, 3));
                    *(uint128_t *)local_48 = 0;
                    *(uint64_u *)&local_48[16] = 0x3f00000000000000;
                    *(uint8_t *)&local_48[24] = 2;
                    sub_144e2d0f0(local_48, v10);
                    sub_144e2c700(v5, ((struct s_144e2c710_1 *)(local_48)));
                }
            }
            return;
        }
        v3 = 1;
    }
    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_1438c5fd0(struct class_146517f10 *a1)
{
    a1->f0x554_8 = a1->f0x554_8 | 1;
    a1->f0x37c_32 = 0;
    return;
}

void sub_1438c5ff0(struct class_146517f10 *a1)
{
    if ((a1->f0xca_8 & 1) != 0) {
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), 1);
    }
    if ((uint8_t)sub_140632350(((void *)(a1->f0x188_64)), a1->f0x358_32) == 0) {
        return;
    }
    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), 2); return;
}

void sub_1438c6040(struct class_146517f10 *a1)
{
    a1->f0x554_8 = a1->f0x554_8 | 1;
    return;
}

void sub_1438c6050(struct class_146517f10 *a1)
{
    if ((a1->f0xca_8 & 1) != 0) {
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    return;
}

void sub_1438c6070(struct class_146517f10 *a1)
{
    struct s_1438c6070_32 *v1;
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
            ((struct class_146518770 *)((struct class_146518770 *)v10))->ctor();
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1438c6120(struct class_146517f10 *a1)
{
    struct s_1438c6120_33 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v14;
    void *v9, *v10, *v11, *v12, *v13;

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
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1419beda0(((struct class_1466d3ea0 *)(v10)), ((struct s_1400016d0_33 *)(a1->f0x2e0_64)), a1->f0x304_32);
            if (a1->f0x300_8 == 1) {
                v11 = ((char *)(v10)) + 352;
                v12 = ((char *)((void *)a1)) + 752;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v11, *(uint128_u *)v12)) & 7) != 0) {
                    *(uint128_t *)v11 = *(uint128_t *)v12;
                }
                v13 = ((char *)(v10)) + 640;
                v14 = *(uint32_u *)v13;
                if (((uint8_t)v14 & 0x20) == 0) {
                    *(uint32_u *)v13 = v14 | 0x20;
                }
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            a1->f0x557_8 = a1->f0x557_8 & 0xf7;
            a1->f0x300_8 = 0;
            a1->f0x304_32 = 0;
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1438c6260(struct class_146517f10 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if ((a1->f0xca_8 & 1) != 0) {
        v1 = 1;
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    if ((uint8_t)sub_140bc19b0(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        v1 = 2;
    } else {
        v2 = (uint8_t)sub_140bc27c0(((struct s_140632300_0 *)(a1)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if (v2 == 255) {
            return;
        }
        v1 = v2;
    }
    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_1438c62b0(struct class_146517f10 *a1)
{
    struct s_1452dfc40_1 *v1, *v2;

    v1 = (struct s_1452dfc40_1 *)a1->f0x1a8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v1, 0);
    if (a1->f0x1a8_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1452dfc40_1 *)a1->f0x1a8_64;
        if (v2 != NULL) {
            sub_1452dfd90(((struct s_1400016d0_33 *)(v2)), ((char *)((void *)a1)) + 424);
        }
        a1->f0x1a8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    return;
}

void sub_1438c6320(struct class_146517f10 *a1, struct s_1438c6320_1 *a2, uint64_t a3)
{
    uint32_t v1, v6, v12, v20;
    struct s_1438c6320_32 *v2;
    struct s_1438c6320_33 *v3;
    uint64_t v4, v7, v8, v9, v10, v13;
    struct s_1438c6320_34 *v5;
    bool v11;
    void *v14, *v15, *v16;
    struct s_142974eb0_0 *v17;
    uint8_t v18;
    struct s_1438c6320_35 *v19;
    uint32_t local_54;
    uint8_t local_50[32];

    sub_140b78e60(a2, 0, (a3 & 0xffffffffffff0000) | 0xffff);
    sub_143206350(a2, 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff);
    sub_143205980(a2, 0);
    v1 = a2->f0x9c_32;
    v2 = (struct s_1438c6320_32 *)sub_144da10f0(v1);
    v3 = (struct s_1438c6320_33 *)sub_1430087b0(v1);
    if (((v3 == NULL) | (v2 == NULL)) != 0) {
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    v4 = sub_1452cd3a0(a2->f0x9c_32);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = ((uint32_t)(uint8_t)v4 << 20) | 0x10054;
    v7 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v5->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v5->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (v7 == v10) {
            v12 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v13 = v5->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v5->f0x30_32;
            v14 = (void *)v5->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v5->f0x8_32 * (uint32_t)v7;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v15);
            }
            ((struct class_1463bf710 *)((struct class_1463bf710 *)v15))->ctor(v3, v6, 0);
            *(uint32_u *)(((char *)(v15)) + 1072) = 0x3f800000;
            v16 = (void *)v2->f0x658_64;
            VCALL(v16, 8)(v16, v15, 1);
            VCALL(&v2->f0x640_64, 5)(((char *)((void *)v2)) + 1600);
            v17 = (struct s_142974eb0_0 *)sub_1404dd490(a2->f0x9c_32);
            if (v17 != NULL) {
                sub_142974eb0(v17);
            }
            v18 = v3->f0x30_8;
            v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
            v20 = (uint32_t)(((uint64_t)v3 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
            local_54 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
            *(ptr_u *)local_50 = &local_54;
            *(ptr_u *)&local_50[8] = (void *)sub_1438cc5b0;
            *(ptr_u *)&local_50[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
            return;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

void sub_1438c6520(struct class_146517f10 *a1, struct s_140bc27c0_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v4;
    float v3;

    v1 = (uint8_t)sub_140bc27c0(((struct s_140632300_0 *)(a1)), a2);
    if (v1 == 255) {
        v2 = sub_141a8b7c0(a2);
        v3 = a1->f0xd4_f32;
        if ((~(uint8_t)v2 & (v3 > 0.5f)) != 0) {
            v4 = 1;
        } else {
            if (__builtin_expect(!!(!(v3 > 5.0f)), 1)) {
                if ((a1->f0xd0_32 & 0x1fc0000) != 0x340000) {
                    sub_140d303a0(a2, 0); return;
                }
                return;
            }
            v4 = 1;
        }
    } else {
        v4 = v1;
    }
    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v4);
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x340000) {
        sub_140d303a0(a2, 0); return;
    }
    return;
}

void sub_1438c65a0(struct class_146517f10 *a1, struct s_1438c65a0_1 *a2)
{
    struct s_1452dfc40_1 *v1;
    struct s_1438c65a0_32 *v2;

    v1 = (struct s_1452dfc40_1 *)sub_143850a40(a2);
    if (v1 == NULL) {
        v2 = (struct s_1438c65a0_32 *)sub_144fa1860(a2->f0x9c_32);
        if (v2 != NULL) {
            v2->f0xe4e_8 = v2->f0xe4e_8 & 0xfd;
        }
    } else {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v1, 0);
        if ((uint8_t)sub_14384f830(a2) != 0) {
            a1->f0x558_8 = a1->f0x558_8 | 2;
        }
    }
    return;
}

void sub_1438c6600(struct class_146517f10 *a1, struct s_140bc27c0_1 *a2, uint64_t a3, uint64_t a4)
{
    int32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8;
    struct s_1438c6600_32 *v5;
    uint8_t v9;
    uint8_t local_148[304];

    v1 = a1->f0x68_32;
    if (v1 >= 1) {
        v2 = (int64_t)v1 + 1;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
            if (v4 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v3 << 3) + 40) = v4;
                v3 = v3 + 1;
            }
            v2 = v2 - 1;
        } while (v2 > 1);
        if (v3 != 0) {
            for (;;) {
                v5 = ((struct s_1404f4ef0_43 *)(*(ptr_u *)(local_148 + ((int64_t)v3 << 3) + 32)));
                if ((v5->f0xd0_32 & 0x7ff) == 13) break;
                v6 = v5->f0x68_32;
                v3 = v3 - 1;
                if (v6 < 1) goto continue_b13;
                v7 = (int64_t)v6 + 1;
                do {
                    v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
                    if (v8 != 0) {
                        a4 = v3;
                        *(uint64_u *)(local_148 + (a4 << 3) + 40) = v8;
                        v3 = v3 + 1;
                    }
                    v7 = v7 - 1;
                } while (v7 > 1);
            continue_b13:
                if (v3 == 0) goto L_b18;
            }
            if ((uint8_t)sub_14134c740(v5, 1, 0, (a4 & 0xffffffffffffff00) | 1, 0) != 0) {
                if ((uint8_t)sub_140bc27c0(((struct s_140632300_0 *)(a1)), a2) != 255) {
                    sub_142f85410(v5, 4);
                }
            }
        }
    }
L_b18:
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 13) == 0) {
        if (!(a1->f0xd4_f32 >= 5.0f)) {
            return;
        }
    }
    v9 = (uint8_t)sub_140bc27c0(((struct s_140632300_0 *)(a1)), a2);
    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v9 != 255 ? (uint32_t)v9 : 1); return;
}

void sub_1438c6730(struct class_146517f10 *a1, struct s_1438c6730_1 *a2)
{
    struct s_1438c6730_32 *v1;

    if ((uint8_t)sub_140b48040(a2) == 0) {
        v1 = (struct s_1438c6730_32 *)sub_144fa1860(a2->f0x9c_32);
        if (v1 != NULL) {
            v1->f0xe4e_8 = v1->f0xe4e_8 & 0xfd;
        }
    }
    if ((a1->f0x558_8 & 2) != 0) {
        sub_14384f8e0(a2, 0);
        a1->f0x558_8 = a1->f0x558_8 & 0xfd;
    }
    return;
}

void sub_1438c6780(struct class_146517f10 *a1, struct s_145224ba0_1 *a2)
{
    struct s_1438c6780_32 *v1;
    uint64_t v2, v5, v6, v7, v8, v11;
    struct s_14194ab90_0 *v3;
    struct s_1438c6780_33 *v4;
    bool v9;
    uint32_t v10;
    void *v12, *v13;

    v1 = ((struct s_1410fa3c0_36 *)(*(ptr_u *)&g_14ab7f650));
    v2 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0xb8_64)), v1->f0xc0_16, 0x86443fa6)));
    if (__builtin_expect(!!(v2 == 0), 1)) {
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    v3 = (struct s_14194ab90_0 *)sub_1457698c0(0, a2, a2, 1);
    if (v3 == NULL) {
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    sub_14194ab90(v3, v2);
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            ((struct class_1463b0070 *)((struct class_1463b0070 *)v13))->ctor(8, v3);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v13)), 0); return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

void sub_1438c6890(struct class_146517f10 *a1)
{
    if (5.0f > a1->f0xd4_f32) {
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 13) == 0) {
            return;
        }
    }
    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), 1); return;
}

void sub_1438c68e0(struct class_146517f10 *a1)
{
    struct s_1438c68e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    struct s_1450caf90_0 *v11;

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
            ((struct class_146517270 *)((struct class_146517270 *)v10))->ctor(((struct s_1400016d0_33 *)(a1->f0x2d0_64)));
            if (__builtin_expect(!!(a1->f0x2d0_64 != 0), 0)) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                v11 = (struct s_1450caf90_0 *)a1->f0x2d0_64;
                if (__builtin_expect(!!(v11 != NULL), 0)) {
                    sub_1452dfd90(v11, ((char *)((void *)a1)) + 720);
                }
                a1->f0x2d0_64 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1438c69d0(struct class_146517f10 *a1)
{
    struct s_1438c69d0_32 *v1;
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
            ((struct class_146406be0 *)((struct class_146406be0 *)v10))->ctor();
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1438c6a80(struct class_146517f10 *a1)
{
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        return;
    }
    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), 1); return;
}

void sub_1438c6ab0(struct class_146517f10 *a1)
{
    struct s_1438c6ab0_32 *v1, *v4, *v20;
    struct s_1438c6ab0_33 *v2;
    struct s_1438c6ab0_34 *v3;
    struct s_1438c6ab0_35 *v5;
    uint64_t v6, v7, v8, v9, v12, v21;
    bool v10;
    uint32_t v11, v14, v16, v17, v18;
    void *v13;
    struct s_1438c6ab0_36 *v15;
    struct s_141292f10_2 *v19;
    struct s_143ccafc0_0 *v22;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = (struct s_1438c6ab0_32 *)a1->f0x1b0_64;
    if (*(uint16_u *)(v1 == NULL ? (uint64_t)&a1->f0x314_16 : (uint64_t)v1 + 272) == 0) {
        return;
    }
    v2 = (struct s_1438c6ab0_33 *)a1->f0x10_64;
    sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), v2);
    sub_140c87100(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xbc326404, ((struct s_1404e9720_34 *)(local_68)));
    a1->f0x398_32 = 0xffffffff;
    v3 = (struct s_1438c6ab0_34 *)a1->f0x20_64;
    if (((v3 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v3->f0xd0_32 & 0x7ff) != 167) {
        v4 = (struct s_1438c6ab0_32 *)a1->f0x1b0_64;
        if (v4 == NULL) {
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
                    v4 = ((struct class_1463ca1c0 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
                    if (v5->f0x18_64 != 0) {
                        sub_14004c030(v5, v4);
                    }
                    local_78 = 0;
                    v14 = a1->f0x310_32;
                    if (v14 != 0x1ffff) {
                        v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
                        v16 = v14 & 0x1ffff;
                        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                        if ((v14 ^ v17) > 0x1ffff || (v18 = v15->f0x30_32, (v17 & v18) != v18)) {
                            v19 = NULL;
                        } else {
                            v19 = (struct s_141292f10_2 *)(v16 * v15->f0x8_32 + v15->f0x0_64);
                        }
                    } else {
                        v19 = NULL;
                    }
                    ((struct class_1463fc300 *)((struct class_1463fc300 *)v4))->ctor(a1->f0x314_16, 0, v19, ((uint64_t)(&local_78)), 0, 0);
                    goto L_b20;
                }
                v6 = v10 ? v6 : v9;
            }
            __trap("bp");
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v20 = (struct s_1438c6ab0_32 *)a1->f0x1b0_64;
        if (v20 != NULL) {
            sub_1452dfd90(((struct s_1400016d0_33 *)(v20)), ((char *)((void *)a1)) + 432);
        }
        a1->f0x1b0_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    L_b20:
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v4, 0);
        v21 = v4->f0x598_64;
        if ((int32_t)v21 >= 0) {
            v21 = v21 | 0x80000000;
            v4->f0x598_64 = v21;
        }
        if (a1->f0x370_8 == 1 && ((uint32_t)v21 & 0x20) == 0) {
            v4->f0x598_64 = v21 | 0x20;
        }
    }
    v22 = (struct s_143ccafc0_0 *)sub_144da6540(v2->f0x9c_32);
    if (v22 != NULL) {
        sub_143ccafc0(v22);
        sub_140dd3000(v2->f0x9c_32, 1);
    }
    return;
}

void sub_1438c6d00(struct class_146517f10 *a1)
{
    struct s_1436d2e00_0 *v1;
    uint64_t v2, v16, v18, v19, v20, v21;
    struct s_1438c6d00_32 *v3;
    struct s_1438c6d00_33 *v4;
    bool v5;
    struct s_141121b70_1 *v6, *v7;
    uint32_t v8, v11, v13, v15, v17;
    struct class_146400e18 *v9;
    struct s_1438c6d00_34 *v10;
    struct s_1438c6d00_35 *v12;
    struct s_1438c6d00_36 *v14;
    uint8_t local_f9;
    uint8_t local_f8[156];

    v1 = (struct s_1436d2e00_0 *)a1->f0x198_64;
    if (__builtin_expect(!!((uint32_t)sub_1436d2e00(v1) != -1), 1)) {
        if ((uint8_t)sub_1438cb920(v1) == 0) {
            v2 = 30;
            sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1436d2db0(((struct class_1466e16d8 *)(((char *)((void *)a1)) + 400))))), 1);
    }
    v3 = (struct s_1438c6d00_32 *)a1->f0x10_64;
    v4 = (struct s_1438c6d00_33 *)sub_1438cb940(v3->f0x9c_32);
    v5 = v4 == NULL;
    if (__builtin_expect(!!(!v5), 1)) {
        v6 = (struct s_141121b70_1 *)a1->f0x1b8_64;
        if (v6 != NULL) {
            ((struct class_1463fc300 *)((struct class_1463fc300 *)v4))->vf83(v6, __noarg);
            if (a1->f0x1b8_64 != 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                v7 = (struct s_141121b70_1 *)a1->f0x1b8_64;
                if (v7 != NULL) {
                    sub_1452dfd90(v7, ((char *)((void *)a1)) + 440);
                }
                a1->f0x1b8_64 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            }
        }
        v8 = v4->f0xd0_32;
        if ((v8 & 0x1f80000) != 0x180000) {
            if ((uint8_t)sub_14534e130(v8, ((struct s_14036b000_0 *)(v4->f0x748_64)), (__clobbered_r8 & 0xffffffffffffff00) | 1) == 0) goto L_b15;
        } else {
            sub_1438cb960(a1);
        }
        sub_1438cbb30(a1);
        sub_1438cbbc0(a1, 0);
    L_b15:
        v9 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
        v10 = (struct s_1438c6d00_34 *)sub_144f1ba00(v9->f0xc_32, ((void *)(v9->f0x10_64)), v4->f0x110_16);
        if (v10 != NULL) {
            if ((int32_t)v10->f0x3c_32 <= -1) {
                if ((v4->f0x599_8 & 1) == 0) {
                    v11 = v4->f0xd0_32;
                    if ((int32_t)(v11 << 7) <= 201326591) {
                        if ((uint8_t)sub_140e23980(((struct s_1400016d0_33 *)(v4->f0x10_64)), v11) == 0) goto L_b22;
                    }
                }
                v12 = (struct s_1438c6d00_35 *)sub_1451cada0(*(uint32_u *)(a1->f0x10_64 + 156));
                if (v12 != NULL) {
                    v12->f0x48_8 = v12->f0x48_8 | 0x20;
                }
            }
        L_b22:
            if ((v10->f0x37_8 & 0x10) != 0) goto L_b26;
        }
        v13 = v3->f0x9c_32;
        v14 = (struct s_1438c6d00_36 *)sub_144d9f7c0(v13);
        if ((uint8_t)sub_144f14c70(v14->f0x14_32, 1) != 0) {
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_143cadf80)(((uint64_t (*)(FD_ANYARGS))sub_144e63d10)(v13, 1), 1)   != 0) {
                sub_1409c4a90(v14, 0, 0);
            }
        }
    }
L_b26:
    local_f9 = 0;
    v15 = (uint32_t)sub_1438cbd80(a1, &local_f9);
    if (v15 != -1) {
        a1->f0x398_32 = v15;
        if (v5) goto L_b41;
        v16 = sub_144f1b9b0(v4->f0x110_16);
        if (v15 != 18 || v16 == 0 || *(int8_t *)(v16 + 50) >= 0) {
            if (v16 != 0 && local_f9 != 0 && (*(uint8_t *)(v16 + 62) & 0x10) != 0) {
                if ((uint8_t)sub_140e23980(((struct s_1400016d0_33 *)(v4->f0x10_64)), v4->f0xd0_32) != 0) {
                    v2 = v15;
                    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v2); return;
                }
            }
            sub_1433c5cc0(v4);
        } else {
            sub_141134ca0(((struct s_141134ca0_0 *)(local_f8)));
            *(uint32_u *)&local_f8[152] = 12;
            sub_141187220(((struct s_140e5e5d0_1 *)(local_f8)), v3->f0x9c_32);
        }
    }
    if (!v5) {
        if (a1->f0x372_8 != 0) {
            sub_1433c5cc0(v4);
            a1->f0x372_8 = 0;
        }
    }
L_b41:
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_140299090(((void *)(a1->f0x1b0_64))) == 0), 0)) {
            sub_1438cbb30(a1);
            sub_1438cb960(a1);
        } else {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
        }
    } else if (a1->f0x371_8 != 1) {
        v17 = a1->f0x398_32;
        if (v17 != -1) {
            if (v17 == 18) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                sub_1438cc420(a1, 0);
                return;
            }
            if (v17 != 1) {
                v18 = v17;
                sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v18);
                sub_1438cc420(a1, 0);
                return;
            }
        }
        if ((uint8_t)sub_140bc1ed0(v3, 1) == 0) {
            v19 = 1;
            sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v19);
        } else {
            v20 = 5;
            sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v20);
        }
    } else {
        v21 = 37;
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v21);
    }
    sub_1438cc420(a1, 0);
    return;
}

void sub_1438c7040(struct class_146517f10 *a1)
{
    uint8_t local_58[72];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    sub_141426a70(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xbc326404, ((struct s_1404e9720_34 *)(local_58)));
    if ((a1->f0xc4_8 & 1) == 0 && (a1->f0x398_32 != 3 || a1->f0x394_32 != 18)) {
        a1->f0x310_32 = 0x1ffff;
        a1->f0x314_16 = 0;
    }
    sub_1438cb8a0(a1);
    sub_1438ca6e0(a1);
    sub_144ecf9b0();
    return;
}

void sub_1438c70c0(struct class_146517f10 *a1)
{
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    return;
}

void sub_1438c70f0(struct class_146517f10 *a1)
{
    struct s_1452dfd90_0 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!(a1->f0x2d8_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x2d8_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 728);
        }
        a1->f0x2d8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    sub_144ecf9b0(); return;
}

void sub_1438c7150(struct class_146517f10 *a1)
{
    struct s_1438c7150_32 *v1, *v16;
    struct s_1438c7150_34 *v2;
    bool v3, v10;
    uint8_t v4;
    struct s_1438c7150_35 *v5;
    uint64_t v6, v7, v8, v9, v12, v15;
    uint32_t v11;
    void *v13, *v14;

    v1 = (struct s_1438c7150_32 *)a1->f0x1d8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1438c7150_34 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1616))), 352);
    v3 = v2 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        v4 = (v2->f0x178_8 >> 1) & 3;
    }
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
            if (v3) {
                v15 = 0xffffffff;
            } else {
                v15 = v2->f0x160_32;
            }
            ((struct class_1463bf160 *)((struct class_1463bf160 *)v14))->ctor(a1->f0x1d8_64, v4, v15);
            if (__builtin_expect(!!(a1->f0x1d8_64 != 0), 0)) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                v16 = (struct s_1438c7150_32 *)a1->f0x1d8_64;
                if (__builtin_expect(!!(v16 != NULL), 0)) {
                    sub_1452dfd90(v16, ((char *)((void *)a1)) + 472);
                }
                a1->f0x1d8_64 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v14)), 0); return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

void sub_1438c72a0(struct class_146517f10 *a1)
{
    struct s_1438c72a0_32 *v1;
    struct s_1438c72a0_33 *v2;
    struct s_14089e730_0 *v3;
    struct s_1438c72a0_34 *v4;
    void *v5, *v18, *v21, *v23, *v24, *v41;
    uint8_t v6, v7, v9, v10, v20, v25, v28;
    bool v8;
    uint32_t v11, v13, v17, v30, v32, v43, v45;
    uint64_t v12, v14, v26, v27, v33, v34;
    struct s_1438c72a0_35 *v15;
    struct class_146517f10 *v16;
    struct s_1438c72a0_36 *v19;
    struct s_1438c72a0_38 *v22;
    struct s_1438c72a0_39 *v29, *v42;
    struct s_1438c72a0_40 *v31;
    struct s_1438c72a0_42 *v35;
    struct s_1454164a0_2 *v36;
    struct s_1438c72a0_43 *v37;
    struct s_1438c72a0_44 *v38;
    struct s_1438c72a0_45 *v39;
    struct s_1438c72a0_46 *v40;
    struct s_1438c72a0_47 *v44;
    struct s_1438c72a0_48 *v46;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[48];

    v1 = (struct s_1438c72a0_32 *)a1->f0x10_64;
    v2 = (struct s_1438c72a0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_14089e730_0 *)v2->f0x10a8_64;
    }
    v4 = (struct s_1438c72a0_34 *)sub_1450718b0(v1, 1);
    if (a1->f0x68_32 == 0) {
        v5 = NULL;
    } else {
        v5 = (void *)a1->f0x20_64;
    }
    local_90 = (uint64_t)a1;
    v6 = v5 == NULL;
    v7 = (uint8_t)a1->f0xca_16 | v6;
    v8 = v3 == NULL;
    if (!v8) {
        v9 = 1;
        if ((uint8_t)sub_14089e730(v3, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0, 1) != 0) {
            v10 = (uint8_t)sub_14089f280(v3, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            goto L_b15;
        }
    }
    if (v4 == NULL) {
        v9 = 0;
    } else {
        sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, local_70, v4->f0x2b20_16, v4->f0x2b22_8);
        v11 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_70))))), 0, 0.5f, v11) == 0) {
            v9 = 0;
        } else {
            sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_78, v4->f0x2b20_16, v4->f0x2b22_8);
            v12 = sub_14501bce0(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_78))))), 0, 0.5f, v11);
            v9 = (uint8_t)v12 ^ 1;
        }
    }
    if (v8) {
        v10 = 0;
    } else {
        v10 = (uint8_t)sub_14089f280(v3, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    }
L_b15:
    if (__builtin_expect(!!((v7 & 1) != 0 || ((v9 | v10) == 1 && (*(uint8_t *)(((char *)(v5)) + 552) & 2) == 0)), 1)) {
        v13 = v1->f0x9c_32;
        local_80 = (uint64_t)v1;
        v14 = ((uint64_t)(sub_1451cada0(v13)));
        v15 = (struct s_1438c72a0_35 *)sub_1450e1520(v13);
        if (((v15 == NULL) | (v14 == 0)) != 0) {
            v16 = (struct class_146517f10 *)local_90;
            v17 = 1;
            sub_140f1c560(((struct class_1463ca1c0 *)(v16)), v17);
            return;
        }
        v18 = (void *)(v14 + 5136);
        if ((v9 | v10) == 1) {
            local_88 = (uint64_t)v15 + 16;
            v19 = (struct s_1438c72a0_36 *)sub_142563470(((struct s_140212470_32 *)(v18)), 0);
            if (v19 == NULL || (*(uint8_t *)(v19->f0x10_64 + 840) & 0x10) == 0) {
                v20 = 0;
            } else {
                *(uint64_u *)local_70 = 0x300000002;
                *(uint32_u *)&local_70[8] = 0;
                *(uint8_t *)&local_70[12] = 0;
                *(uint16_u *)&local_70[13] = 257;
                *(uint32_u *)&local_70[15] = 0;
                *(uint16_u *)&local_70[19] = 0;
                *(uint128_u *)&local_70[24] = 0;
                *(uint64_u *)&local_70[40] = 0;
                v21 = (void *)sub_140fba6c0(v18, 0);
                sub_140532b80(((void *)(local_88)), v21, 0, ((struct s_140532b80_3 *)(local_70)));
                v20 = 1;
            }
            v22 = (struct s_1438c72a0_38 *)sub_142563470(((struct s_140212470_32 *)(v18)), 1);
            if (v22 != NULL) {
                if ((*(uint8_t *)(v22->f0x10_64 + 840) & 0x10) != 0) {
                    *(uint64_u *)local_70 = 0x300000002;
                    *(uint8_t *)&local_70[12] = 0;
                    *(uint32_u *)&local_70[8] = 0;
                    *(uint16_u *)&local_70[13] = 257;
                    *(uint32_u *)&local_70[15] = 0;
                    *(uint16_u *)&local_70[19] = 0;
                    *(uint128_u *)&local_70[24] = 0;
                    *(uint64_u *)&local_70[40] = 0;
                    v23 = (void *)sub_140fba6c0(v18, 1);
                    sub_140532b80(((void *)(local_88)), v23, ((void *)(1)), ((struct s_140532b80_3 *)(local_70)));
                    goto L_b31;
                }
            }
            if ((v6 | v20) == 0 && (*(uint8_t *)(((char *)(v5)) + 380) & 1) != 0) {
                v24 = (void *)local_88;
                *(uint64_u *)local_70 = 0x300000002;
                *(uint8_t *)&local_70[12] = 0;
                *(uint32_u *)&local_70[8] = 0;
                *(uint16_u *)&local_70[13] = 257;
                *(uint32_u *)&local_70[15] = 0;
                *(uint16_u *)&local_70[19] = 0;
                *(uint128_u *)&local_70[24] = 0;
                *(uint64_u *)&local_70[40] = 0;
                sub_141463af0(v24, 1, ((struct s_1405332f0_3 *)(local_70)));
            }
        }
    L_b31:
        if ((uint8_t)sub_140bc1d20(((struct s_140407090_0 *)(v18)), 0, 0) != 0) {
            v25 = 0;
        } else {
            v26 = sub_140bc1d20(((struct s_140407090_0 *)(v18)), 1, 0);
            v25 = (uint8_t)v26 ^ 1;
        }
        v27 = sub_14527f5c0(((void *)(local_80)), 0, 0, 1);
        if (v25 != 0 || (uint8_t)v27 == 0) {
            v28 = 0;
        } else {
            v29 = (struct s_1438c72a0_39 *)v15->f0x88_64;
            if (((v29 != NULL) & (uint8_t)sub_145315c50(((struct s_141147100_35 *)(v29)))) != 1) {
                v28 = 0;
            } else {
                v30 = v29->f0x18_32;
                if (v30 == 0x1ffff) {
                    v28 = 0;
                } else {
                    v31 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
                    v32 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)(v30 & 0x1ffff) << 2));
                    if ((~v32 & v31->f0x30_32) != 0) {
                        v28 = 0;
                    } else if ((v32 & 0x7fe0000) != (v30 & 0xfffe0000)) {
                        v28 = 0;
                    } else {
                        v28 = v31->f0x0_64 != 0;
                    }
                }
            }
        }
        if ((v25 | v28) != 0) {
            v16 = (struct class_146517f10 *)local_90;
            v17 = 1;
            sub_140f1c560(((struct class_1463ca1c0 *)(v16)), v17);
            return;
        }
        v33 = sub_140bc1b80(((struct s_140407090_0 *)(v18)));
        v16 = (struct class_146517f10 *)local_90;
        if (((v4 == NULL) | ((uint8_t)v33 ^ 1)) != 0) {
            v17 = 1;
            sub_140f1c560(((struct class_1463ca1c0 *)(v16)), v17);
            return;
        }
        v34 = local_80 + 156;
        v35 = (struct s_1438c72a0_42 *)sub_1450ab0d0(*(uint32_u *)v34);
        if (v35 == NULL) {
            v17 = 1;
            sub_140f1c560(((struct class_1463ca1c0 *)(v16)), v17);
            return;
        }
        v36 = (struct s_1454164a0_2 *)v15->f0x90_64;
        v37 = (struct s_1438c72a0_43 *)v35->f0x10_64;
        v38 = (struct s_1438c72a0_44 *)sub_140c59a70(v37->f0x60_32, ((void *)(v37->f0x68_64)), ((struct s_1401eb240_34 *)(v36 != NULL ? (uint64_t)v36 : (uint64_t)&g_14abb6900)));
        if (v38 == NULL) {
            v17 = 1;
            sub_140f1c560(((struct class_1463ca1c0 *)(v16)), v17);
            return;
        }
        v39 = (struct s_1438c72a0_45 *)v38->f0x78_64;
        if (v39 == NULL) {
            v17 = 1;
            sub_140f1c560(((struct class_1463ca1c0 *)(v16)), v17);
            return;
        }
        v40 = (struct s_1438c72a0_46 *)v39->f0x28_64;
        if (v40 == NULL) {
            v17 = 1;
            sub_140f1c560(((struct class_1463ca1c0 *)(v16)), v17);
            return;
        }
        if ((uint8_t)sub_140299090(v35) == 0) {
            v17 = 1;
            sub_140f1c560(((struct class_1463ca1c0 *)(v16)), v17);
            return;
        }
        v41 = (void *)v40->f0x10_64;
        if ((*(uint8_t *)(((char *)(v41)) + 850) & 0x20) != 0) {
            v17 = 1;
            sub_140f1c560(((struct class_1463ca1c0 *)(v16)), v17);
            return;
        }
        if ((*(uint8_t *)(((char *)(v41)) + 840) & 1) == 0) {
            v42 = (struct s_1438c72a0_39 *)v15->f0x88_64;
            if (v42 == NULL) {
                v17 = 1;
                sub_140f1c560(((struct class_1463ca1c0 *)(v16)), v17);
                return;
            }
            v43 = v42->f0x18_32;
            if (v43 == 0x1ffff) {
                v17 = 1;
                sub_140f1c560(((struct class_1463ca1c0 *)(v16)), v17);
                return;
            }
            v44 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
            v45 = *(uint32_u *)(v44->f0x28_64 + ((uint64_t)(v43 & 0x1ffff) << 2));
            if ((~v45 & v44->f0x30_32) != 0) {
                v17 = 1;
                sub_140f1c560(((struct class_1463ca1c0 *)(v16)), v17);
                return;
            }
            if ((v45 & 0x7fe0000) != (v43 & 0xfffe0000) || v44->f0x0_64 == 0) {
                v17 = 1;
                sub_140f1c560(((struct class_1463ca1c0 *)(v16)), v17);
                return;
            }
        }
        v46 = (struct s_1438c72a0_48 *)sub_144fa1860(*(uint32_u *)v34);
        if (v46 == NULL) {
            v17 = 3;
            sub_140f1c560(((struct class_1463ca1c0 *)(v16)), v17);
            return;
        }
        v46->f0xe63_8 = v46->f0xe63_8 | 0x80;
        v17 = 3;
        sub_140f1c560(((struct class_1463ca1c0 *)(v16)), v17);
        return;
    }
    v16 = (struct class_146517f10 *)local_90;
    if ((uint8_t)sub_140bc19b0(v16, v1) == 0) {
        return;
    }
    v17 = 2;
    sub_140f1c560(((struct class_1463ca1c0 *)(v16)), v17);
    return;
}

void sub_1438c7810(struct s_1438c7810_0 *a1)
{
    struct s_1438c7810_33 *v1;
    uint64_t v2, v8, v11, v22, v26, v29, v33, v34, v35, v36, v39, v42, v46, v48, v49, v50, v52, v56, v59,
        v60, v62, v70, v76, v83, v84, v85, v86, v89, v91, v92, v95, v96, v97, v98, v101, v104;
    struct s_1438c7810_35 *v3;
    bool v4, v25, v37, v87, v99;
    uint32_t v5, v10, v12, v16, v20, v28, v30, v38, v43, v45, v51, v54, v55, v57, v63, v66, v69, v71,
        v73, v75, v77, v80, v82, v88, v100;
    struct s_1438c7810_36 *v6;
    uint16_t v7, v9;
    uint128_t v13, v14, v15;
    void *v17, *v21, *v23, *v40, *v53, *v58, *v61, *v67, *v68, *v74, *v90, *v102, *v103;
    struct s_1438c7810_37 *v18;
    int64_t v19;
    struct s_14075e560_0 *v24;
    struct s_1438c7810_38 *v27;
    struct s_1438c7810_39 *v31;
    struct s_1438c7810_40 *v32;
    struct s_1438c7810_41 *v41;
    uint8_t v44;
    struct class_1463fe730 *v47;
    struct s_140069300_0 *v64;
    struct s_1438c7810_44 *v65;
    struct s_1438c7810_53 *v72;
    struct s_1438c7810_45 *v78;
    struct s_1438c7810_46 *v79;
    struct s_1438c7810_47 *v81;
    struct s_1438c7810_48 *v93;
    struct s_1438c7810_49 *v94;
    struct s_1438c7810_50 *v105;
    struct s_1438c7810_51 *v106;
    struct s_1438c7810_52 *v107;
    uint32_t local_1dc;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[108];
    uint8_t local_158[40];
    uint8_t local_130[4];
    uint32_t local_12c;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[64];

    v1 = (struct s_1438c7810_33 *)a1->f0x10_64;
    local_118 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_118, local_158);
    sub_145224aa0(((struct s_1400ff690_0 *)(local_b8)), v1);
    sub_140c87100(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xbc326404, ((struct s_1404e9720_34 *)(local_b8)));
    a1->f0x510_8 = 0;
    a1->f0x398_32 = 0xffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x5f9_8 = 0;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    v3 = (struct s_1438c7810_35 *)sub_144ef6280(v1->f0x9c_32);
    v4 = v3 == NULL;
    if (!v4) {
        v3->f0x26_8 = v3->f0x26_8 | 2;
    }
    v5 = a1->f0x3b0_32;
    v6 = (struct s_1438c7810_36 *)sub_140b908e0(v5);
    v7 = a1->f0x404_16;
    v8 = sub_140bc10f0(v5, v7);
    *(ptr_u *)&local_158[32] = v1;
    *(uint64_u *)&local_158[24] = v2;
    if ((uint8_t)v8 == 0) {
        v9 = a1->f0x4b4_16;
        v10 = a1->f0x460_32;
        if ((uint8_t)sub_140bc10f0(v10, v9) == 0) {
            local_1dc = 0xffffffff;
            v11 = 0x2000000000000;
            v12 = 0;
            v13 = 0x3f800000;
            v14 = 0;
            v15 = 0;
            v16 = 0;
            v17 = NULL;
            v18 = NULL;
        } else {
            v6 = (struct s_1438c7810_36 *)sub_140b908e0(v10);
            v19 = sub_1441afb50(v9, a1->f0x4b8_32);
            v20 = a1->f0x4c4_32;
            local_1dc = v19;
            if (v20 == 0) {
                local_1d8 = 0;
            } else {
                v21 = (void *)a1->f0x4c8_64;
                v22 = (uint64_t)v20 << 2;
                v23 = (void *)sub_144d9c140(4, v22);
                if (v23 == NULL) {
                    __trap("bp");
                }
                local_1d8 = (uint64_t)v23;
                memcpy(v23, v21, v22);
            }
            sub_1411cb470(((struct s_140da6a30_33 *)(((char *)((void *)a1)) + 1120)), ((struct s_1401a1ca0_37 *)(local_1c8)));
            v15 = *(uint128_t *)local_1c8;
            v14 = *(uint128_t *)(((char *)((void *)a1)) + 1136);
            v24 = (struct s_14075e560_0 *)sub_140b908e0(a1->f0x460_32);
            if (v24 == NULL) {
                v13 = a1->f0x480_32;
            } else {
                ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(v24,   &v13);
            }
            v18 = (struct s_1438c7810_37 *)sub_1404e2c40(a1->f0x464_32);
            if (v18 != NULL) {
                v13 = insert128(v13, as_u32(as_f32((uint32_t)v13) - as_f32((uint32_t)as_u128(atan2f(v18->f0x44_32, v18->f0x54_32)))), 0, 32);
            }
            if (!v4) {
                v3->f0x40_8 = v3->f0x40_8 | 1;
                v3->f0x48_32 = (v3->f0x48_32 & 0xffffefff) | (-(uint32_t)a1->f0x4d5_8 & 0x1000);
            }
            sub_1414bc1b0(((struct s_140da6a30_33 *)(((char *)((void *)a1)) + 1120)));
            v11 = 0x2004000400000;
            v12 = v9;
            v16 = v20;
            v17 = (void *)local_1d8;
        }
        local_1d0 = v11;
    } else {
        v18 = (struct s_1438c7810_37 *)sub_1404e2c40(a1->f0x3b4_32);
        if (v6 != NULL) {
            v18 = (struct s_1438c7810_37 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v6->f0x1c_8, v6->f0x20_64);
        }
        local_1dc = (uint32_t)sub_1441afb50(v7, a1->f0x408_32);
        if (v18 == NULL) {
            sub_140b90790(((char *)((void *)a1)) + 944, ((struct s_1401a1ca0_37 *)(local_1c8)));
        } else {
            sub_1411cb470(((struct s_140da6a30_33 *)(((char *)((void *)a1)) + 944)), ((struct s_1401a1ca0_37 *)(local_1c8)));
        }
        v15 = *(uint128_t *)local_1c8;
        v14 = *(uint128_t *)(((char *)((void *)a1)) + 960);
        ((uint128_t (*)(FD_ANYARGS))sub_14120cf10)(((char *)((void *)a1)) + 944,   &v13);
        local_1d0 = 0x2005000000000;
        if (!v4) {
            v3->f0x3f_8 = v3->f0x3f_8 | 0x80;
            v3->f0x48_32 = (v3->f0x48_32 & 0xffffefff) | (-(uint32_t)a1->f0x425_8 & 0x1000);
        }
        v12 = v7;
        v16 = 0;
        v17 = NULL;
    }
    v25 = v6 == NULL;
    if (v25) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UNKNOWN_SCENARIO",   &v26);
        local_128 = v_shuffle32x4(v15, v13, 0, 1, 2, 4);
        sub_1433e71f0(((struct s_1400f8e20_33 *)(local_1c8)), (uint32_t)v26, &local_128);
    } else {
        v27 = (struct s_1438c7810_38 *)sub_144f1b9b0((uint16_t)v12);
        if (v27 != NULL) {
            if (__builtin_expect(!!((v27->f0x3b_8 & 0x10) == 0), 1)) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 1))(v27, 0x9b3abb7d)   == 0) goto L_b40;
                v28 = v6->f0x48_32;
                if (v28 != 0) {
                    v29 = 0;
                    for (;;) {
                        v30 = *(uint32_u *)(((char *)((void *)v6)) + (v29 << 2) + 40);
                        if ((v30 & 0x3f8000) == 0x110000) {
                            v31 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f7a0));
                            if ((~*(uint32_u *)(v31->f0x28_64 + ((uint64_t)(v30 & 0x7fff) << 2)) & v31->f0x30_32) != 0 || v31->f0x0_64 == 0) break;
                            goto L_b40;
                        }
                        v29 = v29 + 1;
                        if (v28 == v29) break;
                    }
                }
            }
            sub_144f92060(((uint64_t)(v6)), ((struct s_1401a1ca0_37 *)(local_158)));
            v32 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v33 = v32->f0x20_64;
            for (;;) {
                if ((uint32_t)v33 == 0x1fffe) {
                    __trap("bp");
                }
                v34 = (uint64_t)(uint32_t)v33 << 2;
                v35 = (*(uint32_u *)(v32->f0x28_64 + v34) & 0x1ffff) | (v33 & 0xffffffff00000000);
                v36 = atomic_cas64((uint64_t)&v32->f0x20_64, v33, v35);
                v37 = v33 == v36;
                if (v33 != v36) {
                    v33 = v37 ? v33 : v36;
                } else {
                    break;
                }
            }
            v38 = atomic_add32((uint64_t)&v32->f0x10_32, 1);
            v39 = v32->f0x28_64 + v34;
            *(uint32_u *)v39 = *(uint32_u *)v39 | v32->f0x30_32;
            v40 = (void *)v32->f0x0_64;
            if (v40 == NULL) {
                __trap("bp");
            }
            v41 = ((struct s_140321750_0 *)(((char *)(v40)) + v32->f0x8_32 * (uint32_t)v33));
            if (v32->f0x18_64 != 0) {
                sub_14004c030(v32, v41);
            }
            v42 = local_1d0;
            local_d8 = 0;
            ((struct class_1463fc300 *)((struct class_1463fc300 *)v41))->ctor(v12, v42, v6, ((uint64_t)(&local_d8)), 0, 0);
            *(uint32_u *)local_1c8 = 0x3f800000;
            *(uint64_u *)&local_1c8[8] = 0x100000000;
            sub_1409c7a60(((struct s_140341340_1 *)(local_1c8)), 1.0f);
            v43 = local_1dc;
            *(uint32_u *)(((char *)((void *)v41)) + 1388) = *(uint32_u *)local_1c8;
            *(uint32_u *)(((char *)((void *)v41)) + 1392) = 0x3f000000;
            *(uint64_u *)(((char *)((void *)v41)) + 1396) = *(uint64_u *)&local_1c8[8];
            sub_140a72780(v41, v43);
            v44 = 1;
            v45 = v43;
            goto L_b85;
        }
    L_b40:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "UNKNOWN_SCENARIO",   &v46);
        local_128 = v_shuffle32x4(v15, v13, 0, 1, 2, 4);
        sub_1433e71f0(((struct s_1400f8e20_33 *)(local_1c8)), (uint32_t)v46, &local_128);
        sub_1433e7270(((struct s_1401a3360_32 *)(local_1c8)), ((uint64_t)(v6)));
    }
    *(uint128_t *)&local_1c8[48] = v_shuffle32x4(v15, *(uint128_u *)&local_1c8[48], 0, 1, 2, 7);
    if (v16 != 0) {
        v47 = (struct class_1463fe730 *)sub_144f97130(48);
        if (__builtin_expect(!!(v47 != NULL), 0)) {
            ((struct class_1463fe730 *)(v47))->ctor_2();
            v47->f0x14_32 = 0;
            v48 = (uint64_t)v16 << 2;
            if (v47->f0x10_32 < v16) {
                v49 = v47->f0x18_64;
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
                v47->f0x18_64 = 0;
                v47->f0x10_32 = 0;
                v50 = sub_144d9c140(4, v48);
                v47->f0x18_64 = v50;
                if (__builtin_expect(!!(v50 == 0), 1)) {
                    __trap("bp");
                }
                v47->f0x10_32 = v16;
            }
            memcpy(((void *)(v47->f0x18_64)), v17, v48);
            v51 = *(uint32_u *)&local_1c8[68];
            v47->f0x14_32 = v16;
            if (v51 != *(uint32_u *)&local_1c8[64]) {
                v52 = v51;
                v53 = *(ptr_u *)&local_1c8[72];
            } else {
                v54 = (v51 > 1 ? v51 >> 1 : 1) + v51;
                v53 = (void *)sub_144d9c140(8, (uint64_t)v54 << 3);
                v55 = *(uint32_u *)&local_1c8[68];
                if (v55 != 0) {
                    memcpy(v53, ((void *)(*(uint64_u *)&local_1c8[72])), (uint64_t)v55 << 3);
                }
                v56 = *(uint64_u *)&local_1c8[72];
                if (v56 != 0) {
                    sub_144d9c130(v56);
                }
                *(ptr_u *)&local_1c8[72] = v53;
                *(uint32_u *)&local_1c8[64] = v54;
                v52 = *(uint32_u *)&local_1c8[68];
            }
            *(uint32_u *)&local_1c8[68] = v52 + 1;
            *(ptr_u *)(((char *)(v53)) + ((uint64_t)(uint32_t)v52 << 3)) = v47;
        }
    }
    v57 = *(uint32_u *)&local_1c8[68];
    local_1d8 = (uint64_t)a1;
    if (v57 != 0) {
        v58 = *(ptr_u *)&local_1c8[72];
        v59 = (uint64_t)v57 << 3;
        v60 = 0;
        for (;;) {
            v61 = *(ptr_u *)(((char *)(v58)) + v60);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v61, 0))(v61, 0x157a83d2)   != 0) break;
            v60 = v60 + 8;
            if (v59 == v60) goto L_b56;
        }
        *(uint128_t *)(((char *)(v61)) + 16) = v15;
        *(uint128_t *)&local_1c8[48] = v_shuffle32x4(0, *(uint128_u *)&local_1c8[48], 0, 1, 2, 7);
    }
L_b56:
    v62 = *(uint64_u *)&local_158[24] + 5192;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v62 == 0) {
        *(uint128_u *)&local_1c8[92] = 0;
        *(uint128_t *)&local_1c8[80] = 0;
    }
    if (v25) {
        v63 = 0;
    } else {
        v63 = v6->f0x50_32;
        *(uint128_u *)&local_1c8[92] = *(uint128_u *)(((char *)((void *)v6)) + 96);
        *(uint128_t *)&local_1c8[80] = *(uint128_u *)(((char *)((void *)v6)) + 84);
    }
    v64 = ((struct s_140069300_0 *)(*(ptr_u *)&g_14ab5d000));
    local_12c = 0;
    v65 = (struct s_1438c7810_44 *)sub_141b25a60(v64, ((struct s_140036d30_16 *)(local_1c8)), v18, (__clobbered_r9 & 0xffffffffffffff00) | 12, ((uint64_t)(&local_12c)));
    if (v65 == NULL) {
        sub_140f1c560(((struct class_1463ca1c0 *)(local_1d8)), 1);
        sub_1416a9910(((struct s_1416a9910_0 *)(local_1c8)));
        goto L_b103;
    }
    v66 = v63 | 0xa000100;
    v65->f0x50_32 = v66;
    v67 = ((char *)((void *)v65)) + 84;
    *(uint128_u *)v67 = *(uint128_t *)&local_1c8[80];
    v68 = ((char *)((void *)v65)) + 96;
    *(uint128_u *)v68 = *(uint128_u *)&local_1c8[92];
    v69 = v65->f0x48_32;
    a1 = (struct s_1438c7810_0 *)local_1d8;
    if (v69 != 0) {
        v70 = 0;
        do {
            v71 = *(uint32_u *)(((char *)((void *)v65)) + (v70 << 2) + 40);
            if ((v71 & 0x3f8000) != 0x18000) goto continue_1438c7f10;
            v72 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6a8));
            v73 = v71 & 0x7fff;
            v74 = (void *)((~*(uint32_u *)(v72->f0x28_64 + ((uint64_t)v73 << 2)) & v72->f0x30_32) == 0 ? v73 * v72->f0x8_32 + v72->f0x0_64 : 0);
            if (v25 || v74 == NULL) break;
            sub_1433ea030(v74, v6);
            goto L_b69;
        continue_1438c7f10:
            v70 = v70 + 1;
        } while (v69 != v70);
    }
    if (!v25) {
    L_b69:
        v75 = v6->f0x48_32;
        if (v75 != 0) {
            v76 = 0;
            for (;;) {
                v77 = *(uint32_u *)(((char *)((void *)v6)) + (v76 << 2) + 40);
                if ((v77 & 0x3f8000) == 0x110000) {
                    v78 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f7a0));
                    if ((~*(uint32_u *)(v78->f0x28_64 + ((uint64_t)(v77 & 0x7fff) << 2)) & v78->f0x30_32) != 0 || v78->f0x0_64 == 0) break;
                    v65->f0x73_8 = v65->f0x73_8 | 0x10;
                    sub_1441bfe60(v65);
                    sub_1441bfee0(((uint64_t)(v6)), v65);
                    break;
                }
                v76 = v76 + 1;
                if (v75 == v76) break;
            }
        }
    }
    v79 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
    v80 = (uint32_t)(((uint64_t)v65 - v79->f0x0_64) / v79->f0x8_32) & 0x1ffff;
    a1->f0x514_32 = (*(uint32_u *)(v79->f0x28_64 + ((uint64_t)v80 << 2)) & 0xfffe0000) | v80;
    v65->f0x50_32 = v66;
    *(uint128_u *)v68 = *(uint128_u *)&local_1c8[92];
    *(uint128_u *)v67 = *(uint128_t *)&local_1c8[80];
    sub_144f92060(((uint64_t)(v65)), ((struct s_1401a1ca0_37 *)(local_158)));
    v81 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v82 = local_1dc;
    v83 = v81->f0x20_64;
    for (;;) {
        if ((uint32_t)v83 == 0x1fffe) {
            __trap("bp");
        }
        v84 = (uint64_t)(uint32_t)v83 << 2;
        v85 = (*(uint32_u *)(v81->f0x28_64 + v84) & 0x1ffff) | (v83 & 0xffffffff00000000);
        v86 = atomic_cas64((uint64_t)&v81->f0x20_64, v83, v85);
        v87 = v83 == v86;
        if (__builtin_expect(!!(v83 != v86), 1)) {
            v83 = v87 ? v83 : v86;
        } else {
            break;
        }
    }
    v88 = atomic_add32((uint64_t)&v81->f0x10_32, 1);
    v89 = v81->f0x28_64 + v84;
    *(uint32_u *)v89 = *(uint32_u *)v89 | v81->f0x30_32;
    v90 = (void *)v81->f0x0_64;
    if (v90 == NULL) {
        __trap("bp");
    }
    v41 = ((struct s_140321750_0 *)(((char *)(v90)) + v81->f0x8_32 * (uint32_t)v83));
    if (v81->f0x18_64 != 0) {
        sub_14004c030(v81, v41);
    }
    v91 = local_1d0;
    local_e8 = 0;
    ((struct class_1463fc300 *)((struct class_1463fc300 *)v41))->ctor(v12, v91, v65, ((uint64_t)(&local_e8)), 0, 0);
    *(uint32_u *)local_c8 = 0x3f800000;
    *(uint64_u *)&local_c8[8] = 0x100000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_c8)), 1.0f);
    *(uint32_u *)(((char *)((void *)v41)) + 1388) = *(uint32_u *)local_c8;
    *(uint32_u *)(((char *)((void *)v41)) + 1392) = 0x3f000000;
    *(uint64_u *)(((char *)((void *)v41)) + 1396) = *(uint64_u *)&local_c8[8];
    sub_140a72780(v41, v82);
    sub_1416a9910(((struct s_1416a9910_0 *)(local_1c8)));
    v44 = 0;
    v45 = v82;
L_b85:
    local_f8 = v14;
    sub_14027f110(((char *)((void *)v41)) + 736, &local_f8);
    v92 = v41->f0x598_64;
    if (v44 != ((uint8_t)v92 & 1)) {
        v41->f0x598_64 = v44 | (v92 & 0xfffffffffffffffe);
    }
    sub_1441c0550(local_130, (uint16_t)v12, v45);
    sub_140e3afe0(v41, local_130);
    v93 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v94 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[32]));
    v95 = v93->f0x20_64;
    for (;;) {
        if ((uint32_t)v95 == 0x1fffe) break;
        v96 = (uint64_t)(uint32_t)v95 << 2;
        v97 = (*(uint32_u *)(v93->f0x28_64 + v96) & 0x1ffff) | (v95 & 0xffffffff00000000);
        v98 = atomic_cas64((uint64_t)&v93->f0x20_64, v95, v97);
        v99 = v95 == v98;
        if (v95 == v98) {
            v100 = atomic_add32((uint64_t)&v93->f0x10_32, 1);
            v101 = v93->f0x28_64 + v96;
            *(uint32_u *)v101 = *(uint32_u *)v101 | v93->f0x30_32;
            v102 = (void *)v93->f0x0_64;
            if (v102 == NULL) break;
            v103 = ((char *)(v102)) + v93->f0x8_32 * (uint32_t)v95;
            if (v93->f0x18_64 != 0) {
                sub_14004c030(v93, v103);
            }
            ((struct class_1463fba30 *)((struct class_1463fba30 *)v103))->ctor(v41);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v103)), 0);
            v104 = v41->f0x598_64;
            if ((int32_t)v104 >= 0) {
                v41->f0x598_64 = v104 | 0x80000000;
            }
            if ((uint8_t)sub_14523a4d0(v94) != 0) {
                ((struct class_1463fc300 *)((struct class_1463fc300 *)v41))->vf134(4.0f, 1, 0);
            }
            v105 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
            v106 = (struct s_1438c7810_51 *)sub_144f1ba00(v105->f0xc_32, ((void *)(v105->f0x10_64)), (uint16_t)v12);
            if (v106 != NULL && (v106->f0x2f_8 & 1) != 0) {
                v107 = (struct s_1438c7810_52 *)sub_144ef6280(v94->f0x9c_32);
                if (v107 != NULL) {
                    v107->f0x7c_8 = v107->f0x7c_8 | 0x80;
                }
            }
            local_108 = *(uint128_t *)local_158;
            sub_1441c0590(((char *)((void *)a1)) + 488, &local_108);
            goto L_b103;
        }
        v95 = v99 ? v95 : v98;
    }
    __trap("bp");
L_b103:
    if (v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    return;
}

void sub_1438c8460(struct class_146517f10 *a1)
{
    uint64_t r15;
    struct s_1436d2e00_0 *v1;
    uint64_t v2, v4, v14, v23;
    struct s_1438c8460_32 *v3;
    uint32_t v5, v12, v15, v17, v18, v19, v20, v21, v22, v24, v35, v36;
    struct s_1438c8460_33 *v6;
    bool v7;
    struct s_1438c8460_34 *v8;
    struct class_146400e18 *v9;
    int16_t v10;
    struct s_1438c8460_35 *v11;
    struct s_1438c8460_36 *v13;
    struct s_1438c8460_37 *v16;
    void *v25;
    struct s_1438c8460_38 *v26;
    struct s_140bc18f0_2 *v27;
    uint8_t v28;
    struct s_1438c8460_39 *v29;
    struct s_1438c8460_40 *v30;
    struct s_1438c8460_41 *v31;
    struct s_1438c8460_42 *v32;
    struct s_140d6b8e0_0 *v33;
    struct s_1438c8460_43 *v34;
    float v37;
    struct s_1438c8460_44 *v38;
    uint8_t local_79[17];
    uint128_t local_68;
    uint128_t local_58;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    *(uint8_t *)&g_14a9454c0 = 1;
    if ((uint8_t)sub_140632350(((void *)(a1->f0x188_64)), a1->f0x358_32) == 0) {
        v1 = (struct s_1436d2e00_0 *)a1->f0x198_64;
        if ((uint32_t)sub_1436d2e00(v1) != -1) {
            if ((uint8_t)sub_1438cb920(v1) == 0) {
                v2 = 30;
                sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v2);
                sub_144ecf9b0(); return;
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1436d2db0(((struct class_1466e16d8 *)(((char *)((void *)a1)) + 400))))), 1);
        }
        v3 = (struct s_1438c8460_32 *)a1->f0x10_64;
        v4 = a1->f0x20_64;
        v5 = a1->f0x68_32;
        v6 = (struct s_1438c8460_33 *)sub_1438cb940(v3->f0x9c_32);
        v7 = v6 == NULL;
        if (v7) {
            if ((a1->f0xca_8 & 1) == 0) goto L_b33;
        } else {
            if ((uint8_t)sub_1454167c0(v6->f0xd0_32, v6->f0x6a0_32, 0) != 0) {
                v8 = (struct s_1438c8460_34 *)sub_140a11da0(v3);
                if (v8 != NULL) {
                    v8->f0x14_8 = v8->f0x14_8 | 2;
                }
            }
            v9 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
            v10 = v6->f0x110_16;
            v11 = (struct s_1438c8460_35 *)sub_144f1ba00(v9->f0xc_32, ((void *)(v9->f0x10_64)), v10);
            if (v11 != NULL) {
                if ((int32_t)v11->f0x3c_32 <= -1) {
                    if ((v6->f0x599_8 & 1) == 0) {
                        v12 = v6->f0xd0_32;
                        if ((int32_t)(v12 << 7) <= 201326591) {
                            if ((uint8_t)sub_140e23980(((struct s_1400016d0_33 *)(v6->f0x10_64)), v12) == 0) goto L_b16;
                        }
                    }
                    v13 = (struct s_1438c8460_36 *)sub_1451cada0(*(uint32_u *)(a1->f0x10_64 + 156));
                    if (v13 != NULL) {
                        v13->f0x48_8 = v13->f0x48_8 | 0x20;
                    }
                }
            L_b16:
                if ((v11->f0x37_8 & 0x10) != 0) {
                    v14 = v10;
                    goto L_b20;
                }
            }
            v15 = v3->f0x9c_32;
            v16 = (struct s_1438c8460_37 *)sub_144d9f7c0(v15);
            if ((uint8_t)sub_144f14c70(v16->f0x14_32, 1) == 0) {
                v14 = v10;
            } else if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_143cadf80)(((uint64_t (*)(FD_ANYARGS))sub_144e63d10)(v15, 1), 1)   == 0) {
                v14 = __clobbered_r8;
            } else {
                sub_1409c4a90(v16, 0, 0);
                v14 = __clobbered_r8;
            }
        L_b20:
            if ((a1->f0xca_8 & 1) == 0) {
                v17 = v6->f0xd0_32;
                if ((v17 & 0x1f80000) != 0x180000) {
                    if ((uint8_t)sub_14534e130(v17, ((struct s_14036b000_0 *)(v6->f0x748_64)), (v14 & 0xffffffffffffff00) | 1) == 0) goto L_b33;
                } else {
                    sub_1438cb960(a1);
                }
                sub_1438cbb30(a1);
                sub_1438cbbc0(a1, 1);
                goto L_b33;
            }
        }
        v18 = a1->f0x398_32;
        if (v18 == 24) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            sub_144ecf9b0(); return;
        }
        if (v18 != -1) {
            v2 = v18;
        } else {
            v2 = 1;
        }
    } else {
        v2 = 2;
    }
    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v2);
    sub_144ecf9b0(); return;
L_b33:
    if (a1->f0x5f8_8 != 0) {
        sub_1438cc420(a1, 0);
        sub_144ecf9b0(); return;
    }
    *(uint8_t *)local_79 = 0;
    v19 = (uint32_t)sub_1438cbd80(a1, local_79);
    if (v19 != -1) {
        v20 = v19;
        v21 = v5;
    } else {
        v22 = (r15 & 0xffffffffffffff00) | 1;
        v23 = sub_1450718b0(v3, 1);
        if (v23 == 0) {
            v21 = v5;
            v20 = 0xffffffff;
        } else {
            *(uint32_u *)&local_79[13] = v5;
            *(uint64_u *)&local_79[1] = v4;
            v24 = v3->f0x9c_32;
            v25 = (void *)sub_144f3a1d0(v24);
            v26 = (struct s_1438c8460_38 *)sub_1450e1520(v24);
            v27 = (struct s_140bc18f0_2 *)sub_144fa1860(v24);
            v28 = (uint8_t)sub_140bc18f0(v25, v3, v27);
            if ((uint8_t)sub_140bc2d00(a1, v3, ((void *)(v23)), v25, ((uint64_t)(v26)), 0, v28, v28, 1) == 0) {
                v21 = *(uint32_u *)&local_79[13];
                v4 = *(uint64_u *)&local_79[1];
                v22 = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
                v20 = 0xffffffff;
            } else {
                v29 = (struct s_1438c8460_39 *)v26->f0x90_64;
                v4 = *(uint64_u *)&local_79[1];
                v21 = *(uint32_u *)&local_79[13];
                if (v29 == NULL) {
                    v22 = 0;
                    v20 = 3;
                } else {
                    v30 = (struct s_1438c8460_40 *)v29->f0x20_64;
                    if (v30 == NULL) {
                        v22 = 0;
                        v20 = 3;
                    } else {
                        v31 = (struct s_1438c8460_41 *)v30->f0x28_64;
                        if (v31 == NULL) {
                            v22 = 0;
                            v20 = 3;
                        } else {
                            v32 = (struct s_1438c8460_42 *)v31->f0x10_64;
                            if ((v32->f0x34c_32 & 0x20001000) != 0) {
                                v22 = 0;
                                v20 = 3;
                            } else if ((int8_t)v32->f0x351_8 < 0) {
                                v22 = 0;
                                v20 = 3;
                            } else {
                                local_58 = 0;
                                sub_1438cc1a0(a1, 2, &local_58);
                                v22 = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
                                v20 = 0xffffffff;
                            }
                        }
                    }
                }
            }
        }
        v33 = (struct s_140d6b8e0_0 *)sub_144e23bb0(v3->f0x9c_32);
        if (v33 != NULL) {
            if ((uint8_t)sub_142d9c240(v33) == 0) {
                v34 = (struct s_1438c8460_43 *)sub_140d6b730(v3->f0x9c_32, 0, 0);
                if (v34 != NULL) {
                    *(uint32_u *)&local_79[1] = v22;
                    v35 = v34->f0xd0_32;
                    if ((uint8_t)sub_1452fec40(v35, ((struct class_146628a10 *)(v34->f0x1e0_64)), 0) == 0) {
                        v36 = v35;
                    } else {
                        if ((uint8_t)sub_1417554b0(v33) != 0) {
                            v22 = *(uint32_u *)&local_79[1];
                            goto L_b55;
                        }
                        v36 = v34->f0xd0_32;
                    }
                    v22 = *(uint32_u *)&local_79[1];
                    if ((v36 & 0x1fc0000) == 0x1c0000) {
                        local_68 = 0;
                        sub_1438cc1a0(a1, 1, &local_68);
                    }
                }
            }
        }
    L_b55:
        if ((uint8_t)v22 != 0) {
            sub_1438cc420(a1, 0);
            sub_144ecf9b0(); return;
        }
    }
    v37 = a1->f0xd4_f32;
    a1->f0x398_32 = v20;
    if (!v7) {
        v38 = (struct s_1438c8460_44 *)sub_144f1b9b0(v6->f0x110_16);
        if (v38 != NULL && *(uint8_t *)local_79 != 0 && (v38->f0x3e_8 & 0x10) != 0) {
            if ((uint8_t)sub_140e23980(((struct s_1400016d0_33 *)(v6->f0x10_64)), v6->f0xd0_32) != 0) {
                v2 = v20;
                sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v2);
                sub_144ecf9b0(); return;
            }
        }
        sub_1433c5cc0(v6);
        sub_144ecf9b0(); return;
    }
    if (v21 != 0 && v4 != 0) {
        if (*(uint32_u *)&g_149e38d78 < (uint32_t)f32_to_i64_trunc(v37 * 1000.0f)) {
            sub_144ecf9b0(); return;
        }
    }
    sub_1438cc420(a1, 0);
    sub_144ecf9b0(); return;
}

void sub_1438c8900(struct class_146517f10 *a1)
{
    struct s_1438c8900_32 *v1;
    uint32_t v2, v5, v6, v7;
    uint8_t v3;
    struct s_1438c8900_34 *v4;
    void *v8, *v9, *v11;
    uint64_t v10;
    struct s_1438c8900_33 *v12;
    uint8_t local_68[64];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1438c8900_32 *)a1->f0x10_64;
    sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), v1);
    sub_141426a70(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xbc326404, ((struct s_1404e9720_34 *)(local_68)));
    v2 = a1->f0x514_32;
    v3 = 1;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v2 ^ v6) <= 0x1ffff) {
            v7 = v4->f0x30_32;
            if ((v6 & v7) == v7) {
                v8 = (void *)v4->f0x0_64;
                if (v8 != NULL) {
                    v9 = ((char *)(v8)) + v5 * v4->f0x8_32;
                    v3 = !((*(uint32_u *)(((char *)(v9)) + 112) >> 28) & 1);
                    v10 = ((uint64_t)(sub_144da6540(v1->f0x9c_32)));
                    if (v10 != 0) {
                        v11 = (void *)(v10 + 160);
                        if ((uint8_t)sub_141b8f530(((struct s_140beb110_0 *)(*(uint64_u *)&g_149df7ad8)), v9) == 0) {
                            sub_14283fa00(((struct s_14076ce50_0 *)(v11)), v9);
                            v3 = 0;
                        } else {
                            sub_14283fb90(((struct s_14076ce50_0 *)(v11)), ((char *)((void *)a1)) + 1300);
                        }
                    }
                }
            }
        }
    }
    sub_1438c2f50(a1, v3);
    v12 = (struct s_1438c8900_33 *)sub_144ef6280(v1->f0x9c_32);
    v12->f0x26_8 = v12->f0x26_8 & 0xfd;
    v12->f0x3c_64 = v12->f0x3c_64 & 0xfffffffe7fffffff;
    v12->f0x49_8 = v12->f0x49_8 & 0xef;
    sub_1414bbd40();
    sub_1438cb8a0(a1);
    sub_141b3a810(((char *)((void *)a1)) + 488);
    sub_1438ca6e0(a1);
    sub_144ecf9b0();
    return;
}

void sub_1438c8a50(struct class_146517f10 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1438c8a50_32 *v3;
    void *v6, *v8;
    struct s_14546b690_1 *v7;
    uint128_t v9, v10, v11;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_140f1bd30(a1) != 0) {
        return;
    }
    v1 = a1->f0x6b4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        sub_1438cb880(a1); return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        sub_1438cb880(a1); return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        sub_1438cb880(a1); return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        sub_1438cb880(a1); return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        if (a1->f0x5f9_8 != 0) {
            return;
        }
        v7 = (struct s_14546b690_1 *)a1->f0x10_64;
        v8 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
        local_58 = *(uint128_t *)(((char *)(v8)) + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(((char *)((void *)v7)) + 112);
        sub_144dc3790(&local_68, &local_48);
        v9 = v_fsub32x4(local_38, local_48);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (!(4.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))) {
            return;
        }
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_142ffc2d0(v7, ((struct s_1400016d0_33 *)(v8)), 1))), 0); return;
    }
    sub_1438cb880(a1); return;
}

void sub_1438c8ba0(struct class_146517f10 *a1)
{
    if (a1->f0x68_32 == 0) {
        sub_1438cb880(a1); return;
    }
    if (a1->f0x20_64 == 0) {
        sub_1438cb880(a1); return;
    }
    if ((a1->f0xca_8 & 1) != 0) {
        sub_1438cb880(a1); return;
    }
    return;
}

void sub_1438c8bd0(struct class_146517f10 *a1)
{
    a1->f0x5f9_8 = 0;
    return;
}

void sub_1438c8be0(struct class_146517f10 *a1)
{
    struct s_1438c8be0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v14, v16, v17, v18;
    void *v9, *v10, *v19;
    struct s_144fe0120_0 *v11;
    struct s_1438c8be0_33 *v12;
    struct s_1438c8be0_34 *v13;
    struct s_1438c8be0_35 *v15;
    uint8_t local_40[16];
    uint8_t local_30[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x1ec_32 = 0xffffffff;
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
            ((struct class_1466ddcf0 *)((struct class_1466ddcf0 *)v10))->ctor(a1->f0x1d0_64, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            v11 = (struct s_144fe0120_0 *)a1->f0x10_64;
            v12 = (struct s_1438c8be0_33 *)a1->f0x1d0_64;
            if (__builtin_expect(!!(((v12 == NULL) | (v11 == NULL)) != 0), 0)) {
                sub_144ecf9b0();
                return;
            }
            v13 = (struct s_1438c8be0_34 *)sub_144f03110(v12->f0x9c_32);
            if (v13 != NULL) {
                v14 = v13->f0x50_32;
                if (v14 != 0x1ffff) {
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v16 = v14 & 0x1ffff;
                    v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                    v18 = ~v17 & v15->f0x30_32;
                    if (v18 == 0 && (v17 & 0x7fe0000) == (v14 & 0xfffe0000)) {
                        v19 = (void *)v15->f0x0_64;
                        if (v19 != NULL) {
                            if ((uint8_t)sub_14361fdb0(v11, ((struct s_1400016d0_33 *)(((char *)(v19)) + v16 * v15->f0x8_32)), v12, v18) != 0) {
                                sub_144ecf9b0();
                                return;
                            }
                        }
                    }
                }
            }
            *(ptr_u *)local_30 = local_40;
            *(ptr_u *)&local_30[8] = (void *)sub_1438cb850;
            *(ptr_u *)local_40 = v11;
            *(ptr_u *)&local_40[8] = v12;
            *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
            sub_144ecf9b0();
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1438c8d70(struct class_146517f10 *a1)
{
    struct s_1438c8d70_32 *v1;
    uint32_t v2, v5, v7, v9, v10, v18;
    struct s_1438c8d70_33 *v3;
    struct s_1438c8d70_34 *v4;
    uint64_t v6, v11, v12, v17, v20;
    struct s_1438c8d70_35 *v8;
    struct s_1438c8d70_36 *v13;
    struct s_1440f7b60_0 *v14;
    struct s_1438c8d70_37 *v15;
    struct s_14501bb20_0 *v16;
    void *v19;
    uint8_t v21;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1438c8d70_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1438c8d70_33 *)sub_144fa1860(v2);
    v4 = (struct s_1438c8d70_34 *)a1->f0x20_64;
    if (((v4 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        v5 = a1->f0x1ec_32;
        v6 = v5 != -1 ? v5 : 1;
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v6);
    L_b20:
        sub_144ecf9b0(); return;
    }
    if ((a1->f0xca_8 & 1) != 0 || (v3->f0xe49_8 & 8) != 0) {
        v5 = a1->f0x1ec_32;
        v6 = v5 != -1 ? v5 : 1;
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v6);
        sub_144ecf9b0(); return;
    }
    v7 = v4->f0x130_32;
    if (v7 == 0x1ffff) {
        v6 = 1;
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v6);
        sub_144ecf9b0(); return;
    }
    v8 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) != 0) {
        v6 = 1;
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v6);
        sub_144ecf9b0(); return;
    }
    if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
        v6 = 1;
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v6);
        sub_144ecf9b0(); return;
    }
    v11 = v8->f0x0_64;
    if (v11 == 0) {
        v6 = 1;
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v6);
        sub_144ecf9b0(); return;
    }
    v12 = v9 * v8->f0x8_32;
    v13 = (struct s_1438c8d70_36 *)((void * (*)(FD_ANYARGS))sub_144da6540)(v2, 1);
    if (v13 == NULL) {
        sub_144ecf9b0(); return;
    }
    v14 = (struct s_1440f7b60_0 *)v13->f0x10b8_64;
    if (v14 == NULL) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_1440f7b60(v14, *(uint32_u *)&g_14a950efc, 0xffffffff) != 0) {
        v6 = 1;
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v6);
        sub_144ecf9b0(); return;
    }
    v15 = (struct s_1438c8d70_37 *)((void * (*)(FD_ANYARGS))sub_144da6540)(v2, 1);
    if (v15 != NULL) {
        v16 = (struct s_14501bb20_0 *)v15->f0x10e8_64;
        if (v16 != NULL) {
            if ((uint8_t)sub_14501bb20(v16, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1) != 0) goto L_b15;
        }
    }
    if ((uint8_t)sub_140bc27c0(((struct s_140632300_0 *)(a1)), v1) == 9) {
        if (a1->f0x1d0_64 == v11 + v12) {
            v6 = 9;
            sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v6);
            sub_144ecf9b0(); return;
        }
    }
L_b15:
    v17 = sub_1450718b0(v1, 1);
    if (v17 == 0) {
        sub_144ecf9b0(); return;
    }
    v18 = v1->f0x9c_32;
    v19 = (void *)sub_144f3a1d0(v18);
    v20 = ((uint64_t)(sub_1450e1520(v18)));
    v21 = (uint8_t)sub_140bc18f0(v19, v1, ((struct s_1405aa280_36 *)(v3)));
    if ((uint8_t)sub_140bc2d00(a1, v1, ((void *)(v17)), v19, v20, 0, v21, 0, 0) == 0) goto L_b20;
    v6 = 3;
    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v6);
    sub_144ecf9b0(); return;
}

void sub_1438c8f70(struct class_146517f10 *a1)
{
    struct s_1438c8f70_32 *v1;
    struct s_1438c8f70_33 *v2;
    struct s_1438c8f70_34 *v3;

    v1 = (struct s_1438c8f70_32 *)sub_1436d2db0(((struct class_1466e16d8 *)(((char *)((void *)a1)) + 400)));
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v1)), 0);
    v2 = (struct s_1438c8f70_33 *)a1->f0x10_64;
    if (v2 == NULL) {
        sub_1436d2c80(((struct class_14633aab0 *)(a1->f0x190_64)), a1->f0x1a0_32); return;
    }
    if ((a1->f0xd0_32 & 0xfe000000) != 0x4000000) {
        sub_1436d2c80(((struct class_14633aab0 *)(a1->f0x190_64)), a1->f0x1a0_32); return;
    }
    v3 = (struct s_1438c8f70_34 *)sub_144eda700(v2->f0x9c_32);
    if (v1 != NULL && v3 != NULL && (v1->f0xd0_32 & 0x7ff) == 13) {
        if ((uint8_t)sub_142f83dd0(v1) != 0) {
            v3->f0x13_8 = v3->f0x13_8 | 1;
        }
    }
    sub_1436d2c80(((struct class_14633aab0 *)(a1->f0x190_64)), a1->f0x1a0_32); return;
}

void sub_1438c9010(struct class_146517f10 *a1)
{
    uint8_t v1, v6, v8, v15, v45, v46;
    bool v2, v3, v21;
    uint64_t v4, v7, v9, v13, v17, v18, v19, v20, v23, v27, v28, v35, v37, v38, v41;
    struct s_1438c9010_33 *v5;
    uint128_t v10;
    void *v11, *v24, *v25, *v32;
    struct s_1438c9010_37 *v12, *v47, *v48;
    struct s_1438c9010_34 *v14;
    struct s_1438c9010_35 *v16;
    uint32_t v22, v26, v30, v31, v42, v44;
    struct s_1438c9010_40 *v29;
    struct s_1438c9010_38 *v33;
    int32_t v34, v36, v40;
    struct s_1438c9010_39 *v39;
    struct s_140916bc0_0 *v43;
    uint8_t local_1d8[80];
    uint8_t local_188[60];
    uint8_t local_148[272];

    v1 = a1->f0xca_16;
    v2 = a1->f0x68_32 == 0;
    v3 = a1->f0x20_64 == 0;
    v4 = sub_1436d2d40(((struct class_14633aab0 *)(a1->f0x190_64)), a1->f0x1a0_32);
    if ((uint32_t)v4 != -1 && (uint32_t)v4 != 38) {
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), (uint32_t)v4); return;
    }
    v5 = (struct s_1438c9010_33 *)a1->f0x10_64;
    v6 = v2 | v3;
    v7 = sub_140632350(((void *)(a1->f0x188_64)), a1->f0x358_32);
    v8 = v1 | v6;
    if (__builtin_expect(!!((v8 & (uint8_t)v7) != 0), 0)) {
        v9 = 2;
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v9);
        return;
    }
    if (__builtin_expect(!!(((~(uint8_t)v7 | v8) & 1) == 0), 0)) {
        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v10 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_188[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_188[32] = v10;
        *(ptr_u *)local_188 = local_188;
        *(uint32_u *)&local_188[8] = 0;
        *(uint32_u *)&local_188[24] = 0;
        *(uint8_t *)&local_188[28] = 0;
        *(uint64_u *)&local_188[16] = 0xffffffff00000000;
        *(uint32_u *)&local_188[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_188)));
        v11 = (void *)a1->f0x188_64;
        ((struct class_146216120 *)((struct class_146216120 *)local_148))->ctor(0, ((struct s_1400016d0_33 *)(VCALL(v11, 4)(v11))), (__clobbered_r9 & 0xffffffffffffff00) | 1, 449, ((uint64_t)(local_188)), 0, 0, 0);
        v12 = (struct s_1438c9010_37 *)a1->f0x20_64;
        v13 = VCALL(v12, 6)(v12, 0, local_148, local_188);
        ((struct class_146216120 *)((struct class_146216120 *)local_148))->dtor(__noarg);
        if ((uint8_t)v13 != 0) {
            v9 = 2;
            sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v9);
            return;
        }
    } else if ((v8 & 1) != 0) {
        v14 = (struct s_1438c9010_34 *)sub_144eda700(v5->f0x9c_32);
        if (v14 != NULL) {
            v15 = v14->f0xf28_8;
            if ((v15 & 8) != 0) {
                if ((uint8_t)sub_145d948f0((uint8_t)v14->f0x6f4_32, v15, v5) != 0) {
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
                            v25 = ((char *)(v24)) + v16->f0x8_32 * (uint32_t)v17;
                            if (__builtin_expect(!!(v16->f0x18_64 != 0), 0)) {
                                sub_14004c030(v16, v25);
                            }
                            v26 = v14->f0xf18_32;
                            v27 = (uint64_t)v26 & 0x1ffff;
                            if (__builtin_expect(!!(v27 == 0x1ffff), 1)) {
                                v28 = 0;
                            } else {
                                v29 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
                                if (v29 != NULL) {
                                    v30 = v29->f0x30_32;
                                    v31 = *(uint32_u *)(v29->f0x28_64 + (v27 << 2));
                                    v28 = (((v26 >> 22) ^ ((v31 >> 17) & 0x3ff)) | ((v31 & v30) ^ v30)) == 0 ? v29->f0x8_32 * (uint32_t)v27 + v29->f0x0_64 : 0;
                                } else {
                                    v28 = 0;
                                }
                            }
                            ((struct class_146660100 *)((struct class_146660100 *)v25))->ctor_2(((void *)(v28)));
                            v32 = ((char *)(v25)) + 309;
                            *(uint8_t *)v32 = *(uint8_t *)v32 | 0x40;
                            sub_145d985d0(((struct s_140632300_0 *)(a1)), ((struct class_1463ca1c0 *)(v25)));
                            v9 = 2;
                            sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v9);
                            return;
                        }
                        v17 = v21 ? v17 : v20;
                    }
                    __trap("bp");
                }
            }
        }
    }
    if ((uint8_t)sub_140a39500(v5->f0x9c_32) != 0) {
        v9 = 1;
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v9);
        return;
    }
    if ((uint8_t)sub_141352e10(((struct s_140632300_0 *)(a1)), v5, 0) != 0) {
        v33 = (struct s_1438c9010_38 *)sub_142de5af0(a1->f0x1a0_32);
        if (v33 != NULL) {
            sub_1436d2b20(((struct class_1466e16d8 *)(((char *)((void *)a1)) + 400)), v33->f0x24_32);
        }
    }
    v34 = a1->f0x68_32;
    if (v34 >= 1) {
        v35 = (int64_t)v34 + 1;
        v36 = 0;
        do {
            v37 = *(uint64_u *)(((char *)((void *)a1)) + (v35 << 3) + 16);
            if (__builtin_expect(!!(v37 != 0), 1)) {
                *(uint64_u *)(local_1d8 + ((int64_t)v36 << 3) + 144) = v37;
                v36 = v36 + 1;
            }
            v35 = v35 - 1;
        } while (v35 > 1);
        if (v36 != 0) {
            v38 = __clobbered_r9;
            for (;;) {
                v39 = ((struct s_1404f4ef0_43 *)(*(ptr_u *)(local_1d8 + ((int64_t)v36 << 3) + 136)));
                if ((v39->f0xd0_32 & 0x7ff) == 13) break;
                v40 = v39->f0x68_32;
                v36 = v36 - 1;
                if (v40 < 1) goto continue_b35;
                v41 = (int64_t)v40 + 1;
                do {
                    v38 = *(uint64_u *)(((char *)((void *)v39)) + (v41 << 3) + 16);
                    if (v38 != 0) {
                        *(uint64_u *)(local_1d8 + ((int64_t)v36 << 3) + 144) = v38;
                        v36 = v36 + 1;
                    }
                    v41 = v41 - 1;
                } while (v41 > 1);
            continue_b35:
                if (v36 == 0) goto L_b39;
            }
            if ((uint8_t)sub_14134c740(v39, 1, 0, (v38 & 0xffffffffffffff00) | 1, 0) != 0) {
                if ((uint8_t)sub_1440e0610(v5) != 0) {
                    v9 = 1;
                    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v9);
                    return;
                }
            }
        }
    }
L_b39:
    v42 = v5->f0x9c_32;
    v43 = (struct s_140916bc0_0 *)sub_144fa1860(v42);
    if (v43 == NULL) {
        v44 = v42;
    } else {
        sub_140916bc0(v43);
        v44 = v5->f0x9c_32;
    }
    if (__builtin_expect(!!((uint8_t)sub_1411d2490(v44, 85) != 0), 1)) {
        v45 = (uint8_t)sub_140bc27c0(((struct s_140632300_0 *)(a1)), v5);
        if (v45 != 255) {
            v9 = v45;
            sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v9);
            return;
        }
    }
    v46 = a1->f0x558_8;
    if ((v46 & 8) == 0) {
        if (sub_144f68b80(v5->f0x9c_32) == 0) goto L_b55;
        if ((uint8_t)sub_140494be0(((struct s_140494be0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x328adb2a) == 0) goto L_b55;
        a1->f0x558_8 = v46 | 8;
    }
    if (v6 != 0) {
        v9 = 31;
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v9);
        return;
    }
    v47 = (struct s_1438c9010_37 *)a1->f0x20_64;
    if ((v47->f0xd0_32 & 0x7ff) == 13) {
        sub_142f81280(v47, 4, -1.0f);
    }
    if (__builtin_expect(!!((v1 & 1) != 0), 1)) {
        v9 = 31;
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v9);
        return;
    }
L_b55:
    if ((a1->f0x557_8 & 8) != 0) {
        if ((uint8_t)sub_140bd1690(a1, v5) != 0) {
            if ((uint8_t)sub_1438cb640(v5, ((struct s_1400016d0_33 *)(a1->f0x2e0_64))) != 0) {
                if (v6 != 0) {
                    v9 = 11;
                    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v9);
                    return;
                }
                v48 = (struct s_1438c9010_37 *)a1->f0x20_64;
                if ((v48->f0xd0_32 & 0x7ff) == 13) {
                    sub_142f81280(v48, 37, -1.0f);
                }
                if (__builtin_expect(!!((v1 & 1) != 0), 0)) {
                    v9 = 11;
                    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v9);
                    return;
                }
            }
        }
    }
    if ((v8 & 1) == 0) {
        return;
    }
    v9 = 1;
    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v9);
    return;
}

void sub_1438c9560(struct class_146517f10 *a1)
{
    struct s_1438c9560_32 *v1;
    struct s_1438c9560_33 *v2;

    sub_1436d2ce0(((struct class_14633aab0 *)(a1->f0x190_64)), a1->f0x1a0_32);
    a1->f0x558_8 = a1->f0x558_8 & 0xf7;
    v1 = (struct s_1438c9560_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1438c9560_33 *)sub_144eda700(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x13_8 = v2->f0x13_8 & 0xfe;
        }
    }
    return;
}

void sub_1438c95b0(struct class_146517f10 *a1)
{
    struct s_1438c95b0_32 *v1;
    uint32_t v2, v4, v11, v18;
    struct s_140a00f00_0 *v3;
    uint64_t v5, v13, v14, v15, v16, v19;
    struct s_1438c95b0_33 *v6;
    struct s_1438c95b0_34 *v7;
    struct s_1438c95b0_35 *v8;
    uint8_t v9;
    struct s_1438c95b0_36 *v10;
    struct s_1438c95b0_37 *v12;
    bool v17;
    void *v20, *v21;
    uint64_t local_50;
    uint8_t local_48[32];

    v1 = (struct s_1438c95b0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140a00f00_0 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        sub_1409c4a90(v3, 0, 0);
        v4 = v1->f0x9c_32;
    }
    v5 = ((uint64_t)(sub_140d01e10(v4)));
    if (v5 != 0) {
        *(ptr_u *)local_48 = &local_50;
        *(ptr_u *)&local_48[8] = (void *)sub_1438cb3d0;
        local_50 = v5;
        *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
        v4 = v1->f0x9c_32;
    }
    v6 = (struct s_1438c95b0_33 *)sub_144da6540(v4);
    if (v6 != NULL) {
        v7 = (struct s_1438c95b0_34 *)v6->f0x10b8_64;
        if (v7 != NULL) {
            v7->f0x10_8 = v7->f0x10_8 & 0xfb;
            v4 = v1->f0x9c_32;
        }
    }
    if (sub_144da10f0(v4) != 0) {
        v8 = (struct s_1438c95b0_35 *)sub_144fa1860(v4);
        if (v8 == NULL) {
            v9 = 2;
        } else {
            v9 = ((v8->f0xe48_8 & 2) >> 1 << 3) | 2;
        }
        v10 = (struct s_1438c95b0_36 *)sub_144f68b80(v4);
        if (v10 != NULL) {
            v11 = v10->f0x10_32;
            v9 = ((uint8_t)(v11 >> 12) & 0x20) | v9;
        }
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
                ((struct class_1466ceb60 *)((struct class_1466ceb60 *)v21))->ctor(v1, v9, 0);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v21)), 0);
                goto L_b20;
            }
            v13 = v17 ? v13 : v16;
        }
        __trap("bp");
    }
L_b20:
    sub_1438cb3e0(a1);
    sub_1457229a0(a1, v1->f0x9c_32);
    return;
}

void sub_1438c9750(struct class_146517f10 *a1)
{
    struct s_1438c9750_32 *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_1438c9750_34 *v4;

    v1 = (struct s_1438c9750_32 *)a1->f0x10_64;
    if ((uint8_t)sub_140632350(((void *)(a1->f0x188_64)), a1->f0x358_32) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_140bc19b0(a1, v1) != 0), 0)) {
            v2 = 2;
            sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        v3 = (uint8_t)sub_140bc27c0(((struct s_140632300_0 *)(a1)), v1);
        if (v3 != 255) {
            sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v3);
        }
        if (sub_144da10f0(v1->f0x9c_32) == 0) {
            v2 = 1;
            sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
            v2 = 1;
        } else {
            if (((uint32_t)a1->f0xca_16 & 1) == 0) {
                return;
            }
            v2 = 1;
        }
    } else {
        v4 = (struct s_1438c9750_34 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1616))), 340);
        if (v4 == NULL) {
            v2 = 2;
        } else {
            v4->f0x23a_8 = 1;
            v2 = 2;
        }
    }
    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_1438c9820(struct class_146517f10 *a1)
{
    struct s_1438c9820_32 *v1;
    struct s_1438c9820_33 *v2;
    uint32_t v3;

    v1 = (struct s_1438c9820_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1438c9820_33 *)sub_140d01e10(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x10_32;
            if ((v3 >> 17) & 1) {
                v2->f0x10_32 = v3 & 0xfffdffff;
            }
        }
    }
    sub_1438cb100(a1); return;
}

void sub_1438c9870(struct class_146517f10 *a1)
{
    struct s_143ccaa30_0 *v1;
    struct s_1434f87c0_1 *v2;
    struct s_1438c9870_33 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    void *v11, *v12;
    uint128_t v13;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_143ccaa30_0 *)sub_144da6540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    local_48 = 0;
    local_58 = 0;
    v2 = (struct s_1434f87c0_1 *)sub_143ccaa30(v1, &local_48, &local_58);
    if (v2 == NULL) {
        return;
    }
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
            v13 = local_48;
            local_28 = local_58;
            local_38 = v13;
            ((struct class_146417b70 *)((struct class_146417b70 *)v12))->ctor(v2, &local_38, &local_28);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_1438c9980(struct class_146517f10 *a1)
{
    uint8_t v1, v2;
    uint64_t v3, v7;
    uint128_t v4;
    void *v5, *v6;
    uint8_t local_178[60];
    uint8_t local_138[272];

    if (__builtin_expect(!!(sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0), 0)) {
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    v2 = (a1->f0x20_64 == 0) | (a1->f0x68_32 == 0);
    v1 = a1->f0xca_16;
    if ((uint8_t)sub_140632350(((void *)(a1->f0x188_64)), a1->f0x358_32) != 0) {
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v3 = 2;
            sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v3);
            return;
        }
        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v4 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_178[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_178[32] = v4;
        *(ptr_u *)local_178 = local_178;
        *(uint32_u *)&local_178[8] = 0;
        *(uint32_u *)&local_178[24] = 0;
        *(uint8_t *)&local_178[28] = 0;
        *(uint64_u *)&local_178[16] = 0xffffffff00000000;
        *(uint32_u *)&local_178[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_178)));
        v5 = (void *)a1->f0x188_64;
        ((struct class_146216120 *)((struct class_146216120 *)local_138))->ctor(0, ((struct s_1400016d0_33 *)(VCALL(v5, 4)(v5))), (__clobbered_r9 & 0xffffffffffffff00) | 1, 449, ((uint64_t)(local_178)), 0, 0, 0);
        v6 = (void *)a1->f0x20_64;
        v7 = VCALL(v6, 6)(v6, 0, local_138, local_178);
        ((struct class_146216120 *)((struct class_146216120 *)local_138))->dtor(__noarg);
        if ((uint8_t)v7 != 0) {
            v3 = 2;
            sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v3);
            return;
        }
    }
    if ((~v2 & ((v1 & 1) == 0)) != 0) {
        return;
    }
    v3 = 1;
    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v3);
    return;
}

void sub_1438c9b50(struct class_146517f10 *a1)
{
    struct s_1438c9b50_32 *v1;
    struct s_1438c9b50_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v14;
    bool v7;
    uint32_t v8, v12;
    void *v10, *v11;
    struct s_1438c9b50_34 *v13;
    uint32_t local_2c;

    v1 = (struct s_1438c9b50_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x2a8_64 == 0) {
        return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            v12 = a1->f0x2b4_32;
            local_2c = a1->f0x2b0_32;
            v13 = (struct s_1438c9b50_34 *)a1->f0x2a8_64;
            v14 = VCALL(v13, 1)(v13);
            ((struct class_1463c9130 *)((struct class_1463c9130 *)v11))->ctor(((struct s_1400016d0_33 *)(a1->f0x2a8_64)), ((void *)(v14)), &local_2c, v12);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            sub_1457229a0(a1, v1->f0x9c_32); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_1438c9c60(struct class_146517f10 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1438c9c60_33 *v1;
    uint32_t v2, v3, v13;
    uint128_t v4;
    void *v5, *v6;
    uint64_t v7, v8, v9, v11, v15;
    int32_t v10, v14;
    struct s_1438c9c60_35 *v12;
    uint8_t v16;
    uint8_t local_1b8[72];
    uint8_t local_170[60];
    uint8_t local_130[272];

    v1 = (struct s_1438c9c60_33 *)a1->f0x10_64;
    if (sub_144da10f0(v1->f0x9c_32) == 0) {
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    v2 = a1->f0x68_32;
    if (v2 == 0) {
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    if (__builtin_expect(!!(a1->f0x20_64 == 0), 0)) {
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    if (((uint32_t)a1->f0xca_16 & 1) != 0) {
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    if ((uint8_t)sub_140632350(((void *)(a1->f0x188_64)), a1->f0x358_32) == 0) {
        v3 = v2;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v4 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_170[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_170[32] = v4;
        *(ptr_u *)local_170 = local_170;
        *(uint32_u *)&local_170[8] = 0;
        *(uint32_u *)&local_170[24] = 0;
        *(uint8_t *)&local_170[28] = 0;
        *(uint64_u *)&local_170[16] = 0xffffffff00000000;
        *(uint32_u *)&local_170[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_170)));
        v5 = (void *)a1->f0x188_64;
        ((struct class_146216120 *)((struct class_146216120 *)local_130))->ctor(0, ((struct s_1400016d0_33 *)(VCALL(v5, 4)(v5))), (__clobbered_r9 & 0xffffffffffffff00) | 1, 449, ((uint64_t)(local_170)), 0, 0, 0);
        v6 = (void *)a1->f0x20_64;
        v7 = VCALL(v6, 6)(v6, 0, local_130, local_170);
        ((struct class_146216120 *)((struct class_146216120 *)local_130))->dtor(__noarg);
        if ((uint8_t)v7 != 0) {
            v8 = 2;
            sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v8);
            return;
        }
        v3 = a1->f0x68_32;
        a4 = __clobbered_r9;
    }
    if ((int32_t)v3 < 1) {
        return;
    }
    v9 = (uint64_t)v3 + 1;
    v10 = 0;
    do {
        v11 = *(uint64_u *)(((char *)((void *)a1)) + (v9 << 3) + 16);
        if (v11 != 0) {
            *(uint64_u *)(local_1b8 + ((int64_t)v10 << 3) + 136) = v11;
            v10 = v10 + 1;
        }
        v9 = v9 - 1;
    } while (v9 > 1);
    if (v10 == 0) {
        return;
    }
    for (;;) {
        v12 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_1b8 + ((int64_t)v10 << 3) + 128)));
        v13 = v12->f0xd0_32;
        if ((v13 & 0x7ff) == 356) break;
        v14 = v12->f0x68_32;
        v10 = v10 - 1;
        if (v14 < 1) goto continue_b24;
        v15 = (int64_t)v14 + 1;
        do {
            a4 = *(uint64_u *)(((char *)((void *)v12)) + (v15 << 3) + 16);
            if (a4 != 0) {
                *(uint64_u *)(local_1b8 + ((int64_t)v10 << 3) + 136) = a4;
                v10 = v10 + 1;
            }
            v15 = v15 - 1;
        } while (v15 > 1);
    continue_b24:
        if (v10 == 0) {
            return;
        }
    }
    if ((uint8_t)sub_1430af4e0(((struct s_141667fe0_0 *)(v12)), 1, (uint8_t)v13, a4) == 0) {
        return;
    }
    if ((uint8_t)sub_140f1bf60(v1, __noarg, __noarg) != 0) {
        v8 = 1;
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v8);
        return;
    }
    v16 = (uint8_t)sub_140bc27c0(((struct s_140632300_0 *)(a1)), v1);
    if (v16 != 255) {
        v8 = v16;
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v8);
        return;
    }
    if ((uint8_t)sub_1438cafe0(v1->f0x9c_32) == 0) {
        return;
    }
    v8 = 36;
    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v8);
    return;
}

void sub_1438c9f00(struct class_146517f10 *a1)
{
    struct s_1452dfd90_0 *v1;

    if (a1->f0x2a8_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x2a8_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 680);
        }
        a1->f0x2a8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x2b0_64 = 0;
    return;
}

void sub_1438c9f60(struct class_146517f10 *a1)
{
    struct s_1438c9f60_33 *v1;
    struct s_1438c9f60_34 *v2;
    void *v3, *v11, *v12;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;

    v1 = (struct s_1438c9f60_33 *)sub_144da6540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 == NULL || v1->f0x2ee0_64 == 0 || v1->f0x2ee8_64 == 0), 1)) {
        return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = ((char *)((void *)v1)) + 0x2e50;
    v4 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v2->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v10 = v2->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v2->f0x30_32;
            v11 = (void *)v2->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v2->f0x8_32 * (uint32_t)v4;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v12);
            }
            ((struct class_1466cf3d0 *)((struct class_1466cf3d0 *)v12))->ctor(((struct s_142842780_1 *)(((struct class_14640af60 *)((struct class_14640af60 *)v3))->vf6())));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
            sub_142844ac0(((struct class_14640af60 *)(v3))); return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_1438ca060(struct class_146517f10 *a1)
{
    uint64_t v1;
    struct s_1438ca060_32 *v2, *v3;
    bool v4;

    v1 = a1->f0x328_64;
    if (v1 != 0) {
        v2 = (struct s_1438ca060_32 *)a1->f0x10_64;
        if (v2 != NULL) {
            sub_140f1aff0(v2, v1);
            sub_140d91ee0(((struct s_1400016d0_33 *)(a1->f0x328_64)), 0x81038cca, 0);
            v3 = (struct s_1438ca060_32 *)a1->f0x328_64;
            v4 = (uint8_t)sub_143624ac0(v2->f0x9c_32, v3) != 0;
            sub_143625420(((struct s_1400016d0_33 *)(v4 ? (uint64_t)v3 : (uint64_t)v2)), ((struct s_1400016d0_33 *)(v4 ? (uint64_t)v2 : (uint64_t)v3)), 0, 0); return;
        }
    }
    return;
}

void sub_1438ca0e0(struct class_146517f10 *a1)
{
    struct s_1438ca0e0_36 *v1, *v2;
    struct s_1438ca0e0_32 *v3;
    uint64_t v4, v14;
    uint32_t v5, v8, v12;
    struct s_1438ca0e0_33 *v6;
    struct s_1438ca0e0_35 *v7;
    struct s_1438ca0e0_37 *v9;
    struct s_1438ca0e0_38 *v10;
    uint8_t v11;
    void *v13;
    struct s_1438ca0e0_39 *v15;
    struct s_140916bc0_0 *v16;
    uint64_t local_70;
    uint32_t local_68;

    if ((uint8_t)sub_140632350(((void *)(a1->f0x188_64)), a1->f0x358_32) == 0) {
        if (!(a1->f0xd4_f32 > 0.0f)) {
            v1 = (struct s_1438ca0e0_36 *)a1->f0x10_64;
            if (v1 == NULL) {
                v2 = NULL;
                sub_140b9a750(v2);
                return;
            }
        } else {
            v3 = (struct s_1438ca0e0_32 *)a1->f0x328_64;
            if (v3 == NULL) {
                v4 = 1;
                sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v4); return;
            }
            if (a1->f0x34c_8 == 0) {
                v5 = *(uint32_u *)&g_14abbef40;
                if (a1->f0x34d_8 == 1) {
                    a1->f0x33c_32 = v5;
                }
                sub_145224aa0(((struct s_1400ff690_0 *)(&local_68)), v3);
                sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x4c0f8a00, ((struct s_1404e9720_34 *)(&local_68)));
                v6 = (struct s_1438ca0e0_33 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x4c0f8a00);
                if (v6 != NULL) {
                    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_70, v6->f0x2e8_16, v6->f0x2ea_8);
                    if ((*(uint8_t *)(sub_14501bc50(((struct s_140250010_38 *)(local_70))) + 72) & 0x40) != 0) {
                        a1->f0x33c_32 = v5;
                        goto L_1438ca231;
                    }
                }
                if ((uint8_t)sub_1438cafd0(a1->f0x33c_32) == 0) {
                    v7 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
                    if ((uint8_t)sub_14014c9a0(v7->f0xe94_32, ((void *)(v7->f0xe98_64)), 0x4c0f8a00) == 0) {
                        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), 1);
                        return;
                    }
                }
            L_1438ca231:
                v3 = (struct s_1438ca0e0_32 *)a1->f0x328_64;
            }
            sub_140d91ee0(v3, 0x81038cca, 0);
            v1 = (struct s_1438ca0e0_36 *)a1->f0x10_64;
            v8 = v1->f0x9c_32;
            if ((uint8_t)sub_140f1b5d0(v8) == 0) {
                if ((uint8_t)sub_140f1b610(v8) == 0) goto L_b28;
            }
            v9 = (struct s_1438ca0e0_37 *)sub_144da6540(v8);
            if (v9 != NULL) {
                v10 = (struct s_1438ca0e0_38 *)v9->f0x10c0_64;
                if (v10 != NULL) {
                    v11 = v10->f0x6a8_8;
                    if (v11 == 1) {
                        v12 = (uint32_t)sub_141b880e0(v11, v10->f0x6ac_32);
                        if (v12 == 9 || v12 == 4) {
                            v10->f0x6a8_8 = 0;
                        }
                    }
                    if ((uint32_t)sub_140f1b0f0(((struct s_140f1b110_0 *)(((char *)((void *)v10)) + 1616))) != 2) {
                        v13 = ((char *)((void *)v10)) + 32;
                        sub_142837830(((struct s_142837830_0 *)(v13)));
                        local_68 = 4;
                        v14 = (uint64_t)((uint32_t)sub_141b880e0(v10->f0x6a8_8, v10->f0x6ac_32) == 9) * 5 + 4;
                        local_68 = v14;
                        sub_142837f30(((struct s_142837830_0 *)(v13)), &local_68);
                        sub_142d6f0d0(*(uint32_u *)(a1->f0x328_64 + 156), v14);
                        v1 = (struct s_1438ca0e0_36 *)a1->f0x10_64;
                    }
                }
            }
        L_b28:
            v15 = (struct s_1438ca0e0_39 *)sub_144d9f7c0(v1->f0x9c_32);
            if (v15 != NULL) {
                if ((uint8_t)sub_1418d2cc0(((struct s_1409c33f0_0 *)(v15->f0x1db8_64)), ((void *)(a1->f0x328_64)), 0) == 0) {
                    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), 1);
                    return;
                }
            }
        }
        v16 = (struct s_140916bc0_0 *)sub_144fa1860(v1->f0x9c_32);
        if (v16 != NULL) {
            sub_140916bc0(v16);
        }
        if ((uint8_t)sub_140f1bfe0(a1, v1) != 0) {
            return;
        }
        v2 = (struct s_1438ca0e0_36 *)a1->f0x10_64;
        sub_140b9a750(v2);
        return;
    }
    v4 = 2;
    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v4); return;
}

void sub_1438ca3a0(struct class_146517f10 *a1)
{
    struct s_1438ca3a0_32 *v1;
    uint32_t v2, v4, v8, v9, v15, v18, v19;
    struct s_1438ca3a0_33 *v3;
    struct s_1438ca3a0_34 *v5;
    void *v6;
    uint8_t v7;
    struct s_1438ca3a0_35 *v10, *v12;
    struct s_1438ca3a0_36 *v11;
    struct s_1438ca3a0_37 *v13;
    struct s_1438ca3a0_38 *v14;
    uint64_t v16, v20;
    struct s_1438ca3a0_39 *v17;
    uint32_t local_24;

    v1 = (struct s_1438ca3a0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_1438ca3a0_33 *)sub_144da6540(v2);
        if (v3 == NULL) {
            v4 = v2;
        } else {
            v5 = (struct s_1438ca3a0_34 *)v3->f0x10c0_64;
            if (v5 == NULL) {
                v4 = v2;
            } else {
                local_24 = 3;
                v6 = ((char *)((void *)v5)) + 32;
                v7 = v5->f0x6a8_8;
                if (v7 != 1) {
                    v8 = 3;
                } else {
                    v9 = (uint32_t)sub_141b880e0(v7, v5->f0x6ac_32);
                    local_24 = v9;
                    v8 = v9;
                }
                sub_142837f30(((struct s_142837830_0 *)(v6)), &local_24);
                v10 = (struct s_1438ca3a0_35 *)a1->f0x328_64;
                if (v10 != NULL) {
                    sub_142d6f0d0(v10->f0x9c_32, v8);
                }
                v4 = v1->f0x9c_32;
            }
        }
        v11 = (struct s_1438ca3a0_36 *)sub_144d9f7c0(v4);
        if (v11 != NULL) {
            sub_143c962e0(((struct s_1409c33f0_0 *)(v11->f0x1db8_64)));
        }
    }
    v12 = (struct s_1438ca3a0_35 *)a1->f0x328_64;
    if (v12 == NULL) {
        sub_140f1ba10(((struct class_1462e6510 *)(a1->f0x10_64))); return;
    }
    sub_141bee840(v12, 0x81038cca);
    v13 = (struct s_1438ca3a0_37 *)sub_144da6540(v1->f0x9c_32);
    if (__builtin_expect(!!(v13 == NULL), 1)) {
        sub_140f1ba10(((struct class_1462e6510 *)(a1->f0x10_64))); return;
    }
    v14 = (struct s_1438ca3a0_38 *)v13->f0x10c8_64;
    if (v14 == NULL) {
        sub_140f1ba10(((struct class_1462e6510 *)(a1->f0x10_64))); return;
    }
    v15 = v14->f0x14f0_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 == 0x1ffff) {
        sub_140f1ba10(((struct class_1462e6510 *)(a1->f0x10_64))); return;
    }
    v17 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
    if (v17 != NULL) {
        v18 = v17->f0x30_32;
        v19 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
        v20 = (((v15 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v17->f0x8_32 * (uint32_t)v16 + v17->f0x0_64 : 0;
        if (v20 != 0 && v20 == a1->f0x328_64) {
            sub_1418064e0(v1, 1, 0);
        }
    }
    sub_140f1ba10(((struct class_1462e6510 *)(a1->f0x10_64))); return;
}

void sub_1438ca520(struct class_146517f10 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1438ca520_32 *v1;
    uint32_t v2;
    struct s_1438ca520_33 *v3;
    struct s_1438ca520_34 *v4;

    v1 = (struct s_1438ca520_32 *)a1->f0x10_64;
    sub_1438caab0(((struct s_141acabc0_0 *)(((char *)((void *)a1)) + 1340)), v1, (a3 & 0xffffffffffffff00) | 1);
    v2 = v1->f0x9c_32;
    v3 = (struct s_1438ca520_33 *)sub_140558120(v2, 0);
    v4 = (struct s_1438ca520_34 *)sub_140558120(v2, 1);
    if (((v4 == NULL) | (v3 == NULL)) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_143075bf0(((struct class_146628a10 *)(v3->f0x1e0_64)), ((void *)(v3->f0x3f0_64))) == 0), 1)) {
            if ((uint8_t)sub_143075bf0(((struct class_146628a10 *)(v4->f0x1e0_64)), ((void *)(v4->f0x3f0_64))) != 0) {
                sub_1436b23b0(v1); return;
            }
        }
    }
    return;
}

void sub_1438ca5c0(struct class_146517f10 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_1438ca5c0_33 *v2;

    sub_143623f80(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, a3);
    if (__builtin_expect(!!((uint8_t)sub_1438ca700(a1) == 0), 0)) {
        v1 = 1;
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140632350(((void *)(a1->f0x188_64)), a1->f0x358_32) != 0), 1)) {
        v1 = 2;
        sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    if ((uint8_t)sub_145ef4b00(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xd0_32) != 0) {
        v2 = (struct s_1438ca5c0_33 *)sub_144f68b80(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 != NULL) {
            if ((v2->f0x12_8 & 2) != 0) {
                v1 = 31;
                sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v1); return;
            }
            if ((uint8_t)sub_140494be0(((struct s_140494be0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x328adb2a) != 0) {
                v1 = 31;
                sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v1); return;
            }
        }
    }
    return;
}

void sub_1438ca660(struct class_146517f10 *a1)
{
    void *v1;
    struct s_144ead8e0_0 *v2;
    uint8_t v3;

    sub_1438ca6e0(a1);
    if (*(uint64_u *)(((char *)(sub_145073c10())) + 2320) == 0) {
        return;
    }
    v1 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xa2e92989)   == 0) {
        return;
    }
    v2 = (struct s_144ead8e0_0 *)a1->f0x10_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_1450ea720(v2) != 0) {
            v3 = (uint8_t)sub_144ead8e0(v2, 0);
            sub_14420f460(((struct s_14420f3e0_0 *)(sub_145073c10())), v3, 0); return;
        }
    }
    v3 = 0;
    sub_14420f460(((struct s_14420f3e0_0 *)(sub_145073c10())), v3, 0); return;
}

void sub_1438ca6e0(struct class_146517f10 *a1)
{
    a1->f0x34e_8 = 0;
    sub_141acabc0(((struct s_141acabc0_0 *)(((char *)((void *)a1)) + 1340)), ((struct s_1400016d0_33 *)(a1->f0x10_64))); return;
}

int32_t sub_1438ca700(struct class_146517f10 *a1)
{
    struct s_1438ca740_0 *v1;

    v1 = (struct s_1438ca740_0 *)a1->f0x10_64;
    if ((uint8_t)sub_1438ca740(v1, a1->f0xd0_32) == 0) {
        return 0;
    }
    return sub_1438ca7b0(((struct s_141acabc0_0 *)(((char *)((void *)a1)) + 1340)), v1);
}

int32_t sub_1438ca740(struct s_1438ca740_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    int32_t v2;
    uint64_t v3;
    struct s_1438ca740_32 *v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = (int32_t)(a2 << 7) >> 25;
    if (v2 < 24) {
        if (v2 == 1) {
            return v1;
        }
        if (v2 == 5) {
            v3 = sub_1436abec0(a1);
            return ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
        }
        if (v2 != 18) {
            return 0;
        }
    } else {
        if (__builtin_expect(!!(v2 > 32), 0)) {
            if (v2 == 33 || v2 == 36) {
                return v1;
            }
            return 0;
        }
        if (__builtin_expect(!!(v2 != 24), 0)) {
            return 0;
        }
    }
    v4 = (struct s_1438ca740_32 *)sub_144e23bb0(a1->f0x9c_32);
    if (v4 == NULL) {
        return v1;
    }
    if ((v4->f0x10_8 & 6) != 0) {
        return 0;
    }
    return v1;
}

int8_t sub_1438ca7b0(struct s_1438ca7b0_0 *a1, struct s_1438ca7b0_1 *a2)
{
    void *v1;
    uint8_t v2;
    struct s_1438ca7b0_34 *v3;
    uint32_t v4, v5, v6, v7, v9;
    uint64_t v8;
    struct s_140264ac0_0 *v10;
    struct s_1438ca7b0_35 *v11;
    uint8_t local_19;

    if (a1->f0xc_32 <= 3) {
        if (*(uint64_u *)(((char *)(sub_145073c10())) + 2320) != 0) {
            v1 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xa2e92989)   != 0) {
                if ((uint8_t)sub_1450ea720(a2) == 0) {
                    v2 = 0;
                } else {
                    v2 = (uint8_t)sub_144ead8e0(a2, 0);
                }
                sub_14420f3e0(((struct s_14420f3e0_0 *)(sub_145073c10())), v2, 0);
            }
        }
    }
    v3 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
    if (__builtin_expect(!!((uint8_t)sub_14014c9a0(v3->f0xe94_32, ((void *)(v3->f0xe98_64)), 0x7957399) != 0), 0)) {
        return 0;
    }
    if ((uint32_t)sub_1436aba30(a2) != 1) {
        return 0;
    }
    if ((uint8_t)sub_140e80b60(a2) == 0) {
        v4 = a1->f0x8_32;
        if (v4 != 0) {
            v5 = v4;
        } else {
            v6 = *(uint32_u *)&g_14a943768;
            a1->f0x8_32 = v6;
            if (v6 == 0) goto L_b16;
            v5 = v6;
        }
        if ((uint8_t)sub_14523c910() == 0) {
            if ((uint8_t)sub_140fba6d0() == 0) {
                if (__builtin_expect(!!((uint32_t)sub_144dc06d0(v5, *(uint32_u *)&g_14a943768) > 250), 0)) {
                    return 0;
                }
            }
        }
    } else {
        a1->f0x8_32 = 0;
    }
L_b16:
    v7 = a2->f0x9c_32;
    v8 = sub_144e6ea40(v7);
    if (v8 == 0) {
        v9 = v7;
    } else {
        v10 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v8)));
        local_19 = 1;
        sub_140264ac0(v10, 0xc1663f52, &local_19, 2);
        v9 = a2->f0x9c_32;
    }
    v11 = (struct s_1438ca7b0_35 *)sub_144fa1860(v9);
    if (v11 != NULL) {
        v11->f0xe63_8 = v11->f0xe63_8 | 0x40;
    }
    sub_1438ca920(a1, a2);
    sub_1438caa70(((struct s_1400feec0_32 *)(a1)), a2);
    sub_143ddc1a0();
    a1->f0xc_32 = a1->f0xc_32 + 1;
    return 1;
}

void sub_1438ca920(void *a1, struct s_1438ca920_1 *a2)
{
    uint64_t v1;
    uint8_t local_498[16];
    uint8_t local_488[16];
    uint8_t local_478[21];
    uint8_t local_460[32];
    uint8_t local_438[21];
    uint8_t local_420[124];
    uint8_t local_2b0[24];
    uint8_t local_298[392];
    uint8_t local_110[224];

    if ((uint8_t)sub_14527f5c0(a2, 1, 0, 1) == 0) {
        sub_14541a710(a2->f0x9c_32, ((char *)(a1)) + 20, 0); return;
    }
    sub_1451fccf0(local_488);
    sub_140566610(((struct s_1400044d0_16 *)(local_498)), a2, local_488, 5.0f);
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_478)), local_498);
    sub_1452a2590(((struct s_1452a2590_0 *)(local_438)));
    v1 = *(uint64_u *)&local_478[13];
    *(uint128_t *)local_438 = *(uint128_t *)local_478;
    *(uint64_u *)&local_438[13] = v1;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_420)), ((struct s_1400028d0_0 *)(local_460)));
    *(uint64_u *)&local_420[24] = *(uint64_u *)&local_460[24];
    *(uint32_u *)&local_420[120] = 0xa1fbcd65;
    sub_140908a10(((struct s_140908a10_0 *)(local_298)), 0, 152, 500, ((uint64_t)(local_438)), 1, 1);
    sub_1452a2530(a2, ((char *)(a1)) + 20, ((struct s_1401013c0_1 *)(local_298)), 1);
    sub_1452a2430(local_110);
    sub_1452a2430(local_2b0);
    return;
}

void sub_1438caa70(struct s_1438caa70_0 *a1, struct s_1450718c0_0 *a2)
{
    if ((uint8_t)sub_143522e00(a2, 150, 0.2f) != 0) {
        a1->f0x0_8 = 1;
        a1->f0x4_32 = *(uint32_u *)&g_14a943768;
    }
    return;
}

void sub_1438caab0(struct s_1438caab0_0 *a1, struct s_1438caab0_1 *a2, uint32_t a3)
{
    struct s_1438caab0_32 *v1;
    struct s_14286bf90_1 *v2;
    struct s_14014da20_0 *v3;
    struct s_1438caab0_33 *v4;
    uint64_t v5, v27, v29, v30, v31;
    void *v6, *v23, *v28, *v33;
    uint128_t v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v25;
    float v9, v21;
    struct s_1438caab0_34 *v22;
    uint32_t v24;
    struct s_1438caab0_35 *v26;
    uint8_t v32, v34;
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[12];

    a1->f0x0_8 = 0;
    a1->f0x4_64 = 0;
    sub_1438caef0(((struct s_141acac40_0 *)(a1)));
    v1 = (struct s_1438caab0_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_14014da20_0 *)v1->f0x10e8_64;
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct s_14286bf90_1 *)sub_14014da20(v3, 0, 0, 0);
            if (v2 == NULL) {
                sub_141acac30(((struct s_141acac30_0 *)(v3)));
                v2 = NULL;
            } else {
                sub_14286bf90(((struct s_141acac30_0 *)(v3)), v2);
            }
        }
    }
    v4 = (struct s_1438caab0_33 *)sub_144fca250(((struct class_1465b6020 *)(sub_145073c10())));
    if ((((uint8_t)a3 ^ 1) | (v4 == NULL)) == 0) {
        v5 = *(uint64_u *)atan2f;
        v6 = (void *)((v4->f0x29c_8 & 2) != 0 ? (uint64_t)v4 + 208 : (uint64_t)v4 + 32);
        v7 = *(uint32_u *)v6;
        v8 = *(uint32_u *)(((char *)(v6)) + 32);
        v9 = *(float_u *)(((char *)(v6)) + 24);
        v10 = ((fn_t)v5)(v6, *(uint32_u *)(((char *)(v6)) + 20));
        v11 = ((fn_t)v5)(v8, v7);
        if (v2 == NULL) {
            v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9) + -1.0f), v11, v10);
        } else {
            local_b8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_b8, local_e8);
            local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_c8, &local_a8);
            v13 = v_fsub32x4(*(uint128_t *)local_e8, local_a8);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = rsqrtps(v16);
            v18 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17);
            v19 = v_fmul32x4(v18, v13);
            v20 = atan2f(v_fmuladd32x4(v_fneg32x4(v13), v18, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v19, v19, 1, 1, 3, 3));
            v21 = as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2));
            v12 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21) + -1.0f) & v20;
        }
        v22 = (struct s_1438caab0_34 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v22 != NULL) {
            v22->f0x175_8 = v22->f0x175_8 | 0x10;
            v23 = ((char *)((void *)v22)) + 8144;
            sub_140a00ca0(((struct s_140030170_0 *)(v23)));
            sub_140bd3520(((struct s_140030170_0 *)(v23)));
            sub_140a00d80(((struct s_140030170_0 *)(v23)), 1);
            *(uint128_t *)local_e8 = 0;
            *(uint64_u *)&local_e8[16] = 0x3f00000000000000;
            *(uint8_t *)&local_e8[24] = 2;
            sub_144e2d0f0(local_e8, v12);
            sub_143c95fe0(v22, ((struct s_140003340_34 *)(local_e8)), a1);
            *(ptr_u *)&local_e8[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_e8[8] = (void *)sub_1438caf60;
            *(ptr_u *)local_e8 = local_98;
            *(ptr_u *)local_98 = a2;
            *(uint32_u *)&local_98[8] = v12;
            *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_e8)));
            if ((uint8_t)sub_145126e40(((struct s_140030170_0 *)(v23))) == 0) {
                v24 = 0;
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_1431fdcc0)(v23,   &v25);
                if (!(as_f32((uint32_t)(v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-6f)) {
                    v24 = 0;
                } else {
                    v26 = (struct s_1438caab0_35 *)sub_140074070(a2, 0);
                    if (v26 == NULL) {
                        v24 = 4;
                    } else if ((uint8_t)sub_1450e1330(v26, 189) != 0) {
                        v27 = 189;
                        v24 = (uint32_t)((uint8_t)sub_144edd090(a2, (v27 & 0xffffffffffffff00) | 1, 1) ^ 1) << 2;
                    } else {
                        v28 = *(ptr_u *)(v26->f0x28_64 + 16);
                        if ((*(uint8_t *)(((char *)(v28)) + 863) & 0x20) != 0) {
                            v29 = 189;
                            v24 = (uint32_t)((uint8_t)sub_144edd090(a2, (v29 & 0xffffffffffffff00) | 1, 1) ^ 1) << 2;
                        } else if ((uint8_t)sub_1450e1330(v26, 263) != 0) {
                            v30 = 263;
                            v24 = (uint32_t)((uint8_t)sub_144edd090(a2, (v30 & 0xffffffffffffff00) | 1, 1) ^ 1) << 2;
                        } else if (*(int8_t *)(((char *)(v28)) + 872) > -1) {
                            v24 = 4;
                        } else {
                            v31 = 263;
                            v24 = (uint32_t)((uint8_t)sub_144edd090(a2, (v31 & 0xffffffffffffff00) | 1, 1) ^ 1) << 2;
                        }
                    }
                }
            }
            v32 = (uint8_t)sub_144f14c70(v22->f0x14_32, 1);
            *(uint64_u *)&local_e8[8] = 2;
            *(uint64_u *)local_e8 = 0x3f000000bf800000;
            sub_140e232d0(v22, v32 != 0 ? (uint32_t)0x43fb099e : 0x9072a713, v24, 0.0, 0, 2, ((uint64_t)(local_e8)));
        }
    }
    if (*(uint64_u *)(((char *)(sub_145073c10())) + 2320) != 0) {
        v33 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v33, 1))(v33, 0x1f13c983)   != 0) {
            if ((uint8_t)sub_1450ea720(a2) == 0) {
                v34 = 0;
            } else {
                v34 = (uint8_t)sub_144ead8e0(a2, 0);
            }
            sub_14420f3e0(((struct s_14420f3e0_0 *)(sub_145073c10())), v34, 0);
        }
    }
    a1->f0xc_32 = 0;
    sub_143ddc1a0();
    return;
}

void sub_1438caef0(struct s_1438caef0_0 *a1)
{
    uint16_t local_16;
    uint8_t local_14[4];

    sub_141acac40(a1);
    local_16 = 0;
    sub_1419cfa60(((struct s_1437ac7c0_0 *)(local_14)), 0, 0x946b3f77, 2, ((uint64_t)(&local_16)));
    a1->f0x10_8 = *(uint8_t *)local_14;
    a1->f0x11_8 = *(uint8_t *)&local_14[1];
    a1->f0x12_16 = *(uint16_u *)&local_14[2];
    sub_14156df90(((void *)(*(uint64_u *)&g_14a9b3e18)), 6, 0x6fa39f95); return;
}

void sub_1438caf60(struct s_1438caf60_0 *a1)
{
    struct s_1438caf60_32 *v1;
    void *v2;
    int32_t v3;
    uint8_t local_38[25];

    v1 = (struct s_1438caf60_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        ((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf48(a1->f0x8_32);
        v2 = (void *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v2 != NULL) {
            v3 = a1->f0x8_32;
            *(uint128_t *)local_38 = 0;
            *(uint64_u *)&local_38[16] = 0x3f00000000000000;
            *(uint8_t *)&local_38[24] = 2;
            sub_144e2d0f0(local_38, v3);
            sub_144e2c700(v2, ((struct s_144e2c710_1 *)(local_38)));
        }
    }
    return;
}

int8_t sub_1438cafd0(uint32_t a1)
{
    return a1 + *(uint32_u *)&g_1492deb6c > *(uint32_u *)&g_14abbef40;
}

int32_t sub_1438cafe0(uint32_t a1)
{
    uint64_t rsi;
    struct s_1438cafe0_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;

    v1 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
    v2 = sub_14014c9a0(v1->f0xe94_32, ((void *)(v1->f0xe98_64)), 0x109743ad);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    v4 = sub_144ef6280(a1);
    if (v4 != 0) {
        if ((*(uint8_t *)(v4 + 132) & 0x10) != 0 || (*(uint8_t *)(v4 + 272) & 0x10) != 0) {
            return v3;
        }
    }
    return 0;
}

uint64_t sub_1438cb040(uint32_t a1, struct s_1438cb040_1 *a2, uint8_t a3)
{
    struct s_1438cb040_32 *v1;
    uint64_t v2;
    struct s_1438cb040_33 *v3;

    if ((((a1 & 0xfe000000) != 0xa000000) & ((a1 & 0x1fc0000) != 0x140000)) != 0) {
        return 0;
    }
    v1 = (struct s_1438cb040_32 *)sub_144f3a1d0(a2->f0x9c_32);
    if (v1 != NULL) {
        v1 = (struct s_1438cb040_32 *)sub_145097680(((struct s_140407090_0 *)(((char *)((void *)v1)) + 5136)), 0);
        if (v1 != NULL) {
            v1 = (struct s_1438cb040_32 *)((uint64_t (*)(FD_ANYARGS))sub_1406c11e0)(v1, 0);
            if (v1 != NULL && v1->f0x1058_8 != 4) {
                v2 = sub_1401eadd0(v1);
                if (((uint8_t)v2 & a3) != 0) goto L_b6;
                return v2;
            }
        }
    }
    if (a3 == 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
L_b6:
    v3 = (struct s_1438cb040_33 *)sub_144dd7540(a2->f0x9c_32);
    if (v3 != NULL && (v3->f0x54c_8 & 8) == 0) {
        v3 = (struct s_1438cb040_33 *)sub_144e2e850(v3->f0x4e4_32);
        if ((uint8_t)(uint64_t)v3 != 0) {
            return 0;
        }
    }
    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
}

void sub_1438cb100(struct class_146517f10 *a1)
{
    uint64_t v1;
    struct s_1452dfd90_0 *v2;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = a1->f0x1e0_64;
    if (v1 == 0) {
        return;
    }
    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_1426c3300;
    local_30 = v1;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    if (__builtin_expect(!!(a1->f0x1e0_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1452dfd90_0 *)a1->f0x1e0_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_1452dfd90(v2, ((char *)((void *)a1)) + 480);
        }
        a1->f0x1e0_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    return;
}

int32_t sub_1438cb1a0(struct s_140bc8950_0 *a1, struct s_1438cb1a0_1 *a2, struct s_1438cb1a0_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v19;
    struct s_1438cb1a0_33 *v3;
    struct s_1438cb1a0_34 *v4;
    uint128_t v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    float v9;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e23920(v1) != 0), 0)) {
        return 0;
    }
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 16) & 4) != 0 || (*(uint8_t *)(v2 + 156) & 4) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1401e7170(a2, 0) == 0) {
        return 0;
    }
    if (*(int8_t *)(a3->f0x10_64 + 849) < 0) {
        v3 = (struct s_1438cb1a0_33 *)sub_144edcc30(a2, 0);
        if (v3 != NULL) {
            if (v3->f0x118_16 == 0) {
                return 0;
            }
            v4 = ((struct s_1438cb1a0_34 *)(*(ptr_u *)v3->f0x110_64));
            if (v4 == NULL || (*(uint32_u *)(v4->f0x10_64 + 28) & 0xfffffffe) != 2) {
                return 0;
            }
        }
        if ((uint8_t)sub_144f474a0(a2->f0x9c_32, 1) == 0) {
            return 0;
        }
    }
    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_78, &local_58);
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_88, &local_68);
    v5 = v_fsub32x4(local_58, local_68);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)sub_140bc8950(a1, 0, 0));
    v10 = (uint128_t)as_u32(v9 * v9);
    if ((v_fcmp_uge32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v8) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v11 = v_shuffle64x2(v5, v5, 1, 2);
    if (!(f32_max_x86(as_f32((uint32_t)(v11 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v11)) > 1.5f)) {
        v12 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v12, v5), rsqrtps(v8)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16)), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), u128(0x3eb333333eb33333, 0x3eb333333eb33333)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v19 = sub_144fe0120(((struct s_1400016d0_33 *)(a1)), a2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
            return ((uint64_t)(uint32_t)v19 & 0xffffffffffffff00) | ((uint8_t)v19 ^ 1);
        }
    }
    return 0;
}

struct s_1438cb3d0_16 *sub_1438cb3d0(void *a1)
{
    struct s_1438cb3d0_16 *v1;

    v1 = ((struct s_140003340_34 *)(*(ptr_u *)a1));
    v1->f0x10_32 = v1->f0x10_32 | 0x4000;
    return v1;
}

void sub_1438cb3e0(struct class_146517f10 *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    if (a1->f0x1e0_64 == 0) {
        a1->f0xdc_8 = a1->f0xdc_8 + 1;
        local_28 = (uint64_t)a1;
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_1438cb440;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}

void sub_1438cb440(void *a1)
{
    struct s_1438cb440_33 *v1;
    struct s_1438cb440_39 *v2;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[120];

    v1 = ((struct s_1438cb440_33 *)(*(ptr_u *)a1));
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    if (v1->f0x1e0_64 != 0) {
        return;
    }
    local_b8 = u128(0x4040000040400000, 0x4040000040400000);
    *(uint64_u *)local_a8 = 0x3f800000;
    *(uint64_u *)&local_a8[8] = 0;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint64_u *)&local_a8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_a8[32] = 0;
    *(uint64_u *)&local_a8[40] = 0x3f800000;
    local_d8 = *(uint128_t *)(v1->f0x10_64 + 112);
    sub_144dc3790(&local_d8, local_c8);
    sub_140872980(((char *)((void *)v1)) + 480, ((struct s_1400016d0_33 *)(sub_1410432e0(local_c8, local_a8, &local_b8))));
    if (v1->f0x1e0_64 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        *(uint32_u *)local_a8 = 0x841000;
    } else {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            *(uint32_u *)local_a8 = 0x841000;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                *(uint32_u *)local_a8 = 0x841000;
            } else {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    *(uint32_u *)local_a8 = 0x841000;
                } else {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v2 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        *(uint32_u *)local_a8 = 0x841000;
                        if (v2->f0x8_8 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint32_u *)local_a8 = 0x841000;
                    }
                }
            }
        }
    }
    *(uint64_u *)&local_a8[4] = 0;
    *(uint128_u *)&local_a8[16] = 0;
    *(uint32_u *)&local_a8[32] = 0;
    *(v256_u *)&local_a8[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[88] = v256(0, 0, 0, 0);
    sub_141043870(((struct s_1406bc0f0_0 *)(sub_1410433e0(((struct class_1465283f0 *)(v1->f0x1e0_64)), ((struct s_141043640_1 *)(local_a8)), 0, 0, 0, 0, 0, 0))), 0);
    return;
}

int32_t sub_1438cb640(struct s_1438cb640_0 *a1, struct s_1438cb640_1 *a2)
{
    struct s_1438cb640_32 *v1;
    int32_t v2;
    uint64_t v3, v6, v12;
    struct s_1438cb640_33 *v4;
    uint32_t v5, v8, v9;
    struct s_1438cb640_34 *v7;
    struct s_1411487a0_0 *v10;
    struct s_1438cb640_35 *v11;
    uint8_t local_41;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (struct s_1438cb640_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 != NULL && (v1->f0x3c1_8 & 0x40) != 0) {
        v2 = v1->f0x3b8_32;
        if (v2 >= 1) {
            v3 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v3 << 2) + 850) << 16 == 0x8e0000) break;
                v3 = v3 + 1;
                if ((uint64_t)v2 == v3) goto L_b13;
            }
            v4 = (struct s_1438cb640_33 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 142);
            if (v4 != NULL) {
                v5 = v4->f0x148_32;
                v6 = (uint64_t)v5 & 0x1ffff;
                if (v6 == 0x1ffff) {
                    return 0;
                }
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
                if (v7 == NULL) {
                    return 0;
                }
                v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                if (((v8 >> 17) & 0x3ff) != v5 >> 22) {
                    return 0;
                }
                v9 = v7->f0x30_32;
                if ((v8 & v9) != v9) {
                    return 0;
                }
                a2 = (struct s_1438cb640_1 *)((uint32_t)v6 * v7->f0x8_32 + v7->f0x0_64);
            }
        }
    }
L_b13:
    if (a2 == NULL) {
        return 0;
    }
    v10 = (struct s_1411487a0_0 *)sub_14522c450(a2->f0x9c_32);
    if (v10 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1411487a0(v10, 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144efd170(a2->f0x9c_32) == 0) {
        return 0;
    }
    if (a2->f0x30_8 == 3) {
        if ((uint8_t)sub_140051b90(((struct class_1463e5de0 *)(a2->f0x20_64))) == 0) {
            return 0;
        }
    }
    v11 = (struct s_1438cb640_35 *)sub_144e23c00(a1->f0x9c_32);
    if (v11 != NULL) {
        *(ptr_u *)local_38 = &local_40;
        local_40 = (uint64_t)&local_41;
        *(ptr_u *)&local_38[8] = (void *)sub_1438cb7f0;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        local_41 = 0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        v12 = sub_140c89640(v11->f0x48_32);
        sub_140c89700((uint32_t)v12, ((uint64_t)(local_38)));
        if (local_41 != 1) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_1438cb7f0(void *a1, void *a2)
{
    struct s_1438cb7f0_32 *v1;
    void *v2;

    v1 = (struct s_1438cb7f0_32 *)sub_1414d9d20(*(uint32_u *)a2);
    if (v1 == NULL) {
        v2 = *(ptr_u *)a1;
    } else {
        v2 = *(ptr_u *)a1;
        if ((v1->f0x4_8 & 1) != 0) {
            *(uint8_t *)v2 = 1;
        }
    }
    return *(uint8_t *)v2;
}

int8_t sub_1438cb820(uint32_t a1, uint8_t a2)
{
    if (__builtin_expect(!!(((a1 == 0) | ((a2 & 8) == 0)) == 0), 0)) {
        return *(uint32_u *)&g_14abbef40 - a1 <= *(uint32_u *)&g_149e38d68;
    }
    return 0;
}

void sub_1438cb850(struct s_1438cb850_0 *a1)
{
    struct s_1438cb850_32 *v1;
    struct s_14270f320_3 *v2;

    v1 = (struct s_1438cb850_32 *)a1->f0x8_64;
    v2 = (struct s_14270f320_3 *)sub_144fc0fb0(v1->f0x30_8, v1->f0x9c_32);
    sub_1430163d0(v1, ((struct s_1400016d0_33 *)(a1->f0x0_64)), v2); return;
}

void sub_1438cb880(struct class_146517f10 *a1)
{
    uint32_t v1;

    v1 = a1->f0x398_32;
    sub_140f1c560(((struct class_1463ca1c0 *)(a1)), v1 != -1 ? v1 : 1); return;
}

uint64_t sub_1438cb8a0(struct class_146517f10 *a1)
{
    uint64_t v1, v3;
    uint32_t v2, v4;
    struct s_1438cb8a0_33 *v5;

    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = ((uint64_t)(sub_144e23bb0(v2)));
    if (v3 == 0) {
        v4 = v2;
    } else {
        sub_140a12410(((struct s_140a12300_0 *)(v3 + 112)));
        v4 = *(uint32_u *)v1;
    }
    v5 = (struct s_1438cb8a0_33 *)sub_144ef6280(v4);
    if (v5 != NULL) {
        v5->f0x7c_8 = v5->f0x7c_8 & 0x7f;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1438cb900)(a1)));
}

void sub_1438cb900(struct class_146517f10 *a1)
{
    a1->f0x5f8_8 = 0;
    a1->f0x5fa_16 = 0;
    return;
}

int8_t sub_1438cb920(struct s_1436d2e00_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_1436d2e00(a1);
    return (v1 == 347) | (v1 == 13);
}

uint64_t sub_1438cb940(uint32_t a1)
{
    return sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1) + 1616))), 114);
}

void sub_1438cb960(struct class_146517f10 *a1)
{
    struct s_1438cb960_32 *v1;
    struct s_1438cb960_33 *v2;
    uint32_t v3, v6, v7, v10, v13, v14, v16;
    uint64_t v4, v11;
    struct s_1438cb960_34 *v5;
    struct s_145224ba0_1 *v8;
    struct s_1438cb960_35 *v9;
    struct s_1438cb960_36 *v12;
    struct s_145224ba0_1 *v15;
    void *v17;

    v1 = (struct s_1438cb960_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
            if (a1->f0x5fa_8 == 0 && a1->f0x5f8_8 == 0) {
                v2 = (struct s_1438cb960_33 *)sub_140bc2450(((struct s_140bc2450_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x3770d4d9);
                if (v2 != NULL) {
                    v3 = v2->f0x58_32;
                    v4 = (uint64_t)v3 & 0x1ffff;
                    if (v4 != 0x1ffff) {
                        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
                        if (v5 != NULL) {
                            v6 = v5->f0x30_32;
                            v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                            v8 = (struct s_145224ba0_1 *)((((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0);
                            goto L_b14;
                        }
                    }
                    v8 = NULL;
                L_b14:
                    sub_1438cc4e0(a1, v8, 0xf8394075);
                }
                v9 = (struct s_1438cb960_35 *)sub_140bc2450(((struct s_140bc2450_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x8eb3e4bd);
                if (v9 == NULL) {
                    return;
                }
                v10 = v9->f0x58_32;
                v11 = (uint64_t)v10 & 0x1ffff;
                if (v11 != 0x1ffff) {
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                    if (v12 != NULL) {
                        v13 = v12->f0x30_32;
                        v14 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                        v15 = (struct s_145224ba0_1 *)((((v10 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64 : 0);
                        sub_1438cc4e0(a1, v15, 0x17c26fa3); return;
                    }
                }
                v15 = NULL;
                sub_1438cc4e0(a1, v15, 0x17c26fa3); return;
            }
        }
    }
    v16 = v1->f0x9c_32;
    if (__builtin_expect(!!(sub_1438cb940(v16) == 0 || a1->f0x5fb_8 != 0), 0)) {
        return;
    }
    v17 = (void *)sub_144d9fa40(v16);
    if (v17 == NULL) {
        return;
    }
    if (sub_145146ef0(v17, 0xe7d1eb05, 1, 1) == 0) {
        return;
    }
    a1->f0x5fa_16 = 256;
    return;
}

void sub_1438cbb30(struct class_146517f10 *a1)
{
    uint32_t v1;
    struct s_1438cbb30_33 *v2;
    struct s_1438cbb30_34 *v3;
    struct s_1454c5750_0 *v4;
    uint128_t local_28;

    if (__builtin_expect(!!(a1->f0x5f8_8 != 0), 0)) {
        return;
    }
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_1438cbb30_33 *)sub_144da6540(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1438cbb30_34 *)v2->f0x10a8_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1454c5750_0 *)sub_1438cb940(v1);
    if (v4 == NULL) {
        return;
    }
    if (sub_1454c5750(v4) != 0) {
        if ((*(uint8_t *)(sub_1454c5750(v4) + 62) & 2) != 0) {
            return;
        }
    }
    if ((~v3->f0xcb2_8 & 0x84) == 0) {
        local_28 = 0;
        sub_1438cc1a0(a1, 2, &local_28);
    }
    return;
}

void sub_1438cbbc0(struct class_146517f10 *a1, uint8_t a2)
{
    struct s_1438cbbc0_32 *v1;
    uint32_t v2;
    bool v3;
    struct s_1438cbbc0_33 *v4;
    struct s_1438cbbc0_34 *v5;
    struct s_1454c5750_0 *v6;
    struct s_1438cbbc0_35 *v7;
    struct s_1438cbbc0_36 *v8;
    uint64_t v9, v10;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[21];
    uint8_t local_120[32];
    uint8_t local_f8[85];
    uint8_t local_a0[100];

    v1 = (struct s_1438cbbc0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x5f8_8 != 0), 0)) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = a2 != 0;
    if (__builtin_expect(!!(!v3), 0)) {
        if ((uint8_t)sub_1438cc4b0(v2) != 0) {
            return;
        }
    }
    v4 = (struct s_1438cbbc0_33 *)sub_144da6540(v2);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1438cbbc0_34 *)v4->f0x1078_64;
    if (v5 == NULL || v5->f0x1bc_32 + v5->f0x1a8_32 == 0) {
        return;
    }
    v6 = (struct s_1454c5750_0 *)sub_1438cb940(v2);
    if (v6 == NULL) {
        return;
    }
    if (__builtin_expect(!!(!v3), 1)) {
        v7 = (struct s_1438cbbc0_35 *)sub_1454c5750(v6);
        if (v7 != NULL && (v7->f0x3e_8 & 4) != 0) {
            return;
        }
    }
    v8 = (struct s_1438cbbc0_36 *)sub_140d6b730(v1->f0x9c_32, 0, 0);
    if (v8 != NULL) {
        if ((uint8_t)sub_1452fec40(v8->f0xd0_32, ((struct class_146628a10 *)(v8->f0x1e0_64)), 0) == 0) {
            sub_1430660b0(v8, 1, 1, 0, 0);
        }
    }
    a1->f0x5f8_8 = 1;
    sub_141134ca0(((struct s_141134ca0_0 *)(local_f8)));
    *(uint32_u *)&local_a0[56] = *(uint32_u *)&g_149e38e90;
    local_168 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_168, &local_158);
    v9 = ((uint64_t)(sub_1453aaf60(1)));
    local_148 = v_fadd32x4(local_158, *(uint128_u *)(v9 + 16));
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_138)), &local_148);
    v10 = *(uint64_u *)&local_138[13];
    *(uint128_t *)&local_f8[64] = *(uint128_t *)local_138;
    *(uint64_u *)&local_f8[77] = v10;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_a0)), ((struct s_1400028d0_0 *)(local_120)));
    *(uint64_u *)&local_a0[24] = *(uint64_u *)&local_120[24];
    *(uint64_u *)&local_a0[92] = 0x3f80000041200000;
    *(uint32_u *)&local_a0[64] = 1;
    *(uint32_u *)&local_a0[88] = 1;
    sub_141187220(((struct s_140e5e5d0_1 *)(local_f8)), v1->f0x9c_32);
    return;
}

int32_t sub_1438cbd80(struct class_146517f10 *a1, void *a2)
{
    struct s_1438cbd80_32 *v1;
    uint32_t v2, v14, v15, v16, v20, v21, v22, v25, v27, v32, v40;
    uint64_t v3, v31, v33, v37;
    uint8_t v4, v12, v13, v24, v30, v39;
    struct s_1433c5620_0 *v5;
    uint128_t v6;
    struct s_1438cbd80_33 *v7;
    struct class_1463fbe50 *v8;
    struct s_1438cbd80_34 *v9;
    struct s_1438cbd80_35 *v10;
    bool v11;
    struct s_1400746e0_0 *v17;
    float v18, v19;
    struct s_1438cbd80_36 *v23;
    struct s_1405c74a0_0 *v26;
    struct s_1438cbd80_41 *v28;
    struct s_1438cbd80_42 *v29;
    struct s_1438cbd80_37 *v34;
    struct s_1438cbd80_38 *v35;
    struct s_1438cbd80_40 *v36;
    struct s_1438cbd80_39 *v38;
    uint64_t local_88;
    uint32_t local_7c;
    uint8_t local_78[12];
    uint128_t local_68;

    v1 = (struct s_1438cbd80_32 *)a1->f0x10_64;
    v2 = a1->f0xd0_32;
    v3 = ((uint64_t)(sub_144da6540(v1->f0x9c_32)));
    if (__builtin_expect(!!(v3 == 0), 0)) {
        return 0xffffffff;
    }
    v4 = (uint8_t)sub_140bc27c0(((struct s_140632300_0 *)(a1)), v1);
    if (v4 == 255) {
        v5 = (struct s_1433c5620_0 *)sub_1438cb940(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v5 == NULL) {
            return 0xffffffff;
        }
        if (__builtin_expect(!!(a1->f0x510_8 != 0), 0)) {
            return 1;
        }
        if ((*(uint8_t *)&g_14a94add0 & 1) == 0) {
            v6 = 0;
        } else {
            v6 = *(uint128_t *)(g_14a945750 + ((uint32_t)*(uint8_t *)&g_14a94adbd << 4));
        }
        local_88 = (uint64_t)v5;
        local_68 = v6;
        if ((uint8_t)sub_1433c5620(v5, a2, &local_68) != 0) {
            return 1;
        }
        v7 = (struct s_1438cbd80_33 *)sub_144fa1860(v1->f0x9c_32);
        if (v7 != NULL && (v7->f0xe40_8 & 0x1c) != 0) {
            return 1;
        }
        v8 = (struct class_1463fbe50 *)local_88;
        v9 = (struct s_1438cbd80_34 *)((struct class_1463fbe50 *)(v8))->vf67(0);
        v10 = (struct s_1438cbd80_35 *)sub_1454c5750(((struct s_140321750_0 *)(v8)));
        v11 = v10 == NULL;
        if (v11) {
            v12 = 0;
        } else {
            v12 = (v10->f0x3b_8 & 8) >> 3;
        }
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            v13 = 0;
        } else {
            v14 = v9->f0x50_32;
            if ((v14 >> 21) & 1) {
                v15 = v1->f0x9c_32;
                if ((uint8_t)sub_1407d4520(v15) == 0) {
                    v16 = v15;
                    goto L_b26;
                }
                return 1;
            }
            v13 = (v14 >> 22) & 1;
        }
        if (__builtin_expect(!!((v12 | v13) == 0), 1)) {
            v17 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v1);
            if (v17 != NULL) {
                if ((uint8_t)sub_1400746e0(v17, 0x2b3fa955, &local_7c) != 0) {
                    sub_144fb4f10(v17, local_78, local_7c);
                    v18 = *(float_u *)&local_78[8];
                    v19 = as_f32((uint32_t)sub_140de0380(v1));
                    if (100000000.0f > v19 && v19 > v18) {
                        return 1;
                    }
                }
            }
        }
        v20 = v1->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_1407d4520(v20) != 0), 1)) {
            return 1;
        }
        if (v9 == NULL) {
            sub_140fa9290(v20);
            goto L_b29;
        }
        v16 = v20;
    L_b26:
        v21 = v9->f0x5c_32 & 0x40000000;
        if ((uint8_t)sub_140fa9290(v16) != 0 && v21 == 0) {
            return 1;
        }
    L_b29:
        v22 = (int32_t)(v2 << 7) >> 25;
        if (v22 != 24) {
            if (v22 != 18) {
                return 0xffffffff;
            }
            v23 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
            v24 = (uint8_t)sub_14014c9a0(v23->f0xe94_32, ((void *)(v23->f0xe98_64)), 0xbc326404);
            if ((v11 | v24) != 0) {
                if (v24 != 0) {
                    return 1;
                }
                return 0xffffffff;
            }
            v25 = v10->f0x3c_32;
            v26 = (struct s_1405c74a0_0 *)local_88;
            if (!((v25 >> 14) & 1)) {
                return 0xffffffff;
            }
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1405c74a0)(v26, 0, 4)   == 0) {
                return 0xffffffff;
            }
            v27 = v1->f0x9c_32;
            v28 = (struct s_1438cbd80_41 *)sub_144da6540(v27);
            if (v28 == NULL) {
                v29 = NULL;
            } else {
                v29 = (struct s_1438cbd80_42 *)v28->f0x10a8_64;
            }
            if ((*(uint8_t *)(v3 + 0x2e35) | *(uint8_t *)(v3 + 0x2e34)) != 0) {
                v30 = 1;
            } else if ((v29->f0xcb2_8 & 4) != 0) {
                v30 = !((v25 >> 17) & 1);
            } else {
                v30 = 0;
            }
            v31 = sub_144ef6280(v27);
            if (v31 == 0) {
                return 0xffffffff;
            }
            if ((*(uint8_t *)(v31 + 105) & 4) != 0 || (*(uint8_t *)(v31 + 245) & 4) != 0) {
                return 0xffffffff;
            }
            if ((*(uint8_t *)(v31 + 125) & 0x40) != 0 || (v30 & ((*(uint8_t *)(v31 + 265) & 0x40) == 0)) == 0) {
                v32 = 0xffffffff;
            } else {
                v32 = 1;
            }
            return v32;
        }
        v33 = sub_144ef6280(v1->f0x9c_32);
        if ((*(uint8_t *)(v33 + 38) & 2) == 0 && (*(uint8_t *)(v33 + 178) & 2) == 0) {
            return 0xffffffff;
        }
        v34 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
        if ((uint8_t)sub_14014c9a0(v34->f0xe94_32, ((void *)(v34->f0xe98_64)), 0xbc326404) != 0) {
            return 1;
        }
        v35 = (struct s_1438cbd80_38 *)sub_144da6540(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v35 == NULL) {
            v36 = (struct s_1438cbd80_40 *)local_88;
            v37 = 0;
        } else {
            v38 = (struct s_1438cbd80_39 *)v35->f0x1080_64;
            v36 = (struct s_1438cbd80_40 *)local_88;
            if (v38 == NULL) {
                v37 = 0;
            } else {
                v37 = v38->f0xe0_64;
            }
        }
        if (a1->f0x2e0_64 != v37) {
            v39 = a1->f0x557_8;
            if ((v39 & 8) != 0) {
                if ((uint8_t)sub_1438cb820(a1->f0x308_32, v39) == 0) {
                    v36 = (struct s_1438cbd80_40 *)local_88;
                } else {
                    if ((uint8_t)sub_140bd1720(v1) != 0) {
                        return 1;
                    }
                    v36 = (struct s_1438cbd80_40 *)local_88;
                }
            }
        }
        if ((v36->f0x599_8 & 1) != 0) {
            return 0xffffffff;
        }
        v40 = v36->f0xd0_32;
        if ((int32_t)(v40 << 7) > 201326591) {
            return 0xffffffff;
        }
        if ((uint8_t)sub_140e23980(((struct s_1400016d0_33 *)(v36->f0x10_64)), v40) != 0) {
            return 0xffffffff;
        }
        if ((uint8_t)sub_1452dd5f0(v1->f0x9c_32, 0) != 0) {
            return 1;
        }
        return 0xffffffff;
    }
    return (uint32_t)v4;
}

void sub_1438cc1a0(struct class_146517f10 *a1, uint32_t a2, void *a3)
{
    struct s_1438cc1a0_32 *v1;
    uint32_t v2, v5, v6, v8, v9;
    struct s_1438cc1a0_33 *v3;
    struct s_1438cc1a0_34 *v4;
    struct s_1438cc1a0_35 *v7;
    void *v10, *v11;
    uint64_t v12, v13, v16, v17;
    uint128_t v14, v15;
    uint8_t local_178[21];
    uint8_t local_160[32];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[21];
    uint8_t local_100[61];
    uint8_t local_c0[92];

    v1 = (struct s_1438cc1a0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e52860(v2) == 0) {
        return;
    }
    if (sub_1438cb940(v2) == 0) {
        return;
    }
    v3 = (struct s_1438cc1a0_33 *)sub_144da6540(v2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_1438cc1a0_34 *)v3->f0x10c8_64;
        if (v4 != NULL) {
            v5 = v4->f0xfc0_32;
            if ((uint8_t)sub_14501bbd0(v5, v4->f0x1010_8) != 0) {
                v6 = v5 & 0x1ffff;
                if (v6 != 0x1ffff) {
                    v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
                    if (v7 != NULL) {
                        v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v6 << 2));
                        if (((v8 >> 17) & 0x3ff) == v5 >> 22) {
                            v9 = v7->f0x30_32;
                            if ((v8 & v9) == v9) {
                                v10 = (void *)v7->f0x0_64;
                                if (v10 != NULL) {
                                    v11 = ((char *)(v10)) + v6 * v7->f0x8_32;
                                    if (*(uint8_t *)(((char *)(v11)) + 48) == 3) {
                                        sub_145071840(((struct s_1400ff690_0 *)(local_178)));
                                        sub_145224aa0(((struct s_1400ff690_0 *)(local_118)), ((struct s_1400016d0_33 *)(v11)));
                                        v12 = *(uint64_u *)&local_118[13];
                                        *(uint128_t *)local_178 = *(uint128_t *)local_118;
                                        *(uint64_u *)&local_178[13] = v12;
                                        sub_1453c60b0(((struct s_1400028d0_0 *)(local_160)), ((struct s_1400028d0_0 *)(local_100)));
                                        *(uint64_u *)&local_160[24] = *(uint64_u *)&local_100[24];
                                        goto L_b10;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_178)));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) != 0) {
        local_128 = *(uint128_t *)a3;
        v13 = (uint64_t)&local_128;
    } else {
        v14 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_138 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14), *(uint128_u *)(((char *)(sub_1453aaf60(1))) + 16));
        v13 = (uint64_t)&local_138;
    }
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_118)), ((void *)(v13)));
    v16 = *(uint64_u *)&local_118[13];
    *(uint128_t *)local_178 = *(uint128_t *)local_118;
    *(uint64_u *)&local_178[13] = v16;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_160)), ((struct s_1400028d0_0 *)(local_100)));
    *(uint64_u *)&local_160[24] = *(uint64_u *)&local_100[24];
L_b10:
    sub_141134ca0(((struct s_141134ca0_0 *)(local_118)));
    v17 = *(uint64_u *)&local_178[13];
    *(uint128_t *)&local_100[40] = *(uint128_t *)local_178;
    *(uint64_u *)&local_100[53] = v17;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_c0)), ((struct s_1400028d0_0 *)(local_160)));
    *(uint64_u *)&local_c0[24] = *(uint64_u *)&local_160[24];
    *(uint32_u *)&local_c0[88] = 1;
    *(uint32_u *)&local_c0[64] = a2;
    sub_141187220(((struct s_140e5e5d0_1 *)(local_118)), v1->f0x9c_32);
    a1->f0x5f8_16 = 257;
    return;
}

void sub_1438cc420(struct class_146517f10 *a1, uint32_t a2)
{
    struct s_1438cc420_32 *v1;
    uint64_t v2;
    uint8_t v3;

    if (a1->f0x34e_8 == 0) {
        v1 = (struct s_1438cc420_32 *)a1->f0x10_64;
        if ((uint8_t)sub_1438cafe0(v1->f0x9c_32) == 0) {
            return;
        }
        v2 = sub_1438ca740(v1, a1->f0xd0_32);
        v3 = a1->f0x34e_8;
        if (!((uint8_t)v2 == 0)) {
            sub_1438caab0(((struct s_141acabc0_0 *)(((char *)((void *)a1)) + 1340)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((uint64_t)a2 & 0xffffffffffffff00) | ((uint8_t)a2 & (v3 ^ 1)));
            a1->f0x34e_8 = 1;
        } else {
            if ((v3 & 1) == 0) {
                return;
            }
        }
    }
    if ((uint8_t)sub_1438ca700(a1) != 0) {
        return;
    }
    sub_1438ca6e0(a1); return;
}

int8_t sub_1438cc4b0(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144ef6280(a1);
    if (v1 == 0) {
        v2 = 0;
    } else if ((*(uint8_t *)(v1 + 108) & 0x10) != 0) {
        v2 = 1;
    } else {
        v2 = (*(uint8_t *)(v1 + 248) & 0x10) >> 4;
    }
    return v2;
}

void sub_1438cc4e0(struct class_146517f10 *a1, struct s_145224ba0_1 *a2, uint32_t a3)
{
    uint32_t local_42c;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[224];

    if (a2 != NULL) {
        a1->f0x5fa_16 = 1;
        sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
        *(uint32_u *)&local_428[144] = a3;
        sub_145224ba0(((struct s_1401013c0_1 *)(local_428)), a2, 0);
        sub_140908a10(((struct s_140908a10_0 *)(local_288)), 0, 59, f32_to_i32_trunc(*(float_u *)&g_149e38e88 * 1000.0f), ((uint64_t)(local_428)), 1, 1);
        local_42c = 0xffffffff;
        sub_1452a2530(((struct s_1400016d0_33 *)(a1->f0x10_64)), &local_42c, ((struct s_1401013c0_1 *)(local_288)), 1);
        sub_1452a2430(local_100);
        sub_1452a2430(local_2a0);
    }
    return;
}

void sub_1438cc5b0(void *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v10, v12, v15, v16;
    struct s_1438cc5b0_32 *v3;
    void *v6, *v7;
    struct s_1438cc5b0_33 *v8;
    int32_t v9, v11, v14;
    struct s_1438cc5b0_34 *v13;
    uint8_t local_128[296];

    v1 = *(uint32_u *)a1;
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
    v8 = (struct s_1438cc5b0_33 *)sub_1408fea90(*(uint8_t *)(((char *)(v7)) + 48), *(uint32_u *)(((char *)(v7)) + 156));
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x68_32;
    if (v9 < 1) {
        return;
    }
    v10 = (int64_t)v9 + 1;
    v11 = 0;
    do {
        v12 = *(uint64_u *)(((char *)((void *)v8)) + (v10 << 3) + 16);
        if (v12 != 0) {
            *(uint64_u *)(local_128 + ((int64_t)v11 << 3) + 32) = v12;
            v11 = v11 + 1;
        }
        v10 = v10 - 1;
    } while (v10 > 1);
    if (v11 == 0) {
        return;
    }
    for (;;) {
        v13 = ((struct class_146331510 *)(*(ptr_u *)(local_128 + ((int64_t)v11 << 3) + 24)));
        if ((v13->f0xd0_32 & 0x7ff) == 324) break;
        v14 = v13->f0x68_32;
        v11 = v11 - 1;
        if (v14 < 1) goto continue_b19;
        v15 = (int64_t)v14 + 1;
        do {
            v16 = *(uint64_u *)(((char *)((void *)v13)) + (v15 << 3) + 16);
            if (v16 != 0) {
                *(uint64_u *)(local_128 + ((int64_t)v11 << 3) + 32) = v16;
                v11 = v11 + 1;
            }
            v15 = v15 - 1;
        } while (v15 > 1);
    continue_b19:
        if (v11 == 0) {
            return;
        }
    }
    sub_142b64a40(v13, 0); return;
}

struct class_146518770 *class_146518770::ctor()
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146518770_vtbl *)((void *)&g_146518770));
    this->f0x120_64 = 0;
    this->f0x128_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 304) = v256(0, 0, 0, 0);
    this->f0x150_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 344) = 0;
    this->f0x168_32 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 368)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 384)))->ctor();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x39;
    if ((*(uint8_t *)&g_14a955017 & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955010, 0x200000000000000);
    }
    if ((*(uint64_u *)&g_14a955090 & 0x200000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955090, 0x200000000000000);
    }
    return this;
}

struct class_146518770 *class_146518770::deleting_dtor(uint32_t a2)
{
    struct s_1438cc7b0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1438ce330(this);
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

struct class_146518770 *class_146518770__vf4(void)
{
    struct s_1438cc880_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146518770 *v10;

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
            v9 = (void *)v1->f0x0_64;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            if (v9 == NULL) break;
            v10 = ((struct class_146518770 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146518770 *)(v10))->ctor();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void class_146518770::vf12(struct s_140067360_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2, v5, v8;
    struct s_1438cc910_33 *v4;
    uint128_t v6, v9, v10, v11, v12, v13, v14, v15, v18, v20, v21, v22, v24, v25, v26, v27, v29;
    struct s_1438cc910_34 *v7;
    float v16, v17, v19, v23;
    struct s_141a16c70_0 *v28;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = this->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = ((uint64_t)(sub_144d9f7c0(v2)));
    v4 = (struct s_1438cc910_33 *)sub_144ecfea0(((void *)(v3)));
    local_c8 = *(uint128_t *)v4;
    v5 = v4->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v5, 1,   &v6);
    v7 = (struct s_1438cc910_34 *)sub_145033e90(((void *)(v3)));
    local_d8 = *(uint128_t *)v7;
    v8 = v7->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v8, 1,   &v9);
    v10 = v_shuffle32x4(v9, v6, 0, 4, 2, 3);
    v11 = v_select32x4(v_fcmp_ole32x4(0, v10), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v12 = v_fadd32x4(v11, v10);
    v13 = fmodf(v12, 6.2831855f);
    v14 = v_fsub32x4(v_shuffle32x4(v13, as_u128(fmodf(v_shuffle32x4(v12, v12, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v11);
    v15 = v_select32x4(v_fcmp_ole32x4(v10, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)) & v_fcmp_ole32x4(0, v_fadd32x4(v10, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v10, v_select32x4(v_fcmp_ole32x4(v14, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v14));
    v16 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v18 = fmodf(v17 + v16, 6.2831855f);
    v19 = as_f32((uint32_t)v18) - v17;
    v20 = insert128(v18, as_u32(v19), 0, 32);
    v21 = insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32);
    v22 = v_select32x4(v21, 0x40490fdb, v20);
    if (!(1e-6f > f32_max_x86(as_f32((uint32_t)v22 ^ 0x80000000), as_f32((uint32_t)v22)))) {
        v23 = a2->f0x0_f32;
        v24 = insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) < 0.0f), 0, 32);
        v25 = v_select32x4(v21, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v26 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) < v23), 0, 32), insert128(v25, as_u32(as_f32((uint32_t)v25) / v23), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v27 = v_select32x4(v24, v26 ^ u128(0x8000000080000000, 0x8000000080000000), v26);
        *(uint128_t *)(sub_144e63d10(v2) + 1584) = v_shuffle32x4(v24, v27, -1, -1, 4, -1);
    }
    if ((this->f0xd0_32 & 0x1fc0000) == 0x40000) {
        v28 = (struct s_141a16c70_0 *)sub_144e63d10(*(uint32_u *)v1);
        v29 = (uint128_t)as_u32(a2->f0x0_f32 * 100.0f);
        local_b8 = *(uint128_t *)(((char *)((void *)this)) + 304);
        sub_141a16c70(v28, &local_b8, v29);
    }
    a2->f0x4_8 = 1;
    return;
}

int8_t class_146518770::vf21()
{
    struct s_14025cea0_0 *v1;
    uint8_t v2, v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_14025cea0_0 *)this->f0x1d0_64;
    if (v1 == NULL) {
        sub_144ecf9b0();
        return 1;
    }
    if (this->f0x150_8 != 1) {
        v2 = 0;
        sub_14025cea0(v1, 0x8bb6fffa, v2);
    } else {
        v3 = 1;
        if ((uint8_t)sub_14527f5c0(((void *)(this->f0x10_64)), 0, 0, 1) == 0) {
            v3 = 0;
        } else {
            sub_14042fa70(v1, 0x3f4bb8cc, 0.5f);
            v1 = (struct s_14025cea0_0 *)this->f0x1d0_64;
        }
        sub_14025cea0(v1, 0x8bb6fffa, v3);
    }
    sub_144ecf9b0();
    return 1;
}

int32_t class_146518770::vf27(uint32_t a2, uint32_t a3)
{
    if ((int32_t)a2 < 0) {
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
    } else {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                return sub_1438ccef0(this);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1438ccea0(this);
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                return sub_1438cd210(this);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1438cd0d0(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                return sub_1438cd790(this);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1438cd780(((struct class_14633aab0 *)(this->f0x1d0_64)));
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 0), 1)) {
                return 1;
            }
            if (__builtin_expect(!!(a3 != 2), 1)) {
                return 0;
            }
            break;
        default:
            __unreachable();
        }
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t class_146518770::vf28()
{
    struct s_1438cccd0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_144fc6390_0 *v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1438cccd0_32 *)this->f0x10_64;
    if ((uint8_t)sub_14527f5c0(v1, 0, 0, 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_1403ab6a0)(v1->f0x9c_32, 1, 0);
    }
    v2 = sub_144fa1860(v1->f0x9c_32) + 3680;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 1;
    v3 = this->f0xd0_32;
    if ((v3 & 0x1fc0000) != 0x80000) {
        sub_1404e1a70(((struct s_1400016d0_33 *)(this->f0x10_64)), v3, 1);
    }
    v4 = (struct s_144fc6390_0 *)sub_144e63d10(v1->f0x9c_32);
    if ((uint8_t)sub_144fc6390(v4) != 0) {
        *(uint128_t *)(((char *)((void *)this)) + 320) = *(uint128_t *)(((char *)((void *)v4)) + 1632);
    }
    sub_144ecf9b0();
    return 0;
}

uint64_t class_146518770::vf31()
{
    uint64_t v1, v3;
    void *v2;

    v1 = this->f0x1d0_64;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 384;
        sub_140b9dd00(((struct s_140b9dd00_0 *)(sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(*(uint32_u *)(this->f0x10_64 + 156)))) + 48))), 0))), ((void *)(v1)), 0.5f);
        sub_1450e0910(((struct s_1400196d0_0 *)(v2)));
    }
    v3 = sub_144fa1860(*(uint32_u *)(this->f0x10_64 + 156)) + 3652;
    *(uint8_t *)v3 = *(uint8_t *)v3 & 0x7f;
    return sub_140c30d70(((struct class_146417b70 *)(this)));
}

int32_t class_146518770::vf118(uint32_t a2, uint32_t a3)
{
    if ((int32_t)a2 < 0) {
        if (__builtin_expect(!!((a3 & 0xfffffffd) != 0), 0)) {
            return 0;
        }
    } else {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 0) {
                sub_1438ccea0(this);
                return 0;
            }
            if (a3 == 1) {
                return sub_1438ccef0(this);
            }
            break;
        case 1:
            if (a3 == 0) {
                sub_1438cd0d0(this);
                return 0;
            }
            if (a3 == 1) {
                return sub_1438cd210(this);
            }
            break;
        case 2:
            if (a3 == 0) {
                sub_1438cd780(((struct class_14633aab0 *)(this->f0x1d0_64)));
                return 0;
            }
            if (a3 == 1) {
                return sub_1438cd790(this);
            }
            break;
        case 3:
            if (a3 == 0) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
        if (__builtin_expect(!!(a3 != 2), 0)) {
            return 0;
        }
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_1438ccea0(struct class_146518770 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(sub_14004ce50(*(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + 552)))) + 12);
    if (a1->f0x168_32 != v1) {
        a1->f0x168_32 = v1;
    }
    sub_1408e2260(((char *)((void *)a1)) + 384, ((void *)(&g_146518b90))); return;
}

int32_t sub_1438ccef0(struct class_146518770 *a1)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v17, v18;
    struct s_1438ccef0_32 *v2;
    uint64_t v4;
    uint128_t v6, v10;
    void *v9, *v12, *v15;
    struct s_140b9f420_0 *v16;
    uint32_t local_1c;

    v1 = a1->f0x168_32;
    if (v1 == 0) {
        return 1;
    }
    v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return 1;
    }
    v4 = v2->f0x28_64;
    v5 = v3 - 1;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = v1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = (void *)(v4 + (uint64_t)v8 * 272);
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v1) goto continue_1438ccf73;
                if ((v14 | (v8 << 4)) == -1) {
                    return 1;
                }
                if ((*(uint8_t *)(sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156)) + 564) & 0x40) != 0) {
                    return 1;
                }
                sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 368)), v1, 7, (v4 & 0xffffffffffffff00) | 1, 0xffff);
                if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x170_64))) == 0) {
                    return 0;
                }
                v15 = ((char *)((void *)a1)) + 384;
                if ((uint8_t)sub_1402130b0(v15) == 0) {
                    return 0;
                }
                sub_1402104d0(((struct class_146657060 *)(v15)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)(&g_146518b90)), 0);
                local_1c = a1->f0x168_32;
                sub_140210b40(((struct class_14633aab0 *)(a1->f0x1d0_64)), &local_1c, ((void *)(&g_1466d6148)));
                sub_1450975b0(((struct s_1400b2bd0_32 *)(((char *)(sub_144f3a1d0(*(uint32_u *)(a1->f0x10_64 + 156)))) + 5136)), 0);
                v16 = (struct s_140b9f420_0 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(*(uint32_u *)(a1->f0x10_64 + 156)))) + 48))), 0);
                sub_140b9f420(v16, ((struct s_14020d810_34 *)(a1->f0x1d0_64)), 0.5f, 0, 0, 0);
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
                a1->f0x11c_8 = 0;
                return 0;
            continue_1438ccf73:
                v17 = (v13 - 1) & v13;
                v13 = v17;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v18 = 1;
            break;
        }
        v7 = v8 + 1;
    }
    return v18;
}

void sub_1438cd0d0(struct class_146518770 *a1)
{
    struct s_1438cd0d0_32 *v1;
    uint32_t v2, v4, v11;
    uint128_t v3;
    struct class_14633aab0 *v5, *v6;
    struct class_14633ab10 *v7, *v8, *v10;
    void *v9;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1438cd0d0_32 *)a1->f0x10_64;
    v2 = a1->f0x118_32;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 320);
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    local_48 = v3;
    v4 = (uint32_t)sub_1438ce140(v2, &local_48, &local_58, 1);
    a1->f0x118_32 = v4;
    v5 = (struct class_14633aab0 *)a1->f0x1d0_64;
    if (v4 == 0) {
        sub_1402f0750(v5, 0x246bc6b1);
        v6 = (struct class_14633aab0 *)a1->f0x1d0_64;
        if (v6 == NULL) goto L_1438cd1cc;
        v7 = (struct class_14633ab10 *)a1->f0x1c0_64;
        if (v7 == NULL) {
            v8 = (struct class_14633ab10 *)sub_1401379f0(40);
            v9 = (void *)&g_146518760;
            v10 = v8;
            goto L_b10;
        }
        v7->f0x20_32 = 0xc7e47d87;
    } else {
        sub_1402f0750(v5, 0xef0cc0b2);
        v6 = (struct class_14633aab0 *)a1->f0x1d0_64;
        if (v6 == NULL) goto L_1438cd1cc;
        v7 = (struct class_14633ab10 *)a1->f0x1c0_64;
        if (v7 == NULL) {
            v8 = (struct class_14633ab10 *)sub_1401379f0(40);
            v9 = (void *)&g_146518764;
            v10 = v8;
            goto L_b10;
        }
        v7->f0x20_32 = 0x7641c26e;
    }
    v7->f0x24_16 = 0;
    goto L_1438cd1cc;
L_b10:
    ((struct class_14633ab10 *)(v8))->ctor(v9);
    a1->f0x1c0_64 = (uint64_t)v10;
    v11 = atomic_add32((uint64_t)&v10->f0x8_32, 1);
    sub_1452bc090(v6, ((struct class_14633ab10 *)(a1->f0x1c0_64)));
L_1438cd1cc:
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_38);
    *(uint128_t *)(((char *)((void *)a1)) + 304) = local_38;
    a1->f0x128_32 = 0x3f000000;
    return;
}

int32_t sub_1438cd210(struct class_146518770 *a1)
{
    struct class_14633ab10 *v1;
    struct s_1438cd210_33 *v2;
    uint32_t v3, v13, v15;
    struct s_144fc6390_0 *v4;
    float v5, v6;
    uint128_t v7, v8, v12, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    struct class_146659830 *v9;
    struct class_146714550 *v10;
    uint64_t v11;
    void *v14;
    struct s_141710870_0 *v18;
    uint8_t local_f8[60];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct class_14633ab10 *)a1->f0x1c0_64;
    if (v1 == NULL) {
        if (a1->f0x1d0_64 == 0) {
            return 0;
        }
    } else if (v1->f0x24_8 == 0) {
        return 0;
    }
    v2 = (struct s_1438cd210_33 *)a1->f0x10_64;
    if (v2 == NULL) {
        return 1;
    }
    v3 = v2->f0x9c_32;
    if ((*(uint8_t *)(sub_144e63d10(v3) + 564) & 0x40) != 0) {
        return 1;
    }
    v4 = (struct s_144fc6390_0 *)sub_144e63d10(v3);
    if (__builtin_expect(!!((uint8_t)sub_144fc6390(v4) != 0), 1)) {
        v5 = 0.0f;
    } else {
        v6 = a1->f0x128_f32;
        if (v6 > 1.0f) {
            if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            v7 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_f8[48] = *(uint64_u *)&g_14ab767b0;
            *(uint128_u *)&local_f8[32] = v7;
            *(ptr_u *)local_f8 = local_f8;
            *(uint32_u *)&local_f8[8] = 5;
            *(uint32_u *)&local_f8[24] = 0;
            *(uint8_t *)&local_f8[28] = 0;
            *(uint64_u *)&local_f8[16] = 0xffffffff00000000;
            *(uint32_u *)&local_f8[56] = 0;
            sub_1451eda70(((struct s_1403315c0_1 *)(local_f8)));
            if ((uint8_t)sub_1438cd8e0(((struct s_1400016d0_33 *)(v2))) == 0) {
                return 1;
            }
            if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(v2)), ((struct s_1403315c0_1 *)(local_f8))) == 0) {
                return 1;
            }
            sub_1458fff20(v2->f0x9c_32, 1000, 0xffffffff, 0);
            return 1;
        }
        v5 = v6 + *(float_u *)&g_14abbef4c;
    }
    a1->f0x128_f32 = v5;
    if (__builtin_expect(!!((uint8_t)sub_1438ce0b0(a1, v2) == 0), 0)) {
        if (__builtin_expect(!!(a1->f0x11c_8 == 0), 1)) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
            return 0;
        }
        if (a1->f0x120_f32 > 0.2f) {
            return 1;
        }
    }
    if (__builtin_expect(!!(a1->f0x124_f32 >= 1.25f), 1)) {
        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v8 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_f8[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_f8[32] = v8;
        *(ptr_u *)local_f8 = local_f8;
        *(uint32_u *)&local_f8[8] = 5;
        *(uint32_u *)&local_f8[24] = 0;
        *(uint8_t *)&local_f8[28] = 0;
        *(uint64_u *)&local_f8[16] = 0xffffffff00000000;
        *(uint32_u *)&local_f8[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_f8)));
        if ((uint8_t)sub_14506d5a0(v2->f0x9c_32) == 0) {
            return 1;
        }
        if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(v2)), ((struct s_1403315c0_1 *)(local_f8))) == 0) {
            return 1;
        }
        v9 = (struct class_146659830 *)sub_144631af0(1000, 0);
        v10 = (struct class_146714550 *)sub_140871a00();
        if (v10 == NULL) {
            v11 = v2->f0x9c_32;
            v10 = NULL;
        } else {
            ((struct class_146209880 *)((struct class_146209880 *)v10))->ctor();
            v10->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
            v10->f0x10_32 = 344;
            v10->f0xa0_16 = 0;
            v10->f0xa8_64 = (uint64_t)v9;
            v11 = v2->f0x9c_32;
        }
        sub_140871790(v11, v10);
    }
    v12 = *(uint128_t *)(((char *)((void *)a1)) + 320);
    v13 = a1->f0x118_32;
    local_78 = *(uint128_t *)(((char *)((void *)v2)) + 80);
    local_68 = v12;
    if (__builtin_expect(!!((uint32_t)sub_1438ce140(v13, &local_68, &local_78, 0) != v13 && a1->f0xd4_f32 > 0.2f), 0)) {
        a1->f0x11c_8 = 1;
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v2->f0x9c_32))), local_f8);
    v14 = ((char *)((void *)a1)) + 304;
    *(uint128_t *)v14 = *(uint128_t *)local_f8;
    v15 = *(uint32_u *)&g_14abbef4c;
    local_98 = u128(0x3f800000, 0x0);
    local_88 = v12;
    sub_1438ce1c0(local_f8, &local_88, v14, &local_98, v15);
    *(uint128_t *)v14 = *(uint128_t *)local_f8;
    local_a8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_a8, local_f8);
    v16 = *(uint128_t *)v14;
    if (__builtin_expect(!!(a1->f0x118_32 != 0), 0)) {
        v16 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v17 = v_fadd32x4(v16, *(uint128_u *)local_f8);
    v18 = (struct s_141710870_0 *)sub_144d9f7c0(v2->f0x9c_32);
    local_b8 = v17;
    sub_141710870(v18, &local_b8, 1);
    if (!(0.25f > a1->f0x124_f32)) {
        return 0;
    }
    v19 = v_shuffle32x4(v12, 0, 0, 1, 6, 3);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_fcmp_olt32x4(0, v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v12), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), u128(0x80000000bf800000, 0x8000000080000000), v24);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v2->f0x9c_32))), &local_58);
    v28 = v_shuffle32x4(v_fmul32x4(v27, local_58), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))))) {
        return 0;
    }
    v30 = (uint128_t)as_u32(*(float_u *)&g_14abbef4c * 10.0f);
    *(uint128_t *)v14 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v27, *(uint128_u *)v14);
    return 0;
}

void sub_1438cd780(struct class_14633aab0 *a1)
{
    sub_1402f0750(a1, 0x5a47660e); return;
}

int32_t sub_1438cd790(struct class_146518770 *a1)
{
    struct class_14633aab0 *v1;
    uint32_t v2;

    v1 = (struct class_14633aab0 *)a1->f0x1d0_64;
    if ((uint8_t)sub_1400be6b0(v1, 0x4404f42a) != 0) {
        v2 = 1;
    } else if ((uint8_t)sub_1438cd7f0(v1, ((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        v2 = 1;
    } else {
        v2 = (*(uint32_u *)(sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156)) + 564) >> 6) & 1;
    }
    return v2;
}

int8_t sub_1438cd7f0(struct class_14633aab0 *a1, struct s_1450718c0_0 *a2)
{
    struct s_1438cd7f0_32 *v1;
    uint32_t v2;
    uint128_t v3, v6;
    uint64_t v4;
    bool v5, v7;
    uint64_t local_38;
    uint64_t local_30;

    if ((uint8_t)sub_1400be6b0(a1, 0x6d6bc7b7) == 0) {
        return 0;
    }
    v1 = (struct s_1438cd7f0_32 *)sub_1450718b0(a2, 1);
    if (v1 == NULL) {
        return 0;
    }
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_30, v1->f0x2b54_16, v1->f0x2b56_8);
    v2 = *(uint32_u *)&g_14a9b3f50;
    v3 = ((uint128_t (*)(FD_ANYARGS))sub_14501bc80)(sub_14501bc50(((struct s_140250010_38 *)(local_30))), v2,   &v4);
    v5 = f32_unordered(as_f32((uint32_t)v3), 0.0f);
    if (!f32_lessgreater(as_f32((uint32_t)v3), 0.0f) && !v5) {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_38, v1->f0x2b58_16, v1->f0x2b5a_8);
        v6 = ((uint128_t (*)(FD_ANYARGS))sub_14501bc80)(sub_14501bc50(((struct s_140250010_38 *)(local_38))), v2,   &v4);
        v7 = f32_unordered(as_f32((uint32_t)v6), 0.0f);
        if (!f32_lessgreater(as_f32((uint32_t)v6), 0.0f) && !v7) {
            v4 = sub_142232c90(v1);
            if ((uint8_t)v4 == 0) {
                return 0;
            }
        }
    }
    return 1;
}

int32_t sub_1438cd8e0(struct s_1400d0320_1 *a1)
{
    uint128_t v1, v20;
    uint32_t v2, v22, v24;
    uint64_t v3, v11, v12, v13, v14, v16, v25, v26;
    v256_t v4, v5, v6, v7, v8, v9;
    void *v10, *v18, *v21;
    uint16_t v15;
    struct s_1438cd8e0_36 *v17, *v19;
    struct s_1438cd8e0_34 *v23;
    uint128_t local_1128;
    uint128_t local_1118;
    uint128_t local_1108;
    uint128_t local_10f8;
    uint8_t local_10e8[40];
    uint8_t local_10c0[8];
    uint8_t local_10b8[2032];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    __chkstk();
    local_10f8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_10f8, &local_1128);
    v1 = local_1128;
    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_10e8)));
    if (*(uint8_t *)(*(uint64_u *)local_10e8 + 30) != 3) {
        memcpy(local_8b8, local_10e8, 1264);
    } else {
        v2 = *(uint32_u *)&local_10e8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_10e8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_8b8[32] = v2;
            }
            memcpy(local_890, local_10c0, v3);
            *(uint32_u *)&local_8b8[36] = v2;
        }
        v4 = *(v256_u *)&local_10b8[1016];
        v5 = *(v256_u *)&local_10b8[1093];
        v6 = *(v256_u *)&local_10b8[1080];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_10b8[1048];
        v7 = *(v256_u *)&local_10b8[1136];
        *(v256_u *)&local_890[1101] = v5;
        *(v256_u *)&local_890[1088] = v6;
        *(v256_u *)&local_890[1024] = v4;
        v8 = *(v256_u *)&local_10b8[1168];
        *(v256_u *)local_418 = v7;
        v9 = *(v256_u *)&local_10b8[1184];
        *(v256_u *)&local_418[32] = v8;
        *(v256_u *)&local_418[48] = v9;
    }
    *(ptr_u *)local_10e8 = local_10b8;
    *(uint128_u *)&local_10e8[8] = 0;
    *(uint64_u *)&local_10e8[24] = 0x20ffffffff;
    *(uint32_u *)&local_10e8[32] = 0;
    *(uint8_t *)&local_10e8[36] = 0;
    *(ptr_u *)local_8b8 = local_418;
    *(ptr_u *)&local_418[376] = local_10e8;
    *(v256_u *)&local_10b8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_10b8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[40] = 0xffff;
    *(v256_u *)&local_10b8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[104] = 0xffff;
    *(v256_u *)&local_10b8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[168] = 0xffff;
    *(v256_u *)&local_10b8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[232] = 0xffff;
    *(v256_u *)&local_10b8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[296] = 0xffff;
    *(v256_u *)&local_10b8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[360] = 0xffff;
    *(v256_u *)&local_10b8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[424] = 0xffff;
    *(v256_u *)&local_10b8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[488] = 0xffff;
    *(v256_u *)&local_10b8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[552] = 0xffff;
    *(v256_u *)&local_10b8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[616] = 0xffff;
    *(v256_u *)&local_10b8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[680] = 0xffff;
    *(v256_u *)&local_10b8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[744] = 0xffff;
    *(v256_u *)&local_10b8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[808] = 0xffff;
    *(v256_u *)&local_10b8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[872] = 0xffff;
    *(v256_u *)&local_10b8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[936] = 0xffff;
    *(v256_u *)&local_10b8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1000] = 0xffff;
    *(v256_u *)&local_10b8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1064] = 0xffff;
    *(v256_u *)&local_10b8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1128] = 0xffff;
    *(v256_u *)&local_10b8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1192] = 0xffff;
    *(v256_u *)&local_10b8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1256] = 0xffff;
    *(v256_u *)&local_10b8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1320] = 0xffff;
    *(v256_u *)&local_10b8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1384] = 0xffff;
    *(v256_u *)&local_10b8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1448] = 0xffff;
    *(v256_u *)&local_10b8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1512] = 0xffff;
    *(v256_u *)&local_10b8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1576] = 0xffff;
    *(v256_u *)&local_10b8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1640] = 0xffff;
    *(v256_u *)&local_10b8[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1704] = 0xffff;
    *(v256_u *)&local_10b8[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1768] = 0xffff;
    *(v256_u *)&local_10b8[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1832] = 0xffff;
    *(v256_u *)&local_10b8[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1896] = 0xffff;
    *(v256_u *)&local_10b8[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1960] = 0xffff;
    *(v256_u *)&local_10b8[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[2024] = 0xffff;
    if (__builtin_expect(!!(*(uint32_u *)&local_10e8[32] == 3), 0)) {
        ((void (*)(FD_ANYARGS))sub_144e71130)(*(uint32_u *)&local_10e8[24], 255);
        *(uint16_u *)&local_10e8[30] = 0;
        *(uint32_u *)&local_10e8[32] = 0;
        v10 = *(ptr_u *)local_10e8;
        if (v10 == NULL) goto L_b23;
        memset(v10, 0, (uint32_t)*(uint16_u *)&local_10e8[28] << 6);
        if (*(uint16_u *)&local_10e8[28] != 0) {
            v11 = 0;
            v12 = 42;
            do {
                v11 = v11 + 1;
                v13 = *(uint64_u *)local_10e8 + v12;
                *(uint64_u *)(v13 - 10) = 0xffffffff00000000;
                *(uint8_t *)v13 = 0;
                *(uint16_u *)(v13 - 2) = 0xffff;
                v12 = v12 + 64;
            } while (v11 < *(uint16_u *)&local_10e8[28]);
        }
    }
    v14 = *(uint64_u *)local_10e8;
    if (__builtin_expect(!!(v14 == 0), 0)) {
    L_b23:
        sub_144ec6720();
        v15 = *(uint16_u *)&local_10e8[28];
        v16 = (uint32_t)v15 << 6;
        v17 = (struct s_1438cd8e0_36 *)sub_144f97130(v16);
        if (__builtin_expect(!!(v15 != 0 && v17 != NULL), 1)) {
            v18 = ((char *)((void *)v17)) + v16;
            v19 = v17;
            do {
                *(v256_u *)(((char *)((void *)v19)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v19 = v256(0, 0, 0, 0);
                v19->f0x20_64 = 0xffffffff00000000;
                v19->f0x28_16 = 0xffff;
                v19 = ((struct s_1400dd220_37 *)(((char *)((void *)v19)) + 64));
            } while (v19 != v18);
        }
        *(ptr_u *)local_10e8 = v17;
        sub_144ec6670();
        *(uint8_t *)&local_10e8[36] = 1;
        v14 = *(uint64_u *)local_10e8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8b8)), ((void *)(v14)), *(uint16_u *)&local_10e8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = local_10e8;
    v20 = local_1128;
    v21 = (void *)sub_144febb80(local_8b8);
    local_1118 = v_fadd32x4(v1, u128(0x80000000bfd9999a, 0x8000000080000000));
    local_1108 = v20;
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v21, &local_1108, &local_1118, 0);
    ((void (*)(FD_ANYARGS))sub_144f64030)(local_8b8, a1, 0, 0);
    *(uint64_u *)&local_890[1096] = 0xe112ac4;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), 0) == 0) {
        v22 = 0;
    } else {
        v23 = ((struct s_1406953b0_34 *)(*(ptr_u *)local_10e8));
        v24 = v23->f0x20_32;
        v25 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v24 << 4);
        if (*(uint16_u *)(v25 + 8) != (uint16_t)(v24 >> 16)) {
            v22 = 0;
        } else if (*(uint64_u *)v25 == 0) {
            v22 = 0;
        } else if ((uint8_t)sub_1438ce310(v23->f0x38_32) != 0) {
            v22 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        } else {
            v22 = 0;
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_10e8)));
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v26 = *(uint64_u *)&local_418[392];
    if (__builtin_expect(!!((uint64_t)local_288 != v26 && v26 != 0), 1)) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    return v22;
}

uint64_t sub_1438ce0b0(struct class_146518770 *a1, struct s_1438ce0b0_1 *a2)
{
    uint64_t rax;
    uint128_t v1, v3;
    uint64_t v2;

    v1 = *(uint32_u *)&g_14abbef4c;
    v2 = (rax & 0xffffffffffffff00) | 1;
    v3 = v_fadd32x4((uint128_t)a1->f0x120_64, v_shuffle32x4(v1, v1, 0, 0, 0, 0));
    a1->f0x120_64 = v3;
    if (!(0.1f >= as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3))) && !(0.1f >= as_f32((uint32_t)v3))) {
        v2 = (uint32_t)(v_fcmp_olt32x4(0x3f7746ea, (uint128_t)*(uint32_u *)(sub_144e63d10(a2->f0x9c_32) + 1640) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & v_fcmp_ole32x4(v3, 0x3d4ccccd));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_1438ce140(uint32_t a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    float v8;
    uint32_t v9;

    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v1, *(uint128_u *)a2), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = !(v8 >= 0.0f);
    return 0.1f > as_f32(as_u32(v8) & 0x7fffffff) ? (a4 != 0 ? v9 : a1) : v9;
}

void sub_1438ce1c0(void *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22;

    v1 = as_f32(a5);
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a2;
    v4 = v_shuffle32x4(v_fmul32x4(v2, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (!(!(0.001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)) & 0x7fffffff)))) {
        *(uint128_t *)a1 = *(uint128_t *)a3;
    } else {
        v6 = *(uint128_t *)a3;
        v7 = v_shuffle32x4(v_fmul32x4(v6, v3), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fmuladd32x4(v_fneg32x4(v2), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v6);
        v10 = v_fmul32x4(v2, u128(0xc11cf5c3c11cf5c3, 0xc11cf5c3c11cf5c3));
        v11 = v_shuffle32x4(v_fmul32x4(v10, v3), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) * -5.0f);
        v16 = (uint128_t)as_u32(v1 * 0.013333334f);
        v17 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v3, v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v_fneg32x4(v10)), u128(0xc2960000c2960000, 0xc2960000c2960000), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v9)), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v9);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
        *(uint128_t *)a1 = v_select32x4(v_fcmp_olt32x4(u128(0x47afc80047afc800, 0x47afc80047afc800), v20), v_fmul32x4(v22, u128(0x4396000043960000, 0x4396000043960000)), v_select32x4(v_fcmp_olt32x4(v20, 0), v_fmul32x4(v22, 0), v17));
    }
    return;
}

int8_t sub_1438ce310(uint128_t a1)
{
    return 0.70710677f > as_f32((uint32_t)(a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
}

void sub_1438ce330(struct class_146518770 *a1)
{
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)a1 + 384)))->dtor();
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 368)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
