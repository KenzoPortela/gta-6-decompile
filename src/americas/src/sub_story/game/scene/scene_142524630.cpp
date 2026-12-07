#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/physics/physics_14012a9a0.h"
#include "americas/src/sub_story/game/camera/camera_14012ac40.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140346ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_14048d2f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/audio/audio_1404f74a0.h"
#include "americas/src/sub_story/game/audio/audio_140500080.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/scene/scene_14053aac0.h"
#include "americas/src/sub_story/game/scene/scene_14053b660.h"
#include "americas/src/sub_story/game/scene/scene_14053b6f0.h"
#include "americas/src/sub_story/game/scene/scene_14053b750.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c78d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405eb640.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/physics/physics_1406529a0.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/task/ai_140694b10.h"
#include "americas/src/sub_story/game/network/network_1406b1ad0.h"
#include "americas/src/sub_story/game/peds/peds_1406bbfe0.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"
#include "americas/src/sub_story/game/renderer/renderer_1406f88e0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_14076f860.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140793d40.h"
#include "americas/src/sub_story/game/peds/peds_14082f130.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/system/system_1408be6b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/task/ai_14094d6b0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_1409eaf40.h"
#include "americas/src/sub_story/game/camera/camera_140a0c400.h"
#include "americas/src/sub_story/game/task/ai_140a152b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b8d0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_140a580f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c420.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/system/system_140b1c260.h"
#include "americas/src/sub_story/game/system/system_140b1c870.h"
#include "americas/src/sub_story/game/camera/camera_140b2a1e0.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/script/script_140c94490.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/renderer/renderer_140d80680.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/task/ai_140ef1cb0.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/vfx/vfx_14105dcc0.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14117e460.h"
#include "americas/src/sub_story/game/vfx/vfx_1411903c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141280730.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/audio/audio_1412c9a00.h"
#include "americas/src/sub_story/game/audio/audio_1412e00a0.h"
#include "americas/src/sub_story/game/network/network_1412e0310.h"
#include "americas/src/sub_story/game/network/network_1412e0b90.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/frontend/frontend_14133e2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14133e5b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413457d0.h"
#include "americas/src/sub_story/game/scene/scene_141345990.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/stats/stats_1413cfbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fff60.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/task/ai_141445330.h"
#include "americas/src/sub_story/game/peds/peds_141514f60.h"
#include "americas/src/sub_story/game/task/ai_141535330.h"
#include "americas/src/sub_story/game/network/network_1416445e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141680e70.h"
#include "americas/src/sub_story/game/network/network_1416f2ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_141752720.h"
#include "americas/src/sub_story/game/peds/peds_14178fc50.h"
#include "americas/src/sub_story/game/system/system_14193d200.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/network/network_1419e5590.h"
#include "americas/src/sub_story/game/network/network_141a4c750.h"
#include "americas/src/sub_story/game/network/network_141a50970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a84900.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1ffc0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b20700.h"
#include "americas/src/sub_story/game/frontend/frontend_141b977e0.h"
#include "americas/src/sub_story/game/system/system_141bc3520.h"
#include "americas/src/sub_story/game/animation/animation_141d58930.h"
#include "americas/src/sub_story/game/scene/scene_141da9340.h"
#include "americas/src/sub_story/game/renderer/renderer_141db9c70.h"
#include "americas/src/sub_story/game/peds/peds_141dfbe60.h"
#include "americas/src/sub_story/game/task/ai_141f6cb70.h"
#include "americas/src/sub_story/game/vfx/vfx_141f83610.h"
#include "americas/src/sub_story/game/vfx/vfx_141f83670.h"
#include "americas/src/sub_story/game/vfx/vfx_141f83770.h"
#include "americas/src/sub_story/game/vfx/vfx_141f838f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f83a30.h"
#include "americas/src/sub_story/game/vfx/vfx_141f83d20.h"
#include "americas/src/sub_story/game/vfx/vfx_141f83d50.h"
#include "americas/src/sub_story/game/vfx/vfx_141f83f80.h"
#include "americas/src/sub_story/game/peds/peds_141f84110.h"
#include "americas/src/sub_story/game/physics/physics_141fdc010.h"
#include "americas/src/sub_story/game/camera/camera_142076910.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425306c0.h"
#include "americas/src/sub_story/game/network/network_142701680.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ff1b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0b210.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/physics/physics_142c89a80.h"
#include "americas/src/sub_story/game/peds/peds_142d92f10.h"
#include "americas/src/sub_story/game/peds/peds_142db5100.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432efad0.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/peds/peds_143b101d0.h"
#include "americas/src/sub_story/game/audio/audio_143b10a00.h"
#include "americas/src/sub_story/game/physics/physics_143bb5600.h"
#include "americas/src/sub_story/game/physics/physics_143bb5870.h"
#include "americas/src/sub_story/game/camera/camera_1440f3d30.h"
#include "americas/src/sub_story/game/camera/camera_1440f70f0.h"
#include "americas/src/sub_story/game/camera/camera_1440f7920.h"
#include "americas/src/sub_story/game/camera/camera_1440fb950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144ed9fc0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/audio/audio_144eea0c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/stats/stats_144fc2bb0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/peds/peds_144fde790.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/renderer/renderer_145270110.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_1452ae040.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452da2d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b10.h"
#include "americas/src/sub_story/game/task/ai_1452ec1c0.h"
#include "americas/src/sub_story/game/scene/scene_1452f46d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/task/ai_145312be0.h"
#include "americas/src/sub_story/game/system/system_145334830.h"
#include "americas/src/sub_story/game/renderer/renderer_14536aba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/task/ai_1453b8750.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/peds/peds_145cad850.h"
#include "americas/src/sub_story/game/system/system_145eb4760.h"
#include "americas/src/sub_story/game/system/system_145ef8060.h"

void sub_142524630(struct s_142524630_0 *a1, void *a2)
{
    struct s_142524630_32 *v1;
    struct s_142524630_33 *v2;
    uint64_t v3, v9, v15, v21, v27, v33, v40, v41, v44;
    uint32_t v4, v5, v6, v10, v11, v12, v16, v17, v18, v22, v23, v24, v28, v29, v30, v34, v35, v36, v38,
        v43, v45, v46;
    void *v7, *v13, *v19, *v25, *v31, *v37, *v39;
    struct s_142524630_34 *v8;
    struct s_142524630_35 *v14;
    struct s_142524630_36 *v20;
    struct s_142524630_37 *v26;
    struct s_142524630_38 *v32;
    struct s_142524630_39 *v42;
    uint64_t local_40;
    uint8_t local_38[32];

    local_40 = (uint64_t)a2;
    *(ptr_u *)local_38 = &local_40;
    *(ptr_u *)&local_38[8] = (void *)sub_142524d30;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_38)));
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = (struct s_142524630_33 *)a1->f0x30_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = v2->f0x18_32;
        if (v4 == 0x1ffff) {
            v3 = 0;
        } else {
            v5 = v4 & 0x1ffff;
            v6 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v1->f0x30_32) != 0) {
                v3 = 0;
            } else if ((v6 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v3 = 0;
            } else {
                v3 = v5 * v1->f0x8_32 + v1->f0x0_64;
            }
        }
    }
    if (v3 == (uint64_t)a2) {
        v7 = ((char *)((void *)a1)) + 48;
        *(uint64_u *)v7 = 0;
    } else {
        v8 = (struct s_142524630_34 *)a1->f0x58_64;
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v10 = v8->f0x18_32;
            if (v10 == 0x1ffff) {
                v9 = 0;
            } else {
                v11 = v10 & 0x1ffff;
                v12 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v11 << 2));
                if ((~v12 & v1->f0x30_32) != 0) {
                    v9 = 0;
                } else if ((v12 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                    v9 = 0;
                } else {
                    v9 = v11 * v1->f0x8_32 + v1->f0x0_64;
                }
            }
        }
        if (v9 == (uint64_t)a2) {
            v13 = ((char *)((void *)a1)) + 88;
            *(uint64_u *)v13 = 0;
        } else {
            v14 = (struct s_142524630_35 *)a1->f0x80_64;
            if (v14 == NULL) {
                v15 = 0;
            } else {
                v16 = v14->f0x18_32;
                if (v16 == 0x1ffff) {
                    v15 = 0;
                } else {
                    v17 = v16 & 0x1ffff;
                    v18 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v17 << 2));
                    if ((~v18 & v1->f0x30_32) != 0) {
                        v15 = 0;
                    } else if ((v18 & 0x7fe0000) != (v16 & 0xfffe0000)) {
                        v15 = 0;
                    } else {
                        v15 = v17 * v1->f0x8_32 + v1->f0x0_64;
                    }
                }
            }
            if (v15 == (uint64_t)a2) {
                v19 = ((char *)((void *)a1)) + 128;
                *(uint64_u *)v19 = 0;
            } else {
                v20 = (struct s_142524630_36 *)a1->f0xa8_64;
                if (v20 == NULL) {
                    v21 = 0;
                } else {
                    v22 = v20->f0x18_32;
                    if (v22 == 0x1ffff) {
                        v21 = 0;
                    } else {
                        v23 = v22 & 0x1ffff;
                        v24 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v23 << 2));
                        if ((~v24 & v1->f0x30_32) != 0) {
                            v21 = 0;
                        } else if ((v24 & 0x7fe0000) != (v22 & 0xfffe0000)) {
                            v21 = 0;
                        } else {
                            v21 = v23 * v1->f0x8_32 + v1->f0x0_64;
                        }
                    }
                }
                if (v21 == (uint64_t)a2) {
                    v25 = ((char *)((void *)a1)) + 168;
                    *(uint64_u *)v25 = 0;
                } else {
                    v26 = (struct s_142524630_37 *)a1->f0xd0_64;
                    if (v26 == NULL) {
                        v27 = 0;
                    } else {
                        v28 = v26->f0x18_32;
                        if (v28 == 0x1ffff) {
                            v27 = 0;
                        } else {
                            v29 = v28 & 0x1ffff;
                            v30 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v29 << 2));
                            if ((~v30 & v1->f0x30_32) != 0) {
                                v27 = 0;
                            } else if ((v30 & 0x7fe0000) != (v28 & 0xfffe0000)) {
                                v27 = 0;
                            } else {
                                v27 = v29 * v1->f0x8_32 + v1->f0x0_64;
                            }
                        }
                    }
                    if (v27 == (uint64_t)a2) {
                        v31 = ((char *)((void *)a1)) + 208;
                        *(uint64_u *)v31 = 0;
                    } else {
                        v32 = (struct s_142524630_38 *)a1->f0xf8_64;
                        if (v32 == NULL) {
                            v33 = 0;
                        } else {
                            v34 = v32->f0x18_32;
                            if (v34 == 0x1ffff) {
                                v33 = 0;
                            } else {
                                v35 = v34 & 0x1ffff;
                                v36 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v35 << 2));
                                if ((~v36 & v1->f0x30_32) != 0) {
                                    v33 = 0;
                                } else if ((v36 & 0x7fe0000) != (v34 & 0xfffe0000)) {
                                    v33 = 0;
                                } else {
                                    v33 = v35 * v1->f0x8_32 + v1->f0x0_64;
                                }
                            }
                        }
                        if (v33 == (uint64_t)a2) {
                            v37 = ((char *)((void *)a1)) + 248;
                            *(uint64_u *)v37 = 0;
                        }
                    }
                }
            }
        }
    }
    v38 = a1->f0x124_32;
    if (v38 == 0) {
        return;
    }
    v39 = (void *)a1->f0x128_64;
    v40 = (uint64_t)v38 << 3;
    v41 = 0;
    do {
        v42 = ((struct s_1412e00a0_33 *)(*(ptr_u *)(((char *)(v39)) + v41)));
        v43 = v42->f0x18_32;
        if (v43 == 0x1ffff) {
            v44 = 0;
        } else {
            v45 = v43 & 0x1ffff;
            v46 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v45 << 2));
            if ((~v46 & v1->f0x30_32) != 0) {
                v44 = 0;
            } else if ((v46 & 0x7fe0000) != (v43 & 0xfffe0000)) {
                v44 = 0;
            } else {
                v44 = v45 * v1->f0x8_32 + v1->f0x0_64;
            }
        }
        if (v44 == (uint64_t)a2) {
            sub_1419e5590(v42, 0);
            return;
        }
        v41 = v41 + 8;
    } while (v40 != v41);
    return;
}

void sub_142524940(struct s_142524940_0 *a1)
{
    uint32_t v1, v4, v5, v7, v8, v9;
    struct s_142524940_32 *v2;
    void *v3, *v6;
    struct s_142d944a0_0 *v10;

    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = (void *)v2->f0x28_64;
    v4 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)(v1 & 0x1ffff) << 2));
    v5 = v2->f0x30_32;
    if ((~v4 & v5) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = a1->f0x0_32;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = v7 & 0x1ffff;
    v9 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v8 << 2));
    if ((~v9 & v5) == 0) {
        if ((v9 & 0x7fe0000) == (v7 & 0xfffe0000)) {
            v10 = (struct s_142d944a0_0 *)sub_141680e70(*(uint32_u *)(((char *)(v6)) + v8 * v2->f0x8_32 + 156));
            if (v10 != NULL) {
                sub_142d944a0(v10); return;
            }
        }
    }
    return;
}

void sub_1425249f0(void *a1, struct s_1425249f0_1 *a2)
{
    uint32_t v1, v10, v11, v12;
    struct s_1425249f0_32 *v2;
    void *v3, *v6;
    struct s_1425249f0_34 *v4;
    uint64_t v5, v7;
    struct s_1425249f0_35 *v8;
    struct s_1425249f0_36 *v9;
    uint8_t local_48[8];
    uint8_t local_40[32];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_1425249f0_32 *)sub_144eaa5a0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x28_64;
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_1450e1330(v3, 243) == 0) {
        return;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1451a3890)(v1, 243)   == 0) {
        v4 = (struct s_1425249f0_34 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 33, 0, 1, 5);
        if (v4 != NULL) {
            v5 = v4->f0x70_64;
            v6 = (void *)(((uint64_t)v4 + 31) & 0xfffffffffffffff0);
            if (v5 != 0) {
                ((fn_t)v5)(v6);
            }
            if (v6 != NULL) {
                *(ptr_u *)(((char *)(v6)) + 8) = a2;
            }
            v4->f0x60_64 = (uint64_t)sub_142524b70;
            v4->f0x68_64 = (uint64_t)sub_1408d04c0;
            v4->f0x70_64 = (uint64_t)sub_140004380;
        }
    } else {
        v7 = ((uint64_t)(((char *)(sub_1450da490(v1))) + 89));
        *(uint8_t *)v7 = *(uint8_t *)v7 | 6;
    }
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v10 = (uint32_t)(((uint64_t)a1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    v11 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    v12 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000;
    *(uint32_u *)local_48 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    *(ptr_u *)local_40 = local_48;
    *(uint32_u *)&local_48[4] = v12 | v11;
    *(ptr_u *)&local_40[8] = (void *)sub_142524ba0;
    *(ptr_u *)&local_40[16] = (void *)sub_14236c450;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    return;
}

struct s_142524b70_16 *sub_142524b70(struct s_142524b70_0 *a1)
{
    struct s_142524b70_16 *v1;

    v1 = (struct s_142524b70_16 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v1->f0x59_8 = v1->f0x59_8 | 6;
    }
    return v1;
}

void sub_142524ba0(struct s_142524ba0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v9, v10, v11, v13, v16, v19, v20;
    struct s_142524ba0_33 *v2;
    struct s_142524ba0_32 *v3;
    struct s_142524ba0_35 *v7;
    struct s_142524ba0_34 *v8;
    struct s_142524ba0_36 *v12;
    uint8_t v14;
    struct s_142524ba0_37 *v15;
    uint64_t v17;
    struct s_142524ba0_38 *v18;

    v1 = a1->f0x0_32;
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
            v2 = (struct s_142524ba0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        v7 = NULL;
    } else {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v9 = v6 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v7 = NULL;
        } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v7 = NULL;
        } else {
            v7 = (struct s_142524ba0_35 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
        }
    }
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v11 = v2->f0x9c_32;
    v12 = (struct s_142524ba0_36 *)sub_145cad850(v11, v7, 1);
    if (v12 == NULL) {
        if (v7 == NULL) {
            return;
        }
        v13 = v11;
        v14 = v7->f0xed_8 & 1;
    } else {
        sub_143059400(v12, 24, v2);
        if ((v12->f0xd0_32 & 0x3c000) == 0x4000) {
            sub_1424bc510(v2);
        }
        if (v7 == NULL) {
            return;
        }
        v13 = v2->f0x9c_32;
        v14 = 1;
    }
    v15 = (struct s_142524ba0_37 *)sub_1416445e0(v2->f0x30_8, v13);
    if (v15 == NULL) {
        if (v14 == 0) {
            return;
        }
        sub_1412e05c0(v7, 0); return;
    }
    v16 = v15->f0x30c_32;
    if (v16 == 0x1ffff) {
        v17 = 0;
    } else {
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v19 = v16 & 0x1ffff;
        v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
        if ((~v20 & v18->f0x30_32) != 0) {
            v17 = 0;
        } else if ((v20 & 0x7fe0000) != (v16 & 0xfffe0000)) {
            v17 = 0;
        } else {
            v17 = v19 * v18->f0x8_32 + v18->f0x0_64;
        }
    }
    if (v17 == (uint64_t)v7) {
        sub_140ceb220(v15);
    }
    if (v14 != 0) {
        sub_1412e05c0(v7, 0); return;
    }
    return;
}

void sub_142524d30(void *a1)
{
    struct s_142524d30_32 *v1;

    v1 = ((struct class_1462e6510 *)(*(ptr_u *)a1));
    if ((v1->f0xed_8 & 1) != 0) {
        sub_141dfbe60(v1, 48, 0, 0, 0);
        return;
    }
    sub_14031ebd0(v1, 0); return;
}

void sub_142524d70(struct s_142524d70_0 *a1, struct s_140c59a30_1 *a2)
{
    struct s_142524d70_33 *v1;
    void *v2, *v13;
    uint32_t v3, v8, v10, v11;
    uint128_t v4, v7;
    uint64_t v5, v6, v9, v12, v14;
    uint128_t local_38;

    v1 = (struct s_142524d70_33 *)sub_140c599e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a2);
    if (v1 == NULL) {
        return;
    }
    if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v1->f0x78_64 + 40) + 16) + 840) & 0x10) == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = *(uint128_u *)a2;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = 0;
        do {
            if (v4 == *(uint128_u *)(((char *)(v2)) + v6)) {
                return;
            }
            v6 = v6 + 24;
        } while (v5 != v6);
    }
    v7 = *(uint128_u *)a2;
    v8 = *(uint32_u *)&g_14abbef40;
    local_38 = v7;
    if (v3 != a1->f0x0_32) {
        v9 = v3;
    } else {
        v10 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v2 = (void *)sub_144d9c140(8, ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4));
        v11 = a1->f0x4_32;
        if (v11 != 0) {
            memcpy(v2, ((void *)(a1->f0x8_64)), ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4));
        }
        v12 = a1->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x8_64 = (uint64_t)v2;
        a1->f0x0_32 = v10;
        v9 = a1->f0x4_32;
    }
    a1->f0x4_32 = (uint32_t)v9 + 1;
    v13 = ((char *)(v2)) + v9 * 24;
    *(uint128_u *)v13 = v7;
    *(uint32_u *)(((char *)(v13)) + 16) = v8;
    v14 = ((uint64_t)(sub_144f3a1d0(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v14 != 0) {
        sub_14082f130(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1816))), ((void *)(v14))); return;
    }
    return;
}

void sub_142524eb0(struct s_142524eb0_0 *a1, uint64_t a2)
{
    struct s_142524eb0_32 *v1;
    struct s_142524eb0_33 *v2;
    uint32_t v3, v5, v6;
    uint16_t v4;
    uint64_t v7;

    v1 = (struct s_142524eb0_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142524eb0_33 *)v1->f0x28_64;
    if (((v2 == NULL) | (a2 == 0)) != 0) {
        return;
    }
    v3 = a1->f0x14_32;
    if ((a1->f0x11cb_8 & 2) != 0) {
        v4 = a1->f0x330_16;
        if (v4 != 0) {
            v5 = *(uint32_u *)(a1->f0x328_64 + ((uint64_t)((a1->f0x338_32 + 1) % v4 * 5) << 2) + 8);
            v6 = v5 == -1 ? v3 : v5;
            if (__builtin_expect(!!(v3 != v6), 1)) {
                v7 = v6;
                goto L_b6;
            }
        }
    }
    v7 = sub_1432efad0(*(uint32_u *)(v2->f0x10_64 + 44), v2->f0x118_16, v3);
L_b6:
    if (v3 != (uint32_t)v7) {
        sub_1412e0b90(a1, (uint32_t)v7, 0);
        sub_1452f46d0(a1, ((void *)(a2)), *(uint32_u *)&g_14abbef40);
        if (a1->f0x1058_8 == 5) {
            a1->f0x1044_32 = 0;
        }
    }
    return;
}

void sub_142524f80(struct s_142524f80_0 *a1)
{
    struct s_142524f80_32 *v1;
    struct s_142524f80_33 *v2;

    v1 = (struct s_142524f80_32 *)a1->f0x0_64;
    if (a1->f0x8_8 == 0) {
        if ((uint8_t)sub_144fbbe40(v1->f0xb4_32, v1->f0xcc_32) == 0) {
            if (a1->f0x9_8 != 1) {
                return;
            }
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->class_14633e180__vf79_off1(); return;
        }
    }
    v2 = (struct s_142524f80_33 *)v1->f0x38_64;
    if (v2 == NULL || v2->f0x10_32 == 0) {
        class_14633e180__vf84_off1((struct class_1462e6510 *)v1);
        v1 = (struct s_142524f80_32 *)a1->f0x0_64;
    }
    sub_14031ebd0(v1, 0); return;
}

void sub_142524ff0(struct s_142524ff0_0 *a1, struct s_1412e22f0_0 *a2)
{
    void *v1, *v2;
    struct s_1412e1510_1 *v3;

    v1 = (void *)a1->f0x348_64;
    if (v1 != NULL) {
        VCALL(v1, 11)(v1);
        v2 = (void *)a1->f0x348_64;
        if (v2 != NULL) {
            VCALL(v2, 11)(v2);
        }
    }
    if ((a1->f0x11ca_8 & 2) != 0 || a1->f0x11cd_8 != 0) {
        sub_142525180(((struct s_142525180_0 *)(a1)));
        if ((uint8_t)sub_1425251f0(a1) != 0) {
            if ((int32_t)a1->f0x1044_32 <= -1) {
                a1->f0x1044_32 = 0;
            }
        }
    }
    v3 = (struct s_1412e1510_1 *)a1->f0x18_64;
    if ((uint32_t)sub_1452da2d0(((struct s_1400b3550_1 *)(a1)), 0xffffffff) == 0) {
        if ((uint8_t)sub_142525240(a1) == 0) {
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                if ((uint8_t)sub_1412e1510(a1, v3) != 0) goto L_b13;
            }
            if ((uint8_t)sub_1425252b0(a1, __noarg, __noarg)   == 0) goto L_b15;
        }
    }
L_b13:
    a1->f0x1044_32 = 0xffffffff;
    a1->f0x1058_8 = 0;
    if ((a1->f0x11c8_8 & 0x20) != 0) {
        sub_1412f69b0(a1, 0.0, 0, 0);
    }
L_b15:
    if ((uint8_t)sub_1450aafb0(((struct s_1400b3550_1 *)(a1)), a2) == 0) {
        if ((uint8_t)sub_1412e22f0(a2) == 0) {
            return;
        }
    }
    a1->f0x1044_32 = 0xffffffff;
    a1->f0x1058_8 = 0;
    return;
}

void sub_142525100(struct s_142525100_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x30c_32;
    if (v1 >= a1->f0x310_32) {
        a1->f0x1058_8 = 0;
        sub_140dfa900(a1, v1 + (uint32_t)f32_to_i64_trunc(*(float_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 40) + 16) + 368) * 1000.0f));
        a1->f0x11c8_8 = a1->f0x11c8_8 | 1;
    }
    return;
}

void sub_142525160(struct s_142525160_0 *a1)
{
    if (a1->f0x30c_32 >= a1->f0x310_32) {
        a1->f0x1058_8 = 0;
        a1->f0x11c8_8 = a1->f0x11c8_8 & 0xfe;
    }
    return;
}

void sub_142525180(struct s_142525180_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x1059_8;
    for (;;) {
        if (v1 > 3) break;
        switch ((uint64_t)v1) {
        case 0:
            v2 = sub_14053ad60(((struct s_1400b3550_1 *)(a1)));
            break;
        case 1:
            v2 = sub_14053b6f0(((struct s_1400b3550_1 *)(a1)));
            break;
        case 2:
            v2 = sub_14053b750(((struct s_1400b3550_1 *)(a1)));
            break;
        case 3:
            v2 = sub_14053b660(((struct s_1400b3550_1 *)(a1)));
            break;
        default:
            __unreachable();
        }
        a1->f0x1059_8 = v2;
        if (v1 != (uint8_t)v2) {
            v1 = v2;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_1425251f0(struct s_1425251f0_0 *a1)
{
    uint16_t v1;
    int32_t v2, v3, v4;

    v1 = a1->f0x330_16;
    if (__builtin_expect(!!(v1 < 2), 0)) {
        return 0;
    }
    if ((a1->f0x11cb_8 & 2) != 0) {
        v2 = a1->f0x338_32;
        v3 = (v2 + 1) % v1;
        v4 = *(uint32_u *)(a1->f0x328_64 + (uint64_t)(uint32_t)(v3 < 0 ? v2 : v3) * 20 + 16);
    } else {
        v4 = (int16_t)a1->f0x31a_16;
    }
    if (v4 >= 1) {
        return 1;
    }
    return 0;
}

int8_t sub_142525240(struct s_142525240_0 *a1)
{
    void *v1;
    struct s_142525240_32 *v2;
    struct s_141fdc010_0 *v3, *v4;
    uint8_t v5;

    v1 = (void *)a1->f0x348_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142525240_32 *)VCALL(v1, 11)(v1);
    if (v2 != NULL) {
        v3 = (struct s_141fdc010_0 *)sub_1451cada0(v2->f0x9c_32);
        if (v3 == NULL) {
            v4 = v3;
            v5 = __clobbered_rcx;
        } else {
            sub_141fdc010(v3, ((struct s_1400b3550_1 *)(a1)), 1);
            v4 = (struct s_141fdc010_0 *)sub_1452da2d0(((struct s_1400b3550_1 *)(a1)), 0xffffffff);
            v5 = (uint32_t)(uint64_t)v4 != 0;
        }
        return (v3 != NULL) & v5;
    }
    return 0;
}

int32_t sub_1425252b0(struct s_1425252b0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rbx;
    struct s_1425252b0_32 *v1;
    struct s_1425252b0_33 *v2;
    uint32_t v3, v4, v5, v6, v9, v10, v11;
    void *v7;
    struct s_1425252b0_34 *v8;

    v1 = (struct s_1425252b0_32 *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        rbx = 0;
        return rbx;
    }
    v2 = (struct s_1425252b0_33 *)v1->f0x28_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        rbx = 0;
        return rbx;
    }
    v3 = a1->f0x14_32;
    v4 = v2->f0x118_16;
    v5 = (v3 + 1) % v4;
    if ((a1->f0x11cb_8 & 2) == 0) {
        v6 = v5;
        return sub_1412e0b90(((struct s_1400b3550_1 *)(a1)), v6, (a3 & 0xffffffffffffff00) | 1);
    }
    v7 = (void *)a1->f0x348_64;
    if (v7 == NULL) {
        v6 = v5;
        return sub_1412e0b90(((struct s_1400b3550_1 *)(a1)), v6, (a3 & 0xffffffffffffff00) | 1);
    }
    v8 = (struct s_1425252b0_34 *)VCALL(v7, 11)(v7, v5);
    if (v8 == NULL) {
        v6 = v5;
        a3 = __clobbered_r8;
        return sub_1412e0b90(((struct s_1400b3550_1 *)(a1)), v6, (a3 & 0xffffffffffffff00) | 1);
    }
    if (sub_1450ab0d0(v8->f0x9c_32) == 0 || v5 == v3) {
        v6 = v5;
        a3 = __clobbered_r8;
        return sub_1412e0b90(((struct s_1400b3550_1 *)(a1)), v6, (a3 & 0xffffffffffffff00) | 1);
    }
    v9 = v5;
    do {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_1412e0b90(((struct s_1400b3550_1 *)(a1)), v9, 1)   != 0) {
            return rbx;
        }
        v10 = v9 + 1;
        v11 = v10 == v4 ? 0 : v10;
        v9 = v11;
    } while (v9 != v3);
    v6 = v3;
    a3 = __clobbered_r8;
    return sub_1412e0b90(((struct s_1400b3550_1 *)(a1)), v6, (a3 & 0xffffffffffffff00) | 1);
}

uint64_t class_1463975c0::vf11(struct s_1400155c0_1 *a2)
{
    uint32_t v1;
    uint32_t local_28;
    uint32_t local_24;

    if (this->f0x8_32 == a2->f0x8_32 && this->f0xc_32 == a2->f0xc_32) {
        this->vt->vf1(this, &local_24);
        VCALL(a2, 1)(a2, &local_28);
        if (local_24 == local_28 && this->f0x10_8 == a2->f0x10_8) {
            v1 = movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)a2)) + 32), *(uint128_u *)(((char *)((void *)this)) + 32)));
            return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v1 & 7) == 0);
        }
    }
    return 0;
}

uint64_t class_1463975c0::vf12(struct s_1400155c0_1 *a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4;
    uint32_t local_28;
    uint32_t local_24;

    v1 = this->f0x8_32;
    if (v1 != a2->f0x8_32) {
        v2 = v1;
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v3 = this->f0xc_32;
    if (v3 == a2->f0xc_32) {
        this->vt->vf1(this, &local_24);
        v4 = (VCALL(a2, 1)(a2, &local_28)   & 0xffffffffffffff00) | 1;
        if (local_24 != local_28 || this->f0x10_8 != a2->f0x10_8) {
            return v4;
        }
        v5 = movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)a2)) + 32), *(uint128_u *)(((char *)((void *)this)) + 32)));
        return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v5 & 7) != 0);
    }
    v2 = v3;
    return (v2 & 0xffffffffffffff00) | 1;
}

int32_t sub_142525480(uint32_t a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(((a3 != 0) & (a2 != 0)) != 1), 0)) {
        v1 = 0xffffffff;
    } else {
        v2 = ((uint64_t)(sub_1450e1520(a1)));
        if (v2 == 0) {
            v1 = 0xffffffff;
        } else {
            v1 = *(uint32_u *)(((char *)(sub_140a1bb10(((struct s_1405322e0_0 *)(v2 + 88)), a2, a3, a4))) + 32);
        }
    }
    return v1;
}

void sub_1425254e0(void *a1, uint32_t a2, struct s_1425254e0_2 *a3, void *a4, uint32_t a5)
{
    uint64_t v1, v2, v23, v25, v29, v34;
    struct s_1425254e0_33 *v3;
    uint32_t v4, v8, v10, v11, v13, v14, v15, v16, v17, v18, v22, v26, v27, v28, v30, v33;
    struct s_1425254e0_34 *v5;
    bool v6, v21;
    struct s_1425254e0_36 *v7;
    struct s_1425254e0_35 *v9;
    struct s_1425254e0_37 *v12;
    struct s_1425254e0_41 *v19;
    struct s_1425254e0_42 *v20;
    struct s_1425254e0_43 *v24;
    uint8_t v31;
    struct s_1425254e0_46 *v32;
    uint32_t local_dc;
    uint64_t local_d8;
    uint32_t local_cc;
    uint8_t local_c8[57];
    uint8_t local_88[16];
    uint8_t local_58[20];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    local_dc = a2;
    if (((v1 != 0) & (v2 != 0)) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144fc2ca0(a3->f0x10_32) != 0), 1)) {
            return;
        }
    }
    v3 = ((struct s_140535610_33 *)(*(ptr_u *)a1));
    local_d8 = (uint64_t)a4;
    v4 = *(uint32_u *)a4;
    v5 = (struct s_1425254e0_34 *)sub_144fc2bb0(v3->f0x17c_32, ((void *)(v3->f0x180_64)), a3);
    v6 = v5 == NULL;
    if (v6) {
        v7 = NULL;
    } else {
        v8 = v5->f0x18_32;
        if (v8 == 0x1ffff) {
            v7 = NULL;
        } else {
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) != 0) {
                v7 = NULL;
            } else if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                v7 = NULL;
            } else {
                v7 = (struct s_1425254e0_36 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
            }
        }
    }
    v12 = (struct s_1425254e0_37 *)sub_140532c90(((struct s_1405322e0_0 *)(((char *)((void *)v3)) + 88)), a3, 0);
    v13 = v12->f0x20_32;
    if (v13 != -1) {
        if (v12->f0x10_32 == v4) {
            v14 = v13;
        } else {
            sub_1405359a0(v3, v13);
            v14 = v12->f0x20_32;
        }
        *(uint32_u *)local_c8 = 1;
        *(uint128_u *)&local_c8[8] = *(uint128_u *)a3;
        *(uint32_u *)&local_c8[24] = a3->f0x10_32;
        *(uint32_u *)&local_c8[32] = v14;
        *(uint128_u *)&local_c8[40] = 0;
        *(uint8_t *)&local_c8[56] = 0;
        if (!v6) {
            *(ptr_u *)&local_c8[48] = v7;
        }
        *(uint32_u *)local_88 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint32_u *)&local_88[4] = 0;
        }
        *(uint64_u *)&local_88[8] = 0;
        sub_140535a20(((struct s_140535a20_0 *)(a1)), ((uint64_t)(local_c8)), ((uint64_t)(local_88)));
        v1 = a3->f0x0_64;
        v2 = a3->f0x8_64;
    }
    v15 = a5;
    v16 = local_dc;
    if (v1 == 0 || v2 == 0) {
        v17 = a3->f0x10_32;
        if ((uint8_t)sub_144fc2ca0(v17) != 0) {
            v18 = v17;
            goto L_b38;
        }
    }
    sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_88)), ((struct s_1400016d0_33 *)(sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8)))));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_cc = 0xffffffff;
    sub_140545750(((struct s_1437e7dc0_0 *)(local_88)), ((struct s_141e2aca0_0 *)(local_c8)), v4, &local_cc);
    v19 = (struct s_1425254e0_41 *)sub_144f3f090(((struct s_141e2aca0_0 *)(local_c8)));
    v20 = (struct s_1425254e0_42 *)local_d8;
    if ((v19->f0x3c_8 & 0x20) == 0) {
        v21 = v7 == NULL;
        if (!v21) {
            v22 = v19->f0x8_32;
            v23 = (uint64_t)v22 & 0x1ffff;
            if (__builtin_expect(!!(v23 != 0x1ffff), 1)) {
                v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
                if (v24 == NULL) {
                    v25 = 0;
                } else {
                    v26 = v24->f0x30_32;
                    v27 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                    v25 = (((v22 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v26) ^ v26)) == 0 ? v24->f0x8_32 * (uint32_t)v23 + v24->f0x0_64 : 0;
                }
            } else {
                v25 = 0;
            }
            if (v25 == (uint64_t)v7) goto L_b37;
        }
        v28 = *(uint32_u *)(((char *)(sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8)))) + 156);
        v29 = ((uint64_t)(sub_140890620(v28)));
        if (v29 != 0) {
            *(uint64_u *)local_c8 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (v21) {
                *(uint32_u *)&local_c8[8] = 0;
                v30 = 0x1ffff;
            } else {
                *(uint32_u *)&local_c8[8] = (v7->f0xec_32 >> 1) & 0x80;
                v31 = v7->f0x30_8;
                v32 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v31 << 3))));
                v33 = (uint32_t)(((uint64_t)v7 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
                v30 = (((uint32_t)v31 & 0x1f) << 17) | v33 | ((*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)&local_c8[12] = v30;
            sub_14133e5b0(((void *)(v29)), v20->f0x0_32, 5, ((uint64_t)(local_c8)));
        }
    }
L_b37:
    v34 = v20->f0x8_64;
    *(uint32_u *)local_c8 = 0;
    *(uint128_u *)&local_c8[8] = *(uint128_u *)a3;
    *(uint32_u *)&local_c8[24] = a3->f0x10_32;
    *(uint32_u *)&local_c8[32] = v16;
    *(uint64_u *)&local_c8[40] = v34;
    *(uint8_t *)&local_c8[56] = 0;
    *(ptr_u *)&local_c8[48] = v7;
    sub_140535a20(((struct s_140535a20_0 *)(a1)), ((uint64_t)(local_c8)), ((uint64_t)(v20)));
    v18 = a3->f0x10_32;
L_b38:
    *(uint128_t *)local_58 = *(uint128_u *)a3;
    *(uint32_u *)&local_58[16] = v18;
    sub_1405334e0(a1, ((struct s_1401eb240_34 *)(local_58)), v16, v15);
    return;
}

uint64_t sub_1425258d0(struct s_1425258d0_0 *a1, void *a2, void *a3, void *a4, uint8_t a5)
{
    struct s_1425258d0_33 *v1;
    uint64_t v2;
    uint8_t v3;
    uint128_t v4;
    uint8_t local_88[51];
    uint8_t local_48[32];

    v1 = (struct s_1425258d0_33 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_1450e1520(v1->f0x9c_32)));
        if (v2 != 0) {
            *(uint128_t *)local_88 = *(uint128_u *)a2;
            *(uint32_u *)&local_88[16] = 0;
            sub_142525d00(((struct s_1405322e0_0 *)(v2 + 88)), ((struct s_1401eb240_34 *)(local_88)), 1);
        }
    }
    *(ptr_u *)local_88 = a1;
    v3 = a5;
    *(uint128_u *)&local_88[8] = *(uint128_u *)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)&local_88[24] = *(uint8_t *)a3;
    v4 = *(uint128_t *)a4;
    *(ptr_u *)local_48 = local_88;
    *(ptr_u *)&local_48[8] = (void *)sub_142525d40;
    *(ptr_u *)&local_48[16] = (void *)sub_142525e70;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    *(uint128_t *)&local_88[32] = v4;
    *(uint16_u *)&local_88[48] = 0;
    *(uint8_t *)&local_88[50] = v3;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)))));
}

void sub_1425259c0(struct s_1425259c0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint8_t v2;
    uint16_t v3;
    uint64_t v4;
    struct class_1462b03e0 *v5;
    uint8_t local_118[33];
    uint8_t local_e8[208];

    v1 = a1->f0x28_16;
    v2 = (v1 >> 11) & 1;
    v3 = ((uint32_t)a2 << 11) | (v1 & 0xf7ff);
    a1->f0x28_16 = v3;
    sub_142525a70(((struct s_140500080_32 *)(a1->f0x20_64)), v3, 1, 0);
    if (v2 != a2) {
        *(v256_u *)local_118 = v256(0, 0, 0, 0);
        *(uint8_t *)&local_118[32] = a2;
        v4 = sub_142525bc0(((struct s_140500080_32 *)(a1->f0x20_64)));
        ((struct class_14623f5a0 *)((struct class_14623f5a0 *)local_e8))->ctor(((struct s_14003aff0_32 *)(local_118)), ((uint64_t)(sub_142525be0(((struct s_140500080_32 *)(a1->f0x20_64))))), v4);
        v5 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v5->vt->vf1(v5, local_e8, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_e8))->dtor();
    }
    return;
}

uint64_t sub_142525a70(struct s_142525be0_0 *a1, uint16_t a2, uint8_t a3, uint8_t a4)
{
    struct s_142525a70_32 *v1;
    struct s_142525a70_33 *v2;
    uint32_t v3;
    uint64_t v4;
    void *v5, *v8;
    uint8_t v6, v7, v9, v10, v11, v12, v13;
    uint32_t local_3c;
    uint8_t local_38[32];

    v1 = (struct s_142525a70_32 *)sub_142525be0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (__builtin_expect(!!((a2 >> 11) & 1), 0)) {
        if (a4 == 0) {
            return ((uint64_t)(sub_142525c60(v1->f0x9c_32)));
        }
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = (uint32_t)(((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        local_3c = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        *(ptr_u *)local_38 = &local_3c;
        *(ptr_u *)&local_38[8] = (void *)sub_142525c00;
        *(ptr_u *)&local_38[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        v1 = (struct s_142525a70_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    } else {
        if (a3 == 0) {
            return (uint64_t)v1;
        }
        v1 = (struct s_142525a70_32 *)sub_144d9fa40(v1->f0x9c_32);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
        v5 = ((char *)((void *)v1)) + v4;
        v6 = *(uint8_t *)(((char *)(v5)) + 24);
        if (v6 != 30) {
            v7 = v6;
            v8 = *(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v7 << 3) + 160);
            if (v8 == NULL) {
                return (uint64_t)v1;
            }
            return sub_145147b60(((struct s_1400716e0_0 *)(((char *)(v8)) + 168)), 0x2deefadd4d6643ba, 2);
        }
        v9 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v9 != 30) {
            v7 = v9;
            v8 = *(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v7 << 3) + 160);
            if (v8 == NULL) {
                return (uint64_t)v1;
            }
            return sub_145147b60(((struct s_1400716e0_0 *)(((char *)(v8)) + 168)), 0x2deefadd4d6643ba, 2);
        }
        v10 = *(uint8_t *)(((char *)(v5)) + 26);
        if (v10 != 30) {
            v7 = v10;
        } else {
            v11 = *(uint8_t *)(((char *)(v5)) + 27);
            if (v11 != 30) {
                v7 = v11;
            } else {
                v12 = *(uint8_t *)(((char *)(v5)) + 28);
                if (v12 != 30) {
                    v7 = v12;
                } else {
                    v13 = *(uint8_t *)(((char *)(v5)) + 29);
                    if (v13 == 30) {
                        return (uint64_t)v1;
                    }
                    v7 = v13;
                }
            }
        }
        v8 = *(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v7 << 3) + 160);
        if (v8 != NULL) {
            return sub_145147b60(((struct s_1400716e0_0 *)(((char *)(v8)) + 168)), 0x2deefadd4d6643ba, 2);
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_142525bc0(struct s_142525bc0_0 *a1)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)a1->f0x348_64;
        if (v1 != NULL) {
            return VCALL(v1, 11)(v1);
        }
    }
    return 0;
}

void *sub_142525be0(struct s_142525be0_0 *a1)
{
    struct s_142525be0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142525be0_32 *)a1->f0x340_64;
        if (v1 != NULL && v1->f0x30_8 == 4) {
            return (void *)v1;
        }
    }
    return NULL;
}

void sub_142525c00(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142525c00_32 *v2;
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
            if (v5 != NULL) {
                sub_142525c60(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156)); return;
            }
        }
    }
    return;
}

void *sub_142525c60(uint32_t a1)
{
    void *v1, *v3, *v6;
    uint64_t v2;
    uint8_t v4, v5, v7, v8, v9, v10, v11;

    v1 = (void *)sub_144d9fa40(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v3 = ((char *)(v1)) + v2;
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 != 30) {
        v5 = v4;
        v6 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v5 << 3) + 160);
        if (v6 == NULL) {
            return v1;
        }
        return ((void *)(sub_144f82240(((struct s_1400716e0_0 *)(((char *)(v6)) + 168)), 0x2deefadd4d6643ba, 1.0f, 2)));
    }
    v7 = *(uint8_t *)(((char *)(v3)) + 25);
    if (v7 != 30) {
        v5 = v7;
        v6 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v5 << 3) + 160);
        if (v6 == NULL) {
            return v1;
        }
        return ((void *)(sub_144f82240(((struct s_1400716e0_0 *)(((char *)(v6)) + 168)), 0x2deefadd4d6643ba, 1.0f, 2)));
    }
    v8 = *(uint8_t *)(((char *)(v3)) + 26);
    if (v8 != 30) {
        v5 = v8;
    } else {
        v9 = *(uint8_t *)(((char *)(v3)) + 27);
        if (v9 != 30) {
            v5 = v9;
        } else {
            v10 = *(uint8_t *)(((char *)(v3)) + 28);
            if (v10 != 30) {
                v5 = v10;
            } else {
                v11 = *(uint8_t *)(((char *)(v3)) + 29);
                if (v11 == 30) {
                    return v1;
                }
                v5 = v11;
            }
        }
    }
    v6 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v5 << 3) + 160);
    if (v6 != NULL) {
        return ((void *)(sub_144f82240(((struct s_1400716e0_0 *)(((char *)(v6)) + 168)), 0x2deefadd4d6643ba, 1.0f, 2)));
    }
    return v1;
}

struct s_142525d00_16 *sub_142525d00(struct s_142525d00_0 *a1, struct s_1413457d0_1 *a2, uint8_t a3)
{
    struct s_142525d00_16 *v1;

    if (a3 == 0) {
        v1 = (struct s_142525d00_16 *)sub_141345990(a1->f0x124_32, ((void *)(a1->f0x128_64)), a2);
    } else {
        v1 = (struct s_142525d00_16 *)sub_1413457d0(a1, a2);
    }
    if (v1 != NULL) {
        v1->f0x45_8 = a3;
    }
    return v1;
}

uint64_t sub_142525d40(struct s_142525d40_0 *a1)
{
    struct s_142525d40_32 *v1;
    void *v2;
    struct s_141db9c70_1 *v3;
    struct s_142525d40_33 *v4, *v10;
    struct s_142525d40_34 *v5;
    struct s_142525d40_35 *v6;
    struct s_141a4c750_2 *v7;
    uint8_t v8;
    uint16_t v9;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[20];

    v1 = (struct s_142525d40_32 *)a1->f0x0_64;
    v2 = ((char *)((void *)a1)) + 8;
    v3 = (struct s_141db9c70_1 *)sub_140535600(((struct s_1400b2bd0_32 *)(v1)), v2, 0);
    if (v3 == NULL) {
        v4 = (struct s_142525d40_33 *)v1->f0x10_64;
        if (v4 != NULL) {
            v5 = (struct s_142525d40_34 *)sub_1404dd470(v4->f0x9c_32);
            if (v5 != NULL) {
                v6 = (struct s_142525d40_35 *)v5->f0x10_64;
                v7 = (struct s_141a4c750_2 *)sub_140c59a70(v6->f0x60_32, ((void *)(v6->f0x68_64)), ((struct s_1401eb240_34 *)(v2)));
                if (v7 != NULL) {
                    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 32);
                    sub_141a4c750(((struct s_1400016d0_33 *)(v1->f0x10_64)), v5, v7, ((char *)((void *)a1)) + 24, ((uint64_t)(&local_58)), 0, 0);
                }
            }
        }
    } else {
        v8 = a1->f0x32_8;
        v9 = a1->f0x30_16;
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        local_48 = *(uint128_u *)v2;
        sub_142525ef0(v1, &local_48, v3, ((char *)((void *)a1)) + 24, ((uint64_t)(&local_58)), v9, v8);
    }
    v10 = (struct s_142525d40_33 *)v1->f0x10_64;
    if (v10 != NULL) {
        v10 = (struct s_142525d40_33 *)sub_1450e1520(v10->f0x9c_32);
        if (v10 != NULL) {
            *(uint128_t *)local_38 = *(uint128_u *)v2;
            *(uint32_u *)&local_38[16] = 0;
            v10 = (struct s_142525d40_33 *)sub_142525d00(((struct s_1405322e0_0 *)(((char *)((void *)v10)) + 88)), ((struct s_1401eb240_34 *)(local_38)), 0);
        }
    }
    return (uint64_t)v10;
}

void sub_142525e70(struct s_142525e70_0 *a1, struct s_142525e70_1 *a2)
{
    if (a1 == NULL) {
        return;
    }
    a1->f0x10_64 = a2->f0x10_64;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x18_8 = 0;
    }
    a1->f0x18_8 = a2->f0x18_8;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    a1->f0x2f_32 = a2->f0x2f_32;
    return;
}

void sub_142525ef0(struct s_141db9c70_0 *a1, void *a2, struct s_141db9c70_1 *a3, void *a4, uint64_t a5, uint16_t a6, uint8_t a7)
{
    uint8_t v1;
    uint16_t v2;
    uint128_t local_18;

    if (*(uint128_t *)a2 == *(uint128_u *)(((char *)((void *)a3)) + 8)) {
        v1 = a7;
        v2 = a6;
        local_18 = *(uint128_t *)a5;
        sub_141db9c70(a1, a3, a4, &local_18, v2, v1, 0);
    }
    return;
}

void sub_142525f60(uint64_t a1, uint64_t a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    uint8_t local_58[28];
    uint8_t local_38[32];

    *(uint64_u *)local_58 = ((uint64_u)(sub_140830a50(a1)));
    *(uint64_u *)&local_58[8] = a2;
    *(uint32_u *)&local_58[16] = a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)a4;
    *(ptr_u *)local_38 = local_58;
    *(ptr_u *)&local_38[8] = (void *)sub_1425306c0;
    *(ptr_u *)&local_38[16] = (void *)sub_142530770;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    *(uint32_u *)&local_58[20] = v1;
    *(uint32_u *)&local_58[24] = 0;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    return;
}

uint64_t sub_142526000(void *a1)
{
    uint64_t v1;
    struct s_140264ac0_0 *v2;
    uint8_t local_11;

    v1 = sub_144e6ea40(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1;
    }
    v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v1)));
    local_11 = 1;
    sub_140264ac0(v2, 0x7d8aa9f7, &local_11, 0x8000);
    return sub_1404b8950(v2, 0x490efbd3, ((char *)(a1)) + 8, 0x8000);
}

void sub_142526070(struct s_1408be6b0_0 *a1, uint8_t a2)
{
    struct s_142526070_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142526070_32 *)sub_1408be6b0(a1);
        if (v1 != NULL) {
            v1->f0x10_8 = (v1->f0x10_8 & 0xfd) | ((a2 ^ 1) << 1);
        }
    }
    return;
}

int8_t sub_1425260a0(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_1425260a0_32 *v2;
    void *v6;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
        return 0;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 != NULL) {
        return *(uint32_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 3280) == a2;
    }
    return 0;
}

void sub_142526100(struct s_142526100_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_142526100_32 *v2;
    void *v6;
    struct s_142526100_33 *v7;
    struct s_1452e2b10_0 *v8;
    struct s_1452e2b10_0 *v9;

    v1 = a1->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    *(uint32_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 3280) = 0xffffffff;
                }
            }
        }
    }
    if (a1->f0x10_8 != 1) {
        return;
    }
    v7 = (struct s_142526100_33 *)a1->f0x8_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_1452e2b10_0 *)v7->f0xb8_64;
    if (v8 != NULL) {
        sub_1452e2b10(v8, v7->f0xb0_16);
    }
    v7->f0xb8_64 = 0;
    v9 = (struct s_1452e2b10_0 *)v7->f0xa8_64;
    if (v9 != NULL) {
        sub_1452e2b10(v9, v7->f0xa0_16);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 16); return;
}

void sub_1425261c0(struct s_1425261c0_0 *a1, uint64_t a2, struct class_1462e6510 *a3)
{
    uint32_t v1, v3, v4, v5, v8, v10, v12, v15, v16;
    struct s_1425261c0_33 *v2;
    void *v6, *v7, *v11;
    struct s_1425261c0_34 *v9;
    uint64_t v13, v17, v18;
    struct s_1425261c0_35 *v14;
    struct s_1425261c0_32 *v19, *v20;
    struct s_1452e2b10_0 *v21;
    struct s_1452e2b10_0 *v22;
    uint8_t local_88[107];

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff) {
            ((struct class_1462e6510 *)(a3))->class_14633e180__vf79_off1();
        } else {
            v5 = v2->f0x30_32;
            if ((v4 & v5) != v5) {
                ((struct class_1462e6510 *)(a3))->class_14633e180__vf79_off1();
            } else {
                v6 = (void *)v2->f0x0_64;
                if (v6 == NULL) {
                    ((struct class_1462e6510 *)(a3))->class_14633e180__vf79_off1();
                } else {
                    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
                    *(uint32_u *)(((char *)(v7)) + 3280) = 0xffffffff;
                    if (a3 == NULL) {
                        v8 = 0x1ffff;
                    } else {
                        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v10 = (uint32_t)(((uint64_t)a3 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                        v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
                    }
                    v11 = ((char *)(v7)) + 3284;
                    *(uint32_u *)v11 = v8;
                    if (a1->f0x8_8 != 1) {
                        v12 = a1->f0x4_32;
                        v13 = (uint64_t)v12 & 0x1ffff;
                        if (v13 != 0x1ffff) {
                            v14 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                            if (v14 != NULL) {
                                v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                                if (((v15 >> 17) & 0x3ff) == v12 >> 22) {
                                    v16 = v14->f0x30_32;
                                    if ((v15 & v16) == v16) {
                                        v17 = v14->f0x0_64;
                                        if (v17 != 0) {
                                            v18 = v17 + (uint32_t)v13 * v14->f0x8_32;
                                            ((struct class_1462e6510 *)(a3))->class_14633e180__vf60_off1(4, 0, 0);
                                            *(uint8_t *)&local_88[106] = 0;
                                            *(uint64_u *)local_88 = v18;
                                            *(uint64_u *)&local_88[8] = 0xffffffff00000000;
                                            *(uint128_t *)&local_88[32] = 0;
                                            *(uint64_u *)&local_88[48] = 0;
                                            *(uint64_u *)&local_88[56] = 0x3f80000000000000;
                                            *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
                                            *(uint128_t *)&local_88[64] = 0;
                                            *(uint64_u *)&local_88[80] = 0;
                                            *(uint64_u *)&local_88[88] = 0x3f80000000000000;
                                            *(uint16_u *)&local_88[104] = 0;
                                            *(uint64_u *)&local_88[96] = 1024;
                                            sub_1412854e0(((uint64_t)(a3)), local_88);
                                            ((struct class_1462e6510 *)(a3))->class_14633e180__vf41_off1(1, 0, 0);
                                            goto L_b2;
                                        }
                                    }
                                }
                            }
                        }
                        ((struct class_1462e6510 *)(a3))->class_14633e180__vf79_off1();
                        *(uint32_u *)v11 = 0x1ffff;
                    } else {
                        v19 = (struct s_1425261c0_32 *)a1->f0x10_64;
                        v19->f0x68_64 = 0;
                        sub_140e0a130(((struct s_1400b3550_1 *)(v7)), v19, 0, a1->f0x18_32);
                    }
                }
            }
        }
    } else {
        ((struct class_1462e6510 *)(a3))->class_14633e180__vf79_off1();
    }
L_b2:
    if (a1->f0x8_8 != 1) {
        return;
    }
    v20 = (struct s_1425261c0_32 *)a1->f0x10_64;
    if (v20 == NULL) {
        return;
    }
    v21 = (struct s_1452e2b10_0 *)v20->f0xb8_64;
    if (v21 != NULL) {
        sub_1452e2b10(v21, v20->f0xb0_16);
    }
    v20->f0xb8_64 = 0;
    v22 = (struct s_1452e2b10_0 *)v20->f0xa8_64;
    if (v22 != NULL) {
        sub_1452e2b10(v22, v20->f0xa0_16);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 16); return;
}

void sub_142526410(struct s_142526410_0 *a1, struct s_142526410_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        *(uint128_u *)(((char *)((void *)a1)) + 4) = *(uint128_u *)(((char *)((void *)a2)) + 4);
        a1->f0x14_64 = a2->f0x14_64;
    }
    return;
}

int32_t sub_142526430(struct s_142526430_0 *a1, struct s_142526430_1 *a2)
{
    struct s_142526430_32 *v1;
    uint32_t v2, v5;
    float v3;
    uint64_t v4;

    v1 = (struct s_142526430_32 *)a1->f0x28_64;
    if ((uint8_t)sub_141f83d20(v1, a1->f0x1058_8) == 0) {
        v2 = 0;
    } else {
        v3 = a2->f0xf4_f32;
        if (!(v3 > 0.0f)) {
            v3 = *(float_u *)(*(uint64_u *)(v1->f0x28_64 + 16) + 300);
        }
        a2->f0x1d0_f32 = v3;
        sub_141790170(a1);
        sub_141a50970(a1, ((struct s_1400016d0_33 *)(a2->f0x50_64)), ((struct s_140006c10_32 *)(__noarg)));
        sub_1425281c0(a1, a2);
        sub_141f83d50(a2);
        sub_14252f9a0(((void *)(a1->f0x28_64)), a2);
        sub_141f83f80(a2);
        if (a2->f0xdc_8 == 0) {
            return 0;
        }
        v4 = 0;
        for (;;) {
            sub_1452f46d0(a1, ((void *)(a2->f0x50_64)), a1->f0x314_32);
            if (a1->f0x1058_8 != 0) break;
            sub_1425300b0(a1, a2);
            sub_142527f00(a1, ((struct s_142527f00_1 *)(a2)));
            v5 = (uint32_t)v4 + 1;
            if (v5 >= a2->f0xdc_8) {
                v4 = 1;
                break;
            }
            v4 = v5;
        }
        v2 = (v4 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v4 != 0);
    }
    return v2;
}

int8_t sub_142526520(struct s_142526520_0 *a1, struct s_142526520_1 *a2, uint64_t a3, uint32_t a4)
{
    struct s_142526520_33 *v1;
    struct s_142526520_34 *v2;
    bool v3, v5;
    struct s_142526520_35 *v4;
    struct s_142526520_36 *v6;
    uint64_t v7, v11, v21, v26, v27, v30, v31, v32, v34, v38, v39, v60, v231, v284, v294, v297, v299,
        v315, v316, v317;
    uint8_t v8, v9, v29, v295, v298, v302, v303, v304, v307;
    uint128_t v10, v13, v15, v22, v47, v49, v50, v51, v52, v57, v58, v59, v61, v62, v64, v65, v66, v67,
        v68, v70, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155,
        v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171,
        v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187,
        v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203,
        v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219,
        v220, v221, v222, v223, v224, v225, v227, v229, v230, v234, v235, v236, v237, v238, v239, v240,
        v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256,
        v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272,
        v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v285, v286, v287, v288, v289,
        v290, v292, v301;
    void *v12, *v14, *v53, *v54, *v55, *v56, *v63, *v69, *v72, *v291, *v305, *v306, *v308, *v314, *v322;
    struct s_142526520_40 *v16;
    uint32_t v17, v19, v24, v35, v36, v37, v41, v42, v43, v44, v45, v293, v300, v318, v320, v321;
    struct s_142526520_41 *v18;
    struct s_142526520_42 *v20;
    struct s_1452fbe00_1 *v23;
    struct s_142526520_45 *v25;
    struct s_142526520_46 *v28;
    struct s_142526520_47 *v33;
    struct s_142526520_49 *v40;
    struct s_142526520_50 *v46;
    struct s_142526520_52 *v48;
    struct s_142526520_39 *v71, *v296;
    float v226, v233;
    struct s_145ef8060_0 *v228;
    struct s_142526520_48 *v232;
    struct s_1450caf90_0 *v309;
    struct s_1450caf90_0 *v310;
    v256_t v311, v312;
    struct s_142526520_53 *v313;
    struct s_142526520_55 *v319;
    uint64_t local_468;
    uint64_t local_460;
    uint32_t local_458;
    uint32_t local_450;
    uint8_t local_448[8];
    uint8_t local_440;
    uint32_t local_414;
    uint64_t local_410;
    uint8_t local_408[16];
    uint64_t local_3f0;
    uint64_t local_3e8;
    uint64_t local_3e0;
    uint8_t local_3d8[80];
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint8_t local_338[64];
    uint8_t local_2f8[162];
    uint8_t local_250[10];
    uint8_t local_240[85];
    uint8_t local_1e8[256];

    if (__builtin_expect(!!((uint8_t)sub_142528180(a1, a2->f0xe4_32) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_142526520_33 *)a2->f0x60_64;
    v2 = (struct s_142526520_34 *)sub_1419c5f10(((struct s_1400016d0_33 *)(a2->f0x50_64)));
    v3 = v2 == NULL;
    if ((v3 | (v1 != NULL)) == 0) {
        v1 = (struct s_142526520_33 *)sub_1419c5db0(a1, a2);
    }
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v1 = (struct s_142526520_33 *)sub_140694d10(a1, a2, a4);
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            return 0;
        }
    }
    v4 = (struct s_142526520_35 *)sub_14504f500(v1->f0x9c_32);
    v5 = v4 == NULL;
    if (!v5) {
        v4->f0x20_8 = v4->f0x20_8 & 0xdf;
    }
    *(uint64_u *)&local_3d8[72] = a3;
    v6 = (struct s_142526520_36 *)sub_141f83610(v2);
    a2->f0x178_64 = (uint64_t)v6;
    local_410 = (uint64_t)v2;
    if (!v3) {
        v7 = sub_144ef6280(v2->f0x9c_32);
        if (v7 != 0) {
            v8 = 1;
            if ((*(uint8_t *)(v7 + 142) & 0x20) != 0) goto L_b17;
            if (((v6 == NULL) | ((*(uint8_t *)(v7 + 282) & 0x20) >> 5)) == 0) goto L_b14;
            goto L_b17;
        }
    }
    if (v6 == NULL) {
        v8 = 0;
        v7 = 0;
    } else {
        v8 = 0;
        v7 = 0;
    L_b14:
        v9 = v6->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v9, v6->f0x9c_32, local_3d8) == 0) {
            v10 = 0;
        } else {
            v10 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v9 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_3d8 << 4));
        }
        *(uint128_t *)(((char *)((void *)a2)) + 384) = v10;
    }
L_b17:
    v11 = local_410;
    v12 = ((char *)((void *)a2)) + 384;
    local_3e0 = (uint64_t)v12;
    if (__builtin_expect(!!(v11 != 0 && v8 != 0), 1)) {
        v13 = *(uint128_t *)v12;
        if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v13, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v13))) & 7) == 7 && (*(int8_t *)(v7 + 134) < 0 || *(int8_t *)(v7 + 274) <= -1)) {
            v14 = (void *)sub_1450bb780(*(uint32_u *)(local_410 + 156));
            if (v14 != NULL) {
                sub_144fbe900(v14, local_3d8);
                *(uint128_t *)local_3e0 = *(uint128_t *)local_3d8;
            }
        }
    }
    sub_1425281c0(a1, a2);
    sub_141f83670(((void *)(a1->f0x28_64)), a2);
    sub_141da9340(a1, a2);
    sub_141f83770(a2);
    sub_141f838f0(a2);
    sub_142528830(a1, ((uint64_t)(a2)));
    v15 = *(uint128_t *)&g_14abb6900;
    v16 = (struct s_142526520_40 *)local_410;
    local_414 = 0xffffffff;
    local_388 = v15;
    if (v16 != NULL && a1->f0x340_64 == (uint64_t)v1) {
        v17 = v16->f0x9c_32;
        v18 = (struct s_142526520_41 *)sub_1450e1520(v17);
        if (v18 == NULL) {
            local_414 = 0xffffffff;
            v19 = v17;
        } else {
            v20 = (struct s_142526520_42 *)sub_1401ec990(a1);
            v21 = sub_142525480(*(uint32_u *)((v18->f0x8_64 & 0xfffffffffffffff0) + 156), v20->f0x0_64, v20->f0x8_64, 1);
            v22 = *(uint128_u *)v20;
            local_414 = v21;
            local_388 = v22;
            v23 = (struct s_1452fbe00_1 *)sub_140890620(v17);
            if (v23 != NULL) {
                sub_1406f8b80(v23, local_338, v1);
                v24 = *(uint32_u *)local_338;
                if (v24 != 0) {
                    *(uint32_u *)&local_3d8[8] = 0;
                    *(uint64_u *)local_3d8 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                        *(uint32_u *)&local_3d8[8] = 0;
                    }
                    *(uint32_u *)&local_3d8[12] = 0x1ffff;
                    sub_14133e5b0(v23, v24, 5, ((uint64_t)(local_3d8)));
                }
            }
            sub_142524630(((struct s_142524630_0 *)(((char *)((void *)v18)) + 88)), v1);
            v19 = v16->f0x9c_32;
        }
        if ((uint8_t)sub_144da28f0(v19) != 0) {
            sub_141430390(v1, 46, 1, 0);
        }
    }
    if (!v5) {
        v25 = (struct s_142526520_45 *)sub_1406bc060(a1);
        if (v25 == NULL) {
            v26 = 0;
        } else {
            v26 = v25->f0x20_32;
        }
        v27 = a2->f0xa8_64;
        v28 = (struct s_142526520_46 *)a1->f0x18_64;
        v29 = a2->f0x104_8;
        if (v28 == NULL) {
            v30 = a2->f0x50_64;
            v31 = a1->f0x10_32;
            local_440 = v29;
            local_460 = v27;
            *(uint32_u *)local_448 = 0;
            local_450 = 0;
            local_458 = 0;
            local_468 = v30;
            v32 = 0;
        } else {
            v33 = (struct s_142526520_47 *)v28->f0x10_64;
            v34 = a2->f0x50_64;
            v35 = v33->f0x18_32;
            v36 = v33->f0x1c_32;
            v32 = v28->f0x20_32;
            v31 = a1->f0x10_32;
            local_440 = v29;
            local_460 = v27;
            local_468 = v34;
            local_450 = 0x3f800000;
            *(uint32_u *)local_448 = v36;
            local_458 = v35;
        }
        sub_143b01160(v4, v26, v31, v32, local_468, local_460, local_458, local_450, *(uint64_u *)local_448, local_440);
        sub_14252ac20(v1, ((struct s_1400016d0_33 *)(a2->f0x50_64)), ((struct s_140a0c400_33 *)(v4->f0x18_64)));
    }
    v37 = a1->f0xcd4_32;
    if (__builtin_expect(!!(v37 == 0x1ffff), 0)) {
        v38 = __clobbered_r8;
        v39 = __clobbered_r9;
    } else {
        v40 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v41 = v37 & 0x1ffff;
        v42 = *(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2));
        v43 = ~v42 & v40->f0x30_32;
        if (__builtin_expect(!!(v43 != 0), 0)) {
            v38 = v42;
            v39 = v43;
        } else {
            v44 = v42 & 0x7fe0000;
            if (v44 != (v37 & 0xfffe0000) || v41 * v40->f0x8_32 + v40->f0x0_64 != (uint64_t)v1) {
                v38 = v44;
                v39 = v43;
            } else {
                sub_141b977e0(a1, ((struct class_1462e6510 *)(v1)), ((struct s_1400016d0_33 *)(a2->f0x50_64)), a2);
                v38 = __clobbered_r8;
                v39 = __clobbered_r9;
            }
        }
    }
    v45 = a2->f0xd8_32;
    a2->f0x1b9_8 = 0;
    v46 = (struct s_142526520_50 *)v1->f0x38_64;
    if (v46 == NULL) {
        local_378 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_378, local_3d8);
    } else {
        v47 = *(uint128_t *)(((char *)((void *)v46)) + 128);
        v48 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v46->f0x8_64 + 32)));
        v49 = v48->f0x54_32;
        v50 = v48->f0x58_32;
        v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v52 = v48->f0x50_32;
        *(uint128_t *)local_3d8 = v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v46)) + 112), v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v46)) + 96), v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v46)) + 80), v_fmuladd32x4(v_shuffle64x2(v51, v51, 1, 3), 0x4200000042000000, v47))));
    }
    v53 = ((char *)((void *)a2)) + 400;
    *(uint128_t *)v53 = *(uint128_t *)local_3d8;
    if ((v45 >> 26) & 1) {
        v54 = (void *)a2->f0x70_64;
        *(uint128_t *)v53 = *(uint128_t *)v54;
        local_348 = *(uint128_t *)v54;
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->class_14633e180__vf47_off1(&local_348, (v38 & 0xffffffffffffff00) | 1, 1, 1);
    } else if ((v45 >> 30) & 1) {
        v55 = (void *)a2->f0x68_64;
        if (v55 != NULL) {
            v56 = ((char *)(v55)) + 48;
            *(uint128_t *)v53 = *(uint128_t *)v56;
            v57 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            *(uint128_t *)local_3d8 = *(uint128_t *)v55;
            v58 = *(uint128_t *)v56;
            v59 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v57, v57), v58));
            v60 = v_truncsats32to16x4(v_ftosi_rtz32x4(v59));
            v61 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v55)) + 16), 4, 5, 6, 3);
            v62 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v55)) + 32), 4, 5, 6, 3);
            *(uint128_t *)&local_3d8[48] = v_shuffle32x4(v_shuffle32x4(v58, v_fmuladd32x4(v_fneg32x4(v59), u128(0x4200000042000000, 0x4200000042000000), v58), 4, 5, 2, 3), ((uint128_t)v60 << 64) | v60, 0, 1, 2, 4);
            *(uint128_t *)&local_3d8[16] = v61;
            *(uint128_t *)&local_3d8[32] = v62;
            class_14633e180__vf46_off1((struct class_1462e6510 *)v1, ((struct s_140118050_0 *)(local_3d8)), (v38 & 0xffffffffffffff00) | 1, (v39 & 0xffffffffffffff00) | 1, 1);
        }
    }
    sub_141bc3520(a1, v1, a2);
    v63 = ((char *)((void *)a2)) + 336;
    v64 = v_fsub32x4(*(uint128_t *)v63, *(uint128_u *)v53);
    v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = rsqrtps(v67);
    v69 = ((char *)((void *)a2)) + 448;
    *(uint128_t *)v69 = v_fcmp_olt32x4(0, v67) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v64);
    ((uint128_t (*)(FD_ANYARGS))sub_14252ad00)(a1, a2,   &v70);
    a2->f0x1a0_32 = v70;
    a2->f0x1d9_8 = (uint8_t)sub_14252b250(a1, a2);
    v71 = (struct s_142526520_39 *)a1->f0x28_64;
    if (v71 == NULL) {
        local_3f0 = 0;
    } else {
        local_3f0 = v71->f0x28_64;
    }
    local_3e8 = (uint64_t)v69;
    sub_14252b650(a1, a2);
    if (__builtin_expect(!!((int32_t)a2->f0xd8_32 < 0), 0)) {
        v72 = (void *)a2->f0x68_64;
        if (v72 != NULL) {
            v73 = *(uint128_t *)(((char *)(v72)) + 48);
            v74 = *(uint128_t *)v72;
            v75 = *(uint128_t *)(((char *)(v72)) + 16);
            v76 = *(uint128_t *)(((char *)(v72)) + 32);
            v77 = (uint128_t)as_u32(a2->f0x1d0_f32 * a2->f0x100_f32);
            v78 = v_fmuladd32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), *(uint128_u *)v69, v73);
            if (a2->f0xa8_64 != 0) {
                v79 = *(uint128_t *)v63;
                v80 = v_fsub32x4(v79, v78);
                v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                if (__builtin_expect(!!(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)))), 1)) {
                    v83 = sub_140440d80(v16);
                    v84 = cosf(v83);
                    v85 = sinf(v83);
                    *(uint128_t *)local_408 = v79;
                    v86 = v85 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v87 = v_fsub32x4(v79, v73);
                    v88 = v_fmuladd32x4(v_shuffle32x4(v87, v87, 2, 2, 6, 6), u128(0x3f800000, 0x0), v_shuffle32x4(v_shuffle32x4(v86, v84, 0, 4, -1, -1), v86, 0, 1, -1, 4));
                    v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                    v92 = rsqrtps(v91);
                    v93 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v91), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), v88), 0x3f800000);
                    *(v256_u *)local_3d8 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_3d8[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_3d8 = 0x3f800000;
                    *(uint32_u *)&local_3d8[20] = 0x3f800000;
                    *(uint32_u *)&local_3d8[40] = 0x3f800000;
                    sub_141b1ffc0(((void *)(v4->f0x8_64)), ((struct s_140a0c400_33 *)(v4->f0x18_64)), local_3d8);
                    v94 = *(uint128_t *)&v1->f0x40_32;
                    v95 = *(uint128_t *)(((char *)((void *)v1)) + 80);
                    v96 = *(uint128_t *)(((char *)((void *)v1)) + 96);
                    v97 = v1->f0x68_32;
                    v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
                    v99 = v_shuffle32x4(v96, v_shuffle32x4(v94, v95, 0, 5, 2, 3), 4, 5, 2, 3);
                    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 2, 0, 5, 6), v_shuffle32x4(v99, v99, 1, 2, 4, 5));
                    v101 = v_fadd32x4(v100, v_shuffle32x4(v99, v99, 0, 1, 6, 4));
                    v102 = (uint32_t)v_fcmp_olt32x4(0, v101);
                    v103 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v99, v100), v101, 0, 1, 2, 7));
                    v104 = rsqrtps(v103);
                    v105 = v_shuffle32x4(v_shuffle32x4(v95, v96, 4, 5, 2, 3), v94, 2, 0, 5, 4);
                    v106 = v_shuffle32x4(v_shuffle32x4(v94, v95, 4, 5, 2, 3), v96, 0, 5, 2, 3);
                    v107 = v_shuffle32x4(v106, v106, 1, 2, 4, 4);
                    v108 = v_fadd32x4(v105, v107);
                    v109 = v_fsub32x4(v105, v107);
                    v110 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v111 = v_shuffle32x4(v108, v109, 4, 1, 2, 3);
                    v112 = v_shuffle32x4(v108, v109, 0, 5, 2, 3);
                    v113 = (uint32_t)v110;
                    v114 = v1->f0x40_32;
                    v115 = v_shuffle32x4(v114, v114, 0, 0, 0, 0);
                    v116 = v1->f0x54_32;
                    v117 = v_shuffle32x4(v116, v116, 0, 0, 0, 0);
                    v118 = *(uint32_u *)&local_3d8[40];
                    v119 = v_shuffle32x4(v118, v118, 0, 0, 0, 0);
                    v120 = *(uint128_t *)&local_3d8[16];
                    v121 = *(uint128_t *)&local_3d8[32];
                    v122 = v_select32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v110, v110, 3, 3, 7, 7), v_shuffle32x4(v109, v103, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v115, v98) & v_fcmp_olt32x4(v117, v98), v_fmul32x4(v_shuffle32x4(v110, v110, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v108, v109, 1, 0, 6, 6), v103, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v115, v117), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v112, v112, 1, 2), v103, 0, 5, 2, 3), v_shuffle32x4(v110, v110, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v111, v111, 0, 2, 5, 4), v103, 4, 1, 2, 3)))));
                    v123 = *(uint128_t *)local_3d8;
                    v124 = v_shuffle32x4(v121, v_shuffle32x4(v123, v120, 0, 5, 2, 3), 4, 5, 2, 3);
                    v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 2, 0, 5, 6), v_shuffle32x4(v124, v124, 1, 2, 4, 5));
                    v126 = v_fadd32x4(v125, v_shuffle32x4(v124, v124, 0, 1, 6, 4));
                    v127 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v124, v125), v126, 0, 1, 2, 7));
                    v128 = (uint32_t)v_fcmp_olt32x4(0, v126);
                    v129 = rsqrtps(v127);
                    v130 = v_shuffle32x4(v_shuffle32x4(v120, v121, 4, 5, 2, 3), v123, 2, 0, 5, 4);
                    v131 = v_shuffle32x4(v_shuffle32x4(v123, v120, 4, 5, 2, 3), v121, 0, 5, 2, 3);
                    v132 = v_shuffle32x4(v131, v131, 1, 2, 4, 4);
                    v133 = v_fadd32x4(v130, v132);
                    v134 = v_fsub32x4(v130, v132);
                    v135 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v129, v129), v127), u128(0x3f0000003f000000, 0x3f0000003f000000)), v129, v129), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v136 = v_shuffle32x4(v133, v134, 4, 1, 2, 3);
                    v137 = v_shuffle32x4(v133, v134, 0, 5, 2, 3);
                    v138 = (uint32_t)v135;
                    v139 = *(uint32_u *)local_3d8;
                    v140 = v_shuffle32x4(v139, v139, 0, 0, 0, 0);
                    v141 = *(uint32_u *)&local_3d8[20];
                    v142 = v_shuffle32x4(v141, v141, 0, 0, 0, 0);
                    v143 = (uint32_t)v122;
                    v144 = v_select32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v135, v135, 3, 3, 7, 7), v_shuffle32x4(v134, v127, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v142, v119) & v_fcmp_olt32x4(v140, v119), v_fmul32x4(v_shuffle32x4(v135, v135, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v133, v134, 1, 0, 6, 6), v127, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v140, v142), v_fmul32x4(v_shuffle32x4(v135, v135, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v137, v137, 1, 2), v127, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v136, v136, 0, 2, 5, 4), v127, 4, 1, 2, 3), v_shuffle32x4(v138, v138, 0, 0, 0, 0)))));
                    v145 = v144 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v146 = v_shuffle32x4(v145, v144, 0, 5, 2, 7);
                    v147 = v_shuffle32x4(v145, v144, 4, 1, 2, 7);
                    v148 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v122, v122, 2, 2, 6, 6)), v_shuffle32x4(v147, v147, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v122, v122, 1, 1, 5, 5), v_shuffle64x2(v144, v145, 1, 2), v_fmuladd32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_shuffle32x4(v146, v146, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v144, v_shuffle32x4(v122, v122, 3, 3, 7, 7)))))));
                    v149 = v_shuffle32x4(v93, v93, 1, 2, 4, 7);
                    v150 = v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000000, 0x1), v_eq32x4(v145, v145)) & u128(0x200000002, 0x200000002), 0), u128(0xbf3504f33f800000, 0x3f800000bf3504f3), u128(0x3f3504f3bf800000, 0xbf8000003f3504f3));
                    v151 = (uint32_t)v150;
                    v152 = v_shuffle32x4(u128(0x3f3504f300000000, 0x3f3504f3), v150, 2, 2, 6, 6);
                    v153 = v_shuffle32x4(v150, u128(0x3f3504f300000000, 0x3f3504f3), 2, 2, 6, 6);
                    v154 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(u128(0x3f3504f300000000, 0x3f3504f3), v150, 1, 1, 5, 5), v_shuffle32x4(v151, v151, 0, 0, 0, 0)), v_shuffle32x4(v152, v152, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), v_shuffle32x4(v150, u128(0x3f3504f300000000, 0x3f3504f3), 1, 1, 5, 5)), v_shuffle32x4(v153, v153, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                    v155 = v_fmul32x4(v154, v154);
                    v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
                    v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
                    v158 = rsqrtps(v157);
                    v159 = (uint32_t)v148;
                    v160 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v158, v158), v157), u128(0x3f0000003f000000, 0x3f0000003f000000)), v158, v158);
                    v161 = v_fmul32x4(v154, v160);
                    v162 = v_fmuladd32x4(v_fneg32x4(v154), v160, u128(0x8000000080000000, 0x8000000080000000));
                    v163 = v_shuffle32x4(v162, v161, 0, 5, 2, 7);
                    v164 = v_shuffle32x4(v162, v161, 4, 1, 2, 7);
                    v165 = v_fmuladd32x4(v_shuffle32x4(v148, v148, 2, 2, 6, 6), v_shuffle32x4(v164, v164, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v148, v148, 1, 1, 5, 5), v_shuffle64x2(v161, v162, 1, 2), v_fmuladd32x4(v_shuffle32x4(v159, v159, 0, 0, 0, 0), v_shuffle32x4(v163, v163, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v148, v148, 3, 3, 7, 7), v161))));
                    v166 = v_fadd32x4(v165, v165);
                    v167 = v_shuffle32x4(v165, v165, 3, 3, 7, 7);
                    v168 = v_shuffle32x4(v165, v165, 1, 2, 4, 7);
                    v169 = v_shuffle32x4(v165, v165, 2, 0, 5, 7);
                    v170 = v_shuffle32x4(v166, v166, 1, 2, 4, 7);
                    v171 = v_shuffle32x4(v166, v166, 2, 0, 5, 7);
                    v172 = v_fmuladd32x4(v169, v166, v_fmul32x4(v170, v167));
                    v173 = v_fmuladd32x4(v_fneg32x4(v167), v171, v_fmul32x4(v168, v166));
                    v174 = v_fmuladd32x4(v_fneg32x4(v171), v169, v_fneg32x4(v_fmuladd32x4(v168, v170, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v175 = v_shuffle32x4(v173, v_shuffle32x4(v174, v172, 0, 5, 2, 3), 4, 5, 2, 3);
                    v176 = v_shuffle32x4(v172, v_shuffle32x4(v173, v174, 0, 5, 2, 3), 4, 5, 2, 3);
                    v177 = v_shuffle32x4(v174, v_shuffle32x4(v172, v173, 0, 5, 2, 3), 4, 5, 2, 3);
                    v178 = v_shuffle32x4(v_fmul32x4(v93, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                    v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
                    v180 = v_shuffle32x4(v93, v93, 2, 0, 5, 7);
                    if (!(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7)) & 0x7fffffff))) {
                        v181 = v_fmul32x4(v93, 0x3f800000);
                        v182 = v_shuffle32x4(v181, v181, 1, 2, 4, 7);
                        v183 = 0x3f800000;
                    } else {
                        v182 = v_fmul32x4(v149, 0x3f800000);
                        v183 = 0x3f80000000000000;
                    }
                    v184 = v_fmuladd32x4(v_fneg32x4(v180), v183, v182);
                    v185 = v_fmuladd32x4(v93, u128(0xbe4ccccdbe4ccccd, 0xbe4ccccdbe4ccccd), *(uint128_u *)local_408);
                    v186 = v_fmuladd32x4(v_fneg32x4(v149), v_shuffle32x4(v184, v184, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v184, v184, 1, 2, 4, 7), v180));
                    v187 = v_shuffle32x4(v_fmul32x4(v186, v186), 0, 0, 1, 2, 7);
                    v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
                    v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
                    v190 = rsqrtps(v189);
                    v191 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v190, v190), v189), u128(0x3f0000003f000000, 0x3f0000003f000000)), v190, v190), v186);
                    v192 = v_shuffle32x4(v191, v191, 2, 0, 5, 7);
                    v193 = v_shuffle32x4(v191, v191, 1, 2, 4, 7);
                    v194 = v_fmuladd32x4(v_fneg32x4(v193), v180, v_fmul32x4(v192, v149));
                    v195 = v_shuffle32x4(v_fmul32x4(v194, v194), 0, 0, 1, 2, 7);
                    v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
                    v197 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
                    v198 = rsqrtps(v197);
                    v199 = v_shuffle32x4(v177, v177, 1, 2, 4, 7);
                    v200 = v_shuffle32x4(v177, v177, 2, 0, 5, 7);
                    v201 = v_fmul32x4(v194, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v198, v198), v197), u128(0x3f0000003f000000, 0x3f0000003f000000)), v198, v198));
                    v202 = v_fmuladd32x4(v_fneg32x4(v192), v_shuffle32x4(v201, v201, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v201, v201, 2, 0, 5, 7), v193));
                    v203 = v_shuffle32x4(v175, v175, 1, 2, 4, 7);
                    v204 = v_shuffle32x4(v176, v176, 2, 0, 5, 7);
                    v205 = v_shuffle32x4(v175, v175, 2, 0, 5, 7);
                    v206 = v_shuffle32x4(v176, v176, 1, 2, 4, 7);
                    v207 = v_fmuladd32x4(v_fneg32x4(v206), v205, v_fmul32x4(v203, v204));
                    v208 = v_fmuladd32x4(v_fneg32x4(v203), v200, v_fmul32x4(v199, v205));
                    v209 = v_fmuladd32x4(v_fneg32x4(v199), v204, v_fmul32x4(v200, v206));
                    v210 = v_shuffle32x4(v_fmul32x4(v207, v177), 0, 0, 1, 2, 7);
                    v211 = v_shuffle32x4(v208, 0, 0, 4, 1, 5);
                    v212 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
                    v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
                    v214 = rcpps(v213);
                    v215 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v214, v213, u128(0xbf800000bf800000, 0xbf800000bf800000))), v214, v214);
                    v216 = v_shuffle32x4(v209, v207, 0, 4, 1, 5);
                    v217 = v_fmul32x4(v215, v_shuffle32x4(v216, v211, 0, 4, 1, 5));
                    v218 = v_fmul32x4(v215, v_shuffle32x4(v216, v211, 2, 6, 3, 7));
                    v219 = v_fmul32x4(v215, v_shuffle32x4(v_shuffle32x4(v209, v207, 2, 6, 3, 7), v_shuffle32x4(v208, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                    v220 = (uint32_t)v217;
                    v221 = (uint32_t)v218;
                    v222 = (uint32_t)v219;
                    v223 = v_fmuladd32x4(v191, v_shuffle32x4(v217, v217, 2, 2, 6, 6), v_fmuladd32x4(v202, v_shuffle32x4(v217, v217, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v220, v220, 0, 0, 0, 0), v201)));
                    v224 = v_fmuladd32x4(v191, v_shuffle32x4(v218, v218, 2, 2, 6, 6), v_fmuladd32x4(v202, v_shuffle32x4(v218, v218, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v221, v221, 0, 0, 0, 0), v201)));
                    *(uint128_t *)local_3d8 = v223;
                    *(uint128_t *)&local_3d8[16] = v224;
                    v225 = v_fmuladd32x4(v191, v_shuffle32x4(v219, v219, 2, 2, 6, 6), v_fmuladd32x4(v202, v_shuffle32x4(v219, v219, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v222, v222, 0, 0, 0, 0), v201)));
                    *(uint128_t *)&local_3d8[32] = v225;
                    v226 = as_f32((uint32_t)sub_14252c550(v1));
                    if (v226 > 0.0f) {
                        v227 = (uint128_t)as_u32(f32_max_x86(0.0f, v226 + -0.2f));
                        v185 = v_fmuladd32x4(v_fneg32x4(v93), v_shuffle32x4(v227, v227, 0, 0, 0, 0), v185);
                    }
                    *(uint128_t *)&local_3d8[48] = v185;
                    v228 = (struct s_145ef8060_0 *)sub_14536aba0(v1->f0x9c_32);
                    if (__builtin_expect(!!(v228 != NULL), 0)) {
                        sub_145ef8060(v228, 1);
                    }
                    *(uint128_t *)v53 = v185;
                    *(uint128_t *)local_338 = v223;
                    v229 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v230 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v229), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v229, v229), v185));
                    v231 = v_truncsats32to16x4(v_ftosi_rtz32x4(v230));
                    *(uint128_t *)&local_338[48] = v_shuffle32x4(v_shuffle32x4(v185, v_fmuladd32x4(v_fneg32x4(v230), u128(0x4200000042000000, 0x4200000042000000), v185), 4, 5, 2, 3), ((uint128_t)v231 << 64) | v231, 0, 1, 2, 4);
                    *(uint128_t *)&local_338[16] = v_shuffle32x4(v224, 0, 0, 1, 2, 7);
                    *(uint128_t *)&local_338[32] = v_shuffle32x4(v225, 0, 0, 1, 2, 7);
                    class_14633e180__vf46_off1((struct class_1462e6510 *)v1, ((struct s_140118050_0 *)(local_338)), (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1);
                    *(uint128_t *)local_3e8 = v93;
                    goto L_b62;
                }
            }
            if (!v5) {
                v232 = (struct s_142526520_48 *)v4->f0x18_64;
                if (v232 != NULL) {
                    if ((*(uint8_t *)(v232->f0x10_64 + 363) & 0x40) != 0) {
                        *(v256_u *)local_3d8 = v256(0, 0, 0, 0);
                        *(v256_u *)&local_3d8[32] = v256(0, 0, 0, 0);
                        *(uint32_u *)local_3d8 = 0x3f800000;
                        *(uint32_u *)&local_3d8[20] = 0x3f800000;
                        *(uint32_u *)&local_3d8[40] = 0x3f800000;
                        if ((uint8_t)sub_141b1ffc0(((void *)(v4->f0x8_64)), v232, local_3d8) != 0) {
                            v233 = *(float_u *)(v232->f0x10_64 + 320) * 0.017453292f * a2->f0x100_f32;
                            *(uint128_t *)local_408 = *(uint128_u *)local_3d8 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v234 = (uint128_t)as_u32(v233 * 0.31830987f);
                            v235 = v_shuffle32x4(v234, v234, 0, 0, 0, 0);
                            v236 = (uint128_t)as_u32(v233 * 0.5f);
                            v237 = v_fadd32x4(v235, (v235 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v238 = v_ftosi_rtz32x4(v237);
                            v239 = v_sitof32x4(v238);
                            v240 = v238 & u128(0x100000001, 0x100000001);
                            v241 = v_fmuladd32x4(v239, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v239, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v236, v236, 0, 0, 0, 0)));
                            v242 = v_fmul32x4(v241, v241);
                            v243 = v_fmuladd32x4(v_fmul32x4(v242, v241), v_fmuladd32x4(v242, v_fmuladd32x4(v242, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v241);
                            v244 = v_fmuladd32x4(v242, v_fmuladd32x4(v242, v_fmuladd32x4(v242, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v245 = v_select32x4(v_eq32x4(v240, 0), v243, v244);
                            v246 = v_select32x4(v_sub32x4(0, v240), v243, v244);
                            v247 = v_shuffle32x4(v_shuffle32x4(v74, v75, 4, 5, 2, 3), v76, 0, 5, 2, 3);
                            v248 = v_shuffle32x4(v247, v247, 1, 2, 4, 4);
                            v249 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v238 & u128(0x200000002, 0x200000002), 0), v245, v245 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)local_408), v_select32x4(v_eq32x4(v_sub32x4(v238, v_eq32x4(v237, v237)) & u128(0x200000002, 0x200000002), 0), v246, v246 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
                            v250 = v_shuffle32x4(v76, v_shuffle32x4(v74, v75, 0, 5, 2, 3), 4, 5, 2, 3);
                            v251 = v_fadd32x4(v_shuffle32x4(v250, v250, 2, 0, 5, 6), v_shuffle32x4(v250, v250, 1, 2, 4, 5));
                            v252 = v_fadd32x4(v251, v_shuffle32x4(v250, v250, 0, 1, 6, 4));
                            v253 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v250, v251), v252, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v254 = rsqrtps(v253);
                            v255 = v_shuffle32x4(v75, v75, 1, 1, 5, 5);
                            v256 = v_shuffle32x4(v76, v76, 2, 2, 6, 6);
                            v257 = v_shuffle32x4(v_shuffle32x4(v75, v76, 4, 5, 2, 3), v74, 2, 0, 5, 4);
                            v258 = v_fadd32x4(v248, v257);
                            v259 = v_fsub32x4(v257, v248);
                            v260 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v254, v254), v253), u128(0x3f0000003f000000, 0x3f0000003f000000)), v254, v254));
                            v261 = v_shuffle32x4(v258, v259, 4, 1, 2, 3);
                            v262 = v_shuffle32x4(v258, v259, 0, 5, 2, 3);
                            v263 = (uint32_t)v260;
                            v264 = (uint32_t)v74;
                            v265 = v_shuffle32x4(v264, v264, 0, 0, 0, 0);
                            v266 = (uint32_t)v_fcmp_olt32x4(0, v252);
                            v267 = v_select32x4(v_shuffle32x4(v266, v266, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v260, v260, 3, 3, 7, 7), v_shuffle32x4(v259, v253, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v255, v256) & v_fcmp_olt32x4(v265, v256), v_fmul32x4(v_shuffle32x4(v260, v260, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v258, v259, 1, 0, 6, 6), v253, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v265, v255), v_fmul32x4(v_shuffle32x4(v260, v260, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v262, v262, 1, 2), v253, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v261, v261, 0, 2, 5, 4), v253, 4, 1, 2, 3), v_shuffle32x4(v263, v263, 0, 0, 0, 0)))));
                            v268 = v249 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v269 = v_shuffle32x4(v268, v249, 0, 5, 2, 7);
                            v270 = (uint32_t)v267;
                            v271 = v_shuffle32x4(v268, v249, 4, 1, 2, 7);
                            v272 = v_fmuladd32x4(v_shuffle32x4(v267, v267, 2, 2, 6, 6), v_shuffle32x4(v271, v271, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v267, v267, 1, 1, 5, 5), v_shuffle64x2(v249, v268, 1, 2), v_fmuladd32x4(v_shuffle32x4(v270, v270, 0, 0, 0, 0), v_shuffle32x4(v269, v269, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v267, v267, 3, 3, 7, 7), v249))));
                            v273 = v_fadd32x4(v272, v272);
                            v274 = v_shuffle32x4(v272, v272, 3, 3, 7, 7);
                            v275 = v_shuffle32x4(v272, v272, 1, 2, 4, 7);
                            v276 = v_shuffle32x4(v272, v272, 2, 0, 5, 7);
                            v277 = v_shuffle32x4(v273, v273, 1, 2, 4, 7);
                            v278 = v_shuffle32x4(v273, v273, 2, 0, 5, 7);
                            v279 = v_fmuladd32x4(v276, v273, v_fmul32x4(v277, v274));
                            v280 = v_fmuladd32x4(v_fneg32x4(v274), v278, v_fmul32x4(v275, v273));
                            v281 = v_fmuladd32x4(v_fneg32x4(v278), v276, v_fneg32x4(v_fmuladd32x4(v275, v277, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                            v74 = v_shuffle32x4(v280, v_shuffle32x4(v281, v279, 0, 5, 2, 3), 4, 5, 2, 3);
                            v75 = v_shuffle32x4(v279, v_shuffle32x4(v280, v281, 0, 5, 2, 3), 4, 5, 2, 3);
                            v76 = v_shuffle32x4(v281, v_shuffle32x4(v279, v280, 0, 5, 2, 3), 4, 5, 2, 3);
                        }
                    }
                }
            }
            *(uint128_t *)v53 = v78;
            *(uint128_t *)local_3d8 = v74;
            v282 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v283 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v282), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v282, v282), v78));
            v284 = v_truncsats32to16x4(v_ftosi_rtz32x4(v283));
            *(uint128_t *)&local_3d8[48] = v_shuffle32x4(v_shuffle32x4(v78, v_fmuladd32x4(v_fneg32x4(v283), u128(0x4200000042000000, 0x4200000042000000), v78), 4, 5, 2, 3), ((uint128_t)v284 << 64) | v284, 0, 1, 2, 4);
            *(uint128_t *)&local_3d8[16] = v_shuffle32x4(v75, 0, 0, 1, 2, 7);
            *(uint128_t *)&local_3d8[32] = v_shuffle32x4(v76, 0, 0, 1, 2, 7);
            class_14633e180__vf46_off1((struct class_1462e6510 *)v1, ((struct s_140118050_0 *)(local_3d8)), (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1);
            v285 = v_fsub32x4(*(uint128_t *)v63, *(uint128_u *)v53);
            v286 = v_shuffle32x4(v_fmul32x4(v285, v285), 0, 0, 1, 2, 7);
            v287 = v_fadd32x4(v_shuffle32x4(v286, v286, 0, 2, 4, 6), v_shuffle32x4(v286, v286, 1, 3, 5, 7));
            v288 = v_fadd32x4(v_shuffle32x4(v287, v287, 0, 2, 4, 6), v_shuffle32x4(v287, v287, 1, 3, 5, 7));
            v289 = rsqrtps(v288);
            *(uint128_t *)v69 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v288), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v289, v289), v288), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v289, v289), v285), 0x3f800000);
            ((uint128_t (*)(FD_ANYARGS))sub_14252ad00)(a1, a2,   &v290);
            a2->f0x1a0_32 = v290;
            a2->f0x1d9_8 = (uint8_t)sub_14252b250(a1, a2);
            sub_14252b650(a1, a2);
        }
    }
L_b62:
    v291 = ((char *)((void *)a2)) + 352;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v291)) & 7) != 0), 1)) {
        *(uint128_t *)v53 = *(uint128_t *)v291;
        local_358 = *(uint128_t *)v291;
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->class_14633e180__vf47_off1(&local_358, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1, 1);
    }
    v292 = v_fcmp_oeq32x4(0, *(uint128_u *)v12);
    v293 = a2->f0xd8_32;
    v294 = local_3e0;
    v295 = a1->f0x11c8_8;
    v296 = (struct s_142526520_39 *)a1->f0x28_64;
    *(uint32_u *)local_408 = (v293 >> 20) & 1;
    v297 = (~(uint8_t)movemask32x4(v292) & 7) == 0 ? 0 : v294;
    v298 = (v295 & 2) >> 1;
    v299 = sub_1450e1330(v296, 15);
    v300 = a2->f0x1d0_32;
    v301 = a2->f0xf0_32;
    v302 = a2->f0x104_8;
    v304 = a2->f0x1b9_8;
    v303 = a2->f0x1d8_8;
    v305 = (uint8_t)v299 == 0 ? NULL : v63;
    v306 = (void *)(a2->f0x1d9_8 == 0 ? 0 : (uint64_t)a2 + 480);
    v307 = *(uint32_u *)local_408;
    local_368 = *(uint128_t *)local_3e8;
    sub_141d58930(v1->f0x9c_32, &local_368, v304, v301, v300, v303, v302, (uint8_t)v293 >> 7, ((uint64_t)(v306)), (uint8_t)((v293 >> 8) & 1), ((uint64_t)(v305)), v298, v297, v307);
    v308 = *(ptr_u *)&local_3d8[72];
    if (a2->f0x1b9_8 == 1) {
        memcpy(local_2f8, a2, 160);
        v309 = (struct s_1450caf90_0 *)a2->f0xa8_64;
        *(ptr_u *)local_250 = v309;
        if (v309 != NULL) {
            *(uint16_u *)&local_2f8[160] = (uint16_t)sub_1450caf90(v309, local_250);
        }
        v310 = (struct s_1450caf90_0 *)a2->f0xb8_64;
        *(ptr_u *)local_240 = v310;
        if (v310 != NULL) {
            *(uint16_u *)&local_250[8] = (uint16_t)sub_1450caf90(v310, local_240);
        }
        v311 = *(v256_u *)(((char *)((void *)a2)) + 192);
        v312 = *(v256_u *)(((char *)((void *)a2)) + 224);
        *(v256_u *)&local_240[53] = *(v256_u *)(((char *)((void *)a2)) + 237);
        *(v256_u *)&local_240[40] = v312;
        *(v256_u *)&local_240[8] = v311;
        memcpy(local_1e8, ((char *)((void *)a2)) + 272, 244);
        sub_14252c5c0(a1, v1, ((struct s_14252c5c0_2 *)(local_2f8)));
    }
    v313 = (struct s_142526520_53 *)local_3f0;
    if (v313 != NULL && *(int8_t *)(v313->f0x10_64 + 842) <= -1 && (uint64_t)v1 == a1->f0x340_64) {
        v314 = (void *)a1->f0x348_64;
        if (v314 != NULL) {
            v315 = VCALL(v314, 3)(v314, &local_388, a1->f0x14_32, a1->f0x20_32);
            if (local_410 != 0 && local_414 != -1 && (uint8_t)v315 != 0) {
                v316 = local_410;
                *(ptr_u *)local_3d8 = local_338;
                *(ptr_u *)&local_3d8[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_3d8[8] = (void *)sub_14252c940;
                *(ptr_u *)&local_3d8[24] = (void *)sub_140004380;
                *(uint64_u *)local_338 = v316;
                *(uint32_u *)&local_338[8] = local_414;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_3d8)));
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_142527f00)(a1, a2,   &v317);
    if (v308 != NULL) {
        *(ptr_u *)v308 = v1;
    }
    if (a2->f0x105_8 != 0) {
        return 1;
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_3d8))->ctor_3();
    v317 = sub_14550c740(a1, ((struct s_140050480_35 *)(local_3d8)));
    if ((uint8_t)v317 == 0) {
        return 1;
    }
    v318 = a1->f0xcd8_32;
    v317 = (uint64_t)v318 & 0x1ffff;
    if (v317 == 0x1ffff) {
        return 1;
    }
    v319 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v318 >> 17) & 0x1f) << 3))));
    if (v319 == NULL) {
        return 1;
    }
    v320 = *(uint32_u *)(v319->f0x28_64 + (v317 << 2));
    if (((v320 >> 17) & 0x3ff) == v318 >> 22) {
        v321 = v319->f0x30_32;
        if ((v320 & v321) == v321) {
            v322 = (void *)v319->f0x0_64;
            if (v322 != NULL) {
                ((uint64_t (*)(FD_ANYARGS))sub_140694b10)(a1, ((char *)(v322)) + (uint32_t)v317 * v319->f0x8_32,   &v317);
            }
        }
    }
    return 1;
}

int8_t sub_142527e80(struct s_142527e80_0 *a1, struct s_142527f00_1 *a2)
{
    uint8_t v1;

    v1 = a1->f0x1058_8;
    if (v1 == 0) {
        sub_142527f00(a1, a2);
    }
    return v1 == 0;
}

void *sub_142527ea0(void *a1, struct s_142527ea0_1 *a2)
{
    void *v1, *v4, *v6;
    struct s_142527ea0_32 *v2;
    uint32_t v3;
    uint64_t v5;

    if (((a2 != NULL) & (uint8_t)sub_1450e1330(a1, 190)) != 1) {
        return NULL;
    }
    v1 = (void *)a2->f0x20_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_142527ea0_32 *)((void * (*)(FD_ANYARGS))sub_1452ec1e0)(v1, 190);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)v2->f0x8_64;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v4)) + (v5 << 3));
            if (v6 != NULL) {
                return v6;
            }
            v5 = v5 + 1;
        } while (v3 != v5);
    }
    return NULL;
}

void sub_142527f00(struct s_142527f00_0 *a1, struct s_142527f00_1 *a2)
{
    uint8_t v1;
    v256_t v2, v3;
    uint8_t local_68[80];

    if ((a2->f0x49_8 & 0x40) != 0) {
        sub_14117e460(a1, ((struct s_14117e460_1 *)(a2)));
        sub_1411903c0(a1, ((struct s_1411903c0_1 *)(a2))); return;
    }
    v1 = a2->f0x108_8;
    if (a2->f0x109_8 != 0 || a1->f0x780_64 == 0 || (v1 & 1) != 0) {
        v2 = *(v256_u *)a2;
        v3 = *(v256_u *)(((char *)((void *)a2)) + 32);
        *(v256_u *)&local_68[48] = *(v256_u *)(((char *)((void *)a2)) + 48);
        *(v256_u *)&local_68[32] = v3;
        *(v256_u *)local_68 = v2;
        *(uint8_t *)&local_68[74] = (*(uint8_t *)&local_68[74] & 0xfe) | v1;
        sub_1410aa2f0(a1, ((struct s_1410aa2f0_1 *)(local_68)));
    }
    sub_14117e460(a1, ((struct s_14117e460_1 *)(a2)));
    sub_1411903c0(a1, ((struct s_1411903c0_1 *)(a2))); return;
}

void *sub_142527f90(struct s_142527f90_0 *a1)
{
    struct s_142527f90_32 *v1;
    uint32_t v2;
    struct s_142527f90_33 *v3;
    struct s_1409713a0_0 *v4;
    uint64_t v5;

    if (a1 == NULL) {
        v1 = NULL;
    } else if (a1->f0x30_8 != 3) {
        v1 = (struct s_142527f90_32 *)a1;
    } else {
        v1 = (struct s_142527f90_32 *)sub_144dd7510(a1->f0x9c_32);
        if (v1 == NULL) {
            v1 = (struct s_142527f90_32 *)a1;
        } else {
            v2 = v1->f0x9c_32;
            v3 = (struct s_142527f90_33 *)sub_144eb3780(v2);
            if (v3 != NULL) {
                if ((int8_t)v3->f0x14_8 < 0) {
                    v4 = (struct s_1409713a0_0 *)sub_144e4f2a0(v2);
                    if (v4 == NULL) {
                        return (void *)v1;
                    }
                    v5 = sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v3)) + 64)), a1);
                    v1 = (uint8_t)sub_1409713a0(v4, (uint32_t)v5) != 0 ? (struct s_142527f90_32 *)v4 : v1;
                    return (void *)v1;
                }
            }
        }
    }
    return (void *)v1;
}

uint64_t sub_142528030(void *a1)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)(((char *)(a1)) + 8);
    *(uint32_u *)&local_28[20] = *(uint32_u *)a1;
    *(uint32_u *)&local_28[28] = 0;
    return sub_1416f2ea0(((struct s_1416f2ea0_0 *)(local_28)));
}

void sub_142528060(struct s_142528060_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v8, v12;
    struct s_142528060_32 *v3;
    void *v7, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_141514f60_0 *v14;

    v1 = a1->f0x4_32;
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
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = ((char *)(v7)) + v8;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x8_32;
    if (__builtin_expect(!!((v11 & 6) != 0), 0)) {
        v12 = VTCALL(v10, 44)(v9, v8, v10, v6);
    } else {
        v12 = VTCALL(v10, 45)(v9, 1, v10, v6);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if (__builtin_expect(!!((v11 & 2) != 0), 0)) {
        v14 = (struct s_141514f60_0 *)sub_144dd9c70(((struct class_146629d10 *)(v13)), 0xe68a4a98);
    } else {
        v14 = (struct s_141514f60_0 *)sub_1452cd000(v13, 0xe68a4a98);
    }
    if (v14 != NULL) {
        sub_141514f60(v14, a1->f0x0_8); return;
    }
    return;
}

uint64_t sub_142528150(void *a1)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)(((char *)(a1)) + 8);
    *(uint32_u *)&local_28[20] = *(uint32_u *)a1;
    *(uint32_u *)&local_28[28] = 1;
    return sub_1416f2ea0(((struct s_1416f2ea0_0 *)(local_28)));
}

int32_t sub_142528180(struct s_142528180_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 == 0), 1)) {
        if (sub_1406bc060(a1) == 0) {
            return 0;
        }
    }
    return sub_141f83d20(((void *)(a1->f0x28_64)), a1->f0x1058_8);
}

void sub_1425281c0(struct s_1425281c0_0 *a1, struct s_1425281c0_1 *a2)
{
    struct s_1425281c0_33 *v1, *v47;
    uint32_t v2, v13, v14, v16, v17, v21, v22, v24;
    struct s_1425281c0_34 *v3;
    struct s_1425281c0_35 *v4;
    struct s_1425281c0_36 *v5;
    struct s_1425281c0_37 *v6;
    struct s_1425281c0_38 *v7;
    struct s_1425281c0_39 *v8;
    struct s_1425281c0_40 *v9, *v30;
    struct s_1425281c0_41 *v10;
    uint64_t v11, v12, v18, v19, v28, v29, v37;
    struct s_1425281c0_51 *v15;
    struct s_1425281c0_43 *v20;
    struct s_1425281c0_44 *v23;
    uint8_t v25, v26;
    struct s_1425281c0_47 *v27;
    struct s_1425281c0_48 *v31;
    float v32;
    uint128_t v33, v34, v35, v36, v41, v44, v45, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59;
    struct s_1425281c0_49 *v38;
    void *v39, *v40, *v42;
    v256_t v43;
    struct s_1425281c0_50 *v46;
    uint64_t local_120;
    uint128_t local_118;
    uint8_t local_108[64];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    a2->f0x1f5_8 = 0;
    if (*(uint8_t *)(((char *)(sub_1452e3b10())) + 7) != 1 || (a2->f0xd9_8 & 4) != 0) {
        return;
    }
    v1 = (struct s_1425281c0_33 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140df3520(v2) != 0), 0)) {
        return;
    }
    v3 = (struct s_1425281c0_34 *)sub_144da6540(v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = NULL;
    } else {
        v4 = (struct s_1425281c0_35 *)v3->f0x10c8_64;
    }
    v5 = (struct s_1425281c0_36 *)sub_144da6540(v2);
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_1425281c0_37 *)v5->f0x10b0_64;
    }
    v7 = (struct s_1425281c0_38 *)sub_144da6540(v2);
    if (v7 == NULL || v4 == NULL || v6 == NULL) {
        return;
    }
    v8 = (struct s_1425281c0_39 *)v7->f0x10b8_64;
    if (v8 == NULL) {
        return;
    }
    if ((v6->f0xfe5_8 & 2) != 0) {
        return;
    }
    v9 = (struct s_1425281c0_40 *)a1->f0x28_64;
    if ((uint8_t)sub_1450e1330(v9, 107) != 0) {
        return;
    }
    v10 = (struct s_1425281c0_41 *)v6->f0xf80_64;
    if (v10 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v6->f0xf70_64 == 0), 0)) {
        v11 = v6->f0x4e0_64;
        local_120 = v11;
        if (v11 != 0) {
            if (__builtin_expect(!!(*(uint8_t *)(local_120 + 48) != 3), 1)) {
                if ((v10->f0x30_8 & 0xfe) != 2) {
                    return;
                }
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_140793d90((uint8_t)v8->f0x14_32) == 0), 1)) {
            v12 = __clobbered_r9;
        } else {
            v13 = v4->f0xfc0_32;
            if ((uint8_t)sub_14501bbd0(v13, v4->f0x1010_8) == 0) {
                v12 = __clobbered_r9;
            } else {
                v14 = v13 & 0x1ffff;
                if (v14 != 0x1ffff) {
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                    if (v15 == NULL) {
                        v12 = __clobbered_r9;
                    } else {
                        v16 = v15->f0x30_32;
                        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v14 << 2));
                        v18 = (((v13 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v14 * v15->f0x8_32 + v15->f0x0_64 : 0;
                        if (!(v18 == 0)) {
                            if (v18 != (uint64_t)v10) {
                                return;
                            }
                            v12 = v16;
                        } else {
                            v12 = v16;
                        }
                    }
                } else {
                    v12 = __clobbered_r9;
                }
            }
        }
        v19 = (v12 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_14527f5c0(v1, 0, 0, 1) != 0) {
            v20 = (struct s_1425281c0_43 *)v9->f0x28_64;
            if (v20 != NULL) {
                v21 = a1->f0x14_32;
                if (v21 == -1) {
                    v22 = *(uint32_u *)(v20->f0x10_64 + 40);
                } else if (v21 >= v20->f0x118_16) {
                    v22 = *(uint32_u *)(v20->f0x10_64 + 40);
                } else {
                    v23 = ((struct s_1425281c0_44 *)(*(ptr_u *)(v20->f0x110_64 + ((uint64_t)v21 << 3))));
                    if (v23 == NULL) {
                        v22 = *(uint32_u *)(v20->f0x10_64 + 40);
                    } else {
                        v24 = *(uint32_u *)(v23->f0x10_64 + 224);
                        if (v24 != 0) {
                            v22 = v24;
                        } else {
                            v22 = *(uint32_u *)(v20->f0x10_64 + 40);
                        }
                    }
                }
                if (v22 == 3) {
                    return;
                }
            }
        }
        v25 = v10->f0x30_8;
        if (!(v25 == 2)) {
            if (v25 == 3) {
                v27 = (struct s_1425281c0_47 *)sub_144dd7540(v2);
                if (v27 != NULL) {
                    v28 = v27->f0x898_64;
                    if (__builtin_expect(!!(((v28 != 0) & (v27->f0x10_8 >> 5)) == 1), 1)) {
                        if (v28 == sub_144dd7510(v10->f0x9c_32)) {
                            return;
                        }
                    }
                }
                    if (__builtin_expect(!!(((v28 != 0) & (v27->f0x10_8 >> 5)) == 1), 0)) {
                    return;
                }
                if ((uint8_t)sub_1440f7920(((struct s_14098b250_0 *)(v6)), v10) != 0) {
                    return;
                }
                v29 = sub_144ef6280(v10->f0x9c_32);
                if (v29 != 0 && ((*(uint8_t *)(v29 + 56) & 1) != 0 || (*(uint8_t *)(v29 + 196) & 1) != 0 || (*(uint8_t *)(v29 + 107) & 2) != 0 || (*(uint8_t *)(v29 + 247) & 2) != 0)) {
                    return;
                }
                v30 = (struct s_1425281c0_40 *)a1->f0x28_64;
                if (v30 != NULL && v30->f0x28_64 != 0) {
                    v31 = (struct s_1425281c0_48 *)sub_140a153a0(((struct s_1406bc060_32 *)(a1->f0x18_64)), v30);
                    v32 = v31->f0x38_f32;
                    v33 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v32), (uint128_t)as_u32(v32), (uint128_t)v31->f0x0_32);
                    local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    sub_144dc3790(&local_98, local_108);
                    local_a8 = *(uint128_t *)(((char *)((void *)v10)) + 112);
                    sub_144dc3790(&local_a8, &local_78);
                    v34 = v_fsub32x4(*(uint128_t *)local_108, local_78);
                    v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) > as_f32((uint32_t)v33) * as_f32((uint32_t)v33)) {
                        return;
                    }
                }
            }
            v26 = 0;
        } else {
            if (local_120 == (uint64_t)v10 && (v6->f0xfe4_8 & 1) != 0) {
                return;
            }
            sub_1440f70f0(v6, local_108);
            v26 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_108)) & 7) != 0;
        }
        v37 = ((uint64_t)(sub_144f3a1d0(v1->f0x9c_32)));
        if (v37 == 0) {
            v38 = NULL;
        } else {
            v38 = (struct s_1425281c0_49 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v37 + 5136)), 0);
        }
        v39 = ((char *)((void *)a2)) + 336;
        v40 = ((char *)((void *)a2)) + 272;
        local_118 = *(uint128_t *)v39;
        v41 = *(uint128_t *)v40;
        if (((v38 == NULL) | (uint8_t)sub_1405fd910(v1)) == 0) {
            v42 = (void *)v38->f0x340_64;
            if (v42 != NULL) {
                v43 = *(v256_u *)(((char *)(v42)) + 64);
                *(v256_u *)&local_108[16] = *(v256_u *)(((char *)(v42)) + 80);
                *(v256_u *)local_108 = v43;
                v44 = *(uint128_t *)(((char *)(v42)) + 112);
                v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_108[48] = v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v44);
                v46 = (struct s_1425281c0_50 *)sub_144dd7540(v1->f0x9c_32);
                if (v46 != NULL) {
                    v47 = (struct s_1425281c0_33 *)v46->f0x898_64;
                    v1 = v47 != NULL ? v47 : v1;
                }
                local_b8 = 0;
                local_c8 = 0;
                if (__builtin_expect(!!((uint8_t)sub_14103bc40(v38, v1, ((uint64_t)(local_108)), &local_b8, ((uint64_t)(&local_c8)), 0, 0, 0, 0, 1, 0) != 0), 0)) {
                    v41 = local_b8;
                    local_118 = local_c8;
                }
            }
        }
        if (v26 == 0) {
            sub_1419c4180(v6, local_108);
        } else {
            sub_1440f70f0(v6, local_108);
        }
        local_88 = v41;
        if ((uint8_t)sub_1419c3d70(v6, a1, &local_88, &local_118, v26) != 0) {
            v48 = *(uint128_t *)v40;
            v49 = v_fsub32x4(*(uint128_t *)local_108, v48);
            v50 = v_fsub32x4(*(uint128_t *)v39, v48);
            v51 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
            v52 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v54 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v55 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v56 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v57 = rsqrtps(v55);
            v58 = rsqrtps(v56);
            v59 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v56) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v56);
            *(uint128_t *)v39 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v55), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v49), 0x3f800000), v_shuffle32x4(v59, v59, 0, 0, 0, 0), v48);
            a2->f0x1f5_8 = 1;
        }
    } else {
        a2->f0x1ba_8 = 1;
    }
    return;
}

int32_t sub_142528830(void *a1, uint64_t a2)
{
    uint128_t v1, v14, v24, v26, v36, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v72, v73, v74, v75, v76, v77, v109,
        v112, v113, v114, v115, v116, v117, v118, v119, v121, v122, v123, v124, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v145, v150, v151,
        v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167,
        v168, v169, v170, v171, v172, v173, v174, v175, v176, v178, v179, v180, v181, v182, v183, v184,
        v185, v190, v193, v194, v196, v209, v210, v214, v215, v216, v217, v218, v219, v220, v221, v222,
        v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v239, v240,
        v245, v246, v247, v249, v250, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263,
        v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v278, v279, v280,
        v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v294, v295, v296,
        v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v310, v311, v312, v313,
        v314, v315, v316, v317, v318, v319, v321, v322, v323, v324, v325, v326, v327, v328, v329, v331,
        v332, v333, v334, v335, v336, v337, v339, v340, v341, v342, v343, v345, v346, v347, v348, v349,
        v350, v351, v352, v354, v355, v356, v357, v358, v360, v361, v362, v363, v368, v369, v371, v382,
        v383, v384, v386, v388, v389, v391, v393, v398, v399, v400, v401, v402, v403, v404, v405, v406,
        v407, v408, v409, v410, v411, v412, v413, v414, v415, v416, v417, v418, v419, v420, v421, v423,
        v424, v425, v426, v427, v429, v432, v433, v434, v435, v436, v437, v438, v439, v440, v441, v442,
        v443, v444, v445, v446, v447, v448, v449, v450, v451, v452, v453, v454, v455, v456, v457, v458,
        v459, v460, v461, v462, v463, v464, v465, v466, v467, v468, v469, v470, v471, v472, v473, v474,
        v475, v476, v477, v478, v479, v480, v481, v482, v483, v484, v485, v486, v487, v488, v489, v491,
        v492, v493, v494, v495, v502, v503, v505, v506, v507, v509, v510, v511, v512;
    uint32_t v2, v6, v7, v11, v17, v18, v27, v28, v32, v64, v67, v70, v87, v90, v94, v96, v97, v106, v149,
        v188, v197, v251, v372, v394, v397, v498;
    float v3, v71, v78, v79, v89, v110, v111, v120, v189, v191, v192, v205, v206, v208, v213, v377, v378,
        v379, v380, v381, v385, v387, v390, v392, v490, v500, v501, v504;
    struct s_142528830_32 *v4;
    struct s_142528830_33 *v5;
    uint8_t v8, v31, v34, v35, v92, v93, v100, v101, v142, v144, v147, v241, v244, v248, v370, v374, v422,
        v428;
    bool v9, v13, v86, v88, v309, v320, v330, v338, v344, v353, v359;
    uint64_t v10, v16, v21, v22, v23, v25, v29, v30, v63, v80, v81, v82, v83, v85, v98, v102, v187, v207,
        v211, v212, v242, v373, v375, v376, v395, v431, v496, v497, v499;
    struct s_140b162f0_0 *v12;
    struct s_142528830_34 *v15;
    struct s_142528830_35 *v19;
    struct s_142528830_36 *v20;
    struct s_142528830_38 *v33;
    void *v38, *v66, *v91, *v107, *v146, *v198, *v200, *v202, *v204, *v237, *v238, *v366, *v396, *v508;
    struct s_142528830_44 *v65;
    struct s_142528830_39 *v68;
    struct s_142528830_40 *v69;
    int32_t v84;
    struct s_142528830_43 *v95;
    struct s_142528830_45 *v99;
    struct s_14252e940_2 *v103;
    struct s_142528830_50 *v104, *v364;
    struct s_142528830_51 *v105, *v365;
    struct s_1405fda70_1 *v108;
    struct s_142528830_46 *v143;
    struct s_14252eac0_1 *v148;
    struct s_142528830_48 *v177;
    struct s_142528830_49 *v186;
    struct s_142528830_58 *v195;
    struct s_142528830_61 *v199, *v201;
    struct s_142528830_59 *v203;
    struct s_142528830_52 *v243;
    struct s_142528830_53 *v252;
    struct s_141752720_2 *v277;
    struct s_142528830_54 *v367;
    struct s_140a8c420_0 *v430;
    uint8_t local_344[4];
    uint64_t local_340;
    uint8_t local_338[16];
    uint64_t local_320;
    uint8_t local_314[4];
    uint64_t local_310;
    uint8_t local_308[144];
    uint8_t local_278[32];
    uint8_t local_258[80];
    uint8_t local_208[96];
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

    v1 = *(uint128_t *)(a2 + 336);
    *(ptr_u *)&local_308[64] = a1;
    *(uint128_t *)(a2 + 320) = v1;
    v2 = *(uint32_u *)(a2 + 216);
    v3 = *(float_u *)(a2 + 236);
    v4 = ((struct class_1462e6510 *)(*(ptr_u *)(a2 + 80)));
    v5 = ((struct s_140051d40_34 *)(*(ptr_u *)(a2 + 168)));
    v6 = (v2 >> 19) & 1;
    v7 = v2 & 0x4000;
    *(uint32_u *)local_338 = v6;
    v8 = v7 >> 14;
    v9 = v4 == NULL;
    if (v9) {
        v10 = 0;
    } else if (v4->f0x30_8 != 3) {
        v10 = 0;
    } else {
        v11 = v4->f0x9c_32;
        local_340 = a2;
        v12 = (struct s_140b162f0_0 *)sub_144fa1860(v11);
        if (v12 != NULL) {
            v13 = v7 != 0;
            ((void * (*)(FD_ANYARGS))sub_140b162f0)(v12, 66,   &v14);
            v8 = (0.0f > as_f32((uint32_t)v14)) | v13;
            v15 = (struct s_142528830_34 *)((uint64_t (*)(FD_ANYARGS))sub_14504fd10)(v4, 66);
            if (__builtin_expect(!!(v15 == NULL || (v15->f0x5d9_8 & 1) == 0), 0)) {
                v16 = sub_144edb730(v12, 79);
                *(uint32_u *)local_338 = (v16 & 0xffffffffffffff00) | ((uint8_t)v16 | (uint8_t)v6);
            }
        }
        v17 = v4->f0x9c_32;
        if (((v5 == NULL) | (uint8_t)sub_144e238f0(v17)) == 0 && v5->f0x30_8 == 3) {
            v18 = v5->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v18) == 0) {
                v19 = (struct s_142528830_35 *)sub_14526f780(v17);
                v20 = (struct s_142528830_36 *)sub_14526f780(v18);
                if (v20 == NULL || (v20->f0x18_8 & 2) == 0) {
                    if (v19 != NULL) {
                        v8 = (v19->f0x18_8 & 2) == 0 ? (uint32_t)v8 : 1;
                    }
                } else {
                    *(uint32_u *)local_338 = ((uint64_t)v20 & 0xffffffffffffff00) | 1;
                }
            }
        }
        v21 = sub_144e52850(v17);
        a2 = local_340;
        if ((uint8_t)v21 == 0) {
            v22 = sub_144ef6280(v17);
            if (v22 == 0) {
                v10 = (uint8_t)sub_141f6cb70(((struct s_1400016d0_33 *)(v4))) == 0 ? (uint32_t)0 : 0xa78f21ea;
            } else if ((*(uint8_t *)(v22 + 93) & 2) != 0 || (*(uint8_t *)(v22 + 233) & 2) != 0) {
                *(uint32_u *)local_338 = (v22 & 0xffffffffffffff00) | 1;
                v10 = 0x34c53e77;
            } else {
                v10 = (uint8_t)sub_141f6cb70(((struct s_1400016d0_33 *)(v4))) == 0 ? (uint32_t)0 : 0xa78f21ea;
            }
        } else {
            v10 = 0;
        }
    }
    v23 = a2 + 272;
    v24 = *(uint128_t *)v23;
    v25 = a2 + 336;
    v26 = *(uint128_t *)v25;
    v27 = movemask32x4(v_fcmp_oeq32x4(v26, v24));
    v28 = *(uint8_t *)&g_149e42250 == 0 ? 0 : (!(*(float_u *)&g_149e42230 > v3) ? 0 : (uint32_t)(v8 ^ 1));
    if ((~(uint8_t)v27 & 7) == 0) {
        return 1;
    }
    *(ptr_u *)&local_308[120] = v4;
    *(uint32_u *)&local_308[96] = v10;
    *(uint32_u *)local_344 = ((uint64_t)v27 & 0xffffffffffffff00) | 1;
    if (v9) {
        v29 = 1;
        v4 = NULL;
        v30 = 0;
    } else {
        v31 = v4->f0x30_8;
        if (__builtin_expect(!!(v31 != 3), 1)) {
            if (__builtin_expect(!!(v31 != 2), 0)) {
                v29 = 1;
                v4 = NULL;
                v30 = 0;
                goto L_b33;
            }
            v4 = (struct s_142528830_32 *)sub_144eb3750(*(uint32_u *)(*(uint64_u *)&local_308[120] + 156));
            if (v4 == NULL) {
                v29 = 1;
                v4 = NULL;
                v30 = 0;
                goto L_b33;
            }
        }
        v32 = v4->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_144e52850(v32) == 0), 0)) {
            v33 = (struct s_142528830_38 *)sub_1450bd950(v32);
            if (v33 != NULL) {
                v34 = v33->f0x2249_8;
                *(uint32_u *)local_344 = 0;
                v30 = (v10 & 0xffffffffffffff00) | ((v34 & 2) >> 1);
                v29 = v32;
                goto L_b33;
            }
        }
        *(uint32_u *)local_344 = 0;
        v29 = v32;
        v30 = 0;
    }
L_b33:
    local_340 = (uint64_t)v5;
    *(v256_u *)local_308 = v256(0, 0, 0, 0);
    *(v256_u *)&local_308[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_308 = 0x3f800000;
    *(uint32_u *)&local_308[20] = 0x3f800000;
    *(uint32_u *)&local_308[40] = 0x3f800000;
    v35 = (v5 != NULL) & (uint8_t)v30;
    if (v35 != 1) {
        v36 = 0;
    } else {
        v37 = v_fsub32x4(v26, v24);
        v38 = (void *)local_340;
        v39 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rsqrtps(v41);
        v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v37);
        v44 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
        v45 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
        *(uint128_t *)&local_308[16] = v43;
        v46 = v_fmuladd32x4(v_fneg32x4(v45), 0x3f80000000000000, v_fmul32x4(v44, 0x3f800000));
        v47 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
        v48 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
        *(uint128_t *)local_308 = v46;
        v49 = v_fmuladd32x4(v_fneg32x4(v44), v48, v_fmul32x4(v47, v45));
        *(uint128_t *)&local_308[32] = v49;
        *(uint128_t *)&local_308[48] = v24;
        local_168 = *(uint128_t *)(((char *)(v38)) + 112);
        sub_144dc3790(&local_168, local_258);
        v50 = v_shuffle32x4(v49, v49, 2, 0, 5, 7);
        v51 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
        v52 = v_fmuladd32x4(v_fneg32x4(v51), v45, v_fmul32x4(v44, v50));
        v53 = v_fmuladd32x4(v_fneg32x4(v47), v50, v_fmul32x4(v48, v51));
        v54 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = rcpps(v56);
        v58 = v_shuffle32x4(v52, v49, 0, 4, 1, 5);
        v59 = v_shuffle32x4(v53, 0, 0, 4, 1, 5);
        v60 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v57, v56, u128(0xbf800000bf800000, 0xbf800000bf800000)), v57, v_fneg32x4(v57)), v_fsub32x4(v24, *(uint128_u *)local_258));
        v61 = (uint32_t)v60;
        v62 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v52, v49, 2, 6, 3, 7), v_shuffle32x4(v53, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v58, v59, 2, 6, 3, 7), v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_shuffle32x4(v58, v59, 0, 4, 1, 5))));
        v29 = (uint64_t)local_258;
        v36 = v_shuffle64x2(v62, v62, 1, 2);
    }
    v63 = (v29 & 0xffffffffffffff00) | 1;
    if (((uint8_t)v2 & 2) != 0) {
        return v63;
    }
    if (*(uint8_t *)local_338 != 0 || v8 != 0) {
        if (*(uint8_t *)local_344 != 0) goto L_b54;
    } else {
        sub_140b1c870(((struct s_1400b3550_1 *)(*(uint64_u *)&local_308[64])), v4, ((struct s_1400016d0_33 *)(local_340)), v3, a2 + 420);
        if (*(uint8_t *)local_344 != 0) goto L_b54;
        v64 = v4->f0x9c_32;
        if ((uint8_t)sub_144e52850(v64) == 0) {
            v65 = (struct s_142528830_44 *)sub_1451cada0(v64);
            if (v65 != NULL) {
                if ((uint8_t)sub_144e72580(v64) == 0) {
                    sub_143509840(((struct s_14055f9e0_16 *)(((char *)((void *)v65)) + 5520)), *(uint32_u *)(a2 + 432), *(uint32_u *)&g_14abbef40);
                } else {
                    v65->f0x15d4_32 = 0;
                    v65->f0x15c4_32 = 0;
                }
            }
        }
    }
    if (local_340 != 0) {
        if ((uint8_t)sub_144e52850(v4->f0x9c_32) == 0 && *(uint64_u *)&g_14ab56e38 == local_340) {
            v66 = (void *)sub_144e76200();
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v66, 16))(v66, 1, 0)   != 0) {
                *(uint8_t *)(a2 + 436) = 1;
            }
        }
    }
    v67 = v4->f0x9c_32;
    v68 = (struct s_142528830_39 *)sub_144da6540(v67);
    if (v68 == NULL) {
        v63 = v67;
    } else {
        v69 = (struct s_142528830_40 *)v68->f0x10c8_64;
        if (v69 == NULL) {
            v63 = v67;
        } else if ((uint8_t)sub_14501bbd0(v69->f0xfc0_32, v69->f0x1010_8) == 0) {
            v63 = v67;
        } else if ((uint8_t)sub_14094d6b0(v67) == 0) {
            v63 = v67;
        } else if ((uint8_t)sub_1450e1330(((void *)(*(uint64_u *)(*(uint64_u *)&local_308[64] + 40))), 23) != 0) {
            v63 = v67;
        } else if (((uint64_t (*)(FD_ANYARGS))sub_144e58980)(v4->f0x9c_32, 23)   != 0) {
            v63 = v67;
        } else {
            sub_141159b80(((struct s_1400028d0_0 *)(((char *)((void *)v69)) + 3936)), ((struct s_140005a50_0 *)(local_258)));
            v70 = *(uint32_u *)(*(uint64_u *)&local_308[64] + 4516);
            if (__builtin_expect(!!(v70 == 0), 0)) {
                v71 = 0.0f;
            } else {
                v72 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                v73 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v72, v72, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v74 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v73, v73, 1, 3), 0x4200000042000000, v72), *(uint128_u *)local_258);
                v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                v78 = as_f32((uint32_t)v77) * 0.01f;
                v79 = as_f32((uint32_t)as_u128(powf(~insert128(v77, (uint32_t)-(int32_t)(v78 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v78) * 0.44932896f), 0, 32), (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v70) * 0.001f)));
                v71 = as_f32((uint32_t)~(int32_t)-(int32_t)(v79 < 0.0f) & as_u32(f32_min_x86(1.0f, v79)));
            }
            v80 = *(uint64_u *)&g_146df5b88;
            v81 = (uint64_t)(uint32_t)v80 * 0x5cdcfaa7 + (v80 >> 32);
            *(uint64_u *)&g_146df5b88 = v81;
            if (!(v71 > (float)(int32_t)((uint32_t)v81 & 0x7fff) * 3.051851e-5f)) {
                v63 = v67;
            } else {
                *(uint8_t *)(a2 + 436) = 1;
                v63 = v67;
            }
        }
    }
L_b54:
    *(uint64_u *)&local_308[112] = v30;
    local_310 = v25;
    local_320 = v23;
    v82 = *(uint64_u *)&g_146df5b88;
    v83 = (uint64_t)(uint32_t)v82 * 0x5cdcfaa7 + (v82 >> 32);
    *(uint64_u *)&g_146df5b88 = v83;
    v84 = (uint32_t)v83 & 0x7fff;
    v85 = a2 + 436;
    v86 = (*(uint8_t *)v85 & 1) != 0;
    v87 = v86 ? 0 : v28;
    v88 = *(uint8_t *)local_338 != 0;
    if (v88) {
        v89 = 0.0f;
    } else {
        v89 = (float)v84 * 3.051851e-5f;
    }
    v90 = v88 ? v28 : v87;
    v91 = (void *)local_310;
    *(float_u *)(a2 + 468) = v89;
    v92 = v88 ? 0 : (uint32_t)v8;
    v93 = *(uint8_t *)local_344;
    *(uint32_u *)local_314 = v90;
    if (v93 == 0) {
        v94 = v4->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v94) == 0) {
            v95 = (struct s_142528830_43 *)sub_1451cada0(v94);
            if (v95 != NULL) {
                if (__builtin_expect(!!(v86 || v89 > *(float_u *)(a2 + 432) || v92 != 0), 1)) {
                    v96 = v95->f0x15c8_32 + 1;
                    v95->f0x15c8_32 = v96 < 100 ? v96 : 100;
                } else {
                    v95->f0x15c8_32 = 0;
                }
            }
        }
        v97 = v4->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v97) != 0) {
            v98 = v97;
            v99 = ((struct s_1400b3550_1 *)(*(ptr_u *)&local_308[64]));
            v100 = 0;
            goto L_b80;
        }
        v63 = v97;
    }
    if (local_340 == 0) {
        v101 = 0;
        v99 = ((struct s_1400b3550_1 *)(*(ptr_u *)&local_308[64]));
        v63 = (v63 & 0xffffffffffffff00) | 1;
        *(uint8_t *)v85 = v101;
        v100 = 0;
    } else {
        v63 = (v63 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(*(uint8_t *)v85 == 0), 0)) {
            v99 = ((struct s_1400b3550_1 *)(*(ptr_u *)&local_308[64]));
            v100 = 1;
            if (v89 > *(float_u *)(a2 + 432)) {
                *(uint8_t *)v85 = v100;
                v100 = 0;
            } else if (v92 != 0) {
                *(uint8_t *)v85 = v100;
                v100 = 0;
            }
        } else {
            v99 = ((struct s_1400b3550_1 *)(*(ptr_u *)&local_308[64]));
            v100 = 0;
        }
    }
    if (*(uint8_t *)local_344 == 0) {
        v98 = v4->f0x9c_32;
    L_b80:
        if ((uint8_t)sub_144e238f0((uint32_t)v98) == 0) {
            v102 = sub_1450e1330(((void *)(v99->f0x28_64)), 84);
            v63 = (v98 & 0xffffffffffffff00) | 1;
            if (local_340 != 0 && (uint8_t)v102 != 0) {
                v103 = (struct s_14252e940_2 *)local_340;
                local_f8 = *(uint128_t *)v91;
                sub_14252e940(v99, ((struct s_1400044d0_16 *)(local_208)), v103, v4, ((uint64_t)(&local_f8)), v3);
                v104 = (struct s_142528830_50 *)v99->f0x28_64;
                if (v104 == NULL) {
                    v105 = NULL;
                } else {
                    v105 = (struct s_142528830_51 *)v104->f0x28_64;
                }
                v106 = v99->f0x14_32;
                v107 = (void *)v99->f0x348_64;
                if (v107 == NULL) {
                    v108 = NULL;
                } else {
                    v108 = (struct s_1405fda70_1 *)VCALL(v107, 11)(v107);
                }
                v109 = sub_1405fda70(v105, v108, v106);
                sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_278)), 0xd3fa20dc);
                *(uint64_u *)&local_258[8] = 0xe4df46d58451f94f;
                *(uint8_t *)&local_258[16] = 0;
                *(ptr_u *)local_258 = (void *)&g_1466ceab0;
                *(uint32_u *)&local_258[32] = 0;
                if (__builtin_expect(!!((uint8_t)sub_145334830(v99, ((struct s_140001550_33 *)(local_278)), ((struct s_145334830_2 *)(local_258))) != 0), 0)) {
                    v110 = *(float_u *)&local_258[32];
                } else {
                    v110 = 1.0f;
                }
                v111 = v110 * as_f32((uint32_t)v109);
                v63 = ((uint64_t)local_278 & 0xffffffffffffff00) | 1;
                v112 = *(uint128_t *)local_320;
                v113 = v_fsub32x4(*(uint128_t *)local_208, v112);
                v114 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
                v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                v117 = rsqrtps(v116);
                v118 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v116, v_fmul32x4(v117, v117)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v117, v117);
                if (as_f32((uint32_t)v116) > v111 * v111) {
                    *(uint128_t *)v91 = v_fmuladd32x4(v_fmul32x4(v113, v_shuffle32x4((uint128_t)as_u32(v111), (uint128_t)as_u32(v111), 0, 0, 0, 0)), v118, v112);
                    return v63;
                }
                v119 = v_fmul32x4(v113, *(uint128_u *)(((char *)((void *)v4)) + 80));
                v120 = *(float_u *)&g_149e406c8;
                if ((uint8_t)sub_1450e1330(((void *)(v99->f0x28_64)), 220) == 0 || ((v121 = v_shuffle32x4(v_fmul32x4(v119, v118), 0, 0, 1, 2, 7), v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7)), !(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7))))) && !(v120 * v120 > as_f32((uint32_t)v116)))) {
                    *(uint128_t *)v91 = *(uint128_t *)local_208;
                    return v63;
                }
                local_178 = *(uint128_t *)(((char *)((void *)v103)) + 112);
                sub_144dc3790(&local_178, local_258);
                v123 = v_fsub32x4(*(uint128_t *)local_258, v112);
                v124 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
                v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
                v127 = rsqrtps(v126);
                *(uint128_t *)v91 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v127, v127), v126), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v127, v127), v_fmul32x4(v123, v_shuffle32x4((uint128_t)as_u32(v120), (uint128_t)as_u32(v120), 0, 0, 0, 0)), v112);
                return ((uint64_t)local_258 & 0xffffffffffffff00) | 1;
            }
        } else {
            v63 = (v98 & 0xffffffffffffff00) | 1;
        }
    }
    v128 = *(uint128_t *)v99;
    v129 = *(uint128_t *)v91;
    v130 = *(uint128_t *)local_320;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v128, 0)) & 7) == 0) {
        v131 = 0;
    } else {
        if (*(uint32_u *)&g_14abbef40 - v99->f0x1038_32 >= *(uint32_u *)&g_149e42248) {
            v128 = 0;
        }
        v131 = v128;
    }
    v132 = v_fsub32x4(v129, v130);
    if (*(uint8_t *)v85 == 0) {
        *(ptr_u *)local_338 = v4;
        v133 = v_shuffle32x4(v_fmul32x4(v132, v132), 0, 0, 1, 2, 7);
        v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
        v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
        v136 = rsqrtps(v135);
        v137 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v136, v136), v135), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v136, v136);
        if (v35 == 0) {
            v138 = v_fmul32x4(v132, v137);
            v139 = v_shuffle32x4(v138, v138, 1, 2, 4, 7);
            *(uint128_t *)&local_308[16] = v138;
            v140 = v_shuffle32x4(v138, v138, 2, 0, 5, 7);
            v141 = v_fmuladd32x4(v_fneg32x4(v140), 0x3f80000000000000, v_fmul32x4(v139, 0x3f800000));
            *(uint128_t *)local_308 = v141;
            *(uint128_t *)&local_308[32] = v_fmuladd32x4(v_fneg32x4(v139), v_shuffle32x4(v141, v141, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v141, v141, 1, 2, 4, 7), v140));
            *(uint128_t *)&local_308[48] = v130;
        }
        v142 = *(uint8_t *)local_344;
        v143 = (struct s_142528830_46 *)local_340;
        *(uint8_t *)local_278 = 0;
        if (v142 == 0) {
            v144 = (uint8_t)sub_144e238f0(*(uint32_u *)(*(uint64_u *)local_338 + 156));
            if (v144 == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v131, 0)) & 7) != 0) {
                    v145 = (uint32_t)v131;
                    v131 = v_fmuladd32x4(v_shuffle32x4(v131, v131, 2, 2, 6, 6), *(uint128_u *)&local_308[32], v_fmuladd32x4(v_shuffle32x4(v131, v131, 1, 1, 5, 5), *(uint128_u *)&local_308[16], v_fmuladd32x4(*(uint128_t *)local_308, v_shuffle32x4(v145, v145, 0, 0, 0, 0), *(uint128_u *)&local_308[48])));
                }
                v146 = (void *)local_320;
                v147 = *(uint64_u *)&local_308[112];
                v148 = ((struct s_140001440_32 *)(*(ptr_u *)local_338));
                local_108 = v131;
                v149 = *(uint32_u *)&local_308[96];
                local_118 = *(uint128_t *)v146;
                ((struct class_1466ceab0 *)(local_258))->sub_14252eac0(v148, v143, &local_118, ((uint64_t)(v91)), v149, v147, ((uint64_t)(local_278)), ((uint64_t)(&local_108)));
                v63 = ((uint64_t)local_258 & 0xffffffffffffff00) | 1;
                *(uint128_t *)v91 = *(uint128_t *)local_258;
                if (v147 != 0) {
                    v150 = *(uint128_t *)local_308;
                    v151 = *(uint128_t *)&local_308[16];
                    v152 = *(uint128_t *)&local_308[32];
                    v153 = *(uint128_t *)&local_308[48];
                    v154 = v_shuffle32x4(v150, v150, 1, 2, 4, 7);
                    v155 = v_shuffle32x4(v151, v151, 2, 0, 5, 7);
                    v156 = v_shuffle32x4(v150, v150, 2, 0, 5, 7);
                    v157 = v_shuffle32x4(v151, v151, 1, 2, 4, 7);
                    v158 = v_shuffle32x4(v152, v152, 2, 0, 5, 7);
                    v159 = v_shuffle32x4(v152, v152, 1, 2, 4, 7);
                    v160 = v_fmuladd32x4(v_fneg32x4(v157), v156, v_fmul32x4(v154, v155));
                    v161 = v_fmuladd32x4(v_fneg32x4(v159), v155, v_fmul32x4(v157, v158));
                    v162 = v_fmuladd32x4(v_fneg32x4(v154), v158, v_fmul32x4(v156, v159));
                    v163 = v_shuffle32x4(v_fmul32x4(v160, v152), 0, 0, 1, 2, 7);
                    v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
                    v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
                    v166 = rcpps(v165);
                    v167 = v_shuffle32x4(v161, v160, 0, 4, 1, 5);
                    v168 = v_shuffle32x4(v162, 0, 0, 4, 1, 5);
                    v169 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v166, v165, u128(0xbf800000bf800000, 0xbf800000bf800000)), v166, v_fneg32x4(v166)), v_fsub32x4(v153, *(uint128_u *)v91));
                    v170 = (uint32_t)v169;
                    v171 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v161, v160, 2, 6, 3, 7), v_shuffle32x4(v162, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v169, v169, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v167, v168, 2, 6, 3, 7), v_shuffle32x4(v169, v169, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v170, v170, 0, 0, 0, 0), v_shuffle32x4(v167, v168, 0, 4, 1, 5))));
                    v172 = (uint32_t)v171;
                    v173 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)v36), as_f32((uint32_t)v_shuffle64x2(v171, v171, 1, 2))));
                    *(uint128_t *)v91 = v_fmuladd32x4(v152, v_shuffle32x4(v173, v173, 0, 0, 0, 0), v_fmuladd32x4(v151, v_shuffle32x4(v171, v171, 1, 1, 5, 5), v_fmuladd32x4(v150, v_shuffle32x4(v172, v172, 0, 0, 0, 0), v153)));
                }
            }
            if (__builtin_expect(!!(*(uint8_t *)local_278 == 0 && (v143 == NULL || v144 == 1 || v143->f0x30_8 != 3 || *(uint8_t *)local_314 != 0)), 1)) {
                v174 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v135) & v_fmul32x4(v137, v135);
                if (as_f32((uint32_t)v174) > 0.1f) {
                    v175 = rcpps(v174);
                    v132 = v_fmul32x4(v132, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v175, v174, u128(0xbf800000bf800000, 0xbf800000bf800000))), v175, v175));
                }
                v176 = (uint32_t)v132;
                v177 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_338));
                v178 = v_shuffle32x4(v176, v176, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
                v179 = v_shuffle32x4(v_shuffle32x4(v178, v132, 5, -1, -1, -1), v178, 0, 4, 1, 5);
                v180 = v_shuffle32x4(v_fmul32x4(v179, v179), 0, 0, 1, 2, 7);
                v181 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
                v182 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7))), v179);
                v183 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v182, v182, 2, 0, 5, 7)), v_shuffle32x4(v132, v132, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v182, v182, 1, 2, 4, 7), v_shuffle32x4(v132, v132, 2, 0, 5, 7)));
                v184 = v_shuffle32x4(v_fmul32x4(v183, v183), 0, 0, 1, 2, 7);
                v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
                v186 = (struct s_142528830_49 *)sub_144edcc30(v177, 0);
                v187 = sub_1450e1330(((void *)(v99->f0x28_64)), 83);
                v188 = v177->f0x9c_32;
                if ((uint8_t)v187 == 0) {
                    if ((uint8_t)sub_145451d40(v188, 161) == 0) {
                        v189 = 1.0f;
                        goto L_b236;
                    }
                }
                ((void * (*)(FD_ANYARGS))sub_140b162f0)(sub_144fa1860(v188), 1,   &v190);
                v189 = as_f32((uint32_t)v190);
            L_b236:
                v191 = *(float_u *)(a2 + 420);
                v63 = ((uint64_t)v188 & 0xffffffffffffff00) | 1;
                if (v144 == 0) {
                    v192 = 1.0f - v191;
                    if (v100 != 0) {
                        v193 = 0x3f800000;
                    } else {
                        ((int32_t (*)(FD_ANYARGS))sub_140c919f0)(v99,   &v193);
                    }
                    v194 = insert128(v193, as_u32(as_f32((uint32_t)v193) * v192), 0, 32);
                } else {
                    if (v186 == NULL) {
                        v195 = ((struct class_1462e6510 *)(*(ptr_u *)local_338));
                        v196 = (uint128_t)as_u32(v191);
                    } else {
                        v195 = ((struct class_1462e6510 *)(*(ptr_u *)local_338));
                        if (*(uint8_t *)&g_149e42252 != 1) {
                            v196 = (uint128_t)as_u32(v191);
                        } else {
                            v197 = v99->f0x14_32;
                            if (v197 == -1) {
                                v198 = (void *)v186->f0x10_64;
                                v199 = NULL;
                                v200 = ((char *)(v198)) + 436;
                                v201 = ((struct s_1400d0d50_35 *)(((char *)(v198)) + 404));
                            } else if (v197 >= v186->f0x118_16) {
                                v202 = (void *)v186->f0x10_64;
                                v199 = NULL;
                                v200 = ((char *)(v202)) + 436;
                                v201 = ((struct s_1400d0d50_35 *)(((char *)(v202)) + 404));
                            } else {
                                v203 = ((struct s_142528830_59 *)(*(ptr_u *)(v186->f0x110_64 + ((uint64_t)v197 << 3))));
                                if (v203 == NULL) {
                                    v204 = (void *)v186->f0x10_64;
                                    v199 = NULL;
                                    v200 = ((char *)(v204)) + 436;
                                    v201 = ((struct s_1400d0d50_35 *)(((char *)(v204)) + 404));
                                } else {
                                    v199 = ((struct s_1400d0d50_35 *)(*(ptr_u *)(v203->f0x10_64 + 232)));
                                    v201 = (struct s_142528830_61 *)(v186->f0x10_64 + 404);
                                    v200 = (void *)((v199 == NULL ? (uint64_t)v201 : (uint64_t)v199) + 32);
                                }
                            }
                            v205 = *(float_u *)v200;
                            v206 = *(float_u *)((v199 != NULL ? (uint64_t)v199 : (uint64_t)v201) + 40);
                            if (!(v206 > v205)) {
                                v196 = (uint128_t)as_u32(v191);
                            } else {
                                v196 = (uint128_t)as_u32(f32_fma(f32_min_x86(as_f32((uint32_t)-(int32_t)(v205 < as_f32((uint32_t)v174)) & as_u32((as_f32((uint32_t)v174) - v205) / (v206 - v205))), 0.75f), *(float_u *)(a2 + 424) - v191, v191));
                            }
                        }
                    }
                    if (__builtin_expect(!!(v100 != 0), 0)) {
                        v194 = 0;
                    } else {
                        v207 = sub_140c916d0(v195->f0x9c_32);
                        v194 = sub_140c91940(v99, v196, (uint8_t)v207, v195, 0);
                    }
                }
                if ((*(uint8_t *)(a2 + 216) & 0x40) != 0) {
                    v194 = insert128(0x40800000, as_u32(f32_max_x86(4.0f, as_f32((uint32_t)v194) + as_f32((uint32_t)v194))), 0, 32);
                }
                v208 = as_f32((uint32_t)v174) * 0.008333334f * as_f32((uint32_t)v194);
                ((void (*)(FD_ANYARGS))sub_141535da0)(v99,   &v209);
                ((void (*)(FD_ANYARGS))sub_141535e30)(v99,   &v210);
                v211 = *(uint64_u *)&g_146df5b88;
                v212 = (uint64_t)(uint32_t)v211 * 0x5cdcfaa7 + (v211 >> 32);
                *(uint64_u *)&g_146df5b88 = v212;
                v213 = (float)(int32_t)((uint32_t)v212 & 0x7fff) * 0.00019175345f;
                v214 = (uint128_t)as_u32(v208 * (as_f32((uint32_t)v209) * v189 * as_f32((uint32_t)as_u128(sinf(v213)))));
                v215 = v_fmuladd32x4(v_shuffle32x4(v214, v214, 0, 0, 0, 0), v182, *(uint128_u *)v25);
                v216 = (uint128_t)as_u32(v208 * (as_f32((uint32_t)v210) * as_f32((uint32_t)as_u128(cosf(v213)))));
                *(uint128_t *)v25 = v_fmuladd32x4(v_fmul32x4(v183, rsqrtps(v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7)))), v_shuffle32x4(v216, v216, 0, 0, 0, 0), v215);
            }
        }
        v217 = *(uint128_t *)local_308;
        v218 = *(uint128_t *)&local_308[16];
        v219 = *(uint128_t *)&local_308[32];
        v220 = v_shuffle32x4(v217, v217, 1, 2, 4, 7);
        v221 = v_shuffle32x4(v218, v218, 2, 0, 5, 7);
        v222 = v_shuffle32x4(v217, v217, 2, 0, 5, 7);
        v223 = v_shuffle32x4(v218, v218, 1, 2, 4, 7);
        v224 = v_shuffle32x4(v219, v219, 1, 2, 4, 7);
        v225 = v_shuffle32x4(v219, v219, 2, 0, 5, 7);
        v226 = v_fmuladd32x4(v_fneg32x4(v223), v222, v_fmul32x4(v220, v221));
        v227 = v_fmuladd32x4(v_fneg32x4(v220), v225, v_fmul32x4(v224, v222));
        v228 = v_fmuladd32x4(v_fneg32x4(v224), v221, v_fmul32x4(v223, v225));
        v229 = v_shuffle32x4(v_fmul32x4(v226, v219), 0, 0, 1, 2, 7);
        v230 = v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7));
        v231 = v_fadd32x4(v_shuffle32x4(v230, v230, 0, 2, 4, 6), v_shuffle32x4(v230, v230, 1, 3, 5, 7));
        v232 = rcpps(v231);
        v233 = v_shuffle32x4(v227, 0, 0, 4, 1, 5);
        v234 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v232, v231, u128(0xbf800000bf800000, 0xbf800000bf800000)), v232, v_fneg32x4(v232)), v_fsub32x4(*(uint128_t *)&local_308[48], *(uint128_u *)v91));
        v235 = v_shuffle32x4(v228, v226, 0, 4, 1, 5);
        v236 = (uint32_t)v234;
        *(uint128_t *)v99 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v228, v226, 2, 6, 3, 7), v_shuffle32x4(v227, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v234, v234, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v235, v233, 2, 6, 3, 7), v_shuffle32x4(v234, v234, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v236, v236, 0, 0, 0, 0), v_shuffle32x4(v235, v233, 0, 4, 1, 5))));
        v99->f0xc_32 = 0x3f800000;
        v99->f0x1038_32 = *(uint32_u *)&g_14abbef40;
    } else {
        v237 = (void *)local_340;
        if (v237 == NULL) {
            return 0;
        }
        v238 = *(ptr_u *)v237;
        *(float_u *)&local_308[92] = v3;
        VTCALL(v238, 70)(v237, local_258, v129, v128);
        v239 = *(uint128_t *)local_258;
        v240 = *(uint128_t *)&local_258[16];
        v241 = *(uint8_t *)local_344;
        *(uint128_t *)&local_208[80] = v131;
        if (v241 == 0) {
            v242 = sub_144dd7510(v4->f0x9c_32);
        } else {
            v242 = 0;
        }
        v243 = (struct s_142528830_52 *)local_340;
        v244 = 1;
        *(uint128_t *)&local_258[48] = v36;
        *(uint128_t *)&local_308[128] = v132;
        v245 = *(uint128_t *)(((char *)((void *)v243)) + 112);
        v246 = *(uint128_t *)(((char *)((void *)v243)) + 80);
        v247 = *(uint128_t *)(((char *)((void *)v243)) + 64);
        v248 = v243->f0x30_8;
        *(uint128_t *)local_338 = *(uint128_t *)(((char *)((void *)v243)) + 96);
        *(uint128_t *)&local_308[96] = v246;
        v249 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v245, v245, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v250 = v_fmuladd32x4(v_shuffle64x2(v249, v249, 1, 3), 0x4200000042000000, v245);
        if (v248 == 3) {
            v251 = v243->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v251) != 0) {
                v252 = (struct s_142528830_53 *)sub_144dd7510(v251);
                if (v252 != NULL && v252->f0xfa_8 <= 6) {
                    class_1462e6510__vf70((struct class_1462e6510 *)v252, local_278);
                    v253 = *(uint128_t *)(((char *)((void *)v252)) + 112);
                    v254 = *(uint128_t *)(((char *)((void *)v252)) + 80);
                    v239 = *(uint128_t *)local_278;
                    v240 = *(uint128_t *)&local_278[16];
                    v247 = *(uint128_t *)(((char *)((void *)v252)) + 64);
                    *(uint128_t *)local_338 = *(uint128_t *)(((char *)((void *)v252)) + 96);
                    *(uint128_t *)&local_308[96] = v254;
                    v255 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v253, v253, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v250 = v_fmuladd32x4(v_shuffle64x2(v255, v255, 1, 3), 0x4200000042000000, v253);
                    v244 = 0;
                }
            }
        }
        v256 = (uint32_t)v240;
        v257 = (uint32_t)v239;
        *(uint128_t *)&local_208[64] = v247;
        *(uint128_t *)&local_258[64] = v240;
        *(uint128_t *)&local_308[64] = v_shuffle32x4(v239, v239, 1, 1, 5, 5);
        *(uint128_t *)&local_208[16] = v_shuffle32x4(v240, v240, 1, 1, 5, 5);
        *(uint128_t *)&local_208[48] = v_shuffle32x4(v239, v239, 2, 2, 6, 6);
        *(uint128_t *)&local_208[32] = v_shuffle32x4(v256, v256, 0, 0, 0, 0);
        if (__builtin_expect(!!(v35 == 0), 0)) {
            v258 = *(uint128_t *)local_320;
            v259 = v_fsub32x4(*(uint128_t *)local_310, v258);
            v260 = v_shuffle32x4(v_fmul32x4(v259, v259), 0, 0, 1, 2, 7);
            v261 = v_fadd32x4(v_shuffle32x4(v260, v260, 0, 2, 4, 6), v_shuffle32x4(v260, v260, 1, 3, 5, 7));
            v262 = v_fadd32x4(v_shuffle32x4(v261, v261, 0, 2, 4, 6), v_shuffle32x4(v261, v261, 1, 3, 5, 7));
            v263 = rsqrtps(v262);
            v264 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v263, v263), v262), u128(0x3f0000003f000000, 0x3f0000003f000000)), v263, v263), v259);
            v265 = v_shuffle32x4(v264, v264, 1, 2, 4, 7);
            *(uint128_t *)&local_308[16] = v264;
            v266 = v_shuffle32x4(v264, v264, 2, 0, 5, 7);
            v267 = v_fmuladd32x4(v_fneg32x4(v266), 0x3f80000000000000, v_fmul32x4(v265, 0x3f800000));
            v268 = v_shuffle32x4(v267, v267, 1, 2, 4, 7);
            v269 = v_shuffle32x4(v267, v267, 2, 0, 5, 7);
            *(uint128_t *)local_308 = v267;
            v270 = v_fmuladd32x4(v_fneg32x4(v265), v269, v_fmul32x4(v268, v266));
            *(uint128_t *)&local_308[32] = v270;
            *(uint128_t *)&local_308[48] = v258;
            v271 = v270;
        } else {
            v272 = *(uint128_t *)local_308;
            v273 = *(uint128_t *)&local_308[16];
            v266 = v_shuffle32x4(v273, v273, 2, 0, 5, 7);
            v268 = v_shuffle32x4(v272, v272, 1, 2, 4, 7);
            v269 = v_shuffle32x4(v272, v272, 2, 0, 5, 7);
            v265 = v_shuffle32x4(v273, v273, 1, 2, 4, 7);
            v270 = *(uint128_t *)&local_308[32];
            v271 = v_fmuladd32x4(v_fneg32x4(v265), v269, v_fmul32x4(v268, v266));
            v258 = *(uint128_t *)&local_308[48];
        }
        v274 = v_shuffle32x4(v270, v270, 2, 0, 5, 7);
        v275 = *(uint128_t *)&local_208[64];
        v276 = *(uint128_t *)&local_208[48];
        v277 = (struct s_141752720_2 *)local_340;
        v278 = v_shuffle32x4(v270, v270, 1, 2, 4, 7);
        v279 = v_fmuladd32x4(v_fneg32x4(v278), v266, v_fmul32x4(v265, v274));
        v280 = v_fmuladd32x4(v_fneg32x4(v274), v268, v_fmul32x4(v269, v278));
        v281 = v_fmuladd32x4(v275, v_shuffle32x4(v257, v257, 0, 0, 0, 0), v250);
        v282 = *(uint128_t *)&local_308[96];
        v283 = v_shuffle32x4(v_fmul32x4(v270, v271), 0, 0, 1, 2, 7);
        v284 = v_fadd32x4(v_shuffle32x4(v283, v283, 0, 2, 4, 6), v_shuffle32x4(v283, v283, 1, 3, 5, 7));
        v285 = v_fadd32x4(v_shuffle32x4(v284, v284, 0, 2, 4, 6), v_shuffle32x4(v284, v284, 1, 3, 5, 7));
        v286 = rcpps(v285);
        v287 = v_shuffle32x4(v280, 0, 0, 4, 1, 5);
        v288 = *(uint128_t *)local_338;
        v289 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v286, v285, u128(0xbf800000bf800000, 0xbf800000bf800000))), v286, v286);
        v290 = v_shuffle32x4(v279, v271, 0, 4, 1, 5);
        v291 = v_shuffle32x4(v_shuffle32x4(v279, v271, 2, 6, 3, 7), v_shuffle32x4(v280, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v292 = *(uint128_t *)&local_308[64];
        v293 = v_shuffle32x4(v290, v287, 0, 4, 1, 5);
        v294 = v_shuffle32x4(v290, v287, 2, 6, 3, 7);
        v295 = v_fmul32x4(v289, v_fsub32x4(v_fmuladd32x4(v276, v288, v_fmuladd32x4(v292, v282, v281)), v258));
        v296 = (uint32_t)v295;
        v297 = v_fmuladd32x4(v275, *(uint128_t *)&local_208[32], v250);
        v298 = v_fmuladd32x4(v291, v_shuffle32x4(v295, v295, 2, 2, 6, 6), v_fmuladd32x4(v294, v_shuffle32x4(v295, v295, 1, 1, 5, 5), v_fmul32x4(v293, v_shuffle32x4(v296, v296, 0, 0, 0, 0))));
        v299 = *(uint128_t *)&local_208[16];
        v300 = v_fmuladd32x4(v282, v292, v297);
        *(uint128_t *)&local_308[64] = v300;
        v301 = v_fmuladd32x4(v299, v282, v297);
        *(uint128_t *)&local_308[96] = v_fmuladd32x4(v299, v282, v281);
        v302 = v_fmul32x4(v289, v_fsub32x4(v_fmuladd32x4(v276, v288, v300), v258));
        v303 = (uint32_t)v302;
        v304 = v_fmuladd32x4(v291, v_shuffle32x4(v302, v302, 2, 2, 6, 6), v_fmuladd32x4(v294, v_shuffle32x4(v302, v302, 1, 1, 5, 5), v_fmul32x4(v293, v_shuffle32x4(v303, v303, 0, 0, 0, 0))));
        v305 = v_fmul32x4(v289, v_fsub32x4(v_fmuladd32x4(v276, v288, v301), v258));
        v306 = (uint32_t)v305;
        if (!(as_f32((uint32_t)v298) > as_f32((uint32_t)v304))) {
            v307 = v_shuffle32x4(v298, v_fmax_x86_32x4(v304, v298), 4, 1, 2, 3);
        } else {
            v307 = v298;
            v298 = v_shuffle32x4(v298, v304, 4, 1, 2, 3);
        }
        v308 = v_fmuladd32x4(v276, *(uint128_u *)local_338, *(uint128_t *)&local_308[96]);
        v309 = ((uint8_t)(v_fcmp_olt32x4(v304, v298) >> 32) & 1) != 0;
        if (v309) {
            v310 = v304;
        } else {
            v310 = v307;
        }
        if (v309) {
            v311 = v304;
        } else {
            v311 = v298;
        }
        v312 = v_fmuladd32x4(v291, v_shuffle32x4(v305, v305, 2, 2, 6, 6), v_fmuladd32x4(v294, v_shuffle32x4(v305, v305, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v306, v306, 0, 0, 0, 0), v293)));
        v313 = v_fmul32x4(v_fsub32x4(v308, v258), v289);
        v314 = v_shuffle32x4(v307, v310, 0, 5, 2, 3);
        v315 = v_shuffle32x4(v298, v311, 0, 5, 2, 3);
        if (((uint8_t)(v_fcmp_olt32x4(v304, v315) >> 64) & 1) == 0) {
            v314 = v_shuffle32x4(v314, v_fmax_x86_32x4(v304, v314), 0, 1, 6, 3);
        } else {
            v315 = v_shuffle32x4(v315, v304, 0, 1, 6, 3);
        }
        v316 = *(uint128_t *)&local_258[64];
        v317 = (uint32_t)v313;
        v318 = v_shuffle32x4(v316, v316, 2, 2, 6, 6);
        if (!(as_f32((uint32_t)v315) > as_f32((uint32_t)v312))) {
            v314 = v_shuffle32x4(v314, v_fmax_x86_32x4(v312, v314), 4, 1, 2, 3);
        } else {
            v315 = v_shuffle32x4(v315, v312, 4, 1, 2, 3);
        }
        v319 = v_fmuladd32x4(v318, *(uint128_u *)local_338, v301);
        v320 = ((uint8_t)(v_fcmp_olt32x4(v312, v315) >> 32) & 1) != 0;
        if (v320) {
            v321 = v312;
        } else {
            v321 = v314;
        }
        if (v320) {
            v322 = v312;
        } else {
            v322 = v315;
        }
        v323 = v_fmuladd32x4(v291, v_shuffle32x4(v313, v313, 2, 2, 6, 6), v_fmuladd32x4(v294, v_shuffle32x4(v313, v313, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v317, v317, 0, 0, 0, 0), v293)));
        v324 = v_shuffle32x4(v315, v322, 0, 5, 2, 3);
        v325 = v_shuffle32x4(v314, v321, 0, 5, 2, 3);
        v326 = v_fmul32x4(v_fsub32x4(v319, v258), v289);
        if (((uint8_t)(v_fcmp_olt32x4(v312, v324) >> 64) & 1) == 0) {
            v325 = v_shuffle32x4(v325, v_fmax_x86_32x4(v312, v325), 0, 1, 6, 3);
        } else {
            v324 = v_shuffle32x4(v324, v312, 0, 1, 6, 3);
        }
        v327 = *(uint128_t *)&local_308[64];
        v328 = (uint32_t)v326;
        if (!(as_f32((uint32_t)v324) > as_f32((uint32_t)v323))) {
            v325 = v_shuffle32x4(v325, v_fmax_x86_32x4(v323, v325), 4, 1, 2, 3);
        } else {
            v324 = v_shuffle32x4(v324, v323, 4, 1, 2, 3);
        }
        v329 = v_fmuladd32x4(v318, *(uint128_u *)local_338, v327);
        v330 = ((uint8_t)(v_fcmp_olt32x4(v323, v324) >> 32) & 1) != 0;
        if (v330) {
            v331 = v323;
        } else {
            v331 = v325;
        }
        if (v330) {
            v332 = v323;
        } else {
            v332 = v324;
        }
        v333 = v_fmuladd32x4(v291, v_shuffle32x4(v326, v326, 2, 2, 6, 6), v_fmuladd32x4(v294, v_shuffle32x4(v326, v326, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v328, v328, 0, 0, 0, 0), v293)));
        v334 = v_shuffle32x4(v324, v332, 0, 5, 2, 3);
        v335 = v_shuffle32x4(v325, v331, 0, 5, 2, 3);
        v336 = v_fmul32x4(v_fsub32x4(v329, v258), v289);
        if (((uint8_t)(v_fcmp_olt32x4(v323, v334) >> 64) & 1) == 0) {
            v335 = v_shuffle32x4(v335, v_fmax_x86_32x4(v323, v335), 0, 1, 6, 3);
        } else {
            v334 = v_shuffle32x4(v334, v323, 0, 1, 6, 3);
        }
        v337 = (uint32_t)v336;
        if (!(as_f32((uint32_t)v334) > as_f32((uint32_t)v333))) {
            v335 = v_shuffle32x4(v335, v_fmax_x86_32x4(v333, v335), 4, 1, 2, 3);
        } else {
            v334 = v_shuffle32x4(v334, v333, 4, 1, 2, 3);
        }
        v338 = ((uint8_t)(v_fcmp_olt32x4(v333, v334) >> 32) & 1) != 0;
        if (v338) {
            v339 = v333;
        } else {
            v339 = v335;
        }
        if (v338) {
            v340 = v333;
        } else {
            v340 = v334;
        }
        v341 = v_fmuladd32x4(v291, v_shuffle32x4(v336, v336, 2, 2, 6, 6), v_fmuladd32x4(v294, v_shuffle32x4(v336, v336, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v337, v337, 0, 0, 0, 0), v293)));
        v342 = v_shuffle32x4(v335, v339, 0, 5, 2, 3);
        v343 = v_shuffle32x4(v334, v340, 0, 5, 2, 3);
        if (((uint8_t)(v_fcmp_olt32x4(v333, v343) >> 64) & 1) == 0) {
            v342 = v_shuffle32x4(v342, v_fmax_x86_32x4(v333, v342), 0, 1, 6, 3);
        } else {
            v343 = v_shuffle32x4(v343, v333, 0, 1, 6, 3);
        }
        if (!(as_f32((uint32_t)v343) > as_f32((uint32_t)v341))) {
            v342 = v_shuffle32x4(v342, v_fmax_x86_32x4(v341, v342), 4, 1, 2, 3);
        } else {
            v343 = v_shuffle32x4(v343, v341, 4, 1, 2, 3);
        }
        *(uint128_t *)local_338 = v_fmuladd32x4(v318, *(uint128_t *)local_338, *(uint128_u *)&local_308[96]);
        v344 = ((uint8_t)(v_fcmp_olt32x4(v341, v343) >> 32) & 1) != 0;
        if (v344) {
            v345 = v341;
        } else {
            v345 = v342;
        }
        v346 = v_fsub32x4(*(uint128_t *)local_338, v258);
        if (v344) {
            v347 = v341;
        } else {
            v347 = v343;
        }
        v348 = v_fmul32x4(v289, v346);
        v349 = v_shuffle32x4(v342, v345, 0, 5, 2, 3);
        v350 = v_shuffle32x4(v343, v347, 0, 5, 2, 3);
        if (((uint8_t)(v_fcmp_olt32x4(v341, v350) >> 64) & 1) == 0) {
            v349 = v_shuffle32x4(v349, v_fmax_x86_32x4(v341, v349), 0, 1, 6, 3);
        } else {
            v350 = v_shuffle32x4(v350, v341, 0, 1, 6, 3);
        }
        v351 = *(uint128_t *)&local_208[80];
        v352 = (uint32_t)v348;
        if (!(as_f32((uint32_t)v350) > as_f32((uint32_t)v333))) {
            v349 = v_shuffle32x4(v349, v_fmax_x86_32x4(v333, v349), 4, 1, 2, 3);
        } else {
            v350 = v_shuffle32x4(v350, v333, 4, 1, 2, 3);
        }
        v353 = ((uint8_t)(v_fcmp_olt32x4(v333, v350) >> 32) & 1) != 0;
        if (v353) {
            v354 = v333;
        } else {
            v354 = v349;
        }
        if (v353) {
            v355 = v333;
        } else {
            v355 = v350;
        }
        v356 = v_fmuladd32x4(v_shuffle32x4(v348, v348, 2, 2, 6, 6), v291, v_fmuladd32x4(v_shuffle32x4(v348, v348, 1, 1, 5, 5), v294, v_fmul32x4(v_shuffle32x4(v352, v352, 0, 0, 0, 0), v293)));
        v357 = v_shuffle32x4(v350, v355, 0, 5, 2, 3);
        v358 = v_shuffle32x4(v349, v354, 0, 5, 2, 3);
        if (((uint8_t)(v_fcmp_olt32x4(v333, v357) >> 64) & 1) == 0) {
            v358 = v_shuffle32x4(v358, v_fmax_x86_32x4(v333, v358), 0, 1, 6, 3);
        } else {
            v357 = v_shuffle32x4(v357, v333, 0, 1, 6, 3);
        }
        if (!(as_f32((uint32_t)v357) > as_f32((uint32_t)v356))) {
            v358 = v_shuffle32x4(v358, v_fmax_x86_32x4(v356, v358), 4, 1, 2, 3);
        } else {
            v357 = v_shuffle32x4(v357, v356, 4, 1, 2, 3);
        }
        v359 = ((uint8_t)(v_fcmp_olt32x4(v356, v357) >> 32) & 1) != 0;
        if (v359) {
            v360 = v356;
        } else {
            v360 = v358;
        }
        if (v359) {
            v361 = v356;
        } else {
            v361 = v357;
        }
        v362 = v_shuffle32x4(v357, v361, 0, 5, 2, 3);
        v363 = v_shuffle32x4(v358, v360, 0, 5, 2, 3);
        if (((uint8_t)(v_fcmp_olt32x4(v356, v362) >> 64) & 1) == 0) {
            v363 = v_shuffle32x4(v363, v_fmax_x86_32x4(v356, v363), 0, 1, 6, 3);
        } else {
            v362 = v_shuffle32x4(v362, v356, 0, 1, 6, 3);
        }
        v364 = (struct s_142528830_50 *)v99->f0x28_64;
        if (v364 == NULL) {
            v365 = NULL;
        } else {
            v365 = (struct s_142528830_51 *)v364->f0x28_64;
        }
        if (v365->f0x118_16 == 0) {
            v366 = (void *)local_310;
        } else {
            v367 = ((struct s_142528830_54 *)(*(ptr_u *)v365->f0x110_64));
            if (v367 == NULL) {
                v366 = (void *)local_310;
            } else if (v242 != 0) {
                v366 = (void *)local_310;
            } else {
                v366 = (void *)local_310;
                if (*(uint32_u *)(v367->f0x10_64 + 28) == 7) {
                    v363 = v_fadd32x4(v363, u128(0x4000000040000000, 0x40000000));
                    v362 = v_fadd32x4(v362, u128(0xc0000000c0000000, 0x80000000c0000000));
                }
            }
        }
        v368 = v_fsub32x4(v363, v362);
        v369 = (uint32_t)v368;
        v370 = movemask32x4(v_fcmp_olt32x4(v_shuffle32x4(v369, v369, 0, 0, 0, 0), v_shuffle32x4(v368, v368, 2, 2, 6, 6)));
        v371 = *(uint128_t *)v99;
        if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v371, 0)) & 7) == 0) {
            v372 = *(uint32_u *)&g_14abbef40;
            if (v372 - v99->f0x1038_32 < *(uint32_u *)&g_149e42248) {
                v373 = *(uint64_u *)&g_146df5b88;
                v374 = *(uint32_u *)local_314;
                v375 = (uint64_t)(uint32_t)v373 * 0x5cdcfaa7 + (v373 >> 32);
                v376 = (uint64_t)(uint32_t)v375 * 0x5cdcfaa7 + (v375 >> 32);
                v377 = 3.051851e-5f * *(float_u *)&g_149e4223c;
                v378 = (float)(int32_t)((uint32_t)v375 & 0x7fff) * 3.051851e-5f * *(float_u *)(g_149e42234 + ((uint64_t)v374 << 2));
                *(uint64_u *)&g_146df5b88 = v376;
                v379 = v377 * (float)(int32_t)((uint32_t)v376 & 0x7fff);
                if (v370 == 0) {
                    v380 = as_f32((uint32_t)v_shuffle64x2(v363, v363, 1, 2));
                    v381 = as_f32((uint32_t)v_shuffle64x2(v362, v362, 1, 2));
                    v382 = v_shuffle32x4(v371, insert128(v318, as_u32(v378 + as_f32((uint32_t)v371)), 0, 32), 4, 1, 2, 3);
                    v383 = *(uint128_t *)&local_308[128];
                    v384 = v_shuffle64x2(v371, v371, 1, 2);
                    if (!((v381 + v380) * 0.5f > as_f32((uint32_t)v371))) {
                        v385 = as_f32((uint32_t)v384) + v379;
                        if (v374 != 0) {
                            v386 = insert128(v384, as_u32(v385), 0, 32);
                        } else {
                            v386 = insert128(v384, as_u32(f32_max_x86(v385, v380)), 0, 32);
                        }
                    } else {
                        v387 = as_f32((uint32_t)v384) - v379;
                        if (v374 != 0) {
                            v386 = insert128(v384, as_u32(v387), 0, 32);
                        } else {
                            v386 = insert128(v384, as_u32(f32_min_x86(v387, v381)), 0, 32);
                        }
                    }
                    v388 = v_shuffle32x4(v382, v386, 0, 1, 4, 3);
                } else {
                    v383 = *(uint128_t *)&local_308[128];
                    v389 = v_shuffle32x4(v371, insert128(v318, as_u32(v378 + as_f32((uint32_t)v_shuffle64x2(v371, v371, 1, 2))), 0, 32), 0, 1, 4, 3);
                    if (__builtin_expect(!!(!((as_f32((uint32_t)v362) + as_f32((uint32_t)v363)) * 0.5f > as_f32((uint32_t)v371))), 0)) {
                        v390 = as_f32((uint32_t)v371) + v379;
                        if (v374 != 0) {
                            v391 = insert128(v371, as_u32(v390), 0, 32);
                        } else {
                            v391 = insert128(v371, as_u32(f32_max_x86(v390, as_f32((uint32_t)v363))), 0, 32);
                        }
                    } else {
                        v392 = as_f32((uint32_t)v371) - v379;
                        if (v374 != 0) {
                            v391 = insert128(v371, as_u32(v392), 0, 32);
                        } else {
                            v391 = insert128(v371, as_u32(f32_min_x86(v392, as_f32((uint32_t)v362))), 0, 32);
                        }
                    }
                    v388 = v_shuffle32x4(v389, v391, 4, 1, 2, 3);
                }
                v393 = v_shuffle32x4(v388, v362, 0, 5, 2, 3);
                v394 = v372;
                goto L_b286;
            }
        }
        if (*(uint8_t *)local_344 == 0) {
            v395 = sub_144ef6280(v4->f0x9c_32);
            if (v395 == 0 || ((*(uint8_t *)(v395 + 60) & 2) == 0 && (*(uint8_t *)(v395 + 200) & 2) == 0)) {
                v396 = (void *)local_320;
                v397 = *(uint32_u *)&local_308[92];
                local_128 = v363;
                local_138 = v362;
                local_148 = *(uint128_t *)v396;
                if ((uint8_t)sub_141752720(v99, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_308[120])), v277, local_308, ((uint64_t)(&local_148)), ((uint64_t)(v366)), ((uint64_t)(&local_138)), ((uint64_t)(&local_128)), v397) != 0) {
                    if (*(uint8_t *)&local_308[112] != 0) {
                        v398 = *(uint128_t *)local_308;
                        v399 = *(uint128_t *)&local_308[16];
                        v400 = *(uint128_t *)&local_308[32];
                        v401 = *(uint128_t *)&local_308[48];
                        v402 = v_shuffle32x4(v398, v398, 1, 2, 4, 7);
                        v403 = v_shuffle32x4(v399, v399, 2, 0, 5, 7);
                        v404 = v_shuffle32x4(v398, v398, 2, 0, 5, 7);
                        v405 = v_shuffle32x4(v399, v399, 1, 2, 4, 7);
                        v406 = v_shuffle32x4(v400, v400, 2, 0, 5, 7);
                        v407 = v_shuffle32x4(v400, v400, 1, 2, 4, 7);
                        v408 = v_fmuladd32x4(v_fneg32x4(v405), v404, v_fmul32x4(v402, v403));
                        v409 = v_fmuladd32x4(v_fneg32x4(v407), v403, v_fmul32x4(v405, v406));
                        v410 = v_fmuladd32x4(v_fneg32x4(v402), v406, v_fmul32x4(v404, v407));
                        v411 = v_shuffle32x4(v_fmul32x4(v408, v400), 0, 0, 1, 2, 7);
                        v412 = v_fadd32x4(v_shuffle32x4(v411, v411, 0, 2, 4, 6), v_shuffle32x4(v411, v411, 1, 3, 5, 7));
                        v413 = v_fadd32x4(v_shuffle32x4(v412, v412, 0, 2, 4, 6), v_shuffle32x4(v412, v412, 1, 3, 5, 7));
                        v414 = rcpps(v413);
                        v415 = v_shuffle32x4(v409, v408, 0, 4, 1, 5);
                        v416 = v_shuffle32x4(v410, 0, 0, 4, 1, 5);
                        v417 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v414, v413, u128(0xbf800000bf800000, 0xbf800000bf800000)), v414, v_fneg32x4(v414)), v_fsub32x4(v401, *(uint128_u *)v366));
                        v418 = (uint32_t)v417;
                        v419 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v409, v408, 2, 6, 3, 7), v_shuffle32x4(v410, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v417, v417, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v415, v416, 2, 6, 3, 7), v_shuffle32x4(v417, v417, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v418, v418, 0, 0, 0, 0), v_shuffle32x4(v415, v416, 0, 4, 1, 5))));
                        v420 = (uint32_t)v419;
                        v421 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)*(uint128_t *)&local_258[48]), as_f32((uint32_t)v_shuffle64x2(v419, v419, 1, 2))));
                        *(uint128_t *)v366 = v_fmuladd32x4(v400, v_shuffle32x4(v421, v421, 0, 0, 0, 0), v_fmuladd32x4(v399, v_shuffle32x4(v419, v419, 1, 1, 5, 5), v_fmuladd32x4(v398, v_shuffle32x4(v420, v420, 0, 0, 0, 0), v401)));
                    }
                    return ((uint64_t)v277 & 0xffffffffffffff00) | 1;
                }
            }
        }
        *(uint128_t *)local_278 = v351;
        v422 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(v351, 0)) & 7;
        if (v422 != 7) {
            v423 = (uint32_t)v351;
            *(uint128_t *)local_278 = v_fmuladd32x4(v_shuffle32x4(v351, v351, 2, 2, 6, 6), *(uint128_u *)&local_308[32], v_fmuladd32x4(v_shuffle32x4(v351, v351, 1, 1, 5, 5), *(uint128_u *)&local_308[16], v_fmuladd32x4(*(uint128_t *)local_308, v_shuffle32x4(v423, v423, 0, 0, 0, 0), *(uint128_u *)&local_308[48])));
        }
        v424 = *(uint128_t *)v23;
        local_188 = *(uint128_t *)(local_340 + 112);
        sub_144dc3790(&local_188, &local_158);
        v425 = local_158;
        local_1a8 = v424;
        local_198 = v425;
        v426 = sub_141535d40(&local_198, &local_1a8);
        v427 = sub_141535b90(v99, v426, v4, (uint8_t)((*(uint32_u *)(a2 + 216) & 0x40) >> 6));
        v428 = *(uint32_u *)local_314;
        if (v244 != 0 && *(uint8_t *)&g_149e42251 == 1 && *(uint8_t *)(local_340 + 48) == 3) {
            if ((uint8_t)sub_144e52850(*(uint32_u *)(local_340 + 156)) != 0) {
                v429 = insert128(v427, as_u32(as_f32((uint32_t)v427) + as_f32((uint32_t)v427)), 0, 32);
                if (v422 != 7) {
                    v430 = (struct s_140a8c420_0 *)local_340;
                    v431 = (uint32_t)(as_f32((uint32_t)v351) > 0.0f) + 1;
                } else {
                    v430 = (struct s_140a8c420_0 *)local_340;
                    v431 = sub_141280730(((struct s_140051d40_34 *)(*(uint64_u *)&local_308[120])), v430);
                }
                if ((uint8_t)sub_140a8c420(v430, local_308, ((struct s_140005a50_0 *)(local_278)), v429, (uint32_t)v431) != 0) {
                    v432 = *(uint128_t *)local_308;
                    v433 = *(uint128_t *)&local_308[16];
                    v434 = *(uint128_t *)&local_308[32];
                    v435 = v_shuffle32x4(v432, v432, 1, 2, 4, 7);
                    v436 = v_shuffle32x4(v433, v433, 2, 0, 5, 7);
                    v437 = v_shuffle32x4(v432, v432, 2, 0, 5, 7);
                    v438 = v_shuffle32x4(v433, v433, 1, 2, 4, 7);
                    v439 = v_shuffle32x4(v434, v434, 1, 2, 4, 7);
                    v440 = v_shuffle32x4(v434, v434, 2, 0, 5, 7);
                    v441 = v_fmuladd32x4(v_fneg32x4(v438), v437, v_fmul32x4(v435, v436));
                    v442 = v_fmuladd32x4(v_fneg32x4(v435), v440, v_fmul32x4(v439, v437));
                    v443 = v_fmuladd32x4(v_fneg32x4(v439), v436, v_fmul32x4(v438, v440));
                    v444 = v_shuffle32x4(v_fmul32x4(v441, v434), 0, 0, 1, 2, 7);
                    v445 = v_fadd32x4(v_shuffle32x4(v444, v444, 0, 2, 4, 6), v_shuffle32x4(v444, v444, 1, 3, 5, 7));
                    v446 = v_fadd32x4(v_shuffle32x4(v445, v445, 0, 2, 4, 6), v_shuffle32x4(v445, v445, 1, 3, 5, 7));
                    v447 = rcpps(v446);
                    v448 = v_shuffle32x4(v442, 0, 0, 4, 1, 5);
                    v449 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v447, v446, u128(0xbf800000bf800000, 0xbf800000bf800000)), v447, v_fneg32x4(v447)), v_fsub32x4(*(uint128_t *)&local_308[48], *(uint128_u *)local_278));
                    v450 = v_shuffle32x4(v443, v441, 0, 4, 1, 5);
                    v451 = (uint32_t)v449;
                    v393 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v443, v441, 2, 6, 3, 7), v_shuffle32x4(v442, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v449, v449, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v450, v448, 2, 6, 3, 7), v_shuffle32x4(v449, v449, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v451, v451, 0, 0, 0, 0), v_shuffle32x4(v450, v448, 0, 4, 1, 5))));
                    if (*(uint8_t *)&local_308[112] != 0) {
                        v452 = *(uint128_t *)&local_258[48];
                        v393 = v_shuffle32x4(v393, insert128(v452, as_u32(f32_max_x86(as_f32((uint32_t)v452), as_f32((uint32_t)v_shuffle64x2(v393, v393, 1, 2)))), 0, 32), 0, 1, 4, 3);
                    }
                    v383 = *(uint128_t *)&local_308[128];
                    v394 = *(uint32_u *)&g_14abbef40;
                    goto L_b286;
                }
            }
        }
        if (v428 == 0) {
            v453 = v_shuffle32x4(v363, v362, 2, 0, 6, 4);
        } else {
            v454 = *(uint128_t *)&local_308[16];
            v455 = *(uint128_t *)local_308;
            v456 = *(uint128_t *)&local_308[48];
            v457 = *(uint128_t *)&local_308[32];
            v458 = v_shuffle32x4(v454, v454, 2, 0, 5, 7);
            v459 = v_shuffle32x4(v454, v454, 1, 2, 4, 7);
            v460 = v_shuffle32x4(v457, v457, 1, 2, 4, 7);
            v461 = v_shuffle32x4(v457, v457, 2, 0, 5, 7);
            v462 = v_shuffle32x4(v455, v455, 1, 2, 4, 7);
            v463 = v_shuffle32x4(v455, v455, 2, 0, 5, 7);
            v464 = v_fmuladd32x4(v_fneg32x4(v459), v463, v_fmul32x4(v462, v458));
            v465 = v_fmuladd32x4(v_fneg32x4(v462), v461, v_fmul32x4(v460, v463));
            v466 = v_fmuladd32x4(v_fneg32x4(v460), v458, v_fmul32x4(v461, v459));
            v467 = v_shuffle32x4(v_fmul32x4(v464, v457), 0, 0, 1, 2, 7);
            v468 = v_fadd32x4(v_shuffle32x4(v467, v467, 0, 2, 4, 6), v_shuffle32x4(v467, v467, 1, 3, 5, 7));
            v469 = v_fadd32x4(v_shuffle32x4(v468, v468, 0, 2, 4, 6), v_shuffle32x4(v468, v468, 1, 3, 5, 7));
            v470 = rcpps(v469);
            v471 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v470, v469, u128(0xbf800000bf800000, 0xbf800000bf800000))), v470, v470);
            v472 = v_shuffle32x4(v465, 0, 0, 4, 1, 5);
            v473 = v_fmul32x4(v471, v_fsub32x4(*(uint128_t *)local_320, v456));
            v474 = v_shuffle32x4(v466, v464, 0, 4, 1, 5);
            v475 = v_shuffle32x4(v_shuffle32x4(v466, v464, 2, 6, 3, 7), v_shuffle32x4(v465, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v476 = v_shuffle32x4(v474, v472, 0, 4, 1, 5);
            v477 = v_shuffle32x4(v474, v472, 2, 6, 3, 7);
            v478 = (uint32_t)v473;
            v479 = v_fmuladd32x4(v475, v_shuffle32x4(v473, v473, 2, 2, 6, 6), v_fmuladd32x4(v477, v_shuffle32x4(v473, v473, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v478, v478, 0, 0, 0, 0), v476)));
            v480 = v_fmul32x4(v471, v_fsub32x4(*(uint128_t *)v366, v456));
            v481 = (uint32_t)v480;
            v482 = v_shuffle32x4(v363, v362, 2, 0, 6, 4);
            v483 = v_fsub32x4(v_fmuladd32x4(v475, v_shuffle32x4(v480, v480, 2, 2, 6, 6), v_fmuladd32x4(v477, v_shuffle32x4(v480, v480, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v481, v481, 0, 0, 0, 0), v476))), v479);
            v484 = v_shuffle32x4(v_fmul32x4(v483, v483), 0, 0, 1, 2, 7);
            v485 = v_fadd32x4(v_shuffle32x4(v484, v484, 0, 2, 4, 6), v_shuffle32x4(v484, v484, 1, 3, 5, 7));
            v486 = v_fadd32x4(v_shuffle32x4(v485, v485, 0, 2, 4, 6), v_shuffle32x4(v485, v485, 1, 3, 5, 7));
            v487 = rsqrtps(v486);
            v488 = v_fsub32x4(v362, v479);
            v489 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v487, v487), v486), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v487, v487), v483), v_shuffle32x4(v488, v488, 1, 1, 5, 5), v479);
            v490 = *(float_u *)&g_149e4222c;
            v491 = v_shuffle32x4(v489, v489, 2, 0, 6, 4);
            v492 = (uint128_t)as_u32(f32_max_x86(*(float_u *)&local_308[92] - v490, 0.0f) * 0.5f / (*(float_u *)&g_149e42230 - v490));
            v493 = v_fmul32x4(v_shuffle32x4(v492, v492, 0, 0, 0, 0), v_shuffle32x4(v368, v368, 2, 0, 6, 7));
            v494 = (uint64_t)v493;
            v495 = v_shuffle32x4(v_fsub32x4(v491, v_shuffle64x2(v494, v494, 0, 0)), v_fadd32x4(v491, v493), 4, 5, 2, 3);
            v453 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v482, v495), v_fcmp_olt32x4(v495, v482), 4, 5, 2, 3), v495, v482);
        }
        v496 = *(uint64_u *)&g_146df5b88;
        v383 = *(uint128_t *)&local_308[128];
        v497 = (uint64_t)(uint32_t)v496 * 0x5cdcfaa7 + (v496 >> 32);
        v498 = (uint32_t)v497 & 0x7fff;
        v499 = (uint64_t)(uint32_t)v497 * 0x5cdcfaa7 + (v497 >> 32);
        *(uint64_u *)&g_146df5b88 = v499;
        v500 = (float)(int32_t)((uint32_t)v499 & 0x7fff);
        if (v370 == 0) {
            v501 = as_f32((uint32_t)v_shuffle32x4(v453, v453, 3, 3, 7, 7));
            v502 = insert128(v342, as_u32(f32_fma((as_f32((uint32_t)v_shuffle32x4(v453, v453, 1, 1, 3, 3)) - v501) * 3.051851e-5f, v500, v501)), 0, 32);
            if (v498 <= 0x3ffe) {
                v453 = v_shuffle64x2(v453, v453, 1, 2);
            }
            v503 = v_shuffle32x4(v502, v453, 0, -1, 4, -1);
        } else {
            v504 = as_f32((uint32_t)v_shuffle64x2(v453, v453, 1, 2));
            v505 = insert128(v342, as_u32(f32_fma((as_f32((uint32_t)v453) - v504) * 3.051851e-5f, v500, v504)), 0, 32);
            if (v498 < 0x3fff) {
                v506 = v_shuffle32x4(v453, v453, 3, 3, 7, 7);
            } else {
                v506 = v_shuffle32x4(v453, v453, 1, 1, 3, 3);
            }
            v503 = v_shuffle32x4(v506, v505, 0, -1, 4, -1);
        }
        v393 = v_shuffle32x4(v503, v362, 0, 5, 2, 3);
        v394 = *(uint32_u *)&g_14abbef40;
    L_b286:
        *(uint128_t *)v99 = v393;
        v99->f0xc_32 = 0;
        v99->f0x1038_32 = v394;
        v507 = (uint32_t)v393;
        v508 = (void *)local_320;
        v509 = v_fmuladd32x4(v_shuffle32x4(v393, v393, 2, 2, 6, 6), *(uint128_u *)&local_308[32], v_fmuladd32x4(v_shuffle32x4(v393, v393, 1, 1, 5, 5), *(uint128_u *)&local_308[16], v_fmuladd32x4(*(uint128_t *)local_308, v_shuffle32x4(v507, v507, 0, 0, 0, 0), *(uint128_u *)&local_308[48])));
        *(uint128_t *)v366 = v509;
        v510 = *(uint128_t *)v508;
        v511 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v509, v510), v383), 0, 0, 1, 2, 7);
        v512 = v_fadd32x4(v_shuffle32x4(v511, v511, 0, 2, 4, 6), v_shuffle32x4(v511, v511, 1, 3, 5, 7));
        if (0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v512, v512, 0, 2, 4, 6), v_shuffle32x4(v512, v512, 1, 3, 5, 7)))) {
            *(uint128_t *)v366 = v_fadd32x4(v510, v383);
        }
        v63 = 0;
    }
    return v63;
}

void sub_14252ac20(struct s_14252ac20_0 *a1, struct s_14252ac20_1 *a2, struct s_14252ac20_2 *a3)
{
    struct s_14252ac20_32 *v1;
    uint8_t v2;
    uint8_t local_48[16];
    uint8_t local_38[32];

    a1->f0x94_8 = a1->f0x94_8 | 0x80;
    if (a2 == NULL) {
        return;
    }
    *(ptr_u *)local_48 = a2;
    *(ptr_u *)&local_48[8] = a1;
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_38[8] = (void *)sub_14252e850;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    if (a2->f0x30_8 != 3) {
        return;
    }
    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
        sub_14128acf0(((struct class_1462064c0 *)(sub_144e29d40(a1->f0x9c_32))), 1);
    }
    if (a3 == NULL) {
        return;
    }
    v1 = (struct s_14252ac20_32 *)sub_1450ab0f0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 1, 307, 0xe9002730);
    } else if (*(int8_t *)(a3->f0x10_64 + 362) <= -1) {
        v2 = atomic_add8((uint64_t)&v1->f0x49_8, 1);
        *(uint32_u *)&g_14925496c = *(uint32_u *)&g_14925496c + 1;
    }
    return;
}

uint128_t sub_14252ad00(struct s_14252ad00_0 *a1, struct s_14252ad00_1 *a2)
{
    struct s_14252ad00_32 *v1;
    struct s_14252ad00_33 *v2;
    struct s_14252ad00_34 *v3;
    bool v4;
    uint128_t v5, v21, v22, v23, v24, v25, v26, v27, v28, v29;
    struct s_14252ad00_36 *v6;
    uint32_t v7, v8, v31;
    uint64_t v9, v17, v32;
    v256_t v10, v11, v12, v13, v14, v15;
    uint16_t v16;
    struct s_14252ad00_38 *v18, *v20;
    void *v19, *v30;
    uint32_t local_1204;
    uint64_t local_1200;
    uint128_t local_11f8;
    uint128_t local_11e8;
    uint8_t local_11d8[40];
    uint8_t local_11b0[1224];
    uint8_t local_ce8[40];
    uint8_t local_cc0[1133];
    uint8_t local_848[400];
    uint8_t local_6b8[572];
    uint8_t local_478[1024];

    __chkstk();
    v1 = (struct s_14252ad00_32 *)sub_1419c5f10(((struct s_1400016d0_33 *)(a2->f0x50_64)));
    v2 = (struct s_14252ad00_33 *)a1->f0x28_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_14252ad00_34 *)v2->f0x28_64;
    }
    v4 = v1 == NULL;
    if (v4) {
        v5 = 0;
    } else if ((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0) {
        v5 = 0;
    } else {
        v5 = *(uint32_u *)(v3->f0x10_64 + 280);
    }
    if ((uint8_t)sub_1450e1330(v2, 213) == 0 || a1->f0x14_32 == *(uint32_u *)(v2->f0x28_64 + 56)) {
        if (__builtin_expect(!!((uint8_t)sub_1450e1330(v2, 23) == 0), 0)) {
            return v5;
        }
        if (!v4) {
            v6 = (struct s_14252ad00_36 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7540)(v1->f0x9c_32, 23);
            if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
                v7 = v1->f0xa0_32;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v7, v7 >> 16) != 0) {
                    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v5)), insert128(v5, as_u32(f32_min_x86(as_f32((uint32_t)v5), 0.35f)), 0, 32), u128(0x3eb333333eb33333, 0x3eb333333eb33333));
                }
            }
            if (v6 != NULL && (v6->f0x10_8 & 0x20) != 0 && v6->f0x898_64 != 0) {
                return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v5)), insert128(v5, as_u32(f32_min_x86(as_f32((uint32_t)v5), 0.35f)), 0, 32), u128(0x3eb333333eb33333, 0x3eb333333eb33333));
            }
        }
        sub_141da9f80(a1, a2, &local_1200, local_478, ((uint64_t)(&local_1204)));
        *(uint32_u *)&local_848[368] = 0;
        *(uint128_u *)&local_848[376] = 0;
        *(ptr_u *)&local_848[392] = local_6b8;
        *(uint32_u *)&local_848[384] = 6;
        *(uint64_u *)&local_6b8[48] = 128;
        *(uint32_u *)&local_6b8[568] = 0;
        sub_1451ae520(((struct s_14010a590_0 *)(local_11d8)));
        if (*(uint8_t *)(*(uint64_u *)local_11d8 + 30) != 3) {
            memcpy(local_ce8, local_11d8, 1264);
        } else {
            v8 = *(uint32_u *)&local_11d8[36];
            *(v256_u *)local_ce8 = *(v256_u *)local_11d8;
            *(uint64_u *)&local_ce8[32] = 256;
            if (v8 != 0) {
                v9 = (uint64_t)v8 << 2;
                if (v8 >= 257) {
                    *(uint32_u *)&local_ce8[32] = v8;
                }
                memcpy(local_cc0, local_11b0, v9);
                *(uint32_u *)&local_ce8[36] = v8;
            }
            v10 = *(v256_u *)&local_11b0[1024];
            v11 = *(v256_u *)&local_11b0[1101];
            v12 = *(v256_u *)&local_11b0[1088];
            *(v256_u *)&local_cc0[1056] = *(v256_u *)&local_11b0[1056];
            v13 = *(v256_u *)&local_11b0[1144];
            *(v256_u *)&local_cc0[1101] = v11;
            *(v256_u *)&local_cc0[1088] = v12;
            *(v256_u *)&local_cc0[1024] = v10;
            v14 = *(v256_u *)&local_11b0[1176];
            *(v256_u *)local_848 = v13;
            v15 = *(v256_u *)&local_11b0[1192];
            *(v256_u *)&local_848[32] = v14;
            *(v256_u *)&local_848[48] = v15;
        }
        *(ptr_u *)local_ce8 = local_848;
        *(uint64_u *)&local_11d8[16] = 0;
        *(uint128_t *)local_11d8 = 0;
        *(uint64_u *)&local_11d8[24] = 0x1ffffffff;
        *(uint32_u *)&local_11d8[32] = 0;
        *(uint8_t *)&local_11d8[36] = 0;
        *(ptr_u *)&local_848[376] = local_11d8;
        sub_144ec6720();
        v16 = *(uint16_u *)&local_11d8[28];
        v17 = (uint32_t)v16 << 6;
        v18 = (struct s_14252ad00_38 *)sub_144f97130(v17);
        if (v16 != 0 && v18 != NULL) {
            v19 = ((char *)((void *)v18)) + v17;
            v20 = v18;
            do {
                *(v256_u *)(((char *)((void *)v20)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v20 = v256(0, 0, 0, 0);
                v20->f0x20_64 = 0xffffffff00000000;
                v20->f0x28_16 = 0xffff;
                v20 = ((struct s_1400dd220_37 *)(((char *)((void *)v20)) + 64));
            } while (v20 != v19);
        }
        *(ptr_u *)local_11d8 = v18;
        sub_144ec6670();
        *(uint8_t *)&local_11d8[36] = 1;
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_ce8)), ((void *)(*(uint64_u *)local_11d8)), *(uint16_u *)&local_11d8[28], 0);
        *(ptr_u *)(*(uint64_u *)local_ce8 + 16) = local_11d8;
        v21 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a2)) + 448), insert128(v5, as_u32(as_f32((uint32_t)v5) + a2->f0x1c8_f32), 0, 32), 0, 1, 4, 3);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = v_fcmp_olt32x4(0, v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
        v27 = sub_141f83a30(a1, v1, a2->f0xfc_32);
        v28 = *(uint128_t *)(((char *)((void *)a2)) + 400);
        v29 = (uint128_t)as_u32(as_f32((uint32_t)v27) * 0.5f);
        v30 = (void *)sub_144febb80(local_ce8);
        local_11e8 = v28;
        local_11f8 = v_fmuladd32x4(v26, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v28);
        sub_1451ae4b0(v30, &local_11e8, &local_11f8);
        v31 = local_1204;
        *(uint64_u *)&local_cc0[1096] = local_1200;
        sub_1451ae770(((struct s_140095710_0 *)(local_ce8)), local_478, v31, 0);
        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_ce8)), 0) != 0) {
            if (4.0f > *(float_u *)(*(uint64_u *)local_11d8 + 8) - a2->f0x198_f32) {
                v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v5)), insert128(v5, as_u32(f32_min_x86(as_f32((uint32_t)v5), 0.35f)), 0, 32), u128(0x3eb333333eb33333, 0x3eb333333eb33333));
            }
        }
        sub_144e510e0(((struct class_1463708a0 *)(local_11d8)));
        *(uint64_u *)&local_6b8[48] = 128;
        *(uint32_u *)&local_848[388] = 0;
        v32 = *(uint64_u *)&local_848[392];
        if (__builtin_expect(!!((uint64_t)local_6b8 != v32 && v32 != 0), 0)) {
            sub_144d9c130(v32);
        }
        *(uint32_u *)&local_848[384] = 6;
        *(uint64_u *)&local_848[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_ce8)));
    } else if ((uint8_t)sub_142c89a80(v1, local_ce8) != 0) {
        v5 = *(uint32_u *)local_ce8;
    }
    return v5;
}

int32_t sub_14252b250(struct s_14252b250_0 *a1, struct s_14252b250_1 *a2)
{
    void *v1, *v44;
    struct s_14252b250_32 *v2, *v28;
    uint64_t v3, v4, v9, v14, v45;
    bool v5;
    struct s_14252b250_33 *v6;
    uint8_t v7, v27;
    uint16_t v8;
    uint128_t v10, v11, v13, v18, v19, v20, v21, v22, v23, v24, v25, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v42, v43;
    struct s_14252b250_34 *v12;
    uint32_t v15;
    struct s_14252b250_36 *v16, *v17;
    float v26, v39, v40, v41;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = ((char *)((void *)a2)) + 480;
    *(uint128_t *)v1 = 0;
    v2 = (struct s_14252b250_32 *)a2->f0x170_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = ((uint64_t)(sub_1419c5f10(((struct s_1400016d0_33 *)(a2->f0x50_64)))));
        v5 = v4 == 0;
        if (v5) {
            v6 = NULL;
        } else {
            v6 = (struct s_14252b250_33 *)sub_144dd7540(*(uint32_u *)(v4 + 156));
        }
        v7 = v2->f0x30_8;
        if ((v7 & 0xfe) != 2) {
            if (((v6 == NULL) | (v7 != 1)) != 0) {
                v3 = 0;
            } else {
                v8 = v6->f0x10_32;
                if (((uint8_t)v8 & 0x20) == 0 || v6->f0x898_64 == 0) {
                    if ((v8 >> 11) & 1) {
                        if (v6->f0x8e8_64 != 0) {
                            v9 = 0;
                            v10 = 0;
                            *(uint128_t *)v1 = v10;
                            v3 = (v9 & 0xffffffffffffff00) | 1;
                        } else {
                            v3 = 0;
                        }
                    } else {
                        v3 = 0;
                    }
                } else {
                    v11 = 0;
                    *(uint128_t *)v1 = v11;
                    v3 = (v4 & 0xffffffffffffff00) | 1;
                }
            }
        } else {
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v2->f0x9c_32))), &local_d8);
            *(uint128_t *)v1 = local_d8;
            v12 = (struct s_14252b250_34 *)sub_1406bc060(a1);
            if ((uint8_t)sub_1450e1330(((void *)(a1->f0x28_64)), 146) != 0 || (*(uint8_t *)(v12->f0x10_64 + 364) & 0x10) != 0) {
                if (v5) {
                    v13 = 0;
                } else {
                    if (v6 == NULL) {
                        v14 = *(uint32_u *)(v4 + 156);
                    } else {
                        v15 = v6->f0x10_32;
                        v16 = (struct s_14252b250_36 *)v6->f0x898_64;
                        if (!(((v16 != NULL) & ((uint8_t)v15 >> 5)) == 1)) {
                            v17 = (struct s_14252b250_36 *)v6->f0x8e8_64;
                            if (((v17 != NULL) & (uint8_t)(v15 >> 11)) != 1) {
                                v14 = *(uint32_u *)(v4 + 156);
                            } else {
                                v14 = v17->f0x9c_32;
                            }
                        } else {
                            v14 = v16->f0x9c_32;
                        }
                    }
                    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v14))), &local_d8);
                    v13 = local_d8;
                }
                v18 = *(uint128_t *)v1;
                v19 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v20 = v_shuffle32x4(v_fmul32x4(v18, v13), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v25 = rsqrtps(v23);
                v26 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v23)));
                if (__builtin_expect(!!(v5 || !(v26 > 25.0f)), 0)) {
                    v27 = 0;
                } else {
                    v28 = (struct s_14252b250_32 *)a2->f0x170_64;
                    local_b8 = *(uint128_t *)(((char *)((void *)v28)) + 112);
                    sub_144dc3790(&local_b8, &local_d8);
                    v29 = *(uint128_t *)(v4 + 80);
                    v30 = v_fmuladd32x4(v18, u128(0x3f0000003f000000, 0x3f0000003f000000), local_d8);
                    v31 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    v34 = rsqrtps(v33);
                    local_c8 = *(uint128_t *)(v4 + 112);
                    sub_144dc3790(&local_c8, &local_d8);
                    v35 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v_fmul32x4(v29, v_fsub32x4(v30, local_d8))), 0, 0, 1, 2, 7);
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    v4 = (uint64_t)&local_d8;
                    v27 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                }
                v3 = (v4 & 0xffffffffffffff00) | 1;
                if (0.0f > as_f32((uint32_t)v24) && v27 == 0) {
                    v37 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
                    v40 = as_f32(rsqrtss(as_u32(v39)));
                    v41 = v26 * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v39) & as_u32(f32_fma(f32_fma(v40 * v40 * v39, -0.5f, 0.5f), v40, v40) * v39));
                    v42 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v41), 0, 32), insert128(v24, as_u32(as_f32((uint32_t)v24) / v41), 0, 32), v24)), 0.7f, 1.0f));
                    v43 = v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v18);
                    *(uint128_t *)v1 = v43;
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                }
            } else {
                v3 = 0;
            }
        }
    }
    if ((int8_t)a2->f0xd8_8 >= 0) {
        v44 = (void *)a1->f0x28_64;
        if ((uint8_t)sub_1450e1330(v44, 15) == 0) {
            v45 = sub_1450e1330(v44, 23);
            v3 = (uint32_t)((v45 & 0xffffffffffffff00) | ((uint8_t)v45 | (uint8_t)v3));
        }
    }
    return v3;
}

void sub_14252b650(struct s_14252b650_0 *a1, struct s_14252b650_1 *a2)
{
    struct s_14252b650_32 *v1;
    uint128_t v2, v25, v26, v27, v28, v29, v30, v33, v34, v35, v36, v38, v42, v43, v44, v47, v53, v54,
        v55, v56, v57, v60, v75, v85, v93, v94, v95, v96, v97, v111, v112, v113, v114, v115, v116, v117,
        v128, v129, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161;
    bool v3, v18, v68, v77, v123;
    void *v4, *v52, *v99, *v110, *v119;
    uint8_t v5, v6, v7, v8, v19, v67, v83, v86, v89;
    uint64_t v9, v10, v11, v13, v16, v21, v49, v65, v76, v82, v87, v105, v107;
    int32_t v12, v17, v20, v41, v70, v98, v122;
    struct s_14252b650_33 *v14;
    struct s_14252b650_34 *v15;
    struct s_1400b25e0_0 *v22;
    struct s_14252b650_62 *v23;
    struct s_14252b650_63 *v24;
    struct s_14252b650_37 *v31, *v101;
    float v32, v37, v39, v40, v45, v46, v61, v62, v66, v71, v73, v74, v78, v79, v81, v84, v90, v91, v92,
        v103, v104, v127, v130, v131, v132, v133, v136;
    struct s_14252b650_40 *v48;
    struct s_14252b650_41 *v50;
    int32_t v51, v109;
    struct s_14252b650_42 *v58;
    struct s_14252b650_43 *v59;
    struct s_14252b650_51 *v63;
    struct s_14252b650_52 *v64;
    struct s_14252b650_53 *v69;
    struct s_14252b650_54 *v72;
    struct s_14252b650_55 *v80, *v88;
    struct s_14252b650_38 *v100;
    struct s_14252b650_39 *v102;
    struct s_14252b650_47 *v106;
    struct s_14252b650_48 *v108;
    uint16_t v118;
    struct s_14252b650_49 *v120;
    struct s_14252b650_46 *v121;
    struct s_14252b650_59 *v124, *v126, *v134;
    struct s_14252b650_57 *v125;
    struct s_14252b650_60 *v135;
    uint64_t local_160;
    uint8_t local_158[8];
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint32_t local_10c;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_14252b650_32 *)sub_1419c5f10(((struct s_1400016d0_33 *)(a2->f0x50_64)));
    v2 = sub_141f83a30(a1, v1, a2->f0xfc_32);
    local_160 = (uint64_t)a1;
    v3 = v1 == NULL;
    if (v3) {
        a2->f0x1d8_8 = 1;
        if ((int8_t)a2->f0xd8_8 < 0) {
            a2->f0x1d0_32 = 0x3f800000;
            goto L_b100;
        }
        v4 = ((char *)((void *)a2)) + 472;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
    } else {
        v9 = sub_144e238f0(v1->f0x9c_32);
        a2->f0x1d8_8 = 1;
        v10 = sub_144e6ea40(v1->f0x9c_32);
        if (!(v10 == 0)) {
            v11 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v10))))), 0x6d1918e3);
            v12 = v1->f0x9c_32;
            v13 = sub_144dd7510(v12);
            if ((uint8_t)v9 == 0) {
                v6 = 0;
                v7 = 0;
                v8 = 0;
            } else {
                v14 = (struct s_14252b650_33 *)sub_144da6540(v12);
                if (v14 == NULL) {
                    v6 = 0;
                    v7 = 0;
                    v8 = 0;
                } else {
                    v15 = (struct s_14252b650_34 *)v14->f0x10a8_64;
                    if (v15 == NULL) {
                        v6 = 0;
                        v7 = 0;
                        v8 = 0;
                    } else {
                        *(uint8_t *)local_158 = v13 != 0;
                        v16 = sub_14048d2f0(((struct s_14048d2f0_0 *)(v15)));
                        v7 = v16;
                        v17 = (uint32_t)sub_14013d470(v15->f0xd8_32);
                        local_150 = v17;
                        v6 = v17 == 3;
                        v8 = *(uint8_t *)(((char *)(sub_1409eb080(v15))) + 2612);
                        if (((uint8_t)v11 | *(uint8_t *)local_158 | ((uint8_t)v16 ^ 1)) == 0) {
                            v18 = local_150 == 3;
                            v19 = (uint8_t)sub_1450e1330(((void *)(*(uint64_u *)(local_160 + 40))), 251);
                            if (((v19 ^ 1) | v18) == 0) {
                                local_138 = 0;
                                *(uint128_t *)local_148 = 0;
                                local_14c = 0;
                                sub_14252c9c0(v1, ((struct s_140005a50_0 *)(&local_138)), local_148, &local_14c, 0);
                                v20 = v1->f0x9c_32;
                                v21 = sub_144e6ea40(v20);
                                if (v21 == 0) {
                                    v22 = NULL;
                                } else {
                                    v22 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v21)));
                                }
                                v23 = (struct s_14252b650_62 *)sub_144da6540(v20);
                                if (v23 != NULL) {
                                    v24 = (struct s_14252b650_63 *)v23->f0x10a8_64;
                                    if (((v22 == NULL) | (v24 == NULL)) == 0) {
                                        sub_1440fb950(((struct s_14048d2f0_0 *)(v24)), ((struct s_1440fb950_1 *)(&local_128)), 0);
                                        if ((uint32_t)sub_14013d470(v24->f0xd8_32) == 3) {
                                            sub_1400b25e0(v22, 0x5fc5f23);
                                        } else if (local_10c == 0) {
                                            sub_1400b25e0(v22, 0x5fc5f23);
                                        } else {
                                            sub_1404b8950(v22, 0x5fc5f23, &local_10c, 30);
                                        }
                                    }
                                }
                                *(uint128_t *)(((char *)((void *)a2)) + 352) = local_138;
                                a2->f0x1d0_32 = local_14c;
                                *(uint128_t *)(((char *)((void *)a2)) + 448) = *(uint128_t *)local_148;
                                a2->f0x1d8_8 = 0;
                                goto L_b100;
                            }
                            v6 = v18 | v19;
                        }
                    }
                }
            }
        } else {
            v6 = 0;
            v7 = 0;
            v8 = 0;
        }
        if ((int8_t)a2->f0xd8_8 < 0) {
            if ((uint8_t)sub_144e2dfb0(v1->f0x9c_32) == 0) {
                a2->f0x1d0_32 = 0x3f800000;
                goto L_b100;
            }
            a2->f0x1d0_32 = 0x40400000;
            v25 = *(uint128_t *)(((char *)((void *)v1)) + 96);
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            v30 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v29, v_fneg32x4(v29)), v25);
            *(uint128_t *)(((char *)((void *)a2)) + 448) = v30;
            goto L_b100;
        }
        v4 = ((char *)((void *)a2)) + 472;
        a1 = (struct s_14252b650_0 *)local_160;
        v5 = v9;
    }
    *(ptr_u *)local_158 = v4;
    v31 = (struct s_14252b650_37 *)a1->f0x28_64;
    if ((uint8_t)sub_1450e1330(v31, 245) == 0) {
        if ((uint8_t)sub_1450e1330(v31, 15) == 0) {
            if ((uint8_t)sub_1450e1330(v31, 23) == 0) {
                if ((uint8_t)sub_1450e1330(v31, 213) == 0) goto L_b100;
            }
            a2->f0x1d8_8 = 0;
            v32 = a2->f0x198_f32;
            v33 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 400), v_shuffle32x4(*(uint128_t *)(((char *)((void *)a2)) + 336), (uint128_t)as_u32(v32), 0, 1, 4, 3));
            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = as_f32(rsqrtss((uint32_t)v36));
            v38 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v36)), 0, 32) & insert128(v36, as_u32(f32_fma(f32_fma(-0.5f, v37 * v37 * as_f32((uint32_t)v36), 0.5f), v37, v37) * as_f32((uint32_t)v36)), 0, 32);
            v39 = a2->f0x158_f32 - v32;
            v40 = *(float_u *)&g_146dd5298;
            v41 = a2->f0x1a0_32;
            v42 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 480), *(uint128_u *)(((char *)((void *)a2)) + 384));
            v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
            v46 = as_f32(rsqrtss(as_u32(v45)));
            v47 = sub_14252d8c0(v38, v39, f32_sqrt(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v40) ^ u128(0x8000000080000000, 0x8000000080000000))), v40) * as_f32((uint32_t)v2)), v41, (uint32_t)-(int32_t)(1.1754944e-38f <= v45) & as_u32(f32_fma(f32_fma(-0.5f, v46 * v46 * v45, 0.5f), v46, v46) * v45));
            a2->f0x1d0_32 = v47;
            sub_14252d940(((struct s_1400044d0_16 *)(((char *)((void *)a2)) + 448)), v47, v41, v38, v39, 0, 0xbf800000);
            sub_14252db70(((struct s_1400b3550_1 *)(local_160)), a2);
            sub_14252e1a0(a2);
        } else {
            if ((v7 & (v5 & v6)) == 1 && v8 != 0) {
                v48 = (struct s_14252b650_40 *)((void * (*)(FD_ANYARGS))sub_144da6540)(v1->f0x9c_32, 15);
                if (v48 != NULL) {
                    v49 = v48->f0x10a8_64;
                    if (v49 != 0) {
                        v50 = (struct s_14252b650_41 *)((void * (*)(FD_ANYARGS))sub_1409eb080)(v49, 15);
                        v51 = v50->f0x500_32;
                        if (v51 >= 1) {
                            v52 = ((char *)((void *)a2)) + 336;
                            *(uint128_t *)v52 = *(uint128_t *)(((char *)((void *)v50)) + ((uint64_t)(uint32_t)(v51 - 1) << 4));
                            v53 = v_fsub32x4(*(uint128_t *)v52, *(uint128_u *)(((char *)((void *)a2)) + 400));
                            v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                            v57 = rsqrtps(v56);
                            *(uint128_t *)(((char *)((void *)a2)) + 448) = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v56), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v53), 0x3f800000);
                        }
                    }
                }
            }
            v58 = (struct s_14252b650_42 *)local_160;
            *(uint8_t *)*(uint64_u *)local_158 = 0;
            v59 = (struct s_14252b650_43 *)((void * (*)(FD_ANYARGS))sub_1406bc060)(v58, 15);
            if (__builtin_expect(!!(v59 == NULL), 0)) {
                v60 = 0x3f800000;
            } else {
                v60 = *(uint32_u *)(v59->f0x10_64 + 136);
            }
            v61 = a2->f0xf4_f32;
            if (__builtin_expect(!!(!(v61 > 0.0f)), 0)) {
                v62 = *(float_u *)&g_146dd5298;
                v63 = (struct s_14252b650_51 *)v58->f0x28_64;
                if (v63 == NULL) {
                    v64 = NULL;
                } else {
                    v64 = (struct s_14252b650_52 *)v63->f0x28_64;
                }
                if (v3) {
                    v65 = 0;
                } else {
                    v65 = sub_144e2dfb0(v1->f0x9c_32);
                }
                v66 = f32_max_x86(as_f32(as_u32(v62) ^ 0x80000000), v62);
                v67 = 1;
                v68 = v64 == NULL;
                if (!v68 && (uint8_t)v65 == 0) {
                    v69 = (struct s_14252b650_53 *)v64->f0x10_64;
                    v70 = v69->f0x348_32;
                    if ((int16_t)v70 <= -1 && (v69->f0x369_8 & 8) != 0) {
                        v67 = !((v70 >> 23) & 1);
                    }
                }
                v71 = as_f32((uint32_t)v60) * v66;
                v72 = (struct s_14252b650_54 *)sub_144da6540(v1->f0x9c_32);
                if (v72 == NULL) {
                    v73 = -1.0f;
                    v74 = f32_sqrt(v71 * as_f32((uint32_t)v2));
                    a2->f0x1d0_f32 = v74;
                    v75 = insert128(v60, as_u32(v74), 0, 32);
                    v58 = (struct s_14252b650_42 *)local_160;
                } else {
                    v76 = v72->f0x10b0_64;
                    v77 = v76 == 0;
                    if (v68) {
                        v73 = -1.0f;
                        v78 = f32_sqrt(v71 * as_f32((uint32_t)v2));
                        a2->f0x1d0_f32 = v78;
                        v75 = insert128(v60, as_u32(v78), 0, 32);
                        v58 = (struct s_14252b650_42 *)local_160;
                    } else if ((v67 | v77) != 0) {
                        v73 = -1.0f;
                        v79 = f32_sqrt(v71 * as_f32((uint32_t)v2));
                        a2->f0x1d0_f32 = v79;
                        v75 = insert128(v60, as_u32(v79), 0, 32);
                        v58 = (struct s_14252b650_42 *)local_160;
                    } else {
                        v80 = (struct s_14252b650_55 *)sub_1440f3d30(v76, 0);
                        if (v80->f0x170_32 == 0) {
                            v73 = -1.0f;
                            v81 = f32_sqrt(v71 * as_f32((uint32_t)v2));
                            a2->f0x1d0_f32 = v81;
                            v75 = insert128(v60, as_u32(v81), 0, 32);
                            v58 = (struct s_14252b650_42 *)local_160;
                        } else {
                            v82 = ((int8_t (*)(FD_ANYARGS))sub_143629020)(((char *)((void *)v80)) + 832, 0);
                            if ((uint8_t)v82 == 0) {
                                v83 = 0;
                                v84 = -1.0f;
                                v85 = 0;
                            } else {
                                v83 = 1;
                                v84 = *(float_u *)(v64->f0x10_64 + 288) * 0.017453292f;
                                v85 = *(uint128_t *)(((char *)((void *)v80)) + 1232);
                            }
                            if (__builtin_expect(!!((uint8_t)sub_143629020(((struct s_14252b650_55 *)(((char *)((void *)v80)) + 416))) == 0), 0)) {
                                v86 = 1;
                            } else {
                                v86 = (uint8_t)v82 ^ 1;
                                v83 = 1;
                                v84 = *(float_u *)(v64->f0x10_64 + 292) * 0.017453292f;
                                v85 = *(uint128_t *)(((char *)((void *)v80)) + 816);
                            }
                            v87 = sub_143629020(v80);
                            if ((uint8_t)v87 == 0) {
                                v86 = 1;
                                if (v83 == 0) {
                                    v88 = (struct s_14252b650_55 *)sub_1440f3d30(v76, 1);
                                    if (v88->f0x170_32 != 0) {
                                        if ((uint8_t)sub_143629020(((struct s_14252b650_55 *)(((char *)((void *)v88)) + 832))) != 0) {
                                            v83 = 1;
                                            v84 = *(float_u *)(v64->f0x10_64 + 288) * 0.017453292f;
                                            v85 = *(uint128_t *)(((char *)((void *)v88)) + 1232);
                                        }
                                        if ((uint8_t)sub_143629020(((struct s_14252b650_55 *)(((char *)((void *)v88)) + 416))) != 0) {
                                            v83 = 1;
                                            v84 = *(float_u *)(v64->f0x10_64 + 292) * 0.017453292f;
                                            v85 = *(uint128_t *)(((char *)((void *)v88)) + 816);
                                        }
                                        if (__builtin_expect(!!((uint8_t)sub_143629020(v88) != 0), 0)) {
                                            v84 = *(float_u *)(v64->f0x10_64 + 296) * 0.017453292f;
                                            v89 = (uint8_t)v87 ^ 1;
                                            v85 = *(uint128_t *)(((char *)((void *)v88)) + 400);
                                            goto L_b96;
                                        }
                                        if (__builtin_expect(!!(v83 != 0), 0)) {
                                            v89 = 1;
                                            goto L_b96;
                                        }
                                    }
                                    v84 = 0.001f;
                                    v89 = 0;
                                    goto L_b118;
                                }
                                v89 = 0;
                            } else {
                                v84 = *(float_u *)(v64->f0x10_64 + 296) * 0.017453292f;
                                v89 = (uint8_t)v87 ^ 1;
                                v85 = *(uint128_t *)(((char *)((void *)v80)) + 400);
                            }
                        L_b96:
                            if (!(v84 > 0.0f)) {
                                v73 = v84;
                                v90 = f32_sqrt(v71 * as_f32((uint32_t)v2));
                                a2->f0x1d0_f32 = v90;
                                v75 = insert128(v60, as_u32(v90), 0, 32);
                                v58 = (struct s_14252b650_42 *)local_160;
                                goto L_b99;
                            }
                        L_b118:
                            v91 = v71 * as_f32((uint32_t)v2);
                            a2->f0x1d0_f32 = f32_sqrt(v91 / as_f32((uint32_t)as_u128(sinf(v84 + v84))));
                            local_128 = 0;
                            local_138 = 0;
                            *(uint32_u *)local_148 = 0;
                            sub_14252c9c0(v1, ((struct s_140005a50_0 *)(&local_128)), &local_138, local_148, v89);
                            v92 = f32_min_x86(a2->f0x1d0_f32, *(float_u *)local_148);
                            a2->f0x1d0_f32 = v92;
                            *(uint128_t *)(((char *)((void *)a2)) + 336) = v85;
                            v93 = v_fsub32x4(v85, local_128);
                            v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                            v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                            v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                            v97 = rsqrtps(v96);
                            *(uint128_t *)(((char *)((void *)a2)) + 448) = v_fcmp_olt32x4(0, v96) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v93);
                            if (v86 == 0) {
                                v73 = v84;
                                v75 = (uint128_t)as_u32(v92);
                                v58 = (struct s_14252b650_42 *)local_160;
                            } else {
                                *(uint128_t *)(((char *)((void *)a2)) + 352) = local_128;
                                *(uint128_t *)(((char *)((void *)a2)) + 400) = local_128;
                                v73 = v84;
                                v75 = (uint128_t)as_u32(v92);
                                v58 = (struct s_14252b650_42 *)local_160;
                            }
                        }
                    }
                }
            } else {
                a2->f0x1d0_f32 = v61;
                v73 = -1.0f;
                v75 = (uint128_t)as_u32(v61);
            }
        L_b99:
            v98 = *(uint32_u *)&g_14abbef4c;
            v99 = ((char *)((void *)a2)) + 448;
            local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 336);
            local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 400);
            sub_14252cde0(((struct s_1400044d0_16 *)(v99)), v75, v1, ((struct s_1400b2bd0_32 *)(v58->f0x28_64)), ((uint64_t)(&local_d8)), ((uint64_t)(&local_c8)), v98, v73);
            local_e8 = *(uint128_t *)v99;
            sub_14252d400(a2, &local_e8);
        }
    } else {
        v100 = (struct s_14252b650_38 *)((void * (*)(FD_ANYARGS))sub_1406bc060)(a1, 245);
        v101 = (struct s_14252b650_37 *)a1->f0x28_64;
        if (v101 == NULL) {
            v102 = NULL;
        } else {
            v102 = (struct s_14252b650_39 *)v101->f0x28_64;
        }
        if (v100 == NULL) {
            v103 = 1.0f;
        } else {
            v103 = *(float_u *)(v100->f0x10_64 + 120);
        }
        a2->f0x1d0_f32 = v103;
        if (v3) {
            v104 = 0.0f;
        } else {
            v105 = sub_144e238f0(v1->f0x9c_32);
            if (v102 == NULL || (uint8_t)v105 == 0) {
                v104 = 0.0f;
            } else {
                v104 = *(float_u *)(v102->f0x10_64 + 280);
            }
        }
        if ((v7 & (v5 & v6)) == 1 && v8 != 0) {
            v106 = (struct s_14252b650_47 *)sub_144da6540(v1->f0x9c_32);
            if (v106 != NULL) {
                v107 = v106->f0x10a8_64;
                if (v107 != 0) {
                    v108 = (struct s_14252b650_48 *)sub_1409eb080(((void *)(v107)));
                    v109 = v108->f0x500_32;
                    if (v109 >= 1) {
                        v110 = ((char *)((void *)a2)) + 336;
                        *(uint128_t *)v110 = *(uint128_t *)(((char *)((void *)v108)) + ((uint64_t)(uint32_t)(v109 - 1) << 4));
                        v111 = v_fsub32x4(*(uint128_t *)v110, *(uint128_u *)(((char *)((void *)a2)) + 400));
                        v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
                        v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                        v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                        v115 = rsqrtps(v114);
                        *(uint128_t *)(((char *)((void *)a2)) + 448) = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v114), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115), v111), 0x3f800000);
                    }
                }
            }
        }
        v116 = *(uint128_t *)(((char *)((void *)a2)) + 448);
        v117 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 336), *(uint128_u *)(((char *)((void *)a2)) + 400)), 0, 0, 1, 6, 3);
        if (v102 != NULL) {
            v118 = v102->f0x118_16;
            if (v118 != 0) {
                v119 = (void *)v102->f0x110_64;
                v120 = ((struct s_14252b650_49 *)(*(ptr_u *)v119));
                if (v120 != NULL) {
                    if ((*(uint32_u *)(v120->f0x10_64 + 28) & 0xfffffffe) == 2) {
                        v121 = (struct s_14252b650_46 *)v102->f0x10_64;
                        if ((int8_t)v121->f0x34a_8 < 0) {
                            v122 = *(uint32_u *)(local_160 + 20);
                            v123 = v122 >= v118;
                            if (v123) {
                                v124 = NULL;
                            } else {
                                v125 = ((struct s_14252b650_57 *)(*(ptr_u *)(((char *)(v119)) + ((uint64_t)v122 << 3))));
                                if (v125 == NULL) {
                                    v124 = NULL;
                                } else {
                                    v124 = ((struct s_14000c980_2 *)(*(ptr_u *)(v125->f0x10_64 + 232)));
                                }
                            }
                            v126 = ((struct s_14000c980_2 *)(((char *)((void *)v121)) + 404));
                            v127 = *(float_u *)((v124 == NULL ? (uint64_t)v126 : (uint64_t)v124) + 48);
                            v128 = v_shuffle32x4(v_fmul32x4(v117, v117), 0, 0, 1, 2, 7);
                            v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                            v130 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7)));
                            v131 = as_f32(rsqrtss(as_u32(v130)));
                            v132 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v130) & as_u32(f32_fma(f32_fma(v131 * v131 * v130, -0.5f, 0.5f), v131, v131) * v130));
                            if (v132 > v127) {
                                v133 = *(float_u *)(v100->f0x10_64 + 124);
                                if (v133 > v103) {
                                    if (v123) {
                                        v134 = NULL;
                                    } else {
                                        v135 = ((struct s_14252b650_60 *)(*(ptr_u *)(((char *)(v119)) + ((uint64_t)v122 << 3))));
                                        if (v135 == NULL) {
                                            v134 = NULL;
                                        } else {
                                            v134 = ((struct s_14000c980_2 *)(*(ptr_u *)(v135->f0x10_64 + 232)));
                                        }
                                    }
                                    v136 = *(float_u *)((v134 != NULL ? (uint64_t)v134 : (uint64_t)v126) + 52);
                                    if (v136 > v127) {
                                        a2->f0x1d0_f32 = (v133 - v103) * (v132 - v127) / (v136 - v127) + v103;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v137 = v_shuffle32x4(v_fmul32x4(v117, v117), 0, 0, 1, 2, 7);
        v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
        v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
        v140 = rsqrtps(v139);
        v141 = v_fcmp_olt32x4(0, v139) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v140, v140), v139), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v140, v140), v117);
        v142 = (uint128_t)as_u32(v104 * 0.5f);
        v143 = (uint128_t)as_u32(v104 * 0.31830987f);
        v144 = v_shuffle32x4(v143, v143, 0, 0, 0, 0);
        v145 = (v144 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v146 = v_ftosi_rtz32x4(v_fadd32x4(v144, v145));
        v147 = v_sitof32x4(v146);
        v148 = v146 & u128(0x100000001, 0x100000001);
        v149 = v_fmuladd32x4(v147, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v147, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v142, v142, 0, 0, 0, 0)));
        v150 = v_fmul32x4(v149, v149);
        v151 = v_fmuladd32x4(v_fmul32x4(v150, v149), v_fmuladd32x4(v150, v_fmuladd32x4(v150, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v149);
        v152 = v_fmuladd32x4(v150, v_fmuladd32x4(v150, v_fmuladd32x4(v150, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v153 = v_select32x4(v_eq32x4(v148, 0), v151, v152);
        v154 = v_select32x4(v_sub32x4(0, v148), v151, v152);
        v155 = v_select32x4(v_eq32x4(v_sub32x4(v146, v_eq32x4(v145, v145)) & u128(0x200000002, 0x200000002), 0), v154, v154 ^ u128(0x8000000080000000, 0x8000000080000000));
        v156 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v146 & u128(0x200000002, 0x200000002), 0), v153, v153 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(u128(0xbf80000080000000, 0xbf80000080000000), v_shuffle32x4(v141, v141, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v141, v141, 1, 2, 4, 7), u128(0x3f80000000000000, 0x3f800000)))), v155, 0, 1, 2, 7);
        v157 = v_shuffle32x4(v156, v156, 1, 2, 4, 7);
        v158 = v_fneg32x4(v_shuffle32x4(v156, v156, 2, 0, 5, 7));
        v159 = v_fmuladd32x4(v158, v_shuffle32x4(v116, v116, 1, 2, 4, 7), v_fmul32x4(v157, v_shuffle32x4(v116, v116, 2, 0, 5, 7)));
        v160 = v_fadd32x4(v159, v159);
        v161 = v_fadd32x4(v_fmuladd32x4(v160, v_shuffle32x4(v155, v155, 3, 3, 7, 7), v116), v_fmuladd32x4(v158, v_shuffle32x4(v160, v160, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v160, v160, 2, 0, 5, 7), v157)));
        *(uint128_t *)(((char *)((void *)a2)) + 448) = v161;
    }
L_b100:
    if ((a2->f0xdb_8 & 0x40) != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 352))) & 7) == 0) {
            a2->f0x1d0_f32 = a2->f0x1d0_f32 * *(float_u *)&g_149dc622c;
        }
    }
    return;
}

float sub_14252c550(struct s_14252c550_0 *a1)
{
    struct s_14252c550_32 *v1;
    struct s_14252c550_33 *v2;
    void *v3;
    uint128_t v4;
    uint8_t local_28[32];

    if (a1 != NULL) {
        v1 = (struct s_14252c550_32 *)a1->f0x38_64;
        if (v1 != NULL) {
            v2 = (struct s_14252c550_33 *)v1->f0x8_64;
            if (v2 != NULL) {
                v3 = (void *)v2->f0x20_64;
                if (v3 != NULL) {
                    v4 = v_fsub32x4(*(uint128_t *)(((char *)(v3)) + 32), *(uint128_u *)(((char *)(v3)) + 48));
                    return f32_max_x86(f32_max_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v4, v4, 2, 2, 6, 6)));
                }
            }
        }
        class_1462e6510__vf70((struct class_1462e6510 *)a1, local_28);
        v4 = v_fsub32x4(*(uint128_t *)&local_28[16], *(uint128_u *)local_28);
        return f32_max_x86(f32_max_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v4, v4, 2, 2, 6, 6)));
    }
    return 0.0f;
}

void sub_14252c5c0(struct s_14252c5c0_0 *a1, struct s_14252c5c0_1 *a2, struct s_14252c5c0_2 *a3)
{
    uint64_t v1;
    uint128_t v2, v4, v5, v28;
    v256_t v3;
    struct s_14252c5c0_32 *v6;
    float v7, v8, v10, v14, v18, v22, v26;
    struct s_14252c5c0_34 *v9;
    struct s_14252c5c0_35 *v11;
    void *v12;
    struct s_14252c5c0_36 *v13;
    bool v15, v19;
    struct s_14252c5c0_37 *v16, *v23;
    uint32_t v17;
    struct s_14252c5c0_40 *v20;
    struct s_14252c5c0_38 *v21;
    struct s_14252c5c0_43 *v24;
    struct s_14252c5c0_41 *v25;
    struct s_14252c5c0_44 *v27;
    struct s_1450cb0e0_0 *v29;
    struct s_1452e2b10_0 *v30;
    struct s_1452e2b10_0 *v31;
    uint8_t local_168[172];
    uint64_t local_b8;
    uint8_t local_a8[32];

    v1 = ((uint64_t)(sub_144eea0c0(a2->f0x9c_32)));
    if (v1 == 0) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 0x1001a, 1, 1, 1, 1, 5);
        v1 = ((uint64_t)(sub_144eea0c0(a2->f0x9c_32)));
        if (v1 == 0) goto L_b30;
    }
    ((void (*)(FD_ANYARGS))sub_142c0e850)(a2,   &v2);
    sub_142c0dc00(((struct s_142c07d80_0 *)(v1 + 3728)), v2);
    sub_142c0dc00(((struct s_142c07d80_0 *)(v1 + 3248)), v2);
    sub_143b101d0(((struct s_143b101d0_0 *)(local_168)), 1, v2);
    v3 = *(v256_u *)(((char *)((void *)a2)) + 64);
    *(v256_u *)&local_168[32] = *(v256_u *)(((char *)((void *)a2)) + 80);
    *(v256_u *)&local_168[16] = v3;
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_168[64] = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    *(uint128_t *)&local_168[80] = *(uint128_t *)(((char *)((void *)a3)) + 336);
    v6 = (struct s_14252c5c0_32 *)((void * (*)(FD_ANYARGS))sub_1406bc060)(a1, 1);
    v7 = *(float_u *)&g_146dd5298;
    if (v6 == NULL) {
        v8 = 1.0f;
    } else {
        v8 = *(float_u *)(v6->f0x10_64 + 136);
    }
    v9 = (struct s_14252c5c0_34 *)sub_1419c5f10(((struct s_1400016d0_33 *)(a3->f0x50_64)));
    if (v9 == NULL) {
        v10 = 0.5f;
    } else {
        v11 = (struct s_14252c5c0_35 *)sub_144d9f7c0(v9->f0x9c_32);
        if (v11 == NULL) {
            v10 = 0.5f;
        } else {
            v12 = (void *)v11->f0x1e68_64;
            if (v12 == NULL) {
                v10 = 0.5f;
            } else {
                v10 = *(float_u *)v12 * 0.5f;
            }
        }
    }
    v13 = (struct s_14252c5c0_36 *)a1->f0x28_64;
    v14 = f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7);
    v15 = v13 == NULL;
    if (v15) {
        v16 = NULL;
    } else {
        v16 = (struct s_14252c5c0_37 *)v13->f0x28_64;
    }
    v17 = a1->f0x14_32;
    v18 = v8 * v14;
    v19 = v17 == -1;
    if (v19 || v17 >= v16->f0x118_16) {
        v20 = NULL;
    } else {
        v21 = ((struct s_14252c5c0_38 *)(*(ptr_u *)(v16->f0x110_64 + ((uint64_t)v17 << 3))));
        if (v21 == NULL) {
            v20 = NULL;
        } else {
            v20 = ((struct s_140168500_37 *)(*(ptr_u *)(v21->f0x10_64 + 232)));
        }
    }
    v22 = f32_sqrt(v18 * *(float_u *)((v20 != NULL ? (uint64_t)v20 : v16->f0x10_64 + 404) + 44));
    *(float_u *)&local_168[96] = v22;
    if (v15) {
        v23 = NULL;
    } else {
        v23 = (struct s_14252c5c0_37 *)v13->f0x28_64;
    }
    if (v19) {
        v24 = NULL;
    } else if (v17 >= v23->f0x118_16) {
        v24 = NULL;
    } else {
        v25 = ((struct s_14252c5c0_41 *)(*(ptr_u *)(v23->f0x110_64 + ((uint64_t)v17 << 3))));
        if (v25 == NULL) {
            v24 = NULL;
        } else {
            v24 = ((struct s_14001c6c0_32 *)(*(ptr_u *)(v25->f0x10_64 + 232)));
        }
    }
    v26 = f32_sqrt(v18 * *(float_u *)((v24 != NULL ? (uint64_t)v24 : v23->f0x10_64 + 404) + 48));
    *(float_u *)&local_168[100] = v26;
    *(float_u *)&local_168[104] = f32_fma(v10, v26 - v22, v22);
    *(uint32_u *)&local_168[168] = 0x3e4ccccd;
    v27 = (struct s_14252c5c0_44 *)sub_14536abf0(a2->f0x9c_32);
    if (v27 == NULL) {
        v28 = 0x3f80000000000000;
    } else {
        sub_141b20700(((void *)(*(uint64_u *)(v27->f0x18_64 + 16))), ((struct s_140118050_0 *)(local_a8)));
        v28 = *(uint128_t *)&local_a8[16];
    }
    *(uint128_t *)&local_168[128] = v28;
    *(uint8_t *)local_168 = *(uint8_t *)local_168 | 0x10;
    sub_143b10a00(a2, ((struct s_143b10a00_1 *)(local_168)));
    v29 = (struct s_1450cb0e0_0 *)local_b8;
    if (v29 != NULL) {
        sub_1450cb0e0(v29, &local_b8);
    }
L_b30:
    v30 = (struct s_1452e2b10_0 *)a3->f0xb8_64;
    if (v30 != NULL) {
        sub_1452e2b10(v30, a3->f0xb0_16);
    }
    a3->f0xb8_64 = 0;
    v31 = (struct s_1452e2b10_0 *)a3->f0xa8_64;
    if (v31 != NULL) {
        sub_1452e2b10(v31, a3->f0xa0_16);
    }
    a3->f0xa8_64 = 0;
    return;
}

uint64_t sub_14252c940(struct s_14252c940_0 *a1)
{
    uint64_t v1;
    uint8_t local_38[48];

    v1 = ((uint64_t)(sub_1450e1520(*(uint32_u *)(a1->f0x0_64 + 156))));
    if (v1 != 0) {
        *(uint32_u *)&local_38[8] = 0;
        *(uint8_t *)&local_38[12] = 0;
        *(uint16_u *)&local_38[13] = 257;
        *(uint64_u *)local_38 = 0x300000000;
        *(uint32_u *)&local_38[15] = 0;
        *(uint16_u *)&local_38[19] = 0;
        *(uint128_u *)&local_38[24] = 0;
        *(uint64_u *)&local_38[40] = 0;
        *(uint8_t *)&local_38[19] = 1;
        v1 = sub_141a84900(((void *)(v1 + 16)), a1->f0x8_32, ((struct s_140532b80_3 *)(local_38)));
    }
    return v1;
}

void sub_14252c9c0(struct s_14252c9c0_0 *a1, struct s_14252c9c0_1 *a2, void *a3, void *a4, uint8_t a5)
{
    struct s_14252c9c0_32 *v1;
    struct s_1440fb950_0 *v2;
    uint64_t v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55;
    void *v5;
    float v13, v26;
    uint8_t local_108[28];

    if (a1 != NULL) {
        v1 = (struct s_14252c9c0_32 *)sub_144da6540(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1440fb950_0 *)v1->f0x10a8_64;
            if (v2 != NULL) {
                sub_1440fb950(v2, ((struct s_1440fb950_1 *)(local_108)), a5);
                v3 = ((uint64_t)(sub_1453aaf60(1)));
                v4 = *(uint128_t *)v3;
                v5 = (void *)(v3 + 16);
                v6 = *(uint128_t *)v5;
                v7 = *(uint128_t *)(v3 + 32);
                *(uint128_t *)a2 = *(uint128_t *)local_108;
                v8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                v9 = a2->f0x4_32;
                v10 = a2->f0x8_32;
                v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v12 = a2->f0x0_32;
                *(uint128_t *)a2 = v_fmuladd32x4(v7, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v8))));
                *(uint128_t *)a3 = *(uint128_t *)v5;
                v13 = *(float_u *)&local_108[20];
                v14 = (uint128_t)as_u32(v13 * 0.01111111f);
                v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
                v16 = (uint128_t)as_u32(v13 * 0.017453292f);
                v17 = v_ftosi_rtz32x4(v_fadd32x4(v15, (v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v18 = v_sitof32x4(v17);
                v19 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v18, v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v16, v16, 0, 0, 0, 0)));
                v20 = v_fmul32x4(v19, v19);
                v21 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
                v22 = v17 & u128(0x100000001, 0x100000001);
                v23 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v24 = v_select32x4(v_eq32x4(v22, 0), v21, v23);
                v25 = v_select32x4(v_sub32x4(0, v22), v21, v23);
                v26 = *(float_u *)&local_108[24];
                v27 = (uint128_t)as_u32(v26 * -0.01111111f);
                v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                v29 = (uint128_t)as_u32(v26 * -0.017453292f);
                v30 = v_ftosi_rtz32x4(v_fadd32x4(v28, (v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v31 = v_sitof32x4(v30);
                v32 = v_fmuladd32x4(v31, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v31, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v29, v29, 0, 0, 0, 0)));
                v33 = v_fmul32x4(v32, v32);
                v34 = v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v35 = v_fmuladd32x4(v_fmul32x4(v32, v33), v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v32);
                v36 = v30 & u128(0x100000001, 0x100000001);
                v37 = v_select32x4(v_eq32x4(v36, 0), v35, v34);
                v38 = v_select32x4(v_sub32x4(0, v36), v35, v34);
                v39 = *(uint128_t *)a3;
                v40 = v_shuffle32x4(v_fmul32x4(v39, v4), 0, 0, 1, 2, 7);
                v41 = v_shuffle32x4(v_fmul32x4(v6, v39), 0, 0, 1, 2, 7);
                v42 = v_shuffle32x4(v_fmul32x4(v7, v39), 0, 0, 1, 2, 7);
                v43 = v_fadd32x4(v_shuffle32x4(v42, v41, 0, 2, 4, 6), v_shuffle32x4(v42, v41, 1, 3, 5, 7));
                v44 = v_fadd32x4(v_shuffle32x4(v40, v41, 0, 2, 4, 6), v_shuffle32x4(v40, v41, 1, 3, 5, 7));
                v45 = v_fadd32x4(v_shuffle32x4(v44, v43, 0, 2, 4, 6), v_shuffle32x4(v44, v43, 1, 3, 5, 7));
                v46 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v17, v_eq32x4(v24, v24)) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)), v45);
                v47 = v_fmul32x4(v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)), v45);
                v48 = v_shuffle32x4(v46, v46, 3, 2, 5, 7);
                v49 = v_fadd32x4(v47, v48);
                v50 = v_shuffle32x4(insert128(v45, (uint64_t)v49, 64, 64), v_fsub32x4(v48, v47), 0, 1, 6, 3);
                v51 = v_shuffle32x4(v50, v50, 0, 2, 7, 7);
                v52 = v_fmul32x4(v51, v_select32x4(v_eq32x4(v30 & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000)));
                v53 = v_fmul32x4(v51, v_select32x4(v_eq32x4(v_sub32x4(v30, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)));
                v54 = (uint32_t)v53;
                v55 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v53, v53, 1, 1, 3, 3)) + as_f32((uint32_t)v52));
                *(uint128_t *)a3 = v_fmuladd32x4(v7, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmuladd32x4(v6, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v_fsub32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v52, v52, 1, 1, 5, 5)), v4)));
                *(uint32_u *)a4 = *(uint32_u *)&local_108[16];
            }
        }
    }
    return;
}

void sub_14252cde0(struct s_14252d940_0 *a1, uint128_t a2, struct s_14252cde0_2 *a3, struct s_14252cde0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    struct s_14252cde0_32 *v1;
    struct s_14252cde0_33 *v2;
    struct s_14252cde0_34 *v3;
    float v4, v5, v11, v15, v16, v17, v18, v23, v25, v26, v28, v35;
    struct s_14252cde0_35 *v6;
    struct s_14252cde0_36 *v7;
    uint128_t v8, v12, v13, v14, v19, v20, v21, v22, v27, v29, v30, v31, v32, v33, v34, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62;
    uint32_t v9;
    struct s_14252cde0_38 *v10;
    struct s_14252cde0_40 *v24;
    uint128_t local_168;
    uint8_t local_158[48];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (a4 == NULL) {
        return;
    }
    v1 = (struct s_14252cde0_32 *)a4->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x118_16 == 0) {
        return;
    }
    v2 = ((struct s_14252cde0_33 *)(*(ptr_u *)v1->f0x110_64));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14252cde0_34 *)v2->f0x30_64;
    if (v3 == NULL) {
        return;
    }
    v4 = as_f32(a8);
    v5 = as_f32(a7);
    v6 = (struct s_14252cde0_35 *)a6;
    v7 = (struct s_14252cde0_36 *)a5;
    local_168 = *(uint128_t *)a1;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        if ((uint8_t)sub_1450e1330(a4, 213) == 0) {
            v8 = 0;
            goto L_b17;
        }
        v8 = 0;
    } else {
        v9 = a3->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v9) == 0) {
            v8 = 0;
        } else {
            v8 = *(uint32_u *)(v1->f0x10_64 + 280);
        }
        if ((uint8_t)sub_1450e1330(a4, 213) == 0) goto L_b17;
        v10 = (struct s_14252cde0_38 *)((uint64_t (*)(FD_ANYARGS))sub_144fa1860)(v9, 213);
        if (v10 != NULL) {
            if ((v10->f0xe6f_8 & 0x20) != 0) goto L_b17;
        }
    }
    if ((uint8_t)sub_142c89a80(a3, local_158) != 0) {
        v8 = *(uint32_u *)local_158;
    }
L_b17:
    v11 = v7->f0x8_f32;
    v12 = v_fsub32x4(*(uint128_t *)v7, v_shuffle32x4(*(uint128_t *)v6, (uint128_t)as_u32(v11), 0, 1, 4, 3));
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    v16 = as_f32(rsqrtss(as_u32(v15)));
    v17 = *(float_u *)&g_146dd5298;
    v18 = f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17) * *(float_u *)(v3->f0x10_64 + 136);
    sub_14252d940(a1, a2, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 != -1.0f), (uint128_t)as_u32(v4), v8), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32), v6->f0x8_f32 - v11, v18, v5);
    *(uint64_u *)local_158 = 0x3f800000;
    *(uint64_u *)&local_158[8] = 0;
    *(uint64_u *)&local_158[24] = 0;
    *(uint64_u *)&local_158[16] = 0x3f80000000000000;
    *(uint64_u *)&local_158[32] = 0;
    v19 = *(uint128_t *)v6;
    *(uint64_u *)&local_158[40] = 0x3f800000;
    v20 = *(uint128_t *)v7;
    local_108 = v19;
    local_f8 = v20;
    v21 = sub_1404f74a0(&local_f8, &local_108, local_158);
    *(uint64_u *)local_158 = 0x3f800000;
    *(uint64_u *)&local_158[8] = 0;
    *(uint64_u *)&local_158[24] = 0;
    *(uint64_u *)&local_158[16] = 0x3f80000000000000;
    *(uint64_u *)&local_158[32] = 0;
    *(uint64_u *)&local_158[40] = 0x3f800000;
    v22 = *(uint128_t *)a1;
    local_128 = v_fadd32x4(v20, v22);
    local_118 = v20;
    v23 = as_f32((uint32_t)sub_1404f74a0(&local_118, &local_128, local_158)) - as_f32((uint32_t)v21);
    v24 = (struct s_14252cde0_40 *)v1->f0x40_64;
    v25 = f32_max_x86(as_f32(as_u32(v23) ^ 0x80000000), v23);
    v26 = *(float_u *)(v1->f0x10_64 + 284) * 0.017453292f;
    if (v24 == NULL) {
        v27 = (uint128_t)as_u32(v26);
    } else if ((*(uint32_u *)(v3->f0x10_64 + 360) & 0x80000) == 0) {
        v27 = (uint128_t)as_u32(v26);
    } else {
        v28 = f32_min_x86(f32_fma(*(float_u *)(v24->f0x10_64 + 20), 0.017453292f, -as_f32((uint32_t)v21)), v26);
        v27 = ~insert128(v21, (uint32_t)-(int32_t)(v28 < 0.0f), 0, 32) & insert128(0x3fc90fdb, as_u32(f32_min_x86(1.5707964f, v28)), 0, 32);
    }
    if (v25 > as_f32((uint32_t)v27)) {
        v29 = v_shuffle32x4(v_fsub32x4(v19, v20), 0, 0, 1, 6, 3);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v34 = v_fcmp_olt32x4(0, v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
        v35 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v36 = (uint128_t)as_u32(v35 * 0.31830987f);
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = (uint128_t)as_u32(v35 * 0.5f);
        v39 = (v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v40 = v_ftosi_rtz32x4(v_fadd32x4(v37, v39));
        v41 = v_sitof32x4(v40);
        v42 = v_fmuladd32x4(v41, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v41, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v38, v38, 0, 0, 0, 0)));
        v43 = v_fmul32x4(v42, v42);
        v44 = v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v45 = v_fmuladd32x4(v_fmul32x4(v43, v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v42);
        v46 = v40 & u128(0x100000001, 0x100000001);
        v47 = v_select32x4(v_eq32x4(v46, 0), v45, v44);
        v48 = v_select32x4(v_sub32x4(0, v46), v45, v44);
        v49 = local_168;
        v50 = v_select32x4(v_eq32x4(v_sub32x4(v40, v_eq32x4(v39, v39)) & u128(0x200000002, 0x200000002), 0), v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000));
        v51 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v40 & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(u128(0xbf80000080000000, 0xbf80000080000000), v_shuffle32x4(v34, v34, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 2, 4, 7), u128(0x3f80000000000000, 0x3f800000)))), v50, 0, 1, 2, 7);
        v52 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
        v53 = v_fneg32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7));
        v54 = v_fmuladd32x4(v53, v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v52, v_shuffle32x4(v49, v49, 2, 0, 5, 7)));
        v55 = v_fadd32x4(v54, v54);
        v22 = v_fadd32x4(v_fmuladd32x4(v55, v_shuffle32x4(v50, v50, 3, 3, 7, 7), v49), v_fmuladd32x4(v53, v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7), v52)));
        *(uint128_t *)a1 = v22;
    }
    if (v5 >= 0.0f) {
        v56 = (uint32_t)a2;
        v57 = v_fmul32x4(v22, v_shuffle32x4(v56, v56, 0, 0, 0, 0));
        v58 = v_shuffle32x4(v57, (uint128_t)as_u32(f32_fma(-v18, v5, as_f32((uint32_t)v_shuffle64x2(v57, v57, 1, 2)))), 0, 1, 4, 3);
        v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v62 = rsqrtps(v61);
        *(uint128_t *)a1 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v61), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v58), 0x3f800000);
    }
    return;
}

void sub_14252d400(struct s_14252d400_0 *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    void *v2;
    float v29, v42, v43, v44;

    if ((a1->f0xda_8 & 0x40) == 0) {
        return;
    }
    v1 = *(uint128_t *)a2;
    v2 = ((char *)((void *)a1)) + 448;
    v3 = *(uint128_t *)v2;
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v1);
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v3);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v10), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v16, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v17 = u128(0x3f80000000000000, 0x0);
    } else {
        v18 = v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v19 = (uint32_t)v18;
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = v_shuffle32x4(v18, v18, 1, 1, 5, 5);
        v22 = v_shuffle32x4(v18, v18, 2, 2, 6, 6);
        v23 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v20, v21), v_select32x4(v_fcmp_olt32x4(v20, v22), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v21, v22), 0x3f80000000000000, u128(0x3f800000, 0x0))), v13);
        v24 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7)), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v_shuffle32x4(v10, v10, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v16), 0, 1, 2, 4);
        v25 = v_fmul32x4(v24, v24);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24);
    }
    v29 = *(float_u *)&g_149fef1c4;
    v30 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rsqrtps(v32);
    v34 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v35 = v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v36 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v35);
    v37 = rsqrtps(v36);
    v38 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v36);
    v39 = v_fmul32x4(v34, v34);
    v40 = v_fmuladd32x4(v_fmul32x4(v39, v39), v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v41 = v_select32x4(v34, v_fmuladd32x4(v_fneg32x4(v40), v38, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v40, v38));
    v42 = f32_fma(-v29, 0.017453292f, -0.0f);
    v43 = as_f32((uint32_t)v41) + as_f32((uint32_t)v41);
    v44 = as_f32((uint32_t)v_select32x4(insert128(v41, (uint32_t)-(int32_t)(v43 < v42), 0, 32), (uint128_t)as_u32(v42), insert128(0x3c8efa35, as_u32(f32_min_x86(0.017453292f * v29, v43)), 0, 32)));
    v45 = (uint128_t)as_u32(v44 * 0.5f);
    v46 = (uint128_t)as_u32(v44 * 0.31830987f);
    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    v48 = (v47 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v49 = v_ftosi_rtz32x4(v_fadd32x4(v47, v48));
    v50 = v_sitof32x4(v49);
    v51 = v_fmuladd32x4(v50, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v50, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v45, v45, 0, 0, 0, 0)));
    v52 = v_fmul32x4(v51, v51);
    v53 = v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v54 = v49 & u128(0x100000001, 0x100000001);
    v55 = v_fmuladd32x4(v_fmul32x4(v51, v52), v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v51);
    v56 = v_select32x4(v_eq32x4(v54, 0), v55, v53);
    v57 = v_select32x4(v_sub32x4(0, v54), v55, v53);
    v58 = v_select32x4(v_eq32x4(v_sub32x4(v49, v_eq32x4(v48, v48)) & u128(0x200000002, 0x200000002), 0), v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000));
    v59 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v49 & u128(0x200000002, 0x200000002), 0), v56, v56 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v17) & v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v32)), v58, 0, 1, 2, 7);
    v60 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
    v61 = v_fneg32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7));
    v62 = v_fmuladd32x4(v61, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v60, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v63 = v_fadd32x4(v62, v62);
    *(uint128_t *)v2 = v_fadd32x4(v_fmuladd32x4(v63, v_shuffle32x4(v58, v58, 3, 3, 7, 7), v1), v_fmuladd32x4(v61, v_shuffle32x4(v63, v63, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 7), v60)));
    return;
}

float sub_14252d8c0(uint128_t a1, float a2, float a3, float a4, uint32_t a5)
{
    uint128_t v1, v2;
    float v3, v4, v5;

    v1 = v_shuffle32x4((uint128_t)*(uint32_u *)&g_146dd5298, a1, 0, 4, 2, 3);
    v2 = v_fmax_x86_32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1);
    v3 = f32_sqrt(as_f32((uint32_t)v2) * as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)));
    v4 = as_f32((uint32_t)-(int32_t)(0.0f < a2) & as_u32(f32_sqrt(a2 * (as_f32((uint32_t)v2) + as_f32((uint32_t)v2)))));
    v5 = f32_sqrt(f32_fma(v4, v4, f32_fma(v3, v3, as_f32(a5))));
    return f32_min_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < a4), insert128(v2, as_u32(v5 * f32_sqrt(1.0f / a4)), 0, 32), insert128(v2, as_u32(v5), 0, 32))) + 2.5f, a3);
}

void sub_14252d940(struct s_14252d940_0 *a1, uint128_t a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    int32_t v1;
    float v2, v3, v4, v10, v16, v17;
    uint128_t v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22;

    v1 = a5;
    v2 = as_f32(a7);
    v3 = as_f32(a6);
    if (!(v3 > 0.0f)) {
        v4 = *(float_u *)&g_146dd5298;
        v3 = f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4);
    }
    v5 = *(uint128_t *)a1;
    sub_14252e610(a1, a2, a4, v1, v3);
    if (v2 > 0.0f) {
        sub_14252e720(a1, a2, a4, v1, v3, v2);
    }
    if (!(a3 > 0.0f)) {
        return;
    }
    v6 = v_fmul32x4(v5, v5);
    v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = rsqrtps(v8);
    v10 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8));
    if (v10 > 1e-6f) {
        v11 = *(uint128_t *)a1;
        v12 = v_fmul32x4(v11, v11);
        v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = rsqrtps(v14);
        v16 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14));
        if (v16 > 1e-6f) {
            v17 = as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2)) / v10 + a3;
            if (as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2)) / v16 > v17) {
                v18 = *(uint128_t *)a1;
                a1->f0x8_f32 = v16 * v17;
                v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = rsqrtps(v21);
                *(uint128_t *)a1 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18), 0x3f800000);
            }
        }
    }
    return;
}

void sub_14252db70(struct s_1406bc060_0 *a1, struct s_14252db70_1 *a2)
{
    void *v1, *v2, *v6, *v7, *v22;
    uint128_t v3, v4, v5, v8, v9, v10, v11, v13, v15, v18, v21, v23, v25, v26, v27, v28, v29, v30, v32,
        v33, v34, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v56, v57, v58, v62, v63, v64, v67, v69, v72, v73, v76, v77, v78;
    float v12, v17, v19, v20, v24, v35, v55, v59, v60, v65, v66, v68, v70, v71, v74, v75, v79, v80;
    struct s_141f83a30_1 *v14;
    struct s_14252db70_32 *v16;
    int32_t v31, v36, v61;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint8_t local_168[160];

    v1 = ((char *)((void *)a2)) + 480;
    v2 = ((char *)((void *)a2)) + 384;
    v3 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 0.1f)), 0)) {
        return;
    }
    v6 = ((char *)((void *)a2)) + 336;
    v7 = ((char *)((void *)a2)) + 400;
    v8 = v_fsub32x4(*(uint128_t *)v7, v_shuffle32x4(*(uint128_t *)v6, (uint128_t)a2->f0x198_32, 0, 1, 4, 3));
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32(rsqrtss((uint32_t)v11));
    v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)), 0, 32) & insert128(v11, as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * as_f32((uint32_t)v11), 0.5f), v12, v12) * as_f32((uint32_t)v11)), 0, 32);
    v14 = (struct s_141f83a30_1 *)sub_1419c5f10(((struct s_1400016d0_33 *)(a2->f0x50_64)));
    v15 = sub_141f83a30(a1, v14, a2->f0xfc_32);
    v16 = (struct s_14252db70_32 *)sub_1406bc060(a1);
    v17 = *(float_u *)&g_146dd5298;
    v18 = (uint128_t)as_u32(v17) ^ u128(0x8000000080000000, 0x8000000080000000);
    v19 = f32_max_x86(as_f32((uint32_t)v18), v17);
    if (v16 == NULL) {
        v20 = 1.0f;
    } else {
        v20 = *(float_u *)(v16->f0x10_64 + 136);
    }
    v21 = *(uint128_t *)v2;
    v22 = ((char *)((void *)a2)) + 448;
    v23 = *(uint128_t *)v7;
    *(uint128_t *)&local_168[96] = v21;
    *(uint128_t *)&local_168[80] = v23;
    *(uint128_t *)&local_168[16] = insert128(v18, as_u32(f32_sqrt(v19 * as_f32((uint32_t)v15) * v20)), 0, 32);
    v24 = as_f32((uint32_t)v13) / (a2->f0x1d0_f32 * 9.0f);
    v25 = *(uint128_t *)v6;
    *(uint128_t *)&local_168[112] = v25;
    v26 = v_fsub32x4(v25, v23);
    local_16c = as_u32(v24);
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = a2->f0x1a0_32;
    *(uint128_t *)&local_168[64] = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v29), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26), 0x3f800000);
    v32 = *(uint128_t *)v1;
    local_174 = v31;
    *(uint128_t *)&local_168[48] = v32;
    v33 = v_fsub32x4(v32, v21);
    *(uint128_t *)&local_168[32] = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v34 = insert128(v13, as_u32(v24), 0, 32);
    v35 = 3.4028235e38f;
    v36 = 10;
    do {
        v37 = (uint32_t)v34;
        v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
        v39 = v_fmuladd32x4(*(uint128_t *)&local_168[48], v38, *(uint128_u *)&local_168[112]);
        v40 = v_fmuladd32x4(v38, *(uint128_u *)&local_168[96], *(uint128_t *)&local_168[80]);
        v41 = v_fsub32x4(v39, v40);
        v42 = v_fmul32x4(v41, v41);
        v43 = v_shuffle32x4(v42, 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = rsqrtps(v45);
        v47 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v45);
        v48 = v_shuffle32x4(v_fmul32x4(v41, *(uint128_u *)&local_168[64]), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        if (as_f32((uint32_t)v47) * 0.9f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)))) break;
        *(uint128_t *)&local_168[144] = v34;
        local_170 = as_u32(v35);
        if (as_f32((uint32_t)v47) > 0.0f) {
            v50 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v47));
            v51 = v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v41);
        } else {
            v51 = 0;
        }
        v52 = v_shuffle64x2(v41, v41, 1, 2);
        v53 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        *(uint128_t *)local_168 = v51;
        v54 = *(uint128_t *)&local_168[16];
        v55 = as_f32(rsqrtss((uint32_t)v53));
        v56 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v53)), 0, 32) & insert128(v53, as_u32(f32_fma(f32_fma(-0.5f, v55 * v55 * as_f32((uint32_t)v53), 0.5f), v55, v55) * as_f32((uint32_t)v53)), 0, 32);
        v57 = *(uint128_t *)&local_168[32];
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
        v60 = as_f32(rsqrtss(as_u32(v59)));
        v61 = local_174;
        v62 = sub_14252d8c0(v56, v52, v54, v61, (uint32_t)-(int32_t)(1.1754944e-38f <= v59) & as_u32(f32_fma(f32_fma(-0.5f, v60 * v60 * v59, 0.5f), v60, v60) * v59));
        *(uint128_t *)&local_168[128] = v52;
        sub_14252d940(((struct s_1400044d0_16 *)(local_168)), v62, v61, v56, (uint32_t)v52, 0, 0xbf800000);
        v63 = *(uint128_t *)local_168;
        v64 = v_fmul32x4(v63, v63);
        v65 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)));
        v66 = as_f32(rsqrtss(as_u32(v65)));
        v67 = *(uint128_t *)&local_168[144];
        v68 = as_f32((uint32_t)v62) * (as_f32((uint32_t)v67) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v65) & as_u32(f32_fma(f32_fma(-0.5f, v66 * v66 * v65, 0.5f), v66, v66) * v65)));
        v69 = insert128(v62, as_u32(v68), 0, 32);
        if (!(as_f32((uint32_t)v54) > as_f32((uint32_t)v62))) {
            v70 = as_f32(local_170);
            v71 = as_f32((uint32_t)v62);
        } else {
            v70 = as_f32(local_170);
            if (!(as_f32((uint32_t)v56) > v68)) {
                v71 = as_f32((uint32_t)v62);
            } else {
                v72 = v_fdiv32x4(v_shuffle32x4(v47, (uint128_t)*(uint32_u *)&local_168[16], 0, 4, 2, 3), v_shuffle32x4(v69, v62, 0, 4, 2, 3));
                v71 = as_f32((uint32_t)v62) * f32_min_x86(as_f32((uint32_t)v72), as_f32((uint32_t)v_shuffle32x4(v72, v72, 1, 1, 3, 3)));
                sub_14252d940(((struct s_1400044d0_16 *)(local_168)), v71, local_174, v56, (uint32_t)*(uint128_t *)&local_168[128], 0, 0xbf800000);
                v63 = *(uint128_t *)local_168;
                v73 = v_fmul32x4(v63, v63);
                v74 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)));
                v75 = as_f32(rsqrtss(as_u32(v74)));
                v68 = v71 * (as_f32((uint32_t)v67) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v74) & as_u32(f32_fma(f32_fma(-0.5f, v75 * v75 * v74, 0.5f), v75, v75) * v74)));
            }
        }
        v76 = v_fmuladd32x4(v63, v_shuffle32x4((uint128_t)as_u32(v68), (uint128_t)as_u32(v68), 0, 0, 0, 0), v_fsub32x4(v40, v39));
        v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)));
        v80 = as_f32(rsqrtss(as_u32(v79)));
        v35 = as_f32((uint32_t)v67) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v79) & as_u32(f32_fma(f32_fma(-0.5f, v80 * v80 * v79, 0.5f), v80, v80) * v79));
        if (v35 > v70) break;
        *(uint128_t *)v22 = *(uint128_t *)local_168;
        a2->f0x1d0_f32 = v71;
        if (0.1f > v35) break;
        v34 = insert128(v67, as_u32(as_f32((uint32_t)v67) + as_f32(local_16c)), 0, 32);
        v36 = v36 - 1;
    } while (v36 != 0);
    return;
}

void sub_14252e1a0(struct s_14252e1a0_0 *a1)
{
    struct s_14252e1a0_32 *v1;
    struct s_14252e1a0_33 *v2;
    uint16_t v3;
    struct s_14252e1a0_34 *v4;
    struct s_14252e1a0_35 *v5;
    struct s_14252e1a0_36 *v6;
    uint128_t v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26,
        v27, v28, v29, v30, v32, v33, v34, v35, v36, v41, v42, v43, v44, v45, v47, v48, v49, v50, v51,
        v52, v53, v54, v55;
    void *v9;
    float v23, v31, v37, v38, v39, v40, v46;
    uint8_t local_154[8];
    uint8_t local_14c[4];
    uint8_t local_148[8];
    uint8_t local_140[72];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    if (!(0.0f > a1->f0x1c8_f32)) {
        return;
    }
    v1 = (struct s_14252e1a0_32 *)sub_1419c5f10(((struct s_1400016d0_33 *)(a1->f0x50_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14252e1a0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x10_32;
    if ((((uint8_t)v3 & 0x20) == 0 || v2->f0x898_64 == 0) && (!((v3 >> 11) & 1) || v2->f0x8e8_64 == 0)) {
        return;
    }
    v4 = (struct s_14252e1a0_34 *)a1->f0x170_64;
    if (v4 == NULL) {
        return;
    }
    if (v4->f0x30_8 != 1) {
        return;
    }
    v5 = (struct s_14252e1a0_35 *)a1->f0x178_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_14252e1a0_36 *)v5->f0x20_64;
    if (v6 == NULL) {
        return;
    }
    v7 = *(uint128_t *)(((char *)((void *)v5)) + 64);
    v8 = *(uint128_t *)(((char *)((void *)v5)) + 80);
    v9 = ((char *)((void *)a1)) + 448;
    v10 = *(uint128_t *)v9;
    *(uint128_t *)&local_140[40] = *(uint128_t *)(((char *)((void *)v5)) + 96);
    v11 = *(uint128_t *)(((char *)((void *)v5)) + 112);
    *(uint128_t *)&local_140[56] = v10;
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
    v14 = *(uint128_t *)(((char *)((void *)a1)) + 400);
    *(uint128_t *)&local_140[24] = v14;
    v15 = v_fsub32x4(v14, v13);
    *(uint128_t *)&local_140[8] = v13;
    v16 = v_shuffle32x4(v_fmul32x4(v7, v15), 0, 0, 1, 2, 7);
    v17 = v_shuffle32x4(v_fmul32x4(v15, v8), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v21 = v_shuffle32x4(v_fmul32x4(v10, v7), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    *(uint32_u *)local_140 = v20;
    v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    *(float_u *)&local_140[4] = v23;
    v24 = *(uint128_t *)(((char *)((void *)v6)) + 48);
    v25 = *(uint128_t *)(((char *)((void *)v6)) + 64);
    v26 = v_fmul32x4(v_fsub32x4(v25, v24), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = as_f32((uint32_t)v24) + -1.5f;
    v32 = v_shuffle32x4(v_fmul32x4(v10, v8), 0, 0, 1, 2, 7);
    v33 = insert128(v25, as_u32(as_f32((uint32_t)v25) + 1.5f), 0, 32);
    v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v35 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29);
    v36 = v_shuffle32x4(v35, v35, 3, 3, 7, 7);
    v37 = as_f32((uint32_t)v36) * 4.0f;
    v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
    v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
    v40 = v6->f0x34_f32 + -3.0f;
    v41 = v_shuffle32x4(insert128(v20, as_u32(f32_fma(v37, v38, as_f32((uint32_t)v20))), 0, 32), insert128(v36, as_u32(f32_fma(v39, v37, v23)), 0, 32), 0, 4, 2, 3);
    v42 = (uint128_t)as_u32(v6->f0x44_f32 + 3.0f);
    *(uint32_u *)&local_154[4] = v6->f0x38_32;
    v43 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v38), v33, insert128(v24, as_u32(v31), 0, 32));
    v44 = v_shuffle32x4(v43, v42, 0, 4, -1, -1);
    *(uint32_u *)local_148 = v43;
    *(float_u *)&local_148[4] = v40;
    local_c8 = v41;
    local_d8 = v44;
    if ((uint8_t)sub_1453b8750(local_14c, local_154, ((struct s_140089a50_32 *)(local_140)), &local_c8, ((uint64_t)(local_148)), ((uint64_t)(&local_d8)), 0) == 0) {
        *(float_u *)local_148 = v31;
        v45 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v39), v42, (uint128_t)as_u32(v40));
        v44 = v_shuffle32x4(v33, v45, 0, 4, 2, 3);
        *(uint32_u *)&local_148[4] = v45;
        local_e8 = v41;
        local_f8 = v44;
        if ((uint8_t)sub_1453b8750(local_14c, local_154, ((struct s_140089a50_32 *)(local_140)), &local_e8, ((uint64_t)(local_148)), ((uint64_t)(&local_f8)), 0) == 0) {
            return;
        }
        v40 = as_f32((uint32_t)v45);
    } else {
        v31 = as_f32((uint32_t)v43);
    }
    v46 = *(float_u *)local_154;
    v47 = (uint128_t)as_u32(f32_fma(v46, as_f32((uint32_t)v44) - v31, v31));
    v48 = (uint128_t)as_u32(f32_fma(v46, as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 1, 3, 3)) - v40, v40));
    v49 = (uint128_t)as_u32(*(float_u *)&local_154[4] + 0.5f);
    v50 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_t *)&local_140[40], v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v8, v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v7, *(uint128_u *)&local_140[8]))), *(uint128_u *)&local_140[24]);
    v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = rsqrtps(v53);
    v55 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v53), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v50), 0x3f800000);
    if (((uint8_t)(v_fcmp_olt32x4(*(uint128_t *)&local_140[56], v55) >> 64) & 1) != 0) {
        *(uint128_t *)v9 = v55;
    }
    return;
}

void sub_14252e610(struct s_14252e610_0 *a1, float a2, float a3, float a4, uint32_t a5)
{
    float v1, v2, v3, v4, v7, v8;
    uint128_t v5, v6, v9, v10, v11, v12, v13;

    v1 = as_f32(a5);
    v2 = v1 * a3;
    if (v2 > 0.0f) {
        v3 = a2 * a2;
        v4 = v3 * v3;
        v5 = *(uint128_t *)a1;
        v6 = v_fmul32x4(v5, v5);
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        a1->f0x8_f32 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7)) * (v3 - f32_sqrt(v4 - f32_min_x86(f32_fma(v2, a3, v3 * (a4 + a4)) * v1, v4))) / v2;
        v9 = *(uint128_t *)a1;
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        *(uint128_t *)a1 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v12), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9), 0x3f800000);
    }
    return;
}

void sub_14252e720(struct s_14252e720_0 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    uint128_t v1, v2, v10, v11, v12, v13, v14;
    float v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint128_t *)a1;
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    v5 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3), 0, 32)));
    v6 = f32_round_floor(a3 / (a2 * 1.25f * as_f32(a6) * v5));
    v7 = (v6 + 1.0f) * as_f32(a5);
    v8 = v6 * (a2 * a2);
    v9 = f32_fma(v8, v8, -(f32_fma(a4, v8 + v8, a3 * a3 * v7) * v7));
    if (v9 >= 0.0f) {
        a1->f0x8_f32 = (v8 - f32_sqrt(v9)) * v5 / (v7 * a3);
        v10 = *(uint128_t *)a1;
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        *(uint128_t *)a1 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v13), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10), 0x3f800000);
    }
    return;
}

uint64_t sub_14252e850(struct s_14252e850_0 *a1)
{
    struct s_1413b7360_0 *v1;
    struct s_14252e850_33 *v2;
    struct s_14252e850_34 *v3;
    struct s_1413b7360_1 *v4;
    uint8_t v5;
    uint32_t v6;
    struct s_14252e850_35 *v7;
    struct s_145312be0_0 *v8;
    void *v9;
    struct s_14252e850_36 *v10;
    struct s_1413b7360_1 *v11;

    v1 = (struct s_1413b7360_0 *)sub_144dd11e0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_1413b7360(v1, ((struct s_1400016d0_33 *)(a1->f0x0_64)), 2, 0);
    v2 = (struct s_14252e850_33 *)a1->f0x0_64;
    v3 = (struct s_14252e850_34 *)sub_144dd7540(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_1413b7360_1 *)v3->f0x898_64;
        v5 = (v4 != NULL) & (v3->f0x10_8 >> 5);
        if (v5 != 1) {
            v3 = (struct s_14252e850_34 *)(((uint64_t)v3 & 0xffffffffffffff00) | v5);
        } else {
            v3 = (struct s_14252e850_34 *)sub_1413b7360(v1, v4, 1, 0);
            v2 = (struct s_14252e850_33 *)a1->f0x0_64;
        }
    }
    if (v2->f0x30_8 != 3) {
        return (uint64_t)v3;
    }
    v6 = v2->f0x9c_32;
    v7 = (struct s_14252e850_35 *)sub_144e63d10(v6);
    if (v7 == NULL || (v7->f0x23b_8 & 0x20) == 0) {
        return (uint64_t)v7;
    }
    v8 = (struct s_145312be0_0 *)sub_14522c450(v6);
    if (v8 == NULL) {
        v1 = (struct s_1413b7360_0 *)v8;
    } else {
        v9 = (void *)sub_145312be0(v8);
        if (v9 == NULL) {
            v1 = (struct s_1413b7360_0 *)v9;
        } else {
            v10 = (struct s_14252e850_36 *)VCALL(v9, 22)(v9);
            v11 = (struct s_1413b7360_1 *)sub_144fde790(v10->f0x40_32, (__clobbered_rdx & 0xffffffffffffff00) | v10->f0x4c_8);
            if (v11 != NULL) {
                return sub_1413b7360(v1, v11, 0, 0);
            }
            v1 = (struct s_1413b7360_0 *)v11;
        }
    }
    return (uint64_t)v1;
}

void sub_14252e940(struct s_14252f370_0 *a1, struct s_14252e940_1 *a2, struct s_14252e940_2 *a3, struct s_14252f370_2 *a4, uint64_t a5, uint32_t a6)
{
    uint128_t v1, v7, v8, v9, v10, v11, v12;
    uint32_t v2, v4;
    struct s_14252e940_32 *v3;
    float v5;
    struct s_144e40a00_0 *v6;
    struct s_14252e940_33 *v13;
    struct s_14252e940_34 *v14;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a6;
    *(uint128_t *)a2 = 0;
    local_58 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_14252f370(a1, &local_58, a4, v1, ((uint64_t)(a2)));
    if (a3->f0x30_8 != 3) {
        return;
    }
    v2 = a3->f0x9c_32;
    v3 = (struct s_14252e940_32 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = v3->f0x14a0_f32;
        if (!(v5 > 0.101f)) {
            v4 = v2;
        } else {
            v6 = (struct s_144e40a00_0 *)sub_1450bb780(v2);
            if (v6 == NULL) {
                v7 = 0;
                v4 = v2;
            } else {
                sub_144e40a00(v6, &local_48);
                v7 = local_48;
                v4 = a3->f0x9c_32;
            }
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = rsqrtps(v10);
            v12 = (uint128_t)as_u32(f32_min_x86(1.0f, v5 * 0.33333334f) * *(float_u *)&g_149e406c4);
            *(uint128_t *)a2 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v10), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7), 0x3f800000), v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)a2);
        }
    }
    if ((uint32_t)sub_140a580f0(((struct s_140007210_32 *)(sub_144fa1050(v4)))) == 4) {
        v13 = (struct s_14252e940_33 *)sub_144e63d10(a3->f0x9c_32);
        if (v13 != NULL) {
            v14 = (struct s_14252e940_34 *)v13->f0x928_64;
            if (v14 != NULL) {
                a2->f0x8_f32 = *(float_u *)(a5 + 8) - v14->f0x28_f32;
            }
        }
    }
    return;
}

void class_1466ceab0::sub_14252eac0(struct s_140001440_32 *a2, struct s_1400016d0_33 *a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint64_t a8, uint64_t a9)
{
    struct class_1466ceab0 *self = this;
    uint64_t r15;
    void *v1, *v8, *v17, *v19, *v23, *v28, *v31, *v41, *v43;
    uint128_t v2, v25, v29, v39, v53, v54, v55, v56, v59, v60, v61, v62, v66, v67, v68, v69, v70, v71,
        v72, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110;
    uint32_t v3, v6, v7, v9, v11, v14, v21, v22, v24, v26, v27, v30, v32, v33, v34, v36, v37, v38, v40;
    struct s_14252eac0_32 *v4;
    uint8_t v5, v18;
    struct s_14252eac0_34 *v10;
    struct s_141445370_0 *v12;
    struct s_14252eac0_35 *v13;
    uint64_t v15, v20, v42, v52, v65, v73;
    struct s_144ffa120_0 *v16;
    struct s_1413cfbb0_0 *v35;
    struct s_14252eac0_36 *v44;
    struct s_14252eac0_38 *v45;
    int16_t v46, v47, v50, v51, v63, v64;
    struct s_14252eac0_39 *v48;
    struct s_14252eac0_41 *v49;
    struct s_14252eac0_42 *v57;
    struct s_14252eac0_44 *v58;
    uint8_t local_158[16];
    uint8_t local_148[6];
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];

    v1 = (void *)a5;
    if (a3 == NULL) {
        v2 = *(uint128_t *)v1;
        *(uint128_t *)self = v2;
        return;
    }
    if (a3->f0x30_8 != 3) {
        v2 = *(uint128_t *)v1;
        *(uint128_t *)self = v2;
        return;
    }
    v3 = a3->f0x9c_32;
    v4 = (struct s_14252eac0_32 *)sub_144e63d10(v3);
    if (v4 == NULL) {
        v2 = *(uint128_t *)v1;
        *(uint128_t *)self = v2;
        return;
    }
    v5 = *(uint8_t *)(v4->f0x928_64 + 12);
    if (__builtin_expect(!!((uint8_t)(((r15 & 0xffffffffffffff00) | v5) - 1) > 1), 1)) {
        if ((((v5 & 0xfe) != 2) & (uint8_t)sub_144ed25d0(v3)) == 0) {
            v2 = *(uint128_t *)v1;
            *(uint128_t *)self = v2;
            return;
        }
    } else if (v5 >= 2) {
        v2 = *(uint128_t *)v1;
        *(uint128_t *)self = v2;
        return;
    }
    v6 = a6;
    if (v6 != 0) {
        v7 = v6;
        v8 = (void *)a8;
    } else {
        v9 = a2->f0x9c_32;
        v10 = (struct s_14252eac0_34 *)sub_14526f780(v9);
        if (v10 != NULL) {
            v11 = v10->f0x1828_32;
            if (v11 != 0) {
                v12 = (struct s_141445370_0 *)sub_143bb5870(v11);
                if (v12 != NULL) {
                    v8 = (void *)a8;
                    goto L_b20;
                }
            }
        }
        v13 = (struct s_14252eac0_35 *)sub_144db7b80(v3);
        if (v13 != NULL) {
            v14 = v13->f0x528_32;
            if (v14 != 0) {
                v15 = v14;
                goto L_b19;
            }
        }
        v16 = (struct s_144ffa120_0 *)sub_144f20050(v9);
        if (v16 == NULL) {
            sub_142db5100(&local_13c, a3->f0x9c_32);
            v15 = local_13c;
        } else {
            v17 = (void *)sub_144ffa120(v16, a3);
            if (v17 == NULL) {
                sub_142db5100(&local_13c, a3->f0x9c_32);
                v15 = local_13c;
            } else if ((uint8_t)sub_140da1ad0(v17) == 0) {
                sub_142db5100(&local_13c, a3->f0x9c_32);
                v15 = local_13c;
            } else {
                v12 = (struct s_141445370_0 *)sub_143bb5870(0x6d7011e1);
                if (v12 != NULL) {
                    v8 = (void *)a8;
                    goto L_b20;
                }
                sub_142db5100(&local_13c, a3->f0x9c_32);
                v15 = local_13c;
            }
        }
    L_b19:
        v12 = (struct s_141445370_0 *)sub_143bb5870(v15);
        if (v12 == NULL) {
            v2 = *(uint128_t *)v1;
            *(uint128_t *)self = v2;
            return;
        }
        v8 = (void *)a8;
    L_b20:
        v18 = a7;
        v19 = (void *)a9;
        *(ptr_u *)&local_118[16] = a3;
        *(ptr_u *)&local_118[24] = a2;
        *(uint8_t *)&local_118[32] = 0;
        *(uint8_t *)&local_118[33] = v18;
        *(uint128_t *)local_118 = *(uint128_t *)v19;
        *(uint8_t *)&local_118[34] = 1;
        v20 = sub_141445330(v12, ((struct s_140340570_37 *)(local_118)));
        if (v20 != 0) {
            v21 = *(uint32_u *)v20;
            if (v21 != 0) {
                v22 = *(uint32_u *)&g_14a9b1a88;
                if (v22 != 0) {
                    v23 = *(ptr_u *)&g_14a9b1a90;
                    v24 = v22 - 1;
                    v25 = (uint8_t)v21 & 0x7f;
                    v26 = v21 >> 7;
                    for (;;) {
                        v27 = v26 & v24;
                        v28 = ((char *)(v23)) + (uint64_t)v27 * 272;
                        v29 = *(uint128_t *)v28;
                        v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v30 != 0) {
                            v31 = ((char *)(v28)) + 16;
                            v32 = (uint16_t)v30;
                            do {
                                v33 = ctz32(v32);
                                if (*(uint32_u *)(((char *)(v31)) + (v33 << 4)) != v21) goto continue_14252ed18;
                                v34 = (v27 << 4) | v33;
                                if (v34 == -1) goto break_b35;
                                v35 = ((struct s_140001140_32 *)(*(ptr_u *)(((char *)(v23)) + (uint64_t)(v34 >> 4) * 272 + ((v33 & 0xf) << 4) + 24)));
                                if (v35 == NULL) goto break_b35;
                                local_128 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                                sub_144dc3790(&local_128, local_158);
                                if ((uint8_t)sub_1413cfbb0(v35, a3, ((uint64_t)(local_158)))   == 0) {
                                    v8 = (void *)a8;
                                    goto break_b35;
                                }
                                *(uint128_t *)v1 = *(uint128_t *)local_158;
                                *(uint8_t *)a8 = 1;
                                v2 = *(uint128_t *)local_158;
                                *(uint128_t *)self = v2;
                                return;
                            continue_14252ed18:
                                v36 = (v32 - 1) & v32;
                                v32 = v36;
                            } while (v32 != 0);
                        }
                        if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) break;
                        v26 = v27 + 1;
                    }
                }
            }
        }
    break_b35:
        sub_143bb5600(((struct s_143bb5600_0 *)(v12)), local_158, a3->f0x9c_32, v18);
        v37 = *(uint32_u *)local_158;
        if (v37 == 0) {
            v2 = *(uint128_t *)v1;
            *(uint128_t *)self = v2;
            return;
        }
        v7 = v37;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 81))(a3)   == 0) {
        v2 = *(uint128_t *)v1;
        *(uint128_t *)self = v2;
        return;
    }
    sub_14006e840(((struct class_146699e40 *)(VCALL(a3, 21)(a3))), ((struct s_14002cac0_1 *)(local_118)), v7);
    if (*(uint8_t *)local_118 == 0) {
        v2 = *(uint128_t *)v1;
        *(uint128_t *)self = v2;
        return;
    }
    v38 = *(uint32_u *)&local_118[4];
    if (v38 == -1) {
        v2 = *(uint128_t *)v1;
        *(uint128_t *)self = v2;
        return;
    }
    VCALL(a3, 29)(a3, v38, local_118);
    v39 = *(uint128_t *)&local_118[48];
    if ((uint8_t)sub_144ed9fc0(a3->f0x9c_32) != 0) {
        sub_14016a100(((struct s_14016a100_0 *)(local_148)), a3, v7);
        v40 = *(uint32_u *)local_148;
        v41 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v42 = (uint32_t)(uint16_t)v40 << 4;
        v43 = ((char *)(v41)) + v42;
        if (__builtin_expect(!!(*(uint16_u *)(((char *)(v43)) + 8) == (uint16_t)(v40 >> 16)), 0)) {
            v44 = ((struct s_14252eac0_36 *)(*(ptr_u *)v43));
            if (v44 != NULL) {
                v45 = ((struct s_14252eac0_38 *)(*(ptr_u *)(v44->f0x8_64 + 32)));
                if (v45 != NULL) {
                    if (v45->f0x10_8 == 6) {
                        v46 = *(uint16_u *)&local_148[4];
                        if (v46 != 0xfffe) {
                            v47 = (uint16_t)sub_1403dc2f0(v44, v46);
                            if (v47 == 0xffff || v47 >= v45->f0x9a_16) goto L_b46;
                            if (*(uint64_u *)(v45->f0x70_64 + ((uint64_t)v47 << 3)) == 0) goto L_b46;
                            v41 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                            if (*(uint16_u *)(((char *)(v41)) + v42 + 8) != (uint16_t)(v40 >> 16)) goto L_b46;
                        }
                    }
                    v48 = ((struct s_14252eac0_39 *)(*(ptr_u *)(((char *)(v41)) + v42)));
                    if (v48 != NULL) {
                        *(uint8_t *)v8 = 1;
                        v49 = ((struct s_140443a80_46 *)(*(ptr_u *)(v48->f0x8_64 + 32)));
                        if (v49 != NULL) {
                            if (v49->f0x10_8 == 6) {
                                v50 = *(uint16_u *)&local_148[4];
                                if (v50 != 0xfffe) {
                                    v51 = (uint16_t)sub_1403dc2f0(v48, v50);
                                    if (v51 == 0xffff) {
                                        v49 = NULL;
                                    } else if (v51 >= v49->f0x9a_16) {
                                        v49 = NULL;
                                    } else {
                                        v49 = ((struct s_140443a80_46 *)(*(ptr_u *)(v49->f0x70_64 + ((uint64_t)v51 << 3))));
                                    }
                                }
                            }
                        }
                        sub_145eb4760(local_158, ((struct s_145eb4760_1 *)(v49)), __noarg, __noarg);
                        v52 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v42;
                        if (*(uint16_u *)(v52 + 8) != (uint16_t)(v40 >> 16)) {
                            v53 = 0;
                            v54 = 0x3f800000;
                            v55 = 0x3f80000000000000;
                            v56 = u128(0x3f800000, 0x0);
                        } else {
                            v57 = ((struct s_14252eac0_42 *)(*(ptr_u *)v52));
                            if (v57 == NULL) {
                                v53 = 0;
                                v54 = 0x3f800000;
                                v55 = 0x3f80000000000000;
                                v56 = u128(0x3f800000, 0x0);
                            } else {
                                v58 = ((struct s_140940800_62 *)(*(ptr_u *)(v57->f0x8_64 + 32)));
                                if (v58 == NULL) {
                                    v59 = 0x3f800000;
                                    v60 = 0x3f80000000000000;
                                    v61 = u128(0x3f800000, 0x0);
                                    v62 = 0;
                                } else if (v58->f0x10_8 != 6) {
                                    v59 = 0x3f800000;
                                    v60 = 0x3f80000000000000;
                                    v61 = u128(0x3f800000, 0x0);
                                    v62 = 0;
                                } else {
                                    v63 = *(uint16_u *)&local_148[4];
                                    if (v63 == 0xfffe) {
                                        v59 = 0x3f800000;
                                        v60 = 0x3f80000000000000;
                                        v61 = u128(0x3f800000, 0x0);
                                        v62 = 0;
                                    } else {
                                        v64 = (uint16_t)sub_1403dc2f0(v57, v63);
                                        if (v64 == 0xffff) {
                                            v59 = 0x3f800000;
                                            v60 = 0x3f80000000000000;
                                            v61 = u128(0x3f800000, 0x0);
                                            v62 = 0;
                                        } else if (v64 >= v58->f0x9a_16) {
                                            v59 = 0x3f800000;
                                            v60 = 0x3f80000000000000;
                                            v61 = u128(0x3f800000, 0x0);
                                            v62 = 0;
                                        } else {
                                            v65 = v58->f0x78_64 + ((uint32_t)v64 << 6);
                                            v59 = *(uint128_t *)v65;
                                            v60 = *(uint128_t *)(v65 + 16);
                                            v61 = *(uint128_t *)(v65 + 32);
                                            v62 = *(uint128_t *)(v65 + 48);
                                        }
                                    }
                                }
                                v66 = *(uint128_t *)(((char *)((void *)v57)) + 128);
                                v67 = *(uint128_t *)(((char *)((void *)v57)) + 80);
                                v68 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v66, v66, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v69 = v_fmuladd32x4(v_shuffle64x2(v68, v68, 1, 3), 0x4200000042000000, v66);
                                v70 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                v71 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v70), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v70, v70);
                                v72 = v_fround_rtz32x4(v_fmul32x4(v69, v71));
                                v73 = v_truncsats32to16x4(v_ftosi_rtz32x4(v72));
                                v74 = ((uint128_t)v73 << 64) | v73;
                                v75 = v_shuffle32x4(v_shuffle32x4(v69, v_fmuladd32x4(v_fneg32x4(v72), u128(0x4200000042000000, 0x4200000042000000), v69), 4, 5, 2, 3), v74, 0, 1, 2, 4);
                                v76 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                                v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                                v79 = rsqrtps(v78);
                                v80 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v57)) + 96), 4, 5, 6, 3);
                                v81 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v78) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v78);
                                v82 = rcpps(v81);
                                v83 = v_select32x4(v_fcmp_oeq32x4(v81, v81 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v81, v82, u128(0xbf800000bf800000, 0xbf800000bf800000))), v82, v82));
                                v84 = v_fmul32x4(v59, v83);
                                v85 = v_fmul32x4(v60, v83);
                                v86 = v_fmul32x4(v83, v61);
                                v87 = (uint32_t)v84;
                                v88 = (uint32_t)v85;
                                v89 = (uint32_t)v86;
                                v90 = (uint32_t)v62;
                                v91 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v57)) + 112), 4, 5, 6, 3);
                                v92 = v_fmuladd32x4(v91, v_shuffle32x4(v62, v62, 2, 2, 2, 2), v_fmuladd32x4(v80, v_shuffle32x4(v62, v62, 1, 1, 1, 1), v_fmuladd32x4(v67, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v75)));
                                v93 = v_shuffle32x4(v92, v74, 0, 1, 2, 4);
                                v94 = v_fround_rtz32x4(v_fmul32x4(v93, v71));
                                v95 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v94));
                                v53 = v_shuffle32x4(v_shuffle32x4(v92, v_fmuladd32x4(v_fneg32x4(v94), u128(0x4200000042000000, 0x4200000042000000), v93), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v75), 0, 1, 2, 7);
                                v54 = v_fmuladd32x4(v91, v_shuffle32x4(v84, v84, 2, 2, 6, 6), v_fmuladd32x4(v80, v_shuffle32x4(v84, v84, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v67)));
                                v55 = v_shuffle32x4(v_fmuladd32x4(v91, v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_fmuladd32x4(v80, v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v67))), 0, 0, 1, 2, 7);
                                v56 = v_shuffle32x4(v_fmuladd32x4(v91, v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_fmuladd32x4(v80, v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v67))), 0, 0, 1, 2, 7);
                            }
                        }
                        v96 = *(uint32_u *)&local_158[8];
                        v97 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v98 = *(uint32_u *)local_158;
                        v99 = *(uint32_u *)&local_158[4];
                        v39 = v_fmuladd32x4(v56, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_fmuladd32x4(v54, v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v97, v97, 1, 3), 0x4200000042000000, v53))));
                    }
                }
            }
        }
    }
L_b46:
    local_138 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_138, local_158);
    v100 = *(uint128_t *)a4;
    *(uint128_t *)v1 = *(uint128_t *)local_158;
    v101 = v_fsub32x4(v39, v100);
    v102 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
    v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
    v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
    v105 = rsqrtps(v104);
    v106 = v_fsub32x4(*(uint128_t *)v1, v100);
    v107 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
    v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
    v110 = rsqrtps(v109);
    *(uint128_t *)v1 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v101), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v109) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v110, v110), v109), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110), v109), v100);
    v2 = *(uint128_t *)v1;
    *(uint128_t *)self = v2;
    return;
}

void sub_14252f370(struct s_14252f370_0 *a1, void *a2, struct s_14252f370_2 *a3, uint128_t a4, uint64_t a5)
{
    float v1, v4, v11, v22, v26, v29, v38, v39, v40, v41;
    struct s_14252f370_32 *v2, *v13;
    struct s_1405fda70_0 *v3, *v14;
    uint128_t v5, v6, v10, v12, v18, v19, v20, v24, v25, v27, v30, v31, v35, v36, v37, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58;
    uint32_t v7, v15;
    void *v8, *v16;
    struct s_1405fda70_1 *v9;
    struct s_1405fda70_1 *v17;
    struct s_14252f370_33 *v21;
    struct s_14252f370_34 *v23;
    struct s_14252f370_35 *v28;
    uint64_t v32, v33, v34;
    uint128_t local_138;
    uint8_t local_128[36];
    uint8_t local_100[24];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    local_d8 = *(uint128_t *)a2;
    sub_144dc3790(&local_d8, &local_138);
    local_e8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_e8, local_128);
    v1 = *(float_u *)&g_149e406b4;
    v2 = (struct s_14252f370_32 *)a1->f0x28_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1405fda70_0 *)v2->f0x28_64;
    }
    v4 = v1 + *(float_u *)&g_149e406b0;
    v5 = local_138;
    v6 = *(uint128_t *)local_128;
    v7 = a1->f0x14_32;
    v8 = (void *)a1->f0x348_64;
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v9 = (struct s_1405fda70_1 *)VCALL(v8, 11)(v8, local_128);
    }
    v10 = sub_1405fda70(v3, v9, v7);
    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_100)), 0xd3fa20dc);
    *(uint64_u *)&local_128[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_128[16] = 0;
    *(ptr_u *)local_128 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_128[32] = 0;
    if (__builtin_expect(!!((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_100)), ((struct s_145334830_2 *)(local_128))) != 0), 0)) {
        v11 = *(float_u *)&local_128[32];
    } else {
        v11 = 1.0f;
    }
    if (!(v11 * as_f32((uint32_t)v10) > 0.0f)) {
        v12 = *(uint32_u *)&g_149e40684;
    } else {
        v13 = (struct s_14252f370_32 *)a1->f0x28_64;
        if (v13 == NULL) {
            v14 = NULL;
        } else {
            v14 = (struct s_1405fda70_0 *)v13->f0x28_64;
        }
        v15 = a1->f0x14_32;
        v16 = (void *)a1->f0x348_64;
        if (v16 == NULL) {
            v17 = NULL;
        } else {
            v17 = (struct s_1405fda70_1 *)VCALL(v16, 11)(v16, 0.0);
        }
        v18 = sub_1405fda70(v14, v17, v15);
        sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_100)), 0xd3fa20dc);
        *(uint64_u *)&local_128[8] = 0xe4df46d58451f94f;
        *(uint8_t *)&local_128[16] = 0;
        *(ptr_u *)local_128 = (void *)&g_1466ceab0;
        *(uint32_u *)&local_128[32] = 0;
        if (__builtin_expect(!!((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_100)), ((struct s_145334830_2 *)(local_128))) != 0), 0)) {
            v19 = *(uint32_u *)&local_128[32];
        } else {
            v19 = 0x3f800000;
        }
        v12 = insert128(v19, as_u32(as_f32((uint32_t)v19) * as_f32((uint32_t)v18)), 0, 32);
    }
    v20 = *(uint128_t *)&g_149e40680;
    v21 = (struct s_14252f370_33 *)sub_14526f780(a3->f0x9c_32);
    if (v21 == NULL) {
        v22 = 0.0f;
    } else {
        v23 = (struct s_14252f370_34 *)v21->f0x1888_64;
        if (v23 == NULL) {
            v22 = 0.0f;
        } else {
            v24 = v_fsub32x4(v5, *(uint128_u *)(((char *)((void *)v23)) + 0x2a90));
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = *(float_u *)&g_149e406b8;
            v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            if (!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > v26 * v26))) {
                local_c8 = local_138;
                sub_142e850a0(v23, &local_c8);
                v22 = 0.0f;
            } else {
                v22 = f32_min_x86(*(float_u *)&g_149e406bc + v23->f0x2b74_f32, 1.0f);
            }
            v23->f0x2b74_f32 = v22;
        }
    }
    v28 = (struct s_14252f370_35 *)a5;
    if (__builtin_expect(!!(!(v4 > 0.0f)), 0)) {
        v29 = 1.0f;
    } else {
        v29 = f32_fma(v22, *(float_u *)&g_149e406b4, (1.0f - as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < as_f32((uint32_t)v20)), 0, 32), v20, insert128(v12, as_u32(f32_min_x86(as_f32((uint32_t)v12), as_f32((uint32_t)a4))), 0, 32))) / as_f32((uint32_t)v12)) * *(float_u *)&g_149e406b0) / v4;
    }
    v30 = v_fsub32x4(v6, v5);
    v31 = atan2f(v30 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v30, v30, 1, 1, 3, 3));
    v32 = *(uint64_u *)&g_146df5b88;
    v33 = (uint64_t)(uint32_t)v32 * 0x5cdcfaa7 + (v32 >> 32);
    v34 = (uint64_t)(uint32_t)v33 * 0x5cdcfaa7 + (v33 >> 32);
    v35 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v31) + 3.1415927f), v31, insert128(v31, as_u32(as_f32((uint32_t)v31) + 6.2831855f), 0, 32)), insert128(v31, as_u32(as_f32((uint32_t)v31) + -6.2831855f), 0, 32));
    v36 = *(uint128_t *)&g_149e40690;
    v37 = *(uint128_t *)&g_149e406a0;
    v38 = f32_fma(v29, as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))), *(float_u *)&g_149e40694);
    v28->f0x4_f32 = f32_fma((float)(int32_t)((uint32_t)v33 & 0x7fff), (f32_fma(v29, as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))), *(float_u *)&g_149e406a4) - v38) * 3.051851e-5f, v38);
    *(uint64_u *)&g_146df5b88 = v34;
    v39 = *(float_u *)&g_149e406c0;
    v40 = f32_fma(-v29, v39, v39);
    v28->f0x0_f32 = f32_fma((float)(int32_t)((uint32_t)v34 & 0x7fff), v40 * 6.103702e-5f, -v40);
    v41 = as_f32((uint32_t)v_select32x4(insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v35) + 3.1415927f), v35, insert128(v35, as_u32(as_f32((uint32_t)v35) + 6.2831855f), 0, 32)), insert128(v35, as_u32(as_f32((uint32_t)v35) + -6.2831855f), 0, 32)));
    v42 = *(uint128_t *)v28;
    v43 = (uint128_t)as_u32(v41 * 0.63661975f);
    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    v45 = (v44 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v46 = v_ftosi_rtz32x4(v_fadd32x4(v44, v45));
    v47 = v_sitof32x4(v46);
    v48 = v_fmuladd32x4(v47, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v47, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0)));
    v49 = v_fmul32x4(v48, v48);
    v50 = v_fmuladd32x4(v_fmul32x4(v49, v48), v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v48);
    v51 = v46 & u128(0x100000001, 0x100000001);
    v52 = v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v53 = v_select32x4(v_eq32x4(v51, 0), v50, v52);
    v54 = v_select32x4(v_sub32x4(0, v51), v50, v52);
    v55 = v_fmul32x4(v_select32x4(v_eq32x4(v46 & u128(0x200000002, 0x200000002), 0), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000)), v42);
    v56 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v46, v_eq32x4(v45, v45)) & u128(0x200000002, 0x200000002), 0), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000)), v42);
    v57 = v_shuffle32x4(v56, v56, 1, 0, 7, 7);
    v58 = v_fadd32x4(v55, v57);
    *(uint128_t *)v28 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v57, v55), v58, 0, 4, 1, 5), v_shuffle32x4(v42, v58, 2, 1, 5, 7), 2, 1, 4, 6), local_138);
    return;
}

uint64_t sub_14252f8f0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    uint32_t v3;

    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 4288);
    *(uint128_t *)a3 = *(uint128_t *)(((char *)(a1)) + 4304);
    v1 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v1, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
        v2 = *(uint128_t *)a3;
        v3 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd))));
        return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v3 & 7) != 0);
    }
    return 0;
}

void class_1466ceab0::sub_14252f970()
{
    uint64_t v1;
    uint64_t local_28;

    sub_1428ff590(&local_28);
    v1 = local_28;
    this->sub_14103c690((uint32_t)v1, v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 1, 1, 3, 3)); return;
}

void sub_14252f9a0(void *a1, struct s_14252f9a0_1 *a2)
{
    struct s_14252f9a0_32 *v1;
    struct s_14252f9a0_33 *v2;
    struct s_14252f9a0_38 *v3;
    struct s_14252f9a0_39 *v4;
    struct s_144e40a00_0 *v5;
    uint128_t v6, v7, v8, v9, v12, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v33, v48, v49, v50, v51, v52, v53, v54, v57, v58, v59, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85;
    float v10, v16, v55, v56, v60, v86, v87, v88;
    void *v11, *v13;
    uint8_t v31, v32, v46;
    uint32_t v34, v36, v39;
    struct s_14252f9a0_40 *v35;
    struct s_14252f9a0_34 *v37;
    struct s_14252f9a0_35 *v38;
    uint16_t v40;
    struct s_14252f9a0_36 *v41;
    bool v42, v45;
    struct s_14252f9a0_41 *v43;
    struct s_14252f9a0_37 *v44;
    uint64_t v47;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_14252f9a0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1405fd910(v1) != 0), 0)) {
        return;
    }
    v2 = (struct s_14252f9a0_33 *)a2->f0xa8_64;
    if (v2 == NULL) {
        v3 = (struct s_14252f9a0_38 *)sub_144da6540(v1->f0x9c_32);
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_14252f9a0_39 *)v3->f0x10b0_64;
        if (v4 == NULL) {
            return;
        }
        v2 = (struct s_14252f9a0_33 *)v4->f0xf80_64;
        if (v2 == NULL) {
            return;
        }
    }
    v5 = (struct s_144e40a00_0 *)sub_1450bb780(v2->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    if ((uint8_t)sub_1450e1330(a1, 107) != 0) {
        return;
    }
    sub_144e40a00(v5, &local_f8);
    v6 = local_f8;
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32(rsqrtss((uint32_t)v9));
    if (1e-6f >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v9)), 0, 32) & insert128(v9, as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * as_f32((uint32_t)v9), 0.5f), v10, v10) * as_f32((uint32_t)v9)), 0, 32)))) {
        return;
    }
    v11 = ((char *)((void *)a2)) + 272;
    v12 = *(uint128_t *)v11;
    v13 = ((char *)((void *)a2)) + 336;
    v14 = *(uint128_t *)v13;
    local_e8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_e8, &local_d8);
    v15 = v_fsub32x4(v14, v12);
    v16 = *(float_u *)&g_14abbef4c;
    v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_d8, v12), v15), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rcpps(v19);
    v23 = v_fmuladd32x4(v15, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v19) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22), v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12);
    v24 = v_fsub32x4(v23, v12);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    v29 = v_fmul32x4(v28, v28);
    v30 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v29, v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28);
    if (v16 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v27)), 0, 32) & insert128(v30, as_u32(as_f32((uint32_t)v30) * as_f32((uint32_t)v27)), 0, 32))) / a2->f0x1d0_f32) {
        return;
    }
    v31 = v2->f0x30_8;
    if (__builtin_expect(!!(v31 == 2), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 144))(v2, 1, v29, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc))   != 0) {
            v32 = v2->f0xfa_8;
            if (__builtin_expect(!!(v32 > 6 || !(((uint32_t)98 >> ((uint32_t)v32 & 0x1f)) & 1)), 1)) {
                v33 = u128(0xc09ccccd, 0x0);
                goto L_b29;
            }
        }
    } else if (v31 == 4) {
        v34 = v2->f0x9c_32;
        v35 = (struct s_14252f9a0_40 *)sub_144dd11e0(v34);
        if (v35 != NULL) {
            if (sub_1404e8550(v35->f0x270_64) == 0) {
                if (sub_144de6230(v34) == 0) {
                    v33 = u128(0xc09ccccd, 0x0);
                    goto L_b29;
                }
            }
        }
    } else if (v31 == 3) {
        v36 = v2->f0x9c_32;
        v37 = (struct s_14252f9a0_34 *)sub_144e63d10(v36);
        if (v37 != NULL) {
            if (__builtin_expect(!!(((v37->f0x220_32 & 0x1000) | (v37->f0x234_32 & 0x10000000)) == 0), 1)) {
                v38 = (struct s_14252f9a0_35 *)sub_144dd7540(v36);
                if (v38 == NULL) {
                    v39 = v37->f0x688_32;
                } else {
                    v40 = v38->f0x10_32;
                    v41 = (struct s_14252f9a0_36 *)v38->f0x8e8_64;
                    v42 = !((v40 >> 11) & 1);
                    if (__builtin_expect(!!(((v41 == NULL) | v42) == 0), 1)) {
                        v43 = (struct s_14252f9a0_41 *)sub_144e63d10(v41->f0x9c_32);
                        if (v43 == NULL) goto L_b28;
                        v39 = v43->f0x688_32;
                    } else {
                        v44 = (struct s_14252f9a0_37 *)v38->f0x898_64;
                        v45 = ((uint8_t)v40 & 0x20) == 0;
                        if (((v44 == NULL) | v45) == 0) {
                            v46 = v44->f0xfa_8;
                            if (v46 <= 6) {
                                if (((uint32_t)98 >> ((uint32_t)v46 & 0x1f)) & 1) goto L_b28;
                            }
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v44, 144))(v44, 1, v45, v42)   != 0) {
                                v33 = u128(0xc09ccccd, 0x0);
                                goto L_b29;
                            }
                            goto L_b28;
                        }
                        v39 = v37->f0x688_32;
                    }
                }
                v47 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v39 << 4);
                if (*(uint16_u *)(v47 + 8) != (uint16_t)(v39 >> 16)) {
                    v33 = u128(0xc09ccccd, 0x0);
                    goto L_b29;
                }
                if (*(uint64_u *)v47 == 0) {
                    v33 = u128(0xc09ccccd, 0x0);
                    goto L_b29;
                }
            }
        }
    }
L_b28:
    v33 = 0;
L_b29:
    v48 = a2->f0x1d0_32;
    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    v50 = (uint128_t)as_u32(v16 * as_f32((uint32_t)v49));
    v51 = *(uint128_t *)v11;
    v52 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0)), v_fmul32x4(v30, v24), v_fsub32x4(v23, v51));
    v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
    v56 = as_f32(rsqrtss(as_u32(v55)));
    v57 = v_fsub32x4(*(uint128_t *)v13, v51);
    v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = as_f32(as_u32(f32_fma(f32_fma(v56 * v56 * v55, -0.5f, 0.5f), v56, v56) * v55) & (uint32_t)-(int32_t)(1.1754944e-38f <= v55)) / as_f32((uint32_t)v49);
    v61 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v62 = rsqrtps(v61);
    v63 = (uint128_t)as_u32(v60 * v60);
    v64 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62);
    v65 = v_fmul32x4(v_fmul32x4(v57, v49), v64);
    v66 = v_fmuladd32x4(v33, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fadd32x4(v65, local_f8));
    v67 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = rsqrtps(v69);
    v71 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v74 = rsqrtps(v73);
    v75 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74);
    v76 = v_fmul32x4(v75, v66);
    v77 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v65, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70)), v76), 0, 0, 1, 2, 7);
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v80 = v79 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v81 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v80);
    v82 = rsqrtps(v81);
    v83 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v81) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v81);
    v84 = v_fmul32x4(v79, v79);
    v85 = v_fmuladd32x4(v_fmul32x4(v84, v84), v_fmuladd32x4(v80, v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v80, v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v86 = as_f32((uint32_t)v_select32x4(v79, v_fmuladd32x4(v_fneg32x4(v85), v83, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v85, v83)));
    v87 = 57.295776f * v86;
    if (!(as_f32((uint32_t)v_select32x4(insert128(0x42652ee0, (uint32_t)-(int32_t)(v87 < 0.0f), 0, 32), insert128(0x42652ee0, as_u32(f32_fma(-v86, 57.295776f, -0.0f)), 0, 32), insert128(0x42652ee0, as_u32(v87), 0, 32))) > 10.0f)) {
        v88 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v73)) & as_u32(as_f32((uint32_t)v75) * as_f32((uint32_t)v73)));
        if (!(v88 > as_f32((uint32_t)v49) * 1.2f) && !(as_f32((uint32_t)v49) * 0.8f > v88)) {
            *(uint128_t *)v13 = v_fmuladd32x4(v76, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v61) & v_fmul32x4(v64, v61), v51);
            a2->f0x1d0_f32 = v88;
            a2->f0x1f6_8 = 1;
        }
    }
    return;
}

void sub_1425300b0(struct s_1412c9a60_1 *a1, struct s_1425300b0_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3, v4;
    struct s_141535330_2 *v5;

    v1 = sub_142528830(a1, ((uint64_t)(a2)));
    sub_142530130(a1, a2);
    v2 = a2->f0xd8_32;
    if ((((uint8_t)v2 | (uint8_t)v1) & 1) == 0) {
        v3 = v2 & 0x8000;
        a2->f0x1b8_8 = (uint8_t)(v3 >> 15);
        if (v3 != 0) {
            return;
        }
    } else {
        v4 = v2 & 1;
        a2->f0x1b8_8 = v4;
        if (v4 != 0) {
            return;
        }
    }
    v5 = (struct s_141535330_2 *)sub_1412c9a00(a2, a1);
    if (v5 == NULL) {
        return;
    }
    sub_141535330(a1, a2, v5); return;
}

void sub_142530130(struct s_142530130_0 *a1, struct s_142530130_1 *a2)
{
    struct s_142530130_32 *v1;
    struct s_1400d0320_1 *v2;
    void *v3, *v28;
    uint128_t v4, v5, v6, v16, v17, v22, v23, v24, v25, v26, v27;
    uint32_t v7, v20;
    uint64_t v8, v29, v30;
    v256_t v9, v10, v11, v12, v13, v14, v15;
    uint8_t v18;
    struct s_142530130_34 *v19;
    struct s_1405fda70_0 *v21;
    uint32_t local_1024;
    uint8_t local_1020[37];
    uint128_t local_ff8;
    uint128_t local_fe8;
    uint128_t local_fd8;
    uint128_t local_fc8;
    uint8_t local_fb8[1264];
    uint8_t local_ac8[40];
    uint8_t local_aa0[1133];
    uint8_t local_628[400];
    uint8_t local_498[572];
    uint8_t local_258[496];

    __chkstk();
    v1 = (struct s_142530130_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_1405fd910(v1) != 0) {
        return;
    }
    v2 = (struct s_1400d0320_1 *)a1->f0x340_64;
    if (v2 == NULL) {
        return;
    }
    if (a2->f0xdc_8 > 1) {
        return;
    }
    v3 = ((char *)((void *)a2)) + 336;
    v4 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 272), *(uint128_u *)v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 900.0f) {
        return;
    }
    *(v256_u *)&local_258[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_258 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_258[32] = 0xffffffff00000000;
    *(uint16_u *)&local_258[40] = 0xffff;
    *(v256_u *)&local_258[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_258[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_258[96] = 0xffffffff00000000;
    *(uint16_u *)&local_258[104] = 0xffff;
    *(v256_u *)&local_258[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_258[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_258[160] = 0xffffffff00000000;
    *(uint16_u *)&local_258[168] = 0xffff;
    *(v256_u *)&local_258[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_258[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_258[224] = 0xffffffff00000000;
    *(uint16_u *)&local_258[232] = 0xffff;
    *(v256_u *)&local_258[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_258[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_258[288] = 0xffffffff00000000;
    *(uint16_u *)&local_258[296] = 0xffff;
    *(v256_u *)&local_258[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_258[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_258[352] = 0xffffffff00000000;
    *(uint16_u *)&local_258[360] = 0xffff;
    *(v256_u *)&local_258[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_258[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_258[416] = 0xffffffff00000000;
    *(uint16_u *)&local_258[424] = 0xffff;
    *(v256_u *)&local_258[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_258[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_258[480] = 0xffffffff00000000;
    *(ptr_u *)local_1020 = local_258;
    *(uint16_u *)&local_258[488] = 0xffff;
    *(uint64_u *)&local_1020[24] = 0x8ffffffff;
    *(uint128_u *)&local_1020[8] = 0;
    *(uint32_u *)&local_628[368] = 0;
    *(uint128_u *)&local_628[376] = 0;
    *(ptr_u *)&local_628[392] = local_498;
    *(uint32_u *)&local_628[384] = 6;
    *(uint64_u *)&local_498[48] = 128;
    *(uint32_u *)&local_1020[32] = 0;
    *(uint8_t *)&local_1020[36] = 0;
    *(uint32_u *)&local_498[568] = 0;
    ((struct s_1451ae520_0 * (*)(FD_ANYARGS))sub_1451ae520)(local_fb8, 255);
    if (*(uint8_t *)(*(uint64_u *)local_fb8 + 30) != 3) {
        memcpy(local_ac8, local_fb8, 1264);
    } else {
        v7 = *(uint32_u *)&local_fb8[36];
        *(v256_u *)local_ac8 = *(v256_u *)local_fb8;
        *(uint64_u *)&local_ac8[32] = 256;
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 2;
            if (v7 >= 257) {
                *(uint32_u *)&local_ac8[32] = v7;
            }
            memcpy(local_aa0, &local_fb8[40], v8);
            *(uint32_u *)&local_ac8[36] = v7;
        }
        v9 = *(v256_u *)&local_fb8[1064];
        v10 = *(v256_u *)&local_fb8[1141];
        v11 = *(v256_u *)&local_fb8[1128];
        *(v256_u *)&local_aa0[1056] = *(v256_u *)&local_fb8[1096];
        v12 = *(v256_u *)&local_fb8[1184];
        *(v256_u *)&local_aa0[1101] = v10;
        *(v256_u *)&local_aa0[1088] = v11;
        *(v256_u *)&local_aa0[1024] = v9;
        v13 = *(v256_u *)&local_fb8[1216];
        *(v256_u *)local_628 = v12;
        v14 = *(v256_u *)&local_fb8[1232];
        *(v256_u *)&local_628[32] = v13;
        *(v256_u *)&local_628[48] = v14;
    }
    *(ptr_u *)local_ac8 = local_628;
    v15 = *(v256_u *)(((char *)((void *)v2)) + 64);
    *(v256_u *)&local_fb8[16] = *(v256_u *)(((char *)((void *)v2)) + 80);
    *(v256_u *)local_fb8 = v15;
    v16 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_fb8[48] = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
    v18 = (uint8_t)sub_1450e1330(((void *)(a1->f0x28_64)), 107);
    local_fc8 = 0;
    local_ff8 = 0;
    sub_14103bc40(a1, v1, ((uint64_t)(local_fb8)), &local_ff8, ((uint64_t)(&local_fc8)), 0, 0, 0, 0, 1, v18);
    v19 = (struct s_142530130_34 *)a1->f0x28_64;
    if (v19 == NULL) {
        v20 = 0;
    } else {
        v21 = (struct s_1405fda70_0 *)v19->f0x28_64;
        if (v21 == NULL) {
            v20 = 0;
        } else {
            v20 = (uint32_t)sub_1405fda70(v21, v1, a1->f0x14_32);
        }
    }
    v22 = local_ff8;
    v23 = v_fsub32x4(*(uint128_t *)v3, v22);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    sub_142c2c890(((struct s_142c2c890_0 *)(local_ac8)), 0);
    sub_141f84110(v1, ((struct s_140095710_0 *)(local_ac8)), 0);
    sub_1400d0320(((struct s_140095710_0 *)(local_ac8)), ((struct s_1400016d0_33 *)(a1->f0x340_64)), 0);
    v28 = (void *)sub_144febb80(local_ac8);
    local_fd8 = v22;
    local_fe8 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v_fmul32x4(v23, v_shuffle32x4((uint128_t)v20, (uint128_t)v20, 0, 0, 0, 0)), v22);
    sub_1451ae4b0(v28, &local_fd8, &local_fe8);
    *(ptr_u *)&local_628[376] = local_1020;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_ac8)), local_258, 8, 0);
    *(ptr_u *)(*(uint64_u *)local_ac8 + 16) = local_1020;
    local_1024 = 0;
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1400d0610)(local_ac8, 0, 8)   != 0) {
        v29 = ((uint64_t)(sub_142c2e500(((struct s_1400ea130_2 *)(local_1020)), v1, a1->f0x28_64, &local_1024, 0)));
        if (v29 != 0) {
            *(uint128_t *)v3 = *(uint128_t *)v29;
        }
    }
    *(uint64_u *)&local_498[48] = 128;
    *(uint32_u *)&local_628[388] = 0;
    v30 = *(uint64_u *)&local_628[392];
    if (__builtin_expect(!!((uint64_t)local_498 != v30 && v30 != 0), 0)) {
        sub_144d9c130(v30);
    }
    *(uint32_u *)&local_628[384] = 6;
    *(uint64_u *)&local_628[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_ac8)));
    sub_144e510e0(((struct class_1463708a0 *)(local_1020)));
    return;
}
