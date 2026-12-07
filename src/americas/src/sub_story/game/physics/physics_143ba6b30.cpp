#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba6b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_14012c1f0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/camera/camera_140155cf0.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_1402ea320.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/system/system_140327dc0.h"
#include "americas/src/sub_story/game/audio/audio_1403309d0.h"
#include "americas/src/sub_story/game/scene/scene_1403311a0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/physics/physics_140333a20.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404b6960.h"
#include "americas/src/sub_story/game/task/ai_1404bf940.h"
#include "americas/src/sub_story/game/frontend/frontend_1404c8390.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_14056d9a0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14061b860.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063a740.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/task/ai_14069a000.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/peds/peds_1406b78b0.h"
#include "americas/src/sub_story/game/task/ai_1406b7ae0.h"
#include "americas/src/sub_story/game/task/ai_1406b7e20.h"
#include "americas/src/sub_story/game/task/ai_1406b8080.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/network/network_1406d6e40.h"
#include "americas/src/sub_story/game/network/network_1406d6e90.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/system/system_14077c630.h"
#include "americas/src/sub_story/game/peds/peds_14078d0c0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/network/network_140862b80.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/script/script_14088f6a0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_140936170.h"
#include "americas/src/sub_story/game/system/system_140975e60.h"
#include "americas/src/sub_story/game/camera/camera_14097cf10.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_140a5bdf0.h"
#include "americas/src/sub_story/game/peds/peds_140a5be10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/task/ai_140ac44d0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/camera/camera_140b29440.h"
#include "americas/src/sub_story/game/control/control_140b6f7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/peds/peds_140bb08f0.h"
#include "americas/src/sub_story/game/network/network_140bd2f80.h"
#include "americas/src/sub_story/game/physics/physics_140bdb960.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63b30.h"
#include "americas/src/sub_story/game/script/script_140c96df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca9010.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/peds/peds_140de03c0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/audio/audio_140e0e490.h"
#include "americas/src/sub_story/game/peds/peds_140e4b9f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ecb270.h"
#include "americas/src/sub_story/game/camera/camera_140f0a6f0.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/scene/scene_141286820.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/control/control_1412c9820.h"
#include "americas/src/sub_story/game/control/control_1412c9930.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138ba40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ab740.h"
#include "americas/src/sub_story/game/renderer/renderer_141416f80.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/renderer/renderer_14142ca90.h"
#include "americas/src/sub_story/game/network/network_14149b460.h"
#include "americas/src/sub_story/game/stats/stats_1414e9b80.h"
#include "americas/src/sub_story/game/stats/stats_1414e9e90.h"
#include "americas/src/sub_story/game/vfx/vfx_14152d830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14152d9b0.h"
#include "americas/src/sub_story/game/script/script_14154bd30.h"
#include "americas/src/sub_story/game/scene/scene_14155a5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5560.h"
#include "americas/src/sub_story/game/frontend/frontend_141694e30.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/streaming/streaming_1417880e0.h"
#include "americas/src/sub_story/game/audio/audio_1418003b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14181b6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141832f20.h"
#include "americas/src/sub_story/game/network/network_14186fc50.h"
#include "americas/src/sub_story/game/renderer/renderer_1418b4060.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/audio/audio_1418d1980.h"
#include "americas/src/sub_story/game/audio/audio_1418d1cc0.h"
#include "americas/src/sub_story/game/peds/peds_1418f1140.h"
#include "americas/src/sub_story/game/network/network_141920b00.h"
#include "americas/src/sub_story/game/peds/peds_141924080.h"
#include "americas/src/sub_story/game/network/network_141924ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_141948690.h"
#include "americas/src/sub_story/game/script/script_141971180.h"
#include "americas/src/sub_story/game/peds/peds_14197bf70.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/peds/peds_141a10520.h"
#include "americas/src/sub_story/game/vfx/vfx_141a10c20.h"
#include "americas/src/sub_story/game/audio/audio_141a40880.h"
#include "americas/src/sub_story/game/network/network_141a767f0.h"
#include "americas/src/sub_story/game/audio/audio_141a9dbc0.h"
#include "americas/src/sub_story/game/scene/scene_141aba480.h"
#include "americas/src/sub_story/game/task/ai_141ac0720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9120.h"
#include "americas/src/sub_story/game/script/script_141b10a10.h"
#include "americas/src/sub_story/game/system/system_141b509a0.h"
#include "americas/src/sub_story/game/animation/animation_141b68330.h"
#include "americas/src/sub_story/game/script/script_141b6ab90.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/scene/scene_141bfc6f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c2b9a0.h"
#include "americas/src/sub_story/game/network/network_141ca3f70.h"
#include "americas/src/sub_story/game/streaming/streaming_141ceb440.h"
#include "americas/src/sub_story/game/network/network_141e01440.h"
#include "americas/src/sub_story/game/system/system_141e92620.h"
#include "americas/src/sub_story/game/task/ai_141f9de60.h"
#include "americas/src/sub_story/game/scene/scene_141f9ed70.h"
#include "americas/src/sub_story/game/scene/scene_141fa0e10.h"
#include "americas/src/sub_story/game/control/control_141fa4680.h"
#include "americas/src/sub_story/game/vfx/vfx_141fa48a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7880.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7960.h"
#include "americas/src/sub_story/game/system/system_141fc7dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142019360.h"
#include "americas/src/sub_story/game/audio/audio_14205f860.h"
#include "americas/src/sub_story/game/network/network_14205fb50.h"
#include "americas/src/sub_story/game/task/ai_142068e30.h"
#include "americas/src/sub_story/game/renderer/renderer_14207fd00.h"
#include "americas/src/sub_story/game/scene/scene_14208a730.h"
#include "americas/src/sub_story/game/scene/scene_14208add0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/vfx/vfx_14253df80.h"
#include "americas/src/sub_story/game/text/text_1426e3610.h"
#include "americas/src/sub_story/game/task/ai_1426e3a30.h"
#include "americas/src/sub_story/game/scene/scene_1426e63f0.h"
#include "americas/src/sub_story/game/scene/scene_1426eb520.h"
#include "americas/src/sub_story/game/task/ai_1426ed990.h"
#include "americas/src/sub_story/game/renderer/renderer_1426ee550.h"
#include "americas/src/sub_story/game/camera/camera_142700050.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/scene/scene_142965d50.h"
#include "americas/src/sub_story/game/scene/scene_14296b9a0.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/scene/scene_142c11ee0.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"
#include "americas/src/sub_story/game/peds/peds_142ca95c0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/peds/peds_142db6380.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"
#include "americas/src/sub_story/game/task/ai_143468160.h"
#include "americas/src/sub_story/game/peds/peds_143644f10.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/physics/physics_143cae340.h"
#include "americas/src/sub_story/game/system/system_143d6ce40.h"
#include "americas/src/sub_story/game/camera/camera_1440f7960.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52750.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144ed9fc0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/audio/audio_144eea110.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/network/network_14502f1a0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed730.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/renderer/renderer_1451f88f0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145304dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145359a10.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453722e0.h"
#include "americas/src/sub_story/game/audio/audio_1453752a0.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/audio/audio_145464da0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/system/system_1454e8ad0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_1457e6290.h"
#include "americas/src/sub_story/game/network/network_14589ea00.h"
#include "americas/src/sub_story/game/script/script_1458e37b0.h"
#include "americas/src/sub_story/game/task/ai_145c12e90.h"
#include "americas/src/sub_story/game/vfx/vfx_145c397e0.h"
#include "americas/src/sub_story/game/peds/peds_145d0eb80.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3bf00.h"
#include "americas/src/sub_story/game/streaming/streaming_145d96750.h"
#include "americas/src/sub_story/game/scene/scene_145d998d0.h"
#include "americas/src/sub_story/game/task/ai_145da96e0.h"
#include "americas/src/sub_story/game/peds/peds_145ecb060.h"
#include "americas/src/sub_story/game/peds/peds_145ef4fc0.h"

float sub_143ba6b30(uint32_t a1)
{
    if (__builtin_expect(!!(a1 > 3), 0)) {
        return 0.1f;
    }
    return *(float_u *)(g_1465350f8 + ((uint64_t)a1 << 2));
}

void sub_143ba6b50(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_143ba6b50_32 *v1;

    v1 = ((struct class_14653e240 *)(*(ptr_u *)a1));
    sub_1412364d0(v1, v1->f0x688_64, (a3 & 0xffffffffffffff00) | 1, (a4 & 0xffffffffffffff00) | 1); return;
}

void sub_143ba6b70(struct s_143ba6b70_0 *a1, void *a2)
{
    struct class_14621a8a0 *v1;
    uint64_t v2, v3;
    uint32_t v4, v6;
    struct s_143ba6b70_32 *v5;
    uint32_t local_1c;

    v1 = (struct class_14621a8a0 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        v3 = *(uint64_u *)a2;
        if (v3 == 0) {
            v4 = 0x1ffff;
        } else {
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        }
        local_1c = v4;
        ((struct class_14621a8a0 *)(v1))->ctor(&local_1c);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

void sub_143ba6bf0(uint64_t a1)
{
    if ((uint8_t)(a1 - 12) < 3) {
        return;
    }
    return;
}

float sub_143ba6c20(uint8_t a1)
{
    if ((uint8_t)(a1 - 12) < 3) {
        return 30.0f;
    }
    return 0.0f;
}

void sub_143ba6c40(struct s_143ba6c40_0 *a1, void *a2, void *a3, void *a4)
{
    struct class_14620ce20 *v1;
    uint64_t v2;
    uint128_t local_38;

    v1 = (struct class_14620ce20 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        local_38 = *(uint128_t *)a4;
        ((struct class_14620ce20 *)(v1))->ctor(*(uint64_u *)a2, *(uint32_u *)a3, &local_38);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

void sub_143ba6cb0(struct s_143ba6cb0_0 *a1, struct s_143ba6cb0_1 *a2, uint8_t a3)
{
    uint64_t v1, v9, v13, v25, v26, v28, v31, v32, v35, v43, v47, v66, v69, v74;
    uint32_t v2, v4, v10, v12, v14, v16, v19, v20, v22, v37, v46, v50, v58, v63, v71;
    int32_t v3, v8, v21, v29;
    void *v5, *v23, *v24, *v27, *v30, *v33, *v62;
    bool v6;
    uint8_t v7, v44, v48;
    struct s_143ba6cb0_33 *v11;
    struct s_143ba6cb0_34 *v15;
    struct s_143ba6cb0_35 *v17;
    uint128_t v18, v38, v59, v68, v72;
    struct s_143ba6cb0_36 *v34;
    float v36, v39;
    struct s_143ba6cb0_37 *v40;
    struct s_143ba6cb0_38 *v41;
    struct class_14621b5e0 *v42;
    struct s_143ba6cb0_39 *v45;
    struct s_143ba6cb0_40 *v49;
    struct s_143ba6cb0_41 *v51;
    struct s_140872830_3 *v52;
    struct s_140872830_2 *v53;
    v256_t v54, v60;
    struct s_1450cb0e0_0 *v55;
    struct s_143ba6cb0_42 *v56;
    struct s_143ba6cb0_43 *v57;
    struct s_1450cb0e0_0 *v61;
    struct s_1453d8250_0 *v64;
    struct s_143ba6cb0_45 *v65;
    struct class_1462184c0 *v67;
    struct s_143ba6cb0_47 *v70;
    struct s_143ba6cb0_48 *v73;
    uint8_t local_418[36];
    uint32_t local_3f4;
    uint64_t local_3f0;
    uint32_t local_3e4;
    uint32_t local_3e0;
    uint8_t local_3dc[4];
    uint8_t local_3d8[16];
    uint8_t local_3c8[32];
    uint8_t local_3a8[88];
    uint8_t local_348[12];
    uint8_t local_338[252];
    uint8_t local_238[8];
    uint128_t local_1f8;
    uint8_t local_1e8[16];
    uint8_t local_1d8[226];
    uint8_t local_e8[56];
    uint8_t local_a8[56];

    v1 = a2->f0x8_64;
    if (a1->f0x8_8 == 0) {
        a1->f0x0_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x4_32 = 0;
        a1->f0x8_8 = 1;
    }
    if (a1->f0x9_8 == 0) {
        v2 = a1->f0x0_32;
        v3 = *(uint32_u *)&g_14abbef40;
    } else {
        v4 = *(uint32_u *)&g_14abbef40;
        a1->f0x0_32 = v4;
        a1->f0x9_8 = 0;
        v2 = v4;
        v3 = v4;
    }
    v5 = (void *)(v1 & 0xfffffffffffffff0);
    v6 = (int32_t)(v2 + a1->f0x4_32) <= v3;
    v7 = v6;
    if (!v6) {
        if (a3 == 0) {
            v7 = 0;
            goto L_b56;
        }
        v3 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x0_32 = v3;
    a1->f0x4_32 = 500;
    a1->f0x8_8 = 1;
    local_1f8 = *(uint128_t *)(((char *)(v5)) + 112);
    sub_144dc3790(&local_1f8, local_348);
    local_3f0 = 0;
    v8 = a1->f0xc_32;
    a1->f0xc_32 = v8 + 1;
    if (!(((v8 < 4) & (a3 ^ 1)) != 0)) {
        a1->f0xc_32 = 0;
        *(uint16_u *)&local_1d8[32] = 0xffff;
        *(uint16_u *)&local_1d8[80] = 0xffff;
        *(uint16_u *)&local_1d8[128] = 0xffff;
        *(uint16_u *)&local_1d8[176] = 0xffff;
        *(uint16_u *)&local_338[32] = 0xffff;
        *(uint8_t *)&local_338[48] = 0;
        *(uint64_u *)&local_338[52] = 0;
        *(uint16_u *)&local_338[96] = 0xffff;
        *(uint8_t *)&local_338[112] = 0;
        *(uint64_u *)&local_338[116] = 0;
        *(uint16_u *)&local_338[160] = 0xffff;
        *(uint8_t *)&local_338[176] = 0;
        *(uint64_u *)&local_338[180] = 0;
        *(uint16_u *)&local_338[224] = 0xffff;
        *(uint16_u *)&local_1d8[224] = 0xffff;
        *(uint8_t *)&local_338[240] = 0;
        *(uint64_u *)&local_338[244] = 0;
        local_3e0 = 0x41200000;
        local_3f4 = 0;
        *(uint32_u *)local_238 = 4;
        local_3e4 = 0;
        if ((uint8_t)sub_14207fd00(((struct s_1400016d0_33 *)(v5))) == 0) {
            *(uint64_u *)local_3c8 = 0x43c8000043c80000;
            *(uint64_u *)&local_3c8[8] = 0x43c8000043c80000;
            *(uint128_t *)local_3d8 = *(uint128_t *)local_3c8;
            v13 = sub_144dd7510(*(uint32_u *)(((char *)(v5)) + 156));
            if (v13 == 0) {
                v14 = 0x1ffff;
            } else {
                v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                v16 = (uint32_t)((v13 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
                v14 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
            }
            *(uint32_u *)local_3a8 = v14;
            *(ptr_u *)&local_3a8[8] = local_348;
            *(ptr_u *)&local_3a8[16] = local_3c8;
            *(ptr_u *)&local_3a8[24] = &local_3e0;
            *(ptr_u *)&local_3a8[32] = &local_3e4;
            *(ptr_u *)&local_3a8[40] = local_338;
            *(ptr_u *)&local_3a8[48] = local_3dc;
            *(ptr_u *)&local_3a8[56] = &local_3f4;
            *(ptr_u *)&local_3a8[64] = local_1d8;
            *(ptr_u *)&local_3a8[72] = local_3d8;
            *(ptr_u *)&local_3a8[80] = &local_3f0;
            sub_14506f840(((uint64_t)(local_3a8)), ((fn_t)(sub_143ba77b0)));
            if (*(float_u *)&local_338[52] > 0.0f) {
                v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v18 = *(uint128_t *)local_338;
                v19 = *(uint32_u *)&local_338[56];
                v20 = (uint32_t)(((uint64_t)v5 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                *(uint32_u *)local_3a8 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
                *(uint128_t *)&local_3a8[16] = v18;
                *(uint32_u *)&local_3a8[32] = v19;
                *(ptr_u *)local_3c8 = local_3a8;
                *(ptr_u *)&local_3c8[8] = (void *)sub_143ba7c90;
                *(ptr_u *)&local_3c8[16] = (void *)sub_1405591b0;
                *(ptr_u *)&local_3c8[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_3c8)));
            }
            v21 = *(uint32_u *)local_238;
            a1->f0x1e0_32 = v21;
            if (v21 < 1) goto L_b26;
            v22 = v21;
            v23 = ((char *)((void *)a1)) + 224;
        } else {
            a1->f0x1e0_32 = 4;
            v22 = 4;
            v23 = ((char *)((void *)a1)) + 224;
        }
        v24 = ((char *)(v23)) + 52;
        v25 = (uint64_t)v22 << 6;
        v26 = 0;
        do {
            v27 = ((char *)(v24)) + v26;
            *(uint128_t *)(((char *)(v27)) - 36) = *(uint128_t *)(&local_338[52] + v26 - 52);
            v28 = (uint64_t)local_418 + v26;
            *(uint8_t *)(((char *)(v27)) - 20) = *(uint16_u *)(v28 + 256) < 2048;
            *(uint8_t *)(((char *)(v27)) - 4) = *(uint8_t *)(v28 + 272);
            *(uint64_u *)v27 = *(uint64_u *)(v28 + 276);
            v26 = v26 + 64;
        } while (v25 != v26);
    L_b26:
        v29 = local_3f4;
        a1->f0xd0_32 = v29;
        if (v29 >= 1) {
            v30 = ((char *)((void *)a1)) + 48;
            v31 = ((int64_t)v29 << 4) + ((int64_t)v29 << 5);
            v32 = 0;
            do {
                v33 = ((char *)(v30)) + v32;
                *(uint128_t *)(((char *)(v33)) - 16) = *(uint128_t *)(&local_1d8[32] + v32 - 32);
                *(uint8_t *)v33 = *(uint16_u *)(local_418 + v32 + 608) < 2048;
                v32 = v32 + 48;
            } while (v31 != v32);
        }
    } else {
        if ((uint8_t)sub_14207fd00(((struct s_1400016d0_33 *)(v5))) == 0) {
            *(uint32_u *)local_1d8 = 0x43c80000;
            v9 = sub_144dd7510(*(uint32_u *)(((char *)(v5)) + 156));
            if (v9 == 0) {
                v10 = 0x1ffff;
            } else {
                v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                v12 = (uint32_t)((v9 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                v10 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
            }
            *(uint32_u *)local_338 = v10;
            *(ptr_u *)&local_338[8] = local_348;
            *(ptr_u *)&local_338[16] = local_1d8;
            *(ptr_u *)&local_338[24] = &local_3f0;
            sub_14506f840(((uint64_t)(local_338)), ((fn_t)(sub_143ba7da0)));
        }
    }
    v34 = (struct s_143ba6cb0_36 *)local_3f0;
    if (v34 != NULL) {
        v35 = sub_144ef6280(*(uint32_u *)(((char *)(v5)) + 156));
        if (*(int8_t *)(v35 + 18) < 0 || *(int8_t *)(v35 + 158) <= -1) {
            *(uint64_u *)local_3a8 = v34->f0x20_64;
            v36 = v34->f0x28_f32;
            v37 = v34->f0x2c_32;
            if (a1->f0xd0_32 == 0) {
                a1->f0xd0_32 = 1;
            }
            a1->f0x20_64 = *(uint64_u *)local_3a8;
            a1->f0x28_f32 = v36;
            a1->f0x2c_32 = v37;
            ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v34->f0xc4_32, v34->f0xd4_32,   &v38);
            a1->f0x2c_32 = v38;
            a1->f0x30_8 = v34->f0x1cc_16 < 2048;
            v39 = v36 - *(float_u *)&local_348[8];
            if (2.0f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v39) ^ u128(0x8000000080000000, 0x8000000080000000))), v39)) {
                v40 = (struct s_143ba6cb0_37 *)sub_1410cdb50(v34->f0xa0_32);
                v41 = (struct s_143ba6cb0_38 *)sub_144de7c70(v34->f0x90_32);
                v42 = (struct class_14621b5e0 *)sub_140871a00();
                if (v42 != NULL) {
                    if (v40 == NULL) {
                        v43 = 0x1ffff;
                    } else {
                        v44 = v40->f0x30_8;
                        v45 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v44 << 3))));
                        v46 = (uint32_t)(((uint64_t)v40 - v45->f0x0_64) / v45->f0x8_32) & 0x1ffff;
                        v43 = (((uint32_t)v44 & 0x1f) << 17) | v46 | ((*(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2)) << 5) & 0xffc00000);
                    }
                    if (v41 == NULL) {
                        v47 = 0x1ffff;
                    } else {
                        v48 = v41->f0x30_8;
                        v49 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v48 << 3))));
                        v50 = (uint32_t)(((uint64_t)v41 - v49->f0x0_64) / v49->f0x8_32) & 0x1ffff;
                        v47 = (((uint32_t)v48 & 0x1f) << 17) | v50 | ((*(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2)) << 5) & 0xffc00000);
                    }
                    *(uint64_u *)local_338 = *(uint64_u *)local_3a8;
                    *(float_u *)&local_338[8] = v36;
                    *(uint32_u *)&local_338[12] = v37;
                    ((struct class_14621b5e0 *)(v42))->ctor(local_338, v47, v43);
                }
                sub_1408717f0(a2, v42);
                v51 = (struct s_143ba6cb0_41 *)local_3f0;
                v52 = (struct s_140872830_3 *)sub_1410cdb50(v51->f0xa0_32);
                v53 = (struct s_140872830_2 *)sub_144de7c70(v51->f0x90_32);
                *(uint64_u *)local_1e8 = *(uint64_u *)local_3a8;
                *(float_u *)&local_1e8[8] = v36;
                *(uint32_u *)&local_1e8[12] = v37;
                ((struct class_146263340 *)((struct class_146263340 *)local_338))->ctor_3(local_1e8, v53, v52);
                sub_140dbdf50(((struct s_140185da0_0 *)(local_1d8)));
                v54 = *(v256_u *)&local_1d8[24];
                *(uint8_t *)&local_1d8[52] = *(uint8_t *)&local_1d8[52] | 0x21;
                *(v256_u *)local_a8 = *(v256_u *)local_1d8;
                *(v256_u *)&local_a8[24] = v54;
                sub_140dbe000(((struct class_14625c0a0 *)(local_338)), ((struct s_140057960_0 *)(local_a8)));
                *(ptr_u *)local_338 = (void *)&g_1467149b0;
                v55 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_238));
                if (v55 != NULL) {
                    sub_1450cb0e0(v55, local_238);
                }
                *(uint64_u *)local_238 = 0;
                ((struct class_146209880 *)((struct class_146209880 *)local_338))->dtor();
            }
            if (__builtin_expect(!!((uint8_t)sub_14207fd00(((struct s_1400016d0_33 *)(v5))) == 0), 1)) {
                *(ptr_u *)&local_338[8] = local_3d8;
                *(ptr_u *)local_338 = local_348;
                *(uint32_u *)local_3d8 = 0x43c80000;
                *(uint64_u *)local_3c8 = 0;
                *(ptr_u *)&local_338[16] = local_3c8;
                sub_14506f840(((uint64_t)(local_338)), ((fn_t)(sub_143ba7e80)));
                v56 = ((struct s_141b6ab90_32 *)(*(ptr_u *)local_3c8));
                if (v56 != NULL) {
                    v57 = (struct s_143ba6cb0_43 *)sub_144de7c70(v56->f0x90_32);
                    v58 = v56->f0xc4_32;
                    if (v58 == 0 || v58 == 11) {
                        v59 = 0x40400000;
                    } else if (v58 != 4) {
                        v59 = 0;
                    } else {
                        if (v57 == NULL) goto L_b56;
                        v59 = VCALL(v57, 66)(v57);
                    }
                    if (v57 != NULL) {
                        *(ptr_u *)local_338 = local_1d8;
                        *(ptr_u *)&local_338[8] = (void *)sub_143ba7ee0;
                        *(ptr_u *)local_1d8 = v57;
                        *(uint32_u *)&local_1d8[8] = v59;
                        *(ptr_u *)&local_338[16] = (void *)sub_141b7b630;
                        *(ptr_u *)&local_1d8[16] = a2;
                        *(ptr_u *)&local_338[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_338)));
                        ((struct class_14628a4a0 *)((struct class_14628a4a0 *)local_338))->ctor_2(v57, ((struct s_1400016d0_33 *)(sub_1410cdb50(*(uint32_u *)(*(uint64_u *)local_3c8 + 160)))), 0.0);
                        sub_140dbdf50(((struct s_140185da0_0 *)(local_1d8)));
                        v60 = *(v256_u *)&local_1d8[24];
                        *(uint8_t *)&local_1d8[52] = *(uint8_t *)&local_1d8[52] | 0x21;
                        *(v256_u *)local_e8 = *(v256_u *)local_1d8;
                        *(v256_u *)&local_e8[24] = v60;
                        sub_140dbe000(((struct class_14625c0a0 *)(local_338)), ((struct s_140057960_0 *)(local_e8)));
                        *(ptr_u *)local_338 = (void *)&g_1467149b0;
                        v61 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_238));
                        if (v61 != NULL) {
                            sub_1450cb0e0(v61, local_238);
                        }
                        *(uint64_u *)local_238 = 0;
                        ((struct class_146209880 *)((struct class_146209880 *)local_338))->dtor();
                    }
                }
            }
        }
    }
L_b56:
    if ((*(uint8_t *)(((char *)(v5)) + 177) & 4) == 0) {
        return;
    }
    v62 = ((char *)(v5)) + 156;
    v63 = *(uint32_u *)v62;
    if ((uint8_t)sub_144e52850(v63) != 0) {
        return;
    }
    if ((uint8_t)sub_145226d60(v63) != 0) {
        return;
    }
    v64 = (struct s_1453d8250_0 *)sub_144eda820(v63);
    if ((uint8_t)sub_1453d8250(v64, 1, 0, 1) == 0) {
        if (v7 == 0) {
            return;
        }
        v65 = (struct s_143ba6cb0_45 *)sub_14502f2b0(((struct s_1400016d0_33 *)(v5)));
        if (v65 == NULL) {
            sub_141948690(local_3a8);
            v66 = 0;
        } else {
            *(uint64_u *)&local_3a8[16] = v65->f0x100_64;
            *(uint128_t *)local_3a8 = *(uint128_u *)(((char *)((void *)v65)) + 240);
            v66 = ((uint64_t)(sub_1410cdb50(v65->f0xa0_32)));
        }
        v67 = (struct class_1462184c0 *)sub_140871a00();
        if (v67 != NULL) {
            if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            v68 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_338[48] = *(uint64_u *)&g_14ab767b0;
            *(uint128_u *)&local_338[32] = v68;
            *(ptr_u *)local_338 = local_338;
            *(uint32_u *)&local_338[8] = 0;
            *(uint32_u *)&local_338[24] = 0;
            *(uint8_t *)&local_338[28] = 0;
            *(uint64_u *)&local_338[16] = 0xffffffff00000000;
            *(uint32_u *)&local_338[56] = 0;
            sub_1451eda70(((struct s_1403315c0_1 *)(local_338)));
            if (v66 == 0) {
                v69 = 0x1ffff;
            } else {
                v70 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v71 = (uint32_t)((v66 - v70->f0x0_64) / v70->f0x8_32) & 0x1ffff;
                v69 = (*(uint32_u *)(v70->f0x28_64 + ((uint64_t)v71 << 2)) & 0xfffe0000) | v71;
            }
            v72 = *(uint128_t *)local_3a8;
            *(uint64_u *)&local_1d8[16] = *(uint64_u *)&local_3a8[16];
            *(uint128_t *)local_1d8 = v72;
            ((struct class_1462184c0 *)(v67))->ctor(((struct s_140001830_35 *)(local_1d8)), v69, ((struct s_14026d4b0_1 *)(local_338)));
        }
        sub_1408717f0(a2, v67);
        v73 = (struct s_143ba6cb0_48 *)sub_144e371c0(*(uint32_u *)v62);
        if (v73 != NULL) {
            v73->f0x62_8 = 1;
        }
    } else {
        v74 = ((uint64_t)(sub_14502f2b0(((struct s_1400016d0_33 *)(v5)))));
        if (__builtin_expect(!!(v74 != 0), 0)) {
            *(uint64_u *)local_1d8 = v74;
            *(ptr_u *)local_338 = local_1d8;
            *(ptr_u *)&local_338[8] = (void *)sub_143ba7f60;
            *(ptr_u *)&local_1d8[8] = v5;
            *(ptr_u *)&local_338[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_338[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_338)));
        }
    }
    return;
}

int8_t sub_143ba77b0(struct s_143ba77b0_0 *a1, struct s_143ba77b0_1 *a2)
{
    void *v1, *v18, *v21, *v27, *v28, *v34, *v35, *v36, *v37, *v41, *v43, *v48, *v49, *v50, *v51, *v54;
    uint128_t v2, v3, v4, v5, v6, v7, v13, v31, v32, v53, v56, v65, v66;
    float v8, v9, v12;
    bool v10, v11;
    struct s_143ba77b0_32 *v14;
    uint32_t v15, v16, v17, v26, v29, v30, v38, v42, v44;
    int32_t v19, v22, v23, v58, v60, v61;
    uint64_t v20, v24, v25, v47, v52, v55, v62, v63;
    uint16_t v33;
    int64_t v39, v40, v45, v46, v57, v64;
    struct s_143ba77b0_33 *v59;

    v1 = ((char *)((void *)a2)) + 32;
    v2 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)a1->f0x8_64);
    v3 = v_fmul32x4(v2, v2);
    v4 = v_shuffle32x4(v3, 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = *(uint128_t *)a1->f0x10_64;
    if ((v_fcmp_olt32x4(v6, v7) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 1;
    }
    v8 = as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
    if (10.0f >= f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)) {
        v9 = a2->f0xd0_f32;
        v10 = (a2->f0x124_32 >> 10) & 1;
        v11 = !v10;
        if ((v_fcmp_une32x4(v6, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v12 = 3.4028235e38f;
        } else {
            v13 = rcpps(v6);
            v12 = v9 * as_f32((uint32_t)v7) * f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v6, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v13), as_f32((uint32_t)v13));
        }
        v14 = (struct s_143ba77b0_32 *)a1->f0x28_64;
        v15 = v14->f0x100_32;
        v16 = *(uint32_u *)a1->f0x20_64;
        v17 = v16 < v15 ? v16 : v15;
        v18 = (void *)a1->f0x30_64;
        if (v17 < 1) {
            v19 = 0;
            *(uint32_u *)v18 = v19;
            v20 = v19;
        } else {
            v21 = ((char *)((void *)v14)) + 52;
            if (__builtin_expect(!!(v10), 1)) {
                v20 = 0;
                while (*(uint8_t *)(((char *)(v21)) - 4) != 0 || !(v12 > *(float_u *)v21)) {
                    v20 = v20 + 1;
                    if ((uint32_t)v17 == v20) {
                        v22 = v17;
                        *(uint32_u *)v18 = v22;
                        v20 = v22;
                        goto L_b18;
                    }
                    v21 = ((char *)(v21)) + 64;
                }
            } else {
                v20 = 0;
                while (*(uint8_t *)(((char *)(v21)) - 4) == 1 && !(v12 > *(float_u *)v21)) {
                    v20 = v20 + 1;
                    if ((uint32_t)v17 == v20) {
                        v23 = v17;
                        *(uint32_u *)v18 = v23;
                        v20 = v23;
                        goto L_b18;
                    }
                    v21 = ((char *)(v21)) + 64;
                }
            }
            *(uint32_u *)v18 = v20;
            if (v17 > (int32_t)v20 && (int32_t)v14->f0x100_32 > v17) {
                v24 = (uint64_t)(uint32_t)(v17 - 1) << 6;
                v25 = (uint64_t)(uint32_t)v17 << 6;
                v26 = v17;
                for (;;) {
                    v27 = ((char *)((void *)v14)) + v24;
                    v28 = ((char *)((void *)v14)) + v25;
                    *(v256_u *)v28 = *(v256_u *)v27;
                    *(uint16_u *)(((char *)(v28)) + 32) = *(uint16_u *)(((char *)(v27)) + 32);
                    *(uint32_u *)(((char *)(v28)) + 56) = *(uint32_u *)(((char *)(v27)) + 56);
                    *(uint64_u *)(((char *)(v28)) + 48) = *(uint64_u *)(((char *)(v27)) + 48);
                    v14 = (struct s_143ba77b0_32 *)a1->f0x28_64;
                    v29 = *(uint32_u *)a1->f0x30_64;
                    if (v26 < 2) {
                        v20 = (uint32_t)v29;
                        break;
                    }
                    v30 = v26 - 1;
                    if (v29 >= v30) {
                        v20 = (uint32_t)v29;
                        break;
                    }
                    if ((int32_t)v14->f0x100_32 <= v30) {
                        v20 = (uint32_t)v29;
                        break;
                    }
                    v24 = v24 - 64;
                    v25 = v25 - 64;
                    v26 = v30;
                }
            }
        }
    L_b18:
        if ((int32_t)v20 < (int32_t)v14->f0x100_32) {
            v31 = *(uint128_t *)v1;
            ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(a2->f0xc4_32, a2->f0xd4_32,   &v32);
            v33 = a2->f0x1cc_16;
            v34 = ((char *)((void *)v14)) + ((uint64_t)(uint32_t)v20 << 6);
            *(uint128_t *)v34 = v_shuffle32x4(v31, v32, 0, 1, 2, 4);
            *(uint128_t *)(((char *)(v34)) + 16) = v6;
            *(uint16_u *)(((char *)(v34)) + 32) = v33;
            *(uint8_t *)(((char *)(v34)) + 48) = v11;
            *(float_u *)(((char *)(v34)) + 52) = v12;
            *(float_u *)(((char *)(v34)) + 56) = v9;
            v35 = (void *)a1->f0x20_64;
            *(uint32_u *)v35 = *(uint32_u *)v35 + 1;
        }
    }
    v36 = (void *)a1->f0x30_64;
    v37 = (void *)a1->f0x38_64;
    *(uint32_u *)v36 = 0;
    v38 = *(uint32_u *)v37;
    if (v38 < 1) {
        v39 = 0;
        v40 = (uint32_t)v38;
    } else {
        v41 = (void *)a1->f0x40_64;
        if (__builtin_expect(!!((v_fcmp_olt32x4(v6, *(uint128_u *)(((char *)(v41)) + 16)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            v40 = (uint32_t)v38;
            v42 = 0;
        } else {
            v39 = 1;
            v43 = ((char *)(v41)) + 64;
            for (;;) {
                *(uint32_u *)v36 = v39;
                v40 = *(int32_u *)v37;
                if (v39 >= v40) goto L_b33;
                v39 = v39 + 1;
                if ((v_fcmp_olt32x4(v6, *(uint128_u *)v43) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v42 = (uint32_t)v39 - 1;
                    break;
                }
                v43 = ((char *)(v43)) + 48;
            }
        }
        v44 = v40 - 1;
        if (__builtin_expect(!!(v44 <= v42), 0)) {
            v45 = v42;
        } else {
            v46 = v44;
            v47 = (int64_t)(int32_t)v40 * 48 - 16;
            do {
                v48 = (void *)a1->f0x40_64;
                v46 = v46 - 1;
                v49 = ((char *)(v48)) + v47;
                v50 = ((char *)(v48)) + (int64_t)(int32_t)v40 * 48;
                *(v256_u *)v50 = *(v256_u *)(((char *)(v49)) - 32);
                *(uint16_u *)(((char *)(v50)) + 32) = *(uint16_u *)v49;
                v45 = *(int32_u *)a1->f0x30_64;
                v40 = (uint32_t)v40 - 1;
                v47 = v47 - 48;
            } while (v46 > v45);
            v41 = (void *)a1->f0x40_64;
        }
        *(uint128_t *)(((char *)(v41)) + v45 * 48) = *(uint128_t *)v1;
        v51 = (void *)a1->f0x40_64;
        v52 = (int64_t)*(int32_u *)a1->f0x30_64 * 48;
        ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(a2->f0xc4_32, a2->f0xd4_32,   &v53);
        *(uint32_u *)(((char *)(v51)) + v52 + 12) = v53;
        *(uint128_t *)(a1->f0x40_64 + (int64_t)*(int32_u *)a1->f0x30_64 * 48 + 16) = v6;
        v39 = *(int32_u *)a1->f0x30_64;
        *(uint16_u *)(a1->f0x40_64 + v39 * 48 + 32) = a2->f0x1cc_16;
        v40 = *(uint32_u *)a1->f0x38_64;
    }
L_b33:
    if (__builtin_expect(!!((int32_t)v39 <= 3), 0)) {
        if ((uint32_t)v39 == (uint32_t)v40) {
            *(uint128_t *)(a1->f0x40_64 + (int64_t)(int32_t)v40 * 48) = *(uint128_t *)v1;
            v54 = (void *)a1->f0x40_64;
            v55 = (int64_t)*(int32_u *)a1->f0x30_64 * 48;
            ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(a2->f0xc4_32, a2->f0xd4_32,   &v56);
            *(uint32_u *)(((char *)(v54)) + v55 + 12) = v56;
            *(uint128_t *)(a1->f0x40_64 + (int64_t)*(int32_u *)a1->f0x30_64 * 48 + 16) = v6;
            *(uint16_u *)(a1->f0x40_64 + (int64_t)*(int32_u *)a1->f0x30_64 * 48 + 32) = a2->f0x1cc_16;
            v57 = a1->f0x38_64;
            *(uint32_u *)v57 = *(uint32_u *)v57 + 1;
        }
    }
    if (a2->f0xc4_32 == 5) {
        v58 = a1->f0x0_32;
        if (v58 == 0x1ffff) {
            return 1;
        }
        v59 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v60 = v58 & 0x1ffff;
        v61 = *(uint32_u *)(v59->f0x28_64 + ((uint64_t)v60 << 2));
        if ((~v61 & v59->f0x30_32) != 0) {
            return 1;
        }
        if ((v61 & 0x7fe0000) != (v58 & 0xfffe0000)) {
            return 1;
        }
        v62 = v59->f0x0_64;
        if (v62 == 0) {
            return 1;
        }
        v63 = v62 + v60 * v59->f0x8_32;
        if (sub_144de7c70(a2->f0x90_32) != v63) {
            return 1;
        }
    }
    v64 = a1->f0x48_64;
    v65 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
    if ((v_fcmp_olt32x4(v66, *(uint128_u *)v64) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint128_t *)v64 = v66;
        *(ptr_u *)a1->f0x50_64 = a2;
    }
    return 1;
}

void sub_143ba7c90(struct s_143ba7c90_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_143ba7c90_32 *v2;
    void *v5, *v7;
    struct s_14088f6a0_0 *v6;
    uint128_t local_28;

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
    v6 = (struct s_14088f6a0_0 *)sub_144e6ea40(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 != NULL) {
        v7 = ((char *)((void *)a1)) + 16;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            sub_14181b6d0(((struct s_14181b6f0_0 *)(v6))); return;
        }
        local_28 = *(uint128_t *)v7;
        sub_14088f6a0(v6, 0xf5ab5ff4, &local_28, 3500);
        sub_140917780(v6, 0x5a889fe2, a1->f0x20_32, 3500); return;
    }
    return;
}

int8_t sub_143ba7da0(struct s_143ba7da0_0 *a1, struct s_143ba7da0_1 *a2)
{
    uint32_t v1, v3, v4, v6;
    struct s_143ba7da0_32 *v2;
    void *v5, *v7, *v8;
    uint128_t v9, v10, v11;
    float v12;

    if (a2->f0xc4_32 == 5) {
        v1 = a1->f0x0_32;
        if (v1 == 0x1ffff) {
            return 1;
        }
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            return 1;
        }
        if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            return 1;
        }
        v5 = (void *)v2->f0x0_64;
        if (v5 == NULL) {
            return 1;
        }
        v6 = a2->f0x90_32;
        v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
        if (sub_144de7c70(v6) != (uint64_t)v7) {
            return 1;
        }
    }
    v8 = (void *)a1->f0x10_64;
    v9 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 32), *(uint128_u *)a1->f0x8_64), 0, 0, 1, 6, 3);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    if (!(*(float_u *)v8 > v12)) {
        return 1;
    }
    *(float_u *)v8 = v12;
    *(ptr_u *)a1->f0x18_64 = a2;
    return 1;
}

