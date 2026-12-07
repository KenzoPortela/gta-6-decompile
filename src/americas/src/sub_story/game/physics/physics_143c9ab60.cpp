#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/camera/camera_1400c1070.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f6aa0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140102430.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011d0a0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/physics/physics_14012c1f0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a1810.h"
#include "americas/src/sub_story/game/physics/physics_1401a67d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/peds/peds_140234c80.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/physics/physics_1402b1610.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_1402ea740.h"
#include "americas/src/sub_story/game/system/system_1402ea7c0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/peds/peds_14031ebe0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/scene/scene_1403311a0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/physics/physics_140398d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/physics/physics_1403e1570.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/peds/peds_140434eb0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404b6960.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/peds/peds_14053f610.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/control/control_14053f7f0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_14056d9a0.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c78d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405ca140.h"
#include "americas/src/sub_story/game/physics/physics_1405d7b80.h"
#include "americas/src/sub_story/game/physics/physics_1405d7bb0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b410.h"
#include "americas/src/sub_story/game/scene/scene_1406382f0.h"
#include "americas/src/sub_story/game/scene/scene_140638300.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/peds/peds_1406b78b0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/control/control_140784b00.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/peds/peds_1407bf2c0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/audio/audio_1407f25c0.h"
#include "americas/src/sub_story/game/peds/peds_140803cf0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_140874d10.h"
#include "americas/src/sub_story/game/stats/stats_1408ad090.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/control/control_140a10c00.h"
#include "americas/src/sub_story/game/camera/camera_140a2f550.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/scene/scene_140a85c70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ae40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/camera/camera_140b29440.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bec0.h"
#include "americas/src/sub_story/game/script/script_140c29200.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/frontend/frontend_140c894a0.h"
#include "americas/src/sub_story/game/script/script_140c95e00.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/script/script_140c96470.h"
#include "americas/src/sub_story/game/script/script_140c96df0.h"
#include "americas/src/sub_story/game/system/system_140ca00e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca9010.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/scene/scene_140dd1620.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd72d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc830.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ecb270.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc4280.h"
#include "americas/src/sub_story/game/scene/scene_14104e790.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f5f80.h"
#include "americas/src/sub_story/game/text/text_1410fe5c0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/system/system_141205680.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/network/network_141237900.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1412905c0.h"
#include "americas/src/sub_story/game/stats/stats_1413cf5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fc880.h"
#include "americas/src/sub_story/game/renderer/renderer_14142ca90.h"
#include "americas/src/sub_story/game/network/network_141478990.h"
#include "americas/src/sub_story/game/audio/audio_1414b2d80.h"
#include "americas/src/sub_story/game/peds/peds_141515520.h"
#include "americas/src/sub_story/game/task/ai_14151ffc0.h"
#include "americas/src/sub_story/game/peds/peds_141520710.h"
#include "americas/src/sub_story/game/script/script_14154bd30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a40.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4390.h"
#include "americas/src/sub_story/game/task/ai_14162a150.h"
#include "americas/src/sub_story/game/network/network_141669940.h"
#include "americas/src/sub_story/game/task/ai_1416b2240.h"
#include "americas/src/sub_story/game/physics/physics_1416d5420.h"
#include "americas/src/sub_story/game/renderer/renderer_14174ab10.h"
#include "americas/src/sub_story/game/streaming/streaming_1417880a0.h"
#include "americas/src/sub_story/game/audio/audio_14181ba70.h"
#include "americas/src/sub_story/game/audio/audio_1418d1980.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/system/system_14193c4b0.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/network/network_141a16520.h"
#include "americas/src/sub_story/game/streaming/streaming_141a86a60.h"
#include "americas/src/sub_story/game/scene/scene_141aba480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9120.h"
#include "americas/src/sub_story/game/network/network_141b33b20.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/camera/camera_141b8ebb0.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba5b90.h"
#include "americas/src/sub_story/game/text/text_141be01a0.h"
#include "americas/src/sub_story/game/stats/stats_141cacca0.h"
#include "americas/src/sub_story/game/scene/scene_141e46da0.h"
#include "americas/src/sub_story/game/system/system_141e92620.h"
#include "americas/src/sub_story/game/audio/audio_141f87760.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7960.h"
#include "americas/src/sub_story/game/audio/audio_141fd5250.h"
#include "americas/src/sub_story/game/scene/scene_141fd9c10.h"
#include "americas/src/sub_story/game/scene/scene_141fd9ea0.h"
#include "americas/src/sub_story/game/audio/audio_141fedf10.h"
#include "americas/src/sub_story/game/text/text_141fedf60.h"
#include "americas/src/sub_story/game/camera/camera_14203ac90.h"
#include "americas/src/sub_story/game/peds/peds_14206fe80.h"
#include "americas/src/sub_story/game/network/network_142089d60.h"
#include "americas/src/sub_story/game/scene/scene_14208a730.h"
#include "americas/src/sub_story/game/scene/scene_14208ac00.h"
#include "americas/src/sub_story/game/scene/scene_14208ec30.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/vfx/vfx_142500060.h"
#include "americas/src/sub_story/game/vfx/vfx_1425002a0.h"
#include "americas/src/sub_story/game/vfx/vfx_142500310.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"
#include "americas/src/sub_story/game/text/text_1426e3550.h"
#include "americas/src/sub_story/game/scene/scene_14296bbb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a81490.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/peds/peds_142dbbbd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e92420.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebae30.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/task/ai_143623990.h"
#include "americas/src/sub_story/game/task/ai_143626920.h"
#include "americas/src/sub_story/game/audio/audio_1438197d0.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/camera/camera_1438c20e0.h"
#include "americas/src/sub_story/game/peds/peds_1439872f0.h"
#include "americas/src/sub_story/game/camera/camera_1439884f0.h"
#include "americas/src/sub_story/game/peds/peds_143a4e7e0.h"
#include "americas/src/sub_story/game/physics/physics_143ba2650.h"
#include "americas/src/sub_story/game/physics/physics_143ba6b30.h"
#include "americas/src/sub_story/game/physics/physics_143bb58a0.h"
#include "americas/src/sub_story/game/scene/scene_143bde5a0.h"
#include "americas/src/sub_story/game/task/ai_143be3a00.h"
#include "americas/src/sub_story/game/peds/peds_143c95620.h"
#include "americas/src/sub_story/game/peds/peds_143c95b00.h"
#include "americas/src/sub_story/game/physics/physics_143cae200.h"
#include "americas/src/sub_story/game/physics/physics_143cae240.h"
#include "americas/src/sub_story/game/renderer/renderer_143d53f00.h"
#include "americas/src/sub_story/game/scene/scene_143d57e70.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/physics/allowInternalMotion.h"
#include "americas/src/sub_story/game/physics/physics_1447d3550.h"
#include "americas/src/sub_story/game/control/control_144a37a90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7ad0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e44170.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52640.h"
#include "americas/src/sub_story/game/audio/audio_144e52750.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e589b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144edcf50.h"
#include "americas/src/sub_story/game/camera/camera_144edcff0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb5e0.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f1b5f0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/audio/audio_144f29e60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/scene/scene_144f80780.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/renderer/renderer_144fad540.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/physics/physics_144fda6a0.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"
#include "americas/src/sub_story/game/task/ai_144fe33d0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/animation/animation_144ff7fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145002240.h"
#include "americas/src/sub_story/game/system/system_14501ee40.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/audio/audio_1450c0f10.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/task/ai_1451e88d0.h"
#include "americas/src/sub_story/game/task/ai_1451e8a50.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/peds/peds_1451edca0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/peds/peds_1451edfd0.h"
#include "americas/src/sub_story/game/peds/peds_1451ee010.h"
#include "americas/src/sub_story/game/system/system_1451ee110.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/renderer/renderer_145205100.h"
#include "americas/src/sub_story/game/renderer/renderer_1452063b0.h"
#include "americas/src/sub_story/game/animation/animation_145220ed0.h"
#include "americas/src/sub_story/game/task/ai_145221b70.h"
#include "americas/src/sub_story/game/task/ai_145221f40.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/network/network_14522d010.h"
#include "americas/src/sub_story/game/peds/peds_145232c20.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/task/ai_1452446a0.h"
#include "americas/src/sub_story/game/physics/physics_14525b7d0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/camera/camera_14526a040.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_1452ae3f0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452df890.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/task/ai_145311020.h"
#include "americas/src/sub_story/game/task/ai_145312be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145326580.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/control/control_145353d10.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/scene/scene_14537e520.h"
#include "americas/src/sub_story/game/physics/physics_145380a20.h"
#include "americas/src/sub_story/game/physics/physics_1453c6260.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/camera/camera_1453ec960.h"
#include "americas/src/sub_story/game/physics/physics_1453f82d0.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/physics/physics_1454357e0.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/audio/audio_145464d30.h"
#include "americas/src/sub_story/game/audio/audio_145464d60.h"
#include "americas/src/sub_story/game/peds/peds_14546b950.h"
#include "americas/src/sub_story/game/peds/peds_1454779a0.h"
#include "americas/src/sub_story/game/peds/peds_145478b00.h"
#include "americas/src/sub_story/game/peds/peds_145478b60.h"
#include "americas/src/sub_story/game/text/text_14547cdc0.h"
#include "americas/src/sub_story/game/control/control_14548c060.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6460.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd380.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/system/system_1454f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad320.h"
#include "americas/src/sub_story/game/physics/physics_1455b79b0.h"
#include "americas/src/sub_story/game/scene/scene_1455c54e0.h"
#include "americas/src/sub_story/game/network/network_1455c5610.h"
#include "americas/src/sub_story/game/peds/peds_1455ceaa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_1458f1a00.h"
#include "americas/src/sub_story/game/network/network_145ab5610.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3bf00.h"

void class_14653e240::vf8(uint128_t a2)
{
    struct class_14653e240 *self = this;
    void *v1, *v2, *v27, *v30, *v34, *v36;
    uint64_t v3, v13, v20, v48, v55, v58, v73, v81;
    uint32_t v4, v7, v10, v11, v12, v14, v16, v19, v23, v26, v35, v41, v44, v53, v54, v62, v64;
    struct s_143c9ab60_32 *v5;
    bool v6, v63, v72;
    struct class_14651c380 *v8, *v56, *v71;
    struct s_1453f8460_0 *v9;
    struct s_142dbbbd0_0 *v15;
    struct s_143c9ab60_34 *v17;
    struct s_143c9ab60_35 *v18;
    struct s_143c9ab60_36 *v21;
    struct s_143c9ab60_37 *v22;
    uint8_t v24, v25, v28, v29, v31, v32, v33, v37, v47, v49, v50, v57, v59, v60, v61;
    float v38, v66;
    struct s_143c95620_0 *v39;
    struct s_14151ffc0_1 *v40, *v43;
    struct s_143c9ab60_38 *v42;
    struct s_1450c0f10_0 *v45;
    struct s_143c9ab60_39 *v46;
    struct s_145312be0_0 *v51;
    struct s_1453ec960_0 *v52;
    struct s_143c9ab60_41 *v65;
    uint128_t v67, v68, v69, v70, v74, v75, v76, v77, v78, v79, v80;
    uint8_t local_a8[64];
    uint8_t local_68[16];
    uint128_t local_58;

    ((struct class_146535450 *)((struct class_146535450 *)self))->vf8(a2);
    v1 = (void *)(self->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = sub_144eb1320(*(uint32_u *)v2);
    v4 = (self->f0x238_32 & 0xfffffffb) + ((uint64_t)(uint8_t)v3 << 2);
    self->f0x238_32 = v4;
    v5 = (struct s_143c9ab60_32 *)sub_1450f21c0(*(uint32_u *)v2);
    v6 = v5 == NULL;
    if (v6) {
        v7 = v4;
    } else {
        sub_144db7ad0(((struct s_140703c50_45 *)(((char *)((void *)v5)) + 24)), v5);
        v7 = self->f0x238_32;
    }
    if ((v7 >> 9) & 1) {
        if (((v7 & 0x100) | (self->f0x220_32 & 0x8000)) == 0) {
            sub_14181ba70(((struct s_1401f7500_45 *)(self)));
        } else {
            sub_1410fe5c0(self->f0x8_64, ((struct s_14002cd70_0 *)(self->f0x860_64)));
            v8 = (struct class_14651c380 *)self->f0x860_64;
            if (v8->f0x156_8 == 1 && (v8->f0x1a_8 & 0x60) != 32) {
                *(ptr_u *)local_a8 = local_68;
                *(ptr_u *)&local_a8[8] = (void *)sub_143ca1a80;
                *(ptr_u *)local_68 = v8;
                *(ptr_u *)&local_a8[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_a8)));
            }
        }
    }
    sub_1455c54e0(self);
    sub_143ca1b00(self);
    sub_140c53250(self);
    sub_1452063b0(((struct s_1452063b0_0 *)(self)));
    if ((int8_t)self->f0x234_8 < 0 || (int8_t)self->f0x225_8 < 0) {
        sub_143ca1be0(self);
        v9 = (struct s_1453f8460_0 *)sub_144dd1230(*(uint32_u *)v2);
        v10 = self->f0x238_32 & 0x20000;
        if (((self->f0x224_32 & 0x8000) | v10) != 0) {
            v11 = self->f0x220_32;
            if (!((v11 >> 29) & 1)) {
                if (((v11 & 0x40000000) | v10) == 0) {
                    if (v9 == NULL) {
                        sub_145352350(self);
                        return;
                    }
                    sub_1453f8460(v9);
                    sub_145352350(self);
                    return;
                }
            }
            sub_140c29200(self, a2);
            sub_145352350(self);
            return;
        }
        if (v9 != NULL) {
            sub_1453f8460(v9);
        }
    } else {
        self->f0xb7a_8 = (self->f0xb7a_8 & 0xfe) | (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + 56) + 342) == 1);
        v12 = *(uint32_u *)v2;
        v13 = sub_144fa1860(v12);
        if (v13 == 0) {
            v14 = v12;
        } else {
            sub_1455ad320(((struct s_140064f50_2 *)(v13 + 3672)));
            v14 = *(uint32_u *)v2;
        }
        v15 = (struct s_142dbbbd0_0 *)sub_144dd7540(v14);
        if (v15 != NULL) {
            sub_142dbbbd0(v15);
        }
        if (!v6) {
            sub_1455b79b0(v5);
            if ((self->f0x224_8 & 2) != 0) {
                v5->f0x15_8 = v5->f0x15_8 | 0x80;
            }
        }
        *(uint128_t *)&self->f0x220_8 = *(uint128_t *)&self->f0x220_8 & *(uint128_u *)&g_1492dd4b0;
        sub_1455c5610(self);
        if ((self->f0x228_8 & 0x40) != 0) {
            sub_144fe1540(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), self->f0x938_32);
            sub_141235fd0(self);
            self->f0x228_8 = self->f0x228_8 & 0xbf;
        }
        v16 = *(uint32_u *)v2;
        if ((uint8_t)sub_144e238f0(v16) != 0) {
            if (*(uint8_t *)&g_14a4b9c38 == 1) {
                v17 = (struct s_143c9ab60_34 *)sub_144dd7540(v16);
                if (v17 != NULL) {
                    v18 = (struct s_143c9ab60_35 *)v17->f0x898_64;
                    if (v18 != NULL) {
                        v19 = v18->f0x9c_32;
                        v20 = sub_144eb3750(v19);
                        if (v20 == (self->f0x8_64 & 0xfffffffffffffff0)) {
                            sub_143d53f00(((struct s_143d53f00_0 *)(sub_144db7a10(v19))), a2);
                        }
                    }
                }
            }
            v21 = (struct s_143c9ab60_36 *)sub_144da6540(*(uint32_u *)((self->f0x8_64 & 0xfffffffffffffff0) + 156));
            if (__builtin_expect(!!(v21 != NULL), 1)) {
                v22 = (struct s_143c9ab60_37 *)v21->f0x1080_64;
                if (v22 != NULL) {
                    v23 = (v22->f0x20_32 >> 11) & 1;
                    v24 = self->f0xb7b_8;
                    v25 = v24;
                    if ((uint8_t)v23 != (v24 & 1)) {
                        v26 = v23;
                        v27 = ((char *)((void *)self)) + 2939;
                        self->f0x238_8 = self->f0x238_8 | 0x20;
                        v28 = v26;
                        *(uint8_t *)v27 = (v25 & 0xfe) | v28;
                        goto L_b41;
                    }
                    v29 = v23;
                    v30 = ((char *)((void *)self)) + 2939;
                    *(uint8_t *)v30 = (v25 & 0xfe) | v29;
                    goto L_b41;
                }
            }
            v31 = self->f0xb7b_8;
            v32 = v31;
            if ((v31 & 1) == 0) {
                v33 = 0;
                v34 = ((char *)((void *)self)) + 2939;
                *(uint8_t *)v34 = (v32 & 0xfe) | v33;
            } else {
                v35 = 0;
                v36 = ((char *)((void *)self)) + 2939;
                self->f0x238_8 = self->f0x238_8 | 0x20;
                v37 = v35;
                *(uint8_t *)v36 = (v32 & 0xfe) | v37;
            }
        }
    L_b41:
        sub_143ca39e0(self, a2);
        if ((self->f0x234_32 >> 17) & 1) {
            v38 = as_f32((uint32_t)a2) + self->f0xb00_f32;
        } else {
            v38 = 0.0f;
        }
        self->f0xb00_f32 = v38;
        v39 = (struct s_143c95620_0 *)sub_144d9f7c0(*(uint32_u *)v2);
        if (v39 != NULL) {
            sub_143c95620(v39, a2);
        }
        v40 = (struct s_14151ffc0_1 *)sub_143ca4150(self);
        v41 = *(uint32_u *)v2;
        v42 = (struct s_143c9ab60_38 *)sub_144dd7540(v41);
        if (v42 == NULL || (v42->f0x10_8 & 0x20) == 0) {
            v43 = NULL;
        } else {
            v43 = (struct s_14151ffc0_1 *)v42->f0x898_64;
        }
        if (((uint64_t)v40 | (uint64_t)v43) == 0) {
            v44 = v41;
        } else {
            sub_14151ffc0(self, ((struct s_1400016d0_33 *)(v43 != NULL ? (uint64_t)v43 : (uint64_t)v40)));
            v44 = *(uint32_u *)v2;
        }
        *(uint32_u *)local_a8 = a2;
        *(uint8_t *)&local_a8[4] = 0;
        v45 = (struct s_1450c0f10_0 *)sub_144da10f0(v44);
        if (v45 != NULL) {
            sub_1450c0f10(v45, ((uint64_t)(local_a8)));
        }
        sub_144ff7fa0(self->f0x8_64);
        v46 = (struct s_143c9ab60_39 *)sub_144eda700(*(uint32_u *)v2);
        if (v46 != NULL) {
            sub_141b33b20(v46->f0x8_64, *(uint32_u *)local_a8);
        }
        if (*(uint8_t *)&local_a8[4] == 1) {
            self->f0x223_8 = self->f0x223_8 | 0x10;
        }
        v47 = self->f0xb34_8;
        if (v47 == 0 || (self->f0x224_8 & 2) != 0) {
            if ((uint32_t)sub_144e23940(*(uint32_u *)v2) != 6 || (self->f0x228_8 & 1) != 0) {
                v48 = __clobbered_rdx;
            } else {
                if (v6) {
                    v48 = __clobbered_rdx;
                } else {
                    v48 = v5->f0x28_64;
                    if ((uint8_t)sub_144ead4e0(v5->f0x8_64, ((void *)(v48))) != 0) goto L_b67;
                }
                if (*(uint8_t *)(self->f0x928_64 + 12) != 4 || *(uint8_t *)(self->f0x860_64 + 342) != 1) {
                    if (sub_1403802d0(*(uint32_u *)((self->f0x8_64 & 0xfffffffffffffff0) + 156)) == 0) goto L_b70;
                    v48 = __clobbered_rdx;
                }
            }
        L_b67:
            if ((uint8_t)sub_143ca5090(self, v48, __noarg, __noarg) == 0) {
                if (__builtin_expect(!!((uint8_t)sub_144da28f0(*(uint32_u *)v2) == 0), 1)) {
                    v49 = 3;
                    self->f0xb34_8 = v49;
                }
            }
        } else {
            v50 = v47 - 1;
            self->f0xb34_8 = v50;
        }
    L_b70:
        v51 = (struct s_145312be0_0 *)sub_14522c450(*(uint32_u *)v2);
        if (v51 != NULL) {
            v52 = (struct s_1453ec960_0 *)sub_145312be0(v51);
            if (v52 != NULL) {
                sub_1453ec960(v52, a2);
            }
        }
        sub_1451e88d0(((struct s_1400016d0_33 *)(v1)));
        sub_143caab10(self, a2);
        sub_145352350(self);
        self->f0x8c4_32 = 0x1ffff;
        self->f0xb50_64 = 0;
        v53 = self->f0x238_32;
        v54 = self->f0x234_32;
        v55 = v54 & 0xffff7fff;
        self->f0x238_32 = v53 & 0xfffffffd;
        self->f0x234_32 = (v54 & 0x6000) ^ (uint32_t)(v55 + ((uint64_t)(v54 & 0x2000) << 2));
        v56 = (struct class_14651c380 *)self->f0x860_64;
        v57 = v56->f0x1a_8;
        v58 = (v55 & 0xffffffffffffff00) | v57;
        v59 = v56->f0x156_8;
        v60 = v59 ^ 2;
        if (__builtin_expect(!!(((v57 & 0x20) | v60) != 0), 0)) {
            if (v59 == 3) goto L_b84;
            v61 = v57 & 0x40;
            v58 = (v55 & 0xffffffffffffff00) | v61;
            if (v61 == 0 || (v53 & 0x280) != 0 || (v56->f0x18_8 & 0x20) != 0) goto L_b84;
            if (v59 == 1) goto L_b82;
        } else if ((v56->f0x18_8 & 0x20) != 0) goto L_b84;
        if (((uint8_t (*)(FD_ANYARGS))v56->vt->vf97)(v56, &g_14ab440c8, v58, v60)   == 0) goto L_b84;
    L_b82:
        if ((uint8_t)sub_140574570(self) != 0) {
            sub_1453f8770(((struct s_14002cd70_0 *)(self->f0x860_64)), ((struct s_140003c30_33 *)(&g_14ab440c8)));
        }
    L_b84:
        self->f0x235_8 = self->f0x235_8 & 0xef;
        v62 = self->f0x238_32 & 0x20000;
        v63 = v62 == 0;
        if (__builtin_expect(!!(!(((uint8_t)sub_145205100(self) & v63) == 0)), 0)) {
            self->f0x22d_8 = self->f0x22d_8 | 2;
            sub_140dd27f0(((struct s_140dd27f0_0 *)(((char *)((void *)self)) + 2528)));
            self->f0xa38_32 = 0;
            v71 = (struct class_14651c380 *)self->f0x860_64;
            v72 = (v71->f0x1a_8 & 0x20) != 0;
                if (__builtin_expect(!!(v65 != NULL), 0)) {
                if ((uint8_t)sub_144dd11b0(*(uint32_u *)v2) != 0) {
                    v73 = self->f0x8_64 & 0xfffffffffffffff0;
                    if (((v71 == NULL) | ((*(uint8_t *)(v73 + 238) & 8) == 0)) == 0 && !v72 && (v71->f0x19_8 & 1) != 0) {
                        v74 = *(uint128_t *)(v73 + 112);
                        v75 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v74, v74, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v76 = v_fmuladd32x4(v_shuffle64x2(v75, v75, 1, 3), 0x4200000042000000, v74);
                        v77 = v_shuffle32x4(0, *(uint128_u *)(v73 + 80), 4, 5, 6, 3);
                        v78 = v_shuffle32x4(0, *(uint128_u *)(v73 + 96), 4, 5, 6, 3);
                        *(uint128_t *)local_a8 = *(uint128_t *)(v73 + 64);
                        v79 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v80 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v79), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v79, v79), v76));
                        v81 = v_truncsats32to16x4(v_ftosi_rtz32x4(v80));
                        *(uint128_t *)&local_a8[48] = v_shuffle32x4(v_shuffle32x4(v76, v_fmuladd32x4(v_fneg32x4(v80), u128(0x4200000042000000, 0x4200000042000000), v76), 4, 5, 2, 3), ((uint128_t)v81 << 64) | v81, 0, 1, 2, 4);
                        *(uint128_t *)&local_a8[16] = v77;
                        *(uint128_t *)&local_a8[32] = v78;
                        sub_1413cf5a0(((struct s_14002cd70_0 *)(v71)), ((struct s_140066da0_32 *)(local_a8)));
                    }
                    if ((self->f0x220_8 & 1) != 0) {
                        sub_143cab550(self, a2);
                    }
                }
            } else {
                sub_144e409c0(self, local_a8);
                if ((self->f0x222_8 & 2) != 0) {
                    sub_140398d30(self, a2);
                } else {
                    sub_140a10c00(self, a2);
                }
                sub_144e409c0(self, local_68);
                local_58 = v_fsub32x4(*(uint128_t *)local_68, *(uint128_u *)local_a8);
                sub_141236df0(self, ((uint64_t)(&local_58)));
            }
            self->f0xb60_32 = 0xbf800000;
            sub_1401a67d0(self, a2);
            self->f0x228_8 = self->f0x228_8 & 0xef;
            if (!v6) {
                sub_142d77900(v5, a2);
                sub_144e52640(v5, 0);
            }
            sub_140c29200(self, a2);
            sub_143cab5e0(self, a2);
        } else {
            v64 = self->f0x220_32;
            if ((v64 >> 29) & 1 || ((v64 & 0x40000000) | v62) != 0) {
                sub_140c29200(self, a2);
            } else {
                v65 = (struct s_143c9ab60_41 *)sub_144dd1230(*(uint32_u *)v2);
                if (v65 != NULL) {
                    sub_1453f8460(((struct s_14061b410_0 *)(v65)));
                    if ((v65->f0x10_8 & 1) != 0 && v65->f0x14_32 != 0) {
                        v66 = v65->f0x18_f32;
                        if (v66 > -100000000.0f) {
                            v67 = *(uint128_t *)(((char *)(v1)) + 112);
                            v68 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v67, v67, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v69 = v_fmuladd32x4(v_shuffle64x2(v68, v68, 1, 3), 0x4200000042000000, v67);
                            ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)v1,   &v70);
                            if (v66 > f32_fma(as_f32((uint32_t)v70), -0.75f, as_f32((uint32_t)v_shuffle64x2(v69, v69, 1, 2)))) {
                                self->f0x226_8 = self->f0x226_8 | 2;
                            }
                        }
                    }
                }
            }
            if (!v6) {
                sub_144e52640(v5, 0);
            }
        }
    }
    return;
}

int8_t class_14653e240::vf19(uint8_t a2)
{
    void *v1;
    uint32_t v2;
    struct s_144ef4040_0 *v3;
    uint8_t local_40[16];
    uint8_t local_30[32];

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    if (a2 == 0) {
        if ((uint8_t)sub_1402ea7c0(v2, 0x5fdc8675) != 0) {
            sub_14300bd10(((struct class_1462e6510 *)(v1)), 1);
        }
        if ((int8_t)this->f0x234_8 >= 0) {
            sub_1415a7a10(this->f0x8_64, ((struct s_140003c30_33 *)(&g_14ab440c8)));
        }
    } else {
        if (__builtin_expect(!!((uint8_t)sub_144dd11b0(v2) == 0), 1)) {
            v3 = (struct s_144ef4040_0 *)sub_1402ea740(this);
            if (v3 != NULL) {
                if ((uint8_t)sub_144ef4040(v3) == 0) {
                    *(ptr_u *)local_30 = local_40;
                    *(ptr_u *)&local_30[8] = (void *)sub_143ca1920;
                    *(ptr_u *)local_40 = this;
                    *(ptr_u *)&local_40[8] = v3;
                    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                    sub_1402e5b80(7, ((struct s_140007b80_0 *)(local_30)));
                }
            }
        }
        sub_143c9d9f0(this, 0, 0);
    }
    return 1;
}

int32_t class_14653e240::vf23(struct s_1400882c0_2 *a2, struct s_14002cd70_0 *a3, struct s_1400016d0_33 *a4)
{
    uint64_t r13;
    uint64_t v1, v2, v3, v22, v23, v29, v36, v39, v40;
    void *v4;
    uint32_t v5, v10, v11, v13, v16, v18, v27, v31, v32, v38, v42, v43;
    struct s_1451ed0d0_0 *v6;
    struct s_143c9b550_32 *v7;
    bool v8;
    struct s_143c9b550_39 *v9, *v30;
    uint8_t v12, v24, v25, v28, v34, v35, v37, v41, v44;
    struct s_143c9b550_33 *v14;
    struct s_143c9b550_34 *v15;
    struct s_143c9b550_36 *v17;
    struct s_143c9b550_37 *v19;
    struct s_143c9b550_38 *v20;
    struct s_141fd9c10_0 *v21;
    struct s_142d8da30_0 *v26;
    struct s_1451edca0_0 *v33;
    uint8_t local_54[4];
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    v1 = this->f0x8_64;
    if (__builtin_expect(!!((uint8_t)((struct class_146535450 *)((struct class_146535450 *)this))->vf23(a2, a3, a4) == 0), 0)) {
        return 0;
    }
    v2 = v1 & 0xfffffffffffffff0;
    v3 = sub_1451edfd0(((struct s_14002cd70_0 *)(a2)));
    v4 = (void *)(v2 + 156);
    v5 = *(uint32_u *)v4;
    if ((uint8_t)v3 != 0) {
        v6 = (struct s_1451ed0d0_0 *)sub_1450f21c0(v5);
        if (v6 != NULL) {
            return sub_1451ed0d0(v6, a2, a3, a4);
        }
    }
    v7 = (struct s_143c9b550_32 *)sub_144f03110(v5);
    v8 = a4 == NULL;
    if (__builtin_expect(!!(v8), 0)) {
        v9 = (struct s_143c9b550_39 *)sub_144dd7540(v5);
        if (v9 == NULL) {
            if (v7 == NULL || v7->f0x40_64 != (uint64_t)a3) {
                return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
            }
            return 0;
        }
        local_50 = (uint64_t)v7;
        v10 = v5;
        *(uint32_u *)local_54 = 0;
    } else {
        v11 = a4->f0x30_32;
        if (__builtin_expect(!!(((uint32_t)28 >> (v11 & 0x1f)) & 1), 1)) {
            if (__builtin_expect(!!((uint8_t)v11 != 3), 0)) {
                v12 = v11;
            } else {
                v13 = a4->f0x9c_32;
                v14 = (struct s_143c9b550_33 *)sub_144eda700(v13);
                if (__builtin_expect(!!(v14 != NULL && v14->f0x5f0_64 == v2), 0)) {
                    return 0;
                }
                v15 = (struct s_143c9b550_34 *)sub_144eda700(v5);
                if (__builtin_expect(!!(v15 != NULL && v15->f0x600_64 == (uint64_t)a3), 1)) {
                    return 0;
                }
                if ((uint8_t)sub_144f474e0(v5, 0) == 0) {
                    v16 = v13;
                } else {
                    if (__builtin_expect(!!(sub_144eda750(((struct s_140004b40_0 *)(*(uint64_u *)(((char *)(sub_144f12500(v13))) + 432))), 3) == v2), 1)) {
                        return 0;
                    }
                    v16 = a4->f0x9c_32;
                }
                v17 = (struct s_143c9b550_36 *)sub_1450f21c0(v16);
                if (v17 != NULL) {
                    v17 = (struct s_143c9b550_36 *)v17->f0x28_64;
                    if (v17->f0x156_8 == 1) {
                        v17 = (struct s_143c9b550_36 *)sub_144eb1320(v16);
                        if ((uint8_t)(uint64_t)v17 != 0) {
                            v17 = (struct s_143c9b550_36 *)sub_144da10f0(v16);
                            if (v17 != NULL) {
                                v17 = (struct s_143c9b550_36 *)sub_144f3ea40(((struct class_146628a10 *)(v17->f0x668_64)), 318);
                                if (v17 != NULL) {
                                    return 0;
                                }
                            }
                        }
                    }
                }
                if ((this->f0x234_8 & 8) != 0) {
                    v17 = (struct s_143c9b550_36 *)sub_144e238f0(v16);
                    if ((uint8_t)(uint64_t)v17 == 0) {
                        return 0;
                    }
                }
                v12 = a4->f0x30_8;
            }
            if (v12 == 4) {
                v18 = *(uint32_u *)v4;
                v19 = (struct s_143c9b550_37 *)sub_144eda700(v18);
                if (v19 != NULL && v19->f0x600_64 == (uint64_t)a3) {
                    return 0;
                }
                v20 = (struct s_143c9b550_38 *)sub_144fbf8e0(v18);
                if (v20 != NULL) {
                    if ((uint8_t)sub_141fd9ea0(v20->f0x1c_32, ((void *)(v20->f0x20_64)), a4) == 0) {
                        return 0;
                    }
                }
                v21 = (struct s_141fd9c10_0 *)sub_144e23bb0(v18);
                if (v21 == NULL) {
                    v12 = 0;
                } else {
                    v22 = sub_141fd9c10(v21, a4);
                    if ((uint8_t)v22 == 0) {
                        return 0;
                    }
                    v12 = a4->f0x30_8;
                }
            }
            if (v12 != 2) {
                v23 = ((uint64_t)(sub_1450f21c0(*(uint32_u *)v4)));
                v24 = 0;
            } else {
                v25 = a4->f0xfa_8;
                if ((uint8_t)sub_144efb5e0(((struct class_1463e5de0 *)(a4->f0x20_64)), v25) != 0) {
                    return 0;
                }
                v23 = ((uint64_t)(sub_1450f21c0(*(uint32_u *)v4)));
                v24 = (uint8_t)(v25 - 9) < 3;
            }
            if (__builtin_expect(!!(((v23 == 0) | v24) == 0), 1)) {
                v26 = (struct s_142d8da30_0 *)sub_144f59270(((void *)(v23)));
                sub_14154c5a0(&local_48);
                if ((uint8_t)sub_142d8e000(v26, local_48, a3) != 0) {
                    sub_14154c5a0(&local_44);
                    if ((uint8_t)sub_142d8da30(v26, local_44) != 0) {
                        return 0;
                    }
                }
            }
        }
        v27 = *(uint32_u *)v4;
        v9 = (struct s_143c9b550_39 *)sub_144dd7540(v27);
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            if (v7 == NULL || v7->f0x40_64 != (uint64_t)a3) {
                return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
            }
            return 0;
        }
        v28 = a4->f0x30_8;
        local_50 = (uint64_t)v7;
        if (v28 != 3) {
            v10 = v27;
            *(uint32_u *)local_54 = 0;
        } else if ((uint8_t)sub_144dd11b0(a4->f0x9c_32) == 0) {
            v29 = sub_145430e70(v27, 158);
            *(uint32_u *)local_54 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!((uint8_t)v29 != 0), 0)) {
                v10 = v27;
            } else {
                *(uint32_u *)local_54 = (v29 & 0xffffffffffffff00) | (uint8_t)(v9->f0x4e4_32 == 0x15f0e3e5);
                v10 = v27;
            }
        } else {
            v10 = v27;
            *(uint32_u *)local_54 = 0;
        }
    }
    v30 = (struct s_143c9b550_39 *)sub_144dd11b0(v10);
    v31 = v9->f0x10_32;
    v32 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    if ((uint8_t)(uint64_t)v30 != 0) {
        v33 = (struct s_1451edca0_0 *)v9->f0x898_64;
        v34 = !((v31 >> 20) & 1);
        v30 = (struct s_143c9b550_39 *)(((uint64_t)v30 & 0xffffffffffffff00) | v34);
        v35 = (v33 != NULL) & ((uint8_t)v31 >> 5);
        v36 = (uint32_t)((r13 & 0xffffffffffffff00) | v35);
        v37 = v35 ^ 1;
        v38 = (v36 & 0xffffffffffffff00) | v37;
        if ((v34 & v37) == 0) {
            if (v33 != NULL) {
                v30 = (struct s_143c9b550_39 *)sub_1451edca0(v33, ((void *)(v2)));
                if ((uint8_t)(uint64_t)v30 != 0) goto L_b49;
            }
            v30 = (struct s_143c9b550_39 *)(((uint64_t)v30 & 0xffffffffffffff00) | v34);
            if ((v35 | v34) != 0) {
                v32 = v38;
            } else {
                v32 = (v36 & 0xffffffffffffff00) | ((a3->f0x156_8 == 1) | *(uint8_t *)local_54);
            }
        }
    }
L_b49:
    if ((v31 >> 21) & 1) {
        v7 = (struct s_143c9b550_32 *)local_50;
        if (__builtin_expect(!!(!v8 && a4->f0x30_8 == 2 && v9->f0x898_64 == (uint64_t)a4), 1)) {
            v30 = (struct s_143c9b550_39 *)sub_1407f25c0(v10);
            v39 = v32;
            if ((uint8_t)(uint64_t)v30 == 0) {
                v32 = v39;
            } else {
                v32 = (v39 & 0xffffffffffffff00) | ((uint8_t)v32 & v9->f0x56b_8);
            }
        }
    } else {
        v40 = sub_145464d30(v10);
        v7 = (struct s_143c9b550_32 *)local_50;
        v41 = (uint8_t)v40 ^ 1;
        if (__builtin_expect(!!(((uint8_t)*(uint32_u *)local_54 | v41) == 0), 1)) {
            if (!v8) {
                if (((uint32_t)28 >> (a4->f0x30_32 & 0x1f)) & 1) {
                    return 0;
                }
                if ((uint8_t)sub_14203ac90(a4->f0x9c_32) != 0) {
                    return 0;
                }
            }
            v42 = a3->f0x155_8;
            v43 = v42 - 17;
            v44 = (v43 < 0xfffffffa) & ((v42 & 0xfffffffe) != 2);
            if (__builtin_expect(!!((v44 & (uint8_t)v32) == 0), 1)) {
                return 0;
            }
            v9 = (struct s_143c9b550_39 *)(((uint64_t)v43 & 0xffffffffffffff00) | v44);
            if (v7 == NULL || v7->f0x40_64 != (uint64_t)a3) {
                return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
            }
            return 0;
        }
        v32 = v32;
        v30 = (struct s_143c9b550_39 *)((v40 & 0xffffffffffffff00) | v41);
    }
    if (((uint8_t)v32 & 1) != 0) {
        v9 = v30;
        if (v7 == NULL || v7->f0x40_64 != (uint64_t)a3) {
            return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

uint64_t class_14653e240::vf29(struct s_14002cd70_0 *a2)
{
    uint64_t v1;

    v1 = sub_1451edfd0(a2);
    if ((uint8_t)v1 != 0) {
        v1 = ((uint64_t)(sub_1450f21c0(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156))));
        if (v1 != 0) {
            return sub_142d8fd20(v1);
        }
    }
    return v1;
}

int32_t class_14653e240::vf49(struct s_14002cd70_0 *a2, struct s_142d84c50_1 *a3)
{
    uint64_t v1, v6, v8, v14, v15, v16, v17, v19, v20, v21, v22, v28, v30, v31, v37, v38, v40, v42, v43,
        v44, v54, v58, v61, v72, v77, v80, v81, v82, v83, v84, v86;
    int8_t v2, v12, v39, v66, v67, v73, v74;
    struct s_143c9b9d0_35 *v3;
    bool v4, v11, v18, v23, v27, v35, v49, v56, v60, v62, v65, v71, v76, v85, v88, v93, v97;
    uint16_t v5, v7, v10, v13, v26, v29, v70, v75, v78, v79;
    uint32_t v9, v24, v25, v33, v34, v41, v45, v46, v47, v48, v50, v51, v59, v68, v69, v87, v89, v91,
        v100;
    void *v32, *v52, *v57;
    struct s_143c9b9d0_34 *v36;
    int64_t v53, v55, v63, v64, v90, v92, v94, v95, v96;
    struct s_143c9b9d0_36 *v98;
    struct s_143c9b9d0_37 *v99;
    struct s_143c9b9d0_38 *v101;
    uint64_t local_48;

    if ((uint8_t)((struct class_146535450 *)((struct class_146535450 *)this))->vf49(a2, a3) == 0) {
        return 0;
    }
    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    if (a2->f0x155_8 == 13) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (__builtin_expect(!!(v1 == 0), 1)) {
            return 0;
        }
        v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v3 = (struct s_143c9b9d0_35 *)sub_1450f21c0(*(uint32_u *)(v1 + 156));
        v4 = v3 == NULL;
        if (__builtin_expect(!!(!v4 && v2 != 0), 0)) {
            v5 = v3->f0x58e_16;
            v6 = (uint64_t)v5 & 0xff;
            if (v6 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 5016) >> ((uint64_t)v5 & 0x3f)) & 1) {
                    return sub_142d84c50(((struct s_142d84c50_0 *)(v3)), a3);
                }
            }
            v7 = ((uint32_t)v5 & 0xffffff00) + v6 + 256;
            v8 = v5;
            v9 = v5;
            for (;;) {
                v10 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v8, v7);
                v11 = (uint16_t)v8 == v10;
                v8 = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
                if (v11) break;
                v7 = (uint32_t)v8 + 256;
                v9 = v8;
            }
            if (__builtin_expect(!!((uint16_t)v9 > 255), 1)) {
                if ((uint8_t)v9 != 255) {
                    v12 = v9;
                } else {
                    do {
                        v13 = v3->f0x58e_16;
                    } while ((uint8_t)v13 == 255);
                    v12 = v13;
                }
            } else {
                for (;;) {
                continue_143c9bb90:
                    v14 = *(uint64_u *)&g_14a9b3da8;
                    v12 = v14 >> 32;
                    if ((uint16_t)(v14 >> 32) == 64) continue;
                    v15 = v14 >> 48;
                    v16 = (uint32_t)(v14 + 1) | ((v15 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v15 << 1)) << 48));
                    v17 = atomic_cas64((uint64_t)&g_14a9b3da8, v14, v16);
                    v18 = v14 == v17;
                    if (!v18) {
                        v19 = v18 ? v14 : v17;
                        for (;;) {
                            v12 = v19 >> 32;
                            if ((uint16_t)(v19 >> 32) == 64) goto continue_143c9bb90;
                            v20 = v19 >> 48;
                            v21 = (uint32_t)(v19 + 1) | ((v20 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v20 << 1)) << 48));
                            v22 = atomic_cas64((uint64_t)&g_14a9b3da8, v19, v21);
                            v23 = v19 == v22;
                            if (v19 != v22) {
                                v19 = v23 ? v19 : v22;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v12 <= 63) break;
                }
                v24 = v12;
                v25 = v9 | 0x100;
                v26 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v25, (uint16_t)(v24 | 0x100));
                v27 = (uint16_t)v25 == v26;
                v28 = v27 ? (uint64_t)v25 : ((uint64_t)v25 & 0xffffffffffff0000) | v26;
                while (!v27) {
                    v29 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v28, (uint16_t)(((uint32_t)v28 & 0xffffff00) | v24));
                    v27 = (uint16_t)v28 == v29;
                    v28 = v27 ? v28 : (v28 & 0xffffffffffff0000) | v29;
                }
            }
            v30 = (uint64_t)v12 * 24;
            v31 = v30 + (uint64_t)g_14a9b3708;
            v32 = ((char *)((void *)g_14a9b3710)) + v30;
            v33 = *(uint32_u *)v31;
            for (;;) {
                if ((v33 & 0x1ff0000) == 0) {
                    v34 = atomic_cas32(v31, v33, v33 + 1);
                    v35 = v33 == v34;
                    if (v33 != v34) {
                        v33 = v35 ? (uint64_t)v33 : (uint64_t)v34;
                        continue;
                    }
                    v36 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v37 = (uint64_t)v36 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
                    *(uint64_u *)v37 = *(uint64_u *)v37 | ((uint64_t)1 << (v12 & 0x3f));
                    v38 = sub_142d84c50(((struct s_142d84c50_0 *)(v3)), a3);
                    v39 = v3->f0x58e_16;
                    v40 = (uint64_t)v36 + ((uint64_t)((uint32_t)v39 >> 6) << 3) + 5016;
                    *(uint64_u *)v40 = *(uint64_u *)v40 & rol64(0xfffffffffffffffe, v39 & 0x3f);
                    v41 = v38;
                    v42 = (uint8_t)v3->f0x58e_16;
                    v43 = v42 * 24;
                    v44 = v43 + (uint64_t)g_14a9b3708;
                    v45 = atomic_add32(v44, 0xffffffff);
                    v46 = v45 - 1;
                    if ((uint8_t)v46 == 0) {
                        if ((v46 & 0xff0000) == 0) {
                            if ((v46 & 0xff00) != 0) {
                                v47 = *(uint32_u *)v44;
                                for (;;) {
                                    v48 = atomic_cas32(v44, v47, v47 & 0xffff00ff);
                                    v49 = v47 == v48;
                                    v50 = v49 ? (uint64_t)v47 : (uint64_t)v48;
                                    if (v47 != v48) {
                                        v47 = v50;
                                    } else {
                                        break;
                                    }
                                }
                                v51 = (v50 >> 8) & 0xff;
                                if (v51 != 0) {
                                    v52 = ((char *)((void *)g_14a9b3710)) + v43;
                                    v53 = *(uint64_u *)v52;
                                    v54 = (uint64_t)v51 << 32;
                                    local_48 = v53;
                                    for (;;) {
                                        if (v53 < 0) {
                                            if ((uint8_t)sub_1400062d0(v52, v51, &local_48) != 0) break;
                                            v53 = local_48;
                                        } else {
                                            v55 = atomic_cas64((uint64_t)v52, (uint64_t)v53, v53 + v54);
                                            v56 = v53 == v55;
                                            v53 = v56 ? v53 : v55;
                                            if (local_48 == (uint64_t)v53) break;
                                            local_48 = v53;
                                        }
                                    }
                                }
                            }
                        } else {
                            v57 = ((char *)((void *)g_14a9b3718)) + v43;
                            v58 = v46;
                            for (;;) {
                                if (((uint32_t)v58 & 0xff0000) == 0) break;
                                v59 = atomic_cas32(v44, (uint32_t)v58, (uint32_t)(v58 - 0x10000));
                                v60 = (uint32_t)v58 == v59;
                                v61 = v60 ? (uint64_t)(uint32_t)v58 : (uint64_t)v59;
                                v62 = (uint32_t)v58 != v59;
                                if (v62) {
                                    v58 = v61;
                                } else {
                                    v63 = *(uint64_u *)v57;
                                    for (;;) {
                                        local_48 = v63;
                                        for (;;) {
                                            if (v63 > -1) {
                                                v64 = atomic_cas64((uint64_t)v57, (uint64_t)v63, (uint64_t)(v63 + 4294967296));
                                                v65 = v63 == v64;
                                                v63 = v65 ? v63 : v64;
                                                if (local_48 == (uint64_t)v63) goto break_b75;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v57, 1, &local_48) != 0) goto break_b75;
                                            v63 = local_48;
                                        }
                                    }
                                }
                            break_b75:
                                if (!v62) break;
                            }
                        }
                    }
                    v66 = v3->f0x58f_8;
                    v67 = v3->f0x58e_8;
                    v68 = (uint64_t)v66 - 1;
                    v69 = ((uint32_t)v66 << 8) | v67;
                    v70 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v69, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v68 == 0) | v67) | ((uint32_t)(uint8_t)v68 << 8)));
                    v71 = (uint16_t)v69 == v70;
                    v72 = v71 ? (uint64_t)v69 : ((uint64_t)v69 & 0xffffffffffff0000) | v70;
                    if (__builtin_expect(!!(v71), 0)) {
                        v73 = v68;
                    } else {
                        for (;;) {
                            v74 = (uint8_t)(v72 >> 8) - 1;
                            v75 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v72, (uint16_t)(((uint8_t)(v72 >> 8) == 1 ? 255 : (uint32_t)v72 & 0xff) | ((uint32_t)v74 << 8)));
                            v76 = (uint16_t)v72 == v75;
                            if ((uint16_t)v72 != v75) {
                                v72 = v76 ? v72 : (v72 & 0xffffffffffff0000) | v75;
                            } else {
                                v73 = v74;
                                break;
                            }
                        }
                    }
                    if (v73 != 0) {
                        return v41;
                    }
                    v77 = v42 << 32;
                    v78 = *(uint16_u *)&g_14a9b3dac;
                    v79 = *(uint16_u *)&g_14a9b3dae;
                    v80 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v81 = v78;
                        *(uint16_u *)(g_14a9b3d20 + (v42 << 1)) = v78;
                        v82 = (uint32_t)v80;
                        v83 = (v81 << 32) | ((uint64_t)v79 << 48) | v82;
                        v84 = atomic_cas64((uint64_t)&g_14a9b3da8, v83, (v81 << 48) | v77 | v82);
                        v85 = v83 == v84;
                        v80 = v85 ? v83 : v84;
                        v78 = v80 >> 32;
                        v79 = v80 >> 48;
                    } while (v83 != v84);
                    return v41;
                }
                v86 = v33;
                v87 = atomic_cas32(v31, v33, v33 + 256);
                v88 = v33 == v87;
                if (v33 != v87) {
                    v33 = v88 ? v86 : (uint64_t)v87;
                    continue;
                }
                v89 = ((uint32_t)*(uint64_u *)v32 >> 7) & 0xffffff;
                if (__builtin_expect(!!(v89 != 0), 0)) {
                    v90 = *(uint64_u *)v32;
                    v91 = v89;
                    for (;;) {
                        if (v90 < 4294967296) {
                            pause();
                            v90 = *(uint64_u *)v32;
                        } else {
                            v92 = atomic_cas64((uint64_t)v32, (uint64_t)v90, (uint64_t)(v90 + -4294967296));
                            v93 = v90 == v92;
                            v94 = v93 ? v90 : v92;
                            if (v90 == v94) goto L_b55;
                            v90 = v94;
                        }
                        if (v91 == 1) break;
                        v91 = v91 - 1;
                    }
                }
                v95 = *(uint64_u *)v32;
                do {
                    local_48 = v95;
                    for (; v95 <= 4294967295; v95 = local_48) {
                        if ((uint8_t)sub_140006180(v32, 1, &local_48) != 0) goto L_b55;
                    }
                    v96 = atomic_cas64((uint64_t)v32, (uint64_t)v95, (uint64_t)(v95 + -4294967296));
                    v97 = v95 == v96;
                    v95 = v97 ? v95 : v96;
                } while (local_48 != (uint64_t)v95);
            L_b55:
                v33 = v86;
            }
        }
        if (__builtin_expect(!!(v4), 1)) {
            return 0;
        }
        return sub_142d84c50(((struct s_142d84c50_0 *)(v3)), a3);
    }
    if (a3->f0x10_8 != 8 && ((uint32_t)this->f0x238_16 & 0x280) != 0) {
        return 0;
    }
    v41 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if ((*(uint8_t *)(v1 + 238) & 8) == 0) {
        return v41;
    }
    v98 = (struct s_143c9b9d0_36 *)a3->f0x0_64;
    if (v98 == NULL) {
        return v41;
    }
    v99 = (struct s_143c9b9d0_37 *)v98->f0x48_64;
    if (((v99 == NULL) | ((v98->f0x154_8 & 1) == 0)) != 0 || v99->f0x30_8 != 3) {
        return v41;
    }
    v100 = v99->f0x9c_32;
    v101 = (struct s_143c9b9d0_38 *)sub_144f03110(v100);
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v100) == 0), 1)) {
        if (v101 == NULL) {
            return v41;
        }
        if (__builtin_expect(!!((uint8_t)sub_14296bbb0(v101->f0x50_32) == 0), 1)) {
            return v41;
        }
    }
    return 0;
}

void class_14653e240::vf52(uint64_t a2)
{
    uint64_t rdi;
    uint64_t v1, v7, v8, v9, v11, v12, v13, v14, v24, v28, v31, v42, v47, v50, v51, v52, v53, v54, v63,
        v66, v68, v69, v70, v72, v73, v74, v75, v79, v82, v83, v86, v100, v101, v106, v110, v111, v112,
        v124, v128, v131, v142, v148, v151, v152, v153, v154, v155, v164, v167, v169, v170, v171, v173,
        v174, v175, v176, v180, v183, v184, v189, v190;
    uint8_t v2, v4, v36, v37, v43, v44, v56, v57, v61, v62, v105, v136, v137, v143, v144, v147, v157,
        v158, v162, v163;
    struct s_143c9bfa0_35 *v3;
    uint16_t v5, v40, v45, v48, v49, v59, v64, v78, v80, v140, v145, v149, v150, v160, v165, v179, v181;
    uint32_t v6, v15, v16, v17, v18, v20, v21, v29, v38, v39, v58, v67, v77, v85, v87, v89, v91, v93,
        v113, v114, v116, v117, v118, v120, v121, v129, v138, v139, v159, v168, v178, v186, v187, v191,
        v193, v195;
    struct s_143c9bfa0_34 *v10, *v104;
    bool v19, v26, v30, v32, v35, v41, v46, v55, v60, v65, v71, v76, v81, v88, v90, v95, v99, v115, v119,
        v126, v130, v132, v135, v141, v146, v156, v161, v166, v172, v177, v182, v188, v192, v197, v201;
    void *v22, *v27, *v84, *v102, *v103, *v107, *v108, *v109, *v122, *v127, *v185;
    int64_t v23, v25, v33, v34, v92, v94, v96, v97, v98, v123, v125, v133, v134, v194, v196, v198, v199,
        v200;
    uint8_t local_58[24];

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v1 == 0) {
        return;
    }
    v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v3 = (struct s_143c9bfa0_35 *)sub_1450f21c0(*(uint32_u *)(v1 + 156));
    if (v3 == NULL || v2 == 0) {
        if (v3 == NULL) {
            return;
        }
        *(uint32_u *)&local_58[12] = 0;
        v4 = 0;
    } else {
        v5 = v3->f0x58e_16;
        v6 = (rdi & 0xffffffffffffff00) | 1;
        v7 = (uint64_t)v5 & 0xff;
        if (v7 != 255) {
            v8 = (uint64_t)((uint32_t)v7 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v8 + 5008) >> ((uint64_t)v5 & 0x3f)) & 1) {
                *(uint32_u *)&local_58[12] = 0;
                v4 = 0;
                goto L_b44;
            }
            v9 = (uint64_t)1 << ((uint8_t)v5 & 0x3f);
            v10 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v11 = *(uint64_u *)(((char *)((void *)v10)) + v8 + 5016);
            if ((v11 & v9) != 0) {
                *(uint64_u *)(((char *)((void *)v10)) + 5016 + v8) = ~v9 & v11;
                v12 = (uint8_t)v3->f0x58e_16;
                v13 = v12 * 24;
                v14 = v13 + (uint64_t)g_14a9b3708;
                v15 = atomic_add32(v14, 0xffffffff);
                v16 = v15 - 1;
                if ((uint8_t)v16 == 0) {
                    if ((v16 & 0xff0000) == 0) {
                        if ((v16 & 0xff00) != 0) {
                            v17 = *(uint32_u *)v14;
                            for (;;) {
                                v18 = atomic_cas32(v14, v17, v17 & 0xffff00ff);
                                v19 = v17 == v18;
                                v20 = v19 ? (uint64_t)v17 : (uint64_t)v18;
                                if (v17 != v18) {
                                    v17 = v20;
                                } else {
                                    break;
                                }
                            }
                            v21 = (v20 >> 8) & 0xff;
                            if (v21 != 0) {
                                v22 = ((char *)((void *)g_14a9b3710)) + v13;
                                v23 = *(uint64_u *)v22;
                                v24 = (uint64_t)v21 << 32;
                                *(uint64_u *)local_58 = v23;
                                for (;;) {
                                    if (v23 < 0) {
                                        if ((uint8_t)sub_1400062d0(v22, v21, local_58) != 0) break;
                                        v23 = *(uint64_u *)local_58;
                                    } else {
                                        v25 = atomic_cas64((uint64_t)v22, (uint64_t)v23, v23 + v24);
                                        v26 = v23 == v25;
                                        v23 = v26 ? v23 : v25;
                                        if (*(uint64_u *)local_58 == (uint64_t)v23) break;
                                        *(uint64_u *)local_58 = v23;
                                    }
                                }
                            }
                        }
                    } else {
                        v27 = ((char *)((void *)g_14a9b3718)) + v13;
                        v28 = v16;
                        for (;;) {
                            if (((uint32_t)v28 & 0xff0000) == 0) break;
                            v29 = atomic_cas32(v14, (uint32_t)v28, (uint32_t)(v28 - 0x10000));
                            v30 = (uint32_t)v28 == v29;
                            v31 = v30 ? (uint64_t)(uint32_t)v28 : (uint64_t)v29;
                            v32 = (uint32_t)v28 != v29;
                            if (v32) {
                                v28 = v31;
                            } else {
                                v33 = *(uint64_u *)v27;
                                for (;;) {
                                    *(uint64_u *)local_58 = v33;
                                    for (;;) {
                                        if (v33 > -1) {
                                            v34 = atomic_cas64((uint64_t)v27, (uint64_t)v33, (uint64_t)(v33 + 4294967296));
                                            v35 = v33 == v34;
                                            v33 = v35 ? v33 : v34;
                                            if (*(uint64_u *)local_58 == (uint64_t)v33) goto break_b135;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v27, 1, local_58) != 0) goto break_b135;
                                        v33 = *(uint64_u *)local_58;
                                    }
                                }
                            }
                        break_b135:
                            if (!v32) break;
                        }
                    }
                }
                v36 = v3->f0x58f_8;
                v37 = v3->f0x58e_8;
                v39 = ((uint32_t)v36 << 8) | v37;
                v38 = (uint64_t)v36 - 1;
                v40 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v39, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v38 == 0) | v37) | ((uint32_t)(uint8_t)v38 << 8)));
                v41 = (uint16_t)v39 == v40;
                v42 = v41 ? (uint64_t)v39 : ((uint64_t)v39 & 0xffffffffffff0000) | v40;
                if (__builtin_expect(!!(v41), 0)) {
                    v43 = v38;
                } else {
                    for (;;) {
                        v44 = (uint8_t)(v42 >> 8) - 1;
                        v45 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v42, (uint16_t)(((uint8_t)(v42 >> 8) == 1 ? 255 : (uint32_t)v42 & 0xff) | ((uint32_t)v44 << 8)));
                        v46 = (uint16_t)v42 == v45;
                        if ((uint16_t)v42 != v45) {
                            v42 = v46 ? v42 : (v42 & 0xffffffffffff0000) | v45;
                        } else {
                            v43 = v44;
                            break;
                        }
                    }
                }
                if (__builtin_expect(!!(v43 == 0), 0)) {
                    v47 = v12 << 32;
                    v48 = *(uint16_u *)&g_14a9b3dac;
                    v49 = *(uint16_u *)&g_14a9b3dae;
                    v50 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v51 = v48;
                        *(uint16_u *)(g_14a9b3d20 + (v12 << 1)) = v48;
                        v52 = (uint32_t)v50;
                        v53 = (v51 << 32) | ((uint64_t)v49 << 48) | v52;
                        v54 = atomic_cas64((uint64_t)&g_14a9b3da8, v53, (v51 << 48) | v47 | v52);
                        v55 = v53 == v54;
                        v50 = v55 ? v53 : v54;
                        v48 = v50 >> 32;
                        v49 = v50 >> 48;
                    } while (v53 != v54);
                }
                v6 = 0;
            }
        }
        v56 = v3->f0x58f_8;
        v57 = v3->f0x58e_8;
        v58 = ((uint32_t)v56 << 8) | v57;
        v59 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v58, (uint16_t)(((uint32_t)(uint8_t)(v56 + 1) << 8) | v57));
        v60 = (uint16_t)v58 == v59;
        if (__builtin_expect(!!(v60), 0)) {
            v61 = v56;
            v62 = v57;
        } else {
            v63 = v60 ? (uint64_t)v58 : ((uint64_t)v58 & 0xffffffffffff0000) | v59;
            for (;;) {
                v64 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v63, (uint16_t)((uint32_t)v63 + 256));
                v65 = (uint16_t)v63 == v64;
                if ((uint16_t)v63 != v64) {
                    v63 = v65 ? v63 : (v63 & 0xffffffffffff0000) | v64;
                } else {
                    break;
                }
            }
            v61 = (uint32_t)v63 >> 8;
            v62 = v63;
        }
        *(uint64_u *)&local_58[16] = a2;
        *(uint32_u *)&local_58[12] = v6;
        if (v61 == 0) {
            for (;;) {
            continue_143c9c0dd:
                v66 = *(uint64_u *)&g_14a9b3da8;
                v67 = v66 >> 32;
                if ((uint16_t)(v66 >> 32) == 64) continue;
                v68 = v66 >> 48;
                v69 = (uint32_t)(v66 + 1) | ((v68 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v68 << 1)) << 48));
                v70 = atomic_cas64((uint64_t)&g_14a9b3da8, v66, v69);
                v71 = v66 == v70;
                if (!v71) {
                    v72 = v71 ? v66 : v70;
                    for (;;) {
                        v67 = v72 >> 32;
                        if ((uint16_t)(v72 >> 32) == 64) goto continue_143c9c0dd;
                        v73 = v72 >> 48;
                        v74 = (uint32_t)(v72 + 1) | ((v73 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v73 << 1)) << 48));
                        v75 = atomic_cas64((uint64_t)&g_14a9b3da8, v72, v74);
                        v76 = v72 == v75;
                        if (v72 != v75) {
                            v72 = v76 ? v72 : v75;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint8_t)v67 <= 63) break;
            }
            v77 = (uint8_t)v67;
            v78 = v77 | 0x100;
            v79 = (uint32_t)v62 | 0x100;
            for (;;) {
                v80 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v79, v78);
                v81 = (uint16_t)v79 == v80;
                v79 = v81 ? v79 : (v79 & 0xffffffffffff0000) | v80;
                if (v81) break;
                v78 = ((uint32_t)v79 & 0xffffff00) | v77;
            }
            v62 = v67;
        } else {
            for (; v62 == 255; v62 = v3->f0x58e_16) {
            }
        }
        v82 = (uint64_t)v62 * 24;
        v83 = v82 + (uint64_t)g_14a9b3708;
        v84 = ((char *)((void *)g_14a9b3718)) + v82;
        v85 = *(uint32_u *)v83;
        for (;;) {
        continue_b27:
            v86 = v85;
            if (__builtin_expect(!!((v85 & 0x10000ff) == 0), 1)) {
                v87 = atomic_cas32(v83, v85, v85 | 0x1000000);
                v88 = v85 == v87;
                if (v85 == v87) break;
                v85 = v88 ? v86 : (uint64_t)v87;
            } else {
                v89 = atomic_cas32(v83, v85, v85 + 0x10000);
                v90 = v85 == v89;
                if (__builtin_expect(!!(v85 != v89), 1)) {
                    v85 = v90 ? v86 : (uint64_t)v89;
                    continue;
                }
                v91 = ((uint32_t)*(uint64_u *)v84 >> 7) & 0xffffff;
                v92 = *(uint64_u *)v84;
                v93 = v91;
                while (v93 != 0) {
                    if (__builtin_expect(!!(v92 < 4294967296), 0)) {
                        pause();
                        v92 = *(uint64_u *)v84;
                    } else {
                        v94 = atomic_cas64((uint64_t)v84, (uint64_t)v92, (uint64_t)(v92 + -4294967296));
                        v95 = v92 == v94;
                        v96 = v95 ? v92 : v94;
                        if (v92 == v96) {
                            v85 = v86;
                            goto continue_b27;
                        }
                        v92 = v96;
                    }
                    v93 = v93 - 1;
                }
                v97 = *(uint64_u *)v84;
                do {
                    *(uint64_u *)local_58 = v97;
                    for (; v97 <= 4294967295; v97 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(v84, 1, local_58) != 0) {
                            v85 = v86;
                            goto continue_b27;
                        }
                    }
                    v98 = atomic_cas64((uint64_t)v84, (uint64_t)v97, (uint64_t)(v97 + -4294967296));
                    v99 = v97 == v98;
                    v97 = v99 ? v97 : v98;
                } while (*(uint64_u *)local_58 != (uint64_t)v97);
                v85 = v86;
            }
        }
        v100 = (uint64_t)1 << (v62 & 0x3f);
        v101 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v62 >> 6 << 3);
        v102 = (void *)(v101 + 5016);
        *(uint64_u *)v102 = *(uint64_u *)v102 | v100;
        v103 = (void *)(v101 + 5008);
        *(uint64_u *)v103 = *(uint64_u *)v103 | v100;
        a2 = *(uint64_u *)&local_58[16];
        v4 = 1;
    }
L_b44:
    if (v3->f0x28_64 == a2) {
        sub_142d87130(v3);
    }
    if (v4 == 0) {
        return;
    }
    v104 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v105 = v3->f0x58e_16;
    v106 = rol64(0xfffffffffffffffe, v105 & 0x3f);
    v107 = ((char *)((void *)v104)) + ((uint32_t)v105 >> 6 << 3);
    v108 = ((char *)(v107)) + 5016;
    *(uint64_u *)v108 = *(uint64_u *)v108 & v106;
    v109 = ((char *)(v107)) + 5008;
    *(uint64_u *)v109 = *(uint64_u *)v109 & v106;
    *(ptr_u *)&local_58[16] = ((char *)((void *)v104)) + 5016;
    v110 = (uint8_t)v3->f0x58e_16;
    v111 = v110 * 24;
    v112 = v111 + (uint64_t)g_14a9b3708;
    v113 = *(uint32_u *)v112;
    for (;;) {
        v114 = atomic_cas32(v112, v113, v113 & 0xfeffffff);
        v115 = v113 == v114;
        v116 = v115 ? (uint64_t)v113 : (uint64_t)v114;
        if (v113 != v114) {
            v113 = v116;
        } else {
            break;
        }
    }
    if ((v116 & 0xff0000) == 0) {
        if ((v116 & 0xff00) != 0) {
            v117 = *(uint32_u *)v112;
            for (;;) {
                v118 = atomic_cas32(v112, v117, v117 & 0xffff00ff);
                v119 = v117 == v118;
                v120 = v119 ? (uint64_t)v117 : (uint64_t)v118;
                if (v117 != v118) {
                    v117 = v120;
                } else {
                    break;
                }
            }
            v121 = (v120 >> 8) & 0xff;
            if (v121 != 0) {
                v122 = ((char *)((void *)g_14a9b3710)) + v111;
                v123 = *(uint64_u *)v122;
                v124 = (uint64_t)v121 << 32;
                *(uint64_u *)local_58 = v123;
                for (;;) {
                    if (v123 < 0) {
                        if ((uint8_t)sub_1400062d0(v122, v121, local_58) != 0) break;
                        v123 = *(uint64_u *)local_58;
                    } else {
                        v125 = atomic_cas64((uint64_t)v122, (uint64_t)v123, v123 + v124);
                        v126 = v123 == v125;
                        v123 = v126 ? v123 : v125;
                        if (*(uint64_u *)local_58 == (uint64_t)v123) break;
                        *(uint64_u *)local_58 = v123;
                    }
                }
            }
        }
    } else {
        v127 = ((char *)((void *)g_14a9b3718)) + v111;
        v128 = v116 & 0xfeffffff;
        for (;;) {
            if (((uint32_t)v128 & 0xff0000) == 0) break;
            v129 = atomic_cas32(v112, (uint32_t)v128, (uint32_t)(v128 - 0x10000));
            v130 = (uint32_t)v128 == v129;
            v131 = v130 ? (uint64_t)(uint32_t)v128 : (uint64_t)v129;
            v132 = (uint32_t)v128 != v129;
            if (v132) {
                v128 = v131;
            } else {
                v133 = *(uint64_u *)v127;
                for (;;) {
                    *(uint64_u *)local_58 = v133;
                    for (;;) {
                        if (v133 > -1) {
                            v134 = atomic_cas64((uint64_t)v127, (uint64_t)v133, (uint64_t)(v133 + 4294967296));
                            v135 = v133 == v134;
                            v133 = v135 ? v133 : v134;
                            if (*(uint64_u *)local_58 == (uint64_t)v133) goto break_b61;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(v127, 1, local_58) != 0) goto break_b61;
                        v133 = *(uint64_u *)local_58;
                    }
                }
            }
        break_b61:
            if (!v132) break;
        }
    }
    v136 = v3->f0x58f_8;
    v137 = v3->f0x58e_8;
    v139 = ((uint32_t)v136 << 8) | v137;
    v138 = (uint64_t)v136 - 1;
    v140 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v139, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v138 == 0) | v137) | ((uint32_t)(uint8_t)v138 << 8)));
    v141 = (uint16_t)v139 == v140;
    v142 = v141 ? (uint64_t)v139 : ((uint64_t)v139 & 0xffffffffffff0000) | v140;
    if (__builtin_expect(!!(v141), 0)) {
        v143 = v138;
    } else {
        for (;;) {
            v144 = (uint8_t)(v142 >> 8) - 1;
            v145 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v142, (uint16_t)(((uint8_t)(v142 >> 8) == 1 ? 255 : (uint32_t)v142 & 0xff) | ((uint32_t)v144 << 8)));
            v146 = (uint16_t)v142 == v145;
            if ((uint16_t)v142 != v145) {
                v142 = v146 ? v142 : (v142 & 0xffffffffffff0000) | v145;
            } else {
                v143 = v144;
                break;
            }
        }
    }
    v147 = *(uint32_u *)&local_58[12];
    if (v143 == 0) {
        v148 = v110 << 32;
        v149 = *(uint16_u *)&g_14a9b3dac;
        v150 = *(uint16_u *)&g_14a9b3dae;
        v151 = *(uint32_u *)&g_14a9b3da8;
        do {
            v152 = v149;
            *(uint16_u *)(g_14a9b3d20 + (v110 << 1)) = v149;
            v153 = (uint32_t)v151;
            v154 = (v152 << 32) | ((uint64_t)v150 << 48) | v153;
            v155 = atomic_cas64((uint64_t)&g_14a9b3da8, v154, (v152 << 48) | v148 | v153);
            v156 = v154 == v155;
            v151 = v156 ? v154 : v155;
            v149 = v151 >> 32;
            v150 = v151 >> 48;
        } while (v154 != v155);
    }
    if (v147 != 0) {
        return;
    }
    v157 = v3->f0x58f_8;
    v158 = v3->f0x58e_8;
    v159 = ((uint32_t)v157 << 8) | v158;
    v160 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v159, (uint16_t)(((uint32_t)(uint8_t)(v157 + 1) << 8) | v158));
    v161 = (uint16_t)v159 == v160;
    if (v161) {
        v162 = v157;
        v163 = v158;
    } else {
        v164 = v161 ? (uint64_t)v159 : ((uint64_t)v159 & 0xffffffffffff0000) | v160;
        for (;;) {
            v165 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v164, (uint16_t)((uint32_t)v164 + 256));
            v166 = (uint16_t)v164 == v165;
            if ((uint16_t)v164 != v165) {
                v164 = v166 ? v164 : (v164 & 0xffffffffffff0000) | v165;
            } else {
                break;
            }
        }
        v162 = (uint32_t)v164 >> 8;
        v163 = v164;
    }
    if (v162 == 0) {
        for (;;) {
        continue_143c9c6c2:
            v167 = *(uint64_u *)&g_14a9b3da8;
            v168 = v167 >> 32;
            if ((uint16_t)(v167 >> 32) == 64) continue;
            v169 = v167 >> 48;
            v170 = (uint32_t)(v167 + 1) | ((v169 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v169 << 1)) << 48));
            v171 = atomic_cas64((uint64_t)&g_14a9b3da8, v167, v170);
            v172 = v167 == v171;
            if (!v172) {
                v173 = v172 ? v167 : v171;
                for (;;) {
                    v168 = v173 >> 32;
                    if ((uint16_t)(v173 >> 32) == 64) goto continue_143c9c6c2;
                    v174 = v173 >> 48;
                    v175 = (uint32_t)(v173 + 1) | ((v174 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v174 << 1)) << 48));
                    v176 = atomic_cas64((uint64_t)&g_14a9b3da8, v173, v175);
                    v177 = v173 == v176;
                    if (v173 != v176) {
                        v173 = v177 ? v173 : v176;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)v168 <= 63) break;
        }
        v178 = (uint8_t)v168;
        v180 = (uint32_t)v163 | 0x100;
        v179 = v178 | 0x100;
        for (;;) {
            v181 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v180, v179);
            v182 = (uint16_t)v180 == v181;
            v180 = v182 ? v180 : (v180 & 0xffffffffffff0000) | v181;
            if (v182) break;
            v179 = ((uint32_t)v180 & 0xffffff00) | v178;
        }
        v163 = v168;
    } else {
        for (; v163 == 255; v163 = v3->f0x58e_16) {
        }
    }
    v183 = (uint64_t)v163 * 24;
    v184 = v183 + (uint64_t)g_14a9b3708;
    v185 = ((char *)((void *)g_14a9b3710)) + v183;
    v186 = *(uint32_u *)v184;
    for (;;) {
    continue_b106:
        if (__builtin_expect(!!((v186 & 0x1ff0000) == 0), 0)) {
            v187 = atomic_cas32(v184, v186, v186 + 1);
            v188 = v186 == v187;
            if (v186 == v187) {
                v189 = *(uint64_u *)&local_58[16] + ((uint64_t)((uint32_t)v163 >> 6) << 3);
                *(uint64_u *)v189 = *(uint64_u *)v189 | ((uint64_t)1 << (v163 & 0x3f));
                break;
            }
            v186 = v188 ? (uint64_t)v186 : (uint64_t)v187;
        } else {
            v190 = v186;
            v191 = atomic_cas32(v184, v186, v186 + 256);
            v192 = v186 == v191;
            if (v186 != v191) {
                v186 = v192 ? v190 : (uint64_t)v191;
                continue;
            }
            v193 = ((uint32_t)*(uint64_u *)v185 >> 7) & 0xffffff;
            v194 = *(uint64_u *)v185;
            v195 = v193;
            while (v195 != 0) {
                if (__builtin_expect(!!(v194 < 4294967296), 0)) {
                    pause();
                    v194 = *(uint64_u *)v185;
                } else {
                    v196 = atomic_cas64((uint64_t)v185, (uint64_t)v194, (uint64_t)(v194 + -4294967296));
                    v197 = v194 == v196;
                    v198 = v197 ? v194 : v196;
                    if (v194 == v198) {
                        v186 = v190;
                        goto continue_b106;
                    }
                    v194 = v198;
                }
                v195 = v195 - 1;
            }
            v199 = *(uint64_u *)v185;
            do {
                *(uint64_u *)local_58 = v199;
                for (; v199 <= 4294967295; v199 = *(uint64_u *)local_58) {
                    if ((uint8_t)sub_140006180(v185, 1, local_58) != 0) {
                        v186 = v190;
                        goto continue_b106;
                    }
                }
                v200 = atomic_cas64((uint64_t)v185, (uint64_t)v199, (uint64_t)(v199 + -4294967296));
                v201 = v199 == v200;
                v199 = v201 ? v199 : v200;
            } while (*(uint64_u *)local_58 != (uint64_t)v199);
            v186 = v190;
        }
    }
    return;
}

uint64_t class_14653e240::vf53(struct s_14002cd70_0 *a2, struct s_142d890e0_1 *a3)
{
    uint64_t v1, v2, v3, v10, v11, v14, v17, v18, v19, v20, v22, v23, v24, v25, v35, v39, v42, v53, v58,
        v61, v62, v63, v64, v65, v74, v77, v79, v80, v81, v83, v84, v85, v86, v90, v93, v94, v99, v111,
        v112, v115, v119, v123, v124, v125, v137, v141, v144, v159, v161, v164, v165, v166, v167, v176,
        v179, v181, v182, v183, v185, v186, v187, v188, v192, v195, v196, v201, v202;
    uint128_t v4, v7;
    struct s_143c9c980_36 *v5;
    struct s_1409b4560_1 *v6;
    uint32_t v8, v26, v27, v28, v29, v31, v32, v40, v49, v50, v69, v78, v88, v96, v97, v100, v102, v104,
        v126, v127, v129, v130, v131, v133, v134, v142, v151, v152, v171, v180, v190, v198, v199, v203,
        v205, v207;
    void *v9, *v33, *v38, *v95, *v113, *v114, *v120, *v121, *v122, *v135, *v140, *v197;
    struct s_143c9c980_35 *v12;
    uint8_t v13, v15, v47, v48, v54, v55, v67, v68, v72, v73, v116, v118, v149, v150, v155, v156, v160,
        v169, v170, v174, v175;
    uint16_t v16, v51, v56, v59, v60, v70, v75, v89, v91, v153, v157, v162, v163, v172, v177, v191, v193;
    struct s_143c9c980_34 *v21, *v117;
    bool v30, v37, v41, v43, v46, v52, v57, v66, v71, v76, v82, v87, v92, v98, v101, v106, v110, v128,
        v132, v139, v143, v145, v148, v154, v158, v168, v173, v178, v184, v189, v194, v200, v204, v209,
        v213;
    int64_t v34, v36, v44, v45, v103, v105, v107, v108, v109, v136, v138, v146, v147, v206, v208, v210,
        v211, v212;
    uint8_t local_78[40];
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((struct class_146535450 *)((struct class_146535450 *)this))->vf53(a2);
    v2 = this->f0x8_64;
    this->f0x22c_8 = this->f0x22c_8 | 0x40;
    if (this->f0x860_64 == (uint64_t)a2) {
        if ((a2->f0x1a_8 & 0x20) != 0) {
            return v1;
        }
        local_50 = 0xffffffff00000000;
        if ((this->f0x22b_8 & 0x10) != 0) {
            v3 = this->f0x868_64;
            local_50 = v3;
        } else {
            *(uint64_u *)local_78 = this->f0x688_64;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v4);
            this->vf47(local_78, &local_50, (uint32_t)(uint16_t)v4 | 0x10000);
            v3 = local_50;
        }
        v5 = (struct s_143c9c980_36 *)sub_1410f5f80(v3);
        if ((uint8_t)sub_140039400(v3) != 0) {
            if (v5 != NULL) {
                if ((uint8_t)sub_145044930(v5->f0x30_8, v5->f0x9c_32) != 0) goto L_b26;
            }
            sub_1401e42b0(a2, &local_50);
            v6 = (struct s_1409b4560_1 *)this->f0x860_64;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v7);
            v8 = (uint32_t)(uint16_t)v7 | 0x10000;
            sub_1409b4560(local_78, v6, v8);
            v9 = ((char *)((void *)this)) + 2080;
            *(uint128_t *)v9 = *(uint128_t *)local_78;
            *(uint128_t *)(((char *)((void *)this)) + 2096) = *(uint128_t *)v9;
            sub_141237900(local_78, ((struct s_14002cd70_0 *)(this->f0x860_64)), v8);
            *(uint128_t *)(((char *)((void *)this)) + 2112) = *(uint128_t *)local_78;
            *(uint128_t *)(((char *)((void *)this)) + 2128) = 0;
        }
    L_b26:
        sub_1401a67d0(this, 0.0);
        v10 = this->f0x688_64;
        sub_145353d10(this);
        sub_1412364d0(this, v10, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        v1 = sub_141235fd0(this);
    } else {
        v11 = v2 & 0xfffffffffffffff0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v11 == 0) {
            v12 = NULL;
            v13 = 0;
            v14 = 0;
        } else {
            v15 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
            v12 = (struct s_143c9c980_35 *)sub_1450f21c0(*(uint32_u *)(v11 + 156));
            if (__builtin_expect(!!(v12 == NULL || v15 == 0), 1)) {
                if (v12 == NULL) {
                    v13 = 0;
                    v14 = 0;
                    goto L_b56;
                }
                v13 = 0;
                v14 = 0;
            } else {
                v16 = v12->f0x58e_16;
                v17 = (v11 & 0xffffffffffffff00) | 1;
                v18 = (uint64_t)v16 & 0xff;
                if (__builtin_expect(!!(v18 != 255), 0)) {
                    v19 = (uint64_t)((uint32_t)v18 >> 6) << 3;
                    if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v19 + 5008) >> ((uint64_t)v16 & 0x3f)) & 1) {
                        v13 = 0;
                        v14 = 0;
                        goto L_b55;
                    }
                    v20 = (uint64_t)1 << ((uint8_t)v16 & 0x3f);
                    v21 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v22 = *(uint64_u *)(((char *)((void *)v21)) + v19 + 5016);
                    if ((v22 & v20) != 0) {
                        *(ptr_u *)&local_78[24] = a3;
                        *(uint64_u *)(((char *)((void *)v21)) + 5016 + v19) = ~v20 & v22;
                        v23 = (uint8_t)v12->f0x58e_16;
                        v24 = v23 * 24;
                        v25 = v24 + (uint64_t)g_14a9b3708;
                        v26 = atomic_add32(v25, 0xffffffff);
                        v27 = v26 - 1;
                        if ((uint8_t)v27 == 0) {
                            if ((v27 & 0xff0000) == 0) {
                                if ((v27 & 0xff00) != 0) {
                                    v28 = *(uint32_u *)v25;
                                    for (;;) {
                                        v29 = atomic_cas32(v25, v28, v28 & 0xffff00ff);
                                        v30 = v28 == v29;
                                        v31 = v30 ? (uint64_t)v28 : (uint64_t)v29;
                                        if (v28 != v29) {
                                            v28 = v31;
                                        } else {
                                            break;
                                        }
                                    }
                                    v32 = (v31 >> 8) & 0xff;
                                    if (v32 != 0) {
                                        v33 = ((char *)((void *)g_14a9b3710)) + v24;
                                        v34 = *(uint64_u *)v33;
                                        v35 = (uint64_t)v32 << 32;
                                        *(uint64_u *)local_78 = v34;
                                        for (;;) {
                                            if (v34 < 0) {
                                                if ((uint8_t)sub_1400062d0(v33, v32, local_78) != 0) break;
                                                v34 = *(uint64_u *)local_78;
                                            } else {
                                                v36 = atomic_cas64((uint64_t)v33, (uint64_t)v34, v34 + v35);
                                                v37 = v34 == v36;
                                                v34 = v37 ? v34 : v36;
                                                if (*(uint64_u *)local_78 == (uint64_t)v34) break;
                                                *(uint64_u *)local_78 = v34;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v38 = ((char *)((void *)g_14a9b3718)) + v24;
                                v39 = v27;
                                for (;;) {
                                    if (((uint32_t)v39 & 0xff0000) == 0) break;
                                    v40 = atomic_cas32(v25, (uint32_t)v39, (uint32_t)(v39 - 0x10000));
                                    v41 = (uint32_t)v39 == v40;
                                    v42 = v41 ? (uint64_t)(uint32_t)v39 : (uint64_t)v40;
                                    v43 = (uint32_t)v39 != v40;
                                    if (__builtin_expect(!!(v43), 1)) {
                                        v39 = v42;
                                    } else {
                                        v44 = *(uint64_u *)v38;
                                        for (;;) {
                                            *(uint64_u *)local_78 = v44;
                                            for (;;) {
                                                if (v44 > -1) {
                                                    v45 = atomic_cas64((uint64_t)v38, (uint64_t)v44, (uint64_t)(v44 + 4294967296));
                                                    v46 = v44 == v45;
                                                    v44 = v46 ? v44 : v45;
                                                    if (*(uint64_u *)local_78 == (uint64_t)v44) goto break_b148;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(v38, 1, local_78) != 0) goto break_b148;
                                                v44 = *(uint64_u *)local_78;
                                            }
                                        }
                                    }
                                break_b148:
                                    if (!v43) break;
                                }
                            }
                        }
                        v47 = v12->f0x58f_8;
                        v48 = v12->f0x58e_8;
                        v49 = (uint64_t)v47 - 1;
                        v50 = ((uint32_t)v47 << 8) | v48;
                        v51 = atomic_cas16((uint64_t)&v12->f0x58e_8, (uint16_t)v50, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v49 == 0) | v48) | ((uint32_t)(uint8_t)v49 << 8)));
                        v52 = (uint16_t)v50 == v51;
                        v53 = v52 ? (uint64_t)v50 : ((uint64_t)v50 & 0xffffffffffff0000) | v51;
                        if (__builtin_expect(!!(v52), 0)) {
                            v54 = v49;
                        } else {
                            for (;;) {
                                v55 = (uint8_t)(v53 >> 8) - 1;
                                v56 = atomic_cas16((uint64_t)&v12->f0x58e_8, (uint16_t)v53, (uint16_t)(((uint8_t)(v53 >> 8) == 1 ? 255 : (uint32_t)v53 & 0xff) | ((uint32_t)v55 << 8)));
                                v57 = (uint16_t)v53 == v56;
                                if ((uint16_t)v53 != v56) {
                                    v53 = v57 ? v53 : (v53 & 0xffffffffffff0000) | v56;
                                } else {
                                    v54 = v55;
                                    break;
                                }
                            }
                        }
                        a3 = ((struct s_142d890e0_1 *)(*(ptr_u *)&local_78[24]));
                        if (__builtin_expect(!!(v54 == 0), 1)) {
                            v58 = v23 << 32;
                            v59 = *(uint16_u *)&g_14a9b3dac;
                            v60 = *(uint16_u *)&g_14a9b3dae;
                            v61 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v62 = v59;
                                *(uint16_u *)(g_14a9b3d20 + (v23 << 1)) = v59;
                                v63 = (uint32_t)v61;
                                v64 = (v62 << 32) | ((uint64_t)v60 << 48) | v63;
                                v65 = atomic_cas64((uint64_t)&g_14a9b3da8, v64, (v62 << 48) | v58 | v63);
                                v66 = v64 == v65;
                                v61 = v66 ? v64 : v65;
                                v59 = v61 >> 32;
                                v60 = v61 >> 48;
                            } while (v64 != v65);
                        }
                        v17 = 0;
                    }
                }
                v67 = v12->f0x58f_8;
                v68 = v12->f0x58e_8;
                v69 = ((uint32_t)v67 << 8) | v68;
                v70 = atomic_cas16((uint64_t)&v12->f0x58e_8, (uint16_t)v69, (uint16_t)(((uint32_t)(uint8_t)(v67 + 1) << 8) | v68));
                v71 = (uint16_t)v69 == v70;
                if (v71) {
                    v72 = v67;
                    v73 = v68;
                } else {
                    v74 = v71 ? (uint64_t)v69 : ((uint64_t)v69 & 0xffffffffffff0000) | v70;
                    for (;;) {
                        v75 = atomic_cas16((uint64_t)&v12->f0x58e_8, (uint16_t)v74, (uint16_t)((uint32_t)v74 + 256));
                        v76 = (uint16_t)v74 == v75;
                        if ((uint16_t)v74 != v75) {
                            v74 = v76 ? v74 : (v74 & 0xffffffffffff0000) | v75;
                        } else {
                            break;
                        }
                    }
                    v72 = (uint32_t)v74 >> 8;
                    v73 = v74;
                }
                *(uint64_u *)&local_78[32] = v17;
                *(ptr_u *)&local_78[24] = a3;
                if (__builtin_expect(!!(v72 == 0), 1)) {
                    for (;;) {
                    continue_143c9cc56:
                        v77 = *(uint64_u *)&g_14a9b3da8;
                        v78 = v77 >> 32;
                        if ((uint16_t)(v77 >> 32) == 64) continue;
                        v79 = v77 >> 48;
                        v80 = (uint32_t)(v77 + 1) | ((v79 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v79 << 1)) << 48));
                        v81 = atomic_cas64((uint64_t)&g_14a9b3da8, v77, v80);
                        v82 = v77 == v81;
                        if (!v82) {
                            v83 = v82 ? v77 : v81;
                            for (;;) {
                                v78 = v83 >> 32;
                                if ((uint16_t)(v83 >> 32) == 64) goto continue_143c9cc56;
                                v84 = v83 >> 48;
                                v85 = (uint32_t)(v83 + 1) | ((v84 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v84 << 1)) << 48));
                                v86 = atomic_cas64((uint64_t)&g_14a9b3da8, v83, v85);
                                v87 = v83 == v86;
                                if (v83 != v86) {
                                    v83 = v87 ? v83 : v86;
                                } else {
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v78 <= 63) break;
                    }
                    v88 = (uint8_t)v78;
                    v90 = (uint32_t)v73 | 0x100;
                    v89 = v88 | 0x100;
                    for (;;) {
                        v91 = atomic_cas16((uint64_t)&v12->f0x58e_8, (uint16_t)v90, v89);
                        v92 = (uint16_t)v90 == v91;
                        v90 = v92 ? v90 : (v90 & 0xffffffffffff0000) | v91;
                        if (v92) break;
                        v89 = ((uint32_t)v90 & 0xffffff00) | v88;
                    }
                    v73 = v78;
                } else {
                    for (; v73 == 255; v73 = v12->f0x58e_16) {
                    }
                }
                v93 = (uint64_t)v73 * 24;
                v94 = v93 + (uint64_t)g_14a9b3708;
                v95 = ((char *)((void *)g_14a9b3718)) + v93;
                v96 = *(uint32_u *)v94;
                for (;;) {
                continue_b38:
                    if ((v96 & 0x10000ff) == 0) {
                        v97 = atomic_cas32(v94, v96, v96 | 0x1000000);
                        v98 = v96 == v97;
                        if (v96 == v97) break;
                        v96 = v98 ? (uint64_t)v96 : (uint64_t)v97;
                    } else {
                        v99 = v96;
                        v100 = atomic_cas32(v94, v96, v96 + 0x10000);
                        v101 = v96 == v100;
                        if (__builtin_expect(!!(v96 != v100), 0)) {
                            v96 = v101 ? v99 : (uint64_t)v100;
                            continue;
                        }
                        v102 = ((uint32_t)*(uint64_u *)v95 >> 7) & 0xffffff;
                        v103 = *(uint64_u *)v95;
                        v104 = v102;
                        while (v104 != 0) {
                            if (v103 < 4294967296) {
                                pause();
                                v103 = *(uint64_u *)v95;
                            } else {
                                v105 = atomic_cas64((uint64_t)v95, (uint64_t)v103, (uint64_t)(v103 + -4294967296));
                                v106 = v103 == v105;
                                v107 = v106 ? v103 : v105;
                                if (v103 == v107) {
                                    v96 = v99;
                                    goto continue_b38;
                                }
                                v103 = v107;
                            }
                            v104 = v104 - 1;
                        }
                        v108 = *(uint64_u *)v95;
                        do {
                            *(uint64_u *)local_78 = v108;
                            for (; v108 <= 4294967295; v108 = *(uint64_u *)local_78) {
                                if (__builtin_expect(!!((uint8_t)sub_140006180(v95, 1, local_78) != 0), 1)) {
                                    v96 = v99;
                                    goto continue_b38;
                                }
                            }
                            v109 = atomic_cas64((uint64_t)v95, (uint64_t)v108, (uint64_t)(v108 + -4294967296));
                            v110 = v108 == v109;
                            v108 = v110 ? v108 : v109;
                        } while (*(uint64_u *)local_78 != (uint64_t)v108);
                        v96 = v99;
                    }
                }
                v14 = *(uint64_u *)&local_78[32];
                a3 = ((struct s_142d890e0_1 *)(*(ptr_u *)&local_78[24]));
                v111 = (uint64_t)1 << (v73 & 0x3f);
                v112 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v73 >> 6 << 3);
                v113 = (void *)(v112 + 5016);
                *(uint64_u *)v113 = *(uint64_u *)v113 | v111;
                v114 = (void *)(v112 + 5008);
                *(uint64_u *)v114 = *(uint64_u *)v114 | v111;
                v13 = 1;
            }
        L_b55:
            if (v12->f0x28_64 == (uint64_t)a2) {
                ((void (*)(FD_ANYARGS))sub_142d890e0)(v12, a3,   &v115);
                goto L_b59;
            }
        }
    L_b56:
        sub_1451986d0(a2, ((struct s_1402c5990_0 *)(&local_48)));
        v115 = sub_1451ee010(local_48);
        if ((uint32_t)v115 == 4) {
            v115 = sub_14546b950(((struct s_140ae7ce0_0 *)(a2)), 0, 0);
        }
    L_b59:
        v116 = v12 == NULL;
        if (((v13 ^ 1) | v116) != 0) {
            return (v115 & 0xffffffffffffff00) | v116;
        }
        v117 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v118 = v12->f0x58e_16;
        v119 = rol64(0xfffffffffffffffe, v118 & 0x3f);
        v120 = ((char *)((void *)v117)) + ((uint32_t)v118 >> 6 << 3);
        v121 = ((char *)(v120)) + 5016;
        *(uint64_u *)v121 = *(uint64_u *)v121 & v119;
        v122 = ((char *)(v120)) + 5008;
        *(uint64_u *)v122 = *(uint64_u *)v122 & v119;
        *(ptr_u *)&local_78[24] = ((char *)((void *)v117)) + 5016;
        v123 = (uint8_t)v12->f0x58e_16;
        v124 = v123 * 24;
        v125 = v124 + (uint64_t)g_14a9b3708;
        v126 = *(uint32_u *)v125;
        for (;;) {
            v127 = atomic_cas32(v125, v126, v126 & 0xfeffffff);
            v128 = v126 == v127;
            v129 = v128 ? (uint64_t)v126 : (uint64_t)v127;
            if (v126 != v127) {
                v126 = v129;
            } else {
                break;
            }
        }
        *(uint64_u *)&local_78[32] = v14;
        if ((v129 & 0xff0000) == 0) {
            if ((v129 & 0xff00) != 0) {
                v130 = *(uint32_u *)v125;
                for (;;) {
                    v131 = atomic_cas32(v125, v130, v130 & 0xffff00ff);
                    v132 = v130 == v131;
                    v133 = v132 ? (uint64_t)v130 : (uint64_t)v131;
                    if (v130 != v131) {
                        v130 = v133;
                    } else {
                        break;
                    }
                }
                v134 = (v133 >> 8) & 0xff;
                if (v134 != 0) {
                    v135 = ((char *)((void *)g_14a9b3710)) + v124;
                    v136 = *(uint64_u *)v135;
                    v137 = (uint64_t)v134 << 32;
                    *(uint64_u *)local_78 = v136;
                    for (;;) {
                        if (v136 < 0) {
                            if ((uint8_t)sub_1400062d0(v135, v134, local_78) != 0) break;
                            v136 = *(uint64_u *)local_78;
                        } else {
                            v138 = atomic_cas64((uint64_t)v135, (uint64_t)v136, v136 + v137);
                            v139 = v136 == v138;
                            v136 = v139 ? v136 : v138;
                            if (*(uint64_u *)local_78 == (uint64_t)v136) break;
                            *(uint64_u *)local_78 = v136;
                        }
                    }
                }
            }
        } else {
            v140 = ((char *)((void *)g_14a9b3718)) + v124;
            v141 = v129 & 0xfeffffff;
            for (;;) {
                if (((uint32_t)v141 & 0xff0000) == 0) break;
                v142 = atomic_cas32(v125, (uint32_t)v141, (uint32_t)(v141 - 0x10000));
                v143 = (uint32_t)v141 == v142;
                v144 = v143 ? (uint64_t)(uint32_t)v141 : (uint64_t)v142;
                v145 = (uint32_t)v141 != v142;
                if (v145) {
                    v141 = v144;
                } else {
                    v146 = *(uint64_u *)v140;
                    for (;;) {
                        *(uint64_u *)local_78 = v146;
                        for (;;) {
                            if (v146 > -1) {
                                v147 = atomic_cas64((uint64_t)v140, (uint64_t)v146, (uint64_t)(v146 + 4294967296));
                                v148 = v146 == v147;
                                v146 = v148 ? v146 : v147;
                                if (*(uint64_u *)local_78 == (uint64_t)v146) goto break_b74;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v140, 1, local_78) != 0) goto break_b74;
                            v146 = *(uint64_u *)local_78;
                        }
                    }
                }
            break_b74:
                if (!v145) break;
            }
        }
        v149 = v12->f0x58f_8;
        v151 = (uint64_t)v149 - 1;
        v150 = v12->f0x58e_8;
        v152 = ((uint32_t)v149 << 8) | v150;
        v153 = atomic_cas16((uint64_t)&v12->f0x58e_8, (uint16_t)v152, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v151 == 0) | v150) | ((uint32_t)(uint8_t)v151 << 8)));
        v154 = (uint16_t)v152 == v153;
        v1 = v154 ? (uint64_t)v152 : ((uint64_t)v152 & 0xffffffffffff0000) | v153;
        if (v154) {
            v155 = v151;
        } else {
            for (;;) {
                v156 = (uint8_t)(v1 >> 8) - 1;
                v157 = atomic_cas16((uint64_t)&v12->f0x58e_8, (uint16_t)v1, (uint16_t)(((uint8_t)(v1 >> 8) == 1 ? 255 : (uint32_t)v1 & 0xff) | ((uint32_t)v156 << 8)));
                v158 = (uint16_t)v1 == v157;
                v159 = v158 ? v1 : (v1 & 0xffffffffffff0000) | v157;
                if ((uint16_t)v1 != v157) {
                    v1 = v159;
                } else {
                    v155 = v156;
                    v1 = v159;
                    break;
                }
            }
        }
        v160 = *(uint64_u *)&local_78[32];
        if (v155 == 0) {
            v161 = v123 << 32;
            v162 = *(uint16_u *)&g_14a9b3dac;
            v163 = *(uint16_u *)&g_14a9b3dae;
            v1 = *(uint32_u *)&g_14a9b3da8;
            do {
                v164 = v162;
                *(uint16_u *)(g_14a9b3d20 + (v123 << 1)) = v162;
                v165 = (uint32_t)v1;
                v166 = (v164 << 32) | ((uint64_t)v163 << 48) | v165;
                v167 = atomic_cas64((uint64_t)&g_14a9b3da8, v166, (v164 << 48) | v161 | v165);
                v168 = v166 == v167;
                v1 = v168 ? v166 : v167;
                v162 = v1 >> 32;
                v163 = v1 >> 48;
            } while (v166 != v167);
        }
        if (v160 != 0) {
            return v1;
        }
        v169 = v12->f0x58f_8;
        v170 = v12->f0x58e_8;
        v171 = ((uint32_t)v169 << 8) | v170;
        v172 = atomic_cas16((uint64_t)&v12->f0x58e_8, (uint16_t)v171, (uint16_t)(((uint32_t)(uint8_t)(v169 + 1) << 8) | v170));
        v173 = (uint16_t)v171 == v172;
        if (v173) {
            v174 = v169;
            v175 = v170;
        } else {
            v176 = v173 ? (uint64_t)v171 : ((uint64_t)v171 & 0xffffffffffff0000) | v172;
            for (;;) {
                v177 = atomic_cas16((uint64_t)&v12->f0x58e_8, (uint16_t)v176, (uint16_t)((uint32_t)v176 + 256));
                v178 = (uint16_t)v176 == v177;
                if ((uint16_t)v176 != v177) {
                    v176 = v178 ? v176 : (v176 & 0xffffffffffff0000) | v177;
                } else {
                    break;
                }
            }
            v174 = (uint32_t)v176 >> 8;
            v175 = v176;
        }
        if (v174 == 0) {
            for (;;) {
            continue_143c9d124:
                v179 = *(uint64_u *)&g_14a9b3da8;
                v180 = v179 >> 32;
                if ((uint16_t)(v179 >> 32) == 64) continue;
                v181 = v179 >> 48;
                v182 = (uint32_t)(v179 + 1) | ((v181 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v181 << 1)) << 48));
                v183 = atomic_cas64((uint64_t)&g_14a9b3da8, v179, v182);
                v184 = v179 == v183;
                if (!v184) {
                    v185 = v184 ? v179 : v183;
                    for (;;) {
                        v180 = v185 >> 32;
                        if ((uint16_t)(v185 >> 32) == 64) goto continue_143c9d124;
                        v186 = v185 >> 48;
                        v187 = (uint32_t)(v185 + 1) | ((v186 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v186 << 1)) << 48));
                        v188 = atomic_cas64((uint64_t)&g_14a9b3da8, v185, v187);
                        v189 = v185 == v188;
                        if (v185 != v188) {
                            v185 = v189 ? v185 : v188;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint8_t)v180 <= 63) break;
            }
            v190 = (uint8_t)v180;
            v191 = v190 | 0x100;
            v192 = (uint32_t)v175 | 0x100;
            for (;;) {
                v193 = atomic_cas16((uint64_t)&v12->f0x58e_8, (uint16_t)v192, v191);
                v194 = (uint16_t)v192 == v193;
                v192 = v194 ? v192 : (v192 & 0xffffffffffff0000) | v193;
                if (v194) break;
                v191 = ((uint32_t)v192 & 0xffffff00) | v190;
            }
            v175 = v180;
        } else {
            for (; v175 == 255; v175 = v12->f0x58e_16) {
            }
        }
        v195 = (uint64_t)v175 * 24;
        v196 = v195 + (uint64_t)g_14a9b3708;
        v197 = ((char *)((void *)g_14a9b3710)) + v195;
        v198 = *(uint32_u *)v196;
        for (;;) {
        continue_b110:
            if (__builtin_expect(!!((v198 & 0x1ff0000) == 0), 0)) {
                v199 = atomic_cas32(v196, v198, v198 + 1);
                v200 = v198 == v199;
                if (v198 == v199) {
                    v1 = (uint64_t)1 << (v175 & 0x3f);
                    v201 = *(uint64_u *)&local_78[24] + ((uint64_t)((uint32_t)v175 >> 6) << 3);
                    *(uint64_u *)v201 = *(uint64_u *)v201 | v1;
                    break;
                }
                v198 = v200 ? (uint64_t)v198 : (uint64_t)v199;
            } else {
                v202 = v198;
                v203 = atomic_cas32(v196, v198, v198 + 256);
                v204 = v198 == v203;
                if (v198 != v203) {
                    v198 = v204 ? v202 : (uint64_t)v203;
                    continue;
                }
                v205 = ((uint32_t)*(uint64_u *)v197 >> 7) & 0xffffff;
                v206 = *(uint64_u *)v197;
                v207 = v205;
                while (v207 != 0) {
                    if (__builtin_expect(!!(v206 < 4294967296), 0)) {
                        pause();
                        v206 = *(uint64_u *)v197;
                    } else {
                        v208 = atomic_cas64((uint64_t)v197, (uint64_t)v206, (uint64_t)(v206 + -4294967296));
                        v209 = v206 == v208;
                        v210 = v209 ? v206 : v208;
                        if (v206 == v210) {
                            v198 = v202;
                            goto continue_b110;
                        }
                        v206 = v210;
                    }
                    v207 = v207 - 1;
                }
                v211 = *(uint64_u *)v197;
                do {
                    *(uint64_u *)local_78 = v211;
                    for (; v211 <= 4294967295; v211 = *(uint64_u *)local_78) {
                        if ((uint8_t)sub_140006180(v197, 1, local_78) != 0) {
                            v198 = v202;
                            goto continue_b110;
                        }
                    }
                    v212 = atomic_cas64((uint64_t)v197, (uint64_t)v211, (uint64_t)(v211 + -4294967296));
                    v213 = v211 == v212;
                    v211 = v213 ? v211 : v212;
                } while (*(uint64_u *)local_78 != (uint64_t)v211);
                v198 = v202;
            }
        }
    }
    return v1;
}

int32_t class_14653e240::vf55()
{
    uint64_t v1;

    v1 = sub_140688e20(this->f0x2c_32);
    if ((uint8_t)v1 == 0) {
        return sub_1400f6aa0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 128))), this);
    }
    return v1;
}

struct s_1400705e0_33 *class_14653e240::vf57(struct s_142ebb990_32 *a2, uint64_t a3)
{
    uint64_t v1, v15, v16;
    void *v2, *v3, *v6, *v19;
    uint32_t v4, v10;
    struct s_143c9d580_1 *v5;
    struct s_143c9d580_32 *v7;
    struct s_140e28390_0 *v8;
    struct s_143c9d580_33 *v9;
    uint128_t v11, v12, v13, v14, v17, v18, v20, v21, v22;
    struct class_146659830 *v23;
    struct class_146714550 *v24;
    struct s_143c9d580_16 *v25;
    uint8_t local_48[16];

    v1 = this->f0x8_64;
    this->f0x23b_8 = this->f0x23b_8 | 0x40;
    this->f0x226_8 = this->f0x226_8 & 0xdf;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = ((char *)(v2)) + 236;
    v4 = *(uint32_u *)v3;
    if ((v4 >> 19) & 1) {
        *(uint32_u *)v3 = v4 & 0xfffffbff;
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v2))->vf111();
        v5 = (struct s_143c9d580_1 *)__clobbered_rdx;
        a3 = __clobbered_r8;
    } else {
        v5 = a2;
    }
    v6 = ((char *)(v2)) + 156;
    v7 = (struct s_143c9d580_32 *)sub_144da10f0(*(uint32_u *)v6);
    if (v7 != NULL) {
        v8 = (struct s_140e28390_0 *)sub_144eb7510(((struct class_146628a10 *)(v7->f0x650_64)), 1);
        if (v8 == NULL) {
            a3 = __clobbered_r8;
            v5 = (struct s_143c9d580_1 *)__clobbered_rdx;
        } else {
            sub_144a3de30(v8);
            a3 = __clobbered_r8;
            v5 = (struct s_143c9d580_1 *)__clobbered_rdx;
        }
    }
    v9 = (struct s_143c9d580_33 *)this->f0x860_64;
    if ((v9->f0x1a_8 & 0x20) != 0) {
        *(uint8_t *)local_48 = 1;
        *(uint64_u *)&local_48[4] = 0;
        sub_141e46da0(v9, ((struct s_140536990_0 *)(local_48)));
        v5 = (struct s_143c9d580_1 *)__clobbered_rdx;
        a3 = __clobbered_r8;
        v9 = (struct s_143c9d580_33 *)this->f0x860_64;
    }
    sub_14098cf30(v9, ((uint64_t)v5 & 0xffffffffffffff00) | 1, (a3 & 0xffffffffffffff00) | 1, 0, 0);
    sub_1402b4400(((struct s_14002cd70_0 *)(this->f0x860_64)), &g_14ab440c8);
    if ((uint8_t)sub_14506d5a0(*(uint32_u *)v6) != 0) {
        v10 = a2->f0x14_32;
        v11 = *(uint128_t *)(((char *)(v2)) + 112);
        v12 = *(uint128_t *)(((char *)(v2)) + 64);
        v13 = *(uint128_t *)(((char *)(v2)) + 80);
        v14 = *(uint128_t *)(((char *)(v2)) + 96);
        v15 = a2->f0x0_64;
        v16 = a2->f0x8_64;
        v17 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v19 = ((char *)((void *)a2)) + 32;
        v20 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v18, v18, 1, 3)), 0x4200000042000000, v_fneg32x4(v11)), *(uint128_u *)v19);
        v21 = v_shuffle32x4(v12, v14, 0, 4, 1, 5);
        v22 = (uint32_t)v20;
        *(uint128_t *)local_48 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v12, v14, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v21, v17, 2, 6, 3, 7), v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v21, v17, 0, 4, 1, 5))));
        v23 = (struct class_146659830 *)sub_144631c00(v19, local_48, ((char *)((void *)a2)) + 48, v15, v16, v10, v10);
        v24 = (struct class_146714550 *)sub_140871a00();
        if (v24 == NULL) {
            v23->vt->vf0(v23, 1);
        } else {
            ((struct class_146209880 *)((struct class_146209880 *)v24))->ctor();
            v24->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
            v24->f0x10_32 = 344;
            v24->f0xa0_16 = 0;
            v24->f0xa8_64 = (uint64_t)v23;
            sub_140871790(*(uint32_u *)v6, v24);
        }
    }
    v25 = (struct s_143c9d580_16 *)sub_144e371c0(*(uint32_u *)v6);
    if (v25 != NULL) {
        v25->f0x62_8 = 1;
    }
    return v25;
}

void sub_143c9d790(struct s_143c9d790_0 *a1, void *a2, void *a3)
{
    *(uint32_u *)a2 = a1->f0x818_32;
    *(uint32_u *)a3 = a1->f0x81c_32;
    return;
}

void sub_143c9d7b0(struct s_143c9d7b0_0 *a1, void *a2, void *a3)
{
    *(uint32_u *)a2 = a1->f0x810_32;
    *(uint32_u *)a3 = a1->f0x814_32;
    return;
}

void sub_143c9d7d0(void *a1, uint32_t a2, void *a3, void *a4)
{
    if (__builtin_expect(!!(a2 != 0), 0)) {
        *(uint128_t *)(((char *)(a1)) + 192) = *(uint128_t *)a3;
        *(uint128_t *)(((char *)(a1)) + 160) = *(uint128_t *)a4;
        return;
    }
    *(uint128_t *)(((char *)(a1)) + 192) = *(uint128_t *)a4;
    return;
}

uint64_t sub_143c9d800(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1492dd5d0))->dtor();
}

uint64_t sub_143c9d810(struct s_143c9d810_0 *a1, struct s_143c9d810_1 *a2)
{
    struct s_1400746e0_0 *v1;
    float v2, v9, v10, v12, v13;
    struct s_143c9d810_32 *v3;
    uint64_t v4;
    uint128_t v5, v6, v7;
    uint8_t v8, v11;
    uint32_t local_4c;
    uint8_t local_48[12];

    v1 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0));
    if (v1 == NULL) {
        v2 = 3.4028235e38f;
    } else {
        local_4c = 0;
        if ((uint8_t)sub_1400746e0(v1, 0x8133de19, &local_4c) == 0) {
            v2 = 3.4028235e38f;
        } else {
            sub_144fb4f10(v1, local_48, local_4c);
            v2 = f32_min_x86(3.4028235e38f, *(float_u *)&local_48[8]);
        }
        v3 = (struct s_143c9d810_32 *)sub_144d9f7c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v3 == NULL) {
            v4 = a1->f0x860_64;
            v5 = *(uint128_t *)(v4 + 128);
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
            return (v4 & 0xffffffffffffff00) | (uint8_t)!(a2->f0x8_f32 > f32_max_x86(v2, as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2)) - *(float_u *)(a1->f0x928_64 + 40) + 0.05f));
        }
        if ((uint8_t)sub_144f14c70(v3->f0x14_32, 0) == 0) {
            v4 = a1->f0x860_64;
            v5 = *(uint128_t *)(v4 + 128);
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
            return (v4 & 0xffffffffffffff00) | (uint8_t)!(a2->f0x8_f32 > f32_max_x86(v2, as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2)) - *(float_u *)(a1->f0x928_64 + 40) + 0.05f));
        }
        local_4c = 0;
        if ((uint8_t)sub_1400746e0(v1, 0xaf6f89c0, &local_4c) == 0) {
            v8 = 0;
        } else {
            sub_144fb4f10(v1, local_48, local_4c);
            v9 = *(float_u *)&local_48[8];
            v10 = f32_min_x86(v2, v9);
            v2 = v10;
            v8 = v10 == v9;
        }
        local_4c = 0;
        if ((uint8_t)sub_1400746e0(v1, 0xd1bd2d01, &local_4c) == 0) {
            v11 = 0;
        } else {
            sub_144fb4f10(v1, local_48, local_4c);
            v12 = *(float_u *)&local_48[8];
            v13 = f32_min_x86(v2, v12);
            v11 = v13 == v12;
            v2 = v13;
        }
        if ((v8 | v11) == 1) {
            if ((uint8_t)sub_144f474a0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 0) != 0) {
                v2 = v2 + -0.25f;
            }
        }
    }
    v4 = a1->f0x860_64;
    v5 = *(uint128_t *)(v4 + 128);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    return (v4 & 0xffffffffffffff00) | (uint8_t)!(a2->f0x8_f32 > f32_max_x86(v2, as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2)) - *(float_u *)(a1->f0x928_64 + 40) + 0.05f));
}

uint64_t sub_143c9d9f0(struct s_143c9d9f0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2, v6;
    struct s_143c9d9f0_32 *v3;
    struct s_143c9d9f0_33 *v4;
    struct s_143c9d9f0_34 *v5;
    uint8_t v7, v10;
    void *v8;
    struct s_143c9d9f0_35 *v9;
    uint8_t local_68[10];
    uint8_t local_58[32];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_143c9d9f0_32 *)sub_1450f21c0(v2);
    v4 = (struct s_143c9d9f0_33 *)sub_144e59150(v2);
    if (v4 == NULL || (v4->f0x10_8 & 2) == 0) {
        if (__builtin_expect(!!((uint8_t)a3 == 0), 1)) {
            if (v3 == NULL) goto L_b8;
            v5 = (struct s_143c9d9f0_34 *)v3->f0x28_64;
            if ((uint8_t)sub_144ead4e0(v3->f0x8_64, v5) == 0) {
                v6 = v3->f0x4ac_32 & 0xf;
                v7 = v6 != 3;
                v4 = (struct s_143c9d9f0_33 *)(((uint64_t)v6 & 0xffffffffffffff00) | v7);
                if (((v5 == NULL) | v7) != 0 || v5->f0x156_8 == 1) goto L_b8;
            }
        }
        *(ptr_u *)local_58 = local_68;
        *(ptr_u *)&local_58[8] = (void *)sub_143c9db20;
        *(uint8_t *)&local_68[8] = a2;
        *(ptr_u *)local_68 = a1;
        *(uint8_t *)&local_68[9] = a3;
        *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        v4 = (struct s_143c9d9f0_33 *)sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_58)));
        return (uint64_t)v4;
    }
L_b8:
    v8 = (void *)(v1 + 56);
    v9 = ((struct s_14002cd70_0 *)(*(ptr_u *)v8));
    if (v9 == NULL) {
        return (uint64_t)v4;
    }
    v10 = v9->f0x1a_8 & 0x60;
    if (__builtin_expect(!!(v10 == 32), 0)) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | v10;
    }
    *(uint8_t *)local_58 = 5;
    sub_1414b2d80(v9, local_58, 0);
    sub_140c95e00(((struct s_14002cd70_0 *)(*(uint64_u *)v8)), 0xffffffff00000000);
    v4 = (struct s_143c9d9f0_33 *)sub_14546b950(((struct s_140ae7ce0_0 *)(*(uint64_u *)v8)), 0, 0);
    return (uint64_t)v4;
}

void sub_143c9db20(struct s_143c9db20_0 *a1, uint64_t a2)
{
    sub_143c9db40(((struct s_1401f7500_45 *)(a1->f0x0_64)), (a2 & 0xffffffffffffff00) | a1->f0x8_8, a1->f0x9_8); return;
}

void sub_143c9db40(struct s_143c9db40_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v9, *v18;
    uint32_t v2;
    struct s_143c9db40_32 *v3;
    struct s_143c9db40_35 *v4;
    struct s_143c9db40_1 *v5;
    struct s_1438c20e0_0 *v6;
    uint64_t v7, v8;
    uint8_t v10, v11, v12, v13, v14, v15, v16;
    struct s_143c9db40_34 *v17;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    v3 = (struct s_143c9db40_32 *)sub_1450f21c0(v2);
    if (__builtin_expect(!!(a3 == 0), 0)) {
        if (v3 == NULL) {
            v4 = ((struct s_14000bb40_32 *)(*(ptr_u *)(((char *)(v1)) + 56)));
            if (v4 == NULL || (v4->f0x1a_8 & 0x20) != 0) {
                return;
            }
            ((struct class_146535450 *)((struct class_146535450 *)a1))->vf48(*(uint8_t *)&g_149fedda8); return;
        }
        v5 = (struct s_143c9db40_1 *)v3->f0x28_64;
        if ((uint8_t)sub_144ead4e0(v3->f0x8_64, v5) == 0 && (((v5 == NULL) | ((v3->f0x4ac_32 & 0xf) != 3)) != 0 || v5->f0x156_8 == 1)) {
            v4 = ((struct s_14000bb40_32 *)(*(ptr_u *)(((char *)(v1)) + 56)));
            if (v4 == NULL || (v4->f0x1a_8 & 0x20) != 0) {
                return;
            }
            ((struct class_146535450 *)((struct class_146535450 *)a1))->vf48(*(uint8_t *)&g_149fedda8); return;
        }
    }
    v6 = (struct s_1438c20e0_0 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2) + 1616))), 101);
    if (v6 != NULL) {
        sub_1438c20e0(v6, ((struct s_1400016d0_33 *)(v1)), a2);
        v4 = ((struct s_14000bb40_32 *)(*(ptr_u *)(((char *)(v1)) + 56)));
        if (v4 == NULL || (v4->f0x1a_8 & 0x20) != 0) {
            return;
        }
        ((struct class_146535450 *)((struct class_146535450 *)a1))->vf48(*(uint8_t *)&g_149fedda8); return;
    }
    v7 = sub_144d9fa40(v2);
    v8 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39d98 << 1) * 3;
    v9 = (void *)(v7 + v8);
    v10 = *(uint8_t *)(((char *)(v9)) + 24);
    if (v10 != 30) {
        v11 = v10;
    } else {
        v12 = *(uint8_t *)(((char *)(v9)) + 25);
        if (v12 != 30) {
            v11 = v12;
        } else {
            v13 = *(uint8_t *)(((char *)(v9)) + 26);
            if (v13 != 30) {
                v11 = v13;
            } else {
                v14 = *(uint8_t *)(((char *)(v9)) + 27);
                if (v14 != 30) {
                    v11 = v14;
                } else {
                    v15 = *(uint8_t *)(((char *)(v9)) + 28);
                    if (v15 != 30) {
                        v11 = v15;
                    } else {
                        v16 = *(uint8_t *)(((char *)(v9)) + 29);
                        if (v16 == 30) goto L_b12;
                        v11 = v16;
                    }
                }
            }
        }
    }
    v17 = ((struct s_140001140_32 *)(*(ptr_u *)(v7 + ((uint64_t)v11 << 3) + 160)));
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        sub_145ab5610(((void *)(v17->f0x8_64)));
    }
L_b12:
    v18 = ((char *)((void *)a1)) + 2096;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v18)) & 7) != 0) {
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 2112);
        local_58 = *(uint128_t *)v18;
        sub_145232c20(a1, &local_58, &local_48);
        return;
    }
    v4 = ((struct s_14000bb40_32 *)(*(ptr_u *)(((char *)(v1)) + 56)));
    if (v4 == NULL || (v4->f0x1a_8 & 0x20) != 0) {
        return;
    }
    ((struct class_146535450 *)((struct class_146535450 *)a1))->vf48(*(uint8_t *)&g_149fedda8); return;
}

int8_t sub_143c9dce0(struct s_143c9dce0_0 *a1)
{
    uint128_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;

    sub_144e40a00(a1, &local_28);
    sub_144e44170(a1->f0x8_64, &local_38);
    v1 = v_fsub32x4(local_38, local_28);
    v2 = v_fmul32x4(v1, v1);
    if (0.0001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)))) {
        if ((a1->f0x234_8 & 0x60) != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_143c9dd40(struct s_143c9dd40_0 *a1, struct s_143c9dd40_1 *a2, float a3, float a4, uint64_t a5)
{
    bool v1;
    uint128_t v2;
    struct s_143c9dd40_35 *v3;
    float v4;
    uint8_t local_68[60];

    v1 = f32_unordered(a3, 0.0f);
    if (!f32_lessgreater(a3, 0.0f) && !v1) {
        a1->f0xaf4_32 = 0;
        return;
    }
    a1->f0xaf4_f32 = a3 + a1->f0xaf4_f32;
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v2 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_68[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_68[32] = v2;
    *(ptr_u *)local_68 = local_68;
    *(uint32_u *)&local_68[8] = 12;
    *(uint32_u *)&local_68[24] = 0;
    *(uint8_t *)&local_68[28] = 0;
    *(uint64_u *)&local_68[16] = 0xffffffff00000000;
    *(uint32_u *)&local_68[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_68)));
    if (!(a1->f0xaf4_f32 >= a4)) {
        return;
    }
    if ((uint8_t)sub_140332520(a2, ((struct s_1403315c0_1 *)(local_68))) == 0) {
        return;
    }
    v3 = (struct s_143c9dd40_35 *)a5;
    v4 = *(float_u *)(a1->f0x928_64 + 32) * a1->f0xaf4_f32 / *(float_u *)&g_14abbef4c;
    v3->f0xe0_f32 = v4;
    v3->f0xe4_f32 = v4 + v3->f0xe4_f32;
    sub_144631440(a2->f0x9c_32, v3, 200, -1.0f);
    a1->f0xaf4_32 = 0;
    return;
}

int32_t sub_143c9dec0(struct s_143c9dec0_0 *a1, struct s_143c9dec0_1 *a2, struct s_143c9dec0_2 *a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v7, v11, v13, v14, v24, v28, v34, v36, v39, v40, v49, v54, v64, v77, v86, v91, v93, v94,
        v96, v100, v101, v103, v108, v110, v111, v113;
    void *v2, *v3, *v42, *v58, *v79;
    uint32_t v4, v26, v27, v44, v51, v56, v66, v67, v78, v88, v97, v104, v114;
    struct s_143c9dec0_34 *v5;
    struct s_144f515e0_0 *v6;
    uint8_t v8, v29, v38, v41, v75;
    uint128_t v9, v12, v15, v17, v18, v19, v30, v31, v35, v61, v62, v68, v69, v70, v71, v72, v73, v76,
        v80, v89, v92, v95;
    struct s_144e43940_1 *v10, *v33, *v90;
    struct s_143c9dec0_35 *v16;
    struct s_143c9dec0_36 *v20;
    uint32_t v21, v23, v43, v47, v53, v57, v74, v81, v99, v106;
    struct s_143c9dec0_37 *v22, *v46, *v52, *v63, *v84, *v98, *v109;
    struct s_143c9dec0_38 *v25;
    float v32, v107;
    struct s_143c9dec0_40 *v37;
    struct s_143c9dec0_33 *v45;
    uint16_t v48, v59, v85;
    struct s_143c9dec0_45 *v50;
    struct s_143c9dec0_51 *v55;
    bool v60, v83;
    struct s_143c9dec0_52 *v65;
    struct s_143c9dec0_42 *v82;
    struct s_143c9dec0_43 *v87;
    struct s_143c9dec0_48 *v102;
    struct s_143c9dec0_49 *v105;
    struct s_143c9dec0_50 *v112;
    uint32_t local_18c;
    uint64_t local_188;
    uint8_t local_180[8];
    uint8_t local_178[24];
    uint8_t local_158[16];
    uint64_t local_140;
    uint8_t local_138[60];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144fe33d0(a2->f0x9c_32) == 0), 0)) {
        return 0;
    }
    if (a2->f0x38_64 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)a5 != 0), 0)) {
        return 0;
    }
    v1 = a1->f0x8_64;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = ((char *)(v2)) + 156;
    v4 = *(uint32_u *)v3;
    if (__builtin_expect(!!(sub_144e58980(v4) != 0), 1)) {
        return 0;
    }
    v5 = (struct s_143c9dec0_34 *)sub_1450f21c0(v4);
    local_188 = (uint64_t)v5;
    if (v5 != NULL && (v5->f0x12_8 & 4) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_145464d60(v4) != 0), 0)) {
            return 0;
        }
    }
    v6 = (struct s_144f515e0_0 *)sub_1451ee110(a1->f0x9a0_64);
    if (v6 == NULL) {
        if ((a1->f0xb79_8 & 8) == 0) goto L_b16;
        v6 = (struct s_144f515e0_0 *)sub_1450021b0(a1->f0x688_64);
    }
    if ((void *)v6 != a2) {
        if (v6 != NULL) {
            if (((uint64_t)(sub_144f515e0(v6))) == (uint64_t)a2) goto L_b20;
        }
    L_b16:
        if (((uint64_t)(sub_1451e8a50(v1, 1))) != (uint64_t)a2) {
            if (((uint64_t)(sub_144f515e0(((struct class_1462e68f0 *)(v2))))) != (uint64_t)a2) {
                if (((uint64_t)(sub_145002240(a1->f0x238_32, a1->f0xb38_32))) != (uint64_t)a2) {
                    local_18c = 0;
                    goto L_b23;
                }
            }
        }
    }
L_b20:
    v7 = ((uint64_t)(sub_140b29440(((struct s_1400016d0_33 *)(v2)), a2)));
    local_18c = v7;
    if (__builtin_expect(!!((uint8_t)v7 == 0), 0)) {
    } else {
        v8 = a2->f0xfa_8;
        if (__builtin_expect(!!((v8 > 14 || !(((uint32_t)0x7002 >> ((uint32_t)v8 & 0x1f)) & 1)) && (a2->f0xee_8 & 8) == 0), 0)) {
            local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 2128);
            if ((uint8_t)sub_143ca18e0(&local_c8) == 0) {
            } else {
                if (__builtin_expect(!!((uint8_t)sub_144e23920(*(uint32_u *)v3) == 0), 1)) {
                    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                        sub_1455db8cc(&g_14ab767b8);
                        if (*(uint32_u *)&g_14ab767b8 == -1) {
                            *(uint64_u *)&g_14ab767a0 = 0;
                            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                            sub_1455db934(&g_14ab767b8);
                        }
                    }
                    v9 = *(uint128_u *)&g_14ab767a0;
                    *(uint64_u *)&local_178[16] = *(uint64_u *)&g_14ab767b0;
                    *(uint128_t *)local_178 = v9;
                    v10 = (struct s_144e43940_1 *)a2->f0x38_64;
                    if (v10 == NULL) {
                        *(uint64_u *)local_158 = 0xffffffff00000000;
                    } else {
                        sub_144e43930(v10, ((struct s_14016a100_0 *)(local_158)));
                    }
                    v11 = *(uint64_u *)local_158;
                    v12 = *(uint128_t *)local_178;
                    *(ptr_u *)local_138 = local_138;
                    *(uint32_u *)&local_138[8] = 10;
                    *(uint32_u *)&local_138[24] = 0x42c80000;
                    *(uint8_t *)&local_138[28] = 0;
                    *(uint64_u *)&local_138[16] = v11;
                    v13 = *(uint64_u *)&local_178[16];
                    *(uint128_u *)&local_138[32] = v12;
                    *(uint64_u *)&local_138[48] = v13;
                    *(uint32_u *)&local_138[56] = 0;
                    sub_1451eda70(((struct s_1403315c0_1 *)(local_138)));
                    *(uint32_u *)&local_138[56] = ((uint32_t)a6 << 15) | (*(uint32_u *)&local_138[56] & 0xffff7fff);
                    v14 = (uint64_t)local_138;
                } else {
                    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                        sub_1455db8cc(&g_14ab767b8);
                        if (*(uint32_u *)&g_14ab767b8 == -1) {
                            *(uint64_u *)&g_14ab767a0 = 0;
                            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                            sub_1455db934(&g_14ab767b8);
                        }
                    }
                    v15 = *(uint128_u *)&g_14ab767a0;
                    *(uint64_u *)&local_138[48] = *(uint64_u *)&g_14ab767b0;
                    *(uint128_u *)&local_138[32] = v15;
                    *(ptr_u *)local_138 = local_138;
                    *(uint32_u *)&local_138[8] = 8;
                    *(uint32_u *)&local_138[24] = 0;
                    *(uint8_t *)&local_138[28] = 0;
                    *(uint64_u *)&local_138[16] = 0xffffffff00000000;
                    *(uint32_u *)&local_138[56] = 0;
                    sub_1451eda70(((struct s_1403315c0_1 *)(local_138)));
                    *(uint32_u *)&local_138[56] = ((uint32_t)a6 << 15) + (uint64_t)(*(uint32_u *)&local_138[56] & 0xffff3fff) + 0x4000;
                    v14 = (uint64_t)local_138;
                }
                if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(v2)), ((struct s_1403315c0_1 *)(v14))) != 0) {
                    return (v14 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
L_b23:
    if ((uint8_t)(a2->f0xfa_8 - 12) <= 2) {
        v16 = (struct s_143c9dec0_35 *)sub_144f03110(*(uint32_u *)v3);
        if (v16 != NULL) {
            if ((uint8_t)sub_14296bbb0(v16->f0x50_32) == 0) {
            } else {
                v17 = *(uint128_t *)(a3->f0x38_64 + 64);
                if (__builtin_expect(!!(a3->f0x0_32 != 0), 0)) {
                    v17 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_138);
                sub_144e40a00(((struct class_14653e240 *)(a1)), &local_98);
                v18 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_138, local_98), v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                if (1.5f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) {
                    return 0;
                }
            }
        }
    }
    v20 = (struct s_143c9dec0_36 *)sub_144ebbf10(a2->f0x9c_32);
    if (v20 == NULL) {
        v21 = v4;
    } else {
        v23 = a3->f0x4_32;
        v22 = (struct s_143c9dec0_37 *)a3->f0x30_64;
        if (lshr32(v22->f0x8c_32, (uint32_t)(v23 != 0)) & 1) {
            v21 = ((uint64_t)v4 & 0xffffffffffff0000) | 0xffff;
        } else {
            v21 = *(uint16_u *)(a3->f0x38_64 + ((int64_t)v23 << 1) + 240);
        }
        v24 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a3)) + ((int64_t)v23 << 3) + 32))), *(uint16_u *)(((char *)((void *)v22)) + ((uint64_t)(uint32_t)v23 << 1) + 40));
        v25 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a3)) + ((int64_t)(int32_t)a3->f0x4_32 << 3) + 32)));
        if (v25 == NULL) {
            v26 = 0;
        } else {
            v27 = v25->f0x10_32;
            v26 = v27 + (v27 == 0);
        }
        v28 = sub_14208ec30(v20, v26 | (((uint64_t)(uint16_t)v24 << 32) | ((uint64_t)(uint16_t)v21 << 48)));
        if ((uint32_t)v28 == -1) {
        } else {
            v29 = a2->f0xfa_8;
            if (v29 > 11 || !(((uint32_t)3682 >> ((uint32_t)v29 & 0x1f)) & 1)) {
            } else if ((uint8_t)sub_143d57e70(a2, *(uint32_u *)v3) == 0) {
            } else {
                v30 = sub_14018fc60(v20->f0x2c4_32, ((void *)(v20->f0x2c8_64)), (uint32_t)v28);
                if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                    sub_1455db8cc(&g_14ab767b8);
                    if (*(uint32_u *)&g_14ab767b8 == -1) {
                        *(uint64_u *)&g_14ab767a0 = 0;
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                        sub_1455db934(&g_14ab767b8);
                    }
                }
                v31 = *(uint128_u *)&g_14ab767a0;
                v32 = f32_max_x86(as_f32((uint32_t)v30 ^ 0x80000000), as_f32((uint32_t)v30));
                *(uint64_u *)&local_178[16] = *(uint64_u *)&g_14ab767b0;
                *(uint128_t *)local_178 = v31;
                v33 = (struct s_144e43940_1 *)a2->f0x38_64;
                if (v33 == NULL) {
                    *(uint64_u *)local_158 = 0xffffffff00000000;
                } else {
                    sub_144e43930(v33, ((struct s_14016a100_0 *)(local_158)));
                }
                v34 = *(uint64_u *)local_158;
                v35 = *(uint128_t *)local_178;
                *(ptr_u *)local_138 = local_138;
                *(uint32_u *)&local_138[8] = 21;
                *(uint32_u *)&local_138[24] = 0x461c4000;
                *(uint8_t *)&local_138[28] = 0;
                *(uint64_u *)&local_138[16] = v34;
                v36 = *(uint64_u *)&local_178[16];
                *(uint128_u *)&local_138[32] = v35;
                *(uint64_u *)&local_138[48] = v36;
                *(uint32_u *)&local_138[56] = 0;
                sub_1451eda70(((struct s_1403315c0_1 *)(local_138)));
                *(uint32_u *)&local_138[56] = ((uint32_t)a6 << 15) | (*(uint32_u *)&local_138[56] & 0xffff7fff);
                if (!(v32 > 2.0f)) {
                } else if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(v2)), ((struct s_1403315c0_1 *)(local_138))) != 0) {
                    return ((uint64_t)local_138 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    v37 = (struct s_143c9dec0_40 *)sub_14518cf60(a2->f0x9c_32);
    v38 = 1;
    if (__builtin_expect(!!(v37 == NULL), 1)) {
        v39 = 0;
        v40 = local_188;
        v41 = local_18c;
        v42 = (void *)a5;
    } else {
        v43 = v37->f0x24_32;
        if (__builtin_expect(!!(v43 < 1), 0)) {
            v39 = 0;
            v21 = v43;
            v40 = local_188;
            v41 = local_18c;
            v42 = (void *)a5;
        } else {
            v44 = 0;
            v21 = v43;
            for (;;) {
                v45 = (struct s_143c9dec0_33 *)sub_1407abda0(((void *)(v37->f0x28_64)), v44);
                if (v45 == NULL) goto continue_b51;
                if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v45, 8))(v45)   == 3), 0)) {
                    v46 = (struct s_143c9dec0_37 *)a3->f0x30_64;
                    v47 = a3->f0x4_32;
                    if (lshr32(v46->f0x8c_32, (uint32_t)(v47 != 0)) & 1) {
                        v48 = 0xffff;
                    } else {
                        v48 = *(uint16_u *)(a3->f0x38_64 + ((int64_t)v47 << 1) + 240);
                    }
                    v42 = (void *)a5;
                    v49 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a3)) + ((int64_t)v47 << 3) + 32))), *(uint16_u *)(((char *)((void *)v46)) + ((uint64_t)(uint32_t)v47 << 1) + 40));
                    v50 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a3)) + ((int64_t)(int32_t)a3->f0x4_32 << 3) + 32)));
                    *(uint16_u *)&local_138[4] = v49;
                    *(uint16_u *)&local_138[6] = v48;
                    if (v50 == NULL) {
                        *(uint32_u *)local_138 = 0;
                    } else {
                        v51 = v50->f0x10_32;
                        if (v51 == 0) {
                            *(uint32_u *)local_138 = 1;
                        } else {
                            *(uint32_u *)local_138 = v51;
                        }
                    }
                    if ((uint8_t)sub_1425002a0(((struct s_1425002a0_0 *)(v45)), local_138) == 0) {
                        v52 = (struct s_143c9dec0_37 *)a3->f0x30_64;
                        v53 = a3->f0x4_32;
                        if (lshr32(v52->f0x8c_32, (uint32_t)(v53 != 0)) & 1) {
                            v48 = 0xffff;
                        } else {
                            v48 = *(uint16_u *)(a3->f0x38_64 + ((int64_t)v53 << 1) + 240);
                        }
                        v54 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a3)) + ((int64_t)v53 << 3) + 32))), *(uint16_u *)(((char *)((void *)v52)) + ((uint64_t)(uint32_t)v53 << 1) + 40));
                        v55 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a3)) + ((int64_t)(int32_t)a3->f0x4_32 << 3) + 32)));
                        *(uint16_u *)&local_178[4] = v54;
                        *(uint16_u *)&local_178[6] = v48;
                        if (v55 == NULL) {
                            *(uint32_u *)local_178 = 0;
                        } else {
                            v56 = v55->f0x10_32;
                            if (v56 == 0) {
                                *(uint32_u *)local_178 = 1;
                            } else {
                                *(uint32_u *)local_178 = v56;
                            }
                        }
                        if ((uint8_t)sub_142500310(((struct s_1425002a0_0 *)(v45)), local_178) == 0) {
                            v21 = (uint32_t)(uint64_t)v45;
                            break;
                        }
                    }
                    if ((uint8_t)sub_142500060(v45->f0x20_64) == 0) {
                        v21 = (uint32_t)(uint64_t)v45;
                        break;
                    }
                    v57 = a3->f0x4_32;
                    v58 = (void *)a3->f0x38_64;
                    v59 = 0xffff;
                    v60 = v57 != 0;
                    v61 = *(uint128_t *)(((char *)(v58)) + ((int64_t)v57 << 4));
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v62);
                    local_e8 = v61;
                    v63 = (struct s_143c9dec0_37 *)a3->f0x30_64;
                    v21 = v62;
                    if (__builtin_expect(!!(!(lshr32(v63->f0x8c_32, (uint32_t)v60) & 1)), 1)) {
                        v59 = *(uint16_u *)(((char *)(v58)) + ((int64_t)v57 << 1) + 240);
                    }
                    v64 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a3)) + ((int64_t)v57 << 3) + 32))), *(uint16_u *)(((char *)((void *)v63)) + ((uint64_t)(uint32_t)v57 << 1) + 40));
                    v65 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)((void *)a3)) + ((int64_t)(int32_t)a3->f0x4_32 << 3) + 32)));
                    if (v65 == NULL) {
                        v66 = 0;
                    } else {
                        v67 = v65->f0x10_32;
                        v66 = v67 + (v67 == 0);
                    }
                    sub_14026e850(local_138, v65, v66 | (((uint64_t)(uint16_t)v64 << 32) | ((uint64_t)v59 << 48)), ((uint64_t)(&local_e8)), (uint32_t)(uint16_t)v62 | 0x10000);
                    sub_144e44170(*(uint64_u *)(((char *)(sub_144db7a10(a2->f0x9c_32))) + 8), &local_a8);
                    v68 = v_fsub32x4(*(uint128_t *)local_138, local_a8);
                    local_d8 = *(uint128_t *)(((char *)(v2)) + 112);
                    sub_144dc3790(&local_d8, local_138);
                    v69 = v_fsub32x4(*(uint128_t *)local_138, *(uint128_u *)(a3->f0x38_64 + ((int64_t)(int32_t)a3->f0x4_32 << 4)));
                    v70 = v_shuffle32x4(v_fmul32x4(v69, v68), 0, 0, 1, 2, 7);
                    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v42 = (void *)a5;
                        break;
                    }
                    sub_144e409c0(((struct class_14653e240 *)(a1)), &local_b8);
                    v72 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v68, local_b8), v69), 0, 0, 1, 2, 7);
                    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v42 = (void *)a5;
                        break;
                    }
                    v38 = 0;
                    v39 = ((uint64_t)&local_b8 & 0xffffffffffffff00) | 1;
                    v40 = local_188;
                    v41 = local_18c;
                    v42 = (void *)a5;
                    goto L_b56;
                }
                v21 = v37->f0x24_32;
            continue_b51:
                v74 = v44 + 1;
                if (v74 >= v21) {
                    v42 = (void *)a5;
                    break;
                }
                v44 = v74;
            }
            v40 = local_188;
            v38 = 1;
            v41 = local_18c;
            v39 = 0;
        }
    }
L_b56:
    v75 = v41 | (((uint8_t)a4 & v38) ^ 1);
    if (__builtin_expect(!!(((v40 == 0) | v75) != 0), 1)) {
        return (v39 & 0xffffffffffffff00) | ((uint8_t)v39 & ~v38 & v75);
    }
    if ((uint8_t)sub_144e23920(*(uint32_u *)v3) != 0) {
        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v76 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_138[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_138[32] = v76;
        *(ptr_u *)local_138 = local_138;
        *(uint32_u *)&local_138[8] = 8;
        *(uint32_u *)&local_138[24] = 0;
        *(uint8_t *)&local_138[28] = 0;
        *(uint64_u *)&local_138[16] = 0xffffffff00000000;
        *(uint32_u *)&local_138[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_138)));
        *(uint32_u *)&local_138[56] = ((uint32_t)a6 << 15) + (uint64_t)(*(uint32_u *)&local_138[56] & 0xffff3fff) + 0x4000;
        v77 = sub_140332520(((struct class_1462e6510 *)(v2)), ((struct s_1403315c0_1 *)(local_138)));
        v78 = v77;
        if (__builtin_expect(!!((uint8_t)v77 != 0 || (*(uint8_t *)&local_138[58] & 1) == 0), 0)) {
            return v78;
        }
        *(uint8_t *)v42 = 1;
        return v78;
    }
    v79 = (void *)a3->f0x38_64;
    v80 = *(uint128_t *)(((char *)(v79)) + 64);
    if (__builtin_expect(!!(a3->f0x0_32 != 0), 0)) {
        v80 = v80 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v81 = a3->f0x4_32;
    *(uint128_t *)local_158 = v80;
    local_f8 = *(uint128_t *)(((char *)(v79)) + ((int64_t)v81 << 4));
    v82 = ((struct s_14019bd50_35 *)(*(ptr_u *)(((char *)((void *)a3)) + ((int64_t)v81 << 3) + 32)));
    v83 = ((uint32_t)v82->f0x155_8 | 4) != 12;
    if (__builtin_expect(!!(v83), 0)) {
        sub_144e43930(((struct s_14002cd70_0 *)(a2->f0x38_64)), ((struct s_14016a100_0 *)(local_180)));
    } else {
        v84 = (struct s_143c9dec0_37 *)a3->f0x30_64;
        if (lshr32(v84->f0x8c_32, (uint32_t)(v81 != 0)) & 1) {
            v85 = 0xffff;
        } else {
            v85 = *(uint16_u *)(((char *)(v79)) + ((int64_t)v81 << 1) + 240);
        }
        v86 = sub_1401c0010(v82, *(uint16_u *)(((char *)((void *)v84)) + ((uint64_t)(uint32_t)v81 << 1) + 40));
        v87 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a3)) + ((int64_t)(int32_t)a3->f0x4_32 << 3) + 32)));
        *(uint16_u *)&local_180[4] = v86;
        *(uint16_u *)&local_180[6] = v85;
        if (__builtin_expect(!!(v87 == NULL), 0)) {
            *(uint32_u *)local_180 = 0;
        } else {
            v88 = v87->f0x10_32;
            if (v88 == 0) {
                *(uint32_u *)local_180 = 1;
            } else {
                *(uint32_u *)local_180 = v88;
            }
        }
    }
    if (v83) {
        if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v89 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_178[16] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)local_178 = v89;
        v90 = (struct s_144e43940_1 *)a2->f0x38_64;
        if (v90 == NULL) {
            local_140 = 0xffffffff00000000;
        } else {
            sub_144e43930(v90, ((struct s_14016a100_0 *)(&local_140)));
        }
        v91 = local_140;
        v92 = *(uint128_t *)local_178;
        *(ptr_u *)local_138 = local_138;
        *(uint32_u *)&local_138[8] = 10;
        *(uint32_u *)&local_138[24] = 0;
        *(uint8_t *)&local_138[28] = 0;
        *(uint64_u *)&local_138[16] = v91;
        v93 = *(uint64_u *)&local_178[16];
        *(uint64_u *)&local_138[48] = v93;
        *(uint128_u *)&local_138[32] = v92;
        v94 = (uint64_t)local_138;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        *(uint64_u *)&local_138[48] = *(uint64_u *)&g_14ab767b0;
        v95 = *(uint128_u *)&g_14ab767a0;
        v96 = *(uint64_u *)local_180;
        *(uint128_u *)&local_138[32] = v95;
        *(ptr_u *)local_138 = local_138;
        *(uint32_u *)&local_138[8] = 10;
        *(uint32_u *)&local_138[24] = 0;
        *(uint8_t *)&local_138[28] = 0;
        *(uint64_u *)&local_138[16] = v96;
        v94 = (uint64_t)local_138;
    }
    *(uint32_u *)(v94 + 56) = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(v94)));
    v97 = (uint32_t)a6 << 15;
    *(uint32_u *)&local_138[56] = (*(uint32_u *)&local_138[56] & 0xffff7fff) | v97;
    v99 = a3->f0x0_32;
    v98 = (struct s_143c9dec0_37 *)a3->f0x30_64;
    if (__builtin_expect(!!(lshr32(v98->f0x8c_32, (uint32_t)(v99 != 0)) & 1), 0)) {
        v100 = 0xffff000000000000;
    } else {
        v100 = (uint64_t)*(uint16_u *)(a3->f0x38_64 + ((int64_t)v99 << 1) + 240) << 48;
    }
    v101 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a3)) + ((int64_t)v99 << 3) + 32))), *(uint16_u *)(((char *)((void *)v98)) + ((uint64_t)(uint32_t)v99 << 1) + 40));
    v102 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a3)) + ((int64_t)(int32_t)a3->f0x0_32 << 3) + 32)));
    if (v102 == NULL) {
        v103 = 0;
    } else {
        v104 = v102->f0x10_32;
        v103 = v104 + (v104 == 0);
    }
    sub_141e92620(((struct class_1462e6510 *)(v2)), ((struct s_1403315c0_1 *)(local_138)), ((uint64_t)(&local_f8)), ((uint64_t)(local_158)), *(uint64_u *)local_180, ((uint64_t)(uint16_t)v101 << 32) | (v103 | v100));
    v105 = (struct s_143c9dec0_49 *)local_188;
    *(uint32_u *)&local_138[56] = (*(uint32_u *)&local_138[56] & 0xffff7fff) | v97;
    v106 = a3->f0x0_32;
    v107 = *(float_u *)&local_138[24];
    v108 = *(uint64_u *)(((char *)((void *)a3)) + ((int64_t)v106 << 3) + 32);
    if (v108 == v105->f0x28_64) {
        v109 = (struct s_143c9dec0_37 *)a3->f0x30_64;
        if (lshr32(v109->f0x8c_32, (uint32_t)(v106 != 0)) & 1) {
            v110 = 0xffff000000000000;
        } else {
            v110 = (uint64_t)*(uint16_u *)(a3->f0x38_64 + ((int64_t)v106 << 1) + 240) << 48;
        }
        v111 = sub_1401c0010(((void *)(v108)), *(uint16_u *)(((char *)((void *)v109)) + ((uint64_t)(uint32_t)v106 << 1) + 40));
        v112 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a3)) + ((int64_t)(int32_t)a3->f0x0_32 << 3) + 32)));
        if (v112 == NULL) {
            v113 = 0;
        } else {
            v114 = v112->f0x10_32;
            v113 = v114 + (v114 == 0);
        }
        v107 = as_f32((uint32_t)sub_140ca9010(((struct s_140ca9010_0 *)(local_188)), ((uint64_t)(uint16_t)v111 << 32) | (v113 | v110))) * v107;
        *(float_u *)&local_138[24] = v107;
    }
    if (v107 > 0.0f) {
        if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(v2)), ((struct s_1403315c0_1 *)(local_138))) != 0) {
            return (v39 & 0xffffffffffffff00) | 1;
        }
    }
    if ((*(uint8_t *)&local_138[58] & 1) != 0) {
        *(uint8_t *)v42 = 1;
    }
    return 0;
}

int8_t sub_143c9ee90(uint64_t a1)
{
    struct s_143c9ee90_32 *v1;
    uint8_t v2;
    struct s_14154c5b0_0 *v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_143c9ee90_32 *)sub_1450f21c0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else if ((v1->f0x18_8 & 4) != 0) {
        v3 = (struct s_14154c5b0_0 *)sub_144f59270(v1);
        sub_14154c5a0(&local_20);
        if (sub_14154c5b0(v3, local_20) == 0) {
            v2 = 0;
        } else {
            sub_14154c5a0(&local_1c);
            v2 = (uint8_t)sub_142d8d7a0(v3, local_1c);
        }
    } else {
        v2 = 0;
    }
    return (v1 != NULL) & v2;
}

void sub_143c9ef20(struct class_14653e240 *a1, void *a2, struct s_1403319a0_0 *a3, struct s_143c9ef20_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_143c9ef20_32 *rsi;
    struct s_143c9ef20_33 *rbp;
    struct s_143c9ef20_35 *v1;
    struct s_143c9ef20_36 *v2;
    struct s_143c9ef20_33 *v3, *v8, *v27, *v50;
    int32_t v4, v9, v47, v48;
    uint64_t v5, v6, v10, v18, v25, v31, v32, v33, v34, v37;
    int16_t v7;
    struct s_143c9ef20_39 *v11;
    uint32_t v12, v13, v28, v29, v36;
    uint128_t v14, v17, v20, v21, v22, v26;
    struct s_143c9ef20_40 *v15;
    float v16, v24;
    struct s_143c9ef20_41 *v19;
    uint8_t v23, v51, v52, v53;
    struct s_143c9ef20_49 *v30;
    bool v35;
    void *v38, *v41;
    struct class_1466d57e0 *v39;
    struct class_1466d57e0 *v40;
    struct s_143c9ef20_47 *v42;
    struct class_146659830 *v43;
    struct s_142d7ab60_0 *v44;
    struct class_146659830 *v45;
    struct s_143c9ef20_48 *v46;
    struct s_143c9ef20_43 *v49;
    struct s_143c9ef20_45 *v54;
    struct s_143c9ef20_44 *v55;
    uint8_t local_202;
    uint8_t local_201[9];
    uint8_t local_1f8[60];
    uint8_t local_1b8[176];
    uint64_t local_c0;

    if (__builtin_expect(!!(a4->f0x155_8 == 1), 0)) {
        return;
    }
    v1 = (struct s_143c9ef20_35 *)a5;
    v2 = (struct s_143c9ef20_36 *)a6;
    *(ptr_u *)&local_201[1] = a2;
    local_202 = (uint8_t)sub_1418d1980(((struct s_1401f7500_45 *)(a1)), v1, 0);
    *(uint8_t *)local_201 = 0;
    sub_145464ab0(v2);
    v3 = (struct s_143c9ef20_33 *)v2->f0x30_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return;
    }
    for (;;) {
        v4 = v2->f0x4_32;
        v5 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v2)) + ((int64_t)v4 << 3) + 32))), *(uint16_u *)(((char *)((void *)v3)) + ((uint64_t)(uint32_t)v4 << 1) + 40));
        v6 = a4->f0xf8_64;
        if ((uint16_t)v5 != 0xfffe) {
            rsi = ((struct s_14002eb40_35 *)(*(ptr_u *)(a4->f0x8_64 + 32)));
            if (rsi->f0x10_8 == 6) {
                if (rsi->f0x88_64 != 0) {
                    v7 = (uint16_t)sub_1403dc2f0(a4, (uint16_t)v5);
                    if (v7 == 0xffff) {
                        v6 = 0;
                    } else {
                        v6 = v6 & *(uint64_u *)(rsi->f0x88_64 + ((uint32_t)v7 << 4));
                    }
                }
            }
        }
        if (!((v6 >> 19) & 1)) {
            if ((int32_t)v2->f0x8_32 < (int32_t)v2->f0xc_32) {
                for (;;) {
                    v8 = (struct s_143c9ef20_33 *)v2->f0x30_64;
                    v9 = v2->f0x4_32;
                    if (lshr32(v8->f0x8c_32, (uint32_t)(v9 != 0)) & 1) {
                        rbp = (struct s_143c9ef20_33 *)(((uint64_t)rbp & 0xffffffffffff0000) | 0xffff);
                    } else {
                        rbp = (struct s_143c9ef20_33 *)(uint64_t)*(uint16_u *)(v2->f0x38_64 + ((int64_t)v9 << 1) + 240);
                    }
                    v10 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v2)) + ((int64_t)v9 << 3) + 32))), *(uint16_u *)(((char *)((void *)v8)) + ((uint64_t)(uint32_t)v9 << 1) + 40));
                    v11 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)v2)) + ((int64_t)(int32_t)v2->f0x4_32 << 3) + 32)));
                    if (v11 == NULL) {
                        v12 = 0;
                    } else {
                        v13 = v11->f0x10_32;
                        v12 = v13 + (v13 == 0);
                    }
                    if (__builtin_expect(!!((uint8_t)sub_143c9ff90(((struct s_1401f7500_45 *)(a1)), v12 | (((uint64_t)(uint16_t)v10 << 32) | ((uint64_t)(uint16_t)(uint64_t)rbp << 48))) == 0), 0)) {
                        if ((*(uint8_t *)(v2->f0x38_64 + ((int64_t)(int32_t)v2->f0x4_32 << 3) + 196) & 4) == 0) {
                            if (v1 != NULL && v1->f0x30_8 == 2) {
                                if ((uint8_t)sub_143c9dec0(((struct s_1401f7500_45 *)(a1)), v1, v2, (__clobbered_r9 & 0xffffffffffffff00) | local_202, ((uint64_t)(local_201)), 0) == 0) goto L_b47;
                            }
                            rbp = (struct s_143c9ef20_33 *)sub_144f59270(a3);
                            sub_14154c5a0(local_1b8);
                            if (sub_14154c5b0(((struct s_14154c5b0_0 *)(rbp)), *(uint32_u *)local_1b8) != 0) {
                                if ((uint8_t)sub_1403319a0(a3, a4) == 0) {
                                    v14 = *(uint128_t *)(v2->f0x38_64 + 64);
                                    if (__builtin_expect(!!(v2->f0x4_32 != 0), 0)) {
                                        v14 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    }
                                    v15 = ((struct s_140001440_32 *)(*(ptr_u *)&local_201[1]));
                                    if (a4->f0x155_8 == 13) {
                                        v16 = 0.0f;
                                    } else {
                                        v16 = 1.0f;
                                    }
                                    v17 = *(uint128_t *)(((char *)((void *)v15)) + 96);
                                    v18 = sub_144dd7540(v15->f0x9c_32);
                                    v19 = ((struct s_1404184a0_43 *)(*(ptr_u *)&local_201[1]));
                                    if ((v18 == 0 || (*(int8_t *)(v18 + 1372) >= 0 && (*(uint8_t *)(v18 + 1377) & 4) == 0 && (*(uint8_t *)(v18 + 56) & 1) == 0)) && (v19->f0xed_8 & 1) == 0) {
                                        sub_14154c5a0(local_1b8);
                                        v20 = sub_142d8e830(((struct s_14154c5b0_0 *)(rbp)), *(uint32_u *)local_1b8);
                                        if ((void *)v1 == v19) goto L_b47;
                                        v21 = v_shuffle32x4(v_fmul32x4(v14, v17), 0, 0, 1, 2, 7);
                                        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > as_f32((uint32_t)v20))) goto L_b47;
                                        v23 = 0;
                                    } else {
                                        if ((void *)v1 == v19) goto L_b47;
                                        v23 = 1;
                                    }
                                    if (((uint32_t)v6 & 0x50000) == 0) {
                                        v24 = *(float_u *)(v2->f0x38_64 + 12);
                                        sub_14154c5a0(local_1b8);
                                        if (v24 > v16 * as_f32((uint32_t)sub_142d8e130(((struct s_14154c5b0_0 *)(rbp)), *(uint32_u *)local_1b8))) {
                                            if (v23 == 0) {
                                                sub_14154c5a0(local_1b8);
                                                if (!(-0.95f >= as_f32((uint32_t)sub_142d8e830(((struct s_14154c5b0_0 *)(rbp)), *(uint32_u *)local_1b8)))) {
                                                    if ((*(uint8_t *)(v2->f0x38_64 + ((int64_t)(int32_t)v2->f0x4_32 << 3) + 195) & 1) != 0) goto L_b47;
                                                }
                                            }
                                            v25 = sub_14154bd30(a1->f0x8_64, a4);
                                            if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                                                sub_1455db8cc(&g_14ab767b8);
                                                if (__builtin_expect(!!(*(uint32_u *)&g_14ab767b8 == -1), 0)) {
                                                    *(uint64_u *)&g_14ab767a0 = 0;
                                                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                                                    sub_1455db934(&g_14ab767b8);
                                                }
                                            }
                                            v26 = *(uint128_u *)&g_14ab767a0;
                                            *(uint64_u *)&local_1f8[48] = *(uint64_u *)&g_14ab767b0;
                                            *(uint128_u *)&local_1f8[32] = v26;
                                            *(ptr_u *)local_1f8 = local_1f8;
                                            *(uint32_u *)&local_1f8[8] = 34;
                                            *(uint32_u *)&local_1f8[24] = 0;
                                            *(uint8_t *)&local_1f8[28] = 0;
                                            *(uint64_u *)&local_1f8[16] = 0xffffffff00000000;
                                            *(uint32_u *)&local_1f8[56] = 0;
                                            sub_1451eda70(((struct s_1403315c0_1 *)(local_1f8)));
                                            sub_14154c5a0(local_1b8);
                                            v27 = (struct s_143c9ef20_33 *)sub_142d8d0b0(((struct s_14154c5b0_0 *)(rbp)), *(uint32_u *)local_1b8);
                                            if ((uint8_t)v25 == 0) {
                                                if ((uint8_t)sub_142d7e320(v27) == 0) {
                                                    rbp = v27;
                                                } else {
                                                    if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(*(uint64_u *)&local_201[1])), ((struct s_1403315c0_1 *)(local_1f8))) == 0) {
                                                        v28 = *(uint32_u *)(*(uint64_u *)&local_201[1] + 156);
                                                        if ((uint8_t)sub_144e3fa30(v28) != 0) {
                                                            if ((uint8_t)sub_144e23920(v28) != 0) {
                                                                if (__builtin_expect(!!((uint8_t)sub_142d7b190(((struct s_142d7ad20_33 *)(v27))) == 0), 0)) {
                                                                    if (v27 != NULL) {
                                                                        sub_145d3bf00(((struct s_1403315c0_1 *)(local_1f8)), ((struct s_1400016d0_33 *)(VCALL(v27, 57)(v27))));
                                                                        v29 = v27->f0x10_32;
                                                                        if (v29 != 45) {
                                                                            if (v29 != 344) {
                                                                                ((struct class_14620a170 *)((struct class_14620a170 *)local_1b8))->ctor(0, ((struct s_14026d4b0_1 *)(local_1f8)));
                                                                                goto L_b76;
                                                                            }
                                                                            sub_1417880b0(((struct class_1466597a0 *)(v27->f0xa8_64)), ((struct class_1462e6510 *)(*(uint64_u *)&local_201[1])));
                                                                            v30 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                                                                            v31 = v30->f0x20_64;
                                                                            for (;;) {
                                                                                if ((uint32_t)v31 == 0x1fffe) break;
                                                                                v32 = (uint64_t)(uint32_t)v31 << 2;
                                                                                v33 = (*(uint32_u *)(v30->f0x28_64 + v32) & 0x1ffff) | (v31 & 0xffffffff00000000);
                                                                                v34 = atomic_cas64((uint64_t)&v30->f0x20_64, v31, v33);
                                                                                v35 = v31 == v34;
                                                                                if (v31 == v34) {
                                                                                    v36 = atomic_add32((uint64_t)&v30->f0x10_32, 1);
                                                                                    v37 = v30->f0x28_64 + v32;
                                                                                    *(uint32_u *)v37 = *(uint32_u *)v37 | v30->f0x30_32;
                                                                                    v38 = (void *)v30->f0x0_64;
                                                                                    if (v38 == NULL) break;
                                                                                    v39 = ((struct class_1466d57e0 *)(((char *)(v38)) + v30->f0x8_32 * (uint32_t)v31));
                                                                                    if (v30->f0x18_64 != 0) {
                                                                                        sub_14004c030(v30, v39);
                                                                                    }
                                                                                    ((struct class_1466d57e0 *)(v39))->ctor(3, 0);
                                                                                    ((struct class_14620a170 *)((struct class_14620a170 *)local_1b8))->ctor(0, ((struct s_14026d4b0_1 *)(local_1f8)));
                                                                                    goto L_b90;
                                                                                }
                                                                                v31 = v35 ? v31 : v34;
                                                                            }
                                                                            __trap("bp");
                                                                        }
                                                                        if (__builtin_expect(!!(v27->f0xa8_32 != 0), 0)) {
                                                                            ((struct class_14620a170 *)((struct class_14620a170 *)local_1b8))->ctor(0, ((struct s_14026d4b0_1 *)(local_1f8)));
                                                                            goto L_b76;
                                                                        }
                                                                        v39 = (struct class_1466d57e0 *)v27->f0xb0_64;
                                                                        ((struct class_14620a170 *)((struct class_14620a170 *)local_1b8))->ctor(0, ((struct s_14026d4b0_1 *)(local_1f8)));
                                                                        if (v39 == NULL) goto L_b76;
                                                                    L_b90:
                                                                        v40 = (struct class_1466d57e0 *)v39->vt->vf4__purecall(v39, __noarg, local_1f8);
                                                                        v41 = (void *)local_c0;
                                                                        if (v41 != NULL) {
                                                                            VCALL(v41, 0)(v41, 1);
                                                                        }
                                                                        sub_1452dfc40(&local_c0, ((struct class_1463ca1c0 *)(v40)));
                                                                    } else {
                                                                        ((struct class_14620a170 *)((struct class_14620a170 *)local_1b8))->ctor(0, ((struct s_14026d4b0_1 *)(local_1f8)));
                                                                    }
                                                                L_b76:
                                                                    v42 = ((struct s_140001440_32 *)(*(ptr_u *)&local_201[1]));
                                                                    sub_142d7ab60(v42, local_1b8);
                                                                    sub_1426e3550(((struct class_14620a170 *)(local_1b8)));
                                                                    goto L_b77;
                                                                }
                                                            }
                                                        }
                                                        if (v27 == NULL) {
                                                            v43 = (struct class_146659830 *)sub_144631af0(500, 0);
                                                            ((struct class_146209880 *)((struct class_146209880 *)local_1b8))->ctor();
                                                            v44 = ((struct s_140001440_32 *)(*(ptr_u *)&local_201[1]));
                                                            *(ptr_u *)local_1b8 = (void *)&g_146714550;
                                                            *(uint32_u *)&local_1b8[16] = 344;
                                                            *(uint16_u *)&local_1b8[160] = 0;
                                                            *(ptr_u *)&local_1b8[168] = v43;
                                                            sub_142d7ab60(v44, local_1b8);
                                                            v45 = ((struct class_146659830 *)(*(ptr_u *)&local_1b8[168]));
                                                            if (v45 == NULL) {
                                                                ((struct class_146209880 *)((struct class_146209880 *)local_1b8))->dtor();
                                                                v42 = ((struct s_140001440_32 *)(*(ptr_u *)&local_201[1]));
                                                            } else {
                                                                v45->vt->vf0(v45, 1);
                                                                ((struct class_146209880 *)((struct class_146209880 *)local_1b8))->dtor();
                                                                v42 = ((struct s_140001440_32 *)(*(ptr_u *)&local_201[1]));
                                                            }
                                                        } else {
                                                            v42 = ((struct s_140001440_32 *)(*(ptr_u *)&local_201[1]));
                                                            sub_142d7ab60(v42, v27);
                                                        }
                                                    L_b77:
                                                        sub_1416d5420(a3, 0, 1, 0);
                                                        v46 = (struct s_143c9ef20_48 *)sub_144e371c0(v42->f0x9c_32);
                                                        if (v46 == NULL) {
                                                            return;
                                                        }
                                                        v46->f0x62_8 = 1;
                                                        return;
                                                    }
                                                    rbp = v27;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                L_b47:
                    v47 = v2->f0x8_32;
                    v48 = v47 + 1;
                    v2->f0x8_32 = v48;
                    if (v48 >= (int32_t)v2->f0xc_32) {
                        rsi = (struct s_143c9ef20_32 *)(uint64_t)v47;
                        break;
                    }
                    rbp = (struct s_143c9ef20_33 *)v2->f0x30_64;
                    v49 = (struct s_143c9ef20_43 *)sub_145165400();
                    v2->f0x38_64 = *(uint16_u *)(((char *)((void *)rbp)) + ((int64_t)v47 << 1) + 114) * v49->f0x14_32 + v49->f0x8_64;
                    rsi = (struct s_143c9ef20_32 *)(uint64_t)v47;
                }
            }
        }
        v50 = (struct s_143c9ef20_33 *)v2->f0x30_64;
        if (v50 == NULL) {
            return;
        }
        v3 = (struct s_143c9ef20_33 *)v50->f0x20_64;
        v2->f0x30_64 = (uint64_t)v3;
        if (v3 == NULL) {
            return;
        }
        v51 = v3->f0x8b_8;
        v2->f0x8_32 = 0;
        v2->f0xc_32 = v51;
        if (v51 == 0) {
            v3 = (struct s_143c9ef20_33 *)v3->f0x20_64;
            if (__builtin_expect(!!((v2->f0x10_8 & 1) == 0), 0)) {
                for (;;) {
                    if (v3 == NULL) goto break_143c9f49e;
                    v52 = v3->f0x8b_8;
                    rsi = (struct s_143c9ef20_32 *)(((uint64_t)rsi & 0xffffffffffffff00) | v52);
                    if (v52 != 0) break;
                    v3 = (struct s_143c9ef20_33 *)v3->f0x20_64;
                }
            } else {
                for (;;) {
                    if (v3 == NULL) goto break_143c9f49e;
                    v53 = v3->f0x8b_8;
                    rsi = (struct s_143c9ef20_32 *)(((uint64_t)rsi & 0xffffffffffffff00) | v53);
                    if (v53 != 0 && v3->f0x4c_8 != 1) break;
                    v3 = (struct s_143c9ef20_33 *)v3->f0x20_64;
                }
            }
            v54 = (struct s_143c9ef20_45 *)sub_145165400();
            v2->f0x38_64 = v3->f0x70_16 * v54->f0x14_32 + v54->f0x8_64;
            v2->f0xc_32 = (uint8_t)(uint64_t)rsi;
            v2->f0x30_64 = (uint64_t)v3;
        } else {
            v55 = (struct s_143c9ef20_44 *)sub_145165400();
            v2->f0x38_64 = v3->f0x70_16 * v55->f0x14_32 + v55->f0x8_64;
        }
    }
break_143c9f49e:
    v2->f0x8_32 = v51;
    v2->f0x30_64 = 0;
    return;
}

uint64_t sub_143c9f780(void *a1, struct s_143c9f780_1 *a2)
{
    int32_t v1, v4, v9, v12, v69, v97;
    uint64_t v2, v17, v30, v38, v72, v89;
    struct s_143c9f780_32 *v3;
    void *v5, *v6;
    struct s_143c9f780_33 *v7;
    struct s_143c9f780_35 *v8;
    int16_t v10, v11, v15, v16, v28, v29, v81;
    struct s_143c9f780_36 *v13;
    struct s_143c9f780_38 *v14;
    uint128_t v18, v19, v20, v21, v24, v25, v26, v27, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v62, v63, v64, v65, v66, v67, v68, v73, v74, v75, v76, v77, v80, v82, v83, v84, v85, v86, v87,
        v88, v90, v91, v92, v93, v94, v95, v96, v98, v101, v103;
    struct s_143c9f780_39 *v22;
    struct s_143c9f780_41 *v23;
    uint8_t v61;
    float v70, v99, v100, v102;
    struct s_143c9f780_43 *v71;
    struct s_143c9f780_44 *v78;
    struct s_143c9f780_45 *v79;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a2->f0x28_32;
    if ((uint8_t)sub_140574d50(v1) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v4 = (uint16_t)v1;
    v5 = (void *)v3->f0x28_64;
    v6 = ((char *)(v5)) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(((char *)(v6)) + 8) != (uint16_t)(v1 >> 16)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v7 = ((struct s_143c9f780_33 *)(*(ptr_u *)v6));
    if (v7 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v8 = ((struct s_140039400_35 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
    if (v8 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (v8->f0x10_8 != 6) {
        v9 = v1;
    } else {
        v10 = a2->f0x2c_16;
        if (v10 != 0xfffe) {
            v11 = (uint16_t)sub_1403dc2f0(v7, v10);
            if (v11 == 0xffff || v11 >= v8->f0x9a_16 || *(uint64_u *)(v8->f0x70_64 + ((uint64_t)v11 << 3)) == 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v3 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            v12 = a2->f0x28_32;
            v5 = (void *)v3->f0x28_64;
            if (*(uint16_u *)(((char *)(v5)) + ((uint32_t)(uint16_t)v12 << 4) + 8) != (uint16_t)(v12 >> 16)) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v4 = (uint16_t)v12;
            v9 = v12;
        } else {
            v9 = v1;
        }
    }
    v13 = ((struct s_143c9f780_36 *)(*(ptr_u *)(((char *)(v5)) + (v4 << 4))));
    if (v13 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v14 = ((struct s_143c9f780_38 *)(*(ptr_u *)(v13->f0x8_64 + 32)));
    if (v14 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (v14->f0x10_8 == 6) {
        v15 = a2->f0x2c_16;
        if (v15 != 0xfffe) {
            v16 = (uint16_t)sub_1403dc2f0(v13, v15);
            if (v16 == 0xffff || v16 >= v14->f0x9a_16) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v14 = ((struct s_143c9f780_38 *)(*(ptr_u *)(v14->f0x70_64 + ((uint64_t)v16 << 3))));
            if (v14 == NULL) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v3 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            v9 = a2->f0x28_32;
        }
    }
    local_f8 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_f8, &local_128);
    v17 = v3->f0x28_64 + ((uint32_t)(uint16_t)v9 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v17 + 8) != (uint16_t)(v9 >> 16)), 0)) {
        v18 = 0;
        v19 = 0x3f80000000000000;
        v20 = 0x3f800000;
        v21 = u128(0x3f800000, 0x0);
    } else {
        v22 = ((struct s_143c9f780_39 *)(*(ptr_u *)v17));
        if (v22 == NULL) {
            v18 = 0;
            v19 = 0x3f80000000000000;
            v20 = 0x3f800000;
            v21 = u128(0x3f800000, 0x0);
        } else {
            v23 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v22->f0x8_64 + 32)));
            if (v23 == NULL) {
                v24 = 0x3f800000;
                v25 = 0x3f80000000000000;
                v26 = u128(0x3f800000, 0x0);
                v27 = 0;
            } else if (v23->f0x10_8 != 6) {
                v24 = 0x3f800000;
                v25 = 0x3f80000000000000;
                v26 = u128(0x3f800000, 0x0);
                v27 = 0;
            } else {
                v28 = a2->f0x2c_16;
                if (v28 == 0xfffe) {
                    v24 = 0x3f800000;
                    v25 = 0x3f80000000000000;
                    v26 = u128(0x3f800000, 0x0);
                    v27 = 0;
                } else {
                    v29 = (uint16_t)sub_1403dc2f0(v22, v28);
                    if (v29 == 0xffff) {
                        v24 = 0x3f800000;
                        v25 = 0x3f80000000000000;
                        v26 = u128(0x3f800000, 0x0);
                        v27 = 0;
                    } else if (v29 >= v23->f0x9a_16) {
                        v24 = 0x3f800000;
                        v25 = 0x3f80000000000000;
                        v26 = u128(0x3f800000, 0x0);
                        v27 = 0;
                    } else {
                        v30 = v23->f0x78_64 + ((uint32_t)v29 << 6);
                        v24 = *(uint128_t *)v30;
                        v25 = *(uint128_t *)(v30 + 16);
                        v26 = *(uint128_t *)(v30 + 32);
                        v27 = *(uint128_t *)(v30 + 48);
                    }
                }
            }
            v31 = *(uint128_t *)(((char *)((void *)v22)) + 128);
            v32 = *(uint128_t *)(((char *)((void *)v22)) + 80);
            v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v34 = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v31);
            v35 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v36 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v35, v35);
            v37 = v_fround_rtz32x4(v_fmul32x4(v34, v36));
            v38 = v_truncsats32to16x4(v_ftosi_rtz32x4(v37));
            v39 = ((uint128_t)v38 << 64) | v38;
            v40 = v_shuffle32x4(v_shuffle32x4(v34, v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), v34), 4, 5, 2, 3), v39, 0, 1, 2, 4);
            v41 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = rsqrtps(v43);
            v45 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v22)) + 96), 4, 5, 6, 3);
            v46 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v43);
            v47 = rcpps(v46);
            v48 = v_select32x4(v_fcmp_oeq32x4(v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47));
            v49 = v_fmul32x4(v24, v48);
            v50 = v_fmul32x4(v25, v48);
            v51 = v_fmul32x4(v26, v48);
            v52 = (uint32_t)v49;
            v53 = (uint32_t)v50;
            v54 = (uint32_t)v51;
            v55 = (uint32_t)v27;
            v56 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v22)) + 112), 4, 5, 6, 3);
            v57 = v_fmuladd32x4(v56, v_shuffle32x4(v27, v27, 2, 2, 2, 2), v_fmuladd32x4(v45, v_shuffle32x4(v27, v27, 1, 1, 1, 1), v_fmuladd32x4(v32, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v40)));
            v58 = v_shuffle32x4(v57, v39, 0, 1, 2, 4);
            v59 = v_fround_rtz32x4(v_fmul32x4(v58, v36));
            v60 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v59));
            v18 = v_shuffle32x4(v_shuffle32x4(v57, v_fmuladd32x4(v_fneg32x4(v59), u128(0x4200000042000000, 0x4200000042000000), v58), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v40), 0, 1, 2, 7);
            v19 = v_shuffle32x4(v_fmuladd32x4(v56, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v32))), 0, 0, 1, 2, 7);
            v20 = v_fmuladd32x4(v56, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v32)));
            v21 = v_shuffle32x4(v_fmuladd32x4(v56, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v32))), 0, 0, 1, 2, 7);
        }
    }
    v61 = v14->f0x10_8;
    if (v61 > 13) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v62 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
    v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v64 = v_fmuladd32x4(v_shuffle64x2(v63, v63, 1, 3), 0x4200000042000000, v18);
    v65 = v_fsub32x4(v_shuffle32x4(v64, local_128, 4, 5, 2, 7), v64);
    v66 = v_shuffle32x4(v20, v21, 0, 4, 1, 5);
    v67 = (uint32_t)v65;
    v68 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v20, v21, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v66, v62, 2, 6, 3, 7), v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_shuffle32x4(v66, v62, 0, 4, 1, 5))));
    switch ((uint64_t)v61) {
    case 0:
        v69 = a2->f0x28_32;
        v70 = v14->f0x14_f32 + -0.25f;
        v71 = (struct s_143c9f780_43 *)(uint64_t)((uint32_t)(uint16_t)v69 << 4);
        v72 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (uint64_t)v71;
        if (*(uint16_u *)(v72 + 8) != (uint16_t)(v69 >> 16)) {
            v73 = 0;
            v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v73, v73, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v75 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v74, v74, 1, 3), 0x4200000042000000, v73), v68);
            v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v2 = ((uint64_t)v71 & 0xffffffffffffff00) | (uint8_t)(v70 * v70 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7))));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v78 = ((struct s_143c9f780_44 *)(*(ptr_u *)v72));
        if (v78 == NULL) {
            v73 = 0;
            v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v73, v73, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v75 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v74, v74, 1, 3), 0x4200000042000000, v73), v68);
            v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v2 = ((uint64_t)v71 & 0xffffffffffffff00) | (uint8_t)(v70 * v70 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7))));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v71 = (struct s_143c9f780_43 *)v78->f0x8_64;
        v79 = (struct s_143c9f780_45 *)v71->f0x20_64;
        if (__builtin_expect(!!(v79 == NULL || v79->f0x10_8 != 6), 0)) {
            v80 = 0;
        } else {
            v81 = a2->f0x2c_16;
            if (v81 == 0xfffe) {
                v80 = 0;
            } else {
                v71 = (struct s_143c9f780_43 *)sub_1403dc2f0(v78, v81);
                if ((uint16_t)(uint64_t)v71 == 0xffff || (uint16_t)(uint64_t)v71 >= v79->f0x9a_16) {
                    v80 = 0;
                } else {
                    v71 = (struct s_143c9f780_43 *)(uint64_t)((uint32_t)(uint16_t)(uint64_t)v71 << 6);
                    v80 = *(uint128_t *)(((char *)((void *)v71)) + v79->f0x78_64 + 48);
                }
            }
        }
        v82 = *(uint128_t *)(((char *)((void *)v78)) + 128);
        v83 = (uint32_t)v80;
        v84 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v82, v82, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v85 = v_fmuladd32x4(v_shuffle64x2(v84, v84, 1, 3), 0x4200000042000000, v82);
        v86 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v87 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v86), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v86, v86);
        v88 = v_fround_rtz32x4(v_fmul32x4(v85, v87));
        v89 = v_truncsats32to16x4(v_ftosi_rtz32x4(v88));
        v90 = ((uint128_t)v89 << 64) | v89;
        v91 = v_shuffle32x4(v_shuffle32x4(v85, v_fmuladd32x4(v_fneg32x4(v88), u128(0x4200000042000000, 0x4200000042000000), v85), 4, 5, 2, 3), v90, 0, 1, 2, 4);
        v92 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v78)) + 112), 4, 5, 6, 3), v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v78)) + 96), 4, 5, 6, 3), v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v78)) + 80), v91)));
        v93 = v_shuffle32x4(v92, v90, 0, 1, 2, 4);
        v94 = v_fround_rtz32x4(v_fmul32x4(v93, v87));
        v95 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v94));
        v73 = v_shuffle32x4(v_shuffle32x4(v92, v_fmuladd32x4(v_fneg32x4(v94), u128(0x4200000042000000, 0x4200000042000000), v93), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v91), 0, 1, 2, 7);
        v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v73, v73, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v75 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v74, v74, 1, 3), 0x4200000042000000, v73), v68);
        v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v2 = ((uint64_t)v71 & 0xffffffffffffff00) | (uint8_t)(v70 * v70 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7))));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    case 1:
        local_d8 = v68;
        v96 = v14->f0x14_32;
        v97 = v14->f0x2c_32;
        local_118 = u128(0x3e8000003e800000, 0x3e8000003e800000);
        v2 = sub_1447cbd80(v96, v97, ((struct s_140025f40_2 *)(&local_d8)), &local_118);
        break;
    case 2:
        local_e8 = v68;
        local_108 = u128(0x3e8000003e800000, 0x3e8000003e800000);
        ((void (*)(FD_ANYARGS))sub_1447d3550)(v14, &local_e8, &local_108,   &v2);
        break;
    case 3: case 13:
        v98 = v_fadd32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), *(uint128_u *)(((char *)((void *)v14)) + 48));
        if ((v_fcmp_ugt32x4(v_shuffle32x4(v68, v98, 0, 1, 2, 4), v_shuffle32x4(v_fadd32x4(u128(0xbe800000be800000, 0xbe800000be800000), *(uint128_u *)&v14->f0x20_32), v68, 0, 1, 2, 4)) & u128(0x8000000080000000, 0x8000000080000000)) != 0 || ((uint8_t)(v_fcmp_ugt32x4(v98, v68) >> 32) & 1) != 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v2 = (uint8_t)(v_fcmp_ole32x4(v98, v68) >> 64);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    case 4: case 5: case 6: case 7: case 8: case 10: case 11: case 12:
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    case 9:
        v99 = -0.25f - v14->f0x44_f32 + v14->f0x24_f32;
        v100 = as_f32((uint32_t)v_shuffle32x4(v68, v68, 1, 1, 3, 3));
        if (v100 > v99 || as_f32(as_u32(v99) ^ 0x80000000) > v100) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v101 = v_fmul32x4(v68, v68);
        v102 = -0.25f - v14->f0x40_f32 + v14->f0x20_f32;
        v103 = v_shuffle32x4(v101, v101, 0, 2, 4, 6);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7))) > v102 * v102)) {
            v2 = 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    default:
        __unreachable();
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_143c9ff90(struct s_143c9ff90_0 *a1, uint64_t a2)
{
    uint64_t rbx;
    uint64_t v1, v5, v12;
    struct s_143c9ff90_33 *v2;
    struct s_143c9ff90_34 *v3;
    struct s_143c9ff90_35 *v4;
    uint32_t v6, v13, v15;
    struct s_140c96df0_0 *v7;
    struct s_143c9ff90_36 *v8;
    struct s_1405653a0_0 *v9;
    struct s_143c9ff90_37 *v10;
    struct s_143c9ff90_38 *v11;
    float v14;
    uint64_t local_60;
    uint8_t local_58[32];

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a2 >> 16)) {
        return 0;
    }
    v2 = ((struct s_1400cb1a0_38 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143c9ff90_34 *)v2->f0x48_64;
    if (__builtin_expect(!!(((v3 == NULL) | ((v2->f0x154_8 & 1) == 0)) != 0), 0)) {
        return 0;
    }
    v4 = (struct s_143c9ff90_35 *)sub_1451e8a50(a1->f0x8_64, 0);
    if (v4 != NULL) {
        v5 = ((uint64_t)(sub_144de6230(v3->f0x9c_32)));
        v6 = (rbx & 0xffffffffffffff00) | 1;
        if (v5 == (uint64_t)v4) {
            return v6;
        }
        if (((uint64_t)(sub_144de6230(v4->f0x9c_32))) == (uint64_t)v3) {
            return v6;
        }
    }
    if (v3->f0x30_8 != 2) {
        return 0;
    }
    if ((uint8_t)sub_1413fc880(((struct s_140001440_32 *)(a1->f0x8_64 & 0xfffffffffffffff0)), v3, a2) == 0) {
        return 0;
    }
    v7 = (struct s_140c96df0_0 *)sub_144f1bf10(v3->f0x9c_32);
    if (v7 == NULL) {
        v6 = (uint32_t)sub_1407f25c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        return v6;
    }
    v8 = (struct s_143c9ff90_36 *)sub_140c96df0(v7, a2);
    if (v8 == NULL) {
        v6 = (uint32_t)sub_1407f25c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        return v6;
    }
    v9 = (struct s_1405653a0_0 *)sub_144db62b0(v3);
    if (v9 == NULL) {
        v6 = (uint32_t)sub_1407f25c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        return v6;
    }
    v10 = (struct s_143c9ff90_37 *)sub_144dd7540(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v11 = (struct s_143c9ff90_38 *)v8->f0x8_64;
    v12 = sub_1405653a0(v9, v11->f0x30_32);
    if (v10 == NULL) {
        v6 = (uint32_t)sub_1407f25c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        return v6;
    }
    if ((uint32_t)v12 == v10->f0x5f0_32) {
        v6 = (uint32_t)sub_1407f25c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        return v6;
    }
    v13 = *(uint32_u *)(v3->f0x20_64 + 92);
    if ((uint8_t)sub_144fc6490(v13) == 0) {
        if ((uint8_t)sub_144fc64b0(v13) == 0 && (v8->f0x58_8 & 0x40) == 0) {
            v14 = v11->f0xc_f32;
            if (v14 != 0.0f) {
                if ((uint8_t)sub_140803cf0(v3, (uint32_t)v12, 62) == 0) {
                    *(ptr_u *)local_58 = &local_60;
                    local_60 = (uint64_t)v8;
                    *(ptr_u *)&local_58[8] = (void *)sub_143ca18a0;
                    *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                    sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_58)));
                }
            }
        }
    }
    v15 = v10->f0x38_32;
    if (!((v15 >> 24) & 1)) {
        v10->f0x38_32 = v15 | 0x1000000;
    }
    v6 = (uint32_t)sub_1407f25c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    return v6;
}

void sub_143ca01a0(uint64_t a1, struct s_143ca01a0_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x4_32;
    sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v1 << 3) + 32))), *(uint16_u *)(a2->f0x30_64 + ((uint64_t)(uint32_t)v1 << 1) + 40)); return;
}

void sub_143ca01c0(struct s_143ca01c0_0 *a1, uint64_t a2, struct s_143ca01c0_2 *a3)
{
    struct s_143ca01c0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_141ba5b90_0 *v4;

    v1 = (struct s_143ca01c0_32 *)sub_1450bb780(a3->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)sub_143be3a00(a1->f0x14c_32, ((void *)(a1->f0x150_64)), a3) != 0), 0)) {
        return;
    }
    if (v1 != NULL) {
        if ((uint8_t)sub_143be3a00(v1->f0x14c_32, ((void *)(v1->f0x150_64)), ((void *)(a1->f0x8_64 & 0xfffffffffffffff0))) != 0) {
            return;
        }
    }
    v2 = *(uint32_u *)(g_14653e234 + ((uint64_t)a1->f0xa3f_8 << 2));
    v3 = sub_142d8cfa0(((struct s_1400c1070_0 *)(sub_144f59270(((void *)(a2))))), v2);
    v4 = (struct s_141ba5b90_0 *)sub_144f59270(((void *)(a2)));
    if ((uint8_t)v3 == 0) {
        sub_142d89cc0(v4, v2, 1, 0);
        sub_141ba5b90(v4, v2, -1.0f);
    }
    sub_142d8dc90(v4, v2, a3); return;
}

int8_t sub_143ca02a0(struct s_143ca02a0_0 *a1, struct s_143ca02a0_1 *a2, uint8_t a3)
{
    struct s_143ca02a0_33 *v1;
    void *v2, *v7, *v11, *v48;
    uint8_t v3, v30, v32;
    struct s_143ca02a0_34 *v4, *v5;
    uint64_t v6, v9, v16, v18, v45, v47;
    uint32_t v8, v10, v19;
    uint128_t v12, v14, v15, v20, v21, v22, v23, v24, v25, v26, v27, v28, v31, v33, v34, v35, v36, v37,
        v38, v39, v40, v42, v43, v46;
    uint32_t v13;
    struct s_143ca02a0_35 *v17;
    bool v29;
    float v41;
    struct s_144e43940_1 *v44;
    struct s_141669940_0 *v49;
    uint8_t local_130[32];
    uint8_t local_108[60];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = v1->f0x154_8;
    v4 = (struct s_143ca02a0_34 *)v1->f0x48_64;
    v5 = (v3 & 1) != 0 ? v4 : NULL;
    if (a3 != 0) {
        if ((uint8_t)sub_141b8ebb0(a1, v4, v3, a2, 0) != 0) {
            if (v5 == NULL || v1->f0x156_8 != 2 || (v1->f0x18_8 & 1) != 0) goto L_143ca0360;
            v6 = ((uint64_t)(sub_1450f21c0(*(uint32_u *)(((char *)(v2)) + 156))));
            if (v6 == 0) goto L_143ca0360;
            sub_143ca01c0(a1, v6, v5);
            goto L_143ca0360;
        }
    }
    v7 = ((char *)(v2)) + 156;
    v8 = *(uint32_u *)v7;
    v9 = ((uint64_t)(sub_1450bd950(v8)));
    if (__builtin_expect(!!(v9 == 0 || v1->f0x156_8 != 1 || (*(uint8_t *)(v9 + 8532) & 8) == 0), 0)) {
        v10 = v8;
    } else {
        sub_144e40a00(((struct class_14653e240 *)(a1)), &local_b8);
        v11 = (void *)a2->f0x38_64;
        v12 = *(uint128_t *)(((char *)(v11)) + 64);
        if (__builtin_expect(!!(a2->f0x0_32 != 0), 0)) {
            v12 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v13 = a2->f0x4_32;
        v14 = *(uint128_t *)(((char *)(v11)) + ((int64_t)v13 << 4));
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v15);
        local_c8 = v14;
        v16 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v13 << 3) + 32))), *(uint16_u *)(a2->f0x30_64 + ((uint64_t)(uint32_t)v13 << 1) + 40));
        v17 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
        if (v17 == NULL) {
            v18 = 0;
        } else {
            v19 = v17->f0x10_32;
            v18 = v19 + (v19 == 0);
        }
        sub_14026e850(&local_a8, v1, ((uint64_t)(uint16_t)v16 << 32) | v18 | 0xffff000000000000, ((uint64_t)(&local_c8)), (uint32_t)(uint16_t)v15 | 0x10000);
        v20 = local_a8;
        v21 = v_fsub32x4(v20, *(uint128_u *)(((char *)((void *)a1)) + 2080));
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) > 0.0064f) {
            v24 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v20, local_b8), v12), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(0, v26) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                sub_144e43930(v1, ((struct s_14016a100_0 *)(local_108)));
                v27 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1, *(uint64_u *)local_108, 1, 0, 0);
                v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                v29 = v5 == NULL;
                if (v29) {
                    v30 = 0;
                } else if (v5->f0x30_8 != 4) {
                    v30 = 0;
                } else {
                    v30 = (v5->f0xc2_16 == 12) | (v5->f0xc0_16 == 12);
                }
                if ((v_fcmp_uge32x4(u128(0x4280000042800000, 0x4280000042800000), v28) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v31 = v_fmul32x4(v28, v26);
                    v32 = (*(int8_t *)(v9 + 16) < 0) & v30;
                    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(a1->f0x8_64,   &v33);
                    v34 = (uint32_t)v33;
                    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
                    if (v32 != 1) {
                        v36 = u128(0x4214000042140000, 0x4214000042140000);
                    } else {
                        v36 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                    }
                } else {
                    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(a1->f0x8_64,   &v37);
                    v38 = (uint32_t)v37;
                    v35 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                    v31 = v_fmul32x4(v28, v26);
                    v36 = u128(0x4214000042140000, 0x4214000042140000);
                }
                if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                    sub_1455db8cc(&g_14ab767b8);
                    if (*(uint32_u *)&g_14ab767b8 == -1) {
                        *(uint64_u *)&g_14ab767a0 = 0;
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                        sub_1455db934(&g_14ab767b8);
                    }
                }
                v39 = v_shuffle32x4(v_fmul32x4(v20, v12), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = as_f32((uint32_t)v28) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
                if (v29) {
                    v42 = *(uint128_u *)&g_14ab767a0;
                    *(uint64_u *)&local_130[24] = *(uint64_u *)&g_14ab767b0;
                    *(uint128_t *)&local_130[8] = v42;
                    *(uint64_u *)local_130 = 0xffffffff00000000;
                } else {
                    v43 = *(uint128_u *)&g_14ab767a0;
                    v44 = (struct s_144e43940_1 *)v5->f0x38_64;
                    *(uint64_u *)&local_130[24] = *(uint64_u *)&g_14ab767b0;
                    *(uint128_t *)&local_130[8] = v43;
                    if (v44 == NULL) {
                        *(uint64_u *)local_130 = 0xffffffff00000000;
                    } else {
                        sub_144e43930(v44, ((struct s_14016a100_0 *)(local_130)));
                    }
                }
                v45 = *(uint64_u *)local_130;
                v46 = *(uint128_t *)&local_130[8];
                *(ptr_u *)local_108 = local_108;
                *(uint32_u *)&local_108[8] = 18;
                *(float_u *)&local_108[24] = v41;
                *(uint8_t *)&local_108[28] = 0;
                *(uint64_u *)&local_108[16] = v45;
                v47 = *(uint64_u *)&local_130[24];
                *(uint128_u *)&local_108[32] = v46;
                *(uint64_u *)&local_108[48] = v47;
                *(uint32_u *)&local_108[56] = 0;
                sub_1451eda70(((struct s_1403315c0_1 *)(local_108)));
                if ((v_fcmp_uge32x4(v_fmul32x4(v35, v36), v31) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    if (__builtin_expect(!!((uint8_t)sub_140332520(((struct class_1462e6510 *)(v2)), ((struct s_1403315c0_1 *)(local_108))) != 0), 0)) {
                        a1->f0xb7a_8 = a1->f0xb7a_8 | 0x80;
                        if (a1->f0xa3c_8 >= 2) {
                            sub_1446313e0(*(uint32_u *)v7, 100);
                            goto L_143ca0360;
                        }
                    }
                }
            }
        }
        v10 = *(uint32_u *)v7;
    }
    if ((uint8_t)sub_144e238f0(v10) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144da28f0(v10) == 0) {
        return 0;
    }
    if (sub_1453df200(*(uint8_t *)(((char *)(v2)) + 48)) != 0) {
        v48 = (void *)VCALL(v2, 45)(v2, 1);
        if (v48 != NULL) {
            v49 = (struct s_141669940_0 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v48, 44)(v48))), 0x86618e11);
            if (v49 != NULL) {
                sub_141669940(v49, a2);
            }
        }
    }
    return 0;
L_143ca0360:
    sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
    a2->f0x8_64 = v_add32x4((uint128_t)a2->f0x8_64, v_eq32x4(__clobbered_xmm1, __clobbered_xmm1));
    a2->f0x38_64 = 0;
    return 1;
}

int8_t sub_143ca07c0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint64_t a7)
{
    void *v1, *v2;
    uint128_t v3;
    uint8_t v4, v5;

    v1 = (void *)a7;
    v2 = (void *)a5;
    v3 = *(uint128_t *)a2;
    v4 = (v_fcmp_ole32x4(*(uint128_t *)a4, v3) & v_fcmp_ole32x4(v3, *(uint128_u *)a3) & v_fcmp_ole32x4(*(uint128_t *)v2, *(uint128_u *)a1)) != 0;
    if (((a6 ^ 1) | v4) == 0) {
        v5 = (v_fcmp_uge32x4(v3, *(uint128_u *)v1) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    } else {
        v5 = v4;
    }
    return v5;
}

void sub_143ca0810(struct s_143ca0810_0 *a1, struct s_143ca0810_1 *a2, uint64_t a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t v2, v10, v11, v12, v13, v14, v15, v24, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v47;
    uint32_t v3, v9;
    int16_t v4, v8, v19;
    uint64_t v5, v16, v20, v44, v48, v49;
    struct s_143ca0810_33 *v6;
    struct s_143ca0810_35 *v7;
    struct s_143ca0810_37 *v17;
    struct s_143ca0810_39 *v18;
    struct s_143ca0810_40 *v21;
    void *v22, *v45;
    int32_t v23, v46;
    float v25;
    bool v26;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[12];
    uint128_t local_98;

    v1 = a5;
    v2 = *(uint128_t *)(a2->f0x38_64 + 64);
    if (a2->f0x0_32 != 0) {
        v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    local_98 = v2;
    sub_143ca1200(a1, ((struct s_140014c20_0 *)(&local_98)), a3, ((uint64_t)(a4)), v1);
    if ((a1->f0x222_8 & 2) != 0) {
        v3 = (uint16_t)a3;
        v4 = (uint32_t)a3 >> 16;
        v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
        if (*(uint16_u *)(v5 + 8) == (uint16_t)(a3 >> 16)) {
            v6 = ((struct s_143ca0810_33 *)(*(ptr_u *)v5));
            if (v6 != NULL) {
                v7 = ((struct s_14012c1f0_35 *)(*(ptr_u *)(v6->f0x8_64 + 32)));
                if (v7 != NULL) {
                    if ((((uint16_t)(a3 >> 32) == 0xfffe) | (v7->f0x10_8 != 6)) == 0) {
                        v8 = (uint16_t)sub_1403dc2f0(v6, (uint16_t)(uint32_t)(a3 >> 32));
                        if (v8 == 0xffff || v8 >= v7->f0x9a_16) goto L_b14;
                        v7 = ((struct s_14012c1f0_35 *)(*(ptr_u *)(v7->f0x70_64 + ((uint64_t)v8 << 3))));
                        if (v7 == NULL) goto L_b14;
                    }
                    v9 = v7->f0x18_32;
                    if (v9 == 0xc21c1aec || v9 == 0x85437605) {
                        v10 = *(uint128_t *)(((char *)((void *)v7)) + 48);
                        v11 = a1->f0x800_64;
                        v12 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v7)) + 32), v10);
                        v13 = rcpps(v12);
                        v14 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v13, v12, u128(0xbf800000bf800000, 0xbf800000bf800000)), v13, v_fneg32x4(v13)), v_fsub32x4(v10, *(uint128_u *)(a2->f0x38_64 + ((int64_t)(int32_t)a2->f0x0_32 << 4) + 32))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v15 = v_shuffle32x4(v14, v14, 1, 1, 3, 3);
                        a1->f0x800_64 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v15, v11, 0, 5, 2, 3), v_shuffle32x4(v11, v14, 0, 5, 2, 3)), v11, v15);
                    }
                }
            }
        }
    } else {
        v3 = (uint16_t)a3;
        v4 = (uint32_t)a3 >> 16;
    }
L_b14:
    v16 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (v3 << 4);
    if (*(uint16_u *)(v16 + 8) == v4) {
        v17 = ((struct s_143ca0810_37 *)(*(ptr_u *)v16));
        if (v17 != NULL) {
            v18 = ((struct s_14012c1f0_35 *)(*(ptr_u *)(v17->f0x8_64 + 32)));
            if (v18 != NULL) {
                if ((((uint16_t)(a3 >> 32) == 0xfffe) | (v18->f0x10_8 != 6)) == 0) {
                    v19 = (uint16_t)sub_1403dc2f0(v17, (uint16_t)(uint32_t)(a3 >> 32));
                    if (v19 == 0xffff || v19 >= v18->f0x9a_16) goto L_b32;
                    v18 = ((struct s_14012c1f0_35 *)(*(ptr_u *)(v18->f0x70_64 + ((uint64_t)v19 << 3))));
                    if (v18 == NULL) goto L_b32;
                }
                if (v18->f0x18_32 == 0xc21c1aec && (((a1->f0x23b_8 & 8) == 0) | v1) == 0) {
                    v20 = a1->f0x8_64 & 0xfffffffffffffff0;
                    v21 = (struct s_143ca0810_40 *)sub_144d9f7c0(*(uint32_u *)(v20 + 156));
                    if (v21 != NULL) {
                        if ((uint8_t)sub_144f14c70(v21->f0x14_32, 1) != 0) goto L_143ca0aa1;
                    }
                    if ((a1->f0x22d_8 & 4) == 0) goto L_b32;
                L_143ca0aa1:
                    v23 = a2->f0x0_32;
                    v22 = (void *)a2->f0x38_64;
                    v24 = *(uint128_t *)(((char *)(v22)) + 64);
                    if (v23 != 0) {
                        v24 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    v25 = as_f32((uint32_t)v_shuffle64x2(v24, v24, 1, 2));
                    v26 = f32_unordered(v25, 0.0f);
                    if (!f32_lessgreater(v25, 0.0f) && !v26) {
                        v27 = *(uint128_t *)(v20 + 64);
                        v28 = *(uint128_t *)(v20 + 96);
                        v29 = *(uint128_t *)(v20 + 80);
                        v30 = *(uint128_t *)(v20 + 112);
                        v31 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1568), *(uint128_u *)(((char *)((void *)a1)) + 2096));
                        v32 = v_shuffle32x4(v27, v28, 0, 4, 1, 5);
                        v33 = v_shuffle32x4(v29, 0, 0, 4, 1, 5);
                        v34 = v_shuffle32x4(v_shuffle32x4(v27, v28, 2, 6, 3, 7), v_shuffle32x4(v29, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                        v35 = v_shuffle32x4(v32, v33, 2, 6, 3, 7);
                        v36 = v_shuffle32x4(v32, v33, 0, 4, 1, 5);
                        v37 = (uint32_t)v31;
                        v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v39 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v38, v38, 1, 3)), 0x4200000042000000, v_fneg32x4(v30)), *(uint128_u *)(((char *)(v22)) + ((int64_t)v23 << 4)));
                        v40 = (uint32_t)v39;
                        v41 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v34, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v36))), v_fmuladd32x4(v34, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v36)))), 0, 0, 1, 2, 7);
                        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) > 0.0f) {
                            a1->f0x940_32 = 0x41f00000;
                        }
                    }
                }
            }
        }
    }
L_b32:
    if (*(uint8_t *)(a1->f0x928_64 + 12) == 4) {
        sub_144e40a00(((struct class_14653e240 *)(a1)), local_a8);
        if (-3.0f > *(float_u *)&local_a8[8]) {
            v43 = *(uint128_t *)(a2->f0x38_64 + 64);
            if (__builtin_expect(!!(a2->f0x0_32 != 0), 0)) {
                v43 = v43 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            if (as_f32((uint32_t)v_shuffle64x2(v43, v43, 1, 2)) > 0.707f) {
                v44 = a2->f0x30_64 + 140;
                *(uint16_u *)v44 = *(uint16_u *)v44 | 0x400;
                *(uint8_t *)(a2->f0x38_64 + (int32_t)a2->f0x0_32 + 252) = 8;
            }
        }
    }
    v45 = (void *)a2->f0x38_64;
    v46 = a2->f0x4_32;
    v47 = *(uint128_t *)(((char *)(v45)) + 64);
    v48 = (int64_t)v46 << 3;
    v49 = *(uint64_u *)(((char *)(v45)) + v48 + 192);
    if (__builtin_expect(!!(v46 != 0), 0)) {
        v47 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    local_b8 = v47;
    local_c8 = *(uint128_t *)(((char *)(v45)) + ((int64_t)(int32_t)a2->f0x0_32 << 4));
    sub_143ca13c0(a1, ((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)((void *)a2)) + v48 + 32))), &local_c8, &local_b8, v49);
    return;
}

void sub_143ca0c90(struct s_143ca0c90_0 *a1, struct s_143ca0c90_1 *a2)
{
    struct s_143ca0c90_33 *v1;
    uint32_t v2;
    uint64_t v3, v6, v7, v8, v10, v12, v18, v20, v29;
    struct s_143ca0c90_34 *v4;
    struct s_143ca0c90_35 *v5;
    struct s_143ca0c90_36 *v9;
    uint32_t v11, v21, v24, v26;
    struct s_143ca0c90_37 *v13;
    struct s_143ca0c90_38 *v14;
    uint128_t v15, v16, v19, v22, v23, v27, v28;
    struct s_144e43940_1 *v17;
    struct s_143ca0c90_40 *v25;
    uint8_t local_d0[32];
    uint128_t local_a8;
    uint8_t local_98[60];

    v2 = a2->f0x4_32;
    v1 = (struct s_143ca0c90_33 *)a2->f0x30_64;
    v3 = (int64_t)v2 << 3;
    v4 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)((void *)a2)) + v3 + 32)));
    v5 = (struct s_143ca0c90_35 *)a2->f0x38_64;
    if (lshr32(v1->f0x8c_32, (uint32_t)(v2 != 0)) & 1) {
        v6 = 0xffff000000000000;
    } else {
        v6 = (uint64_t)*(uint16_u *)(((char *)((void *)v5)) + ((int64_t)v2 << 1) + 240) << 48;
    }
    v7 = *(uint64_u *)(((char *)((void *)v5)) + v3 + 192);
    v8 = sub_1401c0010(v4, *(uint16_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)v2 << 1) + 40));
    v9 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v11 = v9->f0x10_32;
        v10 = v11 + (v11 == 0);
    }
    if (__builtin_expect(!!((v4->f0x154_8 & 1) == 0), 0)) {
        v12 = 0;
    } else {
        v12 = v4->f0x48_64;
    }
    if (__builtin_expect(!!((uint8_t)sub_141205680(((struct class_14653e240 *)(a1)), ((void *)(v12)), v4, v10 | v6 | ((uint64_t)(uint16_t)v8 << 32), v7) != 0), 1)) {
        *(uint32_u *)(a2->f0x38_64 + 44) = 0;
        v13 = ((struct s_143ca0c90_37 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
        if ((v13->f0x154_8 & 1) == 0) {
            v14 = NULL;
        } else {
            v14 = (struct s_143ca0c90_38 *)v13->f0x48_64;
        }
        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        if (v14 == NULL) {
            v15 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_d0[24] = *(uint64_u *)&g_14ab767b0;
            *(uint128_t *)&local_d0[8] = v15;
            *(uint64_u *)local_d0 = 0xffffffff00000000;
        } else {
            v16 = *(uint128_u *)&g_14ab767a0;
            v17 = (struct s_144e43940_1 *)v14->f0x38_64;
            *(uint64_u *)&local_d0[24] = *(uint64_u *)&g_14ab767b0;
            *(uint128_t *)&local_d0[8] = v16;
            if (v17 == NULL) {
                *(uint64_u *)local_d0 = 0xffffffff00000000;
            } else {
                sub_144e43930(v17, ((struct s_14016a100_0 *)(local_d0)));
            }
        }
        v18 = *(uint64_u *)local_d0;
        v19 = *(uint128_t *)&local_d0[8];
        *(ptr_u *)local_98 = local_98;
        *(uint32_u *)&local_98[8] = 10;
        *(uint32_u *)&local_98[24] = 0x447a0000;
        *(uint8_t *)&local_98[28] = 0;
        *(uint64_u *)&local_98[16] = v18;
        v20 = *(uint64_u *)&local_d0[24];
        *(uint128_u *)&local_98[32] = v19;
        *(uint64_u *)&local_98[48] = v20;
        *(uint32_u *)&local_98[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_98)));
        v21 = a2->f0x0_32;
        v22 = *(uint128_t *)(a2->f0x38_64 + 64);
        if (v21 == 0) {
            v23 = v22;
        } else {
            v23 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        if ((uint8_t)sub_143ca11b0(((struct s_140088aa0_34 *)(a1->f0x928_64)), v14, v_shuffle64x2(v23, v23, 1, 2)) == 0) {
            v24 = v21;
        } else {
            if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_1403315c0_1 *)(local_98))) != 0) {
                sub_1446313e0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 2000);
                if ((uint8_t)(v14->f0xfa_8 - 9) < 3) goto L_b25;
                v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                v26 = (uint32_t)(((uint64_t)v14 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
                a1->f0x988_32 = (*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
                goto L_b25;
            }
            v24 = a2->f0x0_32;
            v22 = *(uint128_t *)(a2->f0x38_64 + 64);
        }
        local_a8 = u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac);
        if ((uint8_t)sub_140874d10(a2, &local_a8, 1) == 0) {
            return;
        }
        if (v24 != 0) {
            v22 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v27 = v_shuffle32x4(v22, v22, 2, 2, 6, 6);
        v28 = v_fcmp_ole32x4(v_fadd32x4(v27, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0);
        if ((~(v28 & v_fcmp_ole32x4(0, v_fadd32x4(v27, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & v_eq32x4(v28, v28)) == 0) {
            return;
        }
        v29 = a2->f0x38_64 + 12;
        *(float_u *)v29 = f32_min_x86(0.01f, *(float_u *)v29);
        return;
    }
L_b25:
    sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
    a2->f0x8_64 = v_add32x4((uint128_t)a2->f0x8_64, v_eq32x4(__clobbered_xmm1, __clobbered_xmm1));
    a2->f0x38_64 = 0;
    return;
}

int8_t sub_143ca1010(struct s_143ca1010_0 *a1, struct s_143ca1010_1 *a2, uint128_t a3)
{
    uint32_t v1, v15;
    struct s_143ca1010_32 *v2;
    struct s_143ca1010_33 *v3;
    struct s_14026db50_1 *v4, *v6;
    uint128_t v5, v8, v9, v10, v11, v12, v13;
    int8_t v7;
    struct s_143ca1010_34 *v14;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!(as_f32((uint32_t)(a3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.8f), 0)) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_143ca1010_32 *)sub_144e23bb0(v1);
    if (v2 != NULL && (v2->f0x10_8 & 0xc) != 0) {
        return 0;
    }
    v3 = (struct s_143ca1010_33 *)sub_144dd7540(v1);
    if (v3 == NULL) {
        v4 = (struct s_14026db50_1 *)a2->f0x38_64;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v5);
        sub_14026db50(&local_98, v4, (uint32_t)(uint16_t)v5 | 0x10000);
    } else {
        v6 = (struct s_14026db50_1 *)a2->f0x38_64;
        v7 = v3->f0x38_8;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v8);
        sub_14026db50(&local_98, v6, (uint32_t)(uint16_t)v8 | 0x10000);
        if (v7 <= -1) goto L_b9;
    }
    v9 = local_98;
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 0.0025f)) {
        return 0;
    }
    local_78 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_78, &local_58);
    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_88, &local_68);
    v12 = v_shuffle32x4(v_fmul32x4(v9, v_fsub32x4(local_58, local_68)), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 0.0f)) {
        return 0;
    }
L_b9:
    v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v15 = (uint32_t)(((uint64_t)a2 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
    a1->f0x8c4_32 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
    return 1;
}

int8_t sub_143ca11b0(struct s_143ca11b0_0 *a1, struct s_143ca11b0_1 *a2, float a3)
{
    struct s_143ca11b0_32 *v1;

    if (__builtin_expect(!!(a2 == NULL || a2->f0x30_8 != 2 || a1->f0xc_8 != 4), 1)) {
        return 0;
    }
    v1 = (struct s_143ca11b0_32 *)a2->f0x20_64;
    if (v1 != NULL && (uint8_t)(a2->f0xfa_8 - 12) >= 253 && (v1->f0x414_32 & 0x1000000) != 0) {
        if (__builtin_expect(!!(a3 >= 0.8f), 0)) {
            return 1;
        }
    }
    return 0;
}

void sub_143ca1200(struct s_143ca1200_0 *a1, struct s_143ca1200_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1, v3, v8;
    struct s_143ca1200_32 *v2;
    uint64_t v4, v11;
    struct s_143ca1200_34 *v5;
    struct s_143ca1200_35 *v6;
    struct s_143ca1200_36 *v7, *v10;
    uint16_t v9;
    uint128_t local_48;
    uint128_t local_38;

    if (as_f32((uint32_t)((uint128_t)a2->f0x8_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.707f) {
        return;
    }
    if ((a1->f0x235_8 & 0x20) == 0) {
        local_38 = *(uint128_t *)a2;
        if ((uint8_t)sub_143ca1750(((char *)((void *)a1)) + 2016, &local_38) != 0) {
            a1->f0x235_8 = a1->f0x235_8 | 0x20;
            a1->f0x8f8_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    v1 = a5;
    v2 = (struct s_143ca1200_32 *)a1->f0x928_64;
    if (v2 == NULL) {
        v3 = 0;
    } else if (v2->f0x14_8 != 1) {
        v3 = 0;
    } else if ((a1->f0x225_8 & 1) != 0) {
        v3 = 0;
    } else {
        v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
        if (*(uint16_u *)(v4 + 8) != (uint16_t)(a3 >> 16)) {
            v3 = 0;
        } else {
            v5 = ((struct s_143ca1200_34 *)(*(ptr_u *)v4));
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v6 = (struct s_143ca1200_35 *)v5->f0x8_64;
                v7 = (struct s_143ca1200_36 *)v6->f0x20_64;
                if (v7 == NULL) {
                    v3 = 0;
                } else {
                    v8 = v7->f0x10_8 != 6;
                    if ((((uint16_t)(a3 >> 32) == 0xfffe) | v8) != 0) {
                        v3 = v7->f0x18_32 == 0xc21c1aec;
                    } else {
                        v9 = (uint16_t)sub_1403dc2f0(v5, (uint16_t)(uint32_t)(a3 >> 32));
                        if (v9 == 0xffff || v9 >= v7->f0x9a_16) {
                            v3 = 0;
                        } else {
                            v10 = ((struct s_14012c1f0_35 *)(*(ptr_u *)(v7->f0x70_64 + ((uint64_t)v9 << 3))));
                            if (v10 == NULL) {
                                v3 = 0;
                            } else {
                                v3 = v10->f0x18_32 == 0xc21c1aec;
                            }
                        }
                    }
                }
            }
        }
    }
    if ((v3 | v1) != 0) {
        return;
    }
    if ((a1->f0x235_8 & 0x40) != 0) {
        return;
    }
    if (a4 != 0) {
        v11 = a1->f0xb50_64;
        if (v11 != a4) {
            if (v11 != 0) {
                a1->f0x238_8 = a1->f0x238_8 | 2;
            }
            a1->f0xb50_64 = a4;
        }
    }
    local_48 = *(uint128_t *)a2;
    if ((uint8_t)sub_143ca1750(((char *)((void *)a1)) + 2032, &local_48) != 0 && (a1->f0x238_8 & 2) != 0) {
        a1->f0x235_8 = a1->f0x235_8 | 0x40;
    }
    return;
}

void sub_143ca13c0(struct s_143ca13c0_0 *a1, struct s_143ca13c0_1 *a2, void *a3, void *a4, uint16_t a5)
{
    uint16_t v1;
    uint64_t v2, v5, v9;
    struct s_143ca13c0_32 *v3;
    uint32_t v4, v6;
    uint128_t v7, v8, v10;
    uint128_t local_a8;
    uint8_t local_98[48];
    uint8_t local_68[16];
    uint8_t local_58[32];

    v1 = a5;
    v2 = sub_144ef6280(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v3 = ((struct s_1403e1990_32 *)(*(ptr_u *)&g_14a9b33c0));
    v4 = v3->f0x10_32 & v1;
    if (__builtin_expect(!!(v4 >= v3->f0x18_32), 1)) {
        v5 = 0;
    } else {
        v5 = v4;
    }
    v6 = *(uint32_u *)(v3->f0x20_64 + v3->f0x1c_32 * v5 + 84);
    if (v6 == 0) {
        return;
    }
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 98) & 0x10) != 0 || (*(uint8_t *)(v2 + 238) & 0x10) != 0) {
            return;
        }
    }
    sub_144e40a00(((struct class_14653e240 *)(a1)), &local_a8);
    v7 = v_shuffle32x4(v_fmul32x4(local_a8, *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    if ((a2->f0x154_8 & 1) == 0) {
        v9 = 0;
    } else {
        v9 = a2->f0x48_64;
    }
    sub_144e43940(((struct s_14016a100_0 *)(local_68)), a2);
    *(uint32_u *)local_98 = v6;
    *(uint64_u *)&local_98[8] = v1;
    *(uint64_u *)&local_98[16] = v9;
    *(ptr_u *)&local_98[24] = a1;
    v10 = *(uint128_t *)a3;
    *(ptr_u *)local_58 = local_98;
    *(ptr_u *)&local_58[8] = (void *)sub_143ca1520;
    *(ptr_u *)&local_58[16] = (void *)sub_14226c570;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    *(uint128_t *)&local_98[32] = v10;
    sub_1402e5b80(8, ((struct s_140007b80_0 *)(local_58)));
    return;
}

void sub_143ca1520(struct s_143ca1520_0 *a1)
{
    uint64_t v1, v8, v11, v13, v14;
    struct s_143ca1520_32 *v2;
    uint16_t v3;
    void *v4;
    uint32_t v5, v6, v12;
    struct s_143ca1520_33 *v7;
    struct s_143ca1520_37 *v9;
    struct s_143ca1520_35 *v10;
    uint64_t local_8d0;
    uint64_t local_8c8;
    uint64_t local_8c0;
    uint8_t local_8b8[16];
    uint128_t local_8a8;
    uint8_t local_890[400];
    uint8_t local_6f8[368];
    uint8_t local_588[1312];

    v1 = a1->f0x18_64;
    v2 = (struct s_143ca1520_32 *)sub_1401a1810(a1->f0x0_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x118_16;
    v4 = (void *)v2->f0x110_64;
    local_8d0 = v1;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v5 = 0;
        v6 = 0;
    } else {
        v7 = ((struct s_143ca1520_33 *)(*(ptr_u *)v4));
        if (v7 == NULL) {
            v5 = 0;
            v6 = 0;
        } else {
            v5 = v7->f0x20_32;
            v6 = *(uint32_u *)(v7->f0x10_64 + 24);
        }
    }
    v8 = sub_140540ca0(v4, v3, v5);
    ((struct class_14641c978 *)((struct class_14641c978 *)local_6f8))->ctor_5();
    sub_143bb58a0(((struct s_14002cd70_0 *)(local_6f8)), ((void *)(a1->f0x8_64)));
    sub_140ecb270(((struct s_14053f670_0 *)(local_588)));
    if ((uint32_t)v8 == -1 || (uint32_t)v8 >= v2->f0x118_16) {
        v9 = NULL;
    } else {
        v10 = ((struct s_143ca1520_35 *)(*(ptr_u *)(v2->f0x110_64 + ((uint64_t)(uint32_t)v8 << 3))));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v9 = ((struct s_140001550_33 *)(*(ptr_u *)(v10->f0x10_64 + 256)));
        }
    }
    v11 = a1->f0x30_64;
    v12 = *(uint32_u *)((v9 != NULL ? (uint64_t)v9 : v2->f0x10_64 + 208) + 4);
    local_8c8 = 0;
    local_8a8 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    sub_140216c50(((struct s_140216c50_0 *)(local_890)), a1->f0x0_32);
    local_8c0 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_8b8)), 0);
    sub_1407bf2c0(((struct s_14003be70_32 *)(&local_8c0)), local_890, v5);
    sub_143bab520(((struct s_140a5bdf0_0 *)(local_588)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(*(uint64_u *)(local_8d0 + 8) & 0xfffffffffffffff0)), ((struct s_140001830_35 *)(&local_8c0)), v6, ((uint64_t)(&local_8a8)), ((uint64_t)(local_6f8)), ((uint64_t)(&local_8c8)), v11, v12, 1);
    *(uint32_u *)&local_890[388] = 0;
    v13 = *(uint64_u *)&local_890[392];
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&local_890[384] = 0;
    *(uint64_u *)&local_890[392] = 0;
    *(uint32_u *)&local_890[356] = 0;
    v14 = *(uint64_u *)&local_890[360];
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    sub_141ac9120(((struct s_140a5bdf0_0 *)(local_588)), 8192, 0);
    sub_1404b6960(((struct s_1404b6960_0 *)(local_588)));
    return;
}

int8_t sub_143ca1750(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v1 = v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 2, 7);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    v7 = (uint32_t)v6;
    v8 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), u128(0xbe8ed7ecbf75d5cf, 0xbe8ed7ec3f75d5cf), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), u128(0x3f75d5cfbe8ed7ec, 0xbf75d5cfbe8ed7ec)));
    v9 = *(uint128_t *)a1;
    if ((v_fcmp_une32x4(v9, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(uint128_t *)a1 = v8;
        return 0;
    }
    v10 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 5, 5), v_shuffle32x4(v9, v9, 2, 0, 7, 5));
    v11 = v_fadd32x4(v_shuffle64x2(v10, v10, 1, 2), v10);
    v12 = v_shuffle32x4(v11, v11, 3, 3, 7, 7);
    v13 = (uint32_t)v11;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = v_fcmp_olt32x4(u128(0xbe8ed7ecbe8ed7ec, 0xbe8ed7ecbe8ed7ec), v14);
    v16 = v_fcmp_olt32x4(u128(0xbe8ed7ecbe8ed7ec, 0xbe8ed7ecbe8ed7ec), v12);
    if ((v15 & v16) != 0 && (v_fcmp_ole32x4(v_fadd32x4(v14, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), u128(0xbe8ed7ecbe8ed7ec, 0xbe8ed7ecbe8ed7ec)) & (v_fcmp_ole32x4(u128(0xbe8ed7ecbe8ed7ec, 0xbe8ed7ecbe8ed7ec), v_fadd32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v14)) & v_fcmp_ole32x4(u128(0xbe8ed7ecbe8ed7ec, 0xbe8ed7ecbe8ed7ec), v_fadd32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v12))) & v_fcmp_ole32x4(v_fadd32x4(v12, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), u128(0xbe8ed7ecbe8ed7ec, 0xbe8ed7ecbe8ed7ec))) == 0) {
        return 1;
    }
    v8 = insert128(v_select32x4(v16, v8, v9), (uint64_t)v_select32x4(v15, v_shuffle64x2(v8, v8, 1, 2), v_shuffle64x2(v9, v9, 1, 2)), 64, 64);
    *(uint128_t *)a1 = v8;
    return 0;
}

void sub_143ca18a0(void *a1)
{
    struct s_141aba480_0 *v1;
    uint32_t local_4;

    v1 = ((struct s_140047ce0_0 *)(*(ptr_u *)a1));
    local_4 = 0;
    sub_141aba480(v1, 0.0, 2, &local_4, 0, 1);
    return;
}

int8_t sub_143ca18e0(void *a1)
{
    uint128_t v1, v2, v3;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(u128(0x461c4000461c4000, 0x461c4000461c4000), v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

uint64_t sub_143ca1920(struct s_143ca1920_0 *a1)
{
    struct s_143ca1920_32 *v1;
    uint64_t v2;
    uint8_t local_78[107];

    v1 = (struct s_143ca1920_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint8_t *)&local_78[106] = 0;
    *(uint64_u *)local_78 = v2;
    *(uint64_u *)&local_78[8] = 0xffffffff00000000;
    *(uint128_t *)&local_78[32] = 0;
    *(uint64_u *)&local_78[48] = 0;
    *(uint64_u *)&local_78[56] = 0x3f80000000000000;
    *(uint64_u *)&local_78[16] = 0xffffffffffffffff;
    *(uint128_t *)&local_78[64] = 0;
    *(uint64_u *)&local_78[80] = 0;
    *(uint64_u *)&local_78[88] = 0x3f80000000000000;
    *(uint64_u *)&local_78[96] = 0x5fdc867500000000;
    *(uint16_u *)&local_78[104] = 1;
    return sub_1412854f0(((void *)(v1->f0x8_64 & 0xfffffffffffffff0)), local_78);
}

void sub_143ca19a0(struct s_143ca19a0_0 *a1, void *a2, void *a3, struct s_143ca19a0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4;
    struct class_14621c380 *v5;
    uint64_t v6;
    uint32_t v7, v8;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = (void *)a8;
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = (void *)a5;
    v5 = (struct class_14621c380 *)sub_140871a00();
    if (v5 == NULL) {
        v6 = a1->f0x9c_32;
        v5 = NULL;
    } else {
        local_68 = *(uint128_t *)v1;
        local_78 = *(uint128_t *)v2;
        v7 = *(uint32_u *)v3;
        v8 = *(uint32_u *)v4;
        *(uint128_t *)local_58 = *(uint128_u *)a4;
        *(uint64_u *)&local_58[16] = a4->f0x10_64;
        ((struct class_14621c380 *)(v5))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), ((struct s_1400016d0_33 *)(*(uint64_u *)a3)), ((struct s_140001830_35 *)(local_58)), v8, v7, ((uint64_t)(&local_78)), ((uint64_t)(&local_68)));
        v6 = a1->f0x9c_32;
    }
    sub_140871790(v6, v5); return;
}

uint64_t sub_143ca1a80(void *a1, uint64_t a2)
{
    struct s_143ca1a80_32 *v1;
    uint64_t v2;
    uint8_t local_9;

    v1 = ((struct s_14002cd70_0 *)(*(ptr_u *)a1));
    if (v1->f0x156_8 != 1 || (v1->f0x1a_8 & 0x60) == 32) {
        v2 = sub_1409d3e70(0x2377dba8, (a2 & 0xffffffffffffff00) | 1);
        if ((uint8_t)v2 != 0) {
            return sub_14546b950(((struct s_140ae7ce0_0 *)(*(uint64_u *)a1)), 0, 0);
        }
    } else {
        sub_140c95e00(v1, 0xffffffff00000000);
        local_9 = 5;
        sub_1414b2d80(((struct s_14002cd70_0 *)(*(uint64_u *)a1)), &local_9, 0);
        v2 = sub_14546b950(((struct s_140ae7ce0_0 *)(*(uint64_u *)a1)), 0, 0);
    }
    return v2;
}

void sub_143ca1b00(struct class_14653e240 *a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct class_14651c380 *v3, *v5;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if ((*(uint8_t *)(v1 + 238) & 8) != 0) {
        return;
    }
    v2 = a1->f0x234_32;
    if ((int8_t)v2 > -1) {
        return;
    }
    v3 = (struct class_14651c380 *)a1->f0x860_64;
    if (v3 == NULL || v3->f0x10_32 == 0 || v3->f0x156_8 != 1 || (v3->f0x1a_8 & 0x20) != 0) {
        v4 = v2;
    } else {
        local_30 = (uint64_t)v3;
        *(ptr_u *)local_28 = &local_30;
        *(ptr_u *)&local_28[8] = (void *)sub_143cae200;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_28)));
        v4 = a1->f0x234_32;
        v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    }
    a1->f0x234_32 = v4 | 0x10000000;
    if ((*(uint8_t *)(v1 + 49) & 2) != 0) {
        ((void (*)(FD_ANYARGS))sub_143cae240)(a1, 0, 0);
    }
    v5 = (struct class_14651c380 *)a1->f0x860_64;
    if (v5 != NULL) {
        ((struct class_146535450 *)((struct class_146535450 *)a1))->vf59(1, 3, v5);
    }
    return;
}

void sub_143ca1be0(struct class_14653e240 *a1)
{
    void *v1, *v2, *v5, *v25, *v34, *v67, *v82, *v84, *v86, *v88, *v108, *v121, *v283;
    uint32_t v3, v11, v12, v14, v17, v20, v22, v27, v29, v36, v38, v45, v50, v57, v60, v66, v69, v70,
        v75, v90, v91, v92, v93, v95, v96, v106, v117, v136, v172, v178;
    struct s_143c95620_0 *v4;
    uint8_t v6, v15, v19, v26, v35, v63, v72, v97, v109, v110, v111, v112, v113, v114, v115, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v135, v137, v138, v151, v177, v184,
        v188, v212, v215;
    float v7, v42, v43, v53, v54, v104, v250, v251, v286, v288;
    struct s_143ca1be0_32 *v8;
    struct s_143ca1be0_33 *v9;
    uint64_t v10, v21, v28, v37, v41, v62, v105, v107, v118, v120, v182, v193, v221, v222, v284, v335,
        v336, v340, v347;
    bool v13, v59;
    struct s_143ca1be0_34 *v16;
    uint128_t v18, v23, v24, v30, v31, v32, v33, v39, v40, v46, v47, v49, v51, v52, v55, v56, v74, v76,
        v77, v78, v79, v80, v81, v83, v85, v87, v89, v98, v99, v100, v101, v102, v139, v142, v143, v144,
        v145, v146, v147, v149, v150, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162,
        v163, v164, v165, v166, v167, v168, v169, v170, v174, v175, v179, v180, v181, v183, v185, v186,
        v187, v190, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208,
        v209, v210, v211, v214, v216, v217, v218, v219, v220, v223, v224, v225, v226, v227, v228, v229,
        v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245,
        v246, v247, v248, v249, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264,
        v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280,
        v281, v282, v287, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301,
        v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317,
        v318, v319, v320, v321, v322, v323, v326, v327, v328, v329, v332, v333, v334, v341, v342, v343,
        v344, v345, v346, v348, v353, v354, v355, v356, v357;
    struct s_143ca1be0_44 *v44;
    struct s_143ca1be0_45 *v48;
    struct s_143ca1be0_38 *v58;
    struct s_1450c0f10_0 *v61;
    struct s_145312be0_0 *v64, *v65;
    struct s_143ca1be0_39 *v68;
    struct s_143ca1be0_40 *v71;
    struct s_143ca1be0_41 *v73;
    struct s_143ca1be0_42 *v94;
    struct s_143ca1be0_46 *v103;
    struct s_143ca1be0_43 *v116;
    struct s_143ca1be0_49 *v119;
    struct s_143ca1be0_50 *v134;
    struct s_140079270_0 *v140;
    struct class_14651c380 *v141;
    v256_t v148, v350, v351;
    int8_t v171;
    struct s_143ca1be0_47 *v173, *v189, *v213, *v324, *v325, *v330, *v331;
    struct s_143ca1be0_48 *v176;
    struct s_143ca1be0_51 *v191;
    struct s_143ca1be0_52 *v192;
    struct s_143ca1be0_53 *v194;
    struct s_14501ee50_0 *v252;
    struct s_14027f120_0 *v285;
    struct s_1406d8330_1 *v337;
    struct s_143ca1be0_55 *v338;
    struct s_143ca1be0_56 *v339;
    struct s_143ca1be0_57 *v349;
    struct s_143ca1be0_58 *v352;
    uint8_t local_358[16];
    uint8_t local_32c[4];
    uint8_t local_328[80];
    uint32_t local_2d4;
    uint8_t local_2d0[72];
    uint8_t local_288[92];
    uint8_t local_1f8[16];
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

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_143c95620_0 *)sub_144d9f7c0(v3);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return;
    }
    v5 = ((char *)(v1)) + 48;
    v6 = *(uint8_t *)v5;
    v7 = *(float_u *)&g_14abbef4c;
    v8 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
    v9 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
    v10 = v9->f0x8_32;
    v11 = (uint32_t)(((uint64_t)v1 - v8->f0x0_64) / v8->f0x8_32) << 2;
    v12 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v6 << 4)) + ((uint64_t)(v11 >> 5) << 2));
    *(uint32_u *)&local_328[64] = v12;
    v13 = !((v12 >> (v11 & 0x1f)) & 1);
    v14 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v10) ^ *(uint32_u *)&g_14abbef44;
    v15 = (uint8_t)v11 & 0x1f;
    *(uint32_u *)&local_2d0[8] = shl32(1, v15);
    v16 = (struct s_143ca1be0_34 *)sub_144f12500(v3);
    v17 = a1->f0x224_32;
    if ((int16_t)v17 < 0) {
        if ((v17 >> 22) & 1) {
            *(uint128_t *)(((char *)((void *)a1)) + 1568) = 0;
            if (__builtin_expect(!!((int8_t)a1->f0x234_8 > -1), 0)) {
                v18 = 0;
            } else {
                v19 = *(uint8_t *)v5;
                if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v19, *(uint32_u *)v2, local_288) == 0), 0)) {
                    v18 = 0;
                } else {
                    v20 = *(uint32_u *)local_288;
                    v21 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v19 << 3)) + 16) + ((uint64_t)(v20 >> 5) << 2);
                    v22 = atomic_or32(v21, (uint32_t)1 << ((uint8_t)v20 & 0x1f));
                    v18 = 0;
                }
            }
        } else {
            if ((v16->f0x216_8 & 8) != 0) {
                v23 = 0;
            } else {
                v23 = *(uint128_t *)(((char *)((void *)v16)) + 16);
            }
            v24 = (uint32_t)v23;
            v25 = ((char *)(v1)) + 96;
            *(uint128_t *)(((char *)((void *)a1)) + 1568) = v_fmuladd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), *(uint128_u *)v25, v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), *(uint128_u *)(((char *)(v1)) + 80), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 64))));
            if ((int8_t)a1->f0x234_8 <= -1) {
                v26 = *(uint8_t *)v5;
                if ((uint8_t)sub_144dd12a0(v26, *(uint32_u *)v2, local_288) != 0) {
                    v27 = *(uint32_u *)local_288;
                    v28 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v26 << 3)) + 16) + ((uint64_t)(v27 >> 5) << 2);
                    v29 = atomic_or32(v28, (uint32_t)1 << ((uint8_t)v27 & 0x1f));
                }
            }
            v30 = *(uint128_t *)v25;
            if ((v16->f0x216_8 & 8) != 0) {
                v31 = 0;
            } else {
                v31 = *(uint128_t *)(((char *)((void *)v16)) + 32);
            }
            v18 = v_fmul32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v30);
        }
        *(uint128_t *)(((char *)((void *)a1)) + 1584) = v18;
    } else if ((v17 >> 10) & 1) {
        if ((v16->f0x216_8 & 8) != 0) {
            v32 = 0;
        } else {
            v32 = *(uint128_t *)(((char *)((void *)v16)) + 16);
        }
        v33 = (uint32_t)v32;
        v34 = ((char *)(v1)) + 96;
        *(uint128_t *)(((char *)((void *)a1)) + 1568) = v_fmuladd32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), *(uint128_u *)v34, v_fmuladd32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), *(uint128_u *)(((char *)(v1)) + 80), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 64))));
        if ((int8_t)a1->f0x234_8 <= -1) {
            v35 = *(uint8_t *)v5;
            if ((uint8_t)sub_144dd12a0(v35, *(uint32_u *)v2, local_288) != 0) {
                v36 = *(uint32_u *)local_288;
                v37 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v35 << 3)) + 16) + ((uint64_t)(v36 >> 5) << 2);
                v38 = atomic_or32(v37, (uint32_t)1 << ((uint8_t)v36 & 0x1f));
            }
        }
        v39 = *(uint128_t *)v34;
        if ((v16->f0x216_8 & 8) != 0) {
            v40 = 0;
        } else {
            v40 = *(uint128_t *)(((char *)((void *)v16)) + 32);
        }
        *(uint128_t *)(((char *)((void *)a1)) + 1584) = v_fmul32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), v39);
    } else if ((v14 & (uint32_t)(((uint64_t)v13 << 2) + 3)) == 0) {
        v41 = (*(uint32_u *)&local_328[64] & *(uint32_u *)&local_2d0[8]) == 0;
        sub_143c95620(v4, v7);
        v42 = a1->f0x638_f32;
        v43 = *(float_u *)&g_14abbef54 * *(float_u *)(g_1461787a8 + (v41 << 2));
        v44 = (struct s_143ca1be0_44 *)sub_145033e90(v4);
        v45 = v44->f0x10_32;
        v46 = *(uint128_t *)v44;
        local_198 = v46;
        if ((uint8_t)sub_144edcf50(&local_198, v45) == 0) {
            v47 = 0;
        } else {
            v48 = (struct s_143ca1be0_45 *)sub_144ecfea0(v4);
            v49 = *(uint128_t *)v48;
            local_1a8 = v46;
            v50 = v48->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1a8, v45, 1,   &v51);
            local_1b8 = v49;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1b8, v50, 1,   &v52);
            v53 = as_f32((uint32_t)v51) - as_f32((uint32_t)v52);
            v47 = v_select32x4(insert128(v51, (uint32_t)-(int32_t)(v53 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v53 + 3.1415927f), insert128(v51, as_u32(v53), 0, 32), insert128(v51, as_u32(v53 + 6.2831855f), 0, 32)), insert128(v51, as_u32(v53 + -6.2831855f), 0, 32));
        }
        v54 = v43 * as_f32((uint32_t)v47);
        v55 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v54 < 0.0f), insert128(v47, as_u32(f32_fma(-v43, as_f32((uint32_t)v47), -0.0f)), 0, 32), (uint128_t)as_u32(v54));
        v56 = v55 ^ u128(0x8000000080000000, 0x8000000080000000);
        a1->f0x638_32 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v47)), (uint128_t)as_u32(v42), (uint128_t)as_u32(v42) ^ u128(0x8000000080000000, 0x8000000080000000)))) & v_select32x4((uint128_t)(uint32_t)-(int32_t)(v42 < as_f32((uint32_t)v56)), v56, insert128(v55, as_u32(f32_min_x86(as_f32((uint32_t)v55), v42)), 0, 32));
    } else if ((a1->f0x228_8 & 2) != 0) {
        sub_143c95b00(((uint64_t)(v4)), v7);
    }
    v57 = *(uint32_u *)v2;
    v58 = (struct s_143ca1be0_38 *)sub_1450f21c0(v57);
    v59 = v58 == NULL;
    if (__builtin_expect(!!(v59), 1)) {
        v60 = v57;
    } else {
        sub_142d77900(v58, v7);
        sub_144e52640(v58, (__clobbered_rdx & 0xffffffffffffff00) | (a1->f0x234_8 >> 7));
        v60 = *(uint32_u *)v2;
    }
    *(ptr_u *)&local_2d0[32] = v4;
    v61 = (struct s_1450c0f10_0 *)sub_144da10f0(v60);
    *(float_u *)local_2d0 = v7;
    *(uint8_t *)&local_2d0[4] = 0;
    if (v61 != NULL) {
        sub_1450c0f10(v61, ((uint64_t)(local_2d0)));
    }
    v62 = a1->f0x8_64;
    *(ptr_u *)&local_2d0[56] = v61;
    sub_144ff7fa0(v62);
    v63 = *(uint8_t *)&local_2d0[4];
    v64 = (struct s_145312be0_0 *)sub_14522c450(*(uint32_u *)v2);
    if (v64 != NULL) {
        v65 = (struct s_145312be0_0 *)sub_145312be0(v64);
        if (v65 != NULL) {
            sub_1453ec960(((struct class_1463cbb20 *)(v65)), v7);
        }
    }
    v66 = a1->f0x224_32;
    if (!v59) {
        if ((uint8_t)sub_144ead4e0(v58->f0x8_64, ((void *)(v58->f0x28_64))) != 0) {
            return;
        }
    }
    if ((*(uint8_t *)(((char *)(v1)) + 54) & 6) != 0) {
        return;
    }
    if ((*(uint8_t *)(((char *)(v1)) + 49) & 0x41) != 0) {
        return;
    }
    v67 = ((char *)(v1)) + 56;
    v68 = ((struct s_14002cd70_0 *)(*(ptr_u *)v67));
    v69 = v68->f0x10_32;
    *(ptr_u *)&local_2d0[64] = v68;
    if (v69 == 0) {
        return;
    }
    v70 = *(uint32_u *)v2;
    v71 = (struct s_143ca1be0_40 *)sub_1450ed6c0(v70);
    if (v71 == NULL || v71->f0x14c_8 == 0) {
        v72 = 0;
    } else {
        v73 = (struct s_143ca1be0_41 *)sub_144dd7540(v70);
        if (v73 == NULL || (v73->f0x11_8 & 8) == 0) {
            return;
        }
        if (v73->f0x8e8_64 == 0) {
            return;
        }
        v72 = 1;
    }
    v74 = *(uint128_t *)(((char *)((void *)a1)) + 1584);
    v75 = a1->f0x234_32;
    v76 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    if (((uint8_t)((v66 >> 23) & 1) | v63) == 0) {
        if ((((v_fcmp_ugt32x4(v78, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) | (((uint8_t)v75 & 0x20) == 0)) == 0) {
            v79 = *(uint128_t *)(((char *)((void *)a1)) + 1568);
            v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return;
            }
        }
    }
    v82 = ((char *)(v1)) + 64;
    v83 = *(uint128_t *)v82;
    v84 = ((char *)(v1)) + 80;
    v85 = *(uint128_t *)v84;
    v86 = ((char *)(v1)) + 96;
    v87 = *(uint128_t *)v86;
    v88 = ((char *)(v1)) + 112;
    v89 = *(uint128_t *)v88;
    v90 = ((v75 & 0x60) << 21) | (v75 & 0xf3ffffff);
    if (((uint8_t)v75 & 0x10) != 0) {
        v91 = v66 & 0xfffdffff;
        v92 = v90 & 0xffffff9f;
    } else if (((uint8_t)v75 & 0x40) != 0) {
        v91 = v66 | 0x20000;
        v92 = v90 & 0xffffffcf;
    } else {
        v91 = v66 & 0xfffdffff;
        v92 = (v90 & 0xf7ffff8f) | ((uint32_t)(v72 ^ 1) << 5);
    }
    a1->f0x224_32 = v91;
    a1->f0x234_32 = v92;
    if (v72 == 0) {
        if ((int8_t)v92 < 0) {
            v93 = *(uint32_u *)v2;
            v94 = (struct s_143ca1be0_42 *)sub_144e371c0(v93);
            v95 = *(uint32_u *)&local_328[64];
            if ((*(uint32_u *)&local_2d0[8] & v95) == 0) {
                v96 = shl32(6, v15);
                if ((v96 & v95) == 0) {
                    v97 = 1;
                    goto L_b109;
                }
                sub_144f2b0e0(local_288);
                v98 = *(uint128_t *)v88;
                v99 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v98, v98, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v100 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v99, v99, 1, 3)), 0x4200000042000000, v_fneg32x4(v98)), *(uint128_u *)local_288);
                v101 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
                v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                v103 = (struct s_143ca1be0_46 *)sub_144f2b4a0();
                v104 = f32_min_x86(v103->f0x6c_f32, 60.0f);
                v97 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7))) > v104 * v104;
            } else {
                v105 = sub_144d9fa40(v93);
                if (v105 == 0) {
                    v106 = as_u32(v7);
                    goto L_b60;
                }
                v107 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
                v108 = (void *)(v105 + v107);
                v109 = *(uint8_t *)(((char *)(v108)) + 24);
                if (v109 != 30) {
                    v110 = v109;
                } else {
                    v111 = *(uint8_t *)(((char *)(v108)) + 25);
                    if (v111 != 30) {
                        v110 = v111;
                    } else {
                        v112 = *(uint8_t *)(((char *)(v108)) + 26);
                        if (v112 != 30) {
                            v110 = v112;
                        } else {
                            v113 = *(uint8_t *)(((char *)(v108)) + 27);
                            if (v113 != 30) {
                                v110 = v113;
                            } else {
                                v114 = *(uint8_t *)(((char *)(v108)) + 28);
                                if (v114 != 30) {
                                    v110 = v114;
                                } else {
                                    v115 = *(uint8_t *)(((char *)(v108)) + 29);
                                    if (v115 == 30) {
                                        v106 = as_u32(v7);
                                        goto L_b60;
                                    }
                                    v110 = v115;
                                }
                            }
                        }
                    }
                }
                v116 = ((struct s_1439872f0_0 *)(*(ptr_u *)(v105 + ((uint64_t)v110 << 3) + 160)));
                if (v116 == NULL || v116->f0x114_8 < 2) {
                    v106 = as_u32(v7);
                    goto L_b60;
                }
                v97 = v94->f0x63_8 >> 2;
            }
            if ((v97 & 1) == 0) goto L_b110;
        L_b109:
            if ((v94->f0x64_8 & 2) != 0) {
                if (((uint8_t)v14 & 0x1f) != 0) {
                    v106 = as_u32(v7);
                    goto L_b60;
                }
                sub_1439872f0(v94);
                v106 = as_u32(v7);
                goto L_b60;
            }
        L_b110:
            if ((v97 & 1) == 0) {
                v106 = as_u32(v7);
            } else {
                v117 = *(uint32_u *)v2;
                v118 = sub_144d9fa40(v117);
                if (v118 == 0) {
                    v119 = NULL;
                } else {
                    v120 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
                    v121 = (void *)(v118 + v120);
                    v122 = *(uint8_t *)(((char *)(v121)) + 24);
                    if (v122 != 30) {
                        v123 = v122;
                        v119 = ((struct s_14208ac00_1 *)(*(ptr_u *)(v118 + ((uint64_t)v123 << 3) + 160)));
                    } else {
                        v124 = *(uint8_t *)(((char *)(v121)) + 25);
                        if (v124 != 30) {
                            v125 = v124;
                            v119 = ((struct s_14208ac00_1 *)(*(ptr_u *)(v118 + ((uint64_t)v125 << 3) + 160)));
                        } else {
                            v126 = *(uint8_t *)(((char *)(v121)) + 26);
                            if (v126 != 30) {
                                v127 = v126;
                                v119 = ((struct s_14208ac00_1 *)(*(ptr_u *)(v118 + ((uint64_t)v127 << 3) + 160)));
                            } else {
                                v128 = *(uint8_t *)(((char *)(v121)) + 27);
                                if (v128 != 30) {
                                    v129 = v128;
                                    v119 = ((struct s_14208ac00_1 *)(*(ptr_u *)(v118 + ((uint64_t)v129 << 3) + 160)));
                                } else {
                                    v130 = *(uint8_t *)(((char *)(v121)) + 28);
                                    if (v130 != 30) {
                                        v131 = v130;
                                        v119 = ((struct s_14208ac00_1 *)(*(ptr_u *)(v118 + ((uint64_t)v131 << 3) + 160)));
                                    } else {
                                        v132 = *(uint8_t *)(((char *)(v121)) + 29);
                                        if (v132 != 30) {
                                            v133 = v132;
                                            v119 = ((struct s_14208ac00_1 *)(*(ptr_u *)(v118 + ((uint64_t)v133 << 3) + 160)));
                                        } else {
                                            v119 = NULL;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                v134 = (struct s_143ca1be0_50 *)sub_144f12500(v117);
                if (v134 == NULL) {
                    v135 = 0;
                } else {
                    v136 = v134->f0x218_32 & 0x6000000;
                    v135 = v136 == 0;
                    if (v119 != NULL && v136 == 0) {
                        v135 = v119->f0x114_8 == 2;
                    }
                }
                if ((*(uint32_u *)&local_328[64] & *(uint32_u *)&local_2d0[8]) == 0) {
                    if (v119 == NULL) goto L_143ca29a5;
                } else if (((v119 != NULL) & v135) == 0) goto L_143ca29a5;
                v137 = v119->f0x119_8;
                v138 = v137;
                if ((v137 & 0x10) != 0) {
                    return;
                }
                if (v119->f0x116_8 == 0) {
                    v138 = v137 | v119->f0x11a_8;
                }
                if ((v138 & 8) == 0) {
                    return;
                }
                v106 = v119->f0x10c_32;
                goto L_b60;
            L_143ca29a5:
                if (((uint8_t)v14 & 1) != 0) {
                    return;
                }
                v106 = as_u32(v7 + v7);
            }
        } else {
            v106 = as_u32(v7);
        }
    L_b60:
        if ((a1->f0x222_8 & 2) != 0) {
            return;
        }
        v139 = *(uint128_t *)(((char *)((void *)a1)) + 1568);
        v140 = ((struct s_14002fc40_0 *)(*(ptr_u *)&local_2d0[32]));
        *(v256_u *)local_328 = v256(0, 0, 0, 0);
        *(v256_u *)&local_328[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_328 = 0x3f800000;
        *(uint32_u *)&local_328[20] = 0x3f800000;
        *(uint32_u *)&local_328[40] = 0x3f800000;
        if ((uint8_t)sub_144eea730(v140, 0, 0) == 0) {
            v141 = (struct class_14651c380 *)a1->f0x860_64;
            if ((v141->f0x1a_8 & 0x40) != 0) {
                *(uint8_t *)local_288 = 1;
                *(uint64_u *)&local_288[4] = 0;
                sub_1454357e0(v141, 0, ((struct s_1454357e0_2 *)(local_288)));
            }
        }
        v142 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v89, v89, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v143 = v106;
        v144 = v_shuffle32x4(v143, v143, 0, 0, 0, 0);
        if ((v_fcmp_uge32x4(u128(0x322bcc77322bcc77, 0x322bcc77322bcc77), v78) & u128(0x8000000080000000, 0x8000000080000000)) != 0 || (*(uint8_t *)(a1->f0x860_64 + 26) & 0x20) != 0) {
            *(uint128_t *)local_328 = v83;
            *(uint128_t *)&local_328[16] = v85;
            *(uint128_t *)&local_328[32] = v87;
        } else {
            v145 = rsqrtps(v78);
            v146 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v78) & v_fmul32x4(v78, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v78, v_fmul32x4(v145, v145)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v145, v145));
            v147 = rcpps(v146);
            v148 = *(v256_u *)v82;
            *(v256_u *)&local_288[16] = *(v256_u *)v84;
            *(v256_u *)local_288 = v148;
            v149 = *(uint128_t *)v88;
            v150 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v149, v149, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_288[48] = v_fmuladd32x4(v_shuffle64x2(v150, v150, 1, 3), 0x4200000042000000, v149);
            local_1d8 = v_fmul32x4(v144, v146);
            local_1c8 = v_fmul32x4(v74, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v146, v147, u128(0xbf800000bf800000, 0xbf800000bf800000))), v147, v147));
            sub_143cae000(local_328, ((struct s_140103c40_33 *)(local_288)), ((struct s_1400f9050_37 *)(&local_1c8)), &local_1d8);
        }
        if ((*(uint32_u *)&g_14abbef44 & 0x1f) != ((uint32_t)*(uint16_u *)(((char *)(v1)) + 248) & 0x1f)) {
            v151 = a1->f0xa3e_8;
            if (__builtin_expect(!!(v151 < 64), 0)) {
                a1->f0xa3e_8 = v151 + 1;
                goto L_b90;
            }
        }
        v153 = *(uint128_t *)&local_328[16];
        v152 = *(uint128_t *)local_328;
        v154 = v_shuffle32x4(v153, v153, 2, 0, 5, 7);
        v155 = v_shuffle32x4(v153, v153, 1, 2, 4, 7);
        v156 = v_fmuladd32x4(v_fneg32x4(v155), v_shuffle32x4(v152, v152, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v152, v152, 1, 2, 4, 7), v154));
        v157 = v_fmuladd32x4(v_fneg32x4(v154), v_shuffle32x4(v156, v156, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v156, v156, 2, 0, 5, 7), v155));
        v158 = v_shuffle32x4(v_fmul32x4(v153, v153), 0, 0, 1, 2, 7);
        v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
        v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
        v161 = rsqrtps(v160);
        v162 = v_shuffle32x4(v_fmul32x4(v156, v156), 0, 0, 1, 2, 7);
        v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
        v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
        v165 = rsqrtps(v164);
        v166 = v_shuffle32x4(v_fmul32x4(v157, v157), 0, 0, 1, 2, 7);
        v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
        v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
        v169 = rsqrtps(v168);
        *(uint128_t *)local_328 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v169, v169), v168), u128(0x3f0000003f000000, 0x3f0000003f000000)), v169, v169), v157);
        *(uint128_t *)&local_328[16] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v161, v161), v160), u128(0x3f0000003f000000, 0x3f0000003f000000)), v161, v161), v153);
        *(uint128_t *)&local_328[32] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v165, v165), v164), u128(0x3f0000003f000000, 0x3f0000003f000000)), v165, v165), v156);
        a1->f0xa3e_8 = 0;
    L_b90:
        v170 = v_fmuladd32x4(v_shuffle64x2(v142, v142, 1, 3), 0x4200000042000000, v89);
        if ((*(uint8_t *)(a1->f0x860_64 + 26) & 0x20) == 0) {
            v170 = v_fmuladd32x4(v139, v144, v170);
        }
        *(uint128_t *)&local_328[48] = v170;
        v171 = a1->f0x234_32;
        if ((uint32_t)sub_144dc06c0(a1->f0x998_32) != 0) {
            sub_145354820(a1, 1);
        }
        if (v171 <= -1) {
            *(v256_u *)(((char *)((void *)a1)) + 2112) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)a1)) + 2080) = v256(0, 0, 0, 0);
            v172 = *(uint32_u *)v2;
            if (sub_144dd7510(v172) == 0) {
                if ((uint8_t)sub_144eada10(((struct s_1400016d0_33 *)(v1))) == 0) {
                    v173 = (struct s_143ca1be0_47 *)a1->f0x928_64;
                    if (v173->f0xc_8 != 3) {
                        if ((uint8_t)sub_141fd5250(v172) != 0) {
                            v174 = v173->f0x28_32;
                            v175 = v_shuffle32x4(v174, v174, 0, 0, 0, 0);
                            v176 = (struct s_143ca1be0_48 *)sub_145238d70(v172);
                            if (__builtin_expect(!!(v176->f0x58_32 == -1 || v176->f0x5c_32 == 0xffff), 0)) {
                                v177 = 0;
                            } else {
                                v177 = v176->f0x74_8 >> 7;
                            }
                            if ((a1->f0x235_8 & 4) == 0) {
                                v178 = v172;
                            } else {
                                if ((uint8_t)sub_14208ac00(((struct s_14002cd70_0 *)(*(uint64_u *)v67)), v176) != 0) {
                                    v179 = v176->f0x18_32;
                                    v180 = v_shuffle32x4(v179, v179, 0, 0, 0, 0);
                                    if (v177 == 0) {
                                        v181 = v180;
                                        v177 = 0;
                                        goto L_b146;
                                    }
                                    *(uint32_u *)local_32c = 0;
                                    sub_145362750(local_288);
                                    local_f8 = *(uint128_t *)&local_328[48];
                                    *(uint128_u *)local_358 = 0;
                                    v182 = sub_144f413e0(&local_f8, local_32c, 1, 0, *(uint64_u *)local_358, *(uint64_u *)&local_358[8], 1, ((uint64_t)(local_288)), 0);
                                    v183 = *(uint32_u *)local_32c;
                                    v184 = (uint32_t)v182 != 0;
                                    local_108 = *(uint128_t *)&local_328[48];
                                    v185 = (uint32_t)sub_140039840(&local_108, 0, 0, 0.0, 4);
                                    v181 = v_shuffle32x4(v185, v185, 0, 0, 0, 0);
                                    v186 = v_fcmp_uge32x4(v183, v181);
                                    v187 = v186 | v_fcmp_uge32x4(v181, v_shuffle64x2(v170, v170, 1, 2));
                                    v188 = (uint8_t)v187 & v184;
                                    v177 = v188;
                                    if (v188 == 1) {
                                        v189 = (struct s_143ca1be0_47 *)a1->f0x928_64;
                                        v190 = (uint128_t)as_u32((as_f32((uint32_t)v175) + as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v189, 5))(v189, v187, v186))) * 0.6666667f);
                                        v181 = v_fadd32x4(v180, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v_shuffle32x4(v183, v183, 0, 0, 0, 0), v180), v_shuffle32x4(v190, v190, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000)), 0));
                                    }
                                    goto L_b146;
                                }
                                v178 = *(uint32_u *)v2;
                            }
                            v191 = (struct s_143ca1be0_51 *)sub_144dd79f0(v178);
                            if (__builtin_expect(!!(v191 != NULL), 1)) {
                                v192 = (struct s_143ca1be0_52 *)v191->f0x11e8_64;
                                v193 = v191->f0x13b0_64;
                                if (((v193 == 0) | (v192 == NULL)) == 0) {
                                    *(uint64_u *)&local_328[64] = v193;
                                    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_288))->ctor_5();
                                    if (__builtin_expect(!!((uint8_t)sub_145156580(v192->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v192->f0x2760_8, *(uint32_u *)&local_288[64], *(uint32_u *)&local_288[88]) != 0), 1)) {
                                        v194 = ((struct s_14047f840_33 *)(*(ptr_u *)&local_328[64]));
                                        if (v192->f0x2af0_32 != 2) {
                                            local_1e8 = *(uint128_t *)v88;
                                            sub_144dc3790(&local_1e8, local_1f8);
                                            sub_145311020(v194, local_288, local_1f8, 0);
                                            v195 = *(uint32_u *)&local_288[8];
                                            v181 = v_shuffle32x4(v195, v195, 0, 0, 0, 0);
                                            if ((uint8_t)sub_140e00190(v194->f0x2030_32) != 0) goto L_b146;
                                            v181 = v_fsub32x4(v181, v175);
                                            goto L_b146;
                                        }
                                    }
                                }
                            }
                            if ((a1->f0x235_8 & 4) == 0) {
                                v181 = u128(0xc61c4000c61c4000, 0xc61c4000c61c4000);
                            } else if (*(int8_t *)(sub_144fa1860(v178) + 3651) > -1) {
                                v181 = u128(0xc61c4000c61c4000, 0xc61c4000c61c4000);
                            } else {
                                local_118 = *(uint128_t *)&local_328[48];
                                v196 = (uint32_t)sub_140039840(&local_118, 0, 0, 0.0, 4);
                                v181 = v_shuffle32x4(v196, v196, 0, 0, 0, 0);
                            }
                        L_b146:
                            if ((v_fcmp_olt32x4(u128(0xc61c4000c61c4000, 0xc61c4000c61c4000), v181) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                if (__builtin_expect(!!(v177 == 0), 0)) {
                                    v181 = v_fadd32x4(v181, v175);
                                }
                                v197 = v_shuffle32x4(v170, v170, 2, 2, 6, 6);
                                v198 = v_select32x4(v_fcmp_ole32x4(v_fadd32x4(v197, u128(0xc1200000c1200000, 0xc1200000c1200000)), v181) & v_fcmp_ole32x4(v181, v_fadd32x4(v197, u128(0x4120000041200000, 0x4120000041200000))), v181, v197);
                                v199 = v_fmul32x4(v139, v139);
                                v200 = (uint32_t)v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                                v201 = v_shuffle32x4(v200, v200, 0, 0, 0, 0);
                                v202 = rsqrtps(v201);
                                v203 = v_fsub32x4(v198, v197);
                                v204 = v_fcmp_une32x4(v203, 0) & ((v203 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v205 = v_fmuladd32x4(v204, v_fmul32x4(v144, v_fmuladd32x4(v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v201), v_fmuladd32x4(v201, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v202, v202), v201), u128(0x3f0000003f000000, 0x3f0000003f000000)), v202, v202), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd))), u128(0x40a0000040a00000, 0x40a0000040a00000), u128(0x40a0000040a00000, 0x40a0000040a00000))), v197);
                                v206 = v_fsub32x4(v198, v205);
                                v207 = ((v206 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_une32x4(v206, 0);
                                v208 = v_shuffle32x4(v170, v198, 0, 1, 6, 3);
                                if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_ole32x4(v_fadd32x4(v204, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v207) & (uint32_t)v_fcmp_ole32x4(v207, v_fadd32x4(v204, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 1) != 0), 0)) {
                                    v209 = v_shuffle32x4(v170, v205, 0, 1, 6, 3);
                                } else {
                                    v209 = v208;
                                }
                                if (as_f32((uint32_t)v198) > as_f32((uint32_t)v205)) {
                                    v209 = v208;
                                }
                                *(uint128_t *)&local_328[48] = v209;
                                v210 = *(uint128_t *)(((char *)((void *)v176)) + 48);
                                v211 = v_shuffle32x4(v_fmul32x4(v210, v210), 0, 0, 1, 2, 7);
                                v212 = (v176->f0x5c_32 != 0xffff) & (v176->f0x58_32 != -1);
                                v213 = (struct s_143ca1be0_47 *)a1->f0x928_64;
                                v214 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
                                v215 = v213->f0xc_8;
                                v216 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
                                v217 = rsqrtps(v216);
                                v218 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v216), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v217, v217), v216), u128(0x3f0000003f000000, 0x3f0000003f000000)), v217, v217), v210), u128(0x3f800000, 0x0));
                                if (v215 != 4) {
                                    if (((v212 ^ 1) | ((uint8_t)(v215 - 1) > 1)) == 0) {
                                        v219 = v_fmuladd32x4(0, *(uint128_u *)local_328, v209);
                                        local_168 = v218;
                                        v220 = v213->f0x28_32;
                                        local_178 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v220, v220, 0, 0, 0, 0)), *(uint128_u *)&local_328[32], v_fmuladd32x4(0, *(uint128_u *)&local_328[16], v219));
                                        sub_1452790b0(((struct s_1452790b0_0 *)(local_288)), a1, 0xffffffff00000000, &local_178, ((uint64_t)(&local_168)), 0, 0, 0);
                                        v221 = (uint64_t)local_288;
                                        v222 = 0;
                                        sub_1412367c0(a1, v222, ((struct s_1412367c0_2 *)(v221)));
                                    }
                                } else {
                                    v223 = *(uint32_u *)&local_328[8];
                                    v224 = v_shuffle32x4(v223, v223, 0, 0, 0, 0);
                                    v225 = *(uint32_u *)&local_328[32];
                                    v226 = *(uint128_t *)local_328;
                                    v227 = *(uint32_u *)&local_328[40];
                                    v228 = v_shuffle32x4(v227, v227, 0, 0, 0, 0);
                                    *(uint128_t *)&local_328[64] = v209;
                                    v229 = rcpps(v224);
                                    v230 = v_fmuladd32x4(v_fmuladd32x4(v224, v229, u128(0xbf800000bf800000, 0xbf800000bf800000)), v229, v_fneg32x4(v229));
                                    v231 = *(uint32_u *)&local_328[16];
                                    v232 = v_fmuladd32x4(v_fneg32x4(v226), v226, u128(0x3f8000003f800000, 0x3f8000003f800000));
                                    v233 = rsqrtps(v232);
                                    v234 = v224 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                    v235 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v234), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v234));
                                    v236 = v_select32x4(v235, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v233, v233), v232), u128(0x3f0000003f000000, 0x3f0000003f000000)), v233, v233), v232) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v232), v228, 1, 2), insert128(v228, (uint64_t)v226, 64, 64), 2, 0, 6, 4), v_fmul32x4(v230, v_shuffle32x4(v225, v225, 0, 0, 0, 0)));
                                    v237 = v_select32x4(v235, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v226, *(uint128_u *)&local_328[16], 1, 3), v226, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v230, v_shuffle32x4(v231, v231, 0, 0, 0, 0)));
                                    v238 = rcpps(v236);
                                    v239 = v236 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    v240 = v_fmul32x4(v237, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v236, v238, u128(0xbf800000bf800000, 0xbf800000bf800000))), v238, v238));
                                    v241 = rcpps(v240);
                                    v242 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v240 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                                    v243 = v_select32x4(v242, v_fmuladd32x4(v_fmuladd32x4(v240, v241, u128(0xbf800000bf800000, 0xbf800000bf800000)), v241, v_fneg32x4(v241)), v240);
                                    v244 = v_fmul32x4(v243, v243);
                                    v245 = v_fmul32x4(v244, v244);
                                    v246 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v245, v245), v243), v_fmuladd32x4(v244, v_fmuladd32x4(v244, v_fmuladd32x4(v244, v_fmuladd32x4(v244, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v244, v243), v_fmuladd32x4(v244, v_fmuladd32x4(v244, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v242 & ((v240 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v243)));
                                    v247 = v_select32x4(v_fcmp_oeq32x4(v236, v239), v_select32x4(v_fcmp_olt32x4(0, v237), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v236, v239), v_fadd32x4(v246, v_select32x4(v_fcmp_olt32x4(v237, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v246));
                                    v248 = v247 & v235;
                                    v249 = v_shuffle32x4(v248, v248, 2, 2, 6, 6);
                                    if (__builtin_expect(!!(((0.999f > as_f32((uint32_t)v_shuffle64x2(v218, v218, 1, 2))) & v212) != 1), 0)) {
                                        v250 = 0.0f;
                                        v251 = as_f32((uint32_t)v247);
                                    } else {
                                        *(uint128_t *)&local_2d0[40] = v247;
                                        v252 = ((struct s_14044cb70_0 *)(*(ptr_u *)&local_2d0[56]));
                                        v253 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle64x2(v248, v248, 1, 2)) * -0.63661975f);
                                        v254 = v_shuffle32x4(v253, v253, 0, 0, 0, 0);
                                        v255 = v_ftosi_rtz32x4(v_fadd32x4(v254, (v254 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                                        v256 = v_sitof32x4(v255);
                                        v257 = v_fmuladd32x4(v256, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v256), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v249)));
                                        v258 = v_fmul32x4(v257, v257);
                                        v259 = v_fmuladd32x4(v_fmul32x4(v258, v257), v_fmuladd32x4(v258, v_fmuladd32x4(v258, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v257);
                                        v260 = v_fmuladd32x4(v258, v_fmuladd32x4(v258, v_fmuladd32x4(v258, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                        v261 = v255 & u128(0x100000001, 0x100000001);
                                        v262 = v_select32x4(v_eq32x4(v261, 0), v259, v260);
                                        v263 = v_select32x4(v_sub32x4(0, v261), v259, v260);
                                        v264 = v_fmul32x4(v218, v_select32x4(v_eq32x4(v255 & u128(0x200000002, 0x200000002), 0), v262, v262 ^ u128(0x8000000080000000, 0x8000000080000000)));
                                        v265 = v_fmul32x4(v218, v_select32x4(v_eq32x4(v_sub32x4(v255, v_eq32x4(v259, v259)) & u128(0x200000002, 0x200000002), 0), v263, v263 ^ u128(0x8000000080000000, 0x8000000080000000)));
                                        v266 = v_shuffle32x4(v265, v265, 1, 0, 7, 7);
                                        v267 = v_fadd32x4(v264, v266);
                                        v268 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v266, v264), v267, 0, 4, 1, 5), v_shuffle32x4(v218, v267, 2, 1, 5, 7), 2, 1, 4, 6);
                                        v269 = v_fmul32x4(v268, v268);
                                        v270 = v_fmul32x4(v_shuffle32x4(v268, v268, 1, 2, 5, 6), u128(0x3f80000000000000, 0x3f80000000000000));
                                        v271 = v_shuffle32x4(v269, v269, 1, 2, 5, 6);
                                        v272 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v271, v271, 0, 2, 4, 6), v_shuffle32x4(v271, v271, 1, 3, 5, 7)));
                                        v273 = rsqrtps(v272);
                                        v274 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v273, v273), v272), u128(0x3f0000003f000000, 0x3f0000003f000000)), v273, v273), v_fadd32x4(v_shuffle32x4(v270, v270, 0, 2, 4, 6), v_shuffle32x4(v270, v270, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                        v275 = v274 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                        v276 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v275);
                                        v277 = v_fmul32x4(v274, v274);
                                        v278 = rsqrtps(v276);
                                        v279 = v_fmuladd32x4(v_fmul32x4(v277, v277), v_fmuladd32x4(v275, v_fmuladd32x4(v275, v_fmuladd32x4(v275, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v275, v_fmuladd32x4(v275, v_fmuladd32x4(v275, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                                        v280 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v276) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v278, v278), v276), u128(0x3f0000003f000000, 0x3f0000003f000000)), v278, v278), v276);
                                        v281 = v_select32x4(v274, v_fmuladd32x4(v_fneg32x4(v279), v280, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v279, v280));
                                        v282 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v267 ^ 0x80000000)), v281, v281 ^ u128(0x8000000080000000, 0x8000000080000000));
                                        if (__builtin_expect(!!(v252 == NULL), 0)) {
                                            v250 = as_f32((uint32_t)v282);
                                            v251 = as_f32((uint32_t)*(uint128_t *)&local_2d0[40]);
                                        } else {
                                            v283 = (void *)sub_14501ee40(v252);
                                            v251 = as_f32((uint32_t)*(uint128_t *)&local_2d0[40]);
                                            if (v283 == NULL) {
                                                v250 = as_f32((uint32_t)v282);
                                            } else {
                                                *(uint32_u *)local_288 = 0;
                                                *(uint32_u *)local_32c = 0;
                                                VCALL(v283, 142)(v283, local_288, local_32c);
                                                v284 = sub_144e6ea40(*(uint32_u *)v2);
                                                if (v284 == 0) {
                                                    v285 = NULL;
                                                } else {
                                                    v285 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(v284)));
                                                }
                                                v286 = *(float_u *)local_32c;
                                                v287 = (uint128_t)as_u32(v286) ^ u128(0x8000000080000000, 0x8000000080000000);
                                                v288 = *(float_u *)local_288;
                                                if (!(0.09f >= f32_max_x86(as_f32((uint32_t)v287), v286))) {
                                                    v289 = (uint128_t)as_u32(v288);
                                                } else if (!(0.09f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v288) ^ u128(0x8000000080000000, 0x8000000080000000))), v288))) {
                                                    v289 = (uint128_t)as_u32(v288);
                                                } else {
                                                    local_2d4 = 0;
                                                    if ((uint8_t)sub_14027f120(v285, 0xc822bf3b, &local_2d4) != 0) {
                                                        sub_142089d60(local_288, local_32c, local_2d4);
                                                    }
                                                    v289 = *(uint32_u *)local_288;
                                                    v287 = (uint128_t)*(uint32_u *)local_32c ^ u128(0x8000000080000000, 0x8000000080000000);
                                                    v251 = as_f32((uint32_t)*(uint128_t *)&local_2d0[40]);
                                                }
                                                v290 = v289 ^ u128(0x8000000080000000, 0x8000000080000000);
                                                v250 = as_f32((uint32_t)v_select32x4(insert128(v282, (uint32_t)-(int32_t)(as_f32((uint32_t)v282) < as_f32((uint32_t)v287)), 0, 32), v287, insert128(v290, as_u32(f32_min_x86(as_f32((uint32_t)v290), as_f32((uint32_t)v282))), 0, 32)));
                                            }
                                        }
                                    }
                                    *(uint128_t *)&local_2d0[8] = v218;
                                    if (!(v250 > v251)) {
                                        if (v251 > v250) {
                                            v251 = f32_fma(as_f32(v106), -0.7853982f, v251);
                                            if (__builtin_expect(!!(v250 > v251), 0)) {
                                                v251 = v250;
                                            }
                                        }
                                    } else {
                                        v251 = f32_fma(as_f32(v106), 0.7853982f, v251);
                                        if (v251 > v250) {
                                            v251 = v250;
                                        }
                                    }
                                    v291 = v_fmul32x4(v249, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                                    v292 = v_ftosi_rtz32x4(v_fadd32x4(v291, (v291 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                                    v293 = v_sitof32x4(v292);
                                    v294 = v292 & u128(0x100000001, 0x100000001);
                                    v295 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v293, v_fmuladd32x4(v293, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v249));
                                    v296 = v_fmul32x4(v295, v295);
                                    v297 = v_fmuladd32x4(v_fmul32x4(v295, v296), v_fmuladd32x4(v296, v_fmuladd32x4(v296, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v295);
                                    v298 = v_fmuladd32x4(v296, v_fmuladd32x4(v296, v_fmuladd32x4(v296, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                    v299 = v_select32x4(v_eq32x4(v294, 0), v297, v298);
                                    v300 = v_select32x4(v_sub32x4(0, v294), v297, v298);
                                    v301 = v_eq32x4(v292 & u128(0x200000002, 0x200000002), 0);
                                    v302 = v_select32x4(v301, v299, v299 ^ u128(0x8000000080000000, 0x8000000080000000));
                                    v303 = v_eq32x4(v301, v301);
                                    v304 = v_select32x4(v_eq32x4(v_sub32x4(v292, v303) & u128(0x200000002, 0x200000002), 0), v300, v300 ^ u128(0x8000000080000000, 0x8000000080000000));
                                    v305 = v_fmuladd32x4(v302, 0x3f80000000000000, v_fmul32x4(0x3f800000, v304));
                                    v306 = v_fmuladd32x4(v_fneg32x4(v302), 0x3f800000, v_fmul32x4(0x3f80000000000000, v304));
                                    *(uint128_t *)local_328 = v305;
                                    v307 = (uint128_t)as_u32(v251 * 0.63661975f);
                                    v308 = v_shuffle32x4(v307, v307, 0, 0, 0, 0);
                                    v309 = v_ftosi_rtz32x4(v_fadd32x4(v308, (v308 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                                    v310 = v_sitof32x4(v309);
                                    v311 = v_fmuladd32x4(v310, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v310, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v251), (uint128_t)as_u32(v251), 0, 0, 0, 0)));
                                    v312 = v_fmul32x4(v311, v311);
                                    v313 = v_fmuladd32x4(v312, v_fmuladd32x4(v312, v_fmuladd32x4(v312, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                    v314 = v_fmuladd32x4(v_fmul32x4(v312, v311), v_fmuladd32x4(v312, v_fmuladd32x4(v312, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v311);
                                    v315 = v309 & u128(0x100000001, 0x100000001);
                                    v316 = *(uint128_t *)&local_2d0[8];
                                    v317 = v_select32x4(v_eq32x4(v315, 0), v314, v313);
                                    v318 = v_select32x4(v_sub32x4(0, v315), v314, v313);
                                    v319 = v_select32x4(v_eq32x4(v309 & u128(0x200000002, 0x200000002), 0), v317, v317 ^ u128(0x8000000080000000, 0x8000000080000000));
                                    v320 = v_select32x4(v_eq32x4(v_sub32x4(v309, v303) & u128(0x200000002, 0x200000002), 0), v318, v318 ^ u128(0x8000000080000000, 0x8000000080000000));
                                    v321 = v_fmuladd32x4(v319, u128(0x3f800000, 0x0), v_fmul32x4(v306, v320));
                                    v322 = v_fmuladd32x4(v_fneg32x4(v319), v306, v_fmul32x4(v320, u128(0x3f800000, 0x0)));
                                    v323 = *(uint128_t *)&local_328[64];
                                    *(uint128_t *)&local_328[16] = v321;
                                    *(uint128_t *)&local_328[32] = v322;
                                    if (v212 != 0) {
                                        local_128 = v316;
                                        v324 = (struct s_143ca1be0_47 *)a1->f0x928_64;
                                        v325 = v324->f0xc_8 != 4 ? NULL : v324;
                                        v326 = v325->f0x70_32;
                                        v327 = v325->f0x74_32;
                                        v328 = v325->f0x28_32;
                                        v329 = v_fneg32x4(v322);
                                        local_138 = v_fmuladd32x4(v329, v_shuffle32x4(v328, v328, 0, 0, 0, 0), v_fmuladd32x4(v321, v_shuffle32x4(v327, v327, 0, 0, 0, 0), v_fmuladd32x4(v305, v_shuffle32x4(v326, v326, 0, 0, 0, 0), v323)));
                                        sub_1452790b0(((struct s_1452790b0_0 *)(local_288)), a1, 0xffffffff00000000, &local_138, ((uint64_t)(&local_128)), 0, 0, 0);
                                        sub_1412367c0(a1, 0, ((struct s_1412367c0_2 *)(local_288)));
                                        local_148 = v316;
                                        v330 = (struct s_143ca1be0_47 *)a1->f0x928_64;
                                        v331 = v330->f0xc_8 != 4 ? NULL : v330;
                                        v332 = v331->f0x80_32;
                                        v333 = v331->f0x84_32;
                                        v334 = v331->f0x28_32;
                                        local_158 = v_fmuladd32x4(v329, v_shuffle32x4(v334, v334, 0, 0, 0, 0), v_fmuladd32x4(v321, v_shuffle32x4(v333, v333, 0, 0, 0, 0), v_fmuladd32x4(v305, v_shuffle32x4(v332, v332, 0, 0, 0, 0), v323)));
                                        sub_1452790b0(((struct s_1452790b0_0 *)(local_288)), a1, 0xffffffff00000000, &local_158, ((uint64_t)(&local_148)), 0, 0, 0);
                                        v335 = (uint64_t)local_288;
                                        v336 = 1;
                                        sub_1412367c0(a1, v336, ((struct s_1412367c0_2 *)(v335)));
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v337 = (struct s_1406d8330_1 *)sub_144dd79f0(*(uint32_u *)v2);
        if (v337 != NULL) {
            sub_1406d8330(((struct s_14047f060_0 *)(((char *)((void *)v337)) + 120)), v337, local_328);
        }
        v338 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_2d0[64]));
        v339 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_2d0[32]));
        if (v338->f0x156_8 == 1 && (v338->f0x1a_8 & 0x20) == 0) {
            *(uint8_t *)local_288 = 2;
            sub_1414b2d80(v338, local_288, 0);
        }
        v340 = sub_144e23920(*(uint32_u *)v2);
        a1->f0x234_32 = (a1->f0x234_32 & 0xffffefff) | ((uint32_t)((uint8_t)v340 ^ 1) << 12);
        v341 = *(uint128_t *)&local_328[48];
        local_188 = v341;
        sub_144f29e60(((struct s_1400016d0_33 *)(v1)), &local_188);
        v342 = *(uint128_t *)&local_328[16];
        v344 = *(uint128_t *)local_328;
        v343 = *(uint128_t *)&local_328[32];
        v345 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)local_288 = v344;
        v346 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v345), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v345, v345), v341));
        v347 = v_truncsats32to16x4(v_ftosi_rtz32x4(v346));
        v348 = v_shuffle32x4(v_shuffle32x4(v341, v_fmuladd32x4(v_fneg32x4(v346), u128(0x4200000042000000, 0x4200000042000000), v341), 4, 5, 2, 3), ((uint128_t)v347 << 64) | v347, 0, 1, 2, 4);
        *(uint128_t *)&local_288[48] = v348;
        *(uint128_t *)&local_288[16] = v_shuffle32x4(v342, 0, 0, 1, 2, 7);
        *(uint128_t *)&local_288[32] = v_shuffle32x4(v343, 0, 0, 1, 2, 7);
        sub_145221f40(v338, local_288, 2, 0.0, 1);
        v349 = (struct s_143ca1be0_57 *)sub_144ed8740(*(uint32_u *)v2);
        if (v349 != NULL) {
            if ((uint8_t)sub_144ffea40(v349->f0x54_32) != 0) {
                sub_140a9ae40(((struct s_1400016d0_33 *)(v1)), 0, 0, 0);
            }
        }
        v350 = *(v256_u *)v82;
        v351 = *(v256_u *)v86;
        *(uint8_t *)local_358 = 0;
        *(v256_u *)local_288 = v350;
        *(v256_u *)&local_288[32] = v351;
        *(uint128_t *)local_288 = v344;
        *(uint128_t *)&local_288[48] = v348;
        *(uint128_t *)&local_288[16] = v_shuffle32x4(v342, *(uint128_u *)&local_288[16], 0, 1, 2, 7);
        *(uint128_t *)&local_288[32] = v_shuffle32x4(v343, *(uint128_u *)&local_288[32], 0, 1, 2, 7);
        sub_14011d0a0(v1, local_288, 0, 0);
        if (!v59) {
            v352 = (struct s_143ca1be0_58 *)v58->f0x28_64;
            if (v352 != NULL && v352->f0x156_8 != 1) {
                v353 = *(uint128_t *)(((char *)((void *)v352)) + 128);
                v354 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v353, v353, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v355 = v_fadd32x4(v341, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v354, v354, 1, 3)), 0x4200000042000000, v_fneg32x4(v353)));
                v356 = v_shuffle32x4(v_fmul32x4(v355, v355), 0, 0, 1, 2, 7);
                v357 = v_fadd32x4(v_shuffle32x4(v356, v356, 0, 2, 4, 6), v_shuffle32x4(v356, v356, 1, 3, 5, 7));
                sub_145221b70(v58, (v_fcmp_uge32x4(u128(0x41c8000041c80000, 0x41c8000041c80000), v_fadd32x4(v_shuffle32x4(v357, v357, 0, 2, 4, 6), v_shuffle32x4(v357, v357, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0, __noarg);
            }
        }
        class_1462e68f0__vf52((struct class_1462e68f0 *)v1);
        sub_1452ae3f0(*(uint32_u *)v2);
        sub_1452446a0(((char *)((void *)v339)) + 4704, local_328);
        *(uint8_t *)local_32c = 0;
        sub_145221810(((struct s_14002fc40_0 *)(v339)), ((struct s_140030e90_1 *)(local_288)), local_32c);
        sub_145221720(((struct s_14002fc40_0 *)(v339)), ((struct s_14004ef80_32 *)(local_288)));
        v339->f0x168_32 = (v339->f0x168_32 & 0xffffffbf) | (-*(uint8_t *)local_32c & 0x40);
    } else if ((a1->f0x220_8 & 1) != 0) {
        sub_143cab550(a1, v7);
    }
    return;
}

void sub_143ca39e0(struct class_14653e240 *a1, float a2)
{
    uint32_t v1, v3, v4, v5, v11, v13, v23, v24, v43, v57, v63, v65;
    struct s_143ca39e0_33 *v2;
    void *v6, *v8, *v9, *v25, *v27, *v36, *v67;
    float v7, v59;
    struct s_143ca39e0_34 *v10;
    uint64_t v12, v26, v35, v55, v56, v62, v68;
    struct s_143ca39e0_39 *v14;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v37, v38, v39, v40, v41, v42, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v60, v69;
    struct s_143ca39e0_37 *v22;
    struct s_143ca39e0_42 *v28;
    struct s_143ca39e0_43 *v29;
    int16_t v30, v31, v34;
    struct s_143ca39e0_44 *v32;
    struct s_143ca39e0_46 *v33;
    struct s_143ca39e0_47 *v44;
    struct s_143ca39e0_48 *v45;
    struct s_143ca39e0_35 *v58;
    struct s_143ca39e0_36 *v61;
    struct s_143ca39e0_38 *v64;
    bool v66;
    uint128_t local_c68;
    uint8_t local_c58[12];
    uint128_t local_c48;
    uint128_t local_c38;
    uint8_t local_c28[16];
    uint8_t local_708[64];

    v1 = a1->f0x988_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        a1->f0x98c_32 = 0;
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        a1->f0x98c_32 = 0;
        return;
    }
    v5 = v4 & 0x7fe0000;
    if (v5 != (v1 & 0xfffe0000)) {
        a1->f0x98c_32 = 0;
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        a1->f0x98c_32 = 0;
        return;
    }
    v7 = a2 + a1->f0x98c_f32;
    v8 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v9 = ((char *)(v6)) + v3 * v2->f0x8_32;
    a1->f0x98c_f32 = v7;
    if (v7 > 0.0f) {
        if (__builtin_expect(!!(((uint64_t)(sub_1450021b0(a1->f0x688_64))) != (uint64_t)v9), 1)) {
            sub_144ee9d60(((struct s_144ee9d60_0 *)(local_c28)), ((struct s_1400016d0_33 *)(v8)));
            sub_1451f54f0(((struct s_1451f54f0_0 *)(local_708)), ((struct class_1461bf888 *)(local_c28)), 0);
            *(ptr_u *)local_c28 = local_708;
            *(uint64_u *)&local_c28[8] = 0;
            sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c28)));
            v10 = ((struct s_140aa7f60_35 *)(*(ptr_u *)local_c28));
            while (v10 != NULL) {
                if (((uint64_t)(sub_1451f53e0(v10->f0x664_32))) != (uint64_t)v9) goto continue_b10;
                v11 = v10->f0x674_32;
                local_c68 = *(uint128_t *)(((char *)((void *)v10)) + 1424);
                sub_140aa8120(&local_c68, v11, local_c58);
                if (*(float_u *)&local_c58[8] >= 0.0f) {
                    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_708)));
                    goto L_b35;
                }
            continue_b10:
                sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c28)));
                v10 = ((struct s_140aa7f60_35 *)(*(ptr_u *)local_c28));
            }
            sub_1451f5410(((struct s_1451f5ac0_0 *)(local_708)));
            v12 = __clobbered_r9;
            goto L_b12;
        }
    L_b35:
        *(uint128_t *)local_c28 = 0;
        v13 = *(uint32_u *)(((char *)(v9)) + 156);
        v14 = (struct s_143ca39e0_39 *)sub_144eb3780(v13);
        if (v14 != NULL) {
            if ((uint8_t)sub_1451edeb0(v14->f0x8_64, 0) != 0) {
                sub_14096f920(local_708, ((struct s_1400016d0_33 *)(v9)), 0);
                *(uint128_t *)local_c28 = *(uint128_t *)&local_708[48];
                *(uint32_u *)local_c28 = 0;
                v15 = *(uint128_t *)(((char *)(v9)) + 112);
                v16 = *(uint32_u *)local_c28;
                v17 = *(uint128_t *)(((char *)(v9)) + 80);
                v18 = *(uint32_u *)&local_c28[8];
                v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v20 = *(uint32_u *)&local_c28[4];
                v21 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)(((char *)(v9)) + 96), v_fmuladd32x4(v17, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(((char *)(v9)) + 64), v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v15))));
                *(uint128_t *)local_c28 = v21;
                v22 = (struct s_143ca39e0_37 *)__clobbered_rdx;
                goto L_b54;
            }
        }
        v23 = *(int16_u *)*(uint64_u *)*(uint64_u *)(*(uint64_u *)(((char *)(v9)) + 32) + 248);
        sub_144e25ab0(((struct class_146208640 *)(*(uint64_u *)(((char *)(sub_144e25990(v13))) + 24))), ((struct s_1402c5990_0 *)(local_708)), v23);
        v24 = *(uint32_u *)local_708;
        if (v24 == 0) {
            VCALL(v9, 67)(v9, local_c28);
            v22 = (struct s_143ca39e0_37 *)__clobbered_rdx;
            v21 = *(uint128_t *)local_c28;
            v17 = *(uint128_t *)(((char *)(v9)) + 80);
        } else {
            v25 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v26 = (uint32_t)(uint16_t)v24 << 4;
            v27 = ((char *)(v25)) + v26;
            if (*(uint16_u *)(((char *)(v27)) + 8) != (uint16_t)(v24 >> 16)) {
                VCALL(v9, 67)(v9, local_c28);
                v22 = (struct s_143ca39e0_37 *)__clobbered_rdx;
                v21 = *(uint128_t *)local_c28;
                v17 = *(uint128_t *)(((char *)(v9)) + 80);
            } else {
                v28 = ((struct s_143ca39e0_42 *)(*(ptr_u *)v27));
                if (v28 == NULL) {
                    VCALL(v9, 67)(v9, local_c28);
                    v22 = (struct s_143ca39e0_37 *)__clobbered_rdx;
                    v21 = *(uint128_t *)local_c28;
                    v17 = *(uint128_t *)(((char *)(v9)) + 80);
                } else {
                    v22 = (struct s_143ca39e0_37 *)v28->f0x8_64;
                    v29 = (struct s_143ca39e0_43 *)v22->f0x20_64;
                    if (v29 == NULL) {
                        VCALL(v9, 67)(v9, local_c28);
                        v22 = (struct s_143ca39e0_37 *)__clobbered_rdx;
                        v21 = *(uint128_t *)local_c28;
                        v17 = *(uint128_t *)(((char *)(v9)) + 80);
                    } else {
                        if (__builtin_expect(!!(v29->f0x10_8 == 6), 1)) {
                            v30 = *(uint16_u *)&local_708[4];
                            if (v30 == 0xfffe) {
                                v22 = (struct s_143ca39e0_37 *)(uint64_t)v30;
                            } else {
                                v31 = (uint16_t)sub_1403dc2f0(v28, v30);
                                if (v31 == 0xffff) {
                                    VCALL(v9, 67)(v9, local_c28);
                                    v22 = (struct s_143ca39e0_37 *)__clobbered_rdx;
                                    v21 = *(uint128_t *)local_c28;
                                    v17 = *(uint128_t *)(((char *)(v9)) + 80);
                                    goto L_b54;
                                }
                                if (v31 >= v29->f0x9a_16) {
                                    VCALL(v9, 67)(v9, local_c28);
                                    v22 = (struct s_143ca39e0_37 *)__clobbered_rdx;
                                    v21 = *(uint128_t *)local_c28;
                                    v17 = *(uint128_t *)(((char *)(v9)) + 80);
                                    goto L_b54;
                                }
                                if (*(uint64_u *)(v29->f0x70_64 + ((uint64_t)v31 << 3)) == 0) {
                                    VCALL(v9, 67)(v9, local_c28);
                                    v22 = (struct s_143ca39e0_37 *)__clobbered_rdx;
                                    v21 = *(uint128_t *)local_c28;
                                    v17 = *(uint128_t *)(((char *)(v9)) + 80);
                                    goto L_b54;
                                }
                                v25 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                v22 = (struct s_143ca39e0_37 *)__clobbered_rdx;
                            }
                        }
                        v32 = ((struct s_143ca39e0_44 *)(*(ptr_u *)(((char *)(v25)) + v26)));
                        v33 = ((struct s_143ca39e0_46 *)(*(ptr_u *)(v32->f0x8_64 + 32)));
                        if (v33->f0x10_8 == 6) {
                            v34 = *(uint16_u *)&local_708[4];
                            if (v34 == 0xfffe) {
                                v22 = (struct s_143ca39e0_37 *)(uint64_t)v34;
                            } else {
                                v35 = ((uint64_t)(sub_1403dc2f0(v32, v34)));
                                v33 = ((struct s_143ca39e0_46 *)(*(ptr_u *)(v33->f0x70_64 + ((uint64_t)(uint16_t)v35 << 3))));
                                v22 = (struct s_143ca39e0_37 *)__clobbered_rdx;
                            }
                        }
                        v36 = *(ptr_u *)(((char *)(v9)) + 56);
                        v37 = v33->f0x40_32;
                        v38 = v33->f0x48_32;
                        v39 = *(uint128_t *)(((char *)(v36)) + 128);
                        v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v41 = v33->f0x44_32;
                        v21 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)(((char *)(v36)) + 112), v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)(((char *)(v36)) + 96), v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)(((char *)(v36)) + 80), v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v39))));
                        *(uint128_t *)local_c28 = v21;
                        v17 = *(uint128_t *)(((char *)(v9)) + 80);
                    }
                }
            }
        }
    L_b54:
        v42 = *(uint128_t *)(((char *)(v8)) + 112);
        v43 = *(uint32_u *)(((char *)(v8)) + 156);
        v44 = (struct s_143ca39e0_47 *)sub_1450f21c0(v43);
        v45 = (struct s_143ca39e0_48 *)v44->f0x28_64;
        if ((v45->f0x1a_8 & 0x20) != 0) {
            v12 = __clobbered_r9;
            goto L_b23;
        }
        v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v47 = v_shuffle32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v46, v46, 1, 3), 0x4200000042000000, v42), v21), 0, 0, 1, 6, 3);
        v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = rsqrtps(v50);
        v52 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v50), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v47), v17 ^ u128(0x8000000080000000, 0x8000000080000000));
        if ((uint8_t)sub_144ead4e0(v44->f0x8_64, v45) != 0) {
            if ((*(uint8_t *)(((char *)(sub_144eda820(v43))) + 20) & 4) != 0 && (v45->f0x1c_8 & 4) != 0) {
                local_c38 = v_fmul32x4(v52, u128(0x40a0000040a00000, 0x40a0000040a00000));
                sub_14444b630(((struct s_14002cd70_0 *)(v45)), &local_c38);
                v22 = (struct s_143ca39e0_37 *)__clobbered_rdx;
                v12 = __clobbered_r9;
                goto L_b23;
            }
        }
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(a1->f0x8_64,   &v53);
        v54 = (uint128_t)as_u32(as_f32((uint32_t)v53) * 5.0f);
        local_c48 = v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v52);
        sub_14084f010(a1->f0x8_64, &local_c48);
        v22 = (struct s_143ca39e0_37 *)__clobbered_rdx;
        v12 = __clobbered_r9;
        goto L_b23;
    }
    v12 = v5;
L_b12:
    v55 = a1->f0x688_64;
    v56 = ((uint64_t)(sub_1450021b0(v55)));
    if (v56 == 0 || v56 == (uint64_t)v9) {
        v57 = *(uint32_u *)(((char *)(v8)) + 156);
        v58 = (struct s_143ca39e0_35 *)sub_144dd1230(v57);
        if (v58 != NULL) {
            v59 = v58->f0x44_f32;
            if (v59 == 1.0f) {
                v22 = (struct s_143ca39e0_37 *)__clobbered_rdx;
                v12 = __clobbered_r9;
                a1->f0x988_32 = 0x1ffff;
                goto L_b23;
            }
        }
        ((__regs_t (*)(FD_ANYARGS))sub_1400d3680)(a1->f0x8_64,   &v60);
        if (as_f32((uint32_t)v60) > 0.6f) {
            v22 = (struct s_143ca39e0_37 *)__clobbered_rdx;
            v12 = __clobbered_r9;
            a1->f0x988_32 = 0x1ffff;
        } else if (sub_1450021b0(v55) != 0 || *(uint32_u *)&g_14abbef40 - a1->f0x994_32 <= 3000) {
            v61 = (struct s_143ca39e0_36 *)sub_1450f21c0(v57);
            if (v61 == NULL) {
                v22 = (struct s_143ca39e0_37 *)__clobbered_rdx;
                v12 = __clobbered_r9;
                a1->f0x988_32 = 0x1ffff;
            } else {
                v22 = (struct s_143ca39e0_37 *)v61->f0x28_64;
                if ((uint8_t)sub_144ead4e0(v61->f0x8_64, v22) != 0) {
                    v12 = __clobbered_r9;
                } else {
                    v12 = __clobbered_r9;
                    a1->f0x988_32 = 0x1ffff;
                }
            }
        } else {
            v22 = (struct s_143ca39e0_37 *)__clobbered_rdx;
            v12 = __clobbered_r9;
            a1->f0x988_32 = 0x1ffff;
        }
    } else {
        v22 = (struct s_143ca39e0_37 *)__clobbered_rdx;
        a1->f0x988_32 = 0x1ffff;
    }
L_b23:
    v62 = sub_144e52750(((struct s_1400016d0_33 *)(v8)), v22, __noarg, v12);
    v63 = a1->f0x988_32;
    if (v63 == 0x1ffff) {
        return;
    }
    v64 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
    v65 = *(uint32_u *)(v64->f0x28_64 + ((uint64_t)(v63 & 0x1ffff) << 2));
    if ((~v65 & v64->f0x30_32) != 0) {
        return;
    }
    v66 = (v65 & 0x7fe0000) != (v63 & 0xfffe0000);
    if (__builtin_expect(!!(v66), 0)) {
        return;
    }
    if (v64->f0x0_64 != 0) {
        if ((!(a1->f0x98c_f32 > 15.0f) | (uint8_t)v62) == 0) {
            sub_141fc7960(((struct s_1400016d0_33 *)(v8)), 1);
            v67 = ((char *)(v8)) + 156;
            v68 = sub_145049640(*(uint32_u *)v67) + 18;
            *(uint8_t *)v68 = *(uint8_t *)v68 | 0x80;
            if ((uint8_t)sub_14506d5a0(*(uint32_u *)v67) == 0) {
                a1->f0x988_32 = 0x1ffff;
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
            v69 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_708[48] = *(uint64_u *)&g_14ab767b0;
            *(uint128_u *)&local_708[32] = v69;
            *(ptr_u *)local_708 = local_708;
            *(uint32_u *)&local_708[8] = 8;
            *(uint32_u *)&local_708[24] = 0;
            *(uint8_t *)&local_708[28] = 0;
            *(uint64_u *)&local_708[16] = 0xffffffff00000000;
            *(uint32_u *)&local_708[56] = 0;
            sub_1451eda70(((struct s_1403315c0_1 *)(local_708)));
            sub_140332520(((struct class_1462e6510 *)(v8)), ((struct s_1403315c0_1 *)(local_708)));
            *(uint8_t *)local_c28 = 0;
            sub_142c62cc0(((struct s_1400016d0_33 *)(v8)), local_c28, ((struct s_14026d4b0_1 *)(local_708)));
            a1->f0x988_32 = 0x1ffff;
            return;
        }
    }
    if ((((uint8_t)v62 ^ 1) | v66) != 0 || v64->f0x0_64 == 0) {
        return;
    }
    if (!(a1->f0x98c_f32 > 5.0f)) {
        return;
    }
    a1->f0x988_32 = 0x1ffff;
    return;
}

void *sub_143ca4150(struct class_14653e240 *a1)
{
    uint64_t v1, v12, v18, v26, v27, v28, v31, v37, v45, v69, v79, v117, v119, v128, v129, v130, v131,
        v133, v140;
    void *v2, *v3, *v13, *v36, *v38, *v49, *v50, *v127, *v135, *v138;
    uint32_t v4, v8, v10, v11, v32, v35, v116, v118, v126, v141, v142, v145;
    struct s_143ca4150_32 *v5;
    uint8_t v6, v15, v19;
    struct s_143ca4150_34 *v7;
    struct s_143ca4150_33 *v9;
    struct s_143ca4150_35 *v14, *v17, *v41;
    bool v16;
    uint128_t v20, v21, v22, v24, v33, v34, v56, v57, v58, v59, v62, v63, v64, v65, v68, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v115, v137;
    uint16_t v23;
    struct s_143ca4150_38 *v25;
    uint16_t v29, v30, v42, v43, v47, v48, v53, v54, v66, v67, v132, v139;
    struct s_143ca4150_40 *v39;
    struct s_143ca4150_42 *v40;
    struct s_143ca4150_43 *v44;
    struct s_143ca4150_45 *v46;
    struct s_143ca4150_46 *v51;
    struct s_143ca4150_48 *v52;
    struct s_143ca4150_52 *v55;
    struct s_143ca4150_49 *v60;
    struct s_143ca4150_51 *v61;
    float v113, v114;
    v256_t v120, v121, v122, v123, v124, v125;
    struct s_143ca4150_58 *v134, *v136;
    struct s_143ca4150_56 *v143;
    struct s_143ca4150_57 *v144;
    uint8_t local_f30[24];
    uint8_t local_f18[160];
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint8_t local_e48[40];
    uint8_t local_e20[1224];
    uint8_t local_958[1173];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    v1 = a1->f0x8_64;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = ((char *)(v2)) + 156;
    v4 = *(uint32_u *)v3;
    v5 = (struct s_143ca4150_32 *)sub_1450f21c0(v4);
    if (v5 == NULL) {
        v6 = 0;
        v7 = (struct s_143ca4150_34 *)sub_144dd7540(v4);
    } else if ((uint8_t)sub_144ead4e0(v5->f0x8_64, ((void *)(v5->f0x28_64))) == 0) {
        v6 = 0;
        v7 = (struct s_143ca4150_34 *)sub_144dd7540(v4);
    } else {
        v6 = 1;
        if (__builtin_expect(!!((v5->f0x15_8 & 2) == 0), 1)) {
            v7 = (struct s_143ca4150_34 *)sub_144dd7540(v4);
        } else {
            v8 = a1->f0x984_32;
            if (v8 == 0x1ffff) {
                v7 = (struct s_143ca4150_34 *)sub_144dd7540(v4);
            } else {
                v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                v10 = v8 & 0x1ffff;
                v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                if ((~v11 & v9->f0x30_32) != 0) {
                    v7 = (struct s_143ca4150_34 *)sub_144dd7540(v4);
                } else if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                    v7 = (struct s_143ca4150_34 *)sub_144dd7540(v4);
                } else {
                    v12 = v10 * v9->f0x8_32;
                    v13 = (void *)v9->f0x0_64;
                    v7 = (struct s_143ca4150_34 *)sub_144dd7540(v4);
                    if (v13 != NULL) {
                        v14 = ((struct s_1400016d0_33 *)(((char *)(v13)) + v12));
                        v15 = 0;
                        goto L_b15;
                    }
                }
            }
        }
    }
    if (v7 != NULL) {
        v14 = (struct s_143ca4150_35 *)v7->f0x898_64;
        if (((v14 == NULL) | ((v7->f0x10_8 & 0x20) == 0)) != 1) {
            v15 = 0;
            goto L_b15;
        }
    }
    v14 = (struct s_143ca4150_35 *)sub_145234a80(((struct s_1400016d0_33 *)(v2)), 1, 1);
    v16 = v14 != NULL;
    v15 = v16;
    if (!v16) goto L_b16;
L_b15:
    if ((uint8_t)(v14->f0xfa_8 - 9) >= 3) {
    L_b16:
        v14 = (struct s_143ca4150_35 *)sub_144ecd460(v1);
        if (v14 != NULL) {
            if (v6 == 0) {
                do {
                    if ((uint8_t)sub_144dd11b0(*(uint32_u *)v3) == 0 && (a1->f0x234_8 & 0x20) == 0) break;
                    if (v14->f0x30_8 == 2 && (uint8_t)(v14->f0xfa_8 - 9) < 3) goto L_b35;
                    v14 = (struct s_143ca4150_35 *)sub_144ecd470(((struct s_14002cd70_0 *)(v14->f0x38_64)));
                } while (v14 != NULL);
            } else {
                for (;;) {
                    if (v14->f0x30_8 == 2 && (uint8_t)(v14->f0xfa_8 - 9) < 3) goto L_b35;
                    v14 = (struct s_143ca4150_35 *)sub_144ecd470(((struct s_14002cd70_0 *)(v14->f0x38_64)));
                    if (v14 == NULL) break;
                }
            }
        }
        v14 = (struct s_143ca4150_35 *)sub_1451ee110(a1->f0x9a0_64);
        if (v14 == NULL) {
            v15 = v14 != NULL;
        } else if (v14->f0x30_8 != 2 || (uint8_t)(v14->f0xfa_8 - 9) >= 3) {
            v17 = (struct s_143ca4150_35 *)sub_144ecd470(((struct s_14002cd70_0 *)(v14->f0x38_64)));
            if (v17 == NULL) {
                v14 = NULL;
                v15 = v14 != NULL;
            } else if (v17->f0x30_8 != 2) {
                v14 = NULL;
                v15 = v14 != NULL;
            } else {
                v14 = (uint8_t)(v17->f0xfa_8 - 9) < 3 ? v17 : NULL;
                v15 = v14 != NULL;
            }
        } else {
            v15 = v14 != NULL;
        }
    }
L_b35:
    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(((char *)(v2)) + 32) + 612)) != 0), 1)) {
        v18 = sub_144dd11b0(*(uint32_u *)v3);
        if (__builtin_expect(!!(v7 == NULL || (uint8_t)v18 == 0), 0)) {
            v19 = 0;
        } else {
            v19 = (v7->f0x12_8 & 0x10) >> 4;
        }
        if (__builtin_expect(!!(v14 != NULL && (v15 | v19) != 0), 1)) {
            v20 = *(uint128_t *)(((char *)(v2)) + 112);
            v21 = *(uint128_t *)(((char *)(v2)) + 96);
            v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v23 = *(uint16_u *)*(uint64_u *)*(uint64_u *)(v14->f0x20_64 + 248);
            v24 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v20);
            v25 = (struct s_143ca4150_38 *)sub_144e258f0(v14);
            if (v23 != -1 && v25 != NULL) {
                v26 = sub_144e25cf0(v25, (uint32_t)v23);
                v27 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(v25->f0x170_64)), (uint16_t)v26) << 2;
                v28 = (int64_t)(int16_t)v26 * 112 + *(uint64_u *)(v25->f0x1a8_64 + 32);
                v29 = *(uint16_u *)(v28 + ((int64_t)*(int32_u *)(g_1466c7130 + v27) << 1) + 26);
                v30 = *(uint16_u *)(v28 + ((int64_t)*(int32_u *)(g_146161460 + v27) << 1) + 26);
                if (v29 >= v30) {
                    v31 = v29;
                } else {
                    v31 = v29;
                    for (;;) {
                        if (((uint16_t (*)(FD_ANYARGS))VCALL(v25, 129))(v25, (uint32_t)v31)   != 0xffff) break;
                        v32 = (uint32_t)v31 + 1;
                        if (v30 == (uint16_t)v32) goto L_b104;
                        v31 = v32;
                    }
                }
                if (__builtin_expect(!!((uint16_t)v31 < v30), 1)) {
                    v33 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v34 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v33, v33);
                    do {
                        sub_14032bdc0(v25->f0x10_32, ((struct s_1402c5990_0 *)(local_f30)), (uint16_t)v31);
                        v35 = *(uint32_u *)local_f30;
                        v36 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        v37 = (uint32_t)(uint16_t)v35 << 4;
                        v38 = ((char *)(v36)) + v37;
                        if (*(uint16_u *)(((char *)(v38)) + 8) == (uint16_t)(v35 >> 16)) {
                            v39 = ((struct s_143ca4150_40 *)(*(ptr_u *)v38));
                            if (v39 != NULL) {
                                v40 = ((struct s_143ca4150_42 *)(*(ptr_u *)(v39->f0x8_64 + 32)));
                                if (v40 == NULL) {
                                    v41 = NULL;
                                    goto L_b98;
                                }
                                if (v40->f0x10_8 == 6) {
                                    v42 = *(uint16_u *)&local_f30[4];
                                    if (v42 != 0xfffe) {
                                        v43 = (uint16_t)sub_1403dc2f0(v39, v42);
                                        if (v43 == 0xffff) {
                                            v41 = NULL;
                                            goto L_b98;
                                        }
                                        if (v43 >= v40->f0x9a_16) {
                                            v41 = NULL;
                                            goto L_b98;
                                        }
                                        if (*(uint64_u *)(v40->f0x70_64 + ((uint64_t)v43 << 3)) == 0) {
                                            v41 = NULL;
                                            goto L_b98;
                                        }
                                        v36 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                        if (*(uint16_u *)(((char *)(v36)) + v37 + 8) != (uint16_t)(v35 >> 16)) {
                                            v41 = NULL;
                                            goto L_b98;
                                        }
                                    }
                                }
                                v44 = ((struct s_143ca4150_43 *)(*(ptr_u *)(((char *)(v36)) + v37)));
                                if (v44 == NULL) {
                                    v41 = NULL;
                                    goto L_b98;
                                }
                                v45 = v44->f0xf8_64;
                                v46 = ((struct s_143ca4150_45 *)(*(ptr_u *)(v44->f0x8_64 + 32)));
                                if (v46->f0x10_8 == 6) {
                                    v47 = *(uint16_u *)&local_f30[4];
                                    if (v47 != 0xfffe) {
                                        if (v46->f0x88_64 != 0) {
                                            *(uint64_u *)&local_f30[8] = v45;
                                            v48 = (uint16_t)sub_1403dc2f0(v44, v47);
                                            if (v48 == 0xffff) {
                                                v41 = NULL;
                                                goto L_b98;
                                            }
                                            v45 = *(uint64_u *)&local_f30[8] & *(uint64_u *)(v46->f0x88_64 + ((uint32_t)v48 << 4));
                                        }
                                    }
                                }
                                if (((uint8_t)v45 & 0x40) != 0) {
                                    v49 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                    v50 = ((char *)(v49)) + v37;
                                    if (*(uint16_u *)(((char *)(v50)) + 8) == (uint16_t)(v35 >> 16)) {
                                        v51 = ((struct s_143ca4150_46 *)(*(ptr_u *)v50));
                                        if (v51 != NULL) {
                                            v52 = ((struct s_143ca4150_48 *)(*(ptr_u *)(v51->f0x8_64 + 32)));
                                            if (v52 != NULL) {
                                                if (v52->f0x10_8 == 6) {
                                                    v53 = *(uint16_u *)&local_f30[4];
                                                    if (v53 != 0xfffe) {
                                                        *(ptr_u *)&local_f30[8] = v52;
                                                        v54 = (uint16_t)sub_1403dc2f0(v51, v53);
                                                        if (v54 == 0xffff) goto L_b97;
                                                        v55 = ((struct s_143ca4150_52 *)(*(ptr_u *)&local_f30[8]));
                                                        if (v54 >= v55->f0x9a_16) goto L_b97;
                                                        v52 = ((struct s_143ca4150_48 *)(*(ptr_u *)(v55->f0x70_64 + ((uint64_t)v54 << 3))));
                                                        if (v52 == NULL) goto L_b97;
                                                        v49 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                                        if (*(uint16_u *)(((char *)(v49)) + v37 + 8) != (uint16_t)(v35 >> 16)) {
                                                            v56 = 0;
                                                            v57 = 0x3f80000000000000;
                                                            v58 = 0x3f800000;
                                                            v59 = u128(0x3f800000, 0x0);
                                                            goto L_b90;
                                                        }
                                                    }
                                                }
                                                v60 = ((struct s_143ca4150_49 *)(*(ptr_u *)(((char *)(v49)) + v37)));
                                                if (v60 == NULL) {
                                                    v56 = 0;
                                                    v57 = 0x3f80000000000000;
                                                    v58 = 0x3f800000;
                                                    v59 = u128(0x3f800000, 0x0);
                                                } else {
                                                    v61 = ((struct s_143ca4150_51 *)(*(ptr_u *)(v60->f0x8_64 + 32)));
                                                    if (v61 == NULL) {
                                                        *(uint128_t *)&local_f18[64] = 0;
                                                        v62 = 0x3f80000000000000;
                                                        v63 = u128(0x3f800000, 0x0);
                                                        v64 = u128(0x80000000800000, 0x80000000800000);
                                                        *(uint128_t *)&local_f30[8] = v62;
                                                        v65 = 0x3f800000;
                                                        *(uint128_t *)&local_f18[48] = v63;
                                                    } else {
                                                        if (v61->f0x10_8 != 6) {
                                                            *(uint128_t *)&local_f18[64] = 0;
                                                        } else {
                                                            v66 = *(uint16_u *)&local_f30[4];
                                                            *(uint128_t *)&local_f18[64] = 0;
                                                            if (v66 != 0xfffe) {
                                                                v67 = (uint16_t)sub_1403dc2f0(v60, v66);
                                                                if (v67 == 0xffff) {
                                                                    *(uint64_u *)&local_f30[8] = 0x3f80000000000000;
                                                                    *(uint64_u *)&local_f30[16] = 0;
                                                                    v68 = u128(0x3f800000, 0x0);
                                                                    v65 = 0x3f800000;
                                                                    v64 = u128(0x80000000800000, 0x80000000800000);
                                                                    *(uint128_t *)&local_f18[48] = v68;
                                                                    goto L_b89;
                                                                }
                                                                *(uint64_u *)&local_f30[8] = 0x3f80000000000000;
                                                                *(uint64_u *)&local_f30[16] = 0;
                                                                *(uint64_u *)&local_f18[48] = 0;
                                                                *(uint64_u *)&local_f18[56] = 0x3f800000;
                                                                if (v67 >= v61->f0x9a_16) {
                                                                    v65 = 0x3f800000;
                                                                    v64 = u128(0x80000000800000, 0x80000000800000);
                                                                    goto L_b89;
                                                                }
                                                                v69 = v61->f0x78_64 + ((uint32_t)v67 << 6);
                                                                v65 = *(uint128_t *)v69;
                                                                v70 = *(uint128_t *)(v69 + 32);
                                                                v71 = *(uint128_t *)(v69 + 48);
                                                                *(uint128_t *)&local_f30[8] = *(uint128_t *)(v69 + 16);
                                                                *(uint128_t *)&local_f18[48] = v70;
                                                                *(uint128_t *)&local_f18[64] = v71;
                                                                v64 = u128(0x80000000800000, 0x80000000800000);
                                                                goto L_b89;
                                                            }
                                                        }
                                                        v72 = 0x3f80000000000000;
                                                        v73 = u128(0x3f800000, 0x0);
                                                        v64 = u128(0x80000000800000, 0x80000000800000);
                                                        *(uint128_t *)&local_f30[8] = v72;
                                                        v65 = 0x3f800000;
                                                        *(uint128_t *)&local_f18[48] = v73;
                                                    }
                                                L_b89:
                                                    v74 = *(uint128_t *)(((char *)((void *)v60)) + 128);
                                                    v75 = *(uint128_t *)(((char *)((void *)v60)) + 80);
                                                    v76 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v74, v74, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                    v77 = v_fmuladd32x4(v_shuffle64x2(v76, v76, 1, 3), 0x4200000042000000, v74);
                                                    v78 = v_fround_rtz32x4(v_fmul32x4(v34, v77));
                                                    v79 = v_truncsats32to16x4(v_ftosi_rtz32x4(v78));
                                                    v80 = ((uint128_t)v79 << 64) | v79;
                                                    *(uint128_t *)&local_f18[144] = v80;
                                                    *(uint128_t *)&local_f18[96] = v_shuffle32x4(v_shuffle32x4(v77, v_fmuladd32x4(v_fneg32x4(v78), u128(0x4200000042000000, 0x4200000042000000), v77), 4, 5, 2, 3), v80, 0, 1, 2, 4);
                                                    *(uint128_t *)&local_f18[128] = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v60)) + 96), 4, 5, 6, 3);
                                                    v81 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                                                    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                                                    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                                                    v84 = rsqrtps(v83);
                                                    v85 = v_fcmp_ole32x4(v64, v83) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v83);
                                                    v86 = rcpps(v85);
                                                    v87 = v_select32x4(v_fcmp_oeq32x4(v85, v85 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v85, v86, u128(0xbf800000bf800000, 0xbf800000bf800000))), v86, v86));
                                                    v88 = v_fmul32x4(v87, *(uint128_u *)&local_f18[48]);
                                                    v89 = *(uint128_t *)&local_f18[128];
                                                    v90 = v_fmul32x4(v87, v65);
                                                    v91 = v_fmul32x4(v87, *(uint128_u *)&local_f30[8]);
                                                    *(uint128_t *)&local_f18[112] = v90;
                                                    *(uint128_t *)&local_f18[48] = v88;
                                                    *(uint128_t *)&local_f18[80] = v91;
                                                    v92 = (uint32_t)v90;
                                                    v93 = *(uint128_t *)&local_f18[80];
                                                    v94 = (uint32_t)v93;
                                                    *(uint128_t *)&local_f30[8] = v_fmuladd32x4(v89, v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v75));
                                                    v95 = (uint32_t)v88;
                                                    v96 = *(uint128_t *)&local_f18[64];
                                                    v97 = (uint32_t)v96;
                                                    v98 = v_fmuladd32x4(v89, v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_fmuladd32x4(v75, v_shuffle32x4(v97, v97, 0, 0, 0, 0), *(uint128_u *)&local_f18[96]));
                                                    v99 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v60)) + 112), 4, 5, 6, 3);
                                                    v100 = *(uint128_u *)&local_f18[112];
                                                    v101 = *(uint128_u *)&local_f18[80];
                                                    v102 = *(uint128_u *)&local_f18[48];
                                                    *(uint128_t *)&local_f30[8] = v_fmuladd32x4(v99, v_shuffle32x4(v101, v101, 2, 2, 2, 2), *(uint128_t *)&local_f30[8]);
                                                    v103 = v_fmuladd32x4(v99, v_shuffle32x4(v96, v96, 2, 2, 6, 6), v98);
                                                    v104 = v_shuffle32x4(v103, (uint128_t)*(uint32_u *)&local_f18[144], 0, 1, 2, 4);
                                                    v105 = v_fround_rtz32x4(v_fmul32x4(v34, v104));
                                                    v106 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v105));
                                                    v56 = v_shuffle32x4(v_shuffle32x4(v103, v_fmuladd32x4(v_fneg32x4(v105), u128(0x4200000042000000, 0x4200000042000000), v104), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v106, v106, 0, 0, 0, 0), *(uint128_u *)&local_f18[96]), 0, 1, 2, 7);
                                                    v57 = v_shuffle32x4(0, *(uint128_u *)&local_f30[8], 4, 5, 6, 3);
                                                    v58 = v_fmuladd32x4(v99, v_shuffle32x4(v100, v100, 2, 2, 2, 2), v_fmuladd32x4(v89, v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v75)));
                                                    v59 = v_shuffle32x4(v_fmuladd32x4(v99, v_shuffle32x4(v102, v102, 2, 2, 2, 2), v_fmuladd32x4(v89, v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v75))), 0, 0, 1, 2, 7);
                                                }
                                            L_b90:
                                                v107 = v_shuffle32x4(v57, 0, 0, 4, 1, 5);
                                                v108 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                v109 = v_fadd32x4(v24, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v108, v108, 1, 3)), 0x4200000042000000, v_fneg32x4(v56)));
                                                v110 = v_shuffle32x4(v58, v59, 0, 4, 1, 5);
                                                v111 = (uint32_t)v109;
                                                v112 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v58, v59, 2, 6, 3, 7), v_shuffle32x4(v57, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v109, v109, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v110, v107, 2, 6, 3, 7), v_shuffle32x4(v109, v109, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_shuffle32x4(v110, v107, 0, 4, 1, 5))));
                                                if (v52->f0x20_f32 >= as_f32((uint32_t)v112) && as_f32((uint32_t)v112) >= v52->f0x30_f32) {
                                                    v113 = as_f32((uint32_t)v_shuffle32x4(v112, v112, 1, 1, 3, 3));
                                                    if (v52->f0x24_f32 >= v113 && v113 >= v52->f0x34_f32) {
                                                        v114 = as_f32((uint32_t)v_shuffle64x2(v112, v112, 1, 2));
                                                        if (v52->f0x28_f32 >= v114) {
                                                            if (!(v114 >= v52->f0x38_f32)) {
                                                                v41 = NULL;
                                                                goto L_b98;
                                                            }
                                                            local_e78 = v112;
                                                            *(uint64_u *)local_958 = 0x3f800000;
                                                            *(uint64_u *)&local_958[8] = 0;
                                                            *(uint64_u *)&local_958[24] = 0;
                                                            *(uint64_u *)&local_958[16] = 0x3f80000000000000;
                                                            *(uint64_u *)&local_958[32] = 0;
                                                            *(uint64_u *)&local_958[40] = 0x3f800000;
                                                            *(uint128_t *)&local_958[48] = 0;
                                                            ((void (*)(FD_ANYARGS))sub_141478990)(&local_e78, v52, local_958, local_e48, local_f18,   &v115);
                                                            v41 = 0.0f > as_f32((uint32_t)v115) ? v14 : NULL;
                                                            goto L_b98;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    L_b97:
                        v41 = NULL;
                        do {
                        L_b98:
                            v116 = v31 + 1;
                            if ((uint16_t)v116 >= v30) {
                                if (v41 != NULL) goto L_b116;
                                goto L_b104;
                            }
                            v117 = VCALL(v25, 129)(v25, v116);
                            v31 = (uint32_t)v31 + 1;
                        } while ((uint16_t)v117 == 0xffff);
                    } while (v41 == NULL);
                    goto L_b116;
                }
            }
        L_b104:
            *(uint64_u *)&local_f18[16] = 0;
            *(uint64_u *)&local_f18[24] = 0x20ffffffff;
            *(uint128_t *)local_f18 = 0;
            *(uint32_u *)&local_f18[32] = 0;
            *(uint32_u *)&local_4b8[368] = 0;
            *(uint128_u *)&local_4b8[376] = 0;
            *(ptr_u *)&local_4b8[392] = local_328;
            *(uint32_u *)&local_4b8[384] = 6;
            *(uint64_u *)&local_328[48] = 128;
            *(uint8_t *)&local_f18[36] = 0;
            *(uint32_u *)&local_328[568] = 0;
            sub_1451ae520(((struct s_14010a590_0 *)(local_e48)));
            if (*(uint8_t *)(*(uint64_u *)local_e48 + 30) != 3) {
                memcpy(local_958, local_e48, 1264);
            } else {
                v118 = *(uint32_u *)&local_e48[36];
                *(v256_u *)local_958 = *(v256_u *)local_e48;
                *(uint64_u *)&local_958[32] = 256;
                if (v118 != 0) {
                    v119 = (uint64_t)v118 << 2;
                    if (v118 >= 257) {
                        *(uint32_u *)&local_958[32] = v118;
                    }
                    memcpy(&local_958[40], local_e20, v119);
                    *(uint32_u *)&local_958[36] = v118;
                }
                v120 = *(v256_u *)&local_e20[1024];
                v121 = *(v256_u *)&local_e20[1101];
                v122 = *(v256_u *)&local_e20[1088];
                *(v256_u *)&local_958[1096] = *(v256_u *)&local_e20[1056];
                v123 = *(v256_u *)&local_e20[1144];
                *(v256_u *)&local_958[1141] = v121;
                *(v256_u *)&local_958[1128] = v122;
                *(v256_u *)&local_958[1064] = v120;
                v124 = *(v256_u *)&local_e20[1176];
                *(v256_u *)local_4b8 = v123;
                v125 = *(v256_u *)&local_e20[1192];
                *(v256_u *)&local_4b8[32] = v124;
                *(v256_u *)&local_4b8[48] = v125;
            }
            *(ptr_u *)local_958 = local_4b8;
            sub_140ea2430(((struct s_1407f7ed0_32 *)(local_958)), v14, 224);
            *(uint64_u *)&local_958[1136] = 128;
            *(uint64_u *)&local_958[1144] = 512;
            *(ptr_u *)&local_4b8[376] = local_f18;
            v126 = *(uint32_u *)&local_f18[32];
            if (__builtin_expect(!!(v126 == 3), 0)) {
                sub_144e71130(*(uint32_u *)&local_f18[24]);
                *(uint16_u *)&local_f18[30] = 0;
                *(uint32_u *)&local_f18[32] = 0;
                v127 = *(ptr_u *)local_f18;
                if (v127 == NULL) goto L_b129;
                memset(v127, 0, (uint32_t)*(uint16_u *)&local_f18[28] << 6);
                if (*(uint16_u *)&local_f18[28] != 0) {
                    v128 = 0;
                    v129 = 42;
                    do {
                        v128 = v128 + 1;
                        v130 = *(uint64_u *)local_f18 + v129;
                        *(uint64_u *)(v130 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v130 = 0;
                        *(uint16_u *)(v130 - 2) = 0xffff;
                        v129 = v129 + 64;
                    } while (v128 < *(uint16_u *)&local_f18[28]);
                }
            }
            v131 = *(uint64_u *)local_f18;
            if (__builtin_expect(!!(v131 == 0), 0)) {
            L_b129:
                sub_144ec6720();
                v132 = *(uint16_u *)&local_f18[28];
                v133 = (uint32_t)v132 << 6;
                v134 = (struct s_143ca4150_58 *)sub_144f97130(v133);
                if (__builtin_expect(!!(v132 != 0 && v134 != NULL), 1)) {
                    v135 = ((char *)((void *)v134)) + v133;
                    v136 = v134;
                    do {
                        *(v256_u *)(((char *)((void *)v136)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v136 = v256(0, 0, 0, 0);
                        v136->f0x20_64 = 0xffffffff00000000;
                        v136->f0x28_16 = 0xffff;
                        v136 = ((struct s_141caff30_68 *)(((char *)((void *)v136)) + 64));
                    } while (v136 != v135);
                }
                *(ptr_u *)local_f18 = v134;
                sub_144ec6670();
                *(uint8_t *)&local_f18[36] = 1;
                v131 = *(uint64_u *)local_f18;
            }
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_958)), ((void *)(v131)), *(uint16_u *)&local_f18[28], 0);
            *(ptr_u *)(*(uint64_u *)local_958 + 16) = local_f18;
            v137 = (uint128_t)as_u32(*(float_u *)(a1->f0x928_64 + 40) + 3.0f);
            v138 = (void *)sub_144febb80(local_958);
            local_e58 = v24;
            local_e68 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0)), v21, v24);
            ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v138, &local_e58, &local_e68, 0);
            sub_1400d0610(((struct s_140095710_0 *)(local_958)), 0);
            v139 = *(uint16_u *)&local_f18[30];
            *(uint64_u *)&local_328[48] = 128;
            *(uint32_u *)&local_4b8[388] = 0;
            v140 = *(uint64_u *)&local_4b8[392];
            v14 = (struct s_143ca4150_35 *)(*(uint32_u *)&local_f18[32] != 4 ? 0 : (v139 == 0 ? 0 : (uint64_t)v14));
            if (__builtin_expect(!!((uint64_t)local_328 != v140 && v140 != 0), 1)) {
                sub_144d9c130(v140);
            }
            *(uint32_u *)&local_4b8[384] = 6;
            *(uint64_u *)&local_4b8[392] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_958)));
            sub_144e510e0(((struct class_1463708a0 *)(local_f18)));
        }
    }
    if (v14 == NULL) {
        v141 = 0x1ffff;
        v142 = 0;
        v41 = NULL;
        goto L_b121;
    }
    v41 = v14;
L_b116:
    v143 = (struct s_143ca4150_56 *)sub_144f80af0(v41->f0x9c_32);
    if (v143 == NULL) {
        v141 = 0x1ffff;
        v142 = 0;
    } else {
        if (v143->f0x608_8 == 1) {
            if (!(0.75f > v143->f0x5b4_f32)) {
                v141 = 0x1ffff;
                v142 = 0;
                goto L_b121;
            }
        }
        v144 = ((struct s_143ca4150_57 *)(*(ptr_u *)&g_14abbe8c8));
        v145 = (uint32_t)(((uint64_t)v41 - v144->f0x0_64) / v144->f0x8_32) & 0x1ffff;
        v141 = (*(uint32_u *)(v144->f0x28_64 + ((uint64_t)v145 << 2)) & 0xfffe0000) | v145;
        v142 = 64;
    }
L_b121:
    a1->f0x984_32 = v141;
    a1->f0x224_32 = (a1->f0x224_32 & 0xffffffbf) | v142;
    return (void *)v41;
}

int32_t sub_143ca5090(struct s_143ca5090_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t r15;
    struct s_143ca5090_32 *r12;
    uint128_t xmm9;
    uint128_t xmm1;
    void *v1, *v25, *v29, *v36, *v92, *v187, *v193, *v206, *v227, *v248, *v269, *v290, *v311, *v332, *v353,
        *v374, *v408, *v422, *v601, *v607, *v722, *v724, *v762, *v836, *v837, *v854, *v908, *v931, *v1029,
        *v1033, *v1039, *v1050, *v1054, *v1060;
    uint32_t v2, v18, v19, v30, v38, v40, v52, v62, v67, v69, v94, v173, v186, v188, v402, v403, v419,
        v486, v525, v552, v553, v584, v594, v595, v596, v726, v738, v747, v795, v802, v806, v808, v893,
        v905, v1062, v1066, v1071;
    struct s_143ca5090_36 *v3, *v5;
    bool v4, v27, v97, v170, v172, v391, v394, v400, v588, v665;
    struct s_143ca5090_37 *v6, *v1069;
    uint8_t v7, v8, v9, v16, v32, v33, v34, v35, v48, v55, v57, v58, v59, v60, v397, v398, v586, v587,
        v589, v590, v597, v727, v729, v730, v736, v740, v749, v904, v918, v950, v976, v1042, v1063;
    uint64_t v10, v12, v17, v20, v21, v22, v23, v24, v26, v37, v53, v56, v75, v76, v89, v174, v190, v194,
        v198, v208, v219, v229, v240, v250, v261, v271, v282, v292, v303, v313, v324, v334, v345, v355,
        v366, v376, v418, v625, v650, v654, v718, v720, v721, v731, v735, v737, v754, v765, v779, v793,
        v794, v797, v798, v801, v809, v815, v835, v848, v853, v863, v888, v913, v914, v917, v930, v938,
        v939, v940, v946, v969, v980, v982, v1025, v1027, v1028, v1031, v1034, v1035, v1037, v1038, v1051,
        v1053, v1058, v1059, v1065, v1068;
    struct s_143ca5090_39 *v11;
    struct s_143ca5090_40 *v13;
    struct s_144e589b0_0 *v14;
    struct s_143ca5090_41 *v15;
    struct s_14004d4a0_0 *v28;
    struct s_143ca5090_53 *v31;
    uint128_t v39, v41, v45, v47, v49, v50, v63, v65, v73, v78, v79, v80, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166,
        v167, v168, v169, v171, v180, v181, v182, v183, v184, v192, v196, v201, v202, v203, v204, v211,
        v212, v213, v214, v215, v216, v222, v223, v224, v225, v232, v233, v234, v235, v236, v243, v244,
        v245, v246, v253, v254, v255, v256, v257, v264, v265, v266, v267, v274, v275, v276, v277, v278,
        v285, v286, v287, v288, v295, v296, v297, v298, v299, v306, v307, v308, v309, v316, v317, v318,
        v319, v320, v327, v328, v329, v330, v337, v338, v339, v340, v341, v348, v349, v350, v351, v358,
        v359, v360, v361, v362, v369, v370, v371, v372, v379, v380, v381, v382, v383, v389, v392, v406,
        v407, v409, v410, v411, v412, v413, v420, v423, v424, v426, v427, v428, v429, v431, v432, v433,
        v434, v435, v437, v438, v439, v440, v441, v442, v443, v444, v445, v446, v447, v448, v449, v450,
        v451, v452, v453, v454, v455, v456, v457, v458, v459, v460, v461, v462, v463, v464, v465, v466,
        v467, v468, v469, v470, v471, v472, v473, v474, v475, v476, v477, v478, v479, v480, v481, v482,
        v483, v484, v485, v487, v489, v490, v491, v492, v494, v495, v496, v499, v500, v501, v502, v503,
        v504, v505, v506, v507, v508, v509, v510, v511, v512, v513, v514, v515, v516, v517, v518, v519,
        v520, v521, v522, v523, v524, v526, v527, v528, v529, v530, v531, v532, v533, v534, v535, v536,
        v537, v538, v539, v540, v541, v542, v543, v544, v545, v546, v547, v548, v549, v550, v551, v555,
        v556, v557, v558, v559, v560, v561, v562, v563, v564, v565, v566, v567, v568, v569, v570, v571,
        v572, v573, v574, v575, v576, v577, v578, v579, v580, v581, v582, v583, v591, v592, v593, v609,
        v610, v611, v612, v613, v614, v615, v616, v617, v618, v619, v620, v621, v622, v623, v624, v626,
        v627, v628, v629, v630, v631, v632, v633, v634, v635, v636, v637, v638, v639, v640, v641, v642,
        v646, v648, v649, v655, v656, v657, v658, v659, v660, v661, v662, v663, v666, v667, v668, v669,
        v670, v671, v672, v673, v674, v675, v676, v677, v678, v679, v680, v684, v685, v692, v693, v694,
        v695, v696, v697, v698, v699, v700, v701, v702, v703, v705, v706, v707, v708, v709, v710, v711,
        v712, v713, v714, v715, v716, v717, v732, v745, v752, v757, v758, v759, v760, v764, v768, v769,
        v770, v771, v772, v773, v774, v775, v776, v777, v778, v780, v781, v782, v783, v785, v786, v787,
        v788, v789, v790, v791, v792, v804, v805, v807, v810, v816, v821, v822, v823, v824, v825, v826,
        v827, v828, v829, v830, v831, v832, v833, v834, v838, v839, v843, v844, v845, v846, v849, v850,
        v851, v852, v858, v859, v860, v861, v864, v865, v866, v867, v868, v869, v870, v871, v872, v873,
        v874, v875, v876, v877, v878, v879, v880, v881, v883, v884, v885, v886, v889, v890, v892, v896,
        v897, v898, v909, v910, v911, v912, v919, v920, v922, v923, v925, v926, v927, v928, v929, v933,
        v934, v942, v947, v952, v953, v954, v955, v956, v957, v958, v959, v960, v961, v962, v963, v964,
        v965, v970, v971, v972, v973, v974, v977, v978, v979, v981, v984, v985, v986, v987, v988, v989,
        v990, v991, v992, v993, v994, v995, v996, v997, v998, v999, v1000, v1001, v1002, v1003, v1004,
        v1005, v1006, v1007, v1008, v1009, v1010, v1011, v1012, v1013, v1014, v1015, v1016, v1017, v1018,
        v1019, v1021, v1023, v1070;
    float v42, v43, v44, v46, v54, v66, v70, v72, v77, v81, v82, v83, v90, v95, v96, v185, v191, v217,
        v237, v238, v258, v259, v279, v280, v300, v301, v321, v322, v342, v343, v363, v364, v384, v385,
        v386, v387, v388, v390, v393, v395, v399, v401, v404, v405, v414, v415, v416, v417, v421, v425,
        v430, v436, v488, v493, v497, v498, v554, v585, v599, v602, v603, v604, v605, v606, v608, v643,
        v644, v645, v647, v664, v681, v682, v683, v686, v687, v688, v689, v690, v691, v704, v723, v733,
        v734, v739, v741, v742, v744, v746, v748, v799, v800, v803, v887, v891, v895, v899, v900, v901,
        v902, v903, v906, v936, v975, v1020, v1022;
    struct s_143ca5090_38 *v51;
    struct s_143ca5090_114 *v61;
    struct s_144e2d5a0_0 *v64;
    struct s_143ca5090_116 *v68;
    struct s_14206fe80_0 *v71;
    struct s_14142cd10_0 *v74;
    struct s_14000b830_0 *v84;
    struct s_143ca5090_115 *v85;
    struct s_143ca5090_61 *v86;
    struct s_143ca5090_62 *v87;
    struct s_1452feca0_0 *v88;
    struct s_143ca5090_58 *v91;
    struct s_14206fe80_0 *v93;
    struct s_143ca5090_66 *v175;
    struct s_143ca5090_64 *v176;
    uint16_t v177, v178, v813, v814, v819, v820, v842, v847, v857, v862, v921, v937, v941, v945, v951,
        v968, v1045, v1047, v1049, v1055, v1064;
    struct s_1400746e0_0 *v179;
    struct s_143ca5090_59 *v189;
    struct s_143ca5090_68 *v195;
    int32_t v197, v205, v218, v226, v239, v247, v260, v268, v281, v289, v302, v310, v323, v331, v344,
        v352, v365, v373, v598, v753, v761, v1030;
    v256_t v199, v200, v209, v210, v220, v221, v230, v231, v241, v242, v251, v252, v262, v263, v272, v273,
        v283, v284, v293, v294, v304, v305, v314, v315, v325, v326, v335, v336, v346, v347, v356, v357,
        v367, v368, v377, v378, v651, v755, v756, v766, v767, v915, v916, v932, v935, v1024, v1026;
    int16_t v207, v228, v249, v270, v291, v312, v333, v354, v375, v763;
    struct s_143ca5090_34 *v396, *v796, *v1032, *v1061;
    struct class_14667b290 *v600;
    struct s_143ca5090_72 *v652;
    struct s_1454b6460_0 *v653;
    struct s_143ca5090_35 *v719;
    struct class_14667b950 *v725;
    struct s_143ca5090_74 *v728;
    struct s_143ca5090_76 *v743;
    struct s_143ca5090_93 *v750;
    struct s_143ca5090_92 *v751;
    struct class_14667b090 *v784, *v882, *v907;
    struct s_143ca5090_46 *v811;
    struct s_143ca5090_48 *v812;
    struct s_143ca5090_50 *v817;
    struct s_143ca5090_52 *v818;
    struct s_143ca5090_43 *v840;
    struct s_143ca5090_32 *v841, *v856;
    struct s_143ca5090_78 *v855;
    struct s_143ca5090_80 *v894;
    struct class_14667b290 *v924;
    struct s_143ca5090_85 *v943;
    struct s_143ca5090_87 *v944;
    struct s_143ca5090_89 *v948;
    struct s_143ca5090_91 *v949;
    struct s_143ca5090_82 *v966;
    struct s_143ca5090_84 *v967;
    struct s_140066b50_0 *v983;
    struct s_143ca5090_97 *v1036, *v1052;
    struct s_143ca5090_95 *v1040, *v1057, *v1067;
    struct s_143ca5090_105 *v1041;
    struct s_143ca5090_106 *v1043;
    struct s_143ca5090_107 *v1044;
    struct s_143ca5090_108 *v1046;
    struct s_143ca5090_110 *v1048;
    struct s_143ca5090_100 *v1056;
    uint8_t local_43a;
    uint8_t local_439[16];
    uint8_t local_429;
    uint8_t local_428[96];
    uint8_t local_3c8[160];
    uint8_t local_328[16];
    uint8_t local_318[64];
    uint8_t local_2d8[32];
    uint8_t local_2ac[20];
    uint8_t local_298[176];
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
    uint8_t local_148[12];
    uint8_t local_138[12];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    *(uint128_t *)&local_428[80] = xmm1;
    *(uint64_u *)local_2d8 = 0x3f80000000000001;
    *(uint128_t *)&local_2d8[16] = 0;
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    *(uint64_u *)&local_439[1] = *(uint64_u *)(*(uint64_u *)(a1->f0x860_64 + 8) + 32);
    v3 = (struct s_143ca5090_36 *)sub_1450f21c0(v2);
    v4 = v3 == NULL;
    if (__builtin_expect(!!(v4), 1)) {
        v5 = v3;
    } else {
        a2 = v3->f0x28_64;
        v5 = (struct s_143ca5090_36 *)sub_144ead4e0(v3->f0x8_64, ((void *)(a2)));
        if ((uint8_t)(uint64_t)v5 != 0) {
            return 0;
        }
    }
    v6 = (struct s_143ca5090_37 *)a1->f0x928_64;
    v7 = v6->f0xc_8;
    v8 = v6 == NULL;
    v9 = v8 | ((uint8_t)((((uint64_t)v5 & 0xffffffffffffff00) | v7) - 3) < 254);
    v10 = (a2 & 0xffffffffffffff00) | v9;
    if (v9 == 0) {
        v11 = (struct s_143ca5090_39 *)sub_144fa1860(v2);
        v12 = sub_144e6ea40(v2);
        *(uint64_u *)&local_3c8[96] = sub_144da10f0(v2);
        v13 = (struct s_143ca5090_40 *)sub_144d9f7c0(v2);
        if (v13 == NULL) {
            return 0;
        }
        *(uint8_t *)&local_3c8[80] = (uint8_t)sub_144e238f0(v2);
        v14 = (struct s_144e589b0_0 *)sub_144dd7540(v2);
        if (__builtin_expect(!!(v14 != NULL), 1)) {
            v15 = (struct s_143ca5090_41 *)sub_144e589b0(v14);
            if (v15 != NULL) {
                v16 = v15->f0x30_8;
                *(uint32_u *)&local_428[48] = ((uint64_t)v14 & 0xffffffffffffff00) | 1;
                if (v16 != 2) {
                    *(uint32_u *)&local_318[48] = 0;
                    goto L_b50;
                }
                *(uint32_u *)&local_318[48] = (uint32_t)sub_1403311a0(((struct class_1463e5de0 *)(v15->f0x20_64)), v15->f0xfa_8);
                goto L_b50;
            }
        }
        *(uint32_u *)&local_318[48] = 0;
        *(uint32_u *)&local_428[48] = 0;
    L_b50:
        v17 = sub_140d48ad0(v2);
        v18 = v13->f0x14_32;
        v19 = v11->f0xe40_64;
        *(uint8_t *)&local_3c8[144] = v17;
        *(ptr_u *)&local_428[72] = v11;
        local_43a = (uint8_t)sub_144f14c70(v18, 2);
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140c5f6e0)(v13, 2)   == 0) {
            if (((uint8_t)v19 & 0x10) == 0) {
                *(uint32_u *)&local_439[9] = 0;
                goto L_143ca5695;
            }
        } else if ((*(uint8_t *)&local_428[48] & (((uint8_t)v19 & 0x10) == 0)) != 0) {
            *(uint32_u *)&local_439[9] = 0;
            goto L_143ca5695;
        }
        v20 = v13->f0x8_64;
        if ((uint8_t)sub_145380a20(v20, v18) == 0) {
            v21 = sub_14526a040(v20);
            *(uint32_u *)&local_439[9] = v21;
        } else {
            v22 = sub_145126e40(((struct s_140030170_0 *)(((char *)((void *)v13)) + 8144)));
            *(uint32_u *)&local_439[9] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            if ((uint8_t)v22 != 0) {
                v23 = sub_140c5f6e0(((struct s_140c5f6e0_0 *)(v13)));
                *(uint32_u *)&local_439[9] = v23;
            }
        }
    L_143ca5695:
        v24 = sub_1452687a0(v13);
        if (((v18 == 0) & (uint8_t)v24) != 1) {
            *(uint32_u *)&local_3c8[112] = 0;
        } else {
            *(uint32_u *)&local_3c8[112] = (v24 & 0xffffffffffffff00) | (uint8_t)(v13->f0x18_32 == 1);
        }
        v25 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (*(uint8_t *)&local_3c8[80] == 0) {
            v26 = sub_144f47310(*(uint32_u *)(((char *)(v25)) + 156), 1);
        } else {
            v26 = sub_14522d010(((struct s_1400016d0_33 *)(v25)));
        }
        *(uint8_t *)&local_428[44] = v26;
        local_429 = 0;
        *(ptr_u *)&local_3c8[128] = v13;
        v27 = v12 == 0;
        if (__builtin_expect(!!(v27), 0)) {
            *(uint64_u *)&local_298[80] = 0;
            *(uint64_u *)&local_318[16] = 0;
            *(uint64_u *)&local_318[32] = 0;
            v28 = NULL;
        } else {
            v28 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v12)));
            *(uint64_u *)&local_318[32] = sub_140066b50(v28, 0x12f4e3119);
            *(uint64_u *)&local_318[16] = sub_140066b50(v28, 0x8907318a);
            local_429 = 0;
            *(uint64_u *)&local_298[80] = sub_14004d4a0(v28, 0x17e9fad28, &local_429);
        }
        v29 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v30 = *(uint32_u *)(((char *)(v29)) + 156);
        *(uint64_u *)&local_298[64] = ((uint64_u)(sub_144eda820(v30)));
        v31 = (struct s_143ca5090_53 *)sub_144f3a1d0(v30);
        if (v31 == NULL) {
            v32 = 0;
        } else {
            v32 = v31->f0x17c0_8;
        }
        v33 = (uint8_t)sub_141f87760(((struct s_1400016d0_33 *)(v29))) & v32;
        *(uint8_t *)&local_2ac[4] = v33;
        v34 = (v33 ^ 1) | *(uint8_t *)&local_428[44];
        *(uint128_t *)local_298 = 0;
        if (__builtin_expect(!!((v34 | *(uint8_t *)&local_3c8[144] | local_43a) == 0 && (v6->f0x14_8 != 0 || (*(uint8_t *)(*(uint64_u *)&local_428[72] + 3675) & 0x10) != 0 || (a1->f0x235_8 & 0x20) == 0)), 1)) {
            *(uint32_u *)&local_3c8[76] = (uint32_t)sub_143cacfb0(a1, *(uint32_u *)&local_439[9], local_298);
        } else {
            *(uint32_u *)&local_3c8[76] = 0;
        }
        v35 = 1;
        if (__builtin_expect(!!((a1->f0x22a_8 & 0x20) == 0), 0)) {
            if (__builtin_expect(!!((((uint8_t)*(uint32_u *)&local_3c8[112] ^ 1) | v27) != 0), 0)) {
                v35 = (((uint8_t)v19 & 4) == 0) & *(uint8_t *)&local_439[9];
            } else if (*(uint8_t *)&local_3c8[80] == 0) {
                if ((uint8_t)sub_145226d60(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) == 0) {
                    v35 = (((uint8_t)v19 & 4) == 0) & *(uint8_t *)&local_439[9];
                }
            }
        }
        *(uint8_t *)&local_3c8[72] = v35;
        v36 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v37 = sub_14548c060(((struct s_1400016d0_33 *)(v36)));
        v38 = a1->f0x220_32;
        *(uint8_t *)&local_298[96] = v37;
        if ((v38 >> 17) & 1) {
            v39 = (uint128_t)v6->f0x28_32 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v39 = v6->f0xbc_32;
        }
        v40 = a1->f0x158_32;
        v41 = v6->f0xb0_32;
        *(uint64_u *)&local_428[16] = 0x8000000080000000;
        *(uint64_u *)&local_428[24] = 0x8000000080000000;
        *(uint8_t *)local_439 = v40 < 2;
        v42 = a1->f0xa60_f32;
        *(uint8_t *)&local_439[15] = (a1->f0xb79_8 & 0x30) != 0;
        if ((v38 & 0x140) == 0) {
            *(uint32_u *)local_428 = 0xbf800000;
            v43 = a1->f0x904_f32;
            if (!(v43 > 0.0f)) {
                if ((*(uint64_u *)(*(uint64_u *)&local_428[72] + 3672) & 0x100000000) == 0) {
                    if ((*(uint8_t *)(*(uint64_u *)&local_428[72] + 3663) & 1) == 0) {
                        v44 = a1->f0x900_f32;
                        if (__builtin_expect(!!(!(v44 > 0.0f)), 0)) {
                            if ((((*(uint8_t *)&local_3c8[80] & *(uint8_t *)&local_3c8[112] & (v12 != 0)) ^ 1) | *(uint8_t *)&local_3c8[76]) == 0) {
                                *(uint128_t *)&local_428[48] = 0;
                                v45 = sub_1401ff510(v28, 0xd2658041);
                                v46 = v6->f0x80_f32;
                                a1->f0xad0_32 = 0x3fc00000;
                                v47 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v45), v46 - v42, v42));
                                v48 = 0;
                                v49 = (uint128_t)as_u32(v42);
                                v50 = u128(0x8000000080000000, 0x8000000080000000);
                                v51 = ((struct s_1400763f0_36 *)(*(ptr_u *)&local_439[1]));
                                goto L_b100;
                            }
                            v52 = v19 & 4;
                            v53 = v52 >> 2;
                            if ((((uint8_t)*(uint32_u *)&local_439[9] ^ 1) | (uint8_t)(v52 >> 2)) == 0) {
                                v54 = v6->f0x80_f32;
                                if (*(uint8_t *)&local_428[44] == 0) {
                                    v47 = (uint128_t)as_u32(v54);
                                } else {
                                    v47 = (uint128_t)as_u32(v54 * 0.95f);
                                }
                                *(uint128_t *)&local_428[48] = 0;
                                v51 = ((struct s_1400763f0_36 *)(*(ptr_u *)&local_439[1]));
                                if ((a1->f0x235_8 & 0x20) != 0) {
                                    a1->f0xad0_32 = 0x3f000000;
                                } else {
                                    *(uint64_u *)&local_428[48] = 0x3f00000000000000;
                                    *(uint64_u *)&local_428[56] = 0;
                                }
                                v55 = 0;
                                v49 = (uint128_t)as_u32(v42);
                                v50 = u128(0x8000000080000000, 0x8000000080000000);
                                v56 = 0;
                                sub_143cad610(a1, v47, v55);
                                goto L_b102;
                            }
                            if (local_43a != 0) {
                                a1->f0x225_8 = a1->f0x225_8 | 1;
                                v47 = v6->f0x84_32;
                                v57 = 0;
                                v51 = ((struct s_1400763f0_36 *)(*(ptr_u *)&local_439[1]));
                                v56 = (v53 & 0xffffffffffffff00) | 1;
                                *(uint128_t *)&local_428[48] = 0;
                                v49 = (uint128_t)as_u32(v42);
                                v50 = u128(0x8000000080000000, 0x8000000080000000);
                                sub_143cad610(a1, v47, v57);
                                goto L_b102;
                            }
                            if (((uint8_t)*(uint32_u *)&local_428[48] | (*(uint8_t *)&local_3c8[144] ^ 1)) == 0) {
                                v58 = v6->f0x14_8;
                                v51 = ((struct s_1400763f0_36 *)(*(ptr_u *)&local_439[1]));
                                *(uint128_t *)&local_428[48] = 0;
                                *(uint8_t *)&local_439[15] = 1;
                                if (v58 == 0) {
                                    v47 = v6->f0xa8_32;
                                    v50 = u128(0x8000000080000000, 0x8000000080000000);
                                    v59 = 1;
                                    v49 = (uint128_t)as_u32(v42);
                                    v56 = 0;
                                    goto L_b101;
                                }
                                v47 = (uint128_t)as_u32(v42);
                                v50 = u128(0x8000000080000000, 0x8000000080000000);
                                v60 = 1;
                                v49 = (uint128_t)as_u32(v42);
                                v56 = 0;
                                sub_143cad610(a1, v47, v60);
                                goto L_b102;
                            }
                            *(uint128_t *)&local_428[48] = 0;
                            if ((uint8_t)sub_140ddca00(((struct s_1400016d0_33 *)(v36)), local_428, 0) == 0) {
                                if (__builtin_expect(!!(*(int8_t *)(*(uint64_u *)&local_428[72] + 3680) < 0), 1)) {
                                    v61 = ((struct s_1411d2660_34 *)(*(ptr_u *)&local_3c8[128]));
                                    v62 = v61->f0x1550_32;
                                    local_1b8 = *(uint128_t *)(((char *)((void *)v61)) + 5440);
                                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1b8, v62, 1,   &v63);
                                    v64 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v61);
                                    sub_141083180(v61->f0x8_64, ((struct s_140008a30_3 *)(local_3c8)), v64, v63);
                                    if (!(*(float_u *)&local_3c8[4] > 0.0f)) {
                                        v65 = v6->f0x98_32;
                                        local_f8 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
                                        local_1c8 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
                                        if ((uint8_t)sub_143626920(&local_1c8, &local_f8) == 0) goto L_b704;
                                    }
                                    v47 = v6->f0x98_32;
                                    v48 = 0;
                                    v49 = (uint128_t)as_u32(v42);
                                    v50 = u128(0x8000000080000000, 0x8000000080000000);
                                    v51 = ((struct s_1400763f0_36 *)(*(ptr_u *)&local_439[1]));
                                    goto L_b100;
                                }
                            L_b704:
                                if ((a1->f0x234_8 & 0x40) != 0) {
                                    v66 = v6->f0x9c_f32;
                                    v47 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v66 == 0.0f), (uint128_t)v6->f0x70_32, (uint128_t)as_u32(v66));
                                    v49 = (uint128_t)as_u32(v42);
                                    v48 = 0;
                                    v50 = *(uint128_t *)&local_428[16];
                                } else if (*(uint8_t *)&local_318[32] == 0) {
                                    if (*(uint8_t *)&local_318[16] == 0) {
                                        v67 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
                                        if ((uint8_t)sub_145478b00(v67) == 0) {
                                            if (*(uint64_u *)&local_298[64] != 0) {
                                                v68 = ((struct s_1401b6170_1 *)(*(ptr_u *)&local_298[64]));
                                                if (__builtin_expect(!!((uint8_t)sub_145478b60(v68->f0x10_32, v68->f0x14_32, 0, 0, 0) == 0), 0)) {
                                                    if ((*(uint8_t *)(*(uint64_u *)&local_298[64] + 874) & 0x20) == 0) goto L_b726;
                                                }
                                                v47 = v6->f0x70_32;
                                                v28 = (struct s_14004d4a0_0 *)(uint64_t)v67;
                                                v50 = *(uint128_t *)&local_428[16];
                                                v51 = ((struct s_1400763f0_36 *)(*(ptr_u *)&local_439[1]));
                                                goto L_b849;
                                            }
                                        L_b726:
                                            if (!v4) {
                                                if ((v3->f0x4ac_32 & 0xf) == 3) {
                                                    v47 = 0x3e4ccccd;
                                                    v28 = (struct s_14004d4a0_0 *)(uint64_t)v67;
                                                    v50 = *(uint128_t *)&local_428[16];
                                                    v51 = ((struct s_1400763f0_36 *)(*(ptr_u *)&local_439[1]));
                                                    goto L_b849;
                                                }
                                            }
                                            if ((*(uint8_t *)(*(uint64_u *)&local_428[72] + 3648) & 4) != 0) {
                                                v69 = *(uint64_u *)(*(uint64_u *)&local_428[72] + 3672);
                                                if ((v69 >> 8) & 1) {
                                                    v70 = v6->f0x70_f32;
                                                    v71 = (struct s_14206fe80_0 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(*(uint64_u *)&local_3c8[96] + 1640))), 61);
                                                    if (__builtin_expect(!!(v71 != NULL), 1)) {
                                                        *(uint32_u *)local_3c8 = 0;
                                                        if ((uint8_t)sub_14206fe80(v71, local_3c8) != 0) {
                                                            v72 = *(float_u *)local_3c8;
                                                            v70 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v72), (uint128_t)as_u32(v72), (uint128_t)as_u32(v70)));
                                                        }
                                                        v69 = *(uint64_u *)(*(uint64_u *)&local_428[72] + 3672);
                                                    }
                                                    if ((v69 >> 28) & 1) {
                                                        v47 = (uint128_t)as_u32(f32_min_x86(v6->f0x78_f32, v70));
                                                        v49 = (uint128_t)as_u32(v42);
                                                        v48 = 0;
                                                        v50 = *(uint128_t *)&local_428[16];
                                                        goto L_b773;
                                                    }
                                                    v47 = (uint128_t)as_u32(v42);
                                                    v49 = (uint128_t)as_u32(v42);
                                                    v48 = 0;
                                                    v50 = *(uint128_t *)&local_428[16];
                                                } else {
                                                    v47 = (uint128_t)as_u32(v42);
                                                    v49 = (uint128_t)as_u32(v42);
                                                    v48 = 0;
                                                    v50 = *(uint128_t *)&local_428[16];
                                                }
                                            } else {
                                                if (*(uint8_t *)&g_1492deb48 == 1) {
                                                    if (*(uint8_t *)&local_3c8[80] == 0) {
                                                        if ((uint8_t)sub_143624a60(v67) == 0) {
                                                            v47 = (uint128_t)as_u32(v42);
                                                            v49 = (uint128_t)as_u32(v42);
                                                            v48 = 0;
                                                            v50 = *(uint128_t *)&local_428[16];
                                                            goto L_b874;
                                                        }
                                                    } else if ((uint8_t)sub_143624a80(v67) == 0) goto L_b744;
                                                    v47 = (uint128_t)as_u32(v42 * *(float_u *)&g_1492deb4c);
                                                    v49 = (uint128_t)as_u32(v42);
                                                    v48 = 0;
                                                    v50 = *(uint128_t *)&local_428[16];
                                                    goto L_b773;
                                                }
                                                if (*(uint8_t *)&local_3c8[80] == 0) {
                                                    v47 = (uint128_t)as_u32(v42);
                                                    v49 = (uint128_t)as_u32(v42);
                                                    v48 = 0;
                                                    v50 = *(uint128_t *)&local_428[16];
                                                    goto L_b874;
                                                }
                                            L_b744:
                                                if (*(uint8_t *)&local_428[44] != 0) {
                                                    v47 = (uint128_t)as_u32(v42);
                                                    v49 = (uint128_t)as_u32(v42);
                                                    v48 = 0;
                                                    v50 = *(uint128_t *)&local_428[16];
                                                } else if (*(uint8_t *)&local_2ac[4] != 0) {
                                                    v47 = (uint128_t)as_u32(v42);
                                                    v49 = (uint128_t)as_u32(v42);
                                                    v48 = 0;
                                                    v50 = *(uint128_t *)&local_428[16];
                                                } else if (a1->f0x910_32 >= *(uint32_u *)&g_14abbef40) {
                                                    v47 = (uint128_t)as_u32(v42);
                                                    v49 = (uint128_t)as_u32(v42);
                                                    v48 = 0;
                                                    v50 = *(uint128_t *)&local_428[16];
                                                } else {
                                                    if ((*(uint8_t *)(*(uint64_u *)&local_428[72] + 3675) & 0x10) != 0) {
                                                        v73 = v6->f0x78_32;
                                                    } else {
                                                        v73 = 0x7f7fffff;
                                                    }
                                                    if (*(uint8_t *)(*(uint64_u *)&local_3c8[128] + 7444) == 1) {
                                                        v47 = insert128(v73, as_u32(f32_min_x86(as_f32((uint32_t)v73), v6->f0x74_f32)), 0, 32);
                                                        *(uint32_u *)local_2d8 = 2;
                                                        a1->f0x22d_8 = a1->f0x22d_8 | 4;
                                                        v49 = v47;
                                                        v48 = 0;
                                                        v50 = *(uint128_t *)&local_428[16];
                                                        v51 = ((struct s_1400763f0_36 *)(*(ptr_u *)&local_439[1]));
                                                        goto L_b100;
                                                    }
                                                    v74 = ((struct s_14002fc40_0 *)(*(ptr_u *)&local_3c8[128]));
                                                    v75 = sub_144e63790(v74, 1);
                                                    v76 = sub_144eea720(v74, 1, 0);
                                                    if ((uint8_t)v75 != 0 || (uint8_t)v76 != 0 || (a1->f0x224_32 & 0x80) != 0) {
                                                        v77 = v6->f0x7c_f32;
                                                        if (*(uint8_t *)(*(uint64_u *)&local_3c8[128] + 7444) == 0) {
                                                            v77 = f32_min_x86(0.25f, v77);
                                                        }
                                                        v47 = insert128(v73, as_u32(f32_min_x86(as_f32((uint32_t)v73), v77)), 0, 32);
                                                        v49 = (uint128_t)as_u32(v42);
                                                        v48 = 0;
                                                        v50 = *(uint128_t *)&local_428[16];
                                                        goto L_b773;
                                                    }
                                                    v78 = *(uint128_t *)(((char *)(sub_144f12500(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)))) + 1616);
                                                    *(uint128_t *)&local_428[48] = 0;
                                                    v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                                                    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                                                    v81 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)));
                                                    v82 = as_f32(rsqrtss(as_u32(v81)));
                                                    if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v81) & as_u32(f32_fma(f32_fma(v82 * v82 * v81, -0.5f, 0.5f), v82, v82) * v81)) > 0.01f) {
                                                        v47 = insert128(v73, as_u32(f32_min_x86(as_f32((uint32_t)v73), v6->f0x78_f32)), 0, 32);
                                                        v49 = (uint128_t)as_u32(v42);
                                                        v48 = 0;
                                                        v50 = *(uint128_t *)&local_428[16];
                                                        goto L_b773;
                                                    }
                                                    v47 = (uint128_t)as_u32(v42);
                                                    v49 = (uint128_t)as_u32(v42);
                                                    v48 = 0;
                                                    v50 = *(uint128_t *)&local_428[16];
                                                }
                                            }
                                        L_b874:
                                            v51 = ((struct s_1400763f0_36 *)(*(ptr_u *)&local_439[1]));
                                            goto L_b100;
                                        }
                                        v83 = v6->f0x70_f32;
                                        v84 = (struct s_14000b830_0 *)sub_144e58980(v67);
                                        if (v84 == NULL) {
                                            v47 = (uint128_t)as_u32(v83);
                                            v28 = (struct s_14004d4a0_0 *)(uint64_t)v67;
                                            v50 = *(uint128_t *)&local_428[16];
                                            v51 = ((struct s_1400763f0_36 *)(*(ptr_u *)&local_439[1]));
                                        } else {
                                            v85 = (struct s_143ca5090_115 *)sub_14000b830(v84);
                                            if (v85 == NULL) {
                                                v47 = (uint128_t)as_u32(v83);
                                                v28 = (struct s_14004d4a0_0 *)(uint64_t)v67;
                                                v50 = *(uint128_t *)&local_428[16];
                                                v51 = ((struct s_1400763f0_36 *)(*(ptr_u *)&local_439[1]));
                                            } else {
                                                v47 = (uint128_t)as_u32(v83 * v85->f0x4c_f32);
                                                v28 = (struct s_14004d4a0_0 *)(uint64_t)v67;
                                                v50 = *(uint128_t *)&local_428[16];
                                                v51 = ((struct s_1400763f0_36 *)(*(ptr_u *)&local_439[1]));
                                            }
                                        }
                                    L_b849:
                                        goto L_b96;
                                    }
                                    v47 = v6->f0xa0_32;
                                    v49 = (uint128_t)as_u32(v42);
                                    v48 = 0;
                                    v50 = *(uint128_t *)&local_428[16];
                                } else {
                                    v47 = v6->f0xa4_32;
                                    v49 = (uint128_t)as_u32(v42);
                                    v48 = 0;
                                    v50 = *(uint128_t *)&local_428[16];
                                }
                            L_b773:
                                v51 = ((struct s_1400763f0_36 *)(*(ptr_u *)&local_439[1]));
                                goto L_b100;
                            }
                            v47 = *(uint32_u *)local_428;
                            v50 = u128(0x8000000080000000, 0x8000000080000000);
                            v51 = ((struct s_1400763f0_36 *)(*(ptr_u *)&local_439[1]));
                        } else {
                            *(uint128_t *)&local_428[48] = 0;
                            v47 = (uint128_t)as_u32(v44);
                            v50 = u128(0x8000000080000000, 0x8000000080000000);
                            v51 = ((struct s_1400763f0_36 *)(*(ptr_u *)&local_439[1]));
                        }
                    L_b96:
                        v59 = 1;
                        v49 = (uint128_t)as_u32(v42);
                        v56 = 0;
                    L_b101:
                        sub_143cad610(a1, v47, v59);
                        goto L_b102;
                    }
                }
                v47 = v6->f0x70_32;
                v48 = 1;
                *(uint128_t *)&local_428[48] = 0;
                v49 = (uint128_t)as_u32(v42);
                v50 = u128(0x8000000080000000, 0x8000000080000000);
                v51 = ((struct s_1400763f0_36 *)(*(ptr_u *)&local_439[1]));
            } else {
                v48 = 1;
                if ((*(uint8_t *)(*(uint64_u *)&local_428[72] + 3659) & 0x10) != 0) {
                    v86 = (struct s_143ca5090_61 *)sub_144f3e9a0(*(uint32_u *)(((char *)(v36)) + 156), 0, 0xffffffff);
                    v51 = ((struct s_1400763f0_36 *)(*(ptr_u *)&local_439[1]));
                    if (v86 == NULL) {
                        v47 = (uint128_t)as_u32(v43);
                        v56 = 0;
                        *(uint128_t *)&local_428[48] = 0;
                        v49 = (uint128_t)as_u32(v42);
                        v50 = u128(0x8000000080000000, 0x8000000080000000);
                        sub_143cad610(a1, v47, v48);
                        goto L_b102;
                    }
                    v87 = (struct s_143ca5090_62 *)v86->f0x3f0_64;
                    if (__builtin_expect(!!(v87 == NULL || (v87->f0x3a_8 & 8) == 0), 1)) {
                        v88 = (struct s_1452feca0_0 *)v86->f0x1e0_64;
                        *(uint128_t *)&local_428[48] = 0;
                        v89 = sub_140551f80(v88, v87);
                    } else {
                        *(uint128_t *)&local_428[48] = 0;
                        v89 = sub_1458f1a00(v86);
                    }
                    if ((uint8_t)sub_140551fa0((uint32_t)v89) == 0) {
                        v47 = (uint128_t)as_u32(v43);
                        v49 = (uint128_t)as_u32(v42);
                        v50 = u128(0x8000000080000000, 0x8000000080000000);
                        v56 = 0;
                        sub_143cad610(a1, v47, v48);
                        goto L_b102;
                    }
                    *(uint32_u *)local_2d8 = 2;
                    v47 = (uint128_t)as_u32(v43);
                    v49 = (uint128_t)as_u32(v42);
                    v50 = u128(0x8000000080000000, 0x8000000080000000);
                    v56 = 0;
                    sub_143cad610(a1, v47, v48);
                    goto L_b102;
                }
                v47 = (uint128_t)as_u32(v43);
                *(uint128_t *)&local_428[48] = 0;
                v49 = (uint128_t)as_u32(v42);
                v50 = u128(0x8000000080000000, 0x8000000080000000);
                v51 = ((struct s_1400763f0_36 *)(*(ptr_u *)&local_439[1]));
            }
        L_b100:
            v56 = 0;
            sub_143cad610(a1, v47, v48);
        } else {
            v51 = ((struct s_1400763f0_36 *)(*(ptr_u *)&local_439[1]));
            *(uint128_t *)&local_428[48] = 0;
            v47 = (uint128_t)as_u32(v42);
            v50 = u128(0x8000000080000000, 0x8000000080000000);
            v49 = (uint128_t)as_u32(v42);
            v56 = 0;
        }
    L_b102:
        if ((v38 & 0x180) == 0) {
            v90 = a1->f0xaf0_f32;
            v91 = ((struct s_143ca5090_58 *)(*(ptr_u *)&local_3c8[128]));
            if (!(v90 > -1.0f)) {
                v92 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
                if ((uint8_t)sub_145464d60(*(uint32_u *)(((char *)(v92)) + 156)) == 0) {
                    if (*(uint8_t *)&local_3c8[72] == 0) {
                        if (local_43a == 0) {
                            if (__builtin_expect(!!(*(uint8_t *)&local_298[96] == 0), 0)) {
                                if (__builtin_expect(!!(((uint8_t)*(uint64_u *)&local_318[16] | *(uint8_t *)&local_318[32]) != 1), 1)) {
                                    if (__builtin_expect(!!((*(uint8_t *)&local_2ac[4] | *(uint8_t *)&local_428[44]) == 0 && a1->f0x910_32 < *(uint32_u *)&g_14abbef40), 1)) {
                                        v93 = (struct s_14206fe80_0 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(*(uint64_u *)&local_3c8[96] + 1640))), 61);
                                        if (v93 != NULL) {
                                            if ((uint8_t)sub_14206fe80(v93, local_3c8) != 0) {
                                                v39 = insert128(v39, as_u32(as_f32((uint32_t)v39) + 0.4f), 0, 32);
                                                v41 = v6->f0xc0_32;
                                            }
                                        }
                                    }
                                } else {
                                    v41 = v6->f0xc8_32;
                                }
                            } else {
                                v41 = v6->f0xb0_32;
                            }
                        } else {
                            v94 = a1->f0x228_32;
                            if (__builtin_expect(!!((v94 >> 9) & 1), 0)) {
                                a1->f0xad8_32 = 0x3f000000;
                                v95 = a1->f0x648_f32;
                                v96 = a1->f0x6e8_f32;
                                v97 = f32_lessgreater(v95, -1000000.0f);
                                if ((v97 || f32_unordered(v95, -1000000.0f)) && v96 != -1000000.0f) {
                                    v98 = *(uint128_t *)(((char *)((void *)a1)) + 1632);
                                    v99 = *(uint128_t *)(((char *)((void *)a1)) + 1792);
                                    v100 = *(uint128_t *)(((char *)((void *)a1)) + 1600);
                                    *(uint128_t *)&local_2ac[4] = v39;
                                    v101 = *(uint128_t *)(((char *)(v92)) + 80);
                                    v102 = *(uint128_t *)(((char *)(v92)) + 64);
                                    v103 = *(uint128_t *)(((char *)(v92)) + 96);
                                    v104 = v_fcmp_olt32x4(v99, v98);
                                    v105 = v_select32x4(v_shuffle32x4(v104, v104, 2, 2, 6, 6), v98, v99);
                                    v106 = v_fsub32x4(v100, *(uint128_u *)(((char *)((void *)a1)) + 1760));
                                    v107 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
                                    v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                                    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                                    v110 = rsqrtps(v109);
                                    v111 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v109), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v109, v_fmul32x4(v110, v110)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110), v106), v101);
                                    v112 = v_shuffle32x4(v111, v111, 1, 2, 4, 7);
                                    v113 = v_shuffle32x4(v111, v111, 2, 0, 5, 7);
                                    v114 = v_fmuladd32x4(v_fneg32x4(v113), v_shuffle32x4(v105, v105, 1, 2, 4, 7), v_fmul32x4(v112, v_shuffle32x4(v105, v105, 2, 0, 5, 7)));
                                    v115 = v_shuffle32x4(v_fmul32x4(v114, v114), 0, 0, 1, 2, 7);
                                    v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                                    v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                                    v118 = rsqrtps(v117);
                                    v119 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v117), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v118, v118), v117), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118), v114), v102);
                                    v120 = v_fmuladd32x4(v_fneg32x4(v112), v_shuffle32x4(v119, v119, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v119, v119, 1, 2, 4, 7), v113));
                                    v121 = v_shuffle32x4(v_fmul32x4(v111, v102), 0, 0, 1, 2, 7);
                                    v122 = v_shuffle32x4(v_fmul32x4(v111, v101), 0, 0, 1, 2, 7);
                                    v123 = v_shuffle32x4(v_fmul32x4(v111, v103), 0, 0, 1, 2, 7);
                                    v124 = v_fadd32x4(v_shuffle32x4(v121, v122, 0, 2, 4, 6), v_shuffle32x4(v121, v122, 1, 3, 5, 7));
                                    v125 = v_shuffle32x4(v_fmul32x4(v120, v102), 0, 0, 1, 2, 7);
                                    v126 = v_shuffle32x4(v_fmul32x4(v120, v101), 0, 0, 1, 2, 7);
                                    v127 = v_shuffle32x4(v_fmul32x4(v120, v103), 0, 0, 1, 2, 7);
                                    v128 = v_fadd32x4(v_shuffle32x4(v127, v126, 0, 2, 4, 6), v_shuffle32x4(v127, v126, 1, 3, 5, 7));
                                    v129 = v_fadd32x4(v_shuffle32x4(v125, v126, 0, 2, 4, 6), v_shuffle32x4(v125, v126, 1, 3, 5, 7));
                                    v130 = v_fadd32x4(v_shuffle32x4(v129, v128, 0, 2, 4, 6), v_shuffle32x4(v129, v128, 1, 3, 5, 7));
                                    v131 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
                                    v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                                    v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                                    v134 = rsqrtps(v133);
                                    v135 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v134, v134), v133), u128(0x3f0000003f000000, 0x3f0000003f000000)), v134, v134), v130);
                                    v136 = v_fadd32x4(v_shuffle32x4(v122, v123, 0, 2, 4, 6), v_shuffle32x4(v122, v123, 1, 3, 5, 7));
                                    v137 = v_shuffle32x4(v135, v135, 2, 0, 5, 7);
                                    v138 = (uint32_t)v135;
                                    v139 = v_fadd32x4(v_shuffle32x4(v123, v121, 0, 2, 4, 6), v_shuffle32x4(v123, v121, 1, 3, 5, 7));
                                    v140 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                                    v141 = v_shuffle32x4(v135, v135, 1, 2, 4, 7);
                                    v142 = v_fmuladd32x4(v_fneg32x4(v141), v_fadd32x4(v_shuffle32x4(v139, v140, 0, 2, 4, 6), v_shuffle32x4(v139, v140, 1, 3, 5, 7)), v_fmul32x4(v137, v_fadd32x4(v_shuffle32x4(v136, v124, 0, 2, 4, 6), v_shuffle32x4(v136, v124, 1, 3, 5, 7))));
                                    v143 = v_shuffle32x4(v_fmul32x4(v142, v142), 0, 0, 1, 2, 7);
                                    v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
                                    v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                                    v146 = rsqrtps(v145);
                                    v147 = v_fmul32x4(v142, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v146, v146), v145), u128(0x3f0000003f000000, 0x3f0000003f000000)), v146, v146));
                                    v148 = v_shuffle32x4(v147, v147, 2, 2, 6, 6);
                                    v149 = v_fmuladd32x4(v_fneg32x4(v137), v_shuffle32x4(v147, v147, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v147, v147, 2, 0, 5, 7), v141));
                                    v150 = rcpps(v148);
                                    v151 = (uint32_t)v149;
                                    v152 = v_fmuladd32x4(v_fmuladd32x4(v148, v150, u128(0xbf800000bf800000, 0xbf800000bf800000)), v150, v_fneg32x4(v150));
                                    v153 = v_fmuladd32x4(v_fneg32x4(v147), v147, u128(0x3f8000003f800000, 0x3f8000003f800000));
                                    v154 = rsqrtps(v153);
                                    v155 = v148 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                    v156 = v_fcmp_ugt32x4(v_fadd32x4(v155, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v155, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
                                    v157 = v_select32x4(v156, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v153) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v154, v154), v153), u128(0x3f0000003f000000, 0x3f0000003f000000)), v154, v154), v153), v135, 1, 3), v_shuffle64x2(v135, v147, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v138, v138, 0, 0, 0, 0), v152));
                                    v158 = v_select32x4(v156, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v149, v147, 1, 3), v147, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v151, v151, 0, 0, 0, 0), v152));
                                    v159 = v157 ^ *(uint128_u *)&local_428[16];
                                    v160 = rcpps(v157);
                                    v161 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v157, v160, u128(0xbf800000bf800000, 0xbf800000bf800000))), v160, v160), v158);
                                    v162 = rcpps(v161);
                                    v163 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v161 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                                    v164 = v_select32x4(v163, v_fmuladd32x4(v_fmuladd32x4(v161, v162, u128(0xbf800000bf800000, 0xbf800000bf800000)), v162, v_fneg32x4(v162)), v161);
                                    v165 = v_fmul32x4(v164, v164);
                                    v166 = v_fmul32x4(v165, v165);
                                    v167 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v166, v166), v164), v_fmuladd32x4(v165, v_fmuladd32x4(v165, v_fmuladd32x4(v165, v_fmuladd32x4(v165, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v165, v164), v_fmuladd32x4(v165, v_fmuladd32x4(v165, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v163 & ((v161 & *(uint128_u *)&local_428[16]) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v164)));
                                    v168 = v_select32x4(v_fcmp_oeq32x4(v157, v159), v_select32x4(v_fcmp_olt32x4(0, v158), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v157, v159), v_fadd32x4(v167, v_select32x4(v_fcmp_olt32x4(v158, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v167));
                                    v169 = v_shuffle32x4(v_select32x4(v156, v168, (uint128_t)(uint64_t)v_fmul32x4(v148, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v168, 4, 1, 2, 3);
                                    v41 = a1->f0xaf0_32;
                                    v39 = *(uint128_t *)&local_2ac[4];
                                    v50 = *(uint128_t *)&local_428[16];
                                    *(uint128_t *)(((char *)((void *)a1)) + 2672) = v169;
                                    a1->f0x228_32 = v94 & 0xfffffdff;
                                } else {
                                    v170 = f32_unordered(v95, -1000000.0f);
                                    if (v97 || v170) {
                                        v171 = u128(0x3ef1463b00000000, 0x3ef1463b);
                                    } else {
                                        v171 = u128(0xbef1463b00000000, 0xbef1463b);
                                    }
                                    if (v97) {
                                        v41 = (uint128_t)as_u32(v90);
                                        *(uint128_t *)(((char *)((void *)a1)) + 2672) = v171;
                                        a1->f0x228_32 = v94 & 0xfffffdff;
                                    } else if (v170) {
                                        v41 = (uint128_t)as_u32(v90);
                                        *(uint128_t *)(((char *)((void *)a1)) + 2672) = v171;
                                        a1->f0x228_32 = v94 & 0xfffffdff;
                                    } else {
                                        v172 = f32_unordered(v96, -1000000.0f);
                                        if (f32_lessgreater(v96, -1000000.0f)) {
                                            v41 = (uint128_t)as_u32(v90);
                                            *(uint128_t *)(((char *)((void *)a1)) + 2672) = v171;
                                            a1->f0x228_32 = v94 & 0xfffffdff;
                                        } else if (v172) {
                                            v41 = (uint128_t)as_u32(v90);
                                            *(uint128_t *)(((char *)((void *)a1)) + 2672) = v171;
                                            a1->f0x228_32 = v94 & 0xfffffdff;
                                        } else {
                                            v41 = (uint128_t)as_u32(v90);
                                            a1->f0x228_32 = v94 & 0xfffffdff;
                                        }
                                    }
                                }
                            } else {
                                v41 = (uint128_t)as_u32(v90);
                            }
                            if (!(as_f32((uint32_t)v41) > -1.0f)) {
                                v41 = v6->f0xc4_32;
                            }
                            *(uint8_t *)local_439 = *(uint8_t *)local_439 | ((*(uint8_t *)(a1->f0x860_64 + 29) >> 1) & 1);
                        }
                    } else {
                        v41 = v6->f0xc0_32;
                        if (*(uint8_t *)&local_3c8[112] != 0) {
                            sub_14016a100(((struct s_14016a100_0 *)(local_3c8)), ((struct s_1400016d0_33 *)(v92)), 0x34c53e77);
                            v173 = *(uint32_u *)local_3c8;
                            v174 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v173 << 4);
                            if (*(uint16_u *)(v174 + 8) != (uint16_t)(v173 >> 16)) {
                                v175 = NULL;
                            } else {
                                v176 = ((struct s_143ca5090_64 *)(*(ptr_u *)v174));
                                if (v176 == NULL) {
                                    v175 = NULL;
                                } else {
                                    v175 = ((struct s_143ca5090_66 *)(*(ptr_u *)(v176->f0x8_64 + 32)));
                                    if (v175 != NULL) {
                                        if (v175->f0x10_8 == 6) {
                                            v177 = *(uint16_u *)&local_3c8[4];
                                            if (v177 != 0xfffe) {
                                                v178 = (uint16_t)sub_1403dc2f0(v176, v177);
                                                if (v178 == 0xffff) {
                                                    v175 = NULL;
                                                } else if (v178 >= v175->f0x9a_16) {
                                                    v175 = NULL;
                                                } else {
                                                    v175 = ((struct s_143ca5090_66 *)(*(ptr_u *)(v175->f0x70_64 + ((uint64_t)v178 << 3))));
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            v179 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0));
                            *(uint32_u *)local_428 = 0;
                            if (v175 != NULL && v179 != NULL) {
                                if ((uint8_t)sub_1400746e0(v179, 0x34c53e77, local_428) != 0) {
                                    sub_144ec0a70(v179, *(uint32_u *)local_428, local_3c8);
                                    v180 = v175->f0x40_32;
                                    v181 = v175->f0x44_32;
                                    v182 = v175->f0x48_32;
                                    v183 = v_fmuladd32x4(v_shuffle32x4(v182, v182, 0, 0, 0, 0), *(uint128_u *)&local_3c8[32], v_fmuladd32x4(v_shuffle32x4(v181, v181, 0, 0, 0, 0), *(uint128_u *)&local_3c8[16], v_fmuladd32x4(*(uint128_t *)local_3c8, v_shuffle32x4(v180, v180, 0, 0, 0, 0), *(uint128_u *)&local_3c8[48])));
                                    v184 = v_shuffle64x2(v183, v183, 1, 2);
                                    v41 = insert128(v184, as_u32(as_f32((uint32_t)v184) + v175->f0x14_f32), 0, 32);
                                    a1->f0xad4_32 = 0x40000000;
                                }
                            }
                        }
                    }
                } else {
                    *(uint32_u *)local_2d8 = 0;
                    sub_14384d860(((struct s_1400016d0_33 *)(v92)), v47, (uint8_t)((a1->f0x220_32 >> 17) & 1), v6, ((uint64_t)(local_439)));
                }
            } else {
                v41 = (uint128_t)as_u32(v90);
            }
            v185 = a1->f0x908_f32;
            if (v185 != 0.0f) {
                v186 = as_u32(v185);
            } else if (*(uint8_t *)&local_3c8[72] == 0) {
                if (local_43a == 0) {
                    if (*(uint8_t *)&local_298[96] == 0) {
                        if (*(uint8_t *)&local_318[32] == 0) {
                            if (__builtin_expect(!!(*(uint8_t *)&local_318[16] == 0), 1)) {
                                v186 = 0;
                            } else {
                                v186 = v6->f0xd8_32;
                            }
                        } else {
                            v186 = v6->f0xdc_32;
                        }
                    } else {
                        v186 = 0xbe800000;
                    }
                } else {
                    v186 = v6->f0xd4_32;
                }
            } else {
                if (*(uint8_t *)&local_3c8[112] != 0) {
                    v186 = 0;
                } else {
                    v186 = v6->f0xd0_32;
                }
                if (*(uint8_t *)&local_428[44] == 0 && (a1->f0x235_8 & 0x20) == 0) {
                    if ((uint8_t)sub_1416b2e10(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 19) == 0) {
                        *(uint128_t *)(((char *)((void *)a1)) + 2688) = v_shuffle32x4(0, (uint128_t)v6->f0xcc_32, -1, 4, -1, -1);
                    }
                }
            }
            v187 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
            v188 = *(uint32_u *)(((char *)(v187)) + 156);
            v189 = (struct s_143ca5090_59 *)sub_144dd1230(v188);
            v190 = sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(((char *)(v187)) + 32) + 612));
            if ((((uint8_t)v190 ^ 1) | local_43a) != 0) {
                v191 = as_f32(v186);
            } else if (v189 == NULL || (v189->f0x10_8 & 1) == 0) {
                if ((a1->f0x236_8 & 2) != 0) {
                    if (__builtin_expect(!!((uint8_t)sub_144f80780(v188) != 0), 0)) {
                        if ((*(uint8_t *)(((char *)(sub_144eda820(v188))) + 874) & 0x20) != 0) goto L_143ca5b6f;
                    }
                    v41 = insert128(v41, as_u32(as_f32((uint32_t)v41) + -0.1f), 0, 32);
                    v39 = insert128(v39, as_u32(as_f32((uint32_t)v39) + 0.2f), 0, 32);
                    *(uint32_u *)local_2d8 = 1;
                    v191 = as_f32(v186);
                    goto L_b148;
                }
            L_143ca5b6f:
                if (*(uint8_t *)&local_298[80] == 0 || local_429 != 1) {
                    if ((a1->f0x23a_8 & 0x10) == 0) {
                        v191 = as_f32(v186);
                    } else {
                        *(uint8_t *)local_439 = 1;
                        v191 = as_f32(v186);
                        v39 = insert128(v39, as_u32(as_f32((uint32_t)v39) + 0.7f), 0, 32);
                    }
                } else {
                    v39 = insert128(v39, as_u32(as_f32((uint32_t)v39) + 0.65f), 0, 32);
                    *(uint32_u *)local_2d8 = 1;
                    v191 = as_f32(v186);
                }
            } else {
                ((void (*)(FD_ANYARGS))sub_14104e790)(v187,   &v192);
                v39 = insert128(v39, as_u32(as_f32((uint32_t)v39) + as_f32((uint32_t)v192)), 0, 32);
                *(uint32_u *)local_2d8 = 1;
                v191 = as_f32(v186);
            }
        } else {
            v191 = 0.0f;
            v91 = ((struct s_143ca5090_58 *)(*(ptr_u *)&local_3c8[128]));
        }
    L_b148:
        v193 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v194 = sub_144ef6280(*(uint32_u *)(((char *)(v193)) + 156));
        if (v194 != 0) {
            if ((*(uint8_t *)(v194 + 107) & 8) != 0 || (*(uint8_t *)(v194 + 247) & 8) != 0) goto L_143ca5d5e;
        }
        if ((a1->f0x229_8 & 0x20) != 0) {
        L_143ca5d5e:
            v195 = (struct s_143ca5090_68 *)class_1462e6510__vf21((struct class_1462e6510 *)v193);
            if (v195 != NULL) {
                *(uint32_u *)local_428 = 0;
                if ((uint8_t)sub_1400746e0(v195, 0xe10c7246, local_428) == 0) {
                    if ((uint8_t)sub_1400746e0(v195, 0x34c53e77, local_428) == 0) {
                        v196 = 0;
                        goto L_b162;
                    }
                }
                v197 = *(uint32_u *)local_428;
                if (v197 == -1) {
                    v198 = v195->f0x0_64 + (uint64_t)v195->f0x1d8_32 * 48;
                    v199 = *(v256_u *)v198;
                    v200 = *(v256_u *)(v198 + 16);
                    v201 = trunc128_256(v200);
                    v202 = extract128_256(v200, 128);
                    v203 = trunc128_256(v199);
                    v204 = extract128_256(v199, 128);
                } else {
                    v205 = v195->f0x1d8_32;
                    v206 = (void *)v195->f0x0_64;
                    v207 = *(uint16_u *)(((char *)(v206)) + (int64_t)v205 * 96 + ((int64_t)v197 << 1) + 48);
                    if (v207 == -1) {
                        sub_144da5ae0(v195, local_3c8, (uint32_t)v197);
                        goto L_b161;
                    }
                    v208 = (int64_t)v207 * 48 + ((uint64_t)v206 + (uint64_t)(uint32_t)v205 * 48);
                    v209 = *(v256_u *)(v208 + 48);
                    v210 = *(v256_u *)(v208 + 64);
                    v201 = trunc128_256(v210);
                    v202 = extract128_256(v210, 128);
                    v203 = trunc128_256(v209);
                    v204 = extract128_256(v209, 128);
                }
                *(v256_u *)&local_3c8[16] = concat256_128(v202, v201);
                *(v256_u *)local_3c8 = concat256_128(v204, v203);
            L_b161:
                v211 = *(uint128_t *)&local_3c8[16];
                v212 = v_shuffle32x4(v_fmul32x4(v211, v211), 0, 0, 1, 2, 7);
                v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
                sub_144f7ac60(local_3c8);
                v214 = v_shuffle32x4(v_fmul32x4(v211, *(uint128_u *)local_3c8), 0, 0, 1, 2, 7);
                v215 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
                v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
                v217 = f32_fma(-as_f32((uint32_t)v216), as_f32((uint32_t)v216), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7))));
                v196 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v217) & insert128(v216, as_u32(f32_sqrt(v217)), 0, 32);
            L_b162:
                if ((uint8_t)sub_1400746e0(v195, 0xaf6f89c0, local_428) != 0) {
                    v218 = *(uint32_u *)local_428;
                    if (v218 == -1) {
                        v219 = v195->f0x0_64 + (uint64_t)v195->f0x1d8_32 * 48;
                        v220 = *(v256_u *)v219;
                        v221 = *(v256_u *)(v219 + 16);
                        v222 = trunc128_256(v221);
                        v223 = extract128_256(v221, 128);
                        v224 = trunc128_256(v220);
                        v225 = extract128_256(v220, 128);
                    } else {
                        v226 = v195->f0x1d8_32;
                        v227 = (void *)v195->f0x0_64;
                        v228 = *(uint16_u *)(((char *)(v227)) + (int64_t)v226 * 96 + ((int64_t)v218 << 1) + 48);
                        if (v228 == -1) {
                            sub_144da5ae0(v195, local_3c8, (uint32_t)v218);
                            goto L_b171;
                        }
                        v229 = (int64_t)v228 * 48 + ((uint64_t)v227 + (uint64_t)(uint32_t)v226 * 48);
                        v230 = *(v256_u *)(v229 + 48);
                        v231 = *(v256_u *)(v229 + 64);
                        v222 = trunc128_256(v231);
                        v223 = extract128_256(v231, 128);
                        v224 = trunc128_256(v230);
                        v225 = extract128_256(v230, 128);
                    }
                    *(v256_u *)&local_3c8[16] = concat256_128(v223, v222);
                    *(v256_u *)local_3c8 = concat256_128(v225, v224);
                L_b171:
                    v232 = *(uint128_t *)&local_3c8[16];
                    v233 = v_shuffle32x4(v_fmul32x4(v232, v232), 0, 0, 1, 2, 7);
                    v234 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
                    sub_144f7ac60(local_3c8);
                    v235 = v_shuffle32x4(v_fmul32x4(v232, *(uint128_u *)local_3c8), 0, 0, 1, 2, 7);
                    v236 = v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
                    v237 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7)));
                    v238 = f32_fma(-v237, v237, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7))));
                    v196 = insert128(v196, as_u32(f32_max_x86(as_f32((uint32_t)v196), as_f32((uint32_t)-(int32_t)(0.0f < v238) & as_u32(f32_sqrt(v238))))), 0, 32);
                }
                if ((uint8_t)sub_1400746e0(v195, 0x3ec3bb37, local_428) != 0) {
                    v239 = *(uint32_u *)local_428;
                    if (v239 == -1) {
                        v240 = v195->f0x0_64 + (uint64_t)v195->f0x1d8_32 * 48;
                        v241 = *(v256_u *)v240;
                        v242 = *(v256_u *)(v240 + 16);
                        v243 = trunc128_256(v242);
                        v244 = extract128_256(v242, 128);
                        v245 = trunc128_256(v241);
                        v246 = extract128_256(v241, 128);
                    } else {
                        v247 = v195->f0x1d8_32;
                        v248 = (void *)v195->f0x0_64;
                        v249 = *(uint16_u *)(((char *)(v248)) + (int64_t)v247 * 96 + ((int64_t)v239 << 1) + 48);
                        if (v249 == -1) {
                            sub_144da5ae0(v195, local_3c8, (uint32_t)v239);
                            goto L_b179;
                        }
                        v250 = (int64_t)v249 * 48 + ((uint64_t)v248 + (uint64_t)(uint32_t)v247 * 48);
                        v251 = *(v256_u *)(v250 + 48);
                        v252 = *(v256_u *)(v250 + 64);
                        v243 = trunc128_256(v252);
                        v244 = extract128_256(v252, 128);
                        v245 = trunc128_256(v251);
                        v246 = extract128_256(v251, 128);
                    }
                    *(v256_u *)&local_3c8[16] = concat256_128(v244, v243);
                    *(v256_u *)local_3c8 = concat256_128(v246, v245);
                L_b179:
                    v253 = *(uint128_t *)&local_3c8[16];
                    v254 = v_shuffle32x4(v_fmul32x4(v253, v253), 0, 0, 1, 2, 7);
                    v255 = v_fadd32x4(v_shuffle32x4(v254, v254, 0, 2, 4, 6), v_shuffle32x4(v254, v254, 1, 3, 5, 7));
                    sub_144f7ac60(local_3c8);
                    v256 = v_shuffle32x4(v_fmul32x4(v253, *(uint128_u *)local_3c8), 0, 0, 1, 2, 7);
                    v257 = v_fadd32x4(v_shuffle32x4(v256, v256, 0, 2, 4, 6), v_shuffle32x4(v256, v256, 1, 3, 5, 7));
                    v258 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v257, v257, 0, 2, 4, 6), v_shuffle32x4(v257, v257, 1, 3, 5, 7)));
                    v259 = f32_fma(-v258, v258, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v255, v255, 0, 2, 4, 6), v_shuffle32x4(v255, v255, 1, 3, 5, 7))));
                    v196 = insert128(v196, as_u32(f32_max_x86(as_f32((uint32_t)v196), as_f32((uint32_t)-(int32_t)(0.0f < v259) & as_u32(f32_sqrt(v259))))), 0, 32);
                }
                if ((uint8_t)sub_1400746e0(v195, 0x52ea8fa, local_428) != 0) {
                    v260 = *(uint32_u *)local_428;
                    if (v260 == -1) {
                        v261 = v195->f0x0_64 + (uint64_t)v195->f0x1d8_32 * 48;
                        v262 = *(v256_u *)v261;
                        v263 = *(v256_u *)(v261 + 16);
                        v264 = trunc128_256(v263);
                        v265 = extract128_256(v263, 128);
                        v266 = trunc128_256(v262);
                        v267 = extract128_256(v262, 128);
                    } else {
                        v268 = v195->f0x1d8_32;
                        v269 = (void *)v195->f0x0_64;
                        v270 = *(uint16_u *)(((char *)(v269)) + (int64_t)v268 * 96 + ((int64_t)v260 << 1) + 48);
                        if (v270 == -1) {
                            sub_144da5ae0(v195, local_3c8, (uint32_t)v260);
                            goto L_b187;
                        }
                        v271 = (int64_t)v270 * 48 + ((uint64_t)v269 + (uint64_t)(uint32_t)v268 * 48);
                        v272 = *(v256_u *)(v271 + 48);
                        v273 = *(v256_u *)(v271 + 64);
                        v264 = trunc128_256(v273);
                        v265 = extract128_256(v273, 128);
                        v266 = trunc128_256(v272);
                        v267 = extract128_256(v272, 128);
                    }
                    *(v256_u *)&local_3c8[16] = concat256_128(v265, v264);
                    *(v256_u *)local_3c8 = concat256_128(v267, v266);
                L_b187:
                    v274 = *(uint128_t *)&local_3c8[16];
                    v275 = v_shuffle32x4(v_fmul32x4(v274, v274), 0, 0, 1, 2, 7);
                    v276 = v_fadd32x4(v_shuffle32x4(v275, v275, 0, 2, 4, 6), v_shuffle32x4(v275, v275, 1, 3, 5, 7));
                    sub_144f7ac60(local_3c8);
                    v277 = v_shuffle32x4(v_fmul32x4(v274, *(uint128_u *)local_3c8), 0, 0, 1, 2, 7);
                    v278 = v_fadd32x4(v_shuffle32x4(v277, v277, 0, 2, 4, 6), v_shuffle32x4(v277, v277, 1, 3, 5, 7));
                    v279 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v278, v278, 0, 2, 4, 6), v_shuffle32x4(v278, v278, 1, 3, 5, 7)));
                    v280 = f32_fma(-v279, v279, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v276, v276, 0, 2, 4, 6), v_shuffle32x4(v276, v276, 1, 3, 5, 7))));
                    v196 = insert128(v196, as_u32(f32_max_x86(as_f32((uint32_t)v196), as_f32((uint32_t)-(int32_t)(0.0f < v280) & as_u32(f32_sqrt(v280))))), 0, 32);
                }
                if ((uint8_t)sub_1400746e0(v195, 0xa49bbd43, local_428) != 0) {
                    v281 = *(uint32_u *)local_428;
                    if (v281 == -1) {
                        v282 = v195->f0x0_64 + (uint64_t)v195->f0x1d8_32 * 48;
                        v283 = *(v256_u *)v282;
                        v284 = *(v256_u *)(v282 + 16);
                        v285 = trunc128_256(v284);
                        v286 = extract128_256(v284, 128);
                        v287 = trunc128_256(v283);
                        v288 = extract128_256(v283, 128);
                    } else {
                        v289 = v195->f0x1d8_32;
                        v290 = (void *)v195->f0x0_64;
                        v291 = *(uint16_u *)(((char *)(v290)) + (int64_t)v289 * 96 + ((int64_t)v281 << 1) + 48);
                        if (v291 == -1) {
                            sub_144da5ae0(v195, local_3c8, (uint32_t)v281);
                            goto L_b195;
                        }
                        v292 = (int64_t)v291 * 48 + ((uint64_t)v290 + (uint64_t)(uint32_t)v289 * 48);
                        v293 = *(v256_u *)(v292 + 48);
                        v294 = *(v256_u *)(v292 + 64);
                        v285 = trunc128_256(v294);
                        v286 = extract128_256(v294, 128);
                        v287 = trunc128_256(v293);
                        v288 = extract128_256(v293, 128);
                    }
                    *(v256_u *)&local_3c8[16] = concat256_128(v286, v285);
                    *(v256_u *)local_3c8 = concat256_128(v288, v287);
                L_b195:
                    v295 = *(uint128_t *)&local_3c8[16];
                    v296 = v_shuffle32x4(v_fmul32x4(v295, v295), 0, 0, 1, 2, 7);
                    v297 = v_fadd32x4(v_shuffle32x4(v296, v296, 0, 2, 4, 6), v_shuffle32x4(v296, v296, 1, 3, 5, 7));
                    sub_144f7ac60(local_3c8);
                    v298 = v_shuffle32x4(v_fmul32x4(v295, *(uint128_u *)local_3c8), 0, 0, 1, 2, 7);
                    v299 = v_fadd32x4(v_shuffle32x4(v298, v298, 0, 2, 4, 6), v_shuffle32x4(v298, v298, 1, 3, 5, 7));
                    v300 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v299, v299, 0, 2, 4, 6), v_shuffle32x4(v299, v299, 1, 3, 5, 7)));
                    v301 = f32_fma(-v300, v300, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v297, v297, 0, 2, 4, 6), v_shuffle32x4(v297, v297, 1, 3, 5, 7))));
                    v196 = insert128(v196, as_u32(f32_max_x86(as_f32((uint32_t)v196), as_f32((uint32_t)-(int32_t)(0.0f < v301) & as_u32(f32_sqrt(v301))))), 0, 32);
                }
                if ((uint8_t)sub_1400746e0(v195, 0xd1bd2d01, local_428) != 0) {
                    v302 = *(uint32_u *)local_428;
                    if (v302 == -1) {
                        v303 = v195->f0x0_64 + (uint64_t)v195->f0x1d8_32 * 48;
                        v304 = *(v256_u *)v303;
                        v305 = *(v256_u *)(v303 + 16);
                        v306 = trunc128_256(v305);
                        v307 = extract128_256(v305, 128);
                        v308 = trunc128_256(v304);
                        v309 = extract128_256(v304, 128);
                    } else {
                        v310 = v195->f0x1d8_32;
                        v311 = (void *)v195->f0x0_64;
                        v312 = *(uint16_u *)(((char *)(v311)) + (int64_t)v310 * 96 + ((int64_t)v302 << 1) + 48);
                        if (v312 == -1) {
                            sub_144da5ae0(v195, local_3c8, (uint32_t)v302);
                            goto L_b203;
                        }
                        v313 = (int64_t)v312 * 48 + ((uint64_t)v311 + (uint64_t)(uint32_t)v310 * 48);
                        v314 = *(v256_u *)(v313 + 48);
                        v315 = *(v256_u *)(v313 + 64);
                        v306 = trunc128_256(v315);
                        v307 = extract128_256(v315, 128);
                        v308 = trunc128_256(v314);
                        v309 = extract128_256(v314, 128);
                    }
                    *(v256_u *)&local_3c8[16] = concat256_128(v307, v306);
                    *(v256_u *)local_3c8 = concat256_128(v309, v308);
                L_b203:
                    v316 = *(uint128_t *)&local_3c8[16];
                    v317 = v_shuffle32x4(v_fmul32x4(v316, v316), 0, 0, 1, 2, 7);
                    v318 = v_fadd32x4(v_shuffle32x4(v317, v317, 0, 2, 4, 6), v_shuffle32x4(v317, v317, 1, 3, 5, 7));
                    sub_144f7ac60(local_3c8);
                    v319 = v_shuffle32x4(v_fmul32x4(v316, *(uint128_u *)local_3c8), 0, 0, 1, 2, 7);
                    v320 = v_fadd32x4(v_shuffle32x4(v319, v319, 0, 2, 4, 6), v_shuffle32x4(v319, v319, 1, 3, 5, 7));
                    v321 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v320, v320, 0, 2, 4, 6), v_shuffle32x4(v320, v320, 1, 3, 5, 7)));
                    v322 = f32_fma(-v321, v321, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v318, v318, 0, 2, 4, 6), v_shuffle32x4(v318, v318, 1, 3, 5, 7))));
                    v196 = insert128(v196, as_u32(f32_max_x86(as_f32((uint32_t)v196), as_f32((uint32_t)-(int32_t)(0.0f < v322) & as_u32(f32_sqrt(v322))))), 0, 32);
                }
                if ((uint8_t)sub_1400746e0(v195, 0xafce3373, local_428) != 0) {
                    v323 = *(uint32_u *)local_428;
                    if (v323 == -1) {
                        v324 = v195->f0x0_64 + (uint64_t)v195->f0x1d8_32 * 48;
                        v325 = *(v256_u *)v324;
                        v326 = *(v256_u *)(v324 + 16);
                        v327 = trunc128_256(v326);
                        v328 = extract128_256(v326, 128);
                        v329 = trunc128_256(v325);
                        v330 = extract128_256(v325, 128);
                    } else {
                        v331 = v195->f0x1d8_32;
                        v332 = (void *)v195->f0x0_64;
                        v333 = *(uint16_u *)(((char *)(v332)) + (int64_t)v331 * 96 + ((int64_t)v323 << 1) + 48);
                        if (v333 == -1) {
                            sub_144da5ae0(v195, local_3c8, (uint32_t)v323);
                            goto L_b211;
                        }
                        v334 = (int64_t)v333 * 48 + ((uint64_t)v332 + (uint64_t)(uint32_t)v331 * 48);
                        v335 = *(v256_u *)(v334 + 48);
                        v336 = *(v256_u *)(v334 + 64);
                        v327 = trunc128_256(v336);
                        v328 = extract128_256(v336, 128);
                        v329 = trunc128_256(v335);
                        v330 = extract128_256(v335, 128);
                    }
                    *(v256_u *)&local_3c8[16] = concat256_128(v328, v327);
                    *(v256_u *)local_3c8 = concat256_128(v330, v329);
                L_b211:
                    v337 = *(uint128_t *)&local_3c8[16];
                    v338 = v_shuffle32x4(v_fmul32x4(v337, v337), 0, 0, 1, 2, 7);
                    v339 = v_fadd32x4(v_shuffle32x4(v338, v338, 0, 2, 4, 6), v_shuffle32x4(v338, v338, 1, 3, 5, 7));
                    sub_144f7ac60(local_3c8);
                    v340 = v_shuffle32x4(v_fmul32x4(v337, *(uint128_u *)local_3c8), 0, 0, 1, 2, 7);
                    v341 = v_fadd32x4(v_shuffle32x4(v340, v340, 0, 2, 4, 6), v_shuffle32x4(v340, v340, 1, 3, 5, 7));
                    v342 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v341, v341, 0, 2, 4, 6), v_shuffle32x4(v341, v341, 1, 3, 5, 7)));
                    v343 = f32_fma(-v342, v342, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v339, v339, 0, 2, 4, 6), v_shuffle32x4(v339, v339, 1, 3, 5, 7))));
                    v196 = insert128(v196, as_u32(f32_max_x86(as_f32((uint32_t)v196), as_f32((uint32_t)-(int32_t)(0.0f < v343) & as_u32(f32_sqrt(v343))))), 0, 32);
                }
                if ((uint8_t)sub_1400746e0(v195, 0xb409b89d, local_428) != 0) {
                    v344 = *(uint32_u *)local_428;
                    if (v344 == -1) {
                        v345 = v195->f0x0_64 + (uint64_t)v195->f0x1d8_32 * 48;
                        v346 = *(v256_u *)v345;
                        v347 = *(v256_u *)(v345 + 16);
                        v348 = trunc128_256(v347);
                        v349 = extract128_256(v347, 128);
                        v350 = trunc128_256(v346);
                        v351 = extract128_256(v346, 128);
                    } else {
                        v352 = v195->f0x1d8_32;
                        v353 = (void *)v195->f0x0_64;
                        v354 = *(uint16_u *)(((char *)(v353)) + (int64_t)v352 * 96 + ((int64_t)v344 << 1) + 48);
                        if (v354 == -1) {
                            sub_144da5ae0(v195, local_3c8, (uint32_t)v344);
                            goto L_b219;
                        }
                        v355 = (int64_t)v354 * 48 + ((uint64_t)v353 + (uint64_t)(uint32_t)v352 * 48);
                        v356 = *(v256_u *)(v355 + 48);
                        v357 = *(v256_u *)(v355 + 64);
                        v348 = trunc128_256(v357);
                        v349 = extract128_256(v357, 128);
                        v350 = trunc128_256(v356);
                        v351 = extract128_256(v356, 128);
                    }
                    *(v256_u *)&local_3c8[16] = concat256_128(v349, v348);
                    *(v256_u *)local_3c8 = concat256_128(v351, v350);
                L_b219:
                    v358 = *(uint128_t *)&local_3c8[16];
                    v359 = v_shuffle32x4(v_fmul32x4(v358, v358), 0, 0, 1, 2, 7);
                    v360 = v_fadd32x4(v_shuffle32x4(v359, v359, 0, 2, 4, 6), v_shuffle32x4(v359, v359, 1, 3, 5, 7));
                    sub_144f7ac60(local_3c8);
                    v361 = v_shuffle32x4(v_fmul32x4(v358, *(uint128_u *)local_3c8), 0, 0, 1, 2, 7);
                    v362 = v_fadd32x4(v_shuffle32x4(v361, v361, 0, 2, 4, 6), v_shuffle32x4(v361, v361, 1, 3, 5, 7));
                    v363 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v362, v362, 0, 2, 4, 6), v_shuffle32x4(v362, v362, 1, 3, 5, 7)));
                    v364 = f32_fma(-v363, v363, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v360, v360, 0, 2, 4, 6), v_shuffle32x4(v360, v360, 1, 3, 5, 7))));
                    v196 = insert128(v196, as_u32(f32_max_x86(as_f32((uint32_t)v196), as_f32((uint32_t)-(int32_t)(0.0f < v364) & as_u32(f32_sqrt(v364))))), 0, 32);
                }
                if ((uint8_t)sub_1400746e0(v195, 0xb35aba83, local_428) != 0) {
                    v365 = *(uint32_u *)local_428;
                    if (v365 == -1) {
                        v366 = v195->f0x0_64 + (uint64_t)v195->f0x1d8_32 * 48;
                        v367 = *(v256_u *)v366;
                        v368 = *(v256_u *)(v366 + 16);
                        v369 = trunc128_256(v368);
                        v370 = extract128_256(v368, 128);
                        v371 = trunc128_256(v367);
                        v372 = extract128_256(v367, 128);
                    } else {
                        v373 = v195->f0x1d8_32;
                        v374 = (void *)v195->f0x0_64;
                        v375 = *(uint16_u *)(((char *)(v374)) + (int64_t)v373 * 96 + ((int64_t)v365 << 1) + 48);
                        if (v375 == -1) {
                            sub_144da5ae0(v195, local_3c8, (uint32_t)v365);
                            goto L_b227;
                        }
                        v376 = (int64_t)v375 * 48 + ((uint64_t)v374 + (uint64_t)(uint32_t)v373 * 48);
                        v377 = *(v256_u *)(v376 + 48);
                        v378 = *(v256_u *)(v376 + 64);
                        v369 = trunc128_256(v378);
                        v370 = extract128_256(v378, 128);
                        v371 = trunc128_256(v377);
                        v372 = extract128_256(v377, 128);
                    }
                    *(v256_u *)&local_3c8[16] = concat256_128(v370, v369);
                    *(v256_u *)local_3c8 = concat256_128(v372, v371);
                L_b227:
                    v379 = *(uint128_t *)&local_3c8[16];
                    v380 = v_shuffle32x4(v_fmul32x4(v379, v379), 0, 0, 1, 2, 7);
                    v381 = v_fadd32x4(v_shuffle32x4(v380, v380, 0, 2, 4, 6), v_shuffle32x4(v380, v380, 1, 3, 5, 7));
                    sub_144f7ac60(local_3c8);
                    v382 = v_shuffle32x4(v_fmul32x4(v379, *(uint128_u *)local_3c8), 0, 0, 1, 2, 7);
                    v383 = v_fadd32x4(v_shuffle32x4(v382, v382, 0, 2, 4, 6), v_shuffle32x4(v382, v382, 1, 3, 5, 7));
                    v384 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v383, v383, 0, 2, 4, 6), v_shuffle32x4(v383, v383, 1, 3, 5, 7)));
                    v385 = f32_fma(-v384, v384, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v381, v381, 0, 2, 4, 6), v_shuffle32x4(v381, v381, 1, 3, 5, 7))));
                    v196 = insert128(v196, as_u32(f32_max_x86(as_f32((uint32_t)v196), as_f32((uint32_t)-(int32_t)(0.0f < v385) & as_u32(f32_sqrt(v385))))), 0, 32);
                }
                if (__builtin_expect(!!((a1->f0x220_32 >> 17) & 1), 1)) {
                    v386 = v6->f0x28_f32;
                } else {
                    v386 = as_f32((uint32_t)v50 ^ v6->f0xbc_32);
                }
                v387 = f32_min_x86(as_f32((uint32_t)v196), (as_f32((uint32_t)v41) + v191 + v386) * 0.5f);
                v47 = insert128(v196, as_u32(v387), 0, 32);
                sub_143cad610(a1, v387, 0);
            }
        }
        v388 = a1->f0xa48_f32;
        if ((((uint8_t)((uint32_t)v_fcmp_uge32x4(v49, v47) | (uint32_t)v_fcmp_ugt32x4((uint128_t)as_u32(v388), v47)) | *(uint8_t *)&local_439[9]) & 1) != 0) {
            v389 = *(uint128_t *)&local_428[48];
        } else {
            v390 = a1->f0xad0_f32;
            if (v390 != 1000.0f) {
                if ((a1->f0x235_8 & 0x20) != 0) {
                    v391 = f32_unordered(v390, 0.0f);
                    if (f32_lessgreater(v390, 0.0f) || v391) {
                        v392 = (uint128_t)as_u32(v390);
                    } else {
                        v392 = *(uint32_u *)((a1->f0x225_8 & 1) != 0 ? (uint64_t)&g_1492de91c : (v6->f0x14_8 == 0 ? (uint64_t)&g_1492de91c : (uint64_t)&g_1492de920));
                    }
                    if (!(as_f32((uint32_t)v49) > v388)) {
                        if (!(v388 > as_f32((uint32_t)v49))) {
                            v47 = (uint128_t)as_u32(v388);
                            goto L_b256;
                        }
                        v393 = f32_fma(-as_f32((uint32_t)v392), *(float_u *)&local_428[80], v388);
                        v47 = insert128(v392, as_u32(v393), 0, 32);
                        v394 = !(as_f32((uint32_t)v49) > v393);
                    } else {
                        v395 = f32_fma(as_f32((uint32_t)v392), *(float_u *)&local_428[80], v388);
                        v47 = insert128(v392, as_u32(v395), 0, 32);
                        v394 = !(v395 > as_f32((uint32_t)v49));
                    }
                    if (!v394) {
                        v47 = v49;
                    }
                L_b256:
                    *(uint32_u *)local_2d8 = 2;
                    v396 = (struct s_143ca5090_34 *)a1->f0x860_64;
                    if (v396->f0x156_8 != 1) {
                        v389 = *(uint128_t *)&local_428[48];
                    } else {
                        sub_1415a7a40(((void *)(v396->f0x20_64)));
                        v389 = *(uint128_t *)&local_428[48];
                    }
                } else {
                    v389 = *(uint128_t *)&local_428[48];
                    if (*(uint32_u *)&g_14abbef40 <= a1->f0x8f8_32 + 350) {
                        *(uint32_u *)local_2d8 = 2;
                        v47 = (uint128_t)as_u32(v388);
                    }
                }
            } else {
                v389 = *(uint128_t *)&local_428[48];
            }
        }
        v397 = v6->f0x14_8;
        v398 = *(uint32_u *)&local_318[48];
        *(float_u *)&local_3c8[80] = v191;
        if ((v398 | (v397 ^ 1)) == 0) {
            if ((a1->f0x227_8 & 0x20) != 0) goto L_143ca6cf0;
            v397 = *(uint8_t *)&local_3c8[144] & ((a1->f0x234_8 & 0x40) == 0);
        }
        if (v397 == 0) {
            v399 = 1.0f;
            goto L_b267;
        }
    L_143ca6cf0:
        v399 = a1->f0x90c_f32;
        v400 = f32_unordered(v399, 1.0f);
        if (!f32_lessgreater(v399, 1.0f) && !v400) {
            v399 = *(float_u *)&g_1492de924;
        }
    L_b267:
        v401 = a1->f0xa4c_f32;
        v402 = a1->f0x224_32;
        if (!(v399 > v401)) {
            *(uint8_t *)local_439 = *(uint8_t *)local_439 | (v401 > v399);
            v403 = v402 & 0xbfffffff;
        } else {
            *(uint8_t *)&local_439[15] = 1;
            v403 = v402 | 0x40000000;
        }
        a1->f0x224_32 = v403;
        v404 = v91->f0x1e58_f32;
        v405 = v91->f0x1e5c_f32;
        if (!(v405 > v404)) {
            if (v404 > v405) {
                v404 = v404 - *(float_u *)&local_428[80];
                if (v405 > v404) {
                    v404 = v405;
                }
            }
        } else {
            v404 = v404 + *(float_u *)&local_428[80];
            if (v404 > v405) {
                v404 = v405;
            }
        }
        v91->f0x1e58_f32 = v404;
        v406 = v91->f0x1410_32;
        v407 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v406, (uint128_t)v91->f0x1418_32, 0, 4, 2, 3), (uint128_t)v91->f0x1420_32, 0, 1, 4, 3), v406, 0, 1, 2, 4);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xb58637bdb58637bd, 0xb58637bdb58637bd), v407), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v407, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v407 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            *(uint128_t *)local_428 = *(uint128_t *)(((char *)((void *)a1)) + 2672);
        } else {
            *(uint128_t *)local_428 = v407;
        }
        v408 = ((char *)((void *)v91)) + 4656;
        v409 = *(uint128_t *)v408;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xb58637bdb58637bd, 0xb58637bdb58637bd), v409), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v409, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v409 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v410 = insert128(v41, as_u32((as_f32((uint32_t)v41) + (as_f32((uint32_t)v39) + *(float_u *)&local_3c8[80])) * 0.5f), 0, 32);
            *(uint128_t *)local_328 = v_fadd32x4(v_shuffle32x4(v410, v410, -1, -1, 4, -1), *(uint128_u *)(((char *)((void *)a1)) + 2688));
        } else {
            *(uint128_t *)local_328 = *(uint128_t *)v408;
        }
        *(uint64_u *)local_318 = 0x3f8000003f800000;
        *(uint64_u *)&local_318[8] = 0x3f8000003f800000;
        v411 = *(uint128_t *)(((char *)((void *)v91)) + 4688);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xb58637bdb58637bd, 0xb58637bdb58637bd), v411), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v411, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v411 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) goto L_b290;
        }
        v412 = sub_140c5f5e0(a1, ((struct s_140c5f5e0_1 *)(v6)));
        v413 = (uint128_t)as_u32(1.0f / v6->f0x70_f32);
        *(uint64_u *)local_318 = v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(insert128(v47, as_u32(f32_min_x86(as_f32((uint32_t)v47), as_f32((uint32_t)v412))), 0, 32), v47, 0, 4, 2, 3), v_shuffle32x4(v413, v413, 0, 0, 0, 0)), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        v414 = as_f32((uint32_t)v41) - as_f32((uint32_t)v39);
        v415 = v6->f0xb0_f32;
        if ((a1->f0x220_32 >> 17) & 1) {
            v416 = as_f32((uint32_t)(v50 ^ (uint128_t)v6->f0x28_32));
            *(float_u *)&local_318[8] = f32_max_x86(v414 / (v415 - v416), 0.01f);
            v411 = v_fmul32x4(*(uint128_t *)local_318, *(uint128_u *)(((char *)((void *)a1)) + 2704));
        } else {
            v417 = v6->f0xbc_f32;
            *(float_u *)&local_318[8] = f32_max_x86(v414 / (v415 - v417), 0.01f);
            v411 = v_fmul32x4(*(uint128_t *)local_318, *(uint128_u *)(((char *)((void *)a1)) + 2704));
        }
    L_b290:
        *(uint128_t *)local_318 = v411;
        v418 = sub_143cad640(((struct s_143cad640_0 *)(a1)), ((uint64_t)(local_428)), ((uint64_t)(local_328)), ((uint64_t)(local_318)));
        v419 = a1->f0x22c_32;
        *(uint128_t *)&local_2ac[4] = v39;
        *(uint32_u *)&local_428[44] = v41;
        a1->f0x22c_32 = (v419 & 0xffffffef) | ((uint32_t)(uint8_t)v418 << 4);
        v420 = *(uint128_t *)local_318;
        v421 = a1->f0xa4c_f32;
        v422 = ((char *)((void *)a1)) + 2208;
        v423 = *(uint128_t *)v422;
        if (*(uint8_t *)local_439 != 1) {
            v424 = *(uint128_t *)&a1->f0xae0_64;
            if (!(as_f32((uint32_t)v424) > 0.0f)) {
                v425 = a1->f0xad0_f32;
                if (!(v425 > 0.0f)) {
                    v425 = *(float_u *)((a1->f0x225_8 & 1) != 0 ? (uint64_t)&g_1492de91c : (v6->f0x14_8 == 0 ? (uint64_t)&g_1492de91c : (uint64_t)&g_1492de920));
                }
                v426 = v_shuffle32x4((uint128_t)as_u32(v425), (uint128_t)as_u32(v425), 0, 0, 0, 0);
            } else {
                v427 = (uint32_t)v424;
                v428 = v_shuffle32x4(v427, v427, 0, 0, 0, 0);
                v429 = rcpps(v428);
                v426 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v429, v428, u128(0xbf800000bf800000, 0xbf800000bf800000)), v429, v_fneg32x4(v429)), v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 2752), v420));
            }
            if (!(as_f32((uint32_t)v_shuffle32x4(v424, v424, 1, 1, 3, 3)) > 0.0f)) {
                v430 = a1->f0xad4_f32;
                v431 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v430), (uint128_t)as_u32(v430), (uint128_t)*(uint32_u *)&g_1492de918);
                v432 = v_shuffle32x4(v431, v431, 0, 0, 0, 0);
            } else {
                v433 = v_shuffle32x4(v424, v424, 1, 1, 5, 5);
                v434 = rcpps(v433);
                v432 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v434, v433, u128(0xbf800000bf800000, 0xbf800000bf800000)), v434, v_fneg32x4(v434)), v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 2736), *(uint128_u *)local_328));
            }
            v435 = v426 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if (!(as_f32((uint32_t)v_shuffle64x2(v424, v424, 1, 2)) > 0.0f)) {
                v436 = a1->f0xad8_f32;
                v437 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v436), (uint128_t)as_u32(v436), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v438 = v_shuffle32x4(v437, v437, 0, 0, 0, 0);
            } else {
                v439 = v_shuffle32x4(v424, v424, 2, 2, 6, 6);
                v440 = rcpps(v439);
                v438 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v440, v439, u128(0xbf800000bf800000, 0xbf800000bf800000)), v440, v_fneg32x4(v440)), v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 2720), *(uint128_u *)local_428));
            }
            v441 = *(uint32_u *)&local_428[80];
            v442 = v_shuffle32x4(v441, v441, 0, 0, 0, 0);
            v443 = *(uint128_t *)(((char *)((void *)a1)) + 2192);
            *(uint128_t *)&local_298[112] = v438;
            v444 = v432 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            *(uint128_t *)&local_3c8[144] = v420;
            v445 = v_fsub32x4(v420, v423) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v446 = v_fmul32x4(v435, v442);
            *(uint128_t *)&local_428[48] = v442;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v445, v446)) & 7) != 0) {
                v447 = v_fmul32x4(v444, v442);
                v448 = v_fsub32x4(*(uint128_t *)local_328, v443) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v448, v447)) & 7) != 0) {
                    v449 = rcpps(v446);
                    v450 = *(uint128_t *)&local_428[16];
                    v451 = v_fcmp_une32x4(v50 ^ v446, v446) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v446, v449, u128(0xbf800000bf800000, 0xbf800000bf800000))), v449, v449), v445);
                    v452 = rcpps(v447);
                    v453 = v_fcmp_une32x4(v450 ^ v447, v447) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v447, v452, u128(0xbf800000bf800000, 0xbf800000bf800000))), v452, v452), v448);
                    v454 = (uint32_t)v453;
                    v455 = (uint32_t)v451;
                    v456 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v455, v455, 0, 0, 0, 0), v_shuffle32x4(v451, v451, 1, 1, 5, 5)), v_shuffle32x4(v451, v451, 2, 2, 6, 6)), v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v454, v454, 0, 0, 0, 0), v_shuffle32x4(v453, v453, 1, 1, 5, 5)), v_shuffle32x4(v453, v453, 2, 2, 6, 6)));
                    v457 = rcpps(v456);
                    v458 = v_fcmp_oeq32x4(v450 ^ v456, v456);
                    v459 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v456, v457, u128(0xbf800000bf800000, 0xbf800000bf800000))), v457, v457);
                    v435 = v_fmul32x4(v435, v_select32x4(v458, u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v459, v451)));
                    v444 = v_fmul32x4(v444, v_select32x4(v458, u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v459, v453)));
                }
            }
            v460 = *(uint128_t *)(((char *)((void *)a1)) + 2640);
            *(uint64_u *)&local_298[64] = 0x7fffffff7fffffff;
            *(uint64_u *)&local_298[72] = 0x7fffffff7fffffff;
            *(uint128_t *)&local_298[160] = v435;
            *(uint128_t *)&local_318[16] = v444;
            if (!(v399 > v421)) {
                if (v421 > v399) {
                    v421 = f32_fma(as_f32((uint32_t)*(uint128_t *)&local_428[80]), -0.3f, v421);
                    if (v399 > v421) {
                        v421 = v399;
                    }
                }
            } else {
                v421 = f32_fma(as_f32((uint32_t)*(uint128_t *)&local_428[80]), 0.3f, v421);
                if (v421 > v399) {
                    v421 = v399;
                }
            }
            v461 = *(uint128_t *)&local_428[16];
            *(float_u *)&local_3c8[72] = v421;
            v462 = (uint32_t)v460;
            v463 = (uint32_t)v389;
            v464 = v_shuffle32x4(v463, v463, 0, 0, 0, 0);
            *(uint128_t *)&local_3c8[112] = v464;
            v465 = v_shuffle32x4(v389, v389, 1, 1, 5, 5);
            v466 = v_shuffle32x4(v389, v389, 2, 2, 6, 6);
            *(uint128_t *)&local_318[48] = v465;
            v467 = (uint128_t)as_u32(as_f32((uint32_t)v389) - as_f32((uint32_t)v460));
            v468 = v_shuffle32x4(v467, v467, 0, 0, 0, 0);
            v469 = v_fcmp_une32x4(0, v468) & ((v468 & v461) | u128(0x3f8000003f800000, 0x3f8000003f800000));
            v470 = v_fmul32x4(u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), *(uint128_u *)&local_428[48]);
            v471 = v_fmuladd32x4(v469, v470, v_shuffle32x4(v462, v462, 0, 0, 0, 0));
            v472 = v_fsub32x4(v464, v471);
            v473 = v_fcmp_une32x4(v472, 0) & ((v472 & v461) | u128(0x3f8000003f800000, 0x3f8000003f800000));
            v474 = v_shuffle32x4(v460, v460, 1, 1, 5, 5);
            v475 = v_shuffle32x4(v460, v460, 2, 2, 6, 6);
            v476 = v_fsub32x4(v465, v474);
            v477 = v_fcmp_une32x4(v476, 0) & ((v476 & v461) | u128(0x3f8000003f800000, 0x3f8000003f800000));
            v478 = v_fmuladd32x4(v477, v470, v474);
            v479 = v_fsub32x4(v465, v478);
            v480 = v_fcmp_une32x4(v479, 0) & ((v479 & v461) | u128(0x3f8000003f800000, 0x3f8000003f800000));
            v481 = v_fsub32x4(v466, v475);
            v482 = v_fcmp_une32x4(v481, 0) & ((v481 & v461) | u128(0x3f8000003f800000, 0x3f8000003f800000));
            v483 = v_fmuladd32x4(v482, v470, v475);
            v484 = v_fsub32x4(v466, v483);
            v485 = ((v484 & v461) | u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_une32x4(0, v484);
            v486 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v482, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v485) & v_fcmp_ole32x4(v485, v_fadd32x4(v482, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac))));
            if (((uint8_t)v486 & 1) != 0) {
                v466 = v483;
            }
            v487 = a1->f0x8b0_32;
            v488 = *(float_u *)&local_3c8[80];
            v489 = *(uint128_t *)&local_3c8[144];
            if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v477, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v480) & v_fcmp_ole32x4(v480, v_fadd32x4(v477, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 1) != 0) {
                *(uint128_t *)&local_318[48] = v478;
            }
            v490 = v_shuffle32x4(v487, (uint128_t)a1->f0x8b8_32, 0, 4, 2, 3);
            if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac), v469), v473) & v_fcmp_ole32x4(v473, v_fadd32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v469))) & 1) != 0) {
                *(uint128_t *)&local_3c8[112] = v471;
            }
            v491 = *(uint128_t *)local_328;
            v492 = v_shuffle32x4(v490, (uint128_t)a1->f0x8b4_32, 0, 1, 4, 3);
            v493 = a1->f0xa64_f32;
            v50 = *(uint128_t *)&local_428[16];
            *(uint128_t *)&local_298[144] = v490;
            *(uint128_t *)&local_298[96] = v466;
            *(uint128_t *)&local_318[32] = v487;
            *(uint128_t *)&local_298[80] = v492;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xb58637bdb58637bd, 0xb58637bdb58637bd), v491), v443) & v_fcmp_ole32x4(v443, v_fadd32x4(v491, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
                v494 = *(uint128_u *)&local_318[16];
                v495 = v_shuffle64x2(v494, v494, 1, 0);
                if (!(v488 > v493)) {
                    if (!(v493 > v488)) {
                        v496 = (uint128_t)as_u32(v493);
                    } else {
                        v497 = f32_fma(-as_f32((uint32_t)v495), *(float_u *)&local_428[80], v493);
                        if (!(v488 > v497)) {
                            v496 = (uint128_t)as_u32(v497);
                        } else {
                            v496 = (uint128_t)as_u32(v488);
                        }
                    }
                } else {
                    v498 = f32_fma(as_f32((uint32_t)v495), *(float_u *)&local_428[80], v493);
                    if (v498 > v488) {
                        v496 = (uint128_t)as_u32(v488);
                    } else {
                        v496 = (uint128_t)as_u32(v498);
                    }
                }
                *(uint128_t *)&local_3c8[80] = v496;
                v499 = *(uint128_t *)&local_428[48];
                v500 = *(uint128_t *)&local_318[16];
                v501 = (uint32_t)v443;
                v502 = (uint32_t)v491;
                v503 = v_shuffle32x4(v502, v502, 0, 0, 0, 0);
                *(uint128_t *)&local_298[128] = v503;
                v504 = (uint128_t)as_u32(as_f32((uint32_t)v491) - as_f32((uint32_t)v443));
                v505 = v_shuffle32x4(v504, v504, 0, 0, 0, 0);
                v506 = ((v50 & v505) | u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_une32x4(v505, 0);
                v507 = (uint128_t)as_u32(as_f32((uint32_t)v500) * as_f32((uint32_t)v499));
                v508 = v_fmuladd32x4(v506, v_shuffle32x4(v507, v507, 0, 0, 0, 0), v_shuffle32x4(v501, v501, 0, 0, 0, 0));
                v509 = v_fsub32x4(v503, v508);
                v510 = ((v50 & v509) | u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_une32x4(v509, 0);
                v511 = v_shuffle32x4(v491, v491, 1, 1, 5, 5);
                v512 = v_shuffle32x4(v491, v491, 2, 2, 6, 6);
                v513 = v_shuffle32x4(v443, v443, 1, 1, 5, 5);
                v514 = v_fsub32x4(v511, v513);
                v515 = v_fcmp_une32x4(v514, 0) & ((v514 & v50) | u128(0x3f8000003f800000, 0x3f8000003f800000));
                v516 = v_fmuladd32x4(v515, v_fmul32x4(v_shuffle32x4(v500, v500, 1, 1, 5, 5), v499), v513);
                v517 = v_fsub32x4(v511, v516);
                v518 = v_fcmp_une32x4(v517, 0) & ((v517 & v50) | u128(0x3f8000003f800000, 0x3f8000003f800000));
                v519 = v_shuffle32x4(v443, v443, 2, 2, 6, 6);
                v520 = v_fsub32x4(v512, v519);
                v521 = v_fcmp_une32x4(v520, 0) & ((v520 & v50) | u128(0x3f8000003f800000, 0x3f8000003f800000));
                v522 = v_fmuladd32x4(v521, v_fmul32x4(v_shuffle32x4(v500, v500, 2, 2, 6, 6), v499), v519);
                v523 = v_fsub32x4(v512, v522);
                v524 = ((v523 & v50) | u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_une32x4(v523, 0);
                v525 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v521, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v524) & v_fcmp_ole32x4(v524, v_fadd32x4(v521, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac))));
                if (((uint8_t)v525 & 1) != 0) {
                    v512 = v522;
                }
                v489 = *(uint128_t *)&local_3c8[144];
                v492 = *(uint128_t *)&local_298[80];
                v487 = *(uint128_t *)&local_318[32];
                if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v515, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v518) & v_fcmp_ole32x4(v518, v_fadd32x4(v515, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 1) != 0) {
                    v511 = v516;
                }
                v50 = *(uint128_t *)&local_428[16];
                if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v506, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v510) & v_fcmp_ole32x4(v510, v_fadd32x4(v506, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 1) == 0) {
                    v508 = *(uint128_t *)&local_298[128];
                }
                v443 = v_shuffle32x4(v_shuffle32x4(v508, v512, 0, 4, 1, 5), v511, 0, 4, 1, 5);
                *(uint128_t *)(((char *)((void *)v91)) + 4640) = v443;
            } else {
                v499 = *(uint128_t *)&local_428[48];
                *(uint128_t *)&local_3c8[80] = (uint128_t)as_u32(v493);
            }
            v526 = v_shuffle32x4(v492, v487, 0, 1, 2, 4);
            *(uint128_t *)&local_428[48] = v443;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xb58637bdb58637bd, 0xb58637bdb58637bd), v489), v423) & v_fcmp_ole32x4(v423, v_fadd32x4(v489, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
                v527 = *(uint128_t *)&local_298[160];
                v528 = (uint32_t)v423;
                v529 = (uint32_t)v489;
                v530 = v_shuffle32x4(v529, v529, 0, 0, 0, 0);
                *(uint128_t *)&local_3c8[144] = v530;
                v531 = (uint128_t)as_u32(as_f32((uint32_t)v489) - as_f32((uint32_t)v423));
                v532 = v_shuffle32x4(v531, v531, 0, 0, 0, 0);
                v533 = ((v50 & v532) | u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_une32x4(v532, 0);
                v534 = (uint128_t)as_u32(as_f32((uint32_t)v527) * as_f32((uint32_t)v499));
                v535 = v_fmuladd32x4(v533, v_shuffle32x4(v534, v534, 0, 0, 0, 0), v_shuffle32x4(v528, v528, 0, 0, 0, 0));
                v536 = v_fsub32x4(v530, v535);
                v537 = ((v50 & v536) | u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_une32x4(v536, 0);
                v538 = v_shuffle32x4(v423, v423, 1, 1, 5, 5);
                v539 = v_shuffle32x4(v489, v489, 1, 1, 5, 5);
                v540 = v_shuffle32x4(v489, v489, 2, 2, 6, 6);
                v541 = v_fsub32x4(v539, v538);
                v542 = v_fcmp_une32x4(v541, 0) & ((v541 & v50) | u128(0x3f8000003f800000, 0x3f8000003f800000));
                v543 = v_fmuladd32x4(v542, v_fmul32x4(v_shuffle32x4(v527, v527, 1, 1, 5, 5), v499), v538);
                v544 = v_fsub32x4(v539, v543);
                v545 = v_fcmp_une32x4(v544, 0) & ((v544 & v50) | u128(0x3f8000003f800000, 0x3f8000003f800000));
                v546 = v_shuffle32x4(v423, v423, 2, 2, 6, 6);
                v547 = v_fsub32x4(v540, v546);
                v548 = ((v50 & v547) | u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_une32x4(v547, 0);
                v549 = v_fmuladd32x4(v548, v_fmul32x4(v_shuffle32x4(v527, v527, 2, 2, 6, 6), v499), v546);
                v550 = v_fsub32x4(v540, v549);
                v551 = ((v550 & v50) | u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_une32x4(v550, 0);
                v552 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v548, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v551) & v_fcmp_ole32x4(v551, v_fadd32x4(v548, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac))));
                if (((uint8_t)v552 & 1) != 0) {
                    v540 = v549;
                }
                if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v542, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v545) & v_fcmp_ole32x4(v545, v_fadd32x4(v542, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 1) != 0) {
                    v539 = v543;
                }
                v50 = *(uint128_t *)&local_428[16];
                v443 = *(uint128_t *)&local_428[48];
                v553 = *(uint128_t *)&local_318[32];
                if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v533, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v537) & v_fcmp_ole32x4(v537, v_fadd32x4(v533, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 1) == 0) {
                    v535 = *(uint128_t *)&local_3c8[144];
                }
                v423 = v_shuffle32x4(v_shuffle32x4(v535, v540, 0, 4, 1, 5), v539, 0, 4, 1, 5);
                *(uint128_t *)(((char *)((void *)v91)) + 4672) = v423;
                v554 = as_f32(v553);
            } else {
                v554 = as_f32((uint32_t)v487);
            }
            v555 = *(uint128_t *)local_428;
            v556 = v_shuffle32x4(*(uint128_t *)&local_3c8[112], *(uint128_u *)&local_298[96], 0, 4, 1, 5);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v555, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v526) & v_fcmp_ole32x4(v526, v_fadd32x4(v555, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
                v557 = *(uint128_t *)&local_298[112];
                *(uint128_t *)&local_3c8[112] = v556;
                *(uint128_t *)&local_3c8[144] = v423;
                v558 = v557 & *(uint128_u *)&local_298[64];
                v559 = (uint32_t)v555;
                v560 = v_shuffle32x4(v559, v559, 0, 0, 0, 0);
                v561 = (uint128_t)as_u32(as_f32((uint32_t)v555) - v554);
                v562 = v_shuffle32x4(v561, v561, 0, 0, 0, 0);
                v563 = ((v50 & v562) | u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_une32x4(v562, 0);
                v564 = (uint128_t)as_u32(as_f32((uint32_t)v558) * as_f32((uint32_t)v499));
                v565 = v_fmuladd32x4(v563, v_shuffle32x4(v564, v564, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v554), (uint128_t)as_u32(v554), 0, 0, 0, 0));
                v566 = v_fsub32x4(v560, v565);
                v567 = ((v50 & v566) | u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_une32x4(v566, 0);
                v568 = *(uint128_u *)&local_298[144];
                v569 = v_shuffle32x4(v568, v568, 1, 1, 1, 1);
                v570 = v_shuffle32x4(v555, v555, 1, 1, 5, 5);
                v571 = v_fsub32x4(v570, v569);
                v572 = v_fcmp_une32x4(v571, 0) & ((v571 & v50) | u128(0x3f8000003f800000, 0x3f8000003f800000));
                v573 = v_fmuladd32x4(v572, v_fmul32x4(v_shuffle32x4(v558, v558, 1, 1, 5, 5), v499), v569);
                v574 = v_fsub32x4(v570, v573);
                v575 = v_fcmp_une32x4(v574, 0) & ((v574 & v50) | u128(0x3f8000003f800000, 0x3f8000003f800000));
                v576 = *(uint128_u *)&local_298[80];
                v577 = v_shuffle32x4(v576, v576, 2, 2, 2, 2);
                v578 = v_shuffle32x4(v555, v555, 2, 2, 6, 6);
                v579 = v_fsub32x4(v578, v577);
                v580 = v_fcmp_une32x4(v579, 0) & ((v579 & v50) | u128(0x3f8000003f800000, 0x3f8000003f800000));
                v581 = v_fmuladd32x4(v580, v_fmul32x4(v_shuffle32x4(v558, v558, 2, 2, 6, 6), v499), v577);
                v582 = v_fsub32x4(v578, v581);
                v583 = v_fcmp_une32x4(v582, 0) & ((v582 & v50) | u128(0x3f8000003f800000, 0x3f8000003f800000));
                if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v580, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v583) & v_fcmp_ole32x4(v583, v_fadd32x4(v580, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 1) != 0) {
                    v578 = v581;
                }
                if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v572, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v575) & v_fcmp_ole32x4(v575, v_fadd32x4(v572, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 1) != 0) {
                    v570 = v573;
                }
                v50 = *(uint128_t *)&local_428[16];
                v443 = *(uint128_t *)&local_428[48];
                v423 = *(uint128_t *)&local_3c8[144];
                if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v563, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v567) & v_fcmp_ole32x4(v567, v_fadd32x4(v563, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 1) != 0) {
                    v560 = v565;
                }
                v584 = a1->f0x228_32;
                v526 = v_shuffle32x4(v_shuffle32x4(v560, v578, 0, 4, 1, 5), v570, 0, 4, 1, 5);
                if ((v584 >> 29) & 1) {
                    a1->f0x228_32 = v584 & 0xdfffffff;
                    v526 = v_shuffle32x4(v526, v555, 4, 1, 2, 3);
                }
                if ((uint8_t)sub_14548c060(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0))) == 0) {
                    v556 = *(uint128_t *)&local_3c8[112];
                } else {
                    v556 = *(uint128_t *)&local_3c8[112];
                    if ((*(uint8_t *)(*(uint64_u *)&local_428[72] + 3680) & 2) == 0) {
                        v555 = v526;
                    }
                    v526 = v_shuffle32x4(v526, v555, 4, 1, 2, 3);
                }
                v91->f0x140c_32 = v526;
                v91->f0x1414_32 = (uint32_t)(v526 >> 32);
                v91->f0x141c_32 = (uint32_t)(v526 >> 64);
            }
            v389 = v_shuffle32x4(v556, *(uint128_u *)&local_318[48], 0, 4, 1, 5);
            v399 = *(float_u *)&local_3c8[72];
            a1->f0xad0_64 = 0;
            a1->f0xad8_32 = 0;
            a1->f0xae0_64 = 0;
            a1->f0xae8_32 = 0;
            v420 = v423;
            v585 = a1->f0xa4c_f32;
            v423 = *(uint128_t *)v422;
        } else {
            v443 = *(uint128_t *)local_328;
            v526 = *(uint128_t *)local_428;
            *(uint128_t *)&local_3c8[80] = *(uint32_u *)&local_3c8[80];
            v585 = v421;
        }
        v586 = 1;
        *(float_u *)&local_2d8[4] = v399;
        *(uint128_t *)&local_2d8[16] = v389;
        v587 = (uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xb58637bdb58637bd, 0xb58637bdb58637bd), v423), v420) & v_fcmp_ole32x4(v420, v_fadd32x4(v423, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7;
        v588 = f32_unordered(v585, v399);
        if (!f32_lessgreater(v585, v399) && !v588) {
            v586 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v389, *(uint128_u *)(((char *)((void *)a1)) + 2640))) & 7) != 0;
        }
        v589 = a1->f0xb79_8;
        v590 = (v587 != 7) | v586;
        a1->f0xb79_8 = (v589 & 0x7f) | (v590 << 7);
        v591 = a1->f0x8b0_32;
        v592 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v591, (uint128_t)a1->f0x8b8_32, 0, 4, 2, 3), (uint128_t)a1->f0x8b4_32, 0, 1, 4, 3), v591, 0, 1, 2, 4);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xb58637bdb58637bd, 0xb58637bdb58637bd), v592), v526) & v_fcmp_ole32x4(v526, v_fadd32x4(v592, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
            v593 = *(uint128_t *)(((char *)((void *)a1)) + 2192);
            if ((v590 | ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xb58637bdb58637bd, 0xb58637bdb58637bd), v593), v443) & v_fcmp_ole32x4(v443, v_fadd32x4(v593, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0)) == 0) {
                v594 = a1->f0x238_32;
                if (((uint8_t)v594 & 0x20) == 0) {
                    a1->f0xb79_8 = v589 & 0x5f;
                    v595 = v594;
                    goto L_b367;
                }
            }
        }
        v596 = *(uint128_t *)&local_3c8[80];
        v597 = *(uint8_t *)&local_439[15];
        local_118 = v526;
        local_108 = v420;
        local_128 = v443;
        sub_14162a390(a1, v6, v51, &local_128, ((uint64_t)(&local_118)), ((uint64_t)(&local_108)), v596, ((uint64_t)(local_2d8)), v597);
        v595 = a1->f0x238_32;
        v56 = (v56 & 0xffffffffffffff00) | 1;
    L_b367:
        v598 = a1->f0x224_32;
        v599 = *(float_u *)&local_428[44];
        a1->f0x238_32 = (v595 & 0xf7ffffdf) | ((uint32_t)((((uint32_t)v598 & 0x200) | (v595 & 0x8000000)) != 0) << 27);
        if (v598 <= -1) {
            a1->f0x904_64 = 0;
            a1->f0x90c_32 = 0x3f800000;
            a1->f0xb79_8 = a1->f0xb79_8 & 0xef;
            a1->f0x224_32 = (uint32_t)v598 & 0x7fffffff;
        }
        if (v51->f0x88_64 == 0) {
            sub_1453c6260(v51, 0xffffffffffffffff, 0xffffffffffffffff, 0);
        }
        v600 = ((struct class_14667b290 *)(*(ptr_u *)(v51->f0x70_64 + 8)));
        v601 = (void *)sub_14501ee40(((struct s_14044cb70_0 *)(*(uint64_u *)&local_3c8[96])));
        if (v6->f0xfc_8 == 1) {
            if ((a1->f0x234_32 & 0x8000040) == 0) {
                if (v601 == NULL) goto L_143ca7ec2;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v601, 159))(v601)   == 0) goto L_143ca7ec2;
            }
            v602 = v6->f0x70_f32;
            if ((a1->f0x22a_8 & 1) != 0) {
                v603 = v600->f0x2c_f32 / v602;
                if (!(1.0f > v603)) {
                    if (!(v603 > 1.0f)) {
                        v604 = v603;
                    } else {
                        v605 = f32_fma(as_f32((uint32_t)*(uint128_t *)&local_428[80]), -0.25f, v603);
                        if (!(1.0f > v605)) {
                            v604 = v605;
                        } else {
                            v604 = 1.0f;
                        }
                    }
                } else {
                    v606 = f32_fma(as_f32((uint32_t)*(uint128_t *)&local_428[80]), 0.25f, v603);
                    if (v606 > 1.0f) {
                        v604 = 1.0f;
                    } else {
                        v604 = v606;
                    }
                }
            } else {
                v604 = 0.25f;
            }
            sub_14517f870(v600, v604 * v602, (v6->f0xe4_f32 - (v602 + v602) - v6->f0xe8_f32) * v604);
            v10 = (__clobbered_rdx & 0xffffffffffff0000) | 1;
            v607 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56);
            v608 = v604 * 0.5f * (v6->f0xe8_f32 + v6->f0xe4_f32);
            v609 = v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), u128(0x3f8000003f800000, 0x3f8000003f800000), v50 ^ u128(0x3f8000003f800000, 0x3f8000003f800000));
            v610 = v_select32x4(0, u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), v50 ^ u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e));
            v611 = v_shuffle32x4(v610, v610, 3, 2, 5, 7);
            v612 = v_fmul32x4(v611, 0);
            v613 = v_fmul32x4(v609, 0x3f800000);
            v614 = v_shuffle32x4(insert128(0x3f800000, (uint64_t)v_fadd32x4(v613, v612), 64, 64), v_fsub32x4(v612, v613), 0, 1, 6, 3);
            v615 = v_shuffle32x4(v614, v614, 0, 2, 7, 7);
            v616 = v_fmul32x4(v609, 0x3f80000000000000);
            v617 = v_fmul32x4(v611, u128(0x3f800000, 0x0));
            v618 = v_fmul32x4(v609, u128(0x3f800000, 0x0));
            v619 = v_fmul32x4(v611, 0x3f80000000000000);
            v620 = *(uint128_t *)(((char *)(v607)) + 112);
            v621 = *(uint128_t *)(((char *)(v607)) + 80);
            v622 = v_shuffle32x4(insert128(0, (uint64_t)v_fadd32x4(v618, v619), 64, 64), v_fsub32x4(v619, v618), 0, 1, 6, 3);
            v623 = *(uint128_t *)(((char *)(v607)) + 96);
            v624 = v_shuffle32x4(insert128(0, (uint64_t)v_fadd32x4(v617, v616), 64, 64), v_fsub32x4(v617, v616), 0, 1, 6, 3);
            v625 = v51->f0x78_64;
            v626 = v_shuffle32x4(v624, v624, 0, 2, 7, 7);
            v627 = v_shuffle32x4(v622, v622, 0, 2, 7, 7);
            v628 = v_shuffle32x4(v_fmul32x4(v615, v621), 0, 0, 1, 2, 7);
            v629 = v_shuffle32x4(v_fmul32x4(v626, v621), 0, 0, 1, 2, 7);
            v630 = v_shuffle32x4(v_fmul32x4(v627, v621), 0, 0, 1, 2, 7);
            v631 = v_shuffle32x4(v_fmul32x4(v615, v623), 0, 0, 1, 2, 7);
            v632 = v_shuffle32x4(v_fmul32x4(v615, v620), 0, 0, 1, 2, 7);
            v633 = v_shuffle32x4(v_fmul32x4(v626, v623), 0, 0, 1, 2, 7);
            v634 = v_shuffle32x4(v_fmul32x4(v627, v623), 0, 0, 1, 2, 7);
            v635 = v_shuffle32x4(v_fmul32x4(v626, v620), 0, 0, 1, 2, 7);
            v636 = v_shuffle32x4(v_fmul32x4(v627, v620), 0, 0, 1, 2, 7);
            v637 = v_fadd32x4(v_shuffle32x4(v632, v631, 0, 2, 4, 6), v_shuffle32x4(v632, v631, 1, 3, 5, 7));
            v638 = v_fadd32x4(v_shuffle32x4(v628, v631, 0, 2, 4, 6), v_shuffle32x4(v628, v631, 1, 3, 5, 7));
            v639 = v_fadd32x4(v_shuffle32x4(v629, v633, 0, 2, 4, 6), v_shuffle32x4(v629, v633, 1, 3, 5, 7));
            v640 = v_fadd32x4(v_shuffle32x4(v636, v634, 0, 2, 4, 6), v_shuffle32x4(v636, v634, 1, 3, 5, 7));
            v641 = v_fadd32x4(v_shuffle32x4(v630, v634, 0, 2, 4, 6), v_shuffle32x4(v630, v634, 1, 3, 5, 7));
            v642 = v_fadd32x4(v_shuffle32x4(v635, v633, 0, 2, 4, 6), v_shuffle32x4(v635, v633, 1, 3, 5, 7));
            *(uint128_t *)(v625 + 64) = v_fadd32x4(v_shuffle32x4(v638, v637, 0, 2, 4, 6), v_shuffle32x4(v638, v637, 1, 3, 5, 7));
            *(uint128_t *)(v625 + 80) = v_fadd32x4(v_shuffle32x4(v639, v642, 0, 2, 4, 6), v_shuffle32x4(v639, v642, 1, 3, 5, 7));
            *(uint128_t *)(v625 + 96) = v_fadd32x4(v_shuffle32x4(v641, v640, 0, 2, 4, 6), v_shuffle32x4(v641, v640, 1, 3, 5, 7));
            *(uint64_u *)(v625 + 112) = 0;
            *(float_u *)(v625 + 120) = v608;
            *(uint32_u *)(v625 + 124) = 0;
            v51->f0x9c_8 = v51->f0x9c_8 | 4;
            sub_1454b6460(((struct s_140038650_32 *)(*(uint64_u *)(*(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56) + 8))), 1, 0x20000c0);
            a1->f0x22a_8 = a1->f0x22a_8 | 1;
            v56 = (v56 & 0xffffffffffffff00) | 1;
            goto L_b411;
        }
    L_143ca7ec2:
        if (*(uint8_t *)&local_3c8[76] == 0) {
            v643 = a1->f0x8b0_f32;
            if (v643 != 0.0f) {
                v644 = a1->f0x8b4_f32;
                if (v644 != 0.0f) {
                    v645 = v6->f0xb0_f32;
                    v646 = v6->f0x70_32;
                    if ((a1->f0x220_32 >> 17) & 1) {
                        v647 = as_f32((uint32_t)v50 ^ v6->f0x28_32);
                    } else {
                        v647 = v6->f0xbc_f32;
                    }
                    v648 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v646, (uint128_t)as_u32((v645 - v647) * 0.5f), 0, 4, 2, 3), v646, 0, 1, 4, 3), v_shuffle32x4(v420, v420, 0, 2, 5, 7));
                    v649 = v_shuffle32x4(v648, v648, 1, 1, 3, 3);
                    sub_14517f870(v600, f32_min_x86(f32_min_x86(as_f32((uint32_t)v648), as_f32((uint32_t)v649)), as_f32((uint32_t)v_shuffle64x2(v648, v648, 1, 2))), insert128(v649, as_u32(f32_max_x86(as_f32((uint32_t)v649) - a1->f0xa48_f32, 0.0f)), 0, 32));
                    v650 = v51->f0x78_64;
                    v651 = *(v256_u *)v650;
                    *(v256_u *)(v650 + 96) = *(v256_u *)(v650 + 32);
                    *(v256_u *)(v650 + 64) = v651;
                    v51->f0x9c_8 = v51->f0x9c_8 | 4;
                    v652 = ((struct s_143ca5090_72 *)(*(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56)));
                    if (v652 == NULL || v652->f0x10_32 == 0) {
                        v653 = (struct s_1454b6460_0 *)v652->f0x8_64;
                        v10 = (__clobbered_rdx & 0xffffffffffff0000) | 1;
                        v654 = 0;
                    } else {
                        v653 = (struct s_1454b6460_0 *)v652->f0x8_64;
                        v10 = (__clobbered_rdx & 0xffffffffffff0000) | 1;
                        v654 = v652->f0x100_64;
                    }
                    sub_1454b6460(v653, v10, v654);
                    v56 = (v56 & 0xffffffffffffff00) | 1;
                    goto L_b411;
                }
            }
            v10 = (__clobbered_rdx & 0xffffffffffff0000) | 1;
            sub_1454b6460(((struct s_140038650_32 *)(*(uint64_u *)(*(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56) + 8))), 1, 0);
            a1->f0x228_32 = a1->f0x228_32 & 0xfffe7fff;
        } else {
            v655 = *(uint128_t *)local_298;
            v656 = a1->f0xa48_32;
            v657 = v_shuffle32x4(v656, v656, 0, 0, 0, 0);
            v658 = v_fmul32x4(v655, v655);
            v659 = (uint32_t)v_fadd32x4(v_shuffle32x4(v658, v658, 0, 2, 4, 6), v_shuffle32x4(v658, v658, 1, 3, 5, 7));
            v660 = v_shuffle32x4(v659, v659, 0, 0, 0, 0);
            v661 = rsqrtps(v660);
            v662 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v660), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v661, v661), v660), u128(0x3f0000003f000000, 0x3f0000003f000000)), v661, v661), v655), 0x3f80000000000000);
            v663 = v_fmul32x4(v662, v657);
            if (as_f32((uint32_t)v657) * as_f32((uint32_t)v657) > as_f32((uint32_t)v660)) {
                v655 = v663;
            }
            v664 = f32_min_x86(as_f32((uint32_t)v657), v6->f0x70_f32);
            v665 = (int8_t)a1->f0x229_8 > -1;
            if (!v665) {
                v663 = v655;
            }
            v666 = v_fmul32x4(v663, v663);
            v667 = (uint32_t)v_fadd32x4(v_shuffle32x4(v666, v666, 0, 2, 4, 6), v_shuffle32x4(v666, v666, 1, 3, 5, 7));
            v668 = v_shuffle32x4(v667, v667, 0, 0, 0, 0);
            v669 = rsqrtps(v668);
            v670 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v668) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v669, v669), v668), u128(0x3f0000003f000000, 0x3f0000003f000000)), v669, v669), v668);
            v671 = (uint32_t)v670;
            v672 = v_shuffle32x4(v671, v671, 0, 0, 0, 0);
            v673 = rcpps(v672);
            v674 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v673, v672, u128(0xbf800000bf800000, 0xbf800000bf800000))), v673, v673), v_shuffle32x4(v663, v663, 1, 1, 5, 5));
            v675 = v674 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v676 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v675);
            v677 = rsqrtps(v676);
            v678 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v676) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v677, v677), v676), u128(0x3f0000003f000000, 0x3f0000003f000000)), v677, v677), v676);
            v679 = v_fmul32x4(v674, v674);
            v680 = v_fmuladd32x4(v_fmul32x4(v679, v679), v_fmuladd32x4(v675, v_fmuladd32x4(v675, v_fmuladd32x4(v675, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v675, v_fmuladd32x4(v675, v_fmuladd32x4(v675, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v681 = *(float_u *)&local_298[8];
            v682 = v664 + *(float_u *)&local_2ac[4];
            v683 = as_f32(-(int32_t)(as_f32((uint32_t)v663) != 0.0f) & (((uint32_t)v50 & (uint32_t)v663) | 0x3f800000)) * as_f32((uint32_t)v_select32x4(v674, v_fmuladd32x4(v_fneg32x4(v680), v678, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v680, v678)));
            v684 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v681 < v682), insert128(v657, as_u32(v682), 0, 32), (uint128_t)as_u32(f32_min_x86(v599 - v664, v681)));
            if (v665) {
                v685 = 0;
            } else {
                v686 = as_f32((uint32_t)v670) - v664;
                v685 = insert128(v670, as_u32(v686), 0, 32);
                v687 = v600->f0x14_f32 - v600->f0x2c_f32;
                v688 = v687 + v687;
                if (!(v686 > v688)) {
                    if (!(v688 > v686)) {
                        v685 = (uint128_t)as_u32(v688);
                    } else {
                        v689 = f32_fma(as_f32((uint32_t)*(uint128_t *)&local_428[80]), -0.5f, v688);
                        if (!(v686 > v689)) {
                            v685 = (uint128_t)as_u32(v689);
                        }
                    }
                } else {
                    v690 = f32_fma(as_f32((uint32_t)*(uint128_t *)&local_428[80]), 0.5f, v688);
                    if (!(v690 > v686)) {
                        v685 = (uint128_t)as_u32(v690);
                    }
                }
            }
            v691 = as_f32((uint32_t)v50 ^ as_u32(v683));
            v692 = (uint128_t)as_u32(v691 * 0.63661975f);
            v693 = v_shuffle32x4(v692, v692, 0, 0, 0, 0);
            v694 = (v50 & v693) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v695 = v_ftosi_rtz32x4(v_fadd32x4(v693, v694));
            v696 = v_sitof32x4(v695);
            v697 = v_fmuladd32x4(v696, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v696, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v691), (uint128_t)as_u32(v691), 0, 0, 0, 0)));
            v698 = v_fmul32x4(v697, v697);
            v699 = v_fmuladd32x4(v698, v_fmuladd32x4(v698, v_fmuladd32x4(v698, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v700 = v_fmuladd32x4(v_fmul32x4(v698, v697), v_fmuladd32x4(v698, v_fmuladd32x4(v698, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v697);
            v701 = v695 & u128(0x100000001, 0x100000001);
            v702 = v_select32x4(v_eq32x4(v701, 0), v700, v699);
            v703 = v_select32x4(v_sub32x4(0, v701), v700, v699);
            v704 = as_f32((uint32_t)v685) * 0.5f;
            v705 = v_select32x4(v_eq32x4(v695 & u128(0x200000002, 0x200000002), 0), v702, v702 ^ v50);
            v706 = v_select32x4(v_eq32x4(v_sub32x4(v695, v_eq32x4(v694, v694)) & u128(0x200000002, 0x200000002), 0), v703, v50 ^ v703);
            v707 = v_fmul32x4(v706, 0x3f800000);
            v708 = v_fmul32x4(v705, 0x3f800000);
            v709 = v_shuffle32x4(v706, v706, 1, 0, 7, 7);
            v710 = v_fmul32x4(v709, 0x3f800000);
            v711 = v_fmul32x4(v709, 0);
            v712 = v_shuffle32x4(v707, v707, 1, 0, 7, 7);
            v713 = v_fadd32x4(v708, v712);
            v714 = v_fmul32x4(v705, 0x3f80000000000000);
            v715 = v_fmul32x4(v705, u128(0x3f800000, 0x0));
            v716 = v_fadd32x4(v714, v710);
            v717 = v_fadd32x4(v715, v711);
            sub_14517f870(v600, v664, v685);
            v718 = v51->f0x78_64;
            *(uint128_t *)(v718 + 64) = v_shuffle32x4(v_shuffle32x4(v713, v713, 0, 0, 6, 5), v_fsub32x4(v712, v708), 5, 1, -1, 3);
            *(uint128_t *)(v718 + 80) = v_shuffle32x4(v_shuffle32x4(v716, v716, 0, 0, 6, 5), v_fsub32x4(v710, v714), 5, 1, -1, 3);
            *(uint128_t *)(v718 + 96) = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v711, v715), v717, 0, 4, 1, 5), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v717, 2, 1, 5, 7), 2, 1, 4, 6);
            *(uint64_u *)(v718 + 112) = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v704), (uint128_t)as_u32(v704), 0, 0, 0, 0), v662);
            *(uint32_u *)(v718 + 120) = v684;
            *(uint32_u *)(v718 + 124) = 0;
            v51->f0x9c_8 = v51->f0x9c_8 | 4;
            v719 = ((struct s_140038650_32 *)(*(ptr_u *)(a1->f0x860_64 + 8)));
            sub_1454b6460(v719, 1, sub_1455ceaa0(v719, 0) & 0xfffff7ffbfffffff);
            a1->f0x229_8 = a1->f0x229_8 | 0x80;
            v10 = 1;
            v56 = (v56 & 0xffffffffffffff00) | 1;
        }
    L_b411:
        if (v6->f0xfe_8 == 1) {
            v720 = a1->f0x8_64;
            v721 = v6->f0x102_16;
            v722 = (void *)v51->f0x70_64;
            v723 = v6->f0x94_f32;
            *(uint32_u *)&local_428[16] = v56;
            v724 = (void *)(v720 & 0xfffffffffffffff0);
            v725 = ((struct class_14667b950 *)(*(ptr_u *)(((char *)(v722)) + (v721 << 3))));
            v726 = *(uint32_u *)(((char *)(v724)) + 156);
            if ((uint8_t)sub_140fc4280(v726) == 0) {
                v727 = (uint8_t)sub_14527f5c0(v724, 0, 0, 1);
            } else {
                v728 = (struct s_143ca5090_74 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(*(uint64_u *)&local_3c8[96] + 1640))), 61);
                if (v728 == NULL) {
                    v727 = (uint8_t)sub_14527f5c0(v724, 0, 0, 1);
                } else {
                    v729 = v728->f0x96c_8;
                    v730 = 1;
                    v731 = sub_14527f5c0(v724, 0, 0, 1);
                    v727 = v731;
                    if ((v729 & 0x40) != 0) {
                        v723 = v723 * 2.63f;
                        v732 = 0x3f800000;
                        goto L_b423;
                    }
                }
            }
            v731 = sub_14537e520(((struct s_14014bcc0_33 *)(*(uint64_u *)(*(uint64_u *)&local_3c8[128] + 0x6e68))));
            if ((uint8_t)v731 == 0) {
                if (v727 == 0) {
                    v732 = 0x3f800000;
                    v727 = 0;
                    v730 = 0;
                } else {
                    v723 = v723 * 0.6f;
                    v732 = 0x3fd55555;
                    v727 = 1;
                    v730 = 0;
                }
            } else {
                v723 = v723 + v723;
                v732 = 0x3f800000;
                v730 = 0;
            }
        L_b423:
            v733 = v725->f0x14_f32;
            *(uint32_u *)&local_3c8[96] = (v731 & 0xffffffffffffff00) | 1;
            v734 = v733 / v723;
            v735 = sub_14527f5c0(v724, 0, 0, 1);
            if ((uint8_t)sub_14548c060(((struct s_1400016d0_33 *)(v724))) == 0) {
                if ((((uint8_t)v735 ^ 1) | v730) == 0) {
                    v736 = sub_144e58980(v726) == 0;
                } else {
                    v736 = v730 & (uint8_t)v735;
                }
                v737 = sub_144e52850(v726);
                if ((uint8_t)v737 != 0) {
                    v738 = (v737 & 0xffffffffffffff00) | 1;
                    *(uint32_u *)&local_3c8[96] = v738;
                    if (v736 != 0) goto L_b436;
                    if ((uint8_t)v735 == 0) {
                        *(uint32_u *)&local_3c8[96] = v738;
                        v739 = 0.25f;
                        v740 = 0;
                        goto L_b583;
                    }
                    if (!(0.25f > v734)) {
                        if (!(v734 > 0.25f)) {
                            *(uint32_u *)&local_3c8[96] = v738;
                            v740 = 0;
                            v739 = v734;
                            goto L_b583;
                        }
                        v741 = f32_fma(-as_f32((uint32_t)v732), *(float_u *)&local_428[80], v734);
                        *(uint32_u *)&local_3c8[96] = v738;
                        if (0.25f > v741) {
                            v739 = 0.25f;
                            v740 = 0;
                            goto L_b583;
                        }
                        v739 = v741;
                    } else {
                        v742 = f32_fma(as_f32((uint32_t)v732), *(float_u *)&local_428[80], v734);
                        v739 = v742;
                        *(uint32_u *)&local_3c8[96] = v738;
                        if (v742 > 0.25f) {
                            v739 = 0.25f;
                            v740 = 0;
                            goto L_b583;
                        }
                    }
                    v740 = 0;
                    goto L_b583;
                }
            } else if ((uint8_t)sub_144e52850(v726) != 0) goto L_b436;
            if ((uint8_t)sub_145073ad0(1, 1, 0) == 0) {
                *(uint32_u *)&local_3c8[96] = 0;
                v739 = 0.25f;
                v740 = 0;
                goto L_b583;
            }
            v743 = ((struct s_1400cbc00_34 *)(*(ptr_u *)&local_428[72]));
            *(uint32_u *)&local_3c8[96] = 0;
            if ((v743->f0xe59_8 & 0x40) == 0) {
                v740 = 0;
                v739 = 0.25f;
            } else {
            L_b436:
                if ((a1->f0x238_8 & 0x10) == 0) {
                    a1->f0x237_8 = a1->f0x237_8 | 0x40;
                }
                if (!(1.0f > v734)) {
                    v740 = 1;
                    if (!(v734 > 1.0f)) {
                        v739 = v734;
                    } else {
                        v744 = f32_fma(-as_f32((uint32_t)v732), *(float_u *)&local_428[80], v734);
                        if (!(1.0f > v744)) {
                            v739 = v744;
                        } else {
                            v739 = 1.0f;
                        }
                    }
                } else {
                    v740 = 1;
                    v745 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v734), 0, 32), v732, insert128(v732, as_u32(as_f32((uint32_t)v732) * 0.25f), 0, 32));
                    v746 = f32_fma(as_f32((uint32_t)v745), *(float_u *)&local_428[80], v734);
                    v739 = v746;
                    if (v746 > 1.0f) {
                        v739 = 1.0f;
                    }
                }
            }
        L_b583:
            v747 = a1->f0x238_32;
            v748 = v739 * v723;
            v749 = (uint8_t)((v747 & 0x10) >> 4);
            a1->f0x238_32 = ((-(uint32_t)v740 ^ v747) & 0x10) ^ ((v747 & 0xffffffdf) | ((uint32_t)(v749 ^ v740) << 5));
            sub_144fad540(v725, v748);
            if (v727 == 0) {
                v750 = (struct s_143ca5090_93 *)class_1462e6510__vf21((struct class_1462e6510 *)v724);
                v51 = ((struct s_1400763f0_36 *)(*(ptr_u *)&local_439[1]));
                v751 = ((struct s_142a81490_0 *)(*(ptr_u *)&local_3c8[128]));
                if (v750 == NULL) {
                    v752 = 0;
                    v10 = __clobbered_rdx;
                    goto L_b595;
                }
                if ((uint8_t)sub_1400746e0(v750, 0x34c53e77, local_2ac) == 0) {
                    v752 = 0;
                    v10 = __clobbered_rdx;
                    goto L_b595;
                }
                v753 = *(uint32_u *)local_2ac;
                if (v753 == -1) {
                    v754 = v750->f0x0_64 + (uint64_t)v750->f0x1d8_32 * 48;
                    v755 = *(v256_u *)v754;
                    v756 = *(v256_u *)(v754 + 16);
                    v757 = trunc128_256(v756);
                    v758 = extract128_256(v756, 128);
                    v759 = trunc128_256(v755);
                    v760 = extract128_256(v755, 128);
                    v10 = __clobbered_rdx;
                } else {
                    v761 = v750->f0x1d8_32;
                    v762 = (void *)v750->f0x0_64;
                    v763 = *(uint16_u *)(((char *)(v762)) + (int64_t)v761 * 96 + ((int64_t)v753 << 1) + 48);
                    if (v763 == -1) {
                        sub_144da5ae0(v750, local_3c8, (uint32_t)v753);
                        v10 = (uint64_t)local_3c8;
                        v764 = *(uint128_t *)&local_3c8[16];
                        goto L_b594;
                    }
                    v10 = (uint64_t)(uint32_t)v761 * 48;
                    v765 = (int64_t)v763 * 48 + ((uint64_t)v762 + v10);
                    v766 = *(v256_u *)(v765 + 48);
                    v767 = *(v256_u *)(v765 + 64);
                    v757 = trunc128_256(v767);
                    v758 = extract128_256(v767, 128);
                    v759 = trunc128_256(v766);
                    v760 = extract128_256(v766, 128);
                }
                *(v256_u *)&local_3c8[16] = concat256_128(v758, v757);
                *(v256_u *)local_3c8 = concat256_128(v760, v759);
                v764 = *(uint128_t *)&local_3c8[16];
            } else {
                v768 = *(uint128_t *)(((char *)(sub_145073c10())) + 432);
                v769 = *(uint128_t *)(((char *)(v724)) + 112);
                v770 = *(uint128_t *)(((char *)(v724)) + 80);
                v771 = *(uint128_t *)(((char *)(v724)) + 96);
                v772 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v768, v768, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v773 = *(uint128_t *)(((char *)(v724)) + 64);
                v774 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v769, v769, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v775 = v_shuffle32x4(v773, v771, 0, 4, 1, 5);
                v776 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v774, v774, 1, 3), v_fneg32x4(v769)), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v772, v772, 1, 3), v768));
                v777 = v_shuffle32x4(v770, 0, 0, 4, 1, 5);
                v778 = (uint32_t)v776;
                v51 = ((struct s_1400763f0_36 *)(*(ptr_u *)&local_439[1]));
                v764 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v773, v771, 2, 6, 3, 7), v_shuffle32x4(v770, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v776, v776, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v775, v777, 2, 6, 3, 7), v_shuffle32x4(v776, v776, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v778, v778, 0, 0, 0, 0), v_shuffle32x4(v775, v777, 0, 4, 1, 5))));
                v751 = ((struct s_142a81490_0 *)(*(ptr_u *)&local_3c8[128]));
                v10 = __clobbered_rdx;
            }
        L_b594:
            v779 = v51->f0x78_64;
            v780 = *(uint128_t *)(v779 + 48);
            v781 = *(uint128_t *)(v779 + 16);
            v782 = *(uint128_t *)v779;
            v783 = *(uint128_t *)(v779 + 32);
            v784 = ((struct class_14667b090 *)(*(ptr_u *)v51->f0x70_64));
            v785 = v_fsub32x4(v764, v780);
            v786 = v_shuffle32x4(v781, 0, 0, 4, 1, 5);
            v787 = v_shuffle32x4(v782, v783, 0, 4, 1, 5);
            v788 = (uint32_t)v785;
            v789 = v_shuffle32x4((uint128_t)as_u32(v748), (uint128_t)as_u32(v748), 0, 0, 0, 0);
            v790 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v782, v783, 2, 6, 3, 7), v_shuffle32x4(v781, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v785, v785, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v787, v786, 2, 6, 3, 7), v_shuffle32x4(v785, v785, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v788, v788, 0, 0, 0, 0), v_shuffle32x4(v787, v786, 0, 4, 1, 5))));
            v791 = (uint32_t)v790;
            v792 = v_fmin_x86_32x4(v_fmax_x86_32x4(v790, v_fadd32x4(v789, *(uint128_u *)(((char *)((void *)v784)) + 48))), v_fsub32x4(*(uint128_t *)(((char *)((void *)v784)) + 32), v789));
            v752 = v_fmuladd32x4(v783, v_shuffle32x4(v790, v790, 2, 2, 6, 6), v_fmuladd32x4(v781, v_shuffle32x4(v792, v792, 1, 1, 5, 5), v_fmuladd32x4(v782, v_shuffle32x4(v791, v791, 0, 0, 0, 0), v780)));
        L_b595:
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v752 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x4000000040000000, 0x4000000040000000))) & 7) == 0) {
                v793 = v51->f0x78_64 + ((uint32_t)v6->f0x102_16 << 6);
                *(uint32_u *)v793 = 0x3f800000;
                *(uint128_u *)(v793 + 4) = 0;
                *(uint32_u *)(v793 + 20) = 0x3f800000;
                *(uint128_u *)(v793 + 24) = 0;
                *(uint64_u *)(v793 + 40) = 0x3f800000;
                *(uint128_t *)(v793 + 48) = v752;
                v51->f0x9c_8 = v51->f0x9c_8 | 4;
                v10 = 0x3f800000;
            }
            if (v740 == 0) {
                v56 = *(uint32_u *)&local_428[16];
                if (v749 != v740) {
                    v751->f0x1410_32 = 0;
                }
                if (0.25f >= v739) {
                    v794 = 0;
                    v10 = v51->f0x88_64;
                    *(uint64_u *)(v10 + ((uint32_t)v6->f0x102_16 << 4) + 8) = v794;
                    goto L_b611;
                }
            } else {
                v56 = *(uint32_u *)&local_428[16];
                if (*(uint8_t *)&local_439[9] != 0) {
                    v795 = 0;
                } else {
                    v795 = 0xbe860a92;
                }
                if (local_43a != 0) {
                    v795 = 0;
                }
                v751->f0x1410_32 = -(int32_t)(v739 < 0.9999f) & v795;
            }
            v796 = (struct s_143ca5090_34 *)a1->f0x860_64;
            if (v796 != NULL && v796->f0x10_32 != 0) {
                v797 = v796->f0x100_64;
                v798 = *(uint8_t *)&local_3c8[96] != 0 ? v797 : (uint64_t)((uint32_t)v797 & 0xa00);
                v56 = (v56 & 0xffffffffffffff00) | 1;
                v10 = v51->f0x88_64;
                *(uint64_u *)(v10 + ((uint32_t)v6->f0x102_16 << 4) + 8) = v798;
            }
        }
    L_b611:
        a1->f0xa60_32 = v6->f0x70_32;
        *(v256_u *)(((char *)((void *)a1)) + 2672) = v256(0, 0, 0, 0);
        *(uint64_u *)(((char *)((void *)a1)) + 2704) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 2712) = 0x3f8000003f800000;
        a1->f0xaf0_32 = 0xbf800000;
        a4 = __clobbered_r9;
    } else if (((v7 != 4) | v8) == 0) {
        v799 = v6->f0x94_f32;
        v800 = v6->f0x98_f32;
        v801 = sub_141fedf10(((struct s_141fedf10_0 *)(v1)));
        v51 = ((struct s_1400763f0_36 *)(*(ptr_u *)&local_439[1]));
        if ((uint8_t)v801 == 0) {
            v802 = 0;
        } else if ((uint8_t)sub_141fedf60(((struct s_140001440_32 *)(v1))) == 0) {
            v802 = 0;
        } else {
            a1->f0x225_8 = a1->f0x225_8 | 0x18;
            v802 = (r15 & 0xffffffffffffff00) | 1;
        }
        VCALL(v6, 2)(v6, local_3c8);
        v803 = a1->f0x914_f32;
        if ((uint8_t)v802 == 0) {
            v804 = (uint128_t)as_u32(v800);
        } else {
            v804 = (uint128_t)as_u32(v800 * 0.45f);
        }
        v805 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v803), (uint128_t)as_u32(v803), v804);
        if ((a1->f0x225_8 & 8) != 0) {
            sub_14016a100(((struct s_14016a100_0 *)(local_298)), ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0x8133de19);
            sub_14016a100(((struct s_14016a100_0 *)(local_428)), ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0x2b3fa955);
            v806 = *(uint32_u *)local_428;
            if (v806 == 0) {
                v10 = __clobbered_rdx;
                *(uint32_u *)&local_439[9] = 0;
                v807 = (uint128_t)as_u32(v799);
            } else {
                v808 = *(uint32_u *)local_298;
                if (v808 == 0) {
                    v10 = __clobbered_rdx;
                    *(uint32_u *)&local_439[9] = 0;
                    v807 = (uint128_t)as_u32(v799);
                } else {
                    if ((uint8_t)sub_144ed25d0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) == 0) {
                        v809 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v808 << 4);
                        if (*(uint16_u *)(v809 + 8) != (uint16_t)(v808 >> 16)) {
                            v810 = 0;
                        } else {
                            v811 = ((struct s_143ca5090_46 *)(*(ptr_u *)v809));
                            if (v811 == NULL) {
                                v810 = 0;
                            } else {
                                v812 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v811->f0x8_64 + 32)));
                                if (v812 == NULL) {
                                    v810 = 0;
                                } else if (v812->f0x10_8 != 6) {
                                    v810 = 0;
                                } else {
                                    v813 = *(uint16_u *)&local_298[4];
                                    if (v813 == 0xfffe) {
                                        v810 = 0;
                                    } else {
                                        v814 = (uint16_t)sub_1403dc2f0(v811, v813);
                                        if (v814 == 0xffff || v814 >= v812->f0x9a_16) {
                                            v810 = 0;
                                        } else {
                                            v810 = *(uint128_t *)(v812->f0x78_64 + ((uint32_t)v814 << 6) + 48);
                                        }
                                    }
                                }
                            }
                        }
                        v10 = v806 >> 16;
                        v815 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v806 << 4);
                        if (*(uint16_u *)(v815 + 8) != (uint16_t)(v806 >> 16)) {
                            v816 = 0;
                        } else {
                            v817 = ((struct s_143ca5090_50 *)(*(ptr_u *)v815));
                            if (v817 == NULL) {
                                v816 = 0;
                            } else {
                                v818 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v817->f0x8_64 + 32)));
                                if (v818 == NULL) {
                                    v816 = 0;
                                } else if (v818->f0x10_8 != 6) {
                                    v816 = 0;
                                } else {
                                    v819 = *(uint16_u *)&local_428[4];
                                    if (v819 == 0xfffe) {
                                        v816 = 0;
                                        v10 = v819;
                                    } else {
                                        v820 = (uint16_t)sub_1403dc2f0(v817, v819);
                                        if (v820 == 0xffff || v820 >= v818->f0x9a_16) {
                                            v816 = 0;
                                            v10 = __clobbered_rdx;
                                        } else {
                                            v816 = *(uint128_t *)(v818->f0x78_64 + ((uint32_t)v820 << 6) + 48);
                                            v10 = __clobbered_rdx;
                                        }
                                    }
                                }
                            }
                        }
                        v821 = v_fsub32x4(v816, v810);
                        v822 = v_shuffle32x4(v821, v821, -1, 1, 2, 5);
                        v823 = v_shuffle32x4(v_fmul32x4(v822, v822), 0, 0, 1, 2, 7);
                        v824 = v_fadd32x4(v_shuffle32x4(v823, v823, 0, 2, 4, 6), v_shuffle32x4(v823, v823, 1, 3, 5, 7));
                        v825 = v_fadd32x4(v_shuffle32x4(v824, v824, 0, 2, 4, 6), v_shuffle32x4(v824, v824, 1, 3, 5, 7));
                        v826 = rsqrtps(v825);
                        v827 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v825), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v826, v826), v825), u128(0x3f0000003f000000, 0x3f0000003f000000)), v826, v826), v822), 0x3f80000000000000);
                        v828 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v827, v827, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v827, v827, 2, 0, 5, 7), u128(0x3f800000, 0x0)));
                        v829 = v_shuffle32x4(v_fmul32x4(v828, v828), 0, 0, 1, 2, 7);
                        v830 = v_fadd32x4(v_shuffle32x4(v829, v829, 0, 2, 4, 6), v_shuffle32x4(v829, v829, 1, 3, 5, 7));
                        v831 = v_fadd32x4(v_shuffle32x4(v830, v830, 0, 2, 4, 6), v_shuffle32x4(v830, v830, 1, 3, 5, 7));
                        v832 = rsqrtps(v831);
                        v833 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v831) & v_fmul32x4(v828, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v832, v832), v831), u128(0x3f0000003f000000, 0x3f0000003f000000)), v832, v832));
                        v834 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v810, v816));
                    } else {
                        v835 = *(uint64_u *)local_298;
                        v836 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        v837 = ((char *)(v836)) + ((uint32_t)(uint16_t)v835 << 4);
                        if (*(uint16_u *)(((char *)(v837)) + 8) != (uint16_t)(v835 >> 16)) {
                            v838 = __clobbered_xmm1;
                            v839 = __clobbered_xmm2;
                        } else {
                            v840 = ((struct s_143ca5090_43 *)(*(ptr_u *)v837));
                            if (v840 == NULL) {
                                v838 = __clobbered_xmm1;
                                v839 = __clobbered_xmm2;
                            } else {
                                v841 = ((struct s_14056d9a0_40 *)(*(ptr_u *)(v840->f0x8_64 + 32)));
                                if (v841 != NULL) {
                                    if ((uint16_t)(v835 >> 32) != 0xfffe && v841->f0x10_8 == 6) {
                                        v842 = (uint16_t)sub_1403dc2f0(v840, (uint16_t)(uint32_t)(v835 >> 32));
                                        if (v842 == 0xffff) {
                                            v841 = NULL;
                                        } else if (v842 >= v841->f0x9a_16) {
                                            v841 = NULL;
                                        } else {
                                            v841 = ((struct s_14056d9a0_40 *)(*(ptr_u *)(v841->f0x70_64 + ((uint64_t)v842 << 3))));
                                        }
                                    }
                                }
                                r12 = ((struct s_14056d9a0_40 *)(*(ptr_u *)(v840->f0x8_64 + 32)));
                                if (r12 == NULL || (uint16_t)(v835 >> 32) == 0xfffe) {
                                    v843 = 0x3f800000;
                                    v844 = 0;
                                    v845 = 0x3f80000000000000;
                                    v846 = u128(0x3f800000, 0x0);
                                } else if (r12->f0x10_8 != 6) {
                                    v843 = 0x3f800000;
                                    v844 = 0;
                                    v845 = 0x3f80000000000000;
                                    v846 = u128(0x3f800000, 0x0);
                                } else {
                                    v847 = (uint16_t)sub_1403dc2f0(v840, (uint16_t)(uint32_t)(v835 >> 32));
                                    if (v847 == 0xffff || v847 >= r12->f0x9a_16) {
                                        v843 = 0x3f800000;
                                        v844 = 0;
                                        v845 = 0x3f80000000000000;
                                        v846 = u128(0x3f800000, 0x0);
                                    } else {
                                        v848 = r12->f0x78_64 + ((uint32_t)v847 << 6);
                                        v843 = *(uint128_t *)v848;
                                        v844 = *(uint128_t *)(v848 + 48);
                                        v845 = *(uint128_t *)(v848 + 16);
                                        v846 = *(uint128_t *)(v848 + 32);
                                    }
                                }
                                v849 = *(uint128_t *)(((char *)((void *)v841)) + 32);
                                v850 = v_fmul32x4(v_fadd32x4(v849, *(uint128_u *)(((char *)((void *)v841)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v851 = (uint32_t)v850;
                                v852 = v_fsub32x4(v849, v850);
                                v839 = v_fmuladd32x4(v843, v_shuffle32x4(v851, v851, 0, 0, 0, 0), v844);
                                v838 = v_fmuladd32x4(v846, v_shuffle32x4(v850, v850, 2, 2, 6, 6), v_fmuladd32x4(v845, v_shuffle32x4(v850, v850, 1, 1, 5, 5), v839));
                                v836 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                v802 = v802;
                                v804 = v_fadd32x4(v838, v852);
                                xmm9 = v_fsub32x4(v838, v852);
                            }
                        }
                        v853 = *(uint64_u *)local_428;
                        v10 = (uint32_t)v853 >> 16;
                        v854 = ((char *)(v836)) + ((uint32_t)(uint16_t)v853 << 4);
                        if (*(uint16_u *)(((char *)(v854)) + 8) == (uint16_t)(v853 >> 16)) {
                            v855 = ((struct s_143ca5090_78 *)(*(ptr_u *)v854));
                            if (v855 != NULL) {
                                v856 = ((struct s_14056d9a0_40 *)(*(ptr_u *)(v855->f0x8_64 + 32)));
                                if (v856 != NULL) {
                                    if ((uint16_t)(v853 >> 32) != 0xfffe && v856->f0x10_8 == 6) {
                                        v857 = (uint16_t)sub_1403dc2f0(v855, (uint16_t)(uint32_t)(v853 >> 32));
                                        if (v857 == 0xffff) {
                                            v10 = __clobbered_rdx;
                                            v856 = NULL;
                                        } else if (v857 >= v856->f0x9a_16) {
                                            v10 = __clobbered_rdx;
                                            v856 = NULL;
                                        } else {
                                            v856 = ((struct s_14056d9a0_40 *)(*(ptr_u *)(v856->f0x70_64 + ((uint64_t)v857 << 3))));
                                            v10 = __clobbered_rdx;
                                        }
                                    }
                                }
                                r12 = ((struct s_14056d9a0_40 *)(*(ptr_u *)(v855->f0x8_64 + 32)));
                                if (r12 == NULL || (uint16_t)(v853 >> 32) == 0xfffe) {
                                    v858 = 0x3f800000;
                                    v859 = 0;
                                    v860 = 0x3f80000000000000;
                                    v861 = u128(0x3f800000, 0x0);
                                } else if (r12->f0x10_8 != 6) {
                                    v858 = 0x3f800000;
                                    v859 = 0;
                                    v860 = 0x3f80000000000000;
                                    v861 = u128(0x3f800000, 0x0);
                                } else {
                                    v862 = (uint16_t)sub_1403dc2f0(v855, (uint16_t)(uint32_t)(v853 >> 32));
                                    if (v862 == 0xffff || v862 >= r12->f0x9a_16) {
                                        v858 = 0x3f800000;
                                        v859 = 0;
                                        v860 = 0x3f80000000000000;
                                        v861 = u128(0x3f800000, 0x0);
                                        v10 = __clobbered_rdx;
                                    } else {
                                        v863 = r12->f0x78_64 + ((uint32_t)v862 << 6);
                                        v858 = *(uint128_t *)v863;
                                        v859 = *(uint128_t *)(v863 + 48);
                                        v860 = *(uint128_t *)(v863 + 16);
                                        v861 = *(uint128_t *)(v863 + 32);
                                        v10 = __clobbered_rdx;
                                    }
                                }
                                v864 = *(uint128_t *)(((char *)((void *)v856)) + 32);
                                v865 = v_fmul32x4(v_fadd32x4(v864, *(uint128_u *)(((char *)((void *)v856)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v866 = (uint32_t)v865;
                                v867 = v_fsub32x4(v864, v865);
                                v868 = v_fmuladd32x4(v861, v_shuffle32x4(v865, v865, 2, 2, 6, 6), v_fmuladd32x4(v860, v_shuffle32x4(v865, v865, 1, 1, 5, 5), v_fmuladd32x4(v858, v_shuffle32x4(v866, v866, 0, 0, 0, 0), v859)));
                                v838 = v_fadd32x4(v868, v867);
                                v839 = v_fsub32x4(v868, v867);
                                v802 = v802;
                            }
                        }
                        v869 = v_fsub32x4(v838, v804);
                        v870 = v_fcmp_olt32x4(0, v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v869, v869, 1, 2, 4, 7), v_fmul32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v869, v869, 2, 0, 5, 7))));
                        v871 = v_shuffle32x4(v_select32x4(v870, v838, v839), 0, 4, 1, 2, 7);
                        v872 = v_fsub32x4(v871, v_shuffle32x4(v_select32x4(v870, v804, xmm9), 0, 4, 1, 2, 7));
                        v873 = v_shuffle32x4(v_fmul32x4(v872, v872), 0, 0, 1, 2, 7);
                        v874 = v_fadd32x4(v_shuffle32x4(v873, v873, 0, 2, 4, 6), v_shuffle32x4(v873, v873, 1, 3, 5, 7));
                        v875 = v_fadd32x4(v_shuffle32x4(v874, v874, 0, 2, 4, 6), v_shuffle32x4(v874, v874, 1, 3, 5, 7));
                        v876 = rsqrtps(v875);
                        v827 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v875) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v876, v876), v875), u128(0x3f0000003f000000, 0x3f0000003f000000)), v876, v876), v872);
                        v877 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v827, v827, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v827, v827, 2, 0, 5, 7), u128(0x3f800000, 0x0)));
                        v878 = v_shuffle32x4(v_fmul32x4(v877, v877), 0, 0, 1, 2, 7);
                        v879 = v_fadd32x4(v_shuffle32x4(v878, v878, 0, 2, 4, 6), v_shuffle32x4(v878, v878, 1, 3, 5, 7));
                        v880 = v_fadd32x4(v_shuffle32x4(v879, v879, 0, 2, 4, 6), v_shuffle32x4(v879, v879, 1, 3, 5, 7));
                        v881 = rsqrtps(v880);
                        v833 = v_fmul32x4(v877, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v881, v881), v880), u128(0x3f0000003f000000, 0x3f0000003f000000)), v881, v881)) & v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v880);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v833, 0)) & 7) == 0) {
                            *(uint32_u *)&local_439[9] = 0;
                            v807 = (uint128_t)as_u32(v799);
                            goto L_b480;
                        }
                        v882 = ((struct class_14667b090 *)(*(ptr_u *)v51->f0x70_64));
                        v883 = *(uint128_u *)(((char *)((void *)v882)) + 32);
                        v884 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_select32x4(v_fcmp_olt32x4(0, v827), v838, v839), v_select32x4(v_fcmp_olt32x4(v827, 0), v804, xmm9)), v_fneg32x4(v871)), v827), 0, 0, 1, 2, 7);
                        v885 = v_fadd32x4(v_shuffle32x4(v884, v884, 0, 2, 4, 6), v_shuffle32x4(v884, v884, 1, 3, 5, 7));
                        v886 = *(uint128_u *)(((char *)((void *)v882)) + 48);
                        v834 = v_fmuladd32x4(v_fneg32x4(v833), v_fmul32x4(v_fsub32x4(v_shuffle32x4(v883, v883, 2, 2, 2, 2), v_shuffle32x4(v886, v886, 2, 2, 2, 2)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmuladd32x4(v827, v_fadd32x4(v_shuffle32x4(v885, v885, 0, 2, 4, 6), v_shuffle32x4(v885, v885, 1, 3, 5, 7)), v871));
                    }
                    *(uint64_u *)local_3c8 = 0x3f800000;
                    *(uint64_u *)&local_3c8[8] = 0;
                    *(uint128_t *)&local_3c8[16] = v827;
                    *(uint128_t *)&local_3c8[32] = v833;
                    *(uint128_t *)&local_3c8[48] = v834;
                    *(uint32_u *)&local_439[9] = 0;
                    v807 = (uint128_t)as_u32(v799);
                }
            }
        } else {
            v887 = v6->f0x120_f32;
            if (!(v887 > 0.0f)) {
                v10 = __clobbered_rdx;
                *(uint32_u *)&local_439[9] = 0;
                v807 = (uint128_t)as_u32(v799);
            } else {
                ((void (*)(FD_ANYARGS))sub_144e40a00)(a1, local_298,   &v888);
                v889 = *(uint128_t *)local_298;
                v890 = v_fmul32x4(v889, v889);
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v890, v890, 0, 2, 4, 6), v_shuffle32x4(v890, v890, 1, 3, 5, 7))) >= 6.25f)) {
                    v10 = __clobbered_rdx;
                    *(uint32_u *)&local_439[9] = 0;
                    v807 = (uint128_t)as_u32(v799);
                } else {
                    *(uint32_u *)&local_439[9] = (v888 & 0xffffffffffffff00) | 1;
                    v891 = f32_max_x86(f32_fma(v887, -0.5f, v799), 0.01f);
                    v892 = (uint128_t)as_u32(v799 - v891);
                    *(uint128_t *)&local_3c8[48] = v_fadd32x4(v_shuffle32x4(v892, v892, -1, -1, 4, -1), *(uint128_u *)&local_3c8[48]);
                    v10 = __clobbered_rdx;
                    v807 = (uint128_t)as_u32(v891);
                }
            }
        }
    L_b480:
        v893 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
        v894 = (struct s_143ca5090_80 *)sub_144fab120(v893);
        if (v894 != NULL) {
            if ((uint8_t)sub_1439884f0(*(uint32_u *)v894->f0x1a0_64) != 0) {
                v895 = v6->f0x9c_f32;
                sub_145404590(v893, local_298);
                v896 = *(uint128_t *)local_298;
                v897 = v_shuffle32x4(v_fmul32x4(v896, v896), 0, 0, 1, 2, 7);
                v898 = v_fadd32x4(v_shuffle32x4(v897, v897, 0, 2, 4, 6), v_shuffle32x4(v897, v897, 1, 3, 5, 7));
                v899 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v898, v898, 0, 2, 4, 6), v_shuffle32x4(v898, v898, 1, 3, 5, 7)));
                v900 = as_f32(rsqrtss(as_u32(v899)));
                v901 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v899) & as_u32(f32_fma(f32_fma(v900 * v900 * v899, -0.5f, 0.5f), v900, v900) * v899));
                v902 = v901 + v901;
                v805 = insert128(v805, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v902 < 0.0f) & as_u32(f32_min_x86(1.0f, v902))), v895 - as_f32((uint32_t)v805), as_f32((uint32_t)v805))), 0, 32);
                v10 = __clobbered_rdx;
            }
        }
        v903 = a1->f0xa68_f32;
        v904 = f32_lessgreater(as_f32((uint32_t)v805), v903) | f32_unordered(as_f32((uint32_t)v805), v903) | (uint8_t)((uint32_t)v_fcmp_une32x4((uint128_t)as_u32(v799), (uint128_t)a1->f0xa48_32) | (uint32_t)v_fcmp_une32x4(v807, (uint128_t)a1->f0xa44_32));
        v905 = ((uint64_t)r12 & 0xffffffffffffff00) | v904;
        if ((v904 & 1) != 0) {
            v906 = v799 + v799;
            v907 = ((struct class_14667b090 *)(*(ptr_u *)v51->f0x70_64));
            local_1d8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v906), insert128(v805, as_u32(as_f32((uint32_t)v805) + v906), 0, 32), 0, 4, 2, 3), insert128(v807, as_u32(as_f32((uint32_t)v807) + as_f32((uint32_t)v807)), 0, 32), 0, 1, 4, 3), (uint128_t)as_u32(v906), 0, 1, 2, 4);
            sub_144fda6a0(v907, &local_1d8);
            v908 = ((char *)((void *)v907)) + 32;
            v909 = *(uint128_t *)v908;
            v910 = v_fsub32x4(v909, *(uint128_u *)(((char *)((void *)v907)) + 48));
            v911 = (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_1492de9d8 * 0.5f * f32_min_x86(f32_min_x86(as_f32((uint32_t)v910), as_f32((uint32_t)v_shuffle32x4(v910, v910, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v910, v910, 2, 2, 6, 6))), as_f32((uint32_t)v807)));
            v912 = v_shuffle32x4(v911, v911, 0, 0, 0, 0);
            if (v_fcmp_ole32x4(0, v912) == 0) {
                v907->f0x2c_32 = 0x3d23d70a;
            } else {
                *(uint128_t *)v908 = v_shuffle32x4(v909, v912, 0, 1, 2, 7);
            }
            a1->f0xa68_32 = v805;
            a1->f0xa48_f32 = v799;
            a1->f0xa44_32 = v807;
            v10 = __clobbered_rdx;
        }
        v913 = v51->f0x78_64;
        v56 = v905;
        v914 = v913 + 32;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v914, *(uint128_u *)&local_3c8[32]) & v_fcmp_oeq32x4(*(uint128_t *)(v913 + 48), *(uint128_u *)&local_3c8[48]) & (v_fcmp_oeq32x4(*(uint128_t *)(v913 + 16), *(uint128_u *)&local_3c8[16]) & v_fcmp_oeq32x4(*(uint128_t *)v913, *(uint128_u *)local_3c8))) & 7) != 0) {
            v915 = *(v256_u *)local_3c8;
            v56 = (v56 & 0xffffffffffffff00) | 1;
            *(v256_u *)v914 = *(v256_u *)&local_3c8[32];
            *(v256_u *)v913 = v915;
            v51->f0x9c_8 = v51->f0x9c_8 | 4;
            if (v6->f0x14_8 == 1) {
                v916 = *(v256_u *)local_3c8;
                v917 = v51->f0x78_64 + ((uint32_t)v6->f0x1c_16 << 6);
                *(v256_u *)(v917 + 32) = *(v256_u *)&local_3c8[32];
                *(v256_u *)v917 = v916;
                v51->f0x9c_8 = v51->f0x9c_8 | 4;
            }
        }
        if (v6->f0x128_8 != 1) {
            a4 = __clobbered_r9;
            v918 = 0;
        } else {
            v919 = *(uint128_t *)(((char *)((void *)v6)) + 224);
            v920 = *(uint128_t *)(((char *)((void *)v6)) + 240);
            v921 = v6->f0x12c_16;
            v922 = v6->f0xd8_32;
            v923 = v_shuffle32x4(v922, v922, 0, 0, 0, 0);
            v924 = ((struct class_14667b290 *)(*(ptr_u *)(v51->f0x70_64 + ((uint64_t)v921 << 3))));
            v925 = v_fsub32x4(v919, v920);
            v926 = v_shuffle32x4(v_fmul32x4(v925, v925), 0, 0, 1, 2, 7);
            v927 = v_fadd32x4(v_shuffle32x4(v926, v926, 0, 2, 4, 6), v_shuffle32x4(v926, v926, 1, 3, 5, 7));
            v928 = v_fadd32x4(v_shuffle32x4(v927, v927, 0, 2, 4, 6), v_shuffle32x4(v927, v927, 1, 3, 5, 7));
            v929 = rsqrtps(v928);
            v930 = v51->f0x78_64 + ((uint32_t)v921 << 6);
            v931 = (void *)(v930 + 32);
            v932 = *(v256_u *)v931;
            v933 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v928) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v929, v929), v928), u128(0x3f0000003f000000, 0x3f0000003f000000)), v929, v929), v928);
            v934 = v_shuffle32x4(v933, v933, 0, 0, 0, 0);
            v935 = *(v256_u *)v930;
            *(uint128_t *)local_428 = v934;
            *(v256_u *)&local_298[32] = v932;
            *(v256_u *)local_298 = v935;
            v936 = a1->f0x918_f32;
            if (!(v936 > 0.0f)) {
                if ((uint8_t)v802 == 0) goto L_b495;
                v936 = as_f32((uint32_t)sub_142ff2260(((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0))));
                if (!(v936 >= 0.0f)) goto L_b495;
            }
            *(uint128_t *)local_428 = v_shuffle32x4((uint128_t)as_u32(v936), (uint128_t)as_u32(v936), 0, 0, 0, 0);
        L_b495:
            if ((a1->f0x225_8 & 0x10) != 0) {
                sub_14016a100(((struct s_14016a100_0 *)(local_328)), ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0x5f057d66);
                sub_14016a100(((struct s_14016a100_0 *)(local_318)), ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0x7a873469);
                if (*(uint32_u *)local_328 == 0 || *(uint32_u *)local_318 == 0) {
                    a4 = __clobbered_r9;
                    v10 = __clobbered_rdx;
                } else {
                    v937 = *(uint16_u *)&local_328[4];
                    if (v937 == 0xfffe || *(uint16_u *)&local_318[4] == 0xfffe) {
                        a4 = __clobbered_r9;
                        v10 = v937;
                    } else {
                        v938 = *(uint64_u *)local_328;
                        v939 = *(uint64_u *)local_318;
                        a4 = v938 & 0xffffffffffff;
                        v940 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v938 << 4);
                        v941 = *(uint16_u *)(v940 + 8);
                        if (a4 != (v939 & 0xffffffffffff)) {
                            if (v941 != (uint16_t)(v938 >> 16)) {
                                v942 = 0;
                            } else {
                                v943 = ((struct s_143ca5090_85 *)(*(ptr_u *)v940));
                                if (v943 == NULL) {
                                    v942 = 0;
                                } else {
                                    v944 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v943->f0x8_64 + 32)));
                                    if (v944 == NULL || v944->f0x10_8 != 6) {
                                        v942 = 0;
                                    } else {
                                        v945 = (uint16_t)sub_1403dc2f0(v943, v937);
                                        if (v945 == 0xffff || v945 >= v944->f0x9a_16) {
                                            a4 = __clobbered_r9;
                                            v942 = 0;
                                        } else {
                                            a4 = __clobbered_r9;
                                            v942 = *(uint128_t *)(v944->f0x78_64 + ((uint32_t)v945 << 6) + 48);
                                        }
                                    }
                                }
                            }
                            v10 = (uint32_t)v939 >> 16;
                            v946 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v939 << 4);
                            if (*(uint16_u *)(v946 + 8) != (uint16_t)(v939 >> 16)) {
                                v947 = 0;
                            } else {
                                v948 = ((struct s_143ca5090_89 *)(*(ptr_u *)v946));
                                if (v948 == NULL) {
                                    v947 = 0;
                                } else {
                                    v949 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v948->f0x8_64 + 32)));
                                    if (v949 == NULL) {
                                        v947 = 0;
                                    } else {
                                        v950 = ((uint16_t)(v939 >> 32) == 0xfffe) | (v949->f0x10_8 != 6);
                                        if (v950 != 0) {
                                            v947 = 0;
                                            v10 = (v10 & 0xffffffffffffff00) | v950;
                                        } else {
                                            v951 = (uint16_t)sub_1403dc2f0(v948, (uint16_t)(uint32_t)(v939 >> 32));
                                            if (v951 == 0xffff || v951 >= v949->f0x9a_16) {
                                                v947 = 0;
                                                a4 = __clobbered_r9;
                                                v10 = __clobbered_rdx;
                                            } else {
                                                v947 = *(uint128_t *)(v949->f0x78_64 + ((uint32_t)v951 << 6) + 48);
                                                a4 = __clobbered_r9;
                                                v10 = __clobbered_rdx;
                                            }
                                        }
                                    }
                                }
                            }
                            v952 = v_fmul32x4(v_fsub32x4(v947, v942), u128(0x3f800000, 0x3f80000000000000));
                            v953 = v_shuffle32x4(v_fmul32x4(v952, v952), 0, 0, 1, 2, 7);
                            v954 = v_fadd32x4(v_shuffle32x4(v953, v953, 0, 2, 4, 6), v_shuffle32x4(v953, v953, 1, 3, 5, 7));
                            v955 = v_fadd32x4(v_shuffle32x4(v954, v954, 0, 2, 4, 6), v_shuffle32x4(v954, v954, 1, 3, 5, 7));
                            v956 = rsqrtps(v955);
                            v957 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v955), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v956, v956), v955), u128(0x3f0000003f000000, 0x3f0000003f000000)), v956, v956), v952), 0x3f80000000000000);
                            v958 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v957, v957, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v957, v957, 2, 0, 5, 7), u128(0x3f800000, 0x0)));
                            v959 = v_shuffle32x4(v_fmul32x4(v958, v958), 0, 0, 1, 2, 7);
                            v960 = v_fadd32x4(v_shuffle32x4(v959, v959, 0, 2, 4, 6), v_shuffle32x4(v959, v959, 1, 3, 5, 7));
                            v961 = v_fadd32x4(v_shuffle32x4(v960, v960, 0, 2, 4, 6), v_shuffle32x4(v960, v960, 1, 3, 5, 7));
                            v962 = rsqrtps(v961);
                            v963 = 0x3f800000;
                            v964 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v961), v_fmul32x4(v958, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v962, v962), v961), u128(0x3f0000003f000000, 0x3f0000003f000000)), v962, v962)), u128(0x3f800000, 0x0));
                            v965 = v_fmul32x4(v_fadd32x4(v942, v947), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v51 = ((struct s_1400763f0_36 *)(*(ptr_u *)&local_439[1]));
                        } else if (v941 != (uint16_t)(v938 >> 16)) {
                            v963 = 0x3f800000;
                            v957 = 0x3f80000000000000;
                            v964 = u128(0x3f800000, 0x0);
                            v965 = 0;
                            v10 = v937;
                        } else {
                            v966 = ((struct s_143ca5090_82 *)(*(ptr_u *)v940));
                            if (v966 == NULL) {
                                v963 = 0x3f800000;
                                v957 = 0x3f80000000000000;
                                v964 = u128(0x3f800000, 0x0);
                                v965 = 0;
                                v10 = v937;
                            } else {
                                v967 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v966->f0x8_64 + 32)));
                                if (v967 == NULL || v967->f0x10_8 != 6) {
                                    v963 = 0x3f800000;
                                    v957 = 0x3f80000000000000;
                                    v964 = u128(0x3f800000, 0x0);
                                    v965 = 0;
                                    v10 = v937;
                                } else {
                                    v968 = (uint16_t)sub_1403dc2f0(v966, v937);
                                    if (v968 == 0xffff || v968 >= v967->f0x9a_16) {
                                        v963 = 0x3f800000;
                                        v957 = 0x3f80000000000000;
                                        v964 = u128(0x3f800000, 0x0);
                                        v965 = 0;
                                        a4 = __clobbered_r9;
                                        v10 = __clobbered_rdx;
                                    } else {
                                        v969 = v967->f0x78_64 + ((uint32_t)v968 << 6);
                                        v963 = *(uint128_t *)v969;
                                        v957 = *(uint128_t *)(v969 + 16);
                                        v964 = *(uint128_t *)(v969 + 32);
                                        v965 = *(uint128_t *)(v969 + 48);
                                        a4 = __clobbered_r9;
                                        v10 = __clobbered_rdx;
                                    }
                                }
                            }
                        }
                        *(uint128_t *)local_298 = v963;
                        *(uint128_t *)&local_298[16] = v957;
                        *(uint128_t *)&local_298[32] = v964;
                        *(uint128_t *)&local_298[48] = v965;
                    }
                }
                v970 = *(uint128_t *)(v930 + 48);
                v971 = *(uint128_t *)v931;
                v972 = *(uint128_t *)v930;
                v973 = *(uint128_t *)(v930 + 16);
                v974 = v923;
            } else {
                v975 = v6->f0x98_f32;
                v976 = *(uint8_t *)&local_439[9];
                *(uint128_t *)&local_428[16] = v934;
                v977 = insert128(0x3f000000, as_u32(0.5f * v6->f0x120_f32), 0, 32);
                v978 = v_shuffle32x4(v_shuffle32x4(0, (uint128_t)as_u32(f32_fma(0.5f, v975, v6->f0xa4_f32)), 4, 1, 2, 3), (uint128_t)v6->f0xa0_32, 1, 0, 4, 5);
                v979 = v_fadd32x4(v919, v978);
                if (v976 != 0) {
                    v979 = v_fadd32x4(v_shuffle32x4(v978, v977, -1, -1, 4, -1), v979);
                }
                v980 = a1->f0x8_64;
                *(uint128_t *)&local_3c8[80] = v979;
                v981 = v_fadd32x4(v978, v920);
                v982 = sub_144e6ea40(*(uint32_u *)((v980 & 0xfffffffffffffff0) + 156));
                *(uint128_t *)&local_3c8[128] = v923;
                *(uint128_t *)&local_3c8[96] = v977;
                if (v982 != 0) {
                    v983 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v982)));
                    if ((uint8_t)sub_140066b50(v983, 0x1f21ea0a) != 0) {
                        v981 = v_fadd32x4(v981, *(uint128_u *)(((char *)((void *)v6)) + 256));
                    } else if ((uint8_t)sub_140066b50(v983, 0x1627f7de) != 0) {
                        v981 = v_fadd32x4(v981, *(uint128_u *)(((char *)((void *)v6)) + 256));
                    } else if ((uint8_t)sub_140066b50(v983, 0x21f21ea0a) != 0) {
                        v981 = v_fadd32x4(v981, *(uint128_u *)(((char *)((void *)v6)) + 256));
                    } else if ((uint8_t)sub_140066b50(v983, 0x21627f7de) != 0) {
                        v981 = v_fadd32x4(v981, *(uint128_u *)(((char *)((void *)v6)) + 256));
                    }
                }
                sub_1405d7b80(v924, local_138);
                v972 = *(uint128_t *)v930;
                v970 = *(uint128_t *)(v930 + 48);
                v984 = *(uint32_u *)local_138;
                v973 = *(uint128_t *)(v930 + 16);
                v985 = *(uint32_u *)&local_138[4];
                v986 = *(uint32_u *)&local_138[8];
                v971 = *(uint128_t *)v931;
                v987 = v_fmuladd32x4(v971, v_shuffle32x4(v986, v986, 0, 0, 0, 0), v_fmuladd32x4(v973, v_shuffle32x4(v985, v985, 0, 0, 0, 0), v_fmuladd32x4(v972, v_shuffle32x4(v984, v984, 0, 0, 0, 0), v970)));
                sub_1405d7bb0(v924, local_148);
                v988 = *(uint32_u *)local_148;
                v989 = *(uint32_u *)&local_148[4];
                v990 = *(uint32_u *)&local_148[8];
                v991 = v_fmuladd32x4(v971, v_shuffle32x4(v990, v990, 0, 0, 0, 0), v_fmuladd32x4(v973, v_shuffle32x4(v989, v989, 0, 0, 0, 0), v_fmuladd32x4(v972, v_shuffle32x4(v988, v988, 0, 0, 0, 0), v970)));
                v992 = v_fsub32x4(v981, v991);
                v993 = v_shuffle32x4(v_fmul32x4(v992, v992), 0, 0, 1, 2, 7);
                v994 = v_fadd32x4(v_shuffle32x4(v993, v993, 0, 2, 4, 6), v_shuffle32x4(v993, v993, 1, 3, 5, 7));
                v995 = v_fadd32x4(v_shuffle32x4(v994, v994, 0, 2, 4, 6), v_shuffle32x4(v994, v994, 1, 3, 5, 7));
                v996 = rsqrtps(v995);
                v997 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v996, v996), v995), u128(0x3f0000003f000000, 0x3f0000003f000000)), v996, v996), v992);
                v998 = (uint128_t)as_u32(as_f32((uint32_t)*(uint128_t *)&local_428[80]) * 0.5f);
                v999 = v_shuffle32x4(v998, v998, 0, 0, 0, 0);
                v1000 = v_fmuladd32x4(v997, v999, v991);
                v1001 = v_fsub32x4(v981, v1000);
                v1002 = v_shuffle32x4(v_fmul32x4(v1001, v1001), 0, 0, 1, 2, 7);
                v1003 = v_fadd32x4(v_shuffle32x4(v1002, v1002, 0, 2, 4, 6), v_shuffle32x4(v1002, v1002, 1, 3, 5, 7));
                v1004 = v_fadd32x4(v_shuffle32x4(v1003, v1003, 0, 2, 4, 6), v_shuffle32x4(v1003, v1003, 1, 3, 5, 7));
                v1005 = rsqrtps(v1004);
                v1006 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1005, v1005), v1004), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1005, v1005), v1001);
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v997, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v1006) & v_fcmp_ole32x4(v1006, v_fadd32x4(v997, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 7) != 0) {
                    v1000 = v981;
                }
                v1007 = *(uint128_t *)&local_3c8[80];
                v1008 = v_fsub32x4(v1007, v987);
                v1009 = v_shuffle32x4(v_fmul32x4(v1008, v1008), 0, 0, 1, 2, 7);
                v1010 = v_fadd32x4(v_shuffle32x4(v1009, v1009, 0, 2, 4, 6), v_shuffle32x4(v1009, v1009, 1, 3, 5, 7));
                v1011 = v_fadd32x4(v_shuffle32x4(v1010, v1010, 0, 2, 4, 6), v_shuffle32x4(v1010, v1010, 1, 3, 5, 7));
                v1012 = rsqrtps(v1011);
                v1013 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1012, v1012), v1011), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1012, v1012), v1008);
                v1014 = v_fmuladd32x4(v1013, v999, v987);
                v1015 = v_fsub32x4(v1007, v1014);
                v1016 = v_shuffle32x4(v_fmul32x4(v1015, v1015), 0, 0, 1, 2, 7);
                v1017 = v_fadd32x4(v_shuffle32x4(v1016, v1016, 0, 2, 4, 6), v_shuffle32x4(v1016, v1016, 1, 3, 5, 7));
                v1018 = v_fadd32x4(v_shuffle32x4(v1017, v1017, 0, 2, 4, 6), v_shuffle32x4(v1017, v1017, 1, 3, 5, 7));
                v1019 = rsqrtps(v1018);
                v1020 = as_f32((uint32_t)*(uint128_t *)&local_3c8[96]);
                v1021 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v1019, v1019), v1018), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1019, v1019), v1015);
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1013, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v1021) & v_fcmp_ole32x4(v1021, v_fadd32x4(v1013, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 7) != 0) {
                    v1014 = v1007;
                }
                local_158 = v1000;
                local_168 = v1014;
                sub_143ba2650(&local_168, &local_158, local_298, local_428);
                v1022 = v6->f0xd8_f32;
                v923 = *(uint128_t *)&local_3c8[128];
                v934 = *(uint128_t *)&local_428[16];
                if (*(uint8_t *)&local_439[9] == 0) {
                    v1020 = 0.0f;
                }
                v1023 = (uint128_t)as_u32(f32_max_x86(v1022 - v1020, 0.01f));
                v974 = v_shuffle32x4(v1023, v1023, 0, 0, 0, 0);
                a4 = (uint64_t)local_428;
                v10 = (uint64_t)&local_158;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v971, *(uint128_u *)&local_298[32]) & v_fcmp_oeq32x4(v970, *(uint128_u *)&local_298[48]) & (v_fcmp_oeq32x4(v973, *(uint128_u *)&local_298[16]) & v_fcmp_oeq32x4(v972, *(uint128_u *)local_298))) & 7) == 0 && (uint8_t)movemask32x4(v_fcmp_une32x4(v923, v974)) == 0) {
                if ((v_fcmp_une32x4(v934, *(uint128_u *)local_428) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v918 = 0;
                    goto L_b548;
                }
            }
            v1024 = *(v256_u *)local_298;
            v1025 = v51->f0x78_64 + ((uint32_t)v6->f0x12c_16 << 6);
            *(v256_u *)(v1025 + 32) = *(v256_u *)&local_298[32];
            *(v256_u *)v1025 = v1024;
            v51->f0x9c_8 = v51->f0x9c_8 | 4;
            local_188 = v974;
            local_178 = *(uint128_t *)local_428;
            sub_14517f8a0(v924, &local_188, &local_178);
            v918 = 1;
            if (v6->f0x128_8 != 1) {
                v10 = __clobbered_rdx;
                a4 = __clobbered_r9;
                v56 = (v56 & 0xffffffffffffff00) | 1;
            } else if ((v6->f0x14_8 & 1) == 0) {
                v10 = __clobbered_rdx;
                a4 = __clobbered_r9;
                v56 = (v56 & 0xffffffffffffff00) | 1;
            } else {
                v1026 = *(v256_u *)local_298;
                v10 = v51->f0x78_64;
                v1027 = v10 + ((uint32_t)v6->f0x12e_16 << 6);
                *(v256_u *)(v1027 + 32) = *(v256_u *)&local_298[32];
                *(v256_u *)v1027 = v1026;
                v51->f0x9c_8 = v51->f0x9c_8 | 4;
                a4 = __clobbered_r9;
                v56 = (v56 & 0xffffffffffffff00) | 1;
            }
        }
    L_b548:
        if (((v904 | v918) & 1) != 0 && v6->f0x14_8 != 0) {
            if ((uint8_t)sub_144ed25d0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0) {
                *(uint32_u *)&local_2d8[4] = 0x3f4ccccd;
            }
            v1028 = *(uint32_u *)local_2d8;
            local_198 = 0;
            v1029 = (void *)v6->f0x0_64;
            VTCALL(v1029, 17)(v6, v51, v1028, v1029, &local_198);
            v10 = __clobbered_rdx;
            a4 = __clobbered_r9;
        }
        v1030 = a1->f0x224_32;
        if (v1030 <= -1) {
            a1->f0x914_64 = 0;
            a1->f0x224_32 = (uint32_t)v1030 & 0x7fffffff;
        }
    } else {
        v56 = 0;
        v51 = ((struct s_1400763f0_36 *)(*(ptr_u *)&local_439[1]));
    }
    if (*(uint8_t *)(a1->f0x928_64 + 19) == 1) {
        v1031 = sub_14038f2e0(a1, *(uint128_t *)&local_428[80]);
        v10 = __clobbered_rdx;
        a4 = __clobbered_r9;
        v56 = (uint32_t)((v1031 & 0xffffffffffffff00) | ((uint8_t)v1031 | (uint8_t)v56));
    }
    v1032 = (struct s_143ca5090_34 *)a1->f0x860_64;
    if (v1032->f0x156_8 != 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v1033 = (void *)*(uint64_t __seg_gs *)0x58;
            v1034 = *(uint64_u *)v1033 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v1033)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v10 = __clobbered_rdx;
                a4 = __clobbered_r9;
            } else {
                sub_1455db994();
                v10 = __clobbered_rdx;
                a4 = __clobbered_r9;
            }
        } else {
            v1034 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        if (*(uint16_u *)v1034 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v10 = __clobbered_rdx;
                a4 = __clobbered_r9;
            }
            v1035 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v1035 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                v10 = __clobbered_rdx;
                a4 = __clobbered_r9;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                a4 = __clobbered_r9;
                v10 = __clobbered_rdx;
            }
            *(uint16_u *)v1035 = *(uint16_u *)v1035 + 1;
            v1036 = (struct s_143ca5090_97 *)v1032->f0x38_64;
            if (v1036 == NULL) {
                v1037 = 0xffffffff;
            } else {
                *(uint32_u *)&local_428[16] = v56;
                *(ptr_u *)&local_428[80] = v1036;
                v1038 = v1036->f0xa8_64;
                v1039 = (void *)*(uint64_t __seg_gs *)0x58;
                v10 = *(uint32_u *)&g_146e08b2c;
                v1040 = ((struct s_140ca0e80_40 *)(*(ptr_u *)v1039));
                v1041 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v1039)) + (v10 << 3))));
                v1042 = v1041->f0x8_8;
                v1037 = 0;
                v1043 = ((struct s_140038110_0 *)(((char *)((void *)v1040)) + 4848));
                for (;;) {
                    if (v1042 == 0) {
                        sub_1455db994();
                        v1044 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v1042 = v1044->f0x8_8;
                        v10 = __clobbered_rdx;
                        a4 = __clobbered_r9;
                    }
                    v1045 = v1040->f0x12ea_16;
                    if (v1037 >= v1045) break;
                    if (v1042 == 0) {
                        sub_1455db994();
                        v1046 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v1042 = v1046->f0x8_8;
                        v10 = __clobbered_rdx;
                        a4 = __clobbered_r9;
                    }
                    if (v1043->f0x0_64 == v1038) {
                        v1043->f0x8_16 = v1043->f0x8_16 + 1;
                        v56 = *(uint32_u *)&local_428[16];
                        v51 = ((struct s_1400763f0_36 *)(*(ptr_u *)&local_439[1]));
                        goto L_b620;
                    }
                    v1037 = v1037 + 1;
                    v1043 = ((struct s_140038110_0 *)(((char *)((void *)v1043)) + 16));
                }
                if (v1042 == 0) {
                    sub_1455db994();
                    v1047 = v1040->f0x12ea_16;
                    v51 = ((struct s_1400763f0_36 *)(*(ptr_u *)&local_439[1]));
                    v56 = *(uint32_u *)&local_428[16];
                    v1048 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v1040->f0x12ea_16 = (uint32_t)v1047 + 1;
                    if (v1048->f0x8_8 != 0) {
                        v1049 = v1047;
                    } else {
                        sub_1455db994();
                        v1049 = v1047;
                    }
                } else {
                    v51 = ((struct s_1400763f0_36 *)(*(ptr_u *)&local_439[1]));
                    v56 = *(uint32_u *)&local_428[16];
                    v1040->f0x12ea_16 = v1045 + 1;
                    v1049 = v1045;
                }
                v1050 = *(ptr_u *)(*(uint64_u *)&local_428[80] + 168);
                v1051 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v1049 << 4);
                *(ptr_u *)(v1051 + 4848) = v1050;
                *(uint16_u *)(v1051 + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v1050)) + 8)));
                v10 = __clobbered_rdx;
                a4 = __clobbered_r9;
                v1037 = v1049;
            }
        } else {
            v1037 = 0xffffffff;
        }
    L_b620:
        v1052 = (struct s_143ca5090_97 *)v1032->f0x38_64;
        if (v1052 != NULL) {
            v1052->f0xcf_8 = v1052->f0xcf_8 | 2;
            sub_140234c80(v1032, (v10 & 0xffffffffffffff00) | 1, 0, (a4 & 0xffffffffffffff00) | 1);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v1034 == 0) {
            if ((int32_t)v1037 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v1053 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v1037 << 4);
                v1054 = (void *)(v1053 + 4856);
                v1055 = *(uint16_u *)v1054;
                *(uint16_u *)v1054 = v1055 - 1;
                if (v1055 == 1) {
                    v1056 = ((struct s_142e92580_63 *)(*(ptr_u *)(v1053 + 4848)));
                    v1032 = (struct s_143ca5090_34 *)v1056->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v1057 = ((struct s_140ca0e80_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v1057->f0x1440_8 = 1;
                        v1058 = sub_1400063f0();
                        v1057->f0x1438_64 = v1058;
                    } else {
                        v1058 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v1058 != (uint64_t)v1032) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v1056)) + 8)));
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v1059 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v1059 = *(uint16_u *)v1059 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v1060 = (void *)*(uint64_t __seg_gs *)0x58;
                v1061 = (struct s_143ca5090_34 *)(*(uint64_u *)v1060 + 4976);
                v1062 = (uint32_t)*(uint16_u *)v1061 - 1;
                v1063 = *(uint8_t *)(*(uint64_u *)(((char *)(v1060)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v1061 = v1062;
                if (v1063 != 0) {
                    v1064 = v1062;
                } else {
                    sub_1455db994();
                    v1064 = *(uint16_u *)v1061;
                    v1032 = v1061;
                }
            } else {
                v1065 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v1066 = (uint32_t)*(uint16_u *)v1065 - 1;
                *(uint16_u *)v1065 = v1066;
                v1064 = v1066;
            }
            if (v1064 == 0) {
                v1032 = ((struct s_14002cd70_0 *)(*(ptr_u *)&g_14a95ded0));
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v1067 = ((struct s_140ca0e80_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v1067->f0x1440_8 = 1;
                    v1068 = sub_1400063f0();
                    v1067->f0x1438_64 = v1068;
                } else {
                    v1068 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v1068 != (uint64_t)v1032) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                }
            }
        }
    }
    if (((uint8_t)v56 & 1) == 0) {
        return 0;
    }
    v1069 = (struct s_143ca5090_37 *)a1->f0x928_64;
    if (v1069 != NULL && (uint8_t)(v1069->f0xc_8 - 3) >= 254) {
        v1070 = *(uint128_t *)(*(uint64_u *)v51->f0x70_64 + 80);
        if ((a1->f0x228_8 & 0x20) != 0 || (a1->f0x234_32 & 0x60) == 32) {
            v1070 = v_shuffle32x4(v1070, (uint128_t)v1069->f0x28_32 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 4, 3);
        }
        local_1e8 = v1070;
        sub_144ee47b0(v51, &local_1e8);
    }
    sub_1402b3bd0(((struct s_14002cd70_0 *)(a1->f0x860_64)), 0);
    v1071 = ((uint64_t)v1032 & 0xffffffffffffff00) | 1;
    if ((*(uint8_t *)(a1->f0x860_64 + 26) & 0x20) != 0) {
        return v1071;
    }
    local_1a8 = 0;
    sub_1402b1610(a1, v51, &local_1a8);
    return v1071;
}

void sub_143caab10(struct class_14653e240 *a1, float a2)
{
    void *v1, *v2, *v8, *v22, *v35, *v36;
    struct s_143caab10_33 *v3;
    uint32_t v4, v13, v18, v24, v30, v33, v34, v37, v45, v47, v52;
    uint64_t v5, v14, v16, v19, v21, v31, v48, v51, v53;
    struct s_143caab10_34 *v6;
    uint128_t v7, v12, v15, v23, v25, v26, v27, v38, v44, v56;
    uint8_t v9, v10, v17;
    bool v11, v40, v42;
    struct s_14026e850_1 *v20;
    struct s_143caab10_36 *v28;
    float v29, v39, v41, v43, v55;
    struct s_143caab10_44 *v32;
    struct s_1419fd800_0 *v46;
    struct class_14665a300 *v49;
    struct class_146714550 *v50;
    struct s_143caab10_41 *v54;
    struct class_14665a300 *v57;
    struct class_146714550 *v58;
    uint8_t local_288[24];
    uint8_t local_268[16];
    uint8_t local_258[16];
    uint8_t local_248[12];
    uint8_t local_238[268];
    uint8_t local_128[176];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = (struct s_143caab10_33 *)sub_1450f21c0(*(uint32_u *)v2);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_144ead4e0(v3->f0x8_64, ((void *)(v3->f0x28_64))) != 0 || (v3->f0x4ac_8 & 0xf) == 0) {
        return;
    }
    if ((uint8_t)sub_1454779a0(((struct s_1400016d0_33 *)(v1))) == 0) {
        v3->f0x57c_32 = 0;
    } else {
        sub_145326580(a1->f0x8_64, local_248);
        v4 = *(uint32_u *)local_248;
        v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
        if (__builtin_expect(!!(*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)), 0)) {
            v3->f0x57c_f32 = a2 + v3->f0x57c_f32;
            v6 = NULL;
            v7 = *(uint32_u *)&g_1492dd27c;
            v8 = ((char *)((void *)v3)) + 1404;
            v9 = 0;
            v10 = 1;
        } else {
            v6 = ((struct s_14002cd70_0 *)(*(ptr_u *)v5));
            if (v6 == NULL) {
                v3->f0x57c_f32 = a2 + v3->f0x57c_f32;
                v6 = NULL;
                v7 = *(uint32_u *)&g_1492dd27c;
                v8 = ((char *)((void *)v3)) + 1404;
                v9 = 0;
                v10 = 1;
            } else {
                v11 = (v6->f0x155_8 & 0xfb) == 8;
                v3->f0x57c_f32 = a2 + v3->f0x57c_f32;
                v7 = *(uint32_u *)(v11 ? (uint64_t)&g_1492dd278 : (uint64_t)&g_1492dd27c);
                v8 = ((char *)((void *)v3)) + 1404;
                v9 = v11;
                v10 = 0;
            }
        }
        if ((uint8_t)sub_142d75e20(v3, v7, v6) != 0) {
            *(uint32_u *)v8 = 0;
            if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            *(uint64_u *)&local_288[16] = *(uint64_u *)&g_14ab767b0;
            v12 = *(uint128_u *)&g_14ab767a0;
            v13 = v9 != 0 ? (uint32_t)20 : 5;
            *(uint128_t *)local_288 = v12;
            if (__builtin_expect(!!(v10 != 0), 0)) {
                *(uint64_u *)local_268 = 0xffffffff00000000;
            } else {
                sub_144e43930(v6, ((struct s_14016a100_0 *)(local_268)));
            }
            v14 = *(uint64_u *)local_268;
            v15 = *(uint128_t *)local_288;
            *(ptr_u *)local_248 = local_248;
            *(uint32_u *)&local_248[8] = v13;
            *(uint32_u *)&local_238[8] = 0;
            *(uint8_t *)&local_238[12] = 0;
            *(uint64_u *)local_238 = v14;
            v16 = *(uint64_u *)&local_288[16];
            *(uint128_u *)&local_238[16] = v15;
            *(uint64_u *)&local_238[32] = v16;
            *(uint32_u *)&local_238[40] = 0;
            sub_1451eda70(((struct s_1403315c0_1 *)(local_248)));
            *(uint8_t *)&local_238[41] = *(uint8_t *)&local_238[41] | 0x40;
            if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(v1)), ((struct s_1403315c0_1 *)(local_248))) != 0) {
                sub_142d75e70(v3, v6);
                v17 = 1;
                goto L_b29;
            }
        }
    }
    if ((int8_t)a1->f0x224_8 > -1) {
        v17 = 0;
    } else {
        v18 = a1->f0x688_32;
        v19 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v18 << 4);
        if (*(uint16_u *)(v19 + 8) != (uint16_t)(v18 >> 16)) {
            v17 = 0;
        } else {
            v20 = ((struct s_14002cd70_0 *)(*(ptr_u *)v19));
            if (v20 == NULL) {
                v17 = 0;
            } else {
                v21 = sub_140845a20(((struct s_1400016d0_33 *)(v1)));
                v22 = ((char *)((void *)a1)) + 1600;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v23);
                sub_1406e5a30(((struct s_1406e5a30_0 *)(v22)), local_258);
                v24 = (uint32_t)(uint16_t)v23 | 0x10000;
                sub_14026e850(local_288, v20, a1->f0x688_64, ((uint64_t)(local_258)), v24);
                if ((uint8_t)v21 != 0) {
                    v25 = 0;
                } else {
                    sub_14026db50(local_268, ((struct s_14002cd70_0 *)(a1->f0x860_64)), v24);
                    v25 = *(uint128_t *)local_268;
                }
                v26 = v_fsub32x4(*(uint128_t *)local_288, v25);
                v27 = v_fmul32x4(v26, v26);
                v28 = (struct s_143caab10_36 *)sub_1454f3a40(*(uint32_u *)v2);
                if (__builtin_expect(!!(v28 == NULL), 1)) {
                    v29 = 9.0f;
                } else {
                    v30 = v28->f0x8c_32;
                    v31 = (uint64_t)v30 & 0x1ffff;
                    if (v31 != 0x1ffff) {
                        v32 = ((struct s_143bb0f80_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3))));
                        if (v32 == NULL) {
                            v29 = 9.0f;
                        } else {
                            v33 = *(uint32_u *)(v32->f0x28_64 + (v31 << 2));
                            if (((v33 >> 17) & 0x3ff) != v30 >> 22) {
                                v29 = 9.0f;
                            } else {
                                v34 = v32->f0x30_32;
                                if ((v33 & v34) != v34) {
                                    v29 = 9.0f;
                                } else {
                                    v35 = (void *)v32->f0x0_64;
                                    if (v35 == NULL) {
                                        v29 = 9.0f;
                                    } else {
                                        v36 = ((char *)(v35)) + (uint32_t)v31 * v32->f0x8_32;
                                        if (*(uint8_t *)(((char *)(v36)) + 48) != 2) {
                                            v29 = 9.0f;
                                        } else {
                                            v29 = *(float_u *)(g_1461787d0 + ((uint64_t)((*(uint8_t *)(((char *)(v36)) + 250) & 0xfe) == 12) << 2));
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        v29 = 9.0f;
                    }
                }
                if ((uint8_t)sub_141be07c0(*(uint32_u *)v2) != 0) {
                    v29 = 20.0f;
                }
                if ((uint8_t)v21 != 0) {
                    v37 = *(uint32_u *)v2;
                    if ((uint8_t)sub_144e52860(v37) != 0) {
                        v29 = *(float_u *)(((char *)(sub_144da6540(v37))) + 3284);
                    }
                }
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) >= v29 * v29) {
                    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                        sub_1455db8cc(&g_14ab767b8);
                        if (*(uint32_u *)&g_14ab767b8 == -1) {
                            *(uint64_u *)&g_14ab767a0 = 0;
                            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                            sub_1455db934(&g_14ab767b8);
                        }
                    }
                    v38 = *(uint128_u *)&g_14ab767a0;
                    *(uint64_u *)&local_238[32] = *(uint64_u *)&g_14ab767b0;
                    *(uint128_u *)&local_238[16] = v38;
                    *(ptr_u *)local_248 = local_248;
                    *(uint32_u *)&local_248[8] = 5;
                    *(uint32_u *)&local_238[8] = 0;
                    *(uint8_t *)&local_238[12] = 0;
                    *(uint64_u *)local_238 = 0xffffffff00000000;
                    *(uint32_u *)&local_238[40] = 0;
                    sub_1451eda70(((struct s_1403315c0_1 *)(local_248)));
                    *(uint8_t *)&local_238[41] = *(uint8_t *)&local_238[41] | 0x40;
                    v17 = (uint8_t)sub_140332520(((struct class_1462e6510 *)(v1)), ((struct s_1403315c0_1 *)(local_248)));
                } else {
                    v17 = 0;
                }
            }
        }
    }
L_b29:
    if ((a1->f0x229_8 & 2) != 0) {
        if ((uint8_t)sub_144dd11b0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0) {
            a1->f0x8fc_32 = 0;
        } else {
            v39 = a1->f0x648_f32;
            v40 = f32_unordered(v39, -1000000.0f);
            if (__builtin_expect(!!(f32_lessgreater(v39, -1000000.0f)), 1)) {
                a1->f0x8fc_32 = 0;
            } else if (v40) {
                a1->f0x8fc_32 = 0;
            } else {
                v41 = a1->f0x6e8_f32;
                v42 = f32_unordered(v41, -1000000.0f);
                if (f32_lessgreater(v41, -1000000.0f)) {
                    a1->f0x8fc_32 = 0;
                } else if (v42) {
                    a1->f0x8fc_32 = 0;
                } else {
                    v43 = a2 + a1->f0x8fc_f32;
                    a1->f0x8fc_f32 = v43;
                    if (v43 > 1.0f) {
                        if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                            sub_1455db8cc(&g_14ab767b8);
                            if (*(uint32_u *)&g_14ab767b8 == -1) {
                                *(uint64_u *)&g_14ab767a0 = 0;
                                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                                sub_1455db934(&g_14ab767b8);
                            }
                        }
                        v44 = *(uint128_u *)&g_14ab767a0;
                        *(uint64_u *)&local_238[32] = *(uint64_u *)&g_14ab767b0;
                        *(uint128_u *)&local_238[16] = v44;
                        *(ptr_u *)local_248 = local_248;
                        *(uint32_u *)&local_248[8] = 5;
                        *(uint32_u *)&local_238[8] = 0;
                        *(uint8_t *)&local_238[12] = 0;
                        *(uint64_u *)local_238 = 0xffffffff00000000;
                        *(uint32_u *)&local_238[40] = 0;
                        sub_1451eda70(((struct s_1403315c0_1 *)(local_248)));
                        *(uint8_t *)&local_238[41] = *(uint8_t *)&local_238[41] | 0x40;
                        if (((uint8_t)sub_140332520(((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_1403315c0_1 *)(local_248))) | v17) != 0) goto L_b41;
                        goto L_b50;
                    }
                }
            }
        }
    }
    if (v17 != 0) {
    L_b41:
        v45 = *(uint32_u *)v2;
        v46 = (struct s_1419fd800_0 *)sub_144dd30d0(v45);
        if (v46 == NULL) {
            v47 = v45;
        } else {
            sub_1407d1e30(((struct class_1466e56c0 *)(local_248)));
            *(uint32_u *)&local_238[264] = 0x48571d8d;
            sub_1415b4390(((struct s_1415b4390_0 *)(local_238)));
            *(uint32_u *)local_288 = 0x15c3d535;
            sub_1419fd800(v46, local_288, ((struct s_1408b1e60_1 *)(local_248)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_128)));
            if (*(uint16_u *)&local_238[210] != 0) {
                v48 = *(uint64_u *)&local_238[200];
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
            }
            v47 = *(uint32_u *)v2;
        }
        if ((uint8_t)sub_14506d5a0(v47) != 0) {
            v49 = (struct class_14665a300 *)sub_1446310d0(1000, 0xffffffff, 0.0, 32);
            v50 = (struct class_146714550 *)sub_140871a00();
            if (v50 == NULL) {
                v49->vt->vf0(v49, 1);
            } else {
                ((struct class_146209880 *)((struct class_146209880 *)v50))->ctor();
                v50->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
                v50->f0x10_32 = 344;
                v50->f0xa0_16 = 0;
                v50->f0xa8_64 = (uint64_t)v49;
                sub_140871790(*(uint32_u *)v2, v50);
            }
        }
    }
L_b50:
    v51 = ((uint64_t)(sub_14517ef70(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), a1->f0x938_32)));
    if (__builtin_expect(!!(v51 == 0), 0)) {
        return;
    }
    if (*(uint8_t *)(a1->f0x928_64 + 12) != 4) {
        return;
    }
    v52 = *(uint32_u *)v2;
    v53 = sub_144fa1860(v52);
    v54 = (struct s_143caab10_41 *)sub_144eda700(v52);
    if (!(v3->f0x578_f32 >= 0.0f)) {
        return;
    }
    if ((*(uint8_t *)(v51 + 300) & *(uint8_t *)(v51 + 236)) != 1) {
        if (*(int8_t *)(v53 + 3672) < 0 || (*(uint8_t *)(v53 + 3648) & 4) != 0 || (v54 != NULL && (v54->f0x14_8 & 2) != 0)) {
            return;
        }
        if ((a1->f0x234_8 & 0x40) != 0) {
            return;
        }
        if ((uint8_t)sub_143cacf20(a1) != 0) {
            return;
        }
        if ((uint8_t)sub_144f862e0() != 0) {
            if (((uint64_t)(sub_140c894a0())) == (uint64_t)v1) {
                return;
            }
        }
        v55 = a2 + v3->f0x578_f32;
        v3->f0x578_f32 = v55;
        if (!(v55 >= *(float_u *)(a1->f0x928_64 + 292))) {
            return;
        }
        v3->f0x578_32 = 0;
        if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v56 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_238[32] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_238[16] = v56;
        *(ptr_u *)local_248 = local_248;
        *(uint32_u *)&local_248[8] = 5;
        *(uint32_u *)&local_238[8] = 0;
        *(uint8_t *)&local_238[12] = 0;
        *(uint64_u *)local_238 = 0xffffffff00000000;
        *(uint32_u *)&local_238[40] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_248)));
        *(uint8_t *)&local_238[41] = *(uint8_t *)&local_238[41] | 0x40;
        if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(v1)), ((struct s_1403315c0_1 *)(local_248))) == 0) {
            return;
        }
        if ((uint8_t)sub_14506d5a0(*(uint32_u *)v2) != 0) {
            v57 = (struct class_14665a300 *)sub_1446310d0(1000, 0xffffffff, -1.0f, 0);
            v58 = (struct class_146714550 *)sub_140871a00();
            if (v58 == NULL) {
                v57->vt->vf0(v57, 1);
            } else {
                ((struct class_146209880 *)((struct class_146209880 *)v58))->ctor();
                v58->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
                v58->f0x10_32 = 344;
                v58->f0xa0_16 = 0;
                v58->f0xa8_64 = (uint64_t)v57;
                sub_140871790(*(uint32_u *)v2, v58);
            }
        }
    } else {
        v3->f0x578_32 = 0;
    }
    return;
}

void sub_143cab550(struct class_14653e240 *a1, uint128_t a2)
{
    uint128_t v1;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_1452df890(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), &local_38);
    sub_145404590(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), &local_48);
    v1 = local_48;
    local_68 = local_38;
    local_58 = v1;
    sub_143cac6a0(a1, a2, &local_58, &local_68, 1, 0);
    return;
}

void sub_143cab5e0(struct class_14653e240 *a1, float a2)
{
    uint64_t r15;
    uint64_t r13;
    uint64_t v1, v3, v5, v6, v10, v29, v34, v39, v45, v50, v52, v53, v68, v70, v85;
    struct s_143cab5e0_34 *v2;
    struct s_143cab5e0_33 *v4;
    uint32_t v7, v38, v58, v75, v78, v80, v84;
    struct s_143cab5e0_35 *v8;
    bool v9, v31;
    uint8_t v11, v12, v49, v54, v62, v63, v64, v65, v81, v82;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v37, v44, v55, v57, v66, v69,
        v89, v90;
    float v23, v26, v35, v36, v60, v73, v77, v79, v83;
    struct s_144e43940_1 *v27;
    struct class_1466228f0 *v28;
    struct s_143cab5e0_36 *v30;
    struct s_143cab5e0_37 *v32;
    struct s_143cab5e0_38 *v33;
    struct s_143cab5e0_39 *v40;
    struct s_143cab5e0_41 *v41;
    int16_t v42, v43, v51, v76, v88;
    struct s_143cab5e0_42 *v46;
    struct s_143cab5e0_43 *v47;
    struct s_143cab5e0_44 *v48;
    struct s_144dd13d0_16 *v56;
    struct s_143cab5e0_45 *v59;
    struct s_143cab5e0_46 *v61;
    struct s_144e43940_1 *v67;
    struct s_143cab5e0_51 *v71;
    struct s_143cab5e0_48 *v72;
    void *v74;
    struct s_143cab5e0_53 *v86;
    struct s_143cab5e0_55 *v87;
    struct s_143cab5e0_56 *v91;
    uint8_t local_138[8];
    uint8_t local_130[8];
    uint8_t local_128[96];
    uint8_t local_c8[16];
    uint8_t local_b8[32];
    uint128_t local_98;
    uint128_t local_88;

    if ((a1->f0xb79_8 & 8) != 0) {
        v1 = a1->f0x688_64;
        v2 = (struct s_143cab5e0_34 *)sub_1450021b0(v1);
        v3 = a1->f0x8_64;
        *(ptr_u *)local_138 = ((char *)((void *)a1)) + 1600;
        v4 = (struct s_143cab5e0_33 *)(v3 & 0xfffffffffffffff0);
        if (v2 != NULL) {
            *(uint64_u *)&local_128[72] = 0;
            v5 = 0;
            goto L_b20;
        }
    } else {
        v6 = a1->f0x8_64;
        v1 = a1->f0x688_64;
        *(ptr_u *)local_138 = ((char *)((void *)a1)) + 1600;
        v4 = (struct s_143cab5e0_33 *)(v6 & 0xfffffffffffffff0);
    }
    v7 = v4->f0x9c_32;
    v8 = (struct s_143cab5e0_35 *)sub_144dd7540(v7);
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        *(uint64_u *)&local_128[72] = 0;
        v5 = 0;
        v2 = NULL;
    } else {
        v2 = (struct s_143cab5e0_34 *)v8->f0x898_64;
        v9 = (v8->f0x10_8 & 0x20) == 0;
        v10 = sub_144dd7510(v7);
        *(uint64_u *)&local_128[72] = (v10 & 0xffffffffffffff00) | (uint8_t)(v10 != 0);
        v11 = (v2 == NULL) | v9;
        v5 = (r13 & 0xffffffffffffff00) | v11;
        if (v11 == 1) {
            if (__builtin_expect(!!((uint8_t)sub_144f874e0(v7) != 0), 0)) {
                v5 = 0;
                v2 = NULL;
                goto L_b20;
            }
            v2 = (struct s_143cab5e0_34 *)sub_1453fb7b0(v8);
            if (v2 == NULL) {
                v5 = 0;
                v2 = NULL;
                goto L_b20;
            }
            v12 = v2->f0xfa_8;
            if ((uint8_t)(((r15 & 0xffffffffffffff00) | v12) - 9) > 2) {
                v5 = 0;
                v2 = NULL;
                goto L_b20;
            }
            local_98 = *(uint128_t *)(((char *)((void *)v4)) + 112);
            sub_144dc3790(&local_98, &local_88);
            v13 = *(uint128_t *)(((char *)((void *)v2)) + 64);
            v14 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            v15 = *(uint128_t *)(((char *)((void *)v2)) + 80);
            v16 = *(uint128_t *)(((char *)((void *)v2)) + 96);
            v17 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v19 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v18, v18, 1, 3)), 0x4200000042000000, v_fneg32x4(v14)), local_88);
            v20 = v_shuffle32x4(v13, v16, 0, 4, 1, 5);
            v21 = (uint32_t)v19;
            v22 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v13, v16, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v20, v17, 2, 6, 3, 7), v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v20, v17, 0, 4, 1, 5))));
            if (v12 == 10) {
                v23 = -0.5f;
            } else {
                v23 = 0.0f;
            }
            class_1462e6510__vf70((struct class_1462e6510 *)v2, local_128);
            v24 = *(uint128_t *)local_128;
            if (!(as_f32((uint32_t)v22) > as_f32((uint32_t)v24) + v23)) {
                v5 = 0;
                v2 = NULL;
                goto L_b20;
            }
            v25 = *(uint128_t *)&local_128[16];
            if (!(as_f32((uint32_t)v25) - v23 > as_f32((uint32_t)v22))) {
                v5 = 0;
                v2 = NULL;
                goto L_b20;
            }
            v26 = as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2));
            if (!(v26 > as_f32((uint32_t)v_shuffle64x2(v24, v24, 1, 2)) + v23)) {
                v5 = 0;
                v2 = NULL;
                goto L_b20;
            }
            if (!(as_f32((uint32_t)v_shuffle64x2(v25, v25, 1, 2)) - v23 > v26)) {
                v5 = 0;
                v2 = NULL;
                goto L_b20;
            }
        }
        v27 = (struct s_144e43940_1 *)v2->f0x38_64;
        if (v27 != NULL) {
            sub_144e43930(v27, ((struct s_14016a100_0 *)(local_128)));
            v1 = *(uint64_u *)local_128;
        }
    }
L_b20:
    v28 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
    *(uint64_u *)&local_128[88] = (uint16_t)v1;
    v29 = v28->f0x28_64 + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v29 + 8) != (uint16_t)(v1 >> 16)) {
        v30 = NULL;
    } else {
        v30 = ((struct s_14002cd70_0 *)(*(ptr_u *)v29));
    }
    *(uint64_u *)&local_c8[8] = v5;
    v31 = v2 == NULL;
    if (v31) {
        v32 = NULL;
    } else {
        v32 = (struct s_143cab5e0_37 *)sub_144f515e0(v2);
    }
    v33 = (struct s_143cab5e0_38 *)sub_1450f21c0(v4->f0x9c_32);
    if (v33 == NULL) {
        v34 = 0;
    } else {
        v34 = sub_144ead4e0(v33->f0x8_64, ((void *)(v33->f0x28_64)));
    }
    if (__builtin_expect(!!(v30 == NULL), 1)) {
        v35 = f32_fma(a2, -0.75f, a1->f0xb10_f32);
        a1->f0xb10_32 = ~insert128(0xbf400000, (uint32_t)-(int32_t)(v35 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v35)), 0, 32);
        return;
    }
    if (((uint8_t)v34 | (v30->f0x156_8 == 3)) != 0) {
        v35 = f32_fma(a2, -0.75f, a1->f0xb10_f32);
        a1->f0xb10_32 = ~insert128(0xbf400000, (uint32_t)-(int32_t)(v35 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v35)), 0, 32);
        return;
    }
    *(ptr_u *)local_130 = v32;
    if (v32 == NULL) {
        v36 = 3.4028235e38f;
    } else {
        VCALL(v32, 70)(v32, local_128);
        v37 = v_fsub32x4(*(uint128_t *)&local_128[16], *(uint128_u *)local_128);
        v28 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
        v36 = as_f32((uint32_t)v37) * as_f32((uint32_t)v_shuffle32x4(v37, v37, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v37, v37, 1, 2));
    }
    sub_144e43940(((struct s_14016a100_0 *)(local_128)), v30);
    v38 = *(uint32_u *)local_128;
    v39 = v28->f0x28_64 + ((uint32_t)(uint16_t)v38 << 4);
    if (*(uint16_u *)(v39 + 8) == (uint16_t)(v38 >> 16)) {
        v40 = ((struct s_143cab5e0_39 *)(*(ptr_u *)v39));
        if (v40 != NULL) {
            v41 = ((struct s_143cab5e0_41 *)(*(ptr_u *)(v40->f0x8_64 + 32)));
            if (v41 != NULL) {
                if (v41->f0x10_8 == 6) {
                    v42 = *(uint16_u *)&local_128[4];
                    if (v42 != 0xfffe) {
                        v43 = (uint16_t)sub_1403dc2f0(v40, v42);
                        if (v43 == 0xffff || v43 >= v41->f0x9a_16) goto L_b45;
                        v41 = ((struct s_143cab5e0_41 *)(*(ptr_u *)(v41->f0x70_64 + ((uint64_t)v43 << 3))));
                        if (v41 == NULL) goto L_b45;
                    }
                }
                v44 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v41)) + 32), *(uint128_u *)(((char *)((void *)v41)) + 48));
                v36 = as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 1, 3, 3)) * as_f32((uint32_t)v44) * as_f32((uint32_t)v_shuffle64x2(v44, v44, 1, 2));
            }
        }
    }
L_b45:
    v45 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint64_u *)&local_128[88] << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v45 + 8) != (uint16_t)(v1 >> 16)), 0)) {
        return;
    }
    v46 = ((struct s_143cab5e0_42 *)(*(ptr_u *)v45));
    if (v46 == NULL) {
        return;
    }
    v47 = (struct s_143cab5e0_43 *)v46->f0x8_64;
    v48 = (struct s_143cab5e0_44 *)v47->f0x20_64;
    if (v48 == NULL) {
        return;
    }
    v49 = 1;
    v50 = v1 >> 32;
    if ((uint16_t)(v1 >> 32) != 0xfffe && v48->f0x10_8 == 6) {
        v51 = (uint16_t)sub_1403dc2f0(v46, (uint16_t)(uint32_t)(v1 >> 32));
        if (v51 == 0xffff || v51 >= v48->f0x9a_16) {
            return;
        }
        v49 = *(uint64_u *)(v48->f0x70_64 + ((uint64_t)v51 << 3)) != 0;
    }
    if (!(1500.0f > v36) || v49 == 0) {
        return;
    }
    if (v30->f0x156_8 != 2) {
        v52 = 0;
    } else if ((uint8_t)sub_140038aa0(v1) == 0) {
        v52 = 0;
    } else {
        v53 = a1->f0x860_64;
        *(uint64_u *)local_128 = v53;
        *(uint64_u *)&local_128[8] = 0xffffffff00000000;
        *(uint16_u *)&local_128[16] = 1;
        v54 = v30->f0x156_8;
        if (v54 == 3) {
            v52 = 0;
        } else if ((v30->f0x18_8 & 0x20) != 0) {
            v52 = 0;
        } else if (v54 == 1) {
            v52 = (v53 & 0xffffffffffffff00) | 1;
        } else {
            v52 = VCALL(v30, 97)(v30, local_128);
        }
    }
    v55 = VCALL(v30, 7)(v30, v1, 0, 0, (uint8_t)v52);
    v56 = (struct s_144dd13d0_16 *)((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(a1->f0x8_64,   &v57);
    if (as_f32((uint32_t)v57) > as_f32((uint32_t)v55)) {
        v58 = ((uint64_t)v56 & 0xffffffffffffff00) | 1;
    } else {
        v59 = ((struct s_143cab5e0_45 *)(*(ptr_u *)local_138));
        v60 = v59->f0x8_f32;
        if (v60 != -1000000.0f) {
            v58 = ((uint64_t)v59 & 0xffffffffffffff00) | (a1->f0x699_8 ^ 1);
        } else {
            v58 = 0;
        }
    }
    *(uint32_u *)local_138 = v58;
    v61 = ((struct s_143cab5e0_46 *)(*(ptr_u *)local_130));
    *(uint64_u *)&local_128[80] = v50;
    v62 = (uint8_t)v58 ^ 1;
    v63 = v62;
    if (v61 == NULL) {
        v64 = 0;
    } else {
        v65 = v61->f0x30_8;
        if (__builtin_expect(!!(((uint32_t)28 >> ((uint32_t)v65 & 0x1f)) & 1), 1)) {
            if (__builtin_expect(!!(v65 == 3), 1)) {
                if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_14ab767b8);
                    if (*(uint32_u *)&g_14ab767b8 == -1) {
                        *(uint64_u *)&g_14ab767a0 = 0;
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                        sub_1455db934(&g_14ab767b8);
                    }
                }
                *(uint64_u *)&local_b8[16] = *(uint64_u *)&g_14ab767b0;
                v66 = *(uint128_u *)&g_14ab767a0;
                *(uint128_t *)local_b8 = v66;
                v67 = (struct s_144e43940_1 *)v4->f0x38_64;
                if (v67 == NULL) {
                    *(uint64_u *)local_c8 = 0xffffffff00000000;
                } else {
                    sub_144e43930(v67, ((struct s_14016a100_0 *)(local_c8)));
                }
                v68 = *(uint64_u *)local_c8;
                v69 = *(uint128_t *)local_b8;
                *(ptr_u *)local_128 = local_128;
                *(uint32_u *)&local_128[8] = 8;
                *(uint32_u *)&local_128[24] = 0;
                *(uint8_t *)&local_128[28] = 0;
                *(uint64_u *)&local_128[16] = v68;
                v70 = *(uint64_u *)&local_b8[16];
                *(uint128_u *)&local_128[32] = v69;
                *(uint64_u *)&local_128[48] = v70;
                *(uint32_u *)&local_128[56] = 0;
                sub_1451eda70(((struct s_1403315c0_1 *)(local_128)));
                if ((uint8_t)sub_144e238f0(v4->f0x9c_32) == 0) {
                    v63 = 0;
                    v64 = 0;
                } else if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(*(uint64_u *)local_130)), ((struct s_1403315c0_1 *)(local_128))) == 0) {
                    v63 = 0;
                    v64 = 0;
                } else {
                    v63 = (uint8_t)sub_144ead9e0(*(uint32_u *)(v4->f0x20_64 + 612));
                    *(uint32_u *)local_138 = 0;
                    v64 = 0;
                }
            } else if (v65 != 2) {
                v64 = 0;
            } else if ((uint8_t)(*(uint8_t *)(*(uint64_u *)local_130 + 250) - 9) > 2) {
                v71 = (struct s_143cab5e0_51 *)sub_144d9f7c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
                if (v71 == NULL) {
                    v63 = 0;
                    v64 = 0;
                } else if ((a1->f0x224_32 & 0x80) == 0) {
                    v63 = 0;
                    v64 = 0;
                } else {
                    v63 = (v71->f0xe98_32 & 0xfffffffd) != 0 ? 0 : (uint32_t)v62;
                    v64 = 0;
                }
            } else {
                v72 = (struct s_143cab5e0_48 *)sub_144dd7540(v4->f0x9c_32);
                if (v72 == NULL) {
                    v64 = 0;
                } else {
                    v64 = (v72->f0x54c_8 & 0x20) >> 5;
                }
            }
        } else {
            v64 = 0;
        }
    }
    v73 = a2 * 60.0f;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v30, 22))(v30)   != 0 && (v30->f0xf9_8 & 0x20) != 0) {
        if (v31) {
            v74 = ((char *)((void *)v30)) + 31;
        } else {
            v75 = v2->f0x9c_32;
            *(uint32_u *)local_130 = v75;
            if ((uint8_t)sub_144f51670(v75) == 0) {
                v74 = ((char *)((void *)v30)) + 31;
            } else {
                v74 = (void *)(((char *)(sub_144e98ba0(*(uint32_u *)local_130))) + 16);
            }
        }
        if ((*(uint8_t *)v74 & 0x20) == 0 || (v30->f0x1b8_8 & 1) == 0) {
            v63 = (uint8_t)sub_140038aa0(v1) != 0 ? (uint32_t)v63 : 0;
        } else {
            *(uint32_u *)local_138 = 0;
            v63 = 1;
            v73 = a2 * 10.0f;
        }
    }
    if (v64 == 0) {
        v76 = *(uint64_u *)&local_128[80];
        if (((uint8_t)*(uint64_u *)&local_128[72] | *(uint8_t *)&local_c8[8]) != 1) {
            a1->f0xb10_32 = 0x3f800000;
        } else {
            v77 = f32_fma(a2, 0.75f, a1->f0xb10_f32);
            v78 = ~insert128(0x3f400000, (uint32_t)-(int32_t)(v77 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v77)), 0, 32);
            a1->f0xb10_32 = v78;
        }
    } else {
        v79 = f32_max_x86(f32_fma(a2, -0.75f, a1->f0xb10_f32), 0.5f);
        v76 = *(uint64_u *)&local_128[80];
        a1->f0xb10_f32 = v79;
    }
    v80 = *(uint32_u *)local_138;
    if ((uint8_t)v80 == 0) {
        v81 = 0;
    } else {
        v82 = v30->f0x156_8;
        if (v82 != 1) {
            v81 = v82 == 2;
        } else {
            sub_1415a7a40(((void *)(v30->f0x20_64)));
            v81 = 0;
        }
    }
    if (v81 != 0 || v63 != 0) {
        *(ptr_u *)local_128 = v2;
        *(uint64_u *)&local_128[8] = v1;
        *(ptr_u *)&local_128[16] = v30;
        *(ptr_u *)&local_128[24] = a1;
        *(uint8_t *)&local_128[32] = v63;
        *(uint32_u *)&local_128[36] = v55;
        *(float_u *)&local_128[40] = v73;
        *(ptr_u *)local_b8 = local_128;
        *(ptr_u *)&local_b8[8] = (void *)sub_143cac0d0;
        *(ptr_u *)&local_b8[16] = (void *)sub_1405591b0;
        *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
        sub_1402e5b80(7, ((struct s_140007b80_0 *)(local_b8)));
    }
    if ((v1 & 0xffffffffffff) != (a1->f0x9a0_64 & 0xffffffffffff)) {
        v83 = *(float_u *)(a1->f0x928_64 + 36);
        if (v83 > 0.0f) {
            v84 = v30->f0x155_8;
            if ((((v84 & 0xfffffffe) != 2) & (v84 - 11 > 5)) == 0) {
                v85 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint64_u *)&local_128[88] << 4);
                if (*(uint16_u *)(v85 + 8) == (uint16_t)(v1 >> 16)) {
                    v86 = ((struct s_143cab5e0_53 *)(*(ptr_u *)v85));
                    if (v86 != NULL) {
                        v87 = ((struct s_140443a80_46 *)(*(ptr_u *)(v86->f0x8_64 + 32)));
                        if (v87 != NULL) {
                            if (v76 != 0xfffe && v87->f0x10_8 == 6) {
                                v88 = (uint16_t)sub_1403dc2f0(v86, v76);
                                if (v88 == 0xffff || v88 >= v87->f0x9a_16) goto L_b122;
                                if (*(uint64_u *)(v87->f0x70_64 + ((uint64_t)v88 << 3)) == 0) goto L_b122;
                            }
                            v89 = *(uint128_t *)(((char *)((void *)a1)) + 1600);
                            v90 = *(uint128_t *)(((char *)((void *)a1)) + 1632);
                            *(ptr_u *)local_128 = v30;
                            *(uint64_u *)&local_128[8] = v1;
                            *(ptr_u *)&local_128[16] = v4;
                            *(float_u *)&local_128[24] = v83;
                            *(ptr_u *)local_b8 = local_128;
                            *(ptr_u *)&local_b8[8] = (void *)sub_143cac240;
                            *(ptr_u *)&local_b8[16] = (void *)sub_14226c570;
                            *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
                            *(uint128_t *)&local_128[32] = v89;
                            *(uint128_t *)&local_128[48] = v90;
                            sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_b8)));
                        }
                    }
                }
            }
        }
    }
L_b122:
    if (v31) {
        return;
    }
    if ((a1->f0x224_32 & 0x80) == 0 || v2->f0x30_8 != 2) {
        return;
    }
    v91 = (struct s_143cab5e0_56 *)sub_144d9f7c0(v4->f0x9c_32);
    if (v91 == NULL || v91->f0xe98_32 != 0) {
        return;
    }
    *(ptr_u *)local_128 = local_b8;
    *(ptr_u *)&local_128[8] = (void *)sub_143cac300;
    *(ptr_u *)local_b8 = a1;
    *(uint64_u *)&local_b8[8] = v1;
    *(ptr_u *)&local_b8[16] = v2;
    *(ptr_u *)&local_128[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_128[24] = (void *)sub_140004380;
    sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_128)));
    return;
}

void sub_143cac0d0(struct s_143cac0d0_0 *a1)
{
    struct s_143cac0d0_32 *v1;
    struct s_143cac0d0_33 *v2;
    struct s_143cac0d0_34 *v3;
    struct s_143cac0d0_35 *v4;
    struct s_143cac0d0_38 *v5;
    uint64_t v6, v8;
    struct s_143cac0d0_41 *v7;
    uint32_t v9;
    uint8_t v10, v12;
    void *v11;
    struct s_143cac0d0_39 *v13;
    uint8_t local_30[18];

    v1 = (struct s_143cac0d0_32 *)a1->f0x0_64;
    v2 = (struct s_143cac0d0_33 *)a1->f0x18_64;
    if (v1 != NULL) {
        if (v1->f0x30_8 == 2) {
            sub_1406a2ab0(((struct s_1406a2840_0 *)(local_30)), a1->f0x8_64);
            v3 = ((struct s_143cac0d0_34 *)(*(ptr_u *)local_30));
            if (v3 == NULL) {
                sub_1406a2840(((struct s_1406a2840_0 *)(local_30)));
            } else {
                v4 = (struct s_143cac0d0_35 *)v3->f0x20_64;
                if (__builtin_expect(!!(v4 != NULL), 0)) {
                    if ((v4->f0x26e_8 & 2) == 0) {
                        v5 = (struct s_143cac0d0_38 *)((uint64_t)*(uint8_t *)&local_30[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_30 + 48) + 24));
                    } else {
                        v6 = sub_1401c0010(v3, *(uint16_u *)(*(uint64_u *)(v3->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_30[8] * 432 + 386));
                        v7 = ((struct s_140003340_34 *)(*(ptr_u *)local_30));
                        if (v7 == NULL) {
                            v8 = 0;
                        } else {
                            v9 = v7->f0x10_32;
                            v8 = v9 + (v9 == 0);
                        }
                        v10 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v4)), ((uint64_t)(uint16_t)v6 << 32) | v8 | 0xffff000000000000);
                        if (v10 == 255) {
                            v5 = (struct s_143cac0d0_38 *)((uint64_t)*(uint8_t *)&local_30[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_30 + 48) + 24));
                        } else {
                            v11 = *(ptr_u *)(((char *)((void *)v4)) + ((uint64_t)v10 << 3) + 1048);
                            if (v11 == NULL) {
                                v5 = (struct s_143cac0d0_38 *)((uint64_t)*(uint8_t *)&local_30[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_30 + 48) + 24));
                            } else {
                                v5 = ((struct s_1402d1a50_50 *)(((char *)(v11)) + 16));
                            }
                        }
                    }
                } else {
                    v5 = (struct s_143cac0d0_38 *)((uint64_t)*(uint8_t *)&local_30[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_30 + 48) + 24));
                }
                v12 = v5->f0x1ac_8;
                sub_1406a2840(((struct s_1406a2840_0 *)(local_30)));
                if (v12 != 0) {
                    return;
                }
            }
        }
    }
    v13 = (struct s_143cac0d0_39 *)a1->f0x10_64;
    if (v13->f0x156_8 == 2) {
        *(uint64_u *)local_30 = v2->f0x860_64;
        *(uint64_u *)&local_30[8] = 0xffffffff00000000;
        *(uint16_u *)&local_30[16] = 1;
        sub_1453f8770(v13, ((struct s_140003c30_33 *)(local_30)));
    }
    if (a1->f0x20_8 != 1) {
        return;
    }
    sub_14208a730(((struct s_14208a730_0 *)(v2)), ((struct s_140051d40_34 *)(a1->f0x0_64)), ((struct s_14002cd70_0 *)(a1->f0x10_64)), a1->f0x8_64, a1->f0x28_f32 * a1->f0x24_f32);
    return;
}

uint64_t sub_143cac240(struct s_143cac240_0 *a1)
{
    struct s_143cac240_32 *v1, *v5;
    uint64_t v2, v6;
    uint16_t v3;
    struct s_144e43940_1 *v4;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_143cac240_32 *)a1->f0x0_64;
    v2 = sub_140193d70(v1, a1->f0x8_64, 1);
    if ((uint16_t)v2 == 0xffff) {
        return v2;
    }
    v2 = (uint32_t)((uint64_t)(uint16_t)v2 * 5) << 4;
    v3 = *(uint16_u *)(*(uint64_u *)(v1->f0x1a8_64 + 40) + v2 + 72);
    if (v3 == 0xffff) {
        return v2;
    }
    v4 = ((struct s_14002cd70_0 *)(*(ptr_u *)(a1->f0x10_64 + 56)));
    if (v4 == NULL) {
        local_40 = 0xffffffff00000000;
    } else {
        sub_144e43930(v4, ((struct s_14016a100_0 *)(&local_40)));
    }
    v5 = (struct s_143cac240_32 *)a1->f0x0_64;
    v6 = local_40;
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v2 = sub_140295980(v5, v3, a1->f0x18_32, &local_38, ((uint64_t)(&local_28)), v6, 0);
    return v2;
}

void sub_143cac300(struct s_143cac300_0 *a1)
{
    struct s_143cac300_33 *v1;
    uint64_t v2, v3, v5, v6;
    uint32_t v4;
    struct s_143cac300_39 *v7;
    struct s_143cac300_41 *v8, *v13;
    int16_t v9, v10, v11, v12, v14;
    void *v15;
    v256_t v16, v17, v18;
    uint64_t local_1910;
    uint8_t local_1908[16];
    uint128_t local_18f8;
    uint128_t local_18e8;
    uint8_t local_18d8[16];
    uint128_t local_18c8;
    uint8_t local_18b8[80];
    uint8_t local_1868[5617];
    uint8_t local_268[548];

    __chkstk();
    v1 = (struct s_143cac300_33 *)a1->f0x0_64;
    sub_14053f620(((struct s_1404b6850_0 *)(local_1868)));
    *(uint64_u *)local_268 = 1000;
    *(uint64_u *)&local_268[8] = 123;
    *(uint32_u *)&local_268[508] = 0x1ffff;
    *(uint64_u *)&local_268[512] = 0;
    *(uint64_u *)&local_268[520] = 0x100000000;
    *(uint32_u *)&local_268[528] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        *(uint32_u *)&local_268[532] = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&local_268[536] = 0;
    }
    *(uint8_t *)&local_268[540] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&local_268[544] = 0;
    }
    *(uint8_t *)&local_268[532] = *(uint8_t *)&local_268[532] | 1;
    sub_140dd72b0(((struct s_14053f610_0 *)(local_268)), 1.0f);
    sub_14053f610(((struct s_14053f610_0 *)(local_268)), 9);
    sub_140dd72d0(((struct s_14053f610_0 *)(local_268)), ((struct s_1400016d0_33 *)(v1->f0x8_64 & 0xfffffffffffffff0)));
    v4 = a1->f0x8_32;
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)) {
        v6 = 0;
    } else {
        v7 = ((struct s_143cac300_39 *)(*(ptr_u *)v5));
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v8 = ((struct s_14010e990_37 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
            if (v8 == NULL) {
                v6 = 0;
            } else if (v8->f0x10_8 != 6) {
                v9 = a1->f0xe_16;
                v6 = VCALL(v8, 9)(v8, v9 != 0xffff ? (uint32_t)v9 : 0);
            } else {
                v10 = a1->f0xc_16;
                if (v10 == 0xfffe) {
                    v11 = a1->f0xe_16;
                    v6 = VCALL(v8, 9)(v8, v11 != 0xffff ? (uint32_t)v11 : 0);
                } else {
                    v12 = (uint16_t)sub_1403dc2f0(v7, v10);
                    if (v12 == 0xffff) {
                        v6 = 0;
                    } else if (v12 >= v8->f0x9a_16) {
                        v6 = 0;
                    } else {
                        v13 = ((struct s_14010e990_37 *)(*(ptr_u *)(v8->f0x70_64 + ((uint64_t)v12 << 3))));
                        if (v13 == NULL) {
                            v6 = 0;
                        } else {
                            v14 = a1->f0xe_16;
                            v6 = VCALL(v13, 9)(v13, v14 != 0xffff ? (uint32_t)v14 : 0);
                        }
                    }
                }
            }
        }
    }
    v15 = ((char *)((void *)v1)) + 1600;
    local_18c8 = u128(0xbf800000bf800000, 0x8000000080000000);
    sub_1406e5a30(((struct s_1406e5a30_0 *)(v15)), local_18d8);
    sub_140541120(((struct s_140150b70_32 *)(local_18b8)), a1->f0x8_64, local_18d8, &local_18c8, v6);
    sub_14053f7f0(((struct s_1404b6850_0 *)(local_1868)), local_18b8);
    local_18e8 = 0;
    local_18f8 = u128(0x3f8000003f800000, 0x0);
    sub_1406e5a30(((struct s_1406e5a30_0 *)(v15)), local_1908);
    sub_144e43930(((struct s_14002cd70_0 *)(((struct class_1462f7170 *)((struct class_1462f7170 *)(v1->f0x8_64 & 0xfffffffffffffff0)))->vf31())), ((struct s_14016a100_0 *)(&local_1910)));
    sub_1424eb240(((struct s_1403d5860_1 *)(local_18b8)), local_1910, local_1908, &local_18f8, 0x3f800000, 0, 0, 0, ((uint64_t)(&local_18e8)));
    if ((uint8_t)sub_1406382f0(*(uint8_t *)&local_1868[5616]) != 0) {
        sub_140638300(((struct s_1404b6850_0 *)(local_1868)));
    }
    v16 = *(v256_u *)local_18b8;
    v17 = *(v256_u *)&local_18b8[32];
    v18 = *(v256_u *)&local_18b8[48];
    *(uint8_t *)&local_1868[5610] = *(uint8_t *)&local_1868[5610] | 8;
    *(uint32_u *)&local_18b8[8] = 0xffffffff;
    *(v256_u *)&local_1868[5520] = v17;
    *(v256_u *)&local_1868[5488] = v16;
    *(v256_u *)&local_1868[5536] = v18;
    sub_140dd7330(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1404b6850_0 *)(local_1868)), ((struct s_140014c20_0 *)(local_18b8)), 0, 0);
    *(uint64_u *)&local_268[8] = 123;
    sub_1404b6840(((struct s_1404b6850_0 *)(local_1868)));
    return;
}

uint64_t sub_143cac6a0(struct s_143cac6a0_0 *a1, float a2, void *a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint128_t v1, v2, v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117;
    uint32_t v3;
    struct s_143cac6a0_32 *v4;
    uint8_t v9, v10;
    float v32;
    struct s_143cac6a0_34 *v71;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[32];
    uint8_t local_f8[48];

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v3 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v4 = (struct s_143cac6a0_32 *)sub_1450ed6c0(v3);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = u128(0x3f80000000000000, 0x0);
        v6 = 0;
    } else if (v4->f0x14c_8 == 0) {
        v5 = u128(0x3f80000000000000, 0x0);
        v6 = 0;
    } else {
        v7 = (uint128_t)as_u32(a2);
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        local_128 = v2;
        v9 = a5;
        v10 = a6;
        local_138 = v8;
        v11 = v_fmul32x4(v8, v1);
        v12 = v_fmul32x4(v11, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v13 = v_ftosi_rtz32x4(v_fadd32x4(v12, (v12 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v14 = v_sitof32x4(v13);
        v15 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v14, v_fmuladd32x4(v14, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v11, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v16 = v_fmul32x4(v15, v15);
        v17 = *(uint128_t *)(((char *)((void *)v4)) + 96);
        v18 = v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
        v19 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v20 = v13 & u128(0x100000001, 0x100000001);
        v21 = v_select32x4(v_eq32x4(v20, 0), v18, v19);
        v22 = v_select32x4(v_sub32x4(0, v20), v18, v19);
        v23 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
        v24 = v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v21, v23);
        v25 = v_select32x4(v_eq32x4(v_sub32x4(v13, v_eq32x4(v23, v23)) & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000));
        v26 = (uint32_t)v25;
        v27 = (uint32_t)v24;
        v28 = v_shuffle32x4(v24, v25, 2, 2, 6, 6);
        v29 = v_shuffle32x4(v25, v24, 2, 2, 6, 6);
        v30 = v_shuffle32x4(v28, v28, 0, 2, 5, 7);
        v31 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v24, v25, 1, 1, 5, 5), v_shuffle32x4(v26, v26, 0, 0, 0, 0)), v30) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v25, v24, 1, 1, 5, 5)), v_shuffle32x4(v29, v29, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        local_148 = *(uint128_t *)(((char *)((void *)v4)) + 80);
        if (v9 != 0) {
            v32 = *(float_u *)(((char *)(sub_144d9f7c0(v3))) + 5716);
            if (v32 != 0.0f) {
                v33 = (uint128_t)as_u32(v32 * 0.31830987f);
                v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                v35 = (uint128_t)as_u32(v32 * 0.5f);
                v36 = v_ftosi_rtz32x4(v_fadd32x4(v34, (v34 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v37 = v_sitof32x4(v36);
                v38 = v_fmuladd32x4(v37, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v37, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v35, v35, 0, 0, 0, 0)));
                v39 = v_fmul32x4(v38, v38);
                v40 = v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v41 = v_fmuladd32x4(v_fmul32x4(v38, v39), v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v38);
                v42 = v36 & u128(0x100000001, 0x100000001);
                v43 = v_select32x4(v_eq32x4(v42, 0), v41, v40);
                v44 = v_select32x4(v_sub32x4(0, v42), v41, v40);
                v45 = (uint32_t)v31;
                v46 = v_select32x4(v_eq32x4(v_sub32x4(v36, v_eq32x4(v30, v30)) & u128(0x200000002, 0x200000002), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000));
                v47 = v_shuffle32x4(v_select32x4(v_eq32x4(v36 & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000)), v46, 0, 4, 1, 5);
                v48 = v_shuffle32x4(v47, 0, 4, 5, 2, 3);
                v49 = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
                v50 = v_shuffle32x4(v49, v46, 0, -1, 2, 5);
                v51 = v_shuffle32x4(v49, v46, -1, 1, 2, 5);
                v52 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_shuffle32x4(v51, v51, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_shuffle64x2(v47, u128(0x8000000080000000, 0x8000000080000000), 1, 2), v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v50, v50, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7), v48))));
                v53 = v_fmul32x4(v52, v52);
                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                v56 = rsqrtps(v55);
                v31 = v_fmul32x4(v52, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56));
            }
        }
        v57 = v_fmul32x4(local_138, local_128);
        if (v10 == 0) {
            v58 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
            v59 = (uint32_t)v17;
            v60 = v_shuffle32x4(v58, v31, 0, 5, 2, 7);
            v61 = v_shuffle32x4(v58, v31, 4, 1, 2, 7);
            v62 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_shuffle32x4(v61, v61, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_shuffle64x2(v31, v58, 1, 2), v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v60, v60, 3, 2, 5, 4), v_fmul32x4(v31, v_shuffle32x4(v17, v17, 3, 3, 7, 7)))));
            v63 = v_fmul32x4(v62, v62);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = rsqrtps(v65);
            v5 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v62);
            v67 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
            v68 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
            v69 = v_fmuladd32x4(v68, v_shuffle32x4(v57, v57, 1, 2, 4, 7), v_fmul32x4(v67, v_shuffle32x4(v57, v57, 2, 0, 5, 7)));
            v70 = v_fadd32x4(v69, v69);
            v6 = v_fadd32x4(v_fmuladd32x4(v70, v_shuffle32x4(v5, v5, 3, 3, 7, 7), v_fadd32x4(v57, local_148)), v_fmuladd32x4(v68, v_shuffle32x4(v70, v70, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v70, v70, 2, 0, 5, 7), v67)));
        } else {
            v71 = (struct s_143cac6a0_34 *)v4->f0x10_64;
            if (v71 != NULL) {
                v72 = *(uint128_t *)&v71->f0x40_32;
                v73 = *(uint128_t *)(((char *)((void *)v71)) + 80);
                v74 = *(uint128_t *)(((char *)((void *)v71)) + 96);
                v75 = v71->f0x68_32;
                v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
                v77 = v_shuffle32x4(v74, v_shuffle32x4(v72, v73, 0, 5, 2, 3), 4, 5, 2, 3);
                v78 = v_shuffle32x4(v_shuffle32x4(v72, v73, 4, 5, 2, 3), v74, 0, 5, 2, 3);
                v79 = v_shuffle32x4(v78, v78, 1, 2, 4, 4);
                v80 = v_fadd32x4(v_shuffle32x4(v77, v77, 2, 0, 5, 6), v_shuffle32x4(v77, v77, 1, 2, 4, 5));
                v81 = v_fadd32x4(v80, v_shuffle32x4(v77, v77, 0, 1, 6, 4));
                v82 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v77, v80), v81, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v83 = rsqrtps(v82);
                v84 = v_shuffle32x4(v_shuffle32x4(v73, v74, 4, 5, 2, 3), v72, 2, 0, 5, 4);
                v85 = v_fadd32x4(v79, v84);
                v86 = v_fsub32x4(v84, v79);
                v87 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v88 = v_shuffle32x4(v85, v86, 4, 1, 2, 3);
                v89 = v_shuffle32x4(v85, v86, 0, 5, 2, 3);
                v90 = (uint32_t)v87;
                v91 = v71->f0x40_32;
                v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
                v93 = v71->f0x54_32;
                v94 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
                v95 = (uint32_t)v_fcmp_olt32x4(0, v81);
                v96 = v_select32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v87, v87, 3, 3, 7, 7), v_shuffle32x4(v86, v82, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v94, v76) & v_fcmp_olt32x4(v92, v76), v_fmul32x4(v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v85, v86, 1, 0, 6, 6), v82, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v92, v94), v_fmul32x4(v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v89, v89, 1, 2), v82, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v88, v88, 0, 2, 5, 4), v82, 4, 1, 2, 3), v_shuffle32x4(v90, v90, 0, 0, 0, 0)))));
                v97 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
                v98 = v_shuffle32x4(v97, v31, 0, 5, 2, 7);
                v99 = (uint32_t)v96;
                v100 = v96 ^ u128(0x8000000080000000, 0x8000000080000000);
                v101 = v_shuffle32x4(v97, v31, 4, 1, 2, 7);
                v102 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v96, v96, 2, 2, 6, 6)), v_shuffle32x4(v101, v101, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_shuffle64x2(v31, v97, 1, 2), v_fmuladd32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_shuffle32x4(v98, v98, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v96, v96, 3, 3, 7, 7), v31))))));
                v103 = (uint32_t)v102;
                v104 = v_shuffle32x4(v100, v96, 0, 5, 2, 7);
                v105 = v_shuffle32x4(v100, v96, 4, 1, 2, 7);
                v106 = v_shuffle32x4(v73, 0, 0, 4, 1, 5);
                v107 = v_shuffle32x4(v72, v74, 0, 4, 1, 5);
                v108 = (uint32_t)v57;
                v31 = v_fmuladd32x4(v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_shuffle32x4(v105, v105, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_shuffle64x2(v96, v100, 1, 2), v_fmuladd32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_shuffle32x4(v104, v104, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v102, v102, 3, 3, 7, 7), v96))));
                v57 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v72, v74, 2, 6, 3, 7), v_shuffle32x4(v73, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v107, v106, 2, 6, 3, 7), v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v107, v106, 0, 4, 1, 5), v_shuffle32x4(v108, v108, 0, 0, 0, 0))));
            }
            v109 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
            v110 = (uint32_t)v17;
            v111 = v_shuffle32x4(v109, v31, 0, 5, 2, 7);
            v112 = v_shuffle32x4(v109, v31, 4, 1, 2, 7);
            v113 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_shuffle32x4(v112, v112, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_shuffle64x2(v31, v109, 1, 2), v_fmuladd32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_shuffle32x4(v111, v111, 3, 2, 5, 4), v_fmul32x4(v31, v_shuffle32x4(v17, v17, 3, 3, 7, 7)))));
            v114 = v_fmul32x4(v113, v113);
            v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
            v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
            v117 = rsqrtps(v116);
            v5 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v117, v117), v116), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v117, v117), v113);
            v6 = v_fadd32x4(v57, local_148);
        }
    }
    *(ptr_u *)&local_118[8] = (void *)sub_143cace90;
    *(ptr_u *)local_118 = local_f8;
    *(ptr_u *)local_f8 = a1;
    *(uint128_t *)&local_f8[16] = v5;
    *(ptr_u *)&local_118[16] = (void *)sub_1405591b0;
    *(uint128_t *)&local_f8[32] = v6;
    *(ptr_u *)&local_118[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(8, ((struct s_140007b80_0 *)(local_118)))));
}

void *sub_143cace90(void *a1)
{
    uint64_t v1;
    void *v2, *v5, *v6, *v7, *v8;
    uint128_t v3, v4;

    v1 = *(uint64_u *)a1 + 8;
    v2 = (void *)sub_144efd450(*(uint32_u *)((*(uint64_u *)v1 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return v2;
    }
    if (*(uint8_t *)(((char *)(v2)) + 332) == 0) {
        return v2;
    }
    v3 = *(uint128_t *)(((char *)(a1)) + 32);
    v4 = *(uint128_t *)(((char *)(a1)) + 16);
    v5 = ((char *)(v2)) + 80;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, *(uint128_u *)v5)) & 7) != 0) {
        *(uint128_t *)v5 = v3;
        v6 = ((char *)(v2)) + 340;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 2;
    }
    v7 = ((char *)(v2)) + 96;
    if ((v_fcmp_une32x4(v4, *(uint128_u *)v7) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint128_t *)v7 = v4;
        v8 = ((char *)(v2)) + 340;
        *(uint8_t *)v8 = *(uint8_t *)v8 | 2;
    }
    return ((void *)(sub_144f1b5f0(((struct class_1462e6510 *)(*(uint64_u *)v1 & 0xfffffffffffffff0)), 0)));
}

int32_t sub_143cacf20(struct class_14653e240 *a1)
{
    uint64_t rdi;
    void *v1, *v2;
    struct s_143cacf20_32 *v3;
    uint8_t v4;
    float v5;
    uint128_t v6;
    uint32_t v7;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = (struct s_143cacf20_32 *)sub_144dd1230(*(uint32_u *)v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x10_8;
    if ((((v4 & 2) == 0) & (v4 ^ 1)) != 0) {
        return 0;
    }
    v5 = a1->f0x5a8_f32;
    v6 = sub_1405288e0(((struct class_1462e6510 *)(v1)));
    v7 = (rdi & 0xffffffffffffff00) | 1;
    if (v5 >= as_f32((uint32_t)v6)) {
        return v7;
    }
    if ((uint8_t)sub_144ed25d0(*(uint32_u *)v2) != 0 && a1->f0x5e0_32 != 0 && (a1->f0x600_8 & 0x14) != 4) {
        return v7;
    }
    return 0;
}

int32_t sub_143cacfb0(struct s_143cacfb0_0 *a1, uint32_t a2, void *a3)
{
    float v1, v3, v82;
    bool v2, v4;
    struct s_143cacfb0_32 *v5, *v7;
    int8_t v6;
    uint32_t v8, v15;
    struct s_1405fa660_0 *v9;
    struct s_143cacfb0_33 *v10;
    struct s_143cacfb0_34 *v11;
    struct s_143cacfb0_35 *v12;
    struct s_143cacfb0_36 *v13;
    uint64_t v14, v17, v18, v66;
    void *v16;
    struct s_143cacfb0_37 *v19;
    uint128_t v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v83, v84, v85;
    uint32_t local_190;
    uint32_t local_18c;
    uint8_t local_188[64];
    uint8_t local_148[64];
    uint8_t local_108[64];
    uint8_t local_c8[64];

    v1 = a1->f0x904_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (f32_lessgreater(v1, 0.0f) || v2) {
        return 0;
    }
    v3 = a1->f0x900_f32;
    v4 = f32_unordered(v3, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v3, 0.0f) || v4), 1)) {
        return 0;
    }
    v5 = (struct s_143cacfb0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144dd11b0(v5->f0x9c_32) != 0 || (a1->f0x234_8 & 0x40) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14527f5c0(v5, 0, 0, 1) != 0) {
        return 0;
    }
    v6 = a1->f0xb78_8;
    if (__builtin_expect(!!((uint8_t)a2 == 0 || (v6 & 1) == 0), 1)) {
        v7 = v5;
    } else {
        if ((uint8_t)sub_143cadf80(a1) == 0) {
            return 0;
        }
        v7 = (struct s_143cacfb0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    }
    if ((uint8_t)sub_145204f00(v7, 0, 0, 0, 0, 0) != 0) {
        return 0;
    }
    v8 = v5->f0x9c_32;
    v9 = (struct s_1405fa660_0 *)sub_1450bd950(v8);
    v10 = (struct s_143cacfb0_33 *)sub_144d9f7c0(v8);
    if (v10 == NULL) {
        return 0;
    }
    v11 = (struct s_143cacfb0_34 *)v10->f0x1eb0_64;
    if (((v11 == NULL) | (v9 == NULL)) != 0) {
        return 0;
    }
    v12 = (struct s_143cacfb0_35 *)sub_141515520(v8);
    if (v12 == NULL) {
        return 0;
    }
    v13 = (struct s_143cacfb0_36 *)sub_144eaa5a0(v12->f0x9c_32);
    if (v13 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(v8) == 0) {
        v14 = ((uint64_t)(sub_144f3a1d0(v8)));
        if (v14 == 0) {
            v15 = 0;
            v9 = NULL;
        } else {
            v16 = (void *)(v14 + 5136);
            v9 = (struct s_1405fa660_0 *)sub_145097680(((struct s_140407090_0 *)(v16)), 0);
            v15 = (uint32_t)sub_144edcff0(((struct s_140407090_0 *)(v16)), 0);
        }
        v17 = sub_14125b720(v13, 0xffffffff);
        sub_1405fb2e0(&local_18c, 0, v15);
        v18 = sub_1405fb4b0(((void *)(v13->f0x340_64)), local_18c);
        v19 = (struct s_143cacfb0_37 *)class_1462e6510__vf21((struct class_1462e6510 *)v5);
        if ((int32_t)v17 >= 0 && v19 != NULL) {
            *(v256_u *)local_188 = v256(0, 0, 0, 0);
            *(v256_u *)&local_188[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_188 = 0x3f800000;
            *(uint32_u *)&local_188[20] = 0x3f800000;
            *(uint32_u *)&local_188[40] = 0x3f800000;
            *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_108 = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_148 = v256(0, 0, 0, 0);
            sub_1405fb340(v9, (uint32_t)v17, local_188, local_148);
            sub_1405fb340(v9, (uint32_t)v18, local_188, local_108);
            local_190 = 0xffffffff;
            if (__builtin_expect(!!((uint8_t)sub_140047dc0(((struct s_14002cb00_35 *)(v19->f0x18_64)), v15 == 1 ? (uint32_t)0x83c1537c : 0x7d177861, &local_190) == 0), 1)) {
                v9 = (struct s_1405fa660_0 *)0xffffffff;
            } else {
                v9 = (struct s_1405fa660_0 *)(uint64_t)local_190;
            }
            *(v256_u *)local_c8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_c8 = 0x3f800000;
            *(uint32_u *)&local_c8[20] = 0x3f800000;
            *(uint32_u *)&local_c8[40] = 0x3f800000;
            sub_144ec0a70(v19, (uint32_t)(uint64_t)v9, local_c8);
            v20 = *(uint128_t *)local_188;
            v21 = *(uint128_t *)&local_188[16];
            v22 = *(uint128_t *)&local_188[32];
            v23 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
            v24 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
            v25 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
            v26 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
            v27 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
            v28 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
            v29 = v_fmuladd32x4(v_fneg32x4(v26), v25, v_fmul32x4(v23, v24));
            v30 = v_fmuladd32x4(v_fneg32x4(v28), v24, v_fmul32x4(v26, v27));
            v31 = *(uint32_u *)&local_188[56];
            v32 = v_fmuladd32x4(v_fneg32x4(v23), v27, v_fmul32x4(v25, v28));
            v33 = v_shuffle32x4(v_fmul32x4(v29, v22), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = rcpps(v35);
            v37 = v_shuffle32x4(v30, v29, 0, 4, 1, 5);
            v38 = *(uint32_u *)&local_188[52];
            v39 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36);
            v40 = v_shuffle32x4(v32, 0, 0, 4, 1, 5);
            v41 = v_shuffle32x4(v_shuffle32x4(v30, v29, 2, 6, 3, 7), v_shuffle32x4(v32, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v42 = v_shuffle32x4(v37, v40, 0, 4, 1, 5);
            v43 = v_shuffle32x4(v37, v40, 2, 6, 3, 7);
            v44 = *(uint32_u *)&local_188[48];
            v45 = v_fmul32x4(v42, v39);
            v46 = v_fmul32x4(v43, v39);
            v47 = v_fmul32x4(v41, v39);
            v48 = (uint32_t)v45;
            v49 = *(uint128_t *)&local_c8[16];
            v50 = *(uint128_t *)&local_c8[32];
            v51 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v41), v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v43, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v42, v_shuffle32x4(v44, v44, 0, 0, 0, 0))))), v39);
            v52 = *(uint128_t *)local_c8;
            v53 = (uint32_t)v46;
            v54 = (uint32_t)v47;
            v55 = (uint32_t)v51;
            v56 = *(uint32_u *)&local_148[48];
            v57 = *(uint32_u *)&local_148[56];
            v58 = *(uint32_u *)&local_148[52];
            v59 = v_fmuladd32x4(v_fmuladd32x4(v50, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v52))), v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v50, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v52))), v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v50, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v52))), v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmuladd32x4(v52, v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)&local_c8[48]))))));
            v60 = v_fsub32x4(v59, *(uint128_u *)&local_108[48]);
            v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = rsqrtps(v63);
            v65 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v_fmul32x4(v60, 0), v59);
            *(uint128_t *)a3 = v65;
        }
    } else {
        v66 = sub_140a2f550(v8);
        if (v11->f0x4a5_8 != 0) {
            return 0;
        }
        v67 = *(uint128_t *)(((char *)((void *)v11)) + 560);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v67, 0)) & 7) != 0) {
            v68 = *(uint128_t *)(((char *)((void *)v11)) + 544);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v68, 0)) & 7) != 0) {
                v69 = v_fsub32x4(v68, v67);
                v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                v73 = rsqrtps(v72);
                v74 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v69);
                v75 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v72);
                v76 = v75 & v74;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v76, 0)) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v75 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff) & v74, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    return 0;
                }
                v9 = ((struct s_1405f8a70_0 *)(((char *)((void *)v9)) + 32));
                v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                v80 = rsqrtps(v79);
                v81 = sub_1405fa660(v9, 2);
                if (((uint8_t)v66 | (uint8_t)sub_1405fd910(v5)) != 0 || v11->f0x40_64 == 0) {
                    v82 = 0.0f;
                } else {
                    v82 = as_f32((uint32_t)sub_1409cb8f0(v9)) * as_f32((uint32_t)v81);
                }
                v83 = (uint128_t)as_u32(0.1f - v82);
                v84 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v76), v_shuffle32x4(v83, v83, 0, 0, 0, 0), v68);
                *(uint128_t *)a3 = v84;
            }
        }
    }
    v85 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v85, 0)) & 7) != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v85 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x4000000040000000, 0x4000000040000000))) & 7) == 0) {
            return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

void sub_143cad610(struct s_143cad610_0 *a1, float a2, uint8_t a3)
{
    float v1;
    uint8_t v2;

    v1 = a1->f0xa60_f32;
    v2 = a2 > v1;
    if (v1 != a2) {
        if (__builtin_expect(!!((v2 | a3) != 0), 0)) {
            a1->f0xa60_f32 = a2;
        }
    }
    return;
}

int8_t sub_143cad640(struct s_143cad640_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint128_t xmm3;
    uint64_t v1, v3, v5, v15, v98;
    void *v2, *v6, *v76, *v87, *v88;
    uint32_t v4, v17, v18, v99, v101, v103;
    uint8_t v7, v8, v9, v10, v11, v12, v13, v38;
    struct s_14547cdc0_0 *v14;
    struct s_143cad640_32 *v16;
    bool v19, v100, v105, v109;
    uint128_t v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v77,
        v78, v80, v81, v82, v83, v84, v85, v86, v89, v90, v91, v92, v93, v94, v95, v96;
    struct s_143cad640_33 *v79;
    float v97;
    int64_t v102, v104, v106, v107, v108;
    uint8_t local_174[28];
    uint8_t local_158[64];
    uint64_t local_110;

    if ((a1->f0x23a_8 & 0x20) == 0 || (a1->f0x22d_8 & 0x10) != 0) {
        return 0;
    }
    v1 = a1->f0x8_64;
    *(uint64_u *)&local_174[4] = a2;
    *(uint64_u *)&local_174[12] = a3;
    *(uint64_u *)&local_174[20] = a4;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = sub_144d9fa40(*(uint32_u *)(((char *)(v2)) + 156));
    if (v3 == 0) {
        return 0;
    }
    v4 = *(uint8_t *)&g_14abc3ad8;
    *(uint32_u *)local_174 = 0;
    v5 = (uint64_t)(v4 << 1) * 3;
    v6 = (void *)(v3 + v5);
    v7 = *(uint8_t *)(((char *)(v6)) + 24);
    if (v7 != 30) {
        v8 = v7;
    } else {
        v9 = *(uint8_t *)(((char *)(v6)) + 25);
        if (v9 != 30) {
            v8 = v9;
        } else {
            v10 = *(uint8_t *)(((char *)(v6)) + 26);
            if (v10 != 30) {
                v8 = v10;
            } else {
                v11 = *(uint8_t *)(((char *)(v6)) + 27);
                if (v11 != 30) {
                    v8 = v11;
                } else {
                    v12 = *(uint8_t *)(((char *)(v6)) + 28);
                    if (v12 != 30) {
                        v8 = v12;
                    } else {
                        v13 = *(uint8_t *)(((char *)(v6)) + 29);
                        if (v13 == 30) {
                            return 0;
                        }
                        v8 = v13;
                    }
                }
            }
        }
    }
    v14 = ((struct s_14300b8a0_0 *)(*(ptr_u *)(v3 + ((uint64_t)v8 << 3) + 160)));
    if (v14 == NULL) {
        return 0;
    }
    sub_14547cdc0(v14, ((struct s_1400095e0_35 *)(local_158)));
    v15 = sub_14006feb0(((struct class_146699e40 *)(*(uint64_u *)&local_158[8])), 0x6f8d20d9, local_174);
    sub_144e2aa90(local_158);
    if ((uint8_t)v15 == 0) {
        return 0;
    }
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_158[12] = 0x3f800000;
    *(uint64_u *)&local_158[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_158[40] = 0x3f8000003f800000;
    v16 = (struct s_143cad640_32 *)class_1462e6510__vf36((struct class_1462e6510 *)v2);
    v17 = v16->f0x90_32;
    for (;;) {
        if (__builtin_expect(!!((v17 & 0x1ff0000) == 0), 1)) {
            v18 = atomic_cas32((uint64_t)&v16->f0x90_32, v17, v17 + 1);
            v19 = v17 == v18;
            if (__builtin_expect(!!(v17 != v18), 0)) {
                v17 = v19 ? (uint64_t)v17 : (uint64_t)v18;
                continue;
            }
            sub_14547cdc0(v14, ((struct s_1400095e0_35 *)(&local_110)));
            sub_14525b7d0(((struct s_1405668f0_0 *)(&local_110)), *(uint32_u *)local_174, local_158, xmm3);
            sub_144e2aa90(&local_110);
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v16)) + 144)));
            v20 = *(uint128_t *)&local_158[16];
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) break;
            v21 = *(uint128_t *)local_158;
            v22 = *(uint32_u *)&local_158[12];
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v24 = v_fadd32x4(v21, v21);
            v25 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
            v26 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
            v27 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
            v28 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
            v29 = v_fmuladd32x4(v26, v24, v_fmul32x4(v27, v23));
            v30 = *(uint32_u *)&local_158[32];
            v31 = v_fmuladd32x4(v_fneg32x4(v23), v28, v_fmul32x4(v25, v24));
            v32 = v_fmuladd32x4(v_fneg32x4(v28), v26, v_fneg32x4(v_fmuladd32x4(v25, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v33 = v_fmul32x4(v_shuffle32x4(v31, v_shuffle32x4(v32, v29, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v30, v30, 0, 0, 0, 0));
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v33, 0)) & 7) == 0) break;
            v34 = *(uint32_u *)&local_158[36];
            v35 = v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v29, v_shuffle32x4(v31, v32, 0, 5, 2, 3), 4, 5, 2, 3));
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v35, 0)) & 7) == 0) break;
            v36 = *(uint32_u *)&local_158[40];
            v37 = v_fmul32x4(v_shuffle32x4(v32, v_shuffle32x4(v29, v31, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v36, v36, 0, 0, 0, 0));
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v37, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_shl32x4(v_fcmp_ole32x4(0, v_fadd32x4(v20, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717))) & v_fcmp_ole32x4(v_fadd32x4(v20, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), 0) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v33, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717))) & (v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v35, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717))) & v_fcmp_ole32x4(v_fadd32x4(v33, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), 0x3f800000)) & (v_fcmp_ole32x4(v_fadd32x4(v35, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), 0x3f80000000000000) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v37, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717))) & v_fcmp_ole32x4(v_fadd32x4(v37, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), u128(0x3f800000, 0x0))), 31)) & 7) == 0) break;
            v38 = a1->f0x23a_8 & 0x40;
            v39 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = rsqrtps(v41);
            *(uint128_t *)&local_158[48] = v41;
            v43 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42);
            v44 = v_fmul32x4(v37, v43);
            v45 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
            v46 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
            v47 = v_fmuladd32x4(v_fneg32x4(v46), v_shuffle32x4(v35, v35, 2, 0, 5, 7), v_fmul32x4(v45, v_shuffle32x4(v35, v35, 1, 2, 4, 7)));
            v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = rsqrtps(v50);
            v52 = v_fmul32x4(v47, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51));
            v53 = v_fmuladd32x4(v_fneg32x4(v45), v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v46));
            v54 = v_shuffle32x4(v52, v52, 2, 2, 6, 6);
            v55 = rcpps(v54);
            v56 = v_fmuladd32x4(v_fmuladd32x4(v54, v55, u128(0xbf800000bf800000, 0xbf800000bf800000)), v55, v_fneg32x4(v55));
            v57 = (uint32_t)v53;
            v58 = (uint32_t)v44;
            v59 = v_fmuladd32x4(v_fneg32x4(v52), v52, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v60 = rsqrtps(v59);
            v61 = v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v62 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v61), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v61));
            v63 = v_select32x4(v62, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v59) & v_fmul32x4(v59, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v59, v_fmul32x4(v60, v60)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60)), v44, 1, 3), v_shuffle64x2(v44, v52, 1, 2), 2, 0, 6, 4), v_fmul32x4(v56, v_shuffle32x4(v58, v58, 0, 0, 0, 0)));
            v64 = v_select32x4(v62, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v53, v52, 1, 3), v52, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v56));
            v65 = rcpps(v63);
            v66 = v_fmul32x4(v64, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v63, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))), v65, v65));
            v67 = rcpps(v66);
            v68 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v69 = v_select32x4(v68, v_fmuladd32x4(v_fmuladd32x4(v66, v67, u128(0xbf800000bf800000, 0xbf800000bf800000)), v67, v_fneg32x4(v67)), v66);
            v70 = v_fmul32x4(v69, v69);
            v71 = v_fmul32x4(v70, v70);
            v72 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v71, v71), v69), v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v70, v69), v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v68 & ((v66 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v69)));
            v73 = v63 ^ u128(0x8000000080000000, 0x8000000080000000);
            v74 = v_select32x4(v_fcmp_oeq32x4(v63, v73), v_select32x4(v_fcmp_olt32x4(0, v64), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v63, v73), v_fadd32x4(v72, v_select32x4(v_fcmp_olt32x4(v64, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v72));
            v75 = v_shuffle32x4(v_select32x4(v62, v74, (uint128_t)(uint64_t)v_fmul32x4(v54, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v74, 4, 1, 2, 3);
            if (v38 != 0) {
                v76 = *(ptr_u *)&local_174[12];
                v77 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                *(uint128_t *)*(uint64_u *)&local_174[4] = v75;
                *(uint128_t *)v76 = v20;
                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                v79 = ((struct s_14005d3e0_0 *)(*(ptr_u *)&local_174[20]));
                v80 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                v82 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                v83 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                v84 = rsqrtps(v83);
                v85 = rsqrtps(v82);
                v86 = *(uint128_t *)&local_158[48];
                *(uint128_t *)v79 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v83) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v83), *(uint128_u *)v79, 0, 1, 6, 7), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v82) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v82), 0, 4, -1, 3), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v86) & v_fmul32x4(v43, v86), 0, 1, 4, 3);
            } else {
                v88 = *(ptr_u *)&local_174[12];
                v87 = *(ptr_u *)&local_174[4];
                v89 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                *(uint128_t *)v87 = v_fadd32x4(v75, *(uint128_u *)v87);
                v79 = ((struct s_14005d3e0_0 *)(*(ptr_u *)&local_174[20]));
                *(uint128_t *)v88 = v_fadd32x4(v20, *(uint128_u *)v88);
                v92 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                v95 = rsqrtps(v94);
                v96 = rsqrtps(v91);
                v97 = as_f32((uint32_t)*(uint128_t *)&local_158[48]);
                v79->f0x0_64 = v_fmul32x4(v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v94) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v94), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v91) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v91), 0, 4, 1, 5), (uint128_t)v79->f0x0_64);
                v79->f0x8_f32 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v97) & as_u32(as_f32((uint32_t)v43) * v97)) * v79->f0x8_f32;
            }
            a1->f0xad4_64 = v_fmax_x86_32x4(u128(0x40a0000040a00000, 0x40a0000040a00000), (uint128_t)a1->f0xad4_64);
            a1->f0xad0_f32 = f32_max_x86(5.0f, a1->f0xad0_f32);
            return 1;
        }
        v98 = v17;
        v99 = atomic_cas32((uint64_t)&v16->f0x90_32, v17, v17 + 256);
        v100 = v17 == v99;
        if (v17 != v99) {
            v17 = v100 ? v98 : (uint64_t)v99;
            continue;
        }
        v101 = ((uint32_t)v16->f0x98_64 >> 7) & 0xffffff;
        if (v101 != 0) {
            v102 = v16->f0x98_64;
            v103 = v101;
            for (;;) {
                if (__builtin_expect(!!(v102 < 4294967296), 0)) {
                    pause();
                    v102 = v16->f0x98_64;
                } else {
                    v104 = atomic_cas64((uint64_t)&v16->f0x98_64, (uint64_t)v102, (uint64_t)(v102 + -4294967296));
                    v105 = v102 == v104;
                    v106 = v105 ? v102 : v104;
                    if (v102 == v106) goto L_b28;
                    v102 = v106;
                }
                if (v103 == 1) break;
                v103 = v103 - 1;
            }
        }
        v107 = v16->f0x98_64;
        do {
            local_110 = v107;
            for (; v107 <= 4294967295; v107 = local_110, xmm3 = __clobbered_xmm3) {
                if (__builtin_expect(!!((uint8_t)sub_140006180(((char *)((void *)v16)) + 152, 1, &local_110) != 0), 1)) {
                    xmm3 = __clobbered_xmm3;
                    goto L_b28;
                }
            }
            v108 = atomic_cas64((uint64_t)&v16->f0x98_64, (uint64_t)v107, (uint64_t)(v107 + -4294967296));
            v109 = v107 == v108;
            v107 = v109 ? v107 : v108;
        } while (local_110 != (uint64_t)v107);
    L_b28:
        v17 = v98;
    }
    return 0;
}

int32_t sub_143cadf80(struct s_143cadf80_0 *a1)
{
    uint64_t rbx;
    uint8_t v1, v3;
    uint64_t v2;

    v1 = a1->f0xb78_8;
    if ((v1 & 1) != 0) {
        v2 = (rbx & 0xffffffffffffff00) | v1;
    } else {
        v3 = ((v1 & 0xfc) | ((uint8_t)sub_141520f60(a1) << 1)) + 1;
        a1->f0xb78_8 = v3;
        v2 = (rbx & 0xffffffffffffff00) | v3;
    }
    return (v2 & 0xffffffffffffff00) | (((uint8_t)v2 & 2) >> 1);
}

int8_t sub_143cadfc0(struct s_143cadfc0_0 *a1)
{
    uint64_t v1;

    if ((a1->f0xb79_8 & 8) != 0) {
        if (sub_1450021b0(a1->f0x688_64) != 0) {
            v1 = sub_140574d80(a1);
            if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_143cae000(void *a1, struct s_143cae000_1 *a2, struct s_143cae000_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;

    v1 = *(uint128_t *)a3;
    v2 = a3->f0x8_32;
    v3 = a3->f0x4_32;
    v4 = a2->f0x20_32;
    v5 = a2->f0x24_32;
    v6 = a2->f0x28_32;
    v7 = v_fadd32x4(*(uint128_t *)a4, u128(0x3fc90fdb, 0x3fc90fdb));
    v8 = v_fround_rne32x4(v_fmul32x4(v7, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v9 = v_fmuladd32x4(v8, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v7);
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v8) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v11, v9), v_fmuladd32x4(v_fneg32x4(v9), v11, u128(0x8000000080000000, 0x8000000080000000)));
    v13 = (uint32_t)v12;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = v_shuffle32x4(v12, v12, 1, 1, 5, 5);
    v16 = v_fmuladd32x4(v_fneg32x4(v14), v1, v1);
    v17 = v_fmul32x4(v15, v1);
    v18 = v_fmul32x4(v15, v1 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = (uint32_t)v16;
    v20 = v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 6, 5), v_shuffle32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_shuffle32x4(v3, v3, 0, 0, 0, 0), 4, 1, 2, 3));
    v21 = v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v1);
    v22 = (uint32_t)v20;
    v23 = (uint32_t)v18;
    v24 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v12, v18, 0, 5, 2, 3), v_shuffle32x4(v17, v17, 2, 2, 6, 6), 0, 4, 1, 5), v21);
    v25 = a2->f0x8_32;
    v26 = a2->f0x10_32;
    v27 = a2->f0x18_32;
    v28 = a2->f0x0_32;
    v29 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v20, v21, 5, 1, -1, -1), v_shuffle32x4(v22, v22, 0, 0, 0, 0), 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v_shuffle64x2(v18, v18, 1, 2), v17, 0, 4, 1, 5), v14, 0, 4, 1, 5));
    v30 = a2->f0x14_32;
    v31 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v21, v20, 2, 6, 3, 7), v_shuffle32x4(v20, v20, 1, 1, 5, 5), 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v17, v17, 1, 1, 3, 3), v12, 0, 4, 1, 5), v_shuffle32x4(v23, v23, 0, 0, 0, 0), 0, 4, 1, 5));
    v32 = a2->f0x4_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v31, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v24, v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v31, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v24, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v31, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v24)));
    return;
}
