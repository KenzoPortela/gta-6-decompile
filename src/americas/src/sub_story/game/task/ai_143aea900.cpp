#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/network/network_1400906e0.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/audio/audio_1400fc330.h"
#include "americas/src/sub_story/game/renderer/renderer_1401016a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/scene/scene_14010a690.h"
#include "americas/src/sub_story/game/physics/physics_14010b190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140155ea0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_1401f6610.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/animation/animation_140266630.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/audio/audio_140274f60.h"
#include "americas/src/sub_story/game/network/network_1402897c0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_140308f80.h"
#include "americas/src/sub_story/game/system/system_140324010.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/network/network_140376380.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa150.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403d5a90.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/camera/camera_140441360.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/system/system_140445090.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651870.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/task/ai_14069a000.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/peds/peds_1406bbfe0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2900.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f25f0.h"
#include "americas/src/sub_story/game/scene/scene_1407fff00.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/scene/scene_140874810.h"
#include "americas/src/sub_story/game/renderer/renderer_1408aa5f0.h"
#include "americas/src/sub_story/game/system/system_1408b7e10.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/camera/camera_140a0c400.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ae40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/task/ai_140acc9a0.h"
#include "americas/src/sub_story/game/system/system_140af7130.h"
#include "americas/src/sub_story/game/camera/camera_140b385b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73390.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbd90.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d1c240.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddcc80.h"
#include "americas/src/sub_story/game/peds/peds_140e1f6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f470f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f47100.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b330.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/stats/stats_140f96910.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/audio/audio_1411d6270.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/streaming/streaming_1412905c0.h"
#include "americas/src/sub_story/game/scene/scene_14129a0a0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/physics/physics_1413b6dc0.h"
#include "americas/src/sub_story/game/stats/stats_1413cf5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dba20.h"
#include "americas/src/sub_story/game/peds/peds_1414314c0.h"
#include "americas/src/sub_story/game/peds/peds_141431520.h"
#include "americas/src/sub_story/game/peds/peds_14143e790.h"
#include "americas/src/sub_story/game/peds/peds_1414af520.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"
#include "americas/src/sub_story/game/system/system_14153cbf0.h"
#include "americas/src/sub_story/game/script/script_14154bae0.h"
#include "americas/src/sub_story/game/scene/scene_14159e9d0.h"
#include "americas/src/sub_story/game/scene/scene_14159ea30.h"
#include "americas/src/sub_story/game/scene/scene_14159ea90.h"
#include "americas/src/sub_story/game/task/ai_1416725e0.h"
#include "americas/src/sub_story/game/animation/animation_1416ff9f0.h"
#include "americas/src/sub_story/game/peds/peds_1416ffa50.h"
#include "americas/src/sub_story/game/renderer/renderer_14171fdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141784120.h"
#include "americas/src/sub_story/game/camera/camera_141789bf0.h"
#include "americas/src/sub_story/game/camera/camera_141789ca0.h"
#include "americas/src/sub_story/game/physics/physics_1417f05f0.h"
#include "americas/src/sub_story/game/task/ai_1419d00d0.h"
#include "americas/src/sub_story/game/system/system_141a267b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1ffc0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b977e0.h"
#include "americas/src/sub_story/game/audio/audio_141ba22d0.h"
#include "americas/src/sub_story/game/system/system_141c09890.h"
#include "americas/src/sub_story/game/vfx/vfx_141c58180.h"
#include "americas/src/sub_story/game/network/network_141ca1fd0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18bc0.h"
#include "americas/src/sub_story/game/animation/animation_141d5ee30.h"
#include "americas/src/sub_story/game/scene/scene_141e46da0.h"
#include "americas/src/sub_story/game/scene/scene_141fe38e0.h"
#include "americas/src/sub_story/game/physics/physics_14205b9e0.h"
#include "americas/src/sub_story/game/audio/audio_14205c4b0.h"
#include "americas/src/sub_story/game/audio/audio_142076500.h"
#include "americas/src/sub_story/game/vfx/vfx_1420767f0.h"
#include "americas/src/sub_story/game/vfx/vfx_142076860.h"
#include "americas/src/sub_story/game/camera/camera_142076910.h"
#include "americas/src/sub_story/game/camera/camera_142076a20.h"
#include "americas/src/sub_story/game/camera/camera_142076a60.h"
#include "americas/src/sub_story/game/system/system_142076aa0.h"
#include "americas/src/sub_story/game/script/script_1420862f0.h"
#include "americas/src/sub_story/game/network/network_1420a8a90.h"
#include "americas/src/sub_story/game/network/network_1420a8ab0.h"
#include "americas/src/sub_story/game/physics/physics_1420adbe0.h"
#include "americas/src/sub_story/game/physics/physics_1420b1da0.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d2d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424fb3b0.h"
#include "americas/src/sub_story/game/vfx/vfx_142516c90.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/animation/animation_142566100.h"
#include "americas/src/sub_story/game/animation/animation_1425668c0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/renderer/renderer_142822e70.h"
#include "americas/src/sub_story/game/scene/scene_14296bbb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7660.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/streaming/streaming_142c07260.h"
#include "americas/src/sub_story/game/script/script_142c08950.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0b0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0b210.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/peds/peds_142f482d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/streaming/streaming_1432edab0.h"
#include "americas/src/sub_story/game/renderer/renderer_143344fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1438d7c10.h"
#include "americas/src/sub_story/game/system/system_1438fddc0.h"
#include "americas/src/sub_story/game/system/system_1438fdea0.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/task/ai_143af89c0.h"
#include "americas/src/sub_story/game/physics/physics_143ba6b30.h"
#include "americas/src/sub_story/game/scene/scene_143bde5a0.h"
#include "americas/src/sub_story/game/task/ai_143be3a00.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/renderer/renderer_1443144f0.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"
#include "americas/src/sub_story/game/physics/physics_144456140.h"
#include "americas/src/sub_story/game/physics/physics_1447c1800.h"
#include "americas/src/sub_story/game/physics/physics_1447c1c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/vfx/vfx_144e277c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa530.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/peds/peds_144ec0f30.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca4e0.h"
#include "americas/src/sub_story/game/task/ai_144ed25e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/task/ai_144edc220.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144eea0c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f39880.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f680e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/camera/camera_144fd5150.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/streaming/streaming_14501d380.h"
#include "americas/src/sub_story/game/system/system_14501d710.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/renderer/renderer_1452feab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/renderer/renderer_14536aba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453722e0.h"
#include "americas/src/sub_story/game/scene/scene_14537e520.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/physics/physics_1453f82d0.h"
#include "americas/src/sub_story/game/physics/physics_1453f8b60.h"
#include "americas/src/sub_story/game/scene/scene_1453f8b90.h"
#include "americas/src/sub_story/game/peds/peds_145406060.h"
#include "americas/src/sub_story/game/physics/physics_1454526b0.h"
#include "americas/src/sub_story/game/physics/physics_145452990.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546b950.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b3350.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6460.h"
#include "americas/src/sub_story/game/system/system_1454ddf50.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/task/ai_14554de30.h"
#include "americas/src/sub_story/game/renderer/renderer_145567960.h"
#include "americas/src/sub_story/game/system/system_14556f930.h"
#include "americas/src/sub_story/game/audio/audio_145588430.h"
#include "americas/src/sub_story/game/audio/audio_145588470.h"
#include "americas/src/sub_story/game/scene/scene_1455cea70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4ef00.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9fb60.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed9ad0.h"

void class_146528920::vf8(uint128_t a2)
{
    struct s_143aea900_33 *r13;
    void *v1, *v2, *v5, *v34, *v38, *v76, *v218, *v220, *v265, *v270;
    struct s_143aea900_34 *v3, *v4;
    uint32_t v6, v8, v11, v17, v18, v25, v33, v81, v168, v170, v174, v175, v177, v178, v191, v193, v198,
        v199, v216, v238, v239, v249, v272, v278;
    struct s_143af45e0_0 *v7;
    struct s_1420adbe0_0 *v9;
    struct s_14153cbf0_0 *v10;
    struct s_143aea900_33 *v12;
    struct s_143aea900_35 *v13;
    struct s_143aea900_32 *v14;
    struct s_143aea900_36 *v15;
    uint64_t v16, v24, v30, v70, v74, v165, v171, v172, v179, v194, v196, v213, v215, v241, v242, v243,
        v250, v258, v259, v260, v261, v263, v274, v275, v276, v277, v279, v309;
    struct s_143aea900_37 *v19;
    uint8_t v20, v21, v22, v23, v31, v217;
    struct s_1438d7c70_0 *v26;
    struct s_143aea900_40 *v27;
    struct s_143aea900_41 *v28;
    struct s_1403d5a90_0 *v29;
    struct s_143aea900_42 *v32;
    uint128_t v35, v36, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v71, v72, v73, v77,
        v78, v79, v82, v83, v84, v85, v86, v87, v88, v92, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142,
        v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158,
        v159, v160, v161, v162, v163, v164, v166, v167, v180, v181, v182, v186, v188, v190, v202, v203,
        v204, v205, v206, v207, v208, v209, v210, v211, v221, v222, v223, v224, v225, v226, v227, v228,
        v229, v230, v231, v232, v233, v234, v235, v244, v245, v246, v247, v248, v268, v269, v281, v282,
        v283, v284, v285, v287, v288, v289, v290, v291, v292, v293, v294, v295, v297, v298, v299, v300,
        v301, v302, v303, v304, v305, v306, v307, v308;
    struct s_1402897c0_0 *v37;
    struct s_143aea900_43 *v75;
    v256_t v80, v251, v252, v253, v254, v255, v256, v267;
    float v89, v90, v91, v93, v124, v125, v126, v127, v128, v129, v130, v131, v183, v184, v185, v187;
    struct s_143aea900_44 *v169;
    struct s_143aea900_45 *v173;
    struct s_143aea900_46 *v176;
    bool v189;
    int32_t v192;
    struct s_143aea900_49 *v195;
    struct s_143aea900_51 *v197;
    struct s_1447c1cc0_1 *v200;
    struct s_143aea900_52 *v201;
    struct s_143aea900_53 *v212;
    struct s_143aea900_57 *v214;
    struct s_1447c1cc0_0 *v219;
    struct s_142687170_0 *v236;
    struct s_143aea900_47 *v237;
    struct s_143aea900_60 *v240, *v257, *v264, *v266, *v273;
    uint16_t v262;
    struct s_143aea900_59 *v271;
    struct s_143aea900_62 *v280;
    struct s_143aea900_64 *v286;
    struct s_143aea900_66 *v296;
    uint8_t local_f68[16];
    uint64_t local_f40;
    uint32_t local_f38;
    uint32_t local_f34;
    uint8_t local_f30[9];
    uint8_t local_f18[32];
    uint128_t local_ee8;
    uint128_t local_ed8;
    uint128_t local_ec8;
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint8_t local_e78[1173];
    uint8_t local_9d8[400];
    uint8_t local_848[572];
    uint8_t local_608[1312];

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 56;
    v3 = ((struct s_14002cd70_0 *)(*(ptr_u *)v2));
    v4 = (*(uint8_t *)(((char *)(v1)) + 176) & 0x10) != 0 ? v3 : NULL;
    if ((uint8_t)sub_144e24ee0(this, v3) != 0) {
        sub_143af4580(this, v3);
    }
    v5 = ((char *)(v1)) + 156;
    v6 = *(uint32_u *)v5;
    v7 = (struct s_143af45e0_0 *)sub_14536aba0(v6);
    if (v7 == NULL) {
        v8 = v6;
    } else {
        sub_143af45e0(v7, a2);
        v8 = *(uint32_u *)v5;
    }
    v9 = (struct s_1420adbe0_0 *)sub_1450da490(v8);
    if (v9 != NULL) {
        sub_1420adbe0(v9);
        v8 = *(uint32_u *)v5;
    }
    v10 = (struct s_14153cbf0_0 *)sub_144fbbe70(v8);
    if (v10 != NULL) {
        sub_14153cbf0(v10, a2);
    }
    ((struct class_146535450 *)((struct class_146535450 *)this))->vf8(a2);
    v11 = *(uint32_u *)v5;
    v12 = (struct s_143aea900_33 *)sub_1450d94f0(v11);
    local_f40 = (uint64_t)v3;
    if (v12 != NULL) {
        if (v12->f0x68_8 == 1) {
            v13 = (struct s_143aea900_35 *)sub_144f37d50(v12->f0x54_32, v12->f0x58_32);
            v14 = (struct s_143aea900_32 *)sub_144efd450(v11);
            if (__builtin_expect(!!(v14 != NULL && v13 != NULL), 1)) {
                if (v14->f0x14c_8 != 0) {
                    v15 = (struct s_143aea900_36 *)sub_144de6230(v11);
                    if ((uint8_t)sub_142c04c50(v13->f0x146_8, ((struct s_14002cd70_0 *)(*(uint64_u *)v2)), ((struct s_142c04c50_2 *)(v15->f0x38_64))) != 0) {
                        *(uint32_u *)local_f18 = 0xbf800000;
                        v16 = sub_142c04ca0(v13, ((struct s_1400016d0_33 *)(v1)), local_f18, ((char *)((void *)v14)) + 288, ((uint64_t)(((char *)((void *)v14)) + 296)));
                        v17 = *(uint32_u *)local_f18;
                        v14->f0x124_32 = v17;
                        *(uint8_t *)local_e78 = (uint8_t)v16 ^ 1;
                        *(ptr_u *)&local_e78[8] = v13;
                        *(ptr_u *)&local_e78[16] = v1;
                        *(uint32_u *)&local_e78[24] = v17;
                        *(ptr_u *)local_608 = local_e78;
                        *(ptr_u *)&local_608[8] = (void *)sub_143af6410;
                        *(ptr_u *)&local_e78[32] = v14;
                        *(ptr_u *)&local_608[16] = (void *)sub_1422e66b0;
                        *(ptr_u *)&local_608[24] = (void *)sub_140004380;
                        sub_1402e5b80(7, ((struct s_140007b80_0 *)(local_608)));
                    }
                }
            }
            v3 = (struct s_143aea900_34 *)local_f40;
            v12->f0x68_8 = 0;
            r13 = v12;
        }
    }
    sub_1454b3350(this);
    v18 = *(uint32_u *)v5;
    v19 = (struct s_143aea900_37 *)sub_144e98ba0(v18);
    if (v19 == NULL) {
        if (v3 == NULL) {
            v20 = 0;
        } else {
            v20 = v3->f0x156_8 == 1;
        }
        v21 = 0;
    } else {
        v22 = v19->f0xe8_8;
        if (((~v22 | (uint8_t)sub_144dd11b0(v18)) & 1) == 0 && (this->f0x306_8 & 0x10) == 0) {
            sub_142e77730(((struct s_142e77330_0 *)(((char *)((void *)v19)) + 208)), ((struct s_140001440_32 *)(v1)));
        }
        if (v3 == NULL) {
            if ((v22 & 1) == 0) {
                v21 = 0;
                v20 = 0;
            } else {
                v20 = 0;
                sub_142e77330(((struct s_142e77330_0 *)(((char *)((void *)v19)) + 208)), ((struct s_1400016d0_33 *)(v1)));
                v21 = v19->f0xe8_8;
            }
        } else {
            v23 = v3->f0x156_8;
            if ((v22 & 1) != 0) {
                v20 = v23 == 1;
                sub_142e77330(((struct s_142e77330_0 *)(((char *)((void *)v19)) + 208)), ((struct s_1400016d0_33 *)(v1)));
                v21 = v19->f0xe8_8;
            } else if (v23 != 1) {
                v20 = 0;
                v21 = 0;
            } else {
                v24 = sub_141fe38e0(v19->f0xe8_8, ((struct s_1400016d0_33 *)(v1)));
                v20 = 1;
                if ((uint8_t)v24 != 0) {
                    sub_142e77330(((struct s_142e77330_0 *)(((char *)((void *)v19)) + 208)), ((struct s_1400016d0_33 *)(v1)));
                    v21 = v19->f0xe8_8;
                } else {
                    v21 = 0;
                }
            }
        }
        if ((uint8_t)sub_14205b9e0(v19) != 0) {
            sub_1420a8a90(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 440))), v19);
        }
    }
    v25 = *(uint32_u *)v5;
    v26 = (struct s_1438d7c70_0 *)sub_145567960(v25);
    if (v26 != NULL) {
        v27 = (struct s_143aea900_40 *)sub_1453f8b90(((struct class_14653e240 *)(this)));
        if ((v27 != NULL && v27->f0xf3_8 != 0) || (this->f0x307_8 & 0x10) != 0) {
            if ((uint8_t)sub_14509c490(v25) == 0) {
                sub_1438d7c70(v26, ((struct class_1462e6510 *)(v1)), v27->f0xf4_32);
            }
            this->f0x307_8 = this->f0x307_8 & 0xef;
        }
        sub_1438d7d10(v26, ((struct class_1462e6510 *)(v1)));
    }
    v28 = (struct s_143aea900_41 *)local_f40;
    if (__builtin_expect(!!((v21 & 1) != 0), 0)) {
        return;
    }
    v29 = (struct s_1403d5a90_0 *)sub_1452feab0(*(uint32_u *)v5);
    if (v29 != NULL) {
        *(uint32_u *)local_e78 = a2;
        *(uint8_t *)&local_e78[4] = 0;
        sub_1403d5a90(v29);
    }
    v30 = sub_145588470(this->f0x8_64);
    v31 = (uint8_t)v30 | v20;
    this->f0x205_8 = (this->f0x205_8 & 0xfb) | (uint8_t)((uint32_t)v30 << 2);
    if (v31 == 1) {
        if ((uint8_t)sub_14554de30(this) == 0) {
            sub_1453f82d0(((struct s_1400016d0_33 *)(v1)), (__clobbered_rdx & 0xffffffffffffff00) | 1, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        } else {
            sub_1413dba20(*(uint32_u *)v5, 0, 1);
        }
        this->f0x26c_32 = 0x1ffff;
    }
    ((struct class_146535450 *)(this))->sub_14501d710(v31);
    v32 = (struct s_143aea900_42 *)sub_1453f8b90(((struct class_14653e240 *)(this)));
    if (v32 != NULL) {
        v33 = v32->f0x1e4_32;
        if (v33 == 0) {
            if ((v20 | (v32->f0x1e0_8 ^ 1)) != 0) goto L_b68;
            v34 = ((char *)(v1)) + 112;
            v35 = *(uint128_t *)v34;
            v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            sub_145362750(local_e78);
            local_e98 = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v35);
            *(uint128_u *)local_f68 = 0;
            if ((uint32_t)sub_144f413e0(&local_e98, local_608, 0, 0, *(uint64_u *)local_f68, *(uint64_u *)&local_f68[8], 1, ((uint64_t)(local_e78)), 0) == 0) goto L_b68;
            v37 = (struct s_1402897c0_0 *)sub_144faf160(*(uint32_u *)v5);
            if (v37 == NULL) {
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v1)), *(uint16_u *)(((char *)(v1)) + 192), 37, 1, 1, 1, 0, 5);
                v37 = (struct s_1402897c0_0 *)sub_144faf160(*(uint32_u *)v5);
                if (v37 == NULL) goto L_b68;
            }
            v38 = ((char *)(v1)) + 64;
            v39 = *(uint128_t *)v38;
            v40 = *(uint128_t *)(((char *)(v1)) + 80);
            v41 = *(uint128_t *)(((char *)(v1)) + 96);
            v42 = *(uint32_u *)v38;
            v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
            v44 = *(uint32_u *)(((char *)(v1)) + 84);
            v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
            v46 = v_shuffle32x4(v41, v_shuffle32x4(v39, v40, 0, 5, 2, 3), 4, 5, 2, 3);
            v47 = v_shuffle32x4(v_shuffle32x4(v39, v40, 4, 5, 2, 3), v41, 0, 5, 2, 3);
            v48 = v_shuffle32x4(v47, v47, 1, 2, 4, 4);
            v49 = v_fadd32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 6), v_shuffle32x4(v46, v46, 1, 2, 4, 5));
            v50 = v_fadd32x4(v49, v_shuffle32x4(v46, v46, 0, 1, 6, 4));
            v51 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v46, v49), v50, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v52 = rsqrtps(v51);
            v53 = v_shuffle32x4(v_shuffle32x4(v40, v41, 4, 5, 2, 3), v39, 2, 0, 5, 4);
            v54 = v_fadd32x4(v53, v48);
            v55 = v_fsub32x4(v53, v48);
            v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v51, v_fmul32x4(v52, v52)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v57 = v_shuffle32x4(v54, v55, 4, 1, 2, 3);
            v58 = v_shuffle32x4(v54, v55, 0, 5, 2, 3);
            v59 = (uint32_t)v56;
            v60 = v_fmuladd32x4(v41, v41, v_fmuladd32x4(v40, v40, v_fmul32x4(v39, v39)));
            v61 = *(uint32_u *)(((char *)(v1)) + 104);
            v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
            v63 = *(uint128_t *)v34;
            v64 = (uint32_t)v_fcmp_olt32x4(0, v50);
            *(uint128_t *)local_e78 = v_select32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v56, v56, 3, 3, 7, 7), v_shuffle32x4(v55, v51, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v43, v62) & v_fcmp_olt32x4(v45, v62), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v54, v55, 1, 0, 6, 6), v51, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v43, v45), v_fmul32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v58, v58, 1, 2), v51, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v57, v57, 0, 2, 5, 4), v51, 4, 1, 2, 3)))));
            v65 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v63, v63, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v66 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v67 = *(uint32_u *)local_608;
            v68 = v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v65, v65, 1, 3), 0x4200000042000000, v63), v67, 0, 1, 4, 3);
            v69 = v_fround_rtz32x4(v_fmul32x4(v68, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v66), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v66, v66)));
            v70 = v_truncsats32to16x4(v_ftosi_rtz32x4(v69));
            v71 = rsqrtps(v60);
            *(uint128_t *)&local_e78[16] = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v69), u128(0x4200000042000000, 0x4200000042000000), v68), v67, 0, 1, 4, 3), ((uint128_t)v70 << 64) | v70, 0, 1, 2, 4);
            v72 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v60);
            v73 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v60);
            v74 = (uint64_t)local_e78;
        } else {
            if (v20 != 0) goto L_b68;
            v75 = (struct s_143aea900_43 *)class_1462e6510__vf82((struct class_1462e6510 *)v1);
            *(uint32_u *)local_f30 = 0xffffffff;
            if ((uint8_t)sub_140047dc0(v75, v33, local_f30) == 0) goto L_b68;
            v76 = ((char *)(v1)) + 112;
            v77 = *(uint128_t *)v76;
            v78 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v77, v77, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v79 = v_fmuladd32x4(v_shuffle64x2(v78, v78, 1, 3), 0x4200000042000000, v77);
            sub_145362750(local_e78);
            local_e88 = v79;
            *(uint128_u *)local_f68 = 0;
            if ((uint32_t)sub_144f413e0(&local_e88, &local_f34, 0, 0, *(uint64_u *)local_f68, *(uint64_u *)&local_f68[8], 1, ((uint64_t)(local_e78)), 0) == 0) goto L_b68;
            v80 = *(v256_u *)(((char *)(v1)) + 64);
            v81 = *(uint32_u *)local_f30;
            *(v256_u *)&local_e78[16] = *(v256_u *)(((char *)(v1)) + 80);
            *(v256_u *)local_e78 = v80;
            v82 = *(uint128_t *)v76;
            v83 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v82, v82, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v84 = v_fmuladd32x4(v_shuffle64x2(v83, v83, 1, 3), 0x4200000042000000, v82);
            *(uint128_t *)&local_e78[48] = v84;
            sub_1401016a0(((void *)(v75->f0x28_64)), ((void *)(v75->f0x38_64)), v81, local_e78, ((uint64_t)(local_608)));
            v85 = v_fsub32x4(*(uint128_t *)&local_608[48], v79);
            v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
            v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v88) > 0.0f)) goto L_b68;
            v89 = as_f32(rsqrtss((uint32_t)v88));
            v90 = v89 * -0.5f * f32_fma(v89, as_f32((uint32_t)v88) * v89, -3.0f);
            v91 = v90 * (as_f32(local_f34) - as_f32((uint32_t)v_shuffle64x2(v79, v79, 1, 2)));
            v92 = insert128(v88, as_u32(v91), 0, 32);
            v93 = v91 * v91;
            if (!(1.0f > v93)) goto L_b68;
            v37 = (struct s_1402897c0_0 *)sub_144faf160(*(uint32_u *)v5);
            if (__builtin_expect(!!(v37 == NULL), 1)) {
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v1)), *(uint16_u *)(((char *)(v1)) + 192), 37, 1, 1, 1, 0, 5);
                v37 = (struct s_1402897c0_0 *)sub_144faf160(*(uint32_u *)v5);
                if (v37 == NULL) goto L_b68;
            }
            v94 = *(uint128_t *)local_e78;
            v95 = v_fmul32x4(v85, v_shuffle32x4((uint128_t)as_u32(v90), (uint128_t)as_u32(v90), 0, 0, 0, 0));
            v96 = v_fmul32x4(v95, v95);
            v97 = (uint128_t)as_u32(f32_sqrt((1.0f - v93) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7)))));
            v98 = v_fmul32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v95);
            v99 = v_shuffle32x4(v98, v92, 0, 1, 4, 3);
            v100 = v_shuffle32x4(v_fmul32x4(v99, v95), 0, 0, 1, 2, 7);
            v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
            v103 = v_fadd32x4(v102, u128(0x358637bd358637bd, 0x358637bd358637bd));
            if ((v_fcmp_ugt32x4(v103, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v104 = v102 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v105 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v104);
                v106 = rsqrtps(v105);
                v107 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v105) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v105, v_fmul32x4(v106, v106)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106), v105);
                v108 = v_fmul32x4(v102, v102);
                v109 = v_fmuladd32x4(v_fmuladd32x4(v104, v_fmuladd32x4(v104, v_fmuladd32x4(v104, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v108, v108), v_fmuladd32x4(v104, v_fmuladd32x4(v104, v_fmuladd32x4(v104, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v110 = v_fcmp_olt32x4(v95 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
                v111 = (uint32_t)v110;
                v112 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v104), v_select32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v110, v110, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v_shuffle32x4(v99, v98, 0, 1, 2, 4));
                v113 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v112, v112, 1, 2, 4, 7)), v_shuffle32x4(v95, v95, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v112, v112, 2, 0, 5, 7), v_shuffle32x4(v95, v95, 1, 2, 4, 7)));
                v114 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v103)), 0, 32) & v_select32x4(insert128(v102, (uint32_t)-(int32_t)(as_f32((uint32_t)v102) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v102, v_fmuladd32x4(v_fneg32x4(v107), v109, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v107, v109)));
                v115 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
                v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                v118 = rsqrtps(v117);
                v119 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v118, v118), v117), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118), v113);
                v120 = v_shuffle32x4(v119, v119, 1, 1, 3, 3);
                v121 = v_shuffle64x2(v119, v119, 1, 2);
                v122 = cosf(v114);
                v123 = sinf(v114);
                v124 = 1.0f - as_f32((uint32_t)v122);
                v125 = as_f32((uint32_t)v119) * v124;
                v126 = as_f32((uint32_t)v121) * as_f32((uint32_t)v123);
                v127 = as_f32((uint32_t)v120) * v125;
                v128 = as_f32((uint32_t)v121) * v125;
                v129 = as_f32((uint32_t)v121) * (as_f32((uint32_t)v120) * v124);
                v130 = as_f32((uint32_t)v120) * as_f32((uint32_t)v123);
                v131 = as_f32((uint32_t)v119) * as_f32((uint32_t)v123);
                v132 = *(uint32_u *)&local_e78[36];
                v133 = v_shuffle32x4(v_shuffle32x4(insert128(v119, as_u32(f32_fma(v124, as_f32((uint32_t)v119) * as_f32((uint32_t)v119), as_f32((uint32_t)v122))), 0, 32), insert128(v121, as_u32(v126 + v127), 0, 32), 0, 4, 2, 3), insert128(v121, as_u32(v128 - v130), 0, 32), 0, 1, 4, 3);
                v134 = v_shuffle32x4(v_shuffle32x4(insert128(v120, as_u32(v127 - v126), 0, 32), insert128(v120, as_u32(f32_fma(v124, as_f32((uint32_t)v120) * as_f32((uint32_t)v120), as_f32((uint32_t)v122))), 0, 32), 0, 4, 2, 3), insert128(v121, as_u32(v129 + v131), 0, 32), 0, 1, 4, 3);
                v135 = *(uint32_u *)&local_e78[40];
                v136 = v_shuffle32x4(v_shuffle32x4(insert128(v121, as_u32(v128 + v130), 0, 32), insert128(v121, as_u32(v129 - v131), 0, 32), 0, 4, 2, 3), insert128(v121, as_u32(f32_fma(v124, as_f32((uint32_t)v121) * as_f32((uint32_t)v121), as_f32((uint32_t)v122))), 0, 32), 0, 1, 4, 3);
                v137 = (uint32_t)v94;
                v138 = *(uint32_u *)&local_e78[16];
                v139 = *(uint32_u *)&local_e78[20];
                v140 = *(uint32_u *)&local_e78[24];
                v141 = *(uint32_u *)&local_e78[32];
                v94 = v_fmuladd32x4(v136, v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_fmuladd32x4(v134, v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmul32x4(v133, v_shuffle32x4(v137, v137, 0, 0, 0, 0))));
                v142 = v_fmuladd32x4(v136, v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_fmuladd32x4(v134, v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_fmul32x4(v133, v_shuffle32x4(v138, v138, 0, 0, 0, 0))));
                v143 = v_fmuladd32x4(v136, v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_fmuladd32x4(v134, v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_fmul32x4(v133, v_shuffle32x4(v141, v141, 0, 0, 0, 0))));
                v84 = *(uint128_t *)&local_e78[48];
            } else {
                v142 = *(uint128_t *)&local_e78[16];
                v143 = *(uint128_t *)&local_e78[32];
            }
            v144 = v_shuffle32x4(v143, v143, 2, 2, 6, 6);
            v145 = v_shuffle32x4(v143, v_shuffle32x4(v94, v142, 0, 5, 2, 3), 4, 5, 2, 3);
            v146 = v_shuffle32x4(v_shuffle32x4(v94, v142, 4, 5, 2, 3), v143, 0, 5, 2, 3);
            v147 = v_shuffle32x4(v146, v146, 1, 2, 4, 4);
            v148 = v_fadd32x4(v_shuffle32x4(v145, v145, 2, 0, 5, 6), v_shuffle32x4(v145, v145, 1, 2, 4, 5));
            v149 = v_fadd32x4(v148, v_shuffle32x4(v145, v145, 0, 1, 6, 4));
            v150 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v145, v148), v149, 0, 1, 2, 7));
            v151 = rsqrtps(v150);
            v152 = v_shuffle32x4(v_shuffle32x4(v142, v143, 4, 5, 2, 3), v94, 2, 0, 5, 4);
            v153 = v_fadd32x4(v147, v152);
            v154 = v_fsub32x4(v152, v147);
            v155 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v151, v151), v150), u128(0x3f0000003f000000, 0x3f0000003f000000)), v151, v151), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v156 = v_shuffle32x4(v153, v154, 4, 1, 2, 3);
            v157 = v_shuffle32x4(v153, v154, 0, 5, 2, 3);
            v158 = (uint32_t)v155;
            v159 = (uint32_t)v94;
            v160 = v_shuffle32x4(v159, v159, 0, 0, 0, 0);
            v161 = v_shuffle32x4(v142, v142, 1, 1, 5, 5);
            v162 = (uint32_t)v_fcmp_olt32x4(0, v149);
            *(uint128_t *)local_f18 = v_select32x4(v_shuffle32x4(v162, v162, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v155, v155, 3, 3, 7, 7), v_shuffle32x4(v154, v150, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v161, v144) & v_fcmp_olt32x4(v160, v144), v_fmul32x4(v_shuffle32x4(v155, v155, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v153, v154, 1, 0, 6, 6), v150, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v160, v161), v_fmul32x4(v_shuffle32x4(v155, v155, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v157, v157, 1, 2), v150, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v156, v156, 0, 2, 5, 4), v150, 4, 1, 2, 3), v_shuffle32x4(v158, v158, 0, 0, 0, 0)))));
            v163 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v164 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v163), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v163, v163), v84));
            v165 = v_truncsats32to16x4(v_ftosi_rtz32x4(v164));
            *(uint128_t *)&local_f18[16] = v_shuffle32x4(v_shuffle32x4(v84, v_fmuladd32x4(v_fneg32x4(v164), u128(0x4200000042000000, 0x4200000042000000), v84), 4, 5, 2, 3), ((uint128_t)v165 << 64) | v165, 0, 1, 2, 4);
            v166 = v_fmuladd32x4(v143, v143, v_fmuladd32x4(v142, v142, v_fmul32x4(v94, v94)));
            v167 = rsqrtps(v166);
            v72 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v166);
            v73 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v167, v167), v166), u128(0x3f0000003f000000, 0x3f0000003f000000)), v167, v167), v166);
            v74 = (uint64_t)local_f18;
        }
        *(uint128_t *)(v74 + 32) = v72 & v73;
        sub_1402897c0(v37, 0.01f, ((void *)(v74)), 0, 1, 1, 0);
    }
L_b68:
    this->f0x288_32 = 0x1ffff;
    v168 = *(uint32_u *)v5;
    if ((uint8_t)sub_144dd11b0(v168) != 0) {
        v169 = (struct s_143aea900_44 *)sub_144de6230(v168);
        v170 = this->f0x26c_32;
        v171 = (uint64_t)v170 & 0x1ffff;
        if (v171 == 0x1ffff) {
            v172 = 0;
        } else {
            v173 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v170 >> 17) & 0x1f) << 3))));
            if (v173 == NULL) {
                v172 = 0;
            } else {
                v174 = v173->f0x30_32;
                v175 = *(uint32_u *)(v173->f0x28_64 + (v171 << 2));
                v172 = (((v170 >> 22) ^ ((v175 >> 17) & 0x3ff)) | ((v175 & v174) ^ v174)) == 0 ? v173->f0x8_32 * (uint32_t)v171 + v173->f0x0_64 : 0;
            }
        }
        if ((uint64_t)v169 != v172) {
            this->f0x26c_32 = 0x1ffff;
        }
        if (v169 != NULL && v169->f0x30_8 == 3) {
            v176 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v177 = (uint32_t)(((uint64_t)v169 - v176->f0x0_64) / v176->f0x8_32) & 0x1ffff;
            this->f0x288_32 = (*(uint32_u *)(v176->f0x28_64 + ((uint64_t)v177 << 2)) & 0xfffe0000) | v177;
        }
    }
    v178 = *(uint32_u *)v5;
    v179 = ((uint64_t)(sub_1450d9470(v178)));
    if (v179 != 0) {
        if (((uint64_t)(sub_144de6230(v178))) != v179) {
            class_1462e68f0__vf65((struct class_1462e68f0 *)v1, local_e78);
            VCALL(v179, 65)(v179, &local_ea8);
            v180 = v_fsub32x4(*(uint128_t *)local_e78, local_ea8);
            v181 = v_shuffle32x4(v_fmul32x4(v180, v180), 0, 0, 1, 2, 7);
            v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
            v183 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7)));
            v184 = as_f32(rsqrtss(as_u32(v183)));
            v185 = f32_fma(f32_fma(v184 * v184 * v183, -0.5f, 0.5f), v184, v184);
            v186 = insert128(0xbf000000, as_u32(v185), 0, 32);
            v187 = v185 * v183;
            v188 = insert128(0xbf000000, as_u32(v187), 0, 32);
            v189 = 1.1754944e-38f <= v183;
            ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)v1,   &v190);
            if (as_f32((uint32_t)-(int32_t)v189 & as_u32(v187)) > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v179, 66))(v179, v188, 1.1754944e-38f, v186)) + as_f32((uint32_t)v190)) {
                sub_145cf3ce0(*(uint32_u *)v5);
            }
        }
    }
    if (v4 != NULL) {
        v191 = this->f0x304_32;
        v192 = this->f0x268_32;
        if (((v192 > 1) & (uint8_t)(v191 >> 21)) != 1) {
            v193 = v192;
        } else {
            local_f38 = a2;
            this->f0x304_32 = v191 & 0xffdfffff;
            sub_1454526b0(((struct s_1454526b0_0 *)(local_608)), v4, 0);
            v194 = *(uint64_u *)local_608;
            *(uint64_u *)local_f18 = 0;
            *(uint8_t *)&local_f18[8] = 255;
            *(uint32_u *)&local_f18[12] = 0xffffffff;
            *(uint8_t *)&local_f18[16] = 0;
            *(uint16_u *)&local_f18[20] = 0;
            if (v194 != 0 || *(uint8_t *)&local_608[8] != 255) {
                do {
                    sub_1402d2930(((struct s_1402d2930_0 *)(local_f30)), ((struct s_1402d2930_1 *)(local_608)));
                    v195 = ((struct s_143aea900_49 *)(*(ptr_u *)local_f30));
                    v196 = sub_1401c0010(v195, *(uint16_u *)(*(uint64_u *)(v195->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_f30[8] * 432 + 386));
                    v197 = ((struct s_140003340_34 *)(*(ptr_u *)local_f30));
                    if (__builtin_expect(!!(v197 == NULL), 1)) {
                        v198 = 0;
                    } else {
                        v199 = v197->f0x10_32;
                        v198 = v199 + (v199 == 0);
                    }
                    v200 = (struct s_1447c1cc0_1 *)sub_1451e9570(((struct class_146208640 *)(v4)), v198 | ((uint64_t)(uint16_t)v196 << 32) | 0xffff000000000000);
                    if (v200 == NULL) goto continue_b111;
                    sub_144e277c0(((struct s_14036d750_0 *)(local_f30)), local_e78);
                    v201 = ((struct s_143aea900_52 *)(*(ptr_u *)local_f30));
                    v202 = *(uint128_t *)local_e78;
                    v203 = *(uint128_t *)&local_e78[16];
                    v204 = *(uint128_t *)&local_e78[32];
                    v205 = *(uint128_t *)&local_e78[48];
                    v206 = *(uint32_u *)local_e78;
                    v207 = v_shuffle32x4(v206, v206, 0, 0, 0, 0);
                    v208 = *(uint32_u *)&local_e78[20];
                    v209 = v_shuffle32x4(v208, v208, 0, 0, 0, 0);
                    v210 = *(uint32_u *)&local_e78[40];
                    v211 = v_shuffle32x4(v210, v210, 0, 0, 0, 0);
                    v212 = (struct s_143aea900_53 *)v201->f0x20_64;
                    if (__builtin_expect(!!(v212 != NULL && (v212->f0x26e_8 & 2) != 0), 0)) {
                        v213 = sub_1401c0010(v201, *(uint16_u *)(*(uint64_u *)(v201->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_f30[8] * 432 + 386));
                        v214 = ((struct s_140003340_34 *)(*(ptr_u *)local_f30));
                        if (v214 == NULL) {
                            v215 = 0;
                        } else {
                            v216 = v214->f0x10_32;
                            v215 = v216 + (v216 == 0);
                        }
                        v217 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v212)), ((uint64_t)(uint16_t)v213 << 32) | v215 | 0xffff000000000000);
                        if (v217 != 255) {
                            v218 = *(ptr_u *)(((char *)((void *)v212)) + ((uint64_t)v217 << 3) + 1048);
                            if (v218 != NULL) {
                                v219 = ((struct s_1447c1cc0_0 *)(((char *)(v218)) + 16));
                                goto L_b109;
                            }
                        }
                    }
                    v220 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_f30 + 48) + 24);
                    if (v220 == NULL) goto continue_b111;
                    v219 = ((struct s_1447c1cc0_0 *)(((char *)(v220)) + (uint64_t)*(uint8_t *)&local_f30[8] * 432));
                L_b109:
                    local_ee8 = v205;
                    v221 = v_shuffle32x4(v204, v_shuffle32x4(v202, v203, 0, 5, 2, 3), 4, 5, 2, 3);
                    v222 = v_shuffle32x4(v_shuffle32x4(v202, v203, 4, 5, 2, 3), v204, 0, 5, 2, 3);
                    v223 = v_shuffle32x4(v222, v222, 1, 2, 4, 4);
                    v224 = v_fadd32x4(v_shuffle32x4(v221, v221, 2, 0, 5, 6), v_shuffle32x4(v221, v221, 1, 2, 4, 5));
                    v225 = v_fadd32x4(v224, v_shuffle32x4(v221, v221, 0, 1, 6, 4));
                    v226 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v221, v224), v225, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v227 = (uint32_t)v_fcmp_olt32x4(0, v225);
                    v228 = rsqrtps(v226);
                    v229 = v_shuffle32x4(v_shuffle32x4(v203, v204, 4, 5, 2, 3), v202, 2, 0, 5, 4);
                    v230 = v_fadd32x4(v229, v223);
                    v231 = v_fsub32x4(v229, v223);
                    v232 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v228, v228), v226), u128(0x3f0000003f000000, 0x3f0000003f000000)), v228, v228));
                    v233 = v_shuffle32x4(v230, v231, 4, 1, 2, 3);
                    v234 = v_shuffle32x4(v230, v231, 0, 5, 2, 3);
                    v235 = (uint32_t)v232;
                    local_ed8 = v_select32x4(v_shuffle32x4(v227, v227, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v232, v232, 3, 3, 7, 7), v_shuffle32x4(v231, v226, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v207, v211) & v_fcmp_olt32x4(v209, v211), v_fmul32x4(v_shuffle32x4(v232, v232, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v230, v231, 1, 0, 6, 6), v226, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v207, v209), v_fmul32x4(v_shuffle32x4(v232, v232, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v234, v234, 1, 2), v226, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v235, v235, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v233, v233, 0, 2, 5, 4), v226, 4, 1, 2, 3)))));
                    if ((uint8_t)sub_1447c1cc0(v219, v200, &local_ed8, &local_ee8) == 0) {
                        this->f0x306_8 = this->f0x306_8 | 0x20;
                    }
                continue_b111:
                    sub_1406a2840(((struct s_1406a2840_0 *)(local_f30)));
                    *(uint8_t *)&local_608[8] = *(uint8_t *)&local_608[8] + 1;
                    sub_145452990(((struct s_1454526b0_0 *)(local_608)));
                } while (*(uint64_u *)local_608 != 0 || *(uint8_t *)&local_608[8] != 255);
            }
            sub_1406a2840(((struct s_1406a2840_0 *)(local_f18)));
            sub_1406a2840(((struct s_1406a2840_0 *)(local_608)));
            v193 = this->f0x268_32;
            a2 = local_f38;
            v28 = (struct s_143aea900_41 *)local_f40;
        }
        this->f0x268_32 = v193 + 1;
        if ((*(uint8_t *)(((char *)(v1)) + 238) & 8) != 0) {
            v236 = (struct s_142687170_0 *)v4->f0x170_64;
            if (v236 != NULL) {
                sub_142687170(v236);
            }
        }
    }
    v237 = (struct s_143aea900_47 *)sub_144eea0c0(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v237 != NULL) {
        sub_143af6470(v237->f0x8_64, a2);
    }
    if ((this->f0x308_8 & 2) != 0 && (this->f0x30c_8 & 0x10) != 0) {
        v238 = this->f0x304_32;
        if (__builtin_expect(!!(!((v238 >> 8) & 1)), 0)) {
            v239 = this->f0x2d0_32;
            if (v239 == 4) {
                this->f0x304_32 = ((uint32_t)(this->f0x2ce_16 > 1) << 8) | v238;
                sub_144e71130(this->f0x2c8_32);
                this->f0x2ce_16 = 0;
                this->f0x2d0_32 = 0;
                v240 = (struct s_143aea900_60 *)this->f0x2b0_64;
                if (v240 == NULL) goto L_b140;
                memset(v240, 0, (uint32_t)this->f0x2cc_16 << 6);
                if (this->f0x2cc_16 == 0) goto L_b140;
                v241 = 0;
                v242 = 42;
                do {
                    v241 = v241 + 1;
                    v243 = this->f0x2b0_64 + v242;
                    *(uint64_u *)(v243 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v243 = 0;
                    *(uint16_u *)(v243 - 2) = 0xffff;
                    v242 = v242 + 64;
                } while (v241 < this->f0x2cc_16);
                goto L_b140;
            }
            if (v239 != 0) goto L_b140;
        }
        class_1462e6510__vf70((struct class_1462e6510 *)v1, local_f18);
        v244 = *(uint128_t *)local_f18;
        v245 = *(uint128_t *)&local_f18[16];
        ((void (*)(FD_ANYARGS))sub_143af6740)(this->f0x8_64,   &v246);
        v247 = insert128(v246, as_u32(as_f32((uint32_t)v246) + -0.075f), 0, 32);
        v248 = insert128(v246, as_u32(as_f32((uint32_t)v246) + 0.075f), 0, 32);
        *(uint32_u *)&local_9d8[368] = 0;
        *(uint128_u *)&local_9d8[376] = 0;
        *(ptr_u *)&local_9d8[392] = local_848;
        *(uint32_u *)&local_9d8[384] = 6;
        *(uint64_u *)&local_848[48] = 128;
        *(uint32_u *)&local_848[568] = 0;
        sub_14010a590(((struct s_14010a590_0 *)(local_608)));
        if (*(uint8_t *)(*(uint64_u *)local_608 + 30) != 3) {
            memcpy(local_e78, local_608, 1312);
        } else {
            v249 = *(uint32_u *)&local_608[36];
            *(v256_u *)local_e78 = *(v256_u *)local_608;
            *(uint64_u *)&local_e78[32] = 256;
            if (v249 != 0) {
                v250 = (uint64_t)v249 << 2;
                if (v249 >= 257) {
                    *(uint32_u *)&local_e78[32] = v249;
                }
                memcpy(&local_e78[40], &local_608[40], v250);
                *(uint32_u *)&local_e78[36] = v249;
            }
            v251 = *(v256_u *)&local_608[1096];
            v252 = *(v256_u *)&local_608[1128];
            v253 = *(v256_u *)&local_608[1064];
            *(v256_u *)&local_e78[1141] = *(v256_u *)&local_608[1141];
            *(v256_u *)&local_e78[1128] = v252;
            v254 = *(v256_u *)&local_608[1184];
            *(v256_u *)&local_e78[1096] = v251;
            v255 = *(v256_u *)&local_608[1216];
            *(v256_u *)&local_e78[1064] = v253;
            *(v256_u *)local_9d8 = v254;
            *(v256_u *)&local_9d8[32] = v255;
            v256 = *(v256_u *)&local_608[1280];
            *(v256_u *)&local_9d8[64] = *(v256_u *)&local_608[1248];
            *(v256_u *)&local_9d8[96] = v256;
        }
        *(ptr_u *)local_e78 = local_9d8;
        *(ptr_u *)&local_9d8[376] = ((char *)((void *)this)) + 688;
        if (this->f0x2d0_32 == 3) {
            sub_144e71130(this->f0x2c8_32);
            this->f0x2ce_16 = 0;
            this->f0x2d0_32 = 0;
            v257 = (struct s_143aea900_60 *)this->f0x2b0_64;
            if (v257 == NULL) goto L_b156;
            memset(v257, 0, (uint32_t)this->f0x2cc_16 << 6);
            if (__builtin_expect(!!(this->f0x2cc_16 != 0), 0)) {
                v258 = 0;
                v259 = 42;
                do {
                    v258 = v258 + 1;
                    v260 = this->f0x2b0_64 + v259;
                    *(uint64_u *)(v260 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v260 = 0;
                    *(uint16_u *)(v260 - 2) = 0xffff;
                    v259 = v259 + 64;
                } while (v258 < this->f0x2cc_16);
            }
        }
        v261 = this->f0x2b0_64;
        if (v261 == 0) {
        L_b156:
            sub_144ec6720();
            v262 = this->f0x2cc_16;
            v263 = (uint32_t)v262 << 6;
            v264 = (struct s_143aea900_60 *)sub_144f97130(v263);
            if (__builtin_expect(!!(v262 != 0 && v264 != NULL), 0)) {
                v265 = ((char *)((void *)v264)) + v263;
                v266 = v264;
                do {
                    *(v256_u *)(((char *)((void *)v266)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v266 = v256(0, 0, 0, 0);
                    v266->f0x20_64 = 0xffffffff00000000;
                    v266->f0x28_16 = 0xffff;
                    v266 = ((struct s_1400dd220_37 *)(((char *)((void *)v266)) + 64));
                } while (v266 != v265);
            }
            this->f0x2b0_64 = (uint64_t)v264;
            sub_144ec6670();
            this->f0x2d4_8 = 1;
            v261 = this->f0x2b0_64;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_e78)), ((void *)(v261)), this->f0x2cc_16, 0);
        *(ptr_u *)(*(uint64_u *)local_e78 + 16) = ((char *)((void *)this)) + 688;
        v267 = *(v256_u *)(((char *)(v1)) + 64);
        *(v256_u *)&local_608[16] = *(v256_u *)(((char *)(v1)) + 80);
        *(v256_u *)local_608 = v267;
        v268 = *(uint128_t *)(((char *)(v1)) + 112);
        v269 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v268, v268, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_608[48] = v_fmuladd32x4(v_shuffle64x2(v269, v269, 1, 3), 0x4200000042000000, v268);
        v270 = (void *)sub_144febb80(local_e78);
        local_ec8 = v_shuffle32x4(v245, v248, 0, 1, 4, 3);
        local_eb8 = v_shuffle32x4(v244, v247, 0, 1, 4, 3);
        sub_14010a690(v270, local_608, &local_eb8, &local_ec8);
        *(uint64_u *)&local_e78[1144] = 8192;
        *(uint64_u *)&local_e78[1136] = 0x100000;
        *(uint32_u *)&local_848[568] = 512;
        v271 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_e78));
        v271->f0x1f_8 = (v271->f0x1f_8 & 0xfc) + 1;
        v271->f0x8_64 = sub_1452b3730(512);
        if ((v238 >> 8) & 1) {
            if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_e78)), 0) == 0) {
                v272 = this->f0x304_32 & 0xfffffeff;
            } else {
                v272 = (this->f0x304_32 & 0xfffffeff) | ((uint32_t)(this->f0x2ce_16 > 1) << 8);
            }
            this->f0x304_32 = v272;
            sub_144e71130(this->f0x2c8_32);
            this->f0x2ce_16 = 0;
            this->f0x2d0_32 = 0;
            v273 = (struct s_143aea900_60 *)this->f0x2b0_64;
            if (v273 != NULL) {
                memset(v273, 0, (uint32_t)this->f0x2cc_16 << 6);
                if (this->f0x2cc_16 != 0) {
                    v274 = 0;
                    v275 = 42;
                    do {
                        v274 = v274 + 1;
                        v276 = this->f0x2b0_64 + v275;
                        *(uint64_u *)(v276 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v276 = 0;
                        *(uint16_u *)(v276 - 2) = 0xffff;
                        v275 = v275 + 64;
                    } while (v274 < this->f0x2cc_16);
                }
            }
        } else {
            sub_1400d0610(((struct s_140095710_0 *)(local_e78)), 1);
        }
        *(uint64_u *)&local_848[48] = 128;
        *(uint32_u *)&local_9d8[388] = 0;
        v277 = *(uint64_u *)&local_9d8[392];
        if (__builtin_expect(!!((uint64_t)local_848 != v277 && v277 != 0), 1)) {
            sub_144d9c130(v277);
        }
        *(uint32_u *)&local_9d8[384] = 6;
        *(uint64_u *)&local_9d8[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_e78)));
    }
L_b140:
    sub_143af67f0(this->f0x8_64);
    sub_144f39880(this->f0x8_64);
    if (v28 == NULL) {
        return;
    }
    v278 = this->f0x278_32;
    v279 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v278 << 4);
    if (*(uint16_u *)(v279 + 8) == (uint16_t)(v278 >> 16)) {
        v280 = ((struct s_143aea900_62 *)(*(ptr_u *)v279));
        if (v280 != NULL) {
            v281 = *(uint128_t *)(((char *)((void *)v28)) + 112);
            v282 = *(uint128_t *)(((char *)((void *)v28)) + 128);
            v283 = *(uint128_t *)(((char *)((void *)v28)) + 80);
            v284 = *(uint128_t *)(((char *)((void *)v28)) + 96);
            v285 = *(uint128_t *)(((char *)((void *)v280)) + 80);
            v286 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v28->f0x8_64 + 32)));
            v287 = v286->f0x40_32;
            v288 = v286->f0x48_32;
            v289 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v282, v282, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v290 = v286->f0x44_32;
            v291 = *(uint128_t *)(((char *)((void *)v280)) + 128);
            v292 = *(uint128_t *)(((char *)((void *)v280)) + 112);
            v293 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v291, v291, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v294 = *(uint128_t *)(((char *)((void *)v280)) + 96);
            v295 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v293, v293, 1, 3), v291);
            v296 = ((struct s_14039dc10_72 *)(*(ptr_u *)(v280->f0x8_64 + 32)));
            v297 = v_shuffle32x4(v294, 0, 0, 4, 1, 5);
            v298 = v_fsub32x4(v_fmuladd32x4(v281, v_shuffle32x4(v288, v288, 0, 0, 0, 0), v_fmuladd32x4(v284, v_shuffle32x4(v290, v290, 0, 0, 0, 0), v_fmuladd32x4(v283, v_shuffle32x4(v287, v287, 0, 0, 0, 0), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v289, v289, 1, 3), v282)))), v295);
            v299 = v_shuffle32x4(v285, v292, 0, 4, 1, 5);
            v300 = (uint32_t)v298;
            v301 = *(uint128_t *)(((char *)((void *)v296)) + 32);
            v302 = v_fmul32x4(v_fadd32x4(v301, *(uint128_u *)(((char *)((void *)v296)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v285, v292, 2, 6, 3, 7), v_shuffle32x4(v294, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v298, v298, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v299, v297, 2, 6, 3, 7), v_shuffle32x4(v298, v298, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v300, v300, 0, 0, 0, 0), v_shuffle32x4(v299, v297, 0, 4, 1, 5)))), v302) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fsub32x4(v301, v302))) & 7) != 0) {
                v303 = v296->f0x40_32;
                v304 = v296->f0x44_32;
                v305 = v296->f0x48_32;
                *(uint128_t *)local_e78 = v283;
                v306 = v_fmuladd32x4(v_shuffle32x4(v305, v305, 0, 0, 0, 0), v292, v_fmuladd32x4(v_shuffle32x4(v304, v304, 0, 0, 0, 0), v294, v_fmuladd32x4(v_shuffle32x4(v303, v303, 0, 0, 0, 0), v285, v295)));
                v307 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v308 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v307), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v307, v307), v306));
                v309 = v_truncsats32to16x4(v_ftosi_rtz32x4(v308));
                *(uint128_t *)&local_e78[48] = v_shuffle32x4(v_shuffle32x4(v306, v_fmuladd32x4(v_fneg32x4(v308), u128(0x4200000042000000, 0x4200000042000000), v306), 4, 5, 2, 3), ((uint128_t)v309 << 64) | v309, 0, 1, 2, 4);
                *(uint128_t *)&local_e78[16] = v_shuffle32x4(v284, 0, 0, 1, 2, 7);
                *(uint128_t *)&local_e78[32] = v_shuffle32x4(v281, 0, 0, 1, 2, 7);
                sub_1413cf5a0(v28, ((struct s_140066da0_32 *)(local_e78)));
                sub_14546b950(((struct s_140ae7ce0_0 *)(v28)), 0, 0);
            }
        }
    }
    return;
}

int8_t class_146528920::vf19(uint8_t a2)
{
    uint8_t v1;
    uint64_t v2;
    uint64_t local_30;
    uint8_t local_28[32];

    if (a2 == 0) {
        if ((this->f0x224_8 & 1) != 0) {
            return 1;
        }
        if ((this->f0x304_8 & 1) != 0) {
            sub_143af3350(((struct class_14653e240 *)(this)));
            this->f0x224_8 = this->f0x224_8 | 1;
        } else if ((this->f0x308_8 & 0x20) != 0) {
            sub_143af3350(((struct class_14653e240 *)(this)));
            v1 = this->f0x224_8;
            this->f0x224_8 = (v1 & 0xfe) | ((v1 >> 1) & 1);
        }
    } else {
        v2 = this->f0x8_64 & 0xfffffffffffffff0;
        ((struct class_146535450 *)((struct class_146535450 *)this))->vf48(*(uint8_t *)&g_149fedda8);
        if ((uint8_t)sub_14501d380(*(uint32_u *)(v2 + 156)) == 0) {
            *(ptr_u *)local_28 = &local_30;
            local_30 = v2;
            *(ptr_u *)&local_28[8] = (void *)sub_143af3340;
            *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
        }
    }
    return 1;
}

int32_t class_146528920::vf23(struct s_1400882c0_2 *a2, struct s_14002cd70_0 *a3, struct s_1400016d0_33 *a4)
{
    struct class_146528920 *self = this;
    uint64_t rbp;
    struct s_143aec600_1 *v1, *v22, *v32, *v48, *v51, *v116, *v134, *v145;
    struct s_143aec600_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v84, v151,
        v152, v153, v154, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169,
        v170, v171, v172, v173, v174, v175, v176;
    uint64_t v20, v21, v25, v26, v30, v42, v45, v49, v52, v53, v55, v59, v61, v62, v68, v72, v75, v83,
        v89, v90, v91, v92, v93, v97, v102, v105, v110, v111, v112, v115, v125, v129, v133, v135, v136,
        v138, v142, v144, v146, v186, v190, v191, v194, v196;
    struct s_143aec600_34 *v23;
    void *v24, *v31, *v41, *v46, *v50, *v54, *v98, *v99, *v109, *v114, *v124, *v130, *v137;
    struct s_143aec600_42 *v27;
    struct s_143aec600_43 *v28;
    uint8_t v29, v34, v57, v67, v71, v76, v81, v82, v85, v94, v107, v118, v140, v178, v180, v181;
    struct s_143aec600_44 *v33;
    struct s_143aec600_45 *v35;
    struct s_143aec600_46 *v36;
    uint16_t v37, v39, v47, v58, v121, v122, v131, v141;
    struct s_143aec600_47 *v38;
    struct s_143aec600_57 *v40;
    struct s_143aec600_38 *v43;
    struct s_143aec600_39 *v44, *v113, *v127;
    int32_t v56, v60, v63, v64, v73, v78, v87, v88, v139, v143, v182, v185, v188, v189, v193, v197, v198;
    struct s_143aec600_53 *v65;
    struct s_143aec600_54 *v66;
    struct s_143aec600_56 *v69;
    float v70, v150;
    bool v74, v77, v80, v86, v108;
    struct s_144fb8950_0 *v79;
    struct s_143aec600_65 *v95;
    struct s_143aec600_66 *v96;
    struct s_140004b40_0 *v100, *v101;
    struct s_143aec600_62 *v103;
    struct s_143aec600_63 *v104;
    struct s_143aec600_67 *v106;
    struct s_143aec600_72 *v117;
    struct s_143aec600_73 *v119;
    struct s_143aec600_74 *v120;
    struct s_143aec600_76 *v123;
    struct s_143aec600_75 *v126;
    struct s_143aec600_78 *v128;
    struct s_143aec600_81 *v132;
    struct s_143aec600_85 *v147;
    struct s_143aec600_86 *v148;
    struct s_143aec600_87 *v149;
    struct s_143aec600_88 *v155;
    struct s_143aec600_90 *v156;
    struct s_143aec600_91 *v177;
    struct s_143aec600_92 *v179;
    struct s_143aec600_95 *v183;
    struct s_143aec600_96 *v184;
    struct s_143aec600_97 *v187;
    struct s_143aec600_93 *v192;
    struct s_143aec600_98 *v195;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[24];
    uint8_t local_e8[16];

    v1 = (struct s_143aec600_1 *)a3->f0x48_64;
    if (((v1 == NULL) | ((a3->f0x154_8 & 1) == 0)) == 0) {
        if (v1->f0x30_8 == 4) {
            if ((uint8_t)sub_1453f8b60(((struct class_14653e240 *)(self))) != 0) {
                v2 = (struct s_143aec600_33 *)v1->f0x20_64;
                if (v2 != NULL) {
                    if (v2->f0x60_64 == 0x4b50ae52a7ea1e29) {
                        v3 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                        v4 = *(uint128_t *)(((char *)((void *)v1)) + 64);
                        v5 = *(uint128_t *)(((char *)((void *)v1)) + 80);
                        v6 = *(uint128_t *)(((char *)((void *)v1)) + 96);
                        v7 = v2->f0x38_32;
                        v8 = v2->f0x48_32;
                        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v10 = v2->f0x34_32;
                        v11 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v9, v9, 1, 3), v3);
                        v12 = v2->f0x30_32;
                        v13 = v2->f0x40_32;
                        v14 = v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v11)));
                        v15 = v2->f0x44_32;
                        v16 = *(uint128_t *)(((char *)((void *)a2)) + 128);
                        v17 = v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v11)));
                        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v19 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v18, v18, 1, 3), v16);
                        v20 = v_fcmp_ugt32x4(v19, v17) | v_fcmp_ugt32x4(v14, v19);
                        if (((uint8_t)v20 & 1) == 0 && ((uint8_t)(v20 >> 32) & 1) == 0) {
                            if (((uint8_t)((v_fcmp_ole32x4(v19, v17) & v_fcmp_ole32x4(v14, v19)) >> 64) & 1) != 0) {
                                self->f0x30c_8 = self->f0x30c_8 | 0x20;
                            }
                        }
                    }
                }
            }
            v21 = sub_144f680e0(v1->f0x9c_32);
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((uint8_t)v21 != 0) {
                return rbp;
            }
        }
    }
    v22 = (struct s_143aec600_1 *)(self->f0x8_64 & 0xfffffffffffffff0);
    v23 = (struct s_143aec600_34 *)sub_144eaa530(v22->f0x9c_32);
    if ((void *)a3 != a2 && v23 != NULL) {
        if (a2->f0x38_64 != 0) {
            local_120 = (uint64_t)a2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v24 = (void *)*(uint64_t __seg_gs *)0x58;
                v25 = *(uint64_u *)v24 + 4840;
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v24)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            }
            if (*(uint16_u *)v25 == 0) {
                local_130 = (uint64_t)v22;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                if (*(uint16_u *)v26 == 0) {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                }
                local_118 = (uint64_t)self;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v27 = (struct s_143aec600_42 *)local_120;
                *(uint16_u *)v26 = *(uint16_u *)v26 + 1;
                v28 = (struct s_143aec600_43 *)v27->f0x38_64;
                if (v28 == NULL) {
                    v1 = (struct s_143aec600_1 *)0xffffffff;
                    v22 = (struct s_143aec600_1 *)local_130;
                    self = (struct class_146528920 *)local_118;
                    v29 = 0;
                    goto L_b38;
                }
                local_128 = (uint64_t)a4;
                local_110 = (uint64_t)v28;
                v30 = v28->f0xa8_64;
                v31 = (void *)*(uint64_t __seg_gs *)0x58;
                v32 = ((struct s_1400882c0_2 *)(*(ptr_u *)v31));
                v33 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v31)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v34 = v33->f0x8_8;
                v1 = NULL;
                v35 = ((struct s_140038110_0 *)(((char *)((void *)v32)) + 4848));
                for (;;) {
                    if (v34 == 0) {
                        sub_1455db994();
                        v36 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v34 = v36->f0x8_8;
                    }
                    v37 = v32->f0x12ea_16;
                    if ((uint64_t)v1 >= v37) break;
                    if (v34 == 0) {
                        sub_1455db994();
                        v38 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v34 = v38->f0x8_8;
                    }
                    if (v35->f0x0_64 == v30) {
                        v35->f0x8_16 = v35->f0x8_16 + 1;
                        rbp = v37;
                        v22 = (struct s_143aec600_1 *)local_130;
                        a4 = (struct s_143aec600_3 *)local_128;
                        self = (struct class_146528920 *)local_118;
                        goto L_b18;
                    }
                    v1 = ((struct s_1400882c0_2 *)(((char *)((void *)v1)) + 1));
                    v35 = ((struct s_140038110_0 *)(((char *)((void *)v35)) + 16));
                }
                if (v34 == 0) {
                    sub_1455db994();
                    v39 = v32->f0x12ea_16;
                    self = (struct class_146528920 *)local_118;
                    a4 = (struct s_143aec600_3 *)local_128;
                    v40 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v32->f0x12ea_16 = (uint32_t)v39 + 1;
                    if (v40->f0x8_8 != 0) {
                        rbp = v39;
                    } else {
                        sub_1455db994();
                        rbp = v39;
                    }
                } else {
                    self = (struct class_146528920 *)local_118;
                    a4 = (struct s_143aec600_3 *)local_128;
                    v32->f0x12ea_16 = v37 + 1;
                    rbp = v37;
                }
                v22 = (struct s_143aec600_1 *)local_130;
                v41 = *(ptr_u *)(local_110 + 168);
                v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)rbp << 4);
                *(ptr_u *)(v42 + 4848) = v41;
                *(uint16_u *)(v42 + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v41)) + 8)));
                v1 = (struct s_143aec600_1 *)(uint64_t)(uint16_t)rbp;
            } else {
                v1 = (struct s_143aec600_1 *)0xffffffff;
            }
        L_b18:
            v43 = ((struct s_1400b0050_34 *)(*(ptr_u *)(local_120 + 56)));
            if (v43 == NULL) {
                v29 = 0;
            } else {
                v44 = (struct s_143aec600_39 *)a3->f0x38_64;
                if (v44 == NULL) {
                    v29 = 0;
                } else {
                    v29 = v43->f0xa8_64 == v44->f0xa8_64;
                }
            }
        L_b38:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            a2 = (struct s_143aec600_1 *)local_120;
            if (__builtin_expect(!!(*(uint16_u *)v25 == 0), 0)) {
                if ((int32_t)(uint64_t)v1 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)(uint64_t)v1 << 4);
                    v46 = (void *)(v45 + 4856);
                    v47 = *(uint16_u *)v46;
                    *(uint16_u *)v46 = v47 - 1;
                    if (v47 == 1) {
                        v48 = ((struct s_1400882c0_2 *)(*(ptr_u *)(v45 + 4848)));
                        v49 = v48->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v50 = (void *)*(uint64_t __seg_gs *)0x58;
                            local_128 = (uint64_t)a4;
                            v51 = ((struct s_1400882c0_2 *)(*(ptr_u *)v50));
                            v51->f0x1440_8 = 1;
                            v52 = sub_1400063f0();
                            v51->f0x1438_64 = v52;
                            a4 = (struct s_143aec600_3 *)local_128;
                            v1 = v48;
                        } else {
                            v52 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v52 != v49) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v48)) + 8)));
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        a2 = (struct s_143aec600_1 *)local_120;
                        v53 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v53 = *(uint16_u *)v53 - 1;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v54 = (void *)*(uint64_t __seg_gs *)0x58;
                    v55 = *(uint64_u *)v54 + 4976;
                    v56 = (uint32_t)*(uint16_u *)v55 - 1;
                    v57 = *(uint8_t *)(*(uint64_u *)(((char *)(v54)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v55 = v56;
                    if (v57 != 0) {
                        v58 = v56;
                    } else {
                        sub_1455db994();
                        v58 = *(uint16_u *)v55;
                        v1 = v22;
                    }
                } else {
                    v59 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v60 = (uint32_t)*(uint16_u *)v59 - 1;
                    *(uint16_u *)v59 = v60;
                    v58 = v60;
                }
                if (__builtin_expect(!!(v58 == 0), 1)) {
                    v61 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v1 = ((struct s_1400882c0_2 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v1->f0x1440_8 = 1;
                        v62 = sub_1400063f0();
                        v1->f0x1438_64 = v62;
                    } else {
                        v62 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    a2 = (struct s_143aec600_1 *)local_120;
                    if (v62 != v61) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    }
                }
            }
            if (v29 != 0) goto L_b72;
        }
        if (a4 == NULL || a4->f0x30_8 != 3) {
            sub_140dcf0a0(local_108, v22, v23);
            v63 = *(uint32_u *)local_108;
            if ((uint8_t)sub_140087aa0(v63) == 0) {
                if ((uint8_t)sub_14108bde0(v63) == 0) {
                    v1 = a2;
                    goto L_b72;
                }
            }
            v64 = v23->f0x9c_32;
            v65 = (struct s_143aec600_53 *)sub_1450f21c0(v64);
            if (v65 != NULL) {
                if ((uint8_t)sub_144ead4e0(v65->f0x8_64, ((void *)(v65->f0x28_64))) != 0) {
                    v1 = a2;
                    goto L_b72;
                }
            }
            v66 = (struct s_143aec600_54 *)sub_144e63d10(v64);
            if (v66 == NULL) {
                v1 = a2;
            } else {
                if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v66))->vf23(((struct s_1400882c0_2 *)(v66->f0x860_64)), a3, a4) != 0) {
                    rbp = ((uint64_t)v64 & 0xffffffffffffff00) | 1;
                    return rbp;
                }
                v1 = a2;
            }
        }
    }
L_b72:
    if (__builtin_expect(!!((uint8_t)((struct class_146535450 *)((struct class_146535450 *)self))->vf23(a2, a3, a4) == 0), 1)) {
        rbp = 0;
        return rbp;
    }
    if ((uint8_t)sub_14556f930(v22->f0x9c_32) != 0) {
        if (__builtin_expect(!!((a3->f0xf8_8 & 4) != 0), 0)) {
            rbp = 0;
            return rbp;
        }
        if (a4 != NULL) {
            v67 = a4->f0x30_8;
            if (v67 == 2) {
                v68 = ((uint64_t)(sub_144db7a10(a4->f0x9c_32)));
                if ((*(uint8_t *)(v68 + 552) & 4) != 0 && (*(uint8_t *)(v68 + 546) & 8) == 0) {
                    rbp = 0;
                    return rbp;
                }
            } else if (v67 == 4) {
                if ((uint8_t)sub_14556f930(a4->f0x9c_32) != 0) {
                    rbp = 0;
                    return rbp;
                }
            } else if (v67 == 3) {
                if ((*(uint8_t *)(sub_144e63d10(a4->f0x9c_32) + 546) & 8) != 0) {
                    rbp = 0;
                    return rbp;
                }
            }
        }
    }
    v69 = (struct s_143aec600_56 *)sub_144eea0c0(*(uint32_u *)((self->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v69 != NULL) {
        v70 = v69->f0xe58_f32;
        if (v70 != 0.0f) {
            if (a4 == NULL) {
                v71 = (a3->f0xf8_8 & 4) == 0;
            } else {
                v72 = sub_143be3a00(self->f0x14c_32, ((void *)(self->f0x150_64)), a4);
                v71 = 1;
                if ((uint8_t)v72 == 0) {
                    v73 = (uint32_t)a4->f0x30_8 - 1;
                    v74 = v73 > 3;
                    if (!v74) {
                        if ((uint8_t)sub_140851000(((struct class_14653e240 *)(self)), 0) == 0) {
                            if ((uint8_t)sub_141431520(((struct class_14653e240 *)(self))) == 0) goto L_b126;
                        }
                        if (!v74) {
                            switch ((uint64_t)v73) {
                            case 0:
                                if ((a3->f0xfa_8 & 8) != 0) {
                                    v75 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                                    goto L_b109;
                                }
                                break;
                            case 1:
                                v76 = a4->f0xfa_8;
                                v77 = v76 > 6;
                                if (v77 || !(((uint32_t)98 >> ((uint32_t)v76 & 0x1f)) & 1)) {
                                    sub_143af2590(v69, 0, 0);
                                }
                                if (__builtin_expect(!!((uint8_t)sub_1453f8b60(((struct class_14653e240 *)(self))) != 0 && (v77 || !(((uint32_t)98 >> ((uint32_t)v76 & 0x1f)) & 1))), 0)) {
                                    v69->f0xc70_8 = v69->f0xc70_8 | 0x80;
                                    *(uint64_u *)(((char *)((void *)v69)) + 3200) = 0x3a83126f3a83126f;
                                    *(uint64_u *)(((char *)((void *)v69)) + 3208) = 0x3a83126f3a83126f;
                                }
                                break;
                            case 2:
                                v78 = a4->f0x9c_32;
                                if (__builtin_expect(!!((uint8_t)sub_144da28f0(v78) == 0), 0)) {
                                    if ((uint8_t)sub_1453f8b60(((struct class_14653e240 *)(self))) == 0) {
                                        v79 = (struct s_144fb8950_0 *)sub_144fab120(v78);
                                        if (__builtin_expect(!!(v79 != NULL), 1)) {
                                            if ((uint8_t)sub_144fb8930(v79) != 0) break;
                                        }
                                        v75 = 0;
                                        goto L_b109;
                                    }
                                }
                                break;
                            case 3:
                                if ((a3->f0x154_8 & 8) != 0) {
                                    sub_143af2590(v69, 1, 0);
                                }
                                *(ptr_u *)local_108 = a2;
                                *(uint64_u *)&local_108[8] = 0xffffffff00000000;
                                *(uint16_u *)&local_108[16] = 1;
                                if ((uint8_t)sub_140441670(a3, 0xffffffff00000000, ((struct s_140004330_32 *)(local_108))) != 0) {
                                    if ((uint8_t)sub_1453f8b60(((struct class_14653e240 *)(self))) == 0 || ((uint32_t)a3->f0xf8_64 & 0x80000) == 0) {
                                        if ((uint8_t)sub_140851100(((struct class_14653e240 *)(self))) != 0) {
                                            sub_144317b30(((struct s_140001830_35 *)(local_108)), 2);
                                            if ((uint8_t)sub_144e8f2f0(a4, ((struct s_140001830_35 *)(local_108))) != 0) break;
                                        }
                                        sub_143af2590(v69, 1, 0);
                                        v71 = 0;
                                        goto L_b126;
                                    }
                                }
                                break;
                            default:
                                __unreachable();
                            }
                        }
                        v71 = 0;
                    }
                }
            }
        L_b126:
            v69 = (struct s_143aec600_56 *)(~a3->f0xf8_64 & 0x100000080000);
            if (__builtin_expect(!!(v69 != NULL), 0)) {
                v80 = v71 == 0;
            } else {
                if ((uint8_t)sub_1453f8b60(((struct class_14653e240 *)(self))) != 0) {
                    rbp = 0;
                    return rbp;
                }
                v69 = (struct s_143aec600_56 *)sub_140851220(((struct class_14653e240 *)(self)));
                v80 = (uint8_t)(uint64_t)v69 == 0;
            }
            if (!v80) {
                rbp = 0;
                return rbp;
            }
        }
    }
    v81 = a3->f0x155_8;
    if (((v81 == 9) | ((a2->f0x154_8 & 8) == 0)) != 0) {
        v82 = v81;
    } else {
        if ((a3->f0x154_8 & 8) != 0) {
            rbp = 0;
            return rbp;
        }
        *(uint64_u *)local_108 = 0;
        *(uint64_u *)&local_108[8] = 0xffffffff00000000;
        *(uint16_u *)&local_108[16] = 257;
        sub_144e43930(a3, ((struct s_14016a100_0 *)(local_e8)));
        v83 = sub_140441670(a3, *(uint64_u *)local_e8, ((struct s_140004330_32 *)(local_108)));
        if ((uint8_t)v83 == 0 && (a3->f0x1d_8 & 2) == 0) {
            rbp = 0;
            return rbp;
        }
        v82 = a3->f0x155_8;
    }
    if ((self->f0x304_8 & 4) != 0 && v82 != 9) {
        v84 = *(uint128_u *)&g_14ab440c8;
        *(uint64_u *)&local_108[16] = *(uint64_u *)&g_14ab440d8;
        *(uint128_t *)local_108 = v84;
        sub_144e43930(a3, ((struct s_14016a100_0 *)(local_e8)));
        if (__builtin_expect(!!((uint8_t)sub_140441670(a3, *(uint64_u *)local_e8, ((struct s_140004330_32 *)(local_108))) == 0 && (a3->f0x1d_8 & 2) == 0), 1)) {
            rbp = 0;
            return rbp;
        }
    }
    if ((self->f0x304_8 & 8) != 0) {
        v85 = a3->f0x1a_8;
        v86 = (a3->f0x1c_8 & 8) == 0;
        if (__builtin_expect(!!((v85 & 0x10) != 0 || ((v85 >> 5) & v86) != 0 || a3->f0x28_64 != 0), 0)) {
            rbp = 0;
            return rbp;
        }
    }
    v87 = v22->f0x9c_32;
    if (sub_144eaa530(v87) != 0 && a2->f0x156_8 != 1 && a3->f0x155_8 != 1) {
        rbp = 0;
        return rbp;
    }
    if ((uint8_t)sub_144eaa590(v87) != 0 && (~a3->f0xf8_32 & 0x80000002) == 0) {
        rbp = 0;
        return rbp;
    }
    sub_1402c5300(local_108, ((struct s_14002cd70_0 *)(a2)));
    v88 = *(uint32_u *)local_108;
    v89 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v88 << 4);
    if (*(uint16_u *)(v89 + 8) != (uint16_t)(v88 >> 16)) {
        v90 = v87;
    } else {
        v91 = *(uint64_u *)v89;
        local_110 = v91;
        if (v91 == 0) {
            v90 = v87;
        } else {
            local_120 = (uint64_t)a2;
            sub_1402c5300(local_108, ((struct s_14002cd70_0 *)(a2)));
            v92 = *(uint64_u *)local_108;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5002) != 1) {
                v90 = ((uint64_t)v87 & 0xffffffffffffff00) | 255;
                v93 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v92 << 4);
                if (*(uint16_u *)(v93 + 8) != (uint16_t)(v92 >> 16)) {
                    v94 = 255;
                } else {
                    v95 = ((struct s_143aec600_65 *)(*(ptr_u *)v93));
                    if (v95 == NULL) {
                        v94 = 255;
                    } else {
                        v96 = (struct s_143aec600_66 *)v95->f0x20_64;
                        if (v96 == NULL) {
                            v94 = 255;
                        } else if ((v96->f0x26e_8 & 2) == 0) {
                            v94 = 255;
                        } else {
                            v97 = sub_145022fb0(((struct class_14667ad00 *)(v96)), v92);
                            v90 = (uint32_t)v97;
                            v94 = (uint8_t)v97 != 255 ? (uint32_t)(uint8_t)((uint8_t)v97 + 1) : 255;
                        }
                    }
                }
            } else {
                v98 = (void *)sub_1402c4ea0(((struct s_14002cd70_0 *)(local_110)));
                v99 = (void *)VCALL(v98, 3)(v98);
                v100 = (struct s_140004b40_0 *)VCALL(v99, 133)(v99);
                if (v100 != NULL) {
                    sub_140004b40(v100);
                }
                v101 = (struct s_140004b40_0 *)VCALL(v98, 133)(v98);
                if (v101 != NULL && v101 != v100) {
                    sub_144d9dab0(v100);
                    sub_140004b40(v101);
                    v100 = v101;
                }
                v90 = ((uint64_t)v98 & 0xffffffffffffff00) | 255;
                v102 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v92 << 4);
                if (*(uint16_u *)(v102 + 8) != (uint16_t)(v92 >> 16)) {
                    v94 = 255;
                } else {
                    v103 = ((struct s_143aec600_62 *)(*(ptr_u *)v102));
                    if (v103 == NULL) {
                        v94 = 255;
                    } else {
                        v104 = (struct s_143aec600_63 *)v103->f0x20_64;
                        if (v104 == NULL) {
                            v94 = 255;
                        } else if ((v104->f0x26e_8 & 2) == 0) {
                            v94 = 255;
                        } else {
                            v105 = sub_145022fb0(((struct class_14667ad00 *)(v104)), v92);
                            v90 = (uint32_t)v105;
                            v94 = (uint8_t)v105 != 255 ? (uint32_t)(uint8_t)((uint8_t)v105 + 1) : 255;
                        }
                    }
                }
                if (v100 != NULL) {
                    sub_144d9dab0(v100);
                }
            }
            v106 = (struct s_143aec600_67 *)local_120;
            v107 = (uint8_t)v90 != v94;
            v108 = (uint8_t)v90 != 0;
            if (local_110 != (uint64_t)a3 && (v108 & v107) == 0) {
                if (a3->f0x38_64 != 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v109 = (void *)*(uint64_t __seg_gs *)0x58;
                        v110 = *(uint64_u *)v109 + 4840;
                        if (*(uint8_t *)(*(uint64_u *)(((char *)(v109)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v110 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
                    }
                    if (__builtin_expect(!!(*(uint16_u *)v110 != 0), 0)) {
                        v111 = 0xffffffff;
                    } else {
                        local_130 = (uint64_t)v22;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v112 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                        if (*(uint16_u *)v112 == 0) {
                            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                        }
                        local_128 = (uint64_t)a4;
                        local_118 = (uint64_t)self;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        *(uint16_u *)v112 = *(uint16_u *)v112 + 1;
                        v113 = (struct s_143aec600_39 *)a3->f0x38_64;
                        if (v113 == NULL) {
                            v111 = 0xffffffff;
                            v22 = (struct s_143aec600_1 *)local_130;
                            a4 = (struct s_143aec600_3 *)local_128;
                            self = (struct class_146528920 *)local_118;
                            v106 = (struct s_143aec600_67 *)local_120;
                            v90 = 0;
                            goto L_b209;
                        }
                        v114 = (void *)*(uint64_t __seg_gs *)0x58;
                        v115 = v113->f0xa8_64;
                        v116 = ((struct s_1400882c0_2 *)(*(ptr_u *)v114));
                        v117 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v114)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v118 = v117->f0x8_8;
                        v111 = 0;
                        v119 = ((struct s_140038110_0 *)(((char *)((void *)v116)) + 4848));
                        for (;;) {
                            if (v118 == 0) {
                                sub_1455db994();
                                v120 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v118 = v120->f0x8_8;
                            }
                            v121 = v116->f0x12ea_16;
                            if (__builtin_expect(!!(v111 >= v121), 1)) {
                                if (v118 == 0) {
                                    sub_1455db994();
                                    v122 = v116->f0x12ea_16;
                                    self = (struct class_146528920 *)local_118;
                                    a4 = (struct s_143aec600_3 *)local_128;
                                    v123 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v116->f0x12ea_16 = (uint32_t)v122 + 1;
                                    if (v123->f0x8_8 != 0) {
                                        v90 = v122;
                                    } else {
                                        sub_1455db994();
                                        v90 = v122;
                                    }
                                } else {
                                    self = (struct class_146528920 *)local_118;
                                    a4 = (struct s_143aec600_3 *)local_128;
                                    v116->f0x12ea_16 = v121 + 1;
                                    v90 = v121;
                                }
                                v124 = (void *)v113->f0xa8_64;
                                v22 = (struct s_143aec600_1 *)local_130;
                                v125 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v90 << 4);
                                *(ptr_u *)(v125 + 4848) = v124;
                                *(uint16_u *)(v125 + 4856) = 1;
                                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v124)) + 8)));
                                v111 = (uint16_t)v90;
                                break;
                            }
                            if (v118 == 0) {
                                sub_1455db994();
                                v126 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v118 = v126->f0x8_8;
                            }
                            if (v119->f0x0_64 == v115) {
                                v119->f0x8_16 = v119->f0x8_16 + 1;
                                v90 = v121;
                                v22 = (struct s_143aec600_1 *)local_130;
                                a4 = (struct s_143aec600_3 *)local_128;
                                self = (struct class_146528920 *)local_118;
                                break;
                            }
                            v111 = v111 + 1;
                            v119 = ((struct s_140038110_0 *)(((char *)((void *)v119)) + 16));
                        }
                        v106 = (struct s_143aec600_67 *)local_120;
                    }
                    v127 = (struct s_143aec600_39 *)a3->f0x38_64;
                    if (v127 == NULL) {
                        v90 = 0;
                    } else {
                        v128 = ((struct s_1400b0050_34 *)(*(ptr_u *)(local_110 + 56)));
                        if (v128 == NULL) {
                            v90 = 0;
                        } else {
                            v90 = (v90 & 0xffffffffffffff00) | (uint8_t)(v127->f0xa8_64 == v128->f0xa8_64);
                        }
                    }
                L_b209:
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint16_u *)v110 == 0) {
                        if ((int32_t)v111 >= 0) {
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                sub_1455db994();
                            }
                            v129 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v111 << 4);
                            v130 = (void *)(v129 + 4856);
                            v131 = *(uint16_u *)v130;
                            *(uint16_u *)v130 = v131 - 1;
                            if (v131 == 1) {
                                v132 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v129 + 4848)));
                                v133 = v132->f0x20_64;
                                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                    v134 = ((struct s_1400882c0_2 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                    v134->f0x1440_8 = 1;
                                    v135 = sub_1400063f0();
                                    v134->f0x1438_64 = v135;
                                } else {
                                    v135 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                                }
                                if (v135 != v133) {
                                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v132)) + 8)));
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v136 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                                *(uint16_u *)v136 = *(uint16_u *)v136 - 1;
                            }
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v137 = (void *)*(uint64_t __seg_gs *)0x58;
                            v138 = *(uint64_u *)v137 + 4976;
                            v139 = (uint32_t)*(uint16_u *)v138 - 1;
                            v140 = *(uint8_t *)(*(uint64_u *)(((char *)(v137)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            *(uint16_u *)v138 = v139;
                            if (v140 != 0) {
                                v141 = v139;
                            } else {
                                sub_1455db994();
                                v141 = *(uint16_u *)v138;
                            }
                        } else {
                            v142 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                            v143 = (uint32_t)*(uint16_u *)v142 - 1;
                            *(uint16_u *)v142 = v143;
                            v141 = v143;
                        }
                        if (v141 == 0) {
                            v144 = *(uint64_u *)&g_14a95ded0;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                v145 = ((struct s_1400882c0_2 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v145->f0x1440_8 = 1;
                                v146 = sub_1400063f0();
                                v145->f0x1438_64 = v146;
                            } else {
                                v146 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v146 != v144) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                            }
                        }
                    }
                    if ((uint8_t)v90 != 0) goto L_b238;
                }
                v147 = (struct s_143aec600_85 *)local_110;
                v148 = (struct s_143aec600_86 *)v147->f0x48_64;
                if (((v148 == NULL) | ((v147->f0x154_8 & 1) == 0)) == 0 && v148->f0x30_8 == 2) {
                    v149 = (struct s_143aec600_87 *)sub_140f47100(v148->f0x9c_32);
                    if (v149 != NULL) {
                        v150 = v149->f0x55c_f32;
                        if (v150 > 0.0f) {
                            v151 = *(uint128_t *)(((char *)((void *)v106)) + 128);
                            v152 = *(uint128_t *)(((char *)((void *)v106)) + 80);
                            v153 = *(uint128_t *)(((char *)((void *)v106)) + 112);
                            v154 = *(uint128_t *)(((char *)((void *)v106)) + 96);
                            v155 = (struct s_143aec600_88 *)local_110;
                            v156 = ((struct s_14029af50_34 *)(*(ptr_u *)(v106->f0x8_64 + 32)));
                            v157 = *(uint128_t *)&v155->f0x70_32;
                            v158 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v151, v151, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v159 = v_shuffle32x4(v154, 0, 0, 4, 1, 5);
                            v160 = v_shuffle32x4(v152, v153, 0, 4, 1, 5);
                            v161 = v155->f0x70_32;
                            v162 = v155->f0x74_32;
                            v163 = v155->f0x78_32;
                            v164 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v152, v153, 2, 6, 3, 7), v_shuffle32x4(v154, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v163, v163, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v160, v159, 2, 6, 3, 7), v_shuffle32x4(v162, v162, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v160, v159, 0, 4, 1, 5), v_shuffle32x4(v161, v161, 0, 0, 0, 0)))));
                            v165 = v_shuffle32x4(v_fmul32x4(v164, v164), 0, 0, 1, 2, 7);
                            v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
                            v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                            v168 = rsqrtps(v167);
                            v169 = v_select32x4(v_fcmp_olt32x4(0, v167), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v168, v168), v167), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v168, v168), v164), u128(0x3f80000000000000, 0x3f800000));
                            *(uint128_t *)local_e8 = v169;
                            VCALL(v156, 20)(v156, local_e8, local_108, u128(0x3f80000000000000, 0x3f800000));
                            v170 = v156->f0x2c_32;
                            v171 = v_fmuladd32x4(v169, v_shuffle32x4(v170, v170, 0, 0, 0, 0), *(uint128_u *)local_108);
                            v172 = (uint32_t)v171;
                            v173 = *(uint128_t *)(((char *)((void *)v155)) + 128);
                            v174 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v173, v173, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v175 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v174, v174, 1, 3), v173), v_fmuladd32x4(v_fneg32x4(v153), v_shuffle32x4(v171, v171, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v154, v_shuffle32x4(v171, v171, 1, 1, 5, 5), v_fmuladd32x4(v152, v_shuffle32x4(v172, v172, 0, 0, 0, 0), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v158, v158, 1, 3), v151)))))), v157), 0, 0, 1, 2, 7);
                            v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7))) > as_f32((uint32_t)sub_140af7390(v148, 0)) - v150) {
                                rbp = 0;
                                return rbp;
                            }
                            v90 = 0;
                        }
                    }
                }
            }
        }
    }
L_b238:
    rbp = (v90 & 0xffffffffffffff00) | 1;
    if (a4 == NULL) {
        return rbp;
    }
    v177 = (struct s_143aec600_91 *)sub_144f515e0(((struct class_1462e68f0 *)(v22)));
    if (v177->f0x30_8 == 2) {
        if ((v177->f0xfa_8 & 0xfe) == 12) {
            v178 = a4->f0x30_8;
            if (v178 == 4) {
                v179 = (struct s_143aec600_92 *)sub_144f515e0(((struct class_1462e68f0 *)(a4)));
                if (v179->f0x30_8 != 2 || (void *)v179 == v177) goto L_143aeda7c;
                v180 = v179->f0xfa_8;
            } else {
                if (v178 != 2 || (void *)v177 == a4) goto L_143aeda7c;
                v180 = a4->f0xfa_8;
            }
            if ((v180 & 0xfe) == 12) {
                rbp = 0;
                return rbp;
            }
        }
    }
L_143aeda7c:
    v181 = a4->f0x30_8;
    if (__builtin_expect(!!(v181 == 4), 1)) {
        v182 = self->f0x304_32;
        if (__builtin_expect(!!((v182 >> 18) & 1), 0)) {
            v183 = (struct s_143aec600_95 *)sub_144dd11e0(a4->f0x9c_32);
            if (v183 != NULL && (v183->f0x306_8 & 4) != 0) {
                rbp = 0;
                return rbp;
            }
        }
        if (__builtin_expect(!!(!((v182 >> 20) & 1)), 1)) {
            return rbp;
        }
        v184 = (struct s_143aec600_96 *)sub_144dd11e0(a4->f0x9c_32);
        if (v184 == NULL) {
            return rbp;
        }
        v185 = v184->f0x27c_32;
        v186 = (uint64_t)v185 & 0x1ffff;
        if (v186 == 0x1ffff) {
            return rbp;
        }
        v187 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v185 >> 17) & 0x1f) << 3))));
        if (v187 == NULL) {
            return rbp;
        }
        v188 = *(uint32_u *)(v187->f0x28_64 + (v186 << 2));
        if (((v188 >> 17) & 0x3ff) != v185 >> 22) {
            return rbp;
        }
        v189 = v187->f0x30_32;
        if ((v188 & v189) != v189) {
            return rbp;
        }
        v190 = v187->f0x0_64;
        if (v190 == 0) {
            return rbp;
        }
        v191 = v190 + (uint32_t)v186 * v187->f0x8_32;
        if ((uint8_t)sub_143be3a00(self->f0x14c_32, ((void *)(self->f0x150_64)), ((void *)(v191))) == 0) {
            return rbp;
        }
        if ((uint8_t)sub_143be3a00(v184->f0x14c_32, ((void *)(v184->f0x150_64)), ((void *)(v191))) == 0) {
            return rbp;
        }
    } else if (v181 == 3) {
        v192 = (struct s_143aec600_93 *)sub_144f515e0(((struct class_1462e68f0 *)(v22)));
        if (v192->f0x30_8 != 2 || (v192->f0xfa_8 & 0xfe) != 12) {
            return rbp;
        }
        if ((*(uint8_t *)(((char *)(sub_144e2a320(v192->f0x9c_32))) + 20) & 8) == 0) {
            return rbp;
        }
        if ((v22->f0x103_8 & 1) == 0) {
            return rbp;
        }
    } else {
        if (v181 != 2) {
            return rbp;
        }
        v193 = self->f0x284_32;
        v194 = (uint64_t)v193 & 0x1ffff;
        if (v194 != 0x1ffff) {
            v195 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v193 >> 17) & 0x1f) << 3))));
            if (v195 == NULL) {
                v196 = 0;
            } else {
                v197 = v195->f0x30_32;
                v198 = *(uint32_u *)(v195->f0x28_64 + (v194 << 2));
                v196 = (((v193 >> 22) ^ ((v198 >> 17) & 0x3ff)) | ((v198 & v197) ^ v197)) == 0 ? v195->f0x8_32 * (uint32_t)v194 + v195->f0x0_64 : 0;
            }
        } else {
            v196 = 0;
        }
        if (v196 != (uint64_t)a4 || self->f0x280_32 != 1) {
            return rbp;
        }
        if (sub_144dc40b0(a4->f0x9c_32) == 0) {
            return rbp;
        }
    }
    rbp = 0;
    return rbp;
L_b109:
    sub_143af2590(v69, v75, 0);
    v69->f0xc70_8 = v69->f0xc70_8 | 0x80;
    *(uint64_u *)(((char *)((void *)v69)) + 3200) = 0x3f0000003f000000;
    *(uint64_u *)(((char *)((void *)v69)) + 3208) = 0x3f0000003f000000;
    v71 = 0;
    goto L_b126;
}

uint64_t class_146528920::vf29(struct s_140618740_0 *a2)
{
    void *v1;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(*(uint64_u *)(((char *)(v1)) + 56) == (uint64_t)a2), 0)) {
        v1 = (void *)sub_140618740(a2);
        if (v1 != NULL) {
            return sub_142d8fd20(((uint64_t)(v1)));
        }
    }
    return (uint64_t)v1;
}

void class_146528920::vf33(struct s_14002cd70_0 *a2, uint32_t a3, struct s_14002cd70_0 *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint64_t a9)
{
    uint8_t v1, v2, v13, v14, v15;
    void *v3;
    struct s_143aedda0_32 *v4;
    uint64_t v5, v7, v8, v11, v20, v22, v23, v24, v26, v27, v29;
    struct s_143aedda0_34 *v6;
    int16_t v9, v10, v18;
    uint32_t v12, v16, v21, v25, v30;
    struct s_143aedda0_33 *v17;
    struct s_143aedda0_35 *v19;
    struct s_143aedda0_36 *v28;
    uint64_t local_78;
    uint8_t local_70[12];
    uint8_t local_60[32];

    v1 = a7;
    v2 = v1;
    if (v1 != 0) {
        v3 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
        if (sub_144e258f0(((struct s_1400016d0_33 *)(v3))) == (uint64_t)a2) {
            v4 = (struct s_143aedda0_32 *)sub_144ed8740(*(uint32_u *)(((char *)(v3)) + 156));
            if (v4 != NULL && (v4->f0x5c_8 & 0x10) != 0) {
                if ((uint8_t)sub_144ffea40(v4->f0x54_32) != 0) {
                    sub_140a9ae40(((struct s_1400016d0_33 *)(v3)), 1, 0, 0);
                }
            }
            if (a4 != NULL) {
                sub_142bf78e0(((struct class_1462e6510 *)(v3)), __noarg);
            }
        }
        if ((*(uint8_t *)(((char *)(v3)) + 257) & 0x10) != 0) {
            if ((uint8_t)sub_14501d380(*(uint32_u *)(((char *)(v3)) + 156)) == 0) {
                *(ptr_u *)local_60 = &local_78;
                local_78 = (uint64_t)v3;
                *(ptr_u *)&local_60[8] = (void *)sub_143aef230;
                *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_60)));
            }
        }
        sub_14143e8b0(this);
        sub_142ffbdd0(((struct s_1400016d0_33 *)(v3)), (uint16_t)a3);
    }
    if (a4 != NULL) {
        if ((a4->f0xfa_8 & 8) != 0) {
            v5 = sub_1454e3ba0(((struct s_14002cd70_38 *)(a4->f0x170_64)), (uint16_t)a3);
            v6 = (struct s_143aedda0_34 *)a4->f0x1a8_64;
            v7 = (uint32_t)v5 << 2;
            v8 = (int64_t)(int16_t)a3 * 112 + v6->f0x20_64;
            v9 = *(uint16_u *)(v8 + ((int64_t)*(int32_u *)(g_1466c7130 + v7) << 1) + 26);
            v10 = *(uint16_u *)(v8 + ((int64_t)*(int32_u *)(g_146161460 + v7) << 1) + 26);
            if (v9 >= v10) {
                v11 = v9;
            } else {
                v11 = v9;
                for (;;) {
                    if (((uint16_t (*)(FD_ANYARGS))VCALL(a4, 129))(a4, (uint32_t)v11)   != 0xffff) break;
                    v12 = (uint32_t)v11 + 1;
                    if (v10 == (uint16_t)v12) goto L_b35;
                    v11 = v12;
                }
            }
            if ((uint16_t)v11 < v10) {
                v13 = 0;
                for (;;) {
                    v14 = ((*(uint8_t *)(v6->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v11 * 5) << 4) + 58) & 8) >> 3) | v13;
                    v15 = v14;
                    do {
                        v16 = v11 + 1;
                        if ((uint16_t)v16 < v10) goto continue_143aedf4a;
                        v2 = a7;
                        if ((v14 & 1) == 0) goto L_b35;
                        v17 = (struct s_143aedda0_33 *)a4->f0x170_64;
                        sub_140274f60(v17, 1);
                        a4->f0xf9_8 = a4->f0xf9_8 | 0x20;
                        v18 = *(uint16_u *)(a4->f0x1a8_64 + 54);
                        v19 = (struct s_143aedda0_35 *)v17->f0x108_64;
                        if (v18 == 0) {
                            v20 = 0;
                        } else {
                            v20 = 0;
                            for (;;) {
                                if (((uint16_t (*)(FD_ANYARGS))VCALL(a4, 129))(a4, (uint32_t)v20)   != 0xffff) break;
                                v21 = (uint32_t)v20 + 1;
                                if (v18 == (uint16_t)v21) goto L_b35;
                                v20 = v21;
                            }
                        }
                        if ((uint16_t)v20 >= v18) goto L_b35;
                        for (;;) {
                            v22 = VCALL(a4, 129)(a4, (uint32_t)v20);
                            v23 = v19->f0x88_64 + ((uint32_t)(uint16_t)v22 << 4);
                            v24 = *(uint64_u *)v23;
                            if ((v24 >> 19) & 1) {
                                *(uint64_u *)v23 = v24 | 0x2000;
                            }
                            do {
                                v25 = v20 + 1;
                                if ((uint16_t)v25 >= v18) goto L_b35;
                                v26 = VCALL(a4, 129)(a4, v25);
                                v20 = (uint32_t)v20 + 1;
                            } while ((uint16_t)v26 == 0xffff);
                        }
                    continue_143aedf4a:
                        v27 = VCALL(a4, 129)(a4, v16);
                        v11 = (uint32_t)v11 + 1;
                    } while ((uint16_t)v27 == 0xffff);
                    v13 = v15;
                }
            }
        }
    }
L_b35:
    v28 = (struct s_143aedda0_36 *)a9;
    v29 = a8;
    v30 = v28->f0x8_32;
    *(uint64_u *)local_70 = v28->f0x0_64;
    *(uint32_u *)&local_70[8] = v30;
    ((struct class_146535450 *)((struct class_146535450 *)this))->vf33(a2, a3, a4, a5, a6, v2, v29, ((uint64_t)(local_70)));
    return;
}

void class_146528920::vf45()
{
    uint64_t local_30;
    uint8_t local_28[32];

    if (this->f0x8_64 >= 16) {
        ((struct class_146535450 *)((struct class_146535450 *)this))->vf45();
        this->f0x307_8 = this->f0x307_8 & 0xfc;
        local_30 = (uint64_t)this;
        *(ptr_u *)local_28 = &local_30;
        *(ptr_u *)&local_28[8] = (void *)sub_143aef1d0;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    }
    return;
}

void class_146528920::vf46(uint64_t a2)
{
    uint64_t local_38;
    uint8_t local_30[32];

    ((struct class_146535450 *)((struct class_146535450 *)this))->vf46(a2);
    if (a2 != 0) {
        *(ptr_u *)local_30 = &local_38;
        local_38 = (uint64_t)this;
        *(ptr_u *)&local_30[8] = (void *)sub_143aef170;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    }
    return;
}

int32_t class_146528920::vf49(struct s_14002cd70_0 *a2, struct s_142d84c50_1 *a3)
{
    uint64_t rbx;
    uint64_t v1, v14, v18, v21, v29, v30;
    struct s_143aee150_32 *v2;
    struct s_143aee150_33 *v3;
    struct s_143aee150_34 *v4;
    struct s_143aee150_35 *v5, *v6;
    struct s_143aee150_36 *v7;
    uint32_t v8, v13, v15, v16, v17, v25, v34;
    struct s_143aee150_37 *v9;
    uint8_t v10, v12, v19, v32;
    void *v11;
    struct s_143aee150_40 *v20;
    struct s_143aee150_42 *v22;
    int16_t v23, v24;
    struct s_143aee150_48 *v26;
    int32_t v27;
    struct s_143aee150_44 *v28;
    struct s_1450718c0_0 *v31;
    struct s_143aee150_47 *v33;
    uint128_t v35, v36, v37;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;

    if (__builtin_expect(!!((uint8_t)((struct class_146535450 *)((struct class_146535450 *)this))->vf49(a2, a3) == 0), 1)) {
        return 0;
    }
    v1 = this->f0x8_64;
    if ((uint8_t)sub_1453f8b60(((struct class_14653e240 *)(this))) != 0 && a3->f0x10_8 == 22) {
        return 0;
    }
    v2 = (struct s_143aee150_32 *)sub_1402c4ea0(a2);
    v3 = (struct s_143aee150_33 *)v2->f0x48_64;
    if (((v3 == NULL) | ((v2->f0x154_8 & 1) == 0)) == 0 && v3->f0x30_8 == 2) {
        v4 = (struct s_143aee150_34 *)sub_144da0df0(v3->f0x9c_32);
        if (v4 != NULL && (v4->f0x28_8 & 4) != 0) {
            return 0;
        }
    }
    v5 = (struct s_143aee150_35 *)sub_144e67260(this->f0x120_32);
    if (v5 == NULL) {
        v6 = v5;
    } else {
        v6 = (struct s_143aee150_35 *)sub_145406060(v5->f0x9c_32);
        if (v6 != NULL && v6->f0x98c_8 != 0) {
            return 0;
        }
    }
    v7 = (struct s_143aee150_36 *)a3->f0x0_64;
    v8 = (rbx & 0xffffffffffffff00) | 1;
    if (v7 == NULL) {
        return v8;
    }
    v9 = (struct s_143aee150_37 *)v7->f0x48_64;
    if (__builtin_expect(!!(((v9 == NULL) | ((v7->f0x154_8 & 1) == 0)) != 0), 0)) {
        return v8;
    }
    v10 = v9->f0x30_8;
    v11 = (void *)(v1 & 0xfffffffffffffff0);
    if (v10 != 3) {
        v12 = v10;
    } else {
        if (__builtin_expect(!!(*(uint16_u *)(((char *)(v11)) + 192) == 12 || *(uint16_u *)(((char *)(v11)) + 194) == 12), 0)) {
            return v8;
        }
        if (v7->f0x155_8 == 9) {
            local_58 = sub_144e63d10(v9->f0x9c_32);
            sub_1451986d0(a2, ((struct s_1402c5990_0 *)(&local_48)));
            if ((uint8_t)sub_14171fdf0(((struct s_1401f7500_45 *)(local_58)), ((struct s_1400016d0_33 *)(v11)), a2, local_48, ((uint64_t)(local_50))) != 0 && *(uint8_t *)local_50 != 0) {
                return 0;
            }
        }
        v13 = v9->f0x9c_32;
        local_58 = ((uint64_t)(sub_1450f21c0(v13)));
        v14 = sub_144e238f0(v13);
        v15 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v14 == 0 && (v7->f0x1d_8 & 2) == 0) {
            if ((uint8_t)sub_144ed25e0(v13) == 0) {
                v15 = 0;
            } else {
                v16 = *(uint32_u *)(((char *)(sub_144f03110(v13))) + 80);
                v15 = (uint32_t)sub_14296bbb0(v16);
            }
        }
        v17 = a3->f0x8_32;
        v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v17 << 4);
        if (*(uint16_u *)(v18 + 8) != (uint16_t)(v17 >> 16)) {
            v19 = 0;
        } else {
            v20 = ((struct s_143aee150_40 *)(*(ptr_u *)v18));
            if (v20 == NULL) {
                v19 = 0;
            } else {
                v21 = v20->f0xf8_64;
                v22 = ((struct s_14012c050_35 *)(*(ptr_u *)(v20->f0x8_64 + 32)));
                if (v22->f0x10_8 == 6) {
                    v23 = a3->f0xc_16;
                    if (v23 != 0xfffe) {
                        if (v22->f0x88_64 != 0) {
                            v24 = (uint16_t)sub_1403dc2f0(v20, v23);
                            if (v24 == 0xffff) {
                                v15 = v15;
                                v19 = 0;
                                goto L_b34;
                            }
                            v21 = v21 & *(uint64_u *)(v22->f0x88_64 + ((uint32_t)v24 << 4));
                            v15 = v15;
                        }
                    }
                }
                if (__builtin_expect(!!((v21 >> 19) & 1), 0)) {
                    v25 = v9->f0x9c_32;
                    if ((uint8_t)sub_140441360(v25) == 0) {
                        v19 = 0;
                    } else {
                        v26 = (struct s_143aee150_48 *)sub_1453a7e30(((struct s_1403e5eb0_0 *)(sub_144dd79f0(v25))), 0);
                        v19 = v26->f0x70_32 != 0;
                    }
                    v15 = v15;
                } else {
                    v19 = 0;
                }
            }
        }
    L_b34:
        if (__builtin_expect(!!(((uint8_t)v15 | v19) != 0), 0)) {
            v12 = v9->f0x30_8;
        } else {
            if (local_58 != 0) {
                v27 = *(uint32_u *)(local_58 + 1196) << 28;
                if (v27 > 536870912) {
                    v12 = v9->f0x30_8;
                    goto L_b41;
                }
            }
            v28 = (struct s_143aee150_44 *)sub_144fdf400(v9->f0x9c_32);
            if (v28 != NULL) {
                v29 = sub_1406d87b0(v28->f0x6080_16);
                if ((int32_t)v29 > 9) {
                    v12 = v9->f0x30_8;
                    goto L_b41;
                }
            }
            v30 = sub_140ddcc80(v9, ((struct s_1400016d0_33 *)(v11)));
            if (__builtin_expect(!!((uint8_t)v30 != 0), 0)) {
                return 0;
            }
            v12 = v9->f0x30_8;
        }
    }
L_b41:
    if (v12 != 2 || *(int16_u *)(*(uint64_u *)*(uint64_u *)(v9->f0x20_64 + 248) + 534) < 0) {
        return v8;
    }
    v31 = (struct s_1450718c0_0 *)sub_144eb3750(v9->f0x9c_32);
    if (v31 == NULL) {
        v32 = 0;
    } else {
        v33 = (struct s_143aee150_47 *)sub_1450718b0(v31, 1);
        if (v33 == NULL) {
            v32 = 0;
        } else {
            sub_14501bda0(v33->f0x308_64, v33->f0x2a45_8, local_50, v33->f0x2cbc_16, v33->f0x2cbe_8);
            v34 = *(uint32_u *)&g_14a9b3f50;
            v35 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_50))))), v34);
            if (!(0.0f > as_f32((uint32_t)v35))) {
                v32 = 0;
            } else {
                v32 = 1;
            }
        }
    }
    if (v5 != NULL) {
        return v8;
    }
    v36 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)(v11)) + 96), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    if (0.9f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) || ((v32 | this->f0x305_8) & 1) != 0) {
        return v8;
    }
    if ((this->f0x308_8 & 2) == 0) {
        return v8;
    }
    return 0;
}

void class_146528920::vf53(struct s_14002cd70_0 *a2, struct s_140003c30_33 *a3)
{
    void *v1, *v2, *v9, *v10;
    uint8_t v3;
    bool v4;
    uint32_t v5, v7, v11, v13;
    struct s_143aee530_32 *v6;
    uint64_t v8, v12;
    struct s_143aee880_0 *v14;
    struct s_1405d2f10_0 *v15;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_50[32];

    a2->f0x19_8 = a2->f0x19_8 | 4;
    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_140324010(((struct s_140324010_0 *)(v1))) == 0) {
        a2->f0x9c_8 = a2->f0x9c_8 | 1;
    }
    if (a3->f0x10_8 != 8) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 46))(a2)   != 0) {
            return;
        }
    }
    ((struct class_146535450 *)((struct class_146535450 *)this))->vf53(a2);
    v2 = *(ptr_u *)(((char *)(v1)) + 32);
    if ((this->f0x305_8 & 8) == 0 && a2->f0x156_8 == 1) {
        v3 = a2->f0x1a_8;
        v4 = (a2->f0x1c_8 & 8) == 0;
        if ((v3 & 0x30) == 0) {
            if (((v3 >> 5) & v4) == 0 && a2->f0x28_64 == 0) {
                if (a3->f0x10_8 == 10) {
                    local_68 = 0;
                    sub_1443e0e00(((struct s_1400016d0_33 *)(v1)), &local_68);
                }
                if (*(uint16_u *)(((char *)(v1)) + 192) != 12 && *(uint16_u *)(((char *)(v1)) + 194) != 12 && (*(uint8_t *)(((char *)(v2)) + 80) & 8) != 0) {
                    class_1462e68f0__vf65((struct class_1462e68f0 *)v1, local_78);
                    sub_143a91280(local_78);
                }
                this->f0x305_8 = this->f0x305_8 | 8;
            }
        }
    }
    if ((*(uint8_t *)(((char *)(v2)) + 155) & 1) != 0) {
        if ((uint8_t)sub_144fbbe40(*(uint32_u *)(((char *)(v1)) + 180), *(uint32_u *)(((char *)(v1)) + 204)) != 0) {
            sub_142bf89c0(((struct class_1462e6510 *)(v1)), 2);
        }
    }
    if (v1 == NULL) {
        v5 = 0x1ffff;
    } else {
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v7 = (uint32_t)(((uint64_t)v1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    }
    if ((uint8_t)sub_1407f25f0(((struct s_1400016d0_33 *)(v1))) != 0) {
        *(ptr_u *)local_50 = &local_7c;
        local_7c = v5;
        *(ptr_u *)&local_50[8] = (void *)sub_143aee7e0;
        *(ptr_u *)&local_50[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_50)));
    }
    v8 = sub_1402c4ea0(a2);
    if ((*(uint8_t *)(v8 + 26) & 0x20) == 0 || (*(uint8_t *)(v8 + 28) & 8) != 0) {
        this->f0x305_8 = this->f0x305_8 | 4;
    }
    v9 = ((char *)(v1)) + 192;
    if (*(uint16_u *)v9 == 12 || *(uint16_u *)(((char *)(v1)) + 194) == 12) {
        this->f0x30c_8 = this->f0x30c_8 | 2;
        if (*(uint16_u *)v9 == 12 || *(uint16_u *)(((char *)(v1)) + 194) == 12) goto L_b33;
    }
    if ((uint8_t)sub_1401e0da0(((struct s_1400016d0_33 *)(v1))) != 0) {
        sub_141114ec0(((struct s_1400016d0_33 *)(v1)), 256);
    }
L_b33:
    sub_14143ea20(this);
    v10 = ((char *)(v1)) + 156;
    v11 = *(uint32_u *)v10;
    v12 = sub_144dd1230(v11);
    if (v12 == 0) {
        v13 = v11;
    } else {
        sub_1420a8ab0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 496))), v12);
        v13 = *(uint32_u *)v10;
    }
    v14 = (struct s_143aee880_0 *)sub_143aee830(v13);
    if (v14 != NULL) {
        sub_143aee880(v14);
        v13 = *(uint32_u *)v10;
    }
    v15 = (struct s_1405d2f10_0 *)sub_1450da530(v13);
    if (v15 == NULL) {
        return;
    }
    sub_1405d2f10(v15);
    return;
}

int32_t class_146528920::vf55()
{
    uint64_t v1;

    v1 = sub_140688e20(this->f0x2c_32);
    if ((uint8_t)v1 == 0) {
        return sub_1401f6610(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 56))), this);
    }
    return v1;
}

void sub_143aee7e0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_143aee7e0_32 *v2;
    void *v5;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                sub_145a4ef00(((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32))); return;
            }
        }
    }
    return;
}

void *sub_143aee830(uint32_t a1)
{
    uint16_t v1;
    struct s_143aee830_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 23) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = ((struct s_140309110_32 *)(*(ptr_u *)&g_14abbe040));
            return (void *)(v1 * v2->f0x178_64 + v2->f0x170_64);
        }
    }
    return NULL;
}

void sub_143aee880(struct s_143aee880_0 *a1)
{
    void *v1, *v5, *v7, *v8, *v26, *v28;
    uint64_t v2, v4, v6, v13, v15, v25, v27, v29, v30, v31, v34, v40, v46;
    uint8_t v3, v10, v17, v19, v32, v45, v52;
    uint32_t v9, v16, v21, v22, v33;
    struct s_143aee880_32 *v11;
    struct s_143aee880_33 *v12;
    struct s_143aee880_35 *v14;
    struct s_143aee880_36 *v18;
    struct s_1400746e0_0 *v20;
    struct s_143aee880_37 *v23;
    int32_t v24;
    uint128_t v35, v36, v37, v38, v39, v41, v42, v43, v44, v47, v48, v49, v50, v51, v53;
    uint8_t local_24b;
    uint8_t local_24a;
    uint8_t local_249[17];
    uint32_t local_238;
    uint8_t local_234[12];
    uint8_t local_228[64];
    uint8_t local_1e0[9];
    uint8_t local_1c8[12];
    uint8_t local_1b0[24];
    uint128_t local_198;
    uint128_t local_188;
    uint32_t local_178;
    uint8_t local_160[120];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = class_1462e6510__vf21((struct class_1462e6510 *)v1);
    *(uint64_u *)&local_249[1] = v2;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x859_8;
    if (v3 != 0) {
        v4 = (v2 & 0xffffffffffffff00) | v3;
    } else {
        v4 = sub_141c09890(a1);
        a1->f0x859_8 = v4;
    }
    if ((uint8_t)v4 == 0) {
        return;
    }
    if (a1->f0x24_32 == 0) {
        return;
    }
    v5 = ((char *)((void *)a1)) + 48;
    *(ptr_u *)&local_234[4] = ((char *)((void *)a1)) + 832;
    v6 = 0;
    do {
        v7 = ((char *)(v5)) + v6 * 48;
        v8 = ((char *)(v7)) + 8;
        if ((uint8_t)sub_143aeee30(((struct class_1462e6510 *)(v1)), *(uint32_u *)v8, local_249) == 0) goto continue_b31;
        *(uint32_u *)local_234 = 0xffffffff;
        sub_1400746e0(((struct class_146699e40 *)(*(uint64_u *)&local_249[1])), *(uint32_u *)v8, local_234);
        v9 = *(uint32_u *)local_234;
        if (v9 == -1) goto continue_b31;
        v10 = *(uint8_t *)local_249;
        if (__builtin_expect(!!(v10 == 1), 0)) {
            sub_14016a100(((struct s_14016a100_0 *)(local_1b0)), ((struct s_1400016d0_33 *)(v1)), *(uint32_u *)v8);
            sub_1406a2ab0(((struct s_1406a2840_0 *)(local_1e0)), *(uint64_u *)local_1b0);
            v11 = ((struct s_143aee880_32 *)(*(ptr_u *)local_1e0));
            if (v11 != NULL) {
                v12 = (struct s_143aee880_33 *)v11->f0x20_64;
                if (v12 != NULL) {
                    if ((v12->f0x26e_8 & 2) != 0) {
                        v13 = sub_1401c0010(v11, *(uint16_u *)(*(uint64_u *)(v11->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_1e0[8] * 432 + 386));
                        v14 = ((struct s_140003340_34 *)(*(ptr_u *)local_1e0));
                        if (__builtin_expect(!!(v14 == NULL), 0)) {
                            v15 = 0;
                        } else {
                            v16 = v14->f0x10_32;
                            v15 = v16 + (v16 == 0);
                        }
                        v17 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v12)), ((uint64_t)(uint16_t)v13 << 32) | v15 | 0xffff000000000000);
                        if (v17 != 255) {
                            v18 = ((struct s_1403e6060_32 *)(*(ptr_u *)(((char *)((void *)v12)) + ((uint64_t)v17 << 3) + 1048)));
                            if (v18 != NULL) {
                                v19 = v18->f0x38d_8;
                                local_238 = 0xffffffff;
                                v20 = ((struct class_146699e40 *)(*(ptr_u *)&local_249[1]));
                                v21 = *(uint32_u *)v8;
                                local_24a = v19;
                                sub_1400746e0(v20, v21, &local_238);
                                v22 = local_238;
                                if (v22 != -1) {
                                    v23 = (struct s_143aee880_37 *)sub_140c6dfb0(((struct s_1400016d0_33 *)(v1)), v22);
                                    if (v23 != NULL) {
                                        v24 = v23->f0x78_32;
                                        *(uint32_u *)&local_249[13] = v22;
                                        if (v24 != 0) {
                                            v25 = ((int64_t)v24 << 2) + ((int64_t)v24 << 3);
                                            v26 = ((char *)((void *)v23)) + 24;
                                            v27 = 0;
                                            do {
                                                v28 = ((char *)(v26)) + v27;
                                                v29 = (uint64_t)local_160 + v27;
                                                *(uint32_u *)(v29 + 8) = *(uint32_u *)(((char *)(v28)) + 8);
                                                *(uint64_u *)v29 = *(uint64_u *)v28;
                                                v27 = v27 + 12;
                                            } while (v25 != v27);
                                        }
                                        v30 = v6 << 5;
                                        if (*(uint8_t *)(*(uint64_u *)&local_234[4] + v30 + 16) == 1) {
                                            v31 = v30 + *(uint64_u *)&local_234[4];
                                            v32 = v23->f0x7d_8;
                                            local_24b = v32;
                                            v33 = *(uint32_u *)v31;
                                            sub_140c6df50(v32, &local_188);
                                            v34 = sub_144da5a50(((struct class_146699e40 *)(*(uint64_u *)&local_249[1])), *(uint32_u *)&local_249[13]);
                                            if ((uint32_t)v34 != -1) {
                                                *(v256_u *)local_228 = v256(0, 0, 0, 0);
                                                *(v256_u *)&local_228[32] = v256(0, 0, 0, 0);
                                                *(uint32_u *)local_228 = 0x3f800000;
                                                *(uint32_u *)&local_228[20] = 0x3f800000;
                                                *(uint32_u *)&local_228[40] = 0x3f800000;
                                                sub_145026220(((struct class_146699e40 *)(*(uint64_u *)&local_249[1])), (uint32_t)v34, local_228);
                                                v35 = local_188;
                                                v36 = *(uint128_t *)local_228;
                                                v37 = *(uint128_t *)&local_228[16];
                                                v38 = *(uint128_t *)&local_228[32];
                                                v39 = *(uint32_u *)(v31 + 4);
                                                sub_140c6df80(local_24b, &local_198);
                                                v40 = sub_144da5a50(((struct class_146699e40 *)(*(uint64_u *)&local_249[1])), *(uint32_u *)&local_249[13]);
                                                if ((uint32_t)v40 != -1) {
                                                    *(v256_u *)local_228 = v256(0, 0, 0, 0);
                                                    *(v256_u *)&local_228[32] = v256(0, 0, 0, 0);
                                                    *(uint32_u *)local_228 = 0x3f800000;
                                                    *(uint32_u *)&local_228[20] = 0x3f800000;
                                                    *(uint32_u *)&local_228[40] = 0x3f800000;
                                                    sub_145026220(((struct class_146699e40 *)(*(uint64_u *)&local_249[1])), (uint32_t)v40, local_228);
                                                    v41 = local_198;
                                                    v42 = *(uint128_t *)local_228;
                                                    v43 = *(uint128_t *)&local_228[16];
                                                    v44 = *(uint128_t *)&local_228[32];
                                                    v45 = local_24b;
                                                    *(uint128_t *)&local_1b0[8] = *(uint32_u *)(v31 + 8);
                                                    sub_14249d2d0(v45, local_1c8);
                                                    v46 = sub_144da5a50(((struct class_146699e40 *)(*(uint64_u *)&local_249[1])), *(uint32_u *)&local_249[13]);
                                                    if ((uint32_t)v46 != -1) {
                                                        v47 = (uint32_t)v35;
                                                        v48 = (uint32_t)v41;
                                                        *(v256_u *)local_228 = v256(0, 0, 0, 0);
                                                        *(v256_u *)&local_228[32] = v256(0, 0, 0, 0);
                                                        *(uint32_u *)local_228 = 0x3f800000;
                                                        *(uint32_u *)&local_228[20] = 0x3f800000;
                                                        *(uint32_u *)&local_228[40] = 0x3f800000;
                                                        sub_145026220(((struct class_146699e40 *)(*(uint64_u *)&local_249[1])), (uint32_t)v46, local_228);
                                                        v49 = *(uint32_u *)local_1c8;
                                                        v50 = *(uint32_u *)&local_1c8[4];
                                                        v51 = *(uint32_u *)&local_1c8[8];
                                                        v52 = local_24a;
                                                        v53 = *(uint32_u *)&local_1b0[8];
                                                        *(uint128_t *)local_228 = v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), *(uint128_u *)&local_228[32], v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), *(uint128_u *)&local_228[16], v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)local_228))), v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), v44, v_fmuladd32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), v43, v_fmul32x4(v42, v_shuffle32x4(v48, v48, 0, 0, 0, 0)))), v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v38, v_fmuladd32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v37, v_fmul32x4(v36, v_shuffle32x4(v47, v47, 0, 0, 0, 0)))), v_shuffle32x4((uint128_t)v33, (uint128_t)v33, 0, 0, 0, 0))));
                                                        sub_1447c1800(((struct class_14667ad00 *)(v12)), v52, local_228);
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
            sub_1406a2840(((struct s_1406a2840_0 *)(local_1e0)));
        } else {
            if (v10 != 0) goto continue_b31;
            local_178 = 0;
            if ((uint8_t)sub_1438fddc0(((struct s_14002ca80_1 *)(a1->f0x10_64)), ((struct class_146699e40 *)(*(uint64_u *)&local_249[1])), *(uint16_u *)(((char *)(v7)) + 4), &local_178) == 0) break;
            sub_140b38ca0(((struct s_1400016d0_33 *)(v1)), v9, local_178, *(uint32_u *)(*(uint64_u *)&local_234[4] + (v6 << 5)), 0);
        }
    continue_b31:
        v6 = v6 + 1;
    } while (v6 < a1->f0x24_32);
    return;
}

int8_t sub_143aeee30(struct class_1462e6510 *a1, uint32_t a2, void *a3)
{
    struct s_1400746e0_0 *v1;
    uint32_t v2;
    struct s_143aeee30_32 *v3;
    int32_t v4;
    uint64_t v5;
    uint32_t local_9c;
    uint8_t local_98[117];

    v1 = (struct s_1400746e0_0 *)class_1462e6510__vf21(a1);
    if (v1 == NULL) {
        return 0;
    }
    local_9c = 0xffffffff;
    sub_1400746e0(v1, a2, &local_9c);
    v2 = local_9c;
    if (v2 == -1) {
        return 0;
    }
    v3 = (struct s_143aeee30_32 *)sub_140c6dfb0(((struct s_1400016d0_33 *)(a1)), v2);
    if (v3 != NULL) {
        v4 = v3->f0x78_32;
        if (v4 != 0) {
            memcpy(local_98, ((char *)((void *)v3)) + 24, (uint64_t)((int64_t)v4 * 12 - 12) / 12 * 12 + 12);
        }
        v5 = v3->f0x80_64;
        *(uint64_u *)&local_98[109] = v3->f0x85_64;
        *(uint64_u *)&local_98[104] = v5;
        *(uint8_t *)a3 = *(uint8_t *)&local_98[116];
        return 1;
    }
    return 0;
}

void sub_143aeef10(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_143aeef10_32 *v1;
    uint64_t v2, v3, v4, v5, v9, v10, v37, v42;
    uint128_t v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41;

    v1 = (struct s_143aeef10_32 *)a5;
    memset(((void *)(v1->f0x10_64)), 0, (uint64_t)v1->f0x18_32 << 4);
    if (a1 >= 1) {
        v2 = (uint64_t)(uint32_t)a1 << 1;
        v3 = 0;
        v4 = 48;
        do {
            v5 = *(uint64_u *)a4 + v4;
            v6 = *(uint128_t *)(v5 - 48);
            v7 = *(uint128_t *)(v5 - 32);
            v8 = *(uint128_t *)(v5 - 16);
            v9 = (uint32_t)*(int16_u *)(v1->f0x38_64 + v3);
            v10 = v1->f0x20_64 + (v9 << 6);
            v11 = v_fsub32x4(*(uint128_t *)v5, *(uint128_u *)(v10 + 48));
            v12 = *(uint128_t *)v10;
            v13 = *(uint128_t *)(v10 + 16);
            v14 = *(uint128_t *)(v10 + 32);
            v15 = v_shuffle32x4(v_fmul32x4(v12, v6), 0, 0, 1, 2, 7);
            v16 = v_shuffle32x4(v_fmul32x4(v13, v6), 0, 0, 1, 2, 7);
            v17 = v_shuffle32x4(v_fmul32x4(v14, v6), 0, 0, 1, 2, 7);
            v18 = v_shuffle32x4(v_fmul32x4(v12, v8), 0, 0, 1, 2, 7);
            v19 = v_shuffle32x4(v_fmul32x4(v13, v8), 0, 0, 1, 2, 7);
            v20 = v_shuffle32x4(v_fmul32x4(v14, v8), 0, 0, 1, 2, 7);
            v21 = v_shuffle32x4(v_fmul32x4(v12, v7), 0, 0, 1, 2, 7);
            v22 = v_shuffle32x4(v_fmul32x4(v13, v7), 0, 0, 1, 2, 7);
            v23 = v_shuffle32x4(v_fmul32x4(v14, v7), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v15, v16, 0, 2, 4, 6), v_shuffle32x4(v15, v16, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v17, v16, 0, 2, 4, 6), v_shuffle32x4(v17, v16, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v20, v19, 0, 2, 4, 6), v_shuffle32x4(v20, v19, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v23, v22, 0, 2, 4, 6), v_shuffle32x4(v23, v22, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v21, v22, 0, 2, 4, 6), v_shuffle32x4(v21, v22, 1, 3, 5, 7));
            v29 = v_shuffle32x4(v_fmul32x4(v12, v11), 0, 0, 1, 2, 7);
            v30 = v_shuffle32x4(v_fmul32x4(v13, v11), 0, 0, 1, 2, 7);
            v31 = v_shuffle32x4(v_fmul32x4(v14, v11), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v30, 0, 2, 4, 6), v_shuffle32x4(v31, v30, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v29, v30, 0, 2, 4, 6), v_shuffle32x4(v29, v30, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v18, v19, 0, 2, 4, 6), v_shuffle32x4(v18, v19, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v33, v32, 0, 2, 4, 6), v_shuffle32x4(v33, v32, 1, 3, 5, 7));
            v36 = *(uint32_u *)(*(uint64_u *)a2 + (v3 << 1));
            v37 = *(uint64_u *)a3 + (v3 << 3);
            v38 = *(uint32_u *)(v37 + 4);
            v39 = *(uint32_u *)(v37 + 8);
            v40 = *(uint32_u *)v37;
            v3 = v3 + 2;
            v41 = v_fmul32x4(v35, v35);
            v42 = v1->f0x10_64 + (v9 << 4);
            *(uint128_t *)v42 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v34, v26, 0, 2, 4, 6), v_shuffle32x4(v34, v26, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v28, v27, 0, 2, 4, 6), v_shuffle32x4(v28, v27, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v24, v25, 0, 2, 4, 6), v_shuffle32x4(v24, v25, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v_shuffle32x4(v41, v41, 1, 2, 4, 7)), *(uint128_u *)v42))));
            v4 = v4 + 64;
        } while (v2 != v3);
    }
    return;
}

void sub_143aef170(void *a1)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)a1 + 8) & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(((char *)(v1)) + 180);
    if ((uint8_t)sub_144fbbe40(v2, *(uint32_u *)(((char *)(v1)) + 204)) != 0) {
        sub_142bf89c0(((struct class_1462e6510 *)(v1)), 4); return;
    }
    if ((v2 & 0x3e) != 4) {
        return;
    }
    sub_141215fe0(((struct class_1462e68f0 *)(v1)), 4); return;
}

void sub_143aef1d0(void *a1)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)a1 + 8;
    v2 = (void *)(*(uint64_u *)v1 & 0xfffffffffffffff0);
    if (v2 != NULL) {
        if ((*(uint32_u *)(((char *)(v2)) + 180) & 0x3e) == 8) {
            sub_141215fe0(((struct class_1462e68f0 *)(v2)), 2);
            sub_1415267d0(*(uint32_u *)((*(uint64_u *)v1 & 0xfffffffffffffff0) + 156), 45, 0x2710); return;
        }
    }
    return;
}

void sub_143aef230(void *a1)
{
    struct s_143aef230_32 *v1;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if ((uint8_t)class_14633e180__vf73_off1((struct class_1462e6510 *)v1) != 0) {
        if ((uint8_t)sub_14501d380(v1->f0x9c_32) == 0) {
            sub_1401de7d0(v1); return;
        }
    }
    return;
}

int8_t sub_143aef270(struct s_143aef270_0 *a1, struct s_143aef270_1 *a2, void *a3)
{
    uint128_t xmm13;
    uint64_t v1, v2, v12, v18, v19, v22, v26, v27, v31, v44, v50, v51, v54, v71, v72, v80, v102, v108,
        v110, v112, v116, v118, v121, v129, v135, v144, v145, v146, v147, v153, v165, v167, v171, v172,
        v175, v177, v181, v183, v184, v186, v189, v197, v199, v217, v221, v224, v226, v230, v231, v233,
        v244, v248, v252, v255, v259, v260, v270, v276, v284, v307, v332, v340, v344, v345, v347, v348,
        v351, v352, v359, v362, v363, v364, v367, v368, v369, v371, v373, v375, v376, v377, v380, v386,
        v391, v401, v402, v403, v405, v412, v413, v415;
    uint32_t v3, v6, v13, v24, v25, v56, v57, v64, v65, v74, v101, v107, v114, v115, v137, v160, v164,
        v169, v170, v179, v180, v188, v192, v194, v201, v202, v204, v216, v219, v235, v236, v250, v251,
        v253, v263, v279, v280, v300, v316, v318, v321, v342, v343, v357, v360, v372, v392, v409, v410,
        v411;
    struct s_143aef270_32 *v4;
    struct s_143aef270_33 *v5;
    struct s_1453f8b90_0 *v7;
    uint8_t v8, v9, v10, v11, v15, v17, v32, v33, v34, v35, v40, v43, v46, v62, v66, v67, v68, v73, v75,
        v76, v81, v82, v83, v122, v123, v124, v132, v136, v141, v152, v159, v162, v193, v195, v212, v269,
        v273, v287, v301, v309, v326, v358, v378, v381, v390, v407, v408, v416, v417, v418;
    struct s_143aef270_35 *v14;
    struct s_143aef270_36 *v16;
    int32_t v20, v21, v38, v48, v79, v86, v109, v111, v150, v158, v173, v176, v198, v213, v225, v232,
        v237, v245, v257, v331, v339, v384;
    struct s_143aef270_40 *v23;
    struct s_143aef270_42 *v28;
    struct s_143aef270_44 *v29;
    uint16_t v30, v53, v59, v60, v105, v106, v120, v134, v174, v185, v190, v203, v246, v275, v350, v354;
    struct s_143aef270_46 *v36;
    struct s_143aef270_45 *v37;
    bool v39, v42, v271;
    struct s_143aef270_47 *v41;
    struct s_143aef270_48 *v45, *v155, *v182, *v215, *v256, *v296, *v323, *v327, *v328, *v365, *v374,
        *v383;
    struct s_143aef270_49 *v47;
    struct s_143aef270_51 *v49;
    uint128_t v52, v87, v88, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v149, v156, v157, v191,
        v207, v218, v220, v227, v228, v229, v238, v239, v240, v241, v242, v243, v247, v258, v288, v289,
        v292, v293, v297, v299, v302, v303, v304, v305, v306, v310, v311, v313, v314, v317, v319, v320,
        v333, v334, v335, v336, v337, v338, v355, v385, v389, v393, v394, v395, v396, v397, v398, v399;
    struct s_143aef270_52 *v55;
    struct s_143aef270_53 *v58;
    struct s_143aef270_55 *v61;
    struct s_143aef270_56 *v63;
    struct s_143aef270_58 *v69;
    struct s_143aef270_57 *v70;
    struct s_143aef270_65 *v77;
    struct s_143aef270_64 *v78;
    struct s_143aef270_63 *v84;
    struct s_143aef270_62 *v85;
    struct s_143aef270_161 *v89;
    struct s_143af2590_0 *v100;
    struct s_143aef270_68 *v103;
    struct s_143aef270_70 *v104;
    struct s_143aef270_71 *v113;
    struct s_143aef270_73 *v117;
    struct s_143aef270_75 *v119;
    struct s_143aef270_77 *v125;
    struct s_143aef270_76 *v126;
    struct s_143aef270_78 *v127;
    struct s_143aef270_81 *v128;
    struct s_143aef270_80 *v130;
    struct s_143aef270_82 *v131;
    struct s_143aef270_79 *v133;
    struct s_144fb8950_0 *v138;
    struct s_143aef270_84 *v139, *v268;
    struct s_143af2590_0 *v140;
    struct s_143aef270_159 *v142;
    void *v143, *v151, *v208, *v209, *v330, *v353, *v361, *v379, *v400, *v406;
    struct s_143aef270_87 *v148;
    struct s_143aef270_88 *v154;
    struct s_143aef270_89 *v161;
    struct s_143aef270_90 *v163;
    struct s_143aef270_91 *v166;
    struct s_143aef270_92 *v168;
    struct s_143aef270_93 *v178;
    struct s_143aef270_94 *v187;
    struct s_143aef270_98 *v196;
    struct s_143aef270_99 *v200;
    struct s_143aef270_100 *v205;
    int16_t v206;
    struct s_143aef270_101 *v210;
    struct s_143aef270_102 *v211;
    struct s_143aef270_103 *v214;
    struct s_143aef270_104 *v222;
    struct s_143aef270_106 *v223;
    struct s_143aef270_109 *v234;
    struct s_143aef270_107 *v249;
    struct s_143af2590_0 *v254;
    struct s_143af2590_0 *v261;
    struct s_143aef270_114 *v262;
    struct s_143aef270_115 *v264;
    struct s_143aef270_116 *v265;
    struct s_1452e2b10_0 *v266;
    struct s_143aef270_117 *v267;
    struct s_143aef270_124 *v272, *v281, *v282, *v283;
    struct s_143aef270_118 *v274;
    struct s_143aef270_120 *v277;
    struct s_143aef270_123 *v278;
    struct s_140d1c240_1 *v285;
    struct s_143aef270_128 *v286;
    float v290, v291, v294, v295, v298, v315, v322, v325;
    struct s_143aef270_132 *v308;
    struct s_143aef270_134 *v312;
    struct s_143aef270_135 *v324;
    struct s_143aef270_137 *v329;
    struct s_143aef270_138 *v341;
    struct s_143aef270_140 *v346;
    struct s_143aef270_142 *v349;
    struct s_143aef270_145 *v356;
    struct s_143aef270_152 *v366;
    struct s_142566100_0 *v370;
    struct s_144e40a00_0 *v382;
    struct s_143aef270_153 *v387;
    struct s_143aef270_154 *v388;
    struct s_143af2be0_0 *v404;
    struct s_143af2be0_0 *v414;
    struct s_143aef270_158 *v419;
    struct s_143aef270_157 *v420;
    uint64_t local_330;
    uint64_t local_328;
    uint32_t local_320;
    uint8_t local_31a;
    uint8_t local_319;
    uint64_t local_318;
    uint64_t local_310;
    uint8_t local_304[4];
    uint8_t local_2fe[2];
    uint32_t local_2fc;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint8_t local_2e0[8];
    uint64_t local_2d8;
    uint8_t local_2d0[4];
    uint32_t local_2cc;
    uint64_t local_2c8;
    uint8_t local_2c0[8];
    uint8_t local_2b8[88];
    uint32_t local_25c;
    uint8_t local_258[52];
    uint8_t local_1f8[112];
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

    v1 = a1->f0x8_64;
    if ((uint8_t)sub_14069af10(v1) != 0) {
        return 0 & 1;
    }
    v2 = v1 & 0xfffffffffffffff0;
    local_328 = (uint64_t)a1;
    v3 = *(uint32_u *)(v2 + 156);
    local_2f8 = v2;
    v4 = (struct s_143aef270_32 *)sub_14504f500(v3);
    local_318 = (uint64_t)v4;
    local_2f0 = v4->f0x18_64;
    local_2d8 = ((uint64_t)(sub_144dd11e0(v3)));
    v5 = ((struct s_143aef270_33 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
    if ((v5->f0x154_8 & 1) == 0) {
        local_330 = 0;
    } else {
        local_330 = v5->f0x48_64;
    }
    sub_140019da0(*(uint32_u *)(local_318 + 364), &local_25c);
    v6 = local_25c;
    v7 = (struct s_1453f8b90_0 *)local_2d8;
    local_320 = v6;
    v8 = (v6 == 0x7115d13a) | (v6 == 0x9a605b86);
    v9 = v8;
    v10 = (v6 == 0x5ddf8e20) | (v6 == 0x1fef3cbd);
    local_31a = v10;
    v11 = (v6 == 0x517ab3f0) | v10 | ((v6 == 0xc24e18bf) | (v6 == 0x82ace2d4) | v8);
    local_319 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_141431520)(v7, (uint8_t)v6, v10);
    v12 = sub_140851000(v7, 0);
    v13 = v5->f0xf8_64;
    *(uint8_t *)local_304 = v12;
    local_310 = (uint64_t)v5;
    v14 = (struct s_143aef270_35 *)sub_144eaa5a0(v3);
    if (v14 == NULL) {
        v15 = 0;
    } else {
        v15 = (uint8_t)sub_1450e1330(((void *)(v14->f0x28_64)), 23);
    }
    v16 = (struct s_143aef270_36 *)local_310;
    v17 = v11 | v15;
    v18 = ((uint64_t)&local_25c & 0xffffffffffffff00) | v17;
    local_2e8 = local_2d8;
    if ((!((v13 >> 19) & 1) & (v17 ^ 1)) == 0 && *(uint8_t *)(local_328 + 652) != 0) {
        v9 = v8 ^ 1;
        if (v8 != 1) {
            if (*(float_u *)(local_328 + 624) > 0.0f) {
                sub_145464ab0(a2);
                v19 = a2->f0x30_64;
                if (v19 == 0) {
                    v9 = 0;
                } else {
                    v9 = 0;
                    for (;;) {
                        if (v15 == 0) {
                            v20 = local_320;
                            if (v20 < 535772349) {
                                if (v20 != -2102598956 && local_320 != 0x9a605b86 && local_320 != 0xc24e18bf) goto L_b15;
                            } else if (v20 > 1574931999) {
                                if (v20 != 1897255226 && local_320 != 0x5ddf8e20) goto L_b15;
                            } else if (v20 != 535772349 && local_320 != 0x517ab3f0) goto L_b15;
                        }
                        sub_143af2360(((struct s_143aef270_87 *)(local_328)), *(uint32_u *)(local_2f8 + 156), ((struct class_14653e240 *)(local_2e8)), ((struct s_1406bbfe0_0 *)(local_318)), local_2f0, ((uint64_t)(a2)), local_330);
                        v19 = a2->f0x30_64;
                    L_b15:
                        v21 = a2->f0x4_32;
                        v22 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v21 << 3) + 32))), *(uint16_u *)(v19 + ((uint64_t)(uint32_t)v21 << 1) + 40));
                        v23 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                        if (v23 == NULL) {
                            v24 = 0;
                        } else {
                            v25 = v23->f0x10_32;
                            v24 = v25 + (v25 == 0);
                        }
                        v26 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v24 << 4);
                        if (__builtin_expect(!!(*(uint16_u *)(v26 + 8) != (uint16_t)(v24 >> 16)), 0)) {
                            v27 = 0;
                        } else {
                            v28 = ((struct s_143aef270_42 *)(*(ptr_u *)v26));
                            if (__builtin_expect(!!(v28 == NULL), 0)) {
                                v27 = 0;
                            } else {
                                v27 = v28->f0xf8_64;
                                if ((uint16_t)v22 != 0xfffe) {
                                    v29 = ((struct s_14012c050_35 *)(*(ptr_u *)(v28->f0x8_64 + 32)));
                                    if (v29->f0x10_8 == 6) {
                                        if (v29->f0x88_64 != 0) {
                                            v30 = (uint16_t)sub_1403dc2f0(v28, (uint16_t)v22);
                                            if (v30 == 0xffff) {
                                                v27 = 0;
                                            } else {
                                                v27 = v27 & *(uint64_u *)(v29->f0x88_64 + ((uint32_t)v30 << 4));
                                            }
                                        }
                                    }
                                    v16 = (struct s_143aef270_36 *)local_310;
                                }
                            }
                        }
                        v9 = v9 | (uint8_t)(((uint32_t)v27 >> 19) & 1);
                        v31 = a2->f0x30_64;
                        if (v31 == 0) {
                            v5 = (struct s_143aef270_33 *)275;
                            break;
                        }
                        v19 = *(uint64_u *)(v31 + 32);
                        a2->f0x30_64 = v19;
                        if (v19 == 0) {
                            v5 = (struct s_143aef270_33 *)275;
                            break;
                        }
                        a2->f0x8_32 = 0;
                        v32 = *(uint8_t *)(v19 + 139);
                        a2->f0xc_32 = v32;
                        if (v32 == 0) {
                            v19 = *(uint64_u *)(v19 + 32);
                            if ((a2->f0x10_8 & 1) != 0) {
                                v33 = (uint8_t)(uint64_t)v16;
                                for (;;) {
                                    if (v19 == 0) break;
                                    v34 = *(uint8_t *)(v19 + 139);
                                    v33 = v34;
                                    if (v34 != 0 && *(uint8_t *)(v19 + 76) != 1) goto L_b52;
                                    v19 = *(uint64_u *)(v19 + 32);
                                }
                            }
                            for (;;) {
                                if (v19 == 0) {
                                    v16 = (struct s_143aef270_36 *)local_310;
                                    a2->f0x8_32 = v32;
                                    a2->f0x30_64 = 0;
                                    v5 = (struct s_143aef270_33 *)275;
                                    goto break_b54;
                                }
                                v35 = *(uint8_t *)(v19 + 139);
                                v16 = (struct s_143aef270_36 *)(((uint64_t)v16 & 0xffffffffffffff00) | v35);
                                if (v35 != 0) {
                                    v33 = (uint8_t)(uint64_t)v16;
                                    break;
                                }
                                v19 = *(uint64_u *)(v19 + 32);
                            }
                        L_b52:
                            v36 = (struct s_143aef270_46 *)sub_145165400();
                            v16 = (struct s_143aef270_36 *)local_310;
                            a2->f0x38_64 = *(uint16_u *)(v19 + 112) * v36->f0x14_32 + v36->f0x8_64;
                            a2->f0xc_32 = v33;
                            a2->f0x30_64 = v19;
                        } else {
                            v37 = (struct s_143aef270_45 *)sub_145165400();
                            a2->f0x38_64 = *(uint16_u *)(v19 + 112) * v37->f0x14_32 + v37->f0x8_64;
                        }
                    }
                }
            break_b54:
                v38 = local_320;
                v39 = v15 == 0;
                if (v39) {
                    if (v38 < 535772349) {
                        if (v38 == -2102598956) {
                            *(uint8_t *)a3 = 1;
                        } else if (v38 == -1704961146) {
                            *(uint8_t *)a3 = 1;
                        } else if (v38 == -1035069249) {
                            *(uint8_t *)a3 = 1;
                        }
                    } else if (v38 > 1574931999) {
                        if (v38 == 1897255226) {
                            *(uint8_t *)a3 = 1;
                        } else if (v38 == 1574932000) {
                            *(uint8_t *)a3 = 1;
                        }
                    } else if (v38 == 535772349) {
                        *(uint8_t *)a3 = 1;
                    } else if (v38 == 1366995952) {
                        *(uint8_t *)a3 = 1;
                    }
                } else {
                    *(uint8_t *)a3 = 1;
                }
                v40 = v9 & 1;
                if (v40 == 0 || (v16->f0xf8_64 & 0x2000001e24) != 0) {
                    v41 = (struct s_143aef270_47 *)local_330;
                    v42 = v41 == NULL;
                    v43 = ~v17 | v42;
                    v18 = ((uint64_t)&local_25c & 0xffffffffffffff00) | v43;
                    if ((v43 & 1) != 0) {
                        if (v42) goto L_b102;
                    } else if (v41->f0x30_8 == 2) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 22))(v16)   != 0) {
                            sub_145464ab0(a2);
                            v44 = a2->f0x30_64;
                            if (v44 == 0) goto L_b185;
                            v45 = (struct s_143aef270_48 *)a2->f0x38_64;
                            *(uint8_t *)local_304 = *(uint8_t *)local_304 | local_319;
                            v46 = 0;
                            for (;;) {
                                v47 = (struct s_143aef270_49 *)local_2f0;
                                if ((*(uint8_t *)(v47->f0x10_64 + 360) & 1) == 0 && v47->f0x20_32 != 0x6b8edbb2) {
                                    v48 = a2->f0x4_32;
                                    v49 = ((struct s_140f84160_36 *)(*(ptr_u *)&g_14a9b33c0));
                                    v50 = (int64_t)v48 << 3;
                                    v51 = *(uint16_u *)(((char *)((void *)v45)) + v50 + 192);
                                    if (v51 == v49->f0x148_64 || v51 == v49->f0x150_64 || v51 == v49->f0x158_64 || v51 == v49->f0x160_64) {
                                        v52 = *(uint128_t *)(((char *)((void *)v45)) + 64);
                                        if (__builtin_expect(!!(v48 != 0), 0)) {
                                            v52 = v52 ^ u128(0x8000000080000000, 0x8000000080000000);
                                        }
                                        if (lshr32(*(uint32_u *)(v44 + 140), (uint32_t)(v48 != 0)) & 1) {
                                            v53 = 0xffff;
                                        } else {
                                            v53 = *(uint16_u *)(((char *)((void *)v45)) + ((int64_t)v48 << 1) + 240);
                                        }
                                        v54 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + v50 + 32))), *(uint16_u *)(v44 + ((uint64_t)(uint32_t)v48 << 1) + 40));
                                        v55 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                                        if (v55 == NULL) {
                                            v56 = 0;
                                        } else {
                                            v57 = v55->f0x10_32;
                                            v56 = v57 + (v57 == 0);
                                        }
                                        v58 = (struct s_143aef270_53 *)local_310;
                                        v59 = (uint16_t)sub_140193d70(v58, v56 | (((uint64_t)(uint16_t)v54 << 32) | ((uint64_t)v53 << 48)), 1);
                                        if (v59 == 0xffff) {
                                            v60 = 0xffff;
                                        } else {
                                            v60 = *(uint16_u *)(*(uint64_u *)(v58->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v59 * 5) << 4) + 72);
                                        }
                                        v61 = (struct s_143aef270_55 *)local_330;
                                        v62 = v61->f0x30_8;
                                        v63 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v62 << 3))));
                                        v64 = (uint32_t)(((uint64_t)v61 - v63->f0x0_64) / v63->f0x8_32) & 0x1ffff;
                                        v65 = *(uint32_u *)(v63->f0x28_64 + ((uint64_t)v64 << 2));
                                        *(ptr_u *)local_1f8 = local_258;
                                        *(ptr_u *)&local_1f8[8] = (void *)sub_143af2630;
                                        *(ptr_u *)&local_1f8[16] = (void *)sub_1403a85f0;
                                        *(ptr_u *)&local_1f8[24] = (void *)sub_140004380;
                                        *(uint32_u *)local_258 = (((uint32_t)v62 & 0x1f) << 17) | v64 | ((v65 << 5) & 0xffc00000);
                                        *(uint16_u *)&local_258[4] = v60;
                                        *(uint128_t *)&local_258[16] = v52;
                                        ((void * (*)(FD_ANYARGS))sub_1402e5b80)(4, local_1f8, __noarg);
                                        v44 = a2->f0x30_64;
                                        if (*(uint8_t *)local_304 != 0) {
                                            a2->f0x8_64 = 0;
                                            sub_1413b6dc0(((struct s_1401936f0_33 *)(v44)));
                                            a2->f0x38_64 = 0;
                                            v53 = 0;
                                            v44 = a2->f0x30_64;
                                        }
                                        v46 = 1;
                                        if (v44 == 0) break;
                                    }
                                }
                                v44 = *(uint64_u *)(v44 + 32);
                                a2->f0x30_64 = v44;
                                if (v44 == 0) break;
                                a2->f0x8_32 = 0;
                                v66 = *(uint8_t *)(v44 + 139);
                                a2->f0xc_32 = v66;
                                if (v66 == 0) {
                                    v44 = *(uint64_u *)(v44 + 32);
                                    if (__builtin_expect(!!((a2->f0x10_8 & 1) != 0), 0)) {
                                        for (;;) {
                                            if (v44 == 0) break;
                                            v67 = *(uint8_t *)(v44 + 139);
                                            v5 = (struct s_143aef270_33 *)(((uint64_t)v5 & 0xffffffffffffff00) | v67);
                                            if (v67 != 0 && *(uint8_t *)(v44 + 76) != 1) goto L_b93;
                                            v44 = *(uint64_u *)(v44 + 32);
                                        }
                                    }
                                    for (;;) {
                                        if (v44 == 0) {
                                            a2->f0x8_32 = v66;
                                            a2->f0x30_64 = 0;
                                            goto break_b122;
                                        }
                                        v68 = *(uint8_t *)(v44 + 139);
                                        v5 = (struct s_143aef270_33 *)(((uint64_t)v5 & 0xffffffffffffff00) | v68);
                                        if (v68 != 0) break;
                                        v44 = *(uint64_u *)(v44 + 32);
                                    }
                                L_b93:
                                    v69 = (struct s_143aef270_58 *)sub_145165400();
                                    v45 = (struct s_143aef270_48 *)(*(uint16_u *)(v44 + 112) * v69->f0x14_32 + v69->f0x8_64);
                                    a2->f0x38_64 = (uint64_t)v45;
                                    a2->f0xc_32 = (uint8_t)(uint64_t)v5;
                                    a2->f0x30_64 = v44;
                                } else {
                                    v70 = (struct s_143aef270_57 *)sub_145165400();
                                    v45 = (struct s_143aef270_48 *)(*(uint16_u *)(v44 + 112) * v70->f0x14_32 + v70->f0x8_64);
                                    a2->f0x38_64 = (uint64_t)v45;
                                }
                            }
                        break_b122:
                            v16 = (struct s_143aef270_36 *)local_310;
                            if (__builtin_expect(!!(((*(uint8_t *)local_304 | ~v46) & 1) != 0), 1)) {
                                v18 = (uint64_t)sub_1403a85f0;
                                goto L_b185;
                            }
                            sub_145464ab0(a2);
                            v71 = a2->f0x30_64;
                            if (v71 == 0) {
                                v18 = (uint64_t)sub_1403a85f0;
                                goto L_b185;
                            }
                            for (;;) {
                                a2->f0x8_64 = 0;
                                sub_1413b6dc0(((struct s_1401936f0_33 *)(v71)));
                                a2->f0x38_64 = 0;
                                v72 = a2->f0x30_64;
                                if (v72 == 0) {
                                    v18 = 0;
                                    goto L_b185;
                                }
                                v71 = *(uint64_u *)(v72 + 32);
                                a2->f0x30_64 = v71;
                                if (v71 == 0) {
                                    v18 = 0;
                                    goto L_b185;
                                }
                                a2->f0x8_32 = 0;
                                v73 = *(uint8_t *)(v71 + 139);
                                a2->f0xc_32 = v73;
                                if (v73 == 0) {
                                    v71 = *(uint64_u *)(v71 + 32);
                                    if ((a2->f0x10_8 & 1) == 0) {
                                        for (;;) {
                                            if (v71 == 0) {
                                                v74 = v73;
                                                v18 = 0;
                                                goto L_b184;
                                            }
                                            v75 = *(uint8_t *)(v71 + 139);
                                            v5 = (struct s_143aef270_33 *)(((uint64_t)v5 & 0xffffffffffffff00) | v75);
                                            if (v75 != 0) break;
                                            v71 = *(uint64_u *)(v71 + 32);
                                        }
                                    } else {
                                        for (;;) {
                                            if (v71 == 0) {
                                                v74 = v73;
                                                v18 = 0;
                                                goto L_b184;
                                            }
                                            v76 = *(uint8_t *)(v71 + 139);
                                            v5 = (struct s_143aef270_33 *)(((uint64_t)v5 & 0xffffffffffffff00) | v76);
                                            if (v76 != 0 && *(uint8_t *)(v71 + 76) != 1) break;
                                            v71 = *(uint64_u *)(v71 + 32);
                                        }
                                    }
                                    v77 = (struct s_143aef270_65 *)sub_145165400();
                                    a2->f0x38_64 = *(uint16_u *)(v71 + 112) * v77->f0x14_32 + v77->f0x8_64;
                                    a2->f0xc_32 = (uint8_t)(uint64_t)v5;
                                    a2->f0x30_64 = v71;
                                } else {
                                    v78 = (struct s_143aef270_64 *)sub_145165400();
                                    a2->f0x38_64 = *(uint16_u *)(v71 + 112) * v78->f0x14_32 + v78->f0x8_64;
                                }
                            }
                        }
                    }
                    if (*(uint8_t *)(local_330 + 48) == 4) {
                        if (*(uint16_u *)(local_330 + 192) == 12 || *(uint16_u *)(local_330 + 194) == 12) goto L_b185;
                    }
                L_b102:
                    sub_145464ab0(a2);
                    v18 = a2->f0x30_64;
                    if (v18 == 0) goto L_b185;
                    v79 = a2->f0x4_32;
                    v80 = 1 - v79;
                    for (;;) {
                        *(uint8_t *)(v18 + 64) = 1;
                        *(uint32_u *)(v18 + ((int64_t)v79 << 2) + 48) = 0;
                        *(uint32_u *)(v18 + (v80 << 2) + 48) = 0x3f800000;
                        v18 = *(uint64_u *)(v18 + 32);
                        a2->f0x30_64 = v18;
                        if (v18 == 0) goto L_b185;
                        a2->f0x8_32 = 0;
                        v81 = *(uint8_t *)(v18 + 139);
                        a2->f0xc_32 = v81;
                        if (v81 == 0) {
                            v18 = *(uint64_u *)(v18 + 32);
                            if ((a2->f0x10_8 & 1) == 0) {
                                for (;;) {
                                    if (v18 == 0) {
                                        v74 = v81;
                                        goto L_b184;
                                    }
                                    v82 = *(uint8_t *)(v18 + 139);
                                    v5 = (struct s_143aef270_33 *)(((uint64_t)v5 & 0xffffffffffffff00) | v82);
                                    if (v82 != 0) break;
                                    v18 = *(uint64_u *)(v18 + 32);
                                }
                            } else {
                                for (;;) {
                                    if (v18 == 0) {
                                        v74 = v81;
                                        goto L_b184;
                                    }
                                    v83 = *(uint8_t *)(v18 + 139);
                                    v5 = (struct s_143aef270_33 *)(((uint64_t)v5 & 0xffffffffffffff00) | v83);
                                    if (v83 != 0 && *(uint8_t *)(v18 + 76) != 1) break;
                                    v18 = *(uint64_u *)(v18 + 32);
                                }
                            }
                            v84 = (struct s_143aef270_63 *)sub_145165400();
                            a2->f0x38_64 = *(uint16_u *)(v18 + 112) * v84->f0x14_32 + v84->f0x8_64;
                            a2->f0xc_32 = (uint8_t)(uint64_t)v5;
                            a2->f0x30_64 = v18;
                        } else {
                            v85 = (struct s_143aef270_62 *)sub_145165400();
                            a2->f0x38_64 = *(uint16_u *)(v18 + 112) * v85->f0x14_32 + v85->f0x8_64;
                        }
                    }
                } else {
                    if (v39) {
                        v86 = local_320;
                        if (v86 > 535772348) {
                            if (v86 > 1574931999) {
                                if (v86 == 1574932000 || local_320 == 0x7115d13a) goto L_b139;
                            } else if (v86 == 535772349 || local_320 == 0x517ab3f0) goto L_b139;
                        } else if (v86 > -1669896195) {
                            if (v86 == -1669896194 || local_320 == 0xc24e18bf) goto L_b139;
                        } else if (v86 == -2102598956 || local_320 == 0x9a605b86) goto L_b139;
                        v87 = (uint128_t)as_u32(1.0f / *(float_u *)&g_14abbef4c);
                        if (__builtin_expect(!!(*(uint8_t *)a3 != 0), 1)) {
                            v88 = u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a);
                        } else {
                            v88 = u128(0x3e19999a3e19999a, 0x3e19999a3e19999a);
                        }
                        v89 = (struct s_143aef270_161 *)local_2f8;
                        v90 = *(uint128_t *)(local_328 + 96);
                        v91 = v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v90);
                        v92 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
                        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                        v95 = rsqrtps(v94);
                        v96 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v94) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v90);
                        v97 = v_shuffle32x4(v_fmul32x4(v96, v90), 0, 0, 1, 2, 7);
                        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                        v99 = v_fmuladd32x4(0, v96, v_fmuladd32x4(v_fneg32x4(v90), u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(v_fmul32x4(v88, v90), v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)))));
                        local_f8 = v_select32x4(v_fcmp_olt32x4(v99 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v91 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v99, v91) ^ u128(0x8000000080000000, 0x8000000080000000);
                        sub_14444b630(((struct s_14002cd70_0 *)(v89->f0x38_64)), &local_f8);
                    }
                L_b139:
                    if ((uint8_t)sub_145d9fb60(((struct s_1400016d0_33 *)(local_2f8))) == 0) {
                        v100 = (struct s_143af2590_0 *)sub_144eea0c0(*(uint32_u *)(local_2f8 + 156));
                        if (v100 != NULL) {
                            sub_144e43930(v16, ((struct s_14016a100_0 *)(local_1f8)));
                            v101 = *(uint32_u *)local_1f8;
                            v102 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v101 << 4);
                            if (*(uint16_u *)(v102 + 8) != (uint16_t)(v101 >> 16)) {
                                v18 = (uint64_t)local_1f8;
                            } else {
                                v103 = ((struct s_143aef270_68 *)(*(ptr_u *)v102));
                                if (v103 == NULL) {
                                    v18 = (uint64_t)local_1f8;
                                } else {
                                    v104 = ((struct s_143aef270_70 *)(*(ptr_u *)(v103->f0x8_64 + 32)));
                                    if (v104 == NULL) {
                                        v18 = (uint64_t)local_1f8;
                                    } else {
                                        if (v104->f0x10_8 == 6) {
                                            v105 = *(uint16_u *)&local_1f8[4];
                                            if (__builtin_expect(!!(v105 != 0xfffe), 1)) {
                                                v106 = (uint16_t)sub_1403dc2f0(v103, v105);
                                                if (v106 == 0xffff || v106 >= v104->f0x9a_16) {
                                                    v18 = (uint64_t)local_1f8;
                                                    goto L_b158;
                                                }
                                                v104 = ((struct s_143aef270_70 *)(*(ptr_u *)(v104->f0x70_64 + ((uint64_t)v106 << 3))));
                                                if (v104 == NULL) {
                                                    v18 = (uint64_t)local_1f8;
                                                    goto L_b158;
                                                }
                                            }
                                        }
                                        if (((int32_t (*)(FD_ANYARGS))VCALL(v104, 11))(v104)   < 1) {
                                            v18 = (uint64_t)local_1f8;
                                        } else {
                                            v107 = 0;
                                            v18 = ((uint64_t)local_1f8 & 0xffffffffffffff00) | 1;
                                            for (;;) {
                                                v108 = v107;
                                                if (!((VCALL(v104, 10)(v104, v108)   >> 27) & 1)) {
                                                    if (((int32_t (*)(FD_ANYARGS))VCALL(v104, 10))(v104, v108)   > -1) goto continue_b156;
                                                }
                                                if (!(3.5f > v104->f0x14_f32)) goto continue_b156;
                                                if (*(float_u *)(a2->f0x38_64 + 12) > 0.3f) {
                                                    sub_143af2590(v100, 0, 0);
                                                    v18 = 0;
                                                }
                                            continue_b156:
                                                v109 = v107 + 1;
                                                if (v109 < ((int32_t (*)(FD_ANYARGS))VCALL(v104, 11))(v104)) {
                                                    v107 = v109;
                                                } else {
                                                    break;
                                                }
                                            }
                                            if (((uint8_t)v18 & 1) == 0) goto L_b185;
                                        }
                                    }
                                }
                            }
                        }
                    }
                L_b158:
                    sub_145464ab0(a2);
                    v110 = a2->f0x30_64;
                    if (v110 == 0) goto L_b185;
                    for (;;) {
                        v111 = a2->f0x4_32;
                        v112 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v111 << 3) + 32))), *(uint16_u *)(v110 + ((uint64_t)(uint32_t)v111 << 1) + 40));
                        v113 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                        if (v113 == NULL) {
                            v114 = 0;
                        } else {
                            v115 = v113->f0x10_32;
                            v114 = v115 + (v115 == 0);
                        }
                        v116 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v114 << 4);
                        if (__builtin_expect(!!(*(uint16_u *)(v116 + 8) == (uint16_t)(v114 >> 16)), 0)) {
                            v117 = ((struct s_143aef270_73 *)(*(ptr_u *)v116));
                            if (v117 != NULL) {
                                v118 = v117->f0xf8_64;
                                if ((uint16_t)v112 != 0xfffe) {
                                    v119 = ((struct s_14012c050_35 *)(*(ptr_u *)(v117->f0x8_64 + 32)));
                                    if (v119->f0x10_8 == 6) {
                                        if (v119->f0x88_64 != 0) {
                                            v120 = (uint16_t)sub_1403dc2f0(v117, (uint16_t)v112);
                                            if (v120 == 0xffff) goto L_b171;
                                            v118 = v118 & *(uint64_u *)(v119->f0x88_64 + ((uint32_t)v120 << 4));
                                        }
                                    }
                                }
                                if ((v118 >> 19) & 1) {
                                    a2->f0x8_64 = 0;
                                    sub_1413b6dc0(((struct s_1401936f0_33 *)(a2->f0x30_64)));
                                    a2->f0x38_64 = 0;
                                }
                            }
                        }
                    L_b171:
                        v121 = a2->f0x30_64;
                        if (v121 == 0) {
                            v18 = 0;
                            goto L_b185;
                        }
                        v110 = *(uint64_u *)(v121 + 32);
                        a2->f0x30_64 = v110;
                        if (v110 == 0) {
                            v18 = 0;
                            goto L_b185;
                        }
                        a2->f0x8_32 = 0;
                        v122 = *(uint8_t *)(v110 + 139);
                        a2->f0xc_32 = v122;
                        if (v122 == 0) {
                            v110 = *(uint64_u *)(v110 + 32);
                            if ((a2->f0x10_8 & 1) == 0) {
                                for (;;) {
                                    if (v110 == 0) {
                                        v74 = v122;
                                        v18 = 0;
                                        goto L_b184;
                                    }
                                    v123 = *(uint8_t *)(v110 + 139);
                                    v5 = (struct s_143aef270_33 *)(((uint64_t)v5 & 0xffffffffffffff00) | v123);
                                    if (v123 != 0) break;
                                    v110 = *(uint64_u *)(v110 + 32);
                                }
                            } else {
                                for (;;) {
                                    if (v110 == 0) {
                                        v74 = v122;
                                        v18 = 0;
                                        goto L_b184;
                                    }
                                    v124 = *(uint8_t *)(v110 + 139);
                                    v5 = (struct s_143aef270_33 *)(((uint64_t)v5 & 0xffffffffffffff00) | v124);
                                    if (v124 != 0 && *(uint8_t *)(v110 + 76) != 1) break;
                                    v110 = *(uint64_u *)(v110 + 32);
                                }
                            }
                            v125 = (struct s_143aef270_77 *)sub_145165400();
                            a2->f0x38_64 = *(uint16_u *)(v110 + 112) * v125->f0x14_32 + v125->f0x8_64;
                            a2->f0xc_32 = (uint8_t)(uint64_t)v5;
                            a2->f0x30_64 = v110;
                        } else {
                            v126 = (struct s_143aef270_76 *)sub_145165400();
                            a2->f0x38_64 = *(uint16_u *)(v110 + 112) * v126->f0x14_32 + v126->f0x8_64;
                        }
                    }
                }
            L_b184:
                a2->f0x8_32 = v74;
                a2->f0x30_64 = 0;
            L_b185:
                if (v40 != 0) {
                    local_2fc = 0;
                    return (uint8_t)local_2fc & 1;
                }
            }
        }
    }
    v127 = (struct s_143aef270_78 *)local_330;
    if (v127 == NULL || v127->f0x30_8 != 3) {
        v128 = (struct s_143aef270_81 *)local_2e8;
        local_2d8 = local_2d8 + 8;
        v129 = v128->f0x8_64;
        v130 = (struct s_143aef270_80 *)local_2f8;
        v131 = (struct s_143aef270_82 *)(v129 & 0xfffffffffffffff0);
        v132 = 0;
    } else {
        v133 = (struct s_143aef270_79 *)local_328;
        v130 = (struct s_143aef270_80 *)local_2f8;
        v134 = v133->f0xc0_16;
        if (v134 == 0) {
            v132 = 0;
        } else {
            v135 = (uint32_t)v134 - 1;
            if (local_330 == *(uint64_u *)(v133->f0xb8_64 + (v135 << 3))) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v133)) + 304))) & 7) == 0) {
                    v136 = 1;
                } else {
                    v137 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v133)) + 336)));
                    v136 = (~(uint8_t)v137 & 7) == 0;
                }
                v132 = (v133->f0x170_32 == 0) | v136;
            } else {
                v132 = 0;
            }
        }
        v128 = (struct s_143aef270_81 *)local_2e8;
        local_2d8 = local_2d8 + 8;
        v129 = v128->f0x8_64;
        v131 = (struct s_143aef270_82 *)(v129 & 0xfffffffffffffff0);
        if (v131 != NULL) {
            v128 = (struct s_143aef270_81 *)sub_145d9fb60(v131);
            if ((uint8_t)(uint64_t)v128 != 0) {
                v138 = (struct s_144fb8950_0 *)sub_144fab120(*(uint32_u *)(local_330 + 156));
                v139 = (struct s_143aef270_84 *)((v18 & 0xffffffffffffff00) | 1);
                if (v138 == NULL) goto L_b200;
                if ((uint8_t)sub_144fb8930(v138) == 0) goto L_b200;
                v140 = (struct s_143af2590_0 *)sub_144eea0c0(v131->f0x9c_32);
                if (v140 == NULL) goto L_b200;
                sub_143af2590(v140, 0, 0);
                v129 = *(uint64_u *)local_2d8;
                v132 = 0;
                goto L_b200;
            }
        }
    }
    v141 = v16->f0x155_8;
    *(uint32_u *)local_304 = ((uint64_t)v128 & 0xffffffffffffff00) | 1;
    if (v141 != 9) {
        v139 = (struct s_143aef270_84 *)((v18 & 0xffffffffffffff00) | 1);
    } else if ((*(uint64_u *)(local_318 + 32) & 0x100000000) == 0) {
        if ((uint8_t)sub_140850ec0(v130, 12) == 0) {
            v132 = 1;
            v139 = NULL;
        } else {
            v142 = (struct s_143aef270_159 *)v131->f0x38_64;
            if (__builtin_expect(!!(v142 == NULL), 0)) {
                v132 = 1;
                v139 = NULL;
            } else if (v142->f0x156_8 == 2) {
                v139 = (struct s_143aef270_84 *)((v18 & 0xffffffffffffff00) | 1);
            } else {
                v132 = 1;
                v139 = NULL;
            }
        }
    } else {
        v139 = (struct s_143aef270_84 *)((v18 & 0xffffffffffffff00) | 1);
    }
    if (local_330 != 0) {
    L_b200:
        if (__builtin_expect(!!(*(uint8_t *)(local_330 + 48) != 3), 0)) {
            *(uint32_u *)local_304 = 0;
        } else {
            v143 = (void *)(v129 & 0xfffffffffffffff0);
            if ((uint8_t)sub_14159e9d0(((struct class_1462e6510 *)(v143))) == 0) {
                if ((uint8_t)sub_14159ea30(((struct class_1462e6510 *)(v143))) == 0) {
                    *(uint32_u *)local_304 = 0;
                    goto L_b206;
                }
            }
            v144 = sub_144f51670(*(uint32_u *)(((char *)(v143)) + 156));
            *(uint32_u *)local_304 = 0;
            *(uint32_u *)local_2d0 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            if ((uint8_t)v144 != 0) goto L_b213;
        }
    }
L_b206:
    if (v132 != 0) {
        if (__builtin_expect(!!((uint8_t)(uint64_t)v139 != 0), 0)) {
            *(uint8_t *)(local_328 + 648) = 1;
        }
        a2->f0x8_64 = 0;
        v145 = a2->f0x18_64;
        a2->f0x30_64 = v145;
        while (v145 != 0) {
            sub_1413b6dc0(((struct s_1401936f0_33 *)(v145)));
            v145 = *(uint64_u *)(v145 + 32);
        }
        a2->f0x38_64 = 0;
        local_2fc = 0;
        return (uint8_t)local_2fc & 1;
    }
    *(uint32_u *)local_2d0 = 0;
L_b213:
    sub_145464ab0(a2);
    v146 = a2->f0x30_64;
    if (__builtin_expect(!!(v146 == 0), 0)) {
        local_2fc = 0;
        return (uint8_t)local_2fc & 1;
    }
    v147 = local_318;
    v148 = (struct s_143aef270_87 *)local_328;
    local_31a = local_31a ^ 1;
    v149 = v_eq32x4(xmm13, xmm13);
    local_2fc = 0;
    v150 = a2->f0xc_32;
    *(ptr_u *)&local_2b8[80] = ((char *)((void *)v148)) + 256;
    *(ptr_u *)&local_2b8[72] = ((char *)((void *)v148)) + 176;
    local_2c8 = v147 + 80;
    *(ptr_u *)&local_2b8[48] = ((char *)((void *)v148)) + 144;
    v151 = ((char *)((void *)v148)) + 400;
    *(ptr_u *)&local_2b8[40] = v151;
    v152 = v150 > 0;
    for (;;) {
        a2->f0x8_32 = 0;
        if ((v152 & 1) != 0) {
            v153 = v146 + 112;
            for (;;) {
                v154 = (struct s_143aef270_88 *)sub_145165400();
                v155 = (struct s_143aef270_48 *)(v154->f0x8_64 + *(uint16_u *)v153 * v154->f0x14_32);
                a2->f0x38_64 = (uint64_t)v155;
                *(ptr_u *)local_1f8 = (void *)&g_146661e20;
                *(uint32_u *)&local_1f8[108] = 0;
                *(v256_u *)&local_1f8[74] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1f8[64] = v256(0, 0, 0, 0);
                v156 = *(uint128_t *)(((char *)((void *)v155)) + ((int64_t)(int32_t)a2->f0x4_32 << 4));
                *(uint128_t *)&local_1f8[48] = v156;
                v157 = *(uint128_t *)(((char *)((void *)v155)) + 64);
                v158 = a2->f0x0_32;
                if (v158 != 0) {
                    v157 = v157 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v159 = *(uint8_t *)local_304;
                *(uint128_t *)&local_1f8[80] = v157;
                if (v159 != 0) {
                    v160 = 0x1ffff;
                } else {
                    v161 = (struct s_143aef270_89 *)local_330;
                    v162 = v161->f0x30_8;
                    v163 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v162 << 3))));
                    v164 = (uint32_t)(((uint64_t)v161 - v163->f0x0_64) / v163->f0x8_32) & 0x1ffff;
                    v160 = (((uint32_t)v162 & 0x1f) << 17) | v164 | ((*(uint32_u *)(v163->f0x28_64 + ((uint64_t)v164 << 2)) << 5) & 0xffc00000);
                }
                *(uint32_u *)&local_1f8[16] = v160;
                *(ptr_u *)&local_1f8[24] = v16;
                v165 = a2->f0x30_64;
                if (lshr32(*(uint32_u *)(v165 + 140), (uint32_t)(v158 != 0)) & 1) {
                    v166 = (struct s_143aef270_91 *)((v153 & 0xffffffffffff0000) | 0xffff);
                } else {
                    v166 = (struct s_143aef270_91 *)(uint64_t)*(uint16_u *)(((char *)((void *)v155)) + ((int64_t)v158 << 1) + 240);
                }
                v167 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v158 << 3) + 32))), *(uint16_u *)(v165 + ((uint64_t)(uint32_t)v158 << 1) + 40));
                v168 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
                if (v168 == NULL) {
                    v169 = 0;
                } else {
                    v170 = v168->f0x10_32;
                    v169 = v170 + (v170 == 0);
                }
                v171 = v169 | (((uint64_t)(uint16_t)v167 << 32) | ((uint64_t)(uint16_t)(uint64_t)v166 << 48));
                *(uint64_u *)&local_1f8[32] = v171;
                *(uint64_u *)&local_2b8[64] = v171;
                v172 = a2->f0x30_64;
                v173 = a2->f0x4_32;
                if (lshr32(*(uint32_u *)(v172 + 140), (uint32_t)(v173 != 0)) & 1) {
                    v174 = 0xffff;
                } else {
                    v174 = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v173 << 1) + 240);
                }
                v175 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v173 << 3) + 32))), *(uint16_u *)(v172 + ((uint64_t)(uint32_t)v173 << 1) + 40));
                v176 = a2->f0x4_32;
                v177 = (int64_t)v176 << 3;
                v178 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + v177 + 32)));
                if (v178 == NULL) {
                    v179 = 0;
                } else {
                    v180 = v178->f0x10_32;
                    v179 = v180 + (v180 == 0);
                }
                v181 = v179 | (((uint64_t)(uint16_t)v175 << 32) | ((uint64_t)v174 << 48));
                *(uint64_u *)&local_1f8[40] = v181;
                v182 = (struct s_143aef270_48 *)a2->f0x38_64;
                v183 = *(uint64_u *)(((char *)((void *)v182)) + v177 + 192);
                *(uint64_u *)&local_1f8[96] = v183;
                *(uint64_u *)&local_2b8[56] = v183;
                v184 = a2->f0x30_64;
                if (lshr32(*(uint32_u *)(v184 + 140), (uint32_t)(v176 != 0)) & 1) {
                    v185 = 0xffff;
                } else {
                    v185 = *(uint16_u *)(((char *)((void *)v182)) + ((int64_t)v176 << 1) + 240);
                }
                *(uint16_u *)local_2fe = v185;
                v186 = sub_1401c0010(v178, *(uint16_u *)(v184 + ((uint64_t)(uint32_t)v176 << 1) + 40));
                v187 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                if (v187 == NULL) {
                    local_2cc = 0;
                } else {
                    v188 = v187->f0x10_32;
                    local_2cc = v188 + (v188 == 0);
                }
                if (v16 == NULL) {
                    v189 = 0;
                } else {
                    v189 = v16->f0xf8_64;
                    if (__builtin_expect(!!((uint16_t)v186 != 0xfffe), 1)) {
                        v166 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v16->f0x8_64 + 32)));
                        if (v166->f0x10_8 == 6) {
                            if (v166->f0x88_64 != 0) {
                                v190 = (uint16_t)sub_1403dc2f0(((void *)(local_310)), (uint16_t)v186);
                                if (__builtin_expect(!!(v190 == 0xffff), 0)) {
                                    v189 = 0;
                                    goto L_b247;
                                }
                                v189 = v189 & *(uint64_u *)(v166->f0x88_64 + ((uint32_t)v190 << 4));
                            }
                        }
                    }
                    if ((int32_t)v189 <= -1) {
                        v148->f0x281_16 = 257;
                    }
                }
            L_b247:
                v191 = v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v148)) + 304));
                *(uint16_u *)local_2c0 = v186;
                if ((~(uint8_t)movemask32x4(v191) & 7) != 0) {
                    v192 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v148)) + 336)));
                    v193 = (~(uint8_t)v192 & 7) != 0;
                } else {
                    v193 = 0;
                }
                v194 = v148->f0x170_32;
                v195 = (v194 != *(uint32_u *)&g_14abbef44) & ((v194 != 0) & v193);
                v139 = (struct s_143aef270_84 *)(((uint64_t)(uint32_t)v186 & 0xffffffffffffff00) | v195);
                if (__builtin_expect(!!(*(int8_t *)(*(uint64_u *)(local_2f0 + 16) + 364) <= -1), 1)) {
                    v196 = (struct s_143aef270_98 *)sub_144e258f0(((struct s_1400016d0_33 *)(v130)));
                    if (v196 != NULL) {
                        v197 = a2->f0x30_64;
                        v198 = a2->f0x0_32;
                        if (lshr32(*(uint32_u *)(v197 + 140), (uint32_t)(v198 != 0)) & 1) {
                            v166 = (struct s_143aef270_91 *)(((uint64_t)v166 & 0xffffffffffff0000) | 0xffff);
                        } else {
                            v166 = (struct s_143aef270_91 *)(uint64_t)*(uint16_u *)(a2->f0x38_64 + ((int64_t)v198 << 1) + 240);
                        }
                        v199 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v198 << 3) + 32))), *(uint16_u *)(v197 + ((uint64_t)(uint32_t)v198 << 1) + 40));
                        v200 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
                        if (v200 == NULL) {
                            v201 = 0;
                        } else {
                            v202 = v200->f0x10_32;
                            v201 = v202 + (v202 == 0);
                        }
                        v203 = (uint16_t)sub_140193d70(v196, v201 | (((uint64_t)(uint16_t)v199 << 32) | ((uint64_t)(uint16_t)(uint64_t)v166 << 48)), 1);
                        if (v203 == 0xffff) {
                            v204 = 0;
                        } else {
                            v205 = (struct s_143aef270_100 *)v196->f0x1a8_64;
                            v206 = *(uint16_u *)(v205->f0x28_64 + ((uint32_t)((uint64_t)v203 * 5) << 4) + 72);
                            if (v206 == -1) {
                                v204 = 0;
                            } else {
                                v204 = *(uint32_u *)(v205->f0x20_64 + (int64_t)v206 * 112 + 8);
                            }
                        }
                        if (v195 == 0) {
                            if (v204 != 0x6686685c) goto L_b264;
                            v130 = (struct s_143aef270_80 *)local_2f8;
                        } else {
                            if (v204 == 0x6686685c) goto L_b264;
                            v130 = (struct s_143aef270_80 *)local_2f8;
                        }
                        sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                        v207 = a2->f0x8_64;
                        v16 = (struct s_143aef270_36 *)local_310;
                        v148 = (struct s_143aef270_87 *)local_328;
                        goto L_b321;
                    }
                }
            L_b264:
                if (__builtin_expect(!!(local_330 != 0), 1)) {
                    v208 = (void *)(*(uint64_u *)local_2d8 & 0xfffffffffffffff0);
                    if (__builtin_expect(!!((uint8_t)sub_14159e9d0(((struct class_1462e6510 *)(v208))) == 0), 1)) {
                        if ((uint8_t)sub_14159ea30(((struct class_1462e6510 *)(v208))) == 0) goto L_b306;
                    }
                    v209 = ((char *)(v208)) + 156;
                    v210 = (struct s_143aef270_101 *)sub_144fa4a90(*(uint32_u *)v209);
                    v211 = (struct s_143aef270_102 *)local_330;
                    v212 = v211->f0x30_8;
                    if (v212 == 4) {
                        v213 = a2->f0x4_32;
                        v214 = ((struct s_1414afa90_55 *)(*(ptr_u *)&g_14a9b33c0));
                        v215 = (struct s_143aef270_48 *)a2->f0x38_64;
                        v216 = v214->f0x10_16 & (uint32_t)*(uint16_u *)(((char *)((void *)v215)) + ((int64_t)v213 << 3) + 192);
                        if (__builtin_expect(!!(v216 >= v214->f0x18_32), 1)) {
                            v217 = 0;
                        } else {
                            v217 = v216;
                        }
                        if (*(uint32_u *)(v214->f0x20_64 + v214->f0x1c_32 * v217 + 84) != 0xdff11faf) goto L_b306;
                        v218 = *(uint128_t *)(((char *)((void *)v215)) + 64);
                        v219 = v213;
                        v220 = v218 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v221 = v213;
                    } else {
                        if (v212 != 2) {
                            if (v210 == NULL) goto L_b306;
                            v222 = (struct s_143aef270_104 *)v210->f0x18_64;
                            if (v222 == NULL) goto L_b306;
                            v223 = ((struct s_14000b830_32 *)(*(ptr_u *)(local_330 + 32)));
                            if (__builtin_expect(!!(v223 == NULL), 0)) {
                                v224 = 0;
                            } else {
                                v224 = v223->f0x60_64;
                            }
                            if ((uint8_t)sub_143344fd0(v222->f0x12c_32, ((void *)(v222->f0x130_64)), v224) == 0) goto L_b306;
                            v225 = a2->f0x4_32;
                            v226 = a2->f0x30_64;
                            *(uint8_t *)(v226 + 64) = 1;
                            *(uint32_u *)(v226 + ((int64_t)v225 << 2) + 48) = 0;
                            *(uint32_u *)(v226 + ((int64_t)(1 - v225) << 2) + 48) = 0x3f800000;
                            goto L_b306;
                        }
                        sub_144faf080(v211, local_258, 0);
                        if (v211->f0xfa_8 == 8) goto L_b306;
                        v227 = *(uint128_t *)local_258;
                        v228 = v_shuffle32x4(v_fmul32x4(v227, v227), 0, 0, 1, 2, 7);
                        v229 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7))) > 0.1f)) goto L_b306;
                        v230 = ((uint64_t)(sub_14515d910(v211->f0x9c_32)));
                        if (v230 == 0) goto L_b306;
                        v231 = a2->f0x30_64;
                        *(uint64_u *)local_2e0 = v230;
                        v232 = a2->f0x4_32;
                        if (lshr32(*(uint32_u *)(v231 + 140), (uint32_t)(v232 != 0)) & 1) {
                            v166 = (struct s_143aef270_91 *)(((uint64_t)v166 & 0xffffffffffff0000) | 0xffff);
                        } else {
                            v166 = (struct s_143aef270_91 *)(uint64_t)*(uint16_u *)(a2->f0x38_64 + ((int64_t)v232 << 1) + 240);
                        }
                        v233 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v232 << 3) + 32))), *(uint16_u *)(v231 + ((uint64_t)(uint32_t)v232 << 1) + 40));
                        v234 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                        if (v234 == NULL) {
                            v235 = 0;
                        } else {
                            v236 = v234->f0x10_32;
                            v235 = v236 + (v236 == 0);
                        }
                        if ((uint32_t)sub_140cf3a50(((struct s_140104bc0_38 *)(*(uint64_u *)local_2e0)), v235 | (((uint64_t)(uint16_t)v233 << 32) | ((uint64_t)(uint16_t)(uint64_t)v166 << 48))) == -1) goto L_b306;
                        sub_144faf080(v211, local_2b8, 0);
                        v215 = (struct s_143aef270_48 *)a2->f0x38_64;
                        v237 = a2->f0x4_32;
                        v218 = *(uint128_t *)(((char *)((void *)v215)) + 64);
                        v220 = v218 ^ u128(0x8000000080000000, 0x8000000080000000);
                        if (v237 == 0) {
                            v238 = v218;
                        } else {
                            v238 = v220;
                        }
                        v239 = *(uint128_t *)local_2b8;
                        v240 = v_shuffle32x4(v_fmul32x4(v239, v239), 0, 0, 1, 2, 7);
                        v241 = v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7))) > 0.0f)) goto L_b306;
                        v242 = v_shuffle32x4(v_fmul32x4(v238, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                        v243 = v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7));
                        if (!(-0.707f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7))))) goto L_b306;
                        v219 = v237;
                        v221 = v237;
                    }
                    if (v219 != 0) {
                        v218 = v220;
                    }
                    v244 = a2->f0x30_64;
                    v245 = a2->f0x0_32;
                    if (lshr32(*(uint32_u *)(v244 + 140), (uint32_t)(v245 != 0)) & 1) {
                        v246 = 0xffff;
                    } else {
                        v246 = *(uint16_u *)(((char *)((void *)v215)) + ((int64_t)v245 << 1) + 240);
                    }
                    v247 = *(uint128_t *)(((char *)((void *)v215)) + (v221 << 4));
                    v248 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v245 << 3) + 32))), *(uint16_u *)(v244 + ((uint64_t)(uint32_t)v245 << 1) + 40));
                    v249 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
                    if (v249 == NULL) {
                        v250 = 0;
                    } else {
                        v251 = v249->f0x10_32;
                        v250 = v251 + (v251 == 0);
                    }
                    v252 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v250 << 4);
                    if (*(uint16_u *)(v252 + 8) == (uint16_t)(v250 >> 16) && *(uint64_u *)v252 != 0) {
                        v253 = *(uint32_u *)v209;
                        *(uint16_u *)local_2e0 = v248;
                        v254 = (struct s_143af2590_0 *)sub_144eea0c0(v253);
                        if (v254 != NULL) {
                            sub_143af2590(v254, 0, 0);
                        }
                        v255 = *(uint16_u *)local_2e0;
                        *(ptr_u *)local_2b8 = local_258;
                        *(ptr_u *)&local_2b8[8] = (void *)sub_143af26e0;
                        *(ptr_u *)&local_2b8[16] = (void *)sub_14226c570;
                        *(ptr_u *)&local_2b8[24] = (void *)sub_140004380;
                        *(uint64_u *)local_258 = v250 | ((v255 << 32) | ((uint64_t)v246 << 48));
                        *(uint128_t *)&local_258[16] = v247;
                        *(uint128_t *)&local_258[32] = v218;
                        *(uint32_u *)&local_258[48] = 0x44160000;
                        sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_2b8)));
                    }
                }
            L_b306:
                if (v195 != 0) {
                    v256 = (struct s_143aef270_48 *)a2->f0x38_64;
                    v257 = a2->f0x0_32;
                    v130 = (struct s_143aef270_80 *)local_2f8;
                    v258 = *(uint128_t *)(((char *)((void *)v256)) + 64);
                    if (v257 != 0) {
                        v258 = v258 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    v259 = (int32_t)a2->f0x4_32;
                    v148 = (struct s_143aef270_87 *)local_328;
                    v16 = (struct s_143aef270_36 *)local_310;
                    sub_1454ddf50(((struct class_14653e240 *)(local_2e8)), ((struct s_1454ddf50_1 *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v257 << 3) + 32))), ((struct s_1400016d0_33 *)(local_330)), v_shuffle64x2(v258, v258, 1, 2), *(uint32_u *)(((char *)((void *)v256)) + (v259 << 4) + 8), *(uint64_u *)(((char *)((void *)v256)) + (v259 << 3) + 192));
                    goto L_b330;
                }
                v130 = (struct s_143aef270_80 *)local_2f8;
                v148 = (struct s_143aef270_87 *)local_328;
                v260 = v130->f0x38_64 + 25;
                *(uint8_t *)v260 = *(uint8_t *)v260 & 0x7f;
                if (local_319 != 0) {
                    v261 = (struct s_143af2590_0 *)sub_144eea0c0(v130->f0x9c_32);
                    if (v261 != NULL) {
                        sub_143af2590(v261, 0, 0);
                    }
                }
                if ((v189 >> 19) & 1) {
                    v262 = (struct s_143aef270_114 *)sub_144eaa5a0(v130->f0x9c_32);
                    if (v262 == NULL) {
                        v16 = (struct s_143aef270_36 *)local_310;
                        v263 = 0;
                    } else {
                        v264 = (struct s_143aef270_115 *)v262->f0x28_64;
                        if (v264 == NULL) {
                            v16 = (struct s_143aef270_36 *)local_310;
                            v263 = 0;
                        } else {
                            v265 = (struct s_143aef270_116 *)v264->f0x28_64;
                            v16 = (struct s_143aef270_36 *)local_310;
                            if (v265 == NULL) {
                                v263 = 0;
                            } else {
                                v263 = v265->f0x20_32;
                            }
                        }
                    }
                    sub_14129a0a0(((struct s_14129a0a0_0 *)(local_258)), a2, a2->f0x4_32, *(uint32_u *)(a2->f0x38_64 + 12), ((uint64_t)(v130)), v263, local_31a);
                    sub_1408c1130(((struct s_1408c1130_0 *)(local_258)), (__clobbered_rdx & 0xffffffffffffff00) | 1, a2, 0);
                    v266 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_258[8]));
                    if (v266 == NULL) goto L_b330;
                    sub_1452e2b10(v266, *(uint16_u *)local_258);
                    goto L_b330;
                }
                if (v148->f0x286_8 == 1) {
                    *(uint32_u *)(a2->f0x38_64 + 60) = 0;
                }
                v16 = (struct s_143aef270_36 *)local_310;
                if ((v189 >> 26) & 1) {
                    if ((*(uint8_t *)(*(uint64_u *)(local_2f0 + 16) + 361) & 0x10) == 0) {
                        sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                        v207 = a2->f0x8_64;
                        goto L_b321;
                    }
                    if (local_320 == 0x517ab3f0) {
                        sub_143af2360(v148, v130->f0x9c_32, ((struct class_14653e240 *)(local_2e8)), ((struct s_1406bbfe0_0 *)(local_318)), local_2f0, ((uint64_t)(a2)), local_330);
                        local_2fc = 0;
                        return (uint8_t)local_2fc & 1;
                    }
                }
                if (*(uint16_u *)(a2->f0x38_64 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 192) != *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 808)) {
                    v267 = (struct s_143aef270_117 *)local_318;
                    v268 = (struct s_143aef270_84 *)sub_1407b2900(v267->f0x2c_32);
                    if (local_330 == 0) {
                        v269 = (v267->f0x20_8 & 0x40) == 0;
                        if (((v268 == NULL) | v269) != 0) goto L_b376;
                        v270 = (__clobbered_rcx & 0xffffffffffffff00) | v269;
                    } else {
                        if (*(uint8_t *)local_2d0 != 0) goto L_b330;
                        if (local_330 == (uint64_t)v268) {
                            if ((uint8_t)sub_140850ec0(v130, 12) == 0) {
                                sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                                v207 = a2->f0x8_64;
                                goto L_b321;
                            }
                            if ((*(uint8_t *)(local_318 + 35) & 0x40) == 0) {
                                sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                                v207 = a2->f0x8_64;
                                goto L_b321;
                            }
                        }
                        v271 = v268 == NULL;
                        if (v271) {
                            v272 = (struct s_143aef270_124 *)local_330;
                            v273 = v272->f0x30_8;
                        } else {
                            if (v268->f0x30_8 == 3) {
                                v274 = (struct s_143aef270_118 *)sub_144dd7540(v268->f0x9c_32);
                                if (v274 != NULL) {
                                    v275 = v274->f0x10_32;
                                    if ((v275 >> 11) & 1) {
                                        v276 = v274->f0x8e8_64;
                                    } else {
                                        v276 = 0;
                                    }
                                    if (local_330 == v276) goto L_b478;
                                    if (((uint8_t)v275 & 0x20) == 0) {
                                        v277 = NULL;
                                    } else {
                                        v277 = (struct s_143aef270_120 *)v274->f0x898_64;
                                    }
                                    if (local_330 == (uint64_t)v277 && *(uint8_t *)(local_328 + 650) == 0) {
                                        if ((*(uint8_t *)(((char *)(sub_140394a60(((struct s_140394a80_0 *)(sub_144eb3780(v277->f0x9c_32))), v268))) + 49) & 0x20) == 0) goto L_b478;
                                    }
                                }
                                v278 = (struct s_143aef270_123 *)local_330;
                                v279 = v278->f0x30_32;
                                if (!(((uint32_t)28 >> (v279 & 0x1f)) & 1)) {
                                    v273 = v279;
                                    goto L_b357;
                                }
                                v280 = v278->f0x9c_32;
                                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144dd11b0)(v280, 28)   == 0) {
                                    v139 = (struct s_143aef270_84 *)(uint64_t)v280;
                                    v281 = (struct s_143aef270_124 *)local_330;
                                    v273 = v281->f0x30_8;
                                    goto L_b357;
                                }
                                if (((uint64_t)(sub_144de6230(v280))) != (uint64_t)v268) {
                                    v139 = (struct s_143aef270_84 *)(uint64_t)v280;
                                    v282 = (struct s_143aef270_124 *)local_330;
                                    v273 = v282->f0x30_8;
                                    goto L_b357;
                                }
                                v139 = (struct s_143aef270_84 *)(uint64_t)v280;
                            L_b478:
                                sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                                a2->f0x8_64 = v_add32x4(v149, (uint128_t)a2->f0x8_64);
                                a2->f0x38_64 = 0;
                                v148 = (struct s_143aef270_87 *)local_328;
                                goto L_b330;
                            }
                            v283 = (struct s_143aef270_124 *)local_330;
                            v273 = v283->f0x30_8;
                        }
                    L_b357:
                        v148 = (struct s_143aef270_87 *)local_328;
                        if (v273 == 3) {
                            sub_145302dc0(((void *)(*(uint64_u *)&local_2b8[72])), ((struct s_1400016d0_33 *)(local_330)));
                            v284 = ((uint64_t)(((char *)(sub_14504f500(v130->f0x9c_32))) + 33));
                            *(uint8_t *)v284 = *(uint8_t *)v284 | 8;
                            if (v271 || v268->f0x30_8 != 3) {
                                v139 = v268;
                            } else {
                                v285 = (struct s_140d1c240_1 *)sub_1452f7180(*(uint32_u *)(local_318 + 364));
                                if (v285 == NULL) {
                                    v139 = v268;
                                } else {
                                    v148->f0x283_8 = (uint8_t)sub_140d1c240(v268, v285, ((struct s_1400519f0_0 *)(local_330))) ^ 1;
                                    v139 = v268;
                                }
                            }
                        }
                        v286 = (struct s_143aef270_128 *)local_330;
                        v287 = v286->f0x30_8;
                        v270 = ((uint64_t)v286 & 0xffffffffffffff00) | v287;
                        if ((*(uint8_t *)(local_318 + 32) & 0x40) == 0 || v271 || v287 == 3) goto L_b375;
                    }
                    if (v268->f0x30_8 == 3) {
                        local_148 = *(uint128_t *)(((char *)((void *)v268)) + 112);
                        sub_144dc3790(&local_148, local_258);
                        v288 = v_fsub32x4(*(uint128_t *)local_258, *(uint128_u *)(a2->f0x38_64 + ((int64_t)(int32_t)a2->f0x4_32 << 4)));
                        sub_144e40a00(((struct class_14653e240 *)(local_2e8)), local_2b8);
                        v289 = v_fmul32x4(v288, v288);
                        v290 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v289, v289, 0, 2, 4, 6), v_shuffle32x4(v289, v289, 1, 3, 5, 7)));
                        v291 = as_f32(rsqrtss(as_u32(v290)));
                        if (!(3.0f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v290) & as_u32(f32_fma(f32_fma(v291 * v291 * v290, -0.5f, 0.5f), v291, v291) * v290)))) {
                            v270 = __clobbered_rcx;
                        } else {
                            v292 = *(uint128_t *)local_2b8;
                            v293 = v_fmul32x4(v292, v292);
                            v294 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v293, v293, 0, 2, 4, 6), v_shuffle32x4(v293, v293, 1, 3, 5, 7)));
                            v295 = as_f32(rsqrtss(as_u32(v294)));
                            if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v294) & as_u32(f32_fma(f32_fma(v295 * v295 * v294, -0.5f, 0.5f), v295, v295) * v294)) > 4.0f)) {
                                v270 = __clobbered_rcx;
                            } else {
                                v296 = (struct s_143aef270_48 *)a2->f0x38_64;
                                v297 = *(uint128_t *)(((char *)((void *)v296)) + 64);
                                if (a2->f0x0_32 != 0) {
                                    v297 = v297 ^ u128(0x8000000080000000, 0x8000000080000000);
                                }
                                v298 = as_f32((uint32_t)v_shuffle64x2(v297, v297, 1, 2));
                                if (!(f32_max_x86(as_f32(as_u32(v298) ^ 0x80000000), v298) > 0.7f)) {
                                    sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                                    v207 = a2->f0x8_64;
                                    goto L_b321;
                                }
                                v299 = *(uint128_t *)(((char *)((void *)v148)) + 48);
                                v300 = movemask32x4(v_fcmp_oeq32x4(0, v299));
                                v301 = ~(uint8_t)v300;
                                if ((v301 & 7) == 0) {
                                    v270 = ((uint64_t)v300 & 0xffffffffffffff00) | v301;
                                } else {
                                    v270 = (int64_t)(int32_t)a2->f0x4_32 << 4;
                                    v302 = v_fsub32x4(v299, *(uint128_u *)(((char *)((void *)v296)) + v270));
                                    v303 = v_shuffle32x4(v_fmul32x4(v302, v302), 0, 0, 1, 2, 7);
                                    v304 = v_fadd32x4(v_shuffle32x4(v303, v303, 0, 2, 4, 6), v_shuffle32x4(v303, v303, 1, 3, 5, 7));
                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v304, v304, 0, 2, 4, 6), v_shuffle32x4(v304, v304, 1, 3, 5, 7))) > 4.0f) {
                                        sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                                        v207 = a2->f0x8_64;
                                        goto L_b321;
                                    }
                                }
                            }
                        }
                    }
                    if (local_330 != 0) {
                        v270 = (v270 & 0xffffffffffffff00) | *(uint8_t *)(local_330 + 48);
                    L_b375:
                        if ((uint8_t)v270 == 3) {
                            v139 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_2f0 + 16)));
                            if ((uint8_t)sub_145ed9ad0(v139, *(uint32_u *)(local_330 + 156)) != 0 && (v16->f0xf9_8 & 0xa) != 0) {
                                if ((v139->f0x168_32 & 1) != 0) {
                                    sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                                    v207 = a2->f0x8_64;
                                    goto L_b321;
                                }
                            }
                        }
                    }
                L_b376:
                    if ((*(uint8_t *)(local_318 + 32) & 1) != 0) {
                        v305 = *(uint128_t *)(a2->f0x38_64 + 64);
                        if (a2->f0x0_32 != 0) {
                            v305 = v305 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        sub_144e40a00(((struct class_14653e240 *)(local_2e8)), local_258);
                        v306 = *(uint128_t *)local_258;
                        v307 = ((uint64_t)(((char *)(sub_14504f500(v130->f0x9c_32))) + 33));
                        *(uint8_t *)v307 = *(uint8_t *)v307 | 4;
                        v308 = (struct s_143aef270_132 *)local_330;
                        if (v308 == NULL) {
                            v309 = 0;
                        } else {
                            v309 = v308->f0x30_8 == 3;
                        }
                        v310 = v_shuffle32x4(v_fmul32x4(v305, v305), 0, 0, 1, 2, 7);
                        v311 = v_fadd32x4(v_shuffle32x4(v310, v310, 0, 2, 4, 6), v_shuffle32x4(v310, v310, 1, 3, 5, 7));
                        v312 = ((struct s_143aef270_134 *)(*(ptr_u *)(local_2f0 + 16)));
                        v313 = v_fadd32x4(v_shuffle32x4(v311, v311, 0, 2, 4, 6), v_shuffle32x4(v311, v311, 1, 3, 5, 7));
                        v314 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v313), v_fmul32x4(rsqrtps(v313), v305), u128(0x3f800000, 0x0));
                        if (!(as_f32((uint32_t)v_shuffle64x2(v314, v314, 1, 2)) >= 0.7f) || v309 != 0) {
                            v315 = v312->f0x1c4_f32;
                            v316 = v312->f0x1d0_32;
                        } else {
                            v317 = v312->f0x1d4_32;
                            v318 = v312->f0x1d8_32;
                            local_168 = v314;
                            local_158 = v306;
                            v319 = sub_1432edab0(v317, v318, &local_158, &local_168);
                            v320 = v312->f0x1c8_32;
                            v321 = v312->f0x1cc_32;
                            local_188 = v314;
                            local_178 = v306;
                            v315 = as_f32((uint32_t)sub_1432edab0(v320, v321, &local_178, &local_188));
                            v316 = v319;
                        }
                        v322 = v315 * v312->f0x98_f32;
                        v323 = (struct s_143aef270_48 *)a2->f0x38_64;
                        v324 = (struct s_143aef270_135 *)local_330;
                        v323->f0x3c_32 = v316;
                        v323->f0x2c_f32 = v322;
                        v325 = v312->f0x8c_f32;
                        if (v324 != NULL) {
                            v326 = v324->f0x30_8;
                            if (v326 == 4) {
                                if ((v312->f0x170_8 & 8) != 0) {
                                    if (sub_144eaa530(*(uint32_u *)(local_330 + 156)) != 0) {
                                        v327 = (struct s_143aef270_48 *)a2->f0x38_64;
                                        v327->f0x3c_32 = 0;
                                    }
                                }
                            } else if (v326 == 3) {
                                v325 = v312->f0x90_f32;
                                if ((v312->f0x170_8 & 4) != 0) {
                                    v328 = (struct s_143aef270_48 *)a2->f0x38_64;
                                    v328->f0x3c_32 = 0;
                                }
                            } else if (v326 == 2) {
                                v325 = v312->f0x94_f32;
                                v323->f0x3c_32 = 0;
                            }
                        }
                        v329 = (struct s_143aef270_137 *)local_318;
                        v139 = (struct s_143aef270_84 *)v329->f0x20_64;
                        if (((uint64_t)v139 >> 30) & 1) {
                            *(uint32_u *)(a2->f0x38_64 + 60) = 0x3f000000;
                            v329 = (struct s_143aef270_137 *)local_318;
                        }
                        v330 = (void *)sub_140b7d930(v329->f0x16c_32);
                        if (v330 != NULL) {
                            if ((uint8_t)sub_1450e1330(v330, 85) != 0) {
                                v331 = a2->f0x4_32;
                                v332 = a2->f0x30_64;
                                *(uint8_t *)(v332 + 64) = 1;
                                *(uint32_u *)(v332 + ((int64_t)v331 << 2) + 48) = 0;
                                *(uint32_u *)(v332 + ((int64_t)(1 - v331) << 2) + 48) = 0x3f800000;
                            }
                        }
                        v333 = v_shuffle32x4(v_fmul32x4(v306, v306), 0, 0, 1, 2, 7);
                        v334 = v_fadd32x4(v_shuffle32x4(v333, v333, 0, 2, 4, 6), v_shuffle32x4(v333, v333, 1, 3, 5, 7));
                        v335 = v_fadd32x4(v_shuffle32x4(v334, v334, 0, 2, 4, 6), v_shuffle32x4(v334, v334, 1, 3, 5, 7));
                        v336 = v_shuffle32x4(v_fmul32x4(v314, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v335) & v_fmul32x4(v306, rsqrtps(v335))), 0, 0, 1, 2, 7);
                        v337 = v_fadd32x4(v_shuffle32x4(v336, v336, 0, 2, 4, 6), v_shuffle32x4(v336, v336, 1, 3, 5, 7));
                        v338 = v_fadd32x4(v_shuffle32x4(v337, v337, 0, 2, 4, 6), v_shuffle32x4(v337, v337, 1, 3, 5, 7));
                        if (f32_max_x86(as_f32((uint32_t)(v338 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v338)) > v325) {
                            v339 = a2->f0x4_32;
                            v340 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v339 << 3) + 32))), *(uint16_u *)(a2->f0x30_64 + ((uint64_t)(uint32_t)v339 << 1) + 40));
                            v341 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                            if (v341 == NULL) {
                                v342 = 0;
                            } else {
                                v343 = v341->f0x10_32;
                                v342 = v343 + (v343 == 0);
                            }
                            v344 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v342 << 4);
                            if (*(uint16_u *)(v344 + 8) != (uint16_t)(v342 >> 16)) {
                                v345 = local_318 + 32;
                                *(uint8_t *)v345 = *(uint8_t *)v345 | 0x10;
                            } else {
                                v346 = ((struct s_143aef270_140 *)(*(ptr_u *)v344));
                                if (v346 == NULL) {
                                    v347 = local_318 + 32;
                                    *(uint8_t *)v347 = *(uint8_t *)v347 | 0x10;
                                } else {
                                    v348 = v346->f0xf8_64;
                                    if ((uint16_t)v340 != 0xfffe) {
                                        v349 = ((struct s_14012c050_35 *)(*(ptr_u *)(v346->f0x8_64 + 32)));
                                        if (v349->f0x10_8 == 6) {
                                            if (v349->f0x88_64 != 0) {
                                                v350 = (uint16_t)sub_1403dc2f0(v346, (uint16_t)v340);
                                                if (v350 == 0xffff) {
                                                    v351 = local_318 + 32;
                                                    *(uint8_t *)v351 = *(uint8_t *)v351 | 0x10;
                                                    goto L_b415;
                                                }
                                                v348 = v348 & *(uint64_u *)(v349->f0x88_64 + ((uint32_t)v350 << 4));
                                            }
                                        }
                                    }
                                    if (!((v348 >> 19) & 1)) {
                                        v352 = local_318 + 32;
                                        *(uint8_t *)v352 = *(uint8_t *)v352 | 0x10;
                                    }
                                }
                            }
                        L_b415:
                            v148 = (struct s_143aef270_87 *)local_328;
                            if (((uint8_t)(uint64_t)v139 & 0x10) == 0) {
                                v148->f0x274_32 = 0;
                                if (v148->f0x278_f32 > 0.0f) {
                                    sub_143af2750(((struct s_1406bbfe0_0 *)(local_318)), 3);
                                }
                            }
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v148)) + 304))) & 7) != 0) {
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v148)) + 336))) & 7) != 0 && v148->f0x170_32 != 0) goto L_b424;
                            }
                            v353 = (void *)local_2c8;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v353, 2))(v353)   == 0 && v148->f0x280_8 == 1) {
                                v148->f0x288_8 = 1;
                            }
                        }
                    }
                L_b424:
                    class_1462e6510__vf70((struct class_1462e6510 *)v130, local_258);
                    v354 = v148->f0xd0_16;
                    v355 = (uint128_t)as_u32(*(float_u *)&local_258[24] - *(float_u *)&local_258[8]);
                    v356 = ((struct s_143aef270_145 *)(*(ptr_u *)(local_2f0 + 16)));
                    v357 = v356->f0x48_32;
                    v358 = v357 < v354;
                    if (local_330 != 0 && v357 < v354) {
                        if (*(uint8_t *)(local_330 + 48) != 3) {
                            v358 = 1;
                        } else {
                            v359 = sub_143af2a00(((void *)(*(uint64_u *)(local_328 + 200))), v354, local_330);
                            v358 = (uint8_t)v359 ^ 1;
                        }
                    }
                    v360 = *(uint32_u *)(local_318 + 364);
                    *(uint32_u *)local_2e0 = v360;
                    v361 = (void *)sub_140b7d930(v360);
                    v139 = (struct s_143aef270_84 *)(((uint64_t)v139 & 0xffffffffffffff00) | 1);
                    if (v361 != NULL) {
                        if ((uint8_t)sub_1450e1330(v361, 243) != 0) {
                            if ((uint8_t)sub_1450e1330(v361, 16) == 0) {
                                v139 = (struct s_143aef270_84 *)(uint64_t)(uint32_t)sub_1450e1330(v361, 17);
                            }
                        }
                    }
                    v16 = (struct s_143aef270_36 *)local_310;
                    if ((uint8_t)(uint64_t)v139 != 0 && (v356->f0x168_32 & 1) != 0) {
                        v362 = local_330;
                        if (v362 == 0) {
                            if (v358 != 0) goto L_b441;
                        } else {
                            if ((v358 | (v362 == ((uint64_t)(sub_1407b2900(*(uint32_u *)(local_318 + 44)))))) != 0) goto L_b441;
                            if (*(uint8_t *)(local_330 + 48) == 3) {
                                sub_143af2a40(((struct s_143af2a40_0 *)(local_328)), ((struct s_1400016d0_33 *)(local_330)));
                                *(uint32_u *)local_2e0 = *(uint32_u *)(local_318 + 364);
                            }
                        }
                        v363 = sub_140b7d930(*(uint32_u *)local_2e0);
                        v364 = (int32_t)a2->f0x4_32;
                        v365 = (struct s_143aef270_48 *)a2->f0x38_64;
                        v366 = (struct s_143aef270_152 *)local_318;
                        v367 = *(uint64_u *)(((char *)((void *)v365)) + (v364 << 3) + 192);
                        v368 = local_2cc | (((uint64_t)*(uint16_u *)local_2c0 << 32) | ((uint64_t)*(uint16_u *)local_2fe << 48));
                        local_108 = *(uint128_t *)(((char *)((void *)v365)) + (v364 << 4));
                        v369 = ((uint64_t)(sub_1407b2900(v366->f0x2c_32)));
                        v139 = (struct s_143aef270_84 *)local_2f0;
                        v370 = (struct s_142566100_0 *)local_330;
                        v371 = sub_1425668c0(v370, ((void *)(v369)), ((struct s_142566100_2 *)(v139)), v355, ((uint64_t)(&local_108)), v368, v367, v363);
                        v372 = v366->f0x16c_32;
                        *(uint8_t *)local_2fe = v371;
                        *(uint64_u *)local_2c0 = sub_140b7d930(v372);
                        v373 = (int32_t)a2->f0x4_32;
                        v374 = (struct s_143aef270_48 *)a2->f0x38_64;
                        v375 = *(uint64_u *)(((char *)((void *)v374)) + (v373 << 3) + 192);
                        local_118 = *(uint128_t *)(((char *)((void *)v374)) + (v373 << 4));
                        v16 = (struct s_143aef270_36 *)local_310;
                        v376 = ((uint64_t)(sub_1407b2900(v366->f0x2c_32)));
                        v130 = (struct s_143aef270_80 *)local_2f8;
                        v377 = sub_142566100(v370, ((void *)(v376)), ((struct s_142566100_2 *)(v139)), v355, ((uint64_t)(&local_118)), v368, v375, *(uint64_u *)local_2c0);
                        if (*(uint8_t *)local_2fe != 0 || (uint8_t)v377 != 0) {
                            v148 = (struct s_143aef270_87 *)local_328;
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v148)) + 304))) & 7) != 0) {
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v148)) + 336))) & 7) != 0 && v148->f0x170_32 != 0) {
                                    v378 = v148->f0x280_8;
                                    goto L_b475;
                                }
                            }
                            v379 = (void *)local_2c8;
                            v380 = VCALL(v379, 2)(v379);
                            v381 = v148->f0x280_8;
                            v378 = v381;
                            if ((uint8_t)v380 == 0 && (v381 & 1) != 0) {
                                v148->f0x288_8 = 1;
                            }
                        L_b475:
                            if ((v378 & 1) != 0) {
                                sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                                a2->f0x8_64 = v_add32x4(v149, (uint128_t)a2->f0x8_64);
                                a2->f0x38_64 = 0;
                            }
                            sub_144e40a00(((struct class_14653e240 *)(sub_144dd11e0(v130->f0x9c_32))), local_2b8);
                            *(uint128_t *)*(uint64_u *)&local_2b8[48] = *(uint128_t *)local_2b8;
                            goto L_b330;
                        }
                    }
                L_b441:
                    v382 = (struct s_144e40a00_0 *)sub_144dd11e0(v130->f0x9c_32);
                    v383 = (struct s_143aef270_48 *)a2->f0x38_64;
                    v384 = a2->f0x0_32;
                    v385 = *(uint128_t *)(((char *)((void *)v383)) + 64);
                    if (v384 != 0) {
                        v385 = v385 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    v386 = (int32_t)a2->f0x4_32;
                    sub_1454ddf50(v382, ((struct s_1454ddf50_1 *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v384 << 3) + 32))), ((struct s_1400016d0_33 *)(local_330)), v_shuffle64x2(v385, v385, 1, 2), *(uint32_u *)(((char *)((void *)v383)) + (v386 << 4) + 8), *(uint64_u *)(((char *)((void *)v383)) + (v386 << 3) + 192));
                    v387 = (struct s_143aef270_153 *)local_318;
                    if ((uint8_t)sub_143af2bc0(v387->f0x20_64, v387->f0x224_32) == 0) {
                        v148 = (struct s_143aef270_87 *)local_328;
                        goto L_b330;
                    }
                    v388 = (struct s_143aef270_154 *)local_328;
                    v389 = *(uint128_t *)(((char *)((void *)v388)) + 304);
                    v390 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v389)) & 7;
                    if (v390 != 7) {
                        v391 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v388)) + 336))) & 7) != 0);
                    } else {
                        v391 = 0;
                    }
                    v392 = v388->f0x170_32;
                    if ((uint8_t)v391 == 0 || v392 == 0 || v392 == *(uint32_u *)&g_14abbef44) {
                        v148 = (struct s_143aef270_87 *)local_328;
                        if (v390 != 7) {
                            if (((v392 != 0) & ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v148)) + 336))) & 7) != 0)) == 1) {
                                v393 = *(uint128_t *)(((char *)((void *)v148)) + 16);
                                v394 = v_fsub32x4(v389, v393);
                                v395 = v_fsub32x4(*(uint128_t *)(a2->f0x38_64 + ((int64_t)(int32_t)a2->f0x4_32 << 4)), v393);
                                v396 = v_shuffle32x4(v_fmul32x4(v394, v394), 0, 0, 1, 2, 7);
                                v397 = v_fadd32x4(v_shuffle32x4(v396, v396, 0, 2, 4, 6), v_shuffle32x4(v396, v396, 1, 3, 5, 7));
                                v398 = v_shuffle32x4(v_fmul32x4(v395, v395), 0, 0, 1, 2, 7);
                                v399 = v_fadd32x4(v_shuffle32x4(v398, v398, 0, 2, 4, 6), v_shuffle32x4(v398, v398, 1, 3, 5, 7));
                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v397, v397, 0, 2, 4, 6), v_shuffle32x4(v397, v397, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v399, v399, 0, 2, 4, 6), v_shuffle32x4(v399, v399, 1, 3, 5, 7))))) goto L_b459;
                            }
                        }
                        if (((v160 == 0x1ffff) | (v148->f0x110_32 == v160)) == 0) {
                            v400 = (void *)local_2c8;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v400, 2))(v400, v391, v388)   == 0 && v148->f0x280_8 == 1) {
                                v148->f0x288_8 = 1;
                            }
                        }
                        v401 = *(uint64_u *)&local_2b8[64];
                        v148->f0x110_32 = v160;
                        v148->f0x118_64 = (uint64_t)v16;
                        v148->f0x120_64 = v401;
                        v402 = *(uint64_u *)&local_2b8[56];
                        v148->f0x128_64 = v181;
                        *(uint128_t *)(((char *)((void *)v148)) + 304) = v156;
                        *(uint128_t *)(((char *)((void *)v148)) + 320) = 0;
                        *(uint128_t *)(((char *)((void *)v148)) + 336) = v157;
                        v148->f0x160_64 = v402;
                        v148->f0x168_16 = 0;
                        v148->f0x16c_32 = 0;
                        *(uint128_t *)(((char *)((void *)v148)) + 384) = 0;
                        v403 = *(uint64_u *)&g_14abbef40;
                        v148->f0x170_64 = ((uint64_t)(uint32_t)v403 << 32) | (uint32_t)(v403 >> 32);
                        v404 = ((struct s_1400b87b0_33 *)(*(ptr_u *)&local_2b8[80]));
                        local_128 = *(uint128_t *)(a2->f0x38_64 + ((int64_t)(int32_t)a2->f0x0_32 << 4));
                        sub_143af2be0(v404, &local_128);
                        sub_144e40a00(v382, local_2b8);
                        v405 = *(uint64_u *)&local_2b8[48];
                        *(uint128_t *)v405 = *(uint128_t *)local_2b8;
                        local_2fc = (v405 & 0xffffffffffffff00) | 1;
                        v388 = (struct s_143aef270_154 *)__clobbered_r8;
                    } else {
                        v148 = (struct s_143aef270_87 *)local_328;
                    }
                L_b459:
                    v406 = ((char *)((void *)v148)) + 448;
                    v407 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v406)) & 7;
                    if (v407 != 7) {
                        v408 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v148)) + 480))) & 7) != 0;
                    } else {
                        v408 = 0;
                    }
                    v409 = v148->f0x200_32;
                    v410 = *(uint32_u *)&g_14abbef44;
                    if (((v409 == v410) | ((v408 ^ 1) | (v409 == 0))) != 1) goto L_b330;
                    if (v407 == 7) {
                        v411 = v410;
                    } else if (((v409 != 0) & ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v148)) + 480))) & 7) != 0)) != 1) {
                        v411 = v410;
                    } else {
                        if ((int32_t)sub_141d18bc0(((struct s_141d18bc0_0 *)(local_1f8)), ((struct s_141d18bc0_0 *)(*(uint64_u *)&local_2b8[40]))) > -1) goto L_b330;
                        v411 = *(uint32_u *)&g_14abbef44;
                    }
                    v412 = *(uint64_u *)&local_2b8[64];
                    v413 = *(uint64_u *)&local_2b8[56];
                    v148->f0x1a0_32 = v160;
                    v148->f0x1a8_64 = (uint64_t)v16;
                    v148->f0x1b0_64 = v412;
                    v148->f0x1b8_64 = v181;
                    *(uint128_t *)v406 = v156;
                    *(uint128_t *)(((char *)((void *)v148)) + 464) = 0;
                    *(uint128_t *)(((char *)((void *)v148)) + 480) = v157;
                    v148->f0x1f0_64 = v413;
                    v148->f0x1f8_16 = 0;
                    v148->f0x1fc_32 = 0;
                    *(uint128_t *)(((char *)((void *)v148)) + 528) = 0;
                    v148->f0x200_32 = v411;
                    v148->f0x204_32 = *(uint32_u *)&g_14abbef40;
                    v414 = ((struct s_1400b87b0_33 *)(*(ptr_u *)&local_2b8[40]));
                    local_138 = *(uint128_t *)(a2->f0x38_64 + ((int64_t)(int32_t)a2->f0x0_32 << 4));
                    sub_143af2be0(v414, &local_138);
                    goto L_b330;
                }
                sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
                v207 = a2->f0x8_64;
            L_b321:
                a2->f0x8_64 = v_add32x4(v149, v207);
                a2->f0x38_64 = 0;
            L_b330:
                v415 = (int64_t)(int32_t)a2->f0x8_32 + 1;
                a2->f0x8_32 = v415;
                v146 = a2->f0x30_64;
                if ((int32_t)v415 >= (int32_t)a2->f0xc_32) break;
                v153 = v146 + (v415 << 1) + 112;
            }
            if (v146 == 0) {
                return (uint8_t)local_2fc & 1;
            }
        }
        v146 = *(uint64_u *)(v146 + 32);
        a2->f0x30_64 = v146;
        if (v146 == 0) {
            return (uint8_t)local_2fc & 1;
        }
        a2->f0x8_32 = 0;
        v416 = *(uint8_t *)(v146 + 139);
        a2->f0xc_32 = v416;
        if (v416 == 0) {
            v146 = *(uint64_u *)(v146 + 32);
            if ((a2->f0x10_8 & 1) == 0) {
                for (;;) {
                    if (v146 == 0) goto break_143af1b64;
                    v417 = *(uint8_t *)(v146 + 139);
                    v139 = (struct s_143aef270_84 *)(((uint64_t)v139 & 0xffffffffffffff00) | v417);
                    if (v417 != 0) break;
                    v146 = *(uint64_u *)(v146 + 32);
                }
            } else {
                for (;;) {
                    if (v146 == 0) goto break_143af1b64;
                    v418 = *(uint8_t *)(v146 + 139);
                    v139 = (struct s_143aef270_84 *)(((uint64_t)v139 & 0xffffffffffffff00) | v418);
                    if (v418 != 0 && *(uint8_t *)(v146 + 76) != 1) break;
                    v146 = *(uint64_u *)(v146 + 32);
                }
            }
            v419 = (struct s_143aef270_158 *)sub_145165400();
            a2->f0x38_64 = *(uint16_u *)(v146 + 112) * v419->f0x14_32 + v419->f0x8_64;
            a2->f0xc_32 = (uint8_t)(uint64_t)v139;
            a2->f0x30_64 = v146;
            v152 = 1;
        } else {
            v420 = (struct s_143aef270_157 *)sub_145165400();
            a2->f0x38_64 = *(uint16_u *)(v146 + 112) * v420->f0x14_32 + v420->f0x8_64;
            v152 = 1;
        }
    }
break_143af1b64:
    a2->f0x8_32 = v416;
    a2->f0x30_64 = 0;
    return (uint8_t)local_2fc & 1;
}

int8_t sub_143af1e40(struct s_143af1e40_0 *a1, struct s_143af1e40_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_143af1e40_32 *v3;

    v1 = a2->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 152) & 0x40) != 0 || (*(uint8_t *)(v2 + 292) & 0x40) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_145226d60(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        if ((uint8_t)sub_144da28f0(v1) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144e3fa30(v1) != 0) {
        if ((uint8_t)sub_1404cb550(v1) != 0) {
            if ((int32_t)sub_1404cb5d0(v1) > 2000) {
                return 0;
            }
        }
    }
    v3 = (struct s_143af1e40_32 *)sub_143af2330(a1->f0x8_64);
    if (v3 == NULL) {
        return 1;
    }
    if ((void *)v3 == a2) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(v3->f0x9c_32) != 0) {
        if ((uint8_t)sub_140d1c240(v3, ((struct s_1400b2bd0_32 *)(sub_1452f7180(a1->f0x24_32))), ((struct s_1400519f0_0 *)(a2))) == 0) {
            return 0;
        }
    }
    v3 = (struct s_143af1e40_32 *)sub_1420862f0(v3, a2, 1, __noarg);
    if ((uint8_t)(uint64_t)v3 != 0) {
        return 0;
    }
    return 1;
}

void sub_143af1f20(struct s_143af1f20_0 *a1, uint8_t a2)
{
    uint64_t v1;
    void *v2;
    struct s_143af1f20_32 *v3;
    uint32_t v4, v5;
    struct s_1450caf90_0 *v6;
    uint128_t v7, v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint8_t local_198[32];
    uint64_t local_178;
    uint64_t local_170;
    uint8_t local_168[64];
    uint8_t local_128[28];
    uint8_t local_108[176];

    if (a1->f0x38_32 == 5) {
        return;
    }
    v1 = a1->f0x8_64;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if ((*(uint8_t *)(((char *)(v2)) + 55) & 1) != 0) {
        return;
    }
    if ((uint8_t)sub_144ef4040(((struct s_1400016d0_33 *)(v2))) != 0) {
        return;
    }
    if (a2 == 0) {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = (uint32_t)(((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_1b8 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        *(ptr_u *)local_198 = local_1b8;
        *(ptr_u *)&local_198[8] = (void *)sub_143af22b0;
        *(ptr_u *)&local_198[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_198[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_198)));
        v1 = a1->f0x8_64;
    }
    v5 = *(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + 172);
    local_1a8 = *(uint128_t *)(((char *)(v2)) + 112);
    sub_144dc3790(&local_1a8, local_1b8);
    v6 = (struct s_1450caf90_0 *)sub_143af2330(v1);
    v7 = *(uint128_t *)local_1b8;
    *(uint32_u *)local_198 = v5;
    *(uint128_t *)&local_198[16] = v7;
    local_178 = 0;
    local_170 = (uint64_t)v6;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_1450caf90(v6, &local_170);
    }
    *(uint64_u *)local_168 = 0;
    *(uint32_u *)&local_168[8] = 0;
    *(uint64_u *)&local_168[12] = 0x3f8000003f800000;
    *(uint32_u *)&local_168[20] = 0;
    *(uint64_u *)&local_168[24] = 0xbf800000bf800000;
    *(uint64_u *)&local_168[32] = 0x100000000;
    *(uint64_u *)&local_168[48] = 0;
    *(uint64_u *)&local_168[56] = 0x3f800000;
    *(uint128_t *)local_128 = 0;
    *(uint32_u *)&local_128[16] = 0;
    *(uint64_u *)&local_128[20] = 0xffffffff;
    ((uint64_t (*)(FD_ANYARGS))sub_141c58180)(local_108,   &v8);
    *(uint32_u *)&local_108[24] = 0xfffcffff;
    *(uint32_u *)&local_108[32] = 0;
    *(uint128_u *)&local_108[36] = v_eq32x4(v8, v8);
    *(v256_u *)&local_108[108] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[88] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_108[52] = 8;
    *(uint64_u *)&local_108[124] = 0x3f8000003f800000;
    *(uint32_u *)&local_108[132] = 0x3f800000;
    *(uint64_u *)&local_108[144] = 0;
    *(uint8_t *)&local_108[152] = 255;
    *(uint128_u *)&local_108[154] = 0;
    *(uint32_u *)&local_108[172] = 0xffffffff;
    sub_145302dc0(&local_178, ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    *(uint64_u *)&local_108[16] = a1->f0x30_64;
    *(uint128_t *)local_108 = *(uint128_u *)(((char *)((void *)a1)) + 32);
    *(uint8_t *)&local_108[161] = a1->f0x10_8;
    sub_142518fe0(((struct s_141c581a0_0 *)(local_198)), 0, 0);
    a1->f0x38_32 = 5;
    *(uint64_u *)&local_108[52] = 8;
    v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_128));
    if (v9 != NULL) {
        sub_1450cb0e0(v9, local_128);
    }
    *(uint64_u *)local_128 = 0;
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_168));
    if (v10 != NULL) {
        sub_1450cb0e0(v10, local_168);
    }
    *(uint64_u *)local_168 = 0;
    v11 = (struct s_1450cb0e0_0 *)local_170;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, &local_170);
    }
    local_170 = 0;
    v12 = (struct s_1450cb0e0_0 *)local_178;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, &local_178);
    }
    return;
}

void sub_143af2210(struct s_143af2210_0 *a1)
{
    uint64_t v1;
    uint64_t local_28;
    uint8_t local_20[32];

    a1->f0x60_32 = 0x1ffff;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0xffffffff00000000;
    a1->f0x78_64 = 0xffffffff00000000;
    a1->f0xbc_32 = 0;
    a1->f0xc0_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 154) = v256(0, 0, 0, 0);
    v1 = a1->f0x8_64;
    a1->f0x22_8 = a1->f0x22_8 & 0xfd;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1424ff560;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    local_28 = v1 & 0xfffffffffffffff0;
    sub_1402e5b80(8, ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_143af22b0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_143af22b0_32 *v2;
    void *v5;
    struct s_142696fb0_0 *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_142696fb0_0 *)sub_144e258f0(((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)));
            if (v6 != NULL) {
                sub_142696fb0(v6, 0xffffffff00000000); return;
            }
        }
    }
    return;
}

uint64_t sub_143af2330(uint64_t a1)
{
    struct s_143af2330_32 *v1;

    v1 = (struct s_143af2330_32 *)sub_144eaa5c0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_140d0ef20(v1->f0x2020_32)));
}

void sub_143af2360(struct s_143af2360_0 *a1, uint32_t a2, struct s_144e40a00_0 *a3, struct s_143af2360_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_143af2360_32 *v1;
    struct s_143af2360_33 *v2;
    uint128_t v3, v6, v7, v8, v9, v12, v13, v15;
    uint64_t v4, v10, v16, v18, v22, v24;
    struct s_143af2360_34 *v5;
    struct s_143af2360_36 *v11;
    int32_t v14, v20, v21;
    uint32_t v17;
    struct s_143af2360_37 *v19;
    struct s_143af2360_39 *v23;
    struct s_143af2360_41 *v25;
    uint16_t v26;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_143af2360_32 *)a6;
    v2 = (struct s_143af2360_33 *)v1->f0x38_64;
    v3 = *(uint128_t *)(((char *)((void *)v2)) + 64);
    if (__builtin_expect(!!(v1->f0x0_32 != 0), 0)) {
        v3 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v4 = a7;
    v5 = (struct s_143af2360_34 *)a5;
    v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8), v_fmul32x4(rsqrtps(v8), v3), u128(0x3f800000, 0x0));
    v10 = ((uint64_t)(((char *)(sub_14504f500(a2))) + 33));
    *(uint8_t *)v10 = *(uint8_t *)v10 | 4;
    if (as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2)) >= 0.7f) {
        sub_144e40a00(a3, &local_58);
        v11 = (struct s_143af2360_36 *)v5->f0x10_64;
        v12 = local_58;
        v13 = v11->f0x1c8_32;
        v14 = v11->f0x1cc_32;
        local_78 = v9;
        local_68 = v12;
        v15 = sub_1432edab0(v13, v14, &local_68, &local_78);
        v2 = (struct s_143af2360_33 *)v1->f0x38_64;
    } else {
        v11 = (struct s_143af2360_36 *)v5->f0x10_64;
        v15 = v11->f0x1c4_32;
    }
    v2->f0x2c_f32 = as_f32((uint32_t)v15) * v11->f0x98_f32;
    v16 = a4->f0x20_64;
    a4->f0x20_64 = v16 | 0x20000000000000;
    if (v4 != 0) {
        if (((uint64_t)(sub_1407b2900(a4->f0x2c_32))) == v4) {
            return;
        }
    }
    v17 = v1->f0x4_32;
    v18 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v1)) + ((int64_t)v17 << 3) + 32))), *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(uint32_t)v17 << 1) + 40));
    v19 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)v1)) + ((int64_t)(int32_t)v1->f0x4_32 << 3) + 32)));
    if (v19 == NULL) {
        v20 = 0;
    } else {
        v21 = v19->f0x10_32;
        v20 = v21 + (v21 == 0);
    }
    v22 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v20 << 4);
    if (*(uint16_u *)(v22 + 8) != (uint16_t)(v20 >> 16)) {
        a4->f0x20_8 = a4->f0x20_8 | 0x10;
    } else {
        v23 = ((struct s_143af2360_39 *)(*(ptr_u *)v22));
        if (v23 == NULL) {
            a4->f0x20_8 = a4->f0x20_8 | 0x10;
        } else {
            v24 = v23->f0xf8_64;
            if ((uint16_t)v18 != 0xfffe) {
                v25 = ((struct s_14012c050_35 *)(*(ptr_u *)(v23->f0x8_64 + 32)));
                if (v25->f0x10_8 == 6) {
                    if (v25->f0x88_64 != 0) {
                        v26 = (uint16_t)sub_1403dc2f0(v23, (uint16_t)v18);
                        if (v26 == 0xffff) {
                            a4->f0x20_8 = a4->f0x20_8 | 0x10;
                            goto L_b19;
                        }
                        v24 = v24 & *(uint64_u *)(v25->f0x88_64 + ((uint32_t)v26 << 4));
                    }
                }
            }
            if (!((v24 >> 19) & 1)) {
                a4->f0x20_8 = a4->f0x20_8 | 0x10;
            }
        }
    }
L_b19:
    if (((uint8_t)v16 & 0x10) != 0) {
        return;
    }
    a1->f0x274_32 = 0;
    if (!(a1->f0x278_f32 > 0.0f)) {
        return;
    }
    sub_143af2750(a4, 3);
    return;
}

void sub_143af2590(struct s_143af2590_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1, v3, v5;
    uint64_t v2, v6;
    void *v4;
    struct s_143af2590_32 *v7;

    v1 = a1->f0xc70_8;
    if ((v1 & 0x10) != 0) {
        return;
    }
    v2 = a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_143af3310(v2, v1) == 0), 1)) {
        return;
    }
    v3 = v1 | 2;
    v4 = (void *)(v2 & 0xfffffffffffffff0);
    a1->f0xc70_8 = v3;
    if (a2 == 0) {
        v5 = 0;
    } else {
        v6 = sub_142c0c660(((struct s_142c0c660_0 *)(v4)));
        v5 = (uint8_t)v6 << 2;
    }
    a1->f0xc70_8 = (a3 << 3) | v5 | (v3 & 0xe3);
    if ((uint8_t)sub_145d9fb60(((struct s_1400016d0_33 *)(v4))) != 0) {
        v7 = (struct s_143af2590_32 *)sub_144faf160(*(uint32_u *)(((char *)(v4)) + 156));
        if (v7 != NULL) {
            v7->f0xd2_8 = v7->f0xd2_8 & 0xbf;
        }
    }
    return;
}

void sub_143af2630(struct s_143af2630_0 *a1)
{
    uint32_t v1, v6, v7;
    uint16_t v2;
    uint64_t v3;
    struct s_1411d6270_0 *v4;
    struct s_143af2630_32 *v5;
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v1 = a1->f0x0_32;
    v2 = a1->f0x4_16;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_1411d6270_0 *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    sub_1411d6270(v4, v2, 1.0f, &local_18, 0, 0, 0);
    return;
}

uint64_t sub_143af26e0(struct s_143af26e0_0 *a1)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    v1 = a1->f0x30_32;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v3 = a1->f0x0_64;
    local_38 = v2;
    return sub_14159ea90(v3, &local_28, &local_38, v1, ((uint64_t)(&local_18)), 0, 0, 0, 0);
}

int8_t sub_143af2750(struct s_143af2750_0 *a1, uint32_t a2)
{
    struct s_143af2750_33 *v1;
    uint64_t v2, v4, v12, v16, v17;
    struct s_143af2750_34 *v3;
    uint8_t v5;
    void *v6;
    bool v7;
    uint32_t v8, v10, v11;
    int32_t v9;
    uint128_t v13, v14, v15;
    uint8_t local_d4[12];
    uint64_t local_c8;
    uint8_t local_b8[32];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[24];

    if (__builtin_expect(!!(a2 - 2 > 3), 0)) {
        return 0;
    }
    local_68 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_68, local_48);
    if ((uint8_t)sub_145289370(local_48, 60) == 0) {
        v1 = (struct s_143af2750_33 *)sub_14041e240(a1->f0x2c_32);
        if (v1 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
            return 0;
        }
        v2 = a1->f0x8_64;
        v3 = (struct s_143af2750_34 *)sub_1452f7180(a1->f0x16c_32);
        v4 = v2 & 0xfffffffffffffff0;
        if (((v3 == NULL) | (v4 == 0)) != 0 || (*(uint8_t *)(v3->f0x10_64 + 846) & 8) == 0) {
            return 0;
        }
        v5 = a1->f0x30c_8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint64_u *)local_d4 = 0;
            *(uint32_u *)&local_d4[8] = 0;
        }
        sub_144f3ec10(((struct s_1407ccb30_0 *)(local_d4)));
        *(v256_u *)local_b8 = v256(0, 0, 0, 0);
        v6 = (void *)(v4 + 112);
        local_78 = *(uint128_t *)v6;
        sub_144dc3790(&local_78, &local_c8);
        v7 = sub_14103db80(&local_c8, ((struct s_14001b020_1 *)(local_d4)), 0, local_b8) == 0;
        a1->f0x30c_8 = v7;
        if (v5 != (uint8_t)v7) {
            if (v7) {
                *(uint32_u *)&g_149254968 = *(uint32_u *)&g_149254968 + 1;
                return 0;
            }
            v8 = *(uint32_u *)&g_14abbef40;
            a1->f0x2c0_32 = v8;
            v9 = *(uint32_u *)&g_149254968 - 1;
            *(uint32_u *)&g_149254968 = ~(v9 >> 31) & v9;
            v10 = v8;
            v11 = v8;
        } else {
            if (v7) {
                return 0;
            }
            v10 = *(uint32_u *)&g_14abbef40;
            v11 = a1->f0x2c0_32;
        }
        if (v10 - v11 < 0x2711) {
            return 0;
        }
        v12 = ((uint64_t)(sub_14041e240(a1->f0x2c_32)));
        if (v12 != 0) {
            local_88 = *(uint128_t *)(v12 + 112);
            sub_144dc3790(&local_88, local_b8);
            local_98 = *(uint128_t *)v6;
            sub_144dc3790(&local_98, &local_58);
            v13 = v_fsub32x4(*(uint128_t *)local_b8, local_58);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 10000.0f)) {
                return 1;
            }
        }
        local_c8 = (uint64_t)a1;
        *(ptr_u *)&local_b8[8] = (void *)sub_143af3030;
        *(ptr_u *)local_b8 = &local_c8;
        *(ptr_u *)&local_b8[16] = (void *)sub_1401167b0;
        v16 = (uint64_t)sub_140004380;
        v17 = (uint64_t)local_b8;
    } else {
        *(ptr_u *)local_b8 = &local_c8;
        *(ptr_u *)&local_b8[16] = (void *)sub_1401167b0;
        local_c8 = (uint64_t)a1;
        *(ptr_u *)&local_b8[8] = (void *)sub_143af3030;
        v16 = (uint64_t)sub_140004380;
        v17 = (uint64_t)local_b8;
    }
    *(uint64_u *)(v17 + 24) = v16;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v17)));
    return 1;
}

int8_t sub_143af2a00(void *a1, uint16_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4;

    if (a2 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint64_u *)a1 == a3), 0)) {
        return 1;
    }
    v1 = a2;
    v2 = v1 - 1;
    v3 = 0;
    for (;;) {
        if (v2 == v3) {
            v4 = v1;
            break;
        }
        v4 = v3 + 1;
        if (*(uint64_u *)(((char *)(a1)) + (v3 << 3) + 8) == a3) break;
        v3 = v4;
    }
    return v4 < v1;
}

void sub_143af2a40(struct s_143af2a40_0 *a1, struct s_14546b690_1 *a2)
{
    uint16_t v1, v12;
    void *v2, *v6, *v9, *v11, *v13;
    bool v3;
    uint64_t v4, v5, v7, v8, v14;
    struct s_1450caf90_0 *v10;
    struct s_1450cb0e0_0 *v15;

    v1 = a1->f0xd0_16;
    v2 = (void *)a1->f0xc8_64;
    v3 = v1 == 0;
    if (!v3) {
        v4 = 0;
        do {
            if (*(uint64_u *)(((char *)(v2)) + (v4 << 3)) == (uint64_t)a2) {
                return;
            }
            v4 = v4 + 1;
        } while (v1 != v4);
    }
    if (v1 != a1->f0xd2_16) {
        v5 = v1;
        v6 = v2;
    } else {
        v7 = (uint64_t)v1 << 3;
        v6 = (void *)sub_144d9c140(8, v7 + 128);
        if (!v3) {
            v8 = 0;
            do {
                v9 = ((char *)(v6)) + v8;
                if (v9 == NULL) goto continue_b10;
                v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v2)) + v8)));
                *(ptr_u *)v9 = v10;
                if (v10 != NULL) {
                    sub_1450caf90(v10, v9);
                }
            continue_b10:
                v8 = v8 + 8;
            } while (v7 != v8);
        }
        if (v6 != NULL) {
            *(uint64_u *)(((char *)(v6)) + v7) = 0;
        }
        v11 = ((char *)(v6)) + v7;
        *(v256_u *)(((char *)(v11)) + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v11)) + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v11)) + 72) = v256(0, 0, 0, 0);
        *(uint128_u *)(((char *)(v11)) + 104) = 0;
        *(uint64_u *)(((char *)(v11)) + 120) = 0;
        v12 = a1->f0xd2_16;
        if (v12 != 0) {
            v13 = v2;
            v14 = (uint32_t)v12 << 3;
            do {
                v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)v13));
                if (v15 != NULL) {
                    sub_1450cb0e0(v15, v13);
                }
                *(uint64_u *)v13 = 0;
                v13 = ((char *)(v13)) + 8;
                v14 = v14 - 8;
            } while (v14 != 0);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0xd2_16 = v1 + 16;
        a1->f0xc8_64 = (uint64_t)v6;
        v5 = a1->f0xd0_16;
    }
    a1->f0xd0_16 = v5 + 1;
    sub_14546b690(((char *)(v6)) + ((uint64_t)(uint16_t)v5 << 3), a2); return;
}

int8_t sub_143af2bc0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (__builtin_expect(!!(((uint8_t)a1 & 1) == 0 || ((a1 >> 56) & 1 && *(uint32_u *)&g_14abbef44 <= a2 + 2)), 0)) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    return v1;
}

void sub_143af2be0(struct s_143af2be0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v15, v23;
    uint128_t v3, v4, v5, v6, v9, v10, v11, v12, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    struct s_143af2be0_33 *v7;
    struct s_143af2be0_35 *v8;
    uint16_t v13, v14;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)), 0)) {
        v3 = 0;
        v4 = 0x3f80000000000000;
        v5 = u128(0x3f800000, 0x0);
        v6 = 0x3f800000;
    } else {
        v7 = ((struct s_143af2be0_33 *)(*(ptr_u *)v2));
        if (v7 == NULL) {
            v3 = 0;
            v4 = 0x3f80000000000000;
            v5 = u128(0x3f800000, 0x0);
            v6 = 0x3f800000;
        } else {
            v8 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
            if (__builtin_expect(!!(v8 == NULL), 1)) {
                v9 = 0x3f800000;
                v10 = 0x3f80000000000000;
                v11 = u128(0x3f800000, 0x0);
                v12 = 0;
            } else if (v8->f0x10_8 != 6) {
                v9 = 0x3f800000;
                v10 = 0x3f80000000000000;
                v11 = u128(0x3f800000, 0x0);
                v12 = 0;
            } else {
                v13 = a1->f0x24_16;
                if (v13 != 0xfffe) {
                    v14 = (uint16_t)sub_1403dc2f0(v7, v13);
                    if (v14 == 0xffff) {
                        v9 = 0x3f800000;
                        v10 = 0x3f80000000000000;
                        v11 = u128(0x3f800000, 0x0);
                        v12 = 0;
                    } else if (v14 >= v8->f0x9a_16) {
                        v9 = 0x3f800000;
                        v10 = 0x3f80000000000000;
                        v11 = u128(0x3f800000, 0x0);
                        v12 = 0;
                    } else {
                        v15 = v8->f0x78_64 + ((uint32_t)v14 << 6);
                        v9 = *(uint128_t *)v15;
                        v10 = *(uint128_t *)(v15 + 16);
                        v11 = *(uint128_t *)(v15 + 32);
                        v12 = *(uint128_t *)(v15 + 48);
                    }
                } else {
                    v9 = 0x3f800000;
                    v10 = 0x3f80000000000000;
                    v11 = u128(0x3f800000, 0x0);
                    v12 = 0;
                }
            }
            v16 = *(uint128_t *)(((char *)((void *)v7)) + 128);
            v17 = *(uint128_t *)(((char *)((void *)v7)) + 80);
            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v16);
            v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v21 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20);
            v22 = v_fround_rtz32x4(v_fmul32x4(v19, v21));
            v23 = v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
            v24 = ((uint128_t)v23 << 64) | v23;
            v25 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), v24, 0, 1, 2, 4);
            v26 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            v30 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v7)) + 96), 4, 5, 6, 3);
            v31 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28);
            v32 = rcpps(v31);
            v33 = v_select32x4(v_fcmp_oeq32x4(v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32));
            v34 = v_fmul32x4(v9, v33);
            v35 = v_fmul32x4(v10, v33);
            v36 = v_fmul32x4(v11, v33);
            v37 = (uint32_t)v34;
            v38 = (uint32_t)v35;
            v39 = (uint32_t)v36;
            v40 = (uint32_t)v12;
            v41 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v7)) + 112), 4, 5, 6, 3);
            v42 = v_fmuladd32x4(v41, v_shuffle32x4(v12, v12, 2, 2, 2, 2), v_fmuladd32x4(v30, v_shuffle32x4(v12, v12, 1, 1, 1, 1), v_fmuladd32x4(v17, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v25)));
            v43 = v_shuffle32x4(v42, v24, 0, 1, 2, 4);
            v44 = v_fround_rtz32x4(v_fmul32x4(v43, v21));
            v45 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
            v3 = v_shuffle32x4(v_shuffle32x4(v42, v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), v43), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v25), 0, 1, 2, 7);
            v4 = v_shuffle32x4(v_fmuladd32x4(v41, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v17))), 0, 0, 1, 2, 7);
            v5 = v_shuffle32x4(v_fmuladd32x4(v41, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v17))), 0, 0, 1, 2, 7);
            v6 = v_fmuladd32x4(v41, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v17)));
        }
    }
    v46 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v47 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v48 = v_shuffle32x4(v5, v5, 2, 0, 1, 3);
    v49 = v_shuffle32x4(v5, v5, 1, 2, 0, 3);
    v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v51 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v52 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v53 = v_fmuladd32x4(v_fneg32x4(v47), v52, v_fmul32x4(v51, v46));
    v54 = v_fmuladd32x4(v_fneg32x4(v49), v46, v_fmul32x4(v48, v47));
    v55 = v_fmuladd32x4(v_fneg32x4(v51), v48, v_fmul32x4(v49, v52));
    v56 = v_shuffle32x4(v_fmul32x4(v53, v5), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = rcpps(v58);
    v60 = v_shuffle32x4(v55, 0, 0, 4, 1, 5);
    v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v59, v58, u128(0xbf800000bf800000, 0xbf800000bf800000)), v59, v_fneg32x4(v59)), v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v50, v50, 1, 3), 0x4200000042000000, v3), *(uint128_u *)a2));
    v62 = v_shuffle32x4(v54, v53, 0, 4, 1, 5);
    v63 = (uint32_t)v61;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v54, v53, 2, 6, 3, 7), v_shuffle32x4(v55, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v62, v60, 2, 6, 3, 7), v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_shuffle32x4(v62, v60, 0, 4, 1, 5))));
    return;
}

uint64_t sub_143af3030(void *a1)
{
    return sub_143af3040(((struct s_1406bbfe0_0 *)(*(uint64_u *)a1)));
}

uint64_t sub_143af3040(struct s_143af3040_0 *a1)
{
    void *v1;
    struct s_143af3040_32 *v2;
    struct s_143af3040_33 *v3, *v6;
    int32_t v4;
    struct s_143af3040_35 *v5;
    struct s_143af3040_36 *v7;
    uint8_t v8, v10;
    uint8_t v9;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_143af3040_32 *)sub_144f662d0(((struct s_1400016d0_33 *)(v1)));
    if ((uint8_t)(uint64_t)v2 != 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_143af3040_32 *)sub_1450449c0(*(uint32_u *)(((char *)(v1)) + 156));
    if ((v2->f0x10_8 & 1) != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_143af3040_33 *)a1->f0x18_64;
    if (v3 != NULL && *(int8_t *)(v3->f0x10_64 + 362) <= -1) {
        v4 = *(uint32_u *)&g_14925496c - 1;
        *(uint32_u *)&g_14925496c = ~(v4 >> 31) & v4;
    }
    sub_143af3140(a1);
    ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->class_14633e180__vf79_off1();
    v5 = (struct s_143af3040_35 *)sub_1407b2900(a1->f0x2c_32);
    if (v5 != NULL && ((uint32_t)a1->f0x20_64 & 0x400000) == 0) {
        v6 = (struct s_143af3040_33 *)a1->f0x18_64;
        if (((v6 == NULL) | (v5->f0x30_8 != 3)) == 0) {
            v7 = (struct s_143af3040_36 *)sub_1450ab0f0(v5->f0x9c_32);
            if (v7 != NULL) {
                if (*(int8_t *)(v6->f0x10_64 + 362) <= -1) {
                    v8 = atomic_add8((uint64_t)&v7->f0x49_8, 255);
                    v9 = v8 - 1;
                    if (v9 <= -1) {
                        v10 = atomic_add8((uint64_t)&v7->f0x49_8, 1);
                    }
                }
            }
        }
    }
    sub_1420767f0(a1);
    sub_142076860(a1->f0x28_32);
    return sub_1409a01a0(v1);
}

void sub_143af3140(struct s_143af3140_0 *a1)
{
    a1->f0x20_8 = a1->f0x20_8 & 0xfe;
    a1->f0x2bc_32 = 0;
    return;
}

uint64_t sub_143af3150(void *a1)
{
    struct s_143af3150_32 *v1;
    uint64_t v2;

    v1 = ((struct s_140073c90_0 *)(*(ptr_u *)a1));
    v2 = ((uint64_t)(sub_145310cd0(v1->f0x8_64)));
    if (v2 == 0) {
        return v2;
    }
    return sub_14154bae0(v1);
}

int8_t sub_143af3180(struct s_143af3180_0 *a1)
{
    struct s_1453f8b90_0 *v1;
    struct s_143af3180_33 *v2;

    v1 = (struct s_1453f8b90_0 *)sub_144dd11e0(a1->f0x9c_32);
    if (v1 != NULL) {
        return sub_140851220(v1);
    }
    v2 = (struct s_143af3180_33 *)sub_140233a50(*(uint64_u *)(a1->f0x20_64 + 96));
    if (v2 != NULL) {
        if (v2->f0x1ac_32 == 5) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_143af31d0(struct s_143af31d0_0 *a1)
{
    struct s_1453f8b90_0 *v1;
    struct s_143af31d0_33 *v2;

    v1 = (struct s_1453f8b90_0 *)sub_144dd11e0(a1->f0x9c_32);
    if (v1 != NULL) {
        return sub_1408511f0(v1);
    }
    v2 = (struct s_143af31d0_33 *)sub_140233a50(*(uint64_u *)(a1->f0x20_64 + 96));
    if (v2 != NULL) {
        if (v2->f0x1ac_32 == 3) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_143af3220(struct s_143af3220_0 *a1)
{
    struct s_1453f8b90_0 *v1;
    struct s_143af3220_33 *v2;

    v1 = (struct s_1453f8b90_0 *)sub_144dd11e0(a1->f0x9c_32);
    if (v1 != NULL) {
        return sub_1408511c0(v1);
    }
    v2 = (struct s_143af3220_33 *)sub_140233a50(*(uint64_u *)(a1->f0x20_64 + 96));
    if (v2 != NULL) {
        if (v2->f0x1ac_32 == 6) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_143af3270(struct s_143af3270_0 *a1)
{
    struct s_1453f8b90_0 *v1;
    struct s_143af3270_33 *v2;

    v1 = (struct s_1453f8b90_0 *)sub_144dd11e0(a1->f0x9c_32);
    if (v1 != NULL) {
        return sub_140851190(v1);
    }
    v2 = (struct s_143af3270_33 *)sub_140233a50(*(uint64_u *)(a1->f0x20_64 + 96));
    if (v2 != NULL) {
        if (v2->f0x1ac_32 == 9) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_143af32c0(struct s_143af32c0_0 *a1)
{
    struct s_1453f8b90_0 *v1;
    struct s_143af32c0_33 *v2;

    v1 = (struct s_1453f8b90_0 *)sub_144dd11e0(a1->f0x9c_32);
    if (v1 != NULL) {
        return sub_140851160(v1);
    }
    v2 = (struct s_143af32c0_33 *)sub_140233a50(*(uint64_u *)(a1->f0x20_64 + 96));
    if (v2 != NULL) {
        if (v2->f0x1ac_32 == 10) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_143af3310(uint64_t a1, uint8_t a2)
{
    void *v1;
    struct s_143af3310_32 *v2;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if ((*(uint8_t *)(((char *)(v1)) + 54) & 2) == 0) {
        v2 = ((struct s_14002d130_34 *)(*(ptr_u *)(((char *)(v1)) + 56)));
        if (v2->f0x156_8 != 3) {
            if ((a2 & 1) == 0) {
                return sub_140324010(((struct s_140324010_0 *)(v1)));
            }
            return 1;
        }
    }
    return 0;
}

void sub_143af3340(void *a1)
{
    sub_1401de7d0(((struct s_1400016d0_33 *)(*(uint64_u *)a1))); return;
}

void sub_143af3350(struct s_143af3350_0 *a1)
{
    void *v1;
    struct s_143af3350_32 *v2;
    uint64_t v3;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint8_t local_88[40];
    uint8_t local_58[48];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v1)) + 56)));
    if (v2 == NULL) {
        return;
    }
    if (*(int8_t *)(((char *)(v1)) + 178) <= -1 && v2->f0x38_64 != 0) {
        *(uint8_t *)local_88 = 0;
        *(uint64_u *)&local_88[4] = 0;
        sub_141e46da0(v2, ((struct s_140536990_0 *)(local_88)));
    }
    local_a0 = 0xccbebc20;
    if (v2->f0x10_32 != 0) {
        if ((uint8_t)sub_140155f30(((void *)(*(uint64_u *)(((char *)(v1)) + 32))), *(uint32_u *)(((char *)(v1)) + 176)) == 0 && v2->f0x155_8 >= 11) {
            ((struct class_146528920 *)((struct class_146528920 *)a1))->vf60(10.0f, 1, 0.0, 1, 0, ((uint64_t)(&local_a0)), 0, 0, 0);
            goto L_b10;
        }
    }
    v3 = sub_144dd1230(*(uint32_u *)(((char *)(v1)) + 156));
    if (v3 != 0) {
        local_9c = 0;
        local_98 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_98, local_88);
        *(uint64_u *)&local_88[16] = 0x3e4ccccd00000001;
        *(uint128_u *)&local_88[24] = 0;
        *(uint64_u *)&local_58[16] = 0;
        *(ptr_u *)local_58 = &local_9c;
        *(ptr_u *)&local_58[8] = &local_a0;
        *(uint128_u *)&local_58[24] = 0;
        *(uint64_u *)&local_58[40] = 0;
        sub_1453325c0(((struct s_1453325c0_0 *)(v3 + 16)), ((struct s_1453325c0_1 *)(local_88)), ((struct s_1453325c0_2 *)(local_58)));
    }
L_b10:
    class_1462e68f0__vf71((struct class_1462e68f0 *)v1, local_88);
    a1->f0x224_8 = (a1->f0x224_8 & 0xfd) | (((uint8_t)((*(uint32_u *)(((char *)(v1)) + 176) >> 23) & 1) | (as_f32(local_a0) >= *(float_u *)&local_88[8])) << 1);
    return;
}

int8_t sub_143af34e0(struct s_143af34e0_0 *a1)
{
    uint64_t v1;
    float v2;

    v1 = sub_143af3310(a1->f0x8_64, a1->f0xc70_8);
    v2 = a1->f0xe58_f32;
    return (uint8_t)v1 & (f32_lessgreater(v2, 0.0f) | f32_unordered(v2, 0.0f));
}

int32_t sub_143af3520(struct s_143af3520_0 *a1, struct s_142c0b0b0_0 *a2, struct s_143af3520_2 *a3)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    struct s_143af3520_32 *v6;
    struct s_143af3520_33 *v7;

    v1 = ((char *)((void *)a1)) + 3248;
    v2 = a1->f0xcd8_32;
    v3 = sub_140850ec0(((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0);
    v4 = sub_142c0e9a0(((struct s_142c07d80_0 *)(v1)), a3);
    v5 = sub_142c0b0b0(a2, a3);
    if (a3 == NULL) {
        v6 = (struct s_143af3520_32 *)__clobbered_rcx;
        if (((v2 == 1) | (uint8_t)v3) != 0) {
            return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
        }
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & ((uint8_t)v4 ^ 1));
    }
    if ((uint8_t)v3 == 0) {
        v6 = (struct s_143af3520_32 *)__clobbered_rcx;
        if (((v2 == 1) | (uint8_t)v3) != 0) {
            return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
        }
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & ((uint8_t)v4 ^ 1));
    }
    v6 = (struct s_143af3520_32 *)a3->f0x48_64;
    if (v6 != NULL) {
        v7 = (struct s_143af3520_33 *)a3->f0x8_64;
        if ((v7 != NULL && ((v7->f0x29_8 & 0x20) != 0 || v7->f0x10_32 == 0)) || v6->f0x30_8 == 4) {
            return 0;
        }
    }
    if (((v2 == 1) | (uint8_t)v3) != 0) {
        return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
    }
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & ((uint8_t)v4 ^ 1));
}

void sub_143af35c0(struct class_146528920 *a1)
{
    uint32_t v1;
    struct s_143af35c0_32 *v2;
    uint8_t local_7d8[280];
    uint8_t local_6a8[368];
    uint8_t local_538[1312];

    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_538)), ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    sub_1404610f0(((struct s_1404610f0_0 *)(local_538)), ((struct s_1404610f0_1 *)(local_7d8)), 3);
    v1 = *(uint32_u *)&local_7d8[276];
    if (((v1 != 0) & (*(uint32_u *)&local_7d8[272] != 0)) == 1) {
        v2 = (struct s_143af35c0_32 *)sub_1451f53e0(v1);
        if ((uint8_t)sub_144f8be40(v2->f0x9c_32, 0, 0) == 0) {
            ((struct class_14641c978 *)((struct class_14641c978 *)local_6a8))->ctor_3(((struct s_140acc9a0_0 *)(local_7d8)));
            sub_143bab230(v2, ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct class_14641c978 *)(local_6a8)));
        }
    }
    return;
}

void sub_143af3670(struct class_146528920 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v61, v66, v67, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125;
    uint64_t v40, v51, v52, v53, v54, v56, v60, v65, v69;
    float v41, v68, v80;
    uint32_t v42, v49, v64, v70;
    v256_t v43, v44, v45, v46, v47, v48;
    void *v50, *v58, *v62;
    uint16_t v55;
    struct s_143af3670_35 *v57, *v59;
    struct s_143af3670_34 *v63;
    uint8_t v71, v72, v74, v75, v76, v77, v78, v79, v91;
    int32_t v73;
    struct class_146528920 *v102;
    uint8_t local_fa8[56];
    uint8_t local_f70[104];
    uint128_t local_f08;
    uint128_t local_ef8;
    uint8_t local_ee8[128];
    uint128_t local_e68;
    uint8_t local_e58[32];
    uint8_t local_e38[40];
    uint8_t local_e10[1133];
    uint8_t local_998[400];
    uint8_t local_808[572];
    uint8_t local_5c8[40];
    uint8_t local_5a0[1224];

    a1->f0x300_8 = 0;
    *(uint64_u *)local_e58 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_e58[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_e58[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_e58[24] = 0xff7fffffff7fffff;
    sub_144f412b0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), local_e58);
    v1 = *(uint128_t *)local_e58;
    *(ptr_u *)&local_fa8[40] = a1;
    v2 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v1, *(uint128_u *)&local_e58[16]), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1, 0, 1, 6, 3);
    sub_144e40a00(((struct class_14653e240 *)(a1)), &local_e68);
    v3 = local_e68;
    *(uint32_u *)&local_fa8[36] = 0;
    *(uint32_u *)&local_fa8[52] = 0;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    v9 = v_fmul32x4(v8, 0x3f800000);
    v10 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_shuffle32x4(v9, v9, 2, 0, 5, 7));
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fcmp_olt32x4(0, v13) & v_fmul32x4(v10, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14));
    v16 = v_fmul32x4(v15, 0x3f800000);
    v17 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_shuffle32x4(v16, v16, 2, 0, 5, 7));
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fcmp_olt32x4(0, v20) & v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21));
    v23 = v_fsub32x4(v15, v22);
    v24 = v_fadd32x4(v22, v15);
    v25 = v_fsub32x4(v22, v15);
    v26 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v27 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v28 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v35 = rsqrtps(v32);
    v36 = rsqrtps(v34);
    v37 = v_fcmp_olt32x4(0, v34);
    v38 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36);
    v39 = rsqrtps(v33);
    *(uint128_t *)&local_ee8[64] = v_fadd32x4(v2, v37 & v_fmul32x4(v24, v38));
    *(uint128_t *)&local_ee8[80] = v_fadd32x4(v_fcmp_olt32x4(0, v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v23), v2);
    *(uint128_t *)&local_ee8[96] = v_fadd32x4(v2, v_fcmp_olt32x4(0, v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v25));
    *(uint128_t *)&local_ee8[112] = v_fadd32x4(v2, v37 & v_fmul32x4(v24, v38 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v40 = 0;
    v41 = 3.4028235e38f;
    do {
        *(v256_u *)&local_ee8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_ee8 = v256(0, 0, 0, 0);
        *(ptr_u *)local_f70 = local_ee8;
        *(uint128_u *)&local_f70[8] = 0;
        *(uint32_u *)&local_998[368] = 0;
        *(uint64_u *)&local_ee8[32] = 0xffffffff00000000;
        *(uint16_u *)&local_ee8[40] = 0xffff;
        *(uint64_u *)&local_f70[24] = 0x1ffffffff;
        *(uint32_u *)&local_f70[32] = 0;
        *(uint128_u *)&local_998[376] = 0;
        *(uint8_t *)&local_f70[36] = 0;
        *(ptr_u *)&local_998[392] = local_808;
        *(uint32_u *)&local_998[384] = 6;
        *(uint64_u *)&local_808[48] = 128;
        *(uint32_u *)&local_808[568] = 0;
        sub_1451ae520(((struct s_14010a590_0 *)(local_5c8)));
        if (*(uint8_t *)(*(uint64_u *)local_5c8 + 30) != 3) {
            memcpy(local_e38, local_5c8, 1264);
        } else {
            v42 = *(uint32_u *)&local_5c8[36];
            *(v256_u *)local_e38 = *(v256_u *)local_5c8;
            *(uint64_u *)&local_e38[32] = 256;
            if (v42 != 0) {
                if (v42 >= 257) {
                    *(uint32_u *)&local_e38[32] = v42;
                }
                memcpy(local_e10, local_5a0, (uint64_t)v42 << 2);
                *(uint32_u *)&local_e38[36] = v42;
            }
            v43 = *(v256_u *)&local_5a0[1024];
            v44 = *(v256_u *)&local_5a0[1056];
            v45 = *(v256_u *)&local_5a0[1088];
            *(v256_u *)&local_e10[1101] = *(v256_u *)&local_5a0[1101];
            *(v256_u *)&local_e10[1056] = v44;
            *(v256_u *)&local_e10[1024] = v43;
            v46 = *(v256_u *)&local_5a0[1144];
            v47 = *(v256_u *)&local_5a0[1176];
            v48 = *(v256_u *)&local_5a0[1192];
            *(v256_u *)&local_e10[1088] = v45;
            *(v256_u *)&local_998[48] = v48;
            *(v256_u *)&local_998[32] = v47;
            *(v256_u *)local_998 = v46;
        }
        v49 = *(uint32_u *)&local_f70[32];
        *(ptr_u *)local_e38 = local_998;
        *(ptr_u *)&local_998[376] = local_f70;
        if (__builtin_expect(!!(v49 == 3), 0)) {
            sub_144e71130(*(uint32_u *)&local_f70[24]);
            *(uint16_u *)&local_f70[30] = 0;
            *(uint32_u *)&local_f70[32] = 0;
            v50 = *(ptr_u *)local_f70;
            if (v50 == NULL) goto L_b26;
            memset(v50, 0, (uint32_t)*(uint16_u *)&local_f70[28] << 6);
            if (*(uint16_u *)&local_f70[28] != 0) {
                v51 = 0;
                v52 = 42;
                do {
                    v51 = v51 + 1;
                    v53 = *(uint64_u *)local_f70 + v52;
                    *(uint64_u *)(v53 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v53 = 0;
                    *(uint16_u *)(v53 - 2) = 0xffff;
                    v52 = v52 + 64;
                } while (v51 < *(uint16_u *)&local_f70[28]);
            }
        }
        v54 = *(uint64_u *)local_f70;
        if (__builtin_expect(!!(v54 == 0), 0)) {
        L_b26:
            sub_144ec6720();
            v55 = *(uint16_u *)&local_f70[28];
            v56 = (uint32_t)v55 << 6;
            v57 = (struct s_143af3670_35 *)sub_144f97130(v56);
            if (__builtin_expect(!!(v55 != 0 && v57 != NULL), 1)) {
                v58 = ((char *)((void *)v57)) + v56;
                v59 = v57;
                do {
                    *(v256_u *)(((char *)((void *)v59)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v59 = v256(0, 0, 0, 0);
                    v59->f0x20_64 = 0xffffffff00000000;
                    v59->f0x28_16 = 0xffff;
                    v59 = ((struct s_142f4b980_49 *)(((char *)((void *)v59)) + 64));
                } while (v59 != v58);
            }
            *(ptr_u *)local_f70 = v57;
            sub_144ec6670();
            *(uint8_t *)&local_f70[36] = 1;
            v54 = *(uint64_u *)local_f70;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_e38)), ((void *)(v54)), *(uint16_u *)&local_f70[28], 0);
        *(ptr_u *)(*(uint64_u *)local_e38 + 16) = local_f70;
        v60 = (uint64_t)local_fa8 + (v40 << 4);
        v61 = *(uint128_t *)(v60 + 256);
        v62 = (void *)sub_144febb80(local_e38);
        local_f08 = v_fadd32x4(u128(0x80000000bf000000, 0x8000000080000000), v61);
        local_ef8 = v_fadd32x4(u128(0x3f000000, 0x0), v61);
        ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v62, &local_ef8, &local_f08, 0);
        *(uint64_u *)&local_e10[1096] = 4;
        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_e38)), 0) != 0) {
            v63 = ((struct s_1404771d0_35 *)(*(ptr_u *)local_f70));
            v64 = v63->f0x20_32;
            v65 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v64 << 4);
            if (*(uint16_u *)(v65 + 8) == (uint16_t)(v64 >> 16)) {
                if (*(uint64_u *)v65 != 0) {
                    v66 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), *(uint128_u *)(((char *)((void *)v63)) + 16)), 0, 0, 1, 2, 7);
                    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7))) > 0.7f) {
                        *(uint8_t *)(local_fa8 + v40 + 36) = 1;
                        v68 = v63->f0x8_f32;
                        *(uint32_u *)&local_fa8[52] = *(uint32_u *)&local_fa8[52] + 1;
                        *(uint128_t *)(v60 + 96) = *(uint128_t *)v63;
                        if (v41 > v68) {
                            v41 = v68;
                        }
                    }
                }
            }
        }
        *(uint64_u *)&local_808[48] = 128;
        *(uint32_u *)&local_998[388] = 0;
        v69 = *(uint64_u *)&local_998[392];
        if ((uint64_t)local_808 != v69 && v69 != 0) {
            sub_144d9c130(v69);
        }
        *(uint32_u *)&local_998[384] = 6;
        *(uint64_u *)&local_998[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_e38)));
        sub_144e510e0(((struct class_1463708a0 *)(local_f70)));
        v40 = v40 + 1;
    } while (v40 != 4);
    v70 = *(uint32_u *)&local_fa8[52];
    if (__builtin_expect(!!(v70 == 0), 0)) {
        *(v256_u *)(*(uint64_u *)&local_fa8[40] + 736) = v256(0, 0, 0, 0);
        return;
    }
    v71 = *(uint8_t *)&local_fa8[36];
    v72 = v71;
    if (v71 == 0 || !(*(float_u *)&local_f70[48] - v41 > 0.5f)) {
        v73 = v70;
    } else {
        v73 = v70 - 1;
        v72 = 0;
    }
    v74 = *(uint8_t *)&local_fa8[37];
    v75 = v74;
    if (v74 == 1 && *(float_u *)&local_f70[64] - v41 > 0.5f) {
        v73 = v73 - 1;
        v75 = 0;
    }
    v76 = *(uint8_t *)&local_fa8[38];
    v77 = v76;
    if (v76 == 1 && *(float_u *)&local_f70[80] - v41 > 0.5f) {
        v73 = v73 - 1;
        v77 = 0;
    }
    v78 = *(uint8_t *)&local_fa8[39];
    v79 = v78;
    if (v78 == 1 && *(float_u *)&local_f70[96] - v41 > 0.5f) {
        v73 = v73 - 1;
        v79 = 0;
    }
    if (__builtin_expect(!!(v73 < 3), 0)) {
        *(v256_u *)(*(uint64_u *)&local_fa8[40] + 736) = v256(0, 0, 0, 0);
        return;
    }
    if (__builtin_expect(!!(v72 == 0), 0)) {
        if (v75 == 0) goto L_143af3fbc;
        if (v77 == 0) goto L_143af4086;
        v80 = 0.0f;
        v81 = 0;
        v82 = 0;
    } else {
        if (v75 == 0) goto L_143af3fbc;
        if (v77 == 0) goto L_143af4086;
        v82 = *(uint128_t *)&local_f70[56];
        v83 = v_fsub32x4(*(uint128_t *)&local_f70[72], v82);
        v84 = v_fsub32x4(*(uint128_t *)&local_f70[40], v82);
        v85 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v84, v84, 2, 0, 5, 7)), v_shuffle32x4(v83, v83, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v83, v83, 2, 0, 5, 7), v_shuffle32x4(v84, v84, 1, 2, 4, 7)));
        v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v89 = rsqrtps(v88);
        v90 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89);
        v81 = v_fmul32x4(v90, v85);
        if (0.0f > as_f32((uint32_t)v_shuffle64x2(v81, v81, 1, 2))) {
            v81 = v_fmuladd32x4(v_fneg32x4(v90), v85, u128(0x8000000080000000, 0x8000000080000000));
        }
        v80 = 1.0f;
    }
    v91 = 1;
    if (v79 != 0) {
        v92 = *(uint128_t *)&local_f70[72];
        v93 = v_fsub32x4(*(uint128_t *)&local_f70[88], v92);
        v94 = v_fsub32x4(*(uint128_t *)&local_f70[56], v92);
        v95 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v94, v94, 2, 0, 5, 7)), v_shuffle32x4(v93, v93, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v93, v93, 2, 0, 5, 7), v_shuffle32x4(v94, v94, 1, 2, 4, 7)));
        v96 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
        v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
        v99 = rsqrtps(v98);
        v100 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99);
        v101 = v_fmul32x4(v100, v95);
        if (0.0f > as_f32((uint32_t)v_shuffle64x2(v101, v101, 1, 2))) {
            v101 = v_fmuladd32x4(v_fneg32x4(v100), v95, u128(0x8000000080000000, 0x8000000080000000));
        }
        v80 = v80 + 1.0f;
        v81 = v_fadd32x4(v101, v81);
        v82 = v_fadd32x4(v92, v82);
        goto L_b60;
    L_143af4086:
        v102 = ((struct class_146528920 *)(*(ptr_u *)&local_fa8[40]));
        if (__builtin_expect(!!((v79 & v72) != 1), 0)) {
            v82 = 0;
            v81 = 0;
            goto L_b74;
        }
        v103 = *(uint128_t *)&local_f70[88];
        v104 = *(uint128_t *)&local_f70[40];
        v80 = 0.0f;
        v81 = 0;
        v82 = 0;
        goto L_b67;
    L_143af3fbc:
        if (v77 == 0) {
            v102 = ((struct class_146528920 *)(*(ptr_u *)&local_fa8[40]));
            v82 = 0;
            v81 = 0;
            goto L_b74;
        }
        v80 = 0.0f;
        v81 = 0;
        v82 = 0;
        v91 = 0;
    }
L_b60:
    if ((v79 & v72) != 1) {
        v102 = ((struct class_146528920 *)(*(ptr_u *)&local_fa8[40]));
        goto L_b72;
    }
    v104 = *(uint128_t *)&local_f70[40];
    v103 = *(uint128_t *)&local_f70[88];
    v102 = ((struct class_146528920 *)(*(ptr_u *)&local_fa8[40]));
    v105 = v_fsub32x4(v104, v103);
    v106 = v_fsub32x4(*(uint128_t *)&local_f70[72], v103);
    v107 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v106, v106, 2, 0, 5, 7)), v_shuffle32x4(v105, v105, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v105, v105, 2, 0, 5, 7), v_shuffle32x4(v106, v106, 1, 2, 4, 7)));
    v108 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
    v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
    v111 = rsqrtps(v110);
    v112 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v111, v111), v110), u128(0x3f0000003f000000, 0x3f0000003f000000)), v111, v111);
    v113 = v_fmul32x4(v112, v107);
    if (0.0f > as_f32((uint32_t)v_shuffle64x2(v113, v113, 1, 2))) {
        v113 = v_fmuladd32x4(v_fneg32x4(v112), v107, u128(0x8000000080000000, 0x8000000080000000));
    }
    v80 = v80 + 1.0f;
    v81 = v_fadd32x4(v113, v81);
    v82 = v_fadd32x4(v103, v82);
    if (v91 == 0) goto L_b72;
L_b67:
    v114 = v_fsub32x4(v103, v104);
    v115 = v_fsub32x4(*(uint128_t *)&local_f70[56], v104);
    v116 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v114, v114, 2, 0, 5, 7)), v_shuffle32x4(v115, v115, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v115, v115, 2, 0, 5, 7), v_shuffle32x4(v114, v114, 1, 2, 4, 7)));
    v117 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
    v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
    v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
    v120 = rsqrtps(v119);
    v121 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v120, v120), v119), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120);
    v122 = v_fmul32x4(v121, v116);
    if (0.0f > as_f32((uint32_t)v_shuffle64x2(v122, v122, 1, 2))) {
        v122 = v_fmuladd32x4(v_fneg32x4(v121), v116, u128(0x8000000080000000, 0x8000000080000000));
    }
    v80 = v80 + 1.0f;
    v82 = v_fadd32x4(v104, v82);
    v81 = v_fadd32x4(v122, v81);
L_b72:
    if (v80 > 0.0f) {
        v123 = v_shuffle32x4((uint128_t)as_u32(v80), (uint128_t)as_u32(v80), 0, 0, 0, 0);
        v124 = rcpps(v123);
        v125 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v124, v123, u128(0xbf800000bf800000, 0xbf800000bf800000))), v124, v124);
        v82 = v_fmul32x4(v125, v82);
        v81 = v_fmul32x4(v125, v81);
    }
L_b74:
    v102->f0x300_8 = 1;
    *(uint128_t *)(((char *)((void *)v102)) + 736) = v82;
    *(uint128_t *)(((char *)((void *)v102)) + 752) = v81;
    return;
}

void sub_143af4200(struct class_146528920 *a1)
{
    a1->f0x28c_32 = 0x1ffff;
    a1->f0x260_32 = 0;
    return;
}

void sub_143af4220(struct s_143af4220_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = a1->f0x20_64;
    if (__builtin_expect(!!(((uint8_t)(((uint32_t)v1 >> 8) & 1) | (((uint32_t)v1 & 0x1020010) == 0)) != 0), 1)) {
        return;
    }
    v2 = *(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + 360);
    if ((v2 & 0x10) != 0) {
        sub_140f96b70(((void *)(a1->f0x8_64 & 0xfffffffffffffff0)));
        v1 = a1->f0x20_64;
    } else if ((v2 & 0x20) == 0) {
        return;
    }
    a1->f0x20_64 = v1 | 4;
    return;
}

void sub_143af4290(void *a1)
{
    struct s_143af4290_32 *v1;
    uint64_t v2;
    uint128_t local_18;

    v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    v2 = v1->f0x8_64;
    local_18 = *(uint128_t *)(((char *)((void *)v1)) + 16);
    sub_143af42c0(v2, &local_18);
    return;
}

void sub_143af42c0(uint64_t a1, void *a2)
{
    struct s_143af42c0_32 *v1;
    uint32_t v2;
    uint128_t v3, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v23, v24, v25, v26, v27, v28;
    void *v4, *v22;
    uint64_t v5, v19;
    struct s_143af42c0_33 *v6;
    struct s_143af42c0_34 *v8;
    struct s_143af42c0_35 *v9;
    struct s_143af42c0_36 *v20;
    struct s_1400aec80_0 *v29;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_149e44ec8));
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v4 = (void *)v1->f0x8_64;
    v3 = *(uint128_t *)a2;
    v5 = (uint64_t)v2 << 3;
    v6 = ((struct s_143af42c0_33 *)(*(ptr_u *)((a1 & 0xfffffffffffffff0) + 56)));
    v7 = *(uint128_t *)(((char *)((void *)v6)) + 128);
    v8 = (struct s_143af42c0_34 *)v6->f0x8_64;
    local_128 = v3;
    v9 = (struct s_143af42c0_35 *)v8->f0x20_64;
    v10 = v9->f0x50_32;
    v11 = v9->f0x58_32;
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v9->f0x54_32;
    v14 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v6)) + 112), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v6)) + 96), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v6)) + 80), v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v7))));
    v15 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v14);
    v16 = v_fmuladd32x4(v_fneg32x4(v3), u128(0x3f0000003f000000, 0x3f0000003f000000), v15);
    v17 = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v18 = v_shuffle32x4(v16, v16, 1, 2, 4, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
    local_108 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    local_118 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
    v19 = 0;
    do {
        v20 = ((struct s_1402b2330_0 *)(*(ptr_u *)(((char *)(v4)) + v19)));
        if ((v20->f0x2a2_8 & 2) == 0) goto continue_b6;
        v21 = v_fadd32x4(u128(0xbd75c28fbd75c28f, 0xbd75c28fbd75c28f), *(uint128_u *)(((char *)((void *)v20)) + 240));
        v22 = (void *)v20->f0x250_64;
        v23 = *(uint128_t *)(((char *)((void *)v20)) + 256);
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v22, 1))(v22)   == 1) goto continue_b6;
        v24 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v23, u128(0x3cf5c28f3cf5c28f, 0x3cf5c28f3cf5c28f));
        v25 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v21, v24);
        v26 = v_fadd32x4(v_fmuladd32x4(v3, u128(0x3f0000003f000000, 0x3f0000003f000000), v15), v_fmuladd32x4(v_fneg32x4(v21), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v24)));
        v27 = v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), local_108, v_fmul32x4(v_shuffle32x4(v25, v25, 1, 2, 4, 7), local_118)), v_fmuladd32x4(v18, v_shuffle32x4(v26, v26, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_shuffle32x4(v26, v26, 1, 2, 4, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | v_fcmp_olt32x4(v_fadd32x4(v25, v17), v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        if (__builtin_expect(!!(v_shuffle32x4(v27, v27, 0, 1, 6, 6) == 0), 0)) {
            v28 = local_128;
            v29 = ((struct s_1400aec80_0 *)(*(ptr_u *)&g_14ab6c900));
            local_e8 = v14;
            local_f8 = v28;
            sub_1407fff00(v29, v20, &local_f8, &local_e8, 0x3da3d70a, 0x3da3d70a, 0x41400000, 0);
        }
    continue_b6:
        v19 = v19 + 8;
    } while (v5 != v19);
    return;
}

void sub_143af4580(struct class_146528920 *a1, struct s_143af4580_1 *a2)
{
    uint8_t local_30[16];
    uint8_t local_20[32];

    if (a2->f0x156_8 != 1) {
        *(ptr_u *)local_30 = a1;
        *(ptr_u *)&local_30[8] = a2;
        *(ptr_u *)local_20 = local_30;
        *(ptr_u *)&local_20[8] = (void *)sub_143af89c0;
        *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}

void sub_143af45e0(struct s_143af45e0_0 *a1, float a2)
{
    uint64_t v1, v12, v19, v26, v37, v53, v84, v155, v157, v163, v164, v165, v166, v167, v169, v172, v173,
        v189, v197, v202, v214, v220, v222, v225, v227, v229, v231, v233, v235, v237, v239, v241, v243,
        v245, v247, v249, v251, v253, v255, v257, v259, v261, v263, v265, v267, v269, v271;
    void *v2, *v3, *v6, *v9, *v89, *v170, *v171, *v177, *v178, *v199, *v201;
    uint128_t v4, v5, v13, v15, v16, v17, v18, v31, v32, v33, v34, v35, v36, v41, v42, v44, v45, v46,
        v47, v48, v51, v52, v54, v55, v57, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v90, v91, v92, v93, v94, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v149, v150, v151, v152, v153, v159, v160, v161, v182, v185, v186, v187, v203, v204, v205, v206,
        v207, v208, v209, v275, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288,
        v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302;
    uint32_t v7, v59, v83, v87, v88, v168, v175, v176, v188, v213, v216, v217, v218, v224;
    struct s_143af45e0_32 *v8;
    struct s_143af45e0_33 *v10, *v276;
    bool v11, v30;
    struct s_143af45e0_35 *v14;
    uint8_t v20, v158, v274, v291;
    float v21, v22, v23, v24, v25, v27, v28, v40, v43, v49, v50, v58, v86, v95, v96, v129, v162;
    struct s_143af45e0_36 *v29;
    struct s_143af45e0_38 *v38, *v56;
    struct s_1401e3b80_0 *v39;
    struct s_143af45e0_42 *v85;
    struct s_143af45e0_39 *v154;
    struct s_143af45e0_40 *v156;
    struct s_143af45e0_43 *v174;
    struct s_143af45e0_44 *v179;
    uint16_t v180, v181, v183, v196, v223, v228, v232, v236, v240, v244, v248, v252, v256, v260, v264,
        v268, v272;
    int64_t v184;
    v256_t v190, v191, v192, v193, v194, v195, v210, v211, v212;
    struct s_143af45e0_54 *v198, *v200;
    struct s_143af45e0_48 *v215;
    struct s_143af45e0_50 *v219;
    struct s_143af45e0_51 *v221, *v226, *v230, *v234, *v238, *v242, *v246, *v250, *v254, *v258, *v262,
        *v266, *v270;
    struct s_143af45e0_57 *v273;
    struct s_143af45e0_37 *v289;
    struct s_143af45e0_41 *v290;
    uint8_t local_1038[8];
    uint64_t local_1030;
    uint8_t local_1028[112];
    uint128_t local_fb8;
    uint128_t local_fa8;
    uint128_t local_f98;
    uint128_t local_f88;
    uint128_t local_f78;
    uint128_t local_f68;
    uint128_t local_f58;
    uint128_t local_f48;
    uint128_t local_f38;
    uint128_t local_f28;
    uint128_t local_f18;
    uint128_t local_f08;
    uint128_t local_ef8;
    uint128_t local_ee8;
    uint128_t local_ed8;
    uint128_t local_ec8;
    uint128_t local_eb8;
    uint8_t local_ea8[28];
    uint8_t local_e88[32];
    uint8_t local_e68[40];
    uint8_t local_e40[1256];
    uint8_t local_958[1173];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    __chkstk();
    v1 = a1->f0x8_64;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = ((char *)(v2)) + 112;
    v4 = *(uint128_t *)v3;
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    if (__builtin_expect(!!((uint8_t)sub_14069af10(v1) != 0), 0)) {
        return;
    }
    sub_142076910(a1);
    v6 = ((char *)(v2)) + 156;
    v7 = *(uint32_u *)v6;
    v8 = (struct s_143af45e0_32 *)sub_14504f500(v7);
    v9 = ((char *)(v2)) + 56;
    v10 = ((struct s_14002cd70_0 *)(*(ptr_u *)v9));
    v11 = v10 == NULL;
    if (v11) {
        v12 = v7;
    } else {
        v13 = *(uint128_t *)(((char *)((void *)v10)) + 128);
        v14 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v10->f0x8_64 + 32)));
        v15 = v14->f0x54_32;
        v16 = v14->f0x58_32;
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v18 = v14->f0x50_32;
        *(uint128_t *)(((char *)((void *)a1)) + 16) = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v10)) + 112), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v10)) + 96), v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v10)) + 80), v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v13))));
        v12 = *(uint32_u *)v6;
    }
    v19 = sub_144dd11b0((uint32_t)v12);
    v20 = v8->f0x20_64;
    if ((uint8_t)v19 == 0) {
        if ((v20 & 0x10) == 0) {
            if (a1->f0x287_8 == 1) {
                sub_143af6a00(a1);
            }
            v21 = a1->f0x270_f32;
            if (!(v21 >= 0.0f)) goto L_b16;
            v22 = v21 + a2;
            a1->f0x270_f32 = v22;
            v23 = a1->f0x278_f32;
            if (!(v23 > 0.0f)) goto L_b16;
            v24 = v23 * v22;
            v25 = v23;
            v26 = 2;
            goto L_b14;
        }
    } else if ((v20 & 0x10) == 0) goto L_b16;
    v21 = a1->f0x274_f32;
    if (v21 >= 0.0f) {
        v27 = v21 + a2;
        a1->f0x274_f32 = v27;
        v28 = a1->f0x278_f32;
        if (!(v28 > 0.0f)) goto L_b16;
        v24 = v28 * v27;
        v25 = v28;
        v26 = 4;
    L_b14:
        if (f32_round_floor(v24) > f32_round_floor(v25 * v21)) {
            sub_143af2750(v8, v26);
        }
    }
L_b16:
    a1->f0x281_8 = 0;
    if (__builtin_expect(!!(v11), 1)) {
        return;
    }
    if (v10->f0x10_32 == 0) {
        return;
    }
    if ((v8->f0x20_8 & 1) != 0) {
        v29 = (struct s_143af45e0_36 *)sub_144dd1230(*(uint32_u *)v6);
        v30 = v29 == NULL;
        if (v30 || (v29->f0x10_8 & 1) == 0) {
            a1->f0x28b_8 = 0;
        }
        if (v10->f0x156_8 == 1) {
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v31);
            sub_14026db50(local_e68, v10, (uint32_t)(uint16_t)v31 | 0x10000);
            v32 = *(uint128_t *)local_e68;
            v33 = v_fmul32x4(v32, v32);
            v34 = (uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
            v36 = rsqrtps(v35);
            *(v256_u *)local_958 = v256(0, 0, 0, 0);
            *(v256_u *)&local_958[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_958 = 0x3f800000;
            *(uint32_u *)&local_958[20] = 0x3f800000;
            *(uint32_u *)&local_958[40] = 0x3f800000;
            v37 = sub_141b1ffc0(((void *)(v8->f0x8_64)), ((struct s_140a0c400_33 *)(v8->f0x18_64)), local_958);
            v12 = (uint32_t)v37;
            v38 = ((struct s_140a0c400_34 *)(*(ptr_u *)(v8->f0x18_64 + 16)));
            if (__builtin_expect(!!((v38->f0x16d_8 & 0x10) == 0), 1)) {
                if (__builtin_expect(!!((uint8_t)sub_140850ec0(((struct class_1462e6510 *)(v8->f0x8_64 & 0xfffffffffffffff0)), 0) == 0), 1)) {
                    v39 = (struct s_1401e3b80_0 *)sub_144dd11e0(*(uint32_u *)v6);
                    if (v39 != NULL) {
                        if (!v30 && v8->f0x220_32 == 6) {
                            v40 = v29->f0x44_f32;
                            if (v40 == 1.0f) goto L_b32;
                        }
                        if ((uint8_t)sub_1416725e0(v8) == 0) goto L_b37;
                        v38 = ((struct s_140a0c400_34 *)(*(ptr_u *)(v8->f0x18_64 + 16)));
                    L_b32:
                        if (a1->f0x28b_8 == 0) {
                            v41 = v38->f0x1e4_32;
                            v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                            sub_144e40a00(v39, &local_ed8);
                            local_ec8 = v_fmul32x4(v42, local_ed8);
                            sub_1401e3b80(v39, &local_ec8);
                            sub_144fe4920(v39, &local_ef8);
                            local_ee8 = v_fmul32x4(v42, local_ef8);
                            sub_1416ff9f0(v39, &local_ee8);
                            a1->f0x28b_8 = 1;
                        } else {
                            v43 = v38->f0x1e8_f32;
                            sub_144e40a00(v39, local_1028);
                            v44 = *(uint128_t *)local_1028;
                            v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                            v48 = rsqrtps(v47);
                            v49 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v47)));
                            if (v49 >= 0.3f) {
                                v50 = v43 * *(float_u *)&g_14abbef4c * v49;
                                if (v49 > v50) {
                                    v51 = v_shuffle32x4((uint128_t)as_u32(v49), (uint128_t)as_u32(v49), 0, 0, 0, 0);
                                    v52 = rcpps(v51);
                                    *(uint128_t *)local_1028 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v52, v51, u128(0xbf800000bf800000, 0xbf800000bf800000)), v52, v_fneg32x4(v52)), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v50), (uint128_t)as_u32(v50), 0, 0, 0, 0), v44), v44);
                                    local_f08 = *(uint128_t *)local_1028;
                                    sub_1401e3b80(v39, &local_f08);
                                }
                            }
                        }
                    }
                }
            }
        L_b37:
            v53 = a1->f0x8_64;
            if ((((v_fcmp_olt32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_fmul32x4(v35, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v35, v_fmul32x4(v36, v36)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36))) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & u128(0x8000000080000000, 0x8000000080000000)) == 0) | ((uint8_t)sub_142076a20(v53) ^ 1)) == 0 && a1->f0x28b_8 == 0) {
                v54 = v_shuffle32x4(v32, v32, 0, 1, -1, 5);
                v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                v56 = ((struct s_140a0c400_34 *)(*(ptr_u *)(v8->f0x18_64 + 16)));
                v57 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v58 = v56->f0x140_f32;
                v59 = v56->f0x168_32;
                v60 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v61 = rsqrtps(v60);
                v62 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v54);
                v63 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v62, v62, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v62, v62, 1, 2, 4, 7), 0x3f800000));
                v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                v67 = rsqrtps(v66);
                v68 = v_fmul32x4(v63, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67));
                if ((v59 >> 27) & 1) {
                    v69 = *(uint128_t *)local_958;
                    v70 = *(uint128_t *)&local_958[16];
                    v71 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7)), v_shuffle32x4(v70, v70, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_shuffle32x4(v70, v70, 2, 0, 5, 7)));
                    v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
                    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                    v75 = rsqrtps(v74);
                    v76 = v_shuffle32x4(v_fmul32x4(v68, v70), 0, 0, 1, 2, 7);
                    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                    v79 = v_fcmp_ugt32x4(v78 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3b449c003b449c00, 0x3b449c003b449c00)) & u128(0x405f66f3405f66f3, 0x405f66f3405f66f3);
                    v80 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v71);
                    v81 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                    v82 = v_select32x4(v_fcmp_olt32x4(v78, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                } else if ((v59 >> 28) & 1) {
                    v83 = v8->f0x160_32;
                    *(float_u *)local_1038 = v58;
                    v84 = (uint64_t)v83 & 0x1ffff;
                    if (v84 != 0x1ffff) {
                        v85 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v83 >> 17) & 0x1f) << 3))));
                        if (v85 == NULL) {
                            v86 = 1.0f;
                        } else {
                            v87 = *(uint32_u *)(v85->f0x28_64 + (v84 << 2));
                            if (((v87 >> 17) & 0x3ff) != v83 >> 22) {
                                v86 = 1.0f;
                            } else {
                                v88 = v85->f0x30_32;
                                if ((v87 & v88) != v88) {
                                    v86 = 1.0f;
                                } else {
                                    v89 = (void *)v85->f0x0_64;
                                    if (v89 == NULL) {
                                        v86 = 1.0f;
                                    } else {
                                        v90 = *(uint128_t *)v3;
                                        v91 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v90, v90, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        local_f98 = *(uint128_t *)(((char *)(v89)) + (uint32_t)v84 * v85->f0x8_32 + 112);
                                        sub_144dc3790(&local_f98, local_1028);
                                        v92 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v91, v91, 1, 3)), 0x4200000042000000, v_fneg32x4(v90)), *(uint128_u *)local_1028);
                                        v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
                                        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                                        v95 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)));
                                        if (!(v95 > 0.0f) || !(50.0f > v95)) {
                                            v86 = 1.0f;
                                        } else {
                                            v86 = f32_max_x86(f32_fma(v95, 0.02f, -0.3f), 0.0f);
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        v86 = 1.0f;
                    }
                    v96 = v86 * a1->f0x27c_f32;
                    v97 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                    v100 = rsqrtps(v99);
                    v101 = (uint128_t)as_u32(v96 * 0.5f);
                    v102 = (uint128_t)as_u32(v96 * 0.31830987f);
                    v103 = v_shuffle32x4(v102, v102, 0, 0, 0, 0);
                    v104 = v_fadd32x4(v103, (v103 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v105 = v_ftosi_rtz32x4(v104);
                    v106 = v_sitof32x4(v105);
                    v107 = v_fmuladd32x4(v106, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v106, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v101, v101, 0, 0, 0, 0)));
                    v108 = v_fmul32x4(v107, v107);
                    v109 = v_fmuladd32x4(v108, v_fmuladd32x4(v108, v_fmuladd32x4(v108, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v110 = v_fmuladd32x4(v_fmul32x4(v108, v107), v_fmuladd32x4(v108, v_fmuladd32x4(v108, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v107);
                    v111 = v105 & u128(0x100000001, 0x100000001);
                    v112 = v_select32x4(v_eq32x4(v111, 0), v110, v109);
                    v113 = v_select32x4(v_sub32x4(0, v111), v110, v109);
                    v114 = v_select32x4(v_eq32x4(v_sub32x4(v105, v_eq32x4(v104, v104)) & u128(0x200000002, 0x200000002), 0), v113, v113 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v115 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v_fmul32x4(v68, v_select32x4(v_eq32x4(v105 & u128(0x200000002, 0x200000002), 0), v112, v112 ^ u128(0x8000000080000000, 0x8000000080000000)))), v114, 0, 1, 2, 7);
                    v116 = v_shuffle32x4(v115, v115, 1, 2, 4, 7);
                    v117 = v_shuffle32x4(v115, v115, 2, 0, 5, 7);
                    v118 = v_fmuladd32x4(v117, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v116, 0x3f800000));
                    v119 = v_fadd32x4(v118, v118);
                    v120 = *(uint128_t *)&local_958[32];
                    v121 = v_fadd32x4(v_fmuladd32x4(v119, v_shuffle32x4(v114, v114, 3, 3, 7, 7), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v117), v_shuffle32x4(v119, v119, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v119, v119, 2, 0, 5, 7), v116)));
                    v122 = v_shuffle32x4(v_fmul32x4(v121, v120), 0, 0, 1, 2, 7);
                    v123 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v120, v120, 2, 0, 5, 7)), v_shuffle32x4(v121, v121, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v121, v121, 2, 0, 5, 7), v_shuffle32x4(v120, v120, 1, 2, 4, 7)));
                    v124 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                    v125 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
                    v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
                    v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
                    v128 = rsqrtps(v127);
                    v58 = *(float_u *)local_1038;
                    v79 = v_fmul32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7))), u128(0x4040000040400000, 0x4040000040400000), u128(0x4040000040400000, 0x4040000040400000)), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd)), u128(0x405f66f3405f66f3, 0x405f66f3405f66f3));
                    v80 = v_fmul32x4(v123, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v128, v128), v127), u128(0x3f0000003f000000, 0x3f0000003f000000)), v128, v128));
                    v81 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    v82 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                } else {
                    v79 = u128(0x405f66f3405f66f3, 0x405f66f3405f66f3);
                    v80 = 0;
                    v81 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    v82 = 0;
                }
                v129 = v58 * 0.017453292f;
                if ((uint8_t)v37 == 0) {
                    v130 = *(uint128_t *)(((char *)((void *)v56)) + 336);
                    v131 = v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v130);
                    v132 = v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v130);
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v131, u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v132)) & 7) != 0) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v131, 0x3f800000) & v_fcmp_ole32x4(0x3f800000, v132)) & 7) == 0) {
                            v130 = *(uint128_t *)local_958;
                        } else if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v131, 0x3f80000000000000) & v_fcmp_ole32x4(0x3f80000000000000, v132)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v130)) & 7) == 0) {
                            v130 = *(uint128_t *)&local_958[16];
                        }
                    } else {
                        v130 = *(uint128_t *)&local_958[32];
                    }
                } else {
                    v130 = *(uint128_t *)local_958;
                }
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v130)) & 7) == 0) {
                    v130 = u128(0x3f800000, 0x0);
                } else if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v130 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v130 = u128(0x3f800000, 0x0);
                }
                sub_141789bf0(((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)(v2)) + 32))), ((struct s_14002cd70_0 *)(*(uint64_u *)v9)), 94.24778f);
                local_f18 = v_fmuladd32x4(v130, v_fmul32x4(v81, v_shuffle32x4((uint128_t)as_u32(v129), (uint128_t)as_u32(v129), 0, 0, 0, 0)), v_fmul32x4(v_fmul32x4(v79, v80), v82));
                sub_1416ffa50(v10, &local_f18);
                v53 = a1->f0x8_64;
            }
            if ((uint8_t)sub_142076a60(v53) != 0) {
                v133 = v_shuffle32x4(v33, 0, 0, 1, 2, 7);
                v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
                v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                if (v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v135) != 0) {
                    v136 = rsqrtps(v135);
                    v137 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v136, v136), v135), u128(0x3f0000003f000000, 0x3f0000003f000000)), v136, v136), v32);
                    v138 = *(uint128_t *)local_958;
                    v139 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v138, v138, 2, 0, 5, 7)), v_shuffle32x4(v137, v137, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v137, v137, 2, 0, 5, 7), v_shuffle32x4(v138, v138, 1, 2, 4, 7)));
                    v140 = v_shuffle32x4(v_fmul32x4(v139, v139), 0, 0, 1, 2, 7);
                    v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                    v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                    v143 = rsqrtps(v142);
                    v144 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v142) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v143, v143), v142), u128(0x3f0000003f000000, 0x3f0000003f000000)), v143, v143), v142);
                    v145 = rcpps(v144);
                    v146 = v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v144);
                    v147 = v146 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v148 = v_fsub32x4(u128(0x3f8000013f800001, 0x3f8000013f800001), v147);
                    v149 = v_fmul32x4(v_fmul32x4(v146, v146), v147);
                    v150 = rsqrtps(v148);
                    v151 = (uint128_t)as_u32(a2);
                    v152 = v_shuffle32x4(v151, v151, 0, 0, 0, 0);
                    v153 = rcpps(v152);
                    local_f28 = v_fmul32x4(v_fcmp_uge32x4(v144, u128(0x80000000800000, 0x80000000800000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v_fmuladd32x4(v149, v_fmuladd32x4(v147, v_fmuladd32x4(v147, u128(0xbd6dd42dbd6dd42d, 0xbd6dd42dbd6dd42d), u128(0x3f1dd7b63f1dd7b6, 0x3f1dd7b63f1dd7b6)), u128(0xbfaf4418bfaf4418, 0xbfaf4418bfaf4418)), v_fmuladd32x4(v147, v_fmuladd32x4(v147, u128(0xbed65553bed65553, 0xbed65553bed65553), u128(0x408980bd408980bd, 0x408980bd408980bd)), u128(0xc08f6ad9c08f6ad9, 0xc08f6ad9c08f6ad9))), v_fmuladd32x4(v147, v146, v_fneg32x4(v146)))), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v148, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v150, v150), u128(0xbf000000bf000000, 0xbf000000bf000000)), v150, v_fneg32x4(v150)), v_fneg32x4(v_fmul32x4(v_fmuladd32x4(v149, v_fmuladd32x4(v147, v_fmuladd32x4(v147, u128(0x3e6632463e663246, 0x3e6632463e663246), u128(0xbf983f2fbf983f2f, 0xbf983f2fbf983f2f)), u128(0x3fb584853fb58485, 0x3fb584853fb58485)), v_fmuladd32x4(v147, v_fmuladd32x4(v147, u128(0x400b1889400b1889, 0x400b1889400b1889), u128(0xc0d1360ec0d1360e, 0xc0d1360ec0d1360e)), u128(0x40af6ad840af6ad8, 0x40af6ad840af6ad8))), v146))), v_select32x4(v_fcmp_oeq32x4(v144, 0), u128(0xccbebc20ccbebc20, 0xccbebc20ccbebc20), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v144, v145, u128(0xbf800000bf800000, 0xbf800000bf800000)), v145, v_fneg32x4(v145)), v139))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v153, v152, u128(0xbf800000bf800000, 0xbf800000bf800000))), v153, v153));
                    sub_1416ffa50(v10, &local_f28);
                }
            }
        }
        if (v10->f0x10_32 != 0) {
            if ((uint8_t)sub_140850ec0(((struct class_1462e6510 *)(v2)), 0) == 0) {
                if ((uint8_t)sub_1414314c0(((struct s_1400016d0_33 *)(v2))) == 0) {
                    v154 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v2)) + 32)));
                    if (v154 == NULL) {
                        v155 = 0;
                    } else {
                        v155 = (v12 & 0xffffffffffffff00) | (uint8_t)((v154->f0x99_8 & 7) == 4);
                    }
                    v156 = (struct s_143af45e0_40 *)sub_144eaa5a0(*(uint32_u *)v6);
                    if (v156 == NULL) {
                        v157 = 0;
                    } else {
                        v157 = sub_1450e1330(((void *)(v156->f0x28_64)), 36);
                    }
                    v158 = (uint8_t)v155 | (uint8_t)v157;
                    v12 = (v155 & 0xffffffffffffff00) | v158;
                    if (v158 == 1) {
                        if ((*(uint8_t *)(*(uint64_u *)(v8->f0x18_64 + 16) + 361) & 1) != 0) {
                            sub_143af7130(a1->f0x8_64, a1->f0x282_8);
                        } else {
                            ((struct class_1462e6510 *)((struct class_1462e6510 *)v2))->class_14633e180__vf40_off1(0, 0, 0);
                            sub_144f8c5c0(local_958);
                            local_fa8 = *(uint128_t *)v3;
                            sub_144dc3790(&local_fa8, &local_f38);
                            v159 = v_fsub32x4(*(uint128_t *)local_958, local_f38);
                            if ((uint8_t)sub_144dd11b0(*(uint32_u *)v6) == 0) {
                                v160 = v_shuffle32x4(v_fmul32x4(v159, v159), 0, 0, 1, 2, 7);
                                v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
                                v162 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7)));
                                if (!(6400.0f > v162)) {
                                    if (!(22500.0f > v162)) {
                                        v163 = v8->f0x20_64;
                                        v10->f0xf8_64 = 0x10000;
                                        if ((v10->f0x19_8 & 0x10) != 0) {
                                            sub_143af7130(a1->f0x8_64, a1->f0x282_8);
                                        } else {
                                            v164 = ((uint64_t)!((v163 >> 58) & 1) << 47) | 0x2007fe35c4;
                                            v10->f0x100_64 = v164;
                                            sub_143af7130(a1->f0x8_64, a1->f0x282_8);
                                        }
                                    } else {
                                        v10->f0xf8_64 = 0x10000;
                                        if ((v10->f0x19_8 & 0x10) != 0) {
                                            sub_143af7130(a1->f0x8_64, a1->f0x282_8);
                                        } else {
                                            v165 = 0x2007fe35c4;
                                            v10->f0x100_64 = v165;
                                            sub_143af7130(a1->f0x8_64, a1->f0x282_8);
                                        }
                                    }
                                } else {
                                    v10->f0xf8_64 = 0x10000;
                                    if ((v10->f0x19_8 & 0x10) != 0) {
                                        sub_143af7130(a1->f0x8_64, a1->f0x282_8);
                                    } else {
                                        v166 = 0x2087fe35c2;
                                        v10->f0x100_64 = v166;
                                        sub_143af7130(a1->f0x8_64, a1->f0x282_8);
                                    }
                                }
                            } else if ((v10->f0x19_8 & 0x10) == 0) {
                                v167 = 0x230000;
                                v10->f0x100_64 = v167;
                                sub_143af7130(a1->f0x8_64, a1->f0x282_8);
                            } else {
                                sub_143af7130(a1->f0x8_64, a1->f0x282_8);
                            }
                        }
                    }
                }
            }
        }
    }
    *(ptr_u *)local_1028 = (void *)&g_146661e20;
    v168 = v8->f0x60_32;
    *(uint32_u *)&local_1028[16] = v168;
    v169 = v8->f0x78_64;
    *(uint64_u *)&local_1028[24] = v8->f0x68_64;
    *(uint128_t *)&local_1028[32] = *(uint128_t *)(((char *)((void *)v8)) + 112);
    v170 = ((char *)((void *)v8)) + 128;
    *(uint128_t *)&local_1028[48] = *(uint128_t *)v170;
    *(uint128_t *)&local_1028[64] = *(uint128_t *)(((char *)((void *)v8)) + 144);
    v171 = ((char *)((void *)v8)) + 160;
    *(uint128_t *)&local_1028[80] = *(uint128_t *)v171;
    *(uint64_u *)&local_1028[96] = v8->f0xb0_64;
    *(uint8_t *)&local_1028[104] = v8->f0xb8_8;
    *(uint8_t *)&local_1028[105] = v8->f0xb9_8;
    *(uint32_u *)&local_1028[108] = v8->f0xbc_32;
    v172 = v8->f0x20_64;
    if (__builtin_expect(!!((v172 >> 17) & 1), 0)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_1028[48])) & 7) != 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_1028[80])) & 7) != 0) {
            v173 = (uint64_t)v168 & 0x1ffff;
            if (v173 != 0x1ffff) {
                v174 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v168 >> 17) & 0x1f) << 3))));
                if (v174 != NULL) {
                    v175 = *(uint32_u *)(v174->f0x28_64 + (v173 << 2));
                    if (((v175 >> 17) & 0x3ff) == v168 >> 22) {
                        v176 = v174->f0x30_32;
                        if ((v175 & v176) == v176) {
                            v177 = (void *)v174->f0x0_64;
                            if (v177 != NULL) {
                                v178 = ((char *)(v177)) + (uint32_t)v173 * v174->f0x8_32;
                                if (((uint32_t)28 >> (*(uint32_u *)(((char *)(v178)) + 48) & 0x1f)) & 1) {
                                    *(ptr_u *)local_1038 = v178;
                                    v179 = (struct s_143af45e0_44 *)((uint64_t (*)(FD_ANYARGS))sub_144e258f0)(v178, 28);
                                    if (v179 != NULL) {
                                        v180 = (uint16_t)sub_140193d70(v179, v169, 1);
                                        if (v180 == 0xffff) {
                                            v181 = 0xffff;
                                        } else {
                                            v181 = *(uint16_u *)(*(uint64_u *)(v179->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v180 * 5) << 4) + 72);
                                        }
                                        class_1462e6510__vf70((struct class_1462e6510 *)v2, local_ea8);
                                        v182 = (uint128_t)as_u32(*(float_u *)&local_ea8[24] - *(float_u *)&local_ea8[8]);
                                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)local_1038 + 48) != 2), 1)) {
                                            if (v179->f0x170_64 != 0) {
                                                if ((uint16_t)sub_140193d70(v179, *(uint64_u *)&local_1028[40], 1) != 0xffff) {
                                                    v183 = (uint16_t)sub_140193d70(v179, *(uint64_u *)&local_1028[40], 1);
                                                    if (v183 == 0xffff) {
                                                        v184 = (__clobbered_rdx & 0xffffffffffff0000) | 0xffff;
                                                    } else {
                                                        v184 = *(uint16_u *)(*(uint64_u *)(v179->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v183 * 5) << 4) + 72);
                                                    }
                                                    if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(v179->f0x170_64)), v184) != 0) {
                                                        local_fb8 = *(uint128_t *)v3;
                                                        sub_144dc3790(&local_fb8, &local_f58);
                                                        v185 = v_shuffle32x4(v182, v182, 0, 0, 0, 0);
                                                        v186 = local_f58;
                                                        v187 = *(uint128_t *)(((char *)(v2)) + 96);
                                                        *(uint32_u *)&local_4b8[368] = 0;
                                                        *(uint128_u *)&local_4b8[376] = 0;
                                                        *(ptr_u *)&local_4b8[392] = local_328;
                                                        *(uint32_u *)&local_4b8[384] = 6;
                                                        *(uint64_u *)&local_328[48] = 128;
                                                        *(uint32_u *)&local_328[568] = 0;
                                                        sub_144f63ee0(((struct s_14010a590_0 *)(local_e68)));
                                                        if (*(uint8_t *)(*(uint64_u *)local_e68 + 30) != 3) {
                                                            memcpy(local_958, local_e68, 1296);
                                                        } else {
                                                            v188 = *(uint32_u *)&local_e68[36];
                                                            *(v256_u *)local_958 = *(v256_u *)local_e68;
                                                            *(uint64_u *)&local_958[32] = 256;
                                                            if (v188 != 0) {
                                                                v189 = (uint64_t)v188 << 2;
                                                                if (v188 >= 257) {
                                                                    *(uint32_u *)&local_958[32] = v188;
                                                                }
                                                                memcpy(&local_958[40], local_e40, v189);
                                                                *(uint32_u *)&local_958[36] = v188;
                                                            }
                                                            v190 = *(v256_u *)&local_e40[1056];
                                                            v191 = *(v256_u *)&local_e40[1088];
                                                            v192 = *(v256_u *)&local_e40[1024];
                                                            *(v256_u *)&local_958[1141] = *(v256_u *)&local_e40[1101];
                                                            *(v256_u *)&local_958[1128] = v191;
                                                            *(v256_u *)&local_958[1096] = v190;
                                                            v193 = *(v256_u *)&local_e40[1144];
                                                            v194 = *(v256_u *)&local_e40[1176];
                                                            *(v256_u *)&local_958[1064] = v192;
                                                            *(v256_u *)local_4b8 = v193;
                                                            *(v256_u *)&local_4b8[32] = v194;
                                                            v195 = *(v256_u *)&local_e40[1224];
                                                            *(v256_u *)&local_4b8[64] = *(v256_u *)&local_e40[1208];
                                                            *(v256_u *)&local_4b8[80] = v195;
                                                        }
                                                        *(uint64_u *)&local_e68[16] = 0;
                                                        *(ptr_u *)local_958 = local_4b8;
                                                        *(uint128_t *)local_e68 = 0;
                                                        *(uint64_u *)&local_e68[24] = 0x1ffffffff;
                                                        *(uint32_u *)&local_e68[32] = 0;
                                                        *(uint8_t *)&local_e68[36] = 0;
                                                        *(ptr_u *)&local_4b8[376] = local_e68;
                                                        sub_144ec6720();
                                                        v196 = *(uint16_u *)&local_e68[28];
                                                        v197 = (uint32_t)v196 << 6;
                                                        v198 = (struct s_143af45e0_54 *)sub_144f97130(v197);
                                                        if (__builtin_expect(!!(v196 != 0 && v198 != NULL), 1)) {
                                                            v199 = ((char *)((void *)v198)) + v197;
                                                            v200 = v198;
                                                            do {
                                                                *(v256_u *)(((char *)((void *)v200)) + 16) = v256(0, 0, 0, 0);
                                                                *(v256_u *)v200 = v256(0, 0, 0, 0);
                                                                v200->f0x20_64 = 0xffffffff00000000;
                                                                v200->f0x28_16 = 0xffff;
                                                                v200 = ((struct s_1400dd220_37 *)(((char *)((void *)v200)) + 64));
                                                            } while (v200 != v199);
                                                        }
                                                        *(ptr_u *)local_e68 = v198;
                                                        sub_144ec6670();
                                                        *(uint8_t *)&local_e68[36] = 1;
                                                        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_958)), ((void *)(*(uint64_u *)local_e68)), *(uint16_u *)&local_e68[28], 0);
                                                        *(ptr_u *)(*(uint64_u *)local_958 + 16) = local_e68;
                                                        v201 = (void *)sub_144febb80(local_958);
                                                        *(uint128_t *)local_e88 = v186;
                                                        local_eb8 = v185;
                                                        *(uint128_t *)&local_e88[16] = v_fmuladd32x4(v_fneg32x4(v187), v185, v186);
                                                        ((void (*)(FD_ANYARGS))sub_1453159b0)(v201, local_e88, &local_eb8, 0);
                                                        ((void (*)(FD_ANYARGS))sub_144f64030)(local_958, v2, 0, 0);
                                                        *(uint64_u *)&local_958[1136] = 0x4000000;
                                                        *(uint64_u *)&local_958[1144] = 0x200000;
                                                        *(uint8_t *)&local_958[1169] = 0;
                                                        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_958)), 0) == 0) {
                                                            sub_143af2210(v8);
                                                        }
                                                        sub_144e510e0(((struct class_1463708a0 *)(local_e68)));
                                                        *(uint64_u *)&local_328[48] = 128;
                                                        *(uint32_u *)&local_4b8[388] = 0;
                                                        v202 = *(uint64_u *)&local_4b8[392];
                                                        if ((uint64_t)local_328 != v202 && v202 != 0) {
                                                            sub_144d9c130(v202);
                                                        }
                                                        *(uint32_u *)&local_4b8[384] = 6;
                                                        *(uint64_u *)&local_4b8[392] = 0;
                                                        sub_144f67c80(((struct s_140095710_0 *)(local_958)));
                                                    }
                                                }
                                            }
                                        } else {
                                            if (v181 != 0xffff) {
                                                if ((uint8_t)sub_144eca4e0(*(uint32_u *)(*(uint64_u *)local_1038 + 156), v181) != 0) {
                                                    v203 = v_shuffle32x4(*(uint128_t *)&local_1028[64], v182, 0, 1, 2, 4);
                                                    sub_140cdbd90(((struct s_140005a50_0 *)(&local_f48)), ((struct s_1400016d0_33 *)(*(uint64_u *)local_1038)), v181, 0);
                                                    v204 = local_f48;
                                                    v205 = v_fsub32x4(v203, v204);
                                                    v206 = v_fadd32x4(v204, v203);
                                                    v207 = v_fmul32x4(v206, v206);
                                                    v208 = v_shuffle32x4(v_fmul32x4(v205, v205), 0, 0, 1, 2, 7);
                                                    v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
                                                    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7)), v_shuffle32x4(v207, v207, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                                        sub_143af2210(v8);
                                                    }
                                                }
                                            }
                                            v210 = *(v256_u *)&v8->f0x60_32;
                                            v211 = *(v256_u *)v170;
                                            v212 = *(v256_u *)v171;
                                            *(v256_u *)&local_1028[80] = v212;
                                            *(v256_u *)&local_1028[48] = v211;
                                            *(v256_u *)&local_1028[16] = v210;
                                            if (((uint8_t (*)(FD_ANYARGS))VCALL(local_1028, 2))(local_1028, trunc128_256(v211), trunc128_256(v212))   != 0) {
                                                v213 = *(uint32_u *)&local_1028[16];
                                                v214 = (uint64_t)v213 & 0x1ffff;
                                                if (v214 != 0x1ffff) {
                                                    v215 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v213 >> 17) & 0x1f) << 3))));
                                                    if (v215 != NULL) {
                                                        v216 = *(uint32_u *)(v215->f0x28_64 + (v214 << 2));
                                                        if (((v216 >> 17) & 0x3ff) == v213 >> 22) {
                                                            v217 = v215->f0x30_32;
                                                            if ((v216 & v217) == v217 && v215->f0x0_64 != 0) {
                                                                v218 = *(uint32_u *)(*(uint64_u *)local_1038 + 156);
                                                                v219 = (struct s_143af45e0_50 *)sub_144e25990(v218);
                                                                local_1030 = ((uint64_t)(sub_144f1bf10(v218)));
                                                                v220 = sub_144ec0f30(v219, 81);
                                                                v221 = (struct s_143af45e0_51 *)v219->f0x18_64;
                                                                v222 = sub_140193d70(v221, *(uint64_u *)&local_1028[40], 1);
                                                                if ((uint16_t)v222 == 0xffff) {
                                                                    v223 = 0xffff;
                                                                } else {
                                                                    v223 = *(uint16_u *)(*(uint64_u *)(v221->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v222 * 5) << 4) + 72);
                                                                }
                                                                if ((uint16_t)v220 == v223) {
                                                                    v224 = 81;
                                                                } else {
                                                                    v225 = sub_144ec0f30(v219, 82);
                                                                    v226 = (struct s_143af45e0_51 *)v219->f0x18_64;
                                                                    v227 = sub_140193d70(v226, *(uint64_u *)&local_1028[40], 1);
                                                                    if ((uint16_t)v227 == 0xffff) {
                                                                        v228 = 0xffff;
                                                                    } else {
                                                                        v228 = *(uint16_u *)(*(uint64_u *)(v226->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v227 * 5) << 4) + 72);
                                                                    }
                                                                    if ((uint16_t)v225 == v228) {
                                                                        v224 = 82;
                                                                    } else {
                                                                        v229 = sub_144ec0f30(v219, 83);
                                                                        v230 = (struct s_143af45e0_51 *)v219->f0x18_64;
                                                                        v231 = sub_140193d70(v230, *(uint64_u *)&local_1028[40], 1);
                                                                        if ((uint16_t)v231 == 0xffff) {
                                                                            v232 = 0xffff;
                                                                        } else {
                                                                            v232 = *(uint16_u *)(*(uint64_u *)(v230->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v231 * 5) << 4) + 72);
                                                                        }
                                                                        if ((uint16_t)v229 == v232) {
                                                                            v224 = 83;
                                                                        } else {
                                                                            v233 = sub_144ec0f30(v219, 84);
                                                                            v234 = (struct s_143af45e0_51 *)v219->f0x18_64;
                                                                            v235 = sub_140193d70(v234, *(uint64_u *)&local_1028[40], 1);
                                                                            if ((uint16_t)v235 == 0xffff) {
                                                                                v236 = 0xffff;
                                                                            } else {
                                                                                v236 = *(uint16_u *)(*(uint64_u *)(v234->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v235 * 5) << 4) + 72);
                                                                            }
                                                                            if ((uint16_t)v233 == v236) {
                                                                                v224 = 84;
                                                                            } else {
                                                                                v237 = sub_144ec0f30(v219, 85);
                                                                                v238 = (struct s_143af45e0_51 *)v219->f0x18_64;
                                                                                v239 = sub_140193d70(v238, *(uint64_u *)&local_1028[40], 1);
                                                                                if ((uint16_t)v239 == 0xffff) {
                                                                                    v240 = 0xffff;
                                                                                } else {
                                                                                    v240 = *(uint16_u *)(*(uint64_u *)(v238->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v239 * 5) << 4) + 72);
                                                                                }
                                                                                if ((uint16_t)v237 == v240) {
                                                                                    v224 = 85;
                                                                                } else {
                                                                                    v241 = sub_144ec0f30(v219, 86);
                                                                                    v242 = (struct s_143af45e0_51 *)v219->f0x18_64;
                                                                                    v243 = sub_140193d70(v242, *(uint64_u *)&local_1028[40], 1);
                                                                                    if ((uint16_t)v243 == 0xffff) {
                                                                                        v244 = 0xffff;
                                                                                    } else {
                                                                                        v244 = *(uint16_u *)(*(uint64_u *)(v242->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v243 * 5) << 4) + 72);
                                                                                    }
                                                                                    if ((uint16_t)v241 == v244) {
                                                                                        v224 = 86;
                                                                                    } else {
                                                                                        v245 = sub_144ec0f30(v219, 87);
                                                                                        v246 = (struct s_143af45e0_51 *)v219->f0x18_64;
                                                                                        v247 = sub_140193d70(v246, *(uint64_u *)&local_1028[40], 1);
                                                                                        if (__builtin_expect(!!((uint16_t)v247 == 0xffff), 0)) {
                                                                                            v248 = 0xffff;
                                                                                        } else {
                                                                                            v248 = *(uint16_u *)(*(uint64_u *)(v246->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v247 * 5) << 4) + 72);
                                                                                        }
                                                                                        if ((uint16_t)v245 == v248) {
                                                                                            v224 = 87;
                                                                                        } else {
                                                                                            v249 = sub_144ec0f30(v219, 88);
                                                                                            v250 = (struct s_143af45e0_51 *)v219->f0x18_64;
                                                                                            v251 = sub_140193d70(v250, *(uint64_u *)&local_1028[40], 1);
                                                                                            if (__builtin_expect(!!((uint16_t)v251 == 0xffff), 0)) {
                                                                                                v252 = 0xffff;
                                                                                            } else {
                                                                                                v252 = *(uint16_u *)(*(uint64_u *)(v250->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v251 * 5) << 4) + 72);
                                                                                            }
                                                                                            if ((uint16_t)v249 == v252) {
                                                                                                v224 = 88;
                                                                                            } else {
                                                                                                v253 = sub_144ec0f30(v219, 89);
                                                                                                v254 = (struct s_143af45e0_51 *)v219->f0x18_64;
                                                                                                v255 = sub_140193d70(v254, *(uint64_u *)&local_1028[40], 1);
                                                                                                if (__builtin_expect(!!((uint16_t)v255 == 0xffff), 0)) {
                                                                                                    v256 = 0xffff;
                                                                                                } else {
                                                                                                    v256 = *(uint16_u *)(*(uint64_u *)(v254->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v255 * 5) << 4) + 72);
                                                                                                }
                                                                                                if ((uint16_t)v253 == v256) {
                                                                                                    v224 = 89;
                                                                                                } else {
                                                                                                    v257 = sub_144ec0f30(v219, 90);
                                                                                                    v258 = (struct s_143af45e0_51 *)v219->f0x18_64;
                                                                                                    v259 = sub_140193d70(v258, *(uint64_u *)&local_1028[40], 1);
                                                                                                    if (__builtin_expect(!!((uint16_t)v259 == 0xffff), 0)) {
                                                                                                        v260 = 0xffff;
                                                                                                    } else {
                                                                                                        v260 = *(uint16_u *)(*(uint64_u *)(v258->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v259 * 5) << 4) + 72);
                                                                                                    }
                                                                                                    if ((uint16_t)v257 == v260) {
                                                                                                        v224 = 90;
                                                                                                    } else {
                                                                                                        v261 = sub_144ec0f30(v219, 91);
                                                                                                        v262 = (struct s_143af45e0_51 *)v219->f0x18_64;
                                                                                                        v263 = sub_140193d70(v262, *(uint64_u *)&local_1028[40], 1);
                                                                                                        if (__builtin_expect(!!((uint16_t)v263 == 0xffff), 0)) {
                                                                                                            v264 = 0xffff;
                                                                                                        } else {
                                                                                                            v264 = *(uint16_u *)(*(uint64_u *)(v262->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v263 * 5) << 4) + 72);
                                                                                                        }
                                                                                                        if ((uint16_t)v261 == v264) {
                                                                                                            v224 = 91;
                                                                                                        } else {
                                                                                                            v265 = sub_144ec0f30(v219, 92);
                                                                                                            v266 = (struct s_143af45e0_51 *)v219->f0x18_64;
                                                                                                            v267 = sub_140193d70(v266, *(uint64_u *)&local_1028[40], 1);
                                                                                                            if (__builtin_expect(!!((uint16_t)v267 == 0xffff), 0)) {
                                                                                                                v268 = 0xffff;
                                                                                                            } else {
                                                                                                                v268 = *(uint16_u *)(*(uint64_u *)(v266->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v267 * 5) << 4) + 72);
                                                                                                            }
                                                                                                            if ((uint16_t)v265 == v268) {
                                                                                                                v224 = 92;
                                                                                                            } else {
                                                                                                                v269 = sub_144ec0f30(v219, 93);
                                                                                                                v270 = (struct s_143af45e0_51 *)v219->f0x18_64;
                                                                                                                v271 = sub_140193d70(v270, *(uint64_u *)&local_1028[40], 1);
                                                                                                                if (__builtin_expect(!!((uint16_t)v271 == 0xffff), 0)) {
                                                                                                                    v272 = 0xffff;
                                                                                                                } else {
                                                                                                                    v272 = *(uint16_u *)(*(uint64_u *)(v270->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v271 * 5) << 4) + 72);
                                                                                                                }
                                                                                                                if ((uint16_t)v269 != v272) goto L_b154;
                                                                                                                v224 = 93;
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
                                                                }
                                                                v273 = (struct s_143af45e0_57 *)sub_144e8f430(((void *)(*(uint64_u *)(*(uint64_u *)local_1038 + 32) + 16)), *(uint32_u *)&g_14a02cecc);
                                                                if (v273 == NULL) {
                                                                    v274 = 0;
                                                                } else {
                                                                    ((void (*)(FD_ANYARGS))sub_144e40610)(*(uint32_u *)(*(uint64_u *)local_1038 + 156),   &v275);
                                                                    if (f32_lessgreater(as_f32((uint32_t)v275), 0.0f) || f32_unordered(as_f32((uint32_t)v275), 0.0f)) {
                                                                        v274 = (uint8_t)sub_14010b190(((void *)(v273->f0x8_64)), v273->f0x10_16, v224);
                                                                    } else {
                                                                        v274 = 0;
                                                                    }
                                                                }
                                                                if (local_1030 == 0) {
                                                                    if (v274 != 0) {
                                                                        sub_143af2210(v8);
                                                                    }
                                                                } else if ((v274 | (uint8_t)sub_144ec04e0(((struct s_1404570d0_0 *)(local_1030)), v224)) != 0) {
                                                                    sub_143af2210(v8);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    L_b154:
                                        v172 = v8->f0x20_64;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if ((v172 >> 53) & 1) {
        v276 = ((struct s_14002cd70_0 *)(*(ptr_u *)v9));
        if (v276->f0x156_8 == 1) {
            v277 = (uint128_t)as_u32(1.0f / *(float_u *)&g_14abbef4c);
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v278);
            sub_14026db50(&local_f68, v276, (uint32_t)(uint16_t)v278 | 0x10000);
            v279 = local_f68;
            v280 = v_shuffle32x4(v_fmul32x4(v279, v279), 0, 0, 1, 2, 7);
            v281 = v_fadd32x4(v_shuffle32x4(v280, v280, 0, 2, 4, 6), v_shuffle32x4(v280, v280, 1, 3, 5, 7));
            v282 = v_fadd32x4(v_shuffle32x4(v281, v281, 0, 2, 4, 6), v_shuffle32x4(v281, v281, 1, 3, 5, 7));
            v283 = rsqrtps(v282);
            v284 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v282) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v283, v283), v282), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v283, v283), v279);
            v285 = v_shuffle32x4(v_fmul32x4(v284, v279), 0, 0, 1, 2, 7);
            v286 = v_fadd32x4(v_shuffle32x4(v285, v285, 0, 2, 4, 6), v_shuffle32x4(v285, v285, 1, 3, 5, 7));
            v287 = v_fmul32x4(v279, v_shuffle32x4(v277, v277, 0, 0, 0, 0));
            v288 = v_fmuladd32x4(0, v284, v_fmuladd32x4(v_fneg32x4(v279), u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(v_fmul32x4(v279, u128(0x3e19999a3e19999a, 0x3e19999a3e19999a)), v_fadd32x4(v_shuffle32x4(v286, v286, 0, 2, 4, 6), v_shuffle32x4(v286, v286, 1, 3, 5, 7)))));
            local_f78 = v_select32x4(v_fcmp_olt32x4(v288 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v287 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v288, v287) ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_14444b630(((struct s_14002cd70_0 *)(*(uint64_u *)v9)), &local_f78);
            v172 = v8->f0x20_64;
        }
        v172 = v172 & 0xffdfffffffffffff;
        v8->f0x20_64 = v172;
    }
    v289 = (struct s_143af45e0_37 *)v8->f0x18_64;
    v290 = (struct s_143af45e0_41 *)sub_144dd1230(*(uint32_u *)v6);
    if (v290 == NULL) {
        v291 = 1;
    } else {
        v291 = v290->f0x10_8 ^ 1;
    }
    if (!(a1->f0x78_f32 > 10.0f)) {
        return;
    }
    if (((~v291 | (v289 == NULL)) & 1) != 0 || ((uint32_t)v172 & 0x10) != 0) {
        return;
    }
    if ((*(uint8_t *)(v289->f0x10_64 + 368) & 1) != 0) {
        if (-3.0f > a1->f0x68_f32) {
            if (v8->f0x2b8_f32 > 2.0f) {
                v292 = *(uint128_t *)(((char *)((void *)a1)) + 96);
                v293 = v_shuffle32x4(v_fmul32x4(v292, v292), 0, 0, 1, 2, 7);
                v294 = v_fadd32x4(v_shuffle32x4(v293, v293, 0, 2, 4, 6), v_shuffle32x4(v293, v293, 1, 3, 5, 7));
                v295 = (uint128_t)as_u32(1.0f / *(float_u *)&g_14abbef4c);
                v296 = v_fadd32x4(v_shuffle32x4(v294, v294, 0, 2, 4, 6), v_shuffle32x4(v294, v294, 1, 3, 5, 7));
                v297 = rsqrtps(v296);
                v298 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v296) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v297, v297), v296), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v297, v297), v292);
                v299 = v_shuffle32x4(v_fmul32x4(v298, v292), 0, 0, 1, 2, 7);
                v300 = v_fadd32x4(v_shuffle32x4(v299, v299, 0, 2, 4, 6), v_shuffle32x4(v299, v299, 1, 3, 5, 7));
                v301 = v_fmul32x4(v_shuffle32x4(v295, v295, 0, 0, 0, 0), v292);
                v302 = v_fmuladd32x4(0, v298, v_fmuladd32x4(v_fneg32x4(v292), u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(v_fmul32x4(v292, u128(0x3f28f5c33f28f5c3, 0x3f28f5c33f28f5c3)), v_fadd32x4(v_shuffle32x4(v300, v300, 0, 2, 4, 6), v_shuffle32x4(v300, v300, 1, 3, 5, 7)))));
                local_f88 = v_select32x4(v_fcmp_olt32x4(v302 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v301 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v302, v301) ^ u128(0x8000000080000000, 0x8000000080000000);
                sub_14444b630(((struct s_14002cd70_0 *)(*(uint64_u *)v9)), &local_f88);
            }
        }
    }
    return;
}

void sub_143af6410(struct s_143af6410_0 *a1)
{
    void *v1;
    struct s_141784120_0 *v2;
    uint128_t local_28;
    uint128_t local_18;

    if (a1->f0x0_8 == 1) {
        v1 = (void *)a1->f0x20_64;
        v2 = (struct s_141784120_0 *)a1->f0x8_64;
        local_18 = *(uint128_t *)(((char *)(v1)) + 96);
        local_28 = *(uint128_t *)(((char *)(v1)) + 80);
        sub_142c050b0(v2, ((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x18_32, &local_28, ((uint64_t)(&local_18)));
    }
    sub_141784120(((struct s_1408aa5f0_0 *)(a1->f0x8_64)), ((struct s_1400016d0_33 *)(a1->f0x10_64))); return;
}

void sub_143af6470(uint64_t a1, uint128_t a2)
{
    void *v1, *v13;
    struct s_143af6470_32 *v2;
    uint64_t v3, v8;
    uint128_t v4, v6, v7, v9, v10, v11, v12;
    uint32_t v5, v14;
    uint128_t local_818;
    uint128_t local_808;
    uint128_t local_7f8;
    uint8_t local_7e8[296];
    uint8_t local_6b8[292];
    uint8_t local_588[1312];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if ((uint8_t)sub_145588430(((struct s_140001440_32 *)(v1))) == 0) {
        return;
    }
    v2 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v1)) + 56)));
    if (__builtin_expect(!!(v2 == NULL || v2->f0x156_8 != 1 || v2->f0x38_64 != 0), 0)) {
        return;
    }
    sub_1453725b0(((struct s_144ee9d60_0 *)(local_588)), ((struct class_146208640 *)(v2)));
    sub_140acc3f0(((struct s_140acc3f0_0 *)(local_588)), ((struct s_1404610f0_1 *)(local_7e8)), 0);
    if (*(uint32_u *)&local_7e8[272] == 0) {
        v3 = 0;
        v4 = u128(0x3f800000, 0x0);
    } else if (*(uint32_u *)&local_7e8[276] == 0) {
        v3 = 0;
        v4 = u128(0x3f800000, 0x0);
    } else {
        v5 = *(uint32_u *)&local_7e8[292];
        local_818 = *(uint128_t *)&local_7e8[64];
        sub_140aa8120(&local_818, v5, local_6b8);
        v4 = *(uint128_t *)local_6b8;
        v3 = sub_140acc9a0(((struct s_140acc9a0_0 *)(local_7e8)));
    }
    *(uint8_t *)local_6b8 = 0;
    v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint64_u *)&local_6b8[16] = 0x3f800000;
    *(uint64_u *)&local_6b8[24] = 0;
    *(uint64_u *)&local_6b8[40] = 0;
    *(uint64_u *)&local_6b8[32] = 0x3f80000000000000;
    *(uint64_u *)&local_6b8[48] = 0;
    *(uint64_u *)&local_6b8[56] = 0x3f800000;
    *(uint128_t *)&local_6b8[64] = 0;
    v7 = v_fround_rtz32x4(v_fmul32x4(0, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6)));
    v8 = v_truncsats32to16x4(v_ftosi_rtz32x4(v7));
    *(uint128_t *)&local_6b8[80] = v_shuffle32x4(v_fmul32x4(v7, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v8 << 64) | v8, 0, 1, -1, 4);
    *(uint32_u *)&local_6b8[96] = 0x3f800000;
    *(uint128_u *)&local_6b8[100] = 0;
    *(uint32_u *)&local_6b8[116] = 0x42c80000;
    *(uint8_t *)&local_6b8[120] = 0;
    *(uint64_u *)&local_6b8[128] = 0x3f800000;
    *(uint64_u *)&local_6b8[136] = 0;
    *(uint32_u *)&local_6b8[144] = 0;
    *(v256_u *)&local_6b8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_6b8[172] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_6b8[208] = 0;
    *(uint32_u *)&local_6b8[204] = 0x7f7fffff;
    *(uint64_u *)&local_6b8[216] = 0x3f800000;
    *(uint64_u *)&local_6b8[224] = 0x3f80000000000000;
    *(uint64_u *)&local_6b8[232] = 0;
    *(v256_u *)&local_6b8[240] = v256(0, 0, 0, 0);
    *(v256_u *)&local_6b8[260] = v256(0, 0, 0, 0);
    sub_142c07260(((struct s_142c07260_0 *)(local_6b8)), ((struct s_1400016d0_33 *)(v1)));
    local_7f8 = v4;
    sub_142c09810(a2, v2, &local_7f8, v3, ((uint64_t)(local_6b8)));
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v9);
    sub_14026db50(&local_808, v2, (uint32_t)(uint16_t)v9 | 0x10000);
    v10 = local_808;
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (!(0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) {
        return;
    }
    if ((uint8_t)sub_14159e9d0(((struct class_1462e6510 *)(v1))) == 0) {
        if ((uint8_t)sub_14159ea30(((struct class_1462e6510 *)(v1))) == 0) {
            return;
        }
    }
    v13 = ((char *)(v1)) + 52;
    v14 = *(uint32_u *)v13;
    if ((v14 >> 20) & 1) {
        *(uint32_u *)v13 = v14 & 0xffefffff;
    }
    return;
}

void sub_143af6740(uint64_t a1)
{
    struct s_143af6740_32 *v1;
    uint32_t v2;
    int32_t v3, v4;
    void *v5;
    int16_t v6;
    uint64_t v7;
    v256_t v8;
    uint32_t local_4c;
    uint8_t local_48[48];

    v1 = (struct s_143af6740_32 *)class_1462e6510__vf21((struct class_1462e6510 *)(a1 & 0xfffffffffffffff0));
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_149251470;
    local_4c = 0xffffffff;
    sub_1400746e0(v1, v2, &local_4c);
    v3 = local_4c;
    if (v3 == -1) {
        return;
    }
    v4 = v1->f0x1d8_32;
    v5 = (void *)v1->f0x0_64;
    v6 = *(uint16_u *)(((char *)(v5)) + (int64_t)v4 * 96 + ((int64_t)v3 << 1) + 48);
    if (v6 == -1) {
        sub_144da5ae0(v1, local_48, (uint32_t)v3);
    } else {
        v7 = (int64_t)v6 * 48 + ((uint64_t)v5 + (uint64_t)(uint32_t)v4 * 48);
        v8 = *(v256_u *)(v7 + 48);
        *(v256_u *)&local_48[16] = *(v256_u *)(v7 + 64);
        *(v256_u *)local_48 = v8;
    }
    return;
}

void sub_143af67f0(uint64_t a1)
{
    void *v1, *v6;
    struct s_143af67f0_32 *v2;
    struct s_143af67f0_33 *v3;
    struct s_143af67f0_34 *v4;
    uint8_t v5, v7;
    struct s_143af67f0_35 *v8;
    struct s_143af67f0_36 *v9;
    uint128_t v10, v11;
    uint128_t local_e8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint128_t local_88;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = (struct s_143af67f0_32 *)sub_144e258f0(((struct s_1400016d0_33 *)(v1)));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143af67f0_33 *)v2->f0x170_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143af67f0_34 *)sub_144dd1230(*(uint32_u *)(((char *)(v1)) + 156));
    if (v4 == NULL) {
        v5 = 0;
        v6 = ((char *)((void *)v2)) + 342;
    } else {
        v7 = v4->f0x10_8;
        v5 = v7;
        if (v2->f0x156_8 != 1) {
            v6 = ((char *)((void *)v2)) + 342;
        } else {
            if ((v7 & 1) != 0) {
                return;
            }
            v6 = ((char *)((void *)v2)) + 342;
        }
    }
    v8 = (struct s_143af67f0_35 *)v3->f0x450_64;
    if (v8 == NULL) {
        return;
    }
    do {
        v9 = (struct s_143af67f0_36 *)v8->f0x100_64;
        if (v9 == NULL) goto continue_b17;
        if (v9->f0x156_8 != 1) goto continue_b17;
        v10 = *(uint128_t *)(((char *)((void *)v9)) + 128);
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        sub_145362750(local_a8);
        local_88 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
        local_e8 = 0;
        if ((uint32_t)sub_144f413e0(&local_88, &local_b4, 2, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_a8)), 0) == 0) goto continue_b17;
        if (__builtin_expect(!!(as_f32(local_b4) >= v9->f0x98_f32 - v9->f0xa8_f32), 0)) {
            if ((v5 & (*(uint8_t *)v6 == 1)) != 0) goto continue_b17;
        } else if ((v5 & 1) == 0) goto continue_b17;
        local_b0 = (uint64_t)v9;
        *(ptr_u *)local_a8 = &local_b0;
        *(ptr_u *)&local_a8[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_a8[8] = (void *)sub_143af69f0;
        *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
        sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_a8)));
    continue_b17:
        v8 = (struct s_143af67f0_35 *)v8->f0x438_64;
    } while (v8 != NULL);
    return;
}

void sub_143af69f0(void *a1)
{
    sub_140f470f0(((struct s_140007c20_0 *)(*(uint64_u *)(*(uint64_u *)a1 + 368)))); return;
}

void sub_143af6a00(struct s_143af6a00_0 *a1)
{
    uint32_t v1, v6, v22, v25, v26, v53, v56, v57;
    struct s_143af6a00_32 *v2;
    struct s_143af6a00_33 *v3;
    struct s_1405fda70_1 *v4;
    uint64_t v5, v23, v45, v54;
    float v7, v50, v51, v59;
    struct s_1401e3b80_0 *v8;
    void *v9, *v13, *v27, *v29, *v58;
    uint128_t v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v28, v30, v31, v32, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v46, v47, v48, v49, v52, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74;
    uint8_t v21;
    struct s_143af6a00_36 *v24;
    struct s_1405fda70_0 *v33;
    bool v44, v60;
    struct s_143af6a00_37 *v55;
    uint8_t local_218[80];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_143af6a00_32 *)sub_14504f500(v1);
    v3 = (struct s_143af6a00_33 *)sub_140b7d930(v2->f0x16c_32);
    v4 = (struct s_1405fda70_1 *)sub_14041e240(v2->f0x2c_32);
    if (((v3 == NULL) | (v4 == NULL)) != 0) {
        return;
    }
    v5 = sub_140850ec0(((struct class_1462e6510 *)(v2->f0x8_64 & 0xfffffffffffffff0)), 0);
    v6 = *(uint32_u *)&g_14abbef4c;
    v7 = *(float_u *)(*(uint64_u *)(v2->f0x18_64 + 16) + 136) * *(float_u *)&g_146dd5298;
    v8 = (struct s_1401e3b80_0 *)sub_144dd11e0(v1);
    sub_144e40a00(v8, local_218);
    v9 = ((char *)((void *)a1)) + 128;
    v10 = *(uint128_t *)v9;
    v11 = a1->f0x270_32;
    v12 = v_fsub32x4(*(uint128_t *)local_218, v10);
    v13 = ((char *)((void *)a1)) + 64;
    v14 = *(uint128_t *)v13;
    v15 = v_fmul32x4(v12, v12);
    *(uint128_t *)&local_218[64] = v15;
    v16 = (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = rsqrtps(v17);
    v19 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v17, v_fmul32x4(v18, v18)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18);
    v20 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)), 0, 32) & insert128(v17, as_u32(as_f32((uint32_t)v17) * as_f32((uint32_t)v19)), 0, 32);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v14)) & 7) == 0) {
        v21 = 0;
    } else {
        v22 = v2->f0x160_32;
        v23 = (uint64_t)v22 & 0x1ffff;
        if (v23 != 0x1ffff) {
            v24 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
            if (v24 == NULL) {
                v21 = 0;
            } else {
                v25 = v24->f0x30_32;
                v26 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                v21 = (v24->f0x0_64 != 0) & ((((v22 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) == 0);
            }
        } else {
            v21 = 0;
        }
    }
    v27 = ((char *)((void *)v2)) + 736;
    v28 = v_fmuladd32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)v27);
    v29 = ((char *)((void *)a1)) + 112;
    v30 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    *(uint128_t *)&local_218[48] = *(uint128_t *)v29;
    if (__builtin_expect(!!(((uint8_t)v5 | !(as_f32((uint32_t)v20) > 0.01f)) == 0), 1)) {
        v31 = v_fsub32x4(v14, v28);
        v32 = v_fsub32x4(v14, v30);
        *(uint128_t *)&local_218[16] = v30;
        *(uint128_t *)&local_218[32] = v28;
        v33 = (struct s_1405fda70_0 *)v3->f0x28_64;
        v34 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v35 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v40 = rsqrtps(v38);
        v41 = rsqrtps(v39);
        v28 = *(uint128_t *)&local_218[32];
        v42 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v32), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v31)), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
        v45 = sub_140b734e0(v2->f0x168_32, v2->f0x16c_32);
        v46 = sub_1405fda70(v33, v4, (uint32_t)v45);
        v47 = *(uint128_t *)&local_218[16];
        if ((v44 & v21) == 0) {
            v48 = v_fsub32x4(v47, v28);
            v49 = v_fmul32x4(v48, v48);
            v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
            v51 = as_f32(rsqrtss(as_u32(v50)));
            if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v50), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v51 * v51 * v50, -0.5f, 0.5f), v51, v51) * v50), 0, 32))) >= as_f32((uint32_t)v46))) {
                v30 = *(uint128_t *)&local_218[16];
                goto L_b9;
            }
        }
        sub_141b97ba0(v2, 0);
        local_f8 = v12;
        local_188 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17), v_fmul32x4(v12, v19), 0x3f800000);
        sub_143af73e0(((struct s_1400044d0_16 *)(local_218)), &local_f8, &local_188, v20, v6);
        v52 = *(uint128_t *)local_218;
        goto L_b20;
    }
L_b9:
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v30, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v27)) & 7) == 0), 1)) {
        v52 = 0;
    } else {
        v53 = v2->f0x160_32;
        v54 = (uint64_t)v53 & 0x1ffff;
        if (v54 == 0x1ffff) {
            v52 = 0;
        } else {
            v55 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v53 >> 17) & 0x1f) << 3))));
            if (v55 == NULL) {
                v52 = 0;
            } else {
                v56 = *(uint32_u *)(v55->f0x28_64 + (v54 << 2));
                if (((v56 >> 17) & 0x3ff) != v53 >> 22) {
                    v52 = 0;
                } else {
                    v57 = v55->f0x30_32;
                    if ((v56 & v57) != v57 || v55->f0x0_64 == 0) {
                        v52 = 0;
                    } else if ((uint8_t)sub_143af7440(a1) == 0) {
                        sub_143af7540(a1, local_218);
                        v58 = ((char *)((void *)a1)) + 80;
                        *(uint128_t *)v58 = *(uint128_t *)local_218;
                        v59 = a1->f0x270_f32;
                        v60 = f32_unordered(v59, 0.0f);
                        if (__builtin_expect(!!(f32_lessgreater(v59, 0.0f) || v60), 0)) {
                            if (!(v59 > 0.0f)) {
                                v52 = 0;
                            } else {
                                v61 = v_shuffle32x4(0, *(uint128_u *)&local_218[64], 4, 5, 6, 3);
                                v62 = v_fsub32x4(*(uint128_t *)&local_218[48], v10);
                                v63 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                                v64 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
                                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                                v66 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                                v67 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                                v68 = rsqrtps(v66);
                                v69 = rsqrtps(v67);
                                v70 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v67) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v67);
                                v71 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v66) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v66);
                                v72 = *(uint128_t *)v13;
                                local_108 = *(uint128_t *)v58;
                                v73 = *(uint128_t *)v29;
                                local_1a8 = v72;
                                local_198 = v28;
                                local_1b8 = v73;
                                sub_143af7b30(((struct s_143af7b30_0 *)(a1)), local_218, &local_198, &local_108, ((uint64_t)(&local_1a8)), ((uint64_t)(&local_1b8)), v6);
                                local_118 = v70;
                                *(uint128_t *)v13 = *(uint128_t *)local_218;
                                v74 = *(uint128_t *)v13;
                                local_148 = v71;
                                local_138 = v28;
                                local_158 = v12;
                                local_128 = v74;
                                sub_143af7e70(((struct s_143af7e70_0 *)(a1)), local_168, v4, v3, ((uint64_t)(&local_158)), ((uint64_t)(&local_148)), ((uint64_t)(&local_138)), ((uint64_t)(&local_128)), ((uint64_t)(&local_118)), v59, v7, v6);
                                local_1c8 = v71;
                                sub_143af8720(a1, local_218, &local_1c8, local_168, v6);
                                v52 = *(uint128_t *)local_218;
                            }
                        } else {
                            *(uint128_t *)v13 = *(uint128_t *)v58;
                            v52 = 0;
                        }
                    } else {
                        sub_141b97ba0(v2, 0);
                        v52 = 0;
                    }
                }
            }
        }
    }
L_b20:
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v52, 0)) & 7) != 0) {
        local_178 = v_fadd32x4(v52, *(uint128_u *)v9);
        sub_1401e3b80(v8, &local_178);
    }
    return;
}

void sub_143af7130(uint64_t a1, uint8_t a2)
{
    void *v1, *v5, *v22;
    struct s_143af7130_32 *v2;
    struct s_143af7130_33 *v3;
    uint32_t v4, v9, v21;
    uint64_t v6, v7, v10, v16, v17, v19, v23, v24;
    struct s_143af7130_34 *v8;
    struct s_143af7130_36 *v11;
    struct s_143af7130_38 *v12;
    uint16_t v13, v14, v15, v18;
    struct s_143af7130_39 *v20;
    struct s_143af7130_40 *v25;
    uint8_t local_38[6];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v1)) + 56)));
    if (v2 != NULL) {
        if (__builtin_expect(!!((a2 & 1) != 0), 0)) {
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->class_14633e180__vf40_off1(0, 0, 1);
            if (*(uint8_t *)(((char *)(v1)) + 48) != 4) {
                return;
            }
            v3 = (struct s_143af7130_33 *)sub_144e525d0(*(uint32_u *)(((char *)(v1)) + 156));
            if (v3 == NULL || v3->f0x92_8 != 1) {
                return;
            }
            v4 = v3->f0x1c_32;
            if (v4 == 0) {
                return;
            }
            v5 = (void *)v3->f0x20_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = ((struct s_1401e0ae0_16 *)(*(ptr_u *)*(uint64_u *)(((char *)(v5)) + v7)));
                if (v8 == NULL) goto continue_143af71da;
                v8->f0xf8_64 = v2->f0xf8_64;
                if ((v8->f0x19_8 & 0x10) == 0) {
                    v8->f0x100_64 = v2->f0x100_64;
                }
            continue_143af71da:
                v7 = v7 + 8;
            } while (v6 != v7);
            return;
        }
        v2->f0xfa_8 = v2->f0xfa_8 | 1;
        if ((v2->f0x19_8 & 0x10) == 0) {
            v2->f0x100_64 = (v2->f0x100_64 & 0xffffffdf7801ca39) | 0x2087fe35c2;
        }
        sub_141789ca0(((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)(v1)) + 32))), v2, 1);
        sub_144e43930(v2, ((struct s_14016a100_0 *)(local_38)));
        v9 = *(uint32_u *)local_38;
        v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
        if (*(uint16_u *)(v10 + 8) == (uint16_t)(v9 >> 16)) {
            v11 = ((struct s_143af7130_36 *)(*(ptr_u *)v10));
            if (v11 != NULL) {
                v12 = ((struct s_140651870_40 *)(*(ptr_u *)(v11->f0x8_64 + 32)));
                if (v12 != NULL) {
                    if (v12->f0x10_8 == 6) {
                        v13 = *(uint16_u *)&local_38[4];
                        if (v13 != 0xfffe) {
                            v14 = (uint16_t)sub_1403dc2f0(v11, v13);
                            if (v14 == 0xffff || v14 >= v12->f0x9a_16) goto L_b29;
                            v12 = ((struct s_140651870_40 *)(*(ptr_u *)(v12->f0x70_64 + ((uint64_t)v14 << 3))));
                            if (v12 == NULL || v12->f0x10_8 != 6) goto L_b29;
                        }
                        v15 = v12->f0x9a_16;
                        if (v15 != 0) {
                            v16 = 0;
                            v17 = 0;
                            v18 = v15;
                            do {
                                v19 = *(uint64_u *)(v12->f0x88_64 + v16);
                                if (!((v19 >> 36) & 1)) {
                                    sub_1455cea70(((struct s_140038650_32 *)(v2->f0x8_64)), (uint16_t)v17, v19 | 0x10000);
                                    sub_144456140(((struct s_140038650_32 *)(v2->f0x8_64)), (uint16_t)v17, 4);
                                    sub_1454b6460(((struct s_140038650_32 *)(v2->f0x8_64)), (uint16_t)v17, *(uint64_u *)(v12->f0x88_64 + v16 + 8) | 0x2087fe35c2);
                                    v18 = v12->f0x9a_16;
                                }
                                v17 = v17 + 1;
                                v16 = v16 + 16;
                            } while (v17 < v18);
                        }
                    }
                }
            }
        }
    }
L_b29:
    if (*(uint8_t *)(((char *)(v1)) + 48) != 4) {
        return;
    }
    v20 = (struct s_143af7130_39 *)sub_144e525d0(*(uint32_u *)(((char *)(v1)) + 156));
    if (v20 == NULL) {
        return;
    }
    if (v20->f0x92_8 != 1) {
        return;
    }
    v21 = v20->f0x1c_32;
    if (v21 == 0) {
        return;
    }
    v22 = (void *)v20->f0x20_64;
    v23 = (uint64_t)v21 << 3;
    v24 = 0;
    for (;;) {
        v25 = ((struct s_143af7130_40 *)(*(ptr_u *)*(uint64_u *)(((char *)(v22)) + v24)));
        if (v25 == NULL) goto continue_143af73c6;
        v25->f0xfa_8 = v25->f0xfa_8 | 1;
        if ((v25->f0x19_8 & 0x10) == 0) {
            v25->f0x100_64 = (v25->f0x100_64 & 0xffffffdf7801ca39) | 0x2087fe35c2;
        }
    continue_143af73c6:
        v24 = v24 + 8;
        if (v23 == v24) {
            return;
        }
    }
}

void sub_143af73e0(struct s_143af73e0_0 *a1, void *a2, void *a3, float a4, uint32_t a5)
{
    float v1, v4;
    uint128_t v2, v3;

    v1 = as_f32(a5) * 3.0f;
    v2 = (uint128_t)as_u32(f32_fma(-a4, as_f32((uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(1.0f, v1))), a4));
    v3 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)a3);
    v4 = a1->f0x8_f32;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)a1 = v_shuffle32x4(v3, *(uint128_u *)a1, 0, 1, 6, 7);
    if (v4 > 0.0f) {
        a1->f0x8_32 = 0;
    }
    return;
}

int8_t sub_143af7440(struct s_143af7440_0 *a1)
{
    uint32_t v1, v3, v7, v8;
    struct s_143af7440_32 *v2;
    uint8_t v4;
    uint64_t v5, v12, v13;
    struct s_143af7440_33 *v6;
    void *v9, *v10;
    struct s_143af7440_34 *v11;
    struct s_143af7440_35 *v14;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_143af7440_32 *)sub_14536abf0(v1);
    v3 = v2->f0x160_32;
    v4 = 1;
    v5 = (uint64_t)v3 & 0x1ffff;
    if (__builtin_expect(!!(v5 == 0x1ffff), 1)) {
        return v4;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v6 == NULL) {
        return v4;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    if (((v7 >> 17) & 0x3ff) != v3 >> 22) {
        return v4;
    }
    v8 = v6->f0x30_32;
    if ((v7 & v8) != v8) {
        return v4;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        return v4;
    }
    v10 = ((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32;
    if (*(uint8_t *)(((char *)(v10)) + 48) == 3) {
        v11 = (struct s_143af7440_34 *)sub_144d9f7c0(*(uint32_u *)(((char *)(v10)) + 156));
        if (v11 != NULL) {
            v12 = sub_14537e520(((struct s_14014bcc0_33 *)(v11->f0x6e68_64)));
            if ((uint8_t)v12 != 0) {
                return 1;
            }
        }
    }
    v13 = sub_141ba22d0(((void *)(a1->f0xb8_64)), a1->f0xc0_16, v10);
    if ((uint8_t)v13 != 0) {
        v4 = 1;
    } else {
        v14 = (struct s_143af7440_35 *)sub_14536abf0(v1);
        v4 = v14->f0x23_8 & 1;
    }
    return v4;
}

void sub_143af7540(struct s_143af7540_0 *a1, void *a2)
{
    uint32_t v1, v5, v6, v9, v10, v17, v67;
    uint64_t v2, v30, v38;
    struct s_143af7540_33 *v3;
    struct s_143af7540_34 *v4;
    void *v7, *v11, *v12;
    uint128_t v8, v18, v19, v20, v21, v24, v25, v26, v27, v31, v32, v33, v34, v35, v36, v37, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v68, v69, v70, v71, v73, v74;
    struct s_143af7540_36 *v13;
    struct s_143af7540_38 *v14;
    uint16_t v15, v16, v28, v29;
    struct s_143af7540_39 *v22;
    struct s_143af7540_41 *v23;
    struct s_1420b1da0_0 *v66;
    struct s_14026db50_1 *v72;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(uint32_u *)(((char *)(sub_14536abf0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)))) + 352);
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (struct s_143af7540_34 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
        }
    } else {
        v4 = NULL;
    }
    v7 = ((char *)((void *)v4)) + 112;
    local_c8 = *(uint128_t *)v7;
    sub_144dc3790(&local_c8, a2);
    if (v4->f0x30_8 != 3) {
        v8 = *(uint128_t *)(((char *)((void *)a1)) + 592);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) == 0) goto L_b32;
    } else {
        v9 = a1->f0x248_32;
        v10 = (uint16_t)v9;
        v11 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v12 = ((char *)(v11)) + ((uint32_t)(uint16_t)v9 << 4);
        if (*(uint16_u *)(((char *)(v12)) + 8) == (uint16_t)(v9 >> 16)) {
            v13 = ((struct s_143af7540_36 *)(*(ptr_u *)v12));
            if (v13 != NULL) {
                v14 = ((struct s_140039400_35 *)(*(ptr_u *)(v13->f0x8_64 + 32)));
                if (v14 != NULL) {
                    if (v14->f0x10_8 == 6) {
                        v15 = a1->f0x24c_16;
                        if (v15 != 0xfffe) {
                            v16 = (uint16_t)sub_1403dc2f0(v13, v15);
                            if (v16 == 0xffff || v16 >= v14->f0x9a_16 || *(uint64_u *)(v14->f0x70_64 + ((uint64_t)v16 << 3)) == 0) goto L_b27;
                            v17 = a1->f0x248_32;
                            v11 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                            if (__builtin_expect(!!(*(uint16_u *)(((char *)(v11)) + ((uint32_t)(uint16_t)v17 << 4) + 8) != (uint16_t)(v17 >> 16)), 0)) {
                                v18 = 0;
                                v19 = 0x3f800000;
                                v20 = 0x3f80000000000000;
                                v21 = u128(0x3f800000, 0x0);
                                goto L_b26;
                            }
                            v10 = (uint16_t)v17;
                        }
                    }
                    v22 = ((struct s_143af7540_39 *)(*(ptr_u *)(((char *)(v11)) + (v10 << 4))));
                    if (v22 == NULL) {
                        v18 = 0;
                        v19 = 0x3f800000;
                        v20 = 0x3f80000000000000;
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
                            v28 = a1->f0x24c_16;
                            if (__builtin_expect(!!(v28 == 0xfffe), 0)) {
                                v24 = 0x3f800000;
                                v25 = 0x3f80000000000000;
                                v26 = u128(0x3f800000, 0x0);
                                v27 = 0;
                            } else {
                                v29 = (uint16_t)sub_1403dc2f0(v22, v28);
                                if (__builtin_expect(!!(v29 == 0xffff), 0)) {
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
                        v51 = v_fmul32x4(v48, v26);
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
                        v19 = v_fmuladd32x4(v56, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v32)));
                        v20 = v_shuffle32x4(v_fmuladd32x4(v56, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v32))), 0, 0, 1, 2, 7);
                        v21 = v_shuffle32x4(v_fmuladd32x4(v56, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v32))), 0, 0, 1, 2, 7);
                    }
                L_b26:
                    v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v62 = a1->f0x260_32;
                    v63 = a1->f0x264_32;
                    v64 = a1->f0x268_32;
                    v65 = v_fmuladd32x4(v21, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v61, v61, 1, 3), 0x4200000042000000, v18))));
                    *(uint128_t *)a2 = v65;
                    goto L_b32;
                }
            }
        }
    L_b27:
        v8 = *(uint128_t *)(((char *)((void *)a1)) + 592);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) == 0) {
            v66 = (struct s_1420b1da0_0 *)sub_144fa0d70(v4->f0x9c_32);
            if (v66 == NULL) goto L_b32;
            v67 = *(uint32_u *)(((char *)(sub_14536abf0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)))) + 44);
            sub_1420b1da0(v66, &local_d8, sub_14041e240(v67));
            *(uint128_t *)a2 = local_d8;
            goto L_b32;
        }
    }
    v68 = *(uint128_t *)v7;
    v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v68, v68, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v70 = (uint32_t)v8;
    v71 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)v4)) + 96), v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)v4)) + 80), v_fmuladd32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v4)) + 64), v_fmuladd32x4(v_shuffle64x2(v69, v69, 1, 3), 0x4200000042000000, v68))));
    *(uint128_t *)a2 = v71;
L_b32:
    v72 = (struct s_14026db50_1 *)v4->f0x38_64;
    if (v72 != NULL) {
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v73);
        sub_14026db50(&local_d8, v72, (uint32_t)(uint16_t)v73 | 0x10000);
        v74 = *(uint32_u *)&g_14abbef4c;
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), local_d8, *(uint128_u *)a2);
    }
    return;
}

void sub_143af7b30(struct s_143af7b30_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1;
    float v2, v23, v24, v36, v37;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55;

    v1 = (void *)a6;
    v2 = as_f32(a7);
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)a5;
    v5 = v_fsub32x4(v3, v4);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8);
    v11 = v_fcmp_une32x4(v10, v10 ^ u128(0x8000000080000000, 0x8000000080000000));
    if ((v11 & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(uint128_t *)a2 = *(uint128_t *)a4;
    } else {
        v12 = *(uint128_t *)a3;
        v13 = v_fsub32x4(v4, v12);
        v14 = v_fsub32x4(v3, v12);
        v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v21 = rsqrtps(v19);
        v22 = rsqrtps(v20);
        v23 = v2 * a1->f0x23c_f32;
        v24 = v2 * a1->f0x238_f32;
        v25 = a1->f0x230_32;
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = a1->f0x234_32;
        v28 = v_fmul32x4(v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v20), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v19, v_fmul32x4(v21, v21)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v19)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v29 = v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0);
        v30 = v_fcmp_olt32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v28);
        v31 = (uint128_t)as_u32(v23 - v24);
        v32 = (uint128_t)as_u32(a1->f0x234_f32 - a1->f0x230_f32);
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = rcpps(v33);
        v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v34, v33, u128(0xbf800000bf800000, 0xbf800000bf800000)), v34, v_fneg32x4(v34)), v_fsub32x4(v26, v28));
        v36 = v2 * a1->f0x240_f32;
        v37 = v2 * a1->f0x244_f32;
        v38 = v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0);
        v39 = (uint128_t)as_u32(v37 - v36);
        v40 = rcpps(v10);
        v41 = v_fcmp_olt32x4(v28, v26);
        v42 = *(uint128_t *)v1;
        v43 = v11 & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40), v5);
        v44 = v_select32x4(v41, v29, v_select32x4(v30, v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v29)));
        v45 = v_fmul32x4(v42, v42);
        v46 = (uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
        v48 = rsqrtps(v47);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v43, 0)) & 3) == 0) {
            v49 = 0;
        } else {
            v50 = v_fmul32x4(v43, v43);
            v51 = (uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
            v53 = rsqrtps(v52);
            v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v43);
        }
        v54 = v_fmul32x4(v_fmul32x4(v42, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48)), v49);
        v55 = (uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        *(uint128_t *)a2 = v_fmuladd32x4(v_fmin_x86_32x4(v10, v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fsub32x4(v_select32x4(v41, v38, v_select32x4(v30, v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37), 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v38))), v44), v44)), v43, v4);
    }
    return;
}

void sub_143af7e70(struct s_143af7e70_0 *a1, void *a2, struct s_14252cde0_2 *a3, struct s_14252cde0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint32_t a11, uint32_t a12)
{
    void *v1, *v2, *v5, *v84;
    struct s_143af7e70_32 *v3;
    struct s_143af7e70_33 *v4;
    float v6, v7, v18, v34, v35, v36, v37, v39, v90, v92, v93, v95, v96, v97, v98, v99;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v38, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v85, v86, v87, v88, v89,
        v91, v94, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (void *)a6;
    v2 = (void *)a8;
    v3 = (struct s_143af7e70_32 *)a7;
    v4 = (struct s_143af7e70_33 *)a5;
    v5 = (void *)a9;
    v6 = as_f32(a11);
    v7 = as_f32(a10);
    v8 = *(uint128_t *)v1;
    local_118 = u128(0x8000000080000000, 0x8000000080000000);
    v9 = rcpps(v8);
    local_128 = v_fcmp_une32x4(v8, v8 ^ u128(0x8000000080000000, 0x8000000080000000));
    v10 = v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)v3);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), *(uint128_u *)v4);
    v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    local_e8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v10);
    local_f8 = *(uint128_t *)v2;
    local_108 = *(uint128_t *)v3;
    sub_14252cde0(((struct s_1400044d0_16 *)(&local_e8)), *(uint32_u *)v5, a3, a4, ((uint64_t)(&local_108)), ((uint64_t)(&local_f8)), 0xbf800000, 0xbf800000);
    v16 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v17 = v_fmul32x4(local_e8, *(uint128_u *)v5);
    v18 = as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2));
    v19 = v_shuffle32x4(v17, 0, 0, 1, 6, 3);
    v20 = insert128(v16, v3->f0x0_64, 0, 64);
    v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_shuffle32x4(v20, v20, 0, 1, 6, 4);
    v24 = v_fsub32x4(v_fmuladd32x4(v19, u128(0x42c8000042c80000, 0x42c8000042c80000), *(uint128_u *)v3), v23);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v16, v20), v24), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v30 = rcpps(v29);
    v31 = v_fmuladd32x4(v24, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v29), v23);
    v32 = v_fsub32x4(v31, v23);
    v33 = v_fmul32x4(v32, v32);
    v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
    v35 = as_f32(rsqrtss(as_u32(v34)));
    v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
    v37 = as_f32(rsqrtss(as_u32(v36)));
    v38 = *(uint128_t *)v4;
    v39 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v34) & as_u32(f32_fma(f32_fma(-0.5f, v35 * v35 * v34, 0.5f), v35, v35) * v34)) / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v36) & as_u32(f32_fma(f32_fma(-0.5f, v37 * v37 * v36, 0.5f), v37, v37) * v36));
    v40 = a12;
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    v42 = rcpps(v41);
    v43 = v_fmuladd32x4(v_fsub32x4(v16, v_shuffle32x4(v31, (uint128_t)as_u32(f32_fma(v39, f32_fma(v39, v6 * 0.5f, v18), v3->f0x8_f32)), 0, 1, 4, 3)), v_fmuladd32x4(v_fmuladd32x4(v41, v42, u128(0xbf800000bf800000, 0xbf800000bf800000)), v42, v_fneg32x4(v42)), v_shuffle32x4(v17, (uint128_t)as_u32(f32_fma(v6, v7, v18)), 0, 1, 4, 3));
    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = rsqrtps(v46);
    v48 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47);
    v49 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46) & v_fmul32x4(v48, v46);
    v50 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = rsqrtps(v52);
    v54 = v_fmul32x4(v43, v48);
    v55 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v38);
    v56 = v_shuffle32x4(v_fmul32x4(v54, v55), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v58, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v59 = u128(0x3f80000000000000, 0x0);
    } else {
        v60 = v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v61 = (uint32_t)v60;
        v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
        v63 = v_shuffle32x4(v60, v60, 1, 1, 5, 5);
        v64 = v_shuffle32x4(v60, v60, 2, 2, 6, 6);
        v65 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v58) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v62, v63), v_select32x4(v_fcmp_olt32x4(v62, v64), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v63, v64), 0x3f80000000000000, u128(0x3f800000, 0x0))), v54);
        v66 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7)), v_shuffle32x4(v65, v65, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7), v_shuffle32x4(v55, v55, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v58), 0, 1, 2, 4);
        v67 = v_fmul32x4(v66, v66);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = rsqrtps(v69);
        v59 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v66);
    }
    v71 = *(uint128_t *)v1;
    v72 = a1->f0x228_32;
    v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
    v74 = v11 & local_128;
    v75 = (uint32_t)v73 ^ 0x80000000;
    v76 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = rsqrtps(v78);
    v80 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v78) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v59);
    v81 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v59, v59, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v82 = v81 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v83 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v82);
    v84 = ((char *)((void *)a1)) + 160;
    v85 = *(uint128_t *)v84;
    v86 = rsqrtps(v83);
    v87 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v83) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v83);
    v88 = v_fmul32x4(v81, v81);
    v89 = v_fmuladd32x4(v_fmul32x4(v88, v88), v_fmuladd32x4(v82, v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v82, v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v90 = a1->f0x22c_f32;
    v91 = v_select32x4(v81, v_fmuladd32x4(v_fneg32x4(v89), v87, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v87, v89));
    v92 = as_f32((uint32_t)v91) + as_f32((uint32_t)v91);
    v93 = f32_max_x86((v90 - as_f32((uint32_t)v85)) * 0.017453292f, 0.0f);
    v94 = (uint128_t)as_u32(v93) ^ u128(0x8000000080000000, 0x8000000080000000);
    v95 = a1->f0x224_f32;
    v96 = as_f32((uint32_t)v_select32x4(insert128(v91, (uint32_t)-(int32_t)(v92 < as_f32((uint32_t)v94)), 0, 32), v94, (uint128_t)as_u32(f32_min_x86(v93, v92))));
    v97 = as_f32(a12);
    if (!(v96 > 0.0f)) {
        v98 = f32_max_x86(v97 * -0.017453292f * v95, v96);
    } else {
        v98 = f32_min_x86(v97 * 0.017453292f * v95, v96);
    }
    v99 = as_f32((uint32_t)as_u128(powf(a1->f0x220_32, a10))) * v98;
    v100 = local_118;
    *(uint128_t *)v84 = v_fmin_x86_32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v99), (uint128_t)as_u32(v99), 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x42652ee042652ee0, 0x42652ee042652ee0), v85), v_shuffle32x4((uint128_t)as_u32(v90), (uint128_t)as_u32(v90), 0, 0, 0, 0));
    v101 = (uint128_t)as_u32(v99 * 0.31830987f);
    v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
    v103 = (uint128_t)as_u32(v99 * 0.5f);
    v104 = v_fadd32x4(v102, (v100 & v102) | u128(0x3f0000003f000000, 0x3f0000003f000000));
    v105 = v_ftosi_rtz32x4(v104);
    v106 = v_sitof32x4(v105);
    v107 = v_fmuladd32x4(v106, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v106, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v103, v103, 0, 0, 0, 0)));
    v108 = v_fmul32x4(v107, v107);
    v109 = v_fmuladd32x4(v_fmul32x4(v108, v107), v_fmuladd32x4(v108, v_fmuladd32x4(v108, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v107);
    v110 = v105 & u128(0x100000001, 0x100000001);
    v111 = v_fmuladd32x4(v108, v_fmuladd32x4(v108, v_fmuladd32x4(v108, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v112 = v_select32x4(v_eq32x4(v110, 0), v109, v111);
    v113 = v_select32x4(v_sub32x4(0, v110), v109, v111);
    v114 = v_select32x4(v_eq32x4(v_sub32x4(v105, v_eq32x4(v104, v104)) & u128(0x200000002, 0x200000002), 0), v113, v100 ^ v113);
    v115 = v_shuffle32x4(v_fmul32x4(v80, v_select32x4(v_eq32x4(v105 & u128(0x200000002, 0x200000002), 0), v112, v100 ^ v112)), v114, 0, 1, 2, 7);
    v116 = v_shuffle32x4(v115, v115, 1, 2, 4, 7);
    v117 = v_fneg32x4(v_shuffle32x4(v115, v115, 2, 0, 5, 7));
    v118 = v_fmuladd32x4(v117, v_shuffle32x4(v74, v74, 1, 2, 4, 7), v_fmul32x4(v116, v_shuffle32x4(v74, v74, 2, 0, 5, 7)));
    v119 = v_fadd32x4(v118, v118);
    v120 = v_fmul32x4(v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v49, v71), v_shuffle32x4(v75, v75, 0, 0, 0, 0)), v73), v71), v_fadd32x4(v_fmuladd32x4(v119, v_shuffle32x4(v114, v114, 3, 3, 7, 7), v74), v_fmuladd32x4(v117, v_shuffle32x4(v119, v119, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v119, v119, 2, 0, 5, 7), v116))));
    *(uint128_t *)a2 = v120;
    v121 = v4->f0x8_32;
    v122 = v_shuffle32x4(v121, v121, 0, 0, 0, 0);
    if ((v_fcmp_olt32x4(0, v122) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v123 = v_fmin_x86_32x4(v_shuffle32x4(v120, v120, 2, 2, 6, 6), 0);
    } else {
        if (__builtin_expect(!!(((uint8_t)(v_fcmp_ole32x4(*(uint128_t *)v4, v120) >> 64) & 1) == 0), 0)) {
            return;
        }
        v124 = (uint128_t)as_u32(as_f32(a12) * as_f32(a11));
        v123 = v_fsub32x4(v122, v_shuffle32x4(v124, v124, 0, 0, 0, 0));
    }
    *(uint128_t *)a2 = v_shuffle32x4(v120, v123, 0, 1, 6, 3);
    return;
}

void sub_143af8720(struct s_143af8720_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    float v1;
    uint128_t v2, v12, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37;
    uint64_t v3, v10;
    struct s_143af8720_32 *v4;
    uint32_t v5, v7, v8, v9;
    struct s_143af8720_34 *v6;
    struct s_143af8720_35 *v11;
    void *v13;
    struct s_143af8720_39 *v15;
    uint8_t v38;

    v1 = as_f32(a5);
    v2 = *(uint128_t *)a3;
    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
    v4 = ((struct s_143af8720_32 *)(*(ptr_u *)(v3 + 56)));
    v5 = *(uint32_u *)(((char *)(sub_14536abf0(*(uint32_u *)(v3 + 156)))) + 352);
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
    v7 = v5 & 0x1ffff;
    v8 = v6->f0x30_32;
    v9 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    v10 = (((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7 * v6->f0x8_32 + v6->f0x0_64 : 0;
    if (v4 == NULL) {
        *(uint128_t *)a2 = *(uint128_t *)a4;
        return;
    }
    v11 = ((struct s_14002d130_34 *)(*(ptr_u *)(v10 + 56)));
    if (v11 == NULL) {
        *(uint128_t *)a2 = *(uint128_t *)a4;
        return;
    }
    if (v4->f0x156_8 != 1 || v11->f0x156_8 != 1) {
        *(uint128_t *)a2 = *(uint128_t *)a4;
        return;
    }
    v12 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v13 = (void *)v4->f0x20_64;
    if (v13 == NULL) {
        if ((v4->f0x1c_8 & 8) != 0) {
            v4 = ((struct s_143af8720_32 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)(v4->f0x38_64 + 168) + 128)));
        }
        v14 = *(uint128_t *)(((char *)((void *)v4)) + 128);
        v15 = ((struct s_14004d3c0_1 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
        v16 = v15->f0x54_32;
        v17 = v15->f0x58_32;
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v19 = v15->f0x50_32;
        v20 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v4)) + 112), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v4)) + 96), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v4)) + 80), v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v14))));
    } else {
        v21 = *(uint128_t *)(((char *)(v13)) + 192);
        v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v20 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21);
    }
    v23 = v_fsub32x4(v12, v20);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27);
    v29 = *(uint128_t *)a4;
    v30 = v_fmul32x4(v28, v23);
    v31 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = rsqrtps(v33);
    v35 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34);
    v36 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v26) & v30, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v33) & v_fmul32x4(v29, v35)), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = (uint8_t)((uint32_t)v_fcmp_ole32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v28, v26), insert128(v2, as_u32(as_f32((uint32_t)v2) * v1), 0, 32)) & (uint32_t)v_fcmp_olt32x4(0x3f000000, v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)))) & 1;
    if (__builtin_expect(!!(v38 != 0), 0)) {
        *(uint128_t *)a4 = v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33) & v_fmul32x4(v35, v33), v30);
    }
    a1->f0x284_8 = v38;
    *(uint128_t *)a2 = *(uint128_t *)a4;
    return;
}