int8_t sub_143ba7e80(struct s_143ba7e80_0 *a1, struct s_143ba7e80_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint128_t v3, v4, v5;
    float v6;

    v1 = a2->f0xc4_32;
    if (v1 <= 11 && ((uint32_t)2065 >> (v1 & 0x1f)) & 1) {
        v2 = (void *)a1->f0x8_64;
        v3 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 32), *(uint128_u *)a1->f0x0_64), 0, 0, 1, 6, 3);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        if (*(float_u *)v2 > v6) {
            *(float_u *)v2 = v6;
            *(ptr_u *)a1->f0x10_64 = a2;
        }
    }
    return 1;
}

void sub_143ba7ee0(struct s_143ba7ee0_0 *a1)
{
    uint32_t v1;
    struct s_140871cb0_0 *v2;
    void *v3;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[72];

    if ((uint8_t)sub_141a767f0(((struct s_1400016d0_33 *)(a1->f0x0_64)), &local_70) == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)f32_to_i64_trunc(as_f32(local_70) * 1000.0f) + *(uint32_u *)&g_14abbef40;
    }
    local_6c = v1;
    v2 = (struct s_140871cb0_0 *)a1->f0x10_64;
    v3 = ((char *)((void *)a1)) + 8;
    sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), ((struct s_1400016d0_33 *)(a1->f0x0_64)));
    sub_145da96e0(v2, ((struct s_1404e9720_34 *)(local_68)), v3, &local_6c);
    return;
}

void sub_143ba7f60(struct s_143ba7f60_0 *a1)
{
    struct s_143ba7f60_32 *v1;
    float v2;
    uint128_t v3, v5, v8, v9;
    uint32_t v4;
    uint64_t v6, v7, v10;
    struct s_14016a100_1 *v11;
    uint8_t local_868[24];
    uint64_t local_848;
    uint64_t local_840;
    uint128_t local_838;
    uint128_t local_828;
    uint128_t local_818;
    uint8_t local_808[24];
    uint8_t local_7e8[24];
    uint8_t local_7c8[24];
    uint8_t local_7b0[224];
    uint8_t local_6d0[9];
    uint8_t local_628[176];
    uint32_t local_578;

    v1 = (struct s_143ba7f60_32 *)a1->f0x0_64;
    v2 = *(float_u *)&g_14a95e008 * *(float_u *)&g_14abbef4c;
    sub_140019da0(v1->f0xf4_32, &local_578);
    if (local_578 == 0) {
        sub_141948690(local_868);
    } else {
        *(uint64_u *)&local_868[16] = v1->f0x100_64;
        *(uint128_t *)local_868 = *(uint128_u *)(((char *)((void *)v1)) + 240);
    }
    v3 = *(uint128_t *)local_868;
    v4 = *(uint32_u *)&g_14abbef40;
    *(uint128_t *)local_7c8 = v3;
    *(uint64_u *)&local_7c8[16] = *(uint64_u *)&local_868[16];
    ((struct class_146209ce0 *)((struct class_146209ce0 *)local_7b0))->ctor_2(0, v4, ((struct s_140001830_35 *)(local_7c8)));
    sub_14016a100(((struct s_14016a100_0 *)(&local_840)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), 0x8133de19);
    v5 = *(uint128_t *)local_868;
    v6 = *(uint64_u *)&local_868[16];
    local_818 = 0;
    v7 = local_840;
    *(uint64_u *)&local_7e8[16] = v6;
    *(uint128_t *)local_7e8 = v5;
    sub_141f9de60(((struct s_14128f0b0_0 *)(local_628)), ((struct s_1400016d0_33 *)(sub_1410cdb50(*(uint32_u *)(a1->f0x0_64 + 160)))), v2, ((struct s_140001830_35 *)(local_7e8)), v7, 0, ((uint64_t)(&local_818)));
    local_828 = 0;
    sub_141f9ed70(((struct s_14128f0b0_0 *)(local_628)), ((void *)(a1->f0x8_64)), ((struct s_14128f0b0_3 *)(local_6d0)), 0x10000000, 0x7f7fffff, 0, ((uint64_t)(&local_828)));
    if ((*(uint8_t *)&local_6d0[8] & 0xc) != 0) {
        v8 = *(uint128_t *)(a1->f0x0_64 + 32);
        sub_140ecb270(((struct s_14053f670_0 *)(&local_578)));
        v9 = *(uint128_t *)local_868;
        v10 = *(uint64_u *)&local_868[16];
        local_848 = 0;
        local_838 = v8;
        *(uint64_u *)&local_808[16] = v10;
        *(uint128_t *)local_808 = v9;
        v11 = (struct s_14016a100_1 *)a1->f0x8_64;
        sub_14152d830(((struct s_140a5bdf0_0 *)(&local_578)), ((struct s_1400016d0_33 *)(sub_1410cdb50(*(uint32_u *)(a1->f0x0_64 + 160)))), v11, ((struct s_140001830_35 *)(local_808)), v2, ((uint64_t)(&local_838)), 0, ((uint64_t)(&local_848)), 0, 0xffffffff00000000, 0, 0);
        sub_141ac9120(((struct s_140a5bdf0_0 *)(&local_578)), 0, 0);
        sub_1404b6960(((struct s_1404b6960_0 *)(&local_578)));
    }
    sub_140557e50(((struct class_146209880 *)(local_7b0)));
    return;
}

void sub_143ba81c0(struct s_143ba81c0_0 *a1, void *a2)
{
    struct class_1465318e0 *v1;
    uint64_t v2, v3;
    uint32_t v4, v6;
    struct s_143ba81c0_32 *v5;

    v1 = (struct class_1465318e0 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        v3 = *(uint64_u *)a2;
        if (v3 == 0) {
            v4 = 0x1ffff;
        } else {
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        }
        ((struct class_14620ae90 *)((struct class_14620ae90 *)v1))->ctor();
        v1->vt = ((struct class_1465318e0_vtbl *)((void *)&g_1465318e0));
        v1->f0xb8_32 = v4;
        v1->f0x10_32 = 16;
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

int32_t class_1465318e0__vf3(void)
{
    return 306;
}

struct class_1465318e0 *class_1465318e0::vf140()
{
    struct class_1465318e0 *v1;
    uint32_t v2;

    v1 = (struct class_1465318e0 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0xb8_32;
        ((struct class_14620ae90 *)((struct class_14620ae90 *)v1))->ctor();
        v1->vt = ((struct class_1465318e0_vtbl *)((void *)&g_1465318e0));
        v1->f0xb8_32 = v2;
        v1->f0x10_32 = 16;
    }
    return v1;
}

void sub_143ba82b0(struct s_143ba82b0_0 *a1, float a2)
{
    int32_t v1, v4;
    uint32_t v2, v3;
    void *v5;

    v1 = a1->f0x108_32;
    if (v1 <= 31) {
        v3 = *(uint32_u *)&g_14abbef40;
        v2 = a1->f0x100_32;
        v4 = v2 != 31 ? v2 + 1 : 0;
        v5 = ((char *)((void *)a1)) + ((int64_t)v4 << 3);
        *(float_u *)v5 = a2;
        *(uint32_u *)(((char *)(v5)) + 4) = v3;
        a1->f0x100_32 = v4;
        a1->f0x108_32 = v1 + 1;
        a1->f0x10c_f32 = a2 + a1->f0x10c_f32;
    }
    return;
}

void sub_143ba8310(struct s_143ba8310_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4;
    float v5, v8;
    int32_t v6;
    void *v7;

    v1 = a1->f0x108_32;
    if (v1 != 0) {
        v2 = *(uint32_u *)&g_14abbef40;
        v3 = a1->f0x104_32;
        v4 = v1 - 1;
        v5 = a1->f0x10c_f32;
        do {
            v6 = v3 == 31 ? 0 : v3 + 1;
            v7 = ((char *)((void *)a1)) + ((int64_t)v6 << 3);
            if (*(uint32_u *)(((char *)(v7)) + 4) + a2 >= v2) break;
            a1->f0x108_32 = v4;
            a1->f0x104_32 = v6;
            v8 = v5 - *(float_u *)v7;
            a1->f0x10c_f32 = v8;
            v3 = v6;
            v4 = v4 - 1;
            v5 = v8;
        } while (v4 != -1);
    }
    return;
}

float sub_143ba8380(struct s_143ba8380_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint8_t a7, uint32_t a8)
{
    void *v1, *v44, *v45, *v47, *v48, *v58, *v59, *v66, *v67;
    uint128_t v2, v3, v4, v5, v6, v20, v21, v22, v23, v24, v25, v29, v30, v38, v49, v52, v55, v60, v63,
        v79, v80, v82, v83, v96, v97, v99;
    uint32_t v7, v93;
    uint64_t v8, v9, v10, v16, v31, v32, v37, v68, v69, v74, v85, v86, v88, v89, v90;
    struct s_143ba8380_32 *v11;
    struct s_143ba8380_34 *v12;
    uint16_t v13, v35, v72;
    struct class_14651c7e0 *v14;
    float v15, v17, v19, v28, v39, v40, v41, v42, v50, v51, v53, v54, v56, v61, v62, v64, v76, v78, v81,
        v92, v98;
    uint8_t v18, v91;
    bool v26, v43, v46, v57, v65, v77, v84, v87;
    struct s_143ba8380_38 *v27;
    struct s_143ba8380_35 *v33;
    struct s_143ba8380_37 *v34;
    struct class_14651c7e0 *v36;
    struct s_143ba8380_39 *v70;
    struct s_143ba8380_41 *v71;
    struct class_14651c7e0 *v73;
    struct s_143ba8380_42 *v75;
    struct s_14069b2c0_0 *v94;
    struct s_143ba8380_44 *v95;
    uint64_t local_f8;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (void *)a6;
    local_f8 = a4;
    v2 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v1, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_c8, &local_e8);
    v4 = *(uint128_t *)(((char *)(a2)) + 112);
    v5 = local_e8;
    local_f0 = (uint64_t)a2;
    local_d8 = v4;
    sub_144dc3790(&local_d8, &local_98);
    v6 = local_98;
    v7 = a3 >> 48;
    v8 = (uint32_t)(uint16_t)a3 << 4;
    v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v8;
    if (*(uint16_u *)(v9 + 8) != (uint16_t)(a3 >> 16)) {
        v10 = 0;
    } else {
        v11 = ((struct s_143ba8380_32 *)(*(ptr_u *)v9));
        if (v11 == NULL) {
            v10 = 0;
        } else {
            v12 = ((struct s_143ba8380_34 *)(*(ptr_u *)(v11->f0x8_64 + 32)));
            if (v12 == NULL) {
                v10 = 0;
            } else {
                if (__builtin_expect(!!((uint16_t)(a3 >> 32) != 0xfffe && v12->f0x10_8 == 6), 1)) {
                    v13 = (uint16_t)sub_1403dc2f0(v11, (uint16_t)(uint32_t)(a3 >> 32));
                    if (v13 == 0xffff) {
                        v10 = 0;
                        goto L_b10;
                    }
                    if (v13 >= v12->f0x9a_16) {
                        v10 = 0;
                        goto L_b10;
                    }
                    v12 = ((struct s_143ba8380_34 *)(*(ptr_u *)(v12->f0x70_64 + ((uint64_t)v13 << 3))));
                    if (v12 == NULL) {
                        v10 = 0;
                        goto L_b10;
                    }
                }
                VCALL(v12, 9)(v12, v7 != 0xffff ? v7 : 0,   &v10);
            }
        }
    }
L_b10:
    v14 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    v15 = as_f32(a8);
    v16 = v14->vt->vf13(v14, v10, 0xffe241fd);
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    if (__builtin_expect(!!(*(float_u *)&g_149e394c4 >= v17), 0)) {
        v18 = (as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2)) > as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2))) & (uint8_t)v16;
    } else {
        v18 = 0;
    }
    v19 = f32_max_x86(v15, as_f32(a5));
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1->f0x9c_32))), &local_e8);
    v20 = local_e8;
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fcmp_olt32x4(0, v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20);
    local_e8 = v25;
    v26 = v18 != 0;
    if (__builtin_expect(!!(v26), 0)) {
        v27 = (struct s_143ba8380_38 *)sub_1450f21c0(a1->f0x9c_32);
    } else {
        v28 = *(float_u *)&g_149e394c8;
        if (__builtin_expect(!!(!(v17 >= v28)), 0)) {
            v27 = (struct s_143ba8380_38 *)sub_1450f21c0(a1->f0x9c_32);
        } else {
            v29 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)v1 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) >= v28) {
                v27 = (struct s_143ba8380_38 *)sub_1450f21c0(a1->f0x9c_32);
            } else {
                v31 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v8;
                if (*(uint16_u *)(v31 + 8) != (uint16_t)(a3 >> 16)) {
                    v32 = 0;
                } else {
                    v33 = ((struct s_143ba8380_35 *)(*(ptr_u *)v31));
                    if (v33 == NULL) {
                        v32 = 0;
                    } else {
                        v34 = ((struct s_143ba8380_37 *)(*(ptr_u *)(v33->f0x8_64 + 32)));
                        if (v34 == NULL) {
                            v32 = 0;
                        } else {
                            if ((uint16_t)(a3 >> 32) != 0xfffe && v34->f0x10_8 == 6) {
                                v35 = (uint16_t)sub_1403dc2f0(v33, (uint16_t)(uint32_t)(a3 >> 32));
                                if (v35 == 0xffff) {
                                    v32 = 0;
                                    goto L_b27;
                                }
                                if (v35 >= v34->f0x9a_16) {
                                    v32 = 0;
                                    goto L_b27;
                                }
                                v34 = ((struct s_143ba8380_37 *)(*(ptr_u *)(v34->f0x70_64 + ((uint64_t)v35 << 3))));
                                if (v34 == NULL) {
                                    v32 = 0;
                                    goto L_b27;
                                }
                            }
                            VCALL(v34, 9)(v34, v7 != 0xffff ? v7 : 0,   &v32);
                        }
                    }
                }
            L_b27:
                v36 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                v37 = v36->vt->vf13(v36, v32, 0x22f5c74c);
                v27 = (struct s_143ba8380_38 *)sub_1450f21c0(a1->f0x9c_32);
                if (__builtin_expect(!!((uint8_t)v37 != 0), 0)) {
                    v38 = 0;
                    goto L_b39;
                }
            }
        }
    }
    if (!(v19 > *(float_u *)&g_149e39568)) {
        v38 = (uint128_t)as_u32(v19 * *(float_u *)(v26 ? (uint64_t)&g_149e394ac : (uint64_t)&g_149e39490));
    } else {
        v39 = *(float_u *)&g_149e394b0;
        if (!(v19 > v39)) {
            v40 = *(float_u *)&g_149e394b4;
            if (!(v19 > v40)) {
                v41 = *(float_u *)&g_149e394b8;
                if (!(v19 > v41)) {
                    v42 = *(float_u *)&g_149e394bc;
                    if (!(v19 > v42)) {
                        v43 = v18 == 0;
                        v44 = (void *)&g_149e39490;
                        v45 = (void *)&g_149e394ac;
                        v38 = *(uint32_u *)(v43 ? (uint64_t)v44 : (uint64_t)v45);
                    } else {
                        v46 = v18 == 0;
                        v47 = (void *)&g_149e3948c;
                        v48 = (void *)&g_149e394a8;
                        v49 = *(uint32_u *)(v26 ? (uint64_t)&g_149e394a4 : (uint64_t)&g_149e39488);
                        v50 = v41 - v42;
                        v51 = *(float_u *)(v46 ? (uint64_t)v47 : (uint64_t)v48);
                        v52 = insert128(v49, as_u32((as_f32((uint32_t)v49) - v51) * (v19 - v42) / v50), 0, 32);
                        v53 = v51;
                        v38 = insert128(v52, as_u32(as_f32((uint32_t)v52) + v53), 0, 32);
                    }
                } else {
                    v54 = *(float_u *)(v26 ? (uint64_t)&g_149e394a4 : (uint64_t)&g_149e39488);
                    v55 = (uint128_t)as_u32((*(float_u *)(v26 ? (uint64_t)&g_149e394a0 : (uint64_t)&g_149e39484) - v54) * (v19 - v41) / (v40 - v41));
                    v56 = v54;
                    v38 = insert128(v55, as_u32(as_f32((uint32_t)v55) + v56), 0, 32);
                }
            } else {
                v57 = v18 == 0;
                v58 = (void *)&g_149e39484;
                v59 = (void *)&g_149e394a0;
                v60 = *(uint32_u *)(v26 ? (uint64_t)&g_149e3949c : (uint64_t)&g_149e39480);
                v61 = v39 - v40;
                v62 = *(float_u *)(v57 ? (uint64_t)v58 : (uint64_t)v59);
                v63 = insert128(v60, as_u32((as_f32((uint32_t)v60) - v62) * (v19 - v40) / v61), 0, 32);
                v64 = v62;
                v38 = insert128(v63, as_u32(as_f32((uint32_t)v63) + v64), 0, 32);
            }
        } else {
            v65 = v18 == 0;
            v66 = (void *)&g_149e39480;
            v67 = (void *)&g_149e3949c;
            v38 = *(uint32_u *)(v65 ? (uint64_t)v66 : (uint64_t)v67);
        }
    }
L_b39:
    v68 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v8;
    if (*(uint16_u *)(v68 + 8) != (uint16_t)(a3 >> 16)) {
        v69 = 0;
    } else {
        v70 = ((struct s_143ba8380_39 *)(*(ptr_u *)v68));
        if (v70 == NULL) {
            v69 = 0;
        } else {
            v71 = ((struct s_140443a80_39 *)(*(ptr_u *)(v70->f0x8_64 + 32)));
            if (v71 == NULL) {
                v69 = 0;
            } else {
                if ((uint16_t)(a3 >> 32) != 0xfffe && v71->f0x10_8 == 6) {
                    v72 = (uint16_t)sub_1403dc2f0(v70, (uint16_t)(uint32_t)(a3 >> 32));
                    if (v72 == 0xffff) {
                        v69 = 0;
                        goto L_b49;
                    }
                    if (v72 >= v71->f0x9a_16) {
                        v69 = 0;
                        goto L_b49;
                    }
                    v71 = ((struct s_140443a80_39 *)(*(ptr_u *)(v71->f0x70_64 + ((uint64_t)v72 << 3))));
                    if (v71 == NULL) {
                        v69 = 0;
                        goto L_b49;
                    }
                }
                VCALL(v71, 9)(v71, v7 != 0xffff ? v7 : 0,   &v69);
            }
        }
    }
L_b49:
    v73 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    v74 = v73->vt->vf13(v73, v69, 0x9f385242);
    v75 = (struct s_143ba8380_42 *)local_f0;
    if ((uint8_t)v74 == 0) {
        v76 = as_f32((uint32_t)v38);
    } else {
        v76 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(*(float_u *)&g_149e39498 < v19), insert128(v38, as_u32(as_f32((uint32_t)v38) * *(float_u *)&g_149e39494), 0, 32), v38));
    }
    v77 = (uint8_t)v74 != 0;
    v78 = *(float_u *)(g_149e39478 + (v26 ? (v77 ? (uint64_t)140 : 128) : 116));
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v75->f0x9c_32))), &local_a8);
    v79 = local_a8;
    v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
    v81 = *(float_u *)&g_149e39568;
    v82 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))) >= v81 * v81) {
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(v75->f0x9c_32) + 8),   &v83);
        if (!(as_f32((uint32_t)v83) > *(float_u *)g_149e39478)) {
            if (as_f32((uint32_t)v83) > *(float_u *)&g_149e3947c) {
                v84 = v18 == 0;
                v85 = 120;
                v86 = v77 ? (uint64_t)144 : 132;
                v78 = *(float_u *)(g_149e39478 + (v84 ? v85 : v86));
            }
        } else {
            v87 = v18 == 0;
            v88 = 124;
            v89 = v77 ? (uint64_t)148 : 136;
            v78 = *(float_u *)(g_149e39478 + (v87 ? v88 : v89));
        }
    }
    v90 = local_f8;
    v91 = a7;
    v92 = v78 * v76;
    v93 = as_u32(v92);
    v94 = (struct s_14069b2c0_0 *)sub_141e01440(v90);
    if (v94 != NULL) {
        v95 = (struct s_143ba8380_44 *)sub_14069b2c0(v94, v90, 1);
        if (v95 != NULL) {
            if ((uint8_t)sub_1412b1f70((uint8_t)v95->f0x58_32, v95->f0xb8_32) != 0) {
                v93 = as_u32(f32_max_x86(v92, *(float_u *)&g_149e395fc));
            }
        }
    }
    if (__builtin_expect(!!((v18 | (v91 ^ 1)) == 0), 1)) {
        if (!(*(float_u *)&g_149e39568 > v19)) {
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v75->f0x9c_32))), &local_b8);
            v96 = local_b8;
            v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
            v98 = *(float_u *)&g_149e39568;
            v99 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
            if (!(v98 * v98 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7))))) goto L_b69;
        }
        if (v27 == NULL) {
            v93 = 0;
        } else if ((v27->f0x4ac_32 & 0xf) != 4) {
            v93 = 0;
        } else if ((uint8_t)sub_144e72540(a1->f0x9c_32) == 0) {
            v93 = 0;
        } else {
            v93 = 0x358637bd;
        }
    }
L_b69:
    if ((uint8_t)sub_144e238f0(a1->f0x9c_32) != 0) {
        v93 = as_u32(as_f32(v93) * *(float_u *)&g_149e3957c);
    }
    return as_f32(v93);
}

void sub_143ba8aa0(struct s_143ba8aa0_0 *a1)
{
    uint32_t v1, v2, v3;
    struct s_142b81ae0_0 *v4;
    uint64_t v5;
    uint128_t local_20;

    v1 = a1->f0x54_32;
    v2 = a1->f0x50_32;
    v3 = a1->f0x10_32;
    v4 = (struct s_142b81ae0_0 *)a1->f0x0_64;
    v5 = a1->f0x8_64;
    local_20 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    sub_142b81ae0(v4, v5, v3, ((char *)((void *)a1)) + 32, ((uint64_t)(((char *)((void *)a1)) + 48)), __unset(stack_30), __unset(stack_38), v2, v1);
    return;
}

void sub_143ba8af0(struct s_143ba8af0_0 *a1)
{
    struct s_143ba8af0_32 *v1;
    struct s_143ba8af0_33 *v2;
    int32_t v3, v4, v5;
    uint64_t v6, v7;
    uint8_t local_2f0[16];
    uint64_t local_2d0;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint8_t local_2a8[24];
    uint8_t local_290[24];
    uint8_t local_278[184];
    uint8_t local_1c0[224];
    uint8_t local_e0[168];

    v1 = (struct s_143ba8af0_32 *)a1->f0x0_64;
    v2 = (struct s_143ba8af0_33 *)sub_144de6230(v1->f0x9c_32);
    if (v2 == NULL || v2->f0x30_8 != 2) {
        v3 = a1->f0x54_32;
        v4 = a1->f0x50_32;
        v5 = a1->f0x10_32;
        v6 = a1->f0x8_64;
        *(uint128_u *)local_2f0 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        sub_142b81ae0(v1, v6, v5, ((char *)((void *)a1)) + 32, ((uint64_t)(((char *)((void *)a1)) + 48)), *(uint64_u *)local_2f0, *(uint64_u *)&local_2f0[8], v4, v3);
    } else {
        sub_14016a100(((struct s_14016a100_0 *)(&local_2d0)), v1, 0x8133de19);
        local_2b8 = 0;
        v7 = local_2d0;
        sub_141a10c20(local_290);
        sub_141f9de60(((struct s_14128f0b0_0 *)(local_278)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_32, ((struct s_140001830_35 *)(local_290)), v7, 0, ((uint64_t)(&local_2b8)));
        sub_141a10c20(local_2a8);
        ((struct class_146209ce0 *)((struct class_146209ce0 *)local_1c0))->ctor_2(((struct s_1400016d0_33 *)(a1->f0x8_64)), *(uint32_u *)&g_14abbef40, ((struct s_140001830_35 *)(local_2a8)));
        local_2c8 = 0;
        sub_141f9ed70(((struct s_14128f0b0_0 *)(local_278)), ((void *)(a1->f0x0_64)), ((struct s_14128f0b0_3 *)(local_e0)), 0, 0x7f7fffff, 0, ((uint64_t)(&local_2c8)));
        sub_140557e50(((struct class_146209880 *)(local_1c0)));
    }
    return;
}

void sub_143ba8c50(struct s_143ba8c50_0 *a1)
{
    uint64_t v1;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint8_t local_2a8[24];
    uint8_t local_290[24];
    uint8_t local_278[184];
    uint8_t local_1c0[224];
    uint8_t local_e0[168];

    local_2b8 = 0;
    v1 = a1->f0x10_64;
    sub_141a10c20(local_290);
    sub_141f9de60(((struct s_14128f0b0_0 *)(local_278)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), a1->f0x8_32, ((struct s_140001830_35 *)(local_290)), v1, 0, ((uint64_t)(&local_2b8)));
    sub_141a10c20(local_2a8);
    ((struct class_146209ce0 *)((struct class_146209ce0 *)local_1c0))->ctor_2(((struct s_1400016d0_33 *)(a1->f0x0_64)), *(uint32_u *)&g_14abbef40, ((struct s_140001830_35 *)(local_2a8)));
    local_2c8 = 0;
    sub_141f9ed70(((struct s_14128f0b0_0 *)(local_278)), ((void *)(a1->f0x18_64)), ((struct s_14128f0b0_3 *)(local_e0)), 0, 0x7f7fffff, 0, ((uint64_t)(&local_2c8)));
    sub_140557e50(((struct class_146209880 *)(local_1c0)));
    return;
}

void sub_143ba8d30(struct s_143ba8d30_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9;
    struct s_143ba96d0_0 *v2;
    struct s_143ba8d30_32 *v3;
    struct s_143ba8d30_33 *v7;
    void *v10;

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
            v2 = (struct s_143ba96d0_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0xc_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) == 0) {
        if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
            v10 = (void *)v7->f0x0_64;
            if (((v10 == NULL) | (v2 == NULL)) == 0) {
                sub_143ba96d0(v2, ((struct s_1400016d0_33 *)(((char *)(v10)) + v8 * v7->f0x8_32))); return;
            }
        }
    }
    return;
}

void sub_143ba8de0(struct s_143ba8de0_0 *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint32_t v2, v6, v12, v14, v15, v16;
    uint64_t v3, v8, v17, v18;
    struct s_143ba8de0_32 *v4;
    void *v5;
    struct s_143ba8de0_33 *v7;
    struct s_14017c310_0 *v9;
    struct s_143ba8de0_34 *v10;
    struct s_143ba8de0_35 *v11;
    struct s_143ba8de0_36 *v13;
    struct s_14017c310_0 *v19;
    uint8_t local_8e;
    uint8_t local_8d;
    uint8_t local_8c[4];
    uint8_t local_88[4];
    uint8_t local_84[28];
    uint128_t local_68;

    v1 = *(uint128_t *)a3;
    v2 = a1->f0x9c_32;
    v3 = ((uint64_t)(sub_144f03110(v2)));
    if (v3 == 0) {
        return;
    }
    *(uint64_u *)&local_84[12] = v3;
    local_68 = v1;
    *(ptr_u *)&local_84[20] = a1;
    *(ptr_u *)&local_84[4] = a2;
    sub_142ca9d10(a1, a2, ((struct s_140001550_33 *)(&local_68)), local_84, ((uint64_t)(local_88)), ((uint64_t)(local_8c)));
    v4 = (struct s_143ba8de0_32 *)sub_144eb3780(v2);
    if (v4 != NULL) {
        v5 = ((char *)((void *)v4)) + 64;
        v6 = 0;
        for (;;) {
            if (v6 >= (uint32_t)sub_144db6280(v4->f0x8_64)) break;
            v7 = (struct s_143ba8de0_33 *)sub_144db6390(v5, v6);
            if (v7 == NULL) goto continue_b7;
            v8 = sub_144e6ea40(v7->f0x9c_32);
            if (v8 != 0) {
                v9 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v8)));
                sub_14017c310(v9, 0xa0911163, local_84, 10);
                sub_14017c310(v9, 0xacd5c4a8, local_88, 10);
                sub_14017c310(v9, 0x8b2004c2, local_8c, 10);
                local_8e = 255;
                sub_14077c630(v9, 0x61eb4287, ((uint64_t)(sub_143ba9330)), v7, ((uint64_t)(&local_8e)));
            }
        continue_b7:
            v6 = v6 + 1;
        }
    }
    v10 = ((struct s_14361fd40_32 *)(*(ptr_u *)&local_84[12]));
    v11 = ((struct s_140001440_32 *)(*(ptr_u *)&local_84[20]));
    if ((v10->f0x10_8 & 0x20) == 0) {
        v12 = v10->f0x4c_32;
        if (v12 != 0x1ffff) {
            v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v14 = v12 & 0x1ffff;
            v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
            if ((~v15 & v13->f0x30_32) == 0) {
                if ((v15 & 0x7fe0000) == (v12 & 0xfffe0000) && v14 * v13->f0x8_32 + v13->f0x0_64 == *(uint64_u *)&local_84[4]) {
                    return;
                }
            }
        }
    }
    v16 = v11->f0x9c_32;
    v17 = sub_144ef6280(v16);
    if (v17 == 0) {
        return;
    }
    if ((*(uint8_t *)(v17 + 73) & 0x40) == 0 && (*(uint8_t *)(v17 + 213) & 0x40) == 0) {
        v18 = sub_144e6ea40(v16);
        if (v18 != 0) {
            v19 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v18)));
            sub_14017c310(v19, 0xa0911163, local_84, 10);
            sub_14017c310(v19, 0xacd5c4a8, local_88, 10);
            sub_14017c310(v19, 0x8b2004c2, local_8c, 10);
            local_8d = 255;
            sub_14077c630(v19, 0x61eb4287, ((uint64_t)(sub_143ba9330)), v11, ((uint64_t)(&local_8d)));
        }
    }
    return;
}

void sub_143ba9070(uint64_t a1, float a2)
{
    uint32_t v1;
    uint128_t v2;
    float v3;

    v1 = *(uint32_u *)&g_14a94fc50;
    v2 = ((fn_t)sub_14061b860(*(uint32_u *)&g_14a94fc4c, v1))(__noarg, v1);
    v3 = *(float_u *)&g_14a94fc48;
    sub_14112d920(*(uint32_u *)&g_14a94fc40, f32_fma(as_f32((uint32_t)v2), *(float_u *)&g_14a94fc44 - v3, v3) * a2, 0); return;
}

void sub_143ba90e0(struct s_143ba90e0_0 *a1)
{
    uint64_t v1;
    uint128_t v2;
    struct class_14665a300 *v3;
    struct class_146714550 *v4;
    uint8_t local_314[4];
    uint64_t local_310;
    uint128_t local_308;
    uint128_t local_2f8;
    uint8_t local_2e0[24];
    uint8_t local_2c8[24];
    uint8_t local_2b0[60];
    uint8_t local_270[224];
    uint8_t local_190[168];
    uint8_t local_e8[176];

    sub_14016a100(((struct s_14016a100_0 *)(&local_310)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), 0x8133de19);
    v1 = local_310;
    local_2f8 = 0;
    sub_140295de0(local_2c8);
    sub_141f9de60(((struct s_14128f0b0_0 *)(local_e8)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_32, ((struct s_140001830_35 *)(local_2c8)), v1, 0, ((uint64_t)(&local_2f8)));
    sub_140295de0(local_2e0);
    ((struct class_146209ce0 *)((struct class_146209ce0 *)local_270))->ctor_2(((struct s_1400016d0_33 *)(a1->f0x8_64)), *(uint32_u *)&g_14abbef40, ((struct s_140001830_35 *)(local_2e0)));
    local_308 = 0;
    sub_141f9ed70(((struct s_14128f0b0_0 *)(local_e8)), ((void *)(a1->f0x0_64)), ((struct s_14128f0b0_3 *)(local_190)), 0, 0x7f7fffff, 0, ((uint64_t)(&local_308)));
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v2 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_2b0[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_2b0[32] = v2;
    *(ptr_u *)local_2b0 = local_2b0;
    *(uint32_u *)&local_2b0[8] = 5;
    *(uint32_u *)&local_2b0[24] = 0;
    *(uint8_t *)&local_2b0[28] = 0;
    *(uint64_u *)&local_2b0[16] = 0xffffffff00000000;
    *(uint32_u *)&local_2b0[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_2b0)));
    if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(a1->f0x0_64)), ((struct s_1403315c0_1 *)(local_2b0))) == 0) {
        sub_140557e50(((struct class_146209880 *)(local_270)));
        return;
    }
    if ((uint8_t)sub_1418b4060(local_270, ((void *)(a1->f0x0_64)), local_314) != 0) {
        v3 = (struct class_14665a300 *)sub_1446310d0(2000, 0xffffffff, -1.0f, 0);
        v4 = (struct class_146714550 *)sub_140871a00();
        if (v4 == NULL) {
            v3->vt->vf0(v3, 1);
        } else {
            ((struct class_146209880 *)((struct class_146209880 *)v4))->ctor();
            v4->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
            v4->f0x10_32 = 344;
            v4->f0xa0_16 = 0;
            v4->f0xa8_64 = (uint64_t)v3;
            sub_140871790(*(uint32_u *)(a1->f0x0_64 + 156), v4);
        }
    }
    sub_140557e50(((struct class_146209880 *)(local_270)));
    return;
}

void sub_143ba9330(struct s_143ba9330_0 *a1)
{
    uint64_t v1;
    struct s_1400b25e0_0 *v2;
    uint64_t local_40;
    uint8_t local_38[32];

    if (a1 != NULL) {
        v1 = sub_144e6ea40(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v1)));
            sub_1400b25e0(v2, 0xa0911163);
            sub_1400b25e0(v2, 0xacd5c4a8);
            sub_1400b25e0(v2, 0x8b2004c2);
            *(ptr_u *)local_38 = &local_40;
            local_40 = (uint64_t)a1;
            *(ptr_u *)&local_38[8] = (void *)sub_143ba93e0;
            *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
        }
    }
    return;
}

uint64_t sub_143ba93e0(void *a1)
{
    struct s_143ba93e0_33 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v6;
    struct s_143ba93e0_34 *v5;
    struct s_1400b25e0_0 *v7;

    v1 = (struct s_143ba93e0_33 *)sub_144eb3780(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = ((char *)((void *)v1)) + 64;
    v3 = 0;
    for (;;) {
        v4 = sub_144db6280(v1->f0x8_64);
        if (v3 >= (uint32_t)v4) {
            v1 = (struct s_143ba93e0_33 *)v4;
            break;
        }
        v5 = (struct s_143ba93e0_34 *)sub_144db6390(v2, v3);
        if (v5 == NULL) goto continue_b6;
        v6 = sub_144e6ea40(v5->f0x9c_32);
        if (v6 != 0) {
            v7 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v6)));
            sub_1400b25e0(v7, 0xa0911163);
            sub_1400b25e0(v7, 0xacd5c4a8);
            sub_1400b25e0(v7, 0x8b2004c2);
        }
    continue_b6:
        v3 = v3 + 1;
    }
    return (uint64_t)v1;
}

uint64_t sub_143ba9490(uint32_t a1)
{
    struct s_143ba9490_34 *v1;
    uint64_t v2, v4;
    struct s_143ba9490_35 *v3;

    v1 = ((struct s_143ba9490_34 *)(*(ptr_u *)(*(uint64_u *)(sub_144da10f0(a1) + 1640) + 32)));
    if (v1 == NULL || v1->f0x68_32 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_143ba9490_35 *)v1->f0x20_64;
    if (v3 != NULL && (v3->f0xd0_32 & 0x7ff) == 269) {
        v4 = sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(a1)))))), 0x6e2a4a53);
        if ((uint32_t)v4 <= 4) {
            v2 = (v4 & 0xffffffffffffff00) | lshr8(22, (uint8_t)v4 & 0x1f);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_143ba9510(struct s_143ba9510_0 *a1, void *a2)
{
    struct class_1465321e0 *v1;
    uint64_t v2, v3;
    uint32_t v4, v6;
    struct s_143ba9510_32 *v5;
    uint32_t local_1c;

    v1 = (struct class_1465321e0 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        v3 = *(uint64_u *)a2;
        if (v3 == 0) {
            v4 = 0x1ffff;
        } else {
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        }
        local_1c = v4;
        ((struct class_146214eb0 *)((struct class_146214eb0 *)v1))->ctor(&local_1c);
        v1->vt = ((struct class_1465321e0_vtbl *)((void *)&g_1465321e0));
        v1->f0x10_32 = 2;
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

struct class_146531d60 *class_146531d60::vf140()
{
    struct class_146531d60 *v1;
    uint32_t v2, v3, v6, v8, v10, v13, v14, v15;
    uint128_t v4, v5, v11;
    struct s_143ba95a0_32 *v7;
    void *v9;
    uint64_t v12;
    uint32_t local_2c;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct class_146531d60 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xe4_32;
    v3 = this->f0xe0_32;
    v4 = *(uint128_t *)(((char *)((void *)this)) + 208);
    v5 = *(uint128_t *)(((char *)((void *)this)) + 192);
    v6 = this->f0xbc_32;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = (void *)v7->f0x28_64;
        v10 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v8 << 2));
        if ((~v10 & v7->f0x30_32) == 0) {
            if ((v10 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                v11 = this->f0xb8_32;
                v12 = v7->f0x0_64;
                v13 = v7->f0x8_32;
                local_18 = v4;
                local_28 = v5;
                if (__builtin_expect(!!(v12 == 0), 1)) {
                    v14 = 0x1ffff;
                } else {
                    v15 = (v8 * v13 / v13) & 0x1ffff;
                    v14 = (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
                }
                goto L_b8;
            }
        }
    }
    v11 = this->f0xb8_32;
    local_18 = v4;
    local_28 = v5;
    v14 = 0x1ffff;
L_b8:
    local_2c = v14;
    ((struct class_146212a90 *)((struct class_146212a90 *)v1))->ctor(v11, &local_2c, &local_28, ((uint64_t)(&local_18)), v3, v2, 0);
    v1->vt = ((struct class_146531d60_vtbl *)((void *)&g_146531d60));
    v1->f0x10_32 = 102;
    return v1;
}

void sub_143ba96d0(struct s_143ba96d0_0 *a1, struct s_140b79f20_1 *a2)
{
    uint64_t v1;
    uint128_t v2;
    struct s_143ba96d0_32 *v3;
    struct s_1452e2b10_0 *v4;
    uint64_t local_5f8;
    uint64_t local_5f0;
    uint128_t local_5e8;
    uint8_t local_5d8[16];
    uint8_t local_5c8[56];
    uint8_t local_590[49];
    uint8_t local_558[1312];

    local_5f0 = 0x8001000000d0;
    *(uint64_u *)&local_5c8[32] = 0x25ae43ee00000000;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_5c8[40])), 0);
    sub_140ecb270(((struct s_14053f670_0 *)(local_558)));
    sub_14016a100(((struct s_14016a100_0 *)(&local_5f8)), a1, 0x8133de19);
    v1 = local_5f8;
    local_5e8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_5e8, local_5d8);
    v2 = *(uint128_u *)&local_5c8[32];
    *(uint64_u *)&local_5c8[16] = *(uint64_u *)&local_5c8[48];
    *(uint128_t *)local_5c8 = v2;
    sub_14152d9b0(((struct s_140a5bdf0_0 *)(local_558)), a2, a1, ((struct s_140001830_35 *)(local_5c8)), 0x3f800000, ((uint64_t)(local_5d8)), ((uint64_t)(&local_5f0)), v1);
    sub_141ac9120(((struct s_140a5bdf0_0 *)(local_558)), 512, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    v3 = (struct s_143ba96d0_32 *)sub_144dd30d0(a1->f0x9c_32);
    if (v3 != NULL) {
        sub_142aa7000(local_590);
        *(uint32_u *)&local_590[16] = 0x3f800000;
        *(uint32_u *)&local_590[24] = 7;
        *(uint8_t *)&local_590[48] = 1;
        sub_1450bc1b0(((struct s_140030be0_0 *)(local_590)), a2);
        sub_142068e30(v3->f0x8_64, v3->f0x60_64, ((struct s_140a60cd0_1 *)(local_590)));
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_590[8]));
        if (v4 != NULL) {
            sub_1452e2b10(v4, *(uint16_u *)local_590);
        }
    }
    sub_1404b6960(((struct s_1404b6960_0 *)(local_558)));
    return;
}

