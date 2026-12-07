#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000be40.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/task/ai_14012d160.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140216790.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402651e0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/stats/stats_140350240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/camera/camera_14037f220.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/peds/peds_14047d470.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b7d40.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f10.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/scene/scene_1405286a0.h"
#include "americas/src/sub_story/game/scene/scene_1405288a0.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/streaming/streaming_140605a00.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14061b860.h"
#include "americas/src/sub_story/game/task/ai_1406294e0.h"
#include "americas/src/sub_story/game/camera/camera_1406ccf10.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/scene/scene_140735dc0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/control/control_14074f330.h"
#include "americas/src/sub_story/game/control/control_14074f3b0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/camera/camera_140763350.h"
#include "americas/src/sub_story/game/system/system_140763780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/peds/peds_1407c89b0.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f31c0.h"
#include "americas/src/sub_story/game/physics/physics_14082eeb0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/scene/scene_14094e5d0.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/camera/camera_14097cf10.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a00.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/system/system_1409d4c00.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/control/control_1409f23f0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a33620.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/peds/peds_140acd4e0.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/camera/camera_140b400d0.h"
#include "americas/src/sub_story/game/camera/camera_140b400e0.h"
#include "americas/src/sub_story/game/scene/scene_140b74ae0.h"
#include "americas/src/sub_story/game/peds/peds_140b78e60.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8d4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8d670.h"
#include "americas/src/sub_story/game/peds/peds_140bb08f0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/control/control_140be3610.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/control/control_140be36c0.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e50.h"
#include "americas/src/sub_story/game/physics/physics_140c036e0.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/peds/peds_140c8c270.h"
#include "americas/src/sub_story/game/script/script_140c96fd0.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/network/network_140d67110.h"
#include "americas/src/sub_story/game/stats/stats_140d9b320.h"
#include "americas/src/sub_story/game/peds/peds_140dd6b90.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/control/control_140df78f0.h"
#include "americas/src/sub_story/game/control/control_140df7a30.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/frontend/frontend_14105d130.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14117d4f0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b95a0.h"
#include "americas/src/sub_story/game/task/ai_1411dda40.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/renderer/renderer_141416f80.h"
#include "americas/src/sub_story/game/network/network_141424310.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/animation/animation_14147c620.h"
#include "americas/src/sub_story/game/peds/peds_1414b6c50.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/audio/audio_141549ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bd000.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/control/control_1416114a0.h"
#include "americas/src/sub_story/game/task/ai_1416b47f0.h"
#include "americas/src/sub_story/game/camera/camera_1416db5a0.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/peds/peds_1417137f0.h"
#include "americas/src/sub_story/game/peds/peds_14179c8b0.h"
#include "americas/src/sub_story/game/network/network_1417e1f70.h"
#include "americas/src/sub_story/game/control/control_1417f39a0.h"
#include "americas/src/sub_story/game/script/script_141971180.h"
#include "americas/src/sub_story/game/task/ai_14198c8a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cfa60.h"
#include "americas/src/sub_story/game/task/ai_1419f18e0.h"
#include "americas/src/sub_story/game/network/network_141a2e050.h"
#include "americas/src/sub_story/game/audio/audio_141a43870.h"
#include "americas/src/sub_story/game/network/network_141a96350.h"
#include "americas/src/sub_story/game/network/network_141b8a400.h"
#include "americas/src/sub_story/game/stats/stats_141ba7ae0.h"
#include "americas/src/sub_story/game/text/text_141bee2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c129c0.h"
#include "americas/src/sub_story/game/network/network_141ca4760.h"
#include "americas/src/sub_story/game/stats/stats_141caad40.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24590.h"
#include "americas/src/sub_story/game/vfx/vfx_141da5030.h"
#include "americas/src/sub_story/game/scene/scene_141faebf0.h"
#include "americas/src/sub_story/game/peds/peds_142007060.h"
#include "americas/src/sub_story/game/task/ai_142026490.h"
#include "americas/src/sub_story/game/task/ai_142026700.h"
#include "americas/src/sub_story/game/renderer/renderer_14203a770.h"
#include "americas/src/sub_story/game/renderer/renderer_14211bfe0.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/peds/WpnThrow.h"
#include "americas/src/sub_story/game/peds/peds_1426393f0.h"
#include "americas/src/sub_story/game/peds/peds_142639c40.h"
#include "americas/src/sub_story/game/physics/physics_14267e530.h"
#include "americas/src/sub_story/game/task/ai_142830350.h"
#include "americas/src/sub_story/game/task/ai_142837160.h"
#include "americas/src/sub_story/game/task/ai_1428381c0.h"
#include "americas/src/sub_story/game/task/ai_1428382d0.h"
#include "americas/src/sub_story/game/task/ai_142838320.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_142db16a0.h"
#include "americas/src/sub_story/game/peds/peds_142db2490.h"
#include "americas/src/sub_story/game/peds/peds_142db2510.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/peds/peds_142fd98e0.h"
#include "americas/src/sub_story/game/peds/peds_142fd99d0.h"
#include "americas/src/sub_story/game/peds/peds_142fd99e0.h"
#include "americas/src/sub_story/game/peds/peds_142fdb200.h"
#include "americas/src/sub_story/game/physics/physics_142fffca0.h"
#include "americas/src/sub_story/game/physics/physics_143009d60.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_143203260.h"
#include "americas/src/sub_story/game/peds/peds_1432058d0.h"
#include "americas/src/sub_story/game/peds/peds_143206af0.h"
#include "americas/src/sub_story/game/peds/peds_1432093e0.h"
#include "americas/src/sub_story/game/peds/peds_143209d70.h"
#include "americas/src/sub_story/game/renderer/renderer_143209dc0.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/task/ai_143465f00.h"
#include "americas/src/sub_story/game/peds/peds_14347ca50.h"
#include "americas/src/sub_story/game/peds/peds_14347cbe0.h"
#include "americas/src/sub_story/game/peds/peds_14347e2c0.h"
#include "americas/src/sub_story/game/peds/peds_14347e3d0.h"
#include "americas/src/sub_story/game/peds/peds_14347ea30.h"
#include "americas/src/sub_story/game/peds/peds_14347eb00.h"
#include "americas/src/sub_story/game/peds/peds_14347ec40.h"
#include "americas/src/sub_story/game/peds/peds_14347edc0.h"
#include "americas/src/sub_story/game/peds/peds_143482410.h"
#include "americas/src/sub_story/game/peds/peds_143484a60.h"
#include "americas/src/sub_story/game/peds/peds_143493660.h"
#include "americas/src/sub_story/game/scene/scene_143543d10.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/frontend/frontend_143549a20.h"
#include "americas/src/sub_story/game/peds/peds_14361a960.h"
#include "americas/src/sub_story/game/task/ai_14361aef0.h"
#include "americas/src/sub_story/game/task/ai_14361b040.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/peds/peds_14362ad80.h"
#include "americas/src/sub_story/game/peds/peds_1437e15d0.h"
#include "americas/src/sub_story/game/peds/peds_1437e1620.h"
#include "americas/src/sub_story/game/scene/scene_1438e3d70.h"
#include "americas/src/sub_story/game/scene/scene_1438e7550.h"
#include "americas/src/sub_story/game/peds/peds_1439a9e80.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/peds/peds_143ada930.h"
#include "americas/src/sub_story/game/peds/peds_143c91d60.h"
#include "americas/src/sub_story/game/physics/physics_143cae340.h"
#include "americas/src/sub_story/game/stats/stats_143ddc160.h"
#include "americas/src/sub_story/game/stats/stats_143ddc220.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/camera/camera_1440e4670.h"
#include "americas/src/sub_story/game/camera/camera_1440f7960.h"
#include "americas/src/sub_story/game/task/ai_1440f8090.h"
#include "americas/src/sub_story/game/audio/audio_1442ebff0.h"
#include "americas/src/sub_story/game/audio/audio_14433ded0.h"
#include "americas/src/sub_story/game/audio/audio_1443b8220.h"
#include "americas/src/sub_story/game/audio/audio_1443b9220.h"
#include "americas/src/sub_story/game/audio/audio_1443b93e0.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/peds/peds_1446abf60.h"
#include "americas/src/sub_story/game/task/ai_144b14d70.h"
#include "americas/src/sub_story/game/task/ai_144b6f3f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144ea5550.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/task/ai_144fb8420.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/script/script_145069eb0.h"
#include "americas/src/sub_story/game/script/script_145069ef0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ea720.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/task/ai_1451289a0.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"
#include "americas/src/sub_story/game/task/ai_1452446a0.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ef00.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14529f3c0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/task/ai_145418ed0.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_1457e6290.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d6c50.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0a3c0.h"

struct class_146410b40 *class_146410b40::ctor()
{
    uint64_t v1, v2;
    uint128_t local_18;

    local_18 = *(uint128_u *)&g_14aaf3f98;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor(((struct s_140007b80_0 *)(&local_18)));
    this->vt = ((struct class_146410b40_vtbl *)((void *)&g_146410b40));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 456)));
    this->f0x1e0_8 = this->f0x1e0_8 | 1;
    this->f0x1e1_16 = 0;
    this->f0x1e4_64 = 0x12c0000012c;
    *(uint128_t *)(((char *)((void *)this)) + 560) = 0;
    this->f0x22c_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 492) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 524) = v256(0, 0, 0, 0);
    sub_1411f54c0(((struct s_140df7910_0 *)(((char *)((void *)this)) + 576)));
    this->f0x2f8_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x17;
    if (*(int8_t *)&g_14a955012 >= 0) {
        v1 = atomic_or64((uint64_t)&g_14a955010, 0x800000);
    }
    if (*(int8_t *)&g_14a955092 >= 0) {
        v2 = atomic_or64((uint64_t)&g_14a955090, 0x800000);
    }
    return this;
}

struct class_146410b40 *class_146410b40::deleting_dtor(uint32_t a2)
{
    struct s_143484ff0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_143489b00(this);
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

struct class_146410b40 *class_146410b40__vf4(void)
{
    struct s_1434850c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146410b40 *v10;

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
            v10 = ((struct class_146410b40 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146410b40 *)(v10))->ctor();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t class_146410b40::vf27(uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    if ((int32_t)a2 >= 0) {
        if ((uint32_t)a2 > 4) {
            return 1;
        }
        switch ((uint64_t)(uint32_t)a2) {
        case 0:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 != 1) {
                return 0;
            }
            sub_143485340(this);
            return 0;
        case 1:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_143485450(this, a2, a3, ((uint64_t)(&g_146757e94)));
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_143485370(this);
            return 0;
        case 2:
            if ((uint32_t)a3 == 1) {
                sub_1434855d0(this);
                return 0;
            }
            break;
        case 3:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_143485610(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_143485600(((struct class_1462e6510 *)(this->f0x10_64)));
            return 0;
        case 4:
            if ((uint32_t)a3 == 1) {
                return sub_14347d380(((struct class_1462e6510 *)(this->f0x10_64)));
            }
            break;
        default:
            __unreachable();
        }
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

uint64_t class_146410b40::vf31()
{
    struct s_143485220_32 *v1;
    uint32_t v2, v4;
    struct s_143485220_33 *v3;
    uint64_t v5;
    struct s_1400b25e0_0 *v6;
    struct s_143485220_34 *v7;

    v1 = (struct s_143485220_32 *)this->f0x10_64;
    sub_1434852d0(v1, 0);
    v2 = v1->f0x9c_32;
    v3 = (struct s_143485220_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x62c0_8 = v3->f0x62c0_8 & 0x7d;
        v4 = v1->f0x9c_32;
    }
    v5 = sub_144e6ea40(v4);
    if (v5 != 0) {
        v6 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v5)));
        sub_1402191e0(v6, 0xd9cdd29);
        sub_1400b25e0(v6, 0x43f63dcb);
    }
    if (this->f0x1dc_32 == 1) {
        sub_145436af0(((struct class_146400d50 *)(((char *)((void *)this)) + 456)));
    }
    sub_1432094e0(v1);
    v7 = (struct s_143485220_34 *)sub_144e63d10(v1->f0x9c_32);
    if (v7 != NULL) {
        v7->f0x237_8 = v7->f0x237_8 & 0xef;
    }
    return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
}

void sub_1434852d0(struct s_1434852d0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    struct s_1402191e0_0 *v2;
    uint8_t local_11;

    if (a1 == NULL) {
        return;
    }
    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1402191e0_0 *)sub_144e6e9f0(((void *)(v1)));
    if (a2 == 0) {
        sub_1402191e0(v2, 0x82a90d3); return;
    }
    if ((uint8_t)sub_14044d3a0(v2, 0x82a90d3) == 0) {
        local_11 = 1;
        sub_140264ac0(v2, 0x82a90d3, &local_11, 0x8000);
    }
    return;
}

void sub_143485340(struct class_146410b40 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)(uint8_t)sub_1417137f0(*(uint32_u *)(a1->f0x10_64 + 156)) + 1;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_143485370(struct class_146410b40 *a1)
{
    struct s_143485370_32 *v1;
    void *v2;
    uint128_t v3;
    uint8_t local_38[16];

    v1 = (struct s_143485370_32 *)a1->f0x10_64;
    sub_1432094a0(v1->f0x9c_32, 0.0);
    a1->f0x200_64 = 0;
    a1->f0x20c_32 = 400;
    *(uint128_t *)(((char *)((void *)a1)) + 528) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 539) = 0;
    sub_144f7ac60(local_38);
    *(uint128_t *)(((char *)((void *)a1)) + 560) = *(uint128_t *)local_38;
    a1->f0x22b_8 = 0;
    a1->f0x1f8_64 = 0;
    sub_143485dd0(a1, 1);
    sub_1434857f0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_14211bfe0_32 *)(local_38)), 0);
    v2 = ((char *)((void *)a1)) + 576;
    sub_140df78f0(((struct s_140df7910_0 *)(v2)), v1);
    v3 = atan2f((uint128_t)*(uint32_u *)local_38 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_38[4]);
    sub_140df7a30(((struct s_140df7910_0 *)(v2)), v3, 1); return;
}

__regs_t sub_143485450(struct class_146410b40 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_143485450_32 *v1;
    uint32_t v2, v5;
    struct s_143485450_33 *v3;
    struct s_1450a1490_0 *v4;
    uint8_t v6;
    uint64_t v7;
    uint128_t v8;

    v1 = (struct s_143485450_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_143485450_33 *)sub_144e63d10(v2);
    if (v3 == NULL) {
        v4 = (struct s_1450a1490_0 *)sub_144d9f7c0(v2);
        v5 = v2;
        v6 = 0;
    } else {
        v3->f0x237_8 = v3->f0x237_8 | 0x10;
        v4 = (struct s_1450a1490_0 *)sub_144d9f7c0(v1->f0x9c_32);
        v6 = (uint8_t)sub_140b76770(((struct s_140b73e00_0 *)(((char *)((void *)v3)) + 576)), -4.0f, 0, a4);
        v5 = v1->f0x9c_32;
    }
    if ((uint8_t)sub_144da28f0(v5) != 0) {
        sub_143485dd0(a1, 0);
        sub_143485f90(a1);
        sub_1434861a0(a1);
        if (v6 == 0) {
            if (a1->f0xd4_f32 > 0.5f) {
                if ((uint8_t)sub_1434862b0(v1) == 0) {
                    if ((uint8_t)sub_1434862f0(v1) == 0) {
                        sub_1434852d0(((struct class_1462e6510 *)(v1)), 1);
                    }
                }
            }
        } else {
            sub_1434852d0(((struct class_1462e6510 *)(v1)), 1);
        }
        if (v4 != NULL) {
            sub_1450a1490(v4, 1);
        }
        sub_143486340(a1, v1);
    }
    v7 = ((int32_t (*)(FD_ANYARGS))sub_143209dc0)(v1,   &v8);
    if ((uint8_t)v7 != 0) {
        if (v4 != NULL) {
            if ((uint8_t)sub_144eadc30(((struct class_1462e6510 *)(v1))) == 0) {
                sub_1409d4f50(((struct s_140030170_0 *)(((char *)((void *)v4)) + 8144)), 512);
            }
        }
        return __tailcall(sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3));
    }
    if (v6 != 0) {
        v7 = ((int32_t (*)(FD_ANYARGS))sub_144eadc30)(v1,   &v8);
        if ((uint8_t)v7 != 0) {
            v7 = ((int8_t (*)(FD_ANYARGS))sub_1417137f0)(v1->f0x9c_32,   &v8);
            if ((uint8_t)v7 == 0) {
                return __tailcall(sub_1409d4f50(((struct s_140030170_0 *)(((char *)((void *)v4)) + 8144)), 512));
            }
        }
    }
    return __regs(  v7,   v8);
}

void sub_1434855d0(struct class_146410b40 *a1)
{
    if ((uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        return;
    }
    sub_143485d60(a1); return;
}

void sub_143485600(struct s_1434852d0_0 *a1)
{
    sub_1434852d0(a1, 0); return;
}

void sub_143485610(struct class_146410b40 *a1)
{
    if ((uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        return;
    }
    sub_143485640(a1); return;
}

void sub_143485640(struct class_146410b40 *a1)
{
    struct s_143485640_32 *v1;
    uint64_t v2, v3, v17;
    float v4, v6, v7, v8, v9, v11, v12;
    bool v5, v13;
    uint128_t v10, v14;
    void *v15, *v19;
    struct s_143485640_33 *v16;
    uint8_t v18, v20;
    uint8_t local_74[4];
    uint8_t local_70[8];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_143485640_32 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (v2 == 0) {
        return;
    }
    sub_1434857f0(v1, ((struct s_14211bfe0_32 *)(local_70)), 0);
    v3 = sub_144eadc30(((struct class_1462e6510 *)(v1)));
    v4 = a1->f0x108_f32;
    v5 = f32_unordered(v4, 0.0f);
    v6 = *(float_u *)local_70;
    if (f32_lessgreater(v4, 0.0f) || v5) {
        v7 = *(float_u *)&local_70[4];
        v8 = f32_fma(v7, v7, v6 * v6);
        v9 = v8;
        v10 = (uint128_t)as_u32(f32_sqrt(v8));
        v11 = v7;
    } else {
        v12 = *(float_u *)&local_70[4];
        v9 = f32_fma(v12, v12, v6 * v6);
        v10 = 0;
        v11 = v12;
    }
    v13 = f32_unordered(v9, 0.0f);
    if (f32_lessgreater(v9, 0.0f) || v13) {
        sub_143485900(a1, v1, v10, 0);
    } else {
        sub_1409c7a60(((struct s_140341340_1 *)(((char *)((void *)a1)) + 264)), 0.0);
        v14 = a1->f0x108_64;
        v15 = (void *)(v2 + 5296);
        local_68 = a1->f0x110_64;
        local_58 = v14;
        sub_145419180(((struct s_140030d60_0 *)(v15)), &local_58, &local_68);
    }
    v16 = (struct s_143485640_33 *)sub_140a33620(v1, 1);
    if (v16 != NULL) {
        v17 = sub_14203a770(v1);
        if (((uint8_t)v3 | !(0.0f > v11)) == 0 && (uint8_t)v17 != 0) {
            v18 = v16->f0x2b5a_8;
            v19 = ((char *)((void *)v16)) + 704;
            *(uint16_u *)local_74 = v16->f0x2b58_16;
            *(uint8_t *)&local_74[2] = v18;
            *(uint8_t *)&local_74[3] = 0;
            sub_14198c8a0(((struct class_1465b4a10 *)(v19)), ((struct s_140143bb0_42 *)(local_74)), 0);
            v20 = v16->f0x2b56_8;
            *(uint16_u *)local_74 = v16->f0x2b54_16;
            *(uint8_t *)&local_74[2] = v20;
            *(uint8_t *)&local_74[3] = 0;
            sub_14198c8a0(((struct class_1465b4a10 *)(v19)), ((struct s_140143bb0_42 *)(local_74)), 0);
        }
    }
    sub_143209610(v1);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
    return;
}

uint64_t sub_1434857f0(struct s_1409629a0_0 *a1, struct s_1434857f0_1 *a2, uint8_t a3)
{
    struct s_1434857f0_32 *v1;
    float v2;
    uint32_t v3;
    uint128_t v4;
    uint64_t local_40;

    v1 = (struct s_1434857f0_32 *)sub_1450718b0(a1, 1);
    a2->f0x0_64 = 0;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_1409629a0(a1);
    if (a3 != 0) {
        v2 = *(float_u *)(g_14615d3c8 + ((uint64_t)(*(uint8_t *)&g_14ab7b15d >> 7) << 2));
    } else {
        v2 = -1.0f;
    }
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_40, v1->f0x2b54_16, v1->f0x2b56_8);
    v3 = *(uint32_u *)&g_14a9b3f50;
    a2->f0x0_32 = (uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_40))))), v3);
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_40, v1->f0x2b58_16, v1->f0x2b5a_8);
    v4 = ((uint128_t (*)(FD_ANYARGS))sub_14501bc80)(sub_14501bc50(((struct s_140250010_38 *)(local_40))), v3,   &v1);
    a2->f0x4_f32 = as_f32((uint32_t)v4) * v2;
    return (uint64_t)v1;
}

void sub_143485900(struct class_146410b40 *a1, struct s_143485910_1 *a2, uint128_t a3, uint32_t a4)
{
    sub_143485910(a1, a2, a3, a4); return;
}

void sub_143485910(struct class_146410b40 *a1, struct s_143485910_1 *a2, uint128_t a3, uint32_t a4)
{
    uint32_t v1, v6, v8, v9, v14, v18;
    struct s_143485910_32 *v2;
    struct s_143485910_33 *v3;
    uint64_t v4, v12, v13, v16, v17;
    struct s_143485910_34 *v5;
    uint128_t v7, v26, v27, v29, v30;
    struct s_1404b7df0_0 *v10;
    uint8_t v11, v20;
    struct s_14501bc50_0 *v15;
    void *v19;
    struct s_143485910_35 *v21;
    struct class_146410b40 *v22;
    struct s_143485910_36 *v23;
    float v24;
    int32_t v25;
    bool v28;
    uint8_t local_c1;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a2->f0x9c_32;
    v2 = (struct s_143485910_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_143485910_33 *)v2->f0x10b8_64;
    }
    v4 = ((uint64_t)(sub_144d9f7c0(v1)));
    v5 = (struct s_143485910_34 *)sub_141083560(((struct class_1462e6510 *)(a2)));
    if (v3 == NULL || v4 == 0 || v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)&g_14a02e1c4;
    local_b8 = (uint64_t)a2;
    local_b0 = v4;
    local_c0 = (uint64_t)a1;
    local_c1 = a4;
    if (__builtin_expect(!!((uint8_t)a4 != 0), 1)) {
        v7 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_140b400e0)(((char *)((void *)v3)) + 3288, a3,   &v7);
    }
    sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, &local_a8, v5->f0x2bf4_16, v5->f0x2bf6_8);
    sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, &local_a0, v5->f0x35a0_16, v5->f0x35a2_8);
    v8 = *(uint32_u *)&g_14a02e1d4;
    v9 = *(uint32_u *)&g_14a9b3f50;
    v10 = (struct s_1404b7df0_0 *)sub_14501bc50(((struct s_140250010_38 *)(local_a0)));
    v11 = 1;
    v12 = sub_1404b7d40(v10, 0, v6, 0.5f, v9, 1);
    v13 = sub_1440f7b90(((struct s_140350260_33 *)(v3)), v8);
    v14 = *(uint32_u *)&g_14a9b3f50;
    v15 = (struct s_14501bc50_0 *)local_a8;
    v16 = sub_1404b7d40(((struct s_1404b7df0_0 *)(sub_14501bc50(v15))), 0, v6, 0.5f, v14, 1);
    v17 = sub_1440f7bd0(((struct s_1440f7b20_0 *)(v3)), v8);
    if ((uint8_t)v16 == 0) {
        v18 = *(uint32_u *)&g_14a9b3f50;
        v11 = (uint8_t)sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(v15))), 0, 500, 0.5f, v18, 0);
    }
    if (__builtin_expect(!!((uint8_t)v12 == 0), 0)) {
        v19 = (void *)local_b0;
        v20 = local_c1;
        v21 = (struct s_143485910_35 *)local_b8;
        if (((2.0f > as_f32((uint32_t)v7)) & (uint8_t)v16) == 0) goto L_b12;
    } else {
        v19 = (void *)local_b0;
        v20 = local_c1;
        v21 = (struct s_143485910_35 *)local_b8;
        if (!(2.0f > as_f32((uint32_t)v7))) goto L_b12;
    }
    v22 = (struct class_146410b40 *)local_c0;
    if ((uint8_t)v13 != 0) {
        v7 = 0x40400000;
        goto L_b21;
    }
    v7 = 0x40000000;
    goto L_b19;
L_b12:
    if (__builtin_expect(!!((uint8_t)v13 != 0), 1)) {
        v22 = (struct class_146410b40 *)local_c0;
        if (3.0f > as_f32((uint32_t)v7)) {
            v7 = 0x40400000;
            goto L_b21;
        }
        goto L_b21;
    }
    v22 = (struct class_146410b40 *)local_c0;
L_b19:
    if (((uint8_t)v17 & (3.0f > as_f32((uint32_t)v7))) != 0) {
        v7 = 0x40400000;
    }
L_b21:
    if (__builtin_expect(!!(v11 != 0), 0)) {
        if (0.01f >= as_f32((uint32_t)a3) && v22->f0x22d_8 != 0) {
            if (v20 != 0) goto L_b40;
            v7 = 0;
            goto L_b43;
        }
    }
    if (as_f32((uint32_t)v7) >= 2.001f) {
        v23 = (struct s_143485910_36 *)sub_1450dbe50(v21->f0x9c_32);
        if (v23 != NULL) {
            v24 = *(float_u *)(((char *)(sub_144df8430(v23))) + 64);
            if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v24) ^ u128(0x8000000080000000, 0x8000000080000000))), v24)) {
                if ((v23->f0x10_8 & 1) != 0) {
                    sub_1457e62f0(v23, 0xffffffff);
                } else if ((v23->f0x14_8 & 1) != 0) {
                    sub_1457e62f0(v23, 0xffffffff);
                } else {
                    v25 = v23->f0xc0_32;
                    if (v25 >= 0) {
                        if ((uint8_t)sub_1407caee0(v23->f0xbc_32, (uint32_t)v25) == 0) {
                            sub_1457e62f0(v23, 0xffffffff);
                        }
                    }
                }
                sub_142db2510(v23->f0x8_64);
                if (v20 != 0) goto L_b40;
                v26 = 0x40000000;
                sub_1409c7a60(((struct s_140341340_1 *)(((char *)((void *)v22)) + 264)), v26);
                goto L_b48;
            }
            if (v3->f0xe08_8 == 0) {
                v27 = as_u128(sub_142db1fd0(v23, 3.0f, 0)) ^ u128(0x8000000080000000, 0x8000000080000000);
                sub_141971180(v23, insert128(v27, as_u32(as_f32((uint32_t)v27) * *(float_u *)&g_14abbef4c), 0, 32), 0);
                sub_142db2490(v23);
            } else {
                sub_142db2510(v23->f0x8_64);
            }
        }
    }
    if (v20 == 0) {
        v28 = f32_unordered(as_f32((uint32_t)v7), 0.0f);
        if (f32_lessgreater(as_f32((uint32_t)v7), 0.0f)) {
            sub_1409c7a60(((struct s_140341340_1 *)(((char *)((void *)v22)) + 264)), v7);
            goto L_b48;
        }
        if (!v28) goto L_b43;
        sub_1409c7a60(((struct s_140341340_1 *)(((char *)((void *)v22)) + 264)), v7);
        goto L_b48;
    }
L_b40:
    v22->f0x110_64 = 0x100000002;
    v22->f0x108_32 = 0;
    goto L_b48;
L_b43:
    if ((uint8_t)sub_1450ea720(((struct s_1400016d0_33 *)(v21))) == 0) {
        sub_1409c7a60(((struct s_140341340_1 *)(((char *)((void *)v22)) + 264)), v7);
    } else if ((uint8_t)sub_144eadc30(v21) == 0) {
        sub_1409c7a60(((struct s_140341340_1 *)(((char *)((void *)v22)) + 264)), v7);
    } else if ((uint8_t)sub_140529280(v21->f0x9c_32) != 0) {
        sub_1409c7a60(((struct s_140341340_1 *)(((char *)((void *)v22)) + 264)), v7);
    } else {
        v29 = 0x3f800000;
        sub_1409c7a60(((struct s_140341340_1 *)(((char *)((void *)v22)) + 264)), v29);
    }
L_b48:
    v30 = v22->f0x108_64;
    local_98 = v22->f0x110_64;
    local_88 = v30;
    sub_145419180(((struct s_140030d60_0 *)(((char *)(v19)) + 5296)), &local_88, &local_98);
    return;
}

void sub_143485d60(struct class_146410b40 *a1)
{
    struct s_143485d60_32 *v1;
    uint128_t v2, v3, v4;
    uint64_t local_20;

    v1 = (struct s_143485d60_32 *)a1->f0x10_64;
    if (sub_144d9f7c0(v1->f0x9c_32) == 0) {
        return;
    }
    sub_1434857f0(v1, ((struct s_14211bfe0_32 *)(&local_20)), 0);
    v2 = local_20;
    v3 = v_fmul32x4(v2, v2);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    sub_143485900(a1, v1, insert128(v4, as_u32(f32_sqrt(as_f32((uint32_t)v4))), 0, 32), 0);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

void sub_143485dd0(struct class_146410b40 *a1, uint8_t a2)
{
    struct s_143485dd0_32 *v1;
    uint64_t v2, v6;
    struct s_1450a1410_0 *v3;
    struct s_143485dd0_33 *v4;
    uint32_t v5;
    struct s_14017c310_0 *v7;
    uint128_t v8;
    float v9, v10, v11;
    uint32_t local_44;
    uint64_t local_40;

    v1 = (struct s_143485dd0_32 *)a1->f0x10_64;
    a1->f0x22c_8 = 0;
    if (a2 != 0) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            a1->f0x22b_8 = (uint8_t)sub_1401ff310(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0x43f63dcb);
        }
    }
    if (a1->f0x22b_8 != 1) {
        return;
    }
    v3 = (struct s_1450a1410_0 *)sub_144d9f7c0(v1->f0x9c_32);
    v4 = (struct s_143485dd0_33 *)sub_141083560(v1);
    if (v3 != NULL) {
        if ((uint8_t)sub_1450a1410(v3) != 0) {
            a1->f0x22b_8 = 1;
            return;
        }
    }
    if (v4 != NULL) {
        sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_40, v4->f0x2bf4_16, v4->f0x2bf6_8);
        v5 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_40))))), 0, 0.5f, v5) != 0) {
            a1->f0x22b_8 = 1;
            return;
        }
    }
    v6 = sub_144e6ea40(v1->f0x9c_32);
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v6)));
    v8 = sub_1401ff510(v7, 0xa387d591);
    v9 = as_f32((uint32_t)v8) + -0.1f;
    if (v9 != 0.0f) {
        v10 = v9 * 3.3333333f;
        v11 = as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32), u128(0x3fd9999a3fd9999a, 0x3fd9999a3fd9999a), insert128(0x40533333, as_u32(f32_fma(f32_min_x86(1.0f, v10), 3.3f, 1.7f)), 0, 32)));
    } else {
        v11 = 1.7f;
    }
    local_44 = as_u32(f32_min_x86(as_f32((uint32_t)sub_1401ff510(v7, 0xf596bec8)), v11));
    sub_14017c310(v7, 0x43f63dcb, &local_44, 0x8000);
    a1->f0x22b_16 = 256;
    return;
}

void sub_143485f90(struct class_146410b40 *a1)
{
    struct s_143485f90_32 *v1;
    void *v2, *v14;
    uint64_t v3, v5, v12;
    uint8_t v4, v9, v10;
    uint32_t v6;
    float v7;
    bool v8;
    uint128_t v11;
    struct s_140066b50_0 *v13;
    uint8_t local_69;
    uint8_t local_68[44];

    v1 = (struct s_143485f90_32 *)a1->f0x10_64;
    v2 = (void *)sub_144d9f7c0(v1->f0x9c_32);
    v3 = sub_141083560(((struct class_1462e6510 *)(v1)));
    v4 = 1;
    v5 = sub_14527f5c0(v1, 0, 0, 1);
    if ((uint8_t)sub_1408e7550(v1, 0, 1) == 0) {
        if (v3 == 0) {
            v4 = 0;
        } else {
            sub_14501bda0(*(uint64_u *)(v3 + 776), *(uint8_t *)(v3 + 0x2a45), local_68, *(uint16_u *)(v3 + 0x2b20), *(uint8_t *)(v3 + 0x2b22));
            v6 = *(uint32_u *)&g_14a9b3f50;
            v7 = as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_68))))), v6));
            v8 = f32_unordered(v7, 0.0f);
            if (f32_lessgreater(v7, 0.0f) || v8) {
                v3 = (uint64_t)local_68;
            } else {
                v3 = (uint64_t)local_68;
                v4 = 0;
            }
        }
    }
    if ((uint8_t)sub_1452dd5f0(v1->f0x9c_32, 0) == 0) {
        v9 = 0;
    } else {
        v9 = (uint8_t)sub_1401f16c0(v1);
    }
    sub_144e2dff0(((struct s_140030e40_0 *)(sub_144ecfea0(v2))), ((struct s_140118050_0 *)(local_68)));
    if (a1->f0x228_8 == 0) {
        if (!(*(float_u *)&local_68[40] >= 0.7f)) {
            v10 = 0;
            goto L_b12;
        }
    }
    ((void (*)(FD_ANYARGS))sub_143209d70)(v1->f0x9c_32,   &v11);
    if (((uint8_t)v5 | v4 | v9 | !(as_f32((uint32_t)v11) > 1.5f)) != 0) {
        v10 = as_f32((uint32_t)v11) > 1.5f;
    } else {
        v10 = (uint8_t)sub_1431ffa00(v1->f0x9c_32);
    }
L_b12:
    *(uint8_t *)local_68 = v10;
    a1->f0x229_8 = 0;
    v12 = sub_144e6ea40(v1->f0x9c_32);
    if (v12 != 0) {
        v13 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v12)));
        if (__builtin_expect(!!(v10 != (uint8_t)sub_140066b50(v13, 0xd9cdd29)), 1)) {
            if (v10 == 0) {
                sub_1402191e0(v13, 0xd9cdd29);
                goto L_b20;
            }
            local_69 = 1;
            sub_140264ac0(v13, 0xd9cdd29, &local_69, 0x8000);
            goto L_b17;
        }
    }
    if (v10 != 0) {
    L_b17:
        if (a1->f0x228_8 == 0) {
            sub_140a00ca0(((struct s_140030170_0 *)(((char *)(v2)) + 8144)));
            a1->f0x229_8 = 1;
        }
    }
L_b20:
    v14 = ((char *)((void *)a1)) + 456;
    if (a1->f0x1dc_32 != 1) {
        sub_14004cf50(((struct class_146400d50 *)(v14)), 0x1343efd3, v1);
    }
    sub_1404b8f10(((struct class_146400d50 *)(v14)), ((uint64_t)(local_68)));
    a1->f0x228_8 = v10;
    return;
}

void sub_1434861a0(struct class_146410b40 *a1)
{
    struct s_1434861a0_32 *v1;
    uint32_t v2;
    uint64_t v3, v6, v7, v8;
    float v4;
    struct s_1434861a0_33 *v5;
    uint128_t v9;

    v1 = (struct s_1434861a0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144ead8e0(v1, 0) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_144e371c0(v2)));
    v4 = *(float_u *)(v3 != 0 ? v3 + 84 : (uint64_t)&g_14abbef4c);
    v5 = (struct s_1434861a0_33 *)sub_144d9f7c0(v2);
    v6 = sub_14203a770(v1);
    v7 = sub_1450a1410(v5);
    v8 = sub_144da28f0(v1->f0x9c_32);
    v5->f0x62c0_32 = ((uint8_t)v8 != 0 ? (uint32_t)130 : 0) | (v5->f0x62c0_32 & 0xffffff7d);
    if ((uint8_t)v7 != 0 || (uint8_t)v6 == 0) {
        sub_143486480(a1, v1);
    } else {
        sub_1434875a0(a1, v1);
    }
    ((void (*)(FD_ANYARGS))sub_143209d70)(v1->f0x9c_32,   &v9);
    sub_1432094a0(v1->f0x9c_32, insert128(v9, as_u32(as_f32((uint32_t)v9) + v4), 0, 32)); return;
}

int8_t sub_1434862b0(struct s_1434862b0_0 *a1)
{
    uint64_t v1, v2;
    uint8_t v3;

    if (a1 != NULL) {
        v1 = sub_144e6ea40(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x82a90d3);
            v3 = 1;
            a1 = (struct s_1434862b0_0 *)(uint64_t)(uint32_t)v2;
            return v3 & (uint8_t)(uint64_t)a1;
        }
        a1 = (struct s_1434862b0_0 *)__clobbered_rcx;
    }
    return 0 & (uint8_t)(uint64_t)a1;
}

int8_t sub_1434862f0(struct s_1434862f0_0 *a1)
{
    uint64_t v1, v2;
    uint8_t v3;

    if (a1 != NULL) {
        v1 = sub_144e6ea40(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x17b4c5e45);
            v3 = 1;
            a1 = (struct s_1434862f0_0 *)(uint64_t)(uint32_t)v2;
            return v3 & (uint8_t)(uint64_t)a1;
        }
        a1 = (struct s_1434862f0_0 *)__clobbered_rcx;
    }
    return 0 & (uint8_t)(uint64_t)a1;
}

void sub_143486340(struct class_146410b40 *a1, struct s_143486340_1 *a2)
{
    uint32_t v1;
    struct s_143486340_33 *v2;
    struct s_143486340_34 *v3;
    void *v4, *v5, *v7;
    struct s_143486340_35 *v6;
    uint64_t v8, v9;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_40[16];

    v1 = a2->f0x9c_32;
    v2 = (struct s_143486340_33 *)sub_144da6540(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143486340_34 *)v2->f0x10c0_64;
    if (v3 == NULL || v3->f0x2c_8 != 1) {
        return;
    }
    v4 = (void *)sub_144d9f7c0(v1);
    if (v4 != NULL) {
        v5 = ((char *)((void *)v3)) + 32;
        sub_142833fb0(((struct s_142833fb0_0 *)(v5)), ((struct s_1400016d0_33 *)(v3->f0x708_64)));
        v6 = (struct s_143486340_35 *)sub_144edcaf0(v4);
        *(uint64_u *)local_78 = v6->f0x0_64;
        *(uint64_u *)&local_78[8] = v6->f0x8_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = ((char *)((void *)v3)) + 1616;
        sub_1428357a0(((struct s_142833fb0_0 *)(v5)), ((struct s_140007b80_0 *)(local_40)), a2, ((struct s_140f1b110_0 *)(v7)), ((uint64_t)(local_78)), *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
        v8 = *(uint64_u *)local_40;
        a1->f0x108_64 = v8;
        v9 = *(uint64_u *)&local_40[8];
        a1->f0x110_64 = v9;
        local_68 = v9;
        local_58 = v8;
        sub_145419180(((struct s_140030d60_0 *)(((char *)(v4)) + 5296)), &local_58, &local_68);
    }
    return;
}

void sub_143486480(struct class_146410b40 *a1, struct s_143486480_1 *a2)
{
    uint64_t v1, v8, v49, v181, v183;
    struct s_143486480_32 *v2;
    uint32_t v3, v7, v11, v12, v13, v14, v15, v20, v102, v103, v115, v169, v174, v175, v176, v177, v199;
    uint16_t v4;
    int8_t v5, v6, v10, v16, v17, v27, v30, v48, v170, v182, v185, v190, v193, v194;
    struct s_14501bc50_0 *v9;
    float v18, v19, v21, v34, v35, v37, v39, v51, v53, v55, v86, v87, v88, v89, v90, v91, v92, v93, v94,
        v100, v101, v104, v105, v106, v107, v108, v111, v112, v113, v149, v150, v151, v152, v153, v172,
        v173, v178, v189, v192, v196, v197;
    bool v22, v179, v180, v195;
    struct s_143486480_33 *v23;
    void *v24, *v31;
    uint128_t v25, v28, v29, v32, v33, v36, v38, v40, v41, v42, v43, v44, v45, v46, v52, v54, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v95, v96, v97, v98, v99, v110, v114, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v154,
        v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v171, v186,
        v187, v188, v191, v198, v201, v202;
    struct s_143486480_34 *v26;
    v256_t v47, v184, v200;
    struct s_144e2dff0_0 *v50;
    struct s_143486480_35 *v109;
    struct s_144e2dd40_0 *v203;
    uint8_t local_2c1;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint8_t local_2b8[8];
    uint32_t local_2b0;
    uint32_t local_2ac;
    uint64_t local_2a8;
    uint8_t local_2a0[56];
    uint8_t local_268[48];
    uint8_t local_238[144];
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint8_t local_198[48];
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[8];
    uint8_t local_138[48];
    uint8_t local_108[25];

    sub_1434889e0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v1 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    v2 = (struct s_143486480_32 *)sub_141083560(((struct class_1462e6510 *)(a2)));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = *(uint32_u *)&g_14abbef50;
    v4 = v2->f0x35a0_16;
    v5 = v2->f0x35a2_8;
    v6 = v2->f0x2a45_8;
    *(ptr_u *)local_2b8 = a2;
    local_2a8 = v1;
    local_2ac = v3;
    sub_14501bda0(v2->f0x308_64, v6, &local_1a8, v4, v5);
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, local_2a0, v2->f0x2bf4_16, v2->f0x2bf6_8);
    v7 = *(uint32_u *)&g_14a9b3f50;
    v8 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_1a8))))), 0, 0.5f, v7);
    v9 = ((struct s_140250010_38 *)(*(ptr_u *)local_2a0));
    v10 = (uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(v9))), 0, 0.5f, v7);
    local_2c1 = v10;
    if (v10 != 0) {
        v11 = 0;
    } else {
        v11 = a1->f0x218_32;
    }
    v12 = local_2ac;
    v14 = (uint8_t)v8 == 0 ? (v11 < v12 ? 0 : v11 - v12) : 500;
    v13 = (uint8_t)v8 != 0 ? 0 : a1->f0x21c_32;
    a1->f0x21c_32 = v13;
    a1->f0x218_32 = v14;
    v15 = (uint8_t)sub_140763780(((struct s_140a04c00_0 *)(sub_14501bc50(v9))), 0, 0.5f, v7) == 0 ? (v13 < v12 ? 0 : v13 - v12) : 1000;
    a1->f0x21c_32 = v15;
    v16 = (v14 != 0) | (uint8_t)v8;
    v17 = (v15 != 0) | local_2c1;
    sub_1434857f0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_14211bfe0_32 *)(local_1a0)), 0);
    v18 = *(float_u *)local_1a0;
    v19 = *(float_u *)&local_1a0[4];
    v20 = v_fcmp_une32x4((uint128_t)as_u32(v18), 0) | v_fcmp_une32x4((uint128_t)as_u32(v19), 0);
    v21 = f32_sqrt(f32_fma(v19, v19, v18 * v18));
    v22 = ((uint8_t)v20 & 1) == 0;
    if (v22 || a1->f0x228_8 != 0) {
        v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_2b8));
        v24 = ((char *)((void *)a1)) + 576;
        sub_140df78f0(((struct s_140df7910_0 *)(v24)), v23);
        v25 = atan2f((uint128_t)as_u32(v18) ^ u128(0x8000000080000000, 0x8000000080000000), v19);
        sub_140df7a30(((struct s_140df7910_0 *)(v24)), v25, 1);
        v26 = (struct s_143486480_34 *)local_2a8;
        v27 = v16 | v17;
        if (((~v27 | (uint8_t)v20) & 1) != 0) {
            v28 = (uint128_t)as_u32(v18);
            v29 = (uint128_t)as_u32(v19);
            v30 = v27;
        } else if ((a1->f0x22d_8 & v17) != 0) {
            v28 = (uint128_t)as_u32(v18);
            v29 = 0x3dcccccd;
            v30 = v27;
        } else {
            v28 = (uint128_t)as_u32(v18);
            v29 = 0x3f800000;
            v30 = v27;
        }
    } else {
        v31 = ((char *)((void *)a1)) + 576;
        a1->f0x2dc_64 = 0x4040000040400000;
        v32 = atan2f((uint128_t)as_u32(v18) ^ u128(0x8000000080000000, 0x8000000080000000), v19);
        ((void (*)(FD_ANYARGS))sub_140be3690)(  &v33);
        v34 = as_f32((uint32_t)v33) + as_f32((uint32_t)v32);
        v35 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v34), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v36 = fmodf(v35 + v34, 6.2831855f);
        v37 = as_f32((uint32_t)v36) - v35;
        ((void (*)(FD_ANYARGS))sub_143203260)(v31, v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v37 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v36, as_u32(v37), 0, 32)), v21,   &v38);
        v39 = as_f32((uint32_t)v38) - as_f32((uint32_t)v33);
        v40 = sinf(v39);
        v29 = (uint128_t)as_u32(v21 * as_f32((uint32_t)as_u128(cosf(v39))));
        v28 = insert128(v40, as_u32(f32_fma(-v21, as_f32((uint32_t)v40), -0.0f)), 0, 32);
        v26 = (struct s_143486480_34 *)local_2a8;
        v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_2b8));
        v30 = v16 | v17;
    }
    sub_143488a90(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_140118050_0 *)(local_138)));
    v41 = *(uint128_t *)local_138;
    v42 = *(uint128_t *)&local_138[16];
    v43 = (uint32_t)v28;
    v44 = *(uint128_t *)&local_138[32];
    v45 = (uint32_t)v29;
    *(uint128_t *)&local_238[80] = v41;
    *(uint128_t *)&local_238[64] = v42;
    *(uint128_t *)&local_238[48] = v44;
    v46 = v_fmuladd32x4(v44, 0, v_fmuladd32x4(v42, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v41, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
    sub_144e2dff0(((struct s_140030e40_0 *)(sub_144ecfea0(v26))), ((struct s_140118050_0 *)(local_138)));
    v47 = *(v256_u *)local_138;
    *(v256_u *)&local_268[16] = *(v256_u *)&local_138[16];
    *(v256_u *)local_268 = v47;
    v48 = (uint8_t)sub_144eadc30(((struct class_1462e6510 *)(v23)));
    *(uint8_t *)local_2b8 = v48;
    if (__builtin_expect(!!(v48 == 0), 1)) {
        v49 = sub_1450a1410(v26);
        if (v22) {
            if ((uint8_t)v49 == 0) goto L_14348690d;
            v50 = (struct s_144e2dff0_0 *)sub_144e2c880(v26);
            local_2c0 = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
            goto L_b19;
        }
    } else {
        if (v22) goto L_14348690d;
        v49 = 0;
    }
    local_2c0 = v49;
    local_158 = v46;
    sub_1452445a0(local_268, &local_158);
    v51 = f32_min_x86(1.0f, f32_sqrt(f32_fma(as_f32((uint32_t)v29), as_f32((uint32_t)v29), as_f32((uint32_t)v28) * as_f32((uint32_t)v28))));
    goto L_b22;
L_14348690d:
    v50 = (struct s_144e2dff0_0 *)sub_145033e90(v26);
    local_2c0 = 0;
L_b19:
    sub_144e2dff0(v50, ((struct s_140118050_0 *)(local_268)));
    if ((v30 & 1) != 0) {
        v51 = 1.0f;
    } else {
        v51 = 0.0f;
    }
L_b22:
    v52 = *(uint128_t *)&local_268[32];
    local_2bc = as_u32(v51);
    v53 = f32_fma(v21, -0.6283185f, 1.4137167f);
    v54 = *(uint128_t *)&local_268[16];
    *(uint64_u *)&local_2a0[40] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_2a0[48] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_2a0[24] = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_2a0[32] = 0x3fc90fdb3fc90fdb;
    sub_1452448d0(((struct s_140030e40_0 *)(sub_144e2c880(v26))), local_198);
    v55 = *(float_u *)local_198;
    local_2b0 = v20;
    *(uint128_t *)&local_238[128] = v28;
    *(uint128_t *)&local_238[112] = v29;
    *(uint128_t *)&local_238[96] = v46;
    *(uint64_u *)&local_2a0[8] = 0x8000000080000000;
    *(uint64_u *)&local_2a0[16] = 0x8000000080000000;
    if (v17 == 0) {
        if (v16 == 0) {
            if (__builtin_expect(!!(a1->f0x228_8 != 1), 1)) {
                v56 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v59 = rsqrtps(v58);
                v60 = v_fmul32x4(v52, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59));
                v61 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
                v62 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
                v63 = v_fmuladd32x4(v_fneg32x4(v62), v_shuffle32x4(v54, v54, 2, 0, 5, 7), v_fmul32x4(v61, v_shuffle32x4(v54, v54, 1, 2, 4, 7)));
                v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                v67 = rsqrtps(v66);
                v68 = (uint32_t)v60;
                v69 = v_fmul32x4(v63, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67));
                v70 = v_fmuladd32x4(v_fneg32x4(v61), v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7), v62));
                v71 = v_shuffle32x4(v69, v69, 2, 2, 6, 6);
                v72 = rcpps(v71);
                v73 = v_fmuladd32x4(v_fmuladd32x4(v71, v72, u128(0xbf800000bf800000, 0xbf800000bf800000)), v72, v_fneg32x4(v72));
                v74 = (uint32_t)v70;
                v75 = v_fmuladd32x4(v_fneg32x4(v69), v69, u128(0x3f8000003f800000, 0x3f8000003f800000));
                v76 = rsqrtps(v75);
                v77 = *(uint128_t *)&local_2a0[40];
                v78 = v71 & v77;
                v79 = v_fcmp_ugt32x4(v_fadd32x4(v78, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v78, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
                v80 = v_select32x4(v79, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v75) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v75), v60, 1, 3), v_shuffle64x2(v60, v69, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v73));
                v81 = v_select32x4(v79, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v70, v69, 1, 3), v69, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v73));
                v82 = rcpps(v80);
                v83 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v80, v82, u128(0xbf800000bf800000, 0xbf800000bf800000))), v82, v82), v81);
                v84 = rcpps(v83);
                v85 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v83 & v77);
                v86 = as_f32((uint32_t)v_select32x4(v85, v_fmuladd32x4(v_fmuladd32x4(v83, v84, u128(0xbf800000bf800000, 0xbf800000bf800000)), v84, v_fneg32x4(v84)), v83));
                v87 = v86 * v86;
                v88 = v87 * v87;
                v89 = f32_fma(v88 * v88 * v86, f32_fma(v87, f32_fma(v87, f32_fma(v87, f32_fma(v87, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v87 * v86, f32_fma(v87, f32_fma(v87, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v85 & (((uint32_t)v83 & 0x80000000) | (uint32_t)*(uint128_u *)&local_2a0[24])) + v86));
                v90 = a1->f0x1f8_f32;
                v91 = as_f32((uint32_t)v_select32x4(insert128(v80, (uint32_t)-(int32_t)(as_f32((uint32_t)v80) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v81)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v80, (uint32_t)-(int32_t)(as_f32((uint32_t)v80) < 0.0f), 0, 32), insert128(0xbc846e02, as_u32(v89 + as_f32((uint32_t)v_select32x4(insert128(v81, (uint32_t)-(int32_t)(as_f32((uint32_t)v81) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0xbc846e02, as_u32(v89), 0, 32))));
                if (v90 != v91) {
                    v92 = *(float_u *)&g_14abbef4c * 3.0f;
                    if (!(v90 > v91)) {
                        v93 = f32_min_x86(v91, v92 + v90);
                        a1->f0x1f8_f32 = v93;
                    } else {
                        v94 = f32_max_x86(v91, v90 - v92);
                        a1->f0x1f8_f32 = v94;
                    }
                }
            } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v46, 0)) & 7) != 0) {
                v95 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                v98 = rsqrtps(v97);
                v99 = v_fmul32x4(v46, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98));
                v100 = as_f32((uint32_t)as_u128(asinf(v_shuffle64x2(v99, v99, 1, 2))));
                a1->f0x1f8_f32 = v100;
            } else {
                v101 = a1->f0x1f8_f32;
                a1->f0x1f8_f32 = v101;
            }
        } else {
            a1->f0x1f8_f32 = v53;
        }
    } else if (local_2c1 == 0) {
        if (a1->f0x21c_32 != 0) {
            v102 = *(uint32_u *)&g_14a9b3f50;
            if ((uint8_t)sub_140763780(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_2a0))))), 0, 0.5f, v102) != 0) {
                v103 = *(uint32_u *)&g_14abbef40;
                v104 = (float)(int64_t)(uint64_t)(v103 - a1->f0x1fc_32) + -800.0f;
                if (v104 != 0.0f) {
                    v105 = v104 * -0.0016666667f;
                    v106 = as_f32((uint32_t)~(int32_t)-(int32_t)(v105 < 0.0f) & as_u32(f32_min_x86(1.0f, v105)));
                } else {
                    v106 = 0.0f;
                }
                v108 = v26->f0x1490_f32;
                v107 = v53 * -0.5f;
                v109 = (struct s_143486480_35 *)sub_144dd1230(v23->f0x9c_32);
                v110 = *(uint128_t *)&local_2a0[8];
                if (v109 != NULL && v108 > 0.0f) {
                    v107 = as_f32((uint32_t)as_u128(asinf(as_f32((uint32_t)((uint128_t)v109->f0x130_32 ^ v110)) / v108)));
                }
                a1->f0x1f8_f32 = f32_fma(-1.4137167f - v107, v106, v107);
                a1->f0x1fc_32 = v103;
            }
        }
    } else {
        v111 = as_f32(as_u32(v53) ^ 0x80000000);
        a1->f0x1f8_f32 = v111;
    }
    v112 = *(float_u *)&g_14abbef4c;
    v113 = a1->f0x1f8_f32;
    local_2c1 = v17;
    v114 = exp2f(v112 * -5.0f);
    v115 = local_2ac;
    v116 = *(uint128_t *)&local_268[32];
    v117 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
    v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
    v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
    v120 = rsqrtps(v119);
    v121 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v120, v120), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120), v116);
    v122 = *(uint128_t *)&local_268[16];
    v123 = v_shuffle32x4(v121, v121, 2, 0, 5, 7);
    v124 = v_shuffle32x4(v121, v121, 1, 2, 4, 7);
    v125 = v_fmuladd32x4(v_fneg32x4(v124), v_shuffle32x4(v122, v122, 2, 0, 5, 7), v_fmul32x4(v123, v_shuffle32x4(v122, v122, 1, 2, 4, 7)));
    v126 = v_shuffle32x4(v_fmul32x4(v125, v125), 0, 0, 1, 2, 7);
    v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
    v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
    v129 = rsqrtps(v128);
    v130 = v_fmul32x4(v125, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v129, v129), v128), u128(0x3f0000003f000000, 0x3f0000003f000000)), v129, v129));
    v131 = (uint32_t)v121;
    v132 = v_fmuladd32x4(v_fneg32x4(v123), v_shuffle32x4(v130, v130, 1, 2, 4, 7), v_fmul32x4(v124, v_shuffle32x4(v130, v130, 2, 0, 5, 7)));
    v133 = v_shuffle32x4(v130, v130, 2, 2, 6, 6);
    v134 = rcpps(v133);
    v135 = v_fmuladd32x4(v_fmuladd32x4(v133, v134, u128(0xbf800000bf800000, 0xbf800000bf800000)), v134, v_fneg32x4(v134));
    v136 = (uint32_t)v132;
    v137 = v_fmuladd32x4(v_fneg32x4(v130), v130, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v138 = rsqrtps(v137);
    v139 = *(uint128_t *)&local_2a0[40];
    v140 = v139 & v133;
    v141 = *(uint128_t *)&local_2a0[8];
    v142 = v_fcmp_ugt32x4(v_fadd32x4(v140, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v140));
    v143 = v_select32x4(v142, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v138, v138), v137), u128(0x3f0000003f000000, 0x3f0000003f000000)), v138, v138), v137) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v137), v121, 1, 3), v_shuffle64x2(v121, v130, 1, 2), 2, 0, 6, 4), v_fmul32x4(v135, v_shuffle32x4(v131, v131, 0, 0, 0, 0)));
    v144 = v_select32x4(v142, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v132, v130, 1, 3), v130, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v136, v136, 0, 0, 0, 0), v135));
    v145 = rcpps(v143);
    v146 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v143, v145, u128(0xbf800000bf800000, 0xbf800000bf800000))), v145, v145), v144);
    v147 = rcpps(v146);
    v148 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v139 & v146);
    v149 = as_f32((uint32_t)v_select32x4(v148, v_fmuladd32x4(v_fmuladd32x4(v146, v147, u128(0xbf800000bf800000, 0xbf800000bf800000)), v147, v_fneg32x4(v147)), v146));
    v150 = v149 * v149;
    v151 = v150 * v150;
    v152 = f32_fma(v151 * v151 * v149, f32_fma(v150, f32_fma(v150, f32_fma(v150, f32_fma(v150, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v150 * v149, f32_fma(v150, f32_fma(v150, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v148 & (((uint32_t)v141 & (uint32_t)v146) | (uint32_t)*(uint128_u *)&local_2a0[24])) + v149));
    v153 = f32_fma(as_f32((uint32_t)v114), v55 - v113, v113) - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v143)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v144)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v143, (uint32_t)-(int32_t)(as_f32((uint32_t)v143) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v152 + as_f32((uint32_t)v_select32x4(insert128(v144, (uint32_t)-(int32_t)(as_f32((uint32_t)v144) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v152), 0, 32))));
    v154 = (uint128_t)as_u32(v153 * 0.63661975f);
    v155 = v_shuffle32x4(v154, v154, 0, 0, 0, 0);
    v156 = v_ftosi_rtz32x4(v_fadd32x4(v155, (v141 & v155) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v157 = v_sitof32x4(v156);
    v158 = v_fmuladd32x4(v157, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v157, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v153), (uint128_t)as_u32(v153), 0, 0, 0, 0)));
    v159 = v_fmul32x4(v158, v158);
    v160 = v_fmuladd32x4(v159, v_fmuladd32x4(v159, v_fmuladd32x4(v159, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v161 = v_fmuladd32x4(v_fmul32x4(v159, v158), v_fmuladd32x4(v159, v_fmuladd32x4(v159, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v158);
    v162 = v156 & u128(0x100000001, 0x100000001);
    v163 = v_select32x4(v_eq32x4(v162, 0), v161, v160);
    v164 = v_select32x4(v_sub32x4(0, v162), v161, v160);
    v165 = v_eq32x4(v156 & u128(0x200000002, 0x200000002), 0);
    v166 = v_select32x4(v165, v163, v141 ^ v163);
    v167 = v_select32x4(v_eq32x4(v_sub32x4(v156, v_eq32x4(v165, v165)) & u128(0x200000002, 0x200000002), 0), v164, v141 ^ v164);
    v168 = v_fcmp_une32x4(0, *(uint128_u *)&local_238[128]);
    *(uint128_t *)&local_268[16] = v_fmuladd32x4(v116, v166, v_fmul32x4(v167, v122));
    *(uint128_t *)&local_268[32] = v_fmuladd32x4(v_fneg32x4(v122), v166, v_fmul32x4(v167, v116));
    v169 = a1->f0x208_32;
    v170 = (uint8_t)((uint32_t)v168 | (uint32_t)v_fcmp_une32x4(0, *(uint128_u *)&local_238[112])) & 1;
    a1->f0x208_32 = v170 == 0 ? (v169 < v115 ? 0 : v169 - v115) : 400;
    sub_144fb81a0(((struct s_140030e40_0 *)(sub_144edcb10(v26))), local_148, 1);
    v171 = *(uint128_t *)&local_238[96];
    v172 = *(float_u *)local_148;
    v173 = *(float_u *)&local_148[4];
    v174 = a1->f0x224_32;
    v175 = a1->f0x220_32;
    v176 = v174 < v115 ? 0 : v174 - v115;
    v177 = v175 < v115 ? 0 : v175 - v115;
    v178 = as_f32((uint32_t)v_shuffle32x4(v171, v171, 1, 1, 3, 3));
    v179 = f32_fma(v172, v178, -(v173 * as_f32((uint32_t)v171))) >= 0.0f;
    v180 = !(0.25f >= f32_fma(v173, v178, v172 * as_f32((uint32_t)v171)));
    a1->f0x224_32 = v180 ? v176 : (v179 ? 750 : v176);
    a1->f0x220_32 = v180 ? v177 : (v179 ? v177 : 750);
    v181 = sub_143489160(a1, v23, local_268);
    if (v170 != 0 || (uint8_t)v181 != 0 || a1->f0x228_8 != 0) {
        v182 = a1->f0x22c_8 | *(uint8_t *)local_2b8;
    } else {
        v182 = 1;
    }
    local_168 = *(uint128_t *)(((char *)((void *)a1)) + 560);
    ((void (*)(FD_ANYARGS))sub_1434891f0)(&local_168, local_198, v23, local_268, v182,   &v183);
    v184 = *(v256_u *)local_198;
    v185 = local_2c1;
    *(v256_u *)&local_268[16] = *(v256_u *)&local_198[16];
    *(v256_u *)local_268 = v184;
    v186 = v_fsub32x4(*(uint128_t *)&local_138[32], *(uint128_u *)&local_268[32]);
    v187 = v_shuffle32x4(v_fmul32x4(v186, v186), 0, 0, 1, 2, 7);
    v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
    v189 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v189 > 0.01f && a1->f0x228_8 == 0), 1)) {
        v183 = sub_140d67640(v23);
        if ((uint8_t)v183 == 0) {
            v190 = local_2b0;
            v191 = 0x3c23d70a;
            goto L_b54;
        }
    }
    v190 = local_2b0;
    if (a1->f0x208_32 == 0) {
        v191 = 0;
    } else {
        v191 = 0x3c23d70a;
    }
L_b54:
    v192 = as_f32(local_2bc);
    v193 = local_2c0;
    if (__builtin_expect(!!(((a1->f0x224_32 == 0) | v193) == 0), 1)) {
        v194 = a1->f0x220_32 != 0;
    } else {
        v194 = 0;
    }
    v195 = v189 > 0.01f;
    if ((a1->f0x22d_8 & 1) != 0) {
        v196 = 0.0f;
    } else {
        v196 = v192;
    }
    if ((v185 & 1) == 0) {
        v196 = v192;
    }
    if ((v190 & 1) == 0) {
        v192 = v196;
    }
    v197 = f32_max_x86(as_f32((uint32_t)v191), v192);
    v198 = insert128(v191, as_u32(v197), 0, 32);
    v199 = (__clobbered_rcx & 0xffffffffffffff00) | ((*(uint8_t *)local_2b8 ^ 1) & ((v182 & v195) | (!f32_lessgreater(v197, 0.0f) & !f32_unordered(v197, 0.0f) & a1->f0x228_8) | v194));
    if (v193 == 0) {
        v200 = *(v256_u *)local_198;
        *(v256_u *)&local_238[16] = *(v256_u *)&local_198[16];
        *(v256_u *)local_238 = v200;
    } else {
        v201 = *(uint128_t *)&local_238[64];
        v202 = *(uint128_t *)&local_238[48];
        *(uint128_t *)local_238 = *(uint128_t *)&local_238[80];
        *(uint128_t *)&local_238[16] = v201;
        *(uint128_t *)&local_238[32] = v202;
    }
    *(uint128_t *)local_108 = 0;
    *(uint64_u *)&local_108[16] = 0x3f00000000000000;
    *(uint8_t *)&local_108[24] = 2;
    sub_1452446a0(local_108, local_238);
    v203 = (struct s_144e2dd40_0 *)local_2a8;
    sub_144e2c700(v203, ((struct s_144e2c710_1 *)(local_108)));
    *(uint128_t *)local_238 = 0;
    *(uint64_u *)&local_238[16] = 0x3f00000000000000;
    *(uint8_t *)&local_238[24] = 2;
    sub_1452446a0(local_238, local_268);
    sub_144e2dd40(v203, ((struct s_144e2c710_1 *)(local_238)));
    sub_143485900(a1, v23, v198, v199);
    return;
}

void sub_1434875a0(struct class_146410b40 *a1, struct s_1434875a0_1 *a2)
{
    uint64_t r12;
    uint64_t v1, v4, v5, v6, v13, v15;
    struct s_1434875a0_32 *v2;
    uint32_t v3, v7, v11, v14, v22, v23, v36, v158, v159, v176, v190;
    struct s_1434875a0_33 *v8;
    int8_t v9, v12, v17, v19, v27, v31, v40, v160, v164, v173, v187, v189;
    struct s_1440f7b90_0 *v10;
    struct s_1409629a0_0 *v16;
    void *v18;
    uint128_t v20, v21, v24, v25, v32, v33, v41, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v111, v112, v113, v114, v116, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151,
        v152, v161, v162, v163, v165, v166, v167, v168, v169, v170, v174, v175, v177, v178, v179, v180,
        v181, v182, v183, v184, v185, v186, v188, v193;
    float v26, v29, v34, v35, v38, v42, v43, v45, v46, v107, v108, v109, v110, v115, v117, v118, v153,
        v155, v157, v191, v192, v196;
    bool v28, v37, v44, v154, v156, v194, v195, v197;
    struct s_1434875a0_34 *v30;
    v256_t v39, v171;
    struct s_1434875a0_35 *v172;
    uint8_t local_1d3;
    uint8_t local_1d2;
    uint8_t local_1d1;
    uint8_t local_1d0[24];
    uint8_t local_1b8[64];
    uint8_t local_178[48];
    uint128_t local_148;
    uint8_t local_138[25];
    uint8_t local_118[48];

    v1 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1434875a0_32 *)sub_141083560(((struct class_1462e6510 *)(a2)));
    if (v2 == NULL) {
        return;
    }
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, local_178, v2->f0x35a0_16, v2->f0x35a2_8);
    v3 = *(uint32_u *)&g_14a9b3f50;
    v4 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_178))))), 0, 0.5f, v3);
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, local_178, v2->f0x2bf4_16, v2->f0x2bf6_8);
    v5 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_178))))), 0, 0.5f, v3);
    v6 = (r12 & 0xffffffffffffff00) | 1;
    local_1d2 = v4;
    if ((uint8_t)v4 != 0) {
        v7 = ((uint64_t)local_178 & 0xffffffffffffff00) | 1;
    } else {
        v7 = (uint32_t)sub_1434886f0(v2);
    }
    if ((uint8_t)v5 == 0) {
        v6 = (uint32_t)sub_1434887a0(a1, v2);
    }
    v8 = (struct s_1434875a0_33 *)sub_144da6540(a2->f0x9c_32);
    v9 = v7;
    local_1d3 = v5;
    if (v8 != NULL) {
        v10 = (struct s_1440f7b90_0 *)v8->f0x10b8_64;
        if (v10 != NULL) {
            v11 = *(uint32_u *)&g_14a02e1d4;
            v9 = (uint8_t)v7 | (uint8_t)sub_1440f7b90(v10, v11);
            v6 = (v6 & 0xffffffffffffff00) | ((uint8_t)v6 | (uint8_t)sub_1440f7bd0(((struct s_1440f7b20_0 *)(v10)), v11));
        }
    }
    *(uint32_u *)&local_1d0[12] = *(uint32_u *)&g_14abbef50;
    v12 = (uint8_t)sub_143488860(a1, ((struct s_1406d39f0_32 *)(v2)));
    if (v12 == 0) {
        v13 = sub_143488920(a1, ((struct s_1406d39f0_32 *)(v2)));
        v14 = ((uint64_t)(uint32_t)v13 & 0xffffffffffffff00) | ((uint8_t)v13 ^ 1);
    } else {
        v14 = 0;
    }
    *(uint64_u *)&local_1b8[56] = v1;
    v15 = sub_144eadc30(((struct class_1462e6510 *)(a2)));
    v16 = (struct s_1409629a0_0 *)a1->f0x10_64;
    *(uint32_u *)&local_1d0[20] = v15;
    v17 = (uint8_t)v14 ^ 1;
    local_1d1 = v17;
    sub_1434857f0(v16, ((struct s_14211bfe0_32 *)(local_1d0)), v17);
    *(uint32_u *)&local_1d0[16] = v14;
    if ((v9 | (uint8_t)v14 | (uint8_t)v6) == 1) {
        sub_1434889e0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    }
    v18 = ((char *)((void *)a1)) + 576;
    v19 = (uint8_t)v6 | v9;
    sub_140df78f0(((struct s_140df7910_0 *)(v18)), a2);
    v20 = atan2f((uint128_t)*(uint32_u *)local_1d0 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_1d0[4]);
    sub_140df7a30(((struct s_140df7910_0 *)(v18)), v20, 1);
    v21 = *(uint64_u *)local_1d0;
    v22 = a1->f0x20c_32;
    v23 = *(uint32_u *)&local_1d0[12];
    v24 = v_fmul32x4(v21, v21);
    a1->f0x20c_32 = *(uint8_t *)&local_1d0[20] != 0 ? 400 : (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) >= 0.64000005f) ? 400 : (v22 < v23 ? 0 : v22 - v23));
    sub_1438e7550(local_1d0);
    if ((a1->f0x22d_8 & 1) != 0) {
        v25 = 0x3dcccccd;
    } else {
        v25 = 0x3f800000;
    }
    v26 = *(float_u *)&local_1d0[4];
    v27 = v19 & v12;
    v28 = (uint8_t)v6 != 0;
    if (__builtin_expect(!!(!v28), 0)) {
        v25 = (uint128_t)as_u32(v26);
    }
    v29 = *(float_u *)local_1d0;
    v30 = ((struct s_14002fc40_0 *)(*(ptr_u *)&local_1b8[56]));
    v31 = local_1d2;
    v32 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (v28) {
        v33 = v32;
    } else {
        v33 = 0x3f800000;
    }
    v34 = v29 * v29;
    if (v9 == 0) {
        v33 = v32;
    }
    v35 = f32_fma(v26, v26, v34);
    v36 = *(uint32_u *)&local_1d0[20];
    v37 = v31 != 0;
    if (v37) {
        v33 = 0x3f800000;
    }
    v38 = f32_sqrt(v35);
    *(uint32_u *)&local_1d0[4] = v33;
    sub_144e2dff0(((struct s_140030e40_0 *)(sub_144ecfea0(v30))), ((struct s_140118050_0 *)(local_178)));
    v39 = *(v256_u *)local_178;
    v40 = *(uint32_u *)&local_1d0[16];
    *(v256_u *)&local_1b8[16] = *(v256_u *)&local_178[16];
    *(v256_u *)local_1b8 = v39;
    if (v40 == 0) {
        v41 = (uint128_t)as_u32(v29);
    } else if (1.1920929e-7f > v38 || as_f32((uint32_t)v33) > 0.2f) {
        *(uint64_u *)local_1d0 = 0;
        sub_144e2dff0(((struct s_140030e40_0 *)(sub_145033e90(v30))), ((struct s_140118050_0 *)(local_1b8)));
        v33 = 0;
        v41 = 0;
    } else {
        if (!(as_f32((uint32_t)v33) > 0.0f)) {
            v41 = (uint128_t)as_u32(v29);
        } else {
            v41 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v29 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v29 == 0.0f) & 0x3f800000);
            *(uint32_u *)local_1d0 = v41;
        }
        sub_143488a90(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_140118050_0 *)(local_1b8)));
    }
    v42 = f32_max_x86(as_f32((uint32_t)(v33 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v33));
    v43 = f32_max_x86(as_f32((uint32_t)(v41 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v41));
    v44 = !(v42 >= 0.5f);
    if (v44 || !(0.5f > v43)) {
        if ((v27 | v40) == 1) {
            if (!(f32_fma(as_f32((uint32_t)v41), as_f32((uint32_t)v41), as_f32((uint32_t)v33) * as_f32((uint32_t)v33)) > 0.0f)) goto L_b39;
        }
        if (v44) {
            v45 = v43;
        } else {
            v45 = f32_min_x86(f32_max_x86(f32_fma(v43, 2.0f, -1.0f), 0.0f), 1.0f);
        }
        v46 = as_f32((uint32_t)v_select32x4(insert128(v41, (uint32_t)-(int32_t)(as_f32((uint32_t)v41) < 0.0f), 0, 32), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v_select32x4(insert128(v41, (uint32_t)-(int32_t)(as_f32((uint32_t)v41) == 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)))) * v45;
        v47 = (uint128_t)as_u32(v46 * 0.63661975f);
        v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
        v49 = (v48 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v50 = v_ftosi_rtz32x4(v_fadd32x4(v48, v49));
        v51 = v_sitof32x4(v50);
        v52 = v_fmuladd32x4(v51, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v51, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v46), (uint128_t)as_u32(v46), 0, 0, 0, 0)));
        v53 = v_fmul32x4(v52, v52);
        v54 = v_fmuladd32x4(v_fmul32x4(v53, v52), v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v52);
        v55 = v50 & u128(0x100000001, 0x100000001);
        v56 = v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v57 = v_select32x4(v_eq32x4(v55, 0), v54, v56);
        v58 = v_select32x4(v_sub32x4(0, v55), v54, v56);
        v59 = v_select32x4(v_eq32x4(v50 & u128(0x200000002, 0x200000002), 0), v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000));
        v60 = *(uint128_t *)&local_1b8[32];
        v61 = v_select32x4(v_eq32x4(v_sub32x4(v50, v_eq32x4(v49, v49)) & u128(0x200000002, 0x200000002), 0), v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000));
        v62 = *(uint128_t *)local_1b8;
        v63 = *(uint128_t *)&local_1b8[16];
        v64 = v_fmul32x4(v61, v62);
        v65 = v_fmul32x4(v59, v62);
        v66 = v_shuffle32x4(v64, v64, 1, 0, 7, 7);
        v67 = v_fadd32x4(v65, v66);
        v68 = v_fmul32x4(v59, v63);
        v69 = v_fmul32x4(v60, v59);
        *(uint128_t *)local_1b8 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v66, v65), v67, 0, 4, 1, 5), v_shuffle32x4(v62, v67, 2, 1, 5, 7), 2, 1, 4, 6);
        v70 = v_fmul32x4(v61, v63);
        v71 = v_fmul32x4(v60, v61);
        v72 = v_shuffle32x4(v70, v70, 1, 0, 7, 7);
        v73 = v_shuffle32x4(v71, v71, 1, 0, 7, 7);
        v74 = v_fadd32x4(v68, v72);
        v75 = v_fadd32x4(v69, v73);
        *(uint128_t *)&local_1b8[16] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v72, v68), v74, 0, 4, 1, 5), v_shuffle32x4(v63, v74, 2, 1, 5, 7), 2, 1, 4, 6);
        *(uint128_t *)&local_1b8[32] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v73, v69), v75, 0, 4, 1, 5), v_shuffle32x4(v60, v75, 2, 1, 5, 7), 2, 1, 4, 6);
    }
L_b39:
    if (__builtin_expect(!!(v40 == 0), 0)) {
        v76 = *(uint128_t *)&local_178[32];
        v77 = *(uint128_t *)&local_178[16];
        v78 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = rsqrtps(v80);
        v82 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v76);
        v83 = v_shuffle32x4(v82, v82, 2, 0, 5, 7);
        v84 = v_shuffle32x4(v82, v82, 1, 2, 4, 7);
        v85 = (uint32_t)v82;
        v86 = v_fmuladd32x4(v_fneg32x4(v84), v_shuffle32x4(v77, v77, 2, 0, 5, 7), v_fmul32x4(v83, v_shuffle32x4(v77, v77, 1, 2, 4, 7)));
        v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
        v90 = rsqrtps(v89);
        v91 = v_fmul32x4(v86, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90));
        v92 = v_fmuladd32x4(v_fneg32x4(v83), v_shuffle32x4(v91, v91, 1, 2, 4, 7), v_fmul32x4(v84, v_shuffle32x4(v91, v91, 2, 0, 5, 7)));
        v93 = v_shuffle32x4(v91, v91, 2, 2, 6, 6);
        v94 = rcpps(v93);
        v95 = v_fmuladd32x4(v_fmuladd32x4(v93, v94, u128(0xbf800000bf800000, 0xbf800000bf800000)), v94, v_fneg32x4(v94));
        v96 = (uint32_t)v92;
        v97 = v_fmuladd32x4(v_fneg32x4(v91), v91, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v98 = rsqrtps(v97);
        v99 = v93 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v100 = v_fcmp_ugt32x4(v_fadd32x4(v99, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v99));
        v101 = v_select32x4(v100, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v92, v91, 1, 3), v91, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v95));
        v102 = v_select32x4(v100, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v97) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98), v97), v82, 1, 3), v_shuffle64x2(v82, v91, 1, 2), 2, 0, 6, 4), v_fmul32x4(v95, v_shuffle32x4(v85, v85, 0, 0, 0, 0)));
        v103 = rcpps(v102);
        v104 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v102, v103, u128(0xbf800000bf800000, 0xbf800000bf800000))), v103, v103), v101);
        v105 = rcpps(v104);
        v106 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v104 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v107 = as_f32((uint32_t)v_select32x4(v106, v_fmuladd32x4(v_fmuladd32x4(v104, v105, u128(0xbf800000bf800000, 0xbf800000bf800000)), v105, v_fneg32x4(v105)), v104));
        v108 = v107 * v107;
        v109 = v108 * v108;
        v110 = f32_fma(v109 * v109 * v107, f32_fma(v108, f32_fma(v108, f32_fma(v108, f32_fma(v108, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v108 * v107, f32_fma(v108, f32_fma(v108, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v106 & (((uint32_t)v104 & 0x80000000) | 0x3fc90fdb)) + v107));
        v111 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v102)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v101)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v102, (uint32_t)-(int32_t)(as_f32((uint32_t)v102) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v110 + as_f32((uint32_t)v_select32x4(insert128(v101, (uint32_t)-(int32_t)(as_f32((uint32_t)v101) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v110), 0, 32)));
        if (__builtin_expect(!!(!(0.5f > v42) || !(v43 >= 0.5f)), 1)) {
            if (v43 >= 0.5f) {
                v42 = f32_min_x86(f32_max_x86(f32_fma(v42, 2.0f, -1.0f), 0.0f), 1.0f);
            }
            v112 = (uint128_t)as_u32(f32_fma(v38, -0.6283185f, 1.4137167f));
            if (local_1d3 != 0) {
                v113 = v112;
            } else {
                v113 = 0x3fb4f4ab;
            }
            if (!v37) {
                v112 = v113;
            }
            v114 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) < 0.0f), 0, 32), u128(0xc00cbe4cc00cbe4c, 0xc00cbe4cc00cbe4c), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v33)) & 0x400cbe4c);
            v115 = as_f32((uint32_t)v114) * v42;
            v116 = insert128(v114, as_u32(v115), 0, 32);
            v117 = v115 + as_f32((uint32_t)v111);
            v118 = f32_max_x86(as_f32(as_u32(v117) ^ 0x80000000), v117) - as_f32((uint32_t)v112);
            if (v118 > 0.0f && (f32_max_x86(as_f32(as_u32(v115) ^ 0x80000000), v115) > 0.0f || 0.3f >= v118)) {
                v116 = insert128(v112, as_u32(f32_fma(as_f32((uint32_t)v_select32x4(insert128(v114, (uint32_t)-(int32_t)(v115 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v114, (uint32_t)-(int32_t)(v115 == 0.0f), 0, 32) & 0x3f800000)), as_f32((uint32_t)v112), -as_f32((uint32_t)v111))), 0, 32);
            }
            v119 = (uint32_t)v116;
            v120 = (uint128_t)as_u32(as_f32((uint32_t)v116) * 0.63661975f);
            v121 = v_shuffle32x4(v120, v120, 0, 0, 0, 0);
            v122 = (v121 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v123 = v_ftosi_rtz32x4(v_fadd32x4(v121, v122));
            v124 = v_sitof32x4(v123);
            v125 = v_fmuladd32x4(v124, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v124, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v119, v119, 0, 0, 0, 0)));
            v126 = v_fmul32x4(v125, v125);
            v127 = v_fmuladd32x4(v126, v_fmuladd32x4(v126, v_fmuladd32x4(v126, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v128 = v123 & u128(0x100000001, 0x100000001);
            v129 = v_fmuladd32x4(v_fmul32x4(v126, v125), v_fmuladd32x4(v126, v_fmuladd32x4(v126, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v125);
            v130 = v_select32x4(v_eq32x4(v128, 0), v129, v127);
            v131 = v_select32x4(v_sub32x4(0, v128), v129, v127);
            v132 = *(uint128_t *)&local_1b8[16];
            v133 = v_select32x4(v_eq32x4(v123 & u128(0x200000002, 0x200000002), 0), v130, v130 ^ u128(0x8000000080000000, 0x8000000080000000));
            v134 = v_select32x4(v_eq32x4(v_sub32x4(v123, v_eq32x4(v122, v122)) & u128(0x200000002, 0x200000002), 0), v131, v131 ^ u128(0x8000000080000000, 0x8000000080000000));
            v135 = *(uint128_t *)&local_1b8[32];
            *(uint128_t *)&local_1b8[16] = v_fmuladd32x4(v135, v133, v_fmul32x4(v132, v134));
            *(uint128_t *)&local_1b8[32] = v_fmuladd32x4(v_fneg32x4(v132), v133, v_fmul32x4(v134, v135));
            if (!(v43 >= 0.5f) && !v44) {
                if (0.5f > f32_max_x86(as_f32((uint32_t)(v116 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v116)) && a1->f0x20c_32 == 0) {
                    a1->f0x20c_32 = 400;
                }
            }
        } else if (f32_lessgreater(as_f32((uint32_t)v111), 0.0f) || f32_unordered(as_f32((uint32_t)v111), 0.0f)) {
            v136 = (uint32_t)v111;
            v137 = (uint128_t)as_u32(as_f32((uint32_t)v111) * -0.63661975f);
            v138 = v_shuffle32x4(v137, v137, 0, 0, 0, 0);
            v139 = (v138 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v140 = v_ftosi_rtz32x4(v_fadd32x4(v138, v139));
            v141 = v_sitof32x4(v140);
            v142 = v_fmuladd32x4(v141, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v141), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v136, v136, 0, 0, 0, 0))));
            v143 = v_fmul32x4(v142, v142);
            v144 = v_fmuladd32x4(v143, v_fmuladd32x4(v143, v_fmuladd32x4(v143, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v145 = v140 & u128(0x100000001, 0x100000001);
            v146 = v_fmuladd32x4(v_fmul32x4(v143, v142), v_fmuladd32x4(v143, v_fmuladd32x4(v143, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v142);
            v147 = v_select32x4(v_eq32x4(v145, 0), v146, v144);
            v148 = v_select32x4(v_sub32x4(0, v145), v146, v144);
            v149 = v_select32x4(v_eq32x4(v140 & u128(0x200000002, 0x200000002), 0), v147, v147 ^ u128(0x8000000080000000, 0x8000000080000000));
            v150 = v_select32x4(v_eq32x4(v_sub32x4(v140, v_eq32x4(v139, v139)) & u128(0x200000002, 0x200000002), 0), v148, v148 ^ u128(0x8000000080000000, 0x8000000080000000));
            v151 = *(uint128_t *)&local_1b8[16];
            v152 = *(uint128_t *)&local_1b8[32];
            *(uint128_t *)&local_1b8[16] = v_fmuladd32x4(v152, v149, v_fmul32x4(v150, v151));
            *(uint128_t *)&local_1b8[32] = v_fmuladd32x4(v_fneg32x4(v151), v149, v_fmul32x4(v150, v152));
        }
    }
    if ((uint8_t)sub_1417137f0(a2->f0x9c_32) == 0) {
        v153 = *(float_u *)local_1d0;
        v154 = f32_unordered(v153, 0.0f);
        if (f32_lessgreater(v153, 0.0f)) {
            a1->f0x208_32 = 400;
        } else if (v154) {
            a1->f0x208_32 = 400;
        } else {
            v155 = *(float_u *)&local_1d0[4];
            v156 = f32_unordered(v155, 0.0f);
            if (f32_lessgreater(v155, 0.0f)) {
                a1->f0x208_32 = 400;
            } else if (v156) {
                a1->f0x208_32 = 400;
            } else {
                v157 = *(float_u *)sub_144edcaf0(v30);
                if (!(0.001f > f32_max_x86(as_f32(as_u32(v157) ^ 0x80000000), v157))) {
                    a1->f0x208_32 = 400;
                } else {
                    v158 = a1->f0x208_32;
                    if (v158 != 0) {
                        v159 = *(uint32_u *)&local_1d0[12];
                        a1->f0x208_32 = v158 < v159 ? 0 : v158 - v159;
                    }
                }
            }
        }
    }
    v160 = (uint8_t)sub_143489160(a1, a2, local_1b8);
    if (v160 != 0 && a1->f0x20c_32 == 0 && (v161 = v_fsub32x4(*(uint128_t *)&local_1b8[16], *(uint128_u *)&local_178[16]), v162 = v_shuffle32x4(v_fmul32x4(v161, v161), 0, 0, 1, 2, 7), v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7)), 0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7))))) {
        a1->f0x20c_32 = 400;
    }
    if ((v160 | local_1d1) != 1) {
        v164 = 1;
    } else {
        v164 = a1->f0x22c_8 | (uint8_t)v36;
    }
    local_148 = *(uint128_t *)(((char *)((void *)a1)) + 560);
    sub_1434891f0(&local_148, local_118, a2, ((struct s_142e6fde0_1 *)(local_1b8)), v164);
    v165 = v_fsub32x4(*(uint128_t *)&local_118[32], *(uint128_u *)&local_1b8[32]);
    v166 = v_fsub32x4(*(uint128_t *)&local_118[16], *(uint128_u *)&local_1b8[16]);
    v167 = v_shuffle32x4(v_fmul32x4(v166, v166), 0, 0, 1, 2, 7);
    v168 = v_shuffle32x4(v_fmul32x4(v165, v165), 0, 0, 1, 2, 7);
    v169 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
    v170 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
    v171 = *(v256_u *)local_118;
    *(v256_u *)&local_1b8[16] = *(v256_u *)&local_118[16];
    *(v256_u *)local_1b8 = v171;
    v172 = (struct s_1434875a0_35 *)v30->f0x2688_64;
    *(uint8_t *)&local_1d0[12] = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7))) > 0.01f;
    if (((v172 != NULL) & ((v30->f0x2680_64 != 0) & (v30->f0x2678_64 != 0))) != 1) {
        v173 = 0;
    } else {
        v173 = v172->f0x30_32 == 4;
    }
    v174 = *(uint128_t *)&local_1b8[32];
    v175 = *(uint128_t *)&local_178[32];
    v176 = *(uint32_u *)&local_1d0[16];
    v177 = v_fsub32x4(v175, v174);
    v178 = v_shuffle32x4(v_fmul32x4(v177, v177), 0, 0, 1, 2, 7);
    v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7))) > 0.01f)) {
        if (v173 == 0) {
            v180 = v_fsub32x4(v174, v175);
            v181 = v_fsub32x4(*(uint128_t *)&local_1b8[16], *(uint128_u *)&local_178[16]);
            v182 = v_shuffle32x4(v_fmul32x4(v180, v180), 0, 0, 1, 2, 7);
            v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
            v184 = v_shuffle32x4(v_fmul32x4(v181, v181), 0, 0, 1, 2, 7);
            v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7))) > 0.01f) goto L_b79;
        }
        v186 = 0;
        v187 = 0;
        goto L_b85;
    }
L_b79:
    if ((uint8_t)sub_140d67640(a2) != 0) {
        v186 = 0;
        v187 = 1;
    } else {
        v186 = 0x3c23d70a;
        v187 = 1;
    }
L_b85:
    if ((uint8_t)v176 == 0) {
        v188 = 0x3f800000;
        v189 = a1->f0x114_32 == 0;
        v190 = 0;
    } else {
        v191 = *(float_u *)&local_1d0[4];
        v192 = *(float_u *)local_1d0;
        v193 = (uint128_t)as_u32(v191) ^ u128(0x8000000080000000, 0x8000000080000000);
        v188 = v_select32x4(insert128(v193, (uint32_t)-(int32_t)(as_f32((uint32_t)v193) < as_f32((uint32_t)v186)), 0, 32), v186, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v193))), 0, 32));
        v194 = f32_unordered(v192, 0.0f);
        if (f32_lessgreater(v192, 0.0f)) {
            v189 = 0;
            v190 = 0;
        } else if (v194) {
            v189 = 0;
            v190 = 0;
        } else {
            v195 = f32_unordered(v191, 0.0f);
            if (f32_lessgreater(v191, 0.0f)) {
                v189 = 0;
                v190 = 0;
            } else if (v195) {
                v189 = 0;
                v190 = 0;
            } else {
                v190 = ((uint64_t)v36 & 0xffffffffffffff00) | (((uint8_t)v36 ^ 1) & v187);
                v189 = 0;
            }
        }
    }
    sub_143485900(a1, a2, v188, v190);
    if (a1->f0x108_f32 > 0.0f) {
        if (((v27 | (uint8_t)(v_fcmp_une32x4((uint128_t)*(uint32_u *)local_1d0, 0) | v_fcmp_une32x4((uint128_t)*(uint32_u *)&local_1d0[4], 0))) & 1) == 0) {
            if (v189 == 0) {
                if (a1->f0x22a_8 == 1) {
                    sub_144e2dff0(((struct s_140030e40_0 *)(sub_145033e90(v30))), ((struct s_140118050_0 *)(local_1b8)));
                }
            } else {
                sub_143488a90(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_140118050_0 *)(local_1b8)));
                a1->f0x22a_8 = 1;
            }
        } else {
            a1->f0x22a_8 = 0;
        }
    }
    *(uint128_t *)local_138 = 0;
    *(uint64_u *)&local_138[16] = 0x3f00000000000000;
    *(uint8_t *)&local_138[24] = 2;
    sub_1452446a0(local_138, local_1b8);
    sub_144e2c700(v30, ((struct s_144e2c710_1 *)(local_138)));
    *(uint128_t *)local_138 = 0;
    *(uint64_u *)&local_138[16] = 0x3f00000000000000;
    *(uint8_t *)&local_138[24] = 2;
    sub_1452446a0(local_138, local_1b8);
    sub_144e2dd40(v30, ((struct s_144e2c710_1 *)(local_138)));
    if (a1->f0x114_32 != 1) {
        return;
    }
    v196 = a1->f0x108_f32;
    v197 = f32_unordered(v196, 0.0f);
    if (!f32_lessgreater(v196, 0.0f) && !v197) {
        if (((v187 & (uint8_t)(v_fcmp_une32x4((uint128_t)*(uint32_u *)local_1d0, 0) | v_fcmp_une32x4((uint128_t)*(uint32_u *)&local_1d0[4], 0))) | (v164 & *(uint8_t *)&local_1d0[12])) == 1) {
            sub_1409d4f50(((struct s_140030170_0 *)(((char *)((void *)v30)) + 8144)), 128);
        }
    }
    return;
}

int8_t sub_1434886f0(struct s_1434886f0_0 *a1)
{
    struct s_14501bc50_0 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4, v6;
    uint64_t local_20;

    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, &local_20, a1->f0x35a0_16, a1->f0x35a2_8);
    v1 = (struct s_14501bc50_0 *)local_20;
    v2 = *(uint32_u *)&g_14a9b3f50;
    v3 = *(uint32_u *)&g_14a02e1c4;
    v4 = sub_1404b7d40(((struct s_1404b7df0_0 *)(sub_14501bc50(v1))), 0, v3, 0.5f, v2, 1);
    if ((uint8_t)v4 == 0) {
        v5 = *(uint32_u *)&g_14a9b3f50;
        v6 = sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(v1))), 0, 500, 0.5f, v5, 0);
    } else {
        v6 = (v4 & 0xffffffffffffff00) | 1;
    }
    return v6;
}

int8_t sub_1434887a0(struct class_146410b40 *a1, struct s_1434887a0_1 *a2)
{
    uint64_t v1, v6;
    struct s_14501bc50_0 *v2;
    uint32_t v3, v4, v5;
    uint64_t local_20;

    ((void (*)(FD_ANYARGS))sub_14501bda0)(a2->f0x308_64, a2->f0x2a45_8, &local_20, a2->f0x2bf4_16, a2->f0x2bf6_8,   &v1);
    if (a1->f0x22b_8 == 0) {
        v2 = (struct s_14501bc50_0 *)local_20;
        v3 = *(uint32_u *)&g_14a9b3f50;
        v4 = *(uint32_u *)&g_14a02e1c4;
        v1 = sub_1404b7d40(((struct s_1404b7df0_0 *)(sub_14501bc50(v2))), 0, v4, 0.5f, v3, 1);
        if ((uint8_t)v1 == 0) {
            v5 = *(uint32_u *)&g_14a9b3f50;
            v6 = sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(v2))), 0, 500, 0.5f, v5, 0);
            return v6;
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

int32_t sub_143488860(struct class_146410b40 *a1, struct s_143488860_1 *a2)
{
    uint64_t rbx;
    struct s_143488860_32 *v1;
    uint64_t v2, v3, v4;

    if (__builtin_expect(!!((uint32_t)sub_144db6ef0(a2->f0x28c_32) != 1), 0)) {
        rbx = (rbx & 0xffffffffffffff00) | a1->f0x1e1_8;
    } else if (a1->f0x200_32 == 0) {
        v1 = (struct s_143488860_32 *)a1->f0x10_64;
        v2 = ((uint64_t)(sub_144da6540(v1->f0x9c_32)));
        if (v2 != 0) {
            v3 = sub_142fd98e0(((struct s_140001550_33 *)(v2 + 3044)), v1, 1.0f);
            rbx = (rbx & 0xffffffffffffff00) | 1;
            if ((uint8_t)v3 != 0) {
                return rbx;
            }
        }
        v4 = sub_14097d600(v1);
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v4 == 0) {
            if ((uint8_t)sub_142232dd0(((struct s_1404d8000_16 *)(a2)), 500) == 0) {
                if ((uint8_t)sub_1434886f0(((struct s_143485910_34 *)(a2))) == 0) {
                    return sub_1434887a0(a1, ((struct s_143485910_34 *)(a2)));
                }
            }
        }
    } else {
        rbx = 0;
    }
    return rbx;
}

int32_t sub_143488920(struct class_146410b40 *a1, struct s_143488920_1 *a2)
{
    struct s_1450a1410_0 *v1;
    uint64_t v2, v4, v7;
    struct s_143488920_32 *v3;
    struct s_1440f7b60_0 *v5;
    uint32_t v6;

    v1 = (struct s_1450a1410_0 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1450a1410(v1) != 0) {
        return 0;
    }
    v2 = sub_144db6ef0(a2->f0x28c_32);
    if ((uint32_t)v2 == 1) {
        v3 = (struct s_143488920_32 *)a1->f0x10_64;
        if (v3 == NULL) {
            v4 = 0;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v3);
        }
        v3 = (struct s_143488920_32 *)sub_144da6540(v3->f0x9c_32);
        if (v3 == NULL) {
            v4 = 0;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v3);
        }
        v5 = (struct s_1440f7b60_0 *)v3->f0x10b8_64;
        if (v5 == NULL) {
            v4 = 0;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v3);
        }
        v6 = *(uint32_u *)&g_14a02e1d4;
        v7 = sub_1440f7b60(v5, v6, 0xffffffff);
        v4 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v7 == 0) {
            v7 = sub_1440f7b90(((struct s_140350260_33 *)(v5)), v6);
            if ((uint8_t)v7 == 0) {
                v3 = (struct s_143488920_32 *)sub_1440f7bd0(((struct s_1440f7b20_0 *)(v5)), v6);
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v3);
            }
        }
        v3 = (struct s_143488920_32 *)((v7 & 0xffffffffffffff00) | 1);
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v3);
    }
    v3 = (struct s_143488920_32 *)((v2 & 0xffffffffffffff00) | 1);
    if (a1->f0x1e2_8 != 0) {
        v4 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v3);
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v3);
}

void sub_1434889e0(struct s_1434889e0_0 *a1)
{
    uint64_t v1;
    struct s_1434889e0_32 *v2;
    uint8_t local_58[72];

    v1 = sub_144ef6280(a1->f0x9c_32);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 137) & 0x20) != 0 || (*(uint8_t *)(v1 + 277) & 0x20) != 0) {
            return;
        }
    }
    v2 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
    if ((uint8_t)sub_14014c9a0(v2->f0xe94_32, ((void *)(v2->f0xe98_64)), 0x44558e2) != 0) {
        return;
    }
    ((struct s_145224aa0_0 * (*)(FD_ANYARGS))sub_145224aa0)(local_58, a1, 226);
    sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x29b61fd6, ((struct s_1404e9720_34 *)(local_58)));
    if ((uint8_t)sub_1417137f0(a1->f0x9c_32) != 0) {
        return;
    }
    if ((uint8_t)sub_144eadc30(((struct class_1462e6510 *)(a1))) != 0) {
        return;
    }
    sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x5ff40900, ((struct s_1404e9720_34 *)(local_58)));
    return;
}

void sub_143488a90(struct s_143488a90_0 *a1, struct s_143488a90_1 *a2)
{
    struct s_143488a90_32 *v1;
    uint128_t v2, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v69, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101;
    void *v3, *v15, *v70;
    float v4, v5, v7, v8, v9, v10, v11, v12, v13, v14;
    struct s_143488a90_35 *v6;
    uint32_t v64;
    struct s_143488a90_33 *v65;
    uint8_t v66, v67;
    uint64_t v68;

    v1 = (struct s_143488a90_32 *)sub_140d9b440(((struct class_1465b6020 *)(sub_145073c10())));
    if (v1 == NULL) {
        ((void (*)(FD_ANYARGS))sub_143ddc220)(  &v2);
        v3 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
        if (v3 == NULL) {
            v4 = 0.91f;
            v5 = -0.89f;
        } else {
            v6 = (struct s_143488a90_35 *)sub_145162240(((struct s_1405cb100_0 *)(((char *)(v3)) + 408)));
            v5 = v6->f0x1c20_f32 - v6->f0x1ca4_f32;
            v4 = v6->f0x1c24_f32 + -0.3f;
        }
        if (!(as_f32((uint32_t)v2) > 0.3f)) {
            if (!(-0.1f > as_f32((uint32_t)v2))) {
                v7 = 0.0f;
            } else {
                v8 = -0.1f - v5;
                if (!f32_lessgreater(v8, 0.0f)) {
                    if (!f32_unordered(v8, 0.0f)) {
                        v7 = -1.4137167f;
                        goto L_b23;
                    }
                }
                v9 = as_f32((uint32_t)v2) - v5;
                if (f32_lessgreater(v9, 0.0f)) {
                    v10 = v9 / v8;
                    v7 = as_f32((uint32_t)v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32), u128(0xbfb4f4abbfb4f4ab, 0xbfb4f4abbfb4f4ab), insert128(0x3fb4f4ab, as_u32(f32_fma(f32_min_x86(1.0f, v10), 1.4137167f, -1.4137167f)), 0, 32)));
                } else if (!f32_unordered(v9, 0.0f)) {
                    v7 = -1.4137167f;
                } else {
                    v11 = v9 / v8;
                    v7 = as_f32((uint32_t)v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v11 < 0.0f), 0, 32), u128(0xbfb4f4abbfb4f4ab, 0xbfb4f4abbfb4f4ab), insert128(0x3fb4f4ab, as_u32(f32_fma(f32_min_x86(1.0f, v11), 1.4137167f, -1.4137167f)), 0, 32)));
                }
            }
        } else {
            v12 = as_f32((uint32_t)v2) + -0.3f;
            if (v12 != 0.0f) {
                if (__builtin_expect(!!(f32_lessgreater(v4, 0.0f)), 0)) {
                    v13 = v12 / v4;
                    v7 = as_f32((uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(1.0f, v13) * 1.4137167f));
                } else if (!f32_unordered(v4, 0.0f)) {
                    v7 = 0.0f;
                } else {
                    v14 = v12 / v4;
                    v7 = as_f32((uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(1.0f, v14) * 1.4137167f));
                }
            } else {
                v7 = 0.0f;
            }
        }
    L_b23:
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        v15 = ((char *)((void *)a2)) + 16;
        *(v256_u *)v15 = v256(0, 0, 0, 0);
        a2->f0x0_32 = 0x3f800000;
        a2->f0x14_32 = 0x3f800000;
        a2->f0x28_32 = 0x3f800000;
        ((void (*)(FD_ANYARGS))sub_140be3690)(  &v16);
        v17 = (uint32_t)v16;
        v18 = (uint128_t)as_u32(as_f32((uint32_t)v16) * 0.63661975f);
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = v_ftosi_rtz32x4(v_fadd32x4(v19, (v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v21 = v_sitof32x4(v20);
        v22 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v21, v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v17, v17, 0, 0, 0, 0)));
        v23 = v_fmul32x4(v22, v22);
        v24 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
        v25 = v20 & u128(0x100000001, 0x100000001);
        v26 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v27 = v_select32x4(v_eq32x4(v25, 0), v24, v26);
        v28 = v_select32x4(v_sub32x4(0, v25), v24, v26);
        v29 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
        v30 = v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v29);
        v31 = v_eq32x4(v29, v29);
        v32 = v_select32x4(v_eq32x4(v_sub32x4(v20, v31) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
        v33 = (uint128_t)as_u32(v7 * 0.63661975f);
        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v35 = v_ftosi_rtz32x4(v_fadd32x4((v34 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v34));
        v36 = v_sitof32x4(v35);
        v37 = v35 & u128(0x100000001, 0x100000001);
        v38 = v_fmuladd32x4(v36, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v36, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0)));
        v39 = v_fmul32x4(v38, v38);
        v40 = *(uint128_t *)v15;
        v41 = v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v42 = v_fmuladd32x4(v_fmul32x4(v39, v38), v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v38);
        v43 = v_fmul32x4(v40, v32);
        v44 = v_shuffle32x4(v43, v43, 1, 0, 7, 7);
        v45 = v_select32x4(v_eq32x4(v37, 0), v42, v41);
        v46 = v_select32x4(v_sub32x4(0, v37), v42, v41);
        v47 = v_select32x4(v_eq32x4(v35 & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000));
        v48 = v_fmul32x4(v40, v30);
        v49 = v_select32x4(v_eq32x4(v_sub32x4(v35, v31) & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000));
        v50 = v_fadd32x4(v44, v48);
        v51 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        v52 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v44, v48), v50, 0, 4, 1, 5), v_shuffle32x4(v40, v50, 2, 1, 5, 7), 2, 1, 4, 6);
        v53 = v_fmul32x4(v51, v32);
        v54 = v_fmul32x4(v51, v30);
        v55 = v_shuffle32x4(v53, v53, 1, 0, 7, 7);
        v56 = v_fadd32x4(v54, v55);
        v57 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v55, v54), v56, 0, 4, 1, 5), v_shuffle32x4(v51, v56, 2, 1, 5, 7), 2, 1, 4, 6);
        v58 = *(uint128_t *)a2;
        v59 = v_fmul32x4(v32, v58);
        v60 = v_fmul32x4(v30, v58);
        v61 = v_shuffle32x4(v59, v59, 1, 0, 7, 7);
        v62 = v_fadd32x4(v60, v61);
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v61, v60), v62, 0, 4, 1, 5), v_shuffle32x4(v58, v62, 2, 1, 5, 7), 2, 1, 4, 6);
        *(uint128_t *)v15 = v_fmuladd32x4(v57, v47, v_fmul32x4(v52, v49));
        v63 = v_fmuladd32x4(v_fneg32x4(v52), v47, v_fmul32x4(v57, v49));
    } else {
        v64 = a1->f0x9c_32;
        v65 = (struct s_143488a90_33 *)sub_144f3e9a0(v64, 0, 0xffffffff);
        if (v65 == NULL) {
            v66 = 0;
        } else {
            v66 = (uint8_t)sub_1409cca30(((struct class_146628a10 *)(v65->f0x1e0_64)), ((void *)(v65->f0x3f0_64)));
        }
        if ((uint8_t)sub_1452dd5f0(v64, 0) == 0) {
            v67 = 0;
        } else {
            v67 = (uint8_t)sub_1401f16c0(a1);
        }
        if ((v66 | v67) != 1) {
            v68 = (v1->f0x29c_8 & 2) != 0 ? (uint64_t)v1 + 208 : (uint64_t)v1 + 32;
            v69 = *(uint128_t *)(v68 + 32);
            *(v256_u *)a2 = *(v256_u *)v68;
            *(uint128_t *)(((char *)((void *)a2)) + 32) = v69;
            return;
        }
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        v70 = ((char *)((void *)a2)) + 16;
        *(v256_u *)v70 = v256(0, 0, 0, 0);
        a2->f0x0_32 = 0x3f800000;
        a2->f0x14_32 = 0x3f800000;
        a2->f0x28_32 = 0x3f800000;
        ((void (*)(FD_ANYARGS))sub_140be3690)(  &v71);
        v72 = (uint32_t)v71;
        v73 = (uint128_t)as_u32(as_f32((uint32_t)v71) * 0.63661975f);
        v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
        v75 = (v74 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v76 = v_ftosi_rtz32x4(v_fadd32x4(v74, v75));
        v77 = v_sitof32x4(v76);
        v78 = v_fmuladd32x4(v77, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v77, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v72, v72, 0, 0, 0, 0)));
        v79 = v_fmul32x4(v78, v78);
        v80 = v_fmuladd32x4(v_fmul32x4(v79, v78), v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v78);
        v81 = v76 & u128(0x100000001, 0x100000001);
        v82 = v_fmuladd32x4(v79, v_fmuladd32x4(v79, v_fmuladd32x4(v79, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v83 = v_select32x4(v_eq32x4(v81, 0), v80, v82);
        v84 = v_select32x4(v_sub32x4(0, v81), v80, v82);
        v85 = v_select32x4(v_eq32x4(v_sub32x4(v76, v_eq32x4(v75, v75)) & u128(0x200000002, 0x200000002), 0), v84, v84 ^ u128(0x8000000080000000, 0x8000000080000000));
        v86 = *(uint128_t *)a2;
        v87 = v_select32x4(v_eq32x4(v76 & u128(0x200000002, 0x200000002), 0), v83, v83 ^ u128(0x8000000080000000, 0x8000000080000000));
        v88 = *(uint128_t *)v70;
        v89 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        v90 = v_fmul32x4(v85, v86);
        v91 = v_fmul32x4(v87, v86);
        v92 = v_shuffle32x4(v90, v90, 1, 0, 7, 7);
        v93 = v_fadd32x4(v91, v92);
        v94 = v_fmul32x4(v87, v88);
        v95 = v_fmul32x4(v87, v89);
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v92, v91), v93, 0, 4, 1, 5), v_shuffle32x4(v86, v93, 2, 1, 5, 7), 2, 1, 4, 6);
        v96 = v_fmul32x4(v85, v88);
        v97 = v_fmul32x4(v89, v85);
        v98 = v_shuffle32x4(v96, v96, 1, 0, 7, 7);
        v99 = v_shuffle32x4(v97, v97, 1, 0, 7, 7);
        v100 = v_fadd32x4(v94, v98);
        v101 = v_fadd32x4(v95, v99);
        *(uint128_t *)v70 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v98, v94), v100, 0, 4, 1, 5), v_shuffle32x4(v88, v100, 2, 1, 5, 7), 2, 1, 4, 6);
        v63 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v99, v95), v101, 0, 4, 1, 5), v_shuffle32x4(v89, v101, 2, 1, 5, 7), 2, 1, 4, 6);
    }
    *(uint128_t *)(((char *)((void *)a2)) + 32) = v63;
    return;
}

int32_t sub_143489160(struct class_146410b40 *a1, struct s_143489420_0 *a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;
    float v3;
    uint32_t local_2c;
    uint128_t local_28;

    a1->f0x22d_8 = 0;
    local_2c = 0x3f800000;
    v1 = sub_1434896f0(a1, a2, ((uint64_t)(&local_2c)), a3);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        v2 = a1->f0x210_32;
        if (v2 != 0) {
            v3 = as_f32(local_2c);
            if (v3 > 0.0f) {
                local_2c = as_u32((float)(int64_t)(uint64_t)v2 * 0.00066666666f * v3);
                local_28 = *(uint128_t *)(((char *)((void *)a1)) + 560);
                v1 = sub_143489420(a2, &local_28, &local_2c, a3);
            }
        }
    }
    return v1;
}

void sub_1434891f0(void *a1, void *a2, struct s_143489420_0 *a3, struct s_1434891f0_3 *a4, uint8_t a5)
{
    float v1, v3;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24;
    bool v4;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    v1 = a4->f0x18_f32;
    v2 = *(uint128_t *)(((char *)((void *)a4)) + 16);
    v3 = f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1);
    v4 = a5 == 0;
    if (!v4) {
        if (v3 > 0.8f) {
            v5 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 == 0.0f), u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000)));
            v2 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a4)) + 32));
        }
        v2 = v_shuffle32x4(v2, 0, 0, 1, 6, 3);
    }
    v6 = *(uint128_t *)a1;
    v7 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v2, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10));
    *(uint128_t *)(((char *)(a2)) + 16) = v11;
    if (!(v3 > 0.8f)) {
        sub_144f7ac60(&local_78);
        v12 = local_78;
        v13 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v_shuffle32x4(v2, v2, 1, 2, 4, 7)));
    } else {
        v13 = v_shuffle32x4(*(uint128_t *)a4, (uint128_t)a4->f0x0_32, 0, 1, 5, 4);
    }
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
    *(uint128_t *)a2 = v18;
    if (v4) {
        v19 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7)), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_shuffle32x4(v11, v11, 2, 0, 5, 7)));
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        *(uint128_t *)local_98 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
        *(uint128_t *)(((char *)(a2)) + 32) = *(uint128_t *)local_98;
    } else {
        sub_144f7ac60(local_98);
        v24 = *(uint128_t *)local_98;
        *(uint32_u *)local_98 = 0x3f800000;
        *(uint128_t *)(((char *)(a2)) + 32) = v24;
        local_88 = v6;
        sub_143489420(a3, &local_88, local_98, a2);
    }
    return;
}

int8_t sub_143489420(struct s_143489420_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    void *v3;
    uint8_t v11;
    struct s_143489420_32 *v12;
    struct s_144e2d5a0_0 *v13;
    float v14, v17;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v2 = *(uint128_t *)a4;
    v1 = *(uint128_t *)a2;
    v3 = ((char *)(a4)) + 16;
    v4 = *(uint128_t *)v3;
    v5 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7)), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), v4);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(((uint8_t)(v_fcmp_ugt32x4(v10, v4) >> 64) & 1) == 0), 0)) {
        v11 = 0;
    } else {
        v12 = (struct s_143489420_32 *)sub_144d9f7c0(a1->f0x9c_32);
        v13 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v12);
        v14 = f32_fma(f32_min_x86(f32_max_x86(as_f32((uint32_t)sub_144e2d5a0(v13, ((struct s_1400016d0_33 *)(v12->f0x8_64 & 0xfffffffffffffff0)), &local_b8, 0, 0)), 0.0f), 1.0f), 0.8f, 0.2f);
        v15 = sub_1405288a0(((struct class_1462e6510 *)(a1)));
        v16 = *(uint128_t *)v3;
        v17 = f32_max_x86(v14, f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v15), 0.5f, -0.5f), 0.0f), 1.0f)) * *(float_u *)a3;
        local_98 = v16;
        local_a8 = v10;
        local_88 = v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0);
        sub_145180510(&local_b8, &local_88, &local_98, &local_a8);
        v18 = local_b8;
        sub_144f7ac60(&local_b8);
        v19 = local_b8;
        v20 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
        v21 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
        v22 = v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v20));
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
        v28 = v_fmuladd32x4(v_fneg32x4(v20), v_shuffle32x4(v27, v27, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 1, 2, 4, 7), v21));
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = rsqrtps(v31);
        v33 = v_fsub32x4(v16, v18);
        v34 = v_fmul32x4(v28, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32));
        v35 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) > 0.001f) {
            v11 = 1;
        } else {
            v37 = v_fsub32x4(*(uint128_t *)(((char *)(a4)) + 32), v34);
            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) > 0.001f;
        }
        *(uint128_t *)a4 = v27;
        *(uint128_t *)v3 = v18;
        *(uint128_t *)(((char *)(a4)) + 32) = v34;
    }
    return v11;
}

int32_t sub_1434896f0(struct class_146410b40 *a1, struct s_1434896f0_1 *a2, uint64_t a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v15, v21, v22, v23, v35, v39, v40, v41, v42, v43;
    struct s_1434896f0_32 *v5;
    struct s_144e2dff0_0 *v6;
    struct s_1434896f0_33 *v7;
    int16_t v8;
    struct s_1434896f0_34 *v9;
    uint32_t v10;
    uint64_t v11, v12, v30, v46;
    int32_t v13, v27;
    float v14, v16, v18, v19, v20, v24, v25, v28, v29, v31, v32, v33, v34, v44;
    void *v17, *v36;
    struct s_1434896f0_35 *v26;
    uint8_t v37, v38;
    struct s_1434896f0_36 *v45;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[44];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[12];

    v1 = a1->f0x210_64;
    v2 = *(uint32_u *)&g_14abbef50;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    local_e0 = (uint64_t)a4;
    local_f0 = a3;
    v4 = v_sub32x4(v_umax32x4(v1, v3), v3);
    a1->f0x210_64 = v4;
    v5 = (struct s_1434896f0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_144e2dff0_0 *)sub_144ecfea0(v5);
    sub_144e2dff0(v6, ((struct s_140118050_0 *)(local_d8)));
    if (0.0f >= *(float_u *)&local_d8[40]) {
        return 0;
    }
    v7 = (struct s_1434896f0_33 *)sub_144f46ef0(((void *)(v5->f0x1d70_64)), v5->f0x1d78_16);
    v8 = v7->f0x8_16;
    if (__builtin_expect(!!(v8 == 0), 0)) {
        return 0;
    }
    v10 = v8 < 4 ? (uint32_t)v8 : 4;
    v9 = (struct s_1434896f0_34 *)v7->f0x0_64;
    v11 = v10 << 7;
    v12 = 0;
    v13 = 0;
    v14 = 0.0f;
    v15 = 0;
    v16 = 0.0f;
    do {
        v17 = ((char *)((void *)v9)) + v12;
        if ((*(uint8_t *)(((char *)(v17)) + 112) & 1) == 0) goto continue_b9;
        if (v13 < 1) {
            v18 = 0.0f;
            v14 = *(float_u *)(((char *)(v17)) + 88);
        } else {
            v19 = *(float_u *)(((char *)(v17)) + 88);
            v18 = v19 - v14;
            v14 = v19;
        }
        v13 = v13 + 1;
        v15 = v_fadd32x4(v15, *(uint128_u *)(((char *)(v17)) + 96));
        v16 = v18 + v16;
    continue_b9:
        v12 = v12 + 128;
    } while (v11 != v12);
    if (v13 == 0) {
        return 0;
    }
    if ((v9->f0x70_8 & 1) != 0) {
        local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        local_e8 = (uint64_t)v6;
        sub_144dc3790(&local_88, local_d8);
        v6 = (struct s_144e2dff0_0 *)local_e8;
        a1->f0x22d_8 = 1.0f >= *(float_u *)&local_d8[8] - v9->f0x58_f32;
    }
    v20 = (float)v13;
    v21 = v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0);
    v22 = rcpps(v21);
    v23 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22), v15);
    v24 = as_f32((uint32_t)v_shuffle64x2(v23, v23, 1, 2));
    if (__builtin_expect(!!(0.8f > f32_max_x86(as_f32(as_u32(v24) ^ 0x80000000), v24)), 0)) {
        *(uint32_u *)local_f0 = 0;
        return 0;
    }
    v25 = as_f32(as_u32(v16) ^ 0x80000000) / v20;
    v26 = ((struct s_1434896f0_35 *)(((char *)((void *)v9)) + 88));
    v27 = 0;
    v28 = 0.0f;
    v29 = 0.0f;
    v30 = v10;
    do {
        if ((v26->f0x18_8 & 1) == 0) goto continue_b20;
        if (__builtin_expect(!!(v27 < 1), 0)) {
            v31 = 0.0f;
            v32 = v26->f0x0_f32;
        } else {
            v32 = v26->f0x0_f32;
            v33 = v25 - v28 + v32;
            v31 = f32_max_x86(as_f32(as_u32(v33) ^ 0x80000000), v33);
        }
        v27 = v27 + 1;
        v28 = v32;
        v29 = f32_max_x86(v29, v31);
    continue_b20:
        v26 = ((struct s_1434896f0_35 *)(((char *)((void *)v26)) + 128));
        v30 = v30 - 1;
    } while (v30 != 0);
    if (__builtin_expect(!!(v29 > 0.4f), 1)) {
        *(uint32_u *)local_f0 = 0;
        return 0;
    }
    v34 = v9->f0x58_f32;
    v35 = *(uint128_t *)(((char *)((void *)v9)) + 96);
    v36 = (void *)local_f0;
    if (v8 < 3) {
        if (v8 != 2) goto L_b34;
        v37 = v9->f0xf0_8;
    } else {
        v38 = v9->f0xf0_8;
        v37 = v38;
        if (__builtin_expect(!!((v38 & 1) != 0 && (v9->f0x170_8 & 1) != 0), 1)) {
            v39 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(((char *)((void *)v9)) + 224), *(uint128_u *)(((char *)((void *)v9)) + 352)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = rsqrtps(v42);
            v34 = (v9->f0x158_f32 + v9->f0xd8_f32) * 0.5f;
            v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v39);
            goto L_b34;
        }
    }
    if (__builtin_expect(!!((v37 & 1) != 0), 0)) {
        v34 = v9->f0xd8_f32;
        v35 = *(uint128_t *)(((char *)((void *)v9)) + 224);
    }
L_b34:
    local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_98, local_78);
    v44 = v34 - *(float_u *)&local_78[8];
    sub_144e2dff0(v6, ((struct s_140118050_0 *)(local_d8)));
    *(float_u *)v36 = f32_min_x86(f32_max_x86(f32_fma(v44 - *(float_u *)&local_d8[24], 1.25f, 1.25f), 0.0f), 1.0f);
    *(uint128_t *)(((char *)((void *)a1)) + 560) = v35;
    v45 = (struct s_1434896f0_36 *)sub_14117d680(((void *)(v5->f0x1d70_64)), v5->f0x1d78_16, 0);
    if ((v45->f0x1bc_8 & 1) == 0 || !(1.0f > v45->f0x1b0_f32)) {
        if (__builtin_expect(!!((uint32_t)(v4 >> 32) == 0), 0)) {
            a1->f0x210_32 = 1500;
        }
    } else {
        a1->f0x210_64 = 0x1f400000000;
        if (__builtin_expect(!!(0.0f >= v45->f0x1b4_f32), 1)) {
            *(uint32_u *)v36 = 0;
        }
    }
    local_a8 = v35;
    v46 = sub_143489420(a2, &local_a8, v36, ((void *)(local_e0)));
    return v46;
}

void sub_143489b00(struct class_146410b40 *a1)
{
    sub_14179c8b0(((struct s_140df7910_0 *)(((char *)((void *)a1)) + 576)));
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 456)));
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->dtor(); return;
}

struct class_146410fe0 *class_146410fe0::ctor()
{
    struct class_146410fe0 *self = this;
    void *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint128_t local_20;

    local_20 = *(uint128_u *)&g_14aaf3f98;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)self))->ctor(((struct s_140007b80_0 *)(&local_20)));
    self->vt = ((struct class_146410fe0_vtbl *)((void *)&g_146410fe0));
    *(uint128_u *)(((char *)((void *)self)) + 456) = 0;
    self->f0x1d8_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 480) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 497) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 568) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 536) = v256(0, 0, 0, 0);
    self->f0x255_64 = 0;
    *(uint128_t *)&self->f0x260_64 = 0;
    self->f0x270_64 = 0;
    self->f0x278_64 = 0x20ffffffff;
    self->f0x280_32 = 0;
    self->f0x284_8 = 0;
    self->f0x288_32 = 0;
    sub_144e71130(0xffffffff);
    self->f0x27e_16 = 0;
    self->f0x280_32 = 0;
    v1 = (void *)self->f0x260_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)self->f0x27c_16 << 6);
        if (self->f0x27c_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = self->f0x260_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < self->f0x27c_16);
        }
    }
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x18;
    if ((*(uint8_t *)&g_14a955013 & 1) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a955010, 0x1000000);
    }
    if ((*(uint8_t *)&g_14a955093 & 1) == 0) {
        v6 = atomic_or64((uint64_t)&g_14a955090, 0x1000000);
    }
    return self;
}

struct class_146410fe0 *class_146410fe0::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_143489ca0_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 608)));
    v1 = (struct s_1450cb0e0_0 *)this->f0x218_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 536);
    }
    this->f0x218_64 = 0;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

struct class_146410fe0 *class_146410fe0__vf4(void)
{
    struct s_143489db0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146410fe0 *v10;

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
            v10 = ((struct class_146410fe0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146410fe0 *)(v10))->ctor();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_146410fe0::vf21()
{
    uint64_t v1;
    struct s_143489e40_33 *v2;
    struct s_143489e40_34 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x10_64 + 156;
    v2 = (struct s_143489e40_33 *)sub_144f12500(*(uint32_u *)v1);
    if (v2 != NULL) {
        v2->f0x218_8 = v2->f0x218_8 | 4;
    }
    if ((int32_t)(this->f0xd0_32 << 7) <= 67108863) {
        v3 = (struct s_143489e40_34 *)sub_144fa1860(*(uint32_u *)v1);
        if (v3 != NULL) {
            v3->f0xe69_8 = v3->f0xe69_8 | 8;
        }
    }
    sub_14348a190(this);
    sub_144ecf9b0();
    return 1;
}

uint64_t class_146410fe0::vf27(int32_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 >= 0) {
        if (__builtin_expect(!!(a2 == 2), 0)) {
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_14347d380(((struct class_1462e6510 *)(this->f0x10_64)));
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_14348ac80(((struct s_1400016d0_33 *)(this->f0x10_64)), __noarg, a3);
        } else if (a2 == 1) {
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_143002c00(*(uint32_u *)(this->f0x10_64 + 156));
            } else if (a3 == 1) {
                sub_14348ab50(this);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_14348ab20(*(uint32_u *)(this->f0x10_64 + 156));
            }
        } else {
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1415c31e0(((struct class_1463fa7c0 *)(this)));
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_14348aab0(this);
            }
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_146410fe0::vf28()
{
    struct s_143489f80_32 *v1;
    uint32_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_143489f80_32 *)this->f0x10_64;
    if ((uint8_t)sub_144620830(v1) != 0) {
        sub_144620600(v1->f0x9c_32);
    }
    sub_14348a190(this);
    if ((uint8_t)sub_144e2dfb0(v1->f0x9c_32) != 0) {
        v2 = 1;
    } else {
        sub_142fe6860(v1);
        if ((this->f0xd0_32 & 0x1fc0000) != 0x40000) {
            v2 = 0;
        } else {
            sub_1430017a0(*(uint32_u *)(this->f0x10_64 + 156));
            v2 = 0;
        }
    }
    sub_144ecf9b0();
    return v2;
}

void class_146410fe0::vf31()
{
    void *v1;
    uint64_t v2, v3, v4, v6;
    struct s_14348a000_32 *v5;
    struct s_14348a000_33 *v7;
    struct s_1437e1620_0 *v8;
    uint8_t local_19;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
    sub_144e71130(this->f0x278_32);
    this->f0x27e_16 = 0;
    this->f0x280_32 = 0;
    v1 = (void *)this->f0x260_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)this->f0x27c_16 << 6);
        if (this->f0x27c_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = this->f0x260_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < this->f0x27c_16);
        }
    }
    v5 = (struct s_14348a000_32 *)this->f0x10_64;
    if (v5 == NULL) {
        return;
    }
    sub_143000ee0(v5->f0x9c_32, 0, ((struct s_143000ee0_2 *)(((char *)((void *)this)) + 648)));
    if ((uint8_t)sub_140aef940(v5->f0x9c_32) != 0) {
        return;
    }
    sub_14433ded0(v5);
    v6 = sub_144e6ea40(v5->f0x9c_32);
    if (v6 != 0) {
        local_19 = 0;
        if ((uint8_t)sub_14004d4a0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v6))))), 0x35b14436e, &local_19) != 0 && local_19 != 0) {
            return;
        }
    }
    if ((uint8_t)sub_14147c7b0(v5->f0x9c_32) != 0) {
        return;
    }
    sub_140d303a0(v5, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    v7 = (struct s_14348a000_33 *)sub_144e63d10(v5->f0x9c_32);
    if (v7 != NULL) {
        sub_1411b3c40(v7, 0);
        sub_143cae4e0(((void *)(*(uint64_u *)(v7->f0x860_64 + 8))));
    }
    v8 = (struct s_1437e1620_0 *)sub_14074f4f0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v8 != NULL) {
        sub_1437e1620(v8);
    }
    return;
}

uint64_t class_146410fe0::vf118(int32_t a2, uint32_t a3)
{
    return this->vf27((uint32_t)a2, a3);
}

void sub_14348a190(struct class_146410fe0 *a1)
{
    struct s_14348a190_32 *v1;
    uint64_t v2;
    uint8_t local_58[64];

    v1 = (struct s_14348a190_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_1432058d0(v1) == 0) {
        return;
    }
    if ((uint8_t)sub_14348a220(a1->f0x250_32, a1->f0x25c_8) != 0) {
        v2 = sub_14147c7b0(v1->f0x9c_32);
        if ((uint8_t)sub_14348a250(a1) == 0 && (uint8_t)v2 != 0) {
            sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), v1);
            sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xd92081a2, ((struct s_1404e9720_34 *)(local_58)));
        }
    }
    return;
}

uint64_t sub_14348a220(uint128_t a1, uint8_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((a2 & 1) == 0), 0)) {
        v1 = 0;
    } else {
        v1 = (uint32_t)(v_fcmp_ole32x4((uint128_t)*(uint32_u *)&g_149aa383c, a1) & v_fcmp_ole32x4(a1, (uint128_t)*(uint32_u *)&g_149aa3840));
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_14348a250(struct class_146410fe0 *a1)
{
    struct s_14348a250_32 *v1;
    uint32_t v2, v7, v38, v63, v76;
    struct s_14348a250_33 *v3, *v47, *v54, *v56, *v58;
    uint64_t v4, v5, v6, v8, v22, v39, v48, v49, v50, v51, v53, v59, v61, v75, v78;
    uint128_t v9, v12, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27, v28, v29, v31, v32,
        v33, v34, v35, v36, v37, v65, v66, v67, v68, v69, v70, v71;
    struct s_14348a250_35 *v10;
    struct s_14348a250_37 *v11;
    uint16_t v13, v14, v52, v57;
    struct s_144e40a00_0 *v30;
    v256_t v40, v41, v42, v43, v44, v45;
    struct s_140f0a560_0 *v46;
    void *v55, *v60, *v62, *v64, *v77;
    float v72, v73, v74;
    uint64_t local_e40;
    uint128_t local_e38;
    uint128_t local_e28;
    uint8_t local_e18[40];
    uint8_t local_df0[1224];
    uint8_t local_928[40];
    uint8_t local_900[1133];
    uint8_t local_488[400];
    uint8_t local_2f8[572];

    v1 = (struct s_14348a250_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        v2 = 0;
    } else {
        sub_144e71130(a1->f0x278_32);
        a1->f0x27e_16 = 0;
        a1->f0x280_32 = 0;
        v3 = (struct s_14348a250_33 *)a1->f0x260_64;
        if (v3 != NULL) {
            memset(v3, 0, (uint32_t)a1->f0x27c_16 << 6);
            if (a1->f0x27c_16 != 0) {
                v4 = 0;
                v5 = 42;
                do {
                    v4 = v4 + 1;
                    v6 = a1->f0x260_64 + v5;
                    *(uint64_u *)(v6 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v6 = 0;
                    *(uint16_u *)(v6 - 2) = 0xffff;
                    v5 = v5 + 64;
                } while (v4 < a1->f0x27c_16);
            }
        }
        sub_1451986d0(((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)(sub_1450f21c0(v1->f0x9c_32))) + 40))), ((struct s_1402c5990_0 *)(local_928)));
        v7 = *(uint32_u *)local_928;
        v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
        if (*(uint16_u *)(v8 + 8) != (uint16_t)(v7 >> 16)) {
            v9 = 0;
        } else {
            v10 = ((struct s_14348a250_35 *)(*(ptr_u *)v8));
            if (__builtin_expect(!!(v10 == NULL), 0)) {
                v9 = 0;
            } else {
                v11 = ((struct s_14348a250_37 *)(*(ptr_u *)(v10->f0x8_64 + 32)));
                if (__builtin_expect(!!(v11 == NULL), 0)) {
                    v12 = 0;
                } else if (v11->f0x10_8 != 6) {
                    v12 = 0;
                } else {
                    v13 = *(uint16_u *)&local_928[4];
                    if (__builtin_expect(!!(v13 == 0xfffe), 0)) {
                        v12 = 0;
                    } else {
                        v14 = (uint16_t)sub_1403dc2f0(v10, v13);
                        if (v14 == 0xffff || v14 >= v11->f0x9a_16) {
                            v12 = 0;
                        } else {
                            v12 = *(uint128_t *)(v11->f0x78_64 + ((uint32_t)v14 << 6) + 48);
                        }
                    }
                }
                v15 = *(uint128_t *)(((char *)((void *)v10)) + 128);
                v16 = (uint32_t)v12;
                v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v18 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v15);
                v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v20 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19);
                v21 = v_fround_rtz32x4(v_fmul32x4(v18, v20));
                v22 = v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
                v23 = ((uint128_t)v22 << 64) | v22;
                v24 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v23, 0, 1, 2, 4);
                v25 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v10)) + 112), 4, 5, 6, 3), v_shuffle32x4(v12, v12, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v10)) + 96), 4, 5, 6, 3), v_shuffle32x4(v12, v12, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v10)) + 80), v24)));
                v26 = v_shuffle32x4(v25, v23, 0, 1, 2, 4);
                v27 = v_fround_rtz32x4(v_fmul32x4(v26, v20));
                v28 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
                v9 = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v24), 0, 1, 2, 7);
            }
        }
        v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v30 = (struct s_144e40a00_0 *)sub_144e63d10(v1->f0x9c_32);
        if (__builtin_expect(!!(v30 == NULL), 0)) {
            v31 = 0;
        } else {
            sub_144e40a00(v30, &local_e38);
            v32 = local_e38;
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = rsqrtps(v35);
            v31 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v32);
        }
        v37 = v_fadd32x4(v31, v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v9));
        local_e40 = (uint64_t)v1;
        *(uint32_u *)&local_488[368] = 0;
        *(uint128_u *)&local_488[376] = 0;
        *(ptr_u *)&local_488[392] = local_2f8;
        *(uint32_u *)&local_488[384] = 6;
        *(uint64_u *)&local_2f8[48] = 128;
        *(uint32_u *)&local_2f8[568] = 0;
        sub_140f0a580(((struct s_140f0a580_0 *)(local_e18)));
        if (*(uint8_t *)(*(uint64_u *)local_e18 + 30) != 3) {
            memcpy(local_928, local_e18, 1264);
        } else {
            v38 = *(uint32_u *)&local_e18[36];
            *(v256_u *)local_928 = *(v256_u *)local_e18;
            *(uint64_u *)&local_928[32] = 256;
            if (v38 != 0) {
                v39 = (uint64_t)v38 << 2;
                if (v38 >= 257) {
                    *(uint32_u *)&local_928[32] = v38;
                }
                memcpy(local_900, local_df0, v39);
                *(uint32_u *)&local_928[36] = v38;
            }
            v40 = *(v256_u *)&local_df0[1024];
            v41 = *(v256_u *)&local_df0[1101];
            v42 = *(v256_u *)&local_df0[1088];
            *(v256_u *)&local_900[1056] = *(v256_u *)&local_df0[1056];
            v43 = *(v256_u *)&local_df0[1144];
            *(v256_u *)&local_900[1101] = v41;
            *(v256_u *)&local_900[1088] = v42;
            *(v256_u *)&local_900[1024] = v40;
            v44 = *(v256_u *)&local_df0[1176];
            *(v256_u *)local_488 = v43;
            v45 = *(v256_u *)&local_df0[1192];
            *(v256_u *)&local_488[32] = v44;
            *(v256_u *)&local_488[48] = v45;
        }
        *(ptr_u *)local_928 = local_488;
        v46 = (struct s_140f0a560_0 *)sub_144febb80(local_928);
        local_e28 = v37;
        *(uint64_u *)local_e18 = 0x3f8000003f800000;
        *(uint64_u *)&local_e18[8] = 0x3f8000003f800000;
        sub_140f0a560(v46, &local_e28, local_e18);
        *(uint64_u *)&local_900[1104] = 0xffffffffffffffff;
        *(ptr_u *)&local_488[376] = ((char *)((void *)a1)) + 608;
        if (__builtin_expect(!!(a1->f0x280_32 == 3), 0)) {
            sub_144e71130(a1->f0x278_32);
            a1->f0x27e_16 = 0;
            a1->f0x280_32 = 0;
            v47 = (struct s_14348a250_33 *)a1->f0x260_64;
            if (v47 == NULL) goto L_b54;
            memset(v47, 0, (uint32_t)a1->f0x27c_16 << 6);
            if (a1->f0x27c_16 != 0) {
                v48 = 0;
                v49 = 42;
                do {
                    v48 = v48 + 1;
                    v50 = a1->f0x260_64 + v49;
                    *(uint64_u *)(v50 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v50 = 0;
                    *(uint16_u *)(v50 - 2) = 0xffff;
                    v49 = v49 + 64;
                } while (v48 < a1->f0x27c_16);
            }
        }
        v51 = a1->f0x260_64;
        if (__builtin_expect(!!(v51 == 0), 0)) {
        L_b54:
            sub_144ec6720();
            v52 = a1->f0x27c_16;
            v53 = (uint32_t)v52 << 6;
            v54 = (struct s_14348a250_33 *)sub_144f97130(v53);
            if (v52 != 0 && v54 != NULL) {
                v55 = ((char *)((void *)v54)) + v53;
                v56 = v54;
                do {
                    *(v256_u *)(((char *)((void *)v56)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v56 = v256(0, 0, 0, 0);
                    v56->f0x20_64 = 0xffffffff00000000;
                    v56->f0x28_16 = 0xffff;
                    v56 = ((struct s_1400dd220_37 *)(((char *)((void *)v56)) + 64));
                } while (v56 != v55);
            }
            a1->f0x260_64 = (uint64_t)v54;
            sub_144ec6670();
            a1->f0x284_8 = 1;
            v51 = a1->f0x260_64;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_928)), ((void *)(v51)), a1->f0x27c_16, 0);
        *(ptr_u *)(*(uint64_u *)local_928 + 16) = ((char *)((void *)a1)) + 608;
        *(uint64_u *)&local_900[1096] = 4;
        sub_1451ae770(((struct s_140095710_0 *)(local_928)), &local_e40, 1, 0);
        sub_140acd4e0(((struct s_140acd4e0_0 *)(local_928)), ((struct s_14002cd70_0 *)(v1->f0x38_64)));
        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_928)), 0) == 0) {
            v2 = 0;
        } else {
            v57 = a1->f0x27c_16;
            if (v57 == 0) {
                v2 = 0;
            } else {
                v58 = (struct s_14348a250_33 *)a1->f0x260_64;
                v59 = (uint32_t)v57 << 6;
                v60 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v31, 0)) & 7) != 0) {
                    v61 = 0;
                    for (;;) {
                        v62 = ((char *)((void *)v58)) + v61;
                        v63 = *(uint32_u *)(((char *)(v62)) + 32);
                        v64 = ((char *)(v60)) + ((uint32_t)(uint16_t)v63 << 4);
                        if (*(uint16_u *)(((char *)(v64)) + 8) != (uint16_t)(v63 >> 16)) goto continue_b41;
                        if (*(uint64_u *)v64 == 0) goto continue_b41;
                        v65 = v_fsub32x4(*(uint128_t *)v62, v37);
                        v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                        v69 = rsqrtps(v68);
                        v70 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v68) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v65), v31), 0, 0, 1, 2, 7);
                        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                        v72 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7))) + 0.5f;
                        if (v72 != 0.0f) {
                            v73 = v72 + v72;
                            v74 = as_f32((uint32_t)~(int32_t)-(int32_t)(v73 < 0.0f) & as_u32(f32_min_x86(1.0f, v73)));
                        } else {
                            v74 = 0.0f;
                        }
                        if (f32_fma(-1.25f, v74, 2.25f) > as_f32((uint32_t)v68)) break;
                    continue_b41:
                        v61 = v61 + 64;
                        if (v59 == v61) {
                            v2 = 0;
                            goto L_b43;
                        }
                    }
                } else {
                    v75 = 0;
                    for (;;) {
                        v76 = *(uint32_u *)(((char *)((void *)v58)) + v75 + 32);
                        v77 = ((char *)(v60)) + ((uint32_t)(uint16_t)v76 << 4);
                        if (*(uint16_u *)(((char *)(v77)) + 8) == (uint16_t)(v76 >> 16)) {
                            if (*(uint64_u *)v77 != 0) break;
                        }
                        v75 = v75 + 64;
                        if (v59 == v75) {
                            v2 = 0;
                            goto L_b43;
                        }
                    }
                }
                v2 = 1;
            }
        }
    L_b43:
        *(uint64_u *)&local_2f8[48] = 128;
        *(uint32_u *)&local_488[388] = 0;
        v78 = *(uint64_u *)&local_488[392];
        if (__builtin_expect(!!((uint64_t)local_2f8 != v78 && v78 != 0), 1)) {
            sub_144d9c130(v78);
        }
        *(uint32_u *)&local_488[384] = 6;
        *(uint64_u *)&local_488[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_928)));
    }
    return v2;
}

void sub_14348aab0(struct class_146410fe0 *a1)
{
    struct s_14348aab0_32 *v1;
    uint64_t v2;
    struct s_14348aab0_33 *v3;

    v1 = (struct s_14348aab0_32 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_14074f4f0(v1->f0x9c_32)));
    if (v2 != 0) {
        sub_1437e15d0(v2);
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    sub_141c129c0(v1, 4);
    sub_140b78e60(v1, 1, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff);
    v3 = (struct s_14348aab0_33 *)sub_144fa1860(v1->f0x9c_32);
    if (v3 != NULL) {
        v3->f0xe69_8 = v3->f0xe69_8 | 8;
    }
    return;
}

void sub_14348ab20(uint32_t a1)
{
    struct s_14348ab20_32 *v1;

    v1 = (struct s_14348ab20_32 *)sub_144e63d10(a1);
    if (v1 == NULL) {
        return;
    }
    v1->f0x237_8 = v1->f0x237_8 & 0xef;
    sub_1411b3c40(v1, 1); return;
}

void sub_14348ab50(struct class_146410fe0 *a1)
{
    struct s_14348ab50_33 *v1;
    uint32_t v2;
    struct s_144fc6390_0 *v3;
    uint64_t v4, v6;
    void *v5;

    v1 = (struct s_14348ab50_33 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144fc6390_0 *)sub_144e63d10(v2);
    v4 = ((uint64_t)(sub_144d9f7c0(v2)));
    if (v3 == NULL || v4 == 0) {
        return;
    }
    if ((uint8_t)sub_144fc6390(v3) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    if ((uint8_t)sub_140b76130(((struct s_140b73e00_0 *)(((char *)((void *)v3)) + 576)), 0, -1.0f) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    if ((uint8_t)sub_140aef940(v1->f0x9c_32) == 0) {
        if ((uint8_t)sub_14147c7b0(v1->f0x9c_32) == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
        }
    }
    sub_14348ac90(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (void *)*(uint64_t __seg_gs *)0x58;
    v6 = *(uint64_u *)v5 + 4768;
    sub_14348ad20(a1, *(uint32_u *)v6);
    sub_14338a110(v1);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1406cf5d0(v1->f0x9c_32, 5, *(uint32_u *)v6, -2.0f, 0xbf800000);
    return;
}

void sub_14348ac80(struct s_140b78e60_0 *a1, uint64_t a2, uint64_t a3)
{
    sub_140b78e60(a1, 0, (a3 & 0xffffffffffff0000) | 0xffff); return;
}

void sub_14348ac90(struct class_146410fe0 *a1)
{
    struct s_14348ac90_32 *v1;
    uint32_t v2;

    v1 = (struct s_14348ac90_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_140605a00(v2) == 0) {
        if ((uint8_t)sub_1430076e0(v1, a1->f0x210_8) == 0) {
            sub_14348bd50(a1, ((char *)((void *)a1)) + 496); return;
        }
        sub_14348bb10(a1); return;
    }
    if ((uint8_t)sub_14147c7b0(v2) != 0) {
        sub_143000ee0(*(uint32_u *)(a1->f0x10_64 + 156), 1, ((struct s_143000ee0_2 *)(((char *)((void *)a1)) + 648)));
    }
    sub_14348baa0(a1); return;
}

void sub_14348ad20(struct class_146410fe0 *a1, float a2)
{
    struct s_14348ad20_32 *v1;
    uint32_t v2, v42, v94, v98, v131;
    struct s_14348ad20_33 *v3;
    struct s_144e40a00_0 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v90, v91, v92, v93, v95, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v119, v120, v121, v122, v123, v124, v125, v126, v127, v129,
        v130;
    float v43, v60, v89, v96, v97, v100, v101, v102, v103, v128;
    bool v99;
    uint64_t v118;
    uint32_t local_1fc;
    uint128_t local_1f8;
    uint8_t local_1e8[16];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[12];
    uint8_t local_178[48];
    uint8_t local_148[32];
    uint8_t local_128[68];

    v1 = (struct s_14348ad20_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14348ad20_33 *)sub_144d9f7c0(v2);
    v4 = (struct s_144e40a00_0 *)sub_144e63d10(v2);
    if (((v4 == NULL) | (v3 == NULL)) != 0) {
        return;
    }
    local_1fc = as_u32(a2);
    sub_144e2dff0(((struct s_140030e40_0 *)(sub_144ecfea0(v3))), ((struct s_140118050_0 *)(local_178)));
    v5 = *(uint128_t *)&local_178[32];
    v6 = *(uint128_t *)&local_178[16];
    local_1d8 = v6;
    *(uint128_t *)local_1e8 = v5;
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v5);
    v12 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v13 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v14 = v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v6, v6, 2, 0, 5, 7), v_fmul32x4(v12, v_shuffle32x4(v6, v6, 1, 2, 4, 7)));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = (uint32_t)v11;
    v20 = v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
    v21 = v_shuffle32x4(v20, v20, 2, 2, 6, 6);
    v22 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v13, v_shuffle32x4(v20, v20, 2, 0, 5, 7)));
    v23 = rcpps(v21);
    v24 = v_fmuladd32x4(v_fmuladd32x4(v21, v23, u128(0xbf800000bf800000, 0xbf800000bf800000)), v23, v_fneg32x4(v23));
    v25 = (uint32_t)v22;
    v26 = v_fmuladd32x4(v_fneg32x4(v20), v20, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = rsqrtps(v26);
    v28 = v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v29 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v28), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v28));
    v30 = v_select32x4(v29, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26), v11, 1, 3), v_shuffle64x2(v11, v20, 1, 2), 2, 0, 6, 4), v_fmul32x4(v24, v_shuffle32x4(v19, v19, 0, 0, 0, 0)));
    v31 = v_select32x4(v29, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v22, v20, 1, 3), v20, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v24, v_shuffle32x4(v25, v25, 0, 0, 0, 0)));
    local_1f8 = v29;
    v32 = rcpps(v30);
    v33 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32), v31);
    v34 = rcpps(v33);
    v35 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v36 = v_select32x4(v35, v_fmuladd32x4(v_fmuladd32x4(v33, v34, u128(0xbf800000bf800000, 0xbf800000bf800000)), v34, v_fneg32x4(v34)), v33);
    v37 = v_fmul32x4(v36, v36);
    v38 = v_fmul32x4(v37, v37);
    v39 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
    v40 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v36), v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v37, v36), v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v33 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v35, v36)));
    local_1b8 = u128(0x100000001, 0x100000001);
    v41 = v_select32x4(v_fcmp_oeq32x4(v39, v30), v_select32x4(v_fcmp_olt32x4(0, v31), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v30, v39), v_fadd32x4(v40, v_select32x4(v_fcmp_olt32x4(v31, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v40));
    v42 = *(uint32_u *)&g_149aa389c;
    local_1c8 = v41;
    v43 = as_f32(v42 ^ 0x80000000) * a1->f0x254_f32;
    v44 = (uint128_t)as_u32(v43 * 0.31830987f);
    v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
    v46 = (uint128_t)as_u32(v43 * 0.5f);
    v47 = v_ftosi_rtz32x4(v_fadd32x4(v45, (v45 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v48 = v_sitof32x4(v47);
    v49 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v48, v_fmuladd32x4(v48, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v46, v46, 0, 0, 0, 0)));
    v50 = v_fmul32x4(v49, v49);
    v51 = v_fmuladd32x4(v_fmul32x4(v50, v49), v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v49);
    v52 = v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v53 = v47 & u128(0x100000001, 0x100000001);
    v54 = v_select32x4(v_eq32x4(v53, 0), v51, v52);
    v55 = v_select32x4(v_sub32x4(0, v53), v51, v52);
    v56 = v_select32x4(v_eq32x4(v47 & u128(0x200000002, 0x200000002), 0), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000));
    v57 = v_select32x4(v_eq32x4(v_sub32x4(v47, v_eq32x4(v54, v54)) & u128(0x200000002, 0x200000002), 0), v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000));
    v58 = local_1f8;
    local_1f8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    v59 = v_select32x4(v58, v41, (uint128_t)(uint64_t)v_fmul32x4(v21, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)));
    v60 = f32_fma(v43, -0.05f, -as_f32((uint32_t)v_shuffle32x4(v59, v59, 1, 1, 3, 3)));
    v61 = (uint128_t)as_u32(v60 * 0.63661975f);
    v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
    v63 = v_ftosi_rtz32x4(v_fadd32x4(v62, (v62 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v64 = v_sitof32x4(v63);
    v65 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v64, v_fmuladd32x4(v64, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v60), (uint128_t)as_u32(v60), 0, 0, 0, 0)));
    v66 = v_fmul32x4(v65, v65);
    v67 = v_fmuladd32x4(v_fmul32x4(v66, v65), v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v65);
    v68 = v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v69 = v63 & u128(0x100000001, 0x100000001);
    v70 = v_select32x4(v_eq32x4(v69, 0), v67, v68);
    v71 = v_select32x4(v_sub32x4(0, v69), v67, v68);
    v72 = v_select32x4(v_eq32x4(v63 & u128(0x200000002, 0x200000002), 0), v70, v70 ^ u128(0x8000000080000000, 0x8000000080000000));
    v73 = *(uint128_t *)local_1e8;
    v74 = v_select32x4(v_eq32x4(v_sub32x4(v63, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v71, v71 ^ u128(0x8000000080000000, 0x8000000080000000));
    v75 = *(uint128_t *)local_178;
    v76 = v_fmul32x4(v57, v75);
    v77 = v_fmul32x4(v56, v75);
    v78 = v_shuffle32x4(v76, v76, 1, 0, 7, 7);
    v79 = v_fadd32x4(v77, v78);
    v80 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v78, v77), v79, 0, 4, 1, 5), v_shuffle32x4(v75, v79, 2, 1, 5, 7), 2, 1, 4, 6);
    v81 = v_fmul32x4(v73, v57);
    v82 = v_fmul32x4(v73, v56);
    v83 = v_shuffle32x4(v81, v81, 1, 0, 7, 7);
    v84 = v_fadd32x4(v82, v83);
    v85 = local_1c8;
    v86 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v83, v82), v84, 0, 4, 1, 5), v_shuffle32x4(v73, v84, 2, 1, 5, 7), 2, 1, 4, 6);
    v87 = v_fmuladd32x4(v80, v72, v_fmul32x4(v86, v74));
    v88 = local_1d8;
    *(uint128_t *)local_178 = v_fmuladd32x4(v_fneg32x4(v86), v72, v_fmul32x4(v80, v74));
    v89 = *(float_u *)&g_149aa3840;
    v90 = v_fmul32x4(v57, v88);
    v91 = v_fmul32x4(v56, v88);
    v92 = v_shuffle32x4(v90, v90, 1, 0, 7, 7);
    v93 = v_fadd32x4(v91, v92);
    v94 = *(uint32_u *)&g_149aa383c;
    a1->f0x250_32 = v85;
    v95 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v92, v91), v93, 0, 4, 1, 5), v_shuffle32x4(v88, v93, 2, 1, 5, 7), 2, 1, 4, 6);
    v96 = a1->f0x234_f32;
    local_1d8 = v_shuffle32x4(v59, v85, 4, 1, 2, 3);
    v97 = *(float_u *)&g_149aa37f4;
    v98 = *(uint32_u *)&g_149aa3800;
    v99 = f32_unordered(v96, 0.0f);
    *(uint32_u *)local_1e8 = *(uint32_u *)&g_149aa37f0;
    if (f32_lessgreater(v96, 0.0f) || v99) {
        if (!(0.0f > v96)) {
            v100 = *(float_u *)&g_149aa37fc - v97;
            v101 = v89 * v96;
        } else {
            v100 = v97 - *(float_u *)&g_149aa37f8;
            v101 = v96 * as_f32(v94 ^ 0x80000000);
        }
        v102 = as_f32(local_1fc);
        v97 = f32_fma(v96, v100, v97);
    } else {
        v102 = as_f32(local_1fc);
        v101 = f32_fma(as_f32((uint32_t)v85), v102 * -30.0f, as_f32((uint32_t)v85));
    }
    v103 = v102 * 22.0f * (v101 - as_f32((uint32_t)v85));
    v104 = (uint128_t)as_u32(v103 * 0.63661975f);
    v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
    v106 = v_ftosi_rtz32x4(v_fadd32x4(v105, (v105 & u128(0x8000000080000000, 0x8000000080000000)) | local_1f8));
    v107 = v_sitof32x4(v106);
    v108 = v_fmuladd32x4(v107, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v107, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v103), (uint128_t)as_u32(v103), 0, 0, 0, 0)));
    v109 = v_fmul32x4(v108, v108);
    v110 = v_fmuladd32x4(v109, v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v111 = v_eq32x4(v106 & u128(0x200000002, 0x200000002), 0);
    v112 = v_fmuladd32x4(v_fmul32x4(v109, v108), v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v108);
    v113 = v106 & local_1b8;
    v114 = v_select32x4(v_eq32x4(v113, 0), v112, v110);
    v115 = v_select32x4(v_sub32x4(0, v113), v112, v110);
    v116 = v_select32x4(v111, v114, v114 ^ u128(0x8000000080000000, 0x8000000080000000));
    v117 = v_select32x4(v_eq32x4(v_sub32x4(v106, v_eq32x4(v111, v111)) & u128(0x200000002, 0x200000002), 0), v115, v115 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)&local_178[16] = v_fmuladd32x4(v87, v116, v_fmul32x4(v117, v95));
    *(uint128_t *)&local_178[32] = v_fmuladd32x4(v_fneg32x4(v95), v116, v_fmul32x4(v117, v87));
    v3->f0x173_8 = v3->f0x173_8 | 0x20;
    v118 = v3->f0x8_64;
    *(uint8_t *)local_128 = 1;
    sub_14047d840(((struct class_146400d50 *)(((char *)((void *)v3)) + 3760)), ((uint64_t)(local_128)), 0x9f09a71d, ((struct s_1400016d0_33 *)(v118 & 0xfffffffffffffff0)));
    *(uint128_t *)local_128 = 0;
    *(uint64_u *)&local_128[16] = 0x3f00000000000000;
    *(uint8_t *)&local_128[24] = 2;
    sub_1452446a0(local_128, local_178);
    sub_144e2c700(v3, ((struct s_144e2c710_1 *)(local_128)));
    sub_144e2dd40(v3, ((struct s_144e2c710_1 *)(sub_144edcb10(v3))));
    sub_144e40a00(v4, local_188);
    v119 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v120 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v121 = *(uint128_t *)(((char *)((void *)v1)) + 96);
    v122 = *(uint32_u *)local_188;
    v123 = v_shuffle32x4(v120, v121, 0, 4, 1, 5);
    v124 = v_shuffle32x4(v119, 0, 0, 4, 1, 5);
    v125 = *(uint32_u *)&local_188[4];
    v126 = *(uint32_u *)&local_188[8];
    a1->f0x110_64 = 0x100000002;
    v127 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v120, v121, 2, 6, 3, 7), v_shuffle32x4(v119, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v123, v124, 2, 6, 3, 7), v_shuffle32x4(v125, v125, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v123, v124, 0, 4, 1, 5), v_shuffle32x4(v122, v122, 0, 0, 0, 0))));
    v128 = as_f32((uint32_t)v_shuffle32x4(v127, v127, 1, 1, 3, 3));
    a1->f0x108_f32 = f32_max_x86(as_f32(as_u32(v128) ^ 0x80000000), v128) * 0.2f;
    v129 = a1->f0x108_64;
    local_1a8 = 0x100000002;
    local_198 = v129;
    sub_145419180(((struct s_140030d60_0 *)(((char *)((void *)v3)) + 5296)), &local_198, &local_1a8);
    v130 = local_1d8;
    v131 = *(uint32_u *)local_1e8;
    *(ptr_u *)local_128 = a1;
    *(ptr_u *)&local_128[8] = v4;
    *(ptr_u *)&local_128[16] = v1;
    *(uint32_u *)&local_128[24] = 0x43960000;
    *(uint32_u *)&local_128[28] = v98;
    *(float_u *)&local_128[32] = v97;
    *(ptr_u *)local_148 = local_128;
    *(ptr_u *)&local_148[8] = (void *)sub_14348b760;
    *(ptr_u *)&local_148[16] = (void *)sub_1424eb140;
    *(ptr_u *)&local_148[24] = (void *)sub_140004380;
    *(uint128_t *)&local_128[48] = v130;
    *(uint32_u *)&local_128[64] = v131;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_148)));
    a1->f0x25c_8 = 1;
    return;
}

uint64_t sub_14348b760(struct s_14348b760_0 *a1)
{
    struct s_14348b760_32 *v1;
    uint64_t v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v24, v25, v27;
    float v23;
    struct s_14348b760_36 *v26;
    uint128_t local_98;
    uint8_t local_88[12];

    v1 = (struct s_14348b760_32 *)a1->f0x0_64;
    v2 = sub_144f3aef0(*(uint32_u *)(v1->f0x10_64 + 156));
    if (v2 != 0) {
        sub_1450e52e0(((void *)(v2 + 16)), 54);
    }
    v3 = *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 2144) + 8) + 144;
    *(uint128_t *)v3 = v_shuffle32x4(0, *(uint128_u *)v3, 0, 1, 2, 7);
    sub_1438e4c80(((struct s_1400016d0_33 *)(a1->f0x10_64)), 300.0f, a1->f0x1c_32, a1->f0x20_32);
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(a1->f0x8_64 + 8),   &v4);
    v5 = a1->f0x38_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (uint128_t)as_u32(as_f32((uint32_t)v6) * 0.63661975f);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v10 = v_ftosi_rtz32x4(v_fadd32x4(v8, v9));
    v11 = v_sitof32x4(v10);
    v12 = v_fmuladd32x4(v11, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v6));
    v13 = v_fmul32x4(v12, v12);
    v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
    v15 = v10 & u128(0x100000001, 0x100000001);
    v16 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = v_select32x4(v_eq32x4(v15, 0), v14, v16);
    v18 = v_select32x4(v_sub32x4(0, v15), v14, v16);
    v19 = v_fmul32x4(v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v20 = v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = v_fmul32x4(v_shuffle32x4(v20, v20, 1, 0, 7, 7), 0x3f800000);
    v22 = v_fadd32x4(v19, v21);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(a1->f0x10_64 + 156)))), local_88);
    v23 = *(float_u *)&local_88[8];
    v24 = (uint128_t)as_u32(v23) ^ u128(0x8000000080000000, 0x8000000080000000);
    v25 = sub_14348b9e0(v1->f0x234_32, a1->f0x40_32, insert128(v24, as_u32(f32_max_x86(as_f32((uint32_t)v24), v23)), 0, 32));
    v26 = (struct s_14348b760_36 *)a1->f0x10_64;
    v27 = (uint128_t)as_u32(as_f32((uint32_t)v25) * as_f32((uint32_t)v4));
    local_98 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 0, 6, 5), v_fsub32x4(v21, v19), 5, 1, -1, 3), v_shuffle32x4(v27, v27, 0, 0, 0, 0));
    return sub_1402c9260(&local_98, v26);
}

float sub_14348b9e0(float a1, float a2, uint128_t a3)
{
    float v1, v2, v3, v4, v5;

    if (!(-0.66f > a1)) {
        if (!(0.0f > a1)) {
            v1 = a2 * -0.1f * a1;
        } else {
            v2 = f32_fma(a1, 1.5151515f, 1.0f);
            v1 = f32_fma(-as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2))), a2, a2);
        }
    } else {
        v3 = f32_fma(a1, 2.9411767f, 2.9411767f);
        v1 = as_f32((uint32_t)v_select32x4(insert128(0x403c3c3d, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), insert128(0x3f4ccccd, as_u32(f32_fma(f32_min_x86(1.0f, v3), 0.8f, 0.2f)), 0, 32))) * a2;
    }
    v4 = as_f32((uint32_t)a3) * 0.02f;
    v5 = as_f32((uint32_t)(~insert128(a3, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32)));
    return f32_sqrt(v5) * v5 * v1;
}

void sub_14348baa0(struct class_146410fe0 *a1)
{
    void *v1;
    uint128_t local_28;

    if (sub_141083560(((struct class_1462e6510 *)(a1->f0x10_64))) != 0) {
        sub_14348c060(((struct s_1400016d0_33 *)(a1->f0x10_64)), &local_28);
        sub_14348bd50(a1, &local_28);
        v1 = ((char *)((void *)a1)) + 496;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v1, local_28)) & 7) != 0) {
            *(uint128_t *)v1 = local_28;
        }
    }
    return;
}

void sub_14348bb10(struct class_146410fe0 *a1)
{
    struct s_14348bb10_32 *v1;
    void *v2, *v31;
    uint128_t v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v16, v18, v19, v20, v21, v30;
    uint64_t v8;
    float v14, v15, v17, v22, v23, v24, v25, v26, v27, v28, v29;
    uint128_t local_b8;
    uint8_t local_a0[8];
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_14348bb10_32 *)a1->f0x10_64;
    sub_14348be80(a1, &local_88);
    v2 = (void *)sub_144fa1020(v1->f0x9c_32);
    sub_145225c60(v2, &local_98, 0);
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = *(uint64_u *)atan2f;
    v9 = v_fsub32x4(local_88, local_98);
    v10 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7);
    v11 = v_fmul32x4(v3, v10);
    v12 = ((fn_t)v8)(v2, v_shuffle32x4(v9, v9, 1, 1, 3, 3), 0);
    v13 = ((fn_t)v8)(v_fmuladd32x4(v_fneg32x4(v3), v10, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v11, v11, 1, 1, 3, 3));
    v14 = as_f32((uint32_t)v13) - as_f32((uint32_t)v12);
    v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v16 = fmodf(v15 + v14, 6.2831855f);
    v17 = as_f32((uint32_t)v16) - v15;
    v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
    v19 = sinf(v13);
    v20 = cosf(v13);
    v21 = sinf(v18);
    v22 = as_f32((uint32_t)as_u128(cosf(v18)));
    v23 = f32_fma(as_f32((uint32_t)v21), as_f32((uint32_t)v20), -(as_f32((uint32_t)v19) * v22));
    v24 = f32_fma(v22, as_f32((uint32_t)v20), as_f32((uint32_t)v21) * as_f32((uint32_t)v19));
    v25 = f32_fma(v24, v24, v23 * v23);
    v26 = as_f32(rsqrtss(as_u32(v25)));
    v27 = v26 * -0.5f * f32_fma(v26, v25 * v26, -3.0f);
    v28 = v27 * v24;
    if (__builtin_expect(!!(v25 > 0.0f), 0)) {
        v29 = v27 * v23;
    } else {
        v29 = 0.0f;
    }
    *(uint32_u *)local_a0 = (uint32_t)-(int32_t)(0.0f < v25) & as_u32(v28);
    *(float_u *)&local_a0[4] = v29;
    sub_1438e7550(local_a0);
    v30 = v_shuffle32x4((uint128_t)*(uint64_u *)local_a0, (uint128_t)*(uint32_u *)local_a0, 0, 1, 5, 4);
    local_b8 = v30;
    sub_14348bd50(a1, &local_b8);
    v31 = ((char *)((void *)a1)) + 496;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v30, *(uint128_u *)v31)) & 7) != 0), 1)) {
        *(uint128_t *)v31 = local_b8;
    }
    return;
}

void sub_14348bd50(struct class_146410fe0 *a1, void *a2)
{
    float v1;
    uint128_t v2, v3;
    uint32_t local_40;
    uint32_t local_3c;

    *(uint128_t *)(((char *)((void *)a1)) + 560) = *(uint128_t *)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    v2 = (uint128_t)as_u32(v1 * *(float_u *)&g_149aa3898);
    v3 = (uint128_t)as_u32(v1 * *(float_u *)&g_149aa389c);
    local_3c = 0;
    local_40 = 0;
    sub_14348be20(a1, &local_3c, &local_40);
    sub_143206af0(((char *)((void *)a1)) + 596, local_3c, v2);
    sub_143206af0(((char *)((void *)a1)) + 600, local_40, v3); return;
}

void sub_14348be20(struct class_146410fe0 *a1, void *a2, void *a3)
{
    sub_14348be30(a1, a2, a3); return;
}

void sub_14348be30(struct class_146410fe0 *a1, void *a2, void *a3)
{
    *(uint32_u *)a2 = (uint32_t)sub_1402d18a0(*(uint32_u *)&g_149aa3804, a1->f0x230_32);
    *(uint32_u *)a3 = (uint32_t)sub_1402d18a0(*(uint32_u *)&g_149aa3808, a1->f0x230_32);
    return;
}

void sub_14348be80(struct class_146410fe0 *a1, void *a2)
{
    uint128_t v1, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22;
    struct s_14348be80_32 *v2;
    struct s_14348be80_33 *v5;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 544);
    v2 = (struct s_14348be80_32 *)a1->f0x218_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        *(uint128_t *)a2 = v1;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        v4 = (uint32_t)v1;
        v5 = (struct s_14348be80_33 *)a1->f0x10_64;
        v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v7 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)v2)) + 96), v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)v2)) + 80), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 64), v3)));
        v8 = v_shuffle32x4(v7, v3, 0, 1, 2, 7);
        v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6), v8));
        v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
        v11 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v3), 0, 1, 2, 7);
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
        local_98 = *(uint128_t *)(((char *)((void *)v5)) + 112);
        sub_144dc3790(&local_98, &local_68);
        v14 = local_68;
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v5->f0x9c_32))), &local_78);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(a1->f0x218_64 + 156)))), &local_88);
        v15 = local_88;
        v16 = local_78;
        v17 = v_fsub32x4(v_shuffle32x4(v16, v16, 2, 2, 2, 2), v_shuffle32x4(v15, v15, 2, 2, 6, 6));
        if ((v_fcmp_uge32x4(0, v17) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v18 = v_fsub32x4(v13, v14);
            v19 = v_fmin_x86_32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v17);
            v20 = rcpps(v19);
            v21 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), v_shuffle32x4(v18, v18, 2, 2, 6, 6));
            if ((v_fcmp_uge32x4(v21, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v22 = *(uint32_u *)&g_149aa38e4;
                v13 = v_fmuladd32x4(v15, v_fmin_x86_32x4(v_fmax_x86_32x4(v21, 0), v_shuffle32x4(v22, v22, 0, 0, 0, 0)), v13);
            }
        }
        *(uint128_t *)a2 = v13;
    }
    return;
}

void sub_14348c060(struct s_1450718c0_0 *a1, void *a2)
{
    struct s_14348c060_32 *v1;
    uint128_t v2, v4;
    uint32_t v3;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];

    v1 = (struct s_14348c060_32 *)sub_1450718b0(a1, 1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_48, v1->f0x2fa0_16, v1->f0x2fa2_8);
        v3 = *(uint32_u *)&g_14a9b3f50;
        v4 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_48))))), v3);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_50, v1->f0x2f94_16, v1->f0x2f96_8);
        *(uint32_u *)local_40 = (uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_50))))), v3);
        *(uint32_u *)&local_40[4] = v4;
        sub_1438e7550(local_40);
        v2 = v_shuffle32x4((uint128_t)*(uint64_u *)local_40, (uint128_t)*(uint32_u *)local_40, 0, 1, 5, 4);
    }
    *(uint128_t *)a2 = v2;
    return;
}

struct class_146410fe0 *class_146410fe0::ctor_2(struct class_1461bf888 *a2)
{
    struct class_146410fe0 *self = this;
    void *v1;
    uint64_t v2, v3, v4, v5, v6;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)self))->ctor_2(a2);
    self->vt = ((struct class_146410fe0_vtbl *)((void *)&g_146410fe0));
    *(uint128_u *)(((char *)((void *)self)) + 456) = 0;
    self->f0x1d8_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 480) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 497) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 568) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 536) = v256(0, 0, 0, 0);
    self->f0x255_64 = 0;
    *(uint128_t *)&self->f0x260_64 = 0;
    self->f0x270_64 = 0;
    self->f0x278_64 = 0x20ffffffff;
    self->f0x280_32 = 0;
    self->f0x284_8 = 0;
    self->f0x288_32 = 0;
    sub_144e71130(0xffffffff);
    self->f0x27e_16 = 0;
    self->f0x280_32 = 0;
    v1 = (void *)self->f0x260_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)self->f0x27c_16 << 6);
        if (self->f0x27c_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = self->f0x260_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < self->f0x27c_16);
        }
    }
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x18;
    if ((*(uint8_t *)&g_14a955013 & 1) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a955010, 0x1000000);
    }
    if ((*(uint8_t *)&g_14a955093 & 1) == 0) {
        v6 = atomic_or64((uint64_t)&g_14a955090, 0x1000000);
    }
    return self;
}

struct class_146411480 *class_146411480::ctor(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v2;
    uint128_t local_20;

    local_20 = *(uint128_u *)&g_14aaf3f98;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor(((struct s_140007b80_0 *)(&local_20)));
    this->vt = ((struct class_146411480_vtbl *)((void *)&g_146411480));
    this->f0x1c8_32 = 0;
    this->f0x1d0_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x19;
    if ((*(uint8_t *)&g_14a955013 & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955010, 0x2000000);
    }
    if ((*(uint8_t *)&g_14a955093 & 2) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955090, 0x2000000);
    }
    sub_145302dc0(((char *)((void *)this)) + 464, a2);
    return this;
}

struct class_146411480 *class_146411480::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_14348c350_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    v1 = (struct s_1450cb0e0_0 *)this->f0x1d0_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 464);
    }
    this->f0x1d0_64 = 0;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

struct class_146411480 *class_146411480::vf4()
{
    struct s_14348c450_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146411480 *v10;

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
            v10 = ((struct class_146411480 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146411480 *)(v10))->ctor(((struct s_1400016d0_33 *)(this->f0x1d0_64)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t class_146411480::vf27(uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14348c660(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14348c5c0(((struct class_1462e6510 *)(this->f0x10_64)), ((struct class_1462e6510 *)(this->f0x1d0_64)));
            return 0;
        case 1:
            if (a3 == 2) {
                sub_14348c8b0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_14348c710(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14348c690(this);
            return 0;
        case 2:
            if (a3 == 1) {
                sub_14348c9f0(this);
                return 0;
            }
            break;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            return sub_14347d380(((struct class_1462e6510 *)(this->f0x10_64)));
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_14348c5c0(struct s_14348c5c0_0 *a1, struct s_14348c5c0_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v5;
    struct s_140264ac0_0 *v4;
    struct s_140264ac0_0 *v6;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return;
    }
    if (a2 == NULL) {
        v2 = v1;
    } else {
        v3 = sub_144e6ea40(a2->f0x9c_32);
        if (v3 == 0) {
            v2 = v1;
        } else {
            v4 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v3)));
            local_19 = 1;
            sub_140264ac0(v4, 0x38d42dd9, &local_19, 0x8000);
            v2 = a1->f0x9c_32;
        }
    }
    v5 = sub_144e6ea40(v2);
    if (v5 != 0) {
        v6 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v5)));
        local_1a = 1;
        sub_140264ac0(v6, 0x813f8ac9, &local_1a, 0x8000);
    }
    return;
}

void sub_14348c660(struct class_146411480 *a1)
{
    uint32_t v1;

    v1 = 2 - (uint32_t)(uint8_t)sub_144e238f0(*(uint32_u *)(a1->f0x10_64 + 156));
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_14348c690(struct class_146411480 *a1)
{
    struct s_14348c690_32 *v1, *v3;
    struct s_14348c690_33 *v2, *v4;
    uint128_t v5;

    v1 = (struct s_14348c690_32 *)a1->f0x10_64;
    v2 = (struct s_14348c690_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        a1->f0x1c8_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    v3 = (struct s_14348c690_32 *)a1->f0x1d0_64;
    if (v3 == NULL) {
        a1->f0x1c8_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    if (v2->f0x6e94_8 != 1) {
        v4 = v2;
        v1 = v3;
        v5 = v2->f0x6e8c_32;
    } else {
        v4 = (struct s_14348c690_33 *)sub_144d9f7c0(v3->f0x9c_32);
        if (v4 == NULL) {
            a1->f0x1c8_32 = *(uint32_u *)&g_14abbef40;
            return;
        }
        v5 = v2->f0x6e8c_32;
    }
    sub_143c91d60(((struct s_142988ca0_0 *)(v4)), v1, v5);
    a1->f0x1c8_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_14348c710(struct class_146411480 *a1)
{
    struct s_14348c710_32 *v1;
    struct s_14348c710_33 *v2;
    void *v3;
    struct s_14348c710_34 *v4;
    uint32_t v5;
    uint8_t v6;
    struct s_14348c710_35 *v7;
    struct s_14348c710_36 *v8;
    uint128_t v9, v10;
    uint64_t v11, v12;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14348c710_32 *)a1->f0x1d0_64;
    if (v1 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    v2 = (struct s_14348c710_33 *)a1->f0x10_64;
    if ((uint8_t)sub_14348ca40(v2, v1) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    v3 = (void *)sub_144d9f7c0(v2->f0x9c_32);
    if (v3 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    v4 = (struct s_14348c710_34 *)sub_141083560(v2);
    if (v4 != NULL) {
        sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_50, v4->f0x2f24_16, v4->f0x2f26_8);
        v5 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_50))))), 0, 0.5f, v5) != 0 && a1->f0x1c8_32 + 700 < *(uint32_u *)&g_14abbef40) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
        }
    }
    v6 = *(uint8_t *)(((char *)(v3)) + 0x6e95);
    v7 = (struct s_14348c710_35 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x1d0_64 + 156));
    if (v7 == NULL) {
        return;
    }
    if (*(uint8_t *)(((char *)(v3)) + 0x6e94) == 0) {
        if (v6 != 0) {
            if ((void *)&v7->f0x1490_64 != &a1->f0x108_64) {
                a1->f0x108_64 = v7->f0x1490_64;
                a1->f0x110_64 = v7->f0x1498_64;
            }
        }
    } else {
        v8 = (struct s_14348c710_36 *)sub_144edcaf0(v3);
        if ((void *)v8 == &a1->f0x108_64) {
            v9 = a1->f0x110_64;
            v10 = a1->f0x108_64;
        } else {
            v11 = v8->f0x0_64;
            a1->f0x108_64 = v11;
            v12 = v8->f0x8_64;
            a1->f0x110_64 = v12;
            v9 = v12;
            v10 = v11;
        }
        local_48 = v9;
        local_38 = v10;
        sub_145419180(((struct s_140030d60_0 *)(((char *)((void *)v7)) + 5296)), &local_38, &local_48);
    }
    return;
}

void sub_14348c8b0(struct class_146411480 *a1)
{
    uint64_t v1, v8, v9;
    struct s_14348c8b0_33 *v2;
    bool v3;
    struct s_14348c8b0_34 *v4;
    uint32_t v5, v7;
    struct s_14348c8b0_35 *v6;

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_14348c8b0_33 *)sub_144d9f7c0(*(uint32_u *)v1);
    v3 = v2 == NULL;
    if (!v3) {
        sub_143c91d60(((struct s_142988ca0_0 *)(v2)), 0, 0.0f);
        v2->f0x6e88_32 = 0x1ffff;
    }
    v4 = (struct s_14348c8b0_34 *)a1->f0x1d0_64;
    v5 = v4->f0x9c_32;
    v6 = (struct s_14348c8b0_35 *)sub_144d9f7c0(v5);
    if (v6 == NULL) {
        v7 = v5;
    } else {
        sub_143c91d60(((struct s_142988ca0_0 *)(v6)), 0, 0.0f);
        v6->f0x6e88_32 = 0x1ffff;
        if (v3) {
            v4 = (struct s_14348c8b0_34 *)a1->f0x1d0_64;
            if (v4 == NULL) goto L_b13;
        } else {
            v4 = (struct s_14348c8b0_34 *)a1->f0x1d0_64;
            if (v4 == NULL) goto L_b13;
            if (v2->f0x6e96_8 == 0) {
                sub_142b83b60(v4);
                goto L_b11;
            }
        }
        v7 = v4->f0x9c_32;
    }
    if ((uint8_t)sub_144eb1320(v7) == 0) {
        sub_142b82b10(v4, 0xffffffff00000000, 0x5875b5dc, 0);
    }
L_b11:
    v8 = sub_144e6ea40(*(uint32_u *)(a1->f0x1d0_64 + 156));
    if (v8 != 0) {
        sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v8))))), 0x38d42dd9);
    }
L_b13:
    v9 = sub_144e6ea40(*(uint32_u *)v1);
    if (v9 == 0) {
        return;
    }
    sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v9))))), 0x813f8ac9); return;
}

void sub_14348c9f0(struct class_146411480 *a1)
{
    uint64_t v1;

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != 0) {
        if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x38d42dd9) == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
        }
    }
    return;
}

int8_t sub_14348ca40(struct s_14348ca40_0 *a1, void *a2)
{
    struct s_14348ca40_32 *v1;
    float v2, v6, v7;
    uint128_t v3, v4, v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14348ca40_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 1.0f;
    } else {
        v2 = v1->f0x6e90_f32;
    }
    if (a2 != NULL) {
        local_58 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_68, &local_48);
        v3 = v_fsub32x4(local_38, local_48);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        if (v2 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32)))) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_14348cb20(uint32_t a1)
{
    struct s_14348cb20_32 *v1;
    struct s_14348cb20_33 *v2;
    bool v3, v7;
    struct s_14348cb20_35 *v4;
    struct s_14348cb20_34 *v5, *v10;
    struct s_14348cb20_36 *v6;
    struct s_14348cb20_38 *v8;
    struct s_14348cb20_37 *v9, *v17;
    struct s_14348cb20_39 *v11, *v15;
    uint8_t v12, v19;
    struct s_14348cb20_40 *v13;
    struct s_14348cb20_41 *v14;
    uint32_t v16, v23;
    struct s_14348cb20_44 *v18, *v22;
    struct s_14348cb20_45 *v20;
    struct s_14348cb20_46 *v21;

    v1 = (struct s_14348cb20_32 *)sub_1450e1520(a1);
    if (v1 != NULL) {
        v2 = (struct s_14348cb20_33 *)v1->f0x88_64;
        v3 = v2 == NULL;
        if (v3) {
            v4 = NULL;
        } else {
            v5 = (struct s_14348cb20_34 *)v2->f0x20_64;
            if (v5 == NULL) {
                v4 = NULL;
            } else {
                v4 = (struct s_14348cb20_35 *)v5->f0x28_64;
            }
        }
        v6 = (struct s_14348cb20_36 *)v1->f0xb0_64;
        v7 = v6 == NULL;
        if (v7) {
            v8 = NULL;
        } else {
            v9 = (struct s_14348cb20_37 *)v6->f0x20_64;
            if (v9 == NULL) {
                v8 = NULL;
            } else {
                v8 = (struct s_14348cb20_38 *)v9->f0x28_64;
            }
        }
        if (!v3) {
            v10 = (struct s_14348cb20_34 *)v2->f0x20_64;
            if (v10 != NULL) {
                v11 = ((struct s_14060db70_39 *)(*(ptr_u *)(v10->f0x28_64 + 16)));
                if ((int8_t)v11->f0x351_8 >= 0) {
                    if (v4 != NULL) goto L_b17;
                    v12 = 0;
                    goto L_b22;
                }
            }
        }
        v13 = (struct s_14348cb20_40 *)v1->f0x90_64;
        if (v13 == NULL) {
            v12 = 0;
            goto L_b22;
        }
        v14 = (struct s_14348cb20_41 *)v13->f0x20_64;
        if (v14 == NULL) {
            v12 = 0;
            goto L_b22;
        }
        if (v4 == NULL || (*(uint32_u *)(*(uint64_u *)(v14->f0x28_64 + 16) + 848) & 0x8000) != 0) {
            v12 = 0;
        } else {
            v11 = NULL;
        L_b17:
            v15 = (struct s_14348cb20_39 *)v4->f0x10_64;
            v12 = 1;
            v16 = v15->f0x348_32;
            if (((uint8_t)v16 & 0x10) == 0 && (v15->f0x34c_8 & 0x20) == 0) {
                v12 = (v16 >> 23) & 1;
            }
        }
    L_b22:
        if (!v7) {
            v17 = (struct s_14348cb20_37 *)v6->f0x20_64;
            if (v17 != NULL) {
                v18 = ((struct s_14060db70_39 *)(*(ptr_u *)(v17->f0x28_64 + 16)));
                if ((int8_t)v18->f0x351_8 >= 0) {
                    if (v8 != NULL) goto L_b30;
                    v19 = 0;
                    return (v1 != NULL) & (v12 | v19);
                }
            }
        }
        v20 = (struct s_14348cb20_45 *)v1->f0xb8_64;
        if (v20 == NULL) {
            v19 = 0;
            return (v1 != NULL) & (v12 | v19);
        }
        v21 = (struct s_14348cb20_46 *)v20->f0x20_64;
        if (v21 == NULL) {
            v19 = 0;
            return (v1 != NULL) & (v12 | v19);
        }
        if (v8 == NULL || (*(uint32_u *)(*(uint64_u *)(v21->f0x28_64 + 16) + 848) & 0x8000) != 0) {
            v19 = 0;
            return (v1 != NULL) & (v12 | v19);
        }
        v18 = NULL;
    L_b30:
        v22 = (struct s_14348cb20_44 *)v8->f0x10_64;
        v19 = 1;
        v23 = v22->f0x348_32;
        if (((uint8_t)v23 & 0x10) != 0 || (v22->f0x34c_8 & 0x20) != 0) {
            return (v1 != NULL) & (v12 | v19);
        }
        v19 = (v23 >> 23) & 1;
        return (v1 != NULL) & (v12 | v19);
    }
    return (v1 != NULL) & (uint8_t)__clobbered_rcx;
}

struct class_146411980 *class_146411980::vf4()
{
    struct s_14348cc90_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146411980 *v10;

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
            v10 = ((struct class_146411980 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146411980 *)(v10))->ctor_2();
            *(uint32_u *)(((char *)((void *)v10)) + 1180) = this->f0x49c_32;
            sub_1443b8220(((struct class_1465f5630 *)(this)), ((struct class_1465f5630 *)(v10)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t class_146411980::vf87()
{
    struct s_14348cd40_32 *v1;
    uint32_t v2, v3, v5, v10, v11, v14, v15, v17, v22;
    int32_t v4, v8, v16, v20;
    struct s_14348cd40_34 *v6;
    uint64_t v7, v19;
    struct s_1450cb0e0_0 *v9;
    void *v12, *v13, *v23, *v24, *v25;
    struct s_14348cd40_35 *v18;
    struct s_1450cb0e0_0 *v21;

    v1 = (struct s_14348cd40_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14348cd40_32 *)sub_144da10f0(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((this->f0xc1_8 & 0x40) != 0) {
        v2 = this->f0xd0_32;
        v3 = this->f0x72c_32;
        v4 = *(uint32_u *)(((char *)((void *)v1)) + 980);
        v5 = ((uint32_t)((int32_t)(v2 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v2 << 18) >> 17) & 0xfffff000) | ((int32_t)(v2 << 21) >> 5));
        if (v4 >= 1) {
            v6 = ((struct s_14082eeb0_36 *)(((char *)((void *)v1)) + 984));
            v7 = (uint32_t)v4;
            do {
                if ((v6->f0x0_32 ^ v5) > 255) goto continue_14348cdf4;
                v8 = v6->f0x4_32;
                if (((uint32_t)v8 & 0x7fffffff) != 0x52ec0025) goto continue_14348cdf4;
                if (__builtin_expect(!!(v8 < 0), 1)) {
                    v9 = (struct s_1450cb0e0_0 *)v6->f0x8_64;
                    if (v9 == NULL) {
                        v10 = 0x52ec0025;
                    } else {
                        sub_1450cb0e0(v9, ((char *)((void *)v6)) + 8);
                        v10 = v6->f0x4_32 & 0x7fffffff;
                    }
                    v6->f0x8_64 = 0;
                    v6->f0x4_32 = v10;
                    v11 = v3;
                } else {
                    if (v6->f0x8_32 == v3) goto L_b19;
                    v11 = v3;
                }
                v6->f0x8_32 = v11;
                goto L_b19;
            continue_14348cdf4:
                v6 = ((struct s_14082eeb0_36 *)(((char *)((void *)v6)) + 16));
                v7 = v7 - 1;
            } while (v7 != 0);
        }
        if ((uint32_t)v4 != *(uint32_u *)(((char *)((void *)v1)) + 976)) {
            *(uint32_u *)(((char *)((void *)v1)) + 980) = v4 + 1;
            v12 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v4 << 4);
            *(uint32_u *)(((char *)(v12)) + 984) = v5 | 0xff;
            *(uint32_u *)(((char *)(v12)) + 988) = 0x52ec0025;
            v13 = ((char *)(v12)) + 992;
            if (*(uint32_u *)v13 != v3) {
                *(uint32_u *)v13 = v3;
            }
        }
    }
L_b19:
    if (__builtin_expect(!!((this->f0xc1_8 & 0x40) == 0), 0)) {
        return (uint64_t)v1;
    }
    v14 = this->f0xd0_32;
    v15 = this->f0x728_32;
    v16 = *(uint32_u *)(((char *)((void *)v1)) + 980);
    v17 = ((uint32_t)((int32_t)(v14 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v14 << 18) >> 17) & 0xfffff000) | ((int32_t)(v14 << 21) >> 5));
    if (v16 >= 1) {
        v18 = ((struct s_14082eeb0_36 *)(((char *)((void *)v1)) + 984));
        v19 = (uint32_t)v16;
        do {
            if ((v18->f0x0_32 ^ v17) > 255) goto continue_14348cf18;
            v20 = v18->f0x4_32;
            if (((uint32_t)v20 & 0x7fffffff) != 0x52ca9c79) goto continue_14348cf18;
            if (v20 < 0) {
                v21 = (struct s_1450cb0e0_0 *)v18->f0x8_64;
                if (v21 == NULL) {
                    v22 = 0x52ca9c79;
                } else {
                    sub_1450cb0e0(v21, ((char *)((void *)v18)) + 8);
                    v22 = v18->f0x4_32 & 0x7fffffff;
                }
                v18->f0x8_64 = 0;
                v18->f0x4_32 = v22;
                v1 = (struct s_14348cd40_32 *)(uint64_t)v15;
            } else {
                if (v18->f0x8_32 == v15) {
                    return v15;
                }
                v1 = (struct s_14348cd40_32 *)(uint64_t)v15;
            }
            v18->f0x8_32 = (uint32_t)(uint64_t)v1;
            return (uint64_t)v1;
        continue_14348cf18:
            v18 = ((struct s_14082eeb0_36 *)(((char *)((void *)v18)) + 16));
            v19 = v19 - 1;
        } while (v19 != 0);
    }
    if ((uint32_t)v16 != *(uint32_u *)(((char *)((void *)v1)) + 976)) {
        *(uint32_u *)(((char *)((void *)v1)) + 980) = v16 + 1;
        v23 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v16 << 4);
        v24 = ((char *)(v23)) + 984;
        *(uint32_u *)v24 = v17 | 0xff;
        *(uint32_u *)(((char *)(v23)) + 988) = 0x52ca9c79;
        v25 = ((char *)(v23)) + 992;
        if (*(uint32_u *)v25 != v15) {
            *(uint32_u *)v25 = v15;
            v1 = (struct s_14348cd40_32 *)v24;
        }
    }
    return (uint64_t)v1;
}

float sub_14348cfd0(struct s_14348cfd0_0 *a1)
{
    struct s_14348cfd0_32 *v1;
    struct s_14348cfd0_33 *v2;
    struct s_14348cfd0_34 *v3;
    struct s_14267e530_0 *v4;
    uint128_t v5, v6, v7, v8;
    float v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    struct s_14348cfd0_35 *v10;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14348cfd0_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 == NULL) {
        return 3.0f;
    }
    v2 = (struct s_14348cfd0_33 *)v1->f0x10c0_64;
    if (v2 == NULL) {
        return 3.0f;
    }
    v3 = (struct s_14348cfd0_34 *)v2->f0x708_64;
    if (v3 == NULL) {
        return 3.0f;
    }
    v4 = (struct s_14267e530_0 *)sub_141ca4760(v2->f0x734_32);
    if (v4 == NULL) {
        return 3.0f;
    }
    local_78 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_78, &local_58);
    v5 = local_58;
    local_98 = 0;
    local_88 = v5;
    ((uint128_t (*)(FD_ANYARGS))sub_14267e530)(v4, &local_88, &local_98,   &v6);
    local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_a8, &local_68);
    v7 = local_68;
    local_c8 = 0;
    local_b8 = v7;
    ((uint128_t (*)(FD_ANYARGS))sub_14267e530)(v4, &local_b8, &local_c8,   &v8);
    v9 = as_f32((uint32_t)v6) - as_f32((uint32_t)v8);
    v10 = (struct s_14348cfd0_35 *)sub_144d9f7c0(v3->f0x9c_32);
    if (v10 == NULL) {
        v11 = 1.0f;
    } else {
        v11 = f32_max_x86(v10->f0xf04_f32, 1.0f);
    }
    v12 = v2->f0x72c_f32;
    if (v9 > v12) {
        v13 = v9 - v12;
        if (v13 != 0.0f) {
            v14 = v2->f0x730_f32 - v12;
            if (v14 != 0.0f) {
                v15 = v13 / v14;
                v16 = as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15)));
            } else {
                v16 = 0.0f;
            }
        } else {
            v16 = 0.0f;
        }
        v11 = v11 + 1.0f + v16;
    } else {
        v17 = v2->f0x728_f32;
        if (v9 > v17) {
            v18 = v9 - v17;
            if (v18 != 0.0f) {
                v19 = v12 - v17;
                if (v19 != 0.0f) {
                    v20 = v18 / v19;
                    v21 = as_f32((uint32_t)~(int32_t)-(int32_t)(v20 < 0.0f) & as_u32(f32_min_x86(1.0f, v20) * 0.5f));
                } else {
                    v21 = 0.0f;
                }
            } else {
                v21 = 0.0f;
            }
            v11 = v11 + 0.5f + v21;
        } else {
            v22 = v2->f0x724_f32;
            if (v9 > v22) {
                v23 = v9 - v22;
                if (v23 != 0.0f) {
                    v24 = v17 - v22;
                    if (v24 != 0.0f) {
                        v25 = v23 / v24;
                        v26 = as_f32((uint32_t)(~insert128(v6, (uint32_t)-(int32_t)(v25 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v25) * 0.5f), 0, 32)));
                    } else {
                        v26 = 0.0f;
                    }
                } else {
                    v26 = 0.0f;
                }
                v11 = v26 + v11;
            } else if (0.0f > v9) {
                v11 = f32_fma(1.0f - f32_min_x86(1.0f, v9 * -0.1f), v11 + -0.25f, 0.25f);
            }
        }
    }
    return f32_min_x86(v11, 3.0f);
}

void sub_14348d290(struct class_1465f5630 *a1)
{
    struct s_14348d290_32 *v1;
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
            ((struct class_146411e50 *)((struct class_146411e50 *)v10))->ctor();
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_14348d340(struct class_146411980 *a1, struct s_14348d340_1 *a2)
{
    uint32_t v1, v4, v5, v18, v19;
    struct s_14348d340_32 *v2;
    struct s_14348d340_33 *v3;
    struct s_143493500_0 *v6;
    int64_t v7, v20;
    uint128_t v8, v9, v13, v14, v16;
    float v10, v15, v17;
    void *v11;
    uint8_t v12;
    uint64_t local_70;

    v1 = a2->f0x9c_32;
    v2 = (struct s_14348d340_32 *)sub_144fa1860(v1);
    v3 = (struct s_14348d340_33 *)sub_144d9f7c0(v1);
    if (__builtin_expect(!!(v2 == NULL || v3 == NULL), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    v4 = (uint32_t)a1->f0xca_16 & 1;
    if (v4 != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    v5 = v2->f0xe40_64;
    if ((uint8_t)sub_144f87190(((uint64_t)v4 & 0xffffffffffffff00) | v3->f0xf45_8, 0) != 0 || (v5 & 0x18) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    if (a1->f0x68_32 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_143493500_0 *)a1->f0x20_64;
    }
    a1->f0x568_8 = 2;
    sub_1409628c0(((struct s_1409622f0_0 *)(a1)), ((struct s_140196350_32 *)(&local_70)));
    v7 = local_70;
    v8 = v_fmul32x4((uint128_t)v7, (uint128_t)v7);
    v9 = v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 1, 1, 3, 3);
    v10 = f32_min_x86(1.0f, f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))));
    sub_14105d990(a1, (uint32_t)v7, v9, v10);
    a1->f0x48d_8 = 0;
    if (1e-6f >= a1->f0x494_f32) {
        a1->f0x498_8 = 1;
    }
    v11 = ((char *)((void *)a1)) + 696;
    sub_140df78f0(((struct s_140df7910_0 *)(v11)), a2);
    a1->f0x364_8 = 0;
    sub_140df7a30(((struct s_140df7910_0 *)(v11)), a1->f0x490_32, 1);
    *(uint32_u *)(((char *)(sub_144da6540(a2->f0x9c_32))) + 2960) = 0;
    a1->f0x499_8 = 0;
    v12 = (*(uint16_u *)sub_1404d8470(((struct s_1404d84a0_0 *)(((char *)((void *)a1)) + 1368)), 0) != 1) & (v10 > 1e-6f);
    if (v12 != 1) {
        v13 = 0;
    } else {
        ((uint128_t (*)(FD_ANYARGS))sub_143490940)(a1, (uint32_t)v7, v9,   &v14);
        v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v14)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v16 = fmodf(v15 + as_f32((uint32_t)v14), 6.2831855f);
        v17 = as_f32((uint32_t)v16) - v15;
        v13 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
    }
    sub_143493500(v6, v12, v13);
    v18 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v18) == 0) {
        v19 = v18;
    } else {
        sub_14362ae20(((struct s_14362ae20_0 *)(((char *)((void *)v6)) + 456)), ((struct s_1400b3550_56 *)(v2)));
        v19 = a2->f0x9c_32;
    }
    v20 = *(uint64_u *)(((char *)(sub_144da6540(v19))) + 4224) + 256;
    *(uint64_u *)v20 = *(uint64_u *)v20 | 0x8000;
    return;
}

void sub_14348d590(struct class_146411980 *a1, struct s_14348d590_1 *a2)
{
    uint32_t v1, v16, v19, v22, v24, v28;
    struct s_14348d590_32 *v2;
    struct s_14348d590_33 *v3;
    struct s_14348d590_34 *v4;
    struct s_14348d590_35 *v5;
    uint16_t v6;
    void *v7, *v10;
    uint64_t v8, v9, v18, v20, v25, v26;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_14348d590_36 *v14;
    struct s_14348d590_37 *v15;
    float v17;
    struct s_14348d590_39 *v21;
    uint128_t v23, v29;
    struct s_14348d590_41 *v27;
    uint128_t local_658;
    uint128_t local_648;
    uint8_t local_638[760];
    uint64_t local_288;
    uint8_t local_280[296];

    v1 = a2->f0x9c_32;
    v2 = (struct s_14348d590_32 *)sub_144da6540(v1);
    v3 = (struct s_14348d590_33 *)sub_144da6540(v1);
    if (v3 != NULL) {
        v4 = (struct s_14348d590_34 *)v3->f0x10c0_64;
        if (v4 != NULL) {
            v5 = (struct s_14348d590_35 *)v4->f0x708_64;
            if (v5 != NULL) {
                if (v4->f0x2c_8 == 0) {
                    if ((uint8_t)sub_1451565c0(a1->f0x178_32, a1->f0x190_32) != 0) {
                        v2->f0xb00_64 = (uint64_t)a1 + 1536;
                        ((struct class_1466e0030 *)((struct class_1466e0030 *)local_638))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), v5);
                        *(uint128_t *)&local_280[280] = *(uint128_t *)(((char *)((void *)v4)) + 1808);
                        *(uint32_u *)&local_638[756] = 0;
                        sub_1443b9220(((struct class_1465f5630 *)(a1)), 11, ((struct s_140f21460_2 *)(local_638)));
                        *(ptr_u *)local_638 = (void *)&g_1466e1680;
                        v6 = *(uint16_u *)&local_280[18];
                        if (v6 != 0) {
                            v7 = *(ptr_u *)&local_280[8];
                            v8 = (uint32_t)v6 << 3;
                            v9 = 0;
                            do {
                                v10 = ((char *)(v7)) + v9;
                                v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)v10));
                                if (v11 != NULL) {
                                    sub_1450cb0e0(v11, v10);
                                }
                                v9 = v9 + 8;
                                *(uint64_u *)v10 = 0;
                            } while (v8 != v9);
                            if (v7 != NULL) {
                                sub_144d9c130(((uint64_t)(v7)));
                            }
                        }
                        v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_280));
                        if (v12 != NULL) {
                            sub_1450cb0e0(v12, local_280);
                        }
                        *(uint64_u *)local_280 = 0;
                        v13 = (struct s_1450cb0e0_0 *)local_288;
                        if (v13 != NULL) {
                            sub_1450cb0e0(v13, &local_288);
                        }
                    }
                } else {
                    v14 = (struct s_14348d590_36 *)sub_144da10f0(v5->f0x9c_32);
                    if (v14 == NULL) {
                        v4->f0x4b_8 = 0;
                        v4->f0x9b_8 = 0;
                    } else {
                        v15 = (struct s_14348d590_37 *)sub_145203960(((void *)(v14->f0x650_64)), ((void *)(v14->f0x660_64)), 222, 1);
                        v4->f0x4b_8 = v15 != NULL;
                        v4->f0x9b_8 = 0;
                        if (v15 != NULL) {
                            v4->f0x84_32 = (uint32_t)sub_144b737d0(((struct class_1466dd8b0 *)(v15)));
                            v16 = (uint32_t)sub_144b78650(((struct class_1466dd8b0 *)(v15)));
                            v4->f0x88_32 = v16;
                            v4->f0x90_32 = v16;
                            v4->f0x8c_32 = (uint32_t)sub_144b2fb60(((struct class_1466dd8b0 *)(v15)));
                            v4->f0x94_8 = v15->f0x3a8_8;
                            v4->f0x90_f32 = f32_max_x86(0.0f, as_f32((uint32_t)sub_144b78650(((struct class_1466dd8b0 *)(v15)))));
                            v17 = as_f32((uint32_t)as_u128(atan2f(*(uint128_u *)(((char *)((void *)v15)) + 320) ^ u128(0x8000000080000000, 0x8000000080000000), v15->f0x144_32)));
                            v18 = 112;
                            goto L_b18;
                        }
                    }
                    v19 = *(uint32_u *)(((char *)(sub_14529f3c0(((struct class_1462e6510 *)(v5)), 0))) + 156);
                    v20 = ((uint64_t)(sub_144d9f7c0(v19)));
                    if (v20 != 0) {
                        v21 = (struct s_14348d590_39 *)sub_144edcb10(((void *)(v20)));
                        local_648 = *(uint128_t *)v21;
                        v22 = v21->f0x10_32;
                        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_648, v22, 1,   &v23);
                        v4->f0x70_32 = v23;
                    }
                    v17 = f32_max_x86(0.0f, v4->f0x38_f32);
                    v18 = 144;
                L_b18:
                    *(float_u *)(((char *)((void *)v4)) + v18) = v17;
                    v24 = v4->f0x34_32;
                    v4->f0x7c_32 = v24;
                    v4->f0x80_32 = v24;
                    v25 = sub_144fa1860(a2->f0x9c_32) + 3657;
                    *(uint8_t *)v25 = *(uint8_t *)v25 | 1;
                }
            }
        }
    }
    v26 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
    if (v26 != 0) {
        v27 = (struct s_14348d590_41 *)sub_145033e90(((void *)(v26)));
        local_658 = *(uint128_t *)v27;
        v28 = v27->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_658, v28, 1,   &v29);
        a1->f0x6f8_32 = v29;
    }
    return;
}

void sub_14348d8b0(struct class_146411980 *a1, struct s_14348d8b0_1 *a2)
{
    uint32_t v1, v10, v15, v28;
    struct s_14348d8b0_34 *v2;
    uint64_t v3, v4, v5, v11, v16, v20, v22, v23, v25, v26, v32, v33, v34;
    struct s_14348d8b0_35 *v6;
    uint8_t v7, v19;
    struct s_14348d8b0_37 *v8;
    struct s_14348d8b0_36 *v9;
    void *v12, *v14, *v18;
    struct s_14348d8b0_41 *v13;
    struct s_14348d8b0_43 *v17;
    struct s_14348d8b0_44 *v21;
    struct s_14348d8b0_46 *v24;
    struct s_14348d8b0_38 *v27;
    float v29, v31;
    uint128_t v30;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_140df3590(*(uint32_u *)(a1->f0x10_64 + 156));
    if ((uint8_t)sub_144ead8e0(a2, 0) == 0) {
        v1 = a2->f0x9c_32;
        if ((uint8_t)sub_144f874e0(v1) == 0) {
            v2 = (struct s_14348d8b0_34 *)sub_144d9f7c0(v1);
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                if (__builtin_expect(!!(v2->f0x1bd0_32 == 1), 0)) {
                    v3 = 13;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
                    sub_144ecf9b0();
                    return;
                }
                if ((v2->f0x1ce8_8 & 1) != 0) {
                    v4 = 14;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
                    sub_144ecf9b0();
                    return;
                }
            }
            sub_140df4490(a1);
            if ((v2->f0x176_8 & 8) != 0) {
                v5 = 18;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
            } else {
                v6 = (struct s_14348d8b0_35 *)sub_144da6540(a2->f0x9c_32);
                v7 = 1;
                if (__builtin_expect(!!(v6 == NULL), 0)) {
                    v8 = NULL;
                    v9 = NULL;
                } else {
                    v9 = (struct s_14348d8b0_36 *)v6->f0x10c0_64;
                    if (v9 == NULL) {
                        v8 = NULL;
                        v9 = NULL;
                    } else {
                        v8 = (struct s_14348d8b0_37 *)v9->f0x708_64;
                        if (v8 != NULL) {
                            v10 = v8->f0x9c_32;
                            if ((uint8_t)sub_144e71070(v10) == 0) {
                                if ((uint8_t)sub_144e71090(v10) == 0) {
                                    v7 = 0;
                                    goto L_b22;
                                }
                            }
                            sub_1440f8090(((struct s_1440f8090_0 *)(v9)), 0, -1.0f);
                            v11 = 0;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v11);
                            sub_144ecf9b0();
                            return;
                        }
                        v8 = NULL;
                        v7 = 0;
                    }
                }
            L_b22:
                if ((uint8_t)sub_140df36c0(a1, a2, v2) != 0) {
                    sub_144ecf9b0();
                    return;
                }
                if ((uint8_t)sub_140df3aa0(a2) == 0) {
                    if (v7 == 0) {
                        if (v9->f0x2c_8 == 1) {
                            sub_1450a1490(v2, 1);
                            if (v9->f0x9b_8 == 1) {
                                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                                v9->f0x9b_8 = 0;
                                sub_144ecf9b0();
                                return;
                            }
                            v12 = ((char *)((void *)v9)) + 32;
                            sub_142833fb0(((struct s_142833fb0_0 *)(v12)), v8);
                            v13 = (struct s_14348d8b0_41 *)sub_144edcaf0(v2);
                            v14 = ((char *)((void *)v9)) + 1616;
                            *(uint64_u *)&local_a8[8] = v13->f0x8_64;
                            *(uint64_u *)local_a8 = v13->f0x0_64;
                            a1->f0x4a4_32 = 0x7f7fffff;
                            v15 = *(uint32_u *)(((char *)(sub_140f1b110(((struct s_140f1b110_0 *)(v14))))) + 4);
                            v16 = sub_142834a20(((struct s_142833fb0_0 *)(v12)), v15, a2, v8);
                            v17 = (struct s_14348d8b0_43 *)sub_144da6540(a2->f0x9c_32);
                            if (v17 != NULL) {
                                v18 = (void *)v17->f0x10b8_64;
                                if (v18 != NULL) {
                                    sub_140b8d670(((struct s_14074f330_0 *)(((char *)(v18)) + 3288)), 0);
                                }
                            }
                            if (v9->f0x181_8 != 1) {
                                v19 = 0;
                            } else {
                                v20 = ((uint64_t)(sub_140f1b110(((struct s_140f1b110_0 *)(v14)))));
                                v19 = *(uint32_u *)v20 != 3;
                            }
                            sub_140df5050(a1, a2, 0, (uint8_t)v16, v19);
                            v21 = (struct s_14348d8b0_44 *)sub_145069eb0(a2->f0x9c_32);
                            if (v21 != NULL && v21->f0xd7_8 == 0) {
                                if ((uint8_t)sub_14361bc30(((struct s_14001c6c0_32 *)(v21->f0xb0_64))) == 0) goto L_b51;
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            sub_1428357a0(((struct s_142833fb0_0 *)(v12)), ((struct s_140007b80_0 *)(local_98)), a2, ((struct s_140f1b110_0 *)(v14)), ((uint64_t)(local_a8)), *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
                            v22 = *(uint64_u *)local_98;
                            a1->f0x108_64 = v22;
                            v23 = *(uint64_u *)&local_98[8];
                            a1->f0x110_64 = v23;
                            local_88 = v23;
                            local_78 = v22;
                            sub_145419180(((struct s_140030d60_0 *)(((char *)((void *)v2)) + 5296)), &local_78, &local_88);
                        L_b51:
                            if (v9->f0x2c_8 != 1 || (v9->f0x48_8 & 1) == 0) {
                                sub_143490390(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                            }
                            if ((uint8_t)sub_1451540e0(a2->f0x9c_32, 1) == 0) {
                                sub_140df42c0(a1, a2);
                            }
                            sub_140df47b0(a1);
                            if ((uint8_t)sub_143493060(a1, a2, ((struct s_140210970_34 *)(v12)), v8) != 0) {
                                sub_1450a1490(v2, 0);
                                sub_144ecf9b0();
                                return;
                            }
                            v24 = (struct s_14348d8b0_46 *)a1->f0x20_64;
                            if (((v24 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v24->f0xd0_32 & 0x7ff) != 199) {
                                sub_144ecf9b0();
                                return;
                            }
                            sub_1450a1490(v2, 0);
                            VCALL(v24, 6)(v24, 1, 0, local_98);
                            sub_144ecf9b0();
                            return;
                        }
                    }
                    if ((uint8_t)sub_140df34d0(((struct s_140df3ce0_0 *)(((char *)(sub_144da6540(a2->f0x9c_32))) + 1488)), a2) == 0) {
                        v25 = 0;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v25);
                    } else if ((a1->f0xca_8 & 1) != 0) {
                        v26 = 0;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v26);
                    } else {
                        a1->f0x600_64 = 0;
                        v27 = (struct s_14348d8b0_38 *)sub_1450718b0(a2, 1);
                        if (v27 != NULL) {
                            sub_14501bda0(v27->f0x308_64, v27->f0x2a45_8, local_a8, v27->f0x2b54_16, v27->f0x2b56_8);
                            v28 = *(uint32_u *)&g_14a9b3f50;
                            v29 = as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_a8))))), v28));
                            if (1e-6f > f32_max_x86(as_f32(as_u32(v29) ^ 0x80000000), v29)) {
                                sub_14501bda0(v27->f0x308_64, v27->f0x2a45_8, local_98, v27->f0x2b58_16, v27->f0x2b5a_8);
                                v30 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_98))))), v28);
                                if (1e-6f > f32_max_x86(as_f32((uint32_t)(v30 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v30))) goto L_b34;
                            }
                            v31 = a1->f0x610_f32;
                            sub_1411f5460(((struct s_140a51a00_0 *)(((char *)((void *)a1)) + 1536)), v31, 1.0f - v31);
                            goto L_b43;
                        }
                    L_b34:
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            sub_1446b1400(((struct s_140a51a00_0 *)(((char *)((void *)a1)) + 1536)), *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
                        } else {
                            sub_1455db994();
                            sub_1446b1400(((struct s_140a51a00_0 *)(((char *)((void *)a1)) + 1536)), *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
                        }
                    L_b43:
                        sub_140df5050(a1, a2, 1, 1, 0);
                    }
                } else {
                    v32 = 4;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v32);
                }
            }
        } else {
            v33 = 0;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v33);
        }
    } else {
        v34 = 7;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v34);
    }
    sub_144ecf9b0();
    return;
}

void sub_14348de30(struct class_146411980 *a1, struct s_14348de30_1 *a2)
{
    uint32_t v1, v3;
    struct s_14348de30_33 *v2;
    uint64_t v4;

    sub_141a43870(*(uint32_u *)(a1->f0x10_64 + 156));
    v1 = a2->f0x9c_32;
    v2 = (struct s_14348de30_33 *)sub_144da6540(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v2->f0xb00_64 = 0;
        v3 = a2->f0x9c_32;
    }
    v4 = sub_144fa1860(v3) + 3657;
    *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfe;
    a1->f0x4bd_8 = 0;
    return;
}

void sub_14348de90(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144fa1860(a1) + 3657;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 1;
    return;
}

int32_t sub_14348deb0(struct class_146411980 *a1, struct s_14348deb0_1 *a2)
{
    uint32_t v1, v2, v5;
    struct s_14348deb0_33 *v3;
    uint64_t v4, v6, v7, v8, v10, v16, v17;
    struct s_14348deb0_34 *v9;
    void *v11, *v12, *v15;
    struct s_14348deb0_35 *v13;
    struct s_14348deb0_36 *v14;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_140df3590(*(uint32_u *)(a1->f0x10_64 + 156));
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v3 = (struct s_14348deb0_33 *)sub_144d9f7c0(v1);
    if (v3 != NULL) {
        if (__builtin_expect(!!(v3->f0x1bd0_32 != 1), 0)) {
            if ((v3->f0x1ce8_8 & 1) == 0) goto L_14348df31;
            v4 = 14;
        } else {
            v4 = 13;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
L_14348df31:
    if ((uint8_t)sub_144ead8e0(a2, 0) == 0) {
        v5 = a2->f0x9c_32;
        if ((uint8_t)sub_144f874e0(v5) != 0) {
            v6 = 0;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
        if ((uint8_t)sub_140be36c0(v5) == 0) {
            if ((uint8_t)sub_140df36c0(a1, a2, v3) != 0) {
                v2 = 0;
                sub_144ecf9b0();
                return v2;
            }
            if ((uint8_t)sub_140df3aa0(a2) != 0) {
                v7 = 4;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
                v2 = 0;
                sub_144ecf9b0();
                return v2;
            }
            sub_140df4490(a1);
            if ((v3->f0x176_8 & 8) != 0) {
                v8 = 18;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8);
                v2 = 0;
                sub_144ecf9b0();
                return v2;
            }
            v9 = (struct s_14348deb0_34 *)sub_144da6540(a2->f0x9c_32);
            if (v9 == NULL) {
                v10 = 0;
            } else {
                v11 = (void *)v9->f0x10c0_64;
                if (v11 == NULL) {
                    v10 = 0;
                } else if (*(uint8_t *)(((char *)(v11)) + 385) != 1) {
                    v10 = 0;
                } else if (*(uint8_t *)(((char *)(v11)) + 386) != 1) {
                    v10 = 0;
                } else {
                    if (*(uint8_t *)(((char *)(v11)) + 44) == 0) {
                        v12 = ((char *)(v11)) + 352;
                        sub_1450a1490(v3, 1);
                        v13 = (struct s_14348deb0_35 *)sub_144edcaf0(v3);
                        *(uint64_u *)&local_78[8] = v13->f0x8_64;
                        *(uint64_u *)local_78 = v13->f0x0_64;
                        v14 = (struct s_14348deb0_36 *)sub_144da6540(a2->f0x9c_32);
                        if (v14 != NULL) {
                            v15 = (void *)v14->f0x10b8_64;
                            if (v15 != NULL) {
                                sub_140b8d670(((struct s_14074f330_0 *)(((char *)(v15)) + 3288)), 0);
                            }
                        }
                        a1->f0x4a4_32 = 0x7f7fffff;
                        sub_140df5050(a1, a2, 0, 0, 1);
                        sub_142831170(((struct s_142831170_0 *)(v12)), ((struct s_140007b80_0 *)(local_48)), a2, ((struct s_140f1b110_0 *)(((char *)(v11)) + 1616)), ((uint64_t)(v13)), ((uint64_t)(local_78)));
                        v16 = *(uint64_u *)local_48;
                        a1->f0x108_64 = v16;
                        v17 = *(uint64_u *)&local_48[8];
                        a1->f0x110_64 = v17;
                        local_68 = v17;
                        local_58 = v16;
                        sub_145419180(((struct s_140030d60_0 *)(((char *)((void *)v3)) + 5296)), &local_58, &local_68);
                        sub_140df3e60(a1, v3);
                        sub_140df42c0(a1, a2);
                        sub_140df47b0(a1);
                        v2 = 0;
                        sub_144ecf9b0();
                        return v2;
                    }
                    v10 = 0;
                }
            }
        } else {
            v10 = 0;
        }
    } else {
        v10 = 7;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10);
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

void sub_14348e120(uint32_t a1, struct s_14348e120_1 *a2)
{
    uint64_t v1;

    sub_141a43870(a1);
    v1 = sub_144fa1860(a2->f0x9c_32) + 3657;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfe;
    return;
}

void sub_14348e150(struct class_146411980 *a1, struct s_14348e150_1 *a2)
{
    uint64_t r14;
    struct s_14348e150_36 *v1;
    uint32_t v2, v4;
    uint8_t v3;
    struct s_14348e150_39 *v5;
    struct s_14546c920_0 *v6;
    struct s_14348e150_40 *v7;
    uint128_t v8;
    uint64_t v9, v11;
    void *v10;
    struct s_14348e150_41 *v12;
    uint16_t local_9a;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (struct s_14348e150_36 *)sub_145069ef0(((struct s_140001140_16 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144da6540(a2->f0x9c_32))) + 4288) + 16) + 24))));
    a1->f0x570_64 = v1->f0xd0_32;
    a1->f0x578_32 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!(a1->f0x56c_32 != 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    if ((uint8_t)sub_140df3aa0(a2) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    if (v1->f0xd6_8 == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint64_u *)&local_98[7] = 0;
            *(uint64_u *)&local_98[1] = 0;
        }
        *(uint8_t *)local_98 = 2;
        *(uint8_t *)&local_98[13] = 64;
        VCALL(v1, 2)(v1, local_48);
        local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_68, local_58);
        a1->f0x56c_32 = (uint32_t)sub_143a8e9e0(local_58, local_48, ((struct s_140edb250_38 *)(local_98)), 0.0, ((uint64_t)(a2)));
        r14 = (uint64_t)local_98;
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_143492f80(v2) == 0) {
        v3 = (uint8_t)sub_143492970(v2);
        v4 = v2;
    } else {
        v5 = (struct s_14348e150_39 *)sub_144da10f0(v2);
        v3 = 1;
        if (v5 == NULL) {
            v4 = v2;
        } else {
            v6 = (struct s_14546c920_0 *)sub_144eb7510(((struct class_146628a10 *)(v5->f0x650_64)), 266);
            if (v6 == NULL) {
                v4 = v2;
            } else {
                sub_14546c910(v6, 4);
                v4 = a2->f0x9c_32;
            }
        }
    }
    v7 = (struct s_14348e150_40 *)sub_144d9f7c0(v4);
    if (v7 != NULL) {
        if (v3 != 0) {
            v8 = 0;
        } else {
            v8 = v7->f0x14a0_32;
        }
        sub_143492f00(((struct s_140341340_1 *)(local_98)), v8, 1);
        v9 = *(uint64_u *)local_98;
        v10 = ((char *)((void *)v7)) + 5296;
        a1->f0x108_64 = v9;
        v11 = *(uint64_u *)&local_98[8];
        a1->f0x110_64 = v11;
        local_88 = v11;
        local_78 = v9;
        sub_145419180(((struct s_140030d60_0 *)(v10)), &local_78, &local_88);
    }
    sub_14361bc10(v1, 1);
    v12 = (struct s_14348e150_41 *)sub_144fa1860(a2->f0x9c_32);
    if (v12 != NULL) {
        v12->f0xe4b_8 = v12->f0xe4b_8 | 4;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_1487654b4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1487654b4);
        if (*(uint32_u *)&g_1487654b4 == -1) {
            sub_1405e4cb0(((struct s_1401be7e0_40 *)(&g_1487654b0)), 0x61f31b21);
            sub_1455db934(&g_1487654b4);
        }
    }
    local_9a = *(uint16_u *)&g_1487654b0;
    sub_1419cfa60(((struct s_1437ac7c0_0 *)(local_98)), 0, 0xa1d3a97d, 0, ((uint64_t)(&local_9a)));
    a1->f0x2a4_8 = *(uint8_t *)local_98;
    a1->f0x2a5_8 = *(uint8_t *)&local_98[1];
    a1->f0x2a6_16 = *(uint16_u *)&local_98[2];
    return;
}

void sub_14348e420(struct class_146411980 *a1, struct s_14348e420_1 *a2)
{
    uint32_t v1, v9, v11, v33;
    struct s_14348e420_32 *v2;
    struct s_14348e420_33 *v3;
    uint64_t v4, v8, v17, v20, v21, v26, v27;
    struct s_14348e420_34 *v5;
    struct s_140079270_0 *v6;
    struct s_14348e420_35 *v7;
    uint8_t v10, v12, v13, v29, v36;
    struct s_14348e420_36 *v14;
    struct s_1450cb0e0_0 *v15;
    struct s_1450cb0e0_0 *v16, *v25;
    uint16_t v18;
    void *v19, *v22, *v30, *v39;
    struct s_1450cb0e0_0 *v23;
    struct s_1450cb0e0_0 *v24;
    struct s_14348e420_37 *v28;
    int32_t v31;
    int64_t v32, v34;
    struct s_14348e420_38 *v35;
    float v37, v38, v40;
    uint32_t local_910;
    uint32_t local_90c;
    uint8_t local_908[8];
    uint64_t local_5f8;
    uint64_t local_5f0;
    uint64_t local_558;
    uint8_t local_550[36];
    uint8_t local_478[1040];

    v1 = a2->f0x9c_32;
    v2 = (struct s_14348e420_32 *)sub_144eda820(v1);
    if (v2 != NULL && (v2->f0x12_8 & 0x40) != 0) {
        return;
    }
    v3 = (struct s_14348e420_33 *)sub_144da6540(v1);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_14348e420_34 *)v3->f0x10c0_64;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v4 = v5->f0x10_64;
        }
    }
    v6 = (struct s_140079270_0 *)sub_144d9f7c0(v1);
    v7 = (struct s_14348e420_35 *)sub_145069eb0(v1);
    if (((v7 == NULL) | ((v4 == 0) | (v6 == NULL))) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    if (a1->f0x570_64 != v7->f0xd0_32) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    v8 = sub_140255b50(a1->f0x56c_32);
    local_910 = 0;
    if ((uint32_t)v8 != 1) {
        v9 = 0xffffffff;
    } else {
        if (v7->f0xd6_8 != 0) {
            v9 = 1;
        } else {
            v9 = (uint32_t)sub_1411dda40(a1->f0x56c_32, &local_910, local_478, 0, 0);
            v8 = (uint32_t)v8;
        }
        a1->f0x56c_32 = 0;
    }
    if (v7->f0xd6_8 != 0) {
        v10 = 1;
    } else if ((uint32_t)v8 != 1 || (v9 | a1->f0x56c_32) != 0) {
        v10 = 0;
    } else {
        v10 = (int32_t)local_910 > 1;
    }
    v11 = *(uint32_u *)&g_14abbef40 - a1->f0x578_32;
    v12 = v11 > 599;
    v13 = (uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)((void *)v7)) + 80) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7;
    if (v13 != 7) {
        if ((v12 | v10) != 0) {
            v14 = (struct s_14348e420_36 *)sub_144fa1860(a2->f0x9c_32);
            if (v14 != NULL) {
                v14->f0xe4b_8 = v14->f0xe4b_8 | 4;
            }
            if (v10 == 0) {
                if (v11 >= 600) {
                    ((struct class_1466e5460 *)((struct class_1466e5460 *)local_908))->ctor_2();
                    sub_143492670(a1, a2, local_478, local_910, ((uint64_t)(local_908)));
                    sub_1411f2d00(((struct class_1465f5630 *)(a1)), ((struct s_1411f3b50_1 *)(local_908)), 0);
                    *(ptr_u *)local_908 = (void *)&g_1466e5460;
                    v15 = (struct s_1450cb0e0_0 *)local_5f0;
                    if (v15 != NULL) {
                        sub_1450cb0e0(v15, &local_5f0);
                    }
                    local_5f0 = 0;
                    v16 = (struct s_1450cb0e0_0 *)local_5f8;
                    if (v16 != NULL) {
                        v17 = (uint64_t)&local_5f8;
                        sub_1450cb0e0(v16, ((void *)(v17)));
                    }
                }
            } else {
                ((struct class_1466e1680 *)((struct class_1466e1680 *)local_908))->ctor_2();
                sub_143492670(a1, a2, local_478, local_910, ((uint64_t)(local_908)));
                *(uint8_t *)&local_550[35] = *(uint8_t *)&local_550[35] & 0xfd;
                sub_1414cc820(((struct class_1465f5630 *)(a1)), ((struct s_1403f7a80_1 *)(local_908)), 0);
                *(ptr_u *)local_908 = (void *)&g_1466e1680;
                v18 = *(uint16_u *)&local_550[18];
                if (v18 != 0) {
                    v19 = *(ptr_u *)&local_550[8];
                    v20 = (uint32_t)v18 << 3;
                    v21 = 0;
                    do {
                        v22 = ((char *)(v19)) + v21;
                        v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)v22));
                        if (v23 != NULL) {
                            sub_1450cb0e0(v23, v22);
                        }
                        v21 = v21 + 8;
                        *(uint64_u *)v22 = 0;
                    } while (v20 != v21);
                    if (v19 != NULL) {
                        sub_144d9c130(((uint64_t)(v19)));
                    }
                }
                v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_550));
                if (v24 != NULL) {
                    sub_1450cb0e0(v24, local_550);
                }
                *(uint64_u *)local_550 = 0;
                v25 = (struct s_1450cb0e0_0 *)local_558;
                if (v25 != NULL) {
                    v26 = (uint64_t)&local_558;
                    sub_1450cb0e0(v25, ((void *)(v26)));
                }
            }
            v27 = ((uint64_t)(sub_144fdf400(a2->f0x9c_32)));
            if (v27 != 0) {
                sub_141a96bc0(((struct s_141a96bc0_0 *)(v27 + 0x6080)));
            }
            v7->f0xd6_8 = 0;
            return;
        }
    }
    if (v13 != 7) {
        return;
    }
    if (a1->f0x68_32 == 0) {
        v28 = NULL;
    } else {
        v28 = (struct s_14348e420_37 *)a1->f0x20_64;
    }
    if (v28 == NULL) {
        v29 = 1;
    } else {
        v29 = (v28->f0xc0_8 & 2) >> 1;
    }
    if (v11 <= 0x1d4bf) {
        if ((uint8_t)sub_143492970(a2->f0x9c_32) == 0) {
            v30 = ((char *)((void *)v6)) + 8144;
            if (v29 != 0) {
                if (v7->f0xd7_8 != 0) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
                    return;
                }
                if ((uint8_t)sub_145126de0(((struct s_140030170_0 *)(v30))) == 0) {
                    if ((uint8_t)sub_141445f30(((struct s_140030170_0 *)(v30))) == 0) {
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
                        return;
                    }
                }
                if ((uint8_t)sub_144eea730(v6, 1, 0) == 0) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
                    return;
                }
                v31 = a1->f0x298_32;
                if (v31 < 0) {
                    v32 = f32_to_i64_trunc(*(float_u *)(v7->f0xb0_64 + 56) * 1000.0f);
                    a1->f0x294_32 = v32;
                    v33 = *(uint32_u *)&g_14abbef40;
                    a1->f0x298_32 = v33;
                    v34 = v33;
                } else {
                    v32 = a1->f0x294_32;
                    v34 = (uint32_t)v31;
                }
                if ((uint8_t)sub_1407caee0(v32, v34) != 0) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
                    return;
                }
                return;
            }
            v35 = (struct s_14348e420_38 *)v7->f0xb0_64;
            if (v35 == NULL) {
                sub_143492b20(local_908, &local_90c);
            } else {
                v36 = v35->f0x6a_8;
                sub_143492b20(local_908, &local_90c);
                if (v36 != 0) {
                    return;
                }
            }
            if ((v28->f0xd0_32 & 0x1fc0000) == 0x40000 || a1->f0x57c_8 != 0) {
                return;
            }
            if ((uint8_t)sub_140dd6b90(((struct s_140030170_0 *)(v30))) == 0) {
                return;
            }
            v37 = as_f32(local_90c);
            v38 = *(float_u *)local_908;
            v39 = ((char *)((void *)v6)) + 5264;
            v40 = as_f32((uint32_t)sub_1451289a0(((struct s_140341340_1 *)(v39)), a2, 0));
            if (!(v40 >= v38) || !(v37 >= v40)) {
                return;
            }
            sub_143492b30(a1, a2, v7);
            return;
        }
    }
    sub_1434929a0(a2, v7, v4);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    return;
}

void sub_14348e960(struct class_146411980 *a1, struct s_14348e960_1 *a2)
{
    void *v1;
    struct s_14348e960_32 *v2;
    uint32_t local_14;

    v1 = (void *)sub_145069eb0(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_14361bc10(v1, 0);
    }
    if (a1->f0x56c_32 != 0) {
        sub_140255b70();
        a1->f0x56c_32 = 0;
    }
    v2 = (struct s_14348e960_32 *)sub_144fa1860(a2->f0x9c_32);
    if (v2 != NULL) {
        v2->f0xe4b_8 = v2->f0xe4b_8 & 0xfb;
    }
    local_14 = a1->f0x2a4_32;
    sub_1406ccf10(((struct s_1400bdeb0_32 *)(&local_14)));
    a1->f0x2a4_32 = 0;
    a1->f0x570_64 = 0;
    a1->f0x298_32 = 0xffffffff;
    a1->f0x57c_8 = 0;
    sub_1412f71d0(a2, 0xde75b99a); return;
}

uint64_t sub_14348ea10(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_144da6540(a1);
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142fd99d0)(((struct s_1413e4060_35 *)(((char *)(v1)) + 3044)))));
}

int32_t sub_14348ea40(struct class_146411980 *a1)
{
    uint32_t v1, v3;
    struct s_14348ea40_33 *v2;
    struct s_14348ea40_34 *v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_14348ea40_33 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    if ((v2->f0x38_8 & 0xa0) == 0) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v4 = (struct s_14348ea40_34 *)sub_144d9f7c0(v1);
    if (v4 == NULL || (v4->f0x1ce8_8 & 1) == 0) {
        sub_143492540(a1);
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 14);
    }
    v3 = 0;
    sub_144ecf9b0();
    return v3;
}

void sub_14348eab0(struct class_146411980 *a1)
{
    uint64_t v1, v3, v5, v15, v16;
    uint32_t v2, v13;
    struct s_14348eab0_35 *v4;
    struct s_14348eab0_36 *v6;
    void *v7;
    uint128_t v8, v9, v10, v14;
    struct s_14348eab0_33 *v11;
    struct s_14348eab0_34 *v12;
    uint128_t local_48;
    uint8_t local_38[25];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_143490040(a1);
    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = sub_144dd7540(v2);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 18) & 0x20) != 0 || (*(uint8_t *)(v3 + 57) & 2) != 0) {
            v4 = (struct s_14348eab0_35 *)sub_144d9f7c0(v2);
            if (v4 != NULL && (v4->f0x1ce8_8 & 1) != 0) {
                v5 = 14;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                sub_144ecf9b0();
                return;
            }
            sub_143492540(a1);
            sub_140df4490(a1);
            v6 = (struct s_14348eab0_36 *)sub_144da6540(*(uint32_u *)v1);
            if (v6 == NULL) {
                sub_144ecf9b0();
                return;
            }
            v7 = (void *)v6->f0x10b8_64;
            if (v7 == NULL) {
                sub_144ecf9b0();
                return;
            }
            sub_1409628c0(((struct s_1409622f0_0 *)(a1)), ((struct s_140196350_32 *)(local_38)));
            v8 = *(uint64_u *)local_38;
            v9 = v_fmul32x4(v8, v8);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            sub_140b400d0(v7, insert128(v10, as_u32(f32_sqrt(as_f32((uint32_t)v10))), 0, 32));
            sub_144ecf9b0();
            return;
        }
    }
    v11 = (struct s_14348eab0_33 *)sub_144d9f7c0(v2);
    v12 = (struct s_14348eab0_34 *)sub_144ecfea0(v11);
    local_48 = *(uint128_t *)v12;
    v13 = v12->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v13, 1,   &v14);
    *(uint128_t *)local_38 = 0;
    *(uint64_u *)&local_38[16] = 0x3f00000000000000;
    *(uint8_t *)&local_38[24] = 2;
    sub_144e2d0f0(local_38, v14);
    sub_144e2c700(v11, ((struct s_144e2c710_1 *)(local_38)));
    if ((v11->f0x176_8 & 8) != 0) {
        v15 = 18;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v15);
        sub_144ecf9b0();
        return;
    }
    v16 = 0;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v16);
    sub_144ecf9b0();
    return;
}

void sub_14348ebf0(struct class_146411980 *a1)
{
    sub_140df7510(a1); return;
}

void sub_14348ec00(struct class_146411980 *a1)
{
    struct s_14348ec00_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10, *v11;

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
            ((struct class_146410b40 *)((struct class_146410b40 *)v10))->ctor();
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            v11 = (void *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v11 == NULL) {
                return;
            }
            sub_141d24590(v11); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_14348ecc0(struct class_146411980 *a1)
{
    if ((a1->f0xca_8 & 1) != 0) {
        sub_14105d680(a1);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    return;
}

void sub_14348ecf0(struct class_146411980 *a1)
{
    struct s_14348ecf0_32 *v1;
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
            ((struct class_146410fe0 *)((struct class_146410fe0 *)v10))->ctor();
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            sub_142637b00(1, 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_14348eda0(struct class_146411980 *a1)
{
    struct s_14348eda0_32 *v1;
    uint64_t v2;

    if ((a1->f0xca_8 & 1) != 0) {
        sub_14105d680(a1);
    } else {
        v1 = (struct s_14348eda0_32 *)a1->f0x10_64;
        if (__builtin_expect(!!((uint8_t)sub_140aef940(v1->f0x9c_32) != 0), 0)) {
            v2 = 10;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ead890)(v1, 10)   != 0), 1)) {
            return;
        }
        sub_142637b00(0, 1);
        sub_140e2b940(((struct class_1463ca1c0 *)(a1)), 0);
    }
    v2 = 0;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_14348ee10(struct class_1463fa7c0 *a1)
{
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
}

void sub_14348ee20(struct class_1465f5630 *a1)
{
    uint8_t local_20[16];

    *(uint32_u *)local_20 = 0x3f800000;
    *(uint64_u *)&local_20[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_20)), 1.0f);
    *(uint32_u *)&local_20[4] = 0x3f000000;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_14300a140(((struct s_140007b80_0 *)(local_20))))), 0); return;
}

void sub_14348ee80(struct class_1463fa7c0 *a1)
{
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
}

void sub_14348eeb0(void)
{
    sub_142637b00(0, 0); return;
}

void sub_14348eec0(struct class_146411980 *a1)
{
    struct s_14348eec0_33 *v1;
    uint32_t v2, v4, v5, v14;
    struct s_14348eec0_34 *v3;
    void *v6, *v8, *v16, *v17;
    struct s_14348eec0_35 *v7;
    uint64_t v9, v10, v11, v12, v15;
    bool v13;

    v1 = (struct s_14348eec0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    v2 = v1->f0x6e88_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = ((char *)(v6)) + v4 * v3->f0x8_32;
    v9 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v7->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v7->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v15 = v7->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v7->f0x30_32;
            v16 = (void *)v7->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v7->f0x8_32 * (uint32_t)v9;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v17);
            }
            ((struct class_146411480 *)((struct class_146411480 *)v17))->ctor(((struct s_1400016d0_33 *)(v8)));
            sub_143ddc160(0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v17)), 0); return;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

void sub_14348f000(struct class_146411980 *a1)
{
    if ((a1->f0xca_8 & 1) != 0) {
        sub_14105d680(a1);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    sub_140df5050(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, 0, 0);
    sub_143ddc160(0); return;
}

void sub_14348f050(struct class_146411980 *a1, struct s_14348f050_1 *a2)
{
    struct s_14348f050_32 *v1;
    void *v2;
    uint8_t local_378[864];

    v1 = (struct s_14348f050_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 != NULL && v1->f0x2f8_64 == 0) {
        sub_1428382d0(((struct s_1428382d0_0 *)(((char *)((void *)v1)) + 160)));
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->ctor_4(18, 0xffffffff, 0);
    v2 = (void *)sub_144dd79f0(a2->f0x9c_32);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1411e4b80(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct class_14641c458 *)(local_378)), 0))), 0);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->dtor();
    return;
}

void sub_14348f0f0(struct class_146411980 *a1, struct s_14348f0f0_1 *a2)
{
    uint32_t v1;
    struct s_1415bd7a0_0 *v2;
    uint8_t local_28[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0xca_8 & 1) != 0) {
        v1 = 0;
    } else if ((uint8_t)sub_144e72530(a2->f0x9c_32) == 0) {
        v1 = 0;
    } else {
        if ((uint8_t)sub_140df3820(((struct class_1462e6510 *)(a1->f0x10_64))) != 0) {
            v2 = (struct s_1415bd7a0_0 *)sub_144d9f7c0(a2->f0x9c_32);
            *(uint64_u *)&local_28[8] = 2;
            *(uint64_u *)local_28 = 0x3f000000bf800000;
            sub_1415bd7a0(v2, 0, ((uint64_t)(local_28)));
        }
        if ((uint8_t)sub_144ead8e0(a2, 0) == 0) {
            sub_144ecf9b0();
            return;
        }
        v1 = 7;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0();
    return;
}

void sub_14348f190(struct class_146411980 *a1, struct s_14348f190_1 *a2)
{
    struct s_14348f190_32 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14348f190_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 != NULL && v1->f0x2f8_64 != 0) {
        sub_142838320(((struct s_14156e140_0 *)(((char *)((void *)v1)) + 160)));
    }
    sub_144ecf9b0(); return;
}

void sub_14348f1d0(struct class_146411980 *a1)
{
    struct s_14348f1d0_32 *v1;
    bool v2;
    uint64_t v3, v4;
    uint8_t local_578[49];
    uint8_t local_538[12];
    uint8_t local_498[48];
    uint8_t local_468[232];
    uint8_t local_380[864];

    a1->f0x4bf_8 = 1;
    v1 = (struct s_14348f1d0_32 *)a1->f0x10_64;
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0;
    } else {
        v3 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    }
    sub_140c8c270(((struct class_1461bf888 *)(local_538)));
    *(uint64_u *)local_578 = 0;
    *(uint64_u *)&local_578[8] = 0xeee0a2b6;
    *(uint8_t *)&local_578[16] = 1;
    *(uint128_t *)&local_578[32] = 0;
    *(uint8_t *)&local_578[48] = 0;
    *(uint64_u *)local_538 = 0xffffffff0001ffff;
    *(uint32_u *)&local_538[8] = 0;
    if (v3 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    } else if ((uint8_t)sub_1417e1f70(((void *)(v3 + 7120)), local_578) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    } else if ((uint8_t)sub_1451565c0(a1->f0x178_32, a1->f0x190_32) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    } else {
        if (*(uint8_t *)&local_578[16] == 1) {
            *(uint8_t *)&local_578[15] = 0;
            *(uint128_t *)&local_578[32] = 0;
            v4 = ((uint64_t)(sub_1405295a0(v1->f0x9c_32)));
            if (v4 != 0) {
                sub_1440e0890(((void *)(v4 + 1200)), local_578);
            }
        }
        ((struct class_1465f63b0 *)((struct class_1465f63b0 *)local_498))->ctor();
        memcpy(local_468, local_578, 224);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_16(((struct class_1465f63b0 *)(local_498)));
        sub_1443b93e0(a1, ((struct class_1465f63b0 *)(local_498)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
    }
    if (!v2) {
        if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
            sub_142639c40(1);
        }
    }
    return;
}

void sub_14348f350(struct class_146411980 *a1)
{
    sub_140df5050(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, 0, 0);
    if ((a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    return;
}

void sub_14348f390(struct class_146411980 *a1)
{
    struct s_14348f390_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v9;
    void *v4;
    struct s_14348f390_33 *v6;
    struct s_14348f390_34 *v7;
    struct s_1442ebff0_0 *v8;
    uint64_t local_140;
    uint8_t local_138[16];
    uint8_t local_128[32];
    uint8_t local_108[49];
    uint8_t local_c8[16];

    v1 = (struct s_14348f390_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
            sub_142639c40(0);
        }
    }
    sub_140c8c270(((struct class_1461bf888 *)(local_c8)));
    *(uint64_u *)local_108 = 0;
    *(uint64_u *)&local_108[8] = 0xeee0a2b6;
    *(uint8_t *)&local_108[16] = 1;
    *(uint128_t *)&local_108[32] = 0;
    *(uint8_t *)&local_108[48] = 0;
    *(uint64_u *)local_c8 = 0xffffffff0001ffff;
    *(uint32_u *)&local_c8[8] = 0;
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_1405295a0(v2)));
    if (v3 == 0) {
        a1->f0x4bf_8 = 1;
        return;
    }
    v4 = (void *)(v3 + 1200);
    if ((uint8_t)sub_1417e1f70(v4, local_108) == 0) {
        a1->f0x4bf_8 = 1;
        return;
    }
    v5 = *(uint32_u *)&local_c8[12];
    local_140 = 0;
    v6 = (struct s_14348f390_33 *)sub_144d9f7c0(v2);
    if (v6 == NULL) {
        a1->f0x4bf_8 = 1;
        return;
    }
    v7 = (struct s_14348f390_34 *)v6->f0x6e70_64;
    if (v7 == NULL) {
        a1->f0x4bf_8 = 1;
        return;
    }
    *(uint32_u *)local_138 = v5;
    *(ptr_u *)local_128 = local_138;
    *(ptr_u *)&local_138[8] = &local_140;
    *(ptr_u *)&local_128[8] = (void *)sub_143492480;
    *(ptr_u *)&local_128[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_128[24] = (void *)sub_140004380;
    sub_144ecfc10(v7->f0x14_32, ((void *)(v7->f0x18_64)), ((struct s_144ecfc10_2 *)(local_128)));
    v8 = (struct s_1442ebff0_0 *)local_140;
    if (v8 != NULL) {
        *(uint8_t *)&local_108[15] = 1;
        v9 = ((uint64_t)(sub_1405295a0(v1->f0x9c_32)));
        if (v9 != 0) {
            sub_1440e0890(((void *)(v9 + 1200)), local_108);
        }
        sub_1442ebff0(v8, ((struct s_1442ebff0_1 *)(local_108)));
    }
    a1->f0x4bf_8 = 1;
    return;
}

void sub_14348f500(struct class_146411980 *a1)
{
    struct s_14348f500_33 *v1;

    v1 = (struct s_14348f500_33 *)sub_1405295a0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((v1->f0x5c8_8 & 1) != 0) {
            if ((uint8_t)sub_141a2e050(v1, ((struct class_1463ca1c0 *)(a1))) != 0) {
                return;
            }
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
}

void sub_14348f550(struct class_146411980 *a1)
{
    struct s_14348f550_32 *v1;
    uint64_t v2;
    struct s_14348f550_33 *v3;
    uint32_t v4;
    struct s_14348f550_34 *v5;
    bool v6;

    v1 = (struct s_14348f550_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        v2 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v3 = (struct s_14348f550_33 *)a1->f0x10_64;
    if ((uint32_t)(((int32_t)(v1->f0xd0_32 << 21) >> 21) - 62) <= 2) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 148))(v1)   == 0) {
            sub_140df5050(a1, v3, 0, 0, 0);
        } else {
            sub_143490040(a1);
        }
    }
    if ((v1->f0xc0_8 & 2) != 0) {
        v2 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_14348f550_34 *)sub_144d9f7c0(v4);
    v6 = v5 == NULL;
    if (!v6 && v5->f0x1bd0_32 == 1) {
        v2 = 13;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140df3570(v4) == 0), 1)) {
        sub_140df4490(a1);
        if (!v6) {
            sub_1450a1490(v5, 1); return;
        }
    } else {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    return;
}

void sub_14348f640(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return;
    }
    sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x95848257); return;
}

void sub_14348f670(struct class_146411980 *a1)
{
    struct s_14348f670_32 *v1;
    uint64_t v2;
    uint8_t local_20[24];

    v1 = (struct s_14348f670_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
        *(uint64_u *)local_20 = 0x7f7fffff3f800000;
        *(uint64_u *)&local_20[8] = 0xbf800000;
        *(uint64_u *)&local_20[16] = 0xffffffff;
        if (v2 != 0) {
            if (__builtin_expect(!!((uint8_t)sub_141bee2f0(((struct s_14049c3c0_0 *)(v2 + 7120)), ((struct s_140001830_35 *)(local_20))) != 0), 0)) {
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1458d6da0(((struct s_140001830_35 *)(local_20))))), 0); return;
            }
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
}

void sub_14348f6f0(struct class_146411980 *a1)
{
    sub_140df5050(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, 0, 0);
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
}

void sub_14348f730(struct class_146411980 *a1)
{
    struct s_14348f730_32 *v1;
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
            ((struct class_14640f330 *)((struct class_14640f330 *)v10))->ctor();
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_14348f7e0(struct class_146411980 *a1)
{
    sub_143490040(a1);
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 28) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
}

void sub_14348f820(struct class_146411980 *a1)
{
    struct s_14348f820_32 *v1;
    struct s_14348f820_33 *v2;
    struct s_14348f820_34 *v3, *v5, *v6;
    void *v4, *v15, *v16;
    struct s_14348f820_35 *v7;
    uint64_t v8, v9, v10, v11, v14;
    bool v12;
    uint32_t v13;
    uint8_t local_78[88];

    v1 = (struct s_14348f820_32 *)a1->f0x10_64;
    v2 = (struct s_14348f820_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = NULL;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
        v4 = (void *)v3->f0x30_64;
        v1 = (struct s_14348f820_32 *)a1->f0x10_64;
    } else {
        v5 = (struct s_14348f820_34 *)v2->f0x1710_64;
        if (v5 == NULL) {
            v6 = NULL;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
            v4 = (void *)v6->f0x30_64;
            v1 = (struct s_14348f820_32 *)a1->f0x10_64;
        } else {
            v4 = (void *)v5->f0x30_64;
            if ((uint8_t)sub_140df3550(v4) == 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
                v4 = (void *)v5->f0x30_64;
                v1 = (struct s_14348f820_32 *)a1->f0x10_64;
            }
        }
    }
    sub_1440e4670(v4, ((struct s_14019c630_33 *)(local_78)));
    if ((uint8_t)sub_143484a60(v1, ((struct s_140196dd0_0 *)(local_78))) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (v8 == v11) {
            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v14 = v7->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v16);
            }
            ((struct class_1464106a0 *)((struct class_1464106a0 *)v16))->ctor(local_78);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0); return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}

void sub_14348f950(struct class_146411980 *a1)
{
    uint64_t v1, v11, v12;
    uint32_t v2, v4;
    struct s_144eea800_0 *v3;
    struct s_14348f950_33 *v5;
    void *v6, *v8;
    uint128_t v7, v9, v10;
    uint64_t local_30;

    sub_143490040(a1);
    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_144eea800_0 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = (struct s_14348f950_33 *)sub_144da6540(v2);
        if (v5 != NULL) {
            v6 = (void *)v5->f0x10b8_64;
            if (v6 != NULL) {
                sub_1409628c0(((struct s_1409622f0_0 *)(a1)), ((struct s_140196350_32 *)(&local_30)));
                v7 = local_30;
                v8 = ((char *)(v6)) + 3288;
                v9 = v_fmul32x4(v7, v7);
                ((void (*)(FD_ANYARGS))sub_140b400e0)(v8, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))))), 0, 32),   &v10);
                sub_1409c7a00(((struct s_140030d60_0 *)(((char *)((void *)v3)) + 5296)), v10);
            }
        }
        sub_140df3e60(a1, v3);
        sub_1450a1490(v3, 1);
        v4 = *(uint32_u *)v1;
    }
    v11 = ((uint64_t)(sub_144da6540(v4)));
    if (v11 != 0) {
        if ((uint8_t)sub_142026490(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
            sub_141faebf0(((struct s_140df5050_82 *)(v11 + 160)));
        }
    }
    sub_140df4490(a1);
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 27) != 0) {
        v12 = 0;
    } else {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140df3570)(*(uint32_u *)v1, 0)   == 0) {
            return;
        }
        v12 = 14;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v12); return;
}

void sub_14348fa90(struct class_146411980 *a1)
{
    struct s_14348fa90_32 *v1;
    uint32_t v2, v5, v10, v12;
    struct s_14348fa90_33 *v3;
    struct s_14348fa90_34 *v4;
    struct s_14348fa90_35 *v6;
    struct s_14348fa90_36 *v7;
    void *v8;
    struct s_14348fa90_37 *v9;
    struct s_14348fa90_38 *v11;
    uint8_t local_380[864];

    v1 = (struct s_14348fa90_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14348fa90_33 *)sub_1450bd950(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14348fa90_34 *)v3->f0x2148_64;
    if (v4 == NULL) {
        v5 = v2;
    } else {
        v4->f0x30754_64 = 0;
        v5 = v1->f0x9c_32;
    }
    v6 = (struct s_14348fa90_35 *)sub_144d9f7c0(v5);
    if (v6 != NULL) {
        v6->f0x176_8 = v6->f0x176_8 & 0xf7;
    }
    v7 = (struct s_14348fa90_36 *)a1->f0x20_64;
    if (((v7 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v7->f0xd0_32 & 0x7ff) != 26) {
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_4(47, 0xffffffff, 0);
        v8 = (void *)sub_144dd79f0(v1->f0x9c_32);
        v9 = (struct s_14348fa90_37 *)sub_1411e4b80(v8, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct class_14641c458 *)(local_380)), 0);
        if (v9 == NULL) {
            sub_144ea5550(((struct s_1401bd0b0_0 *)(((char *)((void *)v3)) + 8528)));
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
        } else {
            if ((v9->f0xd0_32 & 0x7ff) != 26) {
                sub_144ea5550(((struct s_1401bd0b0_0 *)(((char *)((void *)v3)) + 8528)));
            } else if ((uint8_t)sub_144ddb170(v3->f0x2150_16) == 0) {
                sub_144ea5550(((struct s_1401bd0b0_0 *)(((char *)((void *)v3)) + 8528)));
            } else {
                sub_140426f90(((struct s_1401bd0b0_0 *)(((char *)((void *)v9)) + 1488)), ((char *)((void *)v3)) + 8528);
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), v9, 0);
            if ((a1->f0xd0_32 & 0xfe000000) == 0xc000000) {
                sub_1409981c0(((struct s_1402bbcf0_0 *)(((char *)(sub_144d9f7c0(v1->f0x9c_32))) + 8144)), 0);
            }
        }
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
    } else {
        sub_144ea5550(((struct s_1401bd0b0_0 *)(((char *)((void *)v3)) + 8528)));
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    }
    v10 = v1->f0x9c_32;
    v11 = (struct s_14348fa90_38 *)sub_144fa1860(v10);
    if (v11 == NULL) {
        v12 = v10;
    } else {
        v11->f0xe4e_8 = v11->f0xe4e_8 & 0xef;
        v12 = v1->f0x9c_32;
    }
    if ((uint8_t)sub_144da28f0(v12) != 0) {
        sub_1426393f0(1);
    }
    return;
}

void sub_14348fc50(struct class_146411980 *a1)
{
    struct s_14348fc50_32 *v1;
    uint32_t v2, v5, v7, v10;
    struct s_14348fc50_33 *v3;
    bool v4;
    uint64_t v6, v20, v21;
    struct s_14348fc50_34 *v8;
    struct s_14348fc50_35 *v9;
    struct s_14348fc50_36 *v11, *v25;
    struct s_140e76d90_0 *v12;
    struct s_14348fc50_37 *v13;
    struct s_14348fc50_38 *v14;
    struct s_14348fc50_39 *v15;
    struct s_14073f790_0 *v16;
    struct s_1416db5a0_1 *v17;
    struct s_14348fc50_40 *v18;
    uint8_t v19, v30;
    uint128_t v22, v23, v24, v27, v31;
    struct s_140e76d90_0 *v26;
    struct s_14348fc50_41 *v28;
    struct s_14348fc50_42 *v29;
    uint8_t local_70[16];
    uint8_t local_60[8];

    sub_140df3590(*(uint32_u *)(a1->f0x10_64 + 156));
    sub_143490040(a1);
    v1 = (struct s_14348fc50_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14348fc50_33 *)sub_144d9f7c0(v2);
    v4 = v3 == NULL;
    if (v4) {
        v5 = v2;
    } else {
        if ((uint8_t)sub_143490310(v1) != 0 && v3->f0x1bd0_32 == 1) {
            v6 = 13;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
        }
        v7 = v1->f0x9c_32;
        v8 = (struct s_14348fc50_34 *)sub_144fa1860(v7);
        if (v8 == NULL) {
            v5 = v7;
        } else {
            if ((uint8_t)sub_140df35c0(v1, v3, v8->f0xe40_64) != 0) {
                v6 = 1;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
            }
            v5 = v1->f0x9c_32;
        }
    }
    v9 = (struct s_14348fc50_35 *)sub_144dd7540(v5);
    if (v9 != NULL) {
        v10 = v9->f0x38_32;
        if (((uint8_t)v10 & 0xa0) != 0) {
            v6 = 0;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
        }
        if (((v10 & 0x200) | (v9->f0x10_32 & 0x200000)) != 0) {
            v6 = 0;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
        }
    }
    if ((uint8_t)sub_144eb1320(v5) != 0) {
        v6 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
    }
    v11 = (struct s_14348fc50_36 *)a1->f0x20_64;
    if (((v11 == NULL) | (a1->f0x68_32 == 0)) == 0 && ((v11->f0xc0_8 & 2) != 0 || (v11->f0xd0_32 & 0x7ff) != 26)) {
        if ((uint8_t)sub_140df3570(v5) != 0) {
            v6 = 14;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
        }
        if (v4 || (v3->f0x176_8 & 0x40) == 0) {
            v6 = 0;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
        }
        v12 = (struct s_140e76d90_0 *)VCALL(v11, 52)(v11);
        if (v12 == NULL) {
            v6 = 0;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
        }
        sub_140e76d90(v12, ((struct s_14055a920_0 *)(local_70)));
        a1->f0x108_64 = *(uint64_u *)local_70;
        a1->f0x110_64 = *(uint64_u *)&local_70[8];
        v6 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
    }
    sub_140bf8e50(v1, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
    v13 = (struct s_14348fc50_37 *)sub_144da6540(v1->f0x9c_32);
    if (v13 != NULL) {
        v14 = (struct s_14348fc50_38 *)v13->f0x10c0_64;
        if (v14 != NULL) {
            v15 = (struct s_14348fc50_39 *)v14->f0x10_64;
            if (v15 != NULL) {
                v16 = (struct s_14073f790_0 *)v15->f0x18_64;
                v17 = (struct s_1416db5a0_1 *)sub_141549ce0(v16);
                v18 = (struct s_14348fc50_40 *)sub_1403744e0(v15);
                if (v17 == NULL) {
                    v19 = 0;
                } else {
                    v20 = sub_1416db5a0(v1, v17);
                    v16 = (struct s_14073f790_0 *)v15->f0x18_64;
                    v19 = (uint8_t)v20 ^ 1;
                }
                v21 = sub_141da5030(v16);
                if (v19 != 0 || (uint8_t)v21 == 0 || v18->f0xb0_8 == 2) {
                    ((uint128_t (*)(FD_ANYARGS))sub_140be3610)(v1, 0,   &v22);
                    v23 = cosf(v22);
                    v24 = sinf(v22);
                    v25 = (struct s_14348fc50_36 *)a1->f0x20_64;
                    v26 = (struct s_140e76d90_0 *)VCALL(v25, 52)(v25, u128(0x8000000080000000, 0x8000000080000000));
                    sub_140e76d90(v26, ((struct s_14055a920_0 *)(local_70)));
                    *(uint32_u *)local_60 = (uint32_t)v24 ^ 0x80000000;
                    v27 = *(uint32_u *)local_70;
                    *(uint32_u *)&local_60[4] = v23;
                    sub_141424310(((struct s_140003340_0 *)(v15)), ((struct s_141424310_1 *)(local_70)), v27, local_60, 0);
                    if ((*(uint8_t *)&local_70[8] & 1) != 0) {
                        sub_1409c7a60(((struct s_140341340_1 *)(((char *)((void *)a1)) + 264)), *(uint32_u *)&local_70[4]);
                    }
                }
            }
        }
    }
    v28 = (struct s_14348fc50_41 *)sub_144da6540(v1->f0x9c_32);
    if (v28 == NULL) {
        return;
    }
    v29 = (struct s_14348fc50_42 *)v28->f0x1130_64;
    if (v29 == NULL) {
        return;
    }
    VCALL(v29, 2)(v29);
    v30 = v29->f0xa8_8;
    if ((v30 & 8) != 0) {
        v31 = v29->f0x8c_32;
    } else {
        if ((v30 & 4) == 0) {
            return;
        }
        v31 = v29->f0x70_64;
    }
    sub_1409c7a60(((struct s_140341340_1 *)(((char *)((void *)a1)) + 264)), v31); return;
}

void sub_14348ffa0(struct class_146411980 *a1)
{
    struct s_14348ffa0_32 *v1;
    uint32_t v2, v4;
    struct s_14348ffa0_33 *v3;
    struct s_14348ffa0_34 *v5;
    void *v6;

    v1 = (struct s_14348ffa0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
        sub_1426393f0(0);
        v1 = (struct s_14348ffa0_32 *)a1->f0x10_64;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14348ffa0_33 *)sub_1450bd950(v2);
    if (v3 == NULL) {
        v4 = v2;
        sub_141a43870(v4); return;
    }
    v5 = (struct s_14348ffa0_34 *)v3->f0x2148_64;
    if (v5 != NULL) {
        v6 = ((char *)((void *)v5)) + 0x30740;
        if ((uint64_t)v5 != 0x14aac3858) {
            *(uint64_u *)v6 = *(uint64_u *)&g_14aaf3f98;
            v5->f0x30748_64 = *(uint64_u *)&g_14aaf3fa0;
            v5 = (struct s_14348ffa0_34 *)v3->f0x2148_64;
        }
    }
    sub_1439aa780(v5);
    v4 = *(uint32_u *)(a1->f0x10_64 + 156);
    sub_141a43870(v4); return;
}

int32_t sub_143490040(struct class_146411980 *a1)
{
    struct s_143490040_32 *v1;
    uint128_t v2, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v31, v34;
    float v3, v4, v5, v28, v29, v30, v32;
    uint64_t v9;
    void *v33;
    uint8_t local_a0[8];
    uint128_t local_98;

    v1 = (struct s_143490040_32 *)a1->f0x10_64;
    ((uint128_t (*)(FD_ANYARGS))sub_140be3610)(v1, 1,   &v2);
    sub_1409628c0(((struct s_1409622f0_0 *)(a1)), ((struct s_140196350_32 *)(local_a0)));
    v3 = *(float_u *)local_a0;
    v4 = *(float_u *)&local_a0[4];
    v5 = f32_min_x86(1.0f, f32_sqrt(f32_fma(v4, v4, v3 * v3)));
    v6 = insert128(0x3f800000, as_u32(v5), 0, 32);
    if (!(1.1920929e-7f > v5)) {
        v7 = (uint128_t)as_u32(v3);
        v8 = (uint128_t)as_u32(v4);
    } else {
        v9 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
        v10 = (uint32_t)v2;
        sub_144fb81a0(((struct s_140030e40_0 *)(sub_145033e90(((void *)(v9))))), &local_98, 1);
        v11 = local_98;
        v12 = (uint128_t)as_u32(as_f32((uint32_t)v2) * -0.63661975f);
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = (v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v15 = v_ftosi_rtz32x4(v_fadd32x4(v13, v14));
        v16 = v_sitof32x4(v15);
        v17 = v15 & u128(0x100000001, 0x100000001);
        v18 = v_fmuladd32x4(v16, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
        v19 = v_fmul32x4(v18, v18);
        v20 = v_fmuladd32x4(v_fmul32x4(v18, v19), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v18);
        v21 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v22 = v_select32x4(v_eq32x4(v17, 0), v20, v21);
        v23 = v_select32x4(v_sub32x4(0, v17), v20, v21);
        v24 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v15, v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)), v11);
        v25 = v_fmul32x4(v_select32x4(v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000)), v11);
        v26 = (uint32_t)v24;
        v27 = v_fsub32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v25);
        v7 = v_shuffle32x4(v27, v27, 1, 1, 3, 3);
        v8 = insert128(v25, as_u32(as_f32((uint32_t)v25) + as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3))), 0, 32);
    }
    v28 = as_f32((uint32_t)as_u128(atan2f(v7 ^ u128(0x8000000080000000, 0x8000000080000000), v8)));
    a1->f0x490_f32 = v28;
    v29 = v28 + as_f32((uint32_t)v2);
    a1->f0x494_f32 = v5;
    v30 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v29), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v31 = fmodf(v30 + v29, 6.2831855f);
    v32 = as_f32((uint32_t)v31) - v30;
    v33 = ((char *)((void *)a1)) + 696;
    v34 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(v32 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v31, as_u32(v32), 0, 32));
    sub_143203260(((struct s_140df7910_0 *)(v33)), v34, v6);
    return sub_140df7a30(((struct s_140df7910_0 *)(v33)), v34, a1->f0x351_8);
}

int32_t sub_143490310(struct s_1453932c0_0 *a1)
{
    struct s_143490310_32 *v1;

    v1 = (struct s_143490310_32 *)sub_1453932c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_143490340(((struct s_1400016d0_33 *)(v1->f0x10_64)), v1->f0xd0_32);
}

int32_t sub_143490340(struct s_1452c44c0_0 *a1, uint32_t a2)
{
    return sub_143490350(a1, (uint32_t)((int32_t)(a2 << 7) >> 25));
}

int32_t sub_143490350(struct s_1452c44c0_0 *a1, uint32_t a2)
{
    if (a2 - 5 < 3) {
        return sub_143490360(a1);
    }
    return 0;
}

int32_t sub_143490360(struct s_1452c44c0_0 *a1)
{
    return sub_143ade8b0(((struct s_14004d4a0_0 *)(sub_143490380(a1))));
}

uint64_t sub_143490380(struct s_1452c44c0_0 *a1)
{
    return sub_1452c44c0(a1);
}

void sub_143490390(struct s_143490390_0 *a1)
{
    uint32_t v1, v5, v6, v7;
    struct s_141971180_0 *v2;
    struct s_143490390_32 *v3;
    struct s_1440f7b60_0 *v4;
    uint128_t v8;
    uint8_t local_3c[4];
    uint8_t local_38[16];

    v1 = a1->f0x9c_32;
    v2 = (struct s_141971180_0 *)sub_1450dbe50(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143490390_32 *)sub_144da6540(v1);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_1440f7b60_0 *)v3->f0x10b8_64;
    }
    v5 = *(uint32_u *)&g_14a02e1d4;
    v6 = (uint32_t)sub_14074f3b0(a1);
    if (v6 > 3 || v6 == 1) {
        v7 = 0;
    } else if (v4 == NULL) {
        v7 = 0;
    } else {
        v7 = (uint32_t)sub_1440f7b60(v4, v5, 0xffffffff);
    }
    sub_140c96fd0(((struct s_140341340_1 *)(local_38)), a1);
    v8 = as_u128(sub_142db1fd0(v2, sub_144e2d5a0(((struct s_140341340_1 *)(local_38)), a1, local_3c, 0, 0), v7)) ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_141971180(v2, insert128(v8, as_u32(as_f32((uint32_t)v8) * *(float_u *)&g_14abbef4c), 0, 32), 0);
    sub_142db2490(v2); return;
}

void sub_143490480(struct class_146411980 *a1, struct s_143490480_1 *a2, uint128_t a3, uint128_t a4)
{
    struct s_143490480_32 *v1;
    uint32_t v2, v20;
    struct s_143490480_33 *v3;
    struct s_143490480_34 *v4;
    struct s_144eea800_0 *v5;
    struct s_143490480_35 *v6;
    int8_t v7, v9, v10;
    uint64_t v8, v26, v27;
    uint128_t v11, v13, v16, v18, v19, v30;
    float v12, v14, v15, v17, v23, v29, v31;
    struct s_143490480_36 *v21;
    int32_t v22;
    struct s_143490480_38 *v24;
    void *v25;
    struct s_143490480_39 *v28;
    uint8_t local_8c[4];

    v1 = (struct s_143490480_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_143490480_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_143490480_34 *)v3->f0x10b8_64;
    }
    v5 = (struct s_144eea800_0 *)sub_144d9f7c0(v2);
    v6 = (struct s_143490480_35 *)sub_144edcaf0(v5);
    a2->f0x0_64 = v6->f0x0_64;
    a2->f0x8_64 = v6->f0x8_64;
    v7 = v4->f0xe3b_8;
    if (v7 != 1) {
        v8 = sub_140b8d4a0(v1, ((uint64_t)(a2)), a4, ((struct s_140b8d4a0_3 *)(a1)));
        sub_1404d85c0(v1);
        v9 = (uint8_t)sub_14347e3d0(v1, __noarg, a4, ((struct s_140b8d4a0_3 *)(a1)));
        a1->f0x5f4_8 = v9;
        if (__builtin_expect(!!((uint8_t)v8 == 0), 1)) {
            if ((uint8_t)sub_1434912f0(a4) == 0) {
                if (v9 == 0) {
                    if ((uint8_t)sub_14347e2c0(v1, __noarg, a1) == 0) {
                        sub_1434917c0(a1, a3, a4, a2);
                    } else {
                        sub_1434916e0(a1, a4, a2);
                    }
                } else {
                    sub_143491440(a1, a3, a4, a2);
                }
            } else {
                sub_143491300(a1, a4, a2);
            }
        } else {
            sub_1434910f0(a1, a3, a4, a2);
        }
        v10 = (uint8_t)v8 ^ 1;
    } else {
        sub_1409c7a60(a2, f32_max_x86(v4->f0xe40_f32, 0.0f));
        v10 = 1;
    }
    if (a1->f0x4bd_8 == 1 && a1->f0x4be_8 == 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_140be3610)(v1, 1,   &v11);
        v12 = as_f32((uint32_t)v11) + as_f32((uint32_t)a3);
        v13 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12 + 3.1415927f), insert128(v11, as_u32(v12), 0, 32), insert128(v11, as_u32(v12 + 6.2831855f), 0, 32)), insert128(v11, as_u32(v12 + -6.2831855f), 0, 32));
        if (a1->f0x4bc_8 != 1) {
            if (as_f32((uint32_t)v13) > a1->f0x4b8_f32) {
                sub_1409c7a60(a2, 0.0);
            } else if (a1->f0x4b4_f32 > as_f32((uint32_t)v13)) {
                sub_1409c7a60(a2, 0.0);
            }
        } else {
            v14 = as_f32((uint32_t)v13) - as_f32((uint32_t)sub_140440d80(v1));
            v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v16 = fmodf(v15 + v14, 6.2831855f);
            v17 = as_f32((uint32_t)v16) - v15;
            v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
            v19 = (uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v18));
            if (as_f32((uint32_t)v_select32x4(v19, v18, insert128(v18, as_u32(as_f32((uint32_t)v18) + 6.2831855f), 0, 32))) > a1->f0x4b8_f32) {
                if (as_f32((uint32_t)((uint128_t)a1->f0x4b4_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32((uint32_t)(v_select32x4(v19, insert128(v18, as_u32(as_f32((uint32_t)v18) + -6.2831855f), 0, 32), v18) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    sub_1409c7a60(a2, 0.0);
                }
            }
        }
    }
    if (v10 != 0) {
        a1->f0x5d8_32 = 0x40001062;
        a1->f0x5d0_32 = 0x40001062;
        a1->f0x5c0_64 = 0x40001062;
    }
    if (v7 != 0) {
        a1->f0x5f0_32 = 0xffffffff;
        a1->f0x584_32 = 0xffffffff;
        a1->f0x240_32 = 0xffffffff;
        a1->f0x58c_32 = 0xffffffff;
        a1->f0x594_32 = 0xffffffff;
        a1->f0x5e4_8 = 0;
        a1->f0x5b8_32 = a4;
        a1->f0x5a8_32 = a4;
        a1->f0x5ac_32 = 0;
    }
    v20 = v1->f0x9c_32;
    v21 = (struct s_143490480_36 *)sub_1450dbe50(v20);
    if (v21 != NULL) {
        if ((v21->f0x10_8 & 1) == 0 && (v21->f0x14_8 & 1) == 0) {
            v22 = v21->f0xc0_32;
            if (v22 < 0) goto L_b46;
            if ((uint8_t)sub_1407caee0(v21->f0xbc_32, (uint32_t)v22) != 0) goto L_b46;
        }
        v23 = *(float_u *)(((char *)(sub_144df8430(v21))) + 64);
        if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v23) ^ u128(0x8000000080000000, 0x8000000080000000))), v23)) {
            v24 = (struct s_143490480_38 *)sub_144da6540(v20);
            if (v24 == NULL) {
                v25 = NULL;
            } else {
                v25 = (void *)v24->f0x10c0_64;
            }
            v26 = sub_1434910d0(v1);
            sub_14347e980(v1);
            if ((uint8_t)v26 == 0) {
                v27 = sub_14347eb00(v1, 0xffffffff);
            } else {
                v27 = sub_143491910(v1);
            }
            if (__builtin_expect(!!((uint8_t)v27 != 0), 0)) {
                sub_1457e62f0(v21, 0xffffffff);
            } else if (v25 != NULL && *(uint8_t *)(((char *)(v25)) + 44) == 1 && (*(uint8_t *)(((char *)(v25)) + 72) & 1) == 0) {
                if ((uint8_t)sub_144eea720(v5, 1, 0) != 0) {
                    sub_1457e62f0(v21, 0xffffffff);
                }
            }
        }
    }
L_b46:
    v28 = (struct s_143490480_39 *)sub_14504fd60(v1->f0x9c_32);
    if (v28 != NULL) {
        v29 = v28->f0x5c_f32;
        if (v29 != 1.0f) {
            v30 = sub_144e2d5a0(a2, v1, local_8c, 2, 0);
            v31 = as_f32((uint32_t)v30) * v28->f0x5c_f32;
            a2->f0x8_64 = 0x500000002;
            a2->f0x0_f32 = v31;
        }
    }
    return;
}

float sub_143490920(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 2;
    if (v1 > 2) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_146418910 + ((uint64_t)v1 << 2));
    }
    return as_f32(v2);
}

uint128_t sub_143490940(struct class_146411980 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1, v2, v4, v5, v6, v8, v12;
    float v3, v7, v9, v10, v11, v13;

    v1 = atan2f(a2 ^ u128(0x8000000080000000, 0x8000000080000000), a3);
    v2 = sub_142fd99e0(((struct s_1411f55a0_0 *)(((char *)((void *)a1)) + 880)));
    v3 = as_f32((uint32_t)v2) + as_f32((uint32_t)v1);
    if (a1->f0x4bd_8 == 1) {
        if (a1->f0x4bc_8 == 1) {
            v4 = a1->f0x4b8_32;
            v5 = a1->f0x4b4_32;
            a1->f0x4bc_16 = 0;
            a1->f0x4b4_64 = 0;
            goto L_b5;
        }
    }
    if (a1->f0x4c0_8 == 1) {
        v4 = a1->f0x4b0_32;
        v5 = a1->f0x4ac_32;
    L_b5:
        v3 = as_f32((uint32_t)v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v3 < as_f32((uint32_t)v5)), 0, 32), v5, insert128(v4, as_u32(f32_min_x86(as_f32((uint32_t)v4), v3)), 0, 32)));
    }
    ((uint128_t (*)(FD_ANYARGS))sub_140be3610)(a1->f0x10_64, 1,   &v6);
    v7 = as_f32((uint32_t)v6) + v3;
    v8 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7 + 3.1415927f), insert128(v6, as_u32(v7), 0, 32), insert128(v6, as_u32(v7 + 6.2831855f), 0, 32)), insert128(v6, as_u32(v7 + -6.2831855f), 0, 32));
    if (a1->f0x4bd_8 != 1) {
        if (__builtin_expect(!!(a1->f0x4c0_8 == 0), 0)) {
            return sub_144fb8420(v8, a1->f0x4ac_32, a1->f0x4b0_32);
        }
    } else {
        v9 = a1->f0x4b4_f32;
        v10 = as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < v9), 0, 32), (uint128_t)as_u32(v9), (uint128_t)as_u32(f32_min_x86(a1->f0x4b8_f32, as_f32((uint32_t)v8)))));
        v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v12 = fmodf(v11 + v10, 6.2831855f);
        v13 = as_f32((uint32_t)v12) - v11;
        a1->f0x4bc_16 = 0;
        a1->f0x4b4_64 = 0;
        v8 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32));
    }
    return v8;
}

uint128_t sub_143490af0(struct s_143490af0_0 *a1, uint128_t a2)
{
    struct s_143490af0_32 *v1;
    float v2, v12, v13, v15, v17, v18, v19, v20, v23, v24, v25, v28;
    struct s_143490af0_33 *v3;
    uint32_t v4;
    uint8_t v5;
    bool v6;
    void *v7, *v9;
    uint64_t v8, v10;
    uint128_t v11, v14, v16, v21, v22, v26, v27;
    uint8_t local_7c[4];

    v1 = (struct s_143490af0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0.25f;
    } else {
        v3 = (struct s_143490af0_33 *)sub_144edcaf0(v1);
        v4 = v3->f0xc_32;
        if (v4 > 4) {
            v5 = (uint8_t)sub_140a422f0(sub_144e2d5a0(v3, ((struct s_1400016d0_33 *)(v1->f0x8_64 & 0xfffffffffffffff0)), local_7c, 0, 0));
            v6 = v5 == 3;
            if (v5 == 4) {
                v2 = 0.17f;
            } else {
                v7 = (void *)&g_146171308;
                v8 = v6;
                v2 = *(float_u *)(((char *)(v7)) + (v8 << 2));
            }
        } else {
            v9 = (void *)&g_14641891c;
            v10 = v4;
            v2 = *(float_u *)(((char *)(v9)) + (v10 << 2));
        }
    }
    ((uint128_t (*)(FD_ANYARGS))sub_140be3610)(a1, 1,   &v11);
    v12 = as_f32((uint32_t)v11) - as_f32((uint32_t)a2);
    v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v14 = fmodf(v13 + v12, 6.2831855f);
    v15 = as_f32((uint32_t)v14) - v13;
    v16 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32));
    if (__builtin_expect(!!(-3.1415927f >= v15), 1)) {
        v17 = 3.1415927f;
    } else {
        v17 = as_f32(as_u32(v15) & 0x7fffffff);
    }
    if (!(v2 > v17)) {
        v18 = 3.1415927f - v2;
        if (!(v17 > v18)) {
            return a2;
        }
        v19 = (v18 - v17) / v2 + 1.0f;
        v20 = f32_fma(v19 * (v19 * v19), v2 * as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) == 0.0f), 0, 32) & 0x3f800000)), as_f32((uint32_t)v11) + 3.1415927f);
        v21 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v22 = insert128(v21, as_u32(as_f32((uint32_t)v21) + v20), 0, 32);
        v23 = as_f32((uint32_t)v21);
    } else {
        v24 = v17 / v2;
        v25 = f32_fma(-as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) == 0.0f), 0, 32) & 0x3f800000)), v2 * (v24 * (v24 * v24)), as_f32((uint32_t)v11));
        v26 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v25), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v22 = insert128(v26, as_u32(as_f32((uint32_t)v26) + v25), 0, 32);
        v23 = as_f32((uint32_t)v26);
    }
    v27 = fmodf(v22, 6.2831855f);
    v28 = as_f32((uint32_t)v27) - v23;
    a2 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v28 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v27, as_u32(v28), 0, 32));
    return a2;
}

uint128_t sub_143490d40(struct s_143490d40_0 *a1, uint128_t a2)
{
    struct s_143490d40_32 *v1;
    uint32_t v2;
    uint128_t v3, v6, v7, v10, v11, v12;
    float v4, v8, v9;
    void *v5;
    uint128_t local_68;

    v1 = (struct s_143490d40_32 *)sub_144ecfea0(a1);
    local_68 = *(uint128_t *)v1;
    v2 = v1->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v2, 1,   &v3);
    v4 = as_f32((uint32_t)a2) - as_f32((uint32_t)v3);
    v5 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v6 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v4 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4 + 3.1415927f), insert128(a2, as_u32(v4), 0, 32), insert128(a2, as_u32(v4 + 6.2831855f), 0, 32)), insert128(a2, as_u32(v4 + -6.2831855f), 0, 32));
    if (v5 == NULL) {
        v7 = 0x3e4ccccd;
    } else if ((uint8_t)sub_1401f16c0(((struct s_1400016d0_33 *)(v5))) != 0) {
        v7 = 0;
    } else {
        v7 = 0x3e4ccccd;
    }
    v8 = as_f32((uint32_t)v6 & 0x7fffffff);
    if (0.2f > v8) {
        return v3;
    }
    if (!(1.4f > v8)) {
        if (1.7f > v8) {
            v9 = 1.0f;
            v10 = insert128(v7, as_u32(f32_min_x86(as_f32((uint32_t)v7) * v9, v8)), 0, 32);
            v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v6)), v10, v10 ^ u128(0x8000000080000000, 0x8000000080000000));
            return insert128(v11, as_u32(as_f32((uint32_t)v11) + as_f32((uint32_t)v3)), 0, 32);
        }
        if (!(2.9f > v8)) {
            return v3;
        }
        v12 = insert128(0xbf555555, as_u32(f32_fma(f32_min_x86(2.9f, v8), -0.8333333f, 2.4166665f)), 0, 32);
    } else {
        v12 = insert128(0x3f555556, as_u32(f32_fma(f32_min_x86(1.4f, v8), 0.8333334f, -0.16666667f)), 0, 32);
    }
    v9 = as_f32((uint32_t)sub_14528ef00(((void *)(*(uint64_u *)&g_149aae578)), 9, v12));
    v10 = insert128(v7, as_u32(f32_min_x86(as_f32((uint32_t)v7) * v9, v8)), 0, 32);
    v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v6)), v10, v10 ^ u128(0x8000000080000000, 0x8000000080000000));
    return insert128(v11, as_u32(as_f32((uint32_t)v11) + as_f32((uint32_t)v3)), 0, 32);
}

void sub_143490ee0(struct class_146411980 *a1, struct s_143490ee0_1 *a2)
{
    struct s_143490ee0_32 *v1;
    struct s_143490ee0_33 *v2;
    uint64_t v3, v4;
    void *v5;
    uint128_t v6;
    struct s_143490ee0_34 *v7;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint8_t local_448[148];
    uint8_t local_2c0[24];
    uint8_t local_2a8[392];
    uint8_t local_120[216];

    v1 = (struct s_143490ee0_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143490ee0_33 *)v1->f0x10c0_64;
    if (v2 == NULL) {
        return;
    }
    local_468 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_468, &local_488);
    if (v2->f0x6c8_16 != 0) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = (void *)sub_1415a98f0(*(uint32_u *)(v2->f0x6c0_64 + v3));
            if (v5 == NULL) goto continue_b6;
            local_498 = local_488;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 22))(v5, &local_498)   == 0) goto continue_b6;
            v6 = *(uint128_t *)(v2->f0x6c0_64 + (v4 << 5) + 16);
            sub_1452a2590(((struct s_1452a2590_0 *)(local_448)));
            *(uint32_u *)&local_448[144] = 0xafbd52f8;
            local_458 = v6;
            sub_145338810(((struct s_1401013c0_1 *)(local_448)), &local_458);
            sub_14048acc0(((struct s_14048acc0_0 *)(local_2a8)), 0, 97, ((struct s_14048acc0_3 *)(local_448)), 1);
            sub_1452a2530(a2, ((char *)((void *)a1)) + 1780, ((struct s_1401013c0_1 *)(local_2a8)), 1);
            v7 = (struct s_143490ee0_34 *)sub_144d9f7c0(a2->f0x9c_32);
            if (!(v7->f0x1490_f32 > 0.0f)) {
                local_478 = v6;
                sub_141710870(((struct s_140007210_32 *)(v7)), &local_478, 1);
            }
            v2->f0x6d0_8 = 1;
            sub_1452a2430(local_120);
            sub_1452a2430(local_2c0);
            return;
        continue_b6:
            v4 = v4 + 1;
            v3 = v3 + 32;
        } while (v4 < v2->f0x6c8_16);
    }
    if (v2->f0x6d0_8 == 1) {
        sub_1411b95a0(((struct s_14010e250_0 *)(sub_1406295b0(a2->f0x9c_32))));
        v2->f0x6d0_8 = 0;
        sub_14541a710(a2->f0x9c_32, ((char *)((void *)a1)) + 1780, 0);
    }
    return;
}

int32_t sub_1434910d0(struct s_1404d85c0_0 *a1)
{
    uint32_t v1;

    v1 = ((uint32_t)(uint16_t)sub_1404d85c0(a1) & 8) >> 3;
    return v1;
}

void sub_1434910f0(struct class_146411980 *a1, uint128_t a2, uint128_t a3, struct s_1409c7a60_0 *a4)
{
    struct s_1434910f0_32 *v1;
    struct s_1434910f0_33 *v2;
    uint64_t v3, v4;
    bool v5;
    uint32_t v6;
    uint8_t v7, v8;
    uint128_t v9;
    uint32_t v10;

    v1 = (struct s_1434910f0_32 *)a1->f0x10_64;
    v2 = (struct s_1434910f0_33 *)sub_144da6540(v1->f0x9c_32);
    v2->f0x3bb_8 = 0;
    sub_142fd99d0(((struct s_1413e4060_35 *)(((char *)((void *)v2)) + 3044)));
    a1->f0x240_32 = 0xffffffff;
    a1->f0x58c_32 = 0xffffffff;
    a1->f0x5b8_32 = a3;
    a1->f0x5a8_32 = a3;
    a1->f0x5ac_32 = 0;
    a1->f0x5e5_8 = 1;
    v3 = sub_1434910d0(v1);
    ((void (*)(FD_ANYARGS))sub_14347e980)(v1,   &v4);
    v5 = (uint8_t)v3 == 0;
    if (!v5) {
        v6 = a1->f0x248_32;
        if (v6 >= 0) {
            if ((uint8_t)sub_1407caee0(a1->f0x244_32, (uint32_t)v6) == 0) goto L_b7;
        }
        v4 = sub_14527f5c0(v1, 1, 0, 1);
        if ((uint8_t)v4 != 0) goto L_b7;
    }
    if (!(as_f32((uint32_t)a3) >= *(float_u *)&g_14a02e13c)) {
        if ((int32_t)a1->f0x594_32 > -1) {
            v7 = 1;
            a1->f0x5e4_8 = v7;
            goto L_b9;
        }
        goto L_b9;
    }
L_b7:
    a1->f0x590_32 = *(uint32_u *)&g_14a02e118;
    a1->f0x594_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x5e0_32 = a2;
    v8 = 0;
    a1->f0x5e4_8 = v8;
L_b9:
    if (((uint8_t)sub_14347e990(v1) | (uint8_t)v3) != 1) {
        if ((uint8_t)sub_14347eb00(v1, 0xffffffff) == 0) goto L_b16;
    } else if (*(uint16_u *)sub_1404d8470(((struct s_1404d84a0_0 *)(((char *)((void *)a1)) + 1368)), 0) != 16 && !(as_f32((uint32_t)a3) >= *(float_u *)&g_14a02e13c)) {
        if ((int32_t)a1->f0x584_32 > -1) goto L_b16;
    }
    a1->f0x580_32 = *(uint32_u *)&g_14a02e114;
    a1->f0x584_32 = *(uint32_u *)&g_14abbef40;
L_b16:
    sub_143490390(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v5) {
        if (a1->f0x238_8 == 1) {
            sub_143491e10(a1);
        }
        sub_143491fe0(a1);
        sub_1434920a0(a1);
        v9 = a1->f0x5c0_32;
    } else {
        ((void (*)(FD_ANYARGS))sub_143491cc0)(a1,   &v9);
        v10 = a1->f0x5d8_32;
        a1->f0x5d0_32 = v10;
        a1->f0x5c0_32 = v10;
        a1->f0x5c4_32 = 0;
    }
    sub_1409c7a60(a4, v9);
    sub_143491990(a1, a1->f0x5a8_32, 4, a4); return;
}

int8_t sub_1434912f0(float a1)
{
    return 1e-6f > a1;
}

void sub_143491300(struct class_146411980 *a1, float a2, struct s_143491300_2 *a3)
{
    struct s_143491300_32 *v1;
    uint64_t v2, v5;
    int32_t v3, v6;
    uint8_t v4;

    a3->f0x8_64 = 1;
    a3->f0x0_32 = 0;
    v1 = (struct s_143491300_32 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_144da6540(v1->f0x9c_32)));
    *(uint8_t *)(v2 + 955) = 0;
    if ((uint8_t)sub_14347e8b0(v1) == 0) {
        v3 = a1->f0x58c_32;
        if (((v3 < 0) | (uint8_t)sub_1407caee0(a1->f0x588_32, (uint32_t)v3)) == 1) {
            if ((uint8_t)sub_1428381c0(v1, 1) == 0) {
                v4 = 0;
            } else {
                v5 = sub_14347ea10(v1);
                v4 = (uint8_t)v5 ^ 1;
            }
            if (v4 != 0 || *(uint8_t *)(v2 + 954) != 0) {
                v6 = a1->f0x280_32;
                if (v6 < 0) {
                    *(uint8_t *)(v2 + 954) = 0;
                } else if ((uint8_t)sub_1407caee0(a1->f0x27c_32, (uint32_t)v6) != 0) {
                    *(uint8_t *)(v2 + 954) = 0;
                }
            } else {
                *(uint8_t *)(v2 + 954) = 0;
            }
            *(uint8_t *)(v2 + 956) = 0;
            *(uint8_t *)(v2 + 958) = 0;
        }
    } else {
        a1->f0x588_32 = *(uint32_u *)&g_14a02e034;
        a1->f0x58c_32 = *(uint32_u *)&g_14abbef40;
    }
    sub_142fd99d0(((struct s_1413e4060_35 *)(v2 + 3044)));
    a1->f0x584_32 = 0xffffffff;
    a1->f0x240_32 = 0xffffffff;
    a1->f0x594_32 = 0xffffffff;
    a1->f0x5e4_16 = 0;
    a1->f0x5b8_32 = as_u32(a2);
    a1->f0x5a8_32 = as_u32(a2);
    a1->f0x5ac_32 = 0;
    return;
}

void sub_143491440(struct class_146411980 *a1, uint128_t a2, uint128_t a3, struct s_143491440_3 *a4)
{
    struct s_143491440_32 *v1;
    struct s_143491440_33 *v2;
    int32_t v3, v5, v9;
    uint32_t v4, v8;
    uint64_t v6, v12;
    int64_t v7;
    uint8_t v10, v11;
    uint8_t local_6c[4];
    uint8_t local_68[16];

    v1 = (struct s_143491440_32 *)a1->f0x10_64;
    v2 = (struct s_143491440_33 *)sub_144da6540(v1->f0x9c_32);
    a1->f0x58c_32 = 0xffffffff;
    v3 = a1->f0x240_32;
    if (v3 < 0) {
        v4 = *(uint32_u *)&g_14a02e030;
        a1->f0x23c_32 = v4;
        v5 = *(uint32_u *)&g_14abbef40;
        a1->f0x240_32 = v5;
        if (v5 < 0) goto L_1434914d4;
        v6 = v4;
        v7 = (uint32_t)v5;
    } else {
        v6 = a1->f0x23c_32;
        v7 = (uint32_t)v3;
    }
    if ((uint8_t)sub_1407caee0(v6, v7) == 0) {
        a1->f0x5b8_32 = a3;
        a1->f0x5a8_32 = a3;
        a1->f0x5ac_32 = 0;
    }
L_1434914d4:
    v8 = a4->f0xc_32;
    sub_140c96fd0(((struct s_140341340_1 *)(local_68)), v1);
    if (__builtin_expect(!!(!(1.501f > as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_68)), v1, local_6c, 0, 0)))), 1)) {
        v9 = a1->f0x248_32;
        if (((v9 < 0) | a1->f0x5e5_8) == 0) {
            if ((uint8_t)sub_1407caee0(a1->f0x244_32, (uint32_t)v9) == 0) goto L_b12;
        }
        if (!(as_f32((uint32_t)a3) >= *(float_u *)&g_14a02e13c)) {
            v10 = 1;
            if ((uint8_t)sub_14527f5c0(v1, 1, 0, 1) == 0) {
                if (__builtin_expect(!!((int32_t)a1->f0x594_32 > -1), 0)) {
                    a1->f0x5e4_8 = v10;
                    goto L_b14;
                }
                goto L_b14;
            }
        }
    L_b12:
        a1->f0x590_32 = *(uint32_u *)&g_14a02e118;
        a1->f0x594_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x5e0_32 = a2;
        v11 = 0;
        a1->f0x5e4_8 = v11;
    L_b14:
        if (v8 != 3) {
            if ((uint8_t)sub_14347e930(v1) == 0) {
                a1->f0x5b8_32 = a3;
                a1->f0x5a8_32 = a3;
                a1->f0x5ac_32 = 0;
                a1->f0x23c_32 = *(uint32_u *)&g_14a02e030;
                a1->f0x240_32 = *(uint32_u *)&g_14abbef40;
            }
        }
        v2->f0x3bb_8 = 0;
        if ((int32_t)a1->f0x584_32 >= 0) {
            if ((uint8_t)sub_14347e990(v1) != 0) {
                if (*(uint16_u *)sub_1404d8470(((struct s_1404d84a0_0 *)(((char *)((void *)a1)) + 1368)), 0) != 16 && !(as_f32((uint32_t)a3) >= *(float_u *)&g_14a02e13c)) {
                    v12 = 3;
                    a3 = a1->f0x5a8_32;
                    sub_143491990(a1, a3, v12, a4); return;
                }
            }
        }
        a1->f0x580_32 = *(uint32_u *)&g_14a02e114;
        a1->f0x584_32 = *(uint32_u *)&g_14abbef40;
        v12 = 3;
        a3 = a1->f0x5a8_32;
        sub_143491990(a1, a3, v12, a4); return;
    }
    a1->f0x594_32 = 0xffffffff;
    a1->f0x5e4_8 = 0;
    if (v8 - 3 > 0xfffffffd) {
        a3 = a1->f0x5a8_32;
    } else {
        a1->f0x5b8_32 = a3;
        a1->f0x5a8_32 = a3;
        a1->f0x5ac_32 = 0;
        a1->f0x23c_32 = *(uint32_u *)&g_14a02e030;
        a1->f0x240_32 = *(uint32_u *)&g_14abbef40;
    }
    v2->f0x3bb_8 = 1;
    a1->f0x584_32 = 0xffffffff;
    v12 = 2;
    sub_143491990(a1, a3, v12, a4); return;
}

void sub_1434916e0(struct class_146411980 *a1, float a2, struct s_1434916e0_2 *a3)
{
    int32_t v1, v3;
    uint32_t v2, v6, v7;
    uint64_t v4;
    int64_t v5;

    v1 = a1->f0x240_32;
    if (v1 < 0) {
        v2 = *(uint32_u *)&g_14a02e030;
        a1->f0x23c_32 = v2;
        v3 = *(uint32_u *)&g_14abbef40;
        a1->f0x240_32 = v3;
        if (v3 < 0) goto L_b5;
        v4 = v2;
        v5 = (uint32_t)v3;
    } else {
        v4 = a1->f0x23c_32;
        v5 = (uint32_t)v1;
    }
    if ((uint8_t)sub_1407caee0(v4, v5) == 0) {
        a1->f0x5b8_32 = as_u32(a2);
        a1->f0x5a8_32 = as_u32(a2);
        a1->f0x5ac_32 = 0;
    }
L_b5:
    v6 = a3->f0xc_32;
    if (v6 != 2 && v6 != 5) {
        a1->f0x5b8_32 = as_u32(a2);
        a1->f0x5a8_32 = as_u32(a2);
        a1->f0x5ac_32 = 0;
        a1->f0x23c_32 = *(uint32_u *)&g_14a02e030;
        a1->f0x240_32 = *(uint32_u *)&g_14abbef40;
    }
    v7 = (uint32_t)(uint8_t)sub_14347edc0(*(uint32_u *)(a1->f0x10_64 + 156)) | 2;
    sub_143491990(a1, a1->f0x5a8_32, v7, a3); return;
}

void sub_1434917c0(struct class_146411980 *a1, uint128_t a2, uint128_t a3, struct s_1434917c0_3 *a4)
{
    struct s_1434917c0_32 *v1;
    struct s_1434917c0_33 *v2;
    int32_t v3, v5;
    uint32_t v4;
    uint64_t v6;
    int64_t v7;

    if ((uint8_t)sub_14347ea30(((struct s_140b8d4a0_3 *)(a1)), a3, a2) != 0) {
        a1->f0x5f0_32 = *(uint32_u *)&g_14abbef40;
    }
    v1 = (struct s_1434917c0_32 *)a1->f0x10_64;
    v2 = (struct s_1434917c0_33 *)sub_144da6540(v1->f0x9c_32);
    v2->f0x3ba_16 = 0;
    v2->f0x3bc_8 = 0;
    sub_14347e980(v1);
    v2->f0x3be_8 = 0;
    a1->f0x584_32 = 0xffffffff;
    a1->f0x58c_32 = 0xffffffff;
    a1->f0x594_32 = 0xffffffff;
    a1->f0x5e4_16 = 0;
    v3 = a1->f0x240_32;
    if (v3 < 0) {
        v4 = *(uint32_u *)&g_14a02e030;
        a1->f0x23c_32 = v4;
        v5 = *(uint32_u *)&g_14abbef40;
        a1->f0x240_32 = v5;
        if (v5 < 0) goto L_b7;
        v6 = v4;
        v7 = (uint32_t)v5;
    } else {
        v6 = a1->f0x23c_32;
        v7 = (uint32_t)v3;
    }
    if ((uint8_t)sub_1407caee0(v6, v7) == 0) {
        a1->f0x5b8_32 = a3;
        a1->f0x5a8_32 = a3;
        a1->f0x5ac_32 = 0;
    }
L_b7:
    if ((a4->f0xc_32 & 0xfffffffb) != 1) {
        a1->f0x5b8_32 = a3;
        a1->f0x5a8_32 = a3;
        a1->f0x5ac_32 = 0;
        a1->f0x23c_32 = *(uint32_u *)&g_14a02e030;
        a1->f0x240_32 = *(uint32_u *)&g_14abbef40;
    } else {
        a3 = a1->f0x5a8_32;
    }
    sub_143491990(a1, a3, 1, a4); return;
}

int32_t sub_143491910(struct s_1450718c0_0 *a1)
{
    struct s_143491910_32 *v1;
    uint32_t v2;
    uint64_t local_18;

    v1 = (struct s_143491910_32 *)sub_1450718b0(a1, 1);
    if (v1 == NULL) {
        return 0;
    }
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_18, v1->f0x2b10_16, v1->f0x2b12_8);
    v2 = *(uint32_u *)&g_14a9b3f50;
    return sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_18))))), 0, 0.5f, v2);
}

void sub_143491990(struct class_146411980 *a1, uint128_t a2, uint32_t a3, struct s_1409c7a60_0 *a4)
{
    uint64_t v1;
    struct s_140c96fd0_1 *v2;
    uint128_t v3, v11, v12;
    float v4, v5, v8, v9, v10, v13;
    uint32_t v6, v7;
    uint8_t local_74[4];
    uint8_t local_70[24];
    uint8_t local_58[16];

    v1 = a3;
    sub_1417f39a0(((struct s_140001830_35 *)(local_70)));
    sub_143491aa0(a1, v1, ((struct s_14035e180_0 *)(local_70)));
    v2 = (struct s_140c96fd0_1 *)a1->f0x10_64;
    sub_140c96fd0(((struct s_140341340_1 *)(local_58)), v2);
    v3 = sub_144e2d5a0(((struct s_140341340_1 *)(local_58)), v2, local_74, 0, 0);
    v4 = f32_min_x86(as_f32((uint32_t)v3), *(float_u *)&local_70[12]);
    *(float_u *)&local_70[12] = v4;
    *(float_u *)&local_70[8] = f32_min_x86(v4, *(float_u *)&local_70[8]);
    v5 = *(float_u *)local_70;
    v7 = *(uint32_u *)&local_70[16];
    v6 = *(uint32_u *)&local_70[20];
    v8 = *(float_u *)&local_70[4] - v5;
    if (v8 != 0.0f) {
        v9 = as_f32((uint32_t)a2) - v5;
        if (v9 != 0.0f) {
            v10 = v9 / v8;
            v11 = ~insert128(a2, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32);
        } else {
            v11 = 0;
        }
    } else {
        v11 = 0;
    }
    v12 = ((fn_t)sub_14061b860(v7, v6))(v11, v6);
    v13 = *(float_u *)&local_70[8];
    sub_1409c7a60(a4, f32_fma(as_f32((uint32_t)v12), *(float_u *)&local_70[12] - v13, v13));
    return;
}

__regs_t sub_143491aa0(struct class_146411980 *a1, uint32_t a2, struct s_143491aa0_2 *a3)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_143491aa0_32 *v1;
    uint64_t v2, v3, v7, v8, v9, v10;
    uint128_t v4;
    uint32_t v5;
    struct s_14347e930_0 *v6;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_18 = rbx;
    v1 = (struct s_143491aa0_32 *)sub_143491b80(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v2 = a2 - 1;
    v3 = *(int32_u *)(g_146757f00 + (v2 << 2)) + (uint64_t)g_146757f00;
    switch (v2) {
    case 0:
        a3->f0x10_64 = v1->f0x10_64;
        v4 = *(uint128_u *)v1;
        break;
    case 1:
        a3->f0x10_64 = v1->f0x28_64;
        *(uint128_u *)a3 = *(uint128_u *)(((char *)((void *)v1)) + 24);
        v5 = v1->f0x8_32;
        a3->f0x8_32 = v5;
        return __regs(  (uint64_t)v1,   v5);
    case 2:
        v6 = (struct s_14347e930_0 *)a1->f0x10_64;
        if ((uint8_t)sub_14347e930(v6) == 0) {
            if ((uint8_t)sub_14347e990(v6) == 0) {
                v7 = v1->f0x40_64;
                a3->f0x10_64 = v7;
                v4 = *(uint128_u *)(((char *)((void *)v1)) + 48);
                v1 = (struct s_143491aa0_32 *)v7;
            } else if ((uint8_t)sub_14097d600(v6) == 0) {
                v8 = v1->f0x70_64;
                a3->f0x10_64 = v8;
                v4 = *(uint128_u *)(((char *)((void *)v1)) + 96);
                v1 = (struct s_143491aa0_32 *)v8;
            } else {
                v9 = v1->f0x58_64;
                a3->f0x10_64 = v9;
                v4 = *(uint128_u *)(((char *)((void *)v1)) + 72);
                v1 = (struct s_143491aa0_32 *)v9;
            }
        } else {
            v10 = v1->f0x88_64;
            a3->f0x10_64 = v10;
            v4 = *(uint128_u *)(((char *)((void *)v1)) + 120);
            v1 = (struct s_143491aa0_32 *)v10;
        }
        break;
    case 3:
        a3->f0x10_64 = v1->f0x58_64;
        v4 = *(uint128_u *)(((char *)((void *)v1)) + 72);
        break;
    default:
        __indirect_jump(__undef64(),   v1,   g_146757f00,   v3,   v2,   a3,   a1);
    }
    *(uint128_u *)a3 = v4;
    return __regs(  (uint64_t)v1,   v4);
}

void *sub_143491b80(struct s_143491b80_0 *a1)
{
    struct s_143491b80_32 *v1;
    struct s_142007060_0 *v2;
    uint64_t v3, v7, v10, v13, v15;
    uint16_t v4, v11;
    void *v5, *v8, *v12;
    uint32_t v6;
    int64_t v9, v14;
    uint32_t local_1c;

    v1 = (struct s_143491b80_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_142007060_0 *)v1->f0x2680_64;
    }
    sub_1404f8e80(((struct s_14001b020_1 *)(&local_1c)));
    if ((uint8_t)sub_14347ec40(a1) == 0) {
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v3 = 0;
            return (void *)(v3 != 0 ? v3 : (uint64_t)&g_14a02e04c);
        }
        if ((uint8_t)sub_142007060(v2, a1->f0x9c_32, ((struct s_14001b020_1 *)(&local_1c))) == 0) {
            v3 = 0;
            return (void *)(v3 != 0 ? v3 : (uint64_t)&g_14a02e04c);
        }
        v4 = *(uint16_u *)&g_14a02e108;
        if (v4 == 0) {
            v3 = 0;
            return (void *)(v3 != 0 ? v3 : (uint64_t)&g_14a02e04c);
        }
        v5 = *(ptr_u *)&g_14a02e100;
        v6 = local_1c;
        v7 = v4;
        v8 = v5;
        v9 = v4;
        do {
            v7 = v7 >> 1;
            v10 = v7 * 172;
            if (*(uint32_u *)(((char *)(v8)) + v10) < v6) {
                v7 = ~v7 + v9;
                v8 = ((char *)(v8)) + 172 + v10;
            }
            v9 = v7;
        } while (v9 > 0);
        if ((uint64_t)v8 == (uint64_t)v5 + (uint64_t)v4 * 172 || *(uint32_u *)v8 != v6) {
            v3 = 0;
            return (void *)(v3 != 0 ? v3 : (uint64_t)&g_14a02e04c);
        }
    } else {
        v11 = *(uint16_u *)&g_14a02e108;
        if (v11 == 0) {
            v3 = 0;
            return (void *)(v3 != 0 ? v3 : (uint64_t)&g_14a02e04c);
        }
        v12 = *(ptr_u *)&g_14a02e100;
        v13 = v11;
        v8 = v12;
        v14 = v11;
        do {
            v13 = v13 >> 1;
            v15 = v13 * 172;
            if (*(uint32_u *)(((char *)(v8)) + v15) <= 0xcb4a56d0) {
                v13 = ~v13 + v14;
                v8 = ((char *)(v8)) + 172 + v15;
            }
            v14 = v13;
        } while (v14 > 0);
        if ((uint64_t)v8 == (uint64_t)v12 + (uint64_t)v11 * 172) {
            v3 = 0;
            return (void *)(v3 != 0 ? v3 : (uint64_t)&g_14a02e04c);
        }
        if (*(uint32_u *)v8 != 0xcb4a56d1) {
            v3 = 0;
            return (void *)(v3 != 0 ? v3 : (uint64_t)&g_14a02e04c);
        }
    }
    v3 = (uint64_t)v8 + 4;
    return (void *)(v3 != 0 ? v3 : (uint64_t)&g_14a02e04c);
}

void sub_143491cc0(struct class_146411980 *a1)
{
    struct s_143491cc0_32 *v1;
    struct s_143491cc0_33 *v2;
    struct s_144e2d5a0_0 *v3;
    float v4, v6, v8;
    uint128_t v5;
    uint64_t v7;
    uint8_t local_4c[4];
    uint8_t local_48[16];

    v1 = (struct s_143491cc0_32 *)a1->f0x10_64;
    v2 = (struct s_143491cc0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    v3 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v2);
    if (2.0f >= as_f32((uint32_t)sub_144e2d5a0(v3, ((struct s_1400016d0_33 *)(v2->f0x8_64 & 0xfffffffffffffff0)), local_48, 0, 0))) {
        a1->f0x5d8_32 = 0x40001062;
    } else {
        sub_140c96fd0(((struct s_140341340_1 *)(local_48)), v1);
        v4 = f32_min_x86(3.0f, as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_48)), v1, local_4c, 0, 0)));
        v5 = insert128(0x40400000, as_u32(v4), 0, 32);
        v6 = v4 + -2.001f;
        v7 = sub_1428381c0(v1, 5);
        v8 = f32_min_x86(v6 * *(float_u *)&g_14abbef4c / ((float)(int64_t)(uint64_t)*(uint32_u *)(g_14a02e1d8 + ((uint64_t)(uint8_t)v7 << 2)) * 0.001f) + a1->f0x5d8_f32, v4);
        a1->f0x5d8_f32 = v8;
        sub_14061b740(insert128(0x40400000, as_u32(v8), 0, 32), 2.001f, v5, 2.001f, v4, *(uint32_u *)&g_14a02e1e0, *(uint32_u *)&g_14a02e1e4, 0);
    }
    return;
}

void sub_143491e10(struct class_146411980 *a1)
{
    struct s_143491e10_32 *v1;
    struct s_143491e10_33 *v2;
    struct s_144e2d5a0_0 *v3;
    float v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint128_t v5;
    uint8_t local_6c[4];
    uint8_t local_68[16];

    v1 = (struct s_143491e10_32 *)a1->f0x10_64;
    v2 = (struct s_143491e10_33 *)sub_144d9f7c0(v1->f0x9c_32);
    v3 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v2);
    if (2.0f >= as_f32((uint32_t)sub_144e2d5a0(v3, ((struct s_1400016d0_33 *)(v2->f0x8_64 & 0xfffffffffffffff0)), local_68, 0, 0))) {
        a1->f0x5d8_32 = 0x40001062;
    } else {
        sub_140c96fd0(((struct s_140341340_1 *)(local_68)), v1);
        v4 = f32_min_x86(3.0f, as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_68)), v1, local_6c, 0, 0)));
        v5 = sub_14061b740(a1->f0x5d8_32, 2.001f, insert128(0x40400000, as_u32(v4), 0, 32), *(uint32_u *)&g_14a02e1e8, *(uint32_u *)&g_14a02e1ec, *(uint32_u *)&g_14a02e1f8, *(uint32_u *)&g_14a02e1fc, 1);
        v6 = v4 + -2.001f;
        v7 = *(float_u *)&g_146dd88f0;
        v8 = *(float_u *)&g_146dd88f4;
        v9 = *(float_u *)&g_146dd88f8;
        v10 = *(float_u *)&g_146dd88fc;
        v11 = *(float_u *)&g_146dd8900;
        v12 = *(float_u *)&g_146dd8904;
        v13 = *(float_u *)&g_146dd8908;
        v14 = as_f32((uint32_t)v5) * v6;
        if (*(uint32_u *)&g_14ab778b0 == 0) {
            v15 = f32_min_x86(v13, f32_min_x86(v12, f32_min_x86(v11, f32_min_x86(v10, f32_min_x86(v9, f32_min_x86(v8, v7))))));
        } else {
            v15 = f32_max_x86(v13, f32_max_x86(v12, f32_max_x86(v11, f32_max_x86(v10, f32_max_x86(v9, f32_max_x86(v8, v7))))));
        }
        a1->f0x5d8_f32 = f32_min_x86(f32_fma(v14, v15, a1->f0x5d8_f32), f32_fma(v6, *(float_u *)&g_14a02e220, v4));
    }
    return;
}

void sub_143491fe0(struct class_146411980 *a1)
{
    struct s_140c96fd0_1 *v1;
    float v2, v4, v5;
    uint128_t v3;
    uint8_t local_3c[4];
    uint8_t local_38[16];

    v1 = (struct s_140c96fd0_1 *)a1->f0x10_64;
    sub_140c96fd0(((struct s_140341340_1 *)(local_38)), v1);
    v2 = f32_min_x86(3.0f, as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_38)), v1, local_3c, 0, 0)));
    ((void (*)(FD_ANYARGS))sub_14361a960)(1, *(uint32_u *)&g_14a02e20c, a1->f0x2b0_32, *(uint32_u *)&g_14a02e208,   &v3);
    v4 = v2 + -2.001f;
    v5 = v4 * *(float_u *)&g_14a02e204;
    a1->f0x5d8_f32 = f32_max_x86(f32_fma(f32_fma(as_f32((uint32_t)v3), f32_fma(-v4, *(float_u *)&g_14a02e200, v5), -v5), *(float_u *)&g_14abbef4c, a1->f0x5d8_f32), 2.001f);
    return;
}

void sub_1434920a0(struct class_146411980 *a1)
{
    uint128_t v1, v6;
    float v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint8_t local_5c[4];
    uint8_t local_58[16];

    ((void (*)(FD_ANYARGS))sub_14361a960)(1, *(uint32_u *)&g_14a02e228, a1->f0x2b0_32, *(uint32_u *)&g_14a02e224,   &v1);
    v3 = *(float_u *)&g_14a02e218;
    v2 = *(float_u *)&g_14a02e210;
    v4 = f32_fma(as_f32((uint32_t)v1), *(float_u *)&g_14a02e214 - v2, v2);
    v5 = f32_fma(1.0f - as_f32((uint32_t)v1), *(float_u *)&g_14a02e21c - v3, v3);
    sub_140c96fd0(((struct s_140341340_1 *)(local_58)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v6 = sub_144e2d5a0(((struct s_140341340_1 *)(local_58)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), local_5c, 0, 0);
    v7 = a1->f0x5d8_f32;
    v8 = a1->f0x5c0_f32;
    a1->f0x5c8_f32 = v4;
    v9 = f32_max_x86(0.0f, v5);
    a1->f0x5cc_f32 = v9;
    v10 = f32_min_x86(v7, as_f32((uint32_t)v6));
    v11 = v8 - v10;
    v12 = *(float_u *)&g_14abbef4c;
    a1->f0x5d0_f32 = v10;
    if (__builtin_expect(!!(!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)), f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)) || (v13 = a1->f0x5c4_f32, !(1e-6f > f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13)))), 1)) {
        if (!(1e-6f > v4)) {
            v14 = v12 * v4;
            v15 = a1->f0x5c4_f32;
            v16 = f32_fma(v14 + v14, v9, 1.0f);
            v17 = v4 * v4 * v12;
            v18 = v12 * v17;
            v19 = 1.0f / (v16 + v18);
            a1->f0x5c0_f32 = f32_fma(v15, v12, f32_fma(v8, v16, v18 * v10)) * v19;
            a1->f0x5c4_f32 = f32_fma(v17, v10 - v8, v15) * v19;
        } else {
            a1->f0x5c0_f32 = v10;
            a1->f0x5c4_32 = 0;
        }
    } else {
        a1->f0x5c0_f32 = v10;
    }
    return;
}

void sub_143492290(struct class_146411980 *a1, struct s_143492290_1 *a2, float a3)
{
    struct s_143492290_32 *v1;
    struct s_143492290_33 *v2;
    struct s_143492290_34 *v3;
    struct s_143492290_35 *v4;
    uint128_t v5, v6, v9, v11, v13, v16, v18;
    float v7, v10, v12, v14, v15, v17;
    uint64_t v8;

    v1 = (struct s_143492290_32 *)a1->f0x10_64;
    v2 = (struct s_143492290_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143492290_34 *)v2->f0x10b8_64;
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_144fa7490() == 0) {
        v4 = (struct s_143492290_35 *)sub_145073c10();
        v5 = v4->f0x20_32;
        v6 = v4->f0x40_32;
        v7 = v4->f0x38_f32;
        v8 = *(uint64_u *)atan2f;
        v9 = ((fn_t)v8)(*(uint128_u *)(((char *)((void *)v4)) + 48) ^ u128(0x8000000080000000, 0x8000000080000000), v4->f0x34_32);
        v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7) + -1.0f), ((fn_t)v8)(v6, v5), v9));
    } else {
        ((uint128_t (*)(FD_ANYARGS))sub_140be3610)(v1, 1,   &v11);
        v10 = as_f32((uint32_t)v11);
    }
    v12 = v3->f0xe44_f32;
    if (v3->f0xe3c_8 != 1) {
        v13 = (uint128_t)as_u32(v12);
    } else {
        v13 = (uint128_t)as_u32(v12 + v3->f0xe50_f32);
    }
    if (!(a3 > 1e-6f)) {
        v14 = v10 - as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v13) + 3.1415927f), v13, insert128(v13, as_u32(as_f32((uint32_t)v13) + 6.2831855f), 0, 32)), insert128(v13, as_u32(as_f32((uint32_t)v13) + -6.2831855f), 0, 32)));
        v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v16 = fmodf(v15 + v14, 6.2831855f);
        v17 = as_f32((uint32_t)v16) - v15;
        v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
    } else {
        v18 = atan2f((uint128_t)a2->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), a2->f0x4_32);
    }
    a1->f0x490_32 = v18;
    a1->f0x494_f32 = a3;
    a1->f0x48c_16 = 0;
    a1->f0x488_32 = 0xffffffff;
    a1->f0x48e_8 = 1;
    return;
}

int8_t sub_143492480(struct s_143492480_0 *a1, struct s_143492480_1 *a2)
{
    uint64_t v1, v4, v5;
    uint32_t v2, v7, v9;
    void *v3, *v11;
    struct s_143492480_32 *v6, *v10;
    struct s_143492480_33 *v8;

    v1 = sub_1450903f0(a2->f0x34_32);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return 1;
    }
    do {
        v2 = a2->f0xc_32;
        if (v2 == 0) goto continue_b7;
        v3 = (void *)a2->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_143492480_32 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x8d3c5cab)   == 0) goto continue_b6;
            v7 = a1->f0x0_32;
            if (__builtin_expect(!!(v7 == 0), 1)) {
                *(ptr_u *)a1->f0x8_64 = v6;
                return 0;
            }
            v8 = (struct s_143492480_33 *)v6->f0x20_64;
            if (v8 == NULL) {
                v9 = 0;
            } else {
                v9 = v8->f0x2c_32;
            }
            v10 = v9 == v7 ? v6 : NULL;
            v11 = (void *)a1->f0x8_64;
            *(ptr_u *)a1->f0x8_64 = v10;
            return *(uint64_u *)v11 == 0;
        continue_b6:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b7:
        a2 = (struct s_143492480_1 *)a2->f0x28_64;
    } while (a2 != NULL);
    v10 = NULL;
    *(ptr_u *)a1->f0x8_64 = v10;
    v11 = (void *)a1->f0x8_64;
    return *(uint64_u *)v11 == 0;
}

void sub_143492540(struct class_146411980 *a1)
{
    struct s_143492540_33 *v1;
    uint64_t v2;
    uint128_t v3, v6, v7;
    struct s_143492540_34 *v4;
    uint32_t v5;
    struct s_143492540_35 *v8;
    uint64_t local_50;
    uint128_t local_48;
    uint8_t local_38[25];

    v1 = (struct s_143492540_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_1409628c0(((struct s_1409622f0_0 *)(a1)), ((struct s_140196350_32 *)(&local_50)));
    v2 = local_50;
    v3 = v_fmul32x4((uint128_t)v2, (uint128_t)v2);
    if (!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 0.1f))) {
        ((uint128_t (*)(FD_ANYARGS))sub_143490940)(a1, (uint32_t)v2, v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 1, 1, 3, 3),   &v7);
        *(uint128_t *)local_38 = 0;
        *(uint64_u *)&local_38[16] = 0x3f00000000000000;
        *(uint8_t *)&local_38[24] = 2;
        sub_144e2d0f0(local_38, v7);
        sub_144e2c700(v1, ((struct s_144e2c710_1 *)(local_38)));
        v1->f0x16e_8 = v1->f0x16e_8 | 0x40;
    } else {
        v4 = (struct s_143492540_34 *)sub_144ecfea0(v1);
        local_48 = *(uint128_t *)v4;
        v5 = v4->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v5, 1,   &v6);
        *(uint128_t *)local_38 = 0;
        *(uint64_u *)&local_38[16] = 0x3f00000000000000;
        *(uint8_t *)&local_38[24] = 2;
        sub_144e2d0f0(local_38, v6);
        sub_144e2c700(v1, ((struct s_144e2c710_1 *)(local_38)));
    }
    v8 = (struct s_143492540_35 *)sub_144edcaf0(v1);
    if ((void *)v8 != &a1->f0x108_64) {
        a1->f0x108_64 = v8->f0x0_64;
        a1->f0x110_64 = v8->f0x8_64;
    }
    return;
}

void sub_143492670(struct class_146411980 *a1, struct s_143492670_1 *a2, void *a3, int32_t a4, uint64_t a5)
{
    uint32_t v1, v9, v15, v16, v19, v20, v21;
    struct s_143492670_32 *v2;
    uint64_t v3, v5, v8;
    struct s_143492670_33 *v4;
    struct s_143492670_34 *v6;
    struct s_143492670_35 *v7;
    uint128_t v10, v11;
    float v12, v13, v17, v18;
    bool v14;
    v256_t v22, v23;
    uint64_t local_1d0;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[20];
    uint8_t local_128[224];

    v1 = a2->f0x9c_32;
    v2 = (struct s_143492670_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_143492670_33 *)v2->f0x10c0_64;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v3 = v4->f0x10_64;
        }
    }
    v5 = ((uint64_t)(sub_144d9f7c0(v1)));
    v6 = (struct s_143492670_34 *)sub_145069eb0(v1);
    if (!(a4 < 3)) {
        sub_14361b7f0(((struct s_14361b7f0_0 *)(v6)), &local_1b8, a3, (uint32_t)a4);
    } else {
        local_168 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_168, &local_1b8);
    }
    if (v6->f0xd6_8 != 1) {
        local_1c8 = 0;
    } else {
        sub_144fb81a0(((struct s_140030e40_0 *)(sub_144edcb10(((void *)(v5))))), &local_1c8, 1);
    }
    v7 = (struct s_143492670_35 *)a5;
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)v6)) + 16)), local_148);
    VCALL(v6, 3)(v6, &local_1a8, &local_1b8, local_148, &local_1c8);
    v8 = ((uint64_t)(sub_1403744e0(((void *)(v3)))));
    v9 = a2->f0x9c_32;
    local_1d0 = v8;
    sub_143492f00(((struct s_140341340_1 *)(local_148)), *(uint32_u *)(((char *)(sub_144d9f7c0(v9))) + 5280), 0);
    a1->f0x108_64 = *(uint64_u *)local_148;
    a1->f0x110_64 = *(uint64_u *)&local_148[8];
    sub_144fb81a0(((struct s_140030e40_0 *)(sub_144ecfea0(((void *)(v5))))), local_148, 1);
    v10 = *(uint128_t *)(((char *)((void *)v6)) + 80);
    local_188 = local_1b8;
    v11 = *(uint128_t *)local_148;
    local_178 = v10;
    local_198 = v11;
    if ((uint8_t)sub_14361b040(&local_178, &local_188, &local_198) != 0) {
        *(uint8_t *)local_148 = 1;
        sub_1408819c0(a2, 0xde75b99a, local_148, (__clobbered_r9 & 0xffffffffffff0000) | 0x8000);
        sub_1402651e0(((struct s_140030170_0 *)(((char *)(sub_144d9f7c0(a2->f0x9c_32))) + 8144)));
    }
    ((struct class_1466e16d8 *)((struct class_1466e16d8 *)local_148))->ctor_7(((struct s_1400028d0_0 *)(local_1d0)), ((struct s_14348e420_35 *)(v6)));
    v12 = a1->f0x108_f32;
    v13 = v7->f0x60_f32;
    v14 = f32_unordered(v12, v13);
    if (!f32_lessgreater(v12, v13) && !v14) {
        v15 = a1->f0x114_32;
        if (v15 == v7->f0x6c_32) {
            v16 = a1->f0x110_32;
            if (v16 == v7->f0x68_32) {
                if ((void *)&v7->f0x60_32 == &a1->f0x108_32) goto L_b23;
                v17 = a1->f0x10c_f32;
                v18 = v7->f0x64_f32;
                if (f32_lessgreater(v17, v18)) {
                    v19 = as_u32(v17);
                    v20 = v15;
                    v21 = v16;
                    goto L_b22;
                }
                if (!f32_unordered(v17, v18)) goto L_b23;
                v19 = as_u32(v17);
                v20 = v15;
                v21 = v16;
                goto L_b22;
            }
        }
    }
    if ((void *)&v7->f0x60_32 != &a1->f0x108_32) {
        v20 = a1->f0x114_32;
        v19 = a1->f0x10c_32;
        v21 = a1->f0x110_32;
    L_b22:
        v7->f0x60_f32 = v12;
        v7->f0x64_32 = v19;
        v7->f0x6c_32 = v20;
        v7->f0x68_32 = v21;
    }
L_b23:
    local_158 = local_1a8;
    VCALL(v7, 10)(v7, &local_158);
    v7->f0x200_32 = *(uint32_u *)&local_148[16];
    sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)v7)) + 528)), ((struct s_140792d60_1 *)(local_128)));
    v22 = *(v256_u *)&local_128[132];
    *(v256_u *)(((char *)((void *)v7)) + 640) = *(v256_u *)&local_128[112];
    *(v256_u *)(((char *)((void *)v7)) + 660) = v22;
    v23 = *(v256_u *)&local_128[192];
    *(v256_u *)(((char *)((void *)v7)) + 704) = *(v256_u *)&local_128[176];
    *(v256_u *)(((char *)((void *)v7)) + 720) = v23;
    v7->f0x2fd_16 = 257;
    v7->f0x2fc_8 = 1;
    return;
}

int8_t sub_143492970(uint32_t a1)
{
    struct s_143492970_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_143492970_32 *)sub_144fdf400(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_1406d87b0(v1->f0x6080_16);
        v2 = (int32_t)v3 > 29;
    }
    return v2;
}

void sub_1434929a0(struct s_1434929a0_0 *a1, struct s_1434929a0_1 *a2, uint64_t a3)
{
    struct s_14529f360_0 *v1;
    uint128_t v2;
    uint32_t v3;
    uint32_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_e8[32];
    uint8_t local_c8[36];

    if (a2->f0xd7_8 != 1) {
        v1 = (struct s_14529f360_0 *)sub_144dd79f0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_141b8a400(v1, ((struct class_1461bf888 *)(local_c8)));
            sub_1419f18e0(v1, ((struct class_1461bf888 *)(local_c8)));
        }
    } else {
        *(uint128_t *)local_c8 = 0;
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a2)) + 16)), local_e8);
        local_118 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_118, &local_138);
        VCALL(a2, 3)(a2, local_108, &local_138, local_e8, local_c8);
        sub_143543d10(((struct s_1400044d0_16 *)(&local_f8)), local_108, ((struct class_1462e6510 *)(a1)), 0);
        local_138 = 0;
        sub_141159b80(((struct s_1400028d0_0 *)(sub_1403744e0(((void *)(a3))))), ((struct s_140005a50_0 *)(local_c8)));
        local_128 = *(uint128_t *)local_c8;
        sub_14361bac0(a2, &local_128, &local_138, 0);
        v2 = local_f8;
        v3 = local_138;
        *(ptr_u *)local_c8 = a1;
        *(ptr_u *)local_e8 = local_c8;
        *(ptr_u *)&local_e8[8] = (void *)sub_143492eb0;
        *(ptr_u *)&local_e8[16] = (void *)sub_1405591b0;
        *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
        *(uint128_t *)&local_c8[16] = v2;
        *(uint32_u *)&local_c8[32] = v3;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_e8)));
    }
    return;
}

void sub_143492b20(void *a1, void *a2)
{
    *(uint32_u *)a1 = 0x3f19999a;
    *(uint32_u *)a2 = 0x3f800000;
    return;
}

void sub_143492b30(struct class_146411980 *a1, struct s_143492b30_1 *a2, struct s_14361aef0_0 *a3)
{
    uint32_t v1, v8, v10;
    struct s_143492b30_32 *v2;
    uint64_t v3;
    void *v4, *v6, *v7;
    uint128_t v5;
    struct s_143492b30_33 *v9;
    struct s_143492b30_34 *v11;
    struct s_143492b30_35 *v12;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint64_t local_148;
    uint8_t local_138[8];

    v1 = a2->f0x9c_32;
    v2 = (struct s_143492b30_32 *)sub_144dd79f0(v1);
    v3 = ((uint64_t)(sub_144d9f7c0(v1)));
    if (v2 == NULL) {
        return;
    }
    v4 = (void *)v2->f0x13b8_64;
    if (v4 == NULL) {
        return;
    }
    sub_144fb81a0(((struct s_140030e40_0 *)(((char *)(v4)) + 2576)), local_138, 1);
    sub_144fb81a0(((struct s_140030e40_0 *)(sub_144edcb10(((void *)(v3))))), &local_148, 1);
    v5 = v_fmul32x4((uint128_t)local_148, (uint128_t)*(uint64_u *)local_138);
    local_178 = 0;
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 0.70710677f)) {
        return;
    }
    local_158 = 0;
    if ((uint8_t)sub_14361aef0(a3, &local_178, &local_158) == 0) {
        return;
    }
    a1->f0x57c_8 = 1;
    v6 = (void *)a1->f0x20_64;
    v7 = (void *)VCALL(v6, 51)(v6);
    if (v7 == NULL) {
        return;
    }
    *(uint8_t *)local_138 = 1;
    sub_1408819c0(a2, 0xde75b99a, local_138, (__clobbered_r9 & 0xffffffffffff0000) | 0x8000);
    local_168 = local_178;
    VCALL(v7, 144)(v7, a2, &local_168, 1);
    v8 = a2->f0x9c_32;
    v9 = (struct s_143492b30_33 *)sub_144da6540(v8);
    if (v9 == NULL) {
        v10 = v8;
    } else {
        v11 = (struct s_143492b30_34 *)v9->f0x10c0_64;
        if (v11 == NULL) {
            v10 = v8;
        } else {
            v12 = (struct s_143492b30_35 *)v11->f0x10_64;
            if (v12 == NULL) {
                v10 = v8;
            } else if (sub_145069ef0(((struct s_140001140_16 *)(v12->f0x18_64))) == 0) {
                v10 = v8;
            } else {
                ((struct class_1466e16d8 *)((struct class_1466e16d8 *)local_138))->ctor_7(((struct s_1400028d0_0 *)(sub_1403744e0(v12))), a3);
                VCALL(v7, 134)(v7, local_138);
                v10 = a2->f0x9c_32;
            }
        }
    }
    sub_1402651e0(((struct s_140030170_0 *)(((char *)(sub_144d9f7c0(v10))) + 8144)));
    return;
}

void class_1466e16d8::ctor_7(struct s_1400028d0_0 *a2, struct s_14348e420_35 *a3)
{
    void *v1, *v2;
    uint64_t v3, v5;
    uint32_t v4, v8, v9;
    struct s_14361bac0_3 *v6;
    struct s_143492ce0_32 *v7;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;

    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_1466e16d8_vtbl *)((void *)&g_1466e16e8));
    sub_14087ac50(((struct class_1464029b0 *)(v1)));
    this->vt = ((struct class_1466e16d8_vtbl *)((void *)&g_1466e16d8));
    this->f0xd0_8 = 0;
    this->f0xd4_32 = 0x3f800000;
    this->f0xe0_8 = 0;
    v2 = ((char *)((void *)this)) + 240;
    *(uint64_u *)v2 = 0x3f3333333ecccccd;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x4234000041a00000;
    this->f0x10_32 = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(v1)));
    v3 = *(uint64_u *)&g_14a955128;
    this->f0x90_8 = 0;
    this->f0xa8_64 = v3;
    this->f0x98_64 = 0;
    this->f0xc0_32 = 0xbf800000;
    this->f0xb8_32 = 0;
    this->f0xd0_8 = 0;
    this->f0xe0_8 = 0;
    sub_14087ac80(this, 1);
    this->f0xe0_8 = 1;
    local_7c = 0;
    *(uint64_u *)v2 = 0x40466666400ccccd;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x4120000040a00000;
    v4 = a2->f0x60_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        v6 = NULL;
    } else {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            v6 = NULL;
        } else {
            v8 = v7->f0x30_32;
            v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
            v6 = (struct s_14361bac0_3 *)((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64 : 0);
        }
    }
    sub_141159b80(a2, ((struct s_140005a50_0 *)(&local_68)));
    local_78 = local_68;
    if ((uint8_t)sub_14361bac0(a3, &local_78, &local_7c, v6) == 0) {
        sub_145d0a3c0(((struct s_1401013c0_1 *)(&local_68)), a2);
        sub_1405bd790(this, ((struct s_1401013c0_1 *)(&local_68)));
        return;
    }
    sub_1411f2b40(this, local_7c); return;
}

void sub_143492eb0(struct s_143492eb0_0 *a1)
{
    uint128_t v1;
    struct class_1462f7170 *v2;
    uint128_t local_18;

    v1 = a1->f0x20_32;
    v2 = (struct class_1462f7170 *)a1->f0x0_64;
    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    ((struct class_1462f7170 *)(v2))->vf76(&local_18, v1, 0, 1, 0, 1, 0, 0, 0, 1);
    return;
}

void sub_143492f00(struct s_143492f00_0 *a1, uint128_t a2, uint8_t a3)
{
    uint128_t v1, v2;
    uint32_t local_30;
    uint32_t local_2c;

    sub_143492b20(&local_2c, &local_30);
    if (__builtin_expect(!!(a3 != 0), 1)) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    v2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < as_f32((uint32_t)v1)), 0, 32), v1, (uint128_t)as_u32(f32_min_x86(as_f32(local_30), as_f32((uint32_t)a2))));
    a1->f0x0_32 = v2;
    a1->f0x8_64 = 0x500000000;
    sub_1409c7a60(a1, v2);
    a1->f0x4_32 = 0x3f000000;
    return;
}

int8_t sub_143492f80(uint32_t a1)
{
    struct s_143492f80_32 *v1;
    uint8_t v2;

    v1 = (struct s_143492f80_32 *)sub_144eda820(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x12_8 & 0x40) >> 6;
    }
    return v2;
}

int8_t sub_143492fa0(struct class_146411980 *a1)
{
    uint64_t rbx;
    struct s_143492fa0_33 *v1, *v3;
    struct s_144e2d5a0_0 *v2;
    uint8_t local_1c[4];

    v1 = (struct s_143492fa0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v1);
        if (as_f32((uint32_t)sub_144e2d5a0(v2, ((struct s_1400016d0_33 *)(v1->f0x8_64 & 0xfffffffffffffff0)), local_1c, 0, 0)) >= 0.101f) {
            rbx = 0;
            return (v1 != NULL) & (uint8_t)rbx;
        }
        if (v1->f0x14a0_f32 >= 0.101f) {
            rbx = 0;
        } else {
            v3 = (struct s_143492fa0_33 *)sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v3 == NULL) {
                rbx = 1;
            } else {
                rbx = (uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(v3))), 0x6e2a4a53) == 1;
            }
        }
    }
    return (v1 != NULL) & (uint8_t)rbx;
}

int32_t sub_143493060(struct class_146411980 *a1, struct s_145418ed0_0 *a2, struct s_143493060_2 *a3, struct s_143493060_3 *a4)
{
    uint32_t v1, v14;
    struct s_143493060_32 *v2;
    struct s_143493060_33 *v3;
    struct s_143493060_34 *v4;
    struct s_143493060_35 *v5;
    struct s_143493060_36 *v6;
    void *v7;
    uint128_t v8, v9, v10, v15, v19, v21;
    float v11, v12, v13;
    uint64_t v16, v17, v20, v22;
    struct s_143493060_37 *v18;
    struct s_1450cb0e0_0 *v23;
    struct s_1450cb0e0_0 *v24;
    uint8_t local_3e8[16];
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint8_t local_398[20];
    uint8_t local_378[224];
    uint8_t local_1a8[20];
    uint8_t local_188[193];
    uint64_t local_88;
    uint8_t local_80[21];

    if (__builtin_expect(!!(((a4 == NULL) | (a2 == NULL)) != 0), 0)) {
        return 0;
    }
    if (a3->f0x2d_8 != 1) {
        return 0;
    }
    v1 = a4->f0x9c_32;
    v2 = (struct s_143493060_32 *)sub_144fa1860(v1);
    if (v2 != NULL && (v2->f0xe48_8 & 0x40) != 0) {
        return 0;
    }
    v3 = (struct s_143493060_33 *)sub_144d9f7c0(v1);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14094e5d0(v3->f0x8_64) == 0) {
        return 0;
    }
    v4 = (struct s_143493060_34 *)sub_144dd79f0(a4->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_143493060_35 *)v4->f0x11e8_64;
        if (v5 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_398))->ctor_5();
            if ((uint8_t)sub_145156580(v5->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v5->f0x2760_8, *(uint32_u *)&local_378[32], *(uint32_u *)&local_378[56]) == 0 || v5->f0x276b_8 == 0) {
                return 0;
            }
            v6 = (struct s_143493060_36 *)v4->f0x13b0_64;
            if (v6 == NULL || (int8_t)v6->f0x2030_8 > -1) {
                return 0;
            }
            if (v5->f0x2810_f32 > 1.5f) {
                return 0;
            }
        }
    }
    v7 = ((char *)((void *)a2)) + 112;
    local_3b8 = *(uint128_t *)v7;
    sub_142837160(((struct s_142837160_0 *)(a3)), &local_3d8, &local_3b8, a4);
    local_3c8 = *(uint128_t *)v7;
    sub_144dc3790(&local_3c8, local_398);
    v8 = v_fsub32x4(*(uint128_t *)local_398, local_3d8);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    v13 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32)));
    v14 = ((uint64_t)local_398 & 0xffffffffffffff00) | (uint8_t)!(v13 > 1.5f);
    if (v13 > 1.5f) {
        return v14;
    }
    if (0.05 > (double)v13) {
        ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a2,   &v15);
        if (0.0f > as_f32((uint32_t)v15)) {
            return v14;
        }
    }
    v16 = a1->f0x108_64;
    *(uint64_u *)local_3e8 = v16;
    v17 = a1->f0x110_64;
    *(uint64_u *)&local_3e8[8] = v17;
    if (__builtin_expect(!!((uint32_t)(v17 >> 32) == 0), 0)) {
        *(uint128_u *)local_3e8 = *(uint128_u *)&g_14a02d480;
    } else if ((uint32_t)(v17 >> 32) == 5) {
        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)v16 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v16))) {
            *(uint128_u *)local_3e8 = *(uint128_u *)&g_14a02d480;
        }
    }
    v18 = (struct s_143493060_37 *)a1->f0x20_64;
    if (((v18 == NULL) | (a1->f0x68_32 == 0)) != 1) {
        if ((v18->f0xd0_32 & 0x7ff) != 199) {
            return v14;
        }
        VCALL(v18, 137)(v18, local_3e8);
        v19 = sub_1416b47f0(a4->f0x9c_32);
        *(ptr_u *)local_398 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_378)));
        *(ptr_u *)local_398 = (void *)&g_1466e16d8;
        *(uint8_t *)&local_378[176] = 0;
        *(uint32_u *)&local_378[180] = 0x3f800000;
        *(uint8_t *)&local_378[192] = 0;
        *(uint64_u *)&local_378[208] = 0x3f3333333ecccccd;
        *(uint64_u *)&local_378[216] = 0x4234000041a00000;
        *(uint32_u *)&local_398[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_378)));
        v20 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_378[112] = 0;
        *(uint64_u *)&local_378[136] = v20;
        *(uint64_u *)&local_378[120] = 0;
        *(uint32_u *)&local_378[160] = 0xbf800000;
        *(uint32_u *)&local_378[152] = 0;
        *(uint8_t *)&local_378[176] = 0;
        *(uint8_t *)&local_378[192] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_398)), 1);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_398)), v19);
        VCALL(v18, 134)(v18, local_398);
        return v14;
    }
    local_3a8 = local_3d8;
    ((struct class_1466e5460 *)((struct class_1466e5460 *)local_398))->ctor(((struct s_140007b80_0 *)(local_3e8)), &local_3a8);
    *(uint64_u *)&local_80[12] = 0x3f8000003f800000;
    *(uint8_t *)&local_80[20] = 1;
    v21 = sub_1416b47f0(a4->f0x9c_32);
    *(uint32_u *)&local_1a8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_188)));
    v22 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_188[112] = 0;
    *(uint64_u *)&local_188[136] = v22;
    *(uint64_u *)&local_188[120] = 0;
    *(uint32_u *)&local_188[160] = 0xbf800000;
    *(uint32_u *)&local_188[152] = 0;
    *(uint8_t *)&local_188[176] = 0;
    *(uint8_t *)&local_188[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_1a8)), 1);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_1a8)), v21);
    sub_1411f2d00(((struct class_1465f5630 *)(a1)), ((struct s_1411f3b50_1 *)(local_398)), 0);
    *(ptr_u *)local_398 = (void *)&g_1466e5460;
    v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_80));
    if (v23 != NULL) {
        sub_1450cb0e0(v23, local_80);
    }
    *(uint64_u *)local_80 = 0;
    v24 = (struct s_1450cb0e0_0 *)local_88;
    if (v24 == NULL) {
        return v14;
    }
    sub_1450cb0e0(v24, &local_88);
    return v14;
}

void sub_143493500(struct s_143493500_0 *a1, uint8_t a2, float a3)
{
    uint32_t v1;

    a1->f0x1e4_8 = a2;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = as_u32(a3);
    } else {
        v1 = 0;
    }
    a1->f0x1e0_32 = v1;
    return;
}

struct class_146411e50 *class_146411e50::ctor()
{
    uint64_t v1, v2;
    uint128_t local_18;

    local_18 = *(uint128_u *)&g_14aaf3f98;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor(((struct s_140007b80_0 *)(&local_18)));
    this->vt = ((struct class_146411e50_vtbl *)((void *)&g_146411e50));
    sub_1407f31c0(((struct s_1407f31c0_0 *)(((char *)((void *)this)) + 456)));
    this->f0x1e8_32 = 0;
    this->f0x1dc_64 = 0;
    this->f0x1e4_8 = 0;
    this->f0x200_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 496) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x15;
    if ((*(uint8_t *)&g_14a955012 & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955010, 0x200000);
    }
    if ((*(uint8_t *)&g_14a955092 & 0x20) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955090, 0x200000);
    }
    return this;
}

struct class_146411e50 *class_146411e50__vf4(void)
{
    struct s_1434935d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146411e50 *v10;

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
            v10 = ((struct class_146411e50 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146411e50 *)(v10))->ctor();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
