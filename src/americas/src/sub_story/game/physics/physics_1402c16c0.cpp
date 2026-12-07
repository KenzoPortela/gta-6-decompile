#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_1400f12f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/network/network_1401184e0.h"
#include "americas/src/sub_story/game/system/system_14011d5b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_14019b410.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_1401bc110.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_1401edba0.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/peds/peds_14020a950.h"
#include "americas/src/sub_story/game/peds/peds_140234900.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14026e160.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a40c0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/physics/physics_1402d6070.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/vfx/vfx_1403995b0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/peds/peds_14042cbb0.h"
#include "americas/src/sub_story/game/audio/audio_14043b400.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610f0.h"
#include "americas/src/sub_story/game/system/system_140489030.h"
#include "americas/src/sub_story/game/scene/scene_140554bc0.h"
#include "americas/src/sub_story/game/peds/peds_140577660.h"
#include "americas/src/sub_story/game/audio/audio_1405b6850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/audio/audio_140676730.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/vfx/vfx_14078b640.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/system/system_1408c5130.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/physics/physics_140962100.h"
#include "americas/src/sub_story/game/scene/scene_140962120.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/scene/scene_140a82e00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a85da0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/peds/peds_140baad20.h"
#include "americas/src/sub_story/game/audio/audio_140bed7f0.h"
#include "americas/src/sub_story/game/audio/audio_140bed810.h"
#include "americas/src/sub_story/game/physics/physics_140c078a0.h"
#include "americas/src/sub_story/game/script/script_140c25b30.h"
#include "americas/src/sub_story/game/audio/audio_140d32350.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/renderer/renderer_140f55980.h"
#include "americas/src/sub_story/game/physics/physics_140fd18b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141070560.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a40d0.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139ef0.h"
#include "americas/src/sub_story/game/task/ai_1411dda50.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/peds/peds_1412e6d20.h"
#include "americas/src/sub_story/game/renderer/renderer_14140a460.h"
#include "americas/src/sub_story/game/renderer/renderer_1415aa770.h"
#include "americas/src/sub_story/game/renderer/renderer_1416512f0.h"
#include "americas/src/sub_story/game/system/system_14193a2e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0e5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce87d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f703c0.h"
#include "americas/src/sub_story/game/task/ai_14205ceb0.h"
#include "americas/src/sub_story/game/network/network_142090ee0.h"
#include "americas/src/sub_story/game/network/network_1420910d0.h"
#include "americas/src/sub_story/game/system/system_142091200.h"
#include "americas/src/sub_story/game/audio/audio_1420919d0.h"
#include "americas/src/sub_story/game/scene/scene_142092170.h"
#include "americas/src/sub_story/game/physics/physics_1424e2b20.h"
#include "americas/src/sub_story/game/physics/physics_1424e5520.h"
#include "americas/src/sub_story/game/physics/physics_1424e5910.h"
#include "americas/src/sub_story/game/physics/physics_1424e5960.h"
#include "americas/src/sub_story/game/physics/physics_1424e5ad0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/vfx/vfx_1424f7ee0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424fa420.h"
#include "americas/src/sub_story/game/vfx/vfx_1424fb360.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/physics/physics_14380d1c0.h"
#include "americas/src/sub_story/game/peds/peds_14380e150.h"
#include "americas/src/sub_story/game/peds/peds_14380e1e0.h"
#include "americas/src/sub_story/game/peds/peds_14380e360.h"
#include "americas/src/sub_story/game/peds/peds_14380e830.h"
#include "americas/src/sub_story/game/peds/peds_14380e9e0.h"
#include "americas/src/sub_story/game/peds/peds_14380ebd0.h"
#include "americas/src/sub_story/game/system/system_143810480.h"
#include "americas/src/sub_story/game/system/system_1438107e0.h"
#include "americas/src/sub_story/game/system/system_1438108a0.h"
#include "americas/src/sub_story/game/scene/scene_1438e5d50.h"
#include "americas/src/sub_story/game/scene/scene_1438e77a0.h"
#include "americas/src/sub_story/game/scene/scene_1438e8850.h"
#include "americas/src/sub_story/game/system/system_143956680.h"
#include "americas/src/sub_story/game/scene/scene_143981d60.h"
#include "americas/src/sub_story/game/scene/scene_143cf2640.h"
#include "americas/src/sub_story/game/scene/scene_143cfe870.h"
#include "americas/src/sub_story/game/scene/scene_143cfe900.h"
#include "americas/src/sub_story/game/scene/scene_143cfe970.h"
#include "americas/src/sub_story/game/scene/scene_143cfea10.h"
#include "americas/src/sub_story/game/scene/scene_143cfea40.h"
#include "americas/src/sub_story/game/scene/scene_143cfed30.h"
#include "americas/src/sub_story/game/scene/scene_143d0aab0.h"
#include "americas/src/sub_story/game/scene/scene_143d0ac50.h"
#include "americas/src/sub_story/game/scene/scene_143d37c20.h"
#include "americas/src/sub_story/game/scene/scene_143d37ce0.h"
#include "americas/src/sub_story/game/scene/scene_143d37ea0.h"
#include "americas/src/sub_story/game/scene/scene_143d37ef0.h"
#include "americas/src/sub_story/game/audio/audio_143d37fd0.h"
#include "americas/src/sub_story/game/scene/scene_143d38370.h"
#include "americas/src/sub_story/game/scene/scene_143d38540.h"
#include "americas/src/sub_story/game/system/system_143d38640.h"
#include "americas/src/sub_story/game/renderer/renderer_143d56cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d6d2b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0c40.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e27620.h"
#include "americas/src/sub_story/game/vfx/vfx_144e277c0.h"
#include "americas/src/sub_story/game/system/system_144e3cd10.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/audio/audio_144eea0b0.h"
#include "americas/src/sub_story/game/task/ai_144efb330.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16df0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f39880.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f430.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f464c0.h"
#include "americas/src/sub_story/game/network/network_144f52590.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f9e2b0.h"
#include "americas/src/sub_story/game/task/ai_144f9e3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/physics/physics_144fbcd30.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/physics/physics_144fcff50.h"
#include "americas/src/sub_story/game/physics/physics_144fe0db0.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/scene/scene_145022ff0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f260.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_145058700.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/script/script_14506ccf0.h"
#include "americas/src/sub_story/game/scene/scene_14506e250.h"
#include "americas/src/sub_story/game/scene/scene_14506ee30.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1450ebcd0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/audio/audio_1451332f0.h"
#include "americas/src/sub_story/game/scene/scene_145148930.h"
#include "americas/src/sub_story/game/scene/scene_145148c90.h"
#include "americas/src/sub_story/game/audio/audio_14515d890.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14517e960.h"
#include "americas/src/sub_story/game/physics/physics_14517ea40.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451a38f0.h"
#include "americas/src/sub_story/game/task/ai_1451e9ff0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/physics/physics_1451ee910.h"
#include "americas/src/sub_story/game/physics/physics_1451ee960.h"
#include "americas/src/sub_story/game/physics/physics_1451ee9b0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/physics/physics_14523ced0.h"
#include "americas/src/sub_story/game/task/ai_14523e5e0.h"
#include "americas/src/sub_story/game/task/ai_14523ea30.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"
#include "americas/src/sub_story/game/vfx/vfx_14528a840.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/renderer/renderer_145299a40.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"
#include "americas/src/sub_story/game/scene/scene_1452ff750.h"
#include "americas/src/sub_story/game/renderer/renderer_145305050.h"
#include "americas/src/sub_story/game/audio/audio_145306e40.h"
#include "americas/src/sub_story/game/peds/peds_145314c80.h"
#include "americas/src/sub_story/game/peds/peds_145315a90.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/audio/audio_145334cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145334d00.h"
#include "americas/src/sub_story/game/scene/scene_145334d30.h"
#include "americas/src/sub_story/game/scene/scene_145334d40.h"
#include "americas/src/sub_story/game/physics/physics_145336410.h"
#include "americas/src/sub_story/game/renderer/renderer_1453722e0.h"
#include "americas/src/sub_story/game/physics/physics_1453816e0.h"
#include "americas/src/sub_story/game/physics/physics_1453c3980.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"
#include "americas/src/sub_story/game/camera/camera_1453ff480.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/vfx/vfx_14540e280.h"
#include "americas/src/sub_story/game/streaming/streaming_145411a60.h"
#include "americas/src/sub_story/game/scene/scene_14542c750.h"
#include "americas/src/sub_story/game/audio/audio_145462450.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f8490.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546d60.h"
#include "americas/src/sub_story/game/system/system_14555ff00.h"
#include "americas/src/sub_story/game/scene/scene_145584720.h"
#include "americas/src/sub_story/game/scene/scene_145584770.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad6a0.h"
#include "americas/src/sub_story/game/network/network_1455c66f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1456ae3b0.h"
#include "americas/src/sub_story/game/peds/peds_1456ae4b0.h"
#include "americas/src/sub_story/game/scene/scene_1456c95a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14575b470.h"
#include "americas/src/sub_story/game/audio/audio_145a39940.h"
#include "americas/src/sub_story/game/renderer/renderer_145bcfbb0.h"
#include "americas/src/sub_story/game/stats/stats_145daf8e0.h"

void sub_1402c16c0(uint32_t a1)
{
    uint128_t xmm1;
    uint64_t v1;

    v1 = ((uint64_t)(sub_14518cf10(a1)));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_1402c4b00(((struct s_1402c4b00_0 *)(v1 + 24)), xmm1); return;
    }
    return;
}

void sub_1402c1700(uint32_t a1)
{
    struct s_1402c1700_32 *v1;
    int32_t v2;
    uint32_t v3, v5;
    void *v4;

    v1 = (struct s_1402c1700_32 *)sub_14518cf60(a1);
    if (v1 != NULL) {
        v2 = v1->f0x24_32;
        if (v2 >= 1) {
            v3 = 0;
            do {
                v4 = (void *)sub_144f2e340(((void *)(v1->f0x28_64)), v3);
                VCALL(v4, 1)(v4);
                v5 = v3 + 1;
                v3 = v5;
            } while ((uint32_t)v2 != v3);
        }
    }
    return;
}

void sub_1402c1760(struct s_1402c1760_0 *a1, uint8_t a2)
{
    struct s_1402c1760_32 *v1;
    void *v2;
    uint8_t v3;
    uint64_t v4;
    struct s_1402c1760_33 *v5;
    struct s_144e40a00_0 *v6;
    uint128_t v7, v8, v9;
    uint128_t local_28;

    v1 = (struct s_1402c1760_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (void *)sub_14506c3d0(v1->f0x9c_32);
    if (a2 == 0) {
        v3 = 0;
        a1->f0x8c_8 = v3;
        return;
    }
    if (v2 != NULL) {
        v4 = VCALL(v2, 66)(v2);
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            v3 = 1;
            a1->f0x8c_8 = v3;
            return;
        }
        v1 = (struct s_1402c1760_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    }
    v5 = (struct s_1402c1760_33 *)sub_144dc40b0(v1->f0x9c_32);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = (struct s_144e40a00_0 *)sub_1450bb780(v5->f0x9c_32);
        if (v6 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144e40a00)(v6, &local_28,   &v4);
            v7 = local_28;
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 1.0f), 0)) {
                v3 = 1;
                a1->f0x8c_8 = v3;
                return;
            }
        }
    }
    v3 = 0;
    a1->f0x8c_8 = v3;
    return;
}

int8_t class_146628eb0::vf66()
{
    struct s_1402c1810_32 *v1;

    v1 = (struct s_1402c1810_32 *)this->f0x690_64;
    if (v1 == NULL) {
        return 0;
    }
    return (v1->f0x4_32 & 0x30) == 16;
}

void sub_1402c1830(void *a1, struct s_1402c1830_1 *a2, struct s_145047db0_1 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v9, v15, v30, v31, v39, v40, v43, v45, v47, v61, v62, v63, v64, v66, v67, v75, v84, v85;
    struct s_1402c1830_34 *v2;
    struct s_1402c1830_35 *v3;
    struct s_1402c1830_36 *v4;
    uint64_t v5, v12, v14, v20, v21, v22, v23, v25, v26, v27, v28, v34, v36, v37, v42, v54, v57, v58,
        v59, v60, v70, v74, v77, v88, v93, v96, v97, v98, v99, v100;
    int8_t v6, v10, v18, v56, v82, v83, v89, v90;
    struct s_1402c1830_38 *v7;
    void *v8, *v38, *v68, *v73;
    uint16_t v11, v13, v16, v19, v32, v35, v86, v91, v94, v95;
    bool v17, v24, v29, v33, v41, v44, v49, v53, v65, v72, v76, v78, v81, v87, v92, v101;
    int64_t v46, v48, v50, v51, v52, v69, v71, v79, v80;
    float v55;
    uint8_t local_60[32];

    *(ptr_u *)&local_60[24] = a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_1402c1830_34 *)a6;
    v3 = (struct s_1402c1830_35 *)a5;
    v4 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v5 = sub_144e3cd10(v1);
    v6 = 1;
    if ((uint8_t)v5 == 0) {
        v7 = NULL;
    } else {
        v8 = ((char *)((void *)v4)) + 5003;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v9 = v1;
        } else {
            sub_1455db994();
            v9 = a2->f0x9c_32;
        }
        v10 = *(uint8_t *)v8;
        v7 = (struct s_1402c1830_38 *)sub_144fe39f0(v9);
        if (v7 != NULL && v10 != 0) {
            v11 = v7->f0x5d2_16;
            v12 = (uint64_t)v11 & 0xff;
            if (v12 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016) >> ((uint64_t)v11 & 0x3f)) & 1)) {
                v13 = ((uint32_t)v11 & 0xffffff00) + v12 + 256;
                v14 = v11;
                v15 = v11;
                for (;;) {
                    v16 = atomic_cas16((uint64_t)&v7->f0x5d2_8, (uint16_t)v14, v13);
                    v17 = (uint16_t)v14 == v16;
                    v14 = v17 ? v14 : (v14 & 0xffffffffffff0000) | v16;
                    if (v17) break;
                    v13 = (uint32_t)v14 + 256;
                    v15 = v14;
                }
                *(ptr_u *)&local_60[16] = a4;
                *(ptr_u *)&local_60[8] = a3;
                if ((uint16_t)v15 > 255) {
                    if ((uint8_t)v15 != 255) {
                        v18 = v15;
                    } else {
                        do {
                            v19 = v7->f0x5d2_16;
                        } while ((uint8_t)v19 == 255);
                        v18 = v19;
                    }
                } else {
                    for (;;) {
                    continue_1402c1979:
                        v20 = *(uint64_u *)&g_14a9b3da8;
                        v18 = v20 >> 32;
                        if ((uint16_t)(v20 >> 32) == 64) continue;
                        v21 = v20 >> 48;
                        v22 = (uint32_t)(v20 + 1) | ((v21 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v21 << 1)) << 48));
                        v23 = atomic_cas64((uint64_t)&g_14a9b3da8, v20, v22);
                        v24 = v20 == v23;
                        if (!v24) {
                            v25 = v24 ? v20 : v23;
                            for (;;) {
                                v18 = v25 >> 32;
                                if ((uint16_t)(v25 >> 32) == 64) goto continue_1402c1979;
                                v26 = v25 >> 48;
                                v27 = (uint32_t)(v25 + 1) | ((v26 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v26 << 1)) << 48));
                                v28 = atomic_cas64((uint64_t)&g_14a9b3da8, v25, v27);
                                v29 = v25 == v28;
                                if (v25 != v28) {
                                    v25 = v29 ? v25 : v28;
                                } else {
                                    break;
                                }
                            }
                        }
                        if (v18 <= 63) break;
                    }
                    v30 = v18;
                    v31 = v15 | 0x100;
                    v32 = atomic_cas16((uint64_t)&v7->f0x5d2_8, (uint16_t)v31, (uint16_t)(v30 | 0x100));
                    v33 = (uint16_t)v31 == v32;
                    v34 = v33 ? (uint64_t)v31 : ((uint64_t)v31 & 0xffffffffffff0000) | v32;
                    while (!v33) {
                        v35 = atomic_cas16((uint64_t)&v7->f0x5d2_8, (uint16_t)v34, (uint16_t)(((uint32_t)v34 & 0xffffff00) | v30));
                        v33 = (uint16_t)v34 == v35;
                        v34 = v33 ? v34 : (v34 & 0xffffffffffff0000) | v35;
                    }
                }
                v36 = (uint64_t)v18 * 24;
                v37 = v36 + (uint64_t)g_14a9b3708;
                v38 = ((char *)((void *)g_14a9b3710)) + v36;
                v39 = *(uint32_u *)v37;
                for (;;) {
                    if (__builtin_expect(!!((v39 & 0x1ff0000) == 0), 0)) {
                        v40 = atomic_cas32(v37, v39, v39 + 1);
                        v41 = v39 == v40;
                        if (v39 == v40) break;
                        v39 = v41 ? (uint64_t)v39 : (uint64_t)v40;
                    } else {
                        v42 = v39;
                        v43 = atomic_cas32(v37, v39, v39 + 256);
                        v44 = v39 == v43;
                        if (v39 != v43) {
                            v39 = v44 ? v42 : (uint64_t)v43;
                            continue;
                        }
                        v45 = ((uint32_t)*(uint64_u *)v38 >> 7) & 0xffffff;
                        v46 = *(uint64_u *)v38;
                        v47 = v45;
                        while (v47 != 0) {
                            if (__builtin_expect(!!(v46 < 4294967296), 0)) {
                                pause();
                                v46 = *(uint64_u *)v38;
                            } else {
                                v48 = atomic_cas64((uint64_t)v38, (uint64_t)v46, (uint64_t)(v46 + -4294967296));
                                v49 = v46 == v48;
                                v50 = v49 ? v46 : v48;
                                if (v46 == v50) goto L_b41;
                                v46 = v50;
                            }
                            v47 = v47 - 1;
                        }
                        v51 = *(uint64_u *)v38;
                        do {
                            *(uint64_u *)local_60 = v51;
                            for (; v51 <= 4294967295; v51 = *(uint64_u *)local_60) {
                                if ((uint8_t)sub_140006180(v38, 1, local_60) != 0) goto L_b41;
                            }
                            v52 = atomic_cas64((uint64_t)v38, (uint64_t)v51, (uint64_t)(v51 + -4294967296));
                            v53 = v51 == v52;
                            v51 = v53 ? v51 : v52;
                        } while (*(uint64_u *)local_60 != (uint64_t)v51);
                    L_b41:
                        v39 = v42;
                    }
                }
                v2 = (struct s_1402c1830_34 *)a6;
                a4 = *(ptr_u *)&local_60[16];
                a3 = ((struct s_14006d010_1 *)(*(ptr_u *)&local_60[8]));
                v3 = (struct s_1402c1830_35 *)a5;
                v54 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v18 >> 6) << 3) + 5016;
                *(uint64_u *)v54 = *(uint64_u *)v54 | ((uint64_t)1 << (v18 & 0x3f));
                v6 = 0;
            }
        }
    }
    sub_145047db0(a2, a3, ((uint64_t)(a4)), ((struct s_1403f0740_32 *)(v7)), (uint8_t)((*(uint32_u *)(*(uint64_u *)&local_60[24] + 544) >> 19) & 1), ((uint64_t)(v2)));
    if (v3 != NULL) {
        if (v2->f0x38_32 != 0) {
            v55 = v3->f0x90_f32;
            if (v55 != 0.0f) {
                v2->f0x38_32 = (uint32_t)(v55 > 0.0f) ^ 3;
            }
        }
    }
    if (((v7 == NULL) | v6) != 0) {
        return;
    }
    v56 = v7->f0x5d2_16;
    v57 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v56 >> 6) << 3) + 5016;
    *(uint64_u *)v57 = *(uint64_u *)v57 & rol64(0xfffffffffffffffe, v56 & 0x3f);
    v58 = (uint8_t)v7->f0x5d2_16;
    v59 = v58 * 24;
    v60 = v59 + (uint64_t)g_14a9b3708;
    v61 = atomic_add32(v60, 0xffffffff);
    v62 = v61 - 1;
    if ((uint8_t)v62 == 0) {
        if ((v62 & 0xff0000) == 0) {
            if ((v62 & 0xff00) != 0) {
                v63 = *(uint32_u *)v60;
                for (;;) {
                    v64 = atomic_cas32(v60, v63, v63 & 0xffff00ff);
                    v65 = v63 == v64;
                    v66 = v65 ? (uint64_t)v63 : (uint64_t)v64;
                    if (v63 != v64) {
                        v63 = v66;
                    } else {
                        break;
                    }
                }
                v67 = (v66 >> 8) & 0xff;
                if (v67 != 0) {
                    v68 = ((char *)((void *)g_14a9b3710)) + v59;
                    v69 = *(uint64_u *)v68;
                    v70 = (uint64_t)v67 << 32;
                    *(uint64_u *)local_60 = v69;
                    for (;;) {
                        if (v69 < 0) {
                            if ((uint8_t)sub_1400062d0(v68, v67, local_60) != 0) break;
                            v69 = *(uint64_u *)local_60;
                        } else {
                            v71 = atomic_cas64((uint64_t)v68, (uint64_t)v69, v69 + v70);
                            v72 = v69 == v71;
                            v69 = v72 ? v69 : v71;
                            if (*(uint64_u *)local_60 == (uint64_t)v69) break;
                            *(uint64_u *)local_60 = v69;
                        }
                    }
                }
            }
        } else {
            v73 = ((char *)((void *)g_14a9b3718)) + v59;
            v74 = v62;
            for (;;) {
                if (((uint32_t)v74 & 0xff0000) == 0) break;
                v75 = atomic_cas32(v60, (uint32_t)v74, (uint32_t)(v74 - 0x10000));
                v76 = (uint32_t)v74 == v75;
                v77 = v76 ? (uint64_t)(uint32_t)v74 : (uint64_t)v75;
                v78 = (uint32_t)v74 != v75;
                if (v78) {
                    v74 = v77;
                } else {
                    v79 = *(uint64_u *)v73;
                    for (;;) {
                        *(uint64_u *)local_60 = v79;
                        for (;;) {
                            if (v79 > -1) {
                                v80 = atomic_cas64((uint64_t)v73, (uint64_t)v79, (uint64_t)(v79 + 4294967296));
                                v81 = v79 == v80;
                                v79 = v81 ? v79 : v80;
                                if (*(uint64_u *)local_60 == (uint64_t)v79) goto break_b68;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v73, 1, local_60) != 0) goto break_b68;
                            v79 = *(uint64_u *)local_60;
                        }
                    }
                }
            break_b68:
                if (!v78) break;
            }
        }
    }
    v82 = v7->f0x5d3_8;
    v83 = v7->f0x5d2_8;
    v84 = (uint64_t)v82 - 1;
    v85 = ((uint32_t)v82 << 8) | v83;
    v86 = atomic_cas16((uint64_t)&v7->f0x5d2_8, (uint16_t)v85, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v84 == 0) | v83) | ((uint32_t)(uint8_t)v84 << 8)));
    v87 = (uint16_t)v85 == v86;
    v88 = v87 ? (uint64_t)v85 : ((uint64_t)v85 & 0xffffffffffff0000) | v86;
    if (__builtin_expect(!!(v87), 0)) {
        v89 = v84;
    } else {
        for (;;) {
            v90 = (uint8_t)(v88 >> 8) - 1;
            v91 = atomic_cas16((uint64_t)&v7->f0x5d2_8, (uint16_t)v88, (uint16_t)(((uint8_t)(v88 >> 8) == 1 ? 255 : (uint32_t)v88 & 0xff) | ((uint32_t)v90 << 8)));
            v92 = (uint16_t)v88 == v91;
            if ((uint16_t)v88 != v91) {
                v88 = v92 ? v88 : (v88 & 0xffffffffffff0000) | v91;
            } else {
                v89 = v90;
                break;
            }
        }
    }
    if (v89 == 0) {
        v93 = v58 << 32;
        v94 = *(uint16_u *)&g_14a9b3dac;
        v95 = *(uint16_u *)&g_14a9b3dae;
        v96 = *(uint32_u *)&g_14a9b3da8;
        do {
            v97 = v94;
            *(uint16_u *)(g_14a9b3d20 + (v58 << 1)) = v94;
            v98 = (uint32_t)v96;
            v99 = (v97 << 32) | ((uint64_t)v95 << 48) | v98;
            v100 = atomic_cas64((uint64_t)&g_14a9b3da8, v99, (v97 << 48) | v93 | v98);
            v101 = v99 == v100;
            v96 = v101 ? v99 : v100;
            v94 = v96 >> 32;
            v95 = v96 >> 48;
        } while (v99 != v100);
    }
    return;
}

void sub_1402c1e10(struct s_1402c1e10_0 *a1, struct s_143cfe970_0 *a2, uint64_t a3, uint128_t a4)
{
    if (a2 == NULL) {
        return;
    }
    if ((a1->f0x224_8 & 0x40) == 0) {
        if ((uint8_t)sub_143cfe970(a2) != 0) {
            sub_1424fa420(((void *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((void *)(a3)), a4, 1);
        }
        sub_1405b6850(a1); return;
    }
    return;
}

uint64_t class_146545240::vf8(uint128_t a2)
{
    uint64_t v1, v3, v6, v11, v17;
    void *v2, *v4, *v9, *v12, *v22, *v24;
    uint8_t v5, v13, v35;
    uint32_t v7, v10, v14, v16, v19, v20, v23, v28, v39, v41;
    struct s_14519e2c0_0 *v8;
    struct s_1402c1e80_36 *v15;
    struct s_1402c1e80_41 *v18;
    v256_t v21;
    uint128_t v25, v26, v27, v29, v31, v32, v33, v34, v36, v37;
    int8_t v30;
    struct s_14503f260_0 *v38;
    struct s_1402c1e80_42 *v40;
    uint128_t local_6d8;
    uint128_t local_6c8;
    uint128_t local_6b8;
    uint8_t local_6a8[280];
    uint8_t local_578[64];

    v1 = this->f0x8_64;
    this->f0x22c_8 = 0;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    sub_143cfea40(this);
    ((void (*)(FD_ANYARGS))sub_145148930)(this,   &v3);
    this->f0x224_8 = this->f0x224_8 | 0x40;
    v4 = ((char *)(v2)) + 250;
    v5 = *(uint8_t *)v4;
    v6 = (v3 & 0xffffffffffffff00) | v5;
    if ((uint8_t)(v6 - 9) > 2) {
        if ((uint8_t)(v6 - 12) > 2) {
            v7 = *(uint32_u *)(((char *)(v2)) + 156);
            if ((uint8_t)(v5 - 7) > 1) {
                v8 = (struct s_14519e2c0_0 *)sub_144f80af0(v7);
                if (v8 != NULL) {
                    sub_14519e2c0(v8, a2, 0);
                }
                sub_143d00740(((struct class_14653e240 *)(this)), __noarg);
            } else {
                sub_143d00280(((uint64_t)(sub_145504340(v7))), ((struct class_1462e6510 *)(v2)), a2);
            }
        } else {
            sub_143cff860(((struct s_140198c50_0 *)(v2)), a2);
        }
    } else {
        sub_143cfed30(((struct class_1462e6510 *)(v2)), a2);
    }
    sub_144fe0db0(this, __noarg, __noarg);
    v9 = ((char *)(v2)) + 156;
    v10 = this->f0x220_32;
    v11 = ((uint64_t)(sub_14515d910(*(uint32_u *)v9)));
    if (v11 != 0) {
        v12 = *(ptr_u *)(((char *)(v2)) + 56);
        if (*(uint8_t *)(((char *)(v12)) + 342) == 1 || (*(uint8_t *)(((char *)(v12)) + 29) & 2) != 0 || (v10 & 0x100000) == 0) {
            sub_145584770(((struct s_140070800_0 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 456))), v11);
        }
    }
    if ((this->f0x4d0_8 & 0x20) != 0) {
        sub_145584720(((struct s_140070800_0 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 344))), this);
    } else {
        v13 = *(uint8_t *)v4;
        if (v13 > 6 || !(((uint32_t)98 >> ((uint32_t)v13 & 0x1f)) & 1)) {
            if ((this->f0x222_8 & 0x10) == 0) {
                sub_145584720(((struct s_140070800_0 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 344))), this);
            }
        } else {
            sub_145584720(((struct s_140070800_0 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 344))), this);
        }
    }
    v14 = *(uint32_u *)v9;
    v15 = (struct s_1402c1e80_36 *)sub_14515d910(v14);
    if ((v10 >> 20) & 1 || v15 == NULL || (int32_t)v15->f0x94_32 < 1 || v15->f0x190_32 == *(uint32_u *)&g_14abbef44) {
        v16 = v14;
    } else if ((uint8_t)sub_143956680(((struct s_140070800_0 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 464))), v15) != 0) {
        v16 = v14;
    } else {
        sub_1410a40d0(v15);
        v16 = *(uint32_u *)v9;
    }
    v17 = sub_144efcdd0(v16);
    if (!((v10 >> 20) & 1) && (uint8_t)v17 != 0) {
        if ((uint8_t)sub_144e3cd10(v16) != 0) {
            if (__builtin_expect(!!(sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144fe39f0(v16) + 128))), 1) != 0), 0)) {
                sub_145daf8e0(this->f0x8_64);
            }
        }
    }
    sub_1454f8490(this);
    if ((uint8_t)(*(uint8_t *)v4 - 7) <= 1) {
        v18 = ((struct s_1402c1e80_41 *)(*(ptr_u *)*(uint64_u *)(((char *)(sub_14515d910(*(uint32_u *)v9))) + 152)));
        v19 = v18->f0x1290_32;
        v20 = v18->f0x12bc_32;
        class_1462e6510__vf70((struct class_1462e6510 *)v2, local_6a8);
        v21 = *(v256_u *)(((char *)(v2)) + 64);
        v22 = ((char *)(v2)) + 80;
        v23 = *(uint32_u *)&local_6a8[20];
        *(v256_u *)&local_578[16] = *(v256_u *)v22;
        *(v256_u *)local_578 = v21;
        v24 = ((char *)(v2)) + 112;
        v25 = *(uint128_t *)v24;
        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_578[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v26, v26, 1, 3), v25);
        sub_143cfe870(&local_6d8, local_578, v23, v19, v20);
        class_1462e6510__vf70((struct class_1462e6510 *)v2, local_578);
        v27 = *(uint128_t *)v24;
        v28 = *(uint32_u *)&local_578[4];
        local_6b8 = *(uint128_t *)v22;
        v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_6c8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v29, v29, 1, 3), v27);
        sub_143cfe900(local_6a8, &local_6b8, &local_6c8, v28);
        v30 = this->f0x4d1_8;
        v31 = v_fsub32x4(*(uint128_t *)local_6a8, *(uint128_u *)(((char *)((void *)this)) + 1264));
        if (v30 <= -1) {
            v32 = v_fsub32x4(local_6d8, *(uint128_u *)(((char *)((void *)this)) + 1248));
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) > 0.0225f) {
                this->f0x4d1_8 = v30 & 0x7f;
            } else if (sub_144eb3750(*(uint32_u *)v9) == 0) {
                this->f0x4d1_8 = v30 & 0x7f;
            }
        }
        v35 = this->f0x4d2_8;
        if ((v35 & 1) != 0) {
            v36 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) > 0.0225f) {
                this->f0x4d2_8 = v35 & 0xfe;
            } else if (sub_144eb3750(*(uint32_u *)v9) == 0) {
                this->f0x4d2_8 = v35 & 0xfe;
            }
        }
    }
    sub_144f39880(this->f0x8_64);
    v38 = (struct s_14503f260_0 *)sub_144eb3780(*(uint32_u *)v9);
    if (v38 == NULL) {
        return sub_143109c30(((struct s_143109c30_0 *)(this->f0x8_64 & 0xfffffffffffffff0)));
    }
    if ((uint8_t)sub_14503f260(v38) == 0) {
        return sub_143109c30(((struct s_143109c30_0 *)(this->f0x8_64 & 0xfffffffffffffff0)));
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_578)), ((struct s_1400016d0_33 *)(v2)));
    if ((uint8_t)sub_144ee9de0(*(uint64_u *)local_578, *(uint32_u *)&local_578[20]) == 0) {
        return sub_143109c30(((struct s_143109c30_0 *)(this->f0x8_64 & 0xfffffffffffffff0)));
    }
    sub_140acc3f0(((struct s_140acc3f0_0 *)(local_578)), ((struct s_1404610f0_1 *)(local_6a8)), 0);
    v39 = *(uint32_u *)&local_6a8[276];
    if (((v39 != 0) & (*(uint32_u *)&local_6a8[272] != 0)) != 1) {
        sub_1451f5440(((struct s_1404610f0_1 *)(local_6a8)));
    } else {
        v40 = (struct s_1402c1e80_42 *)sub_1451f53e0(v39);
        if (v40 == NULL) {
            sub_1451f5440(((struct s_1404610f0_1 *)(local_6a8)));
        } else if (v40->f0x30_8 != 2) {
            sub_1451f5440(((struct s_1404610f0_1 *)(local_6a8)));
        } else {
            v41 = this->f0x500_32;
            if (v41 != 0) {
                if ((uint32_t)sub_144dc06c0(v41) < 2501) {
                    sub_1451f5440(((struct s_1404610f0_1 *)(local_6a8)));
                    return sub_143109c30(((struct s_143109c30_0 *)(this->f0x8_64 & 0xfffffffffffffff0)));
                }
            }
            this->f0x500_32 = *(uint32_u *)&g_14abbef40;
            sub_141ce87d0(((struct s_140051d40_34 *)(v2)), v40, ((struct s_140acc9a0_0 *)(local_6a8)));
            sub_1451f5440(((struct s_1404610f0_1 *)(local_6a8)));
        }
    }
    return sub_143109c30(((struct s_143109c30_0 *)(this->f0x8_64 & 0xfffffffffffffff0)));
}

int32_t sub_1402c2360(struct s_1402c2360_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v4, v5;
    struct s_1402c2360_32 *v2;
    struct s_1402c2360_33 *v3;
    bool v6;
    struct s_1402c2360_35 *v7;
    uint8_t local_60[16];
    uint8_t local_50[32];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1402c2360_32 *)sub_144db7a10(v1);
    v3 = (struct s_1402c2360_33 *)a1->f0x38_64;
    v4 = (rbx & 0xffffffffffffff00) | 1;
    if (v3 == NULL || v3->f0x10_32 == 0) {
        v5 = 0x8000;
    } else if ((a1->f0x36_8 & 6) != 0 || (a1->f0x31_8 & 0x41) != 0) {
        v5 = 0x8000;
    } else {
        if ((uint8_t)sub_144dd11b0(v1) != 0) {
            if (*(uint8_t *)(((char *)(sub_1450ed6c0(v1))) + 332) == 1) {
                v5 = 0x8000;
                goto L_b11;
            }
        }
        if (v3->f0x156_8 != 1 || (v3->f0x1a_8 & 0x40) != 0) {
            if ((uint8_t)sub_145306e40(a1) != 0) {
                *(ptr_u *)local_50 = local_60;
                *(ptr_u *)&local_50[8] = (void *)sub_1424e2b20;
                *(ptr_u *)local_60 = a1;
                *(ptr_u *)&local_60[8] = v2;
                *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_50[24] = (void *)sub_140004380;
                sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_50)));
            }
        }
        v6 = *(uint8_t *)(a1->f0x38_64 + 342) != 1;
        v5 = (uint32_t)v6 << 15;
        v4 = v6;
    }
L_b11:
    v2->f0x220_32 = (v2->f0x220_32 & 0xffff7fff) | v5;
    v2->f0x229_8 = v2->f0x229_8 & 0xfe;
    v7 = (struct s_1402c2360_35 *)sub_144ebbf10(a1->f0x9c_32);
    if (v7 != NULL) {
        v7->f0x2f0_8 = 0;
    }
    return v4;
}

void sub_1402c2490(struct s_1402c2490_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v7, v10;
    uint8_t v4, v5, v8, v9;
    struct s_1402c2490_34 *v6;

    v1 = a1->f0x220_32;
    v2 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v3 = *(uint32_u *)v2;
    if ((uint8_t)sub_144e3cd10(v3) == 0) {
        v4 = 0;
    } else {
        v4 = sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144fe39f0(v3) + 128))), 1) != 0;
    }
    if ((uint8_t)sub_14518ceb0(v3) != 0) {
        v5 = *(uint32_u *)(((char *)(sub_14522c450(v3))) + 28) != 0;
    } else {
        v5 = 0;
    }
    if ((uint8_t)sub_144efcdd0(v3) == 0) {
        if ((v1 >> 19) & 1) {
            sub_143cfea10(a1, 0); return;
        }
        return;
    }
    if ((((v4 | v5) ^ 1) | (uint8_t)((v1 >> 20) & 1)) != 0) {
        if (__builtin_expect(!!((v1 >> 19) & 1), 0)) {
            sub_143cfea10(a1, 0); return;
        }
        return;
    }
    if ((uint8_t)sub_144f16df0(v3) == 0) {
        if ((v1 >> 19) & 1) {
            sub_143cfea10(a1, 0); return;
        }
        return;
    }
    v6 = (struct s_1402c2490_34 *)sub_14515d910(v3);
    if (__builtin_expect(!!((uint8_t)sub_1402d6070(((struct s_1401e4c00_0 *)(v6))) != 0), 0)) {
        v6->f0x58_8 = v6->f0x58_8 | 8;
        if ((v1 >> 19) & 1) {
            v7 = 0;
            sub_143cfea10(a1, v7);
        }
    } else {
        v8 = (v1 >> 19) & 1;
        v9 = *(uint8_t *)(((char *)(sub_144ec2d10(*(uint32_u *)v2))) + 250);
        v6->f0x58_32 = v6->f0x58_32 | 8;
        if (__builtin_expect(!!(v8 != v9), 0)) {
            v10 = (__clobbered_rdx & 0xffffffffffffff00) | v9;
            sub_143cfea10(a1, v10);
        }
    }
    *(uint8_t *)(((char *)(sub_144faf160(*(uint32_u *)v2))) + 187) = 1;
    a1->f0x208_8 = a1->f0x208_8 | 8;
    return;
}

void sub_1402c25d0(struct s_1402c25d0_0 *a1, uint128_t a2, uint128_t a3)
{
    uint32_t v1;
    struct s_1402c25d0_32 *v2;
    uint64_t v3;
    uint128_t v4;
    float v5, v6;
    void *v7;
    uint8_t local_88[25];

    v1 = a1->f0xec_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_1402c25d0_32 *)a1->f0xf0_64;
    v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 8);
    do {
        if (v2->f0x11c_8 != 1) goto continue_b3;
        v4 = sub_14519bf00(v2->f0x34_32, v2->f0x70_32);
        *(uint128_u *)&local_88[9] = 0;
        *(uint128_t *)local_88 = 0;
        sub_145199350(v2, local_88);
        v5 = as_f32((uint32_t)v4) * as_f32((uint32_t)v4 ^ 0x80000000);
        sub_145199370(v2, ((struct s_141f7fcf0_1 *)(local_88)), insert128(v4, as_u32(v5 * v2->f0x118_f32), 0, 32), v2->f0x114_32, (uint32_t)a3);
        sub_145199330(v2, local_88);
        v6 = v5 * v2->f0x118_f32;
        v7 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v7)) + 250) != 5), 0)) {
            sub_145334d40(v2, ((struct s_1400016d0_33 *)(v7)), a2, a3, v6);
        } else {
            sub_140a83150(v2, ((struct s_1400016d0_33 *)(v7)), a2, a3, v6, 0);
        }
    continue_b3:
        v2 = ((struct s_1402c25d0_32 *)(((char *)((void *)v2)) + 288));
        v3 = v3 - 288;
    } while (v3 != 0);
    return;
}

int32_t sub_1402c2730(struct s_1402c2730_0 *a1, uint8_t a2)
{
    struct s_1402c2730_34 *v1;

    v1 = ((struct s_1400f3720_38 *)(*(ptr_u *)(((char *)(sub_144e25990(*(uint32_u *)(a1->f0x1160_64 + 156)))) + 24)));
    return sub_144f9e3a0(a1, a2, ((struct s_140007c20_0 *)(v1->f0x170_64)), v1->f0x1bc_8);
}

void sub_1402c2770(struct s_1402c2770_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v3, *v18, *v54, *v85, *v90, *v123, *v126, *v127, *v128, *v129, *v168;
    uint32_t v2, v31, v46, v47, v55, v56, v59, v61, v63, v78, v79, v80, v81, v83, v84, v92, v101, v102,
        v119, v139, v172;
    uint128_t v4, v5, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v20, v21, v22, v71, v124, v125, v130,
        v131, v133, v134, v136, v137, v138, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166,
        v169, v171, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v187,
        v188, v189, v190, v191, v192, v193, v194, v195, v196, v197;
    float v10, v72, v132, v155, v186;
    struct s_1402c2770_35 *v11, *v122;
    bool v19, v26, v33, v40, v45, v49, v57, v60, v65, v69, v82, v89, v93, v95, v98, v104, v109, v118;
    int8_t v23, v25, v34, v73, v99, v100, v106, v107;
    struct s_1402c2770_38 *v24;
    uint16_t v27, v29, v32, v35, v48, v51, v103, v108, v111, v112;
    uint64_t v28, v30, v36, v37, v38, v39, v41, v42, v43, v44, v50, v52, v53, v58, v70, v74, v75, v76,
        v77, v87, v91, v94, v105, v110, v113, v114, v115, v116, v117, v120, v167;
    int64_t v62, v64, v66, v67, v68, v86, v88, v96, v97;
    struct s_1452780a0_2 *v121;
    struct s_1402c2770_33 *v135, *v170;
    uint8_t local_168[64];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (__builtin_expect(!!(a1->f0x914_32 == *(uint32_u *)&g_14abbef44), 1)) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x918_8 != 0), 0)) {
        return;
    }
    *(uint64_u *)&local_168[40] = a3;
    v1 = ((char *)((void *)a1)) + 128;
    sub_1451e9ff0(a1, a2);
    a1->f0x914_32 = *(uint32_u *)&g_14abbef44;
    if ((a1->f0x1191_8 & 0x10) != 0) {
        v2 = *(uint32_u *)(a1->f0x1180_64 + 104);
    } else {
        v2 = 0xbf800000;
    }
    a1->f0xac4_32 = v2;
    memcpy(((char *)((void *)a1)) + 512, v1, 144);
    sub_14546b690(((char *)((void *)a1)) + 656, ((struct s_1400016d0_33 *)(a1->f0x110_64)));
    a1->f0x2b5_64 = a1->f0x135_64;
    *(v256_u *)&a1->f0x298_32 = *(v256_u *)(((char *)((void *)a1)) + 280);
    if ((uint8_t)sub_144facab0(a1->f0x1190_64, a1->f0x1198_64) != 0) {
        if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 == -1) {
                sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
            }
        }
        v3 = (void *)a1->f0x1188_64;
        if (v3 == NULL) {
            v3 = *(ptr_u *)&g_14a01fe40;
        }
        v4 = *(uint128_t *)(((char *)(v3)) + 80);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v7) > 0.25f)) {
            v8 = 0;
        } else {
            v9 = rsqrtps(v7);
            v8 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v4);
        }
        *(uint128_t *)(((char *)((void *)a1)) + 896) = v8;
        a1->f0x8e2_8 = 0;
    }
    sub_145462450(((struct s_14002cd70_0 *)(a1)));
    a1->f0xa75_8 = 0;
    a1->f0xad9_8 = 0;
    if ((uint8_t)sub_144faca00(((struct s_14002cd70_0 *)(a1))) == 0) {
        a1->f0x904_32 = 0;
        v10 = 0.0f;
    } else {
        v11 = (struct s_1402c2770_35 *)a1->f0x1160_64;
        v12 = a1->f0x11d0_32;
        v13 = a1->f0x11d4_32;
        v14 = a1->f0x11d8_32;
        v15 = a1->f0x11e0_32;
        v16 = a1->f0x11e4_32;
        v17 = a1->f0x11e8_32;
        v18 = (void *)v11->f0x38_64;
        *(uint128_t *)&local_168[48] = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v19 = v18 == NULL;
        v20 = *(uint128_t *)(v19 ? (uint64_t)v11 + 96 : (uint64_t)v18 + 112);
        v21 = *(uint128_t *)(v19 ? (uint64_t)v11 + 80 : (uint64_t)v18 + 96);
        v22 = *(uint128_t *)(v19 ? (uint64_t)v11 + 64 : (uint64_t)v18 + 80);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v23 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v24 = (struct s_1402c2770_38 *)sub_144e25990(v11->f0x9c_32);
        v25 = 1;
        v26 = v24 == NULL;
        if (!v26 && v23 != 0) {
            v27 = v24->f0x14_16;
            v28 = (uint64_t)v27 & 0xff;
            if (v28 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v28 >> 6) << 3) + 5016) >> ((uint64_t)v27 & 0x3f)) & 1) goto L_b53;
            }
            v29 = ((uint32_t)v27 & 0xffffff00) + v28 + 256;
            v30 = v27;
            v31 = v27;
            for (;;) {
                v32 = atomic_cas16((uint64_t)&v24->f0x14_8, (uint16_t)v30, v29);
                v33 = (uint16_t)v30 == v32;
                v30 = v33 ? v30 : (v30 & 0xffffffffffff0000) | v32;
                if (v33) break;
                v29 = (uint32_t)v30 + 256;
                v31 = v30;
            }
            if ((uint16_t)v31 > 255) {
                if ((uint8_t)v31 != 255) {
                    v34 = v31;
                } else {
                    do {
                        v35 = v24->f0x14_16;
                    } while ((uint8_t)v35 == 255);
                    v34 = v35;
                }
            } else {
                for (;;) {
                continue_1402c2b1b:
                    v36 = *(uint64_u *)&g_14a9b3da8;
                    v34 = v36 >> 32;
                    if ((uint16_t)(v36 >> 32) == 64) continue;
                    v37 = v36 >> 48;
                    v38 = (uint32_t)(v36 + 1) | ((v37 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v37 << 1)) << 48));
                    v39 = atomic_cas64((uint64_t)&g_14a9b3da8, v36, v38);
                    v40 = v36 == v39;
                    if (__builtin_expect(!!(!v40), 0)) {
                        v41 = v40 ? v36 : v39;
                        for (;;) {
                            v34 = v41 >> 32;
                            if ((uint16_t)(v41 >> 32) == 64) goto continue_1402c2b1b;
                            v42 = v41 >> 48;
                            v43 = (uint32_t)(v41 + 1) | ((v42 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v42 << 1)) << 48));
                            v44 = atomic_cas64((uint64_t)&g_14a9b3da8, v41, v43);
                            v45 = v41 == v44;
                            if (v41 != v44) {
                                v41 = v45 ? v41 : v44;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v34 <= 63) break;
                }
                v46 = v34;
                v47 = v31 | 0x100;
                v48 = atomic_cas16((uint64_t)&v24->f0x14_8, (uint16_t)v47, (uint16_t)(v46 | 0x100));
                v49 = (uint16_t)v47 == v48;
                v50 = v49 ? (uint64_t)v47 : ((uint64_t)v47 & 0xffffffffffff0000) | v48;
                while (!v49) {
                    v51 = atomic_cas16((uint64_t)&v24->f0x14_8, (uint16_t)v50, (uint16_t)(((uint32_t)v50 & 0xffffff00) | v46));
                    v49 = (uint16_t)v50 == v51;
                    v50 = v49 ? v50 : (v50 & 0xffffffffffff0000) | v51;
                }
            }
            v52 = (uint64_t)v34 * 24;
            v53 = v52 + (uint64_t)g_14a9b3708;
            v54 = ((char *)((void *)g_14a9b3710)) + v52;
            v55 = *(uint32_u *)v53;
            for (;;) {
            continue_b36:
                if (__builtin_expect(!!((v55 & 0x1ff0000) == 0), 1)) {
                    v56 = atomic_cas32(v53, v55, v55 + 1);
                    v57 = v55 == v56;
                    if (v55 == v56) break;
                    v55 = v57 ? (uint64_t)v55 : (uint64_t)v56;
                } else {
                    v58 = v55;
                    v59 = atomic_cas32(v53, v55, v55 + 256);
                    v60 = v55 == v59;
                    if (v55 != v59) {
                        v55 = v60 ? v58 : (uint64_t)v59;
                        continue;
                    }
                    v61 = ((uint32_t)*(uint64_u *)v54 >> 7) & 0xffffff;
                    v62 = *(uint64_u *)v54;
                    v63 = v61;
                    while (v63 != 0) {
                        if (__builtin_expect(!!(v62 < 4294967296), 0)) {
                            pause();
                            v62 = *(uint64_u *)v54;
                        } else {
                            v64 = atomic_cas64((uint64_t)v54, (uint64_t)v62, (uint64_t)(v62 + -4294967296));
                            v65 = v62 == v64;
                            v66 = v65 ? v62 : v64;
                            if (v62 == v66) {
                                v55 = v58;
                                goto continue_b36;
                            }
                            v62 = v66;
                        }
                        v63 = v63 - 1;
                    }
                    v67 = *(uint64_u *)v54;
                    do {
                        *(uint64_u *)local_168 = v67;
                        for (; v67 <= 4294967295; v67 = *(uint64_u *)local_168) {
                            if (__builtin_expect(!!((uint8_t)sub_140006180(v54, 1, local_168) != 0), 1)) {
                                v55 = v58;
                                goto continue_b36;
                            }
                        }
                        v68 = atomic_cas64((uint64_t)v54, (uint64_t)v67, (uint64_t)(v67 + -4294967296));
                        v69 = v67 == v68;
                        v67 = v69 ? v67 : v68;
                    } while (*(uint64_u *)local_168 != (uint64_t)v67);
                    v55 = v58;
                }
            }
            v70 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v34 >> 6) << 3) + 5016;
            *(uint64_u *)v70 = *(uint64_u *)v70 | ((uint64_t)1 << (v34 & 0x3f));
            v25 = 0;
        }
    L_b53:
        class_1462e6510__vf70((struct class_1462e6510 *)a1->f0x1160_64, local_168);
        v71 = *(uint128_t *)&local_168[16];
        v72 = a1->f0x998_f32;
        if (__builtin_expect(!!((v26 | v25) == 0), 1)) {
            v73 = v24->f0x14_16;
            v74 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v73 >> 6) << 3) + 5016;
            *(uint64_u *)v74 = *(uint64_u *)v74 & rol64(0xfffffffffffffffe, v73 & 0x3f);
            v75 = (uint8_t)v24->f0x14_16;
            v76 = v75 * 24;
            v77 = v76 + (uint64_t)g_14a9b3708;
            v78 = atomic_add32(v77, 0xffffffff);
            v79 = v78 - 1;
            if ((uint8_t)v79 == 0) {
                if ((v79 & 0xff0000) == 0) {
                    if (__builtin_expect(!!((v79 & 0xff00) != 0), 0)) {
                        v80 = *(uint32_u *)v77;
                        for (;;) {
                            v81 = atomic_cas32(v77, v80, v80 & 0xffff00ff);
                            v82 = v80 == v81;
                            v83 = v82 ? (uint64_t)v80 : (uint64_t)v81;
                            if (v80 != v81) {
                                v80 = v83;
                            } else {
                                break;
                            }
                        }
                        v84 = (v83 >> 8) & 0xff;
                        if (v84 != 0) {
                            v85 = ((char *)((void *)g_14a9b3710)) + v76;
                            v86 = *(uint64_u *)v85;
                            v87 = (uint64_t)v84 << 32;
                            *(uint64_u *)local_168 = v86;
                            for (;;) {
                                if (v86 < 0) {
                                    if ((uint8_t)sub_1400062d0(v85, v84, local_168) != 0) break;
                                    v86 = *(uint64_u *)local_168;
                                } else {
                                    v88 = atomic_cas64((uint64_t)v85, (uint64_t)v86, v86 + v87);
                                    v89 = v86 == v88;
                                    v86 = v89 ? v86 : v88;
                                    if (*(uint64_u *)local_168 == (uint64_t)v86) break;
                                    *(uint64_u *)local_168 = v86;
                                }
                            }
                        }
                    }
                } else {
                    v90 = ((char *)((void *)g_14a9b3718)) + v76;
                    v91 = v79;
                    for (;;) {
                        if (((uint32_t)v91 & 0xff0000) == 0) break;
                        v92 = atomic_cas32(v77, (uint32_t)v91, (uint32_t)(v91 - 0x10000));
                        v93 = (uint32_t)v91 == v92;
                        v94 = v93 ? (uint64_t)(uint32_t)v91 : (uint64_t)v92;
                        v95 = (uint32_t)v91 != v92;
                        if (v95) {
                            v91 = v94;
                        } else {
                            v96 = *(uint64_u *)v90;
                            for (;;) {
                                *(uint64_u *)local_168 = v96;
                                for (;;) {
                                    if (v96 > -1) {
                                        v97 = atomic_cas64((uint64_t)v90, (uint64_t)v96, (uint64_t)(v96 + 4294967296));
                                        v98 = v96 == v97;
                                        v96 = v98 ? v96 : v97;
                                        if (*(uint64_u *)local_168 == (uint64_t)v96) goto break_b77;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v90, 1, local_168) != 0) goto break_b77;
                                    v96 = *(uint64_u *)local_168;
                                }
                            }
                        }
                    break_b77:
                        if (!v95) break;
                    }
                }
            }
            v99 = v24->f0x15_8;
            v100 = v24->f0x14_8;
            v101 = (uint64_t)v99 - 1;
            v102 = ((uint32_t)v99 << 8) | v100;
            v103 = atomic_cas16((uint64_t)&v24->f0x14_8, (uint16_t)v102, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v101 == 0) | v100) | ((uint32_t)(uint8_t)v101 << 8)));
            v104 = (uint16_t)v102 == v103;
            v105 = v104 ? (uint64_t)v102 : ((uint64_t)v102 & 0xffffffffffff0000) | v103;
            if (__builtin_expect(!!(v104), 0)) {
                v106 = v101;
            } else {
                for (;;) {
                    v107 = (uint8_t)(v105 >> 8) - 1;
                    v108 = atomic_cas16((uint64_t)&v24->f0x14_8, (uint16_t)v105, (uint16_t)(((uint8_t)(v105 >> 8) == 1 ? 255 : (uint32_t)v105 & 0xff) | ((uint32_t)v107 << 8)));
                    v109 = (uint16_t)v105 == v108;
                    if ((uint16_t)v105 != v108) {
                        v105 = v109 ? v105 : (v105 & 0xffffffffffff0000) | v108;
                    } else {
                        v106 = v107;
                        break;
                    }
                }
            }
            if (v106 == 0) {
                v110 = v75 << 32;
                v111 = *(uint16_u *)&g_14a9b3dac;
                v112 = *(uint16_u *)&g_14a9b3dae;
                v113 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v114 = v111;
                    *(uint16_u *)(g_14a9b3d20 + (v75 << 1)) = v111;
                    v115 = (uint32_t)v113;
                    v116 = (v114 << 32) | ((uint64_t)v112 << 48) | v115;
                    v117 = atomic_cas64((uint64_t)&g_14a9b3da8, v116, (v114 << 48) | v110 | v115);
                    v118 = v116 == v117;
                    v113 = v118 ? v116 : v117;
                    v111 = v113 >> 32;
                    v112 = v113 >> 48;
                } while (v116 != v117);
            }
        }
        if (a1->f0x220_32 == 0) {
            a1->f0x904_32 = 0;
            v10 = 0.0f;
        } else {
            if ((a1->f0x21d_8 & 1) != 0) {
                v119 = a1->f0x298_32;
                v120 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v119 << 4);
                if (*(uint16_u *)(v120 + 8) != (uint16_t)(v119 >> 16)) {
                    v121 = NULL;
                } else {
                    v121 = ((struct s_1452780a0_2 *)(*(ptr_u *)v120));
                }
                if ((uint8_t)sub_1452780a0(((struct class_1462e6510 *)(a1->f0x1160_64)), a1->f0x1190_64, v121) == 0) {
                    a1->f0x904_32 = 0;
                    v10 = 0.0f;
                    a1->f0x908_f32 = v10;
                    sub_14506ee30(a1); return;
                }
            }
            v122 = (struct s_1402c2770_35 *)a1->f0x1160_64;
            v123 = (void *)v122->f0x38_64;
            v124 = v_fmuladd32x4(v21, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v22, *(uint128_u *)&local_168[48]));
            v125 = v_shuffle64x2(v71, v71, 1, 2);
            if (v123 == NULL) {
                v126 = ((char *)((void *)v122)) + 112;
                v127 = ((char *)((void *)v122)) + 80;
                v128 = ((char *)((void *)v122)) + 96;
                v129 = ((char *)((void *)v122)) + 64;
            } else {
                v126 = ((char *)(v123)) + 128;
                v127 = ((char *)(v123)) + 96;
                v128 = ((char *)(v123)) + 112;
                v129 = ((char *)(v123)) + 80;
            }
            v130 = v_fmuladd32x4(v20, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v124);
            v131 = v_fmuladd32x4(v20, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v22)));
            v132 = as_f32((uint32_t)v125) - v72;
            if (a1->f0x220_32 == 0) {
                v133 = 0;
            } else {
                v134 = *(uint128_t *)v126;
                v135 = (struct s_1402c2770_33 *)a1->f0x1180_64;
                v136 = *(uint128_t *)v127;
                v137 = *(uint128_t *)v128;
                v138 = *(uint128_t *)v129;
                v139 = v135->f0x6c_32;
                v140 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v134, v134, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v141 = *(uint128_t *)(((char *)((void *)a1)) + 2464);
                local_108 = *(uint128_t *)(((char *)((void *)v135)) + 16);
                local_f8 = v141;
                sub_14506e250(&local_f8, &local_108, local_168, v139);
                v142 = v_fadd32x4(*(uint128_t *)local_168, *(uint128_u *)(((char *)((void *)a1)) + 576));
                v143 = (uint32_t)v142;
                v144 = v_fsub32x4(v_fmuladd32x4(v137, v_shuffle32x4(v142, v142, 2, 2, 6, 6), v_fmuladd32x4(v136, v_shuffle32x4(v142, v142, 1, 1, 5, 5), v_fmuladd32x4(v138, v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v140, v140, 1, 3), 0x4200000042000000, v134)))), *(uint128_u *)(((char *)((void *)a1)) + 560));
                v145 = v_shuffle32x4(v_fmul32x4(v144, v144), 0, 0, 1, 2, 7);
                v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
                v148 = rsqrtps(v147);
                v149 = *(uint128_t *)(((char *)((void *)a1)) + 624);
                v150 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v147) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v148, v148), v147), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v148, v148), v144);
                v151 = v_shuffle32x4(v_fmul32x4(v144, v149), 0, 0, 1, 2, 7);
                v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                v153 = v_shuffle32x4(v_fmul32x4(v149, *(uint128_u *)(((char *)((void *)v135)) + 32)), 0, 0, 1, 2, 7);
                v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                v155 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7)));
                v156 = v_shuffle32x4(v_fmul32x4(v150, *(uint128_u *)(((char *)((void *)a1)) + 4624)), 0, 0, 1, 2, 7);
                v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
                v133 = insert128(v125, as_u32(f32_min_x86(v132, as_f32((uint32_t)-(int32_t)(0.0f < v155) & as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7)) ^ 0x80000000) / v155)))), 0, 32);
                v158 = v_shuffle32x4(v_fmul32x4(v149, v130), 0, 0, 1, 2, 7);
                v159 = v_shuffle32x4(v_fmul32x4(v149, v131), 0, 0, 1, 2, 7);
                v160 = v_shuffle32x4(v_fmul32x4(v150, *(uint128_u *)(((char *)((void *)a1)) + 4640)), 0, 0, 1, 2, 7);
                v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
                v162 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
                v163 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
                v164 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
                v165 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
                if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7)) & 0x7fffffff) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7)) & 0x7fffffff))), 1)) {
                    if (as_f32((uint32_t)v164 & 0x7fffffff) > as_f32((uint32_t)(v165 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                        v133 = 0;
                    }
                } else {
                    v166 = v164 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v133 = ~insert128(v166, (uint32_t)-(int32_t)(as_f32((uint32_t)v166) < as_f32((uint32_t)v165 & 0x7fffffff)), 0, 32) & v133;
                }
            }
            a1->f0x904_f32 = f32_max_x86(0.0f, as_f32((uint32_t)v133));
            v167 = sub_140104a30(((struct s_14002cd70_0 *)(a1)));
            v168 = *(ptr_u *)&local_168[40];
            if (((v168 == NULL) | ((uint8_t)v167 ^ 1)) != 0) {
                sub_14506ee30(a1); return;
            }
            if (a1->f0x2e0_32 == 0) {
                v169 = 0;
                v10 = f32_max_x86(0.0f, as_f32((uint32_t)v169));
                a1->f0x908_f32 = v10;
                sub_14506ee30(a1); return;
            }
            v170 = (struct s_1402c2770_33 *)a1->f0x1180_64;
            v171 = *(uint128_t *)(((char *)((void *)a1)) + 2464);
            v172 = v170->f0x6c_32;
            local_128 = *(uint128_t *)(((char *)((void *)v170)) + 16);
            local_118 = v171;
            sub_14506e250(&local_118, &local_128, local_168, v172);
            v173 = v_fadd32x4(*(uint128_t *)local_168, *(uint128_u *)(((char *)((void *)a1)) + 768));
            v174 = (uint32_t)v173;
            v175 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v173, v173, 2, 2, 6, 6), *(uint128_u *)(((char *)(v168)) + 32), v_fmuladd32x4(v_shuffle32x4(v173, v173, 1, 1, 5, 5), *(uint128_u *)(((char *)(v168)) + 16), v_fmuladd32x4(*(uint128_t *)v168, v_shuffle32x4(v174, v174, 0, 0, 0, 0), *(uint128_u *)(((char *)(v168)) + 48)))), *(uint128_u *)(((char *)((void *)a1)) + 752));
            v176 = v_shuffle32x4(v_fmul32x4(v175, v175), 0, 0, 1, 2, 7);
            v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
            v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
            v179 = rsqrtps(v178);
            v180 = *(uint128_t *)(((char *)((void *)a1)) + 816);
            v181 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v178) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v179, v179), v178), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v179, v179), v175);
            v182 = v_shuffle32x4(v_fmul32x4(v180, v175), 0, 0, 1, 2, 7);
            v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
            v184 = v_shuffle32x4(v_fmul32x4(v180, *(uint128_u *)(((char *)((void *)v170)) + 32)), 0, 0, 1, 2, 7);
            v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
            v186 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7)));
            v187 = v_shuffle32x4(v_fmul32x4(v181, *(uint128_u *)(((char *)((void *)a1)) + 4624)), 0, 0, 1, 2, 7);
            v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
            v169 = insert128(v125, as_u32(f32_min_x86(v132, as_f32((uint32_t)-(int32_t)(0.0f < v186) & as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7)) ^ 0x80000000) / v186)))), 0, 32);
            v189 = v_shuffle32x4(v_fmul32x4(v180, v130), 0, 0, 1, 2, 7);
            v190 = v_shuffle32x4(v_fmul32x4(v180, v131), 0, 0, 1, 2, 7);
            v191 = v_shuffle32x4(v_fmul32x4(v181, *(uint128_u *)(((char *)((void *)a1)) + 4640)), 0, 0, 1, 2, 7);
            v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
            v193 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
            v194 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
            v195 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
            v196 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
            if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7)) & 0x7fffffff) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7)) & 0x7fffffff))), 1)) {
                if (as_f32((uint32_t)v195 & 0x7fffffff) > as_f32((uint32_t)(v196 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    v169 = 0;
                }
            } else {
                v197 = v195 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v169 = ~insert128(v197, (uint32_t)-(int32_t)(as_f32((uint32_t)v197) < as_f32((uint32_t)v196 & 0x7fffffff)), 0, 32) & v169;
            }
            v10 = f32_max_x86(0.0f, as_f32((uint32_t)v169));
        }
    }
    a1->f0x908_f32 = v10;
    sub_14506ee30(a1); return;
}

int8_t sub_1402c34a0(struct s_1402c34a0_0 *a1, uint64_t a2)
{
    void *rbp;
    uint64_t rax;
    int32_t v1, v2, v7, v138, v139, v140;
    uint64_t v3, v13, v14, v26, v27, v29, v32, v34, v40, v41, v42, v43, v45, v46, v47, v48, v54, v56,
        v57, v62, v75, v82, v83, v84, v85, v94, v95, v96, v98, v101, v106, v114, v118, v121, v122, v123,
        v124, v125, v146, v159, v163, v167;
    uint32_t v4, v15, v17, v35, v50, v51, v59, v60, v63, v65, v67, v74, v86, v87, v88, v89, v91, v92,
        v99, v109, v110, v134, v151, v155, v166, v168, v169;
    int8_t v5, v30, v38, v81, v107, v108, v113, v115, v135, v137, v143, v145, v148, v161, v170, v171;
    struct s_1402c34a0_33 *v6;
    float v8, v18, v19, v24, v25, v127, v128, v129, v130, v131, v136, v144, v147, v149, v153, v157, v160,
        v162;
    struct s_1402c34a0_34 *v9;
    uint128_t v10, v11, v12, v20, v21, v22, v23, v79, v80, v132, v133;
    struct s_1402c34a0_35 *v16;
    struct s_1402c34a0_37 *v28;
    uint16_t v31, v33, v36, v39, v52, v55, v111, v116, v119, v120;
    bool v37, v44, v49, v53, v61, v64, v69, v73, v90, v97, v100, v102, v105, v112, v117, v126, v150;
    void *v58, *v77, *v93, *v165;
    int64_t v66, v68, v70, v71, v72, v103, v104, v141, v142, v152, v154, v156;
    struct s_1402c34a0_38 *v76;
    v256_t v78;
    struct s_1402c34a0_40 *v158;
    struct s_1402c34a0_41 *v164;
    uint8_t local_159;
    uint8_t local_158[48];
    uint8_t local_128[64];

    v1 = a1->f0x64_32;
    *(ptr_u *)&local_158[16] = a1;
    local_159 = a2;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_158[32] = v3 + 5003;
        *(uint64_u *)&local_158[24] = v3 + 5016;
        v4 = 0;
        v5 = a2;
        do {
            v6 = (struct s_1402c34a0_33 *)sub_144f2e340(((void *)(a1->f0x68_64)), v4);
            v7 = a1->f0x94_32;
            if (v7 < 1) {
                v8 = 0.0f;
                v9 = NULL;
                v10 = 0;
                v11 = 0;
                v12 = 0;
            } else {
                v13 = a1->f0x98_64;
                v14 = 0;
                v8 = 0.0f;
                v9 = NULL;
                v11 = 0;
                v12 = 0;
                v15 = 0;
                v10 = 0;
                do {
                    v16 = ((struct s_1402c34a0_35 *)(*(ptr_u *)(v13 + (v14 << 3))));
                    if (v16->f0x1180_64 != (uint64_t)v6) goto continue_b12;
                    v17 = v16->f0xa0_32;
                    if (v17 == 0) {
                        v18 = 0.0f;
                    } else {
                        v19 = v16->f0x8c_f32;
                        if (v19 >= 0.0f) {
                            v18 = v19;
                        } else {
                            v18 = as_f32(v16->f0x84_32);
                        }
                    }
                    if (v18 > v8) {
                        v8 = v18;
                        v9 = (struct s_1402c34a0_34 *)(((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)(v17 == 9));
                        v10 = v16->f0x84_32;
                    }
                    v11 = v_fadd32x4(v11, *(uint128_u *)(((char *)((void *)v16)) + 176));
                    v12 = v_fadd32x4(v12, *(uint128_u *)(((char *)((void *)v16)) + 560));
                    v15 = as_u32(as_f32(v15) + 1.0f);
                continue_b12:
                    v14 = v14 + 1;
                } while ((uint64_t)v7 != v14);
                if (as_f32(v15) > 0.0f) {
                    v20 = v15;
                    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
                    v22 = rcpps(v21);
                    v23 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22);
                    v11 = v_fmul32x4(v11, v23);
                    v12 = v_fmul32x4(v12, v23);
                }
            }
            if (v5 != 0 || (a1->f0x110_f32 >= 0.0f && a1->f0x116_8 == 0)) {
                v6->f0x68_f32 = v8;
            }
            if (((uint8_t)(uint64_t)v9 & 1) != 0) {
                v9 = (struct s_1402c34a0_34 *)sub_144eb34d0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
                if (__builtin_expect(!!(v9 != NULL && (v9->f0x10_8 & 2) != 0), 1)) {
                    v6->f0x68_f32 = v8;
                }
            }
            v24 = a1->f0x110_f32;
            if (v24 >= 0.0f || a1->f0x14b_8 != 0) {
                v25 = v24;
            } else {
                v26 = a1->f0x8_64;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                    sub_1455db994();
                }
                v27 = v26 & 0xfffffffffffffff0;
                rbp = (void *)(((uint64_t)rbp & 0xffffffffffffff00) | 1);
                if (v27 == 0) {
                    v28 = NULL;
                    v29 = 0xffffffff00000000;
                } else {
                    v30 = *(uint8_t *)*(uint64_u *)&local_158[32];
                    v28 = (struct s_1402c34a0_37 *)sub_144e25990(*(uint32_u *)(v27 + 156));
                    if (v28 == NULL || v30 == 0) {
                        v29 = 0xffffffff00000000;
                    } else {
                        v31 = v28->f0x14_16;
                        v32 = (uint64_t)v31 & 0xff;
                        if (v32 != 255) {
                            if ((*(uint64_u *)(*(uint64_u *)&local_158[24] + ((uint64_t)((uint32_t)v32 >> 6) << 3)) >> ((uint64_t)v31 & 0x3f)) & 1) {
                                v29 = 0xffffffff00000000;
                                goto L_b67;
                            }
                        }
                        v33 = ((uint32_t)v31 & 0xffffff00) + v32 + 256;
                        v34 = v31;
                        v35 = v31;
                        for (;;) {
                            v36 = atomic_cas16((uint64_t)&v28->f0x14_8, (uint16_t)v34, v33);
                            v37 = (uint16_t)v34 == v36;
                            v34 = v37 ? v34 : (v34 & 0xffffffffffff0000) | v36;
                            if (v37) break;
                            v33 = (uint32_t)v34 + 256;
                            v35 = v34;
                        }
                        if ((uint16_t)v35 > 255) {
                            if (__builtin_expect(!!((uint8_t)v35 != 255), 0)) {
                                v38 = v35;
                            } else {
                                do {
                                    v39 = v28->f0x14_16;
                                } while ((uint8_t)v39 == 255);
                                v38 = v39;
                            }
                        } else {
                            for (;;) {
                            continue_1402c37ae:
                                v40 = *(uint64_u *)&g_14a9b3da8;
                                v38 = v40 >> 32;
                                if ((uint16_t)(v40 >> 32) == 64) continue;
                                v41 = v40 >> 48;
                                v42 = (uint32_t)(v40 + 1) | ((v41 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v41 << 1)) << 48));
                                v43 = atomic_cas64((uint64_t)&g_14a9b3da8, v40, v42);
                                v44 = v40 == v43;
                                if (!v44) {
                                    v45 = v44 ? v40 : v43;
                                    for (;;) {
                                        v38 = v45 >> 32;
                                        if ((uint16_t)(v45 >> 32) == 64) goto continue_1402c37ae;
                                        v46 = v45 >> 48;
                                        v47 = (uint32_t)(v45 + 1) | ((v46 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v46 << 1)) << 48));
                                        v48 = atomic_cas64((uint64_t)&g_14a9b3da8, v45, v47);
                                        v49 = v45 == v48;
                                        if (v45 != v48) {
                                            v45 = v49 ? v45 : v48;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                if (v38 <= 63) break;
                            }
                            v50 = v38;
                            v51 = v35 | 0x100;
                            v52 = atomic_cas16((uint64_t)&v28->f0x14_8, (uint16_t)v51, (uint16_t)(v50 | 0x100));
                            v53 = (uint16_t)v51 == v52;
                            v54 = v53 ? (uint64_t)v51 : ((uint64_t)v51 & 0xffffffffffff0000) | v52;
                            while (!v53) {
                                v55 = atomic_cas16((uint64_t)&v28->f0x14_8, (uint16_t)v54, (uint16_t)(((uint32_t)v54 & 0xffffff00) | v50));
                                v53 = (uint16_t)v54 == v55;
                                v54 = v53 ? v54 : (v54 & 0xffffffffffff0000) | v55;
                            }
                        }
                        v56 = v38;
                        *(uint64_u *)&local_158[8] = v56;
                        v57 = v56 * 24;
                        v29 = v57 + (uint64_t)g_14a9b3708;
                        v58 = ((char *)((void *)g_14a9b3710)) + v57;
                        v59 = *(uint32_u *)v29;
                        for (;;) {
                            if (__builtin_expect(!!((v59 & 0x1ff0000) == 0), 1)) {
                                v60 = atomic_cas32(v29, v59, v59 + 1);
                                v61 = v59 == v60;
                                if (v59 == v60) break;
                                v59 = v61 ? (uint64_t)v59 : (uint64_t)v60;
                            } else {
                                v62 = v59;
                                v63 = atomic_cas32(v29, v59, v59 + 256);
                                v64 = v59 == v63;
                                if (v59 != v63) {
                                    v59 = v64 ? v62 : (uint64_t)v63;
                                    continue;
                                }
                                v65 = ((uint32_t)*(uint64_u *)v58 >> 7) & 0xffffff;
                                if (v65 != 0) {
                                    v66 = *(uint64_u *)v58;
                                    v67 = v65;
                                    for (;;) {
                                        if (__builtin_expect(!!(v66 < 4294967296), 0)) {
                                            pause();
                                            v66 = *(uint64_u *)v58;
                                        } else {
                                            v68 = atomic_cas64((uint64_t)v58, (uint64_t)v66, (uint64_t)(v66 + -4294967296));
                                            v69 = v66 == v68;
                                            v70 = v69 ? v66 : v68;
                                            if (v66 == v70) goto L_b66;
                                            v66 = v70;
                                        }
                                        if (v67 == 1) break;
                                        v67 = v67 - 1;
                                    }
                                }
                                v71 = *(uint64_u *)v58;
                                do {
                                    *(uint64_u *)local_128 = v71;
                                    for (; v71 <= 4294967295; v71 = *(uint64_u *)local_128) {
                                        if ((uint8_t)sub_140006180(v58, 1, local_128) != 0) goto L_b66;
                                    }
                                    v72 = atomic_cas64((uint64_t)v58, (uint64_t)v71, (uint64_t)(v71 + -4294967296));
                                    v73 = v71 == v72;
                                    v71 = v73 ? v71 : v72;
                                } while (*(uint64_u *)local_128 != (uint64_t)v71);
                            L_b66:
                                v59 = v62;
                            }
                        }
                        v74 = *(uint64_u *)&local_158[8];
                        a1 = ((struct s_1402c34a0_0 *)(*(ptr_u *)&local_158[16]));
                        v75 = *(uint64_u *)&local_158[24] + ((uint64_t)(v74 >> 6) << 3);
                        *(uint64_u *)v75 = *(uint64_u *)v75 | ((uint64_t)1 << ((uint8_t)v74 & 0x3f));
                        rbp = NULL;
                    }
                }
            L_b67:
                v76 = (struct s_1402c34a0_38 *)sub_144e258f0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
                sub_144e43930(v76, ((struct s_14016a100_0 *)(local_158)));
                v77 = (void *)v76->f0x20_64;
                if (v77 == NULL) {
                    v78 = *(v256_u *)(((char *)((void *)v76)) + 80);
                    *(v256_u *)&local_128[16] = *(v256_u *)(((char *)((void *)v76)) + 96);
                    *(v256_u *)local_128 = v78;
                    v79 = *(uint128_t *)(((char *)((void *)v76)) + 128);
                    v80 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v79, v79, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)&local_128[48] = v_fmuladd32x4(v_shuffle64x2(v80, v80, 1, 3), 0x4200000042000000, v79);
                } else {
                    VCALL(v77, 39)(v77, local_128, *(uint64_u *)local_158);
                }
                if (__builtin_expect(!!(((v28 == NULL) | (uint8_t)(uint64_t)rbp) != 0), 0)) {
                    a1 = ((struct s_1402c34a0_0 *)(*(ptr_u *)&local_158[16]));
                } else {
                    v81 = v28->f0x14_16;
                    v82 = *(uint64_u *)&local_158[24] + ((uint64_t)((uint32_t)v81 >> 6) << 3);
                    *(uint64_u *)v82 = *(uint64_u *)v82 & rol64(0xfffffffffffffffe, v81 & 0x3f);
                    v83 = (uint8_t)v28->f0x14_16;
                    v84 = v83 * 24;
                    v85 = v84 + (uint64_t)g_14a9b3708;
                    v86 = atomic_add32(v85, 0xffffffff);
                    v87 = v86 - 1;
                    if (__builtin_expect(!!((uint8_t)v87 == 0), 0)) {
                        *(uint64_u *)&local_158[8] = v83;
                        if (__builtin_expect(!!((v87 & 0xff0000) == 0), 0)) {
                            if ((v87 & 0xff00) != 0) {
                                v88 = *(uint32_u *)v85;
                                for (;;) {
                                    v89 = atomic_cas32(v85, v88, v88 & 0xffff00ff);
                                    v90 = v88 == v89;
                                    v91 = v90 ? (uint64_t)v88 : (uint64_t)v89;
                                    if (v88 != v89) {
                                        v88 = v91;
                                    } else {
                                        break;
                                    }
                                }
                                v92 = (v91 >> 8) & 0xff;
                                if (v92 != 0) {
                                    v93 = ((char *)((void *)g_14a9b3710)) + v84;
                                    v29 = (uint64_t)v92 << 32;
                                    v94 = *(uint64_u *)v93;
                                    *(uint64_u *)local_158 = v94;
                                    for (;;) {
                                        if ((int64_t)v94 < 0) {
                                            v95 = sub_1400062d0(v93, v92, local_158);
                                            v83 = *(uint64_u *)&local_158[8];
                                            if ((uint8_t)v95 != 0) {
                                                rbp = v93;
                                                break;
                                            }
                                            v94 = *(uint64_u *)local_158;
                                            rbp = v93;
                                        } else {
                                            v96 = atomic_cas64((uint64_t)v93, v94, v94 + v29);
                                            v97 = v94 == v96;
                                            v94 = v97 ? v94 : v96;
                                            if (*(uint64_u *)local_158 == v94) break;
                                            *(uint64_u *)local_158 = v94;
                                        }
                                    }
                                }
                            }
                        } else {
                            rbp = ((char *)((void *)g_14a9b3718)) + v84;
                            *(uint64_u *)&local_158[40] = v85;
                            v98 = v87;
                            for (;;) {
                                if (((uint32_t)v98 & 0xff0000) == 0) break;
                                v99 = atomic_cas32(v85, (uint32_t)v98, (uint32_t)(v98 - 0x10000));
                                v100 = (uint32_t)v98 == v99;
                                v101 = v100 ? (uint64_t)(uint32_t)v98 : (uint64_t)v99;
                                v29 = (v29 & 0xffffffffffffff00) | (uint8_t)v100;
                                v102 = (uint32_t)v98 != v99;
                                if (v102) {
                                    v98 = v101;
                                } else {
                                    v103 = *(uint64_u *)rbp;
                                    for (;;) {
                                        *(uint64_u *)local_158 = v103;
                                        for (;;) {
                                            if (v103 > -1) {
                                                v104 = atomic_cas64((uint64_t)rbp, (uint64_t)v103, (uint64_t)(v103 + 4294967296));
                                                v105 = v103 == v104;
                                                v103 = v105 ? v103 : v104;
                                                if (*(uint64_u *)local_158 == (uint64_t)v103) goto break_b107;
                                                break;
                                            }
                                            v106 = sub_1400062d0(rbp, 1, local_158);
                                            v83 = *(uint64_u *)&local_158[8];
                                            v85 = *(uint64_u *)&local_158[40];
                                            if ((uint8_t)v106 != 0) goto break_b107;
                                            v103 = *(uint64_u *)local_158;
                                        }
                                    }
                                }
                            break_b107:
                                if (!v102) break;
                            }
                        }
                    }
                    v107 = v28->f0x15_8;
                    v108 = v28->f0x14_8;
                    v109 = (uint64_t)v107 - 1;
                    v110 = ((uint32_t)v107 << 8) | v108;
                    v111 = atomic_cas16((uint64_t)&v28->f0x14_8, (uint16_t)v110, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v109 == 0) | v108) | ((uint32_t)(uint8_t)v109 << 8)));
                    v112 = (uint16_t)v110 == v111;
                    if (__builtin_expect(!!(v112), 0)) {
                        v113 = v109;
                    } else {
                        v114 = v112 ? (uint64_t)v110 : ((uint64_t)v110 & 0xffffffffffff0000) | v111;
                        for (;;) {
                            v115 = (uint8_t)(v114 >> 8) - 1;
                            v116 = atomic_cas16((uint64_t)&v28->f0x14_8, (uint16_t)v114, (uint16_t)(((uint8_t)(v114 >> 8) == 1 ? 255 : (uint32_t)v114 & 0xff) | ((uint32_t)v115 << 8)));
                            v117 = (uint16_t)v114 == v116;
                            if (__builtin_expect(!!((uint16_t)v114 != v116), 1)) {
                                v114 = v117 ? v114 : (v114 & 0xffffffffffff0000) | v116;
                            } else {
                                v113 = v115;
                                break;
                            }
                        }
                    }
                    a1 = ((struct s_1402c34a0_0 *)(*(ptr_u *)&local_158[16]));
                    if (v113 == 0) {
                        v118 = v83 << 32;
                        v119 = *(uint16_u *)&g_14a9b3dac;
                        v120 = *(uint16_u *)&g_14a9b3dae;
                        v121 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v122 = v119;
                            *(uint16_u *)(g_14a9b3d20 + (v83 << 1)) = v119;
                            v123 = (uint32_t)v121;
                            v124 = (v122 << 32) | ((uint64_t)v120 << 48) | v123;
                            v125 = atomic_cas64((uint64_t)&g_14a9b3da8, v124, (v122 << 48) | v118 | v123);
                            v126 = v124 == v125;
                            v121 = v126 ? v124 : v125;
                            v119 = v121 >> 32;
                            v120 = v121 >> 48;
                        } while (v124 != v125);
                    }
                }
                v127 = v6->f0x68_f32;
                v9 = (struct s_1402c34a0_34 *)v6->f0x8_64;
                v128 = v6->f0x6c_f32;
                v129 = as_f32((uint32_t)sub_145139d50(v9->f0xa4_32, v9->f0xa8_32, v127 / v6->f0x30_f32));
                if (!(v129 >= 0.0f)) {
                    v5 = local_159;
                } else {
                    v130 = *(float_u *)&g_14abbef4c;
                    v131 = as_f32((uint32_t)v10) - v128;
                    v5 = local_159;
                    if (__builtin_expect(!!(0.0f > v131 / v130), 0)) {
                        v132 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v11, v12), *(uint128_u *)&local_128[32]), 0, 0, 1, 2, 7);
                        v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7))))) {
                            v134 = movemask32x4(v_fcmp_oeq32x4(v12, 0));
                            v135 = ~(uint8_t)v134;
                            v9 = (struct s_1402c34a0_34 *)(((uint64_t)v134 & 0xffffffffffffff00) | v135);
                            if ((v135 & 7) != 0 && (f32_lessgreater(as_f32((uint32_t)v10), 0.0f) || f32_unordered(as_f32((uint32_t)v10), 0.0f))) goto L_b85;
                        }
                        v136 = v130 * as_f32(as_u32(v129) ^ 0x80000000);
                        v8 = v127 + f32_max_x86(as_f32((uint32_t)v10) - v127, v136);
                        v10 = (uint128_t)as_u32(v128 + f32_max_x86(v131, v136));
                    }
                }
            L_b85:
                v25 = a1->f0x110_f32;
            }
            v137 = !(v25 >= 0.0f) | v5;
            rax = ((uint64_t)v9 & 0xffffffffffffff00) | v137;
            if (v137 == 0 && a1->f0x116_8 == 0) {
                sub_1424f7250(v6, v10);
            }
            v6->f0x60_f32 = v8;
            v6->f0x64_32 = v10;
            if (v5 == 0) {
                if (!(a1->f0x110_f32 >= 0.0f) || a1->f0x116_8 != 0) goto continue_b93;
            }
            v6->f0x6c_32 = v10;
        continue_b93:
            v138 = a1->f0x64_32;
            v139 = v4 + 1;
            v4 = v139;
        } while ((int32_t)v4 < v138);
        v2 = v138;
    }
    v140 = a1->f0x94_32;
    if (v140 < 1) {
        v141 = (uint32_t)v140;
    } else {
        v142 = 0;
        do {
            ((void (*)(FD_ANYARGS))sub_1424f2fb0)(*(uint64_u *)(a1->f0x98_64 + (v142 << 3)), a1->f0x110_f32 >= 0.0f,   &rax);
            v141 = (int32_t)a1->f0x94_32;
            v142 = v142 + 1;
        } while (v142 < v141);
        v2 = a1->f0x64_32;
    }
    if (v2 < 1) {
        v143 = a1->f0x116_8;
    } else {
        v144 = a1->f0x110_f32;
        v146 = a1->f0x98_64;
        v145 = a1->f0x116_8;
        v147 = 1.0f / *(float_u *)&g_14abbef4c;
        *(uint64_u *)&local_158[24] = a1->f0x68_64;
        v148 = local_159;
        v149 = 1.0f - v144;
        *(uint8_t *)&local_158[8] = v145;
        v150 = !(v144 >= 0.0f);
        *(uint8_t *)&local_158[32] = (v150 | v145) & (v148 ^ 1);
        v151 = 0;
        do {
            v152 = sub_144f2e340(((void *)(*(uint64_u *)&local_158[24])), v151);
            if ((int32_t)v141 < 1) {
                v153 = 0.0f;
                v154 = v152;
            } else {
                v155 = *(uint32_u *)(*(uint64_u *)&local_158[16] + 148);
                v156 = 0;
                v157 = 0.0f;
                do {
                    v158 = ((struct s_1402c34a0_40 *)(*(ptr_u *)(v146 + (v156 << 3))));
                    if (v158->f0x1180_64 == (uint64_t)v152 && v158->f0xa0_32 != 0) {
                        v157 = v157 + as_f32((uint32_t)sub_145139df0(((struct s_145139df0_0 *)(v158)), v158->f0x88_32));
                        v141 = v155;
                    }
                    v156 = v156 + 1;
                    v154 = (int32_t)v141;
                } while (v156 < v154);
                v153 = v157;
            }
            v159 = v152 + 96;
            v160 = *(float_u *)v159;
            v161 = *(uint8_t *)&local_158[32];
            v162 = f32_min_x86(v153, f32_max_x86(0.0f, *(float_u *)(v152 + 48) - v160)) + v160;
            *(float_u *)v159 = v162;
            if (v161 == 0) {
                *(float_u *)(v152 + 104) = v162;
            }
            *(float_u *)(v152 + 112) = v147 * (v162 - *(float_u *)(v152 + 104));
            if (!v150) {
                v163 = v152 + 100;
                *(float_u *)v163 = f32_fma(v149, *(float_u *)(v152 + 136), *(float_u *)v163);
            }
            v164 = ((struct s_1401139d0_34 *)(*(ptr_u *)(v152 + 8)));
            if (v164->f0xd4_32 != 2) goto continue_b143;
            v154 = *(uint64_u *)&local_158[16];
            v165 = *(ptr_u *)(v154 + 104);
            v166 = 0;
            do {
                if (v151 == v166) goto continue_b142;
                v154 = sub_144f2e340(v165, v166);
                if ((uint64_t)v164 == *(uint64_u *)(v154 + 8)) {
                    v167 = v152 + 100;
                    *(float_u *)v167 = f32_max_x86(*(float_u *)v167, *(float_u *)(v154 + 100));
                }
            continue_b142:
                v168 = v166 + 1;
                v166 = v168;
            } while ((uint32_t)v2 != v166);
        continue_b143:
            v169 = v151 + 1;
            v151 = v169;
        } while (v151 != (uint32_t)v2);
        v143 = *(uint8_t *)&local_158[8];
        a1 = ((struct s_1402c34a0_0 *)(*(ptr_u *)&local_158[16]));
    }
    v170 = local_159;
    if ((v143 & 1) == 0 && a1->f0x115_8 == 1) {
        v171 = !(a1->f0x110_f32 >= 0.0f) | v170;
        v143 = v171;
        if (v171 == 0) {
            sub_1424fb360(((struct s_1424fb360_0 *)(a1->f0xc0_64)));
            a1->f0x116_8 = 1;
        }
    }
    a1->f0x14b_8 = 0;
    return v143;
}

uint64_t sub_1402c4000(struct s_1402c4000_0 *a1, uint128_t a2)
{
    uint32_t v1, v4, v7, v13, v15, v16, v21, v33, v39;
    struct s_1402c4000_32 *v2;
    bool v3;
    struct s_1402c4000_33 *v5;
    struct s_1402c4000_37 *v6;
    struct s_1402c4000_38 *v8;
    v256_t v9;
    uint128_t v10, v11;
    struct s_1402c4000_36 *v12;
    struct s_1402c4000_35 *v14;
    int32_t v17, v27, v28;
    void *v18, *v20, *v23, *v35;
    struct s_1402c4000_40 *v19;
    struct s_1402c4000_42 *v22;
    uint8_t v24, v25, v31, v32;
    uint64_t v26, v29, v38;
    struct s_1402c4000_39 *v30;
    struct s_1402c4000_43 *v34;
    struct s_1402c4000_45 *v36;
    struct s_1402c4000_47 *v37;
    uint8_t local_a8[64];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1402c4000_32 *)sub_145057780(v1);
    v3 = v2 == NULL;
    if (v3) {
        v4 = v1;
    } else {
        if (__builtin_expect(!!(v2->f0x310_64 != 0), 0)) {
            sub_143d0aab0(v2, a2);
        }
        sub_1402c4480(v2, a2);
        sub_14518f3b0(v2, a2, __noarg, __noarg);
        v4 = a1->f0x9c_32;
    }
    v5 = (struct s_1402c4000_33 *)sub_144f80af0(v4);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = (struct s_1402c4000_37 *)sub_144db7b80(v4);
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            if ((v6->f0x10_8 & 1) != 0 && v5->f0x630_32 == 2 && (v5->f0x7e8_8 & 1) != 0) {
                sub_14193a2e0(((struct s_14053e8f0_0 *)(((char *)((void *)v5)) + 1952)), 0, 0);
            }
        }
        sub_1402cbb80(((struct s_1402cbb80_0 *)(((char *)((void *)v5)) + 368)), a1, a2);
        sub_14519e2c0(v5, a2, 0);
        sub_1402cf8b0(v5, a2);
        v7 = a1->f0x9c_32;
        v8 = (struct s_1402c4000_38 *)sub_144da0df0(v7);
        if (v8 == NULL || v5->f0x5b4_f32 > 0.5f) {
            v4 = v7;
        } else {
            if ((v8->f0x28_32 & 4) != 0 && v5->f0x688_f32 > 0.0f) {
                v9 = *(v256_u *)(((char *)((void *)a1)) + 64);
                *(v256_u *)&local_a8[16] = *(v256_u *)(((char *)((void *)a1)) + 80);
                *(v256_u *)local_a8 = v9;
                v10 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_a8[48] = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
                v12 = (struct s_1402c4000_36 *)sub_1453c3980(v5, local_a8, 0);
                return (uint64_t)v12;
            }
            v4 = v7;
        }
    }
    sub_14518c6f0(((struct class_14653e240 *)(sub_145314ea0(v4))), a2);
    *(uint8_t *)(((char *)(sub_145299740(a1->f0x9c_32))) + 705) = 1;
    v13 = a1->f0x9c_32;
    v14 = (struct s_1402c4000_35 *)sub_14515d910(v13);
    if (__builtin_expect(!!(v14 == NULL), 0)) {
        v15 = v13;
        v16 = 0;
    } else {
        v17 = v14->f0x94_32;
        if (__builtin_expect(!!(v17 < 1), 1)) {
            v15 = v13;
            v16 = v17;
        } else {
            v18 = (void *)a1->f0x38_64;
            if (*(uint8_t *)(((char *)(v18)) + 342) == 1) {
                v19 = (struct s_1402c4000_40 *)sub_144fe37f0(v13);
                v20 = (void *)v19->f0x38_64;
                v21 = (uint32_t)sub_14519e820(v19->f0x30_32, v20, *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104));
                v22 = ((struct s_1400f3720_67 *)(*(ptr_u *)(v19->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v20)) + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20) << 3))));
                v23 = ((char *)(v18)) + 24;
                v24 = *(uint8_t *)v23;
                if (__builtin_expect(!!((v22->f0xa0_8 & 0x10) != 0), 0)) {
                    v25 = v24 | 0x80;
                } else {
                    v25 = v24 & 0x7f;
                }
                *(uint8_t *)v23 = v25;
                v15 = a1->f0x9c_32;
                v16 = v17;
            } else {
                v15 = v13;
                v16 = v17;
            }
        }
    }
    v12 = (struct s_1402c4000_36 *)sub_144eb3750(v15);
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        v12 = (struct s_1402c4000_36 *)sub_144da28f0(v12->f0x9c_32);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v12 != 0), 0)) {
            if ((int32_t)v16 >= 1) {
                v26 = 0;
                v27 = 0;
                v28 = 0;
                do {
                    v29 = v14->f0x98_64;
                    v30 = ((struct s_1402c4000_39 *)(*(ptr_u *)(v29 + (v26 << 3))));
                    if (v30 == NULL) goto continue_b23;
                    v29 = sub_144fbcfc0(v30->f0xa0_32, ((struct s_1400016d0_33 *)(v30->f0x110_64)), 0);
                    if ((uint8_t)v29 != 0) {
                        v27 = v27 + 1;
                        v31 = (uint8_t)sub_144fbcfc0(v30->f0x220_32, ((struct s_1400016d0_33 *)(v30->f0x290_64)), 0) ^ 1;
                        v28 = v28 + (uint32_t)v31;
                        v29 = v31;
                    }
                continue_b23:
                    v26 = v26 + 1;
                } while (v16 != v26);
                v32 = v27 < 2;
                if (((v28 > 0) & v32) == 0) {
                    v12 = (struct s_1402c4000_36 *)((v29 & 0xffffffffffffff00) | v32);
                } else {
                    v12 = (struct s_1402c4000_36 *)sub_14112d920(400, (float)v28 * 0.05f, 0);
                }
            }
        }
    }
    if (__builtin_expect(!!(v3 || v2->f0x310_64 == 0), 1)) {
        return (uint64_t)v12;
    }
    v33 = a1->f0x9c_32;
    v34 = (struct s_1402c4000_43 *)sub_144fe37f0(v33);
    v35 = (void *)v34->f0x38_64;
    v12 = (struct s_1402c4000_36 *)sub_14519e820(v34->f0x30_32, v35, *(uint32_u *)(*(uint64_u *)&g_146c4e310 + 104));
    if ((uint32_t)(uint64_t)v12 == -1) {
        v36 = NULL;
    } else {
        v12 = (struct s_1402c4000_36 *)(uint64_t)*(uint32_u *)(((char *)(v35)) + (uint64_t)((uint32_t)(uint64_t)v12 >> 4) * 144 + ((uint64_t)((uint32_t)(uint64_t)v12 & 0xf) << 3) + 20);
        v36 = ((struct s_140073030_34 *)(*(ptr_u *)(v34->f0x28_64 + ((uint64_t)v12 << 3))));
    }
    if (v36->f0x18_16 == 0) {
        return (uint64_t)v12;
    }
    v37 = ((struct s_140103a80_32 *)(*(ptr_u *)(((char *)(sub_144e25990(v33))) + 24)));
    v38 = 0;
    do {
        *(uint32_u *)local_a8 = 0xffffffff;
        v39 = *(uint32_u *)(v36->f0x10_64 + (v38 << 2));
        if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(sub_144e25940(((struct s_140007c20_0 *)(v37->f0x170_64)), v37->f0x1a0_64))), v39, local_a8) != 0) {
            sub_14528a840(a1, *(uint32_u *)local_a8, 3, f32_fma(v2->f0x344_f32, 1.5707964f, -1.5707964f), 1, 0, 0);
        }
        v12 = (struct s_1402c4000_36 *)(uint64_t)v36->f0x18_16;
        v38 = v38 + 1;
    } while (v38 < (uint64_t)v12);
    return (uint64_t)v12;
}

void sub_1402c4480(struct s_1402c4480_0 *a1, uint128_t a2)
{
    uint64_t v1, v14, v15, v18;
    void *v2, *v11, *v16;
    uint128_t v3, v6, v7, v9;
    float v4, v5, v8;
    struct s_1402c4480_32 *v10;
    uint32_t v12;
    struct s_1402c4480_34 *v13;
    struct s_1400746e0_0 *v17;
    uint32_t local_6c;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_1402c46a0(v1) == 0), 1)) {
        return;
    }
    a1->f0x31a_8 = 0;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(a1->f0x310_64 != 0), 0)) {
        if ((uint8_t)sub_1456c95a0(*(uint32_u *)(((char *)(v2)) + 156)) != 0) {
            a1->f0x31a_8 = 1;
            v3 = 0x3f800000;
            goto L_b9;
        }
    }
    if (sub_144eb3750(*(uint32_u *)(((char *)(v2)) + 156)) == 0) {
        a1->f0x31a_8 = 1;
        v3 = 0x3f800000;
    } else if ((a1->f0x31a_8 & 1) != 0) {
        v3 = 0x3f800000;
    } else {
        v3 = 0;
    }
L_b9:
    v4 = a1->f0x31c_f32;
    if (((uint8_t)((uint32_t)v_fcmp_une32x4((uint128_t)a1->f0x32c_32, 0) & (uint32_t)v_fcmp_une32x4((uint128_t)a1->f0x328_32, 0)) & 1) != 0) {
        v3 = 0;
    }
    v5 = as_f32((uint32_t)v3) - v4;
    v6 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v5 < as_f32((uint32_t)v6)), 0, 32), v6, insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), v5)), 0, 32));
    v8 = as_f32((uint32_t)v7) + v4;
    v9 = insert128(v7, as_u32(v8), 0, 32);
    a1->f0x31c_f32 = v8;
    v10 = (struct s_1402c4480_32 *)sub_144fe37f0(*(uint32_u *)(((char *)(v2)) + 156));
    v11 = (void *)v10->f0x38_64;
    v12 = (uint32_t)sub_14519e820(v10->f0x30_32, v11, *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104));
    v13 = ((struct s_1402c4480_34 *)(*(ptr_u *)(v10->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v11)) + (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3) + 20) << 3))));
    a1->f0x31b_8 = (uint8_t)(v_fcmp_olt32x4(0, v9) & v_fcmp_olt32x4(v9, 0x3f800000)) & 1;
    if (__builtin_expect(!!(v13->f0xa0_16 == 0), 1)) {
        return;
    }
    v14 = 0;
    v15 = 0;
    do {
        v16 = (void *)(v13->f0x98_64 + v14);
        sub_143d0ac50(a1->f0x8_64, ((struct s_1400554e0_0 *)(v16)), a1->f0x31c_32);
        sub_143d0ad40(a1, ((struct s_1400554e0_0 *)(v16)), a1->f0x31c_32);
        local_6c = 0xffffffff;
        if (*(uint32_u *)v16 == 0) goto continue_b16;
        v17 = (struct s_1400746e0_0 *)VCALL(v2, 21)(v2);
        if ((uint8_t)sub_1400746e0(v17, *(uint32_u *)v16, &local_6c) != 0) {
            v18 = sub_144e25430(((struct s_1400016d0_33 *)(v2)), local_6c);
            a1->f0x31b_8 = a1->f0x31b_8 | ((uint8_t)v18 ^ 1);
        }
    continue_b16:
        v15 = v15 + 1;
        v14 = v14 + 8;
    } while (v15 < v13->f0xa0_16);
    return;
}

int8_t sub_1402c46a0(uint64_t a1)
{
    struct s_1402c46a0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v19;
    void *v8, *v12;
    uint128_t v9, v13;
    struct s_1402c46a0_34 *v18;

    v1 = (struct s_1402c46a0_32 *)sub_144fe37f0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = v2 - 1;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v1->f0x38_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v3;
        v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_1402c473d;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return 0;
                }
                v18 = ((struct s_1401438b0_32 *)(*(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3))));
                if (__builtin_expect(!!(v18 == NULL || v18->f0xa0_16 == 0), 1)) {
                    return 0;
                }
                return 1;
            continue_1402c473d:
                v19 = (v15 - 1) & v15;
                v15 = v19;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return 0;
}

void sub_1402c47a0(struct s_1402c47a0_0 *a1, struct s_1402c47a0_1 *a2, struct s_1402c47a0_2 *a3, struct s_14504fd40_0 *a4, uint8_t a5, uint32_t a6)
{
    int32_t v1;
    uint32_t v2, v14;
    struct s_1402c47a0_32 *v3;
    struct s_1402c47a0_33 *v4;
    uint128_t v5, v7, v8, v9, v10, v12, v18;
    bool v6;
    struct s_1402c47a0_34 *v11;
    float v13, v20, v22, v23;
    uint64_t v15, v16;
    struct s_1402c47a0_35 *v17;
    void *v19;
    struct s_1402c47a0_36 *v21;
    uint8_t v24;
    v256_t v25, v26;
    uint128_t local_f8;
    uint8_t local_e8[32];
    uint8_t local_c8[80];

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x94_32;
    sub_143cf43f0(a2);
    v2 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v3 = (struct s_1402c47a0_32 *)sub_1450572a0(v2);
    v4 = (struct s_1402c47a0_33 *)sub_145056860(v2);
    ((void (*)(FD_ANYARGS))sub_14026efb0)(a4,   &v5);
    sub_144e40a00(a1, &local_f8);
    v6 = v4 == NULL;
    if (!v6) {
        if (__builtin_expect(!!(as_f32((uint32_t)v5) > 0.0f), 1)) {
            v7 = local_f8;
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (as_f32((uint32_t)v10) > 2.0f) {
                v11 = (struct s_1402c47a0_34 *)v4->f0x18_64;
                if (v11 == NULL) {
                    v12 = sub_1424e5ad0(((struct s_1424e5910_0 *)(((char *)((void *)v4)) + 16)));
                } else {
                    ((__regs_t (*)(FD_ANYARGS))sub_1453816e0)(v4->f0x8c_f32 * v11->f0x9c_f32,   &v12);
                }
                v13 = as_f32((uint32_t)v12) * as_f32((uint32_t)v12);
                sub_143cf4450(a2, v5, v10, v13);
                sub_143cf44d0(a1, v5, v10, v13);
                a1->f0x4d0_8 = a1->f0x4d0_8 | 0x10;
            }
        }
    }
    v14 = a6;
    if (v1 >= 1) {
        if (__builtin_expect(!!(a5 == 0), 1)) {
            v15 = 0;
            do {
                sub_1455ad6a0(((struct s_140fd1830_0 *)(*(uint64_u *)(a2->f0x98_64 + (v15 << 3)) + 128)));
                v15 = v15 + 1;
            } while ((uint32_t)v1 != v15);
        } else {
            v16 = 0;
            do {
                v17 = ((struct s_14002cd70_0 *)(*(ptr_u *)(a2->f0x98_64 + (v16 << 3))));
                if (__builtin_expect(!!(v17->f0x11ae_16 != 0xffff), 0)) {
                    sub_1408c5130(v17, v14);
                }
                sub_1455ad6a0(((struct s_140fd1830_0 *)(((char *)((void *)v17)) + 128)));
                v16 = v16 + 1;
            } while ((uint32_t)v1 != v16);
        }
    }
    if (!v6) {
        v18 = sub_14515d890(a1->f0x460_32, a1->f0x464_32);
        v19 = ((char *)((void *)v4)) + 16;
        sub_1424e5910(((struct s_1424e5910_0 *)(v19)), v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) != 0.0f), 0, 32), insert128(0x3c23d70a, as_u32(f32_fma(as_f32((uint32_t)v18), 0.01f, 1.0f)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        if (v3 == NULL || (v3->f0x12_8 & 0x10) == 0) {
            v20 = a3->f0x30_f32;
            if (v20 != 0.0f) {
                sub_1424e5960(((struct s_1424e5910_0 *)(v19)), a2, v20);
            } else {
                v4->f0xa4_32 = 0xbf800000;
            }
        } else {
            v21 = (struct s_1402c47a0_36 *)v3->f0xf0_64;
            v23 = v21->f0x74_f32;
            v22 = a3->f0x10_f32;
            v4->f0xa4_f32 = f32_max_x86(0.0f, f32_fma(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v22 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v22)), 0, 32))), v21->f0x70_f32 - v23, v23) / v4->f0x94_f32);
        }
    }
    if ((a1->f0x224_8 & 0x40) != 0) {
        sub_1405b6850(a1);
        if (*(uint8_t *)(*(uint64_u *)&g_14a95dee0 + 0x20c37) != 1) {
            sub_143cf4550(a2, a3, v14);
        } else {
            v24 = a5;
            *(ptr_u *)local_c8 = a2;
            v25 = *(v256_u *)a3;
            v26 = *(v256_u *)(((char *)((void *)a3)) + 32);
            *(ptr_u *)local_e8 = local_c8;
            *(ptr_u *)&local_e8[8] = (void *)sub_143cf4530;
            *(ptr_u *)&local_e8[16] = (void *)sub_1424eb140;
            *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
            *(v256_u *)&local_c8[8] = v25;
            *(v256_u *)&local_c8[40] = v26;
            *(uint8_t *)&local_c8[72] = v24;
            *(uint32_u *)&local_c8[76] = v14;
            sub_1402e5b80(7, ((struct s_140007b80_0 *)(local_e8)));
        }
    } else if (a2->f0xc0_64 != 0) {
        sub_1453722e0(a2);
        sub_14518d310(a2);
    }
    return;
}

void sub_1402c4b00(struct s_1402c4b00_0 *a1, uint128_t a2)
{
    int64_t v1, v5;
    uint64_t v2, v6;
    void *v3, *v4, *v8;
    struct s_1402c4b00_32 *v7;

    if ((int32_t)a1->f0xac_32 >= 1) {
        v1 = 0;
        do {
            v2 = (uint64_t)a1 + (v1 << 3) + 64;
            v3 = *(ptr_u *)v2;
            if (v3 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 18))(v3)   != 0) {
                v4 = *(ptr_u *)v2;
                VCALL(v4, 1)(v4, a2);
            }
        continue_b5:
            v1 = v1 + 1;
        } while (v1 < (int32_t)a1->f0xac_32);
    }
    if ((int32_t)a1->f0xa8_32 < 1) {
        return;
    }
    v5 = 0;
    do {
        v6 = (uint64_t)a1 + (v5 << 3) + 8;
        v7 = ((struct s_140086830_43 *)(*(ptr_u *)v6));
        if (v7 == NULL) goto continue_b13;
        if ((v7->f0x8_8 & 2) != 0) {
            VCALL(v7, 17)(v7, 1);
            v7->f0x8_8 = v7->f0x8_8 & 0xfd;
            v7 = ((struct s_140086830_43 *)(*(ptr_u *)v6));
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 18))(v7)   != 0) {
            v8 = *(ptr_u *)v6;
            VCALL(v8, 1)(v8, a2);
        }
    continue_b13:
        v5 = v5 + 1;
    } while (v5 < (int32_t)a1->f0xa8_32);
    return;
}

void class_1461f8040::vf1()
{
    this->sub_1402d0b80(); return;
}

uint64_t class_146511430::vf126(uint128_t a2)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;
    struct s_1402c4cc0_0 *v4;

    this->vt->vf146(this, 1.0f);
    v1 = this->f0x9c_32;
    if ((uint8_t)(this->f0xfa_8 - 5) > 1) {
        v2 = 0;
    } else {
        v2 = (uint8_t)sub_1402c4c80(v1);
    }
    v3 = sub_1403dda50(v1);
    if (v2 == 0 && (uint8_t)v3 != 0) {
        return v3;
    }
    sub_1402c8630(this);
    v4 = (struct s_1402c4cc0_0 *)sub_145299740(this->f0x9c_32);
    if (v4 != NULL) {
        sub_1402c4cc0(v4);
    }
    return this->vt->vf145__purecall(this, a2);
}

int8_t sub_1402c4c80(uint32_t a1)
{
    struct s_1402c4c80_32 *v1;
    uint8_t v2;

    v1 = (struct s_1402c4c80_32 *)sub_145148c90(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else if ((int32_t)v1->f0x1e4_32 < 1) {
        v2 = (int32_t)v1->f0x204_32 > 0;
    } else {
        v2 = 1;
    }
    return v2;
}

void sub_1402c4cc0(struct s_1402c4cc0_0 *a1)
{
    int32_t v1;

    a1->f0x2ad_8 = 1;
    v1 = a1->f0x278_32 - 1;
    if (v1 >= 4) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        ((void (*)(FD_ANYARGS))sub_143d37ea0)(a1, 148); return;
    case 1:
        ((void (*)(FD_ANYARGS))sub_143d37ce0)(a1, 148); return;
    case 2:
        sub_143d37c20(a1, ((uint64_t)(g_14675ae94))); return;
    case 3:
        sub_143d37ef0(a1->f0x8_64, ((uint64_t)(g_14675ae94))); return;
    default:
        __unreachable();
    }
}

void *sub_1402c4d00(struct s_1402c4d00_0 *a1, uint32_t a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x1c4_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = (void *)a1->f0x1c8_64;
    v3 = 0;
    while (*(uint32_u *)(*(uint64_u *)v2 + 36) != a2) {
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return NULL;
        }
        v2 = ((char *)(v2)) + 72;
    }
    return (void *)((v3 << 2) + a1->f0x1d8_64);
}

void sub_1402c4d40(struct s_1402c4d40_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v7;
    uint64_t v3, v11, v14;
    struct s_1402c4ea0_0 *v4;
    uint128_t v5, v6, v8, v9, v10, v12, v13;
    uint128_t local_58;
    uint64_t local_40;
    uint128_t local_38;

    v1 = ((char *)(a2)) + 688;
    v2 = ((char *)(a2)) + 704;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v3 = sub_1402c4ea0(((struct s_14002cd70_0 *)(a1->f0x30_64)));
    v4 = (struct s_1402c4ea0_0 *)a1->f0x30_64;
    if (__builtin_expect(!!(v3 != (uint64_t)v4), 0)) {
        *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)a1)) + 368);
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 384);
    } else {
        if (__builtin_expect(!!(a3 != NULL), 0)) {
            v6 = *(uint128_t *)(((char *)(a3)) + 48);
            v7 = ((char *)(a3)) + 80;
            v8 = *(uint128_t *)v7;
            v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v10 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v9, v9, 1, 3)), 0x4200000042000000, v_fneg32x4(v6)), *(uint128_u *)(((char *)(a2)) + 592));
            *(uint128_t *)v1 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7)), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_shuffle32x4(v10, v10, 2, 0, 5, 7), *(uint128_u *)(((char *)(a3)) + 64)));
            *(uint128_t *)v2 = *(uint128_t *)v7;
            return;
        }
        sub_1402c5300(&local_40, v4);
        v11 = local_40;
        if (__builtin_expect(!!((uint8_t)sub_140039400(v11) == 0), 1)) {
            return;
        }
        v12 = *(uint128_t *)(((char *)(a2)) + 592);
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v13);
        local_38 = v12;
        v14 = (uint32_t)(uint16_t)v13 | 0x10000;
        sub_14551dd20(v11, &local_58, &local_38, v14);
        *(uint128_t *)v1 = local_58;
        sub_14551d6b0(v11, &local_58, v14);
        v5 = local_58;
    }
    *(uint128_t *)v2 = v5;
    return;
}

uint64_t sub_1402c4ea0(struct s_1402c4ea0_0 *a1)
{
    void *v1, *v6, *v18, *v22, *v29;
    uint64_t v2, v3, v5, v7, v19, v21, v25, v27, v28, v30, v34, v36, v38;
    struct s_1402c4ea0_36 *v4, *v20;
    struct s_1402c4ea0_34 *v8, *v26, *v37;
    struct s_1402c4ea0_45 *v9;
    uint8_t v10, v32;
    struct s_1402c4ea0_46 *v11;
    struct s_1402c4ea0_47 *v12;
    uint16_t v13, v15, v17, v23, v33;
    struct s_1402c4ea0_48 *v14;
    struct s_1402c4ea0_50 *v16;
    struct s_1402c4ea0_40 *v24;
    uint32_t v31, v35;

    if ((a1->f0x1c_8 & 8) == 0) {
        return (uint64_t)a1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v2 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v3 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v3 = *(uint16_u *)v3 + 1;
        v4 = (struct s_1402c4ea0_36 *)a1->f0x38_64;
        if (v4 == NULL) {
            v5 = 0xffffffff;
        } else {
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v7 = v4->f0xa8_64;
            v8 = ((struct s_140064630_40 *)(*(ptr_u *)v6));
            v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v6)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v10 = v9->f0x8_8;
            v5 = 0;
            v11 = ((struct s_140038110_0 *)(((char *)((void *)v8)) + 4848));
            for (;;) {
                if (v10 == 0) {
                    sub_1455db994();
                    v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v10 = v12->f0x8_8;
                }
                v13 = v8->f0x12ea_16;
                if (v5 >= v13) break;
                if (v10 == 0) {
                    sub_1455db994();
                    v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v10 = v14->f0x8_8;
                }
                if (v11->f0x0_64 == v7) {
                    v11->f0x8_16 = v11->f0x8_16 + 1;
                    goto L_b6;
                }
                v5 = v5 + 1;
                v11 = ((struct s_140038110_0 *)(((char *)((void *)v11)) + 16));
            }
            if (v10 == 0) {
                sub_1455db994();
                v15 = v8->f0x12ea_16;
                v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v8->f0x12ea_16 = (uint32_t)v15 + 1;
                if (v16->f0x8_8 != 0) {
                    v17 = v15;
                } else {
                    sub_1455db994();
                    v17 = v15;
                }
            } else {
                v8->f0x12ea_16 = v13 + 1;
                v17 = v13;
            }
            v18 = (void *)v4->f0xa8_64;
            v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v17 << 4);
            *(ptr_u *)(v19 + 4848) = v18;
            *(uint16_u *)(v19 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v18)) + 8)));
            v5 = v17;
        }
    } else {
        v5 = 0xffffffff;
    }
L_b6:
    v20 = (struct s_1402c4ea0_36 *)a1->f0x38_64;
    if (v20 != NULL) {
        a1 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)v20->f0xa8_64 + 128)));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint16_u *)v2 != 0), 0)) {
        return (uint64_t)a1;
    }
    if (__builtin_expect(!!((int32_t)v5 >= 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v5 << 4);
        v22 = (void *)(v21 + 4856);
        v23 = *(uint16_u *)v22;
        *(uint16_u *)v22 = v23 - 1;
        if (v23 == 1) {
            v24 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v21 + 4848)));
            v25 = v24->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v26 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v26->f0x1440_8 = 1;
                v27 = sub_1400063f0();
                v26->f0x1438_64 = v27;
            } else {
                v27 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v27 != v25) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v24)) + 8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v28 = *(uint16_u *)v28 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v29 = (void *)*(uint64_t __seg_gs *)0x58;
        v30 = *(uint64_u *)v29 + 4976;
        v31 = (uint32_t)*(uint16_u *)v30 - 1;
        v32 = *(uint8_t *)(*(uint64_u *)(((char *)(v29)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v30 = v31;
        if (__builtin_expect(!!(v32 != 0), 1)) {
            v33 = v31;
        } else {
            sub_1455db994();
            v33 = *(uint16_u *)v30;
        }
    } else {
        v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v35 = (uint32_t)*(uint16_u *)v34 - 1;
        *(uint16_u *)v34 = v35;
        v33 = v35;
    }
    if (v33 != 0) {
        return (uint64_t)a1;
    }
    v36 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v37 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v37->f0x1440_8 = 1;
        v38 = sub_1400063f0();
        v37->f0x1438_64 = v38;
    } else {
        v38 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v38 != v36) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
    }
    return (uint64_t)a1;
}

void sub_1402c5300(void *a1, struct s_1402c5300_1 *a2)
{
    void *v1, *v6, *v18, *v24, *v31;
    uint64_t v2, v3, v5, v7, v19, v20, v22, v23, v27, v29, v30, v32, v36, v38, v40;
    struct s_1402c5300_36 *v4;
    struct s_1402c5300_34 *v8, *v28, *v39;
    struct s_1402c5300_44 *v9;
    uint8_t v10, v34;
    struct s_1402c5300_45 *v11;
    struct s_1402c5300_46 *v12;
    uint16_t v13, v15, v17, v25, v35;
    struct s_1402c5300_47 *v14;
    struct s_1402c5300_49 *v16;
    struct s_144ece020_0 *v21;
    struct s_1402c5300_39 *v26;
    uint32_t v33, v37;
    uint64_t local_48;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v2 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v3 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v3 = *(uint16_u *)v3 + 1;
        v4 = (struct s_1402c5300_36 *)a2->f0x38_64;
        if (v4 == NULL) {
            v5 = 0xffffffff;
        } else {
            local_48 = (uint64_t)a1;
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v7 = v4->f0xa8_64;
            v8 = ((struct s_140064630_40 *)(*(ptr_u *)v6));
            v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v6)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v10 = v9->f0x8_8;
            v5 = 0;
            v11 = ((struct s_140038110_0 *)(((char *)((void *)v8)) + 4848));
            for (;;) {
                if (v10 == 0) {
                    sub_1455db994();
                    v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v10 = v12->f0x8_8;
                }
                v13 = v8->f0x12ea_16;
                if (v5 >= v13) break;
                if (v10 == 0) {
                    sub_1455db994();
                    v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v10 = v14->f0x8_8;
                }
                if (v11->f0x0_64 == v7) {
                    v11->f0x8_16 = v11->f0x8_16 + 1;
                    goto L_b5;
                }
                v5 = v5 + 1;
                v11 = ((struct s_140038110_0 *)(((char *)((void *)v11)) + 16));
            }
            if (v10 == 0) {
                sub_1455db994();
                v15 = v8->f0x12ea_16;
                v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v8->f0x12ea_16 = (uint32_t)v15 + 1;
                if (v16->f0x8_8 != 0) {
                    v17 = v15;
                } else {
                    sub_1455db994();
                    v17 = v15;
                }
            } else {
                v8->f0x12ea_16 = v13 + 1;
                v17 = v13;
            }
            v18 = (void *)v4->f0xa8_64;
            v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v17 << 4);
            *(ptr_u *)(v19 + 4848) = v18;
            *(uint16_u *)(v19 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v18)) + 8)));
            v5 = v17;
        }
    } else {
        v5 = 0xffffffff;
    }
L_b5:
    if ((a2->f0x1a_8 & 0x20) != 0) {
        v20 = *(uint64_u *)(a2->f0x38_64 + 176);
    } else {
        v21 = (struct s_144ece020_0 *)a2->f0x20_64;
        if (v21 == NULL) {
            v20 = 0xffffffff00000000;
        } else {
            v22 = ((uint64_t)(sub_144ece020(v21)));
            if (__builtin_expect(!!(v22 == 0), 1)) {
                v20 = 0xffffffff00000000;
            } else {
                v20 = *(uint64_u *)v22;
            }
        }
    }
    *(uint64_u *)a1 = v20;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint16_u *)v2 != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!((int32_t)v5 >= 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v5 << 4);
        v24 = (void *)(v23 + 4856);
        v25 = *(uint16_u *)v24;
        *(uint16_u *)v24 = v25 - 1;
        if (v25 == 1) {
            v26 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v23 + 4848)));
            v27 = v26->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v28 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v28->f0x1440_8 = 1;
                v29 = sub_1400063f0();
                v28->f0x1438_64 = v29;
            } else {
                v29 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v29 != v27) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v26)) + 8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v30 = *(uint16_u *)v30 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v31 = (void *)*(uint64_t __seg_gs *)0x58;
        v32 = *(uint64_u *)v31 + 4976;
        v33 = (uint32_t)*(uint16_u *)v32 - 1;
        v34 = *(uint8_t *)(*(uint64_u *)(((char *)(v31)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v32 = v33;
        if (__builtin_expect(!!(v34 != 0), 1)) {
            v35 = v33;
        } else {
            sub_1455db994();
            v35 = *(uint16_u *)v32;
        }
    } else {
        v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v37 = (uint32_t)*(uint16_u *)v36 - 1;
        *(uint16_u *)v36 = v37;
        v35 = v37;
    }
    if (v35 != 0) {
        return;
    }
    v38 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v39 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v39->f0x1440_8 = 1;
        v40 = sub_1400063f0();
        v39->f0x1438_64 = v40;
    } else {
        v40 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (__builtin_expect(!!(v40 != v38), 1)) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8))); return;
    }
    return;
}

void sub_1402c57a0(struct s_1402c57a0_0 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3, v4, v5, v8, v9, v10, v11, v12;
    int32_t v6, v7;

    v1 = as_f32(a5);
    a1->f0x6c_f32 = a1->f0x6c_f32 + as_f32(a6);
    if (0.0f >= a2) {
        sub_145192ca0(a1); return;
    }
    if (a4 > 0.0f) {
        sub_145192ca0(a1); return;
    }
    if (__builtin_expect(!!(!(a2 > 0.0f)), 0)) {
        v2 = 1.2f;
        v3 = 0.1f;
    } else if (!(1.0f > a2)) {
        v3 = 0.1f / a2;
        v2 = a2 * 1.2f;
    } else {
        v4 = 1.0f - a2;
        v2 = f32_fma(v4, -0.20000005f, 1.2f);
        v3 = f32_fma(v4, 0.9f, 0.1f);
    }
    v5 = a4 * 1.1f;
    v6 = a1->f0x60_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = v6 - 1;
        if (v7 > 3) {
            a1->f0x68_f32 = f32_max_x86(a1->f0x68_f32, 0.0f);
            return;
        }
        v8 = a4 * 1.6f;
        v9 = a4 * -0.25f;
        switch ((uint64_t)v7) {
        case 0:
            if (v8 > a3) {
                a1->f0x60_32 = 2;
            } else if (a3 > v5) {
                a1->f0x60_32 = 0;
            }
            break;
        case 1:
            if (__builtin_expect(!!(!(v8 > a3)), 0)) {
                if (a3 > v9) {
                    a1->f0x60_32 = 4;
                } else if (a3 > v5) goto L_1402c5917;
            } else {
                v10 = f32_min_x86(v3 * a1->f0x68_f32, v3 * v1);
                a1->f0x68_f32 = v10;
            }
            break;
        case 2:
            if (__builtin_expect(!!(v5 > a3), 0)) {
                v11 = v3 * a1->f0x68_f32;
                a1->f0x68_f32 = v11;
            } else if (!(a3 > v9)) {
                a1->f0x68_f32 = v1;
            } else {
                a1->f0x68_f32 = f32_min_x86(3.4028235e38f, v2 * v1);
                a1->f0x60_32 = 4;
            }
            break;
        case 3:
            if (!(a3 > a4 * 0.7f)) goto L_1402c5917;
            v12 = v2 * v1;
            a1->f0x68_f32 = v12;
            break;
        default:
            __unreachable();
        }
    } else if (!(a3 > v5)) {
        a1->f0x68_f32 = f32_min_x86(a1->f0x68_f32, v1);
        a1->f0x60_32 = 1;
    } else {
        a1->f0x68_f32 = v1;
    }
    a1->f0x68_f32 = f32_max_x86(a1->f0x68_f32, 0.0f);
    return;
L_1402c5917:
    a1->f0x68_f32 = v1;
    a1->f0x60_32 = 3;
    a1->f0x68_f32 = f32_max_x86(a1->f0x68_f32, 0.0f);
    return;
}

uint64_t sub_1402c5990(struct s_1402c5990_0 *a1, struct s_1402c5990_1 *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        a1->f0x0_64 = 0xffffffff00000000;
        return 0xffffffff00000000;
    }
    if (((uint16_t (*)(FD_ANYARGS))VCALL(a2, 128))(a2)   != 0) {
        a1->f0x4_16 = (uint16_t)sub_1401c0010(a2, 0);
        a1->f0x6_16 = 0xffff;
        v1 = a2->f0x10_32;
        if (v1 == 0) {
            a1->f0x0_32 = 1;
            return v1;
        }
        a1->f0x0_32 = v1;
        return v1;
    }
    a1->f0x0_64 = 0xffffffff00000000;
    return 0xffffffff00000000;
}

uint64_t sub_1402c59f0(struct s_1402c59f0_0 *a1)
{
    uint64_t v1, v10, v13;
    struct s_1402c59f0_33 *v2;
    uint64_t v3, v11, v17;
    uint32_t v4, v5, v6, v7, v9, v14;
    bool v8, v12, v15, v16, v18;
    uint64_t local_38;

    v1 = a1->f0x18_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v2 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if ((uint64_t)v3 == v1) {
        return v3;
    }
    v4 = atomic_add32((uint64_t)a1, 0xffffffff);
    v5 = v4 - 1;
    if ((uint8_t)v5 != 0) {
        return v3;
    }
    if ((v5 & 0xff0000) == 0) {
        if ((v5 & 0xff00) == 0) {
            return v3;
        }
        v6 = a1->f0x0_32;
        for (;;) {
            v7 = atomic_cas32((uint64_t)a1, v6, v6 & 0xffff00ff);
            v8 = v6 == v7;
            v3 = v8 ? (uint64_t)v6 : (uint64_t)v7;
            if (v6 != v7) {
                v6 = v3;
            } else {
                break;
            }
        }
        v9 = ((uint32_t)v3 >> 8) & 0xff;
        if (v9 == 0) {
            return v3;
        }
        v3 = a1->f0x8_64;
        local_38 = v3;
        v10 = (uint64_t)v9 << 32;
        for (;;) {
            if (v3 < 0) {
                v3 = sub_1400062d0(((char *)((void *)a1)) + 8, v9, &local_38);
                if ((uint8_t)v3 != 0) break;
                v3 = local_38;
            } else {
                v11 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v3, v3 + v10);
                v12 = v3 == v11;
                v3 = v12 ? v3 : v11;
                if (local_38 == (uint64_t)v3) break;
                local_38 = v3;
            }
        }
    } else {
        v13 = v5;
        do {
            if (((uint32_t)v13 & 0xff0000) == 0) {
                return v3;
            }
            v14 = atomic_cas32((uint64_t)a1, (uint32_t)v13, (uint32_t)(v13 - 0x10000));
            v15 = (uint32_t)v13 == v14;
            v3 = v15 ? (uint64_t)(uint32_t)v13 : (uint64_t)v14;
            v16 = (uint32_t)v13 != v14;
            if (v16) {
                v13 = v3;
            } else {
                v3 = a1->f0x10_64;
                for (;;) {
                    local_38 = v3;
                    for (;;) {
                        if (v3 > -1) {
                            v17 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v3, (uint64_t)(v3 + 4294967296));
                            v18 = v3 == v17;
                            v3 = v18 ? v3 : v17;
                            if (local_38 == (uint64_t)v3) goto break_b17;
                            break;
                        }
                        v3 = sub_1400062d0(((char *)((void *)a1)) + 16, 1, &local_38);
                        if ((uint8_t)v3 != 0) goto break_b17;
                        v3 = local_38;
                    }
                }
            }
        break_b17:;
        } while (v16);
    }
    return v3;
}

uint64_t class_14667ad00__vf33(struct class_14667ad00 *self, void *a2, uint64_t a3)
{
    uint64_t v1;
    uint128_t v2;
    void *v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_145022fb0(self, a3);
    if (__builtin_expect(!!((uint8_t)v1 == 255 || self->f0x518_8 > (uint8_t)v1), 1)) {
        return v1;
    }
    v2 = *(uint128_t *)a2;
    v3 = ((char *)((void *)self)) + 768;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) != 0) {
        local_38 = v2;
        local_28 = 0;
        sub_144f464c0(v3, (uint8_t)v1, ((struct s_140005a50_0 *)(&local_28)), ((struct s_140005a50_0 *)(&local_38)));
    }
    sub_145336810(((struct s_140233fd0_0 *)(v3)));
    return ((uint64_t)(sub_1451ee910(self)));
}

uint64_t class_14667ad00__vf30(struct class_14667ad00 *self, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v12;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v8, v9, v10, v11;
    float v7;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a5;
    v2 = sub_145022fb0(self, a4);
    if (__builtin_expect(!!((uint8_t)v2 == 255 || self->f0x518_8 > (uint8_t)v2), 1)) {
        return v2;
    }
    v3 = *(uint128_t *)(((char *)((void *)self)) + 192);
    v4 = *(uint128_t *)(*(uint64_u *)(((char *)((void *)self)) + ((uint64_t)(uint8_t)v2 << 3) + 784) + 48);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_fadd32x4(v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v5, v5, 1, 3)), 0x4200000042000000, v_fneg32x4(v3)), v4), *(uint128_u *)a3), *(uint128_u *)v1, v4);
    v7 = self->f0x2e0_f32 + 10.0f;
    v8 = (uint128_t)as_u32(v7 * v7);
    v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v11 = *(uint128_t *)a2;
        v12 = ((char *)((void *)self)) + 768;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) != 0) {
            local_38 = v11;
            local_48 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7)), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_shuffle32x4(v6, v6, 1, 2, 4, 7)));
            sub_144f464c0(v12, (uint8_t)v2, ((struct s_140005a50_0 *)(&local_38)), ((struct s_140005a50_0 *)(&local_48)));
        }
        sub_145336810(((struct s_140233fd0_0 *)(v12)));
        return ((uint64_t)(sub_1451ee910(self)));
    }
    return v2;
}

void class_146622660__vf30(struct class_146622660 *self, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v11, *v13;
    uint128_t v2, v3, v4, v6, v7, v8, v9, v10, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v49, v50, v51, v52, v53, v54, v55, v56, v57;
    float v5;
    uint64_t v25, v48;
    uint8_t local_a8[32];
    uint8_t local_88[48];

    v1 = ((char *)((void *)self)) + 192;
    v2 = *(uint128_t *)v1;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v3, v3, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)), *(uint128_u *)a3), *(uint128_u *)a5);
    v5 = self->f0x2e0_f32 + 10.0f;
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = (uint128_t)as_u32(v5 * v5);
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v9 = self->f0x2c_32;
    v10 = *(uint128_t *)a2;
    v11 = ((char *)((void *)self)) + 224;
    v12 = *(uint128_t *)v11;
    v13 = ((char *)((void *)self)) + 208;
    v14 = v_fmuladd32x4(v10, v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)v13);
    sub_1451987d0(self, local_88);
    v15 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7)), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_shuffle32x4(v4, v4, 1, 2, 4, 7)));
    v16 = (uint32_t)v15;
    v17 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), *(uint128_u *)&local_88[32], v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), *(uint128_u *)&local_88[16], v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)local_88, v12)));
    if (sub_144ece020(((struct class_14667ad00 *)(self))) == 0) {
        sub_1451ee9b0(((struct s_140038650_32 *)(*(uint64_u *)(self->f0x8_64 + 8))), local_a8);
        v18 = *(uint128_t *)local_a8;
        v19 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21);
        v24 = rcpps(v23);
        v14 = v_select32x4(v_fcmp_olt32x4(v18, v23), v_fmul32x4(v_fmul32x4(v18, v14), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24)), v14);
    } else {
        v25 = ((uint64_t)(sub_144ece020(((struct class_14667ad00 *)(self)))));
        sub_1451ee9b0(((struct s_140038650_32 *)(*(uint64_u *)(self->f0x8_64 + 8))), local_a8);
        v26 = *(uint128_t *)v1;
        v27 = *(uint128_t *)(v25 + 64);
        v28 = *(uint128_t *)local_a8;
        *(uint128_t *)&local_a8[16] = v_sub16x8(v26, v27);
        v29 = v_shuffle32x4(v_fsub32x4(v26, v27), *(uint128_u *)&local_a8[16], 0, 1, 2, 7);
        v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v31 = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v29);
        v32 = *(uint128_t *)(v25 + 96);
        v33 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7)), v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_shuffle32x4(v31, v31, 2, 0, 5, 7), *(uint128_u *)(v25 + 80)));
        v34 = v_fsub32x4(v14, v33);
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fmul32x4(v28, v28), v37) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v38 = rsqrtps(v37);
            v39 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37);
            v40 = rcpps(v39);
            v14 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v28, v39), v_fmul32x4(v_fmul32x4(v34, v28), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40)), v34), v33);
        }
    }
    if (sub_144ece020(((struct class_14667ad00 *)(self))) == 0) {
        sub_1451ee960(((struct s_140038650_32 *)(*(uint64_u *)(self->f0x8_64 + 8))), local_a8);
        v41 = *(uint128_t *)local_a8;
        v42 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = rsqrtps(v44);
        v46 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v44);
        v47 = rcpps(v46);
        v17 = v_select32x4(v_fcmp_olt32x4(v41, v46), v_fmul32x4(v_fmul32x4(v41, v17), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47)), v17);
    } else {
        v48 = ((uint64_t)(sub_144ece020(((struct class_14667ad00 *)(self)))));
        sub_1451ee960(((struct s_140038650_32 *)(*(uint64_u *)(self->f0x8_64 + 8))), local_a8);
        v49 = *(uint128_t *)(v48 + 96);
        v50 = *(uint128_t *)local_a8;
        v51 = v_fsub32x4(v17, v49);
        v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fmul32x4(v50, v50), v54) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v55 = rsqrtps(v54);
            v56 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v54) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v54);
            v57 = rcpps(v56);
            v17 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v50, v56), v_fmul32x4(v_fmul32x4(v50, v51), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v56, v57, u128(0xbf800000bf800000, 0xbf800000bf800000))), v57, v57)), v51), v49);
        }
    }
    *(uint128_t *)v13 = v14;
    *(uint128_t *)v11 = v17;
    return;
}

void sub_1402c6190(struct s_145199b70_0 *a1, float a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint128_t v3;

    v1 = (void *)a5;
    v2 = (void *)a6;
    *(float_u *)a4 = a2;
    ((void (*)(FD_ANYARGS))sub_145199b70)(a1,   &v3);
    *(uint32_u *)v1 = v3;
    *(uint32_u *)v2 = 0x7f7fffff;
    return;
}

int8_t sub_1402c61c0(struct s_1402c61c0_0 *a1)
{
    struct s_1402c61c0_34 *v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e3428);
        if (*(uint32_u *)&g_1492e3428 == -1) {
            ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
            atexit(sub_1424e5520);
            sub_1455db934(&g_1492e3428);
        }
    }
    v1 = (struct s_1402c61c0_34 *)a1->f0x8_64;
    return ((a1->f0x50_32 & 0xfffffffd) == 0) | *(uint8_t *)((v1 != NULL ? (uint64_t)v1 : (uint64_t)&g_1492e3330) + 181);
}

float sub_1402c6260(struct s_1402c6260_0 *a1, float a2)
{
    void *v1;
    float v2;

    v1 = (void *)a1->f0x28_64;
    v2 = a1->f0x78_f32;
    return v2 * a2 * *(float_u *)(((char *)(v1)) + ((uint64_t)a1->f0xcc_32 << 2)) / (v2 * *(float_u *)(((char *)(v1)) + ((uint64_t)a1->f0xc4_32 << 2)));
}

void sub_1402c6290(struct s_1402c6290_0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5)
{
    uint128_t xmm10;
    uint32_t v1, v6, v8, v9, v10, v11, v12, v15, v16, v19, v20, v21, v22, v23, v25, v27, v30, v43, v46,
        v84, v87, v101, v105, v106, v107, v108, v109, v110, v113, v114, v117, v118, v119, v120, v122,
        v125, v127, v141, v246, v258, v259, v269, v326, v328, v331;
    struct s_1402c6290_33 *v2;
    struct s_1402c6290_34 *v3;
    struct s_1402c6290_35 *v4;
    struct s_1402c6290_36 *v5;
    uint64_t v7, v24, v33, v41, v47, v49, v54, v57, v70, v76, v80, v81, v88, v89, v93, v102, v177, v241,
        v242, v243, v244, v248, v257, v282, v291, v320, v335;
    void *v13, *v17, *v36, *v42, *v55, *v64, *v69, *v77, *v82, *v111, *v115, *v130, *v136, *v137, *v143,
        *v144, *v146, *v149, *v151, *v152, *v157, *v159, *v162, *v165, *v175, *v225, *v237, *v239, *v260,
        *v261, *v321, *v324, *v332, *v334;
    uint128_t v14, v18, v31, v35, v44, v45, v91, v95, v96, v97, v98, v99, v112, v116, v131, v132, v133,
        v134, v138, v139, v140, v142, v147, v148, v155, v156, v160, v161, v163, v164, v166, v167, v168,
        v169, v170, v171, v172, v173, v174, v176, v178, v179, v180, v181, v182, v183, v184, v185, v186,
        v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202,
        v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218,
        v219, v220, v221, v223, v224, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v253,
        v254, v255, v256, v265, v270, v271, v272, v273, v277, v278, v279, v283, v284, v285, v286, v287,
        v288, v289, v290, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304,
        v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v323, v325,
        v329, v330;
    struct s_1402c6290_38 *v26;
    int32_t v28, v124, v333, v336;
    struct s_1402c6290_39 *v29, *v222;
    int8_t v32, v34, v39, v52, v60, v67, v85, v90, v100;
    struct s_1402c6290_41 *v37, *v129, *v153;
    float v38, v51, v264;
    struct s_1402c6290_43 *v40;
    struct s_1402c6290_45 *v48;
    struct s_1402c6290_40 *v50, *v128, *v145;
    struct s_1402c6290_48 *v53;
    struct s_1402c6290_51 *v56, *v72;
    struct s_1402c6290_42 *v58, *v75;
    struct s_1402c6290_52 *v59;
    struct s_1402c6290_53 *v61;
    struct s_1402c6290_54 *v62;
    int16_t v63, v66, v68, v78, v86, v251, v252, v266, v267, v280, v281;
    struct s_1402c6290_56 *v65;
    struct s_1402c6290_55 *v71;
    struct s_1402c6290_58 *v73;
    struct s_1402c6290_59 *v74;
    struct s_1402c6290_62 *v79;
    struct s_1402c6290_44 *v83;
    bool v92;
    struct s_1402c6290_65 *v94;
    struct s_14011d5b0_0 *v103;
    struct s_1402c6290_67 *v104;
    struct s_1402c6290_69 *v121;
    struct s_1402c6290_70 *v123;
    struct s_1402c6290_71 *v126;
    struct s_1402c6290_74 *v135;
    v256_t v150, v154, v158, v236, v238;
    int64_t v240;
    struct s_1402c6290_75 *v245;
    struct s_1402c6290_76 *v247;
    struct s_1402c6290_77 *v249;
    struct s_1402c6290_79 *v250;
    struct s_1402c6290_81 *v262;
    struct s_1402c6290_83 *v263;
    struct s_1402c6290_88 *v268;
    struct s_1402c6290_84 *v274;
    struct s_1402c6290_85 *v275;
    struct s_1402c6290_86 *v276;
    struct s_1402c6290_87 *v319;
    struct s_1453ff480_0 *v322;
    struct s_1402c6290_91 *v327;
    uint8_t local_1e8[8];
    uint64_t local_1e0;
    uint8_t local_1d8[16];
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[8];
    uint32_t local_19c;
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188[16];
    uint8_t local_178[32];
    uint8_t local_158[64];
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1402c6290_33 *)a5;
    *(ptr_u *)local_1a8 = a3;
    *(ptr_u *)local_188 = a2;
    v3 = (struct s_1402c6290_34 *)sub_144db7a10(v1);
    *(uint64_u *)&local_178[24] = ((uint64_u)(sub_144ec2d10(v1)));
    v4 = (struct s_1402c6290_35 *)sub_144fe37f0(v1);
    v5 = (struct s_1402c6290_36 *)sub_1450bb780(v1);
    v2->f0x0_64 = (uint64_t)a1;
    v2->f0x8_64 = (uint64_t)v4;
    v2->f0x10_64 = ((uint64_t)(sub_14515d910(a1->f0x9c_32)));
    v2->f0x28_64 = ((uint64_t)(sub_145504340(a1->f0x9c_32)));
    v2->f0x18_64 = ((uint64_t)(sub_1450572a0(a1->f0x9c_32)));
    v2->f0x20_64 = ((uint64_t)(sub_145056860(a1->f0x9c_32)));
    v2->f0x30_64 = a1->f0x38_64;
    v6 = v4->f0x30_32;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = v6 - 1;
        v9 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
        v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
        v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
        v12 = (v11 >> 16) ^ v11;
        v13 = (void *)v4->f0x38_64;
        v14 = (uint8_t)v12 & 0x7f;
        v15 = v12 >> 7;
        for (;;) {
            v16 = v15 & v8;
            v17 = ((char *)(v13)) + (uint64_t)v16 * 144;
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v19 != 0) {
                v20 = (uint16_t)v19;
                do {
                    v21 = ctz32(v20);
                    if (*(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 3) + 16) != v9) goto continue_1402c6421;
                    v22 = (v16 << 4) | v21;
                    if (__builtin_expect(!!(v22 == -1), 0)) {
                        v7 = 0;
                        goto break_b11;
                    }
                    v7 = *(uint64_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v13)) + (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20) << 3));
                    goto break_b11;
                continue_1402c6421:
                    v23 = (v20 - 1) & v20;
                    v20 = v23;
                } while (v20 != 0);
            }
            if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                v7 = 0;
                break;
            }
            v15 = v16 + 1;
        }
    }
break_b11:
    v2->f0x38_64 = v7;
    v24 = sub_144eb3750(a1->f0x9c_32);
    if (v24 == 0) {
        v25 = 0x1ffff;
    } else {
        v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v27 = (uint32_t)((v24 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
        v25 = (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
    }
    v2->f0x40_32 = v25;
    v2->f0x44_32 = a4;
    v2->f0x48_32 = a4;
    v2->f0x4c_64 = 0;
    sub_1424f7ee0(a1, ((char *)((void *)v2)) + 84, ((char *)((void *)v2)) + 88);
    v28 = (uint32_t)sub_1402a40c0(a1, a4);
    v2->f0x5c_32 = (uint32_t)sub_1451351e0(v2->f0x54_32, v2->f0x58_32, insert128(a4, as_u32(as_f32((uint32_t)a4) / (float)v28), 0, 32)) * v28;
    v29 = (struct s_1402c6290_39 *)v2->f0x10_64;
    v2->f0x60_32 = v29->f0x64_32;
    v30 = v29->f0x94_32;
    v2->f0x64_32 = v30;
    v31 = sub_1455c66f0(v30, ((void *)(v29->f0x98_64)));
    v2->f0x68_32 = v31;
    v2->f0x6c_8 = (v29->f0x58_8 >> 2) & 1;
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        v32 = 0;
    } else {
        v32 = (v5->f0x10_8 & 4) >> 2;
    }
    v2->f0x6d_8 = v32;
    *(ptr_u *)&local_178[16] = v4;
    v2->f0x6f_8 = (uint8_t)sub_144efb330(a1->f0x9c_32);
    v2->f0x70_8 = (uint8_t)sub_1450c9750(v29->f0x8_64, __noarg)   ^ 1;
    v2->f0x74_8 = (v3->f0x4d1_8 >> 1) & 1;
    v33 = sub_140399990(((struct s_14006bfa0_0 *)(a1->f0x20_64)), a1->f0xfa_8);
    v2->f0x75_8 = v33;
    if (v3->f0x590_f32 > 0.0f) {
        v34 = 1;
    } else {
        v34 = v3->f0x594_f32 > 0.0f;
    }
    v2->f0x76_8 = v34;
    v2->f0x77_8 = (uint8_t)sub_1454ba180(((struct s_140104bc0_38 *)(v2->f0x10_64))) ^ 1;
    v2->f0x94_32 = v3->f0x448_32;
    ((void (*)(FD_ANYARGS))sub_1453ff480)(a1,   &v35);
    v2->f0x78_32 = v35;
    v2->f0x7c_32 = v35;
    local_190 = (uint64_t)a1;
    local_1b8 = (uint64_t)v3;
    v36 = ((char *)((void *)v2)) + 128;
    *(uint128_t *)v36 = 0;
    v37 = ((struct class_14667ad00 *)(*(ptr_u *)(v2->f0x30_64 + 32)));
    if (v37 == NULL) {
        v38 = as_f32((uint32_t)v35);
    } else if ((v37->f0x26e_8 & 2) == 0) {
        v38 = as_f32((uint32_t)v35);
    } else {
        v39 = v37->f0x30c_8;
        if (v39 == 0) {
            v38 = as_f32((uint32_t)v35);
        } else {
            v40 = ((struct s_14019b410_44 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            local_19c = v39;
            local_1e0 = (uint64_t)v40 + 4976;
            *(ptr_u *)local_1e8 = ((char *)((void *)v40)) + 4842;
            local_1c0 = (uint64_t)v40 + 5176;
            v41 = 0;
            v42 = ((char *)((void *)v40)) + 4840;
            v43 = v39;
            do {
                if (__builtin_expect(!!((uint8_t)v41 == 0), 1)) {
                    v44 = *(uint128_t *)(((char *)((void *)v37)) + 192);
                    v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    xmm10 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v44), *(uint128_u *)(v37->f0x310_64 + 48));
                } else {
                    sub_145022ff0(v37, ((struct s_14016a100_0 *)(local_158)), (uint8_t)v41);
                    v46 = *(uint32_u *)local_158;
                    v47 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v46 << 4);
                    if (__builtin_expect(!!(*(uint16_u *)(v47 + 8) == (uint16_t)(v46 >> 16)), 1)) {
                        v48 = ((struct s_14000c2f0_34 *)(*(ptr_u *)v47));
                        if (v48 != NULL) {
                            v49 = v48->f0x38_64;
                            *(ptr_u *)local_1d8 = v48;
                            if (!(v49 == 0)) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                }
                                if (__builtin_expect(!!(*(uint16_u *)v42 != 0), 0)) {
                                    v53 = ((struct s_1402c6290_48 *)(*(ptr_u *)local_1d8));
                                    v54 = 0xffffffff;
                                } else {
                                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                                        sub_1455db994();
                                    }
                                    if (*(uint16_u *)local_1e0 == 0) {
                                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                                    }
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    v55 = (void *)local_1e0;
                                    *(uint16_u *)v55 = *(uint16_u *)v55 + 1;
                                    v53 = ((struct s_1402c6290_48 *)(*(ptr_u *)local_1d8));
                                    v56 = (struct s_1402c6290_51 *)v53->f0x38_64;
                                    if (v56 == NULL) {
                                        v54 = 0xffffffff;
                                    } else {
                                        local_1b0 = (uint64_t)v42;
                                        local_198 = (uint64_t)v56;
                                        v57 = v56->f0xa8_64;
                                        v58 = (struct s_1402c6290_42 *)*(uint64_t __seg_gs *)0x58;
                                        v59 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)((void *)v58)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                        v60 = v59->f0x8_8;
                                        v54 = 0;
                                        v61 = (struct s_1402c6290_53 *)(v58->f0x0_64 + 4848);
                                        for (;;) {
                                            if (v60 == 0) {
                                                sub_1455db994();
                                                v62 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                                v60 = v62->f0x8_8;
                                            }
                                            v63 = *(uint16_u *)*(uint64_u *)local_1e8;
                                            if (v54 >= v63) {
                                                if (v60 == 0) {
                                                    sub_1455db994();
                                                    v64 = *(ptr_u *)local_1e8;
                                                    v42 = (void *)local_1b0;
                                                    v65 = (struct s_1402c6290_56 *)local_198;
                                                    v66 = *(uint16_u *)v64;
                                                    v67 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                                    *(uint16_u *)v64 = (uint32_t)v66 + 1;
                                                    if (v67 != 0) {
                                                        v68 = v66;
                                                    } else {
                                                        sub_1455db994();
                                                        v68 = v66;
                                                    }
                                                } else {
                                                    v42 = (void *)local_1b0;
                                                    v65 = (struct s_1402c6290_56 *)local_198;
                                                    *(uint16_u *)*(uint64_u *)local_1e8 = v63 + 1;
                                                    v68 = v63;
                                                }
                                                v69 = (void *)v65->f0xa8_64;
                                                v70 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v68 << 4);
                                                *(ptr_u *)(v70 + 4848) = v69;
                                                *(uint16_u *)(v70 + 4856) = 1;
                                                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v69)) + 8)));
                                                v54 = v68;
                                                break;
                                            }
                                            if (v60 == 0) {
                                                sub_1455db994();
                                                v71 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                                v60 = v71->f0x8_8;
                                            }
                                            if (v61->f0x0_64 == v57) {
                                                v61->f0x8_16 = v61->f0x8_16 + 1;
                                                v42 = (void *)local_1b0;
                                                break;
                                            }
                                            v54 = v54 + 1;
                                            v61 = ((struct s_140038110_0 *)(((char *)((void *)v61)) + 16));
                                        }
                                        v53 = ((struct s_1402c6290_48 *)(*(ptr_u *)local_1d8));
                                    }
                                }
                                v72 = (struct s_1402c6290_51 *)v53->f0x38_64;
                                if ((v72->f0xce_8 & 0x40) == 0) {
                                    v51 = v72->f0xc8_f32;
                                } else {
                                    v51 = 0.0f;
                                }
                                for (;;) {
                                    v73 = (struct s_1402c6290_58 *)v72->f0x88_64;
                                    if (v73 != NULL) {
                                        v74 = (struct s_1402c6290_59 *)v73->f0x80_64;
                                        if (v74 != NULL) {
                                            if (v74->f0x155_8 == 12) break;
                                            goto continue_1402c69cc;
                                        }
                                    }
                                    v74 = NULL;
                                    break;
                                continue_1402c69cc:
                                    v72 = (struct s_1402c6290_51 *)v74->f0x38_64;
                                }
                                v75 = (struct s_1402c6290_42 *)*(uint64_t __seg_gs *)0x58;
                                if (*(uint8_t *)(*(uint64_u *)(((char *)((void *)v75)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v75 = (struct s_1402c6290_42 *)__clobbered_rcx;
                                }
                                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)((void *)v75)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                                    if ((int32_t)v54 >= 0) {
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        v76 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v54 << 4);
                                        v77 = (void *)(v76 + 4856);
                                        v78 = *(uint16_u *)v77;
                                        *(uint16_u *)v77 = v78 - 1;
                                        if (v78 == 1) {
                                            v79 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v76 + 4848)));
                                            v80 = v79->f0x20_64;
                                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                                v81 = sub_1400063f0();
                                                *(uint64_u *)local_1c0 = v81;
                                            } else {
                                                v81 = *(uint64_u *)local_1c0;
                                            }
                                            if (v81 != v80) {
                                                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v79)) + 8)));
                                            }
                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                sub_1455db994();
                                            }
                                            v82 = *(ptr_u *)local_1e8;
                                            *(uint16_u *)v82 = *(uint16_u *)v82 - 1;
                                        }
                                    }
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                        v83 = (struct s_1402c6290_44 *)local_1e0;
                                        v75 = ((struct s_1402c6290_42 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                        v84 = (uint32_t)v83->f0x0_16 - 1;
                                        v85 = v75->f0x8_8;
                                        v83->f0x0_16 = v84;
                                        if (v85 != 0) {
                                            v86 = v84;
                                        } else {
                                            sub_1455db994();
                                            v86 = *(uint16_u *)local_1e0;
                                            v75 = (struct s_1402c6290_42 *)__clobbered_rcx;
                                        }
                                    } else {
                                        v75 = (struct s_1402c6290_42 *)local_1e0;
                                        v87 = (uint32_t)v75->f0x0_16 - 1;
                                        v75->f0x0_16 = v87;
                                        v86 = v87;
                                    }
                                    if (v86 == 0) {
                                        v88 = *(uint64_u *)&g_14a95ded0;
                                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                            v89 = sub_1400063f0();
                                            v75 = (struct s_1402c6290_42 *)local_1c0;
                                            v75->f0x0_64 = v89;
                                        } else {
                                            v89 = *(uint64_u *)local_1c0;
                                        }
                                        if (v89 != v88) {
                                            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                                            v75 = (struct s_1402c6290_42 *)__clobbered_rcx;
                                        }
                                    }
                                }
                                v50 = (struct s_1402c6290_40 *)v2->f0x30_64;
                                v3 = (struct s_1402c6290_34 *)local_1b8;
                                v43 = local_19c;
                                v90 = (void *)v74 == v50;
                                if (((v74 == NULL) | v90) == 0) goto L_b47;
                                v52 = v90;
                            } else {
                                v50 = (struct s_1402c6290_40 *)v2->f0x30_64;
                                v51 = 0.0f;
                                v52 = v50 == NULL;
                            }
                            v91 = v2->f0x94_32;
                            v92 = f32_unordered(v51, 0.0f);
                            v93 = (uint64_t)v37 + ((uint64_t)(uint8_t)v41 << 3) + 784;
                            v94 = ((struct s_1402c6290_65 *)(*(ptr_u *)v93));
                            v95 = v94->f0x11c_32;
                            v96 = v_fmul32x4(v_fmul32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v91, v91, 0, 0, 0, 0)), v_shuffle32x4(v95, v95, 0, 0, 0, 0));
                            v97 = *(uint128_t *)(((char *)((void *)v37)) + 192);
                            v98 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v97, v97, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v99 = v_fadd32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)v94)) + 48), xmm10), v_fmuladd32x4(v_shuffle64x2(v98, v98, 1, 3), 0x4200000042000000, v97));
                            *(uint128_t *)v36 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v99, v99, 2, 0, 5, 7)), v_shuffle32x4(v96, v96, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v99, v99, 1, 2, 4, 7), v_shuffle32x4(v96, v96, 2, 0, 5, 7))), *(uint128_u *)v36);
                            if (!f32_lessgreater(v51, 0.0f) && !v92 && v52 != 0 && *(uint64_u *)local_1d8 != (uint64_t)v50) {
                                v2->f0x7c_f32 = v2->f0x7c_f32 + *(float_u *)(*(uint64_u *)v93 + 284);
                            }
                        }
                    }
                }
            L_b47:
                v100 = v41 + 1;
                v101 = v39 > v100 ? v43 : (uint32_t)v100;
                v102 = v100;
                for (;;) {
                    if (v39 <= (uint8_t)v102) {
                        v41 = v101;
                        break;
                    }
                    v41 = (v41 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v41 + 1);
                    if ((uint8_t)v102 == 0) break;
                    if (*(uint16_u *)(*(uint64_u *)(((char *)((void *)v37)) + (v102 << 3) + 784) + 474) != 0xffff) break;
                    v102 = v102 + 1;
                }
            } while ((uint8_t)v41 != v39);
            v38 = v2->f0x78_f32;
            a1 = (struct s_1402c6290_0 *)local_190;
        }
    }
    v2->f0x90_f32 = 1.0f / v38;
    v2->f0x98_32 = (uint32_t)sub_14043b400(a1->f0x9c_32, a1->f0xfa_8);
    v103 = (struct s_14011d5b0_0 *)sub_144fcff50(a1->f0x9c_32);
    v104 = ((struct s_140049ac0_32 *)(*(ptr_u *)&local_178[16]));
    v2->f0x9c_32 = (uint32_t)sub_145315230(v103, v104);
    v2->f0x71_8 = (uint8_t)(v3->f0x228_32 >> 9) & 1;
    v2->f0x72_8 = 0;
    v105 = v104->f0x30_32;
    if (v105 != 0) {
        v106 = v105 - 1;
        v107 = *(uint32_u *)(*(uint64_u *)&g_146dc9d60 + 104);
        v108 = ((v107 >> 16) ^ v107) * 0x85ebca6b;
        v109 = ((v108 >> 13) ^ v108) * 0xc2b2ae35;
        v110 = (v109 >> 16) ^ v109;
        v111 = (void *)v104->f0x38_64;
        v112 = (uint8_t)v110 & 0x7f;
        v113 = v110 >> 7;
        for (;;) {
            v114 = v113 & v106;
            v115 = ((char *)(v111)) + (uint64_t)v114 * 144;
            v116 = *(uint128_t *)v115;
            v117 = movemask8x16(v_eq8x16(v116, v_shuffle8x16(v112, v112, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v117 != 0) {
                v118 = (uint16_t)v117;
                do {
                    v119 = ctz32(v118);
                    if (*(uint32_u *)(((char *)(v115)) + ((uint64_t)v119 << 3) + 16) != v107) goto continue_1402c6d96;
                    v120 = (v114 << 4) | v119;
                    if (v120 == -1) goto break_b113;
                    v121 = ((struct s_140007340_32 *)(*(ptr_u *)(v104->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v111)) + (uint64_t)(v120 >> 4) * 144 + ((uint64_t)(v119 & 0xf) << 3) + 20) << 3))));
                    if (v121 == NULL) goto break_b113;
                    v2->f0x72_8 = v121->f0x18_8;
                    goto break_b113;
                continue_1402c6d96:
                    v122 = (v118 - 1) & v118;
                    v118 = v122;
                } while (v118 != 0);
            }
            if (movemask8x16(v_select8x16(v116, v_neg8x16(v116), v116) & v_ne8x16(v116, 0)) != 0) break;
            v113 = v114 + 1;
        }
    }
break_b113:
    v2->f0x73_8 = 0;
    v123 = (struct s_1402c6290_70 *)sub_14518cf60(a1->f0x9c_32);
    if (v123 != NULL) {
        v124 = v123->f0x24_32;
        if (v124 >= 1) {
            v125 = 0;
            do {
                v126 = (struct s_1402c6290_71 *)sub_1407abda0(((void *)(v123->f0x28_64)), v125);
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v126, 8))(v126, v125)   == 3) {
                    v2->f0x73_8 = v126->f0x72_8;
                }
                v127 = v125 + 1;
                v125 = v127;
            } while ((uint32_t)v124 != v125);
        }
    }
    v128 = (struct s_1402c6290_40 *)v2->f0x30_64;
    v129 = (struct s_1402c6290_41 *)v128->f0x20_64;
    if (v129 == NULL) {
        if ((v128->f0x1c_8 & 8) != 0) {
            v128 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)(v128->f0x38_64 + 168) + 128)));
        }
        v130 = (void *)v128->f0x8_64;
        VCALL(v130, 9)(v130, local_158);
        v131 = *(uint128_t *)local_158;
        v132 = v_shuffle32x4(0, v131, 4, 1, 2, 3);
        v133 = v_shuffle32x4(v131, 0, 4, 1, 6, 7);
        v134 = v_shuffle32x4(v131, 0, 4, 5, 2, 7);
        v128 = (struct s_1402c6290_40 *)v2->f0x30_64;
    } else {
        v132 = *(uint128_t *)(((char *)((void *)v129)) + 432);
        v133 = *(uint128_t *)(((char *)((void *)v129)) + 448);
        v134 = *(uint128_t *)(((char *)((void *)v129)) + 464);
    }
    v135 = (struct s_1402c6290_74 *)local_1b8;
    v136 = ((char *)((void *)v2)) + 160;
    *(uint128_t *)v136 = v_shuffle32x4(v_shuffle32x4(v134, v_shuffle32x4(v132, v133, 0, 5, 2, 3), 4, 5, 2, 3), v132, 0, 1, 2, 4);
    v137 = ((char *)((void *)v2)) + 176;
    v138 = *(uint128_t *)v137;
    *(uint128_t *)v137 = *(uint128_t *)v136;
    v139 = rcpps(v138);
    *(uint128_t *)v137 = v_select32x4(v_fcmp_oeq32x4(v138, v138 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v138, v139, u128(0xbf800000bf800000, 0xbf800000bf800000))), v139, v139));
    *(uint64_u *)(((char *)((void *)v2)) + 240) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)v2)) + 248) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)v2)) + 320) = *(uint128_t *)(v128->f0x8_64 + 112);
    *(uint128_t *)(((char *)((void *)v2)) + 336) = *(uint128_t *)(v128->f0x8_64 + 128);
    *(uint128_t *)(((char *)((void *)v2)) + 352) = *(uint128_t *)(v128->f0x8_64 + 144);
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v140);
    v141 = (uint32_t)(uint16_t)v140 | 0x10000;
    sub_14026db50(local_158, v128, v141);
    v142 = *(uint128_t *)local_158;
    *(uint32_u *)local_1e8 = v141;
    v143 = ((char *)((void *)v2)) + 368;
    *(uint128_t *)v143 = v142;
    sub_14026e160(local_158, ((struct s_14002cd70_0 *)(v2->f0x30_64)), v141);
    v144 = ((char *)((void *)v2)) + 384;
    *(uint128_t *)v144 = *(uint128_t *)local_158;
    v145 = (struct s_1402c6290_40 *)v2->f0x30_64;
    v146 = ((char *)((void *)v145)) + 128;
    v147 = *(uint128_t *)v146;
    v148 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v147, v147, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v149 = ((char *)((void *)v145)) + 80;
    v150 = *(v256_u *)v149;
    v2->f0x1b0_64 = v145->f0x70_64;
    v2->f0x1b8_64 = v145->f0x78_64;
    v151 = ((char *)((void *)v2)) + 400;
    *(v256_u *)v151 = v150;
    v152 = ((char *)((void *)v2)) + 448;
    *(uint128_t *)v152 = v_fmuladd32x4(v_shuffle64x2(v148, v148, 1, 3), 0x4200000042000000, v147);
    sub_144e43930(v145, ((struct s_14016a100_0 *)(local_118)));
    v153 = (struct s_1402c6290_41 *)v145->f0x20_64;
    if (v153 == NULL) {
        v154 = *(v256_u *)v149;
        *(v256_u *)&local_158[16] = *(v256_u *)(((char *)((void *)v145)) + 96);
        *(v256_u *)local_158 = v154;
        v155 = *(uint128_t *)v146;
        v156 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v155, v155, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_158[48] = v_fmuladd32x4(v_shuffle64x2(v156, v156, 1, 3), 0x4200000042000000, v155);
    } else {
        VCALL(v153, 39)(v153, local_158, *(uint64_u *)local_118);
    }
    v157 = ((char *)((void *)v2)) + 464;
    v158 = *(v256_u *)local_158;
    v159 = ((char *)((void *)v2)) + 496;
    *(v256_u *)v159 = *(v256_u *)&local_158[32];
    *(v256_u *)v157 = v158;
    class_1462e6510__vf70((struct class_1462e6510 *)a1, local_158);
    *(uint128_t *)(((char *)((void *)v2)) + 544) = *(uint128_t *)local_158;
    *(uint128_t *)(((char *)((void *)v2)) + 560) = *(uint128_t *)&local_158[16];
    local_f8 = *(uint128_t *)v137;
    sub_145315a90(((struct s_140103c40_33 *)(v157)), ((struct s_140005a50_0 *)(&local_f8)), ((char *)((void *)v2)) + 192);
    v160 = v2->f0x90_32;
    v161 = v_fmul32x4(v_shuffle32x4(v160, v160, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v135)) + 1024));
    v162 = ((char *)((void *)v2)) + 256;
    *(uint128_t *)v162 = v161;
    v163 = *(uint128_t *)(((char *)((void *)v135)) + 1040);
    v164 = *(uint128_t *)v157;
    v165 = ((char *)((void *)v2)) + 480;
    v166 = *(uint128_t *)v165;
    v167 = *(uint128_t *)v159;
    v168 = v_shuffle32x4(v_fmul32x4(v164, v163), 0, 0, 1, 2, 7);
    v169 = v_shuffle32x4(v_fmul32x4(v166, v163), 0, 0, 1, 2, 7);
    v170 = v_shuffle32x4(v_fmul32x4(v167, v163), 0, 0, 1, 2, 7);
    v171 = v_fadd32x4(v_shuffle32x4(v170, v169, 0, 2, 4, 6), v_shuffle32x4(v170, v169, 1, 3, 5, 7));
    v172 = v_fadd32x4(v_shuffle32x4(v168, v169, 0, 2, 4, 6), v_shuffle32x4(v168, v169, 1, 3, 5, 7));
    v173 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v172, v171, 0, 2, 4, 6), v_shuffle32x4(v172, v171, 1, 3, 5, 7)), *(uint128_u *)v137);
    v174 = (uint32_t)v173;
    v175 = ((char *)((void *)v2)) + 272;
    *(uint128_t *)v175 = v_fmuladd32x4(v167, v_shuffle32x4(v173, v173, 2, 2, 6, 6), v_fmuladd32x4(v166, v_shuffle32x4(v173, v173, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v174, v174, 0, 0, 0, 0), v164)));
    if (__builtin_expect(!!((v135->f0x224_8 & 0x40) == 0), 1)) {
        v176 = v2->f0x94_32;
        *(uint128_t *)v162 = v_fmuladd32x4(v_shuffle32x4(v176, v176, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), v161);
        v177 = ((uint64_t)(sub_144dd1490(((struct s_14002cd70_0 *)(a1->f0x20_64)), ((struct s_14002cd70_0 *)(a1->f0x38_64)))));
        if (v177 != 0) {
            sub_144e40a00(v135, local_158);
            v179 = *(uint128_t *)v157;
            v178 = *(uint128_t *)local_158;
            v180 = *(uint128_t *)v165;
            v181 = *(uint128_t *)v159;
            v182 = v_shuffle32x4(v_fmul32x4(v179, v178), 0, 0, 1, 2, 7);
            v183 = v_shuffle32x4(v_fmul32x4(v180, v178), 0, 0, 1, 2, 7);
            v184 = v_shuffle32x4(v_fmul32x4(v181, v178), 0, 0, 1, 2, 7);
            v185 = v_fadd32x4(v_shuffle32x4(v184, v183, 0, 2, 4, 6), v_shuffle32x4(v184, v183, 1, 3, 5, 7));
            v186 = v_fadd32x4(v_shuffle32x4(v182, v183, 0, 2, 4, 6), v_shuffle32x4(v182, v183, 1, 3, 5, 7));
            v187 = v_fadd32x4(v_shuffle32x4(v186, v185, 0, 2, 4, 6), v_shuffle32x4(v186, v185, 1, 3, 5, 7));
            *(uint128_t *)local_158 = v187;
            v188 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)a4));
            v189 = v_shuffle32x4(v188, v188, 0, 0, 0, 0);
            v190 = v_shuffle32x4(v_fmul32x4(v187, v187), 0, 0, 1, 2, 7);
            v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
            v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
            v193 = rsqrtps(v192);
            v194 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v192) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v193, v193), v192), u128(0x3f0000003f000000, 0x3f0000003f000000)), v193, v193), v187);
            v195 = v_shuffle32x4(v_fmul32x4(v194, v187), 0, 0, 1, 2, 7);
            v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
            v197 = v_fmul32x4(v187, v189);
            v198 = v_fmuladd32x4(v194, *(uint128_u *)(v177 + 112), v_fmuladd32x4(v187, *(uint128_u *)(v177 + 128), v_fmul32x4(v_fmul32x4(v187, *(uint128_u *)(v177 + 144)), v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7)))));
            v199 = v_select32x4(v_fcmp_olt32x4(v198 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v197 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v198, v197);
            v200 = (uint32_t)v199;
            *(uint128_t *)v162 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v181), v_shuffle32x4(v199, v199, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v180, v_shuffle32x4(v199, v199, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v200, v200, 0, 0, 0, 0), v179)))), *(uint128_u *)v162);
            sub_144fe4920(v135, local_118);
            v202 = *(uint128_t *)v157;
            v201 = *(uint128_t *)local_118;
            v203 = *(uint128_t *)v165;
            v204 = *(uint128_t *)v159;
            v205 = v_shuffle32x4(v_fmul32x4(v202, v201), 0, 0, 1, 2, 7);
            v206 = v_shuffle32x4(v_fmul32x4(v203, v201), 0, 0, 1, 2, 7);
            v207 = v_shuffle32x4(v_fmul32x4(v204, v201), 0, 0, 1, 2, 7);
            v208 = v_fadd32x4(v_shuffle32x4(v207, v206, 0, 2, 4, 6), v_shuffle32x4(v207, v206, 1, 3, 5, 7));
            v209 = v_fadd32x4(v_shuffle32x4(v205, v206, 0, 2, 4, 6), v_shuffle32x4(v205, v206, 1, 3, 5, 7));
            v210 = v_fadd32x4(v_shuffle32x4(v209, v208, 0, 2, 4, 6), v_shuffle32x4(v209, v208, 1, 3, 5, 7));
            v211 = v_shuffle32x4(v_fmul32x4(v210, v210), 0, 0, 1, 2, 7);
            v212 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
            v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
            v214 = rsqrtps(v213);
            v215 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v213) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v214, v214), v213), u128(0x3f0000003f000000, 0x3f0000003f000000)), v214, v214), v210);
            v216 = v_shuffle32x4(v_fmul32x4(v215, v210), 0, 0, 1, 2, 7);
            v217 = v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7));
            v218 = v_fmul32x4(v210, v189);
            v219 = v_fmuladd32x4(v215, *(uint128_u *)(v177 + 160), v_fmuladd32x4(v210, *(uint128_u *)(v177 + 176), v_fmul32x4(v_fmul32x4(v210, *(uint128_u *)(v177 + 192)), v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7)))));
            v220 = v_select32x4(v_fcmp_olt32x4(v219 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v218 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v219, v218);
            v221 = (uint32_t)v220;
            *(uint128_t *)v175 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v204), v_shuffle32x4(v220, v220, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v203, v_shuffle32x4(v220, v220, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v221, v221, 0, 0, 0, 0), v202)))), *(uint128_u *)v175);
        }
    }
    sub_144fbcd30(((struct s_140104bc0_38 *)(v2->f0x10_64)), local_158);
    *(uint128_t *)(((char *)((void *)v2)) + 528) = *(uint128_t *)local_158;
    v222 = (struct s_1402c6290_39 *)v2->f0x10_64;
    v223 = v2->f0x78_32;
    v224 = v_fsub32x4(*(uint128_t *)v144, *(uint128_u *)(((char *)((void *)v222)) + 368));
    v225 = *(ptr_u *)local_188;
    *(uint128_t *)(((char *)((void *)v2)) + 288) = v_fmul32x4(v_shuffle32x4(v223, v223, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)v143, *(uint128_u *)(((char *)((void *)v222)) + 352)));
    v226 = *(uint128_t *)v157;
    v227 = *(uint128_t *)v165;
    v228 = *(uint128_t *)v159;
    v229 = v_shuffle32x4(v_fmul32x4(v226, v224), 0, 0, 1, 2, 7);
    v230 = v_shuffle32x4(v_fmul32x4(v227, v224), 0, 0, 1, 2, 7);
    v231 = v_shuffle32x4(v_fmul32x4(v228, v224), 0, 0, 1, 2, 7);
    v232 = v_fadd32x4(v_shuffle32x4(v231, v230, 0, 2, 4, 6), v_shuffle32x4(v231, v230, 1, 3, 5, 7));
    v233 = v_fadd32x4(v_shuffle32x4(v229, v230, 0, 2, 4, 6), v_shuffle32x4(v229, v230, 1, 3, 5, 7));
    v234 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v233, v232, 0, 2, 4, 6), v_shuffle32x4(v233, v232, 1, 3, 5, 7)), *(uint128_u *)v136);
    v235 = (uint32_t)v234;
    *(uint128_t *)(((char *)((void *)v2)) + 304) = v_fmuladd32x4(v228, v_shuffle32x4(v234, v234, 2, 2, 6, 6), v_fmuladd32x4(v227, v_shuffle32x4(v234, v234, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v235, v235, 0, 0, 0, 0), v226)));
    v236 = *(v256_u *)(((char *)(v225)) + 32);
    v237 = *(ptr_u *)local_1a8;
    *(v256_u *)(((char *)((void *)v2)) + 576) = *(v256_u *)v225;
    *(v256_u *)(((char *)((void *)v2)) + 608) = v236;
    v238 = *(v256_u *)(((char *)(v237)) + 32);
    v239 = *(ptr_u *)&local_178[24];
    *(v256_u *)(((char *)((void *)v2)) + 640) = *(v256_u *)v237;
    *(v256_u *)(((char *)((void *)v2)) + 672) = v238;
    v2->f0x2e0_64 = (uint64_t)v135 + 832;
    *(v256_u *)(((char *)((void *)v2)) + 704) = *(v256_u *)(((char *)(v239)) + 120);
    v2->f0x6e_8 = 1;
    if ((int32_t)v2->f0x64_32 >= 1) {
        v240 = 0;
        v241 = 0;
        v242 = 2864;
        v243 = 4272;
        do {
            v244 = v240 << 3;
            v245 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)(v2->f0x10_64 + 152) + v244)));
            *(ptr_u *)(((char *)((void *)v2)) + v244 + 744) = v245;
            if (__builtin_expect(!!((uint8_t)sub_144fbcfc0(v245->f0xa0_32, ((struct s_1400016d0_33 *)(v245->f0x110_64)), 0) == 0), 0)) {
                *(uint128_t *)(((char *)((void *)v2)) + v241 + 9296) = 0;
            } else {
                v246 = v245->f0x118_32;
                v247 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                v248 = v247->f0x28_64 + ((uint32_t)(uint16_t)v246 << 4);
                if (*(uint16_u *)(v248 + 8) != (uint16_t)(v246 >> 16)) {
                    *(uint128_t *)(((char *)((void *)v2)) + v241 + 9296) = 0;
                } else {
                    v249 = ((struct s_1402c6290_77 *)(*(ptr_u *)v248));
                    if (v249 == NULL) {
                        *(uint128_t *)(((char *)((void *)v2)) + v241 + 9296) = 0;
                    } else {
                        v250 = ((struct s_140039400_35 *)(*(ptr_u *)(v249->f0x8_64 + 32)));
                        if (v250 == NULL) {
                            *(uint128_t *)(((char *)((void *)v2)) + v241 + 9296) = 0;
                        } else {
                            if (v250->f0x10_8 == 6) {
                                v251 = v245->f0x11c_16;
                                if (v251 != 0xfffe) {
                                    v252 = (uint16_t)sub_1403dc2f0(v249, v251);
                                    if (v252 == 0xffff) {
                                        *(uint128_t *)(((char *)((void *)v2)) + v241 + 9296) = 0;
                                        goto continue_1402c7812;
                                    }
                                    if (v252 >= v250->f0x9a_16) {
                                        *(uint128_t *)(((char *)((void *)v2)) + v241 + 9296) = 0;
                                        goto continue_1402c7812;
                                    }
                                    if (*(uint64_u *)(v250->f0x70_64 + ((uint64_t)v252 << 3)) == 0) {
                                        *(uint128_t *)(((char *)((void *)v2)) + v241 + 9296) = 0;
                                        goto continue_1402c7812;
                                    }
                                    v247 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                                }
                            }
                            sub_14518e030(v245, local_178, *(uint32_u *)(v245->f0x1180_64 + 96));
                            v253 = *(uint32_u *)local_178;
                            v254 = *(uint32_u *)&local_178[4];
                            v255 = *(uint32_u *)&local_178[8];
                            v256 = v_fmuladd32x4(v_shuffle32x4(v255, v255, 0, 0, 0, 0), *(uint128_u *)&v2->f0x1b0_64, v_fmuladd32x4(v_shuffle32x4(v254, v254, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 416), v_fmuladd32x4(v_shuffle32x4(v253, v253, 0, 0, 0, 0), *(uint128_t *)v151, *(uint128_u *)v152)));
                            v257 = (uint64_t)v2 + v241 + 9296;
                            *(uint128_t *)v257 = 0;
                            v258 = v245->f0x118_32;
                            v259 = (uint16_t)v258;
                            v260 = (void *)v247->f0x28_64;
                            v261 = ((char *)(v260)) + ((uint32_t)(uint16_t)v258 << 4);
                            if (*(uint16_u *)(((char *)(v261)) + 8) != (uint16_t)(v258 >> 16)) goto continue_1402c7812;
                            v262 = ((struct s_1402c6290_81 *)(*(ptr_u *)v261));
                            if (v262 == NULL) goto continue_1402c7812;
                            v263 = ((struct s_1402c6290_83 *)(*(ptr_u *)(v262->f0x8_64 + 32)));
                            if (v263 == NULL) goto continue_1402c7812;
                            if (__builtin_expect(!!(v263->f0x10_8 != 6), 0)) {
                                v264 = as_f32(v263->f0x14_32);
                                v265 = *(uint128_t *)(((char *)((void *)v263)) + 64);
                            } else {
                                v266 = v245->f0x11c_16;
                                if (v266 != 0xfffe) {
                                    v267 = (uint16_t)sub_1403dc2f0(v262, v266);
                                    if (v267 == 0xffff || v267 >= v263->f0x9a_16) goto continue_1402c7812;
                                    v268 = ((struct s_140050480_35 *)(*(ptr_u *)(v263->f0x70_64 + ((uint64_t)v267 << 3))));
                                    if (v268 == NULL) goto continue_1402c7812;
                                    v265 = *(uint128_t *)(((char *)((void *)v268)) + 64);
                                    v264 = as_f32(v268->f0x14_32);
                                    v269 = v245->f0x118_32;
                                    v260 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                    if (*(uint16_u *)(((char *)(v260)) + ((uint32_t)(uint16_t)v269 << 4) + 8) != (uint16_t)(v269 >> 16)) {
                                        v270 = 0;
                                        v271 = 0x3f800000;
                                        v272 = 0x3f80000000000000;
                                        v273 = u128(0x3f800000, 0x0);
                                        goto L_b162;
                                    }
                                    v259 = (uint16_t)v269;
                                } else {
                                    v264 = as_f32(v263->f0x14_32);
                                    v265 = *(uint128_t *)(((char *)((void *)v263)) + 64);
                                }
                            }
                            v274 = ((struct s_1402c6290_84 *)(*(ptr_u *)(((char *)(v260)) + (v259 << 4))));
                            if (v274 == NULL) {
                                v270 = 0;
                                v271 = 0x3f800000;
                                v272 = 0x3f80000000000000;
                                v273 = u128(0x3f800000, 0x0);
                            } else {
                                v275 = (struct s_1402c6290_85 *)v274->f0x8_64;
                                *(float_u *)local_1a8 = v264;
                                *(uint128_t *)local_188 = v265;
                                v276 = (struct s_1402c6290_86 *)v275->f0x20_64;
                                if (v276 == NULL || v276->f0x10_8 != 6) {
                                    *(uint128_t *)local_1d8 = 0;
                                    v277 = 0x3f800000;
                                    v278 = 0x3f80000000000000;
                                    v279 = u128(0x3f800000, 0x0);
                                } else {
                                    v280 = v245->f0x11c_16;
                                    *(uint128_t *)local_1d8 = 0;
                                    if (v280 == 0xfffe) {
                                        v277 = 0x3f800000;
                                        v278 = 0x3f80000000000000;
                                        v279 = u128(0x3f800000, 0x0);
                                    } else {
                                        v281 = (uint16_t)sub_1403dc2f0(v274, v280);
                                        if (v281 == 0xffff) {
                                            v277 = 0x3f800000;
                                            v278 = 0x3f80000000000000;
                                            v279 = u128(0x3f800000, 0x0);
                                        } else if (v281 >= v276->f0x9a_16) {
                                            v277 = 0x3f800000;
                                            v278 = 0x3f80000000000000;
                                            v279 = u128(0x3f800000, 0x0);
                                        } else {
                                            v282 = v276->f0x78_64 + ((uint32_t)v281 << 6);
                                            v277 = *(uint128_t *)v282;
                                            v278 = *(uint128_t *)(v282 + 16);
                                            v279 = *(uint128_t *)(v282 + 32);
                                            *(uint128_t *)local_1d8 = *(uint128_t *)(v282 + 48);
                                        }
                                    }
                                }
                                v283 = *(uint128_t *)(((char *)((void *)v274)) + 128);
                                v284 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                v285 = *(uint128_t *)(((char *)((void *)v274)) + 80);
                                v286 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v283, v283, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v287 = v_fmuladd32x4(v_shuffle64x2(v286, v286, 1, 3), 0x4200000042000000, v283);
                                v288 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v274)) + 96), 4, 5, 6, 3);
                                v289 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v284), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v284, v284);
                                v290 = v_fround_rtz32x4(v_fmul32x4(v287, v289));
                                v291 = v_truncsats32to16x4(v_ftosi_rtz32x4(v290));
                                v292 = ((uint128_t)v291 << 64) | v291;
                                v293 = v_shuffle32x4(v_shuffle32x4(v287, v_fmuladd32x4(v_fneg32x4(v290), u128(0x4200000042000000, 0x4200000042000000), v287), 4, 5, 2, 3), v292, 0, 1, 2, 4);
                                v294 = v_shuffle32x4(v_fmul32x4(v277, v277), 0, 0, 1, 2, 7);
                                v295 = v_fadd32x4(v_shuffle32x4(v294, v294, 0, 2, 4, 6), v_shuffle32x4(v294, v294, 1, 3, 5, 7));
                                v296 = v_fadd32x4(v_shuffle32x4(v295, v295, 0, 2, 4, 6), v_shuffle32x4(v295, v295, 1, 3, 5, 7));
                                v297 = rsqrtps(v296);
                                v298 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v296) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v297, v297), v296), u128(0x3f0000003f000000, 0x3f0000003f000000)), v297, v297), v296);
                                v299 = rcpps(v298);
                                v300 = v_select32x4(v_fcmp_oeq32x4(v298, v298 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v298, v299, u128(0xbf800000bf800000, 0xbf800000bf800000))), v299, v299));
                                v301 = v_fmul32x4(v300, v277);
                                v302 = v_fmul32x4(v300, v278);
                                v303 = v_fmul32x4(v300, v279);
                                v304 = (uint32_t)v301;
                                v305 = (uint32_t)v302;
                                v306 = (uint32_t)v303;
                                v307 = *(uint128_t *)local_1d8;
                                v308 = (uint32_t)v307;
                                v309 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v274)) + 112), 4, 5, 6, 3);
                                v310 = v_fmuladd32x4(v309, v_shuffle32x4(v307, v307, 2, 2, 6, 6), v_fmuladd32x4(v288, v_shuffle32x4(v307, v307, 1, 1, 5, 5), v_fmuladd32x4(v285, v_shuffle32x4(v308, v308, 0, 0, 0, 0), v293)));
                                v311 = v_shuffle32x4(v310, v292, 0, 1, 2, 4);
                                v312 = v_fround_rtz32x4(v_fmul32x4(v311, v289));
                                v313 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v312));
                                v270 = v_shuffle32x4(v_shuffle32x4(v310, v_fmuladd32x4(v_fneg32x4(v312), u128(0x4200000042000000, 0x4200000042000000), v311), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v313, v313, 0, 0, 0, 0), v293), 0, 1, 2, 7);
                                v265 = *(uint128_t *)local_188;
                                v271 = v_fmuladd32x4(v309, v_shuffle32x4(v301, v301, 2, 2, 6, 6), v_fmuladd32x4(v288, v_shuffle32x4(v301, v301, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v304, v304, 0, 0, 0, 0), v285)));
                                v272 = v_shuffle32x4(v_fmuladd32x4(v309, v_shuffle32x4(v302, v302, 2, 2, 6, 6), v_fmuladd32x4(v288, v_shuffle32x4(v302, v302, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v305, v305, 0, 0, 0, 0), v285))), 0, 0, 1, 2, 7);
                                v273 = v_shuffle32x4(v_fmuladd32x4(v309, v_shuffle32x4(v303, v303, 2, 2, 6, 6), v_fmuladd32x4(v288, v_shuffle32x4(v303, v303, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v306, v306, 0, 0, 0, 0), v285))), 0, 0, 1, 2, 7);
                                v264 = *(float_u *)local_1a8;
                            }
                        L_b162:
                            v314 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v270, v270, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v315 = (uint32_t)v265;
                            v316 = v_fadd32x4(v256, v_fmuladd32x4(v_fneg32x4(v273), v_shuffle32x4(v265, v265, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v272, v_shuffle32x4(v265, v265, 1, 1, 5, 5), v_fmuladd32x4(v271, v_shuffle32x4(v315, v315, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v314, v314, 1, 3), 0x4200000042000000, v270))))));
                            v317 = v_shuffle32x4(v_fmul32x4(v316, v316), 0, 0, 1, 2, 7);
                            v318 = v_fadd32x4(v_shuffle32x4(v317, v317, 0, 2, 4, 6), v_shuffle32x4(v317, v317, 1, 3, 5, 7));
                            if (v264 * v264 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v318, v318, 0, 2, 4, 6), v_shuffle32x4(v318, v318, 1, 3, 5, 7)))) {
                                v319 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                                v320 = v245->f0x118_64;
                                local_108 = v256;
                                sub_14026e850(local_158, ((struct s_14002cd70_0 *)(*(uint64_u *)(v319->f0x28_64 + ((uint32_t)(uint16_t)v320 << 4)))), v320, ((uint64_t)(&local_108)), *(uint32_u *)local_1e8);
                                *(uint128_t *)v257 = *(uint128_t *)local_158;
                            }
                        }
                    }
                }
            }
        continue_1402c7812:
            v321 = ((char *)((void *)v2)) + v241;
            *(uint128_t *)(((char *)(v321)) + 9648) = *(uint128_t *)(((char *)(v321)) + 9296);
            *(uint32_u *)(((char *)((void *)v2)) + (v240 << 2) + 1008) = (v245->f0x1198_8 & 0x20) == 0;
            sub_144f52590(v245, ((char *)((void *)v2)) + v243, ((char *)((void *)v2)) + v242, ((char *)(v321)) + 7184);
            v240 = v240 + 1;
            v241 = v241 + 16;
            v242 = v242 + 64;
            v243 = v243 + 64;
        } while (v240 < (int32_t)v2->f0x64_32);
    }
    v322 = (struct s_1453ff480_0 *)local_190;
    v323 = *(uint32_u *)(local_1b8 + 1096);
    v2->f0x29d4_32 = 0;
    if ((int32_t)v2->f0x60_32 < 1) {
        return;
    }
    v324 = ((char *)((void *)v2)) + 0x29e0;
    v325 = v323 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v326 = 0;
    do {
        v327 = (struct s_1402c6290_91 *)sub_144f2e340(((void *)(*(uint64_u *)(v2->f0x10_64 + 104))), v326);
        v328 = v327->f0x60_32;
        ((void (*)(FD_ANYARGS))sub_1453ff480)(v322,   &v329);
        v330 = sub_14555ff00(((struct s_140105560_48 *)(v327)), v327->f0x30_32, v329, v325);
        v331 = v2->f0x29d4_32;
        v2->f0x29d4_32 = v331 + 1;
        v332 = ((char *)(v324)) + ((uint64_t)v331 << 5);
        *(uint32_u *)(((char *)(v332)) + 16) = v328;
        *(uint32_u *)(((char *)(v332)) + 20) = v330;
        v333 = v2->f0x64_32;
        if (v333 < 1) goto continue_b176;
        v334 = *(ptr_u *)(v2->f0x10_64 + 152);
        v335 = 0;
        do {
            if (*(uint64_u *)(*(uint64_u *)(((char *)(v334)) + (v335 << 3)) + 4480) == (uint64_t)v327) {
                *(uint32_u *)(((char *)((void *)v2)) + (v335 << 2) + 920) = v326;
            }
            v335 = v335 + 1;
        } while ((uint64_t)v333 != v335);
    continue_b176:
        v336 = v326 + 1;
        v326 = v336;
    } while ((int32_t)v326 < (int32_t)v2->f0x60_32);
    return;
}

void sub_1402c7d30(struct s_1402c7d30_0 *a1)
{
    uint128_t local_48;
    uint8_t local_38[16];
    uint128_t local_28;

    if (a1->f0xa0_32 != 0) {
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 240);
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 192);
        sub_1402c7db0(((struct s_14002cd70_0 *)(a1)), local_38, &local_48);
        sub_1402c7eb0(((struct s_14002cd70_0 *)(a1)), local_38, ((char *)((void *)a1)) + 176, &local_28, ((uint64_t)(((char *)((void *)a1)) + 280)));
        a1->f0xa75_8 = 1;
    }
    return;
}

void sub_1402c7db0(struct s_1402c7db0_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = *(ptr_u *)(((char *)(sub_144e25990(*(uint32_u *)(a1->f0x1160_64 + 156)))) + 24);
    v2 = *(uint128_t *)(((char *)(v1)) + 128);
    v3 = *(uint128_t *)(((char *)(v1)) + 80);
    v4 = *(uint128_t *)(((char *)(v1)) + 96);
    v5 = *(uint128_t *)(((char *)(v1)) + 112);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = sub_14513a1b0(((struct s_1402c2770_0 *)(a1)));
    v8 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)sub_14513a0e0(((struct s_1402c2770_0 *)(a1)))), as_f32((uint32_t)v7)));
    v9 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(a1->f0x1180_64 + 16), v_fadd32x4(*(uint128_t *)(((char *)((void *)a1)) + 2448), *(uint128_u *)a3));
    v10 = (uint32_t)v9;
    *(uint128_t *)a2 = v_fmuladd32x4(v5, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmuladd32x4(v3, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v2))));
    return;
}

void sub_1402c7eb0(struct s_1402c7eb0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1402c7eb0_33 *v1;
    uint32_t v2, v3, v4, v10, v36, v37, v41;
    uint64_t v5, v11, v26, v29, v30, v33, v38;
    struct s_1402c7eb0_35 *v6;
    struct s_1402c7eb0_37 *v7;
    int16_t v8, v9, v14, v15, v34;
    struct s_1402c7eb0_39 *v12;
    struct s_1402c7eb0_41 *v13;
    float v16, v20, v24;
    uint128_t v17, v18, v19, v21, v23, v25, v43;
    bool v22;
    struct s_1402c7eb0_42 *v27;
    struct s_1402c7eb0_43 *v28;
    struct s_1402c7eb0_44 *v31;
    struct s_1402c7eb0_46 *v32, *v35;
    struct s_1412362a0_0 *v39;
    struct s_1402c7eb0_47 *v40;
    struct s_1402c7eb0_48 *v42;
    uint64_t local_158;
    uint8_t local_148[6];
    uint32_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[7];
    uint8_t local_100[160];

    v1 = (struct s_1402c7eb0_33 *)a5;
    v2 = *(uint32_u *)(a1->f0x1160_64 + 156);
    if (__builtin_expect(!!((uint8_t)sub_144efcdd0(v2) != 0), 1)) {
        sub_145462450(a1); return;
    }
    if ((uint8_t)sub_144dc3fc0(v2) != 0) {
        if ((uint8_t)sub_144dd11b0(v2) != 0) {
            sub_145462450(a1); return;
        }
    }
    if ((a1->f0x119c_8 & 1) != 0) {
        return;
    }
    v3 = v1->f0x0_32;
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
        if (*(uint16_u *)(v5 + 8) != (uint16_t)(v3 >> 16)) {
            return;
        }
        v6 = ((struct s_1402c7eb0_35 *)(*(ptr_u *)v5));
        if (v6 == NULL) {
            return;
        }
        v7 = ((struct s_140039400_35 *)(*(ptr_u *)(v6->f0x8_64 + 32)));
        if (v7 == NULL) {
            return;
        }
        if (v7->f0x10_8 != 6) {
            v4 = v2;
        } else {
            v8 = v1->f0x4_16;
            if (v8 == 0xfffe) {
                v4 = v2;
            } else {
                v9 = (uint16_t)sub_1403dc2f0(v6, v8);
                if (v9 == 0xffff || v9 >= v7->f0x9a_16) {
                    return;
                }
                if (*(uint64_u *)(v7->f0x70_64 + ((uint64_t)v9 << 3)) == 0) {
                    return;
                }
                v4 = *(uint32_u *)(a1->f0x1160_64 + 156);
            }
        }
    }
    sub_14540e280(v4, a1->f0x11ae_16, ((struct s_1402c5990_0 *)(local_108)));
    if (*(uint32_u *)local_108 != 0) {
        sub_14540e280(*(uint32_u *)(a1->f0x1160_64 + 156), a1->f0x11ae_16, ((struct s_1402c5990_0 *)(local_148)));
        sub_14540e280(*(uint32_u *)(a1->f0x1160_64 + 156), a1->f0x11ae_16, ((struct s_1402c5990_0 *)(&local_140)));
        v10 = local_140;
        v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v10 << 4);
        if (*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)) {
            return;
        }
        v12 = ((struct s_1402c7eb0_39 *)(*(ptr_u *)v11));
        if (v12 == NULL) {
            return;
        }
        v13 = ((struct s_140039400_35 *)(*(ptr_u *)(v12->f0x8_64 + 32)));
        if (v13 == NULL) {
            return;
        }
        if (v13->f0x10_8 == 6) {
            v14 = *(uint16_u *)&local_148[4];
            if (v14 != 0xfffe) {
                v15 = (uint16_t)sub_1403dc2f0(v12, v14);
                if (v15 == 0xffff || v15 >= v13->f0x9a_16) {
                    return;
                }
                if (*(uint64_u *)(v13->f0x70_64 + ((uint64_t)v15 << 3)) == 0) {
                    return;
                }
            }
        }
    }
    v16 = a1->f0xad4_f32;
    v17 = *(uint128_t *)a3;
    if (__builtin_expect(!!(v16 > 0.0f), 0)) {
        v18 = *(uint128_t *)a4;
        v19 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v17, *(uint128_u *)a2), v18), 0, 0, 1, 2, 7);
        v20 = a1->f0xad0_f32;
        v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v22 = f32_unordered(v20, 3.4028235e38f);
        v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        if (f32_lessgreater(v20, 3.4028235e38f) || v22) {
            v24 = v20;
        } else {
            a1->f0xad0_32 = v23;
            v24 = as_f32((uint32_t)v23);
            v18 = *(uint128_t *)a4;
        }
        v25 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)v23), v24 * v16));
        v17 = v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v17);
    }
    *(uint32_u *)local_108 = 5;
    *(uint16_u *)&local_108[4] = 257;
    *(uint8_t *)&local_108[6] = 0;
    *(uint64_u *)local_100 = 0xffffffff00000000;
    *(uint8_t *)&local_100[34] = 0;
    *(uint16_u *)&local_100[32] = 256;
    *(uint64_u *)&local_100[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_100[24] = 0x3f80000000000000;
    *(uint8_t *)&local_100[36] = 0;
    *(uint64_u *)&local_100[40] = 0x461c4000;
    *(v256_u *)&local_100[104] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_100[135] = 0;
    sub_14540e280(*(uint32_u *)(a1->f0x1160_64 + 156), a1->f0x11ae_16, ((struct s_1402c5990_0 *)(local_100)));
    v26 = v1->f0x0_64;
    v27 = ((struct s_140058310_32 *)(*(ptr_u *)&g_14a9b33c0));
    v28 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    *(uint64_u *)&local_100[8] = v26;
    *(uint128_t *)&local_100[72] = *(uint128_t *)a2;
    *(uint128_t *)&local_100[88] = v17;
    *(uint128_t *)&local_100[56] = *(uint128_t *)a4;
    *(uint8_t *)&local_100[138] = 0;
    *(uint64_u *)&local_100[144] = v27->f0x218_64;
    v29 = v28->f0x28_64 + ((uint32_t)(uint16_t)v26 << 4);
    if (*(uint16_u *)(v29 + 8) != (uint16_t)(v26 >> 16)) {
        v30 = 0;
    } else {
        v31 = ((struct s_1402c7eb0_44 *)(*(ptr_u *)v29));
        if (v31 == NULL) {
            v30 = 0;
        } else {
            v32 = ((struct s_14010e990_37 *)(*(ptr_u *)(v31->f0x8_64 + 32)));
            if (v32 == NULL) {
                v30 = 0;
            } else {
                v33 = v26 >> 32;
                if (__builtin_expect(!!((((uint16_t)(v26 >> 32) == 0xfffe) | (v32->f0x10_8 != 6)) == 0), 1)) {
                    v34 = (uint16_t)sub_1403dc2f0(v31, v33);
                    if (v34 == 0xffff) {
                        v30 = 0;
                    } else if (v34 >= v32->f0x9a_16) {
                        v30 = 0;
                    } else {
                        v35 = ((struct s_14010e990_37 *)(*(ptr_u *)(v32->f0x70_64 + ((uint64_t)v34 << 3))));
                        if (v35 == NULL) {
                            v30 = 0;
                        } else {
                            v36 = v1->f0x6_16;
                            v30 = VCALL(v35, 9)(v35, (uint16_t)((uint16_t)v36 == 0xffff ? 0 : v36));
                        }
                    }
                } else {
                    v37 = v26 >> 48;
                    v30 = VCALL(v32, 9)(v32, (uint16_t)((uint16_t)v37 == 0xffff ? 0 : v37));
                }
            }
        }
    }
    *(uint64_u *)&local_100[152] = v30;
    *(uint32_u *)&local_100[24] = 0x41200000;
    if (a1->f0xa72_16 == 0) {
        v38 = (uint64_t)local_148;
        v39 = (struct s_1412362a0_0 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
    } else {
        v40 = ((struct s_1401184e0_32 *)(*(ptr_u *)&g_14a95dee0));
        v41 = a1->f0xa70_32;
        v42 = (struct s_1402c7eb0_48 *)sub_14517ef70(((void *)(v40->f0x20bb0_64)), v41);
        if (v42 != NULL) {
            if (__builtin_expect(!!((v42->f0x18_64 & 0xffffffffffff) == (*(uint64_u *)local_100 & 0xffffffffffff) && (v42->f0x20_64 & 0xffffffffffff) == (v26 & 0xffffffffffff)), 1)) {
                local_118 = *(uint128_t *)&local_100[56];
                local_128 = *(uint128_t *)&local_100[88];
                local_138 = *(uint128_t *)&local_100[72];
                local_158 = (uint64_t)&local_118;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v43);
                sub_140fd18b0(((struct s_1400535c0_34 *)(v42)), (uint32_t)(uint16_t)v43 | 0x10000, &local_138, &local_128, local_158);
                return;
            }
        }
        sub_144fe1540(((struct class_14668ad08 *)(((char *)((void *)v40)) + 0x20ba0)), v41);
        v38 = (uint64_t)local_148;
        v39 = (struct s_1412362a0_0 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
    }
    sub_141236280(v39, ((struct s_14025a090_1 *)(v38)), ((struct s_14006aff0_33 *)(local_108)));
    a1->f0xa70_32 = *(uint32_u *)v38;
    a1->f0xa74_8 = 0;
    return;
}

struct class_1461fa1c0 *class_1461fa1c0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461fa1c0_vtbl *)((void *)&g_1461fa1c0));
    this->f0x34f0_64 = 22;
    this->f0x3178_64 = 22;
    this->f0x29e0_64 = 22;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void class_1465118d0::vf145(uint128_t a2)
{
    int32_t v1, v5, v6, v8, v9, v12;
    struct s_1402c8600_2 *v2;
    struct s_1402c8430_32 *v3;
    bool v4;
    uint64_t v7, v10, v13;
    void *v11;
    struct s_143d37fd0_0 *v14;
    uint8_t local_a9[1];
    uint8_t local_a8[32];

    v1 = this->f0x9c_32;
    v2 = (struct s_1402c8600_2 *)sub_145057780(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1402c8430_32 *)sub_1450572a0(v1);
    v4 = v3 == NULL;
    if (__builtin_expect(!!(v4), 0)) {
        v5 = v1;
        v6 = 0;
    } else {
        *(ptr_u *)local_a8 = local_a9;
        *(ptr_u *)&local_a8[16] = (void *)sub_140004380;
        *(ptr_u *)&local_a8[8] = (void *)sub_141f703c0;
        *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
        v6 = (uint32_t)sub_14506ccf0(v3, ((struct s_140007b80_0 *)(local_a8)));
        v5 = this->f0x9c_32;
    }
    v7 = ((uint64_t)(((char *)(sub_144ec2d10(v5))) + 264));
    *(uint32_u *)v7 = 0x3f800000;
    v8 = *(uint32_u *)v7;
    if (__builtin_expect(!!((uint8_t)sub_1402cdf20(((struct class_146511430 *)(this))) != 0), 0)) {
        sub_143810480(this, a2);
    }
    if (v4 || (v3->f0x10_8 & 4) == 0) {
        v9 = 0x7f7fffff;
    } else if ((uint8_t)sub_140c26840(v3->f0xec_32, ((struct s_140c26840_1 *)(v3->f0xf0_64))) != 0) {
        v9 = 0x3dcccccd;
    } else {
        v9 = 0x7f7fffff;
    }
    sub_1402c8600(((struct class_146511430 *)(this)), ((struct s_1402c8600_1 *)(local_a8)), v2);
    v10 = sub_1402c4c80(this->f0x9c_32);
    v11 = ((char *)((void *)v2)) + 32;
    if (__builtin_expect(!!((uint8_t)v10 == 0), 0)) {
        sub_1438e5d50(((struct s_1402c8c70_0 *)(v11)), this, ((struct s_1438e5d50_2 *)(local_a8)), v8, v6, v9);
    } else {
        sub_1402c8c70(((struct s_1402c8c70_0 *)(v11)), ((struct class_146510ac0 *)(this)), ((struct s_1402c8c70_2 *)(local_a8)));
    }
    v12 = this->f0x9c_32;
    v13 = sub_144eb3750(v12);
    if (__builtin_expect(!!(v13 != 0 && v13 == *(uint64_u *)&g_14ab56e38), 0)) {
        v14 = (struct s_143d37fd0_0 *)sub_145299740(v12);
        if (v14 != NULL) {
            sub_143d37fd0(v14);
        }
    }
    return;
}

void sub_1402c8600(struct s_1402cd640_0 *a1, struct s_1402c8600_1 *a2, struct s_1402c8600_2 *a3)
{
    sub_1402cd640(a1, a2);
    a3->f0x320_32 = a2->f0x34_32;
    return;
}

void sub_1402c8630(struct class_146511430 *a1)
{
    uint32_t v1, v8;
    struct s_1402c8630_32 *v2;
    uint128_t v3, v12, v13;
    float v4, v10, v11;
    struct s_1402c8630_33 *v5;
    struct s_1402c8630_34 *v6;
    void *v7;
    struct s_1402c8630_35 *v9;
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[40];
    uint8_t local_88[48];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1402c8630_32 *)sub_144dd1230(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if ((v2->f0x10_8 & 1) == 0) {
        return;
    }
    local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_d8, local_c8);
    v4 = *(float_u *)&local_c8[8];
    v3 = *(uint128_t *)local_c8;
    v5 = (struct s_1402c8630_33 *)sub_144db7a10(v1);
    v6 = (struct s_1402c8630_34 *)sub_144fe37f0(v1);
    v7 = (void *)v6->f0x38_64;
    v8 = (uint32_t)sub_14519e820(v6->f0x30_32, v7, *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104));
    if (v8 == -1) {
        v9 = NULL;
    } else {
        v9 = ((struct s_1402c8630_35 *)(*(ptr_u *)(v6->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v7)) + (uint64_t)(v8 >> 4) * 144 + ((uint64_t)(v8 & 0xf) << 3) + 20) << 3))));
    }
    *(uint128_t *)local_b8 = v3;
    *(uint64_u *)&local_b8[16] = 0x3e4ccccd00000001;
    *(uint128_u *)&local_b8[24] = 0;
    *(ptr_u *)local_88 = &local_ec;
    *(v256_u *)&local_88[8] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[40] = 0;
    if ((uint32_t)sub_1453325c0(((struct s_1453325c0_0 *)(((char *)((void *)v2)) + 16)), ((struct s_1453325c0_1 *)(local_b8)), ((struct s_1453325c0_2 *)(local_88))) != 0) {
        if (v2->f0x44_f32 > v9->f0x158_f32) {
            class_1462e6510__vf70((struct class_1462e6510 *)a1, local_b8);
            v10 = *(float_u *)&local_b8[8];
            v11 = f32_min_x86((as_f32(local_ec) - (v4 + v10)) / f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000))), v10), 1.5f);
            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v5->f0x8_64,   &v12);
            v13 = (uint128_t)as_u32(as_f32((uint32_t)v12) * -10.0f * v11);
            local_e8 = v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), u128(0x3f800000, 0x0));
            sub_1402c9390(v5, &local_e8);
        }
    }
    return;
}

void sub_1402c8810(struct s_1402c8810_0 *a1, struct s_1402c8810_1 *a2, float a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8;
    float v7;
    uint128_t local_58;
    uint8_t local_48[12];

    if (__builtin_expect(!!(a2->f0xfa_8 == 2), 0)) {
        if (a3 > 0.0f) {
            v1 = *(uint128_t *)a4;
            v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
            v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 0.1f) {
                v4 = *(uint128_t *)(((char *)((void *)a2)) + 96);
                v5 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)((void *)a2)) + 64)), 0, 0, 1, 2, 7);
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                v7 = as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000))) * a3;
                ((uint64_t (*)(FD_ANYARGS))sub_140577660)(a1->f0x8_64, local_48);
                v8 = (uint128_t)as_u32(v7 * *(float_u *)&local_48[8]);
                local_58 = v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v4);
                sub_1402c95e0(a1, &local_58);
            }
        }
    }
    return;
}

void class_1461f8040::vf17(uint64_t a2)
{
    uint8_t v1, v2;
    struct s_1402c88e0_32 *v3;
    struct s_144e25a70_0 *v4;
    struct s_1400746e0_0 *v5;
    struct s_1402c88e0_33 *v6;
    uint64_t v7, v8;
    uint32_t local_24;

    v1 = this->f0x8_8;
    v2 = v1;
    if (__builtin_expect(!!(((~v1 | (uint8_t)a2) & 1) == 0), 0)) {
        this->f0xa4_32 = 0;
        this->sub_1402d0b80();
        v2 = this->f0x8_8;
    } else if (((~(uint8_t)a2 | v1) & 1) == 0) {
        this->f0xa4_32 = 0x3f800000;
    }
    this->f0x8_8 = (uint8_t)((uint32_t)a2 << 1) | (uint8_t)a2 | (v2 & 0xfc);
    v3 = (struct s_1402c88e0_32 *)this->f0x10_64;
    v4 = (struct s_144e25a70_0 *)sub_144e258f0(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1400746e0_0 *)VCALL(v3, 21)(v3);
    sub_1400746e0(v5, this->f0x34_32, &local_24);
    v6 = (struct s_1402c88e0_33 *)sub_144e25a70(v4, local_24);
    if (__builtin_expect(!!((uint8_t)sub_140baad40(this) != 0), 0)) {
        v7 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        v8 = (__clobbered_r9 & 0xffffffffffffff00) | 2;
        sub_140489190(((struct class_146208640 *)(v6)), this->f0xb8_16, v7, v8, 0, 1);
        sub_140489190(((struct class_146208640 *)(v6)), this->f0xba_16, v7, v8, 0, 1);
    }
    if (v6->f0x155_8 == 3) {
        v6->f0x1bc_8 = v6->f0x1bc_8 | 0x80;
    }
    return;
}

uint64_t class_146511430::vf146(float a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v25, v26, v27, v28, v29, v30, v33,
        v34, v37, v38, v39, v40, v44, v51;
    struct s_1402c89f0_32 *v2;
    void *v9, *v13, *v24, *v31, *v35, *v43, *v46, *v48;
    uint128_t v10, v14, v22, v23, v32, v36, v42, v45, v47, v49, v50;
    uint64_t v19;
    struct s_1402c89f0_34 *v20;
    struct s_1402c89f0_35 *v21;
    struct s_1402c89f0_38 *v41;

    v1 = this->f0x9c_32;
    v2 = (struct s_1402c89f0_32 *)sub_144fe37f0(v1);
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return v3;
    }
    v4 = v3 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v2->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v4;
        v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_1402c8a97;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return v4;
                }
                v19 = *(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20);
                v20 = ((struct s_1402594d0_32 *)(*(ptr_u *)(v2->f0x28_64 + (v19 << 3))));
                if (v20 == NULL) {
                    return v19;
                }
                v21 = (struct s_1402c89f0_35 *)sub_144e25990(v1);
                v22 = (uint128_t)as_u32(a2);
                v19 = *(uint64_u *)(v21->f0x18_64 + 8);
                v23 = (uint128_t)as_u32(a2 * v20->f0x108_f32);
                v24 = (void *)(v19 + 128);
                *(uint128_t *)v24 = v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)v24, 0, 1, 2, 7);
                v25 = v2->f0x30_32;
                if (v25 != 0) {
                    v26 = v25 - 1;
                    v27 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
                    v28 = ((v27 >> 16) ^ v27) * 0x85ebca6b;
                    v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
                    v30 = (v29 >> 16) ^ v29;
                    v31 = (void *)v2->f0x38_64;
                    v32 = (uint8_t)v30 & 0x7f;
                    v33 = v30 >> 7;
                    for (;;) {
                        v34 = v33 & v26;
                        v35 = ((char *)(v31)) + (uint64_t)v34 * 144;
                        v36 = *(uint128_t *)v35;
                        v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v37 != 0) {
                            v38 = (uint16_t)v37;
                            do {
                                v39 = ctz32(v38);
                                if (*(uint32_u *)(((char *)(v35)) + ((uint64_t)v39 << 3) + 16) != v27) goto continue_1402c8ba7;
                                v40 = (v34 << 4) | v39;
                                if (v40 == -1) goto break_1402c8c07;
                                v41 = ((struct s_140006c10_32 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v31)) + (uint64_t)(v40 >> 4) * 144 + ((uint64_t)(v39 & 0xf) << 3) + 20) << 3))));
                                if (v41 == NULL) goto break_1402c8c07;
                                v42 = v41->f0xc_32;
                                v43 = (void *)(v19 + 144);
                                *(uint128_t *)v43 = v_shuffle32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)v43, 0, 1, 2, 7);
                                goto break_1402c8c07;
                            continue_1402c8ba7:
                                v44 = (v38 - 1) & v38;
                                v38 = v44;
                            } while (v38 != 0);
                        }
                        if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) break;
                        v33 = v34 + 1;
                    }
                }
            break_1402c8c07:
                v45 = *(uint128_t *)(((char *)((void *)v20)) + 272);
                v46 = (void *)(v19 + 176);
                v47 = *(uint128_t *)v46;
                v48 = (void *)(v19 + 192);
                v49 = *(uint128_t *)v48;
                *(uint128_t *)v46 = v_shuffle32x4(v_select32x4(v_fcmp_oeq32x4(v45, 0), v47, v_fmul32x4(v45, v_shuffle32x4(v22, v22, 0, 0, 0, 0))), v47, 0, 1, 2, 7);
                v50 = *(uint128_t *)(((char *)((void *)v20)) + 288);
                *(uint128_t *)v48 = v_shuffle32x4(v_select32x4(v_fcmp_oeq32x4(v50, 0), v49, v50), v49, 0, 1, 2, 7);
                return v19;
            continue_1402c8a97:
                v51 = (v16 - 1) & v16;
                v16 = v51;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
            v19 = v4;
            break;
        }
        v11 = v12 + 1;
    }
    return v19;
}

void sub_1402c8c70(struct s_1402c8c70_0 *a1, struct class_146510ac0 *a2, struct s_1402c8c70_2 *a3)
{
    uint32_t v1, v11;
    uint128_t v2, v3, v5, v8, v9, v10, v12, v13, v14, v17, v18, v19, v20, v21, v23;
    float v4, v7;
    void *v6, *v15, *v16, *v22;
    uint8_t local_248[16];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[32];
    uint8_t local_1e8[12];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint128_t local_188;
    uint8_t local_178[256];

    sub_1402c9150(((struct s_1402c9150_0 *)(a1)), a2->f0x9c_32);
    sub_1402c91f0(((struct s_1402c91f0_0 *)(a1)), a2);
    *(uint64_u *)local_178 = 0x3f800000;
    *(uint64_u *)&local_178[8] = 0;
    *(uint64_u *)&local_178[24] = 0;
    *(uint64_u *)&local_178[16] = 0x3f80000000000000;
    *(uint64_u *)&local_178[32] = 0;
    *(uint64_u *)&local_178[40] = 0x3f800000;
    *(v256_u *)&local_178[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[108] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_178[140] = 1;
    *(uint8_t *)&local_178[142] = 0;
    *(v256_u *)&local_178[144] = v256(0, 0, 0, 0);
    *(ptr_u *)&local_178[176] = ((char *)((void *)a1)) + 448;
    *(ptr_u *)&local_178[184] = ((char *)((void *)a1)) + 480;
    *(uint64_u *)&local_178[192] = 0;
    *(ptr_u *)&local_178[208] = ((char *)((void *)a1)) + 496;
    *(ptr_u *)&local_178[216] = ((char *)((void *)a1)) + 464;
    *(uint32_u *)&local_178[224] = 0;
    *(uint128_t *)&local_178[240] = 0;
    local_188 = *(uint128_t *)(((char *)((void *)a1)) + 688);
    sub_1402c9ef0(((struct s_1400016d0_33 *)(a2)), ((struct s_1402c9ef0_1 *)(local_178)), a1->f0x2a8_32, &local_188);
    sub_1402c93b0(((struct s_1402c93b0_0 *)(a1)), a2, *(uint8_t *)&local_178[142]);
    if ((int32_t)a1->f0x1e4_32 >= 1) {
        sub_1402c9420(((struct s_1402c9420_0 *)(a1)), a3->f0x0_32);
    }
    sub_1402c97c0(((struct s_1402c97c0_0 *)(a1)), a3->f0x8_32);
    sub_1402ca680(((struct s_1402ca680_0 *)(a1)), ((struct s_1402ca680_1 *)(local_178)), ((struct s_1402ca680_2 *)(a3)));
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_198);
    sub_1402cb1a0(a1->f0x1e4_32, ((void *)(a1->f0x1e8_64)), a3, local_198);
    sub_1402cb7d0(a1, a2, a3);
    sub_1402c9600(a1, ((struct s_1400016d0_33 *)(a2)), a3, ((struct s_1402c9ef0_1 *)(local_178)));
    sub_1402ca950(a1, a2, local_178, a3);
    v1 = *(uint32_u *)&g_14abbef54;
    v2 = *(uint128_t *)&local_178[80];
    v3 = *(uint128_t *)&local_178[64];
    local_1a8 = 0;
    local_1b8 = 0;
    local_1c8 = v2;
    local_1d8 = v3;
    sub_1402c9920(((struct s_14003c490_41 *)(a1)), a2, &local_1d8, &local_1c8, ((uint64_t)(&local_1a8)), ((uint64_t)(&local_1b8)), v1);
    v4 = *(float_u *)&local_178[128];
    v5 = local_1a8;
    v6 = ((char *)((void *)a2)) + 96;
    v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v4), 0, 32), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)));
    v8 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    a1->f0x5c_f32 = v7 * 0.10204081f * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    *(uint128_t *)local_208 = v5;
    sub_1402c9260(local_208, ((struct s_1400016d0_33 *)(a2)));
    v10 = local_1b8;
    local_218 = v10;
    sub_1402c94b0(&local_218, ((struct s_1400016d0_33 *)(a2)));
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_1e8);
    local_228 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_228, local_248);
    v11 = *(uint32_u *)&local_248[8];
    v12 = sub_14018f650(((struct s_1400016d0_33 *)(a2)), v11);
    sub_1402c9190(local_248, *(uint32_u *)&local_1e8[8], v11, v12);
    v13 = *(uint128_t *)local_248;
    v14 = (uint128_t)as_u32(*(float_u *)&local_178[128] * 9.8f);
    local_238 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v13);
    sub_1402c9260(&local_238, ((struct s_1400016d0_33 *)(a2)));
    sub_1402c96b0(a2, ((char *)((void *)a1)) + 176, a3->f0x30_f32 * a3->f0x2c_f32);
    if (__builtin_expect(!!(*(uint8_t *)&local_178[142] != 0 || a1->f0x288_8 == 1), 0)) {
        sub_1402d4c90(a2, a3);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 416) = v_fmuladd32x4(v13, u128(0x411ccccd411ccccd, 0x411ccccd411ccccd), v_fmul32x4(v5, v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0)));
    v15 = ((char *)((void *)a2)) + 64;
    v16 = ((char *)((void *)a2)) + 80;
    v17 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)v15), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)v16), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)v6), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v18, 0, 2, 4, 6), v_shuffle32x4(v19, v18, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v17, v18, 0, 2, 4, 6), v_shuffle32x4(v17, v18, 1, 3, 5, 7));
    v22 = ((char *)((void *)a1)) + 432;
    *(uint128_t *)v22 = v_fadd32x4(v_shuffle32x4(v21, v20, 0, 2, 4, 6), v_shuffle32x4(v21, v20, 1, 3, 5, 7));
    sub_1402c9110(*(uint64_u *)(sub_1450bb780(a2->f0x9c_32) + 8));
    *(uint128_t *)v22 = v_fmul32x4(*(uint128_t *)&local_208[16], *(uint128_u *)v22);
    v23 = (uint32_t)v10;
    *(uint128_t *)v22 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), *(uint128_u *)v6, v_fmuladd32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), *(uint128_u *)v16, v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)v15)));
    return;
}

void sub_1402c9110(uint64_t a1)
{
    uint64_t rdx;
    uint64_t v1;
    void *v2;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = (void *)sub_144dd1490(((struct s_14002cd70_0 *)(*(uint64_u *)(v1 + 32))), ((struct s_14002cd70_0 *)(*(uint64_u *)(v1 + 56))));
    VCALL(v2, 10)(v2, rdx); return;
}

struct s_1402c9150_16 *sub_1402c9150(struct s_1402c9150_0 *a1, uint32_t a2)
{
    struct s_1402c9150_16 *v1;

    v1 = (struct s_1402c9150_16 *)sub_144ec2d10(a2);
    if (v1 != NULL) {
        a1->f0x29c_f32 = f32_max_x86(v1->f0x8c_f32, 0.0f);
    }
    return v1;
}

void sub_1402c9190(void *a1, float a2, float a3, float a4)
{
    float v1;
    uint128_t v2;

    *(uint128_t *)a1 = 0;
    if (__builtin_expect(!!(a4 > 0.0f && a2 > 0.0f), 0)) {
        v1 = a4 / (2700.0f - a3 + a4);
        v2 = (uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(1.0f, v1));
        *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), u128(0x80000000c0000000, 0x8000000080000000));
    }
    return;
}

void sub_1402c91f0(struct s_1402c91f0_0 *a1, struct class_146510ac0 *a2)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t v3, v4;
    float v5;

    v1 = ((uint64_t (*)(FD_ANYARGS))sub_1402ca120)(a2, a2,   &v2);
    v3 = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)v1 == 0) {
        a1->f0x294_32 = v3;
        v4 = v3;
    } else {
        v4 = a1->f0x294_32;
    }
    v5 = f32_fma((float)(int64_t)(uint64_t)(v3 - v4), -0.00033333333f, 1.0f);
    a1->f0x298_32 = ~insert128(v2, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
    return;
}

uint64_t sub_1402c9260(void *a1, struct s_1402c9260_1 *a2)
{
    uint128_t v1, v2, v3, v4, v7, v9;
    float v5, v6, v8;
    uint32_t v10;
    struct s_1402c9260_34 *v11;
    void *v12;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(a2->f0x9c_32) + 8),   &v4);
    v5 = f32_max_x86(1.0f, as_f32((uint32_t)v4)) * 150.0f;
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v6 >= v5 * v5), 0)) {
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(a2->f0x9c_32) + 8),   &v7);
        v8 = as_f32(rsqrtss(as_u32(v6)));
        v9 = (uint128_t)as_u32(f32_max_x86(1.0f, as_f32((uint32_t)v7)) * 149.9f / as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v6, -0.5f, 0.5f), v8, v8) * v6), 0, 32))));
        v1 = v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v1);
    }
    v10 = a2->f0x9c_32;
    if (__builtin_expect(!!(a2->f0x30_8 != 2), 0)) {
        v11 = (struct s_1402c9260_34 *)sub_1450bb780(v10);
        local_48 = v1;
        v12 = (void *)sub_14084f010(v11->f0x8_64, &local_48);
    } else {
        v12 = (void *)sub_144db7a10(v10);
        local_58 = v1;
        sub_1402c9390(v12, &local_58);
    }
    return (uint64_t)v12;
}

void sub_1402c9390(void *a1, void *a2)
{
    void *v1;

    v1 = ((char *)(a1)) + 1024;
    *(uint128_t *)v1 = v_fadd32x4(*(uint128_t *)v1, *(uint128_u *)a2);
    return;
}

void sub_1402c93b0(struct s_1402c93b0_0 *a1, struct class_146510ac0 *a2, uint8_t a3)
{
    uint32_t v1, v2;
    void *v3;

    v1 = *(uint32_u *)&g_14abbef44;
    if (a1->f0x110_32 != v1) {
        a1->f0x110_32 = v1;
        if (a2 != NULL) {
            v2 = *(uint32_u *)&g_14abbef40 - a1->f0x294_32;
            v3 = ((char *)((void *)a1)) + 288;
            sub_1402ccc00(((struct s_1402ccc00_0 *)(v3)), ((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), a2, v2, a3);
        }
    }
    return;
}

void sub_1402c9420(struct s_1402c9420_0 *a1, float a2)
{
    float v1, v2, v3, v4;
    uint128_t v5;

    v1 = a1->f0x60_f32;
    v2 = f32_fma(a2, 0.5f, 0.5f);
    v3 = *(float_u *)&g_14abbef4c * a1->f0x70_f32;
    v4 = v2 - v1;
    if (!(f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4) > v3)) {
        v5 = insert128(0x3f000000, as_u32(v2), 0, 32);
    } else {
        v5 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(0x3f000000, (uint32_t)-(int32_t)(v4 == 0.0f), 0, 32) & 0x3f800000)), v3, v1));
    }
    a1->f0x60_32 = ~insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v5))), 0, 32);
    return;
}

void sub_1402c94b0(void *a1, struct s_1402c94b0_1 *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v14;
    void *v2, *v17;
    float v11, v12, v13;
    uint32_t v15;
    uint64_t v16;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a1;
    v2 = *(ptr_u *)(a2->f0x38_64 + 8);
    v3 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)((void *)a2)) + 64)), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)((void *)a2)) + 80)), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)((void *)a2)) + 96)), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v4, 0, 2, 4, 6), v_shuffle32x4(v5, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v3, v4, 0, 2, 4, 6), v_shuffle32x4(v3, v4, 1, 3, 5, 7));
    VCALL(v2, 10)(v2, &local_58, v6);
    v8 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v7, v6, 0, 2, 4, 6), v_shuffle32x4(v7, v6, 1, 3, 5, 7)), local_58);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    v13 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32)));
    if (__builtin_expect(!!(v13 > 100.0f), 0)) {
        v14 = (uint128_t)as_u32(99.9999f / v13);
        v1 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v1);
    }
    v15 = a2->f0x9c_32;
    if (__builtin_expect(!!(a2->f0x30_8 != 2), 0)) {
        v16 = *(uint64_u *)(sub_1450bb780(v15) + 8);
        local_68 = v1;
        sub_14084f1f0(v16, &local_68);
    } else {
        v17 = (void *)sub_144db7a10(v15);
        local_78 = v1;
        sub_1402c95e0(v17, &local_78);
    }
    return;
}

uint128_t sub_1402c95e0(void *a1, void *a2)
{
    void *v1;
    uint128_t v2;

    v1 = ((char *)(a1)) + 1040;
    v2 = v_fadd32x4(*(uint128_t *)v1, *(uint128_u *)a2);
    *(uint128_t *)v1 = v2;
    return v2;
}

void sub_1402c9600(void *a1, struct s_1402d2be0_0 *a2, void *a3, struct s_1402d2be0_1 *a4)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint64_t local_80;
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = (uint128_t)as_u32(*(float_u *)&g_14abbef4c * 0.5f);
    local_80 = (uint64_t)sub_1403b7d80;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_58)), a1, 0, &local_80, 8);
    *(ptr_u *)&local_58[24] = (void *)sub_1403b4dc0;
    v2 = *(uint128_u *)local_58;
    v3 = *(uint64_u *)&local_58[16];
    *(uint64_u *)&local_78[24] = *(uint64_u *)&local_58[24];
    *(uint64_u *)&local_78[16] = v3;
    *(uint128_u *)local_78 = v2;
    sub_1402d2be0(a2, a4, ((uint64_t)(a3)), v1, ((uint64_t)(local_78)));
    return;
}

void sub_1402c96b0(struct class_146510ac0 *a1, void *a2, uint128_t a3)
{
    uint128_t v1, v2, v3, v7, v8, v9, v10, v11, v12, v13;
    void *v4, *v5, *v6;
    uint128_t local_78;
    uint8_t local_68[32];
    uint128_t local_48;
    uint128_t local_38;

    sub_1402c9b90(&local_38, a1, a2, a3);
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(a1->f0x9c_32) + 8),   &v1);
    v2 = (uint32_t)v1;
    *(uint128_t *)local_68 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), local_38);
    sub_1402c9260(local_68, ((struct s_1400016d0_33 *)(a1)));
    sub_1402c9d40(&local_48, a1, a2, a3);
    v3 = local_48;
    v4 = ((char *)((void *)a1)) + 64;
    v5 = ((char *)((void *)a1)) + 80;
    v6 = ((char *)((void *)a1)) + 96;
    v7 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)v4), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)v5), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)v6), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v8, 0, 2, 4, 6), v_shuffle32x4(v9, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v7, v8, 0, 2, 4, 6), v_shuffle32x4(v7, v8, 1, 3, 5, 7));
    sub_140577660(*(uint64_u *)(sub_1450bb780(a1->f0x9c_32) + 8));
    v12 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v11, v10, 0, 2, 4, 6), v_shuffle32x4(v11, v10, 1, 3, 5, 7)), *(uint128_u *)&local_68[16]);
    v13 = (uint32_t)v12;
    local_78 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), *(uint128_u *)v6, v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), *(uint128_u *)v5, v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)v4)));
    sub_1402c94b0(&local_78, ((struct s_1400016d0_33 *)(a1)));
    return;
}

void sub_1402c97c0(struct s_1402c97c0_0 *a1, float a2)
{
    int32_t v1;
    float v2, v5, v6, v10, v11, v13, v14, v15, v16, v17;
    void *v3, *v8;
    uint64_t v4, v7;
    struct s_1402c97c0_32 *v9;
    uint128_t v12;

    v1 = a1->f0x1c4_32;
    if (v1 < 1) {
        return;
    }
    v2 = *(float_u *)&g_14abbef4c;
    v3 = (void *)a1->f0x1c8_64;
    v4 = ((int64_t)v1 << 3) + ((int64_t)v1 << 6);
    v5 = f32_min_x86(1.0f, f32_max_x86(0.0f, as_f32(as_u32(a2) ^ 0x80000000)));
    v6 = *(float_u *)&g_14abbef54;
    v7 = 0;
    do {
        v8 = ((char *)(v3)) + v7;
        v9 = ((struct s_1402c97c0_32 *)(*(ptr_u *)(((char *)(v8)) + 8)));
        v10 = v9->f0x38_f32;
        v11 = v9->f0x34_f32;
        v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 != -1.0f), (uint128_t)as_u32(v11), (uint128_t)a1->f0x2c4_32);
        if (__builtin_expect(!!(!(v10 >= 0.0f)), 1)) {
            v13 = as_f32((uint32_t)v12);
            goto continue_b3;
        }
        v13 = f32_fma(v5, as_f32((uint32_t)v12) - v10, v10);
        v14 = v9->f0x3c_f32;
        if (!(v14 > 0.0f)) goto continue_b3;
        v15 = *(float_u *)(((char *)(v8)) + 36);
        v16 = v15 - v13;
        if (f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16) * v6 > v14) {
            v17 = v13 - v15;
            v13 = f32_fma(v2, as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v17 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v12, (uint32_t)-(int32_t)(v17 == 0.0f), 0, 32) & 0x3f800000)) * v14, v15);
        }
    continue_b3:
        *(float_u *)(((char *)(v8)) + 36) = v13;
        v7 = v7 + 72;
    } while (v4 != v7);
    return;
}

void sub_1402c9920(struct s_1402c9ae0_0 *a1, struct class_146510ac0 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1;
    uint128_t v2, v4, v6, v7, v8, v9, v10;
    v256_t v3;
    struct s_1402c9920_32 *v5;
    void *v11, *v12;
    uint64_t v13;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[32];
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint8_t local_a8[64];

    v1 = a7;
    sub_1402ca140(local_e8, ((struct s_1400016d0_33 *)(a2)));
    v2 = *(uint128_t *)&local_e8[48];
    v3 = *(v256_u *)local_e8;
    *(v256_u *)&local_a8[16] = *(v256_u *)&local_e8[16];
    *(v256_u *)local_a8 = v3;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_a8[48] = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v2);
    v5 = (struct s_1402c9920_32 *)sub_1450bb780(a2->f0x9c_32);
    sub_144e40a00(v5, local_e8);
    sub_144fe4920(v5, &local_f8);
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v5->f0x8_64,   &v6);
    sub_140577660(v5->f0x8_64);
    v7 = local_f8;
    v8 = *(uint128_t *)a3;
    v9 = *(uint128_t *)&local_118[16];
    v10 = *(uint128_t *)a4;
    v11 = (void *)a6;
    v12 = *(ptr_u *)(a2->f0x38_64 + 8);
    local_128 = *(uint128_t *)local_e8;
    *(uint128_t *)local_118 = v9;
    local_138 = v7;
    local_148 = v8;
    v13 = a5;
    local_158 = v10;
    sub_1402cb490(v12, v6, local_118, local_a8, ((uint64_t)(&local_128)), ((uint64_t)(&local_138)), ((uint64_t)(&local_148)), ((uint64_t)(&local_158)), v13, ((uint64_t)(v11)), v1);
    sub_1402c9ae0(a1, a2, local_a8, v11);
    return;
}

void sub_1402c9ae0(struct s_1402c9ae0_0 *a1, struct class_146510ac0 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9, v10, v11;
    void *v3, *v4;

    if (a2->f0x30_8 != 2) {
        v1 = 0x3f800000;
    } else if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf144)(a2, 1)   != 0) {
        v1 = 0x3f800000;
    } else {
        v1 = a1->f0x2c0_32;
    }
    v2 = *(uint128_t *)a4;
    v3 = ((char *)(a3)) + 16;
    v4 = ((char *)(a3)) + 32;
    v5 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)v3), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)v4), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v6, 0, 2, 4, 6), v_shuffle32x4(v7, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v5, v6, 0, 2, 4, 6), v_shuffle32x4(v5, v6, 1, 3, 5, 7));
    v10 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v9, v8, 0, 2, 4, 6), v_shuffle32x4(v9, v8, 1, 3, 5, 7)), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v1, 0, 1, 4, 3));
    *(uint128_t *)a4 = v10;
    v11 = (uint32_t)v10;
    *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), *(uint128_u *)v4, v_fmuladd32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), *(uint128_u *)v3, v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)a3)));
    return;
}

void sub_1402c9b90(void *a1, struct class_146510ac0 *a2, void *a3, float a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22;
    uint128_t local_88;

    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_88);
    v1 = local_88;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0), 0)) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        v4 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v5 = *(uint128_t *)(((char *)((void *)a2)) + 96);
        v6 = v_shuffle32x4(v_fmul32x4(v3, v1), 0, 0, 1, 2, 7);
        v7 = v_shuffle32x4(v_fmul32x4(v4, v1), 0, 0, 1, 2, 7);
        v8 = v_shuffle32x4(v_fmul32x4(v5, v1), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v7, 0, 2, 4, 6), v_shuffle32x4(v8, v7, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v6, v7, 0, 2, 4, 6), v_shuffle32x4(v6, v7, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7));
        v12 = v_fmul32x4(v11, v11);
        v13 = v_shuffle32x4(v12, 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v11) & v_fcmp_olt32x4(0, v15);
        v18 = v_shuffle32x4(v17, v17, 1, 2, 6, 7);
        v19 = v_shuffle32x4(v_shuffle32x4(v17, v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) == 0.0f), 0, 32) & 0x3f800000), 4, 5, 2, 3), v_select32x4(v_fcmp_olt32x4(v18, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v18, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000)), 0, 3, 4, 5);
        v20 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v12, *(uint128_u *)(((char *)(a3)) + 32))), v_shuffle32x4(v19, v19, 0, 2, 7, 5), v_fneg32x4(v_fmuladd32x4(v11, *(uint128_u *)(((char *)(a3)) + 16), v_fmul32x4(v17, *(uint128_u *)a3))));
        v21 = (uint32_t)v20;
        v22 = (uint128_t)as_u32(a4);
        v2 = v_fmul32x4(v_fmuladd32x4(v5, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v3))), v_shuffle32x4(v22, v22, 0, 0, 0, 0));
    }
    *(uint128_t *)a1 = v2;
    return;
}

void sub_1402c9d40(void *a1, struct class_146510ac0 *a2, void *a3, float a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22;
    uint128_t local_88;

    sub_144fe4920(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_88);
    v1 = local_88;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0), 0)) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        v4 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v5 = *(uint128_t *)(((char *)((void *)a2)) + 96);
        v6 = v_shuffle32x4(v_fmul32x4(v3, v1), 0, 0, 1, 2, 7);
        v7 = v_shuffle32x4(v_fmul32x4(v4, v1), 0, 0, 1, 2, 7);
        v8 = v_shuffle32x4(v_fmul32x4(v5, v1), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v7, 0, 2, 4, 6), v_shuffle32x4(v8, v7, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v6, v7, 0, 2, 4, 6), v_shuffle32x4(v6, v7, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7));
        v12 = v_fmul32x4(v11, v11);
        v13 = v_shuffle32x4(v12, 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v11) & v_fcmp_olt32x4(0, v15);
        v18 = v_shuffle32x4(v17, v17, 1, 2, 6, 7);
        v19 = v_shuffle32x4(v_shuffle32x4(v17, v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) == 0.0f), 0, 32) & 0x3f800000), 4, 5, 2, 3), v_select32x4(v_fcmp_olt32x4(v18, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v18, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000)), 0, 3, 4, 5);
        v20 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v12, *(uint128_u *)(((char *)(a3)) + 80))), v_shuffle32x4(v19, v19, 0, 2, 7, 5), v_fneg32x4(v_fmuladd32x4(v11, *(uint128_u *)(((char *)(a3)) + 64), v_fmul32x4(v17, *(uint128_u *)(((char *)(a3)) + 48)))));
        v21 = (uint32_t)v20;
        v22 = (uint128_t)as_u32(a4);
        v2 = v_fmul32x4(v_fmuladd32x4(v5, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v3))), v_shuffle32x4(v22, v22, 0, 0, 0, 0));
    }
    *(uint128_t *)a1 = v2;
    return;
}

void sub_1402c9ef0(struct s_1402c9ef0_0 *a1, struct s_1402c9ef0_1 *a2, uint128_t a3, void *a4)
{
    v256_t v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v12;
    void *v3;
    uint8_t v11;
    struct s_1402c9ef0_34 *v13;
    uint8_t local_558[64];

    sub_1402ca140(local_558, a1);
    v1 = *(v256_u *)local_558;
    *(v256_u *)(((char *)((void *)a2)) + 32) = *(v256_u *)&local_558[32];
    *(v256_u *)a2 = v1;
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1->f0x9c_32))), local_558);
    *(uint128_t *)(((char *)((void *)a2)) + 64) = *(uint128_t *)local_558;
    sub_144fe4920(((struct class_14653e240 *)(sub_1450bb780(a1->f0x9c_32))), local_558);
    *(uint128_t *)(((char *)((void *)a2)) + 80) = *(uint128_t *)local_558;
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(a1->f0x9c_32) + 8),   &v2);
    a2->f0x80_32 = v2;
    sub_140577660(*(uint64_u *)(sub_1450bb780(a1->f0x9c_32) + 8));
    v3 = ((char *)((void *)a2)) + 96;
    *(uint128_t *)v3 = *(uint128_t *)local_558;
    a2->f0x84_32 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) == 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a3, as_u32(as_f32((uint32_t)a3) / a2->f0x80_f32), 0, 32));
    v4 = *(uint128_t *)a4;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0), 0)) {
        v5 = *(uint128_t *)v3;
        v6 = rcpps(v5);
        v7 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6), v4);
    } else {
        v7 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    *(uint128_t *)(((char *)((void *)a2)) + 112) = v7;
    v8 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
    a2->f0x88_32 = (uint32_t)sub_14018f650(a1, v_shuffle64x2(v10, v10, 1, 2));
    a2->f0x8c_8 = (uint8_t)sub_1402ca120(a1, ((struct class_146510ac0 *)(__noarg)));
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_558)), a1);
    if (__builtin_expect(!!(*(uint64_u *)local_558 == 0), 0)) {
        v11 = 0;
    } else {
        v12 = sub_1402ca230(((struct class_1461bf888 *)(local_558)), 0);
        v11 = as_f32((uint32_t)v12) > 0.0f;
    }
    a2->f0x8d_8 = v11;
    v13 = (struct s_1402c9ef0_34 *)sub_145299740(a1->f0x9c_32);
    if (v13 != NULL) {
        a2->f0x8e_8 = (v13->f0x10_8 >> 2) & 1;
    }
    sub_1402ca430(a1, a2, ((char *)((void *)a2)) + 224);
    if (a1->f0x30_8 == 2) {
        a2->f0xc0_64 = ((uint64_t)(sub_144db7b80(a1->f0x9c_32)));
    }
    return;
}

uint64_t sub_1402ca120(struct s_1402ca120_0 *a1, struct class_146510ac0 *a2)
{
    uint64_t rax;

    if (a1 == NULL || a1->f0x30_8 != 2) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return VCALL(a1, 144)(a1, 1);
}

uint64_t sub_1402ca140(void *a1, struct s_1402ca2a0_1 *a2)
{
    uint64_t v1, v6;
    v256_t v2;
    uint128_t v3, v4, v5;
    uint128_t local_28;

    v1 = sub_1402ca1d0(&local_28, a2);
    v2 = *(v256_u *)(((char *)((void *)a2)) + 64);
    *(v256_u *)(((char *)(a1)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 80);
    v3 = local_28;
    *(v256_u *)a1 = v2;
    v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v5 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v3));
    v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    *(uint128_t *)(((char *)(a1)) + 48) = v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), v3), 4, 5, 2, 3), ((uint128_t)v6 << 64) | v6, 0, 1, 2, 4);
    return v1;
}

uint64_t sub_1402ca1d0(void *a1, struct s_1402ca2a0_1 *a2)
{
    uint64_t v1;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, &local_38);
    v1 = sub_1402ca2a0(&local_48, a2);
    *(uint128_t *)a1 = v_fadd32x4(local_38, local_48);
    return v1;
}

float sub_1402ca230(struct s_1402ca230_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v5, v6;
    uint32_t v2, v4;

    v1 = a1->f0x0_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_144eea0b0(((void *)(v1)))));
        if (((*(uint32_u *)&g_149dd71a8 ^ *(uint32_u *)(v3 + 60)) & 0x7fffffff) != 0) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)(v3 + ((uint64_t)a2 << 2) + 52);
        }
    }
    v4 = a1->f0x14_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 6);
        v6 = 0;
        do {
            v2 = as_u32(as_f32(v2) + *(float_u *)(((char *)((void *)a1)) + v6 + 76));
            v6 = v6 + 80;
        } while (v5 != v6);
    }
    return as_f32(v2);
}

uint64_t sub_1402ca2a0(void *a1, struct s_1402ca2a0_1 *a2)
{
    struct s_1402ca2a0_32 *v1;
    uint128_t v2, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    void *v3;
    struct s_1402ca2a0_34 *v5;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1402ca2a0_32 *)a2->f0x38_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_88, &local_58);
        v2 = local_58;
    } else {
        v3 = (void *)v1->f0x20_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            if (__builtin_expect(!!((v1->f0x1c_8 & 8) != 0), 0)) {
                v1 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)(v1->f0x38_64 + 168) + 128)));
            }
            v4 = *(uint128_t *)(((char *)((void *)v1)) + 128);
            v5 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v1->f0x8_64 + 32)));
            v6 = v5->f0x50_32;
            v7 = v5->f0x58_32;
            v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v9 = v5->f0x54_32;
            v2 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 112), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 96), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 80), v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v4))));
        } else {
            v10 = *(uint128_t *)(((char *)(v3)) + 192);
            v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v2 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
        }
    }
    v12 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    local_98 = v12;
    sub_144dc3790(&local_98, &local_68);
    v13 = local_68;
    v14 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    local_a8 = v12;
    v15 = v_shuffle32x4(v_fmul32x4(v14, v_fsub32x4(v13, v2)), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    sub_144dc3790(&local_a8, &local_78);
    *(uint128_t *)a1 = v_fsub32x4(v_fmuladd32x4(v14, v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v2), local_78);
    return (uint64_t)v1;
}

void sub_1402ca430(struct s_1402ca430_0 *a1, void *a2, void *a3)
{
    struct s_145411a60_1 *v1;
    struct s_1402ca430_32 *v2;
    struct s_1402ca430_33 *v3;
    struct s_1402ca430_34 *v4;
    struct s_1402ca430_35 *v5;
    struct s_1402ca430_36 *v6;
    struct s_1402ca570_1 *v7;
    float v8;
    uint128_t v9, v10, v11;
    uint32_t local_5c;
    uint128_t local_58;
    uint8_t local_48[24];

    local_5c = 0;
    local_58 = 0;
    v1 = (struct s_145411a60_1 *)a1->f0x38_64;
    if (v1 != NULL) {
        sub_145411a60(((struct s_1450f0720_0 *)(local_48)), v1);
        v2 = ((struct s_1402ca430_32 *)(*(ptr_u *)&local_48[16]));
        if (v2 != NULL) {
            v3 = (struct s_1402ca430_33 *)v2->f0x90_64;
            while (v3 != NULL) {
                sub_1402ca570(a2, ((struct s_1402ca570_1 *)(v3->f0x80_64)), &local_58, &local_5c);
                v3 = (struct s_1402ca430_33 *)v3->f0x98_64;
            }
        }
        sub_140735f40(((struct s_1400554e0_0 *)(local_48)));
    }
    v4 = (struct s_1402ca430_34 *)sub_1450ed6c0(a1->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_1402ca430_35 *)v4->f0x18_64;
        for (; v5 != NULL; v5 = ((struct s_1402ca430_35 *)(v6->f0x20_64))) {
            v6 = (struct s_1402ca430_36 *)sub_1450ed6c0(v5->f0x9c_32);
            if (v6 == NULL) break;
            v7 = (struct s_1402ca570_1 *)v5->f0x38_64;
            if (__builtin_expect(!!(v7 != NULL && v6->f0x14c_8 == 1), 0)) {
                sub_1402ca570(a2, v7, &local_58, &local_5c);
            }
        }
    }
    v8 = as_f32(local_5c);
    v9 = local_58;
    if (v8 != 0.0f) {
        v10 = v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0);
        v11 = rcpps(v10);
        v9 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v9);
    }
    *(float_u *)a3 = v8;
    *(uint128_t *)(((char *)(a3)) + 16) = v9;
    return;
}

void sub_1402ca570(void *a1, struct s_1402ca570_1 *a2, void *a3, void *a4)
{
    struct s_1402ca570_32 *v1;
    struct s_1402ca570_33 *v2;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    struct s_1402ca570_34 *v5;

    if (a2->f0x155_8 == 17) {
        return;
    }
    if ((a2->f0x154_8 & 1) != 0) {
        v1 = (struct s_1402ca570_32 *)a2->f0x48_64;
        if (v1 != NULL && v1->f0x30_8 == 3) {
            return;
        }
    }
    v2 = (struct s_1402ca570_33 *)a2->f0x8_64;
    v3 = VCALL(v2, 6)(v2);
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 128);
    v5 = ((struct s_14004d3c0_1 *)(*(ptr_u *)(a2->f0x8_64 + 32)));
    v6 = v5->f0x54_32;
    v7 = v5->f0x58_32;
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v5->f0x50_32;
    v10 = *(uint128_t *)(((char *)(a1)) + 48);
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 112), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 96), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 80), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v8, v8, 1, 3), v4)))), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v11, v11, 1, 3), v_fneg32x4(v10)));
    v13 = v_shuffle32x4(v_fmul32x4(v12, *(uint128_u *)a1), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v12, *(uint128_u *)(((char *)(a1)) + 16)), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v12, *(uint128_u *)(((char *)(a1)) + 32)), 0, 0, 1, 2, 7);
    v16 = (uint32_t)v3;
    v17 = v_fadd32x4(v_shuffle32x4(v15, v14, 0, 2, 4, 6), v_shuffle32x4(v15, v14, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v13, v14, 0, 2, 4, 6), v_shuffle32x4(v13, v14, 1, 3, 5, 7));
    *(float_u *)a4 = as_f32((uint32_t)v3) + *(float_u *)a4;
    *(uint128_t *)a3 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v18, v17, 0, 2, 4, 6), v_shuffle32x4(v18, v17, 1, 3, 5, 7)), v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)a3);
    return;
}

void sub_1402ca680(struct s_1402ca680_0 *a1, struct s_1402ca680_1 *a2, struct s_1402ca680_2 *a3)
{
    int32_t v1, v4;
    float v2, v11, v12, v15, v19, v23, v25, v26, v29, v30;
    int64_t v3;
    void *v5, *v6, *v16, *v18, *v24, *v28, *v32;
    struct s_1402ca680_32 *v7;
    uint64_t v8, v9;
    uint128_t v10, v17;
    struct s_1403bacb0_0 *v13;
    bool v14, v27, v31;
    uint32_t v20, v21;
    uint8_t v22;
    uint64_t local_c0;
    uint128_t local_b8;

    v1 = a1->f0x1c4_32;
    if (__builtin_expect(!!(v1 < 1), 1)) {
        return;
    }
    v2 = *(float_u *)&g_14abbef4c;
    v3 = 0;
    v4 = v1;
    do {
        v5 = (void *)(a1->f0x1c8_64 + v3 * 72);
        v6 = ((char *)(v5)) + 8;
        v7 = ((struct s_1402ca680_32 *)(*(ptr_u *)v6));
        if (v7->f0x88_16 == 0) goto continue_b3;
        local_c0 = (uint64_t)a1;
        v8 = 0;
        for (;;) {
            v9 = v7->f0x80_64 + v8 * 44;
            v10 = sub_1456ae3b0(*(uint32_u *)v9, ((struct s_1403b90b0_1 *)(a2->f0xc0_64)), ((struct s_1400682f0_33 *)(*(uint64_u *)(((char *)(v5)) + 16))), ((struct s_1402c8c70_2 *)(a3)));
            if ((*(uint8_t *)(v9 + 40) & *(uint8_t *)(*(uint64_u *)v5 + 32)) != 0) {
                v11 = -1.0f;
            } else {
                v11 = 1.0f;
            }
            v12 = 0.017453292f * as_f32((uint32_t)v10);
            v13 = (struct s_1403bacb0_0 *)local_c0;
            v14 = f32_unordered(as_f32((uint32_t)v10), 0.0f);
            v15 = v12 * *(float_u *)(v9 + 8) * v11;
            if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v10), 0.0f) || v14), 0)) {
                v16 = *(ptr_u *)(((char *)(v5)) + 48);
                v17 = insert128(0x3c8efa35, as_u32(v12 * *(float_u *)(v9 + 4) * v11), 0, 32);
                v18 = ((char *)(v16)) + (v8 << 3);
                if (0.0f > as_f32((uint32_t)v10) * *(float_u *)v18 || 0.0f > as_f32((uint32_t)v10) * *(float_u *)(((char *)(v18)) + 4)) {
                    v19 = *(float_u *)(v9 + 28);
                    if (v19 > 0.0f) goto L_b16;
                }
            } else {
                v20 = *(uint32_u *)(v9 + 32);
                v21 = *(uint32_u *)(v9 + 36);
                v22 = a3->f0x3d_8;
                local_b8 = *(uint128_t *)(((char *)((void *)a3)) + 64);
                v17 = sub_1456ae5f0(v13, ((struct s_1403b7d80_1 *)(a2)), ((struct s_1403b8650_3 *)(v5)), v20, v21, v22, ((uint64_t)(&local_b8)));
                v19 = *(float_u *)(v9 + 24);
                v16 = *(ptr_u *)(((char *)(v5)) + 48);
                if (v19 > 0.0f) goto L_b16;
            }
            v19 = *(float_u *)(v9 + 20);
            if (v19 > 0.0f) {
            L_b16:
                v23 = 0.017453292f * v19;
                if (v23 > 0.0f) {
                    v24 = ((char *)(v16)) + (v8 << 3);
                    v25 = *(float_u *)v24;
                    a1 = (struct s_1402ca680_0 *)local_c0;
                    if (__builtin_expect(!!(as_f32((uint32_t)v17) > v25), 1)) {
                        v26 = f32_fma(v23, v2, v25);
                        v27 = !(v26 > as_f32((uint32_t)v17));
                    } else {
                        if (!(v25 > as_f32((uint32_t)v17))) goto L_1402ca884;
                        v26 = f32_fma(-v23, v2, v25);
                        v27 = !(as_f32((uint32_t)v17) > v26);
                    }
                    *(float_u *)v24 = v26;
                    if (!v27) {
                        *(uint32_u *)v24 = v17;
                    }
                L_1402ca884:
                    v28 = ((char *)(v24)) + 4;
                    v29 = *(float_u *)v28;
                    if (v15 > v29) {
                        v30 = f32_fma(v2, v23, v29);
                        v31 = !(v30 > v15);
                    } else {
                        if (!(v29 > v15)) goto L_b14;
                        v30 = f32_fma(-v2, v23, v29);
                        v31 = !(v15 > v30);
                    }
                    *(float_u *)v28 = v30;
                    if (!v31) goto L_b13;
                    goto L_b14;
                }
            }
            a1 = (struct s_1402ca680_0 *)local_c0;
            v32 = ((char *)(v16)) + (v8 << 3);
            *(uint32_u *)v32 = v17;
            v28 = ((char *)(v32)) + 4;
        L_b13:
            *(float_u *)v28 = v15;
        L_b14:
            v7 = ((struct s_1402ca680_32 *)(*(ptr_u *)v6));
            v8 = v8 + 1;
            if (v8 >= v7->f0x88_16) break;
        }
        v4 = a1->f0x1c4_32;
    continue_b3:
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}

void sub_1402ca950(struct s_1402ca950_0 *a1, struct class_146510ac0 *a2, void *a3, void *a4)
{
    uint32_t v1, v6, v12, v18, v19, v26;
    struct s_1402ca950_32 *v2;
    void *v3, *v5, *v10, *v11;
    int64_t v4, v9;
    uint64_t v7, v24;
    float v8;
    uint8_t v13, v20, v21;
    uint128_t v14, v17, v22, v23, v25;
    struct s_1402ca950_33 *v15;
    struct s_1402ca950_34 *v16;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];

    v1 = a2->f0x9c_32;
    local_110 = (uint64_t)a4;
    v2 = (struct s_1402ca950_32 *)sub_1450572a0(v1);
    if (v2 == NULL) {
        return;
    }
    if (a2->f0x30_8 != 2) {
        return;
    }
    if ((int32_t)v2->f0xec_32 < 1) {
        return;
    }
    v3 = (void *)v2->f0xf0_64;
    if (v3 == NULL) {
        return;
    }
    local_100 = (uint64_t)a3;
    local_108 = (uint64_t)v2;
    v4 = 0;
    for (;;) {
        if (v3 != NULL) {
            v5 = ((char *)(v3)) + v4 * 288;
            if (*(uint8_t *)(((char *)(v5)) + 284) == 1) {
                if ((int32_t)a1->f0x1e4_32 < 1) {
                    v6 = 0;
                } else {
                    v7 = 0;
                    v8 = 0.0f;
                    v9 = 0;
                    for (;;) {
                        v10 = (void *)(a1->f0x1e8_64 + v7);
                        sub_145058700(local_c8, a3, ((struct s_1403bb2c0_3 *)(v10)), 0.0f);
                        v11 = *(ptr_u *)(((char *)(v5)) + 24);
                        if (__builtin_expect(!!(v11 == NULL), 0)) {
                            v12 = 0;
                        } else {
                            v12 = *(uint32_u *)v11;
                        }
                        if (*(uint32_u *)(((char *)(v10)) + 16) == v12) {
                            v13 = ((uint8_t (*)(FD_ANYARGS))a2->vt->vf144)(a2, 1);
                            ((void (*)(FD_ANYARGS))sub_1402cac40)(a1, v5, a3, v10, local_c8, local_110, v13,   &v14);
                            v8 = v8 + as_f32((uint32_t)v14);
                        }
                        if ((uint8_t)sub_1406d3bd0(*(uint32_u *)(((char *)(v5)) + 264), (uint32_t)v9) != 0) {
                            v15 = (struct s_1402ca950_33 *)local_110;
                            v16 = ((struct s_1402ca950_34 *)(*(ptr_u *)v10));
                            v17 = *(uint128_t *)&local_c8[48];
                            v18 = v16->f0x30_32;
                            v19 = v16->f0x38_32;
                            v20 = v15->f0x3d_8;
                            local_e8 = *(uint128_t *)(((char *)((void *)v15)) + 64);
                            local_f8 = v17;
                            sub_14523e5e0(a1, &local_d8, a3, v20, ((uint64_t)(&local_e8)), ((uint64_t)(&local_f8)), v19, v18, 1);
                            if (!(0.0f > v15->f0x0_f32)) {
                                v21 = 0;
                            } else {
                                v22 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)&local_c8[32], local_d8), 0, 0, 1, 2, 7);
                                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                                v24 = a2->vt->vf144(a2, 1);
                                v21 = as_f32((uint32_t)sub_14523f510(*(uint32_u *)(*(uint64_u *)v10 + 72), (uint8_t)v24)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
                            }
                            a3 = (void *)local_100;
                            *(uint8_t *)(((char *)(v5)) + 269) = v21;
                        }
                        v9 = v9 + 1;
                        v7 = v7 + 144;
                        if (__builtin_expect(!!(v9 >= (int32_t)a1->f0x1e4_32), 1)) {
                            v6 = as_u32(v8);
                            break;
                        }
                    }
                }
                v25 = *(uint32_u *)&g_14abbef4c;
                v26 = *(uint32_u *)local_110;
                if (__builtin_expect(!!(a2->f0xfa_8 != 5), 0)) {
                    sub_145334d40(((struct s_1402c25d0_32 *)(v5)), ((struct s_1400016d0_33 *)(a2)), v26, v25, v6);
                } else {
                    sub_140a83150(((struct s_1402c25d0_32 *)(v5)), ((struct s_1400016d0_33 *)(a2)), v26, v25, v6, 0);
                }
                v2 = (struct s_1402ca950_32 *)local_108;
            }
        }
        v4 = v4 + 1;
        if (v4 >= (int32_t)v2->f0xec_32) break;
        v3 = (void *)v2->f0xf0_64;
    }
    return;
}

void sub_1402cac40(struct s_1402cac40_0 *a1, struct s_1402cac40_1 *a2, void *a3, struct s_1402cac40_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_1402cac40_32 *v1;
    void *v2;
    uint128_t v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v19;
    uint32_t v4, v16, v17;
    uint8_t v5, v18;
    uint8_t local_d8[25];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    if (a2->f0x11c_8 == 1) {
        v1 = (struct s_1402cac40_32 *)a6;
        v2 = (void *)a5;
        v3 = *(uint128_t *)(((char *)(v2)) + 48);
        v4 = *(uint32_u *)(a4->f0x0_64 + 56);
        v5 = v1->f0x3d_8;
        local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 64);
        local_b8 = v3;
        sub_14523e5e0(a1, local_98, a3, v5, ((uint64_t)(&local_a8)), ((uint64_t)(&local_b8)), v4, 0x3f800000, 0);
        v6 = *(uint128_t *)(((char *)(a3)) + 48);
        v7 = a1->f0x178_32;
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v8, v8, 1, 3), v3), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v9, v9, 1, 3), v_fneg32x4(v6)));
        v11 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)a3), 0, 0, 1, 2, 7);
        v12 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)(((char *)(a3)) + 16)), 0, 0, 1, 2, 7);
        v13 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)(((char *)(a3)) + 32)), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v12, 0, 2, 4, 6), v_shuffle32x4(v13, v12, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v11, v12, 0, 2, 4, 6), v_shuffle32x4(v11, v12, 1, 3, 5, 7));
        local_78 = v_fadd32x4(v_shuffle32x4(v15, v14, 0, 2, 4, 6), v_shuffle32x4(v15, v14, 1, 3, 5, 7));
        sub_14518fd30(((struct s_14523e810_0 *)(((char *)((void *)a1)) + 288)), local_d8, a3, &local_78);
        v16 = v1->f0x0_32;
        v17 = a4->f0x14_32;
        v18 = a7;
        local_88 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)local_d8);
        v19 = sub_1402cae60(a4, v2, local_98, &local_88, v17, v16, v18);
        *(uint128_u *)&local_d8[9] = 0;
        *(uint128_t *)local_d8 = 0;
        sub_145199350(a2, local_d8);
        sub_145199370(a2, ((struct s_141f7fcf0_1 *)(local_d8)), v19 ^ u128(0x8000000080000000, 0x8000000080000000), a2->f0x114_32, *(uint32_u *)&g_14abbef4c);
        sub_145199330(a2, local_d8);
    }
    return;
}

float sub_1402cae60(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    struct s_1402cae60_32 *v1, *v33;
    float v2, v4, v5, v6, v26, v38, v39;
    void *v3;
    uint128_t v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27,
        v28, v29, v30, v31, v32, v34, v35, v36, v37;
    v256_t v10;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];

    v1 = ((struct s_1402cae60_32 *)(*(ptr_u *)a1));
    v2 = as_f32(a5);
    v3 = ((char *)(a2)) + 32;
    v4 = v1->f0x8_f32;
    v5 = v1->f0xc_f32;
    v6 = v1->f0x10_f32;
    v7 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a3, *(uint128_u *)v3), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = sub_14523ede0(a1, v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), a6, a7);
    v10 = *(v256_u *)v3;
    *(v256_u *)local_e8 = *(v256_u *)a2;
    *(v256_u *)&local_e8[32] = v10;
    sub_14523f080(local_e8, v9);
    v11 = *(uint128_t *)v3;
    v12 = *(uint128_t *)a3;
    v13 = v_shuffle32x4(v_fmul32x4(v12, v11), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fmuladd32x4(v_fneg32x4(v11), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), v12);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if (as_f32((uint32_t)v18) > 4.0f) {
        v19 = rsqrtps(v18);
        v20 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19);
        v21 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v18)) & as_u32(as_f32((uint32_t)v20) * as_f32((uint32_t)v18))), 2.0f, -2.0f));
        v15 = v_fmul32x4(v_fmul32x4(v20, v15), v_shuffle32x4(v21, v21, 0, 0, 0, 0));
        v22 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    }
    v24 = *(uint128_t *)a4;
    v25 = rsqrtps(v18);
    v26 = v6 * v5;
    v27 = v_shuffle32x4(v_fmul32x4(v24, v11), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = *(uint128_t *)(((char *)(a2)) + 16);
    v30 = *(uint128_t *)&local_e8[16];
    v31 = (uint128_t)as_u32(v4 * (v5 * v2));
    local_118 = *(uint128_t *)&local_e8[32];
    local_108 = v30;
    local_128 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
    v32 = sub_14523ec50(&local_108, &local_118, &local_128);
    local_148 = *(uint128_t *)&local_e8[48];
    local_138 = v30;
    local_158 = v_fmuladd32x4(v_fneg32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v25, v_fneg32x4(v25)), v15), v29)), v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v11, v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v_fneg32x4(v24)), u128(0xc0400000c0400000, 0xc0400000c0400000), v15));
    sub_1403b92c0(&local_f8, &local_138, &local_148, &local_158, (uint32_t)v32, 0x3f800000, v26);
    v33 = ((struct s_1402cae60_32 *)(*(ptr_u *)a1));
    v34 = (uint128_t)as_u32((float)(int32_t)v33->f0x0_32);
    v35 = v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), local_f8);
    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
    v39 = as_f32(rsqrtss(as_u32(v38)));
    return as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v38), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v39 * v39 * v38, -0.5f, 0.5f), v39, v39) * v38), 0, 32))) / (v33->f0x8_f32 * v33->f0xc_f32);
}

void sub_1402cb1a0(int32_t a1, void *a2, struct s_1403bc920_1 *a3, void *a4)
{
    float v1, v6, v8, v12, v13, v14, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29, v30,
        v31, v33, v34, v35, v36, v38;
    void *v2, *v28, *v40;
    uint64_t v3, v4, v37, v41;
    struct s_1402cb1a0_32 *v5;
    uint128_t v7, v9, v10, v11, v15, v17;
    bool v32, v39;

    if (a1 < 1) {
        return;
    }
    v1 = *(float_u *)&g_14abbef4c;
    v2 = ((char *)(a2)) + 84;
    v3 = 0;
    v4 = (uint32_t)a1;
    for (;;) {
        v5 = ((struct s_1402cb1a0_32 *)(*(ptr_u *)(((char *)(v2)) - 84)));
        v6 = 0.017453292f * as_f32((uint32_t)sub_145058440(((struct s_1403bb2c0_34 *)(v5))));
        v7 = sub_145058450(((struct s_1403bb2c0_34 *)(v5)));
        v8 = *(float_u *)(*(uint64_u *)(((char *)(v2)) - 76) + 4);
        v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == v8) & 0x3f800000);
        v10 = sub_1403bc920(v5->f0x70_32, a3, v9);
        v11 = sub_1403bc920(v5->f0x78_32, a3, v9);
        v12 = v5->f0x28_f32;
        v13 = v6 * as_f32((uint32_t)v10);
        v14 = -0.017453292f * as_f32((uint32_t)v7);
        if (v12 > 0.0f) {
            v15 = *(uint128_t *)a4;
            v16 = v5->f0x2c_f32;
            v17 = v_fmul32x4(v15, v15);
            v18 = v12 - v16;
            v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
            v20 = as_f32(rsqrtss(as_u32(v19)));
            v21 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v19) & as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19));
            if (__builtin_expect(!!(!(v18 > v21)), 0)) {
                if (!f32_lessgreater(v16, 0.0f)) {
                    if (__builtin_expect(!!(!f32_unordered(v16, 0.0f)), 1)) {
                        v22 = 1.0f;
                        v13 = v22 * v13;
                        goto L_b6;
                    }
                }
                if (v21 > v12) {
                    v23 = 1.0f;
                    v13 = v23 * v13;
                } else {
                    v24 = v5->f0x24_f32;
                    v25 = (1.0f - v24) * (v21 - v18) / v16 + v24;
                    v13 = v25 * v13;
                }
            } else {
                v26 = v5->f0x24_f32;
                v13 = v26 * v13;
            }
        }
    L_b6:
        v27 = v5->f0x1c_f32;
        if (__builtin_expect(!!(v27 > 0.0f), 1)) {
            v28 = ((char *)(v2)) - 4;
            v29 = *(float_u *)v28;
            v30 = 0.017453292f * v27;
            if (__builtin_expect(!!(v13 > v29), 0)) {
                v31 = f32_fma(v1, v30, v29);
                v32 = !(v31 > v13);
            } else {
                if (!(v29 > v13)) goto L_1402cb32f;
                v31 = f32_fma(-v1, v30, v29);
                v32 = !(v13 > v31);
            }
            *(float_u *)v28 = v31;
            if (__builtin_expect(!!(!v32), 0)) {
                *(float_u *)(((char *)(v2)) - 4) = v13;
            }
        } else {
            *(float_u *)(((char *)(v2)) - 4) = v13;
        }
    L_1402cb32f:
        v33 = v14 * as_f32((uint32_t)v11);
        v34 = v5->f0x20_f32;
        if (v34 > 0.0f) {
            v35 = *(float_u *)v2;
            v36 = 0.017453292f * v34;
            v37 = v3 * 144 + (uint64_t)a2 + 84;
            if (v33 > v35) {
                v38 = f32_fma(v1, v36, v35);
                v39 = !(v38 > v33);
            } else {
                if (!(v35 > v33)) goto L_b10;
                v38 = f32_fma(-v1, v36, v35);
                v39 = !(v33 > v38);
            }
            *(float_u *)v2 = v38;
            if (!v39) {
                *(float_u *)v37 = v33;
            }
        } else {
            v40 = v2;
            *(float_u *)v40 = v33;
        }
    L_b10:
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 144;
        v41 = v4 - 1;
        if (v4 == 1) break;
        v4 = v41;
    }
    return;
}

void *sub_1402cb490(void *a1, float a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint32_t a11)
{
    void *v1;
    struct s_1402cb490_33 *v2;
    struct s_1402cb490_32 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54;

    v1 = (void *)a10;
    v2 = (struct s_1402cb490_33 *)a6;
    v3 = (struct s_1402cb490_32 *)a5;
    v4 = *(uint128_t *)a4;
    v5 = *(uint128_t *)(((char *)(a4)) + 32);
    v6 = *(uint128_t *)(((char *)(a4)) + 16);
    v7 = a11;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = v3->f0x4_32;
    v10 = v3->f0x8_32;
    v11 = v_shuffle32x4(v4, v5, 0, 4, 1, 5);
    v12 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
    v13 = v_shuffle32x4(v_shuffle32x4(v4, v5, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v14 = v_shuffle32x4(v11, v12, 0, 4, 1, 5);
    v15 = v_shuffle32x4(v11, v12, 2, 6, 3, 7);
    v16 = v3->f0x0_32;
    v17 = v_fmuladd32x4(v13, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v14, v_shuffle32x4(v16, v16, 0, 0, 0, 0))));
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v17), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fmul32x4(v17, v8);
    v26 = v_fmuladd32x4(v22, *(uint128_u *)(((char *)(a1)) + 112), v_fmuladd32x4(v17, *(uint128_u *)(((char *)(a1)) + 128), v_fmul32x4(v_fmul32x4(v17, *(uint128_u *)(((char *)(a1)) + 144)), v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))));
    v27 = v_select32x4(v_fcmp_olt32x4(v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v26, v25);
    v28 = (uint32_t)v27;
    v29 = (uint128_t)as_u32(a2);
    v30 = (uint128_t)as_u32(as_f32((uint32_t)v8) * a2);
    v31 = v2->f0x0_32;
    v32 = v2->f0x4_32;
    v33 = v2->f0x8_32;
    v34 = v_fmuladd32x4(v13, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v14, v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
    v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = rsqrtps(v37);
    v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34) & v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v37);
    v40 = v_shuffle32x4(v_fmul32x4(v39, v34), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fmul32x4(v34, v8);
    v43 = v_fmuladd32x4(v39, *(uint128_u *)(((char *)(a1)) + 160), v_fmuladd32x4(v34, *(uint128_u *)(((char *)(a1)) + 176), v_fmul32x4(v_fmul32x4(v34, *(uint128_u *)(((char *)(a1)) + 192)), v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)))));
    v44 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a8, *(uint128_u *)v2), v8);
    v45 = v_shuffle32x4(v_fmul32x4(v44, v4), 0, 0, 1, 2, 7);
    v46 = v_shuffle32x4(v_fmul32x4(v44, v6), 0, 0, 1, 2, 7);
    v47 = v_shuffle32x4(v_fmul32x4(v44, v5), 0, 0, 1, 2, 7);
    v48 = *(uint128_t *)a3;
    *(uint128_t *)a9 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)a7, *(uint128_u *)v3), v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v5, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmuladd32x4(v4, v_shuffle32x4(v28, v28, 0, 0, 0, 0), u128(0x80000000411ccccd, 0x8000000080000000)))), v_shuffle32x4(v29, v29, 0, 0, 0, 0)));
    v49 = v_fadd32x4(v_shuffle32x4(v47, v46, 0, 2, 4, 6), v_shuffle32x4(v47, v46, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v45, v46, 0, 2, 4, 6), v_shuffle32x4(v45, v46, 1, 3, 5, 7));
    v51 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v50, v49, 0, 2, 4, 6), v_shuffle32x4(v50, v49, 1, 3, 5, 7)), v48);
    v52 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v42 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v43, v42), v48 ^ u128(0x8000000080000000, 0x8000000080000000));
    v53 = (uint32_t)v52;
    v54 = (uint32_t)v51;
    *(uint128_t *)v1 = v_fmuladd32x4(v5, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmuladd32x4(v4, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v5), v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v6, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v4)))))));
    return v1;
}

void sub_1402cb7d0(struct s_1402cb7d0_0 *a1, struct class_146510ac0 *a2, void *a3)
{
    uint32_t v1, v43;
    struct s_143d38370_0 *v2;
    void *v3, *v7, *v44, *v47;
    struct class_146510ac0 *v4;
    struct s_1402cb7d0_32 *v5;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28;
    float v27, v29, v30, v32, v33, v34, v35, v36, v37, v38, v46;
    struct s_1402cb7d0_33 *v31;
    struct s_1402cb7d0_35 *v39;
    struct class_146510ac0 *v40;
    uint64_t v41, v45;
    int64_t v42;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[32];
    uint8_t local_128[64];
    uint8_t local_e8[64];

    if (__builtin_expect(!!(a1->f0x288_8 != 1), 1)) {
        return;
    }
    v1 = a2->f0x9c_32;
    local_1c0 = (uint64_t)a1;
    local_1b0 = (uint64_t)a3;
    local_1b8 = (uint64_t)a2;
    v2 = (struct s_143d38370_0 *)sub_145299740(v1);
    v3 = (void *)local_1c0;
    v4 = (struct class_146510ac0 *)local_1b8;
    v5 = (struct s_1402cb7d0_32 *)local_1b0;
    if (v2 == NULL) {
        return;
    }
    v6 = sub_1403bc920(5, ((struct s_1402c8c70_2 *)(v5)), 0.0);
    v7 = ((char *)(v3)) + 592;
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1))), local_178);
    ((void (*)(FD_ANYARGS))sub_143d38370)(v2, v6, local_178, v7,   &v8);
    sub_1402ca140(local_168, ((struct s_1400016d0_33 *)(v4)));
    v9 = v5->f0xc_32;
    v10 = v_shuffle32x4(v_shuffle32x4(v9, (uint128_t)v5->f0x8_32, 0, 4, -1, -1), v9, 0, 1, 5, 4);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v4->f0x9c_32))), &local_198);
    v15 = local_198;
    v16 = v_shuffle32x4(v_fmul32x4(v15, *(uint128_u *)&local_168[16]), 0, 0, 1, 2, 7);
    v17 = v_shuffle32x4(v_fmul32x4(v15, *(uint128_u *)local_168), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v16, 0, 2, 4, 6), v_shuffle32x4(v17, v16, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(0, v15, 0, 2, 4, 6), v_shuffle32x4(0, v15, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v18, v19, 0, 2, 4, 6), v_shuffle32x4(v18, v19, 1, 3, 5, 7));
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v_fmul32x4(v10, v20)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000))), v24, v_fneg32x4(v24))), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))) {
        v27 = 0.0f;
    } else {
        v28 = v_fmul32x4(v15, v15);
        v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
        v30 = as_f32(rsqrtss(as_u32(v29)));
        v27 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v29) & as_u32(f32_fma(f32_fma(v30 * v30 * v29, -0.5f, 0.5f), v30, v30) * v29));
    }
    v31 = (struct s_1402cb7d0_33 *)local_1c0;
    v32 = v31->f0x218_f32;
    v33 = v31->f0x21c_f32;
    v34 = v31->f0x210_f32;
    v35 = v31->f0x214_f32;
    v36 = v32 - v33;
    if (v36 >= 1e-6f) {
        v37 = (v27 - v33) / v36;
        v38 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v37 < 0.0f) & as_u32(f32_min_x86(1.0f, v37))), v34 - v35, v35);
    } else {
        v38 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v32 <= v27), (uint128_t)as_u32(v34), (uint128_t)as_u32(v35)));
    }
    if (*(int32_u *)(local_1c0 + 484) >= 1) {
        v39 = (struct s_1402cb7d0_35 *)local_1c0;
        v40 = (struct class_146510ac0 *)local_1b8;
        v41 = 0;
        v42 = 0;
        do {
            v43 = v39->f0x298_32;
            v44 = (void *)(v39->f0x1e8_64 + v41);
            sub_1402ca140(local_e8, ((struct s_1400016d0_33 *)(v40)));
            sub_145058700(local_128, local_e8, ((struct s_1403bb2c0_3 *)(v44)), v43);
            sub_144fe4920(((struct class_14653e240 *)(sub_1450bb780(v40->f0x9c_32))), local_188);
            v45 = local_1b0;
            local_1a8 = local_198;
            v46 = as_f32((uint32_t)sub_1438e77a0(((struct s_1438e77a0_0 *)(v39)), ((struct s_1438e77a0_1 *)(v44)), local_128, local_168, ((uint64_t)(&local_1a8)), ((uint64_t)(local_188)), v45, (uint32_t)v8, v38));
            *(float_u *)(((char *)(v44)) + 88) = v46;
            v42 = v42 + 1;
            v47 = ((char *)(v44)) + 20;
            *(float_u *)v47 = v46 * *(float_u *)v47;
            v41 = v41 + 144;
        } while (v42 < (int32_t)v39->f0x1e4_32);
    }
    return;
}

void sub_1402cbb80(struct s_1402cbb80_0 *a1, struct s_1402cbb80_1 *a2, float a3)
{
    float v1, v35, v38, v39, v40, v43, v44, v49, v54, v57, v58, v60, v61, v62, v63, v64, v65, v73, v74,
        v75, v90, v91, v94, v100, v101, v102;
    uint32_t v2, v6, v8, v9, v10, v11, v12, v13, v16, v17, v20, v21, v22, v23, v32, v36, v45, v78, v107;
    struct s_1402cbb80_32 *v3;
    uint64_t v4, v28, v29, v46, v48, v67, v69, v71, v72, v76, v77;
    struct s_1402cbb80_33 *v5;
    void *v7, *v14, *v18, *v33, *v41, *v55, *v68, *v70, *v79, *v93;
    uint128_t v15, v19, v34, v37, v42, v59, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v92, v95,
        v96, v97, v98, v99, v103, v104;
    uint8_t v24, v25, v27, v30, v31, v47, v53, v56, v66, v105, v106, v108;
    struct s_1402cbb80_35 *v26;
    v256_t v50, v51, v52;
    struct s_1450ebcd0_0 *v109;
    uint32_t local_330;
    uint32_t local_32c;
    uint8_t local_328[32];
    uint8_t local_308[128];
    uint128_t local_288;
    uint8_t local_278[84];
    uint8_t local_218[65];
    uint8_t local_1c8[17];

    v1 = f32_max_x86(a1->f0x3f0_f32 - a3, 0.0f);
    a1->f0x3f0_f32 = v1;
    a1->f0x3f4_f32 = f32_min_x86(f32_fma(a3, 0.1f, a1->f0x3f4_f32), 0.0f);
    v2 = a2->f0x9c_32;
    v3 = (struct s_1402cbb80_32 *)sub_144e98ba0(v2);
    v4 = ((uint64_t)(sub_144db7a10(v2)));
    if (((v3 != NULL) & (v4 != 0)) == 0) {
        if (a1->f0x498_8 != 0) {
            a1->f0x498_8 = 0;
        }
    } else {
        v5 = (struct s_1402cbb80_33 *)sub_144fe37f0(v2);
        *(uint64_u *)&local_328[24] = v4;
        if (v5 == NULL) {
            v6 = v2;
            v7 = NULL;
        } else {
            v8 = v5->f0x30_32;
            if (v8 == 0) {
                v6 = v2;
                v7 = NULL;
            } else {
                v9 = v8 - 1;
                v10 = *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104);
                v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
                v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
                v13 = (v12 >> 16) ^ v12;
                v14 = (void *)v5->f0x38_64;
                v15 = (uint8_t)v13 & 0x7f;
                v16 = v13 >> 7;
                v6 = v2;
                for (;;) {
                    v17 = v16 & v9;
                    v18 = ((char *)(v14)) + (uint64_t)v17 * 144;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v20 != 0) {
                        v6 = (uint16_t)v20;
                        for (;;) {
                            v21 = ctz32(v6);
                            if (*(uint32_u *)(((char *)(v18)) + ((uint64_t)v21 << 3) + 16) != v10) goto continue_1402cbce4;
                            v22 = (v17 << 4) | v21;
                            if (v22 == -1) {
                                v7 = NULL;
                                goto break_b15;
                            }
                            v7 = *(ptr_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v14)) + (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20) << 3));
                            goto break_b15;
                        continue_1402cbce4:
                            v23 = (v6 - 1) & v6;
                            if (v23 != 0) {
                                v6 = v23;
                            } else {
                                v6 = v23;
                                break;
                            }
                        }
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                        v7 = NULL;
                        break;
                    }
                    v16 = v17 + 1;
                }
            }
        }
    break_b15:
        v24 = a1->f0x4a0_8;
        v25 = v24;
        if ((v24 & 0x10) == 0) {
            if ((uint8_t)sub_14380de80(v1, a2->f0x68_32, a2->f0xfa_8, v7) != 0) {
                sub_141b0e5c0(a1, a2, v7, v3, 0);
                v25 = a1->f0x4a0_8;
            }
        }
        *(uint64_u *)local_328 = 0;
        if ((v25 & 4) != 0) {
            v26 = (struct s_1402cbb80_35 *)sub_14042cbb0(a2, local_328);
            v27 = a1->f0x4a0_8;
            a1->f0x4a0_8 = (v27 & 0xf7) | ((v26 != NULL) << 3);
            if (!(v26 == NULL)) {
                v30 = (v27 & 8) >> 3;
                v31 = (uint8_t)sub_14380e1e0(a2);
                if (v31 != 0) {
                    v32 = 0xbf800000;
                } else {
                    v32 = 0x4cbebc20;
                }
                v26->f0xb0_32 = v32;
                if ((v30 | v31) == 0) {
                    sub_14380df50(((struct s_140653e50_1 *)(*(uint64_u *)local_328)));
                }
                *(ptr_u *)&local_328[8] = v26;
                v28 = (uint64_t)&local_32c;
                v29 = (uint64_t)&local_330;
            } else {
                *(uint64_u *)&local_328[8] = 0;
                v26 = NULL;
                v28 = (uint64_t)&local_32c;
                v29 = (uint64_t)&local_330;
            }
        } else {
            a1->f0x4a0_8 = v25 & 0xf3;
            *(uint64_u *)&local_328[8] = 0;
            v26 = NULL;
            v28 = (uint64_t)&local_32c;
            v29 = (uint64_t)&local_330;
        }
        sub_14380e150(((struct s_14380e150_0 *)(v26)), ((void *)(v28)), ((void *)(v29)));
        v33 = ((char *)((void *)v3)) + 48;
        v34 = sub_1452ff750(((struct s_140554bc0_33 *)(v33)), 7, 0);
        v35 = as_f32((uint32_t)sub_140676730(((struct s_140554bc0_33 *)(v33)), 7, 0)) / as_f32((uint32_t)v34);
        v36 = -(int32_t)(0.0f < as_f32((uint32_t)v34));
        v37 = sub_1452ff750(((struct s_140554bc0_33 *)(v33)), 7, 0);
        v38 = as_f32(v36 & as_u32(v35));
        v39 = 1.0f - v38;
        v40 = v39 * as_f32((uint32_t)v37);
        v41 = *(ptr_u *)(VCALL(a2, 55)(a2, v36)   + 16);
        v42 = VCALL(v41, 6)(v41);
        v43 = (a1->f0x3a8_f32 + 9.8f) * as_f32((uint32_t)v42) / f32_max_x86(v40 * 9800.0f, 1e-6f);
        v44 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v43 < 1e-6f), u128(0x358637bd358637bd, 0x358637bd358637bd), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v43)), 0, 32)));
        a1->f0x464_f32 = v44;
        v45 = a2->f0x9c_32;
        v46 = sub_1451a38f0(v45);
        *(uint64_u *)&local_328[16] = ((uint64_u)(sub_144f80af0(v45)));
        if ((uint8_t)v46 != 0) {
            v47 = 1;
        } else {
            v47 = *(uint32_u *)(*(uint64_u *)&local_328[16] + 1584) == 2;
        }
        v48 = sub_14528e7f0(v45);
        v49 = a1->f0x444_f32;
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            sub_145a39940(((struct s_145a39940_0 *)(local_308)));
            v48 = (uint32_t)v48;
        } else {
            v50 = *(v256_u *)(((char *)(v7)) + 656);
            v51 = *(v256_u *)(((char *)(v7)) + 688);
            v52 = *(v256_u *)(((char *)(v7)) + 720);
            *(v256_u *)&local_308[96] = *(v256_u *)(((char *)(v7)) + 752);
            *(v256_u *)&local_308[64] = v52;
            *(v256_u *)&local_308[32] = v51;
            *(v256_u *)local_308 = v50;
        }
        v53 = *(uint8_t *)&local_308[12];
        v54 = *(float_u *)&local_308[84];
        v55 = ((char *)((void *)a1)) + 1024;
        *(uint128_t *)v55 = v_shuffle32x4(*(uint128_t *)&local_308[96], *(uint128_u *)v55, 0, 1, 2, 7);
        a1->f0x40c_32 = *(uint32_u *)&local_308[112];
        v56 = a1->f0x4a0_8;
        if ((v56 & 0x20) != 0) {
            v57 = v49;
        } else {
            v58 = 1.0f - (as_f32(local_330) + a1->f0x3ac_f32) / (v40 * 1000.0f);
            v59 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v58 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v58)), 0, 32);
            v60 = 1.0f - v44;
            v61 = as_f32((uint32_t)v59) * v3->f0x4c_f32;
            if (v60 >= 1e-6f) {
                v62 = (v61 - v44) / v60;
                v57 = as_f32((uint32_t)v_select32x4(insert128(v59, (uint32_t)-(int32_t)(v62 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v62), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v62), 0, 32)));
            } else {
                v57 = as_f32((uint32_t)~(int32_t)-(int32_t)(1.0f <= v61) & 0x3f800000);
            }
            a1->f0x444_f32 = v57;
        }
        a1->f0x4a0_8 = v56 & 0xdf;
        v63 = f32_min_x86(a1->f0x3d8_f32, v57);
        v64 = v57 - v63;
        if (__builtin_expect(!!(v53 != 0), 0)) {
            v65 = v54 + -1.0f;
        } else {
            v65 = -1.0f;
        }
        v66 = v47 & (uint8_t)v48;
        a1->f0x3d8_f32 = f32_max_x86(v64 + v65, 0.0f) + v63;
        sub_14205ceb0(a1, a2->f0x9c_32, ((struct s_14001b8c0_0 *)(local_308)));
        *(uint8_t *)local_1c8 = 0;
        *(uint8_t *)&local_1c8[16] = 0;
        v67 = sub_144dd1230(a2->f0x9c_32);
        v68 = (void *)v3->f0xa0_64;
        v69 = v67 == 0 ? v67 : v67 + 16;
        if (v68 != NULL) {
            v70 = ((char *)((void *)a1)) + 912;
            sub_14380d2c0(((struct s_14380d2c0_0 *)(((char *)((void *)a1)) + 224)), a2, a1, v68, ((uint64_t)(local_1c8)), v69, ((uint64_t)(local_278)), ((uint64_t)(v70)));
            v71 = *(uint64_u *)&g_146df5b88;
            v72 = (uint64_t)(uint32_t)v71 * 0x5cdcfaa7 + (v71 >> 32);
            *(uint64_u *)&g_146df5b88 = v72;
            v73 = f32_fma((float)(int32_t)((uint32_t)v72 & 0x7fff), 1.5259255e-5f, 0.5f) * *(float_u *)local_278 * a3;
            *(uint128_t *)v70 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v73), (uint128_t)as_u32(v73), 0, 0, 0, 0), *(uint128_u *)v70);
            a1->f0x444_f32 = v73 + a1->f0x444_f32;
        }
        if (v66 != 0) {
            v74 = 1.0f;
        } else {
            v74 = *(float_u *)(a2->f0x20_64 + 828);
        }
        v75 = a1->f0x444_f32;
        if (v49 > v74) {
            v74 = 1.0f;
        } else if (v75 > v74) {
            v74 = 1.0f;
        } else if (a1->f0x3ac_f32 > 0.0f) {
            v74 = 1.0f;
        } else if (as_f32(local_330) > 0.0f) {
            v74 = 1.0f;
        }
        if ((v66 & (1.0f > v75)) == 1) {
            a1->f0x444_f32 = f32_fma(a3, 0.05f, v75);
        }
        v76 = *(uint64_u *)local_328;
        v77 = *(uint64_u *)&local_328[8];
        *(v256_u *)local_218 = v256(0, 0, 0, 0);
        v78 = local_32c;
        *(ptr_u *)local_278 = a2;
        *(ptr_u *)&local_278[8] = v3;
        v79 = *(ptr_u *)&local_328[16];
        *(ptr_u *)&local_278[16] = v33;
        *(ptr_u *)&local_278[24] = v7;
        *(ptr_u *)&local_278[32] = local_308;
        *(uint64_u *)&local_278[40] = v76;
        *(uint64_u *)&local_278[48] = v77;
        *(ptr_u *)&local_278[56] = local_1c8;
        *(uint64_u *)&local_278[64] = v69;
        *(float_u *)&local_278[76] = a3;
        *(float_u *)&local_278[72] = v40;
        *(float_u *)&local_278[80] = v38;
        *(float_u *)&local_218[20] = v49;
        *(float_u *)&local_218[32] = v74;
        *(uint32_u *)&local_218[36] = v78;
        if (v79 == NULL) {
            v80 = u128(0x411ccccd, 0x0);
        } else {
            sub_144e40a00(((struct class_14653e240 *)(*(uint64_u *)&local_328[24])), &local_288);
            v81 = (uint128_t)as_u32(a3);
            v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
            v83 = rcpps(v82);
            v80 = v_fmuladd32x4(v_fsub32x4(local_288, *(uint128_u *)(((char *)(v79)) + 1840)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v83, v82, u128(0xbf800000bf800000, 0xbf800000bf800000))), v83, v83), u128(0x411ccccd, 0x0));
        }
        v84 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        v85 = *(uint128_t *)(((char *)((void *)a2)) + 96);
        v86 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v87 = v_shuffle32x4(v84, v85, 0, 4, 1, 5);
        v88 = v_shuffle32x4(v86, 0, 0, 4, 1, 5);
        v89 = (uint32_t)v80;
        v90 = a2->f0x68_f32;
        *(uint128_t *)&local_218[48] = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v84, v85, 2, 6, 3, 7), v_shuffle32x4(v86, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v87, v88, 2, 6, 3, 7), v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v87, v88, 0, 4, 1, 5), v_shuffle32x4(v89, v89, 0, 0, 0, 0))));
        *(uint8_t *)&local_218[64] = v90 > 0.0f;
        sub_140554bc0(a1, ((struct s_140554bc0_1 *)(local_278)), local_218, ((uint64_t)(&local_218[16])), ((uint64_t)(&local_218[24])));
        sub_14380e360(a1, ((struct s_140554bc0_33 *)(*(uint64_u *)&local_278[16])), *(uint32_u *)&local_278[76]);
        sub_14380e830(a1, ((struct s_14380e830_1 *)(local_278)));
        v91 = a1->f0x444_f32;
        v92 = *(uint32_u *)&local_218[16];
        v93 = ((char *)((void *)a1)) + 912;
        v94 = v91 - v49;
        v95 = (uint128_t)as_u32(f32_max_x86(v94, 1e-6f));
        v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
        v97 = rcpps(v96);
        v98 = a1->f0x3b4_32;
        v99 = a1->f0x3c4_32;
        *(uint128_t *)v93 = v_fmin_x86_32x4(v_shuffle32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 960), 4, 1, 6, 3), v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 944), 4, 1, 6, 3), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v97, v96, u128(0xbf800000bf800000, 0xbf800000bf800000))), v97, v97), v_fmuladd32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), *(uint128_t *)local_218, *(uint128_u *)v93))));
        a1->f0x3a0_f32 = v94 / a3;
        v100 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v91 < 0.0f) & as_u32(f32_min_x86(1.0f, v91))), -1.0f + a1->f0x464_f32, 1.0f);
        *(float_u *)&local_218[28] = v100;
        sub_14380e9e0(a1, ((struct s_14380e9e0_1 *)(local_278)));
        sub_14380ebd0(a1, ((struct s_14380ebd0_1 *)(local_278)));
        v101 = *(float_u *)&local_308[20];
        v102 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v101 < 0.0f) & as_u32(f32_min_x86(1.0f, v101))), -1.0f + a1->f0x464_f32, 1.0f);
        v103 = sub_1452ff750(((struct s_140554bc0_33 *)(v33)), 7, 1);
        v104 = sub_1452ff750(((struct s_140554bc0_33 *)(v33)), 7, 0);
        v105 = a1->f0x498_8;
        v106 = v102 > v100 * v39 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v103)), insert128(v104, as_u32(as_f32((uint32_t)v104) / as_f32((uint32_t)v103)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v107 = (__clobbered_rdx & 0xffffffffffffff00) | v106;
        if (v105 == v106) {
            v108 = v105;
        } else {
            a1->f0x498_8 = v106;
            v108 = v107;
        }
        if (v105 == 0 && v108 != 0) {
            v109 = (struct s_1450ebcd0_0 *)sub_144eb3780(a2->f0x9c_32);
            if (v109 != NULL) {
                sub_1450ebcd0(v109, 6);
            }
        }
    }
    return;
}

void sub_1402cc570(struct s_1402cc570_0 *a1)
{
    void *v1, *v7, *v39;
    uint32_t v2, v43, v46, v75;
    uint64_t v3, v5, v6, v37, v40, v41, v42;
    struct s_1402cc570_32 *v4;
    struct s_1402cc570_35 *v8, *v10;
    uint128_t v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v44, v45, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72, v73, v74,
        v76, v77, v78, v79, v80, v81, v82;
    int32_t v38;
    float v71;
    uint128_t local_768;
    uint128_t local_758;
    uint8_t local_748[16];
    uint128_t local_738;
    uint8_t local_728[16];
    uint8_t local_718[296];
    uint64_t local_5e8;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    v3 = sub_144eb3750(v2);
    v4 = (struct s_1402cc570_32 *)sub_14515d910(v2);
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_5e8)), ((struct s_1400016d0_33 *)(v1)));
        v5 = VCALL(v1, 144)(v1, 1);
        if (v4 == NULL || (uint8_t)v5 != 0) {
            return;
        }
        v6 = sub_14519bff0(v4, 0);
        if ((uint32_t)v6 == v4->f0x94_32) {
            return;
        }
        v7 = ((char *)(v1)) + 56;
        v8 = ((struct s_14002cd70_0 *)(*(ptr_u *)v7));
        if (v8->f0x156_8 != 1) {
            return;
        }
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v9);
        sub_14026e160(local_718, v8, (uint32_t)(uint16_t)v9 | 0x10000);
        v10 = ((struct s_14002cd70_0 *)(*(ptr_u *)v7));
        v11 = *(uint128_t *)(((char *)((void *)v10)) + 80);
        v12 = *(uint128_t *)(((char *)((void *)v10)) + 96);
        v13 = *(uint128_t *)(((char *)((void *)v10)) + 112);
        v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v15 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
        v16 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
        v17 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
        v18 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
        v19 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
        v20 = v_fmuladd32x4(v_fneg32x4(v17), v16, v_fmul32x4(v15, v14));
        v21 = v_fmuladd32x4(v_fneg32x4(v14), v19, v_fmul32x4(v18, v16));
        v22 = v_fmuladd32x4(v_fneg32x4(v18), v15, v_fmul32x4(v19, v17));
        v23 = v_shuffle32x4(v_fmul32x4(v20, v13), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rcpps(v25);
        v27 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26), *(uint128_u *)local_718);
        v28 = v_shuffle32x4(v22, v20, 0, 4, 1, 5);
        v29 = v_shuffle32x4(v21, 0, 0, 4, 1, 5);
        v30 = (uint32_t)v27;
        v31 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v22, v20, 2, 6, 3, 7), v_shuffle32x4(v21, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v28, v29, 2, 6, 3, 7), v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v28, v29, 0, 4, 1, 5))));
        v32 = v_shuffle32x4(v31, v31, 1, 1, 3, 3);
        if (!(f32_max_x86(as_f32((uint32_t)v32 ^ 0x80000000), as_f32((uint32_t)v32)) > 1.5f)) {
            return;
        }
        v33 = (uint32_t)v_select32x4(insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) < -3.0f), 0, 32), u128(0xc0400000c0400000, 0xc0400000c0400000), insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v32))), 0, 32));
        v34 = v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 80));
        sub_140577660(a1->f0x8_64);
        v35 = local_758;
        v36 = v_fmul32x4(v34, v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 1, 1), u128(0xc20c0000c20c0000, 0xc20c0000c20c0000)));
        v37 = (uint64_t)local_728;
    } else {
        if (v4 != NULL) {
            v38 = v4->f0x94_32;
            if (v38 >= 1) {
                v39 = (void *)v4->f0x98_64;
                v40 = 0;
                do {
                    v41 = v40 + 1;
                    v42 = *(uint64_u *)(((char *)(v39)) + (v40 << 3)) + 4504;
                    *(uint64_u *)v42 = *(uint64_u *)v42 | 0x100;
                    v40 = v41;
                } while ((uint64_t)v38 != v40);
            }
        }
        sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_5e8)), ((struct s_1400016d0_33 *)(v1)));
        if (__builtin_expect(!!(local_5e8 == 0), 0)) {
            sub_1451f5530(((struct s_1404610f0_1 *)(local_718)));
        } else {
            sub_1404610f0(((struct s_1404610f0_0 *)(&local_5e8)), ((struct s_1404610f0_1 *)(local_718)), 3);
        }
        v43 = *(uint32_u *)&local_718[276];
        if (((v43 != 0) & (*(uint32_u *)&local_718[272] != 0)) != 1) {
            return;
        }
        v44 = *(uint128_t *)(((char *)(v1)) + 80);
        v45 = *(uint128_t *)(((char *)(v1)) + 96);
        v46 = *(uint32_u *)&local_718[292];
        local_738 = *(uint128_t *)&local_718[64];
        sub_140aa8120(&local_738, v46, &local_758);
        v47 = local_758;
        v48 = v_shuffle32x4(v_fmul32x4(v45, v47), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = v_shuffle32x4(v_fmul32x4(v47, v44), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f4418933f441893, 0x3f4418933f441893)) & v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return;
        }
        v52 = *(uint128_t *)(((char *)(v1)) + 64);
        v53 = v_fmul32x4(v52, v52);
        v54 = (uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
        v56 = rsqrtps(v55);
        v57 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v55);
        v58 = v_fcmp_olt32x4(v45, 0);
        v59 = v57 ^ u128(0x8000000080000000, 0x8000000080000000);
        v60 = v_select32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), v59, v57);
        v61 = *(uint32_u *)(((char *)(v1)) + 72);
        v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
        v63 = rcpps(v60);
        v64 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v60, v63, u128(0xbf800000bf800000, 0xbf800000bf800000))), v63, v63), v62);
        v65 = rcpps(v64);
        v66 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v67 = v_select32x4(v66, v_fmuladd32x4(v_fmuladd32x4(v64, v65, u128(0xbf800000bf800000, 0xbf800000bf800000)), v65, v_fneg32x4(v65)), v64);
        v68 = v_fmul32x4(v67, v67);
        v69 = v_fmul32x4(v68, v68);
        v70 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v69, v69), v67), v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v68, v67), v_fmuladd32x4(v68, v_fmuladd32x4(v68, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v66 & ((v64 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v67)));
        v71 = as_f32((uint32_t)v_select32x4(v_fcmp_oeq32x4(v57, v59), v_select32x4(v_fcmp_olt32x4(0, v62), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(v_fcmp_olt32x4(v60, v60 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v70, v_select32x4(v_fcmp_olt32x4(v62, 0), 0xc0490fdb, 0x40490fdb)), v70)));
        if (!(as_f32(as_u32(v71) & 0x7fffffff) > 2.3561945f)) {
            return;
        }
        v72 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v71), (uint128_t)as_u32(v71), 0, 0, 0, 0), v44);
        v73 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7)), v_shuffle32x4(v72, v72, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v72, v72, 2, 0, 5, 7), v_shuffle32x4(v47, v47, 1, 2, 4, 7)));
        if (0.0f > as_f32((uint32_t)v_shuffle64x2(v73, v73, 1, 2))) {
            v74 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v71), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb))) - v71);
            v72 = v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v44 ^ u128(0x8000000080000000, 0x8000000080000000));
        }
        v75 = *(uint32_u *)(((char *)(sub_1451f53e0(v43))) + 156);
        sub_145404590(v75, &local_768);
        v76 = local_768;
        v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = rsqrtps(v79);
        sub_140577660(a1->f0x8_64);
        v81 = local_768;
        v82 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v79) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v79);
        v36 = v_fmul32x4(v72, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v81, v81, 1, 1, 1, 1), u128(0x4040000040400000, 0x4040000040400000)), v_shuffle32x4(v82, v82, 0, 0, 0, 0)));
        v37 = (uint64_t)local_748;
    }
    *(uint128_t *)v37 = v36;
    sub_1402c95e0(a1, ((void *)(v37)));
    return;
}

void sub_1402ccc00(struct s_1402ccc00_0 *a1, struct s_144e40a00_0 *a2, struct class_146510ac0 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_1402ccc00_32 *v2;
    uint32_t v3, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v20, v23, v24, v25, v26, v27, v28,
        v31, v32, v35, v36, v37, v38, v40;
    struct s_1402cd2d0_0 *v4;
    void *v10, *v14, *v29, *v33, *v54;
    uint128_t v11, v15, v21, v22, v30, v34, v39, v41, v42, v43, v45, v46, v47, v55, v56, v57, v60, v61,
        v62, v63, v64, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77;
    float v44, v48, v49, v50, v58, v59;
    uint64_t v51, v52, v53, v65, v66, v67;
    uint8_t local_1b8[24];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[64];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a5;
    a1->f0x64_f32 = f32_min_x86(1.0f, (float)(int64_t)(uint64_t)a4 * 0.0002f);
    a1->f0x54_32 = 0x3f800000;
    sub_1402ca140(local_168, ((struct s_1400016d0_33 *)(a3)));
    if (a3->f0x30_8 == 2) {
        v2 = (struct s_1402ccc00_32 *)sub_144fe37f0(a3->f0x9c_32);
        v3 = v2->f0x30_32;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v4 = NULL;
        } else {
            v5 = v3 - 1;
            v6 = *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104);
            v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (void *)v2->f0x38_64;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & v5;
                v14 = ((char *)(v10)) + (uint64_t)v13 * 144;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != v6) goto continue_1402ccd58;
                        v19 = (v13 << 4) | v18;
                        if (__builtin_expect(!!(v19 == -1), 0)) {
                            v4 = NULL;
                            goto break_b11;
                        }
                        v4 = ((struct s_1401004e0_33 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v10)) + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3))));
                        goto break_b11;
                    continue_1402ccd58:
                        v20 = (v17 - 1) & v17;
                        v17 = v20;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                    v4 = NULL;
                    break;
                }
                v12 = v13 + 1;
            }
        }
    break_b11:
        ((void (*)(FD_ANYARGS))sub_1402cd2d0)(v4, a3,   &v21);
        a1->f0x50_32 = v21;
        ((void (*)(FD_ANYARGS))sub_1402cd330)(v4, a3,   &v22);
        a1->f0x68_32 = 0x3f000000;
        a1->f0x54_32 = v22;
        a1->f0x6c_32 = *(uint32_u *)(g_1461744d8 + ((uint64_t)((uint8_t)(a3->f0xfa_8 - 5) < 2) << 2));
        v23 = v2->f0x30_32;
        if (v23 != 0) {
            v24 = v23 - 1;
            v25 = *(uint32_u *)(*(uint64_u *)&g_146c4ca20 + 104);
            v26 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
            v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
            v28 = (v27 >> 16) ^ v27;
            v29 = (void *)v2->f0x38_64;
            v30 = (uint8_t)v28 & 0x7f;
            v31 = v28 >> 7;
            for (;;) {
                v32 = v31 & v24;
                v33 = ((char *)(v29)) + (uint64_t)v32 * 144;
                v34 = *(uint128_t *)v33;
                v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v35 != 0) {
                    v36 = (uint16_t)v35;
                    do {
                        v37 = ctz32(v36);
                        if (*(uint32_u *)(((char *)(v33)) + ((uint64_t)v37 << 3) + 16) != v25) goto continue_1402cce6f;
                        v38 = (v32 << 4) | v37;
                        if (v38 == -1) goto break_b22;
                        if (*(uint64_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v29)) + (uint64_t)(v38 >> 4) * 144 + ((uint64_t)(v37 & 0xf) << 3) + 20) << 3)) == 0) goto break_b22;
                        ((__regs_t (*)(FD_ANYARGS))sub_1402cd390)(a2,   &v39);
                        a1->f0x58_32 = v39;
                        goto break_b22;
                    continue_1402cce6f:
                        v40 = (v36 - 1) & v36;
                        v36 = v40;
                    } while (v36 != 0);
                }
                if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
                v31 = v32 + 1;
            }
        }
    }
break_b22:
    if (v1 != 0) {
        a1->f0x54_32 = 0;
    }
    v41 = *(uint128_t *)&local_168[48];
    v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v43 = v_fmuladd32x4(v_shuffle64x2(v42, v42, 1, 3), 0x4200000042000000, v41);
    local_108 = v_shuffle64x2(v43, v43, 1, 2);
    sub_1402cd430(a1, (uint64_t)v43, &local_108);
    v44 = *(float_u *)&g_14abbef4c;
    sub_144e40a00(a2, local_1b8);
    v45 = *(uint128_t *)local_1b8;
    v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
    v49 = as_f32(rsqrtss(as_u32(v48)));
    v50 = f32_fma(-v44, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v48) & as_u32(f32_fma(f32_fma(-0.5f, v49 * v49 * v48, 0.5f), v49, v49) * v48)), a1->f0x78_f32);
    a1->f0x78_f32 = v50;
    if (__builtin_expect(!!(0.0f > v50), 0)) {
        v51 = *(uint64_u *)&g_146df5b88;
        v52 = (uint64_t)(uint32_t)v51 * 0x5cdcfaa7 + (v51 >> 32);
        v53 = (uint64_t)(uint32_t)v52 * 0x5cdcfaa7 + (v52 >> 32);
        a1->f0x70_f32 = (float)(int32_t)((uint32_t)v52 & 0x7fff) * 3.051851e-5f;
        *(uint64_u *)&g_146df5b88 = v53;
        a1->f0x78_f32 = f32_fma((float)(int32_t)((uint32_t)v53 & 0x7fff), 0.024414808f, 400.0f);
    }
    v54 = (void *)a3->f0x20_64;
    sub_144e40a00(a2, local_1b8);
    v55 = *(uint128_t *)local_1b8;
    v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
    v59 = as_f32(rsqrtss(as_u32(v58)));
    v60 = *(uint128_t *)(((char *)(v54)) + 64);
    local_128 = v41;
    local_118 = v60;
    sub_1402cd500(a1, &local_118, &local_128, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v58), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v59 * v59 * v58, -0.5f, 0.5f), v59, v59) * v58), 0, 32));
    if (__builtin_expect(!!(a1->f0x4_32 == 0), 0)) {
        local_f8 = 0;
        sub_1415aca30(a1, &local_f8);
        *(uint128_t *)(a1->f0x8_64 + 32) = *(uint128_t *)(((char *)((void *)a1)) + 16);
        if (a1->f0x4_32 == 0) {
            return;
        }
    }
    v61 = *(uint128_t *)local_168;
    v62 = *(uint128_t *)&local_168[16];
    v63 = *(uint128_t *)&local_168[32];
    v64 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v65 = 48;
    v66 = 0;
    for (;;) {
        v67 = a1->f0x8_64 + v65;
        v68 = *(uint32_u *)(v67 - 48);
        v69 = *(uint32_u *)(v67 - 44);
        v70 = *(uint32_u *)(v67 - 40);
        *(uint64_u *)&local_1b8[16] = 0;
        *(uint64_u *)local_1b8 = 0x3f800000;
        *(uint16_u *)&local_1b8[8] = 0;
        *(uint8_t *)&local_1b8[10] = 0;
        v71 = v_fmuladd32x4(v63, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmuladd32x4(v62, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v41)));
        v72 = v_shuffle32x4(v71, v41, 0, 1, 2, 7);
        v73 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v64), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v64, v64), v72));
        v74 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v73));
        v75 = v_shuffle32x4(v_shuffle32x4(v71, v_fmuladd32x4(v73, u128(0xc2000000c2000000, 0xc2000000c2000000), v72), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v41), 0, 1, 2, 7);
        v76 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v75, v75, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v77 = v_fmuladd32x4(v_shuffle64x2(v76, v76, 1, 3), 0x4200000042000000, v75);
        local_178 = v77;
        sub_144f9e2b0(&local_198, &local_178, ((struct s_1400fe7d0_3 *)(local_1b8)));
        *(uint128_t *)v67 = v_fmul32x4(u128(0x3f4000003f400000, 0x3f4000003f400000), local_198);
        *(uint64_u *)local_1b8 = 0x3f80000000000000;
        *(uint16_u *)&local_1b8[8] = 0;
        *(uint8_t *)&local_1b8[10] = 0;
        *(ptr_u *)&local_1b8[16] = a3;
        local_188 = v77;
        sub_144f9e2b0(&local_198, &local_188, ((struct s_1400fe7d0_3 *)(local_1b8)));
        v66 = v66 + 1;
        *(uint128_t *)v67 = v_fadd32x4(local_198, *(uint128_u *)v67);
        *(uint128_t *)(v67 - 16) = *(uint128_t *)v67;
        *(uint128_t *)v67 = 0;
        *(uint128_t *)(v67 - 32) = 0;
        if (__builtin_expect(!!(v66 >= a1->f0x4_32), 1)) {
            return;
        }
        v65 = v65 + 80;
    }
}

void sub_1402cd2d0(struct s_1402cd2d0_0 *a1, struct class_146510ac0 *a2)
{
    uint64_t v1, v2;

    v1 = (uint64_t)a2->vt->vf144;
    if (__builtin_expect(!!((uint8_t)(a2->f0xfa_8 - 5) > 1), 0)) {
        v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    } else {
        v2 = 0;
    }
    (void)(((uint8_t (*)(FD_ANYARGS))((fn_t)v1))(a2, v2)   == 0);
    return;
}

void sub_1402cd330(struct s_1402cd330_0 *a1, struct class_146510ac0 *a2)
{
    uint64_t v1, v2;

    v1 = (uint64_t)a2->vt->vf144;
    if (__builtin_expect(!!((uint8_t)(a2->f0xfa_8 - 5) > 1), 0)) {
        v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    } else {
        v2 = 0;
    }
    (void)(((uint8_t (*)(FD_ANYARGS))((fn_t)v1))(a2, v2)   == 0);
    return;
}

__regs_t sub_1402cd390(struct s_144e40a00_0 *a1)
{
    uint64_t v1;
    uint128_t v2, v3, v4;
    float v5, v6, v7;
    uint8_t local_18[16];

    ((void (*)(FD_ANYARGS))sub_144e40a00)(a1, local_18,   &v1);
    v2 = *(uint128_t *)local_18;
    *(uint32_u *)&local_18[8] = 0;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5)), 0.07692308f, -0.15384616f);
    return __regs(  v1,   ~insert128(0x3d9d89d9, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32));
}

void sub_1402cd430(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_60[24];

    v1 = *(uint128_t *)a3;
    *(uint64_u *)&local_60[16] = 0;
    *(uint64_u *)local_78 = a2;
    *(uint64_u *)local_60 = 0x3f800000;
    *(uint16_u *)&local_60[8] = 0;
    *(uint8_t *)&local_60[10] = 0;
    *(uint64_u *)&local_78[8] = v1;
    sub_144f9e2b0(&local_98, local_78, ((struct s_1400fe7d0_3 *)(local_60)));
    v2 = v_fmul32x4(u128(0x3f4000003f400000, 0x3f4000003f400000), local_98);
    *(uint64_u *)local_88 = a2;
    *(uint32_u *)&local_88[8] = 0x40c3126f;
    *(uint32_u *)&local_88[12] = (uint32_t)(v1 >> 32);
    sub_144f9e2b0(&local_98, local_88, ((struct s_1400fe7d0_3 *)(local_60)));
    v3 = local_98;
    *(uint128_t *)(((char *)(a1)) + 16) = v2;
    *(uint128_t *)(((char *)(a1)) + 32) = v3;
    return;
}

int8_t sub_1402cd500(struct s_1402cd500_0 *a1, void *a2, void *a3, uint128_t a4)
{
    uint128_t v1, v3, v4, v5, v10, v11, v13, v14, v15, v16;
    float v2, v6, v7;
    uint32_t v8;
    uint64_t v9;
    void *v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_48 = 0;
    v1 = *(uint128_t *)a3;
    local_58 = 0;
    v2 = *(float_u *)a2;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = a1->f0x70_32;
    local_68 = v1;
    v9 = sub_140f55980(a1, &local_68, v2 + v2, a4, (uint32_t)-(int32_t)(1.1754944e-38f <= v6) & as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), v8, ((uint64_t)(&local_48)), ((uint64_t)(&local_58)));
    v10 = local_48;
    v11 = v_fmul32x4(v10, u128(0x3f4000003f400000, 0x3f4000003f400000));
    v12 = ((char *)((void *)a1)) + 48;
    *(uint128_t *)v12 = v11;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v_fmul32x4(u128(0x3f4000003f400000, 0x3f4000003f400000), local_58);
    v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (as_f32((uint32_t)v15) > 100.0f) {
        v16 = rsqrtps(v15);
        *(uint128_t *)v12 = v_fmul32x4(v_fmul32x4(v10, u128(0x40f0000040f00000, 0x40f0000040f00000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16));
    }
    return v9;
}

void sub_1402cd640(struct s_1402cd640_0 *a1, struct s_1402cd640_1 *a2)
{
    uint32_t v1, v4, v12, v25, v30, v32, v33, v34, v35, v36, v37, v40, v41, v44, v45, v46, v47, v62, v63,
        v64, v68, v71, v78;
    struct s_1402cd640_32 *v2;
    bool v3, v15, v16, v17, v54;
    struct s_1402cd640_33 *v5;
    uint8_t v6, v56;
    struct s_144ec2da0_0 *v7;
    uint128_t v8, v9, v10, v11, v28, v39, v43, v55, v65, v69, v73, v74, v75, v76;
    struct s_1402cd640_34 *v13;
    uint64_t v14, v23;
    float v18, v19, v20, v21, v22, v24, v29, v49, v51, v52, v53, v57, v58, v59, v60, v61, v66, v72, v77;
    struct s_1402cd640_39 *v26;
    struct s_1402cd640_40 *v27;
    struct s_1402cd640_35 *v31;
    void *v38, *v42, *v67, *v70;
    struct s_1402cd640_37 *v48;
    struct s_1402cd640_38 *v50;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[8];
    uint8_t local_b0[8];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1402cd640_32 *)sub_144eb3750(v1);
    v3 = v2 == NULL;
    if (v3) {
        v4 = v1;
        v5 = NULL;
        v6 = 0;
    } else if ((uint8_t)sub_144e238f0(v2->f0x9c_32) != 0) {
        v6 = 1;
        v5 = (struct s_1402cd640_33 *)sub_1450718b0(v2, 1);
        v4 = a1->f0x9c_32;
    } else {
        v4 = v1;
        v5 = NULL;
        v6 = 0;
    }
    v7 = (struct s_144ec2da0_0 *)sub_144ec2d10(v4);
    v8 = sub_145334cd0(v7);
    local_c0 = v8;
    v9 = sub_1450487e0(v7);
    v10 = sub_145334d00(v7);
    local_c4 = v10;
    ((uint64_t (*)(FD_ANYARGS))sub_145334d30)(v7,   &v11);
    local_c8 = v11;
    v12 = a1->f0x9c_32;
    v13 = (struct s_1402cd640_34 *)sub_145299740(v12);
    v14 = sub_1402cde80(v12);
    v15 = v13 == NULL;
    if (__builtin_expect(!!((v15 | ((uint8_t)v14 ^ 1)) == 0), 0)) {
        sub_143d38640(v13);
        if (v13->f0x208_8 == 0) {
            v16 = f32_unordered(as_f32((uint32_t)v11), 0.0f);
            if (!f32_lessgreater(as_f32((uint32_t)v11), 0.0f) && !v16 && v13->f0x209_8 != 0) {
                v11 = 0x3f000000;
                local_c8 = v11;
            }
        } else {
            v17 = f32_unordered(as_f32((uint32_t)v11), 0.0f);
            if (!f32_lessgreater(as_f32((uint32_t)v11), 0.0f) && !v17) {
                v11 = 0xbf000000;
                local_c8 = v11;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1402cde80(a1->f0x9c_32) != 0), 0)) {
        if (!(1.0f > f32_max_x86(as_f32((uint32_t)v11 ^ 0x80000000), as_f32((uint32_t)v11)))) {
            v18 = as_f32((uint32_t)v11);
        } else {
            v18 = as_f32((uint32_t)v11) * as_f32((uint32_t)v11) * as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) == 0.0f), 0, 32) & 0x3f800000));
        }
        local_c8 = as_u32(v18);
        if (!(1.0f > f32_max_x86(as_f32((uint32_t)(v8 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v8)))) {
            v19 = as_f32((uint32_t)v8);
        } else {
            v19 = as_f32((uint32_t)v8) * as_f32((uint32_t)v8) * as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) == 0.0f), 0, 32) & 0x3f800000));
        }
        local_c0 = as_u32(v19);
        if (1.0f > f32_max_x86(as_f32((uint32_t)(v10 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v10))) {
            v10 = insert128(v10, as_u32(as_f32((uint32_t)v10) * as_f32((uint32_t)v10) * as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) == 0.0f), 0, 32) & 0x3f800000))), 0, 32);
        }
        local_c4 = v10;
    }
    if (__builtin_expect(!!((uint8_t)sub_1402cdf20(a1) != 0), 0)) {
        sub_1438107e0(a1, &local_c4, &local_c0);
        v10 = local_c4;
    }
    v20 = as_f32((uint32_t)v10) + as_f32((uint32_t)sub_1402ce120(a1));
    local_c4 = as_u32(v20);
    local_bc = (uint32_t)sub_1402ce3b0(a1, v9);
    if (__builtin_expect(!!(!v15 && (v13->f0x10_8 & 4) != 0), 0)) {
        local_c4 = as_u32(v20 * as_f32((uint32_t)sub_1438108a0(a1, v20)));
    }
    sub_1402cdfa0(a1, &local_c8, &local_bc, ((uint64_t)(&local_c0)), ((uint64_t)(&local_c4)));
    v21 = as_f32(local_c0);
    v22 = as_f32(local_c4);
    v23 = ((int32_t (*)(FD_ANYARGS))class_146511430__vf144)((struct class_146511430 *)a1, 0);
    if (v3 || (uint8_t)v23 == 0) {
        v24 = as_f32(local_c8);
        if (0.01f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v24) ^ u128(0x8000000080000000, 0x8000000080000000))), v24)) {
            v25 = a1->f0x9c_32;
            v26 = (struct s_1402cd640_39 *)sub_144fe39f0(v25);
            if (__builtin_expect(!!(v26 != NULL), 0)) {
                v27 = (struct s_1402cd640_40 *)sub_144eb7510(((struct class_146628a10 *)(v26->f0x78_64)), 524);
                if (v27 != NULL && (v27->f0x268_8 & 2) != 0) goto L_b10;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_141070ab0)(v25,   &v28);
            local_c8 = v28;
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))class_146511430__vf144)((struct class_146511430 *)a1, 0)   == 0) {
                v29 = as_f32((uint32_t)v28) + -0.1f;
                local_c8 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v29 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v29)), 0, 32));
            }
        }
    }
L_b10:
    v30 = a1->f0x9c_32;
    v31 = (struct s_1402cd640_35 *)sub_144fe37f0(v30);
    if (v31 != NULL) {
        v32 = v31->f0x30_32;
        if (v32 != 0) {
            v33 = v32 - 1;
            v34 = *(uint32_u *)(*(uint64_u *)&g_146c4ca20 + 104);
            v35 = ((v34 >> 16) ^ v34) * 0x85ebca6b;
            v36 = ((v35 >> 13) ^ v35) * 0xc2b2ae35;
            v37 = (v36 >> 16) ^ v36;
            v38 = (void *)v31->f0x38_64;
            v39 = (uint8_t)v37 & 0x7f;
            v40 = v37 >> 7;
            for (;;) {
                v41 = v40 & v33;
                v42 = ((char *)(v38)) + (uint64_t)v41 * 144;
                v43 = *(uint128_t *)v42;
                v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v44 != 0) {
                    v45 = (uint16_t)v44;
                    do {
                        v46 = ctz32(v45);
                        if (*(uint32_u *)(((char *)(v42)) + ((uint64_t)v46 << 3) + 16) != v34) goto continue_1402cd869;
                        v47 = (v41 << 4) | v46;
                        if (v47 == -1) goto break_b40;
                        v48 = ((struct s_1402cd640_37 *)(*(ptr_u *)(v31->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v38)) + (uint64_t)(v47 >> 4) * 144 + ((uint64_t)(v46 & 0xf) << 3) + 20) << 3))));
                        if (v48 == NULL) goto break_b40;
                        v49 = v48->f0x18_f32;
                        if (!(v49 > 0.0f)) goto break_b40;
                        v50 = (struct s_1402cd640_38 *)sub_145148c90(v30);
                        if (v50 == NULL) goto break_b40;
                        v51 = as_f32(local_c8);
                        v52 = v50->f0x320_f32;
                        v53 = v51 - v52;
                        v54 = !(0.0f > v53);
                        if (v54) {
                            v55 = ~(uint128_t)(uint32_t)-(int32_t)(v53 == 0.0f) & 0x3f800000;
                        } else {
                            v55 = 0xbf800000;
                        }
                        v56 = (uint8_t)v_fcmp_olt32x4((uint128_t)as_u32(v52), 0) & (uint8_t)v_fcmp_olt32x4(0, v55);
                        if (__builtin_expect(!!(((v54 | v56) & 1) == 0), 0)) {
                            if (v52 > 0.0f) goto L_1402cd938;
                        } else if ((v56 & 1) != 0) goto L_1402cd938;
                        if (v54) {
                            v57 = v49;
                            goto L_b34;
                        }
                        v58 = v48->f0x1c_f32;
                        if (!(v58 > 0.0f)) {
                            v57 = v49;
                        } else {
                            v57 = v58;
                            goto L_b34;
                        L_1402cd938:
                            v59 = v48->f0x20_f32;
                            if (v59 > 0.0f) {
                                v57 = v59;
                            } else {
                                v57 = v49;
                            }
                        }
                    L_b34:
                        v60 = v57 * as_f32((uint32_t)v55) * *(float_u *)&g_14abbef4c;
                        v61 = v60 + v52;
                        v62 = as_u32(v61);
                        if ((v60 > 0.0f && v61 > v51) || (0.0f > v60 && v51 > v61)) {
                            v62 = as_u32(v51);
                        }
                        local_c8 = v62;
                        goto break_b40;
                    continue_1402cd869:
                        v63 = (v45 - 1) & v45;
                        v45 = v63;
                    } while (v45 != 0);
                }
                if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) break;
                v40 = v41 + 1;
            }
        }
    }
break_b40:
    v64 = local_c8;
    sub_1402ce860(a1, &local_c8, v5, v21);
    ((uint64_t (*)(FD_ANYARGS))sub_145334d30)(v7,   &v65);
    if (__builtin_expect(!!((uint8_t)sub_1402cdea0(a1->f0x9c_32) != 0), 0)) {
        if (v5 == NULL) {
            v66 = 0.0f;
        } else {
            v67 = ((char *)((void *)v5)) + ((uint64_t)(uint32_t)sub_140bed810(a1->f0xfa_8) << 2);
            sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, local_b0, *(uint16_u *)(((char *)(v67)) + 0x2a50), *(uint8_t *)(((char *)(v67)) + 0x2a52));
            v68 = *(uint32_u *)&g_14a9b3f50;
            v69 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_b0))))), v68);
            v70 = ((char *)((void *)v5)) + ((uint64_t)(uint32_t)sub_140bed7f0(a1->f0xfa_8) << 2);
            sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, local_b8, *(uint16_u *)(((char *)(v70)) + 0x2a50), *(uint8_t *)(((char *)(v70)) + 0x2a52));
            v71 = *(uint32_u *)&g_14a9b3f50;
            v66 = as_f32((uint32_t)v69) - as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_b8))))), v71));
        }
    } else {
        v66 = as_f32((uint32_t)v_select32x4(insert128(v65, (uint32_t)-(int32_t)(as_f32((uint32_t)v65) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v65))), 0, 32)));
    }
    v72 = f32_sqrt(f32_fma(v22, v22, v21 * v21));
    v73 = sub_145334d00(v7);
    v74 = sub_145334cd0(v7);
    sub_1402cf0b0(a1, &local_c8, v74, v73, v66);
    *(uint32_u *)local_b0 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_b0)), 0.0f);
    *(uint32_u *)local_b8 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_b8)), 0.0f);
    sub_14078b640(((struct s_141284f30_0 *)(v7)), 0xea0151dc00000000, ((struct s_140005030_32 *)(local_b0)), ((struct s_140005030_32 *)(local_b8)));
    v75 = sub_144ec2d90(*(uint32_u *)local_b8, *(uint32_u *)&local_b8[4]);
    v76 = sub_144ec2d90(*(uint32_u *)local_b0, *(uint32_u *)&local_b0[4]);
    v77 = as_f32(local_c8);
    v78 = local_bc;
    *(uint128_t *)&a2->f0x10_32 = 0;
    *(uint128_u *)(((char *)((void *)a2)) + 28) = 0;
    a2->f0x0_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v77 < as_f32((uint32_t)v76)), v76, insert128(v75, as_u32(f32_min_x86(as_f32((uint32_t)v75), v77)), 0, 32));
    a2->f0x4_32 = 0;
    a2->f0x8_f32 = v21;
    a2->f0xc_f32 = v22;
    a2->f0x10_32 = v78;
    a2->f0x2c_64 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a2)) + 64) = 0;
    a2->f0x3d_8 = 0;
    a2->f0x3c_8 = v6;
    a2->f0x34_32 = v64;
    a2->f0x38_f32 = v72;
    return;
}

int8_t sub_1402cde80(uint32_t a1)
{
    struct s_1402cde80_32 *v1;
    uint8_t v2;

    v1 = (struct s_1402cde80_32 *)sub_145148c90(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x2a8_8;
    }
    return v2;
}

int8_t sub_1402cdea0(uint32_t a1)
{
    struct s_1402cdea0_32 *v1;
    struct s_1402cdea0_33 *v2;
    uint8_t v3, v4;
    void *v5;

    v1 = (struct s_1402cdea0_32 *)sub_144eb3750(a1);
    if (__builtin_expect(!!(v1 == NULL || (uint64_t)v1 != *(uint64_u *)&g_14ab56e38), 1)) {
        return 0;
    }
    v2 = (struct s_1402cdea0_33 *)sub_144f3a1d0(v1->f0x9c_32);
    v3 = 1;
    if (v2 == NULL) {
        v4 = 1;
        return (v4 | v3) ^ 1;
    }
    v2 = (struct s_1402cdea0_33 *)sub_144f3f430(((struct s_1400016d0_33 *)(v2->f0x1420_64)), v2->f0x14c0_32);
    if (v2 != NULL) {
        v5 = (void *)VCALL(v2, 26)(v2);
        if (v5 != NULL) {
            v3 = (uint8_t)sub_1450e1330(v5, 143);
        }
        v4 = 0;
        return (v4 | v3) ^ 1;
    }
    v4 = 1;
    return (v4 | v3) ^ 1;
}

int32_t sub_1402cdf20(struct s_1402cdf20_0 *a1)
{
    struct s_1402cdf20_32 *v1;
    uint32_t v2;
    struct s_1402cdf20_33 *v3;
    uint64_t v4;

    v1 = (struct s_1402cdf20_32 *)sub_144ebbf10(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint16_t)sub_143d56cb0(v1->f0x2c4_32, ((struct s_140018380_32 *)(v1->f0x2c8_64))) == 0xffff) {
        return 0;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))class_146511430__vf144)((struct class_146511430 *)a1, 0)   == 0) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_1402cdf20_33 *)sub_144eb3750(v2);
    if (v3 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144e238f0(v3->f0x9c_32) == 0), 0)) {
            v4 = sub_1402c4c80(v2);
            return ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
        }
    }
    return 0;
}

void sub_1402cdfa0(struct s_1402cdfa0_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3;
    struct s_1402ce010_0 *v2;

    v1 = a5;
    v2 = (struct s_1402ce010_0 *)sub_145299740(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = ((int32_t (*)(FD_ANYARGS))class_146511430__vf144)((struct class_146511430 *)a1, 0);
        sub_1402ce010(v2, (uint8_t)v3, a2, a3, a4, v1);
    }
    return;
}

void sub_1402ce010(struct s_1402ce010_0 *a1, uint8_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4;
    float v5, v6;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a1->f0x278_32;
    if (v3 - 1 < 2 || v3 == 4) {
        v4 = a1->f0x8_64 & 0xfffffffffffffff0;
        if ((uint8_t)(*(uint8_t *)(v4 + 250) - 5) <= 1) {
            if ((uint8_t)sub_1402cde80(*(uint32_u *)(v4 + 156)) != 0) {
                return;
            }
        }
        v5 = a1->f0x2b8_f32;
        if (__builtin_expect(!!(a1->f0x2ae_8 != 1), 0)) {
            *(float_u *)v1 = v5 + *(float_u *)v1;
            *(float_u *)v2 = *(float_u *)v2 + a1->f0x2b0_f32;
            *(float_u *)a4 = *(float_u *)a4 + a1->f0x2b4_f32;
            v6 = *(float_u *)a3 + a1->f0x2bc_f32;
        } else {
            *(float_u *)v1 = v5;
            *(uint32_u *)v2 = a1->f0x2b0_32;
            *(uint32_u *)a4 = a1->f0x2b4_32;
            v6 = a1->f0x2bc_f32;
        }
        *(float_u *)a3 = v6;
    } else if (v3 == 3) {
        if (a2 != 0) {
            *(uint32_u *)a4 = a1->f0x294_32;
            *(uint32_u *)v1 = a1->f0x298_32;
            *(uint32_u *)v2 = a1->f0x290_32;
        }
        *(uint32_u *)a3 = a1->f0x29c_32;
        return;
    }
    return;
}

float sub_1402ce120(struct s_1402ce120_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v35, v36;
    struct s_1402ce120_32 *v2;
    void *v9, *v13;
    uint128_t v10, v14, v25, v26, v29, v33, v34;
    struct s_1402ce120_34 *v19;
    float v20, v21, v22, v23, v27, v28, v30, v31, v32;
    struct s_144e40a00_0 *v24;
    uint128_t local_88;
    uint128_t local_78;

    if (a1 == NULL) {
        return 0.0f;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1402ce120_32 *)sub_144fe37f0(v1);
    if (v2 == NULL) {
        return 0.0f;
    }
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return 0.0f;
    }
    v4 = v3 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146c4ca20 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v2->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v4;
        v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_1402ce1fa;
                v18 = (v12 << 4) | v17;
                if (__builtin_expect(!!(v18 == -1), 1)) {
                    return 0.0f;
                }
                v19 = ((struct s_1402ce120_34 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3))));
                if (v19 == NULL) {
                    return 0.0f;
                }
                v20 = v19->f0x2c_f32;
                if (0.0f >= v20) {
                    return 0.0f;
                }
                v21 = v19->f0x28_f32;
                if (0.0f >= v21) {
                    return 0.0f;
                }
                v22 = v19->f0x30_f32;
                v23 = v19->f0x34_f32;
                v24 = (struct s_144e40a00_0 *)sub_144db7a10(v1);
                if (v24 == NULL) {
                    return 0.0f;
                }
                sub_144e40a00(v24, &local_78);
                sub_144fe4920(v24, &local_88);
                v25 = local_78;
                v26 = v_fmul32x4(v25, v25);
                v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
                v28 = as_f32(rsqrtss(as_u32(v27)));
                v29 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v27), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28) * v27), 0, 32);
                if (v22 >= as_f32((uint32_t)v29)) {
                    return 0.0f;
                }
                v30 = v23 - v22;
                if (v30 >= 1e-6f) {
                    v31 = (as_f32((uint32_t)v29) - v22) / v30;
                    v32 = as_f32((uint32_t)(~insert128(v29, (uint32_t)-(int32_t)(v31 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v31)), 0, 32)));
                } else {
                    v32 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(v23 <= as_f32((uint32_t)v29)) & 0x3f800000));
                }
                v33 = v_shuffle32x4(v_fmul32x4(local_88, *(uint128_u *)(((char *)((void *)a1)) + 96)), 0, 0, 1, 2, 7);
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                return v32 * (v21 * f32_min_x86(1.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) * 57.295776f / v20));
            continue_1402ce1fa:
                v35 = (v16 - 1) & v16;
                v16 = v35;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
            v36 = 0;
            break;
        }
        v11 = v12 + 1;
    }
    return as_f32(v36);
}

float sub_1402ce3b0(struct s_1402ce3b0_0 *a1, uint128_t a2)
{
    uint32_t v1, v5, v6, v7, v8, v9, v10, v13, v14, v17, v18, v19, v20, v22, v23, v24, v25, v26, v28,
        v29, v32, v33, v34, v35, v37;
    struct s_1402ce3b0_32 *v2;
    uint8_t v3, v43;
    struct s_1402ce3b0_33 *v4;
    void *v11, *v15, *v30;
    uint128_t v12, v16, v27, v31, v38, v39, v41, v45;
    struct s_1402ce3b0_35 *v21;
    struct s_1402ce3b0_37 *v36;
    float v40, v42, v46;
    uint64_t v44;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1402ce3b0_32 *)sub_145299740(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (v2->f0x10_8 & 4) >> 2;
    }
    v4 = (struct s_1402ce3b0_33 *)sub_144fe37f0(v1);
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        v5 = v4->f0x30_32;
        if (__builtin_expect(!!(v5 != 0), 1)) {
            v6 = v5 - 1;
            v7 = *(uint32_u *)(*(uint64_u *)&g_146c4ca20 + 104);
            v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
            v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
            v10 = (v9 >> 16) ^ v9;
            v11 = (void *)v4->f0x38_64;
            v12 = (uint8_t)v10 & 0x7f;
            v13 = v10 >> 7;
            for (;;) {
                v14 = v13 & v6;
                v15 = ((char *)(v11)) + (uint64_t)v14 * 144;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = (uint16_t)v17;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 3) + 16) != v7) goto continue_1402ce48a;
                        v20 = (v14 << 4) | v19;
                        if (__builtin_expect(!!(v20 == -1), 0)) {
                            v21 = NULL;
                            goto break_b13;
                        }
                        v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v11)) + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20) << 3))));
                        goto break_b13;
                    continue_1402ce48a:
                        v22 = (v18 - 1) & v18;
                        v18 = v22;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                    v21 = NULL;
                    break;
                }
                v13 = v14 + 1;
            }
        break_b13:
            v23 = *(uint32_u *)(*(uint64_u *)&g_146c4c510 + 104);
            v24 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
            v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
            v26 = (v25 >> 16) ^ v25;
            v27 = (uint8_t)v26 & 0x7f;
            v28 = v26 >> 7;
            for (;;) {
                v29 = v28 & v6;
                v30 = ((char *)(v11)) + (uint64_t)v29 * 144;
                v31 = *(uint128_t *)v30;
                v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v32 != 0) {
                    v33 = (uint16_t)v32;
                    do {
                        v34 = ctz32(v33);
                        if (*(uint32_u *)(((char *)(v30)) + ((uint64_t)v34 << 3) + 16) != v23) goto continue_1402ce553;
                        v35 = (v29 << 4) | v34;
                        if (v35 == -1) goto L_b34;
                        v36 = ((struct s_140003730_35 *)(*(ptr_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v11)) + (uint64_t)(v35 >> 4) * 144 + ((uint64_t)(v34 & 0xf) << 3) + 20) << 3))));
                        goto L_b22;
                    continue_1402ce553:
                        v37 = (v33 - 1) & v33;
                        v33 = v37;
                    } while (v33 != 0);
                }
                if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) {
                    v36 = NULL;
                    goto L_b22;
                }
                v28 = v29 + 1;
            }
        }
    }
    v21 = NULL;
L_b34:
    v36 = NULL;
L_b22:
    if (v3 == 0) {
        if (v36 == NULL) {
            v38 = 0x3f800000;
        } else {
            v38 = v36->f0x18_32;
        }
        v39 = sub_1402cec10(a1);
        if (as_f32((uint32_t)v39) * as_f32((uint32_t)a2) >= 0.0f) {
            v40 = as_f32((uint32_t)v39) + as_f32((uint32_t)a2);
            v41 = v38 ^ u128(0x8000000080000000, 0x8000000080000000);
            a2 = v_select32x4(insert128(v39, (uint32_t)-(int32_t)(v40 < as_f32((uint32_t)v41)), 0, 32), v41, insert128(v38, as_u32(f32_min_x86(as_f32((uint32_t)v38), v40)), 0, 32));
        }
    }
    if (__builtin_expect(!!(v21 == NULL), 1)) {
        v42 = as_f32((uint32_t)a2);
    } else {
        v43 = v21->f0x8_8;
        v44 = ((uint64_t)(sub_145148c90(a1->f0x9c_32)));
        if (v44 == 0 || v43 == 0) {
            v42 = as_f32((uint32_t)a2);
        } else {
            ((uint128_t (*)(FD_ANYARGS))sub_1438e8850)(v44 + 32, a1, v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32)),   &v45);
            v42 = as_f32((uint32_t)v45);
        }
    }
    v46 = as_f32((uint32_t)sub_1402ce690(a1)) * v42;
    return v46;
}

float sub_1402ce690(struct s_1402ce690_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v28, v29;
    struct s_1402ce690_32 *v2;
    void *v9, *v13;
    uint128_t v10, v14, v24, v25;
    struct s_1402ce690_34 *v19;
    float v20, v22, v26, v27;
    bool v21;
    struct s_144e40a00_0 *v23;
    uint128_t local_48;

    if (a1 == NULL) {
        return 1.0f;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1402ce690_32 *)sub_144fe37f0(v1);
    if (v2 == NULL) {
        return 1.0f;
    }
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return 1.0f;
    }
    v4 = v3 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146c4ca20 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v2->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v4;
        v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_1402ce756;
                v18 = (v12 << 4) | v17;
                if (__builtin_expect(!!(v18 == -1), 1)) {
                    return 1.0f;
                }
                v19 = ((struct s_1402ce690_34 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3))));
                if (v19 == NULL) {
                    return 1.0f;
                }
                v20 = v19->f0x10_f32;
                v21 = f32_unordered(v20, 1.0f);
                if (!f32_lessgreater(v20, 1.0f) && !v21) {
                    return 1.0f;
                }
                v22 = v19->f0xc_f32;
                if (0.0f >= v22) {
                    return 1.0f;
                }
                v23 = (struct s_144e40a00_0 *)sub_1450bb780(v1);
                if (v23 == NULL) {
                    return 1.0f;
                }
                sub_144e40a00(v23, &local_48);
                v24 = v_shuffle32x4(v_fmul32x4(local_48, *(uint128_u *)(((char *)((void *)a1)) + 80)), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
                v27 = f32_max_x86(as_f32(as_u32(v26) ^ 0x80000000), v26) / v22;
                return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v27 < 0.0f) & as_u32(f32_min_x86(1.0f, v27))), v19->f0x10_f32 + -1.0f, 1.0f);
            continue_1402ce756:
                v28 = (v16 - 1) & v16;
                v16 = v28;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
            v29 = 0x3f800000;
            break;
        }
        v11 = v12 + 1;
    }
    return as_f32(v29);
}

void sub_1402ce860(struct s_1402ce860_0 *a1, void *a2, struct s_1402ce860_2 *a3, float a4)
{
    uint32_t v1, v5, v31;
    struct s_1402ce860_32 *v2;
    struct s_1402ce860_33 *v3;
    void *v4, *v7;
    uint128_t v6, v11, v12, v13, v14, v15, v16, v17, v18, v21, v24, v25, v30;
    float v8, v19, v20, v22, v23, v26, v27, v28, v29;
    uint64_t v9;
    struct s_144e40a00_0 *v10;
    uint8_t local_98[16];
    uint8_t local_88[16];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1402ce860_32 *)sub_145057780(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = (struct s_1402ce860_33 *)sub_145299740(v1);
    if (v3 != NULL && ((v3->f0x10_8 & 0x20) != 0 || v3->f0x278_32 == 3)) {
        return;
    }
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v4 = ((char *)((void *)a3)) + ((uint64_t)(uint32_t)sub_140bed810(a1->f0xfa_8) << 2);
        sub_14501bda0(a3->f0x308_64, a3->f0x2a45_8, local_88, *(uint16_u *)(((char *)(v4)) + 0x2a50), *(uint8_t *)(((char *)(v4)) + 0x2a52));
        v5 = *(uint32_u *)&g_14a9b3f50;
        v6 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_88))))), v5);
        v7 = ((char *)((void *)a3)) + ((uint64_t)(uint32_t)sub_140bed7f0(a1->f0xfa_8) << 2);
        sub_14501bda0(a3->f0x308_64, a3->f0x2a45_8, local_98, *(uint16_u *)(((char *)(v7)) + 0x2a50), *(uint8_t *)(((char *)(v7)) + 0x2a52));
        v8 = as_f32((uint32_t)v6) - as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_98))))), v5));
    } else {
        v8 = *(float_u *)a2;
    }
    v9 = ((int32_t (*)(FD_ANYARGS))class_146511430__vf144)((struct class_146511430 *)a1, 0);
    if (!(a4 > 0.0f)) {
        v2->f0x360_32 = 0;
        return;
    }
    if ((uint8_t)v9 == 0 || v8 != 0.0f) {
        v2->f0x360_32 = 0;
        return;
    }
    v10 = (struct s_144e40a00_0 *)sub_144db7a10(a1->f0x9c_32);
    if (v10 == NULL) {
        v11 = 0x3f800000;
    } else {
        sub_144e40a00(v10, local_88);
        *(uint32_u *)&local_88[8] = 0;
        v12 = *(uint128_t *)local_88;
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        *(uint128_t *)local_88 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12), 0x3f800000);
        sub_144e40a00(v10, local_98);
        v17 = *(uint128_t *)local_98;
        v18 = v_fmul32x4(v17, v17);
        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
        v20 = as_f32(rsqrtss(as_u32(v19)));
        v21 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32);
        sub_144e40a00(v10, local_98);
        v22 = *(float_u *)&local_98[8];
        v23 = f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22);
        if (!(0.1f > v23)) {
            v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v22 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v22 == 0.0f) & 0x3f800000);
            if (!(v23 > 1.0f)) {
                v11 = insert128(0x3f8e38e4, as_u32(f32_fma(v23, 1.1111112f, -0.11111112f) * as_f32((uint32_t)v11)), 0, 32);
            }
        } else {
            v11 = 0;
        }
        v24 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_88, *(uint128_u *)(((char *)((void *)a1)) + 80)), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), 0) | (uint32_t)v_fcmp_olt32x4(v21, 0x40000000)) & 1) != 0) {
            v11 = 0;
        }
    }
    v26 = *(float_u *)&g_14abbef4c * 2.2f;
    v27 = as_f32((uint32_t)v11) * as_f32(as_u32(a4) ^ 0x80000000);
    v28 = v2->f0x360_f32;
    v29 = v28 - v26;
    v30 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v27 < v29), 0, 32), (uint128_t)as_u32(v29), (uint128_t)as_u32(f32_min_x86(v26 + v28, v27)));
    v31 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v30))), 0, 32));
    *(uint32_u *)a2 = v31;
    v2->f0x360_32 = v31;
    return;
}

float sub_1402cec10(struct s_1402cec10_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v49, v50;
    struct s_1402cec10_32 *v2;
    void *v9, *v13;
    uint128_t v10, v14, v21, v23, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v45, v48;
    struct s_1402cec10_34 *v19;
    struct s_144e40a00_0 *v20;
    float v22, v24, v25, v26, v41, v42, v43, v44, v46, v47;
    uint128_t local_98;

    if (a1 == NULL) {
        return 0.0f;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1402cec10_32 *)sub_144fe37f0(v1);
    if (v2 == NULL) {
        return 0.0f;
    }
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return 0.0f;
    }
    v4 = v3 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146c4c510 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v2->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v4;
        v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_1402cecf9;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return 0.0f;
                }
                v19 = ((struct s_1402cec10_34 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3))));
                if (v19 == NULL) {
                    return 0.0f;
                }
                v20 = (struct s_144e40a00_0 *)sub_144db7a10(v1);
                if (v20 == NULL) {
                    return 0.0f;
                }
                sub_144e40a00(v20, &local_98);
                v21 = local_98;
                v22 = v19->f0x8_f32;
                v23 = v_fmul32x4(v21, v21);
                v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
                v25 = as_f32(rsqrtss(as_u32(v24)));
                v26 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v24) & as_u32(f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25) * v24));
                if (v22 >= v26) {
                    return 0.0f;
                }
                v27 = *(uint128_t *)(((char *)((void *)a1)) + 64);
                v28 = v_fmul32x4(v27, v27);
                v29 = (uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                v31 = rsqrtps(v30);
                v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30);
                v33 = v_fcmp_olt32x4(*(uint128_t *)(((char *)((void *)a1)) + 96), 0);
                v34 = v_select32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v32 ^ u128(0x8000000080000000, 0x8000000080000000), v32);
                v35 = a1->f0x48_32;
                v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
                v37 = rcpps(v34);
                v38 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37), v36);
                v39 = rcpps(v38);
                v40 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v41 = as_f32((uint32_t)v_select32x4(v40, v_fmuladd32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000)), v39, v_fneg32x4(v39)), v38));
                v42 = v41 * v41;
                v43 = v42 * v42;
                v44 = f32_fma(v43 * v43 * v41, f32_fma(v42, f32_fma(v42, f32_fma(v42, f32_fma(v42, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v42 * v41, f32_fma(v42, f32_fma(v42, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v40 & (((uint32_t)v38 & 0x80000000) | 0x3fc90fdb)) + v41));
                v45 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v36)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v44 + as_f32((uint32_t)v_select32x4(insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v44), 0, 32)));
                v46 = f32_max_x86(as_f32((uint32_t)v45 ^ 0x80000000), as_f32((uint32_t)v45));
                if (v19->f0xc_f32 * 0.017453292f > v46 || v46 > 1.5707964f) {
                    return 0.0f;
                }
                v47 = f32_min_x86(1.0f, (v26 - v22) * 0.5f);
                v48 = sub_1402cf000(v45, v19->f0x10_32, v19->f0x14_f32 * 0.017453292f);
                return as_f32((uint32_t)v48) * v47;
            continue_1402cecf9:
                v49 = (v16 - 1) & v16;
                v16 = v49;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
            v50 = 0;
            break;
        }
        v11 = v12 + 1;
    }
    return as_f32(v50);
}

float sub_1402cf000(uint128_t a1, float a2, float a3)
{
    float v1, v2, v3, v4;

    v1 = f32_max_x86(as_f32((uint32_t)a1 ^ 0x80000000), as_f32((uint32_t)a1));
    if (__builtin_expect(!!(!(a3 >= 1e-6f)), 0)) {
        v2 = as_f32((uint32_t)-(int32_t)(a3 <= v1) & 0x3f800000);
    } else {
        v3 = v1 / a3;
        v2 = as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3)));
    }
    v4 = as_f32((uint32_t)as_u128(sinf(as_f32((uint32_t)v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), ~insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) == 0.0f), 0, 32) & 0x3fc90fdb)) * v2))) * as_f32(as_u32(a2) ^ 0x80000000);
    return v4;
}

void sub_1402cf0b0(struct s_1402cf0b0_0 *a1, void *a2, float a3, float a4, uint32_t a5)
{
    uint32_t v1, v5, v7, v8, v9, v10, v11, v14, v15, v18, v19, v20, v21, v47, v48, v49, v50, v51, v52,
        v55, v56, v59, v60, v61, v62, v66, v80;
    struct s_144e40a00_0 *v2;
    struct s_1402cf0b0_32 *v3;
    struct s_1402cf0b0_33 *v4;
    float v6, v23, v25, v27, v28, v29, v30, v34, v36, v37, v39, v40, v42, v43, v64, v67, v69, v70, v71,
        v73, v74, v75, v76, v77, v78, v79;
    void *v12, *v16, *v53, *v57, *v63, *v65;
    uint128_t v13, v17, v24, v26, v31, v32, v33, v35, v38, v41, v54, v58, v68, v72;
    struct s_1402cf0b0_35 *v22;
    struct s_1402cf0b0_36 *v44;
    bool v45;
    uint8_t v46;
    uint8_t local_c8[12];
    uint128_t local_b8;

    if ((uint8_t)sub_1402cf6f0(a1) == 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_144e40a00_0 *)sub_144db7a10(v1);
    v3 = (struct s_1402cf0b0_32 *)sub_145057780(v1);
    if (__builtin_expect(!!(v2 == NULL || v3 == NULL), 0)) {
        return;
    }
    v4 = (struct s_1402cf0b0_33 *)sub_144fe37f0(v1);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x30_32;
    if (v5 == 0) {
        return;
    }
    v6 = as_f32(a5);
    v7 = v5 - 1;
    v8 = *(uint32_u *)(*(uint64_u *)&g_146c4ca20 + 104);
    v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
    v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
    v11 = (v10 >> 16) ^ v10;
    v12 = (void *)v4->f0x38_64;
    v13 = (uint8_t)v11 & 0x7f;
    v14 = v11 >> 7;
    for (;;) {
        v15 = v14 & v7;
        v16 = ((char *)(v12)) + (uint64_t)v15 * 144;
        v17 = *(uint128_t *)v16;
        v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v18 != 0) {
            v19 = (uint16_t)v18;
            do {
                v20 = ctz32(v19);
                if (*(uint32_u *)(((char *)(v16)) + ((uint64_t)v20 << 3) + 16) != v8) goto continue_1402cf1d7;
                v21 = (v15 << 4) | v20;
                if (v21 == -1) {
                    return;
                }
                v22 = ((struct s_1402cf0b0_35 *)(*(ptr_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v12)) + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20) << 3))));
                if (v22 == NULL) {
                    return;
                }
                if (!(v22->f0x44_f32 > 0.0f) && !(0.0f > v22->f0x48_f32)) {
                    return;
                }
                sub_144e40a00(v2, local_c8);
                v23 = *(float_u *)&local_c8[8];
                if (!(20.0f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v23) ^ u128(0x8000000080000000, 0x8000000080000000))), v23))) {
                    v3->f0x35c_32 = 0;
                    return;
                }
                sub_144e40a00(v2, &local_b8);
                v24 = local_b8;
                v25 = v22->f0x38_f32;
                v26 = v_fmul32x4(v24, v24);
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > v25 * v25)) {
                    v3->f0x35c_32 = 0;
                    return;
                }
                v27 = v22->f0x3c_f32;
                if (!(v27 > 0.0f)) {
                    v3->f0x35c_32 = 0;
                    return;
                }
                if (!(v22->f0x40_f32 > 0.0f)) {
                    v3->f0x35c_32 = 0;
                    return;
                }
                v28 = f32_sqrt(f32_fma(a4, a4, a3 * a3));
                sub_144e40a00(v2, local_c8);
                v30 = *(float_u *)&local_c8[8];
                v29 = v27 + v27;
                if (!(v29 >= 1e-6f)) {
                    v31 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                    v32 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    v33 = (uint32_t)-(int32_t)(v27 <= v30);
                } else {
                    v34 = (v27 + v30) / v29;
                    v31 = insert128(0x40000000, as_u32(f32_fma(f32_min_x86(1.0f, v34), 2.0f, -1.0f)), 0, 32);
                    v32 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                    v33 = (uint32_t)-(int32_t)(v34 < 0.0f);
                }
                v35 = v_select32x4(v33, v32, v31);
                v36 = f32_min_x86(1.0f, v28);
                if (__builtin_expect(!!((uint8_t)sub_1402cdea0(a1->f0x9c_32) != 0), 0)) {
                    v37 = f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6);
                    if (!(0.25f > v37)) {
                        v38 = 0;
                    } else {
                        v38 = insert128(0x3f800000, as_u32(v36 * (1.0f - v37)), 0, 32);
                    }
                } else {
                    v38 = insert128(0x3f400000, (uint32_t)-(int32_t)(0.75f < v6), 0, 32) & (insert128(0x3f400000, (uint32_t)-(int32_t)(0.75f < v36), 0, 32) & insert128(0x3f800000, as_u32(v36 * v6), 0, 32));
                }
                sub_144e40a00(v2, local_c8);
                v39 = *(float_u *)&local_c8[8];
                if (__builtin_expect(!!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v39) ^ u128(0x8000000080000000, 0x8000000080000000))), v39) > 10.0f), 0)) {
                    sub_144e40a00(v2, local_c8);
                    v40 = *(float_u *)&local_c8[8];
                    v41 = (uint128_t)as_u32(v40) ^ u128(0x8000000080000000, 0x8000000080000000);
                    v42 = f32_max_x86(as_f32((uint32_t)v41), v40) * 0.1f;
                    v43 = v42 + -1.0f;
                    v38 = insert128(v38, as_u32(as_f32((uint32_t)v38) * as_f32((uint32_t)v_select32x4(insert128(v41, (uint32_t)-(int32_t)(v43 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v43), 0, 32) & insert128(0x40000000, as_u32(2.0f - v42), 0, 32)))), 0, 32);
                }
                v44 = (struct s_1402cf0b0_36 *)sub_145299740(a1->f0x9c_32);
                v45 = v44 == NULL;
                if (__builtin_expect(!!(v45), 1)) {
                    v46 = 0;
                } else {
                    v46 = (v44->f0x10_8 & 4) >> 2;
                }
                v47 = v4->f0x30_32;
                if (v47 != 0) {
                    v48 = v47 - 1;
                    v49 = *(uint32_u *)(*(uint64_u *)&g_146c4cfd8 + 104);
                    v50 = ((v49 >> 16) ^ v49) * 0x85ebca6b;
                    v51 = ((v50 >> 13) ^ v50) * 0xc2b2ae35;
                    v53 = (void *)v4->f0x38_64;
                    v52 = (v51 >> 16) ^ v51;
                    v54 = (uint8_t)v52 & 0x7f;
                    v55 = v52 >> 7;
                    for (;;) {
                        v56 = v55 & v48;
                        v57 = ((char *)(v53)) + (uint64_t)v56 * 144;
                        v58 = *(uint128_t *)v57;
                        v59 = movemask8x16(v_eq8x16(v58, v_shuffle8x16(v54, v54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v59 != 0) {
                            v60 = (uint16_t)v59;
                            do {
                                v61 = ctz32(v60);
                                if (*(uint32_u *)(((char *)(v57)) + ((uint64_t)v61 << 3) + 16) != v49) goto continue_1402cf455;
                                v62 = (v56 << 4) | v61;
                                if (v62 == -1) goto break_1402cf4b2;
                                v63 = *(ptr_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v53)) + (uint64_t)(v62 >> 4) * 144 + ((uint64_t)(v61 & 0xf) << 3) + 20) << 3));
                                if (((v46 ^ 1) | (v63 == NULL)) != 0) goto break_1402cf4b2;
                                if (__builtin_expect(!!(v45), 0)) {
                                    v64 = 0.0f;
                                    goto L_b37;
                                }
                                v65 = ((char *)(v63)) + 84;
                                sub_144e40a00(v2, local_c8);
                                v64 = as_f32((uint32_t)v38) * as_f32((uint32_t)sub_143d38540(((struct s_140083200_33 *)(v44)), (uint128_t)*(uint32_u *)&local_c8[8] ^ u128(0x8000000080000000, 0x8000000080000000), ((struct s_140072ed0_2 *)(v65))));
                                goto L_b37;
                            continue_1402cf455:
                                v66 = (v60 - 1) & v60;
                                v60 = v66;
                            } while (v60 != 0);
                        }
                        if (movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0)) != 0) break;
                        v55 = v56 + 1;
                    }
                }
            break_1402cf4b2:
                v67 = v3->f0x35c_f32;
                v68 = v_select32x4(insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) == 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000)));
                v69 = as_f32((uint32_t)v68) * f32_sqrt(f32_max_x86(as_f32((uint32_t)v35 ^ 0x80000000), as_f32((uint32_t)v35)));
                v70 = v22->f0x40_f32;
                v71 = v69 * v70;
                v72 = v_select32x4(insert128(v68, (uint32_t)-(int32_t)(v71 < 0.0f), 0, 32), (uint128_t)as_u32(f32_fma(-v69, v70, -0.0f)), insert128(v68, as_u32(v71), 0, 32));
                v73 = *(float_u *)&g_14abbef4c;
                v74 = f32_fma(v67 + v71, as_f32((uint32_t)v38), -v67);
                v75 = as_f32((uint32_t)v72) * as_f32(as_u32(v73) ^ 0x80000000);
                v76 = f32_max_x86(as_f32(as_u32(a4) ^ 0x80000000), a4);
                v77 = v67 + as_f32((uint32_t)v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v74 < v75), 0, 32), insert128(v72, as_u32(v75), 0, 32), insert128(v72, as_u32(f32_min_x86(as_f32((uint32_t)v72) * v73, v74)), 0, 32)));
                v78 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v76 < 0.0f) & as_u32(f32_min_x86(1.0f, v76))), v22->f0x4c_f32 + -1.0f, 1.0f);
                v79 = v78 * v22->f0x48_f32;
                v64 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v77 < v79), (uint128_t)as_u32(v79), (uint128_t)as_u32(f32_min_x86(v78 * v22->f0x44_f32, v77))));
            L_b37:
                v3->f0x35c_f32 = v64;
                *(float_u *)a2 = v64 + *(float_u *)a2;
                return;
            continue_1402cf1d7:
                v80 = (v19 - 1) & v19;
                v19 = v80;
            } while (v19 != 0);
        }
        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
        v14 = v15 + 1;
    }
    return;
}

int8_t sub_1402cf6f0(struct s_1402cf6f0_0 *a1)
{
    uint32_t v1;
    struct s_1402cf6f0_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    sub_1402cdea0(a1->f0x9c_32);
    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1402cde80(v1) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_1402cf6f0_32 *)sub_145299740(v1);
    if (__builtin_expect(!!(v2 == NULL || ((v2->f0x10_8 & 0x40) == 0 && v2->f0x278_32 != 3)), 1)) {
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_shuffle32x4(v_fmul32x4(v3, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v9 = rsqrtps(v8);
        v10 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v11 = v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v12 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v11);
        v13 = rsqrtps(v12);
        v14 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12);
        v15 = v_fmul32x4(v10, v10);
        v16 = v_fmuladd32x4(v_fmul32x4(v15, v15), v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        return !(as_f32((uint32_t)v_select32x4(v10, v_fmuladd32x4(v_fneg32x4(v16), v14, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v14, v16))) > 1.0471976f);
    }
    return 0;
}

void sub_1402cf8b0(struct s_1402cf8b0_0 *a1, uint128_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v41, v43, v44, v51, v55, v56, v57, v62, v63, v64, v70, v71, v73, v74, v75, v77, v83,
        v92, v93, v94, v98, v99, v119;
    uint32_t v2, v6, v8, v9, v10, v11, v12, v15, v16, v19, v20, v21, v22, v23, v102, v104, v111;
    struct s_1402cf8b0_32 *v3;
    void *v4, *v13, *v17, *v30, *v114;
    struct s_1402cf8b0_33 *v5;
    struct s_140c09170_2 *v7;
    uint128_t v14, v18, v26, v28, v32, v34, v35, v36, v37, v38, v39, v40, v45, v46, v47, v50, v52, v53,
        v54, v60, v81, v84, v85, v86, v89, v90, v91, v95, v96, v97, v100, v101, v103, v105, v106, v107,
        v108, v112, v113, v115, v116, v118;
    struct s_140c09170_1 *v24;
    struct s_1402cf8b0_35 *v25;
    uint8_t v27;
    v256_t v29, v48, v49, v58, v59, v61, v65, v66, v67, v68, v69, v72, v76, v78, v79, v80, v82, v109,
        v110;
    struct s_1402cf8b0_36 *v31;
    struct s_1402cf8b0_38 *v33;
    uint32_t v42, v87;
    float v88;
    struct s_1402cf8b0_39 *v117;
    struct s_1402cf8b0_40 *v120;
    struct s_1402cf8b0_41 *v121;
    uint8_t local_6c8[256];
    uint8_t local_5c8[176];
    uint8_t local_518[388];
    uint128_t local_388;
    uint128_t local_378;
    uint8_t local_368[64];
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[88];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[64];
    uint8_t local_138[48];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_1402cf8b0_32 *)sub_144e98ba0(v2);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (void *)v3->f0xa0_64;
    }
    v5 = (struct s_1402cf8b0_33 *)sub_144fe37f0(v2);
    v6 = v5->f0x30_32;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v7 = NULL;
    } else {
        v8 = v6 - 1;
        v9 = *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104);
        v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
        v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
        v12 = (v11 >> 16) ^ v11;
        v13 = (void *)v5->f0x38_64;
        v14 = (uint8_t)v12 & 0x7f;
        v15 = v12 >> 7;
        for (;;) {
            v16 = v15 & v8;
            v17 = ((char *)(v13)) + (uint64_t)v16 * 144;
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v19 != 0) {
                v20 = (uint16_t)v19;
                do {
                    v21 = ctz32(v20);
                    if (*(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 3) + 16) != v9) goto continue_1402cf9eb;
                    v22 = (v16 << 4) | v21;
                    if (v22 == -1) {
                        v7 = NULL;
                        goto break_b14;
                    }
                    v7 = ((struct s_140c09170_2 *)(*(ptr_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v13)) + (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20) << 3))));
                    goto break_b14;
                continue_1402cf9eb:
                    v23 = (v20 - 1) & v20;
                    v20 = v23;
                } while (v20 != 0);
            }
            if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                v7 = NULL;
                break;
            }
            v15 = v16 + 1;
        }
    }
break_b14:
    v24 = (struct s_140c09170_1 *)sub_144ec2d10(v2);
    v25 = (struct s_1402cf8b0_35 *)sub_144db7a10(v2);
    if (v25 == NULL) {
        return;
    }
    v26 = sub_142090ee0(((struct s_14006d010_1 *)(v24)), v25, ((struct s_142090ee0_2 *)(v7)), v4);
    if (a1->f0x68c_f32 > 0.6f) {
        v27 = *(uint8_t *)(v1 + 250);
        if (v27 != 1 && (uint8_t)(v27 - 5) >= 2) {
            v26 = 0;
        }
    }
    *(ptr_u *)&local_138[32] = v7;
    sub_140c09170(a1, v24, v7, v26, (uint32_t)a2);
    *(uint64_u *)local_5c8 = 0x3f800000;
    *(uint64_u *)&local_5c8[8] = 0;
    *(uint64_u *)&local_5c8[24] = 0;
    *(uint64_u *)&local_5c8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_5c8[32] = 0;
    *(uint64_u *)&local_5c8[40] = 0x3f800000;
    *(uint64_u *)&local_518[32] = 0;
    *(v256_u *)&local_5c8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_5c8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_5c8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_5c8[144] = v256(0, 0, 0, 0);
    *(v256_u *)local_518 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_518[40] = 0xccbebc20;
    *(v256_u *)&local_518[48] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_518[80] = 0;
    *(uint32_u *)&local_518[88] = 0x3f800000;
    *(uint16_u *)&local_518[92] = 128;
    *(uint64_u *)&local_518[124] = 0;
    *(uint32_u *)&local_518[132] = 0;
    *(uint32_u *)&local_518[112] = 0;
    *(uint128_t *)&local_518[96] = 0;
    *(uint64_u *)&local_518[160] = 0;
    *(uint128_t *)&local_518[144] = 0;
    *(uint16_u *)&local_518[168] = 0xffff;
    *(uint64_u *)&local_518[192] = 4;
    *(uint64_u *)&local_518[232] = 4;
    *(uint64_u *)&local_518[352] = 0;
    *(uint32_u *)&local_518[360] = 0;
    *(uint64_u *)&local_518[368] = 0x3f80000000000000;
    *(uint64_u *)&local_518[376] = 0x40551eb840551eb8;
    *(uint32_u *)&local_518[384] = 0;
    sub_140c084a0(((struct s_140c084a0_0 *)(local_5c8)), a1, a2);
    v28 = v_fsub32x4(*(uint128_t *)&local_5c8[144], *(uint128_u *)&local_5c8[128]);
    v29 = *(v256_u *)(v1 + 64);
    *(v256_u *)&local_178[16] = *(v256_u *)(v1 + 80);
    *(v256_u *)local_178 = v29;
    v30 = (void *)(v1 + 56);
    v31 = ((struct s_1402cf8b0_36 *)(*(ptr_u *)v30));
    v32 = *(uint128_t *)(((char *)((void *)v31)) + 128);
    v33 = ((struct s_14004d3c0_1 *)(*(ptr_u *)(v31->f0x8_64 + 32)));
    v34 = v33->f0x54_32;
    v35 = v33->f0x58_32;
    v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v37 = v33->f0x50_32;
    v38 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v39 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v31)) + 112), v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v31)) + 96), v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v31)) + 80), v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v32))));
    v40 = v_fround_rtz32x4(v_fmul32x4(v39, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v38, v38)));
    v41 = v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
    *(uint128_t *)&local_178[48] = v_shuffle32x4(v_shuffle32x4(v39, v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), v39), 4, 5, 2, 3), ((uint128_t)v41 << 64) | v41, 0, 1, 2, 4);
    v42 = a1->f0x9d4_32 + a1->f0x9c4_32 + a1->f0x9e4_32;
    sub_144f414d0(((struct s_144f414d0_0 *)(local_6c8)));
    *(ptr_u *)&local_518[64] = local_6c8;
    v43 = ((int64_t)v42 << 4) + ((int64_t)v42 << 5);
    __chkstk();
    v44 = (uint64_t)local_6c8 - v43;
    *(uint64_u *)&local_518[72] = v44;
    if (v42 < 1) {
        v45 = __clobbered_xmm4;
        v46 = __clobbered_ymm4h;
    } else {
        v47 = v_eq32x4(__clobbered_xmm5, __clobbered_xmm5);
        v48 = zext256_64((uint64_t)(uint32_t)v42 - 1);
        v49 = v_shuffle64x4(v48, v48, 0, 0, 0, 0);
        v45 = trunc128_256(v49) ^ u128(0x8000000000000000, 0x8000000000000000);
        v50 = u128(0x1, 0x0);
        v51 = v44;
        v52 = u128(0x3, 0x2);
        v53 = u128(0x5, 0x4);
        v54 = u128(0x7, 0x6);
        v55 = (uint32_t)(v42 + 7) & 0xfffffff8;
        do {
            v56 = v_truncsats32to16x4(v_sgt64x2(v50 ^ u128(0x8000000000000000, 0x8000000000000000), v45));
            v57 = v_truncsats32to16x4((((uint128_t)v56 << 64) | v56) ^ v47);
            if (((uint8_t)v57 & 1) != 0) {
                *(uint32_u *)v51 = 0xff7fffff;
            }
            if (((uint8_t)(v57 >> 16) & 1) != 0) {
                *(uint32_u *)(v51 + 48) = 0xff7fffff;
            }
            v58 = xor256(v49, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v59 = concat256_128(v52, v50);
            v60 = v_truncsats32to16x8(v49);
            v61 = concat256_128(v60, v_truncsats32to16x8(v_sgt64x4(xor256(v59, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v58)));
            v62 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v47);
            if (((uint8_t)v62 & 1) != 0) {
                *(uint32_u *)(v51 + 96) = 0xff7fffff;
            }
            if (((uint8_t)(v62 >> 16) & 1) != 0) {
                *(uint32_u *)(v51 + 144) = 0xff7fffff;
            }
            v63 = v_truncsats32to16x4(v_sgt64x2(v53 ^ u128(0x8000000000000000, 0x8000000000000000), v45));
            v64 = v_truncsats32to16x4((((uint128_t)v63 << 64) | v63) ^ v47);
            if (((uint8_t)(v64 >> 32) & 1) != 0) {
                *(uint32_u *)(v51 + 192) = 0xff7fffff;
            }
            if (((uint8_t)(v64 >> 48) & 1) != 0) {
                *(uint32_u *)(v51 + 240) = 0xff7fffff;
            }
            v65 = concat256_128(v54, v53);
            v66 = v_sgt64x4(xor256(v65, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v58);
            v67 = concat256_128(v_truncsats32to16x8(v66), v60);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), 128) ^ v47) >> 32) & 1) != 0) {
                *(uint32_u *)(v51 + 288) = 0xff7fffff;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v66, v66, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v47) >> 48) & 1) != 0) {
                *(uint32_u *)(v51 + 336) = 0xff7fffff;
            }
            v68 = v_add64x4(v59, v256(0x8, 0x8, 0x8, 0x8));
            v69 = v_add64x4(v65, v256(0x8, 0x8, 0x8, 0x8));
            v50 = trunc128_256(v68);
            v51 = v51 + 384;
            v52 = extract128_256(v68, 128);
            v53 = trunc128_256(v69);
            v54 = extract128_256(v69, 128);
            v55 = v55 - 8;
        } while (v55 != 0);
        v46 = 0;
    }
    v70 = (uint64_t)(((int64_t)v42 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v71 = v44 - v70;
    *(uint64_u *)&local_518[352] = v71;
    *(uint32_u *)&local_518[360] = v42;
    if (v42 != 0) {
        v72 = concat256_128(v46, v45);
        v73 = (uint64_t)(uint32_t)v42 + 0x3fffffffffffffff;
        v74 = v73 & 0x3fffffffffffffff;
        v75 = v74 - ((uint32_t)v73 & 7) + 8;
        v76 = or256(v_shuffle64x4(zext256_64(v74), zext256_64(v74), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v77 = 0;
        do {
            v78 = v_shuffle64x4(zext256_64(v77), zext256_64(v77), 0, 0, 0, 0);
            v79 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v78, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v76)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v78, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v76)));
            v80 = xor256(v_shuffle64x4(v79, v79, 0, 2, 1, 3), v_eq32x8(v72, v72));
            v81 = ((uint128_t)v_truncsats32to16x4(extract128_256(v80, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v80));
            v82 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v81, v81, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v71,   v77,   u128(0xccbebc20ccbebc20, 0xccbebc20ccbebc20),   trunc128_256(v82),   u128(0xccbebc20ccbebc20, 0xccbebc20ccbebc20),   extract128_256(v82, 128));
            v77 = v77 + 8;
        } while (v75 != v77);
    }
    *(v256_u *)local_258 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_258[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_258[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_258[56] = 0x3f8000003f800000;
    *(uint64_u *)&local_258[64] = 0x3f8000003f800000;
    *(uint64_u *)&local_258[72] = 0x3f8000003f800000;
    *(uint64_u *)&local_258[80] = 0;
    v83 = v71 - 32;
    sub_144e40a00(v25, local_258);
    sub_144fe4920(v25, local_368);
    *(uint128_t *)&local_258[16] = *(uint128_t *)local_368;
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v25->f0x8_64,   &v84);
    *(uint32_u *)&local_258[32] = v84;
    ((void (*)(FD_ANYARGS))sub_14033c480)(v25->f0x8_64,   &v85);
    *(uint32_u *)&local_258[36] = v85;
    sub_140577660(v25->f0x8_64);
    *(uint128_t *)&local_258[48] = *(uint128_t *)local_368;
    sub_1402c9110(v25->f0x8_64);
    *(uint128_t *)&local_258[64] = *(uint128_t *)local_368;
    *(uint64_u *)&local_258[80] = *(uint64_u *)(*(uint64_u *)v30 + 8);
    v86 = *(uint128_t *)&local_258[16];
    local_108 = *(uint128_t *)local_258;
    local_f8 = v86;
    v87 = (uint32_t)sub_1420910d0(a1->f0x8_64, a2);
    v88 = as_f32((uint32_t)a2) / (float)v87;
    v89 = insert128(a2, as_u32(v88), 0, 32);
    if (v4 == NULL) {
        v90 = 0;
        v91 = 0;
    } else {
        v90 = *(uint128_t *)(((char *)(v4)) + 80);
        v91 = *(uint128_t *)(((char *)(v4)) + 96);
    }
    sub_140d32350(((struct s_14063a170_0 *)(local_5c8)), v89);
    *(uint128_t *)local_138 = *(uint128_t *)&local_258[48];
    v92 = v71 - 48;
    local_318 = v28;
    v93 = v71 - 16;
    *(ptr_u *)v93 = &local_5c8[160];
    v94 = v71 - 8;
    *(ptr_u *)v94 = local_518;
    sub_142e6bd00(local_178, local_138, v84, &local_318, __unset(stack_28), __unset(stack_30));
    v95 = v_fadd32x4(v90, *(uint128_u *)&local_5c8[160]);
    v96 = v_fadd32x4(v91, *(uint128_u *)local_518);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v95 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x4e6e6b284e6e6b28, 0x4e6e6b284e6e6b28))) & 7) != 0) {
        *(uint128_t *)&local_5c8[160] = 0;
        v95 = 0;
        v90 = 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v96 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x4e6e6b284e6e6b28, 0x4e6e6b284e6e6b28))) & 7) != 0) {
        *(uint128_t *)local_518 = 0;
        v96 = 0;
        v91 = 0;
    }
    v97 = *(uint128_t *)&g_146dd5290;
    v98 = v71 - 64;
    local_308 = v95;
    local_2e8 = v97;
    local_2f8 = v96;
    *(ptr_u *)v93 = &local_2e8;
    v99 = v71 - 24;
    *(ptr_u *)v99 = &local_2f8;
    *(float_u *)v94 = v88;
    *(ptr_u *)v83 = &local_308;
    sub_1405cb440(((struct s_1405cb440_0 *)(local_258)), local_178, ((struct s_140005a50_0 *)(&local_108)), ((struct s_140005a50_0 *)(&local_f8)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
    v100 = local_108;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v100 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x43fa000043fa0000, 0x43fa000043fa0000))) & 7) != 0) {
        v100 = 0;
    }
    v101 = local_f8;
    local_108 = v100;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v101 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x43fa000043fa0000, 0x43fa000043fa0000))) & 7) != 0) {
        v101 = 0;
    }
    *(ptr_u *)&local_138[40] = v25;
    *(ptr_u *)&local_138[24] = a1;
    local_f8 = v101;
    local_2c8 = v101;
    local_2d8 = v100;
    sub_141652030(local_178, &local_2d8, &local_2c8, v88);
    if (v87 != 1) {
        v102 = v87 - 1;
        do {
            v103 = local_108;
            local_1f8 = local_f8;
            local_1e8 = v103;
            *(float_u *)v93 = v88;
            sub_143981d60(((struct s_1403bb830_2 *)(local_5c8)), local_178, &local_1e8, &local_1f8, __unset(stack_28));
            sub_140d32350(((struct s_14063a170_0 *)(local_5c8)), v89);
            v104 = *(uint32_u *)&local_258[32];
            *(uint128_t *)local_138 = *(uint128_t *)&local_258[48];
            local_1d8 = v28;
            *(ptr_u *)v93 = &local_5c8[160];
            *(ptr_u *)v94 = local_518;
            sub_142e6bd00(local_178, local_138, v104, &local_1d8, __unset(stack_28), __unset(stack_30));
            v105 = v_fadd32x4(v90, *(uint128_u *)&local_5c8[160]);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v105 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x4e6e6b284e6e6b28, 0x4e6e6b284e6e6b28))) & 7) != 0) {
                *(uint128_t *)&local_5c8[160] = 0;
                v105 = 0;
                v90 = 0;
            }
            v106 = v_fadd32x4(v91, *(uint128_u *)local_518);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v106 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x4e6e6b284e6e6b28, 0x4e6e6b284e6e6b28))) & 7) != 0) {
                *(uint128_t *)local_518 = 0;
                v106 = 0;
                v91 = 0;
            }
            v107 = *(uint128_t *)&g_146dd5290;
            local_1c8 = v105;
            local_1a8 = v107;
            local_1b8 = v106;
            *(float_u *)v94 = v88;
            *(ptr_u *)v99 = &local_1b8;
            *(ptr_u *)v83 = &local_1c8;
            *(ptr_u *)v93 = &local_1a8;
            sub_1405cb440(((struct s_1405cb440_0 *)(local_258)), local_178, ((struct s_140005a50_0 *)(&local_108)), ((struct s_140005a50_0 *)(&local_f8)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
            v100 = local_108;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v100 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x43fa000043fa0000, 0x43fa000043fa0000))) & 7) != 0) {
                v100 = 0;
            }
            v101 = local_f8;
            local_108 = v100;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v101 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x43fa000043fa0000, 0x43fa000043fa0000))) & 7) != 0) {
                v101 = 0;
            }
            local_f8 = v101;
            local_188 = v101;
            local_198 = v100;
            sub_141652030(local_178, &local_198, &local_188, v88);
            v102 = v102 - 1;
        } while (v102 != 0);
    }
    v108 = *(uint128_t *)&local_178[48];
    v109 = *(v256_u *)local_178;
    v110 = *(v256_u *)&local_178[16];
    v111 = *(uint32_u *)&local_258[32];
    v112 = *(uint128_t *)local_258;
    v113 = *(uint128_t *)&local_258[16];
    v114 = *(ptr_u *)&local_258[80];
    local_388 = 0;
    local_378 = 0;
    *(v256_u *)&local_368[16] = v110;
    *(v256_u *)local_368 = v109;
    v115 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v108, v108, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v116 = *(uint128_t *)&local_258[48];
    *(uint128_t *)&local_368[48] = v_fmuladd32x4(v_shuffle64x2(v115, v115, 1, 3), 0x4200000042000000, v108);
    local_2a8 = v112;
    local_2b8 = v116;
    local_298 = v113;
    *(ptr_u *)(v71 - 56) = &local_298;
    local_288 = v100;
    *(ptr_u *)v92 = &local_288;
    local_278 = v101;
    *(ptr_u *)(v71 - 40) = &local_278;
    *(ptr_u *)v83 = &local_388;
    *(ptr_u *)v99 = &local_378;
    *(float_u *)v93 = 1.0f / as_f32((uint32_t)a2);
    *(ptr_u *)v98 = &local_2a8;
    sub_1402cb490(v114, v111, &local_2b8, local_368, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58));
    *(uint128_t *)&local_5c8[160] = v_fsub32x4(local_388, v90);
    v117 = ((struct s_140007210_32 *)(*(ptr_u *)&local_138[40]));
    v118 = v_fsub32x4(local_378, v91);
    *(uint128_t *)local_518 = v118;
    *(uint64_u *)&local_518[64] = 0;
    v119 = v117->f0x8_64;
    local_268 = v118;
    sub_14084f1f0(v119, &local_268);
    local_328 = *(uint128_t *)&local_5c8[160];
    sub_14084f010(v117->f0x8_64, &local_328);
    v120 = ((struct s_1402c4000_33 *)(*(ptr_u *)&local_138[24]));
    v120->f0x668_8 = (v120->f0x668_8 & 0xdf) | ((*(uint8_t *)&local_518[92] >> 1) & 0x20);
    sub_140c07b40(v120->f0x8_64, ((struct s_14050f200_1 *)(local_5c8)));
    v121 = ((struct s_140073030_34 *)(*(ptr_u *)&local_138[32]));
    v120->f0x6ac_32 = *(uint32_u *)&local_518[132];
    v120->f0x920_64 = *(uint64_u *)&local_518[116];
    sub_140c07bd0(v120, ((void *)(v121->f0x10_64)), v121->f0x18_16);
    sub_142091200(v120, a2);
    sub_140c07f20(v120, a2);
    sub_1420919d0(v120->f0x8_64);
    sub_142092170(v120->f0x8_64, v120->f0x688_32);
    sub_141139ef0(((struct s_141139ef0_0 *)(((char *)((void *)v120)) + 2368)));
    v120->f0x6c0_f32 = f32_max_x86(0.0f, f32_fma(as_f32((uint32_t)a2), -2.0f, v120->f0x6c0_f32));
    return;
}

void sub_1402d07b0(struct s_1402d07b0_0 *a1, struct s_1402d07b0_1 *a2, struct s_1402d07b0_2 *a3, float a4, uint8_t a5)
{
    struct s_1402d07b0_32 *v1;
    struct s_1402d07b0_33 *v2;
    struct s_1402d07b0_34 *v3;
    float v4, v22, v23, v26, v27, v30, v33;
    uint64_t v5, v6, v17, v18, v29, v32;
    struct s_1402d07b0_35 *v7;
    void *v8, *v16, *v19;
    uint32_t v9, v10, v24;
    uint128_t v11, v15, v20, v21, v28, v31, v34, v35;
    struct s_1402d07b0_36 *v12;
    uint16_t v13;
    bool v14;
    struct s_1402d07b0_38 *v25;
    uint8_t local_d8[8];
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_1402d07b0_32 *)a2->f0x20_64;
    v2 = (struct s_1402d07b0_33 *)sub_144fe37f0(a2->f0x9c_32);
    if (__builtin_expect(!!(a3 == NULL || v1 == NULL || v2 == NULL), 0)) {
        return;
    }
    if (__builtin_expect(!!((a3->f0x10_8 & 4) == 0), 1)) {
        return;
    }
    if (!(0.010000001f > a4)) {
        return;
    }
    v3 = (struct s_1402d07b0_34 *)a3->f0xf0_64;
    v4 = as_f32((uint32_t)sub_14519bf00(v3->f0x34_32, v3->f0x70_32));
    if (!(v4 > 0.55f)) {
        return;
    }
    v5 = *(uint64_u *)&g_146df5b88;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    v7 = ((struct s_14004a9e0_33 *)(*(ptr_u *)&g_146c3c930));
    *(uint64_u *)&g_146df5b88 = v6;
    v8 = (void *)v2->f0x38_64;
    v9 = v2->f0x30_32;
    v10 = (uint32_t)sub_14519e820(v9, v8, v7->f0x68_32);
    if (v10 == -1) {
        v11 = 0;
    } else {
        v12 = ((struct s_1400682f0_33 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v10 >> 4) * 144 + ((uint64_t)(v10 & 0xf) << 3) + 20) << 3))));
        if (v12 == NULL) {
            v11 = 0;
        } else {
            v13 = v12->f0x10_16;
            v14 = v13 == 0;
            if (v14) {
                v15 = 0;
            } else {
                v16 = (void *)v12->f0x8_64;
                v17 = (uint64_t)v13 * 240;
                v18 = 0;
                v15 = 0;
                do {
                    v19 = ((char *)(v16)) + v18;
                    v18 = v18 + 240;
                    v15 = v_fadd32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v19)) + 4), (uint128_t)*(uint32_u *)(((char *)(v19)) + 172), 0, 4, 2, 3), v15);
                } while (v17 != v18);
            }
            v20 = (uint128_t)as_u32(1.0f / (float)(int32_t)(uint32_t)v13);
            v21 = v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v15, v_fmul32x4(v15, v_shuffle32x4(v20, v20, 0, 0, 0, 0)));
            v11 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        }
    }
    v22 = v3->f0x78_f32;
    v23 = v1->f0x48_f32 - v1->f0x38_f32;
    v24 = (uint32_t)sub_14519e820(v9, v8, *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104));
    if (v24 == -1) {
        return;
    }
    v25 = ((struct s_1402d07b0_38 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v24 >> 4) * 144 + ((uint64_t)(v24 & 0xf) << 3) + 20) << 3))));
    if (v25 == NULL) {
        return;
    }
    v26 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v23 < 1.2f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f99999a, as_u32(1.2f / f32_min_x86(5.0f, v23)), 0, 32)));
    v27 = v26 * v26 * as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v22 < 0.0f) & insert128(0x43fa0000, as_u32(f32_min_x86(500.0f, v22) * 0.002f), 0, 32))) * ((float)(int32_t)((uint32_t)v6 & 0x7fff) * 3.051851e-5f * (v4 + -0.55f) * as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < 1.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x40000000, as_u32(f32_min_x86(2.0f, as_f32((uint32_t)v11)) * 0.5f), 0, 32)))) * 2.2222223f;
    if (__builtin_expect(!!(((a5 ^ 1) | !(20.25f > a4)) == 0), 1)) {
        v28 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        v29 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_146df5b88 = v29;
        if (__builtin_expect(!!(((uint32_t)v29 & 0x7fff) <= 0x3ffe), 0)) {
            v28 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v30 = v27 * v25->f0x174_f32;
        ((uint64_t (*)(FD_ANYARGS))sub_140577660)(a1->f0x8_64, local_d8);
        v31 = (uint128_t)as_u32(v30 * *(float_u *)&local_d8[4]);
        local_b8 = v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v28);
        sub_1402c95e0(a1, &local_b8);
        v32 = 368;
    } else {
        v32 = 364;
    }
    v33 = v27 * *(float_u *)(((char *)((void *)v25)) + v32);
    v34 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    sub_140577660(a1->f0x8_64);
    v35 = (uint128_t)as_u32(v33 * *(float_u *)local_d8);
    local_c8 = v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v34);
    sub_1402c95e0(a1, &local_c8);
    return;
}

void class_1461f8040::sub_1402d0b80()
{
    struct s_1402d0b80_32 *v1, *v66, *v69, *v95, *v98;
    struct s_1402d0b80_33 *v2;
    uint128_t v3, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v58, v59, v61, v62, v63, v64, v65, v67, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v99, v101, v102, v103, v106,
        v108, v109, v110, v111, v112, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137;
    uint64_t v4, v5, v6, v7;
    uint8_t v8, v9, v10, v14, v57, v70, v72;
    void *v11, *v35;
    struct s_1402d0b80_34 *v12;
    uint32_t v13, v71;
    float v60, v68, v73, v74, v75, v104, v105, v107, v113, v114, v115, v117;
    struct s_1400746e0_0 *v96;
    struct s_1402d1a50_0 *v97;
    struct s_144fe4920_0 *v100;
    struct s_1402d1a50_0 *v116;
    uint8_t local_160[4];
    uint8_t local_15c[20];
    uint8_t local_148[16];
    uint8_t local_138[64];
    uint128_t local_f8;

    sub_1402d18b0(this);
    v1 = (struct s_1402d0b80_32 *)this->f0x10_64;
    v2 = (struct s_1402d0b80_33 *)sub_144e258f0(v1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x10_32 == 0) {
        return;
    }
    v3 = sub_1402d18a0(this->f0xa4_32, this->f0xd8_32);
    v4 = sub_144eb3780(v1->f0x9c_32);
    *(uint128_t *)&local_138[48] = v3;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = 256;
        v6 = 260;
        v7 = 248;
        *(uint32_u *)local_160 = 0;
        v8 = 0;
        v9 = 0;
    } else if (this->f0x94_32 != 1) {
        v5 = 256;
        v6 = 260;
        v7 = 248;
        *(uint32_u *)local_160 = 0;
        v8 = 0;
        v9 = 0;
    } else {
        v10 = *(uint8_t *)this->f0x98_64;
        if (__builtin_expect(!!((uint8_t)sub_145305050(v1, v10) != 0), 0)) {
            v11 = (void *)(v4 + 64);
            v12 = (struct s_1402d0b80_34 *)sub_144db6390(v11, v10);
            if (v12 == NULL) {
            } else {
                v13 = v12->f0x9c_32;
                v12 = (struct s_1402d0b80_34 *)sub_144e3fa30(v13);
                if (__builtin_expect(!!((uint8_t)(uint64_t)v12 != 0), 0)) {
                } else {
                    v12 = (struct s_1402d0b80_34 *)sub_144da10f0(v13);
                    if (v12 == NULL) {
                    } else {
                        v12 = (struct s_1402d0b80_34 *)sub_145546d60(((struct s_14044cb70_0 *)(v12)), 190);
                        if (__builtin_expect(!!((uint8_t)(uint64_t)v12 != 0), 0)) {
                            v5 = 284;
                            v6 = 280;
                            v7 = 276;
                            *(uint32_u *)local_160 = 0;
                            v8 = 0;
                            v9 = 0;
                            goto L_b6;
                        }
                    }
                }
            }
            v14 = v1->f0xfa_8 - 5;
            *(uint32_u *)local_160 = ((uint64_t)v12 & 0xffffffffffffff00) | (uint8_t)(v14 > 1);
            v5 = 284;
            v6 = 280;
            v7 = 276;
            v8 = v14 < 2;
            v9 = 1;
        } else {
            v5 = 256;
            v6 = 260;
            v7 = 248;
            *(uint32_u *)local_160 = 0;
            v8 = 0;
            v9 = 0;
        }
    }
L_b6:
    v15 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)(((char *)((void *)this)) + 96));
    v16 = v_shuffle32x4(v15, v15, 3, 3, 7, 7);
    v17 = v_fmul32x4(v15, v15);
    v18 = v_fmuladd32x4(v15, v16, v_fmul32x4(v_shuffle32x4(v15, v15, 1, 0, 4, 4), v_shuffle32x4(v15, v15, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v19 = (uint32_t)v15;
    v20 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v18, v18)));
    v21 = rsqrtps(v20);
    v22 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v18, v18, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v23 = v_shuffle32x4(0, v22, 4, 1, 2, 3);
    *(uint128_t *)&local_138[16] = v22;
    v24 = v_select32x4(v23, v16, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v17, v_shuffle32x4(v17, v17, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20), 0, 5, 2, 3));
    v25 = v_select32x4(v23, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v18);
    v26 = rcpps(v24);
    v27 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26), v25);
    v28 = rcpps(v27);
    v29 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v30 = v_select32x4(v29, v_fmuladd32x4(v_fmuladd32x4(v27, v28, u128(0xbf800000bf800000, 0xbf800000bf800000)), v28, v_fneg32x4(v28)), v27);
    *(uint64_u *)&local_15c[4] = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_15c[12] = 0x3fc90fdb3fc90fdb;
    v31 = v_fmul32x4(v30, v30);
    v32 = v_fmul32x4(v31, v31);
    v33 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v30), v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v31, v30), v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v29 & ((v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v30)));
    v34 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_138[32] = v_select32x4(v_fcmp_oeq32x4(v24, v34), v_select32x4(v_fcmp_olt32x4(0, v25), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v24, v34), v_fadd32x4(v33, v_select32x4(v_fcmp_olt32x4(v25, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v33));
    v35 = ((char *)((void *)this)) + 112;
    v36 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)v35);
    v37 = v_shuffle32x4(v36, v36, 3, 3, 7, 7);
    v38 = v_fmul32x4(v36, v36);
    v39 = v_fmuladd32x4(v36, v37, v_fmul32x4(v_shuffle32x4(v36, v36, 1, 0, 4, 4), v_shuffle32x4(v36, v36, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v40 = (uint32_t)v36;
    v41 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v39, v39)));
    v42 = rsqrtps(v41);
    v43 = *(uint32_u *)(((char *)((void *)this)) + v5);
    v44 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v39, v39, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v45 = v_shuffle32x4(0, v44, 4, 1, 2, 3);
    v46 = v_select32x4(v45, v37, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), v38)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v41), 0, 5, 2, 3));
    v47 = v_select32x4(v45, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v39);
    v48 = *(uint32_u *)(((char *)((void *)this)) + v6);
    v49 = rcpps(v46);
    v50 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v49, v49), v47);
    v51 = rcpps(v50);
    v52 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v53 = (v50 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_15c[4];
    *(uint64_u *)&local_15c[4] = 0x8000000080000000;
    *(uint64_u *)&local_15c[12] = 0x8000000080000000;
    v54 = v_select32x4(v52, v_fmuladd32x4(v_fmuladd32x4(v50, v51, u128(0xbf800000bf800000, 0xbf800000bf800000)), v51, v_fneg32x4(v51)), v50);
    v55 = v_fmul32x4(v54, v54);
    v56 = *(uint32_u *)(((char *)((void *)this)) + v7);
    v57 = v8 | v9;
    v58 = v_fmul32x4(v55, v55);
    v59 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v58, v58), v54), v_fmuladd32x4(v55, v_fmuladd32x4(v55, v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v55, v54), v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v52 & v53, v54)));
    v60 = this->f0xf4_f32;
    v61 = this->f0xfc_32;
    v62 = v46 ^ u128(0x8000000080000000, 0x8000000080000000);
    v63 = v_fcmp_oeq32x4(v46, v62);
    v64 = *(uint128_t *)&local_138[16];
    v65 = v_fmul32x4(v_select32x4(v63, v_select32x4(v_fcmp_olt32x4(0, v47), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v46, v62), v_fadd32x4(v59, v_select32x4(v_fcmp_olt32x4(v47, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v59)), v_select32x4(v44, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    *(uint128_t *)local_148 = v65;
    v66 = (struct s_1402d0b80_32 *)this->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_144f1bda0(v66->f0x68_32) != 0), 0)) {
        v67 = u128(0x3f8000003f000000, 0x3f8000003f000000);
        v68 = 0.0f;
    } else {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v66, 144))(v66, 1, v63, v64)   != 0), 0)) {
            v69 = (struct s_1402d0b80_32 *)this->f0x10_64;
            v70 = v69->f0xfa_8;
            if (__builtin_expect(!!((uint32_t)((uint64_t)v70 - 5) >= 2 && v70 != 1), 1)) {
                v71 = v69->f0x9c_32;
                if ((uint8_t)sub_1452efd70(v71) == 0) {
                    if ((uint8_t)sub_144dd11b0(v71) == 0) {
                        v67 = u128(0x3f8000003f000000, 0x3f8000003f000000);
                        v68 = 0.0f;
                        goto L_b12;
                    }
                }
            }
        }
        v72 = this->f0x140_8;
        if ((v57 | v72) == 0) {
            this->f0x141_8 = 0;
        }
        v73 = this->f0x13c_f32;
        v74 = v73 * 0.2f;
        v75 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v74 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v74)), 0, 32)));
        v68 = f32_fma(v75, v60 + -1.0f, 1.0f);
        v67 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v43, v48, 0, 4, 2, 3), v61, 0, 1, 4, 3), v56, 0, 1, 2, 4), u128(0xbf800000c0000000, 0xbf000000bf000000)), v_shuffle32x4((uint128_t)as_u32(v75), (uint128_t)as_u32(v75), 0, 0, 0, 0), u128(0x3f80000040000000, 0x3f0000003f000000));
        if (v72 == 0) {
            if (__builtin_expect(!!(5.0f > v73), 0)) {
                this->f0x13c_f32 = v73 + 1.0f;
            }
        }
    }
L_b12:
    v76 = v_fmul32x4(v_select32x4(v64, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_138[32]);
    if (v57 != 0) {
        if (v9 != 0) {
            v76 = v_shuffle32x4(v76, 0, 4, 1, 2, 3);
        }
        if (v8 != 0) {
            v76 = v_shuffle32x4(v76, 0, 0, 1, 6, 3);
        }
        v77 = *(uint128_t *)&local_15c[4];
        v78 = v_fmul32x4(v76, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v79 = (v77 & v78) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v80 = v_ftosi_rtz32x4(v_fadd32x4(v78, v79));
        v81 = v_sitof32x4(v80);
        v82 = v_fmuladd32x4(v81, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v81, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v76, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v83 = v_fmul32x4(v82, v82);
        v84 = v_fmuladd32x4(v83, v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v85 = v_fmuladd32x4(v_fmul32x4(v83, v82), v_fmuladd32x4(v83, v_fmuladd32x4(v83, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v82);
        v86 = v80 & u128(0x100000001, 0x100000001);
        v87 = v_select32x4(v_eq32x4(v86, 0), v85, v84);
        v88 = v_select32x4(v_sub32x4(0, v86), v85, v84);
        v89 = v_select32x4(v_eq32x4(v80 & u128(0x200000002, 0x200000002), 0), v87, v77 ^ v87);
        v90 = v_select32x4(v_eq32x4(v_sub32x4(v80, v_eq32x4(v79, v79)) & u128(0x200000002, 0x200000002), 0), v88, v77 ^ v88);
        v91 = (uint32_t)v89;
        v92 = (uint32_t)v90;
        v93 = v_shuffle32x4(v89, v90, 2, 2, 6, 6);
        v94 = v_shuffle32x4(v90, v89, 2, 2, 6, 6);
        local_f8 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v89, v90, 1, 1, 5, 5), v_shuffle32x4(v92, v92, 0, 0, 0, 0)), v_shuffle32x4(v93, v93, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_shuffle32x4(v90, v89, 1, 1, 5, 5)), v_shuffle32x4(v94, v94, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        sub_1412e7b10(this, &local_f8);
        this->f0x141_8 = 0;
    }
    v95 = (struct s_1402d0b80_32 *)this->f0x10_64;
    v96 = (struct s_1400746e0_0 *)VCALL(v95, 21)(v95);
    if (v96 == NULL) {
        return;
    }
    if (this->f0xb8_16 != 0xffff) {
        if ((uint8_t)sub_1400746e0(v96, this->f0x34_32, local_15c) == 0) {
            return;
        }
        v97 = (struct s_1402d1a50_0 *)sub_144e25a70(v2, *(uint32_u *)local_15c);
        v98 = (struct s_1402d0b80_32 *)this->f0x10_64;
        v99 = *(uint128_t *)(((char *)((void *)v98)) + 96);
        v100 = (struct s_144fe4920_0 *)sub_144db7a10(v98->f0x9c_32);
        if (v100 == NULL) {
            v101 = u128(0x3f800000, 0x0);
        } else {
            sub_144fe4920(v100, local_138);
            v101 = *(uint128_t *)local_138;
        }
        v102 = v_shuffle64x2(v76, v76, 1, 2);
        v103 = v_shuffle32x4(v_fmul32x4(v101, v99), 0, 0, 1, 2, 7);
        v104 = as_f32((uint32_t)v_shuffle64x2(v65, v65, 1, 2));
        v105 = as_f32((uint32_t)v102) - v104;
        v106 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        v107 = *(float_u *)&g_14abbef4c;
        v108 = v_select32x4(insert128(v102, (uint32_t)-(int32_t)(v105 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v105), insert128(v102, as_u32(v105), 0, 32), insert128(v102, as_u32(v105 + 6.2831855f), 0, 32)), insert128(v102, as_u32(v105 + -6.2831855f), 0, 32));
        v109 = *(uint128_t *)&local_138[48];
        v110 = insert128(0x3a83126f, (uint32_t)-(int32_t)(0.001f < as_f32((uint32_t)v108 & 0x7fffffff)), 0, 32) & insert128(v108, as_u32(as_f32((uint32_t)v108) / v107), 0, 32);
        v111 = v109 ^ *(uint128_u *)&local_15c[4];
        v112 = v_select32x4(insert128(v110, (uint32_t)-(int32_t)(as_f32((uint32_t)v110) < as_f32((uint32_t)v111)), 0, 32), v111, insert128(v109, as_u32(f32_min_x86(as_f32((uint32_t)v109), as_f32((uint32_t)v110))), 0, 32));
        v113 = as_f32((uint32_t)v112) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7)));
        v114 = f32_fma(v113, v107, v104);
        sub_1402d1a50(v97, this->f0xb8_16, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v114 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v114 + 3.1415927f), (uint128_t)as_u32(v114), (uint128_t)as_u32(v114 + 6.2831855f)), (uint128_t)as_u32(v114 + -6.2831855f)), insert128(v112, as_u32(v113), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), ((uint64_t)(&local_148[8])), v68, (uint32_t)(v67 >> 96), (uint32_t)(v67 >> 64), (uint32_t)(v67 >> 32), (uint32_t)v67);
        if (this->f0x141_8 == 0) {
            v115 = as_f32((uint32_t)v102) - *(float_u *)&local_148[8];
            if (0.05f > f32_max_x86(as_f32((uint32_t)(insert128(v102, as_u32(v115), 0, 32) ^ *(uint128_u *)&local_15c[4])), v115)) {
                this->f0x141_8 = 1;
            }
        }
    }
    if (this->f0xba_16 != 0xffff) {
        if (__builtin_expect(!!((uint8_t)sub_1400746e0(v96, this->f0x38_32, local_138) == 0), 1)) {
            return;
        }
        v116 = (struct s_1402d1a50_0 *)sub_144e25a70(v2, *(uint32_u *)local_138);
        v117 = this->f0xac_f32;
        v118 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v117), (uint128_t)as_u32(v117), u128(0x3f8000003f800000, 0x3f8000003f800000));
        if (__builtin_expect(!!(*(uint8_t *)local_160 != 0), 0)) {
            v76 = 0;
        }
        sub_1402d1a50(v116, this->f0xba_16, v76, v118, ((uint64_t)(local_148)), v68, (uint32_t)(v67 >> 96), (uint32_t)(v67 >> 64), (uint32_t)(v67 >> 32), (uint32_t)v67);
    }
    v119 = *(uint128_t *)local_148;
    v120 = *(uint128_t *)&local_15c[4];
    v121 = v_fmul32x4(v119, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v122 = (v120 & v121) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v123 = v_ftosi_rtz32x4(v_fadd32x4(v121, v122));
    v124 = v_sitof32x4(v123);
    v125 = v_fmuladd32x4(v124, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v124, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v119, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v126 = v_fmul32x4(v125, v125);
    v127 = v_fmuladd32x4(v_fmul32x4(v126, v125), v_fmuladd32x4(v126, v_fmuladd32x4(v126, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v125);
    v128 = v123 & u128(0x100000001, 0x100000001);
    v129 = v_fmuladd32x4(v126, v_fmuladd32x4(v126, v_fmuladd32x4(v126, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v130 = v_select32x4(v_eq32x4(v128, 0), v127, v129);
    v131 = v_select32x4(v_sub32x4(0, v128), v127, v129);
    v132 = v_select32x4(v_eq32x4(v123 & u128(0x200000002, 0x200000002), 0), v130, v120 ^ v130);
    v133 = v_select32x4(v_eq32x4(v_sub32x4(v123, v_eq32x4(v122, v122)) & u128(0x200000002, 0x200000002), 0), v131, v120 ^ v131);
    v134 = (uint32_t)v132;
    v135 = (uint32_t)v133;
    v136 = v_shuffle32x4(v132, v133, 2, 2, 6, 6);
    v137 = v_shuffle32x4(v133, v132, 2, 2, 6, 6);
    *(uint128_t *)v35 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v132, v133, 1, 1, 5, 5), v_shuffle32x4(v135, v135, 0, 0, 0, 0)), v_shuffle32x4(v136, v136, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_shuffle32x4(v133, v132, 1, 1, 5, 5)), v_shuffle32x4(v137, v137, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    this->f0xa8_64 = 0xbf800000bf800000;
    this->f0xb0_32 = 0;
    this->f0x142_8 = 0;
    return;
}

float sub_1402d18a0(float a1, float a2)
{
    return a2 * a1;
}

void sub_1402d18b0(struct class_1461f8040 *a1)
{
    struct s_1402d18b0_32 *v1;
    struct s_1402d18b0_33 *v2;
    float v3, v13, v15, v16, v17, v18;
    uint32_t v4, v11;
    void *v5;
    uint64_t v6, v7, v9;
    uint8_t v8;
    struct s_1402d18b0_34 *v10;
    struct s_1402d18b0_35 *v12;
    bool v14, v19;
    uint64_t local_60;

    v1 = (struct s_1402d18b0_32 *)a1->f0x10_64;
    v2 = (struct s_1402d18b0_33 *)sub_144eb3780(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 1.0f;
    } else {
        v4 = a1->f0x94_32;
        local_60 = v4;
        if (v4 == 0) {
            v3 = 1.0f;
        } else {
            v5 = (void *)a1->f0x98_64;
            v6 = v2->f0x8_64;
            v7 = 0;
            do {
                v8 = *(uint8_t *)(((char *)(v5)) + v7);
                if ((uint8_t)sub_1451edeb0(v6, v8) == 0) goto continue_b21;
                if ((uint8_t)sub_145305050(v1, v8) != 0) {
                    v9 = 268;
                } else {
                    if ((uint32_t)(int8_t)v2->f0x40_8 != v8) goto continue_b21;
                    v9 = 264;
                }
                v10 = (struct s_1402d18b0_34 *)sub_144db6390(((char *)((void *)v2)) + 64, v8);
                if (__builtin_expect(!!(v10 == NULL), 1)) {
                    v3 = 1.0f;
                    goto L_b7;
                }
                v11 = v10->f0x9c_32;
                v12 = (struct s_1402d18b0_35 *)sub_144dd7540(v11);
                if (v12 != NULL && v12->f0x888_64 != 0 && (v12->f0x12_8 & 0x20) != 0) {
                    v3 = a1->f0x110_f32;
                    goto L_b7;
                }
                v13 = a1->f0xb0_f32;
                v14 = f32_unordered(v13, 0.0f);
                if (f32_lessgreater(v13, 0.0f) || v14) {
                    v3 = 1.0f;
                    goto L_b7;
                }
                if ((uint8_t)sub_144e238f0(v11) != 0) {
                    v3 = 1.0f;
                    goto L_b7;
                }
                v3 = *(float_u *)(((char *)((void *)a1)) + v9);
                goto L_b7;
            continue_b21:
                v7 = v7 + 1;
            } while (v4 != v7);
            v3 = 1.0f;
        }
    }
L_b7:
    v15 = a1->f0xa4_f32;
    if (0.0f > v15) {
        a1->f0xa4_f32 = v3;
        return;
    }
    v16 = *(float_u *)&g_14abbef4c;
    v17 = a1->f0xe0_f32;
    if (v3 > v15) {
        v18 = f32_fma(v17, v16, v15);
        v19 = !(v18 > v3);
    } else {
        if (!(v15 > v3)) {
            return;
        }
        v18 = f32_fma(-v17, v16, v15);
        v19 = !(v3 > v18);
    }
    a1->f0xa4_f32 = v18;
    if (__builtin_expect(!!(v19), 1)) {
        return;
    }
    a1->f0xa4_f32 = v3;
    return;
}

void sub_1402d1a50(struct s_1402d1a50_0 *a1, uint32_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    struct s_1402d1a50_32 *v1;
    struct s_1402d1a50_33 *v2;
    struct s_1402d1a50_36 *v3;
    uint64_t v4, v6, v12, v14, v25, v27, v59, v61, v66, v70, v72, v85, v87, v96, v98, v108, v110, v124,
        v126, v135, v137;
    struct s_1402d1a50_65 *v5;
    int32_t v7, v15, v20, v21, v28, v62, v73, v88, v99, v111, v127, v138;
    uint8_t v8, v16, v29, v63, v69, v74, v89, v100, v112, v128, v139;
    void *v9, *v17, *v19, *v22, *v30, *v64, *v75, *v78, *v90, *v92, *v101, *v103, *v113, *v115, *v129,
        *v131, *v140, *v142;
    struct s_1402d1a50_37 *v10;
    struct s_1402d1a50_38 *v11, *v23;
    struct s_1402d1a50_66 *v13;
    struct s_1402d1a50_40 *v18;
    struct s_1409b3bd0_0 *v24;
    struct s_1402d1a50_67 *v26;
    uint128_t v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v65, v82, v83, v84, v95, v107, v117, v119, v144, v145, v146,
        v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162,
        v163, v164, v165, v166, v167;
    struct s_1402d1a50_43 *v56;
    struct s_1402d1a50_44 *v57;
    struct s_1409b3bd0_0 *v58;
    struct s_1402d1a50_69 *v60;
    struct s_1402d1a50_47 *v67;
    struct s_1402d1a50_48 *v68, *v94, *v106;
    struct s_1402d1a50_75 *v71;
    struct s_1402d1a50_61 *v76, *v79, *v141, *v143;
    float v77, v80, v81, v105, v118, v120, v121, v134;
    struct s_1402d1a50_70 *v86;
    struct s_1402d1a50_50 *v91, *v93;
    struct s_1402d1a50_71 *v97;
    struct s_1402d1a50_51 *v102, *v104;
    struct s_1402d1a50_72 *v109;
    struct s_1402d1a50_54 *v114, *v116;
    struct s_1402d1a50_55 *v122;
    struct s_1402d1a50_56 *v123, *v133;
    struct s_1402d1a50_73 *v125;
    struct s_1402d1a50_58 *v130, *v132;
    struct s_1402d1a50_74 *v136;
    uint8_t local_148[9];
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[48];
    uint8_t local_c0[24];

    sub_144e25b10(a1, ((struct s_1402c5990_0 *)(&local_130)), (uint16_t)a2);
    sub_1406a2ab0(((struct s_1406a2840_0 *)(local_148)), local_130);
    v1 = ((struct s_1402d1a50_32 *)(*(ptr_u *)local_148));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_1406a2840(((struct s_1406a2840_0 *)(local_148)));
        return;
    }
    v2 = (struct s_1402d1a50_33 *)v1->f0x20_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (__builtin_expect(!!((v2->f0x26e_8 & 2) == 0), 1)) {
            v3 = (struct s_1402d1a50_36 *)((uint64_t)*(uint8_t *)&local_148[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_148 + 48) + 24));
        } else {
            v4 = sub_1401c0010(v1, *(uint16_u *)(*(uint64_u *)(v1->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_148[8] * 432 + 386));
            v5 = ((struct s_140003340_34 *)(*(ptr_u *)local_148));
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                v6 = 0;
            } else {
                v7 = v5->f0x10_32;
                v6 = v7 + (v7 == 0);
            }
            v8 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v2)), ((uint64_t)(uint16_t)v4 << 32) | v6 | 0xffff000000000000);
            if (v8 == 255) {
                v3 = (struct s_1402d1a50_36 *)((uint64_t)*(uint8_t *)&local_148[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_148 + 48) + 24));
            } else {
                v9 = *(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)v8 << 3) + 1048);
                if (v9 == NULL) {
                    v3 = (struct s_1402d1a50_36 *)((uint64_t)*(uint8_t *)&local_148[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_148 + 48) + 24));
                } else {
                    v3 = ((struct s_14002cc50_32 *)(((char *)(v9)) + 16));
                }
            }
        }
    } else {
        v3 = (struct s_1402d1a50_36 *)((uint64_t)*(uint8_t *)&local_148[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_148 + 48) + 24));
    }
    if (v3->f0x8c_8 != 0) {
        sub_1406a2840(((struct s_1406a2840_0 *)(local_148)));
        return;
    }
    sub_14069f1b0(((struct s_14069f1b0_0 *)(local_148)), a6);
    v10 = ((struct s_1402d1a50_37 *)(*(ptr_u *)local_148));
    v11 = (struct s_1402d1a50_38 *)v10->f0x20_64;
    if (__builtin_expect(!!(v11 != NULL && (v11->f0x26e_8 & 2) != 0), 0)) {
        v12 = sub_1401c0010(v10, *(uint16_u *)(*(uint64_u *)(v10->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_148[8] * 432 + 386));
        v13 = ((struct s_140003340_34 *)(*(ptr_u *)local_148));
        if (__builtin_expect(!!(v13 == NULL), 0)) {
            v14 = 0;
        } else {
            v15 = v13->f0x10_32;
            v14 = v15 + (v15 == 0);
        }
        v16 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v11)), ((uint64_t)(uint16_t)v12 << 32) | v14 | 0xffff000000000000);
        if (v16 == 255) {
            v10 = ((struct s_1402d1a50_37 *)(*(ptr_u *)local_148));
        } else {
            v10 = ((struct s_1402d1a50_37 *)(*(ptr_u *)local_148));
            v17 = *(ptr_u *)(((char *)((void *)v11)) + ((uint64_t)v16 << 3) + 1048);
            if (v17 != NULL) {
                v18 = ((struct s_1402d1a50_40 *)(((char *)(v17)) + 16));
                goto L_b7;
            }
        }
    }
    v19 = *(ptr_u *)(v10->f0x30_64 + 24);
    if (v19 != NULL) {
        v18 = ((struct s_1402d1a50_40 *)(((char *)(v19)) + (uint64_t)*(uint8_t *)&local_148[8] * 432));
    L_b7:
        v20 = a8;
        v21 = a7;
        v18->f0x188_32 = (uint128_t)a9 ^ u128(0x8000000080000000, 0x8000000080000000);
        v18->f0x18c_32 = v21;
        v18->f0x190_32 = v20;
    }
    v22 = (void *)a5;
    v23 = (struct s_1402d1a50_38 *)v10->f0x20_64;
    if (__builtin_expect(!!(v23 != NULL), 0)) {
        if ((v23->f0x26e_8 & 2) == 0) {
            v24 = (struct s_1409b3bd0_0 *)((uint64_t)*(uint8_t *)&local_148[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_148 + 48) + 24));
        } else {
            v25 = sub_1401c0010(v10, *(uint16_u *)(*(uint64_u *)(v10->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_148[8] * 432 + 386));
            v26 = ((struct s_140003340_34 *)(*(ptr_u *)local_148));
            if (__builtin_expect(!!(v26 == NULL), 0)) {
                v27 = 0;
            } else {
                v28 = v26->f0x10_32;
                v27 = v28 + (v28 == 0);
            }
            v29 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v23)), ((uint64_t)(uint16_t)v25 << 32) | v27 | 0xffff000000000000);
            if (__builtin_expect(!!(v29 == 255), 0)) {
                v24 = (struct s_1409b3bd0_0 *)((uint64_t)*(uint8_t *)&local_148[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_148 + 48) + 24));
            } else {
                v30 = *(ptr_u *)(((char *)((void *)v23)) + ((uint64_t)v29 << 3) + 1048);
                if (v30 == NULL) {
                    v24 = (struct s_1409b3bd0_0 *)((uint64_t)*(uint8_t *)&local_148[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_148 + 48) + 24));
                } else {
                    v24 = ((struct s_1409b3bd0_0 *)(((char *)(v30)) + 16));
                }
            }
        }
    } else {
        v24 = (struct s_1409b3bd0_0 *)((uint64_t)*(uint8_t *)&local_148[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_148 + 48) + 24));
    }
    v31 = sub_1409b3bd0(v24, a3);
    sub_144e277c0(((struct s_14036d750_0 *)(local_148)), local_108);
    v32 = *(uint128_t *)local_108;
    v33 = *(uint128_t *)&local_108[16];
    v34 = *(uint128_t *)&local_108[32];
    v35 = *(uint32_u *)&local_108[40];
    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    v37 = v_shuffle32x4(v34, v_shuffle32x4(v32, v33, 0, 5, 2, 3), 4, 5, 2, 3);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 6), v_shuffle32x4(v37, v37, 1, 2, 4, 5));
    v39 = v_fadd32x4(v38, v_shuffle32x4(v37, v37, 0, 1, 6, 4));
    v40 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v37, v38), v39, 0, 1, 2, 7));
    v41 = rsqrtps(v40);
    v42 = v_shuffle32x4(v_shuffle32x4(v33, v34, 4, 5, 2, 3), v32, 2, 0, 5, 4);
    v43 = v_shuffle32x4(v_shuffle32x4(v32, v33, 4, 5, 2, 3), v34, 0, 5, 2, 3);
    v44 = v_shuffle32x4(v43, v43, 1, 2, 4, 4);
    v45 = v_fadd32x4(v42, v44);
    v46 = v_fsub32x4(v42, v44);
    v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v48 = v_shuffle32x4(v45, v46, 4, 1, 2, 3);
    v49 = v_shuffle32x4(v45, v46, 0, 5, 2, 3);
    v50 = (uint32_t)v47;
    v51 = *(uint32_u *)local_108;
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = *(uint32_u *)&local_108[20];
    v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
    v55 = (uint32_t)v_fcmp_olt32x4(0, v39);
    local_118 = v_select32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v47, v47, 3, 3, 7, 7), v_shuffle32x4(v46, v40, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v54, v36) & v_fcmp_olt32x4(v52, v36), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v45, v46, 1, 0, 6, 6), v40, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v52, v54), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v49, v49, 1, 2), v40, 0, 5, 2, 3), v_shuffle32x4(v47, v47, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v48, v48, 0, 2, 5, 4), v40, 4, 1, 2, 3)))));
    *(uint32_u *)v22 = (uint32_t)sub_1402d2730(((struct s_140006c10_32 *)(&local_118)));
    v56 = ((struct s_1402d1a50_43 *)(*(ptr_u *)local_148));
    v57 = (struct s_1402d1a50_44 *)v56->f0x20_64;
    if (__builtin_expect(!!(v57 != NULL), 0)) {
        if ((v57->f0x26e_8 & 2) == 0) {
            v58 = (struct s_1409b3bd0_0 *)((uint64_t)*(uint8_t *)&local_148[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_148 + 48) + 24));
        } else {
            v59 = sub_1401c0010(v56, *(uint16_u *)(*(uint64_u *)(v56->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_148[8] * 432 + 386));
            v60 = ((struct s_140003340_34 *)(*(ptr_u *)local_148));
            if (__builtin_expect(!!(v60 == NULL), 0)) {
                v61 = 0;
            } else {
                v62 = v60->f0x10_32;
                v61 = v62 + (v62 == 0);
            }
            v63 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v57)), ((uint64_t)(uint16_t)v59 << 32) | v61 | 0xffff000000000000);
            if (v63 == 255) {
                v58 = (struct s_1409b3bd0_0 *)((uint64_t)*(uint8_t *)&local_148[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_148 + 48) + 24));
            } else {
                v64 = *(ptr_u *)(((char *)((void *)v57)) + ((uint64_t)v63 << 3) + 1048);
                if (v64 == NULL) {
                    v58 = (struct s_1409b3bd0_0 *)((uint64_t)*(uint8_t *)&local_148[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_148 + 48) + 24));
                } else {
                    v58 = ((struct s_1409b3bd0_0 *)(((char *)(v64)) + 16));
                }
            }
        }
    } else {
        v58 = (struct s_1409b3bd0_0 *)((uint64_t)*(uint8_t *)&local_148[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_148 + 48) + 24));
    }
    v65 = sub_1409b3bd0(v58, *(uint32_u *)v22);
    sub_1402d2930(((struct s_1402d2930_0 *)(local_c0)), ((struct s_1402d2930_1 *)(local_148)));
    v66 = sub_1402d27c0(((struct s_1402d27c0_0 *)(local_c0)), v31, 0.0);
    v67 = ((struct s_1402d1a50_47 *)(*(ptr_u *)local_148));
    v68 = (struct s_1402d1a50_48 *)v67->f0x20_64;
    v69 = (as_f32((uint32_t)a4) > 0.1f) | (uint8_t)v66;
    if (__builtin_expect(!!(v69 != 1), 1)) {
        if (__builtin_expect(!!(v68 != NULL && (v68->f0x26e_8 & 2) != 0), 0)) {
            v70 = sub_1401c0010(v67, *(uint16_u *)(*(uint64_u *)(v67->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_148[8] * 432 + 386));
            v71 = ((struct s_140003340_34 *)(*(ptr_u *)local_148));
            if (__builtin_expect(!!(v71 == NULL), 0)) {
                v72 = 0;
            } else {
                v73 = v71->f0x10_32;
                v72 = v73 + (v73 == 0);
            }
            v74 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v68)), ((uint64_t)(uint16_t)v70 << 32) | v72 | 0xffff000000000000);
            if (v74 != 255) {
                v75 = *(ptr_u *)(((char *)((void *)v68)) + ((uint64_t)v74 << 3) + 1048);
                if (v75 != NULL) {
                    v76 = ((struct s_1402d1a50_54 *)(((char *)(v75)) + 16));
                    v77 = 0.0f;
                    v76->f0x170_f32 = v77;
                    goto L_b35;
                }
            }
        }
        v78 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_148 + 48) + 24);
        if (v78 != NULL) {
            v79 = ((struct s_1402d1a50_54 *)(((char *)(v78)) + (uint64_t)*(uint8_t *)&local_148[8] * 432));
            v80 = 0.0f;
            v79->f0x170_f32 = v80;
        }
    } else {
        v81 = as_f32((uint32_t)v31) - as_f32((uint32_t)v65);
        v82 = insert128(v31, as_u32(v81 + -6.2831855f), 0, 32);
        v83 = insert128(v31, (uint32_t)-(int32_t)(v81 <= 3.1415927f), 0, 32);
        v84 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v81 + 3.1415927f), insert128(v31, as_u32(v81), 0, 32), insert128(v31, as_u32(v81 + 6.2831855f), 0, 32));
        if (v68 != NULL && (v68->f0x26e_8 & 2) != 0) {
            v85 = sub_1401c0010(v67, *(uint16_u *)(*(uint64_u *)(v67->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_148[8] * 432 + 386));
            v86 = ((struct s_140003340_34 *)(*(ptr_u *)local_148));
            if (v86 == NULL) {
                v87 = 0;
            } else {
                v88 = v86->f0x10_32;
                v87 = v88 + (v88 == 0);
            }
            v89 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v68)), ((uint64_t)(uint16_t)v85 << 32) | v87 | 0xffff000000000000);
            if (v89 == 255) {
                v67 = ((struct s_1402d1a50_47 *)(*(ptr_u *)local_148));
            } else {
                v67 = ((struct s_1402d1a50_47 *)(*(ptr_u *)local_148));
                v90 = *(ptr_u *)(((char *)((void *)v68)) + ((uint64_t)v89 << 3) + 1048);
                if (v90 != NULL) {
                    v91 = ((struct s_1402d1a50_50 *)(((char *)(v90)) + 16));
                    v91->f0x1ac_8 = 4;
                    goto L_b17;
                }
            }
        }
        v92 = *(ptr_u *)(v67->f0x30_64 + 24);
        if (v92 != NULL) {
            v93 = ((struct s_1402d1a50_50 *)(((char *)(v92)) + (uint64_t)*(uint8_t *)&local_148[8] * 432));
            v93->f0x1ac_8 = 4;
        }
    L_b17:
        v94 = (struct s_1402d1a50_48 *)v67->f0x20_64;
        v95 = v_select32x4(v83, v84, v82);
        if (v94 != NULL && (v94->f0x26e_8 & 2) != 0) {
            v96 = sub_1401c0010(v67, *(uint16_u *)(*(uint64_u *)(v67->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_148[8] * 432 + 386));
            v97 = ((struct s_140003340_34 *)(*(ptr_u *)local_148));
            if (v97 == NULL) {
                v98 = 0;
            } else {
                v99 = v97->f0x10_32;
                v98 = v99 + (v99 == 0);
            }
            v100 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v94)), ((uint64_t)(uint16_t)v96 << 32) | v98 | 0xffff000000000000);
            if (v100 == 255) {
                v67 = ((struct s_1402d1a50_47 *)(*(ptr_u *)local_148));
            } else {
                v67 = ((struct s_1402d1a50_47 *)(*(ptr_u *)local_148));
                v101 = *(ptr_u *)(((char *)((void *)v94)) + ((uint64_t)v100 << 3) + 1048);
                if (v101 != NULL) {
                    v102 = ((struct s_140166af0_45 *)(((char *)(v101)) + 16));
                    v102->f0x160_32 = v31;
                    goto L_b21;
                }
            }
        }
        v103 = *(ptr_u *)(v67->f0x30_64 + 24);
        if (v103 != NULL) {
            v104 = ((struct s_140166af0_45 *)(((char *)(v103)) + (uint64_t)*(uint8_t *)&local_148[8] * 432));
            v104->f0x160_32 = v31;
        }
    L_b21:
        v105 = as_f32(a10);
        v106 = (struct s_1402d1a50_48 *)v67->f0x20_64;
        v107 = v_select32x4(insert128(v95, (uint32_t)-(int32_t)(as_f32((uint32_t)v95) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v95, (uint32_t)-(int32_t)(as_f32((uint32_t)v95) == 0.0f), 0, 32) & 0x3f800000);
        if (v106 != NULL && (v106->f0x26e_8 & 2) != 0) {
            v108 = sub_1401c0010(v67, *(uint16_u *)(*(uint64_u *)(v67->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_148[8] * 432 + 386));
            v109 = ((struct s_140003340_34 *)(*(ptr_u *)local_148));
            if (v109 == NULL) {
                v110 = 0;
            } else {
                v111 = v109->f0x10_32;
                v110 = v111 + (v111 == 0);
            }
            v112 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v106)), ((uint64_t)(uint16_t)v108 << 32) | v110 | 0xffff000000000000);
            if (v112 != 255) {
                v113 = *(ptr_u *)(((char *)((void *)v106)) + ((uint64_t)v112 << 3) + 1048);
                if (v113 != NULL) {
                    v114 = ((struct s_1402d1a50_54 *)(((char *)(v113)) + 16));
                    v114->f0x170_f32 = as_f32((uint32_t)v107) * as_f32((uint32_t)a4);
                    goto L_b25;
                }
            }
        }
        v115 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_148 + 48) + 24);
        if (v115 != NULL) {
            v116 = ((struct s_1402d1a50_54 *)(((char *)(v115)) + (uint64_t)*(uint8_t *)&local_148[8] * 432));
            v116->f0x170_f32 = as_f32((uint32_t)v107) * as_f32((uint32_t)a4);
        }
    L_b25:
        v117 = v95 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v118 = as_f32((uint32_t)v117) * 0.3f;
        v119 = insert128(v117, as_u32(v118), 0, 32);
        v120 = as_f32((uint32_t)(insert128(v95, as_u32(as_f32((uint32_t)v95) * 0.033333335f / *(float_u *)&g_14abbef4c), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (__builtin_expect(!!(!(v105 >= 1e-6f)), 0)) {
            v121 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v105 <= v120), a4, v119));
        } else {
            v121 = f32_fma(f32_min_x86(1.0f, v120 / v105), as_f32((uint32_t)a4) - v118, v118);
        }
        v122 = ((struct s_1402d1a50_55 *)(*(ptr_u *)local_148));
        v123 = (struct s_1402d1a50_56 *)v122->f0x20_64;
        if (v123 != NULL && (v123->f0x26e_8 & 2) != 0) {
            v124 = sub_1401c0010(v122, *(uint16_u *)(*(uint64_u *)(v122->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_148[8] * 432 + 386));
            v125 = ((struct s_140003340_34 *)(*(ptr_u *)local_148));
            if (v125 == NULL) {
                v126 = 0;
            } else {
                v127 = v125->f0x10_32;
                v126 = v127 + (v127 == 0);
            }
            v128 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v123)), ((uint64_t)(uint16_t)v124 << 32) | v126 | 0xffff000000000000);
            if (v128 == 255) {
                v122 = ((struct s_1402d1a50_55 *)(*(ptr_u *)local_148));
            } else {
                v122 = ((struct s_1402d1a50_55 *)(*(ptr_u *)local_148));
                v129 = *(ptr_u *)(((char *)((void *)v123)) + ((uint64_t)v128 << 3) + 1048);
                if (v129 != NULL) {
                    v130 = ((struct s_1402d1a50_50 *)(((char *)(v129)) + 16));
                    v130->f0x1ac_8 = 4;
                    goto L_b31;
                }
            }
        }
        v131 = *(ptr_u *)(v122->f0x30_64 + 24);
        if (v131 != NULL) {
            v132 = ((struct s_1402d1a50_50 *)(((char *)(v131)) + (uint64_t)*(uint8_t *)&local_148[8] * 432));
            v132->f0x1ac_8 = 4;
        }
    L_b31:
        v133 = (struct s_1402d1a50_56 *)v122->f0x20_64;
        v134 = v121 * as_f32((uint32_t)v107);
        if (v133 != NULL && (v133->f0x26e_8 & 2) != 0) {
            v135 = sub_1401c0010(v122, *(uint16_u *)(*(uint64_u *)(v122->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_148[8] * 432 + 386));
            v136 = ((struct s_140003340_34 *)(*(ptr_u *)local_148));
            if (v136 == NULL) {
                v137 = 0;
            } else {
                v138 = v136->f0x10_32;
                v137 = v138 + (v138 == 0);
            }
            v139 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v133)), ((uint64_t)(uint16_t)v135 << 32) | v137 | 0xffff000000000000);
            if (v139 != 255) {
                v140 = *(ptr_u *)(((char *)((void *)v133)) + ((uint64_t)v139 << 3) + 1048);
                if (v140 != NULL) {
                    v141 = ((struct s_1402d1a50_54 *)(((char *)(v140)) + 16));
                    v141->f0x170_f32 = v134;
                    goto L_b35;
                }
            }
        }
        v142 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_148 + 48) + 24);
        if (v142 != NULL) {
            v143 = ((struct s_1402d1a50_54 *)(((char *)(v142)) + (uint64_t)*(uint8_t *)&local_148[8] * 432));
            v143->f0x170_f32 = v134;
        }
    }
L_b35:
    sub_144e277c0(((struct s_14036d750_0 *)(local_148)), local_108);
    v144 = *(uint128_t *)local_108;
    v145 = *(uint128_t *)&local_108[16];
    v146 = *(uint128_t *)&local_108[32];
    v147 = *(uint32_u *)&local_108[40];
    v148 = v_shuffle32x4(v147, v147, 0, 0, 0, 0);
    v149 = v_shuffle32x4(v146, v_shuffle32x4(v144, v145, 0, 5, 2, 3), 4, 5, 2, 3);
    v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 2, 0, 5, 6), v_shuffle32x4(v149, v149, 1, 2, 4, 5));
    v151 = v_fadd32x4(v150, v_shuffle32x4(v149, v149, 0, 1, 6, 4));
    v152 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v149, v150), v151, 0, 1, 2, 7));
    v153 = rsqrtps(v152);
    v154 = v_shuffle32x4(v_shuffle32x4(v145, v146, 4, 5, 2, 3), v144, 2, 0, 5, 4);
    v155 = v_shuffle32x4(v_shuffle32x4(v144, v145, 4, 5, 2, 3), v146, 0, 5, 2, 3);
    v156 = v_shuffle32x4(v155, v155, 1, 2, 4, 4);
    v157 = v_fadd32x4(v154, v156);
    v158 = v_fsub32x4(v154, v156);
    v159 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v153, v153), v152), u128(0x3f0000003f000000, 0x3f0000003f000000)), v153, v153));
    v160 = v_shuffle32x4(v157, v158, 4, 1, 2, 3);
    v161 = v_shuffle32x4(v157, v158, 0, 5, 2, 3);
    v162 = (uint32_t)v159;
    v163 = *(uint32_u *)local_108;
    v164 = v_shuffle32x4(v163, v163, 0, 0, 0, 0);
    v165 = *(uint32_u *)&local_108[20];
    v166 = v_shuffle32x4(v165, v165, 0, 0, 0, 0);
    v167 = (uint32_t)v_fcmp_olt32x4(0, v151);
    local_128 = v_select32x4(v_shuffle32x4(v167, v167, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v159, v159, 3, 3, 7, 7), v_shuffle32x4(v158, v152, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v164, v148) & v_fcmp_olt32x4(v166, v148), v_fmul32x4(v_shuffle32x4(v159, v159, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v157, v158, 1, 0, 6, 6), v152, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v164, v166), v_fmul32x4(v_shuffle32x4(v159, v159, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v161, v161, 1, 2), v152, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v162, v162, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v160, v160, 0, 2, 5, 4), v152, 4, 1, 2, 3)))));
    *(uint32_u *)v22 = (uint32_t)sub_1402d2730(((struct s_140006c10_32 *)(&local_128)));
    sub_1406a2840(((struct s_1406a2840_0 *)(local_148)));
    if (v69 == 0 || a1->f0x156_8 == 1) {
        return;
    }
    sub_144e25b10(a1, ((struct s_1402c5990_0 *)(&local_108[8])), (uint16_t)a2);
    *(uint64_u *)local_108 = 0;
    *(uint16_u *)&local_108[16] = 11;
    sub_1453f8770(a1, ((struct s_140003c30_33 *)(local_108)));
    return;
}

uint128_t sub_1402d2730(struct s_1402d2730_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    v2 = a1->f0xc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_fadd32x4(v1, v1);
    v5 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    local_38 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v3), v8, v_fmul32x4(v5, v4)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v8), v6, v_fneg32x4(v_fmuladd32x4(v5, v7, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_fmuladd32x4(v6, v4, v_fmul32x4(v7, v3)), 0, 5, 2, 3), 4, 5, 2, 3);
    return sub_144e27620(&local_38);
}

int32_t sub_1402d27c0(struct s_1402d27c0_0 *a1, uint128_t a2, uint128_t a3)
{
    uint64_t rbx;
    struct s_1402d27c0_32 *v1, *v4;
    struct s_1402d27c0_33 *v2;
    uint64_t v3, v5;
    uint32_t v6, v12;
    uint8_t v7, v13;
    void *v8, *v10;
    struct s_1402d27c0_35 *v9;
    float v11;

    v1 = (struct s_1402d27c0_32 *)a1->f0x0_64;
    v2 = (struct s_1402d27c0_33 *)v1->f0x20_64;
    if (__builtin_expect(!!(v2 != NULL && (v2->f0x26e_8 & 2) != 0), 0)) {
        v3 = sub_1401c0010(v1, *(uint16_u *)(*(uint64_u *)(v1->f0x30_64 + 24) + (uint64_t)a1->f0x8_8 * 432 + 386));
        v4 = (struct s_1402d27c0_32 *)a1->f0x0_64;
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v5 = 0;
        } else {
            v6 = v4->f0x10_32;
            v5 = v6 + (v6 == 0);
        }
        v7 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v2)), ((uint64_t)(uint16_t)v3 << 32) | v5 | 0xffff000000000000);
        if (v7 != 255) {
            v8 = *(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)v7 << 3) + 1048);
            if (v8 != NULL) {
                v9 = ((struct s_1402d27c0_35 *)(((char *)(v8)) + 16));
                goto L_b3;
            }
        }
    }
    v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x0_64 + 48) + 24);
    if (v10 == NULL) {
        v11 = 3.4028235e38f;
        v12 = (rbx & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)(insert128(a2, as_u32(as_f32((uint32_t)a2) - v11), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.001f), 0, 32), insert128(0x3a83126f, as_u32(0.001f - as_f32((uint32_t)a3)), 0, 32), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))));
        sub_1406a2840(((struct s_1406a2840_0 *)(a1)));
        return v12;
    }
    v9 = ((struct s_1402d27c0_35 *)(((char *)(v10)) + (uint64_t)a1->f0x8_8 * 432));
L_b3:
    v13 = v9->f0x8c_8;
    if (v13 != 0 && v13 != 2) {
        v11 = 3.4028235e38f;
        v12 = (rbx & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)(insert128(a2, as_u32(as_f32((uint32_t)a2) - v11), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.001f), 0, 32), insert128(0x3a83126f, as_u32(0.001f - as_f32((uint32_t)a3)), 0, 32), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))));
        sub_1406a2840(((struct s_1406a2840_0 *)(a1)));
        return v12;
    }
    v11 = v9->f0x160_f32;
    v12 = (rbx & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)(insert128(a2, as_u32(as_f32((uint32_t)a2) - v11), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.001f), 0, 32), insert128(0x3a83126f, as_u32(0.001f - as_f32((uint32_t)a3)), 0, 32), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))));
    sub_1406a2840(((struct s_1406a2840_0 *)(a1)));
    return v12;
}

struct s_1402d2930_0 *sub_1402d2930(struct s_1402d2930_0 *a1, struct s_1402d2930_1 *a2)
{
    struct s_1402d2930_33 *v1;
    uint64_t v2, v5, v9, v16;
    struct s_1402d2930_38 *v3;
    void *v4, *v15;
    struct s_1402d2930_35 *v6;
    struct s_1402d2930_39 *v7;
    uint8_t v8, v13, v18;
    struct s_1402d2930_40 *v10;
    uint16_t v11, v12;
    int32_t v14;
    struct s_1402d2930_41 *v17;
    struct s_1402d2930_43 *v19;

    a1->f0xc_32 = 0xffffffff;
    a1->f0x10_8 = 0;
    v1 = (struct s_1402d2930_33 *)a2->f0x0_64;
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_8 = a2->f0x8_8;
    a1->f0x15_8 = a2->f0x15_8;
    a1->f0x14_8 = a2->f0x14_8;
    if (v1 == NULL) {
        return a1;
    }
    a1->f0x10_8 = 1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) != 0) {
        return a1;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    if (*(uint16_u *)v2 == 0) {
        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint16_u *)v2 = *(uint16_u *)v2 + 1;
    v3 = (struct s_1402d2930_38 *)v1->f0x38_64;
    if (v3 == NULL) {
        return a1;
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    v5 = v3->f0xa8_64;
    v6 = ((struct s_140234900_34 *)(*(ptr_u *)v4));
    v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v8 = v7->f0x8_8;
    v9 = 0;
    v10 = ((struct s_140038110_0 *)(((char *)((void *)v6)) + 4848));
    for (;;) {
        if (v8 == 0) {
            sub_1455db994();
        }
        v11 = v6->f0x12ea_16;
        if (__builtin_expect(!!(v9 >= v11), 0)) {
            a1->f0xc_32 = 0xffffffff;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v12 = v6->f0x12ea_16;
                v13 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                v6->f0x12ea_16 = (uint64_t)v12 + 1;
                a1->f0xc_32 = v12;
                if (v13 != 0) {
                    v14 = v12;
                } else {
                    sub_1455db994();
                    v14 = a1->f0xc_32;
                }
            } else {
                v6->f0x12ea_16 = v11 + 1;
                a1->f0xc_32 = v11;
                v14 = v11;
            }
            v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((int64_t)v14 << 4);
            v15 = (void *)v3->f0xa8_64;
            *(ptr_u *)(v16 + 4848) = v15;
            *(uint16_u *)(v16 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v15)) + 8)));
            break;
        }
        v17 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v18 = v17->f0x8_8;
        if (v18 == 0) {
            sub_1455db994();
            v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v8 = v19->f0x8_8;
        } else {
            v8 = v18;
        }
        if (__builtin_expect(!!(v10->f0x0_64 == v5), 1)) {
            v10->f0x8_16 = v10->f0x8_16 + 1;
            a1->f0xc_32 = v9;
            break;
        }
        v9 = v9 + 1;
        v10 = ((struct s_140038110_0 *)(((char *)((void *)v10)) + 16));
    }
    return a1;
}

void sub_1402d2be0(struct s_1402d2be0_0 *a1, struct s_1402d2be0_1 *a2, uint64_t a3, float a4, uint64_t a5)
{
    struct s_1402d2be0_32 *v1;
    struct s_1402d2be0_33 *v2;
    float v3;
    uint128_t v4, v5, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v28, v29,
        v30, v31, v32, v33, v35, v41, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v89, v91, v92, v93, v94, v95;
    void *v6, *v37, *v42, *v43, *v44, *v90, *v97, *v98;
    struct s_1402d2be0_34 *v7;
    int16_t v8;
    uint8_t v10, v39;
    uint64_t v11, v26, v34, v38, v87, v96;
    v256_t v27, v36, v88;
    struct s_1402d2be0_35 *v40;
    uint64_t local_610;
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
    uint8_t local_568[48];
    uint128_t local_538;
    uint128_t local_528;
    uint128_t local_518;
    uint8_t local_508[56];
    uint8_t local_4c8[16];
    uint8_t local_4b8[80];
    uint8_t local_468[48];
    uint8_t local_438[632];
    uint8_t local_1b8[62];

    ((struct class_146622850 *)((struct class_146622850 *)local_1b8))->ctor_2();
    v1 = (struct s_1402d2be0_32 *)a1->f0x38_64;
    local_610 = a3;
    v2 = (struct s_1402d2be0_33 *)v1->f0x8_64;
    if (v2->f0x10_32 == 2) {
        ((struct class_146622850 *)((struct class_146622850 *)local_1b8))->vf3(v2);
        v2 = (struct s_1402d2be0_33 *)v1->f0x8_64;
    }
    v3 = 1.0f / a4;
    sub_14542c750(((struct s_140007c20_0 *)(local_1b8)), ((struct s_14002eb40_35 *)(v2->f0x20_64)));
    v4 = (uint128_t)as_u32(a2->f0x84_f32 * a2->f0x80_f32);
    local_538 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    sub_140962100(((struct s_140007c20_0 *)(local_1b8)), &local_538);
    local_528 = v_fmul32x4(*(uint128_t *)(((char *)((void *)a2)) + 96), *(uint128_u *)(((char *)((void *)a2)) + 112));
    ((struct class_1466227b0 *)((struct class_1466227b0 *)local_1b8))->vf14(&local_528, 0xffff);
    *(ptr_u *)&local_508[16] = a2;
    *(v256_u *)&local_508[24] = v_add64x4(v_shuffle64x4(zext256_64((uint64_t)a2), zext256_64((uint64_t)a2), 0, 0, 0, 0), *(v256_u *)&g_146174800);
    sub_1405d1570(local_4b8);
    v5 = *(uint128_t *)&g_149fee650;
    *(uint32_u *)&local_4b8[20] = *(uint32_u *)&g_149fee660;
    *(uint128_u *)&local_4b8[4] = v5;
    *(uint64_u *)local_438 = 0x3f800000;
    *(uint64_u *)&local_438[8] = 0;
    *(uint64_u *)&local_438[24] = 0;
    *(uint64_u *)&local_438[16] = 0x3f80000000000000;
    *(uint64_u *)&local_438[32] = 0;
    *(uint64_u *)&local_438[40] = 0x3f800000;
    *(uint128_t *)&local_438[48] = 0;
    *(ptr_u *)local_4c8 = (void *)&g_14651cb70;
    *(uint64_u *)&local_4c8[8] = 0;
    *(uint32_u *)&local_438[608] = 0;
    *(uint8_t *)&local_438[478] = *(uint8_t *)&local_438[478] & 0xf9;
    v6 = *(ptr_u *)local_1b8;
    *(uint64_u *)&local_438[128] = 0x3f800000;
    *(uint64_u *)&local_438[136] = 0;
    *(uint64_u *)&local_438[152] = 0;
    *(uint64_u *)&local_438[144] = 0x3f80000000000000;
    *(uint64_u *)&local_438[160] = 0;
    *(uint64_u *)&local_438[168] = 0x3f800000;
    *(uint128_t *)&local_438[176] = 0;
    *(uint64_u *)&local_438[336] = 0x3f800000;
    *(uint64_u *)&local_438[344] = 0;
    *(uint64_u *)&local_438[360] = 0;
    *(uint64_u *)&local_438[352] = 0x3f80000000000000;
    *(uint64_u *)&local_438[368] = 0;
    *(uint64_u *)&local_438[376] = 0x3f800000;
    *(uint128_t *)&local_438[384] = 0;
    VTCALL(v6, 7)(local_1b8, &local_578, u128(0x3f800000, 0x0), 0.0);
    VCALL(local_1b8, 9)(local_1b8, &local_588);
    v7 = ((struct s_140150ff0_33 *)(*(ptr_u *)&local_1b8[32]));
    v8 = *(uint16_u *)&local_1b8[60];
    v9 = *(uint128_t *)(((char *)((void *)v7)) + 80);
    v10 = (v8 == 0xffff) | ((*(uint8_t *)&local_1b8[56] & 8) == 0);
    *(uint128_t *)&local_438[176] = v9;
    if (__builtin_expect(!!(v10 != 1), 1)) {
        v11 = v7->f0x78_64 + ((uint32_t)v8 << 6);
        v12 = *(uint128_t *)v11;
        *(uint128_t *)&local_438[128] = v12;
        v13 = *(uint128_t *)(v11 + 16);
        *(uint128_t *)&local_438[144] = v13;
        v14 = *(uint128_t *)(v11 + 32);
        *(uint128_t *)&local_438[160] = v14;
    } else {
        v14 = *(uint128_t *)&local_438[160];
        v12 = *(uint128_t *)&local_438[128];
        v13 = *(uint128_t *)&local_438[144];
    }
    v15 = local_588;
    v16 = (uint128_t)as_u32(a4);
    local_5d8 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
    local_608 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    local_518 = v15;
    sub_14517ea40(local_508, &local_518, 1e-5f);
    v17 = *(uint128_t *)local_508;
    *(uint128_t *)&local_438[288] = v_shuffle32x4(0, v17, 4, 1, 2, 3);
    v18 = rcpps(v17);
    *(uint128_t *)&local_438[304] = v_shuffle32x4(v17, 0, 4, 1, 6, 7);
    *(uint128_t *)&local_438[320] = v_shuffle32x4(v17, 0, 4, 5, 2, 7);
    local_5f8 = u128(0x8000000080000000, 0x8000000080000000);
    v19 = v_select32x4(v_fcmp_oeq32x4(v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18));
    *(uint128_t *)&local_4b8[32] = v_shuffle32x4(0, v19, 4, 1, 2, 3);
    *(uint128_t *)&local_4b8[48] = v_shuffle32x4(v19, 0, 4, 1, 6, 7);
    *(uint128_t *)&local_4b8[64] = v_shuffle32x4(v19, 0, 4, 5, 2, 7);
    v20 = local_578;
    v21 = rcpps(v20);
    *(uint32_u *)&local_4b8[24] = v20;
    v22 = v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000));
    *(uint32_u *)&local_4b8[28] = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) == 0.0f), 0, 32), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), insert128(v22, as_u32(f32_fma(-as_f32((uint32_t)v22), as_f32((uint32_t)v21), as_f32((uint32_t)v21))), 0, 32));
    v23 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)local_438 = v12;
    v24 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v23, v23);
    v25 = v_fround_rtz32x4(v_fmul32x4(v24, v9));
    v26 = v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
    *(uint128_t *)&local_438[16] = v_shuffle32x4(v13, 0, 0, 1, 2, 7);
    *(uint128_t *)&local_438[32] = v_shuffle32x4(v14, 0, 0, 1, 2, 7);
    *(uint128_t *)&local_438[48] = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), ((uint128_t)v26 << 64) | v26, 0, 1, 2, 4);
    v27 = *(v256_u *)&local_4b8[32];
    *(v256_u *)&local_568[16] = *(v256_u *)&local_4b8[48];
    *(v256_u *)local_568 = v27;
    sub_14523ced0(((struct s_140103c40_33 *)(local_438)), ((struct s_140103c40_33 *)(local_568)), local_468);
    *(uint64_u *)&local_438[464] = 0;
    *(v256_u *)&local_438[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_438[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_438[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_438[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_438[480] = v256(0, 0, 0, 0);
    *(v256_u *)&local_438[512] = v256(0, 0, 0, 0);
    *(v256_u *)&local_438[544] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_438[580] = 0x3d23d70a;
    *(ptr_u *)&local_438[624] = local_1b8;
    sub_14542c750(((struct s_140007c20_0 *)(local_1b8)), 0);
    v28 = *(uint128_t *)a2;
    v29 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    v30 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 16), 4, 5, 6, 3);
    local_5e8 = v24;
    v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v32 = v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v29);
    v33 = v_fround_rtz32x4(v_fmul32x4(v24, v32));
    v34 = v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
    v35 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 32), 4, 5, 6, 3);
    *(uint128_t *)local_438 = v28;
    *(uint128_t *)&local_438[16] = v30;
    *(uint128_t *)&local_438[32] = v35;
    *(uint128_t *)&local_438[48] = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), ((uint128_t)v34 << 64) | v34, 0, 1, 2, 4);
    v36 = *(v256_u *)&local_4b8[32];
    *(v256_u *)&local_568[16] = *(v256_u *)&local_4b8[48];
    *(v256_u *)local_568 = v36;
    sub_14523ced0(((struct s_140103c40_33 *)(local_438)), ((struct s_140103c40_33 *)(local_568)), local_468);
    v37 = ((char *)((void *)a2)) + 144;
    *(uint128_t *)&local_438[64] = *(uint128_t *)(((char *)((void *)a2)) + 64);
    *(uint128_t *)&local_438[80] = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v38 = local_610;
    a2->f0xc8_f32 = a4;
    v39 = 0;
    for (;;) {
        v40 = (struct s_1402d2be0_35 *)a5;
        if ((v40->f0x10_64 | v40->f0x0_64) != 0) {
            ((fn_t)v40->f0x18_64)(v40, a2, v38);
        }
        v41 = local_608;
        v42 = *(ptr_u *)&local_508[40];
        v43 = *(ptr_u *)&local_508[48];
        v44 = *(ptr_u *)&local_438[624];
        v45 = *(uint128_t *)v42;
        local_598 = v41;
        local_5a8 = v45;
        local_5b8 = *(uint128_t *)v43;
        local_5c8 = local_5d8;
        sub_1402d3790(((struct class_14651cb70 *)(local_4c8)), &local_5a8, &local_5b8, ((struct class_146622850 *)(v44)), ((uint64_t)(&local_598)), ((uint64_t)(&local_5c8)));
        v46 = v_fmul32x4(v41, *(uint128_u *)&local_438[80]);
        v47 = *(uint128_t *)local_438;
        v48 = *(uint128_t *)&local_438[16];
        v49 = *(uint128_t *)&local_438[32];
        v50 = *(uint128_t *)&local_438[48];
        v51 = *(uint128_t *)&local_438[64];
        v52 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v54) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            v55 = rsqrtps(v54);
            v56 = local_5f8;
            v57 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v54) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v54);
            v58 = rcpps(v57);
            v59 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v57, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))), v58, v58), v46);
            v60 = v_fmul32x4(v57, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v61 = (uint32_t)v59;
            v62 = v_ftosi_rtz32x4(v_fadd32x4(v60, (v60 & v56) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v63 = v_sitof32x4(v62);
            v64 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v63, v_fmuladd32x4(v63, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v57));
            v65 = v_fmul32x4(v64, v64);
            v66 = v_fmuladd32x4(v_fmul32x4(v64, v65), v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v64);
            v67 = v_fmuladd32x4(v65, v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v68 = v62 & u128(0x100000001, 0x100000001);
            v69 = v_select32x4(v_eq32x4(v68, 0), v66, v67);
            v70 = v_select32x4(v_sub32x4(0, v68), v66, v67);
            v71 = v_select32x4(v_eq32x4(v62 & u128(0x200000002, 0x200000002), 0), v69, v69 ^ v56);
            v72 = v_select32x4(v_eq32x4(v_sub32x4(v62, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v70, v56 ^ v70);
            v73 = v_fmul32x4(v71, v59);
            v74 = v_fmuladd32x4(v_fneg32x4(v59), v71, u128(0x8000000080000000, 0x8000000080000000));
            v75 = v_shuffle32x4(v73, v74, 0, 5, 2, 3);
            v76 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v72);
            v77 = v_fmuladd32x4(v76, v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v59), v_shuffle32x4(v_shuffle32x4(v75, v75, 0, 2, 5, 4), v72, 4, 1, 2, 3));
            v78 = v_fmuladd32x4(v76, v_fmul32x4(v_shuffle32x4(v59, v59, 1, 1, 5, 5), v59), v_shuffle32x4(v_shuffle32x4(v74, v73, 2, 2, 4, 4), v72, 0, 5, 2, 3));
            v79 = v_fmuladd32x4(v76, v_fmul32x4(v_shuffle32x4(v59, v59, 2, 2, 6, 6), v59), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v74, v73, 0, 0, 5, 4), v73, 2, 0, 6, 4), v72, 0, 1, 6, 3));
            v80 = (uint32_t)v47;
            v81 = (uint32_t)v48;
            v82 = (uint32_t)v49;
            v48 = v_fmuladd32x4(v79, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v77, v_shuffle32x4(v81, v81, 0, 0, 0, 0))));
            v49 = v_fmuladd32x4(v79, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v77, v_shuffle32x4(v82, v82, 0, 0, 0, 0))));
            v47 = v_fmuladd32x4(v79, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v77, v_shuffle32x4(v80, v80, 0, 0, 0, 0))));
        }
        v83 = local_5e8;
        *(uint128_t *)local_438 = v47;
        *(uint128_t *)&local_438[16] = v_shuffle32x4(v48, 0, 0, 1, 2, 7);
        *(uint128_t *)&local_438[32] = v_shuffle32x4(v49, 0, 0, 1, 2, 7);
        v84 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v85 = v_fmuladd32x4(v51, local_608, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v84, v84, 1, 3), v50));
        v86 = v_fround_rtz32x4(v_fmul32x4(v85, v83));
        v87 = v_truncsats32to16x4(v_ftosi_rtz32x4(v86));
        *(uint128_t *)&local_438[48] = v_shuffle32x4(v_shuffle32x4(v85, v_fmuladd32x4(v_fneg32x4(v86), u128(0x4200000042000000, 0x4200000042000000), v85), 4, 5, 2, 3), ((uint128_t)v87 << 64) | v87, 0, 1, 2, 4);
        v88 = *(v256_u *)&local_4b8[32];
        *(v256_u *)&local_568[16] = *(v256_u *)&local_4b8[48];
        *(v256_u *)local_568 = v88;
        sub_14523ced0(((struct s_140103c40_33 *)(local_438)), ((struct s_140103c40_33 *)(local_568)), local_468);
        v89 = *(uint128_t *)&local_438[48];
        *(uint128_t *)*(uint64_u *)&local_508[24] = *(uint128_t *)&local_438[64];
        *(uint128_t *)*(uint64_u *)&local_508[32] = *(uint128_t *)&local_438[80];
        v90 = *(ptr_u *)&local_508[16];
        v91 = *(uint128_t *)&local_438[16];
        v92 = *(uint128_t *)&local_438[32];
        *(uint128_t *)v90 = *(uint128_t *)local_438;
        v93 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v89, v89, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v94 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v93, v93, 1, 3), v89);
        v95 = v_fround_rtz32x4(v_fmul32x4(v94, v83));
        v96 = v_truncsats32to16x4(v_ftosi_rtz32x4(v95));
        *(uint128_t *)(((char *)(v90)) + 48) = v_shuffle32x4(v_shuffle32x4(v94, v_fmuladd32x4(v_fneg32x4(v95), u128(0x4200000042000000, 0x4200000042000000), v94), 4, 5, 2, 3), ((uint128_t)v96 << 64) | v96, 0, 1, 2, 4);
        v97 = ((char *)(v90)) + 16;
        *(uint128_t *)v97 = v_shuffle32x4(v91, *(uint128_u *)v97, 0, 1, 2, 7);
        v98 = ((char *)(v90)) + 32;
        *(uint128_t *)v98 = v_shuffle32x4(v92, *(uint128_u *)v98, 0, 1, 2, 7);
        *(v256_u *)v37 = v256(0, 0, 0, 0);
        if ((v39 & 1) == 0) {
            v39 = 1;
        } else {
            break;
        }
    }
    ((struct class_146622660 *)((struct class_146622660 *)local_4c8))->dtor();
    ((struct class_1466e1f70 *)((struct class_1466e1f70 *)local_1b8))->dtor();
    return;
}

void class_146622660::dtor()
{
    this->vt = ((struct class_146622660_vtbl *)((void *)&g_146622660));
    sub_1402d3700(((struct class_14667ad00 *)(this))); return;
}

void *class_1466227b0::vf7(void *a2)
{
    uint128_t v1;

    v1 = this->f0x4c_32;
    *(uint128_t *)a2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    return a2;
}

void sub_1402d3700(struct s_1402d3700_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_1402d3700_32 *v2;
    bool v6;

    v1 = a1->f0x260_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((struct s_1402d3700_32 *)(*(ptr_u *)&g_14a95dee0));
        v3 = (uint64_t)(uint16_t)(((uint32_t)v1 - v2->f0x1f8_32) / v2->f0x204_32) << 32;
        v4 = v2->f0x1f0_64;
        for (;;) {
            *(uint16_u *)v1 = (uint16_t)(v4 >> 32);
            v5 = atomic_cas64((uint64_t)&v2->f0x1f0_64, v4, (uint32_t)(v4 + 1) | (((v4 & 0xffff000000000000) | v3) + 0x1000000000000));
            v6 = v4 == v5;
            if (v4 != v5) {
                v4 = v6 ? v4 : v5;
            } else {
                break;
            }
        }
        a1->f0x260_64 = 0;
    }
    return;
}

void sub_1402d3790(struct class_14651cb70 *a1, void *a2, void *a3, struct class_146622850 *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73;
    void *v4;
    bool v6;
    uint8_t local_f8[48];

    v1 = a1->f0x28_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = *(uint128_t *)a3;
    v4 = (void *)a5;
    v5 = v_fmuladd32x4(v2, *(uint128_t *)&g_146dd5290, *(uint128_u *)a2);
    v6 = a4 == NULL;
    if (v6) {
        v7 = *(uint128_t *)&a1->f0xe0_32;
    } else {
        v8 = *(uint128_t *)(((char *)((void *)a1)) + 144);
        v9 = *(uint128_t *)(((char *)((void *)a1)) + 176);
        v10 = *(uint128_t *)(((char *)((void *)a1)) + 160);
        v11 = a1->f0xd4_32;
        v12 = a1->f0xd8_32;
        v13 = *(uint128_t *)a6;
        v14 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
        v15 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
        v16 = v_shuffle32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v17 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
        v18 = v_shuffle32x4(v14, v15, 2, 6, 3, 7);
        v19 = a1->f0xd0_32;
        v20 = a1->f0xe0_32;
        v21 = a1->f0xe4_32;
        v22 = v_fmuladd32x4(v16, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v17)));
        v23 = a1->f0xe8_32;
        v24 = v_fmuladd32x4(v16, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v17)));
        v25 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        v29 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v22);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v22), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fmul32x4(v22, v13);
        v33 = v_fmul32x4(v24, v13);
        v34 = v_fmuladd32x4(v29, *(uint128_u *)(((char *)((void *)a4)) + 112), v_fmuladd32x4(v22, *(uint128_u *)(((char *)((void *)a4)) + 128), v_fmul32x4(v_fmul32x4(v22, *(uint128_u *)(((char *)((void *)a4)) + 144)), v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)))));
        v35 = v_select32x4(v_fcmp_olt32x4(v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v34, v32);
        v36 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = rsqrtps(v38);
        v40 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v24);
        v41 = v_shuffle32x4(v_fmul32x4(v40, v24), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = v_fmuladd32x4(v40, *(uint128_u *)(((char *)((void *)a4)) + 160), v_fmuladd32x4(v24, *(uint128_u *)(((char *)((void *)a4)) + 176), v_fmul32x4(v_fmul32x4(v24, *(uint128_u *)(((char *)((void *)a4)) + 192)), v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)))));
        v44 = v_select32x4(v_fcmp_olt32x4(v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v43, v33);
        v45 = (uint32_t)v44;
        v46 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6)), *(uint128_u *)(((char *)((void *)a1)) + 464), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)a1)) + 448), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 432)))));
        v47 = (uint32_t)v46;
        v48 = (uint32_t)v35;
        v5 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v10, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v8)))), v2, v5);
        v3 = v_fmuladd32x4(v9, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmuladd32x4(v8, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v3)));
        v7 = *(uint128_t *)&a1->f0xe0_32;
    }
    sub_1451987d0(a1, local_f8);
    v49 = a1->f0x2c_32;
    *(uint128_t *)&a1->f0xd0_32 = v_fmuladd32x4(v_fmul32x4(v5, *(uint128_u *)v4), v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)&a1->f0xd0_32);
    v50 = v_fmul32x4(v3, *(uint128_u *)v4);
    v51 = (uint32_t)v50;
    v52 = v_shuffle32x4(v50, v50, 1, 1, 5, 5);
    *(uint128_t *)&a1->f0xe0_32 = v_fmuladd32x4(v_shuffle32x4(v50, v50, 2, 2, 6, 6), *(uint128_u *)&local_f8[32], v_fmuladd32x4(v52, *(uint128_u *)&local_f8[16], v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), *(uint128_u *)local_f8, v7)));
    if (!v6) {
        v53 = a4->vt->vf16(a4, local_f8, v52);
        v54 = *(uint128_t *)&a1->f0xd0_32;
        v55 = (uint32_t)v53;
        v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
        v57 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = rsqrtps(v59);
        v61 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v59) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v59);
        v62 = rcpps(v61);
        v63 = v_fmul32x4(v_fmul32x4(v56, v54), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v61, v62, u128(0xbf800000bf800000, 0xbf800000bf800000))), v62, v62));
        *(uint128_t *)&a1->f0xd0_32 = v_select32x4(v_fcmp_olt32x4(v56, v61), v63, v54);
        v64 = a4->vt->vf17(a4, v54, v61, v63);
        v65 = *(uint128_t *)&a1->f0xe0_32;
        v66 = (uint32_t)v64;
        v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
        v68 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        v71 = rsqrtps(v70);
        v72 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v70) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v70);
        v73 = rcpps(v72);
        *(uint128_t *)&a1->f0xe0_32 = v_select32x4(v_fcmp_olt32x4(v67, v72), v_fmul32x4(v_fmul32x4(v67, v65), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v72, v73, u128(0xbf800000bf800000, 0xbf800000bf800000))), v73, v73)), v65);
    }
    return;
}

void sub_1402d3c40(struct s_1402d3c40_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v4, v8, v11, v12, v14, v17, v27, v29, v32, v33, v34, v36, v37, v38, v42, v79, v80, v91,
        v104, v109;
    struct s_1402d3c40_32 *v2;
    struct s_1402d4930_1 *v3;
    struct s_144ec2da0_0 *v5;
    uint64_t v6, v10, v16, v19, v28, v55, v83, v86, v95, v96, v97, v102, v107, v108;
    struct s_1402d3c40_33 *v7;
    int32_t v9;
    int8_t v13, v15, v18, v31, v35, v46, v47, v76, v78, v98, v99, v103;
    struct s_144e409c0_0 *v20;
    float v21, v23, v39, v40, v41, v52, v53, v62, v66, v71;
    struct s_1402d3c40_35 *v22;
    uint128_t v24, v43, v45, v48, v49, v50, v54, v56, v58, v59, v60, v61, v63, v64, v65, v68, v69, v70,
        v73, v74, v75, v81, v82, v84, v85, v87, v93, v94;
    struct s_1402d3c40_36 *v25;
    struct s_1402d3c40_37 *v26;
    void *v30, *v57, *v90;
    struct s_1402d3c40_43 *v44;
    bool v51, v67, v77;
    struct s_1402d3c40_58 *v72;
    struct s_1402d48e0_0 *v88;
    struct s_1402d3c40_44 *v89;
    struct s_1402d3c40_46 *v92;
    struct s_1402d3c40_47 *v100;
    struct s_1402d3c40_48 *v101;
    struct s_1402d3c40_55 *v105;
    struct s_1402d3c40_56 *v106;
    struct s_1402d3c40_51 *v110;
    struct s_1402d3c40_52 *v111;
    uint8_t local_222;
    uint8_t local_221;
    uint64_t local_220;
    uint64_t local_218;
    uint8_t local_20c[32];
    uint8_t local_1ec[20];
    uint8_t local_1d8[40];
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint8_t local_1a8[32];
    uint8_t local_188[8];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x9c_32;
    *(uint64_u *)&local_1d8[32] = a4;
    *(uint64_u *)&local_1ec[4] = a3;
    *(uint64_u *)&local_1d8[24] = a2;
    v2 = (struct s_1402d3c40_32 *)sub_144eb3750(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v2->f0x9c_32) == 0), 1)) {
        return;
    }
    v3 = (struct s_1402d4930_1 *)sub_1450718b0(v2, 1);
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_144ec2da0_0 *)sub_144ec2d10(v4);
    v6 = ((uint64_t)(sub_144db7a10(v4)));
    v7 = (struct s_1402d3c40_33 *)sub_14515d910(v4);
    *(uint64_u *)&local_1ec[12] = ((uint64_u)(sub_144fe37f0(v4)));
    local_222 = a1->f0xfa_8;
    if (v7 == NULL) {
        v8 = 0;
        v9 = 0;
    } else {
        v9 = (uint32_t)sub_14519bff0(v7, 0);
        v8 = v7->f0x94_32;
    }
    *(uint32_u *)&local_20c[28] = v8;
    local_218 = (uint64_t)v7;
    local_221 = (uint8_t)sub_144fcf9d0(v5);
    local_220 = v6;
    v10 = sub_144dd0c40(((struct s_144dd0c40_0 *)(v6 + 784)), 3, 500, 0);
    *(uint32_u *)local_20c = 0;
    *(uint32_u *)local_1ec = 0;
    *(uint8_t *)&local_20c[4] = v10;
    v11 = v2->f0x9c_32;
    v12 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(v11, 3)   + 848)), 2);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144f1bda0)(a1->f0x68_32, 2)   != 0) {
        v13 = *(uint8_t *)&local_20c[4];
        if (__builtin_expect(!!(v12 == -1), 1)) {
            v14 = v11;
            v15 = 1;
        } else {
            v15 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 144))(a1, 1);
            v14 = v2->f0x9c_32;
        }
    } else {
        v16 = ((int8_t (*)(FD_ANYARGS))sub_144f1bdb0)(a1->f0x48_32, 2);
        v15 = 1;
        if (__builtin_expect(!!(v12 == -1), 1)) {
            v14 = v11;
            v13 = *(uint8_t *)&local_20c[4];
        } else {
            v13 = *(uint8_t *)&local_20c[4];
            if ((uint8_t)v16 == 0) {
                v14 = v11;
            } else {
                v15 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 144))(a1, 1);
                v14 = v2->f0x9c_32;
            }
        }
    }
    v17 = *(uint32_u *)(sub_144dd7540(v14) + 56);
    if (!((v17 >> 10) & 1)) {
        if (((v15 ^ 1) | (uint8_t)((v17 >> 11) & 1)) == 0) {
            sub_1402d4930(a1->f0xfa_8, v3, local_20c, local_1ec);
        }
    }
    v18 = local_222;
    if (v9 == 0) {
        v19 = sub_144da28f0(v14);
        v20 = (struct s_144e409c0_0 *)local_220;
        if ((uint8_t)v19 == 0) {
            v21 = 1.0f;
        } else {
            v21 = *(float_u *)&g_14a9add00 * 0.01f;
        }
    } else {
        v21 = 1.0f;
        v20 = (struct s_144e409c0_0 *)local_220;
    }
    v22 = (struct s_1402d3c40_35 *)sub_144e72cf0(a1->f0x9c_32);
    if (v22 != NULL) {
        if ((uint8_t)(v22->f0xfa_8 - 5) > 1) {
            v23 = v21;
        } else {
            if ((uint8_t)sub_1401913f0(((struct class_1463e5de0 *)(v22->f0x20_64))) != 0) {
                v21 = 0.0f;
            }
            v23 = v21;
        }
        v13 = *(uint8_t *)&local_20c[4];
        v18 = local_222;
        v20 = (struct s_144e409c0_0 *)local_220;
    } else {
        v23 = v21;
    }
    if (__builtin_expect(!!(((v9 != 0) & (v13 ^ 1)) == 0), 1)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 144))(a1, 1)   != 0) {
            v24 = 0x3f800000;
        } else {
            v24 = 0x40200000;
        }
        v25 = ((struct s_1402d3c40_36 *)(*(ptr_u *)&local_1ec[12]));
        v26 = (struct s_1402d3c40_37 *)sub_144dd1230(a1->f0x9c_32);
        if (v26 != NULL && (v26->f0x10_8 & 1) != 0) {
            v24 = insert128(v24, as_u32(as_f32((uint32_t)v24) * 0.25f), 0, 32);
        }
        v27 = v25->f0x30_32;
        v28 = v25->f0x38_64;
        v29 = (uint32_t)sub_14519e820(v27, ((void *)(v28)), *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104));
        v30 = (void *)v25->f0x28_64;
        v31 = *(uint8_t *)(*(uint64_u *)(((char *)(v30)) + ((uint64_t)*(uint32_u *)((uint64_t)(v29 >> 4) * 144 + v28 + ((uint64_t)(v29 & 0xf) << 3) + 20) << 3)) + 160);
        if ((v31 & 0x20) != 0) {
            v24 = 0x3fc00000;
        }
        v32 = *(uint32_u *)(*(uint64_u *)&g_146c3c930 + 104);
        v33 = (uint32_t)sub_14519e820(v27, ((void *)(v28)), v32);
        if (v33 != -1 && *(uint64_u *)(((char *)(v30)) + ((uint64_t)*(uint32_u *)((uint64_t)(v33 >> 4) * 144 + v28 + ((uint64_t)(v33 & 0xf) << 3) + 20) << 3)) != 0) {
            v34 = (uint32_t)sub_14519e820(v27, ((void *)(v28)), v32);
            v35 = *(uint8_t *)(*(uint64_u *)(((char *)(v30)) + ((uint64_t)*(uint32_u *)((uint64_t)(v34 >> 4) * 144 + v28 + ((uint64_t)(v34 & 0xf) << 3) + 20) << 3)) + 64);
            if ((v35 & 2) != 0) {
                v24 = 0x3fc00000;
            }
        }
        v36 = *(uint32_u *)(*(uint64_u *)&g_146c407b0 + 104);
        v37 = (uint32_t)sub_14519e820(v27, ((void *)(v28)), v36);
        if (v37 == -1) {
            v38 = 0;
            v39 = 0.0f;
            v40 = 0.0f;
            v41 = 0.0f;
            v42 = 0;
            v43 = 0;
        } else {
            v44 = ((struct s_1402d3c40_43 *)(*(ptr_u *)(((char *)(v30)) + ((uint64_t)*(uint32_u *)(v28 + (uint64_t)(v37 >> 4) * 144 + ((uint64_t)(v37 & 0xf) << 3) + 20) << 3))));
            if (v44 == NULL) {
                v38 = 0;
                v39 = 0.0f;
                v40 = 0.0f;
                v41 = 0.0f;
                v42 = 0;
                v43 = 0;
            } else {
                v39 = v44->f0xc_f32;
                v41 = as_f32(v44->f0x10_32);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 144))(a1, 1, v36)   == 0) {
                    v43 = v24;
                } else {
                    v43 = v44->f0x14_32;
                }
                v38 = v44->f0x18_32;
                v40 = v44->f0x1c_f32;
                v42 = v44->f0x20_32;
            }
        }
        v45 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        v46 = *(uint8_t *)&local_20c[4];
        v47 = v46;
        *(uint32_u *)local_1d8 = 0x3e99999a;
        v48 = v_shuffle32x4(v_fmul32x4(v45, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = v18 == 2;
        if (__builtin_expect(!!(v51 || as_f32((uint32_t)v50) > 0.7f), 1)) {
            if (v46 != 0) {
                v52 = 1.5f;
            } else {
                v52 = 0.5f;
            }
            v53 = *(float_u *)local_1ec;
            sub_1402d4a60(local_1a8, a1, 0, insert128(v24, as_u32(as_f32((uint32_t)v24) * v23 * v39), 0, 32), v38, v52, v53, 0, *(uint64_u *)&local_1d8[24]);
            local_138 = *(uint128_t *)local_1a8;
            sub_1402c95e0(v20, &local_138);
            v54 = (uint128_t)as_u32(v53 * v52);
            if (v51) {
                v55 = VCALL(a1, 144)(a1, 1);
                if (__builtin_expect(!!(!(as_f32((uint32_t)v50) > 0.7f)), 1)) {
                    v56 = 0;
                    v18 = local_222;
                    v20 = (struct s_144e409c0_0 *)local_220;
                    goto L_b51;
                }
                if ((uint8_t)v55 != 0) {
                    v56 = 0;
                    v18 = local_222;
                    v20 = (struct s_144e409c0_0 *)local_220;
                    goto L_b51;
                }
                v20 = (struct s_144e409c0_0 *)local_220;
                v47 = *(uint8_t *)&local_20c[4];
                v18 = local_222;
            }
        } else {
            v54 = 0;
        }
        if (v40 > 0.0001f) {
            v57 = ((char *)((void *)a1)) + 80;
            v58 = *(uint128_t *)v57;
            sub_144fe4920(v20, &local_f8);
            v59 = v_shuffle32x4(v_fmul32x4(v58, local_f8), 0, 0, 1, 2, 7);
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            if (__builtin_expect(!!(v47 == 0), 0)) {
                if (local_221 == 0) {
                    v56 = 0;
                    v18 = local_222;
                    v20 = (struct s_144e409c0_0 *)local_220;
                    goto L_b51;
                }
                *(uint128_t *)&local_20c[4] = *(uint32_u *)local_20c;
                if (!(as_f32((uint32_t)v61) > 0.0f) || !(0.0f > *(float_u *)&local_20c[4])) {
                    if (!(0.0f > as_f32((uint32_t)v61))) {
                        v62 = 0.8f;
                        goto L_b101;
                    }
                    if (!(as_f32((uint32_t)*(uint128_t *)&local_20c[4]) > 0.0f)) {
                        v62 = 0.8f;
                        goto L_b101;
                    }
                    v62 = 0.8f - as_f32((uint32_t)v61) * 0.8f / v40;
                } else {
                    v62 = as_f32((uint32_t)v61) * 0.8f / v40 + 0.8f;
                }
            } else {
                v63 = *(uint32_u *)local_20c;
                *(uint128_t *)&local_20c[4] = v63;
                v64 = v_shuffle32x4(v63, (uint128_t)a1->f0x48_32, 0, 4, 2, 3);
                v65 = v_select32x4(v_fcmp_olt32x4(v64, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v64, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
                v66 = as_f32((uint32_t)v_shuffle32x4(v65, v65, 1, 1, 3, 3));
                v67 = f32_unordered(as_f32((uint32_t)v65), v66);
                if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v65), v66) || v67), 0)) {
                    v62 = 3.0f;
                    goto L_b101;
                }
                v62 = *(float_u *)&g_146c31090 * 25.0f;
            }
            if (v62 == 0.0f) {
                v56 = 0;
                v18 = local_222;
                v20 = (struct s_144e409c0_0 *)local_220;
                goto L_b51;
            }
        L_b101:
            if (!(v40 > as_f32((uint32_t)(v61 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                v68 = (uint32_t)v61;
                v69 = v_shuffle32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), *(uint128_u *)&local_20c[4], 4, 1, 2, 3);
                v70 = v_select32x4(v_fcmp_olt32x4(v69, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v69, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
                v71 = as_f32((uint32_t)v_shuffle32x4(v70, v70, 1, 1, 3, 3));
                if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v70), v71) && !f32_unordered(as_f32((uint32_t)v70), v71)), 0)) {
                    v56 = 0;
                    v18 = local_222;
                    v20 = (struct s_144e409c0_0 *)local_220;
                    goto L_b51;
                }
            }
            v72 = (struct s_1402d3c40_58 *)local_220;
            v73 = *(uint128_t *)v57;
            ((uint64_t (*)(FD_ANYARGS))sub_140577660)(v72->f0x8_64, local_1a8);
            v74 = *(uint128_t *)&local_20c[4];
            v75 = (uint128_t)as_u32(v41 * v23 * (as_f32((uint32_t)v74) * (v62 * as_f32((uint32_t)v24)) * *(float_u *)&local_1a8[4]));
            local_148 = v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v73);
            sub_1402c95e0(v72, &local_148);
            v56 = insert128(v74, as_u32(as_f32((uint32_t)v74) * v62), 0, 32);
            if (*(uint64_u *)&local_1ec[4] == 0) {
                v18 = local_222;
                v20 = (struct s_144e409c0_0 *)local_220;
            } else {
                *(uint8_t *)*(uint64_u *)&local_1ec[4] = 1;
                v18 = local_222;
                v20 = (struct s_144e409c0_0 *)local_220;
            }
        } else {
            v56 = 0;
        }
    L_b51:
        if (__builtin_expect(!!(as_f32((uint32_t)v50) > 0.3f), 0)) {
            v76 = local_221;
            v77 = v18 != 2;
            v78 = v76 ^ 1;
            if (v76 != 0) {
                v79 = 0;
            } else {
                v79 = 0xbf19999a;
            }
            if (__builtin_expect(!!((v77 | v78) == 0), 0)) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 144))(a1, 1)   != 0) {
                    v80 = 0xbf19999a;
                } else {
                    v80 = 0;
                }
                v20 = (struct s_144e409c0_0 *)local_220;
                v18 = local_222;
            } else {
                v80 = v79;
            }
            sub_1402d4a60(local_1a8, a1, 2, insert128(v43, as_u32(as_f32((uint32_t)v43) * (as_f32((uint32_t)v24) * v23)), 0, 32), v42, v80, *(uint32_u *)local_20c, ((uint64_t)(local_1d8)), *(uint64_u *)&local_1d8[32]);
            local_158 = *(uint128_t *)local_1a8;
            sub_1402c95e0(v20, &local_158);
        }
    } else {
        if (__builtin_expect(!!(v18 == 2), 1)) {
            sub_144e409c0(v20, local_1d8);
            v81 = *(uint128_t *)local_1d8;
            local_1b0 = 0;
            v82 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            local_118 = v81;
            local_108 = v82;
            v83 = sub_14140aaf0(&local_108, &local_118, &local_1ac, &local_1b0);
            sub_14140ab50(((struct s_140395ba0_33 *)(local_188)), a1);
            v84 = sub_144ec2d60(v5);
            v85 = sub_144ec2f00(v5);
            sub_14140ada0(a1, (uint128_t)*(uint32_u *)&local_188[4] ^ u128(0x8000000080000000, 0x8000000080000000), v84, v85, local_221 ^ 1, 0, local_1b0, (uint8_t)v83, 0x40000000, local_1ac);
            v86 = ((uint64_t)(sub_145314ea0(a1->f0x9c_32)));
            if (v86 != 0) {
                sub_143d6d810(((struct s_1400e7bc0_33 *)(local_218)), local_1a8);
                if (*(uint8_t *)local_1a8 != 0) {
                    v87 = *(uint128_t *)&local_1a8[16];
                } else {
                    v87 = u128(0x3f800000, 0x0);
                }
                local_128 = v87;
                sub_1411de570(a1, sub_1411dfa90(a1, &local_128), ((void *)(v86 + 1496)));
            }
            v18 = local_222;
            v20 = (struct s_144e409c0_0 *)local_220;
        }
        v54 = 0;
        v56 = 0;
    }
    v88 = (struct s_1402d48e0_0 *)sub_14506c3d0(a1->f0x9c_32);
    if (v88 != NULL) {
        sub_1402d48e0(v88, v54, v56);
    }
    if (__builtin_expect(!!(v18 != 2 || local_218 == 0 || v9 <= 0), 0)) {
        return;
    }
    v89 = (struct s_1402d3c40_44 *)sub_144fe37f0(a1->f0x9c_32);
    v90 = (void *)v89->f0x38_64;
    v91 = (uint32_t)sub_14519e820(v89->f0x30_32, v90, *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104));
    if (v91 == -1) {
        return;
    }
    v92 = ((struct s_1402d3c40_46 *)(*(ptr_u *)(v89->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v90)) + (uint64_t)(v91 >> 4) * 144 + ((uint64_t)(v91 & 0xf) << 3) + 20) << 3))));
    if (v92 == NULL) {
        return;
    }
    sub_144e409c0(v20, local_1a8);
    v93 = *(uint128_t *)local_1a8;
    *(uint32_u *)local_188 = 0;
    v94 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    local_178 = v93;
    local_168 = v94;
    v95 = sub_14140aaf0(&local_168, &local_178, local_1d8, local_188);
    if (*(uint32_u *)&local_20c[28] != 0) {
        v96 = *(uint32_u *)&local_20c[28];
        v97 = 0;
        v98 = 1;
        v99 = 1;
        do {
            v100 = (struct s_1402d3c40_47 *)local_218;
            v101 = ((struct s_1402d3c40_48 *)(*(ptr_u *)(v100->f0x98_64 + (v97 << 3))));
            v102 = sub_14506c470(v100, (uint32_t)v97);
            if (!(v101->f0x11b4_f32 > 0.0f)) {
                v99 = v99 & (uint8_t)v102;
            } else {
                v98 = v98 & (uint8_t)v102;
            }
            v97 = v97 + 1;
        } while (v96 != v97);
        v103 = v99 & 1;
        if (v103 != 0 && (v98 & 1) == 0 && (uint8_t)v95 == 1) {
            v104 = *(uint32_u *)(local_218 + 16);
            if (((uint8_t)v104 & 0x10) == 0) {
                v105 = (struct s_1402d3c40_55 *)local_218;
                v105->f0x10_32 = v104 | 0x10;
                if ((v105->f0x28_64 | v105->f0x18_64) != 0) {
                    v106 = (struct s_1402d3c40_56 *)local_218;
                    ((fn_t)v106->f0x30_64)(((char *)((void *)v106)) + 24, 4);
                }
            }
            sub_14575b680(a1, v92->f0x38_32, v92->f0x48_32, v92->f0x44_32, *(uint32_u *)local_188, *(uint32_u *)local_1d8);
            v107 = local_220 + 1424;
            *(float_u *)v107 = *(float_u *)v107 + *(float_u *)&g_14abbef4c;
            return;
        }
        if (__builtin_expect(!!(v103 == 0 && ((uint8_t)v95 & v98) != 0), 0)) {
            v108 = local_220 + 1428;
            *(float_u *)v108 = *(float_u *)v108 + *(float_u *)&g_14abbef4c;
            return;
        }
    }
    v109 = *(uint32_u *)(local_218 + 16);
    if (((uint8_t)v109 & 0x10) != 0) {
        v110 = (struct s_1402d3c40_51 *)local_218;
        v110->f0x10_32 = v109 & 0xffffffef;
        if ((v110->f0x28_64 | v110->f0x18_64) != 0) {
            v111 = (struct s_1402d3c40_52 *)local_218;
            ((fn_t)v111->f0x30_64)(((char *)((void *)v111)) + 24, 4);
        }
    }
    *(uint64_u *)(local_220 + 1424) = 0;
    return;
}

void sub_1402d48e0(struct s_1402d48e0_0 *a1, uint128_t a2, uint128_t a3)
{
    sub_140a86170(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 10, a2);
    sub_140a86170(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 11, a3); return;
}

void sub_1402d4930(uint8_t a1, struct s_1402d4930_1 *a2, void *a3, void *a4)
{
    uint32_t v1;
    uint64_t local_30;

    sub_1402d49d0(a2, &local_30, a1);
    v1 = *(uint32_u *)&g_14a9b3f50;
    *(uint32_u *)a3 = (uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_30))))), v1);
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_30, a2->f0x2cbc_16, a2->f0x2cbe_8);
    *(uint32_u *)a4 = (uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_30))))), v1);
    return;
}

void sub_1402d49d0(struct s_1402d49d0_0 *a1, void *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (a3 != 3) {
            if (a3 - 9 > 2) {
                v1 = ((char *)((void *)a1)) + 0x2cb8;
                v2 = 0x2cba;
            } else {
                v1 = ((char *)((void *)a1)) + 0x2e98;
                v2 = 0x2e9a;
            }
        } else {
            v1 = ((char *)((void *)a1)) + 0x2e70;
            v2 = 0x2e72;
        }
    } else {
        v1 = ((char *)((void *)a1)) + 0x2ed8;
        v2 = 0x2eda;
    }
    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, a2, *(uint16_u *)v1, *(uint8_t *)(((char *)((void *)a1)) + v2));
    return;
}

void sub_1402d4a60(void *a1, struct s_1402d4a60_1 *a2, uint32_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v16;
    bool v2;
    uint128_t v3, v4, v5, v8, v9, v10, v20;
    float v6, v11, v12, v13, v14, v15, v17, v18, v19;
    struct s_1402d4a60_32 *v7;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint128_t local_88;

    v1 = (void *)a8;
    *(uint128_t *)a1 = 0;
    v2 = a3 != 0;
    v3 = *(uint128_t *)(((char *)((void *)a2)) + (v2 ? (uint64_t)((uint32_t)(a3 != 1) << 4) + 80 : 64));
    if (v1 != NULL) {
        v4 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)a2)) + 96), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > *(float_u *)v1)) {
            return;
        }
    }
    v6 = as_f32(a5);
    v7 = (struct s_1402d4a60_32 *)sub_144db7a10(a2->f0x9c_32);
    sub_144fe4920(v7, &local_88);
    v8 = v_shuffle32x4(v_fmul32x4(v3, local_88), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (__builtin_expect(!!(v11 > v6), 1)) {
        return;
    }
    v12 = as_f32(a7);
    v13 = as_f32(a6);
    if (0.0f > v12) {
        if (as_f32((uint32_t)v10) > 0.0f) {
            v14 = as_f32((uint32_t)v10) / v6 + 1.0f;
            v13 = v13 * v14;
            goto L_b7;
        }
    }
    if (v12 > 0.0f) {
        if (0.0f > as_f32((uint32_t)v10)) {
            v15 = 1.0f - as_f32((uint32_t)v10) / v6;
            v13 = v13 * v15;
        }
    }
L_b7:
    if (!(as_f32((uint32_t)((uint128_t)as_u32(v12) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.1f)) {
        return;
    }
    v16 = (void *)a9;
    if (!(v6 > v11)) {
        v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < 0.0f), 0xbf800000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v18 = as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < 0.0f), 0, 32), 0xbf800000, ~insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) == 0.0f), 0, 32) & 0x3f800000));
        if (v17 == v18) goto L_b21;
    }
    sub_140577660(v7->f0x8_64);
    if (a3 == 1) {
        v19 = as_f32(local_94);
    } else if (v2) {
        v19 = as_f32(local_90);
    } else {
        v19 = as_f32(local_98);
    }
    v20 = (uint128_t)as_u32(v12 * a4 * (v13 * v19));
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v3);
L_b21:
    if (v16 == NULL) {
        return;
    }
    *(uint8_t *)v16 = 1;
    return;
}

void sub_1402d4c90(struct class_146510ac0 *a1, struct s_1402d4c90_1 *a2)
{
    uint32_t v1, v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v20, v24, v62;
    struct s_1402d4c90_32 *v2;
    struct s_1402d4c90_33 *v3;
    void *v10, *v14, *v22, *v23;
    uint128_t v11, v15, v21, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60,
        v61, v63, v64, v65, v68, v81, v88, v91, v94, v97, v98, v100, v101, v102, v105, v106, v108, v109,
        v110;
    struct s_144ec2da0_0 *v36;
    float v56, v67, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v82, v83, v84, v85, v86,
        v87, v89, v90, v92, v93, v95, v96, v103, v104, v107;
    struct s_1402d4c90_34 *v66;
    bool v99;
    uint32_t local_12c;
    uint8_t local_128[80];
    uint128_t local_d8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1402d4c90_32 *)sub_144fe37f0(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = v2->f0x30_32;
        if (v4 == 0) {
            v3 = NULL;
        } else {
            v5 = v4 - 1;
            v6 = *(uint32_u *)(*(uint64_u *)&g_146c4cfd8 + 104);
            v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (void *)v2->f0x38_64;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & v5;
                v14 = ((char *)(v10)) + (uint64_t)v13 * 144;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != v6) goto continue_1402d4d9f;
                        v19 = (v13 << 4) | v18;
                        if (v19 == -1) {
                            v3 = NULL;
                            goto break_b12;
                        }
                        v3 = ((struct s_1402d4c90_33 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v10)) + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3))));
                        goto break_b12;
                    continue_1402d4d9f:
                        v20 = (v17 - 1) & v17;
                        v17 = v20;
                    } while (v17 != 0);
                }
                if (__builtin_expect(!!(movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0), 1)) {
                    v3 = NULL;
                    break;
                }
                v12 = v13 + 1;
            }
        }
    }
break_b12:
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1))), local_128);
    if (v3 == NULL) {
        return;
    }
    v21 = *(uint128_t *)local_128;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v21)) & 7) == 0) {
        return;
    }
    v22 = ((char *)((void *)a1)) + 64;
    v23 = ((char *)((void *)a1)) + 80;
    v24 = a1->f0x9c_32;
    v25 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)v22), 0, 0, 1, 2, 7);
    v26 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)v23), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v25, v26, 0, 2, 4, 6), v_shuffle32x4(v25, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(0, v26, 0, 2, 4, 6), v_shuffle32x4(0, v26, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v27, v28, 0, 2, 4, 6), v_shuffle32x4(v27, v28, 1, 3, 5, 7));
    v30 = v_fmul32x4(v29, v29);
    *(uint128_t *)&local_128[16] = v30;
    v31 = v_shuffle32x4(v30, 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = rsqrtps(v33);
    v35 = v_fcmp_olt32x4(0, v33) & v_fmul32x4(v29, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34));
    v36 = (struct s_144ec2da0_0 *)sub_144ec2d10(v24);
    v37 = sub_145334cd0(v36);
    v38 = sub_145334d00(v36);
    v39 = v_shuffle32x4(v_shuffle32x4(v38, v37, 0, 4, -1, -1), v38, 0, 1, -1, 4);
    v40 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    local_12c = as_u32(f32_sqrt(f32_fma(as_f32((uint32_t)v38), as_f32((uint32_t)v38), as_f32((uint32_t)v37) * as_f32((uint32_t)v37))));
    v42 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_shuffle32x4(v_fmul32x4(v35, v39 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
    v47 = rsqrtps(v46);
    v48 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v49 = v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v50 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v49);
    v51 = rsqrtps(v50);
    v52 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v50);
    v53 = v_fmul32x4(v48, v48);
    v54 = v_fmuladd32x4(v_fmul32x4(v53, v53), v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v55 = v_select32x4(v48, v_fmuladd32x4(v_fneg32x4(v54), v52, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v54, v52));
    v56 = as_f32((uint32_t)v55) + -1.5707964f;
    v57 = insert128(v55, as_u32(v56), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(5, insert128(v57, as_u32(f32_fma(f32_max_x86(as_f32((uint32_t)v57), v56), -0.63661975f, 1.0f)), 0, 32),   &v58);
    v59 = v3->f0x14_32;
    v60 = v3->f0x1c_32;
    v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
    v62 = a1->f0x9c_32;
    v63 = v_select32x4(v_fcmp_olt32x4(v35, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v35, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)&local_128[48] = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
    v64 = v3->f0x18_32;
    *(uint128_t *)&local_128[32] = v61;
    *(uint128_t *)&local_128[64] = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
    v65 = v_fmul32x4(v_shuffle32x4(v35, v63, 4, 5, 2, 3), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v29), v29, u128(0x8000000080000000, 0x8000000080000000)), v61));
    v66 = (struct s_1402d4c90_34 *)sub_145299740(v62);
    if (v66 == NULL || (v66->f0x10_8 & 4) == 0) {
        v67 = 1.0f;
    } else {
        v67 = v3->f0x8_f32;
        if (as_f32((uint32_t)v63) * a2->f0xc_f32 > 0.0f) {
            v68 = *(uint128_t *)&local_128[16];
            v69 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)));
            v70 = as_f32(rsqrtss(as_u32(v69)));
            v71 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v69) & as_u32(f32_fma(f32_fma(v70 * v70 * v69, -0.5f, 0.5f), v70, v70) * v69)) * 0.1f;
            v67 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v71 < 0.0f) & as_u32(f32_min_x86(1.0f, v71))), v3->f0xc_f32 - v67, v67);
        }
    }
    v72 = as_f32((uint32_t)v65) * as_f32((uint32_t)v38);
    v73 = as_f32(local_12c);
    v74 = as_f32(~(int32_t)-(int32_t)(v72 < 0.0f) & (uint32_t)v38) / v67;
    v75 = v3->f0x10_f32;
    v76 = as_f32((uint32_t)v58) * v73;
    if (!(v75 > f32_max_x86(as_f32(as_u32(v74) ^ 0x80000000), v74))) {
        v77 = 0.0f;
    } else {
        v78 = v74 / v75;
        v77 = (1.0f - f32_max_x86(as_f32(as_u32(v78) ^ 0x80000000), v78)) * v3->f0x24_f32;
    }
    v79 = f32_fma(-v76, v3->f0x2c_f32, 1.0f);
    v80 = v79 * v77;
    v81 = v_shuffle32x4(0, (uint128_t)as_u32(v80), 4, 1, 2, 3);
    if (0.0f > v72) {
        v82 = f32_max_x86(as_f32((uint32_t)v38 ^ 0x80000000), as_f32((uint32_t)v38));
        v83 = v3->f0x3c_f32;
        if (v82 > v83) {
            v84 = f32_min_x86(1.0f, (v82 - v83) / (v3->f0x40_f32 - v83));
            v85 = as_f32((uint32_t)v35) * v84;
            v81 = v_shuffle32x4(v81, insert128(0x3f800000, as_u32(f32_fma(as_f32((uint32_t)v_select32x4(insert128(v35, (uint32_t)-(int32_t)(v85 < 0.0f), 0, 32), insert128(0x3f800000, as_u32(f32_fma(-as_f32((uint32_t)v35), v84, -0.0f)), 0, 32), insert128(v35, as_u32(v85), 0, 32))), 1.0f - v80, v80)), 0, 32), 4, 1, 2, 3);
        }
    }
    v86 = as_f32((uint32_t)v_shuffle32x4(v65, v65, 1, 1, 3, 3)) * as_f32((uint32_t)v37);
    v87 = as_f32(~(int32_t)-(int32_t)(v86 < 0.0f) & (uint32_t)v37);
    if (!(v75 > f32_max_x86(as_f32(as_u32(v87) ^ 0x80000000), v87))) {
        v88 = 0;
    } else {
        v89 = v87 / v75;
        v88 = insert128(0x3f800000, as_u32((1.0f - f32_max_x86(as_f32(as_u32(v89) ^ 0x80000000), v89)) * v3->f0x28_f32), 0, 32);
    }
    v90 = as_f32((uint32_t)v88) * v79;
    v91 = v_shuffle32x4(v81, insert128(v88, as_u32(v90), 0, 32), 0, 4, 2, 3);
    if (0.0f > v86) {
        v92 = f32_max_x86(as_f32((uint32_t)v37 ^ 0x80000000), as_f32((uint32_t)v37));
        v93 = v3->f0x34_f32;
        if (v92 > v93) {
            v94 = v_shuffle32x4(v35, v35, 1, 1, 7, 7);
            v95 = f32_min_x86(1.0f, (v92 - v93) / (v3->f0x38_f32 - v93));
            v96 = v95 * as_f32((uint32_t)v94);
            v91 = v_shuffle32x4(v91, insert128(0x3f800000, as_u32(f32_fma(as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v96 < 0.0f), 0, 32), insert128(v94, as_u32(f32_fma(-v95, as_f32((uint32_t)v94), -0.0f)), 0, 32), insert128(0x3f800000, as_u32(v96), 0, 32))), 1.0f - v90, v90)), 0, 32), 0, 4, 2, 3);
        }
    }
    v97 = *(uint128_t *)&local_128[64];
    v98 = v_fmul32x4(v35, *(uint128_u *)&local_128[48]);
    v99 = f32_unordered(v73, 0.0f);
    if (!f32_lessgreater(v73, 0.0f) && !v99) {
        v91 = v_shuffle32x4((uint128_t)v3->f0x30_32, v91, 0, 0, 6, 7);
    }
    v100 = v_fmul32x4(v_shuffle32x4(v91, v_fcmp_uge32x4(v91, 0) & v_select32x4(v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v91), u128(0x3f8000003f800000, 0x3f8000003f800000), v91), 4, 5, 2, 3), v_fsub32x4(v65, v_fadd32x4(v_fmul32x4(v29, v97), v98)));
    v101 = (uint32_t)v100;
    v102 = v_fmuladd32x4(v_shuffle32x4(v100, v100, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)a1)) + 96), v_fmuladd32x4(v_shuffle32x4(v100, v100, 1, 1, 5, 5), *(uint128_u *)v23, v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), *(uint128_u *)v22)));
    v103 = v3->f0x20_f32;
    if (v103 > 0.0f) {
        v104 = *(float_u *)&local_128[8];
        v105 = v_shuffle32x4((uint128_t)as_u32(v103), (uint128_t)as_u32(v104), -1, -1, 4, -1);
        v106 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v104 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v104 == 0.0f) & 0x3f800000)) * *(float_u *)&local_128[32]);
        v107 = a2->f0x0_f32;
        v108 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v107 == 0.0f), (uint128_t)as_u32(v103), (uint128_t)(uint32_t)-(int32_t)(v107 * v104 < 0.0f) & (uint128_t)as_u32(v103));
        v102 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v105, v105), v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fmul32x4(v97, v105))), v_shuffle32x4(v108, v108, 0, 0, 0, 0), v102);
    }
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(v62) + 8),   &v109);
    v110 = (uint32_t)v109;
    local_d8 = v_fmul32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v102);
    sub_1402c9260(&local_d8, ((struct s_1400016d0_33 *)(a1)));
    return;
}