void sub_143ba9840(struct s_143ba9840_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0), 1)) {
        if (sub_144f03110(a1->f0x9c_32) != 0) {
            (void)(sub_140c63b30(a1) == 0);
        }
    }
    return;
}

int8_t sub_143ba98a0(struct s_143ba98a0_0 *a1, float a2, uint32_t a3)
{
    struct s_141971180_0 *v1;
    struct s_143ba98a0_32 *v2;
    uint128_t v3;
    struct s_143ba98a0_33 *v4;
    float v5;
    uint8_t local_a8[44];
    uint32_t local_7c;
    uint32_t local_78;
    uint8_t local_74[30];

    v1 = (struct s_141971180_0 *)sub_1450dbe50(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 1;
    }
    v2 = (struct s_143ba98a0_32 *)sub_1406d6e40(0xb82aebc9);
    if (v2 == NULL) {
        v3 = 0x3f800000;
    } else {
        *(v256_u *)&local_a8[12] = v256(0, 0, 0, 0);
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        local_7c = 0xffffffff;
        local_78 = as_u32(a2);
        *(uint128_u *)local_74 = 0;
        *(uint128_u *)&local_74[14] = 0;
        *(ptr_u *)&local_a8[24] = a1;
        if ((uint8_t)sub_1406d6f20(((void *)(v2->f0x10_64))) == 0) {
            v3 = 0x3f800000;
        } else {
            v3 = v2->f0x30_32;
        }
    }
    sub_141971180(v1, insert128(v3, as_u32(as_f32((uint32_t)v3) * as_f32(as_u32(a2) ^ 0x80000000)), 0, 32), 0);
    sub_1457e62f0(v1, a3);
    v4 = (struct s_143ba98a0_33 *)sub_144df8430(v1);
    v5 = v4->f0x40_f32;
    return 1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))), v5);
}

void sub_143ba99b0(struct s_143ba99b0_0 *a1, struct s_140b79f20_1 *a2, uint128_t a3, uint32_t a4)
{
    struct s_143ba99b0_32 *v1;
    void *v2, *v4;
    int32_t v3;
    uint64_t v5;
    uint8_t v6;
    struct s_143ba99b0_33 *v7;
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[16];

    v1 = (struct s_143ba99b0_32 *)sub_144fdf400(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = ((char *)((void *)v1)) + 768;
        sub_140004b40(((struct s_140004b40_0 *)(v2)));
        v3 = v1->f0x2fc_32;
        if (__builtin_expect(!!(v3 < 1), 0)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
        } else {
            v4 = ((char *)((void *)v1)) + 440;
            v5 = 0;
            v6 = 1;
            do {
                v7 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v4)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v5 << 1) + 732) << 4) + 8)));
                if (v7 != NULL && v7->f0x10_32 == 32) break;
                v5 = v5 + 1;
                v6 = v5 < (uint64_t)v3;
            } while (v5 != (uint64_t)v3);
            sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
            if ((v6 & 1) != 0) {
                return;
            }
        }
    }
    *(uint32_u *)local_60 = 0;
    *(uint32_u *)&local_60[4] = a4;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_58)), 0);
    local_68 = 0x800000000000;
    sub_141ac9040(a1, a2, a3, ((struct s_140001830_35 *)(local_60)));
    return;
}

int8_t sub_143ba9aa0(struct s_144f3ea40_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if (sub_144f3ea40(a1, 428) == 0) {
        v1 = sub_142db6380(a1);
        v2 = v1 == 0;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_143ba9ad0(struct s_143ba9ad0_0 *a1, struct s_143ba9ad0_1 *a2, uint32_t a3)
{
    uint32_t v1, v9;
    struct s_143ba9ad0_32 *v2;
    struct s_143ba9ad0_33 *v3;
    int64_t v4, v5;
    float v6;
    uint64_t v7, v8, v10, v11;

    if (a1->f0x30_32 != 0) {
        return;
    }
    if ((uint8_t)sub_144ead9e0(a2->f0x264_32) == 0) {
        v1 = a2->f0x1c8_32;
        if (v1 > 4) {
            v2 = (struct s_143ba9ad0_32 *)&g_149e404b8;
        } else {
            v2 = ((struct s_140005030_32 *)(*(ptr_u *)(g_14674bf20 + ((uint64_t)v1 << 3))));
        }
        v3 = (struct s_143ba9ad0_33 *)sub_144fab120(a3);
        v4 = v2->f0x0_32;
        v5 = v2->f0x4_32;
        if (v3 != NULL && v3->f0xf0_32 == 2) {
            v6 = *(float_u *)&g_149e404c8;
            v5 = f32_to_i64_trunc(v6 * (float)v5);
            v4 = f32_to_i64_trunc(v6 * (float)v4);
        }
        v7 = *(uint64_u *)&g_146df5b88;
        v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        *(uint64_u *)&g_146df5b88 = v8;
        v9 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v5 - (uint32_t)v4) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v8 & 0x7fff)) + (uint32_t)v4;
    } else {
        v10 = *(uint64_u *)&g_146df5b88;
        v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        *(uint64_u *)&g_146df5b88 = v11;
        v9 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v11 & 0x7fff) * 0.061035156f) + 3000;
    }
    a1->f0x30_32 = v9;
    return;
}

int8_t sub_143ba9bf0(uint32_t a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_144da10f0(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_144e92640(((struct s_1404e0980_0 *)(v1 + 848)), 139);
        v2 = (uint32_t)v3 != -1;
    }
    return v2;
}

void sub_143ba9c20(struct s_140871cb0_0 *a1, void *a2, struct s_143ba9c20_2 *a3)
{
    struct class_14620a5d0 *v1;
    uint8_t local_38[24];

    v1 = (struct class_14620a5d0 *)sub_140871a00();
    if (v1 != NULL) {
        *(uint64_u *)&local_38[16] = a3->f0x10_64;
        *(uint128_t *)local_38 = *(uint128_u *)a3;
        ((struct class_14620a5d0 *)(v1))->ctor(((struct s_14003d350_38 *)(*(uint64_u *)a2)), ((struct s_140001830_35 *)(local_38)));
    }
    sub_1408717f0(a1, v1); return;
}

void *sub_143ba9c80(uint32_t a1)
{
    uint16_t v1;
    uint64_t v2, v4, v5, v6;
    void *v3, *v7;
    uint32_t v8;

    v1 = *(uint16_u *)&g_14a9b1b10;
    if (v1 == 0) {
        v2 = 0;
        return (void *)(v2 != 0 ? v2 : (uint64_t)&g_14a9b1b18);
    }
    v3 = *(ptr_u *)&g_14a9b1b08;
    v4 = v1;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + ((v6 + (v4 & 0xfffffffffffffffe)) << 3));
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = v8 < a1 ? (uint64_t)v7 + 24 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + (uint64_t)v1 * 24 && *(uint32_u *)v5 == a1) {
        v2 = v5 + 4;
        return (void *)(v2 != 0 ? v2 : (uint64_t)&g_14a9b1b18);
    }
    v2 = 0;
    return (void *)(v2 != 0 ? v2 : (uint64_t)&g_14a9b1b18);
}

int32_t sub_143ba9cf0(struct s_143ba9cf0_0 *a1)
{
    uint32_t v1, v10;
    uint64_t v2, v6, v9;
    struct s_143ba9cf0_32 *v3;
    bool v4;
    struct s_143ba9cf0_33 *v5;
    uint128_t v7;
    struct s_143ba9cf0_34 *v8;
    struct s_143ba9cf0_35 *v11;
    uint128_t local_a8;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint8_t local_60[8];
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 55) & 0x20) != 0 || (*(uint8_t *)(v2 + 195) & 0x20) != 0) {
            return 0;
        }
    }
    v3 = (struct s_143ba9cf0_32 *)sub_144e63d10(v1);
    v4 = v3 == NULL;
    if (__builtin_expect(!!(!v4 && (v3->f0x234_8 & 0x40) != 0), 0)) {
        return 0;
    }
    v5 = (struct s_143ba9cf0_33 *)sub_144dd1230(v1);
    if (v5 == NULL) {
        v6 = v1;
    } else if ((v5->f0x10_8 & 1) == 0) {
        v6 = v1;
    } else {
        v7 = sub_140de03c0(a1);
        if (__builtin_expect(!!(as_f32((uint32_t)v7) >= as_f32((uint32_t)sub_140f0b590(a1, 0, 0))), 0)) {
            return 0;
        }
        local_7c = 0;
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_58, local_78);
        sub_145362750(local_60);
        local_48 = *(uint128_t *)local_78;
        local_a8 = 0;
        if ((uint32_t)sub_144f413e0(&local_48, &local_7c, 1, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_60)), 0) == 0) {
            v6 = (uint64_t)&local_7c;
        } else {
            if (!v4) {
                v8 = (struct s_143ba9cf0_34 *)v3->f0x928_64;
                if (v8 != NULL) {
                    *(float_u *)&local_78[8] = *(float_u *)&local_78[8] - v8->f0x28_f32;
                }
            }
            v9 = ((uint64_t)(sub_140c63b30(a1)));
            if (as_f32(local_7c) > *(float_u *)(g_146177ea8 + ((uint64_t)(v9 == 0) << 2)) + *(float_u *)&local_78[8]) {
                return 0;
            }
            v6 = (uint64_t)&local_7c;
        }
    }
    v10 = (v6 & 0xffffffffffffff00) | 1;
    if (v4) {
        return v10;
    }
    if (sub_1450021f0(v3->f0x234_32, v3->f0xb30_32) != 0) {
        return 0;
    }
    if ((v3->f0xb79_8 & 8) == 0) {
        return v10;
    }
    v11 = (struct s_143ba9cf0_35 *)sub_1450021b0(v3->f0x688_64);
    if (v11 == NULL) {
        return v10;
    }
    if (v11->f0x30_8 == 2) {
        return 0;
    }
    return v10;
}

struct s_143ba9eb0_16 *sub_143ba9eb0(struct s_143ba9eb0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    uint128_t v3;
    struct s_143ba9eb0_16 *v5;
    uint8_t local_59;
    uint8_t local_58[60];

    v1 = sub_144ef6280(a1->f0x9c_32) + 55;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 4;
    v2 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_14506d5a0(v2) != 0), 0)) {
        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v3 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_58[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_58[32] = v3;
        *(ptr_u *)local_58 = local_58;
        *(uint32_u *)&local_58[8] = 8;
        *(uint32_u *)&local_58[24] = 0;
        *(uint8_t *)&local_58[28] = 0;
        *(uint64_u *)&local_58[16] = 0xffffffff00000000;
        *(uint32_u *)&local_58[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_58)));
        *(uint8_t *)&local_58[57] = *(uint8_t *)&local_58[57] | 1;
        sub_145d3bf00(((struct s_1403315c0_1 *)(local_58)), 0);
        local_59 = 0;
        sub_142c62cc0(a1, &local_59, ((struct s_14026d4b0_1 *)(local_58)));
        v4 = a1->f0x9c_32;
    } else {
        v4 = v2;
    }
    v5 = (struct s_143ba9eb0_16 *)sub_144e371c0(v4);
    v5->f0x62_8 = 1;
    return v5;
}

void sub_143ba9fd0(struct s_143ba9fd0_0 *a1, struct class_14641c978 *a2, struct s_143ba9fd0_2 *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t r12;
    uint64_t v1, v5, v10, v12, v13, v14, v17, v27, v31, v32, v41, v42, v43, v46, v53, v54, v55, v58, v69,
        v78, v82, v83, v84, v87, v88;
    uint32_t v2, v6, v18, v19, v22, v24, v25, v30, v47, v48, v51, v59, v60, v63, v65, v68, v81;
    uint8_t v3, v8, v9, v79;
    struct s_143ba9fd0_32 *v4;
    struct s_143ba9fd0_33 *v7;
    float v11, v26, v28, v34, v35, v36, v37, v40, v66, v86;
    struct s_143ba9fd0_34 *v15;
    struct s_143ba9fd0_36 *v16, *v21;
    uint16_t v20, v49, v61;
    struct class_14651c7e0 *v23;
    uint128_t v29, v70, v71, v72, v73, v74, v75, v76, v77;
    struct s_1418d1cc0_0 *v33;
    void *v38, *v80;
    struct s_143ba9fd0_38 *v39;
    struct s_143ba9fd0_39 *v44;
    struct s_143ba9fd0_41 *v45, *v50;
    struct class_14651c7e0 *v52;
    struct s_143ba9fd0_42 *v56;
    struct s_143ba9fd0_44 *v57, *v62;
    struct class_14651c7e0 *v64;
    struct s_143ba9fd0_46 *v67;
    struct s_143ba9fd0_45 *v85;
    uint64_t local_80;
    uint128_t local_78;

    v1 = sub_141924080(a1);
    v2 = a1->f0x9c_32;
    v3 = (uint32_t)v1 != 6;
    v4 = (struct s_143ba9fd0_32 *)sub_1450da490(v2);
    if (v4 != NULL) {
        v5 = sub_144dc06c0(v4->f0xa28_32);
        v6 = *(uint32_u *)&g_149e39724;
        if ((uint32_t)v5 < v6) {
            r12 = v6;
            v3 = 0;
        } else if ((uint32_t)sub_144dc06c0(v4->f0xa24_32) >= v6) {
            r12 = v6;
        } else {
            r12 = v6;
            v3 = 0;
        }
    }
    v7 = (struct s_143ba9fd0_33 *)sub_144eda820(v2);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = (v7->f0x14_8 & 2) >> 1;
    }
    sub_1453752a0(((struct s_1406b7ae0_0 *)(a2)), ((struct s_1402c5990_0 *)(&local_80)));
    v9 = 1;
    if (__builtin_expect(!!(a4 == 0), 1)) {
        v10 = (uint64_t)v8 << 3;
        v11 = *(float_u *)(g_149e39520 + v10);
        if (a3->f0x8_f32 > v11 * v11) {
            v12 = local_80;
            v13 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v12 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(v13 + 8) != (uint16_t)(v12 >> 16)), 0)) {
                v14 = 0;
            } else {
                v15 = ((struct s_143ba9fd0_34 *)(*(ptr_u *)v13));
                if (v15 == NULL) {
                    v14 = 0;
                } else {
                    v16 = ((struct s_143ba9fd0_36 *)(*(ptr_u *)(v15->f0x8_64 + 32)));
                    if (v16 == NULL) {
                        v14 = 0;
                    } else {
                        v17 = v12 >> 32;
                        if ((uint16_t)(v12 >> 32) == 0xfffe) {
                            v18 = v12 >> 48;
                            VCALL(v16, 9)(v16, v18 != 0xffff ? v18 : 0,   &v14);
                        } else if (v16->f0x10_8 != 6) {
                            v19 = v12 >> 48;
                            VCALL(v16, 9)(v16, v19 != 0xffff ? v19 : 0,   &v14);
                        } else {
                            v20 = (uint16_t)sub_1403dc2f0(v15, v17);
                            if (v20 == 0xffff) {
                                v14 = 0;
                            } else if (v20 >= v16->f0x9a_16) {
                                v14 = 0;
                            } else {
                                v21 = ((struct s_143ba9fd0_36 *)(*(ptr_u *)(v16->f0x70_64 + ((uint64_t)v20 << 3))));
                                if (v21 == NULL) {
                                    v14 = 0;
                                } else {
                                    v22 = v12 >> 48;
                                    VCALL(v21, 9)(v21, v22 != 0xffff ? v22 : 0,   &v14);
                                }
                            }
                        }
                    }
                }
            }
            v23 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            if (((uint8_t (*)(FD_ANYARGS))v23->vt->vf13)(v23, v14, 0x13d55654)   == 0) {
                v24 = a1->f0x9c_32;
                if (v8 == 0) {
                    v25 = v24;
                    v26 = *(float_u *)&g_149e39530;
                } else {
                    v27 = sub_144ef6280(v24);
                    if ((*(uint8_t *)(v27 + 31) & 0x20) != 0 || (*(uint8_t *)(v27 + 171) & 0x20) != 0) {
                        v25 = v24;
                        v26 = 0.0f;
                    } else {
                        v28 = *(float_u *)&g_149e39538 * *(float_u *)&g_149e39534;
                        ((void (*)(FD_ANYARGS))sub_14088b860)(a1,   &v29);
                        v30 = a1->f0x9c_32;
                        v26 = v28 * as_f32((uint32_t)v29);
                        if ((uint8_t)sub_144e72530(v30) == 0) {
                            v25 = v30;
                        } else {
                            v31 = sub_144ef6280(v30);
                            if ((*(uint8_t *)(v31 + 75) & 2) != 0 || (*(uint8_t *)(v31 + 215) & 2) != 0) {
                                v32 = a5 + 37;
                                *(uint8_t *)v32 = *(uint8_t *)v32 | 0x40;
                                v25 = a1->f0x9c_32;
                            } else {
                                v25 = v30;
                            }
                        }
                    }
                }
                v33 = (struct s_1418d1cc0_0 *)sub_1450f21c0(v25);
                v34 = *(float_u *)&g_14abbef4c;
                if (v33 == NULL) {
                    v35 = v34;
                } else {
                    v35 = f32_max_x86((float)(int64_t)(uint64_t)(uint32_t)sub_1418d1cc0(v33) * 0.001f, v34);
                }
                v36 = f32_sqrt(a3->f0x8_f32);
                v37 = *(float_u *)(g_149e39524 + v10);
                v38 = (void *)a5;
                *(float_u *)v38 = f32_fma(v35 * v26, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v37), insert128(__clobbered_xmm2, as_u32(v36), 0, 32), (uint128_t)as_u32(f32_min_x86(v37, v36)))), *(float_u *)v38);
                if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
                    v39 = (struct s_143ba9fd0_38 *)a6;
                    v39->f0x0_64 = 10;
                    v39->f0x8_32 = 0x3dcccccd;
                }
                v9 = 0;
            }
        }
    }
    if (v3 == 0) {
        return;
    }
    v40 = f32_max_x86(*(float_u *)&g_149e39560 * a3->f0x0_f32, a3->f0x4_f32);
    if (v40 > *(float_u *)&g_149e39554) {
        v41 = local_80;
        v42 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v41 << 4);
        if (__builtin_expect(!!(*(uint16_u *)(v42 + 8) != (uint16_t)(v41 >> 16)), 0)) {
            v43 = 0;
        } else {
            v44 = ((struct s_143ba9fd0_39 *)(*(ptr_u *)v42));
            if (v44 == NULL) {
                v43 = 0;
            } else {
                v45 = ((struct s_143ba9fd0_41 *)(*(ptr_u *)(v44->f0x8_64 + 32)));
                if (v45 == NULL) {
                    v43 = 0;
                } else {
                    v46 = v41 >> 32;
                    if ((uint16_t)(v41 >> 32) == 0xfffe) {
                        v47 = v41 >> 48;
                        VCALL(v45, 9)(v45, v47 != 0xffff ? v47 : 0,   &v43);
                    } else if (v45->f0x10_8 != 6) {
                        v48 = v41 >> 48;
                        VCALL(v45, 9)(v45, v48 != 0xffff ? v48 : 0,   &v43);
                    } else {
                        v49 = (uint16_t)sub_1403dc2f0(v44, v46);
                        if (v49 == 0xffff) {
                            v43 = 0;
                        } else if (v49 >= v45->f0x9a_16) {
                            v43 = 0;
                        } else {
                            v50 = ((struct s_143ba9fd0_41 *)(*(ptr_u *)(v45->f0x70_64 + ((uint64_t)v49 << 3))));
                            if (v50 == NULL) {
                                v43 = 0;
                            } else {
                                v51 = v41 >> 48;
                                VCALL(v50, 9)(v50, v51 != 0xffff ? v51 : 0,   &v43);
                            }
                        }
                    }
                }
            }
        }
        v52 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        if (((uint8_t (*)(FD_ANYARGS))v52->vt->vf13)(v52, v43, 0x13d55654)   == 0) {
            v53 = local_80;
            v54 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v53 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(v54 + 8) != (uint16_t)(v53 >> 16)), 0)) {
                v55 = 0;
            } else {
                v56 = ((struct s_143ba9fd0_42 *)(*(ptr_u *)v54));
                if (v56 == NULL) {
                    v55 = 0;
                } else {
                    v57 = ((struct s_140443a80_39 *)(*(ptr_u *)(v56->f0x8_64 + 32)));
                    if (v57 == NULL) {
                        v55 = 0;
                    } else {
                        v58 = v53 >> 32;
                        if ((uint16_t)(v53 >> 32) == 0xfffe) {
                            v59 = v53 >> 48;
                            VCALL(v57, 9)(v57, v59 != 0xffff ? v59 : 0,   &v55);
                        } else if (v57->f0x10_8 != 6) {
                            v60 = v53 >> 48;
                            VCALL(v57, 9)(v57, v60 != 0xffff ? v60 : 0,   &v55);
                        } else {
                            v61 = (uint16_t)sub_1403dc2f0(v56, v58);
                            if (v61 == 0xffff) {
                                v55 = 0;
                            } else if (v61 >= v57->f0x9a_16) {
                                v55 = 0;
                            } else {
                                v62 = ((struct s_140443a80_39 *)(*(ptr_u *)(v57->f0x70_64 + ((uint64_t)v61 << 3))));
                                if (v62 == NULL) {
                                    v55 = 0;
                                } else {
                                    v63 = v53 >> 48;
                                    VCALL(v62, 9)(v62, v63 != 0xffff ? v63 : 0,   &v55);
                                }
                            }
                        }
                    }
                }
            }
            v64 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            if (((uint8_t (*)(FD_ANYARGS))v64->vt->vf13)(v64, v55, 0x4448d6ca)   == 0) goto L_143baa42e;
        }
        if (((v8 ^ 1) | v9) != 0) goto L_b58;
    L_143baa42e:
        v65 = a1->f0x9c_32;
        v66 = *(float_u *)&g_146dd5d7c * 0.07333334f;
        v67 = (struct s_143ba9fd0_46 *)sub_144e63d10(v65);
        v68 = v67->f0x22c_32;
        v69 = sub_140aef940(v65);
        sub_144e40a00(v67, &local_78);
        v70 = local_78;
        v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = rsqrtps(v73);
        v75 = v_fcmp_olt32x4(0, v73) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v70);
        local_78 = v75;
        v76 = v_shuffle32x4(v_fmul32x4(v75, u128(0xbf800000, 0x8000000080000000)), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7))) >= 0.8f) || *(uint8_t *)(a5 + 41) == 0), 0)) {
            v78 = sub_144dc06c0(v67->f0xb5c_32);
            v79 = (uint32_t)v78 >= *(uint32_u *)&g_149e39728;
        } else {
            v79 = 0;
        }
        if (__builtin_expect(!!(v40 > v66), 0)) {
            if ((v79 | (uint8_t)v69 | (uint8_t)((v68 >> 11) & 1)) != 0) {
                v80 = (void *)a5;
                *(float_u *)v80 = f32_max_x86(*(float_u *)v80, v40 * *(float_u *)((uint8_t)v69 != 0 ? (uint64_t)&g_149e3951c : ((v68 & 0x800) != 0 ? (uint64_t)&g_149e3951c : (uint64_t)&g_149e39518)));
                if (v8 != 0) {
                    v81 = a1->f0x9c_32;
                    if ((uint8_t)sub_144e72530(v81) != 0) {
                        v82 = sub_144ef6280(v81);
                        if ((*(uint8_t *)(v82 + 75) & 2) != 0) {
                            v83 = a5 + 37;
                            *(uint8_t *)v83 = *(uint8_t *)v83 | 0x40;
                        } else if ((*(uint8_t *)(v82 + 215) & 2) != 0) {
                            v84 = a5 + 37;
                            *(uint8_t *)v84 = *(uint8_t *)v84 | 0x40;
                        }
                    }
                }
            }
        }
    }
L_b58:
    v85 = (struct s_143ba9fd0_45 *)a5;
    if (v85->f0x29_8 != 0 || (v9 | (v8 ^ 1)) == 0) {
        return;
    }
    v86 = v85->f0x0_f32;
    if (!(*(float_u *)&g_149e39544 > v86)) {
        if (!(25.0f >= v86)) {
            return;
        }
        v87 = 0x200000000;
    } else {
        v87 = 0x100000000;
    }
    v88 = a5 + 32;
    *(uint64_u *)v88 = *(uint64_u *)v88 | v87;
    return;
}

void sub_143baa5e0(struct s_143baa5e0_0 *a1, struct s_143baa5e0_1 *a2, void *a3, struct s_143baa5e0_3 *a4)
{
    struct s_143baa5e0_32 *v1;
    struct s_143baa5e0_3 *v2;
    struct s_143baa5e0_33 *v3;
    int32_t v4, v6, v7, v8, v10, v12, v13, v14, v17, v18, v30, v33, v37;
    struct s_143baa5e0_1 *v5;
    void *v9;
    struct s_143baa5e0_34 *v11;
    struct s_143baa5e0_35 *v15;
    uint64_t v16, v29;
    struct s_143baa5e0_36 *v19;
    struct s_143baa5e0_37 *v20;
    uint8_t v21;
    struct s_14142cd10_0 *v22;
    float v23, v25, v27, v31, v35;
    uint128_t v24, v26, v28, v32;
    struct s_143baa5e0_40 *v34;
    struct s_143baa5e0_41 *v36;
    struct s_143baa5e0_42 *v38;
    struct s_143baa5e0_38 *v39;
    uint8_t local_60[24];

    v1 = (struct s_143baa5e0_32 *)sub_144f03110(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = a4;
        v3 = NULL;
    } else {
        v4 = v1->f0x50_32;
        if (v4 == 0x1ffff) {
            v2 = a4;
        } else {
            v5 = ((struct s_143baa5e0_1 *)(*(ptr_u *)&g_14abb6918));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if (!((~v7 & v5->f0x30_32) != 0)) {
                v8 = v7 & 0x7fe0000;
                if (v8 != (v4 & 0xfffe0000)) {
                    v2 = (struct s_143baa5e0_3 *)(uint64_t)v8;
                } else {
                    v9 = (void *)v5->f0x0_64;
                    if (v9 != NULL) {
                        v2 = (struct s_143baa5e0_3 *)(uint64_t)v8;
                        v3 = ((struct s_1400016d0_33 *)(((char *)(v9)) + v6 * v5->f0x8_32));
                        goto L_b11;
                    }
                    v2 = (struct s_143baa5e0_3 *)(uint64_t)v8;
                }
            } else {
                v2 = (struct s_143baa5e0_3 *)(uint64_t)v7;
            }
        }
        v10 = v1->f0x4c_32;
        if (v10 == 0x1ffff) {
            v3 = NULL;
        } else {
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v12 = v10 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v11->f0x30_32) != 0) {
                v3 = NULL;
            } else if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                v3 = NULL;
            } else {
                v3 = (struct s_143baa5e0_33 *)(v12 * v11->f0x8_32 + v11->f0x0_64);
            }
        }
    }
L_b11:
    a4->f0x0_32 = 0;
    if (!(*(float_u *)a3 > *(float_u *)&g_149e39564)) {
        return;
    }
    v14 = a2->f0x9c_32;
    v15 = (struct s_143baa5e0_35 *)sub_144fab120(v14);
    if (v15 != NULL) {
        v16 = v15->f0x8_64;
        if (__builtin_expect(!!((uint8_t)sub_141924ff0(v16) == 0), 1)) {
            if ((uint8_t)sub_140333a20(v16, ((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32) == 0) {
                v17 = a2->f0x9c_32;
                goto L_b27;
            }
            v2 = (struct s_143baa5e0_3 *)__clobbered_r9;
        }
        v18 = a1->f0x9c_32;
        v19 = (struct s_143baa5e0_36 *)sub_144eda820(v18);
        v20 = (struct s_143baa5e0_37 *)sub_144dd7540(v18);
        if (__builtin_expect(!!(v19 == NULL || v20 == NULL || (v19->f0x14_32 & 2) == 0), 0)) {
            if (v20 == NULL) goto L_b31;
            v21 = 0;
        } else if (v20->f0x8f8_64 != (uint64_t)a2) {
            v21 = 0;
        } else {
            if (v3 == NULL) {
                return;
            }
            v21 = (uint8_t)sub_144fe0120(v3, a1, 1, ((uint64_t)v2 & 0xffffffffffffff00) | 1, 1, 1);
        }
        if (v20->f0x8f8_64 == (uint64_t)a2) {
            if (__builtin_expect(!!((v21 | (*(uint32_u *)&g_14abbef40 - v20->f0x900_32 < *(uint32_u *)&g_149e39720)) != 0), 0)) {
                return;
            }
        } else if (v21 != 0) {
            return;
        }
    L_b31:
        a4->f0x0_32 = *(uint32_u *)a3;
        v22 = (struct s_14142cd10_0 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v22 == NULL) {
            a4->f0x0_32 = 0;
        } else if ((uint8_t)sub_144eea720(v22, 1, 0) == 0) {
            if ((uint8_t)sub_144e63790(v22, 1) == 0) {
                if ((uint8_t)sub_144e637b0(v22, 1) == 0) {
                    a4->f0x0_32 = 0;
                } else {
                    a4->f0x0_f32 = a4->f0x0_f32 * *(float_u *)&g_149e3958c;
                    v23 = *(float_u *)&g_149e395a0;
                    ((void (*)(FD_ANYARGS))sub_14088b860)(a1,   &v24);
                    a4->f0x0_f32 = f32_min_x86(a4->f0x0_f32, as_f32((uint32_t)v24) * v23);
                    a4->f0x24_8 = a4->f0x24_8 | 3;
                }
            } else {
                a4->f0x0_f32 = a4->f0x0_f32 * *(float_u *)&g_149e39588;
                v25 = *(float_u *)&g_149e3959c;
                ((void (*)(FD_ANYARGS))sub_14088b860)(a1,   &v26);
                a4->f0x0_f32 = f32_min_x86(a4->f0x0_f32, as_f32((uint32_t)v26) * v25);
                a4->f0x24_8 = a4->f0x24_8 | 2;
            }
        } else {
            a4->f0x0_f32 = a4->f0x0_f32 * *(float_u *)&g_149e39584;
            v27 = *(float_u *)&g_149e39598;
            ((void (*)(FD_ANYARGS))sub_14088b860)(a1,   &v28);
            a4->f0x0_f32 = f32_min_x86(a4->f0x0_f32, as_f32((uint32_t)v28) * v27);
        }
        v29 = sub_144f3aef0(a2->f0x9c_32);
        if (v29 != 0) {
            v30 = (uint32_t)sub_1450e52e0(((void *)(v29 + 16)), 116);
            if (v30 != 0 && *(uint32_u *)&g_14abbef40 < v30 + 250) {
                a4->f0x0_f32 = a4->f0x0_f32 * *(float_u *)(g_149e39590 + ((uint64_t)(*(uint32_u *)(a2->f0x20_64 + 456) == 4) << 2));
                v31 = *(float_u *)&g_149e39598;
                ((void (*)(FD_ANYARGS))sub_14088b860)(a1, 116,   &v32);
                a4->f0x0_f32 = f32_min_x86(a4->f0x0_f32, as_f32((uint32_t)v32) * v31);
            }
        }
        if (v3 != NULL) {
            v33 = v3->f0x9c_32;
            v34 = (struct s_143baa5e0_40 *)sub_144eda820(v33);
            v35 = a4->f0x0_f32;
            v36 = (struct s_143baa5e0_41 *)v34->f0x110_64;
            if (v36 == NULL) {
                v37 = v33;
            } else {
                v35 = v35 * v36->f0x14_f32;
                a4->f0x0_f32 = v35;
                v37 = v3->f0x9c_32;
            }
            v38 = (struct s_143baa5e0_42 *)sub_144da6540(v37);
            if (v38 != NULL && v35 > 0.0f) {
                v38->f0xc40_32 = *(uint32_u *)&g_14abbef40;
            }
        }
        sub_14033d4d0(local_60);
        a4->f0x18_64 = *(uint64_u *)&local_60[16];
        *(uint128_u *)(((char *)((void *)a4)) + 8) = *(uint128_u *)local_60;
        return;
    }
    v17 = v14;
L_b27:
    if ((uint8_t)sub_144ed9fc0(v17) != 0) {
        v39 = (struct s_143baa5e0_38 *)sub_1450f21c0(v17);
        if ((uint8_t)sub_144ead4e0(v39->f0x8_64, ((void *)(v39->f0x28_64))) != 0) {
            a4->f0x0_f32 = *(float_u *)&g_149e39540 * *(float_u *)a3;
        }
    }
    return;
}

int32_t sub_143baa9e0(struct s_143baa9e0_0 *a1, struct s_143baa9e0_1 *a2, struct s_143baa9e0_2 *a3, struct class_14641c978 *a4, uint64_t a5, uint64_t a6)
{
    struct s_143baa9e0_32 *v1;
    struct s_143baa9e0_33 *v2;
    struct s_143baa9e0_34 *v3;
    void *v4, *v90, *v91;
    uint64_t v5, v7, v8, v9, v12, v19, v20, v21, v24, v31, v32, v33, v36, v43, v44, v45, v48, v55, v56,
        v74;
    uint8_t v6;
    struct s_143baa9e0_35 *v10;
    struct s_143baa9e0_37 *v11, *v16;
    uint32_t v13, v14, v17, v25, v26, v29, v37, v38, v41, v49, v50, v53, v69, v73, v81;
    uint16_t v15, v27, v39, v51, v79, v80;
    struct class_14651c7e0 *v18;
    struct s_143baa9e0_38 *v22;
    struct s_143baa9e0_40 *v23, *v28;
    struct class_14651c7e0 *v30;
    struct s_143baa9e0_41 *v34;
    struct s_143baa9e0_43 *v35, *v40;
    struct class_14651c7e0 *v42;
    struct s_143baa9e0_44 *v46;
    struct s_143baa9e0_46 *v47, *v52;
    struct class_14651c7e0 *v54;
    uint128_t v57, v58, v59, v60, v62, v63, v64, v66, v67, v70, v71, v72, v82, v83, v84, v85, v86, v88;
    float v61, v65, v87, v89, v92, v93;
    struct s_143baa9e0_47 *v68;
    struct s_1453725b0_1 *v75;
    struct s_143baa9e0_48 *v76;
    struct s_143baa9e0_49 *v77;
    struct s_143baa9e0_51 *v78;
    uint8_t local_cc8[16];
    uint8_t local_cb8[16];
    uint8_t local_ca8[16];
    uint128_t local_c98;
    uint128_t local_c88;
    uint128_t local_c78;
    uint64_t local_c60;
    uint128_t local_c58;
    uint8_t local_c48[16];
    uint128_t local_c38;
    uint8_t local_c28[24];
    uint8_t local_708[16];

    v1 = (struct s_143baa9e0_32 *)a6;
    if (a3 != NULL) {
        v2 = (struct s_143baa9e0_33 *)sub_14536abf0(a3->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_143baa9e0_34 *)sub_1452f7180(v2->f0x16c_32);
            if (v3 != NULL) {
                v4 = (void *)v3->f0x10_64;
                if ((*(uint8_t *)(((char *)(v4)) + 844) & 8) != 0 || (*(uint8_t *)(((char *)(v4)) + 850) & 0x20) != 0 || *(int8_t *)(((char *)(v4)) + 842) < 0) goto L_143baab54;
            }
        }
        if ((a3->f0x102_8 & 0x40) == 0) {
            v5 = sub_144e8f2f0(a3, ((struct s_140001830_35 *)(&g_149a9f780)));
            v6 = (uint8_t)sub_1450ed730(a3->f0x9c_32);
            if (((uint8_t)v5 | v6) != 1) goto L_b43;
            sub_1453752a0(((struct s_1406b7ae0_0 *)(a4)), ((struct s_1402c5990_0 *)(local_cc8)));
            v7 = *(uint64_u *)local_cc8;
            v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(v8 + 8) != (uint16_t)(v7 >> 16)), 0)) {
                v9 = 0;
            } else {
                v10 = ((struct s_143baa9e0_35 *)(*(ptr_u *)v8));
                if (v10 == NULL) {
                    v9 = 0;
                } else {
                    v11 = ((struct s_143baa9e0_37 *)(*(ptr_u *)(v10->f0x8_64 + 32)));
                    if (v11 == NULL) {
                        v9 = 0;
                    } else {
                        v12 = v7 >> 32;
                        if ((uint16_t)(v7 >> 32) == 0xfffe) {
                            v13 = v7 >> 48;
                            VCALL(v11, 9)(v11, v13 != 0xffff ? v13 : 0,   &v9);
                        } else if (v11->f0x10_8 != 6) {
                            v14 = v7 >> 48;
                            VCALL(v11, 9)(v11, v14 != 0xffff ? v14 : 0,   &v9);
                        } else {
                            v15 = (uint16_t)sub_1403dc2f0(v10, v12);
                            if (v15 == 0xffff) {
                                v9 = 0;
                            } else if (v15 >= v11->f0x9a_16) {
                                v9 = 0;
                            } else {
                                v16 = ((struct s_143baa9e0_37 *)(*(ptr_u *)(v11->f0x70_64 + ((uint64_t)v15 << 3))));
                                if (__builtin_expect(!!(v16 == NULL), 1)) {
                                    v9 = 0;
                                } else {
                                    v17 = v7 >> 48;
                                    VCALL(v16, 9)(v16, v17 != 0xffff ? v17 : 0,   &v9);
                                }
                            }
                        }
                    }
                }
            }
            v18 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            if (((uint8_t (*)(FD_ANYARGS))v18->vt->vf13)(v18, v9, 0x20835954)   != 0) goto L_b43;
            v19 = *(uint64_u *)local_cc8;
            v20 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v19 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(v20 + 8) != (uint16_t)(v19 >> 16)), 0)) {
                v21 = 0;
            } else {
                v22 = ((struct s_143baa9e0_38 *)(*(ptr_u *)v20));
                if (__builtin_expect(!!(v22 == NULL), 0)) {
                    v21 = 0;
                } else {
                    v23 = ((struct s_143baa9e0_40 *)(*(ptr_u *)(v22->f0x8_64 + 32)));
                    if (v23 == NULL) {
                        v21 = 0;
                    } else {
                        v24 = v19 >> 32;
                        if ((uint16_t)(v19 >> 32) == 0xfffe) {
                            v25 = v19 >> 48;
                            VCALL(v23, 9)(v23, v25 != 0xffff ? v25 : 0,   &v21);
                        } else if (v23->f0x10_8 != 6) {
                            v26 = v19 >> 48;
                            VCALL(v23, 9)(v23, v26 != 0xffff ? v26 : 0,   &v21);
                        } else {
                            v27 = (uint16_t)sub_1403dc2f0(v22, v24);
                            if (v27 == 0xffff) {
                                v21 = 0;
                            } else if (v27 >= v23->f0x9a_16) {
                                v21 = 0;
                            } else {
                                v28 = ((struct s_143baa9e0_40 *)(*(ptr_u *)(v23->f0x70_64 + ((uint64_t)v27 << 3))));
                                if (v28 == NULL) {
                                    v21 = 0;
                                } else {
                                    v29 = v19 >> 48;
                                    VCALL(v28, 9)(v28, v29 != 0xffff ? v29 : 0,   &v21);
                                }
                            }
                        }
                    }
                }
            }
            v30 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            if (((uint8_t (*)(FD_ANYARGS))v30->vt->vf13)(v30, v21, 0xf400b3c8)   != 0) goto L_b43;
            v31 = *(uint64_u *)local_cc8;
            v32 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v31 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(v32 + 8) != (uint16_t)(v31 >> 16)), 0)) {
                v33 = 0;
            } else {
                v34 = ((struct s_143baa9e0_41 *)(*(ptr_u *)v32));
                if (v34 == NULL) {
                    v33 = 0;
                } else {
                    v35 = ((struct s_140443a80_39 *)(*(ptr_u *)(v34->f0x8_64 + 32)));
                    if (v35 == NULL) {
                        v33 = 0;
                    } else {
                        v36 = v31 >> 32;
                        if ((uint16_t)(v31 >> 32) == 0xfffe) {
                            v37 = v31 >> 48;
                            VCALL(v35, 9)(v35, v37 != 0xffff ? v37 : 0,   &v33);
                        } else if (v35->f0x10_8 != 6) {
                            v38 = v31 >> 48;
                            VCALL(v35, 9)(v35, v38 != 0xffff ? v38 : 0,   &v33);
                        } else {
                            v39 = (uint16_t)sub_1403dc2f0(v34, v36);
                            if (v39 == 0xffff) {
                                v33 = 0;
                            } else if (v39 >= v35->f0x9a_16) {
                                v33 = 0;
                            } else {
                                v40 = ((struct s_140443a80_39 *)(*(ptr_u *)(v35->f0x70_64 + ((uint64_t)v39 << 3))));
                                if (v40 == NULL) {
                                    v33 = 0;
                                } else {
                                    v41 = v31 >> 48;
                                    VCALL(v40, 9)(v40, v41 != 0xffff ? v41 : 0,   &v33);
                                }
                            }
                        }
                    }
                }
            }
            v42 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            if (((uint8_t (*)(FD_ANYARGS))v42->vt->vf13)(v42, v33, 0x13d55654)   != 0) goto L_b43;
            v43 = *(uint64_u *)local_cc8;
            v44 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v43 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(v44 + 8) != (uint16_t)(v43 >> 16)), 0)) {
                v45 = 0;
            } else {
                v46 = ((struct s_143baa9e0_44 *)(*(ptr_u *)v44));
                if (v46 == NULL) {
                    v45 = 0;
                } else {
                    v47 = ((struct s_14010e990_37 *)(*(ptr_u *)(v46->f0x8_64 + 32)));
                    if (v47 == NULL) {
                        v45 = 0;
                    } else {
                        v48 = v43 >> 32;
                        if ((uint16_t)(v43 >> 32) == 0xfffe) {
                            v49 = v43 >> 48;
                            VCALL(v47, 9)(v47, v49 != 0xffff ? v49 : 0,   &v45);
                        } else if (v47->f0x10_8 != 6) {
                            v50 = v43 >> 48;
                            VCALL(v47, 9)(v47, v50 != 0xffff ? v50 : 0,   &v45);
                        } else {
                            v51 = (uint16_t)sub_1403dc2f0(v46, v48);
                            if (v51 == 0xffff) {
                                v45 = 0;
                            } else if (v51 >= v47->f0x9a_16) {
                                v45 = 0;
                            } else {
                                v52 = ((struct s_14010e990_37 *)(*(ptr_u *)(v47->f0x70_64 + ((uint64_t)v51 << 3))));
                                if (v52 == NULL) {
                                    v45 = 0;
                                } else {
                                    v53 = v43 >> 48;
                                    VCALL(v52, 9)(v52, v53 != 0xffff ? v53 : 0,   &v45);
                                }
                            }
                        }
                    }
                }
            }
            v54 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            v55 = v54->vt->vf13(v54, v45, 0x4448d6ca);
            v56 = ((uint64_t)(sub_144dd11e0(a3->f0x9c_32)));
            if ((uint8_t)v55 != 0 || v56 == 0) goto L_b43;
            sub_1406b8080(((struct s_1406b7ae0_0 *)(a4)), local_c48);
            sub_1406b7ae0(((struct s_1406b7ae0_0 *)(a4)), ((struct s_1402c5990_0 *)(&local_c60)));
            sub_1400e21d0(&local_c38, local_c60, local_c48);
            v57 = local_c38;
            v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v60) > 1e-6f)) {
                v61 = 0.0f;
                v62 = 0x3f800000;
            } else {
                v63 = rsqrtps(v60);
                v64 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v63, v63), v60), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63);
                v61 = 1.0f / as_f32((uint32_t)v64);
                v62 = v_fmul32x4(v64, v57);
            }
            sub_1406b7e20(((struct s_1406b7ae0_0 *)(a4)), &local_c78);
            if (v6 != 0) {
                v65 = 0.5f;
            } else {
                v65 = 0.1f;
            }
            if (!(v61 > v65)) goto L_b43;
            v66 = v_shuffle32x4(v_fmul32x4(v62, local_c78), 0, 0, 1, 2, 7);
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7))) > 0.8f)) goto L_b43;
            v68 = (struct s_143baa9e0_47 *)sub_144e63d10(a1->f0x9c_32);
            if (v68 == NULL || v68->f0x698_8 != 1) {
                v69 = 0;
            } else {
                v70 = *(uint128_t *)(((char *)((void *)v68)) + 1632);
                sub_1406b7e20(((struct s_1406b7ae0_0 *)(a4)), local_708);
                v71 = v_shuffle32x4(v_fmul32x4(v70, *(uint128_u *)local_708), 0, 0, 1, 2, 7);
                v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                v69 = ((uint64_t)(uint32_t)v55 & 0xffffffffffffff00) | (uint8_t)(-0.85f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))));
            }
            sub_1453752a0(((struct s_1406b7ae0_0 *)(a4)), ((struct s_1402c5990_0 *)(local_708)));
            v73 = *(uint32_u *)local_708;
            v74 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v73 << 4);
            if (*(uint16_u *)(v74 + 8) != (uint16_t)(v73 >> 16)) {
                v75 = NULL;
            } else {
                v75 = ((struct class_146208640 *)(*(ptr_u *)v74));
            }
            sub_1453725b0(((struct s_144ee9d60_0 *)(local_c28)), v75);
            if ((uint8_t)v69 == 0) {
                if ((uint8_t)sub_144ee9de0(*(uint64_u *)local_c28, *(uint32_u *)&local_c28[20]) != 0) {
                    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_708)), ((struct class_1461bf888 *)(local_c28)), 0);
                    *(ptr_u *)local_cb8 = local_708;
                    *(uint64_u *)&local_cb8[8] = 0;
                    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_cb8)));
                    v76 = ((struct s_143baa9e0_48 *)(*(ptr_u *)local_cb8));
                    if (v76 == NULL) {
                        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_708)));
                    } else {
                        *(uint32_u *)&local_cc8[12] = v69;
                        do {
                            if (v76->f0x660_32 == 0) goto continue_b98;
                            if (v76->f0x664_32 == 0) goto continue_b98;
                            sub_144e3ba40(v76->f0x658_64, local_ca8);
                            v77 = (struct s_143baa9e0_49 *)sub_14507deb0(v76->f0x664_32);
                            if (v77 != NULL && (v77->f0xfa_8 & 8) != 0) {
                                v78 = ((struct s_143baa9e0_51 *)(*(ptr_u *)(v77->f0x8_64 + 32)));
                                if (v78->f0x10_8 == 6) {
                                    v79 = *(uint16_u *)&local_ca8[4];
                                    if (v79 != 0xfffe) {
                                        if (v78->f0x88_64 != 0) {
                                            v80 = (uint16_t)sub_1403dc2f0(v77, v79);
                                            if (v80 == 0xffff || !((*(uint32_u *)(v78->f0x88_64 + ((uint32_t)v80 << 4)) >> 19) & 1)) goto L_143bab0fe;
                                            goto continue_b98;
                                        }
                                    }
                                }
                                goto continue_b98;
                            }
                        L_143bab0fe:
                            v81 = v76->f0x674_32;
                            local_c98 = *(uint128_t *)(((char *)((void *)v76)) + 1424);
                            sub_140aa8120(&local_c98, v81, local_ca8);
                            sub_1406b7e20(((struct s_1406b7ae0_0 *)(a4)), &local_c88);
                            v82 = v_shuffle32x4(v_fmul32x4(local_c88, *(uint128_u *)local_ca8), 0, 0, 1, 2, 7);
                            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                            if (!(-0.85f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7))))) goto continue_b98;
                            if (!(v76->f0x670_f32 > 0.5f)) goto continue_b98;
                            v69 = ((uint64_t)&local_c88 & 0xffffffffffffff00) | 1;
                            sub_1451f5410(((struct s_1451f5ac0_0 *)(local_708)));
                            goto L_b101;
                        continue_b98:
                            sub_14033c5e0(((struct s_14033c5e0_0 *)(local_cb8)));
                            v76 = ((struct s_143baa9e0_48 *)(*(ptr_u *)local_cb8));
                        } while (v76 != NULL);
                        v69 = *(uint32_u *)&local_cc8[12];
                        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_708)));
                    }
                }
            }
        L_b101:
            if ((uint8_t)v69 == 0) goto L_b43;
            v1->f0x0_32 = 0x41200000;
            v1->f0x20_8 = v1->f0x20_8 | 0x20;
            return ((uint64_t)a4 & 0xffffffffffffff00) | 1;
        }
    L_143baab54:
        v1->f0x0_32 = 0;
        v1->f0x29_8 = 0;
        return ((uint64_t)a4 & 0xffffffffffffff00) | 1;
    }
L_b43:
    if (a2->f0x10_32 == 0 || a2->f0x156_8 != 1) {
        return 0;
    }
    if (a2->f0x8_64 == 0) {
        return 1;
    }
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v84);
    sub_14026db50(&local_c58, a2, (uint32_t)(uint16_t)v84 | 0x10000);
    v85 = local_c58;
    v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
    v87 = *(float_u *)&g_149e39568;
    v88 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    v89 = v87 * v87;
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7))) >= v89)) {
        return 1;
    }
    v90 = (void *)a2->f0x8_64;
    v91 = (void *)a5;
    v92 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v90, 6))(v90, v89));
    if (!(v92 > 10000.0f)) {
        if (!(v92 > *(float_u *)&g_149e39570)) {
            return 1;
        }
        v93 = *(float_u *)&g_149e39574;
    } else {
        v93 = *(float_u *)&g_149e39578;
    }
    v1->f0x0_f32 = v93 * *(float_u *)v91;
    return 1;
}

void sub_143bab230(struct s_143bab230_0 *a1, struct s_143bab230_1 *a2, struct class_14641c978 *a3)
{
    struct s_144e409c0_0 *v1;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v19;
    float v6;
    struct s_144e409c0_0 *v10;
    uint64_t v18;
    uint64_t local_7c0;
    uint128_t local_7b8;
    uint64_t local_7a0;
    uint64_t local_798;
    uint64_t local_790;
    uint64_t local_788;
    uint64_t local_780;
    uint8_t local_778[16];
    uint8_t local_768[16];
    uint8_t local_758[16];
    uint8_t local_748[16];
    uint8_t local_738[16];
    uint128_t local_728;
    uint8_t local_718[368];
    uint8_t local_5a8[48];

    v1 = (struct s_144e409c0_0 *)sub_1450bb780(a2->f0x9c_32);
    if (v1 == NULL) {
        local_7b8 = 0;
        v2 = 0;
    } else {
        sub_144e409c0(v1, &local_7b8);
        v2 = local_7b8;
    }
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v5) > 1e-6f)) {
        v6 = 0.0f;
        v7 = 0x3f800000;
    } else {
        v8 = rsqrtps(v5);
        v9 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
        v6 = 1.0f / as_f32((uint32_t)v9);
        v7 = v_fmul32x4(v9, v2);
    }
    v10 = (struct s_144e409c0_0 *)sub_144e63d10(a1->f0x9c_32);
    if (v10 == NULL) {
        v11 = 0;
    } else {
        sub_144e409c0(v10, &local_728);
        v11 = local_728;
    }
    if (__builtin_expect(!!(v6 > 2.0f), 1)) {
        v12 = v_shuffle32x4(v_fmul32x4(v11, v7), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = (uint128_t)as_u32(f32_max_x86(0.0f, f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))), v6)));
        v15 = v_fmuladd32x4(v7, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fneg32x4(v2));
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 0.010000001f) {
            local_7c0 = (uint64_t)a1;
            v18 = a3->f0x160_64;
            sub_1406b8080(((struct s_1406b7ae0_0 *)(a3)), local_738);
            sub_1406b7e20(((struct s_1406b7ae0_0 *)(a3)), local_748);
            sub_1406b8080(((struct s_1406b7ae0_0 *)(a3)), local_758);
            sub_1453752a0(((struct s_1406b7ae0_0 *)(a3)), ((struct s_1402c5990_0 *)(&local_788)));
            sub_1406b7ae0(((struct s_1406b7ae0_0 *)(a3)), ((struct s_1402c5990_0 *)(&local_790)));
            ((struct class_14641c978 *)((struct class_14641c978 *)local_718))->ctor(local_790, local_788, local_758, ((uint64_t)(local_748)), ((uint64_t)(local_738)), v18, 0);
            sub_140ecb270(((struct s_14053f670_0 *)(local_5a8)));
            v19 = local_7b8;
            local_798 = 0x40000000000000;
            *(uint128_t *)&local_5a8[32] = v19;
            sub_1453752a0(((struct s_1406b7ae0_0 *)(local_718)), ((struct s_1402c5990_0 *)(&local_7a0)));
            sub_1406b8080(((struct s_1406b7ae0_0 *)(local_718)), local_768);
            local_780 = 0x7834603f00000000;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(local_778)), 0);
            sub_143bab520(((struct s_140a5bdf0_0 *)(local_5a8)), a2, ((struct s_1400016d0_33 *)(local_7c0)), ((struct s_140001830_35 *)(&local_780)), 0, ((uint64_t)(local_768)), ((uint64_t)(local_718)), ((uint64_t)(&local_798)), local_7a0, 0x42700000, 0);
            sub_141ac9120(((struct s_140a5bdf0_0 *)(local_5a8)), 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            sub_1404b6960(((struct s_1404b6960_0 *)(local_5a8)));
        }
    }
    return;
}

void sub_143bab520(struct s_143bab520_0 *a1, struct s_140b79f20_1 *a2, struct s_140b79d70_0 *a3, struct s_143bab520_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint8_t a11)
{
    struct s_140a5be10_1 *v1;
    uint32_t v2, v5;
    uint64_t v3, v4;
    uint8_t v6;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = (struct s_140a5be10_1 *)a7;
    v2 = a5;
    v3 = a8;
    v4 = a9;
    v5 = a10;
    v6 = a11;
    local_48 = *(uint128_t *)a6;
    *(uint128_t *)local_38 = *(uint128_u *)a4;
    *(uint64_u *)&local_38[16] = a4->f0x10_64;
    sub_14152d830(a1, a2, a3, ((struct s_140001830_35 *)(local_38)), v2, ((uint64_t)(&local_48)), 0, v3, 0, v4, v5, v6);
    a1->f0x230_8 = a1->f0x230_8 | 0x10;
    sub_140a5be10(((struct s_1406b7ae0_0 *)(((char *)((void *)a1)) + 576)), v1); return;
}

void sub_143bab5f0(struct s_143bab5f0_0 *a1, struct s_143bab5f0_1 *a2, uint128_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_143bab5f0_32 *v1;
    uint8_t v2, v3;
    struct s_144e40a00_0 *v4;
    struct s_144e40a00_0 *v5;
    float v6, v7;
    struct s_143bab5f0_34 *v8;
    uint8_t local_68[16];
    uint8_t local_58[12];

    v1 = (struct s_143bab5f0_32 *)a5;
    if (a2 == NULL) {
        v2 = 0;
    } else {
        v3 = a2->f0x30_8;
        if (v3 != 3) {
            v2 = 0;
        } else {
            v2 = *(uint8_t *)(sub_144e63d10(a2->f0x9c_32) + 564) >> 4;
        }
        if (((uint32_t)28 >> ((uint32_t)v3 & 0x1f)) & 1) {
            v4 = (struct s_144e40a00_0 *)sub_144e63d10(a1->f0x9c_32);
            if (v4 == NULL) {
                *(uint128_t *)local_68 = 0;
            } else {
                sub_144e40a00(v4, local_68);
            }
            v5 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
            if (v5 != NULL) {
                sub_144e40a00(v5, local_58);
                v6 = *(float_u *)&local_58[8];
                if (0.0f > v6) {
                    v7 = v6 - *(float_u *)&local_68[8];
                    if (*(float_u *)&g_149e395f4 > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000))), v7)) {
                        v1->f0x0_32 = 0;
                        return;
                    }
                }
            }
        }
    }
    sub_142b84ff0(a1, a3, v1, ((char *)((void *)v1)) + 32, a6);
    if ((v1->f0x24_8 & 0x40) == 0) {
        if (*(float_u *)&g_149e39554 > *(float_u *)a4) {
            v1->f0x0_32 = 0;
        }
    }
    v8 = (struct s_143bab5f0_34 *)sub_144e63d10(a1->f0x9c_32);
    if (v8 == NULL || (v8->f0x234_8 & 0x10) != 0 || (v2 & 1) != 0) {
        return;
    }
    sub_143cb0030(((struct s_143cb0030_0 *)(v8)));
    return;
}

void sub_143bab760(struct s_143bab760_0 *a1, struct s_143bab760_1 *a2, uint64_t a3, struct s_143bab760_3 *a4, uint64_t a5)
{
    struct s_143bab760_32 *v1;
    struct s_1453d8250_0 *v2;
    float v3, v5, v47, v48, v49, v55, v59, v60;
    uint8_t v4, v12;
    uint128_t v6, v7, v8, v16, v18, v21, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36,
        v38, v40, v41, v42, v43, v44, v45, v51, v52, v53, v56, v57, v58, v61;
    uint32_t v9, v13, v39, v54;
    struct s_143bab760_34 *v10;
    struct s_143bab760_35 *v11;
    struct s_14138ba40_0 *v14;
    void *v15, *v37;
    uint64_t v17, v30, v46;
    struct s_143bab760_38 *v19;
    struct s_143bab760_40 *v20;
    uint16_t v22;
    bool v50;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_143bab760_32 *)a5;
    v1->f0x0_32 = 0;
    v2 = (struct s_1453d8250_0 *)sub_144eda820(a1->f0x9c_32);
    if (v2 == NULL) {
        v3 = *(float_u *)&g_149e394cc;
        v4 = 0;
    } else if ((uint8_t)sub_1453d8250(v2, 0, 0, 0) == 0) {
        v3 = *(float_u *)&g_149e394cc;
        v4 = 0;
    } else {
        v3 = *(float_u *)&g_149e394d0;
        v4 = 1;
    }
    v5 = v3 * v3;
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_a8);
    v6 = local_a8;
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > v5)), 0)) {
        return;
    }
    if (sub_144dd1490(((struct s_14002cd70_0 *)(a2->f0x20_64)), ((struct s_14002cd70_0 *)(a2->f0x38_64))) == 0) {
        return;
    }
    if (*(uint64_u *)(((char *)(sub_144dd1490(((struct s_14002cd70_0 *)(a2->f0x20_64)), ((struct s_14002cd70_0 *)(a2->f0x38_64))))) + 32) == 0) {
        return;
    }
    v9 = a1->f0x9c_32;
    v10 = (struct s_143bab760_34 *)sub_144e63d10(v9);
    v11 = (struct s_143bab760_35 *)sub_1450f21c0(v9);
    if (v10 == NULL) {
        v12 = 0;
    } else {
        v13 = v10->f0x234_32;
        if ((v13 >> 20) & 1) {
            v12 = 1;
        } else if ((v11->f0x4ac_32 & 0xf) == 4) {
            v12 = 0;
        } else {
            v14 = (struct s_14138ba40_0 *)sub_1450021f0(v13, v10->f0xb30_32);
            if (v14 == NULL) {
                v12 = 0;
            } else {
                v12 = (uint8_t)sub_14138ba40(v14, a2);
            }
        }
    }
    v15 = *(ptr_u *)(((char *)(sub_144dd1490(((struct s_14002cd70_0 *)(a2->f0x20_64)), ((struct s_14002cd70_0 *)(a2->f0x38_64))))) + 32);
    v16 = v_fsub32x4(*(uint128_t *)(((char *)(v15)) + 32), *(uint128_u *)(((char *)(v15)) + 48));
    v17 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v17 + 8) != (uint16_t)(a3 >> 16)), 0)) {
        v18 = 0;
    } else {
        v19 = ((struct s_143bab760_38 *)(*(ptr_u *)v17));
        if (v19 == NULL) {
            v18 = 0;
        } else {
            v20 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v19->f0x8_64 + 32)));
            if (v20 == NULL) {
                v21 = 0;
            } else if ((((uint16_t)(a3 >> 32) == 0xfffe) | (v20->f0x10_8 != 6)) != 0) {
                v21 = 0;
            } else {
                v22 = (uint16_t)sub_1403dc2f0(v19, (uint16_t)(uint32_t)(a3 >> 32));
                if (__builtin_expect(!!(v22 == 0xffff || v22 >= v20->f0x9a_16), 0)) {
                    v21 = 0;
                } else {
                    v21 = *(uint128_t *)(v20->f0x78_64 + ((uint32_t)v22 << 6) + 48);
                }
            }
            v23 = *(uint128_t *)(((char *)((void *)v19)) + 128);
            v24 = (uint32_t)v21;
            v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v26 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v23);
            v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v28 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27);
            v29 = v_fround_rtz32x4(v_fmul32x4(v26, v28));
            v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
            v31 = ((uint128_t)v30 << 64) | v30;
            v32 = v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v31, 0, 1, 2, 4);
            v33 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v19)) + 112), 4, 5, 6, 3), v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v19)) + 96), 4, 5, 6, 3), v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v19)) + 80), v32)));
            v34 = v_shuffle32x4(v33, v31, 0, 1, 2, 4);
            v35 = v_fround_rtz32x4(v_fmul32x4(v34, v28));
            v36 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
            v18 = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v34), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v32), 0, 1, 2, 7);
            v1 = (struct s_143bab760_32 *)a5;
        }
    }
    v37 = ((char *)((void *)a2)) + 80;
    v38 = *(uint128_t *)v37;
    v39 = a2->f0x9c_32;
    v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v41 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v43 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v40, v40, 1, 3), v18), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v42, v42, 1, 3), v_fneg32x4(v41)));
    v44 = v_shuffle32x4(v_fmul32x4(v43, v38), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    ((void (*)(FD_ANYARGS))sub_14006d3e0)(*(uint64_u *)(((char *)(sub_144e2a320(v39))) + 8),   &v46);
    v47 = as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3)) * 0.5f;
    v48 = *(float_u *)&g_149e394d4;
    v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
    v50 = (uint8_t)v46 != 0;
    if ((((uint8_t)(v50 ? (uint32_t)!(v48 - v47 > v49) : (uint32_t)!(v49 > v47 - v48)) | v12) & 1) == 0) {
        v51 = v_shuffle32x4(v_fmul32x4(v43, *(uint128_u *)(((char *)((void *)a2)) + 64)), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        if (as_f32((uint32_t)v16) * 0.5f > f32_max_x86(as_f32((uint32_t)(v53 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v53))) {
            if (v4 == 0) {
                v54 = v39;
            } else {
                v1->f0x20_8 = v1->f0x20_8 | 0x20;
                v54 = a2->f0x9c_32;
                v38 = *(uint128_t *)v37;
            }
            v55 = a4->f0x0_f32;
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v54))), &local_b8);
            v56 = v_shuffle32x4(v_fmul32x4(v38, local_b8), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            if (v50) {
                v59 = f32_fma(-as_f32((uint32_t)v58), v55, -0.0f);
            } else {
                v59 = as_f32((uint32_t)v58) * v55;
            }
            v1->f0x0_f32 = v59;
            v1->f0x0_f32 = v59 * *(float_u *)(g_149e394d8 + ((uint64_t)(a2->f0xfa_8 != 13) << 2));
            if ((uint8_t)sub_144ed25d0(a1->f0x9c_32) == 0) {
                return;
            }
            v1->f0x28_8 = 1;
            return;
        }
    }
    v60 = a4->f0x4_f32;
    if ((v12 & !(v60 > *(float_u *)&g_149e394bc)) == 0) {
        ((void (*)(FD_ANYARGS))sub_143babc40)(v60,   &v61);
        v1->f0x0_32 = v61;
        v1->f0x0_f32 = as_f32((uint32_t)v61) * *(float_u *)(g_149e394dc + ((uint64_t)v12 << 2));
    }
    return;
}

void sub_143babc40(float a1)
{
    return;
}

float sub_143babca0(struct s_143babca0_0 *a1, uint64_t a2, struct s_143babca0_2 *a3)
{
    int64_t v1, v2, v9, v10, v11, v12, v18, v19;
    uint128_t v3;
    struct s_143babca0_32 *v4;
    void *v5;
    struct s_143babca0_33 *v6;
    bool v7;
    uint16_t v8, v15, v22;
    struct s_143babca0_34 *v13;
    struct s_143babca0_36 *v14, *v16;
    struct class_14651c7e0 *v17;
    struct s_143babca0_37 *v20;
    struct s_143babca0_39 *v21, *v23;
    struct class_14651c7e0 *v24;
    float v25;

    v1 = (uint32_t)(uint16_t)a2 << 4;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a2 >> 16)) {
        ((void (*)(FD_ANYARGS))sub_143babc40)(a3->f0x4_32,   &v3);
        return as_f32((uint32_t)v3) * *(float_u *)&g_149e394e4;
    }
    v4 = ((struct s_14155a610_136 *)(*(ptr_u *)v2));
    if (v4 == NULL) {
        ((void (*)(FD_ANYARGS))sub_143babc40)(a3->f0x4_32,   &v3);
        return as_f32((uint32_t)v3) * *(float_u *)&g_149e394e4;
    }
    v5 = (void *)v4->f0x8_64;
    v6 = ((struct s_143babca0_33 *)(*(ptr_u *)(((char *)(v5)) + 32)));
    if (v6 == NULL) {
        ((void (*)(FD_ANYARGS))sub_143babc40)(a3->f0x4_32,   &v3);
        return as_f32((uint32_t)v3) * *(float_u *)&g_149e394e4;
    }
    v7 = (uint16_t)(a2 >> 32) == 0xfffe;
    if (__builtin_expect(!!(!v7 && v6->f0x10_8 == 6), 1)) {
        v8 = (uint16_t)sub_1403dc2f0(v4, (uint16_t)(uint32_t)(a2 >> 32));
        if (v8 == 0xffff || v8 >= v6->f0x9a_16) {
            ((void (*)(FD_ANYARGS))sub_143babc40)(a3->f0x4_32,   &v3);
            return as_f32((uint32_t)v3) * *(float_u *)&g_149e394e4;
        }
        v5 = (void *)v6->f0x70_64;
        v6 = ((struct s_143babca0_33 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)v8 << 3))));
        if (v6 == NULL) {
            ((void (*)(FD_ANYARGS))sub_143babc40)(a3->f0x4_32,   &v3);
            return as_f32((uint32_t)v3) * *(float_u *)&g_149e394e4;
        }
    }
    v9 = a2 >> 48;
    v10 = v9 == 0xffff ? 0 : (uint32_t)v9;
    if (__builtin_expect(!!(!((VCALL(v6, 9)(v6, v10, a3, v5)   >> 34) & 1)), 1)) {
        ((void (*)(FD_ANYARGS))sub_143babc40)(a3->f0x4_32,   &v3);
        return as_f32((uint32_t)v3) * *(float_u *)&g_149e394e4;
    }
    if (!(a3->f0x4_f32 > *(float_u *)&g_149e39554)) {
        return 0.0f;
    }
    v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (__builtin_expect(!!(*(uint16_u *)(v11 + 8) != (uint16_t)(a2 >> 16)), 0)) {
        v12 = 0;
    } else {
        v13 = ((struct s_143babca0_34 *)(*(ptr_u *)v11));
        if (v13 == NULL) {
            v12 = 0;
        } else {
            v14 = ((struct s_143babca0_36 *)(*(ptr_u *)(v13->f0x8_64 + 32)));
            if (v14 == NULL) {
                v12 = 0;
            } else if (v7) {
                VCALL(v14, 9)(v14, v10,   &v12);
            } else if (v14->f0x10_8 != 6) {
                VCALL(v14, 9)(v14, v10,   &v12);
            } else {
                v15 = (uint16_t)sub_1403dc2f0(v13, (uint16_t)(uint32_t)(a2 >> 32));
                if (v15 == 0xffff) {
                    v12 = 0;
                } else if (v15 >= v14->f0x9a_16) {
                    v12 = 0;
                } else {
                    v16 = ((struct s_143babca0_36 *)(*(ptr_u *)(v14->f0x70_64 + ((uint64_t)v15 << 3))));
                    if (v16 == NULL) {
                        v12 = 0;
                    } else {
                        VCALL(v16, 9)(v16, v10,   &v12);
                    }
                }
            }
        }
    }
    v17 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    if (((uint8_t (*)(FD_ANYARGS))v17->vt->vf13)(v17, v12, 0x13d55654)   != 0) {
        return 0.0f;
    }
    v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (__builtin_expect(!!(*(uint16_u *)(v18 + 8) != (uint16_t)(a2 >> 16)), 0)) {
        v19 = 0;
    } else {
        v20 = ((struct s_143babca0_37 *)(*(ptr_u *)v18));
        if (v20 == NULL) {
            v19 = 0;
        } else {
            v21 = ((struct s_140443a80_39 *)(*(ptr_u *)(v20->f0x8_64 + 32)));
            if (v21 == NULL) {
                v19 = 0;
            } else if (v7) {
                VCALL(v21, 9)(v21, v10,   &v19);
            } else if (v21->f0x10_8 != 6) {
                VCALL(v21, 9)(v21, v10,   &v19);
            } else {
                v22 = (uint16_t)sub_1403dc2f0(v20, (uint16_t)(uint32_t)(a2 >> 32));
                if (v22 == 0xffff) {
                    v19 = 0;
                } else if (v22 >= v21->f0x9a_16) {
                    v19 = 0;
                } else {
                    v23 = ((struct s_140443a80_39 *)(*(ptr_u *)(v21->f0x70_64 + ((uint64_t)v22 << 3))));
                    if (v23 == NULL) {
                        v19 = 0;
                    } else {
                        VCALL(v23, 9)(v23, v10,   &v19);
                    }
                }
            }
        }
    }
    v24 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    if (((uint8_t (*)(FD_ANYARGS))v24->vt->vf13)(v24, v19, 0x4448d6ca)   == 0) {
        v25 = a3->f0x0_f32;
        if (v25 > *(float_u *)&g_146dd5d7c * 0.07333334f) {
            if (sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1640))), 304) != 0) {
                return 0.0f;
            }
            return v25 * *(float_u *)&g_149e39518;
        }
    }
    return 0.0f;
}

void sub_143babf30(struct s_143babf30_0 *a1, struct class_14641c978 *a2, struct s_143babf30_2 *a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8)
{
    struct s_143babf30_32 *v1;
    struct s_143babf30_33 *v2;
    uint8_t v3, v13;
    float v4, v5, v8, v9, v10, v14, v18, v19, v20, v21, v25;
    uint128_t v6, v7, v15, v16, v17;
    uint32_t v11;
    struct s_143babf30_34 *v12;
    struct s_143babf30_35 *v22;
    int32_t v23;
    struct s_143babf30_36 *v24;
    uint64_t local_80;
    uint128_t local_78;

    v1 = (struct s_143babf30_32 *)a8;
    v2 = (struct s_143babf30_33 *)sub_144dd1230(a3->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else if ((v2->f0x10_8 & 1) == 0) {
        v3 = 0;
    } else {
        v3 = 1;
        if ((uint32_t)a3->f0xfa_8 - 7 <= 1) {
            v1->f0x29_8 = 0;
        }
    }
    if (__builtin_expect(!!(v1->f0x29_8 != 0), 0)) {
        return;
    }
    v4 = as_f32(a6);
    v5 = as_f32(a5);
    v6 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a4, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    if (!(*(float_u *)&g_149e394c0 > v8)) {
        v9 = *(float_u *)&g_149e39568;
        if (a3->f0xfa_8 == 7) {
            if ((uint8_t)sub_14528e7f0(a3->f0x9c_32) != 0) {
                v9 = *(float_u *)&g_149e3956c;
            }
        }
        if (!(v4 > v9)) {
            return;
        }
        if (v3 == 0) {
            v10 = v5 * *(float_u *)&g_149e394e8;
        } else {
            v10 = v5 * *(float_u *)&g_149e395a4;
        }
    } else {
        v11 = a3->f0x9c_32;
        v12 = (struct s_143babf30_34 *)sub_144ec2d10(v11);
        if (v12 == NULL || (v12->f0xfc_8 & 4) == 0) {
            if (!(v8 > *(float_u *)&g_149e394c4)) {
                if (a3->f0xfa_8 == 7) {
                    return;
                }
                if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
                    return;
                }
                v10 = v5 * *(float_u *)&g_149e394e8 * *(float_u *)&g_149e39510;
            } else {
                v13 = a7;
                v14 = v4 * *(float_u *)(v3 != 0 ? (uint64_t)&g_149e395a4 : (uint64_t)&g_149e394e8);
                v1->f0x0_f32 = v14;
                if (v13 != 0) {
                    v14 = as_f32((uint32_t)~(int32_t)-(int32_t)(v5 < *(float_u *)&g_149e39568) & as_u32(v14));
                }
                v1->f0x0_f32 = v14;
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a3->f0x9c_32))), &local_78);
                v15 = local_78;
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
                v19 = as_f32(rsqrtss(as_u32(v18)));
                v20 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18));
                v21 = *(float_u *)&g_149e39568;
                if (!(v21 * v21 > v20 * v20)) {
                    return;
                }
                v10 = 0.0f;
            }
        } else {
            v22 = (struct s_143babf30_35 *)sub_14515d910(v11);
            if (v22 == NULL) {
                return;
            }
            sub_1406b7ae0(((struct s_1406b7ae0_0 *)(a2)), ((struct s_1402c5990_0 *)(&local_80)));
            v23 = (uint32_t)sub_140cf3a50(v22, local_80);
            if (v23 < 0) {
                return;
            }
            v24 = ((struct s_143babf30_36 *)(*(ptr_u *)(v22->f0x98_64 + ((uint64_t)(uint32_t)v23 << 3))));
            if (v24 == NULL) {
                return;
            }
            v25 = v24->f0xbc0_f32;
            v1->f0x0_f32 = v25;
            if (v3 == 0) {
                return;
            }
            v10 = v25 * *(float_u *)&g_149e395a4;
        }
    }
    v1->f0x0_f32 = v10;
    return;
}

void sub_143bac1e0(uint32_t a1, struct s_143bac1e0_1 *a2, struct class_14641c978 *a3)
{
    uint32_t v1, v5, v8, v9, v13;
    struct s_143bac1e0_32 *v2;
    struct s_143bac1e0_33 *v3;
    uint8_t v4;
    void *v6;
    struct s_143bac1e0_34 *v7;
    uint64_t v10, v11;
    struct s_143bac1e0_36 *v12;
    float v14, v22;
    uint128_t v15, v16, v17, v18, v19, v20, v21;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];

    v1 = a2->f0x9c_32;
    v2 = (struct s_143bac1e0_32 *)sub_144f1bf10(v1);
    v3 = (struct s_143bac1e0_33 *)sub_144e63d10(a1);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = v3->f0x988_32;
        if (__builtin_expect(!!(v5 == 0x1ffff), 0)) {
            v6 = NULL;
            v4 = v6 == a2;
        } else {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v8 = v5 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) {
                v10 = 0;
            } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v10 = 0;
            } else {
                v10 = v8 * v7->f0x8_32 + v7->f0x0_64;
            }
            v4 = v10 == (uint64_t)a2;
        }
    }
    v11 = sub_140b29550(*(uint32_u *)(a2->f0x20_64 + 1028), v1, 0xffffffff00000000);
    if (v2 == NULL) {
        return;
    }
    if (((uint8_t)v11 & (v4 ^ 1)) != 0) {
        return;
    }
    v12 = (struct s_143bac1e0_36 *)sub_1451f88f0(v2->f0x24_32, ((void *)(v2->f0x30_64)), 5);
    if (v12 == NULL) {
        return;
    }
    v13 = *(uint32_u *)(v12->f0x8_64 + 48);
    ((void (*)(FD_ANYARGS))sub_1406b7ae0)(a3, &local_b0, 5);
    if (v13 != (uint32_t)sub_14108d2a0(local_b0)) {
        return;
    }
    v14 = *(float_u *)(v12->f0x8_64 + 8);
    if (!(0.0f > v14)) {
        if (!(1.0f > f32_min_x86(1.0f, v14))) {
            return;
        }
    }
    sub_1406b7e20(((struct s_1406b7ae0_0 *)(a3)), &local_78);
    sub_1406b8080(((struct s_1406b7ae0_0 *)(a3)), &local_88);
    local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_a8, &local_98);
    v15 = v_fsub32x4(local_98, local_88);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15), local_78), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 0.0f)) {
        return;
    }
    if (v4 != 0) {
        v22 = 0.0f;
    } else {
        v22 = 40.0f;
    }
    if (a3->f0xe0_f32 >= v22) {
        *(ptr_u *)local_68 = &local_b8;
        local_b8 = (uint64_t)a2;
        *(ptr_u *)&local_68[8] = (void *)sub_143bac440;
        *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_68[24] = (void *)sub_140004380;
        sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_68)));
    }
    return;
}

void sub_143bac440(void *a1)
{
    struct s_143bac440_33 *v1;
    struct s_141aba480_0 *v2;
    uint32_t local_4;

    v1 = (struct s_143bac440_33 *)sub_144f1bf10(*(uint32_u *)(*(uint64_u *)a1 + 156));
    v2 = (struct s_141aba480_0 *)sub_14099b8c0(v1->f0x24_32, ((void *)(v1->f0x30_64)), 5);
    local_4 = 0;
    sub_141aba480(v2, 1.0f, 1, &local_4, 0, 1);
    return;
}

int32_t sub_143bac4a0(struct s_143bac4a0_0 *a1, struct s_143bac4a0_1 *a2, struct class_14641c978 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_143bac4a0_33 *v1;
    struct s_143bac4a0_34 *v2;
    uint8_t v3, v18, v26, v29, v34, v53, v57, v68;
    void *v4, *v63;
    uint128_t v5, v7, v24, v33, v37, v38, v39, v43, v44, v45, v46, v47, v49, v50, v51, v52, v54, v56,
        v58, v59, v60;
    uint32_t v6, v9, v17, v20, v21, v30, v41, v64, v66, v67, v70;
    struct s_143bac4a0_35 *v8;
    uint64_t v10, v11, v23, v40, v42, v62, v65, v71, v72;
    float v12, v13, v14, v15, v31, v48;
    struct s_143bac4a0_36 *v16;
    struct s_143bac4a0_37 *v19;
    struct s_143bac4a0_38 *v22;
    struct s_140c96df0_0 *v25;
    struct s_143bac4a0_39 *v27;
    struct s_143bac4a0_40 *v28;
    struct s_1454e8ad0_0 *v32;
    struct s_143bac4a0_41 *v35;
    struct s_143bac4a0_43 *v36;
    struct s_143bac4a0_45 *v55;
    struct s_143bac4a0_46 *v61;
    struct s_143bac4a0_47 *v69;
    struct s_140054d50_0 *v73;
    uint8_t local_229;
    uint64_t local_228;
    uint8_t local_220[8];
    uint8_t local_218[24];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint64_t local_1c0;
    uint8_t local_1b8[97];
    uint128_t local_148;
    uint8_t local_138[16];
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];

    v1 = (struct s_143bac4a0_33 *)a6;
    v2 = (struct s_143bac4a0_34 *)a5;
    sub_14033d4d0(local_1b8);
    v1->f0x18_64 = *(uint64_u *)&local_1b8[16];
    *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)local_1b8;
    sub_1453752a0(((struct s_1406b7ae0_0 *)(a3)), ((struct s_1402c5990_0 *)(&local_228)));
    sub_1406b7ae0(((struct s_1406b7ae0_0 *)(a3)), ((struct s_1402c5990_0 *)(local_220)));
    v3 = a2->f0xfa_8;
    if (v3 <= 14) {
        switch ((uint64_t)v3) {
        case 0: case 3:
            sub_143bac1e0(a1->f0x9c_32, a2, a3);
            break;
        case 1:
            v4 = (void *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1616))), 2);
            if (v4 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 137))(v4)   != 0) {
                    return 0;
                }
            }
            v5 = sub_143babca0(a1, local_228, v2);
            v1->f0x0_32 = v5;
            goto L_b7;
        case 2: case 7: case 8: case 9: case 14:
            sub_1406b7e20(((struct s_1406b7ae0_0 *)(a3)), local_1b8);
            sub_143babf30(a1, a3, a2, local_1b8, v2->f0x0_32, v2->f0x4_32, (uint8_t)a4, ((uint64_t)(v1)));
            goto L_b7;
        case 4: case 5: case 6: case 10: case 11:
            break;
        case 12: case 13:
            sub_143bab760(a1, a2, local_228, v2, ((uint64_t)(v1)));
            goto L_b7;
        default:
            __unreachable();
        }
    }
    v6 = v2->f0x0_32;
    sub_1406b7e20(((struct s_1406b7ae0_0 *)(a3)), local_f8);
    v7 = sub_143ba8380(a1, a2, local_228, *(uint64_u *)local_220, v2->f0x4_32, ((uint64_t)(local_f8)), (uint8_t)a4, v6);
    v1->f0x0_32 = v7;
L_b7:
    v8 = (struct s_143bac4a0_35 *)sub_1450f21c0(a1->f0x9c_32);
    v9 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if (v8 == NULL) {
        return v9;
    }
    if ((v8->f0x4ac_32 & 0xf) == 4) {
        v10 = *(uint64_u *)&g_146df5b88;
        v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        *(uint64_u *)&g_146df5b88 = v11;
        v12 = a3->f0xe8_f32;
        v13 = (float)(int32_t)((uint32_t)v11 & 0x7fff) * 3.051851e-5f;
        if (!(v12 > 150.0f)) {
            v14 = 0.1f;
        } else {
            v15 = f32_fma(v12, 0.0011764705f, -0.17647058f);
            v14 = as_f32((uint32_t)v_select32x4(insert128(0x3a9a33cd, (uint32_t)-(int32_t)(v15 < 0.0f), 0, 32), u128(0x3f3333333f333333, 0x3f3333333f333333), insert128(0x3e99999a, as_u32(f32_fma(f32_min_x86(1.0f, v15), 0.3f, 0.7f)), 0, 32)));
        }
        if (v14 > v13) {
            v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            *(uint32_u *)&local_1b8[8] = 0x1ffff;
            v17 = (uint32_t)(((uint64_t)a1 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_1b8[8] = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
            *(uint32_u *)&local_1b8[12] = 0x1ffff;
            *(v256_u *)&local_1b8[16] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_1b8[48] = 0xffff;
            *(uint128_u *)&local_1b8[52] = 0;
            *(uint128_u *)&local_1b8[72] = 0;
            *(uint64_u *)&local_1b8[88] = 0x1000001;
            *(uint8_t *)&local_1b8[96] = 0;
            v18 = a2->f0x30_8;
            v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
            v20 = (uint32_t)(((uint64_t)a2 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
            v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
            *(v256_u *)local_c8 = v256(0, 0, 0, 0);
            *(v256_u *)local_e8 = v256(0, 0, 0, 0);
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_1b8[12] = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((v21 << 5) & 0xffc00000);
            sub_1427ae2c0(((void *)(*(uint64_u *)&g_14ab56d70)), ((struct s_1427ad370_2 *)(local_1b8)), ((uint64_t)(local_e8)), ((uint64_t)(local_c8)), ((uint64_t)(local_a8)));
            sub_140155cf0(((struct s_140155cf0_0 *)(&local_1b8[72])));
        }
    }
    v22 = (struct s_143bac4a0_38 *)sub_1450bb780(a1->f0x9c_32);
    if (v22 == NULL) {
        return v9;
    }
    if ((uint8_t)sub_142d7b1d0(v8, local_228) == 0) {
        return v9;
    }
    v23 = sub_144ecd460(v22->f0x8_64);
    *(uint64_u *)local_218 = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_218[8])), 0);
    sub_1406b7e20(((struct s_1406b7ae0_0 *)(a3)), &local_1d8);
    if (v23 == (uint64_t)a2) {
        return v9;
    }
    if (__builtin_expect(!!(sub_144db7a10(a2->f0x9c_32) == 0), 0)) {
        return v9;
    }
    sub_141a10c20(local_1b8);
    v24 = sub_141a10520(local_228, a2, ((struct s_14003be70_32 *)(local_1b8)));
    v25 = (struct s_140c96df0_0 *)sub_144f1bf10(a2->f0x9c_32);
    if (v25 == NULL) {
        v26 = 0;
    } else {
        v27 = (struct s_143bac4a0_39 *)sub_140c96df0(v25, *(uint64_u *)local_220);
        if (v27 == NULL) {
            v26 = 0;
        } else {
            v28 = (struct s_143bac4a0_40 *)v27->f0x8_64;
            v29 = v28->f0x18_8;
            if ((v29 & 1) != 0) {
                return v9;
            }
            v30 = v27->f0x58_32;
            if ((v30 & 0x40000) != 0) {
                return v9;
            }
            if ((v29 & 2) == 0 || (v29 & 4) != 0 || (v30 & 0x400000) != 0) {
                v31 = v28->f0x8_f32;
                v26 = (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v31), 0) & (uint32_t)v_fcmp_uge32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v31)), 0, 32), 0x3c23d70a);
            } else {
                v26 = 0;
            }
        }
    }
    if (!(as_f32((uint32_t)v24) > 0.0f) || (v26 & 1) != 0) {
        return v9;
    }
    v32 = (struct s_1454e8ad0_0 *)sub_14515d910(a2->f0x9c_32);
    if (v32 == NULL) {
        v33 = 0;
        v34 = 0;
    } else {
        v35 = (struct s_143bac4a0_41 *)sub_1454e8ad0(v32);
        if (__builtin_expect(!!(v35 == NULL), 1)) {
            v33 = 0;
            v34 = 0;
        } else {
            if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 == -1) {
                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v36 = (struct s_143bac4a0_43 *)v35->f0x1188_64;
            if (v36 == NULL) {
                v36 = ((struct s_140004550_0 *)(*(ptr_u *)&g_14a01fe40));
            }
            v34 = v36->f0xc_f32 > 100.0f;
            sub_1424f4950(((char *)((void *)v35)) + 2784, &local_1e8);
            v33 = local_1e8;
        }
    }
    sub_1406b7e20(((struct s_1406b7ae0_0 *)(a3)), &local_108);
    v37 = v_shuffle32x4(v_fmul32x4(v33, local_108), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v39);
    local_229 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > 1000.0f;
    sub_1406b8080(((struct s_1406b7ae0_0 *)(a3)), local_118);
    v40 = local_228;
    v41 = (uint32_t)(uint16_t)v39 | 0x10000;
    sub_14026e850(&local_1f8, ((struct s_14002cd70_0 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (((uint32_t)v40 & 0xffff) << 4)))), v40, ((uint64_t)(local_118)), v41);
    sub_1414e9e90(((struct s_1414e9e90_0 *)(a3)), local_138);
    v42 = *(uint64_u *)local_220;
    sub_14026e850(&local_128, ((struct s_14002cd70_0 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (((uint32_t)v42 & 0xffff) << 4)))), v42, ((uint64_t)(local_138)), v41);
    v43 = local_128;
    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = rsqrtps(v46);
    v48 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v46)));
    if (!(v48 > 0.0f)) {
        v49 = 0;
    } else {
        v50 = v_shuffle32x4(v_fmul32x4(v43, local_1f8), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))) / (v48 * v48));
        v49 = v_fmuladd32x4(v_fneg32x4(v43), v_shuffle32x4(v52, v52, 0, 0, 0, 0), v43);
    }
    v53 = v34 & local_229;
    sub_1406b7e20(((struct s_1406b7ae0_0 *)(a3)), &local_148);
    v54 = v_fmul32x4(v49, local_148);
    v55 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)local_220 << 4))));
    sub_144e43930(v55, ((struct s_14016a100_0 *)(local_1b8)));
    v56 = VCALL(v55, 7)(v55, *(uint64_u *)local_1b8, 0, 1, 0);
    if (!(v48 > 2.0f)) {
        v57 = 0;
    } else {
        v58 = v_shuffle32x4(v54, 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))) > 0.0f)) {
            v57 = 0;
        } else {
            v57 = v48 * as_f32((uint32_t)v56) > 1500.0f;
        }
    }
    if (__builtin_expect(!!((v53 | v57) == 0), 0)) {
        return v9;
    }
    sub_141a10c20(local_1b8);
    v60 = *(uint128_u *)local_1b8;
    *(uint64_u *)&local_218[16] = *(uint64_u *)&local_1b8[16];
    *(uint128_t *)local_218 = v60;
    sub_141bfc6f0(((struct s_141bfc6f0_0 *)(local_1b8)));
    v61 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v62 = v61->f0x8_32;
    v63 = (void *)v61->f0x28_64;
    v64 = (uint32_t)(((uint64_t)a1 - v61->f0x0_64) / v62) & 0x1ffff;
    *(uint32_u *)local_1b8 = (*(uint32_u *)(((char *)(v63)) + ((uint64_t)v64 << 2)) & 0xfffe0000) | v64;
    v65 = sub_144eb3750(a2->f0x9c_32);
    if (v65 == 0) {
        v66 = 0x1ffff;
    } else {
        v67 = (uint32_t)((v65 - v61->f0x0_64) / v62) & 0x1ffff;
        v66 = (*(uint32_u *)(((char *)(v63)) + ((uint64_t)v67 << 2)) & 0xfffe0000) | v67;
    }
    *(uint32_u *)&local_1b8[4] = v66;
    v68 = a2->f0x30_8;
    v69 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v68 << 3))));
    v70 = (uint32_t)(((uint64_t)a2 - v69->f0x0_64) / v69->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1b8[8] = (((uint32_t)v68 & 0x1f) << 17) | v70 | ((*(uint32_u *)(v69->f0x28_64 + ((uint64_t)v70 << 2)) << 5) & 0xffc00000);
    v71 = ((int8_t (*)(FD_ANYARGS))sub_145ecb060)(0, 0);
    sub_1433a8d00(((struct s_14031ff90_0 *)(local_1b8)), local_228, (uint8_t)v71, 0);
    *(uint128_t *)&local_1b8[48] = local_1d8;
    sub_1406b8080(((struct s_1406b7ae0_0 *)(a3)), &local_1e8);
    v72 = local_228;
    *(uint128_t *)&local_1b8[64] = local_1e8;
    sub_142019360(((struct s_140cf4200_0 *)(local_1b8)), v72);
    sub_1406b7ae0(((struct s_1406b7ae0_0 *)(a3)), ((struct s_1402c5990_0 *)(&local_1c0)));
    sub_1458e37b0(v8, ((struct s_142d7b790_1 *)(local_1b8)), local_1c0, v24, ((uint64_t)(local_218)));
    v73 = ((struct class_1461fd800 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 152)));
    if ((uint8_t)sub_145ef4fc0(((struct s_140070800_0 *)(v73)), v8) != 0) {
        return v9;
    }
    sub_145d998d0(v73, v8);
    return v9;
}

void sub_143bace40(struct s_143bace40_0 *a1, void *a2, uint8_t a3, uint32_t a4)
{
    struct s_143bace40_32 *v1;
    float v2;
    uint64_t v3;

    v1 = (struct s_143bace40_32 *)sub_1450f21c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1409361e0(((struct s_1409363c0_0 *)(v1->f0x7e0_64)), 20.0f, 0.33f) != 0) {
        v2 = *(float_u *)(g_149e395d4 + ((uint64_t)(uint8_t)sub_144e52750(a1, a2, a3, a4) << 2));
        if (v2 > *(float_u *)a2) {
            *(float_u *)a2 = v2;
        }
        v3 = sub_144e52750(a1, ((void *)(__noarg)), __noarg, __noarg);
        *(float_u *)a2 = *(float_u *)a2 * *(float_u *)(g_149e395dc + ((uint64_t)(uint8_t)v3 << 2));
    }
    return;
}

__regs_t sub_143baced0(uint32_t a1, struct s_143baced0_1 *a2, uint64_t a3)
{
    uint64_t rsi;
    uint64_t rdi;
    uint128_t xmm0;
    uint64_t v1, v2, v3;
    uint128_t v4;
    float v5, v6;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    v1 = sub_144e72540(a1);
    if ((uint8_t)v1 != 0) {
        return __regs(  v1,   xmm0);
    }
    v2 = sub_140e0e4c0(a3);
    v3 = (uint32_t)v2;
    v4 = sub_143ba6b30((uint32_t)v2);
    v5 = as_f32((uint32_t)v4) * a2->f0x0_f32;
    xmm0 = insert128(v4, as_u32(v5), 0, 32);
    v1 = *(int32_u *)(g_14675a06c + (v3 << 2)) + (uint64_t)g_14675a06c;
    a2->f0x0_f32 = v5;
    switch (v3) {
    case 0: case 1:
        v6 = *(float_u *)&g_149e395c8;
        break;
    case 2:
        v6 = *(float_u *)&g_149e395c0;
        break;
    case 3:
        v6 = *(float_u *)&g_149e395c4;
        break;
    case 4:
        v6 = *(float_u *)&g_149e395bc;
        break;
    default:
        __indirect_jump(__undef64(),   v1,   g_14675a06c,   a2,   v3);
    }
    if (v6 > v5) {
        a2->f0x24_8 = a2->f0x24_8 | 1;
    }
    return __regs(  v1,   xmm0);
}

void sub_143bacf50(uint32_t a1, uint64_t a2, struct s_143bacf50_2 *a3)
{
    struct s_143bacf50_32 *v1;
    uint64_t v2;
    float v3, v4;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_143bacf50_32 *)sub_1450f21c0(a1);
    v2 = sub_140976140(v1->f0x564_32);
    if ((uint32_t)v2 >= (uint32_t)sub_1418d1cc0(v1)) {
        sub_140019da0(a3->f0xc_32, &local_30);
        sub_142d8f720(v1, a2, a3->f0x0_32, local_30); return;
    }
    sub_140019da0(a3->f0xc_32, &local_2c);
    if ((uint8_t)sub_142d8f750(v1->f0x558_32, v1->f0x560_32, a2, local_2c) != 0) {
        v3 = a3->f0x0_f32;
        v4 = v3 - v1->f0x568_f32;
        if (!(v4 > 0.0f)) {
            v4 = 0.0f;
        } else {
            v1->f0x568_f32 = v3;
        }
        a3->f0x0_f32 = v4;
        return;
    }
    sub_140019da0(a3->f0xc_32, &local_30);
    sub_142d8f720(v1, a2, a3->f0x0_32, local_30); return;
}

int32_t sub_143bad010(uint8_t a1, struct s_143bad010_1 *a2)
{
    uint32_t v1;

    if (a2 != NULL) {
        return a2->f0x30_8;
    }
    if ((uint32_t)((uint64_t)a1 - 6) > 1 && a1 != 15) {
        v1 = a1 != 16 ? (uint32_t)(a1 == 17) << 1 : 4;
    } else {
        v1 = 1;
    }
    return v1;
}

void sub_143bad050(struct s_143bad050_0 *a1, struct class_14641c978 *a2)
{
    uint64_t r13;
    uint32_t v1, v6, v19, v26, v33, v35, v36, v43, v48, v63, v64, v72, v73, v76, v78, v80, v88, v89, v90,
        v93, v94, v102, v103, v104, v105, v107, v108, v116, v125, v126, v143, v151, v152, v154, v158,
        v160, v169, v171;
    uint64_t v2, v4, v5, v12, v14, v15, v22, v24, v27, v28, v30, v31, v37, v39, v45, v47, v53, v54, v55,
        v56, v58, v59, v60, v61, v67, v69, v70, v75, v87, v91, v95, v96, v98, v99, v100, v101, v111, v115,
        v118, v129, v134, v137, v138, v139, v140, v141, v144, v146, v147, v148, v149, v157, v161, v165,
        v167, v170;
    struct s_143bad050_33 *v3;
    struct s_143bad050_34 *v7;
    uint128_t v8, v11, v13, v21, v25, v156, v162, v168;
    struct class_14641c978 *v9;
    struct s_143bad050_35 *v10;
    struct s_140b79f20_1 *v16;
    struct class_14641c978 *v17;
    float v18, v145, v153, v166;
    struct s_143bad050_37 *v20;
    int8_t v23, v32, v40, v42, v51, v97, v123, v124, v130, v131, v155, v163;
    struct s_143bad050_38 *v29;
    struct s_143bad050_39 *v34;
    struct s_143bad050_40 *v38;
    struct s_143bad050_43 *v41;
    uint16_t v44, v46, v49, v52, v65, v68, v127, v132, v135, v136;
    bool v50, v57, v62, v66, v74, v77, v82, v86, v106, v113, v117, v119, v122, v128, v133, v142;
    void *v71, *v109, *v114;
    int64_t v79, v81, v83, v84, v85, v110, v112, v120, v121;
    struct s_143bad050_44 *v92;
    struct s_143bad050_45 *v150;
    struct s_14016a100_1 *v159;
    struct class_14641c978 *v164;
    uint64_t local_6e0;
    uint64_t local_6d8;
    uint8_t local_6d0[32];
    uint8_t local_6b0[24];
    uint8_t local_698[36];
    uint8_t local_674[12];
    uint8_t local_668[16];
    uint8_t local_658[24];
    uint128_t local_638;
    uint64_t local_628;
    uint64_t local_620;
    uint8_t local_618[60];
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint8_t local_5b8[24];
    uint8_t local_598[24];

    local_6e0 = (uint64_t)a2;
    sub_1406b7ae0(((struct s_1406b7ae0_0 *)(a2)), ((struct s_1402c5990_0 *)(local_598)));
    v1 = *(uint32_u *)local_598;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        v3 = NULL;
        v4 = 0;
        v5 = 0;
    } else {
        v3 = ((struct s_14002cd70_0 *)(*(ptr_u *)v2));
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            v4 = 0;
            v5 = 0;
        } else {
            v5 = v3->f0x48_64;
            v4 = (r13 & 0xffffffffffffff00) | 1;
            if (((v5 != 0) & v3->f0x154_8) != 1) {
                v5 = 0;
            } else {
                v6 = *(uint32_u *)(v5 + 48);
                if (((uint32_t)28 >> (v6 & 0x1f)) & 1) {
                    v7 = (struct s_143bad050_34 *)sub_1450ed6c0(*(uint32_u *)(v5 + 156));
                    if (v7 != NULL && v7->f0x10_64 == (uint64_t)a1) {
                        return;
                    }
                    if ((uint8_t)v6 == 4 && (*(uint8_t *)(v5 + 258) & 0x40) != 0) {
                        return;
                    }
                }
            }
        }
    }
    *(uint32_u *)local_6d0 = 0;
    *(uint64_u *)&local_6d0[8] = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_6d0[16])), 0);
    *(uint64_u *)local_6b0 = 0;
    *(uint32_u *)&local_6b0[7] = 0;
    sub_140295de0(local_598);
    v8 = *(uint128_u *)local_598;
    v9 = (struct class_14641c978 *)local_6e0;
    *(uint64_u *)&local_6d0[24] = *(uint64_u *)&local_598[16];
    *(uint128_u *)&local_6d0[8] = v8;
    sub_1453752a0(((struct s_1406b7ae0_0 *)(v9)), ((struct s_1402c5990_0 *)(&local_6d8)));
    v10 = (struct s_143bad050_35 *)sub_1450f21c0(a1->f0x9c_32);
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    *(uint64_u *)&local_598[16] = *(uint64_u *)&g_14ab767b0;
    v11 = *(uint128_u *)&g_14ab767a0;
    *(uint128_t *)local_598 = v11;
    if (v3 == NULL) {
        *(uint64_u *)local_698 = 0xffffffff00000000;
    } else {
        sub_144e43930(v3, ((struct s_14016a100_0 *)(local_698)));
    }
    v12 = *(uint64_u *)local_698;
    v13 = *(uint128_t *)local_598;
    *(ptr_u *)local_618 = local_618;
    *(uint32_u *)&local_618[8] = 0;
    *(uint32_u *)&local_618[24] = 0;
    *(uint8_t *)&local_618[28] = 0;
    *(uint64_u *)&local_618[16] = v12;
    v14 = *(uint64_u *)&local_598[16];
    *(uint128_u *)&local_618[32] = v13;
    *(uint64_u *)&local_618[48] = v14;
    *(uint32_u *)&local_618[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_618)));
    *(uint8_t *)&local_618[57] = *(uint8_t *)&local_618[57] | 0x10;
    if ((uint8_t)v4 == 0) {
        v15 = (uint64_t)local_598;
        v16 = NULL;
    } else {
        v17 = (struct class_14641c978 *)local_6e0;
        *(uint64_u *)&local_668[8] = v4;
        sub_1414e9b80(((struct s_14029c530_1 *)(local_698)), a1, ((struct s_1414e9b80_2 *)(v5)), v17);
        v18 = *(float_u *)local_698;
        v19 = a1->f0x9c_32;
        v20 = (struct s_143bad050_37 *)sub_144e63d10(v19);
        local_5d8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v21 = sub_141fc7dc0(&local_5d8, v19);
        v22 = ((uint64_t)(sub_144de6230(v19)));
        *(uint8_t *)&local_6b0[9] = (as_f32((uint32_t)v21) > *(float_u *)&g_149e3954c) & (v22 == 0);
        if ((uint8_t)sub_144f8be40(v19, 0, 0) == 0) {
            v23 = 0;
        } else {
            v24 = sub_1411b4280(a1);
            v23 = (uint8_t)v24 ^ 1;
        }
        ((void (*)(FD_ANYARGS))sub_142965d50)(a1,   &v25);
        v26 = (uint32_t)sub_143bad010(v3->f0x155_8, ((struct s_14003d350_38 *)(v5))) - 1;
        *(uint64_u *)local_674 = 0;
        *(uint32_u *)&local_674[8] = 0;
        *(ptr_u *)&local_6b0[16] = v10;
        if (__builtin_expect(!!(v26 > 5), 0)) {
            *(float_u *)local_6d0 = v18 * *(float_u *)&g_149e39540;
            v27 = (uint64_t)local_698;
        } else {
            switch ((uint64_t)v26) {
            case 0: case 5:
                goto L_b18;
            case 1:
                *(uint32_u *)&local_618[8] = 10;
                sub_1451eda70(((struct s_1403315c0_1 *)(local_618)));
                if (v3->f0x155_8 == 17) {
                    v27 = (uint64_t)local_698;
                } else {
                    if (__builtin_expect(!!((uint8_t)sub_143bac4a0(((struct s_1400016d0_33 *)(a1)), ((struct s_1400016d0_33 *)(v5)), ((struct class_14641c978 *)(local_6e0)), v23, ((uint64_t)(local_698)), ((uint64_t)(local_6d0))) == 0), 1)) {
                        return;
                    }
                    v27 = (uint64_t)local_698;
                }
                break;
            case 2:
                v28 = v5 + 156;
                v29 = (struct s_143bad050_38 *)sub_145226dc0(*(uint32_u *)v28);
                v30 = sub_141365d70(a1);
                v31 = sub_144db7b20(a1->f0x9c_32);
                if (v29 == NULL) {
                    v32 = 0;
                } else {
                    v33 = v29->f0x664_32;
                    if (v33 == 0x1ffff) {
                        v32 = 0;
                    } else {
                        v34 = ((struct s_143bad050_39 *)(*(ptr_u *)&g_14abb6918));
                        v35 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)(v33 & 0x1ffff) << 2));
                        if ((~v35 & v34->f0x30_32) != 0) {
                            v32 = 0;
                        } else if ((v35 & 0x7fe0000) != (v33 & 0xfffe0000)) {
                            v32 = 0;
                        } else {
                            v32 = v34->f0x0_64 != 0;
                        }
                    }
                }
                if (__builtin_expect(!!((uint8_t)sub_144e238f0(*(uint32_u *)v28) != 0 || (((uint8_t)v30 | (uint8_t)v31) & v32) != 0), 0)) {
                    if ((uint64_t)v3 == ((uint64_t)(((struct class_1462f7170 *)((struct class_1462f7170 *)v5))->vf31()))) {
                        v36 = 14;
                    } else {
                        v36 = 16;
                    }
                } else {
                    v37 = sub_140330a40(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)), ((struct s_1400016d0_33 *)(v5)));
                    if ((uint64_t)v3 == ((uint64_t)(((struct class_1462f7170 *)((struct class_1462f7170 *)v5))->vf31()))) {
                        if ((uint8_t)v37 != 0) {
                            v36 = 14;
                        } else {
                            v36 = (uint8_t)sub_144e72530(*(uint32_u *)v28) != 0 ? (uint32_t)13 : 48;
                        }
                    } else if ((uint8_t)v37 != 0) {
                        v36 = 16;
                    } else {
                        v36 = 15;
                    }
                }
                *(uint32_u *)&local_618[8] = v36;
                sub_1451eda70(((struct s_1403315c0_1 *)(local_618)));
                v38 = (struct s_143bad050_40 *)sub_1450da490(a1->f0x9c_32);
                v10 = ((struct s_143bad050_35 *)(*(ptr_u *)&local_6b0[16]));
                if (v38 != NULL && (v38->f0x10_8 & 4) != 0) {
                    if ((uint8_t)sub_144f8be40(*(uint32_u *)v28, 0, 0) == 0) {
                        sub_143bab230(((struct s_140001440_32 *)(*(uint8_t *)(v5 + 48) == 3 ? v5 : 0)), ((struct s_1400016d0_33 *)(a1)), ((struct class_14641c978 *)(local_6e0)));
                    }
                }
                sub_143baa5e0(((struct s_1400016d0_33 *)(a1)), ((struct s_143baa5e0_1 *)(v5)), local_698, ((struct s_143baa5e0_3 *)(local_6d0)));
                v27 = v5;
                break;
            case 3:
                *(uint32_u *)&local_618[8] = 17;
                sub_1451eda70(((struct s_1403315c0_1 *)(local_618)));
                if ((uint8_t)sub_143baa9e0(a1, v3, ((struct s_1400016d0_33 *)(v5)), ((struct class_14641c978 *)(local_6e0)), ((uint64_t)(local_698)), ((uint64_t)(local_6d0))) == 0) goto L_b18;
                v27 = (uint64_t)local_698;
                break;
            case 4:
                *(float_u *)local_6d0 = v18 * *(float_u *)&g_149e39540;
                v27 = (uint64_t)local_698;
                break;
            default:
                __unreachable();
            }
        }
    L_b49:
        if (v20 != NULL) {
            if (0.0f > as_f32((uint32_t)v25) && (v20->f0x234_32 & 0x10) != 0) {
                *(uint32_u *)local_6d0 = 0;
            }
        }
        v39 = sub_144eb1320(a1->f0x9c_32);
        *(ptr_u *)&local_698[24] = a1;
        if ((uint8_t)v39 != 0) {
            if (sub_140c63b30(((struct s_1400016d0_33 *)(a1))) != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v40 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
                v41 = (struct s_143bad050_43 *)sub_144db7b80(a1->f0x9c_32);
                v42 = (v41 != NULL) & v40;
                v43 = (v27 & 0xffffffffffffff00) | v42;
                if (__builtin_expect(!!(v42 == 1), 1)) {
                    v44 = v41->f0x2be_16;
                    v45 = (uint64_t)v44 & 0xff;
                    if (v45 != 255) {
                        if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v45 >> 6) << 3) + 5016) >> ((uint64_t)v44 & 0x3f)) & 1) {
                            v43 = 0;
                            goto L_b95;
                        }
                    }
                    v46 = ((uint32_t)v44 & 0xffffff00) + v45 + 256;
                    v47 = v44;
                    v48 = v44;
                    for (;;) {
                        v49 = atomic_cas16((uint64_t)&v41->f0x2be_8, (uint16_t)v47, v46);
                        v50 = (uint16_t)v47 == v49;
                        v47 = v50 ? v47 : (v47 & 0xffffffffffff0000) | v49;
                        if (v50) break;
                        v46 = (uint32_t)v47 + 256;
                        v48 = v47;
                    }
                    *(uint64_u *)&local_698[16] = v5;
                    *(uint32_u *)&local_698[32] = v43;
                    if ((uint16_t)v48 > 255) {
                        if ((uint8_t)v48 != 255) {
                            v51 = v48;
                        } else {
                            do {
                                v52 = v41->f0x2be_16;
                            } while ((uint8_t)v52 == 255);
                            v51 = v52;
                        }
                    } else {
                        for (;;) {
                        continue_143bad6e3:
                            v53 = *(uint64_u *)&g_14a9b3da8;
                            v51 = v53 >> 32;
                            if ((uint16_t)(v53 >> 32) == 64) continue;
                            v54 = v53 >> 48;
                            v55 = (uint32_t)(v53 + 1) | ((v54 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v54 << 1)) << 48));
                            v56 = atomic_cas64((uint64_t)&g_14a9b3da8, v53, v55);
                            v57 = v53 == v56;
                            if (!v57) {
                                v58 = v57 ? v53 : v56;
                                for (;;) {
                                    v51 = v58 >> 32;
                                    if ((uint16_t)(v58 >> 32) == 64) goto continue_143bad6e3;
                                    v59 = v58 >> 48;
                                    v60 = (uint32_t)(v58 + 1) | ((v59 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v59 << 1)) << 48));
                                    v61 = atomic_cas64((uint64_t)&g_14a9b3da8, v58, v60);
                                    v62 = v58 == v61;
                                    if (v58 != v61) {
                                        v58 = v62 ? v58 : v61;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            if (v51 <= 63) break;
                        }
                        v63 = v51;
                        v64 = v48 | 0x100;
                        v65 = atomic_cas16((uint64_t)&v41->f0x2be_8, (uint16_t)v64, (uint16_t)(v63 | 0x100));
                        v66 = (uint16_t)v64 == v65;
                        v67 = v66 ? (uint64_t)v64 : ((uint64_t)v64 & 0xffffffffffff0000) | v65;
                        while (!v66) {
                            v68 = atomic_cas16((uint64_t)&v41->f0x2be_8, (uint16_t)v67, (uint16_t)(((uint32_t)v67 & 0xffffff00) | v63));
                            v66 = (uint16_t)v67 == v68;
                            v67 = v66 ? v67 : (v67 & 0xffffffffffff0000) | v68;
                        }
                    }
                    v69 = (uint64_t)v51 * 24;
                    v70 = v69 + (uint64_t)g_14a9b3708;
                    v71 = ((char *)((void *)g_14a9b3710)) + v69;
                    v72 = *(uint32_u *)v70;
                    for (;;) {
                    continue_b77:
                        if ((v72 & 0x1ff0000) == 0) {
                            v73 = atomic_cas32(v70, v72, v72 + 1);
                            v74 = v72 == v73;
                            if (v72 == v73) break;
                            v72 = v74 ? (uint64_t)v72 : (uint64_t)v73;
                        } else {
                            v75 = v72;
                            v76 = atomic_cas32(v70, v72, v72 + 256);
                            v77 = v72 == v76;
                            if (v72 != v76) {
                                v72 = v77 ? v75 : (uint64_t)v76;
                                continue;
                            }
                            v78 = ((uint32_t)*(uint64_u *)v71 >> 7) & 0xffffff;
                            v79 = *(uint64_u *)v71;
                            v80 = v78;
                            while (v80 != 0) {
                                if (__builtin_expect(!!(v79 < 4294967296), 0)) {
                                    pause();
                                    v79 = *(uint64_u *)v71;
                                } else {
                                    v81 = atomic_cas64((uint64_t)v71, (uint64_t)v79, (uint64_t)(v79 + -4294967296));
                                    v82 = v79 == v81;
                                    v83 = v82 ? v79 : v81;
                                    if (v79 == v83) {
                                        v72 = v75;
                                        goto continue_b77;
                                    }
                                    v79 = v83;
                                }
                                v80 = v80 - 1;
                            }
                            v84 = *(uint64_u *)v71;
                            do {
                                *(uint64_u *)local_598 = v84;
                                for (; v84 <= 4294967295; v84 = *(uint64_u *)local_598) {
                                    if (__builtin_expect(!!((uint8_t)sub_140006180(v71, 1, local_598) != 0), 1)) {
                                        v72 = v75;
                                        goto continue_b77;
                                    }
                                }
                                v85 = atomic_cas64((uint64_t)v71, (uint64_t)v84, (uint64_t)(v84 + -4294967296));
                                v86 = v84 == v85;
                                v84 = v86 ? v84 : v85;
                            } while (*(uint64_u *)local_598 != (uint64_t)v84);
                            v72 = v75;
                        }
                    }
                    a1 = ((struct class_1462e6510 *)(*(ptr_u *)&local_698[24]));
                    v5 = *(uint64_u *)&local_698[16];
                    v43 = *(uint32_u *)&local_698[32];
                    v87 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v51 >> 6) << 3) + 5016;
                    *(uint64_u *)v87 = *(uint64_u *)v87 | ((uint64_t)1 << (v51 & 0x3f));
                    v10 = ((struct s_143bad050_35 *)(*(ptr_u *)&local_6b0[16]));
                }
                if (v41 == NULL) {
                    v88 = 0;
                    v89 = 3000;
                    v43 = 0;
                    goto L_b103;
                }
            L_b95:
                v90 = v41->f0x548_32;
                v91 = (uint64_t)v90 & 0x1ffff;
                if (v91 == 0x1ffff) {
                    v89 = 3000;
                    v88 = v41->f0x544_32;
                } else {
                    v92 = ((struct s_143bad050_44 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v90 >> 17) & 0x1f) << 3))));
                    if (v92 == NULL) {
                        v89 = 3000;
                        v88 = v41->f0x544_32;
                    } else {
                        v93 = v92->f0x30_32;
                        v94 = *(uint32_u *)(v92->f0x28_64 + (v91 << 2));
                        v95 = (((v90 >> 22) ^ ((v94 >> 17) & 0x3ff)) | ((v94 & v93) ^ v93)) == 0 ? v92->f0x8_32 * (uint32_t)v91 + v92->f0x0_64 : 0;
                        if (v95 == 0) {
                            v89 = 3000;
                            v88 = v41->f0x544_32;
                        } else if (v95 != v5) {
                            v89 = 3000;
                            v88 = v41->f0x544_32;
                        } else if (*(uint8_t *)(v95 + 48) != 2) {
                            v89 = 3000;
                            v88 = v41->f0x544_32;
                        } else {
                            v89 = (uint8_t)(*(uint8_t *)(v95 + 250) - 12) < 3 ? (uint32_t)0x30d4 : 3000;
                            v88 = v41->f0x544_32;
                        }
                    }
                }
            L_b103:
                v96 = sub_144dc06c0(v88);
                if (v88 != 0 && (uint32_t)v96 < v89) {
                    *(uint32_u *)local_6d0 = 0;
                }
                if ((((uint8_t)v43 ^ 1) | (v41 == NULL)) == 0) {
                    *(uint64_u *)&local_698[16] = v5;
                    v97 = v41->f0x2be_16;
                    v98 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v97 >> 6) << 3) + 5016;
                    *(uint64_u *)v98 = *(uint64_u *)v98 & rol64(0xfffffffffffffffe, v97 & 0x3f);
                    v99 = (uint8_t)v41->f0x2be_16;
                    v100 = v99 * 24;
                    v101 = v100 + (uint64_t)g_14a9b3708;
                    v102 = atomic_add32(v101, 0xffffffff);
                    v103 = v102 - 1;
                    if (__builtin_expect(!!((uint8_t)v103 == 0), 0)) {
                        if ((v103 & 0xff0000) == 0) {
                            if ((v103 & 0xff00) != 0) {
                                v104 = *(uint32_u *)v101;
                                for (;;) {
                                    v105 = atomic_cas32(v101, v104, v104 & 0xffff00ff);
                                    v106 = v104 == v105;
                                    v107 = v106 ? (uint64_t)v104 : (uint64_t)v105;
                                    if (v104 != v105) {
                                        v104 = v107;
                                    } else {
                                        break;
                                    }
                                }
                                v108 = (v107 >> 8) & 0xff;
                                if (v108 != 0) {
                                    v109 = ((char *)((void *)g_14a9b3710)) + v100;
                                    v110 = *(uint64_u *)v109;
                                    *(uint64_u *)local_598 = v110;
                                    v111 = (uint64_t)v108 << 32;
                                    for (;;) {
                                        if (v110 < 0) {
                                            if ((uint8_t)sub_1400062d0(v109, v108, local_598) != 0) break;
                                            v110 = *(uint64_u *)local_598;
                                        } else {
                                            v112 = atomic_cas64((uint64_t)v109, (uint64_t)v110, v110 + v111);
                                            v113 = v110 == v112;
                                            v110 = v113 ? v110 : v112;
                                            if (*(uint64_u *)local_598 == (uint64_t)v110) break;
                                            *(uint64_u *)local_598 = v110;
                                        }
                                    }
                                }
                            }
                        } else {
                            v114 = ((char *)((void *)g_14a9b3718)) + v100;
                            v115 = v103;
                            for (;;) {
                                if (((uint32_t)v115 & 0xff0000) == 0) break;
                                v116 = atomic_cas32(v101, (uint32_t)v115, (uint32_t)(v115 - 0x10000));
                                v117 = (uint32_t)v115 == v116;
                                v118 = v117 ? (uint64_t)(uint32_t)v115 : (uint64_t)v116;
                                v119 = (uint32_t)v115 != v116;
                                if (v119) {
                                    v115 = v118;
                                } else {
                                    v120 = *(uint64_u *)v114;
                                    for (;;) {
                                        *(uint64_u *)local_598 = v120;
                                        for (;;) {
                                            if (__builtin_expect(!!(v120 > -1), 1)) {
                                                v121 = atomic_cas64((uint64_t)v114, (uint64_t)v120, (uint64_t)(v120 + 4294967296));
                                                v122 = v120 == v121;
                                                v120 = v122 ? v120 : v121;
                                                if (*(uint64_u *)local_598 == (uint64_t)v120) goto break_b181;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v114, 1, local_598) != 0) goto break_b181;
                                            v120 = *(uint64_u *)local_598;
                                        }
                                    }
                                }
                            break_b181:
                                if (!v119) break;
                            }
                        }
                    }
                    v123 = v41->f0x2bf_8;
                    v124 = v41->f0x2be_8;
                    v125 = (uint64_t)v123 - 1;
                    v126 = ((uint32_t)v123 << 8) | v124;
                    v127 = atomic_cas16((uint64_t)&v41->f0x2be_8, (uint16_t)v126, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v125 == 0) | v124) | ((uint32_t)(uint8_t)v125 << 8)));
                    v128 = (uint16_t)v126 == v127;
                    v129 = v128 ? (uint64_t)v126 : ((uint64_t)v126 & 0xffffffffffff0000) | v127;
                    if (v128) {
                        v130 = v125;
                    } else {
                        for (;;) {
                            v131 = (uint8_t)(v129 >> 8) - 1;
                            v132 = atomic_cas16((uint64_t)&v41->f0x2be_8, (uint16_t)v129, (uint16_t)(((uint8_t)(v129 >> 8) == 1 ? 255 : (uint32_t)v129 & 0xff) | ((uint32_t)v131 << 8)));
                            v133 = (uint16_t)v129 == v132;
                            if ((uint16_t)v129 != v132) {
                                v129 = v133 ? v129 : (v129 & 0xffffffffffff0000) | v132;
                            } else {
                                v130 = v131;
                                break;
                            }
                        }
                    }
                    a1 = ((struct class_1462e6510 *)(*(ptr_u *)&local_698[24]));
                    v10 = ((struct s_143bad050_35 *)(*(ptr_u *)&local_6b0[16]));
                    v5 = *(uint64_u *)&local_698[16];
                    if (v130 == 0) {
                        v134 = v99 << 32;
                        v135 = *(uint16_u *)&g_14a9b3dac;
                        v136 = *(uint16_u *)&g_14a9b3dae;
                        v137 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v138 = v135;
                            *(uint16_u *)(g_14a9b3d20 + (v99 << 1)) = v135;
                            v139 = (uint32_t)v137;
                            v140 = (v138 << 32) | ((uint64_t)v136 << 48) | v139;
                            v141 = atomic_cas64((uint64_t)&g_14a9b3da8, v140, (v138 << 48) | v134 | v139);
                            v142 = v140 == v141;
                            v137 = v142 ? v140 : v141;
                            v135 = v137 >> 32;
                            v136 = v137 >> 48;
                        } while (v140 != v141);
                    }
                }
            }
        }
        v143 = a1->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v143) != 0) {
            *(float_u *)local_6d0 = *(float_u *)local_6d0 * *(float_u *)&g_149e395cc;
        }
        v144 = sub_141fc7880(v143);
        if ((uint32_t)v144 == 0) {
            v15 = v143;
        } else if ((uint32_t)sub_144dc06d0((uint32_t)v144, *(uint32_u *)&g_14abbef40) > 2000) {
            sub_142b82820(((struct s_1400016d0_33 *)(a1)), 0);
            v15 = a1->f0x9c_32;
        } else {
            v145 = *(float_u *)local_6d0;
            *(float_u *)local_6d0 = v145 * v145 * 0.0001f * v145;
            v15 = v143;
        }
        if ((uint8_t)sub_144e238f0((uint32_t)v15) != 0) {
            if ((uint8_t)sub_144e3fa30((uint32_t)v15) == 0) {
                if (*(float_u *)(local_6e0 + 224) > *(float_u *)&g_14a951428) {
                    if ((uint8_t)sub_1451e64e0((uint32_t)v15) == 0) {
                        v146 = sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(a1)), 21, 0, 1, 5);
                        if (v146 != 0) {
                            v147 = v146 + 112;
                            v148 = *(uint64_u *)v147;
                            v149 = (v146 + 31) & 0xfffffffffffffff0;
                            if (v148 != 0) {
                                ((fn_t)v148)(v149);
                            }
                            if (v149 != 0) {
                                *(ptr_u *)(v149 + 8) = a1;
                            }
                            *(ptr_u *)(v146 + 96) = (void *)sub_143baefd0;
                            *(ptr_u *)(v146 + 104) = (void *)sub_1408d04c0;
                            *(ptr_u *)v147 = (void *)sub_140004380;
                            v15 = v146;
                        }
                    } else {
                        sub_143bae640(((struct s_141920b90_1 *)(sub_145049640((uint32_t)v15))));
                    }
                }
            }
        }
        v150 = (struct s_143bad050_45 *)sub_1452f71a0(a1->f0x9c_32);
        if (v150 != NULL) {
            v151 = v150->f0x10_32;
            if (((uint8_t)v151 & 4) != 0) {
                *(uint32_u *)local_6d0 = 0;
                goto L_143badc89;
            }
            if (((v150->f0x14_32 & 0x14) | (v151 & 0x10)) != 0) {
                *(uint32_u *)local_6d0 = 0;
                goto L_143badc89;
            }
        }
        if (0.0f > *(float_u *)local_6d0) {
            *(uint32_u *)local_6d0 = 0;
        }
    L_143badc89:
        sub_143bace40(((struct s_1400016d0_33 *)(a1)), local_6d0, __noarg, __noarg);
        sub_143baced0(a1->f0x9c_32, ((struct s_143baced0_1 *)(local_6d0)), local_6d8);
        if (*(uint8_t *)&local_6b0[9] == 1) {
            sub_143bab5f0(((struct s_1400016d0_33 *)(a1)), ((struct s_140051d40_34 *)(v5)), v21, local_698, ((uint64_t)(local_6d0)), local_6d8);
        }
        if (*(float_u *)local_6d0 > 0.0f) {
            sub_1406b7ae0(((struct s_1406b7ae0_0 *)(local_6e0)), ((struct s_1402c5990_0 *)(&local_620)));
            sub_143bacf50(a1->f0x9c_32, local_620, ((struct s_140003340_36 *)(local_6d0)));
        }
        sub_1418003b0(((struct s_1400016d0_33 *)(a1)));
        sub_142d8f700(((struct s_142d8f700_0 *)(v10)), v3->f0x10_32);
        v152 = v10->f0x4ac_32 << 28;
        if (v152 != 0x30000000) {
            v153 = *(float_u *)local_6d0;
            if (v152 != 0x40000000) {
                if (0.0f >= v153) {
                    return;
                }
            }
        } else {
            *(uint32_u *)local_6d0 = 0;
            v153 = 0.0f;
        }
        sub_140019da0(*(uint32_u *)&local_6d0[12], local_668);
        sub_143baf000(((struct s_140862b80_1 *)(local_598)), ((struct s_1400016d0_33 *)(a1)), ((struct s_1400016d0_33 *)(v5)), *(uint32_u *)local_668, v153);
        v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_598));
        if ((uint64_t)v16 != v5) {
            v154 = *(uint32_u *)&local_598[8];
            v155 = *(uint8_t *)&local_598[12];
            v15 = (v15 & 0xffffffffffffff00) | v155;
            sub_140019da0(*(uint32_u *)&local_6d0[12], local_598);
            if (v154 != *(uint32_u *)local_598 && (v155 & 1) != 0) {
                *(uint32_u *)local_598 = 0;
                *(uint32_u *)&local_598[4] = v154;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_598[8])), 0);
                v156 = *(uint128_u *)local_598;
                *(uint64_u *)&local_6d0[24] = *(uint64_u *)&local_598[16];
                *(uint128_u *)&local_6d0[8] = v156;
            }
        }
        v157 = ((uint64_t)(sub_144f03110(a1->f0x9c_32)));
        if (v157 != 0 && *(uint8_t *)&local_6b0[8] == 1) {
            v158 = 0;
            do {
                v159 = (struct s_14016a100_1 *)sub_14296b9a0(*(uint64_u *)(v157 + 8), *(uint32_u *)(v157 + 80), v158, 1);
                if (v159 != NULL) {
                    sub_140ecb270(((struct s_14053f670_0 *)(local_598)));
                    sub_14016a100(((struct s_14016a100_0 *)(local_668)), v159, 0x8133de19);
                    v161 = *(uint64_u *)local_668;
                    v160 = *(uint32_u *)local_6d0;
                    local_638 = 0;
                    v162 = *(uint128_u *)&local_6d0[8];
                    *(uint64_u *)&local_658[16] = *(uint64_u *)&local_6d0[24];
                    *(uint128_t *)local_658 = v162;
                    sub_14152d9b0(((struct s_140a5bdf0_0 *)(local_598)), v16, v159, ((struct s_140001830_35 *)(local_658)), v160, ((uint64_t)(&local_638)), ((uint64_t)(local_6b0)), v161);
                    sub_141ac9120(((struct s_140a5bdf0_0 *)(local_598)), 512, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                    sub_1404b6960(((struct s_1404b6960_0 *)(local_598)));
                }
                v158 = v158 + 1;
            } while (v158 != 16);
            v15 = v157;
        }
        v10 = ((struct s_143bad050_35 *)(*(ptr_u *)&local_6b0[16]));
        a1 = ((struct class_1462e6510 *)(*(ptr_u *)&local_698[24]));
        v4 = *(uint64_u *)&local_668[8];
    }
    if ((v10->f0x4ac_32 & 0xf) == 4) {
        v163 = 1;
    } else {
        if (*(uint32_u *)&local_618[8] == 0) {
            v163 = 0;
        } else {
            v164 = (struct class_14641c978 *)local_6e0;
            sub_1414e9e90(((struct s_1414e9e90_0 *)(v164)), local_598);
            sub_1406b7e20(((struct s_1406b7ae0_0 *)(v164)), local_698);
            v165 = local_6d8;
            sub_1406b7ae0(((struct s_1406b7ae0_0 *)(v164)), ((struct s_1402c5990_0 *)(&local_628)));
            sub_141e92620(a1, ((struct s_1403315c0_1 *)(local_618)), ((uint64_t)(local_598)), ((uint64_t)(local_698)), local_628, v165);
            v166 = *(float_u *)&local_618[24];
            *(float_u *)&local_618[24] = v166 * 1.1f * as_f32((uint32_t)sub_140ca9010(((struct s_140ca9010_0 *)(v10)), local_6d8));
            v163 = (uint8_t)sub_140332720(a1, ((struct s_1403315c0_1 *)(local_618)), 0, 0);
        }
        if (((uint8_t)v4 | v163) != 1) {
            return;
        }
    }
    sub_140ecb270(((struct s_14053f670_0 *)(local_598)));
    v167 = local_6d8;
    local_5c8 = 0;
    v168 = *(uint128_u *)&local_6d0[8];
    v169 = *(uint32_u *)local_6d0;
    *(uint64_u *)&local_5b8[16] = *(uint64_u *)&local_6d0[24];
    *(uint128_t *)local_5b8 = v168;
    sub_14152d9b0(((struct s_140a5bdf0_0 *)(local_598)), v16, ((struct s_1400016d0_33 *)(a1)), ((struct s_140001830_35 *)(local_5b8)), v169, ((uint64_t)(&local_5c8)), ((uint64_t)(local_6b0)), v167);
    sub_140a5bdf0(((struct s_140a5bdf0_0 *)(local_598)), ((struct class_14641c978 *)(local_6e0)));
    v170 = (uint32_t)(uint8_t)v4 << 9;
    if (v163 == 0) {
        if (*(float_u *)local_6d0 > 0.0f) {
            v170 = v170 | 0x8000;
        }
    } else if ((uint32_t)(((int32_t)(v10->f0x4ac_32 << 28) >> 28) - 3) > 1) {
        v170 = v170 | 0x400;
    } else {
        v170 = v170 | 0x800;
    }
    sub_141ac9120(((struct s_140a5bdf0_0 *)(local_598)), v170, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    sub_1404b6960(((struct s_1404b6960_0 *)(local_598)));
    return;
L_b18:
    sub_143ba9fd0(((struct s_1400016d0_33 *)(a1)), ((struct class_14641c978 *)(local_6e0)), ((struct s_14001b8c0_0 *)(local_698)), v23, ((uint64_t)(local_6d0)), ((uint64_t)(local_674)));
    v171 = *(uint32_u *)local_674;
    if (v171 == 0) {
        v27 = (uint64_t)local_698;
        goto L_b49;
    }
    sub_14112d920(v171, *(uint32_u *)&local_674[8], *(uint32_u *)&local_674[4]);
    v27 = (uint64_t)local_698;
    goto L_b49;
}

uint64_t sub_143bae270(struct s_143bae270_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint64_t a6, uint32_t a7, uint8_t a8)
{
    uint64_t v1, v12, v18, v31;
    struct s_142d8d0b0_0 *v2;
    struct s_142d7b190_0 *v3;
    uint8_t v4, v16, v28;
    uint32_t v5, v17, v26, v30;
    bool v6, v15;
    struct s_143bae270_32 *v7;
    struct s_143bae270_33 *v8;
    uint32_t v9;
    void *v10, *v11;
    struct s_143bae270_34 *v13;
    struct s_143bae270_35 *v14;
    struct s_143bae270_36 *v19;
    struct s_143bae270_37 *v20;
    float v21, v22, v23, v24;
    struct s_143bae270_38 *v25;
    struct s_1406b0800_0 *v27;
    struct s_143bae270_39 *v29;
    uint32_t local_8c;
    uint8_t local_88[12];
    uint8_t local_78[12];
    uint128_t local_68;

    v1 = ((uint64_t)(sub_1450f21c0(a1->f0x9c_32)));
    if (v1 != 0) {
        v2 = (struct s_142d8d0b0_0 *)sub_144f59270(((void *)(v1)));
        sub_14154c5a0(local_88);
        v3 = (struct s_142d7b190_0 *)sub_142d8d0b0(v2, *(uint32_u *)local_88);
        if (v3 != NULL) {
            if (a4 == 0) {
                return 0;
            }
            if ((uint8_t)sub_142d7b190(v3) != 0) {
                return 0;
            }
        }
    }
    v4 = a5;
    v5 = a1->f0x9c_32;
    v6 = as_f32(a7) > 0.0f;
    if ((a3 | a4) == 1) {
        if (__builtin_expect(!!((v6 | v4) != 0), 1)) {
            v7 = (struct s_143bae270_32 *)sub_144da10f0(v5);
            if (v7 != NULL) {
                v8 = (struct s_143bae270_33 *)v7->f0x650_64;
                v9 = v8->f0x10_32;
                if (v9 >= 0) {
                    v10 = *(ptr_u *)(((char *)((void *)v8)) + ((int64_t)v9 << 3) + 32);
                    if (v10 != NULL) {
                        if (((((uint8_t (*)(FD_ANYARGS))VCALL(v10, 55))(v10, 0.0)   ^ 1) | v4) != 1) {
                            return 0;
                        }
                    }
                }
            }
            if ((a1->f0xb1_8 & 4) != 0) {
                v11 = (void *)sub_144630cd0(0, 0, 0.0, 1, 0xffffffff);
                return (uint64_t)v11;
            }
            v11 = (void *)sub_1446311d0(((struct s_1406b78b0_1 *)(sub_1401b3bf0(((void *)(a2))))), 100, 0);
            *(uint8_t *)(((char *)(v11)) + 32) = *(uint8_t *)(((char *)(v11)) + 32) | 0x10;
            return (uint64_t)v11;
        }
    }
    v12 = ((uint64_t)(sub_144fdf400(v5)));
    if (v12 == 0) {
        v13 = NULL;
    } else {
        v13 = (struct s_143bae270_34 *)sub_145359a10(((void *)(v12 + 816)));
    }
    if (v4 == 0) {
        if (a8 == 0 || (v13 != NULL && v13->f0x40_32 == 32)) {
            return 0;
        }
    }
    v14 = (struct s_143bae270_35 *)a6;
    v15 = v14 == NULL;
    if (v15) {
        v16 = 0;
    } else if (v14->f0x30_8 != 3) {
        v16 = 0;
    } else {
        v17 = v14->f0x9c_32;
        v18 = sub_144da10f0(v17);
        if (v18 == 0) {
            v16 = 0;
        } else if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v18 + 288)), 437) == -1) {
            v16 = 0;
        } else {
            v19 = (struct s_143bae270_36 *)((uint64_t (*)(FD_ANYARGS))sub_144e63d10)(v17, 181);
            if (v19 == NULL) {
                v16 = 0;
            } else {
                sub_1406b8080(((struct s_1406b7ae0_0 *)(((void * (*)(FD_ANYARGS))sub_1401b3bf0)(a2, 181))), local_88);
                v20 = (struct s_143bae270_37 *)sub_144e63d10(a1->f0x9c_32);
                if (v20 == NULL) {
                    v21 = 0.0f;
                } else {
                    v22 = v20->f0x648_f32;
                    if (v22 != -1000000.0f) {
                        v23 = *(float_u *)&local_88[8];
                        sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v20)) + 1600)), local_78);
                        v21 = v23 - *(float_u *)&local_78[8];
                    } else {
                        v21 = 0.0f;
                    }
                }
                v24 = v21 + v19->f0xb58_f32;
                local_68 = *(uint128_t *)(((char *)((void *)v14)) + 112);
                sub_144dc3790(&local_68, local_78);
                v16 = (v24 - *(float_u *)&local_78[8] >= 1.25f) << 2;
            }
        }
    }
    v25 = (struct s_143bae270_38 *)sub_1401b3bf0(((void *)(a2)));
    v11 = (void *)sub_1446311d0(v25, 100, v16);
    v26 = a1->f0x9c_32;
    v27 = (struct s_1406b0800_0 *)sub_1450bcca0(v26);
    if (v27 == NULL) {
        return (uint64_t)v11;
    }
    if (v15) {
        if ((uint8_t)sub_144e238f0(v26) == 0) {
            return (uint64_t)v11;
        }
    } else {
        v28 = v14->f0x30_8;
        if ((v28 & 0xfe) != 2) {
            v29 = NULL;
        } else {
            v29 = (struct s_143bae270_39 *)sub_144eb3780(v14->f0x9c_32);
        }
        if ((uint8_t)sub_144e238f0(v26) == 0) {
            if (__builtin_expect(!!(v28 == 3), 1)) {
                if ((uint8_t)sub_144e238f0(v14->f0x9c_32) != 0) goto L_143bae583;
            }
            if (__builtin_expect(!!(v29 == NULL || v29->f0x41_8 == 0), 0)) {
                return (uint64_t)v11;
            }
        }
    }
L_143bae583:
    v30 = *(uint32_u *)&g_14abbef40 % 8000;
    if (!(v25->f0xe4_f32 > 30.0f)) {
        sub_1406b0800(v27, v30 > 4000 ? (uint32_t)0xc51610d7 : 0x8322eb1, 32);
        v31 = 0x9655ef47;
    } else {
        sub_1406b0800(v27, v30 > 4000 ? (uint32_t)0x6f4c55a2 : 0xab85d7c4, 41);
        sub_1431ad490(&local_8c, *(uint32_u *)(a1->f0x20_64 + 612));
        v31 = local_8c;
    }
    sub_141286820(v27, v31, 11, 0);
    return (uint64_t)v11;
}

void sub_143bae640(struct s_143bae640_0 *a1)
{
    uint64_t rbx;
    uint64_t v1, v6, v7, v8, v10, v11, v12, v13, v23, v27, v30, v41, v46, v49, v50, v51, v52, v53, v62,
        v65, v67, v68, v69, v71, v72, v73, v74, v78, v81, v82, v85, v88, v93, v95, v99, v100, v101, v113,
        v117, v120, v131, v137, v140, v141, v142, v143, v144, v153, v156, v158, v159, v160, v162, v163,
        v164, v165, v169, v172, v173, v178, v179;
    uint8_t v2, v35, v36, v42, v43, v55, v56, v60, v61, v94, v125, v126, v132, v133, v136, v146, v147,
        v151, v152;
    struct s_143bae640_35 *v3;
    uint16_t v4, v39, v44, v47, v48, v58, v63, v77, v79, v129, v134, v138, v139, v149, v154, v168, v170;
    uint32_t v5, v14, v15, v16, v17, v19, v20, v28, v37, v38, v57, v66, v76, v84, v86, v102, v103, v105,
        v106, v107, v109, v110, v118, v127, v128, v148, v157, v167, v175, v176, v180, v182, v184, v191,
        v193, v195;
    struct s_143bae640_34 *v9, *v89;
    bool v18, v25, v29, v31, v34, v40, v45, v54, v59, v64, v70, v75, v80, v87, v104, v108, v115, v119,
        v121, v124, v130, v135, v145, v150, v155, v161, v166, v171, v177, v181, v186, v190, v192, v197,
        v201;
    void *v21, *v26, *v83, *v90, *v91, *v92, *v96, *v97, *v98, *v111, *v116, *v174;
    int64_t v22, v24, v32, v33, v112, v114, v122, v123, v183, v185, v187, v188, v189, v194, v196, v198,
        v199, v200;
    uint8_t local_58[24];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v1 == 0) {
        a1->f0x16_8 = a1->f0x16_8 | 8;
        return;
    }
    v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v3 = (struct s_143bae640_35 *)sub_145049640(*(uint32_u *)(v1 + 156));
    if (v3 == NULL || v2 == 0) {
        a1->f0x16_8 = a1->f0x16_8 | 8;
        return;
    }
    v4 = v3->f0x2be_16;
    v5 = (rbx & 0xffffffffffffff00) | 1;
    v6 = (uint64_t)v4 & 0xff;
    if (v6 != 255) {
        v7 = (uint64_t)((uint32_t)v6 >> 6) << 3;
        if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v7 + 5008) >> ((uint64_t)v4 & 0x3f)) & 1) {
            a1->f0x16_8 = a1->f0x16_8 | 8;
            return;
        }
        v8 = (uint64_t)1 << ((uint8_t)v4 & 0x3f);
        v9 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v10 = *(uint64_u *)(((char *)((void *)v9)) + v7 + 5016);
        if ((v10 & v8) != 0) {
            *(uint64_u *)(((char *)((void *)v9)) + 5016 + v7) = ~v8 & v10;
            v11 = (uint8_t)v3->f0x2be_16;
            v12 = v11 * 24;
            v13 = v12 + (uint64_t)g_14a9b3708;
            v14 = atomic_add32(v13, 0xffffffff);
            v15 = v14 - 1;
            if ((uint8_t)v15 == 0) {
                if ((v15 & 0xff0000) == 0) {
                    if (__builtin_expect(!!((v15 & 0xff00) != 0), 1)) {
                        v16 = *(uint32_u *)v13;
                        for (;;) {
                            v17 = atomic_cas32(v13, v16, v16 & 0xffff00ff);
                            v18 = v16 == v17;
                            v19 = v18 ? (uint64_t)v16 : (uint64_t)v17;
                            if (v16 != v17) {
                                v16 = v19;
                            } else {
                                break;
                            }
                        }
                        v20 = (v19 >> 8) & 0xff;
                        if (v20 != 0) {
                            v21 = ((char *)((void *)g_14a9b3710)) + v12;
                            v22 = *(uint64_u *)v21;
                            v23 = (uint64_t)v20 << 32;
                            *(uint64_u *)local_58 = v22;
                            for (;;) {
                                if (v22 < 0) {
                                    if ((uint8_t)sub_1400062d0(v21, v20, local_58) != 0) break;
                                    v22 = *(uint64_u *)local_58;
                                } else {
                                    v24 = atomic_cas64((uint64_t)v21, (uint64_t)v22, v22 + v23);
                                    v25 = v22 == v24;
                                    v22 = v25 ? v22 : v24;
                                    if (*(uint64_u *)local_58 == (uint64_t)v22) break;
                                    *(uint64_u *)local_58 = v22;
                                }
                            }
                        }
                    }
                } else {
                    v26 = ((char *)((void *)g_14a9b3718)) + v12;
                    v27 = v15;
                    for (;;) {
                        if (((uint32_t)v27 & 0xff0000) == 0) break;
                        v28 = atomic_cas32(v13, (uint32_t)v27, (uint32_t)(v27 - 0x10000));
                        v29 = (uint32_t)v27 == v28;
                        v30 = v29 ? (uint64_t)(uint32_t)v27 : (uint64_t)v28;
                        v31 = (uint32_t)v27 != v28;
                        if (v31) {
                            v27 = v30;
                        } else {
                            v32 = *(uint64_u *)v26;
                            for (;;) {
                                *(uint64_u *)local_58 = v32;
                                for (;;) {
                                    if (v32 > -1) {
                                        v33 = atomic_cas64((uint64_t)v26, (uint64_t)v32, (uint64_t)(v32 + 4294967296));
                                        v34 = v32 == v33;
                                        v32 = v34 ? v32 : v33;
                                        if (*(uint64_u *)local_58 == (uint64_t)v32) goto break_b128;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v26, 1, local_58) != 0) goto break_b128;
                                    v32 = *(uint64_u *)local_58;
                                }
                            }
                        }
                    break_b128:
                        if (!v31) break;
                    }
                }
            }
            v35 = v3->f0x2bf_8;
            v36 = v3->f0x2be_8;
            v37 = (uint64_t)v35 - 1;
            v38 = ((uint32_t)v35 << 8) | v36;
            v39 = atomic_cas16((uint64_t)&v3->f0x2be_8, (uint16_t)v38, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v37 == 0) | v36) | ((uint32_t)(uint8_t)v37 << 8)));
            v40 = (uint16_t)v38 == v39;
            v41 = v40 ? (uint64_t)v38 : ((uint64_t)v38 & 0xffffffffffff0000) | v39;
            if (__builtin_expect(!!(v40), 0)) {
                v42 = v37;
            } else {
                for (;;) {
                    v43 = (uint8_t)(v41 >> 8) - 1;
                    v44 = atomic_cas16((uint64_t)&v3->f0x2be_8, (uint16_t)v41, (uint16_t)(((uint8_t)(v41 >> 8) == 1 ? 255 : (uint32_t)v41 & 0xff) | ((uint32_t)v43 << 8)));
                    v45 = (uint16_t)v41 == v44;
                    if ((uint16_t)v41 != v44) {
                        v41 = v45 ? v41 : (v41 & 0xffffffffffff0000) | v44;
                    } else {
                        v42 = v43;
                        break;
                    }
                }
            }
            if (__builtin_expect(!!(v42 == 0), 0)) {
                v46 = v11 << 32;
                v47 = *(uint16_u *)&g_14a9b3dac;
                v48 = *(uint16_u *)&g_14a9b3dae;
                v49 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v50 = v47;
                    *(uint16_u *)(g_14a9b3d20 + (v11 << 1)) = v47;
                    v51 = (uint32_t)v49;
                    v52 = (v50 << 32) | ((uint64_t)v48 << 48) | v51;
                    v53 = atomic_cas64((uint64_t)&g_14a9b3da8, v52, (v50 << 48) | v46 | v51);
                    v54 = v52 == v53;
                    v49 = v54 ? v52 : v53;
                    v47 = v49 >> 32;
                    v48 = v49 >> 48;
                } while (v52 != v53);
            }
            v5 = 0;
        }
    }
    v55 = v3->f0x2bf_8;
    v56 = v3->f0x2be_8;
    v57 = ((uint32_t)v55 << 8) | v56;
    v58 = atomic_cas16((uint64_t)&v3->f0x2be_8, (uint16_t)v57, (uint16_t)(((uint32_t)(uint8_t)(v55 + 1) << 8) | v56));
    v59 = (uint16_t)v57 == v58;
    if (v59) {
        v60 = v55;
        v61 = v56;
    } else {
        v62 = v59 ? (uint64_t)v57 : ((uint64_t)v57 & 0xffffffffffff0000) | v58;
        for (;;) {
            v63 = atomic_cas16((uint64_t)&v3->f0x2be_8, (uint16_t)v62, (uint16_t)((uint32_t)v62 + 256));
            v64 = (uint16_t)v62 == v63;
            if (__builtin_expect(!!((uint16_t)v62 != v63), 1)) {
                v62 = v64 ? v62 : (v62 & 0xffffffffffff0000) | v63;
            } else {
                break;
            }
        }
        v60 = (uint32_t)v62 >> 8;
        v61 = v62;
    }
    *(ptr_u *)&local_58[8] = a1;
    *(uint32_u *)&local_58[20] = v5;
    if (v60 == 0) {
        for (;;) {
        continue_143bae778:
            v65 = *(uint64_u *)&g_14a9b3da8;
            v66 = v65 >> 32;
            if ((uint16_t)(v65 >> 32) == 64) continue;
            v67 = v65 >> 48;
            v68 = (uint32_t)(v65 + 1) | ((v67 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v67 << 1)) << 48));
            v69 = atomic_cas64((uint64_t)&g_14a9b3da8, v65, v68);
            v70 = v65 == v69;
            if (!v70) {
                v71 = v70 ? v65 : v69;
                for (;;) {
                    v66 = v71 >> 32;
                    if ((uint16_t)(v71 >> 32) == 64) goto continue_143bae778;
                    v72 = v71 >> 48;
                    v73 = (uint32_t)(v71 + 1) | ((v72 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v72 << 1)) << 48));
                    v74 = atomic_cas64((uint64_t)&g_14a9b3da8, v71, v73);
                    v75 = v71 == v74;
                    if (v71 != v74) {
                        v71 = v75 ? v71 : v74;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)v66 <= 63) break;
        }
        v76 = (uint8_t)v66;
        v77 = v76 | 0x100;
        v78 = (uint32_t)v61 | 0x100;
        for (;;) {
            v79 = atomic_cas16((uint64_t)&v3->f0x2be_8, (uint16_t)v78, v77);
            v80 = (uint16_t)v78 == v79;
            v78 = v80 ? v78 : (v78 & 0xffffffffffff0000) | v79;
            if (v80) break;
            v77 = ((uint32_t)v78 & 0xffffff00) | v76;
        }
        v61 = v66;
    } else {
        for (; v61 == 255; v61 = v3->f0x2be_16) {
        }
    }
    v81 = (uint64_t)v61 * 24;
    v82 = v81 + (uint64_t)g_14a9b3708;
    v83 = ((char *)((void *)g_14a9b3718)) + v81;
    v84 = *(uint32_u *)v82;
    for (;;) {
        v85 = v84;
        if ((v84 & 0x10000ff) == 0) {
            v86 = atomic_cas32(v82, v84, v84 | 0x1000000);
            v87 = v84 == v86;
            if (__builtin_expect(!!(v84 != v86), 0)) {
                v84 = v87 ? v85 : (uint64_t)v86;
                continue;
            }
            v88 = (uint64_t)1 << (v61 & 0x3f);
            v89 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v90 = ((char *)((void *)v89)) + ((uint32_t)v61 >> 6 << 3);
            v91 = ((char *)(v90)) + 5016;
            *(uint64_u *)v91 = *(uint64_u *)v91 | v88;
            v92 = ((char *)(v90)) + 5008;
            v93 = *(uint64_u *)&local_58[8] + 22;
            *(uint64_u *)v92 = *(uint64_u *)v92 | v88;
            *(uint8_t *)v93 = *(uint8_t *)v93 | 8;
            v94 = v3->f0x2be_16;
            v95 = rol64(0xfffffffffffffffe, v94 & 0x3f);
            v96 = ((char *)((void *)v89)) + ((uint32_t)v94 >> 6 << 3);
            v97 = ((char *)(v96)) + 5016;
            *(uint64_u *)v97 = *(uint64_u *)v97 & v95;
            v98 = ((char *)(v96)) + 5008;
            *(uint64_u *)v98 = *(uint64_u *)v98 & v95;
            *(ptr_u *)&local_58[8] = ((char *)((void *)v89)) + 5016;
            v99 = (uint8_t)v3->f0x2be_16;
            v100 = v99 * 24;
            v101 = v100 + (uint64_t)g_14a9b3708;
            v102 = *(uint32_u *)v101;
            for (;;) {
                v103 = atomic_cas32(v101, v102, v102 & 0xfeffffff);
                v104 = v102 == v103;
                v105 = v104 ? (uint64_t)v102 : (uint64_t)v103;
                if (v102 != v103) {
                    v102 = v105;
                } else {
                    break;
                }
            }
            if ((v105 & 0xff0000) == 0) {
                if ((v105 & 0xff00) != 0) {
                    v106 = *(uint32_u *)v101;
                    for (;;) {
                        v107 = atomic_cas32(v101, v106, v106 & 0xffff00ff);
                        v108 = v106 == v107;
                        v109 = v108 ? (uint64_t)v106 : (uint64_t)v107;
                        if (v106 != v107) {
                            v106 = v109;
                        } else {
                            break;
                        }
                    }
                    v110 = (v109 >> 8) & 0xff;
                    if (v110 != 0) {
                        v111 = ((char *)((void *)g_14a9b3710)) + v100;
                        v112 = *(uint64_u *)v111;
                        v113 = (uint64_t)v110 << 32;
                        *(uint64_u *)local_58 = v112;
                        for (;;) {
                            if (v112 < 0) {
                                if ((uint8_t)sub_1400062d0(v111, v110, local_58) != 0) break;
                                v112 = *(uint64_u *)local_58;
                            } else {
                                v114 = atomic_cas64((uint64_t)v111, (uint64_t)v112, v112 + v113);
                                v115 = v112 == v114;
                                v112 = v115 ? v112 : v114;
                                if (*(uint64_u *)local_58 == (uint64_t)v112) break;
                                *(uint64_u *)local_58 = v112;
                            }
                        }
                    }
                }
            } else {
                v116 = ((char *)((void *)g_14a9b3718)) + v100;
                v117 = v105 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v117 & 0xff0000) == 0) break;
                    v118 = atomic_cas32(v101, (uint32_t)v117, (uint32_t)(v117 - 0x10000));
                    v119 = (uint32_t)v117 == v118;
                    v120 = v119 ? (uint64_t)(uint32_t)v117 : (uint64_t)v118;
                    v121 = (uint32_t)v117 != v118;
                    if (v121) {
                        v117 = v120;
                    } else {
                        v122 = *(uint64_u *)v116;
                        for (;;) {
                            *(uint64_u *)local_58 = v122;
                            for (;;) {
                                if (v122 > -1) {
                                    v123 = atomic_cas64((uint64_t)v116, (uint64_t)v122, (uint64_t)(v122 + 4294967296));
                                    v124 = v122 == v123;
                                    v122 = v124 ? v122 : v123;
                                    if (*(uint64_u *)local_58 == (uint64_t)v122) goto break_b55;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v116, 1, local_58) != 0) goto break_b55;
                                v122 = *(uint64_u *)local_58;
                            }
                        }
                    }
                break_b55:
                    if (!v121) break;
                }
            }
            v125 = v3->f0x2bf_8;
            v126 = v3->f0x2be_8;
            v128 = ((uint32_t)v125 << 8) | v126;
            v127 = (uint64_t)v125 - 1;
            v129 = atomic_cas16((uint64_t)&v3->f0x2be_8, (uint16_t)v128, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v127 == 0) | v126) | ((uint32_t)(uint8_t)v127 << 8)));
            v130 = (uint16_t)v128 == v129;
            v131 = v130 ? (uint64_t)v128 : ((uint64_t)v128 & 0xffffffffffff0000) | v129;
            if (__builtin_expect(!!(v130), 0)) {
                v132 = v127;
            } else {
                for (;;) {
                    v133 = (uint8_t)(v131 >> 8) - 1;
                    v134 = atomic_cas16((uint64_t)&v3->f0x2be_8, (uint16_t)v131, (uint16_t)(((uint8_t)(v131 >> 8) == 1 ? 255 : (uint32_t)v131 & 0xff) | ((uint32_t)v133 << 8)));
                    v135 = (uint16_t)v131 == v134;
                    if ((uint16_t)v131 != v134) {
                        v131 = v135 ? v131 : (v131 & 0xffffffffffff0000) | v134;
                    } else {
                        v132 = v133;
                        break;
                    }
                }
            }
            v136 = *(uint32_u *)&local_58[20];
            if (v132 == 0) {
                v137 = v99 << 32;
                v138 = *(uint16_u *)&g_14a9b3dac;
                v139 = *(uint16_u *)&g_14a9b3dae;
                v140 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v141 = v138;
                    *(uint16_u *)(g_14a9b3d20 + (v99 << 1)) = v138;
                    v142 = (uint32_t)v140;
                    v143 = (v141 << 32) | ((uint64_t)v139 << 48) | v142;
                    v144 = atomic_cas64((uint64_t)&g_14a9b3da8, v143, (v141 << 48) | v137 | v142);
                    v145 = v143 == v144;
                    v140 = v145 ? v143 : v144;
                    v138 = v140 >> 32;
                    v139 = v140 >> 48;
                } while (v143 != v144);
            }
            if (v136 != 0) {
                return;
            }
            v146 = v3->f0x2bf_8;
            v147 = v3->f0x2be_8;
            v148 = ((uint32_t)v146 << 8) | v147;
            v149 = atomic_cas16((uint64_t)&v3->f0x2be_8, (uint16_t)v148, (uint16_t)(((uint32_t)(uint8_t)(v146 + 1) << 8) | v147));
            v150 = (uint16_t)v148 == v149;
            if (v150) {
                v151 = v146;
                v152 = v147;
            } else {
                v153 = v150 ? (uint64_t)v148 : ((uint64_t)v148 & 0xffffffffffff0000) | v149;
                for (;;) {
                    v154 = atomic_cas16((uint64_t)&v3->f0x2be_8, (uint16_t)v153, (uint16_t)((uint32_t)v153 + 256));
                    v155 = (uint16_t)v153 == v154;
                    if ((uint16_t)v153 != v154) {
                        v153 = v155 ? v153 : (v153 & 0xffffffffffff0000) | v154;
                    } else {
                        break;
                    }
                }
                v151 = (uint32_t)v153 >> 8;
                v152 = v153;
            }
            if (v151 == 0) {
                for (;;) {
                continue_143baed29:
                    v156 = *(uint64_u *)&g_14a9b3da8;
                    v157 = v156 >> 32;
                    if ((uint16_t)(v156 >> 32) == 64) continue;
                    v158 = v156 >> 48;
                    v159 = (uint32_t)(v156 + 1) | ((v158 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v158 << 1)) << 48));
                    v160 = atomic_cas64((uint64_t)&g_14a9b3da8, v156, v159);
                    v161 = v156 == v160;
                    if (!v161) {
                        v162 = v161 ? v156 : v160;
                        for (;;) {
                            v157 = v162 >> 32;
                            if ((uint16_t)(v162 >> 32) == 64) goto continue_143baed29;
                            v163 = v162 >> 48;
                            v164 = (uint32_t)(v162 + 1) | ((v163 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v163 << 1)) << 48));
                            v165 = atomic_cas64((uint64_t)&g_14a9b3da8, v162, v164);
                            v166 = v162 == v165;
                            if (v162 != v165) {
                                v162 = v166 ? v162 : v165;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v157 <= 63) break;
                }
                v167 = (uint8_t)v157;
                v169 = (uint32_t)v152 | 0x100;
                v168 = v167 | 0x100;
                for (;;) {
                    v170 = atomic_cas16((uint64_t)&v3->f0x2be_8, (uint16_t)v169, v168);
                    v171 = (uint16_t)v169 == v170;
                    v169 = v171 ? v169 : (v169 & 0xffffffffffff0000) | v170;
                    if (v171) break;
                    v168 = ((uint32_t)v169 & 0xffffff00) | v167;
                }
                v152 = v157;
            } else {
                for (; v152 == 255; v152 = v3->f0x2be_16) {
                }
            }
            v172 = (uint64_t)v152 * 24;
            v173 = v172 + (uint64_t)g_14a9b3708;
            v174 = ((char *)((void *)g_14a9b3710)) + v172;
            v175 = *(uint32_u *)v173;
            for (;;) {
                if ((v175 & 0x1ff0000) == 0) {
                    v176 = atomic_cas32(v173, v175, v175 + 1);
                    v177 = v175 == v176;
                    if (v175 == v176) {
                        v178 = *(uint64_u *)&local_58[8] + ((uint64_t)((uint32_t)v152 >> 6) << 3);
                        *(uint64_u *)v178 = *(uint64_u *)v178 | ((uint64_t)1 << (v152 & 0x3f));
                        return;
                    }
                    v175 = v177 ? (uint64_t)v175 : (uint64_t)v176;
                } else {
                    v179 = v175;
                    v180 = atomic_cas32(v173, v175, v175 + 256);
                    v181 = v175 == v180;
                    if (v175 != v180) {
                        v175 = v181 ? v179 : (uint64_t)v180;
                        continue;
                    }
                    v182 = ((uint32_t)*(uint64_u *)v174 >> 7) & 0xffffff;
                    v183 = *(uint64_u *)v174;
                    v184 = v182;
                    while (v184 != 0) {
                        if (__builtin_expect(!!(v183 < 4294967296), 0)) {
                            pause();
                            v183 = *(uint64_u *)v174;
                        } else {
                            v185 = atomic_cas64((uint64_t)v174, (uint64_t)v183, (uint64_t)(v183 + -4294967296));
                            v186 = v183 == v185;
                            v187 = v186 ? v183 : v185;
                            if (v183 == v187) goto L_b115;
                            v183 = v187;
                        }
                        v184 = v184 - 1;
                    }
                    v188 = *(uint64_u *)v174;
                    do {
                        *(uint64_u *)local_58 = v188;
                        for (; v188 <= 4294967295; v188 = *(uint64_u *)local_58) {
                            if ((uint8_t)sub_140006180(v174, 1, local_58) != 0) goto L_b115;
                        }
                        v189 = atomic_cas64((uint64_t)v174, (uint64_t)v188, (uint64_t)(v188 + -4294967296));
                        v190 = v188 == v189;
                        v188 = v190 ? v188 : v189;
                    } while (*(uint64_u *)local_58 != (uint64_t)v188);
                L_b115:
                    v175 = v179;
                }
            }
        } else {
            v191 = atomic_cas32(v82, v84, v84 + 0x10000);
            v192 = v84 == v191;
            if (v84 != v191) {
                v84 = v192 ? v85 : (uint64_t)v191;
                continue;
            }
            v193 = ((uint32_t)*(uint64_u *)v83 >> 7) & 0xffffff;
            v194 = *(uint64_u *)v83;
            v195 = v193;
            while (v195 != 0) {
                if (__builtin_expect(!!(v194 < 4294967296), 0)) {
                    pause();
                    v194 = *(uint64_u *)v83;
                } else {
                    v196 = atomic_cas64((uint64_t)v83, (uint64_t)v194, (uint64_t)(v194 + -4294967296));
                    v197 = v194 == v196;
                    v198 = v197 ? v194 : v196;
                    if (v194 == v198) goto L_b41;
                    v194 = v198;
                }
                v195 = v195 - 1;
            }
            v199 = *(uint64_u *)v83;
            do {
                *(uint64_u *)local_58 = v199;
                for (; v199 <= 4294967295; v199 = *(uint64_u *)local_58) {
                    if ((uint8_t)sub_140006180(v83, 1, local_58) != 0) goto L_b41;
                }
                v200 = atomic_cas64((uint64_t)v83, (uint64_t)v199, (uint64_t)(v199 + -4294967296));
                v201 = v199 == v200;
                v199 = v201 ? v199 : v200;
            } while (*(uint64_u *)local_58 != (uint64_t)v199);
        L_b41:
            v84 = v85;
        }
    }
}

void sub_143baefd0(struct s_143baefd0_0 *a1)
{
    struct s_143bae640_0 *v1;

    v1 = (struct s_143bae640_0 *)sub_145049640(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_143bae640(v1); return;
}

void sub_143baf000(struct s_143baf000_0 *a1, struct s_143baf0c0_0 *a2, struct s_143baf000_2 *a3, uint32_t a4, uint32_t a5)
{
    uint128_t v1;
    struct s_143baf000_32 *v2;

    v1 = a5;
    a1->f0x0_64 = (uint64_t)a3;
    a1->f0x8_32 = 0;
    a1->f0xc_8 = 0;
    if (a4 != 0x5595784f && a4 != 0x4c9ef866) {
        return;
    }
    if (a3 != NULL && a3->f0x30_8 == 3) {
        v2 = (struct s_143baf000_32 *)sub_1450f21c0(a3->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64))) != 0) {
                sub_143baf0c0(a3, a1, a4, v1);
            }
        }
    }
    sub_143baf0c0(a2, a1, a4, v1); return;
}

void sub_143baf0c0(struct s_143baf0c0_0 *a1, struct s_143baf0c0_1 *a2, uint32_t a3, float a4)
{
    uint32_t v1, v3, v4, v5, v9, v10, v11, v14, v15, v18, v31, v35, v36;
    struct s_143baf0c0_32 *v2;
    struct s_143baf0c0_33 *v6, *v16, *v17, *v24, *v25;
    uint64_t v7, v12, v21, v28, v32, v33;
    struct s_143baf0c0_34 *v8;
    struct s_143baf0c0_43 *v13;
    struct s_143baf0c0_35 *v19;
    struct s_143baf0c0_36 *v20;
    struct s_143baf0c0_37 *v22;
    struct s_143baf0c0_38 *v23;
    uint8_t v26;
    struct s_143baf0c0_39 *v27;
    struct s_143baf0c0_40 *v29;
    struct s_143baf0c0_41 *v30;
    struct s_143baf0c0_42 *v34;
    uint8_t local_bf8[16];
    uint32_t local_6d8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143baf0c0_32 *)sub_1450da490(v1);
    if (v2 != NULL) {
        v3 = v2->f0xa24_32;
        v4 = v2->f0xa28_32;
        if ((v3 | v4) != 0) {
            if (v4 == 0) {
                v5 = v3;
            } else if ((uint8_t)sub_144e3f230(v4, v3) != 0) {
                v5 = v4;
            } else {
                v5 = v3;
            }
            if ((uint32_t)sub_144dc06c0(v5) <= 9999) {
                v6 = (struct s_143baf0c0_33 *)v2->f0xbb0_64;
                if (__builtin_expect(!!(v6 != NULL && (void *)v6 != a1 && v6->f0x30_8 == 3), 1)) {
                    a2->f0x0_64 = (uint64_t)v6;
                    a2->f0x8_32 = a3;
                    a2->f0xc_8 = 1;
                    return;
                }
            }
        }
    }
    if (__builtin_expect(!!(*(float_u *)&g_149e395b0 > a4), 0)) {
        return;
    }
    v7 = ((uint64_t)(sub_144fdf400(v1)));
    if (v7 != 0) {
        v8 = (struct s_143baf0c0_34 *)sub_145359a10(((void *)(v7 + 816)));
        if (v8 != NULL) {
            v9 = v8->f0x40_32;
            v10 = v9 - 58;
            if (v10 < 63) {
                if (((uint64_t)0x4000000000000003 >> ((uint64_t)v10 & 0x3f)) & 1) goto L_b18;
            }
            if (v9 - 32 >= 2 && v9 != 344) goto L_b20;
        L_b18:
            v11 = v8->f0x58_32;
            v12 = (uint64_t)v11 & 0x1ffff;
            if (__builtin_expect(!!(v12 != 0x1ffff), 0)) {
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                if (v13 == NULL) {
                    a2->f0x8_32 = v8->f0xe8_32;
                } else {
                    v14 = v13->f0x30_32;
                    v15 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                    v16 = (struct s_143baf0c0_33 *)(v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64);
                    v17 = (((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v16 : NULL;
                    a2->f0x8_32 = v8->f0xe8_32;
                    if ((((void *)v17 == a1) | (v17 == NULL)) == 0) {
                        a2->f0x8_32 = a3;
                        a2->f0x0_64 = (uint64_t)v17;
                        return;
                    }
                }
            } else {
                a2->f0x8_32 = v8->f0xe8_32;
            }
        }
    }
L_b20:
    v18 = a1->f0x9c_32;
    v19 = (struct s_143baf0c0_35 *)sub_1451e6790(v18);
    if (v19 != NULL) {
        v20 = (struct s_143baf0c0_36 *)sub_140327dc0(((struct s_140327dc0_0 *)(v19->f0x10_64)));
        if (v20 != NULL) {
            v21 = v20->f0x8_64;
            if (v21 != 0) {
                if ((uint32_t)sub_144dc06c0(v20->f0x30_32) <= 999) {
                    a2->f0x0_64 = v21;
                    sub_140019da0(v20->f0x1c_32, &local_6d8);
                    a2->f0x8_32 = local_6d8;
                    return;
                }
            }
        }
    }
    v22 = (struct s_143baf0c0_37 *)sub_1450f21c0(v18);
    if (__builtin_expect(!!(v22 != NULL && (int8_t)v22->f0x14_8 <= -1), 1)) {
        sub_144ee9d60(((struct s_144ee9d60_0 *)(local_bf8)), a1);
        sub_1451f54f0(((struct s_1451f54f0_0 *)(&local_6d8)), ((struct class_1461bf888 *)(local_bf8)), 0);
        *(ptr_u *)local_bf8 = &local_6d8;
        *(uint64_u *)&local_bf8[8] = 0;
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_bf8)));
        v23 = ((struct s_140080650_33 *)(*(ptr_u *)local_bf8));
        v24 = NULL;
        while (v23 != NULL) {
            v25 = (struct s_143baf0c0_33 *)sub_1451f53e0(v23->f0x664_32);
            if (v25 == NULL) goto continue_b37;
            v26 = v25->f0x30_8;
            if (v26 != 3) {
                v24 = v26 == 2 ? v25 : v24;
            } else {
                if ((uint8_t)sub_14205f860(v25) != 0) {
                    v24 = v25;
                    goto L_b40;
                }
                v27 = (struct s_143baf0c0_39 *)sub_144fab120(v25->f0x9c_32);
                if (v27 == NULL) goto continue_b37;
                v28 = v27->f0x8_64;
                if ((uint8_t)sub_141924ff0(v28) == 0) {
                    if ((uint8_t)sub_140333a20(v28, ((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32) == 0) goto continue_b37;
                }
                v24 = v25;
            }
        continue_b37:
            sub_14033c5e0(((struct s_14033c5e0_0 *)(local_bf8)));
            v23 = ((struct s_140080650_33 *)(*(ptr_u *)local_bf8));
        }
    L_b40:
        sub_1451f5410(((struct s_1451f5ac0_0 *)(&local_6d8)));
        if (__builtin_expect(!!(v24 != NULL && (void *)v24 != a1), 1)) {
            a2->f0x0_64 = (uint64_t)v24;
            a2->f0x8_32 = v24->f0x30_8 == 2 ? (uint32_t)0x2335d2e1 : 0x4c9ef866;
            a2->f0xc_8 = 1;
            return;
        }
    }
    v29 = (struct s_143baf0c0_40 *)sub_14589ea00(a1, 0x2710);
    if (__builtin_expect(!!(v29 == NULL || (v29->f0x7a_8 & 4) == 0), 0)) {
        return;
    }
    v30 = (struct s_143baf0c0_41 *)sub_144eda700(a1->f0x9c_32);
    if (v30 == NULL) {
        return;
    }
    v31 = v30->f0xf18_32;
    v32 = (uint64_t)v31 & 0x1ffff;
    if (__builtin_expect(!!(v32 == 0x1ffff), 0)) {
        v33 = 0;
    } else {
        v34 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
        if (v34 == NULL) {
            v33 = 0;
        } else {
            v35 = v34->f0x30_32;
            v36 = *(uint32_u *)(v34->f0x28_64 + (v32 << 2));
            v33 = (((v31 >> 22) ^ ((v36 >> 17) & 0x3ff)) | ((v36 & v35) ^ v35)) == 0 ? v34->f0x8_32 * (uint32_t)v32 + v34->f0x0_64 : 0;
        }
    }
    a2->f0x0_64 = v33;
    a2->f0x8_32 = 0x4c9ef866;
    return;
}

void sub_143baf4b0(struct s_144ef3fe0_0 *a1, struct s_144ef3fe0_0 *a2, struct s_143baf4b0_2 *a3)
{
    struct s_143baf4b0_2 *v1;
    uint8_t v2;
    struct class_1462b03e0 *v3;
    uint8_t local_f8[224];

    if (a3 == NULL) {
        v1 = NULL;
        a3 = NULL;
    } else {
        v2 = a3->f0x30_8;
        if (v2 != 2) {
            v1 = v2 != 3 ? NULL : a3;
            a3 = NULL;
        } else {
            v1 = (struct s_143baf4b0_2 *)sub_144eb3750(a3->f0x9c_32);
        }
    }
    v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_14623d220 *)((struct class_14623d220 *)local_f8))->ctor(a2, a3, a1, ((uint64_t)(v1)));
    v3->vt->vf1(v3, local_f8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_f8))->dtor();
    return;
}

struct class_14665a330 *sub_143baf540(struct s_143baf540_0 *a1, struct s_143baf540_1 *a2, void *a3, struct s_143baf540_3 *a4)
{
    struct s_143baf540_32 *v1;
    struct s_141ceb440_1 *v2;
    uint128_t v3, v6, v9, v13, v14, v17, v19, v20;
    uint64_t v4, v5, v8, v10;
    struct s_141ceb440_1 *v7;
    float v11, v12, v15, v16, v18;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_143baf540_32 *)sub_144e371c0(a1->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x62_8 = 1;
    }
    if (a2->f0x30_8 != 3) {
        v2 = (struct s_141ceb440_1 *)a2->f0x38_64;
        if (v2 == NULL) {
            v3 = 0;
        } else {
            sub_141ceb440(&local_108, v2);
            v4 = (uint64_t)&local_108;
            v3 = *(uint128_t *)v4;
        }
    } else {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_108);
        v5 = (uint64_t)&local_108;
        v3 = *(uint128_t *)v5;
    }
    if (a4 == NULL) {
        v6 = 0;
    } else {
        v7 = (struct s_141ceb440_1 *)a4->f0x38_64;
        if (v7 == NULL) {
            v6 = 0;
        } else {
            sub_141ceb440(&local_108, v7);
            v6 = local_108;
        }
    }
    local_d8 = v6;
    local_c8 = v3;
    v8 = sub_143baf790(&local_c8, &local_d8);
    v9 = *(uint128_t *)a3;
    local_78 = v3;
    v10 = a1->f0x9c_32;
    local_e8 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    local_f8 = v9;
    sub_143baf800(local_98, &local_e8, v10, a2, ((uint64_t)(&local_78)), ((uint64_t)(&local_f8)));
    v11 = *(float_u *)&g_149e39798;
    v12 = *(float_u *)&g_149e39790;
    v13 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    v16 = as_f32(rsqrtss(as_u32(v15)));
    v17 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32);
    v18 = (as_f32((uint32_t)v17) - v11) / (*(float_u *)&g_149e3979c - v11);
    v19 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)(~insert128(v17, (uint32_t)-(int32_t)(v18 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v18)), 0, 32))), *(float_u *)&g_149e39794 - v12, v12));
    local_88 = v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 64) ^ u128(0x8000000080000000, 0x8000000080000000));
    v20 = *(uint128_t *)a3;
    local_b8 = v3;
    local_a8 = v20;
    return (struct class_14665a330 *)sub_143bafa70(a1, a2, a4, ((uint64_t)(&local_b8)), ((uint64_t)(&local_a8)), ((uint64_t)(local_98)), ((uint64_t)(&local_88)), (uint8_t)v8);
}

int8_t sub_143baf790(void *a1, void *a2)
{
    uint128_t v1, v2, v3;
    float v4, v5;

    v1 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    return 20.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32)));
}

void sub_143baf800(void *a1, void *a2, uint32_t a3, struct s_143baf800_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v12, *v13;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v15, v16, v17, v20, v23, v29, v32;
    float v18, v19, v21, v22, v24, v25, v26, v27, v30, v31;
    struct s_143baf800_32 *v28;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = *(uint128_t *)v2;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v6) > 1.0f)) {
        v7 = 0;
        v8 = *(uint128_t *)v1;
    } else {
        v9 = rsqrtps(v6);
        v10 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9);
        v7 = insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v10)), 0, 32);
        v8 = v_fmul32x4(v10, v3);
    }
    v11 = *(uint128_t *)a2;
    if (a4->f0x30_8 != 2) {
        v12 = (void *)&g_149e397b4;
        v13 = (void *)&g_149e397b8;
    } else {
        if ((uint8_t)sub_1403311a0(((struct class_1463e5de0 *)(a4->f0x20_64)), a4->f0xfa_8) == 0) {
            *(uint128_t *)a1 = *(uint128_t *)v2;
            return;
        }
        v12 = (void *)&g_149e39798;
        v13 = (void *)&g_149e3979c;
    }
    v14 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = *(float_u *)v12;
    v19 = *(float_u *)v13;
    v20 = v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
    if (!(v18 > as_f32((uint32_t)v7))) {
        v21 = *(float_u *)&g_149e39788;
        v22 = (as_f32((uint32_t)v7) - v18) / (v19 - v18);
        v23 = insert128(v7, as_u32(v22), 0, 32);
        v24 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v22 < 0.0f) & as_u32(f32_min_x86(1.0f, v22))), *(float_u *)&g_149e3978c - v21, v21);
    } else {
        v25 = as_f32((uint32_t)v7) / v18;
        v23 = insert128(v7, as_u32((as_f32((uint32_t)v7) - v18) / (v19 - v18)), 0, 32);
        v24 = as_f32((uint32_t)~(int32_t)-(int32_t)(v25 < 0.0f) & as_u32(f32_min_x86(1.0f, v25))) * *(float_u *)&g_149e39788;
    }
    v26 = *(float_u *)&g_149e39780;
    v27 = f32_fma(as_f32((uint32_t)(~insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v23))), 0, 32))), *(float_u *)&g_149e39784 - v26, v26);
    v28 = (struct s_143baf800_32 *)sub_144e63d10(a3);
    ((void (*)(FD_ANYARGS))sub_14208add0)(v28->f0x8_64, v28->f0x928_64,   &v29);
    v30 = *(float_u *)&g_149e397a0;
    v31 = (as_f32((uint32_t)v_shuffle64x2(v20, v20, 1, 2)) - v30) / (*(float_u *)&g_149e397a4 - v30);
    v32 = (uint128_t)as_u32(as_f32((uint32_t)~(int32_t)-(int32_t)(v31 < 0.0f) & as_u32(f32_min_x86(1.0f, v31))) * as_f32((uint32_t)v29));
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), v8, v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0), v20)));
    return;
}

uint64_t sub_143bafa70(struct s_143bafa70_0 *a1, struct s_143bafa70_1 *a2, struct s_141b10a10_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint64_t rbp;
    uint32_t v1, v3;
    uint8_t v2, v4;
    void *v5, *v19;
    uint64_t v6, v9, v10, v11, v13;
    struct s_143bafa70_32 *v7;
    bool v8;
    struct s_1402c5990_1 *v12;
    uint128_t v14, v15, v16, v17, v18, v20;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    local_c0 = a4;
    v1 = a1->f0x9c_32;
    v2 = a2->f0x30_8;
    v3 = (rbp & 0xffffffffffffff00) | v2;
    v4 = a8;
    local_d0 = a7;
    v5 = (void *)a6;
    v6 = a5;
    v7 = (struct s_143bafa70_32 *)sub_1450f21c0(v1);
    v8 = v7 == NULL;
    if (__builtin_expect(!!(!v8), 1)) {
        local_c8 = v6;
        local_b8 = (uint64_t)v5;
        if (v4 == 0) {
            v9 = 0;
            v10 = 0xffff00000000;
            v11 = 0xffff000000000000;
        } else {
            v12 = (struct s_1402c5990_1 *)a2->f0x38_64;
            if (v12 == NULL) {
                v9 = 0;
                v10 = 0xffff00000000;
                v11 = 0xffff000000000000;
            } else {
                sub_1451986d0(v12, ((struct s_1402c5990_0 *)(&local_b0)));
                v13 = local_b0;
                v9 = (uint32_t)v13;
                v10 = v13 & 0xffff00000000;
                v11 = v13 & 0xffff000000000000;
            }
        }
        sub_142d81860(v7, a2, 1.0f, a3, v9 | v10 | v11);
        v5 = (void *)local_b8;
        if (v2 == 2) {
            if ((((uint8_t)sub_1403311a0(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0xfa_8) ^ 1) | v4) == 0) {
                v14 = *(uint128_t *)local_c0;
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 1e-6f)) {
                    v14 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                }
                v17 = *(uint128_t *)local_c8;
                local_78 = v14;
                local_68 = v17;
                local_88 = *(uint128_t *)(((char *)((void *)a2)) + 96);
                sub_142d8f540(((struct s_142d8f540_0 *)(v7)), &local_88, &local_78, &local_68);
            }
        }
        *(uint64_u *)(((char *)((void *)v7)) + 1136) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)((void *)v7)) + 1144) = 0x3f8000003f800000;
        v3 = v3;
    }
    v18 = *(uint128_t *)v5;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v18, 0)) & 7) == 0) {
        return ((uint64_t)(sub_144631eb0(((void *)((uint8_t)v3 == 2 ? (uint64_t)a2 : 0)), a3, 0xffffffff, -1.0f)));
    }
    v19 = (void *)a1->f0x38_64;
    if (v19 == NULL) {
        return ((uint64_t)(sub_144631eb0(((void *)((uint8_t)v3 == 2 ? (uint64_t)a2 : 0)), a3, 0xffffffff, -1.0f)));
    }
    if (*(uint8_t *)(((char *)(v19)) + 342) != 1) {
        return ((uint64_t)(sub_144631eb0(((void *)((uint8_t)v3 == 2 ? (uint64_t)a2 : 0)), a3, 0xffffffff, -1.0f)));
    }
    if ((*(uint8_t *)(((char *)(v19)) + 26) & 0x20) != 0) {
        if (!v8) {
            if ((uint8_t)sub_144ead4e0(v7->f0x8_64, ((void *)(v7->f0x28_64))) == 0) {
                v20 = *(uint128_t *)local_d0;
                *(uint128_t *)(((char *)((void *)v7)) + 1936) = v18;
                *(uint128_t *)(((char *)((void *)v7)) + 1952) = v20;
                v7->f0x7d0_8 = 1;
            }
        }
    } else {
        local_98 = *(uint128_t *)local_d0;
        local_a8 = *(uint128_t *)v5;
        sub_14197bf70(v19, &local_a8, &local_98);
    }
    return ((uint64_t)(sub_144631eb0(((void *)((uint8_t)v3 == 2 ? (uint64_t)a2 : 0)), a3, 0xffffffff, -1.0f)));
}

float sub_143bafcc0(uint32_t a1, struct s_143bafcc0_1 *a2, void *a3, struct s_143bafcc0_3 *a4, uint8_t a5)
{
    struct s_143bafcc0_32 *v1;
    uint32_t v2;
    uint128_t v3, v5, v8, v9;
    struct s_14026db50_1 *v4;
    float v6, v10;
    uint8_t v7, v11, v12;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_143bafcc0_32 *)sub_1452f71a0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (((uint8_t)v2 & 4) != 0) {
            return 0.0f;
        }
        if (((v1->f0x14_32 & 0x14) | (v2 & 0x10)) != 0) {
            return 0.0f;
        }
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_58);
    if (a4 == NULL) {
        v3 = 0;
    } else if (((uint32_t)28 >> (a4->f0x30_32 & 0x1f)) & 1) {
        v4 = (struct s_14026db50_1 *)a4->f0x38_64;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v5);
        sub_14026db50(&local_48, v4, (uint32_t)(uint16_t)v5 | 0x10000);
        v3 = local_48;
    } else {
        v3 = 0;
    }
    v6 = *(float_u *)&g_149e395f8;
    v7 = a2->f0x30_8;
    v8 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v3, local_58), *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (__builtin_expect(!!(v7 != 2), 0)) {
        if (v7 != 3) {
            v10 = 0.0f;
            return f32_max_x86(0.0f, v10);
        }
    } else {
        v11 = a2->f0xfa_8;
        if (v11 <= 8) {
            if (((uint32_t)388 >> ((uint32_t)v11 & 0x1f)) & 1) {
                v10 = v6 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
                return f32_max_x86(0.0f, v10);
            }
        }
        v12 = a5;
        if (((uint8_t)sub_144e24560(((struct class_1463e5de0 *)(a2->f0x20_64)), v11) | v12) != 1) {
            v10 = 0.0f;
            return f32_max_x86(0.0f, v10);
        }
    }
    v10 = v6 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    return f32_max_x86(0.0f, v10);
}

int32_t sub_143bafdf0(struct s_143bb1300_0 *a1, struct s_143bafdf0_1 *a2, uint64_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint8_t a9)
{
    struct s_143bafdf0_33 *v1, *v12;
    uint64_t v2, v7, v14, v26, v31, v39, v44, v46, v47, v52;
    struct s_143bafdf0_34 *v3;
    struct s_143bafdf0_35 *v4;
    uint8_t v5, v8, v11, v21, v23, v32, v33, v34, v35, v36;
    uint32_t v6, v16, v40;
    uint128_t v9, v10, v17, v37, v41, v42, v45;
    struct s_143bafdf0_36 *v13;
    bool v15;
    struct s_145c397e0_1 *v18;
    float v19, v20, v22, v25, v27, v28, v29, v30;
    struct s_143bafdf0_41 *v24;
    struct s_1419fd800_0 *v38;
    struct s_144e43940_1 *v43;
    struct s_14078d0c0_0 *v48;
    struct s_143bafdf0_39 *v49;
    struct class_14665a330 *v50;
    struct s_140871920_16 *v51;
    struct s_140264ac0_0 *v53;
    uint8_t local_309;
    uint32_t local_308;
    uint8_t local_301;
    uint8_t local_300[24];
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint8_t local_290[24];
    uint8_t local_278[60];
    uint8_t local_238[228];
    uint8_t local_118[176];

    v1 = (struct s_143bafdf0_33 *)sub_144e58980(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a3 >> 16)) {
        return 0;
    }
    v3 = ((struct s_14002cd70_0 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0x154_8 & 1) == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_143bafdf0_35 *)v3->f0x48_64;
    }
    if (v4 == NULL) {
        v5 = v3->f0x155_8;
        if (__builtin_expect(!!(v5 > 15 || !(((uint32_t)0x80c0 >> ((uint32_t)v5 & 0x1f)) & 1)), 1)) {
            return 0;
        }
    }
    v6 = v1->f0x9c_32;
    v7 = sub_1450e1ce0(v6, a2, 1, 1, 0);
    if (__builtin_expect(!!((uint8_t)sub_145304dc0(v1, (uint32_t)v7, 7) == 0), 0)) {
        return 0;
    }
    v8 = a9;
    v9 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a6, *(uint128_u *)(((char *)((void *)a2)) + 96)), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 0.5f && v8 != 0) {
        return 0;
    }
    v11 = v1->f0x30_8;
    v12 = v11 == 2 ? v1 : NULL;
    *(ptr_u *)&local_300[16] = v12;
    if (v12 != NULL) {
        local_309 = (uint8_t)sub_14073c470(((struct class_1463e5de0 *)(v12->f0x20_64)), v12->f0xfa_8);
    } else {
        local_309 = v11 == 3;
    }
    v13 = (struct s_143bafdf0_36 *)sub_144eb37f0(((void *)(sub_144eb3780(v6) + 64)));
    v14 = sub_145d96e10(v1, a2);
    v15 = v13 == NULL;
    if (__builtin_expect(!!(!v15 && ((a8 ^ 1) | v8) != 0 && local_309 != 0 && (void *)v13 != a2 && (uint8_t)v14 == 0), 0)) {
        return 0;
    }
    v16 = v1->f0x9c_32;
    *(ptr_u *)&local_300[8] = v1;
    local_309 = v14;
    ((void (*)(FD_ANYARGS))sub_14033c480)(*(uint64_u *)(sub_1450bb780(v16) + 8),   &v17);
    v18 = ((struct s_140001440_32 *)(*(ptr_u *)&local_300[8]));
    v19 = as_f32((uint32_t)v17) * as_f32((uint32_t)a4);
    v20 = v19;
    local_308 = as_u32(v19);
    sub_145c397e0(a2, v18, v4);
    v21 = local_309;
    if (__builtin_expect(!!(v21 == 0), 0)) {
        if ((uint8_t)sub_145d0eb80(((struct s_140007210_32 *)(sub_144dd7540(a2->f0x9c_32)))) == 0) {
            return 0;
        }
        if (v4 == NULL) {
            if (v8 != 0) {
                v22 = v20 * *(float_u *)&g_149e39600;
                local_308 = as_u32(v22);
                v20 = v22;
            }
        } else {
            if (v4->f0x30_8 != 4) {
                v23 = 0;
            } else {
                v24 = (struct s_143bafdf0_41 *)sub_140233a50(*(uint64_u *)(v4->f0x20_64 + 96));
                if (v24 != NULL) {
                    v25 = v19 * v24->f0x124_f32;
                    local_308 = as_u32(v25);
                    v20 = v25;
                }
                v26 = sub_1413ab740(((struct s_1400016d0_33 *)(v4)), v3, 50.0f, 50.0f, 0x40000000, 1, 0x3f800000, 0x7f7fffff);
                if (__builtin_expect(!!((uint8_t)v26 != 0), 1)) {
                    v27 = v20 * *(float_u *)&g_149e39604;
                    local_308 = as_u32(v27);
                    v23 = 1;
                    v20 = v27;
                } else if (v4->f0xc0_16 == 12) {
                    v28 = v20 * *(float_u *)&g_149e39604;
                    local_308 = as_u32(v28);
                    v23 = 1;
                    v20 = v28;
                } else if (v4->f0xc2_16 == 12) {
                    v29 = v20 * *(float_u *)&g_149e39604;
                    local_308 = as_u32(v29);
                    v23 = 1;
                    v20 = v29;
                } else {
                    v23 = 0;
                }
            }
            if (v8 != 0 && (v23 | (v4->f0x30_8 == 3)) == 0) {
                v30 = v20 * *(float_u *)&g_149e39600;
                local_308 = as_u32(v30);
                v20 = v30;
            }
        }
        if (!v15) {
            if ((uint8_t)sub_145226d60(v13->f0x9c_32) != 0) {
                local_308 = as_u32(v20 * *(float_u *)&g_149e39608);
            }
        }
        if (v1->f0x30_8 != 2) {
            v31 = sub_143bb0850(a2, a3, a7, (__clobbered_r9 & 0xffffffffffffff00) | a8);
        } else {
            v32 = v1->f0xfa_8;
            if (__builtin_expect(!!((uint8_t)((((uint64_t)v3 & 0xffffffffffffff00) | v32) - 7) < 2), 0)) {
                v33 = a8;
                local_2a8 = *(uint128_t *)a6;
                v31 = sub_145c12e90(a1, a2, a3, &local_308, ((uint64_t)(&local_2a8)), v33);
            } else {
                if (v32 != 2) {
                    if ((uint8_t)sub_144e24560(((struct class_1463e5de0 *)(v1->f0x20_64)), v32) == 0) {
                        if (v32 > 6) {
                            return 0;
                        }
                        v34 = a8;
                        local_2c8 = *(uint128_t *)a6;
                        v31 = sub_143bb0570(a2, a3, &local_308, &local_2c8, v34);
                        goto L_b72;
                    }
                }
                v35 = a8;
                local_2b8 = *(uint128_t *)a6;
                v31 = sub_145c13020(a2, a3, &local_308, ((uint64_t)(&local_2b8)), v35);
            }
        }
    L_b72:
        v36 = local_309;
        if ((uint8_t)v31 == 0) {
            return 0;
        }
    } else {
        v36 = v21;
    }
    local_2d8 = *(uint128_t *)a6;
    v37 = sub_143bafcc0(a2->f0x9c_32, v1, &local_2d8, ((struct class_1462e6510 *)(v4)), v36);
    v38 = (struct s_1419fd800_0 *)sub_144dd30d0(a2->f0x9c_32);
    if (v38 != NULL) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_238)));
        *(uint32_u *)local_278 = 0x204381cb;
        sub_1419fd800(v38, local_278, ((struct s_1408b1e60_1 *)(local_238)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_118)));
        if (*(uint16_u *)&local_238[226] != 0) {
            v39 = *(uint64_u *)&local_238[216];
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
        }
    }
    if (__builtin_expect(!!(v8 == 0), 0)) {
        if ((uint8_t)sub_143bb0cf0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_300[16])), a2, local_308, a4) != 0) {
            return ((uint64_t)v13 & 0xffffffffffffff00) | 1;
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
    v40 = local_308;
    if (v4 == NULL) {
        *(uint64_u *)&local_238[16] = *(uint64_u *)&g_14ab767b0;
        v41 = *(uint128_u *)&g_14ab767a0;
        *(uint128_t *)local_238 = v41;
        *(uint64_u *)local_300 = 0xffffffff00000000;
    } else {
        *(uint64_u *)&local_238[16] = *(uint64_u *)&g_14ab767b0;
        v42 = *(uint128_u *)&g_14ab767a0;
        *(uint128_t *)local_238 = v42;
        v43 = (struct s_144e43940_1 *)v4->f0x38_64;
        if (__builtin_expect(!!(v43 == NULL), 0)) {
            *(uint64_u *)local_300 = 0xffffffff00000000;
        } else {
            sub_144e43930(v43, ((struct s_14016a100_0 *)(local_300)));
        }
    }
    v44 = *(uint64_u *)local_300;
    v45 = *(uint128_t *)local_238;
    *(ptr_u *)local_278 = local_278;
    *(uint32_u *)&local_278[8] = 23;
    *(uint32_u *)&local_278[24] = v40;
    *(uint8_t *)&local_278[28] = 0;
    *(uint64_u *)&local_278[16] = v44;
    v46 = *(uint64_u *)&local_238[16];
    *(uint128_u *)&local_278[32] = v45;
    *(uint64_u *)&local_278[48] = v46;
    *(uint32_u *)&local_278[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_278)));
    v47 = sub_140332520(((struct class_1462e6510 *)(a2)), ((struct s_1403315c0_1 *)(local_278)));
    if ((uint8_t)v47 == 0) {
        sub_144631520(a2->f0x9c_32, ((void *)(v1->f0x30_8 == 2 ? (uint64_t)v1 : 0)), v4, -1.0f);
        v48 = (struct s_14078d0c0_0 *)sub_144dd7540(a2->f0x9c_32);
        if (v48 != NULL) {
            sub_14078d0c0(v48, 0x400000200);
        }
        sub_143baf4b0(a2, v1, ((struct s_1400016d0_33 *)(v4)));
        v49 = (struct s_143bafdf0_39 *)sub_144e371c0(a2->f0x9c_32);
        if (v49 != NULL) {
            v49->f0x62_8 = 1;
        }
    } else {
        local_2e8 = *(uint128_t *)a6;
        v50 = (struct class_14665a330 *)sub_143baf540(a2, v1, &local_2e8, v4);
        sub_1417880e0(((struct class_1462e6510 *)(a2)), ((struct class_1466597a0 *)(v50)));
        v50->vt->vf0(v50, 1);
    }
    sub_141a10c20(local_290);
    ((struct class_146209ce0 *)((struct class_146209ce0 *)local_238))->ctor_2(((struct s_1400016d0_33 *)(v4)), *(uint32_u *)&g_14abbef40, ((struct s_140001830_35 *)(local_290)));
    sub_142b83830(a2, ((struct s_141ca4220_1 *)(local_238)), v37, (uint8_t)sub_144da28f0(a2->f0x9c_32) != 0 ? (uint64_t)0x100000000 : 0);
    if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) != 0) {
        if ((uint8_t)sub_1418b4060(local_238, a2, local_300) != 0) {
            v51 = (struct s_140871920_16 *)sub_140871920(((struct class_14625c0a0 *)(local_238)));
            sub_140871790(a2->f0x9c_32, v51);
        }
    }
    v52 = sub_144e6ea40(a2->f0x9c_32);
    if (v52 != 0) {
        v53 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v52)));
        local_301 = 1;
        sub_140264ac0(v53, 0xb6cbb687, &local_301, 500);
    }
    sub_140557e50(((struct class_146209880 *)(local_238)));
    return v47;
}

int8_t sub_143bb0570(struct s_143bb0570_0 *a1, uint32_t a2, void *a3, void *a4, uint8_t a5)
{
    uint32_t v1, v8, v36;
    struct s_143bb0570_32 *v2;
    uint8_t v3, v11;
    uint64_t v4, v5;
    struct s_143bb0570_34 *v6;
    struct s_143bb0570_35 *v7;
    void *v9, *v16, *v17;
    uint128_t v10, v14, v18, v19, v22, v23, v24, v25, v28, v29, v30, v31, v32;
    float v12, v13, v15, v20, v21, v26, v33, v34;
    v256_t v27;
    struct s_143bb0570_37 *v35;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = a1->f0x9c_32;
    v2 = (struct s_143bb0570_32 *)sub_144dd7510(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0xfa_8;
    if (__builtin_expect(!!(((v3 > 6) | a5) != 0), 1)) {
        return v3 < 7;
    }
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        *(float_u *)a3 = *(float_u *)a3 * *(float_u *)&g_149e396dc;
    }
    v4 = a2 >> 16;
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v5 + 8) == (uint16_t)(a2 >> 16)) {
        v6 = ((struct s_143bb0570_34 *)(*(ptr_u *)v5));
        if (v6 != NULL && (v6->f0x154_8 & 1) != 0) {
            v7 = (struct s_143bb0570_35 *)v6->f0x48_64;
            if (v7 != NULL) {
                v8 = v7->f0x30_32;
                if (__builtin_expect(!!(((uint32_t)28 >> (v8 & 0x1f)) & 1 && (v7->f0x36_8 & 6) == 0 && (v7->f0x31_8 & 0x41) == 0), 1)) {
                    v9 = *(ptr_u *)(v7->f0x38_64 + 8);
                    v10 = VCALL(v9, 6)(v9, v4);
                    if (60.0f > as_f32((uint32_t)v10)) {
                        return 0;
                    }
                    v11 = v7->f0x30_8;
                } else {
                    v11 = v8;
                }
                if (v11 == 3) {
                    v12 = *(float_u *)a3 * *(float_u *)&g_149e396e8;
                    *(float_u *)a3 = v12;
                } else if (v11 == 2) {
                    v13 = *(float_u *)a3 * *(float_u *)(g_149e396e0 + ((uint64_t)((uint8_t)(v7->f0xfa_8 - 12) > 2) << 2));
                    *(float_u *)a3 = v13;
                }
            }
        }
    }
    v14 = *(uint128_t *)a4;
    v15 = *(float_u *)&g_149e396ec;
    v16 = ((char *)((void *)v2)) + 64;
    v17 = ((char *)((void *)v2)) + 80;
    v18 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    v21 = *(float_u *)&g_149e396f4;
    v22 = *(uint128_u *)&g_149e39700;
    if (!(f32_max_x86(as_f32(as_u32(v20) ^ 0x80000000), v20) > v21) || !(v15 > v21)) {
        v23 = (uint128_t)as_u32(v15);
    } else {
        v24 = v_shuffle32x4(v_fmul32x4(v14, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))));
        v23 = (uint128_t)as_u32(f32_fma(v26 * v26, *(float_u *)&g_149e396f0, v15));
    }
    v27 = *(v256_u *)v17;
    v28 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 0, 5, 7), v23, 4, 1, 2, 3), (uint128_t)*(uint32_u *)(g_149e396f8 + ((uint64_t)(-0.5f > v2->f0x68_f32) << 2)), 0, 1, 2, 4);
    *(v256_u *)local_98 = *(v256_u *)v16;
    *(v256_u *)&local_98[16] = v27;
    v29 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_98[48] = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v29);
    local_b8 = v14;
    sub_145c13530(&local_a8, &local_b8, local_98);
    v31 = v_fmul32x4(v28, local_a8);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) * *(float_u *)a3;
    *(float_u *)a3 = v33;
    v34 = *(float_u *)&g_149e39708;
    v35 = (struct s_143bb0570_37 *)sub_144dd7540(a1->f0x9c_32);
    if (v35 == NULL) {
        return v33 > v34;
    }
    v36 = v35->f0xb08_32 & 7;
    if (v36 == 3) {
        v34 = *(float_u *)&g_149e39710;
        v35 = (struct s_143bb0570_37 *)(uint64_t)v36;
    } else if (v36 != 2) {
        v35 = (struct s_143bb0570_37 *)(uint64_t)v36;
    } else {
        v34 = *(float_u *)&g_149e3970c;
        v35 = (struct s_143bb0570_37 *)(uint64_t)v36;
    }
    return v33 > v34;
}

int32_t sub_143bb0850(struct s_143bb0850_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v2, v23, v24, v27, v28;
    struct s_143bb0850_0 *v3;
    struct s_143bb0850_33 *v4;
    uint64_t v5, v6, v8, v13, v19, v29, v30, v31;
    struct s_143bb0850_34 *v7;
    struct s_143bb0850_35 *v9;
    struct s_143bb0850_36 *v10;
    float v11;
    struct s_143bb0850_37 *v12;
    uint8_t v14;
    struct s_143bb0850_38 *v15;
    bool v16;
    void *v17, *v26, *v32, *v34, *v35;
    struct s_143bb0850_43 *v18;
    struct s_143bb0850_40 *v20;
    struct s_143bb0850_42 *v21;
    int16_t v22;
    struct s_143bb0850_45 *v25;
    struct s_143bb0850_47 *v33;
    uint128_t v36, v37, v38;
    uint64_t local_78;
    uint8_t local_70[18];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e52850(v1) != 0) {
        if (*(uint8_t *)(((char *)(sub_144da6540(v1))) + 1136) != 0) {
            v2 = v1;
            v3 = a1;
            goto L_b7;
        }
    }
    v4 = (struct s_143bb0850_33 *)sub_144dd7540(v1);
    if (v4 == NULL) {
        return 0;
    }
    v3 = (struct s_143bb0850_0 *)v4->f0x8e8_64;
    if (((v3 == NULL) | ((v4->f0x11_8 & 8) == 0)) != 0) {
        return 0;
    }
    v2 = v3->f0x9c_32;
L_b7:
    v5 = sub_144eb3780(v2);
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = ((uint64_t)(sub_144eb37f0(((void *)(v5 + 64)))));
        v5 = (v6 & 0xffffffffffffff00) | (uint8_t)(v6 == 0);
    }
    if (__builtin_expect(!!((uint8_t)a4 != 0), 0)) {
        return (v5 & 0xffffffffffffff00) | 1;
    }
    v7 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    local_78 = v6;
    v8 = v7->f0x28_64 + ((uint32_t)(uint16_t)a2 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v8 + 8) != (uint16_t)(a2 >> 16)), 0)) {
        v9 = NULL;
        v10 = NULL;
    } else {
        v9 = ((struct s_14002cd70_0 *)(*(ptr_u *)v8));
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            v10 = NULL;
        } else if ((v9->f0x154_8 & 1) == 0) {
            v10 = NULL;
        } else {
            v10 = (struct s_143bb0850_36 *)v9->f0x48_64;
        }
    }
    v11 = *(float_u *)&g_149e3961c;
    v12 = (struct s_143bb0850_37 *)sub_144fa1860(v2);
    if (v9 != NULL && ((uint32_t)v12->f0xe40_64 & 4) != 0) {
        *(uint64_u *)local_70 = ((uint64_u)(((struct class_1462f7170 *)((struct class_1462f7170 *)a1))->vf31()));
        *(uint64_u *)&local_70[8] = 0xffffffff00000000;
        *(uint16_u *)&local_70[16] = 1;
        if ((uint8_t)sub_140441670(v9, a2, ((struct s_140004330_32 *)(local_70))) == 0) {
            v13 = a4;
            v14 = 0;
            return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & v14);
        }
        v2 = v3->f0x9c_32;
    }
    v15 = (struct s_143bb0850_38 *)sub_144e63d10(v2);
    v16 = v10 == NULL;
    if (v16) {
        v17 = *(ptr_u *)&g_14ab56e38;
        v18 = NULL;
    } else {
        if (v10->f0x30_8 == 3 && v15->f0x928_64 != 0) {
            v19 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
            if (*(uint16_u *)(v19 + 8) == (uint16_t)(a3 >> 16)) {
                v20 = ((struct s_143bb0850_40 *)(*(ptr_u *)v19));
                if (v20 != NULL) {
                    v21 = ((struct s_14012c1f0_35 *)(*(ptr_u *)(v20->f0x8_64 + 32)));
                    if (v21 != NULL) {
                        if ((((uint16_t)(a3 >> 32) == 0xfffe) | (v21->f0x10_8 != 6)) == 0) {
                            v22 = (uint16_t)sub_1403dc2f0(v20, (uint16_t)(uint32_t)(a3 >> 32));
                            if (v22 == 0xffff || v22 >= v21->f0x9a_16) goto L_b33;
                            v21 = ((struct s_14012c1f0_35 *)(*(ptr_u *)(v21->f0x70_64 + ((uint64_t)v22 << 3))));
                            if (v21 == NULL) goto L_b33;
                        }
                        if (v21->f0x18_32 == 0xa64c19b7) {
                            v13 = a4;
                            v14 = 0;
                            return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & v14);
                        }
                    }
                }
            }
        }
    L_b33:
        v17 = *(ptr_u *)&g_14ab56e38;
        if (((uint32_t)28 >> (v10->f0x30_32 & 0x1f)) & 1) {
            v18 = (struct s_143bb0850_43 *)sub_145464da0(v10);
        } else {
            v18 = NULL;
        }
    }
    if (v17 == a1) {
        if (v18 != NULL) {
            v23 = v18->f0x9c_32;
            if ((uint8_t)sub_143bb12a0(v23) != 0) {
                if ((uint8_t)sub_144e238f0(v23) == 0) {
                    v11 = *(float_u *)&g_149e39624;
                    goto L_b49;
                }
                if ((uint8_t)sub_144fe0120(v18, a1, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
                    v11 = *(float_u *)&g_149e39624;
                    goto L_b49;
                }
            }
        }
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
            v11 = *(float_u *)&g_149e39620;
        }
    } else if ((uint8_t)sub_143bb12a0(a1->f0x9c_32) != 0) {
        if (v18 == NULL) {
            v11 = *(float_u *)&g_149e39624;
        } else if ((uint8_t)sub_144e238f0(v18->f0x9c_32) == 0) {
            v11 = *(float_u *)&g_149e39624;
        }
    }
L_b49:
    v24 = a1->f0x9c_32;
    v25 = (struct s_143bb0850_45 *)sub_144dd7540(v24);
    if (v25 == NULL) {
        v26 = (void *)local_78;
    } else {
        v26 = (void *)local_78;
        v27 = v25->f0xb08_32 & 7;
        if (v27 == 3) {
            v11 = *(float_u *)&g_149e39624;
        } else if (v27 == 2) {
            v11 = *(float_u *)&g_149e39620;
        }
    }
    if (v17 == v26 || v17 == v3) {
        v28 = v3->f0x9c_32;
        v29 = sub_144ef6280(v28);
        if (v29 != 0) {
            if ((*(uint8_t *)(v29 + 87) & 0x20) != 0) {
                v11 = *(float_u *)&g_149e39624 * 1.3f;
                goto L_b70;
            }
            if ((*(uint8_t *)(v29 + 227) & 0x20) != 0) {
                v11 = *(float_u *)&g_149e39624 * 1.3f;
                goto L_b70;
            }
        }
        v30 = ((uint64_t)(sub_144f03110(v28)));
        if (v30 == 0) {
            v31 = sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v28) + 1632))), 15);
            if (v31 == 0) goto L_b70;
            v32 = (void *)(v31 + 456);
        } else {
            v32 = (void *)(v30 + 32);
        }
        v33 = ((struct s_143bb0850_47 *)(*(ptr_u *)v32));
        if (v33 != NULL) {
            if (v33->f0x3655_8 != 0) {
                v11 = *(float_u *)&g_149e39620;
            } else if (v33->f0x36d4_f32 > 0.0f) {
                v11 = *(float_u *)&g_149e39620;
            } else if (v33->f0x36d0_f32 > 0.0f) {
                v11 = *(float_u *)&g_149e39624 * 1.3f;
            }
        }
    }
L_b70:
    if ((uint8_t)sub_144e238f0(v24) == 0) {
        if (!v16 && v10->f0x30_8 == 2) {
            v34 = (void *)&g_149e39614;
            v11 = v11 * *(float_u *)((uint8_t)(v10->f0xfa_8 - 12) > 2 ? (uint64_t)v34 : (uint64_t)&g_149e39618);
        }
    } else {
        v11 = v11 * *(float_u *)&g_149e3960c;
        if (!v16 && v10->f0x30_8 == 2) {
            v35 = (void *)&g_149e39610;
            v11 = v11 * *(float_u *)((uint8_t)(v10->f0xfa_8 - 12) > 2 ? (uint64_t)v35 : (uint64_t)&g_149e39618);
        }
    }
    v36 = *(uint128_t *)(((char *)((void *)v15)) + 1568);
    v14 = 1;
    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > v11 * v11 || v18 == NULL) {
        v13 = 0;
        return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & v14);
    }
    if ((uint8_t)sub_144e238f0(v18->f0x9c_32) != 0) {
        sub_144fe0120(v18, a1, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
    }
    v13 = 0;
    return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & v14);
}

int32_t sub_143bb0cf0(struct s_143bb0cf0_0 *a1, struct s_143bb0cf0_1 *a2, uint128_t a3, float a4)
{
    uint32_t v1;
    uint64_t v2, v5, v6;
    uint128_t v3;
    struct s_143bb0cf0_32 *v4;
    struct s_140871920_16 *v7;
    uint64_t local_968;
    uint64_t local_960;
    uint128_t local_958;
    uint128_t local_948;
    uint8_t local_938[24];
    uint8_t local_920[24];
    uint8_t local_908[280];
    uint8_t local_7d0[224];
    uint8_t local_6f0[168];
    uint8_t local_648[176];
    uint8_t local_598[24];

    v1 = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) == 0) {
        return 0;
    }
    sub_144eea110(((struct s_144ee9d60_0 *)(local_598)), ((void *)(a1->f0x38_64)), 1);
    v2 = *(uint64_u *)local_598;
    if (v2 == 0) {
        return 0;
    }
    if ((uint8_t)sub_144ee9de0(v2, *(uint32_u *)&local_598[20]) == 0) {
        return 0;
    }
    sub_140acc3f0(((struct s_140acc3f0_0 *)(local_598)), ((struct s_1404610f0_1 *)(local_908)), 0);
    if (*(uint32_u *)&local_908[272] == 0) {
        return 0;
    }
    if (*(uint32_u *)&local_908[276] == 0) {
        return 0;
    }
    if ((uint8_t)sub_143854650(a2, a1, ((struct s_140acc9a0_0 *)(local_908)), a3, a4, 1) == 0) {
        return 0;
    }
    local_960 = 0x100000000;
    v3 = sub_141a40880(a2, a1, a3, ((uint64_t)(&local_960)), 1);
    sub_14016a100(((struct s_14016a100_0 *)(&local_968)), a2, 0x8133de19);
    v4 = (struct s_143bb0cf0_32 *)sub_1451f53e0(*(uint32_u *)&local_908[276]);
    if (v4 != NULL) {
        if (v4->f0x30_8 == 2) {
            v4 = (struct s_143bb0cf0_32 *)sub_144eb3750(v4->f0x9c_32);
        }
    }
    local_948 = 0;
    v5 = local_968;
    sub_14033d4d0(local_920);
    sub_141f9de60(((struct s_14128f0b0_0 *)(local_648)), v4, v3, ((struct s_140001830_35 *)(local_920)), v5, 0, ((uint64_t)(&local_948)));
    sub_14033d4d0(local_938);
    ((struct class_146209ce0 *)((struct class_146209ce0 *)local_7d0))->ctor_2(v4, v1, ((struct s_140001830_35 *)(local_938)));
    v6 = local_960;
    local_958 = 0;
    sub_141f9ed70(((struct s_14128f0b0_0 *)(local_648)), a2, ((struct s_14128f0b0_3 *)(local_6f0)), v6, 0x7f7fffff, 0, ((uint64_t)(&local_958)));
    sub_143bb0f80(a1, a2, ((struct class_146209ce0 *)(local_7d0)), a3);
    v7 = (struct s_140871920_16 *)sub_140871920(((struct class_14625c0a0 *)(local_7d0)));
    sub_140871790(a2->f0x9c_32, v7);
    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
        sub_14245fb40(((struct s_14245fb40_0 *)(*(uint64_u *)&g_14ab5cdf8)));
    }
    sub_140557e50(((struct class_146209880 *)(local_7d0)));
    return 1;
}

void sub_143bb0f80(struct s_143bb0f80_0 *a1, struct s_143bb0f80_1 *a2, struct class_146209ce0 *a3, uint128_t a4)
{
    uint32_t v1, v5, v14, v16, v18, v21, v22;
    struct class_1466652d0 *v2;
    uint8_t v3;
    struct class_146216120 *v4;
    uint128_t v6, v11, v12, v13;
    float v7, v8, v9, v10;
    uint64_t v15, v19;
    struct s_140264ac0_0 *v17;
    struct s_143bb0f80_34 *v20;
    struct s_143baf4b0_2 *v23;
    uint8_t local_2a9;
    uint8_t local_2a8[60];
    uint8_t local_268[192];

    ((struct class_14666b770 *)((struct class_14666b770 *)local_268))->ctor();
    v1 = *(uint32_u *)&local_268[188];
    if (!((v1 >> 13) & 1)) {
        *(uint32_u *)&local_268[188] = v1 | 0x2000;
    }
    v2 = (struct class_1466652d0 *)sub_141772960(((struct s_1417731a0_1 *)(local_268)));
    v3 = a3->f0xe8_8;
    v4 = (struct class_146216120 *)sub_140871a00();
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = (v3 & 4) == 0 ? (uint32_t)449 : 468;
        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v6 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_2a8[48] = *(uint64_u *)&g_14ab767b0;
        *(uint128_u *)&local_2a8[32] = v6;
        *(ptr_u *)local_2a8 = local_2a8;
        *(uint32_u *)&local_2a8[8] = 0;
        *(uint32_u *)&local_2a8[24] = 0;
        *(uint8_t *)&local_2a8[28] = 0;
        *(uint64_u *)&local_2a8[16] = 0xffffffff00000000;
        *(uint32_u *)&local_2a8[56] = 0;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_2a8)));
        ((struct class_146216120 *)(v4))->ctor(0, ((struct s_1400016d0_33 *)(v2)), 0, v5, ((uint64_t)(local_2a8)), 0, 0, 0);
        sub_145d97010(local_2a8, ((struct class_1463e5de0 *)(a1->f0x20_64)), (__clobbered_r8 & 0xffffffffffffff00) | a1->f0xfa_8, a2, 0);
        v7 = *(float_u *)local_2a8;
        v8 = *(float_u *)&local_2a8[4];
        v9 = v8 - v7;
        if (v9 >= 1e-6f) {
            v10 = (as_f32((uint32_t)a4) - v7) / v9;
            v11 = insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v10), 0.5f, 1.0f)), 0, 32);
            v12 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v13 = insert128(a4, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32);
        } else {
            v11 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v12 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
            v13 = (uint32_t)-(int32_t)(v8 <= as_f32((uint32_t)a4));
        }
        sub_14384f7f0(a2->f0x9c_32, v_select32x4(v13, v12, v11));
        v14 = a2->f0x9c_32;
        v15 = sub_144e6ea40(v14);
        if (v15 == 0) {
            v16 = v14;
        } else {
            v17 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v15)));
            local_2a9 = 1;
            sub_140264ac0(v17, 0x95b8d9de, &local_2a9, 7);
            local_2a9 = 1;
            sub_140264ac0(v17, 0xba418968, &local_2a9, 2);
            v16 = a2->f0x9c_32;
        }
        sub_140871790(v16, v4);
        v18 = a3->f0xb8_32;
        v19 = (uint64_t)v18 & 0x1ffff;
        if (v19 != 0x1ffff) {
            v20 = ((struct s_143bb0f80_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
            if (v20 != NULL) {
                v21 = v20->f0x30_32;
                v22 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                v23 = (struct s_143baf4b0_2 *)((((v18 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v20->f0x8_32 * (uint32_t)v19 + v20->f0x0_64 : 0);
                sub_143baf4b0(a2, a1, v23);
                return;
            }
        }
        v23 = NULL;
        sub_143baf4b0(a2, a1, v23);
        return;
    }
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1);
    }
    return;
}

int32_t sub_143bb12a0(uint32_t a1)
{
    struct s_143bb12a0_32 *v1;
    uint32_t v2, v3;
    struct s_144f02e30_0 *v4;

    v1 = (struct s_143bb12a0_32 *)sub_144ef6280(a1);
    if (v1 != NULL) {
        v2 = v1->f0x1c_32;
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if ((v2 >> 25) & 1) {
            return v3;
        }
        if (((v2 & 0x1000000) | (v1->f0xa8_32 & 0x3000000)) != 0) {
            return v3;
        }
    }
    v4 = (struct s_144f02e30_0 *)sub_144f02de0(a1);
    if (v4 == NULL) {
        return 0;
    }
    return sub_1405cc360(v4);
}

uint64_t sub_143bb1300(struct s_143bb1300_0 *a1, struct s_143bb1300_1 *a2, struct s_143bb1300_2 *a3, uint128_t a4)
{
    uint8_t v1;
    uint64_t v2, v12, v13;
    struct s_14026db50_1 *v3;
    void *v4, *v48;
    struct s_143bb1300_33 *v5;
    uint128_t v6, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v38, v39, v40, v54, v57, v59, v60, v61, v62, v63, v65, v66, v68,
        v69;
    float v7, v8, v37, v41, v42, v43, v44, v45, v46, v47, v49, v50, v51, v52, v53, v55, v56, v64, v67;
    uint32_t v9, v58;
    struct s_143bb1300_34 *v10;
    struct s_1440f7b60_0 *v11;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (uint8_t)sub_1451bb770(*(uint32_u *)(a2->f0x20_64 + 92));
    if (v1 == 0 && a2->f0xfa_8 != 8) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_14026db50_1 *)a2->f0x38_64;
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = ((char *)((void *)a1)) + 4;
    sub_143ba8310(((struct s_143ba82b0_0 *)(v4)), *(uint32_u *)&g_149e39768);
    sub_143ba82b0(((struct s_143ba82b0_0 *)(v4)), a4);
    v5 = (struct s_143bb1300_33 *)sub_144eb3750(a2->f0x9c_32);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = 0x3f800000;
        v7 = 1.0f;
        v8 = 1.0f;
    } else {
        v9 = v5->f0x9c_32;
        if ((uint8_t)sub_144e52850(v9) != 0) {
            v7 = *(float_u *)&g_149e3975c;
        } else {
            v7 = 1.0f;
        }
        v10 = (struct s_143bb1300_34 *)sub_144da6540(v9);
        if (v10 == NULL) {
            v6 = 0x3f800000;
            v8 = 1.0f;
        } else {
            v11 = (struct s_1440f7b60_0 *)v10->f0x10b8_64;
            if (v11 == NULL) {
                v6 = 0x3f800000;
                v8 = 1.0f;
            } else {
                if (a2->f0xfa_8 != 8) {
                    v12 = ((uint64_t)(sub_140bd2f80(v5, 0)));
                } else {
                    v12 = sub_1440f7b60(v11, *(uint32_u *)&g_149e39764, 0xffffffff);
                }
                if (__builtin_expect(!!((uint8_t)v12 == 0), 1)) {
                    v6 = 0x3f800000;
                } else {
                    v6 = *(uint32_u *)&g_149e39760;
                }
                sub_141083330(&local_118, v5, 1);
                v13 = sub_144fe3840(a2, 0);
                VCALL(a2, 142)(a2, local_108, (uint32_t)v13);
                *(uint32_u *)&local_108[8] = 0;
                v14 = local_118;
                v15 = *(uint128_t *)local_108;
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = rsqrtps(v18);
                a4 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
                v20 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v18) & a4;
                *(uint128_t *)local_108 = v20;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, 0)) & 7) == 0) {
                    a4 = *(uint128_t *)local_108;
                    local_118 = a4;
                    v14 = local_118;
                }
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, 0)) & 7) != 0) {
                    v21 = *(uint128_t *)(((char *)((void *)a3)) + 128);
                    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_f8, &local_d8);
                    v23 = v_shuffle32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21), local_d8), 0, 0, 1, 6, 3);
                    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v27 = rsqrtps(v26);
                    v28 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
                    v29 = v_fsub32x4(v28, v20);
                    v30 = v_shuffle32x4(v_fmul32x4(v14, v28), 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    v32 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v35 = rsqrtps(v34);
                    v36 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v29);
                    v37 = 57.295776f * as_f32((uint32_t)as_u128(acosf(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)))));
                    v38 = v_shuffle32x4(v_fmul32x4(v36, v14), 0, 0, 1, 2, 7);
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    v40 = acosf(v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
                    v41 = *(float_u *)&g_149e39750;
                    v42 = *(float_u *)&g_149e3974c;
                    v43 = *(float_u *)&g_149e39758;
                    v44 = f32_min_x86(v37, 57.295776f * as_f32((uint32_t)v40));
                    v45 = *(float_u *)&g_149e39754;
                    v46 = v41 - v42;
                    if (v46 >= 1e-6f) {
                        v47 = (v44 - v42) / v46;
                        a4 = (uint128_t)as_u32(v43);
                        v8 = f32_fma(as_f32((uint32_t)(~insert128(0x42652ee0, (uint32_t)-(int32_t)(v47 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v47)), 0, 32))), v43 - v45, v45);
                    } else {
                        a4 = (uint128_t)as_u32(v43);
                        v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v41 <= v44), (uint128_t)as_u32(v43), (uint128_t)as_u32(v45)));
                    }
                } else {
                    v8 = 1.0f;
                }
            }
        }
    }
    v48 = (void *)a3->f0x8_64;
    if (v48 == NULL) {
        v49 = 1.0f;
    } else {
        v50 = *(float_u *)&g_149e39748;
        v51 = *(float_u *)&g_149e39744;
        v52 = *(float_u *)&g_149e39740;
        v53 = *(float_u *)&g_149e3973c;
        v54 = VCALL(v48, 6)(v48, a4);
        v55 = v52 - v53;
        if (v55 >= 1e-6f) {
            v56 = (as_f32((uint32_t)v54) - v53) / v55;
            v49 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v56 < 0.0f) & as_u32(f32_min_x86(1.0f, v56))), v50 - v51, v51);
        } else {
            v49 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v52 <= as_f32((uint32_t)v54)), (uint128_t)as_u32(v50), (uint128_t)as_u32(v51)));
        }
    }
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v57);
    v58 = (uint32_t)(uint16_t)v57 | 0x10000;
    sub_14026db50(&local_118, v3, v58);
    v59 = local_118;
    v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v62) > 1e-6f)) {
        v63 = 0x3f800000;
        v64 = 0.0f;
    } else {
        v65 = rsqrtps(v62);
        v66 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v65, v65), v62), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65);
        v63 = v_fmul32x4(v66, v59);
        v64 = 1.0f / as_f32((uint32_t)v66);
    }
    sub_14026db50(&local_e8, a3, v58);
    v67 = as_f32((uint32_t)v6) * v7 * (v8 * v49);
    v68 = v_shuffle32x4(v_fmul32x4(v63, local_e8), 0, 0, 1, 2, 7);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)*(uint32_u *)(g_149e39730 + ((uint64_t)v1 << 2)), insert128(v6, as_u32(v67 * (v64 - f32_min_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)))))), 0, 32)) | v_fcmp_olt32x4((uint128_t)*(uint32_u *)&g_149e39738, insert128(v6, as_u32(v67 * a1->f0x110_f32), 0, 32)));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_143bb1880(struct s_143bb1880_0 *a1, struct s_143bb1880_1 *a2, struct s_143bb1880_2 *a3)
{
    uint32_t v1, v4, v13, v16, v18, v20, v22, v27;
    struct s_143bb1880_32 *v2;
    struct s_143bb1880_33 *v3;
    uint64_t v5, v17, v23, v28, v34, v35, v37, v38;
    struct s_143bb1880_34 *v6;
    uint128_t v7, v9, v24, v26, v29, v30, v32, v33;
    void *v8;
    v256_t v10, v11, v12;
    struct s_143bb1880_35 *v14, *v15;
    struct s_143bb1880_37 *v19;
    struct s_143bb1880_38 *v21;
    float v25;
    uint8_t v31, v36, v39;
    struct s_140871920_16 *v40;
    uint8_t local_ea2;
    uint8_t local_ea1;
    uint64_t local_ea0;
    uint32_t local_e98;
    uint64_t local_e90;
    uint128_t local_e88;
    uint128_t local_e78;
    uint8_t local_e60[24];
    uint8_t local_e48[24];
    uint8_t local_e30[24];
    uint8_t local_e18[304];
    uint8_t local_ce8[16];
    uint32_t local_c38;
    uint8_t local_b58[1456];
    uint8_t local_5a8[24];

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = (struct s_143bb1880_32 *)sub_144dd7540(a3->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_144e2e1d0(v2->f0x4e0_32) != 0) {
            return;
        }
        if ((uint8_t)sub_144e2e1d0(v2->f0x4e4_32) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_14205fb50(a3, a2) == 0) {
        return;
    }
    v3 = (struct s_143bb1880_33 *)sub_1452f71a0(a3->f0x9c_32);
    if (v3 != NULL) {
        v4 = v3->f0x10_32;
        if (((uint8_t)v4 & 4) != 0) {
            return;
        }
        if (((v3->f0x14_32 & 0x14) | (v4 & 0x10)) != 0) {
            return;
        }
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_5a8)), a2);
    v5 = *(uint64_u *)local_5a8;
    if (v5 == 0) {
        return;
    }
    if ((uint8_t)sub_144ee9de0(v5, *(uint32_u *)&local_5a8[20]) == 0) {
        return;
    }
    sub_1451f5530(((struct s_1404610f0_1 *)(local_e18)));
    sub_1451f54f0(((struct s_1451f54f0_0 *)(&local_c38)), ((struct class_1461bf888 *)(local_5a8)), 0);
    *(ptr_u *)local_ce8 = &local_c38;
    *(uint64_u *)&local_ce8[8] = 0;
    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_ce8)));
    v6 = ((struct s_143bb1880_34 *)(*(ptr_u *)local_ce8));
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = 0;
        do {
            v8 = ((char *)((void *)v6)) + 1360;
            v9 = sub_14385e1c0(a2, ((struct s_14385e1c0_1 *)(v8)));
            if (__builtin_expect(!!(as_f32((uint32_t)v9) > as_f32((uint32_t)v7)), 0)) {
                *(uint128_t *)local_e18 = *(uint128_t *)v8;
                *(uint128_t *)&local_e18[16] = *(uint128_t *)(((char *)((void *)v6)) + 1376);
                *(uint128_t *)&local_e18[32] = *(uint128_t *)(((char *)((void *)v6)) + 1392);
                *(uint128_t *)&local_e18[48] = *(uint128_t *)(((char *)((void *)v6)) + 1408);
                v10 = *(v256_u *)(((char *)((void *)v6)) + 1424);
                v11 = *(v256_u *)(((char *)((void *)v6)) + 1456);
                *(v256_u *)&local_e18[112] = *(v256_u *)(((char *)((void *)v6)) + 1472);
                *(v256_u *)&local_e18[96] = v11;
                *(v256_u *)&local_e18[64] = v10;
                *(uint128_t *)&local_e18[144] = *(uint128_u *)(((char *)((void *)v6)) + 1504);
                *(uint128_t *)&local_e18[160] = *(uint128_t *)(((char *)((void *)v6)) + 1520);
                *(uint128_t *)&local_e18[176] = *(uint128_t *)(((char *)((void *)v6)) + 1536);
                *(uint128_t *)&local_e18[192] = *(uint128_u *)(((char *)((void *)v6)) + 1552);
                *(uint128_t *)&local_e18[208] = *(uint128_u *)(((char *)((void *)v6)) + 1568);
                *(uint128_t *)&local_e18[224] = *(uint128_t *)(((char *)((void *)v6)) + 1584);
                *(uint64_u *)&local_e18[240] = v6->f0x640_64;
                *(uint32_u *)&local_e18[248] = v6->f0x648_32;
                *(uint32_u *)&local_e18[252] = v6->f0x64c_32;
                v12 = *(v256_u *)(((char *)((void *)v6)) + 1616);
                *(v256_u *)&local_e18[272] = *(v256_u *)(((char *)((void *)v6)) + 1632);
                *(v256_u *)&local_e18[256] = v12;
                v7 = v9;
            }
            sub_14033c5e0(((struct s_14033c5e0_0 *)(local_ce8)));
            v6 = ((struct s_143bb1880_34 *)(*(ptr_u *)local_ce8));
        } while (v6 != NULL);
    }
    sub_1451f5410(((struct s_1451f5ac0_0 *)(&local_c38)));
    v13 = *(uint32_u *)&local_e18[276];
    if (((*(uint32_u *)&local_e18[272] != 0) & (v13 != 0)) == 0) {
        return;
    }
    v14 = (struct s_143bb1880_35 *)sub_1451f53e0(v13);
    if (v14 != NULL) {
        if (v14->f0x30_8 == 2) {
            v15 = (struct s_143bb1880_35 *)sub_144eb3750(v14->f0x9c_32);
            v14 = v15 != NULL ? v15 : v14;
        }
    }
    sub_141a10c20(local_e30);
    if ((uint8_t)((struct class_1462e6510 *)((struct class_1462e6510 *)a3))->vf113(v14, ((struct s_140001830_35 *)(local_e30)), 1, 0, 0) == 0) {
        return;
    }
    v16 = a3->f0x9c_32;
    v17 = sub_144ef6280(v16);
    if (v17 != 0) {
        if ((*(uint8_t *)(v17 + 81) & 0x20) == 0 && (*(uint8_t *)(v17 + 221) & 0x20) == 0) {
            if ((*(uint8_t *)(v17 + 117) & 4) == 0 && (*(uint8_t *)(v17 + 257) & 4) == 0) goto L_b30;
        }
        if (v14 == NULL) {
            return;
        }
        if (v14->f0x30_8 != 3) {
            return;
        }
        v18 = v14->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v18) == 0) {
            if ((*(uint8_t *)(v17 + 117) & 4) == 0 && (*(uint8_t *)(v17 + 257) & 4) == 0) {
                return;
            }
            v19 = (struct s_143bb1880_37 *)sub_145226dc0(v18);
            if (v19 == NULL) {
                return;
            }
            v20 = v19->f0x664_32;
            if (v20 == 0x1ffff) {
                return;
            }
            v21 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v22 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)(v20 & 0x1ffff) << 2));
            if ((~v22 & v21->f0x30_32) != 0) {
                return;
            }
            if ((v22 & 0x7fe0000) != (v20 & 0xfffe0000)) {
                return;
            }
            if (v21->f0x0_64 == 0) {
                return;
            }
        }
    }
L_b30:
    v23 = sub_144da28f0(v16);
    ((void (*)(FD_ANYARGS))sub_14033c480)(*(uint64_u *)(sub_1450bb780(a2->f0x9c_32) + 8),   &v24);
    v25 = as_f32((uint32_t)v7) * as_f32((uint32_t)v24);
    v26 = insert128(v7, as_u32(v25), 0, 32);
    sub_141a40d30(((struct s_140005030_32 *)(&local_e98)), a2->f0x9c_32, a3);
    if ((uint8_t)sub_141a40c30(a2, a3->f0x9c_32, a3->f0xe8_32) != 0) {
        if (as_f32(local_e98) >= v25) {
            return;
        }
    }
    v27 = a1->f0x118_32;
    if (v27 != 0) {
        v28 = sub_144dc06d0(v27, v1);
        if (*(float_u *)&g_14abbe1c4 > (float)(int64_t)(uint64_t)(uint32_t)v28) {
            if (a1->f0x11c_f32 + 1.0f >= v25) {
                return;
            }
        }
    }
    ((void * (*)(FD_ANYARGS))sub_14062de50)(a3,   &v29);
    v30 = sub_140387110(a3);
    v31 = (uint8_t)sub_143854650(a3, a2, ((struct s_140acc9a0_0 *)(local_e18)), v26, (uint32_t)v7, 0);
    if (__builtin_expect(!!(v31 == 0), 1)) {
        if (f32_max_x86(as_f32((uint32_t)v30), 1.0f) > as_f32((uint32_t)v29)) {
            if ((uint8_t)v23 == 1) {
                return;
            }
        }
    }
    local_ea0 = 0x100000000;
    sub_14056c020(&local_c38, a3, a2);
    v32 = local_c38;
    local_ea2 = v31;
    v33 = sub_141a40880(a3, a2, v26, ((uint64_t)(&local_ea0)), v31);
    sub_14016a100(((struct s_14016a100_0 *)(&local_e90)), a3, 0x8133de19);
    v34 = local_e90;
    local_ea1 = v23;
    local_e78 = 0;
    sub_14033d4d0(local_e48);
    sub_141f9de60(((struct s_14128f0b0_0 *)(local_ce8)), v14, v33, ((struct s_140001830_35 *)(local_e48)), v34, 0, ((uint64_t)(&local_e78)));
    sub_14033d4d0(local_e60);
    ((struct class_146209ce0 *)((struct class_146209ce0 *)&local_c38))->ctor_2(v14, v1, ((struct s_140001830_35 *)(local_e60)));
    v35 = local_ea0;
    v36 = local_ea1;
    local_e88 = 0;
    sub_141f9ed70(((struct s_14128f0b0_0 *)(local_ce8)), a3, ((struct s_14128f0b0_3 *)(local_b58)), v35, 0x7f7fffff, 0, ((uint64_t)(&local_e88)));
    if ((v35 >> 33) & 1) {
        sub_141fc7960(a3, 1);
        sub_141c2b9a0(a3, 0);
        if (v36 == 0) {
            v37 = sub_144f3aef0(a3->f0x9c_32);
            if (v37 != 0) {
                sub_145478af0(((void *)(v37 + 16)), 187, *(uint32_u *)&g_14abbef40);
            }
        }
    }
    v38 = sub_14506d5a0(a3->f0x9c_32);
    v39 = local_ea2;
    if ((uint8_t)v38 != 0) {
        if (v39 != 0) {
            sub_143bb0f80(a2, a3, ((struct class_146209ce0 *)(&local_c38)), v26);
        }
        v40 = (struct s_140871920_16 *)sub_140871920(((struct class_14625c0a0 *)(&local_c38)));
        sub_140871790(a3->f0x9c_32, v40);
    }
    if (v39 == 0) {
        sub_141b509a0(a3, a2, v32, v26);
    } else if (v36 != 0) {
        sub_14245fb40(((struct s_14245fb40_0 *)(*(uint64_u *)&g_14ab5cdf8)));
    }
    a1->f0x11c_f32 = v25;
    a1->f0x118_32 = v1;
    sub_140557e50(((struct class_146209880 *)(&local_c38)));
    return;
}
